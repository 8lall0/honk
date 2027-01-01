#!/usr/bin/env python3
"""Ownership matrix: every borrow form x every change of its base x use
before / after the change. A use after an overlapping change must be
rejected; a use before it, or after a change of something else, must
compile. The borrowed values are Val, a struct holding a slice: it moves
(a string is a counted copy, so a borrow of one never dangles). Usage: scripts/ownmatrix.py <honk> <workdir> (exit 1 on a mismatch).
With HONK_VERIFIER set (proof/.lake/build/bin/honkverify), each program's
ownership IR (honk check -verify-ir) is also judged by the checker written
in Lean, which must agree."""
import os, subprocess, sys, shutil
from concurrent.futures import ThreadPoolExecutor

HONK, WORK = sys.argv[1], sys.argv[2]

def safe_workdir(work):
    """refuse a work directory that holds files git tracks: it is cleared"""
    if os.path.isdir(work):
        r = subprocess.run(["git", "ls-files", "--", work], capture_output=True, text=True)
        if r.returncode == 0 and r.stdout.strip():
            sys.exit(f"{work} holds tracked files: give a scratch directory (it is cleared)")
VERIFIER = os.environ.get("HONK_VERIFIER", "")
WRITESETS = os.environ.get("HONK_WRITESETS", "") != "0"  # the write sets (check/writes.hk), on unless HONK_WRITESETS=0

PRELUDE = '''module main
import "fmt"
// Val: a value that moves (a struct holding a slice): borrows of it are
// borrows, where a string would be a counted copy
struct Val { v []string }
func mk(s string) Val { return Val{ v: []string{s} } }
struct S { items []Val, name Val, other []Val }
func (s mut S) clear() { truncate(mut s.items, 0) }
func (s S) findName() (&Val, bool) { return s.name, true }
func (s mut S) rename() { s.name = mk("r") }
enum E { A(Val), B }
func gmut(v mut []Val) { truncate(mut v, 0) }
func gi(v mut []Val) i64 { truncate(mut v, 0); return 1 }
func gs(v mut S) { v.items = []Val{} }
func ge(v mut E) { v = B }
func gm(v mut map[i64]Val) { v.del(1) }
func sink[T any](v own T) { let _x = v }
func sinki[T any](v own T) i64 { let _x = v; return 1 }
struct Q { e E, v Val }
struct H { qs []Q, other []Val }
func (h H) q(i i64) &Q { return h.qs[i] }
func (h mut H) mq(i i64) &mut Q { return h.qs[i] }
func (h H) at(i i64) &E { return h.qs[i].e }
func pick(a H, b H) &E from a, b { if len(a.qs) > 0 { return a.qs[0].e }; return b.qs[0].e }
func same(v Val) &Val { return v }
func gh(h mut H) { h.qs = []Q{} }
func gq(q mut Q) { q.e = B; q.v = Val{} }
func use1(t Val) { fmt.Println(t) }
func use2(t Val, n i64) { fmt.Println(t, n) }
func usev(t []Val) { fmt.Println(t) }
func usef(f func()) { f() }
'''

