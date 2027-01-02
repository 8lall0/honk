#!/bin/sh
# ci-local.sh [linux] [arm64] [windows] [bare] [riscv64] [x86] [riscv32] [wasm64]: the jobs of
# .github/workflows/test.yml on one Linux amd64 machine (default: the
# first four).
#
#   linux    honk from the seed (clang only), then every test, the
#            bootstrap and the seed check, the Lean proof and
#            scripts/modeldiff.py (if lake is installed), then
#            scripts/ownmatrix.py and scripts/callmatrix.py (ASan runs)
#   arm64    every test built for arm64 Linux, linked statically against
#            an aarch64 glibc ($SYSROOT, default /usr/aarch64-linux-gnu),
#            and run under qemu-aarch64
#   riscv64  as arm64, for RISC-V Linux, linked with the shared glibc of
#            riscv64-unknown-linux-gnu-gcc and run under qemu-riscv64
#   x86      as arm64, for 32-bit x86 Linux; an amd64 kernel runs them
#            itself
#   riscv32  scripts/soft.sh (its floating point in software), then as bare,
#            on the 32-bit RISC-V virt board (scripts/riscv-ok.txt)
#   wasm64   as bare, in Node with 64-bit memory (honkdev.sh full runs the
#            32-bit default)
#   windows  every test built for Windows (MinGW: clang plus the
#            mingw-w64 libraries) and run under wine
#   bare     every example built freestanding (-os none) for the QEMU virt
#            board (examples/bare_virt/board) and run under
#            qemu-system-aarch64: scripts/bare.py, the list of those that
#            must run identically in scripts/bare-ok.txt
#
# The cross jobs use the linux job's honk (or ./honk) through HONK_OS,
# HONK_ARCH, HONK_CC and HONK_EXEC; the compiler itself runs natively, so
# they skip the bootstrap and the seed check (the linux job has them).
# A program running over 5 minutes is killed (the runner has no timeout).
# Work files go to $TMPDIR/honk-ci.
set -u
cd "$(dirname "$0")/.."
ROOT=$PWD
export TMPDIR="${TMPDIR:-/var/tmp}" # work files on disk: /tmp is often RAM
W=$TMPDIR/honk-ci
mkdir -p "$W"
JOBS=${*:-linux arm64 windows bare}
SYSROOT=${SYSROOT:-/usr/aarch64-linux-gnu}
CC=${HONK_CC:-clang}
HONK=$ROOT/honk
failed=""

step() { printf '\n=== %s\n' "$*"; }

linux() {
    step "linux: honk from the seed"
    $CC -O2 -Wno-override-module -pthread -lm seed/honk-linux.ll -o "$W/honk0" &&
        "$W/honk0" build -o "$W/honk" . || return 1
    HONK=$W/honk
    step "linux: tests"
    HONK_CC=$CC "$W/honk" run tests -honk "$W/honk" -bootstrap -seed || return 1
    if command -v lake >/dev/null; then
        step "linux: the Lean proof"
        (cd proof && lake build) || return 1
        step "linux: own.hk against the proven model checker"
        python3 scripts/modeldiff.py "$W/honk" 1000 1 10 || return 1
        python3 scripts/modeldiff.py "$W/honk" 1000 1 10 conc || return 1
        python3 scripts/modeldiff.py "$W/honk" 1000 1 10 nested || return 1
        python3 scripts/modeldiff.py "$W/honk" 1000 1 5 views || return 1
    fi
    step "linux: ownership matrix"
    HONKROOT=$ROOT python3 scripts/ownmatrix.py "$W/honk" "$W/ownmatrix" || return 1
    step "linux: call matrix"
    HONKROOT=$ROOT python3 scripts/callmatrix.py "$W/honk" "$W/callmatrix" || return 1
    step "linux: borrow uses"
    HONKROOT=$ROOT python3 scripts/borrowuse.py "$W/honk" "$W/borrowuse"
}

# runner builds the test runner natively, so that only the programs it
# tests are cross-built.
runner() {
    [ -x "$W/runner" ] || "$HONK" build -o "$W/runner" tests
}

arm64() {
    step "arm64: tests under qemu-aarch64"
    if [ ! -f "$SYSROOT/lib/libc.a" ] || ! command -v qemu-aarch64 >/dev/null; then
        echo "arm64: needs an aarch64 glibc in $SYSROOT (Arch: pacman -S aarch64-linux-gnu-gcc) and qemu-aarch64"
        return 1
    fi
    # programs that run themselves (aead_port, time_format, watchdog) need
    # the kernel to run arm64 executables (Arch: pacman -S qemu-user-binfmt)
    if [ ! -e /proc/sys/fs/binfmt_misc/qemu-aarch64 ]; then
        echo "arm64: no qemu-aarch64 binfmt rule: programs that run themselves will fail"
    fi
    # static, so qemu needs no arm64 libraries; no linker warnings (static
    # glibc warns about getaddrinfo, which std/net uses)
    cat > "$W/cc-arm64" <<EOF
#!/bin/sh
exec $CC --target=aarch64-linux-gnu --sysroot=$SYSROOT -static -Wl,--no-warnings "\$@"
EOF
    cat > "$W/exec-arm64" <<'EOF'
#!/bin/sh
exec timeout 300 qemu-aarch64 -0 "${HONK_ARGV0:-$1}" "$@"
EOF
    chmod +x "$W/cc-arm64" "$W/exec-arm64"
    runner || return 1
    HONK_ARCH=arm64 HONK_CC=$W/cc-arm64 HONK_EXEC=$W/exec-arm64 "$W/runner" -honk "$HONK"
}

