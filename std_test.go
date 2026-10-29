package main

import (
	"bytes"
	"errors"
	"flag"
	"fmt"
	"io"
	"math"
	"math/big"
	"os"
	"path"
	"path/filepath"
	"strconv"
	"strings"
	"testing"
	"time"
)

// TestStdPorts checks standard-library functions written in Honk against
// the Go functions they port, on inputs chosen for their edge cases.
func TestStdPorts(t *testing.T) {
	ints := []string{"", "0", "-0", "+5", "-", "+", "12a", "007", "9223372036854775807", "9223372036854775808",
		"-9223372036854775808", "-9223372036854775809", "99999999999999999999", "0x1F", "1_000", " 1", "Ã™Â¡"}
	parse := []string{"0x1f", "0X1F", "0b101", "0B2", "0o17", "017", "0_17", "1__0", "_1", "1_", "0x_1f", "z", "Z",
		"-0x8000000000000000", "0x7fffffffffffffff", "18446744073709551616", "-1", "0x", "0", "+0b1"}
	bases := []int{0, 2, 8, 10, 16, 36, 1, 37}
	quotes := []string{"", "abc", `a"b`, `a\b`, "it's", "tab\there", "nl\n", "\a\b\f\v\r\x00\x01\x1f\x7f",
		"ÃƒÂ©Ã¢â€šÂ¬Ã°Å¸Ëœâ‚¬", "\u00a0nbsp", "\u0085", "\u200b", "\ufeff", "\ue000", "\U0010ffff", "\U0001f600", "\u2028", "\u00ad"}
	unquotes := []string{`""`, `"abc"`, `"a\"b"`, `"a\\b"`, `"\n\t\r\a\b\f\v"`, `"\x41\101\u00e9\U0001F600"`,
		`'a'`, `'ÃƒÂ©'`, `'\n'`, `'\''`, `'"'`, `"'"`, `'ab'`, `''`, "`raw\\n`", "`a\rb`", "`a`b`", `"abc`, `abc"`,
		`"a"b"`, `"\q"`, `"\x4"`, `"\400"`, `"\ud800"`, `'\"'`, `"\'"`, `"new` + "\n" + `line"`, `x`, `"`, `"ÃƒÂ©"`}
	paths := []string{"", ".", "..", "/", "//", "a/b/c", "a/./b/../c/", "/../a", "../../a/b", "a/../..", "/a/b/",
		"a//b", "./", "a/b.txt", "a/b.tar.gz", ".hidden", "a.b/c", "/a/b/../../..", "abc/..", "a/b/c/../../d"}
	cases := []string{"hÃƒÂ©llo wÃƒÂ¶rld", "Ã‡â€¦ Ã‡â€  Ã‡â€ž", "ÃƒÅ¸ Ã¡ÂºÅ¾", "Ã„Â° Ã„Â±", "ÃŽÂ£ÃŽâ€˜ÃŽÂ£ ÃÆ’ÃŽÂ±Ãâ€š", "Ã¢â€œÂÃ¢â€œâ€˜", "123 abc ABC"}

	var src, want strings.Builder
	src.WriteString("module main\n\nimport \"fmt\"\nimport \"errors\"\nimport \"path\"\nimport \"strconv\"\nimport \"strings\"\nimport \"time\"\n\n")
	src.WriteString("func kind(err error) string {\n    if errors.Is(err, strconv.ErrSyntax) {\n        return \"syntax\"\n    }\n" +
		"    if errors.Is(err, strconv.ErrRange) {\n        return \"range\"\n    }\n    return \"-\"\n}\n\nfunc main() {\n")
	kind := func(err error) string {
		switch {
		case errors.Is(err, strconv.ErrSyntax):
			return "syntax"
		case errors.Is(err, strconv.ErrRange):
			return "range"
		}
		return "-"
	}
	errText := func(err error) string {
		if err == nil {
			return "<nil>"
		}
		return err.Error()
	}
	line := func(code, expect string) {
		src.WriteString("    " + code + "\n")
		want.WriteString(expect + "\n")
	}
	for i, s := range ints {
		n, err := strconv.Atoi(s)
		line(fmt.Sprintf("let a%d, ae%d = strconv.Atoi(%s)\n    fmt.Println(\"Atoi\", a%d, ae%d, kind(ae%d))", i, i, honkLit(s), i, i, i),
			fmt.Sprintf("Atoi %d %s %s", n, errText(err), kind(err)))
	}
	k := 0
	for _, s := range append(parse, ints...) {
		for _, b := range bases {
			n, err := strconv.ParseInt(s, b, 64)
			line(fmt.Sprintf("let p%d, pe%d = strconv.ParseInt(%s, %d)\n    fmt.Println(\"ParseInt\", p%d, pe%d, kind(pe%d))", k, k, honkLit(s), b, k, k, k),
				fmt.Sprintf("ParseInt %d %s %s", n, errText(err), kind(err)))
			k++
		}
	}
	for _, s := range quotes {
		line(fmt.Sprintf("fmt.Println(strconv.Quote(%s))", honkLit(s)), strconv.Quote(s))
	}
	for i, s := range unquotes {
		u, err := strconv.Unquote(s)
		if err == nil && !isValidUTF8(u) {
			continue // Honk strings are always valid UTF-8 (documented deviation)
		}
		line(fmt.Sprintf("let u%d, ue%d = strconv.Unquote(%s)\n    fmt.Println(\"Unquote\", strconv.Quote(u%d), ue%d)", i, i, honkLit(s), i, i),
			fmt.Sprintf("Unquote %s %s", strconv.Quote(u), errText(err)))
	}
	for _, p := range paths {
		l := honkLit(p)
		line(fmt.Sprintf("fmt.Println(\"path\", strconv.Quote(path.Clean(%s)), strconv.Quote(path.Base(%s)), strconv.Quote(path.Dir(%s)), strconv.Quote(path.Ext(%s)), path.IsAbs(%s))", l, l, l, l, l),
			fmt.Sprintf("path %q %q %q %q %t", path.Clean(p), path.Base(p), path.Dir(p), path.Ext(p), path.IsAbs(p)))
	}
	for _, s := range cases {
		line(fmt.Sprintf("fmt.Println(strings.ToUpper(%s), strings.ToLower(%s))", honkLit(s), honkLit(s)),
			strings.ToUpper(s)+" "+strings.ToLower(s))
	}
	folds := [][2]string{{"Go", "GO"}, {"go", "gO"}, {"Kelvin", "Ã¢â€žÂªelvin"}, {"ÃÆ’ÃŽÂ±Ãâ€š", "ÃŽÂ£ÃŽâ€˜ÃŽÂ£"}, {"ÃƒÅ¸", "Ã¡ÂºÅ¾"},
		{"abc", "abd"}, {"abc", "ab"}, {"", ""}, {"a", ""}, {"Ã‡â€¦", "Ã‡â€ "}, {"Ã„Â°", "i"}, {"@", "`"}, {"[", "{"}}
	for _, f := range folds {
		line(fmt.Sprintf("fmt.Println(strings.EqualFold(%s, %s))", honkLit(f[0]), honkLit(f[1])), fmt.Sprint(strings.EqualFold(f[0], f[1])))
	}
	for _, d := range []int64{0, 1, 999, 1000, 1500, 999999, 1000000, 1500000, 999999999, 1000000000, 1500000000,
		60e9, 61e9, 3599e9, 3600e9, 3661e9 + 5e8, 100 * 3600e9, -1, -1500000, -3661e9, math.MaxInt64, math.MinInt64} {
		line(fmt.Sprintf("fmt.Println(time.DurationString(%d))", d), time.Duration(d).String())
	}
	for _, s := range []string{"0", "", "1s", "-1.5h", "+5m", "1h2m3.5s", "1.5Ã‚Âµs", "1.5ÃŽÂ¼s", "3us", ".5s", "5.s", ".s", "1", "1x",
		"s", "9223372036854775807ns", "9223372036854775808ns", "-9223372036854775808ns", "2562047h", "2562048h", "0.000000001s",
		"1.0000000001s", "1.99999999999999999999s", "1e3s", "1.5h30m", "-0", "+", "1m-", "x", "1ÃƒÅ¸", "1\"s", "100000000000000000000ns"} {
		d, err := time.ParseDuration(s)
		line(fmt.Sprintf("{\n        let d, e = time.ParseDuration(%s)\n        fmt.Println(d, e)\n    }", honkLit(s)),
			fmt.Sprintf("%d %s", int64(d), errText(err)))
	}
	src.WriteString("}\n")

	dir := t.TempDir()
	os.WriteFile(filepath.Join(dir, "honk.mod"), []byte("module test\n"), 0o644)
	os.WriteFile(filepath.Join(dir, "main.hk"), []byte(src.String()), 0o644)
	var out, eout bytes.Buffer
	if code := runDir("run", dir, RunOptions{}, &out, &eout); code != 0 {
		t.Fatalf("exit %d\n%s", code, eout.String())
	}
	got, exp := strings.Split(out.String(), "\n"), strings.Split(want.String(), "\n")
	for i := range exp {
		if i >= len(got) || got[i] != exp[i] {
			g := "<missing>"
			if i < len(got) {
				g = got[i]
			}
			t.Errorf("line %d:\n got  %s\n want %s", i+1, g, exp[i])
		}
	}
}

