package main

import (
	"fmt"
	"strconv"
	"strings"
)

// Types in the backend. Every supported type's zero value is all zero
// bits (a zero *T is a null pointer, allocated on first use), so zeroing
// memory builds zero values.
//
//	int kinds  iN          bool  i1        rune  i32     float  double
//	string     %str = { ptr, i64 len, i64 cap }  (cap 0: static, never freed)
//	error      %str        (a null ptr is nil)
//	[]T        %slice = { ptr, i64 len, i64 cap }
//	*T         ptr         (null until first use)
//	func(...)  ptr         (null is the zero function)
//	map[K]V    ptr         (to a %maphdr; null is the empty map)
//	interface  %iface = { ptr data, ptr desc }  (null desc: holds nothing)
//	struct     %"S.mod.Name" = { fields }
//	enum       %"E.mod.Name" = { i64 tag, [W x i64] payload }

// llType returns the LLVM type of t, or "" if not supported yet.
func (g *gen) llType(t Type) string {
	switch t := t.(type) {
	case *Basic:
		if t.IsInt {
			if t.Untyped {
				return "i64"
			}
			return fmt.Sprintf("i%d", t.Int.bits())
		}
		switch t {
		case tBool:
			return "i1"
		case tRune, tUntypedRune:
			return "i32"
		case tFloat:
			return "double"
		case tString, tError:
			return "%str"
		}
	case *Named:
		if t.Iface != nil {
			return "%iface"
		}
		return g.namedType(t)
	case *Pointer, *FuncT, *MapT:
		return "ptr"
	case *SliceT:
		return "%slice"
	}
	return ""
}

// ---------- maps (see the runtime) ----------

// mapEntryType is the LLVM type of one entry: the key (as an i64, or a
// %str for string keys), then the value.
func (g *gen) mapEntryType(mt *MapT) string {
	k := "i64"
	if mt.Key == tString {
		k = "%str"
	}
	return fmt.Sprintf("{ %s, %s }", k, g.llType(mt.Val))
}

// mapArgs are the arguments that describe a map's entries to the runtime:
// the entry size (a constant) and whether keys are strings.
func (g *gen) mapArgs(mt *MapT) (es, isStr string) {
	es = fmt.Sprintf("ptrtoint (ptr getelementptr (%s, ptr null, i64 1) to i64)", g.mapEntryType(mt))
	return es, strconv.FormatBool(mt.Key == tString)
}

func (g *gen) typeOf(t Type, pos Pos) string {
	lt := g.llType(t)
	if lt == "" {
		g.errorf(pos, "values of type %s", t)
		return "i64"
	}
	return lt
}

// namedType declares a struct or enum type once and returns its name.
func (g *gen) namedType(n *Named) string {
	if name, ok := g.types[n]; ok {
		return name
	}
	prefix := "S."
	if n.Enum != nil {
		prefix = "E."
	}
	mod := "main"
	if n.Mod != nil {
		mod = strings.ReplaceAll(displayPath(n.Mod.Path), "/", ".")
	}
	name := fmt.Sprintf("%%\"%s%s.%s\"", prefix, mod, n.Name)
	g.types[n] = name
	if n.Struct != nil {
		var fs []string
		for _, f := range n.Fields {
			fs = append(fs, g.typeOf(f, declPos(n)))
		}
		fmt.Fprintf(&g.typeDefs, "%s = type { %s }\n", name, strings.Join(fs, ", "))
	} else {
		fmt.Fprintf(&g.typeDefs, "%s = type { i64, [%d x i64] }\n", name, g.payloadWords(n))
	}
	return name
}

// payloadWords bounds the size of an enum's largest payload, in 8-byte
// words (each field rounded up to a word).
func (g *gen) payloadWords(n *Named) int {
	max := 0
	for _, fields := range n.VFields {
		w := 0
		for _, f := range fields {
			w += g.words(f)
		}
		if w > max {
			max = w
		}
	}
	return max
}

