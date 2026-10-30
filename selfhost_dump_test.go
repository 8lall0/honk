package main

import (
	"fmt"
	"strconv"
	"strings"
)

// dumpAST writes a Go syntax tree in the format of compiler/syntax/dump.hk.

type astDumper struct{ strings.Builder }

func dumpAST(f *File) string {
	var d astDumper
	d.WriteString("(module " + posText(f.ModulePos) + " " + strconv.Quote(f.Module) + ")\n")
	for _, imp := range f.Imports {
		d.WriteString("(import " + posText(imp.Pos) + " " + strconv.Quote(imp.Alias) + " " + strconv.Quote(imp.Path) + ")\n")
	}
	for _, fd := range f.Funcs {
		d.funcDecl(fd)
		d.WriteString("\n")
	}
	for _, sd := range f.Structs {
		d.WriteString("(struct " + posText(sd.Pos) + " " + strconv.Quote(sd.Name))
		for _, fl := range sd.Fields {
			d.WriteString(" (field " + posText(fl.Pos) + " " + strconv.Quote(fl.Name) + " ")
			d.typ(fl.Type)
			d.WriteString(")")
		}
		d.WriteString(")\n")
	}
	for _, ed := range f.Enums {
		d.WriteString("(enum " + posText(ed.Pos) + " " + strconv.Quote(ed.Name))
		for _, v := range ed.Variants {
			d.WriteString(" (variant " + posText(v.Pos) + " " + strconv.Quote(v.Name))
			for _, t := range v.Fields {
				d.WriteString(" ")
				d.typ(t)
			}
			d.WriteString(")")
		}
		d.WriteString(")\n")
	}
	for _, id := range f.Interfaces {
		d.WriteString("(interface " + posText(id.Pos) + " " + strconv.Quote(id.Name))
		for _, m := range id.Methods {
			d.WriteString(" (method " + posText(m.Pos) + " " + strconv.Quote(m.Name) + " " + m.Recv.String() + " ")
			d.params(m.Params)
			d.WriteString(" ")
			d.results(m.Results)
			d.WriteString(")")
		}
		for _, e := range id.Embeds {
			d.WriteString(" (embed ")
			d.typ(e)
			d.WriteString(")")
		}
		d.WriteString(")\n")
	}
	for _, cd := range f.Consts {
		d.WriteString("(const " + posText(cd.Pos) + " " + strconv.Quote(cd.Name) + " ")
		d.typ(cd.Type)
		d.WriteString(" ")
		d.expr(cd.Value)
		d.WriteString(")\n")
	}
	return d.String()
}

func posText(p Pos) string { return fmt.Sprintf("%d:%d", p.Line, p.Col) }

func (d *astDumper) funcDecl(fd *FuncDecl) {
	d.WriteString("(func " + posText(fd.Pos) + " ")
	if fd.Recv != nil {
		d.param(*fd.Recv)
	} else {
		d.WriteString("_")
	}
	d.WriteString(" " + strconv.Quote(fd.Name) + " ")
	d.params(fd.Params)
	d.WriteString(" ")
	d.results(fd.Results)
	d.WriteString(" ")
	if fd.Body != nil {
		d.block(fd.Body)
	} else {
		d.WriteString("_")
	}
	d.WriteString(")")
}

func (d *astDumper) param(p Param) {
	d.WriteString(fmt.Sprintf("(param %s %s %s %t ", posText(p.Pos), strconv.Quote(p.Name), p.Mode, p.Variadic))
	d.typ(p.Type)
	d.WriteString(")")
}

func (d *astDumper) params(ps []Param) {
	d.WriteString("(params")
	for _, p := range ps {
		d.WriteString(" ")
		d.param(p)
	}
	d.WriteString(")")
}

func (d *astDumper) results(rs []TypeExpr) {
	d.WriteString("(results")
	for _, r := range rs {
		d.WriteString(" ")
		d.typ(r)
	}
	d.WriteString(")")
}

