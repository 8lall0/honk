package main

import (
	"fmt"
	"io"
	"math/big"
	"runtime"
	"strconv"
	"strings"
	"sync"
	"time"
)

// RuntimeError is a Honk panic. Goroutines describes every goroutine when
// the panic is a deadlock.
type RuntimeError struct {
	Pos        Pos
	Msg        string
	Stack      []string
	Goroutines []string
}

func (e *RuntimeError) Error() string { return fmt.Sprintf("%s: %s", e.Pos, e.Msg) }

// ExitError is main returning a non-nil error.
type ExitError struct{ Msg string }

func (e *ExitError) Error() string { return "error: " + e.Msg }

type ctl int

const (
	ctlNone ctl = iota
	ctlBreak
	ctlContinue
	ctlReturn
)

// Slot is a variable's storage. For borrowed parameters and is-bindings Ref
// points into the owner's storage.
type Slot struct {
	Sym      *Symbol
	Ref      *Value
	Borrowed bool
	Moved    bool
}

type Frame struct {
	Name      string
	Results   []Type
	Ret       []Value
	InHandler int
}

// Scope holds the variables of one block. Blocks have few variables, so a
// slice searched from the end beats a map.
type Scope struct {
	parent *Scope
	vars   []*Slot // every variable visible here, by Slot.Sym
	order  []*Slot // the ones this scope owns, in declaration order
	frame  *Frame
}

func newScope(parent *Scope, fr *Frame) *Scope {
	if parent != nil && fr == nil {
		fr = parent.frame
	}
	return &Scope{parent: parent, frame: fr}
}

func (s *Scope) lookup(sym *Symbol) *Slot {
	for sc := s; sc != nil; sc = sc.parent {
		for i := len(sc.vars) - 1; i >= 0; i-- {
			if sc.vars[i].Sym == sym {
				return sc.vars[i]
			}
		}
	}
	return nil
}

// bind makes sl visible in s, replacing an earlier binding of the same
// symbol (an is-binding in a loop condition is bound on every iteration).
func (s *Scope) bind(sl *Slot) {
	for i, old := range s.vars {
		if old.Sym == sl.Sym {
			s.vars[i] = sl
			return
		}
	}
	s.vars = append(s.vars, sl)
}

// Runtime is shared by all goroutines of one program run. Everything in it
// is read-only while goroutines run, except consts, the scheduler and the
// output writers (guarded by outMu).
type Runtime struct {
	prog      *Program
	info      *Info
	tp        *typeProps
	out, eout io.Writer
	outMu     sync.Mutex
	consts    sync.Map       // *ConstDecl → *Value
	lits      map[Expr]Value // literals and folded constants, read-only
	natives   map[*FuncDecl]nativeFunc
	sentinels map[string]*ConstDecl // "std/os.ErrNotExist" → its constant
	files     *fileTable
	stdin     io.Reader
	poolsMu   sync.Mutex
	pools     []*threadPool // thread.Pool ids index this; 0 is the default pool
	sched     *Sched
	opts      RunOptions
}

// RunOptions tune a program run.
type RunOptions struct {
	// Arch is the target architecture (amd64 or arm64); "" is the host's.
	Arch string
	// MaxRun is how long a goroutine may run without blocking on a channel
	// before a warning is printed on stderr; 0 disables the watchdog.
	MaxRun time.Duration
	// Args is what os.Args() returns: the program name, then its arguments.
	Args []string
	// Stdin is what the program reads as standard input (nil: nothing).
	Stdin io.Reader
}

// Interp executes one goroutine. scopes and temps hold everything the
// goroutine owns that has not been dropped yet, so that a goroutine stopped
// at the end of the program can drop it.
type Interp struct {
	rt    *Runtime
	g     *G
	depth int
	stack []string

	scopes   []*Scope // scopes that own at least one variable, innermost last
	temps    []*Value // temporaries of the statements being executed
	stopping bool     // unwinding after the program ended
}

func NewRuntime(p *Program, opts RunOptions, out, eout io.Writer) *Runtime {
	return &Runtime{prog: p, info: p.Info, tp: &typeProps{copyMemo: map[*Named]int{}, cloneMemo: map[*Named]int{}},
		out: out, eout: eout, opts: opts}
}

func (rt *Runtime) writeLine(w io.Writer, s string) {
	rt.outMu.Lock()
	fmt.Fprintln(w, s)
	rt.outMu.Unlock()
}

func (in *Interp) fail(pos Pos, format string, a ...any) {
	in.failAll(pos, nil, format, a...)
}

// failAll panics like fail, with a description of every goroutine.
func (in *Interp) failAll(pos Pos, goroutines []string, format string, a ...any) {
	st := append([]string(nil), in.stack...)
	if in.g != nil && in.g.id != 1 {
		st = append([]string{in.g.label()}, st...)
	}
	panic(&RuntimeError{Pos: pos, Msg: fmt.Sprintf(format, a...), Stack: st, Goroutines: goroutines})
}

// indexSentinels records the standard library's constants, so natives can
// attach sentinels (os.ErrNotExist, io.EOF) to the errors they make.
func (rt *Runtime) indexSentinels() {
	rt.sentinels = map[string]*ConstDecl{}
	for _, m := range rt.prog.Modules {
		if !isStd(m.Path) {
			continue
		}
		for _, f := range m.Files {
			for _, k := range f.Consts {
				rt.sentinels[m.Path+"."+k.Name] = k
			}
		}
	}
}