// words is an upper bound of t's size in 8-byte words.
func (g *gen) words(t Type) int {
	switch t := t.(type) {
	case *Basic:
		if t == tString || t == tError {
			return 3
		}
		return 1
	case *SliceT:
		return 3
	case *Named:
		if t.Iface != nil {
			return 2
		}
		if t.Struct != nil {
			w := 0
			for _, f := range t.Fields {
				w += g.words(f)
			}
			return w
		}
		if t.Enum != nil {
			return 1 + g.payloadWords(t)
		}
	}
	return 1
}

// variantType is the LLVM struct of one variant's payload.
func (g *gen) variantType(n *Named, idx int) string {
	var fs []string
	for _, f := range n.VFields[idx] {
		fs = append(fs, g.typeOf(f, declPos(n)))
	}
	return "{ " + strings.Join(fs, ", ") + " }"
}

// byPtr reports whether a read parameter of type t is passed as a pointer
// (a borrow) rather than by value: values that own memory are.
func (g *gen) byPtr(t Type) bool {
	switch t.(type) {
	case *Basic:
		return t == tString || t == tError
	case *Pointer, *FuncT:
		return false
	}
	return !g.tp.isCopy(t)
}

// paramType is how a parameter of mode m and type t is passed.
func (g *gen) paramType(p PType, pos Pos) string {
	if p.Mode == ModeMut || (p.Mode == ModeRead && g.byPtr(p.T)) {
		return "ptr"
	}
	return g.typeOf(p.T, pos)
}

// needsDrop reports whether dropping a value of type t does anything.
func (g *gen) needsDrop(t Type) bool {
	if v, ok := g.dropMemo[t]; ok {
		return v
	}
	var r bool
	switch t := t.(type) {
	case *Basic:
		r = t == tString || t == tError
	case *SliceT, *Pointer, *MapT:
		r = true
	case *Named:
		g.dropMemo[t] = false // recursion goes through pointers, which are true
		r = t.Methods["drop"] != nil || t.Iface != nil
		for _, f := range t.Fields {
			r = r || g.needsDrop(f)
		}
		for _, vf := range t.VFields {
			for _, f := range vf {
				r = r || g.needsDrop(f)
			}
		}
	}
	g.dropMemo[t] = r
	return r
}

// hasUserDrop reports whether t or something it holds by value has a drop
// method (a zero value of it still needs dropping).
func (g *gen) hasUserDrop(t Type) bool {
	n, ok := t.(*Named)
	if !ok {
		return false
	}
	if n.Methods["drop"] != nil {
		return true
	}
	for _, f := range n.Fields {
		if g.hasUserDrop(f) {
			return true
		}
	}
	for _, vf := range n.VFields {
		for _, f := range vf {
			if g.hasUserDrop(f) {
				return true
			}
		}
	}
	return false
}

func mangle(t Type) string {
	var sb strings.Builder
	for _, c := range t.String() {
		if c >= 'a' && c <= 'z' || c >= 'A' && c <= 'Z' || c >= '0' && c <= '9' || c == '.' {
			sb.WriteRune(c)
		} else {
			fmt.Fprintf(&sb, "_%x_", c)
		}
	}
	return sb.String()
}

// sizeOf emits the size in bytes of LLVM type lt.
func (g *gen) sizeOf(lt string) string {
	p, n := g.newTmp(), g.newTmp()
	g.emit("%s = getelementptr %s, ptr null, i64 1", p, lt)
	g.emit("%s = ptrtoint ptr %s to i64", n, p)
	return n
}

// ---------- drop and clone helpers, generated once per type ----------

// helper writes a self-contained helper function; it has its own counter.
type helper struct {
	sb  strings.Builder
	tmp int
}

func (h *helper) t() string {
	h.tmp++
	return fmt.Sprintf("%%h%d", h.tmp)
}

func (h *helper) line(format string, a ...any) {
	fmt.Fprintf(&h.sb, "  "+format+"\n", a...)
}

func (h *helper) label(name string) string {
	h.tmp++
	return fmt.Sprintf("%s%d", name, h.tmp)
}

