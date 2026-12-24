---
name: honk-verify
description: Check a Honk change — formatting, hand-written IR string lengths, targeted tests while iterating, and the full gate (suite, bootstrap/seed, bare-metal QEMU) once before a commit; plus the ownership oracles when own.hk or the Lean verifier changed.
---

# Verifying a Honk change

## While iterating: narrow and fast

```
.claude/tools/honkdev.sh quick FILTER...  # lint + tests whose name contains a FILTER (substrings, no regex)
```

Pick FILTER from the area touched: the new example's name, `errors/` cases
of the feature, the std module. Do **not** run the full suite after every
fix.

`lint` alone (`honkdev.sh lint`) is `honk fmt -l` plus `irconst.py`: every
hand-written `constant [N x i8] c"..."` in check/*.hk has the right N, and
every `@honk_static(ptr @.x, i64 M)` matches it. Run it after touching IR
templates, before building, instead of waiting for clang.

## Once, before the commit: the full gate

Delegate it to the `honk-test-runner` agent (runs in the background,
reports only failures, classified) and keep working, or run:

```
.claude/tools/honkdev.sh full     # ~11 min: lint, all tests (~5.5), -bootstrap -seed (~5), bare.py (~1)
```

If the bootstrap step fails on the seed, `honkdev.sh seed` (see
honk-bootstrap). A changed `expected.out` is accepted only after reading the
diff: `./honk run tests -run NAME -update`, then `git diff examples/NAME`.

## When ownership changed (check/own.hk, writes.hk, verify.hk, proof/)

```
python3 scripts/ownmatrix.py ./honk /tmp/honkdev/om      # 0 accepted wrongly, 0 rejected wrongly
python3 scripts/callmatrix.py ./honk /tmp/honkdev/cm     # 0 mismatches
./honk check -verify .   # honkverify: ./honkverify (scripts/install-verifier.sh), or HONK_VERIFIER=$PWD/proof/.lake/build/bin/honkverify after a proof/ change
scripts/verify.sh                            # the whole -verify sweep
```

The second argument is a **scratch work directory the script fills and
clears**: never a directory of the repository (callmatrix given
`examples/` once replaced its contents).

Write sets are on by default; `HONK_WRITESETS=0` turns them off for the
compiler and for ownmatrix's oracle alike (run verify.sh both ways after
touching check/writes.hk).
