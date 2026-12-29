---------------------------- MODULE Job ----------------------------
(* p.All without a goroutine per call (safety plan, step 7).

   The caller posts each call but the last: a record in its own frame (the
   function, its arguments, a word "done"), and a pointer to it in a free
   slot of its pool's board. No slot free: it starts a goroutine for it.
   It runs the last call itself. Then, for each posted call, it takes the
   pointer back by a compare-and-swap on the slot and runs the call
   itself; if that fails a worker has it, and it waits: it puts a channel
   in "done" by a compare-and-swap and receives, unless the call has ended.

   A worker with nothing else to run reads a slot, and claims the call by a
   compare-and-swap of the slot to "taken": only then does it read the
   record, makes a goroutine for it, empties the slot and runs it (the
   deadlock check sees the slot or the goroutine). Its end is an exchange on "done": if
   a channel was there it sends to it, and touches the frame no more.

   A frame's address comes back: the caller calls p.All twice here with the
   same records, and a worker may claim in the second round a pointer that
   it read in the first (the claim alone counts).

   Waking: a post is a store to the slot, a fence, then a look at the
   number of idle workers, no lock if there is none. A worker counts
   itself idle, then looks at the board and the queue once more, then
   sleeps, all with the pool's lock. Asleep for long it leaves: with the
   lock it gives its places back (idle, thread), then looks at the board
   once more. A post sees a thread missing as it sees an idle one (it reads
   threads less idle ones), and starts one.

   Scenarios:
     1  main calls: it has a thread of its own
     2  a goroutine calls, and gives its worker back while it waits
     3  as 2, and call A waits for something call B does: wherever A runs,
        B must run too
     4  as 3, but main calls: only a woken worker can run B
   Below the channel's protocol (Chan, Park). The end of the program while
   it waits is All.tla's.

   Bug (planted; each must be caught):
     "none"
     "nocas"     a worker claims with a plain store after its read
     "takenocas" the caller takes back with a plain store after its read
     "readfirst" a worker reads the record before it claims
     "nowait"    the caller does not wait for a claimed call
     "late"      a call's end touches the frame after its exchange
     "lookfirst" a worker looks at the board, then counts itself idle
                 (and none leaves: its last look would hide this, late)
     "nowake"    a post wakes nobody
     "nostart"   a post wakes idle workers only, and starts none for those
                 that left
     "goinglate" a leaving worker looks at the board, then gives its place
                 back *)
EXTENDS Naturals, Sequences, FiniteSets

CONSTANTS Scenario, Workers, Slots, Rounds, Bug

W == 1..Workers
S == 1..Slots
J == {"A", "B"}
None == "none"
P == "P"
IsMain == Scenario \in {1, 4}

VARIABLES
    slot,   \* the board
    done,   \* a record's word: "none", "chan", "done"
    msg,    \* the channel has j's message
    ran,    \* how often j ran in this round
    jpc,    \* j's goroutine: "off", "work", "blocked", "fin", "after", "send"
    at,     \* the slot j was posted in, 0: none
    pc,     \* the caller: "post", "wake", "own", "take", "take2", "inline", "wait", "recv", "leave", "end"
    cst,    \* the caller: "run", "queued", "parked"
    cur,    \* the call the caller is at
    left,   \* the calls it has yet to post, or to settle
    round,
    queue,  \* goroutines ready to run (under the lock)
    wpc,    \* a worker: "look", "claim", "read", "run", "idle", "sleep", "going", "gone"
    wg,     \* the goroutine, or the call, it has
    wk,     \* the slots it has yet to look at
    ws,     \* the slot it is at
    lock,   \* the worker holding the pool's lock on its way to sleep, 0
    idle

vars == <<slot, done, msg, ran, jpc, at, pc, cst, cur, left, round, queue, wpc, wg, wk, ws, lock, idle>>
wv == <<wpc, wg, wk, ws, lock, idle>>

