package main

import (
	"fmt"
	"math/big"
	"sort"
	"strconv"
	"strings"
)

var tInvalid = &Basic{Name: "invalid"}

type tscope struct {
	parent *tscope
	syms   map[string]*Symbol
}

func newTScope(parent *tscope) *tscope { return &tscope{parent: parent, syms: map[string]*Symbol{}} }

// Checker type-checks a whole program and records Info.
type Checker struct {
	prog    *Program
	info    *Info
	tp      *typeProps
	errs    []*CompileError
	errSeen map[string]bool

	byPath    map[string]*Module
	declMod   map[any]*Module
	declFile  map[any]*File
	constBusy map[*ConstDecl]bool

	// current context
	mod         *Module
	file        *File
	fn          *FuncDecl
	results     []Type
	lastIsError bool
	inHandler   int
	loops       int
	handlers    []map[string]*HandlerStmt // active handler scopes, innermost last
}

func (c *Checker) errorf(pos Pos, format string, a ...any) {
	msg := fmt.Sprintf(format, a...)
	key := pos.String() + msg
	if c.errSeen[key] {
		return
	}
	c.errSeen[key] = true
	c.errs = append(c.errs, &CompileError{Pos: pos, Msg: msg})
}

// checkOwnership runs the ownership checker after type checking (a test
// turns it off to compare the type checker alone).
var checkOwnership = true

// CheckProgram type-checks every module, then runs the ownership checker.
func CheckProgram(p *Program) []*CompileError {
	c := &Checker{
		prog: p, info: newInfo(), tp: &typeProps{copyMemo: map[*Named]int{}, cloneMemo: map[*Named]int{}},
		errSeen: map[string]bool{}, byPath: map[string]*Module{}, declMod: map[any]*Module{}, declFile: map[any]*File{},
		constBusy: map[*ConstDecl]bool{},
	}
	p.Info = c.info
	for _, m := range p.Modules {
		c.byPath[m.Path] = m
	}
	for _, m := range p.Modules {
		c.declare(m)
	}
	for _, m := range p.Modules {
		c.resolveNamed(m)
	}
	for _, m := range p.Modules {
		for _, f := range m.Files {
			for _, id := range f.Interfaces {
				c.ifaceMethods(c.info.NamedOf[id], map[*Named]bool{})
			}
		}
	}
	for _, m := range p.Modules {
		c.checkRecursion(m)
		c.signatures(m)
	}
	c.checkMain()
	for _, m := range p.Modules {
		for _, f := range m.Files {
			for _, k := range f.Consts {
				c.constType(k)
			}
		}
	}
	for _, m := range p.Modules {
		for _, f := range m.Files {
			for _, fd := range f.Funcs {
				c.funcBody(fd, m, f)
			}
		}
	}
	if len(c.errs) == 0 && checkOwnership {
		o := newOwner(c)
		for _, m := range p.Modules {
			for _, f := range m.Files {
				for _, fd := range f.Funcs {
					o.checkFunc(fd)
				}
			}
		}
	}
	sort.SliceStable(c.errs, func(i, j int) bool {
		a, b := c.errs[i].Pos, c.errs[j].Pos
		if a.File != b.File {
			return a.File < b.File
		}
		return a.Line < b.Line || (a.Line == b.Line && a.Col < b.Col)
	})
	return c.errs
}

// ---------- declarations ----------

func (c *Checker) declare(m *Module) {
	m.scope = map[string]*Symbol{}
	m.imports = map[*File]map[string]*Symbol{}
	add := func(sym *Symbol) {
		if basicByName[sym.Name] != nil || sym.Name == "any" {
			c.errorf(sym.Pos, "%s shadows a built-in type", sym.Name)
			return
		}
		if isBuiltinFunc(sym.Name) {
			c.errorf(sym.Pos, "%s shadows a built-in function", sym.Name)
			return
		}
		if prev, ok := m.scope[sym.Name]; ok {
			c.errorf(sym.Pos, "%s redeclared in module %s (previous declaration at %s)", sym.Name, m.Name, prev.Pos)
			return
		}
		m.scope[sym.Name] = sym
	}
	for _, f := range m.Files {
		for _, sd := range f.Structs {
			n := &Named{Mod: m, Name: sd.Name, Struct: sd, File: f, Methods: map[string]*FuncDecl{}, MSigs: map[string]*FuncT{}}
			c.info.NamedOf[sd] = n
			add(&Symbol{Kind: SymType, Name: sd.Name, Pos: sd.Pos, Mod: m, Named: n, Type: n})
		}
		for _, ed := range f.Enums {
			n := &Named{Mod: m, Name: ed.Name, Enum: ed, File: f, Methods: map[string]*FuncDecl{}, MSigs: map[string]*FuncT{}}
			c.info.NamedOf[ed] = n
			add(&Symbol{Kind: SymType, Name: ed.Name, Pos: ed.Pos, Mod: m, Named: n, Type: n})
			for i, v := range ed.Variants {
				add(&Symbol{Kind: SymVariant, Name: v.Name, Pos: v.Pos, Mod: m, Variant: &variantRef{Enum: ed, Named: n, Index: i}, Type: n})
			}
		}
		for _, id := range f.Interfaces {
			n := &Named{Mod: m, Name: id.Name, Iface: id, File: f, Methods: map[string]*FuncDecl{}, MSigs: map[string]*FuncT{}}
			c.info.NamedOf[id] = n
			add(&Symbol{Kind: SymType, Name: id.Name, Pos: id.Pos, Mod: m, Named: n, Type: n})
		}
		for _, k := range f.Consts {
			c.declMod[k], c.declFile[k] = m, f
			add(&Symbol{Kind: SymConst, Name: k.Name, Pos: k.Pos, Mod: m, Const: k})
		}
		for _, fd := range f.Funcs {
			c.declMod[fd], c.declFile[fd] = m, f
			if fd.Recv == nil {
				add(&Symbol{Kind: SymFunc, Name: fd.Name, Pos: fd.Pos, Mod: m, Func: fd})
			}
		}
	}
	for _, f := range m.Files {
		imps := map[string]*Symbol{}
		m.imports[f] = imps
		for _, imp := range f.Imports {
			target := c.byPath[imp.Path]
			if target == nil {
				continue
			}
			alias := imp.Alias
			if alias == "" {
				alias = target.Name
			}
			if _, dup := imps[alias]; dup {
				c.errorf(imp.Pos, "%s imported twice in this file", alias)
				continue
			}
			if s, clash := m.scope[alias]; clash {
				c.errorf(imp.Pos, "import %s conflicts with %s declared at %s", alias, alias, s.Pos)
				continue
			}
			imps[alias] = &Symbol{Kind: SymModule, Name: alias, Pos: imp.Pos, Import: target}
		}
	}
}

func (c *Checker) resolveNamed(m *Module) {
	for _, f := range m.Files {
		for _, sd := range f.Structs {
			n := c.info.NamedOf[sd]
			seen := map[string]bool{}
			for _, fl := range sd.Fields {
				if seen[fl.Name] {
					c.errorf(fl.Pos, "duplicate field %s in struct %s", fl.Name, sd.Name)
				}
				seen[fl.Name] = true
				n.Fields = append(n.Fields, c.resolveType(fl.Type, m, f))
			}
		}
		for _, ed := range f.Enums {
			n := c.info.NamedOf[ed]
			for _, v := range ed.Variants {
				var ts []Type
				for _, ft := range v.Fields {
					ts = append(ts, c.resolveType(ft, m, f))
				}
				n.VFields = append(n.VFields, ts)
			}
		}
	}
}

// paramTypes resolves a parameter list; a final ...T parameter becomes a
// []T and makes the signature variadic.
func (c *Checker) paramTypes(params []Param, m *Module, f *File, sig *FuncT) {
	for i, p := range params {
		t := c.resolveType(p.Type, m, f)
		if p.Variadic {
			switch {
			case i != len(params)-1:
				c.errorf(p.Pos, "only the last parameter can be variadic (...%s)", typeString(p.Type))
			case p.Mode == ModeMut:
				c.errorf(p.Pos, "a variadic parameter cannot be mut: take the values as read borrows (...T) or own (own ...T)")
			}
			t = &SliceT{Elem: t}
			// only a last ...T makes calls variadic (an error was reported otherwise)
			sig.Variadic = sig.Variadic || i == len(params)-1
		}
		sig.Params = append(sig.Params, PType{Mode: p.Mode, T: t})
	}
}

// ifaceMethods builds an interface's method set: its own methods, then the
// methods of the interfaces it embeds.
func (c *Checker) ifaceMethods(n *Named, visiting map[*Named]bool) map[string]*FuncT {
	if n.IMSigs != nil {
		return n.IMSigs
	}
	id := n.Iface
	if visiting[n] {
		c.errorf(id.Pos, "interface %s embeds itself", n.Name)
		return map[string]*FuncT{}
	}
	visiting[n] = true
	set := map[string]*FuncT{}
	add := func(name string, sig *FuncT, pos Pos) {
		if prev, dup := set[name]; dup && !sameMethod(prev, sig) {
			c.errorf(pos, "interface %s has two different methods %s", n.Name, name)
			return
		}
		set[name] = sig
	}
	for _, im := range id.Methods {
		sig := &FuncT{Params: []PType{{Mode: im.Recv, T: n}}}
		c.paramTypes(im.Params, n.Mod, n.File, sig)
		for _, r := range im.Results {
			sig.Results = append(sig.Results, c.resolveType(r, n.Mod, n.File))
		}
		if im.Name == "drop" || im.Name == "clone" {
			c.errorf(im.Pos, "an interface cannot require %s", im.Name)
		}
		add(im.Name, sig, im.Pos)
	}
	for _, e := range id.Embeds {
		et, ok := c.resolveType(e, n.Mod, n.File).(*Named)
		if !ok || et.Iface == nil {
			if ok {
				c.errorf(e.Pos, "%s is not an interface, so it cannot be embedded", et)
			}
			continue
		}
		for name, sig := range c.ifaceMethods(et, visiting) {
			// the receiver of an embedded method is now this interface
			own := &FuncT{Params: append([]PType{{Mode: sig.Params[0].Mode, T: n}}, sig.Params[1:]...), Results: sig.Results, Variadic: sig.Variadic}
			add(name, own, e.Pos)
		}
	}
	n.IMSigs = set
	return set
}

