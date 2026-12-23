#!/usr/bin/env python3
"""Facts about every function of a release exe that a debug-map name can be tested against.

usage: facts.py <target_id> [workers] [out.pkl]        writes work/<target>/facts.pkl

Per function (rva): `after` = for each reference the call made just before it; size, `ret N`, ECX/EDX read before being written, direct callees, absolute
references, whether it is a deleting destructor or returns a register it kept (constructors
return `this`), and how callers use the result:
  8   test al, al ...            bool or char
  F   fstp / fcomp ...           float or double
  32  mov esi, eax ...           pointer, int or enum
A function starts at a 16-byte boundary after a return or jump and padding. Aligned blocks inside
a function look the same, so a start is dropped when a jump crosses it that cannot be a tail call:

    a: ...  jne X  ...  jmp Y   nop nop | X: ...  ret        jne never leaves a function
                 `-----------------------^                    => X belongs to a

The byte before an aligned address can also be part of an instruction (3b c3 = cmp eax, ebx, not
ret). So a start is dropped too when the code before it runs straight into it (or ends in a call that returns) and nothing refers
to it. Jump tables sit at the end of their function; code resumes at the next boundary after them.

A start that is called, sits in a vtable or the start-up table, or is used in code is always kept, and
a jump that would have to cross one is ignored (it was decoded from a jump table or data).
"""
import bisect
import collections
import concurrent.futures as cf
import os
import pickle
import re
import struct
import sys

import capstone
import pefile

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import paths  # noqa: E402
from match_vftables import read_tsv  # noqa: E402

BASE = 0x400000
# how a function can end: ret, ret N, jmp f, jmp [vtable slot], jmp reg
END = rb"\xc3|\xc2..|\xe9....|\xff\x25....|\xff[\x20-\x23\x26\x27\xe0-\xe7]|\xff[\x60-\x63\x65-\x67].|\xff[\xa0-\xa3\xa5-\xa7]...."
ENDS = re.compile(rb"(?:\xc3|\xc2.\0|\xe9....)[\x90\xcc]*\Z", re.S)
START = re.compile(rb"(?:" + END + rb")[\x90\xcc]*", re.S)

def runs_on(out, x):
    """Does the code of x continue behind its last instruction? After a call: if the callee returns."""
    f = out[x]
    return f["falls"] or f["last"] in out and out[f["last"]]["ret"] >= 0


PADDED = re.compile(rb"(?=(?:" + END + rb"|\xe8....|\xeb.)([\x90\xcc]+))", re.S)   # overlapping; a call that never returns
STUB = re.compile(rb"\xb8....\xe9....", re.S)
# `if (flags & 1) operator delete(this)`: only deleting destructors contain it
DELETING = re.compile(rb"\xf6(?:\x44\x24.|\x45.|[\xc0-\xc7])\x01|\xa8\x01", re.S)
SWITCH = re.compile(rb"\xff\x24[\x85\x8d\x95\x9d\xb5\xbd](....)", re.S)
CONT = re.compile(r"eax, (0x[0-9a-f]+)$")
NUM = re.compile(r"0x[0-9a-f]+")
REG = {"ecx": re.compile(r"\b(?:ecx|cx|cl|ch)\b"), "edx": re.compile(r"\b(?:edx|dx|dl|dh)\b")}
WRITES = ("mov", "lea", "pop", "movsx", "movzx")


def funclets(text):
    """Offset of the EH funclet region: the first of 200 handler stubs within 64 KiB."""
    h = [(m.start(), (m.start() + 10 + struct.unpack_from("<i", text, m.start() + 6)[0]) & 0xffffffff)
         for m in STUB.finditer(text)]
    tgt = collections.Counter(b for _, b in h).most_common(1)[0][0]
    st = sorted(a for a, b in h if b == tgt)
    return next(st[i] for i in range(len(st) - 200) if st[i + 200] - st[i] < 0x10000)


