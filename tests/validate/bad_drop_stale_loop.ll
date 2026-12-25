; expect: a free of a buffer its slot may no longer hold
; the buffer loaded once, freed each turn of a loop that sets the slot again
define private void @"t.d"(i1 %c) {
start:
  %s = alloca ptr
  %a = call ptr @honk_alloc(i64 8)
  store ptr %a, ptr %s
  %x = load ptr, ptr %s
  br label %loop
loop:
  call void @honk_sys_free(ptr %x)
  %b = call ptr @honk_alloc(i64 8)
  store ptr %b, ptr %s
  br i1 %c, label %loop, label %exit
exit:
  ret void
}