# base -> (setup, {borrow: (stmt, kind, path)}, {change: (stmt, path)})
# kind picks the use forms; path decides overlap (prefix match, * = any index)
BASES = {
    "slice": (
        'let mut xs = []Val{mk("a" + "b"), mk("c")}\n    let mut _ys = []Val{mk("y")}\n'
        '    let _h = func() { truncate(mut xs, 0) }\n',
        {
            "elem": ("let t = xs[0]", "str", "xs[*]"),
            "mutelem": ("let t = mut xs[0]", "mutstr", "xs[*]"),
            "view": ("let t = xs[0:1]", "view", "xs[*]"),
            "closure": ("let t = func() { fmt.Println(xs[0]) }", "func", "xs"),
            "capborrow": ("let u = xs[0]\n    let t = func() { fmt.Println(u) }", "func", "xs[*]"),
        },
        {
            "append": ('append(mut xs, mk("z"))', "xs"),
            "truncate": ("truncate(mut xs, 0)", "xs"),
            "assign": ("xs = []Val{}", "xs"),
            "elemassign": ('xs[0] = mk("q")', "xs[*]"),
            "compound": ('append(mut xs[0].v, "q")', "xs[*]"),
            "take": ("let _y = take(mut xs)", "xs"),
            "takeelem": ("let _y = take(mut xs[0])", "xs[*]"),
            "fnmut": ("gmut(mut xs)", "xs"),
            "move": ("sink(own xs)", "xs"),
            "closure": ("_h()", "xs"),
            "passclosure": ("usef(_h)", "xs"),
            "multi": ("xs, _ys = _ys, xs", "xs"),
            "other": ('append(mut _ys, mk("z"))', "_ys"),
        },
    ),
    "struct": (
        'let mut s = S{ items: []Val{mk("a" + "b")}, name: mk("n" + "m") }\n'
        '    let _h = func() { s.clear() }\n',
        {
            "fieldelem": ("let t = s.items[0]", "str", "s.items[*]"),
            "field": ("let t = s.name", "str", "s.name"),
            "mutfield": ("let t = mut s.name", "mutstr", "s.name"),
            "found": ("let t, _ = s.findName()", "str", "s"),  # no from clause: the whole receiver
            "closure": ("let t = func() { fmt.Println(s.name) }", "func", "s"),
        },
        {
            "items": ("s.items = []Val{}", "s.items"),
            "name": ('s.name = mk("x")', "s.name"),
            "whole": ("s = S{}", "s"),
            # a mut call changes what the callee writes (its write set,
            # check/writes.hk, unless HONK_WRITESETS=0): clear and gs the
            # items, rename the name; without it, the whole argument
            "method": ("s.clear()", "s.items" if WRITESETS else "s"),
            "rename": ("s.rename()", "s.name" if WRITESETS else "s"),
            "fnmut": ("gs(mut s)", "s.items" if WRITESETS else "s"),
            "move": ("sink(own s)", "s"),
            "movefield": ("sink(own s.items)", "s.items"),
            "closure": ("_h()", "s"),
            "other": ('append(mut s.other, mk("z"))', "s.other"),
            "multi": ('s.name, s.other = mk("x"), []Val{}', "s.name"),
        },
    ),
    "enum": (
        'let mut e = A(mk("a" + "b"))\n',
        {"bind": ("if e is A(t) {", "str", "e")},
        {
            "assign": ("e = B", "e"),
            "fnmut": ("ge(mut e)", "e"),
            "move": ("sink(own e)", "e"),
        },
    ),
    "map": (
        'let mut m map[i64]Val\n    m.set(1, mk("a" + "b"))\n    let mut _m2 map[i64]Val\n',
        {"get": ("let t, _ = m.get(1)", "str", "m")},
        {
            "set": ('m.set(2, mk("z"))', "m"),
            "del": ("let _y, _z = m.del(1)", "m"),
            "assign": ("m = _m2", "m"),
            "fnmut": ("gm(mut m)", "m"),
            "move": ("sink(own m)", "m"),
            "other": ('_m2.set(1, mk("q"))', "_m2"),
        },
    ),
    # parts of what a borrowing call returns: somewhere inside its source,
    # so any change of the source reaches them
    "part": (
        'let mut h = H{ qs: []Q{Q{ e: A(mk("a" + "b")), v: mk("c" + "d") }} }\n'
        '    let _h2 = H{ qs: []Q{Q{ e: A(mk("e")), v: mk("f") }} }\n    let mut _ys = []Val{mk("y")}\n',
        {
            "is": ("if h.at(0) is A(t) {", "str", "h"),
            "ispart": ("if h.q(0).e is A(t) {", "str", "h"),
            "isname": ("let r = h.at(0)\n    if r is A(t) {", "str", "h"),
            "isnamepart": ("let r = h.q(0)\n    if r.e is A(t) {", "str", "h"),
            "ismutname": ("let r = h.mq(0)\n    if r.e is A(t) {", "mutstr", "h"),
            "istwoname": ("let r = pick(h, _h2)\n    if r is A(t) {", "str", "h"),
            "ismut": ("if h.mq(0).e is A(t) {", "str", "h"),
            "istwo": ("if pick(h, _h2) is A(t) {", "str", "h"),
            "istwo2": ("if pick(_h2, h) is A(t) {", "str", "h"),
            "let": ("let t = h.q(0).v", "str", "h"),
            "letmut": ("let t = mut h.mq(0).v", "mutstr", "h"),
            "nested": ("let t = same(h.q(0).v)", "str", "h"),
        },
        {
            "items": ("h.qs = []Q{}", "h"),
            "elem": ("h.qs[0].e = B; h.qs[0].v = Val{}", "h"),
            "whole": ("h = H{}", "h"),
            "method": ("h.mq(0).e = B; h.mq(0).v = Val{}", "h"),
            "fnmut": ("gh(mut h)", "h"),
            "fnpart": ("gq(mut h.mq(0))", "h"),
            "move": ("sink(own h)", "h"),
            "other": ('append(mut _ys, mk("z"))', "_ys"),
        },
    ),
}

USES = {
    "str": ["fmt.Println(t)", "use1(t)"],
    "mutstr": ["fmt.Println(t)", 't = mk("w")', 'append(mut t.v, "w")'],
    "view": ["fmt.Println(t[0])", "usev(t)"],
    "func": ["t()", "usef(t)"],
}


def overlap(a, b):
    sa, sb = a.replace("[*]", ".[*]").split("."), b.replace("[*]", ".[*]").split(".")
    return all(x == y for x, y in zip(sa, sb))