def result_use(mn, op):
    """How one instruction after a call uses its result; '' if it does not say, None = keep looking."""
    if mn[0] == "f" and mn not in ("fld", "fild", "fnstcw", "fldcw") or mn == "fld" and op.startswith("st"):
        return "F"
    dst, _, src = op.partition(", ")
    if mn == "and" and dst == "eax" and src == "0xff" or re.search(r"\bal\b", op) and not (mn in WRITES and dst == "al" and "al" not in src):
        return "8"
    if re.search(r"\bax\b", op):
        return "16"
    if re.search(r"\beax\b", op):
        if mn in WRITES and dst == "eax" and "eax" not in src or mn == "xor" and dst == src:
            return ""
        return "32"
    if mn[0] == "j" or mn in ("call", "ret"):
        return ""
    return None


def jump_tables(text, lo, hi):
    """{table address: address after it}, index bytes of a two-level switch included."""
    out = {}
    for m in SWITCH.finditer(text[:hi - lo]):
        t = struct.unpack("<I", m.group(1))[0]
        if not lo <= t < hi or t in out:
            continue
        e = t
        while e + 4 <= hi and abs(struct.unpack_from("<I", text, e - lo)[0] - t) < 0x8000 and (e == t or e not in out):
            e += 4
        n = (e - t) // 4
        while n and e < hi and text[e - lo] < n and text[e - lo] not in (0x90, 0xcc):
            e += 1
        if n:
            out[t] = e
    return out


def undecoyed(text, a, b):
    """End of the function at a, without the copy-protection decoy that fills its padding in some builds.

    ... c3 | ff 15 xx xx xx xx | the bytes before the call again | next function b, aligned to 16
    """
    for k in range(10):
        e = b - 6 - k
        if e > a and text[e:e + 2] == b"\xff\x15" and text[e + 6:b] == text[e - k:e] and (text[e - 1] == 0xc3 or text[e - 3] == 0xc2):
            return e
    return b


def scan(args):
    text, lo, top, tables, todo = args
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    out = {}
    for a, b in todo:
        body = text[a - lo:undecoyed(text, a - lo, b - lo)].rstrip(b"\x90\xcc")
        if not body or len(body) > 60000:
            continue
        k = bisect.bisect_left(tables, a)
        code = body[:tables[k] - a] if k < len(tables) and tables[k] < b else body
        mn, falls, after, cont, resume = "", False, [], 0, []
        rets, calls, refs, cross, direct = collections.Counter(), [], [], [], set()
        live, open_ = {}, True
        wait, uses = None, []
        n, eax, keeps = 0, "", collections.Counter()
        adjusts = False
        for _, _, mn, op in md.disasm_lite(code, a):
            n += 1
            adjusts |= mn in ("sub", "add") and op.startswith("ecx, ")
            if wait is not None:
                u = result_use(mn, op)
                if u is not None or wait[1] > 6:
                    if u:
                        uses.append((wait[0], u))
                    wait = None
                else:
                    wait = (wait[0], wait[1] + 1)
            if open_:
                for r, pat in REG.items():
                    if r in live or not pat.search(op):
                        continue
                    dst, _, src = op.partition(", ")
                    if mn == "push" and op == "ecx":
                        continue                    # VC6 reserves a stack slot this way
                    live[r] = not (mn in WRITES and dst == r and not pat.search(src) or mn in ("xor", "sub") and dst == src)
                if mn in ("call", "ret", "jmp"):
                    open_ = False
            if op.startswith(("eax", "al,", "ax,")) and mn not in ("cmp", "test", "push") or mn == "call":
                eax = "keep" if mn == "mov" and op in ("eax, esi", "eax, edi", "eax, ecx", "eax, ebx", "eax, ebp") else mn
            if mn == "ret" and not op and cont:              # end of a catch block: mov eax, continuation; ret
                resume.append(cont)
                if refs and refs[-1] == cont - BASE:
                    refs.pop(), after.pop()
            elif mn == "ret":
                keeps[eax == "keep"] += 1
                rets[int(op, 0) if op else 0] += 1
            elif mn == "call" and op.startswith("0x"):
                v = int(op, 16)
                calls.append(v - BASE)
                direct.add(v)
                wait = (v - BASE, 0)
            elif mn == "jmp" and op.startswith("0x"):
                v = int(op, 16)
                if n <= 4 and len(body) <= 16 and adjusts:   # adjustor thunk: sub ecx, N; jmp f
                    direct.add(v)
                if not a <= v < b:                       # functions are aligned, so an odd target is a block
                    cross.append((v, v % 16 != 0))
                    if v % 16 == 0:
                        calls.append(v - BASE)
            elif mn[0] == "j":
                if op.startswith("0x") and not a <= int(op, 16) < b:
                    cross.append((int(op, 16), True))
            else:
                for h in NUM.findall(op):
                    v = int(h, 16)
                    if lo <= v < top:
                        refs.append(v - BASE)
                        after.append(calls[-1] if calls else 0)
            m = CONT.match(op) if mn == "mov" else None
            cont = int(m.group(1), 16) if m and lo <= int(m.group(1), 16) < lo + len(text) else 0
        falls = code is body and mn not in ("jmp", "ret", "int3", "call", "")
        out[a - BASE] = dict(falls=falls, last=calls[-1] if mn == "call" and calls else 0, resume=resume, after=after, size=len(body), n=n, ret=max(rets) if rets else -1,
                             ecx=live.get("ecx", False), edx=live.get("edx", False), calls=calls, refs=refs, uses=uses, keeps=bool(keeps) and min(keeps) is True, cross=cross, direct=direct,
                             deleting=set(rets) == {4} and bool(DELETING.search(body[:0x200])) and bool(calls))
    return out


