#!/usr/bin/env python3
"""Borrow uses: every way to get a borrow (a place, a borrowing call of one
source or of several, nested ones, a local borrow, a holder, a closure's, an
interface's or a generic function's result) and every part of it, in every
place an expression can stand, while something else in the same expression or
just after it changes, or moves, what it borrows, or something unrelated.

Judged without an oracle of its own:
- with an unrelated change a program must be accepted by own.hk and
  honkverify (KNOWN: the forms the language refuses, each with its message);
- a program own.hk refuses honkverify refuses too, and the other way round;
- an accepted one must run clean under AddressSanitizer.

Usage: scripts/borrowuse.py <honk> <workdir> [name prefix...] (exit 1 on a
mismatch; the workdir is cleared). HONK_VERIFIER: honkverify."""
import os, subprocess, sys, shutil
from concurrent.futures import ThreadPoolExecutor
from batch import build, groups

HONK, WORK, ONLY = sys.argv[1], sys.argv[2], sys.argv[3:]
VERIFIER = os.environ["HONK_VERIFIER"]

PRELUDE = '''module main

import "fmt"

struct V {
    w []string
    n i64
}

struct P {
    vs []V
}

struct H {
    r &V
}

interface Q {
    at(i i64) &V
}

func (p P) at(i i64) &V {
    return p.vs[i]
}

func (p mut P) mat(i i64) &mut V {
    return p.vs[i]
}

func pick(a P, b P) &V from a, b {
    if len(a.vs) > len(b.vs) {
        return a.vs[0]
    }
    return b.vs[0]
}

func mpick(a mut P, b mut P) &mut V from a, b {
    if len(a.vs) > len(b.vs) {
        return a.vs[0]
    }
    return b.vs[0]
}

func same(v V) &V {
    return v
}

func msame(v mut V) &mut V {
    return v
}

func gen[T any](xs []T) &T {
    return xs[0]
}

func viaq(q Q) &V {
    return q.at(0)
}

func all(p P) []&V {
    let mut out []&V
    for i in 0..len(p.vs) {
        append(mut out, p.vs[i])
    }
    return out
}

func mk(s string) P {
    return P{ vs: []V{V{ w: []string{s + "0", s + "1"}, n: 1 }, V{ w: []string{s + "2"}, n: 2 }} }
}

func clear(p mut P) i64 {
    p.vs = []V{}
    return 0
}

func grow(p mut P) i64 {
    for i in 0..40 {
        append(mut p.vs, V{ w: []string{"g"}, n: i })
    }
    return 0
}

func wash(p mut P) i64 {
    for i in 0..len(p.vs) {
        p.vs[i].w = []string{fmt.Sprint("new", i), "x"}
    }
    return 0
}

func eat(p own P) i64 {
    return len(p.vs) - len(p.vs)
}

func see(x any) {
    let s = fmt.Sprint(x)
    fmt.Println(len(s) > 0)
}

func two(x any, n i64) {
    see(x)
    fmt.Println(n)
}

func usew(w []string, n i64) {
    fmt.Println(len(w), n)
    see(w)
}

func usev(v V, n i64) {
    fmt.Println(v.n, n)
    see(v)
}

func uses(s string, n i64) {
    fmt.Println(s, n)
}

func (v V) rd(n i64) {
    fmt.Println(v.n, n)
    see(v)
}

func (v mut V) wr(n i64) {
    v.n = n
    append(mut v.w, "q")
}

func num(s string) i64 {
    return len(s) - len(s)
}
'''

