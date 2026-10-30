package main

import (
	"fmt"
	"math"
	"strconv"
	"strings"
)

// Expressions. expr returns a value and whether the code owns it (a fresh
// value, to be stored, moved or dropped) or merely reads it (a load from a
// variable). value is for reading: an owned value becomes a temporary of
// the statement. move is for consuming: a variable's value is moved out
// (its drop flag cleared).

func (g *gen) expr(e Expr) (string, Type, bool) {
	if v, ok := g.in.rt.lits[e]; ok {
		s, t := g.constText(v, e.exprPos())
		return s, t, false
	}
	switch e := e.(type) {
	case *BoolLit:
		return strconv.FormatBool(e.Val), tBool, false
	case *StringLit:
		return g.strConst(e.Val), tString, false
	case *NilLit:
		return "zeroinitializer", tError, false
	case *Ident:
		sym := g.info.Uses[e]
		switch sym.Kind {
		case SymConst:
			s, t := g.constText(*g.in.constRef(sym.Const), e.Pos)
			return s, t, false
		case SymFunc:
			return g.fnName(sym.Func), g.info.Sigs[sym.Func], false
		case SymVariant:
			return g.variant(sym.Variant, nil, e.Pos), sym.Variant.Named, true
		}
	case *SelectorExpr:
		if s := g.info.Sels[e]; s != nil {
			switch s.Kind {
			case SymConst:
				v, t := g.constText(*g.in.constRef(s.Const), e.Pos)
				return v, t, false
			case SymFunc:
				return g.fnName(s.Func), g.info.Sigs[s.Func], false
			case SymVariant:
				return g.variant(s.Variant, nil, e.Pos), s.Variant.Named, true
			}
		}
	case *BinaryExpr:
		v, t := g.binary(e)
		return v, t, false
	case *UnaryExpr:
		v, t := g.unary(e)
		return v, t, false
	case *CallExpr:
		v, types := g.call(e)
		if len(types) != 1 {
			g.errorf(e.Pos, "this call as a value")
			return "0", tInt, false
		}
		return v, types[0], true
	case *StructLit:
		return g.structLit(e), g.info.StructLits[e], true
	case *ArrayLit:
		return g.arrayLit(e), &SliceT{Elem: g.info.ArrayElems[e]}, true
	case *IsExpr:
		return g.isExpr(e), tBool, false
	case *GoExpr:
		v, t := g.goStart(e, "0")
		return v, t, true
	case *IndexExpr:
		if g.info.Types[e.X] == tString {
			return g.stringByte(e), tU8, false
		}
	}
	if addr, t, ok := g.place(e); ok {
		v := g.newTmp()
		g.emit("%s = load %s, ptr %s", v, g.typeOf(t, e.exprPos()), addr)
		return v, t, false
	}
	g.errorf(e.exprPos(), "the expression %s", exprString(e))
	return "0", tInt, false
}

// value evaluates e for reading.
func (g *gen) value(e Expr) string {
	v, t, owned := g.expr(e)
	if owned && g.needsDrop(t) {
		g.spill(v, t, true, e.exprPos())
	}
	return v
}

// move evaluates e in a consuming position.
func (g *gen) move(e Expr) (string, Type) {
	if t := g.info.Types[e]; t != nil && g.tp.isCopy(t) && !g.plainCopy(t) {
		// a copy of chan handles held by a variable, field or element counts
		// as new handles; the original keeps its own
		if addr, pt, ok := g.place(e); ok {
			v := g.newTmp()
			g.emit("%s = call %s %s(ptr %s)", v, g.typeOf(pt, e.exprPos()), g.cloneFn(pt), addr)
			return v, pt
		}
	}
	if id, ok := e.(*Ident); ok {
		if c := g.locals[g.info.Uses[id]]; c != nil {
			v := g.newTmp()
			g.emit("%s = load %s, ptr %s", v, g.typeOf(c.t, id.Pos), c.addr)
			if c.flag != "" {
				g.emit("store i1 false, ptr %s", c.flag)
			}
			return v, c.t
		}
	}
	if sel, ok := e.(*SelectorExpr); ok && g.info.Sels[sel] == nil && g.rootIsTemp(sel.X) {
		// a field moved out of a temporary: the rest of it is dropped at
		// the end of the statement, the field is not
		addr, t := g.tempField(sel)
		v := g.newTmp()
		g.emit("%s = load %s, ptr %s", v, g.typeOf(t, sel.Pos), addr)
		return v, t
	}
	if t := g.info.Types[e]; t != nil && !g.tp.isCopy(t) && g.isPlaceExpr(e) {
		// an element (or a field through a box) of a temporary: the checker
		// lets only those move, and the temporary still drops its own, so
		// the value moved out is a clone: the same unless a drop method
		// would see both (the interpreter skips the moved element instead)
		if g.hasUserDrop(t) || g.tp.clonable(t) != "" {
			g.errorf(e.exprPos(), "moving %s, which has a drop method, out of an element of a temporary", exprString(e))
			return "zeroinitializer", t
		}
		if addr, pt, ok := g.place(e); ok {
			v := g.newTmp()
			g.emit("%s = call %s %s(ptr %s)", v, g.typeOf(pt, e.exprPos()), g.cloneFn(pt), addr)
			return v, pt
		}
	}
	v, t, owned := g.expr(e)
	if !owned && !g.tp.isCopy(t) && t != tString && t != tError {
		if _, isConst := g.info.Types[e].(*Basic); !isConst || g.isPlaceExpr(e) {
			g.errorf(e.exprPos(), "moving %s out of a field, element or temporary", exprString(e))
		}
	}
	return v, t
}

// rootIsTemp reports whether e is a temporary, or a field of one, through
// struct fields only (no pointers or elements).
func (g *gen) rootIsTemp(e Expr) bool {
	switch e := e.(type) {
	case *Ident, *IndexExpr:
		return false
	case *SelectorExpr:
		if g.info.Sels[e] != nil {
			return false
		}
		if _, isPtr := g.info.Types[e.X].(*Pointer); isPtr {
			return false
		}
		return g.rootIsTemp(e.X)
	case *CallExpr, *StructLit:
		return true
	}
	return false
}

// tempField returns the address of field sel of a temporary (see
// rootIsTemp). The temporary is not dropped as a whole: its other fields
// become temporaries of the statement.
func (g *gen) tempField(sel *SelectorExpr) (string, Type) {
	var base string
	var bt Type
	if inner, ok := sel.X.(*SelectorExpr); ok {
		base, bt = g.tempField(inner)
	} else {
		v, t, _ := g.expr(sel.X)
		base, bt = g.spill(v, t, false, sel.Pos), t
	}
	n := bt.(*Named)
	lt := g.typeOf(n, sel.Pos)
	idx := fieldIndex(n.Struct, sel.Name)
	var field string
	for i, ft := range n.Fields {
		fp := g.newTmp()
		g.emit("%s = getelementptr %s, ptr %s, i32 0, i32 %d", fp, lt, base, i)
		if i == idx {
			field = fp
		} else if g.needsDrop(ft) {
			g.addTemp(fp, ft)
		}
	}
	return field, n.Fields[idx]
}

func (g *gen) isPlaceExpr(e Expr) bool {
	switch e.(type) {
	case *SelectorExpr, *IndexExpr:
		return g.info.Sels[selOrNil(e)] == nil
	}
	return false
}

func selOrNil(e Expr) *SelectorExpr {
	s, _ := e.(*SelectorExpr)
	return s
}

