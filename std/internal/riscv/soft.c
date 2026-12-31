// What a chip without a floating-point unit (RISC-V's rv32imac, the ESP32-S3,
// AVR, whose int is 16 bits; on ARM a part) computes by calls: f64 and f32 (IEEE 754, rounded to nearest, ties to even) and 64-bit
// division. The names are the compiler's; a value travels as its bits.
// scripts/soft.sh compares every function with the host's processor.
#ifdef __AVR__
typedef unsigned long u32;
typedef long i32;
#else
typedef unsigned u32;
typedef int i32;
#endif
typedef unsigned long long u64;
typedef long long i64;

#define SIGN (1ull << 63)
#define INF (0x7ffull << 52)
#define NAN64 (INF | 1ull << 51)
#define HIDDEN (1ull << 52)
#define SIGN32 ((u32)1 << 31)
#define INF32 ((u32)0xff << 23)

static int clz64(u64 x) {
    int n = 0;
    for (int s = 32; s; s >>= 1) {
        if (!(x >> (64 - s))) {
            n += s;
            x <<= s;
        }
    }
    return n;
}

// m shifted right by n, its last bit set if any bit lost was
static u64 sticky(u64 m, int n) {
    if (n > 63) return m != 0;
    return m >> n | ((m & ((1ull << n) - 1)) != 0);
}

// the f64 of m * 2^(e - 1023 - 55): m's first bit is bit 55 (or lower, with
// e 1), its last three are what rounding looks at
static u64 pack(u64 sign, int e, u64 m) {
    if (e <= 0) {
        m = sticky(m, 1 - e);
        e = 1;
    }
    if (e >= 0x7ff) return sign | INF;
    if (!(m >> 55)) e = 0;
    u64 r = sign | (u64)e << 52 | (m >> 3 & (HIDDEN - 1));
    u32 low = m & 7;
    return r + (low > 4 || (low == 4 && (r & 1)));
}

// the same as an f32
__attribute__((unused)) static u32 pack32(u64 sign, int e, u64 m) {
    u32 s = (u32)(sign >> 32);
    e -= 1023 - 127;
    if (e <= 0) {
        m = sticky(m, 1 - e);
        e = 1;
    }
    if (e >= 0xff) return s | INF32;
    u32 n = (u32)sticky(m, 29);
    if (!(n >> 26)) e = 0;
    u32 r = s | (u32)e << 23 | (n >> 3 & 0x7fffff);
    u32 low = n & 7;
    return r + (low > 4 || (low == 4 && (r & 1)));
}

// the exponent and the 53 bits of a finite a that is not 0
static int split(u64 a, u64 *m) {
    int e = a >> 52 & 0x7ff;
    *m = a & (HIDDEN - 1);
    if (e) {
        *m |= HIDDEN;
        return e;
    }
    int n = clz64(*m) - 11;
    *m <<= n;
    return 1 - n;
}

#ifdef __arm__ // arithmetic is libgcc's there: only what it lacks, trunc to fmaximum
#define __adddf3 __aeabi_dadd
#define __subdf3 __aeabi_dsub
u64 __adddf3(u64 a, u64 b);
u64 __subdf3(u64 a, u64 b);
#else
u64 __adddf3(u64 a, u64 b) {
    if ((a & ~SIGN) < (b & ~SIGN)) {
        u64 t = a;
        a = b;
        b = t;
    }
    u64 x = a & ~SIGN, y = b & ~SIGN, sign = a & SIGN;
    if (x > INF) return a | 1ull << 51;
    if (x == INF) return y == INF && a != b ? NAN64 : a;
    if (!y) return x ? a : a & b;
    int e = x >> 52, f = y >> 52;
    u64 m = x & (HIDDEN - 1), n = y & (HIDDEN - 1);
    if (e) m |= HIDDEN; else e = 1;
    if (f) n |= HIDDEN; else f = 1;
    m <<= 3;
    n = sticky(n << 3, e - f);
    if (sign == (b & SIGN)) {
        m += n;
        if (m >> 56) {
            m = sticky(m, 1);
            e++;
        }
    } else {
        m -= n;
        if (!m) return 0;
        int up = clz64(m) - 8;
        m <<= up;
        e -= up;
    }
    return pack(sign, e, m);
}
u64 __subdf3(u64 a, u64 b) { return __adddf3(a, b ^ SIGN); }
u64 __negdf2(u64 a) { return a ^ SIGN; }

