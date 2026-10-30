package main

import (
	"fmt"
	"strings"
	"unicode"
)

// Unicode tables for compiled programs, made by evaluating Go's own unicode
// functions over every code point, so the results match the interpreter
// exactly. A table is a sorted list of disjoint ranges { lo, hi, stride }
// (stride 1 or 2: the runes lo, lo+stride, ..., hi); a case table adds the
// delta to apply to the runes it holds. The runtime looks them up by binary
// search (honk_in_table, honk_case_map).

var unicodePreds = map[string]func(rune) bool{
	"IsLetter": unicode.IsLetter, "IsDigit": unicode.IsDigit, "IsNumber": unicode.IsNumber,
	"IsSpace": unicode.IsSpace, "IsUpper": unicode.IsUpper, "IsLower": unicode.IsLower,
	"IsPunct": unicode.IsPunct, "IsControl": unicode.IsControl, "IsPrint": unicode.IsPrint,
}

var unicodeMaps = map[string]func(rune) rune{
	"ToUpper": unicode.ToUpper, "ToLower": unicode.ToLower, "ToTitle": unicode.ToTitle,
	"SimpleFold": unicode.SimpleFold,
}

type runeRange struct{ lo, hi, stride, delta rune }

// runeRanges compresses the runes for which delta returns ok into ranges
// of equal delta. A stride-2 range only skips runes that are not held, so
// the ranges' spans stay disjoint.
func runeRanges(delta func(rune) (rune, bool)) []runeRange {
	var rs []runeRange
	for r := rune(0); r <= unicode.MaxRune; r++ {
		d, ok := delta(r)
		if !ok {
			continue
		}
		if n := len(rs); n > 0 {
			last := &rs[n-1]
			if last.delta == d {
				if r == last.hi+1 && last.stride == 1 {
					last.hi = r
					continue
				}
				if r == last.hi+2 && (last.stride == 2 || last.lo == last.hi) {
					last.stride, last.hi = 2, r
					continue
				}
			}
		}
		rs = append(rs, runeRange{lo: r, hi: r, stride: 1, delta: d})
	}
	return rs
}

// unicodeTable returns the global table for a predicate or case mapping and
// its length, emitting it once.
func (g *gen) unicodeTable(name string) (string, int) {
	global := "@\"utab." + name + "\""
	if n, ok := g.utabs[name]; ok {
		return global, n
	}
	text, n := unicodeTableText(name)
	g.globals.WriteString(text)
	g.utabs[name] = n
	return global, n
}

// unicodeTableText is the global holding the table of a predicate or case
// mapping, and its length.
func unicodeTableText(name string) (string, int) {
	global := "@\"utab." + name + "\""
	var rs []runeRange
	var entries []string
	if p, ok := unicodePreds[name]; ok {
		rs = runeRanges(func(r rune) (rune, bool) { return 0, p(r) })
		for _, x := range rs {
			entries = append(entries, fmt.Sprintf("{ i32, i32, i32 } { i32 %d, i32 %d, i32 %d }", x.lo, x.hi, x.stride))
		}
		return fmt.Sprintf("%s = private constant [%d x { i32, i32, i32 }] [ %s ]\n", global, len(rs), strings.Join(entries, ", ")), len(rs)
	}
	m := unicodeMaps[name]
	rs = runeRanges(func(r rune) (rune, bool) { d := m(r) - r; return d, d != 0 })
	for _, x := range rs {
		entries = append(entries, fmt.Sprintf("{ i32, i32, i32, i32 } { i32 %d, i32 %d, i32 %d, i32 %d }", x.lo, x.hi, x.stride, x.delta))
	}
	return fmt.Sprintf("%s = private constant [%d x { i32, i32, i32, i32 }] [ %s ]\n", global, len(rs), strings.Join(entries, ", ")), len(rs)
}

// unicodeNative is the body of unicode.<name>: a table lookup.
func unicodeNative(name string) func(g *gen) string {
	return func(g *gen) string {
		table, n := g.unicodeTable(name)
		if _, ok := unicodePreds[name]; ok {
			return fmt.Sprintf("\n  %%r = call i1 @honk_in_table(i32 %%p0, ptr %s, i64 %d)\n  ret i1 %%r", table, n)
		}
		return fmt.Sprintf("\n  %%r = call i32 @honk_case_map(i32 %%p0, ptr %s, i64 %d)\n  ret i32 %%r", table, n)
	}
}

const unicodeRuntimeIR = `
; ---------- unicode tables (see codegen_unicode.go) ----------

; honk_find_range returns the index of the last range whose lo <= r in a
; table of n entries of es bytes (lo first), or -1.
define private i64 @honk_find_range(i32 %r, ptr %t, i64 %n, i64 %es) {
entry:
  br label %loop
loop:
  %lo = phi i64 [ 0, %entry ], [ %lo1, %next ]
  %hi = phi i64 [ %n, %entry ], [ %hi1, %next ]
  %more = icmp slt i64 %lo, %hi
  br i1 %more, label %probe, label %done
probe:
  %sum = add i64 %lo, %hi
  %mid = lshr i64 %sum, 1
  %off = mul i64 %mid, %es
  %ep = getelementptr i8, ptr %t, i64 %off
  %elo = load i32, ptr %ep
  %le = icmp sle i32 %elo, %r
  %mid1 = add i64 %mid, 1
  %lo1 = select i1 %le, i64 %mid1, i64 %lo
  %hi1 = select i1 %le, i64 %hi, i64 %mid
  br label %next
next:
  br label %loop
done:
  %idx = sub i64 %lo, 1
  ret i64 %idx
}

; honk_range_has reports whether rune r is in the range at e.
define private i1 @honk_range_has(i32 %r, ptr %e) {
  %lo = load i32, ptr %e
  %hp = getelementptr i32, ptr %e, i64 1
  %hi = load i32, ptr %hp
  %sp = getelementptr i32, ptr %e, i64 2
  %stride = load i32, ptr %sp
  %in = icmp sle i32 %r, %hi
  %d = sub i32 %r, %lo
  %m = srem i32 %d, %stride
  %on = icmp eq i32 %m, 0
  %ok = and i1 %in, %on
  ret i1 %ok
}

define private i1 @honk_in_table(i32 %r, ptr %t, i64 %n) {
entry:
  %i = call i64 @honk_find_range(i32 %r, ptr %t, i64 %n, i64 12)
  %none = icmp slt i64 %i, 0
  br i1 %none, label %no, label %check
check:
  %off = mul i64 %i, 12
  %e = getelementptr i8, ptr %t, i64 %off
  %ok = call i1 @honk_range_has(i32 %r, ptr %e)
  ret i1 %ok
no:
  ret i1 false
}

define private i32 @honk_case_map(i32 %r, ptr %t, i64 %n) {
entry:
  %i = call i64 @honk_find_range(i32 %r, ptr %t, i64 %n, i64 16)
  %none = icmp slt i64 %i, 0
  br i1 %none, label %same, label %check
check:
  %off = mul i64 %i, 16
  %e = getelementptr i8, ptr %t, i64 %off
  %ok = call i1 @honk_range_has(i32 %r, ptr %e)
  br i1 %ok, label %mapped, label %same
mapped:
  %dp = getelementptr i32, ptr %e, i64 3
  %d = load i32, ptr %dp
  %v = add i32 %r, %d
  ret i32 %v
same:
  ret i32 %r
}
`
