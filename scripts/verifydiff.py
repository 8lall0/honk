#!/usr/bin/env python3
"""verifydiff.py HONK [N] [SEED] [SIZE]: random ownership programs judged
by both of honk's ownership checkers: own.hk (honk check) and the one of
honk check -verify (proof/HonkProof/Verify.lean, $HONK_VERIFIER, default
proof/.lake/build/bin/honkverify).

Each program mixes moves (whole and partial), borrows of fields, elements
(indexes spelled several ways), views and map entries, writes through mut
borrows, changes (append, truncate, assignment, mut calls), calls borrowing
several arguments, closures (borrowing and own), is/match bindings, loops
with break and continue, branches and helper functions with read, mut and
own parameters: safe and unsafe programs, in about equal numbers.
  both accept, or both refuse      -> agree
  honk accepts, the verifier not   -> a candidate hole in own.hk: the
                                      program is built with -sanitize
                                      address and run (a fault confirms it)
  honk refuses, the verifier not   -> a gap in the verifier (or honk stricter)
  a type error                     -> the generator's fault, counted apart
With ASAN=n, n programs both accept are also built with -sanitize address
and run: a fault there is a hole in both (the IR's classification, or a
rule both share). Exit status 1 on any disagreement or fault."""
import os, random, shutil, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor

PRELUDE = '''module main

import "fmt"

struct T2 {
    x  string
    xy string
}

struct S {
    a  string
    ab string
    b  []string
    c  T2
    n  i64
}

enum E {
    A(string)
    B
}

func sink[T any](v own T) {
    let _x = v
}

func use1(t string) {
    fmt.Println(t)
}

func use2(t string, n i64) {
    fmt.Println(t, n)
}

func usev(t []string) {
    fmt.Println(len(t))
}

func gmut(v mut []string) {
    truncate(mut v, 0)
}

func gi(v mut []string) i64 {
    truncate(mut v, 0)
    return 1
}

func gs(v mut S) {
    v.b = []string{}
}

func two(t string, u own string) {
    fmt.Println(t, u)
}

func twom(v mut []string, t string) {
    append(mut v, clone(t))
}

func setw(v mut []string) {
    if len(v) > 0 {
        v[0] = "w"
    }
}

func usef(f func()) {
    f()
}

func keepf(f own func()) {
    f()
}

struct H {
    w &string
}

interface Getter {
    Get() &string
}

struct Box1 {
    v string
}

func (b Box1) Get() &string {
    return b.v
}

func firstOf(xs []string) (&string, bool) {
    if len(xs) > 0 {
        return xs[0], true
    }
    return _, false
}

func (s S) All() &func(func(string) bool) {
    return func(yield func(string) bool) {
        for x in s.b {
            if !yield(x) {
                return
            }
        }
    }
}

func firstSl(p S) (&[]string, bool) {
    return p.b, true
}

func show(v any) {
    fmt.Println(v)
}

func longer2(a &string, b &string) &string from a, b {
    if len(a) >= len(b) {
        return a
    }
    return b
}
'''

IDX = ["0", "0", "1", "0x0", "0b1"]


