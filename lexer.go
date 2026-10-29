package main

import (
	"fmt"
	"strings"
	"unicode"
	"unicode/utf8"
)

// TokKind identifies a token class.
type TokKind int

const (
	tokEOF  TokKind = iota
	tokSemi         // explicit ';' or an automatically inserted newline terminator
	tokIdent
	tokInt
	tokFloat
	tokString
	tokRune
	tokKeyword
	tokOp
	tokAsm // the verbatim text of an asm block, between its { and }
)

// Pos is a source position.
type Pos struct {
	File      string
	Line, Col int
}

func (p Pos) String() string {
	if p.File == "" {
		return fmt.Sprintf("%d:%d", p.Line, p.Col)
	}
	return fmt.Sprintf("%s:%d:%d", p.File, p.Line, p.Col)
}

// Token is one lexical token.
type Token struct {
	Kind TokKind
	Text string // identifier, keyword, operator, or raw literal text
	Str  string // decoded value for string literals
	Rune rune   // decoded value for rune literals
	Pos  Pos
}

func (t Token) String() string {
	switch t.Kind {
	case tokEOF:
		return "end of file"
	case tokSemi:
		if t.Text == "\n" {
			return "newline"
		}
		return "';'"
	}
	return fmt.Sprintf("%q", t.Text)
}

var keywords = map[string]bool{
	"module": true, "import": true, "func": true, "struct": true, "enum": true,
	"let": true, "mut": true, "if": true, "else": true, "for": true,
	"break": true, "continue": true, "return": true, "is": true, "own": true,
	"go": true, "select": true, "asm": true, "interface": true,
	"true": true, "false": true, "nil": true,
}

// Longest operators first.
var operators = []string{
	"...", "<<", ">>", "==", "!=", "<=", ">=", "&&", "||",
	"+", "-", "*", "/", "%", "&", "|", "^", "!", "<", ">", "=",
	".", ",", ":", "(", ")", "{", "}", "[", "]", "?", ";",
}

// CompileError is a lexing, parsing or static-check error.
type CompileError struct {
	Pos Pos
	Msg string
}

func (e *CompileError) Error() string { return fmt.Sprintf("%s: %s", e.Pos, e.Msg) }

type lexer struct {
	file string
	src  string
	off  int
	line int
	col  int
	toks []Token

	// asm blocks: 1 after 'asm' (in its operand list while depth > 0),
	// 2 after the operand list's ')': the next '{' starts verbatim text
	asm      int
	asmDepth int
}

// Lex turns source into tokens, inserting statement terminators at
// newlines with Go's rule: after an identifier, literal, one of the
// keywords break/continue/return/true/false/nil, or a closing ) ] }.
func Lex(file, src string) ([]Token, error) {
	l := &lexer{file: file, src: src, line: 1, col: 1}
	if err := l.run(); err != nil {
		return nil, err
	}
	return l.toks, nil
}

func (l *lexer) errf(p Pos, format string, a ...any) error {
	return &CompileError{Pos: p, Msg: fmt.Sprintf(format, a...)}
}

func (l *lexer) peek() rune {
	if l.off >= len(l.src) {
		return 0
	}
	r, _ := utf8.DecodeRuneInString(l.src[l.off:])
	return r
}

func (l *lexer) peekAt(n int) byte {
	if l.off+n >= len(l.src) {
		return 0
	}
	return l.src[l.off+n]
}

func (l *lexer) next() rune {
	r, size := utf8.DecodeRuneInString(l.src[l.off:])
	l.off += size
	if r == '\n' {
		l.line++
		l.col = 1
	} else {
		l.col++
	}
	return r
}

func (l *lexer) needSemi() bool {
	if len(l.toks) == 0 {
		return false
	}
	t := l.toks[len(l.toks)-1]
	switch t.Kind {
	case tokIdent, tokInt, tokFloat, tokString, tokRune:
		return true
	case tokKeyword:
		switch t.Text {
		case "break", "continue", "return", "true", "false", "nil":
			return true
		}
	case tokOp:
		switch t.Text {
		case ")", "]", "}":
			return true
		}
	}
	return false
}

func (l *lexer) here() Pos { return Pos{File: l.file, Line: l.line, Col: l.col} }

func (l *lexer) emit(t Token) { l.toks = append(l.toks, t) }

