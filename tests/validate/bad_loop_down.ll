; expect: an index not proven inside its buffer
; counting down with the guard where the index is used, not where it steps
define private i64 @"t.down"(%slice %s) {
entry:
  %d = extractvalue %slice %s, 0
  %n = extractvalue %slice %s, 1
  br label %down
down:
  %p = phi i64 [ %n, %entry ], [ %i, %next ]
  %i = sub i64 %p, 1
  %more = icmp sgt i64 %p, 0
  br i1 %more, label %body, label %next
body:
  %e = getelementptr i64, ptr %d, i64 %i
  store i64 0, ptr %e
  br label %next
next:
  %go = icmp ne i64 %p, 7
  br i1 %go, label %down, label %done
done:
  ret i64 0
}
