#!/bin/sh
# honk race over the library: the tests of each std package that uses
# goroutines, in N orders (default 40), a few packages at once.
#     scripts/race.sh [N] [package...]     (HONK: the compiler, default ./honk)
# Ends with 1 if one order of one package fails, hangs or prints another
# result. Linux only.
cd "$(dirname "$0")/.." || exit 1
HONK=${HONK:-./honk}; N=${1:-40}; [ $# -gt 0 ] && shift
export HONK N HONKROOT="$PWD"
T=$(mktemp -d "${TMPDIR:-/var/tmp}/honk-race.XXXXXX") || exit 1; export T
trap 'rm -rf "$T"' EXIT
if [ $# -eq 0 ]; then
    set -- $(grep -lrE 'thread\.|sync\.|^import "(thread|sync)"' std --include='*_test.hk' | xargs -n1 dirname | sort -u)
fi
# sync's tests name its types without "sync."
printf '%s\n' "$@" | xargs -P 4 -I{} sh -c '
    o=$T/$(echo {} | tr / _)
    if "$HONK" race -test -n "$N" -timeout 60s {} >"$o" 2>&1 </dev/null; then
        echo "ok   {}: $(grep "^ok" "$o")"
    else
        { echo "FAIL {}"; head -40 "$o"; } >"$o.bad"; cat "$o.bad"
    fi'
ls "$T"/*.bad >/dev/null 2>&1 && exit 1
exit 0
