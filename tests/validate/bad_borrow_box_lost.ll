; expect: comes from @honk_alloc
; the box freed because another thread was first, returned all the same
; borrows 0 from 0
define private ptr @"t.lost"(ptr %p0) {
entry:
  br label %start
start:
  %b = load atomic ptr, ptr %p0 acquire, align 8
  %n = icmp eq ptr %b, null
  br i1 %n, label %make, label %box
make:
  %a = call ptr @honk_alloc(i64 32)
  %c = cmpxchg ptr %p0, ptr null, ptr %a acq_rel acquire
  %won = extractvalue { ptr, i1 } %c, 1
  %old = extractvalue { ptr, i1 } %c, 0
  br i1 %won, label %box, label %lost
lost:
  call void @honk_sys_free(ptr %a)
  br label %box
box:
  %x = phi ptr [ %b, %start ], [ %a, %make ], [ %a, %lost ]
  %e = getelementptr { %str, i64 }, ptr %x, i32 0, i32 0
  ret ptr %e
}
