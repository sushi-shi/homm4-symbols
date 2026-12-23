#!/usr/bin/env python3
"""Name the ordered functions of a 1.x release exe with a probability for every name.

usage: posterior.py <target_id> [--folds N] [--inline] [--no-reviews] [--facts FILE] [--out DIR]
reads  symbols/, work/<target>/{facts.pkl,dyninit.tsv,virtuals.tsv,features/}
writes work/<target>/posterior.tsv: rva, map_id, p, second, anchor, name   (inline.tsv with --inline)
       work/<target>/heldout.tsv with --folds: known functions, each scored while hidden

Both sequences are in link order, so names between two known functions are a small ordered
matching problem. fb.c sums over every order-preserving matching:

  map       [init]--a--b--c--d--[virt]--e--f--[init]
  release   [init]--?--?--?--------[virt]--?--?--?--[init]

Known functions (anchors): static-init routines (dyninit_join) and virtual methods that at least
two classes identify (virtuals.py). Everything else is scored from facts that survive the
change from /Od /GZ to /O2: `ret N`, register arguments, how callers use the result, size,
relocation count, vtable membership and vptr stores. Inline functions sit elsewhere (next to their first user in the release,
at the end of the obj in the debug build) but keep their own order inside an obj, so --inline
runs the same matching over them, each limited to the address range of its obj:

  map       obj k:  p1 p2 p3 | i1 i2 i3 i4 i5          p = ordered, i = inline
  release   obj k:  p1 i1 p2 i3 i4 p3                  i2, i5 were inlined everywhere

Names read from the code (maps/<target>/asm-reviews.tsv) are fixed. Those that fit link order are
anchors; the others are only taken out of the matching.

Five rules come from the readers of the asm:
  - the first call of a deleting destructor is that class's destructor, unless a vftable was stored
    before it (then the destructor was inlined; virtual bases store theirs after it)
  - every std::_Tree type has its own static _Nil node; which one a function touches gives the type
  - what an exception funclet calls on a member or a local is a destructor
  - a function that stores a vftable right after `operator new` is a factory, not a constructor or
    destructor
  - `mov ecx, X; jmp dtor` handed to atexit belongs to a function-local static of the function
    that registers it; the map lists its _$E right behind that function

The weights are likelihood ratios
learned from the anchors and, weighted by probability, from the matching itself (EM).
"""
import bisect
import collections
import math
import os
import pickle
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import align  # noqa: E402
import dyninit_join  # noqa: E402
import facts as facts_tool  # noqa: E402
import paths  # noqa: E402
import sig  # noqa: E402
import virtuals  # noqa: E402
from match_vftables import norm, read_tsv  # noqa: E402

ROUNDS = 6
MAX_EXTRA = 0.15          # share of leftover release functions that may have no inline name at all
RETS = [0, 4, 8, 12, 16, 20, 24, 28, 32]             # then: other, none seen
USES = ["", "8", "16", "32", "F"]
KINDS = ["void", "8", "16", "32", "F", "?"]
SCALAR = {"bool": "8", "char": "8", "unsigned char": "8", "signed char": "8", "short": "16",
          "unsigned short": "16", "wchar_t": "16", "float": "F", "double": "F", "void": "void"}
W_DEFINER, W_IN_CLASS, W_NO_SLOT, W_NOT_VIRTUAL = 4.0, 0.0, -5.0, -6.0
W_VPTR, W_NO_VPTR = 4.0, -4.0
W_DTOR, W_NOT_DTOR, W_FACTORY, W_UNWOUND = 8.0, -5.0, -3.0, 2.0
W_NIL, W_OTHER_NIL, W_WRONG_RET = 3.0, -6.0, -14.0


def tree_of(dem):
    """`std::_Tree<...>` when the function is a member of it (or of its iterators)."""
    pre = sig.param_list(dem)[0] or dem if dem else ""
    k = pre.rfind(" std::_Tree<") + 1
    if k <= 0 and not (k := 0 if pre.startswith("std::_Tree<") else -1) == 0:
        return None
    depth = 0
    for e in range(k, len(pre)):
        depth += (pre[e] == "<") - (pre[e] == ">")
        if pre[e] == ">" and not depth:
            return pre[k:e + 1] if pre[e + 1:e + 3] == "::" else None
    return None


def solve(M, y):
    """Least-squares normal equations by elimination."""
    n = len(M)
    M = [row[:] + list(y[i]) for i, row in enumerate(M)]
    for i in range(n):
        p = max(range(i, n), key=lambda r: abs(M[r][i]))
        M[i], M[p] = M[p], M[i]
        d = M[i][i]
        M[i] = [v / d for v in M[i]]
        for r in range(n):
            if r != i and M[r][i]:
                f = M[r][i]
                M[r] = [a - f * b for a, b in zip(M[r], M[i])]
    return [row[n:] for row in M]


