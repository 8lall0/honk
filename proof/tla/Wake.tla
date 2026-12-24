---------------------------- MODULE Wake ----------------------------
(* The poller and the timers as wakers (memory safety plan S5), against
   check/irtext.hk honk_sleep, honk_monitor, honk_after_func,
   honk_stop_timer, honk_timers_due, honk_timer_run and check/gnet.hk
   honk_npoll_wait, honk_npoll_main.

   One goroutine G waits in turn on a socket (with or without a deadline)
   or sleeps. Every critical section of the IR holds the global lock from
   start to end, so each is one step here; parking releases the lock only
   after the goroutine's context is saved (proof/tla/Park.tla), so a waker
   sees it running or parked, never in between.

   - A socket wait arms its record { g, gen, res = 0 } (gen new for each
     wait) and the kernel (oneshot) for that gen; then, each turn: a res
     set means ready, a passed deadline means a timeout, else (with a
     deadline) G puts itself in the sleepers list, and it parks. Leaving,
     it clears the record and takes itself out of the sleepers.
   - A sleep, each turn: a passed deadline ends it, else G goes into the
     sleepers and parks.
   - The poller's epoll_wait returns a batch of events (fd, gen) outside
     the lock, so a batch may be stale; under the lock it marks the
     record whose g and gen match and whose res is 0, and readies G only
     if parked, taking it out of the sleepers.
   - The monitor, under the lock, readies every sleeper whose deadline
     (G's current one) has passed, taking it out, and fires the due
     timers: each on a new thread, which runs f and frees the timer.
   - time.AfterFunc's Stop, under the lock, takes the timer out if it is
     still there (and frees it): true; else false.

   Bug (planted; each must be caught):
     "none"       the protocol
     "noremove"   the poller readies G without taking it out of the
                  sleepers: the monitor readies it again later
     "nostate"    the poller readies G whatever its state: G runnable
                  or running is readied twice
     "nogen"      the poller ignores the generation: a stale event marks
                  a later wait ready though its socket never was
     "noclear"    leaving a socket wait keeps the record: a stale event
                  readies G out of a later sleep
     "splitpark"  G releases the lock between its last check and parking:
                  the poller marks the record while G still runs, so
                  nobody readies it (a lost wake-up)
     "splitstop"  Stop finds the timer, then takes it out in a second
                  step: the monitor fires it in between, f runs and the
                  timer is freed twice *)
EXTENDS Naturals, Sequences, FiniteSets

CONSTANTS Scenario, Bug

\* G's waits: "poll" a socket without a deadline, "pollT" with one, "sleep"
Prog ==
    CASE Scenario = 1 -> <<"pollT", "poll">>
      [] Scenario = 2 -> <<"pollT", "sleep", "pollT">>
      [] Scenario = 3 -> <<"sleep", "pollT", "poll">>

VARIABLES
    gst,       \* G: "run", "parked", "runnable" (readied), "done"
    pc,        \* G's wait (index into Prog)
    phase,     \* "start", "loop", "mid" (splitpark: checked, lock released)
    late,      \* G's deadline has passed (dl, its current deadline)
    gen,       \* the last generation armed
    rec,       \* the socket's record: [on, gen, res]
    armed,     \* the generation the kernel will report (0: none)
    kq,        \* events reported by the kernel, not yet returned
    pbuf,      \* the poller's batch, returned by epoll_wait
    fired,     \* generations whose socket became ready
    sleepers,  \* G's entries in the sleepers list
    bad,       \* a goroutine not parked was readied
    wrong,     \* G was readied by a waker of an earlier wait
    stale,     \* a socket wait ended ready though its arm never fired
    tm,        \* the timer: "none", "set", "gone" (out of the list)
    tdue,      \* its deadline has passed
    ust,       \* the user calling AfterFunc then Stop: "start", "set", "found", "done"
    stopped,   \* Stop returned true
    runs,      \* times f ran
    frees      \* times the timer was freed

vars == <<gst, pc, phase, late, gen, rec, armed, kq, pbuf, fired, sleepers,
          bad, wrong, stale, tm, tdue, ust, stopped, runs, frees>>

NoRec == [on |-> FALSE, gen |-> 0, res |-> 0]

Init ==
    /\ gst = "run" /\ pc = 1 /\ phase = "start" /\ late = FALSE
    /\ gen = 0 /\ rec = NoRec /\ armed = 0 /\ kq = {} /\ pbuf = {}
    /\ fired = {} /\ sleepers = 0
    /\ bad = FALSE /\ wrong = FALSE /\ stale = FALSE
    /\ tm = "none" /\ tdue = FALSE /\ ust = "start" /\ stopped = FALSE
    /\ runs = 0 /\ frees = 0

Kind == Prog[pc]
Timed == Kind \in {"pollT", "sleep"}

\* honk_enqueue on G: it must be parked
Ready == /\ bad' = (bad \/ gst # "parked")
         /\ gst' = "runnable"

\* ---------- G ----------

Start ==
    /\ gst = "run" /\ phase = "start" /\ pc <= Len(Prog)
    /\ phase' = "loop"
    /\ late' = FALSE
    /\ IF Kind = "sleep"
       THEN UNCHANGED <<gen, rec, armed>>
       ELSE /\ gen' = gen + 1
            /\ rec' = [on |-> TRUE, gen |-> gen + 1, res |-> 0]
            /\ armed' = gen + 1
    /\ UNCHANGED <<gst, pc, kq, pbuf, fired, sleepers, bad, wrong, stale, tm, tdue, ust, stopped, runs, frees>>

Next1(stp) ==   \* the wait is over
    /\ pc' = pc + 1
    /\ phase' = "start"
    /\ gst' = IF pc + 1 > Len(Prog) THEN "done" ELSE "run"

Leave(result) ==
    /\ Next1(TRUE)
    /\ stale' = (stale \/ (result = "ready" /\ rec.gen \notin fired))
    /\ rec' = IF Bug = "noclear" THEN rec ELSE NoRec
    /\ sleepers' = IF sleepers > 0 THEN sleepers - 1 ELSE 0
    /\ UNCHANGED <<late, gen, armed, kq, pbuf, fired, bad, wrong, tm, tdue, ust, stopped, runs, frees>>

Park ==
    /\ sleepers' = IF Timed THEN sleepers + 1 ELSE sleepers
    /\ gst' = "parked"
    /\ phase' = "loop"

Loop ==
    /\ gst = "run" /\ phase = "loop"
    /\ IF Kind = "sleep"
       THEN IF late
            THEN /\ Next1(TRUE)
                 /\ UNCHANGED <<late, gen, rec, armed, kq, pbuf, fired, sleepers, bad, wrong, stale, tm, tdue, ust, stopped, runs, frees>>
            ELSE IF Bug = "splitpark"
                 THEN /\ phase' = "mid"
                      /\ UNCHANGED <<gst, pc, late, gen, rec, armed, kq, pbuf, fired, sleepers, bad, wrong, stale, tm, tdue, ust, stopped, runs, frees>>
                 ELSE /\ Park
                      /\ UNCHANGED <<pc, late, gen, rec, armed, kq, pbuf, fired, bad, wrong, stale, tm, tdue, ust, stopped, runs, frees>>
       ELSE IF rec.res # 0 THEN Leave("ready")
       ELSE IF Kind = "pollT" /\ late THEN Leave("timeout")
       ELSE IF Bug = "splitpark"
            THEN /\ phase' = "mid"
                 /\ UNCHANGED <<gst, pc, late, gen, rec, armed, kq, pbuf, fired, sleepers, bad, wrong, stale, tm, tdue, ust, stopped, runs, frees>>
            ELSE /\ Park
                 /\ UNCHANGED <<pc, late, gen, rec, armed, kq, pbuf, fired, bad, wrong, stale, tm, tdue, ust, stopped, runs, frees>>

\* splitpark: parks after a lock gap, without looking again
Mid ==
    /\ gst = "run" /\ phase = "mid"
    /\ Park
    /\ UNCHANGED <<pc, late, gen, rec, armed, kq, pbuf, fired, bad, wrong, stale, tm, tdue, ust, stopped, runs, frees>>

\* a worker runs G again
Run ==
    /\ gst = "runnable"
    /\ gst' = "run"
    /\ UNCHANGED <<pc, phase, late, gen, rec, armed, kq, pbuf, fired, sleepers, bad, wrong, stale, tm, tdue, ust, stopped, runs, frees>>

\* G's deadline passes (an untimed socket wait keeps an old one)
Tick ==
    /\ gst \in {"run", "parked", "runnable"} /\ phase # "start" /\ ~late
    /\ late' = TRUE
    /\ UNCHANGED <<gst, pc, phase, gen, rec, armed, kq, pbuf, fired, sleepers, bad, wrong, stale, tm, tdue, ust, stopped, runs, frees>>

\* ---------- the kernel and the poller ----------

NetReady ==
    /\ armed # 0
    /\ fired' = fired \cup {armed}
    /\ kq' = kq \cup {armed}
    /\ armed' = 0
    /\ UNCHANGED <<gst, pc, phase, late, gen, rec, pbuf, sleepers, bad, wrong, stale, tm, tdue, ust, stopped, runs, frees>>

PollReturn ==   \* epoll_wait, outside the lock
    /\ pbuf = {} /\ kq # {}
    /\ pbuf' = kq
    /\ kq' = {}
    /\ UNCHANGED <<gst, pc, phase, late, gen, rec, armed, fired, sleepers, bad, wrong, stale, tm, tdue, ust, stopped, runs, frees>>

\* the batch under the lock: one event at a time (G cannot run in between)
PollEvent ==
    \E e \in pbuf :
        /\ pbuf' = pbuf \ {e}
        /\ IF rec.on /\ (rec.gen = e \/ Bug = "nogen") /\ rec.res = 0
           THEN /\ rec' = [rec EXCEPT !.res = 1]
                /\ IF gst = "parked" \/ Bug = "nostate"
                   THEN /\ Ready
                        /\ wrong' = (wrong \/ Kind = "sleep")
                        /\ sleepers' = IF Bug = "noremove" \/ sleepers = 0 THEN sleepers ELSE sleepers - 1
                   ELSE UNCHANGED <<gst, bad, wrong, sleepers>>
           ELSE UNCHANGED <<rec, gst, bad, wrong, sleepers>>
        /\ UNCHANGED <<pc, phase, late, gen, armed, kq, fired, stale, tm, tdue, ust, stopped, runs, frees>>

\* ---------- the monitor ----------

\* a tick: every due sleeper entry readied (the scan restarts at the same
\* index after a removal, so each entry is), then the due timer fired
Monitor ==
    /\ (sleepers > 0 /\ late) \/ (tm = "set" /\ tdue)
    /\ IF sleepers > 0 /\ late
       THEN /\ bad' = (bad \/ gst # "parked" \/ sleepers > 1)
            /\ gst' = "runnable"
            /\ sleepers' = 0
       ELSE UNCHANGED <<bad, gst, sleepers>>
    /\ IF tm = "set" /\ tdue
       THEN /\ tm' = "gone"
            /\ runs' = runs + 1
            /\ frees' = frees + 1   \* timer_run: f, then free
       ELSE UNCHANGED <<tm, runs, frees>>
    /\ UNCHANGED <<pc, phase, late, gen, rec, armed, kq, pbuf, fired, wrong, stale, tdue, ust, stopped>>

\* ---------- time.AfterFunc and Stop ----------

After ==
    /\ ust = "start"
    /\ ust' = "set" /\ tm' = "set"
    /\ UNCHANGED <<gst, pc, phase, late, gen, rec, armed, kq, pbuf, fired, sleepers, bad, wrong, stale, tdue, stopped, runs, frees>>

TDue ==
    /\ tm = "set" /\ ~tdue
    /\ tdue' = TRUE
    /\ UNCHANGED <<gst, pc, phase, late, gen, rec, armed, kq, pbuf, fired, sleepers, bad, wrong, stale, tm, ust, stopped, runs, frees>>

Stop ==
    /\ ust = "set"
    /\ IF Bug = "splitstop"
       THEN /\ tm = "set"
            /\ ust' = "found"
            /\ UNCHANGED <<tm, stopped, frees>>
       ELSE /\ ust' = "done"
            /\ IF tm = "set"
               THEN tm' = "gone" /\ stopped' = TRUE /\ frees' = frees + 1
               ELSE UNCHANGED <<tm, stopped, frees>>
    /\ UNCHANGED <<gst, pc, phase, late, gen, rec, armed, kq, pbuf, fired, sleepers, bad, wrong, stale, tdue, runs>>

StopLate ==   \* splitstop: the second half, the lock taken again
    /\ ust = "found"
    /\ ust' = "done" /\ tm' = "gone" /\ stopped' = TRUE /\ frees' = frees + 1
    /\ UNCHANGED <<gst, pc, phase, late, gen, rec, armed, kq, pbuf, fired, sleepers, bad, wrong, stale, tdue, runs>>

Next == Start \/ Loop \/ Mid \/ Run \/ Tick \/ NetReady \/ PollReturn \/ PollEvent
        \/ Monitor \/ After \/ TDue \/ Stop \/ StopLate

Spec == Init /\ [][Next]_vars

\* ---------- checks ----------

\* honk_enqueue only on a parked goroutine, never twice for one park
NoDoubleReady == ~bad
\* G is in the sleepers at most once, and only during a timed wait
SleepersSane == sleepers <= 1 /\ (sleepers = 1 => (pc <= Len(Prog) /\ Timed))
\* a socket wait ends ready only when its own arm fired
NoStaleReady == ~stale
\* nothing readies G out of a sleep but the monitor
RightWaker == ~wrong
\* parked, G has a waker still to come (its deadline's monitor tick, or
\* its socket's event), and no event was taken for it without one
NoLostWake ==
    gst = "parked" =>
        /\ ~(rec.on /\ rec.res # 0 /\ Kind # "sleep")
        /\ (sleepers >= 1 \/ (rec.on /\ (armed = rec.gen \/ rec.gen \in kq \/ rec.gen \in pbuf)))
\* a timer runs f at most once, is freed once, and Stop is true iff f never runs
TimerOnce == runs <= 1 /\ frees <= 1 /\ ~(stopped /\ runs > 0)
=============================================================================
