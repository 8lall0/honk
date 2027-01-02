# Honk — language decisions

The settled language decisions, in full: what was decided, when, on whose
call, and how the compiler implements it. `CLAUDE.md` holds the rules worth
knowing every session; read the entry here before changing that area
(`.claude/tools/doc.sh decisions <heading>` prints one). Where the
spec (`docs/Language Core Spec v0.1.md`) and these disagree, these are newer.
Don't change a decision without asking the user.

## Syntax

**Syntax** is Go-like: `func`, results after params with no `->`
(`func f(a int, b int) (int, error)`), declarations are `name type` with no
colon (params, fields, `let n int = 0`); only struct literals use `x: 1`.

## 18 keywords

**18 keywords**: module import func struct enum interface let mut if else for
break continue return is own select asm. `in/out/clobber` are contextual.
`go` was removed (2026-11-12, threads/pools design): reserved, a parse
error naming p.Go / thread.Spawn; kept reserved at 1.0 (2026-11-19,
user's call: freeing a word later is compatible, reserving one is not),
as is `nil`.

## Constants (top-level let, array/struct constants, groups)

`let` / `let mut`; top-level `let` is a compile-time constant (copy type,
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
**Enum constants** (2026-12-31): a variant without values, `let Default =
Green`, also in arrays and structs, of an enum that is a copy type (accepted
before, but clang refused what was built). One with values, `Blue(3)`, is not.
**Functions run while compiling** (2026-12-30, 0.7; the user's yes to the
plan): a constant's value may call functions, `let Table = crcTable(0xEDB)`.
No keyword and no second kind of function (C++'s constexpr, Rust's const fn
colour every function they may call): any function that only computes will
do, and one that does not is refused at the line that does more.
check/run.hk walks the checked functions once the whole program is accepted
(ownership too, so it needs no checks of its own), and the result becomes a
literal (`runLits`, `constInit`); the backend sees no difference. Values are
copied, not shared; a `mut` argument leaves its place for the call and is put
back. It must give what the program would: scripts/construn.py runs random
functions both ways. Of math only what IEEE 754 settles to the last bit
(not Sin: a board's may round another way). Left out: maps, closures, boxes,
interfaces, a constant as an array length (lengths are needed before the
functions are checked), enum results.
**Groups**: `let ( A = iota; B; C )` (parser `constGroup`: a bare
name repeats the previous expression and type, renumbered with
`RenumberExprWith` replacing iota by the line's index). **Constants are never moved** (decided 2026-10-30):
consuming one needs no clone and no `own` (own.hk omove, call.hk).

`min` and `max` are constant expressions, in array lengths too (2027-01-01);
a `u64` constant over 2^63 is compared, divided, shifted and converted as
unsigned (up to 0.7.4 as signed: examples/const_u64).

## embed

**embed** (decided 2026-10-30, Go-like): `std/embed`: `embed.File("p") string`
(also in constants), `embed.Dir("d") []embed.Entry{Path, Data}` (recursive,
sorted). Literal, root-relative paths (no `..`; in a required module the root
is its own, 2027-01-01); read at check time
(`Checker.embedCall` → `Info.Embeds`/`EmbedDirs`); the backend emits static
strings. Text must be UTF-8. `embed.Bytes("p") []u8` (2026-12-31) takes any
file, for icons and fonts: a copy at each call, as a `[]u8` is owned.
`let mut f, ?err = g()`: mut applies to the named variables only.

## Unused names

**Unused names** (2026-11-12, user's call, Go's rule): a local never
used (let names, loop variables, is/match bindings; not parameters,
`?err`, `_`, the checker's `.names`) and an import never used are
errors (`reportUnused` after checking: a local is used if Info.Uses
holds it; imports also through `usedImps`, for types, struct literals
and qualified is tests). `_x` binds without being used (Rust's
convention): unlike `let _ = v`, an owned value then lives to the end
of the block (a guard), so the migration renamed unused lets to `_x`
(examples/ownership's drop order depends on it) and loop variables and
is bindings to `_`.

## Shadowing

**Shadowing**: allowed in nested blocks; an error in the same block; the
function body is the parameters' block (no shadowing a parameter).

## Forwarding results

`return f()` forwards all results of f when they match the function's. A
concrete one where the function returns an interface is put in it, as
`return x` does (2026-12-31: until then the bytes were taken for an
interface, which clang refused unless the struct was two pointers: then
the program was built and crashed. `Gen.boxResults`,
examples/return_forward_iface); one that holds a borrow is an error.

## Compound assignment

**Compound assignment** (2026-11-10, user's call): `+= -= *= /= %= &=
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
its uses). Through a local borrow (`let t = mut w.l[0]; t.x += f(1)`) the
expansion's own borrow ended `t`; since 2026-12-31 it is left out there when
no call in `v` can change a variable (`quiet`: functions by name, nothing
`mut`, no closure or borrow given) and the place calls nothing but `len`.
Writing to a borrow binding (`t = v` for `let t = mut
place`) now checks that the borrow is still valid: it was a hole (a
write after `append` reallocated could land in freed memory).
Related backend fix: `a && x is V(b)` made b's address in the right
operand's block, which the merge does not dominate; logical() now
carries such bindings through a phi (`Gen.isBound`).

## Constant parameters

**Constant parameters** (2026-11-07, same request: one source for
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

## Bulk slices and multiple assignment

**Bulk slices and multiple assignment** (2026-11-07, user's call: "fix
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

## Float literals and raw strings

Float literals take exponents: `1e9`, `2.5E-3`. **Raw strings** (2026-10-30):
Go backticks, multi-line, no escapes, `\r` dropped.

## Control flow: if, for, ranges, labels, match, string +

`if / else if / else`; one loop keyword `for` (C-style, while, forever, and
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
`c.matchFull` feeds return checking. The empty block that ends an enum
match without else (`c.noArm`, 2026-12-25) is never reached: own.hk joins
no state from it (a variable every arm assigns is owned after the match),
verify.hk writes a return there, the backend `unreachable`. The sources use it (111 chains
converted). **String `+`** (2026-11-11, reopened by the user): `a + b
+ c` is one new string (`stringPlus`: the chain's operands read in
order, `honk_str_concat_n`: one allocation), constants fold; `s += t`
appends in place (`honk_str_append`, amortized; it frees the old
buffer after copying, so `s += s` works). Since 2026-12-17 a
`str(r)` of a rune among the appended parts makes no string: its UTF-8
bytes are encoded on the stack and appended (`honk_str_append_rune`; the
lexer's string literals: 11% of the compiler's allocations).
Since 2026-12-28 several parts (`s += a + b`, `append(mut s, a, b)`) go in
with one look for room (`appendParts`, `honk_str_reserve` .. `_close`),
neighbouring constants as one, and a `str(n)` of an integer is written in
place. This closed a hole: each part was appended alone, so in
`s += s + s` the first could free the text the second was read from
(examples/string_append_self; found by reading, ASan shows it on 0.5.0).

**Better match** (2026-12-30, 0.7; the user's yes to the plan). All three
are rewritten into what was there, so the ownership checker, the backend and
the Lean verifier learned nothing new:
- *Patterns inside patterns*: `Box(Color.Red, n)` is `s is Box(.p, n) && .p
  is Red` (`IsExpr.Subs`, match.hk patTest). A plain name binds, always:
  Rust's `Red` may be a variant or a new name, and a typo then fits
  everything; here a variant is written with its enum, and a binding named as
  a variant of the field's enum is refused (in `is` too).
- *Conditions*: `3 if n > 2 { }` is `s == 3 && n > 2` (`MatchArm.Cond`), so a
  false one goes on to the next arm as any `else if`.
- *A value*: `let x = match` is `let mut .v`, the match with `.v = last line`
  in each arm, `let x = .v` (parser letMatch, giveValue; the first arm gives
  .v its type: Checker.later). Only after `=` and `return`: anywhere else it
  would need statements inside expressions, and `f(match ...)` reads badly.
  `if` stays a statement: no hidden ternary.
- What an enum match without else misses is found by going through the
  patterns by variant (`uncovered`, the usual matrix), and named.

## match type

**match type** (2026-11-19, user's call: the compile-time reflection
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

## fields, match variant, variants, typeName

**fields, match variant, variants, typeName** (2026-11-19, phase 2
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

## Field tags

**Field tags** (2026-11-20, phase 3 of compile-time reflection, user's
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

## Generic methods

**Generic methods** (2026-11-20, for json's Encoder.Encode/Decoder.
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

## encoding/json without reflection

**encoding/json without reflection** (2026-11-20, phase 4 of compile-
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

## %T, mut variadics, fmt scanning, rune arithmetic

**%T, mut variadics, fmt scanning, rune arithmetic** (2026-11-20,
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
examples/fmt_scan = Go's results (main.go.txt). Since 2026-12-03
(Phase 2 stage 5, user's call: "std-only"), only std declares mut
variadic parameters (stmt.hk, `isStdPath`; an error naming one mut
parameter per value or a mut []T elsewhere): the language drops them,
fmt's scanning keeps Go's call shape (`fmt.Sscan(s, mut a, mut b)`), as
`print` is std-only. errors/mut_variadic_user.

## encoding/binary Read/Write/Size/Encode/Decode/Append

**encoding/binary Read/Write/Size/Encode/Decode/Append** (2026-11-20,
phase 5): std/encoding/binary/data.hk, generic over match type and
`fields(v, "*")`: a std-only key that walks every field, private ones
too (fields.hk: own_ for key "*" when the walking module is std; Go's
binary does the same through reflection, and Go's Read even panics on
unexported fields, which Honk fills). math.Float32bits/Float32frombits
natives added; NativeEndian. examples/binary_struct = Go's bytes.

## Names settled for 0.7

**Names settled for 0.7** (2026-12-31, the user's decisions): what only std
uses is lower case, and `Checker.sees` lets std modules use each other's
lower-case names (user modules see exported ones only): tls's QUIC
handshake, aes ctr32/ctr32GHASH/cbc, chacha20 keyWords, the digests' sumInto, flate
rawBytes/writeRaw/written/restart/atEOF, the boards' I2C lines
(internal/i2c.Wire). Renamed: math/big `Parse` -> `ParseInt`, `RatOf` ->
`NewRatInt`, `RatFloat64` -> `NewRatFloat64`, `FloatInt` -> `NewFloatInt`,
`FloatRat` -> `NewFloatRat`; `cmp.DeepEqual` -> `reflect.DeepEqual`. Gone:
`http.NewCookieJar` (cookiejar.New), `http.NewRecorder` (httptest's),
`sort.*Func` (slices.SortFunc). Go's types: `os.Chmod` takes a `FileMode`,
`Root.ReadDir` gives `[]DirEntry` (each keeps its FileInfo, so `Info` never
looks a path up outside the Root). New: `sha512.NewDigest`,
`sha3.NewDigest`, and `SDA SCL SCK SDO SDI` on every board. The error for
an old name says the new one (check/hints.hk `renamed`). Kept as they are:
Finish, sync.Map's Get/Set, errors.Wrap/From, thread and routine, simd.

## Zip walks and cmp.DeepEqual

**Zip walks and cmp.DeepEqual** (2026-11-20, phase 5): `for name, x, y
in fields(a, b[, key, options])` (ForStmt.HasVal2/Val2; parser: three
names before in), `match variant a, b { name, pa, pb {..} else {..} }`
(MatchStmt.HasSubj2/Subject2/VName2; arms test `a is V && b is V`;
payloadCtx.has2/name2/subj2 so `fields(pa, pb)` binds both payload
fields with nested is tests), `match held a, b { x, y {..} else {..} }`
(each held arm tests b for the same type inside, a renumbered else
copy otherwise). std/cmp/deep.hk: DeepEqual over them (fields(x, y,
"*")): Go's rules; chans compare equal only when both are absent (no
identity test on chans). examples/deep_equal = Go's answers.

## flag struct binding

**flag struct binding** (2026-11-20, phase 5): std/flag/bind.hk:
Bind/Fill/ParseInto over fields(cfg, "flag") and tag(f, "usage"),
defineFor/getFor by match type. examples/flag_bind.

## encoding/xml

**encoding/xml** (2026-11-20, phase 5): a port of Go's: xml.hk = the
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

## Defined types over slices, arrays and maps

**Defined types over slices, arrays and maps** (2026-11-20, user's call:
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

## Map literals

**Map literals** (2026-11-20, with defined composite types): the parser
turns `map[K]V{k: v, ...}` (expressions and arguments) into a call of
the internal built-in `.maplit(type, k1, v1, ...)` with own arguments
(no `own` needed at the literal: the parser marks them), so own.hk and
the verifier move them as any own arguments; a defined map type's
`Name{k: v}` goes through definedLit to the same call (identifier keys
are constants). Checker: key and value types, constant keys repeated
are an error. Backend: an empty map, then `mapSet` per pair (the body
of m.set, factored out of mapMethod). url.Values, http.Header and
net.IP became Go's map/slice types. examples/map_literals.

## Walks unified as loops

**Walks unified as loops** (2026-11-20, user's call: the coherence
review): `match variant` and `match held` are gone (the parser names
the replacement); `for name, p in variant(v)`, `for name, pa, pb in
variant(a, b)`, `for x in held(v)`, `for x, y in held(a, b)` (fields.hk
`onceWalk`: the old expansions wrapped in a one-iteration loop
`for .once = true; .once; .once = false`, so break/continue/labels are
the walk's). Every compile-time walk is now a for loop over a built-in;
`match type` remains the one type switch.

## Interfaces are never replaced through parameters; whole-program compilation

**Interfaces are never replaced through parameters; whole-program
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

## Map get / getMut / getClone (getMut is entry since 2026-11-29)

(Since 2026-12-03, stage 5 of Phase 2, `get` and `entry` are borrowing
calls usable anywhere: see "Borrowed results" below. What follows is the
original form, restricted to a `let`.)

**Map get / getMut / getClone** (2026-11-20, user's call): `let v, ok =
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

m.entry(k) computes k once and looks it up once (2026-12-26): until 0.3.0
its code was generated for the lookup, the insertion and the lookup after
it, so a k that is a call giving another key each time (`m.entry(next(mut
n))++`) read and wrote outside the map. gvalidate refuses an address that
may be null (`nulls`), which that code used. examples/map_entry_once.

m.del(k) no longer moves the later entries nor rebuilds the index
(2026-12-27): one delete among 100,000 keys took 332 us, now about 0.1
(Rust the same), and `for k in m { m.del(k) }` left every other key, each
delete shifting the entries under the loop; it visits them all now. The
deleted entry leaves the index (the slots after it move back, so lookups
are unchanged; a slot is an i32 since 2026-12-28: a map past 2^31 entries
panics; how keys find theirs: docs/implementation.md, "Maps look faster"), stays in place with its bit set, after the slots, and is
squeezed out when the entries are full; a map emptied by deletes keeps its
memory, as in Go and Rust. Nothing is squeezed while reading: maps lent to
several goroutines are only read. Loops go through `honk_map_next`
(range.hk's `.next`), `len` subtracts the dead, clones are dense, a drop
squeezes first. A key added inside a loop over the same map may squeeze
it: the loop may then pass over some keys. examples/map_delete (ten planted
mistakes caught).

## Read parameters are passed on without a copy

**Read parameters are passed on without a copy** (2026-12-27): a read
argument of a copy type that owns memory (a struct of strings) is copied
when the call could change the original (`countArg`). A read parameter, and
a name bound to a part of one (`let b = o.B`, a field of reflect.Fields),
cannot change while its function runs, since that same copy was made by the
caller where it was needed: it is passed as it is (`Gen.frozenCaps`, the
rule closures' captures had). Not through a box or a borrow value.
examples/read_param_kept: callbacks, mut arguments and an interface that
change the original meanwhile.

Since 2026-12-31 the copy is made only when what the call changes and the
argument overlap: `step(mut p.voices[i], p.tables)` passes `p.tables` by its
address (`Gen.mutRoots` holds paths, compared by `pathsOverlap`; locals
without drops count as the function's own storage too, `ownStorage`). A
large plain value was also passed by its address when a later argument
changes it (`pair(a, change(mut a))` gave the callee the changed one): it is
copied now (`readsBits`, Info.KeptOperands), as the order of evaluation asks.
examples/read_arg_parts.

## Coherence quick fixes

**Coherence quick fixes** (2026-11-20): `held(v)` gets arms only for
the types implementing v's interface (heldCtx.iface; all of them for
any), so a body may call the interface's methods; assigning between a
defined type and its base or another defined type names the
conversion in the error (valueOfType); the compiler's own tree (std/fmt
and check/check.hk under the root) reads std from disk without
HONKROOT (load.hk: the embedded copy may be older than the sources);
spec: Go's assignability rule spelled out, where `own` is written (moves
into calls only). honk fmt keeps `{ k: v }` for map literals, as for
struct literals.

## encoding/asn1 and encoding/gob

**encoding/asn1 and encoding/gob** (2026-11-20, phase 5 done): asn1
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

## Shared strings

**Shared strings** (2026-11-25, user's call: "safety with Go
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
private copy when the callee could reach it (a mut or `&mut` argument naming its
variable, a capture, a function argument: `callRoots`/
`unreachedByCall`) or a later argument changes it (Info.KeptOperands), else
the caller's address; receivers likewise; bulk append/copy count each
element (`eachElem`: sources counted before the overwritten ones are
dropped). Natives keep strings by pointer. Measured vs owned strings:
strings bench -3.6%, HTTP/1 +4.6% req/s, compiler code -1.2%, builds
unchanged. 850 clone(s) and 101 own on strings removed by
`HONK_REDUNDANT=f honk check -verify-ir /dev/null dir` (RedundantText:
positions outside generic code); the 38 error cases that used string
as the moving type use []string, ownmatrix uses Val (a struct holding a
slice), callmatrix also runs string copies aliasing one element.

## Values dropped when a goroutine stops mid-construct

**Values dropped when a goroutine stops mid-construct** (2026-11-25,
the intermittent tls_features leak): a goroutine stopped at a stop check
inside an expression lost the owned values already made for it: an
interface call's results (CallIface used stopCheck, now
stopCheckResult like userCall), the earlier values of a multi-value
return and of a multiple assignment, the elements of slice and fixed
array literals (the slice buffer through `pendBuf`, freed), a variant's
payload and own variadic arguments: each is pended until the construct
is complete, as own call arguments were. examples/stop_values (29 of 50
runs leaked under LSan before, 0 after).
Then (2026-12-21) format's buffer: `format`/`fmt.Sprintf` with a literal
template appends into a fresh string while later arguments are made, and
a goroutine stopped in one of their calls freed that call's result but
not the half-built string (gbuiltins.hk `format`: the buffer is pending,
`pendSlot`, until complete). It was the intermittent tls_features and
h2_server LeakSanitizer reports (std/net's sysError building "read: ..."
in a server goroutine when main ended: h2_server 5 in 20 loaded runs,
0 in 80 after); found with every function given a frame pointer, as
ASan's fast unwinder needs. examples/stop_values has the case (3 of 40
runs leaked before, 0 after).

## Item 1 of the simplification review

**Item 1 of the simplification review** (2026-11-25, user's call):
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

## Closures kept without own func

**Closures kept without own func** (2026-11-25, user's call: point 5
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

## Range over functions

**Range over functions** (2026-11-26, user's call; Go 1.23's): `for x in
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

## Errors carrying data

**Errors carrying data** (2026-11-26, user's call: item 1 of "what to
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

## Method values

**Method values** (2026-11-26, user's call; Go's): `x.M` named without a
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

## Struct literals name their fields

**Struct literals name their fields** (2026-11-26, user's call): `[]Point{{1,
2}}` stays an error (no positional struct literals, elided or not).

## Struct embedding

**Struct embedding** (2026-11-26, user's call; Go's): a field written as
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

## Freestanding programs, first light

**Freestanding programs, first light** (2026-11-27, bare-metal plan P3):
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

## Raspberry Pi Pico

**Raspberry Pi Pico** (2026-12-28, user's call: before wasm32): `armv6m` is
the first 32-bit target, `-os none` only (honk.mod `platform
./board armv6m`, or `platform pico`). i64 stays the type of lengths; pointers are 4 bytes. libgcc gives
division and decimals, std/internal/arm/rt.c memory functions and atomics
(interrupts masked: one core). std/board/pico is the board, in Honk: pins,
ADC, USB serial (usb.hk), and boot.S (the flash's first 256 bytes, and the
ROM's restart to copy mode, asked by 1200 baud: flash.sh). An output ending
in .uf2 is written as UF2. A board's `start` runs before anything else of the
runtime uses the board (its clock may be off until then) and must clear its
own state: RAM is random at power on. `read` returns -1 for "nothing yet":
the runtime runs other goroutines meanwhile.

Size matters there: functions are compiled minsize; on every -os none target
`v is T` is false when compiling for a T no value of the program is made from
(Gen.boxed, tested), which leaves fmt's float code out; `-panic=short` keeps
panics' texts in FILE.panics (`honk explain`), never the checks: there is no
option to leave checks out. docs/boards/pico.md is the guide.

**Boards that come with honk** (2026-12-28, user's call: easy for anyone with
a Pico): std/board/<name>, chosen by `platform <name>` (load.boardArch lists
them), importable only by a program for that board. `honk init -board pico`
starts a project; `honk run` puts it on the board and shows its output
(boardrun.hk). An output ending in .bin is the flash's bytes (uf2.hk).

**WeAct MiniSTM32H743** (2026-12-28, user's call: they have one): weact_h743,
experimental, tried on the real board. The Cortex-M7 runs the Pico's armv6m
code (no FPU, no caches, 64 MHz: the clock it starts with). USB serial on
the chip's OTG controller (usb.hk), its interrupt through a larger vector
table in RAM (the runtime's has 32); 1200 baud leaves a note in a backup
register and resets, and boot.S goes on to ST's loader, for dfu-util
(flash.sh): BOOT0 is needed the first time, and when the loader starts but
never connects to USB (about 1 restart in 6, measured over some 150 with the
window watchdog bringing the board back; not the display's pins, nor cured by
waiting a second, a soft disconnect, resetting the controller, the USB voltage
detector off, or its oscillator on beforehand; cause unknown). The display (lcd.hk) starts
when first used. docs/boards/weact_h743.md is the guide.

**ESP32-S3** (2026-12-29, user's call: they have one): esp32s3, experimental,
tried on the real board. `xtensa` is the fourth bare-metal architecture, made
as riscv32 is: 32-bit pointers, 64-bit lengths, soft.c's arithmetic, one level
of interrupts (rsil 3). The functions use plain calls (call0), not the
register windows: a goroutine switch then saves four registers and an
interrupt needs no window spilled. The true/false registers are off too
(main.hk): clang 22 reads them before it writes them when it packs four
comparisons in a number, so that every map lookup missed; found by running
the examples on the board. Its USB port says a packet is taken also when the
connection restarts, so the board keeps each until the computer has asked for
bytes, and sends nothing until a terminal has had the port open for 0.2 s
(std/chip/esp, look and send). Only Espressif's clang has a finished
Xtensa backend; its private symbols lose their mark, so the IR's are made
internal (main.hk). The program runs from the flash (2026-12-29, user's
call; at first all of it was in RAM). The chip's ROM copies only the
variables and 160 bytes of boot.S (`boot`) to RAM and starts those, which
map the flash one to one, page i to page i, for code (0x42000000) and data
(0x3C000000): no second loader. The ROM sets up only the data's cache; the
code's needs rom_config_instruction_cache_mode first, or reads as zeros.
The colour light's code is in RAM too: a wait for the flash would change
its bits. Measured on the board against RAM: loops, sort and strings within
2%, fmt 14% slower. A board's functions without a body are boot.S's (nativeDecl).
docs/boards/esp32s3.md is the guide.

**ESP32-C3** (2026-12-30, user's call: they have a XIAO): esp32c3 and
xiao_esp32c3 (the same with the board's names for the pins), experimental,
tried on the real board. It is riscv32 as it was, without atomic instructions
(main.hk: rv32imc, rt.c's), and the usual clang compiles it. The ROM of
revision 3 and later starts a program that begins with two words of
0xaedb041d, with the flash mapped already: no loader. Its watchdog looks at
its settings only when told (bit 22), else it restarts the chip after a
second. The serial port, pins and buses are the S3's, in std/chip/esp.
docs/boards/esp32c3.md is the guide.

**Arduino Uno R4 WiFi** (2026-12-30, user's call: they have one): uno_r4_wifi,
experimental, chip `ra4m1`, built as the STM32's and the Pico's (`armv6m`: no
use of the Cortex-M4's own instructions). honk run speaks the loader's
protocol itself (arduino.hk, flashR4). `machine.Show([8]u16)` is the matrix:
rows of bits, one light on at a time from a timer's interrupt. The loader
leaves its interrupts routed: start clears them, or the serial port's would go
to one of its slots, and an interrupt could stop the clock's halfway.
docs/boards/uno_r4_wifi.md is the guide. Wi-Fi and Bluetooth (user's call) go
through the second chip's program, Arduino's, by its text commands:
`machine.WiFi(name, password)` gives a `Network` to `Dial` from;
`machine.NewBluetooth(name, service, values)` a device whose `Wait` answers.
Bluetooth above the radio's packets is Honk's own, std/internal/ble, for other
boards too: what strangers send is refused or left out, tested with random
packets.

**Arduinos** (2026-12-30, user's call): uno, nano, mega and leonardo,
experimental, before the ESP32-C3. `avr` is the fifth bare-metal
architecture: 16-bit pointers, 64-bit lengths kept in 16 bits where the
compiler sees it (check/avr.hk: a third less code), soft.c's arithmetic,
functions in an address space of their own. No goroutines: a stack each does
not fit 2 KB. Panics are always codes. The chips share std/chip/avr (memory,
time, pins, voltages, SPI, I2C) and std/chip/avr_uart (the serial port of
those with a second chip for USB); load/boards.hk says who shares what.
arduino.hk speaks the three bootloaders' languages, so that nothing but honk
and clang is needed, checks the chip's signature before it writes and reads
the program back. The buses are the chip's own, on their fixed pins (the
other boards' I2C is any two pins by software: too slow here).
docs/boards/arduino.md is the guide. Sorting, maps and an f64's text have
smaller versions for them under the same names, not packages of their own
(2026-12-30, user's call: for other small chips too, std/internal/small).

**machine** (2026-12-28, user's call: under each board, not in the common
library): in a program with a `platform` line, `import "machine"` is that
board's module, so one program can serve several boards; without one it is an
error, and there is no std/machine. A board gives the same names for the same
things; what it lacks is a compile error, never a function that does nothing.
The names are TinyGo's (2026-12-29, user's call): `Pin` with Configure, High,
Low, Set and Get, `SPI0`, `I2C0`, `ADC`; the pins as each chip calls them
(GP15, GPIO15, PA0). SPI is the chip's unit; I2C is software on any two pins,
the same code for every board (std/internal/i2c, tested against a simulated
part). An `I2C` holds its pins, so Configure changes it: `let mut bus =
machine.I2C0`, and one goroutine has it at a time.

**Boards are not the library** (2026-12-28, user's call): `honk doc std`,
editors' completion and the "did you forget to import" hints leave
them out (load.StdModules); `honk doc boards` lists them, and the website has
them in a section of its own (docs/boards). Their files stay in std/board:
that is where the compiler finds what it embeds and trusts.

## WebAssembly

**WebAssembly** (2026-12-26, user's call: 64-bit first, goroutines later,
everything in the page, no server): `-os wasm` is `-os none` on `wasm64`,
with a board that comes with std (std/internal/wasm): its memory, output,
clock and random bytes are imports that `honk.js`, written beside the
program, gives it in a page or Node. 64-bit because lengths and addresses
are i64 everywhere in Honk; Safari lacks it for now. The stack is at the
bottom of memory (`--stack-first`): an overflow leaves the memory and traps,
it never writes over data. C functions are refused at build time; a
process is an ordinary error in a page, and no signal ever comes there.
Files, arguments and the environment (2026-12-27, before the playground,
which needs them: the checker reads files): the runtime's Linux code, over the
few C library functions it calls, written in std/internal/wasm/os.c on
honk.js. Node's files are the real ones; a page's are in memory (`run`'s
`files`), and act as Linux's down to the errors: examples/os_random, and 1000
random runs of 400 operations each the same as on Linux.
The network (2026-12-27): std/net's Linux code over the same C calls, whose
sockets are in honk.js (`socketCalls`). In Node they are the system's (its net,
dgram and dns modules): Honk's own TLS and HTTP/2 to any server, and servers
that anyone can reach. A page cannot open a socket, so there (and with
`run`'s `files`) the network is inside the program: TCP, UDP and Unix sockets
between its own goroutines, in memory, at 127.x.x.x and ::1, with Linux's
errors (800 random runs of 250 calls the same as on Linux's loopback); a client
and a server, TLS, HTTP/1 to 3 and QUIC run in a page. net/http's client
reaches other servers there by the browser's fetch: it writes its HTTP/1.1
request to a socket named "fetch:" and the server, which honk.js answers
(examples/page_fetch, in scripts/browsers.mjs). A goroutine whose socket is not ready
is marked at it and parks; the scheduler takes in the ready ones at each switch
(gnet.hk netWasmIR, proof/tla/NetWait.tla). A wait that nothing in the program
can end is the deadlock panic in memory, where Linux would wait forever. There are no
system certificates in a page (in Node, Linux's files). os/exec and os/signal
are Node's child_process and process.on (procWasmIR): a goroutine waits for a
process or a signal as for a socket.
Goroutines (0.3) run one at a time on the freestanding scheduler; the engine
keeps a waiting one's calls (JSPI) and `js_switch` in honk.js goes from one
to the next (proof/tla/Switch.tla). A long loop gives way by counting its
looks at `@honk_ticks`, since nothing can interrupt it; every 12 ms the
page's own events go first. A function with a large frame checks the stack
before it writes there, leaf or not: below a goroutine's stack lies the
memory of others, not a guard page.
The heap (wasm.hk) has no block headers: a page of 64 KB holds blocks of one
size, and a table says which (examples/alloc_churn tests it).
Until 2026-12-26 (0.3.0 and before) builds with -os none and -os wasm left
out the validator of the generated IR (S6); they run it now, and verify.sh
checks that they do.
int128.c holds the 128-bit arithmetic LLVM calls, normally compiler-rt's.
The `_portable.hk` files of crypto and regexp point at the portable code.
The playground (2026-12-27, user's call: LLVM built by us) compiles in the
page: `playground/main.hk` is the compiler as WebAssembly, writing the same IR
as the native one, and `playground/honkcc` LLVM's optimizer, WebAssembly half
and lld without clang, 6 MB compressed (clang builds: 40 to 100). LLVM is a
pinned submodule no clone fetches by itself (`update = none`). The website
(`website/`) is built from the docs and published on the `gh-pages` branch.
`honk run` starts Node. scripts/bare.py with HONK_OS=wasm runs every
example: 225 as on Linux (stdout, stderr, exit code), the others refused;
scripts/browsers.mjs runs the same ones in Chrome and Firefox.

## honk mcp

**honk mcp** (2026-12-27): a Model Context Protocol server over stdio for AI
assistants, which have never seen Honk: the one-page card (a resource, and
`doc` with module `card`, as many clients do not show resources), and the
tools check, run, test and doc. Each is this executable run as a process, so a
program cannot take the server with it; what it prints goes through a file,
and it is stopped after 10 s, or 60 for a module's tests, or 50 MB. Both the
stateless protocol of 2026-07-28 and the ones that open with `initialize`,
with the same results. `honk test -timeout` came with it. No fmt tool: an
assistant that writes files runs `honk fmt`. Tried with the official
TypeScript client, old and new; examples/mcp_session.

## std/reflect

**std/reflect** (2026-11-30, Phase 3 of the simplification plan, user's
call: the module named reflect, not meta): the compile-time reflection
built-ins left the universe scope. `reflect.Fields`, `reflect.Variants`,
`reflect.Variant`, `reflect.Held` (walks, in a for header),
`reflect.Tag`, `reflect.Embedded`, `reflect.TypeName`, `reflect.IsZero`;
same argument shapes as before (`reflect.TypeName(T)`, not [T]()).
std/reflect is a module with only its doc comment: fields.hk
`reflectName` maps a call whose function is a selector on the import of
std/reflect to the internal built-in name (`walkName` for walks), marks
the import used (`useReflect`), and the rest of the compiler (builtins,
gbuiltins, own, verify, the walks' expansions) is unchanged; parser
`tmatch` counts `reflect.Fields(...)` & co. by the module's usual name.
The bare names (fields, tag, typeName...) are errors "X is reflect.Y now
(import "reflect")" (`retiredReflect`, in call.hk and fieldsRange).
Migrated by a token-aware script: 218 calls in std (json, xml, gob,
asn1, binary, flag, cmp), the examples and error cases (std/flag's own
isZero and methods named tag left alone); error texts name the new
forms. Built in two steps (the old compiler reads std from disk and does
not know std/reflect). errors/reflect_bare_walk, reflect_bare_call.

## own func removed

**own func removed** (2026-11-29, Phase 3 of the simplification plan,
user's call): since closures own their captures in every kept position
(2026-11-25), the word added nothing. The parser refuses `own func(...)
{...}` and an `own` written before a literal argument (`f(own func()
{...})`, `p.Go(own func() {...}())`) with "own func is gone: a closure
owns its captures when it is kept (returned, stored, passed to an own
parameter, started by p.Go); write func" (`ownFuncGone`; parser
`ownLit` removed, FuncLit.Own never set). Migrated: test.hk,
examples/is_types, bench/web, interop/server; the error cases about
owning closures (closure_copy_moves, closure_keeps_unclonable,
closure_move_capture, own_closure_arg_moves_borrowed, closure_own_moves)
now make the closure kept (returned, stored, passed own) and keep their
expectations; errors/own_func_gone. `own` as a parameter mode on a
function type (`f own func()`) is unchanged.

## append with several values

**append with several values** (2026-11-29, Phase 3 of the simplification
plan, user's call): `append(mut xs, a, b, c)` as Go's, for slices (each
value moved in, an own argument per value: the ownership pass and the
verifier see ordinary own arguments) and strings. builtins.hk checks
every value against the element type (a spread `ys...` stays alone: an
error naming it); gbuiltins.hk evaluates every value first, then pushes
each (`honk_slice_push`) or appends each string. examples/append_values,
errors append_spread_values and append_moved_value.

## Borrowed results: &T, &mut T, from

**Borrowed results** (2026-12-02, Phase 2 of the simplification plan,
stage 1; the design `&T` / `&mut T` with `from` is the user's call of
2026-11-29, and on 2026-12-02 the user chose `&` in types only: no `&x`
expression, `let t = place` / `let t = mut place` unchanged). A function
or method may return a borrow of (part of) one of its borrowed
parameters: `func (s Stack[T]) Top() &T`, `func (s mut Store) At(i i64)
&mut Task`, `func Longest(a string, b string) &string from a, b`,
`func RightOf(p Pair) &[]i64 from p.Right`.

- Where it borrows from: implicit when there is one candidate (the
  receiver, unless taken own; else the only read or mut parameter that is
  not a number), otherwise a `from` clause after the results naming
  parameters or field paths of them (`from` is a word only there: names
  `from` elsewhere stay valid). One clause for all the borrowed results.
  A `&mut` result needs mut sources. Natives, C functions, interface
  methods, function types and function values with `&` results are
  refused (not yet); `&` elsewhere (fields, elements) comes in later
  stages; `&&T` is an error.
- Caller: `let x = f(...)` (or `let x, ok = ...`) binds x as a borrow of
  the call's source arguments (`Info.CallLets`; own.hk `olockCall` locks
  each source argument's place plus its from path: one symbol with several
  `OLock`s, as borrowing closures already had; `resolveAll` follows a
  borrow of several sources, in `olock` and `ochangeSub`). A source that
  is a temporary is an error for a let (it would outlive it), fine inside
  one statement. A borrowing call is also a place (place.hk
  `borrowPlace`: opaque, somewhere inside its source, so a field of it is
  still all of the source): `st.At(0).ID = 7`, `bump(mut st.At(0))`,
  `for x in s.Items()`. Moving it (storing, own arguments, append) is
  refused for a move type ("clone it"); a copy type is copied. As an
  argument it borrows its sources for the call (`oarg`).
- Callee: `return e` for a `&T` result must name a variable, field or
  element of a borrowed parameter (stmt.hk `returnBorrow`), and own.hk's
  `oreturnBorrow` checks that what it resolves to (through local borrows
  and borrowing calls) lies inside one of the sources: a local, or a
  parameter not named by from, is an error.
- Backend: `&T` is a `ptr`; the callee returns the place's address
  (gen.hk `borrowAddr`); source parameters are always passed by address,
  the original (`srcParam`: a by-value or spilled copy would die with the
  call); a borrowing call's value is read through its address (gexpr.hk:
  a place, like a range loop's map entry); `let x = f()` binds the address
  (`cvar`), no copy, no drop.
- Verifier: functions using borrowed results are written `pending` by
  verify.hk (own.hk's verdict only) until stage L teaches Verify.lean
  several locks per symbol and results that keep their arguments'
  borrows; honkverify counts them, and verify.sh fails if the compiler or
  std uses one.
- **Not found: `return _, false`** (stage 2, 2026-12-02, user's call: the
  zero value): `_` in a borrowed result position is a zero `T` that
  nothing keeps (stmt.hk `returnBorrow` → `Info.AbsentRets`). For `&T` it
  is a static zero (gen `zeroStatic`, a private global per type: zero
  cost), unless a zero `T` holds a `*T` by value (`holdsBox`: a lazily
  allocated box would be written into it); for `&mut T` (and those) the
  function gets a hidden trailing `ptr %absent` parameter
  (`Info.AbsentSlots`) and each call passes a zeroed slot of the caller
  (as writes into the absent value may allocate: dropped). Since stage 5
  (2026-12-03, two holes found writing it) the slot is the calling
  function's, not its block's: `absentSlot` allocates it in the frame,
  zeroes it at entry, drops what the last call left before each call and
  at the exits. A function returning such a call as it is (`return
  s.Find(id)`, `Info.FwdCalls`) passes its own slot on, so it takes one
  too: `absentSlots` settles which at a fixed point after checking. Every
  other such call (`Info.SlotCalls`) gets a pseudo-variable for own.hk,
  "the not-found T of f": a borrow of the call's result also borrows it
  (`olockSlot`, `origins`, `slotIn`), so it cannot be returned ("return
  the call itself") or stored into a parameter, and each call is a change
  of it (zeroed again: a holder keeping a result across the next call is
  invalidated). A function with two borrowed results needing a slot
  cannot return `_` (one slot; it once wrote both into one). own.hk keeps
  the result's source locks either way; `_` is not checked as a place.
  examples/borrow_absent (ASan: the slot's allocations are freed);
  apps/tasks's `findTask` returns `(&mut Task, bool)` (E1 of apps/LOG.md).
- **Borrow values: `&T` and `[]&T` held by variables** (stage 3,
  2026-12-02, user's call: like `*T`). `&T` may also be the element of a
  slice or array and the type of a local or parameter (not of fields, map,
  chan, rc, box elements, interface results, function-type or literal
  results: "not yet" errors naming the place). A `&T` value is a copy type
  (a pointer, no drop); fields and methods go through it (`derefAll`,
  placeOf `.&`, backend `derefStep`), it is passed where a `T` is read
  (DerefArgs, also as an interface: what it points to), a `&mut T` where a
  `mut T` is. Where a `&T` is expected, a variable, field or element of
  type `T` (or a borrowing call) is borrowed (`Info.TakeBorrows`; no `&x`):
  `append(mut shown, t)`. Generic code moves them like values
  (`slices.SortFunc(mut shown, func(a &Task, b &Task) i64 {...})`); a
  generic type instantiated with one is refused (stage 4); an interface
  value cannot hold borrows; moving out through a borrow is refused
  (placeOf `borrowed`).
- A borrow has no zero value (a null pointer would be read through): a
  `let` of a `&T` or `[N]&T` without a value, `take` of one, `make([]&T,
  n)` and a short `[N]&T` literal are errors (`zeroBorrow`), also inside a
  generic instance (`let z V` with V = &T). Zero cost: nothing is checked
  at run time.
- Results holding borrows (a `[]&T`, or a `V` of an instance with V = &T)
  have sources like `&T` results: a non-generic function by the stage-1
  rule (implicit or `from`); an instance whose borrows come from its type
  arguments (no `&` written in its results: `writesBorrow`) borrows from
  every parameter holding borrows, behind them (`BorrowSrc.Path` `.&`). The
  caller's holder gets the call's origins (`origins` of a call); the
  callee's returned value must come from the sources (`oreturnBorrow` with
  `origins`).
- own.hk: a variable holding borrow values (a holder) has value locks
  (`c.valLocks`, per function, only growing: an assignment on one path keeps
  the other paths' targets): what it points to (`origins`: a taken place
  resolved; a holder's value read from another holder carries its locks; a
  parameter's, the parameter behind `.&`). `resolveAll` follows `.&`
  through a root's value locks. Changing what contains a target, or moving
  it, invalidates the holder (`OState.bv`, "x holds borrows of P, which was
  changed"); a change inside a target, or one in place (an assignment, a
  mut argument: `c.inPlace`), does not (the target stays where it is).
  Changing the holder itself (append to it) touches no target. A holder
  passed to a call borrows its targets for the call (checked against the
  other arguments, not against each other). A borrow can be stored into a
  parameter only if it was read from that parameter (a caller does not
  know of others: generic swaps inside `slices` are fine). Value locks are
  path-sensitive by generation (`OState.vg`): a holder set whole (a `let`,
  `x = ...`) starts a new generation on that path, and only the current
  one invalidates it; paths that set it apart keep all. Two elements of a
  `[]&mut T` may borrow one place, so a path through a borrow forgets the
  indexes before it (`wildIndexes`: `ms[0].tags` and `ms[1].tags` are the
  same tags). At a block's end, a holder declared outside that borrows one
  of its variables is an error (`oblockEnd`, `c.oScopes`): a range variable
  of a copy type is a copy, so the element itself must be borrowed.
- examples/borrow_slices; apps/tasks `list` collects `[]&Task` and sorts
  it (E3 of apps/LOG.md, no clone); errors borrow_holder_changed,
  borrow_move_through, borrow_store_into_param, borrow_in_interface_value,
  borrow_aliased_elements, borrow_outlives_block, borrow_zero_value,
  borrow_result_of_local; examples/borrow_generic.
- **`&string` is a view** (2026-12-20, user's call: borrowed string
  pieces as Rust's `Vec<&str>`, beside Go's owned Split). A read borrow of
  a string (`&string`, or of a defined type over string; `ts.isStrView`)
  is the string's `{ptr, len, -1}`, a string view, not a pointer: taken
  from a place it is the place's value with cap -1 (gexpr `strViewAt`), so
  a view `s[a:b]` can be one too (`borrowValue`, a `&string` result).
  `&mut string` stays a pointer. Reading through it is the value itself
  (`derefStep`; a borrowing call's result is spilled where a place is
  needed, `borrowSlot`); "not found" is the empty string. Operators read
  it as a string (`ts.strRead`: ==, <, +, indexing, match), fmt verbs and
  `str` format what any borrow points to (textFn's KBorrow case, also for
  `&T` elements of slices and structs); `str(p)` copies one into an owned
  string (no implicit `&string` to `string` in owned positions, like
  every `&T`). The one ownership rule: a view points at the bytes, not
  the place, so any change of a string it borrows, even an assignment in
  place or a `mut` argument writing it, invalidates the holder: the value
  lock's path is marked inside (`takenPath`, `.?`), in own.hk and in
  verify.hk's hold events, which Verify.lean already kills on any
  overlapping change (no Lean change). std/strings: `SplitRef`,
  `SplitNRef`, `FieldsRef`, `LinesRef` return `[]&string from s` (one
  allocation for the slice): bench/runtime splitref1M 39 ms (Go's Split
  50, Honk's owned Split 54). examples/strings_ref; errors
  borrow_string_reassigned, borrow_string_mut_arg.
- **Borrows of what a box holds** (2026-12-20, user's call, from
  profiling `honk check`: the checker copied boxed sub-expressions only to
  list or return them). A place of type `*T` is accepted where a `&T` or
  `&mut T` is expected (argument, element, borrowed result): the value
  the box holds is borrowed, place `P.*` (`.*` as for fields through a
  box, Verify.lean's `.deref`); one level (`**T` is not unwrapped
  twice). `Info.BoxBorrows` marks the expression; the backend reads
  through the box (`boxBorrowAt`: `derefBoxRead`, the shared zero block
  for a never-used box, for a read borrow; `derefBox`, allocating, for
  `&mut`). The rule: a read borrow of a box's contents ends on any change
  to the box or inside it (a never-used box read as the shared zero is
  allocated elsewhere by a later write): `takenPath` marks it inside
  (`.?`), as `&string` views; a `&mut` one keeps the normal rules.
  verify.hk's holds and `vretBorrow` write `P.*`; no Lean change. The
  compiler uses it: `recvFun` returns `&syntax.Expr`, `SrcArg.X` is a
  `&syntax.Expr`, `ocallFlows` and `distinctPlan` list `[]&syntax.Expr`
  (with early exits): honk check of the compiler 5186M -> 4950M
  instructions (-4.6%). examples/borrow_boxes; errors borrow_box_changed,
  borrow_box_mut_readonly.
- **Borrowing structs** (stage 4, 2026-12-02): a struct or enum with a
  field holding borrows (`words &[]Word`, a `[]&T`, another borrowing
  struct) holds borrows (`holdsB` follows fields and variants), with no
  keyword; generic types over borrows (`Stack[&Task]`, parsed in
  expressions too) are the same. Such a value is a holder (value locks:
  `origins` of a struct literal or variant are its fields'). `from c.words`
  through a field holding borrows means what that field borrows (the path
  gets `.&`): `func (c mut Cursor) Next() (&Word, bool) from c.words`, so
  a word outlives the cursor's own changes. Second-class like any holder:
  not in interfaces, maps, channels, rc or boxes (`borrowContainers` for
  declared fields, resolveType and new/rc elsewhere), not captured by a
  kept closure, not passed to p.Go/thread.Spawn (`goParam`).
- A callee may store into a mut argument holding borrows what its other
  arguments borrow (`Stack[&T].Push(v own T)`, `collect(mut out, src)`):
  the caller's holder gets the other arguments' origins
  (`ocallFlows`, a superset); the callee may store only borrows of (or
  through) its parameters, never of its locals. Lock messages name what
  a borrow resolves to through another (`a borrows text`, not `cur`).
- Verifier (stage L, milestone L2a, 2026-12-02): a single-source borrowed
  result is judged by Verify.lean: the caller's `let` writes a `borrow`
  of the source argument after the call, the callee's returns a
  `retborrow` event checked against its sources (proof/README.md);
  several sources and borrow values held by variables stay `pending`.
  Milestone L2b: several sources too, the binding getting a `borrow` per
  source and the IR writer expanding any event rooted at it over its
  candidate places (`vemitMulti`, conservative; no Lean change).
- **Stage 5: maps** (2026-12-03, the plan's order, user's call of
  2026-12-03 to do it before the Lean holders): `m.get(k)` returns `(&V,
  bool)` for a move type V (a copy type is still copied) and `m.entry(k)`
  `&mut V`: ordinary borrowing calls whose source is the receiver's
  entries (`srcArgs`: the map plus `[*]`), so they work wherever a
  borrowing call does, not only in a `let`: `return s.links.get(code)`,
  `s.links.entry(c).Hits++`, `append(mut m.entry(k), x)` (a multimap),
  `bump(mut m.entry(k).Hits)`, `[]&V` from them. The `getLet` special
  case, `Info.GetBorrows`/`GetMuts` and gen's `letStmt` path are gone
  (call.hk `mapMethod` types them; gexpr `mapMethod` compiles `get` to
  `{ptr, i1}` and `entry` to the address after inserting). Not found:
  a static zero (`notFound`), a slot when a zero V holds a box. `let mut`
  of either keeps its old messages. `m.getMut(k)` (user's call,
  2026-12-03, apps/LOG.md E6; it was entry's old name, which inserted):
  `(&mut V, bool)` for any V, never inserting; absent, `false` and a
  zero value in a slot of the calling function (writes go nowhere), as
  `return _, false`. errors/map_getmut_changed; examples/map_borrows; the
  old map_getmut_renamed is gone. A lock message now names the lock the
  change hit, when a borrow has several (`lockWhy` in `ochangeAt`). examples/map_borrows; errors
  map_entry_changed, map_get_held_deleted, map_get_returned_local; the old
  map_getmut_value (entry as a statement) is now just a call that
  inserts.
- Holes found while writing stage 5 (both 2026-12-02 code): (1) a
  holder's value lock on a borrowing call's result recorded only the
  source, so a change below it (`append(mut s.Tasks, ...)`, or `grow(mut
  s)`, "in place") kept the holder valid while its task moved (ASan:
  heap-use-after-free). A borrowing call's place is now "somewhere inside"
  its source: the path segment `.?` (`inside`, `insidePath`), which
  overlaps everything below (`pathsOverlap`) and makes any overlapping
  change invalidate a holder of it ("holds borrows of part of s"). (2)
  `return f()` forwarding a tuple with borrowed results was moved, never
  checked against the sources: own.hk's `oreturn` now runs
  `oreturnBorrow` on it (`exprSrcArgs` takes tuples), and verify.hk
  writes a `retborrow` per source argument (`vretForward`). Plus the
  absent-slot holes above. errors borrow_holder_inside_changed,
  borrow_holder_inside_mut_call, borrow_forward_local,
  borrow_absent_returned, borrow_absent_stored, borrow_absent_kept,
  borrow_absent_two_slots. The Lean side does not model slots: verify.hk
  writes a `retborrow` of the slot (a local from the function's start,
  never a source) when a returned place may point into one (`vslotOf`),
  so the verifier refuses what own.hk refuses.
- Verifier, milestones L2c-1 and L2c-2 (2026-12-03, the Lean side of
  holders; proof/README.md): holder entries in the flow state (`VS.hv`,
  `Own.hv`), leaves `hold`/`holds`/`hnew`/`huse`/`dies`/`holdp`/
  `rethold`, own.hk's loss rule, the `.?` segment, `checkFn_sound` proven
  with them; hand-written IR in proof/tests/verify. Found on the way (a
  stage 4 hole): a callee storing a borrow of its parameter into a mut
  holder parameter, then changing that parameter (`append(mut out,
  s.list[0])` then `append(mut s.list, ...)`), left the caller's holder
  dangling (ASan: heap-use-after-free): the caller adds the call's
  origins after the call. own.hk now gives parameter holders value locks
  too, and at each return (and the end) one that lost them is an error
  ("out holds borrows of what changed at ..., and its caller keeps
  them", `oparamHolders`); a change above a `.&` in a lock's path (a
  pointer replaced, as `slices.SortFunc`'s swaps) leaves it (`throughAbove`).
  errors/borrow_param_holder_changed.
- Milestone L2c-3 (2026-12-03): verify.hk writes holders (check/
  vholders.hk; proof/README.md), so every example function is judged:
  pending 17 → 0 outside examples/errors; every must-fail program own.hk
  refuses is refused by the verifier too, but two still pending (a
  closure capturing a holder; a let borrowing from a temporary).
- examples/borrow_structs; errors borrow_struct_in_map,
  borrow_struct_in_closure, borrow_struct_to_goroutine, borrow_struct_boxed,
  borrow_store_local, borrow_struct_source_changed, borrow_in_map_type.
- examples/borrow_results; errors borrow_* (use after change, needs from,
  return a local, return another parameter, temporary source, moved,
  &mut from a read parameter, interface, &&T, from an own parameter,
  function value, field).

## Write sets (experimental)

**Write sets** (2026-11-29, Phase 1 of the simplification plan; behind
`HONK_WRITESETS=1`, user's call, until the verifier judges them):
check/writes.hk. `writeSummaries` (before the real ownership pass) runs
the ownership walk over every function with speculation off and errors
dropped, repeatedly from "changes nothing" to a fixed point; `wStart`
notes the function's mut parameters (symbol → index, -1 the receiver),
and `wNote` (called by `ochangeSub` and `ochangeSym` after resolving
through borrows) adds the changed path to `c.writes["fd|idx"]` (paths
normalized: any index is `[*]`; nested paths folded; "" = all; more than
12 → all). The real pass: `oarg` of a mut argument to a CallFunc or
CallMethod with a body (`c.wBodies`) and a known summary changes only
`arg + path` for each path (`ochangeSub`); interface methods, function
values, built-ins, natives, C functions and variadic calls change all of
it, as before. Example: `let ps = c.ts.list[0]` then `c.errorf(...)`
(writes c.errs) and `c.bump()` (c.n, and c.errs through errorf) keep ps;
`c.grow()` (c.ts.list) invalidates it. ownmatrix: 36 programs (a field
borrowed while the callee writes another) newly accepted; with the
oracle given the callees' write sets (WRITESETS in the script), 0 wrong
of 1262; callmatrix unchanged.

Declaration order (2026-12-25, found by transdiff): a callee not walked
yet in the first pass had no body in `c.wBodies`, so it counted as
unknown and its caller's set became "all", which never shrinks. Every
body is now marked before the first pass: the sets are the least fixed
point whatever the order (examples/write_sets_order was refused).

Verified (2026-12-03, proof/README.md "Write sets"): honk check -verify
judges them when the summaries ran. Each mut parameter's param line
carries its write set and Verify.lean checks every change of it stays
within (a path through a pointer, `&`, exempt), the machine faulting
otherwise (`Ctx.writes`/`Own.writes` in `Sh`, the check wrapping the leaf
step); a mut argument to a known callee is an `argw` event killing only
below each path of the callee's set; `checkFn_sound` starts the machine
with the function's write sets. `HONK_WRITESETS=1 scripts/verify.sh`
agrees everywhere (ownmatrix with write-set verdicts, callmatrix,
verifydiff, the compiler's 2073 functions: 7740 argw). Found on the way
(stage 3): a mut argument holding `&mut` borrows (`grow(mut ms)`, `ms
[]&mut Task`) lets the callee change their targets, but the caller kept
its borrows below them (ASan: heap-use-after-free): own.hk's `oarg` now
changes each target in place (not for a built-in: append and copy change
only the holder), the IR writes an `arg mut` on each, and a `&T` passed
where a `T` is (DerefArgs) is written through its pointer (`.&`).
errors/borrow_holder_arg_targets. Cost measured: honk check of the
compiler 1.04 s → 1.58 s (+50%; the old ~15% note was low); a worklist
over the summary passes (re-walking only callers of grown summaries) was
slower and was dropped. It is in since 2026-12-26 (`wCallers`, `wDirty`):
honk check of the compiler 8.7 -> 3.9 s of CPU on a busy machine, small
programs about 25% less; the skipped walks added nothing, so the sets come
in the same order (677 programs, the same IR and messages). On by default the same day (user's call,
knowing the cost): `HONK_WRITESETS=0` turns them off, for ownmatrix's
oracle too. Since 2026-12-31 the walks run in rounds on several processors
(`ownAll`, implementation.md "The ownership pass on every processor"), and a
set of more than 12 paths has its deepest cut shorter instead of becoming
all of the parameter.

## Unused handlers refused; getMut renamed entry

**Unused handlers refused; getMut renamed entry** (2026-11-29, the
baseline's two traps, apps/LOG.md; entry: user's call): a `?name`
handler that no `?name` binding after it in its block reached is an
error at the handler ("the ?derr handler is never used: it applies to the
lets after it in its block (move it above let ..., ?derr = ...)"):
`c.handlerUsed` (set where a binding resolves its handler, and for every
handler in scope at a range-over-func loop, whose closure gets copies),
`c.handlerPos`, judged when blockIn ends; written after its let, Go
style, it compiled and never ran. `m.getMut(k)` (`let v, ok = ...`,
inserting a zero value when absent) is now `let v = m.entry(k)` (one
value; the name says the slot is made), and getMut is an error naming
entry and has: used as "change if present" it inserted an empty entry
for every missing key. The single-name let path sets `c.getLet` for an
`entry` call (stmt.hk), the GetBorrows/GetMuts/GetMutKeys machinery is
shared; the backend's GetBorrows let takes one name.

## std/interrupt: interrupts to goroutines

**std/interrupt: interrupts to goroutines** (2026-11-29, user's call: the
registry): `interrupt.Listen(line u64, size i64) chan u64` (the same
channel for the same line; up to 64) and `Raise(line, value) bool` (a
try-send: false when nobody listens or no room) over natives
listen/raise (`irqTableIR`: a [64 x {line, chan}] table under honk_lock,
emitted when used, hosted too: there only program code raises). -os none:
honk_lock/unlock and honk_mx_lock/unlock mask IRQ and FIQ (DAIF, a depth
count `@honk_mask_depth`, the outermost saving the state), each goroutine
keeping its depth across a switch (%gr field 3; g_start starts at 1 and
unlocks); the scheduler's lists (ptrs_push, ready, park's state, sleep,
g_start's end) and the board's alloc/realloc/free (honk_sys_*) run under
it, so a handler may Raise and allocate. The vector slots call
`honk_irq_enter` before the handler and `honk_irq_exit(preempt)` after
(`@honk_in_irq`): in a handler park and Sleep panic ("an interrupt
handler cannot wait (a blocking channel operation, Sleep): use
interrupt.Raise"), yield does nothing, should_stop is false. When the
program has an irq/fiq handler (`@honk_irq_wakes`), nothing to run and no
sleeper means waiting for an interrupt (wfi masked, then a window to take
it) instead of the deadlock panic, also for main alone. The QEMU board
raises line 27 with each tick's count; bare_virt receives five events;
examples/interrupt_raise is the hosted API.

## Goroutines on one core

**Goroutines on one core** (2026-11-29, bare-metal plan phase 5 of the
first draft: cooperative goroutines): -os none runs p.Go (thread.Spawn and
time.AfterFunc stay refused; thread.new_pool/pool_size/pool_resize have
one-core bodies: Size 1). gnatives.hk `freestandingSchedIR`, under the
hosted channel section (`freestandingChanIR`; locks and conds no-ops):
`@honk_main_rec` (main's %gr; `@honk_cur` starts at it, so channels
work without goroutines: waiting is then the deadlock), `honk_sched_init`
(main id 1, `@honk_main_g` set), `honk_go` (a zeroed %gr, a 256 KB stack
from honk_alloc (`@honk_stack_size`), `honk_ctx_init`: ctxIR's arm64
context switch, now always emitted on none), a FIFO run queue
(`@honk_runq`), `honk_resched` (due sleepers join the queue; switch;
idle: the board sleeps until `honk_first_wake`; nothing asleep: deadlock
panic), `honk_g_start` (runs the trampoline, ends: `@honk_zombie`, freed
by `honk_reap` after the next switch), `honk_park`/`honk_ready`/
`honk_yield`/`honk_sleep`/`honk_should_stop`/`honk_unwind`/
`honk_shutdown`/`honk_panic_isolate` with the hosted meanings (field
numbers shared), `honk_panic_err` taken from schedIR. Preemption: the
vector table's irq/fiq slots call `honk_irq_exit` after the handler: if
another goroutine is ready (or a sleeper due) and the current one ran over
10 ms (field 16, set at each switch), it stores 1 to `@honk_preempt` (only
a store: the interrupted code may be mid-update), which -os none's stop
checks load next to @honk_attention (gsched); should_stop clears it and
yields. The board's optional `start()` (platformSetup; called by
honk_start before honk_sched_init... main) is where a board starts its
timer: the QEMU board's runs the ticker at 100 Hz. The board's functions
have no stop points (`g.noStops`: the runtime calls alloc/write in the
middle of its work; a panicking goroutine unwound inside write and lost
its message). Stack overflow: `stackCheck` on -os none with goroutines
compares the stack pointer (llvm.stacksave) with `@honk_stack_lo` (the
running goroutine's block + 16 KB, set by `honk_stack_bound` once it runs
(after the switch, and in g_start); null while switching, since an
interrupt there checked the old stack against the new bound; null for
main) and panics "stack overflow in main.down" (the bound cleared first,
so the panic's own calls pass). bare.py accepts the same lines in another
order (stderr and stdout share the UART). examples on the board: 121
identical (+13 goroutine programs, incl. goroutines_many, native_chans'
spinner, stop_values), 0 differ.

## export func, symbolAddr, the vector table

**export func, symbolAddr, the vector table** (2026-11-29, bare-metal plan
P5, user's calls on the three forms): `export func f()` / `export("sym")
func f()` (parser `exportDecl`: `export` a word only at top level before
`func` or `(`; FuncDecl.Export/ExportName/ExportVector/ExportPos) in a
trusted module gives f a C symbol; check/export.hk `exportDecl` (from
funcBody): plain function with a body, read scalar parameters and at most
one scalar result (the C ABI, ffiScalar), `validSymbol` (letters, digits,
_ . $), not main/_start/honk_/llvm./__, each symbol once
(`c.exportSyms`). Backend `exportWrappers` (after the program's
functions): an external `define @"sym"` calling the Honk function between
honk_cb_enter/leave (a C caller must be inside a C call Honk made, as
callbacks), listed in `@llvm.used` (`usedGlobal`, merged with gdb's
script under -g on Linux) so LLVM and --gc-sections keep it.
`symbolAddr("name") u64` (builtins.hk, trusted modules, a string literal,
name in Info.TypeNames): `ptrtoint` of the export's function or of an
`external global i8` declared once (link.ld's, module asm's). On arm64
-os none the compiler always writes the vector table (`vectorAsm`: module
asm, `.text.vectors`, `.balign 2048`, `honk_vectors`, 16 slots of a branch
to a stub); `_start` sets VBAR_EL1 to it. `export(vector: "sync"|"irq"|
"fiq"|"serror") func h()` (platform module only, no parameters or results,
one per kind) makes the current EL's two slots (SP0, SPx) save x0-x18,
x30, ELR/SPSR, FPCR/FPSR, q0-q7, q16-q31 (576 bytes), `bl
honk_vec_<kind>` (the wrapper), restore, eret; every other slot calls
`honk_vec_unhandled(slot, ESR, ELR, FAR)` (vectorUnhandledIR): a panic
"unexpected exception: sync at current EL (ESR 0x96000010, ELR
0x40082680, FAR 0x400000000)". asm.hk: msr's first operand is a system
register or PSTATE field (platform module only, as before). The QEMU
board takes its heap bounds from link.ld (`symbolAddr("__heap_start")`,
`__heap_end`) and has a ticker (GICv2 + the EL1 virtual timer, PPI 27;
StartTicker/Ticks/Wait, `export(vector: "irq") func irq()`, state in the
heap's first page via volatile); bare_virt counts ticks while computing
with floats. examples/ffi: `export("clib_compare")` passed to libc's
bsearch as symbolAddr (hosted). Error cases export_*/symbol_addr_*.
Kept for later: _start and the reset code in the board (needs top-level
asm), lower-EL slots, nested interrupts, export of []u8/structs/pointers.

## Hosted services refused, the rest without an OS

**Hosted services refused, the rest without an OS** (2026-11-29, bare-metal
plan P4): on -os none a native that needs an OS (`hostedNeed` in
gnatives.hk: os files/dirs, Getwd, hostname/getpid/executable, os/exec,
os/signal, net, x509's store, thread, time.AfterFunc, testing's fuzz
natives, crypto/rand.fill without a board `random`) compiles to a body that
panics ("os.seek_fd needs files, which -os none does not have") and is
recorded (`g.hostedFns`); after the std queue drains, `checkHosted` makes
each one an error unless the chain of first references leading to it
passes through an interface's method table (`thunk` sets `g.dynRef`, so
`reachSite.dyn`; a File used as an io.Writer pulls in Seek). The backend
records, for every std function and instance it queues, the function
being compiled and the position (`g.reached`, `reachSite`; `g.lastPos`
from dbgMark, set at each statement and call; a later direct reference
replaces a method table's); `platformMsg` walks it to the program's own
code: the error is at that line, with the chain "(through os.ReadFile →
os.Open → os.openMode)", one per position and service, the shortest chain
(`platformSeen`). p.Go/thread.Spawn are refused at their call (goStart,
`platformErrIn`). What works with one goroutine: channels (the hosted
channel section of schedIR with its types, `freestandingChanIR`: locks and
conds no-ops, `honk_cur_g` a static record, `honk_park` the deadlock
panic), routine (ID/Count/NumCPU 1, Name "main", Yield nothing),
time.zone_offset 0 / zone_name "UTC", os.Args() ["main"], no environment,
os.read_fd through the board's optional `read(fd i64, buf mut []u8) i64`
(else end of input), C calls (enter_c/cb_enter no-ops, honk_cstr; honk.mod
link lines are passed as -l with -L<board dir>). math without libm:
std/math/port.hk = Go's sin/tan/trig_reduce/asin/atan/atan2/exp/log/
log10/pow/hypot/mod (lowercase; `g.mathPorts`, platformSetup), the natives'
bodies call them on -os none (hosted keeps libm); checked against Go's
portable code (a copy of GOROOT/src/math without the asm files) on 3033
inputs x 14 functions: identical but for a NaN payload (hardware sqrt).
New exported, everywhere: math.Signbit, Copysign, Frexp, Ldexp, Modf (Go's).
The QEMU board got `now` (PL031 seconds when first read + the generic
timer's ticks). `examples/bare_refused` (a `platform` file in an example:
the runner sets $HONK_PLATFORM) holds the errors; bare_virt runs math,
channels, sync.Mutex, os.Args and the clock; scripts/bare.py: 108
examples identical (91 before), 48 refused with positions, 0 differ.

## Floats without libc

**Floats without libc** (2026-11-27, bare-metal plan P2): std/internal/fp
is Go 1.27's internal/strconv ported (uscale.go's unrounded scaling for
shortest and fixed widths and for parsing, ftoa.go's fmtEFG/fmtB/fmtX,
decimal.go's multiprecision decimal for long precisions and long inputs,
atof.go's readFloat/special/atofHex/exact paths; pow10.hk = pow10tab.go
as two [696]u64 constants; on armv6m pow10calc.hk works the entries out,
11 KB of flash less, the same numbers: examples/bare_m0). Loaded into every program (load.hk, like
internal/trace), compiled when used: `fp.Value(f, bitSize)` is str(x)/%v
(Gen.fpValue, `floatText` in gbuiltins/giface; the snprintf/strtod/strtof
runtime code and the strconv.strtod/formatFloat natives are gone).
strconv: FormatFloat/ParseFloat over fp, FormatFloat32/ParseFloat32 added;
fmt formats an f32 with 32-bit digits (Go's %g of float32(0.1) is 0.1).
Checked against Go on 1M values x every format + parsing (16.7M results,
identical); str(x) ~30x faster, format+parse 4.4x.

## The sys seam

**The sys seam** (2026-11-27, bare-metal plan P1, user's go): the runtime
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

## No int, no byte

**No int, no byte** (2026-11-26, user's call, from the bare-metal plan's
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

## Shared variant names

**Shared variant names** (2026-11-03): enums of one module may share a
variant name; the module scope then holds a placeholder (`variantSets`),
resolved at each use by `variantFor` (the expected type `c.want`, or an is
subject's type) and recorded as the real variant in Uses/Sels, so later
passes see no difference; `Shape.Circle`, `mod.Shape.Circle`,
`Maybe.None[T]` and `x is Shape.Circle(r)` name one through its enum
(`enumVariants`, `qualifiedVariant`); in is tests and match patterns
too, `x is mod.Enum.Variant(..)` (2026-11-18: `IsExpr.Enum`; it did
not parse).

## Defined types

**Defined types** (2026-11-12, user's call, for time.Duration): `type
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

## Enums

**Enums** are tagged unions; `v is Variant(a, b)` tests and binds (bindings
are borrows: read, or mut if the subject is mutable; own bindings
`is V(own a)` were removed 2026-11-25: take(mut a)). An `is` chain of two or more tests must cover every variant
or end in `else`; a single `if x is V(...)` is a plain condition and
needs no else (relaxed 2026-10-30).

## Built-in function names

**Built-in function names** (2026-11-11) are in the universe scope:
a module may declare `copy`, `take`, `get`... (addDecl no longer
refuses them; calls resolve a symbol first, the built-in otherwise).
Built-in type names stay reserved.

## Boxes

**Boxes** (decided 2026-10-30): `unbox(own p) T` consumes a `*T` and
moves its value out (a never-used box gives a zero T); a `*T` (or `**T`)
argument for a read or mut `T` parameter (or an interface T implements)
is borrowed through the box, like `.`/`is`/method calls (`Info.DerefArgs`;
not for own parameters).

## Parameter modes

**Parameter modes**: read borrow by default, `mut T`, `own T`. Call sites
repeat `mut x`; a move into an own parameter is not marked (2026-11-25).
Borrows are second-class: parameters and local bindings, never stored,
returned, sent or passed own.

## Closures that change their captures run once at a time

**Closures that change their captures run once at a time** (2026-12-26, a
hole found while planning workers.All). Calling a closure only borrows it,
so `rc.read` lent one to several goroutines at once, or to itself while it
ran: a data race on its captures, or a list freed under the loop reading it
(ASan: double free, use after free; no `rc.update` anywhere). Such a
closure (Info.MutCaptures) now has a flag after its env, taken by a call
and by a clone: found taken, it panics (`honk_fn_enter`), like an rc
conflict. Waiting instead would deadlock the closure that reaches itself.
- The literal's code is `lit.N.run`; `lit.N` takes the flag, calls it and
  gives it back, so every way out passes there, a goroutine's panic
  included. `.run` takes the env last: the validator matches arguments to
  "; byref" parameters by position.
- An atomic only in programs with goroutines or threads (8x on a call that
  does nothing else); a plain word otherwise, not measurable. Closures that
  only read their captures, and borrowing ones, pay nothing.
- The env is a struct of its own inside `{ env, flag }`: a clone copies it
  whole and does not read the flag, which another thread may be trying.
- scripts/racesweep.py shares closures too (alone, in a struct, a list, an
  enum, behind an interface; called and cloned). examples/closure_alone,
  closure_reentered, closure_shared.

## Parts of a borrowed result, and the calls in them

What a borrowing call names (`a.at(0)`, `pick(a, b).w`) is somewhere inside
its sources, in every place it stands: as an argument or receiver it is lent
as that, so a later argument of the call that changes a source is refused
(`f(a.at(0), clear(mut a))`, accepted up to 0.7.4, read freed memory); held
while an index or an operand runs, too. A source that is such a call itself
(`same(pick(a, b))`) counts as its own sources, so nested ones may be let,
kept and returned. A call in a place is walked as any other: what
`a.at(eat(b)).n` moves is moved. The ownership IR names every call the checker
found in a function, or the function is refused (`internal-call-not-written`).
A part of a temporary that holds borrows (`all(a)[0].w`) is
lent as what the temporary holds. A number read for an interface argument
(`fmt.Println(a[0].n, clear(mut a))`) is copied before the later arguments run.
An interface parameter a borrowed result comes from gets an interface made in
the caller, of the original. `scripts/borrowuse.py` crosses the forms.

## What a select offers, and the function a goroutine starts

A `send` arm of a `select` offers its value where it is: every arm's channel and
value is evaluated first, and only the arm that runs moves its value out of the
variable or field. In the other arms, and after them, it is there as before
(until after 0.7.5 it was moved before the arm was chosen, and another arm read
it freed or empty). In the generated code any use of a slot whose value may be
gone is refused (gvalidate.hk, act 7).

`p.Go(f(x))` and `thread.Spawn(f(x))` of a function value `f`: a local `f` is moved
to the goroutine, so a later use is refused as of any moved value; a captured
one, a field or an element is cloned (`Info.StartMoves`).

## Borrows through function values, interfaces and borrowing closures

**Borrows through function values and interfaces** (2026-12-22, user's
call: "Both, as proposed", item 1 and 2 of the expressiveness list).
- Function types and interface methods may return `&T` / `&mut T`
  (`func([]Entry) &Entry`, `interface { Get(k string) (&Entry, bool) }`),
  and a function returning borrows can be a function value (`apply(first,
  xs)`). A call through a function value or an interface cannot see which
  argument the result comes from, so it borrows **every** argument it
  could: the receiver and each read or mut argument that is not a number
  (plus what an argument holding borrows borrows). No annotation; some
  false refusals (a `key` argument stays locked too). borrows.hk
  `dynSrcArgs` (from `srcArgs`, so own.hk, vholders.hk and verify.hk follow).
  A `&mut` result (or one holding a box) always passes a not-found slot
  (`dynSlotType`, `slotArg`).
- Backend: for such a function type every read non-number parameter goes
  by address, the original (`dynSrc`); the `.fv` thunk and the interface
  method thunk adapt to the callee (`dynParam`: the address where the
  callee takes one, else a load; `dynSlotParam`: the slot passed on only
  to a callee in `Info.AbsentSlots`).
- **Borrowing closures `&func`**: a result type `&func(...)` is a closure
  that borrows (Go's `for i, x in t.All()` iterators): the function returns
  a function literal (returnClosure, `Info.BorrowLits`), which may capture
  the function's sources (by address: the caller's originals) and numbers
  (copied: never changed by it); anything else is refused (own.hk
  `oreturnClosure`). The closure and its env live in a slot of the
  caller's frame, `envSlotWords(n)` words for at most n captures
  (`Info.EnvSlots`, a trailing `ptr %envslot` parameter): `{code, env}`,
  the env (refs, drop, clone, pointers), then a cell per copied number. The
  result is a borrow of the sources: second-class (not stored, cloned,
  sent); called or ranged over, it reads its sources for the call
  (`oborrowClosureArg`, own.hk `closureBorrows` for a let of one, as the
  range rewrite's `.it`), so a loop body cannot change what it iterates.
- Refused (limits): `&func` in function types and interface results (the
  caller could not size the slot), `&mut func`, returning a `&func` other
  than as a literal (no forwarding). The first and last were lifted on
  2026-12-23 (below); `&mut func` and a literal's own `&func` result stay
  refused.
- **Function literals returning `&T`** (2026-12-22, after the above):
  `func(q Pair) &Entry { return q.a }`. A literal is only ever called
  through a function value, so its sources are what such a call assumes:
  every parameter that is not own or a number (borrows.hk `litSources`);
  it can return a borrow of a parameter, never of a capture or a local.
  A `&mut` result comes from a `mut` parameter, so for one the dynamic rule
  is narrower, for named functions too: a call whose results include a
  `&mut` borrows only its mut arguments (and a mut receiver), not
  `find(mut es, name)`'s `name`. A literal whose type passes a not-found
  slot takes it (`ptr %absent`, `Info.AbsentSlots` on the FuncLit id; Gen
  `slotFd`), so `return _, false` and forwarding `return find(mut xs, n)`
  work; own.hk and verify.hk judge the literal's returns against its own
  sources (`c.lits`, `oFn`/`vfn` set to the literal). `&func` results stay
  refused in literals.
- **A call through a function value borrows the function value too**
  (2026-12-23, user's call: "add the rule"), so a closure's result may
  point into what it captures, and **method values of borrowing methods**
  work (`let get = st.Get; let e = get(1)`; `return s.Get` from a function
  taking `s own`). `dynSrcArgs` adds `call.Fun` as a source; a literal's
  sources include its non-number captures, numbered after its parameters
  (`srcSyms`). `let e = f(k)` keeps `f`, and through it what `f`
  captures, locked while `e` lives: changing the captured receiver,
  replacing or moving an owned `f`, or a second `&mut` result of the same
  `f` is refused; `let e = make(s)(0)` is refused (the function value is
  a temporary). A literal that returns a borrow of a capture cannot change
  its captures (own.hk `capRets` against `MutCaptures`: a later call
  could free what an earlier result points into). verify.hk: a write
  through a result of one place and function values writes through that
  place (`vfuncCand`: it lands in what the value holds exclusively);
  borrowing calls as operands and returned forwarding calls of several
  sources are judged (`voperand`, `vretForward`).
- Verifier: no Lean change. verify.hk writes dynamic calls with the
  `dynSrcArgs` sources and a `&func` return as a `retborrow` of each
  non-number capture; honkverify refuses the bad cases on its own.
  examples/borrow_dynamic, examples/borrow_iter (ASan-clean),
  examples/errors/borrow_dynamic_changed, borrow_iter_{stored,clone,local,
  functype,loop_mut}.
- **`&func` forwarding, in function types and in interfaces**
  (2026-12-23, user's call: next planned item). `return t.inner.All()`,
  a call returning a `&func`, is returned as it is: the call gets this
  function's own `%envslot` (`Info.EnvFwds`, call id → the function), and
  the function's slot is at least its callee's (borrows.hk `envSlots`, a
  fixed point after checking, recursion included). own.hk judges the call
  as any returned borrowing call (its sources must be the function's).
  Function types and interface methods may return `&func` (`dynResult`
  refuses it only in literals, and `&mut func`); whole-program
  compilation knows every function returning one, so a call through a
  function value or interface gets a slot of the largest (Gen
  `dynEnvWords`), and a function forwarding such a call gets that size
  too. Thunks (`.fv`, interface thunks: `dynEnvParam`) and literals whose
  type returns a `&func` take the caller's slot and pass it on, so method
  values of `&func` methods (`let all = sh.All`, `q.All` of an interface)
  work: their literal forwards the call. A named function returning
  `&func` is an ordinary function value. verify.hk sends a returned
  borrowing call of several sources (`return f(s)`: `s` and `f`) through
  `vretForward`. Parser: `from` after a func type result starts the from
  clause when an identifier follows (`&func(func(string) bool) from s, f`).
  examples/borrow_iter (forwarding), borrow_iter_dynamic (interfaces,
  function values, method values, a forwarded dynamic call; ASan-clean,
  honkverify 0 pending), errors/borrow_iter_{forward_local,forward_from,
  method_value_changed}; errors/borrow_iter_functype removed.

## Borrows in boxes, recursive enums and maps

**Borrows in boxes, recursive enums and maps** (2026-12-23, item 3 of the
expressiveness list, "implicit regions / origins as hidden generics";
user's call: boxes and maps, not rc/weak, chans or kept closures). Most of
item 3 already existed: a holder's origins are tracked per value (value
locks), a returned holder gets them from the &T elision rule
(`borrowSources`), generic code over borrows works. What was refused is
holders inside containers; boxes and maps now are holders like slices:
- Boxes: `*T` of a holder (check.hk `resolveType`, builtins `new`), and
  `holdsStep`/`holdsB` walk a box's element (borrows.hk), so recursive
  enums over borrowed text work (`enum Expr { Name(&string), Add(*Expr,
  *Expr) }`). `borrowInContainer` still refuses chan, rc, weak.
- Maps: key and value may hold borrows (`resolveType`; `holdsStep` walks
  key and value); a read `&string` is a key (`mapKeyOK`, `Types.strKey`:
  kept as the %str view, cap -1, which the map never frees or clones;
  lookups `has/get/getClone/getMut/del` take a `string`). `m.set(k, v)`
  and `m.entry(k)` flow k's and v's origins into the map
  (`mapHolderStore`, own.hk and verify.hk, like append). A borrow value
  copied out of a map holding borrows (`get`/`del` of a `&T` value,
  `keys()`, a range loop's `.key`/`.val`) borrows what the map holds
  (`srcArgs`: the map with `.&`), and a borrow V is returned by `get` as a
  value, not as a borrow of the entry (call.hk, gexpr.hk).
- Zero values (holes found, all pre-existing): `zeroBorrow` now looks into
  struct fields, an enum's first variant and a box's element (a lazy box
  reads a zero value), so `let h H` and `let b *H` of a struct with a &T
  field are refused (they made null borrows: segfault), and a struct
  literal leaving such a field out is refused (`structLitOf`). Inside a
  value a read `&string` has a zero (the empty string: `deepZeroBorrow`).
  A map whose absent value would hold another &T refuses
  get/getMut/getClone/del/entry; with a `&T` value, an absent get/del
  points to a static zero T (`mapValueOrStart`), as `return _, false`;
  `return _, false` of a type whose zero would hold a borrow is refused.
- Other holes fixed on the way (pre-existing): a write through a local
  borrow (an `is` binding, `let w = mut h.x`) storing a borrow into a
  holder did not flow into the holder (own.hk `oflowTo`, verify.hk
  `vflowTo` resolve the target; ASan: heap-use-after-free through a mut
  parameter); `origins` of a name bound to a borrow added a second `.&`
  (`let kk = k` of a range key outlived the map's source); `words()` sized
  a read `&string` as one word, so an enum variant holding one overflowed
  its payload (ASan: heap-buffer-overflow).
- `from p.toks` where `p.toks` holds borrows (`.toks.&`) covers a place
  under `p.toks` reached through a borrow (an element's target,
  `.toks[*].&`), in own.hk (`srcCovers`) and Lean (`retOk`, the same
  widening; `checkFn_sound` unchanged, no sorry).
- verify.hk: a local holder's borrows flowing into a parameter holder are
  written as a `holdp` per candidate place (was `pending`).
- `m.entry(k)++` and `m.entry(k) += n` work (compoundAssign bound the
  `&mut` call result with `let mut`).
- strings.FieldsRef has Go's ASCII fast path (same output as Go's Fields
  on 406 inputs): wordcount1M (bench/runtime, `map[&string]i64` over
  FieldsRef) 47 -> 31 ms (Go 29, Rust 28), wordcopy1M (`map[string]i64`
  over Fields) 90 -> 72 ms (Go 43, Rust 39).
- examples/borrow_tree (parser over FieldsRef tokens, boxed tree),
  examples/borrow_maps (word counts, an index, trees by name, a parameter
  map filled); errors borrow_tree_{src_changed,unbox_changed,param_local,
  chan,rc}, borrow_is_binding_param_local, borrow_map_{text_changed,
  param_local,chan,get_zero,get_source_changed,keys_source_changed,
  range_key_copied}, borrow_zero_{field,literal_field,absent}; removed:
  borrow_struct_boxed, borrow_in_map_type, borrow_struct_in_map.

## Interface arguments holding borrows

**Interface arguments holding borrows** (2026-12-23, item 5 of the
expressiveness list; user's call: arguments only, no interface variables
holding borrows: an interface type cannot say whether what it holds
borrows, so every struct with an interface field would become a possible
holder). A value holding borrows converted to an interface is accepted
only as a read argument of a static call that does not keep that
parameter and whose results hold no borrows (they could come from the
temporary): `fmt.Println(parts)` of a `[]&string`, `fmt.Printf("%v",
sh)`, `show(sh)` with `func show(c Counted)`. The interface value is a
temporary of the call; its origins are the holder's (the argument `sh`
is read for the call as before, so `both(sh, mut t)` conflicts and a
later use after `t` changed is refused); typed views inside the callee
(`v is Shelf(s)`) are holders under the usual rules, so a borrow copied
out of one into a `mut` holder parameter flows to the caller.
- check/expr.hk `valueOfType` records the conversion
  (`borrowIfaces`) instead of refusing it; own.hk's argument loop judges
  it (keeps.hk `kJudge`); `kReport` refuses the rest after the ownership
  pass, with why: "it is passed own", "a call through a function value
  may keep it", "a method Show of the program may keep it", "Errorf may keep it past the call",
  "the call's result may borrow from it", "only a read argument of a
  call can be one".
- Keep summaries (keeps.hk): for each function, which read interface
  parameters (or `...any`) it may keep, recorded during the write-set
  passes (`kNote`, the same fixed point; `kAll` when they did not
  converge or `HONK_WRITESETS=0`): a parameter is kept when, resolved
  through local borrows, it is passed own, to a function value or
  interface method, to a native or C function (except fmt's
  `str_value`/`type_name`), or to a parameter its callee keeps.
  Interface values cannot be cloned, so that is every way out. In std
  only `fmt.Errorf` keeps (its native `error_from`).
- No backend or verifier change: the interface box copies the holder's
  pointers; honkverify judges the programs as before (0 pending on the
  compiler, bench/json, examples/borrow_iface).
- examples/borrow_iface; errors borrow_iface_{errorf,funcvalue,var,
  append,mapset,peek,changed,after,view_flow}; removed:
  borrow_in_interface_value (now legal).
- Limits fixed the same day: `%s`/`%q` of a `[]&string` (printf.hk
  `stringSlices`, fmt `eachView`); the result rule refuses only when the
  call's result borrows from the converted argument (`srcArgs`), so
  `first(parts, sh)` returning `from words` is fine; an interface method
  call keeps a parameter only if a method of that name and parameters
  in the program does (`ifaceKeeps`; a generic type's method counts as
  keeping); function values still count as keeping.
- Holes found and fixed (pre-existing): honkverify accepted a read
  holder argument with a `mut` argument of what it holds in one call
  (`both(sh, mut t)`, own.hk refused it): vholders.hk now writes a read
  holder argument's candidate places as read arguments too (no Lean
  change; 0 new refusals on the compiler). A `&T` source parameter
  (`func firstOf(xs &[]Task) &Task from xs`) was miscompiled: the
  parameter, the target's address, was used as the borrow's slot (one
  load too many: an index out of range, or `str(w)` running out of
  memory); gen.hk gives it a slot. A `&` field passed to a `&T`
  parameter (`firstOf(b.items)`) is a source through the field
  (`b.items.&`, srcArgs), so `from b.items` accepts it.
- The verifier judges the keep rule too (same day): verify.hk marks
  read interface parameters (`param s i si` lines: `i`), writes a
  conversion as a read argument of index `k<i>` marked `view`, and `bad
  iface-own/iface-src/iface-held` for one passed own, one a borrowed
  result comes from, one not an argument; natives' keeps (std natives'
  interface parameters, but fmt's str_value/type_name; generic methods
  implementing an interface: all) are `native f k<i>` facts. Lean reads
  keeps into the growth summary with `k` indexes (Verify.lean
  `callGrowth`, `growthOf`, `keepSyms`: moved, passed own, captured by
  an owned closure, given to `b:clone` or a function value, passed on to
  a callee's parameter, through borrows of the parameter), and
  `checkViews` refuses a `k` view to a parameter that may keep it:
  fragment 10's closed-summary proof (`checkViews_sound`) covers it, a
  kept parameter read as one that grows. proof/tests/verify
  {ok,bad}_keep_chain.ir, bad_keep_value.ir; verify.sh no longer
  exempts these errors.
- examples/borrow_ref_param; errors borrow_holder_arg_mut_source,
  borrow_iface_method_keeps, borrow_ref_param_changed.

## Memory safety plan

**Memory safety plan** (user's call 2026-12-22: "memory safe at all while
keeping simple syntax", decided at compile time, no run-time generational
checks; C functions and asm out of scope). The claim and what it rests on
are in the spec's *Memory safety* section. Phases, in order, each ending
with the suite and scripts/verify.sh green:
- S1 (done 2026-12-23): the claim in the spec; `honk check -verify`
  prints, after the verifier's counts, the trusted code the program calls
  (check/trust.hk `TrustReport`: std natives and std functions with asm
  by module, the program's C functions and asm functions; callees of any
  call in the loaded modules, an over-approximation).
- S2 (done 2026-12-23): hole hunting.
  - Mutation testing: `HONK_OWN_MUTATE` (the literal pieces of one
    message template, joined by U+001F) silences the refusals with that
    message (check.hk `errorf`/`mutantMatch`). `scripts/ownmutate.py
    ./honk [filter] [--deep]` silences each template of own.hk,
    borrows.hk, views.hk and keeps.hk in turn. A rule counts as caught
    when a must-fail program of examples/errors is then accepted; else
    ownmatrix and callmatrix run. First run: 27 of 73 uncaught. Now 72
    of 73, after 26 new error cases (move_out_of_box_field, from_*,
    borrow_return_*, borrow_func_*, ...).
  - What those cases showed with their rule gone: 5 still refused by
    another rule, 2 refused by the verifier, the rest harmless or a
    defined panic. One real use-after-free: borrow_return_from_temporary,
    where the verifier writes `pending` and own.hk's rule is the only
    defence.
  - Left: own.hk's "this closure borrows" is a backstop for a kept
    position escapeLit misses. It fires only on the retry without
    speculation, and no test reaches it.
  - verifydiff.py writes function values, interface methods returning
    &string, ranging &func iterators, []&string holders (also passed to
    any), borrowing structs and map[&string]i64. Its programs now
    type-check (a third or more did not, from obsolete `own` spellings).
    2000 programs: no hole, 100 ASan runs clean.
  - It found a zero-value holder in a loop (`let mut hs []&string`)
    keeping what the last iteration held, in verify.hk (no hnew) and
    own.hk (no new generation): false refusals in both, fixed
    (examples/borrow_slices).
  - callmatrix.py is unchanged: its oracle is about two indexed arguments
    of one call; verifydiff covers the new forms.
- S3 (done 2026-12-23): the verifier judges every function; verify.hk
  writes no `pending` line any more.
  - Probing first found three use-after-free holes in own.hk, all with a
    borrowing closure capturing a holder; the verifier had left those
    functions pending, so only own.hk judged them. Fixed in own.hk:
    - a let-bound closure holds what its captured holders hold (`olet`
      `oaddVals`), so changing their targets ends it;
    - a closure may not change what a holder it captures points into
      (`ofuncLit`): a second call would read freed memory;
    - a closure argument borrows its captured holders' targets for the
      call (`oclosureArg`), so a later `mut` of the source conflicts.

    Error cases: borrow_closure_holder_view_changed,
    _source_changed, borrow_closure_changes_holder_source,
    borrow_closure_holder_arg_mut_source.
  - Temporaries: a borrowing call's source that is not a place (`f(mk())`,
    `mk().First()`, `return name(mk())`) gets a local standing for it
    (`vtempPlace`). It is written `let` where the call reads it, and
    `change` + `dies` when its statement ends (`vstmt`), so a borrow kept
    past the statement, or returned (not a source), is refused by Lean.
  - Borrowing closures capturing holders are holders of what those hold
    (`holds f h`, every use a `huse`; `Checker.vcloHolders`). A closure
    argument writes an `arg read` for each place its holders may point
    at.
  - Kept closures capturing a holder: Verify.lean's `capmove` refuses a
    moved symbol that still holds borrows. VerifySound's case splits on
    the wider condition; checkFn_sound is otherwise unchanged. IR tests:
    bad_capmove_holder, ok_capmove_empty_holder.
  - The other 13 sites were reached by no example, std test, error case or
    3000 random programs. They are internal errors now: the function is
    written as `bad internal-<site>`, so honk check -verify fails loudly,
    and verify.sh fails on one. The holders' fixed point is bounded at 64
    rounds instead of 8.
  - verifydiff.py writes closures over holders called after a change,
    calls borrowing two places as arguments, and borrows of temporaries.
  - Found on the way:
    - a `&string` source parameter was passed by address while its callee
      read a value (invalid IR): `srcParam` is false for views, which are
      passed by value (examples/borrow_closure_holder);
    - build cache hits were linked in place while parallel builds pruned
      them: they are copied out now (implementation.md, Build cache).
- S3b (done 2026-12-23): the verifier on every build. honk build, run
  and test write the ownership IR after the check and judge it with
  honkverify on another thread while code is generated (verifyrun.hk:
  startVerify, waitVerify); a function it refuses fails the build before
  clang, with its refusal ("the ownership verifier refused (own.hk
  accepted: a checker bug, please report it)"). The verifier is
  $HONK_VERIFIER, else honkverify on PATH, else next to the honk
  executable; HONK_VERIFY=0 turns it off. Without one nothing is written
  or run, and honk build (not run or test, whose output is the program's)
  says so in one line.
  - Cost: the generated IR is byte-identical with and without it; on the
    compiler itself +0.18 s (2.82 to 3.00 s to the IR: writing the IR,
    0.2 s, is on the critical path; the Lean side, 0.4 s, overlaps code
    generation). No per-function cache: not worth it at these numbers.
  - scripts/verify.sh: a use after move with own.hk's rule silenced
    (HONK_OWN_MUTATE) must fail the build, and build with HONK_VERIFY=0.
- S4 (done 2026-12-23, user's scope: a link check and its lemmas, the
  whole-program composition stays prose): honkverify links every call to
  its callee (proof/HonkProof/VerifyLink.lean, `checkLinks`).
  - What was trusted: each function is judged given what it assumes of
    its callees (a mut argument's write set, where a borrowed result
    points), and nothing compared those assumptions with the callees'.
  - The IR: each function writes its sources once (`srcs fid idx=path`),
    each call whose result borrows writes what it locks (`callsrc`, from
    the same srcArgs list as its locks), every body-less function is
    `extern`. Match type templates reached only through archetypes
    (never checked nor compiled) are no longer written as empty functions
    with no param lines (their callers linked to nothing): they are
    `extern`.
  - The check: a call's `argw` write set must subsume the callee's
    (`pathSub`: `covered` only means "may overlap", and is not
    transitive), the callee's sources must be inside the caller's
    `callsrc`, an interface call is linked to every implementation, a
    function value's call locks every argument it lends, and a call of a
    function neither written nor `extern` is refused. Refusals go to the
    caller, so they fail the build (S3b).
  - Lemmas: `link_writes`, `link_srcs`, `dyn_covered` (and `pathSub_covered`,
    `prefix_or_dropLast`); no Verify.lean event or VerifySound change: the
    parser skips `callsrc` for checkFn and reads `srcs`/`extern` as facts.
  - The caller's word checked too: a result bound right after its call
    (`let`/`hold`/`borrow` lines) must lock every place its `callsrc`
    declares (`locksMatch`), so `callsrc` is what the caller locks, not
    only what it says (bad_link_lock.ir).
  - Tests: proof/tests/verify/*_link_*.ir (10); verify.sh drops a write-set
    path or a source at every call site (HONK_VERIFY_MUTATE=writes|srcs,
    debug only): the compiler is refused (1168 and 43 functions).
- S5 (user's choices 2026-12-23: pure IR moved first, all three
  unmodeled protocols modeled): the runtime modeled, fewer hand-written IR
  lines, the natives documented.
  - Stage 1 (done): docs/natives.md, every key of nativeKeys() with its
    signature, kind (S scalars, R/W bounded by len, A fresh result, H
    handle, C runtime contract, V raw address) and tests; the suite fails
    when a native has no row (tests/main.hk checkNatives). Writing it
    found five natives trusting their std caller's buffer size instead of
    checking it, now bounded by the slice's length: x509 cert_copy
    (clamped), net sock_name and sock_recvfrom (a short buffer gets no
    address rather than a write past it), os/signal snapshot and wait
    (65 counters, nothing written into a shorter slice).
  - Stage 2 (done): three models in proof/tla, run by scripts/tla.sh with
    their planted bugs (80 runs): Wake.tla, the poller and the timers as
    wakers (socket waits with and without deadlines, sleeps, the sleepers
    list, stale epoll batches by generation, AfterFunc against Stop: no
    double ready, no stale ready, no lost wake-up, a timer run or
    stopped once); Pool.tla, a pool's bound (main's thread joining it to
    host a goroutine, an idle thread retiring for it) and its fairness
    (the pick order, the next slot, preemption: every queued goroutine
    runs); Shutdown.tla, the program's end (the walk against goroutines
    parking, sleeping and ending: each unwound once, main always ends).
    Two runtime bugs found and fixed: the pick's fairness tick skipped
    next-slot picks, so ping-pong pairs starved the pool's queue
    (examples/pool_fair hung, now runs; poolpingpong 261 -> 233 ns,
    chanpingpong unchanged), and park_rel read dead only before state 5,
    so a goroutine could park after the shutdown walk passed it and main
    waited forever (it reads dead again after state 5, both seq_cst; the
    walk's state load seq_cst).
  - Stage 3 (done 2026-12-24, user's call to keep Repeat native): the
    runtime IR read group by group for pure code to move into checked
    Honk. None moved: the groups need the value layouts, the ABI, atomics
    or context switches. strings.Repeat in Honk was 3x slower, since a
    Honk string cannot reserve capacity, so it stays. Each group's reason,
    invariant and checks: implementation.md "Runtime IR".
- A real program (done, 2026-12-26; step 5): examples/shop, an HTTP shop
  whose stock is shared by goroutines on a pool behind a sync.Mutex. Bought
  in one step it never sells what is not there; in two steps (/careless:
  look, then take) it does, and the load finds it out: Honk refuses data
  races, not race conditions. The unsafe versions are refused
  (examples/errors/shop_*). Found while writing it: rc.update from two
  goroutines panics, by design, but the message did not name sync.Mutex; a
  value moved into a goroutine in a loop was said to be "moved on another
  path"; a field called as a method had no hint. All three say it now. And
  goroutines on pools can be checked by ThreadSanitizer at last: the crash
  was our own hooks being instrumented (implementation.md, Sanitizers).
- Ranges and boxes in places (2026-12-26, found while starting step 6): two
  holes both checkers had. An element of a range (`xs[1:3][0].v`, also
  through a let of the range or a function lent it) was the place
  `xs[*][0].v`, one index too many, so changing `xs[1].v` did not end the
  borrow. A range is now the segment `[*:]`, and the index after it adds
  nothing (`splitPath`, Lean's `norm`). A box lent to a parameter or a
  receiver of what it holds (`c.wipe()`, `wipe(mut c)` with c a *T) was
  recorded without the step into the box, so the callee's changes did not
  reach borrows inside; `boxSteps` adds it to arguments, receivers and the
  sources of borrowed results, one per box. scripts/rangesweep.py (1200
  programs: way to borrow x change x use, over ranges and boxes) had 341
  wrong before, 115 of them faults under ASan, 0 now. Valid programs that
  honkverify alone refused (a `from` method through a box, its result
  bound) are accepted.
- The runtime and the assembly, by testing (done, 2026-12-26; the rest of
  step 4): scripts/chansweep.py writes random programs of 2 to 4 processes
  on two channels (send, recv, close, select), each a goroutine on a pool of
  1 to 3 threads, an OS thread or main, and a reference model lists every
  outcome allowed: 0 others seen, and all 10 mistakes planted in the
  runtime's IR (a waiter claimed twice, a goroutine stolen by two, a channel
  released before its goroutine parks...) are noticed. The AES, SHA-256,
  ChaCha20 and regexp scan assembly had no test of its own beside the
  portable code: now each has, with guard bytes around what it writes.
- The validator tested by breaking its input (done, 2026-12-26; step 4 of
  the plan, testing only): scripts/gensweep.py breaks the generated code
  of ten programs one instruction at a time, the way a backend bug would,
  17 kinds, and `honk validate` must refuse each: 10240 places, 0 accepted
  (of the first 534 tried, 304 were wrong). What it found, all in the
  validator, no backend bug: an instruction or a runtime call it did not
  know passed, though its rule said the contrary (now a list: a new one is
  refused until somebody says what it does); `xs[0]` with no check; the
  length of a bulk copy (append(mut a, b...), copy) and its elements copied
  without a count; goroutines on a pool (`honk_go_g`), whose arguments the
  hand-off rule had not looked at since they were renamed; a struct whose
  third field is -1 taken for a view; a cmpxchg not counted as a write.
  New: one owner per value. What a function gives away (passed by value,
  returned, stored for good, sent) must be its own, and the slot it leaves
  must not drop it: a load that hands the value over is to dropStep what a
  drop is, a field moved out or a value given twice is judged by paths. For
  it Gen marks every parameter that only borrows ("; byref": small structs
  read by value too, and literals), SplitIR sends the mark along with the
  declaration, and a literal returning a borrow says "; lends". A bug of
  the compiler came out too: `copy(mut a, b)` of two lists of strings, a
  valid program, was refused by the validator (examples/validate_copies).
- S6 (user's choices 2026-12-24: all three properties, staged; the
  validator in Honk inside the compiler, a Lean port later; on by default
  if cheap): translation validation of the backend, check/gvalidate.hk
  judging the generated LLVM IR before clang.
  - Stage 1 (bounds, done): every address computed with an index into a
    buffer is proven inside it, and every slice or string header built
    fits its buffer; each fact is derived again from the IR (dominating
    branches, counted loops, view checks, checked allocation sizes), a
    form the validator does not know is a refusal. Judged: what Gen
    writes from Honk code and its helpers; not judged: the runtime and
    the natives' bodies (marked `; native`). On in every build (units
    missing the build cache, judged by the clang workers: no measurable
    cost on the compiler's cold build, none on a cached one), off with
    HONK_VALIDATE=0. Found on the way: `make([]T, n)` and `keys()`
    multiplied n by the element size unchecked, so a huge n wrapped to a
    small buffer under a header of n elements and `xs[i]` wrote past it
    (n = 2^61+1 segfaulted): now `allocCount`, a checked multiply
    (examples/make_overflow).
    Fixed arrays, their views, array helpers and closure env slots now
    carry their type in their addresses (`getelementptr [N x T], ptr p,
    i64 0, i64 i`), so a parameter's length is in the IR. Tests:
    tests/validate (ok_/bad_*.ll, run by the suite), verify.sh's
    HONK_GEN_MUTATE=bounds (Gen leaves its bounds checks out: the
    compiler's build is refused).
  - Stage 2 (drops, done): every slot Gen drops (drop.T, honk_str_free,
    honk_err_free of an alloca, honk_sys_free of the buffer loaded from
    one) is followed over every path as a set of (flag, held) states, its
    flag the i1 slot whose load guards the drop: a drop needs the value
    held (no double drop, no drop after a move), a load needs it not gone
    (no use after drop), no block ends with the flag set over a dropped
    value. Moves are the checker's: a load of the slot is not judged a
    move or a borrow, only a flag clear ends the value. No backend bug
    found; the compiler's IR, the examples and the suite pass unchanged.
    Tests: tests/validate ok_drop, bad_drop_{twice,flag,use,moved};
    verify.sh's HONK_GEN_MUTATE=drops (dropVar leaves the flag set).
  - Stage 3 (borrowed results, done; the plan's last step): Gen writes
    `; borrows R from I...` before a function with &T results (the
    result positions, the indices of the source parameters the checker
    settled, %absent, %envslot; SplitIR keeps it, and puts it before the
    declaration of a callee in another unit); each returned value at
    those positions is traced back (insertvalue/extractvalue paths,
    allocas through every store, phis, selects, GEPs, loads through a
    source) to a source or a constant; a call's result is traced through
    its own sources when the callee is marked, honk_map_entry through its
    map, a function value through its pointer arguments; anything else (a
    local's address, another parameter, a fresh value) is refused. No
    backend bug found. Tests: tests/validate ok_borrow,
    bad_borrow_{local,param,fresh}; verify.sh's HONK_GEN_MUTATE=borrows
    (borrowAddr returns a local's address).
  - A checker hole found writing stage 3 (the validator crashed on its
    own new line): `a, b = f()` with f returning a borrow of a move type
    (`xs, ok = m.get(k)`, `xs, ok = s.Find()` with `(&[]i64, bool)`)
    stored the borrow in an owned variable, unchecked by own.hk and by
    honkverify (verify.hk wrote nothing for it): the map's slice was freed
    by xs too (a bad free under ASan). own.hk now refuses it like the
    single assignment ("result 1 of m.get(...) is a borrow"), and
    verify.hk writes `bad borrow-result-moved` for both forms, so the
    Lean verifier refuses them without own.hk (the single form was own.hk's
    alone until now); examples/errors/borrow_result_assigned{,_call}.hk.
    The lesson (user, 2026-12-24: "we are not safe"): verify.hk, the
    unproven translation into the verifier's IR, is the weakest link of
    the claim: a form it writes nothing for is accepted by Lean.

## Absolute memory safety plan

(2026-12-24, after S6; user: "i want to achieve memory safety
absolutely", LLVM, libc and the OS trusted.) S6's stage 3 found a checker
hole that own.hk and the Lean verifier both missed, because verify.hk
wrote no event for its form. The plan: A1 a flow sweep as a net; A2
honkverify mandatory, the proven Lean code shipped as Lean-generated C
built from seed/ (user's call: no Honk port, which would lose the proof);
A3 the IR carries value origins, Lean refuses a borrow reaching an owned
place itself, verify.hk one type-driven flow table with exhaustive
matches; A4 an independent witness on the LLVM IR (every dropped value
has an owned origin); A5 the translation proven in Lean, core forms first
(user's call: staged); A6 the validator's rules, natives and runtime
proved, each planned on its own. A desideratum once safety and stability
are reached (user, 2026-12-25): the embedded asm (std's asm blocks,
trusted today) analyzed for safety (accesses within its arguments'
bounds, the registers and stack it promises to keep), so it leaves the
trusted base too; after std performance parity with Rust, asm opened to
user programs together with that checker (user, 2026-12-25; it changes
the asm rule then). Commit per stage. Data races too (user,
2026-12-24): A2b a race sweep under ThreadSanitizer (`-sanitize thread`,
scripts/racesweep.py); A3 adds thread-boundary events (spawn, send,
captures moved across) that Lean refuses a borrow crossing, linking
fragment 5's race freedom to honkverify; A4 an owned origin for every
value sent or spawned.

- A1 (done): scripts/flowsweep.py crosses 14 places a value flows into
  (let mut, assignment, tuple assignment with and without `_`, field,
  element, own argument, append, m.set, struct and slice literals, send,
  new, a closure's result, return, range) with 8 borrowing sources (map
  get/getMut/entry, &T, &mut T and (&T, bool) results, local borrows,
  views) and 6 value types (slice, string, map, box, struct with an owned
  field, payload enum): 452 programs, each refused or, accepted, run
  under ASan after its sources are overwritten and its target read
  again. With -lean each refusal is silenced (HONK_OWN_MUTATE) and the
  build judged by honkverify alone: 35 refusals Lean does not make by
  itself, all `let mut` bindings of a borrowed result (A3's list). Run by
  verify.sh (so nightly). ownmatrix gains a borrow through a (&T, bool)
  result and a tuple-assignment change; verifydiff a tuple assignment of
  a borrowing (&[]string, bool) call into an owned slice.
  - A backend hole it found: `a, b = f()` stored a borrowed result of a
    copy type as the borrow itself (Gen's multiAssign): a &mut string
    put a pointer into a string's slot (a bad free at its drop), a
    &string kept a view into the map, a &mut i64 an address. It now
    copies the value pointed to, as a single assignment does
    (examples/borrow_result_copy).
- A2 (done): honkverify is required. A build with no verifier fails
  (startVerify), unless HONK_VERIFY=0, which builds outside the claim; it
  is also looked for in $HONKROOT, where the suite's and the bootstrap's
  compilers find it. User's calls on the shape: external sources as git
  submodules pinned at their tag, never copied in (vendor/lean4 v4.35.0,
  shallow and sparse: src/runtime, src/include, src/util, src/initialize;
  vendor/mimalloc v3.4.5; vendor/libuv v1.48.0), and the C for Lean's
  Init library (whose generation needs the lean binary) generated once
  and committed with ours: seed/honkverify (658 files, 34 MB: proof/'s
  modules honkverify links, all of Init, version.h, MANIFEST), written by
  scripts/seed-verifier.sh (elan; deterministic; -check: exit 1 when
  proof/'s C or the toolchain moved). scripts/install-verifier.sh fetches
  the submodules and builds honkverify with clang/clang++ (about 40 s,
  once): the runtime as lean4's CMake builds it for Linux (C++20,
  LEAN_MULTI_THREAD), mimalloc in one unit with the runtime's allocation
  entry, Lean's own mpn for big numbers (no gmp), OpenSSL stubbed (unused).
  It gives the lake build's output on every proof/tests/verify/*.ir and
  on the compiler's IR, 0.83 s against 0.74 s there (2x slower without
  mimalloc). verify.sh checks both. honkdev.sh fromseed installs it when
  missing.
- A2b (done): data races, a net. `-sanitize thread` (build, run, test):
  every function, the runtime's too, marked sanitize_thread, so its
  atomics order threads for TSan; each pool goroutine a TSan fiber (in its
  record's new field 31, made when it first runs, destroyed when it
  finishes), switched by no-sync switches between a release and an
  acquire on the record (a syncing switch into a new fiber crashes TSan,
  clang 23); a worker's fiber thread-local. User's call (option 3): the
  sweep on OS threads now, pools under TSan with A6, because the runtime
  hands its locks across stack switches (taken by a goroutine, released by
  its worker: "unlock of an unlocked mutex" to TSan) and some programs
  with pools still crash TSan when a new goroutine starts.
  scripts/racesweep.py crosses 6 ways a value reaches a thread.Spawn
  thread (read argument, own argument, a captured variable, a send, a
  []&T or map[string]&T holder captured) with 10 sources (flowsweep's
  and the place itself) and 6 value types, the main thread overwriting
  the source while the thread reads: 333 programs, 279 refused, 54
  accepted (moves, string copies, the rc control group) clean under TSan;
  a planted race (a refusal silenced, the verifier off) must be reported.
  -lean: 46 refusals Lean does not make by itself, every borrowed
  argument of thread.Spawn (A3's thread-boundary events). Run by
  verify.sh.
  - Two S6 faults its gate found (no backend bug): the unit cache's stamp
    said "validated" without naming the validator, so units cached under
    stage 1 were never judged by stages 2 and 3 (found when the sanitizer
    builds pushed them out: 8 tests failed on std.time.parse); a cached
    unit now has a .v marker naming the compiler that judged it, and one
    judged by another is judged again, not compiled again (about 1 s on
    the compiler's first warm build after a rebuild). And the drop rule
    took a user's bool as a drop flag: a temporary dropped inside `if b
    { ... }` (a `_` string result) made b its flag, and every `b = true`
    then "set the flag over a dropped value"; a flag now guards only
    Gen's own drop.N blocks (dropVar), tests/validate ok_drop_guard, and
    the drop tests use Gen's labels. And unboxing (a box's pointer
    loaded, its flag cleared: the move, the contents copied out, the
    shell freed) counted the shell's free as a drop of the moved-out
    slot (examples/boxes, backend_gaps): a honk_sys_free of a buffer
    loaded from a slot whose flag is cleared between the load and the
    free is the move's, not a drop (tests/validate ok_drop_unbox,
    bad_drop_shell).

- A3, first step (done): value flows in the IR, judged by Lean. verify.hk
  writes `flow DST SRC` (DST own: a `let mut` of a call's borrowed result,
  a moved borrowing call, a tuple assignment of borrowed results; thread:
  each parameter of the function thread.Spawn or p.Go runs, classified as
  goParam does; SRC owned, copy, borrow, holder) and Verify.lean's flowEv
  refuses a borrow or a holder reaching either, and any kind it does not
  list; the two `bad borrow-result-moved` lines became flows. No proof
  change (a refusal is sound, an accepted flow an empty block). Lean now
  refuses by itself what only own.hk and the type checker did: flowsweep
  -lean 35 -> 0, racesweep -lean 46 -> 0. proof/tests/verify ok_flow,
  bad_flow_{own,thread,holder,unknown}.
- A3, step 2 (done): one table, exhaustive walkers. Every flow line is
  written by vflowEv, and what a parameter receives by vflowSrc (types
  and modes only); vstmt0 and vread match every syntax.Stmt and
  syntax.Expr variant with no else, so a new form does not compile until
  it is given a case (constants, types and handlers get explicit empty
  ones). The other value flows (assign, return, append, set, send,
  literals, captures) stay judged through the events they already write
  (move, borrow, hold, capmove...): flowsweep -lean refuses all 386.
- A4, first step (done): owned origins, a second witness on the LLVM IR.
  check/gvalidate.hk's drop pass judges what each dropped slot is set to:
  a value traced (through GEPs, phis, selects, results packed and
  unpacked) to honk_map_entry or to a borrowed result of a function
  marked "; borrows", or loaded through such a pointer (a shallow copy),
  is refused ("a dropped slot set to a borrow"). It reads only Gen's
  output and its marks, not verify.hk or own.hk. Planted:
  HONK_GEN_MUTATE=clones (Gen's copy of a borrowed result loses its
  clone) on the S6 stage 3 hole with own.hk silenced and the verifier
  off is refused (verify.sh); without the mutation Gen's clone makes the
  program safe and it builds. tests/validate bad_drop_borrowed,
  bad_drop_borrowed_result, ok_drop_cloned. Its gate found a fault the
  stage 3 tracer shared: a callee's quoted name may hold "(" (walk_more),
  and the name was cut there (the validator crashed); names now end at
  their closing quote (tests/validate ok_quoted_paren).
- A4, step 2 (done): parameters, sends and spawns. Gen writes
  "; byref %p0 ..." after a function's entry label: the parameters bound
  as borrows of the caller's places (mut, read passed by pointer,
  sources of borrowed results). A value loaded through one into a
  dropped slot is a shallow copy and refused, unless the place is given
  a new value between the load and the store (take, a swap: a move out
  of a place left reset). handoffs: a value stored in the slot
  honk_chan_send is given, or in the environment honk_spawn / honk_go
  is given, must not be a borrow either ("a send/spawn handed a
  borrow"). tests/validate bad_drop_param, ok_drop_take,
  bad_handoff_send, bad_handoff_spawn. Its gate found two faults of
  racesweep (A2b), none of the compiler: the rc control group sometimes
  meets an rc conflict, a defined panic, counted as a race; the planted
  race, run once, was sometimes not seen by TSan (now up to 5 runs).
  And one of its own: handing a thread a plain value read through a
  parameter (a bool field, std.net.http's roundTrip) was refused;
  plain values (no pointer inside) own nothing and pass.
- A4, step 3 (done): the two limits of step 2. Through memory: a value
  loaded from a local slot is traced to every store into that slot (a
  borrow kept in `let r = m.get(k)`'s slot and read through). Moves out
  across blocks: the place's reset counts when it is dominated by the
  load and dominates the store (a reset on one path only is refused);
  and m.del (the entry's value loaded, honk_map_remove of the same
  entry before the store) is a move out of the map. tests/validate
  bad_drop_via_slot, ok_drop_del, ok_drop_take_blocks,
  bad_drop_take_branch.
- A4, step 4 (done): memory not owned here. A value loaded into a
  dropped slot through a pointer whose base is not one of the
  function's slots (a heap value's field, a box, anything a borrow could
  be kept in) is refused unless it is a move: the place reset or the map
  entry removed (step 3), or a box owned here (a fresh call's result, or
  loaded from a slot or a slot's field) whose shell is freed and that is
  never dropped whole (unbox, Gen's moves out of boxes). So a borrow
  kept anywhere in memory and read back is refused without tracing where
  it was stored. On the way: a load of a struct type holding `ptr` was
  split at the first ", ptr " (inside the type): the tracer gave up
  there; the address is after the last one. And an rc or weak handle
  loaded from memory that gets a count of its own (honk_rc_retain,
  honk_rc_weak_retain, honk_rc_upgrade: weak.upgrade() in
  std.net.http's clients, which the gate found) is owned. tests/validate
  bad_drop_heap, ok_drop_unbox_fresh, bad_drop_box_copy,
  ok_drop_upgrade.
- A5, steps 1-3 (done; plan mode, user's calls: a new total core
  semantics, Interp.lean staying the executable oracle; verify.hk kept
  hand-written and compared with the Lean translation forever). The core
  fragment (proof/HonkProof/Core.lean): i64, []i64 and a struct W with
  one []i64 field; let, let mut, local borrows of a field, assignment,
  field assignment, calls with read, mut and own arguments (helpers
  grow, take, inner, pick, mk with fixed contracts), a borrowed result
  and a (&[]i64, bool) one bound by let, the tuple-assignment hole's
  form, if/else, return. Its semantics is total (structural recursion,
  fuel for statements; running out is not a fault): a heap of cells and
  slots that hold a value or nothing once moved; reading a moved slot,
  touching a freed cell or freeing one twice is the fault. CoreTrans.lean
  writes the IR verify.hk writes for each form, and prints it as
  `honk check -verify-ir` does; CoreGen.lean generates fragment programs
  (`honkdiff core`), and scripts/transdiff.py compares verify.hk's IR
  with the Lean one, normalised: 2000 programs the same, 0 refused; the
  plants HONK_VERIFY_MUTATE=srcs and =writes found (80 and 26 of 100).
  Learned on the way, and now pinned by the diff: `let x = y` of a whole
  variable moves it (only a field, `let x = w.s`, is borrowed), and read
  parameters are borrows (kind r) whatever their type. Run by verify.sh
  (300 and the srcs plant) and nightly.sh (2000). Next, step 4: the
  proof that the Lean translation is sound (CoreSound.lean).
- A5, the machine made faithful to changes (done; user's call,
  2026-12-25: fix the machine rather than prove A5 against the checker):
  a move, an assignment or a mut argument of a place left only the
  borrows strictly below it dangling on VerifySound's machine, so
  `let r = w.s; take(w.s); len(r)`, `let r = y; y = mk(1); len(r)` and
  `let r = y; grow(mut y); len(r)` were no machine faults (the checker
  refused them; a slice assigned or grown moves its buffer). `kill` now
  kills borrows at or below the place (`atOrAbove`), as the checker's
  `changePlace` does; a move also loses holders' borrows of the place
  itself (`hkillMv`, the checker's `hvKill false`). checkFn_sound holds
  with the same statement, verdicts unchanged, the three cases pinned as
  examples in VerifySound.lean, seed regenerated.
- A5, step 4: the translation of the core fragment proven (done,
  2026-12-25): `Honk.Core.translate_sound` (proof/HonkProof/CoreSim.lean):
  a well-formed fragment function (`wf`: declared once, in scope, typed,
  a borrow never taken as a value, read and mut parameters slices never
  assigned) whose Lean translation `checkFn` accepts never faults on
  Core's semantics (no use after a move or a free, no double free, no
  read through a dangling borrow), for any arguments a caller may pass
  (`ArgsOk`: typed, a W whole, owned cells live and owned once, a
  borrowed parameter's cell owned by no argument) and at any fuel. The
  proof is a forward simulation: checkFn_sound says no run of the
  translation faults on VerifySound's machine (NF); every Core step is
  matched by machine events under a relation (`Rel`: slots typed, moved
  slots owned by nothing on the machine, owned cells live and owned
  once, a borrow the machine counts valid points at a live cell its
  lock's root holds, temporaries fresh), so Core cannot fault where the
  machine does not. Only Lean's standard axioms. What it leaves out:
  verify.hk is still compared with the Lean translation by
  scripts/transdiff.py, not proven equal to it; the forms outside the
  fragment (loops, match, closures, maps, generics) are A5.2 and on.
- A5.2: loops in the core fragment (done, 2026-12-25): Core gains `for
  c > 0 { body }`, `break` and `continue` (outcomes `.brk`/`.cont`
  leaving their blocks, each dropping its variables on the way, caught
  by the loop); the translation is verify.hk's `block { loop - 1 {cond}
  {body} {} }` (the condition and the body blocks of their own),
  `break -`, `continue -`; CoreGen writes loops whose bodies read and
  borrow outer variables and end in a break or a continue at times
  (transdiff: 2000 the same); `translate_sound` proven again with the
  same statement: `sim_loop`, by fuel along the machine's own path
  (RunLoop: the condition block, then exit or the body block, then
  again), so no loop invariant is needed: NF covers every turn the
  machine can take; a jump's state (`JPost`: the relation in the scope at
  the jump) passes through ifs and statement lists to its loop; a
  condition's borrows end with its block (`endBlock`, shared with if).
  Also fixed: wf allows read and mut i64 parameters (the generator's
  read i64 parameter, refused since 565c8d7). Then CoreGen's loop bodies
  also assign and grow outer variables, and move one when the next
  statement assigns it again (an outer variable is otherwise never moved
  in a loop: own.hk refuses it on the second turn).
- A5.2, labels (done, 2026-12-25): Core's loops carry a label (`-`: none),
  `break l` and `continue l` leave inner loops for the one named (a loop
  catches `-` and its own label, and passes any other on, its block's
  variables dropped); the machine's `RunLoop` already had labels, so only
  the simulation changed: a loop's outcome may be a jump to an outer label
  (`LoopOut`, through `RunLoop.out`), which `JPost` carries on.
  `translate_sound` proven again with the same statement; CoreGen labels a
  loop when a jump in its body names it.
- A5.3, `match` (done, 2026-12-25): Core gains an enum `O { N; S([]i64) }`
  (`N`, `S(x)` moving x in, own parameters, let, assignment, moves) and
  `match x { N { a } S(r) { b } }`, r a borrow of the payload at `.S.0`.
  The translation is verify.hk's: one `if` per arm in blocks of their own,
  the payload's borrow before its arm's `if`, the last `else` a return
  (a path never taken). The
  simulation (`sim_mat`) runs an arm in the state its path reaches, the
  borrow bound as a let's (`Rel.bindBorrow`), and ends every block at once
  (`arm_end`, for a normal end and for jumps out). `translate_sound` proven
  again with the same statement. A new planted fault
  (HONK_VERIFY_MUTATE=payload: a payload's borrow left out) is found by
  transdiff.
- A5.4, calls of the program's functions (done, 2026-12-25): Core's
  semantics runs over a list of functions (`exec fs fuel`), and
  `let x = g(args)` runs g's body on the caller's heap, with read, own and
  i64 arguments, an i64 or a `[]i64` result; recursion is allowed. The
  theorem is now about programs: `translate_sound` takes a list of
  well-formed functions, each accepted by checkFn on its own, and says no
  function faults, its calls of the others and of itself included, by
  induction on the fuel left (`calls_ok`, `CallsOk`). What a callee may do
  to its caller is a fact of Core alone (CoreFrame.lean, `execs_frame`): a
  cell no variable of its first state owns stays as live as it was and is
  given to no result; the heap never shrinks (`execs_len`). `sim_args`
  follows the machine through an argument list (what was moved in stays a
  temporary, what was lent stays held through its frame entry), the end of
  the call with no fault makes the arguments ones the callee's theorem
  takes (`args_ok`), and `sim_call` carries the caller's relation over the
  callee's heap. A return's value has the function's type and a live cell
  (`RetOk`). `take` of a borrow is now a fault in Core (it is not the
  callee's to free). A body that ends with no return, or jumps out of no
  loop, counts as `stop`: the compiler refuses both before verify.hk runs.
  CoreGen writes up to two more functions a program, which may call each
  other; transdiff compares every function. A new planted fault
  (HONK_VERIFY_MUTATE=argown) is found.
- A5.4, mut arguments (done, 2026-12-25): `g(mut x)` of a `[]i64` in the
  core fragment. The translation writes `argw` with the callee's write set
  and each mut parameter's own (`chgSts`: all of the slice, or nothing;
  code no path reaches changes nothing, as in own.hk). The simulation runs
  on a machine that trusts no write set; CoreWrites.lean proves that a
  write set only adds faults (`runL_wr`, `noFault_start`), so what
  honkverify accepts holds there too. Read and mut arguments share one
  lending step (`lend`). `translate_sound` keeps its statement. CoreGen
  marks each mut argument with the least write sets that agree over the
  program; transdiff compares the `param` and `argw` lines, and finds a
  write-set path dropped (HONK_VERIFY_MUTATE=writes). What the semantics
  leaves out (buffers that move) is in limits.md.
  Found by it: a compiler function's write set depended on the order of
  declarations (see Write sets).
- A5.5, a struct of several fields (done, 2026-12-25): `P { a []i64; b
  []i64 }`: built from two slices, each field moved out, borrowed or
  assigned on its own while the other stays, the whole moved, own
  parameters. The relation now speaks of any place: a value with nothing
  at a place (`hole`) has it moved out on the machine, and a value's own
  cells are apart (`Rel.nodup`: two fields holding one cell would be a
  double free at the drop). One lemma moves a place out of a variable
  (`Split`, `Rel.moveAt`, `sim_place`), for W's field and P's alike.
  `translate_sound` keeps its statement. A new planted fault
  (HONK_VERIFY_MUTATE=field: a field's assignment said to be the whole
  variable's, which would bring a moved field back) is found by
  transdiff. Strings come later: a copy of one at its last use is a move,
  which own.hk decides by speculation, so their translation needs a model
  of that pass first.
- A5.6, maps (done, 2026-12-25): `map[i64][]i64` in the core fragment: an
  empty one, `x.set(n, y)` (y moved in, the slice that was there dropped),
  `x.del(n)`, `let c, ok = x.getClone(n)`, whole moves, assignment and own
  parameters. Core's map is a list of keys and cells; which keys it holds
  is run time, so the machine only knows the map as a whole: a changing
  call lends it (`map_lent`), and `sim_mput` shows that what goes and what
  stays share no cell (`Rel.nodup`) and that nothing else names what goes.
  Assignments, fields and maps now share one lemma for that last part
  (`Rel.freshCell`). `translate_sound` keeps its statement. A new planted
  fault (HONK_VERIFY_MUTATE=maprecv: a changed map said to be only read)
  is found by transdiff. Borrows into a map (`get`, `getMut`) wait for
  element borrows.
- A5.7, closures passed to a call (done, 2026-12-25): `let r = ap(func(n
  i64) i64 { return b }, e)`, where b reads the variables around it and may
  grow a slice of them, and e, read after the closure is lent, may move
  others. Core runs b on the variables themselves when the call does, so a
  capture that e had moved would be a fault. The captures are lent like
  arguments (`lend_all`); the call's clean end gives that each is still
  held at its place (`held_end`, shared with `args_ok`), so b cannot fault
  (`pure_ok`). `translate_sound` keeps its statement. A new planted fault
  (HONK_VERIFY_MUTATE=cap: a changed capture said to be only read) is
  found by transdiff. Kept closures (a variable, a result, moved captures)
  are in limits.md.
  Found by it: own.hk does not walk dead code, so the IR said that a
  closure there changes nothing. verify.hk now completes the change list
  from the events of the closure's body (`vlitChanges`); in live code, all
  examples and the compiler, that adds nothing to own.hk's.
- A6, the validator's bounds rules, read for a proof (2026-12-25): three
  steps took a number for non-negative without showing it: `hi - lo` from
  an unsigned `lo <= hi` alone (hi may be negative), a factor of a product
  that does not wrap but was never allocated, and a count up under an
  unsigned bound. The backend writes none of these around an index (it
  tests `index < length` unsigned), so no accepted program was wrong, but a
  backend bug could have passed. Now each is shown first (`nonneg`,
  `allocated`); tests/validate/bad_sub_negative, bad_mul_unallocated,
  bad_loop_unsigned.
- **Borrows of itself, and chains of holders: an eighth and a ninth hole**
  (2026-12-26). Whoever is lent a value `mut` takes what it holds and what it
  owns for apart. A value holding a borrow of itself (`append(mut t.rs,
  t.a[0])`) broke that: the callee changed t.a and read t.rs[0], freed; both
  checkers accepted it, through a method, a function value, an interface, a
  field, or with the borrow made by a callee. Now a value that holds a borrow
  of itself, or of what holds one (oreach), may be read and changed in the
  function that made it, but not lent `mut`, nor moved into a call
  (oselfLent; Verify.lean's hvSelf); a function cannot make a parameter one,
  nor a closure a captured variable.
  Chains: b holds a borrow of a, a of x; x replaced, b read: freed. Both
  checkers looked one step deep. A use of a holder now asks that all it leads
  to is there (odead; `huse` in selfBad), and a call given a holder reads all
  of it (oheld, vheldAll, hvLent).
  A read argument beside a holder of only `&mut` borrows is no longer taken
  for stored in it (mutOnly), refused since the first holes' fix.
  own.hk alone also forgot, at a second `append` or map `set`, what the
  holder held before (the verifier refused those builds), and what a loop's
  earlier turn had stored (ofor now repeats until the held borrows are the
  same too, not four times at most). The new rules in
  Verify.lean only refuse more, before the proven step (evLeaf), so
  checkFn_sound stands as it was. Found by asking what Rust's lifetimes can
  express; scripts/selfsweep.py (272 programs) chains and loops in holdsweep.
- **A holder filled through a local borrow** (2026-12-26). `let w = mut b;
  w.add(x)` was refused while b was empty (b against itself: oarg compared
  what w holds with the name w, not with b), and what a call stores through w
  was noted by own.hk on w only, so a later change of x went unseen there;
  the verifier's input had it, and refused. oaddValsAt notes both, for calls
  as for assignments. A closure storing a borrow of its own parameter stays
  refused, also when only called directly: it can take the holder `mut`.
- **What a call may leave in a holder: a seventh hole; the links judge
  stores** (2026-12-26). A function may store a borrow of a parameter in a
  holder it is lent, on the word that its caller keeps what it passed. That
  was assumed, not checked, for a parameter passed as a copy (a number, a
  struct of numbers: the borrow pointed into the ended frame; ASan is silent
  there, wrong values showed it), one taken own, a slice made for `...T`, a
  temporary argument or receiver, what an argument owns beside the borrows
  it holds, and a borrowing call's result read as an argument. Now
  (check/lasts.hk): inside the function paramLasts refuses those that end
  with the call; at the call callTemp refuses a temporary a part of which the
  holder's type can borrow (mayStore); argOrigins adds the last two. The
  verifier's input: holdp lists only parameters that last; `bad
  temporary-kept-by-a-call`.
  **The verifier no longer takes the caller's word for a store**
  (VerifyLink.lean): what a callee may store is read off the callee's own
  holdp lines (storesOf), a closure's off its body (cloStoresOf), and a
  function value may store any argument (dynStores); a call without a hold
  covering it is refused. link_stores proves that an accepted call holds
  every place the callee may have stored. Given the facts written by the
  compilers that had the holes, it refuses each closure and function value
  one tried, with no rule of its own for them. An argument passed as a copy
  (a string, a small struct) is tagged in the call's lines, so its store is
  judged too, and a store of an argument no line speaks of is refused: with
  flows left out every shape of holdsweep is noticed for all 6 sources (3
  before). It found the last hole by itself:
  a number passed as a borrow (`x &i64`) and stored was recorded by neither
  checker, which skipped numbers (hold_number_ref). Planted faults:
  HONK_VERIFY_MUTATE=flows, cloflows. holdsweep: 934 programs, 0 wrong;
  examples/errors/hold_param_*, hold_arg_*, hold_recv_temporary,
  examples/borrow_store_params; proof/tests/verify/*link_store*.
- **Holders filled by closures: a sixth hole; four false refusals**
  (2026-12-26). A closure that calls another one stores what that one stores:
  neither checker noted it, and `h()` calling `f()` that appends a borrow
  read freed memory (own.hk ocloStore's via; vlitStores looks at what the
  closures it calls reach, and at what a captured local borrow points at).
  Found by fixing a false refusal that hid part of it: an own argument was
  marked changed even when nothing can change through it (oarg calls
  otargets only for a borrow that can), so closures appending a borrow of a
  capture were refused when passed on. Also accepted now: a borrowing call
  with several sources kept directly, `Ref{ it: f(xs, ys) }` (vholdCall:
  vflow writes a hold for each; a planted fault, HONK_VERIFY_MUTATE=holds,
  is found), refused in own.hk too when a source is a temporary; and a
  function returning a borrow from inside a box, which the validator
  refused since S6: the box its first read makes counts as its place's only
  on the edge where the cmpxchg stored it (boxedFrom; tests/validate
  ok_borrow_box, bad_borrow_box_lost, bad_borrow_box_local). holdsweep: 922
  programs, 0 wrong; 58 of the 78 with a closure calling a closure were
  wrong before.
- **Holders filled by calls: five holes** (2026-12-25; programs both
  checkers accepted read freed text, found while planning a fix of the
  verifier's input). A call given a holder of borrows mut makes it hold what
  the other arguments are: (1) recorded as a borrow of the argument's
  variable, which a reassignment leaves in place, not of what is inside it;
  (2) recorded only for calls of functions and methods, not through a
  function value or an interface; (3) not at all for a closure that stores
  in a captured holder: each checker now notes what a closure's body stores
  (own.hk ocloStore; vlitStores, from the body's own events), and calling
  it, or passing it to a call, stores that; (4) a holder given own was not a
  borrow for the call, so another argument could be mut what it points into;
  (5) a closure could store a borrow of its own parameter in a captured
  holder, and whoever runs it drops the parameter: refused, also where the
  closure is only called directly (limits.md). own.hk and check/verify.hk
  had the same mistake in each, so Lean judged a wrong input: the proof says
  nothing of an event never written. Two events were missing though own.hk
  refused the program: a literal given to a call beside mut what it borrows,
  a captured value stored in a closure's mut parameter. (A first fix of (3)
  made the holder hold every capture and argument: it refused closures that
  only write through a borrow, examples/closure_writes_through.) No example
  or std function is refused by it. examples/errors/hold_*, and
  scripts/holdsweep.py (verify.sh): 652 programs, each judged by both
  checkers, 0 wrong; of the 640 without (5), 284 were wrong before. It reads
  the text, as the length of a &string is kept beside its pointer and len()
  faults on nothing.
- A6, new buffers and function values (2026-12-25): the elements of a new
  buffer are judged too, unless the function frees the buffer itself
  (honk_sys_free: fmt's arguments, a concatenation's parts), which tells
  the lists of borrows apart after all: 33 shallow copies planted in the
  compiler's IR, 6 caught before, 33 after. Gen marks a function value's
  borrowed results ("; loaned %v 0"), as a named callee's are by its own
  "; borrows". A copy of a constant is let by: static, no slices, capacity
  0; a constant by its declaration, not its name (the gate caught that:
  units rename @const.N to @.cN, which -emit-llvm does not show).
  examples/borrow_fresh_mix; tests/validate/bad_owner_buffer,
  bad_owner_funcvalue, bad_owner_global, ok_owner_buffer.
- A6, lent values marked, grown elements judged (2026-12-25): the entry
  below (a8ca80d) made the validator refuse correct programs: a struct with
  a &T beside a string, kept in a variable or assigned, holds a borrow and
  is dropped (its string freed, the borrow not). Its gate missed it: no
  example had one. Gen now writes "; lent %v" for each value of type &T it
  moves (moveTo), and borrowedAt lets that value by, not what is beside it.
  With that, what append and a map's set store in the element they grew is
  judged too (`newMemory`): 127 shallow copies planted there in the
  compiler's IR, 51 caught before, 127 after. A new buffer's elements are
  not: fmt's arguments and a concatenation's parts are borrows there, freed
  without their contents, and the IR does not tell them apart.
  examples/borrow_owned_mix; tests/validate/bad_owner_push, bad_owner_lent,
  ok_owner_lent.
- A6, owned origins refuse what they do not know (2026-12-25): a value
  stored in a dropped slot passed when its origin was an instruction
  borrowedAt had no case for, a struct stored whole around a borrow, or a
  string rebuilt from a borrowed one's fields; now each is traced or
  refused (plain numbers and views of capacity -1 own nothing). And only
  local slots were judged: an assignment to a field or element (its old
  value dropped, the new stored) could store a shallow copy of a borrow;
  `owners` judges those too. Found by planting such copies in 200 functions
  of the compiler's own IR: 193 caught before, 200 after, 0 functions of
  the unchanged IR refused. The backend writes none of these.
  tests/validate/bad_drop_{unknown, rebuilt, wrapped}, bad_owner_assign,
  ok_owner_assign.
- A6, the drop rule proven, two more holes (2026-12-25): GenDrops.lean
  proves dropStep's tables over every path (`run_ok`): no accepted function
  drops a slot's value twice or loads it once gone. Reading what feeds
  them: a honk_sys_free of a pointer loaded from a slot counted as a free
  of what the slot holds now, whatever was stored between (`stillIn`;
  bad_drop_stale_load, bad_drop_stale_loop, ok_drop_reload); and a borrowed
  view traced to an instruction the validator does not know was accepted,
  where the rule is to refuse (bad_borrow_unknown). The backend writes
  neither.
- A6, the validator's drop rules, read (2026-12-25): three asked for
  something somewhere in the function and not on every path. A branch on a
  drop flag was trusted however long ago the flag was read (a move between
  the two passed as a value still held: a double free accepted); a handle
  was taken as counted, and a buffer as the shell of a moved value, by a
  retain or a cleared flag on one path only. Now the flag is read in the
  block that tests it with no store to it since (`current`), and the retain
  and the clear are on every path (`counted`, `shellFree`). The backend
  writes the flag's load beside its test and the others in line, so no
  program was wrong. tests/validate/bad_drop_{stale_flag, stale_block,
  counted_branch, shell_branch}. `unboxed` still asks for the shell's free
  anywhere: a path without it leaks, it frees nothing twice.
- A6, the bounds rules proven (2026-12-25): proof/HonkProof/GenBounds.lean
  states nonneg, le and lt as rules, one per case of the Honk code, over
  wrapping i64s, and proves that an index they accept is inside its buffer
  (`lt_ok`); the two loop shapes are proven for every turn (`up_ok`,
  `down_ok`). The latter asked for the guard where the counter steps, not
  only where it is used: the validator now asks it too (bad_loop_down).
  That the Honk code is these rules, and the facts it feeds them, are not
  proven (limits.md).
- A5.12, structs holding a borrow (done, 2026-12-26): `struct R { it &[]i64 }`,
  made from a slice variable or a struct's field, given another one, and
  read by a call, joins the core fragment. Its value is a list of exactly
  one place, so the relation and most of the proof are A5.11's
  (`Ty.isL`); it is a copy to the ownership checker (kind `c`), where a
  list is owned. Guards: read after its slice moved, or ended with its
  block, it is refused and faults in Core (`stOk`). transdiff writes them.
- A5.11, lists of borrows, second part (done, 2026-12-26): a list lent to a
  call that fills it (`fill(mut rs, xs)`) joins the core fragment. The
  callee knows only that what it puts there was lent to it; the caller
  points its list at what each slice holds at the call (`hold x y .?`),
  which is gone once the variable is replaced, not at the variable: that
  was the first of the holes. `translate_sound` now also says that a list a
  function was lent never dangles inside it (Core's `.lost`), because no
  function frees a cell of its caller's (`execs_frame`, `execs_lost`). With
  the old rule, or with no line at all, a program that Core faults on is
  accepted (`fillOk`'s guards in CoreSound.lean fail). transdiff writes such
  functions and calls; planted fault: HONK_VERIFY_MUTATE=flows. Two bugs of
  the compiler came out of it: `append(mut rs, rs[0])`, rs a parameter, sent
  it round in a circle until it crashed (`resolveVia` stops at a holder met
  again on its own path); and a call that was lent a list and given an own
  slice was refused as if the list could keep it, which ends with the call
  (`movedArg`). A list that points at something moved in the same call is
  refused: a `huse` line follows the arguments.
- A5.11, lists of borrows, first part (done, 2026-12-26): a local
  `[]&[]i64` joins the core fragment, made, filled by `append` with a slice
  variable or a struct's field, read by a call and emptied. This is where
  the holes of the last days were. A borrow in a list is a place, not the
  buffer found there: after `append(mut rs, x); x = y` the list reads the
  new x, and Core says so. `translate_sound` holds with it: a list whose
  borrows are all marked valid points only at live slices, and one that
  points at a slice moved away, or gone with its block, is never read. In
  a function with such a list the translation writes what ends with each
  block. transdiff compares the lines with verify.hk's; planted fault:
  HONK_VERIFY_MUTATE=hold (the borrow put in is not recorded).
- A5.10, generics (done, 2026-12-25): Honk compiles a generic function once
  per type, and verify.hk writes the IR of each instance, and of the
  function over an unknown T (a value that is only moved), so an instance
  is a function like any other and `translate_sound` covers it with no new
  rule. What was missing were the calls: a function of the program may now
  give back a value of any type but a borrow (`RetOk`: whole, its cells
  apart and live, and none of the caller's) and take strings as own
  arguments. transdiff writes generic functions over T, each run at two of
  the eight types, that call each other, and compares every instance. New
  planted fault: HONK_VERIFY_MUTATE=instance (only the unknown T judged).
- A5.9, strings (done, 2026-12-25): `str(n)`, copies, `len`, `x + y` and
  assignment join the core fragment. In Core each string value has a handle
  of its own, so a copy makes one and ownership stays unique;
  CoreCount.lean proves that Honk's counted texts do the same: a text's
  count is the number of live handles on it, so while no dropped handle is
  used, none is read, counted up or counted down after it was freed
  (`step_ok`), and a text never changes (`read_same`). Which copies are moves
  (a last use, `Info.SpecMoves`) needs no model: the copy carries a flag
  (`Ex.cpy x mv`) and `translate_sound` holds for every flagging honkverify
  accepts; transdiff takes the flags verify.hk wrote, only at copies. New
  planted fault: HONK_VERIFY_MUTATE=lastuse (a move written as a copy).
- A5.8, kept closures (done, 2026-12-25): `keep(x)`, a helper returning a
  closure that owns the slice moved in, joins the core fragment: made,
  called (`g(e)`), moved, replaced, own parameters. Core reads the closure,
  runs e, then the body on the closure's slice, so an e that freed it
  would be a fault. The slice's place is somewhere inside the closure
  (`.?`), which has no fixed storage: the call's clean end says the lock
  on it survived e (`sim_callF`). `translate_sound` keeps its statement. A
  new planted fault (HONK_VERIFY_MUTATE=callee: a called closure not lent,
  the hole of `s.f(mut s)`) is found by transdiff. In the fragment e can
  only move other variables: nothing lends a closure mut yet. Literals
  kept in the function itself (`capmove`) and closures that change what
  they own are in limits.md.
- Closures' change lists checked, and borrows of copied values (done,
  2026-12-25). honkverify trusted what the IR said a closure changes. Each
  closure now has an id in the IR (`#n` on `fnlit`, `argclo`,
  `capchange`), and `checkClosures` (VerifyLink.lean) checks that its list
  holds what its body changes, that a use lends those `mut` and the rest
  read, and that the change follows the call. `checkFn_sound` is as it
  was. It refused four examples: own.hk missed `s += f()` in a closure,
  which changes s through a local borrow. Following that led to four
  holes, all giving a use after free in accepted programs:
  - a place lent to a `&T` parameter counted as a copy when T is a copy
    type (`both(mut s, s)` with `y &string`). It is a borrow, whatever T
    (`TakeBorrows`, with takenPath's "inside" for a string's bytes).
  - an argument given to a `&mut T` parameter, or a value holding a `&mut
    T`, counted as read. The callee may change what it points at: a mut
    borrow of the call (`changesThrough`, `mutTargets`, `otargets`), for a
    closure's captured holders too.
  - a counted copy struct of 32 bytes or less went by value uncounted.
    One rule now covers arguments, receivers, variadic and interface
    arguments (`countArg`).
  - an operand's bits or address were kept while the rest of the
    expression changed the original (`s + f(mut s)`, `xs[0][f(mut xs)]`).
    own.hk holds each operand while the later ones run (`Held`). A counted
    copy type is then read as a counted copy (Info.KeptOperands: only when
    something does change it, in place of the syntactic `impureFrom`);
    anything else is an error, as for arguments. The IR lends a held
    operand in a frame of its own (`call b:hold`), so honkverify judges it
    by the rules it has for arguments.
  The first two were missed by honkverify too: verify.hk, which writes its
  input, had the same rule as own.hk. Tests: examples/borrow_args,
  examples/errors/{borrow_arg,operand_changed}_*, proof/tests/verify/
  *_closure*. scripts/aliassweep.py (in verify.sh) now crosses value types,
  places, ways to read and ways to change in one call, judged by ASan: the
  two checkers can share a wrong rule, as here.
- Borrows alive across statements swept (done, 2026-12-25):
  scripts/livesweep.py binds a value out of a place in 35 ways (let, views,
  calls, holders, is, match, range, maps, closures, temporaries), changes
  the place in a later statement and uses the binding. It asks for ASan's
  verdict, for own.hk and honkverify to agree on each case, and for the
  case with no change to be accepted. Found and fixed:
  - what is taken out of a temporary holding borrows lost its origin
    (`if find(xs) is O.A(b)`, `hold(p).v`, `[]&T{p}[0]`): `b` now holds
    what the temporary borrows (`origins`, `takenOfTemp`, `vflow`).
  - a borrow into a holder (`o is O.A(b)`, `let r = mut rs[0]`) did not
    ask whether the holder's own borrows were still valid (`oborrowUse`,
    a `huse` in the IR).
  - a closure's change did not reach the holders of the variable
    (`ochangeSym`): honkverify alone refused it.
  - a view of a borrowing call's result (`id(f.v)[1:6]`) was refused by
    honkverify: its place lost the mark that it lies inside the source.
- Code that runs while its owner changes swept (done, 2026-12-25):
  scripts/runsweep.py: a closure, interface, struct or box in a field, an
  element, a box, a map or an enum, reached in 11 ways, called while the
  place is replaced, emptied or grown by a mut argument, a callback,
  another argument, or the caller once it runs on a thread or a pool. The
  runner is shared with livesweep (scripts/casesweep.py). Found and fixed:
  - a function value was only read by its call, not lent for it:
    `s.f(mut s)` whose body sets `s.f` freed its own captures. It is now
    lent like a receiver (`ocall`, `vcall`), so such a call is refused;
    pass what the body needs in place of its owner.
  - a box, an interface and a function value are passed as the pointer
    they hold, read before the later arguments run, but a plain field was
    taken as a place that stays: `s.b.Do(change(mut s))` (`passedPtr`; `.?`
    in the IR, so honkverify's rule is unchanged).
  - an argument was checked against the first place it may point at only,
    not the others (a getMut result) nor through a holder (`run(h.k, mut
    s)`): now each (`resolveAll`). The IR left out a `&T` read (`h.k.Do`).
  - not ownership but the backend: a box lent to a `&*T` parameter whose
    result borrows from it was passed as what the box holds, not the box
    (`userCall`, `subjectAs`), so any use of the result crashed. No sweep had
    a box as its value type; livesweep has one now.
- Generic code swept (done, 2026-12-25): livesweep.py -generic writes its
  cases over a type parameter, in generic functions over generic structs
  and enums, and runs each accepted one with a string, a small struct, a
  slice, a struct owning one and a box: 2316 cases, none wrong (each instance
  goes through both checkers as ordinary code does). On the compiler
  before these sweeps it reports 298 faults in the 692 cases of a field.
- A `&*T` is taken where a `*T` is read (2026-12-25, user's call), as any
  other `&T` where a `T` is: a generic function passing its `&T` on as a
  `T` compiled for every type but a box. The box is lent, not copied
  (DerefArgs, `readArg`); own and mut parameters still refuse it.
  examples/borrowed_box; the sweeps cover it.

## Local borrows

**Local borrows** (decided 2026-10-30): `let t = place` of a non-copy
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
A borrow made from another (`let c = mut t.x`) notes it (`OLock.via`, Lean's
`Lock.via`): what then changes through c, strictly below what t points to,
leaves t usable (2027-01-01); another borrow of the same place, which c was
not made from, is still invalidated.
A binding of `is` in what a borrowing call returns, or in a part of it (`if
b.item(0).e is Word(w)`), borrows the call's sources (2027-01-01): w is
somewhere inside b, so any change of b ends it. Up to 0.7.3 it was noted as
b.Word, a place no change of b.items reaches, and w could be read after it was
freed (found with a library of regions; honkverify refused it for the call
itself, not for a part). The path is now `.?N` (borrows.hk `insideOf`), N the
expression evaluated: two bindings of one pattern are told apart, anything
else overlaps. Holders and write sets keep the plain `.?`, as they outlive the
evaluation. ownmatrix's base `part` crosses these forms with every change.
honkverify judges the same paths (Lean's `Seg.part`, 0.7.5), so several
changeable bindings straight from a call (`f() is V(a, b)`) are accepted too.

## Partial moves

**Partial moves** (decided 2026-10-30): a field (of fields) of an owned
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
twice by one call"). A slice vs its element, different
variables and impure indexes stay errors (a hint names the fix).
Verify.lean: `Seg.chk g n` with the same overlap rule (the proofs
were generic in segMatch: only segMatch_comm/segMatch_self changed).
scripts/callmatrix.py (verify.sh, ci-local, nightly): 14 argument
forms paired both ways against its own oracle, callees that free what
an alias would reach, ASan runs with equal/different indexes; a
compiler without the backend's comparison fails it (53 ASan reports).
**Ranges too** (2026-12-26, step 6, user's call): `f(mut xs[:k], mut
xs[k:])` and a range beside an element are told apart by the same check,
"they share no element" (`Gen.shareElem`: each starts before the other's
end and neither is empty). A range in a group is `[#g:n:]` (Lean's `rchk`,
a range as `[*:]` is). An index written the same in both arguments is one
value, so the check goes to the next one (`m[i][:k]`, `m[i][k:]`); two
arguments that are the same place to the letter are refused, where they
always panicked. An element of a range is checked as the whole range.
callmatrix has 21 forms, each program run with i and j from 0 to 4 against
the elements each side has (4881 runs under ASan: overlapping, touching,
empty, out of bounds); a check off by one gives 31 ASan reports. Not
done: ranges that always overlap by their constants are found when run.

## `*T` zero value is lazy

**`*T` zero value is lazy**: no allocation until first use (null until then;
a never-used box still drops a zero T).
`derefBox` installs the box by compare-and-swap on an acquire load
(2026-11-12, audit: a read allocated and stored too, and rc.read's
readers run at once; the loser frees its box). Since 2026-12-16 a read
through a read receiver (`subjectRead`, `derefBoxRead`) allocates nothing:
a never-used box reads as `@honk_zero`, one zero-filled block shared by
the program (every zero value is zero bits; nothing writes through a read
borrow), and `derefBox` never installs a box whose slot lies inside that
block (a box nested in a zero value read that way), so no path writes to
it. bench/runtime trees: half its allocations were reads of leaves,
3.55 -> 1.84 s.

## Closures

**Closures** (decided 2026-10-30): `func(params) results { body }` borrows its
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

## Generics

**Generics** (decided 2026-10-30, Go-style, monomorphized): type params on funcs,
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

## Methods

**Methods** Go-style: `func (c mut Counter) inc()`; calling a mut method
needs `let mut`. `drop` (`func (x mut T) drop()`) runs automatically and
can't be called; a type with `drop` isn't copy and isn't clonable unless it
defines `func (x T) clone() T`.

## Errors

**Errors** Go-style values. `let v, ?err = f()` checks and returns early;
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

## Maps

**Maps**: `m.has(k)`, `m.get(k)`, `m.set(k, v)`,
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

## f64

**f64** (2026-11-12, user's call: one numeric family i*/u*/f32/f64):
the 64-bit float is `f64` (`TFloat`, printed f64); `float` is gone
(`resolveNamedType` and the conversion name the replacement).

## f32

**f32** (2026-11-04): a 32-bit float (`TF32`, LLVM `float`); float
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

## Integers

**Integers**: i8..i64, u8..u64 (no int, no byte since 2026-11-26), no implicit
conversions, shifts never overflow, division truncates. Untyped constants
are folded before range checks (`i8(-128)` is fine).

## Overflow is defined: it panics

**Overflow is defined: it panics** (exit 2): `+ - * / %`, unary `-`,
`MIN / -1`, and conversions (`u8(300)`, float→int out of range, NaN/Inf).
Constant overflow is a compile error. Wrapping is explicit: built-ins
`wrapAdd/wrapSub/wrapMul(a, b)` (same int type; an untyped constant
takes the other's type); no wrapping operators (decided).

## `*T` cycles must pass through an enum

**`*T` cycles must pass through an enum** (decided, even with lazy zero
pointers): `struct Node { next *Node }` is rejected.

## rune

`rune` type; `s[i]` is a byte; `for i, r in s`; `unicode/utf8`.

## Built-ins trimmed

**Built-ins trimmed** (2026-11-12, user's call: coherence): `concat`,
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

## Output is `fmt`

**Output is `fmt`** (decided): programs use `fmt.Println/Print/Printf/
Fprintln...`; the built-ins `print`/`eprint` exist only inside std
modules (compile error elsewhere). `panic(msg string)` (2026-11-04
in std, 2026-11-11 everywhere: user's call; `@honk_panic` +
unreachable, ends a block for return checking; rand's bad bounds. big's division by zero still divides by
zero: the compiler imports math/big, so it waits for the next seed). `parse_int` is gone: `strconv.Atoi`,
`strconv.ParseInt(s, 0)`. The backend compiles std functions only
when referenced (`stdQueue`).

## Formatting and Go verbs

Formatting: `str`, `fmt.Sprintf("%v", ...)`. **Go's verbs**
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

## Equality

**Equality**: `==` on scalars, funcs, rc/weak handles (identity), and
structs/enums/arrays whose fields are all comparable (field by field;
variant, then payload). No `==` on chans, slices, maps, `*T`, interfaces. Floats are IEEE
(NaN != NaN). Errors compare only with error.No, so an error field blocks `==`.
**Ordering** (2026-11-03): `< <= > >=` on structs/enums made of
integers, runes and strings (no floats: NaN breaks sort's order; no
bools), field by field, enums by variant index then payload
(`ts.unordered`, `cmpFn` in gtypes.hk: -1/0/1); they satisfy `ordered`.

## WebAssembly with 32-bit memory

2026-12-29 (user asked): the default of `-os wasm` since the release after
0.6.4 (user's call), 4 GB at most; `-arch wasm64` for more. The browser
then guards the memory with unmapped pages in place of a comparison at each
access: sort 7%, map 11%, text 6%, trees 10%, matmul 19% less time than
wasm64 in Node, calls and plain arithmetic the same. The IR is wasm64's (it
names no size of a pointer, and lengths stay i64); only clang's target
differs, so modules still see the architecture wasm64. The memory never has
its last 8 MB: main's stack is at the bottom, and an overflow wraps around to
there and traps. honk.js serves both: an address is a BigInt or a number.

## RISC-V

2026-12-29 (user asked): `-arch riscv64`, Linux only (rv64gc, lp64d), tested
under QEMU, not on a real board. What is its own: the context switch, the
fault handler's places, sign-extended i32 in C calls (`signExtended`, `cType`),
structs by value (`cPass`), and ThinLTO's flags (clang does not pass the ABI
and the extensions to the linker). No asm: `asm` is refused there, since
nothing would check its registers, and the library runs its portable code.

A file `x_portable.hk` of the standard library is used on a processor that
has no `x_<arch>.hk`; in other modules the name means nothing.

## 32-bit x86

2026-12-29 (user asked): `-arch 386`, Linux only (SSE2: Pentium 4 and
later). Lengths and `i64` stay 64 bits: a program means the same there.

- The runtime's IR calls the C library with 64-bit sizes, offsets and times,
  and gives it memory laid out as on a 64-bit system.
  `std/internal/c32/c32.c`, compiled into each program, translates 53
  functions; `narrowC` (check/gen.hk) renames the calls. The runtime itself
  is the same text everywhere.
- x86 aligns an i64 to 4 bytes, so a string is 20 bytes, not 24: runtime IR
  must take sizes and fields from the type, never write them as numbers.
- An atomic i64 load that crosses a cache line is not atomic. Globals are
  aligned to 8; any other atomic i64 load or store is a locked instruction.
- A goroutine's stack is 256 KB and a thread's 8 MB (64 MB elsewhere): the
  whole address space is 4 GB.
- No asm: refused, and the library runs its portable code, as on RISC-V.

## RISC-V microcontrollers

2026-12-29 (user asked; experimental): `-os none` for riscv32 (rv32imac: no
floating point unit), tested on QEMU's virt board (examples/bare_riscv), not
on a chip yet. As on a Cortex-M: small code, checked stacks, one core,
interrupts masked for the runtime's locks.

- A goroutine's stack size is the board's, `__goroutine_stack` in its link.ld.
- An interrupt's frame keeps mepc and mstatus too: the handler may let
  another goroutine go on, which takes interrupts of its own.
- Floating point and 64-bit division are ours, std/internal/riscv/soft.c,
  compared with a PC's processor by scripts/soft.sh: GCC's libgcc often comes
  without the variant for these chips, and no GCC is needed so.
- No asm (as on riscv64): a board puts such code in its boot.S.

## A test's clock and smaller failing inputs

2026-12-29 (user approved, after Blood's): `t.FakeTime()` gives the rest of a
test a clock that stands still while anything runs and jumps to the next
deadline when every goroutine waits, as Go's testing/synctest, but without a
bubble: the clock is the whole program's, so not in parallel tests. In the
runtime `honk_now` is the time sleeps, timers, deadlines and time.Now go by;
the scheduler's own times stay real. The monitor moves it when live - blocked
goroutines = those in time.Sleep and every thread (thread.Spawn, a ticker's)
is asleep too (`honk_fake_idle`, proof/tla/Clock.tla). It starts at
2000-01-01 UTC. No new syntax.

`honk test -fuzz` makes a failing input smaller before it ends
(testing.shrinkFile, by `-test.shrink=file`): it cuts out halves, quarters...
single bytes while the target fails in the same way (its first line up to a
number or a quote). Not libFuzzer's -minimize_crash: it cuts at random, and
was left at 21 bytes of a bug that needs 5.

## Modules

**Modules**: `honk.mod` at the root; one directory = one module; all files in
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
from elsewhere only via the root's trusted lines; only the root's link lines.
`os.RemoveAll` added. examples/deps (vendored), scripts/deps-test.sh
(local git repos: selection, @latest, vendor, verify, moved tags...;
nightly).

## Concurrency

**Concurrency**: `p.Go(f(args))` on a `thread.Pool` the program made, or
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

## Temporaries

**Temporaries** (unnamed values: call results used as read arguments,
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

## honk check -verify

**honk check -verify** (2026-11-18, phase 3 step 2): check/verify.hk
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

## encoding/toml

**encoding/toml** (2026-12-31, asked by the user, 0.7): TOML 1.1, a tree
(toml.hk) and structs through it (value.hk, encoding/json's tags and field
rules). Dates are texts as RFC 3339 writes them (`Time(string)`): three of
TOML's four kinds are no instant; a time.Time field takes them in UTC when
they have no offset. Checked against the official toml-test files (745, from
Go's module cache, not copied in) and 18,000 damaged ones against Python's
tomllib; FuzzTOML reads, writes and reads again.

## honk.mod blocks

**honk.mod blocks** (2026-12-31, the user's decision, 0.7): a line may open a
block, `require path version { allow asm }`, `dir cpu { allow c }`, `platform
pico { noserial }`; one option a line, or a single one inside `{ }`. `allow asm`
and `allow c` (C functions, exports, linker symbols) replace `trusted`, which
still allows both; a require's block is for the whole module from elsewhere, a
dir's for that directory. `honk 0.7` is the version a project is written for:
an older Honk refuses it. `allow network`, `files`, `run` and `env` are
refused until Honk checks them (planned before the freeze): accepting them
would promise what is not done. `honk fmt` rewrites old files, `honk get`
keeps the blocks, `honk mod json` prints the file. A link's block has the
systems it is for, `os linux darwin` (see Modules, files for one system). Not TOML (a second syntax),
not a build file in Honk (building would run a stranger's code first).

## honk mod compare

**honk mod compare** (2026-12-31, the user's yes, 0.7): `honk mod compare
v1.2.0` lists what changed in a module's exported declarations since that tag,
breaking changes first (exit status 1), and names the next version;
`honk mod compare github.com/user/geo@v1.3.0` says it of an update before it is
made. It parses the sources (compare.hk), it does not check them: parameters',
imports' and type parameters' names do not count, types do. Breaking too: a new
enum variant, a new method of an interface, a type that was copied and now
moves, asm or C where there was none (honk.mod has to allow it). It never
changes honk.mod or honk.sum. What functions do, it cannot see.

## Packages and installers

**Packages and installers** (2026-12-31, the user's decision, 0.7): packages for
Linux and Windows (amd64), none for macOS yet. The Windows programs are not
signed, and the site says so. website/install.sh and install.ps1 install for one
user, check the SHA-256 and update in place; the PowerShell one offers a pinned
llvm-mingw, checked by its hash, when no clang here makes programs for
x86_64-w64-windows-gnu. It goes beside honk.exe, where honk looks first on Windows
(besideClang): a clang on PATH there is often Visual Studio's. GitHub builds the
Windows package from the seed (.github/workflows/windows.yml, started by hand)
and installs it on a machine without clang. honkverify.exe comes from
scripts/install-verifier.sh, on MSYS2 or across with HONK_OS=windows.

## asm

**asm**: `asm(in x: "rdi", out r: "rax", clobber "rdx") {` then verbatim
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
AES-NI/SHA-NI-class code): `in x` of a string/[]T/[N]T (or, since 2026-12-29, a struct) of plain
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
`trusted` file at the root (root-relative paths, `.` for the root dir);
since 2026-12-29 (user's call) in `trusted <module>` lines of honk.mod,
the file still counting. Not a `//trusted` comment in the code: a module
from elsewhere would trust itself; only the root's honk.mod is read for
it. `honk lsp` asks once for each module that uses asm untrusted, and has
a quick fix (`honk.trust`, load.AddTrusted writes honk.mod on disk).
`_amd64.hk` / `_arm64.hk` files are loaded only for that target
(`-arch`, default host). **Files for one system** (2026-12-31, the user's
decision, for 0.7.2; asked for by goosedit's Windows port): `_linux.hk`,
`_windows.hk`, `_darwin.hk` too, and both, `_windows_arm64.hk`, as in Go; the
files add up, none replaces another. `link user32 { os windows }` in honk.mod
links a library on those systems only. No ending for "Linux and macOS"
(`_unix`) until something needs it; a board or a page has no system. No pluggable allocators (decided).

## Struct literals in if/for/match headers

Struct literals in `if`/`for`/`match` headers (2026-11-11: no more
parentheses): `Name {` there is a literal when `{` is followed by
`field:` (not a label's `for`) or by `} {` (`looksLikeStructLit`; match
patterns check the same in `isPatternShape`). Generic `Name[T] {` too
(2026-11-17, found by the interpreter: it was parsed as a block).

## Backend

**Backend** (`honk build`): emits LLVM IR text directly (no C), compiled by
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

## std gaps filled

**std gaps filled** (2026-11-19, user's call, before honk lsp):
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

## compress

**compress** (2026-11-19, std gaps): std/compress/flate (inflate.hk:
RFC 1951 from scratch, 9-bit fast table + puff-style slow path,
RawBytes/AtEOF/Restart for containers; deflate.hk: hash chains with
zlib's level table, one-step lazy matching, blocks fixed/dynamic/
stored by size, length-limited codes by rescaling), compress/gzip
(header fields, multistream), compress/zlib, hash/adler32. Writers own
their io.Writer: Finish() gives it back; Compress/Decompress in
memory. Go reads our streams and we read Go's (scratch checks), errors
are Go's texts; examples/compress_port, fuzz FuzzFlate.
Since 2026-12-21 (bench/flate, Go 1.27's design): levels 1-6 are Go's
fast encoders (fast.hk, ported from level1.go-level6.go: one or two
candidates per hash in short/long tables, faster skipping through
unmatched input, 64 KB blocks with a 32 KB history kept by the
encoder); levels 7-9 keep the hash chains with Go's parameters and
Go's 4-byte hash into 17 bits; tokens carry 16-bit distances (32768 is
reachable); the bit writer buffers 64 bits and writes codes with their
extra bits at once; length/distance codes by table. Output sizes are
Go's within 0.1%; 504 streams (21 inputs, every level, one-shot and
streamed with flushes, and with the 32-bit rebase forced) decode to the
input with Go's reader. Then level with Go at every level (bench/flate,
the same day): levels 7-9 search once per position, carrying the held
match (zlib's lazy scheme; the old loop searched pos and pos+1 and pos+1
again), skip literal runs past the chain length (Go's skipLiterals),
insert a match's positions in one loop over the tables as parameters,
and keep the tables' positions offset (Go's hashOffset) instead of
rewriting 640 KB of tables at every 32 KB slide; symbols are counted as
tokens are made; the block writer reads one packed (code, length) entry
per symbol from fixed arrays built per block; encoding/binary's readers
and writers check the length once (`let _ = b[7]`, Go's hint) so the
byte loads merge into one; bytes.Buffer, bufio.Writer, os.ReadFile and
the http writers copy in bulk instead of byte by byte. Inflate: the bit
reader loads 8 bytes at once, matches copy 8 bytes at a time.
Then Go's algorithm exactly (2026-12-21, user's call: "I want level 9
correct"): levels 7-9 are Go's deflateLazy whole (lazy.hk: the 64 KB
window shifted by 32 KB, Go's hashOffset, 4-byte minimum matches, the
full chain, Go's hash4 constant 2654435761, tryBetterMatchAtEnd,
skipLiterals with its 16-bit counter, blocks of 32768 tokens and, at
level 9, the gain test against a Huffman code of the coming 32 KB, built
by Go's bitCounts: the same lengths on 2000 random histograms); levels
1-6 store a block that found no match and reset the encoder after a
flushed block under 128 bytes, as Go's deflateFast. Checked by dumping
the tokens of a copy of Go's package and of Honk's on 24 inputs (JSON,
sources, LLVM IR, a binary, random, edge sizes) x 7 write patterns
(one Write, 1000/4093/30000/65536/100000-byte writes with Flush every
third), and with both rebases forced: identical at every level. Output
sizes: Go's at levels 8 and 9, within a byte at 7, within 0.1% at 1-6
(the block writer is still Honk's). Correct over identical (user's
call): the level-9 gain test takes the match's real distance code where
Go's passes the distance itself (one past, and 32768 wraps its table),
so level 9 may differ from Go's tokens, never larger in the inputs
checked (bin 479517 vs 479552 bytes, LLVM IR 914484 vs 914490, sources
389033 vs 389048, JSON equal).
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

## regexp

**regexp** (2026-11-19, std gaps, user's call): std/regexp, Go's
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

**regexp on Rust's engines** (2026-12-21, user's call: "use a faster
alternative"; chosen over FFI to RE2/PCRE2: no C dependency, every OS and
freestanding keep working, linear time stays): the search engines are a
port of Rust's regex-automata 0.4 (byte-level Thompson NFA, PikeVM,
bounded backtracker, lazy DFA, one-pass DFA, literal prefilters), behind
Go's API and **Go's semantics** where Rust's differ: Go's parser (parse.hk)
and error texts, ASCII `\b \w \d \s`, leftmost-first with Go's
leftmost-longest for `Longest()` (kept on the PikeVM), Go's
FindAll/ReplaceAll/Split empty-match rules. Honk strings are valid UTF-8,
so the byte engines are exact on them; `[]u8` that is not valid UTF-8
keeps the old rune-level Pike VM (exec.hk), which is also the reference
the fuzzer checks the new engines against. A Regexp stays immutable and
copyable: small regexps get their DFAs made whole at Compile (no state
made while searching, nothing shared or locked); bigger ones make a lazy
DFA per call (as Rust's hybrid with a fresh cache), the PikeVM past 4096
states. Five stages (e3d14fa, 6360072, 2542ca3, 53b03a7, eb381c8); the
engines are described in docs/implementation.md, "regexp engines".
Result on bench/regex: 13-600x faster than Go, level with Rust or ahead
on every row but replaceall (2.9 vs 2.5 ms).

## slices

**slices** (2026-11-19, freeze review, user's call: Go's names; it
replaced sort's generic Slice/SliceFunc/SliceStable*/SliceIsSorted*/
BinarySearch of 2026-10-31): `Sort[T ordered]`, `SortFunc(mut xs, cmp)`
(Go's pdqsort since 2026-12-17, std/slices/pdq.hk: two copies as
Go's zsortordered/zsortfunc, the natural order compared inline; it was a
heapsort through a function value, 3.2x slower; cmp(a, b) int as Go's), `SortStableFunc` (bottom-up merge
sort moving elements with `take`), `IsSorted(Func)`, `BinarySearch(Func)
(int, bool)`, `Contains(Func)`, `Index(Func)`, `Equal`, `Reverse`,
`Max`/`Min` (panic on empty); natural order is `<` with NaN first. sort
keeps Ints/Strings/Floats/*Func (less)/*AreSorted/Search* (the compiler
uses them); its sorts call slices (a less becomes a cmp that is -1 or
0: pdqsort asks only cmp(a, b) < 0).

## std in Honk instead of natives

**std in Honk instead of natives** (exact ports of Go; `examples/std_ports`,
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
**Ways out, a scope at a time** (2026-12-29): each block with something to
drop has one way out (`Gen.openScope`, `closeScope`, `leave`): a return or a
stop inside it goes there, its variables are dropped, and it goes on to the
enclosing block's, at last to `ret.exit`, where a flag (`Gen.stopping`) tells
a stop from a return; `stop.exit` is gone. So a variable's memory is free
again after its block. Regular expressions 6-14% less time on amd64, other
programs level.
**Memory shared by temporaries** (2026-12-29, for boards, whose stacks are
8-13 KB): a statement's temporaries and a block's variables carry
`llvm.lifetime` marks (`Gen.use`, `unuse`, `marked`), which let LLVM give
them the same memory; on 32-bit chips a result too large for the registers
comes back in one slot per type and function (check/gchip.hk, `SlotResults`:
LLVM gave each call its own), and a function with a table of 2 KB or more is
not merged into its callers. On the ESP32-S3: xml's marshalStructElement 32
KB of stack to 2.3, time.parse 5 to 1, json's encodeMembers 7.5 to 0.4. Only
boards and sanitizer builds keep the marks (`WithoutMarks`): a computer's
programs were slower with them (JSON written 7%, a word count 5%).
ValidateIR judges the marks: no slot named outside them on any path.
A function of 8000 lines of IR or more is compiled for riscv32 without
clang's search for repeated code (`forSize`, `nooutline`): it took minutes
there (examples/std_ports on riscv32: 160 s to 9).
**Big values live in memory** (2026-12-29, every target): a value of 512
bytes or more (`bigRegs`) is written to a slot of the stack and moves by
memory copies (check/gbig.hk, `bigInMemory`, run by `SlotResults` on the
finished text), never as one value of the IR, which clang wrote out number by
number: crc32.MakeTable was 78 KB of code. A program using compress/flate went
from 513 to 356 KB on amd64 (28.6 s of processor time to build, now 11.8) and
from about 670 to 283 KB on the ESP32-S3. A big `own` parameter still goes by value.
**Goroutine stacks on boards** (2026-12-29, armv6m, riscv32, xtensa): each
goroutine's stack is as large as its deepest chain of calls, from clang's
`-fstack-usage` and the calls in the IR (check/gstack.hk), plus 3 KB for the
runtime, an interrupt and a panic's text; 8 KB when a function calls itself. The
linker is told (`honk_stack.NAME`). Functions still check their stack, so a
wrong answer is a panic. A typical one takes 5 KB, not 8.
**Main's stack on boards** (2026-12-30, user's call; the same chips): sized the
same way, from `honk_start` (`__main_stack`, which a board's link.ld gives the
usual size with PROVIDE and takes from the end of the RAM); what does not fit
fails to link. Before, main had 8 KB on the Uno R4, and Bluetooth went over. A
program whose main reaches a function that calls itself (fmt.Printf's does)
keeps the usual size. Also measured then: marks are on nearly all variables
already, and values of 32 bytes or more kept in memory save no stack: what is
left is what 8 registers cannot hold.

## Native functions

**Native functions**: a function declared without a body (`func Sqrt(x
float) float`) is implemented natively by the backend (see std
natives above). Only in trusted modules, only plain
functions (no methods); keyed `"<module path>.<name>"`. In a project
module (not std) a bodyless function is a C function instead (FFI).
Its lists are of scalars, or of structs and arrays made only of scalars
(2026-12-31; `[]u8` alone until then, which made goosedit send its vertices
to Vulkan as bytes): the buffer as it is, the length on its own.

## SIMD

**SIMD** (decided 2026-11-07, user's call: portable vectors, std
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

## Standard library

**Standard library** (`std/`, embedded in the compiler;
`$HONKROOT/std` overrides): Go-like `os os/signal log regexp compress/flate compress/gzip compress/zlib compress/brotli encoding/xml encoding/asn1 encoding/gob slices cmp bufio strings strconv math time unicode sort
path errors io fmt bytes thread routine os/exec flag math/big math/bits math/rand simd encoding/json encoding/hex hash crypto/sha256 crypto/sha512 crypto/hmac crypto/hkdf crypto/subtle crypto/rand crypto/aes crypto/cipher crypto/chacha20 crypto/chacha20poly1305 crypto/ecdh crypto/ecdsa crypto/rsa crypto crypto/x509 crypto/tls encoding/pem encoding/base64 net net/url net/http net/http/cookiejar net/http/hpack net/http/qpack net/quic mime mime/multipart sync context embed testing` (Go's package paths: a nested std directory is its own module, named by its last segment); io/bufio/fmt are built on
`io.Reader`/`io.Writer`. Mostly Honk, natives for OS/math/Unicode. Sentinels:
`os.Stat`/`ReadDir` (FileInfo/DirEntry: Name, IsDir). `io.EOF` (File.Read at end), `os.ErrNotExist/ErrExist/ErrPermission/
ErrClosed`, `strconv.ErrSyntax/ErrRange`; natives attach them
(`sentinelBits`). Deviations forced by the language: Print* return nothing,
`strings.Builder.WriteString` returns nothing, `bufio.Writer` flushes on drop, `os.Exit` runs no drops.

## os/exec

**os/exec** (`std/os/exec`, Go's os/exec subset; `import "os/exec"`, used as `exec.`): `Command(name, args...)`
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

## time zones and Parse

**time zones and Parse** (2026-11-05): `Time` = Unix `sec` + `nsec`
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

## flag

**flag** (`std/flag`, Honk only; decided: FlagSet + typed getters):
`NewFlagSet(name)`, define with `fs.String/Bool/Int/Float64/Duration(name,
default, usage)`, `fs.Parse(args)` (args without the program name),
read with `fs.GetString/GetBool/GetInt/GetFloat64/GetDuration(name)` (zero
for an unknown name), `Args/NArg/Arg/NFlag/IsSet/Set/Parsed/Name`,
`PrintDefaults(mut w)`, `Usage(mut w)`, `ErrHelp`. Go's syntax and error
texts; Parse returns the error instead of printing (no global
CommandLine: no global mutable state). `examples/flag_port` holds Go's
output. `time.ParseDuration` added (exact port, in std_ports).

## math/big

**math/big** (`std/math/big`, `import "math/big"`, used as `big.`; Honk only; decided over capping untyped constants):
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

## Interfaces

**Interfaces** (Go-style, implicit): `interface W { mut Write(d []u8) (int, error); Embedded }`.
Method receiver modes must match (a read method serves a mut one).
Borrowed (interface params: no allocation; never assigned whole) and owned
(vars, fields, slices: hold the value). `is` tests types: `w is os.File(f)`, `v is []int(xs)` (any type: `IsExpr.HasType/Type`),
`v is int(n)`, `v is Stringer(s)`. Zero value holds nothing (NilIface;
method call panics). `any` = empty interface. Not copy, not clonable, no ==.

**Generic interfaces** (2026-12-30, 0.7): `interface Source[T any]`. An
instance is an interface type like any other (instType with NIface,
ifaceMethods under its arguments), so calls, tests, ownership, the backend and
the verifier learned nothing new. As a limit it may name the parameters it
limits (`[T Ordered[T]]`): the stand-ins a template is checked with are made
first and given their interfaces' methods after (standIns). Limits of types
used in fields and signatures are judged once every method is known
(Checker.limits); before, one met in a signature could refuse a type whose
method came later in the file. Inference looks into generic types and, for an
interface, at the argument's methods (argsFor). `v is Box[i64](b)` and the
same `match` arm came with it. No default methods (the user's call).
`let mut err = error.No` is an `error` (0.7): a let without a type gives
error.No the only type it can have.

## Variadics

**Variadics**: last param `name ...T` (read borrows) or `name own ...T`;
never mut. Callee sees `[]T`; `xs...` spreads a slice (only argument for
the variadic part). CallInfo.Params is expanded per argument.

## Threads and explicit pools

**Threads and explicit pools** (2026-11-12, the approved threads/pools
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

## A panic as an error (p.Try)

**p.Try** (2026-12-29, the user's yes): `let n, err = p.Try(f(x))` runs one
call on a pool, waits, and gives its panic back as an error
(`thread.Panicked`, with the message and the line). For a server's request, a
plug-in, a file of many: one bad input should not end the program. Go's
recover needs defer and hides in any function; this names the one call that
may fail.
- It is a p.All of one call for the ownership checker, Lean's verifier and
  the validator. In the runtime the call always gets a goroutine
  (`honk_try`), since only a goroutine unwinds alone; All.tla's third
  scenario (a caller, one started call, the program's end) is its wait.
- **It may not change the caller's variables** (own.hk `ocallAll`): memory
  would be safe, but the value could be half changed (Rust's UnwindSafe,
  here a rule without a way round). It can be allowed later, not taken back.
- **Nothing is printed** for a caught panic, nor for one in a p.All inside
  the call (%gr field 32, passed on by `honk_post_quiet`). A goroutine that
  the call starts with p.Go is on its own: its panic is printed.
- **Every failed check is caught** (2026-12-30): a cut out of range
  (`s[2:]` of a short text), a bad code point, a second close, a send on a
  closed channel, an rc in use, a closure run twice at once used to end the
  whole program, as their checks were runtime calls that did not return. In a
  program with goroutines the compiler now asks first (`honk_view_ok`,
  `honk_rc_try_read`...: Gen.panicUnless) and unwinds as for an overflow; the
  old check stays behind it, which is what gvalidate relies on.
  examples/pool_try_checks.
- 0.47 us a call, 0.65 when it panics. examples/pool_try, pool_try_stops,
  errors/pool_try_*.

## Calls at once (p.All)

**p.All** (2026-12-26, step 7; the user's choice over lifetimes: `workers`
is a pool the program made): `let a, b = p.All(f(x), g(y))` runs the calls
at once and waits, so they may borrow. What scoped threads and rayon's join
give Rust, without lifetimes.
- Checked as one call, by the rules there were. Each call is walked as any
  other (its moves, write sets, views and links), then what it borrowed is
  lent again to the frame of the p.All (own.hk `ocallAll`, verify.hk
  `vcallAll`): two calls clash as two arguments of one call do, and
  distinct.hk compares ranges and elements across the calls. Lean's checker
  is unchanged. Closures per call would be sound too, but they borrow whole
  variables: two halves of a list were refused.
- Generated (`callAll`, gsched.hk): the arguments of all the calls, then
  each but the last is posted (`honk_post`), and the last runs here. Records
  and results are in the caller's frame; `honk_all_wait` settles them all,
  also when the program ends or the caller's own call panicked
  (proof/tla/All.tla). The validator demands that wait in the same block as
  the posts. A read argument of a copy type is counted: another call may
  change the original meanwhile.
- scripts/allsweep.py: 35 pairs written by hand and 14 types read by two
  calls, or read and changed; ASan and ThreadSanitizer. honkverify refuses
  every clash with own.hk silenced.
- examples/pool_all, pool_all_blur, pool_all_stops, errors/pool_all_*. The
  blur, 2400x1800 on 12 threads: 74 ms, Go 62, Rust 47-58 (one thread: 263,
  287-324, 214-229).

**A mark left behind** (2026-12-26, found measuring it): the monitor marks a
goroutine that ran for a slice and raises @honk_attention; one that ended or
blocked before looking left it raised for good, and every loop of the
program on its slow path (4 to 5 times slower on a blur; one run in 40, all
of them with HONK_STRESS=1). The worker takes the mark back when a goroutine
leaves its thread, the monitor when it finds it gone (`honk_unmark`).

**Posted calls** (2026-12-26, the user's wish: tiny calls should not cost a
goroutine). A goroutine for each call cost 1.5 us, Go's 0.35. Now a call is a
record in the caller's frame and a pointer to it on the pool's board (16
parts of 32 slots, a part for each worker). The caller, done with its own
call, takes the pointer back by a compare-and-swap and runs the call itself;
an idle worker claims it the same way and only then makes a goroutine for it
(rayon's join, without its queues: any goroutine may take its own back in any
order, also after it moved to another thread). Nobody reads a record before
claiming it, so a pointer read long ago is harmless, also to a frame that is
gone and back (proof/tla/Job.tla, 7 planted mistakes). A call waits in a
channel only for one that a worker has. A full board gives a goroutine at
once. A posted call counts as work when a worker goes to sleep, a thread
blocks or a deadlock is looked for. fib(25), 120,000 p.Alls: 390 -> 2.3 ms on
one thread, 365 -> 1.4 on 12 (Go 90 and 32); the blur is unchanged. -os none
posts too: a goroutine only when something waits.

**Loops that run nothing look less often** (2026-12-26): in programs with
goroutines every iteration loaded @honk_attention, and LLVM neither
vectorizes a loop with an atomic load nor keeps what it read before it. A loop
with no call and no loop inside looks every 1024 iterations (`stopEvery`,
`runsNothing` in gen.hk; under a few us, a slice is 10 ms). A list of f32
scaled in place: 5.5 times faster; the blur 76 -> 70 ms on 12 threads (Go
60-65). Tried and not kept: a bound for each 1024 iterations instead of a
counter, and `noalias readonly` on read parameters (no time won). A trap when
measuring: a loop whose result is not used is deleted, and a constant radius
makes another loop.
Since 2026-12-28 calls of short functions that run nothing themselves count as
nothing too (`isShort`: no loop, under 8000 characters of IR), and a constant
bound stays constant in a generic function, so `for i in 0..64` there never
looks.

**Memory that is filled at once is not cleared** (2026-12-28): string buffers
and `new(x)` take `honk_alloc_raw`. A string's bytes up to its length are
written by whoever makes it; for a box gvalidate asks that the next
instruction stores a whole value of the box's type (`filled`,
tests/validate/bad_raw.ll). Trees 8% faster. Everything else is cleared.

**Smaller programs** (2026-12-28): a failed check's texts are one packed
constant (`checkPanic`, `honk_chk_text`: about 22 bytes, 93 before); and fmt
formats only the verbs a program's templates have: when every call of Printf,
Sprintf, Fprintf and Errorf has a literal template, their verbs are a constant
(`@honk_verbs`, fmt's native `verb_used`) and LLVM leaves out the rest. Any
other use of the four (a template in a variable, args passed on by your own
wrapper or by log) counts as all verbs. A WebAssembly program with sorting,
maps and floats: 127 -> 97 KB (Rust 73 for the same work, printing included;
the 42 KB noted before had no formatting in it), a Linux hello 170 -> 154 KB,
the compiler 6% smaller. Examples: fmt_verbs_literal, fmt_verbs_passed.

**LLVM's loop unswitching at -O2** (2026-12-26, main.hk `unswitch`): -O2
leaves out the step that takes an unchanging test out of a loop (-O3 has it),
and Honk's checks are such tests: `w - 1` overflowing was asked at every
pixel, merged with the check beside it. The blur on 12 threads: 14% fewer
instructions, 95 -> 83 ms (Go 79; two threads to a core make instructions
count); crypto up to 11% faster; build time and size as before. Only when
units are compiled: also when linking, functions grew before they were
inlined (counting words in a map 10 to 17% slower). -O3 gives nothing more
here.

## Thread pools

**Thread pools**: `thread.NewPool(n)` (thread.New() removed 2026-11-19);
`p.Go(f(args))` starts a goroutine on that pool (CallPoolGo, PoolGos);
there is no default pool. A goroutine holds a pool slot
while running and releases it while waiting (park, native call). Pools are
detached handles. `routine`: ID, Name, Count, Yield, NumCPU.

## Stability and honk doc

**Stability and honk doc** (2026-11-16, decision 4): from 1.0 the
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

## std imports have no prefix

**std imports have no prefix**: `import "strings"`, `import "math/big"`; `std/x` is an error; a
project dir named like a std module makes the import ambiguous (error).
Internally std modules keep the path `std/<name>` (natives, trust).

## honk lsp

**honk lsp** (2026-12-03, the simplification plan's last item, user's
call to build it now; clients chosen by the user: Claude Code and VS Code,
JetBrains left as it is): a language server over stdio (lsp/lsp.hk:
Content-Length framing, std's encoding/json with RawMessage params). A
module is checked (load.LoadModule + check.Check, write sets on: the
verdicts are honk check's) when a file is opened, saved, or changed to
the text on disk (an edit written, as Claude Code's are; not while
typing), and its errors are published as diagnostics. Answers come from an
index the checker builds after the check (check/lsp.hk `LspIndex`): every
name in the program's files (`syntax.Index`, renumber.hk's walk with ids
kept) with the position of what it names (`Info.Uses`/`Defs`/`Sels`, a
method call's `Info.Calls`, a field's struct declaration from the type
before the dot; a declaration names itself) and a hover text (the
symbol's type, a function's signature); definition, references (every
name with the same definition), hover, document and workspace symbols,
call hierarchy (a function runs from its declaration to the next one:
`FuncDecl` keeps no end; `NamePos` added). Not yet: unsaved buffers,
completion and implementations (VS Code keeps its own completion from
honk symbols). Tests: examples with an `lsp` file are sessions (one
message per line, `$DIR` the example's path) whose answers the runner
compares (examples/lsp_diagnostics, lsp_navigation). Claude Code: the
honk-lsp plugin of a marketplace in .claude/plugins (`.lsp.json`:
`${CLAUDE_PROJECT_DIR}/honk lsp`, HONKROOT the project).
Completed 2026-12-15 (user's call, the first of LSP / profiler /
benchmarks): **unsaved buffers** (`load.LoadModuleOverlay`: absolute path
→ text instead of the file; the server keeps didOpen/didChange texts and
checks on a change once no more input is waiting, `bufio.Reader.Buffered`,
or before answering a request; didClose goes back to the disk);
**completion** from the module's last good check (a half-typed line need
not parse): after `x.` the fields and methods of x's type (each index entry
carries its type's key; the nearest entry named x above the cursor), after
an import's name its exported members, else locals in scope, the module's
members, the file's imports, keywords, built-ins (check/symbols.hk's walk
made structured, `SymbolItems`, so honk symbols and the server share it);
**rename** (prepareRename, rename: every reference as a WorkspaceEdit;
refused for std's and required modules' names, keywords, non-names; to
reach every use, type names, struct literal keys and the declarations of
types and fields are entries now: `NamePos` on struct/enum/interface/type
declarations); **implementations** (the named types satisfying an
interface, by `Types.implements`, whole program); workspace symbols with
std after the project's. VS Code's own completion is off while the LSP is
on. Sessions: examples/lsp_editing, lsp_completion, lsp_rename.

## min and max built-ins; http.Client CheckRedirect

**min/max** (2026-12-16, user's call: found by the baseline programs,
apps/LOG.md): Go 1.21's built-ins. `min(x, y...)`, `max(x, y...)`, one
argument or more, all of one ordered type (integers, floats, runes,
strings, defined types over them) taken from the first typed argument;
untyped constants convert to it (a float constant with an integer type is
an error), all-untyped arguments default as constants do (i64, or f64
when one is a float). Each argument is evaluated once, left to right; the
first of equal values wins. Lowering (gbuiltins.hk `minMax`): integers and
runes `icmp` + `select` (signed or not by type), floats
`llvm.minimum/maximum` (Go's rules: a NaN wins, `min(-0, +0)` is -0),
strings `honk_str_cmp`, the chosen string counted once more (a call's
result is owned). Check: builtins.hk `minMax`. Not a constant expression
(Go's min of constants is one): `let X = min(1, 2)` at the top level is
refused as any call would be. Universe names, so locals named `min`/`max`
(common in std) still shadow them.

**http.Client CheckRedirect, Response.Request** (same day): Go's
`CheckRedirect func(Request, []Request) error` (req: the next request,
via: those sent, oldest first); an error stops Do with it (wrapped with
the hop's `Get "url"` context), `http.ErrUseLastResponse` returns the
redirect response itself with its Body unread; zero: the old rule (stop
after 10 redirects). `Response.Request` is a `*Request`, the request sent
for that response (the last hop's, with the jar's cookies).

## Symbolic links are not followed

**Symbolic links are not followed** (2026-12-28, a data-loss hole found
while completing std/os): `os.RemoveAll` removed what a link led to, and
`os.ReadDir`'s entries said a link to a directory was one, so
`filepath.WalkDir` left the tree (or never ended). Now as Go's:
`RemoveAll` starts from Lstat, `DirEntry.IsDir` is false for a link and
`DirEntry.Type` tells it (ModeSymlink; on Windows a junction too, where
Go says ModeIrregular). `honk get` clones with core.symlinks=false: a link
in a module becomes a file holding its target, so nothing outside a module
is hashed, compiled or copied; `honk mod vendor` leaves links out.
RemoveAll goes by path names: a directory swapped for a link by another
program while it runs can still mislead it (Go's openat walk is not done).
examples/os_links, scripts/deps-test.sh.

## The library, settled

**The library, settled** (2026-12-28, user's call: "I would like to fix the
library, so we can declare it settled"): every gap against Go's library is
filled or refused here, in steps; where Go's shape is awkward Honk has its
own. Templates wait for a design of Honk's.

- **slices** change the list they are given (`slices.Insert(mut xs, i, v)`,
  Delete, DeleteFunc, Replace, Compact, Rotate), where Go returns one to
  assign; `Sorted` takes the list, not an iterator. Refused: Clone
  (`clone(xs)`), Clip, All/Values/Backward
  (`for i, x in xs`, `for i in 0..n`).
- **os.Root** (2026-12-28): the files of one directory by names that cannot lead
  out of it, also while another program changes it: the path is walked a name at
  a time in Honk (std/os/root.hk), each step from an open directory
  (openat and the like; NtCreateFile on Windows), a link read and walked too.
  ReadDir gives FileInfos, already looked up, where os.ReadDir's entries look
  up again by path. Refused: Go's FS() (an interface over it), Link, Chown and
  Lchown. On WebAssembly std/internal/wasm/os.c has the calls by path.
- **os.RemoveAll** goes the same way now. It looked whether a name was a
  directory and then opened it by its path: a program that put a link there in
  between had it delete files elsewhere (129 times in 15 s when tried; Rust's
  CVE-2022-21658). "/", "." and ".." as the last name are errors.
  **Extract** of archive/tar and archive/zip too: with a directory it unpacks
  into swapped for a link again and again, it wrote outside 40,000 times in
  15 s, and now never.
- **Connections in two halves** (2026-12-28): `c.Split()` on net.Conn, tls.Conn
  and http.Conn gives a ReadHalf and a WriteHalf, one goroutine each; Go shares
  one Conn between goroutines, which an owned value cannot be. Each half has a
  descriptor of its own (dup), so the poller, which knows one waiter per
  descriptor, is as it was; TLS halves share what is sent behind a Mutex, for
  the reading one answers key updates. Dropping the WriteHalf ends what is sent;
  `Shutdown` on either ends the other's wait. It takes the Conn by `mut` and
  leaves it closed, as Hijack does: an interface's value cannot be moved out.
- **http.Response.Hijack** takes the connection after a 101 (Go gives a Body
  that can also be written). A 101's connection used to go back to the pool.
  **ReverseProxy** passes on any protocol a request upgrades to but `h2c`
  (requests on it would pass the proxy's rules unseen).
- **maps**: Merge (Go's Copy), Equal, EqualFunc, DeleteFunc, Values. Refused:
  Clone (`clone(m)`), Keys (`m.keys()`), Collect/Insert/All.
- **strings, bytes**: `Map` maps, `DeleteFunc` drops (Go: Map's negative
  result, which a rune cannot be). Refused: Title (Go calls it wrong itself).
- **os**: OpenFile, CreateTemp, MkdirTemp, Link, Symlink, Readlink, Truncate,
  Chtimes, Chown, Lchown, Getuid..., UserCacheDir, UserConfigDir;
  File.ReadAt, WriteAt, Sync, Truncate, Chmod, Stat (of the open file).
  The system calls are eight small natives giving a result or -errno
  (check/gos.hk); messages and kinds of errors are made in Honk
  (std/os/sys.hk). Refused: **Setenv, Unsetenv, Clearenv**: C's environment
  cannot be changed while another thread reads it (Rust 2024 makes set_var
  unsafe), and Honk has no global mutable state; a child's is
  `exec.Cmd.Env`. File.Fd stays, NewFile does not exist: a number is not
  a file one owns.
- **io, bufio**: refused: ReadWriter (one struct of two), ReadLine and
  ReadSlice (Go's own page sends to others), split functions of one's own
  (they hand out views of the buffer; a loop over ReadBytes does it),
  CopyBuffer, WriterTo/ReaderFrom (Copy is already in big pieces),
  UnreadRune (UnreadByte, Peek).
- **time**: `zones.Load("Europe/Rome")` (package time/zones) is Go's
  LoadLocation: with the system's data, else with its own copy (70 KB, only
  in programs that import it), so it works on Windows and in the browser. A
  Time stays a few numbers to copy: a loaded zone is a place in a table of
  the program that only grows. ZoneBounds says whether there is a start and
  an end, instead of a zero Time. Refused: AppendFormat (below), ParseError.
- **context**: a value is a text under a text (`WithValue(ctx, "user",
  "ada")`), not any under any: what a function needs is a parameter.
  `Cause`, `WithCancelCause`, `WithoutCancel`. Refused: TODO,
  WithDeadlineCause, WithTimeoutCause; AfterFunc
  (`thread.Spawn` of a function that waits on `ctx.Done()`).
- **Append...** (strconv, fmt, time, hex, base64, big): refused everywhere;
  `append(mut out, str(x))` is as short, and the text built is freed at once.
- **strconv**: QuoteToASCII, QuotedPrefix, CanBackquote. Refused: NumError
  (`errors.Is(err, strconv.ErrRange)`), UnquoteChar, complex numbers (the
  language has none).
- **unicode**: IsMark, IsSymbol, IsTitle, IsGraphic; scripts and categories
  by name in unicode/class (`class.Named("Greek", "Han")`, 40 KB apart).
  Refused: RangeTable, SpecialCase.
- **sort**: Search and Find; sorting is `slices.Sort`, `SortFunc`. Refused:
  Interface and all that takes it, Slice, SearchInts and the like's twins.
- **sync**: a Mutex owns what it guards, so there is no Unlock to forget;
  TryLock, `Once[T]` (Go's OnceValue), Map.GetOrSet/Take/Clear. Refused:
  Cond (a chan), Pool (a chan of buffers), WaitGroup.Go (`p.All`), Locker,
  sync/atomic (a Mutex, a chan). RWMutex: when somebody measures that it is
  missed.
- **flag**: Uint, `Strings` (a flag given many times), `Flags`. Refused: the
  package's own FlagSet (no global state), Var, Func, TextVar
  (read the text with GetString and convert it), output and exit policies
  (Parse returns the error).
- **fmt**: refused: Formatter, State, GoStringer (String() is the one way a
  type writes itself).
- **errors**: AsType is `errors.As[T]`.
- **math/rand** is Go's v2; Zipf makes its numbers with the Rand it is given.
  Refused: the package's own functions (`rand.Seeded()`), v1's names.
- **math/big**: Rat, and Int's Exp, Sqrt, GCD, ExtendedGCD, ModInverse,
  ModSqrt, ProbablyPrime, Bit, SetBit, FillBytes, Float64; MulRange,
  Binomial, Jacobi, Random. Operations return their result (Go: z.Add(x, y)
  into z). Refused: Bits/SetBits (the words inside), Scan, Format.
- **path/filepath**: IsLocal, EvalSymlinks, path.Match. Refused: Walk (Go
  calls it slower than WalkDir), Localize, HasPrefix.
- **os**: Expand, ExpandEnv. Refused: IsExist, IsNotExist, IsPermission
  (`errors.Is`), PathError and the like (the text names the file), Process
  and FindProcess (os/exec), File.Readdir (os.ReadDir), deadlines on files.
- **os/exec**: StdinPipe, StdoutPipe, StderrPipe (pipes of the system's,
  os.Pipe), CommandContext. Files a program opens are closed in the commands
  it starts, unless given to them. Refused: ExitError and Error (ExitCode(),
  the error's text), Cmd.Environ, WaitDelay.
- **net/http**: ServeContent (Range, Etag, conditions; compared with Go on
  60,000 requests), `EmbedServer` for embedded files, `Request.Context` (a
  field, for clients), `Body.Limit(n)` for MaxBytesReader, BasicAuth,
  `r.SameOrigin()` for CrossOriginProtection, Hijack (gives an http.Conn),
  `w.SetWriteDeadline`, `Client.Proxy`, CloseIdleConnections, all the
  status codes. Refused: Handler and HandlerFunc (a handler is a function),
  RoundTripper and Transport (the Client has their fields), FileSystem and
  Dir, DefaultClient and DefaultServeMux (no global state), TimeoutHandler
  (nothing can stop a handler; WriteTimeout and Request.Context),
  Server.Shutdown and Close (Server.Context), ConnState, Pusher, one-line
  handlers (NotFoundHandler, RedirectHandler), Header.Clone (`clone`).
  ParseForm is not needed: FormValue reads the body when asked.
- **net**: IP.IsPrivate, IsMulticast, IsGlobalUnicast..., Mask; ParseCIDR and
  `IPNet{ IP, Bits }`; ParseMAC (compared with Go). Refused: Go's masks as
  bytes (a network's length in bits), Dialer, ListenConfig and Resolver
  (DialTimeout, Listen), the types per protocol (TCPAddr, TCPConn, UnixConn:
  addresses are texts, and Conn is one type), Pipe (Listen on 127.0.0.1:0),
  the error types (`errors.Is`, the error's text).
- **log/slog**: a value and its name are one argument, `slog.KV("path", p)`,
  of any type and checked when compiled (Go's loose "path", p, goes wrong as
  the program runs: !BADKEY). Text and JSON in Go's forms, but a duration is
  "1.5ms" in both and times keep their nanoseconds. Refused: Handler (the
  Logger writes to any io.Writer), Default and SetDefault (no global state),
  LogValuer, Record, the typed attributes (KV is generic), ReplaceAttr.
- **testing**: `t.Parallel` for whole tests, `t.Go(name, f)` for the parts of
  one (Go's Parallel in a subtest runs it after its parent returned: here it
  would outlive what it borrows), `t.Wait`, `t.Short`, `b.Run`, b.Fatal and
  the rest of T's in B and F, `b.ReportMetric`, `honk test -benchmem`.
  -run and -bench take texts, with | ^ $ and / for parts (Go: a regular
  expression each). Refused: Setenv and Chdir (one per program, and tests
  run together), TB, TestMain, B.Loop (`for _ in 0..b.N` is the loop),
  RunParallel, Context (context.WithCancel and Cleanup), testing/quick and the
  others: see below.
- **encoding/base64, base32, hex**: NewEncoder and NewDecoder (their type is
  one, internal/textcode's; Finish gives the writer back), NewEncoding for
  other alphabets, base32. Refused: another padding letter than =,
  AppendEncode and Encode into a slice, hex.Dumper (`hex.Dump`).
- **mime/quotedprintable**: Encode and Decode of a whole text (a mail's part
  is in memory). Go's Writer loses a line end that follows \r and an escaped
  byte; its base32 takes more = than belong: neither is copied.
- **archive/tar, archive/zip**: Next and Read as Go's tar, for zip a list
  (Files, OpenFile, ReadFile); a Writer of one shape for both
  (WriteHeader, Write, AddDir, Close, Finish). Extract, which Go leaves to
  everyone to write, and most get wrong once: never outside the directory,
  not through links either (Into in internal/unpack). Refused: sparse files
  (an error), xattrs, owners set, choosing the format, RegisterCompressor.
- **tar.Pack(dir, file)** and **tar.Unpack(file, dir)** (2026-12-28, user's call):
  a Writer owns the gzip writer under it, so packing a .tar.gz by hand meant
  taking it back to close it, and forgetting that left a cut file. Unpack tells
  the compression from the contents, and reads on after tar's end mark: a cut
  .tar.gz used to unpack without an error, as it does with Go's packages.
- **A pool's idle threads leave** (2026-12-29): one with nothing to do for a
  second ends, and work that comes later starts one again. Nothing counts who
  still holds a Pool (it is a number), so until then the threads of a pool
  nobody used any more stayed for ever: 300 pools of 4 were 1,200 threads
  (proof/tla/Pool.tla Leave, Job.tla Go).
- **The byte orders' 4 and 8 byte reads and writes** are one access each
  (natives of std/encoding/binary, after the index that checks the range):
  written as bytes, LLVM split them again where the caller took them apart.
- **CRC-32 (IEEE)** (its 8 KB table is a constant, never in a Digest) takes 64 bytes a step with PCLMULQDQ on x86-64
  (crc32_amd64.hk), 8 by tables elsewhere and for the other polynomials.
- **flate.Writer.Reset** gives the last stream's io.Writer back (Go's gives
  nothing: there the caller still has it).
- **A map loop's key looked up in another map** is looked for at the loop's
  own place there first (`honk_map_find_near`; check/gexpr.hk nearIndex): two
  maps filled alike are read in order, not by hash. maps.Equal of 500,000
  entries 9.5 -> 0.95 ms.
- **A text made in its own buffer** (textcode.Text, Known): an encoder leaves
  16 bytes free before what it writes, where a string's count goes, and
  nothing is copied at the end.
- **io.ReadAll and bytes.Buffer.ReadFrom** read into the result, sized by the
  reader's Len() when it has one.
- **crypto/ed25519, rsa.GenerateKey, OAEP, x509.CreateCertificate and
  CreateCertificateRequest, tls.NewCertificate**: a request is read as a
  template for the certificate; MaxPathLen 0 is none and -1 any, as when
  parsed; keys of the authority that are not its certificate's are refused.
  Refused: PKCS #1 v1.5 encryption, RSA keys under 2048 bits, Ed25519ph and
  ctx, revocation lists.
- **text/tabwriter**: as Go's, on whole texts at Flush. Refused: \v and \f
  as separators, FilterHTML and StripEscape.
- **net/mail, net/smtp**: a message is a struct (To, Subject, Text, HTML,
  Files) that Bytes writes and Parse reads, which Go leaves to others;
  Send takes all of To, Cc and Bcc. TLS or an error (Plain allows less), a
  password never without it but to this computer, nothing in a field can add
  a header. mime.EncodeHeader and DecodeHeader are Go's word encoder and
  decoder. Refused: a client of single commands, CRAM-MD5, other charsets
  than UTF-8 and ISO-8859-1.
- **DNS**: LookupMX, TXT, NS, SRV, CNAME, Addr, of the system's servers or a
  net.Resolver's; net.ErrNotFound. Names without the last dot (Go keeps it).
  Refused: search domains, a cache, DNSSEC, other names than ASCII.
- **net.Interfaces**: addresses are in the Interface (Go asks again for
  each). Refused: the MTU, InterfaceAddrs and ByName (a loop).
- **net.ListenMulticastUDP** takes an interface's number. Zones of IPv6
  addresses (fe80::1%eth0) are not there yet: docs/limits.md.
- **crypto**: cipher's NewCTR and NewCBC (a CBC does both ways, whole blocks
  in place; Pad and Unpad beside it), pbkdf2, sha3 with SHAKE, SHA-512/256.
  Refused: CFB and OFB (Go deprecates them), DES, RC4, MD4 and the other
  broken ones, cipher.StreamReader. PBKDF2 of SHA-1, SHA-256 and SHA-512
  copies the two states of the key instead of making them again: a hash whose
  type is known has SumInto, which takes no memory.
- **uuid**: New (random), NewV7 (in order of time), Parse. Refused: versions
  1, 3 and 5.
- **html** follows the browsers' standard where Go does not (`&#9` at the end,
  `&#x;`). No parser and no templates.
- **compress/bzip2** reads only, as Go's. **hash/crc64** as Go's. Refused:
  none (lzw came later, below).
- **json, xml**: SyntaxError has the offset or the line, found with errors.As.
- **log, slog**: refused: the file and line of the caller (Llongfile,
  Lshortfile, AddSource): a function does not know who called it.
- **math**: refused: the Bessel functions.
- **net/http/httputil**: `ReverseProxy(target)` is a handler, with
  `ReverseProxyWith` for a client and a change of the request. It always says
  who asked in X-Forwarded-For, -Host and -Proto and drops what the client
  wrote there (Go's older Director keeps it). `ResponseWriter.Abort` ends a
  response that cannot be finished (Go: a panic with ErrAbortHandler).
- **filepath.CopyDir** (Go's os.CopyFS), **os.DevNull**, **crypto/rand.IntN**,
  binary.ReadUvarint and ReadVarint, PipeReader.CloseWithError. Refused:
  os.ErrInvalid, ErrProcessDone.
- **SQLite** is a package on C functions (examples/sqlite), not in the
  library: it needs the system's libsqlite3 (`link sqlite3`) and a module the
  project trusts. `sqlite.Query[Item](mut db, "select ...", args...)` gives
  structs, whose fields and columns must be the same; a null needs a
  `sqlite.Null`.
- **database/sql** (2026-12-31, user's call; refused before): a pool of
  connections, `sql.Query[Item](db, ...)` and `One` into structs, `db.Tx(f)`.
  A driver (database/sql/driver) is a function that makes connections, and a
  connection an interface of six methods with one statement at a time; Go has
  some twenty optional interfaces. Different: no Scan into loose variables, a
  Tx cannot be forgotten (f's end is its end), a connection that Rows hold goes
  back when they are dropped, at most 32 at once if nothing is said (Go: no
  limit). Refused: Stmt (a driver may keep statements itself), contexts in each
  call (a driver has its time limits), named arguments, several result sets.
  examples/sqlite has a driver.
- **net/netip** as Go's, but `::%eth0` is unspecified there too (Go says a
  global address: a filter that keeps requests from the computer itself would
  let it through). **os/user** reads /etc/passwd and /etc/group, then asks getent
  (id on a Mac) for a network's users; on Windows there is only Current.
- **io/fs**: an FS has three methods, Open, Stat and ReadDir, where Go has one
  and seven optional interfaces beside it; Open gives an io.Reader. There are
  trees of a directory (`fs.Dir(root)`, by os.Root: nothing leads out of it), of
  the program's files (`fs.Embedded`), of an archive (`zip.Reader.FS`) and of
  memory (`fs.Memory`, Go's fstest.MapFS); `http.FileServerFS` serves any.
  fstest.Check is Go's TestFS. ReadDir gives FileInfos (Go: DirEntries, which
  one then asks). **testing/synctest** is `t.FakeTime`.
- **net/textproto**: a Reader and a Conn (Go: five types), each thing read of at
  most Max bytes, a line to send without a line's end in it. **text/scanner**
  cuts a string, not a stream; tokens carry their error; what counts as space is
  a text (Go: a mask of bits); an unfinished string does
  not take the line's end with it. **index/suffixarray**: SA-IS, texts below 2 GB;
  no regular expressions, no saved index. **log/syslog**: control characters go as
  #012, so that no message can look like two (Go sends them); datagrams on Unix
  sockets (`net.ListenUnixgram`) are new for it. **expvar**: a Vars one
  makes (there are no global ones), without Go's cmdline, which may hold a
  password, and memstats. **testing/quick**: one parameter (a struct for
  several), small values first. **testing/iotest**: CheckReader is TestReader.
  Refused: testing/slogtest (slog has no handlers to test: a Logger writes to an
  io.Writer).
- **math/cmplx**: a struct Complex with methods (the language has no complex
  numbers), by Kahan's formulas. **container/list**: elements live in the list
  and a handle names one, so one of another list, or removed, is caught.
  **container/ring** holds its values in a slice. **encoding/ascii85**: whole
  texts, no streams.
- **big.Float** rounds to the nearest, a tie to the even one, and nothing
  else; an operation's precision is the larger of its operands'. No
  infinities, no negative zero, no Accuracy (dividing by zero panics, as an
  Int's). `Text('g', -1)` is always read back as the same number, where Go's
  loses powers of two. Refused: rounding modes, 'b', 'p' and 'x' formats.
- **mime/multipart** reads as archive/tar does: NextPart goes to a part, the
  Reader's Read gives its data, so an upload of any size passes through
  (http.Request.MultipartReader); `ReadForm(limit)` keeps a form in memory.
  A body cut in a part's header is an error too, where Go says EOF.
- **csv.Writer.Flush** gives its error (Go: a second call, Error).
- **image** (2026-12-31, user's call: full support, nothing lost): one struct
  whose Format says what its bytes are (Gray, Gray16, RGBA, RGBA16, Paletted,
  CMYK), where Go has a type for each behind an interface and x/image the rest.
  A picture keeps its file's form; `To` gives it in another. png, jpeg, gif,
  webp, bmp and tiff read and write, moving pictures are an image.Animation,
  and what a file says of its picture (resolution, color profile, which way up)
  is an image.Info. `image.Decode` does not exist: Go's asks what the program
  has imported, which is state for the whole program. A size is looked at
  before memory is taken for it.
- **image/draw** scales, cuts and turns; **image/vector** fills and strokes
  paths with smooth edges, **image/font** gives letters as such paths, and
  **image/svg** (all of SVG 1.1 that does not move) is made of the two. They are
  apart so that other programs that draw can use them.
- **png.EncodeLevel** takes the compression's level; Encode is Go's default.
  BestSpeed has a packer of its own (flate/squeeze.hk: runs and letter counts
  only), five times faster and a sixth larger. **webp.EncodeFast** likewise,
  beside Encode, which gives the smallest file.
- **compress/lzw** has GIF's and PDF's order of bits and TIFF's early change of
  size, which Go keeps in x/image.
- **crypto/mlkem** (2026-12-31): one Key type for both sizes (768 and 1024), where
  Go has a pair of types for each; no ML-KEM-512, as in Go. **crypto/mldsa**:
  Sign(message, context) always takes randomness (the standard's hedged way), so a
  fault in the machine does not give the key away; the message's digest made
  elsewhere (external mu) is refused until somebody needs it. Both are judged by
  Go's packages on thousands of keys, and hash four times at once with AVX2
  (scripts/sha3_asm.py makes the assembly).
- **crypto/hpke**: the algorithms are enums, so one that does not exist cannot be
  asked for. Refused: P-521, ML-KEM-512, TurboSHAKE, and the modes with a shared
  key or a sender's key (RFC 9180's base mode is what TLS, MLS and OHTTP use).
- **net/rpc, net/rpc/jsonrpc**: typed functions registered by name
  (`s.Handle("Arith.Add", add)`), where Go looks up the methods of a value as the
  program runs; a program in Go on the other side does not notice. A connection
  does one call at a time: for several at once, several connections.
- **net/http/cgi, net/http/fcgi**: a handler is the server's own kind. CGI refuses
  a body without a length, drops header names with `_` and `Proxy` (what
  httpoxy used), and does not redirect inside the server. FastCGI is the
  responder's role, one request at a time a connection, as nginx and Apache send
  them; `fcgi.Env(r, name)` is what the web server says.
- **net/http/httptrace** is `http.Client.Trace`, a function called with each step:
  Go puts a struct of sixteen functions into a context. **time/tzdata** is
  time/zones, which has the data.
- **encoding/json/jsontext**: tokens and values of a stream of JSON, strict: `01`
  and `1e4+0` are refused at the first wrong byte, repeated names are refused unless AllowDuplicateNames is set.
  Refused: AllowInvalidUTF8 and the other ways to be less strict.
- **Left out of Go's library for good**: runtime, unsafe, plugin, debug/*, reflect as the program runs (std/reflect works while compiling), go/* and cmd's packages (they are about Go itself);
  crypto/des, rc4 and dsa (broken); net/http/pprof
  (HONK_CPUPROFILE), runtime/trace, unique, weak, iter, arena, structs (they serve
  a garbage collector, or the language has it). text/template and html/template
  wait for the user's call.
- **docs/api.txt** has every exported declaration; the suite fails when one
  changes, until somebody runs it with -update: from then on it is a
  decision, not an accident.

## honk race (2027-01-01)

Data races do not compile; results that depend on who goes first do. `honk
race dir` (user's call: a settled command, not a flag of test) builds the
program so that one goroutine runs at a time and the next is drawn from a
number at each point where goroutines can see each other: channels, rc (and so
sync), output, starts, sleeps. Between two such points nothing another goroutine
does can be seen, as there are no data races: so these orders are all there
are. The same number is the same run.

- The scheduler stays; check/race.hk edits its IR when building for race
  (an edit that finds its line gone is an error): goroutines take turns
  (proof/tla/Race.tla), pools get a thread for each that waits for its turn.
  Ordinary builds have none of it.
- Time is the run's own: it moves when everybody waits. In one order of four a
  sleep of up to 200 ms may end early: sleeping instead of waiting is the
  commonest race there is.
- `-every` goes through the choices as a tree, and can say there are no others.
- An order run twice that prints two things (random numbers, the network)
  turns the comparison of outputs off, and the report says so.
- A loop without such a point is asked to give way after 100 ms of real time:
  the one thing a number does not fix (with the network and other processes).
- The library is held to it (user: "i want the honk stdlib to be thread safe"):
  scripts/race.sh runs the tests of every std package that uses goroutines in 40
  orders, in the full gate; the guide lists the types made to be shared, each
  with a test that shares it. Its first catch was expvar's Int and Float, on an
  rc where a Mutex was needed, before 0.7.3 went out.
- Refused: `-race` as another name of `-sanitize thread` (that looks for data
  races in the runtime and std's trusted parts, which is another question); a
  promise that no race is left without -every.

## Small programs on boards (2026-12-30)

On the 32-bit chips the text of fmt.Print, Println, Printf and Sprintf is made
by the compiler in place (check/gtext.hk) when the format is written in the
call and the arguments are strings, bools, whole numbers, runes or decimals
with `%f`; std/fmt/small.hk has the little it calls. Anything else goes to fmt
as before, and the text is the same (examples/print_verbs). Only there: on a
PC a program with many prints grew by 6%. With `-panic=short` a view out of
its bounds is a code too, with its three numbers, and whole numbers become
text without a 64-bit division (1 KB of code). A blink on the Pico went from 8 to 6
KB, one with Printf from 17 to 8. Refused: a second, smaller fmt to choose.

**p.Try** no longer leaks the message of the panic it catches: `panic(text)`
drops its text as any other temporary once the panic has its copy.

**A sleep of every goroutine** on a board lets interrupts in: the scheduler
slept with its lock held, which masks them, so a Pico with goroutines in a
long `time.Sleep` did not answer USB, nor any pin. Now it sleeps 100
microseconds at a time without the lock and looks again: what an interrupt
wakes runs within that time.

**`platform pico noserial`** in honk.mod is the board without its serial
port: its usb_noserial.hk in usb.hk's place (the Pico and the WeAct board; a
blink is 2 KB). In honk.mod and not a flag, so that build, run, check and
the editor agree; never the default, as panics are not seen.

**A board is its chip and a few lines.** std/chip/<chip> has a chip's pins,
buses, clock, serial port, start code and linker script, std/chip/common the
allocator, std/board/<board> only what is the board's own: its light, its
name, its display. The three are one module, `machine` to a program
(load/boards.hk lists the boards). Refused: chips as modules a board imports,
which would need a way to hand their types on.
