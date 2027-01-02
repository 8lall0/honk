#!/bin/sh
# nightly.sh: the long checks, for an idle machine (a systemd user timer:
# scripts/nightly/README). Each step's log and a summary go to
# $NIGHTLY_DIR/<date> (default ~/.cache/honk/nightly); exit status 1 if a
# step failed. Steps (NIGHTLY_SKIP="fuzz bench" leaves some out):
#   suite     honk run tests -bootstrap -seed
#   asan      the examples under AddressSanitizer + LeakSanitizer
#   stress    the examples with HONK_STRESS (100 us time slices: many more
#             interleavings), plain and under ASan
#   model     the Lean proof, modeldiff (NIGHTLY_MODELS programs per mode,
#             default 10000), interpdiff (the reference interpreter),
#             verify.sh (honk check -verify on the compiler, examples, std) and
#             the ownership matrix
#   tla       the runtime's channel protocol model-checked by TLC
#             (scripts/tla.sh; java and a pinned tla2tools download)
#   chansweep random channel programs against a model of what they may do
#             (scripts/chansweep.py), and with the runtime broken on purpose
#   construn  random functions run while compiling and in the program
#             (scripts/construn.py)
#   diff      differential execution: NIGHTLY_DIFF generated programs
#             (default 300) built seven ways (scripts/diffexec.py)
#   interop   TLS/HTTP against curl, openssl and Go (scripts/interop.sh)
#   deps      modules from elsewhere end to end, local git repositories
#             (scripts/deps-test.sh)
#   fuzz      every fuzz target for NIGHTLY_FUZZ seconds (default 600)
#   bench     the benchmarks against bench/baseline.txt
# A fuzz finding stays in fuzz/*/testdata/fuzz (not committed).
set -u
ROOT=$(cd "$(dirname "$0")/.." && pwd)
cd "$ROOT"
DAY=$(date +%Y-%m-%d)
OUT=${NIGHTLY_DIR:-$HOME/.cache/honk/nightly}/$DAY
mkdir -p "$OUT"
SKIP=${NIGHTLY_SKIP:-}
MODELS=${NIGHTLY_MODELS:-10000}
FUZZ=${NIGHTLY_FUZZ:-600}
DIFF=${NIGHTLY_DIFF:-300}
ulimit -s 8192
export TMPDIR="${TMPDIR:-/var/tmp}" # work files on disk: /tmp is often RAM
failed=0
step() {
    name=$1; shift
    case " $SKIP " in *" $name "*) echo "skip  $name" >> "$OUT/summary"; return ;; esac
    start=$(date +%s)
    if "$@" > "$OUT/$name.log" 2>&1; then r=ok; else r=FAIL; failed=1; fi
    echo "$r $(printf '%-6s' "$name") $(( $(date +%s) - start ))s  $OUT/$name.log" >> "$OUT/summary"
}
: > "$OUT/summary"
echo "honk nightly $DAY at $(git rev-parse --short HEAD)" >> "$OUT/summary"
step build sh -c './honk build -o honk.nightly . && mv honk.nightly honk'
step suite ./honk run tests -bootstrap -seed
step asan env ASAN_OPTIONS=detect_leaks=1 ./honk run tests -sanitize address
step stress sh -c 'HONK_STRESS=1 ./honk run tests && HONK_STRESS=1 ASAN_OPTIONS=detect_leaks=1 ./honk run tests -sanitize address'
model() {
    if command -v lake > /dev/null; then
        (cd proof && lake build) || return 1
        python3 scripts/modeldiff.py ./honk "$MODELS" "$(date +%j)" 10 || return 1
        python3 scripts/modeldiff.py ./honk "$MODELS" "$(date +%j)" 10 conc || return 1
        python3 scripts/modeldiff.py ./honk "$MODELS" "$(date +%j)" 10 nested || return 1
        python3 scripts/modeldiff.py ./honk "$MODELS" "$(date +%j)" 5 views || return 1
        # differential execution against the reference interpreter
        # (proof/HonkProof/Interp.lean), optimized and at -O0
        python3 scripts/interpdiff.py ./honk 1000 "$(date +%j)" 12 || return 1
        FLAGS=-noopt python3 scripts/interpdiff.py ./honk 300 "$(date +%j)" 12 || return 1
        # verify.hk against the Lean translation of the core fragment (A5)
        python3 scripts/transdiff.py ./honk 2000 "$(date +%j)" 12 || return 1
        # honk check -verify on everything, and its agreement on refusals
        scripts/verify.sh ./honk || return 1
    fi
    HONKROOT=$ROOT python3 scripts/ownmatrix.py ./honk "$(mktemp -d "$TMPDIR/honk-ownmatrix.XXXXXX")" || return 1
    HONKROOT=$ROOT python3 scripts/callmatrix.py ./honk "$(mktemp -d "$TMPDIR/honk-callmatrix.XXXXXX")" || return 1
    HONKROOT=$ROOT python3 scripts/borrowuse.py ./honk "$(mktemp -d "$TMPDIR/honk-borrowuse.XXXXXX")"
}
step model model
step tla scripts/tla.sh
step chansweep python3 scripts/chansweep.py ./honk 150 "$(date +%j)"
step construn python3 scripts/construn.py ./honk 600 "$(date +%j)"
step chanwasm env HONK_OS=wasm python3 scripts/chansweep.py ./honk 60 "$(date +%j)"
step chanplant python3 scripts/chansweep.py -plant ./honk 30 "$(date +%j)"
step diff python3 scripts/diffexec.py ./honk "$DIFF" "$(date +%j)000" 14
step interop scripts/interop.sh
step deps scripts/deps-test.sh
step fuzz env FUZZLOGS="$OUT/fuzz" scripts/fuzz.sh "$FUZZ"
step bench scripts/bench.sh
cat "$OUT/summary"
exit $failed
