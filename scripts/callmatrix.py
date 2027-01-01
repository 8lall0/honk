#!/usr/bin/env python3
"""Call matrix: two borrowed arguments of one call, every pair of forms
(elements by variable, constant, named constant, arithmetic or call
index; fields below them; ranges and elements of ranges; the whole slice),
both orders. An oracle written
here says whether own.hk must accept the call, and whether only a check at
run time (they must share no element) makes it safe. Each callee frees what
the other argument would reach if the two aliased (a read borrow of an
element's contents, then a mut change of it), so an accepted call that
aliases is a use after free under ASan.

Programs accepted with a check run under ASan with every i and j in 0..4:
sharing an element (they must panic: "the same element", "overlap"), or
not, touching and empty ranges among them (they must run clean); out of
bounds, they must panic. Accepted ones without a check run once, clean.

Usage: scripts/callmatrix.py <honk> <workdir> (exit 1 on a mismatch).
HONK_VERIFIER (proof/.lake/build/bin/honkverify): the Lean checker must
give the same verdicts. ASAN=0 skips the runs."""
import os, subprocess, sys, shutil
from concurrent.futures import ThreadPoolExecutor
from batch import build, groups

HONK, WORK = sys.argv[1], sys.argv[2]

def safe_workdir(work):
    """refuse a work directory that holds files git tracks: it is cleared"""
    if os.path.isdir(work):
        r = subprocess.run(["git", "ls-files", "--", work], capture_output=True, text=True)
        if r.returncode == 0 and r.stdout.strip():
            sys.exit(f"{work} holds tracked files: give a scratch directory (it is cleared)")
VERIFIER = os.environ.get("HONK_VERIFIER", "")
ASAN = os.environ.get("ASAN", "1") != "0"

PRELUDE = '''module main
import "fmt"
import "os"
import "strconv"
struct S { name string, items []string }
let C1 = 1
func at(n i64) i64 { return n }
func arg(k i64) i64 {
    let n, _ = strconv.ParseInt(os.Args()[k], 10)
    return n
}
func mk() []S {
    let mut xs []S
    for n in 0..4 {
        append(mut xs, S{ name: fmt.Sprintf("n%v", n), items: []string{fmt.Sprintf("a%v", n), fmt.Sprintf("b%v", n)} })
    }
    return xs
}
'''

def rng(lo, hi):
    """the elements of xs[lo:hi], None out of bounds"""
    return set(range(lo, hi)) if 0 <= lo <= hi <= 4 else None

def one(k):
    return {k} if 0 <= k < 4 else None

# name: (expression, mode, type, path segments, pure, view, its elements)
FORMS = {
    "m_i": ("mut xs[i]", "mut", "S", ["*"], True, False, lambda i, j: one(i)),
    "m_j": ("mut xs[j]", "mut", "S", ["*"], True, False, lambda i, j: one(j)),
    "r_j": ("xs[j]", "read", "S", ["*"], True, False, lambda i, j: one(j)),
    "m_0": ("mut xs[0]", "mut", "S", ["0"], True, False, lambda i, j: one(0)),
    "r_1": ("xs[1]", "read", "S", ["1"], True, False, lambda i, j: one(1)),
    "m_C1": ("mut xs[C1]", "mut", "S", ["1"], True, False, lambda i, j: one(1)),
    "rn_j": ("xs[j].name", "read", "string", ["*", ".name"], True, False, lambda i, j: one(j)),
    "ri_j": ("xs[j].items[0]", "read", "string", ["*", ".items", "0"], True, False, lambda i, j: one(j)),
    "mi_i": ("mut xs[i].items", "mut", "[]string", ["*", ".items"], True, False, lambda i, j: one(i)),
    "m_ip": ("mut xs[i + 1]", "mut", "S", ["*"], True, False, lambda i, j: one(i + 1)),
    "m_at": ("mut xs[at(i)]", "mut", "S", ["*"], False, False, lambda i, j: one(i)),
    "m_all": ("mut xs", "mut", "[]S", [], True, False, None),
    "r_all": ("xs", "read", "[]S", [], True, False, None),
    "v_01": ("xs[0:2]", "read", "[]S", ["*"], True, True, lambda i, j: rng(0, 2)),
    "mv_01": ("mut xs[0:2]", "mut", "[]S", ["*"], True, True, lambda i, j: rng(0, 2)),
    "mv_to_i": ("mut xs[:i]", "mut", "[]S", ["*"], True, True, lambda i, j: rng(0, i)),
    "mv_i": ("mut xs[i:]", "mut", "[]S", ["*"], True, True, lambda i, j: rng(i, 4)),
    "mv_ij": ("mut xs[i:j]", "mut", "[]S", ["*"], True, True, lambda i, j: rng(i, j)),
    "v_j": ("xs[j:]", "read", "[]S", ["*"], True, True, lambda i, j: rng(j, 4)),
    "mv_at": ("mut xs[at(i):]", "mut", "[]S", ["*"], False, True, lambda i, j: rng(i, 4)),
    "rve": ("xs[1:3][0]", "read", "S", ["*"], True, True, lambda i, j: rng(1, 3)),
}


