#!/usr/bin/env python3
"""Reading packets for naming release functions by their code.

usage: asmview.py <target_id> plan [chars]        split the exe into packets (work/<target>/packets.tsv)
       asmview.py <target_id> packet N            one packet: map names in order, then release code in order
       asmview.py <target_id> packets [K OF]      write every packet to work/<target>/packets/NNN.txt
       asmview.py <target_id> show RVA...         full asm and C of functions
       asmview.py <target_id> sym ID|REGEX...     map symbols
       asmview.py <target_id> users RVA           who calls or references an address
       asmview.py <target_id> chosen [REGEX]      names that readers wrote themselves (`new`, `changed`)
       asmview.py <target_id> check FILE...       test verdict files, print contradictions

A packet covers whole objs. Inside an obj the map lists ordinary functions in source order and
inline functions in their own order; the release keeps both orders but interleaves them:

  map       ordinary  F1 F2 F3        inline  I1 I2 I3 I4
  release   F1 I1 F2 I3 F3            I2, I4: inlined everywhere, or merged with an identical body

Verdict files are tsv: rva, verdict, map_id, also, evidence
  confirmed   the code does what the proposed name says
  renamed     the code is another map symbol, given in map_id
  rejected    the proposed name is wrong and no map symbol fits for certain
  unsure      not decided; map_id is the best candidate or empty
  changed     (builds newer than the map) map symbol map_id with another signature or class: `name` holds the new declaration
  new         (builds newer than the map) no map symbol exists: `name` holds a C++ declaration
  `also`      comma-separated ids of further names whose identical bodies were merged here
"""
import bisect
import collections
import os
import functools
import pickle
import re
import sys

import capstone
import pefile

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import align  # noqa: E402
import facts  # noqa: E402
import paths  # noqa: E402
import posterior  # noqa: E402
import sig  # noqa: E402
import dyninit_join  # noqa: E402
import virtuals  # noqa: E402
from match_vftables import read_tsv  # noqa: E402

STR = "basic_string<char, std::char_traits<char>, std::allocator<char>>"
VERDICTS = ("confirmed", "renamed", "changed", "new", "rejected", "unsure")
NAMED = ("confirmed", "renamed", "changed")


def short(d):
    d = re.sub(r"\b(?:class|struct|enum|union) ", "", d)
    d = re.sub(r"\b(?:public|protected|private): |__thiscall |\?%C:\\work\\game\\", "", d)
    d = d.replace("std::" + STR, "string").replace("std::basic_streambuf<char, std::char_traits<char>>", "streambuf")
    d = re.sub(r", std::allocator<(?:[^<>]|<(?:[^<>]|<[^<>]*>)*>)*>", "", d)
    return d.replace("(void)", "()").replace("unsigned int", "uint")


def abbr(d):
    """Drop default template arguments so that members of one container stay apart in a short line."""
    out, i = [], 0
    while (k := d.find("<", i)) >= 0:
        if d.startswith("operator", max(0, k - 8)) or d[k - 1:k] == "<" or not re.search(r"\w$", d[:k]):
            out.append(d[i:k + 1]); i = k + 1
            continue
        depth, e = 0, k
        for e in range(k, len(d)):
            depth += (d[e] == "<") - (d[e] == ">" and d[e - 1] != "-")
            if not depth:
                break
        if depth:
            break
        args = [abbr(a.strip()) for a in sig.split_top(d[k + 1:e])]
        base = re.search(r"[\w:]*$", d[:k]).group(0)
        keep = [a for a in args if not re.match(r"std::(allocator|less|greater|char_traits)\b", a) and not a.endswith("::_Kfn")] or args
        if base == "std::_Tree" and len(keep) == 2:
            keep = [args[0]] if "_Kfn" in "".join(args) and keep[0] == keep[1] else keep[1:]
        out.append(d[i:k] + "<" + ", ".join(keep) + ">")
        i = e + 1
    return "".join(out) + d[i:]


def scoped(dem, mangled):
    """class::method without return type and parameters"""
    if not dem or mangled.startswith("_$E"):
        return mangled
    pre = sig.param_list(dem)[0] or dem
    conv = next((c for c in sig.CONVS if c + " " in pre), None)
    q = short(pre.split(conv + " ", 1)[1] if conv else pre)
    return q.replace("`scalar deleting dtor'", "~deleting").replace("`vector deleting dtor'", "~deleting")[:80]


def cached(name, inputs, make):
    """The value of make(), kept in work/cache until one of the input files changes. Readers call this tool all the time."""
    p = os.path.join(paths.ROOT, "work/cache", name + ".pkl")
    key = [(f, os.stat(f).st_mtime_ns, os.stat(f).st_size) for f in inputs]
    try:
        with open(p, "rb") as f:
            if pickle.load(f) == key:
                return pickle.load(f)
    except (OSError, EOFError, pickle.PickleError):
        pass
    value = make()
    os.makedirs(os.path.dirname(p), exist_ok=True)
    with open(f"{p}.{os.getpid()}", "wb") as f:
        pickle.dump(key, f); pickle.dump(value, f, pickle.HIGHEST_PROTOCOL)
    os.replace(f.name, p)
    return value


