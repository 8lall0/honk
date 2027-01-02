#!/bin/bash
# honk check -verify everywhere (phase 3 step 2): builds the Lean checker
# (proof/HonkProof/Verify.lean), then
#   - every function of the compiler, every example and every std module
#     with tests must be accepted by it (own.hk accepted them all);
#   - every must-fail program own.hk or views.hk refuses must be refused
#     by it too (examples/errors);
#   - scripts/ownmatrix.py's programs: both checkers give the expected
#     verdict;
#   - scripts/transdiff.py: check/verify.hk's IR on random programs of
#     the core fragment equals the Lean translation's (CoreTrans.lean,
#     A5), and a planted fault in verify.hk (HONK_VERIFY_MUTATE=srcs, payload, argown, writes, field, maprecv, cap, hold, flows) is
#     found;
#   - scripts/flowsweep.py: every place a value flows into x every
#     borrowing source x six value types; a borrow reaching an owned place
#     is refused, an accepted program runs clean under ASan; with -lean it
#     lists what the Lean verifier does not refuse by itself (absolute
#     memory safety plan A1; the list A3 empties);
#   - scripts/allsweep.py: calls run at once by p.All, what they share and
#     what they change, under ASan and TSan
#   - scripts/racesweep.py: every way a value reaches another thread x
#     every borrowing source x six value types, the source overwritten
#     while the thread reads: sharing is refused, an accepted program
#     runs clean under ThreadSanitizer (-sanitize thread), a planted race
#     is caught; -lean lists what Lean does not refuse by itself (A2b);
#   - scripts/aliassweep.py: one call that reads a value and changes it,
#     six value types x three places x every way to read x every way to
#     change: refused, or clean under ASan with copies keeping their value;
#   - scripts/holdsweep.py: a holder of borrows filled by a call, a closure
#     or a method, or given to a call beside what it points into, which is
#     then changed or ends: refused by each checker alone, or clean under
#     ASan with the text it borrowed;
#   - scripts/gensweep.py: generated code broken one instruction at a time,
#     which the translation validator must refuse;
#   - scripts/chansweep.py: random channel programs on pools and threads,
#     every outcome one that a model of the channels allows;
#   - scripts/construn.py: random functions run while compiling and again in
#     the program: the same value, or a panic both ways;
#   - scripts/rangesweep.py: borrows through a range or a box, then what
#     they borrow changed: refused, or clean under ASan
#   - scripts/selfsweep.py: a value made to hold a borrow of itself, then
#     lent mut, moved, changed or read: refused by each checker alone, or
#     clean under ASan;
#   - scripts/livesweep.py: a value bound out of a place, the place changed
#     in a later statement, the binding used: about 13000 cases, refused by
#     both checkers or clean under ASan;
#   - scripts/runsweep.py: a closure or method called while the place it
#     lives in is replaced: about 2700 cases, judged the same way;
#   - scripts/callmatrix.py: two borrows in one call (checked indexes
#     too): both checkers give the oracle's verdict, and the accepted
#     ones run under ASan (equal checked indexes must panic);
#   - scripts/borrowuse.py: every kind of borrow and part of it in every
#     place an expression can stand, while something else changes or moves
#     its source: both checkers agree, accepted ones run clean under ASan;
#   - scripts/verifydiff.py: random ownership programs, both checkers
#     agree, and some programs both accept run clean under ASan;
#   - proof/tests/verify/*.ir: hand-written IR, ok_* accepted, bad_*
#     refused;
#   - honk build runs the verifier (S3b): a hole planted in own.hk fails
#     the build;
#   - calls are linked to their callees (S4): write sets and sources
#     dropped from call sites (HONK_VERIFY_MUTATE) are refused;
#   - builds judge the generated IR (S6, check/gvalidate.hk): with the
#     bounds checks left out (HONK_GEN_MUTATE=bounds), dropped values
#     left flagged (=drops) or a local's address returned as a borrow
#     (=borrows), the compiler's build is refused, without it accepted;
#     and a borrowed result copied without its clone (=clones, on the
#     S6 stage 3 hole with own.hk silenced) is refused by the owned-origin
#     rule (A4);
#   - the verifier builds use (absolute memory safety plan A2):
#     seed/honkverify is proof/'s C (scripts/seed-verifier.sh -check), and
#     honkverify built from it (scripts/install-verifier.sh) gives lake's
#     verdicts on every proof/tests/verify/*.ir.
# Usage: scripts/verify.sh [honk] (exit 1 on any disagreement)
set -u
cd "$(dirname "$0")/.."
ROOT=$PWD
HONK=$(realpath "${1:-./honk}")
(cd proof && lake build honkverify honkdiff > /dev/null) || { echo "verify: lake build honkverify honkdiff failed"; exit 1; }
V=$ROOT/proof/.lake/build/bin/honkverify
export TMPDIR="${TMPDIR:-/var/tmp}" # work files on disk: /tmp is often RAM
W=$(mktemp -d "$TMPDIR/honk-verify.XXXXXX")
fail=0
sh scripts/seed-verifier.sh -check || fail=1
if sh scripts/install-verifier.sh "$W/hvseed" > "$W/hvseed.out" 2>&1; then
    for f in proof/tests/verify/*.ir; do
        [ "$("$V" "$f" 2>&1; echo $?)" = "$("$W/hvseed" "$f" 2>&1; echo $?)" ] || { echo "verify: the seed's honkverify and lake's differ on $f"; fail=1; }
    done
else
    echo "verify: scripts/install-verifier.sh failed (in $W/hvseed.out)"; fail=1
fi
irok=0
for f in proof/tests/verify/*.ir; do
    n=$(basename "$f" .ir)
    if "$V" "$f" > /dev/null 2>&1; then got=ok; else got=bad; fi
    if [ "${n%%_*}" = "$got" ]; then irok=$((irok + 1)); else echo "verify: $f: $got"; fail=1; fi
done
echo "verify: $irok hand-written IR files judged as named"
# each CMD in the background, one per CPU at a time; a failed one leaves
# $W/failed. "wait" after the last
JOBS=$(nproc)
jobs=0
par() {
    { "$@" || : > "$W/failed"; } &
    jobs=$((jobs + 1))
    [ $((jobs % JOBS)) != 0 ] || wait
}
judge() { # name dir
    if ! HONKROOT=$ROOT "$HONK" check -verify-ir "$W/$1.ir" "$2" > "$W/$1.err" 2>&1; then
        echo "CHECK FAILED $2"; return 1
    fi
    "$V" "$W/$1.ir" > "$W/$1.out" 2>&1 || { echo "REFUSED $2"; cat "$W/$1.out"; return 1; }
}
par judge self .
for d in examples/*/; do
    n=$(basename "$d")
    [ "$n" = errors ] && continue
    [ -f "$d/honk.mod" ] || continue
    par judge "ex_$n" "$d"
