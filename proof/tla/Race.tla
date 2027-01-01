------------------------------- MODULE Race -------------------------------
(* The turns of honk race (check/race.hk): one goroutine, main or thread
   runs at a time, the holder. Each step below is done under the one lock
   @honk_rmx, but for advance, which takes the global lock between two looks.

   A goroutine: "run" (the holder, in the program), "able" (in @honk_rr, it
   may not have reached its thread yet), "block" (a channel: only the holder
   wakes it), "sleep" (on the run's clock), "out" (outside the program: it
   comes back by itself), "done". at is TRUE once it waits at its condition
   variable, and sig that it was signalled there.

   Bug: "none"; "nosettle" (one back from outside takes no turn when there
   is no holder); "nosignal" (the next holder is not signalled);
   "nolook" (a goroutine waits without looking whether it is the holder
   already); "jump" (the clock moves though somebody is outside). *)
EXTENDS Naturals, FiniteSets

CONSTANTS G, None, Bug

VARIABLES st, holder, at, sig, settling, early
vars == <<st, holder, at, sig, settling, early>>

Init ==
    /\ \E m \in G :
        /\ holder = m
        /\ st = [g \in G |-> IF g = m THEN "run" ELSE "able"]
    /\ at = [g \in G |-> FALSE]
    /\ sig = [g \in G |-> FALSE]
    /\ settling = FALSE   \* somebody is looking for the next holder
    /\ early = FALSE      \* a sleep ended while one was outside, by the jump

Able == {g \in G : st[g] = "able"}

\* g becomes the holder, signalled if it waits
Hand(g) ==
    /\ holder' = g
    /\ sig' = [sig EXCEPT ![g] = at[g] /\ Bug # "nosignal"]

\* the holder stops, for a reason; then somebody looks for the next
Stop(g, why) ==
    /\ holder = g /\ st[g] = "run"
    /\ st' = [st EXCEPT ![g] = why]
    /\ holder' = None
    /\ settling' = TRUE
    /\ UNCHANGED <<at, sig, early>>

\* at a point: another goes first, this one stays able
Point(g, h) ==
    /\ holder = g /\ st[g] = "run" /\ h \in Able
    /\ st' = [st EXCEPT ![g] = "able"]
    /\ Hand(h)
    /\ UNCHANGED <<at, settling, early>>

\* the holder wakes one that is blocked
Wake(g, h) ==
    /\ holder = g /\ st[g] = "run" /\ st[h] = "block"
    /\ st' = [st EXCEPT ![h] = "able"]
    /\ UNCHANGED <<holder, at, sig, settling, early>>

\* one outside is back: able, and it looks for a holder if there is none
Back(g) ==
    /\ st[g] = "out"
    /\ st' = [st EXCEPT ![g] = "able"]
    /\ settling' = (settling \/ Bug # "nosettle")
    /\ UNCHANGED <<holder, at, sig, early>>

Outside == {g \in G : st[g] = "out"}
Sleepers == {g \in G : st[g] = "sleep"}

Settle ==
    /\ settling
    /\ IF holder # None THEN settling' = FALSE /\ UNCHANGED <<st, holder, at, sig, early>>
       ELSE IF Able # {} THEN
            /\ \E h \in Able : Hand(h)
            /\ settling' = FALSE
            /\ UNCHANGED <<st, at, early>>
       ELSE IF Outside # {} /\ Bug # "jump" THEN settling' = FALSE /\ UNCHANGED <<st, holder, at, sig, early>>
       ELSE IF Sleepers # {} THEN
            /\ \E s \in (SUBSET Sleepers) \ {{}} : st' = [g \in G |-> IF g \in s THEN "able" ELSE st[g]]
            /\ early' = (early \/ Outside # {})
            /\ UNCHANGED <<holder, at, sig, settling>>
       ELSE settling' = FALSE /\ UNCHANGED <<st, holder, at, sig, early>> \* a deadlock, reported

\* the monitor: everybody else waits for one outside, and a sleep's time passed
Tick ==
    /\ holder = None /\ Able = {} /\ ~settling /\ Outside # {} /\ Sleepers # {}
    /\ \E s \in Sleepers : st' = [st EXCEPT ![s] = "able"]
    /\ settling' = TRUE
    /\ UNCHANGED <<holder, at, sig, early>>

\* take: an able one, on its thread, waits or goes on
Arrive(g) ==
    /\ st[g] = "able" /\ ~at[g]
    /\ IF holder = g /\ Bug # "nolook"
       THEN st' = [st EXCEPT ![g] = "run"] /\ UNCHANGED at
       ELSE at' = [at EXCEPT ![g] = TRUE] /\ UNCHANGED st
    /\ UNCHANGED <<holder, sig, settling, early>>

Woken(g) ==
    /\ at[g] /\ sig[g] /\ holder = g
    /\ st' = [st EXCEPT ![g] = "run"]
    /\ at' = [at EXCEPT ![g] = FALSE]
    /\ sig' = [sig EXCEPT ![g] = FALSE]
    /\ UNCHANGED <<holder, settling, early>>

Move(g) == Arrive(g) \/ Woken(g)

Next ==
    \/ \E g \in G : Move(g) \/ Back(g) \/ \E w \in {"block", "sleep", "out", "done"} : Stop(g, w)
    \/ \E g, h \in G : Point(g, h) \/ Wake(g, h)
    \/ Settle \/ Tick

Spec == Init /\ [][Next]_vars /\ WF_vars(Settle) /\ WF_vars(Tick) /\ \A g \in G : WF_vars(Move(g)) /\ WF_vars(Back(g))

\* one runs, and it is the holder
OneRuns == \A g \in G : st[g] = "run" => holder = g
\* the clock does not move while one outside may still come
Patient == ~early
\* somebody able: somebody runs again
Goes == (Able # {} /\ holder = None) ~> (holder # None)
Resumes == \A g \in G : (holder = g) ~> (st[g] = "run" \/ holder # g)
=============================================================================
