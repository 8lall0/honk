import HonkProof.VerifySound

/-! A function's write set only adds faults: a run of the machine that
trusts no write set has one under any (the same, or one that faults). So
what honkverify accepts of a function with mut parameters holds of the
machine the simulation (CoreSim.lean) runs on. -/

namespace Honk.Verify

def Own.wr (m : Own) (ws : List (Int × List Path)) : Own := { m with writes := ws }

def Out.wr (ws : List (Int × List Path)) : Out → Out
  | .normal m => .normal (m.wr ws)
  | .brk l m => .brk l (m.wr ws)
  | .cont l m => .cont l (m.wr ws)
  | o => o

/-- the states an outcome ends in trust no write set -/
def Out.nw : Out → Prop
  | .normal m | .brk _ m | .cont _ m => m.writes = []
  | _ => True

theorem foldl_wr {α} (ws) (f : Own → α → Own) (h : ∀ m a, f (m.wr ws) a = (f m a).wr ws) :
    ∀ (l : List α) (m : Own), l.foldl f (m.wr ws) = (l.foldl f m).wr ws
  | [], _ => rfl
  | a :: l, m => by rw [List.foldl_cons, List.foldl_cons, h, foldl_wr ws f h l]

theorem kill_wr (ls r p ws) (m : Own) : kill ls r p (m.wr ws) = (kill ls r p m).wr ws := by
  unfold kill; exact foldl_wr ws _ (fun m a => by split <;> rfl) _ _

theorem killSym_wr (ls r p ws) (m : Own) : killSym ls r p (m.wr ws) = (killSym ls r p m).wr ws := by
  unfold killSym; exact foldl_wr ws _ (fun m a => by split <;> rfl) _ _

theorem hkill_wr (ls r p ws) (m : Own) : hkill ls r p (m.wr ws) = (hkill ls r p m).wr ws := rfl
theorem hkillMv_wr (ls r p ws) (m : Own) : hkillMv ls r p (m.wr ws) = (hkillMv ls r p m).wr ws := rfl
theorem tempM_wr (r p mu ws) (m : Own) : tempM (m.wr ws) r p mu = (tempM m r p mu).wr ws := rfl
theorem set_wr (x b ws) (m : Own) : (m.wr ws).set x b = (m.set x b).wr ws := rfl
theorem setF_wr (x b ws) (m : Own) : (m.wr ws).setF x b = (m.setF x b).wr ws := rfl
theorem hdie_wr (x ws) (m : Own) : hdie x (m.wr ws) = (hdie x m).wr ws := rfl

theorem ite_wr (c : Prop) [Decidable c] (a b : Out) (ws) :
    (if c then a else b).wr ws = if c then a.wr ws else b.wr ws := by split <;> rfl

theorem leafStep0_wr (m : Own) (ws) (e : Ev) : leafStep0 (m.wr ws) e = (leafStep0 m e).wr ws := by
  have hl : (m.wr ws).locks = m.locks := rfl
  have ho : (m.wr ws).own = m.own := rfl
  have hf : (m.wr ws).fm = m.fm := rfl
  have hh : (m.wr ws).hv = m.hv := rfl
  have hr : (m.wr ws).frame = m.frame := rfl
  have hrd : ∀ s p, readFault (m.wr ws) s p = readFault m s p := fun _ _ => rfl
  cases e <;> simp only [leafStep0, hl, ho, hf, hh, hr, hrd, kill_wr, killSym_wr, hkill_wr, hkillMv_wr, set_wr, setF_wr,
    hdie_wr, ite_wr] <;> try rfl
  case arg b s p _ _ _ => cases b <;> rfl
  case argclo => rw [foldl_wr ws _ (fun m a => rfl)]; rfl
  case capchange => rw [foldl_wr ws _ (fun m a => by rw [killSym_wr]; rfl)]; rfl
  case argw => rw [foldl_wr ws _ (fun m a => by rw [kill_wr]; rfl)]; rfl

theorem wr_self (m : Own) : m.wr m.writes = m := rfl

theorem leafStep0_nw {m : Own} (h : m.writes = []) (e : Ev) : (leafStep0 m e).nw := by
  have := leafStep0_wr m m.writes e
  rw [wr_self, h] at this
  rw [this]
  cases leafStep0 m e <;> simp [Out.wr, Out.nw, Own.wr]

