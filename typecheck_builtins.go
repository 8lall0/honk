package main

import "strings"

// builtin type-checks a call to a built-in function or conversion and records
// its parameter modes (for the ownership checker) and results.
func (c *Checker) builtin(name string, call *CallExpr, sc *tscope) Type {
	ci := &CallInfo{Kind: CallBuiltin, Name: name}
	c.info.Calls[call] = ci
	args := call.Args
	for _, a := range args {
		if a.Spread {
			c.errorf(a.X.exprPos(), "%s is a built-in: %s... cannot be spread into it", name, exprString(a.X))
		}
	}
	bad := false
	arity := func(min, max int) bool {
		if len(args) < min || len(args) > max {
			if min == max {
				c.errorf(call.Pos, "%s takes %d argument(s), got %d", name, min, len(args))
			} else {
				c.errorf(call.Pos, "%s takes %d to %d arguments, got %d", name, min, max, len(args))
			}
			c.argsOnly(call, sc)
			bad = true
			return false
		}
		return true
	}
	arg := func(i int, mode Mode, want Type) Type {
		t := c.checkArg(args[i], PType{Mode: mode, T: want}, name, i, sc)
		ci.Params = append(ci.Params, PType{Mode: mode, T: t})
		return t
	}
	done := func(results ...Type) Type {
		ci.Results = results
		return resultType(results)
	}

	if b := basicByName[name]; b != nil && (b.IsInt || b == tFloat || b == tRune) {
		if !arity(1, 1) {
			return b
		}
		return done(c.conversion(b, args[0], ci, sc))
	}

	switch name {
	case "new":
		if arity(1, 1) {
			return done(&Pointer{Elem: arg(0, ModeOwn, nil)})
		}
	case "make":
		if len(args) == 0 {
			c.errorf(call.Pos, "make needs a type: make([]T, n), make(map[K]V) or make(chan T, n)")
			return tInvalid
		}
		ta, ok := args[0].X.(*TypeArg)
		if !ok {
			c.errorf(call.Pos, "the first argument to make must be a type, like []int")
			c.argsOnly(call, sc)
			return tInvalid
		}
		t := c.resolveType(ta.Type, c.mod, c.file)
		c.info.TypeArgs[ta] = t
		ci.Params = append(ci.Params, PType{Mode: ModeRead, T: t})
		switch t.(type) {
		case *SliceT:
			if arity(2, 2) {
				arg(1, ModeRead, tInt)
			}
		case *MapT:
			arity(1, 1)
		case *ChanT:
			if arity(1, 2) && len(args) == 2 {
				arg(1, ModeRead, tInt)
			}
		default:
			if t != tInvalid {
				c.errorf(call.Pos, "cannot make %s (only []T, map[K]V and chan T)", t)
			}
			return tInvalid
		}
		return done(t)
	case "clone":
		if arity(1, 1) {
			t := arg(0, ModeRead, nil)
			if r := c.tp.clonable(t); r != "" && t != tInvalid {
				c.errorf(call.Pos, "%s", r)
			}
			return done(t)
		}
	case "error":
		if arity(1, 1) {
			arg(0, ModeOwn, tString)
			return done(tError)
		}
	case "wrap":
		if arity(2, 2) {
			arg(0, ModeOwn, tError)
			arg(1, ModeRead, tString)
			return done(tError)
		}
	case "len":
		if arity(1, 1) {
			t := derefAll(arg(0, ModeRead, nil))
			switch t.(type) {
			case *SliceT, *MapT, *ChanT:
			default:
				if t != tString && t != tInvalid {
					c.errorf(call.Pos, "len needs a string, []T, map or chan, not %s", t)
				}
			}
			return done(tInt)
		}
	case "append":
		if arity(2, 2) {
			t := arg(0, ModeMut, nil)
			switch x := t.(type) {
			case *SliceT:
				arg(1, ModeOwn, x.Elem)
			default:
				if t == tString {
					arg(1, ModeRead, tString)
				} else {
					if t != tInvalid {
						c.errorf(call.Pos, "append needs a []T or a string, not %s", t)
					}
					arg(1, ModeRead, nil)
				}
			}
			return done()
		}
	case "truncate":
		if arity(2, 2) {
			c.wantSlice(call, arg(0, ModeMut, nil))
			arg(1, ModeRead, tInt)
			return done()
		}
	case "swap":
		if arity(3, 3) {
			c.wantSlice(call, arg(0, ModeMut, nil))
			arg(1, ModeRead, tInt)
			arg(2, ModeRead, tInt)
			return done()
		}
	case "take":
		if arity(1, 1) {
			return done(arg(0, ModeMut, nil))
		}
	case "unbox":
		if arity(1, 1) {
			t := arg(0, ModeOwn, nil)
			p, ok := t.(*Pointer)
			if !ok {
				if t != tInvalid {
					c.errorf(call.Pos, "unbox needs a *T, not %s", t)
				}
				return done(tInvalid)
			}
			return done(p.Elem)
		}
	case "concat":
		if arity(2, 2) {
			arg(0, ModeRead, tString)
			arg(1, ModeRead, tString)
			return done(tString)
		}
	case "substr":
		if arity(3, 3) {
			arg(0, ModeRead, tString)
			arg(1, ModeRead, tInt)
			arg(2, ModeRead, tInt)
			return done(tString)
		}
	case "index":
		if arity(2, 2) {
			arg(0, ModeRead, tString)
			arg(1, ModeRead, tString)
			return done(tInt)
		}
	case "bytes":
		if arity(1, 1) {
			arg(0, ModeRead, tString)
			return done(&SliceT{Elem: tU8})
		}
	case "string":
		if arity(1, 1) {
			t := arg(0, ModeRead, nil)
			if t == tRune {
				return done(tString)
			}
			if s, ok := t.(*SliceT); ok && s.Elem == tU8 {
				return done(tString, tError)
			}
			if t != tInvalid {
				c.errorf(call.Pos, "string needs a rune or a []u8, not %s", t)
			}
			return done(tString)
		}
	case "decode_rune":
		if arity(2, 2) {
			arg(0, ModeRead, tString)
			arg(1, ModeRead, tInt)
			return done(tRune, tInt)
		}
	case "append_rune":
		if arity(2, 2) {
			arg(0, ModeMut, tString)
			arg(1, ModeRead, tRune)
			return done()
		}
	case "str":
		if arity(1, 1) {
			t := arg(0, ModeRead, nil)
			c.wantFormattable(call, t)
			return done(tString)
		}
	case "str_base":
		if arity(2, 2) {
			t := arg(0, ModeRead, nil)
			if !isIntType(t) && t != tInvalid {
				c.errorf(call.Pos, "str_base needs an integer, not %s", t)
			}
			arg(1, ModeRead, tInt)
			return done(tString)
		}
	case "wrap_add", "wrap_sub", "wrap_mul":
		if arity(2, 2) {
			return done(c.wrapArith(name, args, ci, sc))
		}
	case "parse_int":
		c.errorf(call.Pos, "parse_int is gone: use strconv.Atoi(s), or strconv.ParseInt(s, 0) for 0x/0o/0b prefixes")
		c.argsOnly(call, sc)
		return tInvalid
	case "format":
		if len(args) == 0 {
			c.errorf(call.Pos, "format needs a template")
			return tString
		}
		lit, ok := args[0].X.(*StringLit)
		if !ok {
			c.errorf(call.Pos, "the template of format must be a string literal")
		}
		arg(0, ModeRead, tString)
		if ok {
			if n, msg := countPlaceholders(lit.Val); msg != "" {
				c.errorf(lit.Pos, "format: %s", msg)
			} else if n != len(args)-1 {
				c.errorf(call.Pos, "format: the template has %d {} but %d argument(s) were given", n, len(args)-1)
			}
		}
		for i := 1; i < len(args); i++ {
			c.wantFormattable(call, arg(i, ModeRead, nil))
		}
		return done(tString)
	case "print", "eprint":
		if !isStd(c.mod.Path) {
			c.errorf(call.Pos, "%s is internal to the standard library: use fmt.Println(x) (import \"fmt\"), or fmt.Fprintln(mut w, x) with w = os.Stderr()", name)
		}
		if arity(1, 1) {
			t := arg(0, ModeRead, nil)
			if t != tError {
				c.wantFormattable(call, t)
			}
			return done()
		}
	case "send":
		if arity(2, 2) {
			t := arg(0, ModeRead, nil)
			ch, ok := t.(*ChanT)
			if !ok {
				if t != tInvalid {
					c.errorf(call.Pos, "send needs a chan, not %s", t)
				}
				arg(1, ModeOwn, nil)
				return done()
			}
			arg(1, ModeOwn, ch.Elem)
			return done()
		}
	case "recv":
		if arity(1, 1) {
			t := arg(0, ModeRead, nil)
			if ch, ok := t.(*ChanT); ok {
				return done(ch.Elem, tBool)
			}
			if t != tInvalid {
				c.errorf(call.Pos, "recv needs a chan, not %s", t)
			}
			return done(tInvalid, tBool)
		}
	case "close":
		if arity(1, 1) {
			t := arg(0, ModeRead, nil)
			if _, ok := t.(*ChanT); !ok && t != tInvalid {
				c.errorf(call.Pos, "close needs a chan, not %s", t)
			}
			return done()
		}
	case "has", "get", "set", "del", "keys":
		c.errorf(call.Pos, "%s is a map method now: m.%s(...)", name, name)
		c.argsOnly(call, sc)
		return tInvalid
	default:
		c.errorf(call.Pos, "unknown built-in %s", name)
		c.argsOnly(call, sc)
		return tInvalid
	}
	_ = bad
	return tInvalid
}