class View:
    def __init__(self, target):
        self.t = target
        tables = [paths.symbols(f) for f in sorted(os.listdir(paths.SYMBOLS)) if f.endswith(".tsv")]
        items, syms = cached("map", tables + [align.__file__, sig.__file__], align.load_map)
        self.sym = {s["id"]: s for s in syms}
        self.items = [i for i in items if i["cat"] != "thunk"]
        self.cat = {i["id"]: i["cat"] for i in items}
        self.order = {i["id"]: k for k, i in enumerate(items)}
        self.nfix = {r["id"]: r["nfix"] for r in read_tsv(paths.symbols("fixups_per_func.tsv"))}
        self.F = pickle.load(open(paths.work(target, "facts.pkl"), "rb"))
        self.rvas = sorted(self.F)
        self.name, self.cand, self.anchor = {}, collections.defaultdict(list), {}
        for f in ("posterior", "inline"):
            for r in read_tsv(paths.work(target, f + ".tsv")):
                x, p = int(r["rva"], 16), float(r["p"])
                self.cand[x].append((p, r["map_id"]))
                if r["anchor"]:
                    self.anchor[x] = r["anchor"]
        for x, c in self.cand.items():
            c.sort(reverse=True)
            if c[0][0] >= .5:
                self.name[x] = c[0][1]
        p = paths.work(target, "atexit.tsv")
        for r in read_tsv(p) if os.path.exists(p) else ():
            x = int(r["rva"], 16)
            self.cand[x], self.name[x], self.anchor[x] = [(1.0, r["map_id"])], r["map_id"], "exit routine"
        # library functions proven by their bytes or by the relocations of proven callers (libmatch.py)
        p, by, self.lib = paths.work(target, "libs.tsv"), {}, {}
        for i, s in self.sym.items():
            if s["kind"] == "func":
                by.setdefault(s["mangled"], i)
        for r in read_tsv(p) if os.path.exists(p) else ():
            x = int(r["rva"], 16)
            self.lib[x] = r["name"]
            if r["name"] in by:
                self.cand[x], self.name[x], self.anchor[x] = [(1.0, by[r["name"]])], by[r["name"]], "library"
        self.sure = {x for x, c in self.cand.items() if c and c[0][0] >= .95}
        # tips from readers of other packets; one about a planted mistake would give it away
        p = paths.work(target, "leads.tsv")
        self.lead = {int(r["rva"], 16): r for r in read_tsv(p)} if os.path.exists(p) else {}
        # planted mistakes that test the readers (tools/READING.md)
        p, hint = paths.work(target, ".planted/controls.tsv"), {}
        if os.path.exists(p) and "HOMM4_NO_CONTROLS" not in os.environ:
            for r in read_tsv(p):
                x = int(r["rva"], 16)
                self.name[x] = r["shown"]
                self.cand[x] = [(float(r.get("p") or self.cand[x][0][0]), r["shown"])]
                self.sure.discard(x); hint[x] = int(r.get("as") or r["rva"], 16)
                self.lead.pop(x, None)
        self.slot_name, self.origin = {}, {}
        p = paths.work(target, "overrides.tsv")
        for r in read_tsv(p) if os.path.exists(p) else ():
            self.slot_name[int(r["rva"], 16)] = f"{r['map_id'] or 'not in the map:'} {r['declaration']} ({r['votes']} votes, {r['against']} against)"
        p = paths.maps(target, "chain-names.tsv")            # what the reader of the older build saw in the same function
        if os.path.exists(p):
            src = paths.target_meta(target)["names_from"]
            seen = {r["rva"]: r["evidence"] for r in read_tsv(paths.maps(src, "asm-reviews.tsv"))}
            self.origin = {int(r["rva"], 16): f"{src} @{r['source_rva']} ({r['p']}): {seen.get(r['source_rva'], r['source_method'])}" for r in read_tsv(p)}
            self.origin.update({x: re.sub(r"\([\d.]+\)", f"({self.cand[x][0][0]})", self.origin[y], count=1) for x, y in hint.items() if y in self.origin})
        self.static = {int(r["rva"], 16): r["sema"] for r in read_tsv(paths.work(target, "dyninit.tsv")) if r["role"] != "global"}
        p = paths.work(target, "statics.tsv")                # roles found by carry.py in builds without exact static-init pairs
        for r in read_tsv(p) if os.path.exists(p) else ():
            self.static.setdefault(int(r["rva"], 16), r["role"])
        self.fastcall = paths.target_meta(target).get("calling_convention", "fastcall") == "fastcall"
        self.reviewed = {}
        p = paths.maps(target, "asm-reviews.tsv")
        if os.path.exists(p):
            for r in read_tsv(p):
                self.reviewed[int(r["rva"], 16)] = r
                if r["verdict"] in NAMED:
                    self.name[int(r["rva"], 16)] = r["map_id"]
        self.callers, self.refd = collections.defaultdict(list), collections.defaultdict(list)
        for x, f in self.F.items():
            for y in set(f["calls"]):
                self.callers[y].append(x)
            for y in set(f["refs"]):
                self.refd[y].append(x)
        self.objn, self.objs = {}, []
        for i in items:
            if (i["lib"], i["obj"]) not in self.objn:
                self.objn[i["lib"], i["obj"]] = len(self.objs)
                self.objs.append((i["lib"], i["obj"]))
        self._img = None
        for x in dyninit_join.constructors(target, self.F, self.img):
            self.static.pop(x, None)
        # a file-static function moves behind its first caller, so its place in the order proves little
        self.sure = {x for x in self.sure if self.cat.get(self.name.get(x)) != "static"} | set(self.reviewed)
        for x in self.unproven_slots():
            if self.anchor.get(x) == "virtual":
                del self.anchor[x]

    def done(self, x):
        """Needs no reading: read before, or proven by a vtable slot that was read, its exit registration or static-init order."""
        return x in self.reviewed or x in self.anchor or x in self.lib

    def unproven_slots(self):
        """One function of every vtable slot that no reading has confirmed yet.

        A slot names all its overrides at once, so one wrong slot is many wrong names.
        """
        slots = collections.defaultdict(list)
        for r in read_tsv(paths.work(self.t, "virtuals.tsv")):
            slots[virtuals.evidence(r)["slot"]].append((int(r["rva"], 16), r["map_id"]))
        for fs in slots.values():
            if not any(x in self.reviewed and m in [self.reviewed[x]["map_id"]] + (self.reviewed[x]["also"] or "").split(",") for x, m in fs):
                fs = [x for x, _ in fs if x in self.F and x not in self.reviewed]
                if fs:
                    yield max(fs, key=lambda x: (self.F[x]["size"] >= 0x20, x))

    def classes_of(self, o):
        """Names of the classes whose ordinary methods the map lists in obj number o."""
        if not hasattr(self, "_classes"):
            self._classes = collections.defaultdict(set)
            for i in self.items:
                m = re.match(r"\?\w+@(\w+)@@", self.sym[i["id"]]["mangled"])
                if m and i["cat"] == "plain":
                    self._classes[self.objn[i["lib"], i["obj"]]].add(m[1])
        return self._classes[o]

    def in_data(self, t):
        if not hasattr(self, "_data"):
            s = next(s for s in pefile.PE(paths.exe(self.t), fast_load=True).sections if s.Name.startswith(b".data"))
            self._data = range(s.VirtualAddress, s.VirtualAddress + s.Misc_VirtualSize)
        return t in self._data

    def framed(self, x):
        """Has an exception frame. Each such body points to its own handler, so the linker never merges two."""
        b = bytes(self.img[x:x + min(48, self.F[x]["size"])])
        return b"\x64\xa1\0\0\0\0" in b or b"\x64\x89\x25\0\0\0\0" in b

    def twin(self, x):
        """The other function with the very same bytes, or None.

        The linker merges ordinary functions with ordinary ones and inline with inline, never
        across: of two equal bodies left apart, one is ordinary and one inline. Bodies that use a
        variable are left out: two ordinary ones were seen apart twice, and none merged.
        """
        if not hasattr(self, "_twins"):
            by = collections.defaultdict(list)
            var = {t for y in self.rvas for t in self.F[y]["refs"] if self.in_data(t)}
            for y in self.rvas:
                f = self.F[y]
                if f["size"] < 0x100 and not f["calls"] and not var & set(f["refs"]) and self.readable(y):
                    by[bytes(self.img[y:y + f["size"]])].append(y)
            self._twins = {y: ys[1 - k] for ys in by.values() if len(ys) == 2 for k, y in enumerate(ys)}
        return self._twins.get(x)

    def unwinds(self):
        """{rva: [(offset in this | "local", destructor)]}, from facts.unwinds"""
        if not hasattr(self, "_uw"):
            self._uw, self.unwound = facts.unwinds(self.img, self.F), collections.defaultdict(list)
            for x, out in self._uw.items():
                for off, y in out:
                    self.unwound[y].append((x, off))
        return self._uw

    @property
    def img(self):
        if self._img is None:
            self._img = pefile.PE(paths.exe(self.t), fast_load=True).get_memory_mapped_image()
            self.slots = collections.defaultdict(list)
            self.vft = {}
            for v in read_tsv(paths.features(self.t, "vftables")):
                c = re.sub(r"\?%[A-Za-z]:\\.*?\\(\w+)\.cpp\d+@", r"\1::", v["class"][4:].rstrip("@"))
                self.vft[int(v["rva"], 16)] = c
                for k, s in enumerate(v["slots"].split(",")):
                    if s:
                        x = int(s, 16)
                        self.slots[virtuals.follow_thunk(self._img, x)].append((c, k, v["col_offset"]))
        return self._img

    def code(self):
        if not hasattr(self, "_c"):
            src = paths.work(self.t, "all.c")
            self._c = cached(f"c-{self.t}", [src], lambda: self.read_code(src)) if os.path.exists(src) else {}
        return self._c

    @staticmethod
    def read_code(src):
        out, cur = {}, None
        for line in open(src, errors="replace"):
            if line.startswith("//// "):
                cur = int(line[5:], 16)
                out[cur] = []
            elif line.strip():
                out[cur].append(line.rstrip("\n"))
        return out

    def readable(self, x):
        """Static-init routines are named exactly and thunks take the name of their target."""
        return x not in self.static and virtuals.follow_thunk(self.img, x) == x

    def label(self, x):
        """`?` marks a guess below p = 0.95 that nobody has read."""
        if x in self.reviewed and self.reviewed[x]["verdict"] in ("new", "changed"):
            return scoped(self.reviewed[x]["name"], "")
        if x in self.name:
            m = self.sym[self.name[x]]
            return scoped(m["demangled"], m["mangled"]) + ("" if x in self.sure else "?")
        return self.lib.get(x) or self.static.get(x, "")

    @functools.cache
    def obj_of(self):
        """rva -> obj number, from functions whose names are nearly certain."""
        pts = []
        for x, c in self.cand.items():
            if c and c[0][0] >= .9 and c[0][1] in self.order and self.cat.get(c[0][1]) != "inline":
                s = self.sym[c[0][1]]
                pts.append((x, self.objn[s["lib"], s["obj"]]))
        pts.sort()
        best, out = align_monotone(pts), {}
        xs = [p[0] for p in best]
        for x in self.rvas:
            i = bisect.bisect_right(xs, x) - 1
            out[x] = best[max(i, 0)][1]
        return out

    def asm(self, x, limit=10 ** 9):
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        i = bisect.bisect_right(self.rvas, x)
        end = x + self.F[x]["size"] if x in self.F else self.rvas[i]
        out = []
        for a, _, mn, op in md.disasm_lite(self.img[x:end], x):
            t = ""
            m = re.search(r"0x([0-9a-f]{5,8})", op)
            if m:
                v = int(m.group(1), 16)
                y = v if mn == "call" or mn[0] == "j" else v - 0x400000
                if y in self.vft:
                    t = f"  ; vftable {self.vft[y]}"
                elif not x <= y < end and self.label(y):
                    t = "  ; " + self.label(y)
                elif mn[0] != "j" and mn != "call" and 0 < y < len(self.img):
                    s = bytes(self.img[y:y + 48]).split(b"\0")[0]
                    if len(s) > 3 and all(32 <= c < 127 for c in s):
                        t = f'  ; "{s.decode()}"'
            out.append(f"{a:x} {mn} {op}{t}")
            if len(out) >= limit:
                break
        return out

    def head(self, x):
        f = self.F[x]
        self.img
        regs = "".join(r for r, on in (("c", f["ecx"]), ("d", f["edx"])) if on)
        by = [f"{y:x}{':' + self.label(y) if self.label(y) else ''}" for y in self.callers.get(x, [])]
        own = self.classes_of(self.obj_of().get(x))              # classes of this source file first
        sl = [f"{c}#{k}{'+' + o if o != '0' else ''}" for c, k, o in sorted(self.slots.get(x, []), key=lambda s: s[0] not in own)]
        c = [f"{i}({p:.2f})" for p, i in self.cand.get(x, [])[:2]]
        w = self.twin(x)
        kind = "" if w not in self.reviewed or not self.reviewed[w]["map_id"] else "(inline)" if self.cat.get(self.reviewed[w]["map_id"]) == "inline" else "(ordinary)"
        return (f"@{x:x} size={f['size']:x} ret={f['ret']} regs={regs or '-'}" + (f" result={f['use']}" if f["use"] else "") + (f" twin={w:x}{kind}" if w else "") +
                (f" guess={' '.join(c)}" if c else "") + (" ANCHOR" if x in self.anchor else "") +
                (f" vtable={len(sl)}:{' '.join(sl[:12])}" if sl else "") + (f" callers={len(by)}:{' '.join(b[:60] for b in by[:4])}" if by else "") +
                self.cleanup(x) + (f"\n  slot says {self.slot_name[x]}" if x in self.slot_name else "") +
                (f"\n  same place in {self.origin[x]}" if x in self.origin and x not in self.reviewed else "") + (f"\n  tip from another reader: {self.lead[x]['map_id'] or ''} {self.lead[x]['why']}" if x in self.lead else ""))

    def cleanup(self, x):
        uw, t = self.unwinds(), ""
        if x in uw:
            seen = dict.fromkeys(f"{off}:{self.label(y) or f'{y:x}'}"[:70] for off, y in uw[x])
            t += "\n  unwinds " + "  ".join(list(seen)[:10])
        if x in self.unwound:
            t += "\n  unwound by " + "  ".join(dict.fromkeys(f"{y:x}:{self.label(y)}[{off}]"[:80] for y, off in self.unwound[x][:5]))
        return t

    def row(self, i):
        s = self.sym[i]
        return f"{i} {int(s['size'], 16):x}/{self.nfix.get(i, 0)} {abbr(short(s['demangled'] or s['mangled']))}"


