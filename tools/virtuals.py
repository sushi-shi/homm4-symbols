#!/usr/bin/env python3
"""Name virtual functions by override pattern.

usage: virtuals.py <target_id>
writes work/<target>/virtuals.tsv: rva, map_id, name, slot family, evidence

The debug map says which classes define each virtual method; a retail vftable says which
classes replace each slot. Inside one hierarchy a slot is identified when the set of
replacing classes fits exactly one method. Order, size and position are not used.

    t_base     vftable: [ f0 ][ f1 ][ f2 ]        map: t_base::a  t_base::b  t_base::c
    t_left     vftable: [ g0 ][ f1 ][ f2 ]             t_left::a
    t_right    vftable: [ h0 ][ f1 ][ h2 ]             t_right::a            t_right::c
    replaced by:         L R    -     R             => slot 0 = a, slot 1 = b, slot 2 = c
"""
import collections
import os
import re
import struct
import sys

import pefile

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import paths  # noqa: E402
import sig  # noqa: E402
from match_vftables import norm, read_tsv  # noqa: E402

VIRTUAL = re.compile(r"[UME][AB]E")
# `if (flags & 1) operator delete(this)`, which only deleting destructors contain
DELETING = re.compile(rb"\xf6(?:\x44\x24.|\x45.|[\xc0-\xc7])\x01|\xa8\x01", re.S)


def evidence(row):
    """The slot (class:index) a virtuals.tsv row rests on, and by how much it beat the next best method."""
    e = dict(k.split("=", 1) for k in row["evidence"].split(";") if "=" in k)
    return dict(slot=e["slot"], margin=float(e["margin"]))


def retn_of(img, rva, limit=0x6000):
    """`ret N` of the function at rva, from its first unambiguous return; None if not found."""
    import capstone
    md = retn_of.md = getattr(retn_of, "md", None) or capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    seen, todo = set(), [rva]
    while todo and len(seen) < 4000:
        a = todo.pop()
        while a not in seen and rva <= a < rva + limit:
            seen.add(a)
            ins = next(md.disasm_lite(img[a:a + 16], a), None)
            if ins is None:
                break
            _, size, mn, op = ins
            if mn == "ret":
                return int(op, 0) if op else 0
            if mn[0] == "j":
                if op.startswith("0x"):
                    todo.append(int(op, 16))
                if mn == "jmp":
                    if not op.startswith("0x"):
                        break
                    a = todo.pop()
                    continue
            a += size
    return None


def follow_thunk(img, rva):
    """Skip `sub ecx, n; jmp target` adjustor thunks.

    `add ecx, n; jmp` with n > 0 is source code: a method that only calls the same on a member.
    """
    b, a = img[rva:rva + 16], rva
    n = 0
    while b[n:n + 2] in (b"\x83\xe9", b"\x83\xc1", b"\x81\xe9", b"\x81\xc1", b"\x2b\x49", b"\x2b\x89"):
        if b[n + 1] == 0xC1 and b[n + (2 if b[n] == 0x83 else 5)] < 0x80:
            break
        n += {0x83: 3, 0x81: 6}.get(b[n]) or (3 if b[n + 1] == 0x49 else 6)
    if n and b[n] == 0xE9:
        return a + n + 5 + struct.unpack_from("<i", img, a + n + 1)[0]
    return rva


def load_methods(bodies):
    """class body -> {method key: symbol}. Key is name + signature without the class."""
    out = collections.defaultdict(dict)
    by_first = collections.defaultdict(list)
    for b in bodies:
        by_first[b.split("@")[0]].append(b)
    for lst in by_first.values():
        lst.sort(key=len, reverse=True)
    for s in read_tsv(paths.symbols("symbols.tsv")):
        m = s["mangled"]
        if s["kind"] != "func" or not m.startswith("?") or "adjustor{" in s["demangled"] or "vtordisp" in s["demangled"]:
            continue
        if m.startswith(("??_G", "??_E")):
            name, rest = "~", norm(m[4:])
        elif m.startswith("??"):
            continue
        else:
            name, _, rest = m[1:].partition("@")
            rest = norm(rest)
        for b in by_first.get(rest.split("@")[0], ()):
            if rest.startswith(b) and VIRTUAL.match(rest, len(b)):
                conv = rest[len(b) + 1:]
                key = "~" if name == "~" else f"{name}|{conv}"
                out[b][key] = s
                break
    return out


