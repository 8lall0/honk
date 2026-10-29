package main

import (
	"math/big"
	"strings"
	"unicode"
	"unicode/utf8"
)

// ---------- static types ----------

type Type interface{ String() string }

// Basic is a built-in scalar type, or an untyped literal type.
type Basic struct {
	Name    string
	IsInt   bool
	Int     IntKind
	Untyped bool
}

func (b *Basic) String() string { return b.Name }

var (
	tInt         = &Basic{Name: "int", IsInt: true, Int: KInt}
	tI8          = &Basic{Name: "i8", IsInt: true, Int: KI8}
	tI16         = &Basic{Name: "i16", IsInt: true, Int: KI16}
	tI32         = &Basic{Name: "i32", IsInt: true, Int: KI32}
	tU8          = &Basic{Name: "u8", IsInt: true, Int: KU8}
	tU16         = &Basic{Name: "u16", IsInt: true, Int: KU16}
	tU32         = &Basic{Name: "u32", IsInt: true, Int: KU32}
	tU64         = &Basic{Name: "u64", IsInt: true, Int: KU64}
	tFloat       = &Basic{Name: "float"}
	tBool        = &Basic{Name: "bool"}
	tRune        = &Basic{Name: "rune"}
	tString      = &Basic{Name: "string"}
	tError       = &Basic{Name: "error"}
	tUntypedInt  = &Basic{Name: "untyped int", IsInt: true, Untyped: true}
	tUntypedRune = &Basic{Name: "untyped rune", Untyped: true}
	tUntypedNil  = &Basic{Name: "nil", Untyped: true}
)

var intTypes = map[IntKind]*Basic{KInt: tInt, KI8: tI8, KI16: tI16, KI32: tI32, KU8: tU8, KU16: tU16, KU32: tU32, KU64: tU64}

var basicByName = map[string]*Basic{
	"int": tInt, "i64": tInt, "i8": tI8, "i16": tI16, "i32": tI32,
	"u8": tU8, "byte": tU8, "u16": tU16, "u32": tU32, "u64": tU64,
	"float": tFloat, "bool": tBool, "rune": tRune, "string": tString, "error": tError,
}

// Named is a struct or enum declared in a module.
type Named struct {
	Mod     *Module
	Name    string
	Struct  *StructDecl
	Enum    *EnumDecl
	File    *File
	Fields  []Type   // struct field types
	VFields [][]Type // enum variant field types
	Methods map[string]*FuncDecl
	MSigs   map[string]*FuncT // method signatures, receiver first
}

func (n *Named) String() string {
	if n.Mod != nil && n.Mod.Name != "main" {
		return n.Mod.Name + "." + n.Name
	}
	return n.Name
}

type Pointer struct{ Elem Type }
type SliceT struct{ Elem Type }
type MapT struct{ Key, Val Type }
type ChanT struct{ Elem Type }

type PType struct {
	Mode Mode
	T    Type
}

type FuncT struct {
	Params  []PType
	Results []Type
}

// Tuple is the result of a call with zero or several results.
type Tuple struct{ Elems []Type }

var tVoid = &Tuple{}

func (p *Pointer) String() string { return "*" + p.Elem.String() }
func (s *SliceT) String() string  { return "[]" + s.Elem.String() }
func (m *MapT) String() string    { return "map[" + m.Key.String() + "]" + m.Val.String() }
func (c *ChanT) String() string   { return "chan " + c.Elem.String() }
func (f *FuncT) String() string {
	var ps []string
	for _, p := range f.Params {
		s := p.T.String()
		if p.Mode != ModeRead {
			s = p.Mode.String() + " " + s
		}
		ps = append(ps, s)
	}
	return "func(" + strings.Join(ps, ", ") + ")" + resultsString(f.Results)
}
func (t *Tuple) String() string {
	if len(t.Elems) == 0 {
		return "no value"
	}
	return "(" + typesString(t.Elems) + ")"
}

func typesString(ts []Type) string {
	var s []string
	for _, t := range ts {
		s = append(s, t.String())
	}
	return strings.Join(s, ", ")
}

func resultsString(rs []Type) string {
	switch len(rs) {
	case 0:
		return ""
	case 1:
		return " " + rs[0].String()
	}
	return " (" + typesString(rs) + ")"
}