def ctor_scope(dem):
    """Class of a constructor or `vbase dtor', from the demangled name."""
    pre = (sig.param_list(dem)[0] or dem).split("__thiscall ", 1)[-1]
    depth = 0
    for k in range(len(pre) - 1, 0, -1):
        depth += (pre[k] == ">") - (pre[k] == "<")
        if not depth and pre[k - 1:k + 1] == "::":
            return pre[:k - 1]
    return ""


STAYS_CDECL = re.compile(r"static .*__cdecl std::|__cdecl std::(?:operator[^\w]|make_pair|_Distance)")      # written __cdecl in VC6's own headers


def signature(dem, conv_release_fastcall, sizes, vbase=False):
    """(register class, ret N or None, result kind, unknown by-value type and count)

    vbase: a constructor of a class with virtual bases gets one more dword, "construct them too".
    """
    prefix, params = sig.param_list(dem)
    if prefix is None:
        return 4, None, "?", None
    conv = next((c for c in sig.CONVS if c in prefix), None)
    if conv is None:
        return 4, None, "?", None
    ret = re.sub(r"^(?:public|private|protected): ", "", prefix.split(conv)[0])
    ret = re.sub(r"^(?:virtual |static )", "", ret).strip()
    hidden = ret.startswith(("class ", "struct ", "union ")) and not ret.endswith(("*", "&"))
    kind = SCALAR.get(re.sub(r"^const | const$", "", ret), "32" if ret else "?")
    plist = [] if params.strip() in ("void", "") else sig.split_top(params)
    if "..." in plist:
        return 4, 0, kind, None
    args, unknown = [(4, False)] if hidden or vbase else [], collections.Counter()
    conv_release_fastcall = conv_release_fastcall and not STAYS_CDECL.search(prefix)
    for p in plist:
        b = sig.type_bytes(p)
        if "::*)" in p:                                      # 4, 8 or 12 with single, multiple, virtual bases
            p = "member of " + p.split("::*)")[0].split("(")[-1]
            b = None
        if b is None:
            b = sizes.get(p)
            if b is None:
                unknown[p] += 1
                b = 0
            args.append((b, True))                       # by-value classes go on the stack
        else:
            args.append((b, sig.is_float(p)))
    if conv == "__thiscall":
        rc, n = 0, sum(b for b, _ in args)
    elif conv in ("__cdecl", "__fastcall") and conv_release_fastcall:
        regs = n = 0
        for b, stack in args:
            if regs < 2 and b == 4 and not stack:
                regs += 1
            else:
                n += b
        rc = 1 + regs
    else:
        rc, n = 1, 0 if conv == "__cdecl" else sum(b for b, _ in args)
    if len(unknown) == 1:
        (t, k), = unknown.items()
        return rc, None, kind, (t, k, n)
    return rc, None if unknown else n, kind, None


