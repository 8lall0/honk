package main

import (
	"fmt"
	"math"
	"math/big"
	"math/bits"
	"strconv"
)

// Value is any runtime value. Concrete types:
//
//	IntVal, FloatVal, RuneVal, bool, string, *ErrVal, *StructVal, *EnumVal,
//	*BoxVal, *SliceVal, *MapVal, *ChanVal, *FuncVal
type Value any

// ---------- integers ----------

type IntKind uint8

const (
	KInt IntKind = iota // int, same as i64
	KI8
	KI16
	KI32
	KU8
	KU16
	KU32
	KU64
)

var intKindNames = map[string]IntKind{
	"int": KInt, "i64": KInt, "i8": KI8, "i16": KI16, "i32": KI32,
	"u8": KU8, "byte": KU8, "u16": KU16, "u32": KU32, "u64": KU64,
}

func (k IntKind) String() string {
	return [...]string{"int", "i8", "i16", "i32", "u8", "u16", "u32", "u64"}[k]
}

func (k IntKind) bits() uint { return [...]uint{64, 8, 16, 32, 8, 16, 32, 64}[k] }

func (k IntKind) signed() bool { return k <= KI32 }

// IntVal holds the bit pattern of an integer of kind K.
type IntVal struct {
	V int64
	K IntKind
}

func (i IntVal) big() *big.Int {
	if i.K.signed() {
		return big.NewInt(i.V)
	}
	return new(big.Int).SetUint64(uint64(i.V))
}

func (i IntVal) String() string {
	if i.K == KU64 {
		return strconv.FormatUint(uint64(i.V), 10)
	}
	return strconv.FormatInt(i.V, 10)
}

// big64 reports whether i is a u64 above the int64 range (V is negative
// as a bit pattern). Every other value is exactly i.V.
func (i IntVal) big64() bool { return i.K == KU64 && i.V < 0 }

// kindMin and kindMax bound every kind as int64; u64 is handled apart.
var (
	kindMin = [...]int64{math.MinInt64, math.MinInt8, math.MinInt16, math.MinInt32, 0, 0, 0, 0}
	kindMax = [...]int64{math.MaxInt64, math.MaxInt8, math.MaxInt16, math.MaxInt32, math.MaxUint8, math.MaxUint16, math.MaxUint32, math.MaxInt64}
)

// fits converts the exact integer x (as int64) to kind k.
func fits(x int64, k IntKind) (IntVal, bool) {
	if x < kindMin[k] || x > kindMax[k] {
		return IntVal{}, false
	}
	return IntVal{V: x, K: k}, true
}

// convertInt converts v to kind k, reporting false when it does not fit.
func convertInt(v IntVal, k IntKind) (IntVal, bool) {
	if v.big64() {
		return IntVal{V: v.V, K: k}, k == KU64
	}
	return fits(v.V, k)
}

// wrapArith computes wrap_add/sub/mul for two values of kind k, modulo
// 2^bits: the result is truncated to k's width (sign-extended if signed).
func wrapArith(name string, a, b int64, k IntKind) IntVal {
	var r uint64
	switch name {
	case "wrap_add":
		r = uint64(a) + uint64(b)
	case "wrap_sub":
		r = uint64(a) - uint64(b)
	case "wrap_mul":
		r = uint64(a) * uint64(b)
	}
	if n := k.bits(); n < 64 {
		r &= 1<<n - 1
		if k.signed() && r&(1<<(n-1)) != 0 {
			r |= ^uint64(0) << n
		}
	}
	return IntVal{V: int64(r), K: k}
}

// arith computes a op b (+ - * / %) for two values of kind k, reporting
// false on overflow. b is not zero for / and %.
func arith(op string, a, b int64, k IntKind) (int64, bool) {
	if k == KU64 {
		x, y := uint64(a), uint64(b)
		var r uint64
		switch op {
		case "+":
			var carry uint64
			r, carry = bits.Add64(x, y, 0)
			if carry != 0 {
				return 0, false
			}
		case "-":
			if x < y {
				return 0, false
			}
			r = x - y
		case "*":
			hi, lo := bits.Mul64(x, y)
			if hi != 0 {
				return 0, false
			}
			r = lo
		case "/":
			r = x / y
		case "%":
			r = x % y
		}
		return int64(r), true
	}
	if k == KInt {
		var r int64
		switch op {
		case "+":
			r = a + b
			if (a^r)&(b^r) < 0 {
				return 0, false
			}
		case "-":
			r = a - b
			if (a^b)&(a^r) < 0 {
				return 0, false
			}
		case "*":
			if a == 0 || b == 0 {
				return 0, true
			}
			r = a * b
			if r/b != a || (a == -1 && b == math.MinInt64) || (b == -1 && a == math.MinInt64) {
				return 0, false
			}
		case "/":
			if a == math.MinInt64 && b == -1 {
				return 0, false
			}
			r = a / b
		case "%":
			if b == -1 {
				return 0, true
			}
			r = a % b
		}
		return r, true
	}
	// narrower kinds: the exact result fits an int64, except u32 * u32
	var r int64
	switch op {
	case "+":
		r = a + b
	case "-":
		r = a - b
	case "*":
		if k == KU32 {
			p := uint64(a) * uint64(b)
			if p > math.MaxUint32 {
				return 0, false
			}
			return int64(p), true
		}
		r = a * b
	case "/":
		r = a / b
	case "%":
		r = a % b
	}
	return r, r >= kindMin[k] && r <= kindMax[k]
}

