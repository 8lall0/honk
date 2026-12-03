import HonkProof.VerifySound

/-! # Which functions `checkFn_sound` covers

`checkFn_sound` assumes its function is `SimpleL`. `simpleL` decides
it (`simpleL_ok`), so `honkverify` can count the functions of a real
program the theorem speaks of: every one it judges, so far. -/

namespace Honk.Verify

mutual
  /-- `SimpleE`, decided -/
  def simpleE : Ev → Bool
    | .block b => simpleL b
    | .ite a b _ => simpleL a && simpleL b
    | .loop _ _ c b p _ => flatL c && simpleL b && flatL p
    | .call _ b _ => simpleL b
    | .fnlit _ _ b => simpleL b
    | .choice arms _ => simpleA arms
    | _ => true
  def simpleL : List Ev → Bool
    | [] => true
    | e :: es => simpleE e && simpleL es
  def simpleA : List (List Ev) → Bool
    | [] => true
    | a :: as => simpleL a && simpleA as
  /-- `FlatE`, decided -/
  def flatE : Ev → Bool
    | .block b => flatL b
    | .ite a b _ => flatL a && flatL b
    | .call _ b _ => flatL b
    | .fnlit _ _ b => simpleL b
    | .loop .. => false
    | .choice .. => false
    | .brk .. => false
    | .cont .. => false
    | .ret .. => false
    | _ => true
  def flatL : List Ev → Bool
    | [] => true
    | e :: es => flatE e && flatL es
end

