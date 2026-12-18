---------------------------- MODULE RunQ ----------------------------
(* Per-worker run queues (Go's runq) and the wake protocol around them:

   - Each worker, and main (queue 0), has a ring of Cap slots: head and
     tail counters. Only the owner pushes (writes slot tail mod Cap, then
     publishes tail) and pops (reads slot head mod Cap, then a
     compare-and-swap head -> head + 1). A full ring sends the goroutine to
     the pool's shared queue (under the pool's lock).
   - A worker with nothing of its own steals half of another ring: it reads
     head, then tail, copies the slots, then takes them by a CAS on head
     (failing if the owner or another thief moved it meanwhile).
   - Waking (wakep), after a push: if no worker is spinning, take the pool's
     lock; if a worker is idle and there is work, count one more spinning
     and one more pending wake-up (rule A of e784b70: the woken thread
     counts as spinning until it runs), and signal the pool's condition
     variable (a signal with no waiter not already signalled is lost).
   - A worker finding nothing spins once (counted, up to SpinCap), then
     stops spinning and, under the pool's lock, looks at every queue once
     more before sleeping (idle + 1, then waiting). Woken (by a signal, a
     timeout or spuriously), it leaves the idle count and, if a wake-up is
     pending, takes it: it is then the spinner that count stood for. A
     spinner that finds work stops spinning and passes the wake-up on
     (Go's resetspinning).

   Checked: no goroutine runs twice (AtMostOnce), none is left behind with
   every worker asleep (TLC's deadlock check: only a finished program may
   stop), and the counts stay sane (Counts).

   Not modelled: a thief here steals into an empty ring of its own; the
   runtime's fairness pick also takes from main's ring into a non-empty
   one, so honk_lrq_grab takes no more than the ring has room for (without
   that cap it overflowed, and thieves looped on the impossible count:
   found by bench/runtime hanging). Nor is every goroutine's progress
   (fairness: a preempted goroutine back on the pool's queue must not
   starve main's ring; examples/goroutines_many caught that one): TLC
   checks safety and stranded work, not starvation. Nor do workers retire
   (a pool with surplus threads after a native call): a woken spinner
   retiring must lower the spinning count, or wakep sees a spinner for
   ever (examples/net_many hung).

   Bug (planted; each must be caught):
     "none"        the protocol
     "nocas"       a thief takes its half without the CAS: two run one
     "popnocas"    the owner pops without the CAS: owner and thief both
     "norecheck"   a worker sleeps without looking at the queues again:
                   work pushed while it stopped spinning is stranded
     "checkfirst"  the pusher decides about waking before it publishes:
                   the last worker going to sleep misses the work
     "nowoken"     the woken worker does not take its pending wake-up:
                   spinning stays up, nobody is woken again *)
EXTENDS Naturals, Sequences, FiniteSets

CONSTANTS Workers, Cap, NProd, Bug

W == 1..Workers
Q == 0..Workers                 \* queue 0 is main's
SpinCap == IF Workers \div 2 > 1 THEN Workers \div 2 ELSE 1
None == 0
\* main starts 1..NProd; goroutine 1 starts one more (NProd + 1) when it runs
Child(g) == IF g = 1 THEN NProd + 1 ELSE None
G == 1..(NProd + 1)

VARIABLES
    head, tail, slot,   \* the rings: [Q -> Nat], [Q -> Nat], [Q -> [0..Cap-1 -> G \cup {None}]]
    glob,               \* the pool's shared queue (under its lock)
    ran,                \* times each goroutine ran
    prod, k, pdec,      \* main: its state, the next goroutine, checkfirst's early decision
    ws, flag, cur,      \* worker state, spinning flag, goroutine found
    ret,                \* where a worker's wakep returns to
    ph, th, tv, buf,    \* pop/steal: head read, tail read, victim, slots copied
    spinning, idle, pending,
    sleepers, signalled, \* waiting on the condition variable; those a signal picked
    spur                \* spurious wake-ups left (one: unbounded ones would hide every
                        \* stranded goroutine behind a sleeper that can always wake)

vars == <<head, tail, slot, glob, ran, prod, k, pdec, ws, flag, cur, ret,
          ph, th, tv, buf, spinning, idle, pending, sleepers, signalled, spur>>

Size(q) == tail[q] - head[q]
WorkVisible == (\E q \in Q : Size(q) > 0) \/ glob /= <<>>

Init ==
    /\ head = [q \in Q |-> 0] /\ tail = [q \in Q |-> 0]
    /\ slot = [q \in Q |-> [i \in 0..(Cap - 1) |-> None]]
    /\ glob = <<>>
    /\ ran = [g \in G |-> 0]
    /\ prod = "push" /\ k = 1 /\ pdec = FALSE
    /\ ws = [w \in W |-> "look"] /\ flag = [w \in W |-> FALSE]
    /\ cur = [w \in W |-> None] /\ ret = [w \in W |-> "look"]
    /\ ph = [w \in W |-> 0] /\ th = [w \in W |-> 0] /\ tv = [w \in W |-> 0]
    /\ buf = [w \in W |-> <<>>]
    /\ spinning = 0 /\ idle = 0 /\ pending = 0
    /\ sleepers = {} /\ signalled = {} /\ spur = 1

\* the owner's push onto ring q (overflow: the shared queue)
Push(q, g) ==
    IF Size(q) < Cap
    THEN /\ slot' = [slot EXCEPT ![q][tail[q] % Cap] = g]
         /\ tail' = [tail EXCEPT ![q] = @ + 1]
         /\ glob' = glob
    ELSE /\ glob' = Append(glob, g)
         /\ UNCHANGED <<slot, tail>>

\* the decision under the pool's lock, and the signal
WakeDecide == spinning = 0 /\ idle > 0 /\ WorkVisible
Signal ==
    IF sleepers \ signalled /= {}
    THEN \E s \in sleepers \ signalled : signalled' = signalled \cup {s}
    ELSE signalled' = signalled           \* nobody to wake: the signal is lost

-------------------------------------------------------------------------
\* main: push, then wakep (checkfirst: wakep's look at the counts first)

ProdPush ==
    /\ prod = "push" /\ k <= NProd /\ Bug /= "checkfirst"
    /\ Push(0, k)
    /\ k' = k + 1
    /\ prod' = "wake1"
    /\ UNCHANGED <<head, ran, pdec, ws, flag, cur, ret, ph, th, tv, buf, spinning, idle, pending, sleepers, signalled, spur>>

ProdEarly ==   \* checkfirst: the counts read before the push
    /\ prod = "push" /\ k <= NProd /\ Bug = "checkfirst"
    /\ pdec' = (spinning = 0 /\ idle > 0)
    /\ prod' = "push2"
    /\ UNCHANGED <<head, tail, slot, glob, ran, k, ws, flag, cur, ret, ph, th, tv, buf, spinning, idle, pending, sleepers, signalled, spur>>

ProdPush2 ==
    /\ prod = "push2"
    /\ Push(0, k)
    /\ k' = k + 1
    /\ prod' = "wake2"
    /\ UNCHANGED <<head, ran, pdec, ws, flag, cur, ret, ph, th, tv, buf, spinning, idle, pending, sleepers, signalled, spur>>

After == IF k > NProd THEN "done" ELSE "push"

ProdWake1 ==
    /\ prod = "wake1"
    /\ prod' = IF spinning > 0 THEN After ELSE "wake2"
    /\ UNCHANGED <<head, tail, slot, glob, ran, k, pdec, ws, flag, cur, ret, ph, th, tv, buf, spinning, idle, pending, sleepers, signalled, spur>>

ProdWake2 ==   \* under the pool's lock
    /\ prod = "wake2"
    /\ LET go == IF Bug = "checkfirst" THEN pdec /\ idle > 0 ELSE WakeDecide IN
       IF go
       THEN /\ spinning' = spinning + 1 /\ pending' = pending + 1 /\ Signal
       ELSE UNCHANGED <<spinning, pending, signalled>>
    /\ prod' = After
    /\ UNCHANGED <<head, tail, slot, glob, ran, k, pdec, ws, flag, cur, ret, ph, th, tv, buf, idle, sleepers, spur>>

-------------------------------------------------------------------------
\* workers

Unchanged_w == UNCHANGED <<prod, k, pdec, spur>>

\* its own ring first: read head (and the slot), then the CAS
Look(w) ==
    /\ ws[w] = "look"
    /\ IF Size(w) > 0
       THEN /\ ph' = [ph EXCEPT ![w] = head[w]]
            /\ cur' = [cur EXCEPT ![w] = slot[w][head[w] % Cap]]
            /\ ws' = [ws EXCEPT ![w] = "pop2"]
       ELSE /\ ws' = [ws EXCEPT ![w] = "global"]
            /\ UNCHANGED <<ph, cur>>
    /\ UNCHANGED <<head, tail, slot, glob, ran, flag, ret, th, tv, buf, spinning, idle, pending, sleepers, signalled>> /\ Unchanged_w

Pop2(w) ==
    /\ ws[w] = "pop2"
    /\ IF head[w] = ph[w] \/ Bug = "popnocas"
       THEN /\ head' = [head EXCEPT ![w] = ph[w] + 1]
            /\ ws' = [ws EXCEPT ![w] = "found"]
            /\ UNCHANGED cur
       ELSE /\ ws' = [ws EXCEPT ![w] = "look"]     \* a thief took it: again
            /\ cur' = [cur EXCEPT ![w] = None]
            /\ UNCHANGED head
    /\ UNCHANGED <<tail, slot, glob, ran, flag, ret, ph, th, tv, buf, spinning, idle, pending, sleepers, signalled>> /\ Unchanged_w

\* the shared queue, under the pool's lock
Global(w) ==
    /\ ws[w] = "global"
    /\ IF glob /= <<>>
       THEN /\ cur' = [cur EXCEPT ![w] = Head(glob)]
            /\ glob' = Tail(glob)
            /\ ws' = [ws EXCEPT ![w] = "found"]
       ELSE /\ ws' = [ws EXCEPT ![w] = "steal1"]
            /\ UNCHANGED <<cur, glob>>
    /\ UNCHANGED <<head, tail, slot, ran, flag, ret, ph, th, tv, buf, spinning, idle, pending, sleepers, signalled>> /\ Unchanged_w

\* steal: pick a victim and read its head
Steal1(w) ==
    /\ ws[w] = "steal1"
    /\ IF \E v \in Q \ {w} : Size(v) > 0
       THEN \E v \in Q \ {w} :
              /\ Size(v) > 0
              /\ tv' = [tv EXCEPT ![w] = v]
              /\ ph' = [ph EXCEPT ![w] = head[v]]
              /\ ws' = [ws EXCEPT ![w] = "steal2"]
       ELSE /\ ws' = [ws EXCEPT ![w] = "nowork"]
            /\ UNCHANGED <<tv, ph>>
    /\ UNCHANGED <<head, tail, slot, glob, ran, flag, cur, ret, th, buf, spinning, idle, pending, sleepers, signalled>> /\ Unchanged_w

\* then its tail, the half to take, and the copy of those slots
Steal2(w) ==
    /\ ws[w] = "steal2"
    /\ LET v == tv[w]
           h == ph[w]
           t == tail[v]
           n == (t - h) - (t - h) \div 2
       IN
       IF t > h /\ t - h <= Cap
       THEN /\ th' = [th EXCEPT ![w] = t]
            /\ buf' = [buf EXCEPT ![w] = [i \in 1..n |-> slot[v][(h + i - 1) % Cap]]]
            /\ ws' = [ws EXCEPT ![w] = "steal3"]
       ELSE /\ ws' = [ws EXCEPT ![w] = "look"]    \* inconsistent or empty: again
            /\ UNCHANGED <<th, buf>>
    /\ UNCHANGED <<head, tail, slot, glob, ran, flag, cur, ret, ph, tv, spinning, idle, pending, sleepers, signalled>> /\ Unchanged_w

\* the CAS on the victim's head; the first copied runs, the rest go on the
\* thief's own ring (empty: only its owner pushes, and it was looking)
Steal3(w) ==
    /\ ws[w] = "steal3"
    /\ LET v == tv[w]
           n == Len(buf[w])
       IN
       IF head[v] = ph[w] \/ Bug = "nocas"
       THEN /\ head' = [head EXCEPT ![v] = ph[w] + n]
            /\ cur' = [cur EXCEPT ![w] = buf[w][1]]
            /\ slot' = [slot EXCEPT ![w] = [i \in 0..(Cap - 1) |->
                          IF \E j \in 0..(n - 2) : (tail[w] + j) % Cap = i
                          THEN buf[w][(CHOOSE j \in 0..(n - 2) : (tail[w] + j) % Cap = i) + 2]
                          ELSE slot[w][i]]]
            /\ tail' = [tail EXCEPT ![w] = @ + (n - 1)]
            /\ ws' = [ws EXCEPT ![w] = "found"]
       ELSE /\ ws' = [ws EXCEPT ![w] = "look"]
            /\ UNCHANGED <<head, cur, slot, tail>>
    /\ buf' = [buf EXCEPT ![w] = <<>>]
    /\ UNCHANGED <<glob, ran, flag, ret, ph, th, tv, spinning, idle, pending, sleepers, signalled>> /\ Unchanged_w

\* nothing found: spin once (counted), else stop spinning and go to the
\* look under the lock before sleeping
NoWork(w) ==
    /\ ws[w] = "nowork"
    /\ IF ~flag[w] /\ spinning < SpinCap
       THEN /\ flag' = [flag EXCEPT ![w] = TRUE]
            /\ spinning' = spinning + 1
            /\ ws' = [ws EXCEPT ![w] = "look"]
       ELSE /\ flag' = [flag EXCEPT ![w] = FALSE]
            /\ spinning' = IF flag[w] THEN spinning - 1 ELSE spinning
            /\ ws' = [ws EXCEPT ![w] = "sleepchk"]
    /\ UNCHANGED <<head, tail, slot, glob, ran, cur, ret, ph, th, tv, buf, idle, pending, sleepers, signalled>> /\ Unchanged_w

\* under the pool's lock: every queue once more, then wait
SleepChk(w) ==
    /\ ws[w] = "sleepchk"
    /\ IF WorkVisible /\ Bug /= "norecheck"
       THEN /\ ws' = [ws EXCEPT ![w] = "look"]
            /\ UNCHANGED <<idle, sleepers>>
       ELSE /\ ws' = [ws EXCEPT ![w] = "sleep"]
            /\ idle' = idle + 1
            /\ sleepers' = sleepers \cup {w}
    /\ UNCHANGED <<head, tail, slot, glob, ran, flag, cur, ret, ph, th, tv, buf, spinning, pending, signalled>> /\ Unchanged_w

\* woken (the lock retaken), by its signal or not (a timeout, spuriously):
\* a pending wake-up taken makes it the spinner the count stood for
Woken(w) ==
    /\ signalled' = signalled \ {w}
    /\ sleepers' = sleepers \ {w}
    /\ idle' = idle - 1
    /\ IF pending > 0 /\ Bug /= "nowoken"
       THEN /\ pending' = pending - 1 /\ flag' = [flag EXCEPT ![w] = TRUE]
       ELSE UNCHANGED <<pending, flag>>
    /\ ws' = [ws EXCEPT ![w] = "look"]
    /\ UNCHANGED <<head, tail, slot, glob, ran, cur, ret, ph, th, tv, buf, spinning, prod, k, pdec>>

Wake(w) == ws[w] = "sleep" /\ w \in signalled /\ Woken(w) /\ UNCHANGED spur

Spurious(w) ==
    /\ ws[w] = "sleep" /\ w \notin signalled /\ spur > 0
    /\ Woken(w) /\ spur' = spur - 1

\* work found: a spinner stops spinning and passes the wake-up on
Found(w) ==
    /\ ws[w] = "found"
    /\ IF flag[w]
       THEN /\ flag' = [flag EXCEPT ![w] = FALSE]
            /\ spinning' = spinning - 1
            /\ ret' = [ret EXCEPT ![w] = "run"]
            /\ ws' = [ws EXCEPT ![w] = "wake1"]
       ELSE /\ ws' = [ws EXCEPT ![w] = "run"]
            /\ UNCHANGED <<flag, spinning, ret>>
    /\ UNCHANGED <<head, tail, slot, glob, ran, cur, ph, th, tv, buf, idle, pending, sleepers, signalled>> /\ Unchanged_w

\* run it: goroutine 1 starts its child on this worker's ring
Run(w) ==
    /\ ws[w] = "run"
    /\ ran' = [ran EXCEPT ![cur[w]] = @ + 1]
    /\ cur' = [cur EXCEPT ![w] = None]
    /\ IF Child(cur[w]) /= None
       THEN /\ Push(w, Child(cur[w]))
            /\ ret' = [ret EXCEPT ![w] = "look"]
            /\ ws' = [ws EXCEPT ![w] = "wake1"]
       ELSE /\ ws' = [ws EXCEPT ![w] = "look"]
            /\ UNCHANGED <<slot, tail, glob, ret>>
    /\ UNCHANGED <<head, flag, ph, th, tv, buf, spinning, idle, pending, sleepers, signalled>> /\ Unchanged_w

WWake1(w) ==
    /\ ws[w] = "wake1"
    /\ ws' = [ws EXCEPT ![w] = IF spinning > 0 THEN ret[w] ELSE "wake2"]
    /\ UNCHANGED <<head, tail, slot, glob, ran, flag, cur, ret, ph, th, tv, buf, spinning, idle, pending, sleepers, signalled>> /\ Unchanged_w

WWake2(w) ==
    /\ ws[w] = "wake2"
    /\ IF WakeDecide
       THEN /\ spinning' = spinning + 1 /\ pending' = pending + 1 /\ Signal
       ELSE UNCHANGED <<spinning, pending, signalled>>
    /\ ws' = [ws EXCEPT ![w] = ret[w]]
    /\ UNCHANGED <<head, tail, slot, glob, ran, flag, cur, ret, ph, th, tv, buf, idle, sleepers>> /\ Unchanged_w

-------------------------------------------------------------------------

Finished == prod = "done" /\ \A g \in G : ran[g] = 1

Done == Finished /\ UNCHANGED vars   \* the program ends: no deadlock

Next ==
    \/ ProdPush \/ ProdEarly \/ ProdPush2 \/ ProdWake1 \/ ProdWake2
    \/ \E w \in W : Look(w) \/ Pop2(w) \/ Global(w) \/ Steal1(w) \/ Steal2(w)
                    \/ Steal3(w) \/ NoWork(w) \/ SleepChk(w) \/ Wake(w) \/ Found(w)
                    \/ Spurious(w)
                    \/ Run(w) \/ WWake1(w) \/ WWake2(w)
    \/ Done

Spec == Init /\ [][Next]_vars

AtMostOnce == \A g \in G : ran[g] <= 1

\* spinning stands for the spinners (flag) and the wake-ups pending
Counts == /\ idle = Cardinality(sleepers)
          /\ (Bug = "nowoken" \/ spinning = Cardinality({w \in W : flag[w]}) + pending)
=========================================================================
