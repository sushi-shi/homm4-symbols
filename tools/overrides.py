#!/usr/bin/env python3
"""Name overrides after the method whose table slot they fill. Works for classes the map does not know.

usage: overrides.py <target_id>
reads  work/<target>/features/{classes,vftables}.tsv, names known so far (maps/<target>/{chain-names,asm-reviews}.tsv)
writes work/<target>/overrides.tsv: rva, map_id (when the map has that method), declaration, slot, votes, against

    t_window   [ ~ ][ paint ][ on_idle ]        named functions of a slot, in all classes below its first owner, vote
    t_button   [ ~ ][ paint ][    ?    ]        ? is t_button::on_idle
    t_new_one  [ ~ ][   ?   ][ on_idle ]        ? is t_new_one::paint, a name that is not in the map

A base at offset m of a class shares the slots of its own table with the table at m. A function belongs to the
highest class that has it. Functions that several unrelated classes share (merged bodies) get no name here.
"""
import collections
import os
import re
import sys

import pefile

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import paths  # noqa: E402
import virtuals  # noqa: E402
from match_vftables import read_tsv  # noqa: E402

PURE = "__purecall"


def clean(cls):
    return re.sub(r"^\.\?A[VU]|@$", "", cls)


def hierarchy(target):
    """tables {(class, offset): [function]}, bases {class: [(class, offset)]}"""
    img = bytes(pefile.PE(paths.exe(target), fast_load=True).get_memory_mapped_image())
    tables, bases, seen = {}, collections.defaultdict(list), collections.Counter()
    for r in read_tsv(paths.features(target, "vftables")):
        k = clean(r["class"]), int(r["col_offset"], 16)
        seen[k] += 1                                         # two anonymous classes of one name: leave both out
        tables[k] = [virtuals.follow_thunk(img, int(s, 16)) for s in r["slots"].split(",") if s]
    for r in read_tsv(paths.features(target, "classes")):
        for b in (r["bases"] or "").split(","):
            m = re.fullmatch(r"(.*)@(-?\d+):(-?\d+):(-?\d+)", b)
            if m and m[3] == "-1" and clean(m[1]) != clean(r["class"]):
                bases[clean(r["class"])].append((clean(m[1]), int(m[2])))
    return {k: v for k, v in tables.items() if seen[k] == 1}, bases


def families(tables, bases):
    """{(class, offset, slot): first owner of the slot}"""
    up = {}
    for (c, o), fs in tables.items():
        for b, m in bases[c]:
            t = tables.get((b, o - m))
            for k in range(min(len(t), len(fs)) if t else 0):
                up.setdefault((c, o, k), []).append((b, o - m, k))

    def root(s):
        while s in up:
            s = min(up[s], key=lambda b: (len(bases[b[0]]), b))
        return s
    return {(c, o, k): root((c, o, k)) for (c, o), fs in tables.items() for k in range(len(fs))}


def method(dem):
    """`public: virtual void __thiscall t_x::paint(t_y &)` -> ("void", "paint(t_y &)")"""
    m = re.match(r"(?:(?:public|protected|private): )?virtual (.*?)\s?__(?:thiscall|cdecl) (.*)$", dem or "")
    if not m:
        return None
    depth = 0
    for k, ch in enumerate(m[2]):                            # last :: outside <> before the parameters
        depth += (ch == "<") - (ch == ">")
        if ch == "(" and not depth:
            break
        if m[2][k:k + 2] == "::" and not depth:
            cut = k + 2
    return m[1], m[2][cut:]


def scope(dem, tail):
    m = re.search(r"__(?:thiscall|cdecl) (.*)$", dem)[1]
    return m[:-len(tail) - 2]


