; expect: a view not under a view check of its bounds
; the check names another upper bound
define private %str @"t.view"(%str %s, i64 %lo, i64 %hi, i64 %hi2) {
start:
  %d = extractvalue %str %s, 0
  %n = extractvalue %str %s, 1
  call void @honk_view_check(i64 %lo, i64 %hi, i64 %n, %str zeroinitializer)
  %p = getelementptr i8, ptr %d, i64 %lo
  %m = sub i64 %hi2, %lo
  %a = insertvalue %str undef, ptr %p, 0
  %b = insertvalue %str %a, i64 %m, 1
  %c = insertvalue %str %b, i64 -1, 2
  ret %str %c
}
