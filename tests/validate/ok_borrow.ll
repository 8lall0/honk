; a borrowed result into the source: an element's address through a slot,
; a field of a box loaded from it, a view of a &string source, a forwarded
; borrowing call, a static zero when absent
; borrows 0 from 0
define private ptr @"t.at"(ptr %p0, i64 %p1) {
entry:
  %r = alloca ptr
  br label %start
start:
  %h = load %slice, ptr %p0
  %d = extractvalue %slice %h, 0
  %n = extractvalue %slice %h, 1
  %c = icmp uge i64 0, %n
  br i1 %c, label %panic, label %ok
panic:
  unreachable
ok:
  %e = getelementptr i64, ptr %d, i64 0
  store ptr %e, ptr %r
  %v = load ptr, ptr %r
  ret ptr %v
}

; borrows 0 from 0 1
define private { ptr, i1 } @"t.find"(ptr %p0, i1 %p1, ptr %absent) {
start:
  %b = getelementptr { i64, ptr }, ptr %p0, i32 0, i32 1
  %box = load ptr, ptr %b
  %x = select i1 %p1, ptr %box, ptr @zero
  %y = call ptr @"t.at"(ptr %x, i64 0)
  %r0 = insertvalue { ptr, i1 } undef, ptr %y, 0
  %r1 = insertvalue { ptr, i1 } %r0, i1 %p1, 1
  ret { ptr, i1 } %r1
}

; borrows 0 from 0
define private %str @"t.word"(%str %p0, i64 %p1) {
start:
  %d = extractvalue %str %p0, 0
  %n = extractvalue %str %p0, 1
  %v = insertvalue %str undef, ptr %d, 0
  %w = insertvalue %str %v, i64 %n, 1
  %z = insertvalue %str %w, i64 -1, 2
  ret %str %z
}

; a parameter's attribute with parentheses, before %absent
; borrows 0 from 0 3
define private ptr @"t.attr"(ptr %p0, ptr dereferenceable(24) align 8 %p1, i1 %p2, ptr %absent) {
start:
  %x = select i1 %p2, ptr %p0, ptr %absent
  ret ptr %x
}
