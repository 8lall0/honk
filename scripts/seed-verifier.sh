#!/bin/sh
# seed-verifier.sh [-check]: regenerates seed/honkverify, the C that
# scripts/install-verifier.sh builds honkverify from: proof/'s modules as
# lake builds them (the ones bin/honkverify links, proof/.lake/build/ir) and
# Lean's Init library, compiled by the pinned toolchain's lean -c from its
# own sources (proof/lean-toolchain; vendor/lean4 must be the same tag).
# Needs elan. -check: exit 1 when proof/'s C differs from the seed (proof/
# changed and the seed was not regenerated) or the toolchain moved.
set -eu
ROOT=$(cd "$(dirname "$0")/.." && pwd)
S=$ROOT/seed/honkverify P=$ROOT/proof
cd "$P"
lake build honkverify >/dev/null
TC=$(cat lean-toolchain)
mods=$(tr ' ' '\n' < .lake/build/bin/honkverify.rsp | sed -n 's|^"\(.*/\.lake/build/ir/.*\)\.c\.o\.export"$|\1|p')
[ -n "$mods" ] || { echo "seed-verifier: no modules in honkverify.rsp" >&2; exit 1; }
seedname() { echo "${1#"$P"/.lake/build/ir/}" | tr / .; }

if [ "${1:-}" = "-check" ]; then
    bad=0
    [ "$(sed -n 's/^toolchain //p' "$S/MANIFEST")" = "$TC" ] || { echo "seed-verifier: toolchain $TC, seed built by $(sed -n 's/^toolchain //p' "$S/MANIFEST")"; bad=1; }
    for m in $mods; do
        cmp -s "$m.c" "$S/c/$(seedname "$m").c" || { echo "seed-verifier: $(seedname "$m").c is stale"; bad=1; }
    done
    [ $bad = 0 ] && echo "seed-verifier: seed/honkverify is current" || echo "seed-verifier: run scripts/seed-verifier.sh"
    exit $bad
fi

T=$(lean --print-prefix)
tag=v$(echo "$TC" | sed 's/.*:v//')
[ "$(git -C "$ROOT" ls-files -s vendor/lean4 | awk '{print $2}')" = "$(git ls-remote https://github.com/leanprover/lean4 "refs/tags/$tag" | awk '{print $1}')" ] ||
    { echo "seed-verifier: vendor/lean4 is not $tag: move the submodule with the toolchain" >&2; exit 1; }
rm -rf "$S/c" && mkdir -p "$S/c"
for m in $mods; do cp "$m.c" "$S/c/$(seedname "$m").c"; done
cd "$T/src/lean"
(find Init -name '*.lean'; echo Init.lean) | sort | xargs -P "$(nproc)" -I{} sh -c '
    f={}; LEAN_PATH='"$T"'/lib/lean '"$T"'/bin/lean -c '"$S"'/c/$(echo "${f%.lean}" | tr / .).c "$f" >/dev/null ||
        { echo "seed-verifier: lean -c $f failed" >&2; exit 255; }'
cp "$T/include/lean/version.h" "$S/version.h"
{ echo "toolchain $TC"; echo "files $(ls "$S/c" | wc -l)"; } > "$S/MANIFEST"
echo "seed-verifier: $(ls "$S/c" | wc -l) files, $(du -sh "$S/c" | cut -f1) in seed/honkverify"
