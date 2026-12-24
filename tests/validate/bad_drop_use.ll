; expect: a load of a value maybe dropped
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
  %v = load %str, ptr %t
  %n = extractvalue %str %v, 1
  ret i64 %n
}