def align_monotone(pts):
    tails, idx, prev = [], [], [-1] * len(pts)
    for i, (_, o) in enumerate(pts):
        k = bisect.bisect_right(tails, o)
        prev[i] = idx[k - 1] if k else -1
        if k == len(tails):
            tails.append(o); idx.append(i)
        else:
            tails[k], idx[k] = o, i
    out, i = [], idx[-1]
    while i >= 0:
        out.append(pts[i]); i = prev[i]
    return out[::-1]


NOISE = re.compile(r"^\s*(?:/\*.*\*/|ExceptionList = .*|puStack_\w+ = .*|pvStack_\w+ = ExceptionList;|local_\w+ = (?:ExceptionList|0xffffffff);|"
                   r"(?:\w+(?:<.*>)? )+\**\s*\**[a-z]*(?:Stack|Var|local|extraout|unaff|in|this)_?\w*(?: \[\d+\])*;)\s*$")


def tidy(V, x):
    """Ghidra's C without signature, declarations and exception bookkeeping; addresses as rvas with names."""
    c = V.code().get(x)
    if not c:
        return None
    k = next((i for i, l in enumerate(c) if l.strip() == "{"), -1)
    out = [l for l in c[k + 1:] if not NOISE.match(l)]
    if out and out[-1].strip() == "}":
        out.pop()

    def ref(m):
        y = int(m.group(2), 16) - 0x400000
        if m.group(1) == "FUN":
            n = V.label(y)
            return f"f_{y:x}" + (f"<{n}>" if n else "")
        s = bytes(V.img[y:y + 60]).split(b"\0")[0] if 0 < y < len(V.img) else b""
        if len(s) > 3 and all(32 <= ch < 127 for ch in s):
            return '"' + s.decode() + '"'
        return f"d_{y:x}"
    t = "\n".join(l.strip() if len(l) - len(l.lstrip()) > 24 else l for l in out)
    t = re.sub(r"\b(FUN|DAT|PTR_FUN|PTR_DAT|PTR_LAB|LAB|UNK)_00([0-9a-f]{6})\b", ref, t)
    t = re.sub(r"(?:std::)?basic_string<char,(?:struct_)?std::char_traits<char>,(?:class_)?std::allocator<char>_?>", "string", t)
    t = re.sub(r"(?:std::)?basic_streambuf<char,(?:struct_)?std::char_traits<char>_?>", "streambuf", t)
    own = V.label(x).rstrip("?").rsplit("::", 1)[0] if V.label(x) else ""
    if own:
        t = re.sub(r"(?<!::)\b_vftable_\b", lambda m: own + "::vftable", t)
    t = t.replace("(code **)", "(code**)")
    t = re.sub(r"\bundefined(\d?)\b", lambda m: "u" + (m.group(1) or "1"), t)
    return t.split("\n")


