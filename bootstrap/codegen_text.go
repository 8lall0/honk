package main

import (
	"fmt"
	"strings"
)

// textFn returns the function that appends the text of the value of type t
// stored at its second argument to the string at its first, like the
// interpreter's formatting: Point{x: 1, y: 2}, Circle(1.5), [1 2 3],
// map[a:1], &T{...}. Strings and runes are quoted when the third argument
// (nested) is true: inside a struct, enum, slice, map or pointer. Every type
// has one, so a type descriptor can format the value an interface holds.
func (g *gen) textFn(t Type) string {
	name := "@\"text." + mangle(t) + "\""
	if g.helpers[name] {
		return name
	}
	g.helpers[name] = true
	h := &helper{}
	fmt.Fprintf(&h.sb, "define private void %s(ptr %%out, ptr %%p, i1 %%nested) {\nentry:\n", name)
	text := func(s string) {
		h.line("call void @honk_str_append(ptr %%out, %%str %s)", g.strConst(s))
	}
	// child appends the text of the value of type ct at addr, nested
	child := func(addr string, ct Type) {
		h.line("call void %s(ptr %%out, ptr %s, i1 true)", g.textFn(ct), addr)
	}
	// appendOwned appends a new string and frees it
	appendOwned := func(s string) {
		h.line("call void @honk_str_append(ptr %%out, %%str %s)", s)
		h.line("call void @honk_str_free_val(%%str %s)", s)
	}
	switch t := t.(type) {
	case *Basic:
		v, s := h.t(), h.t()
		switch {
		case t == tString:
			h.line("%s = load %%str, ptr %%p", v)
			q, plain := h.label("quote"), h.label("plain")
			h.line("br i1 %%nested, label %%%s, label %%%s", q, plain)
			fmt.Fprintf(&h.sb, "%s:\n", q)
			h.line("call void @honk_quote(ptr %%out, %%str %s, i8 34)", v)
			h.line("ret void")
			fmt.Fprintf(&h.sb, "%s:\n", plain)
			h.line("call void @honk_str_append(ptr %%out, %%str %s)", v)
		case t == tRune:
			h.line("%s = load i32, ptr %%p", v)
			h.line("%s = call %%str @honk_rune_str(i32 %s)", s, v)
			q, plain := h.label("quote"), h.label("plain")
			h.line("br i1 %%nested, label %%%s, label %%%s", q, plain)
			fmt.Fprintf(&h.sb, "%s:\n", q)
			h.line("call void @honk_quote(ptr %%out, %%str %s, i8 39)", s)
			h.line("call void @honk_str_free_val(%%str %s)", s)
			h.line("ret void")
			fmt.Fprintf(&h.sb, "%s:\n", plain)
			appendOwned(s)
		case t == tError:
			h.line("%s = load %%err, ptr %%p", v)
			h.line("%s = call %%str @honk_error_text(%%err %s)", s, v)
			h.line("call void @honk_str_append(ptr %%out, %%str %s)", s)
		case t == tBool:
			h.line("%s = load i1, ptr %%p", v)
			h.line("%s = call %%str @honk_bool_str(i1 %s)", s, v)
			h.line("call void @honk_str_append(ptr %%out, %%str %s)", s)
		case t == tFloat:
			h.line("%s = load double, ptr %%p", v)
			h.line("%s = call %%str @honk_float_str(double %s)", s, v)
			appendOwned(s)
		case t.IsInt:
			lt := g.llType(t)
			h.line("%s = load %s, ptr %%p", v, lt)
			w := v
			if lt != "i64" {
				w = h.t()
				ext := "zext"
				if t.Int.signed() {
					ext = "sext"
				}
				h.line("%s = %s %s %s to i64", w, ext, lt, v)
			}
			h.line("%s = call %%str @honk_int_str(i64 %s, i1 %t)", s, w, t == tU64)
			appendOwned(s)
		default:
			text("?")
		}
	case *SliceT:
		et := g.llType(t.Elem)
		s, buf, n := h.t(), h.t(), h.t()
		h.line("%s = load %%slice, ptr %%p", s)
		h.line("%s = extractvalue %%slice %s, 0", buf, s)
		h.line("%s = extractvalue %%slice %s, 1", n, s)
		text("[")
		pre, loop, body, sep, elem, done := h.label("pre"), h.label("loop"), h.label("body"), h.label("sep"), h.label("elem"), h.label("done")
		h.line("br label %%%s", pre)
		fmt.Fprintf(&h.sb, "%s:\n", pre)
		h.line("br label %%%s", loop)
		fmt.Fprintf(&h.sb, "%s:\n", loop)
		i, i1, more, first := h.t(), h.t(), h.t(), h.t()
		h.line("%s = phi i64 [ 0, %%%s ], [ %s, %%%s ]", i, pre, i1, elem)
		h.line("%s = icmp slt i64 %s, %s", more, i, n)
		h.line("br i1 %s, label %%%s, label %%%s", more, body, done)
		fmt.Fprintf(&h.sb, "%s:\n", body)
		h.line("%s = icmp eq i64 %s, 0", first, i)
		h.line("br i1 %s, label %%%s, label %%%s", first, elem, sep)
		fmt.Fprintf(&h.sb, "%s:\n", sep)
		text(" ")
		h.line("br label %%%s", elem)
		fmt.Fprintf(&h.sb, "%s:\n", elem)
		ep := h.t()
		h.line("%s = getelementptr %s, ptr %s, i64 %s", ep, et, buf, i)
		child(ep, t.Elem)
		h.line("%s = add i64 %s, 1", i1, i)
		h.line("br label %%%s", loop)
		fmt.Fprintf(&h.sb, "%s:\n", done)
		text("]")
	case *MapT:
		m, key := h.t(), h.t()
		h.line("%s = load ptr, ptr %%p", m)
		h.line("%s = alloca %s", key, g.llType(t.Key))
		text("map[")
		es, _ := g.mapArgs(t)
		n := h.t()
		h.line("%s = call i64 @honk_map_len(ptr %s)", n, m)
		pre, loop, body, sep, elem, done := h.label("pre"), h.label("loop"), h.label("body"), h.label("sep"), h.label("elem"), h.label("done")
		h.line("br label %%%s", pre)
		fmt.Fprintf(&h.sb, "%s:\n", pre)
		h.line("br label %%%s", loop)
		fmt.Fprintf(&h.sb, "%s:\n", loop)
		i, i1, more, first := h.t(), h.t(), h.t(), h.t()
		h.line("%s = phi i64 [ 0, %%%s ], [ %s, %%%s ]", i, pre, i1, elem)
		h.line("%s = icmp slt i64 %s, %s", more, i, n)
		h.line("br i1 %s, label %%%s, label %%%s", more, body, done)
		fmt.Fprintf(&h.sb, "%s:\n", body)
		h.line("%s = icmp eq i64 %s, 0", first, i)
		h.line("br i1 %s, label %%%s, label %%%s", first, elem, sep)
		fmt.Fprintf(&h.sb, "%s:\n", sep)
		text(" ")
		h.line("br label %%%s", elem)
		fmt.Fprintf(&h.sb, "%s:\n", elem)
		e := h.t()
		h.line("%s = call ptr @honk_map_entry(ptr %s, i64 %s, i64 %s)", e, m, i, es)
		if t.Key == tString {
			child(e, tString)
		} else {
			// keys are stored as an i64: rebuild a K to format it
			k := h.t()
			h.line("%s = load i64, ptr %s", k, e)
			klt := g.llType(t.Key)
			switch {
			case klt == "i64":
				h.line("store i64 %s, ptr %s", k, key)
			case klt[0] == 'i':
				kt := h.t()
				h.line("%s = trunc i64 %s to %s", kt, k, klt)
				h.line("store %s %s, ptr %s", klt, kt, key)
			default: // an enum's tag
				h.line("store %s zeroinitializer, ptr %s", klt, key)
				h.line("store i64 %s, ptr %s", k, key)
			}
			child(key, t.Key)
		}
		text(":")
		vp := h.t()
		h.line("%s = getelementptr %s, ptr %s, i32 0, i32 1", vp, g.mapEntryType(t), e)
		child(vp, t.Val)
		h.line("%s = add i64 %s, 1", i1, i)
		h.line("br label %%%s", loop)
		fmt.Fprintf(&h.sb, "%s:\n", done)
		text("]")
	case *Pointer:
		q, null := h.t(), h.t()
		h.line("%s = load ptr, ptr %%p", q)
		h.line("%s = icmp eq ptr %s, null", null, q)
		text("&")
		zero, live, done := h.label("zero"), h.label("live"), h.label("done")
		h.line("br i1 %s, label %%%s, label %%%s", null, zero, live)
		fmt.Fprintf(&h.sb, "%s:\n", zero)
		text(t.Elem.String() + "{}")
		h.line("br label %%%s", done)
		fmt.Fprintf(&h.sb, "%s:\n", live)
		child(q, t.Elem)
		h.line("br label %%%s", done)
		fmt.Fprintf(&h.sb, "%s:\n", done)
	case *ChanT:
		text("chan")
	case *FuncT:
		text("func")
	case *Named:
		g.namedText(h, t, text, child)
	}
	h.line("ret void")
	h.sb.WriteString("}\n\n")
	g.helperDefs.WriteString(h.sb.String())
	return name
}

