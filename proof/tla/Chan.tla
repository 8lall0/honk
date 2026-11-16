---------------------------- MODULE Chan ----------------------------
(* The channel protocol of Honk's runtime (check/irtext.hk: honk_chan_send,
   honk_try_send, honk_try_recv, honk_q_pop, honk_wake, honk_wake_g,
   honk_block1/honk_park, honk_select, honk_sel_locks), as TLC can check it.

   Each channel has its own lock; a waiter queued on a channel is woken by
   whoever holds that channel's lock. A select that waits queues one waiter
   per channel, all sharing one status record (st): the first waker sets
   st.done, and the others must skip it. Waiting takes the scheduler's lock
   before releasing the channels' (so no wake is lost), and a waker takes it
   to wake the waiter.

   The scenario: sender 1 sends 10 on channel "a", sender 2 sends 20 on "b",
   and process 3 selects over both, twice. Checked: a wait completes once
   (SingleWake), the values arrive once each (Delivered, at the end), no
   lock is held twice (by construction), and no deadlock (TLC's).

   AtomicClaim FALSE models honk_q_pop as written before 2026-11-16: it read
   st.done (live if 0) and honk_wake wrote it later, under the lock of one
   channel only, so two wakers on two channels could both claim a select.
   TRUE models the fix: the claim is one atomic step (a compare-and-swap).
   Cap is the channels' capacity (0 or 1). scripts/tla.sh checks the fix
   for both and that the old protocol is still caught.

   Not modeled yet: close, select send arms (a select whose ready-looking
   arm was claimed meanwhile looks again: found by examples/select_race,
   not by this model), the shutdown path (a wait abandoned at exit), and
   threads' own wait locks (abstracted as the scheduler's). *)
EXTENDS Naturals, Sequences, FiniteSets, TLC

CONSTANTS Cap, AtomicClaim

Chans == {"a", "b"}
Senders == {1, 2}
Sel == 3
Procs == Senders \union {Sel}
SendTo(p) == IF p = 1 THEN "a" ELSE "b"
Val(p) == p * 10

