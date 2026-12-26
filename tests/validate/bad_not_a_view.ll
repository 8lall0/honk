; expect: a borrow given away as if owned
; a struct whose third field is -1 is no view: its string is judged
define private { %str, i64, i64 } @"t.f"(ptr %p) {
; byref %p
start:
  %s = load %str, ptr %p
  %a = insertvalue { %str, i64, i64 } undef, %str %s, 0
  %b = insertvalue { %str, i64, i64 } %a, i64 0, 1
  %c = insertvalue { %str, i64, i64 } %b, i64 -1, 2
  ret { %str, i64, i64 } %c
}