def cases():
    for base, (setup, borrows, changes) in BASES.items():
        for bn, (bstmt, kind, bpath) in borrows.items():
            close = "\n    }" if bstmt.endswith("{") else ""
            for cn, (cstmt, cpath) in changes.items():
                for ui, use in enumerate(USES[kind]):
                    bad = overlap(bpath, cpath)
                    # a write through a mut borrow changes its base, which
                    # invalidates a closure capturing it (as in Rust)
                    writes = use.startswith("t ") or use.startswith("append(mut t.")
                    capclosure = cn in ("closure", "passclosure") and writes
                    after = f"{bstmt}\n    {cstmt}\n    {use}{close}"
                    before = f"{bstmt}\n    {use}\n    {cstmt}{close}"
                    yield f"{base}_{bn}_{cn}_{ui}_after", setup, after, bad
                    yield f"{base}_{bn}_{cn}_{ui}_before", setup, before, capclosure and bad
                    # control flow: a change on one path, then the use
                    yield (f"{base}_{bn}_{cn}_{ui}_if", setup,
                           f"let c = len(fmt.Sprintf(\"x\")) > 0\n    {bstmt}\n    if c {{\n        {cstmt}\n    }}\n    {use}{close}", bad)
                    # on separate paths: fine
                    yield (f"{base}_{bn}_{cn}_{ui}_else", setup,
                           f"let c = len(fmt.Sprintf(\"x\")) > 0\n    {bstmt}\n    if c {{\n        {cstmt}\n    }} else {{\n        {use}\n    }}{close}", False)
                    # use then change in a loop: the next iteration uses it
                    yield (f"{base}_{bn}_{cn}_{ui}_loop", setup,
                           f"{bstmt}\n    for _ in 0..2 {{\n        {use}\n        {cstmt}\n    }}{close}", bad or cn.startswith("move"))
        # the change nested in the same call as the use
        for bn, (bstmt, kind, bpath) in borrows.items():
            if kind not in ("str", "mutstr"):
                continue
            close = "\n    }" if bstmt.endswith("{") else ""
            nested = {"slice": ("use2(t, gi(mut xs))", "xs"), "struct": ("use2(t, sinki(own s))", "s"),
                      "enum": ("use2(t, sinki(own e))", "e"), "map": ("use2(t, sinki(own m))", "m"),
                      "part": ("use2(t, sinki(own h))", "h")}[base]
            yield f"{base}_{bn}_nested", setup, f"{bstmt}\n    {nested[0]}{close}", overlap(bpath, nested[1])


def run(case):
    name, setup, body, bad = case
    d = os.path.join(WORK, name)
    os.makedirs(d, exist_ok=True)
    with open(os.path.join(d, "main.hk"), "w") as f:
        f.write(PRELUDE + "func main() {\n    " + setup + "    " + body + "\n}\n")
    ir = os.path.join(d, "ir")  # one run gives the verdict and the IR
    r = subprocess.run([HONK, "check"] + (["-verify-ir", ir] if VERIFIER else []) + [d], capture_output=True, text=True)
    rejected = r.returncode != 0
    msg = (r.stdout + r.stderr).strip().splitlines()[:1]
    vrej = None
    if VERIFIER:
        if os.path.exists(ir) and os.path.getsize(ir) > 0:
            v = subprocess.run([VERIFIER, ir], capture_output=True, text=True)
            vrej = v.returncode != 0
    return name, bad, rejected, msg[0] if msg else "", vrej


def part(cs):
    """PART=i/n: the i-th of n parts of the programs"""
    i, n = map(int, os.environ.get("PART", "1/1").split("/"))
    return list(cs)[i - 1::n]


if __name__ == "__main__":
    safe_workdir(WORK)
    shutil.rmtree(WORK, ignore_errors=True)
    os.makedirs(WORK)
    open(os.path.join(WORK, "honk.mod"), "w").write("module m\n")
    with ThreadPoolExecutor(os.cpu_count()) as ex:
        res = list(ex.map(run, part(c for c in cases() if c[0].startswith(tuple(sys.argv[3:]) or ""))))
    holes = [r for r in res if r[1] and not r[2]]
    false = [r for r in res if not r[1] and r[2]]
    for n, _, _, m, _ in holes:
        print("HOLE ", n)
    for n, _, _, m, _ in false:
        print("FALSE", n, "|", m[:150])
    print(f"{len(res)} programs: {len(holes)} accepted wrongly, {len(false)} rejected wrongly")
    vbad = []
    if VERIFIER:
        vbad = [r for r in res if r[4] is None or r[4] != r[1]]
        for n, b, _, _, v in vbad:
            print("VERIFIER", n, "expected", "rejected" if b else "accepted", "got",
                  "no IR" if v is None else ("rejected" if v else "accepted"))
        print(f"verifier: {len(res) - len(vbad)} agree, {len(vbad)} differ")
    sys.exit(1 if holes or false or vbad else 0)