func identical(a, b Type) bool {
	if a == b {
		return true
	}
	switch x := a.(type) {
	case *Pointer:
		y, ok := b.(*Pointer)
		return ok && identical(x.Elem, y.Elem)
	case *SliceT:
		y, ok := b.(*SliceT)
		return ok && identical(x.Elem, y.Elem)
	case *MapT:
		y, ok := b.(*MapT)
		return ok && identical(x.Key, y.Key) && identical(x.Val, y.Val)
	case *ChanT:
		y, ok := b.(*ChanT)
		return ok && identical(x.Elem, y.Elem)
	case *FuncT:
		y, ok := b.(*FuncT)
		if !ok || len(x.Params) != len(y.Params) || len(x.Results) != len(y.Results) {
			return false
		}
		for i := range x.Params {
			if x.Params[i].Mode != y.Params[i].Mode || !identical(x.Params[i].T, y.Params[i].T) {
				return false
			}
		}
		for i := range x.Results {
			if !identical(x.Results[i], y.Results[i]) {
				return false
			}
		}
		return true
	}
	return false
}

func isIntType(t Type) bool {
	b, ok := t.(*Basic)
	return ok && b.IsInt
}

func isTypedInt(t Type) bool {
	b, ok := t.(*Basic)
	return ok && b.IsInt && !b.Untyped
}

func isUntyped(t Type) bool {
	b, ok := t.(*Basic)
	return ok && b.Untyped
}

func isNumeric(t Type) bool {
	return isIntType(t) || t == tFloat || t == tRune || t == tUntypedRune
}

// assignable reports whether a value of type from can be used as type to.
func assignable(from, to Type) bool {
	if identical(from, to) {
		return true
	}
	switch from {
	case tUntypedInt:
		return isTypedInt(to) || to == tFloat
	case tUntypedRune:
		return to == tRune || isTypedInt(to)
	case tUntypedNil:
		return to == tError
	}
	return false
}

// defaultType is the type an untyped value takes without context.
func defaultType(t Type) Type {
	switch t {
	case tUntypedInt:
		return tInt
	case tUntypedRune:
		return tRune
	}
	return t
}

func exported(name string) bool {
	r, _ := utf8.DecodeRuneInString(name)
	return unicode.IsUpper(r)
}

func payloadFree(ed *EnumDecl) bool {
	for _, v := range ed.Variants {
		if len(v.Fields) > 0 {
			return false
		}
	}
	return true
}

// ---------- symbols ----------

type SymKind int

const (
	SymVar SymKind = iota
	SymConst
	SymFunc
	SymType
	SymVariant
	SymModule
)

type variantRef struct {
	Enum  *EnumDecl
	Named *Named
	Index int
}

type Symbol struct {
	Kind SymKind
	Name string
	Pos  Pos
	Type Type
	Mod  *Module

	// variables
	Mut    bool // can be assigned, mutated, passed as mut
	Borrow bool // a borrowed parameter or is-binding: never moved out of
	Owned  bool // owns its value: moves are tracked

	Const   *ConstDecl
	Func    *FuncDecl
	Variant *variantRef
	Named   *Named
	Import  *Module
	Basic   *Basic
}

// ---------- check results shared with the ownership checker and interpreter ----------

type CallKind int

const (
	CallFunc       CallKind = iota // f(...) or mod.F(...)
	CallMethod                     // x.m(...)
	CallTypeMethod                 // T.m(recv, ...)
	CallValue                      // calling a func value (variable, field, expression)
	CallVariant                    // Circle(...)
	CallBuiltin                    // len(...), print(...), conversions
	CallMapMethod                  // m.get(k) ...
)

type CallInfo struct {
	Kind    CallKind
	Func    *FuncDecl
	Variant *variantRef
	Name    string // built-in, conversion or map method name
	Params  []PType
	Results []Type
	Recv    *PType // receiver mode for CallMethod / CallMapMethod
}

type Info struct {
	Types      map[Expr]Type
	Uses       map[*Ident]*Symbol
	Sels       map[*SelectorExpr]*Symbol
	Defs       map[*Binding]*Symbol
	Params     map[*FuncDecl][]*Symbol // receiver first
	Handlers   map[*HandlerStmt]*Symbol
	Calls      map[*CallExpr]*CallInfo
	StructLits map[*StructLit]*Named
	IsVariants map[*IsExpr]*variantRef
	LetTypes   map[*LetStmt]Type
	TypeArgs   map[*TypeArg]Type
	Sigs       map[*FuncDecl]*FuncT // receiver (if any) first
	ConstTypes map[*ConstDecl]Type
	NamedOf    map[any]*Named // *StructDecl / *EnumDecl → Named
	ArrayElems map[*ArrayLit]Type
	// CheckHandlers maps each ?err binding to the handler that applies there (nil: return the error)
	CheckHandlers map[*Binding]*HandlerStmt
	// Forwards marks `return f()` statements that return all of f's results
	Forwards map[*ReturnStmt]bool
	// ConstVals holds folded values of untyped constant expressions
	ConstVals map[Expr]*big.Int
}

