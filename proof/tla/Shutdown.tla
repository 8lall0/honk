---------------------------- MODULE Shutdown ----------------------------
(* The program's end (memory safety plan S5), against check/irtext.hk
   honk_shutdown, honk_park_rel and its worker's parkrel branch,
   honk_take_parked / honk_ready_cas, honk_sleep, honk_should_stop and a
   goroutine's end (honk_worker's run, the "ended" path).

   Main returns: under the global lock it sets dead, then walks the
   goroutines: one asleep (state 4: honk_sleep, a socket wait; the global
   lock guards those) it takes out of the sleepers and queues; one parked
   (1) or parking (5, its worker still releasing its locks: waited out) it
   takes by the compare-and-swap 1 -> 0 a waker would use, and queues; one
   running it leaves to its next stop point. Then it waits (its condition
   variable, the global lock) until no other goroutine is left.

   A goroutine, at a stop point, unwinds if dead (its drops run once),
   then ends: the live count down (one atomic word), then dead read
   again: set, it signals main under the global lock. Parking by park_rel
   (a channel wait, its locks held): dead read (set: over, false), the
   blocked count up, state 5 published, then dead read again (set: state
   back to 0, the count down, false: the walk may have passed it); its
   worker, off its stack, marks it parked (1) and releases its locks. A
   ready (a channel's waker, or the walk) takes it by the CAS; run again
   unwoken, park_rel returns false: the program ended. A sleep reads dead
   and goes to state 4 under the global lock.

   Atomics are sequentially consistent here: the IR's state 5 store, its
   dead load and the walk's state load are seq_cst (the Dekker pair this
   relies on).

   Bug (planted; each must be caught):
     "none"       the protocol
     "norecheck"  dead not read again after state 5 (the protocol until
                  2026-12-23): read unset, the walk passes the goroutine
                  still running, and it parks for good: main never ends
     "nowait5"    the walk skips a parking goroutine instead of waiting
                  for its worker: it parks for good
     "nocas"      the walk queues a parked goroutine without the CAS:
                  queued twice with a waker's ready
     "sleepout"   a sleep reads dead outside the global lock: the walk
                  passes it before it is asleep
     "nosignal"   an ending goroutine does not read dead again: main,
                  having read the count before the decrement, sleeps on *)
EXTENDS Naturals, Sequences, FiniteSets

CONSTANTS Scenario, Bug

\* What each goroutine does: "chan" waits on a channel no one sends on
\* (its waker, if Scenario says, readies it once), "sleep" sleeps.
Prog == CASE Scenario = 1 -> <<"chan", "chan">>
          [] Scenario = 2 -> <<"chan", "sleep">>
          [] Scenario = 3 -> <<"sleep">>
G == 1..Len(Prog)
Waker == Scenario = 1   \* goroutine 1's channel has a waker (racing the walk)