// namedText emits the body of textFn for a struct, an enum or an interface.
func (g *gen) namedText(h *helper, n *Named, text func(string), child func(string, Type)) {
	if n.Iface != nil {
		// the held value formats itself through its type's descriptor
		v, data, desc, none := h.t(), h.t(), h.t(), h.t()
		h.line("%s = load %%iface, ptr %%p", v)
		h.line("%s = extractvalue %%iface %s, 0", data, v)
		h.line("%s = extractvalue %%iface %s, 1", desc, v)
		h.line("%s = icmp eq ptr %s, null", none, desc)
		empty, held, done := h.label("empty"), h.label("held"), h.label("done")
		h.line("br i1 %s, label %%%s, label %%%s", none, empty, held)
		fmt.Fprintf(&h.sb, "%s:\n", empty)
		text("<nil>")
		h.line("br label %%%s", done)
		fmt.Fprintf(&h.sb, "%s:\n", held)
		fp, f := h.t(), h.t()
		h.line("%s = getelementptr { ptr, ptr, i64, ptr }, ptr %s, i32 0, i32 3", fp, desc)
		h.line("%s = load ptr, ptr %s", f, fp)
		h.line("call void %s(ptr %%out, ptr %s, i1 %%nested)", f, data)
		h.line("br label %%%s", done)
		fmt.Fprintf(&h.sb, "%s:\n", done)
		return
	}
	lt := g.llType(n)
	if n.Struct != nil {
		text(n.String() + "{")
		for i, ft := range n.Fields {
			if i > 0 {
				text(", ")
			}
			text(n.Struct.Fields[i].Name + ": ")
			fp := h.t()
			h.line("%s = getelementptr %s, ptr %%p, i32 0, i32 %d", fp, lt, i)
			child(fp, ft)
		}
		text("}")
		return
	}
	prefix := ""
	if n.Mod != nil && n.Mod.Name != "main" {
		prefix = n.Mod.Name + "."
	}
	tag, pp := h.t(), h.t()
	h.line("%s = load i64, ptr %%p", tag)
	h.line("%s = getelementptr %s, ptr %%p, i32 0, i32 1", pp, lt)
	done := h.label("done")
	var cases, labels []string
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
				child(fp, ft)
			}
			text(")")
		}
		h.line("br label %%%s", done)
	}
	fmt.Fprintf(&h.sb, "%s:\n", done)
}
