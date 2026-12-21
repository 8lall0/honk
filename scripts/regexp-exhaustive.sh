#!/bin/sh
# regexp-exhaustive.sh: examples/regexp_re2 on RE2's exhaustive tests
# (Go's testdata/re2-exhaustive.txt.bz2, 64 MB decompressed: too big for
# the repository), read from the Go installation (GOROOT from `go env`).
set -e
ROOT=$(cd "$(dirname "$0")/.." && pwd)
HONK=${HONK:-$ROOT/honk}
SRC=$(go env GOROOT)/src/regexp/testdata/re2-exhaustive.txt.bz2
T=$(mktemp -d /tmp/honk-rx.XXXXXX)
trap 'rm -rf "$T"' EXIT
bzcat "$SRC" > "$T/re2-exhaustive.txt"
HONKROOT="$ROOT" "$HONK" build -o "$T/re2" "$ROOT/examples/regexp_re2"
"$T/re2" "$T/re2-exhaustive.txt"
