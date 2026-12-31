#!/usr/bin/env python3
"""bare.py [honk] [filter]: every example run freestanding on QEMU's aarch64
virt machine (examples/bare_virt/board, scripts/qemu-virt.sh), its stdout and
exit code compared with expected.out. Programs that need hosted services
(files, goroutines, the network...) fail to build: they are listed apart.
Exit status 1 when a program that builds gives a different result, or (a
run without a filter) when a program of scripts/bare-ok.txt does not run
identically any more; programs that newly do are listed, to add there.

HONK_ARCH=riscv32 bare.py ...: the same on the 32-bit RISC-V one
(examples/bare_riscv/board, scripts/riscv-ok.txt).
HONK_ARCH=avr bare.py ...: the same on an Arduino Mega's 8-bit chip
(examples/bare_avr/board, scripts/avr-ok.txt), what does not fit it apart.
HONK_ARCH=armv6m bare.py ...: the same on a Cortex-M0 with 16 KB
(examples/bare_m0/board, scripts/arm-ok.txt), what does not fit it apart.
HONK_OS=wasm bare.py ...: the same in Node, with -os wasm (scripts/wasm-ok.txt);
HONK_ARCH=wasm64 too: with 64-bit memory. scripts/browsers.mjs takes it as well."""
import os, re, subprocess, sys, concurrent.futures as cf

root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
honk = os.path.abspath(sys.argv[1]) if len(sys.argv) > 1 else os.path.join(root, "honk")
filt = sys.argv[2] if len(sys.argv) > 2 else ""
wasm = os.environ.get("HONK_OS") == "wasm"
arch = "" if wasm else os.environ.pop("HONK_ARCH", "")
riscv, avr, arm = arch == "riscv32", arch == "avr", arch == "armv6m"
env = dict(os.environ, HONKROOT=root) if wasm else dict(os.environ, HONK_PLATFORM=os.path.join(root, "examples/bare_virt/board"),
           HONK_EXEC=os.path.join(root, "scripts/qemu-virt.sh"), HONKROOT=root)
if riscv:
    env.update(HONK_PLATFORM=os.path.join(root, "examples/bare_riscv/board"), HONK_PLATFORM_ARCH="riscv32", HONK_EXEC=os.path.join(root, "scripts/qemu-riscv.sh"))
if avr:
    env.update(HONK_PLATFORM=os.path.join(root, "examples/bare_avr/board"), HONK_PLATFORM_ARCH="avr", HONK_EXEC=os.path.join(root, "scripts/qemu-avr.py"))
if arm: # (QEMU ends it by a reset: always exit code 0)
    env.update(HONK_PLATFORM=os.path.join(root, "examples/bare_m0/board"), HONK_PLATFORM_ARCH="armv6m", HONK_EXEC=os.path.join(root, "scripts/qemu-microbit.sh"))

# what docs/limits.md says is not there, and what takes too long
NOT_WASM = {"time_format": "time zones: only UTC", "dns_lookup": "no interfaces, no multicast", "exec_pipes": "no pipes"}
NO_C = {"ffi": "calls C's library", "ffi_lists": "calls C's library"}
NOT_BARE = {**NO_C, "big_more": "2 minutes in QEMU alone"}
NOT_AVR = {**NO_C, "native": "over a million calls, too slow in the emulator", "native_more": "right, but over 30 s", "rand_port": "right, but over 30 s", "sort_numbers": "17010 lists, over 100 s", "map_delete": "more than 8 KB, after a minute"}

def expected(d):
    text = open(os.path.join(d, "expected.out"), encoding="utf-8", errors="replace").read()
    out, _, rest = text.partition("--- stderr\n")
    err, _, code = rest.rpartition("--- exit ")
    # no stack traces on bare metal (they read the executable's DWARF)
    err = "".join(l for l in err.splitlines(True) if not l.startswith("    in ") and not l.startswith("    ... "))
    return out, int(code.strip() or 0), err

