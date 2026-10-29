package main

import (
	"fmt"
)

type parser struct {
	toks  []Token
	p     int
	noLit int // >0 while parsing an if/for header: Ident{ is not a struct literal
}

type parseBail struct{ err *CompileError }

// Parse parses a whole .honk file.
func Parse(path, src string) (f *File, err error) {
	toks, lerr := Lex(path, src)
	if lerr != nil {
		return nil, lerr
	}
	ps := &parser{toks: toks}
	defer func() {
		if r := recover(); r != nil {
			if b, ok := r.(parseBail); ok {
				f, err = nil, b.err
				return
			}
			panic(r)
		}
	}()
	f = ps.file()
	f.Path = path
	return f, nil
}

// ---------- token helpers ----------

func (ps *parser) tok() Token     { return ps.toks[ps.p] }
func (ps *parser) peekTok() Token { return ps.toks[min(ps.p+1, len(ps.toks)-1)] }
func (ps *parser) advance() Token {
	t := ps.toks[ps.p]
	if ps.p < len(ps.toks)-1 {
		ps.p++
	}
	return t
}

func (ps *parser) fail(pos Pos, format string, a ...any) {
	panic(parseBail{&CompileError{Pos: pos, Msg: fmt.Sprintf(format, a...)}})
}

func (ps *parser) isOp(text string) bool {
	t := ps.tok()
	return t.Kind == tokOp && t.Text == text
}

func (ps *parser) isKw(text string) bool {
	t := ps.tok()
	return t.Kind == tokKeyword && t.Text == text
}

func (ps *parser) isSemi() bool { return ps.tok().Kind == tokSemi }

func (ps *parser) expectOp(text string) Token {
	if !ps.isOp(text) {
		ps.fail(ps.tok().Pos, "expected '%s', found %s", text, ps.tok())
	}
	return ps.advance()
}

func (ps *parser) expectKw(text string) Token {
	if !ps.isKw(text) {
		ps.fail(ps.tok().Pos, "expected '%s', found %s", text, ps.tok())
	}
	return ps.advance()
}

func (ps *parser) expectIdent() Token {
	if ps.tok().Kind != tokIdent {
		ps.fail(ps.tok().Pos, "expected a name, found %s", ps.tok())
	}
	return ps.advance()
}

func (ps *parser) skipSemis() {
	for ps.isSemi() {
		ps.advance()
	}
}

// endStmt requires a statement terminator (newline or ';') or a closing '}'.
func (ps *parser) endStmt() {
	if ps.isSemi() {
		ps.advance()
		return
	}
	if ps.isOp("}") || ps.tok().Kind == tokEOF {
		return
	}
	ps.fail(ps.tok().Pos, "expected end of statement, found %s", ps.tok())
}

// ---------- file and declarations ----------

func (ps *parser) file() *File {
	f := &File{}
	ps.skipSemis()
	if !ps.isKw("module") {
		ps.fail(ps.tok().Pos, "a .honk file must start with 'module <name>'")
	}
	ps.advance()
	modTok := ps.expectIdent()
	f.Module, f.ModulePos = modTok.Text, modTok.Pos
	ps.endStmt()
	ps.skipSemis()
	for ps.isKw("import") {
		kw := ps.advance()
		imp := &ImportDecl{Pos: kw.Pos}
		if ps.tok().Kind == tokIdent {
			imp.Alias = ps.advance().Text
		}
		if ps.tok().Kind != tokString {
			ps.fail(ps.tok().Pos, "expected an import path string, found %s", ps.tok())
		}
		imp.Path = ps.advance().Str
		f.Imports = append(f.Imports, imp)
		ps.endStmt()
		ps.skipSemis()
	}
	for ps.tok().Kind != tokEOF {
		switch {
		case ps.isKw("func"):
			f.Funcs = append(f.Funcs, ps.funcDecl())
		case ps.isKw("struct"):
			f.Structs = append(f.Structs, ps.structDecl())
		case ps.isKw("enum"):
			f.Enums = append(f.Enums, ps.enumDecl())
		case ps.isKw("interface"):
			f.Interfaces = append(f.Interfaces, ps.interfaceDecl())
		case ps.isKw("let"):
			f.Consts = append(f.Consts, ps.constDecl())
		case ps.isKw("import"):
			ps.fail(ps.tok().Pos, "imports must come right after the module line")
		default:
			ps.fail(ps.tok().Pos, "expected func, struct, enum, interface or let at top level, found %s", ps.tok())
		}
		ps.endStmt()
		ps.skipSemis()
	}
	return f
}

