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

inductive Ev where
  | use (s : Sym) (p : String) (pos : String)
  | move (s : Sym) (p : String) (df : Bool) (pos : String)
  | change (s : Sym) (p : String) (pos : String)
  | assign (s : Sym) (p : String) (pos : String)
  | let_ (s : Sym) (pos : String)
  | borrow (b s : Sym) (p : String) (pos : String)
  | bad (why : String) (pos : String)
  | capmove (s : Sym) (pos : String)
  | capchange (self : Option Sym) (ss : List Sym) (pos : String)
  /-- an argument borrowed by the call: its index (r: the receiver), and
  whether it is a view -/
  | arg (isMut : Bool) (s : Sym) (p : String) (idx : String) (view : Bool) (pos : String)
  /-- `let t = mut s`: what t does to s is not followed (s may grow) -/
  | mutborrow (s : Sym) (pos : String)
  | argown (s : Sym) (p : String) (pos : String)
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
  deriving Inhabited

structure Fn where
  id : String
  header : String
  /-- a parameter, its index (r: the receiver), whether it is a slice -/
  params : List (Sym × String × Bool)
  body : List Ev

/-- what no body shows: std natives' []T parameters (they may grow), and
the methods implementing an interface method -/
structure Facts where
  natives : List (String × List String) := []
  impls : List (String × String) := []

/-! ## Reading the IR -/

def parseSym (t : String) : Sym :=
  let cs := t.toList
  { id := (String.ofList (cs.take (cs.length - 1))).toInt!, kind := cs.getLast?.getD 'c' }

def parsePath (t : String) : String := if t == "-" then "" else t

/-- the position token (the last, starting with @), without the @ -/
def posOf (ts : List String) : String :=
  match ts.reverse.find? (·.startsWith "@") with
  | some p => (p.drop 1).toString
  | none => "?"

def noPos (ts : List String) : List String := ts.filter (!·.startsWith "@")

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
    | ["capmove", s] => .ok (.capmove (parseSym s) pos, rest)
    | "capchange" :: self :: ss =>
      .ok (.capchange (if self == "-" then none else some (parseSym self)) (ss.map parseSym) pos, rest)
    | ["arg", m, s, p, i, v] => .ok (.arg (m == "mut") (parseSym s) (parsePath p) i (v == "view") pos, rest)
    | ["mutborrow", s] => .ok (.mutborrow (parseSym s) pos, rest)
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


/-- the functions of an IR file, and its facts -/
partial def parseFns (ls : List (List String)) (acc : List Fn) (facts : Facts := {}) : Except String (List Fn × Facts) :=
  match ls with
  | [] => .ok (acc.reverse, facts)
  | ("native" :: f :: idxs) :: rest => parseFns rest acc { facts with natives := (f, idxs) :: facts.natives }
  | ["impl", ik, f] :: rest => parseFns rest acc { facts with impls := (ik, f) :: facts.impls }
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
    let params := ps.map fun l => (parseSym (l.getD 1 "0c"), l.getD 2 "r", l.getD 3 "-" == "s")
    parseFns rest2 ({ id := fid, header := " ".intercalate h, params, body := b } :: acc) facts
  | [] :: rest => parseFns rest acc facts
  | l :: _ => .error s!"expected fn, got {" ".intercalate l}"

/-! ## Places -/

/-- a path's segments: `.name`, `[i]`, `[*]`, `.*` (through a box) -/
def segs (p : String) : List String := Id.run do
  let mut out : List String := []
  let mut cur := ""
  for c in p.toList do
    if (c == '.' || c == '[') && cur != "" then
      out := out ++ [cur]
      cur := ""
    cur := cur.push c
  if cur != "" then out := out ++ [cur]
  out

def segMatch (a b : String) : Bool :=
  a == b || (a.startsWith "[" && b.startsWith "[" && (a == "[*]" || b == "[*]"))