def one(name):
    d = os.path.join(root, "examples", name)
    for skip in ("check-only", "test", "args", "stdin", "flags", "nosanitize", "lsp", "mcp", "hosted"):
        if os.path.exists(os.path.join(d, skip)):
            return name, "skip", skip
    if wasm and os.path.exists(os.path.join(d, "platform")): # (it is about its board)
        return name, "skip", "platform"
    why = (NOT_WASM if wasm else NOT_AVR if avr else NOT_BARE).get(name)
    if why:
        return name, "skip", why
    try:
        r = subprocess.run([honk, "run", d], env=env, stdin=subprocess.DEVNULL, capture_output=True, timeout=400, cwd=root if name == "native_os" else d) # (it reads std/sort; a cold build of the largest takes 30 s alone)
    except subprocess.TimeoutExpired:
        return name, "timeout", ""
    out = r.stdout.decode("utf-8", "replace").replace("\r\n", "\n")
    err = r.stderr.decode("utf-8", "replace")
    lacks = re.search(r"undefined (?:symbol: |reference to `)(\w+)", err)
    if lacks: # (a helper the target lacks)
        return name, "differ", lacks[0]
    if r.returncode != 0 and ("honk build" in err or "do not fit an AVR" in err or ".hk:" in err and r.stdout == b""):
        if avr and ".s:" in err and ": error: " in err: # (honk's or LLVM's assembly is wrong: not a matter of size)
            return name, "differ", next(l for l in err.splitlines() if ": error: " in l)
        return name, "hosted", err.strip().splitlines()[0] if err.strip() else ""
    want, code, werr = expected(d)
    # one UART: the board writes stdout and stderr to the same place
    if (avr or arm) and ("panic: out of memory" in out or "panic: stack overflow" in out):
        return name, "hosted", "its memory is too small"
    sp = re.search(r"Lockup[^$]*?R13=([0-9a-f]{8})", err)
    if arm and sp and int(sp[1], 16) < 0x20000000: # (below the RAM)
        return name, "hosted", "a frame larger than its stack"
    if arm:
        code = 0
    if wasm and out == want and err == werr and r.returncode == code:
        return name, "ok", ""
    if not wasm and (out == want or out == want + werr) and r.returncode == code:
        return name, "ok", ""
    # stderr written while stdout is (a goroutine's panic): the same lines,
    # interleaved on the one UART
    if not wasm and sorted(out.splitlines()) == sorted((want + werr).splitlines()) and r.returncode == code:
        return name, "ok", ""
    pairs = zip((out + err).splitlines() + ["(end)"], (want + werr).splitlines() + ["(end)"])
    first = next((f"got {g[:100]!r} want {w[:100]!r}" for g, w in pairs if g != w), "")
    return name, "differ", first + f" exit {r.returncode} (want {code}); stderr: {err.strip()[:200]}"

names = sorted(n for n in os.listdir(os.path.join(root, "examples"))
               if os.path.exists(os.path.join(root, "examples", n, "expected.out")) and filt in n
               and not os.path.exists(os.path.join(root, "examples", n, "qemu"))) # (they have a board of their own)
res = {}
with cf.ThreadPoolExecutor(os.cpu_count()) as ex:
    for name, kind, why in ex.map(one, names):
        res.setdefault(kind, []).append((name, why))
for kind in ("ok", "differ", "timeout", "hosted", "skip"):
    items = res.get(kind, [])
    print(f"{kind}: {len(items)}")
    if kind in ("differ", "timeout"):
        for n, why in items:
            print(f"  {n}: {why}")
bad = bool(res.get("differ") or res.get("timeout"))
okfile = os.path.join(root, "scripts", "wasm-ok.txt" if wasm else "riscv-ok.txt" if riscv else "avr-ok.txt" if avr else "arm-ok.txt" if arm else "bare-ok.txt")
if not filt and os.path.exists(okfile):
    want = {l.strip() for l in open(okfile) if l.strip() and not l.startswith("#")}
    got = {n for n, _ in res.get("ok", [])}
    for n in sorted(want - got):
        print(f"  regressed: {n} (in {okfile})")
        bad = True
    for n in sorted(got - want):
        print(f"  new: {n} runs: add it to {okfile}")
sys.exit(1 if bad else 0)
