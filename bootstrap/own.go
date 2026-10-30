package main

import "fmt"

// The static ownership checker: a flow-sensitive pass over each function,
// run after type checking. It tracks, for every owned local of a move type,
// whether it is owned, moved, or maybe moved (moved on some path), and
// rejects uses after moves, moves out of fields, borrows and constants, and
// conflicting borrows within one call.

type mstate int

const (
	sOwned mstate = iota
	sMoved
	sMaybe
)

type ostate struct {
	st   map[*Symbol]mstate
	at   map[*Symbol]Pos
	dead bool // unreachable (after return, break, continue)
}

func newOState() *ostate { return &ostate{st: map[*Symbol]mstate{}, at: map[*Symbol]Pos{}} }

func (s *ostate) clone() *ostate {
	n := newOState()
	n.dead = s.dead
	for k, v := range s.st {
		n.st[k] = v
	}
	for k, v := range s.at {
		n.at[k] = v
	}
	return n
}

func merge(a, b *ostate) *ostate {
	if a.dead {
		return b.clone()
	}
	if b.dead {
		return a.clone()
	}
	n := newOState()
	keys := map[*Symbol]bool{}
	for k := range a.st {
		keys[k] = true
	}
	for k := range b.st {
		keys[k] = true
	}
	for k := range keys {
		va, vb := a.st[k], b.st[k]
		switch {
		case va == vb:
			n.st[k] = va
		default:
			n.st[k] = sMaybe
		}
		if p, ok := a.at[k]; ok && va != sOwned {
			n.at[k] = p
		} else if p, ok := b.at[k]; ok {
			n.at[k] = p
		}
	}
	return n
}

func sameState(a, b *ostate) bool {
	if a.dead != b.dead {
		return false
	}
	for k, v := range a.st {
		if b.st[k] != v {
			return false
		}
	}
	for k, v := range b.st {
		if a.st[k] != v {
			return false
		}
	}
	return true
}

type loopCtx struct {
	breaks, conts []*ostate
}

type owner struct {
	c     *Checker
	info  *Info
	loops []*loopCtx
}

func newOwner(c *Checker) *owner { return &owner{c: c, info: c.info} }

func (o *owner) errorf(pos Pos, format string, a ...any) { o.c.errorf(pos, format, a...) }

func (o *owner) tracked(sym *Symbol) bool {
	return sym != nil && sym.Kind == SymVar && sym.Owned && !o.c.tp.isCopy(sym.Type)
}

func (o *owner) checkFunc(fd *FuncDecl) {
	if fd.Body == nil || o.info.Sigs[fd] == nil {
		return
	}
	o.loops = nil
	o.block(fd.Body, newOState())
}

func (o *owner) block(b *Block, st *ostate) *ostate {
	for _, s := range b.Stmts {
		if st.dead {
			break
		}
		st = o.stmt(s, st)
	}
	return st
}

func (o *owner) stmt(s Stmt, st *ostate) *ostate {
	switch s := s.(type) {
	case *Block:
		return o.block(s, st)
	case *LetStmt:
		return o.let(s, st)
	case *AssignStmt:
		o.move(s.Value, st)
		if id, ok := s.Target.(*Ident); ok {
			if sym := o.info.Uses[id]; o.tracked(sym) {
				st.st[sym] = sOwned
				delete(st.at, sym)
			}
		} else {
			o.read(s.Target, st)
		}
		return st
	case *IfStmt:
		o.read(s.Cond, st)
		thenSt := o.block(s.Then, st.clone())
		var elseSt *ostate
		switch e := s.Else.(type) {
		case *IfStmt:
			elseSt = o.stmt(e, st.clone())
		case *Block:
			elseSt = o.block(e, st.clone())
		default:
			elseSt = st
		}
		return merge(thenSt, elseSt)
	case *ForStmt:
		return o.forStmt(s, st)
	case *BreakStmt:
		if n := len(o.loops); n > 0 {
			o.loops[n-1].breaks = append(o.loops[n-1].breaks, st.clone())
		}
		st.dead = true
		return st
	case *ContinueStmt:
		if n := len(o.loops); n > 0 {
			o.loops[n-1].conts = append(o.loops[n-1].conts, st.clone())
		}
		st.dead = true
		return st
	case *ReturnStmt:
		for _, v := range s.Values {
			o.move(v, st)
		}
		st.dead = true
		return st
	case *ExprStmt:
		o.read(s.Expr, st)
		return st
	case *HandlerStmt:
		return st // checked where each ?err uses it
	case *SelectStmt:
		var out *ostate
		for _, arm := range s.Arms {
			as := st.clone()
			if arm.Recv != nil {
				as = o.let(arm.Recv, as)
			} else {
				o.call(arm.Send, as)
			}
			as = o.block(arm.Body, as)
			if out == nil {
				out = as
			} else {
				out = merge(out, as)
			}
		}
		if s.Else != nil {
			es := o.block(s.Else, st.clone())
			if out == nil {
				out = es
			} else {
				out = merge(out, es)
			}
		}
		if out == nil {
			return st
		}
		return out
	}
	return st
}