/-- two places overlap when one's path is a prefix of the other's, an
index [*] matching any index -/
def overlap (a b : String) : Bool :=
  (List.zip (segs a) (segs b)).all fun (x, y) => segMatch x y

/-- p is q or below it (segment-wise) -/
def below (p q : String) : Bool :=
  let sp := segs p
  let sq := segs q
  sq.length ≤ sp.length && (List.zip sp sq).all fun (x, y) => x == y

/-- the storage of a place stays where it is while its variable lives:
struct fields only (no element, box, map entry or payload) -/
def stable (p : String) : Bool :=
  (segs p).all fun s => s.startsWith "." && s != ".*" && !(s.length > 1 && (s.get ⟨1⟩).isDigit)

/-! ## States -/

inductive St where
  | owned | moved | maybe
  deriving BEq, Inhabited, Repr

/-- the flow-sensitive state: what is moved (variables, borrows made
invalid, fields moved out), joined at merges -/
structure VS where
  st : List (Int × St) := []
  pm : List ((Int × String) × St) := []
  dead : Bool := false
  deriving Inhabited

def VS.get (v : VS) (x : Int) : St := ((v.st.find? (·.1 == x)).map (·.2)).getD .owned
def VS.has (v : VS) (x : Int) : Bool := v.st.any (·.1 == x)
def VS.set (v : VS) (x : Int) (s : St) : VS := { v with st := (x, s) :: v.st.filter (·.1 != x) }
def VS.del (v : VS) (x : Int) : VS := { v with st := v.st.filter (·.1 != x) }

def merge (a b : VS) : VS :=
  if a.dead then b else if b.dead then a else
  let keys := (a.st.map (·.1) ++ b.st.map (·.1)).eraseDups
  let st := keys.map fun k => (k, if a.get k == b.get k then a.get k else .maybe)
  let pks := (a.pm.map (·.1) ++ b.pm.map (·.1)).eraseDups
  let pm := pks.map fun k =>
    match a.pm.find? (·.1 == k), b.pm.find? (·.1 == k) with
    | some (_, x), some (_, y) => (k, if x == y then x else .maybe)
    | _, _ => (k, .maybe)
  { st, pm }

def same (a b : VS) : Bool :=
  a.dead == b.dead &&
  (a.st.map (·.1) ++ b.st.map (·.1)).all (fun k => a.get k == b.get k) &&
  a.pm.length == b.pm.length &&
  a.pm.all fun (k, x) => match b.pm.find? (·.1 == k) with | some (_, y) => x == y | none => false

/-- a borrow in scope: binding sym points at root's path (both resolved
through other borrows) -/
structure Lock where
  sym : Int
  root : Int
  path : String

structure CallFrame where
  /-- root, path, mut, and the temporary lock standing for it -/
  borrows : List (Int × String × Bool × Int) := []

structure Ctx where
  locks : List Lock := []
  loops : List (String × List VS × List VS) := []
  caps : List (List Int) := []
  calls : List CallFrame := []
  temp : Int := -1
  errs : List String := []

abbrev M := StateM Ctx

def err (pos msg : String) : M Unit :=
  modify fun c => if c.errs.contains s!"{pos}: {msg}" then c else { c with errs := c.errs ++ [s!"{pos}: {msg}"] }

def lockOf (c : Ctx) (x : Int) : Option Lock := c.locks.reverse.find? (·.sym == x)

/-- the storage a place names, through borrows; and the borrows passed -/
partial def resolve (c : Ctx) (root : Int) (path : String) (chain : List Int := []) : Int × String × List Int :=
  match lockOf c root with
  | some l => resolve c l.root (l.path ++ path) (root :: chain)
  | none => (root, path, chain)

/-- the place changes: every other borrow of an overlapping place is
invalid from here on -/
def changePlace (root : Int) (path : String) (pos : String) (v : VS) : M VS := do
  let c ← get
  let (r, p, chain) := resolve c root path
  let _ := pos
  pure (c.locks.foldl (fun v l => if !chain.contains l.sym && l.root == r && overlap l.path p then v.set l.sym .moved else v) v)