done
for d in $(find std -name '*_test.hk' -printf '%h\n' | sort -u); do
    par judge "std_$(echo "$d" | tr / _)" "$d"
done
wait
n=$(cat "$W"/*.out | awk '/^honkverify:/ {f += $2} END {print f}')
echo "verify: $n functions judged (std counted once per program)"
# checkFn_sound speaks of every function judged (simpleL decides its premise)
out=$(cat "$W"/*.out | awk '/^honkverify:/ {f += $6} END {print f}')
echo "verify: $out functions outside checkFn_sound"
[ "$out" = 0 ] || { grep -h 'outside checkFn_sound$' "$W"/*.out | grep -v '^honkverify' | head; fail=1; }
# pending: functions verify.hk does not write (none since S3: a form it
# cannot express is an internal error, written as a refusal naming it)
pend=$(cat "$W"/*.out | awk '/^honkverify:/ {f += $9} END {print f}')
echo "verify: $pend functions pending (own.hk's verdict only)"
if [ "$pend" != 0 ]; then
    grep -h 'pending (not judged yet)$' "$W"/*.out | head
    echo "verify: a program uses a pending form"; fail=1
fi
neg() { # file: refused by own.hk, so by the verifier
    f=$1
    d=$W/neg/$(basename "$f" .hk)
    mkdir -p "$d"
    cp "$f" "$d/main.hk"
    echo "module test" > "$d/honk.mod"
    HONKROOT=$ROOT "$HONK" check -verify-ir "$d/ir" "$d" > /dev/null 2> "$d/err" && return 0
    [ -s "$d/ir" ] || return 0 # a type error: no ownership pass
    if grep -qE 'which owns its own copy of it|which cannot be cloned|which it only has a copy of|a panic could leave it half changed|cannot be worked out while compiling|a closure can capture a borrow of one only' "$d/err"; then
        return 0 # rules about what a closure or p.Try means, or constants (after the ownership pass), not memory safety: not the verifier's
    fi
    if [ "$(basename "$f")" = is_part_temp.hk ]; then
        return 0 # a temporary in an if's condition lives until the if ends: own.hk alone is stricter
    fi
    if grep -q '^bad internal-' "$d/ir"; then
        echo "INTERNAL $f: $(grep -m1 '^bad internal-' "$d/ir")"; return 1 # not a verdict
    elif "$V" "$d/ir" > "$d/out"; then
        echo "MISSED $f: $(head -1 "$d/err")"; return 1
    else
        : > "$d/agree"
    fi
}
for f in examples/errors/*.hk; do
    par neg "$f"
done
wait
[ ! -e "$W/failed" ] || fail=1
agree=$(ls "$W"/neg/*/agree | wc -l)
echo "verify: $agree ownership errors refused by both"
# S3b: builds run the verifier; with own.hk's move rule silenced, a use
# after move gets past own.hk and must fail the build (and build without it;
# gvalidate refuses it too, so it is off)
mkdir -p "$W/s3b" && cp examples/errors/use_after_move.hk "$W/s3b/main.hk" && echo "module main" > "$W/s3b/honk.mod"
M=$(printf 'use of moved value \x1f (moved at \x1f)\x1f')
if HONK_OWN_MUTATE="$M" HONK_VERIFIER=$V HONK_VALIDATE=0 "$HONK" build -o "$W/s3b/x" "$W/s3b" > "$W/s3b.out" 2>&1; then
    echo "verify: a build ran with a use after move the verifier refuses"; fail=1