func (o *owner) let(s *LetStmt, st *ostate) *ostate {
	if s.Value != nil {
		if len(s.Names) > 1 {
			o.read(s.Value, st)
		} else {
			o.move(s.Value, st)
		}
	}
	for i := range s.Names {
		b := &s.Names[i]
		if b.Check {
			// the error path runs the handler (or returns) and never continues here
			if h := o.info.CheckHandlers[b]; h != nil {
				o.block(h.Body, st.clone())
			}
			continue
		}
		if sym := o.info.Defs[b]; o.tracked(sym) {
			st.st[sym] = sOwned
			delete(st.at, sym)
		}
	}
	return st
}

func (o *owner) forStmt(s *ForStmt, st *ostate) *ostate {
	if s.Init != nil {
		st = o.let(s.Init, st)
	}
	head := st.clone()
	var exit *ostate
	for iter := 0; iter < 4; iter++ {
		cs := head.clone()
		if s.Cond != nil {
			o.read(s.Cond, cs)
		}
		ctx := &loopCtx{}
		o.loops = append(o.loops, ctx)
		body := o.block(s.Body, cs.clone())
		o.loops = o.loops[:len(o.loops)-1]
		end := body
		for _, c := range ctx.conts {
			end = merge(end, c)
		}
		if s.Post != nil && !end.dead {
			end = o.stmt(s.Post, end)
		}
		if s.Cond != nil {
			exit = cs.clone()
		} else {
			exit = &ostate{st: map[*Symbol]mstate{}, at: map[*Symbol]Pos{}, dead: true}
		}
		for _, b := range ctx.breaks {
			exit = merge(exit, b)
		}
		next := merge(head, end)
		if sameState(next, head) {
			break
		}
		head = next
	}
	return exit
}

// ---------- expressions ----------

func (o *owner) use(sym *Symbol, pos Pos, st *ostate) {
	if !o.tracked(sym) {
		return
	}
	switch st.st[sym] {
	case sMoved:
		o.errorf(pos, "use of moved value %s (moved at %s)", sym.Name, shortPos(st.at[sym]))
	case sMaybe:
		o.errorf(pos, "%s may have been moved (at %s) on another path; it is only usable where it is known to be owned", sym.Name, shortPos(st.at[sym]))
	}
}

func shortPos(p Pos) string { return fmt.Sprintf("%d:%d", p.Line, p.Col) }

// read walks e as a read: every variable it mentions must be usable.
func (o *owner) read(e Expr, st *ostate) {
	switch e := e.(type) {
	case *Ident:
		o.use(o.info.Uses[e], e.Pos, st)
	case *SelectorExpr:
		if o.info.Sels[e] == nil {
			o.read(e.X, st)
		}
	case *IndexExpr:
		o.read(e.X, st)
		o.read(e.Index, st)
	case *BinaryExpr:
		o.read(e.L, st)
		o.read(e.R, st)
	case *UnaryExpr:
		o.read(e.X, st)
	case *CallExpr:
		o.call(e, st)
	case *StructLit:
		for _, f := range e.Fields {
			o.move(f.Value, st)
		}
	case *ArrayLit:
		for _, x := range e.Elems {
			o.move(x, st)
		}
	case *IsExpr:
		o.read(e.X, st)
	case *GoExpr:
		o.call(e.Call, st)
	}
}

