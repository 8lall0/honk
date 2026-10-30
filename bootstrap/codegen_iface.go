package main

import (
	"fmt"
	"sort"
	"strings"
)

// Interfaces in the backend. An interface value is an %iface { data, desc }:
// data points to the concrete value and desc to its type's descriptor (both
// null: the zero interface, which holds nothing). An owned interface
// (variable, field, element, own parameter, result) owns a heap box holding
// the value; a borrowed one (read or mut parameter) points to the caller's
// value. A descriptor is one global per concrete type:
//
//	{ ptr drop, ptr methods, i64 count, ptr text }   methods: [count x { i64 id, i64 mut, ptr thunk }]
//
// (text is the type's textFn, which formats the held value for fmt).
//
// It lists the methods whose name and signature appear in some interface
// of the program; a thunk calls one with the receiver passed as a ptr. A
// method call finds the thunk by id at run time, and so does a type test
// against an interface (is Stringer(s)); a test against a concrete type
// compares descriptors.

// methodKey identifies a method by name and signature (without receiver).
func methodKey(name string, sig *FuncT) string {
	return name + (&FuncT{Params: sig.Params[1:], Results: sig.Results, Variadic: sig.Variadic}).String()
}

func (g *gen) methodID(key string) int {
	id, ok := g.methodIDs[key]
	if !ok {
		id = len(g.methodIDs) + 1
		g.methodIDs[key] = id
	}
	return id
}

// ifaceKeys returns the keys of every method of every interface.
func (g *gen) ifaceKeys() map[string]bool {
	if g.ifaceMethodKeys == nil {
		g.ifaceMethodKeys = map[string]bool{}
		for _, n := range g.info.NamedOf {
			if n.Iface != nil {
				for name, sig := range n.IMSigs {
					g.ifaceMethodKeys[methodKey(name, sig)] = true
				}
			}
		}
	}
	return g.ifaceMethodKeys
}

// typeDesc returns the descriptor of concrete type t, emitting it once.
func (g *gen) typeDesc(t Type, pos Pos) string {
	name := "@\"desc." + mangle(t) + "\""
	if g.helpers[name] {
		return name
	}
	g.helpers[name] = true
	drop := "null"
	if g.needsDrop(t) {
		drop = g.dropFn(t)
	}
	var entries []string
	if n, ok := t.(*Named); ok {
		names := make([]string, 0, len(n.Methods))
		for m := range n.Methods {
			names = append(names, m)
		}
		sort.Strings(names)
		for _, m := range names {
			sig := n.MSigs[m]
			if sig == nil || !g.ifaceKeys()[methodKey(m, sig)] {
				continue
			}
			mut := 0
			if sig.Params[0].Mode == ModeMut {
				mut = 1
			}
			entries = append(entries, fmt.Sprintf("{ i64, i64, ptr } { i64 %d, i64 %d, ptr %s }",
				g.methodID(methodKey(m, sig)), mut, g.thunk(n, n.Methods[m], sig, pos)))
		}
	}
	table := "null"
	if len(entries) > 0 {
		table = "@\"mtab." + mangle(t) + "\""
		fmt.Fprintf(&g.globals, "%s = private constant [%d x { i64, i64, ptr }] [ %s ]\n", table, len(entries), strings.Join(entries, ", "))
	}
	fmt.Fprintf(&g.globals, "%s = private constant { ptr, ptr, i64, ptr } { ptr %s, ptr %s, i64 %d, ptr %s }\n",
		name, drop, table, len(entries), g.textFn(t))
	return name
}