func (c *Checker) wantSlice(call *CallExpr, t Type) {
	if _, ok := t.(*SliceT); !ok && t != tInvalid {
		c.errorf(call.Pos, "%s needs a []T, not %s", exprString(call.Fun), t)
	}
}

func (c *Checker) wantFormattable(call *CallExpr, t Type) {
	if t == tInvalid {
		return
	}
	bad := unformattable(t)
	switch {
	case bad == nil:
	case bad != t:
		c.errorf(call.Pos, "%s cannot format %s: it contains a %s", exprString(call.Fun), t, bad)
	default:
		c.errorf(call.Pos, "%s cannot format %s (integers, floats, strings, runes, bools, and structs and enums of those)", exprString(call.Fun), t)
	}
}

// wrapArith checks wrap_add/sub/mul(a, b): two integers of one type, where an
// untyped constant takes the other operand's type (int if both are untyped).
func (c *Checker) wrapArith(name string, args []Arg, ci *CallInfo, sc *tscope) Type {
	ts := make([]Type, 2)
	for i, a := range args {
		if a.Mode != ModeRead {
			c.errorf(a.X.exprPos(), "%s: remove '%s'", name, a.Mode)
		}
		ts[i] = c.expr(a.X, sc)
	}
	if ts[0] == tInvalid || ts[1] == tInvalid {
		return tInvalid
	}
	t := ts[0]
	switch {
	case isUntyped(ts[0]) && isUntyped(ts[1]):
		t = tInt
	case isUntyped(ts[0]):
		t = ts[1]
	}
	if !isTypedInt(t) {
		c.errorf(args[0].X.exprPos(), "%s needs integers, not %s", name, t)
		return tInvalid
	}
	for i, a := range args {
		switch {
		case isUntyped(ts[i]):
			if ts[i] != tUntypedInt {
				c.errorf(a.X.exprPos(), "%s needs integers, not %s", name, ts[i])
			}
			c.convert(a.X, t)
		case !identical(ts[i], t):
			c.errorf(a.X.exprPos(), "%s: mismatched types %s and %s (convert one side, e.g. %s(x))", name, ts[0], ts[1], t)
		}
		ci.Params = append(ci.Params, PType{Mode: ModeRead, T: t})
	}
	return t
}