riscv64() {
    step "riscv64: tests under qemu-riscv64"
    if ! command -v riscv64-unknown-linux-gnu-gcc >/dev/null || ! command -v qemu-riscv64 >/dev/null; then
        echo "riscv64: needs riscv64-unknown-linux-gnu-gcc and qemu-riscv64 (Arch: riscv64-gnu-toolchain-glibc-bin, qemu-user)"
        return 1
    fi
    rvroot=$(riscv64-unknown-linux-gnu-gcc -print-sysroot)
    rvgcc=$(riscv64-unknown-linux-gnu-gcc -print-libgcc-file-name) # <toolchain>/lib/gcc/<target>/<version>/libgcc.a
    rvlibs=${RISCV_LIBS:-/usr/riscv64-unknown-linux-gnu} # where lib/ld-linux-riscv64-lp64d.so.1 is
    cat > "$W/cc-riscv64" <<EOF
#!/bin/sh
exec $CC --target=riscv64-linux-gnu --sysroot=$rvroot --gcc-toolchain=${rvgcc%/lib/gcc/*} -Wl,--no-warnings "\$@"
EOF
    cat > "$W/exec-riscv64" <<EOF
#!/bin/sh
export QEMU_LD_PREFIX=$rvlibs
exec timeout 1200 qemu-riscv64 -0 "\${HONK_ARGV0:-\$1}" "\$@"
EOF
    chmod +x "$W/cc-riscv64" "$W/exec-riscv64"
    runner || return 1
    # (the two examples are about asm, which RISC-V has not)
    HONK_ARCH=riscv64 HONK_CC=$W/cc-riscv64 HONK_EXEC=$W/exec-riscv64 "$W/runner" -honk "$HONK" -skip examples/asm,examples/lsp_trust
}

x86() {
    step "x86: tests for 32-bit x86"
    printf '#include <stdio.h>\nint main(void) { return sizeof(long) != 4; }\n' > "$W/long.c"
    if ! $CC -m32 "$W/long.c" -o "$W/long" 2>/dev/null || ! "$W/long"; then
        echo "x86: needs the 32-bit C library (Arch: lib32-glibc, lib32-gcc-libs)"
        return 1
    fi
    runner || return 1
    # (two examples are about asm, which it has not; ffi declares C's sizes
    # as 64 bits; the fuzzed parser nests deeper than a 256 KB stack)
    HONK_ARCH=386 "$W/runner" -honk "$HONK" -skip examples/asm,examples/lsp_trust,examples/ffi,fuzz/compiler
}

riscv32() {
    step "riscv32: freestanding examples under qemu-system-riscv32"
    if ! command -v qemu-system-riscv32 >/dev/null; then
        echo "riscv32: needs qemu-system-riscv32 (Arch: qemu-system-riscv)"
        return 1
    fi
    scripts/soft.sh 5 >/dev/null || return 1
    HONK_ARCH=riscv32 python3 scripts/bare.py "$HONK"
}

wasm64() {
    step "wasm64: examples in Node, 64-bit memory"
    HONK_OS=wasm HONK_ARCH=wasm64 python3 scripts/bare.py "$HONK"
}

windows() {
    step "windows: tests under wine"
    if ! command -v wine >/dev/null; then
        echo "windows: needs wine"
        return 1
    fi
    cat > "$W/exec-windows" <<'EOF'
#!/bin/sh
WINEDEBUG=-all exec timeout 300 wine "$@"
EOF
    chmod +x "$W/exec-windows"
    runner || return 1
    # wine makes the command line itself (argv[0] is the .exe's path);
    # native_exec runs go and gofmt, which need Go for Windows in wine;
    # wine raises a stack overflow only on the last page, with no room
    # left for the handler (real Windows keeps the guarantee)
    # signals sends itself kill -TERM, which Windows has not
    skip=examples/stdin_args,examples/errors/stack_overflow.hk,examples/signals
    if ! WINEDEBUG=-all wine cmd /c where go.exe >/dev/null 2>&1; then
        echo "no go.exe in wine: skipping examples/native_exec"
        skip=$skip,examples/native_exec
    fi
    # fewer at once: under load wine misses quic_local's timings
    HONK_OS=windows HONK_CC=$CC HONK_EXEC=$W/exec-windows "$W/runner" -honk "$HONK" -j 4 -skip $skip
}

bare() {
    step "bare: every example on the QEMU virt board"
    if ! command -v qemu-system-aarch64 >/dev/null || ! command -v ld.lld >/dev/null; then
        echo "bare: needs qemu-system-aarch64 and ld.lld (Arch: pacman -S qemu-system-aarch64 lld)"
        return 1
    fi
    HONK_CC=$CC python3 scripts/bare.py "$HONK"
}

rm -f "$W/runner"
for job in $JOBS; do
    case $job in
    linux | arm64 | riscv64 | x86 | riscv32 | wasm64 | windows | bare) $job || failed="$failed $job" ;;
    *) echo "unknown job $job (linux, arm64, riscv64, x86, riscv32, wasm64, windows, bare)"; exit 2 ;;
    esac
done
if [ -n "$failed" ]; then
    printf '\nFAILED:%s\n' "$failed"
    exit 1
fi
printf '\nok: %s\n' "$JOBS"