mutual
  theorem simpleE_ok : ∀ (e : Ev), simpleE e = true → SimpleE e
    | .use s p pos, _ => .leaf _ (.use s p pos)
    | .move s p df pos, _ => .leaf _ (.move s p df pos)
    | .change s p pos, _ => .leaf _ (.change s p pos)
    | .assign s p pos, _ => .leaf _ (.assign s p pos)
    | .let_ s pos, _ => .leaf _ (.let_ s pos)
    | .borrow b s p pos, _ => .leaf _ (.borrow b s p pos)
    | .bad w pos, _ => .leaf _ (.bad w pos)
    | .capmove s pos, _ => .leaf _ (.capmove s pos)
    | .capchange self ss pos, _ => .leaf _ (.capchange self ss pos)
    | .arg isMut s p idx view pos, _ => .leaf _ (.arg isMut s p idx view pos)
    | .mutborrow s pos, _ => .leaf _ (.mutborrow s pos)
    | .argown s p pos, _ => .leaf _ (.argown s p pos)
    | .argownlit ss pos, _ => .leaf _ (.argownlit ss pos)
    | .argclo caps pos, _ => .leaf _ (.argclo caps pos)
    | .retborrow s p srcs pos, _ => .leaf _ (.retborrow s p srcs pos)
    | .hold h s p pos, _ => .leaf _ (.hold h s p pos)
    | .holds h g pos, _ => .leaf _ (.holds h g pos)
    | .hnew h pos, _ => .leaf _ (.hnew h pos)
    | .huse h pos, _ => .leaf _ (.huse h pos)
    | .dies x pos, _ => .leaf _ (.dies x pos)
    | .holdp h s p ps pos, _ => .leaf _ (.holdp h s p ps pos)
    | .rethold h srcs pos, _ => .leaf _ (.rethold h srcs pos)
    | .argw s p idx view ws pos, _ => .leaf _ (.argw s p idx view ws pos)
    | .brk l pos, _ => .brk l pos
    | .cont l pos, _ => .cont l pos
    | .ret pos, _ => .ret pos
    | .block b, h => .block b (simpleL_ok b (by simpa [simpleE] using h))
    | .ite a b pos, h => by
      simp only [simpleE, Bool.and_eq_true] at h
      exact .ite a b pos (simpleL_ok a h.1) (simpleL_ok b h.2)
    | .loop lab hc c b p pos, h => by
      simp only [simpleE, Bool.and_eq_true] at h
      exact .loop lab hc c b p pos (flatL_ok c h.1.1) (simpleL_ok b h.1.2) (flatL_ok p h.2)
    | .call callee b pos, h => .call callee b pos (simpleL_ok b (by simpa [simpleE] using h))
    | .fnlit caps muts b, h => .fnlit caps muts b (simpleL_ok b (by simpa [simpleE] using h))
    | .choice arms pos, h => .choice arms pos (simpleA_ok arms (by simpa [simpleE] using h))
  theorem simpleL_ok : ∀ (es : List Ev), simpleL es = true → SimpleL es
    | [], _ => .nil
    | e :: es, h => by
      simp only [simpleL, Bool.and_eq_true] at h
      exact .cons e es (simpleE_ok e h.1) (simpleL_ok es h.2)
  theorem simpleA_ok : ∀ (as : List (List Ev)), simpleA as = true → ∀ a ∈ as, SimpleL a
    | [], _ => fun _ hm => by cases hm
    | a :: as, h => by
      simp only [simpleA, Bool.and_eq_true] at h
      have ha := simpleL_ok a h.1
      have hs := simpleA_ok as h.2
      intro x hx
      rcases List.mem_cons.mp hx with e | hx
      · exact e ▸ ha
      · exact hs x hx
  theorem flatE_ok : ∀ (e : Ev), flatE e = true → FlatE e
    | .use s p pos, _ => .leaf _ (.use s p pos)
    | .move s p df pos, _ => .leaf _ (.move s p df pos)
    | .change s p pos, _ => .leaf _ (.change s p pos)
    | .assign s p pos, _ => .leaf _ (.assign s p pos)
    | .let_ s pos, _ => .leaf _ (.let_ s pos)
    | .borrow b s p pos, _ => .leaf _ (.borrow b s p pos)
    | .bad w pos, _ => .leaf _ (.bad w pos)
    | .capmove s pos, _ => .leaf _ (.capmove s pos)
    | .capchange self ss pos, _ => .leaf _ (.capchange self ss pos)
    | .arg isMut s p idx view pos, _ => .leaf _ (.arg isMut s p idx view pos)
    | .mutborrow s pos, _ => .leaf _ (.mutborrow s pos)
    | .argown s p pos, _ => .leaf _ (.argown s p pos)
    | .argownlit ss pos, _ => .leaf _ (.argownlit ss pos)
    | .argclo caps pos, _ => .leaf _ (.argclo caps pos)
    | .retborrow s p srcs pos, _ => .leaf _ (.retborrow s p srcs pos)
    | .hold h s p pos, _ => .leaf _ (.hold h s p pos)
    | .holds h g pos, _ => .leaf _ (.holds h g pos)
    | .hnew h pos, _ => .leaf _ (.hnew h pos)
    | .huse h pos, _ => .leaf _ (.huse h pos)
    | .dies x pos, _ => .leaf _ (.dies x pos)
    | .holdp h s p ps pos, _ => .leaf _ (.holdp h s p ps pos)
    | .rethold h srcs pos, _ => .leaf _ (.rethold h srcs pos)
    | .argw s p idx view ws pos, _ => .leaf _ (.argw s p idx view ws pos)
    | .block b, h => .block b (flatL_ok b (by simpa [flatE] using h))
    | .ite a b pos, h => by
      simp only [flatE, Bool.and_eq_true] at h
      exact .ite a b pos (flatL_ok a h.1) (flatL_ok b h.2)
    | .call callee b pos, h => .call callee b pos (flatL_ok b (by simpa [flatE] using h))
    | .fnlit caps muts b, h => .fnlit caps muts b (simpleL_ok b (by simpa [flatE] using h))
    | .loop .., h => by simp [flatE] at h
    | .choice .., h => by simp [flatE] at h
    | .brk .., h => by simp [flatE] at h
    | .cont .., h => by simp [flatE] at h
    | .ret .., h => by simp [flatE] at h
  theorem flatL_ok : ∀ (es : List Ev), flatL es = true → FlatL es
    | [], _ => .nil
    | e :: es, h => by
      simp only [flatL, Bool.and_eq_true] at h
      exact .cons e es (flatE_ok e h.1) (flatL_ok es h.2)
end

/-- what `honkverify` reports, as a theorem: a function `simpleL`
passes and `checkFn` accepts never faults -/
theorem checkFn_sound' (f : Fn) (hs : simpleL f.body = true) (hok : checkFn f = []) (o : Out)
    (d : RunL (Own.startW f.writes) f.body o) : o ≠ .fault :=
  checkFn_sound f (simpleL_ok _ hs) hok o d

end Honk.Verify