// eachEntry emits, in helper h, a loop over the entries of map m (a ptr,
// possibly null); body receives each entry's address.
func (g *gen) eachEntry(h *helper, mt *MapT, m string, body func(e string)) {
	es, _ := g.mapArgs(mt)
	n := h.t()
	h.line("%s = call i64 @honk_map_len(ptr %s)", n, m)
	pre, loop, more, done := h.label("pre"), h.label("loop"), h.label("each"), h.label("done")
	h.line("br label %%%s", pre)
	fmt.Fprintf(&h.sb, "%s:\n", pre)
	h.line("br label %%%s", loop)
	fmt.Fprintf(&h.sb, "%s:\n", loop)
	i, i1, ok := h.t(), h.t(), h.t()
	h.line("%s = phi i64 [ 0, %%%s ], [ %s, %%%s ]", i, pre, i1, more)
	h.line("%s = icmp slt i64 %s, %s", ok, i, n)
	h.line("br i1 %s, label %%%s, label %%%s", ok, more, done)
	fmt.Fprintf(&h.sb, "%s:\n", more)
	e := h.t()
	h.line("%s = call ptr @honk_map_entry(ptr %s, i64 %s, i64 %s)", e, m, i, es)
	body(e)
	h.line("%s = add i64 %s, 1", i1, i)
	h.line("br label %%%s", loop)
	fmt.Fprintf(&h.sb, "%s:\n", done)
}

// emitDrop drops the value stored at addr.
func (g *gen) emitDrop(addr string, t Type) {
	if !g.needsDrop(t) {
		return
	}
	g.emit("call void %s(ptr %s)", g.dropFn(t), addr)
}

