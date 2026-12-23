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

A pair is dropped when the vtables it sits in or stores belong to other classes, when more of its texts and
callees disagree than agree, or when a member function pops other arguments and has quite another size. Other
arguments at a similar size are a changed signature: the pair stays, but only as a guess. So does a pair with less
than three quarters of its instructions in common; below .6 it is dropped. A pair also has to use the same variables and
to share a caller. What readers of the newer build
decided (maps/<target>/asm-reviews.tsv) stands, and helps to place its neighbours. The extension then finds the right partner. The lists are the calls of a function, the functions it hands to others (atexit), its vtables, and the start-up table.

  p 1.0  three or more routes, all ending at the same function
  p 0.8  fewer routes, one route of four or more that ends elsewhere, or an extension that two places support
  p 0.6  an extension that one place supports
Only p 1.0 counts as proven (asmview.py ANCHOR); HELD of those are kept open so that readers measure them.
"""
import bisect
import collections
import csv
import difflib
import functools
import os
import pickle
import random
import re
import sys

import capstone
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
        s = next(s for s in pefile.PE(paths.exe(target), fast_load=True).sections if s.Name.rstrip(b"\0") == b".data")
        self.data = s.VirtualAddress, s.VirtualAddress + s.Misc_VirtualSize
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
        self.callers = collections.defaultdict(set)
        for x, ys in self.calls.items():
            for y in ys:
                self.callers[y].add(x)
        self.vars = {x: [a for a in f["refs"] if self.variable(a)] for x, f in self.F.items()}
        self.stores = {x: frozenset(self.at[a] for a in f["refs"] if a in self.at) for x, f in self.F.items()}

    @functools.lru_cache(None)
    def code(self, x):
        """The first instructions without operands (and without the filler between functions); offsets of the members used."""
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        code = [i[2:] for i in md.disasm_lite(self.img[x:x + min(self.F[x]["size"], 1500)], x) if i[2] not in ("nop", "int3")]
        return [op for op, _ in code], [int(d, 0) for _, a in code for d in re.findall(r"\[e(?:[abcd]x|[sd]i) \+ (0x[0-9a-f]+|\d+)\]", a)]

    def ops(self, x):
        return self.code(x)[0]

    @staticmethod
    def key(cls):
        """Class name without what changes from build to build: the case and time stamp of an anonymous namespace."""
        return re.sub(r"(\.cpp)\d+", r"\1", norm(cls)).lower()

    def variable(self, a):
        """An address in .data that is neither a text nor a vftable."""
        return self.data[0] <= a < self.data[1] and a not in self.at and not self.text(a)

    def text(self, a):
        s = self.img[a:a + 60].split(b"\0")[0] if 0 < a < len(self.img) else b""
        return s if len(s) > 3 and all(32 <= c < 127 for c in s) else None


def other_arguments(S, T, x, y):
    """Do two member functions pop different argument bytes? (Free functions differ by calling convention.)"""
    a, b = S.F[x]["ret"], T.F[y]["ret"]
    return x in S.members and a >= 0 and b >= 0 and a != b


@functools.lru_cache(None)
def likeness(S, T, x, y):
    """Share of equal instructions, 0 to 1; None for bodies too small to tell.

    Measured on names that readers decided: from .75 on 257 of 259 pairs are right, below .6 one in three is wrong.
    """
    a, b = S.ops(x), T.ops(y)
    return difflib.SequenceMatcher(None, a, b, False).ratio() if len(a) > 7 else None


def alike(S, T, x, y, most):
    return 1 / most < (S.F[x]["size"] + 24) / (T.F[y]["size"] + 24) < most


def globals_of(S, T, pairs):
    """Variables of the source and their counterparts, by the votes of paired functions that name equally many.

    Every std::map type has its own end node, for example, which tells the many equal tree functions apart.
    """
    votes = collections.defaultdict(collections.Counter)
    for x, y in pairs.items():
        a, b = S.vars[x], T.vars[y]
        if a and len(a) == len(b) and (likeness(S, T, x, y) or 0) > .9:
            for u, v in set(zip(a, b)):
                votes[u][v] += 1
    return {u: c.most_common(1)[0][0] for u, c in votes.items() if c.most_common(1)[0][1] >= max(3, .8 * sum(c.values()))}


def members_of(S, T, pairs):
    """{(class, offset): offset here}: members move when a class grows, but all methods of a class agree where to."""
    votes = collections.defaultdict(collections.Counter)
    for x, y in pairs.items():
        if x in S.scope and (likeness(S, T, x, y) or 0) > .9:
            a, b = S.code(x)[1], T.code(y)[1]
            if len(a) == len(b):
                for u, v in set(zip(a, b)):
                    votes[S.scope[x], u][v] += 1
    return {u: c.most_common(1)[0][0] for u, c in votes.items() if c.most_common(1)[0][1] >= max(3, .8 * sum(c.values()))}


def contradicted(S, T, pairs):
    """Pairs whose masked parts say something else."""
    place = members_of(S, T, pairs)
    var, back = globals_of(S, T, pairs), {y: x for x, y in pairs.items()}
    bad = {}
    for x, y in pairs.items():
        if x in S.fixed:
            continue
        if (likeness(S, T, x, y) or 1) < .6:
            bad[x] = "has other instructions"
            continue
        if S.within.get(x) and T.within.get(y) and not S.within[x] & T.within[y]:
            bad[x] = "sits in vtables of another class"
            continue
        if x in S.free and T.within.get(y) and not S.within.get(x):
            bad[x] = "is not virtual, but the target is"
            continue
        if other_arguments(S, T, x, y) and not alike(S, T, x, y, 1.6):
            bad[x] = "pops other arguments"
            continue
        here, there = {pairs[c] for c in S.callers[x] if c in pairs}, {c for c in T.callers[y] if c in back}
        if here and there and not here & there:
            bad[x] = "has other callers"
            continue
        a, b = S.code(x)[1], T.code(y)[1]
        if x in S.scope and len(a) == len(b):
            known = [(place[S.scope[x], u], v) for u, v in zip(a, b) if (S.scope[x], u) in place]
            if 2 * sum(u != v for u, v in known) > len(known):
                bad[x] = "uses other members"
                continue
        a, b = S.F[x], T.F[y]
        good, wrong, other = 0, 0, []
        if len(a["refs"]) == len(b["refs"]):
            for u, v in zip(a["refs"], b["refs"]):
                if u in S.at and v in T.at:
                    if S.at[u] != T.at[v]:
                        bad[x] = "stores the vtable of another class"
                elif S.text(u) and T.text(v):
                    good, wrong = good + (S.text(u) == T.text(v)), wrong + (S.text(u) != T.text(v))
        if len(S.vars[x]) == len(T.vars[y]):
            for u, v in zip(S.vars[x], T.vars[y]):
                if u in var:
                    good, wrong = good + (var[u] == v), wrong + (var[u] != v)
                    other += [u] if var[u] != v else []
        if len(a["calls"]) == len(b["calls"]):
            for u, v in zip(S.calls[x], T.calls[y]):
                if u in pairs:
                    good, wrong = good + (pairs[u] == v), wrong + (pairs[u] != v)
        if wrong > good or other and wrong >= good:
            bad.setdefault(x, "uses other variables" if other else "texts or callees differ")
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


def same_variables(S, T, pairs):
    """Open functions with the same variables, vftables and instructions, one candidate on either side."""
    var, taken = globals_of(S, T, pairs), set(pairs.values())
    here = collections.defaultdict(list)
    for y, vs in T.vars.items():
        if (vs or T.stores[y]) and y not in taken:
            here[frozenset(vs), T.stores[y]].append(y)
    best = collections.defaultdict(list)
    for x, vs in S.vars.items():
        if (vs or S.stores[x]) and x not in pairs and all(v in var for v in vs):
            for y in here.get((frozenset(var[v] for v in vs), S.stores[x]), ()):
                if not other_arguments(S, T, x, y) and (l := likeness(S, T, x, y) or 0) >= .85:
                    best[x].append((l, y)); best[-y].append((l, x))
    clear = lambda c: len(c) == 1 or sorted(c)[-1][0] > sorted(c)[-2][0] + .04
    return {x: max(c)[1] for x, c in best.items() if x > 0 and clear(c) and clear(best[-max(c)[1]]) and max(best[-max(c)[1]])[1] == x}


def twins(S, T, pairs, names):
    """Methods of a class that differ only in the member they use, such as its setters: members keep their order.

    Looked for between the counterparts of the file's functions before and after them; the place must say the same.
    """
    alike, here, order = collections.defaultdict(list), collections.defaultdict(list), sorted(S.F)
    shape = lambda B, x: (tuple(B.code(x)[0]), len(B.code(x)[1]))
    for x in S.scope:
        if x in S.F and len(S.code(x)[0]) >= 5:
            alike[shape(S, x), S.scope[x], names[x]["obj"]].append(x)
    alike = {k: sorted(xs) for k, xs in alike.items() if len(xs) > 1}
    shapes = {k for k, _, _ in alike}
    for y in sorted(T.F):
        if (k := shape(T, y)) in shapes:
            here[k].append(y)

    def beside(x, way, obj):
        i = bisect.bisect_left(order, x) + way
        for z in order[i:i + 12] if way > 0 else order[max(0, i - 11):i + 1][::-1]:
            if z in pairs and z in names and names[z]["obj"] == obj:
                return pairs[z]

    out = {}
    for (k, _, obj), xs in alike.items():
        low, high = beside(xs[0], -1, obj), beside(xs[-1], 1, obj)
        if low is None or high is None or not low < high < low + 0x8000:
            continue
        ys = [y for y in here[k] if low < y < high]
        a, b = [S.code(x)[1] for x in xs], [T.code(y)[1] for y in ys]
        ranks = [[sorted(m).index(o) for o in m] for m in (a, b)]
        if ranks[0] == ranks[1] and len(set(ranks[0])) == len(xs):
            out.update(zip(xs, ys))
    return out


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


def fixed(target, names):
    """Pairs that readers of the target decided, by map id; and the functions they found to be new, which have none."""
    p = paths.maps(target, "asm-reviews.tsv")
    ids = collections.defaultdict(list)
    for x, r in names.items():
        if r["map_id"]:
            ids[r["map_id"]].append(x)
    all_rows = read_tsv(p) if os.path.exists(p) else []
    rows = [r for r in all_rows if r["verdict"] in ("confirmed", "renamed", "changed")]
    count = collections.Counter(r["map_id"] for r in rows)
    pairs = {ids[r["map_id"]][0]: int(r["rva"], 16) for r in rows if len(ids[r["map_id"]]) == 1 and count[r["map_id"]] == 1}
    return pairs, {int(r["rva"], 16) for r in all_rows if r["verdict"] == "new" and not r["map_id"]}


def moved(pairs, p, names, merged):
    """Bodies that stand for several functions and lie among another file's functions than in the source: {x: files here}.

    The linker keeps one copy of equal bodies, and a newer build may keep another one.
    """
    objs = [(y, names[x]["obj"]) for x, y in sorted(pairs.items(), key=lambda q: q[1]) if x in names and p[x] == 1]
    at = [y for y, _ in objs]
    out = {}
    for x, y in pairs.items():
        if x in merged and x in names:
            i = bisect.bisect_left(at, y)
            near = collections.Counter(o for a, o in objs[max(0, i - 6):i + 7] if a != y)
            if near and names[x]["obj"] not in near:
                out[x] = near
    return out


def main(target, source, chain, *specs):
    S, T = Build(source), Build(target)
    names = {int(r["rva"], 16): r for r in read_tsv(paths.maps(source, "names.tsv")) if r["kind"] == "func"}
    S.free = {x for x, r in names.items() if r["demangled"] and "virtual" not in r["demangled"] and "deleting dtor" not in r["demangled"]}
    S.scope = {x: re.sub(r"\(.*", "", r["demangled"].split("__thiscall ")[1]).rpartition("::")[0]
               for x, r in names.items() if "__thiscall " in r["demangled"] and "`" not in r["demangled"]}
    S.members = {x for x, r in names.items() if "__thiscall" in r["demangled"]}
    S.fixed, unpaired = fixed(target, names)
    votes = routes(chain, specs)
    p = {}
    clear = lambda c: len(c) == 1 or c.most_common(2)[0][1] >= 3 and c.most_common(2)[1][1] == 1
    sure = one_to_one([(c.most_common(1)[0][1], x, c.most_common(1)[0][0]) for x, c in votes.items() if clear(c) and x in S.F and c.most_common(1)[0][0] in T.F])
    for x, y in sure.items():
        p[x] = 1.0 if votes[x][y] >= 3 and len(votes[x]) == 1 else .8
    decided = set(S.fixed.values()) | unpaired
    sure = {**{x: y for x, y in sure.items() if y not in decided}, **S.fixed}
    p.update(dict.fromkeys(S.fixed, 1.0))
    p = {x: p[x] for x in sure}
    pairs, log = dict(sure), collections.Counter(routes=len(sure), read=len(S.fixed))
    barred = set()

    def weed():
        while bad := contradicted(S, T, pairs):
            log.update(bad.values())
            for x in bad:
                barred.add((x, pairs.pop(x))); p.pop(x)
    weed()
    for level in range(12):
        new = [(sum(c.values()), x, c.most_common(1)[0][0]) for x, c in extend(S, T, pairs).items() if len(c) == 1]
        got = one_to_one([(s, x, y) for s, x, y in new if x in S.F and y in T.F and alike(S, T, x, y, 2.5) and (x, y) not in barred and y not in unpaired])
        n = {x: s for s, x, _ in new}
        for x, y in got.items():
            pairs[x], p[x] = y, .8 if n[x] >= 2 else .6
        log["extended"] += len(got)
        weed()
        also = {x: y for x, y in same_variables(S, T, pairs).items() if (x, y) not in barred and y not in unpaired}
        for x, y in also.items():
            pairs[x], p[x] = y, .8
        log["same variables"] += len(also)
        weed()
        if not got and not also:
            break
    back = {y: x for x, y in pairs.items()}
    for x, y in twins(S, T, pairs, names).items():
        if x not in S.fixed and y not in decided and pairs.get(x) != y:
            log["twins", "other" if x in pairs or y in back else "new"] += 1
            if y in back and pairs.get(back[y]) == y:
                pairs.pop(back[y]); p.pop(back[y])
            pairs[x], p[x] = y, .8
    for x, y in pairs.items():
        if x not in S.fixed and (other_arguments(S, T, x, y) or (likeness(S, T, x, y) or 1) < .75):
            p[x] = .6
        elif x not in S.fixed and x in names and "bitset<" in names[x]["demangled"]:
            p[x] = min(p[x], .8)                                   # sized by an enumeration, which a newer build may extend
    tips = paths.work(target, "leads.tsv")                 # a reader of another packet doubted these
    doubted = {int(r["rva"], 16) for r in read_tsv(tips)} if os.path.exists(tips) else set()
    p.update({x: min(p[x], .8) for x, y in pairs.items() if y in doubted and x not in S.fixed})
    also = {int(r["rva"], 16): r["also"].split(",") for r in read_tsv(paths.maps(source, "asm-reviews.tsv")) if r["also"]}
    syms = {s["id"]: s for s in read_tsv(paths.symbols("symbols.tsv"))}
    for x, near in moved(pairs, p, names, also).items():
        if x in S.fixed:
            continue
        p[x] = min(p[x], .8)
        here = [i for i in also[x] if i in syms and syms[i]["obj"] in near]
        log["merged body among another file's functions", "named for that file" if len(here) == 1 and near[syms[here[0]]["obj"]] > 2 else "old name"] += 1
        if len(here) == 1 and near[syms[here[0]]["obj"]] > 2:
            q = syms[here[0]]
            names[x] = dict(names[x], name=q["mangled"], demangled=q["demangled"], map_id=q["id"], obj=q["obj"])
    rows = {y: (p[x], x, names[x]) for x, y in pairs.items() if x in names}
    can = sorted(y for y, (q, x, r) in rows.items() if q == 1 and r["method"] == "read")
    held = set(random.Random(20021224).sample(can, min(HELD, len(can))))
    with open(paths.maps(target, "chain-names.tsv"), "w") as f:
        w = csv.writer(f, delimiter="\t", lineterminator="\n")
        w.writerow(["rva", "p", "name", "demangled", "map_id", "obj", "source_rva", "source_tier", "source_method", "note"])
        for y in sorted(rows):
            q, x, r = rows[y]
            w.writerow([f"{y:x}", q, r["name"], r["demangled"], r["map_id"], r["obj"], f"{x:x}", r["tier"], r["method"],
                        f"argument bytes {S.F[x]['ret']} there, {T.F[y]['ret']} here" if other_arguments(S, T, x, y) else ""])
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