// TestFlagPort parses the same arguments with Go's flag and Honk's, and
// compares the values, errors, remaining arguments and PrintDefaults.
func TestFlagPort(t *testing.T) {
	cases := [][]string{
		{},
		{"-v", "--n=0x10", "-o", "x.exe", "-timeout=1m30s", "dir", "-x"},
		{"-n", "abc"}, {"-n=99999999999999999999"}, {"-q"}, {"-h"}, {"-help"}, {"-o"}, {"---o=x"}, {"-=x"},
		{"-v=maybe"}, {"--", "-v"}, {"-", "-v"}, {"-v=false", "-scale", "2", "-timeout", "bad"}, {"-scale=1e400"},
		{"-v", "-v=0", "a", "b"}, {"-timeout=-1.5h", "-n=-0b101"}, {"-scale", "0x1p-2", "--o", "--"}, {"-n", "1_000"},
	}
	var src, want strings.Builder
	src.WriteString(`module main

import "flag"
import "fmt"
import "os"
import "strconv"
import "strings"
import "time"

func newSet() flag.FlagSet {
    let mut fs = flag.NewFlagSet("tool")
    fs.String("o", "a.out", "the ` + "`file`" + ` to write")
    fs.Bool("v", false, "verbose")
    fs.Bool("strict", true, "be strict")
    fs.Int("n", 3, "how many")
    fs.Float("scale", 1.5, "scale factor")
    fs.Float("zero", 0.0, "a float")
    fs.Duration("timeout", 10 * time.Second, "give up after this long\nsecond line")
    fs.String("empty", "", "no default")
    return fs
}

func parse(args []string) {
    let mut fs = newSet()
    let err = fs.Parse(args)
    if err != nil {
        fmt.Println("error:", err)
        return
    }
    fmt.Println(fs.GetString("o"), fs.GetBool("v"), fs.GetBool("strict"), fs.GetInt("n"),
        strconv.FormatFloat(fs.GetFloat("scale"), 'g', -1), fs.GetDuration("timeout"), fs.NFlag(), strings.Join(fs.Args(), "|"))
}

func main() {
    let mut out = os.Stdout()
    newSet().PrintDefaults(mut out)
`)
	newSet := func() *flag.FlagSet {
		fs := flag.NewFlagSet("tool", flag.ContinueOnError)
		fs.SetOutput(io.Discard)
		fs.String("o", "a.out", "the `file` to write")
		fs.Bool("v", false, "verbose")
		fs.Bool("strict", true, "be strict")
		fs.Int("n", 3, "how many")
		fs.Float64("scale", 1.5, "scale factor")
		fs.Float64("zero", 0, "a float")
		fs.Duration("timeout", 10*time.Second, "give up after this long\nsecond line")
		fs.String("empty", "", "no default")
		return fs
	}
	defaults := newSet()
	var buf bytes.Buffer
	defaults.SetOutput(&buf)
	defaults.PrintDefaults()
	want.WriteString(buf.String())
	for _, args := range cases {
		var lits []string
		for _, a := range args {
			lits = append(lits, honkLit(a))
		}
		src.WriteString("    {\n        let mut args []string\n")
		for _, l := range lits {
			src.WriteString("        append(mut args, " + l + ")\n")
		}
		src.WriteString("        parse(args)\n    }\n")
		fs := newSet()
		if err := fs.Parse(args); err != nil {
			want.WriteString("error: " + err.Error() + "\n")
			continue
		}
		get := func(name string) any { return fs.Lookup(name).Value.(flag.Getter).Get() }
		fmt.Fprintln(&want, get("o"), get("v"), get("strict"), get("n"), strconv.FormatFloat(get("scale").(float64), 'g', -1, 64),
			int64(get("timeout").(time.Duration)), fs.NFlag(), strings.Join(fs.Args(), "|"))
	}
	src.WriteString("}\n")
	dir := t.TempDir()
	os.WriteFile(filepath.Join(dir, "honk.mod"), []byte("module test\n"), 0o644)
	os.WriteFile(filepath.Join(dir, "main.hk"), []byte(src.String()), 0o644)
	var out, eout bytes.Buffer
	if code := runDir("run", dir, RunOptions{}, &out, &eout); code != 0 {
		t.Fatalf("exit %d\n%s", code, eout.String())
	}
	if out.String() != want.String() {
		got, exp := strings.Split(out.String(), "\n"), strings.Split(want.String(), "\n")
		for i := range exp {
			if i >= len(got) || got[i] != exp[i] {
				g := "<missing>"
				if i < len(got) {
					g = got[i]
				}
				t.Errorf("line %d:\n got  %q\n want %q", i+1, g, exp[i])
			}
		}
	}
}

