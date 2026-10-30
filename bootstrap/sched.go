package main

import (
	"errors"
	"fmt"
	"math/rand"
	"sort"
	"sync"
	"sync/atomic"
	"time"
)

// Each Honk goroutine runs on its own Go goroutine, so the Go runtime
// multiplexes them onto all processors and preempts long-running ones.
// Goroutines share no memory except channels: all channel state is guarded
// by Sched.mu, which also counts blocked goroutines so that a deadlock (every
// live goroutine blocked on a channel) is detected.
//
// When the program ends (main returns or a goroutine panics), the other
// goroutines are stopped: each panics with errStopped at its next loop
// iteration, call or channel wait, and unwinds, dropping what it owns.

type G struct {
	id      int
	name    string // the function the goroutine runs
	wake    chan struct{}
	started time.Time
	rng     *rand.Rand // select choices; used only by this goroutine

	// runSince is when g last started running (Sched.clock), 0 while blocked.
	runSince atomic.Int64
	warned   atomic.Bool // a long-run warning was printed for this stretch
	inNative atomic.Bool // inside a native call (it may block in I/O)
	exited   atomic.Bool // its Go goroutine has returned
	pool     *threadPool // the pool whose threads run it
	slot     bool        // holds one of pool's threads (used only by g)

	// guarded by Sched.mu
	blockedOn string
	blockedAt Pos
	abandoned bool // stopped while waiting: its waiters are dead
}

// threadPool is a thread.Pool: a number of threads that run goroutines.
// A goroutine holds one of its pool's threads while it runs and gives it
// back while it waits (channel, native call, sleep), so a pool of n threads
// never runs more than n goroutines at once. (The interpreter bounds the
// parallelism; a compiled backend gives each pool its own OS threads.)
type threadPool struct {
	mu      sync.Mutex
	limit   int
	running int
	waiters []chan struct{}
}

func newThreadPool(n int) *threadPool { return &threadPool{limit: n} }

func (p *threadPool) size() int {
	p.mu.Lock()
	defer p.mu.Unlock()
	return p.limit
}

// grant hands free threads to waiting goroutines. Needs p.mu.
func (p *threadPool) grant() {
	for p.running < p.limit && len(p.waiters) > 0 {
		ch := p.waiters[0]
		p.waiters = p.waiters[1:]
		p.running++
		ch <- struct{}{}
	}
}

func (p *threadPool) resize(n int) {
	p.mu.Lock()
	p.limit = n
	p.grant()
	p.mu.Unlock()
}

// acquire waits for a thread of g's pool. Once the program has ended the
// limits no longer apply, so stopped goroutines can unwind.
func (s *Sched) acquire(g *G) {
	p := g.pool
	if g.slot || s.dead.Load() {
		return
	}
	p.mu.Lock()
	if p.running < p.limit {
		p.running++
		p.mu.Unlock()
		g.slot = true
		return
	}
	ch := make(chan struct{}, 1)
	p.waiters = append(p.waiters, ch)
	p.mu.Unlock()
	since := g.runSince.Swap(0) // waiting for a thread is not running
	select {
	case <-ch:
		g.slot = true
	case <-s.kill:
		p.mu.Lock()
		for i, w := range p.waiters {
			if w == ch {
				p.waiters = append(p.waiters[:i], p.waiters[i+1:]...)
				break
			}
		}
		p.mu.Unlock()
		select {
		case <-ch: // granted just before the end
			g.slot = true
		default:
		}
	}
	if since != 0 {
		g.runSince.Store(s.clock())
	}
}

// release gives g's thread back to its pool.
func (s *Sched) release(g *G) {
	if !g.slot {
		return
	}
	g.slot = false
	p := g.pool
	p.mu.Lock()
	p.running--
	p.grant()
	p.mu.Unlock()
}

// errStopped is the panic that unwinds a goroutine stopped at the end of
// the program.
var errStopped = errors.New("goroutine stopped")

func (g *G) label() string { return fmt.Sprintf("goroutine %d (%s)", g.id, g.name) }