func (l *lexer) run() error {
	for {
		// Skip whitespace and comments, inserting terminators at newlines.
		for l.off < len(l.src) {
			c := l.peek()
			if c == '\n' {
				if l.needSemi() {
					l.emit(Token{Kind: tokSemi, Text: "\n", Pos: l.here()})
				}
				l.next()
				continue
			}
			if c == ' ' || c == '\t' || c == '\r' {
				l.next()
				continue
			}
			if c == '/' && l.peekAt(1) == '/' {
				for l.off < len(l.src) && l.peek() != '\n' {
					l.next()
				}
				continue
			}
			if c == '/' && l.peekAt(1) == '*' {
				start := l.here()
				l.next()
				l.next()
				hadNewline := false
				for {
					if l.off >= len(l.src) {
						return l.errf(start, "unterminated block comment")
					}
					if l.peek() == '*' && l.peekAt(1) == '/' {
						l.next()
						l.next()
						break
					}
					if l.next() == '\n' {
						hadNewline = true
					}
				}
				if hadNewline && l.needSemi() {
					l.emit(Token{Kind: tokSemi, Text: "\n", Pos: start})
				}
				continue
			}
			break
		}
		if l.off >= len(l.src) {
			if l.needSemi() {
				l.emit(Token{Kind: tokSemi, Text: "\n", Pos: l.here()})
			}
			l.emit(Token{Kind: tokEOF, Pos: l.here()})
			return nil
		}
		pos := l.here()
		c := l.peek()
		switch {
		case c == '_' || unicode.IsLetter(c):
			start := l.off
			for l.off < len(l.src) {
				r := l.peek()
				if r == '_' || unicode.IsLetter(r) || unicode.IsDigit(r) {
					l.next()
				} else {
					break
				}
			}
			word := l.src[start:l.off]
			kind := tokIdent
			if keywords[word] {
				kind = tokKeyword
			}
			l.emit(Token{Kind: kind, Text: word, Pos: pos})
			if word == "asm" {
				l.asm, l.asmDepth = 1, 0
			}
		case c >= '0' && c <= '9':
			if err := l.number(pos); err != nil {
				return err
			}
		case c == '"':
			if err := l.str(pos); err != nil {
				return err
			}
		case c == '\'':
			if err := l.runeLit(pos); err != nil {
				return err
			}
		default:
			matched := false
			for _, op := range operators {
				if strings.HasPrefix(l.src[l.off:], op) {
					for range op {
						l.next()
					}
					if op == ";" {
						l.emit(Token{Kind: tokSemi, Text: ";", Pos: pos})
					} else {
						l.emit(Token{Kind: tokOp, Text: op, Pos: pos})
					}
					if err := l.trackAsm(op, pos); err != nil {
						return err
					}
					matched = true
					break
				}
			}
			if !matched {
				return l.errf(pos, "unexpected character %q", c)
			}
		}
	}
}

// trackAsm follows asm(operands) { ... }: after the '{' that ends the
// header, the text up to the first line holding only '}' is one tokAsm.
func (l *lexer) trackAsm(op string, pos Pos) error {
	switch {
	case l.asm == 1 && op == "(":
		l.asmDepth++
	case l.asm == 1 && op == ")":
		l.asmDepth--
		if l.asmDepth == 0 {
			l.asm = 2
		}
	case l.asm == 1 && l.asmDepth == 0:
		l.asm = 0 // not an asm header; the parser reports it
	case l.asm == 2 && op == "{":
		l.asm = 0
		return l.asmText(pos)
	case l.asm == 2:
		l.asm = 0
	}
	return nil
}

func (l *lexer) asmText(open Pos) error {
	rest := l.src[l.off:]
	nl := strings.IndexByte(rest, '\n')
	if nl < 0 || strings.TrimSpace(strings.TrimSuffix(rest[:nl], "\r")) != "" {
		return l.errf(open, "asm text starts on the line after '{' and ends at a line holding only '}'")
	}
	for l.off < len(l.src) && l.next() != '\n' {
	}
	var lines []string
	for l.off < len(l.src) {
		start := l.off
		end := strings.IndexByte(l.src[start:], '\n')
		line := l.src[start:]
		if end >= 0 {
			line = l.src[start : start+end]
		}
		if strings.TrimSpace(line) == "}" {
			for l.peek() != '}' {
				l.next()
			}
			l.emit(Token{Kind: tokAsm, Str: strings.Join(lines, "\n"), Pos: open})
			return nil // the '}' is lexed as usual
		}
		lines = append(lines, strings.TrimSuffix(line, "\r"))
		for l.off < len(l.src) && l.next() != '\n' {
		}
	}
	return l.errf(open, "unterminated asm block: it ends at a line holding only '}'")
}

