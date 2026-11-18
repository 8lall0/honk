---------------------------- MODULE ChanFull ----------------------------
(* The channel protocol of Honk's runtime with what Chan.tla leaves out:
   close, select send arms (and select's "again" when a ready-looking arm
   is claimed meanwhile), the shutdown path (a goroutine's wait abandoned
   when main returns) and threads' own wait locks. check/irtext.hk:
   honk_chan_send/recv/close, honk_try_send/try_recv, honk_q_pop (claims
   by compare-and-swap), honk_q_has, honk_wake/wake_g, honk_block1,
   honk_park, honk_th_wait, honk_select, honk_arm_ready, honk_shutdown.

   Each process runs a small program (Prog) of send, recv, close and
   select operations, as a goroutine (it waits through the scheduler's
   lock and park; shutdown stops it) or as a thread (its own lock and
   wake flag; never stopped). Process 1 is main: when it is done, the
   program shuts down. Scenario picks the programs; Cap is the channels'
   capacity.

   Checked (TLC): a wait completes at most once (SingleWake); no value is
   transferred twice (NoDup), received twice or both received and dropped;
   a recv reports closed only on a closed channel (asserts); and at the
   end (every process done, or blocked where it legitimately can be) every
   completed send's value was received or is still buffered, every
   received value was sent, and no goroutine is left blocked after the
   shutdown (Conserved, and NoBadStuck: a wait that was claimed but never
   woken is a stuck state). Bug plants a known error ("noagain": select's
   send arm returns as if sent when its waiter was claimed meanwhile, as
   the runtime did before 2026-11-16; "unlockfirst": a waiter releases its
   channels before taking the lock it waits under; "abandon": an abandoned
   send drops its value without looking whether a receiver took it), so
   that scripts/tla.sh checks the model still catches each ("none": the
   runtime as it is). *)
EXTENDS Naturals, Sequences, FiniteSets, TLC

CONSTANTS Cap, Scenario, Bug

Chans == {"a", "b"}
S(c, v) == [send |-> TRUE, ch |-> c, val |-> v]
R(c) == [send |-> FALSE, ch |-> c, val |-> 0]
OpSend(c, v) == [k |-> "send", arms |-> <<S(c, v)>>]
OpRecv(c) == [k |-> "recv", arms |-> <<R(c)>>]
OpClose(c) == [k |-> "close", arms |-> <<R(c)>>]
OpSelect(as) == [k |-> "select", arms |-> as]

