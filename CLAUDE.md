# Honk — project context

Honk is a small, C-like language with Rust-level memory safety (single
ownership, no GC, no lifetimes) and Go-like syntax. This repo is its
compiler, written in Honk, compiling to LLVM IR + clang; `seed/` holds the
compiler as LLVM IR, to build it with clang alone. Spec:
`docs/Language Core Spec v0.1.md`; where it and `docs/decisions.md`
disagree, the decisions are newer.

## Reading cheaply

Never read a big file whole (check/irtext.hk is 518 KB; decisions.md,
implementation.md and the spec 110-180 KB). Instead:

```
./honk doc -u -src check olet          # one function (or Type.method, type) with its doc comment, file:line
./honk doc -u check Checker            # a type and its methods' signatures
./honk check -func Checker.olet .      # that function's ownership IR (what -verify judges)
./honk build -emit-llvm -func eval dir # that function's LLVM IR, on stdout
.claude/tools/doc.sh decisions [Heading]    # one section of decisions|implementation|limits|spec (no heading: the list)
```

Then Read with offset/limit, Grep, or the LSP tool (honk-lsp plugin:
definitions, references, hover, call hierarchy on .hk files).

## Commands

```
./honk build -o honk_new . && mv honk_new honk   # rebuild the compiler (or honkdev.sh rebuild)
./honk run|check|test|fmt|doc|get|mod|lsp|symbols ...   # ./honk help [command] for each
./honk run tests [-run text] [-update] [-bootstrap -seed] [-update-seed]   # the suite (~5 min)
./honk check -verify dir               # own.hk's verdicts judged again by Lean (HONK_VERIFIER=proof/.lake/build/bin/honkverify)
./honk build -sanitize address|-g|-noopt|-emit-llvm|-os none ...   # ASan, DWARF, IR, freestanding
HONK_CACHE=off / HONK_STRESS=1 / HONK_WRITESETS=0 / HONK_OS, HONK_EXEC   # no cache / 100 us slices / no write sets / cross targets
scripts/verify.sh  scripts/fuzz.sh  scripts/bench.sh  scripts/nightly.sh  scripts/ci-local.sh  scripts/tla.sh   # header comment of each says what
./honk race [-n 200|-order k|-every] [-test] dir     # many orders of its goroutines; scripts/race.sh: all of std (check/race.hk, proof/tla/Race.tla)
python3 scripts/{diffexec,interpdiff,verifydiff,callmatrix,ownmatrix,ownmutate,gensweep,chansweep,allsweep,rangesweep,bare}.py ./honk ...   # differential/oracle sweeps
```

`.claude/tools/honkdev.sh` runs the sequences (lint, rebuild, twostep,
fromseed, quick FILTER, full, seed), one line per step. Skills say when:
honk-bootstrap, honk-verify, honk-migrate, honk-commit, honk-lean, honk-asm,
honk-bench, honk-runtime; agent honk-test-runner. Narrow tests while
iterating, the full gate once before a commit. std/ is embedded: after
editing it rebuild, or set `HONKROOT` to the repo. ownmatrix/callmatrix
CLEAR their workdir: always /var/tmp/honkdev/om, /var/tmp/honkdev/cm.
Work files go to /var/tmp (/tmp is often RAM); long checks run through
`.claude/tools/sweep.sh NAME CMD...`, which cleans up after them.

## Language rules (settled; don't change without asking)

Full entries: `doc.sh decisions <heading>` (the bold names below are the
headings). When a decision is made or changed: its entry in decisions.md,
a line here, the spec in step.

- **Syntax**: Go-like; `name type`, results after params, no `->`; 18
  keywords (module import func struct enum interface let mut if else for
  break continue return is own select asm); `go`/`nil` reserved.
- **Integers**: i8..u64, no int/byte; lengths and untyped constants i64;
  no implicit conversions; **overflow panics** (`wrapAdd`...); f64/f32;
  `s[i]` is a byte, `for i, r in s` runes.
- **Constants**: top-level `let` only; no global mutable state; functions that
  only compute run while compiling (check/run.hk, scripts/construn.py).
- **Unused names** are errors (`_x` binds and lives to block end);
  **Shadowing** only in nested blocks.
- **Control flow**: one `for` (C-style, while, `for x in xs`, `lo..hi`,
  maps, chans, funcs), labels, `match` (nested patterns, `if` on an arm, a value
  after `=`/`return`), no ternary.
- **Errors**: Go values; `let v, ?err = f()` returns early; `error.No`
  (no nil); sentinels + `errors.Is/As/From`.
- **Output is `fmt`**; `panic(msg)`; Go `%` verbs checked at compile time.
- **Maps**: `m.has/get/set/del/keys/entry/getMut/getClone`, no `m[k]`.
- **Enums** tagged unions, `v is V(a, b)`; **Interfaces** Go-style,
  implicit, generic too (`Source[T any]`); **Generics** monomorphized; **Boxes** `*T`; **Defined types**.
- **Parameter modes**: read borrow by default, `mut T`, `own T`; call sites
  write `mut x`; moves implicit. Borrows are second-class (never stored,
  returned, sent) except **Borrowed results** `&T`/`&mut T` (`from`),
  holders (`[]&T`, borrowing structs, boxes/maps of borrows), `&string`
  views, `&func` iterators. **Local borrows** `let t = mut place`.
