; expect: an index not proven inside its buffer
; checked against another slice's length
define private i64 @"t.at"(ptr %s, ptr %t, i64 %i) {
start:
  %h = load %slice, ptr %s
  %d = extractvalue %slice %h, 0
  %h2 = load %slice, ptr %t
  %n = extractvalue %slice %h2, 1
  %bad = icmp uge i64 %i, %n
  br i1 %bad, label %oob, label %inbounds
oob:
  unreachable
inbounds:
  %e = getelementptr i64, ptr %d, i64 %i
  %v = load i64, ptr %e
  ret i64 %v
}
