/-
`honk check -verify`'s second opinion (phase 3, step 2).

The compiler writes each function its ownership checker (check/own.hk)
accepted as a list of ownership events (check/verify.hk: uses, moves,
changes, assignments, borrows, a call's arguments, branches, loops,
closures); this file reads them and judges each function again with the
rules of the proven fragments: moves and drop flags (fragments 1, 2),
the lock rule for borrows with flow-sensitive invalidation and loops at
a fixed point (3, 4), partial moves (8), nested places and element
writes (9), a call's borrows (rule 6). A function own.hk accepted and
this checker refuses is a hole in own.hk, or a gap here.

This checker is not yet proven against a machine: that is step 3 (one
Core machine joining fragments 4, 8, 9 and 10). Until then it is an
independent implementation of the same rules, written from the
fragments' checkers rather than from own.hk's code.
-/
namespace Honk.Verify

/-- a symbol: its id and kind, o (an owned local of a move type), r (a
borrow), c (anything else: copies, function values that own nothing) -/
structure Sym where
  id : Int
  kind : Char
  deriving BEq, Inhabited, Repr

/-- a place's path below its root: fields (an enum payload's are its
variant, then the field's index), constant indexes by value, any index,
and the step through a box -/
inductive Seg where
  | fld (name : String)
  | ix (n : Nat)
  | star
  /-- a range of elements (`[*:]`, xs[lo:hi]): any index, and an index
  after it picks one of these (`norm`) -/
  | rng
  | deref
  /-- an index a check at run time tells apart from the other members of
  its group (a call's arguments: distinct.hk); any index to the rest -/
  | chk (g n : Nat)
  /-- a range told apart so (`[#g:n:]`) -/
  | rchk (g n : Nat)
  /-- somewhere inside (a borrowing call's result: a field or element of
  its source, not known which): only holders' entries use it -/
  | inside
  /-- somewhere inside too, but the same place each time: what the
  evaluation number n of a borrowing call (or a part of its result) names
  (`.?n`, own.hk's insideOf). Two parts of it are told apart; to anything
  else it may be any place below -/
  | part (n : Nat)
  deriving DecidableEq, Repr, Inhabited

abbrev Path := List Seg

inductive Ev where
  | use (s : Sym) (p : Path) (pos : String)
  | move (s : Sym) (p : Path) (df : Bool) (pos : String)
  | change (s : Sym) (p : Path) (pos : String)
  | assign (s : Sym) (p : Path) (pos : String)
  | let_ (s : Sym) (pos : String)
  | borrow (b s : Sym) (p : Path) (pos : String)
  | bad (why : String) (pos : String)
  | capmove (s : Sym) (pos : String)
  | capchange (self : Option Sym) (ss : List Sym) (pos : String)
  /-- an argument borrowed by the call: its index (r: the receiver), and
  whether it is a view -/
  | arg (isMut : Bool) (s : Sym) (p : Path) (idx : String) (view : Bool) (pos : String)
  /-- `let t = mut s`: what t does to s is not followed (s may grow) -/
  | mutborrow (s : Sym) (pos : String)
  | argown (s : Sym) (p : Path) (pos : String)
  | argownlit (ss : List Sym) (pos : String)
  | argclo (caps : List (Bool × Sym)) (pos : String)
  /-- a call: its callee (a function's id, i<k> an interface method, b:name
  a built-in, v a function value), its arguments' events -/
  | call (callee : String) (body : List Ev) (pos : String)
  | block (body : List Ev)
  | ite (a b : List Ev) (pos : String)
  | loop (label : String) (hasCond : Bool) (cond body post : List Ev) (pos : String)
  | choice (arms : List (List Ev)) (pos : String)
  /-- a closure's body: what it captures, and what of that it changes -/
  | fnlit (caps : List Sym) (muts : List Sym) (body : List Ev)
  | brk (label : String) (pos : String)
  | cont (label : String) (pos : String)
  | ret (pos : String)
  /-- a borrowed result returned (Phase 2): the place returned, and the
  places of the parameters it may borrow from (its sources) -/
  | retborrow (s : Sym) (p : Path) (srcs : List (Int × Path)) (pos : String)
  /-- holders (values holding borrows: `&T` locals, `[]&T`, borrowing
  structs): h now holds a borrow of s's place p -/
  | hold (h s : Sym) (p : Path) (pos : String)
  /-- h now holds whatever g holds -/
  | holds (h g : Sym) (pos : String)
  /-- h is set whole: what it held is gone (on this path) -/
  | hnew (h : Sym) (pos : String)
  /-- h is used: everything it holds must still be there -/
  | huse (h : Sym) (pos : String)
  /-- x ends (the end of its block, or a jump out of it): what holders
  hold of it is gone -/
  | dies (x : Sym) (pos : String)
  /-- parameter holder h now holds a borrow of s's place p, which must lie
  in a parameter (ps: the caller knows only those) -/
  | holdp (h s : Sym) (p : Path) (ps : List Int) (pos : String)
  /-- holder h is returned: everything it holds lies inside a source -/
  | rethold (h : Sym) (srcs : List (Int × Path)) (pos : String)
  /-- a mut argument to a callee that changes only ws of it (its write
  set, paths below p): `arg mut` with the kill below each -/
  | argw (s : Sym) (p : Path) (idx : String) (view : Bool) (ws : List Path) (pos : String)
  deriving Inhabited

structure Fn where
  id : String
  header : String
  /-- a parameter, its index (r: the receiver), whether it may grow or be
  replaced (a slice, or an interface replaced whole) -/
  params : List (Sym × String × Bool)
  body : List Ev
  /-- each mut parameter's write set (paths it may change; [] all of it),
  when known -/
  writes : List (Int × List Path) := []
  /-- its read interface parameters (sym id, k<index>), for the keep summary -/
  iparams : List (Int × String) := []

/-- what no body shows: std natives' []T parameters (they may grow), and
the methods implementing an interface method -/
structure Facts where
  natives : List (String × List String) := []
  impls : List (String × String) := []
  /-- functions used as values, with their interface parameters (which
  such a function must not replace: its callers are unknown) -/
  values : List (String × List String) := []
  /-- functions written as `pending` (forms the verifier does not judge
  yet: own.hk's verdict stands), with their headers -/
  pending : List String := []
  /-- each function's sources (`srcs fid idx=path...`): the parameters its
  borrowed results may point into; VerifyLink.lean links calls to them -/
  srcs : List (String × List (String × Path)) := []
  /-- functions with no body here (natives, C functions, match type
  templates reached only through archetypes): a call of one links to
  nothing -/
  externs : List String := []

/-! ## Reading the IR -/

def parseSym (t : String) : Sym :=
  let cs := t.toList
  { id := (String.ofList (cs.take (cs.length - 1))).toInt!, kind := cs.getLast?.getD 'c' }

/-- a path as the compiler writes it: `.f`, `[3]`, `[*]`, `.*` -/
def parsePath0 (t : String) : Path := Id.run do
  if t == "-" then return []
  let mut toks : List String := []
  let mut cur := ""
  for c in t.toList do
    if (c == '.' || c == '[') && cur != "" then
      toks := toks ++ [cur]
      cur := ""
    cur := cur.push c
  if cur != "" then toks := toks ++ [cur]
  toks.map fun tk =>
    if tk == ".*" then .deref
    else if tk.startsWith ".?" then
      match (tk.drop 2).toString.toNat? with
      | some n => .part n
      | none => .inside
    else if tk == "[*]" then .star
    else if tk == "[*:]" then .rng
    else if tk.startsWith "[#" then
      match ((tk.drop 2).toString.takeWhile (· != ']')).toString.splitOn ":" with
      | [g, n] => match g.toNat?, n.toNat? with
        | some g, some n => .chk g n
        | _, _ => .star
      | [g, n, ""] => match g.toNat?, n.toNat? with
        | some g, some n => .rchk g n
        | _, _ => .rng
      | _ => .star
    else if tk.startsWith "[" then
      match ((tk.drop 1).toString.takeWhile (· != ']')).toString.toNat? with
      | some n => .ix n
      | none => .star
    else .fld (tk.drop 1).toString

def Seg.isIndex : Seg → Bool
  | .ix _ | .star | .rng | .chk _ _ | .rchk _ _ => true
  | _ => false

def Seg.isPart : Seg → Bool
  | .part _ => true
  | _ => false

def Seg.isRange : Seg → Bool
  | .rng | .rchk _ _ => true
  | _ => false

/-- some element of a range -/
def Seg.elem : Seg → Seg
  | .rng => .star
  | .rchk g n => .chk g n
  | s => s

/-- an element of a range is an element of what the range is of: the index
after a range adds nothing (xs[1:3][0].v is xs[*].v, xs[1:3][0:1] a range
of xs); r: the range just before, if any -/
def normR : Option Seg → Path → Path
  | r, [] => r.toList
  | none, s :: t => if s.isRange then normR (some s) t else s :: normR none t
  | some r, s :: t =>
    if s.isRange then normR (some r) t
    else if s.isIndex then r.elem :: normR none t
    else r :: s :: normR none t

def norm (p : Path) : Path := normR none p

/-- the place q below p; a range at p's end takes q's first index -/
def join (p q : Path) : Path :=
  match q with
  | [] => p
  | _ => if p.any Seg.isRange then norm (p ++ q) else p ++ q

@[simp] theorem join_nil (p : Path) : join p [] = p := rfl

def parsePath (t : String) : Path := norm (parsePath0 t)

/-- a source of a borrowed result: `<sym id>=<path>` -/
def parseSrc (t : String) : Int × Path :=
  match t.splitOn "=" with
  | [i, p] => (i.toInt!, parsePath p)
  | _ => (0, [])

/-- the position token (the last, starting with @), without the @ -/
def posOf (ts : List String) : String :=
  match ts.reverse.find? (·.startsWith "@") with
  | some p => (p.drop 1).toString
  | none => "?"

/-- a line without its position (`@..`) and its closure's id (`#..`, for
checkClosures, VerifyLink.lean) -/
def noPos (ts : List String) : List String := ts.filter fun t => !t.startsWith "@" && !t.startsWith "#"

/-- argclo's block: its `cap` lines -/
def parseCaps (ls : List (List String)) : Except String (List (Bool × Sym) × List (List String)) :=
  match ls with
  | ["{"] :: rest =>
    let rec go (ls : List (List String)) (acc : List (Bool × Sym)) : Except String (List (Bool × Sym) × List (List String)) :=
      match ls with
      | ["}"] :: rest => .ok (acc.reverse, rest)
      | ["cap", m, s] :: rest => go rest ((m == "mut", parseSym s) :: acc)
      | l :: _ => .error s!"expected a cap line, got {" ".intercalate l}"
      | [] => .error "argclo is not closed"
    go rest []
  | _ => .error "expected argclo's block"

/-- A value's flow (absolute memory safety plan A3): where it goes (`own`,
an owned slot; `thread`, another thread) and what it is (`owned`, `copy`,
`borrow`, `holder` of borrows), as check/verify.hk reads them off the
types. A borrow, or a value holding borrows, reaching an owned slot would
be freed twice (the slot drops it, so does its owner), and reaching
another thread would be shared with the thread that lent it: refused. Any
other flow changes nothing; a kind not listed here is refused, so the
writer cannot report a flow this rule does not know. -/
def flowEv (dst src pos : String) : Ev :=
  let dsts := ["own", "thread"]
  let srcs := ["owned", "copy", "borrow", "holder"]
  if !(dsts.contains dst) || !(srcs.contains src) then .bad s!"flow-{dst}-{src}" pos
  else if src == "borrow" || src == "holder" then .bad s!"{src}-into-{dst}" pos
  else .block []

mutual
  /-- a block: "{", events, "}"; returns the events and the lines left -/
  partial def parseBlock (ls : List (List String)) : Except String (List Ev × List (List String)) :=
    match ls with
    | ["{"] :: rest => parseEvs rest []
    | l :: _ => .error s!"expected a block, got {" ".intercalate l}"
    | [] => .error "expected a block, got the end"

  partial def parseEvs (ls : List (List String)) (acc : List Ev) : Except String (List Ev × List (List String)) :=
    match ls with
    | ["}"] :: rest => .ok (acc.reverse, rest)
    | ("callsrc" :: _) :: rest => parseEvs rest acc -- for the link check (VerifyLink.lean)
    | [] => .error "a block is not closed"
    | l :: rest => do
      let (e, rest') ← parseEv l rest
      parseEvs rest' (e :: acc)

  partial def parseEv (l : List String) (rest : List (List String)) : Except String (Ev × List (List String)) :=
    let pos := posOf l
    match noPos l with
    | ["use", s, p] => .ok (.use (parseSym s) (parsePath p) pos, rest)
    | ["move", s, p, df] => .ok (.move (parseSym s) (parsePath p) (df == "1") pos, rest)
    | ["change", s, p] => .ok (.change (parseSym s) (parsePath p) pos, rest)
    | ["assign", s, p] => .ok (.assign (parseSym s) (parsePath p) pos, rest)
    | ["let", s] => .ok (.let_ (parseSym s) pos, rest)
    | ["borrow", b, s, p] => .ok (.borrow (parseSym b) (parseSym s) (parsePath p) pos, rest)
    | ["bad", w] => .ok (.bad w pos, rest)
    | ["flow", d, src] => .ok (flowEv d src pos, rest)
    | ["capmove", s] => .ok (.capmove (parseSym s) pos, rest)
    | "capchange" :: self :: ss =>
      .ok (.capchange (if self == "-" then none else some (parseSym self)) (ss.map parseSym) pos, rest)
    | ["arg", m, s, p, i, v] => .ok (.arg (m == "mut") (parseSym s) (parsePath p) i (v == "view") pos, rest)
    | ["mutborrow", s] => .ok (.mutborrow (parseSym s) pos, rest)
    | "retborrow" :: s :: p :: srcs =>
      .ok (.retborrow (parseSym s) (parsePath p) (srcs.map parseSrc) pos, rest)
    | ["hold", h, s, p] => .ok (.hold (parseSym h) (parseSym s) (parsePath p) pos, rest)
    | ["holds", h, g] => .ok (.holds (parseSym h) (parseSym g) pos, rest)
    | ["hnew", h] => .ok (.hnew (parseSym h) pos, rest)
    | ["huse", h] => .ok (.huse (parseSym h) pos, rest)
    | ["dies", x] => .ok (.dies (parseSym x) pos, rest)
    | "holdp" :: h :: s :: p :: ps => .ok (.holdp (parseSym h) (parseSym s) (parsePath p) (ps.map String.toInt!) pos, rest)
    | "rethold" :: h :: srcs => .ok (.rethold (parseSym h) (srcs.map parseSrc) pos, rest)
    | "argw" :: s :: p :: i :: v :: ws => .ok (.argw (parseSym s) (parsePath p) i (v == "view") (ws.map parsePath) pos, rest)
    | ["argown", s, p] => .ok (.argown (parseSym s) (parsePath p) pos, rest)
    | "argownlit" :: ss => .ok (.argownlit (ss.map parseSym) pos, rest)
    | ["argclo"] => do
      let (cs, rest') ← parseCaps rest
      .ok (.argclo cs pos, rest')
    | ["call", callee] => do
      let (b, rest') ← parseBlock rest
      .ok (.call callee b pos, rest')
    | ["block"] => do
      let (b, rest') ← parseBlock rest
      .ok (.block b, rest')
    | ["if"] => do
      let (a, r1) ← parseBlock rest
      let (b, r2) ← parseBlock r1
      .ok (.ite a b pos, r2)
    | ["loop", lab, h] => do
      let (c, r1) ← parseBlock rest
      let (b, r2) ← parseBlock r1
      let (p, r3) ← parseBlock r2
      .ok (.loop lab (h == "1") c b p pos, r3)
    | ["choice", n] => do
      let mut arms : List (List Ev) := []
      let mut r := rest
      for _ in [0:n.toNat!] do
        let (a, r') ← parseBlock r
        arms := arms ++ [a]
        r := r'
      .ok (.choice arms pos, r)
    | "fnlit" :: ws => do
      let (b, r1) ← parseBlock rest
      let caps := ws.takeWhile (· != "|")
      let muts := (ws.dropWhile (· != "|")).drop 1
      .ok (.fnlit (caps.map parseSym) (muts.map parseSym) b, r1)
    | ["break", lab] => .ok (.brk lab pos, rest)
    | ["continue", lab] => .ok (.cont lab pos, rest)
    | ["return"] => .ok (.ret pos, rest)
    | _ => .error s!"unknown event: {" ".intercalate l}"
end


/-- `idx=path` of a srcs or callsrc line -/
def parseSrcIdx (t : String) : String × Path :=
  match t.splitOn "=" with
  | [i, p] => (i, parsePath p)
  | _ => (t, [])

/-- the functions of an IR file, and its facts -/
partial def parseFns (ls : List (List String)) (acc : List Fn) (facts : Facts := {}) : Except String (List Fn × Facts) :=
  match ls with
  | [] => .ok (acc.reverse, facts)
  | ("native" :: f :: idxs) :: rest => parseFns rest acc { facts with natives := (f, idxs) :: facts.natives }
  | ["impl", ik, f] :: rest => parseFns rest acc { facts with impls := (ik, f) :: facts.impls }
  | ["extern", f] :: rest => parseFns rest acc { facts with externs := f :: facts.externs }
  | ("srcs" :: f :: ss) :: rest => parseFns rest acc { facts with srcs := (f, ss.map parseSrcIdx) :: facts.srcs }
  | ("value" :: f :: idxs) :: rest => parseFns rest acc { facts with values := (f, idxs) :: facts.values }
  | ("pending" :: _ :: h) :: rest => parseFns rest acc { facts with pending := " ".intercalate h :: facts.pending }
  | ("fn" :: fid :: h) :: rest => do
    let ps := rest.takeWhile (fun l => l.head? == some "param")
    let rest1 := rest.drop ps.length
    let rec body (ls : List (List String)) (acc : List Ev) : Except String (List Ev × List (List String)) :=
      match ls with
      | ["end"] :: r => .ok (acc.reverse, r)
      | [] => .error "a function is not ended"
      | l :: r => do
        let (e, r') ← parseEv l r
        body r' (e :: acc)
    let (b, rest2) ← body rest1 []
    let params := ps.map fun l => (parseSym (l.getD 1 "0c"), l.getD 2 "r", (l.getD 3 "-").startsWith "s")
    let iparams := ps.filterMap fun l =>
      if ((l.getD 3 "-").toList.contains 'i') then some ((parseSym (l.getD 1 "0c")).id, "k" ++ l.getD 2 "r") else none
    let writes := ps.filterMap fun l =>
      if l.getD 4 "" == "w" then some ((parseSym (l.getD 1 "0c")).id, (l.drop 5).map parsePath) else none
    parseFns rest2 ({ id := fid, header := " ".intercalate h, params, body := b, writes, iparams } :: acc) facts
  | [] :: rest => parseFns rest acc facts
  | l :: _ => .error s!"expected fn, got {" ".intercalate l}"

/-! ## Places -/

/-- an index that may be any (but, for a checked one, its group's others) -/
def Seg.wild : Seg → Bool
  | .star | .rng | .chk _ _ | .rchk _ _ => true
  | _ => false

def Seg.show : Seg → String
  | .fld n => "." ++ n
  | .ix n => s!"[{n}]"
  | .star => "[*]"
  | .rng => "[*:]"
  | .deref => ".*"
  | .chk g n => s!"[#{g}:{n}]"
  | .rchk g n => s!"[#{g}:{n}:]"
  | .inside => ".?"
  | .part n => s!".?{n}"

def showPath (p : Path) : String := String.join (p.map Seg.show)

def segMatch : Seg → Seg → Bool
  | .chk g n, .chk g' n' | .chk g n, .rchk g' n' | .rchk g n, .chk g' n' | .rchk g n, .rchk g' n' =>
    g != g' || n == n'
  | a, b => a == b || (a.isIndex && b.isIndex && (a.wild || b.wild))

/-- a and b part at a numbered place: one may be anywhere below -/
def apart (a b : Seg) : Bool := a != b && (a.isPart || b.isPart)

/-- two places overlap when one's path is a prefix of the other's, an
index [*] matching any index, a numbered place anything but itself -/
def overlap : Path → Path → Bool
  | a :: as, b :: bs => apart a b || (segMatch a b && overlap as bs)
  | _, _ => true

/-- p and q part at a numbered place: their lengths do not tell which is
above the other -/
def parted : Path → Path → Bool
  | a :: as, b :: bs => apart a b || parted as bs
  | _, _ => false

/-- p is q or below it -/
def below : Path → Path → Bool
  | _, [] => true
  | a :: as, b :: bs => a == b && below as bs
  | [], _ :: _ => false

/-- the storage of a place stays where it is while its variable lives:
struct fields only (no element, box, map entry or payload field) -/
def stable (p : Path) : Bool :=
  p.all fun
    | .fld n => !(n.toList.headD 'x').isDigit
    | _ => false

/-! ## States -/

inductive St where
  | owned | moved | maybe
  deriving DecidableEq, Inhabited, Repr

/-- the flow-sensitive state: what is moved (variables, borrows made
invalid, fields moved out), joined at merges -/
structure VS where
  st : List (Int × St) := []
  pm : List ((Int × Path) × St) := []
  dead : Bool := false
  /-- holders' entries: holder, root, path (resolved), and whether what
  it points at is still there -/
  hv : List ((Int × Int × Path) × St) := []
  deriving Inhabited

def VS.get (v : VS) (x : Int) : St := ((v.st.find? (·.1 == x)).map (·.2)).getD .owned
def VS.has (v : VS) (x : Int) : Bool := v.st.any (·.1 == x)
def VS.set (v : VS) (x : Int) (s : St) : VS := { v with st := (x, s) :: v.st.filter (·.1 != x) }
def VS.del (v : VS) (x : Int) : VS := { v with st := v.st.filter (·.1 != x) }

/-- a key's state: the worst of its entries (a holder may hold several
borrows of one place: one lost is enough), none without entries -/
def VS.hvGet (v : VS) (k : Int × Int × Path) : Option St :=
  let l := (v.hv.filter (·.1 == k)).map (·.2)
  if l.isEmpty then none
  else if l.contains .moved then some .moved
  else if l.contains .maybe then some .maybe
  else some .owned

def merge (a b : VS) : VS :=
  if a.dead then b else if b.dead then a else
  let keys := (a.st.map (·.1) ++ b.st.map (·.1)).eraseDups
  let st := keys.map fun k => (k, if a.get k == b.get k then a.get k else .maybe)
  let pks := (a.pm.map (·.1) ++ b.pm.map (·.1)).eraseDups
  let pm := pks.map fun k =>
    match a.pm.find? (·.1 == k), b.pm.find? (·.1 == k) with
    | some (_, x), some (_, y) => (k, if x == y then x else .maybe)
    | _, _ => (k, .maybe)
  let hks := (a.hv.map (·.1) ++ b.hv.map (·.1)).eraseDups
  let hv := hks.map fun k =>
    match a.hvGet k, b.hvGet k with
    | some x, some y => (k, if x == y then x else .maybe)
    | some x, none => (k, x)
    | none, some y => (k, y)
    | none, none => (k, .maybe)
  { st, pm, hv }

def same (a b : VS) : Bool :=
  a.dead == b.dead &&
  (a.st.map (·.1) ++ b.st.map (·.1)).all (fun k => a.get k == b.get k) &&
  a.pm.length == b.pm.length &&
  a.pm.all (fun (k, x) => match b.pm.find? (·.1 == k) with | some (_, y) => x == y | none => false) &&
  a.hv.all (fun (k, _) => a.hvGet k == b.hvGet k) &&
  b.hv.all (fun (k, _) => a.hvGet k == b.hvGet k)

/-- a borrow in scope: binding sym points at root's path (both resolved
through other borrows, `via`: those it was made from) -/
structure Lock where
  sym : Int
  root : Int
  path : Path
  via : List Int := []

/-- a call's borrows: root, path, mut, and the temporary lock standing
for each while the later arguments are evaluated -/
abbrev Frame := List (Int × Path × Bool × Int)

/-- what the walk carries besides the joined state: borrows in scope,
enclosing loops (their break and continue states), closures being
walked (their captures), calls being evaluated, errors -/
structure Ctx where
  locks : List Lock := []
  loops : List (String × List VS × List VS) := []
  caps : List (List Int) := []
  calls : List Frame := []
  temp : Int := -1
  errs : List String := []
  /-- the function's write sets (constant: blocks keep them) -/
  writes : List (Int × List Path) := []

def err (c : Ctx) (pos msg : String) : Ctx :=
  let m := s!"{pos}: {msg}"
  if c.errs.contains m then c else { c with errs := c.errs ++ [m] }

def lockOf (ls : List Lock) (x : Int) : Option Lock := ls.reverse.find? (·.sym == x)

/-- the storage a place names, through borrows; and the borrows passed -/
def resolveF : Nat → List Lock → Int → Path → List Int → Int × Path × List Int
  | 0, _, r, p, ch => (r, p, ch)
  | n + 1, ls, r, p, ch =>
    match lockOf ls r with
    | some l => resolveF n ls l.root (join l.path p) (r :: ch)
    | none => (r, p, ch)

def resolve (ls : List Lock) (r : Int) (p : Path) : Int × Path × List Int :=
  resolveF (ls.length + 1) ls r p []

/-- what a borrow made through the borrows of chain was made from: those,
and what they were made from -/
def viaOf (ls : List Lock) (chain : List Int) : List Int :=
  chain.flatMap (fun x => x :: ((lockOf ls x).map (·.via)).getD [])

/-- l is strictly above p and a borrow of the chain was made from it: the
change leaves what l points to where it was -/
def passedOn (ls : List Lock) (chain : List Int) (p : Path) (l : Lock) : Bool :=
  decide (l.path.length < p.length) && !l.path.contains .inside && !parted l.path p &&
    ls.any (fun k => chain.contains k.sym && k.via.contains l.sym)

/-- the place changes: every other borrow of an overlapping place is
invalid from here on -/
def changePlace (ls : List Lock) (root : Int) (path : Path) (v : VS) : VS :=
  let (r, p, chain) := resolve ls root path
  ls.foldl (fun v l => if !chain.contains l.sym && l.root == r && overlap l.path p && !passedOn ls chain p l then v.set l.sym .moved else v) v

/-- `overlap` for holders' entries: somewhere inside overlaps all below -/
def hvOverlap : Path → Path → Bool
  | .inside :: _, _ => true
  | _, .inside :: _ => true
  | a :: as, b :: bs => apart a b || (segMatch a b && hvOverlap as bs)
  | _, _ => true

/-- q goes through a borrow (a `&` field: what a parameter holder holds)
within its first n segments: a change of those replaces the pointer, not
what lies behind it -/
def thruAbove (q : Path) (n : Nat) : Bool :=
  match q.findIdx? (· == .fld "&") with
  | some i => decide (n ≤ i)
  | none => false

/-- a change of r's p (resolved) loses a holder's borrow of k's place
(own.hk's rule): what contains it changed, or it changed itself not in
place (moved; an assignment or a mut argument leaves it where it is) -/
def hvHit (inPlace : Bool) (r : Int) (p : Path) (k : Int × Int × Path) : Bool :=
  k.2.1 == r && hvOverlap k.2.2 p && !thruAbove k.2.2 p.length &&
    (decide (p.length < k.2.2.length) || k.2.2.contains .inside || parted k.2.2 p || (p.length == k.2.2.length && !inPlace))

def hvKill (inPlace : Bool) (ls : List Lock) (root : Int) (path : Path) (v : VS) : VS :=
  let t := resolve ls root path
  { v with hv := v.hv.map fun (k, s) => if hvHit inPlace t.1 t.2.1 k then (k, .moved) else (k, s) }

/-- variable x ends (its block does): the holders' borrows of it are lost -/
def hvDie (x : Int) (v : VS) : VS :=
  { v with hv := v.hv.map fun (k, s) => if k.2.1 == x then (k, .moved) else (k, s) }

/-- a whole variable changes (a capture), except the borrow by `except` -/
def changeSym (ls : List Lock) (target except : Int) (v : VS) : VS :=
  let (r, p, _) := resolve ls target []
  ls.foldl (fun v l => if l.sym != except && l.sym != target && l.root == r && overlap l.path p then v.set l.sym .moved else v) v

def borrowUse (c : Ctx) (s : Sym) (pos : String) (v : VS) : Ctx :=
  if (lockOf c.locks s.id).isSome && v.has s.id then
    match v.get s.id with
    | .moved => err c pos s!"borrow {s.id} is used after what it borrows changed"
    | .maybe => err c pos s!"borrow {s.id} is used after what it borrows may have changed"
    | .owned => c
  else c

/-- a use of fields of x overlapping path, after one was moved out -/
def partUse (c : Ctx) (x : Int) (path : Path) (pos : String) (v : VS) : Ctx :=
  v.pm.foldl (fun c ((y, q), st) =>
    if y == x && overlap q path then
      err c pos s!"{x}{showPath q} is used after it was {if st == .moved then "" else "maybe "}moved out"
    else c) c

def ouse (c : Ctx) (s : Sym) (pos : String) (v : VS) : Ctx :=
  match s.kind with
  | 'r' => borrowUse c s pos v
  | 'o' =>
    let c := partUse c s.id [] pos v
    match v.get s.id with
    | .moved => err c pos s!"{s.id} is used after a move"
    | .maybe => err c pos s!"{s.id} is used where it may have been moved"
    | .owned => c
  | _ => c

def use (c : Ctx) (s : Sym) (p : Path) (pos : String) (v : VS) : Ctx :=
  if s.kind == 'o' && !p.isEmpty then
    if v.get s.id != .owned then ouse c s pos v else partUse c s.id p pos v
  else ouse c s pos v

def captured (c : Ctx) (x : Int) : Bool := c.caps.any (·.contains x)

def restore (x : Int) (p : Path) (v : VS) : VS :=
  { v with pm := v.pm.filter fun ((y, q), _) => !(y == x && below q p) }

/-- a temporary lock for a call's borrow of root's path -/
def newTemp (c : Ctx) (root : Int) (path : Path) (m : Bool) (v : VS) : Ctx × VS :=
  let t := c.temp - 1
  let calls := match c.calls with
    | f :: rest => (f ++ [(root, path, m, t)]) :: rest
    | [] => []
  ({ c with temp := t, locks := c.locks ++ [{ sym := t, root, path }], calls }, v.set t .owned)

/-- x's path was moved away: x itself, or a field overlapping it (only
an owned variable is ever marked so) -/
def movedOut (x : Int) (path : Path) (v : VS) : Bool :=
  v.get x != .owned || v.pm.any fun ((y, q), _) => y == x && overlap q path

/-- the loop a break or continue leaves: the innermost, or the labeled one -/
def findLoop (loops : List (String × List VS × List VS)) (lab : String) : Option Nat :=
  if lab == "-" then (if loops.isEmpty then none else some 0)
  else loops.findIdx? (·.1 == lab)

def frame (c : Ctx) : Frame := c.calls.headD []

/-- conflicts of a borrow of r's q with the frame's (mut: any overlap;
read: an overlapping mut one) -/
def conflicts (fr : Frame) (r : Int) (q : Path) (isMut : Bool) : Bool :=
  fr.any fun (r', q', m', _) => r' == r && overlap q' q && (isMut || m')

/-- a returned borrow's storage r.q lies inside one of the sources: below
it, or for a source through borrows (x.f.&, what x.f borrows) anywhere
under x.f reached through a borrow (an element's target, x.f[*].&) -/
def retOk (r : Int) (q : Path) (srcs : List (Int × Path)) : Bool :=
  srcs.any fun (r', q') => r' == r && (q'.isPrefixOf q ||
    (q'.getLast? == some (.fld "&") && q'.dropLast.isPrefixOf q && (q.drop q'.dropLast.length).contains (.fld "&")))

/-! ## The checker

Total: every function takes fuel, one less at each call, so Lean sees
each terminate (the driver gives plenty; running out is an error, never
an acceptance). -/

/-- the step of one event that has no sub-blocks -/
def evLeaf0 (_ks : List Sym) (c : Ctx) (v : VS) : Ev → Ctx × VS
  | .use s p pos => (use c s p pos v, v)
  | .move s p df pos =>
    if s.kind == 'r' then (err c pos s!"{s.id}{showPath p} is moved out of a borrow", v)
    else if !p.isEmpty then
      let c :=
        if p.contains .deref then err c pos s!"{s.id}{showPath p} is moved out through a box"
        else if p.any Seg.isIndex then err c pos s!"{s.id}{showPath p} is moved out of an element"
        else if !df then err c pos s!"{s.id}{showPath p} is moved out of a value whose type has a drop method"
        else if s.kind != 'o' then err c pos s!"{s.id}{showPath p} is moved out of a value whose moves are not tracked"
        else if captured c s.id then err c pos s!"{s.id}{showPath p} is moved out of a capture (the closure may run again)"
        else c
      let c := use c s p pos v
      let v := hvKill false c.locks s.id p (changePlace c.locks s.id p v)
      (c, { v with pm := ((s.id, p), .moved) :: v.pm.filter (·.1 != (s.id, p)) })
    else
      let c := if captured c s.id then err c pos s!"{s.id} is moved out of the closure capturing it (it may run again)" else c
      let c := ouse c s pos v
      let v := hvKill false c.locks s.id [] (changePlace c.locks s.id [] v)
      (c, if s.kind == 'o' then v.set s.id .moved else v)
  | .change s p _ => (c, hvKill false c.locks s.id p (changePlace c.locks s.id p v))
  | .assign s p pos =>
    if p.isEmpty then
      let c := if s.kind == 'r' then borrowUse c s pos v else c
      let v := hvKill true c.locks s.id [] (changePlace c.locks s.id [] v)
      (c, if s.kind == 'o' then restore s.id [] (v.set s.id .owned) else v)
    else
      let v := hvKill true c.locks s.id p (changePlace c.locks s.id p v)
      if s.kind == 'o' then
        let c := if v.get s.id != .owned then ouse c s pos v else c
        (c, restore s.id p v)
      else ((if s.kind == 'r' then borrowUse c s pos v else c), v)
  | .let_ s _ => (c, if s.kind == 'o' then v.set s.id .owned else v)
  | .borrow b s p pos =>
    -- borrowing reads the place: it must be alive (the IR also writes
    -- the read as a use; checking it here keeps the rule self-contained)
    let c := use c s p pos v
    let (r, q, ch) := resolve c.locks s.id p
    ({ c with locks := c.locks ++ [{ sym := b.id, root := r, path := q, via := viaOf c.locks ch }] }, v.set b.id .owned)
  | .bad why pos => (err c pos s!"refused by rule: {why}", v)
  | .capmove s pos =>
    -- a holder still holding borrows cannot go into a kept closure: the
    -- closure would carry them past what they point to
    let c := if captured c s.id || v.hv.any (fun (k, _) => k.1 == s.id) then
      err c pos (if captured c s.id then s!"{s.id} is moved into an own closure out of a closure capturing it"
        else s!"holder {s.id} is moved into a kept closure, which would carry its borrows past what they point to") else c
    let c := ouse c s pos v
    let v := hvKill false c.locks s.id [] (changeSym c.locks s.id (-1) v)
    (c, if s.kind == 'o' then v.set s.id .moved else v)
  | .capchange self ss _ =>
    let ex := (self.map (·.id)).getD (-1)
    (c, ss.foldl (fun v s => hvKill false c.locks s.id [] (changeSym c.locks s.id ex v)) v)
  | .mutborrow _ _ => (c, v)
  | .retborrow s p srcs pos =>
    let c := use c s p pos v
    (if retOk (resolve c.locks s.id p).1 (resolve c.locks s.id p).2.1 srcs then c
     else err c pos s!"{s.id}{showPath p} is returned as a borrow, but it is not inside a source", v)
  | .arg isMut s p _ _ pos =>
    let v := if isMut then hvKill true c.locks s.id p (changePlace c.locks s.id p v) else v
    let (r, q, _) := resolve c.locks s.id p
    let c := if conflicts (frame c) r q isMut then
      err c pos s!"{s.id}{showPath p} is borrowed {if isMut then "mut" else "read"} while the same call borrows it" else c
    newTemp c r q isMut v
  | .argown s p pos =>
    let (r, q, _) := resolve c.locks s.id p
    ((if (frame c).any (fun (r', q', _, _) => r' == r && overlap q' q) then
      err c pos s!"{s.id}{showPath p} is moved while the same call borrows it" else c), v)
  | .argownlit ss pos =>
    (ss.foldl (fun c s =>
      let (r, q, _) := resolve c.locks s.id []
      if (frame c).any (fun (r', q', _, _) => r' == r && overlap q' q) then
        err c pos s!"an own closure moves {s.id} in while the same call borrows it" else c) c, v)
  | .argclo caps pos =>
    let before := frame c
    let mine := caps.map fun (m, s) => let (r, q, _) := resolve c.locks s.id []; (r, q, m)
    let c := mine.foldl (fun c (r, q, m) =>
      if conflicts before r q m then err c pos s!"a closure's capture {r} is borrowed while the same call borrows it" else c) c
    mine.foldl (fun (c, v) (r, q, m) => newTemp c r q m v) (c, v)
  | .hold h s p pos =>
    let c := use c s p pos v
    (c, { v with hv := ((h.id, (resolve c.locks s.id p).1, (resolve c.locks s.id p).2.1), .owned) :: v.hv })
  | .holds h g _ =>
    (c, { v with hv := (v.hv.filter (·.1.1 == g.id)).map (fun (k, st) => ((h.id, k.2.1, k.2.2), st)) ++ v.hv })
  | .hnew h _ => (c, { v with hv := v.hv.filter (·.1.1 != h.id) })
  | .huse h pos =>
    (if v.hv.any (fun (k, st) => k.1 == h.id && st != .owned) then
      err c pos s!"holder {h.id} is used after what it holds changed" else c, v)
  | .dies x _ => (c, hvDie x.id v)
  | .holdp h s p ps pos =>
    let c := use c s p pos v
    let t := resolve c.locks s.id p
    if ps.contains t.1 then (c, { v with hv := ((h.id, t.1, t.2.1), .owned) :: v.hv })
    else (err c pos s!"{s.id}{showPath p} is stored into parameter {h.id}, but it is not part of a parameter", v)
  | .rethold h srcs pos =>
    (if v.hv.all (fun (k, _) => k.1 != h.id || retOk k.2.1 k.2.2 srcs) then c
     else err c pos s!"holder {h.id} is returned, but it holds a borrow not inside a source", v)
  | .argw s p _ _ ws pos =>
    let v := ws.foldl (fun v w => hvKill true c.locks s.id (join p w) (changePlace c.locks s.id (join p w) v)) v
    let (r, q, _) := resolve c.locks s.id p
    let c := if conflicts (frame c) r q true then
      err c pos s!"{s.id}{showPath p} is borrowed mut while the same call borrows it" else c
    newTemp c r q true v
  | .brk lab pos =>
    match findLoop c.loops lab with
    | some i => ({ c with loops := c.loops.modify i fun (l, b, k) => (l, b ++ [v], k) }, { v with dead := true })
    | none => (err c pos "break outside a loop", { v with dead := true })
  | .cont lab pos =>
    match findLoop c.loops lab with
    | some i => ({ c with loops := c.loops.modify i fun (l, b, k) => (l, b, k ++ [v]) }, { v with dead := true })
    | none => (err c pos "continue outside a loop", { v with dead := true })
  | .ret _ => (c, { v with dead := true })
  | _ => (c, v)

/-! ### Write sets: what a function may change of its mut parameters -/

/-- w covers p: p lies in w (w no longer, overlapping it: an index of w's
`[*]` is any) -/
def covered (w p : Path) : Bool := decide (w.length ≤ p.length) && !parted w p && overlap w p

/-- changing r's p is within the write sets ws: r is not a parameter
with one, or a path of it covers p, or p goes through a pointer (`&`:
what the caller lent through a holder; it gives up all of that) -/
def wOk (ws : List (Int × List Path)) (r : Int) (p : Path) : Bool :=
  p.contains (.fld "&") ||
    match ws.find? (·.1 == r) with
    | none => true
    | some (_, w) => w.any (covered · p)

/-- the places event e changes (resolved) -/
def wPlaces (ls : List Lock) : Ev → List (Int × Path)
  | .move s p _ _ | .change s p _ | .assign s p _ =>
    [((resolve ls s.id p).1, (resolve ls s.id p).2.1)]
  | .arg true s p _ _ _ => [((resolve ls s.id p).1, (resolve ls s.id p).2.1)]
  | .argw s p _ _ ws _ => ws.map fun w => ((resolve ls s.id (join p w)).1, (resolve ls s.id (join p w)).2.1)
  | .capmove s _ => [((resolve ls s.id []).1, (resolve ls s.id []).2.1)]
  | .capchange _ ss _ => ss.map fun s => ((resolve ls s.id []).1, (resolve ls s.id []).2.1)
  | _ => []

/-- e changes a parameter outside its write set -/
def wBad (ws : List (Int × List Path)) (ls : List Lock) (e : Ev) : Bool :=
  (wPlaces ls e).any fun (r, p) => !wOk ws r p

/-- the variables the borrows held by those of xs lead to, n steps on -/
def hvReach (hv : List ((Int × Int × Path) × St)) : Nat → List Int → List Int
  | 0, xs => xs
  | n + 1, xs =>
    let ys := ((hv.filter fun (k, _) => xs.contains k.1 && !xs.contains k.2.1).map (·.1.2.1)).eraseDups
    if ys.isEmpty then xs else hvReach hv n (ys ++ xs)

/-- y holds, itself or through what it borrows, a borrow of x's place p -/
def hvInto (hv : List ((Int × Int × Path) × St)) (y x : Int) (p : Path) : Bool :=
  let into := hv.filter fun (k, _) => k.2.1 == x && !k.2.2.contains (.fld "&") && hvOverlap k.2.2 p
  !into.isEmpty && (let rs := hvReach hv hv.length [y]; into.any fun (k, _) => rs.contains k.1)

/-- ... x itself: whoever is lent x to change takes what it holds and what it
owns for apart -/
def hvSelf (hv : List ((Int × Int × Path) × St)) (x : Int) (p : Path) : Bool := hvInto hv x x p

/-- r's place q joins a call's arguments, mut or not: one of them holds a
borrow of what another may change -/
def hvLent (hv : List ((Int × Int × Path) × St)) (fr : Frame) (r : Int) (q : Path) (m : Bool) : Bool :=
  !hv.isEmpty && (m && fr.any (fun (r', _, _, _) => r' != r && hvInto hv r' r q) ||
    fr.any (fun (r', q', m', _) => m' && r' != r && hvInto hv r r' q'))

/-- what the holders' entries refuse beyond the event's own step: a value
holding a borrow of itself lent to be changed or moved into a call, or made
of a parameter (its caller would not know); an argument that holds what
another changes (not what a closure's captures, or the `&mut` borrows of a
holder just given, lead to, index `c`: one argument); a use of a holder that leads to one whose borrows are gone -/
def selfBad (ls : List Lock) (fr : Frame) (v : VS) : Ev → Bool
  | .arg m s p i _ _ => let (r, q, _) := resolve ls s.id p; m && hvSelf v.hv r q || i != "c" && hvLent v.hv fr r q m
  | .argw s p _ _ _ _ => let (r, q, _) := resolve ls s.id p; hvSelf v.hv r q || hvLent v.hv fr r q true
  | .argown s p _ => let (r, q, _) := resolve ls s.id p; hvSelf v.hv r q
  | .argclo caps _ => caps.any fun (m, s) =>
      let (r, q, _) := resolve ls s.id []; m && hvSelf v.hv r q || hvLent v.hv fr r q m
  | .huse h _ => v.hv.any (·.2 != .owned) &&
      (let rs := hvReach v.hv v.hv.length [h.id]; v.hv.any fun (k, s) => s != .owned && rs.contains k.1)
  | .holdp h s p _ _ => let (r, q, _) := resolve ls s.id p; r == h.id && !q.contains (.fld "&")
  | _ => false

def heldPos : Ev → String
  | .arg _ _ _ _ _ pos | .argw _ _ _ _ _ pos | .argown _ _ pos | .argclo _ pos | .huse _ pos | .holdp _ _ _ _ pos => pos
  | _ => "?"

/-- the step of a leaf: within the write sets, nothing borrowing from
itself lent to be changed, then the event's own -/
def evLeaf (ks : List Sym) (c : Ctx) (v : VS) (e : Ev) : Ctx × VS :=
  if wBad c.writes c.locks e then (err c "?" "a change outside the function's write set", v)
  else if selfBad c.locks (frame c) v e then (err c (heldPos e) "a borrow held through another is gone, or a value holding a borrow of itself is lent mut, moved in, or made of a parameter", v)
  else evLeaf0 ks c v e

/-- the end of a call: what it borrowed must have survived its later
arguments; its temporary locks go -/
def endCall (_ks : List Sym) (c : Ctx) (v : VS) (pos : String) : Ctx × VS :=
  let fr := frame c
  let (c, v) := fr.foldl (fun (c, v) (r, q, _, t) =>
    let c := if v.get t != .owned && (!stable q || movedOut r q v) then
      err c pos s!"a later argument changes {r}{showPath q}, which an earlier argument of the same call borrows" else c
    (c, v.del t)) (c, v)
  let ts := fr.map (·.2.2.2)
  ({ c with calls := c.calls.drop 1, locks := c.locks.filter (!ts.contains ·.sym) }, v)

mutual
  def evs : Nat → List Sym → Ctx → VS → List Ev → Ctx × VS
    | 0, _, c, v, _ => (err c "?" "the checker ran out of fuel", v)
    | _ + 1, _, c, v, [] => (c, v)
    | n + 1, ks, c, v, e :: es =>
      if v.dead then (c, v) else
      let (c, v) := ev n ks c v e
      evs n ks c v es

  /-- a block: its borrows end with it (and its calls, so their
  temporary locks' numbers are free again) -/
  def scope : Nat → List Sym → Ctx → VS → List Ev → Ctx × VS
    | 0, _, c, v, _ => (err c "?" "the checker ran out of fuel", v)
    | n + 1, ks, c, v, es =>
      let (c', v') := evs n ks c v es
      ({ c' with locks := c.locks, temp := c.temp, calls := c.calls, writes := c.writes }, v')

  def choices : Nat → List Sym → Ctx → VS → List (List Ev) → Option VS → Ctx × VS
    | 0, _, c, v, _, _ => (err c "?" "the checker ran out of fuel", v)
    | _ + 1, _, c, v, [], out => (c, out.getD v)
    | n + 1, ks, c, v, a :: as, out =>
      let (c, va) := scope n ks c v a
      choices n ks c v as (some (match out with | some o => merge o va | none => va))

  def ev : Nat → List Sym → Ctx → VS → Ev → Ctx × VS
    | 0, _, c, v, _ => (err c "?" "the checker ran out of fuel", v)
    | n + 1, ks, c, v, e =>
      match e with
      | .call _ body pos =>
        let c := { c with calls := [] :: c.calls }
        let (c, v) := evs n ks c v body
        endCall ks c v pos
      | .block body => scope n ks c v body
      | .ite a b _ =>
        let (c, va) := scope n ks c v a
        let (c, vb) := scope n ks c v b
        (c, merge va vb)
      | .choice arms _ => choices n ks c v arms none
      | .fnlit caps _ body =>
        let saved := c
        let c := { c with caps := caps.map (fun (s : Sym) => s.id) :: c.caps, loops := [] }
        let (c, _) := scope n (ks ++ caps) c ({} : VS) body
        ({ c with caps := saved.caps, loops := saved.loops }, v)
      | .loop lab hasCond cond body post pos => loopFix n ks c lab hasCond cond body post pos v 64
      | e => evLeaf ks c v e

  /-- a loop: from the head's state, one pass; the head becomes the join
  of itself and the pass's end, until it is a fixed point -/
  def loopFix : Nat → List Sym → Ctx → String → Bool → List Ev → List Ev → List Ev → String → VS → Nat → Ctx × VS
    | 0, _, c, _, _, _, _, _, _, head, _ => (err c "?" "the checker ran out of fuel", head)
    | _ + 1, _, c, _, _, _, _, _, pos, head, 0 => (err c pos "the loop's state did not reach a fixed point", head)
    | n + 1, ks, c, lab, hasCond, cond, body, post, pos, head, k + 1 =>
      let (c, cs) := scope n ks c head cond
      let c := { c with loops := (lab, [], []) :: c.loops }
      let (c, b) := scope n ks c cs body
      let (_, brks, conts) := c.loops.headD ("", [], [])
      let c := { c with loops := c.loops.drop 1 }
      let fin := conts.foldl merge b
      let (c, fin) := if !post.isEmpty && !fin.dead then scope n ks c fin post else (c, fin)
      let exit := brks.foldl merge (if hasCond then cs else { dead := true })
      let next := merge head fin
      if same next head then (c, exit)
      else loopFix n ks c lab hasCond cond body post pos next k
end

/-- every symbol an event list names, with its kind (for movedOut) -/
def symsOf : Nat → List Ev → List Sym
  | 0, _ => []
  | _ + 1, [] => []
  | n + 1, e :: es => (match e with
    | .use s .. | .move s .. | .change s .. | .assign s .. | .let_ s _ | .capmove s _
    | .arg _ s .. | .argown s .. | .mutborrow s _ => [s]
    | .borrow b s .. => [b, s]
    | .hold h s .. => [h, s]
    | .holds h g _ => [h, g]
    | .hnew h _ | .huse h _ | .dies h _ | .rethold h _ _ => [h]
    | .holdp h s .. => [h, s]
    | .argw s .. => [s]
    | .call _ b _ | .block b | .fnlit _ _ b => symsOf n b
    | .ite a b _ => symsOf n a ++ symsOf n b
    | .loop _ _ c b p _ => symsOf n c ++ symsOf n b ++ symsOf n p
    | .choice arms _ => arms.flatMap (symsOf n)
    | _ => []) ++ symsOf n es

/-- the fuel the driver gives: far more than any function needs -/
def bigFuel : Nat := 1000000000

/-- a function's verdict: the errors found (none: accepted) -/
def checkFn (f : Fn) : List String :=
  let kinds := (f.params.map (·.1) ++ symsOf bigFuel f.body).eraseDups
  (scope bigFuel kinds { writes := f.writes } {} f.body).1.errs

/-! ## Views: which parameters may grow (fragment 10)

A view `x[a:b]` passed as `mut` must go to a parameter that never grows
or replaces its slice. A []T parameter grows if its function assigns it
whole, borrows it whole as mut, has a closure changing it, passes it
whole as mut to a built-in that grows (all but copy and swap), to a
function value, or to a parameter that grows; a std native's []T
parameters grow; an interface method's parameter grows if it does in an
implementing method. The least such set, found here as a fixed point
from the functions' events; fragment 10 proves any closed set sound. -/

structure Growth where
  grows : List (String × String) := []
  edges : List ((String × String) × (String × String)) := []
  /-- callee, index, where, the function -/
  views : List (String × String × String × String) := []

/-- what a call's direct arguments say -/
def callGrowth (f : Fn) (sp : List (Int × String)) (callee : String) (g : Growth) (a : Ev) : Growth :=
  let idxOf (s : Sym) := (sp.find? (·.1 == s.id)).map (·.2)
  match a with
  | .arg true s [] idx false _ =>
    match idxOf s with
    | some i =>
      if callee.startsWith "b:" then
        (if callee == "b:copy" || callee == "b:swap" then g else { g with grows := (f.id, i) :: g.grows })
      else if callee == "v" then { g with grows := (f.id, i) :: g.grows }
      else { g with edges := ((f.id, i), (callee, idx)) :: g.edges }
    | none => g
  | .arg true _ _ idx true pos => { g with views := (callee, idx, pos, f.header) :: g.views }
  -- an interface value holding borrows (index k<i>): judged as a view
  -- against the keep summary
  | .arg false _ _ idx true pos =>
    if idx.startsWith "k" then { g with views := (callee, idx, pos, f.header) :: g.views } else g
  -- a read interface parameter (k<i>) passed on: kept if the callee keeps
  -- it (clone, a function value), or if its parameter is kept
  | .arg false s _ idx false _ =>
    match idxOf s with
    | some i =>
      if !i.startsWith "k" then g
      else if callee == "v" || callee == "b:clone" then { g with grows := (f.id, i) :: g.grows }
      else if callee.startsWith "b:" then g
      else { g with edges := ((f.id, i), (callee, "k" ++ idx)) :: g.edges }
    | none => g
  -- a mut argument with a write set: as any mut argument here
  | .argw s [] idx false _ _ =>
    match idxOf s with
    | some i =>
      if callee.startsWith "b:" then
        (if callee == "b:copy" || callee == "b:swap" then g else { g with grows := (f.id, i) :: g.grows })
      else if callee == "v" then { g with grows := (f.id, i) :: g.grows }
      else { g with edges := ((f.id, i), (callee, idx)) :: g.edges }
    | none => g
  | .argw _ _ idx true _ pos => { g with views := (callee, idx, pos, f.header) :: g.views }
  | _ => g

/-- what a function's events say about its slice parameters -/
def growthOf (f : Fn) (sp : List (Int × String)) : Nat → Growth → List Ev → Growth
  | 0, g, _ => g
  | _ + 1, g, [] => g
  | n + 1, g, e :: es =>
    let idxOf (s : Sym) := (sp.find? (·.1 == s.id)).map (·.2)
    let grow (g : Growth) (s : Sym) := match idxOf s with
      | some i => { g with grows := (f.id, i) :: g.grows }
      | none => g
    -- a read interface parameter moved, passed own or captured by an
    -- owned closure is kept
    let keep (g : Growth) (s : Sym) := match idxOf s with
      | some i => if i.startsWith "k" then { g with grows := (f.id, i) :: g.grows } else g
      | none => g
    let g := match e with
      | .assign s [] _ | .mutborrow s _ => grow g s
      | .argown s _ _ | .move s _ _ _ | .capmove s _ => keep g s
      | .argclo caps _ => caps.foldl (fun g c => keep g c.2) g
      | .fnlit _ muts body => growthOf f sp n (muts.foldl grow g) body
      | .call callee body _ => growthOf f sp n (body.foldl (callGrowth f sp callee) g) body
      | .block b => growthOf f sp n g b
      | .ite a b _ => growthOf f sp n (growthOf f sp n g a) b
      | .loop _ _ c b p _ => growthOf f sp n (growthOf f sp n (growthOf f sp n g c) b) p
      | .choice arms _ => arms.foldl (growthOf f sp n) g
      | _ => g
    growthOf f sp n g es

/-- one round of the fixed point: edges and implementations -/
def growStep (g : Growth) (impls : List (String × String)) (grows : List (String × String)) : List (String × String) :=
  let a := g.edges.foldl (fun gs (x, y) => if gs.contains y && !gs.contains x then x :: gs else gs) grows
  impls.foldl (fun gs (ik, fid) =>
    gs.foldl (fun gs (f, i) => if f == fid && !gs.contains (ik, i) then (ik, i) :: gs else gs) gs) a

def growFix (g : Growth) (impls : List (String × String)) : Nat → List (String × String) → List (String × String)
  | 0, gs => gs
  | n + 1, gs =>
    let gs' := growStep g impls gs
    if gs'.length == gs.length then gs else growFix g impls n gs'

/-- the borrows a body takes (borrow b s: b of s), nested ones included -/
def borrowPairs : Nat → List Ev → List (Int × Int)
  | 0, _ => []
  | _ + 1, [] => []
  | n + 1, e :: es => (match e with
    | .borrow b s _ _ => [(b.id, s.id)]
    | .call _ b _ | .block b | .fnlit _ _ b => borrowPairs n b
    | .ite a b _ => borrowPairs n a ++ borrowPairs n b
    | .loop _ _ c b p _ => borrowPairs n c ++ borrowPairs n b ++ borrowPairs n p
    | .choice arms _ => arms.flatMap (borrowPairs n)
    | _ => []) ++ borrowPairs n es

/-- the read interface parameters and the borrows of them (let w = v:
w passed on is v passed on), to a depth of three -/
def keepSyms (f : Fn) : List (Int × String) :=
  let bs := borrowPairs bigFuel f.body
  let step (ks : List (Int × String)) :=
    ks ++ bs.filterMap fun (b, s) => (ks.find? (·.1 == s)).map fun k => (b, k.2)
  step (step (step f.iparams))

/-- every function's events read -/
def growthAll (fns : List Fn) : Growth :=
  fns.foldl (fun g f =>
    let sp := (f.params.filter fun (_, i, sl) => sl && i != "r").map fun (s, i, _) => (s.id, i)
    -- keeps first: a read ...any parameter is both, and only its keeps matter (it cannot grow)
    growthOf f (keepSyms f ++ sp) bigFuel g f.body) {}

/-- what grows before the fixed point: directly, and the natives' -/
def startGrows (g : Growth) (facts : Facts) : List (String × String) :=
  g.grows ++ facts.natives.flatMap fun (f, is) => is.map (f, ·)

/-- what a refused view is: a view passed as mut, or (index k<i>) an
interface value holding borrows passed to a parameter that may keep it -/
def viewWhat (idx : String) : String :=
  if idx.startsWith "k" then "an interface value holding borrows is passed" else "a view is passed as mut"

def growWhat (idx : String) : String := if idx.startsWith "k" then "keep" else "grow"

/-- the views passed as mut to a parameter that may grow -/
def checkViews (fns : List Fn) (facts : Facts) : List (String × String) :=
  let g := growthAll fns
  let grows := growFix g facts.impls bigFuel (startGrows g facts)
  -- the summary must be closed (a fixed point), or nothing it says holds
  (if (growStep g facts.impls grows).length == grows.length then []
   else [("", "the growth summary did not reach a fixed point")]) ++
  (g.views.filterMap fun (callee, idx, pos, hdr) =>
    if callee == "v" then some (hdr, s!"{pos}: {viewWhat idx} to a function value")
    else if callee.startsWith "b:" && callee != "b:copy" && callee != "b:swap" then
      some (hdr, s!"{pos}: {viewWhat idx} to {callee.drop 2}, which {growWhat idx}s it")
    else if grows.contains (callee, idx) then
      some (hdr, s!"{pos}: {viewWhat idx} as argument {idx} of {callee}, which may {growWhat idx} it")
    else none) ++
  facts.values.flatMap fun (f, idxs) => idxs.filterMap fun i =>
    if grows.contains (f, i) then some ("", s!"{f}: replaces its interface parameter {i} and is used as a function value")
    else none

end Honk.Verify
