package main

import (
	"fmt"
	"strings"
)

// Goroutines, channels and thread pools in compiled programs.
//
// Each goroutine runs on its own OS thread. All scheduler and channel state
// is guarded by one global lock, as in the interpreter (Sched.mu); a
// goroutine waits on its own condition variable. A thread pool bounds how
// many goroutines run at once: a goroutine holds a slot of its pool while it
// runs and gives it back while it waits (channel, sleep, a native read).
//
// When main returns, @honk_dead is set and every goroutine is woken. Each
// one notices at its next loop iteration, call or channel operation (the
// stop checks the code generator emits when the program uses go) and
// unwinds like a return, running its drops; main waits for them, except
// those blocked inside a native read, which are abandoned. A deadlock (every
// goroutine blocked on a channel) panics.
//
// A channel is a ptr to a %chan, reference-counted: copying a handle
// retains it, dropping one releases it, and the last release drops the
// values still buffered. A null channel (the zero value) blocks forever.

// stopCheck unwinds the current function if the program has ended: it drops
// what the function owns and returns zero values. Emitted after calls,
// channel operations and at the end of each loop iteration, only in
// programs that start goroutines.
func (g *gen) stopCheck() {
	if !g.usesGo {
		return
	}
	d := g.newTmp()
	g.emit("%s = call i1 @honk_should_stop()", d)
	stop, cont := g.newLabel("stop"), g.newLabel("live")
	g.terminate("br i1 %s, label %%%s, label %%%s, !prof !0", d, stop, cont)
	g.startBlock(stop)
	// the drops run normally: what they call does not stop again
	g.emit("call void @honk_unwind(i64 1)")
	g.dropTemps(0)
	g.dropScopes(0)
	g.emit("call void @honk_unwind(i64 -1)")
	if len(g.results) == 0 {
		g.terminate("ret void")
	} else {
		g.terminate("ret %s zeroinitializer", g.resultType())
	}
	g.startBlock(cont)
}

// ifThen emits body under cond.
func (g *gen) ifThen(cond string, body func()) {
	yes, done := g.newLabel("then"), g.newLabel("endthen")
	g.terminate("br i1 %s, label %%%s, label %%%s", cond, yes, done)
	g.startBlock(yes)
	body()
	if !g.term {
		g.terminate("br label %%%s", done)
	}
	g.startBlock(done)
}

// goStart starts e on the thread pool with the given id: go f(args) or
// p.Go(f(args)). The arguments are evaluated here and moved into an
// environment that a per-site trampoline unpacks on the new thread; read
// arguments (copy types) are copies, dropped after the call. If f returns
// error, the result is a chan error (buffered, one handle for each side)
// that receives it.
func (g *gen) goStart(e *GoExpr, pool string) (string, Type) {
	g.schedUsed = true
	call := e.Call
	ci := g.info.Calls[call]
	pos := e.Pos
	type goArg struct {
		t    Type
		v    string
		drop bool // a copy the goroutine owns but the callee only reads
	}
	var args []goArg
	var callee, name string
	var sig *FuncT
	switch ci.Kind {
	case CallFunc, CallTypeMethod, CallMethod:
		callee, sig, name = g.fnName(ci.Func), g.info.Sigs[ci.Func], funcName(ci.Func)
		if ci.Kind == CallMethod {
			recv := call.Fun.(*SelectorExpr).X
			if _, isPtr := g.info.Types[recv].(*Pointer); isPtr {
				g.errorf(pos, "go with a method called through a pointer")
			}
			v, t := g.move(recv)
			args = append(args, goArg{t: t, v: v, drop: ci.Recv.Mode == ModeRead})
		}
	case CallValue:
		callee = g.value(call.Fun)
		zero := g.newTmp()
		g.emit("%s = icmp eq ptr %s, null", zero, callee)
		g.panicIf(zero, "call of zero function", pos)
		sig, name = g.info.Types[call.Fun].(*FuncT), exprString(call.Fun)
	default:
		g.errorf(pos, "go %s", exprString(call.Fun))
		return "null", tVoid
	}
	if ci.Variadic {
		g.errorf(pos, "go with a variadic function")
		return "null", tVoid
	}
	for i, a := range call.Args {
		p := ci.Params[i]
		var v string
		if g.info.DerefArgs[a.X] {
			// a *T read as a copy-type T: the goroutine gets a copy of the value
			addr, _ := g.subject(a.X)
			v = g.newTmp()
			g.emit("%s = call %s %s(ptr %s)", v, g.typeOf(p.T, pos), g.cloneFn(p.T), addr)
		} else {
			v, _ = g.moveTo(a.X, p.T)
		}
		args = append(args, goArg{t: p.T, v: v, drop: p.Mode == ModeRead})
	}
	resT := g.info.Types[e]
	ct, hasRes := resT.(*ChanT)

	fields := []string{"ptr"}
	for _, a := range args {
		fields = append(fields, g.typeOf(a.t, pos))
	}
	fields = append(fields, "ptr")
	envT := "{ " + strings.Join(fields, ", ") + " }"

	// the trampoline
	g.goSites++
	tramp := fmt.Sprintf("@\"go.%d\"", g.goSites)
	h := &helper{}
	fmt.Fprintf(&h.sb, "define private void %s(ptr %%env) {\nentry:\n", tramp)
	f := h.t()
	h.line("%s = load ptr, ptr %%env", f)
	var callArgs, addrs []string
	for i, a := range args {
		ap, v := h.t(), h.t()
		lt := g.typeOf(a.t, pos)
		h.line("%s = getelementptr %s, ptr %%env, i32 0, i32 %d", ap, envT, i+1)
		h.line("%s = load %s, ptr %s", v, lt, ap)
		callArgs = append(callArgs, lt+" "+v)
		addrs = append(addrs, ap)
	}
	rt := g.resultTypeOf(sig.Results, pos)
	r := ""
	if rt == "void" {
		h.line("call void %s(%s)", f, strings.Join(callArgs, ", "))
	} else {
		r = h.t()
		h.line("%s = call %s %s(%s)", r, rt, f, strings.Join(callArgs, ", "))
	}
	h.line("call void @honk_unwind(i64 1)") // whether f ended or was stopped
	for i, a := range args {
		if a.drop && g.needsDrop(a.t) {
			h.line("call void %s(ptr %s)", g.dropFn(a.t), addrs[i])
		}
	}
	h.line("call void @honk_unwind(i64 -1)")
	if hasRes {
		rp, rc, slot := h.t(), h.t(), h.t()
		h.line("%s = getelementptr %s, ptr %%env, i32 0, i32 %d", rp, envT, len(args)+1)
		h.line("%s = load ptr, ptr %s", rc, rp)
		h.line("%s = alloca %%err", slot)
		h.line("store %%err %s, ptr %s", r, slot)
		ps := g.strConst(pos.String())
		h.line("call void @honk_chan_send(ptr %s, ptr %s, ptr @honk_str_free, %%str %s)", rc, slot, ps)
		h.line("call void @honk_chan_close(ptr %s, %%str %s)", rc, ps)
		h.line("call void @honk_chan_release(ptr %s)", rc)
	}
	h.line("call void @free(ptr %%env)")
	h.line("ret void")
	h.sb.WriteString("}\n\n")
	g.helperDefs.WriteString(h.sb.String())

	// the environment
	env := g.newTmp()
	g.emit("%s = call ptr @honk_alloc(i64 %s)", env, g.sizeOf(envT))
	g.emit("store ptr %s, ptr %s", callee, env)
	for i, a := range args {
		ap := g.newTmp()
		g.emit("%s = getelementptr %s, ptr %s, i32 0, i32 %d", ap, envT, env, i+1)
		g.emit("store %s %s, ptr %s", g.typeOf(a.t, pos), a.v, ap)
	}
	res := ""
	if hasRes {
		res = g.newTmp()
		g.emit("%s = call ptr @honk_chan_new(i64 1, i64 %s, ptr @honk_str_free)", res, g.sizeOf("%err"))
		g.emit("call void @honk_chan_retain(ptr %s)", res) // one handle for each side
		rp := g.newTmp()
		g.emit("%s = getelementptr %s, ptr %s, i32 0, i32 %d", rp, envT, env, len(args)+1)
		g.emit("store ptr %s, ptr %s", res, rp)
	}
	g.emit("call void @honk_go(ptr %s, ptr %s, i64 %s, %%str %s)", tramp, env, pool, g.strConst(name))
	if !hasRes {
		return "", tVoid
	}
	return res, ct
}

