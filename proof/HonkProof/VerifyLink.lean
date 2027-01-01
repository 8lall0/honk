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

theorem segSub_apart (w c q : Seg) (h : segSub w c = true) : apart w q = apart c q := by
  unfold segSub at h
  rcases Bool.or_eq_true _ _ ▸ h with h | h
  · rw [beq_iff_eq.mp h]
  · rcases Bool.and_eq_true _ _ ▸ h with ⟨hs, hi⟩
    have := beq_iff_eq.mp hs; subst this
    cases c <;> cases q <;> simp_all [apart, Seg.isIndex, Seg.isPart, bne] <;> rfl

theorem pathSub_overlap : ∀ (w c q : Path), pathSub w c = true → overlap c q = true →
    overlap w q = true
  | [], _, _, _, _ => by simp [overlap]
  | _ :: _, [], _, h, _ => by simp [pathSub] at h
  | a :: as, b :: bs, [], _, _ => by simp [overlap]
  | a :: as, b :: bs, x :: xs, h, hm => by
    simp only [pathSub, Bool.and_eq_true] at h
    simp only [overlap, Bool.or_eq_true, Bool.and_eq_true] at hm ⊢
    rcases hm with hm | hm
    · exact Or.inl (segSub_apart a b x h.1 ▸ hm)
    · exact Or.inr ⟨segSub_match a b x h.1 hm.1, pathSub_overlap as bs xs h.2 hm.2⟩

