; expect: a part of a value maybe dropped or moved out
define private i64 @"t.use"(i1 %c, %str %s) {
entry:
  %t = alloca %str
  br label %start
start:
  store %str %s, ptr %t
  br i1 %c, label %free, label %join
free:
  call void @honk_str_free(ptr %t)
  br label %join
join:
  %p = getelementptr %str, ptr %t, i32 0, i32 1
  %n = load i64, ptr %p
  ret i64 %n
}