func (c *Checker) resolveType(te TypeExpr, m *Module, f *File) Type {
	switch t := te.(type) {
	case *NamedType:
		if t.Mod != "" {
			imp := m.imports[f][t.Mod]
			if imp == nil {
				c.errorf(t.Pos, "unknown module %s (missing import?)", t.Mod)
				return tInvalid
			}
			s := imp.Import.scope[t.Name]
			if s == nil || s.Kind != SymType {
				c.errorf(t.Pos, "module %s has no type %s", t.Mod, t.Name)
				return tInvalid
			}
			if !exported(t.Name) {
				c.errorf(t.Pos, "%s.%s is not exported (names starting with a capital letter are)", t.Mod, t.Name)
			}
			return s.Named
		}
		if b := basicByName[t.Name]; b != nil {
			return b
		}
		if t.Name == "any" {
			return tAny
		}
		if s := m.scope[t.Name]; s != nil && s.Kind == SymType {
			return s.Named
		}
		c.errorf(t.Pos, "unknown type %s", t.Name)
		return tInvalid
	case *PtrType:
		return &Pointer{Elem: c.resolveType(t.Elem, m, f)}
	case *SliceType:
		return &SliceT{Elem: c.resolveType(t.Elem, m, f)}
	case *MapType:
		k := c.resolveType(t.Key, m, f)
		if k != tInvalid && !mapKeyOK(k) {
			c.errorf(t.Pos, "%s cannot be a map key (integers, bool, rune, string, payload-free enums)", k)
		}
		return &MapT{Key: k, Val: c.resolveType(t.Val, m, f)}
	case *ChanType:
		return &ChanT{Elem: c.resolveType(t.Elem, m, f)}
	case *FuncType:
		ft := &FuncT{}
		for i, p := range t.Params {
			pt := c.resolveType(p.Type, m, f)
			if p.Variadic {
				if i != len(t.Params)-1 || p.Mode == ModeMut {
					c.errorf(t.Pos, "only the last parameter can be variadic, and it cannot be mut")
				}
				pt = &SliceT{Elem: pt}
				ft.Variadic = true
			}
			ft.Params = append(ft.Params, PType{Mode: p.Mode, T: pt})
		}
		for _, r := range t.Results {
			ft.Results = append(ft.Results, c.resolveType(r, m, f))
		}
		return ft
	}
	return tInvalid
}

// checkRecursion rejects types of infinite size and infinite zero values.
func (c *Checker) checkRecursion(m *Module) {
	for _, f := range m.Files {
		var named []*Named
		for _, sd := range f.Structs {
			named = append(named, c.info.NamedOf[sd])
		}
		for _, ed := range f.Enums {
			named = append(named, c.info.NamedOf[ed])
		}
		for _, n := range named {
			if c.directlyContains(n, n, map[*Named]bool{}) {
				c.errorf(declPos(n), "%s contains itself without indirection; use *%s", n.Name, n.Name)
			} else if c.zeroCycle(n, n, map[*Named]bool{}) {
				c.errorf(declPos(n), "the zero value of %s is infinite: every *T cycle must pass through an enum whose first variant breaks it", n.Name)
			}
		}
	}
}

func declPos(n *Named) Pos {
	switch {
	case n.Struct != nil:
		return n.Struct.Pos
	case n.Iface != nil:
		return n.Iface.Pos
	}
	return n.Enum.Pos
}

func (c *Checker) directlyContains(target, n *Named, seen map[*Named]bool) bool {
	if seen[n] {
		return false
	}
	seen[n] = true
	check := func(t Type) bool {
		if x, ok := t.(*Named); ok {
			return x == target || c.directlyContains(target, x, seen)
		}
		return false
	}
	for _, t := range n.Fields {
		if check(t) {
			return true
		}
	}
	for _, vf := range n.VFields {
		for _, t := range vf {
			if check(t) {
				return true
			}
		}
	}
	return false
}

// zeroCycle follows what a zero value must build: all struct fields, the
// first variant of an enum, and the target of *T.
func (c *Checker) zeroCycle(target *Named, n *Named, seen map[*Named]bool) bool {
	if seen[n] {
		return false
	}
	seen[n] = true
	var walk func(t Type) bool
	walk = func(t Type) bool {
		switch x := t.(type) {
		case *Named:
			return x == target || c.zeroCycle(target, x, seen)
		case *Pointer:
			return walk(x.Elem)
		}
		return false
	}
	if n.Struct != nil {
		for _, t := range n.Fields {
			if walk(t) {
				return true
			}
		}
	} else if len(n.VFields) > 0 {
		for _, t := range n.VFields[0] {
			if walk(t) {
				return true
			}
		}
	}
	return false
}

func (c *Checker) signatures(m *Module) {
	for _, f := range m.Files {
		for _, fd := range f.Funcs {
			sig := &FuncT{}
			if fd.Recv != nil {
				rt := c.resolveType(fd.Recv.Type, m, f)
				n, ok := rt.(*Named)
				if ok && n.Iface != nil {
					c.errorf(fd.Pos, "methods cannot be declared on an interface")
					continue
				}
				if !ok || n.Mod != m {
					if rt != tInvalid {
						c.errorf(fd.Pos, "methods can only be declared on a struct or enum of this module")
					}
					continue
				}
				if _, dup := n.Methods[fd.Name]; dup {
					c.errorf(fd.Pos, "method %s.%s redeclared", n.Name, fd.Name)
				}
				if n.Struct != nil && fieldIndex(n.Struct, fd.Name) >= 0 {
					c.errorf(fd.Pos, "%s has both a field and a method named %s", n.Name, fd.Name)
				}
				n.Methods[fd.Name] = fd
				sig.Params = append(sig.Params, PType{Mode: fd.Recv.Mode, T: n})
				switch fd.Name {
				case "drop":
					if fd.Recv.Mode != ModeMut || len(fd.Params) != 0 || len(fd.Results) != 0 {
						c.errorf(fd.Pos, "a drop method must be exactly: func (x mut %s) drop()", n.Name)
					}
				case "clone":
					if fd.Recv.Mode != ModeRead || len(fd.Params) != 0 || len(fd.Results) != 1 || fd.Results[0] == nil {
						c.errorf(fd.Pos, "a clone method must be exactly: func (x %s) clone() %s", n.Name, n.Name)
					}
				}
			}
			c.paramTypes(fd.Params, m, f, sig)
			for _, r := range fd.Results {
				sig.Results = append(sig.Results, c.resolveType(r, m, f))
			}
			if fd.Recv != nil {
				if n, ok := sig.Params[0].T.(*Named); ok {
					n.MSigs[fd.Name] = sig
					if fd.Name == "clone" && len(sig.Results) == 1 && !identical(sig.Results[0], n) {
						c.errorf(fd.Pos, "a clone method must return %s", n.Name)
					}
				}
			}
			c.info.Sigs[fd] = sig
		}
	}
}

func (c *Checker) checkMain() {
	m := c.prog.Main
	s := m.scope["main"]
	if s == nil || s.Kind != SymFunc {
		pos := Pos{}
		if len(m.Files) > 0 {
			pos = m.Files[0].ModulePos
		}
		c.errorf(pos, "module main has no func main()")
		return
	}
	sig := c.info.Sigs[s.Func]
	if len(sig.Params) != 0 || len(sig.Results) > 1 || (len(sig.Results) == 1 && sig.Results[0] != tError) {
		c.errorf(s.Func.Pos, "main must be declared as func main() or func main() error")
	}
}

// ---------- constants ----------

func (c *Checker) constType(k *ConstDecl) Type {
	if t, ok := c.info.ConstTypes[k]; ok {
		return t
	}
	if c.constBusy[k] {
		c.errorf(k.Pos, "constant %s refers to itself", k.Name)
		return tInvalid
	}
	c.constBusy[k] = true
	saved := c.saveCtx()
	c.mod, c.file, c.fn = c.declMod[k], c.declFile[k], nil
	c.constExprOK(k.Value)
	var want Type
	if k.Type != nil {
		want = c.resolveType(k.Type, c.mod, c.file)
	}
	t := c.valueOf(k.Value, newTScope(nil), want, "constant")
	if t != tInvalid && !c.tp.isCopy(t) && t != tString && t != tError {
		c.errorf(k.Pos, "constant %s must be a copy type, a string or a sentinel error, not %s", k.Name, t)
	}
	c.restoreCtx(saved)
	c.info.ConstTypes[k] = t
	delete(c.constBusy, k)
	return t
}

func (c *Checker) constExprOK(e Expr) {
	switch e := e.(type) {
	case *CallExpr:
		if id, ok := e.Fun.(*Ident); ok && isConversion(id.Name) && id.Name != "string" {
			for _, a := range e.Args {
				c.constExprOK(a.X)
			}
			return
		}
		if id, ok := e.Fun.(*Ident); ok && id.Name == "error" && len(e.Args) == 1 {
			if _, lit := e.Args[0].X.(*StringLit); lit {
				return // a sentinel error: let ErrNotFound = error("not found")
			}
		}
		c.errorf(e.Pos, "constants must be computable at compile time: no function calls (conversions and error(\"literal\") are fine)")
	case *BinaryExpr:
		c.constExprOK(e.L)
		c.constExprOK(e.R)
	case *UnaryExpr:
		c.constExprOK(e.X)
	case *StructLit, *ArrayLit, *IsExpr, *GoExpr, *IndexExpr:
		c.errorf(e.exprPos(), "constants must be a copy type or string built from literals and other constants")
	}
}

type savedCtx struct {
	mod         *Module
	file        *File
	fn          *FuncDecl
	results     []Type
	lastIsError bool
	inHandler   int
	loops       int
	handlers    []map[string]*HandlerStmt
}