/-- a whole variable changes (a capture), except the borrow by `except` -/
def changeSym (target : Int) (except : Int) (v : VS) : M VS := do
  let c ← get
  let (r, p, _) := resolve c target ""
  pure (c.locks.foldl (fun v l => if l.sym != except && l.sym != target && l.root == r && overlap l.path p then v.set l.sym .moved else v) v)

def borrowUse (s : Sym) (pos : String) (v : VS) : M Unit := do
  let c ← get
  if (lockOf c s.id).isSome && v.has s.id then
    match v.get s.id with
    | .moved => err pos s!"borrow {s.id} is used after what it borrows changed"
    | .maybe => err pos s!"borrow {s.id} is used after what it borrows may have changed"
    | .owned => pure ()

/-- a use of fields of x overlapping path, after one was moved out -/
def partUse (x : Int) (path : String) (pos : String) (v : VS) : M Unit := do
  for ((y, q), st) in v.pm do
    if y == x && overlap q path then
      err pos s!"{x}{q} is used after it was {if st == .moved then "" else "maybe "}moved out"

def ouse (s : Sym) (pos : String) (v : VS) : M Unit := do
  match s.kind with
  | 'r' => borrowUse s pos v
  | 'o' => do
    partUse s.id "" pos v
    match v.get s.id with
    | .moved => err pos s!"{s.id} is used after a move"
    | .maybe => err pos s!"{s.id} is used where it may have been moved"
    | .owned => pure ()
  | _ => pure ()

def use (s : Sym) (p : String) (pos : String) (v : VS) : M Unit := do
  if s.kind == 'o' && p != "" then
    if v.get s.id != .owned then ouse s pos v else partUse s.id p pos v
  else ouse s pos v

def captured (x : Int) : M Bool := do pure ((← get).caps.any (·.contains x))

def restore (x : Int) (p : String) (v : VS) : VS :=
  { v with pm := v.pm.filter fun ((y, q), _) => !(y == x && below q p) }

def newTemp (root : Int) (path : String) (v : VS) : M (Int × VS) := do
  let c ← get
  let t := c.temp - 1
  set { c with temp := t, locks := c.locks ++ [({ sym := t, root, path } : Lock)] }
  pure (t, v.set t .owned)

def movedOut (x : Int) (path : String) (v : VS) (kinds : List Sym) : Bool :=
  (kinds.any fun s => s.id == x && s.kind == 'o') &&
  (v.get x != .owned || v.pm.any fun ((y, q), _) => y == x && overlap q path)


/-- the loop a break or continue leaves: the innermost, or the labeled one -/
def findLoop (loops : List (String × List VS × List VS)) (lab : String) : Option Nat :=
  if lab == "-" then (if loops.isEmpty then none else some 0)
  else loops.findIdx? (·.1 == lab)

/-! ## The checker -/