func (d *astDumper) typ(t TypeExpr) {
	switch t := t.(type) {
	case nil:
		d.WriteString("_")
	case *NamedType:
		d.WriteString("(named " + posText(t.Pos) + " " + strconv.Quote(t.Mod) + " " + strconv.Quote(t.Name) + ")")
	case *PtrType:
		d.WriteString("(ptr " + posText(t.Pos) + " ")
		d.typ(t.Elem)
		d.WriteString(")")
	case *SliceType:
		d.WriteString("(slice " + posText(t.Pos) + " ")
		d.typ(t.Elem)
		d.WriteString(")")
	case *MapType:
		d.WriteString("(map " + posText(t.Pos) + " ")
		d.typ(t.Key)
		d.WriteString(" ")
		d.typ(t.Val)
		d.WriteString(")")
	case *ChanType:
		d.WriteString("(chan " + posText(t.Pos) + " ")
		d.typ(t.Elem)
		d.WriteString(")")
	case *FuncType:
		d.WriteString("(func " + posText(t.Pos) + " (params")
		for _, p := range t.Params {
			d.WriteString(fmt.Sprintf(" (pt %s %t ", p.Mode, p.Variadic))
			d.typ(p.Type)
			d.WriteString(")")
		}
		d.WriteString(") ")
		d.results(t.Results)
		d.WriteString(")")
	}
}

func (d *astDumper) binding(b Binding) {
	d.WriteString(fmt.Sprintf("(bind %s %s %t)", posText(b.Pos), strconv.Quote(b.Name), b.Check))
}

func (d *astDumper) call(c *CallExpr) {
	d.WriteString("(call " + posText(c.Pos) + " ")
	d.expr(c.Fun)
	for _, a := range c.Args {
		d.WriteString(fmt.Sprintf(" (arg %s %t ", a.Mode, a.Spread))
		d.expr(a.X)
		d.WriteString(")")
	}
	d.WriteString(")")
}

func (d *astDumper) expr(e Expr) {
	switch e := e.(type) {
	case nil:
		d.WriteString("_")
	case *Ident:
		d.WriteString("(ident " + posText(e.Pos) + " " + strconv.Quote(e.Name) + ")")
	case *IntLit:
		d.WriteString("(int " + posText(e.Pos) + " " + e.Text + ")")
	case *FloatLit:
		d.WriteString("(float " + posText(e.Pos) + " " + e.Text + ")")
	case *StringLit:
		d.WriteString("(string " + posText(e.Pos) + " " + strconv.Quote(e.Val) + ")")
	case *RuneLit:
		d.WriteString(fmt.Sprintf("(rune %s %d)", posText(e.Pos), e.Val))
	case *BoolLit:
		d.WriteString(fmt.Sprintf("(bool %s %t)", posText(e.Pos), e.Val))
	case *NilLit:
		d.WriteString("(nil " + posText(e.Pos) + ")")
	case *BinaryExpr:
		d.WriteString("(binary " + posText(e.Pos) + " " + e.Op + " ")
		d.expr(e.L)
		d.WriteString(" ")
		d.expr(e.R)
		d.WriteString(")")
	case *UnaryExpr:
		d.WriteString("(unary " + posText(e.Pos) + " " + e.Op + " ")
		d.expr(e.X)
		d.WriteString(")")
	case *CallExpr:
		d.call(e)
	case *SelectorExpr:
		d.WriteString("(sel " + posText(e.Pos) + " ")
		d.expr(e.X)
		d.WriteString(" " + strconv.Quote(e.Name) + ")")
	case *IndexExpr:
		d.WriteString("(index " + posText(e.Pos) + " ")
		d.expr(e.X)
		d.WriteString(" ")
		d.expr(e.Index)
		d.WriteString(")")
	case *StructLit:
		d.WriteString("(structlit " + posText(e.Pos) + " " + strconv.Quote(e.Mod) + " " + strconv.Quote(e.Type))
		for _, f := range e.Fields {
			d.WriteString(" (fi " + posText(f.Pos) + " " + strconv.Quote(f.Name) + " ")
			d.expr(f.Value)
			d.WriteString(")")
		}
		d.WriteString(")")
	case *ArrayLit:
		d.WriteString("(array " + posText(e.Pos) + " ")
		d.typ(e.Elem)
		for _, x := range e.Elems {
			d.WriteString(" ")
			d.expr(x)
		}
		d.WriteString(")")
	case *TypeArg:
		d.WriteString("(typearg " + posText(e.Pos) + " ")
		d.typ(e.Type)
		d.WriteString(")")
	case *IsExpr:
		d.WriteString("(is " + posText(e.Pos) + " ")
		d.expr(e.X)
		d.WriteString(fmt.Sprintf(" %s %s %t", strconv.Quote(e.Mod), strconv.Quote(e.Variant), e.HasParen))
		for _, b := range e.Bindings {
			d.WriteString(" ")
			d.binding(b)
		}
		d.WriteString(")")
	case *GoExpr:
		d.WriteString("(go " + posText(e.Pos) + " ")
		d.call(e.Call)
		d.WriteString(")")
	}
}