// Run executes main and returns nil, an *ExitError or a *RuntimeError.
// When main ends, the other goroutines are stopped before Run returns.
func (rt *Runtime) Run() error {
	// fill the copy memo and the literals now: goroutines only read them
	for _, n := range rt.info.NamedOf {
		rt.tp.isCopy(n)
	}
	rt.lits = literals(rt.info)
	rt.natives = map[*FuncDecl]nativeFunc{}
	for _, m := range rt.prog.Modules {
		for _, f := range m.Files {
			for _, fd := range f.Funcs {
				if fd.Body == nil {
					rt.natives[fd] = natives[nativeKey(m.Path, fd.Name)]
				}
			}
		}
	}
	rt.indexSentinels()
	rt.files = newFileTable()
	defer rt.files.closeAll()
	rt.stdin = rt.opts.Stdin
	if rt.stdin == nil {
		rt.stdin = strings.NewReader("")
	}
	rt.pools = []*threadPool{newThreadPool(runtime.NumCPU())}
	s := newSched()
	rt.sched = s
	mainDecl := rt.prog.Main.scope["main"].Func
	g := s.newG("main")
	g.pool = rt.pools[0]
	in := &Interp{rt: rt, g: g}
	s.start(g, func() {
		defer in.recoverInto()
		ret := in.invoke(mainDecl, nil, mainDecl.Pos)
		if len(ret) == 1 {
			if ev, ok := ret[0].(*ErrVal); ok && !ev.IsNil {
				s.report(&ExitError{Msg: ev.Msg})
				return
			}
		}
		s.report(nil)
	})
	stopWatch := rt.watch(rt.opts.MaxRun)
	err := <-s.result
	s.stop()
	stopWatch()
	return err
}

// recoverInto ends a goroutine that panicked: a Honk panic ends the program,
// a stop unwinds the goroutine.
func (in *Interp) recoverInto() {
	if r := recover(); r != nil {
		if r == errStopped {
			if !in.rt.sched.noDrops.Load() { // os.Exit runs no drops
				in.unwind()
			}
			return
		}
		if re, ok := r.(*RuntimeError); ok {
			in.rt.sched.report(re)
			return
		}
		panic(r)
	}
}

// unwind drops everything a stopped goroutine still owns, innermost first.
// Drop methods run normally, except that one which would block on a channel
// is abandoned; a panic in a drop method is ignored, as the program has
// already ended.
func (in *Interp) unwind() {
	in.stopping = true
	in.depth, in.stack = 0, nil
	for len(in.temps) > 0 || len(in.scopes) > 0 {
		func() {
			defer func() {
				if r := recover(); r != nil && r != errStopped {
					if _, ok := r.(*RuntimeError); !ok {
						panic(r)
					}
				}
			}()
			if len(in.temps) > 0 {
				in.dropTemps(len(in.temps)-1, Pos{})
			} else {
				in.dropScope(in.scopes[len(in.scopes)-1], Pos{})
			}
		}()
	}
}

// ---------- constants ----------

func (in *Interp) constRef(k *ConstDecl) *Value {
	if v, ok := in.rt.consts.Load(k); ok {
		return v.(*Value)
	}
	v := in.evalRead(k.Value, newScope(nil, &Frame{Name: "constant " + k.Name}))
	if ev, ok := v.(*ErrVal); ok && !ev.IsNil && len(ev.Kinds) == 0 {
		ev.Kinds = []*ErrVal{ev} // an error constant is a sentinel: its own kind
	}
	actual, _ := in.rt.consts.LoadOrStore(k, &v)
	return actual.(*Value)
}

// ---------- calls ----------

// bindArg evaluates one argument for a parameter of the given mode.
// forGo makes read arguments copies, since a goroutine outlives the call.
func (in *Interp) bindArg(mode Mode, x Expr, sc *Scope, forGo bool) *Slot {
	switch mode {
	case ModeOwn:
		v := in.evalMove(x, sc)
		return &Slot{Ref: &v}
	case ModeMut:
		pl, ok := in.evalPlace(x, sc)
		if !ok {
			in.fail(x.exprPos(), "internal: mut argument is not a place")
		}
		if in.rt.info.DerefArgs[x] {
			pl = in.deref(pl) // a *T passed as mut T: borrow through the box
		}
		return &Slot{Ref: pl.loc, Borrowed: true}
	}
	deref := in.rt.info.DerefArgs[x]
	if pl, ok := in.evalPlace(x, sc); ok {
		if deref {
			pl = in.deref(pl)
		}
		// a copy-type value is copied (the checker does not count it as a
		// borrow, so a mut argument of the same call may change the original)
		if forGo || in.isCopyVal(*pl.loc) {
			v := in.copyVal(*pl.loc)
			return &Slot{Ref: &v}
		}
		return &Slot{Ref: pl.loc, Borrowed: true}
	}
	v := in.evalRead(x, sc)
	if deref {
		v = in.derefVal(v)
	}
	if forGo {
		return &Slot{Ref: &v}
	}
	return &Slot{Ref: in.addTemp(v), Borrowed: true}
}

// addTemp records a temporary, dropped when the current statement ends.
func (in *Interp) addTemp(v Value) *Value {
	in.temps = append(in.temps, &v)
	return &v
}

// dropTemps drops the temporaries recorded since mark, newest first.
func (in *Interp) dropTemps(mark int, pos Pos) {
	for len(in.temps) > mark {
		v := in.temps[len(in.temps)-1]
		in.temps = in.temps[:len(in.temps)-1]
		in.dropValue(*v, pos)
	}
}

