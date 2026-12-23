#!/usr/bin/env python3
"""Name statically linked library functions of a release exe by their bytes.

usage: libmatch.py <target_id> LIB...        LIB = COFF archive; earlier ones win
writes work/<target>/libs.tsv: rva, name, lib, obj, size, how, also

Every function of every member is compared with the exe, its relocated dwords masked:

  obj   55 8b ec e8 [reloc] 83 c4 04 5d c3
  exe   55 8b ec e8 1f 02 00 00 83 c4 04 5d c3     bytes equal outside the mask -> same function

A body that fits several names or places is settled by its relocations: the target of each call or
address in the exe must carry the name the object file gives it. Names found that way spread
(`how` = bytes, relocs); what stays ambiguous is not written.
"""
import collections
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import facts  # noqa: E402
import paths  # noqa: E402

import pefile  # noqa: E402

BASE = facts.BASE


def members(path):
    """(name, bytes) of each COFF object in an archive."""
    d = open(path, "rb").read()
    assert d[:8] == b"!<arch>\n", path
    pos, long = 8, b""
    while pos + 60 <= len(d):
        name, size = d[pos:pos + 16].rstrip(), int(d[pos + 48:pos + 58])
        body = d[pos + 60:pos + 60 + size]
        pos += 60 + size + (size & 1)
        if name == b"//":
            long = body
        elif name != b"/":
            if name[:1] == b"/":
                k = int(name[1:])
                name = long[k:].split(b"\0")[0].split(b"\n")[0]
            yield name.decode("latin1").rstrip("/"), body


def functions(obj):
    """(symbol, code, [(offset, type, target symbol, addend)]) of every function in a COFF object."""
    if len(obj) < 20 or struct.unpack_from("<H", obj)[0] != 0x14c:
        return
    nsec, _, symoff, nsym, opt, _ = struct.unpack_from("<HIIIHH", obj, 2)
    strtab = symoff + 18 * nsym
    syms, k = {}, 0
    while k < nsym:
        raw, val, sec, typ, cls, aux = struct.unpack_from("<8sIhHBB", obj, symoff + 18 * k)
        name = obj[strtab + struct.unpack("<I", raw[4:])[0]:].split(b"\0", 1)[0] if raw[:4] == b"\0\0\0\0" else raw.rstrip(b"\0")
        syms[k] = (name.decode("latin1"), val, sec, typ, cls)
        k += 1 + aux
    for s in range(nsec):
        h = 20 + opt + 40 * s
        size, ptr, rel = struct.unpack_from("<III", obj, h + 16)
        nrel, = struct.unpack_from("<H", obj, h + 32)
        flags, = struct.unpack_from("<I", obj, h + 36)
        if not flags & 0x20 or not size:
            continue
        code = obj[ptr:ptr + size]
        rels = []
        for r in range(nrel):
            a, t, typ = struct.unpack_from("<IIH", obj, rel + 10 * r)
            if typ in (6, 7, 20):
                rels.append((a, typ, syms[t][0], struct.unpack_from("<I", code, a)[0] if a + 4 <= size else 0))
        here = sorted({(v, n) for n, v, sec, typ, cls in syms.values()
                       if sec == s + 1 and cls in (2, 3) and not n.startswith((".text", "$")) and (typ == 0x20 or cls == 2)})
        at = sorted({v for v, _ in here})
        for i, v in enumerate(at):
            end = at[i + 1] if i + 1 < len(at) else size
            names = [n for w, n in here if w == v]
            yield names, code[v:end], [(a - v, t, n, add) for a, t, n, add in rels if v <= a < end]