func newInfo() *Info {
	return &Info{
		Types: map[Expr]Type{}, Uses: map[*Ident]*Symbol{}, Sels: map[*SelectorExpr]*Symbol{},
		Defs: map[*Binding]*Symbol{}, Params: map[*FuncDecl][]*Symbol{}, Handlers: map[*HandlerStmt]*Symbol{},
		Calls: map[*CallExpr]*CallInfo{}, StructLits: map[*StructLit]*Named{}, IsVariants: map[*IsExpr]*variantRef{},
		LetTypes: map[*LetStmt]Type{}, TypeArgs: map[*TypeArg]Type{}, Sigs: map[*FuncDecl]*FuncT{},
		ConstTypes: map[*ConstDecl]Type{}, NamedOf: map[any]*Named{}, ArrayElems: map[*ArrayLit]Type{},
		CheckHandlers: map[*Binding]*HandlerStmt{}, ConstVals: map[Expr]*big.Int{}, Forwards: map[*ReturnStmt]bool{},
	}
}

// ---------- type properties ----------

type typeProps struct {
	copyMemo  map[*Named]int
	cloneMemo map[*Named]int
}

func (tp *typeProps) isCopy(t Type) bool {
	switch t := t.(type) {
	case *Basic:
		return t != tString && t != tError && t != tUntypedNil
	case *FuncT, *ChanT:
		return true
	case *Named:
		switch tp.copyMemo[t] {
		case 1:
			return true
		case 2, 3:
			return false
		}
		tp.copyMemo[t] = 3
		ok := t.Methods["drop"] == nil
		for _, f := range t.Fields {
			ok = ok && tp.isCopy(f)
		}
		for _, vf := range t.VFields {
			for _, f := range vf {
				ok = ok && tp.isCopy(f)
			}
		}
		tp.copyMemo[t] = map[bool]int{true: 1, false: 2}[ok]
		return ok
	}
	return false
}

// clonable returns "" if t can be cloned, else the reason it cannot.
func (tp *typeProps) clonable(t Type) string {
	switch t := t.(type) {
	case *Basic, *FuncT, *ChanT:
		return ""
	case *Pointer:
		return tp.clonable(t.Elem)
	case *SliceT:
		return tp.clonable(t.Elem)
	case *MapT:
		if r := tp.clonable(t.Key); r != "" {
			return r
		}
		return tp.clonable(t.Val)
	case *Named:
		if t.Methods["clone"] != nil {
			return ""
		}
		if t.Methods["drop"] != nil {
			return t.String() + " has a drop method and no clone method, so it cannot be cloned"
		}
		if tp.cloneMemo[t] == 3 {
			return ""
		}
		tp.cloneMemo[t] = 3
		defer delete(tp.cloneMemo, t)
		for _, f := range t.Fields {
			if r := tp.clonable(f); r != "" {
				return r
			}
		}
		for _, vf := range t.VFields {
			for _, f := range vf {
				if r := tp.clonable(f); r != "" {
					return r
				}
			}
		}
		return ""
	}
	return "cannot clone " + t.String()
}

// badPart returns the first type inside t (t itself, or a field or payload
// of a struct or enum, recursively) that ok rejects, or nil.
func badPart(t Type, ok func(Type) bool, seen map[*Named]bool) Type {
	n, isNamed := t.(*Named)
	if !isNamed {
		if ok(t) {
			return nil
		}
		return t
	}
	if seen[n] {
		return nil
	}
	seen[n] = true
	for _, f := range n.Fields {
		if b := badPart(f, ok, seen); b != nil {
			return b
		}
	}
	for _, vf := range n.VFields {
		for _, f := range vf {
			if b := badPart(f, ok, seen); b != nil {
				return b
			}
		}
	}
	return nil
}

// uncomparable returns the part of t that has no ==, or nil. Errors compare
// only with nil, so an error field makes a struct or enum uncomparable.
func uncomparable(t Type) Type {
	return badPart(t, func(t Type) bool {
		switch t.(type) {
		case *Basic:
			return t != tError && t != tUntypedNil
		case *FuncT:
			return true
		}
		return false
	}, map[*Named]bool{})
}

func ordered(t Type) bool {
	return isIntType(t) || t == tFloat || t == tRune || t == tUntypedRune || t == tString
}

func mapKeyOK(t Type) bool {
	switch t := t.(type) {
	case *Basic:
		return t.IsInt || t == tBool || t == tRune || t == tString
	case *Named:
		return t.Enum != nil && payloadFree(t.Enum)
	}
	return false
}

// unformattable returns the part of t that str, format and print cannot
// show, or nil.
func unformattable(t Type) Type {
	return badPart(t, func(t Type) bool {
		return isIntType(t) || t == tFloat || t == tString || t == tRune || t == tUntypedRune || t == tBool
	}, map[*Named]bool{})
}
