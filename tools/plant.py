#!/usr/bin/env python3
"""Plant mistakes that measure how carefully the readers check (tools/READING.md).

usage: plant.py <target_id> PAIRS
reads  work/<target>/held.tsv (proven names that are shown as guesses), packets.tsv
writes work/<target>/.planted/controls.tsv: rva, shown (the id the reader sees), true_guess, p, as (whose hints are shown)

Two held functions of one packet swap their names when a glance cannot tell them apart: same `ret N`, both
inline or both ordinary, sizes within a factor of three. Every held function gets a probability like the real guesses.
"""
import bisect
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
os.environ["HOMM4_NO_CONTROLS"] = "1"
import asmview  # noqa: E402
import paths  # noqa: E402
from match_vftables import read_tsv  # noqa: E402


def main(target, pairs):
    V, rnd = asmview.View(target), random.Random(20021028)
    held = [int(r["rva"], 16) for r in read_tsv(paths.work(target, "held.tsv"))]
    held = [x for x in held if x in V.name and x not in V.reviewed]
    rows = sorted((int(r["first"], 16), int(r["last"], 16), r["packet"]) for r in read_tsv(paths.work(target, "packets.tsv")))
    packet = lambda x: next((k for a, b, k in rows[max(0, bisect.bisect_right(rows, (x, 1 << 40)) - 3):][:4] if a <= x <= b), None)
    kind = lambda x: (packet(x), V.F[x]["ret"], V.cat[V.name[x]] == "inline")
    near = lambda a, b: V.F[a]["size"] < 3 * V.F[b]["size"] and V.F[b]["size"] < 3 * V.F[a]["size"]
    shown = {x: x for x in held}
    order = rnd.sample(held, len(held))
    for x in order:
        y = next((y for y in order if y != x and shown[x] == x and shown[y] == y and kind(x) == kind(y) and near(x, y)), None)
        if y and pairs:
            shown[x], shown[y], pairs = y, x, pairs - 1
    os.makedirs(os.path.dirname(paths.work(target, ".planted/x")), exist_ok=True)
    with open(paths.work(target, ".planted/controls.tsv"), "w") as f:
        f.write("rva\tshown\ttrue_guess\tp\tas\n")
        for x, y in sorted(shown.items()):
            f.write(f"{x:x}\t{V.name[y]}\t{V.name[x]}\t{rnd.choice(['0.60', '0.60', '0.80'])}\t{y:x}\n")
    print(sum(x != y for x, y in shown.items()), "swapped,", sum(x == y for x, y in shown.items()), "left right")


if __name__ == "__main__":
    main(sys.argv[1], int(sys.argv[2]))