theorem leafStep_wr {m : Own} (h : m.writes = []) (ws) (e : Ev) :
    (leafStep m e).nw ∧ (leafStep (m.wr ws) e = .fault ∨ leafStep (m.wr ws) e = (leafStep m e).wr ws) := by
  have h0 : leafStep m e = leafStep0 m e := by
    unfold leafStep
    rw [h, ite_eq_right]
    simp [wBad, wOk]
  rw [h0]
  refine ⟨leafStep0_nw h e, ?_⟩
  unfold leafStep
  split
  · exact .inl rfl
  · exact .inr (leafStep0_wr m ws e)

theorem scoped_wr (o : Out) (m : Own) (ws) : (o.wr ws).scoped (m.wr ws).sh = (o.scoped m.sh).wr ws := by cases o <;> rfl

theorem scoped_nw {o : Out} {m : Own} (h : m.writes = []) : (o.scoped m.sh).nw := by
  cases o <;> simp [Out.scoped, Out.nw, Own.withSh, Own.sh, h]

theorem endFold_wr (ws) : ∀ (fr : List (Int × Path × Bool × Int)) (o : Option Own),
    fr.foldl endStep (o.map (·.wr ws)) = (fr.foldl endStep o).map (·.wr ws)
  | [], _ => rfl
  | e :: fr, o => by
    rw [List.foldl_cons, List.foldl_cons, ← endFold_wr ws fr]
    congr 1
    cases o with
    | none => rfl
    | some m =>
      simp only [endStep, Option.map_some, Option.bind_some]
      show (if (!m.own e.2.2.2 && (!stable e.2.1 || !m.own e.1 || (m.fm e.1).any (overlap · e.2.1))) = true then none
        else some ((m.set e.2.2.2 true).wr ws)) = _
      split <;> rfl

theorem callEnd_wr (m : Own) (ws) : callEnd (m.wr ws) = (callEnd m).wr ws := by
  have h := endFold_wr ws m.frame (some m)
  have hf : (m.wr ws).frame = m.frame := rfl
  unfold callEnd callEndO
  rw [hf, show some (m.wr ws) = (some m).map (·.wr ws) from rfl, h]
  cases m.frame.foldl endStep (some m) <;> rfl

theorem callEnd_nw {m : Own} (h : m.writes = []) : (callEnd m).nw := by
  have := callEnd_wr m m.writes
  rw [wr_self, h] at this
  rw [this]
  cases callEnd m <;> simp [Out.wr, Out.nw, Own.wr]