// dropFn returns the function that drops a t stored at its argument.
func (g *gen) dropFn(t Type) string {
	if b, ok := t.(*Basic); ok && (b == tString || b == tError) {
		return "@honk_str_free"
	}
	name := "@\"drop." + mangle(t) + "\""
	if g.helpers[name] {
		return name
	}
	g.helpers[name] = true
	h := &helper{}
	fmt.Fprintf(&h.sb, "define private void %s(ptr %%p) {\nentry:\n", name)
	switch t := t.(type) {
	case *SliceT:
		s, buf, n := h.t(), h.t(), h.t()
		h.line("%s = load %%slice, ptr %%p", s)
		h.line("%s = extractvalue %%slice %s, 0", buf, s)
		h.line("%s = extractvalue %%slice %s, 1", n, s)
		if g.needsDrop(t.Elem) {
			et := g.llType(t.Elem)
			loop, body, done := h.label("loop"), h.label("body"), h.label("done")
			h.line("br label %%%s", loop)
			fmt.Fprintf(&h.sb, "%s:\n", loop)
			i, i1, more := h.t(), h.t(), h.t()
			h.line("%s = phi i64 [ %s, %%entry ], [ %s, %%%s ]", i, n, i1, body)
			h.line("%s = icmp sgt i64 %s, 0", more, i)
			h.line("br i1 %s, label %%%s, label %%%s", more, body, done)
			fmt.Fprintf(&h.sb, "%s:\n", body)
			h.line("%s = sub i64 %s, 1", i1, i)
			ep := h.t()
			h.line("%s = getelementptr %s, ptr %s, i64 %s", ep, et, buf, i1)
			h.line("call void %s(ptr %s)", g.dropFn(t.Elem), ep)
			h.line("br label %%%s", loop)
			fmt.Fprintf(&h.sb, "%s:\n", done)
		}
		h.line("call void @free(ptr %s)", buf)
	case *Pointer:
		q, null := h.t(), h.t()
		h.line("%s = load ptr, ptr %%p", q)
		h.line("%s = icmp eq ptr %s, null", null, q)
		yes, no := h.label("null"), h.label("live")
		h.line("br i1 %s, label %%%s, label %%%s", null, yes, no)
		fmt.Fprintf(&h.sb, "%s:\n", yes)
		if g.hasUserDrop(t.Elem) {
			// a never-used box still holds a zero value, which is dropped
			z := h.t()
			h.line("%s = alloca %s", z, g.llType(t.Elem))
			h.line("store %s zeroinitializer, ptr %s", g.llType(t.Elem), z)
			h.line("call void %s(ptr %s)", g.dropFn(t.Elem), z)
		}
		h.line("ret void")
		fmt.Fprintf(&h.sb, "%s:\n", no)
		if g.needsDrop(t.Elem) {
			h.line("call void %s(ptr %s)", g.dropFn(t.Elem), q)
		}
		h.line("call void @free(ptr %s)", q)
	case *MapT:
		m := h.t()
		h.line("%s = load ptr, ptr %%p", m)
		if t.Key == tString || g.needsDrop(t.Val) {
			g.eachEntry(h, t, m, func(e string) {
				if t.Key == tString {
					h.line("call void @honk_str_free(ptr %s)", e)
				}
				if g.needsDrop(t.Val) {
					vp := h.t()
					h.line("%s = getelementptr %s, ptr %s, i32 0, i32 1", vp, g.mapEntryType(t), e)
					h.line("call void %s(ptr %s)", g.dropFn(t.Val), vp)
				}
			})
		}
		h.line("call void @honk_map_free(ptr %s)", m)
	case *Named:
		if t.Iface != nil {
			// an owned interface: drop the boxed value with its type's drop
			h.line("call void @honk_iface_drop(ptr %%p)")
			break
		}
		lt := g.llType(t)
		if fd := t.Methods["drop"]; fd != nil {
			h.line("call void %s(ptr %%p)", g.fnName(fd))
		}
		if t.Struct != nil {
			for i := len(t.Fields) - 1; i >= 0; i-- {
				if g.needsDrop(t.Fields[i]) {
					fp := h.t()
					h.line("%s = getelementptr %s, ptr %%p, i32 0, i32 %d", fp, lt, i)
					h.line("call void %s(ptr %s)", g.dropFn(t.Fields[i]), fp)
				}
			}
		} else {
			tag, pp := h.t(), h.t()
			h.line("%s = load i64, ptr %%p", tag)
			h.line("%s = getelementptr %s, ptr %%p, i32 0, i32 1", pp, lt)
			done := h.label("done")
			var cases []string
			var bodies strings.Builder
			for vi, fields := range t.VFields {
				var drops []int
				for fi := len(fields) - 1; fi >= 0; fi-- {
					if g.needsDrop(fields[fi]) {
						drops = append(drops, fi)
					}
				}
				if len(drops) == 0 {
					continue
				}
				l := h.label("v")
				cases = append(cases, fmt.Sprintf("i64 %d, label %%%s", vi, l))
				fmt.Fprintf(&bodies, "%s:\n", l)
				vt := g.variantType(t, vi)
				for _, fi := range drops {
					fp := h.t()
					fmt.Fprintf(&bodies, "  %s = getelementptr %s, ptr %s, i32 0, i32 %d\n", fp, vt, pp, fi)
					fmt.Fprintf(&bodies, "  call void %s(ptr %s)\n", g.dropFn(fields[fi]), fp)
				}
				fmt.Fprintf(&bodies, "  br label %%%s\n", done)
			}
			h.line("switch i64 %s, label %%%s [ %s ]", tag, done, strings.Join(cases, " "))
			h.sb.WriteString(bodies.String())
			fmt.Fprintf(&h.sb, "%s:\n", done)
		}
	}
	h.line("ret void")
	h.sb.WriteString("}\n\n")
	g.helperDefs.WriteString(h.sb.String())
	return name
}