\* 1: close racing a send and two receives (a thread sends too)
\* 2: selects with send arms against a select of receives and a thread
\* 3: the shutdown: main selects then returns; the others are abandoned
\*    while waiting (a goroutine's send drops its value), or not (a thread)
\* 4: a select's send arm looks ready through a waiter that another
\*    channel's waker claims meanwhile (examples/select_race)
\* 5: closes under a waiting select: its recv arm woken closed, or its
\*    send arm (a panic), racing a receiver
Prog == CASE Scenario = 1 -> << <<OpSend("a", 10), OpClose("a")>>,
                                <<OpRecv("a"), OpRecv("a")>>,
                                <<OpSend("a", 20)>> >>
          [] Scenario = 2 -> << <<OpSelect(<<S("a", 10), S("b", 20)>>), OpSelect(<<S("a", 11), S("b", 21)>>)>>,
                                <<OpSelect(<<R("a"), R("b")>>), OpSelect(<<R("a"), R("b")>>)>>,
                                <<OpRecv("a")>> >>
          [] Scenario = 3 -> << <<OpSelect(<<S("a", 10), R("b")>>)>>,
                                <<OpSend("a", 20)>>,
                                <<OpRecv("a"), OpRecv("a")>>,
                                <<OpRecv("b")>> >>
          [] Scenario = 4 -> << <<OpSelect(<<S("a", 10)>>)>>,
                                <<OpSelect(<<R("a"), R("b")>>)>>,
                                <<OpSend("b", 20)>> >>
          [] Scenario = 5 -> << <<OpSelect(<<S("a", 10), R("b")>>)>>,
                                <<OpClose("b")>>,
                                <<OpClose("a")>>,
                                <<OpRecv("a")>> >>
Thread == CASE Scenario = 1 -> {3} [] Scenario = 2 -> {3} [] Scenario = 3 -> {4} [] Scenario = 4 -> {3}
            [] Scenario = 5 -> {3}
Main == 1
Procs == 1 .. Len(Prog)

(* --algorithm ChanFull
variables
    lock = [c \in Chans |-> 0],      \* the channels' locks
    sched = 0,                        \* the scheduler's lock
    thl = [p \in Procs |-> 0],        \* each thread's own lock
    closed = [c \in Chans |-> FALSE],
    buf = [c \in Chans |-> <<>>],
    recvq = [c \in Chans |-> <<>>],   \* waiters: <<process, arm>>
    sendq = [c \in Chans |-> <<>>],
    opi = [p \in Procs |-> 1],        \* the operation each process is at
    done = [p \in Procs |-> 0],       \* st of p's current wait
    starm = [p \in Procs |-> 0],
    stok = [p \in Procs |-> 0],
    stcl = [p \in Procs |-> 0],
    slot = [p \in Procs |-> 0],       \* a waiting receiver's value
    woken = [p \in Procs |-> FALSE],  \* the wake flag
    wakes = [p \in Procs |-> 0],      \* completions of p's current wait
    dead = FALSE,                     \* main returned (honk_shutdown)
    moved = <<>>,                     \* values transferred (to a buffer or a receiver)
    received = <<>>,                  \* values received (ok)
    committed = <<>>,                 \* values of sends that completed
    dropped = <<>>,                   \* values of abandoned sends
    panicked = <<>>;                  \* values of sends that panicked (closed)

define
    Op(p) == Prog[p][opi[p]]
    Offer(w) == Prog[w[1]][opi[w[1]]].arms[w[2]].val
    Live(q, j) == done[q[j][1]] = 0
    \* q_pop: the first live waiter (0: none); the dead before it go too
    FirstLive(q) == IF \E j \in 1..Len(q) : Live(q, j)
                    THEN CHOOSE j \in 1..Len(q) : Live(q, j) /\ \A i \in 1..(j - 1) : ~Live(q, i)
                    ELSE 0
    Drop(q, j) == SubSeq(q, j + 1, Len(q))
    QHas(q) == \E j \in 1..Len(q) : Live(q, j)
    Without(q, p) == SelectSeq(q, LAMBDA x : x[1] # p)
    ArmReady(a) == closed[a.ch] \/
                   IF a.send THEN Len(buf[a.ch]) < Cap \/ QHas(recvq[a.ch])
                   ELSE Len(buf[a.ch]) > 0 \/ QHas(sendq[a.ch])
    ArmChans(p) == {Op(p).arms[k].ch : k \in 1..Len(Op(p).arms)}
    Set(s) == {s[i] : i \in 1..Len(s)}
    NoDups(s) == \A i, j \in 1..Len(s) : i # j => s[i] # s[j]
    BufVals == UNION {Set(buf[c]) : c \in Chans}

    SingleWake == \A p \in Procs : wakes[p] <= 1
    NoDup == NoDups(moved) /\ NoDups(received) /\ NoDups(dropped)
             /\ Set(received) \cap Set(dropped) = {}
             /\ Set(moved) \cap (Set(dropped) \cup Set(panicked)) = {}
    Blocked(p) == pc[p] \in {"w_sleep", "w_th2"} /\ done[p] = 0
    Acceptable == \A p \in Procs : pc[p] = "Done" \/ (Blocked(p) /\ (p \in Thread \/ ~dead))
    Conserved == Acceptable =>
        /\ Set(committed) \subseteq Set(moved)
        /\ Set(moved) = Set(received) \cup BufVals
        /\ Set(received) \cap BufVals = {}
end define;

\* honk_wake_g: through the thread's own lock, or the scheduler's
procedure Wake(wp)
begin
wk:
    if wp \in Thread then
        await thl[wp] = 0;
        woken[wp] := TRUE;
    else
        await sched = 0;
        woken[wp] := TRUE;
    end if;
    return;
end procedure;

process P \in Procs
variables ch = "a", j = 0, w = <<>>, v = 0, r = 0, ok = TRUE, k = 0, held = {};
begin
next:
    if opi[self] > Len(Prog[self]) then
        goto fin;
    end if;
nx_disp:
    ch := Op(self).arms[1].ch;
    if Op(self).k = "close" then goto c_lock;
    elsif Op(self).k = "send" then goto s_lock;
    elsif Op(self).k = "recv" then goto r_lock;
    else goto x_l1;
    end if;

\* ---- close: honk_chan_close ----
c_lock:
    await lock[ch] = 0;
    lock[ch] := self;
c_set:
    closed[ch] := TRUE;
c_recvs:
    j := FirstLive(recvq[ch]);
    if j > 0 then
        w := recvq[ch][j];
        recvq[ch] := Drop(recvq[ch], j);
        done[w[1]] := 1;
        slot[w[1]] := 0 || starm[w[1]] := w[2] || stok[w[1]] := 0 || stcl[w[1]] := 0;
        wakes[w[1]] := wakes[w[1]] + 1;
        call Wake(w[1]);
        goto c_recvs;
    else
        recvq[ch] := <<>>;
    end if;
c_sends:
    j := FirstLive(sendq[ch]);
    if j > 0 then
        w := sendq[ch][j];
        sendq[ch] := Drop(sendq[ch], j);
        done[w[1]] := 1;
        starm[w[1]] := w[2] || stok[w[1]] := 0 || stcl[w[1]] := 1;
        wakes[w[1]] := wakes[w[1]] + 1;
        call Wake(w[1]);
        goto c_sends;
    else
        sendq[ch] := <<>>;
    end if;
c_unlock:
    lock[ch] := 0;
    opi[self] := opi[self] + 1;
    goto next;

\* ---- send: honk_chan_send ----
s_lock:
    await lock[ch] = 0;
    lock[ch] := self;
s_try:
    v := Op(self).arms[1].val;
    if closed[ch] then
        panicked := Append(panicked, v);
        lock[ch] := 0;
        goto fin;
    end if;
    \* honk_try_send
s_try2:
    j := FirstLive(recvq[ch]);
    if j > 0 then
        w := recvq[ch][j];
        recvq[ch] := Drop(recvq[ch], j);
        done[w[1]] := 1;
        slot[w[1]] := v || starm[w[1]] := w[2] || stok[w[1]] := 1 || stcl[w[1]] := 0;
        wakes[w[1]] := wakes[w[1]] + 1;
        moved := Append(moved, v);
        call Wake(w[1]);
        goto s_done;
    else
        recvq[ch] := <<>>;
        if Len(buf[ch]) < Cap then
            buf[ch] := Append(buf[ch], v);
            moved := Append(moved, v);
            goto s_done;
        end if;
    end if;
s_block:
    done[self] := 0 || starm[self] := 0 || stok[self] := 0 || stcl[self] := 0;
    wakes[self] := 0;
    sendq[ch] := Append(sendq[ch], <<self, 1>>);
    held := {ch};
    goto w_enter;
s_after:
    if ok then goto s_woke; end if;
s_abandon:
    \* the program ended: unless a receiver took the value, it is dropped
    await lock[ch] = 0;
    lock[ch] := self;
    sendq[ch] := Without(sendq[ch], self);
    r := done[self];
s_ab2:
    lock[ch] := 0;
    if r # 0 /\ Bug # "abandon" then goto s_woke; end if;
s_drop:
    dropped := Append(dropped, v);
    goto fin;
s_woke:
    if stcl[self] # 0 then
        panicked := Append(panicked, v);
        goto fin;
    end if;
s_ok:
    committed := Append(committed, v);
    opi[self] := opi[self] + 1;
    goto next;
s_done:
    lock[ch] := 0;
    committed := Append(committed, v);
    opi[self] := opi[self] + 1;
    goto next;

\* ---- recv: honk_chan_recv ----
r_lock:
    await lock[ch] = 0;
    lock[ch] := self;
r_try:
    \* honk_try_recv
    if Len(buf[ch]) > 0 then
        received := Append(received, Head(buf[ch]));
        j := FirstLive(sendq[ch]);
        if j > 0 then
            w := sendq[ch][j];
            sendq[ch] := Drop(sendq[ch], j);
            buf[ch] := Append(Tail(buf[ch]), Offer(w));
            moved := Append(moved, Offer(w));
            done[w[1]] := 1;
            starm[w[1]] := w[2] || stok[w[1]] := 0 || stcl[w[1]] := 0;
            wakes[w[1]] := wakes[w[1]] + 1;
            call Wake(w[1]);
            goto r_done;
        else
            sendq[ch] := <<>>;
            buf[ch] := Tail(buf[ch]);
            goto r_done;
        end if;
    else
        j := FirstLive(sendq[ch]);
        if j > 0 then
            w := sendq[ch][j];
            sendq[ch] := Drop(sendq[ch], j);
            received := Append(received, Offer(w));
            moved := Append(moved, Offer(w));
            done[w[1]] := 1;
            starm[w[1]] := w[2] || stok[w[1]] := 0 || stcl[w[1]] := 0;
            wakes[w[1]] := wakes[w[1]] + 1;
            call Wake(w[1]);
            goto r_done;
        else
            sendq[ch] := <<>>;
            if closed[ch] then goto r_done; end if;
        end if;
    end if;
r_block:
    done[self] := 0 || starm[self] := 0 || stok[self] := 0 || stcl[self] := 0;
    wakes[self] := 0;
    recvq[ch] := Append(recvq[ch], <<self, 1>>);
    held := {ch};
    goto w_enter;
r_after:
    if ok then goto r_woke; end if;
r_abandon:
    await lock[ch] = 0;
    lock[ch] := self;
    recvq[ch] := Without(recvq[ch], self);
    r := done[self];
r_ab2:
    lock[ch] := 0;
    if r # 0 then goto r_woke; end if;
r_gone:
    goto fin;
r_woke:
    if stok[self] = 1 then
        received := Append(received, slot[self]);
    else
        assert closed[ch];
    end if;
    opi[self] := opi[self] + 1;
    goto next;
r_done:
    lock[ch] := 0;
    opi[self] := opi[self] + 1;
    goto next;

\* ---- select: honk_select (its channels locked in address order) ----
x_l1:
    held := ArmChans(self);
x_la:
    if "a" \in held then
        await lock["a"] = 0;
        lock["a"] := self;
    end if;
x_l2:
    if "b" \in held then
        await lock["b"] = 0;
        lock["b"] := self;
    end if;
x_count:
    \* a random ready arm (honk_arm_ready), else wait
    if \E kk \in 1..Len(Op(self).arms) : ArmReady(Op(self).arms[kk]) then
        with kk \in {x \in 1..Len(Op(self).arms) : ArmReady(Op(self).arms[x])} do
            k := kk;
        end with;
        ch := Op(self).arms[k].ch;
    else
        goto x_enq;
    end if;
x_run:
    if Op(self).arms[k].send then
        v := Op(self).arms[k].val;
        if closed[ch] then
            panicked := Append(panicked, v);
            lock := [c \in Chans |-> IF c \in held THEN 0 ELSE lock[c]];
            goto fin;
        end if;
    x_send2:
        j := FirstLive(recvq[ch]);
        if j > 0 then
            w := recvq[ch][j];
            recvq[ch] := Drop(recvq[ch], j);
            done[w[1]] := 1;
            slot[w[1]] := v || starm[w[1]] := w[2] || stok[w[1]] := 1 || stcl[w[1]] := 0;
            wakes[w[1]] := wakes[w[1]] + 1;
            moved := Append(moved, v);
            committed := Append(committed, v);
            call Wake(w[1]);
            goto x_unlock;
        else
            recvq[ch] := <<>>;
            if Len(buf[ch]) < Cap then
                buf[ch] := Append(buf[ch], v);
                moved := Append(moved, v);
                committed := Append(committed, v);
                goto x_unlock;
            elsif Bug = "noagain" then
                \* the protocol before 2026-11-16: as if sent
                committed := Append(committed, v);
                goto x_unlock;
            else
                \* claimed meanwhile by another channel's waker: look again
                goto x_count;
            end if;
        end if;
    else
        if Len(buf[ch]) > 0 then
            received := Append(received, Head(buf[ch]));
            j := FirstLive(sendq[ch]);
            if j > 0 then
                w := sendq[ch][j];
                sendq[ch] := Drop(sendq[ch], j);
                buf[ch] := Append(Tail(buf[ch]), Offer(w));
                moved := Append(moved, Offer(w));
                done[w[1]] := 1;
                starm[w[1]] := w[2] || stok[w[1]] := 0 || stcl[w[1]] := 0;
                wakes[w[1]] := wakes[w[1]] + 1;
                call Wake(w[1]);
                goto x_unlock;
            else
                sendq[ch] := <<>>;
                buf[ch] := Tail(buf[ch]);
                goto x_unlock;
            end if;
        else
            j := FirstLive(sendq[ch]);
            if j > 0 then
                w := sendq[ch][j];
                sendq[ch] := Drop(sendq[ch], j);
                received := Append(received, Offer(w));
                moved := Append(moved, Offer(w));
                done[w[1]] := 1;
                starm[w[1]] := w[2] || stok[w[1]] := 0 || stcl[w[1]] := 0;
                wakes[w[1]] := wakes[w[1]] + 1;
                call Wake(w[1]);
                goto x_unlock;
            else
                sendq[ch] := <<>>;
                if closed[ch] then
                    goto x_unlock;
                else
                    goto x_count;
                end if;
            end if;
        end if;
    end if;
x_unlock:
    lock := [c \in Chans |-> IF c \in held THEN 0 ELSE lock[c]];
    opi[self] := opi[self] + 1;
    goto next;
x_enq:
    \* a waiter per arm, sharing st
    done[self] := 0 || starm[self] := 0 || stok[self] := 0 || stcl[self] := 0;
    wakes[self] := 0;
    recvq := [c \in Chans |-> recvq[c] \o
        SelectSeq([kk \in 1..Len(Op(self).arms) |-> <<self, kk>>],
                  LAMBDA x : ~Op(self).arms[x[2]].send /\ Op(self).arms[x[2]].ch = c)];
    sendq := [c \in Chans |-> sendq[c] \o
        SelectSeq([kk \in 1..Len(Op(self).arms) |-> <<self, kk>>],
                  LAMBDA x : Op(self).arms[x[2]].send /\ Op(self).arms[x[2]].ch = c)];
    goto w_enter;
x_after:
    \* relock, leave every queue, look at st
    if "a" \in held then
        await lock["a"] = 0;
        lock["a"] := self;
    end if;
x_rl2:
    if "b" \in held then
        await lock["b"] = 0;
        lock["b"] := self;
    end if;
x_deq:
    recvq := [c \in Chans |-> Without(recvq[c], self)];
    sendq := [c \in Chans |-> Without(sendq[c], self)];
    r := done[self];
x_rel:
    lock := [c \in Chans |-> IF c \in held THEN 0 ELSE lock[c]];
    if ~ok /\ r = 0 then goto fin; end if;
x_woke:
    k := starm[self];
    ch := Op(self).arms[k].ch;
    if Op(self).arms[k].send then
        if stcl[self] # 0 then
            panicked := Append(panicked, Op(self).arms[k].val);
            goto fin;
        end if;
    x_sent:
        committed := Append(committed, Op(self).arms[k].val);
    else
        if stok[self] = 1 then
            received := Append(received, slot[self]);
        else
            assert closed[ch];
        end if;
    end if;
x_next:
    opi[self] := opi[self] + 1;
    goto next;

\* ---- waiting: honk_block1 / honk_park / honk_th_wait ----
w_enter:
    \* the scheduler's lock (a thread: its own) before the channels'
    \* are released, so that no wake is lost
    if Bug = "unlockfirst" then
        lock := [c \in Chans |-> IF c \in held THEN 0 ELSE lock[c]];
    end if;
w_enter2:
    if self \in Thread then
        await thl[self] = 0;
        thl[self] := self;
    else
        await sched = 0;
        sched := self;
    end if;
w_rel:
    lock := [c \in Chans |-> IF c \in held THEN 0 ELSE lock[c]];
    if self \in Thread then goto w_th1; end if;
w_park:
    \* honk_park (the scheduler's lock held): over if the program ended,
    \* else the wake flag is cleared and the goroutine sleeps
    if dead then
        ok := FALSE;
        sched := 0;
        goto w_ret;
    else
        woken[self] := FALSE;
        sched := 0;
    end if;
w_sleep:
    await sched = 0 /\ (woken[self] \/ dead);
    ok := woken[self];
    goto w_ret;
w_th1:
    \* honk_th_wait: the condition variable releases the thread's lock
    thl[self] := 0;
w_th2:
    await thl[self] = 0 /\ woken[self];
    thl[self] := self;
w_th3:
    woken[self] := FALSE;
    thl[self] := 0;
    ok := TRUE;
w_ret:
    if Op(self).k = "send" then goto s_after;
    elsif Op(self).k = "recv" then goto r_after;
    else goto x_after;
    end if;
fin:
    skip;
end process;

\* honk_shutdown: when main returns, parked goroutines are roused
process Shutdown = 0
begin
sd:
    await pc[Main] = "Done" /\ sched = 0;
    dead := TRUE;
end process;
end algorithm; *)
\* BEGIN TRANSLATION (chksum(pcal) = "9927f7d7" /\ chksum(tla) = "b7b7c1d4")
CONSTANT defaultInitValue
VARIABLES pc, lock, sched, thl, closed, buf, recvq, sendq, opi, done, starm, 
          stok, stcl, slot, woken, wakes, dead, moved, received, committed, 
          dropped, panicked, stack

(* define statement *)
Op(p) == Prog[p][opi[p]]
Offer(w) == Prog[w[1]][opi[w[1]]].arms[w[2]].val
Live(q, j) == done[q[j][1]] = 0

FirstLive(q) == IF \E j \in 1..Len(q) : Live(q, j)
                THEN CHOOSE j \in 1..Len(q) : Live(q, j) /\ \A i \in 1..(j - 1) : ~Live(q, i)
                ELSE 0
Drop(q, j) == SubSeq(q, j + 1, Len(q))
QHas(q) == \E j \in 1..Len(q) : Live(q, j)
Without(q, p) == SelectSeq(q, LAMBDA x : x[1] # p)
ArmReady(a) == closed[a.ch] \/
               IF a.send THEN Len(buf[a.ch]) < Cap \/ QHas(recvq[a.ch])
               ELSE Len(buf[a.ch]) > 0 \/ QHas(sendq[a.ch])
ArmChans(p) == {Op(p).arms[k].ch : k \in 1..Len(Op(p).arms)}
Set(s) == {s[i] : i \in 1..Len(s)}
NoDups(s) == \A i, j \in 1..Len(s) : i # j => s[i] # s[j]
BufVals == UNION {Set(buf[c]) : c \in Chans}

SingleWake == \A p \in Procs : wakes[p] <= 1
NoDup == NoDups(moved) /\ NoDups(received) /\ NoDups(dropped)
         /\ Set(received) \cap Set(dropped) = {}
         /\ Set(moved) \cap (Set(dropped) \cup Set(panicked)) = {}
Blocked(p) == pc[p] \in {"w_sleep", "w_th2"} /\ done[p] = 0
Acceptable == \A p \in Procs : pc[p] = "Done" \/ (Blocked(p) /\ (p \in Thread \/ ~dead))
Conserved == Acceptable =>
    /\ Set(committed) \subseteq Set(moved)
    /\ Set(moved) = Set(received) \cup BufVals
    /\ Set(received) \cap BufVals = {}

VARIABLES wp, ch, j, w, v, r, ok, k, held

vars == << pc, lock, sched, thl, closed, buf, recvq, sendq, opi, done, starm, 
           stok, stcl, slot, woken, wakes, dead, moved, received, committed, 
           dropped, panicked, stack, wp, ch, j, w, v, r, ok, k, held >>

ProcSet == (Procs) \cup {0}

Init == (* Global variables *)
        /\ lock = [c \in Chans |-> 0]
        /\ sched = 0
        /\ thl = [p \in Procs |-> 0]
        /\ closed = [c \in Chans |-> FALSE]
        /\ buf = [c \in Chans |-> <<>>]
        /\ recvq = [c \in Chans |-> <<>>]
        /\ sendq = [c \in Chans |-> <<>>]
        /\ opi = [p \in Procs |-> 1]
        /\ done = [p \in Procs |-> 0]
        /\ starm = [p \in Procs |-> 0]
        /\ stok = [p \in Procs |-> 0]
        /\ stcl = [p \in Procs |-> 0]
        /\ slot = [p \in Procs |-> 0]
        /\ woken = [p \in Procs |-> FALSE]
        /\ wakes = [p \in Procs |-> 0]
        /\ dead = FALSE
        /\ moved = <<>>
        /\ received = <<>>
        /\ committed = <<>>
        /\ dropped = <<>>
        /\ panicked = <<>>
        (* Procedure Wake *)
        /\ wp = [ self \in ProcSet |-> defaultInitValue]
        (* Process P *)
        /\ ch = [self \in Procs |-> "a"]
        /\ j = [self \in Procs |-> 0]
        /\ w = [self \in Procs |-> <<>>]
        /\ v = [self \in Procs |-> 0]
        /\ r = [self \in Procs |-> 0]
        /\ ok = [self \in Procs |-> TRUE]
        /\ k = [self \in Procs |-> 0]
        /\ held = [self \in Procs |-> {}]
        /\ stack = [self \in ProcSet |-> << >>]
        /\ pc = [self \in ProcSet |-> CASE self \in Procs -> "next"
                                        [] self = 0 -> "sd"]

wk(self) == /\ pc[self] = "wk"
            /\ IF wp[self] \in Thread
                  THEN /\ thl[wp[self]] = 0
                       /\ woken' = [woken EXCEPT ![wp[self]] = TRUE]
                  ELSE /\ sched = 0
                       /\ woken' = [woken EXCEPT ![wp[self]] = TRUE]
            /\ pc' = [pc EXCEPT ![self] = Head(stack[self]).pc]
            /\ wp' = [wp EXCEPT ![self] = Head(stack[self]).wp]
            /\ stack' = [stack EXCEPT ![self] = Tail(stack[self])]
            /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, opi, 
                            done, starm, stok, stcl, slot, wakes, dead, moved, 
                            received, committed, dropped, panicked, ch, j, w, 
                            v, r, ok, k, held >>

Wake(self) == wk(self)

next(self) == /\ pc[self] = "next"
              /\ IF opi[self] > Len(Prog[self])
                    THEN /\ pc' = [pc EXCEPT ![self] = "fin"]
                    ELSE /\ pc' = [pc EXCEPT ![self] = "nx_disp"]
              /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, opi, 
                              done, starm, stok, stcl, slot, woken, wakes, 
                              dead, moved, received, committed, dropped, 
                              panicked, stack, wp, ch, j, w, v, r, ok, k, held >>

nx_disp(self) == /\ pc[self] = "nx_disp"
                 /\ ch' = [ch EXCEPT ![self] = Op(self).arms[1].ch]
                 /\ IF Op(self).k = "close"
                       THEN /\ pc' = [pc EXCEPT ![self] = "c_lock"]
                       ELSE /\ IF Op(self).k = "send"
                                  THEN /\ pc' = [pc EXCEPT ![self] = "s_lock"]
                                  ELSE /\ IF Op(self).k = "recv"
                                             THEN /\ pc' = [pc EXCEPT ![self] = "r_lock"]
                                             ELSE /\ pc' = [pc EXCEPT ![self] = "x_l1"]
                 /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, 
                                 opi, done, starm, stok, stcl, slot, woken, 
                                 wakes, dead, moved, received, committed, 
                                 dropped, panicked, stack, wp, j, w, v, r, ok, 
                                 k, held >>

c_lock(self) == /\ pc[self] = "c_lock"
                /\ lock[ch[self]] = 0
                /\ lock' = [lock EXCEPT ![ch[self]] = self]
                /\ pc' = [pc EXCEPT ![self] = "c_set"]
                /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, opi, 
                                done, starm, stok, stcl, slot, woken, wakes, 
                                dead, moved, received, committed, dropped, 
                                panicked, stack, wp, ch, j, w, v, r, ok, k, 
                                held >>

c_set(self) == /\ pc[self] = "c_set"
               /\ closed' = [closed EXCEPT ![ch[self]] = TRUE]
               /\ pc' = [pc EXCEPT ![self] = "c_recvs"]
               /\ UNCHANGED << lock, sched, thl, buf, recvq, sendq, opi, done, 
                               starm, stok, stcl, slot, woken, wakes, dead, 
                               moved, received, committed, dropped, panicked, 
                               stack, wp, ch, j, w, v, r, ok, k, held >>

c_recvs(self) == /\ pc[self] = "c_recvs"
                 /\ j' = [j EXCEPT ![self] = FirstLive(recvq[ch[self]])]
                 /\ IF j'[self] > 0
                       THEN /\ w' = [w EXCEPT ![self] = recvq[ch[self]][j'[self]]]
                            /\ recvq' = [recvq EXCEPT ![ch[self]] = Drop(recvq[ch[self]], j'[self])]
                            /\ done' = [done EXCEPT ![w'[self][1]] = 1]
                            /\ /\ slot' = [slot EXCEPT ![w'[self][1]] = 0]
                               /\ starm' = [starm EXCEPT ![w'[self][1]] = w'[self][2]]
                               /\ stcl' = [stcl EXCEPT ![w'[self][1]] = 0]
                               /\ stok' = [stok EXCEPT ![w'[self][1]] = 0]
                            /\ wakes' = [wakes EXCEPT ![w'[self][1]] = wakes[w'[self][1]] + 1]
                            /\ /\ stack' = [stack EXCEPT ![self] = << [ procedure |->  "Wake",
                                                                        pc        |->  "c_recvs",
                                                                        wp        |->  wp[self] ] >>
                                                                    \o stack[self]]
                               /\ wp' = [wp EXCEPT ![self] = w'[self][1]]
                            /\ pc' = [pc EXCEPT ![self] = "wk"]
                       ELSE /\ recvq' = [recvq EXCEPT ![ch[self]] = <<>>]
                            /\ pc' = [pc EXCEPT ![self] = "c_sends"]
                            /\ UNCHANGED << done, starm, stok, stcl, slot, 
                                            wakes, stack, wp, w >>
                 /\ UNCHANGED << lock, sched, thl, closed, buf, sendq, opi, 
                                 woken, dead, moved, received, committed, 
                                 dropped, panicked, ch, v, r, ok, k, held >>

