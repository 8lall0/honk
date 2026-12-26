; expect: an instruction the validator does not know
define private void @"t.f"(ptr %p0) {
start:
  %v = atomicrmw add ptr %p0, i64 1 seq_cst
  ret void
}
