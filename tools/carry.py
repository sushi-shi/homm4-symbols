#!/usr/bin/env python3
"""Carry the names of a build that was read to another build of the same source.

usage: carry.py <target_id> <source_id> CHAIN_DIR ROUTE...       ROUTE: chs,us22,cmp
reads  CHAIN_DIR/<a>__<b>.tsv (chain.py), maps/<source>/names.tsv, work/{source,target}/{facts.pkl,features/}
writes maps/<target>/chain-names.tsv, and work/<target>/{posterior,inline,statics,held}.tsv for asmview.py

Function pairs come first from the routes, which never look at names. They are then extended where both builds
show the same thing around pairs that are known (o), one level at a time:

  source  f:  call o   call ?1  call o          a gap between two known neighbours that holds the same number of
  target  f': call o'  call ?2  call o'         unknown calls (or table slots) on both sides pairs them in order: ?1 = ?2

Routes compare code with its addresses masked, so all of them can swap two classes with equal code:

  source  ~t_witch_hut:  store vftable A, call D        A and D are masked, the bodies are equal.
  target  f1:            store vftable B, call D'       The class of B (RTTI) and the pairs of D decide.

A pair is dropped when the vtables it sits in or stores belong to other classes, or when more of its texts and
callees disagree than agree. The extension then finds the right partner. The lists are the calls of a function, the functions it hands to others (atexit), its vtables, and the start-up table.

  p 1.0  three or more routes, all ending at the same function
  p 0.8  fewer routes, or an extension that at least two places support
  p 0.6  an extension that one place supports
Only p 1.0 counts as proven (asmview.py ANCHOR); HELD of those are kept open so that readers measure them.
"""
import collections
import csv
import os
import pickle
import random
import re
import sys

import pefile

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import facts  # noqa: E402
import paths  # noqa: E402
import virtuals  # noqa: E402
from match_vftables import norm, read_tsv  # noqa: E402

BASE, HELD = 0x400000, 200


def routes(chain, specs):
    edges, votes = {}, collections.defaultdict(collections.Counter)

    def edge(a, b):
        if (a, b) not in edges:
            p, q = f"{chain}/{a}__{b}.tsv", f"{chain}/{b}__{a}.tsv"
            k = ("a_va", "b_va") if os.path.exists(p) else ("b_va", "a_va")
            edges[a, b] = {int(r[k[0]], 16) - BASE: int(r[k[1]], 16) - BASE for r in read_tsv(p if k[0] == "a_va" else q)}
        return edges[a, b]
    for spec in specs:
        steps = spec.split(",")
        cur = {x: x for x in edge(*steps[:2])}
        for s in zip(steps, steps[1:]):
            cur = {x: edge(*s)[y] for x, y in cur.items() if y in edge(*s)}
        for x, y in cur.items():
            votes[x][y] += 1
    return votes


def one_to_one(scored):
    """[(score, x, y)] -> {x: y}; a function wanted twice with the same score goes to nobody."""
    best_x, best_y = collections.defaultdict(list), collections.defaultdict(list)
    for s, x, y in scored:
        best_x[x].append((s, y)); best_y[y].append((s, x))
    top = lambda v: [b for a, b in v if a == max(v)[0]]
    return {x: top(v)[0] for x, v in best_x.items() if len(set(top(v))) == 1 and set(top(best_y[top(v)[0]])) == {x}}


def gaps(a, b, known, taken):
    """Unknown items of two lists that lie between the same known neighbours, in equal number."""
    pos, i = [(-1, -1)], 0
    for k, x in enumerate(a):
        y = known.get(x)
        if y is not None and y in b[i:]:
            i = b.index(y, i) + 1
            pos.append((k, i - 1))
    pos.append((len(a), len(b)))
    for (i, j), (k, m) in zip(pos, pos[1:]):
        u = [x for x in a[i + 1:k] if x not in known]
        v = [y for y in b[j + 1:m] if y not in taken]
        if len(u) == len(v) == k - i - 1 == m - j - 1:
            yield from zip(u, v)


