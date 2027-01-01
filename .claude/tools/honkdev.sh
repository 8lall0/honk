#!/usr/bin/env bash
# honkdev.sh: the build-and-check sequences of the Honk compiler, written
# once so they are never re-derived. Run from the repository root.
#
#   lint               honk fmt -l (minus the must-fail examples) + irconst.py
#   rebuild            lint, then the compiler rebuilds itself (honk.old kept)
#   twostep            for a change that std or the compiler itself starts
#                      using: the old compiler builds honk_new, which builds honk
#   fromseed           clang seed/honk-linux.ll -> honk0 -> honk_new -> honk
#                      (installs honkverify first when missing)
#                      (when ./honk is broken or after a revert)
#   quick FILTER...    lint + the tests whose name contains a FILTER (a
#                      substring, no regex: one run per FILTER)
#   full               lint + every test + bootstrap/seed + bare.py (if qemu),
#                      and on WebAssembly (if node; in one browser, in both
#                      with HONKDEV_RELEASE=1)
#   rest               full without the suite: what is left after a failed
#                      test of it is fixed in the test's own files
#   seed               regenerate seed/ and check that it builds HEAD again
#
# Output: one summary line per step; the logs are in $HONKDEV_LOG
# (default /var/tmp/honkdev), named after the step. Exit 1 at the first failure.
set -u
cd "$(git rev-parse --show-toplevel)" || exit 1
export TMPDIR="${TMPDIR:-/var/tmp}" # work files on disk: /tmp is often RAM
LOG=${HONKDEV_LOG:-/var/tmp/honkdev}
mkdir -p "$LOG"
CC=${HONK_CC:-clang}

step() { # step NAME CMD...: run, log, one line; the log's tail on failure
    local name=$1; shift
    local t0=$SECONDS
    if "$@" >"$LOG/$name.log" 2>&1; then
        echo "ok   $name ($((SECONDS - t0))s) $(tail -1 "$LOG/$name.log" | cut -c1-100)"
    else
        echo "FAIL $name ($((SECONDS - t0))s), log: $LOG/$name.log"
        grep -v '^\s*$' "$LOG/$name.log" | tail -40
        exit 1
    fi
}

lint_fmt() {
    local out
    out=$(./honk fmt -l . 2>&1 | grep -v '^\./\(examples/errors\|editors\)/')
    [ -z "$out" ] && echo "formatted" && return 0
    echo "$out"; echo "fix: ./honk fmt -w <file>"; return 1
}
lint() {
    step fmt lint_fmt
    step irconst python3 .claude/tools/irconst.py
}
self_build() { cp honk honk.old && ./honk build -o honk_new . && mv honk_new honk; }
two_step() { cp honk honk.old && ./honk build -o honk_new . && ./honk_new build -o honk . && rm -f honk_new; }
from_seed() {
    { [ -x honkverify ] || sh scripts/install-verifier.sh; } &&
    "$CC" -O2 -Wno-override-module -pthread -lm seed/honk-linux.ll -o "$LOG/honk0" &&
        HONK_VERIFIER=$PWD/honkverify "$LOG/honk0" build -o honk_new . && ./honk_new build -o honk . && rm -f honk_new
}
bare() {
    if ! command -v qemu-system-aarch64 >/dev/null; then echo "skipped: no qemu"; return 0; fi
    python3 scripts/bare.py ./honk | grep -v '^  new'
    [ "${PIPESTATUS[0]}" = 0 ] || return 1
    command -v qemu-system-riscv32 >/dev/null || return 0
    scripts/soft.sh 2 >/dev/null && HONK_ARCH=riscv32 python3 scripts/bare.py ./honk | grep -v '^  new'
    [ "${PIPESTATUS[0]}" = 0 ] || return 1
    if command -v qemu-system-arm >/dev/null; then
        HONK_ARCH=armv6m python3 scripts/bare.py ./honk | grep -v '^  new'
        [ "${PIPESTATUS[0]}" = 0 ] || return 1
    fi
    command -v qemu-system-avr >/dev/null || return 0
    HONK_ARCH=avr python3 scripts/bare.py ./honk | grep -v '^  new'
    [ "${PIPESTATUS[0]}" = 0 ] || return 1
    python3 scripts/avrfuzz.py ./honk 30 $(git rev-list --count HEAD 2>/dev/null || echo 1) # (other programs each time)
}

wasm() {
    if ! command -v node >/dev/null; then echo "skipped: no node"; return 0; fi
    HONK_OS=wasm python3 scripts/bare.py ./honk | grep -v '^  new'
    [ "${PIPESTATUS[0]}" = 0 ] || return 1
    for arch in wasm32 wasm64; do
        ./honk build -os wasm -arch $arch -noopt -o "$LOG/stack.wasm" tests/wasm/stack || return 1
        node "$LOG/honk.js" "$LOG/stack.wasm" 2>&1 | grep -q 'stack overflow in main.big' || { echo "$arch: a frame larger than a goroutine's stack was not stopped"; return 1; }
    done
    ./honk build -os wasm -o "$LOG/check.wasm" playground || return 1
    node --stack-size=7000 tests/wasm/playground.mjs "$LOG/honk.js" "$LOG/check.wasm" || return 1
    set --
    command -v google-chrome-stable >/dev/null && set -- chrome
    command -v firefox >/dev/null && set -- "$@" firefox
    # both before a release (HONKDEV_RELEASE=1), else they take turns by commit
    if [ $# = 2 ] && [ -z "${HONKDEV_RELEASE:-}" ]; then
        [ $(($(git rev-list --count HEAD) % 2)) = 0 ] && set -- chrome || set -- firefox
    fi
    [ $# = 0 ] || node scripts/browsers.mjs ./honk "$@"
}

case "${1:-}" in
lint) lint ;;
rebuild) lint; step rebuild self_build ;;
twostep) lint; step twostep two_step ;;
fromseed) step fromseed from_seed ;;
quick)
    [ -n "${2:-}" ] || { echo "usage: honkdev.sh quick FILTER..."; exit 2; }
    lint
    shift
    for f in "$@"; do step "tests-${f//\//_}" ./honk run tests -run "$f"; done ;;
full|rest)
    lint
    # rest: after a fix of a test's own files, the steps behind the suite
    [ "$1" = rest ] || step tests ./honk run tests
    # side by side: a step that fails ends only its own subshell
    (step bootstrap ./honk run tests -run nothing -bootstrap -seed) & boot=$!
    (step bare bare) & emu=$!
    (step wasm wasm) & web=$!
    (step race sh scripts/race.sh 40) & race=$!
    wait $boot; b=$?
    wait $emu; e=$?
    wait $race; r=$?
    wait $web && [ $b = 0 ] && [ $e = 0 ] && [ $r = 0 ] ;;
bare|wasm) step "$1" "$1" ;;
seed)
    step update-seed ./honk run tests -update-seed
    step bootstrap ./honk run tests -run nothing -bootstrap -seed ;;
*) sed -n '2,20p' "$0" | sed 's/^# \{0,1\}//'; exit 2 ;;
esac