// place returns the address of a variable, field or element.
func (g *gen) place(e Expr) (string, Type, bool) {
	switch e := e.(type) {
	case *Ident:
		if c := g.locals[g.info.Uses[e]]; c != nil {
			return c.addr, c.t, true
		}
		if sym := g.info.Uses[e]; sym != nil && sym.Kind == SymVar {
			g.errorf(e.Pos, "the variable %s", e.Name) // declared by something unsupported
		}
	case *SelectorExpr:
		if g.info.Sels[e] != nil {
			return "", nil, false
		}
		base, bt := g.subject(e.X)
		n, ok := bt.(*Named)
		if !ok || n.Struct == nil {
			g.errorf(e.Pos, "the field %s", exprString(e))
			return "", nil, false
		}
		i := fieldIndex(n.Struct, e.Name)
		fp := g.newTmp()
		g.emit("%s = getelementptr %s, ptr %s, i32 0, i32 %d", fp, g.typeOf(n, e.Pos), base, i)
		return fp, n.Fields[i], true
	case *IndexExpr:
		base, bt := g.subject(e.X)
		st, ok := bt.(*SliceT)
		if !ok {
			return "", nil, false
		}
		idx := g.indexInt(e.Index)
		s, buf, n := g.newTmp(), g.newTmp(), g.newTmp()
		g.emit("%s = load %%slice, ptr %s", s, base)
		g.emit("%s = extractvalue %%slice %s, 0", buf, s)
		g.emit("%s = extractvalue %%slice %s, 1", n, s)
		bad := g.newTmp()
		g.emit("%s = icmp uge i64 %s, %s", bad, idx, n)
		g.boundsCheck(bad, idx, n, e.Pos)
		ep := g.newTmp()
		g.emit("%s = getelementptr %s, ptr %s, i64 %s", ep, g.typeOf(st.Elem, e.Pos), buf, idx)
		return ep, st.Elem, true
	}
	return "", nil, false
}

// subject returns the address of what a field, index, method or is
// applies to: a place, or a temporary. Pointers are dereferenced (and a
// zero *T is allocated on first use).
func (g *gen) subject(e Expr) (string, Type) {
	addr, t, ok := g.place(e)
	if !ok {
		v, vt, owned := g.expr(e)
		addr, t = g.spill(v, vt, owned, e.exprPos()), vt
	}
	for {
		p, isPtr := t.(*Pointer)
		if !isPtr {
			return addr, t
		}
		addr = g.derefBox(addr, p.Elem, e.exprPos())
		t = p.Elem
	}
}

// derefBox loads the pointer stored at addr, allocating the zero value if
// the box was never used.
func (g *gen) derefBox(addr string, elem Type, pos Pos) string {
	q, null := g.newTmp(), g.newTmp()
	g.emit("%s = load ptr, ptr %s", q, addr)
	g.emit("%s = icmp eq ptr %s, null", null, q)
	alloc, have := g.newLabel("alloc"), g.newLabel("box")
	start := g.curLabel()
	g.terminate("br i1 %s, label %%%s, label %%%s", null, alloc, have)
	g.startBlock(alloc)
	size := g.sizeOf(g.typeOf(elem, pos))
	nb := g.newTmp()
	g.emit("%s = call ptr @honk_alloc(i64 %s)", nb, size)
	g.emit("store ptr %s, ptr %s", nb, addr)
	g.terminate("br label %%%s", have)
	g.startBlock(have)
	r := g.newTmp()
	g.emit("%s = phi ptr [ %s, %%%s ], [ %s, %%%s ]", r, q, start, nb, alloc)
	return r
}

// indexInt evaluates an index as an i64 (a u64 above the int range is
// negative, so it fails the unsigned bounds check).
func (g *gen) indexInt(e Expr) string {
	v, t, _ := g.expr(e)
	lt := g.typeOf(t, e.exprPos())
	if lt == "i64" {
		return v
	}
	_, signed := signedness(t)
	w := g.newTmp()
	ext := "zext"
	if signed {
		ext = "sext"
	}
	g.emit("%s = %s %s %s to i64", w, ext, lt, v)
	return w
}

func (g *gen) boundsCheck(bad, idx, n string, pos Pos) {
	fail, ok := g.newLabel("oob"), g.newLabel("inbounds")
	g.terminate("br i1 %s, label %%%s, label %%%s, !prof !0", bad, fail, ok)
	g.startBlock(fail)
	g.terminate("call void @honk_panic_index(i64 %s, i64 %s, %%str %s)\n  unreachable", idx, n, g.strConst(pos.String()))
	g.startBlock(ok)
}

func (g *gen) stringByte(e *IndexExpr) string {
	s := g.value(e.X)
	idx := g.indexInt(e.Index)
	v := g.newTmp()
	g.emit("%s = call i8 @honk_str_byte(%%str %s, i64 %s, %%str %s)", v, s, idx, g.strConst(e.Pos.String()))
	return v
}

// ---------- composite values ----------

func (g *gen) structLit(e *StructLit) string {
	n := g.info.StructLits[e]
	lt := g.typeOf(n, e.Pos)
	vals := make([]string, len(n.Fields))
	for _, f := range e.Fields {
		i := fieldIndex(n.Struct, f.Name)
		vals[i], _ = g.moveTo(f.Value, n.Fields[i])
	}
	acc := "zeroinitializer"
	for i, v := range vals {
		if v == "" {
			continue
		}
		next := g.newTmp()
		g.emit("%s = insertvalue %s %s, %s %s, %d", next, lt, acc, g.typeOf(n.Fields[i], e.Pos), v, i)
		acc = next
	}
	return acc
}

// variant builds an enum value; args are its payload (or nil).
func (g *gen) variant(vr *variantRef, args []Arg, pos Pos) string {
	n := vr.Named
	lt := g.typeOf(n, pos)
	addr := g.alloca(lt)
	g.emit("store %s zeroinitializer, ptr %s", lt, addr)
	g.emit("store i64 %d, ptr %s", vr.Index, addr)
	if len(args) > 0 {
		pp := g.newTmp()
		g.emit("%s = getelementptr %s, ptr %s, i32 0, i32 1", pp, lt, addr)
		vt := g.variantType(n, vr.Index)
		for i, a := range args {
			v, t := g.moveTo(a.X, n.VFields[vr.Index][i])
			fp := g.newTmp()
			g.emit("%s = getelementptr %s, ptr %s, i32 0, i32 %d", fp, vt, pp, i)
			g.emit("store %s %s, ptr %s", g.typeOf(t, pos), v, fp)
		}
	}
	v := g.newTmp()
	g.emit("%s = load %s, ptr %s", v, lt, addr)
	return v
}

func (g *gen) arrayLit(e *ArrayLit) string {
	et := g.typeOf(g.info.ArrayElems[e], e.Pos)
	n := len(e.Elems)
	size := g.sizeOf(et)
	total, buf := g.newTmp(), g.newTmp()
	g.emit("%s = mul i64 %s, %d", total, size, n)
	g.emit("%s = call ptr @honk_alloc(i64 %s)", buf, total)
	for i, x := range e.Elems {
		v, _ := g.moveTo(x, g.info.ArrayElems[e])
		ep := g.newTmp()
		g.emit("%s = getelementptr %s, ptr %s, i64 %d", ep, et, buf, i)
		g.emit("store %s %s, ptr %s", et, v, ep)
	}
	return g.sliceValue(buf, strconv.Itoa(n), strconv.Itoa(n))
}

func (g *gen) sliceValue(buf, n, c string) string {
	a, b, r := g.newTmp(), g.newTmp(), g.newTmp()
	g.emit("%s = insertvalue %%slice undef, ptr %s, 0", a, buf)
	g.emit("%s = insertvalue %%slice %s, i64 %s, 1", b, a, n)
	g.emit("%s = insertvalue %%slice %s, i64 %s, 2", r, b, c)
	return r
}

func (g *gen) isExpr(e *IsExpr) string {
	if target := g.info.IsTypes[e]; target != nil {
		return g.isType(e, target)
	}
	vr := g.info.IsVariants[e]
	addr, _ := g.subject(e.X)
	lt := g.typeOf(vr.Named, e.Pos)
	tag, ok := g.newTmp(), g.newTmp()
	g.emit("%s = load i64, ptr %s", tag, addr)
	g.emit("%s = icmp eq i64 %s, %d", ok, tag, vr.Index)
	// the bindings borrow the payload fields (valid only if ok)
	if len(e.Bindings) > 0 {
		pp := g.newTmp()
		g.emit("%s = getelementptr %s, ptr %s, i32 0, i32 1", pp, lt, addr)
		vt := g.variantType(vr.Named, vr.Index)
		for i := range e.Bindings {
			b := &e.Bindings[i]
			if b.Name == "_" {
				continue
			}
			fp := g.newTmp()
			g.emit("%s = getelementptr %s, ptr %s, i32 0, i32 %d", fp, vt, pp, i)
			g.locals[g.info.Defs[b]] = &cvar{addr: fp, t: vr.Named.VFields[vr.Index][i]}
		}
	}
	return ok
}

