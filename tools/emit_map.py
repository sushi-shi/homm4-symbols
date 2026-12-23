#!/usr/bin/env python3
"""Write the complete map for a target: maps/<target>/names.tsv.

usage: emit_map.py <target_id> [--structural-only | --source <retail_source>]
reads work/<target>/{align,align_novft,vftables}.tsv, dyninit_join and rtti_join pairs,
      symbols/symbols.tsv, maps/<target>/manual.tsv and reviews.tsv (optional)

A target whose functions were named by reading (maps/<target>/asm-reviews.tsv) takes its function
names from there, from the exact static-init pairs and from the library matches; no alignment is used.

--structural-only verifies the exe hash and emits checked RTTI data/primary vftables
without reading alignments, static-init pairs, or manual overrides.
For target.json source != map, the default combines these structures with validated
retail assembly transfers, capped by the source tier and held-out stability.
Review vetoes/caps run last, including after manual overrides. --reviews-only applies
them to the current map without regenerating the alignment proposals.

names.tsv columns:
  rva, size, kind (func|vftable|data), tier, name (mangled, or an owner-based name for
  static-init routines), demangled, method, evidence, map_id (symbols.tsv id), map_va,
  obj, score, via (empty for names taken straight from the map)

Tiers:
  A  exact structural evidence: vftable slot, vptr store, .CRT$XCU slot, paired vftable
     by RTTI name; no ret N contradiction
  B  ordered match with ret N agreement (non-zero), stable without vftable evidence;
     static-init pieces (ctor/atexit/dtor) of an XCU slot; vftables paired by order
  C  uncertain name (reviewed unresolved when the D policy is enabled)
  D  unreviewed function proposal, not a best guess
Named by reading: A read from the code, identical library bytes, or a thunk of such a function; B a library
function named by its relocations or callers, static-init pieces; C a reader was unsure or the owner of a static is.
"""
import argparse
import bisect
import collections
import csv
import hashlib
import json
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import dyninit_join  # noqa: E402
from dyninit_join import FUNC_ROLES  # noqa: E402
import paths  # noqa: E402
import rtti_join  # noqa: E402

COLUMNS = ["rva", "size", "kind", "tier", "name", "demangled", "method", "evidence",
           "map_id", "map_va", "obj", "score", "via"]
TIERS = "ABCD"


def read_tsv(path):
    with open(path) as f:
        return list(csv.DictReader(f, delimiter="\t"))


def apply_reviews(target, rows):
    """Apply manual vetoes/caps to exact identities; a review never promotes a tier."""
    filename = paths.maps(target, "reviews.tsv")
    unreviewed_d = paths.target_meta(target).get("unreviewed_function_tier") == "D"
    structural = {}
    if paths.target_meta(target).get("vftable_function_recovery") and any(r.get('kind') == 'func' for r in rows.values()):
        from vftable_functions import load_checked
        structural = load_checked(target)
    if not os.path.exists(filename) and not unreviewed_d and not structural:
        return rows
    with open(paths.exe(target), "rb") as f:
        actual = hashlib.file_digest(f, "sha256").hexdigest()
    if actual != paths.target_meta(target)["sha256"]:
        raise ValueError("target executable SHA-256 differs from target.json")
    reviews = read_tsv(filename) if os.path.exists(filename) else []
    seen = set()
    result = {rva: dict(row) for rva, row in rows.items()}
    for rva, row in result.items():
        certificate = structural.get((rva, row['map_id'], row['name']))
        if row.get('kind') != 'func' or not certificate:
            continue
        row['tier'] = 'A'
        # Regeneration may start from the published D map. Preserve its original
        # alignment evidence, but remove the classification this certificate replaces.
        parts = [p for p in row['evidence'].split(';')
                 if p not in ('review-status=unreviewed', 'classification=D:not-a-best-guess')]
        marker = 'vftable-certificate=' + certificate['rva'] + ':' + certificate['map_id']
        if marker not in parts:
            parts += [marker, certificate['evidence']]
        row['evidence'] = ';'.join(parts)
    for review in reviews:
        if review["exe_sha256"] != actual:
            raise ValueError("manual review executable SHA-256 mismatch")
        if review["action"] not in ("keep", "cap-C", "withhold") or not review["evidence"]:
            raise ValueError("manual review requires a valid action and evidence")
        key = (int(review["rva"], 16), review["map_id"], review["name"])
        if key in seen:
            raise ValueError("duplicate manual review identity")
        seen.add(key)
        r = result.get(key[0])
        # Missing/replaced proposals are fine: never apply a verdict to a new identity.
        if not r or (r["map_id"], r["name"]) != key[1:]:
            continue
        if review["action"] == "withhold":
            del result[key[0]]
        elif review["action"] == "cap-C":
            r["tier"] = max(r["tier"], "C")
            marker = "manual-review=" + review["case_id"] + ":unresolved"
            if marker not in r["evidence"].split(";"):
                r["evidence"] = ";".join(filter(None, (r["evidence"], marker)))
    if unreviewed_d:
        for rva, r in result.items():
            key = (rva, r['map_id'], r['name'])
            if r["kind"] == "func" and key not in seen and key not in structural:
                r["tier"] = "D"
                marker = "review-status=unreviewed;classification=D:not-a-best-guess"
                if "review-status=unreviewed" not in r["evidence"].split(";"):
                    r["evidence"] = ";".join(filter(None, (r["evidence"], marker)))
    return result