// chanBuiltin compiles make(chan T, n), send, recv, close and len of a chan.
func (g *gen) chanBuiltin(call *CallExpr, ci *CallInfo) (string, []Type) {
	g.schedUsed = true
	pos := call.Pos
	args := call.Args
	ps := g.strConst(pos.String())
	switch ci.Name {
	case "make":
		ct := g.info.TypeArgs[args[0].X.(*TypeArg)].(*ChanT)
		n := "0"
		if len(args) == 2 {
			n = g.indexInt(args[1].X)
			neg := g.newTmp()
			g.emit("%s = icmp slt i64 %s, 0", neg, n)
			g.panicIf(neg, "make: negative channel buffer", pos)
		}
		c := g.newTmp()
		g.emit("%s = call ptr @honk_chan_new(i64 %s, i64 %s, ptr %s)", c, n, g.sizeOf(g.typeOf(ct.Elem, pos)), g.elemDrop(ct.Elem))
		return c, []Type{ct}
	case "send":
		ch := g.value(args[0].X)
		ct := g.info.Types[args[0].X].(*ChanT)
		v, _ := g.moveTo(args[1].X, ct.Elem)
		et := g.typeOf(ct.Elem, pos)
		addr := g.alloca(et)
		g.emit("store %s %s, ptr %s", et, v, addr)
		g.emit("call void @honk_chan_send(ptr %s, ptr %s, ptr %s, %%str %s)", ch, addr, g.elemDrop(ct.Elem), ps)
		g.stopCheck()
		return "", nil
	case "recv":
		ch := g.value(args[0].X)
		elem := ci.Results[0]
		et := g.typeOf(elem, pos)
		out := g.alloca(et)
		ok := g.newTmp()
		g.emit("%s = call i1 @honk_chan_recv(ptr %s, ptr %s, i64 %s, %%str %s)", ok, ch, out, g.sizeOf(et), ps)
		g.stopCheck()
		v, a, b := g.newTmp(), g.newTmp(), g.newTmp()
		g.emit("%s = load %s, ptr %s", v, et, out)
		rt := g.resultTypeOf(ci.Results, pos)
		g.emit("%s = insertvalue %s undef, %s %s, 0", a, rt, et, v)
		g.emit("%s = insertvalue %s %s, i1 %s, 1", b, rt, a, ok)
		return b, ci.Results
	case "close":
		ch := g.value(args[0].X)
		g.emit("call void @honk_chan_close(ptr %s, %%str %s)", ch, ps)
		return "", nil
	}
	g.errorf(pos, "the built-in %s on channels", ci.Name)
	return "0", ci.Results
}

// elemDrop is the drop function of a channel's elements, or null.
func (g *gen) elemDrop(t Type) string {
	if g.needsDrop(t) {
		return g.dropFn(t)
	}
	return "null"
}

// selectStmt compiles select: the runtime picks a ready arm (at random
// among several), or else, or waits for one. A send arm's value is moved
// only if its arm runs: a variable keeps it otherwise, a temporary is
// dropped.
func (g *gen) selectStmt(s *SelectStmt) {
	g.schedUsed = true
	n := len(s.Arms)
	armT := "{ ptr, ptr, i64, i64 }"
	arms := g.alloca(fmt.Sprintf("[%d x %s]", n, armT))
	type sendVal struct {
		addr, flag string
		t          Type
		owned      bool
	}
	sends := make([]*sendVal, n)
	outs := make([]string, n)
	elems := make([]Type, n)
	for i, a := range s.Arms {
		call := a.Send
		if a.Recv != nil {
			call = a.Recv.Value.(*CallExpr)
		}
		ch := g.value(call.Args[0].X)
		elem := g.info.Types[call.Args[0].X].(*ChanT).Elem
		elems[i] = elem
		et := g.typeOf(elem, a.Pos)
		var val string
		isSend := 0
		if a.Send != nil {
			isSend = 1
			x := call.Args[1].X
			sv := &sendVal{t: elem}
			var c *cvar
			if id, ok := x.(*Ident); ok {
				c = g.locals[g.info.Uses[id]]
			}
			if c != nil && c.flag != "" && !g.tp.isCopy(c.t) && (!isIface(elem) || isIface(c.t)) {
				sv.addr, sv.flag = c.addr, c.flag
			} else {
				v, _ := g.moveTo(x, elem)
				sv.addr = g.alloca(et)
				g.emit("store %s %s, ptr %s", et, v, sv.addr)
				sv.owned = g.needsDrop(elem)
			}
			sends[i] = sv
			val = sv.addr
		} else {
			outs[i] = g.alloca(et)
			val = outs[i]
		}
		a1, a2, a3 := g.newTmp(), g.newTmp(), g.newTmp()
		g.emit("%s = insertvalue %s { ptr null, ptr null, i64 0, i64 0 }, ptr %s, 0", a1, armT, ch)
		g.emit("%s = insertvalue %s %s, ptr %s, 1", a2, armT, a1, val)
		g.emit("%s = insertvalue %s %s, i64 %d, 2", a3, armT, a2, isSend)
		ap := g.newTmp()
		g.emit("%s = getelementptr [%d x %s], ptr %s, i32 0, i32 %d", ap, n, armT, arms, i)
		g.emit("store %s %s, ptr %s", armT, a3, ap)
	}
	idx := g.newTmp()
	g.emit("%s = call i64 @honk_select(ptr %s, i64 %d, i1 %t, %%str %s)", idx, arms, n, s.Else != nil, g.strConst(s.Pos.String()))
	for i, sv := range sends {
		if sv == nil {
			continue
		}
		if sv.owned {
			ne := g.newTmp()
			g.emit("%s = icmp ne i64 %s, %d", ne, idx, i)
			g.ifThen(ne, func() {
				g.emit("call void @honk_unwind(i64 1)") // also when the select was stopped
				g.emitDrop(sv.addr, sv.t)
				g.emit("call void @honk_unwind(i64 -1)")
			})
		}
		if sv.flag != "" {
			eq := g.newTmp()
			g.emit("%s = icmp eq i64 %s, %d", eq, idx, i)
			g.ifThen(eq, func() { g.emit("store i1 false, ptr %s", sv.flag) })
		}
	}
	g.stopCheck()
	end := g.newLabel("select.end")
	other := end
	if s.Else != nil {
		other = g.newLabel("select.else")
	}
	var cases []string
	labels := make([]string, n)
	for i := range s.Arms {
		labels[i] = g.newLabel("select.arm")
		cases = append(cases, fmt.Sprintf("i64 %d, label %%%s", i, labels[i]))
	}
	g.terminate("switch i64 %s, label %%%s [ %s ]", idx, other, strings.Join(cases, " "))
	for i, a := range s.Arms {
		g.startBlock(labels[i])
		g.scopes = append(g.scopes, nil)
		if a.Recv != nil {
			et := g.typeOf(elems[i], a.Pos)
			for j := range a.Recv.Names {
				b := &a.Recv.Names[j]
				if b.Check {
					g.errorf(a.Pos, "?err in a select arm")
					continue
				}
				if j == 0 {
					if b.Name == "_" {
						g.emitDrop(outs[i], elems[i])
						continue
					}
					v := g.newTmp()
					g.emit("%s = load %s, ptr %s", v, et, outs[i])
					g.declare(g.info.Defs[b], v, elems[i], a.Pos, true)
					continue
				}
				if b.Name == "_" {
					continue
				}
				okp, ok64, ok := g.newTmp(), g.newTmp(), g.newTmp()
				g.emit("%s = getelementptr [%d x %s], ptr %s, i32 0, i32 %d, i32 3", okp, n, armT, arms, i)
				g.emit("%s = load i64, ptr %s", ok64, okp)
				g.emit("%s = icmp ne i64 %s, 0", ok, ok64)
				g.declare(g.info.Defs[b], ok, tBool, a.Pos, true)
			}
		}
		g.block(a.Body, false)
		if !g.term {
			top := g.scopes[len(g.scopes)-1]
			for j := len(top) - 1; j >= 0; j-- {
				g.dropVar(top[j])
			}
			g.terminate("br label %%%s", end)
		}
		g.scopes = g.scopes[:len(g.scopes)-1]
	}
	if s.Else != nil {
		g.startBlock(other)
		g.block(s.Else, false)
		if !g.term {
			g.terminate("br label %%%s", end)
		}
	}
	g.startBlock(end)
}

// usesGoroutines reports whether the program starts goroutines.
func usesGoroutines(info *Info) bool {
	for e := range info.Types {
		if _, ok := e.(*GoExpr); ok {
			return true
		}
	}
	return false
}

