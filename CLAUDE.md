# Honk — project context

Honk is a small, C-like, Turing-complete language with Rust-level memory
safety (single ownership, no GC, no lifetimes) and Go-like syntax. This repo
is its compiler, written in Honk (self-hosted since 2026-10-30), compiling
to LLVM IR + clang; `seed/` holds the compiler itself as LLVM IR, to build it
from scratch with clang alone (the original Go implementation is in the git
history, up to commit 7953829). The language spec is the
**Honk Core Spec v0.1**: `Language Core Spec v0.1.md` in this repo (also at
https://claude.ai/artifact/EC43EcjBohyJjNrQpLyYbr). Where the spec and the
decisions below disagree, the decisions below are newer.

## Commands

```
$env:HONK_CC = "C:\Users\sliguori\scoop\apps\llvm\current\bin\clang.exe"   # clang (Windows: MinGW target)
./honk build -o honk_new.exe . ; mv -Force honk_new.exe honk.exe   # rebuild the compiler with itself
./honk init [-name n] [dir]    # start a project: honk.mod (+ main.hk if the dir has no .hk files)
./honk doc [-all] [module] [Name[.Method]]   # documentation from doc comments (honk doc std: the std list)
./honk get path[@version]      # require a module from elsewhere (git tag; minimal version selection; honk.mod + honk.sum)
./honk mod download|verify|tidy|vendor   # the required modules: into the cache / check hashes / keep what imports need / copy into vendor/
./honk run examples/eval       # build to a temp exe and run (needs honk.mod above the dir)
./honk run dir a b             # a and b are the program's arguments (os.Args() = ["dir", "a", "b"])
./honk check examples/modules  # type-check + ownership-check only (with the module's _test.hk files)
./honk test [-run x] [-v] examples/testing   # a module's tests (dir/... for every module below with tests)
./honk test -fuzz FuzzX [-fuzztime 30s] dir   # libFuzzer + ASan; a failing input lands in dir/testdata/fuzz/FuzzX
./honk build -sanitize address -o app dir     # AddressSanitizer (also run/test; Linux); leaks checked when main returns
ASAN_OPTIONS=detect_leaks=1 ./honk run tests -sanitize address   # the examples under ASan + LSan (a nosanitize file skips one)
scripts/fuzz.sh [secs] [jobs] [filter]   # every FuzzXxx under fuzz/ (failures saved in fuzz/*/testdata/fuzz)
python3 scripts/diffexec.py ./honk [n]   # random programs (progen.py) x 6 builds must agree
python3 scripts/interpdiff.py ./honk [n] [seed] [size]   # random programs vs the Lean reference interpreter (FLAGS=-noopt...)
./honk check -verify dir       # own.hk's verdicts judged again by proof/HonkProof/Verify.lean (lake build honkverify; -verify-ir f writes the IR)
scripts/verify.sh                 # -verify on the compiler, examples, std; refusals agree on errors/, ownmatrix, callmatrix, verifydiff
python3 scripts/callmatrix.py ./honk dir   # two borrows in one call x every form pair: oracle verdict, ASan runs (HONK_VERIFIER: Lean agrees)
python3 scripts/verifydiff.py ./honk [n] [seed] [size]   # random ownership programs: own.hk vs the verifier (ASAN=n: run some under ASan)
scripts/interop.sh                       # TLS/HTTP vs curl (h1/h2/h3), openssl, go; both ways; h2spec
scripts/tools.sh h2spec|wycheproof|tla2tools  # fetch a pinned outside tool (dev only) to ~/.cache/honk/tools
python3 scripts/bare.py ./honk          # every example freestanding on QEMU's aarch64 virt (examples/bare_virt/board)
scripts/tla.sh                           # TLC on proof/tla/Chan.tla + ChanFull.tla (the channel protocol: close, select send arms, shutdown, threads; planted bugs must fail; java)
scripts/bench.sh [save]                  # benchmarks vs bench/baseline.txt (>5% worse = exit 1)
scripts/nightly.sh                       # all of it + suite/bootstrap, ASan, models (scripts/nightly/README)
HONK_STRESS=1 ./honk run tests          # 100 us time slices (monitor ticks as often): many more interleavings
./honk check -arch arm64 examples/asm   # target for _arm64.hk files and asm registers (default: host)
./honk build -o native.exe examples/native   # native executable via LLVM IR + clang
./honk build -emit-llvm examples/native       # write the .ll instead
./honk build -g -o app examples/native       # with DWARF debug info, at -O1 (gdb: break main.square)
./honk build -g -noopt -o app examples/native  # at -O0: every variable and parameter readable
./honk debugscript gdb|lldb    # the debugger scripts (debug/honk-gdb.py, debug/honk_lldb.py)
./honk fmt -w .                # format (also: -l to list, no path = stdin to stdout)
./honk help [command]          # overview / a command's help (also honk <command> -h)
./honk symbols dir             # what the checker knows, tab-separated, for editor completion
./honk tokens|ast file... / ./honk ir goos dir...   # debugging dumps
./honk run tests               # all examples, error cases, formatting (~40s, parallel)
./honk run tests -update       # rewrite expected.out files
./honk run tests -run text -bootstrap -seed   # filter; self-build IR fixed point; the seed still builds HEAD
./honk run tests -update-seed  # regenerate seed/honk-{windows,linux,darwin}.ll from this compiler
./honk build -os linux -emit-llvm -o x.ll .   # IR for another OS
scripts/ci-local.sh [linux] [arm64] [windows] # CI's jobs on one Linux box (qemu-aarch64 + aarch64 glibc, wine)
HONK_OS=windows HONK_EXEC=wrapper ./honk run x # default target from $HONK_OS/$HONK_ARCH; run/test exec through $HONK_EXEC (argv[0] in $HONK_ARGV0)
# from scratch: clang seed/honk-<os>.ll (flags in README), then ./honk0 build -o honk .
```

std/ is embedded in the compiler (`embed.Dir("std")` in load.hk): after
editing std, rebuild the compiler, or set `HONKROOT` to the repository to
use std/ from disk at once (the test runner does: `honkRun` sets HONKROOT;
building the compiler's own tree reads its std/ from disk anyway). Always run `./honk run tests` (and `-bootstrap -seed` when the compiler
changed) before committing.

## Language decisions (settled; don't change without asking)

- **Syntax** is Go-like: `func`, results after params with no `->`
  (`func f(a int, b int) (int, error)`), declarations are `name type` with no
  colon (params, fields, `let n int = 0`); only struct literals use `x: 1`.
- **18 keywords**: module import func struct enum interface let mut if else for
  break continue return is own select asm. `in/out/clobber` are contextual.
  `go` was removed (2026-11-12, threads/pools design): reserved, a parse
  error naming p.Go / thread.Spawn; kept reserved at 1.0 (2026-11-19,
  user's call: freeing a word later is compatible, reserving one is not),
  as is `nil`.
- `let` / `let mut`; top-level `let` is a compile-time constant (copy type,
  string, or a sentinel `error("literal")`; `embed.File("path")` allowed). No
  global mutable state. **Array constants** (2026-11-04: crypto and
  protocol tables): a fixed `[N]T{...}` literal of constant elements
  (nested arrays too; T copy) is a constant; the backend emits it once
  as a private global (`constArray`, `@const.<decl id>`) and `place`
  returns it, so `K[i]` reads in place; a value use loads it. No slices.
  **Struct constants** (2026-11-11): `T{...}` of constant fields (T copy;
  nested in arrays too) go the same way (`isAggConstType`,
  constArrayText); `Origin.x` folds in other constants (`constStructOf`).
  Since 2026-11-12 (user's call) also with string fields and elements
  (`constData`: copy types and strings, no drop method; strings static,
  so a value taken out owns nothing: gexpr's `isConstRef` lets it move);
  base64.StdEncoding & co. and time.UTC/Local became constants.
  **Groups**: `let ( A = iota; B; C )` (parser `constGroup`: a bare
  name repeats the previous expression and type, renumbered with
  `RenumberExprWith` replacing iota by the line's index). **Constants are never moved** (decided 2026-10-30):
  consuming one needs no clone and no `own` (own.hk omove, call.hk).
- **embed** (decided 2026-10-30, Go-like): `std/embed`: `embed.File("p") string`
  (also in constants), `embed.Dir("d") []embed.Entry{Path, Data}` (recursive,
  sorted). Literal, root-relative paths (no `..`); read at check time
  (`Checker.embedCall` → `Info.Embeds`/`EmbedDirs`); the backend emits static
  strings. Text must be UTF-8.
  `let mut f, ?err = g()`: mut applies to the named variables only.
- **Unused names** (2026-11-12, user's call, Go's rule): a local never
  used (let names, loop variables, is/match bindings; not parameters,
  `?err`, `_`, the checker's `.names`) and an import never used are
  errors (`reportUnused` after checking: a local is used if Info.Uses
  holds it; imports also through `usedImps`, for types, struct literals
  and qualified is tests). `_x` binds without being used (Rust's
  convention): unlike `let _ = v`, an owned value then lives to the end
  of the block (a guard), so the migration renamed unused lets to `_x`
  (examples/ownership's drop order depends on it) and loop variables and
  is bindings to `_`.
- **Shadowing**: allowed in nested blocks; an error in the same block; the
  function body is the parameters' block (no shadowing a parameter).
- `return f()` forwards all results of f when they match the function's.
- **Compound assignment** (2026-11-10, user's call): `+= -= *= /= %= &=
  |= ^= <<= >>=` and `x++`/`x--` statements (lexer ops; a line ending
  in ++/-- gets a semicolon). The parser desugars to `x = x op v` with
  a renumbered copy of the target (`AssignStmt.Compound` keeps the op),
  so the checker and backend see a plain assignment and boundedLoop
  recognizes `i++`. When the target or the value calls a function
  (2026-11-12) the checker also expands it (`compoundAssign`, in
  Info.Ranges like range loops) into `{ let .c = mut x; .c = .c op v }`:
  the place is found once (a call in it runs once), and a v that changes
  x invalidates the borrow, an error (own.hk's oborrowUse has its own
  message for `.c` names), where x = x op v read x first and lost the
  change. The source form is checked first (closure captures come from
  its uses). Writing to a borrow binding (`t = v` for `let t = mut
  place`) now checks that the borrow is still valid: it was a hole (a
  write after `append` reallocated could land in freed memory).
  Related backend fix: `a && x is V(b)` made b's address in the right
  operand's block, which the merge does not dominate; logical() now
  carries such bindings through a phi (`Gen.isBound`).
- **Constant parameters** (2026-11-07, same request: one source for
  4- and 6-limb code): `[N int]` (`isConstParam`); the argument is a
  `KConst` type (`ts.constArg(v)`, str "4"), inferred by unifyType from
  `[N]T` vs `[4]T` or written: `f[4]` (ExprToType reads an EInt as a
  TNamed named "4"), `Elem[4]` (typeList takes an int literal); resolveType
  maps a digit-named TNamed to constArg. An instance's renumbered copy
  replaces each use of N by the literal (`syntax.RenumberWith`, consts
  map; `renumberInst` refuses a declaration named N), so the backend
  sees constants; generic structs' field lengths read N from the binds
  (`lenValue`); methods get the struct's constants substituted too.
  Wrong kinds (`sum[int]`, `id[3]`) are reported once (`constBinds`
  replaces them). Templates with constant parameters skip the
  archetype check (checked per instance).
- **Bulk slices and multiple assignment** (2026-11-07, user's call: "fix
  language gaps, zero cost abstraction"): `copy(mut dst, src) int`
  (Go's: min of the lengths; dst may be a view, src a slice/view or a
  string for []u8) and `append(mut xs, ys...)` (`ci.Spread`;
  `honk_slice_extend` grows once) are one memmove, so elements must be
  copy types (`bulkCheck`; owned ones need visible clones); copy counts
  as not growing (views.hk). `a, b = f()` / `a, b = x, y`
  (`SMultiAssign`): all values first (moved as by =), then the targets
  in order (`storeTo`, shared with =), `_` drops; a target twice, or a
  target whose index/field uses another target (`i, xs[i] = ...`), is
  an error (its place is found after the values, so that a value's call
  cannot leave it dangling).
- Float literals take exponents: `1e9`, `2.5E-3`. **Raw strings** (2026-10-30):
  Go backticks, multi-line, no escapes, `\r` dropped.
- `if / else if / else`; one loop keyword `for` (C-style, while, forever, and
  range: `for x in xs`, `for i, x in xs`, `for x in mut xs`, `for i, r in s`,
  `for k[, v] in [mut] m`, `for v in ch`; 2026-11-03). Range loops are
  expanded by the checker by the subject's type (range.hk, `Info.Ranges`)
  into a counted loop of let borrows (`let x = [mut] S[.i]`; maps through
  the internal built-ins `.key(m, i)`/`.val(m, i)`, places at `m[*].key`/
  `.val`, compiled from the entry index), decode_rune, or recv; own.hk and
  the backend run the expansion. Length read once, `.i < len` rechecked.
  **Integer ranges** (2026-11-11): `for i in lo..hi` (half-open; lexer
  op `..`, `ForStmt.Counted`/`Hi`; `rangeCount`): T from the bounds (int
  for two constants), hi read once into `.n` unless constant (then the
  loop is a boundedLoop), `.i++` cannot overflow; the sources were
  migrated where neither i nor the bound can change in the body.
  **Labels** (2026-11-11): `outer: for ...` (parser: ident `:` `for`;
  `ForStmt.Label`, `BranchStmt.Label`; range expansions copy the label
  to their loop), `break outer`/`continue outer`; the checker keeps the
  enclosing labels (`c.loops []string`), own.hk's LoopCtx and gen's
  genLoop find theirs (`ownLoopOf`/`loopOf`); a forever loop holding a
  labeled break of an outer loop does not "always return".
  No ternary. **match** (2026-11-11, reopened by the user; contextual
  keyword: a statement starting `match` + a subject + `{`, `isMatchStart`):
  `match s { A(x) {..} 1, 2 {..} else {..} }` (`SMatch`, `MatchArm.Patterns`:
  an is pattern is an EIs with X ENone when its tokens have the shape
  `Name[.Name][(names)]` + `,`/`{`, else a value expression). match.hk
  expands it into an if chain (in `Info.Ranges`, like range loops):
  is tests on enum/interface subjects, `S == v` otherwise (a bare name on
  a value subject is a constant), the subject bound to `.m` unless a path;
  missing variants without else and repeated constants are errors;
  `c.matchFull` feeds return checking. The sources use it (111 chains
  converted). **String `+`** (2026-11-11, reopened by the user): `a + b
  + c` is one new string (`stringPlus`: the chain's operands read in
  order, `honk_str_concat_n`: one allocation), constants fold; `s += t`
  appends in place (`honk_str_append`, amortized; it frees the old
  buffer after copying, so `s += s` works).
- **match type** (2026-11-19, user's call: the compile-time reflection
  plan, phase 1 of 6; no runtime `reflect`): `match type T { pattern,
  pattern {..} else {..} }` (parser: `match` + ident `type` not
  followed by `{`; `MatchStmt.IsType/Type`, `MatchArm.Types`,
  `TypePattern` kinds TPType/TPStruct/TPEnum/TPInterface/TPImplements).
  check/typematch.hk keeps the first fitting arm, checked with the
  pattern's free names bound (pushed on c.binds: `isTypeName` decides,
  `patFits` walks []E, *E, chan/rc/weak, map[K]V, [N]E with N bound as
  a constArg, `Pair[A, B]` through instOf/instArgs, `_`), stored in
  Info.Ranges as a block, so own.hk/verify.hk/gen see plain code and
  stmtReturns reads it. Templates whose body holds one
  (`FuncDecl.TypeMatch`, set by the parser) or generic types whose
  methods do (`methodsMatchTypes`) skip the archetype check. Next
  phases: fields(v)/match variant/variantOf/typeName, field tags, the
  std/encoding data model + json Marshal/Unmarshal, binary/xml/asn1/
  Sscan/%T; templates and dyn views deferred (user's call).
- **fields, match variant, variants, typeName** (2026-11-19, phase 2
  of compile-time reflection): check/fields.hk expands `for name, f in
  fields([mut] v)` (intercepted in rangeStmt by `isFieldsCall`: no
  symbol named fields in scope) into a counted loop (`countedLoop`: for
  .i < N, an if chain on .i) whose arms hold `let name = "x"; let f =
  [mut] v.x; { body copy }`, each body copy renumbered
  (`syntax.RenumberBlock`) and so checked with its field's type;
  visible fields: all in the struct's module, exported elsewhere.
  `match variant v { name, payload { body } }` (parser: `match` +
  ident `variant`; MatchStmt.IsVariant/VName/VPayload/VBody) becomes an
  is chain over the variants (the last one the else), each arm's block
  registered in `c.payloadArms` so `c.block` pushes a payloadCtx;
  `fields(payload)` (`payloadOf`) then expands per field into `if v is
  V(_, f, _) { body }`. Variants are named through `c.directSyms`
  (ident/is node id → symbol, consulted by expr, call and isExpr), as
  the enum's module may not be imported where the walk runs.
  `variants(T)` gives `let mut v T = V(.zero(), ...)` per variant
  (`.zero()`: an internal built-in typed by c.want, `zeroinitializer` in
  the backend). `typeName(T)`: Info.TypeNames, a static string; type
  arguments may be composite (`typeArgOf` takes ETypeArg). Since copies
  get fresh ids, own.hk's handlerIn and verify.hk's vhandlerIn (now a
  method) look for ?err handlers in Info.Ranges expansions;
  hasBreak/labeledBreak read VBody; stmtReturns reads the expansion.
  Limits removed (2026-11-20, user's call): func patterns match
  structurally (modes, counts, variadic as ...E), N of [N]E is a value
  in the arm (`RenumberBlockWith` replaces it; binds keep the KConst for
  types), break analysis reads the kept expansion (hasBreak & co. are
  Checker methods), fields/match variant take computed subjects (`let
  .w = subject` first; `c.wTypes`), payload indexes are ints, and
  reportUnused counts a name used when any copy at its position is
  (copies of fields/variant bodies, match type arms, instances).
- **Field tags** (2026-11-20, phase 3 of compile-time reflection, user's
  call: Go's backtick tags validated at compile time): the parser takes
  a string token after a field's type (`Field.Tag/TagPos`); Named keeps
  `FieldTags`/`FieldPos`; check/tags.hk: `checkTag` (key:"value" pairs,
  values unquoted by strconv, no key twice; also for generic structs per
  instance), `tagLookup` (Go's StructTag.Lookup). `fields(v, key[,
  options])`: a lowercase field tagged with key is walked from other
  modules (`c.walkAccess` lets the expansion's selector through the
  export check), `checkTagOptions` reports options outside the list at
  the tag. `tag(f, key)`: the arm's tagCtx (`c.tagArms` by block id,
  pushed by c.block like payloads), a constant in Info.TypeNames, and a
  use of f. honk fmt: `alignTags` (runs of consecutive tagged fields).
  examples/field_tags: a kv codec in another module.
- **Generic methods** (2026-11-20, for json's Encoder.Encode/Decoder.
  Decode without reflection): `func (e mut Enc) Encode[T any](v T)`: a
  method with type parameters on a non-generic type is registered in
  `c.genMethodTmpls` ("named.Method" → template; `genericMethodDecl`,
  from signatures; no Methods/MSigs entry, so no interface satisfies
  through it, and signature() skips registering its instances); a call
  (`genericMethodCall`, from methodCall; explicit `x.M[T](...)` through
  `genMethodOn` in the EInst/EIndex call cases) infers with
  inferTypeArgs, instantiates, and calls the instance as a CallMethod.
  Receivers are read through `recvFun(call.Fun)` (peels the type
  arguments) in own.hk, verify.hk, gexpr, gsched, distinct. Before,
  such a method was silently dropped.
- **encoding/json without reflection** (2026-11-20, phase 4 of compile-
  time reflection): std/encoding (Go's TextMarshaler & co.); json
  encode.hk (`encodeValue[T]`: one `match type` over Value, RawMessage,
  Number, Marshaler, TextMarshaler, the basic types, []u8 base64,
  slices, arrays, maps (`encodeMap`: keys by `keyText`, sorted), boxes,
  structs (`encodeStruct`: fields(v, "json", "omitempty omitzero
  string"), `parseTag`, `isEmpty`, `zeroField` = IsZero method or
  isZero), enums (serde's externally tagged form), interfaces
  (`match held`)), decode.hk (Parse to a Value tree, then
  `decodeValue[T]`; type errors recorded in decState with Go 1.27's
  texts: the top struct's name and the path of keys and indexes, decoding
  goes on; `dynamic` builds bool/f64/string/[]any/map[string]any, Number
  with UseNumber), stream.hk (Encoder, Decoder: `valueEnd` finds a
  value's end in buffered input, Token's states as Go's tokenState),
  text.hk (Compact/Indent/HTMLEscape/validUTF8). The Value variant
  Number became `Num` (Go's `json.Number` type took the name);
  Marshal(Value) string → MarshalValue. time.Time and big.Int got Go's
  MarshalText/MarshalJSON pairs. examples/json_struct = Go's output
  (main.go.txt), fuzz FuzzJSONStruct (1.5M inputs clean).
  Language/compiler work it needed: **generic methods** (above);
  **isZero(v)** (gtypes `zeroFn`/`zeroOne`, per type like eqFn);
  **match held v { x {..} else {..} }** (held.hk: every concrete type
  converted to an interface is noted (`noteHeld`, from valueOfType,
  checkArg's mut iface branch, derefArg); each statement waits in
  `heldPending` with its context (scopes, fn, binds...) and gets one
  arm per type after the rest is checked, to a fixed point
  (`expandHeld`, after drainInstances), typed through `c.directTypes`
  (a TypeExpr id → type, read first by resolveType)); **replacing a
  mut interface** (Symbol.Slot: let borrows, enum is-bindings and get
  borrows of an interface slot are assignable; a mut interface
  parameter assigned whole is recorded by views.hk's growParam, and
  ViewArg.Iface records concrete values converted at a call, refused
  for a replacing callee; a function used as a value (`c.funcValues`)
  cannot replace one; interface method calls too; verify.hk writes
  interface parameters as growable ("s"), a converted argument as a view
  (`c.vconv`, not to function values), and `value fid idx...` facts that
  Verify.lean's checkViews refuses when such a parameter grows:
  VerifyViews' proof takes the extra refusal); templates using fields/variants are checked per
  instance too (parser), and an instance with archetype type arguments
  of such a template is not checked (`anyArchetype`); imports used only
  by per-instance templates count as used (`syntax.NamesIn`); match
  type patterns refuse names of non-types; `let ?e = value` (not only
  calls) in the backend; `_x` is-bindings need not be used. Bug found
  by the fuzzer: a never-used box passed to a read parameter leaked the
  box a read installed in the parameter's copy (readArg now installs it
  in the argument's place; examples/box_read_param).
- **%T, mut variadics, fmt scanning, rune arithmetic** (2026-11-20,
  phase 5): every interface descriptor has a fifth field, the type's
  name ("- <type>"; "honk_type_N <type>" under -g), read by the native
  `fmt.type_name` for %T (printf.hk accepts it for any argument). `a
  mut ...I` (I an interface; Symbol.MutVar on the parameter): each
  argument is checked as a mut interface argument (a mutable place,
  borrowIface lends its storage), so own.hk sees one mut borrow per
  argument; in the callee assignTarget refuses the parameter and its
  elements, checkArg refuses passing it whole (except spread to another
  mut variadic) or to a built-in, and an element passed on counts like a
  converted value (ViewArg.Iface; verify.hk mirrors it); printfLike
  skips mut variadics (scanf verbs). std/fmt/scan.hk = Go's scan.go:
  the reader is a parameter of every reading method (a borrow is never
  stored; the string forms read a local bytes.Buffer), runes a byte at
  a time with one of unread, end of input as `hitEOF` (a rune is never
  -1), operands by type tests, Scanner given a tokenState over its
  operand's token. Rune arithmetic (+ - * of two runes) is computed in
  64 bits and checked by honk_rune_check (it was refused by the backend).
  examples/fmt_scan = Go's results (main.go.txt).
- **encoding/binary Read/Write/Size/Encode/Decode/Append** (2026-11-20,
  phase 5): std/encoding/binary/data.hk, generic over match type and
  `fields(v, "*")`: a std-only key that walks every field, private ones
  too (fields.hk: own_ for key "*" when the walking module is std; Go's
  binary does the same through reflection, and Go's Read even panics on
  unexported fields, which Honk fills). math.Float32bits/Float32frombits
  natives added; NativeEndian. examples/binary_struct = Go's bytes.
- **Zip walks and cmp.DeepEqual** (2026-11-20, phase 5): `for name, x, y
  in fields(a, b[, key, options])` (ForStmt.HasVal2/Val2; parser: three
  names before in), `match variant a, b { name, pa, pb {..} else {..} }`
  (MatchStmt.HasSubj2/Subject2/VName2; arms test `a is V && b is V`;
  payloadCtx.has2/name2/subj2 so `fields(pa, pb)` binds both payload
  fields with nested is tests), `match held a, b { x, y {..} else {..} }`
  (each held arm tests b for the same type inside, a renumbered else
  copy otherwise). std/cmp/deep.hk: DeepEqual over them (fields(x, y,
  "*")): Go's rules; chans compare equal only when both are absent (no
  identity test on chans). examples/deep_equal = Go's answers.
- **flag struct binding** (2026-11-20, phase 5): std/flag/bind.hk:
  Bind/Fill/ParseInto over fields(cfg, "flag") and tag(f, "usage"),
  defineFor/getFor by match type. examples/flag_bind.
- **encoding/xml** (2026-11-20, phase 5): a port of Go's: xml.hk = the
  tokenizer (Decoder over an owned reader, buffered; the element/namespace
  stack as a slice, pushEOF/popEOF for UnmarshalXML; text/entities/CDATA/
  directives as Go's; name tables generated from Go's (tables.hk));
  marshal.hk = Go's printer (writeStart/writeEnd/indent/attribute
  prefixes) with marshalValue[T] by match type and fields(v, "xml"),
  tags parsed by `fieldOf` (Go's structFieldInfo; `fromField` → the field
  type's XMLName via xmlNameOf); read.hk = Go's unmarshal (special
  fields collected during the token loop and stored by a second walk,
  unmarshalPath for a>b>c, innerxml from the decoder's saved bytes).
  examples/xml_port = Go's output on its examples; fuzz FuzzXML (found a
  panic on an invalid entity holding invalid UTF-8; 1.6M inputs clean).
- **Defined types over slices, arrays and maps** (2026-11-20, user's call:
  "yes", extending the 2026-11-12 decision): declareDefined makes a
  placeholder (`newDefinedComposite`: the kind now) recorded in
  `c.pendingDefined`; before struct fields resolve, each is filled from
  its underlying type (`fillDefined`: the TypeInfo copied, Defined, Base =
  the unnamed type, Named for methods), so every kind-based rule (index,
  len, append, range, views, drops, formatting, map methods) applies;
  methodCall prefers a defined map type's own methods over the built-in
  map methods. Go's assignability between it and its unnamed underlying
  type (`ts.assignable`; the backend's moveTo retypes, one
  representation). `Name(xs)` = `.same` with an own argument of the base
  type (definedConversion). Literals `Name{a, b}` (parser: positional
  struct-literal elements, FieldInit with Name ""): checker `definedLit`
  makes an ArrayLit of the element type (Info.LitArrays, element type
  through c.directTypes), the backend generates it retyped. json.RawMessage
  and xml.CharData/Comment/Directive became []u8 types (Go's).
  examples/defined_composite.
- **Map literals** (2026-11-20, with defined composite types): the parser
  turns `map[K]V{k: v, ...}` (expressions and arguments) into a call of
  the internal built-in `.maplit(type, k1, v1, ...)` with own arguments
  (no `own` needed at the literal: the parser marks them), so own.hk and
  the verifier move them as any own arguments; a defined map type's
  `Name{k: v}` goes through definedLit to the same call (identifier keys
  are constants). Checker: key and value types, constant keys repeated
  are an error. Backend: an empty map, then `mapSet` per pair (the body
  of m.set, factored out of mapMethod). url.Values, http.Header and
  net.IP became Go's map/slice types. examples/map_literals.
- **Walks unified as loops** (2026-11-20, user's call: the coherence
  review): `match variant` and `match held` are gone (the parser names
  the replacement); `for name, p in variant(v)`, `for name, pa, pb in
  variant(a, b)`, `for x in held(v)`, `for x, y in held(a, b)` (fields.hk
  `onceWalk`: the old expansions wrapped in a one-iteration loop
  `for .once = true; .once; .once = false`, so break/continue/labels are
  the walk's). Every compile-time walk is now a for loop over a built-in;
  `match type` remains the one type switch.
- **Interfaces are never replaced through parameters; whole-program
  compilation** (2026-11-20, user's calls: "interface must not be
  replaced", closed world accepted): assigning a parameter of interface
  type is an error at the assignment (a view of the caller's value);
  a parameter declared with a bare type parameter (Symbol.TypeParam,
  `isTypeParamExpr` at funcBody) may be assigned, and a `mut T` argument
  must have exactly T (`typeParamAt` at the call: `f[any](mut n)` is
  refused). The cross-call "replaces" inference of 2026-11-17 is gone
  (growParam/paramPassed back to slices, ViewArg.Iface, funcValues,
  verify.hk's interface "s" params, vconv and value facts; Verify.lean
  still parses `value` facts, now never written). Spec: a "Whole-program
  compilation" section (closed world, no plugins, cached modules keep
  generic bodies).
- **Map get / getMut / getClone** (2026-11-20, user's call): `let v, ok =
  m.get(k)` borrows a move-type entry as before, but `let mut` no longer
  silently clones (an error naming getMut/getClone; c.getLetMut), and get
  elsewhere on a move type is an error; `m.getClone(k)` is the owned copy
  (the old cloning get: 92 `let mut x, ok = m.get(k)` sites migrated by
  script, the compiler built in two steps); `m.getMut(k)`: a mutable
  borrow of the entry (Info.GetMuts; the binding is Mut, its lock on
  m[*] makes writes through it changes of the map for own.hk), an absent
  key first inserted with a zero value (Info.GetMutKeys = clone(k),
  GetMutZeros = .zero(); gen inserts with mapSet on the missing path, then
  mapBorrow), Go's `counts[k]++` idiom. examples/map_get.
- **Coherence quick fixes** (2026-11-20): `held(v)` gets arms only for
  the types implementing v's interface (heldCtx.iface; all of them for
  any), so a body may call the interface's methods; assigning between a
  defined type and its base or another defined type names the
  conversion in the error (valueOfType); the compiler's own tree (std/fmt
  and check/check.hk under the root) reads std from disk without
  HONKROOT (load.hk: the embedded copy may be older than the sources);
  spec: Go's assignability rule spelled out, where `own` is written (moves
  into calls only). honk fmt keeps `{ k: v }` for map literals, as for
  struct literals.
- **encoding/asn1 and encoding/gob** (2026-11-20, phase 5 done): asn1
  is Go's asn1.go/marshal.go ported over match type + fields(v, "asn1")
  (structural errors through fmt.Errorf on ErrStructure/ErrSyntax: Go's
  texts; `tag:<ptr>` in Go's tags-don't-match text is the value here);
  examples/asn1_port = Go's output (190 lines), fuzz FuzzASN1 (Marshal's
  output always one SEQUENCE: optional fields make the mapping ambiguous,
  Go fails the same round trips). gob is Go's wire format (encode.hk:
  definitions inner-first as separate messages, ids per Encoder from 64,
  names Go's (`goName`: i64 → int64, main's types main.T, boxes by their
  base); decode.hk: Go's decodeTypeSequence (inline definitions in
  interface values), field matching by name per (type, remote id) checked
  once (`checked`), ignore by wire type, Go's error texts; interface
  values by a per-Decoder registry of decoding closures (Register[T]) and
  `held(x)` + `take` to convert to a non-any interface). examples/gob_port
  decodes Go's streams; Go decodes ours (main.go.txt's decode mode).
  time.Time MarshalBinary/UnmarshalBinary/GobEncode/GobDecode and
  big.Int GobEncode/GobDecode/Bytes/SetBytes (Go's formats),
  bytes.Compare. Language bits it needed: match type `~T` patterns
  (TypePattern.Tilde: T or a defined type over T), `T(x)` for a type
  parameter (`typeParamConversion`: basic, defined, unnamed composite),
  `string(s)` of a string (a clone), `true`/`false` into defined bools and
  `!x` keeping a defined bool's type.
- **Shared strings** (2026-11-25, user's call: "safety with Go
  simplicity"; prototype measured first): a string buffer has a 16-byte
  header holding an atomic count (`honk_str_buf`; cap > 0 counted, 0
  static literal, -1 a view, never dropped); `string` is a copy type
  (types.hk isCopy): copying counts (`honk_str_clone_at`: retain, a view
  copied into a buffer of its own), dropping uncounts
  (`honk_str_free_val` inline test + `honk_str_release` out of line),
  `s += t` appends in place only when the count is 1 (`honk_str_append`,
  noinline: inlined at every += it grew code 3%). Zero cost where it
  matters, by speculation in the ownership pass (`ownFuncSpec`, rerun to
  a fixed point): a counted copy variable in a consuming position moves
  (Info.SpecMoves; the backend clears its drop flag) unless a later use,
  a live borrow, a closure capture or the same call reading it says no
  (`specMoveOK`, `c.callReads`); `let n = place` of one is a borrow
  (`c.specLets` → LetBorrows) unless invalidated or captured; a run with
  other errors is redone without speculation (`dropErrs` also forgets
  errSeen). verify.hk declares speculatively moved variables owned and
  kept borrows as borrows (specMovedSym/specBorrowSym), so the Lean
  checker judges them. Backend: a counted read argument gets a counted
  private copy when the callee could reach it (a mut argument naming its
  variable, a capture, a function argument: `callRoots`/
  `unreachedByCall`) or a later argument runs code (`impureFrom`), else
  the caller's address; receivers likewise; bulk append/copy count each
  element (`eachElem`: sources counted before the overwritten ones are
  dropped). Natives keep strings by pointer. Measured vs owned strings:
  strings bench -3.6%, HTTP/1 +4.6% req/s, compiler code -1.2%, builds
  unchanged. 850 clone(s) and 101 own on strings removed by
  `HONK_REDUNDANT=f honk check -verify-ir /dev/null dir` (RedundantText:
  positions outside generic code); the 38 error cases that used string
  as the moving type use []string, ownmatrix uses Val (a struct holding a
  slice), callmatrix also runs string copies aliasing one element.
- **Values dropped when a goroutine stops mid-construct** (2026-11-25,
  the intermittent tls_features leak): a goroutine stopped at a stop check
  inside an expression lost the owned values already made for it: an
  interface call's results (CallIface used stopCheck, now
  stopCheckResult like userCall), the earlier values of a multi-value
  return and of a multiple assignment, the elements of slice and fixed
  array literals (the slice buffer through `pendBuf`, freed), a variant's
  payload and own variadic arguments: each is pended until the construct
  is complete, as own call arguments were. examples/stop_values (29 of 50
  runs leaked under LSan before, 0 after).
- **Item 1 of the simplification review** (2026-11-25, user's call):
  moves into `own` parameters are not marked at call sites (call.hk no
  longer asks for `own x`; writing it is accepted; the ownership pass
  moves by the parameter's mode as before); 735 call-site `own` markers
  removed (HONK_REDUNDANT lists every argument `own` but those before a
  func literal, which are `own func` closures); `is V(own a)` is gone
  (an error naming `take(mut f)`; ownBindings, Info.IsOwn and their
  own.hk/verify.hk/gen paths removed; examples/is_own deleted);
  `variants(T)` stays (json decodes enums with it); composite literal
  elision as Go's: an element of a slice, array or map literal (key or
  value) written `{...}` takes the element type (parser `elemExpr` makes
  a StructLit with no type; checker structLit uses c.want: definedLit for
  slices/arrays/maps, `structLitOf` for structs); conversions between
  two defined types over one type were already direct (Go's rule).
  examples/literal_elision.
- **Closures kept without own func** (2026-11-25, user's call: point 5
  of the language review, option A): a func literal in a kept position
  owns its captures (Info.AutoOwn; `c.ownLit(fl)` replaces fl.Own
  everywhere): returned, assigned, stored (struct field, slice/array
  element), passed own (checkArg, builtins), started by p.Go/Spawn
  (`escapeLit`, valueOf contexts); moved anywhere else (an enum payload)
  the ownership pass promotes it and reruns; a let-bound borrowing
  closure that is kept is promoted too (`promoteClosure`: AutoOwn, the
  let borrow dropped, the binding owned; `closureLets`), undone by the
  fallback run (`unpromote`). An owning closure that changes a copy-type
  capture marks it diverged (OState.dv, merged like moves): reading the
  variable outside afterwards is an error (Go would share it). The
  clonable-captures rule stays (per-connection handler state keeps
  net/http race-free: sharing handlers would race on their captures) but
  runs after the ownership pass (`checkLitCaptures`) so promoted closures
  are covered. 137 `own func` removed (HONK_REDUNDANT also lists own on
  literals in kept positions). Found with it: a function value in an enum
  payload was counted as one word (gtypes `words`: KFunc is 2), so a
  closure in a variant overwrote the next word and crashed when called.
  examples/closures_kept.
- **Range over functions** (2026-11-26, user's call; Go 1.23's): `for x in
  it` / `for k, v in it` with it a `func(func(K[, V]) bool)` (rangefunc.hk
  `rangeFunc`): expanded into `it(func(k K, v V) bool { body; return true
  })`, the body rewritten (`rfStmts`: break → return false, continue →
  return true, return → `.ret`/`.rv<i>` then false, jumps to outer loops →
  `.bk_L`/`.ct_L` flags acted on after the call; nested loops' own jumps
  untouched; the body renumbered into the literal's id range); a method
  named without a call (`for v in t.All`, `methodAsFunc`) is called
  directly, so the receiver is neither copied nor captured. `?err` in the
  body (2026-11-26): `rfCheck` expands `let a, ?e = v` into `let a, .e<n>
  = v; if .e<n> != error.No {...}`: a copy of the handler in scope (the
  body's own, taken out of the closure by rfStmts, or one around the loop:
  `c.handlerBodies` by id, found through c.handlers), its returns rewritten
  (in a handler, `return err` is the error alone), else .rv<last> = .e<n>.
  examples/range_func, range_func_err.
- **Errors carrying data** (2026-11-26, user's call: item 1 of "what to
  do now"): `%err` = `{ %str msg, i64 kinds, ptr node }`; node = a counted
  `%errnode { refs, %iface value, %err inner, ptr more }` (`honk_err_node`, freed by
  `honk_err_unref` from `honk_err_free`, retained by `honk_err_clone_at`;
  errors' dropFn is honk_err_free now, also chan error's). `wrap` makes a
  node holding the inner error (Unwrap); std/errors: `From[T errorValue](own
  v)` (native from_value keeps v as an owned any), `As[T clonable](err)`
  (the native `values` calls a yield closure on each held value along the
  chain: code(env, ptr iface)), `Unwrap` (native). fmt.Errorf's `%w`
  (printf.hk: Errorf only, an error argument; runtime: formats
  as %v; `wrapIndexes` finds their arguments, the error_from native wraps
  clones of them: the first as the node's inner error, the others in
  `more` nodes, a sibling list; `honk_err_walk` visits them depth first;
  Unwrap is error.No for several). `errors.Join` (Honk over the same
  native, key std/errors.from_args). examples/error_join. Errors without a chain cost what they did (a null field; words 5,
  size 40). examples/error_data.
- **Method values** (2026-11-26, user's call; Go's): `x.M` named without a
  call, x a path and M a method (interfaces too), is the closure
  `func(.a1 P1, ...) R { return x.M(.a1, ...) }` (methodval.hk: a simple
  statement (let, return, expression, multi-assign) holding one is rebuilt
  by `syntax.RenumberStmtReplacing` with the literals in place, stored in
  Info.Ranges and checked instead; own.hk/verify.hk/gen read Ranges for
  those statements too (`isSimpleStmt`, stmtId)), so it borrows x, or owns
  it when kept. `c.methodNames` (every declared method name) filters
  selectors before the receiver is typed (`methodSigOf`, errors dropped).
  Refused with a hint: non-path receivers, variadic methods (literals cannot
  be variadic). examples/method_values.
- **Struct literals name their fields** (2026-11-26, user's call): `[]Point{{1,
  2}}` stays an error (no positional struct literals, elided or not).
- **Struct embedding** (2026-11-26, user's call; Go's): a field written as
  a type alone (`Logger`, `log.Logger`, `Stack[int]`; parser `embeddedName`,
  `Field.Embedded`, Named.Embedded; `*T` refused) is named after the type.
  Methods: embed.hk `promoteNamed` (after signatures; instances in instType)
  makes a wrapper per promoted method (`func (.s mode S) M(.a1 ...) R { return
  .s.Field.M(...) }`, stored as an instance: funcLoc Idx < 0, instQueue), so
  calls, method values, interfaces and descriptors are unchanged; depth by
  `promoDepth`, ties in `promoAmbig` (error at use), outer names hide.
  Fields: `promoStmt` rewrites `s.f` to `s.Field.f` before a statement is
  checked (any statement's own expressions: let/assign/return/expr, if
  chains, for headers, match subjects/patterns, select arms; Info.Ranges,
  own/verify/gen and stmtReturns/stmtBreaks follow it, a rewritten match
  keeps matchFull); the subject is typed with `c.probing` (expr.hk types a
  promoted field only then; otherwise it names the path); filter
  `c.promoFields`. `embedded(f)`: a builtin constant in fields walks; json
  encodeMembers/decodeMember flatten untagged embedded structs. honk fmt:
  embedded lines take no part in field alignment. examples/embedding.
- **Freestanding programs, first light** (2026-11-27, bare-metal plan P3):
  honk.mod `platform <dir> [arch]` (load/mod.hk accepts it; `load.PlatformOf`
  also reads $HONK_PLATFORM/$HONK_PLATFORM_ARCH: any program on a board)
  loads the board module, trusted (Program.Platform, Checker.platformMod:
  asm there may use system instructions: hlt, msr, svc, dc, tlbi...). `-os
  none` (implied): Gen.platformSetup finds the board's alloc/realloc/free/
  write/exit (+ now/sleep/random) by signature; the runtime's sys section,
  honk_sys_write, time and random call them (gnatives runtime():
  freestandingSys, freestandingMemIR with memcpy/memmove/memset/memcmp/strlen,
  freestandingOSIR: os write/close through sys, no-op goroutine hooks); the
  hosted parts (os, sched, exec, net, signals, fuzz) are left out; no
  traces; thread_local globals become plain; `honk_start` replaces C main
  and `startAsm` writes _start (.text.boot: stack at __stack_top, CPACR FP
  on, .bss zeroed). main.hk `clangFreestanding`: aarch64-none-elf,
  -ffreestanding -nostdlib -mstrict-align, ld.lld + the board's link.ld,
  --gc-sections. std/volatile: Load/Store 8-64 (volatile), Copy, Fill
  (natives). `export` is not needed for first light (the backend writes
  _start; the board's functions are found by name): it comes with P5.
  examples/bare_virt (board: PL011 UART, semihosting exit, size-class free
  lists; a `qemu` marker file: the suite runs it through scripts/qemu-virt.sh,
  skipped without QEMU); scripts/bare.py: every example on that board: 91
  run with Go-identical output, 65 need hosted services, 11 skipped.
- **Floats without libc** (2026-11-27, bare-metal plan P2): std/internal/fp
  is Go 1.27's internal/strconv ported (uscale.go's unrounded scaling for
  shortest and fixed widths and for parsing, ftoa.go's fmtEFG/fmtB/fmtX,
  decimal.go's multiprecision decimal for long precisions and long inputs,
  atof.go's readFloat/special/atofHex/exact paths; pow10.hk = pow10tab.go
  as two [696]u64 constants). Loaded into every program (load.hk, like
  internal/trace), compiled when used: `fp.Value(f, bitSize)` is str(x)/%v
  (Gen.fpValue, `floatText` in gbuiltins/giface; the snprintf/strtod/strtof
  runtime code and the strconv.strtod/formatFloat natives are gone).
  strconv: FormatFloat/ParseFloat over fp, FormatFloat32/ParseFloat32 added;
  fmt formats an f32 with 32-bit digits (Go's %g of float32(0.1) is 0.1).
  Checked against Go on 1M values x every format + parsing (16.7M results,
  identical); str(x) ~30x faster, format+parse 4.4x.
- **The sys seam** (2026-11-27, bare-metal plan P1, user's go): the runtime
  and the generated code reach the platform's core services only through
  `honk_sys_` IR functions: memory (`honk_sys_calloc/realloc/free`, irtext's
  sys section; 75 free, 5 realloc, 2 calloc call sites switched), output
  (`honk_sys_write`, was honk_write), termination (`honk_sys_exit`,
  `honk_sys_exit_now`), time (`honk_sys_wall_ns/mono_ns/sleep_ns`, were
  honk_wall_ns/honk_mono_raw/honk_sleep_ns, per OS) and randomness
  (`honk_sys_random(ptr, n)`, the per-OS part of crypto/rand.fill). Hosted:
  libc/OS calls, the small ones alwaysinline: .text unchanged (only
  .debug_info grows by the inlined frames). P3 lets a board package provide
  them (`export`); threads, files, sockets, processes, signals and traces stay
  hosted services.
- **No int, no byte** (2026-11-26, user's call, from the bare-metal plan's
  D3): every integer type names its width. `int` and `byte` are errors naming
  the replacement (resolveNamedType; retiredBuiltin for `int(x)`/`byte(x)`);
  they were already the same types as i64/u8 (TInt, TU8), so nothing changed
  meaning: TInt prints `i64`, the untyped constant type prints `untyped
  integer`; lengths, indexes and untyped constants are i64; constant
  parameters are `[N i64]` (isConstParam). The repository was renamed by
  token (identifiers only, not strings, comments or asm text; methods named
  int kept: gob's Decoder.int), comments after. gob still names i64 Go's
  `int` (and reads Go's `int64` as it). Generators (progen, matrices,
  gen_simd, InterpGen.lean) emit i64/u8.
- **Shared variant names** (2026-11-03): enums of one module may share a
  variant name; the module scope then holds a placeholder (`variantSets`),
  resolved at each use by `variantFor` (the expected type `c.want`, or an is
  subject's type) and recorded as the real variant in Uses/Sels, so later
  passes see no difference; `Shape.Circle`, `mod.Shape.Circle`,
  `Maybe.None[T]` and `x is Shape.Circle(r)` name one through its enum
  (`enumVariants`, `qualifiedVariant`); in is tests and match patterns
  too, `x is mod.Enum.Variant(..)` (2026-11-18: `IsExpr.Enum`; it did
  not parse).
- **Defined types** (2026-11-12, user's call, for time.Duration): `type
  Duration int` (contextual word at top level; `syntax.TypeDecl`,
  `File.Types`), over any basic type but error. Rules about strings,
  floats, bools and runes compare the base: `ts.u(t)` (`TypeInfo.Base`)
  wraps every `== TString`-style test in the compiler (132 sites, by
  script). `c.loose` (built-in arguments, if/for conditions, && and ||)
  lets a defined type pass for its base; elsewhere identity holds.
  Conversions: numeric bases through the base's conversion, string/bool
  through `.same` (moved when own, else cloned), `bool(x)` added. A basic TypeInfo copied
  from the base (`newDefined`: IsInt, Int, `Defined`, Named → a Named of
  kind NDefined holding methods), so arithmetic, overflow checks, map
  keys and codegen are the integer's; identity is its own (`d + n` is
  mismatched). `methodsOf(t)` finds its methods (method calls,
  signatures, implements, stringMethod, descriptors); no drop/clone.
  `Duration(x)` = the integer conversion typed as the call's result
  (`definedConversion`; gbuiltins returns ci.Results), also in constants
  (constExprOK, evalConvert reads the call's result type); a constant
  of a defined type keeps it (gexpr `constTypeOf`). `time.Duration` is
  one (2026-11-12): Sleep/Since/Until/Sub/Add/ParseDuration, Duration's
  String (was DurationString) and Go's Seconds/Milliseconds/...; std's
  APIs take it (net/tls DialTimeout, http timeouts, context.WithTimeout,
  flag's Duration, quic.Dial, Listener.Poll, IdleTimeout).
- **Enums** are tagged unions; `v is Variant(a, b)` tests and binds (bindings
  are borrows: read, or mut if the subject is mutable; own bindings
  `is V(own a)` were removed 2026-11-25: take(mut a)). An `is` chain of two or more tests must cover every variant
  or end in `else`; a single `if x is V(...)` is a plain condition and
  needs no else (relaxed 2026-10-30).
- **Built-in function names** (2026-11-11) are in the universe scope:
  a module may declare `copy`, `take`, `get`... (addDecl no longer
  refuses them; calls resolve a symbol first, the built-in otherwise).
  Built-in type names stay reserved.
- **Boxes** (decided 2026-10-30): `unbox(own p) T` consumes a `*T` and
  moves its value out (a never-used box gives a zero T); a `*T` (or `**T`)
  argument for a read or mut `T` parameter (or an interface T implements)
  is borrowed through the box, like `.`/`is`/method calls (`Info.DerefArgs`;
  not for own parameters).
- **Parameter modes**: read borrow by default, `mut T`, `own T`. Call sites
  repeat `mut x`; a move into an own parameter is not marked (2026-11-25).
  Borrows are second-class: parameters and local bindings, never stored,
  returned, sent or passed own.
- **Local borrows** (decided 2026-10-30): `let t = place` of a non-copy
  field/element (not a direct variable) borrows it read-only to the end of
  the block; `let t = mut place` borrows mutably (place must be mutable;
  parser: `LetStmt.MutBorrow`); a borrow can't be `let mut`. Recorded in
  `Info.LetBorrows`; the backend binds the name to the place's address.
  Soundness (own.hk `OLock`): a borrow (let borrow or `is` binding) whose
  base changes (assigned, moved, passed mut; resolved through other borrows,
  so changes made through a borrow count for its base) is invalidated in
  OState like a move; using it afterwards is an error (flow-sensitive: only
  uses after the change). Reads and non-overlapping changes are fine. This
  also fixed is-bindings, which used to dangle after reassigning the subject.
- **Partial moves** (decided 2026-10-30): a field (of fields) of an owned
  local, with no drop method on the way and no element/pointer, moves out
  in consuming positions (own args, struct literal fields, return,
  assigned values); `let n = p.name` is a borrow instead. Tracked per path
  in `OState.pm`; the whole value is unusable until the field is assigned
  again. The backend zeroes the moved field (`Info.PartialMoves`), so the
  normal drop of the rest is correct.
  One `mut` borrow or many read borrows per call (overlapping fields count);
  copy-type values in read mode are copies, not borrows (`add(mut c, c.n)`).
  **Soundness audit** (2026-11-12, user's call; `scripts/ownmatrix.py`
  checks 1262 generated programs, borrow form x change x use order x
  control flow, run by ci-local's linux job): a call's borrows are
  compared by the storage they reach (`resolve`: a borrow of xs[0] and
  `mut xs` conflict); a closure argument, or the closure called, borrows
  its captures for the call (`oclosureArg`: mut those in MutCaptures,
  which now include what the closures it calls change, `noteMutVia`);
  an own literal argument moves its captures (`oownLitArg`); an own
  literal capturing a borrow is an error (it was a double free: the
  check required `tracked`, never true for borrows); each argument's
  borrow is a temporary lock (`otempLocks`, syms -2, -3...) so a later
  argument changing it is an error when that frees it (`stablePath`:
  not for a variable's own struct fields unless moved: `g.emit(g.t())`
  stays legal); `m.get` borrows lock `m[*]`. Found one latent case in
  the compiler (generics.hk appended to c.ts.named[i] while c.ts.slice
  grew the table).
  **Distinct elements by a run-time check** (2026-11-19, user's call:
  usability without unsoundness): constant indexes are compared by
  value, named constants too (`Info.IndexVals`, `noteIndexConst`
  resolving through Uses, so a local shadowing a constant is a
  variable); two borrowed arguments of one call over the same variable
  that conflict only through an index, one of the two not constant
  (`swap(mut xs[i], mut xs[j])`, receivers too, through fields or a let
  borrow), are accepted when every argument is pure (`pureExpr`: no
  call, nothing runs): check/distinct.hk `distinctPlan` (from ocall)
  groups them, rewrites each one's index segment to `[#g:n]`
  (`Info.DistPaths`, read by placeOf; pathsOverlap: two members of a
  group never overlap, otherwise like `[*]`) and records the pairs
  (`Info.DistChecks`); the backend compares the indexes before the call
  (`g.call`: panic "xs[i] and xs[j] are the same element, borrowed
  twice by one call"). Views, a slice vs its element, different
  variables and impure indexes stay errors (a hint names the fix).
  Verify.lean: `Seg.chk g n` with the same overlap rule (the proofs
  were generic in segMatch: only segMatch_comm/segMatch_self changed).
  scripts/callmatrix.py (verify.sh, ci-local, nightly): 14 argument
  forms paired both ways against its own oracle, callees that free what
  an alias would reach, ASan runs with equal/different indexes; a
  compiler without the backend's comparison fails it (53 ASan reports).
- **`*T` zero value is lazy**: no allocation until first use (null until then;
  a never-used box still drops a zero T).
  `derefBox` installs the box by compare-and-swap on an acquire load
  (2026-11-12, audit: a read allocated and stored too, and rc.read's
  readers run at once; the loser frees its box).
- **Closures** (decided 2026-10-30): `func(params) results { body }` borrows its
  captures (read, or mut if it changes them): second-class (call, pass, let;
  not store/return/send/own); `own func` moves non-copy captures in (copy
  types copied): a first-class value. Function-typed read params are borrows
  too (can't be stored; take `own`); `go` needs own functions. Checker:
  `funcLit` (captures = Uses in the literal's node-id range Id..End of
  outer locals), `Info.Captures`/`MutCaptures`; own.hk: borrowing closures
  lock their captures, calls invalidate other borrows of mut captures, no
  moving captures out. Backend (gclosure.hk): `%fn = { code, env }`, code takes
  env first; named functions via `.fv` thunks with null env; own env on the
  heap `{ refs, drop, clone, captures }` (`honk_fn_release` frees it);
  borrowing env on the stack holding pointers (no clone).
  **Function values move** (2026-11-03; they were copy types sharing a
  counted env, which let two goroutines race on an own closure's
  captures): `clone(f)` = `honk_fn_clone`, a new env from the literal's
  `envClone` helper (captures cloned). Since 2026-11-11 an own literal
  must keep clonable captures only (funcLit; error at the literal),
  except one started at once by go (`c.goLits`), so clone(f) cannot fail. Cloning a function value that
  may borrow (a borrowing closure, a func-typed read param) is an error
  (`ocloneFunc` in own.hk). Naming a function is a new value each time
  (`move` returns it as is).
- **Generics** (decided 2026-10-30, Go-style, monomorphized): type params on funcs,
  structs and enums (`[T any]`, `[K, V comparable]`; constraints any copy comparable
  ordered number clonable or an interface); inference by unifying param types
  with arg types (`unifyType`), explicit `f[T]`/`EInst`. generics.hk: an instance
  is a `syntax.Renumber`ed copy of the template (fresh node ids) checked with
  `c.binds` (type param → type), stored in `c.insts` (`funcLoc` Idx < 0,
  `declOf`); templates are checked via archetype instances (opaque named types,
  Decl -1, for any/copy/comparable/interfaces; int+string for ordered, int+float
  for number). Generic structs: `genTypes` symbols, `instType` makes a Named per
  type-argument list (key without archetype flag) and instantiates its methods
  (receiver `Stack[T]` names the params). The backend compiles instances on
  first use (like std). Generic enums (2026-10-31) share `genTypes`/`instType`
  (`GenType.Kind`); their variant symbols have `VNamed -1` (`genVariantOf` →
  enum symbol) and each use finds its instance (`variantInst`): explicit
  `None[int]`/`Some[u8](7)`, else the expected type (`c.hint`, set by
  valueOf/checkArg/`==` right operand/`new`, becomes `c.want` for one
  `expr`), else unification with the payload's types; `is` takes the
  subject's instance (`instOf`). Values are recorded in `Info.GenVariants`
  (ident/selector/index id → VRef), calls in CallInfo.
- **Methods** Go-style: `func (c mut Counter) inc()`; calling a mut method
  needs `let mut`. `drop` (`func (x mut T) drop()`) runs automatically and
  can't be called; a type with `drop` isn't copy and isn't clonable unless it
  defines `func (x T) clone() T`.
- **Errors** Go-style values. `let v, ?err = f()` checks and returns early;
  a handler `?err { return wrap(own err, "ctx") }` applies to the rest of its
  block; handlers must return. `func main() error` prints `error: msg`, exit 1.
  **Sentinel errors**: `let ErrX = error("...")` constants have an identity;
  `wrap` keeps it; `errors.Is(err, ErrX)` tests it (ErrVal.Kinds). `==` on
  errors still only compares with error.No. Sentinels are shared, never moved.
  **No nil** (2026-11-12, user's call: no nil or null in the language):
  `error.No` is the no-error value (parser: `error . No` → the old
  ENil node; error is a reserved type name), prints `error.No`; an
  empty interface prints `<empty>` (`rc(<empty>)` for a zero rc);
  `nil` stays reserved and is an error naming error.No. The ports'
  expected outputs now differ from Go's there.
- **Maps**: `m.has(k)`, `m.get(k)`, `m.set(k, v)`,
  `m.del(k)`, `m.keys()`; `len(m)`. No `m[k]`. Keys (2026-10-31): integers,
  bool, rune, string, and structs/enums/arrays made of those (no floats, so ==
  is bit equality); checked after all types resolve (`checkMapKeys`).
  Backend: a struct or payload enum key (`encodedKey`) is stored as
  `{ %str enc, V, K }`: the runtime hashes/compares `enc` (`keyEncFn`:
  scalar bytes, string = len + bytes, enum = tag + variant fields) as a
  string key; K is kept for keys()/formatting.
  **Borrowing get** (2026-11-11, zero cost): `let v, ok = m.get(k)` with
  a move-type V and the map a place binds v to the entry (`GetBorrows`,
  set by letStmt through `c.getLet` and mapMethod; own.hk locks the map
  for v; gen `mapBorrow`: phi of the entry's value address and a zeroed
  slot). Owned copies are m.getClone since 2026-11-20 (see below).
- **f64** (2026-11-12, user's call: one numeric family i*/u*/f32/f64):
  the 64-bit float is `f64` (`TFloat`, printed f64); `float` is gone
  (`resolveNamedType` and the conversion name the replacement).
- **f32** (2026-11-04): a 32-bit float (`TF32`, LLVM `float`); float
  literals are untyped (`TUntypedFloat`, default f64, assignable to
  f64/f32, untyped int + untyped float = untyped float; `int(2.5)`
  converts the constant as a float). Constants of f32 are `CVal.F32`,
  rounded per operation by `roundF32` (bit arithmetic: the compiler
  cannot use f32 until the seed has it). `f32(x)` = fptrunc/sitofp,
  `f64(x)` = fpext; to integers through double (convertInt).
  Formatting: `honk_f32_str` (shortest digits that strtof reads back;
  checked against Go's float32 on 1500 values). Ordered, a number, not a
  map key, no struct ordering (like float). FFI: a C float; SysV packs
  two in an eightbyte as `<2 x float>`, arm64 HFAs of floats are
  `[N x float]`, varargs promote to double.
- **Integers**: i8..i64, u8..u64 (no int, no byte since 2026-11-26), no implicit
  conversions, shifts never overflow, division truncates. Untyped constants
  are folded before range checks (`i8(-128)` is fine).
- **Overflow is defined: it panics** (exit 2): `+ - * / %`, unary `-`,
  `MIN / -1`, and conversions (`u8(300)`, float→int out of range, NaN/Inf).
  Constant overflow is a compile error. Wrapping is explicit: built-ins
  `wrapAdd/wrapSub/wrapMul(a, b)` (same int type; an untyped constant
  takes the other's type); no wrapping operators (decided).
- **`*T` cycles must pass through an enum** (decided, even with lazy zero
  pointers): `struct Node { next *Node }` is rejected.
- `rune` type; `s[i]` is a byte; `for i, r in s`; `unicode/utf8`.
- **Built-ins trimmed** (2026-11-12, user's call: coherence): `concat`,
  `substr`, `bytes`, `wrap_add/sub/mul` are gone (`a + b`, views
  `s[i:j]`/`clone(s[i:j])`, a `[]u8(s)` conversion (parser: `.bytes`,
  also in argument position), `wrapAdd/Sub/Mul`); `format`, `index`,
  `str_base`, `wrap`, `decode_rune`, `append_rune` are std-internal
  primitives (`stdPrimitive`: fmt imports the modules that use format)
  behind `fmt.Sprintf` (a literal template goes to the format built-in
  as `.format`: checked and inline), `strings.Index`,
  `strconv.FormatInt/FormatUint`, `errors.Wrap`, `std/unicode/utf8`
  (Go's DecodeRuneInString...); range loops over strings use
  `.decode_rune`. Using one outside std is an error naming the
  replacement (`retiredBuiltin`).
- **Output is `fmt`** (decided): programs use `fmt.Println/Print/Printf/
  Fprintln...`; the built-ins `print`/`eprint` exist only inside std
  modules (compile error elsewhere). `panic(msg string)` (2026-11-04
  in std, 2026-11-11 everywhere: user's call; `@honk_panic` +
  unreachable, ends a block for return checking; rand's bad bounds. big's division by zero still divides by
  zero: the compiler imports math/big, so it waits for the next seed). `parse_int` is gone: `strconv.Atoi`,
  `strconv.ParseInt(s, 0)`. The backend compiles std functions only
  when referenced (`stdQueue`).
- Formatting: `str`, `fmt.Sprintf("%v", ...)`. **Go's verbs**
  (2026-11-19, user's call: "golang style format, more explicit"; they
  replaced `{}` templates): %v %d %s %q %x %X %o %b %c %U %e %E %f %F %g
  %G %t, flags + - # 0 space, width/precision (numbers or *), %%.
  std/fmt Sprintf formats at run time (`formatArg`, `fmtInteger`,
  `fmtFloat` over strconv.FormatFloat, `fmtText`; %v = Println's text,
  so 2.0 stays 2.0); no %T/%p/%w/%[n]; bad/missing/extra arguments show
  values without type names. A literal template is checked
  (check/printf.hk `checkPrintf`, from variadicCall, for callees whose
  name ends in f with `string, ...any` last: go vet's rule; C functions
  excluded): each verb fits its argument's type (defined types take %v/%s
  only), counts match. Bare-%v literal Sprintf templates are built inline
  (`plainV`, call.hk → .format → appendTemplate), the rest call
  fmt.Sprintf. A literal template with {} + arguments + no verb is an
  error for now (`oldLooking`). The 1031 templates of the repository were
  converted by script (three-phase bootstrap; seed regenerated). Every value formats, the same way
  as `fmt.Println` (decided 2026-11-03): a top-level `String() string`
  method is called (`stringMethod` in gbuiltins.hk), else `textFn`
  (slices `[1 2]`, maps `map["a":1]`, `&v`, interfaces, `chan`, `func`).
  `string(r)` is gone (error pointing to `str(r)`); `string` converts
  `[]u8` only. Floats: shortest round-trip, always with `.`
  or an exponent (`2.0`, `1e+21`, `NaN`, `+Inf`). Structs print as
  `Point{x: 1, y: 2}`, enums as `Circle(1.5)` / `Empty` (module-qualified
  outside main); nested strings and runes are quoted.
- **Equality**: `==` on scalars, funcs, rc/weak handles (identity), and
  structs/enums/arrays whose fields are all comparable (field by field;
  variant, then payload). No `==` on chans, slices, maps, `*T`, interfaces. Floats are IEEE
  (NaN != NaN). Errors compare only with error.No, so an error field blocks `==`.
  **Ordering** (2026-11-03): `< <= > >=` on structs/enums made of
  integers, runes and strings (no floats: NaN breaks sort's order; no
  bools), field by field, enums by variant index then payload
  (`ts.unordered`, `cmpFn` in gtypes.hk: -1/0/1); they satisfy `ordered`.
- **Modules**: `honk.mod` at the root; one directory = one module; all files in
  a directory must declare the same module name, matching the directory's last
  segment; imports are root-relative paths (`import "util/text"`, alias
  `import t "util/text"`); exports by capitalization. `honk run <dir>`.
  **Modules from elsewhere** (2026-11-16, decision 2, user's call: git
  require + honk.sum + cache + vendoring, no registry): load/mod.hk
  (ParseMod/FormatMod, `require <path> <version> [// indirect]`,
  semver tags, `IsDepPath`: first segment has a dot, `TreeHash` = Go's
  dirhash h1 idea, honk.sum "path version hash", ModCache =
  $HONK_MODCACHE or ~/.cache/honk/mod/<path>@<version>); the loader
  (`readMod`) takes vendor/<path> when vendor/modules.txt lists the same
  versions, else the cache, requiring a honk.sum entry (never
  downloads); a dotted import resolves to the longest required prefix
  (`ownerOf`), a plain import inside a required module to that module's
  own directory (path rewritten to the full one), its name checked
  against the import path's last segment, its files shown
  path@version/...; the first use of a module checks its own honk.mod's
  requirements against the root's (`depCheck`), and a required module
  importing another must require it in its own honk.mod (2026-11-18,
  `depReqs`: the root's selection alone let it use what it never declared).
  **replace** (2026-11-18, user's call, Go's form): `replace <path> =>
  <dir>` in the root's honk.mod (`ModFile.Replaces`, `ReplaceDir`): a
  required module read from a local directory with its own honk.mod, no
  honk.sum entry; get's selection reads its requirements there, download/
  verify skip it, vendor copies it (vendor/ then wins); files shown at
  their directory. A dependency's replace lines are ignored.
  `honk mod tidy`: the modules providing the project's imports (every
  .hk under the root, tests too) are direct, selection adds the rest at no
  lower version than honk.mod had; others leave honk.mod and honk.sum. The root honk.mod lists
  the whole build (Go 1.17's pruned graph), so loading does no version
  selection. mod.hk (main): `honk get path[@version|@latest]` (git clone
  --depth 1 --branch over $HONK_GITBASE, default https://; minimal
  version selection over the graph; rewrites honk.mod, direct first,
  then // indirect), `honk mod download|verify|vendor`. Trust: a module
  from elsewhere only via the trusted file; only the root's link lines.
  `os.RemoveAll` added. examples/deps (vendored), scripts/deps-test.sh
  (local git repos: selection, @latest, vendor, verify, moved tags...;
  nightly).
- **Concurrency**: `p.Go(f(args))` on a `thread.Pool` the program made, or
  `thread.Spawn(f(args))` (an OS thread; args must be copy types or `own`); `chan T`
  (copy handle), `make(chan T, n)`, `send`, `recv` → `(T, bool)`, `close`,
  `select { let v, ok = recv(ch) {..}  send(ch, own v) {..}  else {..} }`.
  `p.Go(f())` where f returns `error` yields a `chan error` (unused → compile error).
  Goroutines run M:N on their pool's threads (see Goroutines natively), have
  ids (main is 1), and a watchdog (`-max-run`) warns about any that runs too
  long without blocking. Channel handles are reference-counted: dropping the
  last one drops the values still buffered (the one hidden cost of a copy;
  documented as such). When main ends (or panics) the others
  are stopped at their next loop iteration, call or channel wait and unwind,
  running their drops; `Run` returns after that. A goroutine blocked inside
  a native call (stdin read) is abandoned instead.
- **Temporaries** (unnamed values: call results used as read arguments,
  `f().x` subjects, `==` operands) are dropped when their statement ends; a
  `for` condition's at the end of each iteration. A field moved out of a
  temporary (`let b = pair().b`) is not dropped with it. (2026-11-17,
  found by the interpreter's drops) A copy field moves nothing (gexpr
  `move`: the temporary is dropped whole, by its drop method: it was
  skipped), and moving a field out of a temporary whose path has a drop
  method is an error (own.hk `tempFieldOf` + noDropOnPath). return/break/
  continue drop in nesting order (`dropJump`: each temporary records
  `cvar.depth`, the scopes nested in its statement go first), as the
  normal path does; they dropped all temporaries, then the scopes.
  A match subject's temporaries live through the arms (gen `matchBlock`:
  the expansion's `let .m` keeps them pending, dropped after the arms,
  before .m; they were dropped before the arms); match.hk copies a
  non-copy field of a temporary whose path has a drop method into .m
  (`clone`). isMatchStart accepts a subject starting with - ! ^ * when a
  `{` follows on the line (`match -x {` read as a subtraction).
  Containers drop their elements last first (2026-11-18, user's call:
  one rule): arrays (dropFn's KArray loop counts down) and maps
  (`eachEntryBack`: last inserted first), like slices, fields, payloads
  and locals; arrays and maps went first first.
- **honk check -verify** (2026-11-18, phase 3 step 2): check/verify.hk
  writes each function as ownership events (use/move/change/assign/let/
  borrow, a call's args, closures, block/if/loop/choice/fnlit, jumps;
  symbols `<id>o|r|c`, paths as placeOf's), a walk apart from own.hk
  that judges nothing; proof/HonkProof/Verify.lean (exe honkverify,
  VerifyMain.lean) judges them with the fragments' rules (not yet
  proven: step 3). It found two own.hk holes, fixed: orestore matched
  moved fields by string prefix (p.a restored p.ab), and canMoveField
  let a closure body move a field out of a capture. Views too: calls
  name their callee, args their index and view-ness, `native`/`impl`
  facts; Verify.lean finds the growing []T parameters as a fixed point
  from the events (not from views.hk's records). modeldiff.py and
  ownmatrix.py compare it too when HONK_VERIFIER is set.
  Verify.lean's checker is total (fuel, paths as segment lists) for
  step 3's proof. Constant indexes are written by value in placeOf
  (strconv.ParseInt base 0): by spelling, a borrow of xs[1] survived
  xs[0x1] = v (a use after free; errors/index_spelling).
  Step 3 milestone 1 (2026-11-18): proof/HonkProof/VerifySound.lean,
  `checkFn_sound` against Verify.lean's own functions: moves, blocks,
  branches, loops with unlabeled jumps never fault on a big-step machine
  of owned/moved variables (Approx invariant, loopFix's final pass a
  fixed point). Milestone 2: labeled jumps, partial moves. Milestone 3
  (2026-11-19): borrows: the machine keeps the checker's locks (scoped:
  blocks, and a loop's condition/body/post, end theirs) and a validity
  bit per binding, cleared when a place strictly above its target
  changes (`kill`; `[*]` matches any index); reading through a cleared
  binding is the fault, and `approx_kill` shows the checker invalidates
  it too. Verify.lean: `borrow` now reads its place itself, and `scope`
  restores the entry locks (was take k: same result); verdicts
  unchanged. Milestone 4 (2026-11-19): calls and closures: the machine
  mirrors the checker's temporary count and call frames too (`Own.sh =
  Ctx.sh`); an argument's borrow is a temporary lock (mut: the callee's
  change kills what lies below), the callee faults on a lock left
  dangling over storage that went (not stored in place, or moved away),
  on a mut argument strictly above another's place, or on owning what
  another argument borrows; argclo locks captures, capchange/capmove
  kill below the capture, a fnlit whose body can fault (run with its
  captures alive) is the fault. Loop conditions/post may hold calls
  (`FlatL`). Verify.lean: `scope` also restores temp and calls,
  `movedOut` drops the kind test; verdicts unchanged. Milestone 5:
  views (proof/HonkProof/VerifyViews.lean): an accepted summary, read
  as a fragment 10 program over (function, param) pairs (Views.lean
  generalized: ProgOf N), is closed and views go where nothing grows,
  so main_sound_of applies (`checkViews_sound`); checkViews now refuses
  a non-closed fixed point (honkverify prints unattached errors).
  Milestone 6 (2026-11-19): selects (the machine runs any one arm,
  the checker merges all: `choices_arm`); every event kind the IR
  writes is now in SimpleE (loop conditions/post statements stay
  jump-free, as their syntax is).
  VerifySimple.lean decides SimpleL (`simpleL_ok`); honkverify counts
  the functions outside it ("N outside checkFn_sound") and verify.sh
  requires 0: all 63323 are inside.
- **asm**: `asm(in x: "rdi", out r: "rax", clobber "rdx") {` then verbatim
  text up to a line holding only `}`. Parsed and checked (trusted module,
  scalar locals, `out` needs `let mut`, registers per target). Compiled
  (2026-10-31, `asmStmt` in gen.hk) to one LLVM inline-asm call: `in` =
  `{reg}` inputs, `out` = `={reg}` outputs stored back (several: a
  struct), `clobber` = `~{reg}`, plus `~{memory}` (and the flags on
  x86-64); Intel syntax on x86-64 (`inteldialect`); bool travels as a
  byte; `$` in the text is doubled. The ownership pass reads `in`
  operands and treats `out` ones as assignments (borrows of them are
  invalidated). The text is checked (2026-11-03, check/asm.hk, no
  opt-out): registers named (any alias: `asmCanon`) must be declared,
  registers written (first operand by rule, implicit ones by table) must
  be out/clobber, rsp/rbp/rip and sp/x29/x30/x18 are reserved, no
  stack/calls/syscalls/directives, jumps only to labels of the block;
  arm64 adds `~{cc}`. **Memory** (2026-11-05, user's call: for
  AES-NI/SHA-NI-class code): `in x` of a string/[]T/[N]T of plain
  values (`asmMemType`: ffiPlain elements) passes its data address (a
  `ptr` input: an array's own address, a slice's/string's field 0), `mut
  x: "reg"` (parser: keyword `mut` as an operand kind) the same, writable
  (x mutable, not a string; own.hk: read + ochange, like a mut arg).
  Memory operands must have exactly one such base register (`asmMemory`
  in asm.hk; index registers declared as usual, no segments/absolute),
  stores (first x86 operand unless noWrite; arm64 str/stp/st1...) need a
  mut base; arm64 allows plain ldr*/ldur*/ldp/ld1-4 and stores, no
  writeback, no literal loads, lists without ranges. Bounds are the
  text's business. Named labels get `${:uid}` (asmText in gen.hk:
  inlining copies blocks; Intel syntax reads `1b` as binary). Trusted modules are listed in a
  `trusted` file at the root (root-relative paths, `.` for the root dir).
  `_amd64.hk` / `_arm64.hk` files are loaded only for that target
  (`-arch`, default host). No pluggable allocators (decided).
- Struct literals in `if`/`for`/`match` headers (2026-11-11: no more
  parentheses): `Name {` there is a literal when `{` is followed by
  `field:` (not a label's `for`) or by `} {` (`looksLikeStructLit`; match
  patterns check the same in `isPatternShape`). Generic `Name[T] {` too
  (2026-11-17, found by the interpreter: it was parsed as a block).
- **Backend** (`honk build`): emits LLVM IR text directly (no C), compiled by
  clang (`-cc`, `$HONK_CC`, else `clang` on PATH); on Windows it targets
  `x86_64-w64-windows-gnu` (MinGW), so no VS environment is needed; the
  main thread reserves 64 MB of stack there (`-Wl,--stack`; MinGW's 1 MB
  default overflowed json_port's 10000-deep input). Files
  (`check/`): `gen.hk` (Generate, functions, statements, scopes, drops),
  `gexpr.hk` (expressions, calls), `gbuiltins.hk` (built-ins, formatting),
  `gtypes.hk` (layouts, drop/clone helpers, eq helpers), `giface.hk`
  (interfaces, text fns), `gsched.hk` (go, chans, select, stopCheck),
  `gnatives.hk` (native bodies that depend on the program, runtime assembly
  per OS), `consts.hk` (constant values), `irtext.hk` (the runtime in IR
  over libc: calloc/realloc/free/memcmp/write/exit, snprintf/strtod for
  floats, os, time, sched, exec; fixed native bodies; Unicode tables;
  generated once from Go, now edited by hand; raw strings). Supported: integers (overflow
  panics), bool, rune, floats (formatting: shortest round-trip via
  snprintf+strtod, Go's %v rule), strings (shared, counted: cap 0 = static literal),
  errors (null ptr = error.No) with ?err and handlers, structs, enums with is,
  == and formatting of both, []T, *T (null = zero, allocated on first use),
  maps (ptr to %maphdr, null = empty; insertion-ordered entries + open
  addressing index), interfaces (%iface {data, desc}; per-type descriptor
  with drop + method table of thunks; owned = boxed, borrowed = points to
  the caller's value), variadics, methods, function values, constants,
  moving fields out of temporaries, the built-ins. Errors are
  `%err = { %str msg, i64 kinds }`: one bit per sentinel constant of the
  program (max 64; `wrap` keeps them, `Errorf` ORs its error args'),
  `errors.Is` tests a common bit. **std natives** (`fixedNativeBody` in
  irtext.hk, `nativeBody` in gnatives.hk; the checker accepts the keys in
  `check/natives.hk`): a bodyless function compiles with an IR body over
  the runtime/libc: os (fds, args, env, exit, remove, mkdir, getwd, stat,
  read_dir, GOOS/GOARCH; stdin/out/err are never closed), math (LLVM
  intrinsics + libm), unicode (tables from Go's unicode over all code
  points), time, fmt
  (`str_value` via the type descriptor's text fn, `error_from`),
  strconv.strtod/formatFloat (snprintf; FormatFloat is Honk: 'x'/'X' is
  Go's fmtX ported, the other verbs call formatFloat), time.zone_offset/
  zone_name (localtime_r tm_gmtoff/tm_zone; Windows: _localtime64_s +
  _mkgmtime64, no name, before 1970 = 1970's offset), strings.Repeat.
  `Time.Format`/`String` are Go's appendFormat ported to Honk (civil
  dates by Hinnant's algorithm; all of Go's layout constants). std functions are
  compiled only when referenced; fmt is compiled from its Honk source.
  **Goroutines natively, M:N** (2026-10-31; gsched.hk + the sched runtime in
  irtext.hk): a goroutine is a coroutine with its own stack (64 MB
  reserved, committed as used, 16 KB guard; POSIX: mmap + a hand-written
  `honk_ctx_switch` in `module asm` per arch, `ctxIR` in gnatives.hk,
  x86-64 SysV / arm64, freed stacks cached (64); Windows: Fibers, which
  switch the TIB stack bounds and xmm6-15 themselves). Each pool has a run
  queue and worker threads (up to its limit, started lazily by
  `honk_pool_fill`; a worker loop switches to a goroutine and back); the
  main goroutine keeps the main thread (its park/sleep are a condition
  variable). One global lock, held across every switch. park/ready keep
  their meaning (park switches to the worker, ready enqueues). A monitor
  thread wakes sleepers (sleep = state 4 + `@honk_sleepers`) and marks
  goroutines that ran > 10 ms (`preempt`), which yield at their next
  stopCheck (`honk_should_stop`). A native call (read, exec) takes its
  thread out of the pool's count (`pool.native`) so another worker can
  start; a surplus worker retires (passing on queued work: a lost wakeup
  bug once). Goroutines migrate between their pool's threads, so per-
  goroutine state lives in the G record: `%fst` (frame depth, call
  position, frames ring of 64, stack limit; `honk_cur_fst`, noinline) and
  the unwinding depth; only `@honk_cur`/`@honk_wkp` are thread-locals, read
  in noinline functions (compilers cache TLS addresses across calls).
  Programs without `go` keep `%fst` in a thread-local. A `go` in a std
  module counts only when its function is compiled: `generate` then
  runs again with the stop checks on (`Gen.sawGo`; `goExprs` maps each
  go to whether it is in std), so importing os/exec (Start) or context
  costs nothing until used. Deadlock = every
  live goroutine parked. Memory: a parked goroutine costs ~4.6 KB (one 4 KB
  stack page, the record); stacks get MADV_NOHUGEPAGE, since
  with transparent huge pages = always a stack top could take 2 MB.
  Growable (copied) stacks were considered and dropped: they need precise
  stack maps for borrows (pointers into stacks) and would save ~2 KB. `go` builds a heap env + a per-site trampoline (read
  args are copies, dropped after the call; `chan error` result: cap 1,
  refs 2). Chans: ptr to `%chan` (refcount, ring buffer, recv/send queues
  of waiters; null = zero chan, blocks forever, close panics). Copying a
  value holding chans from a place retains them (`move` → cloneFn; chans
  need drop though copy: `plainCopy`). Stop: in programs with `go`,
  `stopCheck` after calls/chan ops/loop iterations unwinds like a return
  once main has returned (`@honk_shutdown` sets dead, wakes all, waits for
  all but those in a native read); a thread-local `@honk_unwinding` depth
  lets the drops run to completion (in the G record). `select`: runtime picks a random ready
  arm; send arms move a variable only if their arm runs. Watchdog
  (2026-10-31): `honk run -max-run d` (default 10s) passes HONK_MAX_RUN
  (ns) to the program; the monitor thread warns once per goroutine that
  runs longer without blocking (G.busy: set when a worker starts it,
  cleared by park/sleep/native, kept across preemption); only programs
  with the scheduler (goroutines) are watched. time.Sleep goes through
  `honk_sleep` (parks a goroutine; it used to block the thread).
  Not yet: nested-string quoting in
  formatted structs treats every valid rune >= U+00A0 as printable (Quote
  itself is exact). Every type's zero value is all-zero bits.
- **std gaps filled** (2026-11-19, user's call, before honk lsp):
  time.After/NewTimer (C, Reset)/NewTicker/Tick (a thread per ticker,
  dropping ticks C cannot take), Truncate/Round (Go's, from year 1) and
  Compare; os.Stat/Lstat with Size/Mode/ModTime (native `stat_info`:
  statx on Linux, stat$INODE64/stat on macOS, GetFileAttributesExW),
  FileMode (Go's bits, String), Mkdir, Chdir, Hostname, Getpid,
  UserHomeDir, File.Stat (by name), DirEntry.Info, os.Signal; std/log
  (package functions to stderr with LstdFlags, no setters: no global
  mutable state; Logger = a sync.Mutex[io.Writer] handle + prefix +
  flags; no Lshortfile); std/os/signal (check/gsignal.hk: handler counts
  + self-pipe, a watcher thread broadcasts a cond; Notify returns a
  Relay (thread per Notify, `wait(mask, last)`), Relay.Stop instead of
  signal.Stop(c): no chan ==; refcounts per signal restore SIG_DFL;
  NotifyContext, Ignore, Reset; Windows via SetConsoleCtrlHandler,
  untested). examples/os_info, log_basic, signals (skipped under wine).
  Then: crypto/sha1, crypto/md5, hash/crc32, hash/fnv (hash.Hash32/64),
  unicode/utf16 (halves as u16: a rune is never a surrogate), cmp,
  encoding/binary (Append* in place), encoding/csv (Go's reader/writer;
  errors are the sentinels wrapped with Go's text) — examples/ports_more
  = Go's output; testing T.Run (subtests reported under the parent),
  Helper, Cleanup, TempDir; http: a recorder mode of ResponseWriter
  (`rec`: NewRecorder, Result, Code, BodyBytes, Flushed), ServeMux.
  ServeHTTP, ServeFile/FileServer/StripPrefix (fs.hk: Go's redirects,
  index.html, listing, If-Modified-Since; no Range), mime.TypeByExtension
  (Go's built-in table); net/http/httptest (NewRecorder, NewRequest,
  NewServer on 127.0.0.1:0, Close by its Context) — examples/
  httptest_demo. fmt: %q/%s go into []string and [][]string.
- **compress** (2026-11-19, std gaps): std/compress/flate (inflate.hk:
  RFC 1951 from scratch, 9-bit fast table + puff-style slow path,
  RawBytes/AtEOF/Restart for containers; deflate.hk: hash chains with
  zlib's level table, one-step lazy matching, blocks fixed/dynamic/
  stored by size, length-limited codes by rescaling), compress/gzip
  (header fields, multistream), compress/zlib, hash/adler32. Writers own
  their io.Writer: Finish() gives it back; Compress/Decompress in
  memory. Go reads our streams and we read Go's (scratch checks), errors
  are Go's texts; examples/compress_port, fuzz FuzzFlate.
  std/compress/brotli (2026-11-19, user's call; Go has none): decode.hk
  = RFC 7932 whole (prefix codes simple/complex, block switches, context
  maps with inverse MTF, NPOSTFIX/NDIRECT, the static dictionary and its
  121 transforms: tables.hk generated from libbrotlicommon, the
  dictionary base64-decoded on its first reference; window kept as
  history), encode.hk = LZ77 (hash chains by quality, lazy from 5, the
  last distance first) into one block type per category and one literal
  tree, stored blocks when smaller; Writer/Reader as gzip's (Flush = an
  empty metadata block). Every stream /usr/bin/brotli makes (q0-11,
  windows 10-24) decodes; it reads every stream we make;
  examples/brotli_port, fuzz FuzzBrotli.
- **regexp** (2026-11-19, std gaps, user's call): std/regexp, Go's
  regexp rebuilt on RE2's design (not a line-by-line port): parse.hk
  (recursive descent, Go's error texts and limits: repeat counts,
  nesting, nested repetition; flags i m s U, named groups, \Q..\E, POSIX
  and Perl classes, \p{...} by canonical name over tables.hk: every
  category and script generated from Go's unicode by a Go program;
  code points as ints, since a pattern may name a surrogate), compile.hk
  (Thompson fragments, Go's repeat expansion, nullable x* as (x+)?),
  exec.hk (Pike VM, leftmost-first / Longest, literal-prefix skip),
  regexp.hk (Go's API; allMatches/replaceAll/Split/expand semantics).
  Checked against Go on 49000 random patterns and inputs (0 differ;
  scratch harness), examples/regexp_port (691 cases = Go's output),
  fuzz/stdlib FuzzRegexp (found QuoteMeta slicing inside a character).
  ~2x Go's time (no one-pass or backtracking engines).
- **slices** (2026-11-19, freeze review, user's call: Go's names; it
  replaced sort's generic Slice/SliceFunc/SliceStable*/SliceIsSorted*/
  BinarySearch of 2026-10-31): `Sort[T ordered]`, `SortFunc(mut xs, cmp)`
  (heapsort; cmp(a, b) int as Go's), `SortStableFunc` (bottom-up merge
  sort moving elements with `take`), `IsSorted(Func)`, `BinarySearch(Func)
  (int, bool)`, `Contains(Func)`, `Index(Func)`, `Equal`, `Reverse`,
  `Max`/`Min` (panic on empty); natural order is `<` with NaN first. sort
  keeps Ints/Strings/Floats/*Func (less)/*AreSorted/Search* (the compiler
  uses them).
- **std in Honk instead of natives** (exact ports of Go; `examples/std_ports`,
  `flag_port`, `big_port` hold Go's output as expected.out): path.*, strings.ToUpper/ToLower/
  EqualFold (over unicode natives; `unicode.SimpleFold` added),
  strconv.Atoi/ParseInt/Quote/Unquote/ParseFloat (syntax in Honk, value by
  the `strconv.strtod` native), time.Duration's String, os.ReadFile/WriteFile.
  Deviation: Unquote of escapes making invalid UTF-8 (`"\xff"`) is
  ErrSyntax (Honk strings are always valid UTF-8). `math.Float64bits/
  Float64frombits` added (the self-hosted compiler needs them); `os.GOOS()`/
  `os.GOARCH()` (the target's) for honk build; `os.MkdirAll` is Honk over
  an `os.mkdir` native. Owning variables get drop flags (cleared on move);
  scopes drop at end/break/continue; temporaries at statement end.
  **Shared exits** (2026-11-04): drop flags start false at function
  entry (stored with the allocas) and every flagged variable is listed
  (`Gen.exitVars`); a return stores its result in `retSlot` and jumps
  to `ret.exit`, a stop check (after `honk_unwind(1)` and its
  temporaries) to `stop.exit`; each exit drops all flagged variables,
  last declared first, once per function (it was once per return: a
  function with 121 returns carried 1679 drops). -24% IR on an HTTPS
  program.
- **Native functions**: a function declared without a body (`func Sqrt(x
  float) float`) is implemented natively by the backend (see std
  natives above). Only in trusted modules, only plain
  functions (no methods); keyed `"<module path>.<name>"`. In a project
  module (not std) a bodyless function is a C function instead (FFI).
- **SIMD** (decided 2026-11-07, user's call: portable vectors, std
  module + methods; not arch intrinsics, not operators): `std/simd`
  (generated by `scripts/gen_simd.py`) has U8x16 U16x8 U32x4 U64x2 I8x16
  I16x8 I32x4 I64x2 F32x4 F64x2 and 256-bit U8x32 U16x16 U32x8 U64x4
  I32x8 F32x8 F64x4: a struct with one private array field, marked
  `Named.Vector` by the checker (no ordering, no map keys); to the
  backend an LLVM vector type (`namedType` → `<4 x i32>`; `eqFn` compares
  lanes; `dbgSize` aligns to the size), never accessed as a field
  (Of/Array are natives too). As a struct of an array it was scalarized
  by SROA across calls (32 scalar moves per 8 vectors): 3x slower.
  Methods call natives `v_<op>_<type>` (`simdNative`, gnatives.hk);
  `v_store*` count as filling, so views can be stored into. Integer arithmetic wraps; Shl/Shr past the width give 0 (or
  the sign); rotations mod the width; Equal/Less give masks of the
  unsigned shape; Load/Store (element or byte addressed, LE lanes) and
  Get/With are bounds-checked in the Honk wrappers; RotateLanes(k) is a
  switch of constant shuffles (a constant k folds); Interleave Lo/Hi,
  As<type> bitcasts, Sum/Any/All. Pure calls: a std function whose body
  is `return native(names...)` (math/bits or simd natives: `pureFunc`
  in gexpr.hk) needs no call mark or stop check and keeps its callers
  leaves. `honk build/run -cpu c` passes `-march=c` (x86-64-v2/v3,
  native...): the baseline is SSE2 / armv8-a. crypto/chacha20 is std/simd
  now (4 blocks in vectors, one word per vector, a 4×4 transpose at the
  end; the SSSE3/NEON asm is gone): ~1040 MB/s at the SSE2 baseline vs
  1200 for the old asm (rotations by 8 cost 3 ops without pshufb), 1300
  with -cpu x86-64-v2. SHA-512's schedule in U64x2 was 2.7x slower
  (store forwarding: vector stores, scalar and straddling loads; 64-bit
  rotations are 3 ops on SSE2): kept scalar. Not yet: runtime dispatch
  to wider code, byte shuffles (pshufb/tbl), widening multiplies.
- **Standard library** (`std/`, embedded in the compiler;
  `$HONKROOT/std` overrides): Go-like `os os/signal log regexp compress/flate compress/gzip compress/zlib compress/brotli encoding/xml encoding/asn1 encoding/gob slices cmp bufio strings strconv math time unicode sort
  path errors io fmt bytes thread routine os/exec flag math/big math/bits math/rand simd encoding/json encoding/hex hash crypto/sha256 crypto/sha512 crypto/hmac crypto/hkdf crypto/subtle crypto/rand crypto/aes crypto/cipher crypto/chacha20 crypto/chacha20poly1305 crypto/ecdh crypto/ecdsa crypto/rsa crypto crypto/x509 crypto/tls encoding/pem encoding/base64 net net/url net/http net/http/cookiejar net/http/hpack net/http/qpack net/quic mime mime/multipart sync context embed testing` (Go's package paths: a nested std directory is its own module, named by its last segment); io/bufio/fmt are built on
  `io.Reader`/`io.Writer`. Mostly Honk, natives for OS/math/Unicode. Sentinels:
  `os.Stat`/`ReadDir` (FileInfo/DirEntry: Name, IsDir). `io.EOF` (File.Read at end), `os.ErrNotExist/ErrExist/ErrPermission/
  ErrClosed`, `strconv.ErrSyntax/ErrRange`; natives attach them
  (`sentinelBits`). Deviations forced by the language: Print* return nothing,
  `strings.Builder.WriteString` returns nothing, `bufio.Writer` flushes on drop, `os.Exit` runs no drops.
- **os/exec** (`std/os/exec`, Go's os/exec subset; `import "os/exec"`, used as `exec.`): `Command(name, args...)`
  (LookPath when name has no separator), `Cmd{Path, Args, Dir, Env, Stdin,
  Stdout, Stderr}`, `Run`, `Output`, `CombinedOutput`, `ExitCode()`,
  `String`, `LookPath` (PATHEXT on Windows), `ErrNotFound`; `os.Environ`.
  Errors "exit status N" / "signal: N". Deviations: an os.File stream is
  passed as is (streamed), any other Writer gets the output after the
  command exits, any other Reader is read whole first, a zero stream is
  the null device; empty Env inherits (no nil/empty distinction).
  Start/Wait (2026-11-04): Start runs the same blocking `run` native in
  a goroutine (`runJob`, a one-slot `chan result`), Wait receives it and
  hands the output to non-file Writers (`finish`, shared with Run); no
  Process (pid, Kill) yet. One native `exec.run` (runtime: CreateProcessW +
  exec.cmdLine quoting (Go's EscapeArg) / posix_spawn, pipes drained by
  threads, spawn lock against handle leaks).
- **time zones and Parse** (2026-11-05): `Time` = Unix `sec` + `nsec`
  + `mono` + `loc Location{kind 0 Local / 1 UTC / 2 fixed, off, abbr}`
  (the abbreviation packed into an int: Time stays a copy type), so any
  year holds (x509 no longer clamps past 2262); Sub saturates as Go's.
  constants `time.UTC`/`time.Local` (functions until 2026-11-12),
  `FixedZone`, `Date` (normalizing, Local via zone_offset twice), `In`,
  `Location`, `Zone`, `Year/Month/Day/Hour/Minute/Second/Nanosecond/
  Weekday/YearDay/Date/Clock` (`Month` and `Weekday` defined types with
  Go's constants and String, 2026-11-19; Date takes a Month), `AddDate`,
  `UnixMilli`; `Parse`/`ParseInLocation` (parse.hk) = Go's format.go
  parse: every layout element, fractional seconds the layout omits,
  zone offsets matching the local (or given) zone → it, else a fixed
  zone; names: UTC, the zone's own, else fixed offset 0 (GMT+n: n
  hours); Go's ParseError texts. `examples/time_port` = Go 1.27's output
  for 39 parses + Date/AddDate/In/Sub (also under TZ=Asia/Kolkata).
- **flag** (`std/flag`, Honk only; decided: FlagSet + typed getters):
  `NewFlagSet(name)`, define with `fs.String/Bool/Int/Float64/Duration(name,
  default, usage)`, `fs.Parse(args)` (args without the program name),
  read with `fs.GetString/GetBool/GetInt/GetFloat64/GetDuration(name)` (zero
  for an unknown name), `Args/NArg/Arg/NFlag/IsSet/Set/Parsed/Name`,
  `PrintDefaults(mut w)`, `Usage(mut w)`, `ErrHelp`. Go's syntax and error
  texts; Parse returns the error instead of printing (no global
  CommandLine: no global mutable state). `examples/flag_port` holds Go's
  output. `time.ParseDuration` added (exact port, in std_ports).
- **math/big** (`std/math/big`, `import "math/big"`, used as `big.`; Honk only; decided over capping untyped constants):
  `big.Int` = sign + `[]u32` limbs (normalized; zero has none). Values,
  not receivers (Go's `z.Add(x, y)` aliasing can't be expressed):
  `x.Add(y)`, Sub, Mul, Quo/Rem (truncated, like `/ %`), Div/Mod/DivMod
  (Euclidean), QuoRem, Lsh/Rsh(n int) (Rsh floors), And/Or/Xor/AndNot/Not
  (infinite two's complement), Neg, Abs, Cmp, CmpAbs, Sign, BitLen,
  Int64/IsInt64, Uint64 (low bits of |x|, like Go)/IsUint64,
  String/Text(2..36), `NewInt`, `NewUint64`, `big.Parse(s, base)` (base 0 =
  Go literal syntax with prefixes and underscores). Division: schoolbook
  multiply, short division for one limb, else bit-by-bit (fine for
  constants). Division by zero panics through an integer division.
  `examples/big_port`: every operation on 20 edge values pairwise (and
  Parse cases), with Go's math/big output. In place (2026-11-11, zero
  cost): `z.Set(x)`, `SetInt64`, `AddAssign`, `SubAssign`, `MulAssign`,
  `LshAssign(n)`, `RshAssign(n)` change z by one operand in its own limbs
  (Go's z.Add(z, y) would borrow z twice); Parse accumulates in place.
  `examples/big_inplace` checks them against the value forms.
- **Interfaces** (Go-style, implicit): `interface W { mut Write(d []u8) (int, error); Embedded }`.
  Method receiver modes must match (a read method serves a mut one).
  Borrowed (interface params: no allocation; never assigned whole) and owned
  (vars, fields, slices: hold the value). `is` tests types: `w is os.File(f)`, `v is []int(xs)` (any type: `IsExpr.HasType/Type`),
  `v is int(n)`, `v is Stringer(s)`. Zero value holds nothing (NilIface;
  method call panics). `any` = empty interface. Not copy, not clonable, no ==.
- **Variadics**: last param `name ...T` (read borrows) or `name own ...T`;
  never mut. Callee sees `[]T`; `xs...` spreads a slice (only argument for
  the variadic part). CallInfo.Params is expanded per argument.
- **Threads and explicit pools** (2026-11-12, the approved threads/pools
  design: no `go` keyword, no default pool, `p.Go` on pools the program
  makes; thread.Pool stores the runtime id + 1, so the zero Pool holds
  none: p.Go panics on it (gexpr CallPoolGo), Size/Resize too;
  Pool.IsZero; thread.Default, routine.SetMaxThreads/MaxThreads gone;
  the runtime's pool 0 is unused by user code now). std: http.Server.Pool
  (required: Serve/serveTLS/ServeHTTP3 return ErrNoPool; the package
  functions use `cpuPool()`, NumCPU threads), connections and h2/h3
  handlers on it; client h2/h3 loops, waitConns, exec.Start are threads.
  `time.AfterFunc(d, own f) Timer` / `Stop` (2026-11-12): timers in
  `@honk_timers` that the monitor fires (`honk_timers_due`, each tick;
  natives std/time.after_func/stop_timer set schedUsed), f on a thread
  (`honk_spawn_locked` + `honk_timer_run`); a pending timer, like a
  thread, forbids deadlock reports (`honk_none_outside`); context's
  WithDeadline uses one (node.timer, stopped in cancelState) instead of a
  goroutine polling every 50 ms. `p.Go(own func() {...}())`: the parser
  takes `own` on a called literal as the literal's (args); the formatter
  indents a line that closes a bracket like the line that opened it.
  `thread.Spawn(f(args))` (checker `threadSpawn`, CallThreadSpawn,
  PoolGos like p.Go; gen: goStart with pool "-1", no sawGo) runs f on an
  OS thread (`honk_spawn`: a G record bound to it, `%gr` field 24 = 1,
  outside honk_live/honk_gs; `honk_bound` = main or a thread: park,
  ready and sleep wait on its cond like main's; never blocked-counted,
  never stopped (should_stop false), no native accounting;
  `@honk_threads` > 0 forbids deadlock reports, the last thread's exit
  checks for one). Threads end with the process without drops.
  **Per-channel locks** (2026-11-12): `%chan` field 10 is its lock
  (`honk_mx_*`, pthread mutex / SRW lock; `honk_cmx`); an operation holds
  only it. One that must wait takes the scheduler's lock (a goroutine:
  honk_park) or its thread's own (`%gr` field 25, `honk_th_wait` on its
  cond, the wake flag consumed) BEFORE releasing the channel's; a waker,
  holding the channel's lock, takes the same one (`honk_wake_g`): order
  always channel, then scheduler/thread. select locks its distinct
  channels in address order (`honk_sel_locks`). A wait ended by
  shutdown re-locks and checks whether a waker completed it meanwhile.
  **Claims** (2026-11-16, found by the TLA+ model proof/tla/Chan.tla,
  scripts/tla.sh, nightly): a waiting select's waiters share one st,
  queued on channels whose wakers hold different locks; honk_q_pop read
  st.done and honk_wake wrote it later, so two wakers could both complete
  one select (a value lost, its sender told it was delivered; the next
  select hung). Now q_pop claims by cmpxchg 0 → 1 (`honk_q_has` loads
  atomically). Also: a select whose ready-looking arm was claimed
  meanwhile runs try_send/try_recv in vain; it returned as if sent, or
  closed; it now looks again (`again`), and its find loop, unbounded
  when readiness changed after counting, read past the arms (a
  segfault). examples/select_race (hung within ~100 rounds before).
  proof/tla/ChanFull.tla (2026-11-18) models what Chan.tla left out:
  close, select send arms and their "again", the shutdown's abandon
  paths, threads' own wait locks; five scenarios x capacities 0/1, and
  three planted bugs (the old as-if-sent, unlock before the wait lock,
  dropping a taken value) must be caught. Nothing new found.
  8 independent thread ping-pong pairs: 6.4 s → 0.54 s (1 pair 0.52 →
  0.38). Spawned threads reserve 64 MB stacks; thread.Spawn calls
  honk_spawn directly (no honk_go: coroutine/worker code unreferenced,
  though park/sleep still reference some).
- **Thread pools**: `thread.NewPool(n)` (thread.New() removed 2026-11-19);
  `p.Go(f(args))` starts a goroutine on that pool (CallPoolGo, PoolGos);
  there is no default pool. A goroutine holds a pool slot
  while running and releases it while waiting (park, native call). Pools are
  detached handles. `routine`: ID, Name, Count, Yield, NumCPU.
- **Stability and honk doc** (2026-11-16, decision 4): from 1.0 the
  language and std change only compatibly, except what a doc comment
  paragraph starting "Experimental" marks (on a declaration, or in the
  module's doc comment for the module), and the asm statement (2026-11-19,
  spec only: a language feature): net/quic, net/http/qpack, simd
  (also in scripts/gen_simd.py's header), HTTP/3 in net/http
  (ListenAndServeHTTP3, ServeHTTP3, Client.HTTP3's field comment), the
  QUIC parts of crypto/tls. `honk doc` (doc.hk; `load.Sources` finds a
  std/project/required module's files) prints a module's doc comment
  (one starting "Package <name>" preferred, then the file named after
  the module) and exported declarations from their source lines
  (unexported fields hidden, methods under their type), or one
  declaration; marks experimental ones; `honk doc std` lists std
  (internal modules hidden). The suite checks every std module has a
  "Package <name>" doc (tests/main.hk checkDocs); the format check now
  covers fuzz/, interop/ and the root's .hk files.
- **std imports have no prefix**: `import "strings"`, `import "math/big"`; `std/x` is an error; a
  project dir named like a std module makes the import ambiguous (error).
  Internally std modules keep the path `std/<name>` (natives, trust).

## Code map

| Path | Role |
| --- | --- |
| `honk.mod`, `main.hk`, `help.hk`, `test.hk` | the `honk` command: build, run (build to temp + exec), check (any module: `load.LoadModule`), test (`load.LoadTest`), fmt, help texts, dumps |
| `syntax/format.hk` | the formatter (token-based, comments via `LexComments`; keeps line breaks, re-indents, normalizes spacing, aligns struct fields and trailing comments; refuses unless the output lexes to the same tokens) |
| `check/symbols.hk` | `honk symbols`: modules, members, fields, methods, imports and locals (with type keys and approximate scope lines) as tab-separated lines; plus `stdmod` lines from `load.StdModules` |
| `editors/vscode/` | VS Code extension (plain JS, no build; `npx @vscode/vsce package`): TextMate grammar, diagnostics from `honk check` on open/save, completion from `honk symbols` (member chains, modules, imports) plus a scan of unsaved text, formatting via `honk fmt` on stdin, Run (title button, lens on func main, Ctrl+F5; `& "path"` in PowerShell terminals), tasks + `` problem matcher |
| `syntax/` | lexer.hk, ast.hk, parser.hk, dump.hk (AST dump for debugging) |
| `load/` | honk.mod discovery, module loading (paths with '/'; modules by index, main last), imports, cycles, `_arch` files |
| `check/` | types.hk (interned type table; ids compare for identity), check.hk (state, `Info` keyed by node ids, declarations), stmt/expr/call/builtins/place.hk, range.hk, generics.hk, own.hk (ownership), views.hk (mutable views), verify.hk (-verify's ownership IR), asm.hk (asm text), ffi.hk (C functions), natives.hk (accepted native keys), and the backend (g*.hk, consts.hk, irtext.hk; gnet.hk: sockets; gdebug.hk: DWARF) |
| `std/<pkg>/` | the standard library, in Honk |
| `tests/` | the test runner (`honk run tests`) |
| `examples/<name>/` | runnable projects + `expected.out` (+ optional `args`, `stdin`, `check-only`, `test`: honk test instead of run) |
| `examples/errors/` | must-fail programs; first line `// expect: <message>`, optional `// skip: <why>` |
| `seed/` | the compiler as LLVM IR per OS (`honk run tests -update-seed`): clang builds a first honk from it |
| `proof/` | Lean 4 proof of the soundness argument (spec, Memory model): fragments 1-10 (`HonkProof/*.lean`; `check_sound`, no sorry); `lake build`; `Interp.lean`/`InterpGen.lean`: the reference interpreter for differential execution (`scripts/interpdiff.py`, nightly); `tla/`: the channel protocol in TLA+ (`scripts/tla.sh`) |

The backend lives in the checker's module so it reads the checker's
private state. The checker never holds the AST: every method takes
`p load.Program` as a read parameter; local scopes are a stack.

## Self-hosting (done 2026-10-30)

The compiler was ported from Go phase by phase, each validated as
byte-identical to the Go implementation (tokens, AST dumps, loader, checker
errors on every example + a 48-program corpus, then LLVM IR on every example
for windows/linux/darwin), then a stage1 → stage2 bootstrap whose IR is the
fixed point (executables differ only by the PE link timestamp). Then
(user's call) Go was frozen (later removed: the seed replaces it) and the compiler moved to the
root; tests became `honk run tests`. Lost with the Go tests: the -max-run
watchdog test, the stop-drops-goroutine-values test (unordered output),
exec argument round-tripping (needed the test binary as helper), and the
interpreter's richer panic messages (operand values, deadlock goroutine
list); the error cases now expect the native messages. (Both are back
natively: operand values, stack traces, and since 2026-11-03 the
panicking goroutine's label `in goroutine 2 (worker)` and, for a
deadlock, `goroutine N (name): blocked in recv at pos` per goroutine,
from G fields set by `honk_park(g, op, pos)`; `honk_panic_more`.) Bootstrap (user's call, 2026-10-30): full self-hosting with a seed. The
compiler evolves freely, built by the previous honk binary; a feature
reaches the compiler's own sources in two steps (add it, rebuild, then use
it). From scratch: clang compiles seed/honk-<os>.ll (the compiler as IR,
std embedded) and that builds HEAD. `honk run tests -seed` checks it; when
the seed can no longer build HEAD (HEAD uses something newer), regenerate
it with `-update-seed` (after building HEAD with the current binary). The Go
stage0 and the commit chain were removed (they live in the history).
Porting found backend bugs, now fixed: clone of a `*T` cloned the pointee;
moving a string out of an element of a temporary double-freed; temporaries
in the right operand of `&&`/`||` were dropped when it did not run.
Decisions: AST = owned tree of structs/enums, every node with a
program-wide `Id` (side tables keyed by id), optional nodes = the enum's
first variant (`TNone/SNone/ENone`), recursive children `*T`. Language gaps
found while porting, all addressed 2026-10-30: `unbox`, `*T` arguments,
single `is` tests without else, local borrows, raw strings, partial moves.
The compiler uses them (irtext.hk is raw strings; 15 clones became
borrows; most others are real conflicts with `g mut` methods).
## Known gaps / next steps

- **Limits to address later** (user's call, 2026-11-19: keep this list
  current; remove an item when it is done):
  - encoding/json: Go's nil slices/maps encode as null, Honk's empty
    ones as []/{} (no nil in the language); no `json:",inline"`; a `match held` (an interface
    value being encoded) instantiates the encoder for every type the
    program boxes, which grows code in big programs using json with
    interfaces.
  - errors: As needs a clonable T (no interface targets); a value whose
    type misses Error() reports the constraint twice (the call, then
    From's body).
  - Freestanding (-os none): arm64 only; no goroutines/threads; the hosted
    std modules fail late (link errors such as tzset) instead of a clear
    capability error (P4); errors from platformSetup have no position;
    panics have no stack traces; libm functions (math.Sin...) are not
    available; no `export`, interrupts, vector tables or linker symbols
    (P5); no .data copy from flash (images run from RAM).
  - An intermittent LeakSanitizer report in examples/tls_features (1-4 runs
    in 20, also before 2026-11-27's runtime work): one 54-byte string made
    in a goroutine (the trace stops at honk_ctx_entry, the asm entry, so the
    allocating frame is unknown); not yet found.
  - encoding/gob: streams decode both ways with Go's but differ in bytes
    (Go numbers types per process and names them where first seen);
    types of modules other than main are named mod.T (Go's names carry
    the import path); decoding a struct compares field names per field
    (O(fields²) per value); interface decoding instantiates the
    conversion for every type the program boxes (like json's held).
  - encoding/asn1: NullRawValue is a function and NullBytes an array (no
    slice constants).
  - fmt scanning: a Scanner reads only its operand's token (Go's sees
    the rest of the input); defined types (time.Duration...) cannot be
    scanned into ("can't scan type": Go scans them by kind).
  - cmp.DeepEqual: two channels are equal only when both are absent (Go
    compares them by identity; Honk has no == on chans); cyclic rc
    graphs recurse without end (Go tracks visited pointers).
  - encoding/xml: no Decoder.CharsetReader (UTF-8 input only); enums are
    not encoded.
  - Embedding: encoding/xml and gob encode an embedded struct as a nested
    element/field (Go flattens xml); json's same-depth conflicts keep the
    first name (Go drops both); promoted generic methods (methods with type
    parameters of their own) are not promoted; honk doc does not list
    promoted methods.
  - Method values: none for variadic methods (function literals cannot
    be variadic), none for a receiver that is not a path.
  - Templates (text/template, html/template): set aside by the user
    (2026-11-26); the open choice is compile-time checked templates (code
    generated from fields/match type) or Go's runtime ones over a read-only
    `dyn` view (descriptors for the types converted to it).
  - regexp: ~2x Go's time (add Go's one-pass engine and the bounded
    backtracker for small inputs; avoid a machine per FindAll match); no
    CompilePOSIX/POSIX syntax; no MatchReader/FindReaderIndex.
  - net/http ServeFile/FileServer: no Range requests (Accept-Ranges,
    206, multipart/byteranges), no If-None-Match/ETag.
  - os/signal on Windows (console control events) and os.Stat on macOS
    (stat$INODE64 layout): compiled, never run.
  - os: File.Stat is by name (a renamed open file); no Setenv, Getuid,
    Symlink/Readlink, Chtimes, Truncate, File.ReadAt/Sync.
  - log: no Lshortfile/Llongfile (no caller positions at run time).
  - compress/brotli: the encoder makes ~10% bigger output than the
    reference at quality 5 and ~11% at 11 (no block splitting, context
    modeling, static dictionary words or optimal parsing; quality only
    changes the match search); windows 18/20 bits only (any decoded).
  - compress/flate: compression 3-6x slower than Go's (no deflatefast
    level 1, no matcher specialisation); no zlib preset dictionaries;
    gzip Header.Comment/Name only Latin-1 (as Go).
  - testing: no benchmarks (BenchmarkXxx, -bench), no t.Setenv, no
    t.Parallel; subtests do not take -test.run patterns with /.
  - fmt: no %p, %[n].
  - utf16: surrogate halves are u16 (a Honk rune is never a surrogate).
  - std still missing: bytes (Split/Join/Trim/Fields; Buffer
    WriteByte/ReadString/Truncate), io.MultiWriter/TeeReader/Pipe,
    container/heap, path/filepath (WalkDir, Glob, Abs, Rel), math extras
    (hyperbolic, Cbrt, Signbit, Copysign, Frexp), exec Process/Kill,
    strings.NewReplacer, os.FileMode on Windows beyond rw/ro.
- A goroutine that panics in compiled code unwinds alone (panic isolation, below); one
  panicking in the runtime (view checks, OOM, rc) still aborts. (A stopped
  goroutine now drops the owned arguments and struct-literal fields it had
  already evaluated: `pend`/`unpend` register them as flagged temporaries,
  only in programs with `go`; examples/stop_drops.)
- M:N scheduler: built (see Goroutines natively). Deviations from the plan:
  64 MB stacks (not 1 MB: deep recursion keeps working), Windows uses
  Fibers instead of assembly, the main goroutine keeps its own thread (not
  a worker of pool 0), sleepers are a list the monitor scans (not a heap).
  arm64 Linux runs every test in CI under qemu-user (2026-11-04: an
  amd64 honk cross-builds an arm64 one, static, clang
  --target=aarch64-linux-gnu; error cases for one arch say `// arch: X`
  on their second line); macOS is only assembled, not run.
  Since 2026-11-11 GitHub Actions is unavailable (free tier used up):
  `scripts/ci-local.sh` runs the same jobs locally (the cross ones
  build with the native honk through HONK_OS/HONK_ARCH and run under
  qemu-aarch64 or wine; under wine stdin_args is skipped, argv[0]
  being the .exe's path, and native_exec without a Windows go.exe). The
  -max-run watchdog lives in the monitor thread.
- **sync** (decided 2026-10-30, pure Honk on generics + closures): `Mutex[T]` is a
  one-slot `chan T` holding the value (`Lock(func(v mut T))` recv/lend/send;
  copy handle, counted like chans); `Map[K comparable, V clonable]` behind a
  Mutex (Set/Get/Has/Delete/Len/Keys/Update); `WaitGroup` (Add/Done/Wait).
- **rc T** (decided 2026-11-03, built-in, `KRc`, parser: `rc` followed
  by a type; `TRc`): a copy handle (like chan): ptr to `{ i64 refs, i64
  state, i64 weaks, T }` (`rcBlock`, value at index 3), copy = `@honk_rc_retain` (atomic), drop =
  release, the last drops T and frees. `rc(own v)` built-in; methods
  (`rcMethod`, CallRcMethod): read(f func(T)), update(f func(mut T)),
  get() T (clone), set(own v), count(). State: 0 free, n readers, -1
  updating; a conflicting access panics (`@honk_rc_read/write`, never
  waits; sync.Mutex waits). == is identity; zero rc = null, methods
  panic. Cycles leak unless broken by `weak T` (`KWeak`, `r.weak()`,
  `w.upgrade() (rc T, bool)`, == identity, prints `weak`):
  weaks starts at 1 for all the handles; the last rc drops T then
  `@honk_rc_unweak`, the last weak frees the block; upgrade CASes refs
  up from > 0.
- **context** (decided 2026-11-03: cancellation is std, not language;
  pure Honk on chans): Go's context without values. `Context` is a copy
  handle (done chan, state in a one-slot `chan node` holding err + the
  children's done/state chans); cancel closes done, then the children's;
  a child canceled first removes itself from its parent. WithTimeout/
  WithDeadline start an `expire` goroutine that sleeps in <= 50ms steps
  (ends soon after an earlier cancel).
- Backend gaps: none known. (`go f()` through a
  func value is named at run time after the function it holds:
  `@honk_fn_name` over a table of `.fv` thunks and literals; a literal is
  `func literal at file:line`, also its frame name in traces.)
- **Stack traces** (2026-10-31): panics print the panicking thread's
  frames like the interpreter (`    in f (called at file:line)`, a
  goroutine's first frame `(go at file:line)`), innermost first, up to 30
  lines, runs of the same frame as `... repeated N more times`, then
  `... N more calls`. **From tables** (2026-11-11, zero cost; it was a
  shadow stack: ~5% at run time, +13% code): every build without
  -notrace carries DWARF (`Gen.lines`: gdebug's markers and dbgAttach,
  emissionKind FullDebug without variables or types, since LineTablesOnly
  drops the subprogram of a function with nothing inlined in it; names
  module.function without `std.`, Go-style: `main.walk`, `fmt.Println`;
  helpers/thunks/runtime DIFlagArtificial; a go trampoline's call has the
  go statement's position). On a panic `honk_trace` (traceIR) captures
  the return addresses (backtrace / RtlCaptureStackBackTrace, 1024),
  reads the executable with stdio (`honk_read_self`: the os natives
  would take the scheduler's lock, held by a deadlock's panic) and calls
  `std/internal/trace`'s Print (loaded into every program by the loader,
  compiled only with traces): ELF/PE sections, DWARF 4 DIEs (subprograms,
  inlined subroutines, ranges) and line programs; frames = each address's
  chain of inlined functions, artificial ones skipped; a frame's "called
  at" = the inlined call's position, else the next Honk frame's line
  (`go at` from a trampoline, none from C main); the C main's DWARF
  address against `@main` gives the load bias. A full capture ends in
  `... more calls`. macOS keeps DWARF outside the executable: no frames
  there. Stripping removes them too. Code: .text 2.57 → 2.27 MB, .rodata
  2.68 → 2.36 (the compiler; DWARF 1.2 MB on disk, not loaded); clang
  +3%. `-notrace` drops the DWARF (and the module).
- **Windows UTF-8** (2026-10-31): argv from GetCommandLineW +
  CommandLineToArgvW (`@honk_win_args` at startup), getenv from
  GetEnvironmentVariableW, environ from GetEnvironmentStringsW (without
  the hidden `=C:` entries), converted with `honk_narrow`.
- **Native panics** (2026-10-31): overflow messages show the operands and
  the exact result, as the interpreter did (`integer overflow: 200 + 100 =
  300 does not fit in u8`, `-(-128)`, `u8(300)`): computed in i128 on the
  panic path only (`arithPanicIf`, `@honk_panic_arith/neg/conv`). Stack
  overflow (2026-11-11: guard areas, zero cost on Linux/macOS; it was a
  check at every function's entry, ~4%): `faultIR` in gnatives.hk
  installs a SIGSEGV/SIGBUS handler (`honk_signals_init` in @main) on a
  256 KB signal stack per thread (`honk_thread_stack`, in
  honk_thread_entry too); a fault within 64 KB of the stack pointer (from
  the ucontext; offsets per OS/arch) is an overflow: `honk_overflow(pc)`
  backtraces and calls std/internal/trace's Overflow (`panic: stack
  overflow in main.down`, at the fault's line, the trace with the fault's
  pc taken as is); other faults get the default action. Main thread: the
  kernel's guard gap; goroutines: their 16 KB guard. Honk functions carry
  `uwtable` (arm64's unwind tables are otherwise exact only at calls, and
  libgcc crashed unwinding from a prologue) and "probe-stack"="inline-asm"
  (a frame over a page cannot jump the guard). **Windows** (2026-11-12,
  user's call, untested: wine raises STATUS_STACK_OVERFLOW only on the
  last page, with no room left, and its fibers hung, so the wine job
  skips stack_overflow): a vectored exception handler
  (AddVectoredExceptionHandler; SetThreadStackGuarantee 64 KB per thread
  and fiber via honk_thread_stack/coro_enter) captures the frames and
  prints from a new thread (CreateThread + wait), Rust's way; __chkstk
  probes big frames. The per-function check and `%fst`'s limit are gone
  on every OS. A main-thread stack limit over 1 GB (`ulimit -s
  unlimited`) is lowered to 1 GB at startup (`honk_signals_init`:
  getrlimit/setrlimit), as Go caps stacks: without a guard to hit, a
  runaway recursion took all memory (20 GB and the OOM killer, running
  the suite unlimited under ASan). Child processes inherit the 1 GB.
  Functions carry "disable-tail-calls" so clang keeps runaway recursion
  recursive.
- **Own receivers** (2026-10-31): an own interface method call moves the
  interface value (clearing its drop flag) and frees the box after the
  thunk moved the value out (it used to double-free); `go x.M()` on an
  interface does the same in its trampoline (`honk_method` lookup). An own
  method through a box (`*T`, `**T`) consumes the boxes like `unbox`
  (`unboxValue`), in calls and in `go`.
- **C variadics** (2026-11-04): a C function's last param `args ...any`
  (or `...T` of a cVarOK type) is C's `...`. Each call's extra arguments
  are checked after all C functions are known (`checkCVarArgs`, from
  `c.cVarArgs` recorded in variadicCall with the argument's pre-default
  type `c.argRaw`) and recorded in `Info.CVarArgs` (call → types:
  untyped int constant → i32 if it fits, else int; rune constant → i32).
  The backend makes one wrapper per C function + type list (`cVarCall`,
  `g.cvarFns`, `externBody` with nfixed): promotions (bool, i8/u8,
  i16/u16 → i32), strings as `honk_cstr` copies, call `call R (fixed,
  ...) @f(...)`; LLVM does the per-target varargs rules. No spread, no
  structs in the `...`.
- **FFI** (2026-11-03, ffi.hk): a bodyless function in a trusted
  *project* module (std's are natives) is a C function of the same name
  (`Info.Externs`, `externDecl` checks the types: scalars, read string
  → `honk_cstr` copy freed after, []u8 read/mut → its buffer; one scalar
  result; mut scalars and structs/[N]T of scalars (`ffiPlain`) by
  address; callbacks: a `func` param of scalars, the argument a named
  top-level function (`checkCallbackArgs`); the backend makes a C-ABI
  thunk per function (`cThunk`: leave_native, call, enter_native) and
  the wrapper finds it by the value's .fv code in `@honk_cb_table`
  (`honk_cb_lookup`, panics if absent)). A callback runs only within a
  C call Honk made on that goroutine (2026-11-12, audit): `honk_enter_c`/
  `leave_c` around each C call count `c_depth` (`%gr` field 21; a
  thread-local `@honk_c_tl` without goroutines), the thunk's
  `honk_cb_enter` requires > 0 (and sets 0 while the Honk function runs);
  a thread Honk did not start (no thread state, signal stack, G), a
  signal handler over Honk code, or a late call (atexit) prints `fatal:
  a C callback was called outside a call to C` and `_exit(2)`
  (examples/errors/c_callback_late). Attaching foreign threads (Go's
  needm) is not done. **Cheap C calls** (2026-11-12, 63 → 6 ns with
  goroutines; 3 ns without): enter_c marks the goroutine in C (`%gr`
  field 22: 0 Honk, 1 in C, 2 counted) with no lock, leave_c CASes 1→0;
  the monitor (`honk_nat_check`, each tick, for the goroutine on every
  busy worker and main) counts a call seen in C on two ticks in a row
  (CAS 1→2, then the old enter_native accounting: native count, main's
  cond, pool.native, pool_fill, busy flag) and ticks again within 1 ms
  after a first sighting (`honk_nat_soon`; field 23 is the mark); leaving
  a counted call takes the lock to undo it (`honk_nat_back`). So a
  blocking C call frees its pool slot within ~1-11 ms (Go's
  entersyscall/sysmon). std natives that block (read, accept, exec)
  keep the eager enter/leave_native: a delayed handover would add
  latency to servers. Structs by value (2026-11-04):
  `own p S` (`ffiByValue`: a struct of scalars, no drop, not empty) and
  struct results; the backend applies the C ABI itself (`cPass`, C
  layout from `cSize`/`cFields`): Windows x64 1/2/4/8 bytes as iN, else
  by address / sret; arm64 HFA (<= 4 doubles) as [N x double], <= 16
  bytes as i64/[2 x i64], else by address / sret; x86-64 SysV <= 16
  bytes one i64/double per eightbyte (registers counted: byval when they
  run out), else byval / sret. Values go through a zeroed 32-byte+
  scratch alloca, so coerced loads never read past it. Checked against
  clang's lowering on all four targets. The backend wraps it (`externFunction`, enter/leave_native)
  and declares the symbol unless the runtime already does. `link <lib>`
  lines in honk.mod → `-l<lib>` (`load.Links`). A `link` line needs a
  trusted project module in the program (`checkLinks`, 2026-11-12:
  linking runs the library's constructors). C functions count as not
  growing their []u8 (views can be passed).
- **Views** (2026-11-03): `x[lo:hi]` (`IndexExpr.Slice`, `Hi`; bounds may
  be ENone) of a []T, [N]T (→ []T) or string (→ string), a read-only
  borrow: a place with `PlaceInfo.view` at path `base[*]`, so local
  borrows (`let v = xs[1:3]`), invalidation and range work as for
  elements; `omove` rejects it (not moved/stored/returned/own), no mut
  args, no assignment, no `let mut`. Backend (`view` in gexpr.hk): a
  header in an alloca, bounds by `@honk_view_check` /
  `@honk_str_view_check` (char boundaries); string views have cap -1
  (cap 0 = static literal, whose clone is shallow), slice views cap 0;
  never dropped. The formatter keeps `xs[1:3]` unspaced (`viewCol`).
  Mutable views (views.hk): `f(mut xs[a:b])` only if f's param never
  grows: the checker records direct growth (append/truncate/take,
  assignment, whole mut borrow, mut capture, natives except
  os.read_fd) and param→param mut edges (`argCallee`, captured at the
  top of checkArg), then a fixed point after the ownership pass
  (`checkViewArgs`); function values count as growing. Interface
  methods (2026-11-11): a call's callee is `ifaceBase - k`
  (`viewCallee`, `c.ifaceCallees`), linked by `ifaceEdges` to the same
  parameter of every implementing method (closed world), so views reach
  io.Reader.Read, cipher.Block.Encrypt (GCM's buffers are stack arrays
  now; http's reader reads in place).
- **Fixed arrays** (2026-11-03): `[N]T` (`KArray`, `TypeInfo.Len`; N a
  constant expression, `arrayLen`/`lenValue` in check.hk, also through
  named constants), stored in place (LLVM `[N x T]`), copy iff T is;
  `[N]T{...}` (`ArrayLit.Fixed`/`Len`; missing elements zero), index
  bounds-checked (constant index checked at compile time), `len` constant,
  range like slices, ==/</map keys/clone/drop/format element by element
  (`arrayLoop`/`arrayEnd` helpers loop, never unrolled). `a[:]` views it
  as a []T; on an interface, `v is [2]int(a)` tests it like any
  composite type.
- **honk test** (2026-11-04, Go-like): `_test.hk` files belong to the
  module in their directory; the loader keeps them only for the main
  module of check (`LoadModule`) and test (`LoadTest`), never for
  dependencies or build/run. `LoadTest` scans them for `TestXxx` (one mut
  param; no result, or error → `M.RunErr`) and parses a generated file
  into the module (`<honk test main>`, `import honktesting "testing"`,
  path rewritten to std/testing) whose `honkTestMain` calls
  `testing.M.Run`/`RunErr` per test; `Program.Entry` names the function
  the backend's @main calls (default main). std/testing is pure Honk:
  `M` reads `-test.run`/`-test.v` from os.Args, always prints
  `=== RUN` lines (honk test drops them without -v and uses the last
  to name a test that panicked), `--- FAIL/PASS/SKIP: name (0.00s)` +
  logs, then PASS/FAIL and exit 1. The test runner's `test` marker runs
  `honk test <args> dir` on an example, durations normalized
  (`noTimes`).
- **math/rand** (2026-11-04): Go's math/rand/v2 + PCG-DXSM ported
  (`rand.New(seed1, seed2)` = Go's `rand.New(rand.NewPCG(s1, s2))`;
  `examples/rand_port` holds Go's output). No global generator (no
  global mutable state): a `Rand` value, `let mut`. Bad bounds panic
  through a division by zero or a u64 conversion (std has no panic
  built-in).
- **encoding/json** (2026-11-04, no reflection): `json.Value` enum
  (Null, Bool, Num(text) (Number until 2026-11-20), String, Array, Object([]Member) in order);
  Parse = Go's validation + messages (as of Go 1.27: "invalid escape
  sequence `\x` in string", "exceeded max depth" past 10000), then the
  tree; Marshal/MarshalIndent = Go's encoder (HTML-safe escapes,
  U+2028/9, floatEncoder via `json.Float`). `examples/json_port` holds
  Go 1.27's output for 60 texts (embedded cases.txt).
- **net** (2026-11-04, `std/net`, TCP only): `Listen(network, addr)`
  → `Listener` (Accept, Addr, Close), `Dial` → `Conn` (Read/Write: an
  io.Reader/Writer; Close, CloseWrite, LocalAddr/RemoteAddr as strings;
  both close on drop, a zero one is closed), `ParseIP`/`IP` (16 bytes,
  IPv4 mapped; String/Equal/IsLoopback/IsUnspecified), SplitHostPort,
  JoinHostPort, LookupPort (Go's built-in service names), LookupHost,
  `ErrClosed`. Errors are Go's OpError texts ("dial tcp 127.0.0.1:1:
  connect: connection refused"; strerror lowered on POSIX,
  FormatMessageW in US English on Windows with Go's call names
  connectex/acceptex/wsarecv/wsasend); `:port` listens dual-stack on
  [::] (IPV6_V6ONLY off; IPv4 if no IPv6). Dial tries each resolved
  address in turn (getaddrinfo order), the first error wins. Runtime
  (check/gnet.hk, emitted only when a net native is compiled:
  `Gen.netUsed`): thin natives (`sock_*`, `lookup` into 17-byte
  records, `error_text`) returning errno/WSA codes; blocking calls run
  between enter/leave_native, so each blocked Accept/Read holds a
  thread (on macOS/Windows; Linux has the poller, below); sockets close-on-exec (SOCK_CLOEXEC/accept4,
  macOS fcntl + SO_NOSIGPIPE, Windows WSA_FLAG_NO_HANDLE_INHERIT),
  sends never raise SIGPIPE (MSG_NOSIGNAL). Windows links ws2_32 always
  (after the objects; it adds nothing unused). `fillsOnly` (stmt.hk):
  natives that only fill their mut []u8 accept views. Examples:
  net_echo, net_many (40 concurrent clients by name/IPv4/IPv6),
  net_port (parsing/formatting vs Go 1.27's output). Deadlines
  (2026-11-04): Conn.SetDeadline/SetReadDeadline/SetWriteDeadline,
  Listener.SetDeadline, DialTimeout(network, addr, ns); past it,
  `os.ErrDeadlineExceeded` ("i/o timeout", new in os; `time.IsZero`
  added). Each Read/Accept/Write chunk first waits with `sock_wait`
  (poll / WSAPoll) for the time left; a timed connect is non-blocking
  connect + poll (Windows: select, as WSAPoll missed refusals) +
  SO_ERROR, -1 meaning timed out. A write's chunk can still block past
  the deadline once poll says writable (documented). arm64 CI links
  statically, so its cc wrapper passes -Wl,--no-warnings (static glibc
  warns about getaddrinfo). Unix sockets (2026-11-13): Listen/Dial "unix" (natives sock_open_unix/bind_unix/connect_unix, sockaddr_un per OS, Listener.path removed by Close/drop; Windows: WSAEAFNOSUPPORT); examples/net_unix. Not yet:
  net/http.
- **net/url** (2026-11-04, `std/net/url`, a port of Go 1.27's): Parse,
  ParseRequestURI, URL (Scheme, Opaque, User, Host, Path, RawPath,
  OmitHost, ForceQuery, RawQuery, Fragment, RawFragment; String,
  EscapedPath, RequestURI, Hostname, Port, IsAbs, Query,
  ResolveReference), Values (Get/Set/Add/Del/Has/Values/Keys, Encode
  sorted, ParseQuery), Query/PathEscape/Unescape. Deviations: User is a
  Userinfo value with `Set`, not a pointer; bracketed hosts checked by
  net.ParseIP (zone allowed) with a shorter error; escapes that make
  invalid UTF-8 are an error (Honk strings). `examples/url_port`: 178
  lines identical to Go's (main.go.txt beside it).
- **net/http** (2026-11-04, `std/net/http`; decided: handlers are own
  funcs, server + client over HTTP/1.1, no TLS yet): `ServeMux` with
  `HandleFunc(pattern, own func(w mut ResponseWriter, r mut Request))`,
  Go 1.22 patterns ("[METHOD ][HOST]/path", {name}, {name...}, {$},
  trailing / = subtree; precedence host, then segment by segment
  literal > {x} > {x...}, then method; GET takes HEAD; identical
  patterns panic; 307 redirects to the clean path or a trailing slash
  as Go 1.27; 404, 405 + Allow). The server clones the ServeMux per
  connection (`go serveConn(own c, clone(handler), limits)`: captures
  must be clonable; shared state via sync/rc). Server{Addr, Handler,
  Read/Write/IdleTimeout, MaxHeaderBytes 1 MB, MaxBodyBytes (0: none)},
  ListenAndServe, Serve. Bodies were whole `[]u8` until 2026-11-15
  (now streamed: see Streaming bodies at the end):
  Request{Method, URL url.URL, Proto, Header, Body, ContentLength,
  TransferEncoding, Close, Host, RemoteAddr, RequestURI, Pattern;
  PathValue, FormValue, UserAgent}. ResponseWriter: `w.Header` field
  (not a method), WriteHeader, Write (Go's 2 KB bufio semantics: fits →
  Content-Length, else chunked streaming; Content-Type sniffed by
  DetectContentType, Go's sniff table), Flush; framing/keep-alive/
  HTTP/1.0 rules ported from Go's chunkWriter.writeHeader (header order:
  sorted handler headers, then Date, Content-Length, Content-Type,
  Connection, Transfer-Encoding). Request reading = textproto's rules
  (folded lines joined, keys with spaces kept then "invalid header
  name", Go's 400/431/501/505 texts, 100-continue, chunked bodies with
  trailers); 431/413 close with CloseWrite + 500 ms (Go's
  closeWriteAndWait: else Windows resets and loses the reply).
  `examples/http_port`: 44 raw requests answered byte for byte as Go
  1.27's server (main.go.txt; Date masked), on Linux and Windows.
  Client: Get/Head/Post/PostForm/Query, Client{Timeout}.Do, NewRequest;
  `NewClient()` pools kept-alive connections (2026-11-04: a
  `sync.Mutex[idlePool]` shared by the Client's copies;
  MaxIdleConnsPerHost 2, IdleConnTimeout 90s as Go's; a request that
  fails on a reused connection before any byte of an answer is sent
  again on a new one if idempotent, as Go's); the zero Client (used by
  the package functions: no global state) opens one per request. Up
  to 10 redirects (303 → GET; 301/302 → GET except for GET/HEAD/QUERY),
  errors as Go's url.Error ("Get \"u\": ..."). QUERY
  (draft-ietf-httpbis-safe-method-w-body): `Method*` constants incl.
  MethodQuery, sent with a Content-Length, idempotent, FormValue reads a
  urlencoded QUERY body.
  Cookies (2026-11-05, cookie.hk, Go's cookie.go as values: Cookie,
  SameSite* ints, ParseCookie, ParseSetCookie, String, Valid, SetCookie,
  Request.Cookies/CookiesNamed/Cookie (ErrNoCookie)/AddCookie,
  Response.Cookies; invalid bytes dropped without logging; an unset
  Expires is the zero Time, Honk's being 1970) — `examples/cookie_port`
  = Go 1.27's output. Forms (2026-11-05): `std/mime` (ParseMediaType
  with RFC 2231 continuations/encodings, FormatMediaType; Go's errors;
  an encoding giving invalid UTF-8 is refused) and `std/mime/multipart`
  over whole bodies (Reader: NextPart/NextRawPart with Go's boundary
  rules, bare-LF bodies, preambles, transport padding, quoted-printable
  decoded; ReadForm → Form{Value, File []FileHeader{Filename, Header,
  Size, Content}}; Writer keeping its bytes: WriteField, WriteFile,
  WritePart, SetBoundary, FormDataContentType, Close, Bytes; Header with
  canonical keys); Request.MultipartReader/MultipartForm (parsed per
  call: requests are read-only)/FormFile/PostFormValue, FormValue reads
  multipart too; `examples/multipart_port` = Go's output. Graceful
  shutdown: `Server.Context` (done → stop accepting, connections finish
  their exchange, idle ones close, HTTP/2 GOAWAY, HTTP/3 closes after
  its requests; Serve returns ErrServerClosed after `drain`, bounded by
  ShutdownTimeout): accept and idle waits poll the context every 100 ms
  (`shutdownPoll`; a WaitGroup counts connections; tls.Listener got
  SetDeadline). `examples/http_forms`: cookies, an upload and a shutdown
  mid-request, over HTTP/1.1 and HTTP/2. Cookie jar (jar.hk, Go's
  cookiejar without a public suffix list, punycode included): it lives
  in http (cookiejar imports http, so http cannot import it, and an
  interface field would make Client non-clonable) as `CookieJar`, a
  sync.Mutex handle; `net/http/cookiejar.New()` returns one;
  `Client.Jar` adds its cookies on every hop of Do (redirects too) and
  keeps what responses set. `examples/cookiejar_port` = Go's jar.
  Helpers: Error, NotFound, Redirect, StatusText, CanonicalHeaderKey,
  Header (Get/Set/Add/Del/Values/Has/Keys). Added for it:
  `time.Time.UTC()/Local()` (a utc flag), `strings.IndexAny`. (Cookies,
  multipart, shutdown, TLS, the pool, HTTP/2 and streaming bodies came
  later, below.)
- **crypto, first layer** (2026-11-04; decided: TLS 1.3 + 1.2 client
  in pure Honk, like Go's crypto/tls, for https, HTTP/2 and QUIC):
  `hash.Hash` (Go's, but `mut Sum`: HMAC computes with its inner hash),
  `crypto/sha256` (+224), `crypto/sha512` (+384, 512/224, 512/256),
  ports of Go's generic code over array constants; `crypto/hmac`,
  `crypto/hkdf` (Go 1.24's API, but info is []u8: binary), `crypto/subtle`,
  `crypto/rand` (Read, Bytes, Text; native `fill`: getrandom /
  arc4random_buf / BCryptGenRandom, Windows links bcrypt),
  `encoding/hex`. `examples/crypto_port` = Go's output (main.go.txt).
  SHA-256 ~110 MB/s (Go uses SHA-NI: ~1.6 GB/s). Ciphers: `crypto/aes`
  (Go's generic T-table code, tables generated from Go's const.go;
  not constant-time against cache timing, as Go without AES-NI),
  `crypto/cipher` (Block, AEAD; GCM over any 16-byte Block with Go's
  constant-time GHASH; NewGCMWithSize for other nonce/tag sizes; whole
  slices to interface methods: a view through one could grow, for the
  checker), `crypto/chacha20` (RFC 8439; `Block` exported for QUIC header
  protection), `crypto/chacha20poly1305` (Poly1305 in 26-bit limbs,
  donna-32). `examples/cipher_port` = Go's (+ x/crypto vendored in
  GOROOT). ~80 MB/s AES-128-GCM, ~60 MB/s ChaCha20-Poly1305. Curves:
  `crypto/internal/nist` (P-256/P-384: `Field` over `Elem{[12]u32}`,
  Montgomery CIOS, constant-time add/sub/select, Fermat inversion; Go's
  complete formulas and 4-bit window ScalarMult with constant-time table
  reads; the Field doubles as the scalar field mod n),
  `crypto/internal/x25519` (TweetNaCl's 16×16-bit limbs, constant-time
  ladder), `crypto/ecdh` (Go's API: X25519()/P256()/P384(), GenerateKey
  from crypto/rand without a reader, NewPrivateKey, NewPublicKey, ECDH),
  `crypto/ecdsa` (curves by name "P-256"/"P-384", raw keys:
  ParseUncompressedPublicKey, ParseRawPrivateKey, GenerateKey,
  SignASN1 with a random nonce, VerifyASN1, Verify(r, s)).
  `examples/ec_port` = Go's (RFC 7748 vectors, ECDH, Go's signatures in
  sigs.txt); Honk's signatures checked by Go by hand. P-256 sign 1.8 ms,
  verify 3.3 ms; P-384 4 / 7.5 ms. `crypto` names hashes (SHA224..
  SHA512 = Go's crypto.Hash values; HashSize, NewHash, HashName);
  `crypto/rsa` (PublicKey{N bytes, E}; VerifyPKCS1v15,
  VerifyPSS with PSSSaltLengthAuto/EqualsHash; 1024-8192 bits;
  Montgomery over []u32, variable time: public data); signing (2026-11-05,
  sign.hk): PrivateKey{PublicKey, D, P, Q, Dp, Dq, Qinv}, SignPKCS1v15,
  SignPSS by CRT with constant-time exponentiation (`mulCT`, 4-bit
  windows read whole, `reduce` by Horner over R), each signature checked
  with the public key (RSA-2048: ~8 ms); no key generation or
  encryption. `examples/rsa_port` checks 27 signatures Go made
  (gen.go.txt), `rsa_sign` Go's keys (PKCS #1/#8) and PKCS #1 v1.5
  signatures. x509 keys.hk: ParsePKCS1PrivateKey, ParseECPrivateKey,
  ParsePKCS8PrivateKey (any: rsa.PrivateKey or ecdsa.PrivateKey). `crypto/x509`: parse.hk
  (DER by offsets: `read(b, at, limit) elem`; Certificate with Go's
  fields but keys flattened: RSAModulus/RSAExponent, ECDSACurve/
  ECDSAPoint; Name{CommonName, Organization, OU, Country}; extensions
  SAN, basicConstraints, keyUsage, EKU, SKI/AKI, nameConstraints (DNS,
  IP), policies accepted; unknown critical → refused at Verify), verify.hk
  (CertPool by raw subject; CheckSignatureFrom; Verify = Go's: leaf
  validity, hostname, a cert in the roots is a chain of one, else
  buildChains over roots then intermediates with isValid (time, CA,
  pathlen, name constraints), ≤100 signature checks, first failure as
  the hint; EKU through the chain; VerifyHostname without CN fallback),
  roots.hk (SystemCertPool: Go's bundle files, SSL_CERT_FILE/DIR;
  Windows ROOT store via crypt32 natives store_open/next, cert_len/copy,
  store_close, stubs elsewhere; Windows links crypt32).
  `examples/x509_port`: a PKI Go made (gen.go.txt) and Go's verdicts on
  24 cases, identical. `encoding/base64` (Go's decodeQuantum ported:
  error offsets and partial output as Go), `encoding/pem` (Decode,
  EncodeToMemory); `examples/base64_port` = Go's.
- **crypto/tls** (2026-11-04, pure Honk): common.hk (Config{ServerName,
  RootCAs, InsecureSkipVerify, NextProtos, Min/MaxVersion,
  Certificates}, Certificate{DER chain, KeyCurve, KeyScalar}, suite and
  scheme ids, alerts with Go's texts, `parser`/put helpers), keys.hk
  (suite: hash, key length, AEAD; HKDF-Expand-Label, Derive-Secret,
  Finished, TLS 1.2 PRF), conn.hk (record layer: TLS 1.3 inner type +
  padding, nonce = iv ^ seq; 1.2 GCM explicit nonce / ChaCha nonce;
  readRecord/readMessage/writeRecord; Conn = io.Reader/Writer with
  Handshake on first use, post-handshake NewSessionTicket ignored and
  KeyUpdate handled; Client/Server/Dial/DialTimeout/Listen/NewListener),
  client.hk (ClientHello with x25519 share, groups x25519/P-256/P-384,
  ECDSA/PSS/PKCS1 schemes, ALPN, EMS, compat session id; HRR with a new
  share + cookie; 1.3: CCS then handshake keys right after the
  ServerHello (so alerts are protected), EE/CR/Certificate/CV/Finished;
  1.2: ECDHE_ECDSA/RSA with AES-GCM/ChaCha, downgrade sentinel, EMS or
  master secret, server keys switched by its CCS), server.hk (TLS 1.3
  only, ECDSA P-256/P-384 keys: suites AES-128 > ChaCha > AES-256, HRR
  when no usable share, ALPN server preference). Checked by hand
  against Go, OpenSSL 3.6 (s_server: HRR to P-256/P-384, ChaCha, 1.2
  with and without EMS; s_client), curl and real sites (google, github,
  wikipedia, amazon/microsoft RSA, badssl.com's bad certificates all
  refused with Go's errors). `examples/tls_local`, `https_local` test
  a Honk client against a Honk server with a test CA valid until 2036.
  **Completed 2026-11-05**: RSA server keys (Certificate.RSAKey;
  keypair.hk: X509KeyPair for PKCS #1, SEC 1, PKCS #8 via x509), sign.hk
  (schemesFor/pickScheme in the peer's order, signWith ECDSA/PSS/PKCS1,
  chooseCertificate by SNI and scheme, Certificate messages of both
  versions, verifyPeerSignature "server"/"client"), the TLS 1.2 server
  (server12: ECDHE_ECDSA/RSA suites, Config.CipherSuites (1.2 only, as
  Go), EMS, renegotiation_info, downgrade sentinel in the random),
  client certificates (Config.ClientAuth NoClientCert..
  RequireAndVerifyClientCert, ClientCAs, CertificateRequest with
  certificate_authorities from `CertPool.Subjects`; a client sends
  Config.Certificates' first that can sign; 1.3 certificate_required),
  resumption (session.hk: a session sealed in a ticket by AES-256-GCM
  under Config.SessionTicketKey, which Listen/NewListener fill randomly
  if zero (`withTicketKey`); tls.Server alone issues none without a key;
  the client's `ClientSessionCache` = NewLRUClientSessionCache(n), a
  sync.Mutex handle shared by Config copies, keyed by ServerName; TLS
  1.3: NewSessionTicket after the client Finished, PSK with
  psk_dhe_ke, binders over the truncated ClientHello (also after HRR),
  res master; TLS 1.2: RFC 5077 tickets, resumed when the server echoes
  our session id), ConnectionState.DidResume. Handshake flights are
  buffered (`buffering`/`wbuf`, flushed before each read) so a refused
  handshake reads the peer's alert instead of a reset. Interop checked
  by hand both ways with Go 1.27 and OpenSSL 3.6 (every version, key and
  client-certificate combination, resumption) and on real sites
  (resumption with google, wikipedia, cloudflare, amazon, microsoft;
  github issues no tickets, also to Go). `examples/tls_features` (its
  PKI from gen.go.txt): all of it locally, plus HTTPS with a client
  certificate seen in Request.TLS. Not yet: 0-RTT, session IDs,
  callbacks (GetCertificate...), renegotiation. net/http: `transport` interface (net.Conn or tls.Conn) under
  the reader, the client (https: tls.DialTimeout with a clone of
  Client.TLSClientConfig (its ServerName defaulting to the URL's host);
  Client is no longer a copy type: clone it for goroutines, the pool is
  shared) and the server (Server.ListenAndServeTLS, ServeTLS,
  ServeTLSWith, http.ListenAndServeTLS; Server.TLSConfig, served
  through tls.NewListener so tickets share a key; Request.TLS). An HTTPS program takes ~14 s of
  clang -O2 (6 MB of IR, TLS + x509 + http). **HTTP/2 client**
  (2026-11-04, h2.hk): https dials with ALPN h2, http/1.1
  (Client.DisableHTTP2 for 1.1 only); "h2" → preface, SETTINGS (no
  push, 1 MB stream windows since 2026-11-15, 10 MB header list) + connection
  WINDOW_UPDATE; multiplexed (2026-11-05, h2client.hk): a goroutine
  per connection (`h2Loop`) owns it and takes `h2call`s from a channel;
  the pool keeps `h2entry{key, h2handle}` (the channel + a
  sync.Mutex[h2shared]{dead, active, idleSince}), `submit` reserves a
  slot and sends under that lock (so a dying loop's `die` drains every
  queued call as unprocessed), up to h2MaxStreams (100) per connection,
  then a new one; the server's MAX_CONCURRENT_STREAMS queues the rest
  in the loop. Idle, the loop blocks on the channel (the pool's
  `closeIdle` call ends it after IdleConnTimeout); with streams open it
  reads frames with a 2 ms deadline (`readFrameWithin`, which consumes
  only whole frames, so a timeout loses nothing) to take new calls
  between them: Honk's select cannot wait on a socket. Client.Timeout
  is per stream (RST_STREAM CANCEL). The zero Client's loop ends after
  its first request. HEADERS (+ CONTINUATION past MAX_FRAME_SIZE), body as
  DATA within the send windows; reads SETTINGS (acked; INITIAL_WINDOW_SIZE,
  MAX_FRAME_SIZE), PING (acked), WINDOW_UPDATE, GOAWAY, RST_STREAM (Go's
  error texts), padded/priority HEADERS, 1xx skipped, trailers (the Body's since 2026-11-15),
  window top-ups (streams: as the body is read); a failure is retried on a new connection
  only if unprocessed (nothing came for the stream, GOAWAY below it,
  REFUSED_STREAM), as Go. Response.Proto "HTTP/2.0". **HTTP/2
  server** (2026-11-05, h2server.hk): ServeTLS offers "h2" before
  http/1.1 (TLSConfig.NextProtos overrides); `serveH2` reads the
  preface, SETTINGS (MAX_CONCURRENT_STREAMS 250, 16 MB windows, header
  list = MaxHeaderBytes), assembles each stream's request (pseudo
  headers checked, connection-specific fields refused, CONTINUATION,
  padding, trailers, content-length kept or RST_STREAM, MaxBodyBytes →
  413, credit returned as DATA comes) and runs its handler in a
  goroutine with clone(mux) (`h2Handle`): ResponseWriter's `h2` mode
  collects status, header and body; the result comes back on a channel
  and `pump` frames it (`responseBlock`: lowercased, hop fields
  dropped, sniffed content-type, content-length, date) within the
  client's windows. The same 2 ms polling while handlers run; idle =
  IdleTimeout then GOAWAY. Protocol errors → GOAWAY (even/reused stream
  ids, bad SETTINGS/PING/WINDOW_UPDATE sizes, PUSH_PROMISE, HPACK
  failure). Streaming (2026-11-05): ResponseWriter's h2 mode sends
  partial results (`h2result.part`, the header with the first) on Flush
  and past 16 KB buffered (`h2Flush`, through `h2ch`/`h2conn`/`h2id`);
  the loops append them (`final` ends the stream; HTTP/3 keeps
  `started` streams); a streamed body has no content-length, as Go. `net/http/hpack`: Decoder
  (dynamic table, Huffman from Go's tables via a (len, code) map),
  Encode (static indexes + literals, no Huffman); tables generated from
  x/net vendored in GOROOT. `examples/hpack_port` decodes blocks Go's
  encoder made; `examples/h2_client` runs against a scripted raw-frame
  server (padding, CONTINUATION, 200 KB body, 103, trailers, reuse,
  RST_STREAM, GOAWAY); `examples/h2_server` drives the server with
  net/http's client (20 requests in parallel on one connection) and raw
  frames (a 1000-byte window, PING, padded split HEADERS + trailers, a
  lying content-length, HEAD, an even stream id). Checked by hand on
  google, github, wikipedia, cloudflare (1.3 MB), httpbin POST; the
  server with Go 1.27's client (50 parallel requests on one connection,
  3 MB down, 4 MB up, HEAD) and curl --http2. h2spec (2026-11-16,
  decision 5: scripts/tools.sh fetches pinned tools; interop.sh runs it):
  146/146 after fixes: END_STREAM is the HEADERS frame's even when
  CONTINUATION ends the block (`hEnd`: such a GET hung waiting for a
  body), a header block admits no other frame (`sv.cont`), RST_STREAM/
  WINDOW_UPDATE/PRIORITY/GOAWAY checks (zero ids, idle streams, sizes,
  zero increments, windows past 2^31-1, self-dependency after decoding),
  ENABLE_PUSH > 1, DATA on a closed stream gets STREAM_CLOSED, a client
  GOAWAY no longer closes at once, oversized frames get GOAWAY
  FRAME_SIZE_ERROR, errors close by `linger` (CloseWrite, read 500 ms:
  closing with unread data reset the GOAWAY away), pseudo-headers once
  each and before regular fields with :scheme/:path required
  (pseudoRequest, also HTTP/3's), HPACK size updates only at a block's
  start. **HTTP/3 client** (2026-11-05):
  `net.DialUDP` → `UDPConn` (connected; Read/Write one datagram, deadlines
  by poll; native `sock_open_udp` = honk_net_open(mode, udp=1));
  `crypto/tls` quic.hk: `QUICClient` (TLS 1.3 handshake without records:
  NewQUICClient(config, transport params) puts the ClientHello (no
  session id, ext 57) in Out(Initial); Feed(level, CRYPTO data) runs
  SH/HRR/EE (ALPN + peer params required)/Certificate/CV/Finished; the
  handshake and 1-RTT secrets appear as it goes) and helpers QUICKeys
  ("quic key/iv/hp"), QUICInitialSecrets (v1 salt), QUICAEAD,
  QUICHeaderMask (AES-ECB or ChaCha20 block), QUICNextSecret ("quic
  ku"); `net/quic`: a synchronous QUIC v1 client (Dial completes the
  handshake; poll reads one datagram until the PTO, 300 ms doubling to
  4 s, which resends unacked CRYPTO/STREAM frames or PINGs): spaces
  Initial/Handshake/1-RTT (keys, pn, received ranges → ACK, sent packets
  with their frames), coalesced packets, long/short headers (4-byte pn,
  RFC 9000 A.3 decoding), Initial padding to 1200, Retry (integrity tag
  checked, token, new dcid, ClientHello again), all frame types parsed
  (PATH_CHALLENGE answered, CONNECTION_CLOSE → error, HANDSHAKE_DONE
  drops the handshake spaces), key updates by the server's phase bit,
  stream reassembly, flow control (16 MB connection / 8 MB streams,
  MAX_DATA/MAX_STREAM_DATA past half), early 1-RTT packets held;
  OpenStream/OpenUniStream/Write/Read(stream, deadline)/Close(code).
  `net/http/qpack`: static table (99, generated from x/net/internal/http3
  vendored in GOROOT), Decode (no dynamic table: we announce capacity 0;
  Huffman via `hpack.HuffmanDecode`), Encode (indexes, name refs,
  literals). h3.hk: with `Client.HTTP3`, https tries QUIC (ALPN h3) for
  2 s, then TCP; control stream + SETTINGS, HEADERS/DATA on stream 0
  with FIN, response frames (1xx skipped, trailers, unknown types
  skipped), CONNECTION_CLOSE H3_NO_ERROR; no pooling. Response.Proto
  "HTTP/3.0". `examples/quic_vectors`: RFC 9001 Appendix A (Initial keys,
  the client Initial's header protection and tag, ChaCha20 HP and key
  update). Checked by hand: cloudflare (1.3 MB), google (GET, POST),
  youtube (1 MB), facebook, nginx, http3check.net, example.com, and
  under wine. **HTTP/3 server, pooled client** (2026-11-05): UDP
  `net.ListenUDP` (bound; dual-stack wildcard, `six`: IPv4 peers sent
  mapped), `ReadFrom` (n, "ip:port") / `WriteTo(data, addr)` over two
  natives `sock_recvfrom` (sender into a 19-byte []u8: ip length, 16 ip
  bytes, port; in `fillsOnly`) and `sock_sendto` (gnet.hk, POSIX and
  Winsock; Windows' WSAECONNRESET on unconnected UDP is skipped).
  `tls.QUICServer` (quicserver.hk: the TLS 1.3 server without records,
  HRR, ALPN required, chooseCertificate/signWith, ext 57 both ways via
  clientHello.quicParams; `Alert()` for CRYPTO_ERROR 0x100+alert;
  QUICClient got Alert() 0). net/quic rewritten for both roles: `Conn`
  holds `hs handshake` (an interface both engines meet), `server` mode
  (keys mirrored, stream ids 1/3, outbox instead of a socket,
  anti-amplification 3x until a Handshake packet validates the client
  (`ampHeld`), Initial keys discarded then, HANDSHAKE_DONE when TLS is
  done, MAX_STREAMS granted ahead as the peer opens streams; the client
  reads MAX_STREAMS: `CanOpenStream`), a send path that splits CRYPTO
  data into ~1000-byte frames (a server's flight) and sends as many
  packets as the congestion window allows (NewReno-like: 10-packet
  start, slow start, halved once per loss event: `recoveryPN`), loss by
  packet threshold (3 below an acknowledged pn: `detectLoss` →
  `retransmit`), RTT samples for the PTO (RFC 9002 §5 + 25 ms), and a
  non-blocking API: `Poll(deadline)` (resends only when the PTO is due),
  `Take(id)`, `Streams()`, `Forget(id)` (drops the receive side; queued
  data still goes out), Read = Take waiting. listen.hk: `Listener`
  (Listen(addr, config); Poll(wait) reads up to 64 datagrams, routes by
  destination connection ID (scid or a client's odcid; a new Conn for
  an Initial >= 1200 bytes), runs timers and idle timeouts, sends
  outboxes; Accept → handles; Streams/Take/Write/OpenUniStream/Forget/
  CloseConn/Alive/RemoteAddr by handle). HTTP/3 (h3.hk): the client is
  a loop per connection like HTTP/2's (`h3Loop`, the same h2handle/
  h2call/h2reply, entries keyed "h3://addr" in the pool, idle limit 2/3
  of QUIC's timeout: `setIdleLimit`); the server
  (`Server.ListenAndServeHTTP3`, `ServeHTTP3(own quic.Listener)`,
  `http.ListenAndServeHTTP3`) is one goroutine over the Listener:
  control stream + SETTINGS per connection, request streams assembled
  (`pseudoRequest` shared with HTTP/2, `responseFields` too), handlers
  in goroutines (`h2Handle` with the connection handle), responses as
  HEADERS + DATA + FIN. `examples/h3_local`: 20 parallel requests on one
  connection, 150 in turn (past the first 100 streams), 2 MB both ways,
  HEAD, and a proxy losing every 7th datagram each way; identical under
  wine. Checked by hand: curl --http3-only (ngtcp2) against the server
  (ECDSA and RSA keys, 3 MB down, 1.5 MB up, reuse), the pooled client
  on cloudflare, google, nginx. Throughput ~4 MB/s locally (see the
  performance pass). Then (2026-11-05): `Listener.RequireRetry`
  (Retry with an AES-GCM token over the original DCID + time, bound to
  the client's address, 10 s; the connection takes the Retry's ID, its
  Initial keys from it (`initBasis`), validated at once,
  retry_source_connection_id in its parameters; the client checks
  0x10 against `retrySCID`), stateless resets (token = HMAC-SHA256 of
  the listener's random key and the CID, parameter 0x02; a short packet
  for an unknown CID gets a reset; a client whose datagram opens nothing
  and ends in the token fails: "stateless reset"), NAT rebinding (a
  newer 1-RTT packet from another address moves `peerAddr`, and a
  PATH_CHALLENGE checks the path). `examples/quic_local`: echo through
  a scriptable UDP proxy (Retry, rebinding mid-transfer, a reset after
  a muted CONNECTION_CLOSE, 1 in 5 datagrams lost); curl's HTTP/3
  handles our Retry. Not yet: 0-RTT, client-side migration,
  ACK-delay and time-threshold loss detection.
- **Debug info** (2026-11-04, `-g` on build/run, gdebug.hk): the
  emitters leave `; dbg file line col` markers (each statement,
  `markCall`); after the module is built, `dbgAttach` gives every
  `define` a DISubprogram (Honk functions at their declaration; the
  others, from helpers and closures to the runtime and @main, a
  synthetic one in their first marker's file: code inlined into a
  function without one loses its lines) and every instruction the last
  marker's DILocation (line 0 before any; multi-line switches get it
  where their brackets close). Functions are named module.function, as
  Go's (`break main.square`; closures `func literal at file:line`);
  emissionKind FullDebug, DWARF 4; `-g` compiles at -O1 (at -O2 clang
  folds away whole functions), `-noopt` at -O0. Variables (`dbgVar`:
  `declare`'s allocas; parameters numbered as args; `dbgBorrow` for
  borrows, is bindings, iface tests, borrowed captures: the pointer in
  a slot, `DW_OP_deref`) with types from `dbgTypeOf` (memoized, reserved
  first for recursion; layouts by `dbgSize`, as LLVM's): ints, float,
  f32, bool, rune; string {data, len, cap}; error {msg, kinds}; []T;
  [N]T arrays; *T pointers; structs; enums {tag: an enumeration, payload:
  a union of Variant structs of _0, _1...}; maps as `map[K]V { hdr }`,
  hdr pointing to `{entries, slots, nslots}` whose entries are typed
  `{key, value}` records (`{enc, value, key}` for encoded keys; an i64
  key slot read as K, little-endian); chan/rc/weak as named void
  pointers; func {code, env}; interfaces {data, desc}, desc a
  `honk.desc` whose fifth field (only with -g: `dbgDescType`) is a C
  string "honk_type_N name": a typedef of the held type kept in the CU's
  retainedTypes, then the type as Honk writes it. Basic types are
  typedefs named as Honk's over C-named bases (int64_t, char32_t,
  double, _Float32, _Bool; lldb renames basic types otherwise). Parameters
  are stored before the frame setup (paramStores): the prologue ends
  where a debugger stops on a function, so they are in place there.
  debug/honk-gdb.py (pretty-printers: strings, slices, maps, errors,
  enums as Variant(...), interfaces as `(Type) value`, runes as 'é',
  u8/i8 as numbers; `$at(xs, i)`, `$get(m, k)`, `$dyn(v)`) is embedded in
  Linux executables (`.debug_gdb_scripts`, inline script; gdb loads it
  from an auto-load safe path). debug/honk_lldb.py does the same for
  lldb (summaries + synthetic children by recognizer functions: `xs[2]`,
  `v.x` through an interface, `sh._1`); lldb loads it only by hand
  (`command script import`); `honk debugscript gdb|lldb` prints either
  (`check.DebugScript`). Both checked by hand (gdb 18, lldb 23) at -O0
  and -O1; at -O1 lldb reads an optimized-out descriptor as 0, so such
  an interface shows <empty>. Examples with a `flags` file (`-g`) run that
  way in the suite: closures, concurrency, interfaces, generics.
- **Performance pass** (2026-11-05; numbers vs Go 1.27 on the same
  machine, Go asm / Go -tags purego / Honk): backend: a leaf function
  (calls only intrinsics, panics, math/bits: `isLeaf`) has no stack
  check (it pushed its frame only on its panic paths, `lazyFrames`,
  until traces came from tables);
  programs with goroutines: a stop point is an inline monotonic load of
  `@honk_attention` (bumped by the monitor's preempt and by shutdown,
  2^32) with `honk_should_stop` cold, and `Generate` runs a second pass
  with the first's leaves (`knownLeafs`: no stop check after calling
  them); copy-type read parameters over 32 bytes go by pointer
  (`byPtr`), to the original unless the call has a mut or func argument
  (`callMayAlias`: else a private copy; natives load it back). std:
  `math/bits` (natives over i128/intrinsics, no markCall/stop check),
  nist on 64-bit limbs with Mul/Add/Sub specialized for 4 and 6 limbs
  (constant loops: unrolled, no bounds checks), P-256/P-384 k·G from
  generator tables (tables.hk: array constants made by the Go program in
  its header, 64/96 windows × 15 affine points), rsa on 64-bit limbs (R²
  by doublings then squarings), Poly1305 on 64-bit limbs (Go's generic),
  ChaCha20 XORs whole blocks. Results: SHA-256 1778/222/220 MB/s,
  SHA-512 750/326/318, AES-128-GCM 1884/76/88, ChaCha20-Poly1305
  1414/425/234, P-256 sign 34/67/90 µs, verify 75/187/348, RSA-2048
  sign 1.05/1.6/1.9 ms, verify 32/54/98 µs. **Crypto instructions**
  (2026-11-06, asm with memory operands): `crypto/internal/cpu` (AES()
  = AES-NI + PCLMULQDQ + SSSE3/SSE4.1 by cpuid; arm64 AES+PMULL / SHA2
  from ID_AA64ISAR0_EL1 by mrs, which Linux emulates, darwin assumed;
  `HONK_CRYPTO=generic` reports none), asked once by NewCipher/NewGCM/
  Digest.Reset; aes_{amd64,arm64}.hk (one block, and CTR32: counter
  mode in asm, round keys as bytes in Block.ekeys/dkeys from enc/dec;
  GCM finds it as `ctrAble` and writes into a preallocated output),
  ghash_{amd64,arm64}.hk (Intel's gfmul on byte-reversed values; PMULL
  on rbit'ed bytes with a two-fold 0x87 reduction), sha256_{amd64,
  arm64}.hk (Linux's sha256_ni_transform order; sha256h/h2/su0/su1).
  The backend prefixes arm64 asm with `.arch_extension crypto`.
  Then: GHASH folds 4 blocks per reduction on amd64 (H..H⁴ in
  `GCM.hp`, `ghashPowers`), CTR runs 4 blocks per round; ChaCha20 two
  blocks at a time in rows (SSSE3: pshufb rotations, pshufd diagonals;
  NEON: rev32, ushr+sli, ext), `cpu.Vector()`, state and counter
  through a `mut [64]u8`; Poly1305's block loop in asm (Go's
  sum_amd64.s; mul/umulh on arm64); the AEADs write into one
  preallocated output (`withRoom`, `XORKeyStreamAt`, `CTR32`). asm
  labels are emitted local (`.L`/`L` + `${:uid}`: no symbols).
  `examples/aead_port` checks AES-GCM, ChaCha20-Poly1305, ChaCha20 and
  SHA-256 against Go (x/crypto) and re-runs itself generic. Wycheproof
  (2026-11-16, interop/wycheproof, run by interop.sh with and without
  HONK_CRYPTO=generic): 10758 vectors of AES-GCM, ChaCha20-Poly1305,
  ECDSA P-256/P-384 (DER, P1363), ECDH P-256/P-384, X25519, RSA PKCS #1
  v1.5 and PSS (2048-8192), HKDF, HMAC: none failed on first run
  (skipped: SHA-3/SHAKE, MGF1 with another hash, GCM tags < 96 bits, PSS
  salt length 0 = Go's PSSSaltLengthAuto). Now
  SHA-256 1966 MB/s (Go 1778), AES-128-GCM 2800 (Go 1884),
  ChaCha20-Poly1305 900 (Go 1414, AVX2). Arm64 is checked locally with
  the Android NDK's static bionic under qemu-aarch64 (a
  `__errno_location` shim). Handshake math (2026-11-06): X25519 is Go's
  radix-2⁵¹ field (5 limbs, bits.Mul64, its square and inversion
  chain): 900 → 63 µs (Go 46 asm / 53 generic); P-256 and P-384 have
  straight-line Montgomery multiplications with their primes as
  constants (`p256Mul`/`p384Mul`, generated: fiat-crypto's shape;
  -p⁻¹ = 1 and 2³² + 1) and point Add/Double calling the field leaves
  directly (dispatch once per point operation, not per field op: a
  non-leaf pays frame + stack check): P-256 verify 340 → 215 µs, sign
  91 → 67 (Go 188/60 generic, 69/32 asm), P-384 855 → 697 / 239 → 203
  (Go 716/231 asm); rsa's CIOS loop is asm (`montHW`, mont_{amd64,
  arm64}.hk; `cpu.Asm()`), R mod n = R - n when n's top bit is set:
  RSA-2048 sign 1.9 → 1.45 ms, verify 98 → 55 µs (Go 1.6/54 generic,
  1.05/32 asm). Next: SHA-512, wider ChaCha20, arm64 AES interleaving.
- **Bounds checks and aliasing** (2026-11-11, zero-cost phase): clang
  already removes most checks (the compiler: ~2/3 of the bounds checks,
  ~3/4 of the overflow ones); what stayed were loops writing elements
  through a `mut` slice (LLVM could not tell an element store from a
  change of the slice's own length, so it reloaded and rechecked it).
  Now type-based alias metadata says so: slice header loads (index's
  data/len, `len()`) carry `!tbaa !902`, and loads/stores through the
  address of a scalar slice element (`elemTmp`, named `%teN`; tagged by
  `elemAccessTag` in emit, from the line's end) one tag per scalar LLVM
  type (`tbaaNodes`, !900-!917 in the runtime text); length loads carry
  `!range` [0, 2^63) (signed loop tests and unsigned checks then agree).
  Sound because a slice buffer holds only its elements; fixed arrays are
  never tagged (they live in enum payloads that other variants reuse)
  and everything else stays untagged (aliases all). Effect: 20 rounds of
  xor over 8 MB 102 → 24 ms (vectorized), a histogram 116 → 79 ms; the
  compiler unchanged. Left: overflow checks on index arithmetic
  (`i * n + j`), which need ranges LLVM cannot see.
- **Parallel units** (2026-11-12, user's call: everywhere, `-units 1`
  for one module): clang ran single-threaded (an HTTPS program 28 s, the
  compiler 65 s). `check.SplitIR` (gsplit.hk) cuts the module's text into
  units: unit 0 = the runtime, helpers, @main and every global with an
  identity or mutable (hidden there, `external hidden global i8`
  elsewhere); the program's own code; std modules by their first three
  name segments, big ones cut in ~600 KB chunks, small ones sharing 4
  units by hash; `module asm` alone (it makes ThinLTO import nothing from
  its module). Functions referred to from another unit become hidden
  (declared there from their define line), the rest stay private;
  string-like constants (private unnamed_addr) are copied per unit;
  each unit carries the metadata it refers to (its own copy of the CU).
  main.hk's clangUnits compiles them with -flto=thin in a pool of
  NumCPU goroutines, biggest first, and links with lld
  (--thinlto-jobs). Needs ld.lld on PATH; macOS (untested LTO linking)
  and programs under 200 functions stay one module. Results: HTTPS
  program 28 → 8 s, the compiler 65 → 11 s (after splitting
  check.Gen.builtin, an 11000-line function that alone held the link
  at 20 s: register coalescing and tail merging grow faster than
  linear). Cost at run time: a function in another unit is not
  specialized for its caller: base64 encode +35% (its alphabet, a
  constant, folds only when the encoder is inlined into the caller;
  moving small std callees into the caller's unit and a higher
  -import-instr-limit were tried, no gain), the compiler +2.5%; sort and
  the data loops at parity (measured idle, 2026-11-12).
- **Sanitizers and fuzzing** (2026-11-13, reliability plan phase 0/1):
  `-sanitize address` on build/run/test (Linux; one unit):
  `check.SanitizeIR` (gsan.hk) marks every define `sanitize_address`
  (clang instruments only marked functions of an IR input) and replaces
  the empty `@honk_san_*` hooks: the scheduler's stack switches
  (enter_g/back in the worker loop, leave_g/resume_g in to_sched and
  g_start) call `__sanitizer_start/finish_switch_fiber` (a worker's stack
  bounds in thread-locals, captured on resume), and `honk_san_main_end`
  (before main's `ret`) runs `__lsan_do_leak_check`: defaults
  `leak_check_at_exit=0` (os.Exit and panics run no drops, by design) and
  no use-after-return fake stacks. Normal builds keep empty alwaysinline
  hooks (no cost). Found: the watchdog's message strings leaked (freed
  now); thread signal stacks are held in `@honk_sigstack_tl` so LSan sees
  them. The whole suite passes under ASan + LSan (`nosanitize` files skip
  timing tests: watchdog). Fuzzing: `FuzzXxx(f mut testing.F)`
  (`load.LoadTest`, `M.Fuzz`; `F.Add`, `F.Fuzz(own func(mut T, []u8))`);
  plain runs replay seeds + `testdata/fuzz/FuzzXxx/*` (raw bytes); `honk
  test -fuzz` builds `-sanitize fuzzer` (`-fsanitize=fuzzer-no-link,
  address`, libclang_rt.fuzzer_no_main.a forced by
  `-Wl,--undefined=LLVMFuzzerRunDriver`, -lstdc++) and the binary runs
  libFuzzer's driver from our own main through natives
  `testing.fuzz_drive` (a weak reference: -1 when not linked; callback
  `honk_fuzz_cb` calls the target's own closure) and `fuzz_input`
  (Gen.fuzzUsed, gsan.hk); args `-test.fuzz=X -test.fuzzcache=dir`
  (libFuzzer warns on them and ignores them), `-artifact_prefix=` the
  testdata dir, corpus `~/.cache/honk/fuzz/<abs path>/X`. A panic exits
  through libFuzzer's exit hook, which saves the input. Tests now run in
  their module's directory (Go's rule; testdata). ~600k exec/s on a
  small target.
  **First findings** (same day): fuzz/stdlib and fuzz/compiler (19
  targets, black-box, round trips; `honk run tests` replays them, job kind
  3) found string views cut inside a character (a panic) in url's escape
  errors (Go's text kept: `quoteCut`), json's bad-escape message (the
  whole character), time.Parse (`cut`: "\u{FFFD}" when a fixed-width slice
  splits one), multipart's quote (strconv.Quote, as Go's %q) and
  escapeQuotes (non-ASCII form names panicked); the formatter's prefix
  rule read an operator ending a line (or followed by a comment) as a
  prefix, so its output was not a fixed point (aes.hk/cipher.hk
  reformatted). The benchmark found TCP without TCP_NODELAY (Nagle +
  delayed ACK: 194 req/s → 23k on loopback; set in honk_net_open/accept
  as Go does); interop found quic.Dial using only the first address of
  a name (localhost → ::1 first): it now tries each with a share of the
  time. diffexec: 6 builds of generated programs agree.
  **std tests** (same day): `honk test std/net/http` (a dir under the
  project's std/ with honk.mod at a root holding std/fmt/fmt.hk, i.e. the
  compiler's tree) loads that std module as std (`loader.stdTest`, import
  path std/x, its _test.hk kept, std sources from that tree) so tests see
  its internals; the backend compiles the entry even in std (gen.hk
  references p.Entry before draining stdQueue). The runner replays every
  std module with tests (job kind 3). First: net/http's
  FuzzReadRequest (a memConn transport, 7-byte reads, several requests):
  1.8M inputs clean. bench/baseline.txt recorded idle (CPU benchmarks
  within 1% run to run; http/build/goroutine ones get 3x the tolerance).
  **QUIC denial of service** (same day, std/net/quic FuzzFrames +
  FuzzRoute, connections shared through rc: a handshake engine per input
  was 15 exec/s under ASan): an ACK frame's range count was trusted (10
  bytes claiming 2^30 ranges looped 20 s): now FRAME_ENCODING_ERROR when a
  field is cut, the count exceeds (bytes left)/2 or a number goes
  negative; STREAM data past inOffset + streamWindow is FLOW_CONTROL_ERROR
  and held out-of-order data is deduplicated and capped (2 windows): it
  was unbounded; out-of-order CRYPTO data is capped at 64 KB
  (CRYPTO_BUFFER_EXCEEDED, RFC 9000 7.5). honk test -fuzz passes
  -timeout=30: a slow input is a finding. embed.Dir now skips . and _
  names and testdata dirs (std/'s fuzz inputs are bytes; seed
  regenerated: the old compiler embedded them).
- **Network poller** (2026-11-13, phase 2; Linux): sockets are
  SOCK_NONBLOCK; recv/send/accept/recvfrom/sendto return code -1 for
  EAGAIN (no enter/leave_native: they never block) and std/net waits
  (`readyWait`: sock_wait with ms -1 when no deadline) and retries.
  `honk_net_wait` (gnet.hk netPollIR, emitted with a scheduler) sends a
  pool goroutine to `honk_npoll_wait`: epoll (lazy epoll_create1 + a
  poller thread via honk_thread_go), EPOLLONESHOT|EPOLLRDHUP, data = fd |
  gen << 32, a per-fd table {g, gen, result} (realloc'ed: looked up again
  after each park), state 4 and, with a deadline, a sleeper the monitor
  wakes; the poller marks result and enqueues only if still parked;
  stale events (gen mismatch) are ignored; waiting goroutines are not
  counted as blocked (no false deadlock); shutdown wakes them (state 4).
  Main, threads and programs without goroutines use poll()
  (`honk_net_wait_poll`, netPlainWaitIR). connect (netLinuxIR): EINPROGRESS
  then honk_net_wait for writability + SO_ERROR. epoll_event is packed
  on x86-64 (12 bytes, data at 4), 16/8 on arm64. bench/conns: 2000 idle
  connections on a 4-thread pool: 2006 → 8 OS threads, 166 → 12.7 MB;
  HTTP 46k → 58k req/s. macOS (kqueue) and Windows stay blocking.
- **Panic isolation** (2026-11-13, decision 1 of the 1.0 plan): a panic in
  a pool goroutine's code prints (message, trace, `in goroutine N`, then
  "honk: the goroutine unwinds; the other goroutines go on") and unwinds
  that goroutine only, running its drops; p.Go of an error-returning
  function delivers "goroutine panicked: msg" (`honk_panic_err` in the
  trampoline). No recover. Main, threads, a panic while unwinding, a
  second panic and runtime-internal panics stay fatal. Mechanism: in
  programs with goroutines (usesGo) the generated panic sites call `_g`
  helpers (`honk_panic_g`, `honk_panic_index_g`, `honk_panic_arith_g`,
  `_neg_g`, `_conv_g`: cold, may return; `g.panicFn`, `g.panicCall`)
  followed by the stop path (honk_unwind(1), temps, `br stop.exit`);
  without goroutines the noreturn helpers stay (no cost: crypto at
  baseline). `honk_panic_isolate` marks %gr field 26 (message in 27) and
  bumps @honk_attention (given back in g_start when the goroutine ends);
  should_stop is true for it (unless running drops); the trace printing
  runs with the unwinding depth raised (it is Honk code with stop checks)
  and honk_trace re-arms @honk_tracing. A function calling a `_g` helper
  is not a leaf (its callers need stop checks): ~2% on goroutine-heavy
  CPU benchmarks. examples/goroutine_panic. HTTP: an HTTP/1 handler's
  panic closes its connection (Go's behavior); HTTP/2 and /3 handlers
  hold an `h2guard` whose drop sends the stream a 500 (examples/
  http_panic). Leaks fixed with it (LSan): the trace's copy of the
  executable (8 MB a panic) and the panic strings are freed; a call's
  owned result is dropped on its stop check's path (`stopCheckResult`;
  shutdown used to lose it); variadic argument buffers are flagged
  temporaries (t -1: freed) until filled.
- **Streaming bodies** (2026-11-15, reliability plan decision 3,
  option A; breaking): handlers take `r mut Request`
  (`func(mut ResponseWriter, mut Request)`); Request.Body and
  Response.Body are `http.Body` (body.hk), an io.Reader (Read, Close,
  `Trailer()` after io.EOF: trailers are the body's now; `NewBody(b)`).
  Kinds: none, bytes, `bodyConn` (server HTTP/1: the connection and its
  reader live in a `conn1` in a one-slot `chan conn1` shared by the Body
  and the ResponseWriter, each taking it per Read/write; after the
  handler `respond` takes it back and closes the chan, so a Body kept
  past its handler reads ErrBodyReadAfterClose), `bodyPipe` (HTTP/2/3:
  `pipe` = sync.Mutex[pipeState] + a wake chan; the loop pushes and
  never waits; `pipeEnd`'s drop ends it with an error when the loop
  forgets the stream or the connection ends). HTTP/1 framing is
  incremental (`framing`: length/chunked/until close, `reader.some`
  reads big pieces straight into the caller's buffer); "100 Continue"
  is sent at the first Read (none if the response started); as the
  header goes out (`settle`) a body the client still waits to send, or
  over 256 KB left by a finished handler, means Connection: close, less
  is read past (Go's maxPostHandlerReadBytes). HTTP/2 server: the
  handler starts at the end of HEADERS; streams' receive window is 1 MB
  (`h2StreamWindow`), credited by WINDOW_UPDATE as the handler reads
  (`credit`, every loop turn, past 1/4); a response finished before the
  request body gets RST_STREAM NO_ERROR. HTTP/3 server: the handler
  starts at the HEADERS frame; a stream is not Taken from QUIC while
  its pipe holds > 1 MB. net/quic: MAX_STREAM_DATA is now raised in
  Take (readTotal + window, past half), so untaken data holds the peer
  back (it was raised as data arrived). MaxBodyBytes 0 = no limit;
  set: 413 for a larger declared length, else a Read error.
  FormValue/PostFormValue/MultipartReader/MultipartForm/FormFile are
  mut and read the body once (up to 10 MB, `loadForm`). Client
  (2026-11-15): Do returns at the response's header. HTTP/1: the
  connection, reader and framing go into a one-slot `chan client1` the
  Body holds (`bodyClient`); read to the end, the connection goes back
  to the pool (`releaseTo`); Close or dropping the last Body drops it,
  closed (the chan's buffered value). A Content-Length body already
  buffered with the header is read at once (bytes Body, connection
  released). Redirects drain up to 2 KB (`drain`, Go's
  maxBodySlurpSize). HTTP/2 and HTTP/3: `reply` at the final HEADERS
  with a pipe Body; the stream stays until END_STREAM; an `rc bool` in
  the Body and a `weak` in the stream tell the loop when every Body is
  gone (or Closed): RST_STREAM CANCEL / STOP_SENDING (new
  `quic.Conn.StopSending`). HTTP/2 advertises 1 MB stream windows,
  credited as read; HTTP/3 does not Take past 1 MB held. Client.Timeout
  covers the body ("while reading body"). Trailers are the Body's.
  Request bodies stream too (same day): any non-bytes Body is sent as
  it is read (`streamed()`), `NewBodyReader(own io.Reader)` (kind
  `bodyReader`: the reader in a one-slot `chan io.Reader`, so Body stays
  clonable); a handler's `r.Body` can be forwarded. HTTP/1: Content-Length
  if `req.ContentLength > 0` (checked: "http: ContentLength=N with Body
  length M"), else chunked with the body's trailers (`sendBody`), written
  before the response is read. HTTP/2/3: `startFeed` spawns a thread
  (`feed`) reading the body into a pipe at most 1 MB ahead; the loop
  takes from it without waiting (`pipe.tryTake`, which wakes the
  feeder) within the windows (h2) or while QUIC holds < 256 KB unsent
  (`quic.Conn.Unsent`; h3), so it is full duplex; a stream finished
  while its upload runs is reset (RST_STREAM CANCEL / new
  `quic.Conn.ResetStream`), and `upEnd`'s drop closes the pipe (the
  feeder stops). A streamed request is sent once (Go without GetBody):
  no retry on a new connection (`h2call.fed`), and a redirect that would
  resend the body (307/308, or 301/302 of a QUERY) is returned as the response. Found
  with it: QUIC never resent lost control frames (MAX_DATA,
  MAX_STREAM_DATA...): a lost one stalled a transfer for good (seen
  under ASan); `pending.raw` now keeps them with their packet,
  `refreshed` resends flow-control limits at current values. The h2
  server's pending response data was copied per 16 KB part (quadratic
  with a slow reader): compacted past half now. The HTTP/1 server
  writes its header with the first body bytes (`w.head`): one segment
  for a small response (bench http1rps 46k → 60k req/s).
  Response backpressure (2026-11-16): an HTTP/2 or HTTP/3 handler's
  Flush (every 16 KB written) waits on a `sendGate` (body.hk: a one-slot
  chan of {out, closed} + a wake chan) while `h2SendAhead` (1 MB) is
  handed to the loop and not sent: h2's pump releases what it frames
  into DATA, h3's loop what leaves QUIC's queue (`h3out.pending` vs
  `quic.Listener.Unsent`, each turn). The stream's `gateEnd` closes it
  when the loop forgets the stream (RST_STREAM, the connection gone; h3:
  a Write refused after STOP_SENDING, which now answers with
  RESET_STREAM as RFC 9000 3.5 says): writes then fail with
  `ErrStreamClosed`. A stalled client holds a handler at 2 MB (h2) / 9 MB
  (h3: QUIC's 8 MB stream window). `StopSending`/`ResetStream` flush at
  once (a client loop with no stream left stops polling: its
  STOP_SENDING never left). WriteTimeout covers h2/h3 too (same day):
  a deadline from the handler's start (`w.deadline`); the gate's wait
  wakes at it (`acquire(n, deadline)`, a time.AfterFunc signal), the
  writes fail with os.ErrDeadlineExceeded and the final result's
  `abort` resets the stream (RST_STREAM CANCEL / H3_REQUEST_CANCELLED,
  new `quic.Listener.ResetStream`). QUIC idle: `quic.Listener.IdleTimeout`
  (0: 30 s; ServeHTTP3 fills it from Server.IdleTimeout), the client
  now enforces its idle timeout in Poll (a connection the server idled
  out was reused, failing with a stateless reset), and the h3 client
  loop PINGs (`quic.Conn.Ping`) when its streams have heard nothing for
  a third of it (a reader pausing kept nothing alive).
  Found under HONK_STRESS: quic's out-of-order stream data was a list
  scanned per packet and re-fed whole (recursively) per in-order packet,
  quadratic after a loss (a client thread at 100%, 1 ms per datagram,
  ACKs late enough for the server's idle timeout): now `[]segment`
  sorted by offset (binary search for retransmissions, the front drains
  in order, `heldBytes`); Poll (Conn and Listener) reads what is queued
  even when late (it judged idleness without reading: a connection
  whose packets waited was closed); putBytes is one bulk append.
  `examples/http_stream`: duplex chunked HTTP/1, 100-continue both
  ways, keep-alive past an unread body, MaxBodyBytes, a late Read,
  trailers, 5 MB over h2, 10 MB over h3.
- Keep `Language Core Spec v0.1.md` in sync when a decision above changes.