func (c *Checker) saveCtx() savedCtx {
	return savedCtx{c.mod, c.file, c.fn, c.results, c.lastIsError, c.inHandler, c.loops, c.handlers}
}

func (c *Checker) restoreCtx(s savedCtx) {
	c.mod, c.file, c.fn, c.results, c.lastIsError, c.inHandler, c.loops, c.handlers =
		s.mod, s.file, s.fn, s.results, s.lastIsError, s.inHandler, s.loops, s.handlers
}

// ---------- lookup ----------

func (c *Checker) lookup(name string, sc *tscope) *Symbol {
	for s := sc; s != nil; s = s.parent {
		if sym, ok := s.syms[name]; ok {
			return sym
		}
	}
	if sym := c.mod.imports[c.file][name]; sym != nil {
		return sym
	}
	return c.mod.scope[name]
}

// member resolves mod.Name.
func (c *Checker) member(imp *Module, alias, name string, pos Pos) *Symbol {
	s := imp.scope[name]
	if s == nil {
		c.errorf(pos, "module %s has no %s", alias, name)
		return nil
	}
	if !exported(name) {
		c.errorf(pos, "%s.%s is not exported (names starting with a capital letter are)", alias, name)
		return nil
	}
	return s
}

func (c *Checker) declareVar(sc *tscope, sym *Symbol) {
	if prev, ok := sc.syms[sym.Name]; ok {
		c.errorf(sym.Pos, "%s redeclared in this block (previous declaration at %s)", sym.Name, prev.Pos)
		return
	}
	sc.syms[sym.Name] = sym
}

// ---------- functions ----------

func (c *Checker) funcBody(fd *FuncDecl, m *Module, f *File) {
	sig := c.info.Sigs[fd]
	if sig == nil {
		return
	}
	c.mod, c.file, c.fn = m, f, fd
	c.results = sig.Results
	c.lastIsError = len(sig.Results) > 0 && sig.Results[len(sig.Results)-1] == tError
	c.inHandler, c.loops, c.handlers = 0, 0, nil
	sc := newTScope(nil)
	var syms []*Symbol
	addParam := func(name string, pos Pos, p PType) {
		sym := &Symbol{Kind: SymVar, Name: name, Pos: pos, Type: p.T,
			Mut: p.Mode != ModeRead, Borrow: p.Mode != ModeOwn, Owned: p.Mode == ModeOwn}
		syms = append(syms, sym)
		if name != "_" {
			c.declareVar(sc, sym)
		}
	}
	i := 0
	if fd.Recv != nil {
		addParam(fd.Recv.Name, fd.Recv.Pos, sig.Params[0])
		i = 1
	}
	for j, p := range fd.Params {
		addParam(p.Name, p.Pos, sig.Params[i+j])
	}
	c.info.Params[fd] = syms
	if fd.Body == nil {
		c.nativeDecl(fd, m)
		return
	}
	c.blockIn(fd.Body, sc)
	if len(sig.Results) > 0 && !c.alwaysReturns(fd.Body) {
		c.errorf(fd.Pos, "missing return: %s does not return a value on every path", funcName(fd))
	}
}

// nativeDecl checks a function declared without a body: its code is
// provided natively (by the interpreter now, by the backend later), which
// only trusted modules may rely on.
func (c *Checker) nativeDecl(fd *FuncDecl, m *Module) {
	switch {
	case !m.Trusted:
		c.errorf(fd.Pos, "%s has no body: only trusted modules can declare native functions", funcName(fd))
	case fd.Recv != nil:
		c.errorf(fd.Pos, "method %s needs a body: only plain functions can be native", funcName(fd))
	case natives[nativeKey(m.Path, fd.Name)] == nil:
		c.errorf(fd.Pos, "%s has no body and this interpreter has no native implementation of %s", funcName(fd), nativeKey(m.Path, fd.Name))
	}
}

func funcName(fd *FuncDecl) string {
	if fd.Recv != nil {
		return typeString(fd.Recv.Type) + "." + fd.Name
	}
	return fd.Name
}

// ---------- statements ----------

func (c *Checker) block(b *Block, parent *tscope) {
	c.blockIn(b, newTScope(parent))
}

// blockIn checks b's statements in scope sc. A function body uses the
// parameters' scope, so a let there cannot shadow a parameter; nested
// blocks may shadow outer names.
func (c *Checker) blockIn(b *Block, sc *tscope) {
	c.handlers = append(c.handlers, map[string]*HandlerStmt{})
	for _, s := range b.Stmts {
		c.stmt(s, sc)
	}
	c.handlers = c.handlers[:len(c.handlers)-1]
}

func (c *Checker) currentHandler(name string) *HandlerStmt {
	for i := len(c.handlers) - 1; i >= 0; i-- {
		if h, ok := c.handlers[i][name]; ok {
			return h
		}
	}
	return nil
}

func (c *Checker) stmt(s Stmt, sc *tscope) {
	switch s := s.(type) {
	case *Block:
		c.block(s, sc)
	case *LetStmt:
		c.let(s, sc)
	case *AssignStmt:
		c.assign(s, sc)
	case *IfStmt:
		c.ifStmt(s, sc, true)
	case *ForStmt:
		fs := newTScope(sc)
		if s.Init != nil {
			c.let(s.Init, fs)
		}
		if s.Cond != nil {
			c.valueOf(s.Cond, fs, tBool, "for condition")
		}
		if s.Post != nil {
			c.stmt(s.Post, fs)
		}
		c.loops++
		c.block(s.Body, fs)
		c.loops--
	case *BreakStmt:
		if c.loops == 0 {
			c.errorf(s.Pos, "break outside a for loop")
		}
	case *ContinueStmt:
		if c.loops == 0 {
			c.errorf(s.Pos, "continue outside a for loop")
		}
	case *ReturnStmt:
		c.returnStmt(s, sc)
	case *ExprStmt:
		switch x := s.Expr.(type) {
		case *CallExpr:
			t := c.call(x, sc)
			if hasErrorResult(t) {
				c.errorf(s.Pos, "unused error result from %s: handle it, propagate it with ?err, or discard it with let _ = ...", exprString(x.Fun))
			}
			if _, ok := t.(*ChanT); ok && c.info.PoolGos[x] != nil {
				c.errorf(s.Pos, "%s returns a chan error: receive from it, or discard it with let _ = ...", exprString(x))
			}
		case *GoExpr:
			if _, ok := c.goExpr(x, sc).(*ChanT); ok {
				c.errorf(s.Pos, "go %s returns a chan error: receive from it, or discard it with let _ = go ...", exprString(x.Call.Fun))
			}
		default:
			c.expr(x, sc)
			c.errorf(s.Pos, "%s is evaluated but not used", exprString(x))
		}
	case *HandlerStmt:
		if !c.lastIsError {
			c.errorf(s.Pos, "an error handler can only appear in a function whose last result is error")
		}
		hs := newTScope(sc)
		sym := &Symbol{Kind: SymVar, Name: s.Name, Pos: s.Pos, Type: tError, Owned: true}
		c.declareVar(hs, sym)
		c.info.Handlers[s] = sym
		saved := c.loops
		c.loops = 0
		c.inHandler++
		c.block(s.Body, hs)
		c.inHandler--
		c.loops = saved
		if !c.alwaysReturns(s.Body) {
			c.errorf(s.Pos, "every path through the ?%s handler must return", s.Name)
		}
		c.handlers[len(c.handlers)-1][s.Name] = s
	case *AsmStmt:
		c.asmStmt(s, sc)
	case *SelectStmt:
		for _, arm := range s.Arms {
			as := newTScope(sc)
			if arm.Recv != nil {
				c.let(arm.Recv, as)
			} else {
				c.call(arm.Send, as)
			}
			c.block(arm.Body, as)
		}
		if s.Else != nil {
			c.block(s.Else, sc)
		}
	}
}

// hasNamedBinding reports whether a let binds at least one variable (not
// only ?err checks and _).
func hasNamedBinding(s *LetStmt) bool {
	for _, b := range s.Names {
		if !b.Check && b.Name != "_" {
			return true
		}
	}
	return false
}

func hasErrorResult(t Type) bool {
	if t == tError {
		return true
	}
	if tu, ok := t.(*Tuple); ok {
		for _, e := range tu.Elems {
			if e == tError {
				return true
			}
		}
	}
	return false
}

func (c *Checker) let(s *LetStmt, sc *tscope) {
	var types []Type
	switch {
	case s.Value == nil:
		t := c.resolveType(s.Type, c.mod, c.file)
		c.info.LetTypes[s] = t
		if len(s.Names) != 1 {
			c.errorf(s.Pos, "let without a value declares a single name")
		}
		types = []Type{t}
	case len(s.Names) > 1:
		if s.Type != nil {
			c.errorf(s.Pos, "a type annotation needs a single name")
		}
		var t Type = tInvalid
		if call, ok := s.Value.(*CallExpr); ok {
			t = c.call(call, sc)
		} else {
			c.expr(s.Value, sc)
			c.errorf(s.Pos, "let with %d names needs a call that returns %d values", len(s.Names), len(s.Names))
		}
		tu, ok := t.(*Tuple)
		if t != tInvalid && (!ok || len(tu.Elems) != len(s.Names)) {
			n := 1
			if ok {
				n = len(tu.Elems)
			}
			c.errorf(s.Pos, "let binds %d names but %s returns %d value(s)", len(s.Names), exprString(s.Value), n)
		}
		for i := range s.Names {
			if ok && i < len(tu.Elems) {
				types = append(types, tu.Elems[i])
			} else {
				types = append(types, tInvalid)
			}
		}
	default:
		var want Type
		if s.Type != nil {
			want = c.resolveType(s.Type, c.mod, c.file)
			c.info.LetTypes[s] = want
		}
		types = []Type{c.valueOf(s.Value, sc, want, "let")}
	}
	for i := range s.Names {
		b := &s.Names[i]
		t := types[i]
		if b.Check {
			if !c.lastIsError {
				c.errorf(b.Pos, "?%s can only be used in a function whose last result is error", b.Name)
			}
			if t != tError && t != tInvalid {
				c.errorf(b.Pos, "?%s must bind an error, but this value is %s", b.Name, t)
			}
			if s.Mut && !hasNamedBinding(s) {
				// mut applies to the named variables only: let mut f, ?err = os.Open(p)
				c.errorf(b.Pos, "?%s introduces no variable, so it cannot be mut", b.Name)
			}
			c.info.CheckHandlers[b] = c.currentHandler(b.Name)
			continue
		}
		if b.Name == "_" {
			continue
		}
		sym := &Symbol{Kind: SymVar, Name: b.Name, Pos: b.Pos, Type: t, Mut: s.Mut, Owned: true}
		c.declareVar(sc, sym)
		c.info.Defs[b] = sym
	}
}