Init ==
    /\ slot = [s \in S |-> None]
    /\ done = [j \in J |-> "none"]
    /\ msg = [j \in J |-> FALSE]
    /\ ran = [j \in J |-> 0]
    /\ jpc = [j \in J |-> "off"]
    /\ at = [j \in J |-> 0]
    /\ pc = "post" /\ cur = None /\ left = J /\ round = 1
    /\ cst = IF IsMain THEN "run" ELSE "queued"
    /\ queue = IF IsMain THEN <<>> ELSE <<P>>
    /\ wpc = [w \in W |-> "look"]
    /\ wg = [w \in W |-> None]
    /\ wk = [w \in W |-> S]
    /\ ws = [w \in W |-> 0]
    /\ lock = 0 /\ idle = 0

Asleep == {w \in W : wpc[w] = "sleep"}
\* signal: one sleeping worker looks again (the lock is held: not while
\* another is on its way to sleep)
Gone == IF Bug = "nostart" THEN {} ELSE {w \in W : wpc[w] = "gone"}
\* the threads a post sees missing: one that is going gave its place back
\* before its last look at the board
Missing == Gone \cup (IF Bug \in {"nostart", "goinglate"} THEN {} ELSE {w \in W : wpc[w] = "going"})
Signal(wpc0, wk0) ==
    IF Asleep = {} /\ Gone = {} THEN wpc' = wpc0 /\ wk' = wk0 /\ UNCHANGED idle
    ELSE IF Asleep = {}
    THEN \E w \in Gone : /\ wpc' = [wpc0 EXCEPT ![w] = "look"]
                         /\ wk' = [wk0 EXCEPT ![w] = S]
                         /\ UNCHANGED idle
    ELSE \E w \in Asleep : /\ wpc' = [wpc0 EXCEPT ![w] = "look"]
                           /\ wk' = [wk0 EXCEPT ![w] = S]
                           /\ idle' = idle - 1

\* ---------- the caller ----------
C(p) == cst = "run" /\ pc = p
\* the caller leaves its worker, which looks for other work
Drop(wpc0) == IF IsMain THEN wpc0 ELSE [w \in W |-> IF wg[w] = P /\ wpc[w] = "run" THEN "look" ELSE wpc0[w]]
DropK == IF IsMain THEN wk ELSE [w \in W |-> IF wg[w] = P /\ wpc[w] = "run" THEN S ELSE wk[w]]
DropG == IF IsMain THEN wg ELSE [w \in W |-> IF wg[w] = P /\ wpc[w] = "run" THEN None ELSE wg[w]]

Post ==
    /\ C("post")
    /\ IF left = {} THEN pc' = "own" /\ left' = J /\ UNCHANGED <<slot, at, jpc, queue, cur, done, wv>>
       ELSE \E j \in left :
         /\ left' = left \ {j} /\ cur' = j
         /\ done' = [done EXCEPT ![j] = "none"]
         /\ \/ \E s \in S : /\ slot[s] = None
                            /\ slot' = [slot EXCEPT ![s] = j]
                            /\ at' = [at EXCEPT ![j] = s]
                            /\ pc' = "wake" /\ UNCHANGED <<jpc, queue, wv>>
            \/ /\ \A s \in S : slot[s] # None      \* the board is full
               /\ lock = 0
               /\ at' = [at EXCEPT ![j] = 0]
               /\ jpc' = [jpc EXCEPT ![j] = "work"]
               /\ queue' = Append(queue, j)
               /\ Signal(wpc, wk) /\ UNCHANGED <<slot, pc, wg, ws, lock>>
    /\ UNCHANGED <<msg, ran, cst, round>>

Wake ==
    /\ C("wake")
    /\ pc' = "post"
    /\ IF (idle = 0 /\ Missing = {}) \/ Bug = "nowake" THEN UNCHANGED wv
       ELSE lock = 0 /\ Signal(wpc, wk) /\ UNCHANGED <<wg, ws, lock>>
    /\ UNCHANGED <<slot, done, msg, ran, jpc, at, cst, cur, left, round, queue>>

Own == C("own") /\ pc' = "take" /\ UNCHANGED <<slot, done, msg, ran, jpc, at, cst, cur, left, round, queue, wv>>

Take ==
    /\ C("take")
    /\ IF left = {} THEN pc' = "leave" /\ UNCHANGED <<slot, cur, left>>
       ELSE \E j \in left :
         /\ cur' = j /\ left' = left \ {j}
         /\ IF at[j] # 0 /\ slot[at[j]] = j
            THEN IF Bug = "takenocas" THEN pc' = "take2" /\ UNCHANGED slot
                 ELSE slot' = [slot EXCEPT ![at[j]] = None] /\ pc' = "inline"
            ELSE pc' = (IF Bug = "nowait" THEN "take" ELSE "wait") /\ UNCHANGED slot
    /\ UNCHANGED <<done, msg, ran, jpc, at, cst, round, queue, wv>>
