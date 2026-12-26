/-
A5: the translation of Core (Core.lean) into the ownership IR that
honkverify judges (Verify.lean), written in Lean, and a printer of the IR
in the text `honk check -verify-ir` writes, so scripts/transdiff.py can
compare it with check/verify.hk's on generated programs. The rules mirror
verify.hk's for these forms (vstmt0, vread, vmove, vletFlows, vcall).
-/
import HonkProof.Core
import HonkProof.Verify

namespace Honk.Core
open Honk.Verify (Ev Sym Seg Path)

/-- a variable's type and its symbol kind (o owned, r a borrow or a read
parameter, c a copy) -/
structure VInfo where
  ty : Ty
  kind : Char
  deriving Inhabited

def kindOf (t : Ty) : Char :=
  match t with
  | .sl | .w | .o | .p | .m | .fn | .str | .rl => 'o'
  | .ref | .rp => 'r'
  | .int | .rb => 'c'

/-- the variables a function declares: parameters (read ones are borrows,
whatever their type), then each `let` in order -/
def declsOf : List St → List (Nat × VInfo)
  | [] => []
  | st :: rest =>
    let here : List (Nat × VInfo) := match st with
      | .let_ x t _ _ => [(x, ⟨t, kindOf t⟩)]
      | .letB x _ _ | .letBP x _ _ => [(x, ⟨.ref, 'r'⟩)]
      | .letPick r ok _ => [(r, ⟨.ref, 'r'⟩), (ok, ⟨.int, 'c'⟩)]
      | .letAp r n _ _ => [(n, ⟨.int, 'r'⟩), (r, ⟨.int, 'c'⟩)]
      | .mgetc c ok _ _ => [(c, ⟨.sl, 'o'⟩), (ok, ⟨.int, 'c'⟩)]
      | .ite _ a b => declsOf a ++ declsOf b
      | .loop _ _ body => declsOf body
      | .call x t _ _ => [(x, ⟨t, kindOf t⟩)]
      | .letR x => [(x, ⟨.rl, 'o'⟩)]
      | .tot n _ _ | .totP n _ | .sizeR n _ => [(n, ⟨.int, 'c'⟩)]
      | .putR nw x _ _ => if nw then [(x, ⟨.rb, 'c'⟩)] else []
      | .mat _ r a b => declsOf a ++ (r, ⟨.ref, 'r'⟩) :: declsOf b
      | _ => []
    here ++ declsOf rest

def paramInfo (i : Nat) (p : Ty × Mode) : Nat × VInfo :=
  (i, ⟨p.1, if p.2 == .own then kindOf p.1 else 'r'⟩)

def infos (f : Fn) : List (Nat × VInfo) :=
  ((List.range f.params.length).zip f.params).map (fun (i, p) => paramInfo i p) ++ declsOf f.body

def symOf (vs : List (Nat × VInfo)) (x : Nat) : Sym :=
  { id := x, kind := ((vs.find? (·.1 == x)).map (·.2.kind)).getD 'c' }

def tyOf (vs : List (Nat × VInfo)) (x : Nat) : Ty :=
  ((vs.find? (·.1 == x)).map (·.2.ty)).getD .int

def fldS : Path := [.fld "s"]

/-- a place's path -/
def plP (fld : Bool) : Path := if fld then fldS else []

/-- ... and of what is inside it (`.?`: gone once the place is replaced) -/
def plI (fld ins : Bool) : Path := plP fld ++ (if ins then [.inside] else [])

/-- the path of a list's borrow -/
def plQ (q : Place) : Path := plI q.2.1 q.2.2.isSome

/-- a P's field -/
def fldP (sec : Bool) : Path := [.fld (if sec then "b" else "a")]

/-- the payload of `S` -/
def payS : Path := [.fld "S", .fld "0"]