// prepareCall evaluates the callee and arguments of a user-function call.
func (in *Interp) prepareCall(call *CallExpr, sc *Scope, forGo bool) (*FuncDecl, []*Slot) {
	ci := in.rt.info.Calls[call]
	var fd *FuncDecl
	var slots []*Slot
	switch ci.Kind {
	case CallFunc, CallTypeMethod:
		fd = ci.Func
	case CallMethod:
		fd = ci.Func
		sel := call.Fun.(*SelectorExpr)
		slots = append(slots, in.bindRecv(ci.Recv.Mode, sel.X, sc, forGo))
	case CallIface:
		// the method comes from the concrete value the interface holds
		sel := call.Fun.(*SelectorExpr)
		recv := in.bindRecv(ci.Recv.Mode, sel.X, sc, forGo)
		slots = append(slots, recv)
		fd = in.ifaceMethod(*recv.Ref, ci.Name, call.Pos)
	case CallValue:
		fv, ok := in.evalRead(call.Fun, sc).(*FuncVal)
		if !ok || fv.Decl == nil {
			in.fail(call.Pos, "call of zero function")
		}
		fd = fv.Decl
	default:
		in.fail(call.Pos, "internal: not a user call")
	}
	if ci.Variadic && !ci.Spread {
		for i := 0; i < ci.VarStart; i++ {
			slots = append(slots, in.bindArg(ci.Params[i].Mode, call.Args[i].X, sc, forGo))
		}
		return fd, append(slots, in.bindVariadic(ci, call.Args[ci.VarStart:], sc, forGo))
	}
	for i, a := range call.Args {
		slots = append(slots, in.bindArg(ci.Params[i].Mode, a.X, sc, forGo))
	}
	return fd, slots
}

// bindVariadic collects the variadic arguments into a slice. With own (or
// for a goroutine) the slice owns them; otherwise it is a read borrow whose
// elements are the arguments themselves (or temporaries of the statement),
// so it is never dropped.
func (in *Interp) bindVariadic(ci *CallInfo, args []Arg, sc *Scope, forGo bool) *Slot {
	sv := &SliceVal{Elems: make([]Value, len(args))}
	var v Value = sv
	if ci.VarMode == ModeOwn || forGo {
		for i, a := range args {
			if ci.VarMode == ModeOwn {
				sv.Elems[i] = in.evalMove(a.X, sc)
			} else {
				sv.Elems[i] = in.copyVal(in.readOperand(a.X, sc))
			}
		}
		return &Slot{Ref: &v}
	}
	for i, a := range args {
		x := in.readOperand(a.X, sc)
		if in.rt.info.DerefArgs[a.X] {
			x = in.derefVal(x)
		}
		if in.isCopyVal(x) {
			x = in.copyVal(x)
			in.addTemp(x) // a copied chan handle must be released
		}
		sv.Elems[i] = x
	}
	return &Slot{Ref: &v, Borrowed: true}
}

// ifaceMethod finds method name on the concrete value v held by an interface.
func (in *Interp) ifaceMethod(v Value, name string, pos Pos) *FuncDecl {
	var n *Named
	switch x := v.(type) {
	case *StructVal:
		n = x.N
	case *EnumVal:
		n = x.N
	case *NilIface:
		in.fail(pos, "call of method %s on a zero %s (it holds no value)", name, x.N)
	}
	if n == nil || n.Methods[name] == nil {
		in.fail(pos, "internal: %s has no method %s", typeNameOf(v), name)
	}
	return n.Methods[name]
}

// bindRecv binds a method receiver; pointers are dereferenced automatically.
func (in *Interp) bindRecv(mode Mode, x Expr, sc *Scope, forGo bool) *Slot {
	pl := in.deref(in.subjectPlace(x, sc))
	switch mode {
	case ModeOwn:
		v := in.moveFromPlace(pl, x.exprPos())
		return &Slot{Ref: &v}
	case ModeRead:
		if forGo || in.isCopyVal(*pl.loc) {
			v := in.copyVal(*pl.loc)
			return &Slot{Ref: &v}
		}
	}
	return &Slot{Ref: pl.loc, Borrowed: true}
}

func (in *Interp) invoke(fd *FuncDecl, slots []*Slot, pos Pos) []Value {
	if fd.Body == nil {
		return in.callNative(fd, slots, pos)
	}
	in.depth++
	if in.depth > 3000 {
		in.fail(pos, "stack overflow: recursion deeper than 3000 calls")
	}
	label := funcName(fd)
	if in.depth > 1 {
		label = fmt.Sprintf("%s (called at %s)", label, shortPos(pos))
	}
	in.stack = append(in.stack, label)
	sig := in.rt.info.Sigs[fd]
	fr := &Frame{Name: funcName(fd), Results: sig.Results}
	sc := newScope(nil, fr)
	for i, sym := range in.rt.info.Params[fd] {
		sl := slots[i]
		sl.Sym = sym
		in.hold(sc, sl)
	}
	in.alive() // after the arguments are held, so a stop drops them
	in.execBlock(fd.Body, sc)
	in.dropScope(sc, fd.Body.Pos)
	in.stack = in.stack[:len(in.stack)-1]
	in.depth--
	return fr.Ret
}

// callNative runs a function declared without a body; owned arguments are
// dropped after it returns.
func (in *Interp) callNative(fd *FuncDecl, slots []*Slot, pos Pos) []Value {
	in.alive()
	args := make([]*Value, len(slots))
	for i, sl := range slots {
		args[i] = sl.Ref
	}
	in.stack = append(in.stack, funcName(fd))
	ret := in.runNative(fd, args, pos)
	if in.rt.sched.over.Load() {
		runtime.Goexit() // abandoned at exit while blocked in the call
	}
	in.stack = in.stack[:len(in.stack)-1]
	for _, sl := range slots {
		if !sl.Borrowed {
			in.dropValue(*sl.Ref, pos)
		}
	}
	return ret
}

// runNative marks the goroutine as inside a native call while it runs,
// even if the call panics. A native call may block in I/O, so the watchdog
// does not count it as running.
func (in *Interp) runNative(fd *FuncDecl, args []*Value, pos Pos) []Value {
	g, s := in.g, in.rt.sched
	g.inNative.Store(true)
	g.runSince.Store(0)
	s.release(g) // the call may block: leave the thread to others
	defer func() {
		g.inNative.Store(false)
		s.acquire(g)
		g.warned.Store(false)
		g.runSince.Store(s.clock())
	}()
	return in.rt.natives[fd](in, args, pos)
}

