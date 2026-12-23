#!/usr/bin/env python3
"""What became of every game function of the debug map, and who needed each inline function first.

usage: inline_uses.py <target_id>

The debug build expanded nothing, so the map lists every inline function that anything used. The release
build expanded most of them. Writes maps/<target>/debug-functions.tsv, one row per game function of the map:

  state   kept      has its own code in the release, at `rva`
          merged    shares the code at `rva` with another function (proven by a reader)
          folded    virtual, so its table entry must exist: shares some other body, not yet known which
          inlined   an inline function without code of its own: expanded where it was used, or folded, or unused
          removed   an ordinary function without code: unused in the release, expanded, or folded
  pass    source    an ordinary function, in source order
          inline    needed directly or indirectly by the ordinary functions
          template  instantiated after the last ordinary function
  from,to the ordinary functions of the object between which the first use lies

Order rules of VC6, measured on generated programs (symbols/README.md): an unoptimised object holds the ordinary
functions, then the inline ones in the order in which the ordinary functions first need them, then templates.

  map:      o1 o2 o3 | a b  c d  e | T...        a is needed by o1, d by o2, e by o3
  first use:           1 1  1 2  3               never goes back, so c lies between b's use and d's

`to` means "not later than": every function after it in the list is first needed at the same place or later.
Virtual functions, whose uses cannot be expanded away, follow this in 94% of the steps (chance: 65%).
`from` means "probably not earlier than": it takes the known first users for the real ones, but the release may
have expanded an earlier use. It is wrong in at least 4% of the rows (chs-1.1: 31 of 741 known cases).
"""
import bisect
import collections
import os
import re
import struct
import sys

import capstone

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import asmview
import paths
import virtuals

BASE = 0x400000


def is_template(mangled):
    """A member of a class template that the source wrote (not a constructor or operator the compiler made)."""
    return bool(re.match(r"\?[A-Za-z_]\w*@\?\$", mangled))


def table_slots(V, img):
    vts = sorted(V.vft)
    out = {}
    for n, v in enumerate(vts):
        end = vts[n + 1] if n + 1 < len(vts) else len(img)
        out[v] = []
        for a in range(v, min(end, len(img) - 3), 4):
            p = struct.unpack_from("<I", img, a)[0] - BASE
            if p not in V.F:
                break
            out[v].append(virtuals.follow_thunk(img, p))
    return out


def unwind_calls(img, x, md):
    """Functions that the exception clean-up of x calls: push handler; mov eax, FuncInfo; unwind map; funclet."""
    u32 = lambda a: struct.unpack_from("<I", img, a)[0]
    for m in re.finditer(rb"\x68(....)", img[x:x + 48], re.S):
        h = struct.unpack("<I", m[1])[0] - BASE
        if not (0x1000 < h < len(img) - 64 and img[h] == 0xB8):
            continue
        fi = u32(h + 1) - BASE
        if not (0 < fi < len(img) - 32 and u32(fi) == 0x19930520):
            continue
        for k in range(u32(fi + 4)):
            a = u32(u32(fi + 8) - BASE + 8 * k + 4)
            if a:
                for i in md.disasm(img[a - BASE:a - BASE + 80], a - BASE):
                    if i.mnemonic in ("call", "jmp") and i.op_str.startswith("0x"):
                        yield int(i.op_str, 16)
                    if i.mnemonic in ("ret", "jmp"):
                        break


def first_users(V, objs, shared):
    """inline function -> smallest map position of an ordinary function that still needs it. Code that several
    functions share (`shared`) says nothing: its callers may want one of the others."""
    img = bytes(V.img)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    slots = table_slots(V, img)
    back = collections.defaultdict(set)
    for x, f in V.F.items():
        need = [c for c in f["calls"] if c in V.F] + [r for r in f["refs"] if r in V.F] + [c for c in unwind_calls(img, x, md) if c in V.F]
        for y in {virtuals.follow_thunk(img, y) for y in need} | {s for r in f["refs"] for s in slots.get(r, ())}:
            back[y].add(x)
    where = {i: (o, k) for o, ids in objs.items() for k, i in enumerate(ids)}
    out = {}
    for x, m in V.name.items():
        if x not in V.sure or x in shared or V.cat.get(m) != "inline" or m not in where:
            continue
        o, seen, todo, best = where[m][0], {x}, [x], None
        while todo:
            for y in back[todo.pop()]:
                n = V.name.get(y)
                if y in seen or n not in where or where[n][0] != o:
                    continue
                seen.add(y)
                if V.cat[n] == "inline":
                    todo.append(y)
                elif best is None or where[n][1] < best:
                    best = where[n][1]
        if best is not None:
            out[m] = best
    return out


