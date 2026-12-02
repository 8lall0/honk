#!/usr/bin/env python3
"""Call matrix: two borrowed arguments of one call, every pair of forms
(elements by variable, constant, named constant, arithmetic or call
index; fields below them; the whole slice), both orders. An oracle written
here says whether own.hk must accept the call, and whether only a check at
run time (the indexes must differ) makes it safe. Each callee frees what
the other argument would reach if the two aliased (a read borrow of an
element's contents, then a mut change of it), so an accepted call that
aliases is a use after free under ASan.

Programs accepted with a check run under ASan twice: with indexes equal
(they must panic: "the same element") and different (they must run clean);
accepted ones without a check run once, clean.

Usage: scripts/callmatrix.py <honk> <workdir> (exit 1 on a mismatch).
HONK_VERIFIER (proof/.lake/build/bin/honkverify): the Lean checker must
give the same verdicts. ASAN=0 skips the runs."""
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
ASAN = os.environ.get("ASAN", "1") != "0"

PRELUDE = '''module main
import "fmt"
struct S { name string, items []string }
let C1 = 1
func at(n i64) i64 { return n }
func mk() []S {
    let mut xs []S
    for n in 0..4 {
        append(mut xs, S{ name: fmt.Sprintf("n%v", n), items: []string{fmt.Sprintf("a%v", n), fmt.Sprintf("b%v", n)} })
    }
    return xs
}
'''

# name: (expression, mode, type, path segments, pure, view, index (for values))
FORMS = {
    "m_i": ("mut xs[i]", "mut", "S", ["*"], True, False, "i"),
    "m_j": ("mut xs[j]", "mut", "S", ["*"], True, False, "j"),
    "r_j": ("xs[j]", "read", "S", ["*"], True, False, "j"),
    "m_0": ("mut xs[0]", "mut", "S", ["0"], True, False, "0"),
    "r_1": ("xs[1]", "read", "S", ["1"], True, False, "1"),
    "m_C1": ("mut xs[C1]", "mut", "S", ["1"], True, False, "1"),
    "rn_j": ("xs[j].name", "read", "string", ["*", ".name"], True, False, "j"),
    "ri_j": ("xs[j].items[0]", "read", "string", ["*", ".items", "0"], True, False, "j"),
    "mi_i": ("mut xs[i].items", "mut", "[]string", ["*", ".items"], True, False, "i"),
    "m_ip": ("mut xs[i + 1]", "mut", "S", ["*"], True, False, "i+1"),
    "m_at": ("mut xs[at(i)]", "mut", "S", ["*"], False, False, "i"),
    "m_all": ("mut xs", "mut", "[]S", [], True, False, None),
    "r_all": ("xs", "read", "[]S", [], True, False, None),
    "v_01": ("xs[0:2]", "read", "[]S", ["*"], True, True, None),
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
    if not (pa and pb) or va or vb:
        return False, False, -1
    for k, (x, y) in enumerate(zip(sa, sb)):
        if x == y and x != "*":
            continue
        if is_index(x) and is_index(y):
            return True, True, k
        return False, False, -1
    return False, False, -1  # one holds the other


def value(idx, i, j):
    return {"i": i, "j": j, "0": 0, "1": 1, "i+1": i + 1}[idx]


def body(mut_first, ta, tb):
    """a callee body that reads through the read side after freeing what
    the mut side would share with it if they aliased"""
    m, r = ("a", "b") if mut_first else ("b", "a")
    tm, tr = (ta, tb) if mut_first else (tb, ta)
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


def program(fa, fb, i, j):
    ea, ma, ta, _, _, _, _ = FORMS[fa]
    eb, mb, tb, _, _, _, _ = FORMS[fb]
    pa = ("mut " if ma == "mut" else "") + ta
    pb = ("mut " if mb == "mut" else "") + tb
    if ma == "mut":
        b = body(True, ta, tb)
    elif mb == "mut":
        b = body(False, ta, tb)
    else:
        b = "fmt.Println(a, b)"
    return (PRELUDE + f"func f(a {pa}, b {pb}) {{\n    {b}\n}}\n"
            f"func main() {{\n    let mut xs = mk()\n    let i = {i}\n    let j = {j}\n"
            f"    fmt.Println(i + j)\n    f({ea}, {eb})\n    fmt.Println(\"done\")\n}}\n")


def cases():
    for fa in FORMS:
        for fb in FORMS:
            ok, checked, k = verdict(fa, fb)
            runs = []
            if ok and ASAN and (FORMS[fa][1] == "mut" or FORMS[fb][1] == "mut"):
                if checked:
                    ia, ib = FORMS[fa][6], FORMS[fb][6]
                    seen = set()
                    for i in (0, 1, 2):
                        for j in (0, 1, 2):
                            same = value(ia, i, j) == value(ib, i, j)
                            if same not in seen:
                                seen.add(same)
                                runs.append((i, j, same))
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
        f.write(program(fa, fb, 1, 2))
    r = subprocess.run([HONK, "check", d], capture_output=True, text=True)
    rejected = r.returncode != 0
    msg = (r.stdout + r.stderr).strip().splitlines()[:1]
    if rejected == ok:
        out.append(("HOLE " if ok is False else "FALSE") + f" {name} | {msg[0][:150] if msg else ''}")
    if VERIFIER:
        ir = os.path.join(d, "ir")
        subprocess.run([HONK, "check", "-verify-ir", ir, d], capture_output=True, text=True)
        if os.path.exists(ir) and os.path.getsize(ir) > 0:
            v = subprocess.run([VERIFIER, ir], capture_output=True, text=True)
            if (v.returncode != 0) == ok:
                out.append(f"VERIFIER {name}: expected {'accepted' if ok else 'rejected'}")
        else:
            out.append(f"VERIFIER {name}: no IR")
    if not rejected:
        for i, j, same in runs:
            rd = os.path.join(WORK, "run", f"{name}_{i}{j}")
            os.makedirs(rd, exist_ok=True)
            with open(os.path.join(rd, "main.hk"), "w") as f:
                f.write(program(fa, fb, i, j))
            env = dict(os.environ, ASAN_OPTIONS="detect_leaks=0")
            p = subprocess.run([HONK, "run", "-sanitize", "address", "-units", "1", rd], capture_output=True, text=True, env=env)
            txt = p.stdout + p.stderr
            if "AddressSanitizer" in txt:
                out.append(f"ASAN {name} i={i} j={j}: " + [l for l in txt.splitlines() if "AddressSanitizer" in l][0][:120])
            elif same and not (p.returncode == 2 and "the same element" in txt):
                out.append(f"NOPANIC {name} i={i} j={j}: exit {p.returncode}")
            elif not same and (p.returncode != 0 or "done" not in txt):
                out.append(f"FAILRUN {name} i={i} j={j}: exit {p.returncode} {txt.strip().splitlines()[-1:]}")
    return name, ok, checked, len(runs), out


if __name__ == "__main__":
    safe_workdir(WORK)
    shutil.rmtree(WORK, ignore_errors=True)
    os.makedirs(WORK)
    open(os.path.join(WORK, "honk.mod"), "w").write("module m\n")
    with ThreadPoolExecutor(os.cpu_count()) as ex:
        res = list(ex.map(run, cases()))
    bad = [l for r in res for l in r[4]]
    for l in bad:
        print(l)
    acc = sum(1 for r in res if r[1])
    chk = sum(1 for r in res if r[2])
    runs = sum(r[3] for r in res)
    print(f"{len(res)} calls: {acc} accepted ({chk} with a check), {runs} runs under ASan, {len(bad)} mismatches")
    sys.exit(1 if bad else 0)