elif ! grep -q "ownership verifier refused" "$W/s3b.out"; then
    echo "verify: the planted build failed for another reason:"; cat "$W/s3b.out"; fail=1
elif ! HONK_OWN_MUTATE="$M" HONK_VERIFY=0 HONK_VALIDATE=0 "$HONK" build -o "$W/s3b/x" "$W/s3b" > /dev/null 2>&1; then
    echo "verify: the planted build failed with HONK_VERIFY=0"; fail=1
else
    echo "verify: builds run the verifier (a planted hole fails the build)"
fi
# S4: every call is linked to its callee; with a write-set path or a
# source dropped from the call sites (HONK_VERIFY_MUTATE), the compiler
# must be refused
for m in writes srcs; do
    if HONK_VERIFY_MUTATE=$m HONK_VERIFIER=$V "$HONK" check -verify . > "$W/link-$m.out" 2>&1; then
        echo "verify: HONK_VERIFY_MUTATE=$m: the link check missed it"; fail=1
    elif ! grep -q "not within the caller's\|not among what the caller locks" "$W/link-$m.out"; then
        echo "verify: HONK_VERIFY_MUTATE=$m: refused for another reason:"; grep -m5 '^    ' "$W/link-$m.out"; fail=1
    fi
done
echo "verify: calls linked to their callees (planted write-set and source drops refused)"
# S6: translation validation; a backend leaving out its checks is refused
mkdir -p "$W/s6"
broken() { # a backend that leaves out m
    m=$1
    if HONK_GEN_MUTATE=$m HONK_VERIFY=0 HONK_CACHE=off "$HONK" build -o "$W/s6/x-$m" . > "$W/s6/$m.out" 2>&1; then
        echo "verify: HONK_GEN_MUTATE=$m: the validator missed it"; return 1
    elif ! grep -q "breaks a rule of translation validation" "$W/s6/$m.out"; then
        echo "verify: HONK_GEN_MUTATE=$m: refused for another reason:"; head -5 "$W/s6/$m.out"; return 1
    fi
}
for m in bounds drops borrows; do
    par broken $m
done
wait
# the targets without an operating system are built by another path
for t in wasm none; do
    if HONK_PLATFORM="$PWD/examples/bare_virt/board" HONK_GEN_MUTATE=bounds HONK_VERIFY=0 HONK_CACHE=off "$HONK" build -os $t -o "$W/s6/x-$t" examples/arrays > "$W/s6/$t.out" 2>&1; then
        echo "verify: -os $t: the generated IR is not judged"; fail=1
    elif ! grep -q "breaks a rule of translation validation" "$W/s6/$t.out"; then
        echo "verify: -os $t: refused for another reason:"; head -5 "$W/s6/$t.out"; fail=1
    fi