func (d *astDumper) block(b *Block) {
	d.WriteString("(block " + posText(b.Pos))
	for _, s := range b.Stmts {
		d.WriteString(" ")
		d.stmt(s)
	}
	d.WriteString(")")
}

func (d *astDumper) let(s *LetStmt) {
	d.WriteString(fmt.Sprintf("(let %s %t", posText(s.Pos), s.Mut))
	for _, b := range s.Names {
		d.WriteString(" ")
		d.binding(b)
	}
	d.WriteString(" ")
	d.typ(s.Type)
	d.WriteString(" ")
	d.expr(s.Value)
	d.WriteString(")")
}

func (d *astDumper) stmt(s Stmt) {
	switch s := s.(type) {
	case nil:
		d.WriteString("_")
	case *Block:
		d.block(s)
	case *LetStmt:
		d.let(s)
	case *AssignStmt:
		d.WriteString("(assign " + posText(s.Pos) + " ")
		d.expr(s.Target)
		d.WriteString(" ")
		d.expr(s.Value)
		d.WriteString(")")
	case *IfStmt:
		d.WriteString("(if " + posText(s.Pos) + " ")
		d.expr(s.Cond)
		d.WriteString(" ")
		d.block(s.Then)
		d.WriteString(" ")
		d.stmt(s.Else)
		d.WriteString(")")
	case *ForStmt:
		d.WriteString("(for " + posText(s.Pos) + " ")
		if s.Init != nil {
			d.let(s.Init)
		} else {
			d.WriteString("_")
		}
		d.WriteString(" ")
		d.expr(s.Cond)
		d.WriteString(" ")
		d.stmt(s.Post)
		d.WriteString(" ")
		d.block(s.Body)
		d.WriteString(")")
	case *BreakStmt:
		d.WriteString("(break " + posText(s.Pos) + ")")
	case *ContinueStmt:
		d.WriteString("(continue " + posText(s.Pos) + ")")
	case *ReturnStmt:
		d.WriteString("(return " + posText(s.Pos))
		for _, v := range s.Values {
			d.WriteString(" ")
			d.expr(v)
		}
		d.WriteString(")")
	case *ExprStmt:
		d.WriteString("(expr " + posText(s.Pos) + " ")
		d.expr(s.Expr)
		d.WriteString(")")
	case *HandlerStmt:
		d.WriteString("(handler " + posText(s.Pos) + " " + strconv.Quote(s.Name) + " ")
		d.block(s.Body)
		d.WriteString(")")
	case *SelectStmt:
		d.WriteString("(select " + posText(s.Pos))
		for _, a := range s.Arms {
			d.WriteString(" (arm " + posText(a.Pos))
			if a.Recv != nil {
				d.WriteString(" recv ")
				d.let(a.Recv)
			} else {
				d.WriteString(" send ")
				d.call(a.Send)
			}
			d.WriteString(" ")
			d.block(a.Body)
			d.WriteString(")")
		}
		d.WriteString(" ")
		if s.Else != nil {
			d.block(s.Else)
		} else {
			d.WriteString("_")
		}
		d.WriteString(")")
	case *AsmStmt:
		d.WriteString("(asm " + posText(s.Pos))
		for _, op := range s.Operands {
			d.WriteString(" (op " + posText(op.Pos) + " " + strconv.Quote(op.Kind) + " ")
			if op.Var != nil {
				d.WriteString("(ident " + posText(op.Var.Pos) + " " + strconv.Quote(op.Var.Name) + ")")
			} else {
				d.WriteString("_")
			}
			d.WriteString(" " + strconv.Quote(op.Reg) + ")")
		}
		d.WriteString(" " + strconv.Quote(s.Text) + ")")
	}
}
