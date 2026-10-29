package main

import (
	"fmt"
	"math"
	"math/big"
	"strconv"
	"strings"
	"unicode/utf8"
)

var builtinFuncs = map[string]bool{
	"new": true, "make": true, "clone": true, "error": true, "wrap": true,
	"len": true, "append": true, "truncate": true, "swap": true, "take": true,
	"concat": true, "substr": true, "index": true, "bytes": true, "string": true,
	"decode_rune": true, "append_rune": true,
	"str": true, "str_base": true, "parse_int": true, "format": true,
	"print": true, "eprint": true,
	"send": true, "recv": true, "close": true,
	// former built-ins, now map methods; kept so the checker can point to m.x()
	"has": true, "get": true, "set": true, "del": true, "keys": true,
}

func isConversion(name string) bool {
	_, isInt := intKindNames[name]
	return isInt || name == "float" || name == "rune" || name == "string"
}

func isBuiltinFunc(name string) bool { return builtinFuncs[name] || isConversion(name) }

func intv(n int) IntVal { return IntVal{V: int64(n), K: KInt} }

// bargs evaluates built-in arguments by mode.
type bargs struct {
	in   *Interp
	call *CallExpr
	sc   *Scope
}

func (b *bargs) read(i int) Value { return b.in.readOperand(b.call.Args[i].X, b.sc) }

func (b *bargs) mut(i int) *Value {
	pl, _ := b.in.evalPlace(b.call.Args[i].X, b.sc)
	return pl.loc
}

func (b *bargs) own(i int) Value { return b.in.evalMove(b.call.Args[i].X, b.sc) }

func (b *bargs) str(i int) string   { return b.read(i).(string) }
func (b *bargs) num(i int) *big.Int { return b.read(i).(IntVal).big() }

// small reads an int argument that must fit an index or length.
func (b *bargs) small(i int) int {
	n := b.read(i).(IntVal)
	if n.big64() || n.V > math.MaxInt32 || n.V < math.MinInt32 {
		b.in.fail(b.call.Pos, "%s: argument %d is out of range: %s", exprString(b.call.Fun), i+1, n)
	}
	return int(n.V)
}

func one(v Value) []Value { return []Value{v} }

func (in *Interp) builtin(ci *CallInfo, call *CallExpr, sc *Scope) []Value {
	return in.runBuiltin(ci, &bargs{in: in, call: call, sc: sc})
}

