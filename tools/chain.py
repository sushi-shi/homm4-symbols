#!/usr/bin/env python3
"""Function correspondence between retail builds, and names carried along a chain of builds.

usage: chain.py CONFIG OUTDIR          CONFIG: tsv of `build  exe` rows, then `pair  a  b` rows

Two builds made by the same compiler back end share most function bodies byte for byte once
addresses are masked, so names should travel through same-compiler neighbours rather than
straight between builds made by different back ends.

For each pair the matcher uses, in this order:
  exact   the same masked body, unique in both builds, at least MIN_INS instructions
  call    the callee at the same call site of already matched callers (mutual best vote)
  gap     same or similar body between two matched neighbours, in link order

Nothing here reads names, RTTI or vftables, so those stay available as independent checks.
Writes OUTDIR/<a>__<b>.tsv: a_va, b_va, method, similarity, votes.
"""
import bisect
import collections
import concurrent.futures as cf
import csv
import difflib
import hashlib
import os
import pickle
import re
import struct
import sys

import capstone
import pefile

IMAGE_BASE = 0x400000
MIN_INS = 8
MIN_SIM = 0.60
MIN_CALL_SIM = 0.35
MARGIN = 0.08
MAX_GAP = 60000          # largest a*b product searched between two anchors
NUM = re.compile(r"0x[0-9a-f]+|\b\d+\b")
START = re.compile(rb"(?:\xc3|\xc2..|\xe9....|\xff\x25....)[\x90\xcc]*", re.S)


class Func:
    __slots__ = ("va", "size", "strict", "loose", "toks", "calls", "refs")

    def __init__(self, va, size, strict, loose, toks, calls, refs):
        self.va, self.size, self.strict, self.loose = va, size, strict, loose
        self.toks, self.calls, self.refs = toks, calls, refs


def load(exe):
    """Functions of `exe` by VA, with masked instruction tokens, call sites and data references."""
    pe = pefile.PE(exe, fast_load=True)
    s = pe.sections[0]
    text = s.get_data()[:s.Misc_VirtualSize]
    lo = IMAGE_BASE + s.VirtualAddress
    hi, top = lo + len(text), IMAGE_BASE + pe.OPTIONAL_HEADER.SizeOfImage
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
    order = sorted(x for x in starts if x < hi)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    out = {}
    for a, b in zip(order, order[1:] + [hi]):
        body = text[a - lo:b - lo].rstrip(b"\x90\xcc")
        if not body or len(body) > 60000:
            continue
        strict, loose, calls, refs = [], [], [], []
        for n, (_, _, mn, op) in enumerate(md.disasm_lite(body, a)):
            if (mn[0] == "j" or mn == "call") and op.startswith("0x"):
                v = int(op, 16)
                if a <= v < b:
                    strict.append(f"{mn} {v - a:x}")
                else:
                    calls.append((n, v))
                    strict.append(mn + " X")
                loose.append(mn)
                continue

            def mask(m):
                v = int(m.group(0), 0) if m.group(0).startswith("0x") else int(m.group(0))
                if lo <= v < top:
                    refs.append((n, v))
                    return "A"
                return m.group(0)
            op = NUM.sub(mask, op)
            strict.append(f"{mn} {op}")
            loose.append(mn + " " + NUM.sub("N", op))
        out[a] = Func(a, len(body), hashlib.md5("\n".join(strict).encode()).digest(),
                      hashlib.md5("\n".join(loose).encode()).digest(),
                      [hash(t) for t in loose], calls, refs)
    return out


def similarity(f, g):
    if f.strict == g.strict:
        return 1.0
    a, b = len(f.toks), len(g.toks)
    if not a or not b or min(a, b) < 0.4 * max(a, b):
        return 0.0
    common = sum((collections.Counter(f.toks) & collections.Counter(g.toks)).values())
    return 0.999 * 2 * common / (a + b)


def paired_sites(f, g, attr):
    """Pairs (target in f, target in g) for corresponding call sites or data references."""
    fs, gs = getattr(f, attr), getattr(g, attr)
    if not fs or not gs:
        return []
    if f.loose == g.loose:
        return [(x[1], y[1]) for x, y in zip(fs, gs)] if len(fs) == len(gs) else []
    if len(f.toks) > 4000 or len(g.toks) > 4000:
        return []
    at_f, at_g = collections.defaultdict(list), collections.defaultdict(list)
    for n, v in fs:
        at_f[n].append(v)
    for n, v in gs:
        at_g[n].append(v)
    out = []
    blocks = difflib.SequenceMatcher(None, f.toks, g.toks, autojunk=False).get_matching_blocks()
    for i, j, size in blocks:
        if size < 3:
            continue
        for k in range(size):
            if i + k in at_f and j + k in at_g and len(at_f[i + k]) == len(at_g[j + k]):
                out += zip(at_f[i + k], at_g[j + k])
    return out


