---
name: honk-bootstrap
description: Rebuild the Honk compiler after changing check/, syntax/, load/, std/ or main.hk — the self-build, the two-step build when std or the compiler starts using a new feature, rebuilding from the seed, regenerating seed/. Use instead of typing honk build sequences by hand.
---

# Rebuilding the Honk compiler

Everything goes through `.claude/tools/honkdev.sh` (from the repo root). It
prints one line per step and, on failure, the log's last 40 lines (full
logs in /var/tmp/honkdev/).

## Which rebuild

| Situation | Command |
| --- | --- |
| Changed the compiler or std; neither *uses* a new language feature yet | `.claude/tools/honkdev.sh rebuild` |
| std/ or the compiler's own sources start using a feature just added (a new built-in, syntax, std module) | `.claude/tools/honkdev.sh twostep` — the old compiler cannot read the new sources, so it builds honk_new first, which builds honk |
| `./honk` is broken, or after a revert / checkout to older sources | `.claude/tools/honkdev.sh fromseed` |
| `full` (or the bootstrap step) says the seed cannot build HEAD | `.claude/tools/honkdev.sh seed` — regenerates seed/honk-*.ll, then rechecks |

`rebuild` and `twostep` keep the previous compiler as `honk.old`: if the new
one misbehaves, `mv honk.old honk`. Delete `honk.old` before committing.

## Rules

- A two-step is needed whenever std or the compiler starts using the new
  thing; changing only examples/ never needs one.
- After `seed`, the seed files are part of the commit.
- Then verify with the honk-verify skill (quick while iterating, full once
  before the commit).
