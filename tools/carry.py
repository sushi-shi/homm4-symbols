#!/usr/bin/env python3
"""Carry CHT 1.x function names to another build through several chains of builds.

usage: carry.py CHAIN_DIR TARGET_ID LAST ROUTE...     ROUTE: cht,ru,us22,cmp
reads  CHAIN_DIR/<a>__<b>.tsv (chain.py), maps/cht-1.x/names.tsv, work/*/virtuals.tsv
writes maps/<TARGET_ID>/chain-names.tsv

A name needs at least MIN_ROUTES routes, all ending at the same function. Tiers:
  B  the name is an identified virtual method (virtuals.py) in at least two classes, or was A/B
  C  the source name was C
  D  the source name is itself an unreviewed proposal: the function correspondence is
     supported by the routes, the name is not
Exact names withdrawn by maps/<TARGET_ID>/reviews.tsv or maps/cht-1.x/reviews.tsv stay withdrawn.
"""
import collections
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import paths  # noqa: E402
from match_vftables import read_tsv  # noqa: E402

MIN_ROUTES = 3
BASE = 0x400000


def deleting(m):
    return m[4:] if m.startswith(("??_G", "??_E")) else None


def same(a, b):
    """Scalar and vector deleting destructors of a class share one retail function."""
    return a == b or (deleting(a) is not None and deleting(a) == deleting(b))


def main(chain, target, *routes):
    syms = {s["id"]: s for s in read_tsv(paths.symbols("symbols.tsv"))}
    solver = {int(r["rva"], 16): r for r in read_tsv(paths.work("cht-1.x", "virtuals.tsv"))}
    own = {int(r["rva"], 16): r for r in read_tsv(paths.work(target, "virtuals.tsv"))}
    names, fixed = {}, 0
    for r in read_tsv(paths.maps("cht-1.x", "names.tsv")):
        if r["kind"] == "func":
            names[int(r["rva"], 16)] = [r["map_id"], r["name"], r["tier"], r["method"]]
    for rva, r in solver.items():
        old = names.get(rva)
        strong = int(r["classes"]) > 1
        if old and same(old[1], r["name"]):
            if strong and old[2] in "CD":
                old[2], old[3] = "B", old[3] + "+override-pattern"
        elif strong and (old is None or old[2] == "D"):
            names[rva] = [r["map_id"], r["name"], "B", "override-pattern"]
            fixed += 1
    # one name, one function: the better supported claim keeps it
    owner = {}
    for rva, (mid, name, tier, _) in sorted(names.items(), key=lambda t: t[1][2]):
        owner.setdefault(mid, rva)
    names = {rva: v for rva, v in names.items() if owner[v[0]] == rva}

    edges, votes = {}, collections.defaultdict(collections.Counter)
    for route in routes:
        steps = route.split(",")
        cur = {rva: rva for rva in names}
        for e in zip(steps, steps[1:]):
            if e not in edges:
                edges[e] = {int(r["a_va"], 16) - BASE: int(r["b_va"], 16) - BASE
                            for r in read_tsv(f"{chain}/{e[0]}__{e[1]}.tsv")}
            cur = {x: edges[e][y] for x, y in cur.items() if y in edges[e]}
        for x, y in cur.items():
            votes[x][y] += 1
    held = set()
    for t in ("cht-1.x", target):
        for r in read_tsv(paths.maps(t, "reviews.tsv")):
            if r["action"] == "withhold":
                held.add((r["map_id"], r["name"]))
    out, stat = {}, collections.Counter(corrected=fixed)
    for x, c in votes.items():
        y, n = c.most_common(1)[0]
        mid, name, tier, method = names[x]
        if len(c) > 1 or n < MIN_ROUTES:
            stat["routes disagree or too few"] += 1
        elif (mid, name) in held:
            stat["withdrawn by review"] += 1
        elif y in out:
            stat["target claimed twice"] += 1
        else:
            out[y] = (mid, name, {"A": "B"}.get(tier, tier), method, n, x)
    agree = collections.Counter()
    for y, (mid, name, tier, *_) in out.items():
        if y in own:
            agree[tier, same(own[y]["name"], name)] += 1
    clash = {y for y in out if y in own and int(own[y]["classes"]) > 1 and not same(own[y]["name"], out[y][1])}
    with open(paths.maps(target, "chain-names.tsv"), "w") as f:
        f.write("rva\ttier\tname\tdemangled\tmap_id\tobj\troutes\tcht_rva\tsource_method\n")
        for y in sorted(out):
            mid, name, tier, method, n, x = out[y]
            if y in clash:
                continue
            s = syms.get(mid, {})
            f.write(f"{y:x}\t{tier}\t{name}\t{s.get('demangled', '')}\t{mid}\t{s.get('obj', '')}\t{n}\t{x:x}\t{method}\n")
            stat["tier " + tier] += 1
    stat["dropped, target vftables disagree"] = len(clash)
    print(dict(stat))
    print("against the target's own vftable solution (tier, agrees):", sorted(agree.items()))


if __name__ == "__main__":
    main(*sys.argv[1:])