- **Closures** borrow captures; kept ones move them in, and run once at a
  time if they change them (panic; only an rc lends one twice). **Temporaries**
  drop at statement end. **Partial moves**. **Write sets** on.
- **Concurrency**: `p.Go(f(x))` on a `thread.Pool`, `p.All(f(x), g(y))` (at
  once, waited for: may borrow, checked as one call), `thread.Spawn`, chans,
  `select`; no default pool.
- **Compile-time reflection**: `match type`, std/reflect; no runtime reflect.
- **Names settled for 0.7** (docs/api.txt; std's modules may use each other's
  lower-case names); **honk.mod blocks** (`allow asm`, `allow c`, `dir`, `honk 0.7`);
  **honk mod compare**; **Packages and installers** (website/install.*, windows.yml).
- **Modules**: honk.mod, a dir = a module, `x_windows.hk`/`x_arm64.hk`/`x_windows_arm64.hk` for one target, `link x { os windows }`, capitalized exports, std imports
  unprefixed; **asm** and **Native functions** in trusted std only;
  **Freestanding programs** (`-os none`, arm64); **WebAssembly** (`-os wasm`: wasm64, std/internal/wasm + honk.js, goroutines on one thread by JSPI, proof/tla/Switch.tla; `HONK_OS=wasm scripts/bare.py ./honk`, `node scripts/browsers.mjs ./honk`).
- **Memory safety plan** S1-S4 done, S5 done (natives.md, Wake/Pool/Shutdown.tla, implementation.md "Runtime IR"), S6 done (check/gvalidate.hk judges bounds, drops and borrowed results in the generated IR on every build, HONK_VALIDATE=0 off; tests/validate) (builds require honkverify:
  $HONK_VERIFIER, PATH, beside honk, $HONKROOT; HONK_VERIFY=0 off, outside the claim; calls linked to
  callees, VerifyLink.lean); next: the absolute memory safety plan (decisions.md heading; A1 flowsweep done, A2 honkverify required: scripts/install-verifier.sh from seed/honkverify + vendor/ submodules, scripts/seed-verifier.sh after proof/ changes; A2b racesweep + -sanitize thread (OS threads; pools A6); A3 flow events + one table, exhaustive walkers (sweeps' Lean gaps 0); A4 owned origins of dropped slots, sends and spawns (gvalidate, "; byref", HONK_GEN_MUTATE=clones); A5 steps 1-4: proof/HonkProof/Core*.lean, scripts/transdiff.py, translate_sound (CoreSim.lean); A5.2 loops and labels, A5.3 match, A5.4 calls of user functions and mut arguments, A5.5 structs of two fields, A5.6 maps (set, del, getClone), A5.7 closures passed to a call, A5.8 kept closures, A5.9 strings (CoreCount.lean), A5.10 generics, A5.11 lists of borrows (local, filled by a call), A5.12 structs holding a &T done; next A6);
  **honk check -verify** judges every function.

## Code map

| Path | Role |
| --- | --- |
| `main.hk`, `help.hk`, `test.hk`, `doc.hk`, `compare.hk`, `verifyrun.hk` | the `honk` command, its help texts, honk mod compare, the verifier on builds |
| `syntax/` | lexer, ast, parser, format.hk (token-based formatter) |
| `load/` | honk.mod, module loading, imports, `_arch` files |
| `check/` | types.hk, check.hk (state, `Info`), stmt/expr/call/builtins/place, generics; ownership: own.hk, borrows.hk, views.hk, keeps.hk, writes.hk; verify.hk (-verify's IR); backend g*.hk, gvalidate.hk (judges the generated IR), irtext.hk (runtime IR), gnet.hk, gdebug.hk; lsp.hk, symbols.hk |
| `lsp/`, `editors/vscode/`, `editors/zed/` | language server; editor extensions |
| `std/<pkg>/` | the standard library, in Honk |
| `tests/` | the runner; `examples/<name>/` (+ expected.out, args, stdin, check-only, test); `examples/errors/` must-fail (`// expect: msg`) |
| `docs/` | decisions.md, implementation.md (runtime/backend/std internals), limits.md, guide.md (its programs run in the suite, `-run guide`), safety.md, natives.md (each std native's safety argument; the suite checks every key has a row), the spec |
| `proof/` | Lean 4: soundness (`check_sound`), Verify.lean (honkverify), Interp.lean; `tla/` runtime protocols (channels, park/wake, run queues, hosting, wakers, pools, shutdown) |
| `seed/` | the compiler as LLVM IR per OS |
| `editors/jetbrains/` | JetBrains plugin (Kotlin, Gradle + IntelliJ Platform Gradle Plugin 2.x; `./gradlew buildPlugin -PideLocalPath=<installed IDE>`, JBR as JAVA_HOME): own lexer (HonkLexer: asm bodies end at a line holding only `}`, like syntax/lexer.hk) and a flat PSI, annotator for decl/call colors, `honk check` as an ExternalAnnotator (saved files; restarted on save), `honk fmt` as an AsyncDocumentFormattingService, completion ported from the VS Code extension over `honk symbols` (cached per dir, refreshed in the background), a run configuration + producer + `func main` gutter; `./gradlew test -PhonkPath=...` runs a headless IDE against the real compiler |

The backend lives in the checker's module to read its private state. The
checker never holds the AST: methods take `p load.Program` as a read
parameter.

## Known limits

`docs/limits.md`, one heading per area (`doc.sh limits <area>`): add the
limits of new work there, remove an item when done (user's call).