/-- an expression's events, where its value is taken -/
def ex (vs : List (Nat × VInfo)) : Ex → List Ev
  | .lit _ => []
  | .var x =>
    match tyOf vs x with
    | .sl | .w | .o | .p | .m | .fn | .str => [.move (symOf vs x) [] true ""]
    | _ => [.use (symOf vs x) [] ""]
  | .fld x => [.move (symOf vs x) fldS true ""]
  | .fldP x sec => [.move (symOf vs x) (fldP sec) true ""]
  | .mkP x y => [.move (symOf vs x) [] true "", .move (symOf vs y) [] true ""]
  | .len x => [.call "b:len" [.use (symOf vs x) [] "", .arg false (symOf vs x) [] "0" false ""] ""]
  | .clone x => [.call "b:clone" [.use (symOf vs x) [] "", .arg false (symOf vs x) [] "0" false ""] ""]
  | .mkW x => [.move (symOf vs x) [] true ""]
  | .add a b => ex vs a ++ ex vs b
  | .grow x n => [.call "grow" ([.use (symOf vs x) [] "", .argw (symOf vs x) [] "0" false [[]] ""] ++ ex vs n) ""]
  | .take e =>
    match e with
    | .var x => [.call "take" [.argown (symOf vs x) [] "", .move (symOf vs x) [] true ""] ""]
    | .fld x => [.call "take" [.argown (symOf vs x) fldS "", .move (symOf vs x) fldS true ""] ""]
    | .fldP x sec => [.call "take" [.argown (symOf vs x) (fldP sec) "", .move (symOf vs x) (fldP sec) true ""] ""]
    | e => [.call "take" (ex vs e) ""]
  | .inner x => [.call "inner" [.use (symOf vs x) [] "", .arg false (symOf vs x) [] "0" false ""] ""]
  | .mk n => [.call "mk" (ex vs n) ""]
  | .mkN => []
  | .mkM => []
  | .mkS x => [.call "v" [.argown (symOf vs x) [] "", .move (symOf vs x) [] true ""] ""]
  | .mkF x => [.call "keep" [.argown (symOf vs x) [] "", .move (symOf vs x) [] true ""] ""]
  | .callF x e => [.call "v" ([.use (symOf vs x) [] "", .arg false (symOf vs x) [.inside] "f" false ""] ++ ex vs e) ""]
  | .mkStr n => [.call "str" (ex vs n) ""]
  | .cpy x mv => if mv then [.move (symOf vs x) [] true ""] else [.use (symOf vs x) [] ""]
  | .slen x => [.call "b:len" [.use (symOf vs x) [] ""] ""]
  | .cat x y => [.use (symOf vs x) [] "", .use (symOf vs y) [] ""]

def pickCall (vs : List (Nat × VInfo)) (x : Nat) : Ev :=
  .call "pick" [.use (symOf vs x) [] "", .arg false (symOf vs x) [] "0" false ""] ""

/-- the events of argument number i -/
def argEv (vs : List (Nat × VInfo)) (i : Nat) : Arg → List Ev
  | .rd x => [.use (symOf vs x) [] "", .arg false (symOf vs x) [] (toString i) false ""]
  | .mt x w => [.use (symOf vs x) [] "", .argw (symOf vs x) [] (toString i) false (if w then [[]] else []) ""]
  | .own x => [.argown (symOf vs x) [] "", .move (symOf vs x) [] true ""]
  | .str x mv => ex vs (.cpy x mv)
  | .lit _ => []
  | .int x => [.use (symOf vs x) [] ""]
  | .ml x w _ => [.huse (symOf vs x) "", .use (symOf vs x) [] "",
      .argw (symOf vs x) [] (toString i) false (if w then [[]] else []) ""]

/-- after a call: the list it was lent is still whole, and may hold the
slices lent beside it -/
def mlEvs (vs : List (Nat × VInfo)) (args : List Arg) : List Ev := args.flatMap fun
  | .ml x _ ys => .huse (symOf vs x) "" :: ys.map fun y => .hold (symOf vs x) (symOf vs y) [.inside] ""
  | _ => []

def argEvs (vs : List (Nat × VInfo)) (i : Nat) : List Arg → List Ev
  | [] => []
  | a :: as => argEv vs i a ++ argEvs vs (i + 1) as

/-- the variables a closure's body names, in order -/
def exVars : Ex → List Nat
  | .var x | .len x => [x]
  | .add a b => exVars a ++ exVars b
  | .grow x n => x :: exVars n
  | _ => []

/-- those it changes -/
def exMuts : Ex → List Nat
  | .add a b => exMuts a ++ exMuts b
  | .grow x n => x :: exMuts n
  | _ => []

/-- what it captures: all but its parameter -/
def capsOf (n : Nat) (b : Ex) : List Nat := ((exVars b).filter (· != n)).eraseDups

/-- a captured slice is lent for the call; an int is only read -/
def capEvs (vs : List (Nat × VInfo)) (n : Nat) (b : Ex) : List (Bool × Sym) :=
  ((capsOf n b).filter (tyOf vs · != .int)).map fun x => ((exMuts b).contains x, symOf vs x)

