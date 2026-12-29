---------------------------- MODULE All ----------------------------
(* p.All(f(xs), g(ys), ...) (safety plan, step 7): several calls at
   once, which borrow the caller's variables, on a pool of Lim threads.

   How a call gets a thread, or is taken back by its caller, is Job.tla's:
   here a worker takes every call but the last. The caller starts them as
   goroutines on the pool, runs the last itself, then takes one message per
   started call from a channel with room for all of them. A started call sends once, when it has ended:
   returned, unwound by its panic, or stopped with the program; it never
   waits. Then the caller goes on: its frame, with what the calls borrowed,
   may go.

   The caller never leaves before that. Its own call may panic: it takes
   the messages all the same, then unwinds. The program may end (main
   returned, dead set): a wait on a channel is abandoned then
   (honk_park_rel returns false), so the caller gives its thread back
   (honk_yield, the back of the pool's queue) and looks again.

   Below the channel's and the scheduler's own protocols (Chan, Park,
   Shutdown): a wait and its wake are one step here.

   Scenarios (caller -> its started calls):
     1  main: A, B. Main has its own thread and is never stopped.
     2  a goroutine P: A, B; main returns at any time.
     3  P: A; and A itself calls All: C, D; main returns at any time.
     (P's wait for its one call A is also p.Try's, whose own call is none.)

   Bug (planted; each must be caught):
     "none"       the protocol
     "leaves"     stopped while it waits, the caller unwinds at once
     "ownpanic"   its own call panicked, the caller unwinds at once
     "spins"      stopped, it looks again without giving its thread back:
                  on a pool of one thread the calls never run
     "nosend"     a call that panics sends nothing *)
EXTENDS Naturals, Sequences, FiniteSets

CONSTANTS Scenario, Bug, Lim

Main == "M"
Calls == CASE Scenario = 1 -> [M |-> {"A", "B"}]
           [] Scenario = 2 -> [P |-> {"A", "B"}]
           [] Scenario = 3 -> [P |-> {"A"}, A |-> {"C", "D"}]
Callers == DOMAIN Calls
Started == UNION {Calls[c] : c \in Callers}
Gs == Started \cup (Callers \ {Main})
Top == Callers \ (Started \cup {Main})
Every == Gs \cup {Main}
CallerOf(g) == IF \E c \in Callers : g \in Calls[c]
               THEN CHOOSE c \in Callers : g \in Calls[c] ELSE "none"

VARIABLES
    st,     \* "absent", "queued", "run", "parked", "ended"
    pc,     \* "start", "own", "wait", "leave", "work", "send", "end"
    queue,  \* the pool's queue
    sent,   \* messages in a caller's channel
    got,    \* messages a caller took
    alive,  \* a caller's frame is there
    dead    \* main returned

vars == <<st, pc, queue, sent, got, alive, dead>>

First(g) == IF g \in Callers THEN "start" ELSE "work"
Init ==
    /\ st = [g \in Every |-> IF g = Main THEN "run" ELSE IF g \in Top THEN "queued" ELSE "absent"]
    /\ pc = [g \in Every |-> IF g = Main /\ Main \notin Callers THEN "leave" ELSE First(g)]
    /\ queue \in {q \in [1..Cardinality(Top) -> Top] : \A i, j \in DOMAIN q : q[i] = q[j] => i = j}
    /\ sent = [c \in Callers |-> 0]
    /\ got = [c \in Callers |-> 0]
    /\ alive = [c \in Callers |-> TRUE]
    /\ dead = FALSE

Running == {g \in Gs : st[g] = "run"}
SetSeq(S) == {q \in [1..Cardinality(S) -> S] : \A i, j \in DOMAIN q : q[i] = q[j] => i = j}

\* a thread of the pool picks the first in the queue
Pick ==
    /\ queue # <<>> /\ Cardinality(Running) < Lim
    /\ st' = [st EXCEPT ![Head(queue)] = "run"]
    /\ queue' = Tail(queue)
    /\ UNCHANGED <<pc, sent, got, alive, dead>>

Start(c) ==
    /\ st[c] = "run" /\ pc[c] = "start"
    /\ st' = [g \in Every |-> IF g \in Calls[c] THEN "queued" ELSE st[g]]
    /\ \E q \in SetSeq(Calls[c]) : queue' = queue \o q
    /\ pc' = [pc EXCEPT ![c] = "own"]
    /\ UNCHANGED <<sent, got, alive, dead>>

\* the caller's own call returns, or panics (or is stopped: as a panic)
Own(c) ==
    /\ st[c] = "run" /\ pc[c] = "own"
    /\ \/ pc' = [pc EXCEPT ![c] = "wait"]
       \/ Bug = "ownpanic" /\ pc' = [pc EXCEPT ![c] = "leave"]
    /\ UNCHANGED <<st, queue, sent, got, alive, dead>>

Wait(c) ==
    /\ st[c] = "run" /\ pc[c] = "wait"
    /\ IF got[c] = Cardinality(Calls[c])
       THEN pc' = [pc EXCEPT ![c] = "leave"] /\ UNCHANGED <<st, queue, got>>
       ELSE IF sent[c] > got[c]
       THEN got' = [got EXCEPT ![c] = @ + 1] /\ UNCHANGED <<st, queue, pc>>
       ELSE IF ~dead \/ c = Main
       THEN st' = [st EXCEPT ![c] = "parked"] /\ UNCHANGED <<pc, queue, got>>
       ELSE IF Bug = "leaves"
       THEN pc' = [pc EXCEPT ![c] = "leave"] /\ UNCHANGED <<st, queue, got>>
       ELSE IF Bug = "spins"
       THEN UNCHANGED <<st, pc, queue, got>>
       ELSE st' = [st EXCEPT ![c] = "queued"] /\ queue' = Append(queue, c) /\ UNCHANGED <<pc, got>>
    /\ UNCHANGED <<sent, alive, dead>>

\* the frame goes; a call that was itself a caller has ended
Leave(c) ==
    /\ st[c] = "run" /\ pc[c] = "leave" /\ c # Main
    /\ alive' = [alive EXCEPT ![c] = FALSE]
    /\ pc' = [pc EXCEPT ![c] = "send"]
    /\ UNCHANGED <<st, queue, sent, got, dead>>

\* a call reads what it borrowed, any number of times, then ends
Work(g) ==
    /\ st[g] = "run" /\ pc[g] = "work"
    /\ \/ pc' = [pc EXCEPT ![g] = "send"]
       \/ Bug = "nosend" /\ pc' = [pc EXCEPT ![g] = "end"]
    /\ UNCHANGED <<st, queue, sent, got, alive, dead>>

Send(g) ==
    /\ st[g] = "run" /\ pc[g] = "send"
    /\ pc' = [pc EXCEPT ![g] = "end"]
    /\ LET c == CallerOf(g) IN
       IF c = "none" THEN UNCHANGED <<st, queue, sent>>
       ELSE /\ sent' = [sent EXCEPT ![c] = @ + 1]
            /\ IF st[c] = "parked"
               THEN st' = [st EXCEPT ![c] = IF c = Main THEN "run" ELSE "queued"]
                    /\ queue' = IF c = Main THEN queue ELSE Append(queue, c)
               ELSE UNCHANGED <<st, queue>>
    /\ UNCHANGED <<got, alive, dead>>

End(g) ==
    /\ st[g] = "run" /\ pc[g] = "end"
    /\ st' = [st EXCEPT ![g] = "ended"]
    /\ UNCHANGED <<pc, queue, sent, got, alive, dead>>

\* main returns: a parked goroutine is queued (honk_shutdown's walk)
Ret ==
    /\ pc[Main] = "leave" /\ ~dead
    /\ dead' = TRUE
    /\ alive' = [c \in Callers |-> IF c = Main THEN FALSE ELSE alive[c]]
    /\ LET S == {g \in Gs : st[g] = "parked"} IN
       /\ st' = [g \in Every |-> IF g \in S THEN "queued" ELSE st[g]]
       /\ \E q \in SetSeq(S) : queue' = queue \o q
    /\ UNCHANGED <<pc, sent, got>>

GStep(g) == (g \in Callers /\ (Start(g) \/ Own(g) \/ Wait(g) \/ Leave(g))) \/ (g \in Gs /\ (Work(g) \/ Send(g) \/ End(g)))
Next == Pick \/ Ret \/ \E g \in Every : GStep(g)
Spec == Init /\ [][Next]_vars /\ WF_vars(Pick) /\ WF_vars(Ret) /\ \A g \in Every : WF_vars(GStep(g))

\* ---------- checks ----------

\* a call that has not ended borrows its caller's frame: it is there
Borrowed == \A g \in Gs : CallerOf(g) # "none" /\ st[g] # "absent" /\ pc[g] \in {"start", "own", "wait", "leave", "work"}
                => alive[CallerOf(g)]
\* every caller goes on, every goroutine ends
Ends == <>(dead /\ \A g \in Gs : st[g] \in {"ended", "absent"})
=============================================================================
