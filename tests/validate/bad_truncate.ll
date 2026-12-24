; expect: a header's length stored in place, not proven at most its length
define private void @"t.trunc"(ptr %s, i64 %n) {
start:
  %np = getelementptr %slice, ptr %s, i32 0, i32 1
  store i64 %n, ptr %np
  ret void
}