def unwinds(img, facts):
    """What each function destroys when an exception passes: {rva: [(offset in this | "local", callee)]}

    f:  push handler  ->  mov eax, FuncInfo; jmp  ->  unwind map  ->  mov ecx, [ebp-X]; add ecx, N; jmp ~T
    """
    out, md = {}, capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    u4 = lambda a: struct.unpack_from("<I", img, a)[0]
    for x, f in facts.items():
        for h in f["refs"][:2]:
            if not (0 < h < len(img) - 10 and img[h] == 0xb8 and img[h + 5] == 0xe9):
                continue
            info = u4(h + 1) - BASE
            if not 0 < info < len(img) - 32 or u4(info) != 0x19930520 or u4(info + 4) > 400:
                continue
            got = []
            for k in range(u4(info + 4)):
                a = u4(u4(info + 8) - BASE + 8 * k + 4) - BASE
                off = "local"
                for _, _, mn, op in md.disasm_lite(img[a:a + 40], a) if a > 0 else ():
                    if mn == "mov" and op.startswith("ecx, dword ptr [ebp"):
                        off = "this"
                    elif mn == "add" and op.startswith("ecx, "):
                        off = "+" + op[5:]
                    elif mn in ("jmp", "call") and op.startswith("0x"):
                        if int(op, 16) in facts:
                            got.append((off, int(op, 16)))
                        break
                    elif mn in ("ret", "jmp"):
                        break
            if got:
                out[x] = got
            break
    return out


def start_up(pe):
    """Entries of the tables the C runtime calls at start and exit. The linker puts them first in .data:

    0  init init ...  0   0  c_init ...  0   0  c_exit ...  0
    """
    s = next(s for s in pe.sections if s.Name.startswith(b".data"))
    text, data, out, zeros = pe.sections[0], s.get_data(), [], 0
    for (v,) in struct.iter_unpack("<I", data[:len(data) & ~3]):
        zeros = zeros + 1 if not v else 0
        if zeros > 3 or v and not 0 <= v - BASE - text.VirtualAddress < text.Misc_VirtualSize:
            return out
        if v:
            out.append(v)
    return out