def body(V, x):
    f, c = V.F[x], tidy(V, x)
    out = []
    if f["n"] <= 26 or not c:
        return ["  " + a for a in V.asm(x, 60)]
    if c:
        out += [" " + l for l in (c if len(c) <= 130 else c[:100] + [f"  ... {len(c) - 115} lines ..."] + c[-15:])]
    else:
        out += ["  " + a for a in V.asm(x, 60)]
    return out


def plan(V, budget):
    obj = V.obj_of()
    by = collections.defaultdict(list)
    for x in V.rvas:
        if V.readable(x):
            by[obj[x]].append(x)
    rows, cur, size = [], [], 0
    for o in sorted(by):
        if V.objs[o][0]:
            continue                                         # zlib and comm_library have source
        part, n = [], 0                                          # a big obj spans several packets
        for x in by[o]:
            c = 20 if V.done(x) else len("\n".join(body(V, x))) + 1100
            if cur and size + n + c > budget * (1.0 if not part else 1.15):
                if part:
                    cur.append((o, part[0], part[-1], len(part), n))
                rows.append(cur); cur, size, part, n = [], 0, [], 0
            elif part and n + c > budget:
                rows.append(cur + [(o, part[0], part[-1], len(part), n)]); cur, size, part, n = [], 0, [], 0
            part.append(x); n += c
        if part and not all(V.done(x) for x in part):
            cur.append((o, part[0], part[-1], len(part), n)); size += n
    if cur:
        rows.append(cur)
    with open(paths.work(V.t, "packets.tsv"), "w") as fh:
        fh.write("packet\tobj\tname\tfirst\tlast\tfunctions\tchars\n")
        for k, p in enumerate(rows):
            for o, a, b, n, c in p:
                fh.write(f"{k}\t{o}\t{V.objs[o][1]}\t{a:x}\t{b:x}\t{n}\t{c}\n")
    print(len(rows), "packets,", sum(r[3] for p in rows for r in p), "functions,", sum(not V.done(x) for o in by for x in by[o] if not V.objs[o][0]), "to read,", sum(r[4] for p in rows for r in p), "chars")