theorem pathSub_parted : ∀ (w c q : Path), pathSub w c = true → parted w q = true → parted c q = true
  | [], _, _, _, h => by simp [parted] at h
  | _ :: _, [], _, h, _ => by simp [pathSub] at h
  | _ :: _, _ :: _, [], _, h => by simp [parted] at h
  | a :: as, b :: bs, x :: xs, h, hp => by
    simp only [pathSub, Bool.and_eq_true] at h
    simp only [parted, Bool.or_eq_true] at hp ⊢
    exact hp.imp (fun k => segSub_apart a b x h.1 ▸ k) (pathSub_parted as bs xs h.2)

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
  refine ⟨⟨Nat.le_trans (pathSub_length w c h) hc.1.1, ?_⟩, pathSub_overlap w c q h hc.2⟩
  cases hp : parted w q with
  | false => rfl
  | true => simp [pathSub_parted w c q h hp] at hc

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
  /-- the holds written right after the call: holder, source, path (`none`:
  whatever the source, a local holder, holds) -/
  flows : List (String × String × Option Path) := []
  /-- the arguments passed as a copy (a string's text may be kept), by the
  parameter's index, and those that are no place (constants) -/
  copies : List (String × String × Path) := []
  consts : List String := []
  /-- the closures lent to it, by id -/
  clos : List String := []
  /-- past the lines binding its result: what follows is only what it stored -/
  used : Bool := false
  /-- the holder read last, and the arguments given what it holds: index, holder -/
  reads : Option String := none
  given : List (String × String) := []
  /-- the arguments lent `mut`, by index -/
  muts : List String := []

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
    | some s, ["borrow", _, src, p] =>
      -- (past a use: the next statement's)
      if s.used then out := s :: out; last := none
      else last := some { s with locks := (src, parsePath p) :: s.locks }; continue
    | some s, ["hold", h, src, p] => last := some { s with locks := (if s.used then [] else [(src, parsePath p)]) ++ s.locks, flows := (h, src, some (parsePath p)) :: s.flows }; continue
    | some s, "holdp" :: h :: src :: p :: _ => last := some { s with flows := (h, src, some (parsePath p)) :: s.flows }; continue
    | some s, ["holds", h, g] => last := some { s with flows := (h, g, none) :: s.flows }; continue
    | some s, ["huse", _] | some s, ("capchange" :: _) => last := some { s with used := true }; continue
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
      | ["argclo"] => stack := add (fun st => { st with clos := (l0.find? (·.startsWith "#")).getD "" :: st.clos }) stack
      | "argw" :: s :: p :: i :: _ :: ws =>
        let f := fun (st : Site) => { st with argws := (i, ws.map parsePath) :: st.argws, lent := i :: st.lent, places := (i, s, parsePath p) :: st.places, muts := i :: st.muts }
        stack := add f stack
      | ["arg", m, s, p, i, _] => stack := add (fun st => { st with lent := i :: st.lent, places := (i, s, parsePath p) :: st.places, muts := (if m == "mut" then [i] else []) ++ st.muts, given := (st.reads.map (i, ·)).toList ++ st.given }) stack
      | ["huse", g] => stack := add (fun st => { st with reads := some g }) stack
      | ["use", g, p] =>
        let tag := (l0.find? (·.startsWith "#a")).map (·.drop 2 |>.toString)
        stack := add (fun st => { st with reads := st.reads.filter (· == g), copies := (tag.map (·, g, parsePath p)).toList ++ st.copies }) stack
      | ["block"] =>
        if let some t := l0.find? (·.startsWith "#k") then
          stack := add (fun st => { st with consts := (t.drop 2).toString :: st.consts }) stack
      | "callsrc" :: ss => stack := add (fun s => { s with srcs := some (ss.map parseSrcIdx) }) stack
      | _ => pure ()
  if let some s := last then out := s :: out
  return out.reverse

/-- lock path l covers place x: l is a prefix of it, or l is somewhere
inside (`.?`; `.?n`, and a place in that) a prefix of it -/
def lockCovers (l x : Path) : Bool :=
  l.isPrefixOf x || (l.getLast? == some .inside && l.dropLast.isPrefixOf x) ||
    (l.any Seg.isPart && (l.takeWhile (!·.isPart)).isPrefixOf x)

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
        if st.locks.any (fun (s', l) => s' == s && (lockCovers l (norm (p ++ q)) || lockCovers l (norm (p ++ [.fld "&"] ++ q))))
        then none
        else some s!"{st.pos}: the call's result is bound without locking argument {i} ({s}), which callsrc says it borrows"

/-- the callee's write set for parameter idx: its param line's (`none`:
the whole of it, unknown) -/
def writesOf (f : Fn) (idx : String) : Option (List Path) :=
  match f.params.find? (·.2.1 == idx) with
  | none => none
  | some (s, _, _) => (f.writes.find? (·.1 == s.id)).map (·.2)

/-! ## Stores: what a callee puts in a holder it is given, the caller holds -/

/-- what function `fid` may put in its parameter `into`: a borrow of its
parameter `src`, at `path` (its body's `holdp` lines, which its own check
judges) -/
structure Store where
  fid : String
  into : String
  src : String
  path : Path

/-- every store of the file, read off the callees, not off their callers -/
def storesOf (ls : List (List String)) : List Store := Id.run do
  let mut fid := ""
  let mut ps : List (String × String) := []
  let mut out : List Store := []
  for l0 in ls do
    match noPos l0 with
    | "fn" :: f :: _ => fid := f; ps := []
    | "param" :: s :: i :: _ => ps := (s, i) :: ps
    | "holdp" :: h :: s :: p :: _ =>
      if let (some (_, i), some (_, j)) := (ps.find? (·.1 == h), ps.find? (·.1 == s)) then
        out := { fid, into := i, src := j, path := parsePath p } :: out
    | _ => pure ()
  return out

/-- the symbols each function makes as holders (`hnew`), by its header -/
def holdersOf (ls : List (List String)) : List (String × String) := Id.run do
  let mut header := ""
  let mut out : List (String × String) := []
  for l0 in ls do
    match noPos l0 with
    | "fn" :: _ :: h => header := " ".intercalate h
    | ["hnew", h] => if !out.contains (header, h) then out := (header, h) :: out
    | _ => pure ()
  return out

/-- a store of the callee, held by the caller after the call: the holder it
lent holds the place it passed, or all that place holds. An argument the
call's lines say nothing of may not be stored -/
def storeHeld (st : Site) (w : Store) : Bool :=
  (st.consts.contains w.src || (st.places ++ st.copies).any (·.1 == w.src)) &&
  (st.places.filter (·.1 == w.into)).all fun (_, h, _) =>
    ((st.places ++ st.copies).filter (·.1 == w.src)).all fun (_, s, p) =>
      h == s || st.flows.any fun (h', s', l) => h' == h &&
        match l with
        | none => s' == s || st.given.contains (w.src, s')
        | some l => s' == s && (lockCovers l (norm (p ++ w.path)) || lockCovers l (norm (p ++ [.fld "&"] ++ w.path)))

/-- what a closure's body stores in holders it did not make, by its id: the
holds of its events (those of the calls it makes among them, so the
closures it calls count), but for its own variables and parameters (a
`holdp` whose holder is one of the parameters it lists) -/
def cloStoresOf (ls : List (List String)) : List (String × String × String × Option Path) := Id.run do
  let mut open_ : List (Option (String × List String)) := []
  let mut next : Option (String × List String) := none
  let mut out : List (String × String × String × Option Path) := []
  for l0 in ls do
    let l := noPos l0
    match l with
    | "fn" :: _ => open_ := []; next := none
    | "fnlit" :: _ => next := some ((l0.find? (·.startsWith "#")).getD "", [])
    | ["{"] => open_ := next :: open_; next := none
    | ["}"] => open_ := open_.drop 1
    | ["let", s] => open_ := open_.map (·.map fun (i, ms) => (i, s :: ms))
    | ["hold", h, s, p] =>
      for o in open_ do
        if let some (i, ms) := o then
          if !ms.contains h && !ms.contains s then out := (i, h, s, some (parsePath p)) :: out
    | ["holds", h, g] =>
      for o in open_ do
        if let some (i, ms) := o then
          if !ms.contains h && !ms.contains g then out := (i, h, g, none) :: out
    | _ => pure ()
  return out

/-- a call lent a closure may run it: what its body stores, the caller holds -/
def cloStoresMatch (cs : List (String × String × String × Option Path)) (st : Site) : List String :=
  (cs.filter fun (i, h, s, p) => st.clos.contains i && !st.flows.any fun (h', s', l) => h' == h && s' == s &&
      match l, p with
      | none, _ => true
      | some l, some p => lockCovers l p
      | some _, none => true).map fun (_, h, s, _) =>
    s!"{st.pos}: a closure lent to this call stores a borrow of {s} in {h}, and the caller does not hold it"

/-- a function value's body is not known: each holder lent `mut` holds what
every other argument is (`dyn`: holders of the function, by symbol) -/
def dynStores (holders : List (String × String)) (st : Site) : List String :=
  let muts := st.places.filter fun (i, h, _) => st.muts.contains i && holders.contains (st.caller, h)
  muts.flatMap fun (i, h, _) =>
    ((st.places ++ st.copies).filter fun (j, s, _) => j != i && j != "f" && j != "c" && s != h).filterMap fun (j, s, _) =>
      if st.flows.any fun (h', s', l) => h' == h && (s' == s || l.isNone && st.given.contains (j, s')) then none
      else some s!"{st.pos}: a function value may store argument {j} ({s}) in argument {i} ({h}), and the caller does not hold it"

/-- an argument the callee may have stored is described: a place of the
caller, or none (a constant) -/
theorem store_described (st : Site) (w : Store) (hl : storeHeld st w = true) :
    w.src ∈ st.consts ∨ ∃ s p, (w.src, s, p) ∈ st.places ++ st.copies := by
  unfold storeHeld at hl
  have h := (Bool.and_eq_true _ _ ▸ hl).1
  rcases Bool.or_eq_true _ _ ▸ h with h | h
  · exact Or.inl (by simpa using h)
  · rcases List.any_eq_true.mp h with ⟨⟨i, s, p⟩, hm, he⟩
    have : i = w.src := by simpa using he
    exact Or.inr ⟨s, p, this ▸ hm⟩

theorem lockCovers_append {l x : Path} (q : Path) (h : lockCovers l x = true) : lockCovers l (x ++ q) = true := by
  unfold lockCovers at *
  have ext : ∀ {a : Path}, a.isPrefixOf x = true → a.isPrefixOf (x ++ q) = true := fun h =>
    List.isPrefixOf_iff_prefix.mpr ((List.isPrefixOf_iff_prefix.mp h).trans (List.prefix_append x q))
  simp only [Bool.or_eq_true, Bool.and_eq_true] at *
  rcases h with (h | ⟨h1, h2⟩) | ⟨h1, h2⟩
  · exact Or.inl (Or.inl (ext h))
  · exact Or.inl (Or.inr ⟨h1, ext h2⟩)
  · exact Or.inr ⟨h1, ext h2⟩

/-- **link_stores**: when a callee's store is held, for each place `s p` the
caller passed as its source and each holder `h` it lent to be stored in,
the caller wrote that `h` holds whatever the callee may have stored,
wherever inside the source it is (`q`): the holder itself, all that a
holder it read for that argument holds, or a place covering it -/
theorem link_stores (st : Site) (w : Store) (hl : storeHeld st w = true) {h s : String} {ph p : Path}
    (hi : (w.into, h, ph) ∈ st.places) (hs : (w.src, s, p) ∈ st.places ++ st.copies) (q : Path) :
    h = s ∨ ∃ s' l, (h, s', l) ∈ st.flows ∧
      ((l = none ∧ (s' = s ∨ (w.src, s') ∈ st.given)) ∨
       ∃ l', l = some l' ∧ s' = s ∧
        (lockCovers l' (norm (p ++ w.path) ++ q) = true ∨ lockCovers l' (norm (p ++ [.fld "&"] ++ w.path) ++ q) = true)) := by
  unfold storeHeld at hl
  have h1 := List.all_eq_true.mp (Bool.and_eq_true _ _ ▸ hl).2 (w.into, h, ph) (List.mem_filter.mpr ⟨hi, by simp⟩)
  have h2 := List.all_eq_true.mp h1 (w.src, s, p) (List.mem_filter.mpr ⟨hs, by simp⟩)
  simp only [Bool.or_eq_true, beq_iff_eq] at h2
  rcases h2 with h2 | h2
  · exact Or.inl h2
  · right
    rcases List.any_eq_true.mp h2 with ⟨⟨h', s', l⟩, hm, hc⟩
    simp only [Bool.and_eq_true, beq_iff_eq] at hc
    rcases hc with ⟨rfl, hc⟩
    refine ⟨s', l, hm, ?_⟩
    cases l with
    | none =>
      left
      simp only [Bool.or_eq_true, beq_iff_eq, List.contains_iff_mem] at hc
      exact ⟨rfl, hc⟩
    | some l' =>
      right
      simp only [Bool.and_eq_true, Bool.or_eq_true, beq_iff_eq] at hc
      exact ⟨l', rfl, hc.1, hc.2.imp (lockCovers_append q) (lockCovers_append q)⟩

def storesMatch (stores : List Store) (st : Site) (fid : String) : List String :=
  (stores.filter fun w => w.fid == fid && !storeHeld st w).map fun w =>
    s!"{st.pos}: the callee may store a borrow of argument {w.src} in argument {w.into}, and the caller does not hold it"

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

/-- a list cut into 1024 by its elements' keys, each part in the list's
order: every element of a key is in `part` of it, so a search by key finds
there what it finds in the whole list -/
def parts {α} (key : α → String) (xs : List α) : Array (List α) :=
  xs.foldr (fun x a => a.modify ((key x).hash % 1024).toNat (x :: ·)) (Array.replicate 1024 [])

def part {α} (a : Array (List α)) (key : String) : List α :=
  a.getD (key.hash % 1024).toNat []

/-- every call site linked to its callee: a function by id, an interface
method `i<k>` through every implementation; a function value's `callsrc`
must lock every argument it lends (`dyn_covered`'s shape). Errors by the
caller's header, as checkViews'. -/
def checkLinks (ls : List (List String)) (fns : List Fn) (facts : Facts) : List (String × String) :=
  let stores := storesOf ls
  let clos := cloStoresOf ls
  let holders := holdersOf ls
  let fnsOf := parts (·.id) fns
  let srcsOf := parts (·.1) facts.srcs
  let storesBy := parts (·.fid) stores
  let implsOf := parts (·.1) facts.impls
  let link := fun st fid =>
    linkTo (part fnsOf fid) { facts with srcs := part srcsOf fid } st fid ++ storesMatch (part storesBy fid) st fid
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
        ((part implsOf st.callee).filter (·.1 == st.callee)).flatMap fun (_, fid) => link st fid
      else link st st.callee
    let dyn := if st.callee == "v" && st.clos.isEmpty then dynStores holders st else []
    (errs ++ locksMatch st ++ cloStoresMatch clos st ++ dyn).map (st.caller, ·)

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
