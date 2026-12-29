---------------------------- MODULE Pool ----------------------------
(* A pool's bound and its fairness (memory safety plan S5), against
   check/irtext.hk honk_worker (its pick order and the size check at the
   top of its loop), honk_host_take / honk_host_run (main's thread joining
   the pool to run the goroutine it readied), honk_monitor (preemption)
   and honk_should_stop (the preempted goroutine yields to the pool's
   queue).

   - A pool of Lim threads runs at most Lim goroutines at once. Main's
     thread, parked, may run the goroutine it readied (host_take): it joins
     the pool's thread count when the pool has room, or when a thread
     waits for work (woken, that thread finds the pool over its size at
     the top of its loop and retires before it picks); otherwise the
     goroutine goes to the pool's queue. Leaving, main gives the thread
     back and the pool may start one for queued work (punlock_fill).
   - A worker picks, in order: every K-th pick the pool's queue first,
     then its next slot (a goroutine it readied: a ping-pong hands its
     partner over that way, the partner running next on this thread),
     then the queue; nothing there: it waits (idle) until queued work
     wakes it. The tick counts every pick, the next slot's too.
   - A thread that waited for a second with no work left leaves (Leave),
     giving its place back: queued work starts a thread again (Fill).
   - The monitor marks a goroutine running for too long (a slice), which
     yields at its next stop point: to the back of the pool's queue.

   Goroutines: A and B ping-pong (each readies the other into its
   worker's next slot, then blocks), C and E run once, D spins (never
   blocks: only preemption moves it).

   Bug (planted; each must be caught):
     "none"         the protocol
     "nextfirst"    the next slot before the tick (as it was until
                    2026-12-23): a ping-pong starves the queue, a goroutine
                    queued behind it never runs
     "nopreempt"    the monitor never marks: a spinner keeps its thread
     "hostnoroom"   main joins the pool without room: Lim + 1 running
     "idlenocheck"  a woken idle thread picks without the size check: with
                    main joined on its account, Lim + 1 running
     "leavecount"   an idle thread leaves and keeps its place: no thread is
                    started for the work that comes later *)
EXTENDS Naturals, Sequences, FiniteSets

CONSTANTS Scenario, Bug, K

Lim == IF Scenario = 5 THEN 2 ELSE 1
W == 1..Lim
None == "none"
Gs == {"A", "B", "C", "D", "E"}
Partner(g) == IF g = "A" THEN "B" ELSE "A"

VARIABLES
    gs,     \* goroutine: "absent", "queued", "next", "run", "blocked", "done"
    wst,    \* worker: "top", "run", "idle", "woken", "gone"
    wg,     \* the goroutine a worker runs
    nxt,    \* a worker's next slot
    tick,   \* a worker's pick count, modulo K
    queue,  \* the pool's queue
    th,     \* the pool's thread count (main's thread counted while it hosts)
    idle,   \* threads waiting for work
    pre,    \* goroutines marked by the monitor
    mst,    \* main: "parked" (its slot holding C), "hosting", "done", "none"
    extra   \* E readied from outside (the poller, say): once

vars == <<gs, wst, wg, nxt, tick, queue, th, idle, pre, mst, extra>>