c_sends(self) == /\ pc[self] = "c_sends"
                 /\ j' = [j EXCEPT ![self] = FirstLive(sendq[ch[self]])]
                 /\ IF j'[self] > 0
                       THEN /\ w' = [w EXCEPT ![self] = sendq[ch[self]][j'[self]]]
                            /\ sendq' = [sendq EXCEPT ![ch[self]] = Drop(sendq[ch[self]], j'[self])]
                            /\ done' = [done EXCEPT ![w'[self][1]] = 1]
                            /\ /\ starm' = [starm EXCEPT ![w'[self][1]] = w'[self][2]]
                               /\ stcl' = [stcl EXCEPT ![w'[self][1]] = 1]
                               /\ stok' = [stok EXCEPT ![w'[self][1]] = 0]
                            /\ wakes' = [wakes EXCEPT ![w'[self][1]] = wakes[w'[self][1]] + 1]
                            /\ /\ stack' = [stack EXCEPT ![self] = << [ procedure |->  "Wake",
                                                                        pc        |->  "c_sends",
                                                                        wp        |->  wp[self] ] >>
                                                                    \o stack[self]]
                               /\ wp' = [wp EXCEPT ![self] = w'[self][1]]
                            /\ pc' = [pc EXCEPT ![self] = "wk"]
                       ELSE /\ sendq' = [sendq EXCEPT ![ch[self]] = <<>>]
                            /\ pc' = [pc EXCEPT ![self] = "c_unlock"]
                            /\ UNCHANGED << done, starm, stok, stcl, wakes, 
                                            stack, wp, w >>
                 /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, opi, 
                                 slot, woken, dead, moved, received, committed, 
                                 dropped, panicked, ch, v, r, ok, k, held >>

