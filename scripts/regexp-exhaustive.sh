#!/bin/sh
# regexp-exhaustive.sh: examples/regexp_re2 on RE2's exhaustive tests
# (Go's testdata/re2-exhaustive.txt.bz2, 64 MB decompressed: too big for
# the repository), read from the Go installation (GOROOT from `go env`).
set -e
ROOT=$(cd "$(dirname "$0")/.." && pwd)
HONK=${HONK:-$ROOT/honk}
SRC=$(go env GOROOT)/src/regexp/testdata/re2-exhaustive.txt.bz2
T=$(mktemp -d /var/tmp/honk-rx.XXXXXX)
trap 'rm -rf "$T"' EXIT
HONKROOT="$ROOT" "$HONK" build -o "$T/re2" "$ROOT/examples/regexp_re2"
# eight parts at once: each has every string and an eighth of the regexps
bzcat "$SRC" | awk -v t="$T" '
/^strings/ { rx = 0 }
rx && /^"/ { part = n++ % 8 }
{ if (rx) print > (t "/part" part); else for (i = 0; i < 8; i++) print > (t "/part" i) }
/^regexps/ { rx = 1 }'
pids=
for i in 0 1 2 3 4 5 6 7; do
    "$T/re2" "$T/part$i" > "$T/out$i" 2>&1 &
    pids="$pids $!"
done
bad=0
for p in $pids; do wait "$p" || bad=1; done
cat "$T"/out*
exit $bad