func (in *Interp) evalCall(call *CallExpr, sc *Scope) []Value {
	ci := in.rt.info.Calls[call]
	switch ci.Kind {
	case CallFunc, CallMethod, CallTypeMethod, CallValue, CallIface:
		fd, slots := in.prepareCall(call, sc, false)
		return in.invoke(fd, slots, call.Pos)
	case CallVariant:
		vr := ci.Variant
		ev := &EnumVal{N: vr.Named, Idx: vr.Index, Fields: make([]Value, len(call.Args))}
		for i, a := range call.Args {
			ev.Fields[i] = in.evalMove(a.X, sc)
		}
		return []Value{ev}
	case CallBuiltin:
		return in.builtin(ci, call, sc)
	case CallMapMethod:
		return in.mapMethod(ci, call, sc)
	case CallPoolGo:
		p := in.readOperand(call.Fun.(*SelectorExpr).X, sc).(*StructVal)
		res := in.goStartOn(in.rt.info.PoolGos[call], sc, in.rt.pool(p.Fields[0].(IntVal).V))
		if res == nil {
			return nil
		}
		return []Value{res}
	}
	in.fail(call.Pos, "internal: unknown call")
	return nil
}

// pool returns the thread pool with the given id.
func (rt *Runtime) pool(id int64) *threadPool {
	rt.poolsMu.Lock()
	defer rt.poolsMu.Unlock()
	return rt.pools[id]
}

// goStart starts a goroutine on the default pool and returns its chan
// error (or nil).
func (in *Interp) goStart(e *GoExpr, sc *Scope) Value {
	return in.goStartOn(e, sc, in.rt.pool(0))
}

// goStartOn starts a goroutine on pool: go f() or p.Go(f()).
func (in *Interp) goStartOn(e *GoExpr, sc *Scope, pool *threadPool) Value {
	fd, slots := in.prepareCall(e.Call, sc, true)
	var res *ChanVal
	if ct, ok := in.rt.info.Types[e].(*ChanT); ok {
		res = newChan(1, ct.Elem, 2) // one handle for the caller, one for the goroutine
	}
	s := in.rt.sched
	g := s.newG(funcName(fd))
	g.pool = pool
	child := &Interp{rt: in.rt, g: g}
	pos := e.Pos
	s.start(g, func() {
		defer child.recoverInto()
		ret := child.invoke(fd, slots, pos)
		if res != nil {
			child.chanSend(res, ret[0], pos)
			child.chanClose(res, pos)
			child.release(res, pos)
		}
		s.finish(g)
	})
	if res == nil {
		return nil
	}
	return res
}

// ---------- statements ----------

func (in *Interp) dropScope(sc *Scope, pos Pos) {
	if len(sc.order) == 0 {
		return
	}
	for i := len(in.scopes) - 1; i >= 0; i-- {
		if in.scopes[i] == sc {
			in.scopes = append(in.scopes[:i], in.scopes[i+1:]...)
			break
		}
	}
	order := sc.order
	sc.order = nil
	for i := len(order) - 1; i >= 0; i-- {
		sl := order[i]
		if !sl.Moved && !sl.Borrowed {
			in.dropValue(*sl.Ref, pos)
		}
	}
}

// hold adds a variable to sc, which then owns its value.
func (in *Interp) hold(sc *Scope, sl *Slot) {
	if len(sc.order) == 0 {
		in.scopes = append(in.scopes, sc)
	}
	sc.bind(sl)
	sc.order = append(sc.order, sl)
}

func (in *Interp) declare(sc *Scope, sym *Symbol, v Value) {
	vv := v
	in.hold(sc, &Slot{Sym: sym, Ref: &vv})
}

func (in *Interp) execBlock(b *Block, parent *Scope) ctl {
	sc := newScope(parent, nil)
	c := ctlNone
	for _, s := range b.Stmts {
		if c = in.exec(s, sc); c != ctlNone {
			break
		}
	}
	in.dropScope(sc, b.Pos)
	return c
}

// exec runs one statement; the temporaries it creates are dropped when it
// ends.
func (in *Interp) exec(s Stmt, sc *Scope) ctl {
	mark := len(in.temps)
	c := in.execStmt(s, sc)
	in.dropTemps(mark, s.stmtPos())
	return c
}

func (in *Interp) execStmt(s Stmt, sc *Scope) ctl {
	switch s := s.(type) {
	case *Block:
		return in.execBlock(s, sc)
	case *LetStmt:
		return in.execLet(s, sc)
	case *AssignStmt:
		in.execAssign(s, sc)
	case *IfStmt:
		cs := newScope(sc, nil)
		if in.evalRead(s.Cond, cs).(bool) {
			return in.execBlock(s.Then, cs)
		}
		switch e := s.Else.(type) {
		case *IfStmt:
			return in.exec(e, sc)
		case *Block:
			return in.execBlock(e, sc)
		}
	case *ForStmt:
		return in.execFor(s, sc)
	case *BreakStmt:
		return ctlBreak
	case *ContinueStmt:
		return ctlContinue
	case *ReturnStmt:
		fr := sc.frame
		if in.rt.info.Forwards[s] {
			fr.Ret = in.evalCall(s.Values[0].(*CallExpr), sc)
			return ctlReturn
		}
		vals := make([]Value, len(s.Values))
		for i, e := range s.Values {
			vals[i] = in.evalMove(e, sc)
		}
		if len(vals) == 1 && len(fr.Results) > 1 && fr.InHandler > 0 {
			vals = in.zeroResults(fr.Results, vals[0])
		}
		fr.Ret = vals
		return ctlReturn
	case *ExprStmt:
		switch x := s.Expr.(type) {
		case *CallExpr:
			for _, v := range in.evalCall(x, sc) {
				in.dropValue(v, s.Pos)
			}
		case *GoExpr:
			in.goStart(x, sc)
		default:
			in.readOperand(x, sc)
		}
	case *AsmStmt:
		in.fail(s.Pos, "asm cannot run in the interpreter: it needs the compiled backend")
	case *HandlerStmt:
		// handlers are resolved statically; they run at each ?err site
	case *SelectStmt:
		return in.execSelect(s, sc)
	}
	return ctlNone
}

