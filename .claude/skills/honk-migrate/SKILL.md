---
name: honk-migrate
description: Rewrite Honk sources across the repository (a renamed built-in or std function, a changed spelling) safely — code only, never inside strings or comments, dry run with samples first. Use for any repo-wide change to .hk files.
---

# Migrating Honk sources

```
python3 .claude/tools/migrate.py -r 'PATTERN=>REPLACEMENT' [-r ...] PATHS...          # dry run
python3 .claude/tools/migrate.py -r '...' --show 30 PATHS...                          # more samples
python3 .claude/tools/migrate.py -r '...' --write PATHS...                            # apply
```

Python regexes, run only on code: string, rune, raw-string and comment
text is masked first. A rules file (`-f rules.txt`, one `PAT=>REP` per
line) keeps a long migration reviewable.

## Procedure

1. **Dry run and read the samples.** Past migrations broke on: `<` matching
   `<=`, a bound that was a compound condition (`i < n && ok`), a counter
   used only in the header becoming unused, a name that is also a field or
   method (`x.fields(`). Tighten the pattern until every sample is right;
   use `--show 30` for a big rule.
2. If a construct cannot be rewritten by a regex safely, exclude it and
   list the leftovers (`grep -rn`) to fix by hand.
3. Before `--write`, note `git status --short`, so the change can be undone
   with `git checkout -- <files>` (never on CLAUDE.md/README.md: they hold
   the user's local rows).
4. `--write`, then `.claude/tools/honkdev.sh lint` and the honk-bootstrap
   skill (a migration of std/ or the compiler usually needs `twostep`),
   then `quick` on the areas touched.
5. Error cases (examples/errors/) carry their expected message on line 1:
   migrate it too when the message names the old spelling.
