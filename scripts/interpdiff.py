#!/usr/bin/env python3
"""interpdiff.py HONK [N] [SEED] [SIZE]: differential execution against
the reference interpreter (proof/HonkProof/Interp.lean, phase 3 step 1).

proof's honkdiff executable (mode interp) generates N random programs
(ints of every width with checked arithmetic, conversions and wrapping,
f64/f32 with their formatting, slices, strings, a struct, maps (i64, struct
keys, D values), rc and weak handles to D values, an enum
and match, branches, loops with break and continue, functions with early
returns, closures (borrowing and own, passed to functions), an
interface with three implementations (calls, is tests, []Sh), generic
functions and a generic struct instantiated at every numeric type, and a type
whose drop method prints: moves, drop flags, temporaries), printed as Honk, with the lines the interpreter prints and
how it ends (ok, or panic overflow/divzero/index/shift/bounds/floatconv/nilcall/charbound).
Each is built with honk and run: its stdout must be those lines and its
ending the same.
  mismatch      -> a miscompilation, or the interpreter's semantics is off
  compile error -> the generator wrote something honk refuses (or a
                   checker problem): reported apart
Exit status 1 on any mismatch or compile error. FLAGS: extra honk build
flags (e.g. "-noopt", "-g", "-sanitize address")."""
import os, shlex, shutil, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor

PANICS = [("integer overflow", "overflow"), ("integer division by zero", "divzero"),
          ("index out of range", "index"), ("negative shift count", "shift"), ("slice bounds out of range", "bounds"),
          ("cannot convert float to", "floatconv"), ("call of method", "nilcall"),
          ("does not fall on character boundaries", "charbound")]

def ending_of(code, stderr):
    if code == 0:
        return "ok"
    first = stderr.strip().splitlines()[0] if stderr.strip() else ""
    if code == 2 and first.startswith("panic: "):
        for text, kind in PANICS:
            if text in first:
                return "panic " + kind
    return f"exit {code}: {first}"

def main():
    honk = os.path.abspath(sys.argv[1])
    n, seed, size = (sys.argv[2:5] + ["300", "1", "10"][len(sys.argv[2:5]):])[:3]
    flags = shlex.split(os.environ.get("FLAGS", ""))
    root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    out = subprocess.run(["lake", "exe", "honkdiff", "interp", n, seed, size], cwd=os.path.join(root, "proof"),
                         capture_output=True, text=True, check=True).stdout
    progs = []
    for chunk in out.split("@@interp ")[1:]:
        head, _, rest = chunk.partition("\n")
        lines, _, src = rest.partition("@@src\n")
        progs.append((head.strip(), lines.splitlines(), src))
    os.environ.setdefault('TMPDIR', '/var/tmp')  # work files on disk: /tmp is often RAM
    work = tempfile.mkdtemp(prefix="interpdiff-")

    def run(i):
        d = os.path.join(work, f"p{i}")
        os.makedirs(d)
        with open(os.path.join(d, "honk.mod"), "w") as f:
            f.write("module p\n")
        with open(os.path.join(d, "main.hk"), "w") as f:
            f.write(progs[i][2])
        exe = os.path.join(d, "prog")
        b = subprocess.run([honk, "build"] + flags + ["-o", exe, d], capture_output=True, text=True)
        if b.returncode != 0:
            return ("compile", (b.stdout + b.stderr).strip())
        r = subprocess.run([exe], capture_output=True, text=True, timeout=60)
        return ("ran", (r.stdout.splitlines(), ending_of(r.returncode, r.stderr)))

    with ThreadPoolExecutor(os.cpu_count()) as ex:
        results = list(ex.map(run, range(len(progs))))
    mism, comp, model = [], [], []
    endings = {}
    for i, ((want_end, want_lines, src), (kind, res)) in enumerate(zip(progs, results)):
        if want_end.startswith("stuck") or want_end == "fuel":
            model.append((i, want_end))
            continue
        endings[want_end] = endings.get(want_end, 0) + 1
        if kind == "compile":
            comp.append((i, res))
        elif res != (want_lines, want_end):
            mism.append((i, want_lines, want_end, res))
    agree = len(progs) - len(mism) - len(comp) - len(model)
    print(f"{len(progs)} programs: {agree} agree, {len(mism)} differ, {len(comp)} do not compile, "
          f"{len(model)} the generator's own errors; endings {dict(sorted(endings.items()))} (work dir {work})")
    for i, wl, we, (gl, ge) in mism[:5]:
        print(f"\n--- p{i}: the interpreter: {we}, {len(wl)} lines; honk: {ge}, {len(gl)} lines")
        for k in range(max(len(wl), len(gl))):
            a = wl[k] if k < len(wl) else "-"
            b = gl[k] if k < len(gl) else "-"
            if a != b:
                print(f"    line {k + 1}: interpreter {a}, honk {b}")
                break
        print(f"    {work}/p{i}/main.hk")
    for i, msg in comp[:5]:
        print(f"\n--- p{i}: does not compile ({work}/p{i}/main.hk):\n{msg}")
    for i, why in model[:5]:
        print(f"\n--- p{i}: interpreter {why}")
    if not (mism or comp or model):
        shutil.rmtree(work)
    sys.exit(1 if mism or comp or model else 0)

if __name__ == "__main__":
    main()