def tail(V):
    """Cut the end of the packet list again: from the first zlib function on, the exe is libraries."""
    rows = read_tsv(paths.work(V.t, "packets.tsv"))
    start = min(x for x, m in V.name.items() if V.sym[m]["lib"] == "zlib" and V.cand[x] and V.cand[x][0][0] >= .5)
    keep = [r for r in rows if int(r["first"], 16) < start and r["name"] != "libraries"]
    for r in keep:
        xs = [x for x in V.rvas if int(r["first"], 16) <= x <= int(r["last"], 16) and x < start]
        r["last"], r["functions"] = f"{xs[-1]:x}", str(len([x for x in xs if V.readable(x)]))
    rest = [x for x in V.rvas if V.readable(x) and not V.done(x) and x >= start]
    k, n, first = max(int(r["packet"]) for r in keep) + 1, 0, None
    with open(paths.work(V.t, "packets.tsv"), "w") as fh:
        fh.write("packet\tobj\tname\tfirst\tlast\tfunctions\tchars\n")
        fh.writelines("\t".join(r.values()) + "\n" for r in keep)
        for i, x in enumerate(rest):
            first = first or x
            n += len("\n".join(body(V, x))) + 400
            if n > 110000 or i + 1 == len(rest):
                fh.write(f"{k}\t{len(V.objs)}\tlibraries\t{first:x}\t{x:x}\t{sum(first <= y <= x for y in rest)}\t{n}\n")
                k, n, first = k + 1, 0, None
    print("libraries from", f"{start:x};", "packets now", k)