func (in *Interp) runBuiltin(ci *CallInfo, b *bargs) []Value {
	pos := b.call.Pos
	name := ci.Name
	if k, ok := intKindNames[name]; ok {
		return one(in.toInt(b.read(0), k, pos))
	}
	switch name {
	case "new":
		return one(&BoxVal{V: b.own(0), T: ci.Results[0].(*Pointer).Elem})
	case "make":
		t := in.rt.info.TypeArgs[b.call.Args[0].X.(*TypeArg)]
		switch t := t.(type) {
		case *SliceT:
			n := b.small(1)
			if n < 0 {
				in.fail(pos, "make: negative length %d", n)
			}
			sv := &SliceVal{Elems: make([]Value, n)}
			for i := range sv.Elems {
				sv.Elems[i] = in.zeroOf(t.Elem)
			}
			return one(sv)
		case *MapT:
			return one(newMap(t.Val))
		case *ChanT:
			n := 0
			if len(b.call.Args) == 2 {
				n = b.small(1)
			}
			if n < 0 {
				in.fail(pos, "make: negative channel buffer %d", n)
			}
			return one(newChan(n, t.Elem, 1))
		}
	case "clone":
		return one(in.cloneVal(b.read(0), pos))
	case "error":
		return one(&ErrVal{Msg: b.own(0).(string)})
	case "wrap":
		ev := b.own(0).(*ErrVal)
		msg := b.str(1)
		if ev.IsNil {
			return one(nilError)
		}
		return one(&ErrVal{Msg: msg + ": " + ev.Msg, Kinds: ev.Kinds})
	case "len":
		switch x := in.derefVal(b.read(0)).(type) {
		case string:
			return one(intv(len(x)))
		case *SliceVal:
			return one(intv(len(x.Elems)))
		case *MapVal:
			return one(intv(len(x.ents)))
		case *ChanVal:
			return one(intv(in.chanLen(x)))
		}
	case "append":
		loc := b.mut(0)
		switch x := (*loc).(type) {
		case string:
			*loc = x + b.str(1)
		case *SliceVal:
			x.Elems = append(x.Elems, b.own(1))
		}
		return nil
	case "truncate":
		sv := (*b.mut(0)).(*SliceVal)
		n := b.small(1)
		if n < 0 || n > len(sv.Elems) {
			in.fail(pos, "truncate: length %d out of range [0, %d]", n, len(sv.Elems))
		}
		for i := len(sv.Elems) - 1; i >= n; i-- {
			in.dropValue(sv.Elems[i], pos)
		}
		sv.Elems = sv.Elems[:n]
		return nil
	case "swap":
		sv := (*b.mut(0)).(*SliceVal)
		i, j := b.small(1), b.small(2)
		if i < 0 || i >= len(sv.Elems) || j < 0 || j >= len(sv.Elems) {
			in.fail(pos, "swap: index out of range (length %d)", len(sv.Elems))
		}
		sv.Elems[i], sv.Elems[j] = sv.Elems[j], sv.Elems[i]
		return nil
	case "take":
		loc := b.mut(0)
		old := *loc
		*loc = in.zeroLike(old)
		return one(old)
	case "concat":
		return one(b.str(0) + b.str(1))
	case "substr":
		s := b.str(0)
		i, j := b.small(1), b.small(2)
		if i < 0 || j > len(s) || i > j {
			in.fail(pos, "substr: range [%d, %d) out of bounds for length %d", i, j, len(s))
		}
		if (i < len(s) && !utf8.RuneStart(s[i])) || (j < len(s) && !utf8.RuneStart(s[j])) {
			in.fail(pos, "substr: range [%d, %d) does not fall on character boundaries", i, j)
		}
		return one(s[i:j])
	case "index":
		return one(intv(strings.Index(b.str(0), b.str(1))))
	case "bytes":
		s := b.str(0)
		sv := &SliceVal{Elems: make([]Value, len(s))}
		for i := 0; i < len(s); i++ {
			sv.Elems[i] = IntVal{V: int64(s[i]), K: KU8}
		}
		return one(sv)
	case "string":
		switch x := b.read(0).(type) {
		case RuneVal:
			return one(string(x.V))
		case *SliceVal:
			buf := make([]byte, len(x.Elems))
			for i, e := range x.Elems {
				buf[i] = byte(e.(IntVal).V)
			}
			if !utf8.Valid(buf) {
				return []Value{"", &ErrVal{Msg: "string: invalid UTF-8"}}
			}
			return []Value{string(buf), nilError}
		}
	case "decode_rune":
		s := b.str(0)
		i := b.small(1)
		if i < 0 || i >= len(s) {
			in.fail(pos, "decode_rune: index %d out of range for length %d", i, len(s))
		}
		r, size := utf8.DecodeRuneInString(s[i:])
		return []Value{RuneVal{V: r}, intv(size)}
	case "append_rune":
		loc := b.mut(0)
		*loc = (*loc).(string) + string(b.read(1).(RuneVal).V)
		return nil
	case "float":
		switch x := b.read(0).(type) {
		case IntVal:
			if x.K == KU64 {
				return one(FloatVal(float64(uint64(x.V))))
			}
			return one(FloatVal(float64(x.V)))
		case FloatVal:
			return one(x)
		}
	case "rune":
		switch x := b.read(0).(type) {
		case RuneVal:
			return one(x)
		case IntVal:
			if x.big64() || x.V < 0 || x.V > math.MaxInt32 || !utf8.ValidRune(rune(x.V)) {
				in.fail(pos, "rune: %s is not a valid code point", x)
			}
			return one(RuneVal{V: rune(x.V)})
		}
	case "str":
		return one(formatOne(b.read(0)))
	case "str_base":
		n := b.num(0)
		base := b.small(1)
		if base < 2 || base > 36 {
			in.fail(pos, "str_base: base must be between 2 and 36, got %d", base)
		}
		return one(n.Text(base))
	case "parse_int":
		s := b.str(0)
		n, err := parseIntText(s)
		if err != nil {
			return []Value{intv(0), &ErrVal{Msg: fmt.Sprintf("parse_int: invalid number %q", s)}}
		}
		return []Value{IntVal{V: n, K: KInt}, nilError}
	case "format":
		return one(in.format(b))
	case "print", "eprint":
		w := in.rt.out
		if name == "eprint" {
			w = in.rt.eout
		}
		in.rt.writeLine(w, printable(b.read(0)))
		return nil
	case "send":
		ch := b.read(0).(*ChanVal)
		in.chanSend(ch, b.own(1), pos)
		return nil
	case "recv":
		v, ok := in.chanRecv(b.read(0).(*ChanVal), pos)
		return []Value{v, ok}
	case "close":
		in.chanClose(b.read(0).(*ChanVal), pos)
		return nil
	}
	in.fail(pos, "internal: built-in %s", name)
	return nil
}