func (c *Checker) assign(s *AssignStmt, sc *tscope) {
	tt := c.expr(s.Target, sc)
	pl := placeOf(c.info, s.Target)
	switch {
	case !pl.isPlace:
		c.errorf(s.Pos, "cannot assign to %s", exprString(s.Target))
	case pl.stringByte:
		c.errorf(s.Pos, "string bytes cannot be assigned")
	case pl.constant:
		c.errorf(s.Pos, "cannot assign to constant %s", exprString(s.Target))
	case !pl.mutable && pl.direct:
		c.errorf(s.Pos, "cannot assign to %s: declare it with let mut", exprString(s.Target))
	case !pl.mutable:
		c.errorf(s.Pos, "cannot assign to %s: it is not mutable (let mut, or a mut parameter)", exprString(s.Target))
	case pl.direct && pl.root != nil && pl.root.Borrow && isIface(tt):
		// it may borrow a value of another concrete type, which must keep its type
		c.errorf(s.Pos, "cannot assign to %s: a borrowed interface may hold a value of another type; call its methods instead", exprString(s.Target))
	}
	c.valueOf(s.Value, sc, tt, "assignment")
}

func (c *Checker) ifStmt(s *IfStmt, sc *tscope, head bool) {
	cs := newTScope(sc)
	c.valueOf(s.Cond, cs, tBool, "if condition")
	c.block(s.Then, cs)
	switch e := s.Else.(type) {
	case *IfStmt:
		c.ifStmt(e, sc, false)
	case *Block:
		c.block(e, sc)
	}
	if head {
		c.checkIsChain(s)
	}
}

func (c *Checker) returnStmt(s *ReturnStmt, sc *tscope) {
	n := len(c.results)
	if c.fn == nil {
		return
	}
	if call, ok := s.Values0().(*CallExpr); ok && n > 1 {
		// return f(), forwarding all of f's results
		t0 := c.expr0(call, sc)
		if tu, ok := t0.(*Tuple); ok && len(tu.Elems) == 1 {
			t0, ok = tu.Elems[0], false
		}
		c.info.Types[call] = t0
		if tu, ok := t0.(*Tuple); ok && len(tu.Elems) == n {
			for i, t := range tu.Elems {
				if !assignable(t, c.results[i]) {
					c.errorf(call.Pos, "cannot return %s: result %d is %s, but %s returns %s", exprString(call), i+1, t, funcName(c.fn), c.results[i])
				}
			}
			c.info.Forwards[s] = true
			return
		} else if ok {
			c.errorf(call.Pos, "%s returns %d values, but %s returns %d", exprString(call), len(tu.Elems), funcName(c.fn), n)
			return
		}
		// a single value: only a handler may return just the error
		t := t0
		if c.inHandler == 0 {
			c.errorf(s.Pos, "%s returns %d value(s), but this return has 1", funcName(c.fn), n)
		} else if t != tInvalid && !assignable(t, tError) {
			c.errorf(call.Pos, "cannot use %s (%s) as error in return", exprString(call), t)
		}
		return
	}
	if len(s.Values) == 1 && n > 1 && c.inHandler > 0 {
		c.valueOf(s.Values[0], sc, tError, "return")
		return
	}
	if len(s.Values) != n {
		for _, v := range s.Values {
			c.expr(v, sc)
		}
		c.errorf(s.Pos, "%s returns %d value(s), but this return has %d", funcName(c.fn), n, len(s.Values))
		return
	}
	for i, v := range s.Values {
		c.valueOf(v, sc, c.results[i], "return")
	}
}

// ---------- expressions ----------

// valueOf checks e as a single value. With want != nil it must be
// assignable to want (untyped values take that type); otherwise untyped
// values take their default type.
func (c *Checker) valueOf(e Expr, sc *tscope, want Type, ctx string) Type {
	return c.valueOfType(e, c.expr(e, sc), want, ctx)
}

// valueOfType is valueOf for an expression already checked as type t.
func (c *Checker) valueOfType(e Expr, t Type, want Type, ctx string) Type {
	if t == tInvalid || want == tInvalid {
		if want != nil {
			return want
		}
		return t
	}
	if want != nil {
		if !assignable(t, want) {
			if n, ok := want.(*Named); ok && n.Iface != nil && t != tUntypedNil {
				c.errorf(e.exprPos(), "cannot use %s as %s in %s: %s", exprString(e), want, ctx, implements(defaultType(t), n))
			} else {
				c.errorf(e.exprPos(), "cannot use %s (%s) as %s in %s", exprString(e), t, want, ctx)
			}
			return want
		}
		if isUntyped(t) {
			if isIface(want) {
				c.convert(e, defaultType(t)) // the interface holds an int, a rune, ...
			} else {
				c.convert(e, want)
			}
		}
		return want
	}
	if t == tUntypedNil {
		c.errorf(e.exprPos(), "nil needs a context: it is only an error value")
		return tInvalid
	}
	if isUntyped(t) {
		d := defaultType(t)
		c.convert(e, d)
		return d
	}
	return t
}

// convert gives an untyped expression its final type. Constant expressions
// are folded and range-checked as a whole (so i8(-128) is fine).
func (c *Checker) convert(e Expr, to Type) {
	if !isUntyped(c.info.Types[e]) {
		return
	}
	if v, ok := c.constValue(e); ok {
		c.info.ConstVals[e] = v
		if b, isB := to.(*Basic); isB && b.IsInt && !b.Untyped {
			if _, fits := fitInt(v, b.Int); !fits {
				c.errorf(e.exprPos(), "constant %s overflows %s", v, b)
			}
		}
		if to == tRune && (v.Sign() < 0 || v.Cmp(big.NewInt(0x10FFFF)) > 0) {
			c.errorf(e.exprPos(), "constant %s is not a valid rune", v)
		}
	}
	c.setTypes(e, to)
}

func (c *Checker) setTypes(e Expr, to Type) {
	if !isUntyped(c.info.Types[e]) {
		return
	}
	c.info.Types[e] = to
	switch e := e.(type) {
	case *UnaryExpr:
		c.setTypes(e.X, to)
	case *BinaryExpr:
		switch e.Op {
		case "<<", ">>":
			c.setTypes(e.L, to)
		case "+", "-", "*", "/", "%", "&", "|", "^":
			c.setTypes(e.L, to)
			c.setTypes(e.R, to)
		}
	}
}

// constValue folds an untyped integer or rune constant expression.
func (c *Checker) constValue(e Expr) (*big.Int, bool) {
	switch e := e.(type) {
	case *IntLit:
		return new(big.Int).SetString(strings.ReplaceAll(e.Text, "_", ""), 0)
	case *RuneLit:
		return big.NewInt(int64(e.Val)), true
	case *UnaryExpr:
		x, ok := c.constValue(e.X)
		if !ok {
			return nil, false
		}
		switch e.Op {
		case "-":
			return new(big.Int).Neg(x), true
		case "^":
			return new(big.Int).Not(x), true
		}
	case *BinaryExpr:
		l, ok1 := c.constValue(e.L)
		r, ok2 := c.constValue(e.R)
		if !ok1 || !ok2 {
			return nil, false
		}
		z := new(big.Int)
		switch e.Op {
		case "+":
			return z.Add(l, r), true
		case "-":
			return z.Sub(l, r), true
		case "*":
			return z.Mul(l, r), true
		case "/", "%":
			if r.Sign() == 0 {
				c.errorf(e.Pos, "division by zero in constant expression")
				return nil, false
			}
			if e.Op == "/" {
				return z.Quo(l, r), true
			}
			return z.Rem(l, r), true
		case "&":
			return z.And(l, r), true
		case "|":
			return z.Or(l, r), true
		case "^":
			return z.Xor(l, r), true
		case "<<", ">>":
			if r.Sign() < 0 || r.Cmp(big.NewInt(1024)) > 0 {
				c.errorf(e.Pos, "invalid shift count %s in constant expression", r)
				return nil, false
			}
			if e.Op == "<<" {
				return z.Lsh(l, uint(r.Int64())), true
			}
			return z.Rsh(l, uint(r.Int64())), true
		}
	}
	return nil, false
}

func (c *Checker) expr(e Expr, sc *tscope) Type {
	t := c.expr0(e, sc)
	if tu, ok := t.(*Tuple); ok {
		switch len(tu.Elems) {
		case 0:
			c.errorf(e.exprPos(), "%s has no value", exprString(e))
		case 1:
			t = tu.Elems[0]
		default:
			c.errorf(e.exprPos(), "%s returns %d values; use let a, b = ...", exprString(e), len(tu.Elems))
		}
		if len(tu.Elems) != 1 {
			t = tInvalid
		}
	}
	c.info.Types[e] = t
	return t
}

