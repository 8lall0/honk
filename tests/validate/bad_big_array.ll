; expect: a drop of a value maybe dropped, moved out or never set
; a big array dropped twice
define private void @"t.big"() {
start:
  %a = alloca [32 x %str]
  %f = alloca i1
  store i1 false, ptr %f
  call void @llvm.memset.p0.i64(ptr %a, i8 0, i64 ptrtoint (ptr getelementptr ([32 x %str], ptr null, i32 1) to i64), i1 false)
  store i1 true, ptr %f
  call void @"drop._5b_32_5d_string"(ptr %a)
  store i1 false, ptr %f
  call void @"drop._5b_32_5d_string"(ptr %a)
  ret void
}