VARIABLES
    pc,       \* goroutine: "run", "p1".."p4" (park_rel), "s1" (sleepout),
              \* "parked", "queued", "unwind", "end1", "end2", "ended"
    st,       \* its state word: 0 running, 4 asleep, 5 parking, 1 parked
    woke,     \* its wake flag (a waker's ready sets it; the walk does not)
    dead,
    lock,     \* the global lock: "none", "main", or a goroutine
    walk,     \* the next goroutine main's walk looks at (Len + 1: walked)
    mpc,      \* main: "ret", "walk", "check", "sleep", "done"
    live,     \* goroutines not ended (the live half of the word)
    queued,   \* times each was queued (per park)
    drops,    \* times each one's drops ran
    sigd,     \* main's condition variable was signalled
    waked     \* the channel waker has run

vars == <<pc, st, woke, dead, lock, walk, mpc, live, queued, drops, sigd, waked>>

Init ==
    /\ pc = [g \in G |-> "run"]
    /\ st = [g \in G |-> 0]
    /\ woke = [g \in G |-> FALSE]
    /\ dead = FALSE
    /\ lock = "none"
    /\ walk = 1
    /\ mpc = "ret"
    /\ live = Len(Prog)
    /\ queued = [g \in G |-> 0]
    /\ drops = [g \in G |-> 0]
    /\ sigd = FALSE
    /\ waked = FALSE

Queue(g) == /\ queued' = [queued EXCEPT ![g] = @ + 1]
            /\ st' = [st EXCEPT ![g] = 0]
            /\ pc' = [pc EXCEPT ![g] = "queued"]

\* ---------- a goroutine ----------

\* a stop point, running: dead -> unwind; else start its wait
Run(g) ==
    /\ pc[g] = "run"
    /\ IF dead
       THEN pc' = [pc EXCEPT ![g] = "unwind"] /\ UNCHANGED <<st, lock>>
       ELSE IF Prog[g] = "chan"
       THEN pc' = [pc EXCEPT ![g] = "p1"] /\ UNCHANGED <<st, lock>>
       ELSE IF Bug = "sleepout"
       THEN pc' = [pc EXCEPT ![g] = "s1"] /\ UNCHANGED <<st, lock>>
       ELSE \* honk_sleep: dead read and state 4, the global lock held
            /\ lock = "none"
            /\ st' = [st EXCEPT ![g] = 4]
            /\ pc' = [pc EXCEPT ![g] = "parked"]
            /\ UNCHANGED lock
    /\ UNCHANGED <<woke, dead, walk, mpc, live, queued, drops, sigd, waked>>

\* sleepout: asleep after a gap, dead not read again
Sleep2(g) ==
    /\ pc[g] = "s1" /\ lock = "none"
    /\ st' = [st EXCEPT ![g] = 4]
    /\ pc' = [pc EXCEPT ![g] = "parked"]
    /\ UNCHANGED <<woke, dead, lock, walk, mpc, live, queued, drops, sigd, waked>>

\* park_rel, step by step
Park(g) ==
    \/ /\ pc[g] = "p1"                      \* dead read: set -> over
       /\ pc' = [pc EXCEPT ![g] = IF dead THEN "unwind" ELSE "p2"]
       /\ UNCHANGED st
    \/ /\ pc[g] = "p2"                      \* counted blocked, then state 5
       /\ st' = [st EXCEPT ![g] = 5]
       /\ pc' = [pc EXCEPT ![g] = IF Bug = "norecheck" THEN "p4" ELSE "p3"]
    \/ /\ pc[g] = "p3"                      \* dead read again
       /\ IF dead
          THEN st' = [st EXCEPT ![g] = 0] /\ pc' = [pc EXCEPT ![g] = "unwind"]
          ELSE UNCHANGED st /\ pc' = [pc EXCEPT ![g] = "p4"]
    \/ /\ pc[g] = "p4"                      \* its worker: parked, locks released
       /\ st' = [st EXCEPT ![g] = 1]
       /\ pc' = [pc EXCEPT ![g] = "parked"]
    /\ UNCHANGED <<woke, dead, lock, walk, mpc, live, queued, drops, sigd, waked>>

\* queued, it runs again: woken -> its wait goes on (here: it waits again);
\* not -> the program ended
Resume(g) ==
    /\ pc[g] = "queued"
    /\ IF woke[g]
       THEN pc' = [pc EXCEPT ![g] = "run"] /\ woke' = [woke EXCEPT ![g] = FALSE]
       ELSE pc' = [pc EXCEPT ![g] = "unwind"] /\ UNCHANGED woke
    /\ queued' = [queued EXCEPT ![g] = 0]
    /\ UNCHANGED <<st, dead, lock, walk, mpc, live, drops, sigd, waked>>

Unwind(g) ==
    /\ pc[g] = "unwind"
    /\ drops' = [drops EXCEPT ![g] = @ + 1]
    /\ pc' = [pc EXCEPT ![g] = "end1"]
    /\ UNCHANGED <<st, woke, dead, lock, walk, mpc, live, queued, sigd, waked>>

\* the end: the count down, then dead read again
End1(g) ==
    /\ pc[g] = "end1"
    /\ live' = live - 1
    /\ pc' = [pc EXCEPT ![g] = IF dead /\ Bug # "nosignal" THEN "end2" ELSE "ended"]
    /\ UNCHANGED <<st, woke, dead, lock, walk, mpc, queued, drops, sigd, waked>>

End2(g) ==   \* signal main, under the global lock
    /\ pc[g] = "end2" /\ lock = "none"
    /\ sigd' = TRUE
    /\ pc' = [pc EXCEPT ![g] = "ended"]
    /\ UNCHANGED <<st, woke, dead, lock, walk, mpc, live, queued, drops, waked>>

\* goroutine 1's channel waker: a ready by the CAS
Wake ==
    /\ Waker /\ ~waked /\ pc[1] = "parked" /\ st[1] = 1
    /\ waked' = TRUE
    /\ woke' = [woke EXCEPT ![1] = TRUE]
    /\ Queue(1)
    /\ UNCHANGED <<dead, lock, walk, mpc, live, drops, sigd>>

\* ---------- main ----------

Ret ==
    /\ mpc = "ret" /\ lock = "none"
    /\ dead' = TRUE
    /\ lock' = "main"
    /\ mpc' = "walk"
    /\ UNCHANGED <<pc, st, woke, walk, live, queued, drops, sigd, waked>>

Walk ==
    /\ mpc = "walk"
    /\ IF walk > Len(Prog)
       THEN /\ mpc' = "check"
            /\ UNCHANGED <<pc, st, walk, queued>>
       ELSE LET g == walk IN
            /\ UNCHANGED mpc
            /\ IF st[g] = 4
               THEN Queue(g) /\ walk' = walk + 1                 \* rouse
               ELSE IF st[g] = 1 /\ Bug = "nocas" /\ queued[g] = 0 /\ pc[g] = "parked"
               THEN Queue(g) /\ walk' = walk + 1
               ELSE IF st[g] = 1 /\ pc[g] = "parked"
               THEN Queue(g) /\ walk' = walk + 1                 \* the CAS won
               ELSE IF st[g] = 5 /\ Bug # "nowait5"
               THEN UNCHANGED <<pc, st, walk, queued>>           \* spin: wait for 1
               ELSE UNCHANGED <<pc, st, queued>> /\ walk' = walk + 1
    /\ UNCHANGED <<woke, dead, lock, live, drops, sigd, waked>>

\* nocas: the walk queues it once more, ignoring a waker that took it
WalkNoCas ==
    /\ Bug = "nocas" /\ mpc = "walk" /\ walk <= Len(Prog)
    /\ pc[walk] = "queued" /\ waked /\ walk = 1
    /\ queued' = [queued EXCEPT ![1] = @ + 1]
    /\ walk' = walk + 1
    /\ UNCHANGED <<pc, st, woke, dead, lock, mpc, live, drops, sigd, waked>>

\* the count read under the lock; none left: done, else sleep (releasing
\* the lock), woken by a signal
Check ==
    /\ mpc = "check" /\ lock = "main"
    /\ IF live = 0
       THEN mpc' = "done" /\ lock' = "none" /\ UNCHANGED sigd
       ELSE mpc' = "sleep" /\ lock' = "none" /\ sigd' = FALSE
    /\ UNCHANGED <<pc, st, woke, dead, walk, live, queued, drops, waked>>

Woken ==
    /\ mpc = "sleep" /\ sigd /\ lock = "none"
    /\ mpc' = "check" /\ lock' = "main"
    /\ UNCHANGED <<pc, st, woke, dead, walk, live, queued, drops, sigd, waked>>

GStep(g) == Run(g) \/ Sleep2(g) \/ Park(g) \/ Resume(g) \/ Unwind(g) \/ End1(g) \/ End2(g)

Next == (\E g \in G : GStep(g)) \/ Wake \/ Ret \/ Walk \/ WalkNoCas \/ Check \/ Woken

Spec == Init /\ [][Next]_vars
        /\ \A g \in G : WF_vars(GStep(g))
        /\ WF_vars(Ret) /\ WF_vars(Walk) /\ WF_vars(Check) /\ WF_vars(Woken)

\* ---------- checks ----------

\* a goroutine queued at most once for one park
QueuedOnce == \A g \in G : queued[g] <= 1
\* drops run at most once, and main ends only after every goroutine did
DropsOnce == \A g \in G : drops[g] <= 1
EndsAfter == mpc = "done" => \A g \in G : pc[g] \in {"end2", "ended"} /\ drops[g] = 1
\* main always ends
MainEnds == <>(mpc = "done")
=============================================================================
