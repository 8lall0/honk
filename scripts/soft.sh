#!/bin/sh
# soft.sh [millions]: std/internal/riscv/soft.c against this machine's
# processor: every function on random operands (default 10 million rounds; a
# third of them special: 0, infinities, not a number, subnormals, neighbours
# of powers of two), seconds of work. Not a number equals any other.
set -eu
cd "$(dirname "$0")/.."
W=$(mktemp -d "${TMPDIR:-/var/tmp}/soft.XXXXXX")
trap 'rm -rf "$W"' EXIT
# the functions renamed: the host's compiler has its own of these names
sed 's/__\([a-z]*[sd][fi]*[23]*\)(/my_\1(/g; s/\bmy_\([a-z0-9]*\)/my_\1/g; s/(__\([a-z0-9]*\), __/(my_\1, my_/g; s/\b\(trunc\|floor\|ceil\|round\|sqrt\|fminimumf*\|fmaximumf*\)\([(,)]\)/my_\1\2/g' std/internal/riscv/soft.c > "$W/soft.c"
cat > "$W/check.c" <<'C'
#include "soft.c"
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
static u64 state = 88172645463325252ull;
static u64 rnd(void) { state ^= state << 13; state ^= state >> 7; state ^= state << 17; return state * 2685821657736338717ull; }
static double D(u64 b) { double d; memcpy(&d, &b, 8); return d; }
static u64 B(double d) { u64 b; memcpy(&b, &d, 8); return b; }
static float F(u32 b) { float d; memcpy(&d, &b, 4); return d; }
static u32 G(float d) { u32 b; memcpy(&b, &d, 4); return b; }
static u64 pick(void) {
    u64 r = rnd(), s = rnd() & SIGN;
    switch (r % 12) {
    case 0: return s;
    case 1: return s | INF;
    case 2: return s | INF | (rnd() >> 12);
    case 3: return s | rnd() >> (12 + r / 16 % 52);              // subnormal
    case 4: return s | (((r >> 20 & 0x7ff) << 52) + (r >> 8 & 3) - 1); // near a power of two
    case 5: return s | (1023 - 60 + r / 16 % 120) << 52 | rnd() >> 12;
    case 6: return s | (1023 - 160 + r / 16 % 300) << 52 | (rnd() >> 12 & ~0xfffffffull); // near f32's ends, ties
    default: return rnd();
    }
}
static u32 pick32(void) {
    u32 r = (u32)rnd(), s = (u32)rnd() & 1u << 31;
    switch (r % 10) {
    case 0: return s;
    case 1: return s | 0xffu << 23;
    case 2: return s | 0xffu << 23 | (u32)rnd() >> 9;
    case 3: return s | (u32)rnd() >> (9 + r / 16 % 23);
    case 4: return s | (((r >> 8 & 0xff) << 23) + (r >> 4 & 3) - 1);
    default: return (u32)rnd();
    }
}
static u64 pickint(void) { u64 r = rnd(); return r % 8 ? rnd() >> (r / 8 % 64) : -(rnd() >> (r / 8 % 64)); }
static void bad(const char *f, u64 a, u64 b, u64 got, u64 want) { printf("%s(%llx, %llx) = %llx, want %llx\n", f, a, b, got, want); exit(1); }
#define SAME(f, a, b, got, want) do { u64 g = (u64)(got), w = (u64)(want); if (g != w) bad(f, a, b, g, w); } while (0)
#define SAMED(f, a, b, got, want) do { u64 g = (got); double w = (want); if (g != B(w) && !(w != w && (g & ~SIGN) > INF)) bad(f, a, b, g, B(w)); } while (0)
#define SAMEF(f, a, b, got, want) do { u32 g = (got); float w = (want); if (g != G(w) && !(w != w && (g << 1) > 0xffu << 24)) bad(f, a, b, g, G(w)); } while (0)
#define TRUTH(f, a, b, got, want) SAME(f, a, b, !!(got), !!(want))
int main(int argc, char **argv) {
    u64 rounds = (argc > 1 ? strtoull(argv[1], 0, 10) : 10) * 1000000;
    if (argc > 2) state += strtoull(argv[2], 0, 10) * 0x9E3779B97F4A7C15ull;
    for (u64 i = 0; i < rounds; i++) {
        u64 a = pick(), b = pick();
        if (i % 5 == 0) b = a ^ (rnd() & SIGN) ^ (rnd() & 7); // close, or opposite
        volatile double x = D(a), y = D(b);
        SAMED("add", a, b, my_adddf3(a, b), x + y);
        SAMED("sub", a, b, my_subdf3(a, b), x - y);
        SAMED("mul", a, b, my_muldf3(a, b), x * y);
        SAMED("div", a, b, my_divdf3(a, b), x / y);
        TRUTH("eq", a, b, my_eqdf2(a, b) == 0, x == y);
        TRUTH("ne", a, b, my_nedf2(a, b) != 0, x != y);
        TRUTH("lt", a, b, my_ltdf2(a, b) < 0, x < y);
        TRUTH("le", a, b, my_ledf2(a, b) <= 0, x <= y);
        TRUTH("gt", a, b, my_gtdf2(a, b) > 0, x > y);
        TRUTH("ge", a, b, my_gedf2(a, b) >= 0, x >= y);
        TRUTH("unord", a, b, my_unorddf2(a, b), x != x || y != y);
        SAMEF("trunc", a, 0, my_truncdfsf2(a), (float)x);
        SAMED("floor", a, 0, my_floor(a), floor(x));
        SAMED("ceil", a, 0, my_ceil(a), ceil(x));
        SAMED("round", a, 0, my_round(a), round(x));
        SAMED("sqrt", a, 0, my_sqrt(a), sqrt(x));
        SAMED("min", a, b, my_fminimum(a, b), x != x || y != y ? NAN : x < y || (x == y && signbit(x)) ? x : y);
        SAMED("max", a, b, my_fmaximum(a, b), x != x || y != y ? NAN : x > y || (x == y && !signbit(x)) ? x : y);
        SAMED("whole", a, 0, my_trunc(a), trunc(x));
        SAME("neg", a, 0, my_negdf2(a), a ^ SIGN);
        // conversions C defines (the rest saturate)
        if (x > -9223372036854775809.0 && x < 9223372036854775808.0) SAME("fixdi", a, 0, my_fixdfdi(a), (i64)x);
        if (x > -1.0 && x < 18446744073709551616.0) SAME("fixunsdi", a, 0, my_fixunsdfdi(a), x < 0 ? 0 : (u64)x);
        if (x > -2147483649.0 && x < 2147483648.0) SAME("fixsi", a, 0, my_fixdfsi(a), (int)x);
        if (x > -1.0 && x < 4294967296.0) SAME("fixunssi", a, 0, my_fixunsdfsi(a), x < 0 ? 0 : (u32)x);
        u32 c = pick32(), d = pick32();
        volatile float p = F(c), q = F(d);
        SAMEF("addf", c, d, my_addsf3(c, d), p + q);
        SAMEF("subf", c, d, my_subsf3(c, d), p - q);
        SAMEF("mulf", c, d, my_mulsf3(c, d), p * q);
        SAMEF("divf", c, d, my_divsf3(c, d), p / q);
        SAMEF("minf", c, d, my_fminimumf(c, d), p != p || q != q ? NAN : p < q || (p == q && signbit(p)) ? p : q);
        SAMEF("maxf", c, d, my_fmaximumf(c, d), p != p || q != q ? NAN : p > q || (p == q && !signbit(p)) ? p : q);
        SAMED("extend", c, 0, my_extendsfdf2(c), (double)p);
        TRUTH("eqf", c, d, my_eqsf2(c, d) == 0, p == q);
        TRUTH("ltf", c, d, my_ltsf2(c, d) < 0, p < q);
        TRUTH("lef", c, d, my_lesf2(c, d) <= 0, p <= q);
        TRUTH("gtf", c, d, my_gtsf2(c, d) > 0, p > q);
        TRUTH("gef", c, d, my_gesf2(c, d) >= 0, p >= q);
        u64 n = pickint(), v = pickint();
        SAMED("floatun", n, 0, my_floatundidf(n), (double)n);
        SAMEF("floatunf", n, 0, my_floatundisf(n), (float)n);
        SAMED("float", n, 0, my_floatdidf((i64)n), (double)(i64)n);
        SAMEF("floatf", n, 0, my_floatdisf((i64)n), (float)(i64)n);
        SAMED("floatsi", n, 0, my_floatsidf((int)n), (double)(int)n);
        SAMEF("floatunsisf", n, 0, my_floatunsisf((u32)n), (float)(u32)n);
        if (v) {
            SAME("udiv", n, v, my_udivdi3(n, v), n / v);
            SAME("umod", n, v, my_umoddi3(n, v), n % v);
            if (!(n == SIGN && v == ~0ull)) {
                SAME("div64", n, v, my_divdi3((i64)n, (i64)v), (i64)n / (i64)v);
                SAME("mod64", n, v, my_moddi3((i64)n, (i64)v), (i64)n % (i64)v);
            }
        }
        int s = v & 63;
        SAME("shl", n, s, my_ashldi3(n, s), n << s);
        SAME("shr", n, s, my_lshrdi3(n, s), n >> s);
        SAME("sar", n, s, my_ashrdi3((i64)n, s), (i64)n >> s);
    }
    printf("soft: %llu rounds, all as the processor's\n", rounds);
}
C
${CC:-clang} -O2 -Wall -Wno-unused-function "$W/check.c" -lm -o "$W/check"
i=0
for _ in $(seq "$(nproc)"); do "$W/check" "${1:-10}" $i & i=$((i + 1)); pids="${pids:-} $!"; done
rc=0
for p in $pids; do wait "$p" || rc=1; done
exit $rc
