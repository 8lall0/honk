package main

// ---------- Types ----------

// TypeExpr is a type as written in source.
type TypeExpr interface{ typePos() Pos }

type NamedType struct {
	Pos  Pos
	Mod  string // import name for mod.Type, else ""
	Name string // int, string, Point, ...
}
type PtrType struct {
	Pos  Pos
	Elem TypeExpr
}
type SliceType struct {
	Pos  Pos
	Elem TypeExpr
}
type MapType struct {
	Pos      Pos
	Key, Val TypeExpr
}
type ChanType struct {
	Pos  Pos
	Elem TypeExpr
}
type FuncType struct {
	Pos     Pos
	Params  []ParamType
	Results []TypeExpr
}

// ParamType is a parameter mode plus type, as in func(mut []int, own string).
type ParamType struct {
	Mode     Mode
	Type     TypeExpr
	Variadic bool
}

func (t *NamedType) typePos() Pos { return t.Pos }
func (t *PtrType) typePos() Pos   { return t.Pos }
func (t *SliceType) typePos() Pos { return t.Pos }
func (t *MapType) typePos() Pos   { return t.Pos }
func (t *ChanType) typePos() Pos  { return t.Pos }
func (t *FuncType) typePos() Pos  { return t.Pos }

// Mode is a parameter passing mode.
type Mode int

const (
	ModeRead Mode = iota
	ModeMut
	ModeOwn
)

func (m Mode) String() string {
	switch m {
	case ModeMut:
		return "mut"
	case ModeOwn:
		return "own"
	}
	return "read"
}

// ---------- Declarations ----------

type ImportDecl struct {
	Pos   Pos
	Alias string // "" means the last path segment
	Path  string
}

type Param struct {
	Pos      Pos
	Name     string
	Mode     Mode
	Type     TypeExpr // the element type when Variadic
	Variadic bool     // name ...T: the rest of the arguments, as a []T
}

type FuncDecl struct {
	Pos     Pos
	Recv    *Param // nil for plain functions
	Name    string
	Params  []Param
	Results []TypeExpr
	Body    *Block
}

type Field struct {
	Pos  Pos
	Name string
	Type TypeExpr
}

type StructDecl struct {
	Pos    Pos
	Name   string
	Fields []Field
}

type Variant struct {
	Pos    Pos
	Name   string
	Fields []TypeExpr
}

type EnumDecl struct {
	Pos      Pos
	Name     string
	Variants []Variant
}

// InterfaceDecl is interface Name { [mode] Method(params) results ... }.
// A line holding only an interface name embeds that interface's methods.
type InterfaceDecl struct {
	Pos     Pos
	Name    string
	Methods []IfaceMethod
	Embeds  []*NamedType
}

// IfaceMethod is one method of an interface; Recv is the receiver mode.
type IfaceMethod struct {
	Pos     Pos
	Name    string
	Recv    Mode
	Params  []Param
	Results []TypeExpr
}

type ConstDecl struct {
	Pos   Pos
	Name  string
	Type  TypeExpr // may be nil
	Value Expr
}

// File is one parsed .honk source file.
type File struct {
	Path       string
	Module     string
	ModulePos  Pos
	Imports    []*ImportDecl
	Funcs      []*FuncDecl
	Structs    []*StructDecl
	Enums      []*EnumDecl
	Interfaces []*InterfaceDecl
	Consts     []*ConstDecl
}

// ---------- Statements ----------

type Stmt interface{ stmtPos() Pos }

type Block struct {
	Pos   Pos
	Stmts []Stmt
}

// Binding is one name on the left of a let: x, _, or ?err.
type Binding struct {
	Pos   Pos
	Name  string
	Check bool // ?err
}

type LetStmt struct {
	Pos   Pos
	Mut   bool
	Names []Binding
	Type  TypeExpr // optional
	Value Expr     // optional (nil → zero value)
}

type AssignStmt struct {
	Pos    Pos
	Target Expr
	Value  Expr
}

type IfStmt struct {
	Pos  Pos
	Cond Expr
	Then *Block
	Else Stmt // *IfStmt, *Block, or nil
}

type ForStmt struct {
	Pos  Pos
	Init *LetStmt // optional
	Cond Expr     // optional
	Post Stmt     // optional *AssignStmt
	Body *Block
}

type BreakStmt struct{ Pos Pos }
type ContinueStmt struct{ Pos Pos }

type ReturnStmt struct {
	Pos    Pos
	Values []Expr
}

// Values0 is the only returned expression, or nil.
func (s *ReturnStmt) Values0() Expr {
	if len(s.Values) == 1 {
		return s.Values[0]
	}
	return nil
}

type ExprStmt struct {
	Pos  Pos
	Expr Expr
}

// HandlerStmt is ?err { ... }.
type HandlerStmt struct {
	Pos  Pos
	Name string
	Body *Block
}