Take2 ==
    /\ C("take2") /\ slot' = [slot EXCEPT ![at[cur]] = None] /\ pc' = "inline"
    /\ UNCHANGED <<done, msg, ran, jpc, at, cst, cur, left, round, queue, wv>>

Waits(j) == Scenario \in {3, 4} /\ j = "A" /\ ran["B"] = 0
\* it runs the call; or, unwinding, starts a goroutine for it after all
Inline ==
    /\ C("inline")
    /\ \/ /\ ~Waits(cur)
          /\ ran' = [ran EXCEPT ![cur] = @ + 1] /\ pc' = "take"
          /\ UNCHANGED <<cst, jpc, queue, wv>>
       \/ /\ Waits(cur) /\ lock = 0
          /\ cst' = "parked" /\ wpc' = Drop(wpc) /\ wk' = DropK /\ wg' = DropG
          /\ UNCHANGED <<ran, pc, jpc, queue, ws, lock, idle>>
       \/ /\ lock = 0 /\ jpc' = [jpc EXCEPT ![cur] = "work"] /\ queue' = Append(queue, cur) /\ pc' = "wait"
          /\ Signal(wpc, wk) /\ UNCHANGED <<ran, cst, wg, ws, lock>>
    /\ UNCHANGED <<slot, done, msg, at, cur, left, round>>

Wait ==
    /\ C("wait")
    /\ IF done[cur] = "done" THEN pc' = "take" /\ UNCHANGED done
       ELSE done' = [done EXCEPT ![cur] = "chan"] /\ pc' = "recv"
    /\ UNCHANGED <<slot, msg, ran, jpc, at, cst, cur, left, round, queue, wv>>
Recv ==
    /\ C("recv")
    /\ IF msg[cur] THEN msg' = [msg EXCEPT ![cur] = FALSE] /\ pc' = "take" /\ UNCHANGED <<cst, wv>>
       ELSE /\ lock = 0 /\ cst' = "parked" /\ wpc' = Drop(wpc) /\ wk' = DropK /\ wg' = DropG
            /\ UNCHANGED <<msg, pc, ws, lock, idle>>
    /\ UNCHANGED <<slot, done, ran, jpc, at, cur, left, round, queue>>

Leave ==
    /\ C("leave")
    /\ IF round < Rounds
       THEN round' = round + 1 /\ pc' = "post" /\ left' = J /\ ran' = [j \in J |-> 0] /\ UNCHANGED <<wv, cst>>
       ELSE /\ lock = 0 /\ pc' = "end" /\ cst' = "ended" /\ wpc' = Drop(wpc) /\ wk' = DropK /\ wg' = DropG
            /\ UNCHANGED <<round, left, ran, ws, lock, idle>>
    /\ UNCHANGED <<slot, done, msg, jpc, at, cur, queue>>

\* ---------- the workers ----------
\* the caller, parked, is ready again: main runs, a goroutine is queued
Ready(q) == IF IsMain THEN cst' = "run" /\ queue' = q ELSE cst' = "queued" /\ queue' = Append(q, P)

Pick(w) ==  \* from the queue, under the lock
    /\ (wpc[w] = "look" /\ lock = 0) \/ (wpc[w] = "idle" /\ lock = w)
    /\ queue # <<>>
    /\ wpc' = [wpc EXCEPT ![w] = "run"] /\ wg' = [wg EXCEPT ![w] = Head(queue)]
    /\ queue' = Tail(queue)
    /\ cst' = IF Head(queue) = P THEN "run" ELSE cst
    /\ IF wpc[w] = "idle" THEN lock' = 0 /\ idle' = idle - 1 ELSE UNCHANGED <<lock, idle>>
    /\ UNCHANGED <<slot, done, msg, ran, jpc, at, pc, cur, left, round, wk, ws>>

