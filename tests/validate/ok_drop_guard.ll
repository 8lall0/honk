; a temporary dropped inside the user's `if b { ... }`: b is a variable,
; not the temporary's drop flag (only Gen's drop.N blocks are guarded), so
; setting b again says nothing about the temporary (std.time.parse)
define private void @"t.guard"(i1 %c, %str %s) {
entry:
  %b = alloca i1
  store i1 %c, ptr %b
  %t = alloca %str
  %l = load i1, ptr %b
  br i1 %l, label %then, label %else
then:
  store %str %s, ptr %t
  call void @honk_str_free(ptr %t)
  br label %end
else:
  br label %end
end:
  store i1 true, ptr %b
  ret void
}