def is_index(s):
    return not s.startswith(".")


def overlap(a, b):
    for x, y in zip(a, b):
        if x == y:
            continue
        if is_index(x) and is_index(y) and (x == "*" or y == "*"):
            continue
        return False
    return True


def verdict(fa, fb):
    """(accepted, checked, k): the oracle"""
    _, ma, ta, sa, pa, va, _ = FORMS[fa]
    _, mb, tb, sb, pb, vb, _ = FORMS[fb]
    if not overlap(sa, sb) or (ma != "mut" and mb != "mut"):
        return True, False, -1
    if (ma == "read" and ta == "string") or (mb == "read" and tb == "string"):
        # a string read is a counted copy: the other argument may change or
        # free the original, the copy keeps its own count
        return True, False, -1
    if not (pa and pb):
        return False, False, -1
    for k, (x, y) in enumerate(zip(sa, sb)):
        if x == y and x != "*":
            continue
        if x == y == "*" and fa == fb and k + 1 < len(sa):
            continue  # one index, written twice: the same element for sure
        if is_index(x) and is_index(y):
            return True, True, k
        return False, False, -1
    return False, False, -1  # one holds the other


def body(mut_first, ta, tb, range_):
    """a callee body that reads through the read side after freeing what
    the mut side would share with it if they aliased"""
    m, r = ("a", "b") if mut_first else ("b", "a")
    tm, tr = (ta, tb) if mut_first else (tb, ta)
    if range_:
        # a range does not grow: each element it has is freed, while each
        # the other side has is read
        free = f"for k in 0..len({m}) {{\n        {m}[k].items = []string{{\"z\" + \"z\"}}\n        {m}[k].name = \"q\" + \"q\"\n    }}"
        if tr == "[]S":
            return f"for e in {r} {{\n    let t = e.items[0]\n    {free}\n    fmt.Println(t)\n    }}"
        read = {"S": f"let t = {r}.items[0]\n    ", "string": f"let t = {r}\n    "}.get(tr, f"let t = {r}[0]\n    ")
        return f"{read}{free}\n    fmt.Println(t)"
    if tm == "S" and tr == "[]S":
        return f"for e in {r} {{\n    let t = e.items[0]\n    {m}.items = []string{{\"z\" + \"z\"}}\n    fmt.Println(t)\n    }}"
    if tm == "S":
        if tr == "S":
            return f"let t = {r}.items[0]\n    {m}.items = []string{{\"z\" + \"z\"}}\n    fmt.Println(t)"
        if tr == "string":
            return f"{m}.items = []string{{\"z\" + \"z\"}}\n    {m}.name = \"q\" + \"q\"\n    fmt.Println({r})"
        return f"{m}.name = \"q\" + \"q\"\n    fmt.Println(len({r}))"
    if tm == "[]string":
        if tr == "S":
            return f"let t = {r}.items[0]\n    {m} = []string{{\"z\" + \"z\"}}\n    fmt.Println(t)"
        if tr == "string":
            return f"{m} = []string{{\"z\" + \"z\"}}\n    fmt.Println({r})"
        return f"truncate(mut {m}, 0)\n    fmt.Println(len({r}))"
    # the whole slice grows: everything in it moves
    if tr == "S":
        return f"let t = {r}.items[0]\n    for _ in 0..64 {{\n        append(mut {m}, S{{}})\n    }}\n    fmt.Println(t)"
    if tr == "string":
        return f"for _ in 0..64 {{\n        append(mut {m}, S{{}})\n    }}\n    fmt.Println({r})"
    return f"append(mut {m}, S{{}})\n    fmt.Println(len({r}))"


def program(fa, fb):
    ea, ma, ta, _, _, _, _ = FORMS[fa]
    eb, mb, tb, _, _, _, _ = FORMS[fb]
    pa = ("mut " if ma == "mut" else "") + ta
    pb = ("mut " if mb == "mut" else "") + tb
    if ma == "mut":
        b = body(True, ta, tb, FORMS[fa][5])
    elif mb == "mut":
        b = body(False, ta, tb, FORMS[fb][5])
    else:
        b = "fmt.Println(a, b)"
    return (PRELUDE + f"func f(a {pa}, b {pb}) {{\n    {b}\n}}\n"
            f"func main() {{\n    let mut xs = mk()\n    let i = arg(1)\n    let j = arg(2)\n"
            f"    fmt.Println(i + j)\n    f({ea}, {eb})\n    fmt.Println(\"done\")\n}}\n")