def write_names(target, rows):
    with open(paths.maps(target, "names.tsv"), "w") as f:
        f.write("\t".join(COLUMNS) + "\n")
        for rva in sorted(rows):
            r = dict(rows[rva], rva=f"{rva:x}")
            f.write("\t".join(str(r[c]) for c in COLUMNS) + "\n")
    from collections import Counter
    print(f"{len(rows)} names -> maps/{target}/names.tsv",
          dict(sorted(Counter((r["kind"], r["tier"]) for r in rows.values()).items())), file=sys.stderr)


def finish(target, rows):
    if paths.target_meta(target).get('vftable_function_recovery') and any(r.get('kind') == 'func' for r in rows.values()):
        from vftable_functions import main as recover
        recover(target, [dict(r, rva=f'{rva:x}') for rva, r in rows.items()])
    write_names(target, apply_reviews(target, rows))


def by_text(target, source):
    """Start-up routines of both builds that mention the same text; a text of one variable is a safe key, its number is not.

      source  adventure_frame#30  "game_menu"              target  #26  "quit"         (new)
              adventure_frame#31  "system_menu"                    #27  "game_menu"    = #30 there
    -> pairs to add, and {rva: text} here, {map id: text} there to refuse names that were given by number
    """
    key = {}
    for t in (source, target):
        slots, text = collections.defaultdict(lambda: collections.defaultdict(list)), {}
        for r in read_tsv(paths.work(t, "dyninit.tsv")):
            slots[r["slot"]][r["role"]].append(int(r["rva"], 16))
            text[r["slot"]] = text.get(r["slot"]) or r["hint"]
        key[t] = slots, text
    was = {(r["kind"], int(r["rva"], 16)): r for r in read_tsv(paths.maps(source, "names.tsv"))}
    kind = lambda role: "data" if role == "global" else "func"
    here = {x: key[target][1][s] for s, q in key[target][0].items() for xs in q.values() for x in xs}
    there = {was[kind(role), x]["map_id"]: key[source][1][s] for s, q in key[source][0].items()
             for role, xs in q.items() for x in xs if (kind(role), x) in was}
    only = {}
    for t, (_, text) in key.items():
        count = collections.Counter(text.values())
        only[t] = {v: s for s, v in text.items() if v and count[v] == 1}
    pairs = []
    for v in only[source].keys() & only[target].keys():
        a, b = key[source][0][only[source][v]], key[target][0][only[target][v]]
        for role in sorted(FUNC_ROLES & a.keys() & b.keys()):
            r = was.get(("func", a[role][0]))
            if len(a[role]) == len(b[role]) == 1 and r and r["map_id"]:
                pairs.append(dict(map_id=r["map_id"], rva=b[role][0], role=role, conf=max(r["tier"], "B"), text=v,
                                  name="" if r["demangled"] else r["name"]))
    return pairs, here, there


