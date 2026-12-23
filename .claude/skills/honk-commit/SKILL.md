---
name: honk-commit
description: Commit work in the Honk repository without the user's local-only files and hunks (editors/jetbrains, packaging, .idea, their README/CLAUDE.md rows). Use for every Honk commit, only when the user asked for one.
---

# Committing in Honk

Commit only when the user asks. Never `git commit -a` or `git add -A/.`
(a hook blocks them).

```
python3 .claude/tools/commit.py -n PATHS...                 # stage and show, no commit
python3 .claude/tools/commit.py -m "MESSAGE" PATHS...       # stage, check, commit
```

- PATHS are explicit: directories (`check syntax std/reflect`) or files.
- README.md and CLAUDE.md are staged hunk by hunk: hunks about jetbrains /
  packaging / Arch stay in the working tree. Check the "kept N hunks out"
  line is what you expect.
- The Co-Authored-By trailer is added when missing.
- Before: the full gate passed (honk-verify), `honk.old`/`honk_new` are
  deleted, the docs are in step: `docs/decisions.md` (full entry) +
  CLAUDE.md (a line, only for a rule worth knowing every session) for a
  language decision, `docs/limits.md` for
  new limits, `docs/Language Core Spec v0.1.md` when the language changed.

Message style (see `git log`): one long line, `what (plan phase): the
details; the examples added; seed regenerated` when it was.
