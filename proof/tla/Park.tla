---------------------------- MODULE Park ----------------------------
(* The scheduler's park/wake protocol without a global lock held across
   the context switch (stage 2 of the global-lock removal):

   - A goroutine waits on a lock-protected queue (a channel: lock L, its
     wait queue and its buffered tokens). Finding nothing, it puts itself in
     the queue and switches to its worker still holding L; the worker, on
     its own stack, counts it blocked (checking for a deadlock), marks it
     parked, and only then releases L. A waker can find it only after that.
   - A waker (holding L) takes it from the queue and readies it: a
     compare-and-swap parked -> runnable, then the blocked count down, then
     onto the run queue. Shutdown may ready any parked goroutine too (the
     CAS lets exactly one of them enqueue it).
   - live and blocked are one word (both halves change and are read
     together), so a deadlock check sees a consistent pair: a deadlock is
     reported iff every live goroutine is parked.

   Bug (planted; each must be caught by the checks):
     "none"         the protocol
     "unlockfirst"  the worker releases L before marking the goroutine
                    parked: a waker's CAS fails and the wake-up is lost
     "nocas"        ready without the CAS: a waker and shutdown both
                    enqueue the goroutine
     "lateblocked"  the blocked count goes down after the goroutine is
                    enqueued: it can run, park again and see a false
                    deadlock while its waker still runs
     "splitcount"   live and blocked read as two words: a goroutine
                    finishing in between makes a false deadlock *)
EXTENDS Naturals, Sequences, FiniteSets

CONSTANTS Scenario, Workers, Bug

\* Each goroutine's program: "w" waits for a token, "p" posts one.
Prog ==
    CASE Scenario = 1 -> <<<<"p", "w">>, <<"w", "p">>, <<"w">>>>      \* completes
      [] Scenario = 2 -> <<<<"w", "p">>, <<"w", "p">>>>               \* deadlock: must be reported
      [] Scenario = 3 -> <<<<"p", "p">>, <<"w">>, <<"w">>>>           \* completes
      [] Scenario = 4 -> <<<<"w">>, <<"p", "w">>, <<"w">>>>           \* two left waiting: reported

G == 1..Len(Prog)
None == 0

VARIABLES
    st,        \* goroutine state: "run", "parking", "parked", "readying", "runnable", "done"
    pc,        \* index of the next op of its program
    step,      \* where it is inside the current op
    lockL,     \* holder of L (a goroutine, or None)
    waitq,     \* goroutines in L's wait queue
    tokens,    \* tokens in the channel
    runq,      \* the run queue (a sequence)
    live,      \* live goroutines (the live half of the word)
    blocked,   \* parked-and-counted goroutines (the blocked half)
    reported,  \* a deadlock was reported (the program ends)
    victim,    \* the goroutine a waker took from the queue (per waker)
    kicked,    \* shutdown readied this goroutine (at most once)
    seenB      \* splitcount: the blocked half read first (per goroutine)

vars == <<st, pc, step, lockL, waitq, tokens, runq, live, blocked, reported, victim, kicked, seenB>>

Running == {g \in G : st[g] = "run"}

Init ==
    /\ st = [g \in G |-> "runnable"]
    /\ pc = [g \in G |-> 1]
    /\ step = [g \in G |-> "start"]
    /\ lockL = None
    /\ waitq = {}
    /\ tokens = 0
    /\ runq = [i \in 1..Len(Prog) |-> i]
    /\ live = Len(Prog)
    /\ blocked = 0
    /\ reported = FALSE
    /\ victim = [g \in G |-> None]
    /\ kicked = {}
    /\ seenB = [g \in G |-> 0]

Op(g) == Prog[g][pc[g]]

\* A worker takes the head of the run queue (at most Workers run at once).
Pick ==
    /\ ~reported
    /\ runq /= <<>>
    /\ Cardinality(Running) < Workers
    /\ LET g == Head(runq) IN
         /\ st[g] = "runnable"
         /\ st' = [st EXCEPT ![g] = "run"]
         /\ runq' = Tail(runq)
    /\ UNCHANGED <<pc, step, lockL, waitq, tokens, live, blocked, reported, victim, kicked, seenB>>

Next1(g) == \* the op is over: the next one, or the end
    IF pc[g] = Len(Prog[g]) THEN
        /\ pc' = [pc EXCEPT ![g] = pc[g] + 1]
        /\ step' = [step EXCEPT ![g] = "finish"]
    ELSE
        /\ pc' = [pc EXCEPT ![g] = pc[g] + 1]
        /\ step' = [step EXCEPT ![g] = "start"]

\* Take L.
Acquire(g) ==
    /\ ~reported
    /\ st[g] = "run" /\ step[g] = "start" /\ pc[g] <= Len(Prog[g])
    /\ lockL = None
    /\ lockL' = g
    /\ step' = [step EXCEPT ![g] = "locked"]
    /\ UNCHANGED <<st, pc, waitq, tokens, runq, live, blocked, reported, victim, kicked, seenB>>