c_unlock(self) == /\ pc[self] = "c_unlock"
                  /\ lock' = [lock EXCEPT ![ch[self]] = 0]
                  /\ opi' = [opi EXCEPT ![self] = opi[self] + 1]
                  /\ pc' = [pc EXCEPT ![self] = "next"]
                  /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, done, 
                                  starm, stok, stcl, slot, woken, wakes, dead, 
                                  moved, received, committed, dropped, 
                                  panicked, stack, wp, ch, j, w, v, r, ok, k, 
                                  held >>

s_lock(self) == /\ pc[self] = "s_lock"
                /\ lock[ch[self]] = 0
                /\ lock' = [lock EXCEPT ![ch[self]] = self]
                /\ pc' = [pc EXCEPT ![self] = "s_try"]
                /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, opi, 
                                done, starm, stok, stcl, slot, woken, wakes, 
                                dead, moved, received, committed, dropped, 
                                panicked, stack, wp, ch, j, w, v, r, ok, k, 
                                held >>

s_try(self) == /\ pc[self] = "s_try"
               /\ v' = [v EXCEPT ![self] = Op(self).arms[1].val]
               /\ IF closed[ch[self]]
                     THEN /\ panicked' = Append(panicked, v'[self])
                          /\ lock' = [lock EXCEPT ![ch[self]] = 0]
                          /\ pc' = [pc EXCEPT ![self] = "fin"]
                     ELSE /\ pc' = [pc EXCEPT ![self] = "s_try2"]
                          /\ UNCHANGED << lock, panicked >>
               /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, opi, 
                               done, starm, stok, stcl, slot, woken, wakes, 
                               dead, moved, received, committed, dropped, 
                               stack, wp, ch, j, w, r, ok, k, held >>

s_try2(self) == /\ pc[self] = "s_try2"
                /\ j' = [j EXCEPT ![self] = FirstLive(recvq[ch[self]])]
                /\ IF j'[self] > 0
                      THEN /\ w' = [w EXCEPT ![self] = recvq[ch[self]][j'[self]]]
                           /\ recvq' = [recvq EXCEPT ![ch[self]] = Drop(recvq[ch[self]], j'[self])]
                           /\ done' = [done EXCEPT ![w'[self][1]] = 1]
                           /\ /\ slot' = [slot EXCEPT ![w'[self][1]] = v[self]]
                              /\ starm' = [starm EXCEPT ![w'[self][1]] = w'[self][2]]
                              /\ stcl' = [stcl EXCEPT ![w'[self][1]] = 0]
                              /\ stok' = [stok EXCEPT ![w'[self][1]] = 1]
                           /\ wakes' = [wakes EXCEPT ![w'[self][1]] = wakes[w'[self][1]] + 1]
                           /\ moved' = Append(moved, v[self])
                           /\ /\ stack' = [stack EXCEPT ![self] = << [ procedure |->  "Wake",
                                                                       pc        |->  "s_done",
                                                                       wp        |->  wp[self] ] >>
                                                                   \o stack[self]]
                              /\ wp' = [wp EXCEPT ![self] = w'[self][1]]
                           /\ pc' = [pc EXCEPT ![self] = "wk"]
                           /\ buf' = buf
                      ELSE /\ recvq' = [recvq EXCEPT ![ch[self]] = <<>>]
                           /\ IF Len(buf[ch[self]]) < Cap
                                 THEN /\ buf' = [buf EXCEPT ![ch[self]] = Append(buf[ch[self]], v[self])]
                                      /\ moved' = Append(moved, v[self])
                                      /\ pc' = [pc EXCEPT ![self] = "s_done"]
                                 ELSE /\ pc' = [pc EXCEPT ![self] = "s_block"]
                                      /\ UNCHANGED << buf, moved >>
                           /\ UNCHANGED << done, starm, stok, stcl, slot, 
                                           wakes, stack, wp, w >>
                /\ UNCHANGED << lock, sched, thl, closed, sendq, opi, woken, 
                                dead, received, committed, dropped, panicked, 
                                ch, v, r, ok, k, held >>

s_block(self) == /\ pc[self] = "s_block"
                 /\ /\ done' = [done EXCEPT ![self] = 0]
                    /\ starm' = [starm EXCEPT ![self] = 0]
                    /\ stcl' = [stcl EXCEPT ![self] = 0]
                    /\ stok' = [stok EXCEPT ![self] = 0]
                 /\ wakes' = [wakes EXCEPT ![self] = 0]
                 /\ sendq' = [sendq EXCEPT ![ch[self]] = Append(sendq[ch[self]], <<self, 1>>)]
                 /\ held' = [held EXCEPT ![self] = {ch[self]}]
                 /\ pc' = [pc EXCEPT ![self] = "w_enter"]
                 /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, opi, 
                                 slot, woken, dead, moved, received, committed, 
                                 dropped, panicked, stack, wp, ch, j, w, v, r, 
                                 ok, k >>