func (ps *parser) mode() Mode {
	if ps.isKw("mut") {
		ps.advance()
		return ModeMut
	}
	if ps.isKw("own") {
		ps.advance()
		return ModeOwn
	}
	return ModeRead
}

func (ps *parser) param() Param {
	name := ps.expectIdent()
	m := ps.mode()
	variadic := false
	if ps.isOp("...") {
		ps.advance()
		variadic = true
	}
	return Param{Pos: name.Pos, Name: name.Text, Mode: m, Type: ps.typeExpr(), Variadic: variadic}
}

func (ps *parser) funcDecl() *FuncDecl {
	kw := ps.expectKw("func")
	fd := &FuncDecl{Pos: kw.Pos}
	if ps.isOp("(") {
		ps.advance()
		r := ps.param()
		fd.Recv = &r
		ps.expectOp(")")
	}
	fd.Name = ps.expectIdent().Text
	ps.expectOp("(")
	for !ps.isOp(")") {
		fd.Params = append(fd.Params, ps.param())
		if !ps.isOp(")") {
			ps.expectOp(",")
		}
	}
	ps.advance()
	fd.Results = ps.results()
	if ps.isOp("{") {
		fd.Body = ps.block()
	} // else a native function (trusted modules only; checked later)
	return fd
}

// results parses an optional result list: T, or (T, U). Stops at '{', ';', ')' or ','.
func (ps *parser) results() []TypeExpr {
	if ps.isOp("{") || ps.isSemi() || ps.isOp(")") || ps.isOp(",") || ps.isOp("}") || ps.isOp("]") {
		return nil
	}
	if ps.isOp("(") {
		ps.advance()
		var rs []TypeExpr
		for !ps.isOp(")") {
			rs = append(rs, ps.typeExpr())
			if !ps.isOp(")") {
				ps.expectOp(",")
			}
		}
		ps.advance()
		return rs
	}
	return []TypeExpr{ps.typeExpr()}
}

func (ps *parser) structDecl() *StructDecl {
	kw := ps.expectKw("struct")
	sd := &StructDecl{Pos: kw.Pos, Name: ps.expectIdent().Text}
	ps.expectOp("{")
	ps.skipSemis()
	for !ps.isOp("}") {
		name := ps.expectIdent()
		sd.Fields = append(sd.Fields, Field{Pos: name.Pos, Name: name.Text, Type: ps.typeExpr()})
		if ps.isOp(",") {
			ps.advance()
		}
		ps.skipSemis()
	}
	ps.advance()
	return sd
}

func (ps *parser) enumDecl() *EnumDecl {
	kw := ps.expectKw("enum")
	ed := &EnumDecl{Pos: kw.Pos, Name: ps.expectIdent().Text}
	ps.expectOp("{")
	ps.skipSemis()
	for !ps.isOp("}") {
		name := ps.expectIdent()
		v := Variant{Pos: name.Pos, Name: name.Text}
		if ps.isOp("(") {
			ps.advance()
			for !ps.isOp(")") {
				v.Fields = append(v.Fields, ps.typeExpr())
				if !ps.isOp(")") {
					ps.expectOp(",")
				}
			}
			ps.advance()
		}
		ed.Variants = append(ed.Variants, v)
		if ps.isOp(",") {
			ps.advance()
		}
		ps.skipSemis()
	}
	ps.advance()
	if len(ed.Variants) == 0 {
		ps.fail(ed.Pos, "enum %s needs at least one variant", ed.Name)
	}
	return ed
}

