#!/usr/bin/env python3
"""Ownership matrix: every borrow form x every change of its base x use
before / after the change. A use after an overlapping change must be
rejected; a use before it, or after a change of something else, must
compile. Usage: scripts/ownmatrix.py <honk> <workdir> (exit 1 on a mismatch).
With HONK_VERIFIER set (proof/.lake/build/bin/honkverify), each program's
ownership IR (honk check -verify-ir) is also judged by the checker written
in Lean, which must agree."""
import os, subprocess, sys, shutil
from concurrent.futures import ThreadPoolExecutor

HONK, WORK = sys.argv[1], sys.argv[2]
VERIFIER = os.environ.get("HONK_VERIFIER", "")

PRELUDE = '''module main
import "fmt"
struct S { items []string, name string, other []string }
func (s mut S) clear() { truncate(mut s.items, 0) }
func (s mut S) rename() { s.name = "r" }
enum E { A(string), B }
func gmut(v mut []string) { truncate(mut v, 0) }
func gi(v mut []string) int { truncate(mut v, 0); return 1 }
func gs(v mut S) { v.items = []string{} }
func ge(v mut E) { v = B }
func gm(v mut map[int]string) { v.del(1) }
func sink[T any](v own T) { let _x = v }
func sinki[T any](v own T) int { let _x = v; return 1 }
func use1(t string) { fmt.Println(t) }
func use2(t string, n int) { fmt.Println(t, n) }
func usev(t []string) { fmt.Println(t) }
func usef(f func()) { f() }
'''

# base -> (setup, {borrow: (stmt, kind, path)}, {change: (stmt, path)})
# kind picks the use forms; path decides overlap (prefix match, * = any index)
BASES = {
    "slice": (
        'let mut xs = []string{"a" + "b", "c"}\n    let mut _ys = []string{"y"}\n'
        '    let _h = func() { truncate(mut xs, 0) }\n',
        {
            "elem": ("let t = xs[0]", "str", "xs[*]"),
            "mutelem": ("let t = mut xs[0]", "mutstr", "xs[*]"),
            "view": ("let t = xs[0:1]", "view", "xs[*]"),
            "closure": ("let t = func() { fmt.Println(xs[0]) }", "func", "xs"),
            "capborrow": ("let u = xs[0]\n    let t = func() { fmt.Println(u) }", "func", "xs[*]"),
        },
        {
            "append": ('append(mut xs, "z")', "xs"),
            "truncate": ("truncate(mut xs, 0)", "xs"),
            "assign": ("xs = []string{}", "xs"),
            "elemassign": ('xs[0] = "q"', "xs[*]"),
            "compound": ('xs[0] += "q"', "xs[*]"),
            "take": ("let _y = take(mut xs)", "xs"),
            "takeelem": ("let _y = take(mut xs[0])", "xs[*]"),
            "fnmut": ("gmut(mut xs)", "xs"),
            "move": ("sink(own xs)", "xs"),
            "closure": ("_h()", "xs"),
            "passclosure": ("usef(_h)", "xs"),
            "multi": ("xs, _ys = _ys, xs", "xs"),
            "other": ('append(mut _ys, "z")', "_ys"),
        },
    ),
    "struct": (
        'let mut s = S{ items: []string{"a" + "b"}, name: "n" + "m" }\n'
        '    let _h = func() { s.clear() }\n',
        {
            "fieldelem": ("let t = s.items[0]", "str", "s.items[*]"),
            "field": ("let t = s.name", "str", "s.name"),
            "mutfield": ("let t = mut s.name", "mutstr", "s.name"),
            "closure": ("let t = func() { fmt.Println(s.name) }", "func", "s"),
        },
        {
            "items": ("s.items = []string{}", "s.items"),
            "name": ('s.name = "x"', "s.name"),
            "whole": ("s = S{}", "s"),
            "method": ("s.clear()", "s"),
            "rename": ("s.rename()", "s"),
            "fnmut": ("gs(mut s)", "s"),
            "move": ("sink(own s)", "s"),
            "movefield": ("sink(own s.items)", "s.items"),
            "closure": ("_h()", "s"),
            "other": ('append(mut s.other, "z")', "s.other"),
        },
    ),
    "enum": (
        'let mut e = A("a" + "b")\n',
        {"bind": ("if e is A(t) {", "str", "e")},
        {
            "assign": ("e = B", "e"),
            "fnmut": ("ge(mut e)", "e"),
            "move": ("sink(own e)", "e"),
        },
    ),
    "map": (
        'let mut m map[int]string\n    m.set(1, "a" + "b")\n    let mut _m2 map[int]string\n',
        {"get": ("let t, _ = m.get(1)", "str", "m")},
        {
            "set": ('m.set(2, "z")', "m"),
            "del": ("let _y, _z = m.del(1)", "m"),
            "assign": ("m = _m2", "m"),
            "fnmut": ("gm(mut m)", "m"),
            "move": ("sink(own m)", "m"),
            "other": ('_m2.set(1, "q")', "_m2"),
        },
    ),
}

USES = {
    "str": ["fmt.Println(t)", "use1(t)"],
    "mutstr": ["fmt.Println(t)", 't = "w"', 't += "w"'],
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
                    writes = use.startswith("t ")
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
                      "enum": ("use2(t, sinki(own e))", "e"), "map": ("use2(t, sinki(own m))", "m")}[base]
            yield f"{base}_{bn}_nested", setup, f"{bstmt}\n    {nested[0]}{close}", overlap(bpath, nested[1])


def run(case):
    name, setup, body, bad = case
    d = os.path.join(WORK, name)
    os.makedirs(d, exist_ok=True)
    with open(os.path.join(d, "main.hk"), "w") as f:
        f.write(PRELUDE + "func main() {\n    " + setup + "    " + body + "\n}\n")
    r = subprocess.run([HONK, "check", d], capture_output=True, text=True)
    rejected = r.returncode != 0
    msg = (r.stdout + r.stderr).strip().splitlines()[:1]
    vrej = None
    if VERIFIER:
        ir = os.path.join(d, "ir")
        subprocess.run([HONK, "check", "-verify-ir", ir, d], capture_output=True, text=True)
        if os.path.exists(ir) and os.path.getsize(ir) > 0:
            v = subprocess.run([VERIFIER, ir], capture_output=True, text=True)
            vrej = v.returncode != 0
    return name, bad, rejected, msg[0] if msg else "", vrej


if __name__ == "__main__":
    shutil.rmtree(WORK, ignore_errors=True)
    os.makedirs(WORK)
    open(os.path.join(WORK, "honk.mod"), "w").write("module m\n")
    with ThreadPoolExecutor(os.cpu_count()) as ex:
        res = list(ex.map(run, cases()))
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
