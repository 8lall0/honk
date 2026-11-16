#!/bin/sh
# tla.sh: model-check the runtime's channel protocol (proof/tla/Chan.tla)
# with TLC (scripts/tools.sh tla2tools: fetched once, pinned; needs java).
# The fix (AtomicClaim TRUE) must hold for capacities 0 and 1, and the
# protocol as it was (AtomicClaim FALSE) must still be caught (so that the
# model keeps seeing the race it was made for). Exit status 1 otherwise.
set -u
ROOT=$(cd "$(dirname "$0")/.." && pwd)
J=$("$ROOT/scripts/tools.sh" tla2tools) || exit 1
T=$(mktemp -d /tmp/honk-tla.XXXXXX)
trap 'rm -rf "$T"' EXIT
cp "$ROOT/proof/tla/Chan.tla" "$T/"
cd "$T"
java -cp "$J" pcal.trans -nocfg Chan.tla > pcal.log 2>&1 || { cat pcal.log; exit 1; }
fails=0
run() { # cap claim expect(pass|fail)
    printf 'SPECIFICATION Spec\nCONSTANTS\n    Cap = %s\n    AtomicClaim = %s\nINVARIANTS\n    SingleWake\n    Delivered\n' "$1" "$2" > m.cfg
    if java -XX:+UseParallelGC -cp "$J" tlc2.TLC -workers auto -config m.cfg Chan.tla > tlc.log 2>&1; then got=pass; else got=fail; fi
    if [ "$got" = "$3" ]; then
        echo "ok    Chan Cap=$1 AtomicClaim=$2: $got ($(grep 'distinct states found' tlc.log | tail -1 | grep -o '[0-9,]* distinct states'))"
    else
        echo "FAIL  Chan Cap=$1 AtomicClaim=$2: $got, want $3"
        grep -E "Error|violated|deadlock" tlc.log | head -5
        fails=$((fails + 1))
    fi
}
run 0 TRUE pass
run 1 TRUE pass
run 0 FALSE fail
echo "$fails failed"
[ "$fails" -eq 0 ]