func (in *Interp) execFor(s *ForStmt, sc *Scope) ctl {
	fs := newScope(sc, nil)
	if s.Init != nil {
		in.execLet(s.Init, fs)
	}
	result := ctlNone
loop:
	for {
		in.alive()
		// temporaries of the condition live through the body (is-bindings)
		mark := len(in.temps)
		if s.Cond != nil && !in.evalRead(s.Cond, fs).(bool) {
			in.dropTemps(mark, s.Pos)
			break
		}
		c := in.execBlock(s.Body, fs)
		in.dropTemps(mark, s.Pos)
		switch c {
		case ctlBreak:
			break loop
		case ctlReturn:
			result = ctlReturn
			break loop
		}
		if s.Post != nil {
			in.exec(s.Post, fs)
		}
	}
	in.dropScope(fs, s.Pos)
	return result
}

func (in *Interp) execLet(s *LetStmt, sc *Scope) ctl {
	var vals []Value
	switch {
	case s.Value == nil:
		vals = []Value{in.zeroOf(in.rt.info.LetTypes[s])}
	case len(s.Names) > 1:
		vals = in.evalCall(s.Value.(*CallExpr), sc)
	default:
		vals = []Value{in.evalMove(s.Value, sc)}
	}
	return in.bindLet(s, vals, sc)
}

// bindLet binds evaluated values to a let's names, handling _ and ?err.
func (in *Interp) bindLet(s *LetStmt, vals []Value, sc *Scope) ctl {
	for i, b := range s.Names {
		if !b.Check {
			continue
		}
		if ev := vals[i].(*ErrVal); !ev.IsNil {
			for j, v := range vals {
				if j != i {
					in.dropValue(v, s.Pos)
				}
			}
			return in.propagate(&s.Names[i], ev, sc)
		}
	}
	for i := range s.Names {
		b := &s.Names[i]
		switch {
		case b.Check:
		case b.Name == "_":
			in.dropValue(vals[i], s.Pos)
		default:
			in.declare(sc, in.rt.info.Defs[b], vals[i])
		}
	}
	return ctlNone
}

// propagate implements ?err: run the handler that applies, or return the error.
func (in *Interp) propagate(b *Binding, errv Value, sc *Scope) ctl {
	fr := sc.frame
	h := in.rt.info.CheckHandlers[b]
	if h == nil {
		fr.Ret = in.zeroResults(fr.Results, errv)
		return ctlReturn
	}
	hs := newScope(sc, nil)
	in.declare(hs, in.rt.info.Handlers[h], errv)
	fr.InHandler++
	c := in.execBlock(h.Body, hs)
	fr.InHandler--
	in.dropScope(hs, h.Pos)
	if c != ctlReturn {
		in.fail(h.Pos, "the ?%s handler must return", b.Name)
	}
	return ctlReturn
}

func (in *Interp) zeroResults(results []Type, last Value) []Value {
	ret := make([]Value, len(results))
	for i := 0; i < len(results)-1; i++ {
		ret[i] = in.zeroOf(results[i])
	}
	ret[len(results)-1] = last
	return ret
}

func (in *Interp) execAssign(s *AssignStmt, sc *Scope) {
	v := in.evalMove(s.Value, sc)
	if id, ok := s.Target.(*Ident); ok {
		sl := sc.lookup(in.rt.info.Uses[id])
		if !sl.Moved {
			in.dropValue(*sl.Ref, s.Pos)
		}
		*sl.Ref = v
		sl.Moved = false
		return
	}
	pl, _ := in.evalPlace(s.Target, sc)
	in.dropValue(*pl.loc, s.Pos)
	*pl.loc = v
}

func (in *Interp) execSelect(s *SelectStmt, sc *Scope) ctl {
	type armEval struct {
		ch   *ChanVal
		send Value
		pl   *place // place of the send value, moved only if the arm runs
	}
	arms := make([]armEval, len(s.Arms))
	for i, a := range s.Arms {
		var call *CallExpr
		if a.Recv != nil {
			call = a.Recv.Value.(*CallExpr)
		} else {
			call = a.Send
		}
		arms[i].ch = in.readOperand(call.Args[0].X, sc).(*ChanVal)
		if a.Send != nil {
			x := call.Args[1].X
			if pl, ok := in.evalPlace(x, sc); !ok {
				arms[i].send = in.evalRead(x, sc)
			} else if in.isCopyVal(*pl.loc) {
				arms[i].send = in.copyVal(*pl.loc) // a copy, dropped if its arm does not run
			} else {
				arms[i].send, arms[i].pl = *pl.loc, &pl
			}
		}
	}
	runArm := func(i int, v Value, ok bool) ctl {
		a := s.Arms[i]
		as := newScope(sc, nil)
		if a.Recv != nil {
			if c := in.bindLet(a.Recv, []Value{v, ok}, as); c != ctlNone {
				return c
			}
		}
		c := in.execBlock(a.Body, as)
		in.dropScope(as, a.Pos)
		return c
	}
	consumeSend := func(i int) {
		if pl := arms[i].pl; pl != nil {
			in.moveFromPlace(*pl, s.Arms[i].Pos)
		}
	}
	dropUnsent := func(except int) {
		for i, a := range arms {
			if i != except && s.Arms[i].Send != nil && a.pl == nil {
				in.dropValue(a.send, s.Pos)
			}
		}
	}
	sched := in.rt.sched
	sched.mu.Lock()
	var ready []int
	for i, a := range arms {
		if (s.Arms[i].Recv != nil && a.ch.canRecv()) || (s.Arms[i].Send != nil && a.ch.canSend()) {
			ready = append(ready, i)
		}
	}
	if len(ready) > 0 {
		i := ready[in.g.rng.Intn(len(ready))]
		if s.Arms[i].Recv != nil {
			v, ok, _ := in.tryRecv(arms[i].ch)
			sched.mu.Unlock()
			dropUnsent(i)
			return runArm(i, v, ok)
		}
		if arms[i].ch.closed {
			sched.mu.Unlock()
			in.fail(s.Arms[i].Pos, "send on closed channel")
		}
		sched.trySend(arms[i].ch, arms[i].send)
		sched.mu.Unlock()
		dropUnsent(i)
		consumeSend(i)
		return runArm(i, nil, false)
	}
	if s.Else != nil {
		sched.mu.Unlock()
		dropUnsent(-1)
		return in.execBlock(s.Else, sc)
	}
	sel := &selState{}
	for i, a := range arms {
		w := &waiter{g: in.g, sel: sel, arm: i}
		if s.Arms[i].Recv != nil {
			a.ch.recvq = append(a.ch.recvq, w)
		} else {
			w.val = a.send
			a.ch.sendq = append(a.ch.sendq, w)
		}
	}
	if !in.park(s.Pos, "select") {
		dropUnsent(-1)
		panic(errStopped)
	}
	i := sel.arm
	if sel.closed {
		in.fail(s.Arms[i].Pos, "send on closed channel")
	}
	dropUnsent(i)
	if s.Arms[i].Send != nil {
		consumeSend(i)
	}
	return runArm(i, sel.val, sel.ok)
}