def built_globals(target, source, rows):
    """Globals of a target whose start-up functions have carried names: a global is what its start-up function builds.

      source  $init (map id) -- slot -- global `?k_font@@...`
                 | same map id
      target  $init          -- slot -- the same global
    """
    ids = {s["mangled"]: s["id"] for s in read_tsv(paths.symbols("symbols.tsv")) if s["kind"] == "data"}
    init, names = {}, {}
    for t in (source, target):
        by = {}
        for r in read_tsv(paths.work(t, "dyninit.tsv")):
            by.setdefault(r["slot"], {}).setdefault(r["role"], []).append(r)
        init[t] = [(int(q["init"][0]["rva"], 16), q["global"][0]) for q in by.values() if len(q.get("init", ())) == len(q.get("global", ())) == 1]
    was = {int(r["rva"], 16): r for r in read_tsv(paths.maps(source, "names.tsv")) if r["kind"] == "func"}
    for x, g in init[source]:
        if x in was and g["mangled"] in ids:
            names[was[x]["map_id"]] = (ids[g["mangled"]], g["conf"] or "C")
    out = []
    for x, g in init[target]:
        if x in rows and rows[x]["map_id"] in names:
            i, conf = names[rows[x]["map_id"]]
            out.append(dict(map_id=i, rva=int(g["rva"], 16), kind="data", role="global", name="", conf=max(conf, rows[x]["tier"]),
                            **{"from": f"built by the start-up function {x:x}"}))
    return out


def place_template_statics(rows, syms):
    """Correct the file of start-up functions for template statics (`X$tinit`): one stands behind its file's last function.

        footprint.obj  | functions | $tinit |  font... would come before it: files are linked in alphabetical order
        foreign_...obj | functions | $tinit |

    More of them before the next known file belong to files without a known function: they get no file.
    """
    of = {r["sema"]: r["id"] for r in read_tsv(paths.symbols("dyninit.tsv")) if r["role"] == "tinit"}
    stem = lambda o: o.removesuffix(".obj")
    plain = [(x, stem(r["obj"])) for x, r in sorted(rows.items())
             if r["kind"] == "func" and r["tier"] in "AB" and "$" not in r["name"] and r["map_id"]
             and not syms[r["map_id"]]["lib"] and syms[r["map_id"]]["inline"] == syms[r["map_id"]]["static"] == "0"]
    tails, last, back = [], [], []                            # the longest run in alphabetical order; the rest is misnamed
    for i, (_, o) in enumerate(plain):
        k = bisect.bisect_right(tails, o)
        back.append(last[k - 1] if k else None)
        tails[k:k + 1], last[k:k + 1] = [o], [i]
    run, i = [], last[-1] if last else None
    while i is not None:
        run.append(plain[i]); i = back[i]
    run.reverse()
    log = collections.Counter()
    taken = {r["name"] for r in rows.values() if r["kind"] == "func"}
    for x, r in sorted(rows.items()):
        m = re.fullmatch(r"(\w+)(\$tinit\d*)", r["name"]) if r["kind"] == "func" and r["tier"] != "A" else None
        i = bisect.bisect_left(run, (x, ""))
        if not m or not 0 < i < len(run) or run[i - 1][1] <= m[1] < run[i][1]:
            continue
        name = run[i - 1][1] + m[2]
        if name in taken:
            if not re.fullmatch(r"xcu\d+", m[1]):
                r.update(name=m[2], demangled="", tier="C", method="dyninit-place", map_id="", map_va="", obj="",
                         evidence=f"its file lies between {run[i - 1][1]} and {run[i][1]}")
                log["left without a file"] += 1
            continue
        taken.add(name)
        i = of.get(name, "")
        r.update(name=name, demangled="", tier="C", method="dyninit-place", map_id=i, map_va=syms[i]["va"] if i else "",
                 obj=syms[i]["obj"] if i else "", evidence=f"stands behind the last function of {name.partition('$')[0]}")
        log["named for the file they stand behind"] += 1
    print("start-up functions:", dict(log), file=sys.stderr)