def main(target, libs):
    pe = pefile.PE(paths.exe(target), fast_load=True)
    img = bytes(pe.get_memory_mapped_image())
    s = pe.sections[0]
    lo = s.VirtualAddress
    hi = lo + facts.funclets(s.get_data()[:s.Misc_VirtualSize])
    import pickle
    starts = pickle.load(open(paths.work(target, "facts.pkl"), "rb"))
    base = min(x for x in starts if x > lo + (hi - lo) * 9 // 10 and x % 16)      # the libraries are not aligned
    by4 = collections.defaultdict(list)
    for x in starts:
        by4[img[x]].append(x)
    cand, info = collections.defaultdict(list), {}
    for lib in libs:
        for obj, body in members(lib):
            for names, code, rels in functions(body):
                code = code.rstrip(b"\x90\xcc")
                if len(code) < 5:
                    continue
                mask = bytearray(b"\1" * len(code))
                for a, *_ in rels:
                    mask[a:a + 4] = b"\0" * len(mask[a:a + 4])
                fixed = [i for i, m in enumerate(mask) if m]
                if len(fixed) < 4:
                    continue
                runs, i = [], 0
                while i < len(code):
                    if mask[i]:
                        j = i
                        while j < len(code) and mask[j]:
                            j += 1
                        runs.append((i, code[i:j])); i = j
                    else:
                        i += 1
                for x in by4[code[0]] if mask[0] else starts:
                    if all(img[x + i:x + i + len(r)] == r for i, r in runs):
                        cand[x].append((tuple(names), os.path.basename(lib), os.path.basename(obj.replace("\\", "/")), len(code), len(fixed), rels))
    name, how = {}, {}
    # longest body wins: a short function can match the head of a longer one
    for x, c in cand.items():
        top = max(t[4] for t in c)
        cand[x] = [t for t in c if t[4] == top]
        ns = {t[0] for t in cand[x]}
        if len(ns) == 1 and top >= 12:
            name[x], how[x] = next(iter(ns)), "bytes"
    known = lambda: {n: x for x, ns in name.items() for n in ns}
    votes = collections.defaultdict(collections.Counter)
    for _ in range(12):
        votes.clear()
        for x, ns in name.items():                       # a named function names its callees and data
            for t in cand[x]:
                if t[0] != ns:
                    continue
                for a, typ, n, add in t[5]:
                    v, = struct.unpack_from("<I", img, x + a)
                    y = (x + a + 4 + v - (add if typ == 20 else 0)) & 0xffffffff if typ == 20 else (v - add - BASE) & 0xffffffff
                    votes[y][n] += 1
                break
        new = 0
        for y, c in votes.items():
            if y in starts and y not in name:
                n, k = c.most_common(1)[0]
                fit = [t for t in cand.get(y, []) if n in t[0]]
                if fit and k >= sum(c.values()) * .8:
                    name[y], how[y] = fit[0][0], "relocs"; new += 1
        if not new:
            break
    wrong = 0
    for y, c in votes.items():                           # a name its callers contradict is dropped
        if y in name and not set(name[y]) & set(c):
            wrong += 1
            if how[y] == "bytes" and sum(c.values()) >= 1:
                fit = [t for t in cand[y] if set(t[0]) & set(c)]
                name.pop(y)
                if fit:
                    name[y], how[y] = fit[0][0], "relocs"
    called = {y: c.most_common(1)[0][0] for y, c in votes.items() if y in starts and y not in name and len(c) == 1}
    with open(paths.work(target, "libs.tsv"), "w") as fh:
        fh.write("rva\tname\tlib\tobj\tsize\thow\talso\n")
        for x, ns in sorted(name.items()):
            t = next(t for t in cand[x] if t[0] == ns)
            fh.write(f"{x:x}\t{ns[0]}\t{t[1]}\t{t[2]}\t{t[3]:x}\t{how[x]}\t{','.join(ns[1:])}\n")
        for x, n in sorted(called.items()):
            fh.write(f"{x:x}\t{n}\t\t\t{starts[x]['size']:x}\tcalled\t\n")
    tail = [x for x in starts if x >= base]
    print(target, f"library code from {base:x}: {len(tail)} functions, named {sum(x in name for x in tail)} by code, "
          f"{sum(x in called for x in tail)} by callers only; below it {sum(x < base for x in name)}; contradicted {wrong}; how {dict(collections.Counter(how.values()))}")


if __name__ == "__main__":
    main(sys.argv[1], sys.argv[2:])