# name: (statements before, the expression of type V)
SRC = {
    "place": ("", "a.vs[0]"),
    "call": ("", "a.at(0)"),
    "multi": ("", "pick(a, b)"),
    "nest": ("", "same(a.at(0))"),
    "nestmulti": ("", "same(pick(a, b))"),
    "nestmulti2": ("", "same(same(pick(b, a)))"),
    "let": ("let t = a.at(0)", "t"),
    "letmulti": ("let t = pick(a, b)", "t"),
    "holder": ("let h = H{ r: a.at(0) }", "h.r"),
    "holdermulti": ("let h = H{ r: pick(a, b) }", "h.r"),
    "list": ("let hs = all(a)", "hs[0]"),
    "listcall": ("", "all(a)[0]"),
    "lit": ("let f = func(x P) &V { return x.at(0) }", "f(a)"),
    "iface": ("", "viaq(a)"),
    "gener": ("", "gen(a.vs)"),
    "box": ("let bx = new(mk(\"x\"))", "pick(bx, a)"),
    "mcall": ("", "a.mat(0)"),
    "mmulti": ("", "mpick(mut a, mut b)"),
    "mnest": ("", "msame(mut a.mat(0))"),
    "mlet": ("let t = a.mat(0)", "t"),
    "mletmulti": ("let t = mpick(mut a, mut b)", "t"),
}
PARTS = {"v": ("V", ""), "w": ("W", ".w"), "s": ("S", ".w[0]"), "r": ("W", ".w[0:1]"), "n": ("N", ".n")}
# name: (the types it takes, statements; E the expression, C a change that gives 0)
USE = {
    "print": ("VWSN", "fmt.Println(E, C)"),
    "sprint": ("VWSN", "let z = fmt.Sprintf(\"%v %v\", E, C)\nfmt.Println(z)"),
    "anyarg": ("VWSN", "two(E, C)"),
    "warg": ("W", "usew(E, C)"),
    "varg": ("V", "usev(E, C)"),
    "sarg": ("S", "uses(E, C)"),
    "recv": ("V", "E.rd(C)"),
    "mrecv": ("M", "E.wr(C)"),
    "marg": ("M", "append(mut E.w, str(C))"),
    "index": ("W", "fmt.Println(E[C])"),
    "slice": ("W", "fmt.Println(E[C:])"),
    "byte": ("S", "fmt.Println(E[C])"),
    "sub": ("S", "fmt.Println(E[C:1])"),
    "plus": ("S", "let z = E + str(C)\nfmt.Println(z)"),
    "add": ("N", "let z = E + C\nfmt.Println(z)"),
    "cmp": ("S", "fmt.Println(E == str(C))"),
    "after": ("VWSN", "let z = E\nlet q = C\nsee(z)\nfmt.Println(q)"),
    "mafter": ("M", "let z = mut E\nlet q = C\nz.n = q\nsee(z)"),
    "holdlit": ("V", "let z = H{ r: E }\nlet q = C\nsee(z.r)\nfmt.Println(q)"),
    "holduse": ("V", "let z = H{ r: E }\nfmt.Println(z.r.w, C)"),
    "holdlist": ("V", "let z = []&V{E, E}\nlet q = C\nsee(z[1])\nfmt.Println(q)"),
    "holdpart": ("W", "let z = []&[]string{E}\nlet q = C\nsee(z[0])\nfmt.Println(q)"),
    "strlist": ("S", "let z = []string{E, str(C)}\nsee(z)"),
    "range": ("W", "for z in E {\nfmt.Println(z, C)\n}"),
    "range2": ("W", "for z in E {\nlet q = C\nfmt.Println(z, q)\nbreak\n}"),
    "match": ("S", "match E {\n\"a0\", \"b0\", \"x0\" {\nfmt.Println(C)\n}\nelse {\nfmt.Println(\"no\")\n}\n}"),
    "clos": ("V", "let z = E\nlet g = func() { see(z) }\nlet q = C\ng()\nfmt.Println(q)"),
    "mapset": ("S", "let mut m map[string]i64\nm.set(E, C)\nsee(m)"),
    "mapval": ("S", "let mut m map[string]string\nm.set(str(C), E)\nsee(m)"),
    "clone": ("VWS", "let z = clone(E)\nlet q = C\nsee(z)\nfmt.Println(q)"),
    "wrap": ("V", "usev(same(E), C)"),
    "assign": ("M", "E.n = C"),
    "assignw": ("M", "E.w = []string{str(C)}"),
    "assigni": ("M", "E.w[0] = str(C)"),
    "assignc": ("M", "E.w[C] = \"z\""),
    "opassign": ("M", "E.n += C"),
    "over": ("M", "let z = a.vs[0].w\nE.w = []string{str(C)}\nsee(z)"),
    "inner": ("V", "see(pick(a, b).w[num(E.w[0])])\nfmt.Println(C)"),
    "iffy": ("N", "if E > C {\nfmt.Println(\"y\")\n}"),
    "chan": ("S", "let c = make(chan string, 2)\nsend(c, E)\nlet q = C\nlet r, _ = recv(c)\nfmt.Println(r, q)"),
}
CHANGE = {
    "other": "clear(mut o)", "othereat": "eat(o)",
    "clear": "clear(mut a)", "grow": "grow(mut a)", "wash": "wash(mut a)", "eat": "eat(a)", "clearb": "clear(mut b)", "eatb": "eat(b)",
}
TAIL = '''    a = mk("aa")
    b = mk("bb")
    o = mk("oo")
    fmt.Println(len(a.vs) + len(b.vs) + len(o.vs))
'''
# what the language refuses with nothing wrong in it: (part of the name, its message)
KNOWN = []