// fmtFn returns the function that appends the text of the struct or enum
// stored at its second argument to the string at its first, like the
// interpreter: Point{x: 1, y: 2}, Circle(1.5), with nested strings and
// runes quoted.
func (g *gen) fmtFn(n *Named) string {
	name := "@\"fmt." + mangle(n) + "\""
	if g.helpers[name] {
		return name
	}
	g.helpers[name] = true
	lt := g.llType(n)
	h := &helper{}
	fmt.Fprintf(&h.sb, "define private void %s(ptr %%out, ptr %%p) {\nentry:\n", name)
	text := func(s string) {
		h.line("call void @honk_str_append(ptr %%out, %%str %s)", g.strConst(s))
	}
	field := func(fp string, ft Type) {
		v, s := h.t(), h.t()
		switch {
		case ft == tString:
			h.line("%s = load %%str, ptr %s", v, fp)
			h.line("call void @honk_quote(ptr %%out, %%str %s, i8 34)", v)
			return
		case ft == tRune:
			h.line("%s = load i32, ptr %s", v, fp)
			h.line("%s = call %%str @honk_rune_str(i32 %s)", s, v)
			h.line("call void @honk_quote(ptr %%out, %%str %s, i8 39)", s)
		case ft == tBool:
			h.line("%s = load i1, ptr %s", v, fp)
			h.line("%s = call %%str @honk_bool_str(i1 %s)", s, v)
		case ft == tFloat:
			h.line("%s = load double, ptr %s", v, fp)
			h.line("%s = call %%str @honk_float_str(double %s)", s, v)
		case isIntType(ft):
			flt := g.llType(ft)
			h.line("%s = load %s, ptr %s", v, flt, fp)
			w := v
			if flt != "i64" {
				w = h.t()
				ext := "zext"
				if _, signed := signedness(ft); signed {
					ext = "sext"
				}
				h.line("%s = %s %s %s to i64", w, ext, flt, v)
			}
			h.line("%s = call %%str @honk_int_str(i64 %s, i1 %t)", s, w, ft == tU64)
		default:
			if fn, ok := ft.(*Named); ok && fn.Iface == nil {
				h.line("call void %s(ptr %%out, ptr %s)", g.fmtFn(fn), fp)
				return
			}
			g.errorf(declPos(n), "formatting %s", ft)
			return
		}
		if ft != tRune {
			h.line("call void @honk_str_append(ptr %%out, %%str %s)", s)
		}
		h.line("call void @honk_str_free_val(%%str %s)", s)
	}
	if n.Struct != nil {
		text(n.String() + "{")
		for i, ft := range n.Fields {
			if i > 0 {
				text(", ")
			}
			text(n.Struct.Fields[i].Name + ": ")
			fp := h.t()
			h.line("%s = getelementptr %s, ptr %%p, i32 0, i32 %d", fp, lt, i)
			field(fp, ft)
		}
		text("}")
	} else {
		prefix := ""
		if n.Mod != nil && n.Mod.Name != "main" {
			prefix = n.Mod.Name + "."
		}
		tag, pp := h.t(), h.t()
		h.line("%s = load i64, ptr %%p", tag)
		h.line("%s = getelementptr %s, ptr %%p, i32 0, i32 1", pp, lt)
		done := h.label("done")
		var cases []string
		var labels []string
		for vi := range n.VFields {
			l := h.label("v")
			labels = append(labels, l)
			cases = append(cases, fmt.Sprintf("i64 %d, label %%%s", vi, l))
		}
		h.line("switch i64 %s, label %%%s [ %s ]", tag, done, strings.Join(cases, " "))
		for vi, fields := range n.VFields {
			fmt.Fprintf(&h.sb, "%s:\n", labels[vi])
			text(prefix + n.Enum.Variants[vi].Name)
			if len(fields) > 0 {
				text("(")
				vt := g.variantType(n, vi)
				for fi, ft := range fields {
					if fi > 0 {
						text(", ")
					}
					fp := h.t()
					h.line("%s = getelementptr %s, ptr %s, i32 0, i32 %d", fp, vt, pp, fi)
					field(fp, ft)
				}
				text(")")
			}
			h.line("br label %%%s", done)
		}
		fmt.Fprintf(&h.sb, "%s:\n", done)
	}
	h.line("ret void")
	h.sb.WriteString("}\n\n")
	g.helperDefs.WriteString(h.sb.String())
	return name
}