\* Wait, a token there: take it.
WaitTake(g) ==
    /\ ~reported
    /\ st[g] = "run" /\ step[g] = "locked" /\ Op(g) = "w"
    /\ tokens > 0
    /\ tokens' = tokens - 1
    /\ lockL' = None
    /\ Next1(g)
    /\ UNCHANGED <<st, waitq, runq, live, blocked, reported, victim, kicked, seenB>>

\* Wait, no token: into the queue, then to the worker holding L.
WaitPark(g) ==
    /\ ~reported
    /\ st[g] = "run" /\ step[g] = "locked" /\ Op(g) = "w"
    /\ tokens = 0
    /\ waitq' = waitq \cup {g}
    /\ st' = [st EXCEPT ![g] = "parking"]
    /\ step' = [step EXCEPT ![g] = IF Bug = "unlockfirst" THEN "w_unlock" ELSE "w_count"]
    /\ UNCHANGED <<pc, lockL, tokens, runq, live, blocked, reported, victim, kicked, seenB>>

\* The worker, off the goroutine's stack: count it blocked and check.
Deadlocked(b, l) == b = l

WorkerCount(g) ==
    /\ ~reported
    /\ st[g] = "parking" /\ step[g] = "w_count"
    /\ IF Bug = "splitcount" THEN
           \* the blocked half read now, live in a later step
           /\ blocked' = blocked + 1
           /\ seenB' = [seenB EXCEPT ![g] = blocked + 1]
           /\ step' = [step EXCEPT ![g] = "w_readlive"]
           /\ UNCHANGED reported
       ELSE
           /\ blocked' = blocked + 1
           /\ reported' = Deadlocked(blocked + 1, live)
           /\ step' = [step EXCEPT ![g] = "w_mark"]
           /\ UNCHANGED seenB
    /\ UNCHANGED <<st, pc, lockL, waitq, tokens, runq, live, victim, kicked>>

WorkerReadLive(g) ==
    /\ ~reported
    /\ st[g] = "parking" /\ step[g] = "w_readlive"
    /\ reported' = Deadlocked(seenB[g], live)
    /\ step' = [step EXCEPT ![g] = "w_mark"]
    /\ UNCHANGED <<st, pc, lockL, waitq, tokens, runq, live, blocked, victim, kicked, seenB>>

WorkerMark(g) ==
    /\ ~reported
    /\ st[g] = "parking" /\ step[g] = "w_mark"
    /\ st' = [st EXCEPT ![g] = "parked"]
    /\ step' = [step EXCEPT ![g] = IF Bug = "unlockfirst" THEN "w_resume" ELSE "w_unlock"]
    /\ UNCHANGED <<pc, lockL, waitq, tokens, runq, live, blocked, reported, victim, kicked, seenB>>

WorkerUnlock(g) ==
    /\ ~reported
    /\ st[g] \in {"parking", "parked", "readying", "runnable", "run"} /\ step[g] = "w_unlock"
    /\ lockL = g
    /\ lockL' = None
    /\ step' = [step EXCEPT ![g] = IF Bug = "unlockfirst" THEN "w_count" ELSE "w_resume"]
    /\ UNCHANGED <<st, pc, waitq, tokens, runq, live, blocked, reported, victim, kicked, seenB>>

\* Back on the goroutine once it runs again: the wait is over.
Resumed(g) ==
    /\ ~reported
    /\ st[g] = "run" /\ step[g] = "w_resume"
    /\ Next1(g)
    /\ UNCHANGED <<st, lockL, waitq, tokens, runq, live, blocked, reported, victim, kicked, seenB>>

\* Post: a waiter taken from the queue, or a token.
PostTake(g) ==
    /\ ~reported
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
               /\ step' = [step EXCEPT ![g] = "p_cas"]
               /\ UNCHANGED <<tokens, lockL, pc>>
    /\ UNCHANGED <<st, runq, live, blocked, reported, kicked, seenB>>

\* ready(w), L still held: CAS parked -> readying (fails: someone else did).
PostCas(g) ==
    /\ ~reported
    /\ st[g] = "run" /\ step[g] = "p_cas"
    /\ LET w == victim[g] IN
       IF Bug = "nocas" THEN
           \* a plain check then a store: another readier can slip in
           /\ step' = [step EXCEPT ![g] = IF st[w] = "parked" THEN "p_store" ELSE "p_unlock"]
           /\ UNCHANGED st
       ELSE IF st[w] = "parked" THEN
           /\ st' = [st EXCEPT ![w] = "readying"]
           /\ step' = [step EXCEPT ![g] = IF Bug = "lateblocked" THEN "p_enqueue" ELSE "p_dec"]
       ELSE
           /\ step' = [step EXCEPT ![g] = "p_unlock"]
           /\ UNCHANGED st
    /\ UNCHANGED <<pc, lockL, waitq, tokens, runq, live, blocked, reported, victim, kicked, seenB>>