s_after(self) == /\ pc[self] = "s_after"
                 /\ IF ok[self]
                       THEN /\ pc' = [pc EXCEPT ![self] = "s_woke"]
                       ELSE /\ pc' = [pc EXCEPT ![self] = "s_abandon"]
                 /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, 
                                 opi, done, starm, stok, stcl, slot, woken, 
                                 wakes, dead, moved, received, committed, 
                                 dropped, panicked, stack, wp, ch, j, w, v, r, 
                                 ok, k, held >>

s_abandon(self) == /\ pc[self] = "s_abandon"
                   /\ lock[ch[self]] = 0
                   /\ lock' = [lock EXCEPT ![ch[self]] = self]
                   /\ sendq' = [sendq EXCEPT ![ch[self]] = Without(sendq[ch[self]], self)]
                   /\ r' = [r EXCEPT ![self] = done[self]]
                   /\ pc' = [pc EXCEPT ![self] = "s_ab2"]
                   /\ UNCHANGED << sched, thl, closed, buf, recvq, opi, done, 
                                   starm, stok, stcl, slot, woken, wakes, dead, 
                                   moved, received, committed, dropped, 
                                   panicked, stack, wp, ch, j, w, v, ok, k, 
                                   held >>

s_ab2(self) == /\ pc[self] = "s_ab2"
               /\ lock' = [lock EXCEPT ![ch[self]] = 0]
               /\ IF r[self] # 0 /\ Bug # "abandon"
                     THEN /\ pc' = [pc EXCEPT ![self] = "s_woke"]
                     ELSE /\ pc' = [pc EXCEPT ![self] = "s_drop"]
               /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, opi, 
                               done, starm, stok, stcl, slot, woken, wakes, 
                               dead, moved, received, committed, dropped, 
                               panicked, stack, wp, ch, j, w, v, r, ok, k, 
                               held >>

s_drop(self) == /\ pc[self] = "s_drop"
                /\ dropped' = Append(dropped, v[self])
                /\ pc' = [pc EXCEPT ![self] = "fin"]
                /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, 
                                opi, done, starm, stok, stcl, slot, woken, 
                                wakes, dead, moved, received, committed, 
                                panicked, stack, wp, ch, j, w, v, r, ok, k, 
                                held >>

s_woke(self) == /\ pc[self] = "s_woke"
                /\ IF stcl[self] # 0
                      THEN /\ panicked' = Append(panicked, v[self])
                           /\ pc' = [pc EXCEPT ![self] = "fin"]
                      ELSE /\ pc' = [pc EXCEPT ![self] = "s_ok"]
                           /\ UNCHANGED panicked
                /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, 
                                opi, done, starm, stok, stcl, slot, woken, 
                                wakes, dead, moved, received, committed, 
                                dropped, stack, wp, ch, j, w, v, r, ok, k, 
                                held >>

s_ok(self) == /\ pc[self] = "s_ok"
              /\ committed' = Append(committed, v[self])
              /\ opi' = [opi EXCEPT ![self] = opi[self] + 1]
              /\ pc' = [pc EXCEPT ![self] = "next"]
              /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, 
                              done, starm, stok, stcl, slot, woken, wakes, 
                              dead, moved, received, dropped, panicked, stack, 
                              wp, ch, j, w, v, r, ok, k, held >>

s_done(self) == /\ pc[self] = "s_done"
                /\ lock' = [lock EXCEPT ![ch[self]] = 0]
                /\ committed' = Append(committed, v[self])
                /\ opi' = [opi EXCEPT ![self] = opi[self] + 1]
                /\ pc' = [pc EXCEPT ![self] = "next"]
                /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, done, 
                                starm, stok, stcl, slot, woken, wakes, dead, 
                                moved, received, dropped, panicked, stack, wp, 
                                ch, j, w, v, r, ok, k, held >>

r_lock(self) == /\ pc[self] = "r_lock"
                /\ lock[ch[self]] = 0
                /\ lock' = [lock EXCEPT ![ch[self]] = self]
                /\ pc' = [pc EXCEPT ![self] = "r_try"]
                /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, opi, 
                                done, starm, stok, stcl, slot, woken, wakes, 
                                dead, moved, received, committed, dropped, 
                                panicked, stack, wp, ch, j, w, v, r, ok, k, 
                                held >>

r_try(self) == /\ pc[self] = "r_try"
               /\ IF Len(buf[ch[self]]) > 0
                     THEN /\ received' = Append(received, Head(buf[ch[self]]))
                          /\ j' = [j EXCEPT ![self] = FirstLive(sendq[ch[self]])]
                          /\ IF j'[self] > 0
                                THEN /\ w' = [w EXCEPT ![self] = sendq[ch[self]][j'[self]]]
                                     /\ sendq' = [sendq EXCEPT ![ch[self]] = Drop(sendq[ch[self]], j'[self])]
                                     /\ buf' = [buf EXCEPT ![ch[self]] = Append(Tail(buf[ch[self]]), Offer(w'[self]))]
                                     /\ moved' = Append(moved, Offer(w'[self]))
                                     /\ done' = [done EXCEPT ![w'[self][1]] = 1]
                                     /\ /\ starm' = [starm EXCEPT ![w'[self][1]] = w'[self][2]]
                                        /\ stcl' = [stcl EXCEPT ![w'[self][1]] = 0]
                                        /\ stok' = [stok EXCEPT ![w'[self][1]] = 0]
                                     /\ wakes' = [wakes EXCEPT ![w'[self][1]] = wakes[w'[self][1]] + 1]
                                     /\ /\ stack' = [stack EXCEPT ![self] = << [ procedure |->  "Wake",
                                                                                 pc        |->  "r_done",
                                                                                 wp        |->  wp[self] ] >>
                                                                             \o stack[self]]
                                        /\ wp' = [wp EXCEPT ![self] = w'[self][1]]
                                     /\ pc' = [pc EXCEPT ![self] = "wk"]
                                ELSE /\ sendq' = [sendq EXCEPT ![ch[self]] = <<>>]
                                     /\ buf' = [buf EXCEPT ![ch[self]] = Tail(buf[ch[self]])]
                                     /\ pc' = [pc EXCEPT ![self] = "r_done"]
                                     /\ UNCHANGED << done, starm, stok, stcl, 
                                                     wakes, moved, stack, wp, 
                                                     w >>
                     ELSE /\ j' = [j EXCEPT ![self] = FirstLive(sendq[ch[self]])]
                          /\ IF j'[self] > 0
                                THEN /\ w' = [w EXCEPT ![self] = sendq[ch[self]][j'[self]]]
                                     /\ sendq' = [sendq EXCEPT ![ch[self]] = Drop(sendq[ch[self]], j'[self])]
                                     /\ received' = Append(received, Offer(w'[self]))
                                     /\ moved' = Append(moved, Offer(w'[self]))
                                     /\ done' = [done EXCEPT ![w'[self][1]] = 1]
                                     /\ /\ starm' = [starm EXCEPT ![w'[self][1]] = w'[self][2]]
                                        /\ stcl' = [stcl EXCEPT ![w'[self][1]] = 0]
                                        /\ stok' = [stok EXCEPT ![w'[self][1]] = 0]
                                     /\ wakes' = [wakes EXCEPT ![w'[self][1]] = wakes[w'[self][1]] + 1]
                                     /\ /\ stack' = [stack EXCEPT ![self] = << [ procedure |->  "Wake",
                                                                                 pc        |->  "r_done",
                                                                                 wp        |->  wp[self] ] >>
                                                                             \o stack[self]]
                                        /\ wp' = [wp EXCEPT ![self] = w'[self][1]]
                                     /\ pc' = [pc EXCEPT ![self] = "wk"]
                                ELSE /\ sendq' = [sendq EXCEPT ![ch[self]] = <<>>]
                                     /\ IF closed[ch[self]]
                                           THEN /\ pc' = [pc EXCEPT ![self] = "r_done"]
                                           ELSE /\ pc' = [pc EXCEPT ![self] = "r_block"]
                                     /\ UNCHANGED << done, starm, stok, stcl, 
                                                     wakes, moved, received, 
                                                     stack, wp, w >>
                          /\ buf' = buf
               /\ UNCHANGED << lock, sched, thl, closed, recvq, opi, slot, 
                               woken, dead, committed, dropped, panicked, ch, 
                               v, r, ok, k, held >>

r_block(self) == /\ pc[self] = "r_block"
                 /\ /\ done' = [done EXCEPT ![self] = 0]
                    /\ starm' = [starm EXCEPT ![self] = 0]
                    /\ stcl' = [stcl EXCEPT ![self] = 0]
                    /\ stok' = [stok EXCEPT ![self] = 0]
                 /\ wakes' = [wakes EXCEPT ![self] = 0]
                 /\ recvq' = [recvq EXCEPT ![ch[self]] = Append(recvq[ch[self]], <<self, 1>>)]
                 /\ held' = [held EXCEPT ![self] = {ch[self]}]
                 /\ pc' = [pc EXCEPT ![self] = "w_enter"]
                 /\ UNCHANGED << lock, sched, thl, closed, buf, sendq, opi, 
                                 slot, woken, dead, moved, received, committed, 
                                 dropped, panicked, stack, wp, ch, j, w, v, r, 
                                 ok, k >>