def load(target, workers=5, dest=None):
    pe = pefile.PE(paths.exe(target), fast_load=True)
    s = pe.sections[0]
    text = s.get_data()[:s.Misc_VirtualSize]
    lo, top = BASE + s.VirtualAddress, BASE + pe.OPTIONAL_HEADER.SizeOfImage
    hi = lo + funclets(text)
    starts = {lo}
    for m in START.finditer(text):
        if (m.end() + lo) % 16 == 0:
            starts.add(lo + m.end())
    for m in re.finditer(rb"\xe8", text):
        i = m.start()
        if i + 5 <= len(text):
            a = i + 5 + struct.unpack_from("<i", text, i + 1)[0]
            if 0 < a < len(text) and a % 16 == 0 and text[a - 1] in b"\x90\xcc\xc3":
                starts.add(lo + a)
    for m in PADDED.finditer(text):
        if (m.end(1) + lo) % 16 == 0:
            starts.add(lo + m.end(1))
    sure = set(start_up(pe)) | {BASE + pe.OPTIONAL_HEADER.AddressOfEntryPoint}
    # every vtable target and static-init routine is a function wherever it sits
    for name, col in ((paths.features(target, "vftables"), "slots"), (paths.work(target, "dyninit.tsv"), "rva")):
        if os.path.exists(name):
            for r in read_tsv(name):
                if r.get("role") != "global":
                    sure.update(BASE + int(x, 16) for x in r[col].split(",") if x)
    starts |= sure
    tables = jump_tables(text, lo, hi)
    for e in tables.values():                                # code resumes after a jump table
        while e < hi and text[e - lo] in (0x90, 0xcc):
            e += 1
        if e % 16 == 0 and e not in tables:
            starts.add(e)
    tabs = sorted(tables)
    with cf.ProcessPoolExecutor(workers) as ex:
        while True:
            order = sorted(x for x in starts if x < hi)
            todo = list(zip(order, order[1:] + [hi]))
            out, step = {}, len(todo) // workers + 1
            for part in ex.map(scan, [(text, lo, top, tabs, todo[k:k + step]) for k in range(0, len(todo), step)]):
                out.update(part)
            resumed = {v for f in out.values() for v in f["resume"]}
            # a matching dword elsewhere in the data proves nothing: it can be chance
            called = sure.union(*(f["direct"] for f in out.values()))
            false = {y for x, y in todo if x - BASE in out and runs_on(out, x - BASE) and y not in called and y < hi}
            false |= {x for x in starts if any(t <= x < tables[t] for t in tabs[max(0, bisect.bisect_right(tabs, x) - 3):bisect.bisect_right(tabs, x)])}
            for rva, f in out.items():
                a = rva + BASE
                for v, cond in f["cross"]:
                    # into the middle of a neighbour, or any conditional jump, within 32 KiB
                    if cond and abs(v - a) < 0x8000 and lo <= v < hi:
                        x, y = (a, v) if v > a else (v, a)
                        crossed = order[bisect.bisect_right(order, x):bisect.bisect_right(order, y)]
                        if not called.intersection(crossed):
                            false.update(crossed)
            # the runtime library is not aligned: add targets of real call instructions
            more = {v for f in out.values() for v in f["direct"] if lo <= v < hi} - starts
            # and addresses it hands over (exception handlers), when they follow the end of a function
            runtime = min((v for f in out.values() for v in f["direct"] if lo + (hi - lo) * 9 // 10 < v < hi and v % 16), default=hi)
            given = {v + BASE for f in out.values() for v in f["refs"] if runtime <= v + BASE < hi and v % 16} - starts - resumed
            sure |= {v for v in given if ENDS.search(text, max(0, v - lo - 24), v - lo) and
                     not any(t <= v < tables[t] for t in tabs[max(0, bisect.bisect_right(tabs, v) - 3):bisect.bisect_right(tabs, v)])}
            more |= sure - starts
            starts |= more
            false -= {BASE + v for f in out.values() for v in f["refs"]}
            false |= resumed & starts - set().union(*(f["direct"] for f in out.values()))
            if not false and not more:
                break
            print(target, "false starts removed:", len(false), "call targets added:", len(more))
            starts -= false
    for f in out.values():
        del f["cross"], f["direct"], f["falls"], f["last"], f["resume"]
    votes = collections.defaultdict(collections.Counter)
    for f in out.values():
        for t, u in f.pop("uses"):
            votes[t][u] += 1
    # the first call of a deleting destructor is the destructor itself
    dtors = {f["calls"][0] for f in out.values() if f["deleting"] and len(f["calls"]) > 1}
    for rva, f in out.items():
        f["dtor"] = rva in dtors
        f["use"] = votes[rva].most_common(1)[0][0] if votes.get(rva) else ""
    with open(dest or paths.work(target, "facts.pkl"), "wb") as fh:
        pickle.dump(out, fh, protocol=4)
    print(target, len(out), "functions; ret", collections.Counter(f["ret"] for f in out.values()).most_common(6),
          "use", dict(collections.Counter(f["use"] for f in out.values())),
          "ecx/edx", dict(collections.Counter((f["ecx"], f["edx"]) for f in out.values())))


if __name__ == "__main__":
    load(sys.argv[1], int(sys.argv[2]) if len(sys.argv) > 2 else 5, sys.argv[3] if len(sys.argv) > 3 else None)