// ---------- places and moves ----------

type place struct {
	loc  *Value
	slot *Slot // the variable itself, when the place is a whole variable
	temp bool  // the place is inside a temporary
}

func (in *Interp) deref(pl place) place {
	for {
		b, ok := (*pl.loc).(*BoxVal)
		if !ok {
			return pl
		}
		pl = place{loc: in.boxValue(b), temp: pl.temp}
	}
}

// movedOut replaces a value moved out of a temporary, so that dropping the
// temporary at the end of the statement skips it.
type movedOut struct{}

func (in *Interp) evalPlace(e Expr, sc *Scope) (place, bool) {
	info := in.rt.info
	switch e := e.(type) {
	case *Ident:
		sym := info.Uses[e]
		switch sym.Kind {
		case SymVar:
			sl := sc.lookup(sym)
			if sl.Moved {
				in.fail(e.Pos, "internal: use of moved value %s", e.Name)
			}
			return place{loc: sl.Ref, slot: sl}, true
		case SymConst:
			return place{loc: in.constRef(sym.Const)}, true
		}
	case *SelectorExpr:
		if s := info.Sels[e]; s != nil {
			if s.Kind == SymConst {
				return place{loc: in.constRef(s.Const)}, true
			}
			return place{}, false
		}
		pl := in.deref(in.subjectPlace(e.X, sc))
		sv := (*pl.loc).(*StructVal)
		return place{loc: &sv.Fields[fieldIndex(sv.N.Struct, e.Name)], temp: pl.temp}, true
	case *IndexExpr:
		pl := in.deref(in.subjectPlace(e.X, sc))
		iv := in.evalRead(e.Index, sc).(IntVal)
		i := iv.V // negative also for a u64 above the int64 range
		switch x := (*pl.loc).(type) {
		case *SliceVal:
			if i < 0 || i >= int64(len(x.Elems)) {
				in.fail(e.Pos, "index out of range: %s with length %d", iv, len(x.Elems))
			}
			return place{loc: &x.Elems[i], temp: pl.temp}, true
		case string:
			if i < 0 || i >= int64(len(x)) {
				in.fail(e.Pos, "index out of range: %s with length %d", iv, len(x))
			}
			var b Value = IntVal{V: int64(x[i]), K: KU8}
			return place{loc: &b}, true
		}
	}
	return place{}, false
}

func (in *Interp) subjectPlace(e Expr, sc *Scope) place {
	if pl, ok := in.evalPlace(e, sc); ok {
		return pl
	}
	return place{loc: in.addTemp(in.evalRead(e, sc)), temp: true}
}

func (in *Interp) moveFromPlace(pl place, pos Pos) Value {
	v := *pl.loc
	if in.isCopyVal(v) {
		return in.copyVal(v)
	}
	if pl.slot != nil && !pl.slot.Borrowed {
		pl.slot.Moved = true
	}
	if pl.temp {
		*pl.loc = movedOut{}
	}
	return v
}

// evalMove evaluates e in a consuming position: a named value of a move type is moved.
func (in *Interp) evalMove(e Expr, sc *Scope) Value {
	if pl, ok := in.evalPlace(e, sc); ok {
		return in.moveFromPlace(pl, e.exprPos())
	}
	return in.evalRead(e, sc)
}

// ---------- expressions ----------