def leftovers(V, budget=110000):
    """Add packets for the functions still open in packets that were read, or between packets: one row per run of open
    neighbours. Packets without a verdict file wait for their own reader."""
    import contextlib, io
    p = paths.work(V.t, "packets.tsv")
    rows = [r for r in read_tsv(p) if not r["name"].startswith("leftovers")]
    obj, lib = V.obj_of(), min(int(r["first"], 16) for r in rows if r["name"] == "libraries")
    d = paths.work(V.t, "verdicts/2/")
    unread = [(int(r["first"], 16), int(r["last"], 16)) for r in rows if not os.path.exists(f"{d}{int(r['packet']):03}.tsv")]
    runs, gap = [], 99
    for x in (x for x in V.rvas if V.readable(x) and not any(a <= x <= b for a, b in unread)):
        if V.done(x):
            gap += 1
            continue
        o = len(V.objs) if x >= lib else obj[x]
        if gap < 5 and runs[-1][0] == o:
            runs[-1][1].append(x)
        else:
            runs.append((o, [x]))
        gap = 0
    k, n = max(int(r["packet"]) for r in rows) + 1, 0
    for o, xs in runs:
        r = dict(packet="0", obj=str(o), name="leftovers " + ("libraries" if o == len(V.objs) else V.objs[o][1]), first=f"{xs[0]:x}", last=f"{xs[-1]:x}", functions=str(len(xs)))
        with contextlib.redirect_stdout(io.StringIO()) as out:
            section(V, r, [])
        c = len(out.getvalue())
        if n and n + c > budget:
            k, n = k + 1, 0
        n += c
        rows.append(r | dict(packet=str(k), chars=str(c)))
    with open(p, "w") as fh:
        fh.write("packet\tobj\tname\tfirst\tlast\tfunctions\tchars\n")
        fh.writelines("\t".join(r.values()) + "\n" for r in rows)
    print(sum(len(xs) for _, xs in runs), "open functions in", len(runs), "runs; packets now", k + 1)


def window(V, ids, at, a, b, margin=12):
    """The part of an ordered name list that can lie between addresses a and b."""
    known = [(k, at[i]) for k, i in enumerate(ids) if i in at and V.cand[at[i]] and V.cand[at[i]][0][0] >= .9]
    known = align_monotone(known) if known else []
    lo = max([k for k, x in known if x < a] or [0])
    hi = min([k for k, x in known if x > b] or [len(ids)])
    return ids[max(0, lo - margin):hi + margin]


def packet(V, k):
    rows = read_tsv(paths.work(V.t, "packets.tsv"))
    for r in rows:
        if int(r["packet"]) == k:
            section(V, r, rows)