// interfaceDecl parses interface Name { [mut|own] M(params) results  or  Embedded }.
func (ps *parser) interfaceDecl() *InterfaceDecl {
	kw := ps.expectKw("interface")
	id := &InterfaceDecl{Pos: kw.Pos, Name: ps.expectIdent().Text}
	ps.expectOp("{")
	ps.skipSemis()
	for !ps.isOp("}") {
		if ps.tok().Kind == tokEOF {
			ps.fail(kw.Pos, "unclosed interface %s", id.Name)
		}
		pos := ps.tok().Pos
		mode := ps.mode()
		name := ps.expectIdent()
		if mode == ModeRead && !ps.isOp("(") {
			// an embedded interface: Reader or io.Reader
			nt := &NamedType{Pos: name.Pos, Name: name.Text}
			if ps.isOp(".") {
				ps.advance()
				nt.Mod, nt.Name = name.Text, ps.expectIdent().Text
			}
			id.Embeds = append(id.Embeds, nt)
		} else {
			m := IfaceMethod{Pos: pos, Name: name.Text, Recv: mode}
			ps.expectOp("(")
			for !ps.isOp(")") {
				m.Params = append(m.Params, ps.param())
				if !ps.isOp(")") {
					ps.expectOp(",")
				}
			}
			ps.advance()
			m.Results = ps.results()
			id.Methods = append(id.Methods, m)
		}
		ps.endStmt()
		ps.skipSemis()
	}
	ps.advance()
	return id
}

func (ps *parser) constDecl() *ConstDecl {
	kw := ps.expectKw("let")
	if ps.isKw("mut") {
		ps.fail(ps.tok().Pos, "no 'let mut' at module level: Honk has no global mutable state")
	}
	cd := &ConstDecl{Pos: kw.Pos, Name: ps.expectIdent().Text}
	if !ps.isOp("=") {
		cd.Type = ps.typeExpr()
	}
	ps.expectOp("=")
	cd.Value = ps.expr()
	return cd
}

// ---------- types ----------

func (ps *parser) typeExpr() TypeExpr {
	t := ps.tok()
	switch {
	case t.Kind == tokOp && t.Text == "*":
		ps.advance()
		return &PtrType{Pos: t.Pos, Elem: ps.typeExpr()}
	case t.Kind == tokOp && t.Text == "[":
		ps.advance()
		ps.expectOp("]")
		return &SliceType{Pos: t.Pos, Elem: ps.typeExpr()}
	case t.Kind == tokKeyword && t.Text == "func":
		ps.advance()
		ps.expectOp("(")
		ft := &FuncType{Pos: t.Pos}
		for !ps.isOp(")") {
			m := ps.mode()
			variadic := false
			if ps.isOp("...") {
				ps.advance()
				variadic = true
			}
			ft.Params = append(ft.Params, ParamType{Mode: m, Type: ps.typeExpr(), Variadic: variadic})
			if !ps.isOp(")") {
				ps.expectOp(",")
			}
		}
		ps.advance()
		ft.Results = ps.results()
		return ft
	case t.Kind == tokIdent && t.Text == "map":
		ps.advance()
		ps.expectOp("[")
		k := ps.typeExpr()
		ps.expectOp("]")
		return &MapType{Pos: t.Pos, Key: k, Val: ps.typeExpr()}
	case t.Kind == tokIdent && t.Text == "chan":
		ps.advance()
		return &ChanType{Pos: t.Pos, Elem: ps.typeExpr()}
	case t.Kind == tokIdent:
		ps.advance()
		if ps.isOp(".") {
			ps.advance()
			name := ps.expectIdent()
			return &NamedType{Pos: t.Pos, Mod: t.Text, Name: name.Text}
		}
		return &NamedType{Pos: t.Pos, Name: t.Text}
	}
	ps.fail(t.Pos, "expected a type, found %s", t)
	return nil
}

// ---------- statements ----------

func (ps *parser) block() *Block {
	open := ps.expectOp("{")
	b := &Block{Pos: open.Pos}
	ps.skipSemis()
	for !ps.isOp("}") {
		if ps.tok().Kind == tokEOF {
			ps.fail(open.Pos, "unclosed '{'")
		}
		b.Stmts = append(b.Stmts, ps.stmt())
		ps.endStmt()
		ps.skipSemis()
	}
	ps.advance()
	return b
}