// TestBigPort runs every big.Int operation on pairs of edge values and
// compares with Go's math/big.
func TestBigPort(t *testing.T) {
	vals := []string{"0", "1", "-1", "2", "-3", "255", "4294967295", "4294967296", "-4294967296", "9223372036854775807",
		"-9223372036854775808", "9223372036854775808", "18446744073709551615", "18446744073709551616", "-18446744073709551617",
		"1000000000000000000000000000000", "-1000000000000000000000000000007", "1267650600228229401496703205375",
		"-340282366920938463463374607431768211456", "123456789123456789123456789123456789123456789"}
	shifts := []int{0, 1, 31, 32, 33, 63, 64, 65, 100}
	parses := [][2]string{{"0x1F", "0"}, {"-0b101", "0"}, {"0o17", "0"}, {"017", "0"}, {"0_17", "0"}, {"1_000", "0"},
		{"1__0", "0"}, {"_1", "0"}, {"1_", "0"}, {"0x_1f", "0"}, {"0x", "0"}, {"08", "0"}, {"0", "0"}, {"-0", "0"}, {"+7", "0"},
		{"", "0"}, {"-", "0"}, {"zz", "36"}, {"ZZ", "36"}, {"777", "8"}, {"778", "8"}, {"ff", "16"}, {"0xff", "16"},
		{"1_0", "10"}, {"12", "1"}, {"12", "37"}, {"99999999999999999999999999999999999999", "10"}, {"0B11", "0"}, {"0z", "0"}}

	var src, want strings.Builder
	src.WriteString("module main\n\nimport \"big\"\nimport \"fmt\"\n\nfunc main() {\n    let mut vals []big.Int\n")
	for _, v := range vals {
		src.WriteString("    {\n        let x, _ = big.Parse(\"" + v + "\", 10)\n        append(mut vals, own x)\n    }\n")
	}
	src.WriteString(`    for let mut i = 0; i < len(vals); i = i + 1 {
        let x = clone(vals[i])
        fmt.Println(x.String(), x.Neg().String(), x.Not().String(), x.Abs().String(), x.Sign(), x.BitLen(),
            x.Int64(), x.IsInt64(), x.Uint64(), x.IsUint64(), x.Text(2), x.Text(8), x.Text(16), x.Text(36))
`)
	for _, s := range shifts {
		src.WriteString(fmt.Sprintf("        fmt.Println(x.Lsh(%d).String(), x.Rsh(%d).String())\n", s, s))
	}
	src.WriteString(`        for let mut j = 0; j < len(vals); j = j + 1 {
            let y = clone(vals[j])
            fmt.Println(x.Add(y).String(), x.Sub(y).String(), x.Mul(y).String(), x.And(y).String(), x.Or(y).String(),
                x.Xor(y).String(), x.AndNot(y).String(), x.Cmp(y), x.CmpAbs(y))
            if y.Sign() != 0 {
                fmt.Println(x.Quo(y).String(), x.Rem(y).String(), x.Div(y).String(), x.Mod(y).String())
            }
        }
    }
`)
	for _, p := range parses {
		src.WriteString(fmt.Sprintf("    {\n        let p, ok = big.Parse(%s, %s)\n        fmt.Println(p.String(), ok)\n    }\n", honkLit(p[0]), p[1]))
	}
	src.WriteString("}\n")

	var xs []*big.Int
	for _, v := range vals {
		x, _ := new(big.Int).SetString(v, 10)
		xs = append(xs, x)
	}
	n := func() *big.Int { return new(big.Int) }
	for _, x := range xs {
		fmt.Fprintln(&want, x.String(), n().Neg(x).String(), n().Not(x).String(), n().Abs(x).String(), x.Sign(), x.BitLen(),
			x.Int64(), x.IsInt64(), x.Uint64(), x.IsUint64(), x.Text(2), x.Text(8), x.Text(16), x.Text(36))
		for _, s := range shifts {
			fmt.Fprintln(&want, n().Lsh(x, uint(s)).String(), n().Rsh(x, uint(s)).String())
		}
		for _, y := range xs {
			fmt.Fprintln(&want, n().Add(x, y).String(), n().Sub(x, y).String(), n().Mul(x, y).String(), n().And(x, y).String(),
				n().Or(x, y).String(), n().Xor(x, y).String(), n().AndNot(x, y).String(), x.Cmp(y), x.CmpAbs(y))
			if y.Sign() != 0 {
				fmt.Fprintln(&want, n().Quo(x, y).String(), n().Rem(x, y).String(), n().Div(x, y).String(), n().Mod(x, y).String())
			}
		}
	}
	for _, p := range parses {
		base, _ := strconv.Atoi(p[1])
		v, ok := n(), false // Honk's Parse refuses the bases Go panics on
		if base == 0 || base >= 2 && base <= 36 {
			if v, ok = n().SetString(p[0], base); !ok {
				v = n()
			}
		}
		fmt.Fprintln(&want, v.String(), ok)
	}

	dir := t.TempDir()
	os.WriteFile(filepath.Join(dir, "honk.mod"), []byte("module test\n"), 0o644)
	os.WriteFile(filepath.Join(dir, "main.hk"), []byte(src.String()), 0o644)
	var out, eout bytes.Buffer
	if code := runDir("run", dir, RunOptions{}, &out, &eout); code != 0 {
		t.Fatalf("exit %d\n%s", code, eout.String())
	}
	got, exp := strings.Split(out.String(), "\n"), strings.Split(want.String(), "\n")
	bad := 0
	for i := range exp {
		if i >= len(got) || got[i] != exp[i] {
			g := "<missing>"
			if i < len(got) {
				g = got[i]
			}
			t.Errorf("line %d:\n got  %s\n want %s", i+1, g, exp[i])
			if bad++; bad > 10 {
				t.FailNow()
			}
		}
	}
}

// honkLit writes s as a Honk string literal.
func honkLit(s string) string {
	var sb strings.Builder
	sb.WriteByte('"')
	for _, r := range s {
		switch {
		case r == '"' || r == '\\':
			sb.WriteByte('\\')
			sb.WriteRune(r)
		case r >= 0x20 && r < 0x7f:
			sb.WriteRune(r)
		default:
			fmt.Fprintf(&sb, "\\u{%x}", r)
		}
	}
	sb.WriteByte('"')
	return sb.String()
}

func isValidUTF8(s string) bool { return strings.ToValidUTF8(s, "\x00invalid") == s }