done
if ! HONK_VERIFY=0 "$HONK" build -o "$W/s6/x" . > "$W/s6/ok.out" 2>&1; then
    echo "verify: the compiler's build was refused by the validator:"; head -5 "$W/s6/ok.out"; fail=1
fi
# A4: owned origins; the S6 stage 3 hole (xs, ok = m.get(k)) with own.hk's
# refusal silenced and Gen's clone skipped must be refused by the validator
mkdir -p "$W/a4" && sed 1d examples/errors/borrow_result_assigned.hk > "$W/a4/main.hk" && echo "module main" > "$W/a4/honk.mod"
M="result 1 of m.get(...) is a borrow: it can be read, passed on or bound by let, not moved or stored; bind it with let, or clone it"
if HONK_OWN_MUTATE="$M" HONK_GEN_MUTATE=clones HONK_VERIFY=0 HONK_CACHE=off "$HONK" build -o "$W/a4/x" "$W/a4" > "$W/a4.out" 2>&1; then
    echo "verify: HONK_GEN_MUTATE=clones: the validator missed a shallow copy of a borrow"; fail=1
elif ! grep -q "a dropped slot set to a borrow" "$W/a4.out"; then
    echo "verify: HONK_GEN_MUTATE=clones: refused for another reason:"; head -5 "$W/a4.out"; fail=1
elif ! HONK_OWN_MUTATE="$M" HONK_VERIFY=0 HONK_CACHE=off "$HONK" build -o "$W/a4/x" "$W/a4" > /dev/null 2>&1; then
    echo "verify: the hole with own.hk silenced failed without the mutation"; fail=1
fi
echo "verify: builds judge their IR (planted missing bounds checks, flag clears, borrowed locals and shallow copies of borrows refused)"
# the sweeps, three at a time, each with a third of the CPUs
export PYTHON_CPU_COUNT="${PYTHON_CPU_COUNT:-$((($(nproc) + 2) / 3))}"
export HONKROOT="$ROOT"
HONK_VERIFIER=$V python3 scripts/ownmatrix.py "$HONK" "$W/matrix" > "$W/matrix.out" & matrix=$!
HONK_VERIFIER=$V python3 scripts/callmatrix.py "$HONK" "$W/calls" > "$W/calls.out" & calls=$!
python3 scripts/flowsweep.py -lean "$V" "$HONK" "$W/flow" > "$W/flow.out" & flow=$!
wait $matrix || fail=1
wait $calls || fail=1
HONK_VERIFIER=$V python3 scripts/runsweep.py "$HONK" "$W/run" > "$W/run.out" & run=$!
wait $run || { fail=1; grep -v "^runsweep" "$W/run.out" | head -40; }
HONK_VERIFIER=$V python3 scripts/borrowuse.py "$HONK" "$W/buse" > "$W/buse.out" & buse=$!
wait $buse || { fail=1; head -40 "$W/buse.out"; }
wait $flow || { fail=1; grep -v "^  copy\|lean gap" "$W/flow.out"; }
HONK_VERIFIER=$V python3 scripts/aliassweep.py "$HONK" "$W/alias" > "$W/alias.out" & alias=$!
HONK_VERIFIER=$V python3 scripts/livesweep.py "$HONK" "$W/live" > "$W/live.out" & live=$!
python3 scripts/racesweep.py -lean "$V" "$HONK" "$W/race" > "$W/race.out" & race=$!
python3 scripts/allsweep.py "$HONK" "$W/all" > "$W/all.out" & all=$!
wait $alias || { fail=1; grep -v "^aliassweep" "$W/alias.out"; }
HONK_VERIFIER=$V python3 scripts/livesweep.py -generic "$HONK" "$W/gen" > "$W/gen.out" & gen=$!
wait $live || { fail=1; grep -v "^livesweep" "$W/live.out" | head -40; }
wait $gen || { fail=1; grep -v "^livesweep" "$W/gen.out" | head -40; }
HONK_VERIFIER=$V python3 scripts/holdsweep.py "$HONK" "$W/hold" > "$W/hold.out" & hold=$!
HONK_VERIFIER=$V python3 scripts/selfsweep.py "$HONK" "$W/self" > "$W/self.out" & self=$!
HONK_VERIFIER=$V python3 scripts/rangesweep.py "$HONK" "$W/range" > "$W/range.out" & range=$!
python3 scripts/gensweep.py "$HONK" 150 "$(date +%j)" > "$W/gensweep.out" & gens=$!
python3 scripts/construn.py "$HONK" 300 "$(date +%j)" > "$W/construn.out" & crun=$!
wait $race || { fail=1; grep -v "^  clean\|lean gap" "$W/race.out"; }
wait $hold || { fail=1; grep -v "^holdsweep" "$W/hold.out" | head -40; }
wait $gens || { fail=1; grep -v "^gensweep" "$W/gensweep.out" | head -40; }
wait $crun || { fail=1; cat "$W/construn.out"; }
wait $range || { fail=1; grep -v "^rangesweep" "$W/range.out" | head -40; }
wait $self || { fail=1; grep -v "^selfsweep" "$W/self.out" | head -40; }
wait $all || { fail=1; cat "$W/all.out"; }
tail -2 "$W/matrix.out"
# alone: it wants the cores, so that its processes meet
python3 scripts/chansweep.py "$HONK" 40 "$(date +%j)" > "$W/chan.out" || { fail=1; grep -v "^chansweep" "$W/chan.out" | head -40; }
tail -1 "$W/chan.out"
# two borrows in one call (checked indexes too), ASan runs; the verifier agrees
# A5: verify.hk against the Lean translation of the core fragment
python3 scripts/transdiff.py "$HONK" 300 "$(date +%j)" 10 > "$W/trans.out" || { fail=1; cat "$W/trans.out"; }
tail -1 "$W/trans.out"
planted() {
    m=$1
    if TMPDIR=$W HONK_VERIFY_MUTATE=$m python3 scripts/transdiff.py "$HONK" 200 1 12 > /dev/null 2>&1; then
        echo "verify: transdiff missed a planted fault in verify.hk ($m)"; return 1
    fi
}
JOBS=4 # each runs PYTHON_CPU_COUNT programs at a time
for m in srcs payload argown writes field maprecv cap callee lastuse instance hold flows; do
    par planted $m