func (ps *parser) stmt() Stmt {
	t := ps.tok()
	if t.Kind == tokKeyword {
		switch t.Text {
		case "let":
			return ps.letStmt()
		case "if":
			return ps.ifStmt()
		case "for":
			return ps.forStmt()
		case "break":
			ps.advance()
			return &BreakStmt{Pos: t.Pos}
		case "continue":
			ps.advance()
			return &ContinueStmt{Pos: t.Pos}
		case "return":
			ps.advance()
			rs := &ReturnStmt{Pos: t.Pos}
			if !ps.isSemi() && !ps.isOp("}") {
				rs.Values = append(rs.Values, ps.expr())
				for ps.isOp(",") {
					ps.advance()
					rs.Values = append(rs.Values, ps.expr())
				}
			}
			return rs
		case "select":
			return ps.selectStmt()
		case "asm":
			return ps.asmStmt()
		}
	}
	if t.Kind == tokOp && t.Text == "?" {
		ps.advance()
		name := ps.expectIdent()
		return &HandlerStmt{Pos: t.Pos, Name: name.Text, Body: ps.block()}
	}
	if t.Kind == tokOp && t.Text == "{" {
		return ps.block()
	}
	return ps.simpleStmt()
}

// asmStmt parses asm(in x: "reg", out y: "reg", clobber "reg") { text }.
func (ps *parser) asmStmt() *AsmStmt {
	kw := ps.expectKw("asm")
	as := &AsmStmt{Pos: kw.Pos}
	ps.expectOp("(")
	for !ps.isOp(")") {
		t := ps.tok()
		if t.Kind != tokIdent || (t.Text != "in" && t.Text != "out" && t.Text != "clobber") {
			ps.fail(t.Pos, "expected an asm operand (in x: \"reg\", out x: \"reg\" or clobber \"reg\"), found %s", t)
		}
		ps.advance()
		op := AsmOperand{Pos: t.Pos, Kind: t.Text}
		if t.Text != "clobber" {
			name := ps.expectIdent()
			op.Var = &Ident{Pos: name.Pos, Name: name.Text}
			ps.expectOp(":")
		}
		if ps.tok().Kind != tokString {
			ps.fail(ps.tok().Pos, "expected a register name string, found %s", ps.tok())
		}
		op.Reg = ps.advance().Str
		as.Operands = append(as.Operands, op)
		if !ps.isOp(")") {
			ps.expectOp(",")
		}
	}
	ps.advance()
	ps.expectOp("{")
	if ps.tok().Kind != tokAsm {
		ps.fail(ps.tok().Pos, "expected asm text after '{'")
	}
	as.Text = ps.advance().Str
	ps.expectOp("}")
	return as
}

func (ps *parser) simpleStmt() Stmt {
	pos := ps.tok().Pos
	x := ps.expr()
	if ps.isOp("=") {
		ps.advance()
		return &AssignStmt{Pos: pos, Target: x, Value: ps.expr()}
	}
	return &ExprStmt{Pos: pos, Expr: x}
}

func (ps *parser) letStmt() *LetStmt {
	kw := ps.expectKw("let")
	ls := &LetStmt{Pos: kw.Pos}
	if ps.isKw("mut") {
		ps.advance()
		ls.Mut = true
	}
	for {
		b := Binding{Pos: ps.tok().Pos}
		if ps.isOp("?") {
			ps.advance()
			b.Check = true
		}
		b.Name = ps.expectIdent().Text
		ls.Names = append(ls.Names, b)
		if !ps.isOp(",") {
			break
		}
		ps.advance()
	}
	if !ps.isOp("=") && !ps.isSemi() && !ps.isOp("}") {
		ls.Type = ps.typeExpr()
	}
	if ps.isOp("=") {
		ps.advance()
		ls.Value = ps.expr()
	}
	return ls
}

func (ps *parser) ifStmt() *IfStmt {
	kw := ps.expectKw("if")
	ps.noLit++
	cond := ps.expr()
	ps.noLit--
	is := &IfStmt{Pos: kw.Pos, Cond: cond, Then: ps.block()}
	if ps.isKw("else") {
		ps.advance()
		if ps.isKw("if") {
			is.Else = ps.ifStmt()
		} else {
			is.Else = ps.block()
		}
	}
	return is
}