// thunk returns a function that calls method fd of n with the receiver
// passed as a ptr, whatever fd's receiver mode.
func (g *gen) thunk(n *Named, fd *FuncDecl, sig *FuncT, pos Pos) string {
	name := "@\"thunk." + mangle(n) + "." + funcName(fd) + "\""
	if g.helpers[name] {
		return name
	}
	g.helpers[name] = true
	var params, args []string
	params = append(params, "ptr %self")
	h := &helper{}
	recv := sig.Params[0]
	if recv.Mode == ModeMut || (recv.Mode == ModeRead && g.byPtr(n)) {
		args = append(args, "ptr %self")
	} else {
		v := h.t()
		h.line("%s = load %s, ptr %%self", v, g.typeOf(n, pos))
		args = append(args, g.typeOf(n, pos)+" "+v)
	}
	for i, p := range sig.Params[1:] {
		a := fmt.Sprintf("%s %%a%d", g.paramType(p, pos), i)
		params = append(params, a)
		args = append(args, a)
	}
	rt := g.resultTypeOf(sig.Results, pos)
	var sb strings.Builder
	fmt.Fprintf(&sb, "define private %s %s(%s) {\nentry:\n", rt, name, strings.Join(params, ", "))
	sb.WriteString(h.sb.String())
	if rt == "void" {
		fmt.Fprintf(&sb, "  call void %s(%s)\n  ret void\n}\n\n", g.fnName(fd), strings.Join(args, ", "))
	} else {
		fmt.Fprintf(&sb, "  %%r = call %s %s(%s)\n  ret %s %%r\n}\n\n", rt, g.fnName(fd), strings.Join(args, ", "), rt)
	}
	g.helperDefs.WriteString(sb.String())
	return name
}

// ---------- conversions ----------

// moveTo evaluates e in a consuming position whose type is to: a concrete
// value going into an interface is boxed.
func (g *gen) moveTo(e Expr, to Type) (string, Type) {
	v, t := g.move(e)
	if !isIface(to) || isIface(t) {
		return v, t
	}
	return g.box(v, t, e.exprPos()), to
}

// box moves the concrete value v into a new owned interface value.
func (g *gen) box(v string, t Type, pos Pos) string {
	lt := g.typeOf(t, pos)
	b := g.newTmp()
	g.emit("%s = call ptr @honk_alloc(i64 %s)", b, g.sizeOf(lt))
	g.emit("store %s %s, ptr %s", lt, v, b)
	return g.ifaceValue(b, g.typeDesc(t, pos))
}

func (g *gen) ifaceValue(data, desc string) string {
	a, r := g.newTmp(), g.newTmp()
	g.emit("%s = insertvalue %%iface undef, ptr %s, 0", a, data)
	g.emit("%s = insertvalue %%iface %s, ptr %s, 1", r, a, desc)
	return r
}

// borrowIface returns the address of an interface value that borrows e:
// e itself if it is an interface, else a new one pointing to e.
func (g *gen) borrowIface(e Expr) string {
	addr, t := g.subject(e)
	if isIface(t) {
		return addr
	}
	return g.spill(g.ifaceValue(addr, g.typeDesc(t, e.exprPos())), tAny, false, e.exprPos())
}

// ---------- calls and type tests ----------

// ifaceParts loads the data and desc of the interface value at addr.
func (g *gen) ifaceParts(addr string) (data, desc string) {
	v := g.newTmp()
	g.emit("%s = load %%iface, ptr %s", v, addr)
	data, desc = g.newTmp(), g.newTmp()
	g.emit("%s = extractvalue %%iface %s, 0", data, v)
	g.emit("%s = extractvalue %%iface %s, 1", desc, v)
	return data, desc
}

// ifaceCall calls x.M(args) on an interface value through its thunk.
func (g *gen) ifaceCall(call *CallExpr, ci *CallInfo) (string, []Type) {
	if ci.Variadic {
		g.errorf(call.Pos, "variadic interface methods")
		return "0", ci.Results
	}
	sel := call.Fun.(*SelectorExpr)
	addr, t := g.subject(sel.X)
	n := t.(*Named)
	sig := n.IMSigs[ci.Name]
	data, desc := g.ifaceParts(addr)
	zero := g.newTmp()
	g.emit("%s = icmp eq ptr %s, null", zero, desc)
	g.panicIf(zero, fmt.Sprintf("call of method %s on a zero %s (it holds no value)", ci.Name, n), call.Pos)
	fn := g.newTmp()
	g.emit("%s = call ptr @honk_method(ptr %s, i64 %d)", fn, desc, g.methodID(methodKey(ci.Name, sig)))
	args := []string{"ptr " + data}
	for i, a := range call.Args {
		args = append(args, g.arg(a.X, ci.Params[i]))
	}
	if len(sig.Results) == 0 {
		g.emit("call void %s(%s)", fn, strings.Join(args, ", "))
		return "", nil
	}
	v := g.newTmp()
	g.emit("%s = call %s %s(%s)", v, g.resultTypeOf(sig.Results, call.Pos), fn, strings.Join(args, ", "))
	return v, sig.Results
}