// ---------- operators ----------

func (g *gen) binary(e *BinaryExpr) (string, Type) {
	if e.Op == "&&" || e.Op == "||" {
		return g.logical(e)
	}
	lt := g.info.Types[e.L]
	if n, ok := lt.(*Named); ok {
		la, _ := g.subject(e.L)
		ra, _ := g.subject(e.R)
		eq := g.newTmp()
		g.emit("%s = call i1 %s(ptr %s, ptr %s)", eq, g.eqFn(n), la, ra)
		if e.Op == "==" {
			return eq, tBool
		}
		v := g.newTmp()
		g.emit("%s = xor i1 %s, true", v, eq)
		return v, tBool
	}
	l := g.value(e.L)
	r := g.value(e.R)
	t := g.info.Types[e.L]
	if isUntyped(t) {
		t = g.info.Types[e.R]
	}
	if g.llType(t) == "" {
		g.errorf(e.Pos, "%s on %s", e.Op, t)
		return "false", tBool
	}
	switch {
	case t == tFloat:
		return g.floatOp(e, l, r)
	case t == tBool:
		v := g.newTmp()
		g.emit("%s = icmp %s i1 %s, %s", v, map[string]string{"==": "eq", "!=": "ne"}[e.Op], l, r)
		return v, tBool
	case t == tString:
		return g.stringCmp(e, l, r)
	case t == tError || g.info.Types[e.R] == tUntypedNil || t == tUntypedNil:
		// err == nil
		x := l
		if t == tUntypedNil {
			x = r
		}
		p, v := g.newTmp(), g.newTmp()
		g.emit("%s = extractvalue %%err %s, 0, 0", p, x)
		g.emit("%s = icmp %s ptr %s, null", v, map[string]string{"==": "eq", "!=": "ne"}[e.Op], p)
		return v, tBool
	}
	if _, ok := t.(*FuncT); ok {
		v := g.newTmp()
		g.emit("%s = icmp %s ptr %s, %s", v, map[string]string{"==": "eq", "!=": "ne"}[e.Op], l, r)
		return v, tBool
	}
	return g.intOp(e, l, r, t)
}

func (g *gen) stringCmp(e *BinaryExpr, l, r string) (string, Type) {
	v := g.newTmp()
	if e.Op == "==" || e.Op == "!=" {
		eq := g.newTmp()
		g.emit("%s = call i1 @honk_str_eq(%%str %s, %%str %s)", eq, l, r)
		if e.Op == "==" {
			return eq, tBool
		}
		g.emit("%s = xor i1 %s, true", v, eq)
		return v, tBool
	}
	c := g.newTmp()
	g.emit("%s = call i32 @honk_str_cmp(%%str %s, %%str %s)", c, l, r)
	pred := map[string]string{"<": "slt", "<=": "sle", ">": "sgt", ">=": "sge"}[e.Op]
	g.emit("%s = icmp %s i32 %s, 0", v, pred, c)
	return v, tBool
}

func (g *gen) logical(e *BinaryExpr) (string, Type) {
	l := g.value(e.L)
	start := g.curLabel()
	rhs, end := g.newLabel("rhs"), g.newLabel("logic")
	if e.Op == "&&" {
		g.terminate("br i1 %s, label %%%s, label %%%s", l, rhs, end)
	} else {
		g.terminate("br i1 %s, label %%%s, label %%%s", l, end, rhs)
	}
	g.startBlock(rhs)
	// the right operand may not run: its temporaries get drop flags
	g.condDepth++
	r := g.value(e.R)
	g.condDepth--
	rEnd := g.curLabel()
	g.terminate("br label %%%s", end)
	g.startBlock(end)
	v := g.newTmp()
	short := "false"
	if e.Op == "||" {
		short = "true"
	}
	g.emit("%s = phi i1 [ %s, %%%s ], [ %s, %%%s ]", v, short, start, r, rEnd)
	return v, tBool
}

func signedness(t Type) (*Basic, bool) {
	b, ok := t.(*Basic)
	if !ok || !b.IsInt && b != tRune {
		return tInt, true // only after an error was reported
	}
	if b == tRune {
		return b, true
	}
	return b, b.Int.signed()
}

func (g *gen) intOp(e *BinaryExpr, l, r string, t Type) (string, Type) {
	lt := g.typeOf(t, e.Pos)
	b, signed := signedness(t)
	v := g.newTmp()
	cmp := map[string][2]string{
		"==": {"eq", "eq"}, "!=": {"ne", "ne"}, "<": {"slt", "ult"}, "<=": {"sle", "ule"}, ">": {"sgt", "ugt"}, ">=": {"sge", "uge"},
	}
	if c, ok := cmp[e.Op]; ok {
		pred := c[1]
		if signed {
			pred = c[0]
		}
		g.emit("%s = icmp %s %s %s, %s", v, pred, lt, l, r)
		return v, tBool
	}
	switch e.Op {
	case "&", "|", "^":
		op := map[string]string{"&": "and", "|": "or", "^": "xor"}[e.Op]
		g.emit("%s = %s %s %s, %s", v, op, lt, l, r)
		return v, t
	case "<<", ">>":
		return g.shift(e, l, r, t)
	case "+", "-", "*":
		if b == tRune {
			g.errorf(e.Pos, "rune arithmetic")
			return "0", t
		}
		kind := map[string]string{"+": "add", "-": "sub", "*": "mul"}[e.Op]
		pre := "u"
		if signed {
			pre = "s"
		}
		agg := g.newTmp()
		g.emit("%s = call { %s, i1 } @llvm.%s%s.with.overflow.%s(%s %s, %s %s)", agg, lt, pre, kind, lt, lt, l, lt, r)
		g.useIntrinsic(fmt.Sprintf("declare { %s, i1 } @llvm.%s%s.with.overflow.%s(%s, %s)", lt, pre, kind, lt, lt, lt))
		of := g.newTmp()
		g.emit("%s = extractvalue { %s, i1 } %s, 1", of, lt, agg)
		g.panicIf(of, fmt.Sprintf("integer overflow: %s does not fit in %s", e.Op, b), e.Pos)
		g.emit("%s = extractvalue { %s, i1 } %s, 0", v, lt, agg)
		return v, t
	case "/", "%":
		zero := g.newTmp()
		g.emit("%s = icmp eq %s %s, 0", zero, lt, r)
		g.panicIf(zero, "integer division by zero", e.Pos)
		if signed {
			minus, isMin, both := g.newTmp(), g.newTmp(), g.newTmp()
			g.emit("%s = icmp eq %s %s, -1", minus, lt, r)
			g.emit("%s = icmp eq %s %s, %d", isMin, lt, l, kindMin[b.Int])
			g.emit("%s = and i1 %s, %s", both, minus, isMin)
			if e.Op == "/" {
				g.panicIf(both, fmt.Sprintf("integer overflow: / does not fit in %s", b), e.Pos)
			} else {
				safe := g.newTmp() // MIN % -1 is 0, but srem traps on it
				g.emit("%s = select i1 %s, %s 1, %s %s", safe, both, lt, lt, r)
				r = safe
			}
		}
		op := map[string]string{"/": "div", "%": "rem"}[e.Op]
		pre := "u"
		if signed {
			pre = "s"
		}
		g.emit("%s = %s%s %s %s, %s", v, pre, op, lt, l, r)
		return v, t
	}
	g.errorf(e.Pos, "operator %s", e.Op)
	return "0", t
}