u64 __muldf3(u64 a, u64 b) {
    u64 x = a & ~SIGN, y = b & ~SIGN, sign = (a ^ b) & SIGN, m, n;
    if (x > INF) return a | 1ull << 51;
    if (y > INF) return b | 1ull << 51;
    if (x == INF || y == INF) return x && y ? sign | INF : NAN64;
    if (!x || !y) return sign;
    int e = split(x, &m) + split(y, &n) - 1023;
    m <<= 11;
    n <<= 11;
    // the 128 bits of m * n
    u64 m0 = (u32)m, m1 = m >> 32, n0 = (u32)n, n1 = n >> 32;
    u64 p = m0 * n0, q = m1 * n0 + (p >> 32), r = m0 * n1 + (u32)q;
    u64 hi = m1 * n1 + (q >> 32) + (r >> 32), lo = r << 32 | (u32)p;
    if (hi >> 63) {
        e++;
    } else {
        hi = hi << 1 | lo >> 63;
        lo <<= 1;
    }
    return pack(sign, e, sticky(hi, 8) | (lo != 0));
}

u64 __divdf3(u64 a, u64 b) {
    u64 x = a & ~SIGN, y = b & ~SIGN, sign = (a ^ b) & SIGN, m, n;
    if (x > INF) return a | 1ull << 51;
    if (y > INF) return b | 1ull << 51;
    if (x == INF) return y == INF ? NAN64 : sign | INF;
    if (y == INF) return sign;
    if (!y) return x ? sign | INF : NAN64;
    if (!x) return sign;
    int e = split(x, &m);
    e -= split(y, &n) - 1023;
    if (m < n) {
        m <<= 1;
        e--;
    }
    u64 q = 0;
    for (int i = 0; i < 56; i++) {
        q <<= 1;
        if (m >= n) {
            m -= n;
            q |= 1;
        }
        m <<= 1;
    }
    return pack(sign, e, q | (m != 0));
}

#endif

// a towards 0
u64 trunc(u64 a) {
    int e = (int)(a >> 52 & 0x7ff) - 1023;
    if (e < 0) return a & SIGN;
    return e > 51 ? a : a & ~((HIDDEN - 1) >> e);
}

// (sqrt, floor, ceil and round answer one that is not a number as addition
// does: with a quiet one)
u64 floor(u64 a) {
    u64 t = trunc(a);
    if ((a & ~SIGN) > INF) return __adddf3(a, a);
    return t == a || !(a & SIGN) ? t : __adddf3(t, SIGN | 1023ull << 52);
}
u64 ceil(u64 a) { return floor(a ^ SIGN) ^ SIGN; }
u64 round(u64 a) { // a half away from 0
    if ((a & ~SIGN) > INF) return __adddf3(a, a);
    u64 t = trunc(a), rest = __subdf3(a, t) & ~SIGN;
    return rest < 1022ull << 52 ? t : __adddf3(t, (a & SIGN) | 1023ull << 52);
}

u64 sqrt(u64 a) {
    u64 m, x = a & ~SIGN;
    if (x > INF) return a | 1ull << 51;
    if (!x || a == INF) return a;
    if (a & SIGN) return NAN64;
    int e = split(a, &m) - 1023;
    if (e & 1) {
        m <<= 1;
        e--;
    }
    u64 root = 0, rest = 0;
    for (int i = 0; i < 55; i++) { // two bits of m, then zeros, a bit of root
        rest = rest << 2 | (m >> 52 & 3);
        m <<= 2;
        root <<= 1;
        if (rest >= (root << 1 | 1)) {
            rest -= root << 1 | 1;
            root |= 1;
        }
    }
    return pack(0, e / 2 + 1023, root << 1 | (rest != 0));
}