func (ps *parser) forStmt() *ForStmt {
	kw := ps.expectKw("for")
	fs := &ForStmt{Pos: kw.Pos}
	if ps.isOp("{") {
		fs.Body = ps.block()
		return fs
	}
	ps.noLit++
	if ps.isKw("let") {
		fs.Init = ps.letStmt()
		ps.expectSemiInHeader()
		fs.Cond = ps.expr()
		ps.expectSemiInHeader()
		if !ps.isOp("{") {
			post := ps.simpleStmt()
			if _, ok := post.(*AssignStmt); !ok {
				ps.fail(kw.Pos, "the third clause of a for header must be an assignment")
			}
			fs.Post = post
		}
	} else {
		fs.Cond = ps.expr()
	}
	ps.noLit--
	fs.Body = ps.block()
	return fs
}

func (ps *parser) expectSemiInHeader() {
	if ps.tok().Kind == tokSemi && ps.tok().Text == ";" {
		ps.advance()
		return
	}
	ps.fail(ps.tok().Pos, "expected ';' in for header, found %s", ps.tok())
}

// ---------- expressions ----------

func (ps *parser) expr() Expr { return ps.orExpr() }

func (ps *parser) orExpr() Expr {
	x := ps.andExpr()
	for ps.isOp("||") {
		op := ps.advance()
		x = &BinaryExpr{Pos: op.Pos, Op: op.Text, L: x, R: ps.andExpr()}
	}
	return x
}

func (ps *parser) andExpr() Expr {
	x := ps.cmpExpr()
	for ps.isOp("&&") {
		op := ps.advance()
		x = &BinaryExpr{Pos: op.Pos, Op: op.Text, L: x, R: ps.cmpExpr()}
	}
	return x
}

func (ps *parser) cmpExpr() Expr {
	x := ps.sumExpr()
	if ps.isKw("is") {
		kw := ps.advance()
		name := ps.expectIdent()
		ie := &IsExpr{Pos: kw.Pos, X: x, Variant: name.Text}
		if ps.isOp(".") {
			ps.advance()
			ie.Mod, ie.Variant = name.Text, ps.expectIdent().Text
		}
		if ps.isOp("(") {
			ps.advance()
			ie.HasParen = true
			for !ps.isOp(")") {
				bt := ps.expectIdent()
				ie.Bindings = append(ie.Bindings, Binding{Pos: bt.Pos, Name: bt.Text})
				if !ps.isOp(")") {
					ps.expectOp(",")
				}
			}
			ps.advance()
		}
		return ie
	}
	t := ps.tok()
	if t.Kind == tokOp {
		switch t.Text {
		case "==", "!=", "<", "<=", ">", ">=":
			ps.advance()
			y := ps.sumExpr()
			if nt := ps.tok(); nt.Kind == tokOp {
				switch nt.Text {
				case "==", "!=", "<", "<=", ">", ">=":
					ps.fail(nt.Pos, "comparisons cannot be chained; use &&")
				}
			}
			return &BinaryExpr{Pos: t.Pos, Op: t.Text, L: x, R: y}
		}
	}
	return x
}

func (ps *parser) sumExpr() Expr {
	x := ps.termExpr()
	for {
		t := ps.tok()
		if t.Kind == tokOp && (t.Text == "+" || t.Text == "-" || t.Text == "|" || t.Text == "^") {
			ps.advance()
			x = &BinaryExpr{Pos: t.Pos, Op: t.Text, L: x, R: ps.termExpr()}
			continue
		}
		return x
	}
}

func (ps *parser) termExpr() Expr {
	x := ps.unaryExpr()
	for {
		t := ps.tok()
		if t.Kind == tokOp {
			switch t.Text {
			case "*", "/", "%", "<<", ">>", "&":
				ps.advance()
				x = &BinaryExpr{Pos: t.Pos, Op: t.Text, L: x, R: ps.unaryExpr()}
				continue
			}
		}
		return x
	}
}

func (ps *parser) unaryExpr() Expr {
	t := ps.tok()
	if t.Kind == tokOp && (t.Text == "!" || t.Text == "-" || t.Text == "^") {
		ps.advance()
		return &UnaryExpr{Pos: t.Pos, Op: t.Text, X: ps.unaryExpr()}
	}
	return ps.postfixExpr()
}