// conversion checks T(x) for integer kinds, float and rune.
func (c *Checker) conversion(to *Basic, a Arg, ci *CallInfo, sc *tscope) Type {
	if a.Mode != ModeRead {
		c.errorf(a.X.exprPos(), "%s: remove '%s'", to, a.Mode)
	}
	t := c.expr(a.X, sc)
	ci.Params = append(ci.Params, PType{Mode: ModeRead, T: t})
	if t == tInvalid {
		return to
	}
	if isUntyped(t) {
		switch {
		case to.IsInt:
			c.convert(a.X, to)
		case to == tFloat && t == tUntypedInt:
			c.convert(a.X, tFloat)
		case to == tRune:
			c.convert(a.X, tRune)
		default:
			c.errorf(a.X.exprPos(), "cannot convert %s to %s", t, to)
		}
		ci.Params[0].T = to
		return to
	}
	ok := false
	switch {
	case to.IsInt:
		ok = isIntType(t) || t == tRune || t == tFloat
	case to == tFloat:
		ok = isIntType(t) || t == tFloat
	case to == tRune:
		ok = isIntType(t) || t == tRune
	}
	if !ok {
		c.errorf(a.X.exprPos(), "cannot convert %s to %s", t, to)
	}
	return to
}

// countPlaceholders counts {} in a format template, honoring {{ and }}.
func countPlaceholders(s string) (int, string) {
	n := 0
	for i := 0; i < len(s); i++ {
		switch {
		case strings.HasPrefix(s[i:], "{{"), strings.HasPrefix(s[i:], "}}"):
			i++
		case strings.HasPrefix(s[i:], "{}"):
			n++
			i++
		case s[i] == '{' || s[i] == '}':
			return 0, "stray " + string(s[i]) + " in template; write {{ or }} for a literal brace"
		}
	}
	return n, ""
}