// -1, 0 or 1; other when a or b is not a number
static int order(u64 a, u64 b, int other) {
    if ((a & ~SIGN) > INF || (b & ~SIGN) > INF) return other;
    if (!((a | b) & ~SIGN) || a == b) return 0;
    if ((a ^ b) & SIGN) return a & SIGN ? -1 : 1;
    return (a < b) == !(a & SIGN) ? -1 : 1;
}
#ifndef __arm__
int __eqdf2(u64 a, u64 b) { return order(a, b, 1); }
int __nedf2(u64 a, u64 b) { return order(a, b, 1); }
int __ltdf2(u64 a, u64 b) { return order(a, b, 1); }
int __ledf2(u64 a, u64 b) { return order(a, b, 1); }
int __gtdf2(u64 a, u64 b) { return order(a, b, -1); }
int __gedf2(u64 a, u64 b) { return order(a, b, -1); }
int __unorddf2(u64 a, u64 b) { return (a & ~SIGN) > INF || (b & ~SIGN) > INF; }
#endif

// the smaller and the larger one; -0 is below 0, not a number wins
u64 fminimum(u64 a, u64 b) {
    if ((a & ~SIGN) > INF || (b & ~SIGN) > INF) return __adddf3(a, b);
    int o = order(a, b, 0);
    return o ? (o < 0 ? a : b) : a | b;
}
u64 fmaximum(u64 a, u64 b) { return fminimum(a ^ SIGN, b ^ SIGN) ^ SIGN; }

#ifndef __arm__
u64 __extendsfdf2(u32 a) {
    u64 sign = (u64)(a & SIGN32) << 32;
    u32 x = a << 1 >> 1;
    if (x >= INF32) return sign | INF | (u64)(x & 0x7fffff) << 29 | (u64)(x > INF32) << 51;
    if (!x) return sign;
    if (x >> 23) return sign | (((u64)x << 29) + ((1023ull - 127) << 52));
    int n = clz64(x) - 40; // (a subnormal f32 is a normal f64)
    return sign | ((u64)(1023 - 127 + 1 - n) << 52) | ((u64)x << (n + 29) & (HIDDEN - 1));
}
u32 __truncdfsf2(u64 a) {
    u64 x = a & ~SIGN, m;
    if (x > INF) return (u32)(a >> 32 & SIGN32) | 0x7fc00000 | (u32)(a >> 29 & 0x3fffff);
    if (x == INF) return (u32)(a >> 32 & SIGN32) | INF32;
    if (!x) return (u32)(a >> 32);
    int e = split(x, &m);
    return pack32(a & SIGN, e, m << 3);
}

// an f32 operation is the f64 one, rounded: 53 bits are enough for the
// second rounding to change nothing
#define WIDE(name, op) \
    u32 name(u32 a, u32 b) { return __truncdfsf2(op(__extendsfdf2(a), __extendsfdf2(b))); }
WIDE(__addsf3, __adddf3) WIDE(__subsf3, __subdf3) WIDE(__mulsf3, __muldf3) WIDE(__divsf3, __divdf3)
u32 __negsf2(u32 a) { return a ^ SIGN32; }
#define COMPARE(name, op) \
    int name(u32 a, u32 b) { return op(__extendsfdf2(a), __extendsfdf2(b)); }
COMPARE(__eqsf2, __eqdf2) COMPARE(__nesf2, __nedf2) COMPARE(__ltsf2, __ltdf2) COMPARE(__lesf2, __ledf2)
COMPARE(__gtsf2, __gtdf2) COMPARE(__gesf2, __gedf2) COMPARE(__unordsf2, __unorddf2)

WIDE(fminimumf, fminimum) WIDE(fmaximumf, fmaximum)

// integers: towards 0, the nearest one there is when it does not fit
static u64 whole(u64 a, u64 most) {
    u64 x = a & ~SIGN, m;
    if (x > INF || x < 1023ull << 52) return 0;
    int e = (int)(x >> 52) - 1023;
    if (e > 63) return most;
    m = (x & (HIDDEN - 1)) | HIDDEN;
    m = e > 52 ? m << (e - 52) : m >> (52 - e);
    return m > most ? most : m;
}
u64 __fixunsdfdi(u64 a) { return a & SIGN ? 0 : whole(a, ~0ull); }
u32 __fixunsdfsi(u64 a) { return a & SIGN ? 0 : (u32)whole(a, (u32)-1); }
i64 __fixdfdi(u64 a) { return a & SIGN ? (i64)-whole(a, SIGN) : (i64)whole(a, SIGN - 1); }
i32 __fixdfsi(u64 a) { return a & SIGN ? (i32)-(u32)whole(a, SIGN32) : (i32)whole(a, 0x7fffffff); }
u64 __fixunssfdi(u32 a) { return __fixunsdfdi(__extendsfdf2(a)); }
u32 __fixunssfsi(u32 a) { return __fixunsdfsi(__extendsfdf2(a)); }
i64 __fixsfdi(u32 a) { return __fixdfdi(__extendsfdf2(a)); }
i32 __fixsfsi(u32 a) { return __fixdfsi(__extendsfdf2(a)); }