def read_names(target, add, rows, syms):
    """Function names of a target whose code was read (tools/README.md, "Naming by reading")."""
    import asmview
    import virtuals
    os.environ["HOMM4_NO_CONTROLS"] = "1"
    V = asmview.View(target)
    size = lambda x: f"{V.F[x]['size']:x}" if x in V.F else ""

    def plain(x, name, tier, method, note):
        rows[x] = dict(rva=x, size=size(x), kind="func", tier=tier, name=name, demangled="", method=method,
                       evidence=note, map_id="", map_va="", obj="", score="", via="")

    p = paths.maps(target, "asm-reviews.tsv")
    reviews = read_tsv(p) if os.path.exists(p) else []
    linker = {q["demangled"]: q["mangled"] for q in syms.values() if q["demangled"]}
    for r in reviews:
        x = int(r["rva"], 16)
        if r["verdict"] in ("new", "changed"):
            plain(x, linker.get(r["name"], r["name"]), "C" if r["evidence"].startswith("described:") else "B", "read-" + r["verdict"], r["evidence"])
            rows[x].update(demangled=r["name"], map_id=r["map_id"])
        if r["verdict"] in ("confirmed", "renamed"):
            note = r["evidence"] + (f"; shares its body with map {r['also']}" if r["also"] else "")
            add(x, size(x), "func", "A", r["map_id"], "read", note)
    p, gone = paths.maps(target, "chain-names.tsv"), {int(r["rva"], 16) for r in reviews}
    for r in read_tsv(p) if os.path.exists(p) else ():       # carry.py; an undecided or rejected function gets no guess
        x = int(r["rva"], 16)
        if x in gone:
            continue
        tier = max(r["source_tier"], "B" if r["p"] == "1.0" else "C")
        note = f"same function as {V.origin[x]}"
        if r["map_id"]:
            named = not r["demangled"] and r["name"] != syms[r["map_id"]]["mangled"]
            add(x, size(x), "func", tier, r["map_id"], "carried", note, name=r["name"] if named else "")
        else:
            plain(x, r["name"], tier, "carried", note)
    source = paths.target_meta(target).get("names_from")
    said, here, there = by_text(target, source) if source else ([], {}, {})
    for d in said:
        if d["rva"] not in rows:
            add(d["rva"], size(d["rva"]), "func", d["conf"], d["map_id"], "dyninit-text", f"mentions {d['text']}", name=d["name"])
    built = built_globals(target, source, rows) if source else None
    other = {}                                               # named by its number, but it says something else
    for d in dyninit_join.join(target) + (built or []):
        x = d["rva"]
        if d["kind"] == "func" and here.get(x, "") != there.get(d["map_id"], ""):
            other[x] = "$" + d["role"]
            continue
        if x not in rows and not (source and d["kind"] == "data" and "from" not in d):
            add(x, size(x) if d["kind"] == "func" else "", d["kind"], d["conf"], d["map_id"], f"dyninit-{d['role']}",
                d.get("from") or f"owner-conf-{d['conf']}", name=d["name"])
    by = {}
    for i, q in syms.items():
        if q["kind"] == "func" and q["lib"]:
            by.setdefault((q["mangled"], q["obj"]), i)
            by.setdefault(q["mangled"], i)
    p = paths.maps(target, "library-names.tsv")
    for r in read_tsv(p) if os.path.exists(p) else ():
        plain(int(r["rva"], 16), r["name"], "A" if r["map_id"] else "B", "library-read", r["evidence"])
    for r in read_tsv(paths.work(target, "libs.tsv")):
        x, tier = int(r["rva"], 16), "A" if r["how"] == "bytes" else "B"
        note = f"{r['lib']} {r['obj']}".strip()
        if rows.get(x, {"tier": "C"})["tier"] != "C":        # the library's own bytes beat a guess
            continue
        rows.pop(x, None)
        i = by.get((r["name"], r["obj"])) or by.get(r["name"])
        if i:
            add(x, size(x), "func", tier, i, "library-" + r["how"], note)
        else:
            plain(x, r["name"], tier, "library-" + r["how"], note)
    for x, m in V.name.items():                      # exit routines and what the matcher proved without a reader
        if x not in rows and x in V.sure and x in V.anchor:
            add(x, size(x), "func", "B", m, "anchor", V.anchor[x])
    # `mov eax, [ecx]; jmp [eax + n]` calls slot n of any class: the body is the name
    calls = {int(m[1]): i for i, q in syms.items() if (m := re.search(r"`vcall'\{(\d+)", q["demangled"] or ""))}
    for x in V.F:
        b = V.img[x:x + 8]
        if b[:4] in (b"\x8b\x01\xff\x60", b"\x8b\x01\xff\xa0"):
            n = b[4] if b[3] == 0x60 else int.from_bytes(b[4:8], "little")
            rows.pop(x, None)
            if n in calls:
                add(x, size(x), "func", "A", calls[n], "thunk", f"jumps to table offset {n:#x}")
            else:
                plain(x, f"[thunk]: __thiscall `vcall'{{{n}, {{flat}}}}", "A", "thunk", f"jumps to table offset {n:#x}")
    # `sub ecx, n; jmp f` is the adjustor thunk of f; the map names some of them
    thunks = {}
    for i, q in syms.items():
        m = re.match(r"\[thunk\].*`adjustor\{(\d+)\}'", q["demangled"] or "")
        if m:
            thunks[re.sub(r"\[thunk\]:|`adjustor\{\d+\}'| ", "", q["demangled"]), int(m[1])] = i
    for x in sorted(V.F):
        y = virtuals.follow_thunk(V.img, x)
        if y != x and x in rows and rows[x]["method"] == "carried" and "[thunk]" not in rows[x]["demangled"]:
            rows.pop(x)                                      # the name of an ordinary function
        if y != x and y in rows and x not in rows:
            b = V.img[x:x + 6]
            n = b[2] if b[:2] == b"\x83\xe9" else int.from_bytes(b[2:6], "little") if b[:2] == b"\x81\xe9" else 0
            i = thunks.get((rows[y]["demangled"].replace(" ", ""), n))
            if i:
                add(x, size(x), "func", rows[y]["tier"], i, "thunk", f"adjusts this by {n:#x} and jumps to {y:x}")
            else:
                plain(x, f"{rows[y]['name']}$adjustor{n:#x}" if n else f"{rows[y]['name']}$jump", rows[y]["tier"], "thunk",
                      f"adjusts this by {n:#x} and jumps to {y:x}" if n else f"jumps to {y:x}")
    for x in V.F:                                    # start-up and exit routines without a map partner: role and owner only
        if x not in rows and x in V.static:
            plain(x, other.get(x) or V.static[x], "C", "dyninit-role",
                  f"mentions {here[x]}" if x in other and here[x] else "start-up or exit routine; no single map symbol fits")
    place_template_statics(rows, syms)
    left = [x for x in V.F if x not in rows]
    no = {int(r["rva"], 16) for r in reviews if r["verdict"] == "rejected"}
    print(f"{len(V.F)} functions; without a name {len(left)}, of these {len(no & set(left))} have none in the map by a reader's verdict",
          [f"{x:x}" for x in left if x not in no][:12], file=sys.stderr)


