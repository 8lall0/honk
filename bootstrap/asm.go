package main

import "fmt"

// Registers an asm operand may name, per target.
var asmRegs = map[string]map[string]bool{
	"amd64": regSet(
		[]string{"rax", "rbx", "rcx", "rdx", "rsi", "rdi", "rbp", "rsp",
			"eax", "ebx", "ecx", "edx", "esi", "edi", "ebp", "esp"},
		numbered("r", 8, 15), numbered("r", 8, 15, "d"), numbered("xmm", 0, 15)),
	"arm64": regSet([]string{"sp"},
		numbered("x", 0, 30), numbered("w", 0, 30), numbered("d", 0, 31), numbered("s", 0, 31), numbered("v", 0, 31)),
}

func numbered(prefix string, lo, hi int, suffix ...string) []string {
	var rs []string
	for i := lo; i <= hi; i++ {
		r := fmt.Sprintf("%s%d", prefix, i)
		if len(suffix) > 0 {
			r += suffix[0]
		}
		rs = append(rs, r)
	}
	return rs
}

func regSet(groups ...[]string) map[string]bool {
	set := map[string]bool{}
	for _, g := range groups {
		for _, r := range g {
			set[r] = true
		}
	}
	return set
}

// asmStmt checks an asm block: it is allowed only in trusted modules, its
// operands are copy-type locals (out ones mutable) and its registers exist
// on the target.
func (c *Checker) asmStmt(s *AsmStmt, sc *tscope) {
	if !c.mod.Trusted {
		c.errorf(s.Pos, "asm is only allowed in trusted modules: add %s to the trusted file at the project root", trustName(c.mod, c.prog))
	}
	regs := asmRegs[c.prog.Arch]
	for _, op := range s.Operands {
		if !regs[op.Reg] {
			c.errorf(op.Pos, "%q is not a register on %s", op.Reg, c.prog.Arch)
		}
		if op.Var == nil {
			continue
		}
		t := c.expr(op.Var, sc)
		sym := c.info.Uses[op.Var]
		if sym == nil || t == tInvalid {
			continue
		}
		switch {
		case sym.Kind != SymVar:
			c.errorf(op.Pos, "asm operand %s must be a local variable", op.Var.Name)
		case !asmType(t):
			c.errorf(op.Pos, "asm operand %s has type %s: only integers, float, rune and bool can be passed to asm", op.Var.Name, t)
		case op.Kind == "out" && !sym.Mut:
			c.errorf(op.Pos, "asm writes %s, so it must be declared with let mut", op.Var.Name)
		}
	}
}

func asmType(t Type) bool {
	return isTypedInt(t) || t == tFloat || t == tRune || t == tBool
}

// trustName is how module m is written in the trusted file.
func trustName(m *Module, p *Program) string {
	if m.Path != "" {
		return m.Path
	}
	return relSlash(p.Root, m.Dir)
}