/-- the lists lent, read at each return: nothing in them is gone -/
def husesP (vs : List (Nat × VInfo)) : List Ev :=
  (vs.filter (·.2.ty == .rp)).map fun v => .huse (symOf vs v.1) ""

/-- the scope after a statement (as wfSts extends it) -/
def scAfter (sc : List (Nat × Ty)) : St → List (Nat × Ty)
  | .let_ x t _ _ => (x, t) :: sc
  | .letB x _ _ | .letBP x _ _ => (x, .ref) :: sc
  | .letPick r ok _ => (ok, .int) :: (r, .ref) :: sc
  | .mgetc c ok _ _ => (ok, .int) :: (c, .sl) :: sc
  | .letAp r _ _ _ => (r, .int) :: sc
  | .letR x => (x, .rl) :: sc
  | .tot n _ _ | .totP n _ | .sizeR n _ => (n, .int) :: sc
  | .putR nw x _ _ => if nw then (x, .rb) :: sc else sc
  | .call x t _ _ => (x, t) :: sc
  | _ => sc

def scAfterL (sc : List (Nat × Ty)) : List St → List (Nat × Ty)
  | [] => sc
  | st :: rest => scAfterL (scAfter sc st) rest

/-- the function has a list of borrows (then blocks say what ends) -/
def hasL (vs : List (Nat × VInfo)) : Bool := vs.any fun v => v.2.ty.isL || v.2.ty == .rp

/-- a block's end: its variables, in order -/
def dsEv (vs : List (Nat × VInfo)) (body : List St) : List Ev :=
  if hasL vs then (scAfterL [] body).reverse.map fun p => .dies (symOf vs p.1) "" else []

mutual
def sts (vs : List (Nat × VInfo)) : List St → List Ev
  | [] => []
  | st :: rest => stm vs st ++ sts vs rest