func (in *Interp) derefVal(v Value) Value {
	for {
		b, ok := v.(*BoxVal)
		if !ok {
			return v
		}
		v = *in.boxValue(b)
	}
}

func (in *Interp) mapMethod(ci *CallInfo, call *CallExpr, sc *Scope) []Value {
	sel := call.Fun.(*SelectorExpr)
	pl := in.deref(in.subjectPlace(sel.X, sc))
	m := (*pl.loc).(*MapVal)
	b := &bargs{in: in, call: call, sc: sc}
	pos := call.Pos
	switch ci.Name {
	case "has":
		_, ok := m.idx[mapKey(b.read(0))]
		return one(ok)
	case "get":
		if i, ok := m.idx[mapKey(b.read(0))]; ok {
			return []Value{in.cloneVal(m.ents[i].V, pos), true}
		}
		return []Value{in.zeroOf(m.VT), false}
	case "set":
		k := b.own(0)
		v := b.own(1)
		if old, existed := m.put(mapKey(k), k, v); existed {
			in.dropValue(old, pos)
			in.dropValue(k, pos) // the map keeps its original key
		}
		return nil
	case "del":
		if e, ok := m.remove(mapKey(b.read(0))); ok {
			in.dropValue(e.K, pos)
			return []Value{e.V, true}
		}
		return []Value{in.zeroOf(m.VT), false}
	case "keys":
		sv := &SliceVal{Elems: make([]Value, len(m.ents))}
		for i, e := range m.ents {
			sv.Elems[i] = in.cloneVal(e.K, pos)
		}
		return one(sv)
	}
	in.fail(pos, "internal: map method %s", ci.Name)
	return nil
}

func parseIntText(s string) (int64, error) {
	body := strings.TrimLeft(s, "+-")
	if strings.HasPrefix(body, "0x") || strings.HasPrefix(body, "0b") || strings.HasPrefix(body, "0o") {
		return strconv.ParseInt(s, 0, 64)
	}
	return strconv.ParseInt(s, 10, 64)
}

func (in *Interp) toInt(v Value, k IntKind, pos Pos) Value {
	var n *big.Int
	switch x := v.(type) {
	case IntVal:
		if r, ok := convertInt(x, k); ok {
			return r
		}
		n = x.big()
	case RuneVal:
		if r, ok := fits(int64(x.V), k); ok {
			return r
		}
		n = big.NewInt(int64(x.V))
	case FloatVal:
		f := float64(x)
		if math.IsNaN(f) || math.IsInf(f, 0) {
			in.fail(pos, "cannot convert %v to %s", f, k)
		}
		n, _ = new(big.Float).SetFloat64(math.Trunc(f)).Int(nil)
	}
	r, ok := fitInt(n, k)
	if !ok {
		in.fail(pos, "integer overflow: %s(%s) does not fit", k, n)
	}
	return r
}

// formatOne formats a value for str, format and print. Strings and runes
// print as they are; inside a struct or enum they are quoted, so
// Label{text: "a, b"} stays readable.
func formatOne(v Value) string {
	var sb strings.Builder
	writeValue(&sb, v, false)
	return sb.String()
}

