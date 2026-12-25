import HonkProof.Diff
import HonkProof.InterpGen
import HonkProof.CoreGen
import HonkProof.CoreSound
open Honk.Diff Honk.Borrows

/-- honkdiff N SEED SIZE: N random programs; each is a header line
`@@honkdiff <model verdict 1/0> <machine outcome>`, then its Honk source. -/
def concMain (args : List String) : IO Unit := do
  let n := (args.getD 0 "100").toNat!
  let seed := (args.getD 1 "1").toNat!
  let size := (args.getD 2 "8").toNat!
  let mut st := (seed, 0)
  for _ in [0:n] do
    let (ths, st') := (do
      let a ← genThread size [] []
      let b ← genThread size [] []
      pure [a, b] : Gen (List (List Honk.Conc.Instr))).run st
    st := (st'.1, 0)
    let progs : Honk.Conc.Tid → List Honk.Conc.Instr := fun t => ths.getD t []
    let ok := ths.all (Honk.Conc.check (fun _ => none) (fun _ => none))
    let w : Honk.Conc.World := ⟨fun t => ⟨fun _ => none, progs t, fun _ => none⟩, fun _ => none, 0, fun _ => []⟩
    let sched := (List.range 40).map (· % 2)
    IO.println s!"@@honkdiff {if ok then 1 else 0} {concOutcome (Honk.Conc.run w sched)}"
    IO.println (concProgram ths)

def nestedMain (args : List String) : IO Unit := do
  let n := (args.getD 0 "100").toNat!
  let seed := (args.getD 1 "1").toNat!
  let size := (args.getD 2 "8").toNat!
  let mut st := (seed, 0)
  for _ in [0:n] do
    let (s, st') := (gen9 size [] [] []).run st
    st := (st'.1, 0)
    let ok := (Honk.Nested.check (fun _ => none) s).isSome
    IO.println s!"@@honkdiff {if ok then 1 else 0} {outcome9 (Honk.Nested.exec Honk.Nested.σ0 s)}"
    IO.println (program9 s)

def viewsMain (args : List String) : IO Unit := do
  let n := (args.getD 0 "100").toNat!
  let seed := (args.getD 1 "1").toNat!
  let size := (args.getD 2 "4").toNat!
  let mut st := (seed, 0)
  for _ in [0:n] do
    let ((P, main), st') := (do
      let nf := 1 + (← rand 3)
      let mut fns := []
      for _ in [0:nf] do
        fns := fns ++ [← genOps nf true (← rand (size + 1))]
      pure (Honk.Views.Prog.mk fns, ← genOps nf true size) : Gen (Honk.Views.Prog × List Honk.Views.Op)).run st
    st := (st'.1, 0)
    IO.println s!"@@honkdiff {if accepts10 P main then 1 else 0} {outcome10 (Honk.Views.runMain P 200 Honk.Views.σ0 main)}"
    IO.println (program10 P main)

/-- honkdiff interp N SEED SIZE: N random programs for the reference
interpreter, each `@@interp <ending>`, the lines it prints, `@@src`, then
its Honk source (scripts/interpdiff.py). -/
def interpMain (args : List String) : IO Unit := do
  let n := (args.getD 0 "100").toNat!
  let seed := (args.getD 1 "1").toNat!
  let size := (args.getD 2 "10").toNat!
  let mut st := (seed, 0)
  for _ in [0:n] do
    let ((src, lines, ending), st') := (Honk.InterpGen.genProgram size).run st
    st := (st'.1, 0)
    IO.println s!"@@interp {ending}"
    for l in lines do
      IO.println l
    IO.println "@@src"
    IO.println src

/-- honkdiff core N SEED SIZE: N random Core programs (A5), each `@@core`,
the IR the Lean translation gives it (CoreTrans.lean), `@@src`, then its
Honk source (scripts/transdiff.py). -/
def coreMain (args : List String) : IO Unit := do
  let n := (args.getD 0 "100").toNat!
  let seed := (args.getD 1 "1").toNat!
  let size := (args.getD 2 "8").toNat!
  let mut st := (seed, 0)
  for _ in [0:n] do
    let ((fs, src), st') := (Honk.CoreGen.genProgram size).run st
    st := (st'.1, 0)
    -- the soundness theorem covers well-formed functions: every generated one must be
    if !fs.all (Honk.Core.wf fs) then
      IO.eprintln s!"honkdiff core: a generated program is not well formed:\n{src}"
      IO.Process.exit 1
    IO.println "@@core"
    for f in fs, i in [0:fs.length] do
      IO.println (if i + 1 == fs.length then "fn f" else s!"fn g{i}")
      -- the strings, for transdiff: their copies are counted or moved, as verify.hk says
      IO.println ("strs" ++ String.join (((Honk.Core.infos f).filter (·.2.ty == .str)).map fun v => s!" {v.1}"))
      for l in Honk.Core.showFn (Honk.Core.translate f) do
        IO.println l
    IO.println "@@src"
    IO.println src

def main (args : List String) : IO Unit := do
  if args.head? == some "interp" then interpMain args.tail else
  if args.head? == some "core" then coreMain args.tail else
  if args.head? == some "conc" then concMain args.tail else
  if args.head? == some "nested" then nestedMain args.tail else
  if args.head? == some "views" then viewsMain args.tail else
  let n := (args.getD 0 "100").toNat!
  let seed := (args.getD 1 "1").toNat!
  let size := (args.getD 2 "8").toNat!
  let mut st := (seed, 0)
  for _ in [0:n] do
    let (s, st') := (gen size [] [] [] []).run st
    st := (st'.1, 0)
    let ok := (Honk.Full.check (fun _ => none) [] s).isSome
    IO.println s!"@@honkdiff {if ok then 1 else 0} {outcome (Honk.Full.exec 300 empty s)}"
    IO.println (program s)