// SelectArm is either a receive (let v, ok = recv(ch)) or a send (send(ch, own v)).
type SelectArm struct {
	Pos  Pos
	Recv *LetStmt
	Send *CallExpr
	Body *Block
}

type SelectStmt struct {
	Pos  Pos
	Arms []*SelectArm
	Else *Block
}

// AsmStmt is asm(operands) { text }. The text is kept verbatim for a
// compiled backend; the interpreter panics on reaching it.
type AsmStmt struct {
	Pos      Pos
	Operands []AsmOperand
	Text     string
}

// AsmOperand is in x: "reg", out x: "reg" or clobber "reg" (Var is nil).
type AsmOperand struct {
	Pos  Pos
	Kind string // "in", "out" or "clobber"
	Var  *Ident
	Reg  string
}

func (s *AsmStmt) stmtPos() Pos      { return s.Pos }
func (s *Block) stmtPos() Pos        { return s.Pos }
func (s *LetStmt) stmtPos() Pos      { return s.Pos }
func (s *AssignStmt) stmtPos() Pos   { return s.Pos }
func (s *IfStmt) stmtPos() Pos       { return s.Pos }
func (s *ForStmt) stmtPos() Pos      { return s.Pos }
func (s *BreakStmt) stmtPos() Pos    { return s.Pos }
func (s *ContinueStmt) stmtPos() Pos { return s.Pos }
func (s *ReturnStmt) stmtPos() Pos   { return s.Pos }
func (s *ExprStmt) stmtPos() Pos     { return s.Pos }
func (s *HandlerStmt) stmtPos() Pos  { return s.Pos }
func (s *SelectStmt) stmtPos() Pos   { return s.Pos }

// ---------- Expressions ----------

type Expr interface{ exprPos() Pos }

type Ident struct {
	Pos  Pos
	Name string
}
type IntLit struct {
	Pos  Pos
	Text string
}
type FloatLit struct {
	Pos  Pos
	Text string
}
type StringLit struct {
	Pos Pos
	Val string
}
type RuneLit struct {
	Pos Pos
	Val rune
}
type BoolLit struct {
	Pos Pos
	Val bool
}
type NilLit struct{ Pos Pos }

type BinaryExpr struct {
	Pos  Pos
	Op   string
	L, R Expr
}

type UnaryExpr struct {
	Pos Pos
	Op  string
	X   Expr
}

// Arg is a call argument with its call-site mode marker.
type Arg struct {
	Mode   Mode
	X      Expr
	Spread bool // xs...: a slice passed as the variadic arguments
}

type CallExpr struct {
	Pos  Pos
	Fun  Expr
	Args []Arg
}

type SelectorExpr struct {
	Pos  Pos
	X    Expr
	Name string
}

type IndexExpr struct {
	Pos   Pos
	X     Expr
	Index Expr
}

type FieldInit struct {
	Pos   Pos
	Name  string
	Value Expr
}

type StructLit struct {
	Pos    Pos
	Mod    string // import name for mod.Type{...}
	Type   string
	Fields []FieldInit
}

type ArrayLit struct {
	Pos   Pos
	Elem  TypeExpr
	Elems []Expr
}

// TypeArg is a type used as a call argument, as in make([]int, 3).
type TypeArg struct {
	Pos  Pos
	Type TypeExpr
}

// IsExpr is v is Variant(a, b), or v is mod.Variant(a, b).
type IsExpr struct {
	Pos      Pos
	X        Expr
	Mod      string
	Variant  string
	Bindings []Binding // "_" ignores a field
	HasParen bool
}

// GoExpr is go f(args): a statement, or an expression of type chan error.
type GoExpr struct {
	Pos  Pos
	Call *CallExpr
}

func (e *Ident) exprPos() Pos        { return e.Pos }
func (e *IntLit) exprPos() Pos       { return e.Pos }
func (e *FloatLit) exprPos() Pos     { return e.Pos }
func (e *StringLit) exprPos() Pos    { return e.Pos }
func (e *RuneLit) exprPos() Pos      { return e.Pos }
func (e *BoolLit) exprPos() Pos      { return e.Pos }
func (e *NilLit) exprPos() Pos       { return e.Pos }
func (e *BinaryExpr) exprPos() Pos   { return e.Pos }
func (e *UnaryExpr) exprPos() Pos    { return e.Pos }
func (e *CallExpr) exprPos() Pos     { return e.Pos }
func (e *SelectorExpr) exprPos() Pos { return e.Pos }
func (e *IndexExpr) exprPos() Pos    { return e.Pos }
func (e *StructLit) exprPos() Pos    { return e.Pos }
func (e *ArrayLit) exprPos() Pos     { return e.Pos }
func (e *TypeArg) exprPos() Pos      { return e.Pos }
func (e *IsExpr) exprPos() Pos       { return e.Pos }
func (e *GoExpr) exprPos() Pos       { return e.Pos }
