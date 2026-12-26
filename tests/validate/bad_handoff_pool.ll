; expect: a spawn handed a borrow
; p.Go(f(xs)) with the caller's own slice, not a copy: the pool's thread
; reads it while the caller may change it
define private void @"t.go"(ptr %xs, i64 %pool) {
; byref %xs
entry:
  %rec = call ptr @honk_go_rec(i64 %pool, %str zeroinitializer)
  %env = call ptr @honk_go_env(ptr %rec, i64 32)
  %v = load %slice, ptr %xs
  %a = getelementptr { ptr, %slice, ptr }, ptr %env, i32 0, i32 1
  store %slice %v, ptr %a
  call void @honk_go_g(ptr %rec, ptr @"go.1", ptr %env, i64 %pool, %str zeroinitializer)
  ret void
}