func (c *Checker) expr0(e Expr, sc *tscope) Type {
	switch e := e.(type) {
	case *IntLit:
		if _, ok := new(big.Int).SetString(strings.ReplaceAll(e.Text, "_", ""), 0); !ok {
			c.errorf(e.Pos, "malformed integer literal %s", e.Text)
		}
		return tUntypedInt
	case *FloatLit:
		if _, err := strconv.ParseFloat(strings.ReplaceAll(e.Text, "_", ""), 64); err != nil {
			c.errorf(e.Pos, "malformed float literal %s", e.Text)
		}
		return tFloat
	case *StringLit:
		return tString
	case *RuneLit:
		return tUntypedRune
	case *BoolLit:
		return tBool
	case *NilLit:
		return tUntypedNil
	case *Ident:
		sym := c.lookup(e.Name, sc)
		if sym == nil {
			switch {
			case isBuiltinFunc(e.Name):
				c.errorf(e.Pos, "built-in %s must be called; it is not a function value", e.Name)
			case basicByName[e.Name] != nil:
				c.errorf(e.Pos, "%s is a type, not a value", e.Name)
			default:
				c.errorf(e.Pos, "undefined: %s", e.Name)
			}
			return tInvalid
		}
		c.info.Uses[e] = sym
		return c.symValue(sym, e.Pos)
	case *SelectorExpr:
		return c.selector(e, sc)
	case *IndexExpr:
		xt := derefAll(c.expr(e.X, sc))
		c.valueOf(e.Index, sc, nil, "index")
		if it := c.info.Types[e.Index]; it != tInvalid && !isIntType(it) {
			c.errorf(e.Index.exprPos(), "index must be an integer, not %s", it)
		}
		switch x := xt.(type) {
		case *SliceT:
			return x.Elem
		case *MapT:
			c.errorf(e.Pos, "maps have no [] syntax: use m.get(k), m.set(k, v), m.has(k), m.del(k)")
			return tInvalid
		}
		if xt == tString {
			return tU8
		}
		if xt != tInvalid {
			c.errorf(e.Pos, "cannot index %s", xt)
		}
		return tInvalid
	case *CallExpr:
		return c.call(e, sc)
	case *BinaryExpr:
		return c.binary(e, sc)
	case *UnaryExpr:
		return c.unary(e, sc)
	case *StructLit:
		return c.structLit(e, sc)
	case *ArrayLit:
		et := c.resolveType(e.Elem, c.mod, c.file)
		c.info.ArrayElems[e] = et
		for _, x := range e.Elems {
			c.valueOf(x, sc, et, "array literal")
		}
		return &SliceT{Elem: et}
	case *IsExpr:
		return c.isExpr(e, sc)
	case *TypeArg:
		c.errorf(e.Pos, "a type is not a value here")
		return tInvalid
	case *GoExpr:
		t := c.goExpr(e, sc)
		if t == tVoid {
			c.errorf(e.Pos, "go %s has no value: the function returns nothing", exprString(e.Call.Fun))
			return tInvalid
		}
		return t
	}
	c.errorf(e.exprPos(), "unexpected expression")
	return tInvalid
}

func (c *Checker) symValue(sym *Symbol, pos Pos) Type {
	switch sym.Kind {
	case SymVar:
		return sym.Type
	case SymConst:
		return c.constType(sym.Const)
	case SymFunc:
		return c.info.Sigs[sym.Func]
	case SymVariant:
		if n := len(sym.Variant.Enum.Variants[sym.Variant.Index].Fields); n > 0 {
			c.errorf(pos, "%s needs %d value(s): %s(...)", sym.Name, n, sym.Name)
		}
		return sym.Variant.Named
	case SymType:
		c.errorf(pos, "%s is a type, not a value", sym.Name)
	case SymModule:
		c.errorf(pos, "module %s is not a value", sym.Name)
	}
	return tInvalid
}

func derefAll(t Type) Type {
	for {
		p, ok := t.(*Pointer)
		if !ok {
			return t
		}
		t = p.Elem
	}
}

func (c *Checker) selector(e *SelectorExpr, sc *tscope) Type {
	if id, ok := e.X.(*Ident); ok {
		if sym := c.lookup(id.Name, sc); sym != nil {
			switch sym.Kind {
			case SymModule:
				c.info.Uses[id] = sym
				m := c.member(sym.Import, id.Name, e.Name, e.Pos)
				if m == nil {
					return tInvalid
				}
				c.info.Sels[e] = m
				return c.symValue(m, e.Pos)
			case SymType:
				c.info.Uses[id] = sym
				fd := sym.Named.Methods[e.Name]
				if fd == nil {
					c.errorf(e.Pos, "%s has no method %s", sym.Named, e.Name)
					return tInvalid
				}
				if sym.Named.Mod != c.mod && !exported(e.Name) {
					c.errorf(e.Pos, "%s.%s is not exported", sym.Named, e.Name)
				}
				if e.Name == "drop" {
					c.errorf(e.Pos, "drop is called automatically and can never be called by hand")
				}
				c.info.Sels[e] = &Symbol{Kind: SymFunc, Name: e.Name, Func: fd}
				return c.info.Sigs[fd]
			}
		}
	}
	xt := c.expr(e.X, sc)
	if xt == tInvalid {
		return tInvalid
	}
	base := derefAll(xt)
	if n, ok := base.(*Named); ok {
		if n.Struct != nil {
			if i := fieldIndex(n.Struct, e.Name); i >= 0 {
				if n.Mod != c.mod && !exported(e.Name) {
					c.errorf(e.Pos, "field %s of %s is not exported", e.Name, n)
				}
				return n.Fields[i]
			}
		}
		if n.Methods[e.Name] != nil {
			c.errorf(e.Pos, "%s is a method: call it, or use %s.%s as a function value", exprString(e), n.Name, e.Name)
			return tInvalid
		}
		c.errorf(e.Pos, "%s has no field %s", n, e.Name)
		return tInvalid
	}
	if _, ok := base.(*MapT); ok {
		c.errorf(e.Pos, "map methods must be called: %s(...)", exprString(e))
		return tInvalid
	}
	c.errorf(e.Pos, "%s (%s) has no field %s", exprString(e.X), xt, e.Name)
	return tInvalid
}

func (c *Checker) structLit(e *StructLit, sc *tscope) Type {
	var sym *Symbol
	if e.Mod != "" {
		imp := c.lookup(e.Mod, nil)
		if imp == nil || imp.Kind != SymModule {
			c.errorf(e.Pos, "unknown module %s", e.Mod)
			return tInvalid
		}
		sym = c.member(imp.Import, e.Mod, e.Type, e.Pos)
	} else {
		sym = c.lookup(e.Type, sc)
	}
	if sym == nil || sym.Kind != SymType || sym.Named.Struct == nil {
		if sym != nil && sym.Kind == SymVariant {
			c.errorf(e.Pos, "%s is an enum variant: construct it with %s(...)", e.Type, e.Type)
		} else {
			c.errorf(e.Pos, "%s is not a struct type", e.Type)
		}
		for _, f := range e.Fields {
			c.expr(f.Value, sc)
		}
		return tInvalid
	}
	n := sym.Named
	c.info.StructLits[e] = n
	set := map[string]bool{}
	for _, f := range e.Fields {
		i := fieldIndex(n.Struct, f.Name)
		if i < 0 {
			c.errorf(f.Pos, "%s has no field %s", n, f.Name)
			c.expr(f.Value, sc)
			continue
		}
		if set[f.Name] {
			c.errorf(f.Pos, "field %s set twice", f.Name)
		}
		set[f.Name] = true
		if n.Mod != c.mod && !exported(f.Name) {
			c.errorf(f.Pos, "field %s of %s is not exported; outside its module it starts at its zero value", f.Name, n)
		}
		c.valueOf(f.Value, sc, n.Fields[i], "field "+f.Name)
	}
	return n
}

func (c *Checker) isExpr(e *IsExpr, sc *tscope) Type {
	xt := derefAll(c.expr(e.X, sc))
	if n, ok := xt.(*Named); ok && n.Iface != nil {
		return c.isType(e, n, sc)
	}
	var vsym *Symbol
	if e.Mod != "" {
		imp := c.lookup(e.Mod, nil)
		if imp != nil && imp.Kind == SymModule {
			vsym = c.member(imp.Import, e.Mod, e.Variant, e.Pos)
		} else {
			c.errorf(e.Pos, "unknown module %s", e.Mod)
		}
	} else {
		vsym = c.lookup(e.Variant, sc)
	}
	if vsym == nil || vsym.Kind != SymVariant {
		if vsym != nil || e.Mod == "" {
			c.errorf(e.Pos, "%s is not an enum variant", e.Variant)
		}
		return tBool
	}
	vr := vsym.Variant
	if xt != tInvalid {
		if n, ok := xt.(*Named); !ok || n.Enum == nil {
			c.errorf(e.Pos, "is needs an enum value, but %s is %s", exprString(e.X), xt)
			return tBool
		} else if n != vr.Named {
			c.errorf(e.Pos, "%s is a variant of %s, but %s is %s", e.Variant, vr.Named, exprString(e.X), n)
			return tBool
		}
	}
	c.info.IsVariants[e] = vr
	fields := vr.Named.VFields[vr.Index]
	if e.HasParen && len(e.Bindings) != len(fields) {
		c.errorf(e.Pos, "%s has %d field(s), but the pattern binds %d", e.Variant, len(fields), len(e.Bindings))
		return tBool
	}
	pl := placeOf(c.info, e.X)
	mut := pl.isPlace && pl.mutable
	for i := range e.Bindings {
		b := &e.Bindings[i]
		if b.Name == "_" {
			continue
		}
		sym := &Symbol{Kind: SymVar, Name: b.Name, Pos: b.Pos, Type: fields[i], Mut: mut, Borrow: true}
		c.declareVar(sc, sym)
		c.info.Defs[b] = sym
	}
	return tBool
}

// isType checks a type test on an interface value: w is os.File(f). The
// binding, if any, borrows the concrete value (mut if w is mutable).
func (c *Checker) isType(e *IsExpr, iface *Named, sc *tscope) Type {
	target := c.resolveType(&NamedType{Pos: e.Pos, Mod: e.Mod, Name: e.Variant}, c.mod, c.file)
	if target == tInvalid {
		return tBool
	}
	if n, ok := target.(*Named); !ok || n.Iface == nil {
		if why := implements(target, iface); why != "" {
			c.errorf(e.Pos, "%s can never be %s: %s", exprString(e.X), target, why)
			return tBool
		}
	}
	c.info.IsTypes[e] = target
	if len(e.Bindings) > 1 {
		c.errorf(e.Pos, "a type test binds the whole value: %s is %s(v)", exprString(e.X), exprString(&Ident{Name: e.Variant}))
		return tBool
	}
	pl := placeOf(c.info, e.X)
	for i := range e.Bindings {
		b := &e.Bindings[i]
		if b.Name == "_" {
			continue
		}
		sym := &Symbol{Kind: SymVar, Name: b.Name, Pos: b.Pos, Type: target, Mut: pl.isPlace && pl.mutable, Borrow: true}
		c.declareVar(sc, sym)
		c.info.Defs[b] = sym
	}
	return tBool
}