// eqFn returns the function that compares two structs or enums of type n
// stored at its arguments: field by field; for enums the variant, then its
// payload. Floats compare as IEEE (NaN != NaN).
func (g *gen) eqFn(n *Named) string {
	name := "@\"eq." + mangle(n) + "\""
	if g.helpers[name] {
		return name
	}
	g.helpers[name] = true
	lt := g.llType(n)
	h := &helper{}
	fmt.Fprintf(&h.sb, "define private i1 %s(ptr %%a, ptr %%b) {\nentry:\n", name)
	no := h.label("no")
	// fields compares the fields at the two addresses, branching to no on
	// the first difference.
	fields := func(st string, a, b string, types []Type) {
		for i, ft := range types {
			ap, bp, eq := h.t(), h.t(), h.t()
			h.line("%s = getelementptr %s, ptr %s, i32 0, i32 %d", ap, st, a, i)
			h.line("%s = getelementptr %s, ptr %s, i32 0, i32 %d", bp, st, b, i)
			switch {
			case ft == tString:
				x, y := h.t(), h.t()
				h.line("%s = load %%str, ptr %s", x, ap)
				h.line("%s = load %%str, ptr %s", y, bp)
				h.line("%s = call i1 @honk_str_eq(%%str %s, %%str %s)", eq, x, y)
			case isNamedValue(ft):
				h.line("%s = call i1 %s(ptr %s, ptr %s)", eq, g.eqFn(ft.(*Named)), ap, bp)
			default:
				flt := g.llType(ft)
				x, y := h.t(), h.t()
				h.line("%s = load %s, ptr %s", x, flt, ap)
				h.line("%s = load %s, ptr %s", y, flt, bp)
				if flt == "double" {
					h.line("%s = fcmp oeq double %s, %s", eq, x, y)
				} else {
					h.line("%s = icmp eq %s %s, %s", eq, flt, x, y)
				}
			}
			next := h.label("f")
			h.line("br i1 %s, label %%%s, label %%%s", eq, next, no)
			fmt.Fprintf(&h.sb, "%s:\n", next)
		}
	}
	if n.Struct != nil {
		fields(lt, "%a", "%b", n.Fields)
		h.line("ret i1 true")
	} else {
		ta, tb, same := h.t(), h.t(), h.t()
		h.line("%s = load i64, ptr %%a", ta)
		h.line("%s = load i64, ptr %%b", tb)
		h.line("%s = icmp eq i64 %s, %s", same, ta, tb)
		tags := h.label("tags")
		h.line("br i1 %s, label %%%s, label %%%s", same, tags, no)
		fmt.Fprintf(&h.sb, "%s:\n", tags)
		pa, pb := h.t(), h.t()
		h.line("%s = getelementptr %s, ptr %%a, i32 0, i32 1", pa, lt)
		h.line("%s = getelementptr %s, ptr %%b, i32 0, i32 1", pb, lt)
		yes := h.label("yes")
		var cases, bodies []string
		for vi, vf := range n.VFields {
			if len(vf) == 0 {
				continue
			}
			l := h.label("v")
			cases = append(cases, fmt.Sprintf("i64 %d, label %%%s", vi, l))
			bodies = append(bodies, l)
		}
		h.line("switch i64 %s, label %%%s [ %s ]", ta, yes, strings.Join(cases, " "))
		k := 0
		for vi, vf := range n.VFields {
			if len(vf) == 0 {
				continue
			}
			fmt.Fprintf(&h.sb, "%s:\n", bodies[k])
			k++
			fields(g.variantType(n, vi), pa, pb, vf)
			h.line("br label %%%s", yes)
		}
		fmt.Fprintf(&h.sb, "%s:\n", yes)
		h.line("ret i1 true")
	}
	fmt.Fprintf(&h.sb, "%s:\n", no)
	h.line("ret i1 false")
	h.sb.WriteString("}\n\n")
	g.helperDefs.WriteString(h.sb.String())
	return name
}

