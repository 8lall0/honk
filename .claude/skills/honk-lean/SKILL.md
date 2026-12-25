---
name: honk-lean
description: Work on the Lean side of honk check -verify (proof/HonkProof/Verify*.lean): teach the verifier a new ownership event or rule, keep checkFn_sound proven, build honkverify, check for sorry and axioms, and run the sweeps that compare it with own.hk. Use for stage L of the simplification plan and any change to check/verify.hk's IR.
---

# The Lean verifier

`honk check -verify` writes each function own.hk accepted as ownership
events (`check/verify.hk`); `proof/HonkProof/Verify.lean` judges them again,
and `VerifySound.lean` proves that judgement sound (`checkFn_sound`). The
background is `proof/README.md`, section "honk check -verify": read the
milestone paragraphs for the area you touch before changing it.

## Files

| File | What | Lines |
| --- | --- | --- |
| `check/verify.hk` | the IR writer (Honk): one event per line; `pending` for forms the verifier does not judge yet | ~1100 |
| `check/vholders.hk` | holders in the IR (hold/holds/hnew/huse/dies/holdp/rethold), candidate passes, expansion through local holders | ~450 |
| `HonkProof/Verify.lean` | the checker: `Ev` (l.43), the parser `parseEv`/`parseFns` (l.95-), places (l.243), `Ctx` states (l.286-), `evLeaf` (l.440), `checkFn` (l.615), views (l.619-) | ~710 |
| `HonkProof/VerifySound.lean` | the machine `Own` (l.368), `Leaf` (l.471), `leafStep` (l.522), `RunE` (l.584), borrows/kills (l.702-), calls (l.1042-), call end (l.1242-, `endCall_sound`), `leaf_sound` (l.1350), joins, loops, `checkFn_sound` (l.2825) | ~2830 |
| `HonkProof/VerifySimple.lean` | `simpleL` (the Bool premise) and `checkFn_sound'` | ~130 |
| `HonkProof/VerifyLink.lean` | calls linked to callees (S4): `checkLinks` over the raw lines (`argw`, `callsrc` vs `srcs`/param write sets, `impl`, `extern`); `link_writes`, `link_srcs`, `dyn_covered` | ~250 |
| `HonkProof/VerifyViews.lean` | views: `checkViews`, `checkViews_sound` | ~250 |
| `VerifyMain.lean` | `honkverify`: parses, judges, prints refused / outside / pending counts | ~35 |

Line numbers drift: `grep -n` the name.

## Commands

```
.claude/tools/leancheck.sh file proof/HonkProof/VerifySound.lean   # one file, ~40 s (Verify.lean ~4 s)
proof/tests/verify/{ok,bad}_*.ir     # hand-written IR: add one per new rule (verify.sh runs them)
.claude/tools/leancheck.sh build      # lake build + honkverify (~2 s when unchanged)
.claude/tools/leancheck.sh all        # build, no sorry/admit, axioms = Lean's standard three
HONK_VERIFIER=$PWD/proof/.lake/build/bin/honkverify ./honk check -verify examples/X
./honk check -verify-ir /var/tmp/honkdev/x.ir examples/X   # the IR, to read or feed honkverify by hand
```

Iterate with `file` on the file you change (Verify.lean, then
VerifySound.lean); `build` only before running honkverify on programs.

## Adding an event or a rule: the checklist

A new IR form touches, in this order (forgetting one shows up late, in a
proof that no longer matches):

1. `check/verify.hk`: emit it (and stop writing `pending` for the form).
2. `Verify.lean`: a constructor in `Ev`, its line in `parseEv`, and its
   judgement in `evLeaf` (a leaf) or `ev` (a structure). Keep the checker
   total: fuel, explicit state, no `partial` outside the parser.
3. `VerifySound.lean`: the machine's step (`leafStep` for a leaf, a `RunE`
   case for a structure), `Leaf`/`SimpleE` membership, and the soundness
   case (`leaf_sound`, or the call-end lemmas `endCall_sound` /
   `endFold_sound` for anything about a call's frame).
4. `VerifySimple.lean`: `simpleL` and `simpleL_ok` for the new constructor.
5. `VerifyMain.lean`: only if the summary line changes. Field positions
   matter: `scripts/verify.sh` reads them with awk ($2 judged, $6
   outside, $9 pending).

Prefer changing how the checker states a rule over adding machine
features: the README records two such changes that made proofs possible
without changing a verdict (verify.sh must still agree).

## While proving

- One lemma at a time: put `sorry` in the others to keep `file` fast, and
  remove every one before the commit (`leancheck.sh sorry` fails on any).
- The invariant is `Approx` (the checker's state over the machine's) plus
  `Own.sh = Ctx.sh` (borrows in scope, temporaries, call frames); new state
  on one side needs its mirror on the other.
- A failed `simp`/`omega` after a definition change: unfold the changed
  definition explicitly first; the linter's "unused simp args" notes are
  noise, not errors.

## Done means

```
.claude/tools/leancheck.sh all                     # no sorry, standard axioms
.claude/tools/honkdev.sh full                      # the compiler side
HONK_VERIFIER=$PWD/proof/.lake/build/bin/honkverify scripts/verify.sh   # long: run it in the background
```

`verify.sh` must end with: 0 functions outside checkFn_sound; 0
functions pending (it fails otherwise since L2c-3; a must-fail program
may be pending: counted apart); 0 MISSED (every must-fail program own.hk
refuses, the verifier refuses too, unless pending); ownmatrix and
callmatrix "verifier: ... 0 differ"; verifydiff all agree. Update
`proof/README.md` (a paragraph per milestone, as the others) and
`docs/decisions.md`. Then regenerate the shipped verifier: `sh
scripts/seed-verifier.sh` (seed/honkverify, committed with the change;
verify.sh fails while it is stale) and `sh scripts/install-verifier.sh`
(./honkverify, the one builds use).
