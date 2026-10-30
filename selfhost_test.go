package main

import (
	"bytes"
	"fmt"
	"os"
	"path/filepath"
	"strconv"
	"strings"
	"testing"
)

// The self-hosted compiler (compiler/) is checked phase by phase against
// the Go implementation: each phase dumps what it produces, and the dumps
// must be identical.

// honkSources returns every .hk file of the repository.
func honkSources(t *testing.T) []string {
	var files []string
	for _, root := range []string{"examples", "std", "compiler"} {
		filepath.Walk(root, func(path string, info os.FileInfo, err error) error {
			if err == nil && !info.IsDir() && strings.HasSuffix(path, ".hk") {
				files = append(files, filepath.ToSlash(path))
			}
			return nil
		})
	}
	if len(files) == 0 {
		t.Fatal("no sources")
	}
	return files
}

// runCompiler runs the self-hosted compiler with args in the interpreter.
func runCompiler(t *testing.T, args ...string) string {
	t.Helper()
	var out, eout bytes.Buffer
	opts := RunOptions{Args: append([]string{"compiler"}, args...)}
	if code := runDir("run", "compiler", opts, &out, &eout); code != 0 {
		t.Fatalf("honkc %s: exit %d\n%s", args[0], code, eout.String())
	}
	return out.String()
}

// compareDumps reports the first differences between two dumps.
func compareDumps(t *testing.T, got, want string) {
	t.Helper()
	g, w := strings.Split(got, "\n"), strings.Split(want, "\n")
	bad := 0
	file := ""
	for i := range w {
		if strings.HasPrefix(w[i], "== ") {
			file = w[i]
		}
		if i >= len(g) || g[i] != w[i] {
			gl := "<missing>"
			if i < len(g) {
				gl = g[i]
			}
			t.Errorf("%s, line %d:\n got  %s\n want %s", file, i+1, gl, w[i])
			if bad++; bad >= 10 {
				return
			}
		}
	}
	if len(g) > len(w) {
		t.Errorf("%d extra lines, from: %s", len(g)-len(w), g[len(w)])
	}
}

// lexerCorpus are sources for the lexer's corners and errors.
var lexerCorpus = []string{
	"let s = \"unterminated\n", "let r = ''", "let r = 'ab'", "let r = '\\q'", "let s = \"\\u{110000}\"",
	"let s = \"\\u{100000041}\"", "let s = \"\\u{zz}\"", "let s = \"\\u41\"", "let s = \"\\u{}\"", "let s = \"\\",
	"x /* a\n b */ y", "x /* unterminated", "a // c\nb", "let x = 0x1F + 0b10 + 0o7 + 1_000 + 1.5 + 2e9 + 3.5E-3 + 1e + 1.e5",
	"f(a...)\n", "x := 1 # 2", "é ü_1 _x Ω", "asm(in x: \"rdi\") {\n    mov rax, rdi\n  }\n}\n",
	"asm(in x: \"rdi\") { mov }\n", "asm(in x: \"rdi\") {\n mov\n", "a\r\nb\r\n", "return\nbreak\n)\n]\n}\nnil", "",
	"'\\u{1F600}' \"\\t\\r\\0\\\\\\'\\\"\"", "1.2.3", "x.y.z", "a<<=b>>c...d",
}

// parserCorpus are sources for the parser's corners and errors.
var parserCorpus = []string{
	"", "func f() {}", "module m\nimport x\n", "module m\nfunc f() {}\nimport \"x\"\n", "module m\n42\n",
	"module m\nlet mut x = 1\n", "module m\nenum E {}\n", "module m\ninterface I {\n", "module m\nfunc f( {}\n",
	"module m\nfunc f() { if a == b == c {} }\n", "module m\nfunc f() { if P{x: 1}.x {} }\n", "module m\nfunc f() { for P{} {} }\n",
	"module m\nfunc f() { for let i = 0, 1; i { } }\n", "module m\nfunc f() { for let i = 0; i < 3; f() {} }\n",
	"module m\nfunc f() { go x }\n", "module m\nfunc f() { let x = [3]int{} }\n", "module m\nfunc f() { select { x {} } }\n",
	"module m\nfunc f() { select { else {} else {} } }\n", "module m\nfunc f() { asm(foo) {\n}\n}\n",
	"module m\nfunc f() { asm(in x \"r\") {\n}\n}\n", "module m\nfunc f() { asm(clobber 1) {\n}\n}\n",
	"module m\nfunc f() { x := 1 }\n", "module m\nfunc f() { return 1 2 }\n", "module m\nfunc f() { let a, ?b c = 1 }\n",
	"module m\nfunc f() { x[ }\n", "module m\nfunc f() int\n", "module m\nstruct S { a int, b []map[string]chan *T }\n",
	"module m\nfunc f() (int, error) {\n    let x = m.T{ a: 1, b: [] int {1, 2,\n 3}, }\n    f(own x, mut y, z...)\n}\n",
	"module m\nlet T = func(mut int, own ...string) (bool, error)\n",
}

func TestSelfHostParser(t *testing.T) {
	files := honkSources(t)
	dir := t.TempDir()
	for i, src := range parserCorpus {
		f := filepath.ToSlash(filepath.Join(dir, fmt.Sprintf("p%d.hk", i)))
		os.WriteFile(f, []byte(src), 0o644)
		files = append(files, f)
	}
	var want strings.Builder
	for _, path := range files {
		src, err := os.ReadFile(path)
		if err != nil {
			t.Fatal(err)
		}
		fmt.Fprintf(&want, "== %s\n", path)
		f, err := Parse("", string(src))
		if err != nil {
			ce := err.(*CompileError)
			fmt.Fprintf(&want, "error: %d:%d: %s\n", ce.Pos.Line, ce.Pos.Col, ce.Msg)
			continue
		}
		want.WriteString(dumpAST(f))
	}
	got := runCompiler(t, append([]string{"ast"}, files...)...)
	compareDumps(t, got, want.String())
}

func TestSelfHostLexer(t *testing.T) {
	files := honkSources(t)
	dir := t.TempDir()
	for i, src := range lexerCorpus {
		f := filepath.ToSlash(filepath.Join(dir, fmt.Sprintf("c%d.hk", i)))
		os.WriteFile(f, []byte(src), 0o644)
		files = append(files, f)
	}
	var want strings.Builder
	for _, f := range files {
		src, err := os.ReadFile(f)
		if err != nil {
			t.Fatal(err)
		}
		fmt.Fprintf(&want, "== %s\n", f)
		toks, err := Lex("", string(src))
		if err != nil {
			ce := err.(*CompileError)
			fmt.Fprintf(&want, "error: %d:%d: %s\n", ce.Pos.Line, ce.Pos.Col, ce.Msg)
		}
		for _, tk := range toks {
			fmt.Fprintf(&want, "%d:%d %d %s %s %d\n", tk.Pos.Line, tk.Pos.Col, tk.Kind, strconv.Quote(tk.Text), strconv.Quote(tk.Str), tk.Rune)
		}
	}
	got := runCompiler(t, append([]string{"tokens"}, files...)...)
	compareDumps(t, got, want.String())
}