def cases():
    for sn, (pre, e) in SRC.items():
        for pn, (ty, suffix) in PARTS.items():
            for un, (tys, body) in USE.items():
                mutable = sn[0] == "m" and sn != "multi" and pn == "v"
                if ty not in tys and not ("M" in tys and mutable):
                    continue
                for cn, ch in CHANGE.items():
                    name = f"{sn}-{pn}-{un}-{cn}"
                    if ONLY and not any(name.startswith(o) for o in ONLY):
                        continue
                    lines = (pre + "\n" if pre else "") + body.replace("E", e + suffix).replace("C", ch)
                    text = PRELUDE + '\nfunc main() {\n    let mut a = mk("a")\n    let mut b = mk("b")\n    let mut o = mk("o")\n'
                    yield name, cn, text + "".join("    " + l + "\n" for l in lines.split("\n")) + TAIL + "}\n"


def judge(case):
    name, cn, text = case
    d = os.path.join(WORK, name)
    os.makedirs(d)
    open(os.path.join(d, "main.hk"), "w").write(text)
    open(os.path.join(d, "honk.mod"), "w").write("module main\n")
    ir = os.path.join(d, "ir")
    r = subprocess.run([HONK, "check", "-verify-ir", ir, d], capture_output=True, text=True)
    msg = (r.stdout + r.stderr).strip()
    if not os.path.exists(ir):
        return name, cn, text, r.returncode, "none", msg
    v = subprocess.run([VERIFIER, ir], capture_output=True, text=True)
    said = v.stdout + v.stderr
    verdict = "pending" if "internal-" in said else "refused" if v.returncode else "ok"
    shutil.rmtree(d)
    return name, cn, text, r.returncode, verdict, msg


def asan(i, group):
    d = os.path.join(WORK, "asan%d" % i)
    res = build(HONK, ["-sanitize", "address"], group, d, {"HONK_VERIFY": "0"})
    bad = []
    for name, cmd in res.items():
        if isinstance(cmd, str):
            bad.append((name, "does not build: " + cmd[:300]))
            continue
        r = subprocess.run(cmd, capture_output=True, text=True, timeout=60)
        out = r.stdout + r.stderr
        if "AddressSanitizer" in out or r.returncode not in (0, 2):
            bad.append((name, "MEMORY ERROR: " + " ".join(l for l in out.split("\n") if "ERROR" in l)[:160]))
    shutil.rmtree(d)
    return bad


def main():
    if os.path.isdir(WORK):
        r = subprocess.run(["git", "ls-files", "--", WORK], capture_output=True, text=True)
        if r.returncode == 0 and r.stdout.strip():
            sys.exit(f"{WORK} holds tracked files: give a scratch directory (it is cleared)")
        shutil.rmtree(WORK)
    os.makedirs(WORK)
    bad, run, n, refused = [], [], 0, 0
    with ThreadPoolExecutor(max(2, os.cpu_count() - 2)) as ex:
        for name, cn, text, rc, v, msg in ex.map(judge, cases()):
            n += 1
            line = msg.split("\n")[0]
            if rc == 0:
                run.append((name, text))
            else:
                refused += 1
            if rc == 0 and v != "ok":
                bad.append((name, "honkverify " + v + ", own.hk accepts"))
            elif rc and v == "ok":
                bad.append((name, "honkverify accepts, own.hk: " + line))
            elif rc and cn.startswith("other") and not any(k in name and m in msg for k, m in KNOWN):
                bad.append((name, "refused with nothing wrong: " + line))
        for b in ex.map(lambda g: asan(*g), list(enumerate(groups(run)))):
            bad += b
    for name, why in bad:
        print(name + ": " + why)
    print(f"{n} programs: {refused} refused, {len(run)} ran under ASan; {len(bad)} mismatches")
    sys.exit(1 if bad else 0)


main()
