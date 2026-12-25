#!/usr/bin/env python3
"""Mutation testing of the ownership checker (memory safety plan S2).

For each refusal of check/own.hk, borrows.hk, views.hk and keeps.hk, its
message template (the literal pieces between its verbs, joined by \x1f)
is given as HONK_OWN_MUTATE: the checker then drops the messages of that
template (check.hk mutantMatch), as if the rule were gone. The must-fail
programs (examples/errors) run first;
a mutant none of them notices runs through the ownership matrix
(scripts/ownmatrix.py) and the call matrix (scripts/callmatrix.py). A
mutant that survives all of them is a rule no test covers.

Usage: python3 scripts/ownmutate.py ./honk [filter] [--deep]
  filter: only sites whose fragment contains it; --deep: run the matrices
  for every mutant, not only the survivors of examples/errors.
"""
import os, re, subprocess, sys, tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
FILES = ["own.hk", "borrows.hk", "views.hk", "keeps.hk"]
TEMPLATE = re.compile(r'errorf\([^,]+,\s*(?:fmt\.Sprintf\()?"((?:[^"\\]|\\.)*)"')
VERB = re.compile(r"%[-+# 0-9.]*[vsdqxXctTfgeEw%]")


def unescape(s):
    return s.replace('\\"', '"').replace("\\\\", "\\")


def templates(path):
    out = []
    for n, line in enumerate(open(path, encoding="utf-8"), 1):
        for m in TEMPLATE.finditer(line):
            out.append((n, unescape(m.group(1))))
    return out


def sites():
    every = []
    for f in sorted(os.listdir(os.path.join(ROOT, "check"))):
        if f.endswith(".hk"):
            every += [t for _, t in templates(os.path.join(ROOT, "check", f))]
    groups = {}  # a template written at several sites is one rule
    for f in FILES:
        for line, t in templates(os.path.join(ROOT, "check", f)):
            groups.setdefault(t, []).append(f"{f}:{line}")
    res = []
    for t, wheres in groups.items():
        # the template's literal pieces, matched whole by the checker
        # (check.hk mutantMatch); several templates matching one message
        # would be mutated together: shown as shared
        mutant = "\x1f".join(VERB.split(t))
        shared = [u for u in set(every) if u != t and matches(VERB.split(u), VERB.split(t))]
        res.append(("+".join(wheres), t, mutant, shared))
    return res


def matches(pieces_u, pieces_t):
    """whether a message of template u can match template t's pieces (u's
    verbs written as one letter)"""
    msg = "x".join(pieces_u)
    if not (msg.startswith(pieces_t[0]) and msg.endswith(pieces_t[-1])):
        return False
    if len(pieces_t) == 1:
        return msg == pieces_t[0]
    at = len(pieces_t[0])
    for p in pieces_t[1:-1]:
        k = msg.find(p, at)
        if k < 0:
            return False
        at = k + len(p)
    return at <= len(msg) - len(pieces_t[-1])


def run(cmd, mutant, timeout=3600):
    env = dict(os.environ, HONK_OWN_MUTATE=mutant, HONKROOT=ROOT)
    r = subprocess.run(cmd, cwd=ROOT, env=env, capture_output=True, text=True, timeout=timeout)
    return r.returncode, r.stdout + r.stderr


def caught_by_errors(honk, mutant):
    code, out = run([honk, "run", "tests", "-run", "errors/"], mutant)
    m = re.search(r"(\d+) of (\d+) tests failed", out)
    if m:
        return int(m.group(1)) > 0, f"{m.group(1)} must-fail programs accepted"
    return code != 0, "examples/errors failed" if code else ""


def caught_by_matrices(honk, mutant, work):
    for script in ("ownmatrix.py", "callmatrix.py"):
        code, out = run(["python3", os.path.join("scripts", script), honk, os.path.join(work, script)], mutant)
        if code != 0:
            return True, f"{script}: " + (out.strip().splitlines() or [""])[-1][:120]
    return False, ""


def main():
    honk = os.path.abspath(sys.argv[1]) if len(sys.argv) > 1 else os.path.join(ROOT, "honk")
    args = [a for a in sys.argv[2:] if not a.startswith("--")]
    deep = "--deep" in sys.argv
    flt = args[0] if args else ""
    ok, out = caught_by_errors(honk, "no such\x1fmessage\x1fhere")
    if ok:
        print("baseline: examples/errors fail without a mutation:\n" + out[-2000:])
        sys.exit(2)
    os.environ.setdefault('TMPDIR', '/var/tmp')  # work files on disk: /tmp is often RAM
    work = tempfile.mkdtemp(prefix="ownmutate-")
    uncaught, unmeasured, n = [], [], 0
    for where, t, frag, shared in sites():
        if shared:
            unmeasured.append((where, t))
        if flt and flt not in t:
            continue
        n += 1
        hit, why = caught_by_errors(honk, frag)
        if not hit or deep:
            hit2, why2 = caught_by_matrices(honk, frag, work)
            hit, why = hit or hit2, why or why2
        print(f"{'caught  ' if hit else 'UNCAUGHT'} {where}: {t[:70]!r}" + (f" ({why})" if hit else ""), flush=True)
        if not hit:
            uncaught.append((where, t))
    print(f"{n} rules mutated: {n - len(uncaught)} caught, {len(uncaught)} uncaught; {len(unmeasured)} of them mutated together with another message")
    for where, t in unmeasured:
        print(f"  shared: {where}: {t[:100]}")
    subprocess.run(["rm", "-rf", work])
    sys.exit(1 if uncaught else 0)


if __name__ == "__main__":
    main()