def cases():
    for fa in FORMS:
        for fb in FORMS:
            ok, checked, k = verdict(fa, fb)
            runs = []
            if ok and ASAN and (FORMS[fa][1] == "mut" or FORMS[fb][1] == "mut"):
                if checked:
                    for i in range(5):
                        for j in range(5):
                            ea, eb = FORMS[fa][6](i, j), FORMS[fb][6](i, j)
                            runs.append((i, j, "bounds" if ea is None or eb is None else bool(ea & eb)))
                else:
                    runs.append((1, 2, False))
                    ta, tb = FORMS[fa][2], FORMS[fb][2]
                    if overlap(FORMS[fa][3], FORMS[fb][3]) and ((FORMS[fa][1] == "read" and ta == "string") or (FORMS[fb][1] == "read" and tb == "string")):
                        # the same element: the string's copy keeps it alive
                        runs.append((1, 1, False))
            yield fa, fb, ok, checked, runs


def run(case):
    fa, fb, ok, checked, runs = case
    name = f"{fa}__{fb}"
    d = os.path.join(WORK, name)
    os.makedirs(d, exist_ok=True)
    out = []
    with open(os.path.join(d, "main.hk"), "w") as f:
        f.write(program(fa, fb))
    ir = os.path.join(d, "ir")  # one run gives the verdict and the IR
    r = subprocess.run([HONK, "check"] + (["-verify-ir", ir] if VERIFIER else []) + [d], capture_output=True, text=True)
    rejected = r.returncode != 0
    msg = (r.stdout + r.stderr).strip().splitlines()[:1]
    if rejected == ok:
        out.append(("HOLE " if ok is False else "FALSE") + f" {name} | {msg[0][:150] if msg else ''}")
    if VERIFIER:
        if os.path.exists(ir) and os.path.getsize(ir) > 0:
            v = subprocess.run([VERIFIER, ir], capture_output=True, text=True)
            if (v.returncode != 0) == ok:
                out.append(f"VERIFIER {name}: expected {'accepted' if ok else 'rejected'}")
        else:
            out.append(f"VERIFIER {name}: no IR")
    return name, ok, checked, [] if rejected else runs, out, program(fa, fb)


def execute(res, x):
    name, ok, checked, runs, out, _ = res
    if runs:
        if isinstance(x, str):
            out.append(f"BUILD {name}: {x[:200]}")
            runs = []
        for i, j, same in runs:
            p = subprocess.run(x + [str(i), str(j)], capture_output=True, text=True, env=dict(os.environ, ASAN_OPTIONS="detect_leaks=0"))
            txt = p.stdout + p.stderr
            if "AddressSanitizer" in txt:
                out.append(f"ASAN {name} i={i} j={j}: " + [l for l in txt.splitlines() if "AddressSanitizer" in l][0][:120])
            elif same == "bounds":
                if p.returncode != 2 or "out of range" not in txt and "the same element" not in txt and "overlap" not in txt:
                    out.append(f"NOPANIC {name} i={i} j={j}: out of bounds, exit {p.returncode}")
            elif same and not (p.returncode == 2 and ("the same element" in txt or "overlap" in txt)):
                out.append(f"NOPANIC {name} i={i} j={j}: exit {p.returncode}")
            elif not same and (p.returncode != 0 or "done" not in txt):
                out.append(f"FAILRUN {name} i={i} j={j}: exit {p.returncode} {txt.strip().splitlines()[-1:]}")
    return name, ok, checked, len(runs), out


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
        res = list(ex.map(run, part(cases())))
        # the number of the program in its batch comes before i and j
        ok = [(r[0], r[5].replace("os.Args()[k]", "os.Args()[k + 1]").replace("module m\n", "module main\n")) for r in res if r[3]]
        cmds = {}
        for c in ex.map(lambda g: build(HONK, ["-sanitize", "address", "-units", "1"], g[1], os.path.join(WORK, f"batch{g[0]}")), enumerate(groups(ok))):
            cmds.update(c)
        res = list(ex.map(lambda r: execute(r, cmds.get(r[0])), res))
    bad = [l for r in res for l in r[4]]
    for l in bad:
        print(l)
    acc = sum(1 for r in res if r[1])
    chk = sum(1 for r in res if r[2])
    runs = sum(r[3] for r in res)
    print(f"{len(res)} calls: {acc} accepted ({chk} with a check), {runs} runs under ASan, {len(bad)} mismatches")
    sys.exit(1 if bad else 0)