// move walks e in a consuming position.
func (o *owner) move(e Expr, st *ostate) {
	t := o.info.Types[e]
	pl := placeOf(o.info, e)
	if !pl.isPlace || pl.root == nil || t == nil || o.c.tp.isCopy(t) {
		o.read(e, st)
		return
	}
	name := exprString(e)
	switch {
	case pl.stringByte, pl.constant && t == tError:
		o.read(e, st) // a sentinel error constant is immutable: each use shares it
	case pl.constant:
		o.errorf(e.exprPos(), "cannot move constant %s; use clone(%s)", name, name)
	case !pl.direct && pl.derefed:
		o.read(e, st)
		o.errorf(e.exprPos(), "cannot move %s out of a pointer; use take(mut %s) or clone(%s)", name, name, name)
	case !pl.direct:
		o.read(e, st)
		o.errorf(e.exprPos(), "cannot move out of %s (a field or element); use take(mut %s) or clone(%s)", name, name, name)
	case pl.root.Borrow:
		o.errorf(e.exprPos(), "cannot move out of %s: it is borrowed, not owned (take it own, or clone it)", name)
	default:
		o.use(pl.root, e.exprPos(), st)
		if o.tracked(pl.root) {
			st.st[pl.root] = sMoved
			st.at[pl.root] = e.exprPos()
		}
	}
}

type brec struct {
	root *Symbol
	path string
	mut  bool
	desc string
}

func (o *owner) call(call *CallExpr, st *ostate) {
	ci := o.info.Calls[call]
	if ci == nil {
		return
	}
	var borrows []brec
	name := exprString(call.Fun)
	switch ci.Kind {
	case CallMethod, CallMapMethod, CallIface:
		sel := call.Fun.(*SelectorExpr)
		o.arg(sel.X, ci.Recv.Mode, &borrows, st, name)
	case CallValue:
		o.read(call.Fun, st)
	}
	for i, a := range call.Args {
		mode := a.Mode
		if i < len(ci.Params) {
			mode = ci.Params[i].Mode
		}
		if _, isType := a.X.(*TypeArg); isType {
			continue
		}
		o.arg(a.X, mode, &borrows, st, name)
	}
}

func (o *owner) arg(x Expr, mode Mode, borrows *[]brec, st *ostate, fname string) {
	pl := placeOf(o.info, x)
	switch mode {
	case ModeOwn:
		if pl.isPlace && pl.root != nil {
			if t := o.info.Types[x]; t != nil && !o.c.tp.isCopy(t) {
				for _, b := range *borrows {
					if b.root == pl.root && pathsOverlap(b.path, pl.path) {
						o.errorf(x.exprPos(), "%s: cannot move %s while %s is borrowed in the same call", fname, exprString(x), b.desc)
					}
				}
			}
		}
		o.move(x, st)
		return
	}
	o.read(x, st)
	if !pl.isPlace || pl.root == nil || pl.constant {
		return
	}
	if t := o.info.Types[x]; mode == ModeRead && t != nil && o.c.tp.isCopy(t) {
		return // a copy-type value passed in read mode is a copy, not a borrow
	}
	mut := mode == ModeMut
	desc := exprString(x)
	for _, b := range *borrows {
		if b.root == pl.root && pathsOverlap(b.path, pl.path) && (mut || b.mut) {
			o.errorf(x.exprPos(), "%s: cannot borrow %s as %s while %s is also borrowed in the same call (one mut borrow, or many read borrows)",
				fname, desc, modeWord(mut), b.desc)
		}
	}
	*borrows = append(*borrows, brec{root: pl.root, path: pl.path, mut: mut, desc: desc})
}

func modeWord(mut bool) string {
	if mut {
		return "mut"
	}
	return "read"
}