def stm (vs : List (Nat × VInfo)) : St → List Ev
  | .let_ x _ _ e =>
    ex vs e ++ [.let_ (symOf vs x) ""] ++
      (match e with
       | .inner y => [.borrow (symOf vs x) (symOf vs y) fldS ""]
       | _ => [])
  | .letB x y fld =>
    let p : Path := if fld then fldS else []
    [.use (symOf vs y) p "", .borrow (symOf vs x) (symOf vs y) p ""]
  | .letBP x y sec => [.use (symOf vs y) (fldP sec) "", .borrow (symOf vs x) (symOf vs y) (fldP sec) ""]
  | .setP x sec e => ex vs e ++ [.assign (symOf vs x) (fldP sec) ""]
  | .set x e => ex vs e ++ [.assign (symOf vs x) [] ""]
  | .setF x e => ex vs e ++ [.assign (symOf vs x) fldS ""]
  | .letPick r ok x =>
    [pickCall vs x, .let_ (symOf vs r) "", .let_ (symOf vs ok) "", .borrow (symOf vs r) (symOf vs x) fldS ""]
  | .tupPick y ok x =>
    -- the borrowed result into an owned y: verify.hk's flow own borrow
    [pickCall vs x, .bad "borrow-into-own" "", .assign (symOf vs y) [] "", .assign (symOf vs ok) [] ""]
  | .mset x _ y => [.call "v" [.use (symOf vs x) [] "", .arg true (symOf vs x) [] "r" false "",
      .argown (symOf vs y) [] "", .move (symOf vs y) [] true ""] ""]
  | .mdel x _ => [.call "v" [.use (symOf vs x) [] "", .arg true (symOf vs x) [] "r" false ""] ""]
  | .mgetc c ok x _ => [.call "v" [.use (symOf vs x) [] "", .arg false (symOf vs x) [] "r" false ""] "",
      .let_ (symOf vs c) "", .let_ (symOf vs ok) ""]
  | .letAp r n b e =>
    let muts := (exMuts b).eraseDups.map (symOf vs)
    [.call "ap" ((capsOf n b).map (fun x => .use (symOf vs x) [] "") ++
      [.fnlit ((capsOf n b).map (symOf vs)) muts (ex vs b ++ [.ret ""]), .argclo (capEvs vs n b) ""] ++ ex vs e) ""] ++
    (if muts.isEmpty then [] else [.capchange none muts ""]) ++ [.let_ (symOf vs r) ""]
  | .letR x => [.let_ (symOf vs x) "", .hnew (symOf vs x) ""]
  | .push x y fld => [.call "b:append" [.huse (symOf vs x) "", .use (symOf vs x) [] "", .huse (symOf vs x) "",
      .arg true (symOf vs x) [] "0" false "", .use (symOf vs y) (plP fld) ""] "", .hold (symOf vs x) (symOf vs y) (plP fld) ""]
  | .tot n x cs => [.call "total" (.huse (symOf vs x) "" :: .use (symOf vs x) [] "" :: .huse (symOf vs x) "" ::
      (cs.map (fun q => .arg false (symOf vs q.1) (plQ q) "0" false "") ++ [.arg false (symOf vs x) [] "0" false ""])) "",
      .let_ (symOf vs n) ""]
  | .clr x => [.assign (symOf vs x) [] "", .hnew (symOf vs x) ""]
  | .putR nw x y fld => .use (symOf vs y) (plP fld) "" :: ((if nw then .let_ (symOf vs x) "" else .assign (symOf vs x) [] "") ::
      [.hnew (symOf vs x) "", .hold (symOf vs x) (symOf vs y) (plP fld) ""])
  | .sizeR n x => [.call "size" [.huse (symOf vs x) "", .use (symOf vs x) [] ""] "", .let_ (symOf vs n) ""]
  | .pushP i y ps => [.call "b:append" [.huse (symOf vs i) "", .use (symOf vs i) [] "", .huse (symOf vs i) "",
      .arg true (symOf vs i) [] "0" false "", .use (symOf vs y) [] ""] "", .holdp (symOf vs i) (symOf vs y) [] ps ""]
  | .totP n i => [.call "total" [.huse (symOf vs i) "", .use (symOf vs i) [] "", .huse (symOf vs i) "",
      .arg false (symOf vs i) [] "0" false ""] "", .let_ (symOf vs n) ""]
  | .expr e => ex vs e
  | .ite c a b =>
    [.block (ex vs c ++ [.ite [.block (sts vs a ++ dsEv vs a)] (if b.isEmpty then [] else [.block (sts vs b ++ dsEv vs b)]) ""])]
  | .ret e => ex vs e ++ husesP vs ++ [.ret ""]
  | .loop lab c body => [.block [.loop lab true (ex vs c) (sts vs body ++ dsEv vs body) [] ""]]
  | .brk l => [.brk l ""]
  | .cont l => [.cont l ""]
  | .call x _ g args => [.call s!"g{g}" (argEvs vs 0 args) ""] ++ mlEvs vs args ++ [.let_ (symOf vs x) ""]
  | .mat x r a b =>
    -- one if per arm, each in a block; the last one's else is never taken: a return
    [.block [.block [.use (symOf vs x) [] "", .ite [.block (sts vs a ++ dsEv vs a)]
      [.block [.use (symOf vs x) [] "", .borrow (symOf vs r) (symOf vs x) payS "",
        .ite [.block (sts vs b ++ dsEv vs b)] [.block [.ret ""]] ""]] ""]]]
end

/-- an expression that changes variable x's slice -/
def chgEx (x : Nat) : Ex → Bool
  | .grow y n => y == x || chgEx x n
  | .add a b => chgEx x a || chgEx x b
  | .take e | .mk e | .callF _ e | .mkStr e => chgEx x e
  | _ => false

/-- no path runs past the statements: what follows is dead code -/
def endsSts : List St → Bool
  | [] => false
  | st :: rest =>
    (match st with
     | .ret _ | .brk _ | .cont _ => true
     | .ite _ a b | .mat _ _ a b => endsSts a && endsSts b
     | _ => false) || endsSts rest

/-- statements that change variable x's slice, here or in a function they
lend it to: a mut parameter's write set (dead code changes nothing, as in
own.hk) -/
def chgSts (x : Nat) : List St → Bool
  | [] => false
  | st :: rest =>
    (match st with
     | .let_ _ _ _ e | .setF _ e | .setP _ _ e | .expr e | .ret e => chgEx x e
     | .set y e => y == x || chgEx x e
     | .letAp _ _ b e => chgEx x b || chgEx x e
     | .pushP y _ _ => y == x
     | .ite c a b => chgEx x c || chgSts x a || chgSts x b
     | .loop _ c body => chgEx x c || chgSts x body
     | .mat _ _ a b => chgSts x a || chgSts x b
     | .call _ _ _ args => args.any fun
       | .mt y w | .ml y w _ => w && y == x
       | _ => false
     | _ => false) || (!endsSts [st] && chgSts x rest)