func (ps *parser) postfixExpr() Expr {
	x := ps.primaryExpr()
	for {
		t := ps.tok()
		switch {
		case t.Kind == tokOp && t.Text == ".":
			ps.advance()
			name := ps.expectIdent()
			x = &SelectorExpr{Pos: name.Pos, X: x, Name: name.Text}
		case t.Kind == tokOp && t.Text == "[":
			ps.advance()
			saved := ps.noLit
			ps.noLit = 0
			idx := ps.expr()
			ps.noLit = saved
			ps.expectOp("]")
			x = &IndexExpr{Pos: t.Pos, X: x, Index: idx}
		case t.Kind == tokOp && t.Text == "(":
			x = &CallExpr{Pos: t.Pos, Fun: x, Args: ps.args()}
		case t.Kind == tokOp && t.Text == "{" && ps.noLit > 0 && ps.looksLikeStructLit(x):
			ps.fail(t.Pos, "a struct literal in an if, for or select header must be in parentheses: (%s{...})", exprString(x))
		case t.Kind == tokOp && t.Text == "{" && ps.noLit == 0:
			switch v := x.(type) {
			case *Ident:
				x = ps.structLit(v.Pos, "", v.Name)
			case *SelectorExpr:
				mod, ok := v.X.(*Ident)
				if !ok {
					return x
				}
				x = ps.structLit(mod.Pos, mod.Name, v.Name)
			default:
				return x
			}
		default:
			return x
		}
	}
}

// looksLikeStructLit reports whether x followed by the current '{' reads as
// a struct literal rather than a block: T{ name: ...  or  T{} {.
func (ps *parser) looksLikeStructLit(x Expr) bool {
	switch v := x.(type) {
	case *Ident:
	case *SelectorExpr:
		if _, ok := v.X.(*Ident); !ok {
			return false
		}
	default:
		return false
	}
	at := func(k int) Token { return ps.toks[min(ps.p+k, len(ps.toks)-1)] }
	if at(1).Kind == tokIdent && at(2).Kind == tokOp && at(2).Text == ":" {
		return true
	}
	return at(1).Kind == tokOp && at(1).Text == "}" && at(2).Kind == tokOp && at(2).Text == "{"
}

func (ps *parser) args() []Arg {
	ps.expectOp("(")
	saved := ps.noLit
	ps.noLit = 0
	var args []Arg
	ps.skipSemis()
	for !ps.isOp(")") {
		m := ps.mode()
		a := Arg{Mode: m, X: ps.argExpr()}
		if ps.isOp("...") {
			ps.advance()
			a.Spread = true
		}
		args = append(args, a)
		ps.skipSemis()
		if !ps.isOp(")") {
			ps.expectOp(",")
			ps.skipSemis()
		}
	}
	ps.advance()
	ps.noLit = saved
	return args
}

// argExpr parses an argument, which may also be a bare type (make([]int, 3)).
func (ps *parser) argExpr() Expr {
	t := ps.tok()
	if t.Kind == tokOp && t.Text == "[" && ps.peekTok().Kind == tokOp && ps.peekTok().Text == "]" {
		typ := ps.typeExpr()
		if ps.isOp("{") {
			return ps.arrayLitBody(t.Pos, typ.(*SliceType).Elem)
		}
		return &TypeArg{Pos: t.Pos, Type: typ}
	}
	if t.Kind == tokIdent && (t.Text == "map" || t.Text == "chan") {
		return &TypeArg{Pos: t.Pos, Type: ps.typeExpr()}
	}
	return ps.expr()
}

func (ps *parser) structLit(pos Pos, mod, name string) Expr {
	ps.expectOp("{")
	saved := ps.noLit
	ps.noLit = 0
	sl := &StructLit{Pos: pos, Mod: mod, Type: name}
	ps.skipSemis()
	for !ps.isOp("}") {
		name := ps.expectIdent()
		ps.expectOp(":")
		sl.Fields = append(sl.Fields, FieldInit{Pos: name.Pos, Name: name.Text, Value: ps.expr()})
		ps.skipSemis()
		if !ps.isOp("}") {
			ps.expectOp(",")
			ps.skipSemis()
		}
	}
	ps.advance()
	ps.noLit = saved
	return sl
}