#define FROM(type, x, sign, packed) \
    if (!(x)) return 0; \
    int n = clz64(x); \
    return packed(sign, 1023 + 63 - n, sticky((x) << n, 8));
u64 __floatundidf(u64 x) { FROM(u64, x, 0, pack) }
u32 __floatundisf(u64 x) { FROM(u32, x, 0, pack32) }
u64 __floatdidf(i64 v) { u64 x = v < 0 ? -(u64)v : (u64)v; FROM(u64, x, v & SIGN, pack) }
u32 __floatdisf(i64 v) { u64 x = v < 0 ? -(u64)v : (u64)v; FROM(u32, x, v & SIGN, pack32) }
u64 __floatunsidf(u32 x) { return __floatundidf(x); }
u32 __floatunsisf(u32 x) { return __floatundisf(x); }
u64 __floatsidf(i32 x) { return __floatdidf(x); }
u32 __floatsisf(i32 x) { return __floatdisf(x); }

#ifndef __AVR__ // (its rt.c has the rest)
// n / d, the rest in *rest (the processor divides 32 bits)
static u64 divide(u64 n, u64 d, u64 *rest) {
    if (!(n >> 32) && !(d >> 32)) {
        *rest = (u32)n % (u32)d;
        return (u32)n / (u32)d;
    }
    u64 q = 0, r = 0;
    if (d < 1u << 16) { // 16 bits at a time
        u32 v = (u32)d, left = 0;
        for (int s = 48; s >= 0; s -= 16) {
            u32 part = left << 16 | (u32)(n >> s & 0xffff);
            q = q << 16 | part / v;
            left = part % v;
        }
        *rest = left;
        return q;
    }
    for (int i = 0; i < 64; i++) {
        u64 top = r >> 63;
        r = r << 1 | n >> 63;
        n <<= 1;
        q <<= 1;
        if (top || r >= d) {
            r -= d;
            q |= 1;
        }
    }
    *rest = r;
    return q;
}
u64 __udivdi3(u64 n, u64 d) { u64 r; return divide(n, d, &r); }
u64 __umoddi3(u64 n, u64 d) { u64 r; divide(n, d, &r); return r; }
static u64 size(i64 v) { return v < 0 ? -(u64)v : (u64)v; }
i64 __divdi3(i64 n, i64 d) { u64 r, q = divide(size(n), size(d), &r); return (i64)((n ^ d) < 0 ? -q : q); }
i64 __moddi3(i64 n, i64 d) { u64 r; divide(size(n), size(d), &r); return (i64)(n < 0 ? -r : r); }

// shifts of 64 bits, by halves (n below 64)
u64 __ashldi3(u64 v, int n) {
    u32 lo = (u32)v, hi = (u32)(v >> 32);
    if (n >= 32) return (u64)(lo << (n - 32)) << 32;
    if (!n) return v;
    return (u64)(hi << n | lo >> (32 - n)) << 32 | lo << n;
}
u64 __lshrdi3(u64 v, int n) {
    u32 lo = (u32)v, hi = (u32)(v >> 32);
    if (n >= 32) return hi >> (n - 32);
    if (!n) return v;
    return (u64)(hi >> n) << 32 | (hi << (32 - n) | lo >> n);
}
i64 __ashrdi3(i64 v, int n) {
    u32 lo = (u32)v;
    int hi = (int)(v >> 32);
    if (n >= 32) return (i64)((u64)(u32)(hi >> 31) << 32 | (u32)(hi >> (n - 32)));
    if (!n) return v;
    return (i64)((u64)(u32)(hi >> n) << 32 | ((u32)hi << (32 - n) | lo >> n));
}
#endif
#endif