(* --algorithm Chan
variables
    lock = [c \in Chans |-> 0],     \* the channels' locks (0: free)
    sched = 0,                       \* the scheduler's lock
    buf = [c \in Chans |-> <<>>],    \* buffered values
    recvq = [c \in Chans |-> <<>>],  \* waiting receivers (process ids)
    sendq = [c \in Chans |-> <<>>],  \* waiting senders
    done = [p \in Procs |-> 0],      \* st.done of p's current wait
    slot = [p \in Procs |-> 0],      \* where a waiting receiver gets its value
    woken = [p \in Procs |-> FALSE], \* the wake flag (park/ready, th_wait)
    wakes = [p \in Procs |-> 0],     \* completions of p's current wait
    got = <<>>;                      \* what the select received, in order

define
    Live(q) == {q[i] : i \in {j \in 1..Len(q) : done[q[j]] = 0}}
    Remove(q, p) == SelectSeq(q, LAMBDA x : x # p)
    SingleWake == \A p \in Procs : wakes[p] <= 1
    Delivered == (\A p \in Procs : pc[p] = "Done") =>
                    {got[i] : i \in 1..Len(got)} = {10, 20} /\ Len(got) = 2
end define;

\* a sender: honk_chan_send
process Sender \in Senders
variables ch = SendTo(self), w = 0;
begin
s_lock:
    await lock[ch] = 0;
    lock[ch] := self;
s_try:
    \* honk_try_send: a waiting receiver first (honk_q_pop skips the done)
    if recvq[ch] # <<>> then
        w := Head(recvq[ch]);
        recvq[ch] := Tail(recvq[ch]);
        if AtomicClaim then
            \* the fix: claim it in one step
            if done[w] = 0 then
                done[w] := 1;
                goto s_hand;
            else
                goto s_try;
            end if;
        else
            goto s_check;
        end if;
    elsif Len(buf[ch]) < Cap then
        buf[ch] := Append(buf[ch], Val(self));
        goto s_unlock;
    else
        goto s_block;
    end if;
s_check:
    \* q_pop's test, apart from honk_wake's write below
    if done[w] # 0 then
        goto s_try;
    end if;
s_hand:
    \* the value into the receiver's slot, then honk_wake
    slot[w] := Val(self);
    done[w] := 1;
    wakes[w] := wakes[w] + 1;
s_wake:
    \* honk_wake_g: through the scheduler's lock
    await sched = 0;
    woken[w] := TRUE;
s_unlock:
    lock[ch] := 0;
    goto s_end;
s_block:
    \* queue, then honk_block1: the scheduler's lock before the channel's
    \* is released, then park until woken
    done[self] := 0;
    wakes[self] := 0;
    sendq[ch] := Append(sendq[ch], self);
s_park1:
    await sched = 0;
    sched := self;
s_park2:
    lock[ch] := 0;
s_park3:
    sched := 0;
s_wait:
    await woken[self];
    woken[self] := FALSE;
s_end:
    skip;
end process;

\* the select over "a" and "b", twice: honk_select
process Selector = Sel
variables n = 0, pick = "", w = 0;
begin
r_start:
    if n = 2 then
        goto r_end;
    end if;
r_lock1:
    \* honk_sel_locks: in address order ("a" before "b")
    await lock["a"] = 0;
    lock["a"] := Sel;
r_lock2:
    await lock["b"] = 0;
    lock["b"] := Sel;
r_scan:
    \* honk_arm_ready; a random ready arm
    if \E x \in Chans : Len(buf[x]) > 0 \/ Live(sendq[x]) # {} then
        with x \in {y \in Chans : Len(buf[y]) > 0 \/ Live(sendq[y]) # {}} do
            pick := x;
        end with;
        goto r_take;
    else
        goto r_enq;
    end if;
r_take:
    \* honk_try_recv (a sender's waiter is in one queue only: no race)
    if Len(buf[pick]) > 0 then
        got := Append(got, Head(buf[pick]));
        buf[pick] := Tail(buf[pick]);
        goto r_refill;
    else
        goto r_direct;
    end if;
r_refill:
    \* a waiting sender's value takes the freed place
    if Live(sendq[pick]) # {} then
        with s \in Live(sendq[pick]) do
            w := s;
        end with;
        sendq[pick] := Remove(sendq[pick], w);
        buf[pick] := Append(buf[pick], Val(w));
        done[w] := 1;
        wakes[w] := wakes[w] + 1;
        goto r_wakes;
    else
        goto r_unlock;
    end if;
r_direct:
    with s \in Live(sendq[pick]) do
        w := s;
    end with;
    sendq[pick] := Remove(sendq[pick], w);
    got := Append(got, Val(w));
    done[w] := 1;
    wakes[w] := wakes[w] + 1;
r_wakes:
    await sched = 0;
    woken[w] := TRUE;
r_unlock:
    lock := [lock EXCEPT !["a"] = 0, !["b"] = 0];
    n := n + 1;
    goto r_start;
r_enq:
    \* a waiter on each channel, sharing st
    done[Sel] := 0;
    wakes[Sel] := 0;
    recvq := [recvq EXCEPT !["a"] = Append(@, Sel), !["b"] = Append(@, Sel)];
r_park1:
    await sched = 0;
    sched := Sel;
r_park2:
    lock := [lock EXCEPT !["a"] = 0, !["b"] = 0];
r_park3:
    sched := 0;
r_wait:
    await woken[Sel];
    woken[Sel] := FALSE;
r_relock1:
    await lock["a"] = 0;
    lock["a"] := Sel;
r_relock2:
    await lock["b"] = 0;
    lock["b"] := Sel;
r_deq:
    \* leave every queue, take what the waker left
    recvq := [recvq EXCEPT !["a"] = Remove(@, Sel), !["b"] = Remove(@, Sel)];
    got := Append(got, slot[Sel]);
    goto r_unlock;
r_end:
    skip;
end process;
end algorithm; *)
\* BEGIN TRANSLATION
\* Process variable w of process Sender at line 57 col 30 changed to w_
VARIABLES pc, lock, sched, buf, recvq, sendq, done, slot, woken, wakes, got

(* define statement *)
Live(q) == {q[i] : i \in {j \in 1..Len(q) : done[q[j]] = 0}}
Remove(q, p) == SelectSeq(q, LAMBDA x : x # p)
SingleWake == \A p \in Procs : wakes[p] <= 1
Delivered == (\A p \in Procs : pc[p] = "Done") =>
                {got[i] : i \in 1..Len(got)} = {10, 20} /\ Len(got) = 2

VARIABLES ch, w_, n, pick, w

vars == << pc, lock, sched, buf, recvq, sendq, done, slot, woken, wakes, got, 
           ch, w_, n, pick, w >>

ProcSet == (Senders) \cup {Sel}

Init == (* Global variables *)
        /\ lock = [c \in Chans |-> 0]
        /\ sched = 0
        /\ buf = [c \in Chans |-> <<>>]
        /\ recvq = [c \in Chans |-> <<>>]
        /\ sendq = [c \in Chans |-> <<>>]
        /\ done = [p \in Procs |-> 0]
        /\ slot = [p \in Procs |-> 0]
        /\ woken = [p \in Procs |-> FALSE]
        /\ wakes = [p \in Procs |-> 0]
        /\ got = <<>>
        (* Process Sender *)
        /\ ch = [self \in Senders |-> SendTo(self)]
        /\ w_ = [self \in Senders |-> 0]
        (* Process Selector *)
        /\ n = 0
        /\ pick = ""
        /\ w = 0
        /\ pc = [self \in ProcSet |-> CASE self \in Senders -> "s_lock"
                                        [] self = Sel -> "r_start"]

s_lock(self) == /\ pc[self] = "s_lock"
                /\ lock[ch[self]] = 0
                /\ lock' = [lock EXCEPT ![ch[self]] = self]
                /\ pc' = [pc EXCEPT ![self] = "s_try"]
                /\ UNCHANGED << sched, buf, recvq, sendq, done, slot, woken, 
                                wakes, got, ch, w_, n, pick, w >>

s_try(self) == /\ pc[self] = "s_try"
               /\ IF recvq[ch[self]] # <<>>
                     THEN /\ w_' = [w_ EXCEPT ![self] = Head(recvq[ch[self]])]
                          /\ recvq' = [recvq EXCEPT ![ch[self]] = Tail(recvq[ch[self]])]
                          /\ IF AtomicClaim
                                THEN /\ IF done[w_'[self]] = 0
                                           THEN /\ done' = [done EXCEPT ![w_'[self]] = 1]
                                                /\ pc' = [pc EXCEPT ![self] = "s_hand"]
                                           ELSE /\ pc' = [pc EXCEPT ![self] = "s_try"]
                                                /\ done' = done
                                ELSE /\ pc' = [pc EXCEPT ![self] = "s_check"]
                                     /\ done' = done
                          /\ buf' = buf
                     ELSE /\ IF Len(buf[ch[self]]) < Cap
                                THEN /\ buf' = [buf EXCEPT ![ch[self]] = Append(buf[ch[self]], Val(self))]
                                     /\ pc' = [pc EXCEPT ![self] = "s_unlock"]
                                ELSE /\ pc' = [pc EXCEPT ![self] = "s_block"]
                                     /\ buf' = buf
                          /\ UNCHANGED << recvq, done, w_ >>
               /\ UNCHANGED << lock, sched, sendq, slot, woken, wakes, got, ch, 
                               n, pick, w >>

s_check(self) == /\ pc[self] = "s_check"
                 /\ IF done[w_[self]] # 0
                       THEN /\ pc' = [pc EXCEPT ![self] = "s_try"]
                       ELSE /\ pc' = [pc EXCEPT ![self] = "s_hand"]
                 /\ UNCHANGED << lock, sched, buf, recvq, sendq, done, slot, 
                                 woken, wakes, got, ch, w_, n, pick, w >>

s_hand(self) == /\ pc[self] = "s_hand"
                /\ slot' = [slot EXCEPT ![w_[self]] = Val(self)]
                /\ done' = [done EXCEPT ![w_[self]] = 1]
                /\ wakes' = [wakes EXCEPT ![w_[self]] = wakes[w_[self]] + 1]
                /\ pc' = [pc EXCEPT ![self] = "s_wake"]
                /\ UNCHANGED << lock, sched, buf, recvq, sendq, woken, got, ch, 
                                w_, n, pick, w >>

s_wake(self) == /\ pc[self] = "s_wake"
                /\ sched = 0
                /\ woken' = [woken EXCEPT ![w_[self]] = TRUE]
                /\ pc' = [pc EXCEPT ![self] = "s_unlock"]
                /\ UNCHANGED << lock, sched, buf, recvq, sendq, done, slot, 
                                wakes, got, ch, w_, n, pick, w >>

s_unlock(self) == /\ pc[self] = "s_unlock"
                  /\ lock' = [lock EXCEPT ![ch[self]] = 0]
                  /\ pc' = [pc EXCEPT ![self] = "s_end"]
                  /\ UNCHANGED << sched, buf, recvq, sendq, done, slot, woken, 
                                  wakes, got, ch, w_, n, pick, w >>

s_block(self) == /\ pc[self] = "s_block"
                 /\ done' = [done EXCEPT ![self] = 0]
                 /\ wakes' = [wakes EXCEPT ![self] = 0]
                 /\ sendq' = [sendq EXCEPT ![ch[self]] = Append(sendq[ch[self]], self)]
                 /\ pc' = [pc EXCEPT ![self] = "s_park1"]
                 /\ UNCHANGED << lock, sched, buf, recvq, slot, woken, got, ch, 
                                 w_, n, pick, w >>

s_park1(self) == /\ pc[self] = "s_park1"
                 /\ sched = 0
                 /\ sched' = self
                 /\ pc' = [pc EXCEPT ![self] = "s_park2"]
                 /\ UNCHANGED << lock, buf, recvq, sendq, done, slot, woken, 
                                 wakes, got, ch, w_, n, pick, w >>

s_park2(self) == /\ pc[self] = "s_park2"
                 /\ lock' = [lock EXCEPT ![ch[self]] = 0]
                 /\ pc' = [pc EXCEPT ![self] = "s_park3"]
                 /\ UNCHANGED << sched, buf, recvq, sendq, done, slot, woken, 
                                 wakes, got, ch, w_, n, pick, w >>

s_park3(self) == /\ pc[self] = "s_park3"
                 /\ sched' = 0
                 /\ pc' = [pc EXCEPT ![self] = "s_wait"]
                 /\ UNCHANGED << lock, buf, recvq, sendq, done, slot, woken, 
                                 wakes, got, ch, w_, n, pick, w >>

s_wait(self) == /\ pc[self] = "s_wait"
                /\ woken[self]
                /\ woken' = [woken EXCEPT ![self] = FALSE]
                /\ pc' = [pc EXCEPT ![self] = "s_end"]
                /\ UNCHANGED << lock, sched, buf, recvq, sendq, done, slot, 
                                wakes, got, ch, w_, n, pick, w >>

s_end(self) == /\ pc[self] = "s_end"
               /\ TRUE
               /\ pc' = [pc EXCEPT ![self] = "Done"]
               /\ UNCHANGED << lock, sched, buf, recvq, sendq, done, slot, 
                               woken, wakes, got, ch, w_, n, pick, w >>

Sender(self) == s_lock(self) \/ s_try(self) \/ s_check(self)
                   \/ s_hand(self) \/ s_wake(self) \/ s_unlock(self)
                   \/ s_block(self) \/ s_park1(self) \/ s_park2(self)
                   \/ s_park3(self) \/ s_wait(self) \/ s_end(self)

r_start == /\ pc[Sel] = "r_start"
           /\ IF n = 2
                 THEN /\ pc' = [pc EXCEPT ![Sel] = "r_end"]
                 ELSE /\ pc' = [pc EXCEPT ![Sel] = "r_lock1"]
           /\ UNCHANGED << lock, sched, buf, recvq, sendq, done, slot, woken, 
                           wakes, got, ch, w_, n, pick, w >>

r_lock1 == /\ pc[Sel] = "r_lock1"
           /\ lock["a"] = 0
           /\ lock' = [lock EXCEPT !["a"] = Sel]
           /\ pc' = [pc EXCEPT ![Sel] = "r_lock2"]
           /\ UNCHANGED << sched, buf, recvq, sendq, done, slot, woken, wakes, 
                           got, ch, w_, n, pick, w >>

r_lock2 == /\ pc[Sel] = "r_lock2"
           /\ lock["b"] = 0
           /\ lock' = [lock EXCEPT !["b"] = Sel]
           /\ pc' = [pc EXCEPT ![Sel] = "r_scan"]
           /\ UNCHANGED << sched, buf, recvq, sendq, done, slot, woken, wakes, 
                           got, ch, w_, n, pick, w >>

r_scan == /\ pc[Sel] = "r_scan"
          /\ IF \E x \in Chans : Len(buf[x]) > 0 \/ Live(sendq[x]) # {}
                THEN /\ \E x \in {y \in Chans : Len(buf[y]) > 0 \/ Live(sendq[y]) # {}}:
                          pick' = x
                     /\ pc' = [pc EXCEPT ![Sel] = "r_take"]
                ELSE /\ pc' = [pc EXCEPT ![Sel] = "r_enq"]
                     /\ pick' = pick
          /\ UNCHANGED << lock, sched, buf, recvq, sendq, done, slot, woken, 
                          wakes, got, ch, w_, n, w >>

r_take == /\ pc[Sel] = "r_take"
          /\ IF Len(buf[pick]) > 0
                THEN /\ got' = Append(got, Head(buf[pick]))
                     /\ buf' = [buf EXCEPT ![pick] = Tail(buf[pick])]
                     /\ pc' = [pc EXCEPT ![Sel] = "r_refill"]
                ELSE /\ pc' = [pc EXCEPT ![Sel] = "r_direct"]
                     /\ UNCHANGED << buf, got >>
          /\ UNCHANGED << lock, sched, recvq, sendq, done, slot, woken, wakes, 
                          ch, w_, n, pick, w >>

r_refill == /\ pc[Sel] = "r_refill"
            /\ IF Live(sendq[pick]) # {}
                  THEN /\ \E s \in Live(sendq[pick]):
                            w' = s
                       /\ sendq' = [sendq EXCEPT ![pick] = Remove(sendq[pick], w')]
                       /\ buf' = [buf EXCEPT ![pick] = Append(buf[pick], Val(w'))]
                       /\ done' = [done EXCEPT ![w'] = 1]
                       /\ wakes' = [wakes EXCEPT ![w'] = wakes[w'] + 1]
                       /\ pc' = [pc EXCEPT ![Sel] = "r_wakes"]
                  ELSE /\ pc' = [pc EXCEPT ![Sel] = "r_unlock"]
                       /\ UNCHANGED << buf, sendq, done, wakes, w >>
            /\ UNCHANGED << lock, sched, recvq, slot, woken, got, ch, w_, n, 
                            pick >>

r_direct == /\ pc[Sel] = "r_direct"
            /\ \E s \in Live(sendq[pick]):
                 w' = s
            /\ sendq' = [sendq EXCEPT ![pick] = Remove(sendq[pick], w')]
            /\ got' = Append(got, Val(w'))
            /\ done' = [done EXCEPT ![w'] = 1]
            /\ wakes' = [wakes EXCEPT ![w'] = wakes[w'] + 1]
            /\ pc' = [pc EXCEPT ![Sel] = "r_wakes"]
            /\ UNCHANGED << lock, sched, buf, recvq, slot, woken, ch, w_, n, 
                            pick >>

r_wakes == /\ pc[Sel] = "r_wakes"
           /\ sched = 0
           /\ woken' = [woken EXCEPT ![w] = TRUE]
           /\ pc' = [pc EXCEPT ![Sel] = "r_unlock"]
           /\ UNCHANGED << lock, sched, buf, recvq, sendq, done, slot, wakes, 
                           got, ch, w_, n, pick, w >>

r_unlock == /\ pc[Sel] = "r_unlock"
            /\ lock' = [lock EXCEPT !["a"] = 0, !["b"] = 0]
            /\ n' = n + 1
            /\ pc' = [pc EXCEPT ![Sel] = "r_start"]
            /\ UNCHANGED << sched, buf, recvq, sendq, done, slot, woken, wakes, 
                            got, ch, w_, pick, w >>

r_enq == /\ pc[Sel] = "r_enq"
         /\ done' = [done EXCEPT ![Sel] = 0]
         /\ wakes' = [wakes EXCEPT ![Sel] = 0]
         /\ recvq' = [recvq EXCEPT !["a"] = Append(@, Sel), !["b"] = Append(@, Sel)]
         /\ pc' = [pc EXCEPT ![Sel] = "r_park1"]
         /\ UNCHANGED << lock, sched, buf, sendq, slot, woken, got, ch, w_, n, 
                         pick, w >>

r_park1 == /\ pc[Sel] = "r_park1"
           /\ sched = 0
           /\ sched' = Sel
           /\ pc' = [pc EXCEPT ![Sel] = "r_park2"]
           /\ UNCHANGED << lock, buf, recvq, sendq, done, slot, woken, wakes, 
                           got, ch, w_, n, pick, w >>

r_park2 == /\ pc[Sel] = "r_park2"
           /\ lock' = [lock EXCEPT !["a"] = 0, !["b"] = 0]
           /\ pc' = [pc EXCEPT ![Sel] = "r_park3"]
           /\ UNCHANGED << sched, buf, recvq, sendq, done, slot, woken, wakes, 
                           got, ch, w_, n, pick, w >>

r_park3 == /\ pc[Sel] = "r_park3"
           /\ sched' = 0
           /\ pc' = [pc EXCEPT ![Sel] = "r_wait"]
           /\ UNCHANGED << lock, buf, recvq, sendq, done, slot, woken, wakes, 
                           got, ch, w_, n, pick, w >>

r_wait == /\ pc[Sel] = "r_wait"
          /\ woken[Sel]
          /\ woken' = [woken EXCEPT ![Sel] = FALSE]
          /\ pc' = [pc EXCEPT ![Sel] = "r_relock1"]
          /\ UNCHANGED << lock, sched, buf, recvq, sendq, done, slot, wakes, 
                          got, ch, w_, n, pick, w >>

r_relock1 == /\ pc[Sel] = "r_relock1"
             /\ lock["a"] = 0
             /\ lock' = [lock EXCEPT !["a"] = Sel]
             /\ pc' = [pc EXCEPT ![Sel] = "r_relock2"]
             /\ UNCHANGED << sched, buf, recvq, sendq, done, slot, woken, 
                             wakes, got, ch, w_, n, pick, w >>

r_relock2 == /\ pc[Sel] = "r_relock2"
             /\ lock["b"] = 0
             /\ lock' = [lock EXCEPT !["b"] = Sel]
             /\ pc' = [pc EXCEPT ![Sel] = "r_deq"]
             /\ UNCHANGED << sched, buf, recvq, sendq, done, slot, woken, 
                             wakes, got, ch, w_, n, pick, w >>

r_deq == /\ pc[Sel] = "r_deq"
         /\ recvq' = [recvq EXCEPT !["a"] = Remove(@, Sel), !["b"] = Remove(@, Sel)]
         /\ got' = Append(got, slot[Sel])
         /\ pc' = [pc EXCEPT ![Sel] = "r_unlock"]
         /\ UNCHANGED << lock, sched, buf, sendq, done, slot, woken, wakes, ch, 
                         w_, n, pick, w >>

r_end == /\ pc[Sel] = "r_end"
         /\ TRUE
         /\ pc' = [pc EXCEPT ![Sel] = "Done"]
         /\ UNCHANGED << lock, sched, buf, recvq, sendq, done, slot, woken, 
                         wakes, got, ch, w_, n, pick, w >>

Selector == r_start \/ r_lock1 \/ r_lock2 \/ r_scan \/ r_take \/ r_refill
               \/ r_direct \/ r_wakes \/ r_unlock \/ r_enq \/ r_park1
               \/ r_park2 \/ r_park3 \/ r_wait \/ r_relock1 \/ r_relock2
               \/ r_deq \/ r_end

(* Allow infinite stuttering to prevent deadlock on termination. *)
Terminating == /\ \A self \in ProcSet: pc[self] = "Done"
               /\ UNCHANGED vars

Next == Selector
           \/ (\E self \in Senders: Sender(self))
           \/ Terminating

Spec == Init /\ [][Next]_vars

Termination == <>(\A self \in ProcSet: pc[self] = "Done")

\* END TRANSLATION
=============================================================================
