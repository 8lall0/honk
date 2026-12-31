#!/bin/sh
# vsgo.sh [bench...]: the scoreboard against Go. Each bench/<b> with a
# main.go.txt (its Go twin) is built both ways and run BENCH_RUNS times
# (default 3, interleaved, the best kept); prints per line: name, Honk,
# Go, unit, and "speed" = how many times faster Honk is (above 1: Honk
# wins). Go builds offline (GOPROXY=off: golang.org/x/crypto from the
# module cache). Run it on an idle machine.
# BEFORE=<honk>: the other side is bench/<b> built by that compiler instead
# of Go (a change measured against the previous commit's honk: "speed"
# above 1 is faster now); also prints each side's total user/sys CPU.
# VS=rust: the other side is bench/<b>/main.rs.txt, the Rust twin, built
# with cargo --release --offline (its crates are its "// cargo:" lines,
# from the cargo cache; the cached versions are used).
# A bench with a make/ has it write the files both sides read, to $BENCH_DATA.
set -eu
export LC_ALL=C # times and awk read decimal points
ROOT=$(cd "$(dirname "$0")/.." && pwd)
HONK=${HONK:-$ROOT/honk}
RUNS=${BENCH_RUNS:-3}
XCRYPTO=${XCRYPTO:-v0.59.0} # golang.org/x/crypto (chacha20poly1305): a version in the module cache
XIMAGE=${XIMAGE:-v0.49.0} # golang.org/x/image, as well
export HONKROOT="$ROOT"
cd "$ROOT"
T=$(mktemp -d /var/tmp/honk-vsgo.XXXXXX)
trap 'rm -rf "$T"' EXIT
TWIN=main.go.txt
[ "${VS:-}" = rust ] && TWIN=main.rs.txt
if [ $# -eq 0 ]; then
    set -- $(for d in bench/*/$TWIN; do basename "$(dirname "$d")"; done)
fi
OTHER=go
[ -n "${BEFORE:-}" ] && OTHER=before
[ "${VS:-}" = rust ] && OTHER=rust
for b in "$@"; do
    "$HONK" build -o "$T/$b.honk" "bench/$b"
    if [ -d "bench/$b/make" ]; then # what the sides read
        export BENCH_DATA="$T/data"
        mkdir -p "$BENCH_DATA"
        "$HONK" build -o "$T/make" "bench/$b/make" && "$T/make" "$BENCH_DATA"
    fi
    if [ -n "${BEFORE:-}" ]; then
        "$BEFORE" build -o "$T/$b.go" "bench/$b"
        continue
    fi
    if [ "$OTHER" = rust ]; then
        mkdir -p "$T/rs_$b/src"
        cp "bench/$b/main.rs.txt" "$T/rs_$b/src/main.rs"
        { printf '[package]\nname = "vsrust"\nversion = "0.1.0"\nedition = "2021"\n\n[dependencies]\n'
          sed -n 's|^// cargo: ||p' "bench/$b/main.rs.txt"
          printf '\n[profile.release]\nopt-level = 3\n'; } > "$T/rs_$b/Cargo.toml"
        (cd "$T/rs_$b" && cargo build --release --offline -q) || exit 1
        cp "$T/rs_$b/target/release/vsrust" "$T/$b.go" # the other side's slot
        continue
    fi
    mkdir -p "$T/go_$b"
    cp "bench/$b/main.go.txt" "$T/go_$b/main.go"
    (cd "$T/go_$b" && printf 'module vsgo\n\ngo 1.24\n' > go.mod &&
        export GOPROXY=off GOSUMDB=off &&
        if grep -q golang.org/x/crypto main.go; then go get "golang.org/x/crypto@$XCRYPTO" 2>/dev/null; fi &&
        if grep -q golang.org/x/image main.go; then go get "golang.org/x/image@$XIMAGE" 2>/dev/null; fi &&
        GOFLAGS=-mod=mod go mod tidy && go build -o "$T/$b.go" .)
done
: > "$T/honk.raw"
: > "$T/go.raw"
: > "$T/cpu"
times > "$T/t" # the builds' CPU is not counted
echo "start $(sed -n 2p "$T/t")" >> "$T/cpu"
for i in $(seq "$RUNS"); do
    for b in "$@"; do
        "$T/$b.honk" >> "$T/honk.raw"
        times > "$T/t" # this shell's children's user/sys so far (not in $(): a subshell has none)
        echo "honk $(sed -n 2p "$T/t")" >> "$T/cpu"
        "$T/$b.go" >> "$T/go.raw"
        times > "$T/t"
        echo "$OTHER $(sed -n 2p "$T/t")" >> "$T/cpu"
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
        printf "%-18s %12s %12s %-6s %s\n", "name", "honk", other, "unit", "speed"
        for (i = 1; i <= n; i++) {
            k = names[i]
            if (!(k in g)) continue
            if (!(k in h)) { printf "%-18s %12s %12.1f %-6s -\n", k, "-", g[k], unit[k]; continue } # only the other side has it
            s = (dir[k] == "higher") ? h[k] / g[k] : g[k] / h[k]
            printf "%-18s %12.1f %12.1f %-6s %.2fx%s\n", k, h[k], g[k], unit[k], s, (s < 1 ? "  <" : "")
        }
    }' other="$OTHER" "$T/honk.raw" "$T/go.raw"
# CPU time of each side over all its runs (from the deltas of times)
awk '
    function sec(t,  m) { m = t; sub(/m.*/, "", m); sub(/^[0-9]+m/, "", t); sub(/s$/, "", t); return m * 60 + t }
    { u = sec($2); s = sec($3); if ($1 != "start") { du[$1] += u - pu; ds[$1] += s - ps }; pu = u; ps = s }
    END { for (k in du) printf "cpu %-7s user %.2fs sys %.2fs\n", k, du[k], ds[k] }' "$T/cpu"