class Problem:
    def __init__(self, target, inline=False, reviews=True, facts=None, out=None):
        self.target, self.inline = target, inline
        self.out = out or os.path.dirname(paths.work(target, "x"))
        items, syms = align.load_map()
        self.sym = {s["id"]: s for s in syms}
        self.dem_of = {i["id"]: i["dem"] for i in items}
        self.A = [i for i in items if i["cat"] in (("inline",) if inline else ("plain", "static", "dyninit"))]
        nfix = {r["id"]: int(r["nfix"]) for r in read_tsv(paths.symbols("fixups_per_func.tsv"))}
        facts = pickle.load(open(facts or paths.work(target, "facts.pkl"), "rb"))
        self.reviews, self.rejected = {}, set()
        p = paths.maps(target, "asm-reviews.tsv")
        if reviews and os.path.exists(p):
            for r in read_tsv(p):
                if r["verdict"] in ("confirmed", "renamed"):
                    self.reviews[r["map_id"]] = int(r["rva"], 16)
                elif r["verdict"] == "rejected":
                    self.rejected.add(int(r["rva"], 16))
        dyn = {d["map_id"]: d["rva"] for d in dyninit_join.join(target) if d["kind"] == "func"}
        dyn_all = {int(r["rva"], 16) for r in read_tsv(paths.work(target, "dyninit.tsv")) if r["role"] != "global"}
        not_init = dyninit_join.constructors(target, facts, virtuals.pefile.PE(paths.exe(target), fast_load=True).get_memory_mapped_image())
        dyn, dyn_all = {m: r for m, r in dyn.items() if r not in not_init}, dyn_all - not_init
        self.solver = {r["map_id"]: (int(r["rva"], 16), int(r["classes"])) for r in read_tsv(paths.work(target, "virtuals.tsv"))
                       if virtuals.evidence(r)["margin"] >= 1}   # below 1, another method fits the slot nearly as well
        img = virtuals.pefile.PE(paths.exe(target), fast_load=True).get_memory_mapped_image()
        thunk = {r for r in facts if virtuals.follow_thunk(img, r) != r}

        # vtable membership; the definer of a slot function is the class all others derive from
        anc = {norm(c["class"][4:]): {norm(b.rsplit("@", 1)[0][4:]) for b in c["bases"].split(",") if b}
               for c in read_tsv(paths.features(target, "classes"))}
        users, tables = collections.defaultdict(set), collections.defaultdict(set)
        for v in read_tsv(paths.features(target, "vftables")):
            c = norm(v["class"][4:])
            tables[c].add(int(v["rva"], 16))
            for s in v["slots"].split(","):
                if s:
                    users[virtuals.follow_thunk(img, int(s, 16))].add(c)
        self.users = users
        self.definer = {f: {c for c in cs if all(c == d or c in anc.get(d, ()) for d in cs)} for f, cs in users.items()}
        meth = virtuals.load_methods(set(anc))
        self.virt = {s["id"]: c for c, d in meth.items() for s in d.values()}
        table_of = {r: c for c, rs in tables.items() for r in rs}

        # static-init shaped code that no anchor claims carries no source name worth guessing
        pinned = set(dyn.values())
        self.B = sorted(r for r in facts if r not in thunk and (r in pinned or r not in dyn_all) and r not in self.rejected)
        self.atexit(items, facts, dyn_all, pinned)
        local = set(self.local.values())
        self.B = [r for r in self.B if r not in local]
        self.B = self.without_libraries(target, facts)
        if inline:
            done = read_tsv(os.path.join(self.out, "posterior.tsv"))
            taken = {int(r["rva"], 16) for r in done if float(r["p"]) >= .5} | pinned
            self.B = [r for r in self.B if r not in taken]
        self.bi = {r: j for j, r in enumerate(self.B)}
        dyn = {m: r for m, r in dyn.items() if r in self.bi}
        self.A = [i for i in self.A if i["cat"] != "dyninit" or i["id"] in dyn]
        self.ai = {i["id"]: k for k, i in enumerate(self.A)}
        self.dyn = {self.ai[m]: self.bi[r] for m, r in dyn.items() if m in self.ai}
        self.known = {self.ai[m]: self.bi[r] for m, (r, n) in self.solver.items() if n > 1 and m in self.ai and r in self.bi}
        self.review_pairs = {self.ai[m]: self.bi[r] for m, r in self.reviews.items() if m in self.ai and r in self.bi}
        for a, b in list(self.known.items()):                    # a reading outranks the vtable solver
            if a in self.review_pairs or b in set(self.review_pairs.values()):
                del self.known[a]
        F = [facts[r] for r in self.B]
        self.x = [(math.log(f["size"]), math.log1p(len(f["calls"]) + len(f["refs"]))) for f in F]
        self.b_ret = [RETS.index(f["ret"]) if f["ret"] in RETS else 10 if f["ret"] < 0 else 9 for f in F]
        self.b_live = [int(f["ecx"]) + 2 * int(f["edx"]) for f in F]
        self.b_use = [USES.index(f["use"]) for f in F]
        self.b_vptr = [{table_of[r] for r in f["refs"] if r in table_of} for f in F]
        self.lifecycle(facts, users, table_of, img)
        self.z, self.size_bin = [], []
        for i in self.A:
            ls, lf = math.log(max(i["size"], 1)), math.log1p(nfix.get(i["id"], 0))
            self.z.append((1.0, ls, lf, ls * ls, lf * lf, float(i["cat"] == "static"), float(i["deleting"]), float(i["ctor"])))
            i["group"] = i["cat"] if not inline else "deleting" if i["deleting"] else "ctor" if i["ctor"] else \
                "std" if "@std@@" in i["mangled"].split("(")[0][:200] else "inline"
            self.size_bin.append(3 if i["deleting"] else 0 if ls < 4.8 else 1 if ls < 6 else 2)
        self.tables = tables
        self.b_del = [int(f["deleting"]) for f in F]
        self.b_life = [2 if f["dtor"] else int(f["keeps"]) for f in F]            # other, returns this, called by ??_G
        self.a_life = [0 if i["mangled"].startswith("??0") else 1 if i["mangled"].startswith("??1") else 2 for i in self.A]
        self.a_del = [int(i["deleting"]) for i in self.A]
        # named ordinary functions teach the inline pass how code shrinks from /Od to /O2
        self.taught = []
        if inline:
            by_id = {i["id"]: i for i in items}
            for r in done:
                i, f = by_id[r["map_id"]], facts.get(int(r["rva"], 16))
                if f and float(r["p"]) >= .95 and i["cat"] in ("plain", "static"):
                    ls, lf = math.log(max(i["size"], 1)), math.log1p(nfix.get(i["id"], 0))
                    self.taught.append(((1.0, ls, lf, ls * ls, lf * lf, float(i["cat"] == "static"), 0.0, float(i["ctor"])),
                                        (math.log(f["size"]), math.log1p(len(f["calls"]) + len(f["refs"]))),
                                        0 if ls < 4.8 else 1 if ls < 6 else 2))
        self.lo, self.hi = [0] * len(self.A), [len(self.B)] * len(self.A)
        if inline:
            self.bands(items, done)
        self.struct = {}
        self.sign()

    def without_libraries(self, target, facts):
        """Library functions named by libmatch.py are settled, and everything from the first one that opens
        the library block (memory manager, C and C++ runtime) on is no game code:

          game objs | zlib | comm_library | SmartHeap | LIBCMT ...
                                          `- cut: from here every 4th function or more is in libs.tsv
        """
        p = paths.work(target, "libs.tsv")
        if not os.path.exists(p):
            return self.B
        lib, order = {int(r["rva"], 16) for r in read_tsv(p)}, sorted(facts)
        cut = next((x for k, x in enumerate(order) if x in lib and len(lib.intersection(order[k:k + 400])) > 100), 1 << 32)
        return [r for r in self.B if r < cut and (r not in lib or r in set(self.reviews.values()))]

    def atexit(self, items, facts, dyn_all, pinned):
        """{map id: rva} for the exit routines of function-local statics; needs a named owner."""
        self.local = {}
        src = os.path.join(self.out, "posterior.tsv")
        if not self.inline or not os.path.exists(src):
            return
        named = {int(r["rva"], 16): r["map_id"] for r in read_tsv(src) if float(r["p"]) >= .9}
        named.update({r: m for m, r in self.reviews.items()})
        users = collections.defaultdict(set)
        for x, f in facts.items():
            for t in f["refs"]:
                if t in facts and t not in dyn_all and facts[t]["size"] <= 0x40 and facts[t]["ret"] in (0, -1) and not facts[t]["edx"]:
                    users[t].add(x)
        # atexit is the function called right after an exit routine of a global is pushed
        nxt = collections.Counter()
        for f in facts.values():
            if any(t in dyn_all for t in f["refs"]) and f["calls"]:
                nxt[f["calls"][-1]] += 1
        reg = {nxt.most_common(1)[0][0]} if nxt else set()
        k = {i["id"]: n for n, i in enumerate(items)}
        own = collections.defaultdict(list)
        for t, xs in users.items():
            if len(xs) == 1 and (x := next(iter(xs))) in named and reg & set(facts[x]["calls"]):
                own[x].append(t)
        for x, ts in own.items():
            if named[x] not in k:                            # a library function; its names are not in this list
                continue
            n, run = k[named[x]] + 1, []
            while n < len(items) and items[n]["cat"] == "dyninit":
                run.append(items[n]["id"])
                n += 1
            if len(run) == len(ts):
                self.local.update(zip(run, sorted(ts)))

    def lifecycle(self, facts, users, table_of, img):
        """b_dtor: classes whose deleting destructor calls b first; b_made: vftables b stores behind operator new."""
        news = collections.Counter(c for f in facts.values() for t, c in zip(f["refs"], f["after"]) if t in table_of and c)
        new = news.most_common(1)[0][0] if news else -1
        dtor = collections.defaultdict(set)
        for x, f in facts.items():
            if f["deleting"] and len(f["calls"]) > 1 and x in users and not any(t in table_of and not c for t, c in zip(f["refs"], f["after"])):
                dtor[f["calls"][0]] |= self.definer.get(x) or users[x]
        self.nil_types(facts)
        self.b_dtor = [dtor.get(r, set()) for r in self.B]
        gone = {y for out in facts_tool.unwinds(img, facts).values() for _, y in out if not facts[y]["deleting"]}
        self.b_unwound = [r in gone for r in self.B]
        self.b_made = [{table_of[t] for t, c in zip(facts[r]["refs"], facts[r]["after"]) if t in table_of and c == new} for r in self.B]

    def nil_types(self, facts):
        """{global: tree type}, voted by functions that are named for certain; b_nil: the types b touches."""
        by_id = self.dem_of
        sure = {r: m for m, r in self.reviews.items()}
        for f in ("posterior.tsv", "inline.tsv") if self.inline else ():
            p = os.path.join(self.out, f)
            for r in read_tsv(p) if os.path.exists(p) else ():
                if float(r["p"]) >= .97:
                    sure.setdefault(int(r["rva"], 16), r["map_id"])
        text_end, votes = max(facts), collections.defaultdict(collections.Counter)
        for x, m in sure.items():
            t = tree_of(by_id.get(m, ""))
            if x in facts:
                for g in {g for g in facts[x]["refs"] if g > text_end}:
                    votes[g][t] += 1
        self.nil = {}
        for g, c in votes.items():
            t, k = c.most_common(1)[0]
            if t and k >= 2 and k >= .7 * sum(c.values()):
                self.nil[g] = t
        self.b_nil = [{self.nil[g] for g in facts[r]["refs"] if g in self.nil} for r in self.B]
        self.a_tree = [tree_of(i["dem"]) for i in self.A]

    def bands(self, items, done):
        """Address range of each obj: after every known function of earlier objs, before those of later ones."""
        objn = {}
        for i in items:
            objn.setdefault((i["lib"], i["obj"]), len(objn))
        by_id = {i["id"]: i for i in items}
        lo, hi = [0] * (len(objn) + 1), [1 << 32] * (len(objn) + 1)
        for r in done:
            if float(r["p"]) >= .9:
                k, rva = objn[by_id[r["map_id"]]["lib"], by_id[r["map_id"]]["obj"]], int(r["rva"], 16)
                lo[k + 1] = max(lo[k + 1], rva)
                if k:
                    hi[k - 1] = min(hi[k - 1], rva)
        for k in range(1, len(lo)):
            lo[k] = max(lo[k], lo[k - 1])
        for k in range(len(hi) - 2, -1, -1):
            hi[k] = min(hi[k], hi[k + 1])
        for a, i in enumerate(self.A):
            k = objn[i["lib"], i["obj"]]
            self.lo[a], self.hi[a] = bisect.bisect_left(self.B, lo[k]), bisect.bisect_left(self.B, hi[k])
            self.hi[a] = max(self.hi[a], self.lo[a])

    def sign(self):
        if not hasattr(self, "vbases"):
            self.vbases = {ctor_scope(d) for d in self.dem_of.values() if d and "`vbase dtor'" in d}
        self.a_sig = [signature(i["dem"], not i["lib"], self.struct, i["mangled"].startswith("??0") and ctor_scope(i["dem"]) in self.vbases) if i["dem"] else (4, None, "?", None) for i in self.A]
        self.a_ret = [11 if s[1] is None else RETS.index(s[1]) if s[1] in RETS else 9 for s in self.a_sig]

    def learn_structs(self, pairs):
        """Size of by-value class parameters, from functions whose name is nearly certain."""
        got = collections.defaultdict(collections.Counter)
        for a, b, p in pairs:
            u = self.a_sig[a][3]
            r = self.b_ret[b]
            if u and p > 0.95 and r < len(RETS):
                extra = RETS[r] - u[2]
                if extra > 0 and extra % (4 * u[1]) == 0:
                    got[u[0]][extra // u[1]] += 1
                else:
                    got[u[0]][0] += 1
        for t, c in got.items():
            (n, k), = c.most_common(1)
            if n and k >= 2 and k >= 0.7 * sum(c.values()):
                self.struct[t] = n
        self.sign()

    def run(self, anchors, hidden=frozenset(), rounds=ROUNDS, verbose=False):
        """Posterior pairs given anchors {a: b}; items in `hidden` lose their vtable evidence."""
        A, B = self.A, self.B
        nA, nB = len(A), len(B)
        hid_b = {self.known[a] for a in hidden}
        fixed_a, fixed_b = set(self.review_pairs), set(self.review_pairs.values())
        # keep the longest set of anchors that agrees with link order
        self.anch = dict(align_backbone(sorted(anchors.items())))
        pairs = [(a, b, 1.0) for a, b in self.anch.items() if A[a]["cat"] != "dyninit"]
        used_a, used_b = set(self.anch), set(self.anch.values())
        cuts = [(-1, -1)] + sorted(self.anch.items()) + [(nA, nB)]
        segs = [(a0 + 1, a1, b0 + 1, b1) for (a0, b0), (a1, b1) in zip(cuts, cuts[1:]) if a1 > a0 + 1 and b1 > b0 + 1]
        free_a = [a for s in segs for a in range(s[0], s[1]) if a not in fixed_a]
        free_b = [b for s in segs for b in range(s[2], s[3]) if b not in fixed_b]
        # 0 = no slot, 1 = slot, 2 = unknown (hidden)
        b_slot = [2 if b in hid_b else int(self.B[b] in self.users) for b in range(nB)]
        a_virt = [2 if a in hidden else 1 if A[a]["id"] in self.virt else 2 if A[a]["virtual"] else 0 for a in range(nA)]
        dtors = []
        by_class, by_table = collections.defaultdict(list), collections.defaultdict(list)
        for b in free_b:
            if b_slot[b] == 1:
                for c in self.users[self.B[b]]:
                    by_class[c].append(b)
            for c in self.b_vptr[b]:
                by_table[c].append(b)
            if self.b_dtor[b] or self.b_unwound[b]:
                dtors.append(b)
        extras, a_ctor = [], [0] * nA
        dtors.sort()
        seg_of = {a: s for s in segs for a in range(s[0], s[1])}
        for a in free_a:
            s, it = seg_of[a], A[a]
            c = self.virt.get(it["id"])
            if a_virt[a] == 1:
                extras += [(a, b, W_DEFINER if c in self.definer[self.B[b]] else W_IN_CLASS)
                           for b in by_class.get(c, ()) if s[2] <= b < s[3]]
            m = it["mangled"]
            if m.startswith(("??0", "??1")):
                c = self.ctor_class(m)
                if c:
                    a_ctor[a] = 1
                    extras += [(a, b, W_VPTR - W_NO_VPTR + (W_FACTORY + W_NO_VPTR - W_VPTR if c in self.b_made[b] else 0))
                               for b in by_table.get(c, ()) if s[2] <= b < s[3]]
            if m.startswith("??1"):                              # a class without vftable data keeps the plain test
                c = self.ctor_class(m)
                for b in dtors[bisect.bisect_left(dtors, s[2]):bisect.bisect_left(dtors, s[3])]:
                    hit = c in self.b_dtor[b]
                    extras.append((a, b, W_DTOR if hit else W_NOT_DTOR if self.b_dtor[b] else W_UNWOUND))
            else:
                extras += [(a, b, W_NOT_DTOR) for b in dtors[bisect.bisect_left(dtors, s[2]):bisect.bisect_left(dtors, s[3])]]
        nils = sorted(b for b in free_b if self.b_nil[b])
        typed = set(self.nil.values())
        for a in free_a:
            if self.a_tree[a] in typed:
                s = seg_of[a]
                extras += [(a, b, W_NIL if self.a_tree[a] in self.b_nil[b] else W_OTHER_NIL)
                           for b in nils[bisect.bisect_left(nils, s[2]):bisect.bisect_left(nils, s[3])]]
        both = collections.Counter()
        for a, b, d in extras:
            both[a, b] += d
        extras = sorted((a, b, d) for (a, b), d in both.items())
        # slot table: rows a_virt, cols b_slot
        slot = [[0.0, W_NOT_VIRTUAL, 0.0], [W_NO_SLOT, W_NO_SLOT, 0.0], [0.0, 0.0, 0.0]]
        # a virtual paired with a slot of its own class starts from W_NO_SLOT; undo it there
        extras = [(a, b, d - W_NO_SLOT if a_virt[a] == 1 and not a_ctor[a] else d) for a, b, d in extras]
        ctor = [[0.0], [W_NO_VPTR]]
        a_kind = [KINDS.index(s[2]) for s in self.a_sig]
        feats = [
            (self.a_life, self.b_life, 3, 3, [[.05, .945, .005], [.55, .01, .44], [.93, .065, .005]]),
            (self.a_del, self.b_del, 2, 2, [[.998, .002], [.01, .99]]),
            (self.a_ret, self.b_ret, 12, 11, self.prior_ret()),
            ([s[0] for s in self.a_sig], self.b_live, 5, 4,
             [[.02, .90, .01, .07], [.90, .07, .02, .01], [.10, .85, .01, .04], [.04, .10, .06, .80], None]),
            (a_kind, self.b_use, 6, 5, [[.97, .005, .005, .01, .01], [.45, .53, .005, .01, .005], [.5, .1, .3, .09, .01],
                                        [.62, .01, .01, .355, .005], [.5, .005, .005, .01, .48], None]),
        ]
        p_match = {b: 0.35 for b in free_b}
        W, S = None, None
        prior = [0.0] * nA
        for a in free_a:
            prior[a] = 1.0
        odds = len(free_b) / max(1, len(free_a))
        logit = {}
        cat = lambda a: (A[a]["group"], self.size_bin[a], a_virt[a])
        cur = None
        for rnd in range(rounds):
            # size model from the current pairs
            tr = [(self.z[a], self.x[b], p, self.size_bin[a]) for a, b, p in pairs if p > 0.5 and A[a]["cat"] != "dyninit"]
            tr += [(z, x, 1.0 if rnd < 2 else .3, q) for z, x, q in self.taught]
            k = len(self.z[0])
            M = [[sum(p * z[i] * z[j] for z, _, p, _ in tr) + (1e-3 if i == j else 0) for j in range(k)] for i in range(k)]
            Y = [[sum(p * z[i] * x[d] for z, x, p, _ in tr) for d in (0, 1)] for i in range(k)]
            W = solve(M, Y)
            mu = [(sum(z[i] * W[i][0] for i in range(k)), sum(z[i] * W[i][1] for i in range(k))) for z in self.z]
            S = []
            for q in range(4):
                r = [(x[0] - sum(u * v[0] for u, v in zip(z, W)), x[1] - sum(u * v[1] for u, v in zip(z, W)), p) for z, x, p, g in tr if g == q]
                w = sum(t[2] for t in r) + 1e-9
                # the heavy-tailed density in fb.c wants the core spread, not the outliers
                med = sorted(abs(t[0]) for t in r)[len(r) // 2] / 0.72 if len(r) > 20 else .45
                med2 = sorted(abs(t[1]) for t in r)[len(r) // 2] / 0.72 if len(r) > 20 else .45
                s1, s2 = max(med, .12 if q == 3 else .3), max(med2, .15 if q == 3 else .3)
                cl = [(max(-3, min(3, t[0] / s1)), max(-3, min(3, t[1] / s2)), t[2]) for t in r]
                rho = sum(t[0] * t[1] * t[2] for t in cl) / max(1e-9, math.sqrt(sum(t[0] ** 2 * t[2] for t in cl) * sum(t[1] ** 2 * t[2] for t in cl)))
                S.append((s1, s2, max(-.9, min(.9, rho))))
            # background: functions that are probably not in A
            grid = collections.Counter()
            tot = 0.0
            for b in free_b:
                w = 1 - 0.95 * p_match.get(b, 0)
                grid[int(self.x[b][0] * 4), int(self.x[b][1] * 4)] += w
                tot += w
            smooth = {}

            def logbg(x):
                g = int(x[0] * 4), int(x[1] * 4)
                if g not in smooth:
                    v = sum(grid.get((g[0] + i, g[1] + j), 0) * math.exp(-(i * i + j * j) / 1.5)
                            for i in range(-3, 4) for j in range(-3, 4))
                    smooth[g] = math.log((v / 4.6 + 0.02) / tot * 16)
                return smooth[g]
            tabs = []
            for ia, ib, na, nb, pri in feats:
                bg = [1e-3] * nb
                for b in free_b:
                    bg[ib[b]] += 1 - 0.95 * p_match.get(b, 0)
                sb = sum(bg)
                bg = [v / sb for v in bg]
                cnt = [[0.0] * nb for _ in range(na)]
                if cur:
                    for a, b, p in cur:
                        cnt[ia[a]][ib[b]] += p
                t = []
                for i in range(na):
                    pr = pri[i]
                    if pr is None:
                        t.append([0.0] * nb)
                        continue
                    n = sum(cnt[i])
                    row = [(cnt[i][j] + 30 * pr[j]) / (n + 30) for j in range(nb)]
                    t.append([max(-6.0, min(6.0, math.log(max(row[j], 1e-4) / bg[j]))) for j in range(nb)])
                if ia is self.a_ret:                             # no name read so far breaks this one
                    for i in range(len(RETS)):
                        t[i] = [v if j == i or j == 10 else W_WRONG_RET for j, v in enumerate(t[i])]
                tabs.append(t)
            # how often an item of this kind survives into the release at all
            if cur is not None:
                got = collections.Counter()
                num = collections.Counter(cat(a) for a in free_a)
                for a, _, p in cur:
                    got[cat(a)] += p
                q = min(.999, max(1.0, len(free_b) - sum(p for _, _, p in cur)) / len(free_b))      # .999: every function may be decided already
                if self.inline:
                    q = min(q, MAX_EXTRA)
                logit = {c: math.log((got[c] + 1.5) / (num[c] - got[c] + .5)) + math.log((1 - q) / q) for c in num}
            else:
                logit = {cat(a): (math.log(.25 / .75) if self.inline else math.log(.75 / .25)) + math.log(.85 / .15 if self.inline else .4 / .6) for a in free_a}
            tab_all = tabs + [slot, ctor]
            idx_a = [f[0] for f in feats] + [a_virt, a_ctor]
            idx_b = [f[1] for f in feats] + [b_slot, [0] * nB]
            L = [str(len(tab_all))]
            for t in tab_all:
                L.append(f"{len(t)} {len(t[0])} " + " ".join(f"{v:.4f}" for r in t for v in r))
            L.append(f"{len(S)} " + " ".join(f"{v:.4f}" for s in S for v in s))
            L.append(str(nA))
            for a in range(nA):
                L.append(f"{-60.0 if a in fixed_a else logit.get(cat(a), 0):.4f} {mu[a][0]:.4f} {mu[a][1]:.4f} {self.size_bin[a]} {self.lo[a]} {self.hi[a]} " + " ".join(str(i[a]) for i in idx_a))
            L.append(str(nB))
            for b in range(nB):
                L.append(f"{self.x[b][0]:.4f} {self.x[b][1]:.4f} {60.0 if b in fixed_b else logbg(self.x[b]):.4f} " + " ".join(str(i[b]) for i in idx_b))
            L.append(str(len(extras)))
            L += [f"{a} {b} {d:.3f}" for a, b, d in extras]
            L.append(str(len(segs)))
            L += ["%d %d %d %d" % s for s in segs]
            res = subprocess.run([os.path.join(paths.WORK, "bin", "fb")], input="\n".join(L), capture_output=True, text=True, check=True)
            cur, Z = [], 0.0
            for line in res.stdout.splitlines():
                if line[0] == "Z":
                    Z += float(line.split()[2])
                else:
                    a, b, p = line.split()
                    cur.append((int(a), int(b), float(p)))
            p_match = collections.Counter()
            for a, b, p in cur:
                p_match[b] += p
            pairs = [(a, b, 1.0) for a, b in self.anch.items() if A[a]["cat"] != "dyninit"] + [t for t in cur if t[2] > .5]
            if verbose:
                print(f"  round {rnd}: logZ {Z:.0f}, expected matches {sum(p_match.values()):.0f} of {len(free_a)}, "
                      f"p>0.9 {sum(t[2] > .9 for t in cur)}, p>0.99 {sum(t[2] > .99 for t in cur)}, size spread {[round(s[0], 2) for s in S]}",
                      file=sys.stderr)
        self.model = dict(tabs=tabs, S=S, W=W)
        return cur

    def ctor_class(self, m):
        r = norm(m[3:])
        if not hasattr(self, "_first"):
            self._first = collections.defaultdict(list)
            for c in self.tables:
                self._first[c.split("@")[0]].append(c)
            for v in self._first.values():
                v.sort(key=len, reverse=True)
        return next((c for c in self._first.get(r.split("@")[0], ()) if r.startswith(c)), None)

    def prior_ret(self):
        rows = []
        for i in range(12):
            if i == 11:
                rows.append(None)
                continue
            r = [.02 / 9] * 11
            r[i if i < 10 else 9] = .90
            r[10] = .08                                      # tail jump: no `ret` seen
            rows.append(r)
        return rows


def align_backbone(pairs):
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


def main():
    target = sys.argv[1]
    opt = lambda n: sys.argv[sys.argv.index(n) + 1] if n in sys.argv else None
    folds = int(sys.argv[sys.argv.index("--folds") + 1]) if "--folds" in sys.argv else 0
    inline = "--inline" in sys.argv
    P = Problem(target, inline, "--no-reviews" not in sys.argv, opt("--facts"), opt("--out"))
    anchors = {**P.known, **P.dyn, **P.review_pairs}
    anchors = {a: b for a, b in anchors.items() if P.lo[a] <= b < P.hi[a]}
    P.known = {a: b for a, b in P.known.items() if a in anchors}
    print(f"{target}: A {len(P.A)} B {len(P.B)} anchors {len(P.dyn)} static-init + {len(P.known)} virtual", file=sys.stderr)
    cur = P.run(anchors, rounds=3)
    P.learn_structs(cur + [(a, b, 1.0) for a, b in P.anch.items()])
    print(f"by-value class sizes learned: {len(P.struct)} {dict(list(P.struct.items())[:8])}", file=sys.stderr)
    if folds:
        keys = sorted(P.known)
        rows = []
        for f in range(folds):
            hid = frozenset(keys[f::folds])
            got = collections.defaultdict(list)
            for a, b, p in P.run({a: b for a, b in anchors.items() if a not in hid}, hid, rounds=4):
                got[a].append((p, b))
            for a in hid:
                g = sorted(got.get(a, []), reverse=True) or [(0.0, -1)]
                rows.append((a, P.known[a], g[0][1], g[0][0]))
        with open(paths.work(target, "heldout-inline.tsv" if inline else "heldout.tsv"), "w") as fh:
            fh.write("map_id\trva\tguess\tp\tright\n")
            for a, t, g, p in rows:
                fh.write(f"{P.A[a]['id']}\t{P.B[t]:x}\t{P.B[g] if g >= 0 else 0:x}\t{p:.4f}\t{int(t == g)}\n")
        for lo, hi in ((.99, 2), (.95, .99), (.9, .95), (.8, .9), (.5, .8), (.0, .5)):
            r = [x for x in rows if lo <= x[3] < hi]
            if r:
                print(f"held out, p {lo:.2f}-{min(hi, 1):.2f}: {len(r):4} right {sum(x[1] == x[2] for x in r) / len(r):.3f} (claimed {sum(x[3] for x in r) / len(r):.3f})")
        return
    cur = P.run(anchors, verbose=True)
    best = collections.defaultdict(list)
    for a, b, p in cur:
        best[a].append((p, b))
    if inline:
        with open(os.path.join(P.out, "atexit.tsv"), "w") as fh:
            fh.write("rva\tmap_id\n" + "".join(f"{r:x}\t{m}\n" for m, r in sorted(P.local.items(), key=lambda t: t[1])))
        print(len(P.local), "exit routines of local statics", file=sys.stderr)
    with open(os.path.join(P.out, "inline.tsv" if inline else "posterior.tsv"), "w") as fh:
        fh.write("rva\tmap_id\tp\tsecond\tanchor\tname\n")
        rows = [(P.B[b], a, 1.0, 0.0, "static-init" if a in P.dyn else "read" if a in P.review_pairs else "virtual") for a, b in P.anch.items()]
        rows += [(P.B[b], a, 1.0, 0.0, "read") for a, b in P.review_pairs.items() if a not in P.anch]
        for a, g in best.items():
            g.sort(reverse=True)
            rows.append((P.B[g[0][1]], a, g[0][0], g[1][0] if len(g) > 1 else 0.0, ""))
        for rva, a, p, q, how in sorted(rows):
            fh.write(f"{rva:x}\t{P.A[a]['id']}\t{p:.4f}\t{q:.4f}\t{how}\t{P.A[a]['mangled']}\n")
    print(target, "names with p>=0.99/0.95/0.9/0.5:", *[sum(r[2] >= t for r in rows) for t in (.99, .95, .9, .5)])


if __name__ == "__main__":
    main()