func init() {
	sched := func(body string) func(g *gen) string {
		return func(g *gen) string {
			g.schedUsed = true
			return body
		}
	}
	nativeBodies["std/routine.ID"] = sched(`
  %g = call ptr @honk_cur_g()
  %r = load i64, ptr %g
  ret i64 %r`)
	nativeBodies["std/routine.Name"] = sched(`
  %g = call ptr @honk_cur_g()
  %np = getelementptr %gr, ptr %g, i32 0, i32 1
  %r = load %str, ptr %np
  ret %str %r`)
	nativeBodies["std/routine.Count"] = sched(`
  call void @honk_lock()
  %r = load i64, ptr @honk_live
  call void @honk_unlock()
  ret i64 %r`)
	nativeBodies["std/routine.Yield"] = sched(`
  %g = call ptr @honk_cur_g()
  call void @honk_lock()
  call void @honk_release(ptr %g)
  call void @honk_unlock()
  call void @honk_os_yield()
  call void @honk_lock()
  call void @honk_acquire(ptr %g)
  call void @honk_unlock()
  ret void`)
	nativeBodies["std/routine.NumCPU"] = sched(`
  %r = call i64 @honk_ncpu()
  ret i64 %r`)
	nativeBodies["std/thread.new_pool"] = sched(`
  call void @honk_check_threads(i64 %p0)
  call void @honk_lock()
  %r = call i64 @honk_pool_add(i64 %p0)
  call void @honk_unlock()
  ret i64 %r`)
	nativeBodies["std/thread.pool_size"] = sched(`
  call void @honk_lock()
  %p = call ptr @honk_pool(i64 %p0)
  %r = load i64, ptr %p
  call void @honk_unlock()
  ret i64 %r`)
	nativeBodies["std/thread.pool_resize"] = sched(`
  call void @honk_check_threads(i64 %p1)
  call void @honk_lock()
  %p = call ptr @honk_pool(i64 %p0)
  store i64 %p1, ptr %p
  %c = getelementptr %pool, ptr %p, i32 0, i32 2
  call void @honk_cond_broadcast(ptr %c)
  call void @honk_unlock()
  ret void`)
	nativeBodies["std/time.sleep_ns"] = ir(`
  call void @honk_sleep(i64 %p0)
  ret void`)
}

// schedRuntime is the IR of the scheduler and channels for the target.
func (g *gen) schedRuntime() string {
	var sb strings.Builder
	for _, s := range [][2]string{
		{"main", "main"},
		{"deadlock", "all goroutines are asleep - deadlock!"},
		{"sendclosed", "send on closed channel"},
		{"closeclosed", "close of closed channel"},
		{"closezero", "close of zero channel"},
		{"nothread", "cannot start a thread"},
		{"threads", "thread: a pool needs between 1 and 4096 threads, not "},
	} {
		fmt.Fprintf(&sb, "@.sb.%s = private unnamed_addr constant [%d x i8] c\"%s\"\n", s[0], len(s[1]), llEscape(s[1]))
		fmt.Fprintf(&sb, "@.s.%s = private constant %%str { ptr @.sb.%s, i64 %d, i64 0 }\n", s[0], s[0], len(s[1]))
	}
	sb.WriteString(schedIR)
	switch g.goos {
	case "windows":
		sb.WriteString(schedWindowsIR)
	default:
		detached, nproc := "1", "84" // Linux
		if g.goos == "darwin" {
			detached, nproc = "2", "58"
		}
		sb.WriteString(strings.NewReplacer("{{DETACHED}}", detached, "{{NPROC}}", nproc).Replace(schedPosixIR))
	}
	return sb.String()
}

