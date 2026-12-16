#!/bin/sh
# vsgo.sh [bench...]: the scoreboard against Go. Each bench/<b> with a
# main.go.txt (its Go twin) is built both ways and run BENCH_RUNS times
# (default 3, interleaved, the best kept); prints per line: name, Honk,
# Go, unit, and "speed" = how many times faster Honk is (above 1: Honk
# wins). Go builds offline (GOPROXY=off: golang.org/x/crypto from the
# module cache). Run it on an idle machine.
set -eu
ROOT=$(cd "$(dirname "$0")/.." && pwd)
HONK=${HONK:-$ROOT/honk}
RUNS=${BENCH_RUNS:-3}
XCRYPTO=${XCRYPTO:-v0.59.0} # golang.org/x/crypto (chacha20poly1305): a version in the module cache
export HONKROOT="$ROOT"
cd "$ROOT"
T=$(mktemp -d /tmp/honk-vsgo.XXXXXX)
trap 'rm -rf "$T"' EXIT
if [ $# -eq 0 ]; then
    set -- $(for d in bench/*/main.go.txt; do basename "$(dirname "$d")"; done)
fi
for b in "$@"; do
    "$HONK" build -o "$T/$b.honk" "bench/$b"
    mkdir -p "$T/go_$b"
    cp "bench/$b/main.go.txt" "$T/go_$b/main.go"
    (cd "$T/go_$b" && printf 'module vsgo\n\ngo 1.24\n' > go.mod &&
        export GOPROXY=off GOSUMDB=off &&
        if grep -q golang.org/x/crypto main.go; then go get "golang.org/x/crypto@$XCRYPTO" 2>/dev/null; fi &&
        GOFLAGS=-mod=mod go mod tidy && go build -o "$T/$b.go" .)
done
: > "$T/honk.raw"
: > "$T/go.raw"
for i in $(seq "$RUNS"); do
    for b in "$@"; do
        "$T/$b.honk" >> "$T/honk.raw"
        "$T/$b.go" >> "$T/go.raw"
    done
done
# the best run of each, then Honk against Go
awk '
    FNR == 1 { side++ }
    NF == 4 {
        k = $1; v = $2 + 0; unit[k] = $3; dir[k] = $4
        if (!(k in order)) { order[k] = ++n; names[n] = k }
        if (side == 1) { if (!(k in h) || (dir[k] == "higher" ? v > h[k] : v < h[k])) h[k] = v }
        else { if (!(k in g) || (dir[k] == "higher" ? v > g[k] : v < g[k])) g[k] = v }
    }
    END {
        printf "%-18s %12s %12s %-6s %s\n", "name", "honk", "go", "unit", "speed"
        for (i = 1; i <= n; i++) {
            k = names[i]
            if (!(k in g)) continue
            s = (dir[k] == "higher") ? h[k] / g[k] : g[k] / h[k]
            printf "%-18s %12.1f %12.1f %-6s %.2fx%s\n", k, h[k], g[k], unit[k], s, (s < 1 ? "  <" : "")
        }
    }' "$T/honk.raw" "$T/go.raw"