// isType compiles a type test on an interface value: x is T(v) or x is I(v).
// The binding borrows the concrete value (or, for I, the same value as I).
func (g *gen) isType(e *IsExpr, target Type) string {
	addr, _ := g.subject(e.X)
	data, desc := g.ifaceParts(addr)
	ok := g.newTmp()
	if n, isI := target.(*Named); isI && n.Iface != nil {
		g.emit("%s = icmp ne ptr %s, null", ok, desc)
		names := make([]string, 0, len(n.IMSigs))
		for m := range n.IMSigs {
			names = append(names, m)
		}
		sort.Strings(names)
		for _, m := range names {
			sig := n.IMSigs[m]
			mut := 0
			if sig.Params[0].Mode == ModeMut {
				mut = 1
			}
			has, both := g.newTmp(), g.newTmp()
			g.emit("%s = call i1 @honk_has_method(ptr %s, i64 %d, i64 %d)", has, desc, g.methodID(methodKey(m, sig)), mut)
			g.emit("%s = and i1 %s, %s", both, ok, has)
			ok = both
		}
	} else {
		g.emit("%s = icmp eq ptr %s, %s", ok, desc, g.typeDesc(target, e.Pos))
	}
	if len(e.Bindings) == 1 && e.Bindings[0].Name != "_" {
		b := &e.Bindings[0]
		if isIface(target) {
			g.locals[g.info.Defs[b]] = &cvar{addr: addr, t: target}
		} else {
			g.locals[g.info.Defs[b]] = &cvar{addr: data, t: target}
		}
	}
	return ok
}

const ifaceRuntimeIR = `
; ---------- interfaces ----------

define private void @honk_iface_drop(ptr %p) {
entry:
  %v = load %iface, ptr %p
  %data = extractvalue %iface %v, 0
  %desc = extractvalue %iface %v, 1
  %none = icmp eq ptr %desc, null
  br i1 %none, label %done, label %held
held:
  %drop = load ptr, ptr %desc
  %nodrop = icmp eq ptr %drop, null
  br i1 %nodrop, label %free, label %dropit
dropit:
  call void %drop(ptr %data)
  br label %free
free:
  call void @free(ptr %data)
  br label %done
done:
  ret void
}

; honk_method_entry returns the method table entry with id, or null.
define private ptr @honk_method_entry(ptr %desc, i64 %id) {
entry:
  %none = icmp eq ptr %desc, null
  br i1 %none, label %miss, label %have
have:
  %tp = getelementptr { ptr, ptr, i64 }, ptr %desc, i32 0, i32 1
  %table = load ptr, ptr %tp
  %np = getelementptr { ptr, ptr, i64 }, ptr %desc, i32 0, i32 2
  %n = load i64, ptr %np
  br label %loop
loop:
  %i = phi i64 [ 0, %have ], [ %i1, %next ]
  %more = icmp slt i64 %i, %n
  br i1 %more, label %check, label %miss
check:
  %e = getelementptr { i64, i64, ptr }, ptr %table, i64 %i
  %eid = load i64, ptr %e
  %same = icmp eq i64 %eid, %id
  br i1 %same, label %hit, label %next
next:
  %i1 = add i64 %i, 1
  br label %loop
hit:
  ret ptr %e
miss:
  ret ptr null
}

define private ptr @honk_method(ptr %desc, i64 %id) {
  %e = call ptr @honk_method_entry(ptr %desc, i64 %id)
  %fp = getelementptr { i64, i64, ptr }, ptr %e, i32 0, i32 2
  %f = load ptr, ptr %fp
  ret ptr %f
}

; honk_has_method reports whether the type has a method with id that can
; serve an interface method of the given mode (a read method serves both).
define private i1 @honk_has_method(ptr %desc, i64 %id, i64 %mut) {
entry:
  %e = call ptr @honk_method_entry(ptr %desc, i64 %id)
  %none = icmp eq ptr %e, null
  br i1 %none, label %no, label %found
found:
  %mp = getelementptr { i64, i64, ptr }, ptr %e, i32 0, i32 1
  %emut = load i64, ptr %mp
  %ok = icmp sge i64 %mut, %emut
  ret i1 %ok
no:
  ret i1 false
}
`