func (in *Interp) evalRead(e Expr, sc *Scope) Value {
	info := in.rt.info
	if v, ok := in.rt.lits[e]; ok {
		return v
	}
	switch e := e.(type) {
	case *IntLit:
		n, _ := new(big.Int).SetString(strings.ReplaceAll(e.Text, "_", ""), 0)
		return in.constOfType(n, info.Types[e], e.Pos)
	case *FloatLit:
		f, _ := strconv.ParseFloat(strings.ReplaceAll(e.Text, "_", ""), 64)
		return FloatVal(f)
	case *StringLit:
		return e.Val
	case *RuneLit:
		return in.constOfType(big.NewInt(int64(e.Val)), info.Types[e], e.Pos)
	case *BoolLit:
		return e.Val
	case *NilLit:
		return nilError
	case *Ident:
		sym := info.Uses[e]
		switch sym.Kind {
		case SymFunc:
			return &FuncVal{Decl: sym.Func}
		case SymVariant:
			return &EnumVal{N: sym.Variant.Named, Idx: sym.Variant.Index}
		}
		pl, _ := in.evalPlace(e, sc)
		return *pl.loc
	case *SelectorExpr:
		if s := info.Sels[e]; s != nil {
			switch s.Kind {
			case SymFunc:
				return &FuncVal{Decl: s.Func}
			case SymVariant:
				return &EnumVal{N: s.Variant.Named, Idx: s.Variant.Index}
			case SymConst:
				return *in.constRef(s.Const)
			}
		}
		pl, _ := in.evalPlace(e, sc)
		return *pl.loc
	case *IndexExpr:
		pl, _ := in.evalPlace(e, sc)
		return *pl.loc
	case *CallExpr:
		return in.evalCall(e, sc)[0]
	case *BinaryExpr:
		if e.Op == "&&" || e.Op == "||" {
			l := in.evalRead(e.L, sc).(bool)
			if (e.Op == "&&" && !l) || (e.Op == "||" && l) {
				return l
			}
			return in.evalRead(e.R, sc).(bool)
		}
		if _, ok := info.Types[e.L].(*Named); ok {
			// == on structs and enums: operands are read, not moved
			l, r := in.readOperand(e.L, sc), in.readOperand(e.R, sc)
			return valuesEqual(l, r) == (e.Op == "==")
		}
		l := in.evalRead(e.L, sc)
		r := in.evalRead(e.R, sc)
		return in.binop(e.Op, l, r, e.Pos)
	case *UnaryExpr:
		return in.unop(e.Op, in.evalRead(e.X, sc), e.Pos)
	case *StructLit:
		n := info.StructLits[e]
		sv := &StructVal{N: n, Fields: make([]Value, len(n.Fields))}
		set := make([]bool, len(n.Fields))
		for _, f := range e.Fields {
			i := fieldIndex(n.Struct, f.Name)
			sv.Fields[i], set[i] = in.evalMove(f.Value, sc), true
		}
		for i, ok := range set {
			if !ok {
				sv.Fields[i] = in.zeroOf(n.Fields[i])
			}
		}
		return sv
	case *ArrayLit:
		sv := &SliceVal{}
		for _, x := range e.Elems {
			sv.Elems = append(sv.Elems, in.evalMove(x, sc))
		}
		return sv
	case *IsExpr:
		return in.evalIs(e, sc)
	case *GoExpr:
		return in.goStart(e, sc)
	}
	in.fail(e.exprPos(), "internal: cannot evaluate %T", e)
	return nil
}

// constValue builds a constant of its checked type, reporting false when
// it does not fit.
func constValue(n *big.Int, t Type) (Value, bool) {
	switch t {
	case tFloat:
		f, _ := new(big.Float).SetInt(n).Float64()
		return FloatVal(f), true
	case tRune, tUntypedRune:
		return RuneVal{V: rune(n.Int64())}, true
	}
	k := KInt
	if b, ok := t.(*Basic); ok && b.IsInt && !b.Untyped {
		k = b.Int
	}
	return fitInt(n, k)
}

// literals evaluates every constant expression and literal once, so that
// evalRead only looks them up.
func literals(info *Info) map[Expr]Value {
	lits := map[Expr]Value{}
	for e, n := range info.ConstVals {
		if v, ok := constValue(n, info.Types[e]); ok {
			lits[e] = v
		}
	}
	for e, t := range info.Types {
		if _, done := lits[e]; done {
			continue
		}
		switch e := e.(type) {
		case *IntLit:
			n, _ := new(big.Int).SetString(strings.ReplaceAll(e.Text, "_", ""), 0)
			if v, ok := constValue(n, t); ok {
				lits[e] = v
			}
		case *RuneLit:
			if v, ok := constValue(big.NewInt(int64(e.Val)), t); ok {
				lits[e] = v
			}
		case *FloatLit:
			f, _ := strconv.ParseFloat(strings.ReplaceAll(e.Text, "_", ""), 64)
			lits[e] = FloatVal(f)
		}
	}
	return lits
}

// constOfType builds a literal of its checked type.
func (in *Interp) constOfType(n *big.Int, t Type, pos Pos) Value {
	v, ok := constValue(n, t)
	if !ok {
		in.fail(pos, "constant %s overflows %s", n, t)
	}
	return v
}

func (in *Interp) evalIs(e *IsExpr, sc *Scope) bool {
	pl := in.deref(in.subjectPlace(e.X, sc))
	if target := in.rt.info.IsTypes[e]; target != nil {
		// a type test on an interface value
		dt := dynType(*pl.loc)
		ok := dt != nil && identical(dt, target)
		if n, isIface := target.(*Named); isIface && n.Iface != nil {
			ok = dt != nil && implements(dt, n) == ""
		}
		if ok && len(e.Bindings) == 1 && e.Bindings[0].Name != "_" {
			sym := in.rt.info.Defs[&e.Bindings[0]]
			sc.bind(&Slot{Sym: sym, Ref: pl.loc, Borrowed: true})
		}
		return ok
	}
	ev := (*pl.loc).(*EnumVal)
	vr := in.rt.info.IsVariants[e]
	if ev.Idx != vr.Index {
		return false
	}
	for i := range e.Bindings {
		b := &e.Bindings[i]
		if b.Name == "_" {
			continue
		}
		sym := in.rt.info.Defs[b]
		sc.bind(&Slot{Sym: sym, Ref: &ev.Fields[i], Borrowed: true})
	}
	return true
}

// ---------- operators ----------

func (in *Interp) binop(op string, l, r Value, pos Pos) Value {
	switch a := l.(type) {
	case IntVal:
		return in.intOp(op, a, r.(IntVal), pos)
	case FloatVal:
		return floatOp(op, a, r.(FloatVal))
	case RuneVal:
		return in.runeOp(op, a, r.(RuneVal), pos)
	case string:
		b := r.(string)
		switch op {
		case "==":
			return a == b
		case "!=":
			return a != b
		case "<":
			return a < b
		case "<=":
			return a <= b
		case ">":
			return a > b
		case ">=":
			return a >= b
		}
	}
	return valuesEqual(l, r) == (op == "==")
}