func kindRange(k IntKind) (*big.Int, *big.Int) {
	b := k.bits()
	if k.signed() {
		max := new(big.Int).Lsh(big.NewInt(1), b-1)
		min := new(big.Int).Neg(max)
		return min, max.Sub(max, big.NewInt(1))
	}
	max := new(big.Int).Lsh(big.NewInt(1), b)
	return big.NewInt(0), max.Sub(max, big.NewInt(1))
}

// fitInt converts b to kind k, reporting false when it does not fit.
func fitInt(b *big.Int, k IntKind) (IntVal, bool) {
	lo, hi := kindRange(k)
	if b.Cmp(lo) < 0 || b.Cmp(hi) > 0 {
		return IntVal{}, false
	}
	if k.signed() {
		return IntVal{V: b.Int64(), K: k}, true
	}
	return IntVal{V: int64(b.Uint64()), K: k}, true
}

// normalize truncates raw bits to the width of k (sign-extending signed kinds).
func normalize(raw uint64, k IntKind) IntVal {
	b := k.bits()
	if b < 64 {
		raw &= (uint64(1) << b) - 1
		if k.signed() && raw&(uint64(1)<<(b-1)) != 0 {
			raw |= ^((uint64(1) << b) - 1)
		}
	}
	return IntVal{V: int64(raw), K: k}
}

// ---------- other values ----------

type FloatVal float64

type RuneVal struct{ V rune }

// ErrVal is an error: nil, or a message. Errors are immutable, so a
// value can be shared. Kinds lists the sentinel errors it is (a sentinel
// lists itself; wrap keeps the inner error's kinds), for errors.Is.
type ErrVal struct {
	IsNil bool
	Msg   string
	Kinds []*ErrVal
}

// is reports whether err is target (both nil) or carries target's sentinel.
func (err *ErrVal) is(target *ErrVal) bool {
	if err.IsNil || target.IsNil {
		return err.IsNil && target.IsNil
	}
	for _, k := range err.Kinds {
		for _, t := range target.Kinds {
			if k == t {
				return true
			}
		}
	}
	return false
}

var nilError = &ErrVal{IsNil: true}

type StructVal struct {
	N      *Named
	Fields []Value
}

type EnumVal struct {
	N      *Named
	Idx    int
	Fields []Value
}

// BoxVal is a *T. The zero *T allocates lazily: V is nil until the box is
// first used, and then becomes the zero value of T.
type BoxVal struct {
	V Value
	T Type // the element type, to build the zero value
}

// boxValue returns where the box's value lives, allocating the zero value
// on first use.
func (in *Interp) boxValue(b *BoxVal) *Value {
	if b.V == nil {
		b.V = in.zeroOf(b.T)
	}
	return &b.V
}

type SliceVal struct{ Elems []Value }

type mapEntry struct {
	key  any
	K, V Value
}

// MapVal keeps insertion order so keys() is deterministic (the spec leaves
// the order unspecified). VT is the value type, for zero values.
type MapVal struct {
	idx  map[any]int
	ents []mapEntry
	VT   Type
}

func newMap(vt Type) *MapVal { return &MapVal{idx: map[any]int{}, VT: vt} }

func (m *MapVal) put(key any, k, v Value) (old Value, existed bool) {
	if i, ok := m.idx[key]; ok {
		old = m.ents[i].V
		m.ents[i].V = v
		return old, true
	}
	m.idx[key] = len(m.ents)
	m.ents = append(m.ents, mapEntry{key: key, K: k, V: v})
	return nil, false
}

// remove deletes key, keeping the remaining entries in insertion order.
func (m *MapVal) remove(key any) (mapEntry, bool) {
	i, ok := m.idx[key]
	if !ok {
		return mapEntry{}, false
	}
	e := m.ents[i]
	m.ents = append(m.ents[:i], m.ents[i+1:]...)
	delete(m.idx, key)
	for j := i; j < len(m.ents); j++ {
		m.idx[m.ents[j].key] = j
	}
	return e, true
}

// An interface value is simply the concrete value it holds: values know
// their type (StructVal.N, IntVal.K, ...). NilIface is the zero value of
// an interface type, which holds nothing; calling a method on it panics.
type NilIface struct{ N *Named }

// dynType returns the type of the value an interface holds, or nil.
func dynType(v Value) Type {
	switch x := v.(type) {
	case IntVal:
		return intTypes[x.K]
	case FloatVal:
		return tFloat
	case RuneVal:
		return tRune
	case bool:
		return tBool
	case string:
		return tString
	case *ErrVal:
		return tError
	case *StructVal:
		return x.N
	case *EnumVal:
		return x.N
	}
	return nil
}

// FuncVal points to a top-level function or method; Decl is nil for the
// zero function, which panics when called.
type FuncVal struct{ Decl *FuncDecl }

func typeNameOf(v Value) string {
	switch v := v.(type) {
	case IntVal:
		return v.K.String()
	case FloatVal:
		return "float"
	case RuneVal:
		return "rune"
	case bool:
		return "bool"
	case string:
		return "string"
	case *ErrVal:
		return "error"
	case *StructVal:
		return v.N.String()
	case *EnumVal:
		return v.N.String()
	case *BoxVal:
		return "*" + v.T.String()
	case *SliceVal:
		return "slice"
	case *MapVal:
		return "map"
	case *ChanVal:
		return "chan"
	case *FuncVal:
		return "func"
	case *NilIface:
		return v.N.String()
	case nil:
		return "nothing"
	}
	return fmt.Sprintf("%T", v)
}