Init ==
    /\ gs = [g \in Gs |->
               CASE Scenario \in {1, 3, 5} /\ g = "A" -> "run"
                 [] Scenario \in {1, 3, 5} /\ g = "B" -> "blocked"
                 [] Scenario \in {2, 5} /\ g = "D" -> "run"
                 [] Scenario \in {1, 2, 5} /\ g = "C" -> "queued"
                 [] Scenario \in {3, 4} /\ g = "C" -> "absent"
                 [] OTHER -> "absent"]
    /\ wst = [w \in W |-> IF Scenario = 4 THEN "idle" ELSE "run"]
    /\ wg = [w \in W |->
               CASE Scenario \in {1, 3} -> "A"
                 [] Scenario = 2 -> "D"
                 [] Scenario = 5 -> (IF w = 1 THEN "A" ELSE "D")
                 [] OTHER -> None]
    /\ nxt = [w \in W |-> None]
    /\ tick = [w \in W |-> 0]
    /\ queue = IF Scenario \in {1, 2, 5} THEN <<"C">> ELSE <<>>
    /\ th = Lim
    /\ idle = IF Scenario = 4 THEN 1 ELSE 0
    /\ pre = {}
    /\ mst = IF Scenario \in {3, 4} THEN "parked" ELSE "none"
    /\ extra = (Scenario # 4)

Running == {g \in Gs : gs[g] = "run"}

\* ---------- a worker ----------

Retire(w) ==
    /\ wst[w] \in {"top", "woken"}
    /\ (wst[w] = "top" \/ Bug # "idlenocheck")
    /\ th > Lim
    /\ wst' = [wst EXCEPT ![w] = "gone"]
    /\ th' = th - 1
    /\ UNCHANGED <<gs, wg, nxt, tick, queue, idle, pre, mst, extra>>

Take(w, g) ==
    /\ wst' = [wst EXCEPT ![w] = "run"]
    /\ wg' = [wg EXCEPT ![w] = g]
    /\ gs' = [gs EXCEPT ![g] = "run"]

Pick(w) ==
    /\ wst[w] \in {"top", "woken"}
    /\ th <= Lim \/ (wst[w] = "woken" /\ Bug = "idlenocheck")
    /\ LET t == (tick[w] + 1) % K
           fair == t = 0 /\ Bug # "nextfirst"
           q == Len(queue) > 0
           n == nxt[w] # None
       IN
       IF Bug = "nextfirst" /\ n
       THEN /\ Take(w, nxt[w])
            /\ nxt' = [nxt EXCEPT ![w] = None]
            /\ UNCHANGED <<tick, queue, idle>>
       ELSE /\ tick' = [tick EXCEPT ![w] = t]
            /\ IF fair /\ q
               THEN Take(w, Head(queue)) /\ queue' = Tail(queue) /\ UNCHANGED <<nxt, idle>>
               ELSE IF n
               THEN Take(w, nxt[w]) /\ nxt' = [nxt EXCEPT ![w] = None] /\ UNCHANGED <<queue, idle>>
               ELSE IF q
               THEN Take(w, Head(queue)) /\ queue' = Tail(queue) /\ UNCHANGED <<nxt, idle>>
               ELSE /\ wst' = [wst EXCEPT ![w] = "idle"]
                    /\ idle' = idle + 1
                    /\ UNCHANGED <<gs, wg, nxt, queue>>
    /\ UNCHANGED <<th, pre, mst, extra>>

\* queued work wakes a waiting thread (pfill)
Wake(w) ==
    /\ wst[w] = "idle" /\ Len(queue) > 0
    /\ wst' = [wst EXCEPT ![w] = "woken"]
    /\ idle' = idle - 1
    /\ UNCHANGED <<gs, wg, nxt, tick, queue, th, pre, mst, extra>>

\* or starts one, the pool under its size (a gone worker's place)
Fill(w) ==
    /\ wst[w] = "gone" /\ Len(queue) > 0 /\ idle = 0 /\ th < Lim
    /\ wst' = [wst EXCEPT ![w] = "top"]
    /\ th' = th + 1
    /\ UNCHANGED <<gs, wg, nxt, tick, queue, idle, pre, mst, extra>>

\* a thread idle for long leaves, nothing queued (retire2)
Leave(w) ==
    /\ wst[w] = "idle" /\ Len(queue) = 0
    /\ wst' = [wst EXCEPT ![w] = "gone"]
    /\ idle' = idle - 1
    /\ th' = IF Bug = "leavecount" THEN th ELSE th - 1
    /\ UNCHANGED <<gs, wg, nxt, tick, queue, pre, mst, extra>>

Done(w) ==
    /\ wst' = [wst EXCEPT ![w] = "top"]
    /\ wg' = [wg EXCEPT ![w] = None]

\* the goroutine a worker runs takes a step
Step(w) ==
    /\ wst[w] = "run"
    /\ LET g == wg[w] IN
       CASE g \in {"A", "B"} ->
              \* hand the partner over through the next slot, then block
              LET p == Partner(g) IN
              /\ gs[p] = "blocked"
              /\ gs' = [gs EXCEPT ![p] = "next", ![g] = "blocked"]
              /\ nxt' = [nxt EXCEPT ![w] = p]
              /\ queue' = IF nxt[w] # None THEN Append(queue, nxt[w]) ELSE queue
              /\ Done(w)
              /\ UNCHANGED <<pre>>
         [] g \in {"C", "E"} ->
              /\ gs' = [gs EXCEPT ![g] = "done"]
              /\ Done(w)
              /\ UNCHANGED <<nxt, queue, pre>>
         [] g = "D" ->
              \* a stop point: yield if marked
              /\ "D" \in pre
              /\ pre' = pre \ {"D"}
              /\ gs' = [gs EXCEPT !["D"] = "queued"]
              /\ queue' = Append(queue, "D")
              /\ Done(w)
              /\ UNCHANGED <<nxt>>
    /\ UNCHANGED <<tick, th, idle, mst, extra>>

Worker(w) == Retire(w) \/ Pick(w) \/ Wake(w) \/ Fill(w) \/ Leave(w) \/ Step(w)

\* ---------- the monitor ----------

Monitor ==
    /\ Bug # "nopreempt"
    /\ gs["D"] = "run" /\ "D" \notin pre
    /\ pre' = pre \cup {"D"}
    /\ UNCHANGED <<gs, wst, wg, nxt, tick, queue, th, idle, mst, extra>>

\* ---------- main ----------

HostTake ==
    /\ mst = "parked"
    /\ IF th < Lim \/ idle > 0 \/ Bug = "hostnoroom"
       THEN /\ th' = th + 1
            /\ gs' = [gs EXCEPT !["C"] = "run"]
            /\ mst' = "hosting"
            /\ UNCHANGED queue
       ELSE /\ gs' = [gs EXCEPT !["C"] = "queued"]
            /\ queue' = Append(queue, "C")
            /\ mst' = "done"
            /\ UNCHANGED th
    /\ UNCHANGED <<wst, wg, nxt, tick, idle, pre, extra>>

HostEnd ==
    /\ mst = "hosting"
    /\ gs' = [gs EXCEPT !["C"] = "done"]
    /\ th' = th - 1
    /\ mst' = "done"
    /\ UNCHANGED <<wst, wg, nxt, tick, queue, idle, pre, extra>>

\* E readied from outside the pool, onto its queue
Ext ==
    /\ ~extra
    /\ extra' = TRUE
    /\ gs' = [gs EXCEPT !["E"] = "queued"]
    /\ queue' = Append(queue, "E")
    /\ UNCHANGED <<wst, wg, nxt, tick, th, idle, pre, mst>>

Next == (\E w \in W : Worker(w)) \/ Monitor \/ HostTake \/ HostEnd \/ Ext

Spec == Init /\ [][Next]_vars
        /\ \A w \in W : WF_vars(Worker(w))
        /\ WF_vars(Monitor) /\ WF_vars(HostTake) /\ WF_vars(HostEnd) /\ WF_vars(Ext)

\* ---------- checks ----------

\* a pool of Lim threads runs at most Lim goroutines
Bound == Cardinality(Running) <= Lim
\* a goroutine is in one place at a time
OnePlace == \A g \in Gs : (g \in {wg[w] : w \in W}) => gs[g] = "run"
\* every goroutine that runs once is run in the end (C and E: queued
\* behind a ping-pong, a spinner, or main's thread)
Served == <>(gs["C"] = "done") /\ <>(gs["E"] \in {"absent", "done"} /\ extra)
=============================================================================