// readOperand reads e without moving it; a value that is not a place
// becomes a temporary of the current statement.
func (in *Interp) readOperand(e Expr, sc *Scope) Value {
	if pl, ok := in.evalPlace(e, sc); ok {
		return *pl.loc
	}
	return *in.addTemp(in.evalRead(e, sc))
}

func (in *Interp) runeOp(op string, a, b RuneVal, pos Pos) Value {
	switch op {
	case "==":
		return a.V == b.V
	case "!=":
		return a.V != b.V
	case "<":
		return a.V < b.V
	case "<=":
		return a.V <= b.V
	case ">":
		return a.V > b.V
	case ">=":
		return a.V >= b.V
	}
	var r int64
	if op == "+" {
		r = int64(a.V) + int64(b.V)
	} else {
		r = int64(a.V) - int64(b.V)
	}
	if r < 0 || r > 0x10FFFF {
		in.fail(pos, "rune arithmetic out of range: %d", r)
	}
	return RuneVal{V: rune(r)}
}

func (in *Interp) intOp(op string, a, b IntVal, pos Pos) Value {
	if op == "<<" || op == ">>" {
		return in.shift(op, a, b, pos)
	}
	k := a.K
	switch op {
	case "==":
		return a.V == b.V
	case "!=":
		return a.V != b.V
	case "<", "<=", ">", ">=":
		var c int
		if k == KU64 {
			c = cmpOrdered(uint64(a.V), uint64(b.V))
		} else {
			c = cmpOrdered(a.V, b.V)
		}
		switch op {
		case "<":
			return c < 0
		case "<=":
			return c <= 0
		case ">":
			return c > 0
		}
		return c >= 0
	case "&":
		return normalize(uint64(a.V)&uint64(b.V), k)
	case "|":
		return normalize(uint64(a.V)|uint64(b.V), k)
	case "^":
		return normalize(uint64(a.V)^uint64(b.V), k)
	case "/", "%":
		if b.V == 0 {
			in.fail(pos, "integer division by zero")
		}
	}
	r, ok := arith(op, a.V, b.V, k)
	if !ok {
		// the exact result, for the message only
		A, B, res := a.big(), b.big(), new(big.Int)
		switch op {
		case "+":
			res.Add(A, B)
		case "-":
			res.Sub(A, B)
		case "*":
			res.Mul(A, B)
		case "/":
			res.Quo(A, B)
		case "%":
			res.Rem(A, B)
		}
		in.fail(pos, "integer overflow: %s %s %s = %s does not fit in %s", A, op, B, res, k)
	}
	return IntVal{V: r, K: k}
}

func cmpOrdered[T int64 | uint64](a, b T) int {
	switch {
	case a < b:
		return -1
	case a > b:
		return 1
	}
	return 0
}

func (in *Interp) shift(op string, a, n IntVal, pos Pos) Value {
	if n.K.signed() && n.V < 0 {
		in.fail(pos, "negative shift count %s", n)
	}
	k := a.K
	w := k.bits()
	if n.big64() || uint64(n.V) >= uint64(w) {
		if op == ">>" && k.signed() && a.V < 0 {
			return IntVal{V: -1, K: k}
		}
		return IntVal{V: 0, K: k}
	}
	c := uint(n.V)
	if op == "<<" {
		return normalize(uint64(a.V)<<c, k)
	}
	if k.signed() {
		return IntVal{V: a.V >> c, K: k}
	}
	mask := ^uint64(0)
	if w < 64 {
		mask = (uint64(1) << w) - 1
	}
	return normalize((uint64(a.V)&mask)>>c, k)
}

func floatOp(op string, a, b FloatVal) Value {
	switch op {
	case "+":
		return a + b
	case "-":
		return a - b
	case "*":
		return a * b
	case "/":
		return a / b
	case "==":
		return a == b
	case "!=":
		return a != b
	case "<":
		return a < b
	case "<=":
		return a <= b
	case ">":
		return a > b
	}
	return a >= b
}

func (in *Interp) unop(op string, v Value, pos Pos) Value {
	switch op {
	case "!":
		return !v.(bool)
	case "-":
		if f, ok := v.(FloatVal); ok {
			return -f
		}
		iv := v.(IntVal)
		if iv.V == 0 {
			return iv
		}
		if !iv.K.signed() || iv.V == kindMin[iv.K] {
			in.fail(pos, "integer overflow: -(%s) does not fit in %s", iv, iv.K)
		}
		return IntVal{V: -iv.V, K: iv.K}
	}
	iv := v.(IntVal)
	return normalize(^uint64(iv.V), iv.K)
}

// valuesEqual is == on two values of the same comparable type. Floats follow
// IEEE 754 (NaN is not equal to itself, 0.0 == -0.0); structs compare field
// by field and enums compare the variant and then its payload.
func valuesEqual(a, b Value) bool {
	switch x := a.(type) {
	case IntVal:
		return x.V == b.(IntVal).V
	case FloatVal:
		return x == b.(FloatVal)
	case RuneVal:
		return x.V == b.(RuneVal).V
	case string:
		return x == b.(string)
	case bool:
		return x == b.(bool)
	case *ErrVal:
		return x.IsNil == b.(*ErrVal).IsNil
	case *FuncVal:
		return x.Decl == b.(*FuncVal).Decl
	case *StructVal:
		return fieldsEqual(x.Fields, b.(*StructVal).Fields)
	case *EnumVal:
		y := b.(*EnumVal)
		return x.Idx == y.Idx && fieldsEqual(x.Fields, y.Fields)
	}
	return false
}

func fieldsEqual(a, b []Value) bool {
	for i := range a {
		if !valuesEqual(a[i], b[i]) {
			return false
		}
	}
	return true
}