// shift follows Honk: a negative count panics; a count of the width or
// more gives 0 (or -1 for a negative signed value under >>).
func (g *gen) shift(e *BinaryExpr, l, r string, t Type) (string, Type) {
	lt := g.typeOf(t, e.Pos)
	_, signed := signedness(t)
	ct := g.info.Types[e.R]
	clt := g.typeOf(ct, e.Pos)
	_, cSigned := signedness(ct)
	if cSigned {
		neg := g.newTmp()
		g.emit("%s = icmp slt %s %s, 0", neg, clt, r)
		g.panicIf(neg, "negative shift count", e.Pos)
	}
	width := t.(*Basic).Int.bits()
	big := g.newTmp()
	g.emit("%s = icmp uge %s %s, %d", big, clt, r, width)
	cnt := r
	if cb := llBits(clt); cb > int(width) {
		cnt = g.newTmp()
		g.emit("%s = trunc %s %s to %s", cnt, clt, r, lt)
	} else if cb < int(width) {
		cnt = g.newTmp()
		g.emit("%s = zext %s %s to %s", cnt, clt, r, lt)
	}
	safe := g.newTmp()
	g.emit("%s = select i1 %s, %s 0, %s %s", safe, big, lt, lt, cnt)
	sh, v := g.newTmp(), g.newTmp()
	switch {
	case e.Op == "<<":
		g.emit("%s = shl %s %s, %s", sh, lt, l, safe)
		g.emit("%s = select i1 %s, %s 0, %s %s", v, big, lt, lt, sh)
	case signed:
		g.emit("%s = ashr %s %s, %s", sh, lt, l, safe)
		fill := g.newTmp()
		g.emit("%s = ashr %s %s, %d", fill, lt, l, width-1)
		g.emit("%s = select i1 %s, %s %s, %s %s", v, big, lt, fill, lt, sh)
	default:
		g.emit("%s = lshr %s %s, %s", sh, lt, l, safe)
		g.emit("%s = select i1 %s, %s 0, %s %s", v, big, lt, lt, sh)
	}
	return v, t
}

func llBits(lt string) int {
	n, _ := strconv.Atoi(strings.TrimPrefix(lt, "i"))
	return n
}

func (g *gen) floatOp(e *BinaryExpr, l, r string) (string, Type) {
	v := g.newTmp()
	if op, ok := map[string]string{"+": "fadd", "-": "fsub", "*": "fmul", "/": "fdiv"}[e.Op]; ok {
		g.emit("%s = %s double %s, %s", v, op, l, r)
		return v, tFloat
	}
	pred := map[string]string{"==": "oeq", "!=": "une", "<": "olt", "<=": "ole", ">": "ogt", ">=": "oge"}[e.Op]
	g.emit("%s = fcmp %s double %s, %s", v, pred, l, r)
	return v, tBool
}

func (g *gen) unary(e *UnaryExpr) (string, Type) {
	x := g.value(e.X)
	t := g.info.Types[e.X]
	v := g.newTmp()
	switch {
	case e.Op == "!":
		g.emit("%s = xor i1 %s, true", v, x)
	case e.Op == "-" && t == tFloat:
		g.emit("%s = fneg double %s", v, x)
	case e.Op == "-":
		lt := g.typeOf(t, e.Pos)
		b, signed := signedness(t)
		bad := g.newTmp()
		if signed {
			g.emit("%s = icmp eq %s %s, %d", bad, lt, x, kindMin[b.Int])
		} else {
			g.emit("%s = icmp ne %s %s, 0", bad, lt, x)
		}
		g.panicIf(bad, fmt.Sprintf("integer overflow: negation does not fit in %s", b), e.Pos)
		g.emit("%s = sub %s 0, %s", v, lt, x)
	default: // ^x
		g.emit("%s = xor %s %s, -1", v, g.typeOf(t, e.Pos), x)
	}
	return v, t
}

// panicIf branches to a panic with msg when cond is true.
func (g *gen) panicIf(cond, msg string, pos Pos) {
	bad, ok := g.newLabel("panic"), g.newLabel("ok")
	g.terminate("br i1 %s, label %%%s, label %%%s, !prof !0", cond, bad, ok)
	g.startBlock(bad)
	g.terminate("call void @honk_panic(%%str %s, %%str %s)\n  unreachable", g.strConst(msg), g.strConst(pos.String()))
	g.startBlock(ok)
}

// ---------- calls ----------

// call emits a call and returns its result: a value, an aggregate for
// several results, or "" for none.
func (g *gen) call(call *CallExpr) (string, []Type) {
	ci := g.info.Calls[call]
	switch ci.Kind {
	case CallFunc, CallMethod, CallTypeMethod, CallValue:
		return g.userCall(call, ci)
	case CallVariant:
		return g.variant(ci.Variant, call.Args, call.Pos), []Type{ci.Variant.Named}
	case CallBuiltin:
		return g.builtin(call, ci)
	case CallMapMethod:
		return g.mapMethod(call, ci)
	case CallIface:
		v, types := g.ifaceCall(call, ci)
		g.stopCheck()
		return v, types
	case CallPoolGo:
		p := g.value(call.Fun.(*SelectorExpr).X)
		id := g.newTmp()
		g.emit("%s = extractvalue %s %s, 0", id, g.typeOf(ci.Recv.T, call.Pos), p)
		v, t := g.goStart(g.info.PoolGos[call], id)
		if v == "" {
			return "", nil
		}
		return v, []Type{t}
	}
	g.errorf(call.Pos, "calling %s", exprString(call.Fun))
	return "0", []Type{tInt}
}

// arg passes one argument in mode m.
func (g *gen) arg(x Expr, p PType) string {
	pos := x.exprPos()
	switch {
	case isIface(p.T) && p.Mode != ModeOwn:
		return "ptr " + g.borrowIface(x)
	case p.Mode == ModeMut:
		addr, t, ok := g.place(x)
		if !ok {
			g.errorf(pos, "passing mut %s", exprString(x))
			return "null"
		}
		if g.info.DerefArgs[x] {
			addr = g.throughBoxes(addr, t, pos)
		}
		return "ptr " + addr
	case p.Mode == ModeOwn:
		v, t := g.moveTo(x, p.T)
		return g.typeOf(t, pos) + " " + v
	case g.byPtr(p.T):
		addr, _ := g.subject(x)
		return "ptr " + addr
	}
	return g.typeOf(p.T, pos) + " " + g.readArg(x, p.T)
}

// readArg evaluates a by-value read argument; a *T passed as a T is read
// through its box.
func (g *gen) readArg(x Expr, t Type) string {
	if !g.info.DerefArgs[x] {
		return g.value(x)
	}
	addr, _ := g.subject(x)
	v := g.newTmp()
	g.emit("%s = load %s, ptr %s", v, g.typeOf(t, x.exprPos()), addr)
	return v
}

// throughBoxes follows the boxes of the *T (or **T...) stored at addr to
// the value, allocating a never-used one.
func (g *gen) throughBoxes(addr string, t Type, pos Pos) string {
	for {
		p, isPtr := t.(*Pointer)
		if !isPtr {
			return addr
		}
		addr = g.derefBox(addr, p.Elem, pos)
		t = p.Elem
	}
}

