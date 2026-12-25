; expect: an index not proven inside its buffer
; counting up under an unsigned n that may be negative: i can wrap below 0
define private i64 @"t.sum"(%slice %s, i64 %m) {
entry:
  %d = extractvalue %slice %s, 0
  %n = extractvalue %slice %s, 1
  br label %up
up:
  %i = phi i64 [ 0, %entry ], [ %i1, %next ]
  %l = icmp slt i64 %i, %n
  br i1 %l, label %body, label %skip
body:
  %e = getelementptr i64, ptr %d, i64 %i
  store i64 0, ptr %e
  br label %skip
skip:
  %more = icmp ult i64 %i, %m
  br i1 %more, label %next, label %done
next:
  %i1 = add i64 %i, 1
  br label %up
done:
  ret i64 0
}
