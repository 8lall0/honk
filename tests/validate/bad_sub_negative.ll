; expect: an index not proven inside its buffer
; hi - lo with lo <= hi unsigned only: hi negative, the index negative
define private i64 @"t.sub"(%slice %s, i64 %lo, i64 %hi) {
start:
  %c = icmp ugt i64 %lo, %hi
  br i1 %c, label %no, label %a
a:
  %d = sub i64 %hi, %lo
  %n = extractvalue %slice %s, 1
  %l = icmp slt i64 %d, %n
  br i1 %l, label %b, label %no
b:
  %p = extractvalue %slice %s, 0
  %e = getelementptr i64, ptr %p, i64 %d
  %v = load i64, ptr %e
  ret i64 %v
no:
  ret i64 0
}
