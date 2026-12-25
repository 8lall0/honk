#!/usr/bin/env python3
"""modeldiff.py HONK [N] [SEED] [SIZE] [conc|nested|views]: compare honk's
ownership checker (own.hk, views.hk) with the proven model checkers
(proof/HonkProof: Full.lean by default, Conc.lean, Nested.lean, Views.lean).

proof's honkdiff executable generates N random programs of the proof's
fragment 3 (slices that reallocate, element borrows, calls taking a mut
and a read borrow), printed as Honk, with the model's verdict and what the
model's machine does. Each goes through `honk check`:
  honk accepts, model rejects -> a candidate hole in own.hk (the machine's
                                 outcome says whether it really faults)
  honk rejects, model accepts -> honk is stricter than the model
Exit status 1 if any candidate hole was found. With HONK_VERIFIER set
(proof/.lake/build/bin/honkverify), the checker of honk check -verify
judges each program's IR too, and must agree with honk."""
import os, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor

def main():
    honk = os.path.abspath(sys.argv[1])
    n, seed, size = (sys.argv[2:5] + ["300", "1", "8"][len(sys.argv[2:5]):])[:3]
    mode = sys.argv[5:6]  # conc: fragment 5, nested: 9, views: 10
    root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    out = subprocess.run(["lake", "exe", "honkdiff"] + mode + [n, seed, size], cwd=os.path.join(root, "proof"),
                         capture_output=True, text=True, check=True).stdout
    progs = []
    for chunk in out.split("@@honkdiff ")[1:]:
        head, _, src = chunk.partition("\n")
        verdict, outcome = head.split()
        progs.append((verdict == "1", outcome, src))
    os.environ.setdefault('TMPDIR', '/var/tmp')  # work files on disk: /tmp is often RAM
    work = tempfile.mkdtemp(prefix="modeldiff-")
    verifier = os.environ.get("HONK_VERIFIER", "")

    def run(i):
        d = os.path.join(work, f"p{i}")
        os.makedirs(d)
        with open(os.path.join(d, "honk.mod"), "w") as f:
            f.write("module p\n")
        with open(os.path.join(d, "main.hk"), "w") as f:
            f.write(progs[i][2])
        r = subprocess.run([honk, "check", d], capture_output=True, text=True)
        v = None
        if verifier:
            ir = os.path.join(d, "ir")
            subprocess.run([honk, "check", "-verify-ir", ir, d], capture_output=True, text=True)
            if os.path.exists(ir) and os.path.getsize(ir) > 0:
                v = subprocess.run([verifier, ir], capture_output=True, text=True).returncode == 0
        return r.returncode == 0, (r.stdout + r.stderr).strip(), v

    with ThreadPoolExecutor(os.cpu_count()) as ex:
        results = list(ex.map(run, range(len(progs))))
    holes, stricter = [], []
    vdiff = [i for i, r in enumerate(results) if verifier and r[2] is not None and r[2] != r[0]]
    for i, ((model, outcome, src), (honk_ok, msg, _)) in enumerate(zip(progs, results)):
        if honk_ok and not model:
            holes.append((i, outcome, src))
        elif model and not honk_ok:
            stricter.append((i, msg))
    agree = len(progs) - len(holes) - len(stricter)
    print(f"{len(progs)} programs: {agree} agree, {len(holes)} accepted by honk only, "
          f"{len(stricter)} rejected by honk only (work dir {work})")
    for i, outcome, src in holes[:5]:
        print(f"\n--- p{i}: honk accepts, the model rejects; the model's machine: {outcome}\n{src}")
    for i, msg in stricter[:5]:
        print(f"\n--- p{i}: honk rejects, the model accepts:\n{msg}")
    if verifier:
        print(f"verifier: {len(progs) - len(vdiff)} agree with honk, {len(vdiff)} differ")
        for i in vdiff[:5]:
            print(f"\n--- p{i}: honk {'accepts' if results[i][0] else 'rejects'}, the verifier does not\n{progs[i][2]}")
    sys.exit(1 if holes or vdiff else 0)

if __name__ == "__main__":
    main()
