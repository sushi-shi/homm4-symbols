#!/usr/bin/env python3
"""Merge the readers' verdict files and measure how carefully the code was read.

usage: verdicts.py <target_id> score [WAVE | WAVE/NNN...]     grade files against planted mistakes and guesses
       verdicts.py <target_id> merge              write maps/<target>/asm-reviews.tsv

A planted mistake shows a function under its neighbour's name (work/<target>/.planted/controls.tsv):
  caught   the reader gave another name, rejected it, or left it undecided
  solved   ... and gave the name the matcher really had
  missed   the reader confirmed the swapped name
"""
import collections
import glob
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import paths  # noqa: E402
from match_vftables import read_tsv  # noqa: E402


def files(target, only=()):
    out = sorted(glob.glob(os.path.join(os.path.dirname(paths.work(target, "verdicts/x")), "*", "*.tsv")))
    return [p for p in out if not only or tag(p) in only or tag(p).split("/")[0] in only]


def tag(p):
    """work/<target>/verdicts/2/017.tsv -> 2/017 (wave/packet)"""
    return "/".join(p[:-4].split("/")[-2:])


def score(target, only):
    p = paths.work(target, ".planted/controls.tsv")
    ctl = {int(r["rva"], 16): r for r in read_tsv(p)} if os.path.exists(p) else {}
    guess = {}
    for f in ("posterior", "inline"):
        for r in read_tsv(paths.work(target, f + ".tsv")):
            x, p = int(r["rva"], 16), float(r["p"])
            if p > guess.get(x, (0,))[0]:
                guess[x] = (p, r["map_id"], r["anchor"])
    planted, kept, bins = collections.Counter(), collections.Counter(), collections.defaultdict(collections.Counter)
    for path in files(target, only):
        n = collections.Counter()
        for r in read_tsv(path):
            x = int(r["rva"], 16)
            n[r["verdict"]] += 1
            ids = {r["map_id"]} | set((r["also"] or "").split(","))
            if x in ctl and ctl[x]["shown"] == ctl[x]["true_guess"]:
                kept["right" if ctl[x]["true_guess"] in ids and r["verdict"] in ("confirmed", "renamed", "changed") else r["verdict"]] += 1
                if ctl[x]["true_guess"] not in ids:
                    print(f"  proven {x:x} in {tag(path)}: {r['verdict']} {r['map_id']} instead of {ctl[x]['true_guess']} ({r['evidence'][:110]})")
                continue
            if x in ctl:
                k = "missed" if r["verdict"] == "confirmed" or r["map_id"] == ctl[x]["shown"] and r["verdict"] == "renamed" else \
                    "solved" if ctl[x]["true_guess"] in ids and r["verdict"] == "renamed" else "caught"
                planted[k] += 1
                print(f"  planted {x:x} in {tag(path)}: {k} ({r['verdict']}: {r['evidence'][:110]})")
                continue
            p, i, anchor = guess.get(x, (0, "", ""))
            b = "anchor" if anchor else "p>=.99" if p >= .99 else "p>=.95" if p >= .95 else "p>=.9" if p >= .9 else "p>=.5" if p >= .5 else "p<.5" if p else "no guess"
            named = r["verdict"] in ("confirmed", "renamed", "changed", "new")
            bins[b]["named" if named and not i else "guess right" if named and i in ids else "other name" if named else r["verdict"]] += 1
        print(tag(path), dict(n))
    print("planted mistakes:", dict(planted), " proven names shown as guesses:", dict(kept))
    for b in ("anchor", "p>=.99", "p>=.95", "p>=.9", "p>=.5", "p<.5", "no guess"):
        c = bins[b]
        d = c["guess right"] + c["other name"] + c["rejected"]
        print(f"{b:9} {sum(c.values()):5}  guess right {c['guess right']:5}  other name {c["other name"] + c["named"]:4}  rejected {c['rejected']:4}  unsure {c['unsure']:4}"
              + (f"   right when decided {c['guess right'] / d:.3f}" if d and b != "no guess" else ""))


def merge(target):
    rows, seen = {}, {}
    for path in files(target):
        for r in read_tsv(path):
            x = int(r["rva"], 16)
            r["packet"] = tag(path)
            rows[x] = r
    clash = 0
    for x, r in sorted(rows.items()):
        if r["verdict"] in ("confirmed", "renamed", "changed"):
            if r["map_id"] in seen:
                clash += 1
                print(f"id {r['map_id']} claimed by {seen[r['map_id']]:x} and {x:x}")
            seen[r["map_id"]] = x
    sha = paths.target_meta(target)["sha256"]
    with open(paths.maps(target, "asm-reviews.tsv"), "w") as fh:
        own = any(r.get("name") for r in rows.values())             # names for functions the map does not know
        fh.write("rva\tverdict\tmap_id\talso\tpacket\texe_sha256\t" + "name\t" * own + "evidence\n")
        for x, r in sorted(rows.items()):
            fh.write(f"{x:x}\t{r['verdict']}\t{r['map_id']}\t{r['also'] or ''}\t{r['packet']}\t{sha[:16]}\t{(r.get('name') or '') + chr(9) if own else ''}{r['evidence']}\n")
    print(len(rows), "verdicts,", len(seen), "names,", clash, "clashes")


if __name__ == "__main__":
    match sys.argv[1:]:
        case [target, "score", *packets]:
            score(target, packets)
        case [target, "merge"]:
            merge(target)
        case _:
            sys.exit(__doc__)