Read(w) ==  \* reads a slot
    /\ wpc[w] \in {"look", "idle", "going"} /\ wk[w] # {}
    /\ \E s \in wk[w] :
        /\ wk' = [wk EXCEPT ![w] = @ \ {s}]
        /\ IF slot[s] \in {None, "taken"} THEN UNCHANGED <<wpc, wg, ws, lock, idle>>
           ELSE /\ ws' = [ws EXCEPT ![w] = s] /\ wg' = [wg EXCEPT ![w] = slot[s]]
                /\ wpc' = [wpc EXCEPT ![w] = "claim"]
                /\ IF wpc[w] = "idle" THEN lock' = 0 /\ idle' = idle - 1
                   ELSE IF wpc[w] = "going" THEN lock' = 0 /\ UNCHANGED idle \* (a new thread, in the runtime)
                   ELSE UNCHANGED <<lock, idle>>
    /\ UNCHANGED <<slot, done, msg, ran, jpc, at, pc, cst, cur, left, round, queue>>

Claim(w) ==
    /\ wpc[w] = "claim"
    /\ IF slot[ws[w]] = wg[w] \/ Bug = "nocas"
       THEN /\ slot' = [slot EXCEPT ![ws[w]] = "taken"]
            /\ wpc' = [wpc EXCEPT ![w] = "read"] /\ UNCHANGED <<wg, wk>>
       ELSE wpc' = [wpc EXCEPT ![w] = "look"] /\ wg' = [wg EXCEPT ![w] = None] /\ wk' = [wk EXCEPT ![w] = S] /\ UNCHANGED slot
    /\ UNCHANGED <<done, msg, ran, jpc, at, pc, cst, cur, left, round, queue, ws, lock, idle>>

Begin(w) == \* reads the record, starts its goroutine
    /\ wpc[w] = "read"
    /\ wpc' = [wpc EXCEPT ![w] = "run"] /\ jpc' = [jpc EXCEPT ![wg[w]] = "work"]
    /\ slot' = [slot EXCEPT ![ws[w]] = None]
    /\ UNCHANGED <<done, msg, ran, at, pc, cst, cur, left, round, queue, wg, wk, ws, lock, idle>>

Idle(w) ==  \* found nothing: counts itself idle, looks once more, sleeps
    /\ wpc[w] = "look" /\ wk[w] = {} /\ queue = <<>> /\ lock = 0
    /\ lock' = w /\ wpc' = [wpc EXCEPT ![w] = "idle"]
    /\ idle' = idle + 1
    /\ wk' = [wk EXCEPT ![w] = IF Bug = "lookfirst" THEN {} ELSE S]
    /\ UNCHANGED <<slot, done, msg, ran, jpc, at, pc, cst, cur, left, round, queue, wg, ws>>
Sleep(w) ==
    /\ wpc[w] = "idle" /\ wk[w] = {} /\ queue = <<>>
    /\ wpc' = [wpc EXCEPT ![w] = "sleep"] /\ lock' = 0
    /\ UNCHANGED <<slot, done, msg, ran, jpc, at, pc, cst, cur, left, round, queue, wg, wk, ws, idle>>

Go(w) ==     \* asleep for long: gives its places back, looks once more
    /\ Bug # "lookfirst"
    /\ wpc[w] = "sleep" /\ lock = 0 /\ queue = <<>>
    /\ wpc' = [wpc EXCEPT ![w] = "going"] /\ lock' = w /\ idle' = idle - 1
    /\ wk' = [wk EXCEPT ![w] = S]
    /\ UNCHANGED <<slot, done, msg, ran, jpc, at, pc, cst, cur, left, round, queue, wg, ws>>
Went(w) ==
    /\ wpc[w] = "going" /\ wk[w] = {}
    /\ wpc' = [wpc EXCEPT ![w] = "gone"] /\ lock' = 0
    /\ UNCHANGED <<slot, done, msg, ran, jpc, at, pc, cst, cur, left, round, queue, wg, wk, ws, idle>>

On(w, p) == wpc[w] = "run" /\ wg[w] \in J /\ jpc[wg[w]] = p
Free(w) == wpc' = [wpc EXCEPT ![w] = "look"] /\ wg' = [wg EXCEPT ![w] = None] /\ wk' = [wk EXCEPT ![w] = S] /\ UNCHANGED <<ws, lock, idle>>

