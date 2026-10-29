package main

import (
	"fmt"
	"strings"
)

// Native functions of the standard library in compiled programs. A function
// declared without a body is compiled like any other, with a body made by
// nativeBodies (keyed like the interpreter's natives: "<module path>.<name>").
// A body is LLVM IR using the parameters %p0, %p1, ... passed as usual (a
// read parameter that owns memory is a ptr); it calls the runtime and libc.

var nativeBodies = map[string]func(g *gen) string{
	"std/errors.Is": ir(`
  %r = call i1 @honk_errors_is(ptr %p0, ptr %p1)
  ret i1 %r`),
}

func init() {
	// math: exact LLVM intrinsics where they match Go (sqrt, rounding, abs,
	// maximum/minimum propagate NaN and order -0 below +0, frem is fmod),
	// libm for the rest
	for name, f := range map[string]string{"Sqrt": "llvm.sqrt.f64", "Floor": "llvm.floor.f64", "Ceil": "llvm.ceil.f64",
		"Round": "llvm.round.f64", "Trunc": "llvm.trunc.f64", "Abs": "llvm.fabs.f64",
		"Exp": "exp", "Log": "log", "Log2": "log2", "Log10": "log10", "Sin": "sin", "Cos": "cos", "Tan": "tan",
		"Asin": "asin", "Acos": "acos", "Atan": "atan"} {
		f := f
		nativeBodies["std/math."+name] = func(g *gen) string {
			g.useIntrinsic(fmt.Sprintf("declare double @%s(double)", f))
			return fmt.Sprintf("\n  %%r = call double @%s(double %%p0)\n  ret double %%r", f)
		}
	}
	for name, f := range map[string]string{"Pow": "pow", "Atan2": "atan2", "Hypot": "hypot",
		"Max": "llvm.maximum.f64", "Min": "llvm.minimum.f64"} {
		f := f
		nativeBodies["std/math."+name] = func(g *gen) string {
			g.useIntrinsic(fmt.Sprintf("declare double @%s(double, double)", f))
			return fmt.Sprintf("\n  %%r = call double @%s(double %%p0, double %%p1)\n  ret double %%r", f)
		}
	}
	nativeBodies["std/math.Float64bits"] = ir(`
  %r = bitcast double %p0 to i64
  ret i64 %r`)
	nativeBodies["std/math.Float64frombits"] = ir(`
  %r = bitcast i64 %p0 to double
  ret double %r`)
	nativeBodies["std/strconv.strtod"] = ir(`
  %s = load %str, ptr %p0
  %c = call ptr @honk_cstr(%str %s)
  %r = call double @strtod(ptr %c, ptr null)
  call void @free(ptr %c)
  ret double %r`)
	nativeBodies["std/strconv.FormatFloat"] = func(g *gen) string {
		return fmt.Sprintf(`
  %%r = call %%str @honk_format_float(double %%p0, i32 %%p1, i64 %%p2, %%str %s)
  ret %%str %%r`, g.strConst("strconv.FormatFloat"))
	}
	nativeBodies["std/strings.Repeat"] = ir(`
  %s = load %str, ptr %p0
  %r = call %str @honk_repeat(%str %s, i64 %p1)
  ret %str %r`)
	nativeBodies["std/math.Mod"] = ir(`
  %r = frem double %p0, %p1
  ret double %r`)
	nativeBodies["std/math.Inf"] = ir(`
  %neg = icmp slt i64 %p0, 0
  %r = select i1 %neg, double 0xFFF0000000000000, double 0x7FF0000000000000
  ret double %r`)
	nativeBodies["std/math.NaN"] = ir(`
  ret double 0x7FF8000000000001`)
	nativeBodies["std/math.IsNaN"] = ir(`
  %r = fcmp uno double %p0, %p0
  ret i1 %r`)
	nativeBodies["std/math.IsInf"] = ir(`
  %pos = fcmp oeq double %p0, 0x7FF0000000000000
  %neg = fcmp oeq double %p0, 0xFFF0000000000000
  %either = or i1 %pos, %neg
  %wantpos = icmp sgt i64 %p1, 0
  %wantneg = icmp slt i64 %p1, 0
  %r1 = select i1 %wantneg, i1 %neg, i1 %either
  %r = select i1 %wantpos, i1 %pos, i1 %r1
  ret i1 %r`)
	// fmt: an any formats through its type's descriptor (textFn)
	nativeBodies["std/fmt.str_value"] = ir(`
  %v = load %iface, ptr %p0
  %data = extractvalue %iface %v, 0
  %desc = extractvalue %iface %v, 1
  %out = alloca %str
  store %str zeroinitializer, ptr %out
  %none = icmp eq ptr %desc, null
  br i1 %none, label %empty, label %held
empty:
  %nil = call %str @honk_static(ptr @.nil, i64 5)
  ret %str %nil
held:
  %fp = getelementptr { ptr, ptr, i64, ptr }, ptr %desc, i32 0, i32 3
  %f = load ptr, ptr %fp
  call void %f(ptr %out, ptr %data, i1 false)
  %r = load %str, ptr %out
  ret %str %r`)
	// Errorf keeps the sentinels of the errors among its arguments
	nativeBodies["std/fmt.error_from"] = func(g *gen) string {
		return fmt.Sprintf(`
  %%m = load %%str, ptr %%p0
  %%c = call %%str @honk_str_new_from(%%str %%m)
  %%e = call %%err @honk_error_new(%%str %%c)
  %%s = load %%slice, ptr %%p1
  %%buf = extractvalue %%slice %%s, 0
  %%n = extractvalue %%slice %%s, 1
  br label %%loop
loop:
  %%i = phi i64 [ 0, %%entry ], [ %%i1, %%next ]
  %%k = phi i64 [ 0, %%entry ], [ %%k1, %%next ]
  %%more = icmp slt i64 %%i, %%n
  br i1 %%more, label %%body, label %%done
body:
  %%ip = getelementptr %%iface, ptr %%buf, i64 %%i
  %%iv = load %%iface, ptr %%ip
  %%d = extractvalue %%iface %%iv, 1
  %%iserr = icmp eq ptr %%d, %s
  br i1 %%iserr, label %%iserror, label %%other
iserror:
  %%data = extractvalue %%iface %%iv, 0
  %%ev = load %%err, ptr %%data
  %%ek = extractvalue %%err %%ev, 1
  br label %%next
other:
  br label %%next
next:
  %%add = phi i64 [ %%ek, %%iserror ], [ 0, %%other ]
  %%k1 = or i64 %%k, %%add
  %%i1 = add i64 %%i, 1
  br label %%loop
done:
  %%r = insertvalue %%err %%e, i64 %%k, 1
  ret %%err %%r`, g.typeDesc(tError, Pos{}))
	}
	for name := range unicodePreds {
		nativeBodies["std/unicode."+name] = unicodeNative(name)
	}
	for name := range unicodeMaps {
		nativeBodies["std/unicode."+name] = unicodeNative(name)
	}
}

// ir is a native body that is fixed text.
func ir(body string) func(g *gen) string {
	return func(*gen) string { return body }
}

// nativeFunction returns the IR of native function fd, or "" (and an error)
// if the backend does not provide it yet.
func (g *gen) nativeFunction(fd *FuncDecl, sig *FuncT) string {
	key := nativeKey(g.modOf[fd].Path, funcName(fd))
	body, ok := nativeBodies[key]
	if !ok {
		g.errorf(fd.Pos, "native function %s (the standard library)", key)
		return ""
	}
	var params []string
	for i, p := range sig.Params {
		params = append(params, fmt.Sprintf("%s %%p%d", g.paramType(p, fd.Pos), i))
	}
	return fmt.Sprintf("define private %s %s(%s) {\nentry:%s\n}\n\n",
		g.resultTypeOf(sig.Results, fd.Pos), g.fnName(fd), strings.Join(params, ", "), body(g))
}