r_after(self) == /\ pc[self] = "r_after"
                 /\ IF ok[self]
                       THEN /\ pc' = [pc EXCEPT ![self] = "r_woke"]
                       ELSE /\ pc' = [pc EXCEPT ![self] = "r_abandon"]
                 /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, 
                                 opi, done, starm, stok, stcl, slot, woken, 
                                 wakes, dead, moved, received, committed, 
                                 dropped, panicked, stack, wp, ch, j, w, v, r, 
                                 ok, k, held >>

r_abandon(self) == /\ pc[self] = "r_abandon"
                   /\ lock[ch[self]] = 0
                   /\ lock' = [lock EXCEPT ![ch[self]] = self]
                   /\ recvq' = [recvq EXCEPT ![ch[self]] = Without(recvq[ch[self]], self)]
                   /\ r' = [r EXCEPT ![self] = done[self]]
                   /\ pc' = [pc EXCEPT ![self] = "r_ab2"]
                   /\ UNCHANGED << sched, thl, closed, buf, sendq, opi, done, 
                                   starm, stok, stcl, slot, woken, wakes, dead, 
                                   moved, received, committed, dropped, 
                                   panicked, stack, wp, ch, j, w, v, ok, k, 
                                   held >>

r_ab2(self) == /\ pc[self] = "r_ab2"
               /\ lock' = [lock EXCEPT ![ch[self]] = 0]
               /\ IF r[self] # 0
                     THEN /\ pc' = [pc EXCEPT ![self] = "r_woke"]
                     ELSE /\ pc' = [pc EXCEPT ![self] = "r_gone"]
               /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, opi, 
                               done, starm, stok, stcl, slot, woken, wakes, 
                               dead, moved, received, committed, dropped, 
                               panicked, stack, wp, ch, j, w, v, r, ok, k, 
                               held >>

r_gone(self) == /\ pc[self] = "r_gone"
                /\ pc' = [pc EXCEPT ![self] = "fin"]
                /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, 
                                opi, done, starm, stok, stcl, slot, woken, 
                                wakes, dead, moved, received, committed, 
                                dropped, panicked, stack, wp, ch, j, w, v, r, 
                                ok, k, held >>

r_woke(self) == /\ pc[self] = "r_woke"
                /\ IF stok[self] = 1
                      THEN /\ received' = Append(received, slot[self])
                      ELSE /\ Assert(closed[ch[self]], 
                                     "Failure of assertion at line 323, column 9.")
                           /\ UNCHANGED received
                /\ opi' = [opi EXCEPT ![self] = opi[self] + 1]
                /\ pc' = [pc EXCEPT ![self] = "next"]
                /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, 
                                done, starm, stok, stcl, slot, woken, wakes, 
                                dead, moved, committed, dropped, panicked, 
                                stack, wp, ch, j, w, v, r, ok, k, held >>

r_done(self) == /\ pc[self] = "r_done"
                /\ lock' = [lock EXCEPT ![ch[self]] = 0]
                /\ opi' = [opi EXCEPT ![self] = opi[self] + 1]
                /\ pc' = [pc EXCEPT ![self] = "next"]
                /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, done, 
                                starm, stok, stcl, slot, woken, wakes, dead, 
                                moved, received, committed, dropped, panicked, 
                                stack, wp, ch, j, w, v, r, ok, k, held >>

x_l1(self) == /\ pc[self] = "x_l1"
              /\ held' = [held EXCEPT ![self] = ArmChans(self)]
              /\ pc' = [pc EXCEPT ![self] = "x_la"]
              /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, opi, 
                              done, starm, stok, stcl, slot, woken, wakes, 
                              dead, moved, received, committed, dropped, 
                              panicked, stack, wp, ch, j, w, v, r, ok, k >>

x_la(self) == /\ pc[self] = "x_la"
              /\ IF "a" \in held[self]
                    THEN /\ lock["a"] = 0
                         /\ lock' = [lock EXCEPT !["a"] = self]
                    ELSE /\ TRUE
                         /\ lock' = lock
              /\ pc' = [pc EXCEPT ![self] = "x_l2"]
              /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, opi, done, 
                              starm, stok, stcl, slot, woken, wakes, dead, 
                              moved, received, committed, dropped, panicked, 
                              stack, wp, ch, j, w, v, r, ok, k, held >>

x_l2(self) == /\ pc[self] = "x_l2"
              /\ IF "b" \in held[self]
                    THEN /\ lock["b"] = 0
                         /\ lock' = [lock EXCEPT !["b"] = self]
                    ELSE /\ TRUE
                         /\ lock' = lock
              /\ pc' = [pc EXCEPT ![self] = "x_count"]
              /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, opi, done, 
                              starm, stok, stcl, slot, woken, wakes, dead, 
                              moved, received, committed, dropped, panicked, 
                              stack, wp, ch, j, w, v, r, ok, k, held >>

x_count(self) == /\ pc[self] = "x_count"
                 /\ IF \E kk \in 1..Len(Op(self).arms) : ArmReady(Op(self).arms[kk])
                       THEN /\ \E kk \in {x \in 1..Len(Op(self).arms) : ArmReady(Op(self).arms[x])}:
                                 k' = [k EXCEPT ![self] = kk]
                            /\ ch' = [ch EXCEPT ![self] = Op(self).arms[k'[self]].ch]
                            /\ pc' = [pc EXCEPT ![self] = "x_run"]
                       ELSE /\ pc' = [pc EXCEPT ![self] = "x_enq"]
                            /\ UNCHANGED << ch, k >>
                 /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, 
                                 opi, done, starm, stok, stcl, slot, woken, 
                                 wakes, dead, moved, received, committed, 
                                 dropped, panicked, stack, wp, j, w, v, r, ok, 
                                 held >>

x_run(self) == /\ pc[self] = "x_run"
               /\ IF Op(self).arms[k[self]].send
                     THEN /\ v' = [v EXCEPT ![self] = Op(self).arms[k[self]].val]
                          /\ IF closed[ch[self]]
                                THEN /\ panicked' = Append(panicked, v'[self])
                                     /\ lock' = [c \in Chans |-> IF c \in held[self] THEN 0 ELSE lock[c]]
                                     /\ pc' = [pc EXCEPT ![self] = "fin"]
                                ELSE /\ pc' = [pc EXCEPT ![self] = "x_send2"]
                                     /\ UNCHANGED << lock, panicked >>
                          /\ UNCHANGED << buf, sendq, done, starm, stok, stcl, 
                                          wakes, moved, received, stack, wp, j, 
                                          w >>
                     ELSE /\ IF Len(buf[ch[self]]) > 0
                                THEN /\ received' = Append(received, Head(buf[ch[self]]))
                                     /\ j' = [j EXCEPT ![self] = FirstLive(sendq[ch[self]])]
                                     /\ IF j'[self] > 0
                                           THEN /\ w' = [w EXCEPT ![self] = sendq[ch[self]][j'[self]]]
                                                /\ sendq' = [sendq EXCEPT ![ch[self]] = Drop(sendq[ch[self]], j'[self])]
                                                /\ buf' = [buf EXCEPT ![ch[self]] = Append(Tail(buf[ch[self]]), Offer(w'[self]))]
                                                /\ moved' = Append(moved, Offer(w'[self]))
                                                /\ done' = [done EXCEPT ![w'[self][1]] = 1]
                                                /\ /\ starm' = [starm EXCEPT ![w'[self][1]] = w'[self][2]]
                                                   /\ stcl' = [stcl EXCEPT ![w'[self][1]] = 0]
                                                   /\ stok' = [stok EXCEPT ![w'[self][1]] = 0]
                                                /\ wakes' = [wakes EXCEPT ![w'[self][1]] = wakes[w'[self][1]] + 1]
                                                /\ /\ stack' = [stack EXCEPT ![self] = << [ procedure |->  "Wake",
                                                                                            pc        |->  "x_unlock",
                                                                                            wp        |->  wp[self] ] >>
                                                                                        \o stack[self]]
                                                   /\ wp' = [wp EXCEPT ![self] = w'[self][1]]
                                                /\ pc' = [pc EXCEPT ![self] = "wk"]
                                           ELSE /\ sendq' = [sendq EXCEPT ![ch[self]] = <<>>]
                                                /\ buf' = [buf EXCEPT ![ch[self]] = Tail(buf[ch[self]])]
                                                /\ pc' = [pc EXCEPT ![self] = "x_unlock"]
                                                /\ UNCHANGED << done, starm, 
                                                                stok, stcl, 
                                                                wakes, moved, 
                                                                stack, wp, w >>
                                ELSE /\ j' = [j EXCEPT ![self] = FirstLive(sendq[ch[self]])]
                                     /\ IF j'[self] > 0
                                           THEN /\ w' = [w EXCEPT ![self] = sendq[ch[self]][j'[self]]]
                                                /\ sendq' = [sendq EXCEPT ![ch[self]] = Drop(sendq[ch[self]], j'[self])]
                                                /\ received' = Append(received, Offer(w'[self]))
                                                /\ moved' = Append(moved, Offer(w'[self]))
                                                /\ done' = [done EXCEPT ![w'[self][1]] = 1]
                                                /\ /\ starm' = [starm EXCEPT ![w'[self][1]] = w'[self][2]]
                                                   /\ stcl' = [stcl EXCEPT ![w'[self][1]] = 0]
                                                   /\ stok' = [stok EXCEPT ![w'[self][1]] = 0]
                                                /\ wakes' = [wakes EXCEPT ![w'[self][1]] = wakes[w'[self][1]] + 1]
                                                /\ /\ stack' = [stack EXCEPT ![self] = << [ procedure |->  "Wake",
                                                                                            pc        |->  "x_unlock",
                                                                                            wp        |->  wp[self] ] >>
                                                                                        \o stack[self]]
                                                   /\ wp' = [wp EXCEPT ![self] = w'[self][1]]
                                                /\ pc' = [pc EXCEPT ![self] = "wk"]
                                           ELSE /\ sendq' = [sendq EXCEPT ![ch[self]] = <<>>]
                                                /\ IF closed[ch[self]]
                                                      THEN /\ pc' = [pc EXCEPT ![self] = "x_unlock"]
                                                      ELSE /\ pc' = [pc EXCEPT ![self] = "x_count"]
                                                /\ UNCHANGED << done, starm, 
                                                                stok, stcl, 
                                                                wakes, moved, 
                                                                received, 
                                                                stack, wp, w >>
                                     /\ buf' = buf
                          /\ UNCHANGED << lock, panicked, v >>
               /\ UNCHANGED << sched, thl, closed, recvq, opi, slot, woken, 
                               dead, committed, dropped, ch, r, ok, k, held >>