def section(V, r, rows):
    """One stretch of release code with the names that can belong to it. rows: the whole packet list."""
    inl, ordd = collections.defaultdict(list), collections.defaultdict(list)
    for i in V.items:
        (inl if i["cat"] == "inline" else ordd)[V.objn[i["lib"], i["obj"]]].append(i["id"])
    at = {m: x for x, m in V.name.items()}
    if not hasattr(V, "joined"):
        V.joined = {d["map_id"] for d in dyninit_join.join(V.t)}
    left = r["name"].startswith("leftovers")
    for r in [r]:
        o = int(r["obj"])
        if r["name"].endswith("libraries"):                         # all library symbols, in link order
            o = -1
            ordd[o] = [i for i, s in V.sym.items() if s["kind"] == "func" and s["lib"] in ("zlib", "comm_library", "haw32m", "LIBCMT", "LIBCMTD", "libcpmtd")]
            inl[o] = [i["id"] for i in V.items if i["lib"] and i["cat"] == "inline"]
        print(f"\n######## {r['name']}  release {r['first']}-{r['last']}\n## ordinary functions, source order (id debug-size/relocations name -> current guess)")
        a, b = int(r["first"], 16), int(r["last"], 16)
        run = []
        for i in window(V, ordd[o], at, a, b, 4 if left else 12) + [None]:
            if i and V.sym[i]["mangled"].startswith("_$E"):
                run.append(i)
                continue
            free = [j for j in run if j not in V.joined]
            if free:
                print("    _$E " + " ".join(free[:14]) + (f" ... {free[-1]}" if len(free) > 14 else ""))
            run = []
            if i:
                print("  " + V.row(i)[:320] + (f" -> {at[i]:x}" if i in at else ""))
        print("## inline functions first emitted here, in order")
        for i in window(V, inl[o], at, a, b, 8 if left else 40):        # their order is loose
            print(("  " + V.row(i))[:260] + (f" -> {at[i]:x}" if i in at else ""))
        if not left and 0 <= o < len(V.objs) - 1 and b == max(int(q["last"], 16) for q in rows if int(q["obj"]) == o and not q["name"].startswith("leftovers")):
            print(f"## the last functions below may already belong to {V.objs[o + 1][1]}, which begins")
            for i in [i for i in ordd[o + 1] if not V.sym[i]["mangled"].startswith("_$E")][:6] + inl[o + 1][:10]:
                print(("  " + V.row(i))[:200] + (f" -> {at[i]:x}" if i in at else ""))
        print("## release code")
        xs = [x for x in V.rvas if a <= x <= b and V.readable(x)]
        near = {y for k, x in enumerate(xs) if not V.done(x) for y in xs[max(0, k - 4):k + 5]}      # context of the open ones
        skipped = 0
        for x in xs:
            skipped += x not in near
            if x in near:
                if skipped:
                    print(f"  ... {skipped} named functions ...")
                skipped = 0
                if V.done(x):
                    print(f"@{x:x} DONE = {V.row(V.name[x])[:200] if x in V.name else V.lib.get(x, 'not a function')}")
                    continue
                print(V.head(x) + (f"  = {V.label(x)}" if V.label(x) else ""))
                print("\n".join(body(V, x)))


def packets(V, part=0, parts=1):
    """Write every packet to work/<target>/packets/NNN.txt; `packets 0 4` ... `packets 3 4` share the work."""
    import contextlib
    d = os.path.dirname(paths.work(V.t, "packets/x"))
    os.makedirs(d, exist_ok=True)
    last = max(int(r["packet"]) for r in read_tsv(paths.work(V.t, "packets.tsv")))
    V.obj_cache = V.obj_of()
    V.obj_of = lambda: V.obj_cache
    for k in range(part, last + 1, parts):
        with open(f"{d}/{k:03}.txt", "w") as fh, contextlib.redirect_stdout(fh):
            packet(V, k)
    print(len(range(part, last + 1, parts)), "packets in", d)