PostStore(g) == \* nocas only
    /\ ~reported
    /\ st[g] = "run" /\ step[g] = "p_store"
    /\ st' = [st EXCEPT ![victim[g]] = "readying"]
    /\ step' = [step EXCEPT ![g] = "p_dec"]
    /\ UNCHANGED <<pc, lockL, waitq, tokens, runq, live, blocked, reported, victim, kicked, seenB>>

PostDec(g) ==
    /\ ~reported
    /\ st[g] = "run" /\ step[g] = "p_dec"
    /\ blocked' = blocked - 1
    /\ step' = [step EXCEPT ![g] = IF Bug = "lateblocked" THEN "p_unlock" ELSE "p_enqueue"]
    /\ UNCHANGED <<st, pc, lockL, waitq, tokens, runq, live, reported, victim, kicked, seenB>>

PostEnqueue(g) ==
    /\ ~reported
    /\ st[g] = "run" /\ step[g] = "p_enqueue"
    /\ LET w == victim[g] IN
         /\ st' = [st EXCEPT ![w] = "runnable"]
         /\ runq' = Append(runq, w)
    /\ step' = [step EXCEPT ![g] = IF Bug = "lateblocked" THEN "p_dec" ELSE "p_unlock"]
    /\ UNCHANGED <<pc, lockL, waitq, tokens, live, blocked, reported, victim, kicked, seenB>>

PostUnlock(g) ==
    /\ ~reported
    /\ st[g] = "run" /\ step[g] = "p_unlock"
    /\ lockL = g
    /\ lockL' = None
    /\ victim' = [victim EXCEPT ![g] = None]
    /\ Next1(g)
    /\ UNCHANGED <<st, waitq, tokens, runq, live, blocked, reported, kicked, seenB>>

\* The goroutine ends: live down, and the deadlock check.
Finish(g) ==
    /\ ~reported
    /\ st[g] = "run" /\ step[g] = "finish"
    /\ live' = live - 1
    /\ reported' = (live - 1 > 0 /\ Deadlocked(blocked, live - 1))
    /\ st' = [st EXCEPT ![g] = "done"]
    /\ step' = [step EXCEPT ![g] = "gone"]
    /\ UNCHANGED <<pc, lockL, waitq, tokens, runq, blocked, victim, kicked, seenB>>

\* Shutdown readies a parked goroutine (the end of the program does, and the
\* goroutine returns from its wait as stopped): the second readier the CAS
\* is for, in one step (its CAS, the count, the run queue). Scenario 1 only.
Kick(g) ==
    /\ ~reported
    /\ Scenario = 1
    /\ g \notin kicked
    /\ st[g] = "parked"
    /\ kicked' = kicked \cup {g}
    /\ waitq' = waitq \ {g}
    /\ st' = [st EXCEPT ![g] = "runnable"]
    /\ blocked' = blocked - 1
    /\ runq' = Append(runq, g)
    /\ UNCHANGED <<pc, step, lockL, tokens, live, reported, victim, seenB>>

Done == \* every goroutine finished, or the program reported a deadlock: stutter
    /\ (\A g \in G : st[g] = "done") \/ reported
    /\ UNCHANGED vars

Next ==
    \/ Pick
    \/ Done
    \/ \E g \in G :
        \/ Acquire(g) \/ WaitTake(g) \/ WaitPark(g)
        \/ WorkerCount(g) \/ WorkerReadLive(g) \/ WorkerMark(g) \/ WorkerUnlock(g) \/ Resumed(g)
        \/ PostTake(g) \/ PostCas(g) \/ PostStore(g) \/ PostDec(g) \/ PostEnqueue(g) \/ PostUnlock(g)
        \/ Finish(g) \/ Kick(g)

Spec == Init /\ [][Next]_vars

\* ---- checks ----

\* A reported deadlock is real: every live goroutine waits in the queue.
NoFalseDeadlock ==
    reported => \A g \in G : st[g] = "done" \/ (g \in waitq /\ st[g] \in {"parking", "parked"})

\* Never two copies of a goroutine in the run queue, never a running one in it.
NoDoubleRun ==
    /\ \A i, j \in 1..Len(runq) : i /= j => runq[i] /= runq[j]
    /\ \A i \in 1..Len(runq) : st[runq[i]] \in {"readying", "runnable"}

\* Every goroutine out of the queue and not running or about to: none is
\* parked without being findable (a lost wake-up leaves one parked and
\* outside the queue, with nobody holding it).
NoLostWake ==
    \A g \in G : st[g] = "parked" =>
        (g \in waitq \/ \E w \in G : victim[w] = g)

\* Real deadlocks are reported: no state is stuck (TLC's deadlock check)
\* except all done or reported, which Done stutters on.
=============================================================================
