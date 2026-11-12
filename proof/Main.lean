import HonkProof.Diff
open Honk.Diff Honk.Borrows

/-- honkdiff N SEED SIZE: N random programs; each is a header line
`@@honkdiff <model verdict 1/0> <machine outcome>`, then its Honk source. -/
def main (args : List String) : IO Unit := do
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