// ---------- operators ----------

func (c *Checker) binary(e *BinaryExpr, sc *tscope) Type {
	if e.Op == "&&" || e.Op == "||" {
		c.valueOf(e.L, sc, tBool, e.Op)
		c.valueOf(e.R, sc, tBool, e.Op)
		return tBool
	}
	lt := c.expr(e.L, sc)
	rt := c.expr(e.R, sc)
	if lt == tInvalid || rt == tInvalid {
		return tInvalid
	}
	switch e.Op {
	case "<<", ">>":
		if !isIntType(lt) {
			c.errorf(e.Pos, "%s needs an integer on the left, not %s", e.Op, lt)
			return tInvalid
		}
		if !isIntType(rt) {
			c.errorf(e.Pos, "shift count must be an integer, not %s", rt)
		} else if isUntyped(rt) {
			c.convert(e.R, tInt)
		}
		return lt
	}
	if lt == tString && rt == tString && e.Op == "+" {
		c.errorf(e.Pos, "Honk has no + on strings: use concat(a, b) or append(mut s, t)")
		return tInvalid
	}
	t := c.unify(e, lt, rt)
	if t == tInvalid {
		return tInvalid
	}
	switch e.Op {
	case "==", "!=":
		c.defaultOperands(e, t)
		if t == tUntypedNil {
			c.errorf(e.Pos, "cannot compare nil with nil")
		} else if t == tError {
			if lt != tUntypedNil && rt != tUntypedNil {
				c.errorf(e.Pos, "errors can only be compared with nil; to test for a sentinel error use errors.Is(err, target)")
			}
		} else if bad := uncomparable(t); bad != nil {
			if bad != t {
				c.errorf(e.Pos, "cannot compare %s values: it contains a %s, which has no ==", t, bad)
			} else {
				c.errorf(e.Pos, "cannot compare %s values", t)
			}
		}
		return tBool
	case "<", "<=", ">", ">=":
		c.defaultOperands(e, t)
		if !ordered(t) {
			c.errorf(e.Pos, "%s is not defined on %s", e.Op, t)
		}
		return tBool
	case "+", "-":
		if !isNumeric(t) || (e.Op == "-" && false) {
			c.errorf(e.Pos, "%s is not defined on %s", e.Op, t)
			return tInvalid
		}
		return t
	case "*", "/":
		if !isIntType(t) && t != tFloat {
			c.errorf(e.Pos, "%s is not defined on %s", e.Op, t)
			return tInvalid
		}
		return t
	case "%", "&", "|", "^":
		if !isIntType(t) {
			c.errorf(e.Pos, "%s is only defined on integers, not %s", e.Op, t)
			return tInvalid
		}
		return t
	}
	c.errorf(e.Pos, "unknown operator %s", e.Op)
	return tInvalid
}

// unify finds the common type of two operands, converting an untyped side.
func (c *Checker) unify(e *BinaryExpr, lt, rt Type) Type {
	if identical(lt, rt) {
		return lt
	}
	switch {
	case isUntyped(lt) && isUntyped(rt):
		if lt == tUntypedNil || rt == tUntypedNil {
			break
		}
		return tUntypedRune // untyped int with untyped rune
	case isUntyped(lt):
		if assignable(lt, rt) {
			c.convert(e.L, rt)
			return rt
		}
	case isUntyped(rt):
		if assignable(rt, lt) {
			c.convert(e.R, lt)
			return lt
		}
	}
	c.errorf(e.Pos, "mismatched types %s and %s in %s (convert one side, e.g. %s(x))", lt, rt, e.Op, defaultType(lt))
	return tInvalid
}

func (c *Checker) defaultOperands(e *BinaryExpr, t Type) {
	if isUntyped(t) && t != tUntypedNil {
		d := defaultType(t)
		c.convert(e.L, d)
		c.convert(e.R, d)
	}
}

func (c *Checker) unary(e *UnaryExpr, sc *tscope) Type {
	t := c.expr(e.X, sc)
	if t == tInvalid {
		return t
	}
	switch e.Op {
	case "!":
		if t != tBool {
			c.errorf(e.Pos, "! needs a bool, not %s", t)
			return tInvalid
		}
		return tBool
	case "-":
		if !isIntType(t) && t != tFloat {
			c.errorf(e.Pos, "unary - is not defined on %s", t)
			return tInvalid
		}
		return t
	case "^":
		if !isIntType(t) {
			c.errorf(e.Pos, "unary ^ is only defined on integers, not %s", t)
			return tInvalid
		}
		return t
	}
	return tInvalid
}

// ---------- calls ----------

func resultType(rs []Type) Type {
	if len(rs) == 1 {
		return rs[0]
	}
	return &Tuple{Elems: rs}
}

func (c *Checker) call(call *CallExpr, sc *tscope) Type {
	switch f := call.Fun.(type) {
	case *Ident:
		sym := c.lookup(f.Name, sc)
		if sym == nil {
			if isBuiltinFunc(f.Name) {
				return c.builtin(f.Name, call, sc)
			}
			c.errorf(f.Pos, "undefined: %s", f.Name)
			c.argsOnly(call, sc)
			return tInvalid
		}
		c.info.Uses[f] = sym
		return c.callSym(call, sym, f.Name, sc)
	case *SelectorExpr:
		if id, ok := f.X.(*Ident); ok {
			if sym := c.lookup(id.Name, sc); sym != nil && (sym.Kind == SymModule || sym.Kind == SymType) {
				c.info.Uses[id] = sym
				if sym.Kind == SymModule {
					m := c.member(sym.Import, id.Name, f.Name, f.Pos)
					if m == nil {
						c.argsOnly(call, sc)
						return tInvalid
					}
					c.info.Sels[f] = m
					return c.callSym(call, m, id.Name+"."+f.Name, sc)
				}
				ft := c.selector(f, sc)
				fsig, ok := ft.(*FuncT)
				if !ok {
					c.argsOnly(call, sc)
					return tInvalid
				}
				ci := &CallInfo{Kind: CallTypeMethod, Func: c.info.Sels[f].Func}
				return c.callSig(call, sc, fsig, ci, exprString(f))
			}
		}
		return c.methodCall(call, f, sc)
	}
	t := c.expr(call.Fun, sc)
	ft, ok := t.(*FuncT)
	if !ok {
		if t != tInvalid {
			c.errorf(call.Pos, "cannot call a value of type %s", t)
		}
		c.argsOnly(call, sc)
		return tInvalid
	}
	return c.callSig(call, sc, ft, &CallInfo{Kind: CallValue}, exprString(call.Fun))
}

func (c *Checker) argsOnly(call *CallExpr, sc *tscope) {
	for _, a := range call.Args {
		if _, ok := a.X.(*TypeArg); !ok {
			c.expr(a.X, sc)
		}
	}
}

func (c *Checker) callSym(call *CallExpr, sym *Symbol, name string, sc *tscope) Type {
	switch sym.Kind {
	case SymFunc:
		return c.callSig(call, sc, c.info.Sigs[sym.Func], &CallInfo{Kind: CallFunc, Func: sym.Func}, name)
	case SymVariant:
		vr := sym.Variant
		fields := vr.Named.VFields[vr.Index]
		sig := &FuncT{Results: []Type{vr.Named}}
		for _, ft := range fields {
			sig.Params = append(sig.Params, PType{Mode: ModeOwn, T: ft})
		}
		c.callSig(call, sc, sig, &CallInfo{Kind: CallVariant, Variant: vr}, name)
		return vr.Named
	case SymVar, SymConst:
		t := c.symValue(sym, call.Pos)
		if ft, ok := t.(*FuncT); ok {
			c.info.Types[call.Fun] = t
			return c.callSig(call, sc, ft, &CallInfo{Kind: CallValue}, name)
		}
		if t != tInvalid {
			c.errorf(call.Pos, "cannot call %s (%s)", name, t)
		}
	case SymType:
		c.errorf(call.Pos, "%s is a type; construct a struct with %s{...}", name, name)
	case SymModule:
		c.errorf(call.Pos, "module %s is not a function", name)
	}
	c.argsOnly(call, sc)
	return tInvalid
}

func (c *Checker) callSig(call *CallExpr, sc *tscope, sig *FuncT, ci *CallInfo, name string) Type {
	if sig == nil {
		return tInvalid
	}
	params := sig.Params
	if ci.Kind == CallMethod || ci.Kind == CallMapMethod || ci.Kind == CallIface {
		params = params[1:]
	}
	if sig.Variadic {
		return c.variadicCall(call, sc, sig, params, ci, name)
	}
	for _, a := range call.Args {
		if a.Spread {
			c.errorf(a.X.exprPos(), "%s is not variadic, so %s... cannot be spread into it", name, exprString(a.X))
		}
	}
	if len(call.Args) != len(params) {
		c.errorf(call.Pos, "%s takes %d argument(s), got %d", name, len(params), len(call.Args))
		c.argsOnly(call, sc)
	} else {
		for i, a := range call.Args {
			c.checkArg(a, params[i], name, i, sc)
		}
	}
	ci.Params = params
	ci.Results = sig.Results
	c.info.Calls[call] = ci
	return resultType(sig.Results)
}