type Sched struct {
	mu      sync.Mutex
	gs      map[int]*G // started and not finished
	all     []*G       // every goroutine started
	blocked int        // goroutines in gs waiting to be readied
	nextID  int

	dead    atomic.Bool // the program has ended; running goroutines exit
	noDrops atomic.Bool // os.Exit: stopped goroutines do not unwind
	over    atomic.Bool // stop has returned: stragglers must not run Honk code
	kill    chan struct{}
	wg      sync.WaitGroup
	result  chan error
	epoch   time.Time // origin of clock
}

// clock is the monotonic time since the scheduler started, never 0. Unlike
// wall-clock time it does not jump when the system clock is changed.
func (s *Sched) clock() int64 { return int64(time.Since(s.epoch)) + 1 }

func newSched() *Sched {
	return &Sched{gs: map[int]*G{}, kill: make(chan struct{}), result: make(chan error, 1), epoch: time.Now()}
}

func (s *Sched) newG(name string) *G {
	s.mu.Lock()
	defer s.mu.Unlock()
	s.nextID++
	return &G{id: s.nextID, name: name, wake: make(chan struct{}, 1), rng: rand.New(rand.NewSource(int64(s.nextID)))}
}

// report ends the program with err (nil for a normal exit). Only the first
// report counts.
func (s *Sched) report(err error) {
	select {
	case s.result <- err:
	default:
	}
}

// start launches body as a new running goroutine.
func (s *Sched) start(g *G, body func()) {
	s.mu.Lock()
	s.gs[g.id] = g
	s.all = append(s.all, g)
	s.mu.Unlock()
	g.started = time.Now()
	g.runSince.Store(s.clock())
	s.wg.Add(1)
	go func() {
		defer s.wg.Done()
		defer g.exited.Store(true)
		defer s.release(g)
		s.acquire(g)
		body()
	}()
}

// stop ends the program: blocked goroutines stop at once, running ones at
// their next loop iteration or call. It returns when all have unwound,
// except goroutines blocked inside a native call (reading stdin, say):
// those cannot be interrupted, so they are abandoned, as Go abandons its
// goroutines at exit, and never run Honk code again.
func (s *Sched) stop() {
	s.dead.Store(true)
	close(s.kill)
	done := make(chan struct{})
	go func() {
		s.wg.Wait()
		close(done)
	}()
	t := time.NewTicker(5 * time.Millisecond)
	defer t.Stop()
	for {
		select {
		case <-done:
			s.over.Store(true)
			return
		case <-t.C:
			if s.onlyNativeLeft() {
				s.over.Store(true)
				return
			}
		}
	}
}

// onlyNativeLeft reports whether every goroutine still running is inside
// a native call.
func (s *Sched) onlyNativeLeft() bool {
	s.mu.Lock()
	defer s.mu.Unlock()
	for _, g := range s.all {
		if !g.exited.Load() && !g.inNative.Load() {
			return false
		}
	}
	return true
}

// alive stops the calling goroutine if the program has ended.
func (in *Interp) alive() {
	if !in.stopping && in.rt.sched.dead.Load() {
		panic(errStopped)
	}
}

// ready marks a blocked goroutine runnable again. Needs s.mu.
func (s *Sched) ready(g *G) {
	s.blocked--
	g.blockedOn = ""
	g.wake <- struct{}{}
}

// park blocks the current goroutine until someone readies it. It is called
// with s.mu held and releases it. It reports false when the program ended
// first: the wait is abandoned and the caller still owns what it was
// sending, which it drops before panicking with errStopped.
func (in *Interp) park(pos Pos, what string) bool {
	s, g := in.rt.sched, in.g
	if in.stopping || s.dead.Load() {
		g.abandoned = true
		s.mu.Unlock()
		in.stopping = true // the caller's drops must run, not stop again
		return false
	}
	g.blockedOn, g.blockedAt = what, pos
	g.runSince.Store(0)
	s.blocked++
	if s.blocked == len(s.gs) {
		gs := s.dump()
		s.mu.Unlock()
		in.failAll(pos, gs, "all goroutines are asleep - deadlock!")
	}
	s.mu.Unlock()
	s.release(g) // a waiting goroutine leaves its thread to others
	select {
	case <-g.wake:
	case <-s.kill:
		s.mu.Lock()
		select {
		case <-g.wake: // readied just before the end: the operation completed
		default:
			g.abandoned = true
			s.mu.Unlock()
			in.stopping = true
			return false
		}
		s.mu.Unlock()
	}
	s.acquire(g)
	g.warned.Store(false)
	g.runSince.Store(s.clock())
	return true
}