def backbone(pairs):
    """Longest subsequence of (a, b) pairs increasing in both builds."""
    pairs = sorted(pairs)
    tails, idx, prev = [], [], [-1] * len(pairs)
    for i, (_, b) in enumerate(pairs):
        k = bisect.bisect_left(tails, b)
        prev[i] = idx[k - 1] if k else -1
        if k == len(tails):
            tails.append(b)
            idx.append(i)
        else:
            tails[k], idx[k] = b, i
    out, i = [], idx[-1] if idx else -1
    while i >= 0:
        out.append(pairs[i])
        i = prev[i]
    return out[::-1]


def match(A, B):
    fwd, rev, info = {}, {}, {}

    def add(a, b, method, sim, votes=0):
        if a in fwd or b in rev:
            return False
        fwd[a], rev[b], info[a] = b, a, (method, sim, votes)
        return True

    def unique(F):
        c = collections.Counter(f.strict for f in F.values())
        return {f.strict: f.va for f in F.values() if c[f.strict] == 1 and len(f.toks) >= MIN_INS}
    ua, ub = unique(A), unique(B)
    for h in ua.keys() & ub.keys():
        add(ua[h], ub[h], "exact", 1.0)

    sites, keys_a, keys_b = {}, sorted(A), sorted(B)
    for _ in range(12):
        before = len(fwd)
        # callees at corresponding call sites of matched callers
        for a, b in fwd.items():
            if a not in sites:
                sites[a] = paired_sites(A[a], B[b], "calls")
        votes, by_a, by_b = collections.Counter(), collections.Counter(), collections.Counter()
        for lst in sites.values():
            for x, y in set(lst):
                if x in A and y in B:
                    votes[x, y] += 1
                    by_a[x] += 1
                    by_b[y] += 1
        for (x, y), v in votes.most_common():
            if x in fwd or y in rev or v < 0.75 * by_a[x] or v < 0.75 * by_b[y]:
                continue
            sim = similarity(A[x], B[y])
            if sim >= (MIN_CALL_SIM if v > 1 else MIN_SIM):
                add(x, y, "call", sim, v)
        # unmatched functions between two neighbours that are matched in link order
        ends = [(0, 0)] + backbone(fwd.items()) + [(1 << 40, 1 << 40)]
        for (a0, b0), (a1, b1) in zip(ends, ends[1:]):
            ga = [x for x in keys_a[bisect.bisect_right(keys_a, a0):bisect.bisect_left(keys_a, a1)] if x not in fwd]
            gb = [y for y in keys_b[bisect.bisect_right(keys_b, b0):bisect.bisect_left(keys_b, b1)] if y not in rev]
            if not ga or not gb or len(ga) * len(gb) > MAX_GAP:
                continue
            sims = {(x, y): similarity(A[x], B[y]) for x in ga for y in gb}
            best_a, best_b = collections.defaultdict(list), collections.defaultdict(list)
            for (x, y), v in sims.items():
                best_a[x].append(v)
                best_b[y].append(v)
            for d in (best_a, best_b):
                for k in d:
                    d[k] = sorted(d[k], reverse=True)[:2] + [0.0]
            for (x, y), v in sorted(sims.items(), key=lambda t: -t[1]):
                if v >= MIN_SIM and v == best_a[x][0] == best_b[y][0] and \
                        v - best_a[x][1] >= MARGIN and v - best_b[y][1] >= MARGIN:
                    add(x, y, "gap", v)
        if len(fwd) - before < 5:
            break
    return fwd, info


def run_pair(args):
    a, b, cache, out = args
    A, B = (pickle.load(open(f"{cache}/{k}.pkl", "rb")) for k in (a, b))
    fwd, info = match(A, B)
    with open(f"{out}/{a}__{b}.tsv", "w") as f:
        f.write("a_va\tb_va\tmethod\tsimilarity\tvotes\n")
        for x in sorted(fwd):
            m, s, v = info[x]
            f.write(f"{x:x}\t{fwd[x]:x}\t{m}\t{s:.4f}\t{v}\n")
    return a, b, len(A), len(B), collections.Counter(m for m, _, _ in info.values())


def store(args):
    k, exe, cache = args
    pickle.dump(load(exe), open(f"{cache}/{k}.pkl", "wb"), protocol=4)
    return k


def main(config, out):
    rows = [r for r in csv.reader(open(config), delimiter="\t") if r and not r[0].startswith("#")]
    builds = {r[0]: r[1] for r in rows if r[0] != "pair"}
    pairs = [(r[1], r[2]) for r in rows if r[0] == "pair"]
    cache = f"{out}/cache"
    os.makedirs(cache, exist_ok=True)
    # string hashes must agree between worker processes
    if os.environ.get("PYTHONHASHSEED") != "0":
        os.environ["PYTHONHASHSEED"] = "0"
        os.execv(sys.executable, [sys.executable] + sys.argv)
    with cf.ProcessPoolExecutor(6) as ex:
        list(ex.map(store, [(k, v, cache) for k, v in builds.items()]))
        for a, b, na, nb, c in ex.map(run_pair, [(a, b, cache, out) for a, b in pairs]):
            print(f"{a:>9} -> {b:<9} {sum(c.values()):6} of {na}/{nb}  {dict(c)}", flush=True)


if __name__ == "__main__":
    main(*sys.argv[1:3])