// cloneFn returns the function that deep-copies the t stored at its
// argument and returns the copy.
func (g *gen) cloneFn(t Type) string {
	if b, ok := t.(*Basic); ok && (b == tString || b == tError) {
		return "@honk_str_clone_at"
	}
	name := "@\"clone." + mangle(t) + "\""
	if g.helpers[name] {
		return name
	}
	g.helpers[name] = true
	lt := g.llType(t)
	h := &helper{}
	fmt.Fprintf(&h.sb, "define private %s %s(ptr %%p) {\nentry:\n", lt, name)
	switch t := t.(type) {
	case *SliceT:
		et := g.llType(t.Elem)
		s, buf, n, gp, size, total, nb := h.t(), h.t(), h.t(), h.t(), h.t(), h.t(), h.t()
		h.line("%s = load %%slice, ptr %%p", s)
		h.line("%s = extractvalue %%slice %s, 0", buf, s)
		h.line("%s = extractvalue %%slice %s, 1", n, s)
		h.line("%s = getelementptr %s, ptr null, i64 1", gp, et)
		h.line("%s = ptrtoint ptr %s to i64", size, gp)
		h.line("%s = mul i64 %s, %s", total, size, n)
		h.line("%s = call ptr @honk_alloc(i64 %s)", nb, total)
		loop, body, done := h.label("loop"), h.label("body"), h.label("done")
		h.line("br label %%%s", loop)
		fmt.Fprintf(&h.sb, "%s:\n", loop)
		i, i1, more := h.t(), h.t(), h.t()
		h.line("%s = phi i64 [ 0, %%entry ], [ %s, %%%s ]", i, i1, body)
		h.line("%s = icmp slt i64 %s, %s", more, i, n)
		h.line("br i1 %s, label %%%s, label %%%s", more, body, done)
		fmt.Fprintf(&h.sb, "%s:\n", body)
		src, dst, v := h.t(), h.t(), h.t()
		h.line("%s = getelementptr %s, ptr %s, i64 %s", src, et, buf, i)
		h.line("%s = getelementptr %s, ptr %s, i64 %s", dst, et, nb, i)
		h.line("%s = call %s %s(ptr %s)", v, et, g.cloneFn(t.Elem), src)
		h.line("store %s %s, ptr %s", et, v, dst)
		h.line("%s = add i64 %s, 1", i1, i)
		h.line("br label %%%s", loop)
		fmt.Fprintf(&h.sb, "%s:\n", done)
		r1, r2, r3 := h.t(), h.t(), h.t()
		h.line("%s = insertvalue %%slice undef, ptr %s, 0", r1, nb)
		h.line("%s = insertvalue %%slice %s, i64 %s, 1", r2, r1, n)
		h.line("%s = insertvalue %%slice %s, i64 %s, 2", r3, r2, n)
		h.line("ret %%slice %s", r3)
	case *Pointer:
		et := g.llType(t.Elem)
		q, null := h.t(), h.t()
		h.line("%s = load ptr, ptr %%p", q)
		h.line("%s = icmp eq ptr %s, null", null, q)
		yes, no := h.label("null"), h.label("live")
		h.line("br i1 %s, label %%%s, label %%%s", null, yes, no)
		fmt.Fprintf(&h.sb, "%s:\n", yes)
		h.line("ret ptr null")
		fmt.Fprintf(&h.sb, "%s:\n", no)
		gp, size, nb, v := h.t(), h.t(), h.t(), h.t()
		h.line("%s = getelementptr %s, ptr null, i64 1", gp, et)
		h.line("%s = ptrtoint ptr %s to i64", size, gp)
		h.line("%s = call ptr @honk_alloc(i64 %s)", nb, size)
		h.line("%s = call %s %s(ptr %s)", v, et, g.cloneFn(t.Elem), q)
		h.line("store %s %s, ptr %s", et, v, nb)
		h.line("ret ptr %s", nb)
	case *MapT:
		// copy the entries' bits, then replace what owns memory by clones
		es, isStr := g.mapArgs(t)
		m, c := h.t(), h.t()
		h.line("%s = load ptr, ptr %%p", m)
		h.line("%s = call ptr @honk_map_copy(ptr %s, i64 %s, i1 %s)", c, m, es, isStr)
		if t.Key == tString || !g.tp.isCopy(t.Val) {
			g.eachEntry(h, t, c, func(e string) {
				if t.Key == tString {
					k := h.t()
					h.line("%s = call %%str @honk_str_clone_at(ptr %s)", k, e)
					h.line("store %%str %s, ptr %s", k, e)
				}
				if !g.tp.isCopy(t.Val) {
					vt := g.llType(t.Val)
					vp, v := h.t(), h.t()
					h.line("%s = getelementptr %s, ptr %s, i32 0, i32 1", vp, g.mapEntryType(t), e)
					h.line("%s = call %s %s(ptr %s)", v, vt, g.cloneFn(t.Val), vp)
					h.line("store %s %s, ptr %s", vt, v, vp)
				}
			})
		}
		h.line("ret ptr %s", c)
	case *Named:
		if fd := t.Methods["clone"]; fd != nil {
			v := h.t()
			// clone methods take a read receiver: by pointer if it owns memory
			arg := "ptr %p"
			if !g.byPtr(t) {
				l := h.t()
				h.line("%s = load %s, ptr %%p", l, lt)
				arg = lt + " " + l
			}
			h.line("%s = call %s %s(%s)", v, lt, g.fnName(fd), arg)
			h.line("ret %s %s", lt, v)
			break
		}
		if t.Struct != nil {
			acc := "undef"
			for i, f := range t.Fields {
				fp, v, next := h.t(), h.t(), h.t()
				ft := g.llType(f)
				h.line("%s = getelementptr %s, ptr %%p, i32 0, i32 %d", fp, lt, i)
				h.line("%s = call %s %s(ptr %s)", v, ft, g.cloneFn(f), fp)
				h.line("%s = insertvalue %s %s, %s %s, %d", next, lt, acc, ft, v, i)
				acc = next
			}
			if len(t.Fields) == 0 {
				acc = "zeroinitializer"
			}
			h.line("ret %s %s", lt, acc)
			break
		}
		// an enum: copy the tag, clone the active variant's fields
		out, tag, op, pp := h.t(), h.t(), h.t(), h.t()
		h.line("%s = alloca %s", out, lt)
		h.line("store %s zeroinitializer, ptr %s", lt, out)
		h.line("%s = load i64, ptr %%p", tag)
		h.line("store i64 %s, ptr %s", tag, out)
		h.line("%s = getelementptr %s, ptr %%p, i32 0, i32 1", pp, lt)
		h.line("%s = getelementptr %s, ptr %s, i32 0, i32 1", op, lt, out)
		done := h.label("done")
		var cases []string
		var bodies strings.Builder
		for vi, fields := range t.VFields {
			if len(fields) == 0 {
				continue
			}
			l := h.label("v")
			cases = append(cases, fmt.Sprintf("i64 %d, label %%%s", vi, l))
			fmt.Fprintf(&bodies, "%s:\n", l)
			vt := g.variantType(t, vi)
			for fi, f := range fields {
				sp, dp, v := h.t(), h.t(), h.t()
				ft := g.llType(f)
				fmt.Fprintf(&bodies, "  %s = getelementptr %s, ptr %s, i32 0, i32 %d\n", sp, vt, pp, fi)
				fmt.Fprintf(&bodies, "  %s = getelementptr %s, ptr %s, i32 0, i32 %d\n", dp, vt, op, fi)
				fmt.Fprintf(&bodies, "  %s = call %s %s(ptr %s)\n", v, ft, g.cloneFn(f), sp)
				fmt.Fprintf(&bodies, "  store %s %s, ptr %s\n", ft, v, dp)
			}
			fmt.Fprintf(&bodies, "  br label %%%s\n", done)
		}
		h.line("switch i64 %s, label %%%s [ %s ]", tag, done, strings.Join(cases, " "))
		h.sb.WriteString(bodies.String())
		fmt.Fprintf(&h.sb, "%s:\n", done)
		r := h.t()
		h.line("%s = load %s, ptr %s", r, lt, out)
		h.line("ret %s %s", lt, r)
	default:
		// a copy value: a plain load is the copy
		v := h.t()
		h.line("%s = load %s, ptr %%p", v, lt)
		h.line("ret %s %s", lt, v)
	}
	h.sb.WriteString("}\n\n")
	g.helperDefs.WriteString(h.sb.String())
	return name
}