const schedIR = `
; ---------- goroutines and channels (see codegen_sched.go) ----------

; a goroutine: id, name, pool id, holds a pool slot, woken, -, condition variable
%gr = type { i64, %str, i64, i64, i64, i64, [8 x i64] }
; a thread pool: limit, running, condition variable
%pool = type { i64, i64, [8 x i64] }
; a channel: refs, cap, elem size, elem drop, closed, buf, head, count, recvq, sendq
%chan = type { i64, i64, i64, ptr, i64, ptr, i64, i64, %slice, %slice }
; a waiting goroutine: g, value address, its %selst, arm
%waiter = type { ptr, ptr, ptr, i64 }
; the outcome of a wait: done, arm, ok, woken by close (a send)
%selst = type { i64, i64, i64, i64 }
; a select arm: chan, value address, is a send, ok (out)
%selarm = type { ptr, ptr, i64, i64 }

@honk_cur = internal thread_local global ptr null
@honk_unwinding = internal thread_local global i64 0
@honk_dead = internal global i8 0
@honk_main_g = internal global ptr null
@honk_next_id = internal global i64 0
@honk_live = internal global i64 0
@honk_blocked = internal global i64 0
@honk_native = internal global i64 0
@honk_gs = internal global %slice zeroinitializer
@honk_pools = internal global %slice zeroinitializer
@honk_rng = internal global i64 88172645463325252

define private ptr @honk_cur_g() {
  %g = load ptr, ptr @honk_cur
  ret ptr %g
}

define private i1 @honk_is_dead() {
  %d = load atomic i8, ptr @honk_dead monotonic, align 1
  %r = icmp ne i8 %d, 0
  ret i1 %r
}

; should_stop: the program has ended and this goroutine is not running the
; drops of its unwinding (what those call must run to completion)
define private i1 @honk_should_stop() {
entry:
  %d = call i1 @honk_is_dead()
  br i1 %d, label %dead, label %no
no:
  ret i1 false
dead:
  %u = load i64, ptr @honk_unwinding
  %r = icmp eq i64 %u, 0
  ret i1 %r
}

define private void @honk_unwind(i64 %delta) {
  %u = load i64, ptr @honk_unwinding
  %u1 = add i64 %u, %delta
  store i64 %u1, ptr @honk_unwinding
  ret void
}

define private void @honk_ptrs_push(ptr %s, ptr %v) {
  %e = call ptr @honk_slice_push(ptr %s, i64 8)
  store ptr %v, ptr %e
  ret void
}

; removes the first v from a slice of ptrs, keeping the order
define private void @honk_ptrs_remove(ptr %s, ptr %v) {
entry:
  %ip = alloca i64
  store i64 0, ptr %ip
  %sl = load %slice, ptr %s
  %buf = extractvalue %slice %sl, 0
  %n = extractvalue %slice %sl, 1
  br label %loop
loop:
  %i = load i64, ptr %ip
  %more = icmp slt i64 %i, %n
  br i1 %more, label %check, label %done
check:
  %p = getelementptr ptr, ptr %buf, i64 %i
  %x = load ptr, ptr %p
  %hit = icmp eq ptr %x, %v
  %i1 = add i64 %i, 1
  store i64 %i1, ptr %ip
  br i1 %hit, label %found, label %loop
found:
  %src = getelementptr ptr, ptr %buf, i64 %i1
  %rest = sub i64 %n, %i1
  %bytes = mul i64 %rest, 8
  call void @llvm.memmove.p0.p0.i64(ptr %p, ptr %src, i64 %bytes, i1 false)
  %n1 = sub i64 %n, 1
  %lp = getelementptr %slice, ptr %s, i32 0, i32 1
  store i64 %n1, ptr %lp
  br label %done
done:
  ret void
}

; ---------- pools (the lock is held) ----------

define private ptr @honk_pool(i64 %id) {
  %s = load %slice, ptr @honk_pools
  %buf = extractvalue %slice %s, 0
  %p = getelementptr ptr, ptr %buf, i64 %id
  %r = load ptr, ptr %p
  ret ptr %r
}

define private i64 @honk_pool_add(i64 %n) {
  %sz = ptrtoint ptr getelementptr (%pool, ptr null, i64 1) to i64
  %p = call ptr @honk_alloc(i64 %sz)
  store i64 %n, ptr %p
  %c = getelementptr %pool, ptr %p, i32 0, i32 2
  call void @honk_cond_init(ptr %c)
  %lp = getelementptr %slice, ptr @honk_pools, i32 0, i32 1
  %id = load i64, ptr %lp
  call void @honk_ptrs_push(ptr @honk_pools, ptr %p)
  ret i64 %id
}

define private void @honk_check_threads(i64 %n) {
entry:
  %low = icmp slt i64 %n, 1
  %high = icmp sgt i64 %n, 4096
  %bad = or i1 %low, %high
  br i1 %bad, label %fail, label %ok
fail:
  %a = load %str, ptr @.s.threads
  %ns = call %str @honk_int_str(i64 %n, i1 false)
  %m = call %str @honk_str_concat(%str %a, %str %ns)
  %pos = call %str @honk_static(ptr @.empty, i64 0)
  call void @honk_panic(%str %m, %str %pos)
  unreachable
ok:
  ret void
}

; acquire waits for a slot of g's pool, unless g holds one or the program
; has ended
define private void @honk_acquire(ptr %g) {
entry:
  %sp = getelementptr %gr, ptr %g, i32 0, i32 3
  %slot = load i64, ptr %sp
  %has = icmp ne i64 %slot, 0
  br i1 %has, label %done, label %find
find:
  %idp = getelementptr %gr, ptr %g, i32 0, i32 2
  %id = load i64, ptr %idp
  %p = call ptr @honk_pool(i64 %id)
  %rp = getelementptr %pool, ptr %p, i32 0, i32 1
  %cp = getelementptr %pool, ptr %p, i32 0, i32 2
  br label %loop
loop:
  %dead = call i1 @honk_is_dead()
  br i1 %dead, label %done, label %check
check:
  %lim = load i64, ptr %p
  %run = load i64, ptr %rp
  %free = icmp slt i64 %run, %lim
  br i1 %free, label %take, label %wait
wait:
  call void @honk_cond_wait(ptr %cp)
  br label %loop
take:
  %run1 = add i64 %run, 1
  store i64 %run1, ptr %rp
  store i64 1, ptr %sp
  br label %done
done:
  ret void
}

define private void @honk_release(ptr %g) {
entry:
  %sp = getelementptr %gr, ptr %g, i32 0, i32 3
  %slot = load i64, ptr %sp
  %has = icmp ne i64 %slot, 0
  br i1 %has, label %rel, label %done
rel:
  store i64 0, ptr %sp
  %idp = getelementptr %gr, ptr %g, i32 0, i32 2
  %id = load i64, ptr %idp
  %p = call ptr @honk_pool(i64 %id)
  %rp = getelementptr %pool, ptr %p, i32 0, i32 1
  %run = load i64, ptr %rp
  %run1 = sub i64 %run, 1
  store i64 %run1, ptr %rp
  %cp = getelementptr %pool, ptr %p, i32 0, i32 2
  call void @honk_cond_broadcast(ptr %cp)
  br label %done
done:
  ret void
}

; ---------- goroutines ----------

; new_g creates a goroutine record (the lock is held, or no thread runs yet)
define private ptr @honk_new_g(%str %name, i64 %pool) {
  %sz = ptrtoint ptr getelementptr (%gr, ptr null, i64 1) to i64
  %g = call ptr @honk_alloc(i64 %sz)
  %id = load i64, ptr @honk_next_id
  %id1 = add i64 %id, 1
  store i64 %id1, ptr @honk_next_id
  store i64 %id1, ptr %g
  %np = getelementptr %gr, ptr %g, i32 0, i32 1
  store %str %name, ptr %np
  %pp = getelementptr %gr, ptr %g, i32 0, i32 2
  store i64 %pool, ptr %pp
  %cp = getelementptr %gr, ptr %g, i32 0, i32 6
  call void @honk_cond_init(ptr %cp)
  %l = load i64, ptr @honk_live
  %l1 = add i64 %l, 1
  store i64 %l1, ptr @honk_live
  call void @honk_ptrs_push(ptr @honk_gs, ptr %g)
  ret ptr %g
}

define private void @honk_sched_init() {
  call void @honk_platform_init()
  %n = call i64 @honk_ncpu()
  %id = call i64 @honk_pool_add(i64 %n)
  %name = load %str, ptr @.s.main
  %g = call ptr @honk_new_g(%str %name, i64 0)
  store ptr %g, ptr @honk_main_g
  store ptr %g, ptr @honk_cur
  call void @honk_acquire(ptr %g)
  ret void
}

; go starts fn(env) as a new goroutine on a pool
define private void @honk_go(ptr %fn, ptr %env, i64 %pool, %str %name) {
  call void @honk_lock()
  %g = call ptr @honk_new_g(%str %name, i64 %pool)
  call void @honk_unlock()
  %rec = call ptr @honk_alloc(i64 24)
  store ptr %g, ptr %rec
  %fp = getelementptr ptr, ptr %rec, i64 1
  store ptr %fn, ptr %fp
  %ep = getelementptr ptr, ptr %rec, i64 2
  store ptr %env, ptr %ep
  call void @honk_thread_start(ptr %rec)
  ret void
}

; g_entry runs on the goroutine's thread
define private void @honk_g_entry(ptr %rec) {
  %g = load ptr, ptr %rec
  %fp = getelementptr ptr, ptr %rec, i64 1
  %fn = load ptr, ptr %fp
  %ep = getelementptr ptr, ptr %rec, i64 2
  %env = load ptr, ptr %ep
  call void @free(ptr %rec)
  store ptr %g, ptr @honk_cur
  call void @honk_lock()
  call void @honk_acquire(ptr %g)
  call void @honk_unlock()
  call void %fn(ptr %env)
  call void @honk_finish(ptr %g)
  ret void
}

define private void @honk_finish(ptr %g) {
entry:
  call void @honk_lock()
  call void @honk_release(ptr %g)
  %l = load i64, ptr @honk_live
  %l1 = sub i64 %l, 1
  store i64 %l1, ptr @honk_live
  call void @honk_ptrs_remove(ptr @honk_gs, ptr %g)
  %dead = call i1 @honk_is_dead()
  br i1 %dead, label %wakemain, label %check
wakemain:
  %m = load ptr, ptr @honk_main_g
  %mc = getelementptr %gr, ptr %m, i32 0, i32 6
  call void @honk_cond_signal(ptr %mc)
  br label %out
check:
  %b = load i64, ptr @honk_blocked
  %some = icmp sgt i64 %l1, 0
  %all = icmp eq i64 %b, %l1
  %dl = and i1 %some, %all
  br i1 %dl, label %deadlock, label %out
deadlock:
  %msg = load %str, ptr @.s.deadlock
  %np = getelementptr %gr, ptr %g, i32 0, i32 1
  %name = load %str, ptr %np
  call void @honk_panic(%str %msg, %str %name)
  unreachable
out:
  call void @honk_unlock()
  %cp = getelementptr %gr, ptr %g, i32 0, i32 6
  call void @honk_cond_destroy(ptr %cp)
  call void @free(ptr %g)
  ret void
}

; park blocks g until a ready (the lock is held, and held again on return).
; It returns false if the program ended first.
define private i1 @honk_park(ptr %g, %str %pos) {
entry:
  %d0 = call i1 @honk_is_dead()
  br i1 %d0, label %over, label %start
over:
  ret i1 false
start:
  %wp = getelementptr %gr, ptr %g, i32 0, i32 4
  store i64 0, ptr %wp
  %b = load i64, ptr @honk_blocked
  %b1 = add i64 %b, 1
  store i64 %b1, ptr @honk_blocked
  %l = load i64, ptr @honk_live
  %all = icmp eq i64 %b1, %l
  br i1 %all, label %deadlock, label %sleep
deadlock:
  %msg = load %str, ptr @.s.deadlock
  call void @honk_panic(%str %msg, %str %pos)
  unreachable
sleep:
  call void @honk_release(ptr %g)
  %cp = getelementptr %gr, ptr %g, i32 0, i32 6
  br label %loop
loop:
  %w = load i64, ptr %wp
  %woke = icmp ne i64 %w, 0
  br i1 %woke, label %resumed, label %checkdead
checkdead:
  %d = call i1 @honk_is_dead()
  br i1 %d, label %stopped, label %wait
wait:
  call void @honk_cond_wait(ptr %cp)
  br label %loop
stopped:
  %b2 = load i64, ptr @honk_blocked
  %b3 = sub i64 %b2, 1
  store i64 %b3, ptr @honk_blocked
  ret i1 false
resumed:
  call void @honk_acquire(ptr %g)
  ret i1 true
}

; ready wakes a parked goroutine (the lock is held)
define private void @honk_ready(ptr %g) {
  %b = load i64, ptr @honk_blocked
  %b1 = sub i64 %b, 1
  store i64 %b1, ptr @honk_blocked
  %wp = getelementptr %gr, ptr %g, i32 0, i32 4
  store i64 1, ptr %wp
  %cp = getelementptr %gr, ptr %g, i32 0, i32 6
  call void @honk_cond_signal(ptr %cp)
  ret void
}

; sleep leaves the pool slot to others; the end of the program cuts it short
define private void @honk_sleep(i64 %d) {
entry:
  %m = load ptr, ptr @honk_main_g
  %none = icmp eq ptr %m, null
  br i1 %none, label %plain, label %some
plain:
  call void @honk_sleep_ns(i64 %d)
  ret void
some:
  %pos = icmp sgt i64 %d, 0
  br i1 %pos, label %start, label %out0
out0:
  ret void
start:
  %g = call ptr @honk_cur_g()
  %t0 = call i64 @honk_mono_raw()
  %end = add i64 %t0, %d
  call void @honk_lock()
  call void @honk_release(ptr %g)
  %cp = getelementptr %gr, ptr %g, i32 0, i32 6
  br label %loop
loop:
  %dead = call i1 @honk_is_dead()
  br i1 %dead, label %out, label %check
check:
  %now = call i64 @honk_mono_raw()
  %left = sub i64 %end, %now
  %more = icmp sgt i64 %left, 0
  br i1 %more, label %wait, label %out
wait:
  call void @honk_cond_wait_ns(ptr %cp, i64 %left)
  br label %loop
out:
  call void @honk_acquire(ptr %g)
  call void @honk_unlock()
  ret void
}

; a native call that may block (a read): the goroutine leaves its slot, and
; is abandoned if the program ends meanwhile
define private void @honk_enter_native() {
entry:
  %m = load ptr, ptr @honk_main_g
  %none = icmp eq ptr %m, null
  br i1 %none, label %out, label %some
some:
  %g = call ptr @honk_cur_g()
  call void @honk_lock()
  %n = load i64, ptr @honk_native
  %n1 = add i64 %n, 1
  store i64 %n1, ptr @honk_native
  call void @honk_release(ptr %g)
  %mc = getelementptr %gr, ptr %m, i32 0, i32 6
  call void @honk_cond_signal(ptr %mc)
  call void @honk_unlock()
  br label %out
out:
  ret void
}

define private void @honk_leave_native() {
entry:
  %m = load ptr, ptr @honk_main_g
  %none = icmp eq ptr %m, null
  br i1 %none, label %out, label %some
some:
  %g = call ptr @honk_cur_g()
  call void @honk_lock()
  %n = load i64, ptr @honk_native
  %n1 = sub i64 %n, 1
  store i64 %n1, ptr @honk_native
  call void @honk_acquire(ptr %g)
  call void @honk_unlock()
  br label %out
out:
  ret void
}

; shutdown ends the program after main returns: every goroutine is woken
; to unwind, and main waits for them (but not for those in a native call)
define private void @honk_shutdown() {
entry:
  %ip = alloca i64
  call void @honk_lock()
  store atomic i8 1, ptr @honk_dead seq_cst, align 1
  %gs = load %slice, ptr @honk_gs
  %gbuf = extractvalue %slice %gs, 0
  %gn = extractvalue %slice %gs, 1
  store i64 0, ptr %ip
  br label %gloop
gloop:
  %i = load i64, ptr %ip
  %gmore = icmp slt i64 %i, %gn
  br i1 %gmore, label %gbody, label %pools
gbody:
  %gp = getelementptr ptr, ptr %gbuf, i64 %i
  %g = load ptr, ptr %gp
  %gc = getelementptr %gr, ptr %g, i32 0, i32 6
  call void @honk_cond_signal(ptr %gc)
  %i1 = add i64 %i, 1
  store i64 %i1, ptr %ip
  br label %gloop
pools:
  %ps = load %slice, ptr @honk_pools
  %pbuf = extractvalue %slice %ps, 0
  %pn = extractvalue %slice %ps, 1
  store i64 0, ptr %ip
  br label %ploop
ploop:
  %j = load i64, ptr %ip
  %pmore = icmp slt i64 %j, %pn
  br i1 %pmore, label %pbody, label %wait
pbody:
  %pp = getelementptr ptr, ptr %pbuf, i64 %j
  %p = load ptr, ptr %pp
  %pc = getelementptr %pool, ptr %p, i32 0, i32 2
  call void @honk_cond_broadcast(ptr %pc)
  %j1 = add i64 %j, 1
  store i64 %j1, ptr %ip
  br label %ploop
wait:
  %m = load ptr, ptr @honk_main_g
  %mc = getelementptr %gr, ptr %m, i32 0, i32 6
  br label %check
check:
  %l = load i64, ptr @honk_live
  %nat = load i64, ptr @honk_native
  %others = sub i64 %l, 1
  %left = sub i64 %others, %nat
  %any = icmp sgt i64 %left, 0
  br i1 %any, label %sleep, label %done
sleep:
  call void @honk_cond_wait(ptr %mc)
  br label %check
done:
  call void @honk_unlock()
  ret void
}

; ---------- channels ----------

define private ptr @honk_chan_new(i64 %cap, i64 %esize, ptr %drop) {
  %sz = ptrtoint ptr getelementptr (%chan, ptr null, i64 1) to i64
  %c = call ptr @honk_alloc(i64 %sz)
  store i64 1, ptr %c
  %capp = getelementptr %chan, ptr %c, i32 0, i32 1
  store i64 %cap, ptr %capp
  %ep = getelementptr %chan, ptr %c, i32 0, i32 2
  store i64 %esize, ptr %ep
  %dp = getelementptr %chan, ptr %c, i32 0, i32 3
  store ptr %drop, ptr %dp
  %bytes = mul i64 %cap, %esize
  %buf = call ptr @honk_alloc(i64 %bytes)
  %bp = getelementptr %chan, ptr %c, i32 0, i32 5
  store ptr %buf, ptr %bp
  ret ptr %c
}

define private void @honk_chan_retain(ptr %c) {
entry:
  %null = icmp eq ptr %c, null
  br i1 %null, label %out, label %some
some:
  %old = atomicrmw add ptr %c, i64 1 monotonic
  br label %out
out:
  ret void
}

; the address of buffer slot i (taken modulo cap)
define private ptr @honk_chan_slot(ptr %c, i64 %i) {
  %capp = getelementptr %chan, ptr %c, i32 0, i32 1
  %cap = load i64, ptr %capp
  %ep = getelementptr %chan, ptr %c, i32 0, i32 2
  %esize = load i64, ptr %ep
  %bp = getelementptr %chan, ptr %c, i32 0, i32 5
  %buf = load ptr, ptr %bp
  %k = urem i64 %i, %cap
  %off = mul i64 %k, %esize
  %p = getelementptr i8, ptr %buf, i64 %off
  ret ptr %p
}

; release drops a handle; the last one drops the buffered values
define private void @honk_chan_release(ptr %c) {
entry:
  %ip = alloca i64
  %null = icmp eq ptr %c, null
  br i1 %null, label %out, label %some
some:
  %old = atomicrmw sub ptr %c, i64 1 acq_rel
  %last = icmp eq i64 %old, 1
  br i1 %last, label %free, label %out
free:
  %dp = getelementptr %chan, ptr %c, i32 0, i32 3
  %drop = load ptr, ptr %dp
  %hp = getelementptr %chan, ptr %c, i32 0, i32 6
  %head = load i64, ptr %hp
  %np = getelementptr %chan, ptr %c, i32 0, i32 7
  %n = load i64, ptr %np
  %hasdrop = icmp ne ptr %drop, null
  store i64 0, ptr %ip
  br i1 %hasdrop, label %loop, label %freebuf
loop:
  %i = load i64, ptr %ip
  %more = icmp slt i64 %i, %n
  br i1 %more, label %body, label %freebuf
body:
  %k = add i64 %head, %i
  %p = call ptr @honk_chan_slot(ptr %c, i64 %k)
  call void %drop(ptr %p)
  %i1 = add i64 %i, 1
  store i64 %i1, ptr %ip
  br label %loop
freebuf:
  %bp = getelementptr %chan, ptr %c, i32 0, i32 5
  %buf = load ptr, ptr %bp
  call void @free(ptr %buf)
  %rq = getelementptr %chan, ptr %c, i32 0, i32 8, i32 0
  %rqb = load ptr, ptr %rq
  call void @free(ptr %rqb)
  %sq = getelementptr %chan, ptr %c, i32 0, i32 9, i32 0
  %sqb = load ptr, ptr %sq
  call void @free(ptr %sqb)
  call void @free(ptr %c)
  br label %out
out:
  ret void
}

define private i64 @honk_chan_len(ptr %c) {
entry:
  %null = icmp eq ptr %c, null
  br i1 %null, label %zero, label %some
zero:
  ret i64 0
some:
  call void @honk_lock()
  %np = getelementptr %chan, ptr %c, i32 0, i32 7
  %n = load i64, ptr %np
  call void @honk_unlock()
  ret i64 %n
}

; q_pop removes and returns the first waiter whose wait is not over yet
; (a select's other arms stay queued until it removes them), or null
define private ptr @honk_q_pop(ptr %q) {
entry:
  br label %loop
loop:
  %s = load %slice, ptr %q
  %n = extractvalue %slice %s, 1
  %empty = icmp eq i64 %n, 0
  br i1 %empty, label %none, label %take
take:
  %buf = extractvalue %slice %s, 0
  %w = load ptr, ptr %buf
  call void @honk_ptrs_remove(ptr %q, ptr %w)
  %stp = getelementptr %waiter, ptr %w, i32 0, i32 2
  %st = load ptr, ptr %stp
  %done = load i64, ptr %st
  %live = icmp eq i64 %done, 0
  br i1 %live, label %found, label %loop
found:
  ret ptr %w
none:
  ret ptr null
}

define private i1 @honk_q_has(ptr %q) {
entry:
  %ip = alloca i64
  store i64 0, ptr %ip
  %s = load %slice, ptr %q
  %buf = extractvalue %slice %s, 0
  %n = extractvalue %slice %s, 1
  br label %loop
loop:
  %i = load i64, ptr %ip
  %more = icmp slt i64 %i, %n
  br i1 %more, label %body, label %no
body:
  %wp = getelementptr ptr, ptr %buf, i64 %i
  %w = load ptr, ptr %wp
  %stp = getelementptr %waiter, ptr %w, i32 0, i32 2
  %st = load ptr, ptr %stp
  %done = load i64, ptr %st
  %live = icmp eq i64 %done, 0
  %i1 = add i64 %i, 1
  store i64 %i1, ptr %ip
  br i1 %live, label %yes, label %loop
yes:
  ret i1 true
no:
  ret i1 false
}

; wake ends a waiter's wait with the given outcome
define private void @honk_wake(ptr %w, i64 %ok, i64 %closed) {
  %stp = getelementptr %waiter, ptr %w, i32 0, i32 2
  %st = load ptr, ptr %stp
  store i64 1, ptr %st
  %armp = getelementptr %waiter, ptr %w, i32 0, i32 3
  %arm = load i64, ptr %armp
  %sa = getelementptr %selst, ptr %st, i32 0, i32 1
  store i64 %arm, ptr %sa
  %so = getelementptr %selst, ptr %st, i32 0, i32 2
  store i64 %ok, ptr %so
  %sc = getelementptr %selst, ptr %st, i32 0, i32 3
  store i64 %closed, ptr %sc
  %g = load ptr, ptr %w
  call void @honk_ready(ptr %g)
  ret void
}

define private i64 @honk_esize(ptr %c) {
  %ep = getelementptr %chan, ptr %c, i32 0, i32 2
  %esize = load i64, ptr %ep
  ret i64 %esize
}

; try_send sends the value at val on an open channel if it can without
; waiting (the lock is held)
define private i1 @honk_try_send(ptr %c, ptr %val) {
entry:
  %esize = call i64 @honk_esize(ptr %c)
  %rq = getelementptr %chan, ptr %c, i32 0, i32 8
  %w = call ptr @honk_q_pop(ptr %rq)
  %has = icmp ne ptr %w, null
  br i1 %has, label %hand, label %buffer
hand:
  %vp = getelementptr %waiter, ptr %w, i32 0, i32 1
  %dst = load ptr, ptr %vp
  call void @llvm.memcpy.p0.p0.i64(ptr %dst, ptr %val, i64 %esize, i1 false)
  call void @honk_wake(ptr %w, i64 1, i64 0)
  ret i1 true
buffer:
  %capp = getelementptr %chan, ptr %c, i32 0, i32 1
  %cap = load i64, ptr %capp
  %np = getelementptr %chan, ptr %c, i32 0, i32 7
  %n = load i64, ptr %np
  %room = icmp slt i64 %n, %cap
  br i1 %room, label %store, label %full
store:
  %hp = getelementptr %chan, ptr %c, i32 0, i32 6
  %head = load i64, ptr %hp
  %k = add i64 %head, %n
  %p = call ptr @honk_chan_slot(ptr %c, i64 %k)
  call void @llvm.memcpy.p0.p0.i64(ptr %p, ptr %val, i64 %esize, i1 false)
  %n1 = add i64 %n, 1
  store i64 %n1, ptr %np
  ret i1 true
full:
  ret i1 false
}

; try_recv receives into out without waiting: 0 not ready, 1 received,
; 2 closed (out is zeroed). The lock is held.
define private i64 @honk_try_recv(ptr %c, ptr %out) {
entry:
  %esize = call i64 @honk_esize(ptr %c)
  %sq = getelementptr %chan, ptr %c, i32 0, i32 9
  %np = getelementptr %chan, ptr %c, i32 0, i32 7
  %n = load i64, ptr %np
  %some = icmp sgt i64 %n, 0
  br i1 %some, label %buffered, label %direct
buffered:
  %hp = getelementptr %chan, ptr %c, i32 0, i32 6
  %head = load i64, ptr %hp
  %p = call ptr @honk_chan_slot(ptr %c, i64 %head)
  call void @llvm.memcpy.p0.p0.i64(ptr %out, ptr %p, i64 %esize, i1 false)
  %capp = getelementptr %chan, ptr %c, i32 0, i32 1
  %cap = load i64, ptr %capp
  %h1 = add i64 %head, 1
  %h2 = urem i64 %h1, %cap
  store i64 %h2, ptr %hp
  %n1 = sub i64 %n, 1
  store i64 %n1, ptr %np
  %w = call ptr @honk_q_pop(ptr %sq)
  %hasw = icmp ne ptr %w, null
  br i1 %hasw, label %refill, label %got
refill:
  %k = add i64 %h2, %n1
  %dst = call ptr @honk_chan_slot(ptr %c, i64 %k)
  %vp = getelementptr %waiter, ptr %w, i32 0, i32 1
  %src = load ptr, ptr %vp
  call void @llvm.memcpy.p0.p0.i64(ptr %dst, ptr %src, i64 %esize, i1 false)
  store i64 %n, ptr %np
  call void @honk_wake(ptr %w, i64 0, i64 0)
  br label %got
got:
  ret i64 1
direct:
  %w2 = call ptr @honk_q_pop(ptr %sq)
  %hasw2 = icmp ne ptr %w2, null
  br i1 %hasw2, label %take, label %closedq
take:
  %vp2 = getelementptr %waiter, ptr %w2, i32 0, i32 1
  %src2 = load ptr, ptr %vp2
  call void @llvm.memcpy.p0.p0.i64(ptr %out, ptr %src2, i64 %esize, i1 false)
  call void @honk_wake(ptr %w2, i64 0, i64 0)
  ret i64 1
closedq:
  %cp = getelementptr %chan, ptr %c, i32 0, i32 4
  %closed = load i64, ptr %cp
  %isc = icmp ne i64 %closed, 0
  br i1 %isc, label %zero, label %notready
zero:
  call void @llvm.memset.p0.i64(ptr %out, i8 0, i64 %esize, i1 false)
  ret i64 2
notready:
  ret i64 0
}

define private void @honk_send_closed(%str %pos) noreturn {
  call void @honk_unlock()
  %msg = load %str, ptr @.s.sendclosed
  call void @honk_panic(%str %msg, %str %pos)
  unreachable
}

; send moves the value at val into the channel; if the program ends while
; it waits, the value is dropped instead
define private void @honk_chan_send(ptr %c, ptr %val, ptr %drop, %str %pos) {
entry:
  %w = alloca %waiter
  %st = alloca %selst
  %g = call ptr @honk_cur_g()
  call void @honk_lock()
  %null = icmp eq ptr %c, null
  br i1 %null, label %forever, label %open
forever:
  %ok0 = call i1 @honk_park(ptr %g, %str %pos)
  br label %stop
open:
  %cp = getelementptr %chan, ptr %c, i32 0, i32 4
  %closed = load i64, ptr %cp
  %isc = icmp ne i64 %closed, 0
  br i1 %isc, label %bad, label %try
bad:
  call void @honk_send_closed(%str %pos)
  unreachable
try:
  %sent = call i1 @honk_try_send(ptr %c, ptr %val)
  br i1 %sent, label %out, label %block
block:
  store %selst zeroinitializer, ptr %st
  store %waiter { ptr null, ptr null, ptr null, i64 0 }, ptr %w
  store ptr %g, ptr %w
  %wv = getelementptr %waiter, ptr %w, i32 0, i32 1
  store ptr %val, ptr %wv
  %ws = getelementptr %waiter, ptr %w, i32 0, i32 2
  store ptr %st, ptr %ws
  %sq = getelementptr %chan, ptr %c, i32 0, i32 9
  call void @honk_ptrs_push(ptr %sq, ptr %w)
  %ok = call i1 @honk_park(ptr %g, %str %pos)
  br i1 %ok, label %woke, label %abandon
abandon:
  call void @honk_ptrs_remove(ptr %sq, ptr %w)
  br label %stop
stop:
  %hasdrop = icmp ne ptr %drop, null
  br i1 %hasdrop, label %dropit, label %out
dropit:
  call void @honk_unlock()
  call void @honk_unwind(i64 1)
  call void %drop(ptr %val)
  call void @honk_unwind(i64 -1)
  call void @honk_lock()
  br label %out
woke:
  %scp = getelementptr %selst, ptr %st, i32 0, i32 3
  %sc = load i64, ptr %scp
  %wasc = icmp ne i64 %sc, 0
  br i1 %wasc, label %bad, label %out
out:
  call void @honk_unlock()
  ret void
}

; recv receives into out and reports ok (false: closed, or the program ended)
define private i1 @honk_chan_recv(ptr %c, ptr %out, i64 %esize, %str %pos) {
entry:
  %w = alloca %waiter
  %st = alloca %selst
  %g = call ptr @honk_cur_g()
  call void @honk_lock()
  %null = icmp eq ptr %c, null
  br i1 %null, label %forever, label %open
forever:
  %ok0 = call i1 @honk_park(ptr %g, %str %pos)
  br label %fail
open:
  %r = call i64 @honk_try_recv(ptr %c, ptr %out)
  switch i64 %r, label %block [ i64 1, label %yes i64 2, label %no ]
yes:
  call void @honk_unlock()
  ret i1 true
no:
  call void @honk_unlock()
  ret i1 false
block:
  store %selst zeroinitializer, ptr %st
  store %waiter { ptr null, ptr null, ptr null, i64 0 }, ptr %w
  store ptr %g, ptr %w
  %wv = getelementptr %waiter, ptr %w, i32 0, i32 1
  store ptr %out, ptr %wv
  %ws = getelementptr %waiter, ptr %w, i32 0, i32 2
  store ptr %st, ptr %ws
  %rq = getelementptr %chan, ptr %c, i32 0, i32 8
  call void @honk_ptrs_push(ptr %rq, ptr %w)
  %ok = call i1 @honk_park(ptr %g, %str %pos)
  br i1 %ok, label %woke, label %abandon
abandon:
  call void @honk_ptrs_remove(ptr %rq, ptr %w)
  br label %fail
fail:
  call void @llvm.memset.p0.i64(ptr %out, i8 0, i64 %esize, i1 false)
  call void @honk_unlock()
  ret i1 false
woke:
  %sop = getelementptr %selst, ptr %st, i32 0, i32 2
  %so = load i64, ptr %sop
  %okv = icmp ne i64 %so, 0
  call void @honk_unlock()
  ret i1 %okv
}

define private void @honk_chan_close(ptr %c, %str %pos) {
entry:
  call void @honk_lock()
  %null = icmp eq ptr %c, null
  br i1 %null, label %zero, label %open
zero:
  call void @honk_unlock()
  %zm = load %str, ptr @.s.closezero
  call void @honk_panic(%str %zm, %str %pos)
  unreachable
open:
  %cp = getelementptr %chan, ptr %c, i32 0, i32 4
  %closed = load i64, ptr %cp
  %isc = icmp ne i64 %closed, 0
  br i1 %isc, label %twice, label %close
twice:
  call void @honk_unlock()
  %tm = load %str, ptr @.s.closeclosed
  call void @honk_panic(%str %tm, %str %pos)
  unreachable
close:
  store i64 1, ptr %cp
  %esize = call i64 @honk_esize(ptr %c)
  %rq = getelementptr %chan, ptr %c, i32 0, i32 8
  %sq = getelementptr %chan, ptr %c, i32 0, i32 9
  br label %recvs
recvs:
  %r = call ptr @honk_q_pop(ptr %rq)
  %hasr = icmp ne ptr %r, null
  br i1 %hasr, label %wakerecv, label %sends
wakerecv:
  %vp = getelementptr %waiter, ptr %r, i32 0, i32 1
  %dst = load ptr, ptr %vp
  call void @llvm.memset.p0.i64(ptr %dst, i8 0, i64 %esize, i1 false)
  call void @honk_wake(ptr %r, i64 0, i64 0)
  br label %recvs
sends:
  %s = call ptr @honk_q_pop(ptr %sq)
  %hass = icmp ne ptr %s, null
  br i1 %hass, label %wakesend, label %done
wakesend:
  call void @honk_wake(ptr %s, i64 0, i64 1)
  br label %sends
done:
  call void @honk_unlock()
  ret void
}

; arm_ready reports whether a select arm can go on without waiting
define private i1 @honk_arm_ready(ptr %arm) {
entry:
  %c = load ptr, ptr %arm
  %null = icmp eq ptr %c, null
  br i1 %null, label %no, label %some
no:
  ret i1 false
some:
  %cp = getelementptr %chan, ptr %c, i32 0, i32 4
  %closed = load i64, ptr %cp
  %isc = icmp ne i64 %closed, 0
  %np = getelementptr %chan, ptr %c, i32 0, i32 7
  %n = load i64, ptr %np
  %sp = getelementptr %selarm, ptr %arm, i32 0, i32 2
  %send = load i64, ptr %sp
  %issend = icmp ne i64 %send, 0
  br i1 %issend, label %cansend, label %canrecv
cansend:
  %capp = getelementptr %chan, ptr %c, i32 0, i32 1
  %cap = load i64, ptr %capp
  %room = icmp slt i64 %n, %cap
  %rq = getelementptr %chan, ptr %c, i32 0, i32 8
  %rw = call i1 @honk_q_has(ptr %rq)
  %a = or i1 %isc, %room
  %b = or i1 %a, %rw
  ret i1 %b
canrecv:
  %some2 = icmp sgt i64 %n, 0
  %sq = getelementptr %chan, ptr %c, i32 0, i32 9
  %sw = call i1 @honk_q_has(ptr %sq)
  %c1 = or i1 %isc, %some2
  %c2 = or i1 %c1, %sw
  ret i1 %c2
}

; select runs one of n arms: it returns the arm, -1 for else (when there
; is one and no arm is ready), or -2 if the program ended while waiting
define private i64 @honk_select(ptr %arms, i64 %n, i1 %haselse, %str %pos) {
entry:
  %ip = alloca i64
  %cnt = alloca i64
  %st = alloca %selst
  %g = call ptr @honk_cur_g()
  call void @honk_lock()
  store i64 0, ptr %ip
  store i64 0, ptr %cnt
  br label %count
count:
  %i = load i64, ptr %ip
  %more = icmp slt i64 %i, %n
  br i1 %more, label %countbody, label %counted
countbody:
  %ap = getelementptr %selarm, ptr %arms, i64 %i
  %rd = call i1 @honk_arm_ready(ptr %ap)
  %rd64 = zext i1 %rd to i64
  %k = load i64, ptr %cnt
  %k1 = add i64 %k, %rd64
  store i64 %k1, ptr %cnt
  %i1 = add i64 %i, 1
  store i64 %i1, ptr %ip
  br label %count
counted:
  %nready = load i64, ptr %cnt
  %any = icmp sgt i64 %nready, 0
  br i1 %any, label %pick, label %none
pick:
  ; xorshift: a random ready arm
  %x0 = load i64, ptr @honk_rng
  %x1s = shl i64 %x0, 13
  %x1 = xor i64 %x0, %x1s
  %x2s = lshr i64 %x1, 7
  %x2 = xor i64 %x1, %x2s
  %x3s = shl i64 %x2, 17
  %x3 = xor i64 %x2, %x3s
  store i64 %x3, ptr @honk_rng
  %want = urem i64 %x3, %nready
  store i64 0, ptr %ip
  store i64 0, ptr %cnt
  br label %find
find:
  %fi = load i64, ptr %ip
  %fap = getelementptr %selarm, ptr %arms, i64 %fi
  %frd = call i1 @honk_arm_ready(ptr %fap)
  %fi1 = add i64 %fi, 1
  store i64 %fi1, ptr %ip
  br i1 %frd, label %isready, label %find
isready:
  %fk = load i64, ptr %cnt
  %hit = icmp eq i64 %fk, %want
  %fk1 = add i64 %fk, 1
  store i64 %fk1, ptr %cnt
  br i1 %hit, label %run, label %find
run:
  %ch = load ptr, ptr %fap
  %vp = getelementptr %selarm, ptr %fap, i32 0, i32 1
  %val = load ptr, ptr %vp
  %sp = getelementptr %selarm, ptr %fap, i32 0, i32 2
  %send = load i64, ptr %sp
  %issend = icmp ne i64 %send, 0
  br i1 %issend, label %runsend, label %runrecv
runsend:
  %cp = getelementptr %chan, ptr %ch, i32 0, i32 4
  %closed = load i64, ptr %cp
  %isc = icmp ne i64 %closed, 0
  br i1 %isc, label %bad, label %dosend
bad:
  call void @honk_send_closed(%str %pos)
  unreachable
dosend:
  %sent = call i1 @honk_try_send(ptr %ch, ptr %val)
  call void @honk_unlock()
  ret i64 %fi
runrecv:
  %r = call i64 @honk_try_recv(ptr %ch, ptr %val)
  %got = icmp eq i64 %r, 1
  %got64 = zext i1 %got to i64
  %okp = getelementptr %selarm, ptr %fap, i32 0, i32 3
  store i64 %got64, ptr %okp
  call void @honk_unlock()
  ret i64 %fi
none:
  br i1 %haselse, label %else, label %wait
else:
  call void @honk_unlock()
  ret i64 -1
wait:
  %wsz = mul i64 %n, 32
  %ws = call ptr @honk_alloc(i64 %wsz)
  store %selst zeroinitializer, ptr %st
  store i64 0, ptr %ip
  br label %enq
enq:
  %ei = load i64, ptr %ip
  %emore = icmp slt i64 %ei, %n
  br i1 %emore, label %enqbody, label %park
enqbody:
  %eap = getelementptr %selarm, ptr %arms, i64 %ei
  %ei1 = add i64 %ei, 1
  store i64 %ei1, ptr %ip
  %ech = load ptr, ptr %eap
  %enull = icmp eq ptr %ech, null
  br i1 %enull, label %enq, label %enqone
enqone:
  %w = getelementptr %waiter, ptr %ws, i64 %ei
  store ptr %g, ptr %w
  %evp = getelementptr %selarm, ptr %eap, i32 0, i32 1
  %ev = load ptr, ptr %evp
  %wv = getelementptr %waiter, ptr %w, i32 0, i32 1
  store ptr %ev, ptr %wv
  %wst = getelementptr %waiter, ptr %w, i32 0, i32 2
  store ptr %st, ptr %wst
  %warm = getelementptr %waiter, ptr %w, i32 0, i32 3
  store i64 %ei, ptr %warm
  %esp = getelementptr %selarm, ptr %eap, i32 0, i32 2
  %es = load i64, ptr %esp
  %eissend = icmp ne i64 %es, 0
  %erq = getelementptr %chan, ptr %ech, i32 0, i32 8
  %esq = getelementptr %chan, ptr %ech, i32 0, i32 9
  %eq = select i1 %eissend, ptr %esq, ptr %erq
  call void @honk_ptrs_push(ptr %eq, ptr %w)
  br label %enq
park:
  %ok = call i1 @honk_park(ptr %g, %str %pos)
  store i64 0, ptr %ip
  br label %deq
deq:
  %di = load i64, ptr %ip
  %dmore = icmp slt i64 %di, %n
  br i1 %dmore, label %deqbody, label %dequeued
deqbody:
  %dap = getelementptr %selarm, ptr %arms, i64 %di
  %di1 = add i64 %di, 1
  store i64 %di1, ptr %ip
  %dch = load ptr, ptr %dap
  %dnull = icmp eq ptr %dch, null
  br i1 %dnull, label %deq, label %deqone
deqone:
  %dw = getelementptr %waiter, ptr %ws, i64 %di
  %drq = getelementptr %chan, ptr %dch, i32 0, i32 8
  %dsq = getelementptr %chan, ptr %dch, i32 0, i32 9
  call void @honk_ptrs_remove(ptr %drq, ptr %dw)
  call void @honk_ptrs_remove(ptr %dsq, ptr %dw)
  br label %deq
dequeued:
  call void @free(ptr %ws)
  br i1 %ok, label %woke, label %stopped
stopped:
  call void @honk_unlock()
  ret i64 -2
woke:
  %sap = getelementptr %selst, ptr %st, i32 0, i32 1
  %arm = load i64, ptr %sap
  %scp = getelementptr %selst, ptr %st, i32 0, i32 3
  %sc = load i64, ptr %scp
  %wasc = icmp ne i64 %sc, 0
  br i1 %wasc, label %bad, label %fine
fine:
  %sop = getelementptr %selst, ptr %st, i32 0, i32 2
  %so = load i64, ptr %sop
  %aap = getelementptr %selarm, ptr %arms, i64 %arm
  %aok = getelementptr %selarm, ptr %aap, i32 0, i32 3
  store i64 %so, ptr %aok
  call void @honk_unlock()
  ret i64 %arm
}
`

