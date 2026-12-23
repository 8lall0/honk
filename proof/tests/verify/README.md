Hand-written IR for `honkverify` (the format `honk check -verify-ir`
writes): files named `ok_*` must be accepted, `bad_*` refused.
`scripts/verify.sh` runs them first.

The `*_link_*` files test the link check (VerifyLink.lean, S4): a call's
`argw` write sets and `callsrc` against its callee's param lines and
`srcs` fact, an interface call against every `impl`, a call of a
function neither written nor declared `extern`. `bad_link_star` is why
the write sets compare by `pathSub`, not `covered`: `[*]` overlaps `[1]`
but a callee changing `[*]` may change `[2]`.
