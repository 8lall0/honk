; a slot freed, set again and freed again, each time what it holds; a null
; check between the load and the free; in a loop
define private void @"t.d"(i1 %c) {
entry:
  %s = alloca ptr
  br label %start
start:
  %a = call ptr @honk_alloc(i64 8)
  store ptr %a, ptr %s
  %x = load ptr, ptr %s
  %z = icmp eq ptr %x, null
  br i1 %z, label %one, label %two
one:
  br label %two
two:
  call void @honk_sys_free(ptr %x)
  %b = call ptr @honk_alloc(i64 8)
  store ptr %b, ptr %s
  %y = load ptr, ptr %s
  call void @honk_sys_free(ptr %y)
  br i1 %c, label %start, label %exit
exit:
  ret void
}
