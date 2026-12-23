#!/usr/bin/env python3
"""Names for ghidra/DecompileAll.java.

usage: decomp_names.py <target_id> [min_p]      writes work/<target>/decomp-names.tsv
Every function start of facts.py is listed, so Ghidra creates the ones it missed. Accepted
review verdicts (maps/<target>/asm-reviews.tsv) beat the probability of posterior.py.
"""
import csv
import os
import pickle
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import paths  # noqa: E402
import virtuals  # noqa: E402
from match_vftables import read_tsv  # noqa: E402


def main(target, min_p=0.9):
    syms = {s["id"]: s for s in read_tsv(paths.symbols("symbols.tsv"))}
    facts = pickle.load(open(paths.work(target, "facts.pkl"), "rb"))
    name = {}
    for f in ("posterior", "inline"):
        for r in read_tsv(paths.work(target, f + ".tsv")):
            if float(r["p"]) >= min_p:
                name[int(r["rva"], 16)] = r["map_id"]
    rev = paths.maps(target, "asm-reviews.tsv")
    read = set()
    if os.path.exists(rev):
        for r in read_tsv(rev):
            read.add(int(r["rva"], 16))
            if r["verdict"] in ("confirmed", "renamed"):
                name = {k: v for k, v in name.items() if v != r["map_id"]}
                name[int(r["rva"], 16)] = r["map_id"]
            elif r["verdict"] == "rejected":
                name.pop(int(r["rva"], 16), None)
    lib = {}
    p = paths.work(target, "libs.tsv")
    for r in read_tsv(p) if os.path.exists(p) else ():
        lib[int(r["rva"], 16)] = r["name"]
        name.pop(int(r["rva"], 16), None)
    p = paths.work(target, "atexit.tsv")
    for r in read_tsv(p) if os.path.exists(p) else ():
        name.setdefault(int(r["rva"], 16), r["map_id"])
    # the C the readers see must carry the planted mistakes too, or it gives them away
    p = paths.work(target, ".planted/controls.tsv")
    if os.path.exists(p) and "HOMM4_NO_CONTROLS" not in os.environ:
        for r in read_tsv(p):
            if int(r["rva"], 16) not in read:
                name[int(r["rva"], 16)] = r["shown"]
    fastcall = paths.target_meta(target).get("calling_convention", "fastcall") == "fastcall"
    with open(paths.work(target, "decomp-names.tmp"), "w") as fh:
        fh.write("rva\tkind\tname\tconv\n")
        for rva in sorted(set(facts) | set(name) | set(lib)):
            s = syms.get(name.get(rva))
            fast = fastcall and s is not None and not s["lib"] and "__cdecl" in s["demangled"] and "..." not in s["demangled"]
            m = s["mangled"] if s else lib.get(rva, "")
            if s and m.startswith("_$E"):
                m = f"{m}_{s['obj'].replace('.obj', '')}"
            fh.write(f"{rva:x}\tfunc\t{m}\t{'fast' if fast else ''}\n")
        for v in read_tsv(paths.features(target, "vftables")):
            if v["map_name"]:
                fh.write(f"{v['rva']}\tdata\t{v['map_name']}\t\n")
        ids = {}
        for s in syms.values():
            if s["kind"] == "data":
                ids.setdefault(s["mangled"], s)
        for r in read_tsv(paths.work(target, "dyninit.tsv")):
            if r["role"] == "global" and r["mangled"] in ids:
                fh.write(f"{int(r['rva'], 16):x}\tdata\t{r['mangled']}\t\n")
    os.replace(paths.work(target, "decomp-names.tmp"), paths.work(target, "decomp-names.tsv"))
    print(target, len(set(name) | set(lib)), "functions named of", len(facts))


if __name__ == "__main__":
    main(sys.argv[1], *(float(x) for x in sys.argv[2:]))