Work(w) ==
    /\ On(w, "work") /\ LET j == wg[w] IN
       IF Waits(j)
       THEN jpc' = [jpc EXCEPT ![j] = "blocked"] /\ Free(w) /\ UNCHANGED ran
       ELSE ran' = [ran EXCEPT ![j] = @ + 1] /\ jpc' = [jpc EXCEPT ![j] = "fin"] /\ UNCHANGED wv
    /\ UNCHANGED <<slot, done, msg, at, pc, cst, cur, left, round, queue>>

Fin(w) ==   \* the exchange
    /\ On(w, "fin") /\ LET j == wg[w] IN
       /\ done' = [done EXCEPT ![j] = "done"]
       /\ IF done[j] = "chan" THEN jpc' = [jpc EXCEPT ![j] = "send"] /\ UNCHANGED wv
          ELSE IF Bug = "late" THEN jpc' = [jpc EXCEPT ![j] = "after"] /\ UNCHANGED wv
          ELSE jpc' = [jpc EXCEPT ![j] = "off"] /\ Free(w)
    /\ UNCHANGED <<slot, msg, ran, at, pc, cst, cur, left, round, queue>>
After(w) ==
    /\ On(w, "after") /\ jpc' = [jpc EXCEPT ![wg[w]] = "off"] /\ Free(w)
    /\ UNCHANGED <<slot, done, msg, ran, at, pc, cst, cur, left, round, queue>>
Send(w) ==
    /\ On(w, "send") /\ LET j == wg[w] IN
       /\ jpc' = [jpc EXCEPT ![j] = "off"] /\ Free(w)
       /\ msg' = [msg EXCEPT ![j] = TRUE]
       /\ IF cst = "parked" /\ pc = "recv" /\ cur = j THEN Ready(queue) ELSE UNCHANGED <<cst, queue>>
    /\ UNCHANGED <<slot, done, ran, at, pc, cur, left, round>>

\* B has run: whoever runs A and waits for it is ready (a queue push wakes)
Unblock ==
    /\ ran["B"] > 0 /\ lock = 0
    /\ \/ jpc["A"] = "blocked" /\ jpc' = [jpc EXCEPT !["A"] = "work"] /\ queue' = Append(queue, "A") /\ UNCHANGED cst
       \/ cst = "parked" /\ pc = "inline" /\ Ready(queue) /\ UNCHANGED jpc
    /\ Signal(wpc, wk)
    /\ UNCHANGED <<slot, done, msg, ran, at, pc, cur, left, round, wg, ws, lock>>

Caller == Post \/ Wake \/ Own \/ Take \/ Take2 \/ Inline \/ Wait \/ Recv \/ Leave
Worker(w) == Pick(w) \/ Read(w) \/ Claim(w) \/ Begin(w) \/ Idle(w) \/ Sleep(w) \/ Go(w) \/ Went(w) \/ Work(w) \/ Fin(w) \/ After(w) \/ Send(w)
Finished == pc = "end" /\ UNCHANGED vars
Next == Caller \/ Unblock \/ Finished \/ \E w \in W : Worker(w)
Spec == Init /\ [][Next]_vars /\ WF_vars(Caller) /\ WF_vars(Unblock) /\ \A w \in W : WF_vars(Worker(w))

\* ---------- checks ----------
InAll == pc \notin {"leave", "end"}
\* who touches a record: its frame is in that p.All, and the call unsettled
Touches(j) == jpc[j] \in {"work", "blocked", "fin", "after"} \/ (\E w \in W : wpc[w] = "read" /\ wg[w] = j)
Early == Bug = "readfirst" /\ \E w \in W : wpc[w] = "claim" /\ wg[w] \in J
Borrowed ==
    /\ \A j \in J : Touches(j) => InAll /\ (pc \in {"take", "inline", "wait", "recv", "take2"} => j \in left \/ j = cur)
    /\ Early => InAll
\* every call runs once
Once == /\ \A j \in J : ran[j] <= 1
        /\ pc = "leave" => \A j \in J : ran[j] = 1
Counts == idle = Cardinality({w \in W : wpc[w] \in {"idle", "sleep"}})
\* the caller goes on
Ends == <>(pc = "end")
=============================================================================