def main(target):
    img = pefile.PE(paths.exe(target), fast_load=True).get_memory_mapped_image()
    bases = {}
    for c in read_tsv(paths.features(target, "classes")):
        lst = []
        for b in c["bases"].split(","):
            if b:
                n, d = b.rsplit("@", 1)
                m, p, v = map(int, d.split(":"))
                lst.append((norm(n[4:]), m, p, v))
        bases[norm(c["class"][4:])] = lst
    tables = collections.defaultdict(dict)       # class -> {subobject offset: slots}
    clash = set()
    for v in read_tsv(paths.features(target, "vftables")):
        c, off = norm(v["class"][4:]), int(v["col_offset"], 16)
        slots = [follow_thunk(img, int(s, 16)) for s in v["slots"].split(",") if s]
        if off in tables[c] and tables[c][off] != slots:
            clash.add((c, off))                  # construction tables; identity unclear
        tables[c].setdefault(off, slots)
    for c, off in clash:
        del tables[c][off]

    # slot family: the topmost class whose vftable already has the slot
    def family(c, off, k):
        best = (c, k)
        for b, m, p, _ in bases.get(c, [])[1:]:
            t = tables.get(b, {}).get(0)
            if m == off and p == -1 and t is not None and k < len(t):
                best = (b, k)                    # base arrays run from derived to root
        return best

    def parent_fn(c, off, k):
        for b, m, p, _ in bases.get(c, [])[1:]:
            t = tables.get(b, {}).get(0)
            if m == off and p == -1 and t is not None:
                return t[k] if k < len(t) else None
        return None

    replaced, present, fns = (collections.defaultdict(dict) for _ in range(3))
    uses = collections.defaultdict(set)
    for c, t in tables.items():
        for off, slots in t.items():
            for k, f in enumerate(slots):
                fam = family(c, off, k)
                present[fam][c] = f
                uses[f].add((c, off, k))
                if parent_fn(c, off, k) != f:
                    replaced[fam][c] = f
    methods = load_methods(set(bases) | set(tables))
    count = collections.Counter(f for fam in replaced for f in set(replaced[fam].values()))
    folded = {f for f, n in count.items() if n > 1}
    retn = {}

    def ret(f):
        if f not in retn:
            retn[f] = retn_of(img, f)
        return retn[f]

    # candidate methods of each family, scored by how well the class sets agree
    result, stats = {}, collections.Counter()
    by_root = collections.defaultdict(list)
    for fam in present:
        by_root[fam[0]].append(fam)
    for root, fams in by_root.items():
        classes = set().union(*(present[f].keys() for f in fams))
        keys = collections.defaultdict(set)
        for c in classes:
            for key, s in methods.get(c, {}).items():
                keys[key].add(c)
        want = {}
        for key in keys:
            c = next(iter(keys[key]))
            d = methods[c][key]["demangled"]
            want[key] = 4 if key == "~" else sig.expected_retn(d, release_fastcall=True)[1]
        table = {}
        for fam in fams:
            real = {c: f for c, f in replaced[fam].items() if f not in folded}
            fold = set(replaced[fam]) - set(real)
            rets = {ret(f) for f in real.values()} - {None}
            shapes = [rets == {4} and bool(DELETING.search(img[f:f + 0x200].split(b"\x90\x90\x90")[0]))
                      for f in real.values()]
            dtor = sum(shapes) * 2 > len(shapes)
            for key, defs in keys.items():
                defs = defs & set(present[fam])
                if not defs or (rets and want[key] is not None and rets != {want[key]}):
                    continue
                if (key == "~") != dtor:
                    continue
                missing = set(real) - defs                 # slot replaced, no such method in the map
                extra = defs - set(replaced[fam])          # method defined, slot not replaced
                hit = len(set(real) & defs)
                if not hit:
                    continue
                table[fam, key] = (hit - 2.0 * len(missing) - 1.0 * len(extra) + 0.25 * len(fold & defs), hit, len(missing), len(extra))
        best_f, best_k = collections.defaultdict(list), collections.defaultdict(list)
        for (fam, key), v in table.items():
            best_f[fam].append((v[0], key))
            best_k[key].append((v[0], fam))
        for fam, lst in best_f.items():
            lst.sort(key=lambda x: -x[0])
            sc, key = lst[0]
            alt = lst[1][0] if len(lst) > 1 else -99
            other = max([s for s, f in best_k[key] if f != fam] or [-99])
            v = table[fam, key]
            if sc <= 0 or v[2] or sc <= alt or sc <= other:
                stats["ambiguous slots"] += 1
                continue
            stats["identified slots"] += 1
            for c, f in replaced[fam].items():
                s = methods.get(c, {}).get(key)
                if s and f not in folded:
                    ev = f"slot={fam[0]}:{fam[1]};classes={v[1]};extra={v[3]};margin={min(sc - alt, sc - other):.2f}"
                    result.setdefault(f, {})[s["id"]] = (s, ev, v[1], v[3])
    out = {f: next(iter(d.values())) for f, d in result.items() if len(d) == 1}
    used = collections.Counter(v[0]["id"] for v in out.values())
    with open(paths.work(target, "virtuals.tsv"), "w") as fh:
        fh.write("rva\tmap_id\tname\tclasses\textra\tevidence\n")
        for f in sorted(out):
            s, ev, n, x = out[f]
            if used[s["id"]] == 1:
                fh.write(f"{f:x}\t{s['id']}\t{s['mangled']}\t{n}\t{x}\t{ev}\n")
                stats["functions"] += 1
                stats["functions, >=2 classes agree"] += n > 1
    print(target, dict(stats), "folded", len(folded), file=sys.stderr)


if __name__ == "__main__":
    main(sys.argv[1])