func (g *gen) userCall(call *CallExpr, ci *CallInfo) (string, []Type) {
	var args []string
	var callee string
	var sig *FuncT
	switch ci.Kind {
	case CallFunc, CallTypeMethod:
		callee, sig = g.fnName(ci.Func), g.info.Sigs[ci.Func]
	case CallMethod:
		callee, sig = g.fnName(ci.Func), g.info.Sigs[ci.Func]
		recv := call.Fun.(*SelectorExpr).X
		switch {
		case ci.Recv.Mode == ModeMut || (ci.Recv.Mode == ModeRead && g.byPtr(ci.Recv.T)):
			addr, _ := g.subject(recv)
			args = append(args, "ptr "+addr)
		case ci.Recv.Mode == ModeOwn:
			if _, isPtr := g.info.Types[recv].(*Pointer); isPtr {
				g.errorf(call.Pos, "an own method through a pointer")
			}
			v, t := g.move(recv)
			args = append(args, g.typeOf(t, call.Pos)+" "+v)
		default:
			addr, t := g.subject(recv)
			v := g.newTmp()
			g.emit("%s = load %s, ptr %s", v, g.typeOf(t, call.Pos), addr)
			args = append(args, g.typeOf(t, call.Pos)+" "+v)
		}
	case CallValue:
		f := g.value(call.Fun)
		sig = g.info.Types[call.Fun].(*FuncT)
		zero := g.newTmp()
		g.emit("%s = icmp eq ptr %s, null", zero, f)
		g.panicIf(zero, "call of zero function", call.Pos)
		callee = f
	}
	fixed := call.Args
	if ci.Variadic && !ci.Spread {
		fixed = call.Args[:ci.VarStart]
	}
	for i, a := range fixed {
		args = append(args, g.arg(a.X, ci.Params[i]))
	}
	borrowed := ""
	if ci.Variadic && !ci.Spread {
		var a string
		a, borrowed = g.varArgs(call.Args[ci.VarStart:], ci.Params[ci.VarStart:], ci.VarMode, call.Pos)
		args = append(args, a)
	}
	rt := g.resultTypeOf(sig.Results, call.Pos)
	v := ""
	if len(sig.Results) == 0 {
		g.emit("call void %s(%s)", callee, strings.Join(args, ", "))
	} else {
		v = g.newTmp()
		g.emit("%s = call %s %s(%s)", v, rt, callee, strings.Join(args, ", "))
	}
	if borrowed != "" {
		g.emit("call void @free(ptr %s)", borrowed)
	}
	g.stopCheck()
	if v == "" {
		return "", nil
	}
	return v, sig.Results
}

// varArgs collects the variadic arguments of a call into a []T. With own the
// slice owns them and is passed by value; otherwise it borrows them: its
// buffer holds copies of the arguments' bits, is passed by pointer, and is
// freed (returned as borrowed) after the call, without dropping anything.
func (g *gen) varArgs(args []Arg, params []PType, mode Mode, pos Pos) (arg, borrowed string) {
	if len(args) == 0 {
		if mode == ModeOwn {
			return "%slice zeroinitializer", ""
		}
		return "ptr " + g.spill("zeroinitializer", &SliceT{Elem: tInt}, false, pos), "" // any element type: it is empty
	}
	et := g.typeOf(params[0].T, pos)
	size := g.sizeOf(et)
	total, buf := g.newTmp(), g.newTmp()
	g.emit("%s = mul i64 %s, %d", total, size, len(args))
	g.emit("%s = call ptr @honk_alloc(i64 %s)", buf, total)
	for i, a := range args {
		var v string
		switch {
		case mode == ModeOwn:
			v, _ = g.moveTo(a.X, params[i].T)
		case isIface(params[i].T):
			// a borrowed interface element: points to the argument
			v = g.newTmp()
			g.emit("%s = load %%iface, ptr %s", v, g.borrowIface(a.X))
		default:
			v = g.readArg(a.X, params[i].T)
		}
		ep := g.newTmp()
		g.emit("%s = getelementptr %s, ptr %s, i64 %d", ep, et, buf, i)
		g.emit("store %s %s, ptr %s", et, v, ep)
	}
	n := strconv.Itoa(len(args))
	s := g.sliceValue(buf, n, n)
	if mode == ModeOwn {
		return "%slice " + s, ""
	}
	return "ptr " + g.spill(s, &SliceT{Elem: params[0].T}, false, pos), buf
}

// ---------- maps ----------

// mapKey evaluates a key for the runtime: an i64 (integer kinds, bool,
// rune, an enum's tag) or a %str. A string key is moved if own is set.
func (g *gen) mapKey(x Expr, mt *MapT, own bool) (ik, sk string) {
	if mt.Key == tString {
		if own {
			sk, _ = g.move(x)
		} else {
			sk = g.value(x)
		}
		return "0", sk
	}
	if n, ok := mt.Key.(*Named); ok && n.Enum != nil {
		addr, _ := g.subject(x)
		ik = g.newTmp()
		g.emit("%s = load i64, ptr %s", ik, addr)
		return ik, "zeroinitializer"
	}
	v, t, _ := g.expr(x)
	lt := g.typeOf(t, x.exprPos())
	if lt == "i64" {
		return v, "zeroinitializer"
	}
	_, signed := signedness(t)
	ext := "zext"
	if signed && t != tBool {
		ext = "sext"
	}
	ik = g.newTmp()
	g.emit("%s = %s %s %s to i64", ik, ext, lt, v)
	return ik, "zeroinitializer"
}

// keyFrom turns a key stored as an i64 back into a value of type k.
func (g *gen) keyFrom(v string, k Type, pos Pos) string {
	lt := g.typeOf(k, pos)
	r := g.newTmp()
	switch {
	case lt == "i64":
		return v
	case lt[0] == 'i':
		g.emit("%s = trunc i64 %s to %s", r, v, lt)
	default: // a payload-free enum: its tag
		g.emit("%s = insertvalue %s zeroinitializer, i64 %s, 0", r, lt, v)
	}
	return r
}

