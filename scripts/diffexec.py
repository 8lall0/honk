#!/usr/bin/env python3
"""diffexec.py HONK [N] [SEED] [SIZE]: differential execution. N random
programs (scripts/progen.py) are each built several ways (-O2 with
parallel units, -units 1, -noopt, -g, -sanitize address, WebAssembly in
Node when there is a node, and arm64 under qemu-aarch64 when an aarch64 glibc is in $SYSROOT, default
/usr/aarch64-linux-gnu), run, and compared: stdout, the exit status and
the first line of stderr (a panic's message) must be the same in every
build, and the sanitizer must report nothing. Honk has no undefined
behavior, so a difference is a bug in the compiler, clang's use of our
IR, or the runtime. Exit status 1 if one was found; the programs that
differ are kept in the work directory."""
import os, subprocess, sys, tempfile, shutil
from concurrent.futures import ThreadPoolExecutor

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)


def main():
    honk = os.path.abspath(sys.argv[1])
    n = int(sys.argv[2]) if len(sys.argv) > 2 else 100
    seed = int(sys.argv[3]) if len(sys.argv) > 3 else 1
    size = int(sys.argv[4]) if len(sys.argv) > 4 else 12
    os.environ.setdefault('TMPDIR', '/var/tmp')  # work files on disk: /tmp is often RAM
    work = tempfile.mkdtemp(prefix="diffexec-")
    env = dict(os.environ, HONKROOT=ROOT)
    configs = [("O2", []), ("units1", ["-units", "1"]), ("O0", ["-noopt"]), ("g", ["-g"]),
               ("asan", ["-sanitize", "address"])]
    sysroot = os.environ.get("SYSROOT", "/usr/aarch64-linux-gnu")
    arm = os.path.exists(os.path.join(sysroot, "lib", "libc.a")) and shutil.which("qemu-aarch64")
    if arm:
        cc = os.path.join(work, "cc-arm64")
        with open(cc, "w") as f:
            f.write(f"#!/bin/sh\nexec clang --target=aarch64-linux-gnu --sysroot={sysroot} -static -Wl,--no-warnings \"$@\"\n")
        os.chmod(cc, 0o755)
        configs.append(("arm64", ["-arch", "arm64", "-cc", cc]))
    if shutil.which("node"):
        configs.append(("wasm", ["-os", "wasm"]))
    with open(os.path.join(work, "honk.mod"), "w") as f:
        f.write("module d\n")

    def one(i):
        s = seed + i
        d = os.path.join(work, f"p{s}")
        os.makedirs(d)
        src = subprocess.run([sys.executable, os.path.join(HERE, "progen.py"), str(s), str(size)],
                             capture_output=True, text=True, check=True).stdout
        with open(os.path.join(d, "main.hk"), "w") as f:
            f.write(src)
        results = []
        for name, flags in configs:
            exe = os.path.join(d, "bin-" + name)
            b = subprocess.run([honk, "build", "-o", exe] + flags + [d], capture_output=True, text=True, env=env)
            if b.returncode != 0:
                return s, f"build {name} failed: {b.stderr.strip()[:300]}"
            cmd = {"arm64": ["qemu-aarch64", exe], "wasm": ["node", os.path.join(d, "honk.js"), exe]}.get(name, [exe])
            renv = dict(env, ASAN_OPTIONS="detect_leaks=1")
            try:
                r = subprocess.run(cmd, capture_output=True, text=True, env=renv, timeout=120, cwd=d)
            except subprocess.TimeoutExpired:
                return s, f"{name} timed out"
            err = r.stderr.strip().splitlines()
            if "Sanitizer" in r.stderr:
                return s, f"{name}: sanitizer report: " + next(l for l in err if "Sanitizer" in l)
            results.append((name, r.stdout, r.returncode, err[0] if err else ""))
        base = results[0]
        for res in results[1:]:
            if res[1:] != base[1:]:
                what = "stdout" if res[1] != base[1] else ("exit status" if res[2] != base[2] else "stderr")
                return s, f"{res[0]} differs from {base[0]} in {what}: exit {base[2]} vs {res[2]}, {base[3]!r} vs {res[3]!r}"
        shutil.rmtree(d)
        return s, ""

    with ThreadPoolExecutor(max(1, (os.cpu_count() or 2) // 2)) as ex:
        res = list(ex.map(one, range(n)))
    bad = [(s, m) for s, m in res if m]
    print(f"{n} programs x {len(configs)} builds ({', '.join(c for c, _ in configs)}): "
          f"{n - len(bad)} agree, {len(bad)} differ (work dir {work})")
    for s, m in bad[:10]:
        print(f"  seed {s}: {m}")
    sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()
