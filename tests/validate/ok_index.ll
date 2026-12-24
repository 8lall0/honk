; an index checked against the length of the header it indexes
define private i64 @"t.at"(ptr %s, i64 %i) {
start:
  %d0 = getelementptr %slice, ptr %s, i32 0, i32 0
  %d = load ptr, ptr %d0
  %n0 = getelementptr %slice, ptr %s, i32 0, i32 1
  %n = load i64, ptr %n0
  %bad = icmp uge i64 %i, %n
  br i1 %bad, label %oob, label %inbounds
oob:
  unreachable
inbounds:
  %e = getelementptr i64, ptr %d, i64 %i
  %v = load i64, ptr %e
  ret i64 %v
}
