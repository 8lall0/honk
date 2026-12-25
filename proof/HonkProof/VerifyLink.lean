import HonkProof.Verify

/-!
# Linking calls to their callees (memory safety plan S4)

`checkFn` judges each function given what it assumes of its callees:

- a `mut` argument written `argw ... idx v ws`: the callee changes only the
  paths `ws` of it (its write set);
- a call whose result borrows, written `callsrc idx=path ...`: the result
  points only inside those places of the arguments, which the caller locks.

The callee's own check enforces its side: its param lines' write sets
(`wOk`: a change outside them is refused, a fault on the machine) and its
`srcs` fact (`retOk` on every `retborrow`). This file checks that the two
sides agree at every call (`checkLinks`), and proves that agreement makes
whatever the callee's check allows fall within what the caller assumed
(`link_writes`, `link_srcs`), for dynamic calls through any
implementation too (`dyn_covered`). Composing the per-function theorems
(`checkFn_sound`) along these links is the argument of proof/README,
"Linking calls".
-/

namespace Honk.Verify

/-! ## Write sets: the caller's paths subsume the callee's -/

/-- w stands for every place c stands for: the same segment, or `[*]` for
any index -/
def segSub (w c : Seg) : Bool := w == c || (w == .star && c.isIndex)

/-- path w subsumes path c: w is no longer, and each segment subsumes c's -/
def pathSub : Path → Path → Bool
  | [], _ => true
  | w :: ws, c :: cs => segSub w c && pathSub ws cs
  | _ :: _, [] => false

/-- every path of the callee's write set is subsumed by one of the caller's -/
def writesLinked (cw ws : List Path) : Bool := cw.all fun c => ws.any (pathSub · c)

theorem segSub_match (w c q : Seg) (h : segSub w c = true) (hm : segMatch c q = true) :
    segMatch w q = true := by
  unfold segSub at h
  rcases Bool.or_eq_true _ _ ▸ h with h | h
  · have := beq_iff_eq.mp h; subst this; exact hm
  · rcases Bool.and_eq_true _ _ ▸ h with ⟨hs, hi⟩
    have := beq_iff_eq.mp hs; subst this
    cases c <;> cases q <;> simp_all [segMatch, Seg.isIndex, Seg.wild]

theorem pathSub_overlap : ∀ (w c q : Path), pathSub w c = true → overlap c q = true →
    overlap w q = true
  | [], _, _, _, _ => by simp [overlap]
  | _ :: _, [], _, h, _ => by simp [pathSub] at h
  | a :: as, b :: bs, [], _, _ => by simp [overlap]
  | a :: as, b :: bs, x :: xs, h, hm => by
    simp only [pathSub, Bool.and_eq_true] at h
    simp only [overlap, Bool.and_eq_true] at hm ⊢
    exact ⟨segSub_match a b x h.1 hm.1, pathSub_overlap as bs xs h.2 hm.2⟩

theorem pathSub_length : ∀ (w c : Path), pathSub w c = true → w.length ≤ c.length
  | [], _, _ => by simp
  | _ :: _, [], h => by simp [pathSub] at h
  | a :: as, b :: bs, h => by
    simp only [pathSub, Bool.and_eq_true] at h
    simpa using pathSub_length as bs h.2

/-- a path the callee's write set lets it change (`covered`, as `wOk`
judges it), the caller's covers too -/
theorem pathSub_covered (w c q : Path) (h : pathSub w c = true) (hc : covered c q = true) :
    covered w q = true := by
  unfold covered at *
  simp only [Bool.and_eq_true, decide_eq_true_eq] at hc ⊢
  exact ⟨Nat.le_trans (pathSub_length w c h) hc.1, pathSub_overlap w c q h hc.2⟩

/-- **link_writes**: when the write sets are linked, every change the
callee's check allows on the parameter (`covered` by its write set) is one
the caller's `argw` declared -/
theorem link_writes (cw ws : List Path) (q : Path) (hl : writesLinked cw ws = true)
    (hq : cw.any (covered · q) = true) : ws.any (covered · q) = true := by
  rcases List.any_eq_true.mp hq with ⟨c, hc, hcq⟩
  rcases List.any_eq_true.mp (List.all_eq_true.mp hl c hc) with ⟨w, hw, hwc⟩
  exact List.any_eq_true.mpr ⟨w, hw, pathSub_covered w c q hwc hcq⟩

