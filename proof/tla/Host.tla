---------------------------- MODULE Host ----------------------------
(* Main runs the goroutine it woke (chanpingpong's hand-off on one core).

   Main is a bound thread, not a goroutine of a pool: today a goroutine it
   readies goes to the pool's queue and runs on a worker, and every round of
   a ping-pong with main crosses cores twice. Here:

   - Main readying a goroutine puts it in main's slot (one per pool) when
     the slot is empty, else in the run queue. (The runtime also wants a
     thread of the pool spinning or asleep, which it wakes if none spins:
     a worker can then take it; every thread busy, the run queue.)
   - Main parking (Park.tla's protocol for a bound thread: its wake flag
     cleared, counted blocked with the deadlock check, then L released)
     takes the slot's goroutine by compare-and-swap and runs it on its own
     thread ("hosts" it) until it parks, finishes or yields; then main looks
     at its flag again. (The runtime takes it under the pool's lock, and
     counts main's thread among the pool's threads meanwhile, so a pool of
     n still runs at most n goroutines: without room, the goroutine goes to
     the run queue instead.)
   - A worker may take the slot's goroutine at any time by the same
     compare-and-swap (the runtime: after it waited 5 us, as the workers'
     next slots), so main computing for long starves no one.
   - A goroutine main hosts yields when main is woken (the runtime: at
     its 64th stop point since; back into the slot, or the run queue), so
     that main resumes; the goroutines it readies go
     to the run queue (the runtime: runnext finds no worker of their pool
     on main's thread).
   - Waking main (Park.tla's wake_main): the blocked count down, the flag
     set; main is never in the run queue.

   Goroutine 1 is main; its program ending ends the program.

   Bug (planted; each must be caught):
     "none"       the protocol
     "nohostcas"  main reads the slot, then takes it without a
                  compare-and-swap: a worker's steal in between runs the
                  goroutine twice
     "noyield"    a hosted goroutine does not yield when main is woken: one
                  that never blocks keeps main from resuming for ever
     "lateclear"  main clears its wake flag after releasing L: a waker's
                  flag is lost *)
EXTENDS Naturals, Sequences, FiniteSets

CONSTANTS Scenario, Workers, Bug

\* Each goroutine's program: "w" waits for a token, "p" posts one, "spin"
\* runs for ever (never blocks). Goroutine 1 is main.
Prog ==
    CASE Scenario = 1 -> <<<<"p", "w">>, <<"w", "p">>>>                        \* one round of ping-pong
      [] Scenario = 2 -> <<<<"p", "w", "p", "w">>, <<"w", "p", "w", "p">>>>    \* two rounds
      [] Scenario = 3 -> <<<<"p", "w">>, <<"w", "p", "spin">>>>                \* the hosted goroutine spins after waking main
      [] Scenario = 4 -> <<<<"w">>, <<"w">>>>                                  \* deadlock: must be reported
      [] Scenario = 5 -> <<<<"p", "p", "w", "w">>, <<"w", "p">>, <<"w", "p">>>> \* main readies two: one finds the slot full

M == 1
G == 1..Len(Prog)
Gs == G \ {M}
None == 0

VARIABLES
    st,        \* state: "run", "parking", "parked", "readying", "runnable", "slot", "done"
    pc,        \* index of the next op of its program
    step,      \* where it is inside the current op
    lockL,     \* holder of L (a goroutine, or None)
    waitq,     \* goroutines (main too) in L's wait queue
    tokens,    \* tokens in the channel
    runq,      \* the pools' run queue (a sequence)
    live,      \* live goroutines, main included (the live half of the word)
    blocked,   \* parked-and-counted goroutines (the blocked half)
    reported,  \* a deadlock was reported (the program ends)
    victim,    \* the goroutine a waker took from the queue (per waker)
    slot,      \* main's slot (a goroutine, or None)
    hosting,   \* the goroutine main's thread runs while main is parked
    mflag,     \* main's wake flag
    runs,      \* threads running each goroutine (must stay at most 1)
    seen       \* nohostcas: the slot's goroutine main read

vars == <<st, pc, step, lockL, waitq, tokens, runq, live, blocked, reported, victim, slot, hosting, mflag, runs, seen>>

\* goroutines on the workers (main's thread is not one of them)
OnWorkers == {g \in Gs : st[g] = "run" /\ g /= hosting}

Init ==
    /\ st = [g \in G |-> IF g = M THEN "run" ELSE "runnable"]
    /\ pc = [g \in G |-> 1]
    /\ step = [g \in G |-> "start"]
    /\ lockL = None
    /\ waitq = {}
    /\ tokens = 0
    /\ runq = [i \in 1..(Len(Prog) - 1) |-> i + 1]
    /\ live = Len(Prog)
    /\ blocked = 0
    /\ reported = FALSE
    /\ victim = [g \in G |-> None]
    /\ slot = None
    /\ hosting = None
    /\ mflag = 0
    /\ runs = [g \in G |-> IF g = M THEN 1 ELSE 0]
    /\ seen = None

Op(g) == Prog[g][pc[g]]

\* this goroutine's thread is free again (it parked, finished or yielded)
Release(g) ==
    /\ runs' = [runs EXCEPT ![g] = runs[g] - 1]
    /\ hosting' = IF hosting = g THEN None ELSE hosting

\* ---- the workers ----

\* A worker takes the head of the run queue.
Pick ==
    /\ ~reported /\ st[M] /= "done"
    /\ runq /= <<>>
    /\ Cardinality(OnWorkers) < Workers
    /\ LET g == Head(runq) IN
         /\ st' = [st EXCEPT ![g] = "run"]
         /\ runs' = [runs EXCEPT ![g] = runs[g] + 1]
         /\ runq' = Tail(runq)
    /\ UNCHANGED <<pc, step, lockL, waitq, tokens, live, blocked, reported, victim, slot, hosting, mflag, seen>>

\* A worker takes main's slot (compare-and-swap slot -> None).
Steal ==
    /\ ~reported /\ st[M] /= "done"
    /\ slot /= None
    /\ Cardinality(OnWorkers) < Workers
    /\ st' = [st EXCEPT ![slot] = "run"]
    /\ runs' = [runs EXCEPT ![slot] = runs[slot] + 1]
    /\ slot' = None
    /\ UNCHANGED <<pc, step, lockL, waitq, tokens, runq, live, blocked, reported, victim, hosting, mflag, seen>>

\* ---- every goroutine's ops (main's, and others' on a worker or hosted) ----

Next1(g) == \* the op is over: the next one, or the end
    /\ pc' = [pc EXCEPT ![g] = pc[g] + 1]
    /\ step' = [step EXCEPT ![g] = IF pc[g] = Len(Prog[g]) THEN "finish" ELSE "start"]

Acquire(g) ==
    /\ ~reported /\ st[M] /= "done"
    /\ st[g] = "run" /\ step[g] = "start" /\ pc[g] <= Len(Prog[g]) /\ Op(g) /= "spin"
    /\ lockL = None
    /\ lockL' = g
    /\ step' = [step EXCEPT ![g] = "locked"]
    /\ UNCHANGED <<st, pc, waitq, tokens, runq, live, blocked, reported, victim, slot, hosting, mflag, runs, seen>>

WaitTake(g) ==
    /\ ~reported /\ st[M] /= "done"
    /\ st[g] = "run" /\ step[g] = "locked" /\ Op(g) = "w"
    /\ tokens > 0
    /\ tokens' = tokens - 1
    /\ lockL' = None
    /\ Next1(g)
    /\ UNCHANGED <<st, waitq, runq, live, blocked, reported, victim, slot, hosting, mflag, runs, seen>>

\* No token: into the queue. A goroutine then goes to its thread (worker or
\* host) holding L; main parks on its own thread.
WaitPark(g) ==
    /\ ~reported /\ st[M] /= "done"
    /\ st[g] = "run" /\ step[g] = "locked" /\ Op(g) = "w"
    /\ tokens = 0
    /\ waitq' = waitq \cup {g}
    /\ st' = [st EXCEPT ![g] = "parking"]
    /\ step' = [step EXCEPT ![g] = IF g = M THEN (IF Bug = "lateclear" THEN "m_count" ELSE "m_clear") ELSE "w_count"]
    /\ UNCHANGED <<pc, lockL, tokens, runq, live, blocked, reported, victim, slot, hosting, mflag, runs, seen>>

\* -- a goroutine's park, run by its thread off its stack (Park.tla) --

WorkerCount(g) ==
    /\ ~reported /\ st[M] /= "done"
    /\ st[g] = "parking" /\ step[g] = "w_count"
    /\ blocked' = blocked + 1
    /\ reported' = (blocked + 1 = live)
    /\ step' = [step EXCEPT ![g] = "w_mark"]
    /\ UNCHANGED <<st, pc, lockL, waitq, tokens, runq, live, victim, slot, hosting, mflag, runs, seen>>

WorkerMark(g) ==
    /\ ~reported /\ st[M] /= "done"
    /\ st[g] = "parking" /\ step[g] = "w_mark"
    /\ st' = [st EXCEPT ![g] = "parked"]
    /\ step' = [step EXCEPT ![g] = "w_unlock"]
    /\ UNCHANGED <<pc, lockL, waitq, tokens, runq, live, blocked, reported, victim, slot, hosting, mflag, runs, seen>>

\* L released; the thread (worker, or main's as host) is free.
WorkerUnlock(g) ==
    /\ ~reported /\ st[M] /= "done"
    /\ step[g] = "w_unlock" /\ lockL = g
    /\ lockL' = None
    /\ step' = [step EXCEPT ![g] = "w_resume"]
    /\ Release(g)
    /\ UNCHANGED <<st, pc, waitq, tokens, runq, live, blocked, reported, victim, slot, mflag, seen>>

Resumed(g) ==
    /\ ~reported /\ st[M] /= "done"
    /\ g /= M
    /\ st[g] = "run" /\ step[g] = "w_resume"
    /\ Next1(g)
    /\ UNCHANGED <<st, lockL, waitq, tokens, runq, live, blocked, reported, victim, slot, hosting, mflag, runs, seen>>

\* -- main's park, on its own thread --

MainClear == \* the flag cleared while L is held (lateclear: after)
    /\ ~reported /\ st[M] /= "done"
    /\ step[M] = "m_clear"
    /\ mflag' = 0
    /\ step' = [step EXCEPT ![M] = IF Bug = "lateclear" THEN "m_host" ELSE "m_count"]
    /\ st' = [st EXCEPT ![M] = IF Bug = "lateclear" THEN "parked" ELSE st[M]]
    /\ UNCHANGED <<pc, lockL, waitq, tokens, runq, live, blocked, reported, victim, slot, hosting, runs, seen>>

MainCount ==
    /\ ~reported /\ st[M] /= "done"
    /\ st[M] = "parking" /\ step[M] = "m_count"
    /\ blocked' = blocked + 1
    /\ reported' = (blocked + 1 = live)
    /\ step' = [step EXCEPT ![M] = "m_unlock"]
    /\ UNCHANGED <<st, pc, lockL, waitq, tokens, runq, live, victim, slot, hosting, mflag, runs, seen>>

MainUnlock ==
    /\ ~reported /\ st[M] /= "done"
    /\ st[M] = "parking" /\ step[M] = "m_unlock" /\ lockL = M
    /\ lockL' = None
    /\ step' = [step EXCEPT ![M] = IF Bug = "lateclear" THEN "m_clear" ELSE "m_host"]
    /\ st' = [st EXCEPT ![M] = IF Bug = "lateclear" THEN "parking" ELSE "parked"]
    /\ UNCHANGED <<pc, waitq, tokens, runq, live, blocked, reported, victim, slot, hosting, mflag, runs, seen>>

\* -- main's thread while main is parked: host or resume --

HostFree == st[M] = "parked" /\ step[M] = "m_host" /\ hosting = None

\* Not woken: take the slot's goroutine (compare-and-swap) and run it here.
HostTake ==
    /\ ~reported
    /\ HostFree /\ Bug /= "nohostcas" /\ mflag = 0
    /\ slot /= None
    /\ st' = [st EXCEPT ![slot] = "run"]
    /\ runs' = [runs EXCEPT ![slot] = runs[slot] + 1]
    /\ hosting' = slot
    /\ slot' = None
    /\ UNCHANGED <<pc, step, lockL, waitq, tokens, runq, live, blocked, reported, victim, mflag, seen>>

HostSee == \* nohostcas: read the slot...
    /\ ~reported
    /\ HostFree /\ Bug = "nohostcas" /\ seen = None /\ mflag = 0
    /\ slot /= None
    /\ seen' = slot
    /\ UNCHANGED <<st, pc, step, lockL, waitq, tokens, runq, live, blocked, reported, victim, slot, hosting, mflag, runs>>

HostTakeSeen == \* ...then take what was read, whoever has it now
    /\ ~reported
    /\ HostFree /\ Bug = "nohostcas" /\ seen /= None
    /\ st' = [st EXCEPT ![seen] = "run"]
    /\ runs' = [runs EXCEPT ![seen] = runs[seen] + 1]
    /\ hosting' = seen
    /\ slot' = IF slot = seen THEN None ELSE slot
    /\ seen' = None
    /\ UNCHANGED <<pc, step, lockL, waitq, tokens, runq, live, blocked, reported, victim, mflag>>

\* Woken and the thread free: main runs again.
MainResume ==
    /\ ~reported
    /\ HostFree /\ mflag = 1 /\ seen = None
    /\ st' = [st EXCEPT ![M] = "run"]
    /\ Next1(M)
    /\ UNCHANGED <<lockL, waitq, tokens, runq, live, blocked, reported, victim, slot, hosting, mflag, runs, seen>>

\* The hosted goroutine yields to a woken main, between ops (its stop
\* checks): back into the slot, or the run queue if the slot is taken.
HostYield ==
    /\ ~reported /\ Bug /= "noyield"
    /\ hosting /= None /\ mflag = 1
    /\ LET g == hosting IN
         /\ st[g] = "run" /\ step[g] = "start"
         /\ IF slot = None THEN
                /\ slot' = g
                /\ st' = [st EXCEPT ![g] = "slot"]
                /\ UNCHANGED runq
            ELSE
                /\ runq' = Append(runq, g)
                /\ st' = [st EXCEPT ![g] = "runnable"]
                /\ UNCHANGED slot
         /\ Release(g)
    /\ UNCHANGED <<pc, step, lockL, waitq, tokens, live, blocked, reported, victim, mflag, seen>>

\* -- posting: a waiter taken from the queue and readied, or a token --

PostTake(g) ==
    /\ ~reported /\ st[M] /= "done"
    /\ st[g] = "run" /\ step[g] = "locked" /\ Op(g) = "p"
    /\ IF waitq = {} THEN
           /\ tokens' = tokens + 1
           /\ lockL' = None
           /\ Next1(g)
           /\ UNCHANGED <<waitq, victim>>
       ELSE
           \E w \in waitq :
               /\ waitq' = waitq \ {w}
               /\ victim' = [victim EXCEPT ![g] = w]
               /\ step' = [step EXCEPT ![g] = IF w = M THEN "p_wakem" ELSE "p_cas"]
               /\ UNCHANGED <<tokens, lockL, pc>>
    /\ UNCHANGED <<st, runq, live, blocked, reported, slot, hosting, mflag, runs, seen>>

\* wake_main: the count down, then the flag (main is never queued).
PostWakeMain(g) ==
    /\ ~reported /\ st[M] /= "done"
    /\ st[g] = "run" /\ step[g] = "p_wakem"
    /\ blocked' = blocked - 1
    /\ mflag' = 1
    /\ step' = [step EXCEPT ![g] = "p_unlock"]
    /\ UNCHANGED <<st, pc, lockL, waitq, tokens, runq, live, reported, victim, slot, hosting, runs, seen>>

\* ready(w): compare-and-swap parked -> readying (a still-parking waiter is
\* waited out: take_parked spins on 5).
PostCas(g) ==
    /\ ~reported /\ st[M] /= "done"
    /\ st[g] = "run" /\ step[g] = "p_cas"
    /\ st[victim[g]] = "parked"
    /\ st' = [st EXCEPT ![victim[g]] = "readying"]
    /\ step' = [step EXCEPT ![g] = "p_dec"]
    /\ UNCHANGED <<pc, lockL, waitq, tokens, runq, live, blocked, reported, victim, slot, hosting, mflag, runs, seen>>

PostDec(g) ==
    /\ ~reported /\ st[M] /= "done"
    /\ st[g] = "run" /\ step[g] = "p_dec"
    /\ blocked' = blocked - 1
    /\ step' = [step EXCEPT ![g] = "p_enqueue"]
    /\ UNCHANGED <<st, pc, lockL, waitq, tokens, runq, live, reported, victim, slot, hosting, mflag, runs, seen>>

\* Main puts it in its slot when the slot is empty; otherwise, and for
\* anyone else (a hosted goroutine too), the run queue.
PostEnqueue(g) ==
    /\ ~reported /\ st[M] /= "done"
    /\ st[g] = "run" /\ step[g] = "p_enqueue"
    /\ LET w == victim[g] IN
       IF g = M /\ slot = None THEN
           /\ slot' = w
           /\ st' = [st EXCEPT ![w] = "slot"]
           /\ UNCHANGED runq
       ELSE
           /\ st' = [st EXCEPT ![w] = "runnable"]
           /\ runq' = Append(runq, w)
           /\ UNCHANGED slot
    /\ step' = [step EXCEPT ![g] = "p_unlock"]
    /\ UNCHANGED <<pc, lockL, waitq, tokens, live, blocked, reported, victim, hosting, mflag, runs, seen>>

PostUnlock(g) ==
    /\ ~reported /\ st[M] /= "done"
    /\ st[g] = "run" /\ step[g] = "p_unlock"
    /\ lockL = g
    /\ lockL' = None
    /\ victim' = [victim EXCEPT ![g] = None]
    /\ Next1(g)
    /\ UNCHANGED <<st, waitq, tokens, runq, live, blocked, reported, slot, hosting, mflag, runs, seen>>

\* The end of a goroutine: live down and the check; main's ends the program.
Finish(g) ==
    /\ ~reported /\ st[M] /= "done"
    /\ st[g] = "run" /\ step[g] = "finish"
    /\ live' = live - 1
    /\ reported' = (g /= M /\ live - 1 > 0 /\ blocked = live - 1)
    /\ st' = [st EXCEPT ![g] = "done"]
    /\ step' = [step EXCEPT ![g] = "gone"]
    /\ Release(g)
    /\ UNCHANGED <<pc, lockL, waitq, tokens, runq, blocked, victim, slot, mflag, seen>>

Done == \* main ended (the program with it) or a deadlock was reported
    /\ st[M] = "done" \/ reported
    /\ UNCHANGED vars

GStep(g) ==
    \/ Acquire(g) \/ WaitTake(g) \/ WaitPark(g)
    \/ WorkerCount(g) \/ WorkerMark(g) \/ WorkerUnlock(g) \/ Resumed(g)
    \/ PostTake(g) \/ PostWakeMain(g) \/ PostCas(g) \/ PostDec(g) \/ PostEnqueue(g) \/ PostUnlock(g)
    \/ Finish(g)

MainPark == MainClear \/ MainCount \/ MainUnlock

HostLoop == HostTake \/ HostSee \/ HostTakeSeen \/ MainResume \/ HostYield

Next == Pick \/ Steal \/ MainPark \/ HostLoop \/ Done \/ \E g \in G : GStep(g)

\* Fair: every thread that can go on does (workers pick and steal, main's
\* thread hosts or resumes, every goroutine's next step happens).
Spec ==
    /\ Init /\ [][Next]_vars
    /\ WF_vars(Pick) /\ WF_vars(Steal) /\ WF_vars(MainPark) /\ WF_vars(HostLoop)
    /\ \A g \in G : WF_vars(GStep(g))

\* ---- checks ----

\* No goroutine runs on two threads at once.
NoDoubleRun == \A g \in G : runs[g] <= 1

\* The queue, the slot and main's thread hold each goroutine at most once.
OneHome ==
    /\ \A i, j \in 1..Len(runq) : i /= j => runq[i] /= runq[j]
    /\ \A i \in 1..Len(runq) : st[runq[i]] = "runnable" /\ runq[i] /= slot
    /\ slot /= None => st[slot] = "slot" /\ slot /= hosting
    /\ hosting /= None => st[M] = "parked"

\* Nobody is lost: a parked goroutine is in the queue or being readied;
\* parked main is findable or already woken.
NoLostWake ==
    /\ \A g \in Gs : st[g] = "parked" => (g \in waitq \/ \E w \in G : victim[w] = g)
    /\ (st[M] = "parked" /\ step[M] = "m_host") => (M \in waitq \/ (\E w \in G : victim[w] = M) \/ mflag = 1)

\* A reported deadlock is real: every live goroutine waits in the queue.
NoFalseDeadlock ==
    reported => \A g \in G : st[g] = "done" \/ (g \in waitq /\ st[g] \in {"parking", "parked"})

\* Main gets to its end (or the deadlock is reported): even when the
\* goroutine it hosts never blocks.
MainEnds == <>(st[M] = "done" \/ reported)
=============================================================================