// mapMethod compiles m.has, get, set, del and keys.
func (g *gen) mapMethod(call *CallExpr, ci *CallInfo) (string, []Type) {
	pos := call.Pos
	sel := call.Fun.(*SelectorExpr)
	addr, t := g.subject(sel.X)
	mt := t.(*MapT)
	es, isStr := g.mapArgs(mt)
	et := g.mapEntryType(mt)
	vt := g.typeOf(mt.Val, pos)
	args := call.Args
	find := func(ik, sk string) (m, idx, found string) {
		m, idx, found = g.newTmp(), g.newTmp(), g.newTmp()
		g.emit("%s = load ptr, ptr %s", m, addr)
		g.emit("%s = call i64 @honk_map_find(ptr %s, i64 %s, %%str %s, i1 %s, i64 %s)", idx, m, ik, sk, isStr, es)
		g.emit("%s = icmp sge i64 %s, 0", found, idx)
		return
	}
	valueAt := func(m, idx string) string {
		e, vp := g.newTmp(), g.newTmp()
		g.emit("%s = call ptr @honk_map_entry(ptr %s, i64 %s, i64 %s)", e, m, idx, es)
		g.emit("%s = getelementptr %s, ptr %s, i32 0, i32 1", vp, et, e)
		return vp
	}
	// valueOr returns (the value made by hit, found) as a { V, i1 }: the zero
	// value when the key is missing.
	valueOr := func(found string, hit func() string) string {
		out := g.alloca(vt)
		g.emit("store %s zeroinitializer, ptr %s", vt, out)
		yes, end := g.newLabel("map.hit"), g.newLabel("map.end")
		g.terminate("br i1 %s, label %%%s, label %%%s", found, yes, end)
		g.startBlock(yes)
		g.emit("store %s %s, ptr %s", vt, hit(), out)
		g.terminate("br label %%%s", end)
		g.startBlock(end)
		v, a, r := g.newTmp(), g.newTmp(), g.newTmp()
		g.emit("%s = load %s, ptr %s", v, vt, out)
		rt := g.resultTypeOf(ci.Results, pos)
		g.emit("%s = insertvalue %s undef, %s %s, 0", a, rt, vt, v)
		g.emit("%s = insertvalue %s %s, i1 %s, 1", r, rt, a, found)
		return r
	}
	switch ci.Name {
	case "has":
		ik, sk := g.mapKey(args[0].X, mt, false)
		_, _, found := find(ik, sk)
		return found, ci.Results
	case "get":
		ik, sk := g.mapKey(args[0].X, mt, false)
		m, idx, found := find(ik, sk)
		return valueOr(found, func() string {
			v := g.newTmp()
			g.emit("%s = call %s %s(ptr %s)", v, vt, g.cloneFn(mt.Val), valueAt(m, idx))
			return v
		}), ci.Results
	case "set":
		ik, sk := g.mapKey(args[0].X, mt, true)
		v, _ := g.moveTo(args[1].X, mt.Val)
		m, idx, found := find(ik, sk)
		have, add, end := g.newLabel("map.have"), g.newLabel("map.add"), g.newLabel("map.set")
		g.terminate("br i1 %s, label %%%s, label %%%s", found, have, add)
		g.startBlock(have)
		// the map keeps its key: drop the new one and the old value
		if mt.Key == tString {
			g.emit("call void @honk_str_free_val(%%str %s)", sk)
		}
		vp := valueAt(m, idx)
		g.emitDrop(vp, mt.Val)
		g.emit("store %s %s, ptr %s", vt, v, vp)
		g.terminate("br label %%%s", end)
		g.startBlock(add)
		e, np := g.newTmp(), g.newTmp()
		g.emit("%s = call ptr @honk_map_insert(ptr %s, i64 %s, %%str %s, i1 %s, i64 %s)", e, addr, ik, sk, isStr, es)
		g.emit("%s = getelementptr %s, ptr %s, i32 0, i32 1", np, et, e)
		g.emit("store %s %s, ptr %s", vt, v, np)
		g.terminate("br label %%%s", end)
		g.startBlock(end)
		return "", nil
	case "del":
		ik, sk := g.mapKey(args[0].X, mt, false)
		m, idx, found := find(ik, sk)
		return valueOr(found, func() string {
			v := g.newTmp()
			g.emit("%s = load %s, ptr %s", v, vt, valueAt(m, idx))
			if mt.Key == tString {
				e := g.newTmp()
				g.emit("%s = call ptr @honk_map_entry(ptr %s, i64 %s, i64 %s)", e, m, idx, es)
				g.emit("call void @honk_str_free(ptr %s)", e)
			}
			g.emit("call void @honk_map_remove(ptr %s, i64 %s, i64 %s, i1 %s)", m, idx, es, isStr)
			return v
		}), ci.Results
	case "keys":
		kt := g.typeOf(mt.Key, pos)
		m, n := g.newTmp(), g.newTmp()
		g.emit("%s = load ptr, ptr %s", m, addr)
		g.emit("%s = call i64 @honk_map_len(ptr %s)", n, m)
		size := g.sizeOf(kt)
		total, buf := g.newTmp(), g.newTmp()
		g.emit("%s = mul i64 %s, %s", total, size, n)
		g.emit("%s = call ptr @honk_alloc(i64 %s)", buf, total)
		start := g.curLabel()
		head, body, done := g.newLabel("keys"), g.newLabel("keys.body"), g.newLabel("keys.done")
		g.terminate("br label %%%s", head)
		g.startBlock(head)
		i, i1, more := g.newTmp(), g.newTmp(), g.newTmp()
		g.emit("%s = phi i64 [ 0, %%%s ], [ %s, %%%s ]", i, start, i1, body)
		g.emit("%s = icmp slt i64 %s, %s", more, i, n)
		g.terminate("br i1 %s, label %%%s, label %%%s", more, body, done)
		g.startBlock(body)
		e, k, kp := g.newTmp(), g.newTmp(), g.newTmp()
		g.emit("%s = call ptr @honk_map_entry(ptr %s, i64 %s, i64 %s)", e, m, i, es)
		if mt.Key == tString {
			g.emit("%s = call %%str @honk_str_clone_at(ptr %s)", k, e)
		} else {
			g.emit("%s = load i64, ptr %s", k, e)
			k = g.keyFrom(k, mt.Key, pos)
		}
		g.emit("%s = getelementptr %s, ptr %s, i64 %s", kp, kt, buf, i)
		g.emit("store %s %s, ptr %s", kt, k, kp)
		g.emit("%s = add i64 %s, 1", i1, i)
		g.terminate("br label %%%s", head)
		g.startBlock(done)
		return g.sliceValue(buf, n, n), ci.Results
	}
	g.errorf(pos, "the map method %s", ci.Name)
	return "0", ci.Results
}

// ---------- built-ins ----------