const schedWindowsIR = `
declare void @AcquireSRWLockExclusive(ptr)
declare void @ReleaseSRWLockExclusive(ptr)
declare i32 @SleepConditionVariableSRW(ptr, ptr, i32, i32)
declare void @WakeConditionVariable(ptr)
declare void @WakeAllConditionVariable(ptr)
declare ptr @CreateThread(ptr, i64, ptr, ptr, i32, ptr)
declare i32 @CloseHandle(ptr)
declare i32 @SwitchToThread()
declare i32 @GetActiveProcessorCount(i16)

@honk_mu = internal global ptr null

define private void @honk_platform_init() {
  ret void
}

define private void @honk_lock() {
  call void @AcquireSRWLockExclusive(ptr @honk_mu)
  ret void
}

define private void @honk_unlock() {
  call void @ReleaseSRWLockExclusive(ptr @honk_mu)
  ret void
}

define private void @honk_cond_init(ptr %c) {
  store ptr null, ptr %c
  ret void
}

define private void @honk_cond_destroy(ptr %c) {
  ret void
}

define private void @honk_cond_wait(ptr %c) {
  %r = call i32 @SleepConditionVariableSRW(ptr %c, ptr @honk_mu, i32 -1, i32 0)
  ret void
}

define private void @honk_cond_wait_ns(ptr %c, i64 %ns) {
  %up = add i64 %ns, 999999
  %ms = sdiv i64 %up, 1000000
  %ms1 = call i64 @llvm.umin.i64(i64 %ms, i64 2147483647)
  %ms32 = trunc i64 %ms1 to i32
  %r = call i32 @SleepConditionVariableSRW(ptr %c, ptr @honk_mu, i32 %ms32, i32 0)
  ret void
}

define private void @honk_cond_signal(ptr %c) {
  call void @WakeConditionVariable(ptr %c)
  ret void
}

define private void @honk_cond_broadcast(ptr %c) {
  call void @WakeAllConditionVariable(ptr %c)
  ret void
}

define private i32 @honk_thread_main(ptr %rec) {
  call void @honk_g_entry(ptr %rec)
  ret i32 0
}

; a thread with a 64 MB stack reservation
define private void @honk_thread_start(ptr %rec) {
entry:
  %h = call ptr @CreateThread(ptr null, i64 67108864, ptr @honk_thread_main, ptr %rec, i32 65536, ptr null)
  %bad = icmp eq ptr %h, null
  br i1 %bad, label %fail, label %ok
fail:
  %m = load %str, ptr @.s.nothread
  %pos = call %str @honk_static(ptr @.empty, i64 0)
  call void @honk_panic(%str %m, %str %pos)
  unreachable
ok:
  %r = call i32 @CloseHandle(ptr %h)
  ret void
}

define private void @honk_os_yield() {
  %r = call i32 @SwitchToThread()
  ret void
}

define private i64 @honk_ncpu() {
  %n = call i32 @GetActiveProcessorCount(i16 -1)
  %r = zext i32 %n to i64
  ret i64 %r
}
`

