; expect: not waited for in its block
; a call of p.All started, and a way out before the wait
define internal void @"main.f"(i1 %p0) {
entry:
  %t1 = alloca { ptr, ptr }
  br label %start
start:
  %t2 = call ptr @honk_chan_new(i64 1, i64 40, ptr @honk_err_free)
  call void @honk_go_all(ptr @"go.1", ptr %t1, i64 0, %str { ptr @.s.1, i64 1, i64 0 })
  br i1 %p0, label %out, label %wait
wait:
  %t3 = call %err @honk_all_wait(ptr %t2, i64 1, %str { ptr @.s.1, i64 1, i64 0 })
  ret void
out:
  ret void
}