func (g *gen) builtin(call *CallExpr, ci *CallInfo) (string, []Type) {
	pos := call.Pos
	args := call.Args
	if k, ok := intKindNames[ci.Name]; ok {
		return g.convertInt(call, k), []Type{intTypes[k]}
	}
	one := func(v string, t Type) (string, []Type) { return v, []Type{t} }
	switch ci.Name {
	case "send", "recv", "close":
		return g.chanBuiltin(call, ci)
	case "print", "eprint":
		fd := 1
		if ci.Name == "eprint" {
			fd = 2
		}
		v, owned := g.toStr(args[0].X)
		if owned {
			g.spill(v, tString, true, pos)
		}
		g.emit("call void @honk_print(i32 %d, %%str %s)", fd, v)
		return "", nil
	case "str":
		v, owned := g.toStr(args[0].X)
		if !owned {
			c := g.newTmp() // str(s) of a string is a new string
			g.emit("%s = call %%str @honk_str_new_from(%%str %s)", c, v)
			v = c
		}
		return one(v, tString)
	case "format":
		return one(g.format(call), tString)
	case "len":
		addr, t := g.subject(args[0].X)
		if _, ok := t.(*MapT); ok {
			m, n := g.newTmp(), g.newTmp()
			g.emit("%s = load ptr, ptr %s", m, addr)
			g.emit("%s = call i64 @honk_map_len(ptr %s)", n, m)
			return one(n, tInt)
		}
		if _, ok := t.(*ChanT); ok {
			c, n := g.newTmp(), g.newTmp()
			g.emit("%s = load ptr, ptr %s", c, addr)
			g.emit("%s = call i64 @honk_chan_len(ptr %s)", n, c)
			return one(n, tInt)
		}
		lt := "%str"
		if _, ok := t.(*SliceT); ok {
			lt = "%slice"
		} else if t != tString {
			g.errorf(pos, "len of %s", t)
		}
		lp, v := g.newTmp(), g.newTmp()
		g.emit("%s = getelementptr %s, ptr %s, i32 0, i32 1", lp, lt, addr)
		g.emit("%s = load i64, ptr %s", v, lp)
		return one(v, tInt)
	case "concat":
		a, b := g.value(args[0].X), g.value(args[1].X)
		v := g.newTmp()
		g.emit("%s = call %%str @honk_str_concat(%%str %s, %%str %s)", v, a, b)
		return one(v, tString)
	case "append":
		addr, _, ok := g.place(args[0].X)
		if !ok {
			g.errorf(pos, "append to %s", exprString(args[0].X))
			return "", nil
		}
		switch t := g.info.Types[args[0].X].(type) {
		case *SliceT:
			v, _ := g.moveTo(args[1].X, t.Elem)
			et := g.typeOf(t.Elem, pos)
			size := g.sizeOf(et)
			ep := g.newTmp()
			g.emit("%s = call ptr @honk_slice_push(ptr %s, i64 %s)", ep, addr, size)
			g.emit("store %s %s, ptr %s", et, v, ep)
		default:
			s := g.value(args[1].X)
			g.emit("call void @honk_str_append(ptr %s, %%str %s)", addr, s)
		}
		return "", nil
	case "append_rune":
		addr, _, _ := g.place(args[0].X)
		r := g.value(args[1].X)
		s := g.newTmp()
		g.emit("%s = call %%str @honk_rune_str(i32 %s)", s, r)
		g.emit("call void @honk_str_append(ptr %s, %%str %s)", addr, s)
		g.emit("call void @honk_str_free_val(%%str %s)", s)
		return "", nil
	case "substr":
		s := g.value(args[0].X)
		i, j := g.indexInt(args[1].X), g.indexInt(args[2].X)
		v := g.newTmp()
		g.emit("%s = call %%str @honk_substr(%%str %s, i64 %s, i64 %s, %%str %s)", v, s, i, j, g.strConst(pos.String()))
		return one(v, tString)
	case "wrap_add", "wrap_sub", "wrap_mul":
		t := ci.Results[0]
		lt := g.typeOf(t, pos)
		a, b := g.value(args[0].X), g.value(args[1].X)
		v := g.newTmp() // plain LLVM add/sub/mul wrap modulo 2^n
		g.emit("%s = %s %s %s, %s", v, strings.TrimPrefix(ci.Name, "wrap_"), lt, a, b)
		return one(v, t)
	case "index":
		s, sub := g.value(args[0].X), g.value(args[1].X)
		v := g.newTmp()
		g.emit("%s = call i64 @honk_str_index(%%str %s, %%str %s)", v, s, sub)
		return one(v, tInt)
	case "clone":
		// the value itself: clone of a *T is a new box (subject would deref it)
		addr, t, ok := g.place(args[0].X)
		if !ok {
			x, xt, owned := g.expr(args[0].X)
			addr, t = g.spill(x, xt, owned, pos), xt
		}
		v := g.newTmp()
		g.emit("%s = call %s %s(ptr %s)", v, g.typeOf(t, pos), g.cloneFn(t), addr)
		return one(v, t)
	case "new":
		v, t := g.move(args[0].X)
		lt := g.typeOf(t, pos)
		nb := g.newTmp()
		g.emit("%s = call ptr @honk_alloc(i64 %s)", nb, g.sizeOf(lt))
		g.emit("store %s %s, ptr %s", lt, v, nb)
		return one(nb, &Pointer{Elem: t})
	case "make":
		if mt, ok := g.info.TypeArgs[args[0].X.(*TypeArg)].(*MapT); ok {
			return one("null", mt) // allocated by the first set
		}
		if _, ok := g.info.TypeArgs[args[0].X.(*TypeArg)].(*ChanT); ok {
			return g.chanBuiltin(call, ci)
		}
		st, ok := g.info.TypeArgs[args[0].X.(*TypeArg)].(*SliceT)
		if !ok {
			g.errorf(pos, "make of %s", g.info.TypeArgs[args[0].X.(*TypeArg)])
			return "0", ci.Results
		}
		n := g.indexInt(args[1].X)
		neg := g.newTmp()
		g.emit("%s = icmp slt i64 %s, 0", neg, n)
		g.panicIf(neg, "make: negative length", pos)
		size := g.sizeOf(g.typeOf(st.Elem, pos))
		total, buf := g.newTmp(), g.newTmp()
		g.emit("%s = mul i64 %s, %s", total, size, n)
		g.emit("%s = call ptr @honk_alloc(i64 %s)", buf, total)
		return one(g.sliceValue(buf, n, n), st)
	case "unbox":
		// the box is consumed: its value (a zero T if it was never used)
		// moves out, and the box is freed
		v, t := g.move(args[0].X)
		elem := t.(*Pointer).Elem
		et := g.typeOf(elem, pos)
		out := g.alloca(et)
		g.emit("store %s zeroinitializer, ptr %s", et, out)
		used := g.newTmp()
		g.emit("%s = icmp ne ptr %s, null", used, v)
		g.ifThen(used, func() {
			x := g.newTmp()
			g.emit("%s = load %s, ptr %s", x, et, v)
			g.emit("store %s %s, ptr %s", et, x, out)
		})
		g.emit("call void @free(ptr %s)", v)
		r := g.newTmp()
		g.emit("%s = load %s, ptr %s", r, et, out)
		return one(r, elem)
	case "take":
		addr, t, _ := g.place(args[0].X)
		lt := g.typeOf(t, pos)
		v := g.newTmp()
		g.emit("%s = load %s, ptr %s", v, lt, addr)
		g.emit("store %s zeroinitializer, ptr %s", lt, addr)
		return one(v, t)
	case "swap":
		addr, t, _ := g.place(args[0].X)
		et := g.typeOf(t.(*SliceT).Elem, pos)
		i, j := g.indexInt(args[1].X), g.indexInt(args[2].X)
		s, buf, n := g.newTmp(), g.newTmp(), g.newTmp()
		g.emit("%s = load %%slice, ptr %s", s, addr)
		g.emit("%s = extractvalue %%slice %s, 0", buf, s)
		g.emit("%s = extractvalue %%slice %s, 1", n, s)
		for _, k := range []string{i, j} {
			bad := g.newTmp()
			g.emit("%s = icmp uge i64 %s, %s", bad, k, n)
			g.boundsCheck(bad, k, n, pos)
		}
		pi, pj, vi, vj := g.newTmp(), g.newTmp(), g.newTmp(), g.newTmp()
		g.emit("%s = getelementptr %s, ptr %s, i64 %s", pi, et, buf, i)
		g.emit("%s = getelementptr %s, ptr %s, i64 %s", pj, et, buf, j)
		g.emit("%s = load %s, ptr %s", vi, et, pi)
		g.emit("%s = load %s, ptr %s", vj, et, pj)
		g.emit("store %s %s, ptr %s", et, vj, pi)
		g.emit("store %s %s, ptr %s", et, vi, pj)
		return "", nil
	case "truncate":
		addr, t, _ := g.place(args[0].X)
		st := t.(*SliceT)
		n := g.indexInt(args[1].X)
		lp, old := g.newTmp(), g.newTmp()
		g.emit("%s = getelementptr %%slice, ptr %s, i32 0, i32 1", lp, addr)
		g.emit("%s = load i64, ptr %s", old, lp)
		bad1, bad2, bad := g.newTmp(), g.newTmp(), g.newTmp()
		g.emit("%s = icmp slt i64 %s, 0", bad1, n)
		g.emit("%s = icmp sgt i64 %s, %s", bad2, n, old)
		g.emit("%s = or i1 %s, %s", bad, bad1, bad2)
		g.panicIf(bad, "truncate: length out of range", pos)
		if g.needsDrop(st.Elem) {
			// drop the removed elements, last first
			et := g.typeOf(st.Elem, pos)
			bp, buf := g.newTmp(), g.newTmp()
			g.emit("%s = getelementptr %%slice, ptr %s, i32 0, i32 0", bp, addr)
			g.emit("%s = load ptr, ptr %s", buf, bp)
			head, body, done := g.newLabel("trunc"), g.newLabel("trunc.body"), g.newLabel("trunc.done")
			start := g.curLabel()
			g.terminate("br label %%%s", head)
			g.startBlock(head)
			k, k1, more := g.newTmp(), g.newTmp(), g.newTmp()
			g.emit("%s = phi i64 [ %s, %%%s ], [ %s, %%%s ]", k, old, start, k1, body)
			g.emit("%s = icmp sgt i64 %s, %s", more, k, n)
			g.terminate("br i1 %s, label %%%s, label %%%s", more, body, done)
			g.startBlock(body)
			g.emit("%s = sub i64 %s, 1", k1, k)
			ep := g.newTmp()
			g.emit("%s = getelementptr %s, ptr %s, i64 %s", ep, et, buf, k1)
			g.emitDrop(ep, st.Elem)
			g.terminate("br label %%%s", head)
			g.startBlock(done)
		}
		g.emit("store i64 %s, ptr %s", n, lp)
		return "", nil
	case "error":
		v, _ := g.move(args[0].X)
		e := g.newTmp()
		g.emit("%s = call %%err @honk_error_new(%%str %s)", e, v)
		return one(e, tError)
	case "wrap":
		err, _ := g.move(args[0].X)
		msg := g.value(args[1].X)
		v := g.newTmp()
		g.emit("%s = call %%err @honk_wrap(%%err %s, %%str %s)", v, err, msg)
		return one(v, tError)
	case "string":
		t := g.info.Types[args[0].X]
		if t == tRune {
			r := g.value(args[0].X)
			v := g.newTmp()
			g.emit("%s = call %%str @honk_rune_str(i32 %s)", v, r)
			return one(v, tString)
		}
		if _, ok := t.(*SliceT); ok {
			b := g.value(args[0].X)
			v := g.newTmp()
			g.emit("%s = call { %%str, %%err } @honk_bytes_str(%%slice %s)", v, b)
			return v, []Type{tString, tError}
		}
	case "str_base":
		v, t, _ := g.expr(args[0].X)
		lt := g.typeOf(t, pos)
		w := v
		if lt != "i64" {
			w = g.newTmp()
			ext := "zext"
			if _, signed := signedness(t); signed {
				ext = "sext"
			}
			g.emit("%s = %s %s %s to i64", w, ext, lt, v)
		}
		base := g.indexInt(args[1].X)
		s := g.newTmp()
		g.emit("%s = call %%str @honk_int_base(i64 %s, i1 %t, i64 %s, %%str %s)", s, w, t == tU64, base, g.strConst(pos.String()))
		return one(s, tString)
	case "decode_rune":
		s := g.value(args[0].X)
		i := g.indexInt(args[1].X)
		v := g.newTmp()
		g.emit("%s = call { i32, i64 } @honk_decode_rune(%%str %s, i64 %s, %%str %s)", v, s, i, g.strConst(pos.String()))
		return v, []Type{tRune, tInt}
	case "bytes":
		s := g.value(args[0].X)
		v := g.newTmp()
		g.emit("%s = call %%slice @honk_bytes(%%str %s)", v, s)
		return one(v, &SliceT{Elem: tU8})
	case "rune":
		v, t, _ := g.expr(args[0].X)
		if t == tRune {
			return one(v, tRune)
		}
		w := g.newTmp()
		_, signed := signedness(t)
		ext := "zext"
		if signed {
			ext = "sext"
		}
		lt := g.typeOf(t, pos)
		if lt == "i64" {
			w = v
		} else {
			g.emit("%s = %s %s %s to i64", w, ext, lt, v)
		}
		r := g.newTmp()
		g.emit("%s = call i32 @honk_rune_check(i64 %s, %%str %s)", r, w, g.strConst(pos.String()))
		return one(r, tRune)
	case "float":
		v, t, _ := g.expr(args[0].X)
		if t == tFloat {
			return one(v, tFloat)
		}
		_, signed := signedness(t)
		r := g.newTmp()
		op := "uitofp"
		if signed {
			op = "sitofp"
		}
		g.emit("%s = %s %s %s to double", r, op, g.typeOf(t, pos), v)
		return one(r, tFloat)
	}
	g.errorf(pos, "the built-in %s", ci.Name)
	return "0", ci.Results
}