class Build:
    def __init__(self, target):
        self.F = pickle.load(open(paths.work(target, "facts.pkl"), "rb"))
        self.img = bytes(pefile.PE(paths.exe(target), fast_load=True).get_memory_mapped_image())
        go = lambda y: virtuals.follow_thunk(self.img, y)
        self.calls = {x: [go(y) for y in f["calls"] if y in self.F] for x, f in self.F.items()}
        self.gives = {x: [y for y in f["refs"] if y in self.F] for x, f in self.F.items()}
        self.start = [v - BASE for v in facts.start_up(pefile.PE(paths.exe(target), fast_load=True)) if v - BASE in self.F]
        self.tables, self.at, self.within = collections.defaultdict(list), {}, collections.defaultdict(set)
        for v in read_tsv(paths.features(target, "vftables")):
            slots, k = [go(int(s, 16)) for s in v["slots"].split(",") if s], self.key(v["class"])
            self.tables[k, v["col_offset"]].append(slots)
            self.at[int(v["rva"], 16)] = k
            for y in slots:
                self.within[y].add(k)

    @staticmethod
    def key(cls):
        """Class name without what changes from build to build: the case and time stamp of an anonymous namespace."""
        return re.sub(r"(\.cpp)\d+", r"\1", norm(cls)).lower()

    def text(self, a):
        s = self.img[a:a + 60].split(b"\0")[0] if 0 < a < len(self.img) else b""
        return s if len(s) > 3 and all(32 <= c < 127 for c in s) else None


def contradicted(S, T, pairs):
    """Pairs whose masked parts say something else."""
    bad = {}
    for x, y in pairs.items():
        if S.within.get(x) and T.within.get(y) and not S.within[x] & T.within[y]:
            bad[x] = "sits in vtables of another class"
            continue
        a, b = S.F[x], T.F[y]
        good = wrong = 0
        if len(a["refs"]) == len(b["refs"]):
            for u, v in zip(a["refs"], b["refs"]):
                if u in S.at and v in T.at:
                    if S.at[u] != T.at[v]:
                        bad[x] = "stores the vtable of another class"
                elif S.text(u) and T.text(v):
                    good, wrong = good + (S.text(u) == T.text(v)), wrong + (S.text(u) != T.text(v))
        if len(a["calls"]) == len(b["calls"]):
            for u, v in zip(S.calls[x], T.calls[y]):
                if u in pairs:
                    good, wrong = good + (pairs[u] == v), wrong + (pairs[u] != v)
        if wrong > good:
            bad.setdefault(x, "texts or callees differ")
    return bad


def extend(S, T, pairs):
    """Votes for new pairs next to known ones."""
    votes, taken = collections.defaultdict(collections.Counter), set(pairs.values())
    for x, y in pairs.items():
        for a, b in ((S.calls, T.calls), (S.gives, T.gives)):
            for u, v in set(gaps(a.get(x, []), b.get(y, []), pairs, taken)):
                votes[u][v] += 1
    for u, v in gaps(S.start, T.start, pairs, taken):
        votes[u][v] += 1
    for k, a in S.tables.items():
        b = T.tables.get(k, [])
        if len(a) == len(b) == 1:
            for u, v in set(gaps(a[0], b[0], pairs, taken)):
                votes[u][v] += 2
    return votes


def statics(T, target):
    """Start-up and exit routines by role: the initializer table, what only its entries call, what is given to atexit."""
    out = {v - BASE: "$init" for v in facts.start_up(pefile.PE(paths.exe(target), fast_load=True)) if v - BASE in T.F}
    callers, refs = collections.defaultdict(set), collections.defaultdict(set)
    for x, f in T.F.items():
        for y in f["calls"]:
            callers[y].add(x)
        for y in f["refs"]:
            refs[y].add(x)
    bare = lambda y: T.F[y]["ret"] == 0 and not T.F[y]["ecx"] and not T.F[y]["edx"]
    for x in list(out):
        for y in T.F[x]["calls"]:
            if y in T.F and y not in out and callers[y] == {x} and not refs[y] and bare(y):
                out[y] = "$ctor"
    votes = collections.Counter(y for x in out for y in set(T.F[x]["calls"]) if any(r in T.F for r in T.F[x]["refs"]))
    atexit = votes.most_common(1)[0][0]
    for x, f in T.F.items():
        if atexit in f["calls"]:
            for y in f["refs"]:
                if y in T.F and y not in out and refs[y] == {x} and not callers[y] and bare(y):
                    out[y] = "$dtor"
    return out