class Gen:
    def __init__(self, rnd, size):
        self.r = rnd
        self.size = size
        self.n = 0
        self.lines = []

    def fresh(self, p):
        self.n += 1
        return f"_{p}{self.n}"

    def pick(self, xs):
        return self.r.choice(xs)

    # ---- places (by type), over the scope ----
    def idx(self, sc):
        return self.pick(IDX + (["k", "k"] if sc.get("k") else []))

    def strPlaces(self, sc, writable=False):
        ro = sc.get("ro", []) if writable else []
        ps = [x for x in sc["s"] if x not in ro] + [f"{p}.{f}" for p in sc["p"] if p not in ro for f in ("a", "ab", "c.x", "c.xy")]
        for x in [x for x in sc["xs"] if x not in ro] + [f"{p}.b" for p in sc["p"] if p not in ro]:
            ps.append(f"{x}[{self.idx(sc)}]")
        return ps

    def slicePlaces(self, sc, writable=False):
        ro = sc.get("ro", []) if writable else []
        return [x for x in sc["xs"] if x not in ro] + [f"{p}.b" for p in sc["p"] if p not in ro]

    def newStr(self, sc):
        k = self.r.randrange(4)
        if k == 0 or not self.strPlaces(sc):
            return f'"{self.pick("abcxyz")}" + "{self.pick("123")}"'
        if k == 1:
            return f"clone({self.pick(self.strPlaces(sc))})"
        return f'"q" + "{self.n}"'

    def newSlice(self, sc):
        return f"[]string{{{self.newStr(sc)}}}"

    def newS(self, sc):
        a = self.newStr(sc)
        b = self.newSlice(sc)
        return f"S{{ a: {a}, ab: {self.newStr(sc)}, b: {b}, c: {self.newT2(sc)}, n: 1 }}"

    def newT2(self, sc):
        return f"T2{{ x: {self.newStr(sc)}, xy: {self.newStr(sc)} }}"

    # ---- statements ----
    def stmts(self, sc, depth, n, ind, inLoop, mut):
        out = []
        for _ in range(n):
            out += self.stmt(sc, depth, ind, inLoop, mut)
        return out

    def stmt(self, sc, depth, ind, inLoop, mut):
        out = self.stmt1(sc, depth, ind, inLoop, mut)
        # after a change, most programs stop using the borrows made before
        # (and some do not: those must be refused)
        if len(out) > 1 and out[0].strip().split(" ")[0] in ("if", "for", "{", "let") and self.r.random() < 0.8:
            sc["b"] = []  # a compound statement may have changed things
        elif out and any(w in out[0] for w in ("append", "truncate", "gmut", "setw", "twom", " = ", "sink", "gs(", "use2")) \
                and not out[0].strip().startswith("let ") and self.r.random() < 0.8:
            sc["b"] = []
        return out

    def stmt1(self, sc, depth, ind, inLoop, mut):
        r = self.r
        I = "    " * ind
        self._ind = I
        k = r.randrange(46)
        strs, slices = self.strPlaces(sc), self.slicePlaces(sc)
        if k <= 2:  # a new owned local
            t = r.randrange(3)
            if t == 0:
                x = self.fresh("s")
                src = self.pick(sc["s"]) if sc["s"] and r.random() < 0.3 else self.newStr(sc)
                sc["s"].append(x)
                return [f"{I}let mut {x} = {src}"]
            if t == 1:
                x = self.fresh("xs")
                src = self.pick(sc["xs"]) if sc["xs"] and r.random() < 0.3 else self.newSlice(sc)
                sc["xs"].append(x)
                return [f"{I}let mut {x} = {src}"]
            x = self.fresh("p")
            src = self.newS(sc)
            sc["p"].append(x)
            return [f"{I}let mut {x} = {src}"]
        wstrs, wslices = self.strPlaces(sc, True), self.slicePlaces(sc, True)
        wps = [p for p in sc["p"] if p not in sc.get("ro", [])]
        if k <= 5 and strs:  # a borrow of a string place, then maybe uses
            t = self.fresh("t")
            m = r.random() < 0.3 and mut and wstrs
            place = self.pick([p for p in (wstrs if m else strs) if "." in p or "[" in p] or (wstrs if m else strs))
            view = r.random() < 0.2 and not m
            rhs = f"{place}[0:1]" if view else (f"mut {place}" if m else place)
            sc["b"].append((t, m, view))
            return [f"{I}let {t} = {rhs}"]
        if k <= 8 and sc["b"]:  # use a borrow
            t, m, view = self.pick(sc["b"])
            if m and r.random() < 0.4:
                return [f'{I}{t} = "w"']
            if view:
                return [f"{I}fmt.Println({t})"]
            return [f"{I}{self.pick(['fmt.Println', 'use1'])}({t})"]
        if k <= 11 and wslices:  # change a slice
            x = self.pick(wslices)
            return [f"{I}" + self.pick([
                f'append(mut {x}, "z")', f"truncate(mut {x}, 0)", f"{x} = []string{{}}",
                f'{x}[{self.pick(IDX)}] = "q"', f"gmut(mut {x})", f"setw(mut {x})",
                f"twom(mut {x}, {self.pick(strs)})" if strs else f"gmut(mut {x})"])]
        if k <= 13 and wstrs:  # change a string place
            return [f"{I}{self.pick(wstrs)} = {self.newStr(sc)}"]
        if k <= 15:  # move something out
            ro = sc.get("ro", []) if r.random() < 0.9 else []
            cands = [x for x in sc["s"] + sc["xs"] + sc["p"] if x not in ro] + \
                [f"{p}.{f}" for p in sc["p"] if p not in ro for f in ("a", "ab", "b", "c", "c.x", "c.xy")]
            if r.random() < 0.15 and strs:
                cands = strs  # elements: refused
            if not cands:
                return []
            return [f"{I}sink({self.pick(cands)})"]
        if k <= 17 and (strs or slices):  # read uses
            if strs and r.random() < 0.6:
                return [f"{I}use1({self.pick(strs)})"]
            if slices:
                return [f"{I}usev({self.pick(slices)})"]
            return []
        if k == 18 and strs and wslices:  # a call borrowing two things
            s, x = self.pick(strs), self.pick(wslices)
            return [f"{I}" + self.pick([f"use2({s}, gi(mut {x}))", f"twom(mut {x}, {s})",
                                        f"two({s}, {self.pick(strs)})"])]
        if k == 19 and wps:
            p = self.pick(wps)
            return [f"{I}" + self.pick([f"gs(mut {p})", f"{p} = {self.newS(sc)}", f"{p}.b = {self.newSlice(sc)}",
                                        f"{p}.c = {self.newT2(sc)}", f"{p}.c.x = {self.newStr(sc)}", f"{p}.a = {self.newStr(sc)}"])]
        if k <= 21 and depth > 0:  # a branch
            c = self.cond(sc)
            a = self.block(sc, depth - 1, ind + 1, inLoop, mut)
            out = [f"{I}if {c} {{"] + a
            if r.random() < 0.5:
                out += [f"{I}}} else {{"] + self.block(sc, depth - 1, ind + 1, inLoop, mut)
            return out + [f"{I}}}"]
        if k <= 23 and depth > 0:  # a loop
            body = self.block(dict(sc, k=True), depth - 1, ind + 1, True, mut)
            if r.random() < 0.5:
                j = self.pick(["break", "continue"])
                body += [f"{I}    if {self.cond(sc)} {{", f"{I}        {j}", f"{I}    }}"]
            if sc["xs"] and r.random() < 0.3:
                x = self.pick(sc["xs"])
                v = self.fresh("r")
                inner = dict(sc)
                return [f"{I}for {v} in {x} {{", f"{I}    use1({v})"] + body[:0] + [f"{I}}}"]
            return [f"{I}for k in 0..2 {{", f"{I}    let _k = k"] + body + [f"{I}}}"]
        if k == 24 and inLoop:
            return [f"{I}if {self.cond(sc)} {{", f"{I}    {self.pick(['break', 'continue'])}", f"{I}}}"]
        if k <= 26 and depth > 0:  # a closure
            f = self.fresh("f")
            own = r.random() < 0.3
            inner = {kk: (list(v) if isinstance(v, list) else v) for kk, v in sc.items()}
            inner["b"] = []
            body = self.stmts(inner, 0, 1 + r.randrange(2), ind + 1, False, mut)
            out = [f"{I}let {f} = func() {{"] + body + [f"{I}}}"]
            if own:
                return out + [f"{I}keepf({f})"]  # a kept closure: it owns its captures
            out += [f"{I}{self.pick([f + '()', 'usef(' + f + ')'])}"]
            if r.random() < 0.5:
                out += [f"{I}{f}()"]
            return out
        if k == 27:  # an enum and its bindings
            e = self.fresh("e")
            t = self.fresh("t")
            out = [f"{I}let mut {e} = A({self.newStr(sc)})"]
            body = [f"{I}    use1({t})"]
            if r.random() < 0.2:
                body.insert(0, f"{I}    {e} = B")
            if r.random() < 0.5:
                out += [f"{I}if {e} is A({t}) {{"] + body + [f"{I}}}"]
            else:
                out += [f"{I}match {e} {{", f"{I}    A({t}) {{"] + ["    " + l for l in body] + [f"{I}    }}", f"{I}    B {{", f"{I}    }}", f"{I}}}"]
            return out
        if k == 28:  # a map entry borrow
            m = self.fresh("m")
            t = self.fresh("t")
            out = [f"{I}let mut {m} map[i64]string", f"{I}{m}.set(1, {self.newStr(sc)})", f"{I}let {t}, _ = {m}.get(1)"]
            if r.random() < 0.25:
                out.append(f"{I}" + self.pick([f'{m}.set(2, "z")', f"let _d, _ = {m}.del(1)", f'{m}.set(1, "y")']))
            out.append(f"{I}use1({t})")
            return out
        if k == 29 and depth > 0:
            return [f"{I}{{"] + self.block(sc, depth - 1, ind + 1, inLoop, mut) + [f"{I}}}"]
        # values holding borrows (memory safety plan S2): each borrows,
        # sometimes changes what it borrows (refused), then uses it
        if k == 30 and slices:  # a borrowing call through a function value
            x, f, t, ok = self.pick(slices), self.fresh("f"), self.fresh("t"), self.fresh("ok")
            return [f"{I}let {f} = firstOf", f"{I}let {t}, {ok} = {f}({x})"] + self.change(sc, x) + \
                [f"{I}if {ok} {{", f"{I}    use1({t})", f"{I}}}"]
        if k == 31:  # an interface method returning a borrow
            g, t = self.fresh("g"), self.fresh("t")
            out = [f"{I}let mut {g} Getter = Box1{{ v: {self.newStr(sc)} }}", f"{I}let {t} = {g}.Get()"]
            if r.random() < 0.3:
                out.append(f'{I}{g} = Box1{{ v: "z" }}')
            return out + [f"{I}use1({t})"]
        if k == 32 and sc["p"]:  # ranging over a borrowing closure
            pp, x = self.pick(sc["p"]), self.fresh("x")
            body = [f"{I}    use1({x})"]
            if r.random() < 0.3 and pp in wps:
                body.append(f'{I}    append(mut {pp}.b, "z")')
            return [f"{I}for {x} in {pp}.All() {{"] + body + [f"{I}}}"]
        if k == 33 and strs:  # a []&string holder
            hs, h = self.fresh("hs"), self.fresh("h")
            place = self.pick(strs)
            out = [f"{I}let mut {hs} []&string", f"{I}append(mut {hs}, {place})"] + self.change(sc, place)
            if r.random() < 0.4:
                return out + [f"{I}show({hs})"]
            return out + [f"{I}for {h} in {hs} {{", f"{I}    use1({h})", f"{I}}}"]
        if k == 34 and strs:  # a borrowing struct
            h = self.fresh("h")
            place = self.pick(strs)
            out = [f"{I}let {h} = H{{ w: {place} }}"] + self.change(sc, place)
            return out + [f"{I}" + self.pick([f"use1({h}.w)", f"show({h})"])]
        if k == 35 and strs:  # a map keyed by borrows
            hm, kk = self.fresh("hm"), self.fresh("k")
            place = self.pick(strs)
            out = [f"{I}let mut {hm} map[&string]i64", f"{I}{hm}.set({place}, 1)"] + self.change(sc, place)
            return out + [f"{I}for {kk}, _ in {hm} {{", f"{I}    use1({kk})", f"{I}}}"]
        # (memory safety plan S3) closures over holders, several sources,
        # temporaries
        if k == 36 and strs:  # a closure reading a holder, called after a change
            hs, f = self.fresh("hs"), self.fresh("f")
            place = self.pick(strs)
            return [f"{I}let mut {hs} []&string", f"{I}append(mut {hs}, {place})",
                    f"{I}let {f} = func() {{", f"{I}    show({hs})", f"{I}}}"] + self.change(sc, place) + [f"{I}{f}()"]
        if k == 37 and len(strs) >= 2:  # a call borrowing two places, as an argument
            a, b = self.pick(strs), self.pick(strs)
            return [f"{I}use1(longer2({a}, {b}))"]
        if k == 38 and r.random() < 0.3:  # a borrow of a temporary, kept past its statement (refused)
            t, ok = self.fresh("t"), self.fresh("ok")
            return [f'{I}let {t}, {ok} = firstOf([]string{{"q" + "1"}})', f"{I}if {ok} {{", f"{I}    use1({t})", f"{I}}}"]
        # (absolute memory safety plan A1) a borrowed result of a move type:
        # tuple-assigned into an owned slice (refused), or bound by let and
        # used after its source changes
        if k == 39 and sc["p"]:
            p = self.pick(sc["p"])
            ok = self.fresh("ok")
            if sc["xs"] and r.random() < 0.5:
                x = self.pick(sc["xs"])
                return [f"{I}let mut {ok} = false", f"{I}{x}, {ok} = firstSl({p})", f"{I}fmt.Println(len({x}), {ok})"]
            t = self.fresh("t")
            out = [f"{I}let {t}, {ok} = firstSl({p})"]
            if r.random() < 0.5 and p not in sc.get("ro", []):
                out += [f"{I}{p}.b = {self.newSlice(sc)}"]
            return out + [f"{I}fmt.Println(len({t}), {ok})"]
        return []

    def change(self, sc, place):
        """sometimes a change of what place (or something else) holds"""
        r = self.r
        if r.random() > 0.3:
            return []
        I = ""  # indented by the caller's first line
        root = place.split("[")[0].split(".")[0]
        ws = [p for p in self.strPlaces(sc, True) if p.split("[")[0].split(".")[0] == root]
        xs = [x for x in self.slicePlaces(sc, True) if x.split(".")[0] == root]
        if xs and r.random() < 0.5:
            return [self._ind + self.pick([f'append(mut {self.pick(xs)}, "z")', f"truncate(mut {self.pick(xs)}, 0)"])]
        if ws:
            return [self._ind + f"{self.pick(ws)} = {self.newStr(sc)}"]
        return []

    def cond(self, sc):
        if sc["xs"] and self.r.random() < 0.5:
            return f"len({self.pick(sc['xs'])}) > 0"
        return "len(fmt.Sprintf(\"x\")) > 0"

    def block(self, sc, depth, ind, inLoop, mut):
        inner = {k: (list(v) if isinstance(v, list) else v) for k, v in sc.items()}
        return self.stmts(inner, depth, 1 + self.r.randrange(4), ind, inLoop, mut) or [("    " * ind) + "fmt.Println(0)"]

    def func(self, name):
        r = self.r
        sc = {"s": [], "xs": [], "p": [], "b": [], "ro": []}
        params = []
        for i in range(r.randrange(1, 4)):
            t = r.randrange(3)
            mode = self.pick(["", "mut ", "own "])
            if t == 0:
                nm = f"_ps{i}"
                if mode == "":
                    sc["ro"].append(nm)
                params.append(f"{nm} {mode}string")
                sc["s"].append(nm)
            elif t == 1:
                nm = f"_pxs{i}"
                if mode == "":
                    sc["ro"].append(nm)
                params.append(f"{nm} {mode}[]string")
                sc["xs"].append(nm)
            else:
                nm = f"_pp{i}"
                if mode == "":
                    sc["ro"].append(nm)
                params.append(f"{nm} {mode}S")
                sc["p"].append(nm)
        body = self.stmts(sc, 2, self.size // 2, 1, False, True)
        return [f"func {name}(" + ", ".join(params) + ") {"] + body + ["}", ""]

    def program(self):
        out = [PRELUDE]
        nf = self.r.randrange(2)
        for i in range(nf):
            out += self.func(f"h{i}")
        sc = {"s": [], "xs": [], "p": [], "b": []}
        out += ["func main() {"] + self.stmts(sc, 3, self.size, 1, False, True) + ["}", ""]
        return "\n".join(out)


def faulted(r):
    """a sanitizer's report, or a crash without one (the runtime's own
    SIGSEGV handler comes first)"""
    return "AddressSanitizer" in r.stderr or "LeakSanitizer" in r.stderr or r.returncode < 0 or \
        r.returncode not in (0, 1) and "panic: " not in r.stderr  # honk run exits 2 for both


def verdict(honk, verifier, d):
    ir = os.path.join(d, "ir")
    r = subprocess.run([honk, "check", "-verify-ir", ir, d], capture_output=True, text=True)
    honk_ok = r.returncode == 0
    if not os.path.exists(ir) or os.path.getsize(ir) == 0:
        return "typeerr", (r.stdout + r.stderr).strip().splitlines()[:1], honk_ok
    v = subprocess.run([verifier, ir], capture_output=True, text=True)
    v_ok = v.returncode == 0
    msg = [l for l in v.stdout.splitlines() if l.startswith("    ")][:2] + (r.stdout + r.stderr).strip().splitlines()[:1]
    if honk_ok == v_ok:
        return "agree", None, honk_ok
    if honk_ok:
        s = subprocess.run([honk, "run", "-sanitize", "address", d], capture_output=True, text=True, timeout=300)
        fault = faulted(s)
        return ("hole-confirmed" if fault else "hole"), msg, honk_ok
    if any(k in (r.stdout + r.stderr) for k in ("which owns its own copy of it", "which cannot be cloned")):
        # honk refuses by a rule about what a closure means (its own copy
        # of a variable, a clonable function value), not memory safety
        return "agree", None, honk_ok
    return "gap", msg, honk_ok


def main():
    honk = os.path.abspath(sys.argv[1])
    n = int(sys.argv[2]) if len(sys.argv) > 2 else 200
    seed = int(sys.argv[3]) if len(sys.argv) > 3 else 1
    size = int(sys.argv[4]) if len(sys.argv) > 4 else 10
    root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    verifier = os.environ.get("HONK_VERIFIER", os.path.join(root, "proof/.lake/build/bin/honkverify"))
    os.environ.setdefault('TMPDIR', '/var/tmp')  # work files on disk: /tmp is often RAM
    work = tempfile.mkdtemp(prefix="verifydiff-")

    def one(i):
        g = Gen(random.Random(seed * 100003 + i), size)
        d = os.path.join(work, f"p{i}")
        os.makedirs(d)
        open(os.path.join(d, "honk.mod"), "w").write("module p\n")
        open(os.path.join(d, "main.hk"), "w").write(g.program())
        k, msg, accepted = verdict(honk, verifier, d)
        return i, k, msg, accepted

    with ThreadPoolExecutor(os.cpu_count()) as ex:
        res = list(ex.map(one, range(n)))
    counts = {}
    for _, k, _, _ in res:
        counts[k] = counts.get(k, 0) + 1
    acc = sum(1 for r in res if r[1] != "typeerr" and r[3])
    typed = sum(1 for r in res if r[1] != "typeerr")
    print(f"{n} programs: {counts} ({acc} of {typed} typed ones accepted by honk) (work dir {work})")
    shown = 0
    for i, k, msg, _ in res:
        if k in ("hole", "hole-confirmed", "gap") and shown < 8:
            shown += 1
            print(f"--- p{i}: {k}")
            for l in msg or []:
                print("   ", l)
    bad = sum(counts.get(k, 0) for k in ("hole", "hole-confirmed", "gap"))
    nasan = int(os.environ.get("ASAN", "0"))
    both = [i for i, k, _, a in res if k == "agree" and a][:nasan]

    def asan(i):
        d = os.path.join(work, f"p{i}")
        r = subprocess.run([honk, "run", "-sanitize", "address", d], capture_output=True, text=True, timeout=600,
                           env=dict(os.environ, ASAN_OPTIONS="detect_leaks=1"))
        return i, faulted(r), r.stderr + f"SUMMARY: exit {r.returncode}"

    if both:
        with ThreadPoolExecutor(os.cpu_count()) as ex:
            faults = [(i, e) for i, f, e in ex.map(asan, both) if f]
        print(f"ASan: {len(both)} accepted programs run, {len(faults)} fault")
        for i, e in faults[:3]:
            print(f"--- p{i}: accepted by both, faults:")
            print("\n".join([l for l in e.splitlines() if "ERROR" in l or "SUMMARY" in l][:3]))
        bad += len(faults)
    if not bad:
        shutil.rmtree(work, ignore_errors=True)  # kept only when something to look at
    sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()
