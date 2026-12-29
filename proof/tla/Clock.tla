------------------------------- MODULE Clock -------------------------------
(* The clock of a test (testing.T.FakeTime; honk_sleep, honk_monitor and
   honk_fake_idle in check/irtext.hk). It stands still while anything runs
   and, when every goroutine is blocked or asleep, no thread runs and none
   is about to, the monitor moves it to the next deadline.

   G: goroutines, each running, blocked on a channel, asleep, or readied
   and not running yet. live and blk are the runtime's one atomic count;
   asleep is its list of sleepers (under the global lock, as thr, the
   threads that timers start, awake or asleep). A wake-up of a blocked goroutine is two
   steps (count, then queue), by a running goroutine or a timer's thread;
   the monitor reads the count, then the lists, then jumps, holding the
   lock.

   Bug: "none"; "late" (a waker queues first, counts after); "self" (a
   sleeper leaves the list itself once it runs, not the monitor when it
   wakes it); "threads" (timers' threads are not looked at). *)
EXTENDS Integers, FiniteSets

CONSTANTS G, MaxNow, Bug

VARIABLES st, dl, asleep, blk, now, lock, mon, seen, waking, thr, tdl, timer, jumped
vars == <<st, dl, asleep, blk, now, lock, mon, seen, waking, thr, tdl, timer, jumped>>

live == Cardinality(G) \* none ends here: one that did would leave both counts
None == 0

Init ==
    /\ st = [g \in G |-> "run"]
    /\ dl = [g \in G |-> 0]
    /\ asleep = {}
    /\ blk = 0
    /\ now = 0
    /\ lock = "free"
    /\ mon = "idle"
    /\ seen = 0
    /\ waking = [g \in G |-> None]   \* whom g (or the thread, "t") is waking
    /\ thr = 0                       \* a thread (a timer's): 1 runs, 2 asleep
    /\ tdl = 0                       \* its deadline then
    /\ timer = 2                     \* its deadline; 0: none
    /\ jumped = TRUE                 \* every jump so far found all waiting

Busy(g) == st[g] \in {"run", "ready"}

(* goroutines *)
Sleep(g) ==
    /\ st[g] = "run" /\ waking[g] = None /\ lock = "free"
    /\ \E d \in 1..2 : now + d <= MaxNow /\ dl' = [dl EXCEPT ![g] = now + d]
    /\ st' = [st EXCEPT ![g] = "asleep"]
    /\ asleep' = asleep \cup {g}
    /\ UNCHANGED <<blk, now, lock, mon, seen, waking, thr, tdl, timer, jumped>>

Block(g) ==
    /\ st[g] = "run" /\ waking[g] = None
    /\ blk' = blk + 1
    /\ st' = [st EXCEPT ![g] = "blocked"]
    /\ UNCHANGED <<dl, asleep, now, lock, mon, seen, waking, thr, tdl, timer, jumped>>

Run(g) ==
    /\ st[g] = "ready"
    /\ Bug = "self" => lock = "free"
    /\ st' = [st EXCEPT ![g] = "run"]
    /\ asleep' = IF Bug = "self" THEN asleep \ {g} ELSE asleep
    /\ UNCHANGED <<dl, blk, now, lock, mon, seen, waking, thr, tdl, timer, jumped>>

(* wake-ups: the winner takes h (state "taken"), counts it, queues it *)
Take(g, h) ==
    /\ st[g] = "run" /\ waking[g] = None /\ st[h] = "blocked"
    /\ waking' = [waking EXCEPT ![g] = h]
    /\ IF Bug = "late"
       THEN st' = [st EXCEPT ![h] = "ready"] /\ blk' = blk
       ELSE st' = [st EXCEPT ![h] = "taken"] /\ blk' = blk - 1
    /\ UNCHANGED <<dl, asleep, now, lock, mon, seen, thr, tdl, timer, jumped>>

Queue(g) ==
    /\ waking[g] # None
    /\ waking' = [waking EXCEPT ![g] = None]
    /\ IF Bug = "late"
       THEN blk' = blk - 1 /\ st' = st
       ELSE blk' = blk /\ st' = [st EXCEPT ![waking[g]] = "ready"]
    /\ UNCHANGED <<dl, asleep, now, lock, mon, seen, thr, tdl, timer, jumped>>

(* the thread a timer started: it wakes a blocked goroutine, or none *)
Thread ==
    /\ thr = 1 /\ lock = "free"
    /\ \/ /\ thr' = 0 /\ UNCHANGED <<st, blk>>
       \/ \E h \in G : /\ st[h] = "blocked"
                       /\ st' = [st EXCEPT ![h] = "ready"]
                       /\ blk' = blk - 1
                       /\ thr' = 1
    /\ UNCHANGED <<dl, asleep, now, lock, mon, seen, waking, tdl, timer, jumped>>

(* it sleeps (a ticker's does): the monitor takes it off its list too *)
ThreadSleep ==
    /\ thr = 1 /\ lock = "free" /\ now < MaxNow
    /\ thr' = 2 /\ tdl' = now + 1
    /\ UNCHANGED <<st, dl, asleep, blk, now, lock, mon, seen, waking, timer, jumped>>

(* the monitor: a tick fires what is due, then may jump *)
Tick ==
    /\ mon = "idle" /\ lock = "free"
    /\ lock' = "mon" /\ mon' = "count"
    /\ LET due == {g \in asleep : st[g] = "asleep" /\ dl[g] <= now}
       IN /\ st' = [g \in G |-> IF g \in due THEN "ready" ELSE st[g]]
          /\ asleep' = IF Bug = "self" THEN asleep ELSE asleep \ due
    /\ IF timer # 0 /\ timer <= now
       THEN timer' = 0 /\ thr' = 1
       ELSE timer' = timer /\ thr' = IF thr = 2 /\ tdl <= now THEN 1 ELSE thr
    /\ UNCHANGED <<dl, blk, now, seen, waking, tdl, jumped>>

Count ==
    /\ mon = "count"
    /\ seen' = live - blk
    /\ mon' = "jump"
    /\ UNCHANGED <<st, dl, asleep, blk, now, lock, waking, thr, tdl, timer, jumped>>

Next1 == {dl[g] : g \in {h \in asleep : dl[h] > now}} \cup (IF timer > now THEN {timer} ELSE {})
         \cup (IF thr = 2 THEN {tdl} ELSE {})
Min(S) == CHOOSE x \in S : \A y \in S : x <= y

Jump ==
    /\ mon = "jump"
    /\ mon' = "idle" /\ lock' = "free"
    /\ IF seen = Cardinality(asleep) /\ (thr # 1 \/ Bug = "threads") /\ Next1 # {}
       THEN /\ now' = Min(Next1)
            /\ jumped' = (jumped /\ thr # 1 /\ \A g \in G : ~Busy(g) /\ st[g] # "taken")
       ELSE UNCHANGED <<now, jumped>>
    /\ UNCHANGED <<st, dl, asleep, blk, seen, waking, thr, tdl, timer>>

Next ==
    \/ \E g \in G : Sleep(g) \/ Block(g) \/ Run(g) \/ Queue(g) \/ \E h \in G : Take(g, h)
    \/ Thread \/ ThreadSleep \/ Tick \/ Count \/ Jump

Fair ==
    /\ WF_vars(Tick) /\ WF_vars(Count) /\ WF_vars(Jump) /\ WF_vars(Thread)
    /\ \A g \in G : WF_vars(Run(g)) /\ WF_vars(Queue(g)) /\ WF_vars(Sleep(g) \/ Block(g))

Spec == Init /\ [][Next]_vars /\ Fair

(* the clock moved only when everything waited *)
OnlyIdle == jumped
(* and, when everything waits, it moves: with every goroutine blocked or
   asleep and one asleep, some sleeper wakes *)
AllWait == thr # 1 /\ (\A g \in G : st[g] \in {"blocked", "asleep"}) /\ \E g \in G : st[g] = "asleep"
Moves == AllWait ~> ~AllWait
=============================================================================