/-- what statements put in the function's list parameters: list, slice -/
def stoSts : List St → List (Nat × Nat)
  | [] => []
  | st :: rest =>
    (match st with
     | .pushP i y _ => [(i, y)]
     | .ite _ a b | .mat _ _ a b => stoSts a ++ stoSts b
     | .loop _ _ b => stoSts b
     | _ => []) ++ stoSts rest

/-- the translation: the function verify.hk would write for f -/
def translate (f : Fn) : Honk.Verify.Fn :=
  let vs := infos f
  { id := "f", header := "f",
    params := ((List.range f.params.length).zip f.params).map fun (i, p) =>
      (symOf vs i, toString i, p.1 == .sl || p.1 == .rp),
    body := sts vs f.body ++ husesP vs
    -- what a mut parameter's caller trusts: all of the slice, or nothing
    writes := ((List.range f.params.length).zip f.params).filterMap fun (i, p) =>
      if p.2 == .mt then some ((i : Int), if chgSts i f.body then [[]] else []) else none }

/-! ## Printing, as `honk check -verify-ir` writes (positions left out) -/

def showSym (s : Sym) : String := s!"{s.id}{s.kind}"
def showP (p : Path) : String := if p.isEmpty then "-" else Honk.Verify.showPath p

/-- the callees whose call lines carry a link fact (their sources) -/
def callsrcOf : String → List String
  | "inner" | "pick" => ["callsrc 0=.s"]
  | _ => []

partial def showEv : Ev → List String
  | .use s p _ => [s!"use {showSym s} {showP p}"]
  | .move s p df _ => [s!"move {showSym s} {showP p} {if df then 1 else 0}"]
  | .assign s p _ => [s!"assign {showSym s} {showP p}"]
  | .let_ s _ => [s!"let {showSym s}"]
  | .borrow b s p _ => [s!"borrow {showSym b} {showSym s} {showP p}"]
  | .arg m s p i v _ => [s!"arg {if m then "mut" else "read"} {showSym s} {showP p} {i} {if v then "view" else "-"}"]
  | .argw s p i v ws _ => [s!"argw {showSym s} {showP p} {i} {if v then "view" else "-"}" ++ String.join (ws.map fun w => " " ++ showP w)]
  | .argown s p _ => [s!"argown {showSym s} {showP p}"]
  | .call c body _ => [s!"call {c}", "{"] ++ (body.flatMap showEv) ++ callsrcOf c ++ ["}"]
  | .block body => ["block", "{"] ++ (body.flatMap showEv) ++ ["}"]
  | .ite a b _ => ["if", "{"] ++ (a.flatMap showEv) ++ ["}", "{"] ++ (b.flatMap showEv) ++ ["}"]
  | .ret _ => ["return"]
  | .fnlit caps muts body => [String.join (["fnlit"] ++ caps.map (fun s => " " ++ showSym s) ++
      (if muts.isEmpty then [] else [" |"] ++ muts.map fun s => " " ++ showSym s)), "{"] ++ (body.flatMap showEv) ++ ["}"]
  | .argclo caps _ => ["argclo", "{"] ++ caps.map (fun (m, s) => s!"cap {if m then "mut" else "read"} {showSym s}") ++ ["}"]
  | .capchange _ ss _ => ["capchange -" ++ String.join (ss.map fun s => " " ++ showSym s)]
  | .loop l hc c b p _ => [s!"loop {l} {if hc then 1 else 0}", "{"] ++ (c.flatMap showEv) ++ ["}", "{"] ++
      (b.flatMap showEv) ++ ["}", "{"] ++ (p.flatMap showEv) ++ ["}"]
  | .brk l _ => [s!"break {l}"]
  | .cont l _ => [s!"continue {l}"]
  | .dies s _ => [s!"dies {showSym s}"]
  | .hnew s _ => [s!"hnew {showSym s}"]
  | .huse s _ => [s!"huse {showSym s}"]
  | .holdp h s p ps _ => [s!"holdp {showSym h} {showSym s} {showP p}" ++ String.join (ps.map fun p => s!" {p}")]
  | .hold h s p _ => [s!"hold {showSym h} {showSym s} {showP p}"]
  | .bad w _ => if w == "borrow-into-own" then ["flow own borrow"] else [s!"bad {w}"]
  | _ => ["?"]

def showFn (f : Honk.Verify.Fn) : List String :=
  (f.params.map fun (s, i, g) => s!"param {showSym s} {i} {if g then "s" else "-"}" ++
    (match f.writes.lookup s.id with
     | some ps => " w" ++ String.join (ps.map fun p => " " ++ showP p)
     | none => "")) ++ (f.body.flatMap showEv)

end Honk.Core
