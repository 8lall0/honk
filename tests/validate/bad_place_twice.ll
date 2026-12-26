; expect: a place dropped twice
define private void @"t.twice"(ptr %p) {
; byref %p
entry:
  %f = getelementptr { i64, %str }, ptr %p, i32 0, i32 1
  call void @honk_str_free(ptr %f)
  call void @honk_str_free(ptr %f)
  store %str zeroinitializer, ptr %f
  ret void
}
