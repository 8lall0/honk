; expect: a free of a buffer its slot may no longer hold
; the buffer loaded from a slot freed twice, the slot set again between
define private void @"t.d"() {
start:
  %s = alloca ptr
  %a = call ptr @honk_alloc(i64 8)
  store ptr %a, ptr %s
  %x = load ptr, ptr %s
  call void @honk_sys_free(ptr %x)
  %b = call ptr @honk_alloc(i64 8)
  store ptr %b, ptr %s
  call void @honk_sys_free(ptr %x)
  ret void
}