/-! ## Sources: what the callee may return, the caller locked -/

/-- q is inside source (k, s): the same parameter, s a prefix of q, or s
ends in `&` (what a borrow points to) and q goes through that pointer
(`retOk`'s rule, by parameter index) -/
def inSrc {α} [BEq α] (k : α) (q : Path) (srcs : List (α × Path)) : Bool :=
  srcs.any fun (k', s) => k' == k && (s.isPrefixOf q ||
    (s.getLast? == some (.fld "&") && s.dropLast.isPrefixOf q && (q.drop s.dropLast.length).contains (.fld "&")))

/-- every source of the callee is inside one the caller locked: the same
index, the caller's path a prefix of the callee's -/
def srcsLinked {α} [BEq α] (callee site : List (α × Path)) : Bool :=
  callee.all fun (k, s) => site.any fun (k', s') => k' == k && s'.isPrefixOf s

theorem isPrefixOf_trans [BEq α] [LawfulBEq α] {a b c : List α} (h1 : a.isPrefixOf b = true)
    (h2 : b.isPrefixOf c = true) : a.isPrefixOf c = true :=
  List.isPrefixOf_iff_prefix.mpr ((List.isPrefixOf_iff_prefix.mp h1).trans (List.isPrefixOf_iff_prefix.mp h2))

/-- a prefix of s is s itself, or a prefix of s without its last segment -/
theorem prefix_or_dropLast {s' s : Path} (h : s'.isPrefixOf s = true) :
    s' = s ∨ s'.isPrefixOf s.dropLast = true := by
  have hp := List.isPrefixOf_iff_prefix.mp h
  by_cases hl : s'.length = s.length
  · exact Or.inl (hp.eq_of_length hl)
  · right
    have hle : s'.length ≤ s.dropLast.length := by
      have := hp.length_le; simp only [List.length_dropLast]; omega
    exact List.isPrefixOf_iff_prefix.mpr (List.prefix_of_prefix_length_le hp (List.dropLast_prefix s) hle)

/-- **link_srcs**: when the sources are linked, whatever the callee's
check lets it return (`inSrc` of its sources, as `retOk` judges) lies
inside what the caller locked -/
theorem link_srcs {α} [BEq α] [LawfulBEq α] (callee site : List (α × Path)) (k : α) (q : Path)
    (hl : srcsLinked callee site = true) (hq : inSrc k q callee = true) : inSrc k q site = true := by
  unfold inSrc at hq ⊢
  rcases List.any_eq_true.mp hq with ⟨⟨k1, s⟩, hs, hm⟩
  simp only [Bool.and_eq_true, Bool.or_eq_true, beq_iff_eq] at hm
  rcases hm with ⟨rfl, hm⟩
  rcases List.any_eq_true.mp (List.all_eq_true.mp hl _ hs) with ⟨⟨k2, s'⟩, hs', hm'⟩
  simp only [Bool.and_eq_true, beq_iff_eq] at hm'
  rcases hm' with ⟨rfl, hpre⟩
  refine List.any_eq_true.mpr ⟨(k2, s'), hs', ?_⟩
  simp only [Bool.and_eq_true, Bool.or_eq_true, beq_self_eq_true, true_and]
  rcases hm with hp | ⟨⟨hl1, hl2⟩, hl3⟩
  · exact Or.inl (isPrefixOf_trans hpre hp)
  · -- s ends in `&`: s' is s, or a prefix of the part before the pointer
    rcases prefix_or_dropLast hpre with he | hp'
    · subst he; exact Or.inr ⟨⟨by simpa using hl1, hl2⟩, hl3⟩
    · exact Or.inl (isPrefixOf_trans hp' hl2)

/-- **dyn_covered**: a dynamic call (an interface method, a function value)
locks the whole of every argument it lends (`lent`, path []); any callee
whose sources are among those arguments is linked to it. So every
implementation of an interface method, and every function a value may
hold, satisfies the caller's assumption -/
theorem dyn_covered {α} [BEq α] [LawfulBEq α] (callee : List (α × Path)) (lent : List α)
    (h : ∀ x ∈ callee, x.1 ∈ lent) : srcsLinked callee (lent.map (·, [])) = true := by
  refine List.all_eq_true.mpr fun ⟨k, s⟩ hx => List.any_eq_true.mpr ⟨(k, []), ?_, ?_⟩
  · exact List.mem_map.mpr ⟨k, h _ hx, rfl⟩
  · simp [List.isPrefixOf]

/-! ## The check over an IR file

The caller's assumptions are read off its call blocks: `argw` lines (write
sets by argument index) and the `callsrc` line, collected per `call`
(nested calls are their own sites). -/

/-- one call: its caller, callee, `argw` write sets and `callsrc` -/
structure Site where
  caller : String
  callee : String
  pos : String
  argws : List (String × List Path) := []
  srcs : Option (List (String × Path)) := none
  /-- the arguments it lends (read or mut borrows), by index -/
  lent : List String := []
  /-- each lent argument's place: index, symbol, path -/
  places : List (String × String × Path) := []
  /-- the locks taken right after the call (`borrow`/`hold` of a binding of
  its result): source symbol and path -/
  locks : List (String × Path) := []

/-- the call sites of an IR file's lines, innermost call owning each line;
a call's site stays open after its block while the lines binding its
result follow (`let`, `assign`, `hnew`, `borrow`, `hold`) -/
partial def sitesOf (ls : List (List String)) : List Site := Id.run do
  let mut out : List Site := []
  let mut header := ""
  let mut pending : Option Site := none
  let mut stack : List (Option Site) := []
  let mut last : Option Site := none
  for l0 in ls do
    let l := noPos l0
    -- the closed call's binding lines; any other line ends them
    match last, l with
    | some s, ["borrow", _, src, p] => last := some { s with locks := (src, parsePath p) :: s.locks }; continue
    | some s, ["hold", _, src, p] => last := some { s with locks := (src, parsePath p) :: s.locks }; continue
    | some _, ("let" :: _) | some _, ("assign" :: _) | some _, ("hnew" :: _) => continue
    | some s, _ => out := s :: out; last := none
    | none, _ => pure ()
    match l with
    | "fn" :: _ :: h => header := " ".intercalate h; stack := []
    | ["call", callee] => pending := some { caller := header, callee, pos := posOf l0 }
    | ["{"] => stack := pending :: stack; pending := none
    | ["}"] =>
      match stack with
      | some s :: rest => last := some s; stack := rest
      | _ :: rest => stack := rest
      | [] => pure ()
    | _ =>
      -- the innermost call frame the line belongs to
      let add (f : Site → Site) (st : List (Option Site)) : List (Option Site) :=
        let rec go : List (Option Site) → List (Option Site)
          | [] => []
          | some s :: r => some (f s) :: r
          | none :: r => none :: go r
        go st
      match l with
      | "argw" :: s :: p :: i :: _ :: ws =>
        let f := fun (st : Site) => { st with argws := (i, ws.map parsePath) :: st.argws, lent := i :: st.lent, places := (i, s, parsePath p) :: st.places }
        stack := add f stack
      | ["arg", _, s, p, i, _] => stack := add (fun st => { st with lent := i :: st.lent, places := (i, s, parsePath p) :: st.places }) stack
      | "callsrc" :: ss => stack := add (fun s => { s with srcs := some (ss.map parseSrcIdx) }) stack
      | _ => pure ()
  if let some s := last then out := s :: out
  return out.reverse

/-- lock path l covers place x: l is a prefix of it, or l is somewhere
inside (`.?`) a prefix of it -/
def lockCovers (l x : Path) : Bool :=
  l.isPrefixOf x || (l.getLast? == some .inside && l.dropLast.isPrefixOf x)

/-- the locks bound right after a call cover every place its `callsrc`
declares (argument i's place plus the path; through a `&` field lent to a
`&T` parameter, what it points to): `callsrc` is what the caller locks, not
only what it says. A result not bound (returned, passed on, dropped) takes
no lock here: its uses are judged where they are. -/
def locksMatch (st : Site) : List String :=
  match st.srcs with
  | none => []
  | some cs =>
    if st.locks.isEmpty then [] else
    cs.filterMap fun (i, q) =>
      match st.places.find? (·.1 == i) with
      | none => none
      | some (_, s, p) =>
        if st.locks.any (fun (s', l) => s' == s && (lockCovers l (p ++ q) || lockCovers l (p ++ [.fld "&"] ++ q)))
        then none
        else some s!"{st.pos}: the call's result is bound without locking argument {i} ({s}), which callsrc says it borrows"

/-- the callee's write set for parameter idx: its param line's (`none`:
the whole of it, unknown) -/
def writesOf (f : Fn) (idx : String) : Option (List Path) :=
  match f.params.find? (·.2.1 == idx) with
  | none => none
  | some (s, _, _) => (f.writes.find? (·.1 == s.id)).map (·.2)

/-- one site against one callee (`fid`): its errors -/
def linkTo (fns : List Fn) (facts : Facts) (st : Site) (fid : String) : List String :=
  match fns.find? (·.id == fid) with
  | none =>
    -- a native or C function (trusted, listed by honk check -verify);
    -- any other function the verifier was not given is an error
    if facts.externs.contains fid then [] else [s!"{st.pos}: a call of function {fid}, which the verifier was not given"]
  | some f =>
    let ws := st.argws.filterMap fun (i, ws) =>
      match writesOf f i with
      | none => if ws.any (· == []) then none else some s!"{st.pos}: argument {i} of a call of {f.header} may be changed whole by it (no write set), the caller assumes less"
      | some cw => if writesLinked cw ws then none else some s!"{st.pos}: argument {i} of a call of {f.header}: its write set is not within the caller's"
    let calleeSrcs := ((facts.srcs.find? (·.1 == fid)).map (·.2)).getD []
    let ss := match st.srcs with
      | none => if calleeSrcs.isEmpty then [] else [s!"{st.pos}: a call of {f.header} returns a borrow the caller does not lock"]
      | some site => if srcsLinked calleeSrcs site then [] else [s!"{st.pos}: a call of {f.header}: its result's sources are not among what the caller locks"]
    ws ++ ss

/-- every call site linked to its callee: a function by id, an interface
method `i<k>` through every implementation; a function value's `callsrc`
must lock every argument it lends (`dyn_covered`'s shape). Errors by the
caller's header, as checkViews'. -/
def checkLinks (ls : List (List String)) (fns : List Fn) (facts : Facts) : List (String × String) :=
  (sitesOf ls).flatMap fun st =>
    let errs :=
      if st.callee.startsWith "b:" then []
      else if st.callee == "v" then
        match st.srcs with
        | some site => st.lent.filterMap fun i =>
            if site.any (·.1 == i) then none
            else some s!"{st.pos}: a call through a function value whose result does not borrow argument {i} it lends"
        | none => []
      else if st.callee.startsWith "i" then
        (facts.impls.filter (·.1 == st.callee)).flatMap fun (_, fid) => linkTo fns facts st fid
      else linkTo fns facts st st.callee
    (errs ++ locksMatch st).map (st.caller, ·)

/-! ## Closures: what a use lends covers what the body changes -/

/-- a function literal of the function being read -/
structure Lit where
  id : String
  caps : List String
  /-- the captures it says it changes -/
  muts : List String

/-- an open block: what opened it, and for a call the closures lent to it -/
structure CloFrame where
  what : String := ""
  id : String := ""
  /-- an argclo's captures -/
  caps : List (String × String) := []
  /-- a call's closures, by id -/
  lent : List String := []
  /-- the borrowing literals among a call's arguments still not lent to it -/
  loose : List String := []

structure CloSt where
  header : String := ""
  lits : List Lit := []
  stack : List CloFrame := []
  /-- what the next `{` opens -/
  next : CloFrame := {}
  /-- borrows bound in the function: the variable, what it borrows -/
  alias : List (String × String) := []
  /-- closures just lent to a call that has closed: each still owes its `capchange` -/
  owed : List String := []
  errs : List (String × String) := []

def CloSt.err (st : CloSt) (l : List String) (e : String) : CloSt :=
  { st with errs := (st.header, s!"{posOf l}: {e}") :: st.errs }

/-- s and what it borrows, through the borrows bound so far -/
def aliases (al : List (String × String)) : Nat → String → List String
  | 0, s => [s]
  | n + 1, s => s :: (al.filter (·.1 == s)).flatMap fun (_, r) => aliases al n r

/-- the symbols a line changes -/
def changedSyms : List String → List String
  | "assign" :: s :: _ | "change" :: s :: _ | "arg" :: "mut" :: s :: _ | "cap" :: "mut" :: s :: _ => [s]
  | "argw" :: s :: _ :: _ :: _ :: _ :: _ => [s]
  | "capchange" :: _ :: ss => ss
  | _ => []

def cloId (l : List String) : String := (l.find? (·.startsWith "#")).getD ""

/-- one line of the check -/
def cloLine (st : CloSt) (l0 : List String) : CloSt := Id.run do
  let l := noPos l0
  let mut st := st
  -- a closed call's closures: their changes come right after it
  if !st.owed.isEmpty then
    match l with
    | "capchange" :: _ :: ss =>
      let id := cloId l0
      let muts := ((st.lits.find? (·.id == id)).map (·.muts)).getD []
      if !st.owed.contains id then st := st.err l0 "a change of a closure the call was not lent"
      else if !muts.all ss.contains then st := st.err l0 "a closure's call leaves out a capture it changes"
      st := { st with owed := st.owed.erase id }
      if st.owed.isEmpty then return st
    | _ =>
      st := { (st.err l0 "a closure that changes its captures was lent, and the change is not written") with owed := [] }
  -- the literals around the line name what it changes
  for s in changedSyms l do
    for a in aliases st.alias 8 s do
      for fr in st.stack do
        if fr.what == "fnlit" then
          if let some lit := st.lits.find? (·.id == fr.id) then
            if lit.caps.contains a && !lit.muts.contains a then
              st := st.err l0 s!"a closure changes its capture {a} and does not say so"
  match l with
  | "fn" :: _ :: h => return { header := " ".intercalate h, errs := st.errs }
  | ["borrow", b, s, _] => return { st with alias := (b, s) :: st.alias }
  | "fnlit" :: ws =>
    let id := cloId l0
    if id == "" then st := st.err l0 "a closure without an id"
    let lit : Lit := { id, caps := ws.takeWhile (· != "|"), muts := (ws.dropWhile (· != "|")).drop 1 }
    let stack := match st.stack with
      | fr :: rest => (if fr.what == "call" && !lit.caps.isEmpty && !l0.contains "#own" then { fr with loose := id :: fr.loose } else fr) :: rest
      | [] => []
    return { st with lits := lit :: st.lits, next := { what := "fnlit", id }, stack }
  | ["argclo"] => return { st with next := { what := "argclo", id := cloId l0 } }
  | ["cap", m, s] => return { st with stack := match st.stack with
      | fr :: rest => { fr with caps := (m, s) :: fr.caps } :: rest
      | [] => [] }
  | ["call", _] => return { st with next := { what := "call" } }
  | ["{"] => return { st with stack := st.next :: st.stack, next := {} }
  | ["}"] =>
    match st.stack with
    | [] => return st
    | fr :: rest =>
      st := { st with stack := rest }
      if fr.what == "argclo" then
        match st.lits.find? (·.id == fr.id) with
        | none => st := st.err l0 "a use of a closure the function does not have"
        | some lit =>
          for s in lit.muts do
            if !fr.caps.contains ("mut", s) then
              st := st.err l0 s!"a closure that changes {s} is lent it to read, or not at all"
          for s in lit.caps do
            if s.endsWith "o" && !fr.caps.any (·.2 == s) then
              st := st.err l0 s!"a closure is not lent its capture {s}"
          st := { st with stack := match st.stack with
            | c :: r => { c with loose := c.loose.erase fr.id, lent := if lit.muts.isEmpty then c.lent else fr.id :: c.lent } :: r
            | [] => [] }
      if fr.what == "call" then
        if !fr.loose.isEmpty then
          st := st.err l0 "a closure is passed to a call and its captures are not lent"
        st := { st with owed := fr.lent }
      return st
  | _ => return st

/-- every closure's change list holds what its body changes, every use of
it lends those `mut`, and the change follows the call: the writer's lists
are checked against the events they stand for (the machine judges the
`cap`, `capchange` and body lines; that they speak of one closure is said
here, as checkLinks does for functions) -/
def checkClosures (ls : List (List String)) : List (String × String) :=
  (ls.foldl cloLine {}).errs.reverse

end Honk.Verify