class Pops:
    """Does a name take as many argument bytes as the code pops? Sizes of by-value classes come from names read before."""

    def __init__(self, V):
        self.V, self.sizes = V, {}
        self.vbases = {posterior.ctor_scope(s["demangled"]) for s in V.sym.values() if "`vbase dtor'" in s["demangled"]}
        got = collections.defaultdict(collections.Counter)
        for x, r in V.reviewed.items():
            if r["verdict"] in ("confirmed", "renamed") and x in V.F and V.F[x]["ret"] >= 0:
                n, u = self.args(r["map_id"])
                if u and (V.F[x]["ret"] - u[2]) % u[1] == 0:
                    got[u[0]][(V.F[x]["ret"] - u[2]) // u[1]] += 1
        self.sizes = {t: c.most_common(1)[0][0] for t, c in got.items() if len(c) == 1 and sum(c.values()) > 1}

    def args(self, i):
        s = self.V.sym[i]
        d = s["demangled"]
        if not d:
            return None, None
        vb = s["mangled"].startswith("??0") and posterior.ctor_scope(d) in self.vbases
        return posterior.signature(d, self.V.fastcall and not s["lib"], self.sizes, vb)[1::2]

    def wrong(self, x, i):
        f = self.V.F.get(x)
        n = self.args(i)[0] if f and f["ret"] >= 0 else None
        return f"the name takes {n} bytes of stack arguments, the code pops {f['ret']}" if n is not None and n != f["ret"] else ""


def check(V, files):
    pops = Pops(V)
    obj, seen, bad = V.obj_of(), {}, 0
    rows = []
    for p in files:
        for n, r in enumerate(read_tsv(p), 2):
            where = f"{p}:{n}"
            try:
                x = int(r["rva"], 16)
            except (ValueError, TypeError):
                print(where, "bad rva"); bad += 1; continue
            ids = [i for i in [r["map_id"]] + (r.get("also") or "").split(",") if i]
            err = []
            if x not in V.F:
                err.append("not a function start")
            if r["verdict"] not in VERDICTS:
                err.append(f"verdict {r['verdict']!r}")
            if r["verdict"] == "new" and (r["map_id"] or "(" not in (r.get("name") or "")):
                err.append("new needs a declaration in `name` and no map_id")
            if r["verdict"] == "changed" and "(" not in (r.get("name") or ""):
                err.append("changed needs the new declaration in `name`")
            if r["verdict"] in NAMED and not r["map_id"]:
                err.append("no map_id")
            if not (r.get("evidence") or "").strip():
                err.append("no evidence")
            if r["verdict"] in ("confirmed", "renamed") and r["map_id"] in V.sym and (w := pops.wrong(x, r["map_id"])):
                err.append(f"{x:x}={r['map_id']}: {w}")
            kinds = {V.cat.get(i) == "inline" for i in ids}
            if len(kinds) > 1:
                err.append("map_id and also mix inline and ordinary functions, which the linker never merges")
            if len([i for i in ids if i in V.sym and "deleting dtor" not in V.sym[i]["demangled"]]) > 1 and x in V.F and V.framed(x):
                err.append("a function with an exception frame is never merged: it has one name")
            t = V.reviewed.get(V.twin(x)) if r["verdict"] in ("confirmed", "renamed") else None
            if t and t["map_id"] and kinds == {V.cat.get(t["map_id"]) == "inline"}:
                print(f"hint: {x:x} has the same bytes as {t['rva']}={t['map_id']}; one of the two should be inline, the other ordinary")
            for i in ids:
                if i not in V.sym or V.sym[i]["kind"] != "func":
                    err.append(f"id {i} is not a function")
                elif r["verdict"] in NAMED:
                    if i in seen and seen[i] != x:
                        err.append(f"id {i} already at {seen[i]:x}")
                    seen[i] = x
            if err:
                print(where, "; ".join(err)); bad += 1
            elif r["verdict"] in NAMED and x in V.F:
                rows.append((x, r["map_id"], where))
    # every function of the packet needs one row
    for p in files:
        k = re.fullmatch(r"(\d{3})\.tsv", os.path.basename(p))
        want = {x for r in read_tsv(paths.work(V.t, "packets.tsv")) if k and int(r["packet"]) == int(k.group(1))
                for x in V.rvas if int(r["first"], 16) <= x <= int(r["last"], 16) and V.readable(x) and not V.done(x)}
        got = collections.Counter(int(r["rva"], 16) for r in read_tsv(p) if re.fullmatch("[0-9a-f]+", r["rva"] or ""))
        for word, xs in (("no row for", want - set(got)), ("not to be judged in this packet:", set(got) - want), ("two rows for", {x for x in got if got[x] > 1})):
            if xs and k:
                print(p, word, " ".join(f"{x:x}" for x in sorted(xs)[:20])); bad += len(xs)
    # ordinary functions must follow link order; inlines mostly do
    rows.sort()
    for kind in (False, True):
        seq = [(x, V.order[i], w, i) for x, i, w in rows if i in V.order and (V.cat[i] == "inline") == kind]
        for (x, a, w, i), (y, b, w2, j) in zip(seq, seq[1:]):
            same = V.sym[i]["obj"] == V.sym[j]["obj"]
            if b < a and (same or not kind):
                exits = any(V.sym[m]["mangled"].startswith("_$E") for m in (i, j))      # follows the function that registers it
                if kind or exits or "static" in (V.cat[i], V.cat[j]):
                    print(f"hint: {'inline' if kind else 'exit routine' if exits else 'static'} {x:x}={i} before {y:x}={j}, the map has them the other way round")
                else:
                    print(f"order: {w} {x:x}={i} before {w2} {y:x}={j}, but the map has them the other way round"); bad += 1
    print(len(rows), "accepted names,", bad, "problems")


def chosen(V, pattern="."):
    """Names that readers wrote themselves, of all packets so far: one thing gets one name."""
    d = os.path.dirname(paths.work(V.t, "verdicts/2/x"))
    for f in sorted(os.listdir(d)):
        for r in read_tsv(f"{d}/{f}"):
            if r.get("name") and re.search(pattern, r["name"] + " " + r["evidence"]):
                print(r["rva"], r["name"], "|", r["evidence"][:150])


def main():
    if len(sys.argv) < 3 or sys.argv[1].startswith("-"):
        sys.exit(__doc__)
    V = View(sys.argv[1])
    cmd, a = sys.argv[2], sys.argv[3:]
    if cmd == "plan":
        plan(V, int(a[0]) if a else 150000)
    elif cmd == "packet":
        packet(V, int(a[0]))
    elif cmd == "tail":
        tail(V)
    elif cmd == "leftovers":
        leftovers(V)
    elif cmd == "packets":
        packets(V, *map(int, a))
    elif cmd == "show":
        for r in a:
            x = int(r, 16)
            print(V.head(x), "=", V.label(x)); print("\n".join(V.asm(x))); print("\n".join(V.code().get(x, ["(no C)"])))
    elif cmd == "sym":
        for q in a:
            for i in ([q] if q in V.sym else [i for i, s in V.sym.items() if s["kind"] == "func" and (re.search(q, s["demangled"]) or re.search(q, abbr(short(s["demangled"]))))][:60]):
                print(V.row(i), "|", V.sym[i]["obj"], V.cat.get(i, V.sym[i]["kind"]))
    elif cmd == "users":
        x = int(a[0], 16)
        print("calls:", *[f"{y:x}:{V.label(y)}" for y in V.callers.get(x, [])]); print("refs:", *[f"{y:x}:{V.label(y)}" for y in V.refd.get(x, [])])
    elif cmd == "chosen":
        chosen(V, *a)
    elif cmd == "check":
        check(V, a)


if __name__ == "__main__":
    main()