// toStr converts a printable value to a string (an error prints its
// message, or <nil>), reporting whether the string is a new one the caller
// owns. A borrowed result stays valid until the end of the statement.
func (g *gen) toStr(x Expr) (string, bool) {
	v, t, owned := g.expr(x)
	pos := x.exprPos()
	s := g.newTmp()
	switch {
	case t == tString:
		return v, owned
	case t == tError:
		if owned {
			g.spill(v, t, true, pos)
		}
		g.emit("%s = call %%str @honk_error_text(%%err %s)", s, v)
		return s, false
	case t == tBool:
		g.emit("%s = call %%str @honk_bool_str(i1 %s)", s, v)
		return s, false
	case t == tRune || t == tUntypedRune:
		g.emit("%s = call %%str @honk_rune_str(i32 %s)", s, v)
	case t == tFloat:
		g.emit("%s = call %%str @honk_float_str(double %s)", s, v)
	case isNamedValue(t):
		addr := g.spill(v, t, owned, pos)
		out := g.newStrBuf()
		g.emit("call void %s(ptr %s, ptr %s, i1 false)", g.textFn(t), out, addr)
		g.emit("%s = load %%str, ptr %s", s, out)
	case isIntType(t):
		b, signed := signedness(t)
		lt := g.typeOf(t, pos)
		w := v
		if lt != "i64" {
			w = g.newTmp()
			ext := "zext"
			if signed {
				ext = "sext"
			}
			g.emit("%s = %s %s %s to i64", w, ext, lt, v)
		}
		g.emit("%s = call %%str @honk_int_str(i64 %s, i1 %t)", s, w, b == tU64)
	default:
		g.errorf(pos, "formatting %s", t)
		return g.strConst(""), false
	}
	return s, true
}

// isNamedValue reports whether t is a struct or enum (not an interface).
func isNamedValue(t Type) bool {
	n, ok := t.(*Named)
	return ok && n.Iface == nil
}

// format builds format("...{}...", args) by appending the pieces.
func (g *gen) format(call *CallExpr) string {
	out := g.newStrBuf()
	g.appendTemplate(out, call.Args[0].X.(*StringLit).Val, call.Args[1:])
	v := g.newTmp()
	g.emit("%s = load %%str, ptr %s", v, out)
	return v
}

// newStrBuf allocates an empty string to append to.
func (g *gen) newStrBuf() string {
	out := g.alloca("%str")
	g.emit("store %%str zeroinitializer, ptr %s", out)
	return out
}

// appendText appends the text of a printable value to the string at out.
func (g *gen) appendText(out string, x Expr) {
	s, owned := g.toStr(x)
	g.emit("call void @honk_str_append(ptr %s, %%str %s)", out, s)
	if owned {
		g.emit("call void @honk_str_free_val(%%str %s)", s)
	}
}

// appendTemplate appends tmpl with each {} replaced by the next argument.
// The checker (format) or fmtCall made sure the counts match.
func (g *gen) appendTemplate(out, tmpl string, args []Arg) {
	piece := ""
	next := 0
	flush := func() {
		if piece != "" {
			g.emit("call void @honk_str_append(ptr %s, %%str %s)", out, g.strConst(piece))
			piece = ""
		}
	}
	for i := 0; i < len(tmpl); i++ {
		switch {
		case strings.HasPrefix(tmpl[i:], "{{"):
			piece += "{"
			i++
		case strings.HasPrefix(tmpl[i:], "}}"):
			piece += "}"
			i++
		case strings.HasPrefix(tmpl[i:], "{}"):
			flush()
			g.appendText(out, args[next].X)
			next++
			i++
		default:
			piece += tmpl[i : i+1] // the byte itself (string(tmpl[i]) would re-encode it)
		}
	}
	flush()
}

// convertInt converts to kind k, panicking when the value does not fit.
func (g *gen) convertInt(call *CallExpr, k IntKind) string {
	v, t, _ := g.expr(call.Args[0].X)
	to := intTypes[k]
	tlt := g.typeOf(to, call.Pos)
	if t == tFloat {
		// truncate toward zero; NaN, infinities and values out of range panic
		g.useIntrinsic("declare double @llvm.trunc.f64(double)")
		tr := g.newTmp()
		g.emit("%s = call double @llvm.trunc.f64(double %s)", tr, v)
		lo, hi := float64(kindMin[k]), float64(kindMax[k])
		hiOp := "ole"
		if k == KInt || k == KU64 {
			// 2^63 and 2^64 are exact; the maxima themselves are not
			hiOp, hi = "olt", hi+1
			if k == KU64 {
				hi = 18446744073709551616.0
			}
		}
		okLo, okHi, ok, bad := g.newTmp(), g.newTmp(), g.newTmp(), g.newTmp()
		g.emit("%s = fcmp oge double %s, 0x%016X", okLo, tr, math.Float64bits(lo))
		g.emit("%s = fcmp %s double %s, 0x%016X", okHi, hiOp, tr, math.Float64bits(hi))
		g.emit("%s = and i1 %s, %s", ok, okLo, okHi)
		g.emit("%s = xor i1 %s, true", bad, ok)
		g.panicIf(bad, fmt.Sprintf("cannot convert float to %s: out of range", k), call.Pos)
		r := g.newTmp()
		op := "fptosi"
		if _, signed := signedness(to); !signed {
			op = "fptoui"
		}
		g.emit("%s = %s double %s to %s", r, op, tr, tlt)
		return r
	}
	lt := g.typeOf(t, call.Pos)
	_, signed := signedness(t)
	wide := g.newTmp()
	ext := "zext"
	if signed {
		ext = "sext"
	}
	g.emit("%s = %s %s %s to i128", wide, ext, lt, v)
	lo, hi := g.newTmp(), g.newTmp()
	maxText := strconv.FormatInt(kindMax[k], 10)
	if k == KU64 {
		maxText = "18446744073709551615"
	}
	g.emit("%s = icmp slt i128 %s, %d", lo, wide, kindMin[k])
	g.emit("%s = icmp sgt i128 %s, %s", hi, wide, maxText)
	bad := g.newTmp()
	g.emit("%s = or i1 %s, %s", bad, lo, hi)
	g.panicIf(bad, fmt.Sprintf("integer overflow: %s(...) does not fit", k), call.Pos)
	r := g.newTmp()
	g.emit("%s = trunc i128 %s to %s", r, wide, tlt)
	return r
}