// variadicCall checks a call of a function whose last parameter is ...T:
// the extra arguments are each checked as a T (read or own, like the
// parameter), or a single xs... passes a []T.
func (c *Checker) variadicCall(call *CallExpr, sc *tscope, sig *FuncT, params []PType, ci *CallInfo, name string) Type {
	fixed := len(params) - 1
	vp := params[fixed]
	elem := vp.T.(*SliceT).Elem
	ci.Results = sig.Results
	c.info.Calls[call] = ci
	if len(call.Args) < fixed {
		c.errorf(call.Pos, "%s takes at least %d argument(s), got %d", name, fixed, len(call.Args))
		c.argsOnly(call, sc)
		return resultType(sig.Results)
	}
	ci.Variadic, ci.VarStart, ci.VarMode = true, fixed, vp.Mode
	for i := 0; i < fixed; i++ {
		if call.Args[i].Spread {
			c.errorf(call.Args[i].X.exprPos(), "only the last argument can be spread with ...")
		}
		c.checkArg(call.Args[i], params[i], name, i, sc)
		ci.Params = append(ci.Params, params[i])
	}
	rest := call.Args[fixed:]
	if len(rest) == 1 && rest[0].Spread {
		ci.Spread = true
		c.checkArg(rest[0], vp, name, fixed, sc)
		ci.Params = append(ci.Params, vp)
		return resultType(sig.Results)
	}
	for j, a := range rest {
		if a.Spread {
			c.errorf(a.X.exprPos(), "%s... must be the only variadic argument", exprString(a.X))
		}
		p := PType{Mode: vp.Mode, T: elem}
		c.checkArg(a, p, name, fixed+j, sc)
		ci.Params = append(ci.Params, p)
	}
	return resultType(sig.Results)
}

func (c *Checker) checkArg(a Arg, p PType, fname string, i int, sc *tscope) Type {
	pos := a.X.exprPos()
	if a.Mode == ModeMut && p.Mode != ModeMut {
		c.errorf(pos, "%s: argument %d is not mut; remove 'mut' at the call site", fname, i+1)
	}
	if a.Mode == ModeOwn && p.Mode != ModeOwn {
		c.errorf(pos, "%s: argument %d is not taken by ownership; remove 'own' at the call site", fname, i+1)
	}
	if p.Mode == ModeMut && a.Mode != ModeMut {
		c.errorf(pos, "%s: argument %d is mut; write mut at the call site: %s(mut ...)", fname, i+1, fname)
	}
	if _, isType := a.X.(*TypeArg); isType {
		c.errorf(pos, "a type is not a value here")
		return tInvalid
	}
	var t Type
	if p.Mode == ModeMut {
		t = c.expr(a.X, sc)
		if c.derefArg(a.X, t, p.T) {
			t = derefAll(t)
		}
		if t != tInvalid && p.T != nil && p.T != tInvalid && !identical(t, p.T) {
			// a mut interface parameter can borrow any value that implements it
			if n, ok := p.T.(*Named); ok && n.Iface != nil {
				if why := implements(t, n); why != "" {
					c.errorf(pos, "%s: cannot pass %s as mut %s: %s", fname, exprString(a.X), p.T, why)
				}
			} else {
				c.errorf(pos, "%s: cannot pass %s (%s) as mut %s", fname, exprString(a.X), t, p.T)
			}
		}
		pl := placeOf(c.info, a.X)
		switch {
		case !pl.isPlace:
			c.errorf(pos, "%s: a mut argument must be a variable, field or element", fname)
		case pl.stringByte:
			c.errorf(pos, "%s: string bytes cannot be passed as mut", fname)
		case pl.constant:
			c.errorf(pos, "%s: cannot pass constant %s as mut", fname, exprString(a.X))
		case !pl.mutable:
			c.errorf(pos, "%s: cannot pass %s as mut: it is not mutable (declare it with let mut)", fname, exprString(a.X))
		}
		return t
	}
	t = c.expr(a.X, sc)
	if p.Mode == ModeRead && c.derefArg(a.X, t, p.T) {
		return p.T
	}
	t = c.valueOfType(a.X, t, p.T, fmt.Sprintf("argument %d to %s", i+1, fname))
	if p.Mode == ModeOwn && a.Mode != ModeOwn {
		pl := placeOf(c.info, a.X)
		// a sentinel error constant is shared, not moved: no own needed
		if pl.isPlace && pl.root != nil && !c.tp.isCopy(t) && t != tInvalid && !(pl.constant && t == tError) {
			c.errorf(pos, "%s takes argument %d by ownership: write own %s", fname, i+1, exprString(a.X))
		}
	}
	return t
}

// derefArg reports whether an argument of type t (a *T, or **T...) is
// passed to a read or mut parameter of type want by borrowing through the
// box, as . and is do, and records it.
func (c *Checker) derefArg(x Expr, t, want Type) bool {
	if _, isPtr := t.(*Pointer); !isPtr || want == nil || want == tInvalid || assignable(t, want) {
		return false
	}
	inner := derefAll(t)
	ok := identical(inner, want)
	if n, isNamed := want.(*Named); isNamed && n.Iface != nil {
		ok = implements(inner, n) == ""
	}
	if ok {
		c.info.DerefArgs[x] = true
	}
	return ok
}

func (c *Checker) methodCall(call *CallExpr, f *SelectorExpr, sc *tscope) Type {
	xt := c.expr(f.X, sc)
	if xt == tInvalid {
		c.argsOnly(call, sc)
		return tInvalid
	}
	base := derefAll(xt)
	if mt, ok := base.(*MapT); ok {
		return c.mapMethod(call, f, mt, sc)
	}
	n, ok := base.(*Named)
	if !ok {
		c.errorf(f.Pos, "%s (%s) has no method %s", exprString(f.X), xt, f.Name)
		c.argsOnly(call, sc)
		return tInvalid
	}
	if n.Iface != nil {
		return c.ifaceCall(call, f, n, sc)
	}
	fd := n.Methods[f.Name]
	if fd == nil && f.Name == "Go" && isThreadPool(n) {
		return c.poolGo(call, n, sc)
	}
	if fd == nil {
		if n.Struct != nil {
			if i := fieldIndex(n.Struct, f.Name); i >= 0 {
				if ft, ok := n.Fields[i].(*FuncT); ok {
					c.info.Types[f] = ft
					return c.callSig(call, sc, ft, &CallInfo{Kind: CallValue}, exprString(f))
				}
			}
		}
		c.errorf(f.Pos, "%s has no method %s", n, f.Name)
		c.argsOnly(call, sc)
		return tInvalid
	}
	if n.Mod != c.mod && !exported(f.Name) {
		c.errorf(f.Pos, "method %s.%s is not exported", n, f.Name)
	}
	if f.Name == "drop" {
		c.errorf(call.Pos, "drop is called automatically and can never be called by hand")
	}
	sig := n.MSigs[f.Name]
	recv := sig.Params[0]
	pl := placeOf(c.info, f.X)
	if recv.Mode == ModeMut && pl.isPlace {
		if pl.constant || !pl.mutable {
			c.errorf(f.Pos, "cannot call mut method %s.%s on %s: declare it with let mut", n.Name, f.Name, exprString(f.X))
		}
	}
	return c.callSig(call, sc, sig, &CallInfo{Kind: CallMethod, Func: fd, Recv: &recv}, n.Name+"."+f.Name)
}

func (c *Checker) mapMethod(call *CallExpr, f *SelectorExpr, mt *MapT, sc *tscope) Type {
	var sig *FuncT
	recvMode := ModeRead
	switch f.Name {
	case "has":
		sig = &FuncT{Params: []PType{{ModeRead, mt.Key}}, Results: []Type{tBool}}
	case "get":
		if r := c.tp.clonable(mt.Val); r != "" {
			c.errorf(f.Pos, "m.get returns a clone of the value, but %s; use m.del and m.set", r)
		}
		sig = &FuncT{Params: []PType{{ModeRead, mt.Key}}, Results: []Type{mt.Val, tBool}}
	case "set":
		recvMode = ModeMut
		sig = &FuncT{Params: []PType{{ModeOwn, mt.Key}, {ModeOwn, mt.Val}}}
	case "del":
		recvMode = ModeMut
		sig = &FuncT{Params: []PType{{ModeRead, mt.Key}}, Results: []Type{mt.Val, tBool}}
	case "keys":
		if r := c.tp.clonable(mt.Key); r != "" {
			c.errorf(f.Pos, "%s", r)
		}
		sig = &FuncT{Results: []Type{&SliceT{Elem: mt.Key}}}
	default:
		c.errorf(f.Pos, "map has no method %s (has, get, set, del, keys)", f.Name)
		c.argsOnly(call, sc)
		return tInvalid
	}
	if recvMode == ModeMut {
		pl := placeOf(c.info, f.X)
		if pl.isPlace && (pl.constant || !pl.mutable) {
			c.errorf(f.Pos, "cannot call %s.%s: %s is not mutable (declare it with let mut)", exprString(f.X), f.Name, exprString(f.X))
		}
	}
	recv := PType{Mode: recvMode, T: mt}
	sig.Params = append([]PType{recv}, sig.Params...)
	return c.callSig(call, sc, sig, &CallInfo{Kind: CallMapMethod, Name: f.Name, Recv: &recv}, exprString(f))
}

// ifaceCall checks x.M(args) on an interface value; the method is found
// at run time from the concrete value.
func (c *Checker) ifaceCall(call *CallExpr, f *SelectorExpr, n *Named, sc *tscope) Type {
	sig := n.IMSigs[f.Name]
	if sig == nil {
		c.errorf(f.Pos, "interface %s has no method %s", n, f.Name)
		c.argsOnly(call, sc)
		return tInvalid
	}
	if n.Mod != c.mod && !exported(f.Name) {
		c.errorf(f.Pos, "method %s.%s is not exported", n, f.Name)
	}
	recv := sig.Params[0]
	if pl := placeOf(c.info, f.X); recv.Mode == ModeMut && pl.isPlace && (pl.constant || !pl.mutable) {
		c.errorf(f.Pos, "cannot call mut method %s.%s on %s: declare it with let mut", n.Name, f.Name, exprString(f.X))
	}
	return c.callSig(call, sc, sig, &CallInfo{Kind: CallIface, Name: f.Name, Recv: &recv}, n.Name+"."+f.Name)
}