x_send2(self) == /\ pc[self] = "x_send2"
                 /\ j' = [j EXCEPT ![self] = FirstLive(recvq[ch[self]])]
                 /\ IF j'[self] > 0
                       THEN /\ w' = [w EXCEPT ![self] = recvq[ch[self]][j'[self]]]
                            /\ recvq' = [recvq EXCEPT ![ch[self]] = Drop(recvq[ch[self]], j'[self])]
                            /\ done' = [done EXCEPT ![w'[self][1]] = 1]
                            /\ /\ slot' = [slot EXCEPT ![w'[self][1]] = v[self]]
                               /\ starm' = [starm EXCEPT ![w'[self][1]] = w'[self][2]]
                               /\ stcl' = [stcl EXCEPT ![w'[self][1]] = 0]
                               /\ stok' = [stok EXCEPT ![w'[self][1]] = 1]
                            /\ wakes' = [wakes EXCEPT ![w'[self][1]] = wakes[w'[self][1]] + 1]
                            /\ moved' = Append(moved, v[self])
                            /\ committed' = Append(committed, v[self])
                            /\ /\ stack' = [stack EXCEPT ![self] = << [ procedure |->  "Wake",
                                                                        pc        |->  "x_unlock",
                                                                        wp        |->  wp[self] ] >>
                                                                    \o stack[self]]
                               /\ wp' = [wp EXCEPT ![self] = w'[self][1]]
                            /\ pc' = [pc EXCEPT ![self] = "wk"]
                            /\ buf' = buf
                       ELSE /\ recvq' = [recvq EXCEPT ![ch[self]] = <<>>]
                            /\ IF Len(buf[ch[self]]) < Cap
                                  THEN /\ buf' = [buf EXCEPT ![ch[self]] = Append(buf[ch[self]], v[self])]
                                       /\ moved' = Append(moved, v[self])
                                       /\ committed' = Append(committed, v[self])
                                       /\ pc' = [pc EXCEPT ![self] = "x_unlock"]
                                  ELSE /\ IF Bug = "noagain"
                                             THEN /\ committed' = Append(committed, v[self])
                                                  /\ pc' = [pc EXCEPT ![self] = "x_unlock"]
                                             ELSE /\ pc' = [pc EXCEPT ![self] = "x_count"]
                                                  /\ UNCHANGED committed
                                       /\ UNCHANGED << buf, moved >>
                            /\ UNCHANGED << done, starm, stok, stcl, slot, 
                                            wakes, stack, wp, w >>
                 /\ UNCHANGED << lock, sched, thl, closed, sendq, opi, woken, 
                                 dead, received, dropped, panicked, ch, v, r, 
                                 ok, k, held >>

x_unlock(self) == /\ pc[self] = "x_unlock"
                  /\ lock' = [c \in Chans |-> IF c \in held[self] THEN 0 ELSE lock[c]]
                  /\ opi' = [opi EXCEPT ![self] = opi[self] + 1]
                  /\ pc' = [pc EXCEPT ![self] = "next"]
                  /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, done, 
                                  starm, stok, stcl, slot, woken, wakes, dead, 
                                  moved, received, committed, dropped, 
                                  panicked, stack, wp, ch, j, w, v, r, ok, k, 
                                  held >>

x_enq(self) == /\ pc[self] = "x_enq"
               /\ /\ done' = [done EXCEPT ![self] = 0]
                  /\ starm' = [starm EXCEPT ![self] = 0]
                  /\ stcl' = [stcl EXCEPT ![self] = 0]
                  /\ stok' = [stok EXCEPT ![self] = 0]
               /\ wakes' = [wakes EXCEPT ![self] = 0]
               /\ recvq' =      [c \in Chans |-> recvq[c] \o
                           SelectSeq([kk \in 1..Len(Op(self).arms) |-> <<self, kk>>],
                                     LAMBDA x : ~Op(self).arms[x[2]].send /\ Op(self).arms[x[2]].ch = c)]
               /\ sendq' =      [c \in Chans |-> sendq[c] \o
                           SelectSeq([kk \in 1..Len(Op(self).arms) |-> <<self, kk>>],
                                     LAMBDA x : Op(self).arms[x[2]].send /\ Op(self).arms[x[2]].ch = c)]
               /\ pc' = [pc EXCEPT ![self] = "w_enter"]
               /\ UNCHANGED << lock, sched, thl, closed, buf, opi, slot, woken, 
                               dead, moved, received, committed, dropped, 
                               panicked, stack, wp, ch, j, w, v, r, ok, k, 
                               held >>

x_after(self) == /\ pc[self] = "x_after"
                 /\ IF "a" \in held[self]
                       THEN /\ lock["a"] = 0
                            /\ lock' = [lock EXCEPT !["a"] = self]
                       ELSE /\ TRUE
                            /\ lock' = lock
                 /\ pc' = [pc EXCEPT ![self] = "x_rl2"]
                 /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, opi, 
                                 done, starm, stok, stcl, slot, woken, wakes, 
                                 dead, moved, received, committed, dropped, 
                                 panicked, stack, wp, ch, j, w, v, r, ok, k, 
                                 held >>

x_rl2(self) == /\ pc[self] = "x_rl2"
               /\ IF "b" \in held[self]
                     THEN /\ lock["b"] = 0
                          /\ lock' = [lock EXCEPT !["b"] = self]
                     ELSE /\ TRUE
                          /\ lock' = lock
               /\ pc' = [pc EXCEPT ![self] = "x_deq"]
               /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, opi, 
                               done, starm, stok, stcl, slot, woken, wakes, 
                               dead, moved, received, committed, dropped, 
                               panicked, stack, wp, ch, j, w, v, r, ok, k, 
                               held >>

x_deq(self) == /\ pc[self] = "x_deq"
               /\ recvq' = [c \in Chans |-> Without(recvq[c], self)]
               /\ sendq' = [c \in Chans |-> Without(sendq[c], self)]
               /\ r' = [r EXCEPT ![self] = done[self]]
               /\ pc' = [pc EXCEPT ![self] = "x_rel"]
               /\ UNCHANGED << lock, sched, thl, closed, buf, opi, done, starm, 
                               stok, stcl, slot, woken, wakes, dead, moved, 
                               received, committed, dropped, panicked, stack, 
                               wp, ch, j, w, v, ok, k, held >>

x_rel(self) == /\ pc[self] = "x_rel"
               /\ lock' = [c \in Chans |-> IF c \in held[self] THEN 0 ELSE lock[c]]
               /\ IF ~ok[self] /\ r[self] = 0
                     THEN /\ pc' = [pc EXCEPT ![self] = "fin"]
                     ELSE /\ pc' = [pc EXCEPT ![self] = "x_woke"]
               /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, opi, 
                               done, starm, stok, stcl, slot, woken, wakes, 
                               dead, moved, received, committed, dropped, 
                               panicked, stack, wp, ch, j, w, v, r, ok, k, 
                               held >>

