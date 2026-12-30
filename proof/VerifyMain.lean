import HonkProof.VerifySimple
import HonkProof.VerifyLink
open Honk.Verify

/-- honkverify FILE: judges each function of an ownership IR file (written
by `honk check -verify`); prints the refused ones, exits 1 if any. The
summary also counts the functions `checkFn_sound` does not speak of
(not `simpleL`), listing them. The judgements are independent and run
at once (tasks); every one is awaited before a verdict. -/
def main (args : List String) : IO UInt32 := do
  let file := args.getD 0 ""
  if file == "" then
    IO.eprintln "usage: honkverify FILE (the IR honk check -verify-ir writes)"
    return 2
  let text ← IO.FS.readFile file
  let lines := (text.splitOn "\n").filter (· != "") |>.map (·.splitOn " ")
  let closures := Task.spawn fun _ => checkClosures lines
  match parseFns lines [] with
  | .error e =>
    IO.eprintln s!"honkverify: {file}: {e}"
    return 2
  | .ok (fns, facts) =>
    let mut bad := 0
    let views := Task.spawn fun _ => checkViews fns facts
    let links := Task.spawn fun _ => checkLinks lines fns facts
    let simple := Task.spawn fun _ => fns.filter (fun f => !simpleL f.body)
    let own := Task.spawn fun _ => fns.map checkFn
    let verrs := views.get ++ links.get ++ closures.get
    for (f, ferrs) in fns.zip own.get do
      let errs := ferrs ++ (verrs.filter (·.1 == f.header)).map (·.2)
      if !errs.isEmpty then
        bad := bad + 1
        IO.println s!"{f.header}: refused"
        for e in errs do IO.println s!"    {e}"
    for e in verrs.filter (fun e => !fns.any (·.header == e.1)) do
      bad := bad + 1
      IO.println s!"honkverify: {e.2}"
    let outside := simple.get
    for f in outside do IO.println s!"{f.header}: outside checkFn_sound"
    for h in facts.pending do IO.println s!"{h}: pending (not judged yet)"
    IO.println s!"honkverify: {fns.length} functions, {bad} refused, {outside.length} outside checkFn_sound, {facts.pending.length} pending"
    return (if bad == 0 then 0 else 1)
