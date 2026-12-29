// What the C compiler calls on a Cortex-M, RISC-V or Xtensa chip without a C library: memory
// (byte loops; sizes are 32 bits here, honk's IR passes 64: the low half is
// where a 32-bit one is) and atomic operations, which the smallest cores
// have no instructions for: interrupts masked, on one core. Division and
// decimals are libgcc's.
typedef unsigned u32;
typedef unsigned long long u64;

void *memcpy(void *d, const void *s, u32 n) {
    unsigned char *p = d;
    const unsigned char *q = s;
    if ((((u32)p | (u32)q) & 3) == 0) {
        for (; n >= 4; n -= 4, p += 4, q += 4) {
            *(u32 *)p = *(const u32 *)q;
        }
    }
    while (n--) {
        *p++ = *q++;
    }
    return d;
}

void *memmove(void *d, const void *s, u32 n) {
    unsigned char *p = d;
    const unsigned char *q = s;
    if ((u32)p <= (u32)q || (u32)p - (u32)q >= n) {
        return memcpy(d, s, n);
    }
    while (n--) {
        p[n] = q[n];
    }
    return d;
}

void *memset(void *d, int c, u32 n) {
    unsigned char *p = d;
    while (n--) {
        *p++ = (unsigned char)c;
    }
    return d;
}

int memcmp(const void *a, const void *b, u32 n) {
    const unsigned char *p = a, *q = b;
    for (; n--; p++, q++) {
        if (*p != *q) {
            return *p < *q ? -1 : 1;
        }
    }
    return 0;
}

void *memchr(const void *s, int c, u32 n) {
    const unsigned char *p = s;
    for (; n--; p++) {
        if (*p == (unsigned char)c) {
            return (void *)p;
        }
    }
    return 0;
}

u64 strlen(const char *s) {
    u32 n = 0;
    while (s[n]) {
        n++;
    }
    return n;
}

#ifdef __XTENSA__
static u32 mask(void) {
    u32 f;
    __asm__ volatile("rsil %0, 3" : "=r"(f)::"memory");
    return f;
}

static void unmask(u32 f) {
    __asm__ volatile("wsr.ps %0\n rsync" ::"r"(f) : "memory");
}
#elif defined(__riscv)
static u32 mask(void) {
    u32 f;
    __asm__ volatile("csrrci %0, mstatus, 8" : "=r"(f)::"memory");
    return f & 8;
}

static void unmask(u32 f) {
    __asm__ volatile("csrs mstatus, %0" ::"r"(f) : "memory");
}
#else
// the ARM ABI's names (memset's arguments in its own order)
#define COPY(name) void name(void *d, const void *s, u32 n) { memcpy(d, s, n); }
#define MOVE(name) void name(void *d, const void *s, u32 n) { memmove(d, s, n); }
#define SET(name) void name(void *d, u32 n, int c) { memset(d, c, n); }
#define CLEAR(name) void name(void *d, u32 n) { memset(d, 0, n); }
COPY(__aeabi_memcpy) COPY(__aeabi_memcpy4) COPY(__aeabi_memcpy8)
MOVE(__aeabi_memmove) MOVE(__aeabi_memmove4) MOVE(__aeabi_memmove8)
SET(__aeabi_memset) SET(__aeabi_memset4) SET(__aeabi_memset8)
CLEAR(__aeabi_memclr) CLEAR(__aeabi_memclr4) CLEAR(__aeabi_memclr8)
void __aeabi_unwind_cpp_pr0(void) {}
void __aeabi_unwind_cpp_pr1(void) {}

static u32 mask(void) {
    u32 f;
    __asm__ volatile("mrs %0, primask\ncpsid i" : "=r"(f)::"memory");
    return f;
}

static void unmask(u32 f) {
    __asm__ volatile("msr primask, %0" ::"r"(f) : "memory");
}
#endif

#define FETCH(name, type, change) \
    type name(volatile type *p, type v, int order) { \
        u32 f = mask(); \
        type old = *p; \
        *p = change; \
        unmask(f); \
        return old; \
    }
#define ATOMICS(n, type) \
    FETCH(atomic_add_##n, type, old + v) \
    FETCH(atomic_sub_##n, type, old - v) \
    FETCH(atomic_and_##n, type, old & v) \
    FETCH(atomic_or_##n, type, old | v) \
    FETCH(atomic_xor_##n, type, old ^ v) \
    FETCH(atomic_swap_##n, type, v) \
    type atomic_load_##n(volatile type *p, int order) { \
        u32 f = mask(); \
        type v = *p; \
        unmask(f); \
        return v; \
    } \
    void atomic_store_##n(volatile type *p, type v, int order) { \
        u32 f = mask(); \
        *p = v; \
        unmask(f); \
    } \
    _Bool atomic_cas_##n(volatile type *p, type *want, type v, int a, int b) { \
        u32 f = mask(); \
        type old = *p; \
        _Bool same = old == *want; \
        if (same) { \
            *p = v; \
        } else { \
            *want = old; \
        } \
        unmask(f); \
        return same; \
    }
// (the compiler's own names cannot be defined in C: aliased by asm labels)
#define NAMES(n, type) \
    type atomic_add_##n(volatile type *, type, int) __asm__("__atomic_fetch_add_" #n); \
    type atomic_sub_##n(volatile type *, type, int) __asm__("__atomic_fetch_sub_" #n); \
    type atomic_and_##n(volatile type *, type, int) __asm__("__atomic_fetch_and_" #n); \
    type atomic_or_##n(volatile type *, type, int) __asm__("__atomic_fetch_or_" #n); \
    type atomic_xor_##n(volatile type *, type, int) __asm__("__atomic_fetch_xor_" #n); \
    type atomic_swap_##n(volatile type *, type, int) __asm__("__atomic_exchange_" #n); \
    type atomic_load_##n(volatile type *, int) __asm__("__atomic_load_" #n); \
    void atomic_store_##n(volatile type *, type, int) __asm__("__atomic_store_" #n); \
    _Bool atomic_cas_##n(volatile type *, type *, type, int, int) __asm__("__atomic_compare_exchange_" #n);
NAMES(1, unsigned char)
NAMES(2, unsigned short)
NAMES(4, u32)
NAMES(8, u64)
ATOMICS(1, unsigned char)
ATOMICS(2, unsigned short)
ATOMICS(4, u32)
ATOMICS(8, u64)