def main(target, structural_only=False, source=None, reviews_only=False):
    if reviews_only:
        rows = {int(r["rva"], 16): r for r in read_tsv(paths.maps(target, "names.tsv"))}
        finish(target, rows)
        return
    meta = paths.target_meta(target)
    if not structural_only and source is None and meta.get("source", "map") != "map":
        source = meta["source"]
    structures = structural_only or source is not None
    if structures:
        with open(paths.exe(target), "rb") as f:
            actual = hashlib.file_digest(f, "sha256").hexdigest()
        if actual != meta["sha256"]:
            raise ValueError("target executable SHA-256 differs from target.json")
    syms = {s["id"]: s for s in read_tsv(paths.symbols("symbols.tsv"))}
    rows = {}

    def add(rva, size, kind, tier, map_id, method, evidence="", score="", name=""):
        s = syms[map_id]
        r = dict(rva=rva, size=size, kind=kind, tier=tier, name=name or s["mangled"],
                 demangled="" if name else s["demangled"], method=method, evidence=evidence,
                 map_id=map_id, map_va=s["va"], obj=s["obj"], score=score, via="")
        cur = rows.get(rva)
        if cur is None or TIERS.index(tier) < TIERS.index(cur["tier"]):
            rows[rva] = r

    read = not structures and any(os.path.exists(paths.maps(target, f)) for f in ("asm-reviews.tsv", "chain-names.tsv"))
    if read:
        read_names(target, add, rows, syms)
        structures = True
        for v in read_tsv(paths.work(target, "vftables.tsv")):
            add(int(v["rva"], 16), f"{4 * int(v['nslots']):x}", "vftable", "A" if v["how"] == "name" else "B",
                v["map_id"], f"rtti-{v['how']}")
    nov = {} if structures else {r["map_id"]: r["rva"] for r in read_tsv(paths.work(target, "align_novft.tsv"))}
    dj = [] if structures else dyninit_join.join(target)
    dj_ids = {d["map_id"] for d in dj}
    for r in ([] if structures else read_tsv(paths.work(target, "align.tsv"))):
        if r["map_id"] in dj_ids:
            continue  # pinned static-init routine: named below with its owner-based name
        ev = set(filter(None, r["evidence"].split(",")))
        stable = nov.get(r["map_id"]) == r["rva"]
        if "RETN!" in ev:
            tier = "C"
        elif ev & {"vslot", "vptr", "xcu", "atexit"}:
            tier = "A"
        elif r["pass"] == "order" and "retn" in ev and r["exp_retn"] not in ("", "0") and stable:
            tier = "B"
        else:
            tier = "C"
        if stable:
            ev.add("stable")
        add(int(r["rva"], 16), r["size"], "func", tier, r["map_id"], f"align-{r['pass']}",
            ",".join(sorted(ev)), r["score"])
    for d in dj:
        tier = ("A" if d["role"] in ("init", "tinit") else "B") if d["kind"] == "func" else d["conf"]
        add(d["rva"], "", d["kind"], tier, d["map_id"], f"dyninit-{d['role']}",
            f"owner-conf-{d['conf']}", name=d["name"])
    for v in ([] if structures else read_tsv(paths.work(target, "vftables.tsv"))):
        add(int(v["rva"], 16), f"{4 * int(v['nslots']):x}", "vftable", "A" if v["how"] == "name" else "B",
            v["map_id"], f"rtti-{v['how']}")

    if structures and not read:
        for r in rtti_join.primary_vftables(target):
            add(r["rva"], f"{r['size']:x}", "vftable", r["tier"], r["map_id"], r["method"], r["evidence"])

    for r in rtti_join.join(target):
        if r["rva"] not in rows:
            add(r["rva"], f"{r['size']:x}", "data", r["tier"], r["map_id"], r["method"], r["evidence"])

    if source and not structural_only:
        for r in release_names(target, source):
            rva = int(r["rva"], 16)
            if rva in rows:
                raise ValueError(f"assembly mapping overlaps structural data at {rva:x}")
            rows[rva] = dict(r, rva=rva)

    manual = paths.maps(target, "manual.tsv")
    if not structural_only and os.path.exists(manual):
        for m in read_tsv(manual):
            rva = int(m["rva"], 16)
            r = rows.get(rva, dict.fromkeys(COLUMNS, ""))
            r.update(rva=rva, kind=m.get("kind") or r["kind"] or "func", tier="A", name=m["mangled"],
                     demangled="", method="manual", evidence=m.get("note", ""))
            rows[rva] = r

    finish(target, rows)