/-- a run under write set ws: the same, or a fault -/
def Sim (ws : List (Int × List Path)) (o o' : Out) : Prop := o' = .fault ∨ o' = o.wr ws

theorem Sim.not_normal {ws o o'} (h : Sim ws o o') (hn : ∀ m1, o ≠ .normal m1) : ∀ m1, o' ≠ .normal m1 := by
  rcases h with rfl | rfl
  · exact fun _ => nofun
  · cases o <;> first | exact absurd rfl (hn _) | exact fun _ => nofun

mutual
theorem runE_wr {m e o} (ws) : RunE m e o → m.writes = [] → o.nw ∧ ∃ o', RunE (m.wr ws) e o' ∧ Sim ws o o'
  | .leaf _ _ hl, h => ⟨(leafStep_wr h ws _).1, _, .leaf _ _ hl, (leafStep_wr h ws _).2⟩
  | .block _ _ _ hr, h => by
    obtain ⟨_, o', r, hs⟩ := runL_wr ws hr h
    refine ⟨scoped_nw h, _, .block _ _ _ r, ?_⟩
    rcases hs with rfl | rfl
    · exact .inl rfl
    · exact .inr (scoped_wr _ _ _)
  | .iteL _ _ _ _ _ hr, h => by
    obtain ⟨_, o', r, hs⟩ := runL_wr ws hr h
    refine ⟨scoped_nw h, _, .iteL _ _ _ _ _ r, ?_⟩
    rcases hs with rfl | rfl
    · exact .inl rfl
    · exact .inr (scoped_wr _ _ _)
  | .iteR _ _ _ _ _ hr, h => by
    obtain ⟨_, o', r, hs⟩ := runL_wr ws hr h
    refine ⟨scoped_nw h, _, .iteR _ _ _ _ _ r, ?_⟩
    rcases hs with rfl | rfl
    · exact .inl rfl
    · exact .inr (scoped_wr _ _ _)
  | .brk _ _ _, h => ⟨h, _, .brk _ _ _, .inr rfl⟩
  | .cont _ _ _, h => ⟨h, _, .cont _ _ _, .inr rfl⟩
  | .ret _ _, _ => ⟨trivial, _, .ret _ _, .inr rfl⟩
  | .loop _ _ _ _ _ _ _ _ hr, h => by
    obtain ⟨n, o', r, hs⟩ := runLoop_wr ws hr h
    exact ⟨n, o', .loop _ _ _ _ _ _ _ _ r, hs⟩
  | .call _ _ _ _ _ hr, h => by
    obtain ⟨n, o', r, hs⟩ := runL_wr ws hr (show (Own.push _).writes = [] from h)
    refine ⟨callEnd_nw n, ?_⟩
    rcases hs with rfl | rfl
    · exact ⟨_, .callStop _ _ _ _ _ r (fun _ => nofun), .inl rfl⟩
    · exact ⟨_, .call _ _ _ _ _ r, .inr (callEnd_wr _ _)⟩
  | .callStop _ _ _ _ _ hr hn, h => by
    obtain ⟨n, o', r, hs⟩ := runL_wr ws hr (show (Own.push _).writes = [] from h)
    exact ⟨n, o', .callStop _ _ _ _ _ r (hs.not_normal hn), hs⟩
  | .fnlit _ _ _ _, h => ⟨h, _, .fnlit _ _ _ _, .inr rfl⟩
  | .fnlitBody _ _ _ _ hr, h => by
    obtain ⟨n, o', r, hs⟩ := runL_wr ws hr (show (Own.fresh _).writes = [] from h)
    have : o' = .fault := by rcases hs with h | h <;> exact h
    subst this
    exact ⟨trivial, _, .fnlitBody _ _ _ _ r, .inl rfl⟩
  | .choice _ _ _ _ _ ha hr, h => by
    obtain ⟨_, o', r, hs⟩ := runL_wr ws hr h
    refine ⟨scoped_nw h, _, .choice _ _ _ _ _ ha r, ?_⟩
    rcases hs with rfl | rfl
    · exact .inl rfl
    · exact .inr (scoped_wr _ _ _)
theorem runL_wr {m es o} (ws) : RunL m es o → m.writes = [] → o.nw ∧ ∃ o', RunL (m.wr ws) es o' ∧ Sim ws o o'
  | .nil _, h => ⟨h, _, .nil _, .inr rfl⟩
  | .next _ _ _ _ _ h1 h2, h => by
    obtain ⟨n1, o1, r1, s1⟩ := runE_wr ws h1 h
    obtain ⟨n2, o2, r2, s2⟩ := runL_wr ws h2 n1
    refine ⟨n2, ?_⟩
    rcases s1 with rfl | rfl
    · exact ⟨_, .stop _ _ _ _ r1 (fun _ => nofun), .inl rfl⟩
    · exact ⟨_, .next _ _ _ _ _ r1 r2, s2⟩
  | .stop _ _ _ _ h1 hn, h => by
    obtain ⟨n1, o1, r1, s1⟩ := runE_wr ws h1 h
    exact ⟨n1, _, .stop _ _ _ _ r1 (s1.not_normal hn), s1⟩
theorem runLoop_wr {m lab hc cond body post o} (ws) : RunLoop m lab hc cond body post o → m.writes = [] →
    o.nw ∧ ∃ o', RunLoop (m.wr ws) lab hc cond body post o' ∧ Sim ws o o'
  | .condStop _ _ _ _ _ _ _ h1 hn, h => by
    obtain ⟨n1, o1, r1, s1⟩ := runE_wr ws h1 h
    exact ⟨n1, _, .condStop _ _ _ _ _ _ _ r1 (s1.not_normal hn), s1⟩
  | .exit _ _ _ _ _ _ h1, h => by
    obtain ⟨n1, o1, r1, s1⟩ := runE_wr ws h1 h
    refine ⟨n1, ?_⟩
    rcases s1 with rfl | rfl
    · exact ⟨_, .condStop _ _ _ _ _ _ _ r1 (fun _ => nofun), .inl rfl⟩
    · exact ⟨_, .exit _ _ _ _ _ _ r1, .inr rfl⟩
  | .brk _ _ _ _ _ _ _ _ _ h1 h2 hl, h => by
    obtain ⟨n1, o1, r1, s1⟩ := runE_wr ws h1 h
    obtain ⟨n2, o2, r2, s2⟩ := runE_wr ws h2 n1
    refine ⟨n2, ?_⟩
    rcases s1 with rfl | rfl
    · exact ⟨_, .condStop _ _ _ _ _ _ _ r1 (fun _ => nofun), .inl rfl⟩
    · rcases s2 with rfl | rfl
      · exact ⟨_, .out _ _ _ _ _ _ _ _ r1 r2 (.inr (.inl rfl)), .inl rfl⟩
      · exact ⟨_, .brk _ _ _ _ _ _ _ _ _ r1 r2 hl, .inr rfl⟩
  | .out _ _ _ _ _ _ _ _ h1 h2 ho, h => by
    obtain ⟨n1, o1, r1, s1⟩ := runE_wr ws h1 h
    obtain ⟨n2, o2, r2, s2⟩ := runE_wr ws h2 n1
    refine ⟨n2, ?_⟩
    rcases s1 with rfl | rfl
    · exact ⟨_, .condStop _ _ _ _ _ _ _ r1 (fun _ => nofun), .inl rfl⟩
    · refine ⟨_, .out _ _ _ _ _ _ _ _ r1 r2 ?_, s2⟩
      rcases s2 with rfl | rfl
      · exact .inr (.inl rfl)
      · rcases ho with rfl | rfl | ⟨l, m2, rfl | rfl, hl⟩
        · exact .inl rfl
        · exact .inr (.inl rfl)
        · exact .inr (.inr ⟨l, _, .inl rfl, hl⟩)
        · exact .inr (.inr ⟨l, _, .inr rfl, hl⟩)
  | .postStop _ _ _ _ _ _ _ m2 _ _ h1 h2 ho h3 hn, h => by
    obtain ⟨n1, o1, r1, s1⟩ := runE_wr ws h1 h
    obtain ⟨n2, o2, r2, s2⟩ := runE_wr ws h2 n1
    have nm : m2.writes = [] := by rcases ho with rfl | ⟨l, rfl, _⟩ <;> exact n2
    obtain ⟨n3, o3, r3, s3⟩ := runE_wr ws h3 nm
    refine ⟨n3, ?_⟩
    rcases s1 with rfl | rfl
    · exact ⟨_, .condStop _ _ _ _ _ _ _ r1 (fun _ => nofun), .inl rfl⟩
    · rcases s2 with rfl | rfl
      · exact ⟨_, .out _ _ _ _ _ _ _ _ r1 r2 (.inr (.inl rfl)), .inl rfl⟩
      · refine ⟨_, .postStop _ _ _ _ _ _ _ (m2.wr ws) _ _ r1 r2 ?_ r3 (s3.not_normal hn), s3⟩
        rcases ho with rfl | ⟨l, rfl, hl⟩
        · exact .inl rfl
        · exact .inr ⟨l, rfl, hl⟩
  | .again _ lab _ _ _ _ _ m2 ob _ _ h1 h2 ho h3 h4, h => by
    obtain ⟨n1, o1, r1, s1⟩ := runE_wr ws h1 h
    obtain ⟨n2, o2, r2, s2⟩ := runE_wr ws h2 n1
    have nm : m2.writes = [] := by rcases ho with rfl | ⟨l, rfl, _⟩ <;> exact n2
    obtain ⟨n3, o3, r3, s3⟩ := runE_wr ws h3 nm
    obtain ⟨n4, o4, r4, s4⟩ := runLoop_wr ws h4 n3
    refine ⟨n4, ?_⟩
    rcases s1 with rfl | rfl
    · exact ⟨_, .condStop _ _ _ _ _ _ _ r1 (fun _ => nofun), .inl rfl⟩
    · rcases s2 with rfl | rfl
      · exact ⟨_, .out _ _ _ _ _ _ _ _ r1 r2 (.inr (.inl rfl)), .inl rfl⟩
      · have ho' : (Out.wr ws ob = .normal (m2.wr ws) ∨ ∃ l, Out.wr ws ob = .cont l (m2.wr ws) ∧ (l = "-" ∨ l = lab)) := by
          rcases ho with rfl | ⟨l, rfl, hl⟩
          · exact .inl rfl
          · exact .inr ⟨l, rfl, hl⟩
        rcases s3 with rfl | rfl
        · exact ⟨_, .postStop _ _ _ _ _ _ _ _ _ _ r1 r2 ho' r3 (fun _ => nofun), .inl rfl⟩
        · exact ⟨_, .again _ _ _ _ _ _ _ _ _ _ _ r1 r2 ho' r3 r4, s4⟩
end

/-- a body no run of which faults under its write sets has none that
faults without them -/
theorem noFault_start {es : List Ev} (ws) (h : ∀ o, RunL (Own.startW ws) es o → o ≠ .fault) :
    ∀ o, RunL Own.start es o → o ≠ .fault := by
  rintro o hr rfl
  obtain ⟨_, o', r, hs⟩ := runL_wr ws hr rfl
  exact h o' r (by rcases hs with h | h <;> exact h)

end Honk.Verify
