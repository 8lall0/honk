; a view s[lo:hi] under its view check
define private %str @"t.view"(%str %s, i64 %lo, i64 %hi) {
; lends
start:
  %d = extractvalue %str %s, 0
  %n = extractvalue %str %s, 1
  call void @honk_str_view_check(ptr %d, i64 %lo, i64 %hi, i64 %n, %str zeroinitializer)
  %p = getelementptr i8, ptr %d, i64 %lo
  %m = sub i64 %hi, %lo
  %a = insertvalue %str undef, ptr %p, 0
  %b = insertvalue %str %a, i64 %m, 1
  %c = insertvalue %str %b, i64 -1, 2
  ret %str %c
}