def propose(tables, bases, fam, names):
    """{function: (declaration without class, class, slot, votes, against)}; a function has no part in its own vote"""
    votes, places = collections.defaultdict(dict), collections.defaultdict(list)
    for (c, o), fs in tables.items():
        for k, x in enumerate(fs):
            places[x].append((c, o, k))
            if x in names and (m := method(names[x])):
                votes[fam[c, o, k]][x] = m
    for x, ps in places.items():
        if len(fs := {fam[p] for p in ps}) > 1:              # equal bodies of several methods, merged under one name
            for f in fs:
                votes[f].pop(x, None)
    out = {}
    for x, ps in places.items():
        fams = {fam[p] for p in ps}
        tops = {c for c, o, k in ps if not any((b, o2, k2) in ps for b, m in bases[c] for _, o2, k2 in [(b, o - m, k)])}
        if len(fams) != 1 or len(tops) != 1:
            continue
        f, = fams
        v = collections.Counter(m for y, m in votes[f].items() if y != x)
        if v:
            (top, n), = v.most_common(1)
            out[x] = (top, tops.pop(), f, n, sum(v.values()) - n)
    return out


def main(target):
    tables, bases = hierarchy(target)
    fam = families(tables, bases)
    names, known = {}, {}
    for r in read_tsv(paths.maps(target, "chain-names.tsv")):
        if float(r["p"]) >= .8 and r["source_method"] in ("read", "anchor"):
            names[int(r["rva"], 16)], known[int(r["rva"], 16)] = r["demangled"], r["map_id"]
    syms = {s["id"]: s for s in read_tsv(paths.symbols("symbols.tsv"))}
    p = paths.maps(target, "asm-reviews.tsv")
    for r in read_tsv(p) if os.path.exists(p) else ():
        x = int(r["rva"], 16)
        names.pop(x, None); known.pop(x, None)
        if r["verdict"] in ("confirmed", "renamed", "changed", "new"):
            names[x], known[x] = r["name"] or syms[r["map_id"]]["demangled"], r["map_id"]
    got = propose(tables, bases, fam, names)
    plain = lambda s: re.sub(r"(\.cpp)\d+", r"\1", re.sub(r"\b(?:class|struct|enum|union) ", "", s)).lower()
    by = collections.defaultdict(set)
    for s in syms.values():
        if s["kind"] == "func" and (m := method(s["demangled"])):
            by[plain(scope(s["demangled"], m[1])), plain(m[1])].add(s["id"])
    title = {}                                               # demangled class names, from vftable symbols undecorated by us
    for c in {c for c, _ in tables}:
        title[c] = c.removesuffix("@") if "?" not in c and "@" not in c.removesuffix("@") else None
    from mine_map import demangle
    odd = [c for c, t in title.items() if t is None]
    dem = demangle([f"??_7{c}@6B@" for c in odd])
    for c in odd:
        title[c] = re.sub(r"^const |::`vftable'$", "", dem.get(f"??_7{c}@6B@", c))
    check, rows = collections.Counter(), []
    for x, (m, c, f, n, against) in sorted(got.items()):
        t = re.sub(r"\b(?:class|struct|enum|union) ", "", title[c])
        ids = by.get((plain(t), plain(m[1])), set())
        if x in names:
            real = method(names[x])
            same = lambda d: re.sub(r"`(?:scalar|vector) deleting", "`deleting", d)
            ok = real is not None and same(real[1]) == same(m[1]) and plain(scope(names[x], real[1])) == plain(t)
            check[n >= 2 and not against, ok] += 1
            check["method", n >= 2 and not against] += real is not None and same(real[1]) == same(m[1])
            if not ok and n >= 2 and not against and "-v" in sys.argv:
                print(f"  {x:x} is {names[x]}\n        slot {f}: {t}::{m[1]} ({n} votes)")
            continue
        rows.append([f"{x:x}", next(iter(ids)) if len(ids) == 1 else "", f"virtual {m[0]} __thiscall {t}::{m[1]}", f"{f[0]}+{f[1]:x}:{f[2]}", n, against])
    with open(paths.work(target, "overrides.tsv"), "w") as fh:
        fh.write("rva\tmap_id\tdeclaration\tslot\tvotes\tagainst\n" + "".join("\t".join(map(str, r)) + "\n" for r in rows))
    for sure in (True, False):
        a, b = check[sure, True], check[sure, False]
        print(f"{'two or more votes, none against' if sure else 'other':32} known functions: {a} right, {b} other; the method alone right in {check['method', sure]}")
    print(target, len(rows), "new proposals;", sum(r[4] >= 2 and not r[5] for r in rows), "with two or more votes and none against;", sum(not r[1] for r in rows), "not in the map")


if __name__ == "__main__":
    main(sys.argv[1])