x_woke(self) == /\ pc[self] = "x_woke"
                /\ k' = [k EXCEPT ![self] = starm[self]]
                /\ ch' = [ch EXCEPT ![self] = Op(self).arms[k'[self]].ch]
                /\ IF Op(self).arms[k'[self]].send
                      THEN /\ IF stcl[self] # 0
                                 THEN /\ panicked' = Append(panicked, Op(self).arms[k'[self]].val)
                                      /\ pc' = [pc EXCEPT ![self] = "fin"]
                                 ELSE /\ pc' = [pc EXCEPT ![self] = "x_sent"]
                                      /\ UNCHANGED panicked
                           /\ UNCHANGED received
                      ELSE /\ IF stok[self] = 1
                                 THEN /\ received' = Append(received, slot[self])
                                 ELSE /\ Assert(closed[ch'[self]], 
                                                "Failure of assertion at line 479, column 13.")
                                      /\ UNCHANGED received
                           /\ pc' = [pc EXCEPT ![self] = "x_next"]
                           /\ UNCHANGED panicked
                /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, 
                                opi, done, starm, stok, stcl, slot, woken, 
                                wakes, dead, moved, committed, dropped, stack, 
                                wp, j, w, v, r, ok, held >>

x_sent(self) == /\ pc[self] = "x_sent"
                /\ committed' = Append(committed, Op(self).arms[k[self]].val)
                /\ pc' = [pc EXCEPT ![self] = "x_next"]
                /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, 
                                opi, done, starm, stok, stcl, slot, woken, 
                                wakes, dead, moved, received, dropped, 
                                panicked, stack, wp, ch, j, w, v, r, ok, k, 
                                held >>

x_next(self) == /\ pc[self] = "x_next"
                /\ opi' = [opi EXCEPT ![self] = opi[self] + 1]
                /\ pc' = [pc EXCEPT ![self] = "next"]
                /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, 
                                done, starm, stok, stcl, slot, woken, wakes, 
                                dead, moved, received, committed, dropped, 
                                panicked, stack, wp, ch, j, w, v, r, ok, k, 
                                held >>

w_enter(self) == /\ pc[self] = "w_enter"
                 /\ IF Bug = "unlockfirst"
                       THEN /\ lock' = [c \in Chans |-> IF c \in held[self] THEN 0 ELSE lock[c]]
                       ELSE /\ TRUE
                            /\ lock' = lock
                 /\ pc' = [pc EXCEPT ![self] = "w_enter2"]
                 /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, opi, 
                                 done, starm, stok, stcl, slot, woken, wakes, 
                                 dead, moved, received, committed, dropped, 
                                 panicked, stack, wp, ch, j, w, v, r, ok, k, 
                                 held >>

w_enter2(self) == /\ pc[self] = "w_enter2"
                  /\ IF self \in Thread
                        THEN /\ thl[self] = 0
                             /\ thl' = [thl EXCEPT ![self] = self]
                             /\ sched' = sched
                        ELSE /\ sched = 0
                             /\ sched' = self
                             /\ thl' = thl
                  /\ pc' = [pc EXCEPT ![self] = "w_rel"]
                  /\ UNCHANGED << lock, closed, buf, recvq, sendq, opi, done, 
                                  starm, stok, stcl, slot, woken, wakes, dead, 
                                  moved, received, committed, dropped, 
                                  panicked, stack, wp, ch, j, w, v, r, ok, k, 
                                  held >>

w_rel(self) == /\ pc[self] = "w_rel"
               /\ lock' = [c \in Chans |-> IF c \in held[self] THEN 0 ELSE lock[c]]
               /\ IF self \in Thread
                     THEN /\ pc' = [pc EXCEPT ![self] = "w_th1"]
                     ELSE /\ pc' = [pc EXCEPT ![self] = "w_park"]
               /\ UNCHANGED << sched, thl, closed, buf, recvq, sendq, opi, 
                               done, starm, stok, stcl, slot, woken, wakes, 
                               dead, moved, received, committed, dropped, 
                               panicked, stack, wp, ch, j, w, v, r, ok, k, 
                               held >>

w_park(self) == /\ pc[self] = "w_park"
                /\ IF dead
                      THEN /\ ok' = [ok EXCEPT ![self] = FALSE]
                           /\ sched' = 0
                           /\ pc' = [pc EXCEPT ![self] = "w_ret"]
                           /\ woken' = woken
                      ELSE /\ woken' = [woken EXCEPT ![self] = FALSE]
                           /\ sched' = 0
                           /\ pc' = [pc EXCEPT ![self] = "w_sleep"]
                           /\ ok' = ok
                /\ UNCHANGED << lock, thl, closed, buf, recvq, sendq, opi, 
                                done, starm, stok, stcl, slot, wakes, dead, 
                                moved, received, committed, dropped, panicked, 
                                stack, wp, ch, j, w, v, r, k, held >>

w_sleep(self) == /\ pc[self] = "w_sleep"
                 /\ sched = 0 /\ (woken[self] \/ dead)
                 /\ ok' = [ok EXCEPT ![self] = woken[self]]
                 /\ pc' = [pc EXCEPT ![self] = "w_ret"]
                 /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, 
                                 opi, done, starm, stok, stcl, slot, woken, 
                                 wakes, dead, moved, received, committed, 
                                 dropped, panicked, stack, wp, ch, j, w, v, r, 
                                 k, held >>

w_th1(self) == /\ pc[self] = "w_th1"
               /\ thl' = [thl EXCEPT ![self] = 0]
               /\ pc' = [pc EXCEPT ![self] = "w_th2"]
               /\ UNCHANGED << lock, sched, closed, buf, recvq, sendq, opi, 
                               done, starm, stok, stcl, slot, woken, wakes, 
                               dead, moved, received, committed, dropped, 
                               panicked, stack, wp, ch, j, w, v, r, ok, k, 
                               held >>

w_th2(self) == /\ pc[self] = "w_th2"
               /\ thl[self] = 0 /\ woken[self]
               /\ thl' = [thl EXCEPT ![self] = self]
               /\ pc' = [pc EXCEPT ![self] = "w_th3"]
               /\ UNCHANGED << lock, sched, closed, buf, recvq, sendq, opi, 
                               done, starm, stok, stcl, slot, woken, wakes, 
                               dead, moved, received, committed, dropped, 
                               panicked, stack, wp, ch, j, w, v, r, ok, k, 
                               held >>

w_th3(self) == /\ pc[self] = "w_th3"
               /\ woken' = [woken EXCEPT ![self] = FALSE]
               /\ thl' = [thl EXCEPT ![self] = 0]
               /\ ok' = [ok EXCEPT ![self] = TRUE]
               /\ pc' = [pc EXCEPT ![self] = "w_ret"]
               /\ UNCHANGED << lock, sched, closed, buf, recvq, sendq, opi, 
                               done, starm, stok, stcl, slot, wakes, dead, 
                               moved, received, committed, dropped, panicked, 
                               stack, wp, ch, j, w, v, r, k, held >>

w_ret(self) == /\ pc[self] = "w_ret"
               /\ IF Op(self).k = "send"
                     THEN /\ pc' = [pc EXCEPT ![self] = "s_after"]
                     ELSE /\ IF Op(self).k = "recv"
                                THEN /\ pc' = [pc EXCEPT ![self] = "r_after"]
                                ELSE /\ pc' = [pc EXCEPT ![self] = "x_after"]
               /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, 
                               opi, done, starm, stok, stcl, slot, woken, 
                               wakes, dead, moved, received, committed, 
                               dropped, panicked, stack, wp, ch, j, w, v, r, 
                               ok, k, held >>

fin(self) == /\ pc[self] = "fin"
             /\ TRUE
             /\ pc' = [pc EXCEPT ![self] = "Done"]
             /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, opi, 
                             done, starm, stok, stcl, slot, woken, wakes, dead, 
                             moved, received, committed, dropped, panicked, 
                             stack, wp, ch, j, w, v, r, ok, k, held >>

P(self) == next(self) \/ nx_disp(self) \/ c_lock(self) \/ c_set(self)
              \/ c_recvs(self) \/ c_sends(self) \/ c_unlock(self)
              \/ s_lock(self) \/ s_try(self) \/ s_try2(self)
              \/ s_block(self) \/ s_after(self) \/ s_abandon(self)
              \/ s_ab2(self) \/ s_drop(self) \/ s_woke(self) \/ s_ok(self)
              \/ s_done(self) \/ r_lock(self) \/ r_try(self)
              \/ r_block(self) \/ r_after(self) \/ r_abandon(self)
              \/ r_ab2(self) \/ r_gone(self) \/ r_woke(self)
              \/ r_done(self) \/ x_l1(self) \/ x_la(self) \/ x_l2(self)
              \/ x_count(self) \/ x_run(self) \/ x_send2(self)
              \/ x_unlock(self) \/ x_enq(self) \/ x_after(self)
              \/ x_rl2(self) \/ x_deq(self) \/ x_rel(self) \/ x_woke(self)
              \/ x_sent(self) \/ x_next(self) \/ w_enter(self)
              \/ w_enter2(self) \/ w_rel(self) \/ w_park(self)
              \/ w_sleep(self) \/ w_th1(self) \/ w_th2(self) \/ w_th3(self)
              \/ w_ret(self) \/ fin(self)

sd == /\ pc[0] = "sd"
      /\ pc[Main] = "Done" /\ sched = 0
      /\ dead' = TRUE
      /\ pc' = [pc EXCEPT ![0] = "Done"]
      /\ UNCHANGED << lock, sched, thl, closed, buf, recvq, sendq, opi, done, 
                      starm, stok, stcl, slot, woken, wakes, moved, received, 
                      committed, dropped, panicked, stack, wp, ch, j, w, v, r, 
                      ok, k, held >>

Shutdown == sd

(* Allow infinite stuttering to prevent deadlock on termination. *)
Terminating == /\ \A self \in ProcSet: pc[self] = "Done"
               /\ UNCHANGED vars

Next == Shutdown
           \/ (\E self \in ProcSet: Wake(self))
           \/ (\E self \in Procs: P(self))
           \/ Terminating

Spec == Init /\ [][Next]_vars

Termination == <>(\A self \in ProcSet: pc[self] = "Done")

\* END TRANSLATION 

\* a state where nothing can step must be an acceptable end: every process
\* done, or blocked where it legitimately can be (a thread; a goroutine
\* before main returns: honk reports a deadlock then). A waiter claimed
\* but never woken, or a goroutine left blocked after the shutdown, is not.
NoBadStuck == (~ENABLED Next) => Acceptable
=============================================================================
