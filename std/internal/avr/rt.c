// What the C compiler calls on an AVR chip without a C library: memory (int
// is 16 bits here, honk's IR passes 64-bit sizes where it calls by name) and
// 64-bit arithmetic.
typedef unsigned u16;
typedef unsigned long u32;
typedef unsigned long long u64;
typedef long long i64;

void *memcpy(void *d, const void *s, u16 n) {
    unsigned char *p = d;
    const unsigned char *q = s;
    while (n--) {
        *p++ = *q++;
    }
    return d;
}

void *memmove(void *d, const void *s, u16 n) {
    unsigned char *p = d;
    const unsigned char *q = s;
    if (p <= q) {
        return memcpy(d, s, n);
    }
    while (n--) {
        p[n] = q[n];
    }
    return d;
}

void *memset(void *d, int c, u16 n) {
    unsigned char *p = d;
    while (n--) {
        *p++ = (unsigned char)c;
    }
    return d;
}

u64 __muldi3(u64 a, u64 b) {
    u64 r = 0;
    for (; b; b >>= 1, a <<= 1) {
        if (b & 1) {
            r += a;
        }
    }
    return r;
}

static u64 divide(u64 a, u64 b, u64 *rest) {
    u64 q = 0, r = 0;
    for (unsigned char i = 64; i--;) {
        unsigned char over = r >> 63;
        r = r << 1 | a >> 63;
        a <<= 1;
        q <<= 1;
        if (over || r >= b) {
            r -= b;
            q |= 1;
        }
    }
    *rest = r;
    return q;
}

u64 __udivdi3(u64 a, u64 b) {
    u64 r;
    return divide(a, b, &r);
}

u64 __umoddi3(u64 a, u64 b) {
    u64 r;
    divide(a, b, &r);
    return r;
}

i64 __divdi3(i64 a, i64 b) {
    u64 r, q = divide(a < 0 ? -(u64)a : a, b < 0 ? -(u64)b : b, &r);
    return (a < 0) != (b < 0) ? -q : q;
}

i64 __moddi3(i64 a, i64 b) {
    u64 r;
    divide(a < 0 ? -(u64)a : a, b < 0 ? -(u64)b : b, &r);
    return a < 0 ? -r : r;
}

// 64-bit counts, whole: with interrupts masked (one core).
#define MASKED(NAME, OP) \
    u64 NAME(u64 *p, u64 v) __asm__("__sync_fetch_and_" #NAME "_8"); \
    u64 NAME(u64 *p, u64 v) { \
        unsigned char s = *(volatile unsigned char *)0x5F; \
        __asm__ volatile("cli" ::: "memory"); \
        u64 old = *p; \
        *p = OP; \
        __asm__ volatile("" ::: "memory"); \
        *(volatile unsigned char *)0x5F = s; \
        return old; \
    }
MASKED(add, old + v)
MASKED(sub, old - v)

// a pointer (2 bytes) and an i64: put v there if it holds was, or whatever it holds
#define SWAPS(T, N, SIZE) \
    T swap##N(T *p, T was, T v) __asm__("__sync_val_compare_and_swap_" SIZE); \
    T swap##N(T *p, T was, T v) { \
        unsigned char s = *(volatile unsigned char *)0x5F; \
        __asm__ volatile("cli" ::: "memory"); \
        T old = *p; \
        if (old == was) { \
            *p = v; \
        } \
        __asm__ volatile("" ::: "memory"); \
        *(volatile unsigned char *)0x5F = s; \
        return old; \
    } \
    T put##N(T *p, T v) __asm__("__sync_lock_test_and_set_" SIZE); \
    T put##N(T *p, T v) { \
        unsigned char s = *(volatile unsigned char *)0x5F; \
        __asm__ volatile("cli" ::: "memory"); \
        T old = *p; \
        *p = v; \
        __asm__ volatile("" ::: "memory"); \
        *(volatile unsigned char *)0x5F = s; \
        return old; \
    }
SWAPS(u16, 2, "2")
SWAPS(u64, 8, "8")

// (honk's IR takes an i32 from it, wider than this chip's int)
long compare(const void *a, const void *b, u64 n) __asm__("honk_c_memcmp");
long compare(const void *a, const void *b, u64 n) {
    const unsigned char *p = a, *q = b;
    for (u16 k = n; k--; p++, q++) {
        if (*p != *q) {
            return *p < *q ? -1 : 1;
        }
    }
    return 0;
}

void *find(const void *s, long c, u64 n) __asm__("honk_c_memchr");
void *find(const void *s, long c, u64 n) {
    const unsigned char *p = s;
    for (u16 k = n; k--; p++) {
        if (*p == (unsigned char)c) {
            return (void *)p;
        }
    }
    return 0;
}

u64 length(const char *s) __asm__("honk_c_strlen");
u64 length(const char *s) {
    u16 n = 0;
    while (s[n]) {
        n++;
    }
    return n;
}

// the C library's own, which clang makes of loops
int memcmp(const void *a, const void *b, u16 n) {
    return compare(a, b, n);
}

u16 strlen(const char *s) {
    return length(s);
}

// 32-bit division as this chip's compilers call it: the quotient in the low
// half of the result, the rest in the high one.
u64 __udivmodsi4(u32 a, u32 b) {
    u32 r = 0;
    for (unsigned char i = 32; i--;) {
        unsigned char over = r >> 31;
        r = r << 1 | a >> 31;
        a <<= 1;
        if (over || r >= b) {
            r -= b;
            a |= 1;
        }
    }
    return (u64)r << 32 | a;
}

u64 __divmodsi4(long a, long b) {
    u64 d = __udivmodsi4(a < 0 ? -(u32)a : a, b < 0 ? -(u32)b : b);
    u32 q = d, r = d >> 32;
    if ((a < 0) != (b < 0)) {
        q = -q;
    }
    if (a < 0) {
        r = -r;
    }
    return (u64)r << 32 | q;
}

// a * b for an i32 whose overflow is looked at
long __mulosi4(long a, long b, int *over) {
    i64 r = (i64)a * b;
    *over = r > 0x7fffffffll || r < -0x80000000ll;
    return (long)r;
}

u32 __mulsi3(u32 a, u32 b) {
    u32 r = 0;
    for (; b; b >>= 1, a <<= 1) {
        if (b & 1) {
            r += a;
        }
    }
    return r;
}

// 16 and 8-bit division: both results in registers of their own, which C
// cannot say: the quotient in the low half, the rest in the high one.
u32 __udivmodhi4(u16 a, u16 b) {
    u16 r = 0;
    for (unsigned char i = 16; i--;) {
        unsigned char over = r >> 15;
        r = r << 1 | a >> 15;
        a <<= 1;
        if (over || r >= b) {
            r -= b;
            a |= 1;
        }
    }
    return (u32)r << 16 | a;
}

u32 __divmodhi4(int a, int b) {
    u32 d = __udivmodhi4(a < 0 ? -(u16)a : a, b < 0 ? -(u16)b : b);
    u16 q = d, r = d >> 16;
    if ((a < 0) != (b < 0)) {
        q = -q;
    }
    if (a < 0) {
        r = -r;
    }
    return (u32)r << 16 | q;
}

u16 __udivmodqi4(unsigned char a, unsigned char b) {
    u32 d = __udivmodhi4(a, b);
    return (u16)(d >> 16) << 8 | (u16)d;
}

u16 __divmodqi4(signed char a, signed char b) {
    u32 d = __divmodhi4(a, b);
    return (u16)(d >> 16) << 8 | ((u16)d & 255);
}
