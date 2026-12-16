#!/bin/sh
# bench.sh [save]: run the benchmarks (bench/*: crypto, runtime, web, conns, xml; the
# compiler's build and check times; executable sizes), each BENCH_RUNS
# times (default 3, the best kept), and compare with bench/baseline.txt:
# a result worse by more than BENCH_TOLERANCE percent (default 5; three
# times that for the noisy ones: HTTP throughput, parallel build times,
# goroutine scheduling, xml) is reported, exit status 1. "save" writes the baseline instead (run it on
# an idle machine). Lines: name value unit higher|lower.
set -eu
ROOT=$(cd "$(dirname "$0")/.." && pwd)
HONK=${HONK:-$ROOT/honk}
RUNS=${BENCH_RUNS:-3}
TOL=${BENCH_TOLERANCE:-5}
export HONKROOT="$ROOT"
cd "$ROOT"
T=$(mktemp -d /tmp/honk-bench.XXXXXX)
trap 'rm -rf "$T"' EXIT
raw=$T/raw
: > "$raw"
now() { date +%s.%N; }
elapsed() { echo "$2 - $1" | bc; }
for b in crypto runtime web conns xml; do
    "$HONK" build -o "$T/$b" "bench/$b"
done
for i in $(seq "$RUNS"); do
    for b in crypto runtime web conns xml; do
        "$T/$b" >> "$raw"
    done
    s=$(now); "$HONK" build -o "$T/honk_self" . ; e=$(now)
    echo "build_compiler $(elapsed "$s" "$e") s lower" >> "$raw"
    s=$(now); "$HONK" check . ; e=$(now)
    echo "check_compiler $(elapsed "$s" "$e") s lower" >> "$raw"
    s=$(now); "$HONK" build -o "$T/https" examples/https_local ; e=$(now)
    echo "build_https $(elapsed "$s" "$e") s lower" >> "$raw"
done
"$HONK" build -o "$T/hello" bench/hello
echo "size_hello $(stat -c %s "$T/hello") bytes lower" >> "$raw"
echo "size_compiler $(stat -c %s "$T/honk_self") bytes lower" >> "$raw"
# the best of the runs
awk '{ k = $1; v = $2 + 0
       if (!(k in best) || ($4 == "higher" && v > best[k]) || ($4 == "lower" && v < best[k])) best[k] = v
       unit[k] = $3; dir[k] = $4; if (!(k in order)) { order[k] = n++; names[n - 1] = k } }
     END { for (i = 0; i < n; i++) { k = names[i]; printf "%s %s %s %s\n", k, best[k], unit[k], dir[k] } }' "$raw" > "$T/result"
if [ "${1:-}" = save ]; then
    cp "$T/result" bench/baseline.txt
    cat bench/baseline.txt
    exit 0
fi
awk -v tol="$TOL" '
    NR == FNR { base[$1] = $2; next }
    { b = base[$1]; v = $2
      if (b == "" || b == 0) { printf "%-18s %12s %-6s (no baseline)\n", $1, v, $3; next }
      if ($4 == "higher") worse = (b - v) / b * 100; else worse = (v - b) / b * 100
      t = tol; if ($1 ~ /^(http|build_|goroutines|chan|xml_)/) t = tol * 3
      flag = worse > t ? "WORSE" : (worse < -t ? "better" : "")
      printf "%-18s %12s %-6s baseline %12s  %+6.1f%% %s\n", $1, v, $3, b, -worse, flag
      if (worse > t) bad = 1 }
    END { exit bad }' bench/baseline.txt "$T/result"