// finish is called when goroutine g's body returns.
func (s *Sched) finish(g *G) {
	s.mu.Lock()
	delete(s.gs, g.id)
	deadlock := len(s.gs) > 0 && s.blocked == len(s.gs)
	var gs []string
	if deadlock {
		gs = s.dump()
	}
	s.mu.Unlock()
	if deadlock {
		s.report(&RuntimeError{Msg: "all goroutines are asleep - deadlock!", Stack: []string{g.label()}, Goroutines: gs})
	}
}

// dump describes every live goroutine, by id. Needs s.mu.
func (s *Sched) dump() []string {
	gs := make([]*G, 0, len(s.gs))
	for _, g := range s.gs {
		gs = append(gs, g)
	}
	sort.Slice(gs, func(i, j int) bool { return gs[i].id < gs[j].id })
	var out []string
	for _, g := range gs {
		if g.blockedOn != "" {
			out = append(out, fmt.Sprintf("%s: blocked in %s at %s", g.label(), g.blockedOn, g.blockedAt))
		} else {
			out = append(out, g.label()+": running")
		}
	}
	return out
}

// watch prints a warning on eout for each goroutine that has been running
// for longer than limit without blocking on a channel. The returned
// function stops the watchdog.
func (rt *Runtime) watch(limit time.Duration) func() {
	if limit <= 0 {
		return func() {}
	}
	s := rt.sched
	tick := limit / 4
	if tick < time.Millisecond {
		tick = time.Millisecond
	}
	if tick > time.Second {
		tick = time.Second
	}
	done := make(chan struct{})
	stopped := make(chan struct{})
	go func() {
		defer close(stopped)
		t := time.NewTicker(tick)
		defer t.Stop()
		for {
			select {
			case <-done:
				return
			case <-t.C:
				var msgs []string
				now := s.clock()
				s.mu.Lock()
				for _, g := range s.gs {
					since := g.runSince.Load()
					if since == 0 || now-since < int64(limit) || g.warned.Swap(true) {
						continue
					}
					msgs = append(msgs, fmt.Sprintf("honk: %s has been running for %s without blocking (alive for %s)",
						g.label(), time.Duration(now-since).Round(time.Millisecond), time.Since(g.started).Round(time.Millisecond)))
				}
				s.mu.Unlock()
				sort.Strings(msgs)
				for _, m := range msgs {
					rt.writeLine(rt.eout, m)
				}
			}
		}
	}()
	return func() {
		close(done)
		<-stopped
	}
}

// ---------- channels ----------

// ChanVal is a channel. Handles are copy values: refs counts the live
// copies, and when the last one is dropped the values still buffered are
// dropped too.
type ChanVal struct {
	cap  int
	elem Type
	refs atomic.Int64

	// guarded by Sched.mu
	buf    []Value
	closed bool
	recvq  []*waiter
	sendq  []*waiter
}

func newChan(cap int, elem Type, refs int64) *ChanVal {
	ch := &ChanVal{cap: cap, elem: elem}
	ch.refs.Store(refs)
	return ch
}

// release drops one handle; the last one drops the buffered values. No other
// goroutine can reach the channel then, so no lock is needed.
func (in *Interp) release(ch *ChanVal, pos Pos) {
	if ch.refs.Add(-1) != 0 {
		return
	}
	buf := ch.buf
	ch.buf = nil
	for _, v := range buf {
		in.dropValue(v, pos)
	}
}

type selState struct {
	done   bool
	arm    int
	val    Value
	ok     bool
	closed bool // a send arm fired because the channel was closed
}

type waiter struct {
	g      *G
	val    Value // value to send, or value received
	ok     bool
	closed bool // a sender was woken by close
	sel    *selState
	arm    int
}

func (w *waiter) live() bool { return (w.sel == nil || !w.sel.done) && !w.g.abandoned }

func popLive(q *[]*waiter) *waiter {
	for len(*q) > 0 {
		w := (*q)[0]
		*q = (*q)[1:]
		if w.live() {
			return w
		}
	}
	return nil
}