func (ps *parser) arrayLitBody(pos Pos, elem TypeExpr) Expr {
	ps.expectOp("{")
	saved := ps.noLit
	ps.noLit = 0
	al := &ArrayLit{Pos: pos, Elem: elem}
	ps.skipSemis()
	for !ps.isOp("}") {
		al.Elems = append(al.Elems, ps.expr())
		ps.skipSemis()
		if !ps.isOp("}") {
			ps.expectOp(",")
			ps.skipSemis()
		}
	}
	ps.advance()
	ps.noLit = saved
	return al
}

func (ps *parser) primaryExpr() Expr {
	t := ps.tok()
	switch t.Kind {
	case tokInt:
		ps.advance()
		return &IntLit{Pos: t.Pos, Text: t.Text}
	case tokFloat:
		ps.advance()
		return &FloatLit{Pos: t.Pos, Text: t.Text}
	case tokString:
		ps.advance()
		return &StringLit{Pos: t.Pos, Val: t.Str}
	case tokRune:
		ps.advance()
		return &RuneLit{Pos: t.Pos, Val: t.Rune}
	case tokIdent:
		ps.advance()
		return &Ident{Pos: t.Pos, Name: t.Text}
	case tokKeyword:
		switch t.Text {
		case "true", "false":
			ps.advance()
			return &BoolLit{Pos: t.Pos, Val: t.Text == "true"}
		case "nil":
			ps.advance()
			return &NilLit{Pos: t.Pos}
		case "go":
			ps.advance()
			x := ps.postfixExpr()
			call, ok := x.(*CallExpr)
			if !ok {
				ps.fail(t.Pos, "go needs a function call: go f(args)")
			}
			return &GoExpr{Pos: t.Pos, Call: call}
		}
	case tokOp:
		switch t.Text {
		case "(":
			ps.advance()
			saved := ps.noLit
			ps.noLit = 0
			x := ps.expr()
			ps.noLit = saved
			ps.expectOp(")")
			return x
		case "[":
			typ := ps.typeExpr()
			st, ok := typ.(*SliceType)
			if !ok || !ps.isOp("{") {
				ps.fail(t.Pos, "expected an array literal like []int{1, 2}")
			}
			return ps.arrayLitBody(t.Pos, st.Elem)
		}
	}
	ps.fail(t.Pos, "expected an expression, found %s", t)
	return nil
}

func (ps *parser) selectStmt() *SelectStmt {
	kw := ps.expectKw("select")
	ss := &SelectStmt{Pos: kw.Pos}
	ps.expectOp("{")
	ps.skipSemis()
	for !ps.isOp("}") {
		if ps.tok().Kind == tokEOF {
			ps.fail(kw.Pos, "unclosed select")
		}
		if ps.isKw("else") {
			e := ps.advance()
			if ss.Else != nil {
				ps.fail(e.Pos, "select has two else arms")
			}
			ss.Else = ps.block()
			ps.skipSemis()
			continue
		}
		arm := &SelectArm{Pos: ps.tok().Pos}
		ps.noLit++
		if ps.isKw("let") {
			arm.Recv = ps.letStmt()
			call, ok := arm.Recv.Value.(*CallExpr)
			if id, isId := callName(call); !ok || !isId || id != "recv" {
				ps.fail(arm.Pos, "a select arm must be 'let v, ok = recv(ch)' or 'send(ch, own v)'")
			}
		} else {
			x := ps.expr()
			call, ok := x.(*CallExpr)
			if id, isId := callName(call); !ok || !isId || id != "send" {
				ps.fail(arm.Pos, "a select arm must be 'let v, ok = recv(ch)' or 'send(ch, own v)'")
			}
			arm.Send = call
		}
		ps.noLit--
		arm.Body = ps.block()
		ss.Arms = append(ss.Arms, arm)
		ps.skipSemis()
	}
	ps.advance()
	return ss
}

func callName(c *CallExpr) (string, bool) {
	if c == nil {
		return "", false
	}
	id, ok := c.Fun.(*Ident)
	if !ok {
		return "", false
	}
	return id.Name, true
}
