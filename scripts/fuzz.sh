#!/bin/sh
# fuzz.sh [seconds] [jobs] [filter]: run every fuzz test under fuzz/ and
# std/ (func FuzzXxx(f mut testing.F) in a module's _test.hk files) with honk test
# -fuzz for that long (default 60 s), several at once (default: half the
# CPUs), only the names containing filter if given. A failing input is
# saved in fuzz/<module>/testdata/fuzz/FuzzXxx (plain honk test replays it
# from then on). Logs in $FUZZLOGS (default: a temporary directory).
# Exit status 1 if any target failed. Linux (libFuzzer + ASan).
# HONK: the compiler (default ./honk); HONKROOT is set to the tree.
set -u
T=${1:-60}
J=${2:-$(( $(nproc) / 2 ))}
F=${3:-}
ROOT=$(cd "$(dirname "$0")/.." && pwd)
HONK=${HONK:-$ROOT/honk}
export TMPDIR="${TMPDIR:-/var/tmp}" # work files on disk: /tmp is often RAM
LOGS=${FUZZLOGS:-$(mktemp -d "$TMPDIR/honk-fuzz.XXXXXX")}
mkdir -p "$LOGS"
cd "$ROOT"
export HONKROOT="$ROOT" HONK T LOGS
# each line: dir name (fuzz/* and white-box tests in std modules)
for d in fuzz/*/ $(find std -name '*_test.hk' -exec dirname {} \; | sort -u); do
    d=${d%/}
    grep -ho '^func Fuzz[A-Za-z0-9_]*(f mut testing.F)' "$d"/*_test.hk 2>/dev/null |
        sed 's/^func \(Fuzz[A-Za-z0-9_]*\).*/\1/' | while read -r n; do
        case "$n" in *"$F"*) echo "$d $n" ;; esac
    done
done > "$LOGS/targets"
echo "fuzzing $(wc -l < "$LOGS/targets") targets for ${T}s each, $J at once (logs: $LOGS)"
# libFuzzer's memory limit stays its default 2 GB per target
xargs -r -P "$J" -L 1 sh -c '
    d=$0; n=$1
    if "$HONK" test -fuzz "$n" -fuzztime "${T}s" "$d" > "$LOGS/$n.log" 2>&1; then
        echo "ok    $d $n"
    else
        echo "FAIL  $d $n  (log: $LOGS/$n.log)"
    fi' < "$LOGS/targets" | tee "$LOGS/summary"
! grep -q '^FAIL' "$LOGS/summary"