done
wait
[ ! -e "$W/failed" ] || fail=1
grep "^flowsweep" "$W/flow.out"
grep "^aliassweep" "$W/alias.out"
grep "^holdsweep" "$W/hold.out"
grep "^selfsweep" "$W/self.out"
grep "^rangesweep" "$W/range.out"
grep "^gensweep" "$W/gensweep.out"
grep "^construn" "$W/construn.out"
# holds left out where a call or a closure stores a borrow: the links (VerifyLink) miss them
for m in flows cloflows; do
    ex=examples/closure_writes_through
    [ $m = flows ] && ex=examples/borrow_store_params
    HONK_VERIFY_MUTATE=$m HONKROOT=$ROOT "$HONK" check -verify-ir "$W/$m.ir" "$ex" > /dev/null 2>&1
    if "$V" "$W/$m.ir" > "$W/$m.out" || ! grep -q "the caller does not hold it" "$W/$m.out"; then
        echo "verify: HONK_VERIFY_MUTATE=$m: missed"; fail=1
    fi
done
# a planted fault: of a kept borrow's sources only the first is held
if HONK_VERIFY_MUTATE=holds HONK_VERIFIER=$V python3 scripts/holdsweep.py "$HONK" "$W/hold" either > "$W/holds.out"; then
    echo "holdsweep: HONK_VERIFY_MUTATE=holds: missed"; fail=1
else
    echo "holdsweep: a planted fault found: $(tail -1 "$W/holds.out")"
fi
grep "^livesweep" "$W/live.out"
grep "^livesweep" "$W/gen.out"
grep "^runsweep" "$W/run.out"
grep "^racesweep" "$W/race.out"
grep "^allsweep" "$W/all.out"
tail -1 "$W/calls.out"
# random ownership programs: both checkers, and ASan on some both accept
SEED=${VERIFY_SEED:-$(date +%j)}
HONK_VERIFIER=$V ASAN=${VERIFY_ASAN:-100} python3 scripts/verifydiff.py "$HONK" "${VERIFY_N:-1000}" "$SEED" 6 > "$W/diff1.out" 2>&1 & diff1=$!
HONK_VERIFIER=$V python3 scripts/verifydiff.py "$HONK" "${VERIFY_N:-1000}" "$((SEED + 1000))" 12 > "$W/diff2.out" 2>&1 & diff2=$!
wait $diff1 || fail=1
wait $diff2 || fail=1
cat "$W/diff1.out" "$W/diff2.out"
[ $fail = 0 ] && rm -rf "$W"
exit $fail