def release_names(target, source):
    """Publish only current correspondences, capped by both hop and source tiers."""
    import release_align
    for filename in ("release", "release_noretn"):
        with open(paths.work(target, filename + ".json")) as f:
            manifest = json.load(f)
        expected = dict(source=source, target=target, version=release_align.VERSION,
                        source_sha256=release_align.sha(paths.exe(source)),
                        target_sha256=release_align.sha(paths.exe(target)),
                        source_names_sha256=release_align.sha(paths.maps(source, "names.tsv")),
                        source_features_sha256=release_align.sha(paths.features(source, "functions")),
                        target_features_sha256=release_align.sha(paths.features(target, "functions")),
                        pairs_sha256=release_align.sha(paths.work(target, filename + ".tsv")))
        if manifest != expected:
            raise ValueError(f"stale or mismatched {filename} inputs; rerun align.py --source")
    names = {r["rva"]: r for r in read_tsv(paths.maps(source, "names.tsv")) if r["kind"] == "func"}
    heldout = {r["source_rva"]: r["rva"] for r in read_tsv(paths.work(target, "release_noretn.tsv"))}
    # A measured contradiction can veto a proposed name without feeding the held-out
    # evidence back into alignment scores. evaluate.py reports the raw pairs first.
    from release_evaluate import slot_expectations
    expected_slots = slot_expectations(source, target)
    rejected = []
    result, seen_source, seen_target = [], set(), set()
    for match in read_tsv(paths.work(target, "release.tsv")):
        src, dst = match["source_rva"], match["rva"]
        if src in seen_source or dst in seen_target:
            raise ValueError("assembly mapping is not one-to-one")
        seen_source.add(src); seen_target.add(dst)
        if src not in names:
            continue
        expected = expected_slots.get(int(src, 16))
        if expected is not None and expected != int(dst, 16):
            rejected.append(dict(source_rva=src, rva=dst, expected_rva=f"{expected:x}",
                                 name=names[src]["name"], reason="held-out-vftable-slot-conflict"))
            continue
        origin = names[src]
        stable = heldout.get(src) == dst
        tier = max(origin["tier"], match["hop_tier"], "B" if stable else "C")
        evidence = (match["evidence"] + f";ret-heldout-stable={int(stable)};"
                    f"source-tier={origin['tier']};source-method={origin['method']};"
                    f"source-evidence=[{origin['evidence'] or origin['method']}]")
        result.append(dict(origin, rva=dst, size=match["size"], tier=tier,
                           method="release-" + match["method"], evidence=evidence,
                           score=match["similarity"], via=src))
    with open(paths.work(target, "release-rejected.tsv"), "w") as f:
        writer = csv.DictWriter(f, ["source_rva", "rva", "expected_rva", "name", "reason"],
                                delimiter="\t", lineterminator="\n")
        writer.writeheader(); writer.writerows(rejected)
    print(f"release validation: {len(rejected)} named slot conflicts withheld", file=sys.stderr)
    return result


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("target")
    parser.add_argument("--structural-only", action="store_true",
                        help="emit only checked RTTI data and primary vftables; no alignment or static-init assumptions")
    parser.add_argument("--source", help="source retail target for assembly correspondence")
    parser.add_argument("--reviews-only", action="store_true",
                        help="apply review vetoes/caps to current names without regenerating alignment proposals")
    args = parser.parse_args()
    if args.reviews_only and (args.structural_only or args.source):
        parser.error("--reviews-only cannot be combined with alignment/structural options")
    main(args.target, args.structural_only, args.source, args.reviews_only)