func writeValue(sb *strings.Builder, v Value, nested bool) {
	switch x := v.(type) {
	case IntVal:
		sb.WriteString(x.String())
	case FloatVal:
		sb.WriteString(formatFloat(float64(x)))
	case string:
		if nested {
			sb.WriteString(strconv.Quote(x))
		} else {
			sb.WriteString(x)
		}
	case RuneVal:
		if nested {
			sb.WriteString(strconv.QuoteRune(x.V))
		} else {
			sb.WriteRune(x.V)
		}
	case bool:
		sb.WriteString(strconv.FormatBool(x))
	case *StructVal:
		sb.WriteString(x.N.String())
		sb.WriteByte('{')
		for i, f := range x.Fields {
			if i > 0 {
				sb.WriteString(", ")
			}
			sb.WriteString(x.N.Struct.Fields[i].Name)
			sb.WriteString(": ")
			writeValue(sb, f, true)
		}
		sb.WriteByte('}')
	case *EnumVal:
		if x.N.Mod != nil && x.N.Mod.Name != "main" {
			sb.WriteString(x.N.Mod.Name + ".")
		}
		sb.WriteString(x.N.Enum.Variants[x.Idx].Name)
		if len(x.Fields) > 0 {
			sb.WriteByte('(')
			for i, f := range x.Fields {
				if i > 0 {
					sb.WriteString(", ")
				}
				writeValue(sb, f, true)
			}
			sb.WriteByte(')')
		}
	// the rest only reaches here through fmt (any), not the built-ins
	case *ErrVal:
		if x.IsNil {
			sb.WriteString("<nil>")
		} else {
			sb.WriteString(x.Msg)
		}
	case *SliceVal:
		sb.WriteByte('[')
		for i, e := range x.Elems {
			if i > 0 {
				sb.WriteByte(' ')
			}
			writeValue(sb, e, true)
		}
		sb.WriteByte(']')
	case *MapVal:
		sb.WriteString("map[")
		for i, e := range x.ents {
			if i > 0 {
				sb.WriteByte(' ')
			}
			writeValue(sb, e.K, true)
			sb.WriteByte(':')
			writeValue(sb, e.V, true)
		}
		sb.WriteByte(']')
	case *BoxVal:
		sb.WriteByte('&')
		if x.V == nil {
			sb.WriteString(x.T.String() + "{}")
		} else {
			writeValue(sb, x.V, true)
		}
	case *ChanVal:
		sb.WriteString("chan")
	case *FuncVal:
		sb.WriteString("func")
	case *NilIface:
		sb.WriteString("<nil>")
	default:
		sb.WriteString("?")
	}
}

// formatFloat prints the shortest decimal that reads back as the same
// float, always with a '.' or an exponent so it does not look like an
// integer: 2.0, 0.1, 1e+21, NaN, +Inf, -Inf.
func formatFloat(f float64) string {
	switch {
	case math.IsNaN(f):
		return "NaN"
	case math.IsInf(f, 1):
		return "+Inf"
	case math.IsInf(f, -1):
		return "-Inf"
	}
	s := fmt.Sprint(f)
	if !strings.ContainsAny(s, ".e") {
		s += ".0"
	}
	return s
}

func printable(v Value) string {
	if ev, ok := v.(*ErrVal); ok {
		if ev.IsNil {
			return "<nil>"
		}
		return ev.Msg
	}
	return formatOne(v)
}

func (in *Interp) format(b *bargs) string {
	tmpl := b.call.Args[0].X.(*StringLit).Val
	var sb strings.Builder
	next := 1
	for i := 0; i < len(tmpl); i++ {
		switch {
		case strings.HasPrefix(tmpl[i:], "{{"):
			sb.WriteByte('{')
			i++
		case strings.HasPrefix(tmpl[i:], "}}"):
			sb.WriteByte('}')
			i++
		case strings.HasPrefix(tmpl[i:], "{}"):
			sb.WriteString(formatOne(b.read(next)))
			next++
			i++
		default:
			sb.WriteByte(tmpl[i])
		}
	}
	return sb.String()
}
