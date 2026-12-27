--------------------------- MODULE NetWait ---------------------------
(* A goroutine waits for a socket on WebAssembly (check/gnet.hk netWasmIR,
   honk.js socketCalls).

   The sockets are JavaScript's. A goroutine whose call would block asks
   for a mark (js_sock_arm: "ready" at once if it is), parks, perhaps with
   a deadline, and takes its mark back once it runs again (js_sock_done).
   When a socket becomes ready, JavaScript puts those marked in a list
   (fired). The scheduler takes that list in at each switch (honk_net_due:
   honk_ready for each) and, when nobody can run, sleeps in js_sock_idle
   until the list has one or the first deadline passes.

   One thread: a socket becomes ready by a call of the running goroutine,
   or by the engine's own events while no program code runs.

   Bug (planted; each must be caught):
     "none"
     "armlate"  the mark is made without looking whether it is ready
     "idlelate" idle sleeps without looking at the list first
     "nodone"   a goroutine whose deadline passed leaves its mark
     "twice"    the scheduler makes ready whoever is listed, waiting or not *)
EXTENDS Naturals, Sequences, FiniteSets

CONSTANTS G, S, None, Bug

VARIABLES
    st,     \* a goroutine: "queued", "run", "wait", "done" (its record is freed)
    late,   \* it waits with a deadline
    mark,   \* the socket it is marked at
    data,   \* a socket has something for a reader
    fired,  \* the list
    runq,
    asleep, \* the scheduler waits in js_sock_idle
    left    \* events still to come: the model is finite

vars == <<st, late, mark, data, fired, runq, asleep, left>>