func hasLive(q []*waiter) bool {
	for _, w := range q {
		if w.live() {
			return true
		}
	}
	return false
}

// The methods below that take no lock themselves need Sched.mu held.

func (ch *ChanVal) canRecv() bool { return len(ch.buf) > 0 || hasLive(ch.sendq) || ch.closed }
func (ch *ChanVal) canSend() bool { return ch.closed || hasLive(ch.recvq) || len(ch.buf) < ch.cap }

// trySend sends v on an open channel without blocking, reporting whether
// it could.
func (s *Sched) trySend(ch *ChanVal, v Value) bool {
	if w := popLive(&ch.recvq); w != nil {
		s.deliver(w, v, true)
		return true
	}
	if len(ch.buf) < ch.cap {
		ch.buf = append(ch.buf, v)
		return true
	}
	return false
}

func (in *Interp) chanSend(ch *ChanVal, v Value, pos Pos) {
	s := in.rt.sched
	s.mu.Lock()
	if ch.closed {
		s.mu.Unlock()
		in.fail(pos, "send on closed channel")
	}
	if s.trySend(ch, v) {
		s.mu.Unlock()
		return
	}
	w := &waiter{g: in.g, val: v}
	ch.sendq = append(ch.sendq, w)
	if !in.park(pos, "send") {
		in.dropValue(v, pos)
		panic(errStopped)
	}
	if w.closed {
		in.fail(pos, "send on closed channel")
	}
}

// deliver hands v to a waiting receiver and readies it.
func (s *Sched) deliver(w *waiter, v Value, ok bool) {
	if w.sel != nil {
		w.sel.done, w.sel.arm, w.sel.val, w.sel.ok = true, w.arm, v, ok
	} else {
		w.val, w.ok = v, ok
	}
	s.ready(w.g)
}

// takeFromSender completes a waiting sender's send and readies it.
func (s *Sched) takeFromSender(w *waiter) Value {
	v := w.val
	if w.sel != nil {
		w.sel.done, w.sel.arm = true, w.arm
	}
	s.ready(w.g)
	return v
}

// tryRecv receives without blocking; ready reports whether it could.
func (in *Interp) tryRecv(ch *ChanVal) (v Value, ok, ready bool) {
	s := in.rt.sched
	if len(ch.buf) > 0 {
		v = ch.buf[0]
		ch.buf = ch.buf[1:]
		if w := popLive(&ch.sendq); w != nil {
			ch.buf = append(ch.buf, s.takeFromSender(w))
		}
		return v, true, true
	}
	if w := popLive(&ch.sendq); w != nil {
		return s.takeFromSender(w), true, true
	}
	if ch.closed {
		return in.zeroOf(ch.elem), false, true
	}
	return nil, false, false
}

func (in *Interp) chanRecv(ch *ChanVal, pos Pos) (Value, bool) {
	s := in.rt.sched
	s.mu.Lock()
	if v, ok, ready := in.tryRecv(ch); ready {
		s.mu.Unlock()
		return v, ok
	}
	w := &waiter{g: in.g}
	ch.recvq = append(ch.recvq, w)
	if !in.park(pos, "recv") {
		panic(errStopped)
	}
	return w.val, w.ok
}

func (in *Interp) chanClose(ch *ChanVal, pos Pos) {
	s := in.rt.sched
	s.mu.Lock()
	if ch.closed {
		s.mu.Unlock()
		in.fail(pos, "close of closed channel")
	}
	ch.closed = true
	for {
		w := popLive(&ch.recvq)
		if w == nil {
			break
		}
		s.deliver(w, in.zeroOf(ch.elem), false)
	}
	for {
		w := popLive(&ch.sendq)
		if w == nil {
			break
		}
		if w.sel != nil {
			w.sel.done, w.sel.arm, w.sel.closed = true, w.arm, true
		} else {
			w.closed = true
		}
		s.ready(w.g)
	}
	s.mu.Unlock()
}

func (in *Interp) chanLen(ch *ChanVal) int {
	s := in.rt.sched
	s.mu.Lock()
	defer s.mu.Unlock()
	return len(ch.buf)
}
