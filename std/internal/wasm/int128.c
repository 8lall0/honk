// The 128-bit arithmetic WebAssembly has no instructions for: LLVM calls
// these (compiler-rt's names). Built into every -os wasm program; the linker
// drops the unused ones.
typedef unsigned long long u64; typedef unsigned __int128 u128; typedef __int128 i128;
#define MK(h, l) (((u128)(h) << 64) | (l))
#define HI(x) ((u64)((x) >> 64))
u128 __multi3(u128 a, u128 b) {
  u64 x = (u64)a, y = (u64)b, x0 = x & 0xffffffff, x1 = x >> 32, y0 = y & 0xffffffff, y1 = y >> 32;
  u64 p = x0 * y0, q = x1 * y0 + (p >> 32), r = x0 * y1 + (q & 0xffffffff);
  return MK(x1 * y1 + (q >> 32) + (r >> 32) + HI(a) * y + x * HI(b), (r << 32) | (p & 0xffffffff));
}
static u128 divmod(u128 n, u128 d, u128 *rem) {
  u64 nh = HI(n), nl = (u64)n, dh = HI(d), dl = (u64)d;
  if (nh == 0 && dh == 0) { *rem = nl % dl; return nl / dl; }
  u64 rh = 0, rl = 0;
  if (dh == 0) { rl = nh % dl; nh = nh / dl; 
    u64 q = 0;
    for (int i = 0; i < 64; i++) { u64 c = rl >> 63; rl = (rl << 1) | (nl >> 63); nl <<= 1; q <<= 1; if (c || rl >= dl) { rl -= dl; q |= 1; } }
    *rem = rl; return MK(nh, q); }
  rl = nh; u64 q = 0; /* the quotient fits 64 bits: d >= 2^64 */
  for (int i = 0; i < 64; i++) {
    rh = (rh << 1) | (rl >> 63); rl = (rl << 1) | (nl >> 63); nl <<= 1; q <<= 1;
    if (rh > dh || (rh == dh && rl >= dl)) { u64 b = rl < dl; rl -= dl; rh -= dh + b; q |= 1; }
  }
  *rem = MK(rh, rl); return q;
}
u128 __udivti3(u128 a, u128 b) { u128 r; return divmod(a, b, &r); }
u128 __umodti3(u128 a, u128 b) { u128 r; divmod(a, b, &r); return r; }
i128 __divti3(i128 a, i128 b) { u128 r, q = divmod(a < 0 ? -(u128)a : a, b < 0 ? -(u128)b : b, &r); return (a < 0) != (b < 0) ? -q : q; }
i128 __modti3(i128 a, i128 b) { u128 r; divmod(a < 0 ? -(u128)a : a, b < 0 ? -(u128)b : b, &r); return a < 0 ? -r : r; }
u128 __ashlti3(u128 a, int n) { u64 h = HI(a), l = (u64)a; if (n >= 64) return MK(l << (n - 64), 0); if (n == 0) return a; return MK((h << n) | (l >> (64 - n)), l << n); }
u128 __lshrti3(u128 a, int n) { u64 h = HI(a), l = (u64)a; if (n >= 64) return h >> (n - 64); if (n == 0) return a; return MK(h >> n, (l >> n) | (h << (64 - n))); }
i128 __ashrti3(i128 a, int n) { long long h = (long long)HI(a); u64 l = (u64)a; if (n >= 64) return MK((u64)(h >> 63), (u64)(h >> (n - 64))); if (n == 0) return a; return MK((u64)(h >> n), (l >> n) | ((u64)h << (64 - n))); }