def spans(ids, cat, first, leave_out=None):
    """id -> (from, to): the first use never goes back along the inline pass"""
    hi, cur = {}, None
    for i in reversed(ids):
        if i in first and i != leave_out and (cur is None or first[i] < cur):
            cur = first[i]
        hi[i] = cur
    out, lo = {}, None
    for i in ids:
        if i in first and i != leave_out:
            lo = hi[i] if lo is None else max(lo, hi[i])
        out[i] = (lo, hi[i])
    return out


def split(ids, V, kept):
    """The ordinary functions, the inline pass and the template pass of one object."""
    src = [i for i in ids if V.cat[i] != "inline"]
    inl = [i for i in ids if V.cat[i] == "inline"]
    cut = next((k for k, i in enumerate(inl) if is_template(V.sym[i]["mangled"])), len(inl))
    return src, inl[:cut], inl[cut:]


def main(target):
    os.environ["HOMM4_NO_CONTROLS"] = "1"
    V = asmview.View(target)
    V.img
    objs = collections.defaultdict(list)
    for i in V.items:
        if not i["lib"]:
            objs[i["obj"]].append(i["id"])
    info = {i["id"]: i for i in V.items}
    kept = {m: x for x, m in V.name.items() if x in V.sure}
    merged = {}
    for r in asmview.read_tsv(paths.maps(target, "asm-reviews.tsv")):
        for i in filter(None, (r["also"] or "").split(",")):
            merged.setdefault(i, int(r["rva"], 16))
    first = first_users(V, objs, set(merged.values()))
    n, width, inside = collections.Counter(), [], collections.Counter()
    with open(paths.maps(target, "debug-functions.tsv"), "w") as fh:
        fh.write("map_id\tstate\trva\tobj\tpass\tfrom\tto\tdebug_size\trelocations\tname\n")
        for o, ids in objs.items():
            src, inl, tmp = split(ids, V, kept)
            f = {i: src.index(ids[first[i]]) for i in inl if i in first}
            sp = spans(inl, V.cat, f)
            for i in inl:                                    # each known first user, predicted from the others alone
                if i in f:
                    lo, hi = spans(inl, V.cat, f, i)[i] if len(inl) < 400 else (None, None)
                    if lo is not None and hi is not None:
                        inside["inside" if lo <= f[i] <= hi else "earlier than `from`" if f[i] < lo else "later than `to`"] += 1
            for i in ids:
                ps = "source" if V.cat[i] != "inline" else "template" if i in set(tmp) else "inline"
                if i in kept:
                    st, x = "kept", f"{kept[i]:x}"
                elif i in merged:
                    st, x = "merged", f"{merged[i]:x}"
                else:
                    st, x = "folded" if info[i]["virtual"] else "inlined" if ps != "source" else "removed", ""
                lo, hi = sp.get(i, (None, None))
                n[ps, st] += 1
                if ps == "inline" and st == "inlined":
                    width.append(None if hi is None else hi - (lo or 0) + 1)
                name = lambda k: "" if k is None else src[k]
                fh.write(f"{i}\t{st}\t{x}\t{o}\t{ps}\t{name(lo)}\t{name(hi)}\t{V.sym[i]['size']}\t{V.nfix.get(i, 0)}\t{V.sym[i]['demangled'] or V.sym[i]['mangled']}\n")
    for k, c in sorted(n.items()):
        print(*k, c)
    w = sorted(x for x in width if x is not None)
    print(f"inlined functions of the inline pass: {len(width)}, with an upper bound {len(w)}; exactly one candidate {sum(x == 1 for x in w)}, "
          f"at most 3 {sum(x <= 3 for x in w)}, at most 10 {sum(x <= 10 for x in w)}, median {w[len(w) // 2] if w else '-'}")
    print("known first users against the span given by the others:", dict(inside))


if __name__ == "__main__":
    main(sys.argv[1])
