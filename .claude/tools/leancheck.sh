#!/usr/bin/env bash
# leancheck.sh: the checks of the Lean side of honk check -verify.
#
#   file F       check one file (its imports built first): VerifySound ~20 s
#   build        lake build (all) + honkverify; ~2 s when nothing changed
#   axioms       the final theorems use Lean's standard three axioms only
#   sorry        no sorry/admit left in proof/HonkProof (before a commit)
#   all          build, sorry, axioms
#
# Run from the repository root. Output: one line per step, the tail of the
# log on failure (logs in /var/tmp/honkdev/lean-*.log).
set -u
cd "$(git rev-parse --show-toplevel)/proof" || exit 1
export TMPDIR="${TMPDIR:-/var/tmp}" # work files on disk: /tmp is often RAM
LOG=${HONKDEV_LOG:-/var/tmp/honkdev}
mkdir -p "$LOG"
step() {
    local name=$1; shift
    local t0=$SECONDS
    if "$@" > "$LOG/lean-$name.log" 2>&1; then
        echo "ok   $name ($((SECONDS - t0))s)"
    else
        echo "FAIL $name ($((SECONDS - t0))s), log: $LOG/lean-$name.log"
        grep -v 'linter\|^\s*$' "$LOG/lean-$name.log" | head -40
        exit 1
    fi
}
nosorry() {
    if grep -nE '\b(sorry|admit)\b' HonkProof/*.lean; then
        echo "sorry/admit left (above)"; return 1
    fi
    echo "none"
}
axioms() {
    local f="$LOG/Axioms.lean"
    printf 'import HonkProof.VerifySimple\nimport HonkProof.VerifyViews\nimport HonkProof.CoreSim\nimport HonkProof.CoreCount\nimport HonkProof.GenBounds\nimport HonkProof.GenDrops\nopen Honk.Verify\n#print axioms checkFn_sound\x27\n#print axioms checkViews_sound\n#print axioms Honk.Core.translate_sound\n#print axioms Honk.Core.Count.step_ok\n#print axioms Honk.Core.Count.read_same\n#print axioms Honk.GenBounds.lt_ok\n#print axioms Honk.GenBounds.up_ok\n#print axioms Honk.GenBounds.down_ok\n#print axioms Honk.GenDrops.run_ok\n' > "$f"
    local out
    out=$(lake env lean "$f" 2>&1)
    echo "$out"
    ! echo "$out" | grep -q 'error' && ! echo "$out" | sed -E 's/propext|Classical\.choice|Quot\.sound//g' | grep 'depends on axioms' | grep -qvE '\[[, ]*\]$'
}
case "${1:-}" in
file) [ -n "${2:-}" ] || { echo "usage: leancheck.sh file proof/HonkProof/X.lean"; exit 2; }
    f=${2#proof/}
    deps=$(sed -n 's/^import \(HonkProof\.[A-Za-z.]*\)$/\1/p' "$f")
    [ -z "$deps" ] || step "imports" lake build $deps # (lean reads their compiled .olean)
    step "file" lake env lean "$f" ;;
build) step build lake build; step honkverify lake build honkverify ;;
axioms) step axioms axioms ;;
sorry) step sorry nosorry ;;
all) step build lake build; step honkverify lake build honkverify; step sorry nosorry; step axioms axioms ;;
*) sed -n '2,10p' "$0" | sed 's/^# \{0,1\}//'; exit 2 ;;
esac
