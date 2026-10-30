package main

// Runtime helpers: zero values, copy, drop, clone, map keys.

func (in *Interp) zeroOf(t Type) Value {
	switch t := t.(type) {
	case *Basic:
		if t.IsInt {
			return IntVal{K: t.Int}
		}
		switch t {
		case tFloat:
			return FloatVal(0)
		case tBool:
			return false
		case tRune:
			return RuneVal{}
		case tString:
			return ""
		}
		return nilError
	case *Named:
		if t.Iface != nil {
			return &NilIface{N: t}
		}
		if t.Struct != nil {
			sv := &StructVal{N: t, Fields: make([]Value, len(t.Fields))}
			for i, f := range t.Fields {
				sv.Fields[i] = in.zeroOf(f)
			}
			return sv
		}
		ev := &EnumVal{N: t, Idx: 0, Fields: make([]Value, len(t.VFields[0]))}
		for i, f := range t.VFields[0] {
			ev.Fields[i] = in.zeroOf(f)
		}
		return ev
	case *Pointer:
		return &BoxVal{T: t.Elem} // allocated on first use
	case *SliceT:
		return &SliceVal{}
	case *MapT:
		return newMap(t.Val)
	case *ChanT:
		return newChan(0, t.Elem, 1)
	case *FuncT:
		return &FuncVal{}
	}
	return nil
}

// zeroLike is the zero value of v's own type (used by take).
func (in *Interp) zeroLike(v Value) Value {
	switch v := v.(type) {
	case IntVal:
		return IntVal{K: v.K}
	case FloatVal:
		return FloatVal(0)
	case RuneVal:
		return RuneVal{}
	case bool:
		return false
	case string:
		return ""
	case *ErrVal:
		return nilError
	case *StructVal:
		return in.zeroOf(v.N)
	case *EnumVal:
		return in.zeroOf(v.N)
	case *BoxVal:
		return &BoxVal{T: v.T}
	case *SliceVal:
		return &SliceVal{}
	case *MapVal:
		return newMap(v.VT)
	case *ChanVal:
		return newChan(0, v.elem, 1)
	case *FuncVal:
		return &FuncVal{}
	case *NilIface:
		return v
	}
	return nil
}

func (in *Interp) isCopyVal(v Value) bool {
	switch v := v.(type) {
	case IntVal, FloatVal, RuneVal, bool, *FuncVal, *ChanVal:
		return true
	case *StructVal:
		return in.rt.tp.isCopy(v.N)
	case *EnumVal:
		return in.rt.tp.isCopy(v.N)
	}
	return false
}

// copyVal copies a value of a copy type; a channel handle copy counts as a
// new reference.
func (in *Interp) copyVal(v Value) Value {
	switch v := v.(type) {
	case *ChanVal:
		v.refs.Add(1)
		return v
	case *StructVal:
		c := &StructVal{N: v.N, Fields: make([]Value, len(v.Fields))}
		for i, f := range v.Fields {
			c.Fields[i] = in.copyVal(f)
		}
		return c
	case *EnumVal:
		c := &EnumVal{N: v.N, Idx: v.Idx, Fields: make([]Value, len(v.Fields))}
		for i, f := range v.Fields {
			c.Fields[i] = in.copyVal(f)
		}
		return c
	}
	return v
}

// ---------- drop ----------

func (in *Interp) dropValue(v Value, pos Pos) {
	switch v := v.(type) {
	case *StructVal:
		if m := v.N.Methods["drop"]; m != nil {
			in.callDrop(m, v, pos)
		}
		for i := len(v.Fields) - 1; i >= 0; i-- {
			in.dropValue(v.Fields[i], pos)
		}
	case *EnumVal:
		if m := v.N.Methods["drop"]; m != nil {
			in.callDrop(m, v, pos)
		}
		for i := len(v.Fields) - 1; i >= 0; i-- {
			in.dropValue(v.Fields[i], pos)
		}
	case *BoxVal:
		// a never-used box still holds a zero T, which is dropped like any value
		in.dropValue(*in.boxValue(v), pos)
	case *SliceVal:
		for i := len(v.Elems) - 1; i >= 0; i-- {
			in.dropValue(v.Elems[i], pos)
		}
	case *MapVal:
		for i := len(v.ents) - 1; i >= 0; i-- {
			in.dropValue(v.ents[i].V, pos)
			in.dropValue(v.ents[i].K, pos)
		}
	case *ChanVal:
		in.release(v, pos)
	}
}

func (in *Interp) callDrop(m *FuncDecl, v Value, pos Pos) {
	vv := v
	in.invoke(m, []*Slot{{Ref: &vv, Borrowed: true}}, pos)
}

// ---------- clone ----------

func (in *Interp) cloneVal(v Value, pos Pos) Value {
	if in.isCopyVal(v) {
		return in.copyVal(v)
	}
	switch v := v.(type) {
	case string, *ErrVal:
		return v
	case *StructVal:
		if m := v.N.Methods["clone"]; m != nil {
			return in.callClone(m, v, pos)
		}
		c := &StructVal{N: v.N, Fields: make([]Value, len(v.Fields))}
		for i, f := range v.Fields {
			c.Fields[i] = in.cloneVal(f, pos)
		}
		return c
	case *EnumVal:
		if m := v.N.Methods["clone"]; m != nil {
			return in.callClone(m, v, pos)
		}
		c := &EnumVal{N: v.N, Idx: v.Idx, Fields: make([]Value, len(v.Fields))}
		for i, f := range v.Fields {
			c.Fields[i] = in.cloneVal(f, pos)
		}
		return c
	case *BoxVal:
		if v.V == nil {
			return &BoxVal{T: v.T} // still unallocated: so is the clone
		}
		return &BoxVal{V: in.cloneVal(v.V, pos), T: v.T}
	case *SliceVal:
		c := &SliceVal{Elems: make([]Value, len(v.Elems))}
		for i, e := range v.Elems {
			c.Elems[i] = in.cloneVal(e, pos)
		}
		return c
	case *MapVal:
		c := newMap(v.VT)
		for _, e := range v.ents {
			c.put(e.key, in.cloneVal(e.K, pos), in.cloneVal(e.V, pos))
		}
		return c
	}
	in.fail(pos, "internal: cannot clone %s", typeNameOf(v))
	return nil
}

func (in *Interp) callClone(m *FuncDecl, v Value, pos Pos) Value {
	vv := v
	return in.invoke(m, []*Slot{{Ref: &vv, Borrowed: true}}, pos)[0]
}

// ---------- maps ----------

func mapKey(v Value) any {
	switch v := v.(type) {
	case IntVal:
		return v
	case RuneVal:
		return v
	case bool:
		return v
	case string:
		return v
	case *EnumVal:
		return [2]any{v.N, v.Idx}
	}
	return nil
}