Init ==
    /\ st = [g \in G |-> "queued"]
    /\ late = [g \in G |-> FALSE]
    /\ mark = [g \in G |-> None]
    /\ data = [s \in S |-> FALSE]
    /\ fired = <<>>
    /\ \E q \in [1..Cardinality(G) -> G] : (\A i, j \in DOMAIN q : i # j => q[i] # q[j]) /\ runq = q
    /\ asleep = FALSE
    /\ left = 3

Nobody == \A g \in G : st[g] # "run"
InSeq(x, q) == \E i \in DOMAIN q : q[i] = x
Without(x, q) == SelectSeq(q, LAMBDA y : y # x)

\* the running one reads s: it takes what is there and ends or goes on,
\* or waits (its mark, then the switch: no event comes between)
Take(g, s) ==
    /\ st[g] = "run" /\ mark[g] = None /\ data[s]
    /\ data' = [data EXCEPT ![s] = FALSE]
    /\ \/ st' = [st EXCEPT ![g] = "done"]
       \/ UNCHANGED st
    /\ UNCHANGED <<late, mark, fired, runq, asleep, left>>

Wait(g, s) ==
    /\ st[g] = "run" /\ mark[g] = None
    /\ ~data[s] \/ Bug = "armlate"
    /\ mark' = [mark EXCEPT ![g] = s]
    /\ st' = [st EXCEPT ![g] = "wait"]
    /\ \E l \in BOOLEAN : late' = [late EXCEPT ![g] = l]
    /\ UNCHANGED <<data, fired, runq, asleep, left>>

\* it runs again: the mark goes, and its place in the list
Done(g) ==
    /\ st[g] = "run" /\ mark[g] # None
    /\ IF Bug = "nodone" /\ ~InSeq(g, fired) /\ late[g]
       THEN \* it forgot: it goes on, and may end
            /\ st' = [st EXCEPT ![g] = "done"]
            /\ UNCHANGED <<mark, fired>>
       ELSE /\ mark' = [mark EXCEPT ![g] = None]
            /\ fired' = Without(g, fired)
            /\ UNCHANGED st
    /\ late' = [late EXCEPT ![g] = FALSE]
    /\ UNCHANGED <<data, runq, asleep, left>>

\* a socket becomes ready
Event(s) ==
    /\ left > 0 /\ ~data[s]
    /\ data' = [data EXCEPT ![s] = TRUE]
    /\ left' = left - 1
    /\ \E q \in {<<>>} \cup {<<g>> : g \in G} \cup (G \X G) \cup (G \X G \X G) :
        /\ {q[i] : i \in DOMAIN q} = {g \in G : mark[g] = s /\ ~InSeq(g, fired)}
        /\ Cardinality({q[i] : i \in DOMAIN q}) = Len(q)
        /\ fired' = fired \o q
    /\ UNCHANGED <<st, late, mark, runq, asleep>>

\* the scheduler, between two goroutines: the list, then the queue
Due ==
    /\ Nobody /\ ~asleep /\ fired # <<>>
    /\ LET g == Head(fired) IN
        /\ fired' = Tail(fired)
        /\ IF st[g] = "wait" \/ Bug = "twice"
           THEN /\ st' = [st EXCEPT ![g] = "queued"]
                /\ runq' = Append(runq, g)
           ELSE UNCHANGED <<st, runq>>
    /\ UNCHANGED <<late, mark, data, asleep, left>>

\* a deadline: any time once the scheduler looks
Deadline(g) ==
    /\ Nobody /\ ~asleep /\ st[g] = "wait" /\ late[g]
    /\ st' = [st EXCEPT ![g] = "queued"]
    /\ runq' = Append(runq, g)
    /\ UNCHANGED <<late, mark, data, fired, asleep, left>>

\* the next one, after the whole list
Run ==
    /\ Nobody /\ ~asleep /\ runq # <<>>
    /\ fired = <<>>
    /\ st' = [st EXCEPT ![Head(runq)] = "run"]
    /\ runq' = Tail(runq)
    /\ UNCHANGED <<late, mark, data, fired, asleep, left>>

Sleep ==
    /\ Nobody /\ ~asleep /\ runq = <<>>
    /\ \E g \in G : st[g] = "wait"
    /\ fired = <<>> \/ Bug = "idlelate"
    /\ asleep' = TRUE
    /\ UNCHANGED <<st, late, mark, data, fired, runq, left>>

\* an event that lists somebody, or the first deadline, ends the sleep
Woken ==
    /\ asleep
    /\ IF Bug = "idlelate" THEN \E g \in G : st[g] = "wait" /\ late[g]
       ELSE fired # <<>> \/ \E g \in G : st[g] = "wait" /\ late[g]
    /\ asleep' = FALSE
    /\ UNCHANGED <<st, late, mark, data, fired, runq, left>>

Next ==
    \/ \E g \in G : (\E s \in S : Take(g, s) \/ Wait(g, s)) \/ Done(g) \/ Deadline(g)
    \/ \E s \in S : Event(s)
    \/ Due \/ Run \/ Sleep \/ Woken

Spec == Init /\ [][Next]_vars
        /\ WF_vars(Due) /\ WF_vars(Run) /\ WF_vars(Woken)
        /\ \A g \in G : WF_vars(Done(g)) /\ WF_vars(\E s \in S : Take(g, s) \/ Wait(g, s))

\* JavaScript never names a goroutine that ended (its record is freed)
Alive == \A g \in G : (InSeq(g, fired) \/ mark[g] # None) => st[g] # "done"
\* at most one runs, and nobody is in the queue twice or while it runs
Once == /\ Cardinality({g \in G : st[g] = "run"}) <= 1
        /\ \A i, j \in DOMAIN runq : i # j => runq[i] # runq[j]
        /\ \A g \in G : InSeq(g, runq) <=> st[g] = "queued"
\* one marked at a ready socket is listed, or already made runnable
Listed == \A g \in G : (st[g] = "wait" /\ data[mark[g]]) => InSeq(g, fired)
\* so it runs
Wakes == \A g \in G : (st[g] = "wait" /\ data[mark[g]]) ~> (st[g] = "run")
=====================================================================