func isThreadPool(n *Named) bool {
	return n.Mod != nil && n.Mod.Path == "std/thread" && n.Name == "Pool"
}

// poolGo checks p.Go(f(args)): a go statement that runs f on pool p.
func (c *Checker) poolGo(call *CallExpr, n *Named, sc *tscope) Type {
	var inner *CallExpr
	if len(call.Args) == 1 && call.Args[0].Mode == ModeRead {
		inner, _ = call.Args[0].X.(*CallExpr)
	}
	if inner == nil {
		c.errorf(call.Pos, "Pool.Go takes one function call: p.Go(f(args))")
		c.argsOnly(call, sc)
		return tInvalid
	}
	ge := &GoExpr{Pos: call.Pos, Call: inner}
	c.info.PoolGos[call] = ge
	c.info.Calls[call] = &CallInfo{Kind: CallPoolGo, Name: "Go", Recv: &PType{Mode: ModeRead, T: n}}
	t := c.goExpr(ge, sc)
	c.info.Types[call.Args[0].X] = t
	return t
}

func (c *Checker) goExpr(e *GoExpr, sc *tscope) Type {
	c.call(e.Call, sc)
	ci := c.info.Calls[e.Call]
	if ci == nil {
		return tInvalid
	}
	name := exprString(e.Call.Fun)
	switch ci.Kind {
	case CallFunc, CallMethod, CallTypeMethod, CallValue, CallIface:
	default:
		c.errorf(e.Pos, "go needs a function or method call, not %s", name)
		return tInvalid
	}
	check := func(p PType, what string) {
		switch {
		case p.Mode == ModeMut:
			c.errorf(e.Pos, "go %s: %s is a mut borrow, which cannot outlive the call", name, what)
		case p.Mode == ModeRead && !c.tp.isCopy(p.T):
			c.errorf(e.Pos, "go %s: %s is borrowed, but a goroutine outlives the call; take it own (or use a copy type)", name, what)
		}
	}
	if ci.Kind == CallMethod || ci.Kind == CallIface {
		check(*ci.Recv, "the receiver")
	}
	for i, p := range ci.Params {
		check(p, fmt.Sprintf("argument %d", i+1))
	}
	t := Type(tVoid)
	switch {
	case len(ci.Results) == 0:
	case len(ci.Results) == 1 && ci.Results[0] == tError:
		t = &ChanT{Elem: tError}
	default:
		c.errorf(e.Pos, "go needs a function that returns nothing or only error; %s returns %s", name, resultType(ci.Results))
	}
	c.info.Types[e] = t
	return t
}

// ---------- control-flow checks ----------

func ifChain(s *IfStmt) (conds []Expr, thens []*Block, final *Block) {
	for cur := s; cur != nil; {
		conds = append(conds, cur.Cond)
		thens = append(thens, cur.Then)
		switch e := cur.Else.(type) {
		case *IfStmt:
			cur = e
			continue
		case *Block:
			final = e
		}
		cur = nil
	}
	return
}

func (c *Checker) isChainEnum(conds []Expr) (*EnumDecl, map[int]bool, bool) {
	var enum *EnumDecl
	var subject string
	covered := map[int]bool{}
	for _, cond := range conds {
		ie, ok := cond.(*IsExpr)
		if !ok {
			return nil, nil, false
		}
		vr := c.info.IsVariants[ie]
		if vr == nil {
			return nil, nil, false
		}
		s := exprString(ie.X)
		if enum == nil {
			enum, subject = vr.Enum, s
		} else if vr.Enum != enum || s != subject {
			return nil, nil, false
		}
		covered[vr.Index] = true
	}
	return enum, covered, enum != nil
}

func (c *Checker) checkIsChain(s *IfStmt) {
	conds, _, final := ifChain(s)
	if final != nil || len(conds) == 1 {
		return // a single test is a plain condition; a chain of two or more dispatches
	}
	enum, covered, ok := c.isChainEnum(conds)
	if !ok {
		return
	}
	var missing []string
	for i, v := range enum.Variants {
		if !covered[i] {
			missing = append(missing, v.Name)
		}
	}
	if len(missing) > 0 {
		c.errorf(s.Pos, "non-exhaustive is chain on %s: missing %s (cover every variant or add an else)",
			enum.Name, strings.Join(missing, ", "))
	}
}

func (c *Checker) alwaysReturns(b *Block) bool {
	if len(b.Stmts) == 0 {
		return false
	}
	switch s := b.Stmts[len(b.Stmts)-1].(type) {
	case *ReturnStmt:
		return true
	case *Block:
		return c.alwaysReturns(s)
	case *IfStmt:
		conds, thens, final := ifChain(s)
		for _, t := range thens {
			if !c.alwaysReturns(t) {
				return false
			}
		}
		if final != nil {
			return c.alwaysReturns(final)
		}
		enum, covered, ok := c.isChainEnum(conds)
		return ok && len(covered) == len(enum.Variants)
	case *ForStmt:
		return s.Cond == nil && s.Init == nil && !hasBreak(s.Body)
	case *SelectStmt:
		for _, a := range s.Arms {
			if !c.alwaysReturns(a.Body) {
				return false
			}
		}
		return s.Else == nil || c.alwaysReturns(s.Else)
	}
	return false
}

func hasBreak(b *Block) bool {
	for _, s := range b.Stmts {
		switch s := s.(type) {
		case *BreakStmt:
			return true
		case *Block:
			if hasBreak(s) {
				return true
			}
		case *IfStmt:
			for cur := s; cur != nil; {
				if hasBreak(cur.Then) {
					return true
				}
				switch e := cur.Else.(type) {
				case *IfStmt:
					cur = e
					continue
				case *Block:
					if hasBreak(e) {
						return true
					}
				}
				cur = nil
			}
		case *SelectStmt:
			for _, a := range s.Arms {
				if hasBreak(a.Body) {
					return true
				}
			}
			if s.Else != nil && hasBreak(s.Else) {
				return true
			}
		}
	}
	return false
}

func exprString(e Expr) string {
	switch e := e.(type) {
	case *Ident:
		return e.Name
	case *SelectorExpr:
		return exprString(e.X) + "." + e.Name
	case *IndexExpr:
		return exprString(e.X) + "[" + exprString(e.Index) + "]"
	case *IntLit:
		return e.Text
	case *StringLit:
		return strconv.Quote(e.Val)
	case *CallExpr:
		return exprString(e.Fun) + "(...)"
	case *BoolLit:
		return strconv.FormatBool(e.Val)
	case *NilLit:
		return "nil"
	case *UnaryExpr:
		return e.Op + exprString(e.X)
	case *BinaryExpr:
		return exprString(e.L) + " " + e.Op + " " + exprString(e.R)
	case *StructLit:
		return e.Type + "{...}"
	case *GoExpr:
		return "go " + exprString(e.Call)
	}
	return "expression"
}

func typeString(t TypeExpr) string {
	switch t := t.(type) {
	case *NamedType:
		if t.Mod != "" {
			return t.Mod + "." + t.Name
		}
		return t.Name
	case *PtrType:
		return "*" + typeString(t.Elem)
	case *SliceType:
		return "[]" + typeString(t.Elem)
	case *MapType:
		return "map[" + typeString(t.Key) + "]" + typeString(t.Val)
	case *ChanType:
		return "chan " + typeString(t.Elem)
	case *FuncType:
		return "func(...)"
	}
	return "?"
}

func fieldIndex(sd *StructDecl, name string) int {
	for i, f := range sd.Fields {
		if f.Name == name {
			return i
		}
	}
	return -1
}

// ---------- places ----------

type placeInfo struct {
	isPlace    bool
	root       *Symbol
	mutable    bool
	constant   bool
	path       string
	direct     bool
	derefed    bool
	stringByte bool
}

// placeOf describes e as a storage location, using checked info.
func placeOf(info *Info, e Expr) placeInfo {
	switch e := e.(type) {
	case *Ident:
		sym := info.Uses[e]
		if sym == nil {
			return placeInfo{}
		}
		switch sym.Kind {
		case SymVar:
			return placeInfo{isPlace: true, root: sym, mutable: sym.Mut, direct: true}
		case SymConst:
			return placeInfo{isPlace: true, root: sym, constant: true, direct: true}
		}
	case *SelectorExpr:
		if s := info.Sels[e]; s != nil {
			if s.Kind == SymConst {
				return placeInfo{isPlace: true, root: s, constant: true, direct: true}
			}
			return placeInfo{}
		}
		base := placeOf(info, e.X)
		if !base.isPlace {
			return placeInfo{}
		}
		if _, ok := info.Types[e.X].(*Pointer); ok {
			base.derefed = true
			base.path += ".*"
		}
		base.path += "." + e.Name
		base.direct = false
		return base
	case *IndexExpr:
		base := placeOf(info, e.X)
		if !base.isPlace {
			return placeInfo{}
		}
		if derefAll(info.Types[e.X]) == tString {
			return placeInfo{isPlace: true, root: base.root, stringByte: true, path: base.path + "[*]"}
		}
		if _, ok := info.Types[e.X].(*Pointer); ok {
			base.derefed = true
			base.path += ".*"
		}
		if lit, ok := e.Index.(*IntLit); ok {
			base.path += "[" + lit.Text + "]"
		} else {
			base.path += "[*]"
		}
		base.direct = false
		return base
	}
	return placeInfo{}
}

// pathsOverlap: one path is a prefix of the other, with [*] matching any index.
func pathsOverlap(a, b string) bool {
	sa, sb := splitPath(a), splitPath(b)
	n := min(len(sa), len(sb))
	for i := 0; i < n; i++ {
		x, y := sa[i], sb[i]
		if x == y {
			continue
		}
		if strings.HasPrefix(x, "[") && strings.HasPrefix(y, "[") && (x == "[*]" || y == "[*]") {
			continue
		}
		return false
	}
	return true
}

func splitPath(p string) []string {
	var segs []string
	for i := 0; i < len(p); {
		j := i + 1
		for j < len(p) && p[j] != '.' && p[j] != '[' {
			j++
		}
		segs = append(segs, p[i:j])
		i = j
	}
	return segs
}