mutual
  partial def evs (kinds : List Sym) (es : List Ev) (v : VS) : M VS := do
    let mut v := v
    for e in es do
      if v.dead then break
      v ← ev kinds e v
    pure v

  /-- a block: its borrows end with it -/
  partial def scope (kinds : List Sym) (es : List Ev) (v : VS) : M VS := do
    let n := (← get).locks.length
    let v' ← evs kinds es v
    modify fun c => { c with locks := c.locks.take n }
    pure v'

  partial def ev (kinds : List Sym) (e : Ev) (v : VS) : M VS := do
    match e with
    | .use s p pos => do use s p pos v; pure v
    | .move s p df pos =>
      if s.kind == 'r' then do err pos s!"{s.id}{p} is moved out of a borrow"; pure v
      else if p != "" then do
        if (segs p).contains ".*" then err pos s!"{s.id}{p} is moved out through a box"
        else if p.contains '[' then err pos s!"{s.id}{p} is moved out of an element"
        else if !df then err pos s!"{s.id}{p} is moved out of a value whose type has a drop method"
        else if s.kind != 'o' then err pos s!"{s.id}{p} is moved out of a value whose moves are not tracked"
        else if ← captured s.id then err pos s!"{s.id}{p} is moved out of a capture (the closure may run again)"
        use s p pos v
        let v ← changePlace s.id p pos v
        pure { v with pm := ((s.id, p), .moved) :: v.pm.filter (·.1 != (s.id, p)) }
      else do
        if ← captured s.id then err pos s!"{s.id} is moved out of the closure capturing it (it may run again)"
        ouse s pos v
        let v ← changePlace s.id "" pos v
        pure (if s.kind == 'o' then v.set s.id .moved else v)
    | .change s p pos => changePlace s.id p pos v
    | .assign s p pos => do
      if p == "" then do
        if s.kind == 'r' then borrowUse s pos v
        let v ← changePlace s.id "" pos v
        pure (if s.kind == 'o' then restore s.id "" (v.set s.id .owned) else v)
      else do
        let v ← changePlace s.id p pos v
        if s.kind == 'o' then do
          if v.get s.id != .owned then ouse s pos v
          pure (restore s.id p v)
        else do
          if s.kind == 'r' then borrowUse s pos v
          pure v
    | .let_ s _ => pure (if s.kind == 'o' then v.set s.id .owned else v)
    | .borrow b s p _ => do
      let c ← get
      let (r, q, _) := resolve c s.id p
      set { c with locks := c.locks ++ [({ sym := b.id, root := r, path := q } : Lock)] }
      pure (v.set b.id .owned)
    | .bad why pos => do err pos s!"refused by rule: {why}"; pure v
    | .capmove s pos => do
      if ← captured s.id then err pos s!"{s.id} is moved into an own closure out of a closure capturing it"
      ouse s pos v
      let v ← changeSym s.id (-1) v
      pure (if s.kind == 'o' then v.set s.id .moved else v)
    | .capchange self ss _ => do
      let ex := (self.map (·.id)).getD (-1)
      let mut v := v
      for s in ss do v ← changeSym s.id ex v
      pure v
    | .mutborrow _ _ => pure v
    | .arg isMut s p _ _ pos => do
      let v ← if isMut then changePlace s.id p pos v else pure v
      let c ← get
      let (r, q, _) := resolve c s.id p
      let fr := c.calls.headD {}
      for (r', q', m', _) in fr.borrows do
        if r' == r && overlap q' q && (isMut || m') then
          err pos s!"{s.id}{p} is borrowed {if isMut then "mut" else "read"} while the same call borrows it {if m' then "mut" else "read"}"
      let (t, v) ← newTemp r q v
      modify fun c => { c with calls := match c.calls with
        | f :: rest => { borrows := f.borrows ++ [(r, q, isMut, t)] } :: rest
        | [] => [] }
      pure v
    | .argown s p pos => do
      let c ← get
      let (r, q, _) := resolve c s.id p
      for (r', q', _, _) in (c.calls.headD {}).borrows do
        if r' == r && overlap q' q then err pos s!"{s.id}{p} is moved while the same call borrows it"
      pure v
    | .argownlit ss pos => do
      let c ← get
      for s in ss do
        let (r, q, _) := resolve c s.id ""
        for (r', q', _, _) in (c.calls.headD {}).borrows do
          if r' == r && overlap q' q then err pos s!"an own closure moves {s.id} in while the same call borrows it"
      pure v
    | .argclo caps pos => do
      let c ← get
      let before := (c.calls.headD {}).borrows
      let mut mine : List (Int × String × Bool) := []
      for (isMut, s) in caps do
        let (r, q, _) := resolve c s.id ""
        for (r', q', m', _) in before do
          if r' == r && overlap q' q && (isMut || m') then
            err pos s!"a closure's capture {s.id} is borrowed while the same call borrows it"
        mine := mine ++ [(r, q, isMut)]
      let mut v := v
      for (r, q, m) in mine do
        let (t, v') ← newTemp r q v
        v := v'
        modify fun c => { c with calls := match c.calls with
          | f :: rest => { borrows := f.borrows ++ [(r, q, m, t)] } :: rest
          | [] => [] }
      pure v
    | .call _ body pos => do
      modify fun c => { c with calls := {} :: c.calls }
      let mut v ← evs kinds body v
      let c ← get
      let fr := c.calls.headD {}
      for (r, q, _, t) in fr.borrows do
        -- what the call borrows must survive its later arguments
        if v.get t != .owned && (!stable q || movedOut r q v kinds) then
          err pos s!"a later argument changes {r}{q}, which an earlier argument of the same call borrows"
        v := v.del t
      let ts := fr.borrows.map (·.2.2.2)
      -- (modify, not set: the errors just reported stay)
      modify fun c => { c with calls := c.calls.drop 1, locks := c.locks.filter (!ts.contains ·.sym) }
      pure v
    | .block body => scope kinds body v
    | .ite a b _ => do
      let va ← scope kinds a v
      let vb ← scope kinds b v
      pure (merge va vb)
    | .choice arms _ => do
      let mut out : Option VS := none
      for a in arms do
        let va ← scope kinds a v
        out := some (match out with | some o => merge o va | none => va)
      pure (out.getD v)
    | .fnlit caps _ body => do
      let c ← get
      set { c with caps := caps.map (fun (s : Sym) => s.id) :: c.caps, loops := [] }
      let _ ← scope (kinds ++ caps) body ({} : VS)
      modify fun c' => { c' with caps := c.caps, loops := c.loops }
      pure v
    | .brk lab pos => do
      let c ← get
      match findLoop c.loops lab with
      | some i => set { c with loops := c.loops.modify i fun (l, b, k) => (l, b ++ [v], k) }
      | none => err pos "break outside a loop"
      pure { v with dead := true }
    | .cont lab pos => do
      let c ← get
      match findLoop c.loops lab with
      | some i => set { c with loops := c.loops.modify i fun (l, b, k) => (l, b, k ++ [v]) }
      | none => err pos "continue outside a loop"
      pure { v with dead := true }
    | .ret _ => pure { v with dead := true }
    | .loop lab hasCond cond body post pos => loopFix kinds lab hasCond cond body post pos v v 64

  /-- a loop: from the head's state, one pass; the head becomes the join
  of itself and the pass's end, until it is a fixed point -/
  partial def loopFix (kinds : List Sym) (lab : String) (hasCond : Bool) (cond body post : List Ev) (pos : String)
      (head : VS) (_v0 : VS) : Nat → M VS
    | 0 => do err pos "the loop's state did not reach a fixed point"; pure head
    | n + 1 => do
      let cs ← scope kinds cond head
      modify fun c => { c with loops := (lab, [], []) :: c.loops }
      let b ← scope kinds body cs
      let c ← get
      let (_, brks, conts) := c.loops.headD ("", [], [])
      set { c with loops := c.loops.drop 1 }
      let mut fin := conts.foldl merge b
      if !post.isEmpty && !fin.dead then fin ← scope kinds post fin
      let exit := brks.foldl merge (if hasCond then cs else { dead := true })
      let next := merge head fin
      if same next head then pure exit
      else loopFix kinds lab hasCond cond body post pos next _v0 n
end

/-- every symbol an event list names, with its kind (for movedOut) -/
partial def symsOf : List Ev → List Sym
  | [] => []
  | e :: es => (match e with
    | .use s .. | .move s .. | .change s .. | .assign s .. | .let_ s _ | .capmove s _
    | .arg _ s .. | .argown s .. | .mutborrow s _ => [s]
    | .borrow b s .. => [b, s]
    | .call _ b _ | .block b | .fnlit _ _ b => symsOf b
    | .ite a b _ => symsOf a ++ symsOf b
    | .loop _ _ c b p _ => symsOf c ++ symsOf b ++ symsOf p
    | .choice arms _ => arms.flatMap symsOf
    | _ => []) ++ symsOf es

/-- a function's verdict: the errors found (none: accepted) -/
def checkFn (f : Fn) : List String :=
  let kinds := (f.params.map (·.1) ++ symsOf f.body).eraseDups
  let ((), c) := (do let _ ← scope kinds f.body ({} : VS); pure () : M Unit).run {}
  c.errs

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

/-- what a function's events say about its slice parameters -/
partial def growthOf (f : Fn) (sp : List (Int × String)) (g : Growth) : List Ev → Growth
  | [] => g
  | e :: es =>
    let idxOf (s : Sym) := (sp.find? (·.1 == s.id)).map (·.2)
    let g := match e with
      | .assign s "" _ | .mutborrow s _ =>
        match idxOf s with | some i => { g with grows := (f.id, i) :: g.grows } | none => g
      | .fnlit _ muts body =>
        let g := muts.foldl (fun g s => match idxOf s with
          | some i => { g with grows := (f.id, i) :: g.grows } | none => g) g
        growthOf f sp g body
      | .call callee body _ =>
        let g := body.foldl (fun g a => match a with
          | .arg true s "" idx false _ =>
            match idxOf s with
            | some i =>
              if callee.startsWith "b:" then
                (if callee == "b:copy" || callee == "b:swap" then g else { g with grows := (f.id, i) :: g.grows })
              else if callee == "v" then { g with grows := (f.id, i) :: g.grows }
              else { g with edges := ((f.id, i), (callee, idx)) :: g.edges }
            | none => g
          | .arg true _ _ idx true pos => { g with views := (callee, idx, pos, f.header) :: g.views }
          | _ => g) g
        growthOf f sp g body
      | .block b => growthOf f sp g b
      | .ite a b _ => growthOf f sp (growthOf f sp g a) b
      | .loop _ _ c b p _ => growthOf f sp (growthOf f sp (growthOf f sp g c) b) p
      | .choice arms _ => arms.foldl (growthOf f sp) g
      | _ => g
    growthOf f sp g es

/-- the views passed as mut to a parameter that may grow -/
def checkViews (fns : List Fn) (facts : Facts) : List (String × String) := Id.run do
  let mut g : Growth := {}
  for f in fns do
    let sp := (f.params.filter fun (_, i, sl) => sl && i != "r").map fun (s, i, _) => (s.id, i)
    g := growthOf f sp g f.body
  let mut grows := g.grows ++ facts.natives.flatMap fun (f, is) => is.map (f, ·)
  -- the least fixed point: edges and implementations
  let mut changed := true
  let mut fuel := 100000
  while changed && fuel > 0 do
    changed := false
    fuel := fuel - 1
    for (a, b) in g.edges do
      if grows.contains b && !grows.contains a then
        grows := a :: grows
        changed := true
    for (ik, fid) in facts.impls do
      for (f, i) in grows do
        if f == fid && !grows.contains (ik, i) then
          grows := (ik, i) :: grows
          changed := true
  let mut errs : List (String × String) := []
  for (callee, idx, pos, hdr) in g.views do
    if callee == "v" then errs := errs ++ [(hdr, s!"{pos}: a view is passed as mut to a function value")]
    else if callee.startsWith "b:" && callee != "b:copy" && callee != "b:swap" then
      errs := errs ++ [(hdr, s!"{pos}: a view is passed as mut to {callee.drop 2}, which grows it")]
    else if grows.contains (callee, idx) then
      errs := errs ++ [(hdr, s!"{pos}: a view is passed as mut argument {idx} of {callee}, which may grow it")]
  errs

end Honk.Verify

