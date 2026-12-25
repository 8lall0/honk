; expect: an owned place set to a borrow
; a string loaded from a global that is not a constant
@const.1 = private global { %str, i1 } zeroinitializer
define private ptr @"t.b"() {
start:
  %k = call ptr @honk_alloc(i64 32)
  %c = load { %str, i1 }, ptr @const.1
  store { %str, i1 } %c, ptr %k
  ret ptr %k
}