def main(target, source, chain, *specs):
    S, T = Build(source), Build(target)
    votes = routes(chain, specs)
    p = {}
    sure = one_to_one([(c.most_common(1)[0][1], x, c.most_common(1)[0][0]) for x, c in votes.items() if len(c) == 1 and x in S.F and c.most_common(1)[0][0] in T.F])
    for x, y in sure.items():
        p[x] = 1.0 if votes[x][y] >= 3 else .8
    pairs, log = dict(sure), collections.Counter(routes=len(sure))
    barred = set()

    def weed():
        while bad := contradicted(S, T, pairs):
            log.update(bad.values())
            for x in bad:
                barred.add((x, pairs.pop(x))); p.pop(x)
    weed()
    for level in range(12):
        new = [(sum(c.values()), x, c.most_common(1)[0][0]) for x, c in extend(S, T, pairs).items() if len(c) == 1]
        size = lambda x, y: .4 < (S.F[x]["size"] + 24) / (T.F[y]["size"] + 24) < 2.5
        got = one_to_one([(s, x, y) for s, x, y in new if x in S.F and y in T.F and size(x, y) and (x, y) not in barred])
        n = {x: s for s, x, _ in new}
        for x, y in got.items():
            pairs[x], p[x] = y, .8 if n[x] >= 2 else .6
        log["extended"] += len(got)
        weed()
        if not got:
            break
    names = {int(r["rva"], 16): r for r in read_tsv(paths.maps(source, "names.tsv")) if r["kind"] == "func"}
    rows = {y: (p[x], x, names[x]) for x, y in pairs.items() if x in names}
    can = sorted(y for y, (q, x, r) in rows.items() if q == 1 and r["method"] == "read")
    held = set(random.Random(20021224).sample(can, min(HELD, len(can))))
    with open(paths.maps(target, "chain-names.tsv"), "w") as f:
        w = csv.writer(f, delimiter="\t", lineterminator="\n")
        w.writerow(["rva", "p", "name", "demangled", "map_id", "obj", "source_rva", "source_tier", "source_method"])
        for y in sorted(rows):
            q, x, r = rows[y]
            w.writerow([f"{y:x}", q, r["name"], r["demangled"], r["map_id"], r["obj"], f"{x:x}", r["tier"], r["method"]])
    with open(paths.work(target, "posterior.tsv"), "w") as f, open(paths.work(target, "inline.tsv"), "w") as g:
        head = "rva\tmap_id\tp\tsecond\tanchor\tname\n"
        f.write(head); g.write(head)
        for y in sorted(rows):
            q, x, r = rows[y]
            if r["map_id"]:
                q, a = (.9, "") if y in held else (q, "carried" if q == 1 else "")
                f.write(f"{y:x}\t{r['map_id']}\t{q}\t\t{a}\t{r['name']}\n")
    with open(paths.work(target, "held.tsv"), "w") as f:
        f.write("rva\n" + "".join(f"{y:x}\n" for y in sorted(held)))
    roles = statics(T, target)
    with open(paths.work(target, "statics.tsv"), "w") as f:
        f.write("rva\trole\n" + "".join(f"{y:x}\t{r}\n" for y, r in sorted(roles.items()) if y not in rows))
    log["static roles"] = len(roles)
    log.update({f"p {q}": 0 for q in (1.0, .8, .6)}); log.update(f"p {q}" for q, _, _ in rows.values())
    print(target, dict(log), "of", len(T.F), "functions; without a map symbol", sum(not r["map_id"] for _, _, r in rows.values()))


if __name__ == "__main__":
    main(*sys.argv[1:])