func (l *lexer) number(pos Pos) error {
	start := l.off
	isFloat := false
	if l.peek() == '0' && (l.peekAt(1) == 'x' || l.peekAt(1) == 'b' || l.peekAt(1) == 'o') {
		l.next()
		l.next()
		for l.off < len(l.src) {
			r := l.peek()
			if r == '_' || unicode.IsDigit(r) || (r >= 'a' && r <= 'f') || (r >= 'A' && r <= 'F') {
				l.next()
			} else {
				break
			}
		}
	} else {
		for l.off < len(l.src) {
			r := l.peek()
			if r == '_' || unicode.IsDigit(r) {
				l.next()
			} else if r == '.' && !isFloat && l.peekAt(1) >= '0' && l.peekAt(1) <= '9' {
				isFloat = true
				l.next()
			} else {
				break
			}
		}
		// an exponent makes a float: 1e9, 2.5E-3
		if c := l.peek(); c == 'e' || c == 'E' {
			n := 1
			if s := l.peekAt(1); s == '+' || s == '-' {
				n = 2
			}
			if d := l.peekAt(n); d >= '0' && d <= '9' {
				isFloat = true
				for i := 0; i < n; i++ {
					l.next()
				}
				for l.off < len(l.src) && (unicode.IsDigit(l.peek()) || l.peek() == '_') {
					l.next()
				}
			}
		}
	}
	text := l.src[start:l.off]
	kind := tokInt
	if isFloat {
		kind = tokFloat
	}
	l.emit(Token{Kind: kind, Text: text, Pos: pos})
	return nil
}

func (l *lexer) escape(pos Pos) (rune, error) {
	if l.off >= len(l.src) {
		return 0, l.errf(pos, "unterminated escape")
	}
	c := l.next()
	switch c {
	case 'n':
		return '\n', nil
	case 't':
		return '\t', nil
	case 'r':
		return '\r', nil
	case '0':
		return 0, nil
	case '\\', '\'', '"':
		return c, nil
	case 'u':
		if l.peek() != '{' {
			return 0, l.errf(pos, `expected '{' after \u`)
		}
		l.next()
		var v rune
		digits := 0
		for l.off < len(l.src) && l.peek() != '}' {
			d := l.next()
			var n rune
			switch {
			case d >= '0' && d <= '9':
				n = d - '0'
			case d >= 'a' && d <= 'f':
				n = d - 'a' + 10
			case d >= 'A' && d <= 'F':
				n = d - 'A' + 10
			default:
				return 0, l.errf(pos, "invalid hex digit %q in \\u{...}", d)
			}
			v = v*16 + n
			digits++
		}
		if l.off >= len(l.src) || digits == 0 {
			return 0, l.errf(pos, "malformed \\u{...} escape")
		}
		l.next()
		if !utf8.ValidRune(v) {
			return 0, l.errf(pos, "invalid code point in \\u{...}")
		}
		return v, nil
	}
	return 0, l.errf(pos, "unknown escape \\%c", c)
}

func (l *lexer) str(pos Pos) error {
	start := l.off
	l.next()
	var sb strings.Builder
	for {
		if l.off >= len(l.src) || l.peek() == '\n' {
			return l.errf(pos, "unterminated string literal")
		}
		c := l.next()
		if c == '"' {
			break
		}
		if c == '\\' {
			r, err := l.escape(pos)
			if err != nil {
				return err
			}
			sb.WriteRune(r)
			continue
		}
		sb.WriteRune(c)
	}
	l.emit(Token{Kind: tokString, Text: l.src[start:l.off], Str: sb.String(), Pos: pos})
	return nil
}

func (l *lexer) runeLit(pos Pos) error {
	start := l.off
	l.next()
	if l.off >= len(l.src) || l.peek() == '\'' || l.peek() == '\n' {
		return l.errf(pos, "empty or unterminated rune literal")
	}
	c := l.next()
	if c == '\\' {
		r, err := l.escape(pos)
		if err != nil {
			return err
		}
		c = r
	}
	if l.off >= len(l.src) || l.peek() != '\'' {
		return l.errf(pos, "rune literal must hold exactly one character")
	}
	l.next()
	l.emit(Token{Kind: tokRune, Text: l.src[start:l.off], Rune: c, Pos: pos})
	return nil
}