const schedPosixIR = `
declare i32 @pthread_mutex_init(ptr, ptr)
declare i32 @pthread_mutex_lock(ptr)
declare i32 @pthread_mutex_unlock(ptr)
declare i32 @pthread_cond_init(ptr, ptr)
declare i32 @pthread_cond_destroy(ptr)
declare i32 @pthread_cond_wait(ptr, ptr)
declare i32 @pthread_cond_timedwait(ptr, ptr, ptr)
declare i32 @pthread_cond_signal(ptr)
declare i32 @pthread_cond_broadcast(ptr)
declare i32 @pthread_create(ptr, ptr, ptr, ptr)
declare i32 @pthread_attr_init(ptr)
declare i32 @pthread_attr_setstacksize(ptr, i64)
declare i32 @pthread_attr_setdetachstate(ptr, i32)
declare i32 @sched_yield()
declare i64 @sysconf(i32)

@honk_mu = internal global [16 x i64] zeroinitializer

define private void @honk_platform_init() {
  %r = call i32 @pthread_mutex_init(ptr @honk_mu, ptr null)
  %s = call i32 @pthread_mutex_init(ptr @honk_spawn_mu, ptr null)
  ret void
}

define private void @honk_lock() {
  %r = call i32 @pthread_mutex_lock(ptr @honk_mu)
  ret void
}

define private void @honk_unlock() {
  %r = call i32 @pthread_mutex_unlock(ptr @honk_mu)
  ret void
}

define private void @honk_cond_init(ptr %c) {
  %r = call i32 @pthread_cond_init(ptr %c, ptr null)
  ret void
}

define private void @honk_cond_destroy(ptr %c) {
  %r = call i32 @pthread_cond_destroy(ptr %c)
  ret void
}

define private void @honk_cond_wait(ptr %c) {
  %r = call i32 @pthread_cond_wait(ptr %c, ptr @honk_mu)
  ret void
}

; waits at most ns (an absolute CLOCK_REALTIME deadline)
define private void @honk_cond_wait_ns(ptr %c, i64 %ns) {
  %ts = alloca { i64, i64 }
  %capped = call i64 @llvm.umin.i64(i64 %ns, i64 1000000000000000)
  %r0 = call i32 @clock_gettime(i32 0, ptr %ts)
  %s = load i64, ptr %ts
  %np = getelementptr { i64, i64 }, ptr %ts, i32 0, i32 1
  %n = load i64, ptr %np
  %total = add i64 %n, %capped
  %ds = udiv i64 %total, 1000000000
  %dn = urem i64 %total, 1000000000
  %s1 = add i64 %s, %ds
  store i64 %s1, ptr %ts
  store i64 %dn, ptr %np
  %r = call i32 @pthread_cond_timedwait(ptr %c, ptr @honk_mu, ptr %ts)
  ret void
}

define private void @honk_cond_signal(ptr %c) {
  %r = call i32 @pthread_cond_signal(ptr %c)
  ret void
}

define private void @honk_cond_broadcast(ptr %c) {
  %r = call i32 @pthread_cond_broadcast(ptr %c)
  ret void
}

define private ptr @honk_thread_main(ptr %rec) {
  call void @honk_g_entry(ptr %rec)
  ret ptr null
}

; a detached thread with a 64 MB stack
define private void @honk_thread_start(ptr %rec) {
entry:
  %attr = alloca [16 x i64]
  %tid = alloca i64
  %a = call i32 @pthread_attr_init(ptr %attr)
  %b = call i32 @pthread_attr_setstacksize(ptr %attr, i64 67108864)
  %c = call i32 @pthread_attr_setdetachstate(ptr %attr, i32 {{DETACHED}})
  %r = call i32 @pthread_create(ptr %tid, ptr %attr, ptr @honk_thread_main, ptr %rec)
  %bad = icmp ne i32 %r, 0
  br i1 %bad, label %fail, label %ok
fail:
  %m = load %str, ptr @.s.nothread
  %pos = call %str @honk_static(ptr @.empty, i64 0)
  call void @honk_panic(%str %m, %str %pos)
  unreachable
ok:
  ret void
}

define private void @honk_os_yield() {
  %r = call i32 @sched_yield()
  ret void
}

define private i64 @honk_ncpu() {
  %n = call i64 @sysconf(i32 {{NPROC}})
  %r = call i64 @llvm.umax.i64(i64 %n, i64 1)
  ret i64 %r
}
`
