// Lean compiler output
// Module: HonkProof.Verify
// Imports: public import Init public meta import Init
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_string_data(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Int_repr(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l_List_drop___redArg(lean_object*, lean_object*);
lean_object* l_List_getLast_x3f___redArg(lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
lean_object* l_List_modifyTR___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Int_decEq___boxed(lean_object*, lean_object*);
lean_object* l_List_eraseDupsBy___redArg(lean_object*, lean_object*);
lean_object* l_List_getD___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_List_elem___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__1(uint32_t, lean_object*);
lean_object* l___private_Init_Data_List_Impl_0__List_takeTR_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_mk(lean_object*);
lean_object* l_String_Slice_toInt_x3f(lean_object*);
extern lean_object* l_Int_instInhabited;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_Char_quote(uint32_t);
lean_object* lean_string_length(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_String_Slice_toNat_x21(lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_List_head_x3f___redArg(lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_instBEqSym_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instBEqSym_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_honk_x2dproof_Honk_Verify_instBEqSym___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_honk_x2dproof_Honk_Verify_instBEqSym_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_honk_x2dproof_Honk_Verify_instBEqSym___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instBEqSym___closed__0_value;
LEAN_EXPORT const lean_object* lp_honk_x2dproof_Honk_Verify_instBEqSym = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instBEqSym___closed__0_value;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__0;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__1;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instInhabitedSym;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "id"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__1_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__1_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__2_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__2_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__3 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__3_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__4 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__4_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__4_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__5 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__5_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__3_value),((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__5_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__6 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__6_value;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__7;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__8 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__8_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__8_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__9 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__9_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "kind"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__10 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__10_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__10_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__11 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__11_value;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__12;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__13 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__13_value;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__14;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__15;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__0_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__16 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__16_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__13_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__17 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__17_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_honk_x2dproof_Honk_Verify_instReprSym___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_honk_x2dproof_Honk_Verify_instReprSym_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym___closed__0_value;
LEAN_EXPORT const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSym___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_fld_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_fld_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_ix_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_ix_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_star_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_star_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_deref_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_deref_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_chk_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_chk_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_inside_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_inside_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg___boxed(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Honk.Verify.Seg.deref"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__0_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__1_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Honk.Verify.Seg.star"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__2_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__2_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__3 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__3_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Honk.Verify.Seg.inside"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__4 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__4_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__4_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__5 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__5_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Honk.Verify.Seg.fld"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__6 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__6_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__6_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__7 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__7_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__7_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__8 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__8_value;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Honk.Verify.Seg.ix"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__11 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__11_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__11_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__12 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__12_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__12_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__13 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__13_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Honk.Verify.Seg.chk"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__14 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__14_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__14_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__15 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__15_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__15_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__16 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__16_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_honk_x2dproof_Honk_Verify_instReprSeg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg___closed__0_value;
LEAN_EXPORT const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSeg___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__0_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__1_value;
LEAN_EXPORT const lean_object* lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__1_value;
LEAN_EXPORT const lean_object* lp_honk_x2dproof_Honk_Verify_instInhabitedSeg = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_use_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_use_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_move_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_move_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_change_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_change_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_assign_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_assign_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_let___00elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_let___00elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_borrow_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_borrow_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_bad_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_bad_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_capmove_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_capmove_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_capchange_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_capchange_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_arg_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_arg_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_mutborrow_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_mutborrow_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_argown_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_argown_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_argownlit_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_argownlit_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_argclo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_argclo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_call_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_call_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_block_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_block_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ite_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ite_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_loop_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_loop_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_choice_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_choice_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_fnlit_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_fnlit_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_brk_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_brk_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_cont_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_cont_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ret_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ret_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_retborrow_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_retborrow_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_hold_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_hold_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_holds_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_holds_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_hnew_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_hnew_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_huse_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_huse_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_dies_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_dies_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_holdp_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_holdp_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_rethold_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_rethold_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_argw_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_argw_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_instInhabitedEv_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_instInhabitedEv_default___closed__0;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instInhabitedEv_default;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instInhabitedEv;
LEAN_EXPORT lean_object* lp_honk_x2dproof_panic___at___00Honk_Verify_parseSym_spec__0(lean_object*);
static const lean_array_object lp_honk_x2dproof_Honk_Verify_parseSym___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseSym___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseSym___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseSym___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Int expected"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseSym___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseSym___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseSym(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_parsePath_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_parsePath_spec__3___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "[*]"};
static const lean_object* lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__1___closed__0 = (const lean_object*)&lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__1___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__1(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__0(uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__0_value;
static lean_once_cell_t lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__1;
static const lean_string_object lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ".*"};
static const lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__2 = (const lean_object*)&lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__2_value;
static const lean_string_object lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ".\?"};
static const lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__3 = (const lean_object*)&lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__3_value;
static const lean_string_object lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[#"};
static const lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__4 = (const lean_object*)&lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__4_value;
static lean_once_cell_t lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__5;
static const lean_string_object lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__6 = (const lean_object*)&lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__6_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parsePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parsePath___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parsePath___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_parsePath___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__0_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parsePath___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parsePath___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parsePath(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_parsePath_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_parsePath_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_parseSrc___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_parseSrc___closed__0;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseSrc___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "="};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseSrc___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseSrc___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseSrc(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseSrc___boxed(lean_object*);
static const lean_string_object lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "@"};
static const lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___closed__0_value;
static lean_once_cell_t lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___closed__1;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___boxed(lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_posOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_posOf___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_posOf___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_posOf(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_noPos_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_noPos(lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "expected a cap line, got "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__1_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "argclo is not closed"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__2_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__2_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__3 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__3_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__4 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__4_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "cap"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__5 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__5_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mut"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__6 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__6_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseCaps_go(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseCaps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "expected argclo's block"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseCaps___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseCaps___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_parseCaps___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_parseCaps___closed__0_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseCaps___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseCaps___closed__1_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseCaps___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "{"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseCaps___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseCaps___closed__2_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseCaps(lean_object*);
static const lean_string_object lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "|"};
static const lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__0 = (const lean_object*)&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__0_value;
static const lean_string_object lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "fnlit"};
static const lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__1 = (const lean_object*)&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__1_value;
static const lean_string_object lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "choice"};
static const lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__2 = (const lean_object*)&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__2_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_parseEv_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_parseEv_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__6(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseBlock___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "expected a block, got "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseBlock___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseBlock___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseBlock___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "expected a block, got the end"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseBlock___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseBlock___closed__1_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_parseBlock___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_parseBlock___closed__1_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseBlock___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseBlock___closed__2_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEvs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "a block is not closed"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEvs___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEvs___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_parseEvs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEvs___closed__0_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEvs___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEvs___closed__1_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "unknown event: "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "use"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__1_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "move"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__2_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "change"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__3 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__3_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "assign"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__4 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__4_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "let"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__5 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__5_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "borrow"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__6 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__6_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "bad"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__7 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__7_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "capmove"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__8 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__8_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "capchange"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__9 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__9_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "arg"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__10 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__10_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "mutborrow"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__11 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__11_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "retborrow"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__12 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__12_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hold"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__13 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__13_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "holds"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__14 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__14_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hnew"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__15 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__15_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "huse"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__16 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__16_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "dies"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__17 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__17_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "holdp"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__18 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__18_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "rethold"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__19 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__19_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "argw"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__20 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__20_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "argown"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__21 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__21_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "argownlit"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__22 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__22_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "argclo"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__23 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__23_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "call"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__24 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__24_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "block"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__25 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__25_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "if"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__26 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__26_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "loop"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__27 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__27_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "break"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__28 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__28_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "continue"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__29 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__29_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "return"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__30 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__30_value;
static const lean_array_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__31 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__31_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "1"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__32 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__32_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEv___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "view"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEv___closed__33 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEv___closed__33_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseEv(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseEvs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "callsrc"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseEvs___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseEvs___closed__2_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseEvs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseBlock(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Honk_Verify_parseEv_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Honk_Verify_parseEv_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Honk_Verify_parseEv_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Honk_Verify_parseEv_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseSrcIdx(lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseFns_body___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "a function is not ended"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseFns_body___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseFns_body___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_parseFns_body___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_parseFns_body___closed__0_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseFns_body___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseFns_body___closed__1_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseFns_body___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "end"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseFns_body___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseFns_body___closed__2_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseFns_body(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_parseFns_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_parseFns_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "0c"};
static const lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "r"};
static const lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__1_value;
static const lean_string_object lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "s"};
static const lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__2 = (const lean_object*)&lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__2_value;
static lean_once_cell_t lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__3;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__5(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseFns_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "param"};
static const lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseFns_spec__1___closed__0 = (const lean_object*)&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseFns_spec__1___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseFns_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseFns_spec__1___closed__0_value)}};
static const lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseFns_spec__1___closed__1 = (const lean_object*)&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseFns_spec__1___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseFns_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseFns_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "k"};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__3___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__3___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__3(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "w"};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__4___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__4___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__4(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseFns___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "expected fn, got "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseFns___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseFns___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseFns___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "native"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseFns___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseFns___closed__1_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseFns___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "impl"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseFns___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseFns___closed__2_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseFns___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "extern"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseFns___closed__3 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseFns___closed__3_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseFns___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "srcs"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseFns___closed__4 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseFns___closed__4_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseFns___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "value"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseFns___closed__5 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseFns___closed__5_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseFns___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "pending"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseFns___closed__6 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseFns___closed__6_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_parseFns___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "fn"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseFns___closed__7 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseFns___closed__7_value;
static const lean_array_object lp_honk_x2dproof_Honk_Verify_parseFns___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_parseFns___closed__8 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_parseFns___closed__8_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseFns(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_Seg_isIndex(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_isIndex___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_Seg_wild(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_wild___boxed(lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_Seg_show___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* lp_honk_x2dproof_Honk_Verify_Seg_show___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_Seg_show___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_Seg_show___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_Seg_show___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_Seg_show___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_show(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_showPath_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_showPath_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_showPath_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_showPath(lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_segMatch(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_segMatch___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_overlap(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_overlap___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_below(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_below___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_stable(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_stable___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_owned_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_owned_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_owned_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_owned_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_moved_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_moved_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_moved_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_moved_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_maybe_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_maybe_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_maybe_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_maybe_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_St_ofNat(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_instDecidableEqSt(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instDecidableEqSt___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_instInhabitedSt_default;
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_instInhabitedSt;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Honk.Verify.St.owned"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__0_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__1_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Honk.Verify.St.moved"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__2_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__2_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__3 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__3_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Honk.Verify.St.maybe"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__4 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__4_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__4_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__5 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__5_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instReprSt_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instReprSt_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_honk_x2dproof_Honk_Verify_instReprSt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_honk_x2dproof_Honk_Verify_instReprSt_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSt___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSt___closed__0_value;
LEAN_EXPORT const lean_object* lp_honk_x2dproof_Honk_Verify_instReprSt = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instReprSt___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_instInhabitedVS_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_instInhabitedVS_default___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instInhabitedVS_default___closed__0_value;
LEAN_EXPORT const lean_object* lp_honk_x2dproof_Honk_Verify_instInhabitedVS_default = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instInhabitedVS_default___closed__0_value;
LEAN_EXPORT const lean_object* lp_honk_x2dproof_Honk_Verify_instInhabitedVS = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_instInhabitedVS_default___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_VS_get_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_VS_get_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_VS_get(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_VS_get___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_VS_has_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_VS_has_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_VS_has(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_VS_has___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_VS_set_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_VS_set_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_VS_set(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_VS_set___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_VS_del(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_VS_del___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_VS_hvGet_spec__3(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_elem___at___00Honk_Verify_VS_hvGet_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_VS_hvGet_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_VS_hvGet_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_VS_hvGet_spec__2(lean_object*, lean_object*);
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_VS_hvGet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_VS_hvGet___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_VS_hvGet___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_VS_hvGet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_VS_hvGet___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_VS_hvGet___closed__1_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_VS_hvGet___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_VS_hvGet___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_VS_hvGet___closed__2_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_VS_hvGet(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_VS_hvGet___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Int_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__1___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__1___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__1(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__0(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__5___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__5___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__5___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__5___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__5___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__5(lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__8___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__8___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__8___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__8___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__8___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__8(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_merge_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_merge_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_merge(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_same_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_same_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_same(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_same___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_err_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_elem___at___00Honk_Verify_err_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_err___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_err___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_err___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_err(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_err___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_lockOf_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_lockOf_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_lockOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_lockOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_resolveF(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_resolve(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_changePlace_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_elem___at___00Honk_Verify_changePlace_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_changePlace_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_changePlace_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_changePlace(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_hvOverlap(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvOverlap___boxed(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "&"};
static const lean_object* lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0___closed__0_value)}};
static const lean_object* lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_thruAbove(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_thruAbove___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_hvHit_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_elem___at___00Honk_Verify_hvHit_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_hvHit(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvHit___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hvKill_spec__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hvKill_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvKill(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvKill___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hvDie_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hvDie_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvDie(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvDie___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_changeSym_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_changeSym_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_changeSym(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_changeSym___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_borrowUse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "borrow "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_borrowUse___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_borrowUse___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_borrowUse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = " is used after what it borrows changed"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_borrowUse___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_borrowUse___closed__1_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_borrowUse___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = " is used after what it borrows may have changed"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_borrowUse___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_borrowUse___closed__2_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_borrowUse(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_borrowUse___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = " is used after it was "};
static const lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "moved out"};
static const lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__1_value;
static lean_once_cell_t lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__2;
static const lean_string_object lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "maybe "};
static const lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__3 = (const lean_object*)&lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__3_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_partUse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_partUse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_ouse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = " is used after a move"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_ouse___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_ouse___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_ouse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = " is used where it may have been moved"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_ouse___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_ouse___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_ouse(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_ouse___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_use___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_use___closed__0;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_use(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_use___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_captured_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_captured_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_captured(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_captured___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_restore_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_restore_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_restore(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_restore___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_newTemp(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_newTemp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_movedOut_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_movedOut_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_movedOut(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_movedOut___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_findLoop_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_findLoop_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_findLoop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_findLoop___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_findLoop___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_findLoop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_findLoop___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_frame(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_frame___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_conflicts_spec__0(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_conflicts_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_conflicts(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_conflicts___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_retOk_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_retOk_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0___closed__1_value)}};
static const lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2___closed__0_value;
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_retOk(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_retOk___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_evLeaf0_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_evLeaf0_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__11___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_evLeaf0_spec__13(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_evLeaf0_spec__13___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__1(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__1___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_evLeaf0_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__0(lean_object*, lean_object*, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "a closure's capture "};
static const lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__7___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__7___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = " is borrowed while the same call borrows it"};
static const lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__7___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__7___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "an own closure moves "};
static const lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__5___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__5___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = " in while the same call borrows it"};
static const lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__5___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__5___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__12(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__12___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__8(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = " is moved out of a value whose type has a drop method"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = " is moved out of a value whose moves are not tracked"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__1_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = " is moved out of a capture (the closure may run again)"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__2_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = " is moved out of an element"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__3 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__3_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = " is moved out through a box"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__4 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__4_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = " is moved out of the closure capturing it (it may run again)"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__5 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__5_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = " is moved out of a borrow"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__6 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__6_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "refused by rule: "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__7 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__7_value;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__8;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "holder "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__9 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__9_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 85, .m_capacity = 85, .m_length = 84, .m_data = " is moved into a kept closure, which would carry its borrows past what they point to"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__10 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__10_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = " is moved into an own closure out of a closure capturing it"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__11 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__11_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = " is returned as a borrow, but it is not inside a source"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__12 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__12_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = " while the same call borrows it"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__13 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__13_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " is borrowed "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__14 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__14_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "read"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__15 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__15_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = " is moved while the same call borrows it"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__16 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__16_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = " is used after what it holds changed"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__17 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__17_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = " is stored into parameter "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__18 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__18_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = ", but it is not part of a parameter"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__19 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__19_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = " is returned, but it holds a borrow not inside a source"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__20 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__20_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = " is borrowed mut while the same call borrows it"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__21 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__21_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "break outside a loop"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__22 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__22_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "continue outside a loop"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__23 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__23_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_covered(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_covered___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_wOk_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_wOk_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_wOk_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_wOk_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_wOk(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_wOk___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_wPlaces_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_wPlaces_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_wPlaces(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_wBad_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_wBad_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_wBad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_wBad___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_evLeaf___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "a change outside the function's write set"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_evLeaf___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_endCall_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_endCall_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_foldl___at___00Honk_Verify_endCall_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "a later argument changes "};
static const lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_endCall_spec__0___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_foldl___at___00Honk_Verify_endCall_spec__0___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_foldl___at___00Honk_Verify_endCall_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = ", which an earlier argument of the same call borrows"};
static const lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_endCall_spec__0___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_foldl___at___00Honk_Verify_endCall_spec__0___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_endCall_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_endCall_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_endCall___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_endCall(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_endCall___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_ev_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_loopFix_spec__3(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_scope___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "the checker ran out of fuel"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_scope___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_scope___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_choices(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_loopFix___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "the loop's state did not reach a fixed point"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_loopFix___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_loopFix___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_loopFix___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_loopFix___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_loopFix___closed__1_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_loopFix___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_loopFix___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_loopFix___closed__2_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_loopFix(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_ev(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_scope(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_scope___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_ev___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_loopFix___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_symsOf___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_symsOf___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_symsOf___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_symsOf___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_symsOf___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_symsOf___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object lp_honk_x2dproof_Honk_Verify_symsOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_symsOf___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_symsOf___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_symsOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_symsOf_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_symsOf_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_symsOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_bigFuel;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_checkFn_spec__1(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkFn_spec__0(lean_object*, lean_object*);
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_checkFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_checkFn___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_checkFn___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkFn(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_callGrowth_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_callGrowth_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_callGrowth___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_callGrowth___lam__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_callGrowth___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "v"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_callGrowth___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_callGrowth___closed__1_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_callGrowth___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "b:clone"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_callGrowth___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_callGrowth___closed__2_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_callGrowth___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "b:"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_callGrowth___closed__3 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_callGrowth___closed__3_value;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_callGrowth___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_callGrowth___closed__4;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_callGrowth___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "b:copy"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_callGrowth___closed__5 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_callGrowth___closed__5_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_callGrowth___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "b:swap"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_callGrowth___closed__6 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_callGrowth___closed__6_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_callGrowth(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_callGrowth___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growthOf___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growthOf___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growthOf___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growthOf___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00List_foldl___at___00Honk_Verify_growthOf_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00List_foldl___at___00Honk_Verify_growthOf_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00List_foldl___at___00Honk_Verify_growthOf_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00List_foldl___at___00Honk_Verify_growthOf_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growthOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growthOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growStep_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growStep_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growStep_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growStep_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growStep(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growFix(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object lp_honk_x2dproof_Honk_Verify_borrowPairs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_borrowPairs___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_borrowPairs___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_borrowPairs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_borrowPairs_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_borrowPairs_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_borrowPairs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_keepSyms_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_keepSyms_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_keepSyms_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_keepSyms_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object lp_honk_x2dproof_Honk_Verify_keepSyms___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_keepSyms___lam__0___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_keepSyms___lam__0___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_keepSyms___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_keepSyms___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_keepSyms(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_growthAll_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_growthAll_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthAll_spec__2(lean_object*, lean_object*);
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_growthAll___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_growthAll___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_growthAll___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growthAll(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_startGrows_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_startGrows_spec__1(lean_object*, lean_object*);
static const lean_array_object lp_honk_x2dproof_Honk_Verify_startGrows___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_startGrows___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_startGrows___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_startGrows(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_viewWhat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "a view is passed as mut"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_viewWhat___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_viewWhat___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_viewWhat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "an interface value holding borrows is passed"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_viewWhat___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_viewWhat___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_viewWhat(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_viewWhat___boxed(lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_growWhat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "grow"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_growWhat___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_growWhat___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_growWhat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "keep"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_growWhat___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_growWhat___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growWhat(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growWhat___boxed(lean_object*);
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = ": replaces its interface parameter "};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__0___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__0___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = " and is used as a function value"};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__0___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__0___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkViews_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkViews_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " as argument "};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " of "};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__1_value;
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = ", which may "};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__2 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__2_value;
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " it"};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__3 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__3_value;
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " to "};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__4 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__4_value;
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = ", which "};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__5 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__5_value;
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "s it"};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__6 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__6_value;
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = " to a function value"};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__7 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__7_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_checkViews___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "the growth summary did not reach a fixed point"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_checkViews___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_checkViews___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_checkViews___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__0_value),((lean_object*)&lp_honk_x2dproof_Honk_Verify_checkViews___closed__0_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_checkViews___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_checkViews___closed__1_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_checkViews___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_checkViews___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_checkViews___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_checkViews___closed__2_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkViews(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_instBEqSym_beq(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
lean_object* v_id_3_; uint32_t v_kind_4_; lean_object* v_id_5_; uint32_t v_kind_6_; uint8_t v___x_7_; 
v_id_3_ = lean_ctor_get(v_x_1_, 0);
v_kind_4_ = lean_ctor_get_uint32(v_x_1_, sizeof(void*)*1);
v_id_5_ = lean_ctor_get(v_x_2_, 0);
v_kind_6_ = lean_ctor_get_uint32(v_x_2_, sizeof(void*)*1);
v___x_7_ = lean_int_dec_eq(v_id_3_, v_id_5_);
if (v___x_7_ == 0)
{
return v___x_7_;
}
else
{
uint8_t v___x_8_; 
v___x_8_ = lean_uint32_dec_eq(v_kind_4_, v_kind_6_);
return v___x_8_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instBEqSym_beq___boxed(lean_object* v_x_9_, lean_object* v_x_10_){
_start:
{
uint8_t v_res_11_; lean_object* v_r_12_; 
v_res_11_ = lp_honk_x2dproof_Honk_Verify_instBEqSym_beq(v_x_9_, v_x_10_);
lean_dec_ref(v_x_10_);
lean_dec_ref(v_x_9_);
v_r_12_ = lean_box(v_res_11_);
return v_r_12_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__0(void){
_start:
{
lean_object* v___x_15_; lean_object* v___x_16_; 
v___x_15_ = lean_unsigned_to_nat(0u);
v___x_16_ = lean_nat_to_int(v___x_15_);
return v___x_16_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__1(void){
_start:
{
uint32_t v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
v___x_17_ = 65;
v___x_18_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__0, &lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__0);
v___x_19_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_19_, 0, v___x_18_);
lean_ctor_set_uint32(v___x_19_, sizeof(void*)*1, v___x_17_);
return v___x_19_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default(void){
_start:
{
lean_object* v___x_20_; 
v___x_20_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__1, &lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__1_once, _init_lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__1);
return v___x_20_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_instInhabitedSym(void){
_start:
{
lean_object* v___x_21_; 
v___x_21_ = lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default;
return v___x_21_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_35_ = lean_unsigned_to_nat(6u);
v___x_36_ = lean_nat_to_int(v___x_35_);
return v___x_36_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_43_; lean_object* v___x_44_; 
v___x_43_ = lean_unsigned_to_nat(8u);
v___x_44_ = lean_nat_to_int(v___x_43_);
return v___x_44_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__14(void){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; 
v___x_46_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__0));
v___x_47_ = lean_string_length(v___x_46_);
return v___x_47_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_48_; lean_object* v___x_49_; 
v___x_48_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__14, &lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__14_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__14);
v___x_49_ = lean_nat_to_int(v___x_48_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg(lean_object* v_x_54_){
_start:
{
lean_object* v_id_55_; uint32_t v_kind_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___y_61_; lean_object* v___x_86_; lean_object* v___x_87_; uint8_t v___x_88_; 
v_id_55_ = lean_ctor_get(v_x_54_, 0);
v_kind_56_ = lean_ctor_get_uint32(v_x_54_, sizeof(void*)*1);
v___x_57_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__5));
v___x_58_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__6));
v___x_59_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__7, &lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__7_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__7);
v___x_86_ = lean_unsigned_to_nat(0u);
v___x_87_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__0, &lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__0);
v___x_88_ = lean_int_dec_lt(v_id_55_, v___x_87_);
if (v___x_88_ == 0)
{
lean_object* v___x_89_; lean_object* v___x_90_; 
v___x_89_ = l_Int_repr(v_id_55_);
v___x_90_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_90_, 0, v___x_89_);
v___y_61_ = v___x_90_;
goto v___jp_60_;
}
else
{
lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; 
v___x_91_ = l_Int_repr(v_id_55_);
v___x_92_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_92_, 0, v___x_91_);
v___x_93_ = l_Repr_addAppParen(v___x_92_, v___x_86_);
v___y_61_ = v___x_93_;
goto v___jp_60_;
}
v___jp_60_:
{
lean_object* v___x_62_; uint8_t v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; 
v___x_62_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_62_, 0, v___x_59_);
lean_ctor_set(v___x_62_, 1, v___y_61_);
v___x_63_ = 0;
v___x_64_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_64_, 0, v___x_62_);
lean_ctor_set_uint8(v___x_64_, sizeof(void*)*1, v___x_63_);
v___x_65_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_65_, 0, v___x_58_);
lean_ctor_set(v___x_65_, 1, v___x_64_);
v___x_66_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__9));
v___x_67_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_67_, 0, v___x_65_);
lean_ctor_set(v___x_67_, 1, v___x_66_);
v___x_68_ = lean_box(1);
v___x_69_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_69_, 0, v___x_67_);
lean_ctor_set(v___x_69_, 1, v___x_68_);
v___x_70_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__11));
v___x_71_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_71_, 0, v___x_69_);
lean_ctor_set(v___x_71_, 1, v___x_70_);
v___x_72_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_72_, 0, v___x_71_);
lean_ctor_set(v___x_72_, 1, v___x_57_);
v___x_73_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__12, &lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__12_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__12);
v___x_74_ = l_Char_quote(v_kind_56_);
v___x_75_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_75_, 0, v___x_74_);
v___x_76_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_76_, 0, v___x_73_);
lean_ctor_set(v___x_76_, 1, v___x_75_);
v___x_77_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_77_, 0, v___x_76_);
lean_ctor_set_uint8(v___x_77_, sizeof(void*)*1, v___x_63_);
v___x_78_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_78_, 0, v___x_72_);
lean_ctor_set(v___x_78_, 1, v___x_77_);
v___x_79_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__15, &lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__15_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__15);
v___x_80_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__16));
v___x_81_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_81_, 0, v___x_80_);
lean_ctor_set(v___x_81_, 1, v___x_78_);
v___x_82_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___closed__17));
v___x_83_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_83_, 0, v___x_81_);
lean_ctor_set(v___x_83_, 1, v___x_82_);
v___x_84_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_84_, 0, v___x_79_);
lean_ctor_set(v___x_84_, 1, v___x_83_);
v___x_85_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_85_, 0, v___x_84_);
lean_ctor_set_uint8(v___x_85_, sizeof(void*)*1, v___x_63_);
return v___x_85_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg___boxed(lean_object* v_x_94_){
_start:
{
lean_object* v_res_95_; 
v_res_95_ = lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg(v_x_94_);
lean_dec_ref(v_x_94_);
return v_res_95_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr(lean_object* v_x_96_, lean_object* v_prec_97_){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = lp_honk_x2dproof_Honk_Verify_instReprSym_repr___redArg(v_x_96_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instReprSym_repr___boxed(lean_object* v_x_99_, lean_object* v_prec_100_){
_start:
{
lean_object* v_res_101_; 
v_res_101_ = lp_honk_x2dproof_Honk_Verify_instReprSym_repr(v_x_99_, v_prec_100_);
lean_dec(v_prec_100_);
lean_dec_ref(v_x_99_);
return v_res_101_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_ctorIdx(lean_object* v_x_104_){
_start:
{
switch(lean_obj_tag(v_x_104_))
{
case 0:
{
lean_object* v___x_105_; 
v___x_105_ = lean_unsigned_to_nat(0u);
return v___x_105_;
}
case 1:
{
lean_object* v___x_106_; 
v___x_106_ = lean_unsigned_to_nat(1u);
return v___x_106_;
}
case 2:
{
lean_object* v___x_107_; 
v___x_107_ = lean_unsigned_to_nat(2u);
return v___x_107_;
}
case 3:
{
lean_object* v___x_108_; 
v___x_108_ = lean_unsigned_to_nat(3u);
return v___x_108_;
}
case 4:
{
lean_object* v___x_109_; 
v___x_109_ = lean_unsigned_to_nat(4u);
return v___x_109_;
}
default: 
{
lean_object* v___x_110_; 
v___x_110_ = lean_unsigned_to_nat(5u);
return v___x_110_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_ctorIdx___boxed(lean_object* v_x_111_){
_start:
{
lean_object* v_res_112_; 
v_res_112_ = lp_honk_x2dproof_Honk_Verify_Seg_ctorIdx(v_x_111_);
lean_dec(v_x_111_);
return v_res_112_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___redArg(lean_object* v_t_113_, lean_object* v_k_114_){
_start:
{
switch(lean_obj_tag(v_t_113_))
{
case 0:
{
lean_object* v_name_115_; lean_object* v___x_116_; 
v_name_115_ = lean_ctor_get(v_t_113_, 0);
lean_inc_ref(v_name_115_);
lean_dec_ref_known(v_t_113_, 1);
v___x_116_ = lean_apply_1(v_k_114_, v_name_115_);
return v___x_116_;
}
case 1:
{
lean_object* v_n_117_; lean_object* v___x_118_; 
v_n_117_ = lean_ctor_get(v_t_113_, 0);
lean_inc(v_n_117_);
lean_dec_ref_known(v_t_113_, 1);
v___x_118_ = lean_apply_1(v_k_114_, v_n_117_);
return v___x_118_;
}
case 4:
{
lean_object* v_g_119_; lean_object* v_n_120_; lean_object* v___x_121_; 
v_g_119_ = lean_ctor_get(v_t_113_, 0);
lean_inc(v_g_119_);
v_n_120_ = lean_ctor_get(v_t_113_, 1);
lean_inc(v_n_120_);
lean_dec_ref_known(v_t_113_, 2);
v___x_121_ = lean_apply_2(v_k_114_, v_g_119_, v_n_120_);
return v___x_121_;
}
default: 
{
lean_dec(v_t_113_);
return v_k_114_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_ctorElim(lean_object* v_motive_122_, lean_object* v_ctorIdx_123_, lean_object* v_t_124_, lean_object* v_h_125_, lean_object* v_k_126_){
_start:
{
lean_object* v___x_127_; 
v___x_127_ = lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___redArg(v_t_124_, v_k_126_);
return v___x_127_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___boxed(lean_object* v_motive_128_, lean_object* v_ctorIdx_129_, lean_object* v_t_130_, lean_object* v_h_131_, lean_object* v_k_132_){
_start:
{
lean_object* v_res_133_; 
v_res_133_ = lp_honk_x2dproof_Honk_Verify_Seg_ctorElim(v_motive_128_, v_ctorIdx_129_, v_t_130_, v_h_131_, v_k_132_);
lean_dec(v_ctorIdx_129_);
return v_res_133_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_fld_elim___redArg(lean_object* v_t_134_, lean_object* v_fld_135_){
_start:
{
lean_object* v___x_136_; 
v___x_136_ = lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___redArg(v_t_134_, v_fld_135_);
return v___x_136_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_fld_elim(lean_object* v_motive_137_, lean_object* v_t_138_, lean_object* v_h_139_, lean_object* v_fld_140_){
_start:
{
lean_object* v___x_141_; 
v___x_141_ = lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___redArg(v_t_138_, v_fld_140_);
return v___x_141_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_ix_elim___redArg(lean_object* v_t_142_, lean_object* v_ix_143_){
_start:
{
lean_object* v___x_144_; 
v___x_144_ = lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___redArg(v_t_142_, v_ix_143_);
return v___x_144_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_ix_elim(lean_object* v_motive_145_, lean_object* v_t_146_, lean_object* v_h_147_, lean_object* v_ix_148_){
_start:
{
lean_object* v___x_149_; 
v___x_149_ = lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___redArg(v_t_146_, v_ix_148_);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_star_elim___redArg(lean_object* v_t_150_, lean_object* v_star_151_){
_start:
{
lean_object* v___x_152_; 
v___x_152_ = lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___redArg(v_t_150_, v_star_151_);
return v___x_152_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_star_elim(lean_object* v_motive_153_, lean_object* v_t_154_, lean_object* v_h_155_, lean_object* v_star_156_){
_start:
{
lean_object* v___x_157_; 
v___x_157_ = lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___redArg(v_t_154_, v_star_156_);
return v___x_157_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_deref_elim___redArg(lean_object* v_t_158_, lean_object* v_deref_159_){
_start:
{
lean_object* v___x_160_; 
v___x_160_ = lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___redArg(v_t_158_, v_deref_159_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_deref_elim(lean_object* v_motive_161_, lean_object* v_t_162_, lean_object* v_h_163_, lean_object* v_deref_164_){
_start:
{
lean_object* v___x_165_; 
v___x_165_ = lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___redArg(v_t_162_, v_deref_164_);
return v___x_165_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_chk_elim___redArg(lean_object* v_t_166_, lean_object* v_chk_167_){
_start:
{
lean_object* v___x_168_; 
v___x_168_ = lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___redArg(v_t_166_, v_chk_167_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_chk_elim(lean_object* v_motive_169_, lean_object* v_t_170_, lean_object* v_h_171_, lean_object* v_chk_172_){
_start:
{
lean_object* v___x_173_; 
v___x_173_ = lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___redArg(v_t_170_, v_chk_172_);
return v___x_173_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_inside_elim___redArg(lean_object* v_t_174_, lean_object* v_inside_175_){
_start:
{
lean_object* v___x_176_; 
v___x_176_ = lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___redArg(v_t_174_, v_inside_175_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_inside_elim(lean_object* v_motive_177_, lean_object* v_t_178_, lean_object* v_h_179_, lean_object* v_inside_180_){
_start:
{
lean_object* v___x_181_; 
v___x_181_ = lp_honk_x2dproof_Honk_Verify_Seg_ctorElim___redArg(v_t_178_, v_inside_180_);
return v___x_181_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq(lean_object* v_x_182_, lean_object* v_x_183_){
_start:
{
switch(lean_obj_tag(v_x_182_))
{
case 0:
{
if (lean_obj_tag(v_x_183_) == 0)
{
lean_object* v_name_184_; lean_object* v_name_185_; uint8_t v___x_186_; 
v_name_184_ = lean_ctor_get(v_x_182_, 0);
v_name_185_ = lean_ctor_get(v_x_183_, 0);
v___x_186_ = lean_string_dec_eq(v_name_184_, v_name_185_);
return v___x_186_;
}
else
{
uint8_t v___x_187_; 
v___x_187_ = 0;
return v___x_187_;
}
}
case 1:
{
if (lean_obj_tag(v_x_183_) == 1)
{
lean_object* v_n_188_; lean_object* v_n_189_; uint8_t v___x_190_; 
v_n_188_ = lean_ctor_get(v_x_182_, 0);
v_n_189_ = lean_ctor_get(v_x_183_, 0);
v___x_190_ = lean_nat_dec_eq(v_n_188_, v_n_189_);
return v___x_190_;
}
else
{
uint8_t v___x_191_; 
v___x_191_ = 0;
return v___x_191_;
}
}
case 2:
{
if (lean_obj_tag(v_x_183_) == 2)
{
uint8_t v___x_192_; 
v___x_192_ = 1;
return v___x_192_;
}
else
{
uint8_t v___x_193_; 
v___x_193_ = 0;
return v___x_193_;
}
}
case 3:
{
if (lean_obj_tag(v_x_183_) == 3)
{
uint8_t v___x_194_; 
v___x_194_ = 1;
return v___x_194_;
}
else
{
uint8_t v___x_195_; 
v___x_195_ = 0;
return v___x_195_;
}
}
case 4:
{
if (lean_obj_tag(v_x_183_) == 4)
{
lean_object* v_g_196_; lean_object* v_n_197_; lean_object* v_g_198_; lean_object* v_n_199_; uint8_t v___x_200_; 
v_g_196_ = lean_ctor_get(v_x_182_, 0);
v_n_197_ = lean_ctor_get(v_x_182_, 1);
v_g_198_ = lean_ctor_get(v_x_183_, 0);
v_n_199_ = lean_ctor_get(v_x_183_, 1);
v___x_200_ = lean_nat_dec_eq(v_g_196_, v_g_198_);
if (v___x_200_ == 0)
{
return v___x_200_;
}
else
{
uint8_t v___x_201_; 
v___x_201_ = lean_nat_dec_eq(v_n_197_, v_n_199_);
return v___x_201_;
}
}
else
{
uint8_t v___x_202_; 
v___x_202_ = 0;
return v___x_202_;
}
}
default: 
{
if (lean_obj_tag(v_x_183_) == 5)
{
uint8_t v___x_203_; 
v___x_203_ = 1;
return v___x_203_;
}
else
{
uint8_t v___x_204_; 
v___x_204_ = 0;
return v___x_204_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq___boxed(lean_object* v_x_205_, lean_object* v_x_206_){
_start:
{
uint8_t v_res_207_; lean_object* v_r_208_; 
v_res_207_ = lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq(v_x_205_, v_x_206_);
lean_dec(v_x_206_);
lean_dec(v_x_205_);
v_r_208_ = lean_box(v_res_207_);
return v_r_208_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg(lean_object* v_x_209_, lean_object* v_x_210_){
_start:
{
uint8_t v___x_211_; 
v___x_211_ = lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq(v_x_209_, v_x_210_);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg___boxed(lean_object* v_x_212_, lean_object* v_x_213_){
_start:
{
uint8_t v_res_214_; lean_object* v_r_215_; 
v_res_214_ = lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg(v_x_212_, v_x_213_);
lean_dec(v_x_213_);
lean_dec(v_x_212_);
v_r_215_ = lean_box(v_res_214_);
return v_r_215_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9(void){
_start:
{
lean_object* v___x_231_; lean_object* v___x_232_; 
v___x_231_ = lean_unsigned_to_nat(2u);
v___x_232_ = lean_nat_to_int(v___x_231_);
return v___x_232_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10(void){
_start:
{
lean_object* v___x_233_; lean_object* v___x_234_; 
v___x_233_ = lean_unsigned_to_nat(1u);
v___x_234_ = lean_nat_to_int(v___x_233_);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr(lean_object* v_x_247_, lean_object* v_prec_248_){
_start:
{
lean_object* v___y_250_; lean_object* v___y_257_; lean_object* v___y_264_; 
switch(lean_obj_tag(v_x_247_))
{
case 0:
{
lean_object* v_name_270_; lean_object* v___x_272_; uint8_t v_isShared_273_; uint8_t v_isSharedCheck_290_; 
v_name_270_ = lean_ctor_get(v_x_247_, 0);
v_isSharedCheck_290_ = !lean_is_exclusive(v_x_247_);
if (v_isSharedCheck_290_ == 0)
{
v___x_272_ = v_x_247_;
v_isShared_273_ = v_isSharedCheck_290_;
goto v_resetjp_271_;
}
else
{
lean_inc(v_name_270_);
lean_dec(v_x_247_);
v___x_272_ = lean_box(0);
v_isShared_273_ = v_isSharedCheck_290_;
goto v_resetjp_271_;
}
v_resetjp_271_:
{
lean_object* v___y_275_; lean_object* v___x_286_; uint8_t v___x_287_; 
v___x_286_ = lean_unsigned_to_nat(1024u);
v___x_287_ = lean_nat_dec_le(v___x_286_, v_prec_248_);
if (v___x_287_ == 0)
{
lean_object* v___x_288_; 
v___x_288_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9);
v___y_275_ = v___x_288_;
goto v___jp_274_;
}
else
{
lean_object* v___x_289_; 
v___x_289_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10);
v___y_275_ = v___x_289_;
goto v___jp_274_;
}
v___jp_274_:
{
lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_279_; 
v___x_276_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__8));
v___x_277_ = l_String_quote(v_name_270_);
if (v_isShared_273_ == 0)
{
lean_ctor_set_tag(v___x_272_, 3);
lean_ctor_set(v___x_272_, 0, v___x_277_);
v___x_279_ = v___x_272_;
goto v_reusejp_278_;
}
else
{
lean_object* v_reuseFailAlloc_285_; 
v_reuseFailAlloc_285_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_285_, 0, v___x_277_);
v___x_279_ = v_reuseFailAlloc_285_;
goto v_reusejp_278_;
}
v_reusejp_278_:
{
lean_object* v___x_280_; lean_object* v___x_281_; uint8_t v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; 
v___x_280_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_280_, 0, v___x_276_);
lean_ctor_set(v___x_280_, 1, v___x_279_);
lean_inc(v___y_275_);
v___x_281_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_281_, 0, v___y_275_);
lean_ctor_set(v___x_281_, 1, v___x_280_);
v___x_282_ = 0;
v___x_283_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_283_, 0, v___x_281_);
lean_ctor_set_uint8(v___x_283_, sizeof(void*)*1, v___x_282_);
v___x_284_ = l_Repr_addAppParen(v___x_283_, v_prec_248_);
return v___x_284_;
}
}
}
}
case 1:
{
lean_object* v_n_291_; lean_object* v___x_293_; uint8_t v_isShared_294_; uint8_t v_isSharedCheck_311_; 
v_n_291_ = lean_ctor_get(v_x_247_, 0);
v_isSharedCheck_311_ = !lean_is_exclusive(v_x_247_);
if (v_isSharedCheck_311_ == 0)
{
v___x_293_ = v_x_247_;
v_isShared_294_ = v_isSharedCheck_311_;
goto v_resetjp_292_;
}
else
{
lean_inc(v_n_291_);
lean_dec(v_x_247_);
v___x_293_ = lean_box(0);
v_isShared_294_ = v_isSharedCheck_311_;
goto v_resetjp_292_;
}
v_resetjp_292_:
{
lean_object* v___y_296_; lean_object* v___x_307_; uint8_t v___x_308_; 
v___x_307_ = lean_unsigned_to_nat(1024u);
v___x_308_ = lean_nat_dec_le(v___x_307_, v_prec_248_);
if (v___x_308_ == 0)
{
lean_object* v___x_309_; 
v___x_309_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9);
v___y_296_ = v___x_309_;
goto v___jp_295_;
}
else
{
lean_object* v___x_310_; 
v___x_310_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10);
v___y_296_ = v___x_310_;
goto v___jp_295_;
}
v___jp_295_:
{
lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_300_; 
v___x_297_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__13));
v___x_298_ = l_Nat_reprFast(v_n_291_);
if (v_isShared_294_ == 0)
{
lean_ctor_set_tag(v___x_293_, 3);
lean_ctor_set(v___x_293_, 0, v___x_298_);
v___x_300_ = v___x_293_;
goto v_reusejp_299_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v___x_298_);
v___x_300_ = v_reuseFailAlloc_306_;
goto v_reusejp_299_;
}
v_reusejp_299_:
{
lean_object* v___x_301_; lean_object* v___x_302_; uint8_t v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_301_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_301_, 0, v___x_297_);
lean_ctor_set(v___x_301_, 1, v___x_300_);
lean_inc(v___y_296_);
v___x_302_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_302_, 0, v___y_296_);
lean_ctor_set(v___x_302_, 1, v___x_301_);
v___x_303_ = 0;
v___x_304_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_304_, 0, v___x_302_);
lean_ctor_set_uint8(v___x_304_, sizeof(void*)*1, v___x_303_);
v___x_305_ = l_Repr_addAppParen(v___x_304_, v_prec_248_);
return v___x_305_;
}
}
}
}
case 2:
{
lean_object* v___x_312_; uint8_t v___x_313_; 
v___x_312_ = lean_unsigned_to_nat(1024u);
v___x_313_ = lean_nat_dec_le(v___x_312_, v_prec_248_);
if (v___x_313_ == 0)
{
lean_object* v___x_314_; 
v___x_314_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9);
v___y_257_ = v___x_314_;
goto v___jp_256_;
}
else
{
lean_object* v___x_315_; 
v___x_315_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10);
v___y_257_ = v___x_315_;
goto v___jp_256_;
}
}
case 3:
{
lean_object* v___x_316_; uint8_t v___x_317_; 
v___x_316_ = lean_unsigned_to_nat(1024u);
v___x_317_ = lean_nat_dec_le(v___x_316_, v_prec_248_);
if (v___x_317_ == 0)
{
lean_object* v___x_318_; 
v___x_318_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9);
v___y_250_ = v___x_318_;
goto v___jp_249_;
}
else
{
lean_object* v___x_319_; 
v___x_319_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10);
v___y_250_ = v___x_319_;
goto v___jp_249_;
}
}
case 4:
{
lean_object* v_g_320_; lean_object* v_n_321_; lean_object* v___x_323_; uint8_t v_isShared_324_; uint8_t v_isSharedCheck_346_; 
v_g_320_ = lean_ctor_get(v_x_247_, 0);
v_n_321_ = lean_ctor_get(v_x_247_, 1);
v_isSharedCheck_346_ = !lean_is_exclusive(v_x_247_);
if (v_isSharedCheck_346_ == 0)
{
v___x_323_ = v_x_247_;
v_isShared_324_ = v_isSharedCheck_346_;
goto v_resetjp_322_;
}
else
{
lean_inc(v_n_321_);
lean_inc(v_g_320_);
lean_dec(v_x_247_);
v___x_323_ = lean_box(0);
v_isShared_324_ = v_isSharedCheck_346_;
goto v_resetjp_322_;
}
v_resetjp_322_:
{
lean_object* v___y_326_; lean_object* v___x_342_; uint8_t v___x_343_; 
v___x_342_ = lean_unsigned_to_nat(1024u);
v___x_343_ = lean_nat_dec_le(v___x_342_, v_prec_248_);
if (v___x_343_ == 0)
{
lean_object* v___x_344_; 
v___x_344_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9);
v___y_326_ = v___x_344_;
goto v___jp_325_;
}
else
{
lean_object* v___x_345_; 
v___x_345_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10);
v___y_326_ = v___x_345_;
goto v___jp_325_;
}
v___jp_325_:
{
lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_332_; 
v___x_327_ = lean_box(1);
v___x_328_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__16));
v___x_329_ = l_Nat_reprFast(v_g_320_);
v___x_330_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_330_, 0, v___x_329_);
if (v_isShared_324_ == 0)
{
lean_ctor_set_tag(v___x_323_, 5);
lean_ctor_set(v___x_323_, 1, v___x_330_);
lean_ctor_set(v___x_323_, 0, v___x_328_);
v___x_332_ = v___x_323_;
goto v_reusejp_331_;
}
else
{
lean_object* v_reuseFailAlloc_341_; 
v_reuseFailAlloc_341_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_341_, 0, v___x_328_);
lean_ctor_set(v_reuseFailAlloc_341_, 1, v___x_330_);
v___x_332_ = v_reuseFailAlloc_341_;
goto v_reusejp_331_;
}
v_reusejp_331_:
{
lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; uint8_t v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; 
v___x_333_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_333_, 0, v___x_332_);
lean_ctor_set(v___x_333_, 1, v___x_327_);
v___x_334_ = l_Nat_reprFast(v_n_321_);
v___x_335_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_335_, 0, v___x_334_);
v___x_336_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_336_, 0, v___x_333_);
lean_ctor_set(v___x_336_, 1, v___x_335_);
lean_inc(v___y_326_);
v___x_337_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_337_, 0, v___y_326_);
lean_ctor_set(v___x_337_, 1, v___x_336_);
v___x_338_ = 0;
v___x_339_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_339_, 0, v___x_337_);
lean_ctor_set_uint8(v___x_339_, sizeof(void*)*1, v___x_338_);
v___x_340_ = l_Repr_addAppParen(v___x_339_, v_prec_248_);
return v___x_340_;
}
}
}
}
default: 
{
lean_object* v___x_347_; uint8_t v___x_348_; 
v___x_347_ = lean_unsigned_to_nat(1024u);
v___x_348_ = lean_nat_dec_le(v___x_347_, v_prec_248_);
if (v___x_348_ == 0)
{
lean_object* v___x_349_; 
v___x_349_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9);
v___y_264_ = v___x_349_;
goto v___jp_263_;
}
else
{
lean_object* v___x_350_; 
v___x_350_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10);
v___y_264_ = v___x_350_;
goto v___jp_263_;
}
}
}
v___jp_249_:
{
lean_object* v___x_251_; lean_object* v___x_252_; uint8_t v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; 
v___x_251_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__1));
lean_inc(v___y_250_);
v___x_252_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_252_, 0, v___y_250_);
lean_ctor_set(v___x_252_, 1, v___x_251_);
v___x_253_ = 0;
v___x_254_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_254_, 0, v___x_252_);
lean_ctor_set_uint8(v___x_254_, sizeof(void*)*1, v___x_253_);
v___x_255_ = l_Repr_addAppParen(v___x_254_, v_prec_248_);
return v___x_255_;
}
v___jp_256_:
{
lean_object* v___x_258_; lean_object* v___x_259_; uint8_t v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; 
v___x_258_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__3));
lean_inc(v___y_257_);
v___x_259_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_259_, 0, v___y_257_);
lean_ctor_set(v___x_259_, 1, v___x_258_);
v___x_260_ = 0;
v___x_261_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_261_, 0, v___x_259_);
lean_ctor_set_uint8(v___x_261_, sizeof(void*)*1, v___x_260_);
v___x_262_ = l_Repr_addAppParen(v___x_261_, v_prec_248_);
return v___x_262_;
}
v___jp_263_:
{
lean_object* v___x_265_; lean_object* v___x_266_; uint8_t v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
v___x_265_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__5));
lean_inc(v___y_264_);
v___x_266_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_266_, 0, v___y_264_);
lean_ctor_set(v___x_266_, 1, v___x_265_);
v___x_267_ = 0;
v___x_268_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_268_, 0, v___x_266_);
lean_ctor_set_uint8(v___x_268_, sizeof(void*)*1, v___x_267_);
v___x_269_ = l_Repr_addAppParen(v___x_268_, v_prec_248_);
return v___x_269_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___boxed(lean_object* v_x_351_, lean_object* v_prec_352_){
_start:
{
lean_object* v_res_353_; 
v_res_353_ = lp_honk_x2dproof_Honk_Verify_instReprSeg_repr(v_x_351_, v_prec_352_);
lean_dec(v_prec_352_);
return v_res_353_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ctorIdx(lean_object* v_x_361_){
_start:
{
switch(lean_obj_tag(v_x_361_))
{
case 0:
{
lean_object* v___x_362_; 
v___x_362_ = lean_unsigned_to_nat(0u);
return v___x_362_;
}
case 1:
{
lean_object* v___x_363_; 
v___x_363_ = lean_unsigned_to_nat(1u);
return v___x_363_;
}
case 2:
{
lean_object* v___x_364_; 
v___x_364_ = lean_unsigned_to_nat(2u);
return v___x_364_;
}
case 3:
{
lean_object* v___x_365_; 
v___x_365_ = lean_unsigned_to_nat(3u);
return v___x_365_;
}
case 4:
{
lean_object* v___x_366_; 
v___x_366_ = lean_unsigned_to_nat(4u);
return v___x_366_;
}
case 5:
{
lean_object* v___x_367_; 
v___x_367_ = lean_unsigned_to_nat(5u);
return v___x_367_;
}
case 6:
{
lean_object* v___x_368_; 
v___x_368_ = lean_unsigned_to_nat(6u);
return v___x_368_;
}
case 7:
{
lean_object* v___x_369_; 
v___x_369_ = lean_unsigned_to_nat(7u);
return v___x_369_;
}
case 8:
{
lean_object* v___x_370_; 
v___x_370_ = lean_unsigned_to_nat(8u);
return v___x_370_;
}
case 9:
{
lean_object* v___x_371_; 
v___x_371_ = lean_unsigned_to_nat(9u);
return v___x_371_;
}
case 10:
{
lean_object* v___x_372_; 
v___x_372_ = lean_unsigned_to_nat(10u);
return v___x_372_;
}
case 11:
{
lean_object* v___x_373_; 
v___x_373_ = lean_unsigned_to_nat(11u);
return v___x_373_;
}
case 12:
{
lean_object* v___x_374_; 
v___x_374_ = lean_unsigned_to_nat(12u);
return v___x_374_;
}
case 13:
{
lean_object* v___x_375_; 
v___x_375_ = lean_unsigned_to_nat(13u);
return v___x_375_;
}
case 14:
{
lean_object* v___x_376_; 
v___x_376_ = lean_unsigned_to_nat(14u);
return v___x_376_;
}
case 15:
{
lean_object* v___x_377_; 
v___x_377_ = lean_unsigned_to_nat(15u);
return v___x_377_;
}
case 16:
{
lean_object* v___x_378_; 
v___x_378_ = lean_unsigned_to_nat(16u);
return v___x_378_;
}
case 17:
{
lean_object* v___x_379_; 
v___x_379_ = lean_unsigned_to_nat(17u);
return v___x_379_;
}
case 18:
{
lean_object* v___x_380_; 
v___x_380_ = lean_unsigned_to_nat(18u);
return v___x_380_;
}
case 19:
{
lean_object* v___x_381_; 
v___x_381_ = lean_unsigned_to_nat(19u);
return v___x_381_;
}
case 20:
{
lean_object* v___x_382_; 
v___x_382_ = lean_unsigned_to_nat(20u);
return v___x_382_;
}
case 21:
{
lean_object* v___x_383_; 
v___x_383_ = lean_unsigned_to_nat(21u);
return v___x_383_;
}
case 22:
{
lean_object* v___x_384_; 
v___x_384_ = lean_unsigned_to_nat(22u);
return v___x_384_;
}
case 23:
{
lean_object* v___x_385_; 
v___x_385_ = lean_unsigned_to_nat(23u);
return v___x_385_;
}
case 24:
{
lean_object* v___x_386_; 
v___x_386_ = lean_unsigned_to_nat(24u);
return v___x_386_;
}
case 25:
{
lean_object* v___x_387_; 
v___x_387_ = lean_unsigned_to_nat(25u);
return v___x_387_;
}
case 26:
{
lean_object* v___x_388_; 
v___x_388_ = lean_unsigned_to_nat(26u);
return v___x_388_;
}
case 27:
{
lean_object* v___x_389_; 
v___x_389_ = lean_unsigned_to_nat(27u);
return v___x_389_;
}
case 28:
{
lean_object* v___x_390_; 
v___x_390_ = lean_unsigned_to_nat(28u);
return v___x_390_;
}
case 29:
{
lean_object* v___x_391_; 
v___x_391_ = lean_unsigned_to_nat(29u);
return v___x_391_;
}
case 30:
{
lean_object* v___x_392_; 
v___x_392_ = lean_unsigned_to_nat(30u);
return v___x_392_;
}
default: 
{
lean_object* v___x_393_; 
v___x_393_ = lean_unsigned_to_nat(31u);
return v___x_393_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ctorIdx___boxed(lean_object* v_x_394_){
_start:
{
lean_object* v_res_395_; 
v_res_395_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorIdx(v_x_394_);
lean_dec_ref(v_x_394_);
return v_res_395_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(lean_object* v_t_396_, lean_object* v_k_397_){
_start:
{
switch(lean_obj_tag(v_t_396_))
{
case 0:
{
lean_object* v_s_398_; lean_object* v_p_399_; lean_object* v_pos_400_; lean_object* v___x_401_; 
v_s_398_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_s_398_);
v_p_399_ = lean_ctor_get(v_t_396_, 1);
lean_inc(v_p_399_);
v_pos_400_ = lean_ctor_get(v_t_396_, 2);
lean_inc_ref(v_pos_400_);
lean_dec_ref_known(v_t_396_, 3);
v___x_401_ = lean_apply_3(v_k_397_, v_s_398_, v_p_399_, v_pos_400_);
return v___x_401_;
}
case 1:
{
lean_object* v_s_402_; lean_object* v_p_403_; uint8_t v_df_404_; lean_object* v_pos_405_; lean_object* v___x_406_; lean_object* v___x_407_; 
v_s_402_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_s_402_);
v_p_403_ = lean_ctor_get(v_t_396_, 1);
lean_inc(v_p_403_);
v_df_404_ = lean_ctor_get_uint8(v_t_396_, sizeof(void*)*3);
v_pos_405_ = lean_ctor_get(v_t_396_, 2);
lean_inc_ref(v_pos_405_);
lean_dec_ref_known(v_t_396_, 3);
v___x_406_ = lean_box(v_df_404_);
v___x_407_ = lean_apply_4(v_k_397_, v_s_402_, v_p_403_, v___x_406_, v_pos_405_);
return v___x_407_;
}
case 2:
{
lean_object* v_s_408_; lean_object* v_p_409_; lean_object* v_pos_410_; lean_object* v___x_411_; 
v_s_408_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_s_408_);
v_p_409_ = lean_ctor_get(v_t_396_, 1);
lean_inc(v_p_409_);
v_pos_410_ = lean_ctor_get(v_t_396_, 2);
lean_inc_ref(v_pos_410_);
lean_dec_ref_known(v_t_396_, 3);
v___x_411_ = lean_apply_3(v_k_397_, v_s_408_, v_p_409_, v_pos_410_);
return v___x_411_;
}
case 3:
{
lean_object* v_s_412_; lean_object* v_p_413_; lean_object* v_pos_414_; lean_object* v___x_415_; 
v_s_412_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_s_412_);
v_p_413_ = lean_ctor_get(v_t_396_, 1);
lean_inc(v_p_413_);
v_pos_414_ = lean_ctor_get(v_t_396_, 2);
lean_inc_ref(v_pos_414_);
lean_dec_ref_known(v_t_396_, 3);
v___x_415_ = lean_apply_3(v_k_397_, v_s_412_, v_p_413_, v_pos_414_);
return v___x_415_;
}
case 5:
{
lean_object* v_b_416_; lean_object* v_s_417_; lean_object* v_p_418_; lean_object* v_pos_419_; lean_object* v___x_420_; 
v_b_416_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_b_416_);
v_s_417_ = lean_ctor_get(v_t_396_, 1);
lean_inc_ref(v_s_417_);
v_p_418_ = lean_ctor_get(v_t_396_, 2);
lean_inc(v_p_418_);
v_pos_419_ = lean_ctor_get(v_t_396_, 3);
lean_inc_ref(v_pos_419_);
lean_dec_ref_known(v_t_396_, 4);
v___x_420_ = lean_apply_4(v_k_397_, v_b_416_, v_s_417_, v_p_418_, v_pos_419_);
return v___x_420_;
}
case 8:
{
lean_object* v_self_421_; lean_object* v_ss_422_; lean_object* v_pos_423_; lean_object* v___x_424_; 
v_self_421_ = lean_ctor_get(v_t_396_, 0);
lean_inc(v_self_421_);
v_ss_422_ = lean_ctor_get(v_t_396_, 1);
lean_inc(v_ss_422_);
v_pos_423_ = lean_ctor_get(v_t_396_, 2);
lean_inc_ref(v_pos_423_);
lean_dec_ref_known(v_t_396_, 3);
v___x_424_ = lean_apply_3(v_k_397_, v_self_421_, v_ss_422_, v_pos_423_);
return v___x_424_;
}
case 9:
{
uint8_t v_isMut_425_; lean_object* v_s_426_; lean_object* v_p_427_; lean_object* v_idx_428_; uint8_t v_view_429_; lean_object* v_pos_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; 
v_isMut_425_ = lean_ctor_get_uint8(v_t_396_, sizeof(void*)*4);
v_s_426_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_s_426_);
v_p_427_ = lean_ctor_get(v_t_396_, 1);
lean_inc(v_p_427_);
v_idx_428_ = lean_ctor_get(v_t_396_, 2);
lean_inc_ref(v_idx_428_);
v_view_429_ = lean_ctor_get_uint8(v_t_396_, sizeof(void*)*4 + 1);
v_pos_430_ = lean_ctor_get(v_t_396_, 3);
lean_inc_ref(v_pos_430_);
lean_dec_ref_known(v_t_396_, 4);
v___x_431_ = lean_box(v_isMut_425_);
v___x_432_ = lean_box(v_view_429_);
v___x_433_ = lean_apply_6(v_k_397_, v___x_431_, v_s_426_, v_p_427_, v_idx_428_, v___x_432_, v_pos_430_);
return v___x_433_;
}
case 11:
{
lean_object* v_s_434_; lean_object* v_p_435_; lean_object* v_pos_436_; lean_object* v___x_437_; 
v_s_434_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_s_434_);
v_p_435_ = lean_ctor_get(v_t_396_, 1);
lean_inc(v_p_435_);
v_pos_436_ = lean_ctor_get(v_t_396_, 2);
lean_inc_ref(v_pos_436_);
lean_dec_ref_known(v_t_396_, 3);
v___x_437_ = lean_apply_3(v_k_397_, v_s_434_, v_p_435_, v_pos_436_);
return v___x_437_;
}
case 12:
{
lean_object* v_ss_438_; lean_object* v_pos_439_; lean_object* v___x_440_; 
v_ss_438_ = lean_ctor_get(v_t_396_, 0);
lean_inc(v_ss_438_);
v_pos_439_ = lean_ctor_get(v_t_396_, 1);
lean_inc_ref(v_pos_439_);
lean_dec_ref_known(v_t_396_, 2);
v___x_440_ = lean_apply_2(v_k_397_, v_ss_438_, v_pos_439_);
return v___x_440_;
}
case 13:
{
lean_object* v_caps_441_; lean_object* v_pos_442_; lean_object* v___x_443_; 
v_caps_441_ = lean_ctor_get(v_t_396_, 0);
lean_inc(v_caps_441_);
v_pos_442_ = lean_ctor_get(v_t_396_, 1);
lean_inc_ref(v_pos_442_);
lean_dec_ref_known(v_t_396_, 2);
v___x_443_ = lean_apply_2(v_k_397_, v_caps_441_, v_pos_442_);
return v___x_443_;
}
case 14:
{
lean_object* v_callee_444_; lean_object* v_body_445_; lean_object* v_pos_446_; lean_object* v___x_447_; 
v_callee_444_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_callee_444_);
v_body_445_ = lean_ctor_get(v_t_396_, 1);
lean_inc(v_body_445_);
v_pos_446_ = lean_ctor_get(v_t_396_, 2);
lean_inc_ref(v_pos_446_);
lean_dec_ref_known(v_t_396_, 3);
v___x_447_ = lean_apply_3(v_k_397_, v_callee_444_, v_body_445_, v_pos_446_);
return v___x_447_;
}
case 15:
{
lean_object* v_body_448_; lean_object* v___x_449_; 
v_body_448_ = lean_ctor_get(v_t_396_, 0);
lean_inc(v_body_448_);
lean_dec_ref_known(v_t_396_, 1);
v___x_449_ = lean_apply_1(v_k_397_, v_body_448_);
return v___x_449_;
}
case 16:
{
lean_object* v_a_450_; lean_object* v_b_451_; lean_object* v_pos_452_; lean_object* v___x_453_; 
v_a_450_ = lean_ctor_get(v_t_396_, 0);
lean_inc(v_a_450_);
v_b_451_ = lean_ctor_get(v_t_396_, 1);
lean_inc(v_b_451_);
v_pos_452_ = lean_ctor_get(v_t_396_, 2);
lean_inc_ref(v_pos_452_);
lean_dec_ref_known(v_t_396_, 3);
v___x_453_ = lean_apply_3(v_k_397_, v_a_450_, v_b_451_, v_pos_452_);
return v___x_453_;
}
case 17:
{
lean_object* v_label_454_; uint8_t v_hasCond_455_; lean_object* v_cond_456_; lean_object* v_body_457_; lean_object* v_post_458_; lean_object* v_pos_459_; lean_object* v___x_460_; lean_object* v___x_461_; 
v_label_454_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_label_454_);
v_hasCond_455_ = lean_ctor_get_uint8(v_t_396_, sizeof(void*)*5);
v_cond_456_ = lean_ctor_get(v_t_396_, 1);
lean_inc(v_cond_456_);
v_body_457_ = lean_ctor_get(v_t_396_, 2);
lean_inc(v_body_457_);
v_post_458_ = lean_ctor_get(v_t_396_, 3);
lean_inc(v_post_458_);
v_pos_459_ = lean_ctor_get(v_t_396_, 4);
lean_inc_ref(v_pos_459_);
lean_dec_ref_known(v_t_396_, 5);
v___x_460_ = lean_box(v_hasCond_455_);
v___x_461_ = lean_apply_6(v_k_397_, v_label_454_, v___x_460_, v_cond_456_, v_body_457_, v_post_458_, v_pos_459_);
return v___x_461_;
}
case 18:
{
lean_object* v_arms_462_; lean_object* v_pos_463_; lean_object* v___x_464_; 
v_arms_462_ = lean_ctor_get(v_t_396_, 0);
lean_inc(v_arms_462_);
v_pos_463_ = lean_ctor_get(v_t_396_, 1);
lean_inc_ref(v_pos_463_);
lean_dec_ref_known(v_t_396_, 2);
v___x_464_ = lean_apply_2(v_k_397_, v_arms_462_, v_pos_463_);
return v___x_464_;
}
case 19:
{
lean_object* v_caps_465_; lean_object* v_muts_466_; lean_object* v_body_467_; lean_object* v___x_468_; 
v_caps_465_ = lean_ctor_get(v_t_396_, 0);
lean_inc(v_caps_465_);
v_muts_466_ = lean_ctor_get(v_t_396_, 1);
lean_inc(v_muts_466_);
v_body_467_ = lean_ctor_get(v_t_396_, 2);
lean_inc(v_body_467_);
lean_dec_ref_known(v_t_396_, 3);
v___x_468_ = lean_apply_3(v_k_397_, v_caps_465_, v_muts_466_, v_body_467_);
return v___x_468_;
}
case 22:
{
lean_object* v_pos_469_; lean_object* v___x_470_; 
v_pos_469_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_pos_469_);
lean_dec_ref_known(v_t_396_, 1);
v___x_470_ = lean_apply_1(v_k_397_, v_pos_469_);
return v___x_470_;
}
case 23:
{
lean_object* v_s_471_; lean_object* v_p_472_; lean_object* v_srcs_473_; lean_object* v_pos_474_; lean_object* v___x_475_; 
v_s_471_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_s_471_);
v_p_472_ = lean_ctor_get(v_t_396_, 1);
lean_inc(v_p_472_);
v_srcs_473_ = lean_ctor_get(v_t_396_, 2);
lean_inc(v_srcs_473_);
v_pos_474_ = lean_ctor_get(v_t_396_, 3);
lean_inc_ref(v_pos_474_);
lean_dec_ref_known(v_t_396_, 4);
v___x_475_ = lean_apply_4(v_k_397_, v_s_471_, v_p_472_, v_srcs_473_, v_pos_474_);
return v___x_475_;
}
case 24:
{
lean_object* v_h_476_; lean_object* v_s_477_; lean_object* v_p_478_; lean_object* v_pos_479_; lean_object* v___x_480_; 
v_h_476_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_h_476_);
v_s_477_ = lean_ctor_get(v_t_396_, 1);
lean_inc_ref(v_s_477_);
v_p_478_ = lean_ctor_get(v_t_396_, 2);
lean_inc(v_p_478_);
v_pos_479_ = lean_ctor_get(v_t_396_, 3);
lean_inc_ref(v_pos_479_);
lean_dec_ref_known(v_t_396_, 4);
v___x_480_ = lean_apply_4(v_k_397_, v_h_476_, v_s_477_, v_p_478_, v_pos_479_);
return v___x_480_;
}
case 25:
{
lean_object* v_h_481_; lean_object* v_g_482_; lean_object* v_pos_483_; lean_object* v___x_484_; 
v_h_481_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_h_481_);
v_g_482_ = lean_ctor_get(v_t_396_, 1);
lean_inc_ref(v_g_482_);
v_pos_483_ = lean_ctor_get(v_t_396_, 2);
lean_inc_ref(v_pos_483_);
lean_dec_ref_known(v_t_396_, 3);
v___x_484_ = lean_apply_3(v_k_397_, v_h_481_, v_g_482_, v_pos_483_);
return v___x_484_;
}
case 29:
{
lean_object* v_h_485_; lean_object* v_s_486_; lean_object* v_p_487_; lean_object* v_ps_488_; lean_object* v_pos_489_; lean_object* v___x_490_; 
v_h_485_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_h_485_);
v_s_486_ = lean_ctor_get(v_t_396_, 1);
lean_inc_ref(v_s_486_);
v_p_487_ = lean_ctor_get(v_t_396_, 2);
lean_inc(v_p_487_);
v_ps_488_ = lean_ctor_get(v_t_396_, 3);
lean_inc(v_ps_488_);
v_pos_489_ = lean_ctor_get(v_t_396_, 4);
lean_inc_ref(v_pos_489_);
lean_dec_ref_known(v_t_396_, 5);
v___x_490_ = lean_apply_5(v_k_397_, v_h_485_, v_s_486_, v_p_487_, v_ps_488_, v_pos_489_);
return v___x_490_;
}
case 30:
{
lean_object* v_h_491_; lean_object* v_srcs_492_; lean_object* v_pos_493_; lean_object* v___x_494_; 
v_h_491_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_h_491_);
v_srcs_492_ = lean_ctor_get(v_t_396_, 1);
lean_inc(v_srcs_492_);
v_pos_493_ = lean_ctor_get(v_t_396_, 2);
lean_inc_ref(v_pos_493_);
lean_dec_ref_known(v_t_396_, 3);
v___x_494_ = lean_apply_3(v_k_397_, v_h_491_, v_srcs_492_, v_pos_493_);
return v___x_494_;
}
case 31:
{
lean_object* v_s_495_; lean_object* v_p_496_; lean_object* v_idx_497_; uint8_t v_view_498_; lean_object* v_ws_499_; lean_object* v_pos_500_; lean_object* v___x_501_; lean_object* v___x_502_; 
v_s_495_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_s_495_);
v_p_496_ = lean_ctor_get(v_t_396_, 1);
lean_inc(v_p_496_);
v_idx_497_ = lean_ctor_get(v_t_396_, 2);
lean_inc_ref(v_idx_497_);
v_view_498_ = lean_ctor_get_uint8(v_t_396_, sizeof(void*)*5);
v_ws_499_ = lean_ctor_get(v_t_396_, 3);
lean_inc(v_ws_499_);
v_pos_500_ = lean_ctor_get(v_t_396_, 4);
lean_inc_ref(v_pos_500_);
lean_dec_ref_known(v_t_396_, 5);
v___x_501_ = lean_box(v_view_498_);
v___x_502_ = lean_apply_6(v_k_397_, v_s_495_, v_p_496_, v_idx_497_, v___x_501_, v_ws_499_, v_pos_500_);
return v___x_502_;
}
default: 
{
lean_object* v_s_503_; lean_object* v_pos_504_; lean_object* v___x_505_; 
v_s_503_ = lean_ctor_get(v_t_396_, 0);
lean_inc_ref(v_s_503_);
v_pos_504_ = lean_ctor_get(v_t_396_, 1);
lean_inc_ref(v_pos_504_);
lean_dec_ref(v_t_396_);
v___x_505_ = lean_apply_2(v_k_397_, v_s_503_, v_pos_504_);
return v___x_505_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ctorElim(lean_object* v_motive__1_506_, lean_object* v_ctorIdx_507_, lean_object* v_t_508_, lean_object* v_h_509_, lean_object* v_k_510_){
_start:
{
lean_object* v___x_511_; 
v___x_511_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_508_, v_k_510_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___boxed(lean_object* v_motive__1_512_, lean_object* v_ctorIdx_513_, lean_object* v_t_514_, lean_object* v_h_515_, lean_object* v_k_516_){
_start:
{
lean_object* v_res_517_; 
v_res_517_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim(v_motive__1_512_, v_ctorIdx_513_, v_t_514_, v_h_515_, v_k_516_);
lean_dec(v_ctorIdx_513_);
return v_res_517_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_use_elim___redArg(lean_object* v_t_518_, lean_object* v_use_519_){
_start:
{
lean_object* v___x_520_; 
v___x_520_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_518_, v_use_519_);
return v___x_520_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_use_elim(lean_object* v_motive__1_521_, lean_object* v_t_522_, lean_object* v_h_523_, lean_object* v_use_524_){
_start:
{
lean_object* v___x_525_; 
v___x_525_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_522_, v_use_524_);
return v___x_525_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_move_elim___redArg(lean_object* v_t_526_, lean_object* v_move_527_){
_start:
{
lean_object* v___x_528_; 
v___x_528_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_526_, v_move_527_);
return v___x_528_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_move_elim(lean_object* v_motive__1_529_, lean_object* v_t_530_, lean_object* v_h_531_, lean_object* v_move_532_){
_start:
{
lean_object* v___x_533_; 
v___x_533_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_530_, v_move_532_);
return v___x_533_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_change_elim___redArg(lean_object* v_t_534_, lean_object* v_change_535_){
_start:
{
lean_object* v___x_536_; 
v___x_536_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_534_, v_change_535_);
return v___x_536_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_change_elim(lean_object* v_motive__1_537_, lean_object* v_t_538_, lean_object* v_h_539_, lean_object* v_change_540_){
_start:
{
lean_object* v___x_541_; 
v___x_541_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_538_, v_change_540_);
return v___x_541_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_assign_elim___redArg(lean_object* v_t_542_, lean_object* v_assign_543_){
_start:
{
lean_object* v___x_544_; 
v___x_544_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_542_, v_assign_543_);
return v___x_544_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_assign_elim(lean_object* v_motive__1_545_, lean_object* v_t_546_, lean_object* v_h_547_, lean_object* v_assign_548_){
_start:
{
lean_object* v___x_549_; 
v___x_549_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_546_, v_assign_548_);
return v___x_549_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_let___00elim___redArg(lean_object* v_t_550_, lean_object* v_let___551_){
_start:
{
lean_object* v___x_552_; 
v___x_552_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_550_, v_let___551_);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_let___00elim(lean_object* v_motive__1_553_, lean_object* v_t_554_, lean_object* v_h_555_, lean_object* v_let___556_){
_start:
{
lean_object* v___x_557_; 
v___x_557_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_554_, v_let___556_);
return v___x_557_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_borrow_elim___redArg(lean_object* v_t_558_, lean_object* v_borrow_559_){
_start:
{
lean_object* v___x_560_; 
v___x_560_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_558_, v_borrow_559_);
return v___x_560_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_borrow_elim(lean_object* v_motive__1_561_, lean_object* v_t_562_, lean_object* v_h_563_, lean_object* v_borrow_564_){
_start:
{
lean_object* v___x_565_; 
v___x_565_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_562_, v_borrow_564_);
return v___x_565_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_bad_elim___redArg(lean_object* v_t_566_, lean_object* v_bad_567_){
_start:
{
lean_object* v___x_568_; 
v___x_568_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_566_, v_bad_567_);
return v___x_568_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_bad_elim(lean_object* v_motive__1_569_, lean_object* v_t_570_, lean_object* v_h_571_, lean_object* v_bad_572_){
_start:
{
lean_object* v___x_573_; 
v___x_573_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_570_, v_bad_572_);
return v___x_573_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_capmove_elim___redArg(lean_object* v_t_574_, lean_object* v_capmove_575_){
_start:
{
lean_object* v___x_576_; 
v___x_576_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_574_, v_capmove_575_);
return v___x_576_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_capmove_elim(lean_object* v_motive__1_577_, lean_object* v_t_578_, lean_object* v_h_579_, lean_object* v_capmove_580_){
_start:
{
lean_object* v___x_581_; 
v___x_581_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_578_, v_capmove_580_);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_capchange_elim___redArg(lean_object* v_t_582_, lean_object* v_capchange_583_){
_start:
{
lean_object* v___x_584_; 
v___x_584_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_582_, v_capchange_583_);
return v___x_584_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_capchange_elim(lean_object* v_motive__1_585_, lean_object* v_t_586_, lean_object* v_h_587_, lean_object* v_capchange_588_){
_start:
{
lean_object* v___x_589_; 
v___x_589_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_586_, v_capchange_588_);
return v___x_589_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_arg_elim___redArg(lean_object* v_t_590_, lean_object* v_arg_591_){
_start:
{
lean_object* v___x_592_; 
v___x_592_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_590_, v_arg_591_);
return v___x_592_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_arg_elim(lean_object* v_motive__1_593_, lean_object* v_t_594_, lean_object* v_h_595_, lean_object* v_arg_596_){
_start:
{
lean_object* v___x_597_; 
v___x_597_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_594_, v_arg_596_);
return v___x_597_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_mutborrow_elim___redArg(lean_object* v_t_598_, lean_object* v_mutborrow_599_){
_start:
{
lean_object* v___x_600_; 
v___x_600_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_598_, v_mutborrow_599_);
return v___x_600_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_mutborrow_elim(lean_object* v_motive__1_601_, lean_object* v_t_602_, lean_object* v_h_603_, lean_object* v_mutborrow_604_){
_start:
{
lean_object* v___x_605_; 
v___x_605_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_602_, v_mutborrow_604_);
return v___x_605_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_argown_elim___redArg(lean_object* v_t_606_, lean_object* v_argown_607_){
_start:
{
lean_object* v___x_608_; 
v___x_608_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_606_, v_argown_607_);
return v___x_608_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_argown_elim(lean_object* v_motive__1_609_, lean_object* v_t_610_, lean_object* v_h_611_, lean_object* v_argown_612_){
_start:
{
lean_object* v___x_613_; 
v___x_613_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_610_, v_argown_612_);
return v___x_613_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_argownlit_elim___redArg(lean_object* v_t_614_, lean_object* v_argownlit_615_){
_start:
{
lean_object* v___x_616_; 
v___x_616_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_614_, v_argownlit_615_);
return v___x_616_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_argownlit_elim(lean_object* v_motive__1_617_, lean_object* v_t_618_, lean_object* v_h_619_, lean_object* v_argownlit_620_){
_start:
{
lean_object* v___x_621_; 
v___x_621_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_618_, v_argownlit_620_);
return v___x_621_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_argclo_elim___redArg(lean_object* v_t_622_, lean_object* v_argclo_623_){
_start:
{
lean_object* v___x_624_; 
v___x_624_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_622_, v_argclo_623_);
return v___x_624_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_argclo_elim(lean_object* v_motive__1_625_, lean_object* v_t_626_, lean_object* v_h_627_, lean_object* v_argclo_628_){
_start:
{
lean_object* v___x_629_; 
v___x_629_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_626_, v_argclo_628_);
return v___x_629_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_call_elim___redArg(lean_object* v_t_630_, lean_object* v_call_631_){
_start:
{
lean_object* v___x_632_; 
v___x_632_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_630_, v_call_631_);
return v___x_632_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_call_elim(lean_object* v_motive__1_633_, lean_object* v_t_634_, lean_object* v_h_635_, lean_object* v_call_636_){
_start:
{
lean_object* v___x_637_; 
v___x_637_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_634_, v_call_636_);
return v___x_637_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_block_elim___redArg(lean_object* v_t_638_, lean_object* v_block_639_){
_start:
{
lean_object* v___x_640_; 
v___x_640_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_638_, v_block_639_);
return v___x_640_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_block_elim(lean_object* v_motive__1_641_, lean_object* v_t_642_, lean_object* v_h_643_, lean_object* v_block_644_){
_start:
{
lean_object* v___x_645_; 
v___x_645_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_642_, v_block_644_);
return v___x_645_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ite_elim___redArg(lean_object* v_t_646_, lean_object* v_ite_647_){
_start:
{
lean_object* v___x_648_; 
v___x_648_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_646_, v_ite_647_);
return v___x_648_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ite_elim(lean_object* v_motive__1_649_, lean_object* v_t_650_, lean_object* v_h_651_, lean_object* v_ite_652_){
_start:
{
lean_object* v___x_653_; 
v___x_653_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_650_, v_ite_652_);
return v___x_653_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_loop_elim___redArg(lean_object* v_t_654_, lean_object* v_loop_655_){
_start:
{
lean_object* v___x_656_; 
v___x_656_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_654_, v_loop_655_);
return v___x_656_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_loop_elim(lean_object* v_motive__1_657_, lean_object* v_t_658_, lean_object* v_h_659_, lean_object* v_loop_660_){
_start:
{
lean_object* v___x_661_; 
v___x_661_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_658_, v_loop_660_);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_choice_elim___redArg(lean_object* v_t_662_, lean_object* v_choice_663_){
_start:
{
lean_object* v___x_664_; 
v___x_664_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_662_, v_choice_663_);
return v___x_664_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_choice_elim(lean_object* v_motive__1_665_, lean_object* v_t_666_, lean_object* v_h_667_, lean_object* v_choice_668_){
_start:
{
lean_object* v___x_669_; 
v___x_669_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_666_, v_choice_668_);
return v___x_669_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_fnlit_elim___redArg(lean_object* v_t_670_, lean_object* v_fnlit_671_){
_start:
{
lean_object* v___x_672_; 
v___x_672_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_670_, v_fnlit_671_);
return v___x_672_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_fnlit_elim(lean_object* v_motive__1_673_, lean_object* v_t_674_, lean_object* v_h_675_, lean_object* v_fnlit_676_){
_start:
{
lean_object* v___x_677_; 
v___x_677_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_674_, v_fnlit_676_);
return v___x_677_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_brk_elim___redArg(lean_object* v_t_678_, lean_object* v_brk_679_){
_start:
{
lean_object* v___x_680_; 
v___x_680_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_678_, v_brk_679_);
return v___x_680_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_brk_elim(lean_object* v_motive__1_681_, lean_object* v_t_682_, lean_object* v_h_683_, lean_object* v_brk_684_){
_start:
{
lean_object* v___x_685_; 
v___x_685_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_682_, v_brk_684_);
return v___x_685_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_cont_elim___redArg(lean_object* v_t_686_, lean_object* v_cont_687_){
_start:
{
lean_object* v___x_688_; 
v___x_688_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_686_, v_cont_687_);
return v___x_688_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_cont_elim(lean_object* v_motive__1_689_, lean_object* v_t_690_, lean_object* v_h_691_, lean_object* v_cont_692_){
_start:
{
lean_object* v___x_693_; 
v___x_693_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_690_, v_cont_692_);
return v___x_693_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ret_elim___redArg(lean_object* v_t_694_, lean_object* v_ret_695_){
_start:
{
lean_object* v___x_696_; 
v___x_696_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_694_, v_ret_695_);
return v___x_696_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_ret_elim(lean_object* v_motive__1_697_, lean_object* v_t_698_, lean_object* v_h_699_, lean_object* v_ret_700_){
_start:
{
lean_object* v___x_701_; 
v___x_701_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_698_, v_ret_700_);
return v___x_701_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_retborrow_elim___redArg(lean_object* v_t_702_, lean_object* v_retborrow_703_){
_start:
{
lean_object* v___x_704_; 
v___x_704_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_702_, v_retborrow_703_);
return v___x_704_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_retborrow_elim(lean_object* v_motive__1_705_, lean_object* v_t_706_, lean_object* v_h_707_, lean_object* v_retborrow_708_){
_start:
{
lean_object* v___x_709_; 
v___x_709_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_706_, v_retborrow_708_);
return v___x_709_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_hold_elim___redArg(lean_object* v_t_710_, lean_object* v_hold_711_){
_start:
{
lean_object* v___x_712_; 
v___x_712_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_710_, v_hold_711_);
return v___x_712_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_hold_elim(lean_object* v_motive__1_713_, lean_object* v_t_714_, lean_object* v_h_715_, lean_object* v_hold_716_){
_start:
{
lean_object* v___x_717_; 
v___x_717_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_714_, v_hold_716_);
return v___x_717_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_holds_elim___redArg(lean_object* v_t_718_, lean_object* v_holds_719_){
_start:
{
lean_object* v___x_720_; 
v___x_720_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_718_, v_holds_719_);
return v___x_720_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_holds_elim(lean_object* v_motive__1_721_, lean_object* v_t_722_, lean_object* v_h_723_, lean_object* v_holds_724_){
_start:
{
lean_object* v___x_725_; 
v___x_725_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_722_, v_holds_724_);
return v___x_725_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_hnew_elim___redArg(lean_object* v_t_726_, lean_object* v_hnew_727_){
_start:
{
lean_object* v___x_728_; 
v___x_728_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_726_, v_hnew_727_);
return v___x_728_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_hnew_elim(lean_object* v_motive__1_729_, lean_object* v_t_730_, lean_object* v_h_731_, lean_object* v_hnew_732_){
_start:
{
lean_object* v___x_733_; 
v___x_733_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_730_, v_hnew_732_);
return v___x_733_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_huse_elim___redArg(lean_object* v_t_734_, lean_object* v_huse_735_){
_start:
{
lean_object* v___x_736_; 
v___x_736_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_734_, v_huse_735_);
return v___x_736_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_huse_elim(lean_object* v_motive__1_737_, lean_object* v_t_738_, lean_object* v_h_739_, lean_object* v_huse_740_){
_start:
{
lean_object* v___x_741_; 
v___x_741_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_738_, v_huse_740_);
return v___x_741_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_dies_elim___redArg(lean_object* v_t_742_, lean_object* v_dies_743_){
_start:
{
lean_object* v___x_744_; 
v___x_744_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_742_, v_dies_743_);
return v___x_744_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_dies_elim(lean_object* v_motive__1_745_, lean_object* v_t_746_, lean_object* v_h_747_, lean_object* v_dies_748_){
_start:
{
lean_object* v___x_749_; 
v___x_749_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_746_, v_dies_748_);
return v___x_749_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_holdp_elim___redArg(lean_object* v_t_750_, lean_object* v_holdp_751_){
_start:
{
lean_object* v___x_752_; 
v___x_752_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_750_, v_holdp_751_);
return v___x_752_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_holdp_elim(lean_object* v_motive__1_753_, lean_object* v_t_754_, lean_object* v_h_755_, lean_object* v_holdp_756_){
_start:
{
lean_object* v___x_757_; 
v___x_757_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_754_, v_holdp_756_);
return v___x_757_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_rethold_elim___redArg(lean_object* v_t_758_, lean_object* v_rethold_759_){
_start:
{
lean_object* v___x_760_; 
v___x_760_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_758_, v_rethold_759_);
return v___x_760_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_rethold_elim(lean_object* v_motive__1_761_, lean_object* v_t_762_, lean_object* v_h_763_, lean_object* v_rethold_764_){
_start:
{
lean_object* v___x_765_; 
v___x_765_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_762_, v_rethold_764_);
return v___x_765_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_argw_elim___redArg(lean_object* v_t_766_, lean_object* v_argw_767_){
_start:
{
lean_object* v___x_768_; 
v___x_768_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_766_, v_argw_767_);
return v___x_768_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ev_argw_elim(lean_object* v_motive__1_769_, lean_object* v_t_770_, lean_object* v_h_771_, lean_object* v_argw_772_){
_start:
{
lean_object* v___x_773_; 
v___x_773_ = lp_honk_x2dproof_Honk_Verify_Ev_ctorElim___redArg(v_t_770_, v_argw_772_);
return v___x_773_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_instInhabitedEv_default___closed__0(void){
_start:
{
lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; 
v___x_774_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__0));
v___x_775_ = lean_box(0);
v___x_776_ = lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default;
v___x_777_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_777_, 0, v___x_776_);
lean_ctor_set(v___x_777_, 1, v___x_775_);
lean_ctor_set(v___x_777_, 2, v___x_774_);
return v___x_777_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_instInhabitedEv_default(void){
_start:
{
lean_object* v___x_778_; 
v___x_778_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instInhabitedEv_default___closed__0, &lp_honk_x2dproof_Honk_Verify_instInhabitedEv_default___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_instInhabitedEv_default___closed__0);
return v___x_778_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_instInhabitedEv(void){
_start:
{
lean_object* v___x_779_; 
v___x_779_ = lp_honk_x2dproof_Honk_Verify_instInhabitedEv_default;
return v___x_779_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_panic___at___00Honk_Verify_parseSym_spec__0(lean_object* v_msg_780_){
_start:
{
lean_object* v___x_781_; lean_object* v___x_782_; 
v___x_781_ = l_Int_instInhabited;
v___x_782_ = lean_panic_fn_borrowed(v___x_781_, v_msg_780_);
return v___x_782_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseSym(lean_object* v_t_786_){
_start:
{
lean_object* v_cs_787_; lean_object* v___y_789_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; 
v_cs_787_ = lean_string_data(v_t_786_);
v___x_796_ = l_List_lengthTR___redArg(v_cs_787_);
v___x_797_ = lean_unsigned_to_nat(1u);
v___x_798_ = lean_nat_sub(v___x_796_, v___x_797_);
lean_dec(v___x_796_);
v___x_799_ = lean_unsigned_to_nat(0u);
v___x_800_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseSym___closed__0));
lean_inc(v_cs_787_);
v___x_801_ = l___private_Init_Data_List_Impl_0__List_takeTR_go___redArg(v_cs_787_, v_cs_787_, v___x_798_, v___x_800_);
v___x_802_ = lean_string_mk(v___x_801_);
v___x_803_ = lean_string_utf8_byte_size(v___x_802_);
v___x_804_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_804_, 0, v___x_802_);
lean_ctor_set(v___x_804_, 1, v___x_799_);
lean_ctor_set(v___x_804_, 2, v___x_803_);
v___x_805_ = l_String_Slice_toInt_x3f(v___x_804_);
if (lean_obj_tag(v___x_805_) == 0)
{
lean_object* v___x_806_; lean_object* v___x_807_; 
v___x_806_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseSym___closed__1));
v___x_807_ = lp_honk_x2dproof_panic___at___00Honk_Verify_parseSym_spec__0(v___x_806_);
v___y_789_ = v___x_807_;
goto v___jp_788_;
}
else
{
lean_object* v_val_808_; 
v_val_808_ = lean_ctor_get(v___x_805_, 0);
lean_inc(v_val_808_);
lean_dec_ref_known(v___x_805_, 1);
v___y_789_ = v_val_808_;
goto v___jp_788_;
}
v___jp_788_:
{
lean_object* v___x_790_; 
v___x_790_ = l_List_getLast_x3f___redArg(v_cs_787_);
lean_dec(v_cs_787_);
if (lean_obj_tag(v___x_790_) == 0)
{
uint32_t v___x_791_; lean_object* v___x_792_; 
v___x_791_ = 99;
v___x_792_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_792_, 0, v___y_789_);
lean_ctor_set_uint32(v___x_792_, sizeof(void*)*1, v___x_791_);
return v___x_792_;
}
else
{
lean_object* v_val_793_; lean_object* v___x_794_; uint32_t v___x_795_; 
v_val_793_ = lean_ctor_get(v___x_790_, 0);
lean_inc(v_val_793_);
lean_dec_ref_known(v___x_790_, 1);
v___x_794_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_794_, 0, v___y_789_);
v___x_795_ = lean_unbox_uint32(v_val_793_);
lean_dec(v_val_793_);
lean_ctor_set_uint32(v___x_794_, sizeof(void*)*1, v___x_795_);
return v___x_794_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_parsePath_spec__3___redArg(lean_object* v_as_x27_809_, lean_object* v_b_810_){
_start:
{
if (lean_obj_tag(v_as_x27_809_) == 0)
{
return v_b_810_;
}
else
{
lean_object* v_head_811_; lean_object* v_tail_812_; lean_object* v_toks_814_; lean_object* v_cur_815_; lean_object* v_fst_820_; lean_object* v_snd_821_; lean_object* v___x_823_; uint8_t v_isShared_824_; uint8_t v_isSharedCheck_839_; 
v_head_811_ = lean_ctor_get(v_as_x27_809_, 0);
v_tail_812_ = lean_ctor_get(v_as_x27_809_, 1);
v_fst_820_ = lean_ctor_get(v_b_810_, 0);
v_snd_821_ = lean_ctor_get(v_b_810_, 1);
v_isSharedCheck_839_ = !lean_is_exclusive(v_b_810_);
if (v_isSharedCheck_839_ == 0)
{
v___x_823_ = v_b_810_;
v_isShared_824_ = v_isSharedCheck_839_;
goto v_resetjp_822_;
}
else
{
lean_inc(v_snd_821_);
lean_inc(v_fst_820_);
lean_dec(v_b_810_);
v___x_823_ = lean_box(0);
v_isShared_824_ = v_isSharedCheck_839_;
goto v_resetjp_822_;
}
v___jp_813_:
{
uint32_t v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; 
v___x_816_ = lean_unbox_uint32(v_head_811_);
v___x_817_ = lean_string_push(v_cur_815_, v___x_816_);
v___x_818_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_818_, 0, v_toks_814_);
lean_ctor_set(v___x_818_, 1, v___x_817_);
v_as_x27_809_ = v_tail_812_;
v_b_810_ = v___x_818_;
goto _start;
}
v_resetjp_822_:
{
lean_object* v_cur_825_; lean_object* v_toks_826_; uint32_t v___x_833_; uint32_t v___x_834_; uint8_t v___x_835_; 
v_cur_825_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__0));
v_toks_826_ = lean_box(0);
v___x_833_ = 46;
v___x_834_ = lean_unbox_uint32(v_head_811_);
v___x_835_ = lean_uint32_dec_eq(v___x_834_, v___x_833_);
if (v___x_835_ == 0)
{
uint32_t v___x_836_; uint32_t v___x_837_; uint8_t v___x_838_; 
v___x_836_ = 91;
v___x_837_ = lean_unbox_uint32(v_head_811_);
v___x_838_ = lean_uint32_dec_eq(v___x_837_, v___x_836_);
if (v___x_838_ == 0)
{
lean_del_object(v___x_823_);
v_toks_814_ = v_fst_820_;
v_cur_815_ = v_snd_821_;
goto v___jp_813_;
}
else
{
goto v___jp_827_;
}
}
else
{
goto v___jp_827_;
}
v___jp_827_:
{
uint8_t v___x_828_; 
v___x_828_ = lean_string_dec_eq(v_snd_821_, v_cur_825_);
if (v___x_828_ == 0)
{
lean_object* v___x_830_; 
if (v_isShared_824_ == 0)
{
lean_ctor_set_tag(v___x_823_, 1);
lean_ctor_set(v___x_823_, 1, v_toks_826_);
lean_ctor_set(v___x_823_, 0, v_snd_821_);
v___x_830_ = v___x_823_;
goto v_reusejp_829_;
}
else
{
lean_object* v_reuseFailAlloc_832_; 
v_reuseFailAlloc_832_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_832_, 0, v_snd_821_);
lean_ctor_set(v_reuseFailAlloc_832_, 1, v_toks_826_);
v___x_830_ = v_reuseFailAlloc_832_;
goto v_reusejp_829_;
}
v_reusejp_829_:
{
lean_object* v___x_831_; 
v___x_831_ = l_List_appendTR___redArg(v_fst_820_, v___x_830_);
v_toks_814_ = v___x_831_;
v_cur_815_ = v_cur_825_;
goto v___jp_813_;
}
}
else
{
lean_del_object(v___x_823_);
v_toks_814_ = v_fst_820_;
v_cur_815_ = v_snd_821_;
goto v___jp_813_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_parsePath_spec__3___redArg___boxed(lean_object* v_as_x27_840_, lean_object* v_b_841_){
_start:
{
lean_object* v_res_842_; 
v_res_842_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_parsePath_spec__3___redArg(v_as_x27_840_, v_b_841_);
lean_dec(v_as_x27_840_);
return v_res_842_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__1(uint8_t v___x_844_, lean_object* v_tk_845_, lean_object* v_s_846_, lean_object* v_pos_847_){
_start:
{
lean_object* v_str_848_; lean_object* v_startInclusive_849_; lean_object* v_endExclusive_850_; lean_object* v___x_851_; uint8_t v___y_853_; lean_object* v___x_861_; lean_object* v___x_862_; uint8_t v_decide_863_; 
v_str_848_ = lean_ctor_get(v_s_846_, 0);
v_startInclusive_849_ = lean_ctor_get(v_s_846_, 1);
v_endExclusive_850_ = lean_ctor_get(v_s_846_, 2);
v___x_851_ = lean_nat_add(v_startInclusive_849_, v_pos_847_);
v___x_861_ = lean_unsigned_to_nat(0u);
v___x_862_ = lean_nat_sub(v_endExclusive_850_, v___x_851_);
v_decide_863_ = lean_nat_dec_eq(v___x_861_, v___x_862_);
lean_dec(v___x_862_);
if (v_decide_863_ == 0)
{
uint32_t v___x_864_; uint32_t v___x_865_; uint8_t v___x_866_; 
v___x_864_ = lean_string_utf8_get_fast(v_str_848_, v___x_851_);
v___x_865_ = 93;
v___x_866_ = lean_uint32_dec_eq(v___x_864_, v___x_865_);
if (v___x_866_ == 0)
{
v___y_853_ = v___x_844_;
goto v___jp_852_;
}
else
{
lean_object* v___x_867_; uint8_t v___x_868_; 
v___x_867_ = ((lean_object*)(lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__1___closed__0));
v___x_868_ = lean_string_dec_eq(v_tk_845_, v___x_867_);
v___y_853_ = v___x_868_;
goto v___jp_852_;
}
}
else
{
lean_dec(v___x_851_);
return v_pos_847_;
}
v___jp_852_:
{
if (v___y_853_ == 0)
{
lean_dec(v___x_851_);
return v_pos_847_;
}
else
{
lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; uint8_t v___x_859_; 
v___x_854_ = lean_string_utf8_next_fast(v_str_848_, v___x_851_);
v___x_855_ = lean_nat_sub(v___x_854_, v___x_851_);
lean_dec(v___x_851_);
v___x_856_ = lean_nat_add(v_pos_847_, v___x_855_);
lean_dec(v___x_855_);
v___x_857_ = lean_unsigned_to_nat(1u);
v___x_858_ = lean_nat_add(v_pos_847_, v___x_857_);
v___x_859_ = lean_nat_dec_le(v___x_858_, v___x_856_);
lean_dec(v___x_858_);
if (v___x_859_ == 0)
{
lean_dec(v___x_856_);
return v_pos_847_;
}
else
{
lean_dec(v_pos_847_);
v_pos_847_ = v___x_856_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__1___boxed(lean_object* v___x_869_, lean_object* v_tk_870_, lean_object* v_s_871_, lean_object* v_pos_872_){
_start:
{
uint8_t v___x_2739__boxed_873_; lean_object* v_res_874_; 
v___x_2739__boxed_873_ = lean_unbox(v___x_869_);
v_res_874_ = lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__1(v___x_2739__boxed_873_, v_tk_870_, v_s_871_, v_pos_872_);
lean_dec_ref(v_s_871_);
lean_dec_ref(v_tk_870_);
return v_res_874_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__0(uint8_t v___x_875_, uint8_t v___y_876_, lean_object* v_s_877_, lean_object* v_pos_878_){
_start:
{
lean_object* v_str_879_; lean_object* v_startInclusive_880_; lean_object* v_endExclusive_881_; lean_object* v___x_882_; uint8_t v___y_884_; lean_object* v___x_892_; lean_object* v___x_893_; uint8_t v_decide_894_; 
v_str_879_ = lean_ctor_get(v_s_877_, 0);
v_startInclusive_880_ = lean_ctor_get(v_s_877_, 1);
v_endExclusive_881_ = lean_ctor_get(v_s_877_, 2);
v___x_882_ = lean_nat_add(v_startInclusive_880_, v_pos_878_);
v___x_892_ = lean_unsigned_to_nat(0u);
v___x_893_ = lean_nat_sub(v_endExclusive_881_, v___x_882_);
v_decide_894_ = lean_nat_dec_eq(v___x_892_, v___x_893_);
lean_dec(v___x_893_);
if (v_decide_894_ == 0)
{
uint32_t v___x_895_; uint32_t v___x_896_; uint8_t v___x_897_; 
v___x_895_ = lean_string_utf8_get_fast(v_str_879_, v___x_882_);
v___x_896_ = 93;
v___x_897_ = lean_uint32_dec_eq(v___x_895_, v___x_896_);
if (v___x_897_ == 0)
{
v___y_884_ = v___x_875_;
goto v___jp_883_;
}
else
{
v___y_884_ = v___y_876_;
goto v___jp_883_;
}
}
else
{
lean_dec(v___x_882_);
return v_pos_878_;
}
v___jp_883_:
{
if (v___y_884_ == 0)
{
lean_dec(v___x_882_);
return v_pos_878_;
}
else
{
lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; uint8_t v___x_890_; 
v___x_885_ = lean_string_utf8_next_fast(v_str_879_, v___x_882_);
v___x_886_ = lean_nat_sub(v___x_885_, v___x_882_);
lean_dec(v___x_882_);
v___x_887_ = lean_nat_add(v_pos_878_, v___x_886_);
lean_dec(v___x_886_);
v___x_888_ = lean_unsigned_to_nat(1u);
v___x_889_ = lean_nat_add(v_pos_878_, v___x_888_);
v___x_890_ = lean_nat_dec_le(v___x_889_, v___x_887_);
lean_dec(v___x_889_);
if (v___x_890_ == 0)
{
lean_dec(v___x_887_);
return v_pos_878_;
}
else
{
lean_dec(v_pos_878_);
v_pos_878_ = v___x_887_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__0___boxed(lean_object* v___x_898_, lean_object* v___y_899_, lean_object* v_s_900_, lean_object* v_pos_901_){
_start:
{
uint8_t v___x_2779__boxed_902_; uint8_t v___y_2780__boxed_903_; lean_object* v_res_904_; 
v___x_2779__boxed_902_ = lean_unbox(v___x_898_);
v___y_2780__boxed_903_ = lean_unbox(v___y_899_);
v_res_904_ = lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__0(v___x_2779__boxed_902_, v___y_2780__boxed_903_, v_s_900_, v_pos_901_);
lean_dec_ref(v_s_900_);
return v_res_904_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__1(void){
_start:
{
lean_object* v___x_906_; lean_object* v___x_907_; 
v___x_906_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__0));
v___x_907_ = lean_string_utf8_byte_size(v___x_906_);
return v___x_907_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__5(void){
_start:
{
lean_object* v___x_911_; lean_object* v___x_912_; 
v___x_911_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__4));
v___x_912_ = lean_string_utf8_byte_size(v___x_911_);
return v___x_912_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2(lean_object* v_a_914_, lean_object* v_a_915_){
_start:
{
if (lean_obj_tag(v_a_914_) == 0)
{
lean_object* v___x_916_; 
v___x_916_ = l_List_reverse___redArg(v_a_915_);
return v___x_916_;
}
else
{
lean_object* v_head_917_; lean_object* v_tail_918_; lean_object* v___x_920_; uint8_t v_isShared_921_; uint8_t v_isSharedCheck_1020_; 
v_head_917_ = lean_ctor_get(v_a_914_, 0);
v_tail_918_ = lean_ctor_get(v_a_914_, 1);
v_isSharedCheck_1020_ = !lean_is_exclusive(v_a_914_);
if (v_isSharedCheck_1020_ == 0)
{
v___x_920_ = v_a_914_;
v_isShared_921_ = v_isSharedCheck_1020_;
goto v_resetjp_919_;
}
else
{
lean_inc(v_tail_918_);
lean_inc(v_head_917_);
lean_dec(v_a_914_);
v___x_920_ = lean_box(0);
v_isShared_921_ = v_isSharedCheck_1020_;
goto v_resetjp_919_;
}
v_resetjp_919_:
{
lean_object* v___y_923_; uint8_t v___y_938_; lean_object* v___x_967_; uint8_t v___x_968_; 
v___x_967_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__2));
v___x_968_ = lean_string_dec_eq(v_head_917_, v___x_967_);
if (v___x_968_ == 0)
{
lean_object* v___x_969_; uint8_t v___x_970_; 
v___x_969_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__3));
v___x_970_ = lean_string_dec_eq(v_head_917_, v___x_969_);
if (v___x_970_ == 0)
{
lean_object* v___x_971_; uint8_t v___x_972_; 
v___x_971_ = ((lean_object*)(lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__1___closed__0));
v___x_972_ = lean_string_dec_eq(v_head_917_, v___x_971_);
if (v___x_972_ == 0)
{
lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; uint8_t v___x_976_; 
v___x_973_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__4));
v___x_974_ = lean_string_utf8_byte_size(v_head_917_);
v___x_975_ = lean_obj_once(&lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__5, &lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__5_once, _init_lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__5);
v___x_976_ = lean_nat_dec_le(v___x_975_, v___x_974_);
if (v___x_976_ == 0)
{
v___y_938_ = v___x_976_;
goto v___jp_937_;
}
else
{
lean_object* v___x_977_; uint8_t v___x_978_; 
v___x_977_ = lean_unsigned_to_nat(0u);
v___x_978_ = lean_string_memcmp(v_head_917_, v___x_973_, v___x_977_, v___x_977_, v___x_975_);
if (v___x_978_ == 0)
{
v___y_938_ = v___x_978_;
goto v___jp_937_;
}
else
{
lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; 
v___x_979_ = lean_unsigned_to_nat(2u);
lean_inc_n(v_head_917_, 2);
v___x_980_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_980_, 0, v_head_917_);
lean_ctor_set(v___x_980_, 1, v___x_977_);
lean_ctor_set(v___x_980_, 2, v___x_974_);
v___x_981_ = l_String_Slice_Pos_nextn(v___x_980_, v___x_977_, v___x_979_);
lean_dec_ref_known(v___x_980_, 3);
v___x_982_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_982_, 0, v_head_917_);
lean_ctor_set(v___x_982_, 1, v___x_981_);
lean_ctor_set(v___x_982_, 2, v___x_974_);
v___x_983_ = l_String_Slice_toString(v___x_982_);
lean_dec_ref_known(v___x_982_, 3);
v___x_984_ = lean_string_utf8_byte_size(v___x_983_);
lean_inc_ref(v___x_983_);
v___x_985_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_985_, 0, v___x_983_);
lean_ctor_set(v___x_985_, 1, v___x_977_);
lean_ctor_set(v___x_985_, 2, v___x_984_);
v___x_986_ = lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__1(v___x_978_, v_head_917_, v___x_985_, v___x_977_);
lean_dec_ref_known(v___x_985_, 3);
lean_dec(v_head_917_);
v___x_987_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__6));
v___x_988_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_988_, 0, v___x_983_);
lean_ctor_set(v___x_988_, 1, v___x_977_);
lean_ctor_set(v___x_988_, 2, v___x_986_);
v___x_989_ = l_String_Slice_toString(v___x_988_);
lean_dec_ref_known(v___x_988_, 3);
v___x_990_ = lean_box(0);
v___x_991_ = l_String_splitOnAux(v___x_989_, v___x_987_, v___x_977_, v___x_977_, v___x_977_, v___x_990_);
lean_dec_ref(v___x_989_);
if (lean_obj_tag(v___x_991_) == 1)
{
lean_object* v_tail_992_; 
v_tail_992_ = lean_ctor_get(v___x_991_, 1);
lean_inc(v_tail_992_);
if (lean_obj_tag(v_tail_992_) == 1)
{
lean_object* v_tail_993_; 
v_tail_993_ = lean_ctor_get(v_tail_992_, 1);
if (lean_obj_tag(v_tail_993_) == 0)
{
lean_object* v_head_994_; lean_object* v_head_995_; lean_object* v___x_997_; uint8_t v_isShared_998_; uint8_t v_isSharedCheck_1012_; 
v_head_994_ = lean_ctor_get(v___x_991_, 0);
lean_inc(v_head_994_);
lean_dec_ref_known(v___x_991_, 2);
v_head_995_ = lean_ctor_get(v_tail_992_, 0);
v_isSharedCheck_1012_ = !lean_is_exclusive(v_tail_992_);
if (v_isSharedCheck_1012_ == 0)
{
lean_object* v_unused_1013_; 
v_unused_1013_ = lean_ctor_get(v_tail_992_, 1);
lean_dec(v_unused_1013_);
v___x_997_ = v_tail_992_;
v_isShared_998_ = v_isSharedCheck_1012_;
goto v_resetjp_996_;
}
else
{
lean_inc(v_head_995_);
lean_dec(v_tail_992_);
v___x_997_ = lean_box(0);
v_isShared_998_ = v_isSharedCheck_1012_;
goto v_resetjp_996_;
}
v_resetjp_996_:
{
lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; 
v___x_999_ = lean_string_utf8_byte_size(v_head_994_);
v___x_1000_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1000_, 0, v_head_994_);
lean_ctor_set(v___x_1000_, 1, v___x_977_);
lean_ctor_set(v___x_1000_, 2, v___x_999_);
v___x_1001_ = l_String_Slice_toNat_x3f(v___x_1000_);
lean_dec_ref_known(v___x_1000_, 3);
if (lean_obj_tag(v___x_1001_) == 1)
{
lean_object* v_val_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; 
v_val_1002_ = lean_ctor_get(v___x_1001_, 0);
lean_inc(v_val_1002_);
lean_dec_ref_known(v___x_1001_, 1);
v___x_1003_ = lean_string_utf8_byte_size(v_head_995_);
v___x_1004_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1004_, 0, v_head_995_);
lean_ctor_set(v___x_1004_, 1, v___x_977_);
lean_ctor_set(v___x_1004_, 2, v___x_1003_);
v___x_1005_ = l_String_Slice_toNat_x3f(v___x_1004_);
lean_dec_ref_known(v___x_1004_, 3);
if (lean_obj_tag(v___x_1005_) == 1)
{
lean_object* v_val_1006_; lean_object* v___x_1008_; 
v_val_1006_ = lean_ctor_get(v___x_1005_, 0);
lean_inc(v_val_1006_);
lean_dec_ref_known(v___x_1005_, 1);
if (v_isShared_998_ == 0)
{
lean_ctor_set_tag(v___x_997_, 4);
lean_ctor_set(v___x_997_, 1, v_val_1006_);
lean_ctor_set(v___x_997_, 0, v_val_1002_);
v___x_1008_ = v___x_997_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1009_; 
v_reuseFailAlloc_1009_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1009_, 0, v_val_1002_);
lean_ctor_set(v_reuseFailAlloc_1009_, 1, v_val_1006_);
v___x_1008_ = v_reuseFailAlloc_1009_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
v___y_923_ = v___x_1008_;
goto v___jp_922_;
}
}
else
{
lean_object* v___x_1010_; 
lean_dec(v___x_1005_);
lean_dec(v_val_1002_);
lean_del_object(v___x_997_);
v___x_1010_ = lean_box(2);
v___y_923_ = v___x_1010_;
goto v___jp_922_;
}
}
else
{
lean_object* v___x_1011_; 
lean_dec(v___x_1001_);
lean_del_object(v___x_997_);
lean_dec(v_head_995_);
v___x_1011_ = lean_box(2);
v___y_923_ = v___x_1011_;
goto v___jp_922_;
}
}
}
else
{
lean_object* v___x_1014_; 
lean_dec_ref_known(v_tail_992_, 2);
lean_dec_ref_known(v___x_991_, 2);
v___x_1014_ = lean_box(2);
v___y_923_ = v___x_1014_;
goto v___jp_922_;
}
}
else
{
lean_object* v___x_1015_; 
lean_dec_ref_known(v___x_991_, 2);
lean_dec(v_tail_992_);
v___x_1015_ = lean_box(2);
v___y_923_ = v___x_1015_;
goto v___jp_922_;
}
}
else
{
lean_object* v___x_1016_; 
lean_dec(v___x_991_);
v___x_1016_ = lean_box(2);
v___y_923_ = v___x_1016_;
goto v___jp_922_;
}
}
}
}
else
{
lean_object* v___x_1017_; 
lean_dec(v_head_917_);
v___x_1017_ = lean_box(2);
v___y_923_ = v___x_1017_;
goto v___jp_922_;
}
}
else
{
lean_object* v___x_1018_; 
lean_dec(v_head_917_);
v___x_1018_ = lean_box(5);
v___y_923_ = v___x_1018_;
goto v___jp_922_;
}
}
else
{
lean_object* v___x_1019_; 
lean_dec(v_head_917_);
v___x_1019_ = lean_box(3);
v___y_923_ = v___x_1019_;
goto v___jp_922_;
}
v___jp_922_:
{
lean_object* v___x_925_; 
if (v_isShared_921_ == 0)
{
lean_ctor_set(v___x_920_, 1, v_a_915_);
lean_ctor_set(v___x_920_, 0, v___y_923_);
v___x_925_ = v___x_920_;
goto v_reusejp_924_;
}
else
{
lean_object* v_reuseFailAlloc_927_; 
v_reuseFailAlloc_927_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_927_, 0, v___y_923_);
lean_ctor_set(v_reuseFailAlloc_927_, 1, v_a_915_);
v___x_925_ = v_reuseFailAlloc_927_;
goto v_reusejp_924_;
}
v_reusejp_924_:
{
v_a_914_ = v_tail_918_;
v_a_915_ = v___x_925_;
goto _start;
}
}
v___jp_928_:
{
lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; 
v___x_929_ = lean_unsigned_to_nat(1u);
v___x_930_ = lean_unsigned_to_nat(0u);
v___x_931_ = lean_string_utf8_byte_size(v_head_917_);
lean_inc(v_head_917_);
v___x_932_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_932_, 0, v_head_917_);
lean_ctor_set(v___x_932_, 1, v___x_930_);
lean_ctor_set(v___x_932_, 2, v___x_931_);
v___x_933_ = l_String_Slice_Pos_nextn(v___x_932_, v___x_930_, v___x_929_);
lean_dec_ref_known(v___x_932_, 3);
v___x_934_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_934_, 0, v_head_917_);
lean_ctor_set(v___x_934_, 1, v___x_933_);
lean_ctor_set(v___x_934_, 2, v___x_931_);
v___x_935_ = l_String_Slice_toString(v___x_934_);
lean_dec_ref_known(v___x_934_, 3);
v___x_936_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_936_, 0, v___x_935_);
v___y_923_ = v___x_936_;
goto v___jp_922_;
}
v___jp_937_:
{
lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; uint8_t v___x_942_; 
v___x_939_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__0));
v___x_940_ = lean_string_utf8_byte_size(v_head_917_);
v___x_941_ = lean_obj_once(&lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__1, &lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__1_once, _init_lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__1);
v___x_942_ = lean_nat_dec_le(v___x_941_, v___x_940_);
if (v___x_942_ == 0)
{
goto v___jp_928_;
}
else
{
lean_object* v___x_943_; uint8_t v___x_944_; 
v___x_943_ = lean_unsigned_to_nat(0u);
v___x_944_ = lean_string_memcmp(v_head_917_, v___x_939_, v___x_943_, v___x_943_, v___x_941_);
if (v___x_944_ == 0)
{
goto v___jp_928_;
}
else
{
lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; 
v___x_945_ = lean_unsigned_to_nat(1u);
lean_inc(v_head_917_);
v___x_946_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_946_, 0, v_head_917_);
lean_ctor_set(v___x_946_, 1, v___x_943_);
lean_ctor_set(v___x_946_, 2, v___x_940_);
v___x_947_ = l_String_Slice_Pos_nextn(v___x_946_, v___x_943_, v___x_945_);
lean_dec_ref_known(v___x_946_, 3);
v___x_948_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_948_, 0, v_head_917_);
lean_ctor_set(v___x_948_, 1, v___x_947_);
lean_ctor_set(v___x_948_, 2, v___x_940_);
v___x_949_ = l_String_Slice_toString(v___x_948_);
lean_dec_ref_known(v___x_948_, 3);
v___x_950_ = lean_string_utf8_byte_size(v___x_949_);
lean_inc_ref(v___x_949_);
v___x_951_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_951_, 0, v___x_949_);
lean_ctor_set(v___x_951_, 1, v___x_943_);
lean_ctor_set(v___x_951_, 2, v___x_950_);
v___x_952_ = lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__0(v___x_944_, v___y_938_, v___x_951_, v___x_943_);
lean_dec_ref_known(v___x_951_, 3);
v___x_953_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_953_, 0, v___x_949_);
lean_ctor_set(v___x_953_, 1, v___x_943_);
lean_ctor_set(v___x_953_, 2, v___x_952_);
v___x_954_ = l_String_Slice_toString(v___x_953_);
lean_dec_ref_known(v___x_953_, 3);
v___x_955_ = lean_string_utf8_byte_size(v___x_954_);
v___x_956_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_956_, 0, v___x_954_);
lean_ctor_set(v___x_956_, 1, v___x_943_);
lean_ctor_set(v___x_956_, 2, v___x_955_);
v___x_957_ = l_String_Slice_toNat_x3f(v___x_956_);
lean_dec_ref_known(v___x_956_, 3);
if (lean_obj_tag(v___x_957_) == 0)
{
lean_object* v___x_958_; 
v___x_958_ = lean_box(2);
v___y_923_ = v___x_958_;
goto v___jp_922_;
}
else
{
lean_object* v_val_959_; lean_object* v___x_961_; uint8_t v_isShared_962_; uint8_t v_isSharedCheck_966_; 
v_val_959_ = lean_ctor_get(v___x_957_, 0);
v_isSharedCheck_966_ = !lean_is_exclusive(v___x_957_);
if (v_isSharedCheck_966_ == 0)
{
v___x_961_ = v___x_957_;
v_isShared_962_ = v_isSharedCheck_966_;
goto v_resetjp_960_;
}
else
{
lean_inc(v_val_959_);
lean_dec(v___x_957_);
v___x_961_ = lean_box(0);
v_isShared_962_ = v_isSharedCheck_966_;
goto v_resetjp_960_;
}
v_resetjp_960_:
{
lean_object* v___x_964_; 
if (v_isShared_962_ == 0)
{
v___x_964_ = v___x_961_;
goto v_reusejp_963_;
}
else
{
lean_object* v_reuseFailAlloc_965_; 
v_reuseFailAlloc_965_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_965_, 0, v_val_959_);
v___x_964_ = v_reuseFailAlloc_965_;
goto v_reusejp_963_;
}
v_reusejp_963_:
{
v___y_923_ = v___x_964_;
goto v___jp_922_;
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parsePath(lean_object* v_t_1025_){
_start:
{
lean_object* v_toks_1027_; lean_object* v___x_1030_; uint8_t v___x_1031_; 
v___x_1030_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parsePath___closed__0));
v___x_1031_ = lean_string_dec_eq(v_t_1025_, v___x_1030_);
if (v___x_1031_ == 0)
{
lean_object* v_toks_1032_; lean_object* v_cur_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v_fst_1037_; lean_object* v_snd_1038_; lean_object* v___x_1040_; uint8_t v_isShared_1041_; uint8_t v_isSharedCheck_1047_; 
v_toks_1032_ = lean_box(0);
v_cur_1033_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__0));
v___x_1034_ = lean_string_data(v_t_1025_);
v___x_1035_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parsePath___closed__1));
v___x_1036_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_parsePath_spec__3___redArg(v___x_1034_, v___x_1035_);
lean_dec(v___x_1034_);
v_fst_1037_ = lean_ctor_get(v___x_1036_, 0);
v_snd_1038_ = lean_ctor_get(v___x_1036_, 1);
v_isSharedCheck_1047_ = !lean_is_exclusive(v___x_1036_);
if (v_isSharedCheck_1047_ == 0)
{
v___x_1040_ = v___x_1036_;
v_isShared_1041_ = v_isSharedCheck_1047_;
goto v_resetjp_1039_;
}
else
{
lean_inc(v_snd_1038_);
lean_inc(v_fst_1037_);
lean_dec(v___x_1036_);
v___x_1040_ = lean_box(0);
v_isShared_1041_ = v_isSharedCheck_1047_;
goto v_resetjp_1039_;
}
v_resetjp_1039_:
{
uint8_t v___x_1042_; 
v___x_1042_ = lean_string_dec_eq(v_snd_1038_, v_cur_1033_);
if (v___x_1042_ == 0)
{
lean_object* v___x_1044_; 
if (v_isShared_1041_ == 0)
{
lean_ctor_set_tag(v___x_1040_, 1);
lean_ctor_set(v___x_1040_, 1, v_toks_1032_);
lean_ctor_set(v___x_1040_, 0, v_snd_1038_);
v___x_1044_ = v___x_1040_;
goto v_reusejp_1043_;
}
else
{
lean_object* v_reuseFailAlloc_1046_; 
v_reuseFailAlloc_1046_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1046_, 0, v_snd_1038_);
lean_ctor_set(v_reuseFailAlloc_1046_, 1, v_toks_1032_);
v___x_1044_ = v_reuseFailAlloc_1046_;
goto v_reusejp_1043_;
}
v_reusejp_1043_:
{
lean_object* v___x_1045_; 
v___x_1045_ = l_List_appendTR___redArg(v_fst_1037_, v___x_1044_);
v_toks_1027_ = v___x_1045_;
goto v___jp_1026_;
}
}
else
{
lean_del_object(v___x_1040_);
lean_dec(v_snd_1038_);
v_toks_1027_ = v_fst_1037_;
goto v___jp_1026_;
}
}
}
else
{
lean_object* v___x_1048_; 
lean_dec_ref(v_t_1025_);
v___x_1048_ = lean_box(0);
return v___x_1048_;
}
v___jp_1026_:
{
lean_object* v___x_1028_; lean_object* v___x_1029_; 
v___x_1028_ = lean_box(0);
v___x_1029_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2(v_toks_1027_, v___x_1028_);
return v___x_1029_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_parsePath_spec__3(lean_object* v_as_1049_, lean_object* v_as_x27_1050_, lean_object* v_b_1051_, lean_object* v_a_1052_){
_start:
{
lean_object* v___x_1053_; 
v___x_1053_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_parsePath_spec__3___redArg(v_as_x27_1050_, v_b_1051_);
return v___x_1053_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_parsePath_spec__3___boxed(lean_object* v_as_1054_, lean_object* v_as_x27_1055_, lean_object* v_b_1056_, lean_object* v_a_1057_){
_start:
{
lean_object* v_res_1058_; 
v_res_1058_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_parsePath_spec__3(v_as_1054_, v_as_x27_1055_, v_b_1056_, v_a_1057_);
lean_dec(v_as_x27_1055_);
lean_dec(v_as_1054_);
return v_res_1058_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_parseSrc___closed__0(void){
_start:
{
lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; 
v___x_1059_ = lean_box(0);
v___x_1060_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__0, &lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default___closed__0);
v___x_1061_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1061_, 0, v___x_1060_);
lean_ctor_set(v___x_1061_, 1, v___x_1059_);
return v___x_1061_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseSrc(lean_object* v_t_1063_){
_start:
{
lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; 
v___x_1066_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseSrc___closed__1));
v___x_1067_ = lean_unsigned_to_nat(0u);
v___x_1068_ = lean_box(0);
v___x_1069_ = l_String_splitOnAux(v_t_1063_, v___x_1066_, v___x_1067_, v___x_1067_, v___x_1067_, v___x_1068_);
if (lean_obj_tag(v___x_1069_) == 1)
{
lean_object* v_tail_1070_; 
v_tail_1070_ = lean_ctor_get(v___x_1069_, 1);
lean_inc(v_tail_1070_);
if (lean_obj_tag(v_tail_1070_) == 1)
{
lean_object* v_head_1071_; lean_object* v_head_1072_; lean_object* v_tail_1073_; lean_object* v___x_1075_; uint8_t v_isShared_1076_; uint8_t v_isSharedCheck_1089_; 
v_head_1071_ = lean_ctor_get(v___x_1069_, 0);
lean_inc(v_head_1071_);
lean_dec_ref_known(v___x_1069_, 2);
v_head_1072_ = lean_ctor_get(v_tail_1070_, 0);
v_tail_1073_ = lean_ctor_get(v_tail_1070_, 1);
v_isSharedCheck_1089_ = !lean_is_exclusive(v_tail_1070_);
if (v_isSharedCheck_1089_ == 0)
{
v___x_1075_ = v_tail_1070_;
v_isShared_1076_ = v_isSharedCheck_1089_;
goto v_resetjp_1074_;
}
else
{
lean_inc(v_tail_1073_);
lean_inc(v_head_1072_);
lean_dec(v_tail_1070_);
v___x_1075_ = lean_box(0);
v_isShared_1076_ = v_isSharedCheck_1089_;
goto v_resetjp_1074_;
}
v_resetjp_1074_:
{
lean_object* v___y_1078_; 
if (lean_obj_tag(v_tail_1073_) == 0)
{
lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; 
v___x_1083_ = lean_string_utf8_byte_size(v_head_1071_);
v___x_1084_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1084_, 0, v_head_1071_);
lean_ctor_set(v___x_1084_, 1, v___x_1067_);
lean_ctor_set(v___x_1084_, 2, v___x_1083_);
v___x_1085_ = l_String_Slice_toInt_x3f(v___x_1084_);
if (lean_obj_tag(v___x_1085_) == 0)
{
lean_object* v___x_1086_; lean_object* v___x_1087_; 
v___x_1086_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseSym___closed__1));
v___x_1087_ = lp_honk_x2dproof_panic___at___00Honk_Verify_parseSym_spec__0(v___x_1086_);
v___y_1078_ = v___x_1087_;
goto v___jp_1077_;
}
else
{
lean_object* v_val_1088_; 
v_val_1088_ = lean_ctor_get(v___x_1085_, 0);
lean_inc(v_val_1088_);
lean_dec_ref_known(v___x_1085_, 1);
v___y_1078_ = v_val_1088_;
goto v___jp_1077_;
}
}
else
{
lean_del_object(v___x_1075_);
lean_dec(v_tail_1073_);
lean_dec(v_head_1072_);
lean_dec(v_head_1071_);
goto v___jp_1064_;
}
v___jp_1077_:
{
lean_object* v___x_1079_; lean_object* v___x_1081_; 
v___x_1079_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1072_);
if (v_isShared_1076_ == 0)
{
lean_ctor_set_tag(v___x_1075_, 0);
lean_ctor_set(v___x_1075_, 1, v___x_1079_);
lean_ctor_set(v___x_1075_, 0, v___y_1078_);
v___x_1081_ = v___x_1075_;
goto v_reusejp_1080_;
}
else
{
lean_object* v_reuseFailAlloc_1082_; 
v_reuseFailAlloc_1082_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1082_, 0, v___y_1078_);
lean_ctor_set(v_reuseFailAlloc_1082_, 1, v___x_1079_);
v___x_1081_ = v_reuseFailAlloc_1082_;
goto v_reusejp_1080_;
}
v_reusejp_1080_:
{
return v___x_1081_;
}
}
}
}
else
{
lean_dec(v_tail_1070_);
lean_dec_ref_known(v___x_1069_, 2);
goto v___jp_1064_;
}
}
else
{
lean_dec(v___x_1069_);
goto v___jp_1064_;
}
v___jp_1064_:
{
lean_object* v___x_1065_; 
v___x_1065_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_parseSrc___closed__0, &lp_honk_x2dproof_Honk_Verify_parseSrc___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_parseSrc___closed__0);
return v___x_1065_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseSrc___boxed(lean_object* v_t_1090_){
_start:
{
lean_object* v_res_1091_; 
v_res_1091_ = lp_honk_x2dproof_Honk_Verify_parseSrc(v_t_1090_);
lean_dec_ref(v_t_1090_);
return v_res_1091_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___closed__1(void){
_start:
{
lean_object* v___x_1093_; lean_object* v___x_1094_; 
v___x_1093_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___closed__0));
v___x_1094_ = lean_string_utf8_byte_size(v___x_1093_);
return v___x_1094_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0(lean_object* v_x_1095_){
_start:
{
if (lean_obj_tag(v_x_1095_) == 0)
{
lean_object* v___x_1096_; 
v___x_1096_ = lean_box(0);
return v___x_1096_;
}
else
{
lean_object* v_head_1097_; lean_object* v_tail_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; uint8_t v___x_1102_; 
v_head_1097_ = lean_ctor_get(v_x_1095_, 0);
v_tail_1098_ = lean_ctor_get(v_x_1095_, 1);
v___x_1099_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___closed__0));
v___x_1100_ = lean_string_utf8_byte_size(v_head_1097_);
v___x_1101_ = lean_obj_once(&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___closed__1, &lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___closed__1_once, _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___closed__1);
v___x_1102_ = lean_nat_dec_le(v___x_1101_, v___x_1100_);
if (v___x_1102_ == 0)
{
v_x_1095_ = v_tail_1098_;
goto _start;
}
else
{
lean_object* v___x_1104_; uint8_t v___x_1105_; 
v___x_1104_ = lean_unsigned_to_nat(0u);
v___x_1105_ = lean_string_memcmp(v_head_1097_, v___x_1099_, v___x_1104_, v___x_1104_, v___x_1101_);
if (v___x_1105_ == 0)
{
v_x_1095_ = v_tail_1098_;
goto _start;
}
else
{
lean_object* v___x_1107_; 
lean_inc(v_head_1097_);
v___x_1107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1107_, 0, v_head_1097_);
return v___x_1107_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___boxed(lean_object* v_x_1108_){
_start:
{
lean_object* v_res_1109_; 
v_res_1109_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0(v_x_1108_);
lean_dec(v_x_1108_);
return v_res_1109_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_posOf(lean_object* v_ts_1111_){
_start:
{
lean_object* v___x_1112_; lean_object* v___x_1113_; 
v___x_1112_ = l_List_reverse___redArg(v_ts_1111_);
v___x_1113_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0(v___x_1112_);
lean_dec(v___x_1112_);
if (lean_obj_tag(v___x_1113_) == 0)
{
lean_object* v___x_1114_; 
v___x_1114_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_posOf___closed__0));
return v___x_1114_;
}
else
{
lean_object* v_val_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; 
v_val_1115_ = lean_ctor_get(v___x_1113_, 0);
lean_inc_n(v_val_1115_, 2);
lean_dec_ref_known(v___x_1113_, 1);
v___x_1116_ = lean_unsigned_to_nat(1u);
v___x_1117_ = lean_unsigned_to_nat(0u);
v___x_1118_ = lean_string_utf8_byte_size(v_val_1115_);
v___x_1119_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1119_, 0, v_val_1115_);
lean_ctor_set(v___x_1119_, 1, v___x_1117_);
lean_ctor_set(v___x_1119_, 2, v___x_1118_);
v___x_1120_ = l_String_Slice_Pos_nextn(v___x_1119_, v___x_1117_, v___x_1116_);
lean_dec_ref_known(v___x_1119_, 3);
v___x_1121_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1121_, 0, v_val_1115_);
lean_ctor_set(v___x_1121_, 1, v___x_1120_);
lean_ctor_set(v___x_1121_, 2, v___x_1118_);
v___x_1122_ = l_String_Slice_toString(v___x_1121_);
lean_dec_ref_known(v___x_1121_, 3);
return v___x_1122_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_noPos_spec__0(lean_object* v_a_1123_, lean_object* v_a_1124_){
_start:
{
if (lean_obj_tag(v_a_1123_) == 0)
{
lean_object* v___x_1125_; 
v___x_1125_ = l_List_reverse___redArg(v_a_1124_);
return v___x_1125_;
}
else
{
lean_object* v_head_1126_; lean_object* v_tail_1127_; lean_object* v___x_1129_; uint8_t v_isShared_1130_; uint8_t v_isSharedCheck_1143_; 
v_head_1126_ = lean_ctor_get(v_a_1123_, 0);
v_tail_1127_ = lean_ctor_get(v_a_1123_, 1);
v_isSharedCheck_1143_ = !lean_is_exclusive(v_a_1123_);
if (v_isSharedCheck_1143_ == 0)
{
v___x_1129_ = v_a_1123_;
v_isShared_1130_ = v_isSharedCheck_1143_;
goto v_resetjp_1128_;
}
else
{
lean_inc(v_tail_1127_);
lean_inc(v_head_1126_);
lean_dec(v_a_1123_);
v___x_1129_ = lean_box(0);
v_isShared_1130_ = v_isSharedCheck_1143_;
goto v_resetjp_1128_;
}
v_resetjp_1128_:
{
lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; uint8_t v___x_1139_; 
v___x_1136_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___closed__0));
v___x_1137_ = lean_string_utf8_byte_size(v_head_1126_);
v___x_1138_ = lean_obj_once(&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___closed__1, &lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___closed__1_once, _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_posOf_spec__0___closed__1);
v___x_1139_ = lean_nat_dec_le(v___x_1138_, v___x_1137_);
if (v___x_1139_ == 0)
{
goto v___jp_1131_;
}
else
{
lean_object* v___x_1140_; uint8_t v___x_1141_; 
v___x_1140_ = lean_unsigned_to_nat(0u);
v___x_1141_ = lean_string_memcmp(v_head_1126_, v___x_1136_, v___x_1140_, v___x_1140_, v___x_1138_);
if (v___x_1141_ == 0)
{
goto v___jp_1131_;
}
else
{
lean_del_object(v___x_1129_);
lean_dec(v_head_1126_);
v_a_1123_ = v_tail_1127_;
goto _start;
}
}
v___jp_1131_:
{
lean_object* v___x_1133_; 
if (v_isShared_1130_ == 0)
{
lean_ctor_set(v___x_1129_, 1, v_a_1124_);
v___x_1133_ = v___x_1129_;
goto v_reusejp_1132_;
}
else
{
lean_object* v_reuseFailAlloc_1135_; 
v_reuseFailAlloc_1135_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1135_, 0, v_head_1126_);
lean_ctor_set(v_reuseFailAlloc_1135_, 1, v_a_1124_);
v___x_1133_ = v_reuseFailAlloc_1135_;
goto v_reusejp_1132_;
}
v_reusejp_1132_:
{
v_a_1123_ = v_tail_1127_;
v_a_1124_ = v___x_1133_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_noPos(lean_object* v_ts_1144_){
_start:
{
lean_object* v___x_1145_; lean_object* v___x_1146_; 
v___x_1145_ = lean_box(0);
v___x_1146_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_noPos_spec__0(v_ts_1144_, v___x_1145_);
return v___x_1146_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseCaps_go(lean_object* v_ls_1155_, lean_object* v_acc_1156_){
_start:
{
lean_object* v_l_1158_; 
if (lean_obj_tag(v_ls_1155_) == 0)
{
lean_object* v___x_1164_; 
lean_dec(v_acc_1156_);
v___x_1164_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__3));
return v___x_1164_;
}
else
{
lean_object* v_head_1165_; 
v_head_1165_ = lean_ctor_get(v_ls_1155_, 0);
lean_inc(v_head_1165_);
if (lean_obj_tag(v_head_1165_) == 1)
{
lean_object* v_tail_1166_; lean_object* v___x_1168_; uint8_t v_isShared_1169_; uint8_t v_isSharedCheck_1236_; 
v_tail_1166_ = lean_ctor_get(v_ls_1155_, 1);
v_isSharedCheck_1236_ = !lean_is_exclusive(v_ls_1155_);
if (v_isSharedCheck_1236_ == 0)
{
lean_object* v_unused_1237_; 
v_unused_1237_ = lean_ctor_get(v_ls_1155_, 0);
lean_dec(v_unused_1237_);
v___x_1168_ = v_ls_1155_;
v_isShared_1169_ = v_isSharedCheck_1236_;
goto v_resetjp_1167_;
}
else
{
lean_inc(v_tail_1166_);
lean_dec(v_ls_1155_);
v___x_1168_ = lean_box(0);
v_isShared_1169_ = v_isSharedCheck_1236_;
goto v_resetjp_1167_;
}
v_resetjp_1167_:
{
lean_object* v_head_1170_; lean_object* v_tail_1171_; lean_object* v___x_1172_; uint8_t v___x_1173_; 
v_head_1170_ = lean_ctor_get(v_head_1165_, 0);
v_tail_1171_ = lean_ctor_get(v_head_1165_, 1);
lean_inc(v_tail_1171_);
v___x_1172_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__4));
v___x_1173_ = lean_string_dec_eq(v_head_1170_, v___x_1172_);
if (v___x_1173_ == 0)
{
lean_object* v___x_1174_; uint8_t v___x_1175_; 
lean_del_object(v___x_1168_);
v___x_1174_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__5));
v___x_1175_ = lean_string_dec_eq(v_head_1170_, v___x_1174_);
if (v___x_1175_ == 0)
{
lean_dec(v_tail_1171_);
lean_dec(v_tail_1166_);
lean_dec(v_acc_1156_);
v_l_1158_ = v_head_1165_;
goto v___jp_1157_;
}
else
{
lean_object* v___x_1177_; uint8_t v_isShared_1178_; uint8_t v_isSharedCheck_1219_; 
v_isSharedCheck_1219_ = !lean_is_exclusive(v_head_1165_);
if (v_isSharedCheck_1219_ == 0)
{
lean_object* v_unused_1220_; lean_object* v_unused_1221_; 
v_unused_1220_ = lean_ctor_get(v_head_1165_, 1);
lean_dec(v_unused_1220_);
v_unused_1221_ = lean_ctor_get(v_head_1165_, 0);
lean_dec(v_unused_1221_);
v___x_1177_ = v_head_1165_;
v_isShared_1178_ = v_isSharedCheck_1219_;
goto v_resetjp_1176_;
}
else
{
lean_dec(v_head_1165_);
v___x_1177_ = lean_box(0);
v_isShared_1178_ = v_isSharedCheck_1219_;
goto v_resetjp_1176_;
}
v_resetjp_1176_:
{
if (lean_obj_tag(v_tail_1171_) == 1)
{
lean_object* v_tail_1179_; 
v_tail_1179_ = lean_ctor_get(v_tail_1171_, 1);
lean_inc(v_tail_1179_);
if (lean_obj_tag(v_tail_1179_) == 1)
{
lean_object* v_tail_1180_; 
lean_del_object(v___x_1177_);
v_tail_1180_ = lean_ctor_get(v_tail_1179_, 1);
if (lean_obj_tag(v_tail_1180_) == 0)
{
lean_object* v_head_1181_; lean_object* v___x_1183_; uint8_t v_isShared_1184_; uint8_t v_isSharedCheck_1202_; 
v_head_1181_ = lean_ctor_get(v_tail_1171_, 0);
v_isSharedCheck_1202_ = !lean_is_exclusive(v_tail_1171_);
if (v_isSharedCheck_1202_ == 0)
{
lean_object* v_unused_1203_; 
v_unused_1203_ = lean_ctor_get(v_tail_1171_, 1);
lean_dec(v_unused_1203_);
v___x_1183_ = v_tail_1171_;
v_isShared_1184_ = v_isSharedCheck_1202_;
goto v_resetjp_1182_;
}
else
{
lean_inc(v_head_1181_);
lean_dec(v_tail_1171_);
v___x_1183_ = lean_box(0);
v_isShared_1184_ = v_isSharedCheck_1202_;
goto v_resetjp_1182_;
}
v_resetjp_1182_:
{
lean_object* v_head_1185_; lean_object* v___x_1187_; uint8_t v_isShared_1188_; uint8_t v_isSharedCheck_1200_; 
v_head_1185_ = lean_ctor_get(v_tail_1179_, 0);
v_isSharedCheck_1200_ = !lean_is_exclusive(v_tail_1179_);
if (v_isSharedCheck_1200_ == 0)
{
lean_object* v_unused_1201_; 
v_unused_1201_ = lean_ctor_get(v_tail_1179_, 1);
lean_dec(v_unused_1201_);
v___x_1187_ = v_tail_1179_;
v_isShared_1188_ = v_isSharedCheck_1200_;
goto v_resetjp_1186_;
}
else
{
lean_inc(v_head_1185_);
lean_dec(v_tail_1179_);
v___x_1187_ = lean_box(0);
v_isShared_1188_ = v_isSharedCheck_1200_;
goto v_resetjp_1186_;
}
v_resetjp_1186_:
{
lean_object* v___x_1189_; uint8_t v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1194_; 
v___x_1189_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__6));
v___x_1190_ = lean_string_dec_eq(v_head_1181_, v___x_1189_);
lean_dec(v_head_1181_);
v___x_1191_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1185_);
v___x_1192_ = lean_box(v___x_1190_);
if (v_isShared_1184_ == 0)
{
lean_ctor_set_tag(v___x_1183_, 0);
lean_ctor_set(v___x_1183_, 1, v___x_1191_);
lean_ctor_set(v___x_1183_, 0, v___x_1192_);
v___x_1194_ = v___x_1183_;
goto v_reusejp_1193_;
}
else
{
lean_object* v_reuseFailAlloc_1199_; 
v_reuseFailAlloc_1199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1199_, 0, v___x_1192_);
lean_ctor_set(v_reuseFailAlloc_1199_, 1, v___x_1191_);
v___x_1194_ = v_reuseFailAlloc_1199_;
goto v_reusejp_1193_;
}
v_reusejp_1193_:
{
lean_object* v___x_1196_; 
if (v_isShared_1188_ == 0)
{
lean_ctor_set(v___x_1187_, 1, v_acc_1156_);
lean_ctor_set(v___x_1187_, 0, v___x_1194_);
v___x_1196_ = v___x_1187_;
goto v_reusejp_1195_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v___x_1194_);
lean_ctor_set(v_reuseFailAlloc_1198_, 1, v_acc_1156_);
v___x_1196_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1195_;
}
v_reusejp_1195_:
{
v_ls_1155_ = v_tail_1166_;
v_acc_1156_ = v___x_1196_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_1205_; uint8_t v_isShared_1206_; uint8_t v_isSharedCheck_1210_; 
lean_dec(v_tail_1166_);
lean_dec(v_acc_1156_);
v_isSharedCheck_1210_ = !lean_is_exclusive(v_tail_1179_);
if (v_isSharedCheck_1210_ == 0)
{
lean_object* v_unused_1211_; lean_object* v_unused_1212_; 
v_unused_1211_ = lean_ctor_get(v_tail_1179_, 1);
lean_dec(v_unused_1211_);
v_unused_1212_ = lean_ctor_get(v_tail_1179_, 0);
lean_dec(v_unused_1212_);
v___x_1205_ = v_tail_1179_;
v_isShared_1206_ = v_isSharedCheck_1210_;
goto v_resetjp_1204_;
}
else
{
lean_dec(v_tail_1179_);
v___x_1205_ = lean_box(0);
v_isShared_1206_ = v_isSharedCheck_1210_;
goto v_resetjp_1204_;
}
v_resetjp_1204_:
{
lean_object* v___x_1208_; 
if (v_isShared_1206_ == 0)
{
lean_ctor_set(v___x_1205_, 1, v_tail_1171_);
lean_ctor_set(v___x_1205_, 0, v___x_1174_);
v___x_1208_ = v___x_1205_;
goto v_reusejp_1207_;
}
else
{
lean_object* v_reuseFailAlloc_1209_; 
v_reuseFailAlloc_1209_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1209_, 0, v___x_1174_);
lean_ctor_set(v_reuseFailAlloc_1209_, 1, v_tail_1171_);
v___x_1208_ = v_reuseFailAlloc_1209_;
goto v_reusejp_1207_;
}
v_reusejp_1207_:
{
v_l_1158_ = v___x_1208_;
goto v___jp_1157_;
}
}
}
}
else
{
lean_object* v___x_1214_; 
lean_dec(v_tail_1179_);
lean_dec(v_tail_1166_);
lean_dec(v_acc_1156_);
if (v_isShared_1178_ == 0)
{
lean_ctor_set(v___x_1177_, 0, v___x_1174_);
v___x_1214_ = v___x_1177_;
goto v_reusejp_1213_;
}
else
{
lean_object* v_reuseFailAlloc_1215_; 
v_reuseFailAlloc_1215_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1215_, 0, v___x_1174_);
lean_ctor_set(v_reuseFailAlloc_1215_, 1, v_tail_1171_);
v___x_1214_ = v_reuseFailAlloc_1215_;
goto v_reusejp_1213_;
}
v_reusejp_1213_:
{
v_l_1158_ = v___x_1214_;
goto v___jp_1157_;
}
}
}
else
{
lean_object* v___x_1217_; 
lean_dec(v_tail_1166_);
lean_dec(v_acc_1156_);
if (v_isShared_1178_ == 0)
{
lean_ctor_set(v___x_1177_, 0, v___x_1174_);
v___x_1217_ = v___x_1177_;
goto v_reusejp_1216_;
}
else
{
lean_object* v_reuseFailAlloc_1218_; 
v_reuseFailAlloc_1218_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1218_, 0, v___x_1174_);
lean_ctor_set(v_reuseFailAlloc_1218_, 1, v_tail_1171_);
v___x_1217_ = v_reuseFailAlloc_1218_;
goto v_reusejp_1216_;
}
v_reusejp_1216_:
{
v_l_1158_ = v___x_1217_;
goto v___jp_1157_;
}
}
}
}
}
else
{
lean_object* v___x_1223_; uint8_t v_isShared_1224_; uint8_t v_isSharedCheck_1233_; 
v_isSharedCheck_1233_ = !lean_is_exclusive(v_head_1165_);
if (v_isSharedCheck_1233_ == 0)
{
lean_object* v_unused_1234_; lean_object* v_unused_1235_; 
v_unused_1234_ = lean_ctor_get(v_head_1165_, 1);
lean_dec(v_unused_1234_);
v_unused_1235_ = lean_ctor_get(v_head_1165_, 0);
lean_dec(v_unused_1235_);
v___x_1223_ = v_head_1165_;
v_isShared_1224_ = v_isSharedCheck_1233_;
goto v_resetjp_1222_;
}
else
{
lean_dec(v_head_1165_);
v___x_1223_ = lean_box(0);
v_isShared_1224_ = v_isSharedCheck_1233_;
goto v_resetjp_1222_;
}
v_resetjp_1222_:
{
if (lean_obj_tag(v_tail_1171_) == 0)
{
lean_object* v___x_1225_; lean_object* v___x_1227_; 
lean_del_object(v___x_1223_);
v___x_1225_ = l_List_reverse___redArg(v_acc_1156_);
if (v_isShared_1169_ == 0)
{
lean_ctor_set_tag(v___x_1168_, 0);
lean_ctor_set(v___x_1168_, 0, v___x_1225_);
v___x_1227_ = v___x_1168_;
goto v_reusejp_1226_;
}
else
{
lean_object* v_reuseFailAlloc_1229_; 
v_reuseFailAlloc_1229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1229_, 0, v___x_1225_);
lean_ctor_set(v_reuseFailAlloc_1229_, 1, v_tail_1166_);
v___x_1227_ = v_reuseFailAlloc_1229_;
goto v_reusejp_1226_;
}
v_reusejp_1226_:
{
lean_object* v___x_1228_; 
v___x_1228_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1228_, 0, v___x_1227_);
return v___x_1228_;
}
}
else
{
lean_object* v___x_1231_; 
lean_del_object(v___x_1168_);
lean_dec(v_tail_1166_);
lean_dec(v_acc_1156_);
if (v_isShared_1224_ == 0)
{
lean_ctor_set(v___x_1223_, 0, v___x_1172_);
v___x_1231_ = v___x_1223_;
goto v_reusejp_1230_;
}
else
{
lean_object* v_reuseFailAlloc_1232_; 
v_reuseFailAlloc_1232_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1232_, 0, v___x_1172_);
lean_ctor_set(v_reuseFailAlloc_1232_, 1, v_tail_1171_);
v___x_1231_ = v_reuseFailAlloc_1232_;
goto v_reusejp_1230_;
}
v_reusejp_1230_:
{
v_l_1158_ = v___x_1231_;
goto v___jp_1157_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_ls_1155_, 2);
lean_dec(v_acc_1156_);
v_l_1158_ = v_head_1165_;
goto v___jp_1157_;
}
}
v___jp_1157_:
{
lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; 
v___x_1159_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__0));
v___x_1160_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__1));
v___x_1161_ = l_String_intercalate(v___x_1160_, v_l_1158_);
v___x_1162_ = lean_string_append(v___x_1159_, v___x_1161_);
lean_dec_ref(v___x_1161_);
v___x_1163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1163_, 0, v___x_1162_);
return v___x_1163_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseCaps(lean_object* v_ls_1242_){
_start:
{
if (lean_obj_tag(v_ls_1242_) == 1)
{
lean_object* v_head_1245_; 
v_head_1245_ = lean_ctor_get(v_ls_1242_, 0);
lean_inc(v_head_1245_);
if (lean_obj_tag(v_head_1245_) == 1)
{
lean_object* v_tail_1246_; lean_object* v_head_1247_; lean_object* v_tail_1248_; lean_object* v___x_1249_; uint8_t v___x_1250_; 
v_tail_1246_ = lean_ctor_get(v_ls_1242_, 1);
lean_inc(v_tail_1246_);
lean_dec_ref_known(v_ls_1242_, 2);
v_head_1247_ = lean_ctor_get(v_head_1245_, 0);
lean_inc(v_head_1247_);
v_tail_1248_ = lean_ctor_get(v_head_1245_, 1);
lean_inc(v_tail_1248_);
lean_dec_ref_known(v_head_1245_, 2);
v___x_1249_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps___closed__2));
v___x_1250_ = lean_string_dec_eq(v_head_1247_, v___x_1249_);
lean_dec(v_head_1247_);
if (v___x_1250_ == 0)
{
lean_dec(v_tail_1248_);
lean_dec(v_tail_1246_);
goto v___jp_1243_;
}
else
{
if (lean_obj_tag(v_tail_1248_) == 0)
{
lean_object* v___x_1251_; lean_object* v___x_1252_; 
v___x_1251_ = lean_box(0);
v___x_1252_ = lp_honk_x2dproof_Honk_Verify_parseCaps_go(v_tail_1246_, v___x_1251_);
return v___x_1252_;
}
else
{
lean_dec(v_tail_1248_);
lean_dec(v_tail_1246_);
goto v___jp_1243_;
}
}
}
else
{
lean_dec(v_head_1245_);
lean_dec_ref_known(v_ls_1242_, 2);
goto v___jp_1243_;
}
}
else
{
lean_dec(v_ls_1242_);
goto v___jp_1243_;
}
v___jp_1243_:
{
lean_object* v___x_1244_; 
v___x_1244_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps___closed__1));
return v___x_1244_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2(lean_object* v_head_1256_, lean_object* v_l_1257_, lean_object* v_a_1258_, lean_object* v_a_1259_){
_start:
{
if (lean_obj_tag(v_a_1258_) == 0)
{
lean_dec_ref(v_a_1259_);
lean_inc(v_l_1257_);
return v_l_1257_;
}
else
{
lean_object* v_head_1260_; lean_object* v_tail_1261_; uint8_t v___y_1263_; lean_object* v___x_1267_; uint8_t v___x_1268_; 
v_head_1260_ = lean_ctor_get(v_a_1258_, 0);
lean_inc(v_head_1260_);
v_tail_1261_ = lean_ctor_get(v_a_1258_, 1);
lean_inc(v_tail_1261_);
lean_dec_ref_known(v_a_1258_, 2);
v___x_1267_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__0));
v___x_1268_ = lean_string_dec_eq(v_head_1260_, v___x_1267_);
if (v___x_1268_ == 0)
{
lean_object* v___x_1269_; uint8_t v___x_1270_; 
v___x_1269_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__1));
v___x_1270_ = lean_string_dec_eq(v_head_1256_, v___x_1269_);
v___y_1263_ = v___x_1270_;
goto v___jp_1262_;
}
else
{
lean_object* v___x_1271_; uint8_t v___x_1272_; 
v___x_1271_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__2));
v___x_1272_ = lean_string_dec_eq(v_head_1256_, v___x_1271_);
v___y_1263_ = v___x_1272_;
goto v___jp_1262_;
}
v___jp_1262_:
{
if (v___y_1263_ == 0)
{
lean_object* v___x_1264_; 
lean_dec(v_tail_1261_);
lean_dec(v_head_1260_);
v___x_1264_ = lean_array_to_list(v_a_1259_);
return v___x_1264_;
}
else
{
lean_object* v___x_1265_; 
v___x_1265_ = lean_array_push(v_a_1259_, v_head_1260_);
v_a_1258_ = v_tail_1261_;
v_a_1259_ = v___x_1265_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___boxed(lean_object* v_head_1273_, lean_object* v_l_1274_, lean_object* v_a_1275_, lean_object* v_a_1276_){
_start:
{
lean_object* v_res_1277_; 
v_res_1277_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2(v_head_1273_, v_l_1274_, v_a_1275_, v_a_1276_);
lean_dec(v_l_1274_);
lean_dec_ref(v_head_1273_);
return v_res_1277_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__8(lean_object* v_a_1278_, lean_object* v_a_1279_){
_start:
{
if (lean_obj_tag(v_a_1278_) == 0)
{
lean_object* v___x_1280_; 
v___x_1280_ = l_List_reverse___redArg(v_a_1279_);
return v___x_1280_;
}
else
{
lean_object* v_head_1281_; lean_object* v_tail_1282_; lean_object* v___x_1284_; uint8_t v_isShared_1285_; uint8_t v_isSharedCheck_1299_; 
v_head_1281_ = lean_ctor_get(v_a_1278_, 0);
v_tail_1282_ = lean_ctor_get(v_a_1278_, 1);
v_isSharedCheck_1299_ = !lean_is_exclusive(v_a_1278_);
if (v_isSharedCheck_1299_ == 0)
{
v___x_1284_ = v_a_1278_;
v_isShared_1285_ = v_isSharedCheck_1299_;
goto v_resetjp_1283_;
}
else
{
lean_inc(v_tail_1282_);
lean_inc(v_head_1281_);
lean_dec(v_a_1278_);
v___x_1284_ = lean_box(0);
v_isShared_1285_ = v_isSharedCheck_1299_;
goto v_resetjp_1283_;
}
v_resetjp_1283_:
{
lean_object* v___y_1287_; lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; 
v___x_1292_ = lean_unsigned_to_nat(0u);
v___x_1293_ = lean_string_utf8_byte_size(v_head_1281_);
v___x_1294_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1294_, 0, v_head_1281_);
lean_ctor_set(v___x_1294_, 1, v___x_1292_);
lean_ctor_set(v___x_1294_, 2, v___x_1293_);
v___x_1295_ = l_String_Slice_toInt_x3f(v___x_1294_);
if (lean_obj_tag(v___x_1295_) == 0)
{
lean_object* v___x_1296_; lean_object* v___x_1297_; 
v___x_1296_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseSym___closed__1));
v___x_1297_ = lp_honk_x2dproof_panic___at___00Honk_Verify_parseSym_spec__0(v___x_1296_);
v___y_1287_ = v___x_1297_;
goto v___jp_1286_;
}
else
{
lean_object* v_val_1298_; 
v_val_1298_ = lean_ctor_get(v___x_1295_, 0);
lean_inc(v_val_1298_);
lean_dec_ref_known(v___x_1295_, 1);
v___y_1287_ = v_val_1298_;
goto v___jp_1286_;
}
v___jp_1286_:
{
lean_object* v___x_1289_; 
if (v_isShared_1285_ == 0)
{
lean_ctor_set(v___x_1284_, 1, v_a_1279_);
lean_ctor_set(v___x_1284_, 0, v___y_1287_);
v___x_1289_ = v___x_1284_;
goto v_reusejp_1288_;
}
else
{
lean_object* v_reuseFailAlloc_1291_; 
v_reuseFailAlloc_1291_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1291_, 0, v___y_1287_);
lean_ctor_set(v_reuseFailAlloc_1291_, 1, v_a_1279_);
v___x_1289_ = v_reuseFailAlloc_1291_;
goto v_reusejp_1288_;
}
v_reusejp_1288_:
{
v_a_1278_ = v_tail_1282_;
v_a_1279_ = v___x_1289_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__4(lean_object* v_a_1300_, lean_object* v_a_1301_){
_start:
{
if (lean_obj_tag(v_a_1300_) == 0)
{
lean_object* v___x_1302_; 
v___x_1302_ = l_List_reverse___redArg(v_a_1301_);
return v___x_1302_;
}
else
{
lean_object* v_head_1303_; lean_object* v_tail_1304_; lean_object* v___x_1306_; uint8_t v_isShared_1307_; uint8_t v_isSharedCheck_1313_; 
v_head_1303_ = lean_ctor_get(v_a_1300_, 0);
v_tail_1304_ = lean_ctor_get(v_a_1300_, 1);
v_isSharedCheck_1313_ = !lean_is_exclusive(v_a_1300_);
if (v_isSharedCheck_1313_ == 0)
{
v___x_1306_ = v_a_1300_;
v_isShared_1307_ = v_isSharedCheck_1313_;
goto v_resetjp_1305_;
}
else
{
lean_inc(v_tail_1304_);
lean_inc(v_head_1303_);
lean_dec(v_a_1300_);
v___x_1306_ = lean_box(0);
v_isShared_1307_ = v_isSharedCheck_1313_;
goto v_resetjp_1305_;
}
v_resetjp_1305_:
{
lean_object* v___x_1308_; lean_object* v___x_1310_; 
v___x_1308_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1303_);
if (v_isShared_1307_ == 0)
{
lean_ctor_set(v___x_1306_, 1, v_a_1301_);
lean_ctor_set(v___x_1306_, 0, v___x_1308_);
v___x_1310_ = v___x_1306_;
goto v_reusejp_1309_;
}
else
{
lean_object* v_reuseFailAlloc_1312_; 
v_reuseFailAlloc_1312_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1312_, 0, v___x_1308_);
lean_ctor_set(v_reuseFailAlloc_1312_, 1, v_a_1301_);
v___x_1310_ = v_reuseFailAlloc_1312_;
goto v_reusejp_1309_;
}
v_reusejp_1309_:
{
v_a_1300_ = v_tail_1304_;
v_a_1301_ = v___x_1310_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_parseEv_spec__3(lean_object* v_head_1314_, lean_object* v_x_1315_){
_start:
{
if (lean_obj_tag(v_x_1315_) == 0)
{
return v_x_1315_;
}
else
{
lean_object* v_head_1316_; lean_object* v_tail_1317_; uint8_t v___y_1319_; lean_object* v___x_1321_; uint8_t v___x_1322_; 
v_head_1316_ = lean_ctor_get(v_x_1315_, 0);
v_tail_1317_ = lean_ctor_get(v_x_1315_, 1);
v___x_1321_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__0));
v___x_1322_ = lean_string_dec_eq(v_head_1316_, v___x_1321_);
if (v___x_1322_ == 0)
{
lean_object* v___x_1323_; uint8_t v___x_1324_; 
v___x_1323_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__1));
v___x_1324_ = lean_string_dec_eq(v_head_1314_, v___x_1323_);
v___y_1319_ = v___x_1324_;
goto v___jp_1318_;
}
else
{
lean_object* v___x_1325_; uint8_t v___x_1326_; 
v___x_1325_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__2));
v___x_1326_ = lean_string_dec_eq(v_head_1314_, v___x_1325_);
v___y_1319_ = v___x_1326_;
goto v___jp_1318_;
}
v___jp_1318_:
{
if (v___y_1319_ == 0)
{
lean_inc_ref(v_x_1315_);
return v_x_1315_;
}
else
{
v_x_1315_ = v_tail_1317_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_parseEv_spec__3___boxed(lean_object* v_head_1327_, lean_object* v_x_1328_){
_start:
{
lean_object* v_res_1329_; 
v_res_1329_ = lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_parseEv_spec__3(v_head_1327_, v_x_1328_);
lean_dec(v_x_1328_);
lean_dec_ref(v_head_1327_);
return v_res_1329_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__7(lean_object* v_a_1330_, lean_object* v_a_1331_){
_start:
{
if (lean_obj_tag(v_a_1330_) == 0)
{
lean_object* v___x_1332_; 
v___x_1332_ = l_List_reverse___redArg(v_a_1331_);
return v___x_1332_;
}
else
{
lean_object* v_head_1333_; lean_object* v_tail_1334_; lean_object* v___x_1336_; uint8_t v_isShared_1337_; uint8_t v_isSharedCheck_1343_; 
v_head_1333_ = lean_ctor_get(v_a_1330_, 0);
v_tail_1334_ = lean_ctor_get(v_a_1330_, 1);
v_isSharedCheck_1343_ = !lean_is_exclusive(v_a_1330_);
if (v_isSharedCheck_1343_ == 0)
{
v___x_1336_ = v_a_1330_;
v_isShared_1337_ = v_isSharedCheck_1343_;
goto v_resetjp_1335_;
}
else
{
lean_inc(v_tail_1334_);
lean_inc(v_head_1333_);
lean_dec(v_a_1330_);
v___x_1336_ = lean_box(0);
v_isShared_1337_ = v_isSharedCheck_1343_;
goto v_resetjp_1335_;
}
v_resetjp_1335_:
{
lean_object* v___x_1338_; lean_object* v___x_1340_; 
v___x_1338_ = lp_honk_x2dproof_Honk_Verify_parseSrc(v_head_1333_);
lean_dec(v_head_1333_);
if (v_isShared_1337_ == 0)
{
lean_ctor_set(v___x_1336_, 1, v_a_1331_);
lean_ctor_set(v___x_1336_, 0, v___x_1338_);
v___x_1340_ = v___x_1336_;
goto v_reusejp_1339_;
}
else
{
lean_object* v_reuseFailAlloc_1342_; 
v_reuseFailAlloc_1342_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1342_, 0, v___x_1338_);
lean_ctor_set(v_reuseFailAlloc_1342_, 1, v_a_1331_);
v___x_1340_ = v_reuseFailAlloc_1342_;
goto v_reusejp_1339_;
}
v_reusejp_1339_:
{
v_a_1330_ = v_tail_1334_;
v_a_1331_ = v___x_1340_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__6(lean_object* v_a_1344_, lean_object* v_a_1345_){
_start:
{
if (lean_obj_tag(v_a_1344_) == 0)
{
lean_object* v___x_1346_; 
v___x_1346_ = l_List_reverse___redArg(v_a_1345_);
return v___x_1346_;
}
else
{
lean_object* v_head_1347_; lean_object* v_tail_1348_; lean_object* v___x_1350_; uint8_t v_isShared_1351_; uint8_t v_isSharedCheck_1357_; 
v_head_1347_ = lean_ctor_get(v_a_1344_, 0);
v_tail_1348_ = lean_ctor_get(v_a_1344_, 1);
v_isSharedCheck_1357_ = !lean_is_exclusive(v_a_1344_);
if (v_isSharedCheck_1357_ == 0)
{
v___x_1350_ = v_a_1344_;
v_isShared_1351_ = v_isSharedCheck_1357_;
goto v_resetjp_1349_;
}
else
{
lean_inc(v_tail_1348_);
lean_inc(v_head_1347_);
lean_dec(v_a_1344_);
v___x_1350_ = lean_box(0);
v_isShared_1351_ = v_isSharedCheck_1357_;
goto v_resetjp_1349_;
}
v_resetjp_1349_:
{
lean_object* v___x_1352_; lean_object* v___x_1354_; 
v___x_1352_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1347_);
if (v_isShared_1351_ == 0)
{
lean_ctor_set(v___x_1350_, 1, v_a_1345_);
lean_ctor_set(v___x_1350_, 0, v___x_1352_);
v___x_1354_ = v___x_1350_;
goto v_reusejp_1353_;
}
else
{
lean_object* v_reuseFailAlloc_1356_; 
v_reuseFailAlloc_1356_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1356_, 0, v___x_1352_);
lean_ctor_set(v_reuseFailAlloc_1356_, 1, v_a_1345_);
v___x_1354_ = v_reuseFailAlloc_1356_;
goto v_reusejp_1353_;
}
v_reusejp_1353_:
{
v_a_1344_ = v_tail_1348_;
v_a_1345_ = v___x_1354_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseEv(lean_object* v_l_1400_, lean_object* v_rest_1401_){
_start:
{
lean_object* v_pos_1408_; lean_object* v___x_1409_; 
lean_inc_n(v_l_1400_, 2);
v_pos_1408_ = lp_honk_x2dproof_Honk_Verify_posOf(v_l_1400_);
v___x_1409_ = lp_honk_x2dproof_Honk_Verify_noPos(v_l_1400_);
if (lean_obj_tag(v___x_1409_) == 1)
{
lean_object* v_head_1410_; lean_object* v_tail_1411_; lean_object* v___x_1413_; uint8_t v_isShared_1414_; uint8_t v_isSharedCheck_2143_; 
v_head_1410_ = lean_ctor_get(v___x_1409_, 0);
v_tail_1411_ = lean_ctor_get(v___x_1409_, 1);
v_isSharedCheck_2143_ = !lean_is_exclusive(v___x_1409_);
if (v_isSharedCheck_2143_ == 0)
{
v___x_1413_ = v___x_1409_;
v_isShared_1414_ = v_isSharedCheck_2143_;
goto v_resetjp_1412_;
}
else
{
lean_inc(v_tail_1411_);
lean_inc(v_head_1410_);
lean_dec(v___x_1409_);
v___x_1413_ = lean_box(0);
v_isShared_1414_ = v_isSharedCheck_2143_;
goto v_resetjp_1412_;
}
v_resetjp_1412_:
{
lean_object* v___x_1415_; uint8_t v___x_1416_; 
v___x_1415_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__1));
v___x_1416_ = lean_string_dec_eq(v_head_1410_, v___x_1415_);
if (v___x_1416_ == 0)
{
lean_object* v___x_1417_; uint8_t v___x_1418_; 
v___x_1417_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__2));
v___x_1418_ = lean_string_dec_eq(v_head_1410_, v___x_1417_);
if (v___x_1418_ == 0)
{
lean_object* v___x_1419_; uint8_t v___x_1420_; 
v___x_1419_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__3));
v___x_1420_ = lean_string_dec_eq(v_head_1410_, v___x_1419_);
if (v___x_1420_ == 0)
{
lean_object* v___x_1421_; uint8_t v___x_1422_; 
v___x_1421_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__4));
v___x_1422_ = lean_string_dec_eq(v_head_1410_, v___x_1421_);
if (v___x_1422_ == 0)
{
lean_object* v___x_1423_; uint8_t v___x_1424_; 
v___x_1423_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__5));
v___x_1424_ = lean_string_dec_eq(v_head_1410_, v___x_1423_);
if (v___x_1424_ == 0)
{
lean_object* v___x_1425_; uint8_t v___x_1426_; 
v___x_1425_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__6));
v___x_1426_ = lean_string_dec_eq(v_head_1410_, v___x_1425_);
if (v___x_1426_ == 0)
{
lean_object* v___x_1427_; uint8_t v___x_1428_; 
v___x_1427_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__7));
v___x_1428_ = lean_string_dec_eq(v_head_1410_, v___x_1427_);
if (v___x_1428_ == 0)
{
lean_object* v___x_1429_; uint8_t v___x_1430_; 
v___x_1429_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__8));
v___x_1430_ = lean_string_dec_eq(v_head_1410_, v___x_1429_);
if (v___x_1430_ == 0)
{
lean_object* v___x_1431_; uint8_t v___x_1432_; 
v___x_1431_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__9));
v___x_1432_ = lean_string_dec_eq(v_head_1410_, v___x_1431_);
if (v___x_1432_ == 0)
{
lean_object* v___x_1433_; uint8_t v___x_1434_; 
v___x_1433_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__10));
v___x_1434_ = lean_string_dec_eq(v_head_1410_, v___x_1433_);
if (v___x_1434_ == 0)
{
lean_object* v___x_1435_; uint8_t v___x_1436_; 
v___x_1435_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__11));
v___x_1436_ = lean_string_dec_eq(v_head_1410_, v___x_1435_);
if (v___x_1436_ == 0)
{
lean_object* v___x_1437_; uint8_t v___x_1438_; 
v___x_1437_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__12));
v___x_1438_ = lean_string_dec_eq(v_head_1410_, v___x_1437_);
if (v___x_1438_ == 0)
{
lean_object* v___x_1439_; uint8_t v___x_1440_; 
v___x_1439_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__13));
v___x_1440_ = lean_string_dec_eq(v_head_1410_, v___x_1439_);
if (v___x_1440_ == 0)
{
lean_object* v___x_1441_; uint8_t v___x_1442_; 
v___x_1441_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__14));
v___x_1442_ = lean_string_dec_eq(v_head_1410_, v___x_1441_);
if (v___x_1442_ == 0)
{
lean_object* v___x_1443_; uint8_t v___x_1444_; 
v___x_1443_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__15));
v___x_1444_ = lean_string_dec_eq(v_head_1410_, v___x_1443_);
if (v___x_1444_ == 0)
{
lean_object* v___x_1445_; uint8_t v___x_1446_; 
v___x_1445_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__16));
v___x_1446_ = lean_string_dec_eq(v_head_1410_, v___x_1445_);
if (v___x_1446_ == 0)
{
lean_object* v___x_1447_; uint8_t v___x_1448_; 
v___x_1447_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__17));
v___x_1448_ = lean_string_dec_eq(v_head_1410_, v___x_1447_);
if (v___x_1448_ == 0)
{
lean_object* v___x_1449_; uint8_t v___x_1450_; 
v___x_1449_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__18));
v___x_1450_ = lean_string_dec_eq(v_head_1410_, v___x_1449_);
if (v___x_1450_ == 0)
{
lean_object* v___x_1451_; uint8_t v___x_1452_; 
v___x_1451_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__19));
v___x_1452_ = lean_string_dec_eq(v_head_1410_, v___x_1451_);
if (v___x_1452_ == 0)
{
lean_object* v___x_1453_; uint8_t v___x_1454_; 
v___x_1453_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__20));
v___x_1454_ = lean_string_dec_eq(v_head_1410_, v___x_1453_);
if (v___x_1454_ == 0)
{
lean_object* v___x_1455_; uint8_t v___x_1456_; 
v___x_1455_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__21));
v___x_1456_ = lean_string_dec_eq(v_head_1410_, v___x_1455_);
if (v___x_1456_ == 0)
{
lean_object* v___x_1457_; uint8_t v___x_1458_; 
v___x_1457_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__22));
v___x_1458_ = lean_string_dec_eq(v_head_1410_, v___x_1457_);
if (v___x_1458_ == 0)
{
lean_object* v___x_1459_; uint8_t v___x_1460_; 
v___x_1459_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__23));
v___x_1460_ = lean_string_dec_eq(v_head_1410_, v___x_1459_);
if (v___x_1460_ == 0)
{
lean_object* v___x_1461_; uint8_t v___x_1462_; 
v___x_1461_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__24));
v___x_1462_ = lean_string_dec_eq(v_head_1410_, v___x_1461_);
if (v___x_1462_ == 0)
{
lean_object* v___x_1463_; uint8_t v___x_1464_; 
v___x_1463_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__25));
v___x_1464_ = lean_string_dec_eq(v_head_1410_, v___x_1463_);
if (v___x_1464_ == 0)
{
lean_object* v___x_1465_; uint8_t v___x_1466_; 
v___x_1465_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__26));
v___x_1466_ = lean_string_dec_eq(v_head_1410_, v___x_1465_);
if (v___x_1466_ == 0)
{
lean_object* v___x_1467_; uint8_t v___x_1468_; 
v___x_1467_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__27));
v___x_1468_ = lean_string_dec_eq(v_head_1410_, v___x_1467_);
if (v___x_1468_ == 0)
{
lean_object* v___x_1469_; uint8_t v___x_1470_; 
v___x_1469_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__2));
v___x_1470_ = lean_string_dec_eq(v_head_1410_, v___x_1469_);
if (v___x_1470_ == 0)
{
lean_object* v___x_1471_; uint8_t v___x_1472_; 
v___x_1471_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2___closed__1));
v___x_1472_ = lean_string_dec_eq(v_head_1410_, v___x_1471_);
if (v___x_1472_ == 0)
{
lean_object* v___x_1473_; uint8_t v___x_1474_; 
v___x_1473_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__28));
v___x_1474_ = lean_string_dec_eq(v_head_1410_, v___x_1473_);
if (v___x_1474_ == 0)
{
lean_object* v___x_1475_; uint8_t v___x_1476_; 
v___x_1475_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__29));
v___x_1476_ = lean_string_dec_eq(v_head_1410_, v___x_1475_);
if (v___x_1476_ == 0)
{
lean_object* v___x_1477_; uint8_t v___x_1478_; 
v___x_1477_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__30));
v___x_1478_ = lean_string_dec_eq(v_head_1410_, v___x_1477_);
lean_dec(v_head_1410_);
if (v___x_1478_ == 0)
{
lean_del_object(v___x_1413_);
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
else
{
if (lean_obj_tag(v_tail_1411_) == 0)
{
lean_object* v___x_1479_; lean_object* v___x_1481_; 
lean_dec(v_l_1400_);
v___x_1479_ = lean_alloc_ctor(22, 1, 0);
lean_ctor_set(v___x_1479_, 0, v_pos_1408_);
if (v_isShared_1414_ == 0)
{
lean_ctor_set_tag(v___x_1413_, 0);
lean_ctor_set(v___x_1413_, 1, v_rest_1401_);
lean_ctor_set(v___x_1413_, 0, v___x_1479_);
v___x_1481_ = v___x_1413_;
goto v_reusejp_1480_;
}
else
{
lean_object* v_reuseFailAlloc_1483_; 
v_reuseFailAlloc_1483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1483_, 0, v___x_1479_);
lean_ctor_set(v_reuseFailAlloc_1483_, 1, v_rest_1401_);
v___x_1481_ = v_reuseFailAlloc_1483_;
goto v_reusejp_1480_;
}
v_reusejp_1480_:
{
lean_object* v___x_1482_; 
v___x_1482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1482_, 0, v___x_1481_);
return v___x_1482_;
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_1484_; 
v_tail_1484_ = lean_ctor_get(v_tail_1411_, 1);
if (lean_obj_tag(v_tail_1484_) == 0)
{
lean_object* v_head_1485_; lean_object* v___x_1487_; uint8_t v_isShared_1488_; uint8_t v_isSharedCheck_1496_; 
lean_dec(v_l_1400_);
v_head_1485_ = lean_ctor_get(v_tail_1411_, 0);
v_isSharedCheck_1496_ = !lean_is_exclusive(v_tail_1411_);
if (v_isSharedCheck_1496_ == 0)
{
lean_object* v_unused_1497_; 
v_unused_1497_ = lean_ctor_get(v_tail_1411_, 1);
lean_dec(v_unused_1497_);
v___x_1487_ = v_tail_1411_;
v_isShared_1488_ = v_isSharedCheck_1496_;
goto v_resetjp_1486_;
}
else
{
lean_inc(v_head_1485_);
lean_dec(v_tail_1411_);
v___x_1487_ = lean_box(0);
v_isShared_1488_ = v_isSharedCheck_1496_;
goto v_resetjp_1486_;
}
v_resetjp_1486_:
{
lean_object* v___x_1490_; 
if (v_isShared_1488_ == 0)
{
lean_ctor_set_tag(v___x_1487_, 21);
lean_ctor_set(v___x_1487_, 1, v_pos_1408_);
v___x_1490_ = v___x_1487_;
goto v_reusejp_1489_;
}
else
{
lean_object* v_reuseFailAlloc_1495_; 
v_reuseFailAlloc_1495_ = lean_alloc_ctor(21, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1495_, 0, v_head_1485_);
lean_ctor_set(v_reuseFailAlloc_1495_, 1, v_pos_1408_);
v___x_1490_ = v_reuseFailAlloc_1495_;
goto v_reusejp_1489_;
}
v_reusejp_1489_:
{
lean_object* v___x_1492_; 
if (v_isShared_1414_ == 0)
{
lean_ctor_set_tag(v___x_1413_, 0);
lean_ctor_set(v___x_1413_, 1, v_rest_1401_);
lean_ctor_set(v___x_1413_, 0, v___x_1490_);
v___x_1492_ = v___x_1413_;
goto v_reusejp_1491_;
}
else
{
lean_object* v_reuseFailAlloc_1494_; 
v_reuseFailAlloc_1494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1494_, 0, v___x_1490_);
lean_ctor_set(v_reuseFailAlloc_1494_, 1, v_rest_1401_);
v___x_1492_ = v_reuseFailAlloc_1494_;
goto v_reusejp_1491_;
}
v_reusejp_1491_:
{
lean_object* v___x_1493_; 
v___x_1493_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1493_, 0, v___x_1492_);
return v___x_1493_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_del_object(v___x_1413_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_1498_; 
v_tail_1498_ = lean_ctor_get(v_tail_1411_, 1);
if (lean_obj_tag(v_tail_1498_) == 0)
{
lean_object* v_head_1499_; lean_object* v___x_1501_; uint8_t v_isShared_1502_; uint8_t v_isSharedCheck_1510_; 
lean_dec(v_l_1400_);
v_head_1499_ = lean_ctor_get(v_tail_1411_, 0);
v_isSharedCheck_1510_ = !lean_is_exclusive(v_tail_1411_);
if (v_isSharedCheck_1510_ == 0)
{
lean_object* v_unused_1511_; 
v_unused_1511_ = lean_ctor_get(v_tail_1411_, 1);
lean_dec(v_unused_1511_);
v___x_1501_ = v_tail_1411_;
v_isShared_1502_ = v_isSharedCheck_1510_;
goto v_resetjp_1500_;
}
else
{
lean_inc(v_head_1499_);
lean_dec(v_tail_1411_);
v___x_1501_ = lean_box(0);
v_isShared_1502_ = v_isSharedCheck_1510_;
goto v_resetjp_1500_;
}
v_resetjp_1500_:
{
lean_object* v___x_1504_; 
if (v_isShared_1502_ == 0)
{
lean_ctor_set_tag(v___x_1501_, 20);
lean_ctor_set(v___x_1501_, 1, v_pos_1408_);
v___x_1504_ = v___x_1501_;
goto v_reusejp_1503_;
}
else
{
lean_object* v_reuseFailAlloc_1509_; 
v_reuseFailAlloc_1509_ = lean_alloc_ctor(20, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1509_, 0, v_head_1499_);
lean_ctor_set(v_reuseFailAlloc_1509_, 1, v_pos_1408_);
v___x_1504_ = v_reuseFailAlloc_1509_;
goto v_reusejp_1503_;
}
v_reusejp_1503_:
{
lean_object* v___x_1506_; 
if (v_isShared_1414_ == 0)
{
lean_ctor_set_tag(v___x_1413_, 0);
lean_ctor_set(v___x_1413_, 1, v_rest_1401_);
lean_ctor_set(v___x_1413_, 0, v___x_1504_);
v___x_1506_ = v___x_1413_;
goto v_reusejp_1505_;
}
else
{
lean_object* v_reuseFailAlloc_1508_; 
v_reuseFailAlloc_1508_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1508_, 0, v___x_1504_);
lean_ctor_set(v_reuseFailAlloc_1508_, 1, v_rest_1401_);
v___x_1506_ = v_reuseFailAlloc_1508_;
goto v_reusejp_1505_;
}
v_reusejp_1505_:
{
lean_object* v___x_1507_; 
v___x_1507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1507_, 0, v___x_1506_);
return v___x_1507_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_del_object(v___x_1413_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_object* v___x_1512_; 
lean_del_object(v___x_1413_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_l_1400_);
v___x_1512_ = lp_honk_x2dproof_Honk_Verify_parseBlock(v_rest_1401_);
if (lean_obj_tag(v___x_1512_) == 0)
{
lean_object* v_a_1513_; lean_object* v___x_1515_; uint8_t v_isShared_1516_; uint8_t v_isSharedCheck_1520_; 
lean_dec(v_tail_1411_);
lean_dec(v_head_1410_);
v_a_1513_ = lean_ctor_get(v___x_1512_, 0);
v_isSharedCheck_1520_ = !lean_is_exclusive(v___x_1512_);
if (v_isSharedCheck_1520_ == 0)
{
v___x_1515_ = v___x_1512_;
v_isShared_1516_ = v_isSharedCheck_1520_;
goto v_resetjp_1514_;
}
else
{
lean_inc(v_a_1513_);
lean_dec(v___x_1512_);
v___x_1515_ = lean_box(0);
v_isShared_1516_ = v_isSharedCheck_1520_;
goto v_resetjp_1514_;
}
v_resetjp_1514_:
{
lean_object* v___x_1518_; 
if (v_isShared_1516_ == 0)
{
v___x_1518_ = v___x_1515_;
goto v_reusejp_1517_;
}
else
{
lean_object* v_reuseFailAlloc_1519_; 
v_reuseFailAlloc_1519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1519_, 0, v_a_1513_);
v___x_1518_ = v_reuseFailAlloc_1519_;
goto v_reusejp_1517_;
}
v_reusejp_1517_:
{
return v___x_1518_;
}
}
}
else
{
lean_object* v_a_1521_; lean_object* v___x_1523_; uint8_t v_isShared_1524_; uint8_t v_isSharedCheck_1546_; 
v_a_1521_ = lean_ctor_get(v___x_1512_, 0);
v_isSharedCheck_1546_ = !lean_is_exclusive(v___x_1512_);
if (v_isSharedCheck_1546_ == 0)
{
v___x_1523_ = v___x_1512_;
v_isShared_1524_ = v_isSharedCheck_1546_;
goto v_resetjp_1522_;
}
else
{
lean_inc(v_a_1521_);
lean_dec(v___x_1512_);
v___x_1523_ = lean_box(0);
v_isShared_1524_ = v_isSharedCheck_1546_;
goto v_resetjp_1522_;
}
v_resetjp_1522_:
{
lean_object* v_fst_1525_; lean_object* v_snd_1526_; lean_object* v___x_1528_; uint8_t v_isShared_1529_; uint8_t v_isSharedCheck_1545_; 
v_fst_1525_ = lean_ctor_get(v_a_1521_, 0);
v_snd_1526_ = lean_ctor_get(v_a_1521_, 1);
v_isSharedCheck_1545_ = !lean_is_exclusive(v_a_1521_);
if (v_isSharedCheck_1545_ == 0)
{
v___x_1528_ = v_a_1521_;
v_isShared_1529_ = v_isSharedCheck_1545_;
goto v_resetjp_1527_;
}
else
{
lean_inc(v_snd_1526_);
lean_inc(v_fst_1525_);
lean_dec(v_a_1521_);
v___x_1528_ = lean_box(0);
v_isShared_1529_ = v_isSharedCheck_1545_;
goto v_resetjp_1527_;
}
v_resetjp_1527_:
{
lean_object* v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; lean_object* v___x_1540_; 
v___x_1530_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__31));
lean_inc(v_tail_1411_);
v___x_1531_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseEv_spec__2(v_head_1410_, v_tail_1411_, v_tail_1411_, v___x_1530_);
v___x_1532_ = lean_unsigned_to_nat(1u);
v___x_1533_ = lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_parseEv_spec__3(v_head_1410_, v_tail_1411_);
lean_dec(v_tail_1411_);
lean_dec(v_head_1410_);
v___x_1534_ = l_List_drop___redArg(v___x_1532_, v___x_1533_);
lean_dec(v___x_1533_);
v___x_1535_ = lean_box(0);
v___x_1536_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__4(v___x_1531_, v___x_1535_);
v___x_1537_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__4(v___x_1534_, v___x_1535_);
v___x_1538_ = lean_alloc_ctor(19, 3, 0);
lean_ctor_set(v___x_1538_, 0, v___x_1536_);
lean_ctor_set(v___x_1538_, 1, v___x_1537_);
lean_ctor_set(v___x_1538_, 2, v_fst_1525_);
if (v_isShared_1529_ == 0)
{
lean_ctor_set(v___x_1528_, 0, v___x_1538_);
v___x_1540_ = v___x_1528_;
goto v_reusejp_1539_;
}
else
{
lean_object* v_reuseFailAlloc_1544_; 
v_reuseFailAlloc_1544_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1544_, 0, v___x_1538_);
lean_ctor_set(v_reuseFailAlloc_1544_, 1, v_snd_1526_);
v___x_1540_ = v_reuseFailAlloc_1544_;
goto v_reusejp_1539_;
}
v_reusejp_1539_:
{
lean_object* v___x_1542_; 
if (v_isShared_1524_ == 0)
{
lean_ctor_set(v___x_1523_, 0, v___x_1540_);
v___x_1542_ = v___x_1523_;
goto v_reusejp_1541_;
}
else
{
lean_object* v_reuseFailAlloc_1543_; 
v_reuseFailAlloc_1543_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1543_, 0, v___x_1540_);
v___x_1542_ = v_reuseFailAlloc_1543_;
goto v_reusejp_1541_;
}
v_reusejp_1541_:
{
return v___x_1542_;
}
}
}
}
}
}
}
else
{
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_1547_; 
v_tail_1547_ = lean_ctor_get(v_tail_1411_, 1);
if (lean_obj_tag(v_tail_1547_) == 0)
{
lean_object* v_head_1548_; lean_object* v___x_1550_; uint8_t v_isShared_1551_; uint8_t v_isSharedCheck_1591_; 
lean_dec(v_l_1400_);
v_head_1548_ = lean_ctor_get(v_tail_1411_, 0);
v_isSharedCheck_1591_ = !lean_is_exclusive(v_tail_1411_);
if (v_isSharedCheck_1591_ == 0)
{
lean_object* v_unused_1592_; 
v_unused_1592_ = lean_ctor_get(v_tail_1411_, 1);
lean_dec(v_unused_1592_);
v___x_1550_ = v_tail_1411_;
v_isShared_1551_ = v_isSharedCheck_1591_;
goto v_resetjp_1549_;
}
else
{
lean_inc(v_head_1548_);
lean_dec(v_tail_1411_);
v___x_1550_ = lean_box(0);
v_isShared_1551_ = v_isSharedCheck_1591_;
goto v_resetjp_1549_;
}
v_resetjp_1549_:
{
lean_object* v_arms_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1560_; 
v_arms_1552_ = lean_box(0);
v___x_1553_ = lean_unsigned_to_nat(0u);
v___x_1554_ = lean_string_utf8_byte_size(v_head_1548_);
v___x_1555_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1555_, 0, v_head_1548_);
lean_ctor_set(v___x_1555_, 1, v___x_1553_);
lean_ctor_set(v___x_1555_, 2, v___x_1554_);
v___x_1556_ = l_String_Slice_toNat_x21(v___x_1555_);
lean_dec_ref_known(v___x_1555_, 3);
v___x_1557_ = lean_unsigned_to_nat(1u);
v___x_1558_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1558_, 0, v___x_1553_);
lean_ctor_set(v___x_1558_, 1, v___x_1556_);
lean_ctor_set(v___x_1558_, 2, v___x_1557_);
if (v_isShared_1551_ == 0)
{
lean_ctor_set_tag(v___x_1550_, 0);
lean_ctor_set(v___x_1550_, 1, v_rest_1401_);
lean_ctor_set(v___x_1550_, 0, v_arms_1552_);
v___x_1560_ = v___x_1550_;
goto v_reusejp_1559_;
}
else
{
lean_object* v_reuseFailAlloc_1590_; 
v_reuseFailAlloc_1590_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1590_, 0, v_arms_1552_);
lean_ctor_set(v_reuseFailAlloc_1590_, 1, v_rest_1401_);
v___x_1560_ = v_reuseFailAlloc_1590_;
goto v_reusejp_1559_;
}
v_reusejp_1559_:
{
lean_object* v___x_1561_; 
v___x_1561_ = lp_honk_x2dproof___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Honk_Verify_parseEv_spec__5___redArg(v___x_1558_, v___x_1560_, v___x_1553_);
lean_dec_ref_known(v___x_1558_, 3);
if (lean_obj_tag(v___x_1561_) == 0)
{
lean_object* v_a_1562_; lean_object* v___x_1564_; uint8_t v_isShared_1565_; uint8_t v_isSharedCheck_1569_; 
lean_del_object(v___x_1413_);
lean_dec_ref(v_pos_1408_);
v_a_1562_ = lean_ctor_get(v___x_1561_, 0);
v_isSharedCheck_1569_ = !lean_is_exclusive(v___x_1561_);
if (v_isSharedCheck_1569_ == 0)
{
v___x_1564_ = v___x_1561_;
v_isShared_1565_ = v_isSharedCheck_1569_;
goto v_resetjp_1563_;
}
else
{
lean_inc(v_a_1562_);
lean_dec(v___x_1561_);
v___x_1564_ = lean_box(0);
v_isShared_1565_ = v_isSharedCheck_1569_;
goto v_resetjp_1563_;
}
v_resetjp_1563_:
{
lean_object* v___x_1567_; 
if (v_isShared_1565_ == 0)
{
v___x_1567_ = v___x_1564_;
goto v_reusejp_1566_;
}
else
{
lean_object* v_reuseFailAlloc_1568_; 
v_reuseFailAlloc_1568_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1568_, 0, v_a_1562_);
v___x_1567_ = v_reuseFailAlloc_1568_;
goto v_reusejp_1566_;
}
v_reusejp_1566_:
{
return v___x_1567_;
}
}
}
else
{
lean_object* v_a_1570_; lean_object* v___x_1572_; uint8_t v_isShared_1573_; uint8_t v_isSharedCheck_1589_; 
v_a_1570_ = lean_ctor_get(v___x_1561_, 0);
v_isSharedCheck_1589_ = !lean_is_exclusive(v___x_1561_);
if (v_isSharedCheck_1589_ == 0)
{
v___x_1572_ = v___x_1561_;
v_isShared_1573_ = v_isSharedCheck_1589_;
goto v_resetjp_1571_;
}
else
{
lean_inc(v_a_1570_);
lean_dec(v___x_1561_);
v___x_1572_ = lean_box(0);
v_isShared_1573_ = v_isSharedCheck_1589_;
goto v_resetjp_1571_;
}
v_resetjp_1571_:
{
lean_object* v_fst_1574_; lean_object* v_snd_1575_; lean_object* v___x_1577_; uint8_t v_isShared_1578_; uint8_t v_isSharedCheck_1588_; 
v_fst_1574_ = lean_ctor_get(v_a_1570_, 0);
v_snd_1575_ = lean_ctor_get(v_a_1570_, 1);
v_isSharedCheck_1588_ = !lean_is_exclusive(v_a_1570_);
if (v_isSharedCheck_1588_ == 0)
{
v___x_1577_ = v_a_1570_;
v_isShared_1578_ = v_isSharedCheck_1588_;
goto v_resetjp_1576_;
}
else
{
lean_inc(v_snd_1575_);
lean_inc(v_fst_1574_);
lean_dec(v_a_1570_);
v___x_1577_ = lean_box(0);
v_isShared_1578_ = v_isSharedCheck_1588_;
goto v_resetjp_1576_;
}
v_resetjp_1576_:
{
lean_object* v___x_1580_; 
if (v_isShared_1414_ == 0)
{
lean_ctor_set_tag(v___x_1413_, 18);
lean_ctor_set(v___x_1413_, 1, v_pos_1408_);
lean_ctor_set(v___x_1413_, 0, v_fst_1574_);
v___x_1580_ = v___x_1413_;
goto v_reusejp_1579_;
}
else
{
lean_object* v_reuseFailAlloc_1587_; 
v_reuseFailAlloc_1587_ = lean_alloc_ctor(18, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1587_, 0, v_fst_1574_);
lean_ctor_set(v_reuseFailAlloc_1587_, 1, v_pos_1408_);
v___x_1580_ = v_reuseFailAlloc_1587_;
goto v_reusejp_1579_;
}
v_reusejp_1579_:
{
lean_object* v___x_1582_; 
if (v_isShared_1578_ == 0)
{
lean_ctor_set(v___x_1577_, 0, v___x_1580_);
v___x_1582_ = v___x_1577_;
goto v_reusejp_1581_;
}
else
{
lean_object* v_reuseFailAlloc_1586_; 
v_reuseFailAlloc_1586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1586_, 0, v___x_1580_);
lean_ctor_set(v_reuseFailAlloc_1586_, 1, v_snd_1575_);
v___x_1582_ = v_reuseFailAlloc_1586_;
goto v_reusejp_1581_;
}
v_reusejp_1581_:
{
lean_object* v___x_1584_; 
if (v_isShared_1573_ == 0)
{
lean_ctor_set(v___x_1572_, 0, v___x_1582_);
v___x_1584_ = v___x_1572_;
goto v_reusejp_1583_;
}
else
{
lean_object* v_reuseFailAlloc_1585_; 
v_reuseFailAlloc_1585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1585_, 0, v___x_1582_);
v___x_1584_ = v_reuseFailAlloc_1585_;
goto v_reusejp_1583_;
}
v_reusejp_1583_:
{
return v___x_1584_;
}
}
}
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_del_object(v___x_1413_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_1593_; 
v_tail_1593_ = lean_ctor_get(v_tail_1411_, 1);
lean_inc(v_tail_1593_);
if (lean_obj_tag(v_tail_1593_) == 1)
{
lean_object* v_tail_1594_; 
v_tail_1594_ = lean_ctor_get(v_tail_1593_, 1);
if (lean_obj_tag(v_tail_1594_) == 0)
{
lean_object* v_head_1595_; lean_object* v_head_1596_; lean_object* v___x_1597_; 
lean_dec(v_l_1400_);
v_head_1595_ = lean_ctor_get(v_tail_1411_, 0);
lean_inc(v_head_1595_);
lean_dec_ref_known(v_tail_1411_, 2);
v_head_1596_ = lean_ctor_get(v_tail_1593_, 0);
lean_inc(v_head_1596_);
lean_dec_ref_known(v_tail_1593_, 2);
v___x_1597_ = lp_honk_x2dproof_Honk_Verify_parseBlock(v_rest_1401_);
if (lean_obj_tag(v___x_1597_) == 0)
{
lean_object* v_a_1598_; lean_object* v___x_1600_; uint8_t v_isShared_1601_; uint8_t v_isSharedCheck_1605_; 
lean_dec(v_head_1596_);
lean_dec(v_head_1595_);
lean_dec_ref(v_pos_1408_);
v_a_1598_ = lean_ctor_get(v___x_1597_, 0);
v_isSharedCheck_1605_ = !lean_is_exclusive(v___x_1597_);
if (v_isSharedCheck_1605_ == 0)
{
v___x_1600_ = v___x_1597_;
v_isShared_1601_ = v_isSharedCheck_1605_;
goto v_resetjp_1599_;
}
else
{
lean_inc(v_a_1598_);
lean_dec(v___x_1597_);
v___x_1600_ = lean_box(0);
v_isShared_1601_ = v_isSharedCheck_1605_;
goto v_resetjp_1599_;
}
v_resetjp_1599_:
{
lean_object* v___x_1603_; 
if (v_isShared_1601_ == 0)
{
v___x_1603_ = v___x_1600_;
goto v_reusejp_1602_;
}
else
{
lean_object* v_reuseFailAlloc_1604_; 
v_reuseFailAlloc_1604_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1604_, 0, v_a_1598_);
v___x_1603_ = v_reuseFailAlloc_1604_;
goto v_reusejp_1602_;
}
v_reusejp_1602_:
{
return v___x_1603_;
}
}
}
else
{
lean_object* v_a_1606_; lean_object* v_fst_1607_; lean_object* v_snd_1608_; lean_object* v___x_1609_; 
v_a_1606_ = lean_ctor_get(v___x_1597_, 0);
lean_inc(v_a_1606_);
lean_dec_ref_known(v___x_1597_, 1);
v_fst_1607_ = lean_ctor_get(v_a_1606_, 0);
lean_inc(v_fst_1607_);
v_snd_1608_ = lean_ctor_get(v_a_1606_, 1);
lean_inc(v_snd_1608_);
lean_dec(v_a_1606_);
v___x_1609_ = lp_honk_x2dproof_Honk_Verify_parseBlock(v_snd_1608_);
if (lean_obj_tag(v___x_1609_) == 0)
{
lean_object* v_a_1610_; lean_object* v___x_1612_; uint8_t v_isShared_1613_; uint8_t v_isSharedCheck_1617_; 
lean_dec(v_fst_1607_);
lean_dec(v_head_1596_);
lean_dec(v_head_1595_);
lean_dec_ref(v_pos_1408_);
v_a_1610_ = lean_ctor_get(v___x_1609_, 0);
v_isSharedCheck_1617_ = !lean_is_exclusive(v___x_1609_);
if (v_isSharedCheck_1617_ == 0)
{
v___x_1612_ = v___x_1609_;
v_isShared_1613_ = v_isSharedCheck_1617_;
goto v_resetjp_1611_;
}
else
{
lean_inc(v_a_1610_);
lean_dec(v___x_1609_);
v___x_1612_ = lean_box(0);
v_isShared_1613_ = v_isSharedCheck_1617_;
goto v_resetjp_1611_;
}
v_resetjp_1611_:
{
lean_object* v___x_1615_; 
if (v_isShared_1613_ == 0)
{
v___x_1615_ = v___x_1612_;
goto v_reusejp_1614_;
}
else
{
lean_object* v_reuseFailAlloc_1616_; 
v_reuseFailAlloc_1616_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1616_, 0, v_a_1610_);
v___x_1615_ = v_reuseFailAlloc_1616_;
goto v_reusejp_1614_;
}
v_reusejp_1614_:
{
return v___x_1615_;
}
}
}
else
{
lean_object* v_a_1618_; lean_object* v_fst_1619_; lean_object* v_snd_1620_; lean_object* v___x_1621_; 
v_a_1618_ = lean_ctor_get(v___x_1609_, 0);
lean_inc(v_a_1618_);
lean_dec_ref_known(v___x_1609_, 1);
v_fst_1619_ = lean_ctor_get(v_a_1618_, 0);
lean_inc(v_fst_1619_);
v_snd_1620_ = lean_ctor_get(v_a_1618_, 1);
lean_inc(v_snd_1620_);
lean_dec(v_a_1618_);
v___x_1621_ = lp_honk_x2dproof_Honk_Verify_parseBlock(v_snd_1620_);
if (lean_obj_tag(v___x_1621_) == 0)
{
lean_object* v_a_1622_; lean_object* v___x_1624_; uint8_t v_isShared_1625_; uint8_t v_isSharedCheck_1629_; 
lean_dec(v_fst_1619_);
lean_dec(v_fst_1607_);
lean_dec(v_head_1596_);
lean_dec(v_head_1595_);
lean_dec_ref(v_pos_1408_);
v_a_1622_ = lean_ctor_get(v___x_1621_, 0);
v_isSharedCheck_1629_ = !lean_is_exclusive(v___x_1621_);
if (v_isSharedCheck_1629_ == 0)
{
v___x_1624_ = v___x_1621_;
v_isShared_1625_ = v_isSharedCheck_1629_;
goto v_resetjp_1623_;
}
else
{
lean_inc(v_a_1622_);
lean_dec(v___x_1621_);
v___x_1624_ = lean_box(0);
v_isShared_1625_ = v_isSharedCheck_1629_;
goto v_resetjp_1623_;
}
v_resetjp_1623_:
{
lean_object* v___x_1627_; 
if (v_isShared_1625_ == 0)
{
v___x_1627_ = v___x_1624_;
goto v_reusejp_1626_;
}
else
{
lean_object* v_reuseFailAlloc_1628_; 
v_reuseFailAlloc_1628_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1628_, 0, v_a_1622_);
v___x_1627_ = v_reuseFailAlloc_1628_;
goto v_reusejp_1626_;
}
v_reusejp_1626_:
{
return v___x_1627_;
}
}
}
else
{
lean_object* v_a_1630_; lean_object* v___x_1632_; uint8_t v_isShared_1633_; uint8_t v_isSharedCheck_1649_; 
v_a_1630_ = lean_ctor_get(v___x_1621_, 0);
v_isSharedCheck_1649_ = !lean_is_exclusive(v___x_1621_);
if (v_isSharedCheck_1649_ == 0)
{
v___x_1632_ = v___x_1621_;
v_isShared_1633_ = v_isSharedCheck_1649_;
goto v_resetjp_1631_;
}
else
{
lean_inc(v_a_1630_);
lean_dec(v___x_1621_);
v___x_1632_ = lean_box(0);
v_isShared_1633_ = v_isSharedCheck_1649_;
goto v_resetjp_1631_;
}
v_resetjp_1631_:
{
lean_object* v_fst_1634_; lean_object* v_snd_1635_; lean_object* v___x_1637_; uint8_t v_isShared_1638_; uint8_t v_isSharedCheck_1648_; 
v_fst_1634_ = lean_ctor_get(v_a_1630_, 0);
v_snd_1635_ = lean_ctor_get(v_a_1630_, 1);
v_isSharedCheck_1648_ = !lean_is_exclusive(v_a_1630_);
if (v_isSharedCheck_1648_ == 0)
{
v___x_1637_ = v_a_1630_;
v_isShared_1638_ = v_isSharedCheck_1648_;
goto v_resetjp_1636_;
}
else
{
lean_inc(v_snd_1635_);
lean_inc(v_fst_1634_);
lean_dec(v_a_1630_);
v___x_1637_ = lean_box(0);
v_isShared_1638_ = v_isSharedCheck_1648_;
goto v_resetjp_1636_;
}
v_resetjp_1636_:
{
lean_object* v___x_1639_; uint8_t v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1643_; 
v___x_1639_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__32));
v___x_1640_ = lean_string_dec_eq(v_head_1596_, v___x_1639_);
lean_dec(v_head_1596_);
v___x_1641_ = lean_alloc_ctor(17, 5, 1);
lean_ctor_set(v___x_1641_, 0, v_head_1595_);
lean_ctor_set(v___x_1641_, 1, v_fst_1607_);
lean_ctor_set(v___x_1641_, 2, v_fst_1619_);
lean_ctor_set(v___x_1641_, 3, v_fst_1634_);
lean_ctor_set(v___x_1641_, 4, v_pos_1408_);
lean_ctor_set_uint8(v___x_1641_, sizeof(void*)*5, v___x_1640_);
if (v_isShared_1638_ == 0)
{
lean_ctor_set(v___x_1637_, 0, v___x_1641_);
v___x_1643_ = v___x_1637_;
goto v_reusejp_1642_;
}
else
{
lean_object* v_reuseFailAlloc_1647_; 
v_reuseFailAlloc_1647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1647_, 0, v___x_1641_);
lean_ctor_set(v_reuseFailAlloc_1647_, 1, v_snd_1635_);
v___x_1643_ = v_reuseFailAlloc_1647_;
goto v_reusejp_1642_;
}
v_reusejp_1642_:
{
lean_object* v___x_1645_; 
if (v_isShared_1633_ == 0)
{
lean_ctor_set(v___x_1632_, 0, v___x_1643_);
v___x_1645_ = v___x_1632_;
goto v_reusejp_1644_;
}
else
{
lean_object* v_reuseFailAlloc_1646_; 
v_reuseFailAlloc_1646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1646_, 0, v___x_1643_);
v___x_1645_ = v_reuseFailAlloc_1646_;
goto v_reusejp_1644_;
}
v_reusejp_1644_:
{
return v___x_1645_;
}
}
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1593_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1593_);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 0)
{
lean_object* v___x_1650_; 
lean_dec(v_l_1400_);
v___x_1650_ = lp_honk_x2dproof_Honk_Verify_parseBlock(v_rest_1401_);
if (lean_obj_tag(v___x_1650_) == 0)
{
lean_object* v_a_1651_; lean_object* v___x_1653_; uint8_t v_isShared_1654_; uint8_t v_isSharedCheck_1658_; 
lean_dec_ref(v_pos_1408_);
v_a_1651_ = lean_ctor_get(v___x_1650_, 0);
v_isSharedCheck_1658_ = !lean_is_exclusive(v___x_1650_);
if (v_isSharedCheck_1658_ == 0)
{
v___x_1653_ = v___x_1650_;
v_isShared_1654_ = v_isSharedCheck_1658_;
goto v_resetjp_1652_;
}
else
{
lean_inc(v_a_1651_);
lean_dec(v___x_1650_);
v___x_1653_ = lean_box(0);
v_isShared_1654_ = v_isSharedCheck_1658_;
goto v_resetjp_1652_;
}
v_resetjp_1652_:
{
lean_object* v___x_1656_; 
if (v_isShared_1654_ == 0)
{
v___x_1656_ = v___x_1653_;
goto v_reusejp_1655_;
}
else
{
lean_object* v_reuseFailAlloc_1657_; 
v_reuseFailAlloc_1657_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1657_, 0, v_a_1651_);
v___x_1656_ = v_reuseFailAlloc_1657_;
goto v_reusejp_1655_;
}
v_reusejp_1655_:
{
return v___x_1656_;
}
}
}
else
{
lean_object* v_a_1659_; lean_object* v_fst_1660_; lean_object* v_snd_1661_; lean_object* v___x_1662_; 
v_a_1659_ = lean_ctor_get(v___x_1650_, 0);
lean_inc(v_a_1659_);
lean_dec_ref_known(v___x_1650_, 1);
v_fst_1660_ = lean_ctor_get(v_a_1659_, 0);
lean_inc(v_fst_1660_);
v_snd_1661_ = lean_ctor_get(v_a_1659_, 1);
lean_inc(v_snd_1661_);
lean_dec(v_a_1659_);
v___x_1662_ = lp_honk_x2dproof_Honk_Verify_parseBlock(v_snd_1661_);
if (lean_obj_tag(v___x_1662_) == 0)
{
lean_object* v_a_1663_; lean_object* v___x_1665_; uint8_t v_isShared_1666_; uint8_t v_isSharedCheck_1670_; 
lean_dec(v_fst_1660_);
lean_dec_ref(v_pos_1408_);
v_a_1663_ = lean_ctor_get(v___x_1662_, 0);
v_isSharedCheck_1670_ = !lean_is_exclusive(v___x_1662_);
if (v_isSharedCheck_1670_ == 0)
{
v___x_1665_ = v___x_1662_;
v_isShared_1666_ = v_isSharedCheck_1670_;
goto v_resetjp_1664_;
}
else
{
lean_inc(v_a_1663_);
lean_dec(v___x_1662_);
v___x_1665_ = lean_box(0);
v_isShared_1666_ = v_isSharedCheck_1670_;
goto v_resetjp_1664_;
}
v_resetjp_1664_:
{
lean_object* v___x_1668_; 
if (v_isShared_1666_ == 0)
{
v___x_1668_ = v___x_1665_;
goto v_reusejp_1667_;
}
else
{
lean_object* v_reuseFailAlloc_1669_; 
v_reuseFailAlloc_1669_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1669_, 0, v_a_1663_);
v___x_1668_ = v_reuseFailAlloc_1669_;
goto v_reusejp_1667_;
}
v_reusejp_1667_:
{
return v___x_1668_;
}
}
}
else
{
lean_object* v_a_1671_; lean_object* v___x_1673_; uint8_t v_isShared_1674_; uint8_t v_isSharedCheck_1688_; 
v_a_1671_ = lean_ctor_get(v___x_1662_, 0);
v_isSharedCheck_1688_ = !lean_is_exclusive(v___x_1662_);
if (v_isSharedCheck_1688_ == 0)
{
v___x_1673_ = v___x_1662_;
v_isShared_1674_ = v_isSharedCheck_1688_;
goto v_resetjp_1672_;
}
else
{
lean_inc(v_a_1671_);
lean_dec(v___x_1662_);
v___x_1673_ = lean_box(0);
v_isShared_1674_ = v_isSharedCheck_1688_;
goto v_resetjp_1672_;
}
v_resetjp_1672_:
{
lean_object* v_fst_1675_; lean_object* v_snd_1676_; lean_object* v___x_1678_; uint8_t v_isShared_1679_; uint8_t v_isSharedCheck_1687_; 
v_fst_1675_ = lean_ctor_get(v_a_1671_, 0);
v_snd_1676_ = lean_ctor_get(v_a_1671_, 1);
v_isSharedCheck_1687_ = !lean_is_exclusive(v_a_1671_);
if (v_isSharedCheck_1687_ == 0)
{
v___x_1678_ = v_a_1671_;
v_isShared_1679_ = v_isSharedCheck_1687_;
goto v_resetjp_1677_;
}
else
{
lean_inc(v_snd_1676_);
lean_inc(v_fst_1675_);
lean_dec(v_a_1671_);
v___x_1678_ = lean_box(0);
v_isShared_1679_ = v_isSharedCheck_1687_;
goto v_resetjp_1677_;
}
v_resetjp_1677_:
{
lean_object* v___x_1680_; lean_object* v___x_1682_; 
v___x_1680_ = lean_alloc_ctor(16, 3, 0);
lean_ctor_set(v___x_1680_, 0, v_fst_1660_);
lean_ctor_set(v___x_1680_, 1, v_fst_1675_);
lean_ctor_set(v___x_1680_, 2, v_pos_1408_);
if (v_isShared_1679_ == 0)
{
lean_ctor_set(v___x_1678_, 0, v___x_1680_);
v___x_1682_ = v___x_1678_;
goto v_reusejp_1681_;
}
else
{
lean_object* v_reuseFailAlloc_1686_; 
v_reuseFailAlloc_1686_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1686_, 0, v___x_1680_);
lean_ctor_set(v_reuseFailAlloc_1686_, 1, v_snd_1676_);
v___x_1682_ = v_reuseFailAlloc_1686_;
goto v_reusejp_1681_;
}
v_reusejp_1681_:
{
lean_object* v___x_1684_; 
if (v_isShared_1674_ == 0)
{
lean_ctor_set(v___x_1673_, 0, v___x_1682_);
v___x_1684_ = v___x_1673_;
goto v_reusejp_1683_;
}
else
{
lean_object* v_reuseFailAlloc_1685_; 
v_reuseFailAlloc_1685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1685_, 0, v___x_1682_);
v___x_1684_ = v_reuseFailAlloc_1685_;
goto v_reusejp_1683_;
}
v_reusejp_1683_:
{
return v___x_1684_;
}
}
}
}
}
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
lean_dec_ref(v_pos_1408_);
if (lean_obj_tag(v_tail_1411_) == 0)
{
lean_object* v___x_1689_; 
lean_dec(v_l_1400_);
v___x_1689_ = lp_honk_x2dproof_Honk_Verify_parseBlock(v_rest_1401_);
if (lean_obj_tag(v___x_1689_) == 0)
{
lean_object* v_a_1690_; lean_object* v___x_1692_; uint8_t v_isShared_1693_; uint8_t v_isSharedCheck_1697_; 
v_a_1690_ = lean_ctor_get(v___x_1689_, 0);
v_isSharedCheck_1697_ = !lean_is_exclusive(v___x_1689_);
if (v_isSharedCheck_1697_ == 0)
{
v___x_1692_ = v___x_1689_;
v_isShared_1693_ = v_isSharedCheck_1697_;
goto v_resetjp_1691_;
}
else
{
lean_inc(v_a_1690_);
lean_dec(v___x_1689_);
v___x_1692_ = lean_box(0);
v_isShared_1693_ = v_isSharedCheck_1697_;
goto v_resetjp_1691_;
}
v_resetjp_1691_:
{
lean_object* v___x_1695_; 
if (v_isShared_1693_ == 0)
{
v___x_1695_ = v___x_1692_;
goto v_reusejp_1694_;
}
else
{
lean_object* v_reuseFailAlloc_1696_; 
v_reuseFailAlloc_1696_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1696_, 0, v_a_1690_);
v___x_1695_ = v_reuseFailAlloc_1696_;
goto v_reusejp_1694_;
}
v_reusejp_1694_:
{
return v___x_1695_;
}
}
}
else
{
lean_object* v_a_1698_; lean_object* v___x_1700_; uint8_t v_isShared_1701_; uint8_t v_isSharedCheck_1715_; 
v_a_1698_ = lean_ctor_get(v___x_1689_, 0);
v_isSharedCheck_1715_ = !lean_is_exclusive(v___x_1689_);
if (v_isSharedCheck_1715_ == 0)
{
v___x_1700_ = v___x_1689_;
v_isShared_1701_ = v_isSharedCheck_1715_;
goto v_resetjp_1699_;
}
else
{
lean_inc(v_a_1698_);
lean_dec(v___x_1689_);
v___x_1700_ = lean_box(0);
v_isShared_1701_ = v_isSharedCheck_1715_;
goto v_resetjp_1699_;
}
v_resetjp_1699_:
{
lean_object* v_fst_1702_; lean_object* v_snd_1703_; lean_object* v___x_1705_; uint8_t v_isShared_1706_; uint8_t v_isSharedCheck_1714_; 
v_fst_1702_ = lean_ctor_get(v_a_1698_, 0);
v_snd_1703_ = lean_ctor_get(v_a_1698_, 1);
v_isSharedCheck_1714_ = !lean_is_exclusive(v_a_1698_);
if (v_isSharedCheck_1714_ == 0)
{
v___x_1705_ = v_a_1698_;
v_isShared_1706_ = v_isSharedCheck_1714_;
goto v_resetjp_1704_;
}
else
{
lean_inc(v_snd_1703_);
lean_inc(v_fst_1702_);
lean_dec(v_a_1698_);
v___x_1705_ = lean_box(0);
v_isShared_1706_ = v_isSharedCheck_1714_;
goto v_resetjp_1704_;
}
v_resetjp_1704_:
{
lean_object* v___x_1707_; lean_object* v___x_1709_; 
v___x_1707_ = lean_alloc_ctor(15, 1, 0);
lean_ctor_set(v___x_1707_, 0, v_fst_1702_);
if (v_isShared_1706_ == 0)
{
lean_ctor_set(v___x_1705_, 0, v___x_1707_);
v___x_1709_ = v___x_1705_;
goto v_reusejp_1708_;
}
else
{
lean_object* v_reuseFailAlloc_1713_; 
v_reuseFailAlloc_1713_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1713_, 0, v___x_1707_);
lean_ctor_set(v_reuseFailAlloc_1713_, 1, v_snd_1703_);
v___x_1709_ = v_reuseFailAlloc_1713_;
goto v_reusejp_1708_;
}
v_reusejp_1708_:
{
lean_object* v___x_1711_; 
if (v_isShared_1701_ == 0)
{
lean_ctor_set(v___x_1700_, 0, v___x_1709_);
v___x_1711_ = v___x_1700_;
goto v_reusejp_1710_;
}
else
{
lean_object* v_reuseFailAlloc_1712_; 
v_reuseFailAlloc_1712_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1712_, 0, v___x_1709_);
v___x_1711_ = v_reuseFailAlloc_1712_;
goto v_reusejp_1710_;
}
v_reusejp_1710_:
{
return v___x_1711_;
}
}
}
}
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_1716_; 
v_tail_1716_ = lean_ctor_get(v_tail_1411_, 1);
if (lean_obj_tag(v_tail_1716_) == 0)
{
lean_object* v_head_1717_; lean_object* v___x_1718_; 
lean_dec(v_l_1400_);
v_head_1717_ = lean_ctor_get(v_tail_1411_, 0);
lean_inc(v_head_1717_);
lean_dec_ref_known(v_tail_1411_, 2);
v___x_1718_ = lp_honk_x2dproof_Honk_Verify_parseBlock(v_rest_1401_);
if (lean_obj_tag(v___x_1718_) == 0)
{
lean_object* v_a_1719_; lean_object* v___x_1721_; uint8_t v_isShared_1722_; uint8_t v_isSharedCheck_1726_; 
lean_dec(v_head_1717_);
lean_dec_ref(v_pos_1408_);
v_a_1719_ = lean_ctor_get(v___x_1718_, 0);
v_isSharedCheck_1726_ = !lean_is_exclusive(v___x_1718_);
if (v_isSharedCheck_1726_ == 0)
{
v___x_1721_ = v___x_1718_;
v_isShared_1722_ = v_isSharedCheck_1726_;
goto v_resetjp_1720_;
}
else
{
lean_inc(v_a_1719_);
lean_dec(v___x_1718_);
v___x_1721_ = lean_box(0);
v_isShared_1722_ = v_isSharedCheck_1726_;
goto v_resetjp_1720_;
}
v_resetjp_1720_:
{
lean_object* v___x_1724_; 
if (v_isShared_1722_ == 0)
{
v___x_1724_ = v___x_1721_;
goto v_reusejp_1723_;
}
else
{
lean_object* v_reuseFailAlloc_1725_; 
v_reuseFailAlloc_1725_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1725_, 0, v_a_1719_);
v___x_1724_ = v_reuseFailAlloc_1725_;
goto v_reusejp_1723_;
}
v_reusejp_1723_:
{
return v___x_1724_;
}
}
}
else
{
lean_object* v_a_1727_; lean_object* v___x_1729_; uint8_t v_isShared_1730_; uint8_t v_isSharedCheck_1744_; 
v_a_1727_ = lean_ctor_get(v___x_1718_, 0);
v_isSharedCheck_1744_ = !lean_is_exclusive(v___x_1718_);
if (v_isSharedCheck_1744_ == 0)
{
v___x_1729_ = v___x_1718_;
v_isShared_1730_ = v_isSharedCheck_1744_;
goto v_resetjp_1728_;
}
else
{
lean_inc(v_a_1727_);
lean_dec(v___x_1718_);
v___x_1729_ = lean_box(0);
v_isShared_1730_ = v_isSharedCheck_1744_;
goto v_resetjp_1728_;
}
v_resetjp_1728_:
{
lean_object* v_fst_1731_; lean_object* v_snd_1732_; lean_object* v___x_1734_; uint8_t v_isShared_1735_; uint8_t v_isSharedCheck_1743_; 
v_fst_1731_ = lean_ctor_get(v_a_1727_, 0);
v_snd_1732_ = lean_ctor_get(v_a_1727_, 1);
v_isSharedCheck_1743_ = !lean_is_exclusive(v_a_1727_);
if (v_isSharedCheck_1743_ == 0)
{
v___x_1734_ = v_a_1727_;
v_isShared_1735_ = v_isSharedCheck_1743_;
goto v_resetjp_1733_;
}
else
{
lean_inc(v_snd_1732_);
lean_inc(v_fst_1731_);
lean_dec(v_a_1727_);
v___x_1734_ = lean_box(0);
v_isShared_1735_ = v_isSharedCheck_1743_;
goto v_resetjp_1733_;
}
v_resetjp_1733_:
{
lean_object* v___x_1736_; lean_object* v___x_1738_; 
v___x_1736_ = lean_alloc_ctor(14, 3, 0);
lean_ctor_set(v___x_1736_, 0, v_head_1717_);
lean_ctor_set(v___x_1736_, 1, v_fst_1731_);
lean_ctor_set(v___x_1736_, 2, v_pos_1408_);
if (v_isShared_1735_ == 0)
{
lean_ctor_set(v___x_1734_, 0, v___x_1736_);
v___x_1738_ = v___x_1734_;
goto v_reusejp_1737_;
}
else
{
lean_object* v_reuseFailAlloc_1742_; 
v_reuseFailAlloc_1742_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1742_, 0, v___x_1736_);
lean_ctor_set(v_reuseFailAlloc_1742_, 1, v_snd_1732_);
v___x_1738_ = v_reuseFailAlloc_1742_;
goto v_reusejp_1737_;
}
v_reusejp_1737_:
{
lean_object* v___x_1740_; 
if (v_isShared_1730_ == 0)
{
lean_ctor_set(v___x_1729_, 0, v___x_1738_);
v___x_1740_ = v___x_1729_;
goto v_reusejp_1739_;
}
else
{
lean_object* v_reuseFailAlloc_1741_; 
v_reuseFailAlloc_1741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1741_, 0, v___x_1738_);
v___x_1740_ = v_reuseFailAlloc_1741_;
goto v_reusejp_1739_;
}
v_reusejp_1739_:
{
return v___x_1740_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 0)
{
lean_object* v___x_1745_; 
lean_dec(v_l_1400_);
v___x_1745_ = lp_honk_x2dproof_Honk_Verify_parseCaps(v_rest_1401_);
if (lean_obj_tag(v___x_1745_) == 0)
{
lean_object* v_a_1746_; lean_object* v___x_1748_; uint8_t v_isShared_1749_; uint8_t v_isSharedCheck_1753_; 
lean_del_object(v___x_1413_);
lean_dec_ref(v_pos_1408_);
v_a_1746_ = lean_ctor_get(v___x_1745_, 0);
v_isSharedCheck_1753_ = !lean_is_exclusive(v___x_1745_);
if (v_isSharedCheck_1753_ == 0)
{
v___x_1748_ = v___x_1745_;
v_isShared_1749_ = v_isSharedCheck_1753_;
goto v_resetjp_1747_;
}
else
{
lean_inc(v_a_1746_);
lean_dec(v___x_1745_);
v___x_1748_ = lean_box(0);
v_isShared_1749_ = v_isSharedCheck_1753_;
goto v_resetjp_1747_;
}
v_resetjp_1747_:
{
lean_object* v___x_1751_; 
if (v_isShared_1749_ == 0)
{
v___x_1751_ = v___x_1748_;
goto v_reusejp_1750_;
}
else
{
lean_object* v_reuseFailAlloc_1752_; 
v_reuseFailAlloc_1752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1752_, 0, v_a_1746_);
v___x_1751_ = v_reuseFailAlloc_1752_;
goto v_reusejp_1750_;
}
v_reusejp_1750_:
{
return v___x_1751_;
}
}
}
else
{
lean_object* v_a_1754_; lean_object* v___x_1756_; uint8_t v_isShared_1757_; uint8_t v_isSharedCheck_1773_; 
v_a_1754_ = lean_ctor_get(v___x_1745_, 0);
v_isSharedCheck_1773_ = !lean_is_exclusive(v___x_1745_);
if (v_isSharedCheck_1773_ == 0)
{
v___x_1756_ = v___x_1745_;
v_isShared_1757_ = v_isSharedCheck_1773_;
goto v_resetjp_1755_;
}
else
{
lean_inc(v_a_1754_);
lean_dec(v___x_1745_);
v___x_1756_ = lean_box(0);
v_isShared_1757_ = v_isSharedCheck_1773_;
goto v_resetjp_1755_;
}
v_resetjp_1755_:
{
lean_object* v_fst_1758_; lean_object* v_snd_1759_; lean_object* v___x_1761_; uint8_t v_isShared_1762_; uint8_t v_isSharedCheck_1772_; 
v_fst_1758_ = lean_ctor_get(v_a_1754_, 0);
v_snd_1759_ = lean_ctor_get(v_a_1754_, 1);
v_isSharedCheck_1772_ = !lean_is_exclusive(v_a_1754_);
if (v_isSharedCheck_1772_ == 0)
{
v___x_1761_ = v_a_1754_;
v_isShared_1762_ = v_isSharedCheck_1772_;
goto v_resetjp_1760_;
}
else
{
lean_inc(v_snd_1759_);
lean_inc(v_fst_1758_);
lean_dec(v_a_1754_);
v___x_1761_ = lean_box(0);
v_isShared_1762_ = v_isSharedCheck_1772_;
goto v_resetjp_1760_;
}
v_resetjp_1760_:
{
lean_object* v___x_1764_; 
if (v_isShared_1414_ == 0)
{
lean_ctor_set_tag(v___x_1413_, 13);
lean_ctor_set(v___x_1413_, 1, v_pos_1408_);
lean_ctor_set(v___x_1413_, 0, v_fst_1758_);
v___x_1764_ = v___x_1413_;
goto v_reusejp_1763_;
}
else
{
lean_object* v_reuseFailAlloc_1771_; 
v_reuseFailAlloc_1771_ = lean_alloc_ctor(13, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1771_, 0, v_fst_1758_);
lean_ctor_set(v_reuseFailAlloc_1771_, 1, v_pos_1408_);
v___x_1764_ = v_reuseFailAlloc_1771_;
goto v_reusejp_1763_;
}
v_reusejp_1763_:
{
lean_object* v___x_1766_; 
if (v_isShared_1762_ == 0)
{
lean_ctor_set(v___x_1761_, 0, v___x_1764_);
v___x_1766_ = v___x_1761_;
goto v_reusejp_1765_;
}
else
{
lean_object* v_reuseFailAlloc_1770_; 
v_reuseFailAlloc_1770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1770_, 0, v___x_1764_);
lean_ctor_set(v_reuseFailAlloc_1770_, 1, v_snd_1759_);
v___x_1766_ = v_reuseFailAlloc_1770_;
goto v_reusejp_1765_;
}
v_reusejp_1765_:
{
lean_object* v___x_1768_; 
if (v_isShared_1757_ == 0)
{
lean_ctor_set(v___x_1756_, 0, v___x_1766_);
v___x_1768_ = v___x_1756_;
goto v_reusejp_1767_;
}
else
{
lean_object* v_reuseFailAlloc_1769_; 
v_reuseFailAlloc_1769_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1769_, 0, v___x_1766_);
v___x_1768_ = v_reuseFailAlloc_1769_;
goto v_reusejp_1767_;
}
v_reusejp_1767_:
{
return v___x_1768_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1777_; 
lean_dec(v_head_1410_);
lean_dec(v_l_1400_);
v___x_1774_ = lean_box(0);
v___x_1775_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__4(v_tail_1411_, v___x_1774_);
if (v_isShared_1414_ == 0)
{
lean_ctor_set_tag(v___x_1413_, 12);
lean_ctor_set(v___x_1413_, 1, v_pos_1408_);
lean_ctor_set(v___x_1413_, 0, v___x_1775_);
v___x_1777_ = v___x_1413_;
goto v_reusejp_1776_;
}
else
{
lean_object* v_reuseFailAlloc_1780_; 
v_reuseFailAlloc_1780_ = lean_alloc_ctor(12, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1780_, 0, v___x_1775_);
lean_ctor_set(v_reuseFailAlloc_1780_, 1, v_pos_1408_);
v___x_1777_ = v_reuseFailAlloc_1780_;
goto v_reusejp_1776_;
}
v_reusejp_1776_:
{
lean_object* v___x_1778_; lean_object* v___x_1779_; 
v___x_1778_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1778_, 0, v___x_1777_);
lean_ctor_set(v___x_1778_, 1, v_rest_1401_);
v___x_1779_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1779_, 0, v___x_1778_);
return v___x_1779_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_1781_; 
v_tail_1781_ = lean_ctor_get(v_tail_1411_, 1);
lean_inc(v_tail_1781_);
if (lean_obj_tag(v_tail_1781_) == 1)
{
lean_object* v_tail_1782_; 
v_tail_1782_ = lean_ctor_get(v_tail_1781_, 1);
if (lean_obj_tag(v_tail_1782_) == 0)
{
lean_object* v_head_1783_; lean_object* v_head_1784_; lean_object* v___x_1786_; uint8_t v_isShared_1787_; uint8_t v_isSharedCheck_1795_; 
lean_dec(v_l_1400_);
v_head_1783_ = lean_ctor_get(v_tail_1411_, 0);
lean_inc(v_head_1783_);
lean_dec_ref_known(v_tail_1411_, 2);
v_head_1784_ = lean_ctor_get(v_tail_1781_, 0);
v_isSharedCheck_1795_ = !lean_is_exclusive(v_tail_1781_);
if (v_isSharedCheck_1795_ == 0)
{
lean_object* v_unused_1796_; 
v_unused_1796_ = lean_ctor_get(v_tail_1781_, 1);
lean_dec(v_unused_1796_);
v___x_1786_ = v_tail_1781_;
v_isShared_1787_ = v_isSharedCheck_1795_;
goto v_resetjp_1785_;
}
else
{
lean_inc(v_head_1784_);
lean_dec(v_tail_1781_);
v___x_1786_ = lean_box(0);
v_isShared_1787_ = v_isSharedCheck_1795_;
goto v_resetjp_1785_;
}
v_resetjp_1785_:
{
lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1792_; 
v___x_1788_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1783_);
v___x_1789_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1784_);
v___x_1790_ = lean_alloc_ctor(11, 3, 0);
lean_ctor_set(v___x_1790_, 0, v___x_1788_);
lean_ctor_set(v___x_1790_, 1, v___x_1789_);
lean_ctor_set(v___x_1790_, 2, v_pos_1408_);
if (v_isShared_1787_ == 0)
{
lean_ctor_set_tag(v___x_1786_, 0);
lean_ctor_set(v___x_1786_, 1, v_rest_1401_);
lean_ctor_set(v___x_1786_, 0, v___x_1790_);
v___x_1792_ = v___x_1786_;
goto v_reusejp_1791_;
}
else
{
lean_object* v_reuseFailAlloc_1794_; 
v_reuseFailAlloc_1794_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1794_, 0, v___x_1790_);
lean_ctor_set(v_reuseFailAlloc_1794_, 1, v_rest_1401_);
v___x_1792_ = v_reuseFailAlloc_1794_;
goto v_reusejp_1791_;
}
v_reusejp_1791_:
{
lean_object* v___x_1793_; 
v___x_1793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1793_, 0, v___x_1792_);
return v___x_1793_;
}
}
}
else
{
lean_dec_ref_known(v_tail_1781_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec(v_tail_1781_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_1797_; 
v_tail_1797_ = lean_ctor_get(v_tail_1411_, 1);
lean_inc(v_tail_1797_);
if (lean_obj_tag(v_tail_1797_) == 1)
{
lean_object* v_tail_1798_; 
v_tail_1798_ = lean_ctor_get(v_tail_1797_, 1);
lean_inc(v_tail_1798_);
if (lean_obj_tag(v_tail_1798_) == 1)
{
lean_object* v_tail_1799_; 
v_tail_1799_ = lean_ctor_get(v_tail_1798_, 1);
lean_inc(v_tail_1799_);
if (lean_obj_tag(v_tail_1799_) == 1)
{
lean_object* v_head_1800_; lean_object* v_head_1801_; lean_object* v_head_1802_; lean_object* v_head_1803_; lean_object* v_tail_1804_; lean_object* v___x_1806_; uint8_t v_isShared_1807_; uint8_t v_isSharedCheck_1819_; 
lean_dec(v_l_1400_);
v_head_1800_ = lean_ctor_get(v_tail_1411_, 0);
lean_inc(v_head_1800_);
lean_dec_ref_known(v_tail_1411_, 2);
v_head_1801_ = lean_ctor_get(v_tail_1797_, 0);
lean_inc(v_head_1801_);
lean_dec_ref_known(v_tail_1797_, 2);
v_head_1802_ = lean_ctor_get(v_tail_1798_, 0);
lean_inc(v_head_1802_);
lean_dec_ref_known(v_tail_1798_, 2);
v_head_1803_ = lean_ctor_get(v_tail_1799_, 0);
v_tail_1804_ = lean_ctor_get(v_tail_1799_, 1);
v_isSharedCheck_1819_ = !lean_is_exclusive(v_tail_1799_);
if (v_isSharedCheck_1819_ == 0)
{
v___x_1806_ = v_tail_1799_;
v_isShared_1807_ = v_isSharedCheck_1819_;
goto v_resetjp_1805_;
}
else
{
lean_inc(v_tail_1804_);
lean_inc(v_head_1803_);
lean_dec(v_tail_1799_);
v___x_1806_ = lean_box(0);
v_isShared_1807_ = v_isSharedCheck_1819_;
goto v_resetjp_1805_;
}
v_resetjp_1805_:
{
lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; uint8_t v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1816_; 
v___x_1808_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1800_);
v___x_1809_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1801_);
v___x_1810_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__33));
v___x_1811_ = lean_string_dec_eq(v_head_1803_, v___x_1810_);
lean_dec(v_head_1803_);
v___x_1812_ = lean_box(0);
v___x_1813_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__6(v_tail_1804_, v___x_1812_);
v___x_1814_ = lean_alloc_ctor(31, 5, 1);
lean_ctor_set(v___x_1814_, 0, v___x_1808_);
lean_ctor_set(v___x_1814_, 1, v___x_1809_);
lean_ctor_set(v___x_1814_, 2, v_head_1802_);
lean_ctor_set(v___x_1814_, 3, v___x_1813_);
lean_ctor_set(v___x_1814_, 4, v_pos_1408_);
lean_ctor_set_uint8(v___x_1814_, sizeof(void*)*5, v___x_1811_);
if (v_isShared_1807_ == 0)
{
lean_ctor_set_tag(v___x_1806_, 0);
lean_ctor_set(v___x_1806_, 1, v_rest_1401_);
lean_ctor_set(v___x_1806_, 0, v___x_1814_);
v___x_1816_ = v___x_1806_;
goto v_reusejp_1815_;
}
else
{
lean_object* v_reuseFailAlloc_1818_; 
v_reuseFailAlloc_1818_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1818_, 0, v___x_1814_);
lean_ctor_set(v_reuseFailAlloc_1818_, 1, v_rest_1401_);
v___x_1816_ = v_reuseFailAlloc_1818_;
goto v_reusejp_1815_;
}
v_reusejp_1815_:
{
lean_object* v___x_1817_; 
v___x_1817_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1817_, 0, v___x_1816_);
return v___x_1817_;
}
}
}
else
{
lean_dec(v_tail_1799_);
lean_dec_ref_known(v_tail_1798_, 2);
lean_dec_ref_known(v_tail_1797_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1798_);
lean_dec_ref_known(v_tail_1797_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1797_);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_head_1820_; lean_object* v_tail_1821_; lean_object* v___x_1823_; uint8_t v_isShared_1824_; uint8_t v_isSharedCheck_1833_; 
lean_dec(v_l_1400_);
v_head_1820_ = lean_ctor_get(v_tail_1411_, 0);
v_tail_1821_ = lean_ctor_get(v_tail_1411_, 1);
v_isSharedCheck_1833_ = !lean_is_exclusive(v_tail_1411_);
if (v_isSharedCheck_1833_ == 0)
{
v___x_1823_ = v_tail_1411_;
v_isShared_1824_ = v_isSharedCheck_1833_;
goto v_resetjp_1822_;
}
else
{
lean_inc(v_tail_1821_);
lean_inc(v_head_1820_);
lean_dec(v_tail_1411_);
v___x_1823_ = lean_box(0);
v_isShared_1824_ = v_isSharedCheck_1833_;
goto v_resetjp_1822_;
}
v_resetjp_1822_:
{
lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; lean_object* v___x_1830_; 
v___x_1825_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1820_);
v___x_1826_ = lean_box(0);
v___x_1827_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__7(v_tail_1821_, v___x_1826_);
v___x_1828_ = lean_alloc_ctor(30, 3, 0);
lean_ctor_set(v___x_1828_, 0, v___x_1825_);
lean_ctor_set(v___x_1828_, 1, v___x_1827_);
lean_ctor_set(v___x_1828_, 2, v_pos_1408_);
if (v_isShared_1824_ == 0)
{
lean_ctor_set_tag(v___x_1823_, 0);
lean_ctor_set(v___x_1823_, 1, v_rest_1401_);
lean_ctor_set(v___x_1823_, 0, v___x_1828_);
v___x_1830_ = v___x_1823_;
goto v_reusejp_1829_;
}
else
{
lean_object* v_reuseFailAlloc_1832_; 
v_reuseFailAlloc_1832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1832_, 0, v___x_1828_);
lean_ctor_set(v_reuseFailAlloc_1832_, 1, v_rest_1401_);
v___x_1830_ = v_reuseFailAlloc_1832_;
goto v_reusejp_1829_;
}
v_reusejp_1829_:
{
lean_object* v___x_1831_; 
v___x_1831_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1831_, 0, v___x_1830_);
return v___x_1831_;
}
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_1834_; 
v_tail_1834_ = lean_ctor_get(v_tail_1411_, 1);
lean_inc(v_tail_1834_);
if (lean_obj_tag(v_tail_1834_) == 1)
{
lean_object* v_tail_1835_; 
v_tail_1835_ = lean_ctor_get(v_tail_1834_, 1);
lean_inc(v_tail_1835_);
if (lean_obj_tag(v_tail_1835_) == 1)
{
lean_object* v_head_1836_; lean_object* v_head_1837_; lean_object* v_head_1838_; lean_object* v_tail_1839_; lean_object* v___x_1841_; uint8_t v_isShared_1842_; uint8_t v_isSharedCheck_1853_; 
lean_dec(v_l_1400_);
v_head_1836_ = lean_ctor_get(v_tail_1411_, 0);
lean_inc(v_head_1836_);
lean_dec_ref_known(v_tail_1411_, 2);
v_head_1837_ = lean_ctor_get(v_tail_1834_, 0);
lean_inc(v_head_1837_);
lean_dec_ref_known(v_tail_1834_, 2);
v_head_1838_ = lean_ctor_get(v_tail_1835_, 0);
v_tail_1839_ = lean_ctor_get(v_tail_1835_, 1);
v_isSharedCheck_1853_ = !lean_is_exclusive(v_tail_1835_);
if (v_isSharedCheck_1853_ == 0)
{
v___x_1841_ = v_tail_1835_;
v_isShared_1842_ = v_isSharedCheck_1853_;
goto v_resetjp_1840_;
}
else
{
lean_inc(v_tail_1839_);
lean_inc(v_head_1838_);
lean_dec(v_tail_1835_);
v___x_1841_ = lean_box(0);
v_isShared_1842_ = v_isSharedCheck_1853_;
goto v_resetjp_1840_;
}
v_resetjp_1840_:
{
lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___x_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; lean_object* v___x_1848_; lean_object* v___x_1850_; 
v___x_1843_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1836_);
v___x_1844_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1837_);
v___x_1845_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1838_);
v___x_1846_ = lean_box(0);
v___x_1847_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__8(v_tail_1839_, v___x_1846_);
v___x_1848_ = lean_alloc_ctor(29, 5, 0);
lean_ctor_set(v___x_1848_, 0, v___x_1843_);
lean_ctor_set(v___x_1848_, 1, v___x_1844_);
lean_ctor_set(v___x_1848_, 2, v___x_1845_);
lean_ctor_set(v___x_1848_, 3, v___x_1847_);
lean_ctor_set(v___x_1848_, 4, v_pos_1408_);
if (v_isShared_1842_ == 0)
{
lean_ctor_set_tag(v___x_1841_, 0);
lean_ctor_set(v___x_1841_, 1, v_rest_1401_);
lean_ctor_set(v___x_1841_, 0, v___x_1848_);
v___x_1850_ = v___x_1841_;
goto v_reusejp_1849_;
}
else
{
lean_object* v_reuseFailAlloc_1852_; 
v_reuseFailAlloc_1852_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1852_, 0, v___x_1848_);
lean_ctor_set(v_reuseFailAlloc_1852_, 1, v_rest_1401_);
v___x_1850_ = v_reuseFailAlloc_1852_;
goto v_reusejp_1849_;
}
v_reusejp_1849_:
{
lean_object* v___x_1851_; 
v___x_1851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1851_, 0, v___x_1850_);
return v___x_1851_;
}
}
}
else
{
lean_dec_ref_known(v_tail_1834_, 2);
lean_dec(v_tail_1835_);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1834_);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_1854_; 
v_tail_1854_ = lean_ctor_get(v_tail_1411_, 1);
if (lean_obj_tag(v_tail_1854_) == 0)
{
lean_object* v_head_1855_; lean_object* v___x_1857_; uint8_t v_isShared_1858_; uint8_t v_isSharedCheck_1867_; 
lean_dec(v_l_1400_);
v_head_1855_ = lean_ctor_get(v_tail_1411_, 0);
v_isSharedCheck_1867_ = !lean_is_exclusive(v_tail_1411_);
if (v_isSharedCheck_1867_ == 0)
{
lean_object* v_unused_1868_; 
v_unused_1868_ = lean_ctor_get(v_tail_1411_, 1);
lean_dec(v_unused_1868_);
v___x_1857_ = v_tail_1411_;
v_isShared_1858_ = v_isSharedCheck_1867_;
goto v_resetjp_1856_;
}
else
{
lean_inc(v_head_1855_);
lean_dec(v_tail_1411_);
v___x_1857_ = lean_box(0);
v_isShared_1858_ = v_isSharedCheck_1867_;
goto v_resetjp_1856_;
}
v_resetjp_1856_:
{
lean_object* v___x_1859_; lean_object* v___x_1861_; 
v___x_1859_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1855_);
if (v_isShared_1858_ == 0)
{
lean_ctor_set_tag(v___x_1857_, 28);
lean_ctor_set(v___x_1857_, 1, v_pos_1408_);
lean_ctor_set(v___x_1857_, 0, v___x_1859_);
v___x_1861_ = v___x_1857_;
goto v_reusejp_1860_;
}
else
{
lean_object* v_reuseFailAlloc_1866_; 
v_reuseFailAlloc_1866_ = lean_alloc_ctor(28, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1866_, 0, v___x_1859_);
lean_ctor_set(v_reuseFailAlloc_1866_, 1, v_pos_1408_);
v___x_1861_ = v_reuseFailAlloc_1866_;
goto v_reusejp_1860_;
}
v_reusejp_1860_:
{
lean_object* v___x_1863_; 
if (v_isShared_1414_ == 0)
{
lean_ctor_set_tag(v___x_1413_, 0);
lean_ctor_set(v___x_1413_, 1, v_rest_1401_);
lean_ctor_set(v___x_1413_, 0, v___x_1861_);
v___x_1863_ = v___x_1413_;
goto v_reusejp_1862_;
}
else
{
lean_object* v_reuseFailAlloc_1865_; 
v_reuseFailAlloc_1865_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1865_, 0, v___x_1861_);
lean_ctor_set(v_reuseFailAlloc_1865_, 1, v_rest_1401_);
v___x_1863_ = v_reuseFailAlloc_1865_;
goto v_reusejp_1862_;
}
v_reusejp_1862_:
{
lean_object* v___x_1864_; 
v___x_1864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1864_, 0, v___x_1863_);
return v___x_1864_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_del_object(v___x_1413_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_1869_; 
v_tail_1869_ = lean_ctor_get(v_tail_1411_, 1);
if (lean_obj_tag(v_tail_1869_) == 0)
{
lean_object* v_head_1870_; lean_object* v___x_1872_; uint8_t v_isShared_1873_; uint8_t v_isSharedCheck_1882_; 
lean_dec(v_l_1400_);
v_head_1870_ = lean_ctor_get(v_tail_1411_, 0);
v_isSharedCheck_1882_ = !lean_is_exclusive(v_tail_1411_);
if (v_isSharedCheck_1882_ == 0)
{
lean_object* v_unused_1883_; 
v_unused_1883_ = lean_ctor_get(v_tail_1411_, 1);
lean_dec(v_unused_1883_);
v___x_1872_ = v_tail_1411_;
v_isShared_1873_ = v_isSharedCheck_1882_;
goto v_resetjp_1871_;
}
else
{
lean_inc(v_head_1870_);
lean_dec(v_tail_1411_);
v___x_1872_ = lean_box(0);
v_isShared_1873_ = v_isSharedCheck_1882_;
goto v_resetjp_1871_;
}
v_resetjp_1871_:
{
lean_object* v___x_1874_; lean_object* v___x_1876_; 
v___x_1874_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1870_);
if (v_isShared_1873_ == 0)
{
lean_ctor_set_tag(v___x_1872_, 27);
lean_ctor_set(v___x_1872_, 1, v_pos_1408_);
lean_ctor_set(v___x_1872_, 0, v___x_1874_);
v___x_1876_ = v___x_1872_;
goto v_reusejp_1875_;
}
else
{
lean_object* v_reuseFailAlloc_1881_; 
v_reuseFailAlloc_1881_ = lean_alloc_ctor(27, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1881_, 0, v___x_1874_);
lean_ctor_set(v_reuseFailAlloc_1881_, 1, v_pos_1408_);
v___x_1876_ = v_reuseFailAlloc_1881_;
goto v_reusejp_1875_;
}
v_reusejp_1875_:
{
lean_object* v___x_1878_; 
if (v_isShared_1414_ == 0)
{
lean_ctor_set_tag(v___x_1413_, 0);
lean_ctor_set(v___x_1413_, 1, v_rest_1401_);
lean_ctor_set(v___x_1413_, 0, v___x_1876_);
v___x_1878_ = v___x_1413_;
goto v_reusejp_1877_;
}
else
{
lean_object* v_reuseFailAlloc_1880_; 
v_reuseFailAlloc_1880_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1880_, 0, v___x_1876_);
lean_ctor_set(v_reuseFailAlloc_1880_, 1, v_rest_1401_);
v___x_1878_ = v_reuseFailAlloc_1880_;
goto v_reusejp_1877_;
}
v_reusejp_1877_:
{
lean_object* v___x_1879_; 
v___x_1879_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1879_, 0, v___x_1878_);
return v___x_1879_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_del_object(v___x_1413_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_1884_; 
v_tail_1884_ = lean_ctor_get(v_tail_1411_, 1);
if (lean_obj_tag(v_tail_1884_) == 0)
{
lean_object* v_head_1885_; lean_object* v___x_1887_; uint8_t v_isShared_1888_; uint8_t v_isSharedCheck_1897_; 
lean_dec(v_l_1400_);
v_head_1885_ = lean_ctor_get(v_tail_1411_, 0);
v_isSharedCheck_1897_ = !lean_is_exclusive(v_tail_1411_);
if (v_isSharedCheck_1897_ == 0)
{
lean_object* v_unused_1898_; 
v_unused_1898_ = lean_ctor_get(v_tail_1411_, 1);
lean_dec(v_unused_1898_);
v___x_1887_ = v_tail_1411_;
v_isShared_1888_ = v_isSharedCheck_1897_;
goto v_resetjp_1886_;
}
else
{
lean_inc(v_head_1885_);
lean_dec(v_tail_1411_);
v___x_1887_ = lean_box(0);
v_isShared_1888_ = v_isSharedCheck_1897_;
goto v_resetjp_1886_;
}
v_resetjp_1886_:
{
lean_object* v___x_1889_; lean_object* v___x_1891_; 
v___x_1889_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1885_);
if (v_isShared_1888_ == 0)
{
lean_ctor_set_tag(v___x_1887_, 26);
lean_ctor_set(v___x_1887_, 1, v_pos_1408_);
lean_ctor_set(v___x_1887_, 0, v___x_1889_);
v___x_1891_ = v___x_1887_;
goto v_reusejp_1890_;
}
else
{
lean_object* v_reuseFailAlloc_1896_; 
v_reuseFailAlloc_1896_ = lean_alloc_ctor(26, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1896_, 0, v___x_1889_);
lean_ctor_set(v_reuseFailAlloc_1896_, 1, v_pos_1408_);
v___x_1891_ = v_reuseFailAlloc_1896_;
goto v_reusejp_1890_;
}
v_reusejp_1890_:
{
lean_object* v___x_1893_; 
if (v_isShared_1414_ == 0)
{
lean_ctor_set_tag(v___x_1413_, 0);
lean_ctor_set(v___x_1413_, 1, v_rest_1401_);
lean_ctor_set(v___x_1413_, 0, v___x_1891_);
v___x_1893_ = v___x_1413_;
goto v_reusejp_1892_;
}
else
{
lean_object* v_reuseFailAlloc_1895_; 
v_reuseFailAlloc_1895_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1895_, 0, v___x_1891_);
lean_ctor_set(v_reuseFailAlloc_1895_, 1, v_rest_1401_);
v___x_1893_ = v_reuseFailAlloc_1895_;
goto v_reusejp_1892_;
}
v_reusejp_1892_:
{
lean_object* v___x_1894_; 
v___x_1894_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1894_, 0, v___x_1893_);
return v___x_1894_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_del_object(v___x_1413_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_1899_; 
v_tail_1899_ = lean_ctor_get(v_tail_1411_, 1);
lean_inc(v_tail_1899_);
if (lean_obj_tag(v_tail_1899_) == 1)
{
lean_object* v_tail_1900_; 
v_tail_1900_ = lean_ctor_get(v_tail_1899_, 1);
if (lean_obj_tag(v_tail_1900_) == 0)
{
lean_object* v_head_1901_; lean_object* v_head_1902_; lean_object* v___x_1904_; uint8_t v_isShared_1905_; uint8_t v_isSharedCheck_1913_; 
lean_dec(v_l_1400_);
v_head_1901_ = lean_ctor_get(v_tail_1411_, 0);
lean_inc(v_head_1901_);
lean_dec_ref_known(v_tail_1411_, 2);
v_head_1902_ = lean_ctor_get(v_tail_1899_, 0);
v_isSharedCheck_1913_ = !lean_is_exclusive(v_tail_1899_);
if (v_isSharedCheck_1913_ == 0)
{
lean_object* v_unused_1914_; 
v_unused_1914_ = lean_ctor_get(v_tail_1899_, 1);
lean_dec(v_unused_1914_);
v___x_1904_ = v_tail_1899_;
v_isShared_1905_ = v_isSharedCheck_1913_;
goto v_resetjp_1903_;
}
else
{
lean_inc(v_head_1902_);
lean_dec(v_tail_1899_);
v___x_1904_ = lean_box(0);
v_isShared_1905_ = v_isSharedCheck_1913_;
goto v_resetjp_1903_;
}
v_resetjp_1903_:
{
lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1910_; 
v___x_1906_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1901_);
v___x_1907_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1902_);
v___x_1908_ = lean_alloc_ctor(25, 3, 0);
lean_ctor_set(v___x_1908_, 0, v___x_1906_);
lean_ctor_set(v___x_1908_, 1, v___x_1907_);
lean_ctor_set(v___x_1908_, 2, v_pos_1408_);
if (v_isShared_1905_ == 0)
{
lean_ctor_set_tag(v___x_1904_, 0);
lean_ctor_set(v___x_1904_, 1, v_rest_1401_);
lean_ctor_set(v___x_1904_, 0, v___x_1908_);
v___x_1910_ = v___x_1904_;
goto v_reusejp_1909_;
}
else
{
lean_object* v_reuseFailAlloc_1912_; 
v_reuseFailAlloc_1912_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1912_, 0, v___x_1908_);
lean_ctor_set(v_reuseFailAlloc_1912_, 1, v_rest_1401_);
v___x_1910_ = v_reuseFailAlloc_1912_;
goto v_reusejp_1909_;
}
v_reusejp_1909_:
{
lean_object* v___x_1911_; 
v___x_1911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1911_, 0, v___x_1910_);
return v___x_1911_;
}
}
}
else
{
lean_dec_ref_known(v_tail_1899_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec(v_tail_1899_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_1915_; 
v_tail_1915_ = lean_ctor_get(v_tail_1411_, 1);
lean_inc(v_tail_1915_);
if (lean_obj_tag(v_tail_1915_) == 1)
{
lean_object* v_tail_1916_; 
v_tail_1916_ = lean_ctor_get(v_tail_1915_, 1);
lean_inc(v_tail_1916_);
if (lean_obj_tag(v_tail_1916_) == 1)
{
lean_object* v_tail_1917_; 
v_tail_1917_ = lean_ctor_get(v_tail_1916_, 1);
if (lean_obj_tag(v_tail_1917_) == 0)
{
lean_object* v_head_1918_; lean_object* v_head_1919_; lean_object* v_head_1920_; lean_object* v___x_1922_; uint8_t v_isShared_1923_; uint8_t v_isSharedCheck_1932_; 
lean_dec(v_l_1400_);
v_head_1918_ = lean_ctor_get(v_tail_1411_, 0);
lean_inc(v_head_1918_);
lean_dec_ref_known(v_tail_1411_, 2);
v_head_1919_ = lean_ctor_get(v_tail_1915_, 0);
lean_inc(v_head_1919_);
lean_dec_ref_known(v_tail_1915_, 2);
v_head_1920_ = lean_ctor_get(v_tail_1916_, 0);
v_isSharedCheck_1932_ = !lean_is_exclusive(v_tail_1916_);
if (v_isSharedCheck_1932_ == 0)
{
lean_object* v_unused_1933_; 
v_unused_1933_ = lean_ctor_get(v_tail_1916_, 1);
lean_dec(v_unused_1933_);
v___x_1922_ = v_tail_1916_;
v_isShared_1923_ = v_isSharedCheck_1932_;
goto v_resetjp_1921_;
}
else
{
lean_inc(v_head_1920_);
lean_dec(v_tail_1916_);
v___x_1922_ = lean_box(0);
v_isShared_1923_ = v_isSharedCheck_1932_;
goto v_resetjp_1921_;
}
v_resetjp_1921_:
{
lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1929_; 
v___x_1924_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1918_);
v___x_1925_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1919_);
v___x_1926_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1920_);
v___x_1927_ = lean_alloc_ctor(24, 4, 0);
lean_ctor_set(v___x_1927_, 0, v___x_1924_);
lean_ctor_set(v___x_1927_, 1, v___x_1925_);
lean_ctor_set(v___x_1927_, 2, v___x_1926_);
lean_ctor_set(v___x_1927_, 3, v_pos_1408_);
if (v_isShared_1923_ == 0)
{
lean_ctor_set_tag(v___x_1922_, 0);
lean_ctor_set(v___x_1922_, 1, v_rest_1401_);
lean_ctor_set(v___x_1922_, 0, v___x_1927_);
v___x_1929_ = v___x_1922_;
goto v_reusejp_1928_;
}
else
{
lean_object* v_reuseFailAlloc_1931_; 
v_reuseFailAlloc_1931_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1931_, 0, v___x_1927_);
lean_ctor_set(v_reuseFailAlloc_1931_, 1, v_rest_1401_);
v___x_1929_ = v_reuseFailAlloc_1931_;
goto v_reusejp_1928_;
}
v_reusejp_1928_:
{
lean_object* v___x_1930_; 
v___x_1930_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1930_, 0, v___x_1929_);
return v___x_1930_;
}
}
}
else
{
lean_dec_ref_known(v_tail_1916_, 2);
lean_dec_ref_known(v_tail_1915_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1916_);
lean_dec_ref_known(v_tail_1915_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec(v_tail_1915_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_1934_; 
v_tail_1934_ = lean_ctor_get(v_tail_1411_, 1);
lean_inc(v_tail_1934_);
if (lean_obj_tag(v_tail_1934_) == 1)
{
lean_object* v_head_1935_; lean_object* v_head_1936_; lean_object* v_tail_1937_; lean_object* v___x_1939_; uint8_t v_isShared_1940_; uint8_t v_isSharedCheck_1950_; 
lean_dec(v_l_1400_);
v_head_1935_ = lean_ctor_get(v_tail_1411_, 0);
lean_inc(v_head_1935_);
lean_dec_ref_known(v_tail_1411_, 2);
v_head_1936_ = lean_ctor_get(v_tail_1934_, 0);
v_tail_1937_ = lean_ctor_get(v_tail_1934_, 1);
v_isSharedCheck_1950_ = !lean_is_exclusive(v_tail_1934_);
if (v_isSharedCheck_1950_ == 0)
{
v___x_1939_ = v_tail_1934_;
v_isShared_1940_ = v_isSharedCheck_1950_;
goto v_resetjp_1938_;
}
else
{
lean_inc(v_tail_1937_);
lean_inc(v_head_1936_);
lean_dec(v_tail_1934_);
v___x_1939_ = lean_box(0);
v_isShared_1940_ = v_isSharedCheck_1950_;
goto v_resetjp_1938_;
}
v_resetjp_1938_:
{
lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v___x_1945_; lean_object* v___x_1947_; 
v___x_1941_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1935_);
v___x_1942_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1936_);
v___x_1943_ = lean_box(0);
v___x_1944_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__7(v_tail_1937_, v___x_1943_);
v___x_1945_ = lean_alloc_ctor(23, 4, 0);
lean_ctor_set(v___x_1945_, 0, v___x_1941_);
lean_ctor_set(v___x_1945_, 1, v___x_1942_);
lean_ctor_set(v___x_1945_, 2, v___x_1944_);
lean_ctor_set(v___x_1945_, 3, v_pos_1408_);
if (v_isShared_1940_ == 0)
{
lean_ctor_set_tag(v___x_1939_, 0);
lean_ctor_set(v___x_1939_, 1, v_rest_1401_);
lean_ctor_set(v___x_1939_, 0, v___x_1945_);
v___x_1947_ = v___x_1939_;
goto v_reusejp_1946_;
}
else
{
lean_object* v_reuseFailAlloc_1949_; 
v_reuseFailAlloc_1949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1949_, 0, v___x_1945_);
lean_ctor_set(v_reuseFailAlloc_1949_, 1, v_rest_1401_);
v___x_1947_ = v_reuseFailAlloc_1949_;
goto v_reusejp_1946_;
}
v_reusejp_1946_:
{
lean_object* v___x_1948_; 
v___x_1948_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1948_, 0, v___x_1947_);
return v___x_1948_;
}
}
}
else
{
lean_dec(v_tail_1934_);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_1951_; 
v_tail_1951_ = lean_ctor_get(v_tail_1411_, 1);
if (lean_obj_tag(v_tail_1951_) == 0)
{
lean_object* v_head_1952_; lean_object* v___x_1954_; uint8_t v_isShared_1955_; uint8_t v_isSharedCheck_1964_; 
lean_dec(v_l_1400_);
v_head_1952_ = lean_ctor_get(v_tail_1411_, 0);
v_isSharedCheck_1964_ = !lean_is_exclusive(v_tail_1411_);
if (v_isSharedCheck_1964_ == 0)
{
lean_object* v_unused_1965_; 
v_unused_1965_ = lean_ctor_get(v_tail_1411_, 1);
lean_dec(v_unused_1965_);
v___x_1954_ = v_tail_1411_;
v_isShared_1955_ = v_isSharedCheck_1964_;
goto v_resetjp_1953_;
}
else
{
lean_inc(v_head_1952_);
lean_dec(v_tail_1411_);
v___x_1954_ = lean_box(0);
v_isShared_1955_ = v_isSharedCheck_1964_;
goto v_resetjp_1953_;
}
v_resetjp_1953_:
{
lean_object* v___x_1956_; lean_object* v___x_1958_; 
v___x_1956_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1952_);
if (v_isShared_1955_ == 0)
{
lean_ctor_set_tag(v___x_1954_, 10);
lean_ctor_set(v___x_1954_, 1, v_pos_1408_);
lean_ctor_set(v___x_1954_, 0, v___x_1956_);
v___x_1958_ = v___x_1954_;
goto v_reusejp_1957_;
}
else
{
lean_object* v_reuseFailAlloc_1963_; 
v_reuseFailAlloc_1963_ = lean_alloc_ctor(10, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1963_, 0, v___x_1956_);
lean_ctor_set(v_reuseFailAlloc_1963_, 1, v_pos_1408_);
v___x_1958_ = v_reuseFailAlloc_1963_;
goto v_reusejp_1957_;
}
v_reusejp_1957_:
{
lean_object* v___x_1960_; 
if (v_isShared_1414_ == 0)
{
lean_ctor_set_tag(v___x_1413_, 0);
lean_ctor_set(v___x_1413_, 1, v_rest_1401_);
lean_ctor_set(v___x_1413_, 0, v___x_1958_);
v___x_1960_ = v___x_1413_;
goto v_reusejp_1959_;
}
else
{
lean_object* v_reuseFailAlloc_1962_; 
v_reuseFailAlloc_1962_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1962_, 0, v___x_1958_);
lean_ctor_set(v_reuseFailAlloc_1962_, 1, v_rest_1401_);
v___x_1960_ = v_reuseFailAlloc_1962_;
goto v_reusejp_1959_;
}
v_reusejp_1959_:
{
lean_object* v___x_1961_; 
v___x_1961_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1961_, 0, v___x_1960_);
return v___x_1961_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_del_object(v___x_1413_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_1966_; 
v_tail_1966_ = lean_ctor_get(v_tail_1411_, 1);
lean_inc(v_tail_1966_);
if (lean_obj_tag(v_tail_1966_) == 1)
{
lean_object* v_tail_1967_; 
v_tail_1967_ = lean_ctor_get(v_tail_1966_, 1);
lean_inc(v_tail_1967_);
if (lean_obj_tag(v_tail_1967_) == 1)
{
lean_object* v_tail_1968_; 
v_tail_1968_ = lean_ctor_get(v_tail_1967_, 1);
lean_inc(v_tail_1968_);
if (lean_obj_tag(v_tail_1968_) == 1)
{
lean_object* v_tail_1969_; 
v_tail_1969_ = lean_ctor_get(v_tail_1968_, 1);
lean_inc(v_tail_1969_);
if (lean_obj_tag(v_tail_1969_) == 1)
{
lean_object* v_tail_1970_; 
v_tail_1970_ = lean_ctor_get(v_tail_1969_, 1);
if (lean_obj_tag(v_tail_1970_) == 0)
{
lean_object* v_head_1971_; lean_object* v_head_1972_; lean_object* v_head_1973_; lean_object* v_head_1974_; lean_object* v_head_1975_; lean_object* v___x_1977_; uint8_t v_isShared_1978_; uint8_t v_isSharedCheck_1990_; 
lean_dec(v_l_1400_);
v_head_1971_ = lean_ctor_get(v_tail_1411_, 0);
lean_inc(v_head_1971_);
lean_dec_ref_known(v_tail_1411_, 2);
v_head_1972_ = lean_ctor_get(v_tail_1966_, 0);
lean_inc(v_head_1972_);
lean_dec_ref_known(v_tail_1966_, 2);
v_head_1973_ = lean_ctor_get(v_tail_1967_, 0);
lean_inc(v_head_1973_);
lean_dec_ref_known(v_tail_1967_, 2);
v_head_1974_ = lean_ctor_get(v_tail_1968_, 0);
lean_inc(v_head_1974_);
lean_dec_ref_known(v_tail_1968_, 2);
v_head_1975_ = lean_ctor_get(v_tail_1969_, 0);
v_isSharedCheck_1990_ = !lean_is_exclusive(v_tail_1969_);
if (v_isSharedCheck_1990_ == 0)
{
lean_object* v_unused_1991_; 
v_unused_1991_ = lean_ctor_get(v_tail_1969_, 1);
lean_dec(v_unused_1991_);
v___x_1977_ = v_tail_1969_;
v_isShared_1978_ = v_isSharedCheck_1990_;
goto v_resetjp_1976_;
}
else
{
lean_inc(v_head_1975_);
lean_dec(v_tail_1969_);
v___x_1977_ = lean_box(0);
v_isShared_1978_ = v_isSharedCheck_1990_;
goto v_resetjp_1976_;
}
v_resetjp_1976_:
{
lean_object* v___x_1979_; uint8_t v___x_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; uint8_t v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1987_; 
v___x_1979_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__6));
v___x_1980_ = lean_string_dec_eq(v_head_1971_, v___x_1979_);
lean_dec(v_head_1971_);
v___x_1981_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1972_);
v___x_1982_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1973_);
v___x_1983_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__33));
v___x_1984_ = lean_string_dec_eq(v_head_1975_, v___x_1983_);
lean_dec(v_head_1975_);
v___x_1985_ = lean_alloc_ctor(9, 4, 2);
lean_ctor_set(v___x_1985_, 0, v___x_1981_);
lean_ctor_set(v___x_1985_, 1, v___x_1982_);
lean_ctor_set(v___x_1985_, 2, v_head_1974_);
lean_ctor_set(v___x_1985_, 3, v_pos_1408_);
lean_ctor_set_uint8(v___x_1985_, sizeof(void*)*4, v___x_1980_);
lean_ctor_set_uint8(v___x_1985_, sizeof(void*)*4 + 1, v___x_1984_);
if (v_isShared_1978_ == 0)
{
lean_ctor_set_tag(v___x_1977_, 0);
lean_ctor_set(v___x_1977_, 1, v_rest_1401_);
lean_ctor_set(v___x_1977_, 0, v___x_1985_);
v___x_1987_ = v___x_1977_;
goto v_reusejp_1986_;
}
else
{
lean_object* v_reuseFailAlloc_1989_; 
v_reuseFailAlloc_1989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1989_, 0, v___x_1985_);
lean_ctor_set(v_reuseFailAlloc_1989_, 1, v_rest_1401_);
v___x_1987_ = v_reuseFailAlloc_1989_;
goto v_reusejp_1986_;
}
v_reusejp_1986_:
{
lean_object* v___x_1988_; 
v___x_1988_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1988_, 0, v___x_1987_);
return v___x_1988_;
}
}
}
else
{
lean_dec_ref_known(v_tail_1969_, 2);
lean_dec_ref_known(v_tail_1968_, 2);
lean_dec_ref_known(v_tail_1967_, 2);
lean_dec_ref_known(v_tail_1966_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec_ref_known(v_tail_1968_, 2);
lean_dec(v_tail_1969_);
lean_dec_ref_known(v_tail_1967_, 2);
lean_dec_ref_known(v_tail_1966_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec_ref_known(v_tail_1967_, 2);
lean_dec(v_tail_1968_);
lean_dec_ref_known(v_tail_1966_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1967_);
lean_dec_ref_known(v_tail_1966_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec(v_tail_1966_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_head_1992_; lean_object* v_tail_1993_; lean_object* v___x_1995_; uint8_t v_isShared_1996_; uint8_t v_isSharedCheck_2011_; 
lean_dec(v_l_1400_);
v_head_1992_ = lean_ctor_get(v_tail_1411_, 0);
v_tail_1993_ = lean_ctor_get(v_tail_1411_, 1);
v_isSharedCheck_2011_ = !lean_is_exclusive(v_tail_1411_);
if (v_isSharedCheck_2011_ == 0)
{
v___x_1995_ = v_tail_1411_;
v_isShared_1996_ = v_isSharedCheck_2011_;
goto v_resetjp_1994_;
}
else
{
lean_inc(v_tail_1993_);
lean_inc(v_head_1992_);
lean_dec(v_tail_1411_);
v___x_1995_ = lean_box(0);
v_isShared_1996_ = v_isSharedCheck_2011_;
goto v_resetjp_1994_;
}
v_resetjp_1994_:
{
lean_object* v___y_1998_; lean_object* v___x_2006_; uint8_t v___x_2007_; 
v___x_2006_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parsePath___closed__0));
v___x_2007_ = lean_string_dec_eq(v_head_1992_, v___x_2006_);
if (v___x_2007_ == 0)
{
lean_object* v___x_2008_; lean_object* v___x_2009_; 
v___x_2008_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_1992_);
v___x_2009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2009_, 0, v___x_2008_);
v___y_1998_ = v___x_2009_;
goto v___jp_1997_;
}
else
{
lean_object* v___x_2010_; 
lean_dec(v_head_1992_);
v___x_2010_ = lean_box(0);
v___y_1998_ = v___x_2010_;
goto v___jp_1997_;
}
v___jp_1997_:
{
lean_object* v___x_1999_; lean_object* v___x_2000_; lean_object* v___x_2001_; lean_object* v___x_2003_; 
v___x_1999_ = lean_box(0);
v___x_2000_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__4(v_tail_1993_, v___x_1999_);
v___x_2001_ = lean_alloc_ctor(8, 3, 0);
lean_ctor_set(v___x_2001_, 0, v___y_1998_);
lean_ctor_set(v___x_2001_, 1, v___x_2000_);
lean_ctor_set(v___x_2001_, 2, v_pos_1408_);
if (v_isShared_1996_ == 0)
{
lean_ctor_set_tag(v___x_1995_, 0);
lean_ctor_set(v___x_1995_, 1, v_rest_1401_);
lean_ctor_set(v___x_1995_, 0, v___x_2001_);
v___x_2003_ = v___x_1995_;
goto v_reusejp_2002_;
}
else
{
lean_object* v_reuseFailAlloc_2005_; 
v_reuseFailAlloc_2005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2005_, 0, v___x_2001_);
lean_ctor_set(v_reuseFailAlloc_2005_, 1, v_rest_1401_);
v___x_2003_ = v_reuseFailAlloc_2005_;
goto v_reusejp_2002_;
}
v_reusejp_2002_:
{
lean_object* v___x_2004_; 
v___x_2004_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2004_, 0, v___x_2003_);
return v___x_2004_;
}
}
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_2012_; 
v_tail_2012_ = lean_ctor_get(v_tail_1411_, 1);
if (lean_obj_tag(v_tail_2012_) == 0)
{
lean_object* v_head_2013_; lean_object* v___x_2015_; uint8_t v_isShared_2016_; uint8_t v_isSharedCheck_2025_; 
lean_dec(v_l_1400_);
v_head_2013_ = lean_ctor_get(v_tail_1411_, 0);
v_isSharedCheck_2025_ = !lean_is_exclusive(v_tail_1411_);
if (v_isSharedCheck_2025_ == 0)
{
lean_object* v_unused_2026_; 
v_unused_2026_ = lean_ctor_get(v_tail_1411_, 1);
lean_dec(v_unused_2026_);
v___x_2015_ = v_tail_1411_;
v_isShared_2016_ = v_isSharedCheck_2025_;
goto v_resetjp_2014_;
}
else
{
lean_inc(v_head_2013_);
lean_dec(v_tail_1411_);
v___x_2015_ = lean_box(0);
v_isShared_2016_ = v_isSharedCheck_2025_;
goto v_resetjp_2014_;
}
v_resetjp_2014_:
{
lean_object* v___x_2017_; lean_object* v___x_2019_; 
v___x_2017_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_2013_);
if (v_isShared_2016_ == 0)
{
lean_ctor_set_tag(v___x_2015_, 7);
lean_ctor_set(v___x_2015_, 1, v_pos_1408_);
lean_ctor_set(v___x_2015_, 0, v___x_2017_);
v___x_2019_ = v___x_2015_;
goto v_reusejp_2018_;
}
else
{
lean_object* v_reuseFailAlloc_2024_; 
v_reuseFailAlloc_2024_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2024_, 0, v___x_2017_);
lean_ctor_set(v_reuseFailAlloc_2024_, 1, v_pos_1408_);
v___x_2019_ = v_reuseFailAlloc_2024_;
goto v_reusejp_2018_;
}
v_reusejp_2018_:
{
lean_object* v___x_2021_; 
if (v_isShared_1414_ == 0)
{
lean_ctor_set_tag(v___x_1413_, 0);
lean_ctor_set(v___x_1413_, 1, v_rest_1401_);
lean_ctor_set(v___x_1413_, 0, v___x_2019_);
v___x_2021_ = v___x_1413_;
goto v_reusejp_2020_;
}
else
{
lean_object* v_reuseFailAlloc_2023_; 
v_reuseFailAlloc_2023_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2023_, 0, v___x_2019_);
lean_ctor_set(v_reuseFailAlloc_2023_, 1, v_rest_1401_);
v___x_2021_ = v_reuseFailAlloc_2023_;
goto v_reusejp_2020_;
}
v_reusejp_2020_:
{
lean_object* v___x_2022_; 
v___x_2022_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2022_, 0, v___x_2021_);
return v___x_2022_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_del_object(v___x_1413_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_2027_; 
v_tail_2027_ = lean_ctor_get(v_tail_1411_, 1);
if (lean_obj_tag(v_tail_2027_) == 0)
{
lean_object* v_head_2028_; lean_object* v___x_2030_; uint8_t v_isShared_2031_; uint8_t v_isSharedCheck_2039_; 
lean_dec(v_l_1400_);
v_head_2028_ = lean_ctor_get(v_tail_1411_, 0);
v_isSharedCheck_2039_ = !lean_is_exclusive(v_tail_1411_);
if (v_isSharedCheck_2039_ == 0)
{
lean_object* v_unused_2040_; 
v_unused_2040_ = lean_ctor_get(v_tail_1411_, 1);
lean_dec(v_unused_2040_);
v___x_2030_ = v_tail_1411_;
v_isShared_2031_ = v_isSharedCheck_2039_;
goto v_resetjp_2029_;
}
else
{
lean_inc(v_head_2028_);
lean_dec(v_tail_1411_);
v___x_2030_ = lean_box(0);
v_isShared_2031_ = v_isSharedCheck_2039_;
goto v_resetjp_2029_;
}
v_resetjp_2029_:
{
lean_object* v___x_2033_; 
if (v_isShared_2031_ == 0)
{
lean_ctor_set_tag(v___x_2030_, 6);
lean_ctor_set(v___x_2030_, 1, v_pos_1408_);
v___x_2033_ = v___x_2030_;
goto v_reusejp_2032_;
}
else
{
lean_object* v_reuseFailAlloc_2038_; 
v_reuseFailAlloc_2038_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2038_, 0, v_head_2028_);
lean_ctor_set(v_reuseFailAlloc_2038_, 1, v_pos_1408_);
v___x_2033_ = v_reuseFailAlloc_2038_;
goto v_reusejp_2032_;
}
v_reusejp_2032_:
{
lean_object* v___x_2035_; 
if (v_isShared_1414_ == 0)
{
lean_ctor_set_tag(v___x_1413_, 0);
lean_ctor_set(v___x_1413_, 1, v_rest_1401_);
lean_ctor_set(v___x_1413_, 0, v___x_2033_);
v___x_2035_ = v___x_1413_;
goto v_reusejp_2034_;
}
else
{
lean_object* v_reuseFailAlloc_2037_; 
v_reuseFailAlloc_2037_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2037_, 0, v___x_2033_);
lean_ctor_set(v_reuseFailAlloc_2037_, 1, v_rest_1401_);
v___x_2035_ = v_reuseFailAlloc_2037_;
goto v_reusejp_2034_;
}
v_reusejp_2034_:
{
lean_object* v___x_2036_; 
v___x_2036_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2036_, 0, v___x_2035_);
return v___x_2036_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_del_object(v___x_1413_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_2041_; 
v_tail_2041_ = lean_ctor_get(v_tail_1411_, 1);
lean_inc(v_tail_2041_);
if (lean_obj_tag(v_tail_2041_) == 1)
{
lean_object* v_tail_2042_; 
v_tail_2042_ = lean_ctor_get(v_tail_2041_, 1);
lean_inc(v_tail_2042_);
if (lean_obj_tag(v_tail_2042_) == 1)
{
lean_object* v_tail_2043_; 
v_tail_2043_ = lean_ctor_get(v_tail_2042_, 1);
if (lean_obj_tag(v_tail_2043_) == 0)
{
lean_object* v_head_2044_; lean_object* v_head_2045_; lean_object* v_head_2046_; lean_object* v___x_2048_; uint8_t v_isShared_2049_; uint8_t v_isSharedCheck_2058_; 
lean_dec(v_l_1400_);
v_head_2044_ = lean_ctor_get(v_tail_1411_, 0);
lean_inc(v_head_2044_);
lean_dec_ref_known(v_tail_1411_, 2);
v_head_2045_ = lean_ctor_get(v_tail_2041_, 0);
lean_inc(v_head_2045_);
lean_dec_ref_known(v_tail_2041_, 2);
v_head_2046_ = lean_ctor_get(v_tail_2042_, 0);
v_isSharedCheck_2058_ = !lean_is_exclusive(v_tail_2042_);
if (v_isSharedCheck_2058_ == 0)
{
lean_object* v_unused_2059_; 
v_unused_2059_ = lean_ctor_get(v_tail_2042_, 1);
lean_dec(v_unused_2059_);
v___x_2048_ = v_tail_2042_;
v_isShared_2049_ = v_isSharedCheck_2058_;
goto v_resetjp_2047_;
}
else
{
lean_inc(v_head_2046_);
lean_dec(v_tail_2042_);
v___x_2048_ = lean_box(0);
v_isShared_2049_ = v_isSharedCheck_2058_;
goto v_resetjp_2047_;
}
v_resetjp_2047_:
{
lean_object* v___x_2050_; lean_object* v___x_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2055_; 
v___x_2050_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_2044_);
v___x_2051_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_2045_);
v___x_2052_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_2046_);
v___x_2053_ = lean_alloc_ctor(5, 4, 0);
lean_ctor_set(v___x_2053_, 0, v___x_2050_);
lean_ctor_set(v___x_2053_, 1, v___x_2051_);
lean_ctor_set(v___x_2053_, 2, v___x_2052_);
lean_ctor_set(v___x_2053_, 3, v_pos_1408_);
if (v_isShared_2049_ == 0)
{
lean_ctor_set_tag(v___x_2048_, 0);
lean_ctor_set(v___x_2048_, 1, v_rest_1401_);
lean_ctor_set(v___x_2048_, 0, v___x_2053_);
v___x_2055_ = v___x_2048_;
goto v_reusejp_2054_;
}
else
{
lean_object* v_reuseFailAlloc_2057_; 
v_reuseFailAlloc_2057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2057_, 0, v___x_2053_);
lean_ctor_set(v_reuseFailAlloc_2057_, 1, v_rest_1401_);
v___x_2055_ = v_reuseFailAlloc_2057_;
goto v_reusejp_2054_;
}
v_reusejp_2054_:
{
lean_object* v___x_2056_; 
v___x_2056_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2056_, 0, v___x_2055_);
return v___x_2056_;
}
}
}
else
{
lean_dec_ref_known(v_tail_2042_, 2);
lean_dec_ref_known(v_tail_2041_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec_ref_known(v_tail_2041_, 2);
lean_dec(v_tail_2042_);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec(v_tail_2041_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_2060_; 
v_tail_2060_ = lean_ctor_get(v_tail_1411_, 1);
if (lean_obj_tag(v_tail_2060_) == 0)
{
lean_object* v_head_2061_; lean_object* v___x_2063_; uint8_t v_isShared_2064_; uint8_t v_isSharedCheck_2073_; 
lean_dec(v_l_1400_);
v_head_2061_ = lean_ctor_get(v_tail_1411_, 0);
v_isSharedCheck_2073_ = !lean_is_exclusive(v_tail_1411_);
if (v_isSharedCheck_2073_ == 0)
{
lean_object* v_unused_2074_; 
v_unused_2074_ = lean_ctor_get(v_tail_1411_, 1);
lean_dec(v_unused_2074_);
v___x_2063_ = v_tail_1411_;
v_isShared_2064_ = v_isSharedCheck_2073_;
goto v_resetjp_2062_;
}
else
{
lean_inc(v_head_2061_);
lean_dec(v_tail_1411_);
v___x_2063_ = lean_box(0);
v_isShared_2064_ = v_isSharedCheck_2073_;
goto v_resetjp_2062_;
}
v_resetjp_2062_:
{
lean_object* v___x_2065_; lean_object* v___x_2067_; 
v___x_2065_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_2061_);
if (v_isShared_2064_ == 0)
{
lean_ctor_set_tag(v___x_2063_, 4);
lean_ctor_set(v___x_2063_, 1, v_pos_1408_);
lean_ctor_set(v___x_2063_, 0, v___x_2065_);
v___x_2067_ = v___x_2063_;
goto v_reusejp_2066_;
}
else
{
lean_object* v_reuseFailAlloc_2072_; 
v_reuseFailAlloc_2072_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2072_, 0, v___x_2065_);
lean_ctor_set(v_reuseFailAlloc_2072_, 1, v_pos_1408_);
v___x_2067_ = v_reuseFailAlloc_2072_;
goto v_reusejp_2066_;
}
v_reusejp_2066_:
{
lean_object* v___x_2069_; 
if (v_isShared_1414_ == 0)
{
lean_ctor_set_tag(v___x_1413_, 0);
lean_ctor_set(v___x_1413_, 1, v_rest_1401_);
lean_ctor_set(v___x_1413_, 0, v___x_2067_);
v___x_2069_ = v___x_1413_;
goto v_reusejp_2068_;
}
else
{
lean_object* v_reuseFailAlloc_2071_; 
v_reuseFailAlloc_2071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2071_, 0, v___x_2067_);
lean_ctor_set(v_reuseFailAlloc_2071_, 1, v_rest_1401_);
v___x_2069_ = v_reuseFailAlloc_2071_;
goto v_reusejp_2068_;
}
v_reusejp_2068_:
{
lean_object* v___x_2070_; 
v___x_2070_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2070_, 0, v___x_2069_);
return v___x_2070_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_del_object(v___x_1413_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_2075_; 
v_tail_2075_ = lean_ctor_get(v_tail_1411_, 1);
lean_inc(v_tail_2075_);
if (lean_obj_tag(v_tail_2075_) == 1)
{
lean_object* v_tail_2076_; 
v_tail_2076_ = lean_ctor_get(v_tail_2075_, 1);
if (lean_obj_tag(v_tail_2076_) == 0)
{
lean_object* v_head_2077_; lean_object* v_head_2078_; lean_object* v___x_2080_; uint8_t v_isShared_2081_; uint8_t v_isSharedCheck_2089_; 
lean_dec(v_l_1400_);
v_head_2077_ = lean_ctor_get(v_tail_1411_, 0);
lean_inc(v_head_2077_);
lean_dec_ref_known(v_tail_1411_, 2);
v_head_2078_ = lean_ctor_get(v_tail_2075_, 0);
v_isSharedCheck_2089_ = !lean_is_exclusive(v_tail_2075_);
if (v_isSharedCheck_2089_ == 0)
{
lean_object* v_unused_2090_; 
v_unused_2090_ = lean_ctor_get(v_tail_2075_, 1);
lean_dec(v_unused_2090_);
v___x_2080_ = v_tail_2075_;
v_isShared_2081_ = v_isSharedCheck_2089_;
goto v_resetjp_2079_;
}
else
{
lean_inc(v_head_2078_);
lean_dec(v_tail_2075_);
v___x_2080_ = lean_box(0);
v_isShared_2081_ = v_isSharedCheck_2089_;
goto v_resetjp_2079_;
}
v_resetjp_2079_:
{
lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; lean_object* v___x_2086_; 
v___x_2082_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_2077_);
v___x_2083_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_2078_);
v___x_2084_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2084_, 0, v___x_2082_);
lean_ctor_set(v___x_2084_, 1, v___x_2083_);
lean_ctor_set(v___x_2084_, 2, v_pos_1408_);
if (v_isShared_2081_ == 0)
{
lean_ctor_set_tag(v___x_2080_, 0);
lean_ctor_set(v___x_2080_, 1, v_rest_1401_);
lean_ctor_set(v___x_2080_, 0, v___x_2084_);
v___x_2086_ = v___x_2080_;
goto v_reusejp_2085_;
}
else
{
lean_object* v_reuseFailAlloc_2088_; 
v_reuseFailAlloc_2088_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2088_, 0, v___x_2084_);
lean_ctor_set(v_reuseFailAlloc_2088_, 1, v_rest_1401_);
v___x_2086_ = v_reuseFailAlloc_2088_;
goto v_reusejp_2085_;
}
v_reusejp_2085_:
{
lean_object* v___x_2087_; 
v___x_2087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2087_, 0, v___x_2086_);
return v___x_2087_;
}
}
}
else
{
lean_dec_ref_known(v_tail_2075_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec(v_tail_2075_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_2091_; 
v_tail_2091_ = lean_ctor_get(v_tail_1411_, 1);
lean_inc(v_tail_2091_);
if (lean_obj_tag(v_tail_2091_) == 1)
{
lean_object* v_tail_2092_; 
v_tail_2092_ = lean_ctor_get(v_tail_2091_, 1);
if (lean_obj_tag(v_tail_2092_) == 0)
{
lean_object* v_head_2093_; lean_object* v_head_2094_; lean_object* v___x_2096_; uint8_t v_isShared_2097_; uint8_t v_isSharedCheck_2105_; 
lean_dec(v_l_1400_);
v_head_2093_ = lean_ctor_get(v_tail_1411_, 0);
lean_inc(v_head_2093_);
lean_dec_ref_known(v_tail_1411_, 2);
v_head_2094_ = lean_ctor_get(v_tail_2091_, 0);
v_isSharedCheck_2105_ = !lean_is_exclusive(v_tail_2091_);
if (v_isSharedCheck_2105_ == 0)
{
lean_object* v_unused_2106_; 
v_unused_2106_ = lean_ctor_get(v_tail_2091_, 1);
lean_dec(v_unused_2106_);
v___x_2096_ = v_tail_2091_;
v_isShared_2097_ = v_isSharedCheck_2105_;
goto v_resetjp_2095_;
}
else
{
lean_inc(v_head_2094_);
lean_dec(v_tail_2091_);
v___x_2096_ = lean_box(0);
v_isShared_2097_ = v_isSharedCheck_2105_;
goto v_resetjp_2095_;
}
v_resetjp_2095_:
{
lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2102_; 
v___x_2098_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_2093_);
v___x_2099_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_2094_);
v___x_2100_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v___x_2100_, 0, v___x_2098_);
lean_ctor_set(v___x_2100_, 1, v___x_2099_);
lean_ctor_set(v___x_2100_, 2, v_pos_1408_);
if (v_isShared_2097_ == 0)
{
lean_ctor_set_tag(v___x_2096_, 0);
lean_ctor_set(v___x_2096_, 1, v_rest_1401_);
lean_ctor_set(v___x_2096_, 0, v___x_2100_);
v___x_2102_ = v___x_2096_;
goto v_reusejp_2101_;
}
else
{
lean_object* v_reuseFailAlloc_2104_; 
v_reuseFailAlloc_2104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2104_, 0, v___x_2100_);
lean_ctor_set(v_reuseFailAlloc_2104_, 1, v_rest_1401_);
v___x_2102_ = v_reuseFailAlloc_2104_;
goto v_reusejp_2101_;
}
v_reusejp_2101_:
{
lean_object* v___x_2103_; 
v___x_2103_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2103_, 0, v___x_2102_);
return v___x_2103_;
}
}
}
else
{
lean_dec_ref_known(v_tail_2091_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec(v_tail_2091_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_2107_; 
v_tail_2107_ = lean_ctor_get(v_tail_1411_, 1);
lean_inc(v_tail_2107_);
if (lean_obj_tag(v_tail_2107_) == 1)
{
lean_object* v_tail_2108_; 
v_tail_2108_ = lean_ctor_get(v_tail_2107_, 1);
lean_inc(v_tail_2108_);
if (lean_obj_tag(v_tail_2108_) == 1)
{
lean_object* v_tail_2109_; 
v_tail_2109_ = lean_ctor_get(v_tail_2108_, 1);
if (lean_obj_tag(v_tail_2109_) == 0)
{
lean_object* v_head_2110_; lean_object* v_head_2111_; lean_object* v_head_2112_; lean_object* v___x_2114_; uint8_t v_isShared_2115_; uint8_t v_isSharedCheck_2125_; 
lean_dec(v_l_1400_);
v_head_2110_ = lean_ctor_get(v_tail_1411_, 0);
lean_inc(v_head_2110_);
lean_dec_ref_known(v_tail_1411_, 2);
v_head_2111_ = lean_ctor_get(v_tail_2107_, 0);
lean_inc(v_head_2111_);
lean_dec_ref_known(v_tail_2107_, 2);
v_head_2112_ = lean_ctor_get(v_tail_2108_, 0);
v_isSharedCheck_2125_ = !lean_is_exclusive(v_tail_2108_);
if (v_isSharedCheck_2125_ == 0)
{
lean_object* v_unused_2126_; 
v_unused_2126_ = lean_ctor_get(v_tail_2108_, 1);
lean_dec(v_unused_2126_);
v___x_2114_ = v_tail_2108_;
v_isShared_2115_ = v_isSharedCheck_2125_;
goto v_resetjp_2113_;
}
else
{
lean_inc(v_head_2112_);
lean_dec(v_tail_2108_);
v___x_2114_ = lean_box(0);
v_isShared_2115_ = v_isSharedCheck_2125_;
goto v_resetjp_2113_;
}
v_resetjp_2113_:
{
lean_object* v___x_2116_; lean_object* v___x_2117_; lean_object* v___x_2118_; uint8_t v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2122_; 
v___x_2116_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_2110_);
v___x_2117_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_2111_);
v___x_2118_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__32));
v___x_2119_ = lean_string_dec_eq(v_head_2112_, v___x_2118_);
lean_dec(v_head_2112_);
v___x_2120_ = lean_alloc_ctor(1, 3, 1);
lean_ctor_set(v___x_2120_, 0, v___x_2116_);
lean_ctor_set(v___x_2120_, 1, v___x_2117_);
lean_ctor_set(v___x_2120_, 2, v_pos_1408_);
lean_ctor_set_uint8(v___x_2120_, sizeof(void*)*3, v___x_2119_);
if (v_isShared_2115_ == 0)
{
lean_ctor_set_tag(v___x_2114_, 0);
lean_ctor_set(v___x_2114_, 1, v_rest_1401_);
lean_ctor_set(v___x_2114_, 0, v___x_2120_);
v___x_2122_ = v___x_2114_;
goto v_reusejp_2121_;
}
else
{
lean_object* v_reuseFailAlloc_2124_; 
v_reuseFailAlloc_2124_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2124_, 0, v___x_2120_);
lean_ctor_set(v_reuseFailAlloc_2124_, 1, v_rest_1401_);
v___x_2122_ = v_reuseFailAlloc_2124_;
goto v_reusejp_2121_;
}
v_reusejp_2121_:
{
lean_object* v___x_2123_; 
v___x_2123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2123_, 0, v___x_2122_);
return v___x_2123_;
}
}
}
else
{
lean_dec_ref_known(v_tail_2108_, 2);
lean_dec_ref_known(v_tail_2107_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_2108_);
lean_dec_ref_known(v_tail_2107_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec(v_tail_2107_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
else
{
lean_del_object(v___x_1413_);
lean_dec(v_head_1410_);
if (lean_obj_tag(v_tail_1411_) == 1)
{
lean_object* v_tail_2127_; 
v_tail_2127_ = lean_ctor_get(v_tail_1411_, 1);
lean_inc(v_tail_2127_);
if (lean_obj_tag(v_tail_2127_) == 1)
{
lean_object* v_tail_2128_; 
v_tail_2128_ = lean_ctor_get(v_tail_2127_, 1);
if (lean_obj_tag(v_tail_2128_) == 0)
{
lean_object* v_head_2129_; lean_object* v_head_2130_; lean_object* v___x_2132_; uint8_t v_isShared_2133_; uint8_t v_isSharedCheck_2141_; 
lean_dec(v_l_1400_);
v_head_2129_ = lean_ctor_get(v_tail_1411_, 0);
lean_inc(v_head_2129_);
lean_dec_ref_known(v_tail_1411_, 2);
v_head_2130_ = lean_ctor_get(v_tail_2127_, 0);
v_isSharedCheck_2141_ = !lean_is_exclusive(v_tail_2127_);
if (v_isSharedCheck_2141_ == 0)
{
lean_object* v_unused_2142_; 
v_unused_2142_ = lean_ctor_get(v_tail_2127_, 1);
lean_dec(v_unused_2142_);
v___x_2132_ = v_tail_2127_;
v_isShared_2133_ = v_isSharedCheck_2141_;
goto v_resetjp_2131_;
}
else
{
lean_inc(v_head_2130_);
lean_dec(v_tail_2127_);
v___x_2132_ = lean_box(0);
v_isShared_2133_ = v_isSharedCheck_2141_;
goto v_resetjp_2131_;
}
v_resetjp_2131_:
{
lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2138_; 
v___x_2134_ = lp_honk_x2dproof_Honk_Verify_parseSym(v_head_2129_);
v___x_2135_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_2130_);
v___x_2136_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2136_, 0, v___x_2134_);
lean_ctor_set(v___x_2136_, 1, v___x_2135_);
lean_ctor_set(v___x_2136_, 2, v_pos_1408_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set_tag(v___x_2132_, 0);
lean_ctor_set(v___x_2132_, 1, v_rest_1401_);
lean_ctor_set(v___x_2132_, 0, v___x_2136_);
v___x_2138_ = v___x_2132_;
goto v_reusejp_2137_;
}
else
{
lean_object* v_reuseFailAlloc_2140_; 
v_reuseFailAlloc_2140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2140_, 0, v___x_2136_);
lean_ctor_set(v_reuseFailAlloc_2140_, 1, v_rest_1401_);
v___x_2138_ = v_reuseFailAlloc_2140_;
goto v_reusejp_2137_;
}
v_reusejp_2137_:
{
lean_object* v___x_2139_; 
v___x_2139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2139_, 0, v___x_2138_);
return v___x_2139_;
}
}
}
else
{
lean_dec_ref_known(v_tail_2127_, 2);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_2127_);
lean_dec_ref_known(v_tail_1411_, 2);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
else
{
lean_dec(v_tail_1411_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
}
}
}
else
{
lean_dec(v___x_1409_);
lean_dec_ref(v_pos_1408_);
lean_dec(v_rest_1401_);
goto v___jp_1402_;
}
v___jp_1402_:
{
lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; 
v___x_1403_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEv___closed__0));
v___x_1404_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__1));
v___x_1405_ = l_String_intercalate(v___x_1404_, v_l_1400_);
v___x_1406_ = lean_string_append(v___x_1403_, v___x_1405_);
lean_dec_ref(v___x_1405_);
v___x_1407_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1407_, 0, v___x_1406_);
return v___x_1407_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseEvs(lean_object* v_ls_2145_, lean_object* v_acc_2146_){
_start:
{
if (lean_obj_tag(v_ls_2145_) == 0)
{
lean_object* v___x_2147_; 
lean_dec(v_acc_2146_);
v___x_2147_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEvs___closed__1));
return v___x_2147_;
}
else
{
lean_object* v_head_2148_; lean_object* v_tail_2149_; lean_object* v___x_2151_; uint8_t v_isShared_2152_; uint8_t v_isSharedCheck_2190_; 
v_head_2148_ = lean_ctor_get(v_ls_2145_, 0);
v_tail_2149_ = lean_ctor_get(v_ls_2145_, 1);
v_isSharedCheck_2190_ = !lean_is_exclusive(v_ls_2145_);
if (v_isSharedCheck_2190_ == 0)
{
v___x_2151_ = v_ls_2145_;
v_isShared_2152_ = v_isSharedCheck_2190_;
goto v_resetjp_2150_;
}
else
{
lean_inc(v_tail_2149_);
lean_inc(v_head_2148_);
lean_dec(v_ls_2145_);
v___x_2151_ = lean_box(0);
v_isShared_2152_ = v_isSharedCheck_2190_;
goto v_resetjp_2150_;
}
v_resetjp_2150_:
{
lean_object* v_l_2154_; 
if (lean_obj_tag(v_head_2148_) == 1)
{
lean_object* v_head_2171_; lean_object* v_tail_2172_; lean_object* v___x_2173_; uint8_t v___x_2174_; 
v_head_2171_ = lean_ctor_get(v_head_2148_, 0);
v_tail_2172_ = lean_ctor_get(v_head_2148_, 1);
v___x_2173_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__4));
v___x_2174_ = lean_string_dec_eq(v_head_2171_, v___x_2173_);
if (v___x_2174_ == 0)
{
lean_object* v___x_2175_; uint8_t v___x_2176_; 
v___x_2175_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseEvs___closed__2));
v___x_2176_ = lean_string_dec_eq(v_head_2171_, v___x_2175_);
if (v___x_2176_ == 0)
{
v_l_2154_ = v_head_2148_;
goto v___jp_2153_;
}
else
{
lean_dec_ref_known(v_head_2148_, 2);
lean_del_object(v___x_2151_);
v_ls_2145_ = v_tail_2149_;
goto _start;
}
}
else
{
lean_object* v___x_2179_; uint8_t v_isShared_2180_; uint8_t v_isSharedCheck_2187_; 
lean_inc(v_tail_2172_);
v_isSharedCheck_2187_ = !lean_is_exclusive(v_head_2148_);
if (v_isSharedCheck_2187_ == 0)
{
lean_object* v_unused_2188_; lean_object* v_unused_2189_; 
v_unused_2188_ = lean_ctor_get(v_head_2148_, 1);
lean_dec(v_unused_2188_);
v_unused_2189_ = lean_ctor_get(v_head_2148_, 0);
lean_dec(v_unused_2189_);
v___x_2179_ = v_head_2148_;
v_isShared_2180_ = v_isSharedCheck_2187_;
goto v_resetjp_2178_;
}
else
{
lean_dec(v_head_2148_);
v___x_2179_ = lean_box(0);
v_isShared_2180_ = v_isSharedCheck_2187_;
goto v_resetjp_2178_;
}
v_resetjp_2178_:
{
if (lean_obj_tag(v_tail_2172_) == 0)
{
lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; 
lean_del_object(v___x_2179_);
lean_del_object(v___x_2151_);
v___x_2181_ = l_List_reverse___redArg(v_acc_2146_);
v___x_2182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2182_, 0, v___x_2181_);
lean_ctor_set(v___x_2182_, 1, v_tail_2149_);
v___x_2183_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2183_, 0, v___x_2182_);
return v___x_2183_;
}
else
{
lean_object* v___x_2185_; 
if (v_isShared_2180_ == 0)
{
lean_ctor_set(v___x_2179_, 0, v___x_2173_);
v___x_2185_ = v___x_2179_;
goto v_reusejp_2184_;
}
else
{
lean_object* v_reuseFailAlloc_2186_; 
v_reuseFailAlloc_2186_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2186_, 0, v___x_2173_);
lean_ctor_set(v_reuseFailAlloc_2186_, 1, v_tail_2172_);
v___x_2185_ = v_reuseFailAlloc_2186_;
goto v_reusejp_2184_;
}
v_reusejp_2184_:
{
v_l_2154_ = v___x_2185_;
goto v___jp_2153_;
}
}
}
}
}
else
{
v_l_2154_ = v_head_2148_;
goto v___jp_2153_;
}
v___jp_2153_:
{
lean_object* v___x_2155_; 
v___x_2155_ = lp_honk_x2dproof_Honk_Verify_parseEv(v_l_2154_, v_tail_2149_);
if (lean_obj_tag(v___x_2155_) == 0)
{
lean_object* v_a_2156_; lean_object* v___x_2158_; uint8_t v_isShared_2159_; uint8_t v_isSharedCheck_2163_; 
lean_del_object(v___x_2151_);
lean_dec(v_acc_2146_);
v_a_2156_ = lean_ctor_get(v___x_2155_, 0);
v_isSharedCheck_2163_ = !lean_is_exclusive(v___x_2155_);
if (v_isSharedCheck_2163_ == 0)
{
v___x_2158_ = v___x_2155_;
v_isShared_2159_ = v_isSharedCheck_2163_;
goto v_resetjp_2157_;
}
else
{
lean_inc(v_a_2156_);
lean_dec(v___x_2155_);
v___x_2158_ = lean_box(0);
v_isShared_2159_ = v_isSharedCheck_2163_;
goto v_resetjp_2157_;
}
v_resetjp_2157_:
{
lean_object* v___x_2161_; 
if (v_isShared_2159_ == 0)
{
v___x_2161_ = v___x_2158_;
goto v_reusejp_2160_;
}
else
{
lean_object* v_reuseFailAlloc_2162_; 
v_reuseFailAlloc_2162_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2162_, 0, v_a_2156_);
v___x_2161_ = v_reuseFailAlloc_2162_;
goto v_reusejp_2160_;
}
v_reusejp_2160_:
{
return v___x_2161_;
}
}
}
else
{
lean_object* v_a_2164_; lean_object* v_fst_2165_; lean_object* v_snd_2166_; lean_object* v___x_2168_; 
v_a_2164_ = lean_ctor_get(v___x_2155_, 0);
lean_inc(v_a_2164_);
lean_dec_ref_known(v___x_2155_, 1);
v_fst_2165_ = lean_ctor_get(v_a_2164_, 0);
lean_inc(v_fst_2165_);
v_snd_2166_ = lean_ctor_get(v_a_2164_, 1);
lean_inc(v_snd_2166_);
lean_dec(v_a_2164_);
if (v_isShared_2152_ == 0)
{
lean_ctor_set(v___x_2151_, 1, v_acc_2146_);
lean_ctor_set(v___x_2151_, 0, v_fst_2165_);
v___x_2168_ = v___x_2151_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2170_; 
v_reuseFailAlloc_2170_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2170_, 0, v_fst_2165_);
lean_ctor_set(v_reuseFailAlloc_2170_, 1, v_acc_2146_);
v___x_2168_ = v_reuseFailAlloc_2170_;
goto v_reusejp_2167_;
}
v_reusejp_2167_:
{
v_ls_2145_ = v_snd_2166_;
v_acc_2146_ = v___x_2168_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseBlock(lean_object* v_ls_2191_){
_start:
{
lean_object* v_l_2193_; 
if (lean_obj_tag(v_ls_2191_) == 0)
{
lean_object* v___x_2199_; 
v___x_2199_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseBlock___closed__2));
return v___x_2199_;
}
else
{
lean_object* v_head_2200_; 
v_head_2200_ = lean_ctor_get(v_ls_2191_, 0);
lean_inc(v_head_2200_);
if (lean_obj_tag(v_head_2200_) == 1)
{
lean_object* v_tail_2201_; lean_object* v_head_2202_; lean_object* v_tail_2203_; lean_object* v___x_2204_; uint8_t v___x_2205_; 
v_tail_2201_ = lean_ctor_get(v_ls_2191_, 1);
lean_inc(v_tail_2201_);
lean_dec_ref_known(v_ls_2191_, 2);
v_head_2202_ = lean_ctor_get(v_head_2200_, 0);
v_tail_2203_ = lean_ctor_get(v_head_2200_, 1);
v___x_2204_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps___closed__2));
v___x_2205_ = lean_string_dec_eq(v_head_2202_, v___x_2204_);
if (v___x_2205_ == 0)
{
lean_dec(v_tail_2201_);
v_l_2193_ = v_head_2200_;
goto v___jp_2192_;
}
else
{
lean_object* v___x_2207_; uint8_t v_isShared_2208_; uint8_t v_isSharedCheck_2214_; 
lean_inc(v_tail_2203_);
v_isSharedCheck_2214_ = !lean_is_exclusive(v_head_2200_);
if (v_isSharedCheck_2214_ == 0)
{
lean_object* v_unused_2215_; lean_object* v_unused_2216_; 
v_unused_2215_ = lean_ctor_get(v_head_2200_, 1);
lean_dec(v_unused_2215_);
v_unused_2216_ = lean_ctor_get(v_head_2200_, 0);
lean_dec(v_unused_2216_);
v___x_2207_ = v_head_2200_;
v_isShared_2208_ = v_isSharedCheck_2214_;
goto v_resetjp_2206_;
}
else
{
lean_dec(v_head_2200_);
v___x_2207_ = lean_box(0);
v_isShared_2208_ = v_isSharedCheck_2214_;
goto v_resetjp_2206_;
}
v_resetjp_2206_:
{
if (lean_obj_tag(v_tail_2203_) == 0)
{
lean_object* v___x_2209_; lean_object* v___x_2210_; 
lean_del_object(v___x_2207_);
v___x_2209_ = lean_box(0);
v___x_2210_ = lp_honk_x2dproof_Honk_Verify_parseEvs(v_tail_2201_, v___x_2209_);
return v___x_2210_;
}
else
{
lean_object* v___x_2212_; 
lean_dec(v_tail_2201_);
if (v_isShared_2208_ == 0)
{
lean_ctor_set(v___x_2207_, 0, v___x_2204_);
v___x_2212_ = v___x_2207_;
goto v_reusejp_2211_;
}
else
{
lean_object* v_reuseFailAlloc_2213_; 
v_reuseFailAlloc_2213_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2213_, 0, v___x_2204_);
lean_ctor_set(v_reuseFailAlloc_2213_, 1, v_tail_2203_);
v___x_2212_ = v_reuseFailAlloc_2213_;
goto v_reusejp_2211_;
}
v_reusejp_2211_:
{
v_l_2193_ = v___x_2212_;
goto v___jp_2192_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_ls_2191_, 2);
v_l_2193_ = v_head_2200_;
goto v___jp_2192_;
}
}
v___jp_2192_:
{
lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; lean_object* v___x_2197_; lean_object* v___x_2198_; 
v___x_2194_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseBlock___closed__0));
v___x_2195_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__1));
v___x_2196_ = l_String_intercalate(v___x_2195_, v_l_2193_);
v___x_2197_ = lean_string_append(v___x_2194_, v___x_2196_);
lean_dec_ref(v___x_2196_);
v___x_2198_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2198_, 0, v___x_2197_);
return v___x_2198_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Honk_Verify_parseEv_spec__5___redArg(lean_object* v_range_2217_, lean_object* v_b_2218_, lean_object* v_i_2219_){
_start:
{
lean_object* v_stop_2220_; lean_object* v_step_2221_; uint8_t v___x_2222_; 
v_stop_2220_ = lean_ctor_get(v_range_2217_, 1);
v_step_2221_ = lean_ctor_get(v_range_2217_, 2);
v___x_2222_ = lean_nat_dec_lt(v_i_2219_, v_stop_2220_);
if (v___x_2222_ == 0)
{
lean_object* v___x_2223_; 
lean_dec(v_i_2219_);
v___x_2223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2223_, 0, v_b_2218_);
return v___x_2223_;
}
else
{
lean_object* v_fst_2224_; lean_object* v_snd_2225_; lean_object* v___x_2227_; uint8_t v_isShared_2228_; uint8_t v_isSharedCheck_2255_; 
v_fst_2224_ = lean_ctor_get(v_b_2218_, 0);
v_snd_2225_ = lean_ctor_get(v_b_2218_, 1);
v_isSharedCheck_2255_ = !lean_is_exclusive(v_b_2218_);
if (v_isSharedCheck_2255_ == 0)
{
v___x_2227_ = v_b_2218_;
v_isShared_2228_ = v_isSharedCheck_2255_;
goto v_resetjp_2226_;
}
else
{
lean_inc(v_snd_2225_);
lean_inc(v_fst_2224_);
lean_dec(v_b_2218_);
v___x_2227_ = lean_box(0);
v_isShared_2228_ = v_isSharedCheck_2255_;
goto v_resetjp_2226_;
}
v_resetjp_2226_:
{
lean_object* v___x_2229_; 
v___x_2229_ = lp_honk_x2dproof_Honk_Verify_parseBlock(v_snd_2225_);
if (lean_obj_tag(v___x_2229_) == 0)
{
lean_object* v_a_2230_; lean_object* v___x_2232_; uint8_t v_isShared_2233_; uint8_t v_isSharedCheck_2237_; 
lean_del_object(v___x_2227_);
lean_dec(v_fst_2224_);
lean_dec(v_i_2219_);
v_a_2230_ = lean_ctor_get(v___x_2229_, 0);
v_isSharedCheck_2237_ = !lean_is_exclusive(v___x_2229_);
if (v_isSharedCheck_2237_ == 0)
{
v___x_2232_ = v___x_2229_;
v_isShared_2233_ = v_isSharedCheck_2237_;
goto v_resetjp_2231_;
}
else
{
lean_inc(v_a_2230_);
lean_dec(v___x_2229_);
v___x_2232_ = lean_box(0);
v_isShared_2233_ = v_isSharedCheck_2237_;
goto v_resetjp_2231_;
}
v_resetjp_2231_:
{
lean_object* v___x_2235_; 
if (v_isShared_2233_ == 0)
{
v___x_2235_ = v___x_2232_;
goto v_reusejp_2234_;
}
else
{
lean_object* v_reuseFailAlloc_2236_; 
v_reuseFailAlloc_2236_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2236_, 0, v_a_2230_);
v___x_2235_ = v_reuseFailAlloc_2236_;
goto v_reusejp_2234_;
}
v_reusejp_2234_:
{
return v___x_2235_;
}
}
}
else
{
lean_object* v_a_2238_; lean_object* v_fst_2239_; lean_object* v_snd_2240_; lean_object* v___x_2242_; uint8_t v_isShared_2243_; uint8_t v_isSharedCheck_2254_; 
v_a_2238_ = lean_ctor_get(v___x_2229_, 0);
lean_inc(v_a_2238_);
lean_dec_ref_known(v___x_2229_, 1);
v_fst_2239_ = lean_ctor_get(v_a_2238_, 0);
v_snd_2240_ = lean_ctor_get(v_a_2238_, 1);
v_isSharedCheck_2254_ = !lean_is_exclusive(v_a_2238_);
if (v_isSharedCheck_2254_ == 0)
{
v___x_2242_ = v_a_2238_;
v_isShared_2243_ = v_isSharedCheck_2254_;
goto v_resetjp_2241_;
}
else
{
lean_inc(v_snd_2240_);
lean_inc(v_fst_2239_);
lean_dec(v_a_2238_);
v___x_2242_ = lean_box(0);
v_isShared_2243_ = v_isSharedCheck_2254_;
goto v_resetjp_2241_;
}
v_resetjp_2241_:
{
lean_object* v_arms_2244_; lean_object* v___x_2246_; 
v_arms_2244_ = lean_box(0);
if (v_isShared_2228_ == 0)
{
lean_ctor_set_tag(v___x_2227_, 1);
lean_ctor_set(v___x_2227_, 1, v_arms_2244_);
lean_ctor_set(v___x_2227_, 0, v_fst_2239_);
v___x_2246_ = v___x_2227_;
goto v_reusejp_2245_;
}
else
{
lean_object* v_reuseFailAlloc_2253_; 
v_reuseFailAlloc_2253_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2253_, 0, v_fst_2239_);
lean_ctor_set(v_reuseFailAlloc_2253_, 1, v_arms_2244_);
v___x_2246_ = v_reuseFailAlloc_2253_;
goto v_reusejp_2245_;
}
v_reusejp_2245_:
{
lean_object* v___x_2247_; lean_object* v___x_2249_; 
v___x_2247_ = l_List_appendTR___redArg(v_fst_2224_, v___x_2246_);
if (v_isShared_2243_ == 0)
{
lean_ctor_set(v___x_2242_, 0, v___x_2247_);
v___x_2249_ = v___x_2242_;
goto v_reusejp_2248_;
}
else
{
lean_object* v_reuseFailAlloc_2252_; 
v_reuseFailAlloc_2252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2252_, 0, v___x_2247_);
lean_ctor_set(v_reuseFailAlloc_2252_, 1, v_snd_2240_);
v___x_2249_ = v_reuseFailAlloc_2252_;
goto v_reusejp_2248_;
}
v_reusejp_2248_:
{
lean_object* v___x_2250_; 
v___x_2250_ = lean_nat_add(v_i_2219_, v_step_2221_);
lean_dec(v_i_2219_);
v_b_2218_ = v___x_2249_;
v_i_2219_ = v___x_2250_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Honk_Verify_parseEv_spec__5___redArg___boxed(lean_object* v_range_2256_, lean_object* v_b_2257_, lean_object* v_i_2258_){
_start:
{
lean_object* v_res_2259_; 
v_res_2259_ = lp_honk_x2dproof___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Honk_Verify_parseEv_spec__5___redArg(v_range_2256_, v_b_2257_, v_i_2258_);
lean_dec_ref(v_range_2256_);
return v_res_2259_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Honk_Verify_parseEv_spec__5(lean_object* v_range_2260_, lean_object* v_b_2261_, lean_object* v_i_2262_, lean_object* v_hs_2263_, lean_object* v_hl_2264_){
_start:
{
lean_object* v___x_2265_; 
v___x_2265_ = lp_honk_x2dproof___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Honk_Verify_parseEv_spec__5___redArg(v_range_2260_, v_b_2261_, v_i_2262_);
return v___x_2265_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Honk_Verify_parseEv_spec__5___boxed(lean_object* v_range_2266_, lean_object* v_b_2267_, lean_object* v_i_2268_, lean_object* v_hs_2269_, lean_object* v_hl_2270_){
_start:
{
lean_object* v_res_2271_; 
v_res_2271_ = lp_honk_x2dproof___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Honk_Verify_parseEv_spec__5(v_range_2266_, v_b_2267_, v_i_2268_, v_hs_2269_, v_hl_2270_);
lean_dec_ref(v_range_2266_);
return v_res_2271_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseSrcIdx(lean_object* v_t_2272_){
_start:
{
lean_object* v___x_2276_; lean_object* v___x_2277_; lean_object* v___x_2278_; lean_object* v___x_2279_; 
v___x_2276_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseSrc___closed__1));
v___x_2277_ = lean_unsigned_to_nat(0u);
v___x_2278_ = lean_box(0);
v___x_2279_ = l_String_splitOnAux(v_t_2272_, v___x_2276_, v___x_2277_, v___x_2277_, v___x_2277_, v___x_2278_);
if (lean_obj_tag(v___x_2279_) == 1)
{
lean_object* v_tail_2280_; 
v_tail_2280_ = lean_ctor_get(v___x_2279_, 1);
lean_inc(v_tail_2280_);
if (lean_obj_tag(v_tail_2280_) == 1)
{
lean_object* v_tail_2281_; 
v_tail_2281_ = lean_ctor_get(v_tail_2280_, 1);
if (lean_obj_tag(v_tail_2281_) == 0)
{
lean_object* v_head_2282_; lean_object* v_head_2283_; lean_object* v___x_2285_; uint8_t v_isShared_2286_; uint8_t v_isSharedCheck_2291_; 
lean_dec_ref(v_t_2272_);
v_head_2282_ = lean_ctor_get(v___x_2279_, 0);
lean_inc(v_head_2282_);
lean_dec_ref_known(v___x_2279_, 2);
v_head_2283_ = lean_ctor_get(v_tail_2280_, 0);
v_isSharedCheck_2291_ = !lean_is_exclusive(v_tail_2280_);
if (v_isSharedCheck_2291_ == 0)
{
lean_object* v_unused_2292_; 
v_unused_2292_ = lean_ctor_get(v_tail_2280_, 1);
lean_dec(v_unused_2292_);
v___x_2285_ = v_tail_2280_;
v_isShared_2286_ = v_isSharedCheck_2291_;
goto v_resetjp_2284_;
}
else
{
lean_inc(v_head_2283_);
lean_dec(v_tail_2280_);
v___x_2285_ = lean_box(0);
v_isShared_2286_ = v_isSharedCheck_2291_;
goto v_resetjp_2284_;
}
v_resetjp_2284_:
{
lean_object* v___x_2287_; lean_object* v___x_2289_; 
v___x_2287_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_2283_);
if (v_isShared_2286_ == 0)
{
lean_ctor_set_tag(v___x_2285_, 0);
lean_ctor_set(v___x_2285_, 1, v___x_2287_);
lean_ctor_set(v___x_2285_, 0, v_head_2282_);
v___x_2289_ = v___x_2285_;
goto v_reusejp_2288_;
}
else
{
lean_object* v_reuseFailAlloc_2290_; 
v_reuseFailAlloc_2290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2290_, 0, v_head_2282_);
lean_ctor_set(v_reuseFailAlloc_2290_, 1, v___x_2287_);
v___x_2289_ = v_reuseFailAlloc_2290_;
goto v_reusejp_2288_;
}
v_reusejp_2288_:
{
return v___x_2289_;
}
}
}
else
{
lean_dec_ref_known(v_tail_2280_, 2);
lean_dec_ref_known(v___x_2279_, 2);
goto v___jp_2273_;
}
}
else
{
lean_dec_ref_known(v___x_2279_, 2);
lean_dec(v_tail_2280_);
goto v___jp_2273_;
}
}
else
{
lean_dec(v___x_2279_);
goto v___jp_2273_;
}
v___jp_2273_:
{
lean_object* v___x_2274_; lean_object* v___x_2275_; 
v___x_2274_ = lean_box(0);
v___x_2275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2275_, 0, v_t_2272_);
lean_ctor_set(v___x_2275_, 1, v___x_2274_);
return v___x_2275_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseFns_body(lean_object* v_ls_2297_, lean_object* v_acc_2298_){
_start:
{
if (lean_obj_tag(v_ls_2297_) == 0)
{
lean_object* v___x_2299_; 
lean_dec(v_acc_2298_);
v___x_2299_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseFns_body___closed__1));
return v___x_2299_;
}
else
{
lean_object* v_head_2300_; lean_object* v_tail_2301_; lean_object* v___x_2303_; uint8_t v_isShared_2304_; uint8_t v_isSharedCheck_2339_; 
v_head_2300_ = lean_ctor_get(v_ls_2297_, 0);
v_tail_2301_ = lean_ctor_get(v_ls_2297_, 1);
v_isSharedCheck_2339_ = !lean_is_exclusive(v_ls_2297_);
if (v_isSharedCheck_2339_ == 0)
{
v___x_2303_ = v_ls_2297_;
v_isShared_2304_ = v_isSharedCheck_2339_;
goto v_resetjp_2302_;
}
else
{
lean_inc(v_tail_2301_);
lean_inc(v_head_2300_);
lean_dec(v_ls_2297_);
v___x_2303_ = lean_box(0);
v_isShared_2304_ = v_isSharedCheck_2339_;
goto v_resetjp_2302_;
}
v_resetjp_2302_:
{
lean_object* v_l_2306_; 
if (lean_obj_tag(v_head_2300_) == 1)
{
lean_object* v_head_2323_; lean_object* v_tail_2324_; lean_object* v___x_2325_; uint8_t v___x_2326_; 
v_head_2323_ = lean_ctor_get(v_head_2300_, 0);
v_tail_2324_ = lean_ctor_get(v_head_2300_, 1);
v___x_2325_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseFns_body___closed__2));
v___x_2326_ = lean_string_dec_eq(v_head_2323_, v___x_2325_);
if (v___x_2326_ == 0)
{
v_l_2306_ = v_head_2300_;
goto v___jp_2305_;
}
else
{
lean_object* v___x_2328_; uint8_t v_isShared_2329_; uint8_t v_isSharedCheck_2336_; 
lean_inc(v_tail_2324_);
v_isSharedCheck_2336_ = !lean_is_exclusive(v_head_2300_);
if (v_isSharedCheck_2336_ == 0)
{
lean_object* v_unused_2337_; lean_object* v_unused_2338_; 
v_unused_2337_ = lean_ctor_get(v_head_2300_, 1);
lean_dec(v_unused_2337_);
v_unused_2338_ = lean_ctor_get(v_head_2300_, 0);
lean_dec(v_unused_2338_);
v___x_2328_ = v_head_2300_;
v_isShared_2329_ = v_isSharedCheck_2336_;
goto v_resetjp_2327_;
}
else
{
lean_dec(v_head_2300_);
v___x_2328_ = lean_box(0);
v_isShared_2329_ = v_isSharedCheck_2336_;
goto v_resetjp_2327_;
}
v_resetjp_2327_:
{
if (lean_obj_tag(v_tail_2324_) == 0)
{
lean_object* v___x_2330_; lean_object* v___x_2331_; lean_object* v___x_2332_; 
lean_del_object(v___x_2328_);
lean_del_object(v___x_2303_);
v___x_2330_ = l_List_reverse___redArg(v_acc_2298_);
v___x_2331_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2331_, 0, v___x_2330_);
lean_ctor_set(v___x_2331_, 1, v_tail_2301_);
v___x_2332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2332_, 0, v___x_2331_);
return v___x_2332_;
}
else
{
lean_object* v___x_2334_; 
if (v_isShared_2329_ == 0)
{
lean_ctor_set(v___x_2328_, 0, v___x_2325_);
v___x_2334_ = v___x_2328_;
goto v_reusejp_2333_;
}
else
{
lean_object* v_reuseFailAlloc_2335_; 
v_reuseFailAlloc_2335_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2335_, 0, v___x_2325_);
lean_ctor_set(v_reuseFailAlloc_2335_, 1, v_tail_2324_);
v___x_2334_ = v_reuseFailAlloc_2335_;
goto v_reusejp_2333_;
}
v_reusejp_2333_:
{
v_l_2306_ = v___x_2334_;
goto v___jp_2305_;
}
}
}
}
}
else
{
v_l_2306_ = v_head_2300_;
goto v___jp_2305_;
}
v___jp_2305_:
{
lean_object* v___x_2307_; 
v___x_2307_ = lp_honk_x2dproof_Honk_Verify_parseEv(v_l_2306_, v_tail_2301_);
if (lean_obj_tag(v___x_2307_) == 0)
{
lean_object* v_a_2308_; lean_object* v___x_2310_; uint8_t v_isShared_2311_; uint8_t v_isSharedCheck_2315_; 
lean_del_object(v___x_2303_);
lean_dec(v_acc_2298_);
v_a_2308_ = lean_ctor_get(v___x_2307_, 0);
v_isSharedCheck_2315_ = !lean_is_exclusive(v___x_2307_);
if (v_isSharedCheck_2315_ == 0)
{
v___x_2310_ = v___x_2307_;
v_isShared_2311_ = v_isSharedCheck_2315_;
goto v_resetjp_2309_;
}
else
{
lean_inc(v_a_2308_);
lean_dec(v___x_2307_);
v___x_2310_ = lean_box(0);
v_isShared_2311_ = v_isSharedCheck_2315_;
goto v_resetjp_2309_;
}
v_resetjp_2309_:
{
lean_object* v___x_2313_; 
if (v_isShared_2311_ == 0)
{
v___x_2313_ = v___x_2310_;
goto v_reusejp_2312_;
}
else
{
lean_object* v_reuseFailAlloc_2314_; 
v_reuseFailAlloc_2314_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2314_, 0, v_a_2308_);
v___x_2313_ = v_reuseFailAlloc_2314_;
goto v_reusejp_2312_;
}
v_reusejp_2312_:
{
return v___x_2313_;
}
}
}
else
{
lean_object* v_a_2316_; lean_object* v_fst_2317_; lean_object* v_snd_2318_; lean_object* v___x_2320_; 
v_a_2316_ = lean_ctor_get(v___x_2307_, 0);
lean_inc(v_a_2316_);
lean_dec_ref_known(v___x_2307_, 1);
v_fst_2317_ = lean_ctor_get(v_a_2316_, 0);
lean_inc(v_fst_2317_);
v_snd_2318_ = lean_ctor_get(v_a_2316_, 1);
lean_inc(v_snd_2318_);
lean_dec(v_a_2316_);
if (v_isShared_2304_ == 0)
{
lean_ctor_set(v___x_2303_, 1, v_acc_2298_);
lean_ctor_set(v___x_2303_, 0, v_fst_2317_);
v___x_2320_ = v___x_2303_;
goto v_reusejp_2319_;
}
else
{
lean_object* v_reuseFailAlloc_2322_; 
v_reuseFailAlloc_2322_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2322_, 0, v_fst_2317_);
lean_ctor_set(v_reuseFailAlloc_2322_, 1, v_acc_2298_);
v___x_2320_ = v_reuseFailAlloc_2322_;
goto v_reusejp_2319_;
}
v_reusejp_2319_:
{
v_ls_2297_ = v_snd_2318_;
v_acc_2298_ = v___x_2320_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_parseFns_spec__0(lean_object* v_x_2340_, lean_object* v_x_2341_){
_start:
{
if (lean_obj_tag(v_x_2340_) == 0)
{
if (lean_obj_tag(v_x_2341_) == 0)
{
uint8_t v___x_2342_; 
v___x_2342_ = 1;
return v___x_2342_;
}
else
{
uint8_t v___x_2343_; 
v___x_2343_ = 0;
return v___x_2343_;
}
}
else
{
if (lean_obj_tag(v_x_2341_) == 0)
{
uint8_t v___x_2344_; 
v___x_2344_ = 0;
return v___x_2344_;
}
else
{
lean_object* v_val_2345_; lean_object* v_val_2346_; uint8_t v___x_2347_; 
v_val_2345_ = lean_ctor_get(v_x_2340_, 0);
v_val_2346_ = lean_ctor_get(v_x_2341_, 0);
v___x_2347_ = lean_string_dec_eq(v_val_2345_, v_val_2346_);
return v___x_2347_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_parseFns_spec__0___boxed(lean_object* v_x_2348_, lean_object* v_x_2349_){
_start:
{
uint8_t v_res_2350_; lean_object* v_r_2351_; 
v_res_2350_ = lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_parseFns_spec__0(v_x_2348_, v_x_2349_);
lean_dec(v_x_2349_);
lean_dec(v_x_2348_);
v_r_2351_ = lean_box(v_res_2350_);
return v_r_2351_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__3(void){
_start:
{
lean_object* v___x_2355_; lean_object* v___x_2356_; 
v___x_2355_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__2));
v___x_2356_ = lean_string_utf8_byte_size(v___x_2355_);
return v___x_2356_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2(lean_object* v_a_2357_, lean_object* v_a_2358_){
_start:
{
if (lean_obj_tag(v_a_2357_) == 0)
{
lean_object* v___x_2359_; 
v___x_2359_ = l_List_reverse___redArg(v_a_2358_);
return v___x_2359_;
}
else
{
lean_object* v_head_2360_; lean_object* v_tail_2361_; lean_object* v___x_2363_; uint8_t v_isShared_2364_; uint8_t v_isSharedCheck_2390_; 
v_head_2360_ = lean_ctor_get(v_a_2357_, 0);
v_tail_2361_ = lean_ctor_get(v_a_2357_, 1);
v_isSharedCheck_2390_ = !lean_is_exclusive(v_a_2357_);
if (v_isSharedCheck_2390_ == 0)
{
v___x_2363_ = v_a_2357_;
v_isShared_2364_ = v_isSharedCheck_2390_;
goto v_resetjp_2362_;
}
else
{
lean_inc(v_tail_2361_);
lean_inc(v_head_2360_);
lean_dec(v_a_2357_);
v___x_2363_ = lean_box(0);
v_isShared_2364_ = v_isSharedCheck_2390_;
goto v_resetjp_2362_;
}
v_resetjp_2362_:
{
lean_object* v___x_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2371_; uint8_t v___y_2373_; lean_object* v___x_2381_; lean_object* v___x_2382_; lean_object* v___x_2383_; lean_object* v___x_2384_; lean_object* v___x_2385_; lean_object* v___x_2386_; uint8_t v___x_2387_; 
v___x_2365_ = lean_unsigned_to_nat(1u);
v___x_2366_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__0));
v___x_2367_ = l_List_getD___redArg(v_head_2360_, v___x_2365_, v___x_2366_);
v___x_2368_ = lp_honk_x2dproof_Honk_Verify_parseSym(v___x_2367_);
v___x_2369_ = lean_unsigned_to_nat(2u);
v___x_2370_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__1));
v___x_2371_ = l_List_getD___redArg(v_head_2360_, v___x_2369_, v___x_2370_);
v___x_2381_ = lean_unsigned_to_nat(3u);
v___x_2382_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parsePath___closed__0));
v___x_2383_ = l_List_getD___redArg(v_head_2360_, v___x_2381_, v___x_2382_);
lean_dec(v_head_2360_);
v___x_2384_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__2));
v___x_2385_ = lean_string_utf8_byte_size(v___x_2383_);
v___x_2386_ = lean_obj_once(&lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__3, &lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__3_once, _init_lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__3);
v___x_2387_ = lean_nat_dec_le(v___x_2386_, v___x_2385_);
if (v___x_2387_ == 0)
{
lean_dec(v___x_2383_);
v___y_2373_ = v___x_2387_;
goto v___jp_2372_;
}
else
{
lean_object* v___x_2388_; uint8_t v___x_2389_; 
v___x_2388_ = lean_unsigned_to_nat(0u);
v___x_2389_ = lean_string_memcmp(v___x_2383_, v___x_2384_, v___x_2388_, v___x_2388_, v___x_2386_);
lean_dec(v___x_2383_);
v___y_2373_ = v___x_2389_;
goto v___jp_2372_;
}
v___jp_2372_:
{
lean_object* v___x_2374_; lean_object* v___x_2375_; lean_object* v___x_2376_; lean_object* v___x_2378_; 
v___x_2374_ = lean_box(v___y_2373_);
v___x_2375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2375_, 0, v___x_2371_);
lean_ctor_set(v___x_2375_, 1, v___x_2374_);
v___x_2376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2376_, 0, v___x_2368_);
lean_ctor_set(v___x_2376_, 1, v___x_2375_);
if (v_isShared_2364_ == 0)
{
lean_ctor_set(v___x_2363_, 1, v_a_2358_);
lean_ctor_set(v___x_2363_, 0, v___x_2376_);
v___x_2378_ = v___x_2363_;
goto v_reusejp_2377_;
}
else
{
lean_object* v_reuseFailAlloc_2380_; 
v_reuseFailAlloc_2380_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2380_, 0, v___x_2376_);
lean_ctor_set(v_reuseFailAlloc_2380_, 1, v_a_2358_);
v___x_2378_ = v_reuseFailAlloc_2380_;
goto v_reusejp_2377_;
}
v_reusejp_2377_:
{
v_a_2357_ = v_tail_2361_;
v_a_2358_ = v___x_2378_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__5(lean_object* v_a_2391_, lean_object* v_a_2392_){
_start:
{
if (lean_obj_tag(v_a_2391_) == 0)
{
lean_object* v___x_2393_; 
v___x_2393_ = l_List_reverse___redArg(v_a_2392_);
return v___x_2393_;
}
else
{
lean_object* v_head_2394_; lean_object* v_tail_2395_; lean_object* v___x_2397_; uint8_t v_isShared_2398_; uint8_t v_isSharedCheck_2404_; 
v_head_2394_ = lean_ctor_get(v_a_2391_, 0);
v_tail_2395_ = lean_ctor_get(v_a_2391_, 1);
v_isSharedCheck_2404_ = !lean_is_exclusive(v_a_2391_);
if (v_isSharedCheck_2404_ == 0)
{
v___x_2397_ = v_a_2391_;
v_isShared_2398_ = v_isSharedCheck_2404_;
goto v_resetjp_2396_;
}
else
{
lean_inc(v_tail_2395_);
lean_inc(v_head_2394_);
lean_dec(v_a_2391_);
v___x_2397_ = lean_box(0);
v_isShared_2398_ = v_isSharedCheck_2404_;
goto v_resetjp_2396_;
}
v_resetjp_2396_:
{
lean_object* v___x_2399_; lean_object* v___x_2401_; 
v___x_2399_ = lp_honk_x2dproof_Honk_Verify_parseSrcIdx(v_head_2394_);
if (v_isShared_2398_ == 0)
{
lean_ctor_set(v___x_2397_, 1, v_a_2392_);
lean_ctor_set(v___x_2397_, 0, v___x_2399_);
v___x_2401_ = v___x_2397_;
goto v_reusejp_2400_;
}
else
{
lean_object* v_reuseFailAlloc_2403_; 
v_reuseFailAlloc_2403_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2403_, 0, v___x_2399_);
lean_ctor_set(v_reuseFailAlloc_2403_, 1, v_a_2392_);
v___x_2401_ = v_reuseFailAlloc_2403_;
goto v_reusejp_2400_;
}
v_reusejp_2400_:
{
v_a_2391_ = v_tail_2395_;
v_a_2392_ = v___x_2401_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseFns_spec__1(lean_object* v_l_2408_, lean_object* v_a_2409_, lean_object* v_a_2410_){
_start:
{
if (lean_obj_tag(v_a_2409_) == 0)
{
lean_dec_ref(v_a_2410_);
lean_inc(v_l_2408_);
return v_l_2408_;
}
else
{
lean_object* v_head_2411_; lean_object* v_tail_2412_; lean_object* v___x_2413_; lean_object* v___x_2414_; uint8_t v___x_2415_; 
v_head_2411_ = lean_ctor_get(v_a_2409_, 0);
lean_inc(v_head_2411_);
v_tail_2412_ = lean_ctor_get(v_a_2409_, 1);
lean_inc(v_tail_2412_);
lean_dec_ref_known(v_a_2409_, 2);
v___x_2413_ = l_List_head_x3f___redArg(v_head_2411_);
v___x_2414_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseFns_spec__1___closed__1));
v___x_2415_ = lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_parseFns_spec__0(v___x_2413_, v___x_2414_);
lean_dec(v___x_2413_);
if (v___x_2415_ == 0)
{
lean_object* v___x_2416_; 
lean_dec(v_tail_2412_);
lean_dec(v_head_2411_);
v___x_2416_ = lean_array_to_list(v_a_2410_);
return v___x_2416_;
}
else
{
lean_object* v___x_2417_; 
v___x_2417_ = lean_array_push(v_a_2410_, v_head_2411_);
v_a_2409_ = v_tail_2412_;
v_a_2410_ = v___x_2417_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseFns_spec__1___boxed(lean_object* v_l_2419_, lean_object* v_a_2420_, lean_object* v_a_2421_){
_start:
{
lean_object* v_res_2422_; 
v_res_2422_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseFns_spec__1(v_l_2419_, v_a_2420_, v_a_2421_);
lean_dec(v_l_2419_);
return v_res_2422_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__3(lean_object* v_a_2424_, lean_object* v_a_2425_){
_start:
{
if (lean_obj_tag(v_a_2424_) == 0)
{
lean_object* v___x_2426_; 
v___x_2426_ = lean_array_to_list(v_a_2425_);
return v___x_2426_;
}
else
{
lean_object* v_head_2427_; lean_object* v_tail_2428_; lean_object* v___x_2430_; uint8_t v_isShared_2431_; uint8_t v_isSharedCheck_2454_; 
v_head_2427_ = lean_ctor_get(v_a_2424_, 0);
v_tail_2428_ = lean_ctor_get(v_a_2424_, 1);
v_isSharedCheck_2454_ = !lean_is_exclusive(v_a_2424_);
if (v_isSharedCheck_2454_ == 0)
{
v___x_2430_ = v_a_2424_;
v_isShared_2431_ = v_isSharedCheck_2454_;
goto v_resetjp_2429_;
}
else
{
lean_inc(v_tail_2428_);
lean_inc(v_head_2427_);
lean_dec(v_a_2424_);
v___x_2430_ = lean_box(0);
v_isShared_2431_ = v_isSharedCheck_2454_;
goto v_resetjp_2429_;
}
v_resetjp_2429_:
{
lean_object* v___x_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; uint32_t v___x_2436_; uint8_t v___x_2437_; 
v___x_2432_ = lean_unsigned_to_nat(3u);
v___x_2433_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parsePath___closed__0));
v___x_2434_ = l_List_getD___redArg(v_head_2427_, v___x_2432_, v___x_2433_);
v___x_2435_ = lean_string_data(v___x_2434_);
v___x_2436_ = 105;
v___x_2437_ = l_List_elem___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__1(v___x_2436_, v___x_2435_);
lean_dec(v___x_2435_);
if (v___x_2437_ == 0)
{
lean_del_object(v___x_2430_);
lean_dec(v_head_2427_);
v_a_2424_ = v_tail_2428_;
goto _start;
}
else
{
lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; lean_object* v___x_2442_; lean_object* v_id_2443_; lean_object* v___x_2444_; lean_object* v___x_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; lean_object* v___x_2448_; lean_object* v___x_2450_; 
v___x_2439_ = lean_unsigned_to_nat(1u);
v___x_2440_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__0));
v___x_2441_ = l_List_getD___redArg(v_head_2427_, v___x_2439_, v___x_2440_);
v___x_2442_ = lp_honk_x2dproof_Honk_Verify_parseSym(v___x_2441_);
v_id_2443_ = lean_ctor_get(v___x_2442_, 0);
lean_inc(v_id_2443_);
lean_dec_ref(v___x_2442_);
v___x_2444_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__3___closed__0));
v___x_2445_ = lean_unsigned_to_nat(2u);
v___x_2446_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__1));
v___x_2447_ = l_List_getD___redArg(v_head_2427_, v___x_2445_, v___x_2446_);
lean_dec(v_head_2427_);
v___x_2448_ = lean_string_append(v___x_2444_, v___x_2447_);
lean_dec(v___x_2447_);
if (v_isShared_2431_ == 0)
{
lean_ctor_set_tag(v___x_2430_, 0);
lean_ctor_set(v___x_2430_, 1, v___x_2448_);
lean_ctor_set(v___x_2430_, 0, v_id_2443_);
v___x_2450_ = v___x_2430_;
goto v_reusejp_2449_;
}
else
{
lean_object* v_reuseFailAlloc_2453_; 
v_reuseFailAlloc_2453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2453_, 0, v_id_2443_);
lean_ctor_set(v_reuseFailAlloc_2453_, 1, v___x_2448_);
v___x_2450_ = v_reuseFailAlloc_2453_;
goto v_reusejp_2449_;
}
v_reusejp_2449_:
{
lean_object* v___x_2451_; 
v___x_2451_ = lean_array_push(v_a_2425_, v___x_2450_);
v_a_2424_ = v_tail_2428_;
v_a_2425_ = v___x_2451_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__4(lean_object* v_a_2456_, lean_object* v_a_2457_){
_start:
{
if (lean_obj_tag(v_a_2456_) == 0)
{
lean_object* v___x_2458_; 
v___x_2458_ = lean_array_to_list(v_a_2457_);
return v___x_2458_;
}
else
{
lean_object* v_head_2459_; lean_object* v_tail_2460_; lean_object* v___x_2462_; uint8_t v_isShared_2463_; uint8_t v_isSharedCheck_2484_; 
v_head_2459_ = lean_ctor_get(v_a_2456_, 0);
v_tail_2460_ = lean_ctor_get(v_a_2456_, 1);
v_isSharedCheck_2484_ = !lean_is_exclusive(v_a_2456_);
if (v_isSharedCheck_2484_ == 0)
{
v___x_2462_ = v_a_2456_;
v_isShared_2463_ = v_isSharedCheck_2484_;
goto v_resetjp_2461_;
}
else
{
lean_inc(v_tail_2460_);
lean_inc(v_head_2459_);
lean_dec(v_a_2456_);
v___x_2462_ = lean_box(0);
v_isShared_2463_ = v_isSharedCheck_2484_;
goto v_resetjp_2461_;
}
v_resetjp_2461_:
{
lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; uint8_t v___x_2468_; 
v___x_2464_ = lean_unsigned_to_nat(4u);
v___x_2465_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__0));
v___x_2466_ = l_List_getD___redArg(v_head_2459_, v___x_2464_, v___x_2465_);
v___x_2467_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__4___closed__0));
v___x_2468_ = lean_string_dec_eq(v___x_2466_, v___x_2467_);
lean_dec(v___x_2466_);
if (v___x_2468_ == 0)
{
lean_del_object(v___x_2462_);
lean_dec(v_head_2459_);
v_a_2456_ = v_tail_2460_;
goto _start;
}
else
{
lean_object* v___x_2470_; lean_object* v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; lean_object* v_id_2474_; lean_object* v___x_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; lean_object* v___x_2478_; lean_object* v___x_2480_; 
v___x_2470_ = lean_unsigned_to_nat(1u);
v___x_2471_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__0));
v___x_2472_ = l_List_getD___redArg(v_head_2459_, v___x_2470_, v___x_2471_);
v___x_2473_ = lp_honk_x2dproof_Honk_Verify_parseSym(v___x_2472_);
v_id_2474_ = lean_ctor_get(v___x_2473_, 0);
lean_inc(v_id_2474_);
lean_dec_ref(v___x_2473_);
v___x_2475_ = lean_unsigned_to_nat(5u);
v___x_2476_ = l_List_drop___redArg(v___x_2475_, v_head_2459_);
lean_dec(v_head_2459_);
v___x_2477_ = lean_box(0);
v___x_2478_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__6(v___x_2476_, v___x_2477_);
if (v_isShared_2463_ == 0)
{
lean_ctor_set_tag(v___x_2462_, 0);
lean_ctor_set(v___x_2462_, 1, v___x_2478_);
lean_ctor_set(v___x_2462_, 0, v_id_2474_);
v___x_2480_ = v___x_2462_;
goto v_reusejp_2479_;
}
else
{
lean_object* v_reuseFailAlloc_2483_; 
v_reuseFailAlloc_2483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2483_, 0, v_id_2474_);
lean_ctor_set(v_reuseFailAlloc_2483_, 1, v___x_2478_);
v___x_2480_ = v_reuseFailAlloc_2483_;
goto v_reusejp_2479_;
}
v_reusejp_2479_:
{
lean_object* v___x_2481_; 
v___x_2481_ = lean_array_push(v_a_2457_, v___x_2480_);
v_a_2456_ = v_tail_2460_;
v_a_2457_ = v___x_2481_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parseFns(lean_object* v_ls_2495_, lean_object* v_acc_2496_, lean_object* v_facts_2497_){
_start:
{
lean_object* v_l_2499_; 
if (lean_obj_tag(v_ls_2495_) == 0)
{
lean_object* v___x_2505_; lean_object* v___x_2506_; lean_object* v___x_2507_; 
v___x_2505_ = l_List_reverse___redArg(v_acc_2496_);
v___x_2506_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2506_, 0, v___x_2505_);
lean_ctor_set(v___x_2506_, 1, v_facts_2497_);
v___x_2507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2507_, 0, v___x_2506_);
return v___x_2507_;
}
else
{
lean_object* v_head_2508_; 
v_head_2508_ = lean_ctor_get(v_ls_2495_, 0);
lean_inc(v_head_2508_);
if (lean_obj_tag(v_head_2508_) == 0)
{
lean_object* v_tail_2509_; 
v_tail_2509_ = lean_ctor_get(v_ls_2495_, 1);
lean_inc(v_tail_2509_);
lean_dec_ref_known(v_ls_2495_, 2);
v_ls_2495_ = v_tail_2509_;
goto _start;
}
else
{
lean_object* v_tail_2511_; lean_object* v___x_2513_; uint8_t v_isShared_2514_; uint8_t v_isSharedCheck_2800_; 
v_tail_2511_ = lean_ctor_get(v_ls_2495_, 1);
v_isSharedCheck_2800_ = !lean_is_exclusive(v_ls_2495_);
if (v_isSharedCheck_2800_ == 0)
{
lean_object* v_unused_2801_; 
v_unused_2801_ = lean_ctor_get(v_ls_2495_, 0);
lean_dec(v_unused_2801_);
v___x_2513_ = v_ls_2495_;
v_isShared_2514_ = v_isSharedCheck_2800_;
goto v_resetjp_2512_;
}
else
{
lean_inc(v_tail_2511_);
lean_dec(v_ls_2495_);
v___x_2513_ = lean_box(0);
v_isShared_2514_ = v_isSharedCheck_2800_;
goto v_resetjp_2512_;
}
v_resetjp_2512_:
{
lean_object* v_head_2515_; lean_object* v_tail_2516_; lean_object* v___x_2517_; uint8_t v___x_2518_; 
v_head_2515_ = lean_ctor_get(v_head_2508_, 0);
v_tail_2516_ = lean_ctor_get(v_head_2508_, 1);
lean_inc(v_tail_2516_);
v___x_2517_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseFns___closed__1));
v___x_2518_ = lean_string_dec_eq(v_head_2515_, v___x_2517_);
if (v___x_2518_ == 0)
{
lean_object* v___x_2519_; uint8_t v___x_2520_; 
v___x_2519_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseFns___closed__2));
v___x_2520_ = lean_string_dec_eq(v_head_2515_, v___x_2519_);
if (v___x_2520_ == 0)
{
lean_object* v___x_2521_; uint8_t v___x_2522_; 
v___x_2521_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseFns___closed__3));
v___x_2522_ = lean_string_dec_eq(v_head_2515_, v___x_2521_);
if (v___x_2522_ == 0)
{
lean_object* v___x_2523_; uint8_t v___x_2524_; 
v___x_2523_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseFns___closed__4));
v___x_2524_ = lean_string_dec_eq(v_head_2515_, v___x_2523_);
if (v___x_2524_ == 0)
{
lean_object* v___x_2525_; uint8_t v___x_2526_; 
v___x_2525_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseFns___closed__5));
v___x_2526_ = lean_string_dec_eq(v_head_2515_, v___x_2525_);
if (v___x_2526_ == 0)
{
lean_object* v___x_2527_; uint8_t v___x_2528_; 
lean_del_object(v___x_2513_);
v___x_2527_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseFns___closed__6));
v___x_2528_ = lean_string_dec_eq(v_head_2515_, v___x_2527_);
if (v___x_2528_ == 0)
{
lean_object* v___x_2529_; uint8_t v___x_2530_; 
v___x_2529_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseFns___closed__7));
v___x_2530_ = lean_string_dec_eq(v_head_2515_, v___x_2529_);
if (v___x_2530_ == 0)
{
lean_dec(v_tail_2516_);
lean_dec(v_tail_2511_);
lean_dec_ref(v_facts_2497_);
lean_dec(v_acc_2496_);
v_l_2499_ = v_head_2508_;
goto v___jp_2498_;
}
else
{
lean_object* v___x_2532_; uint8_t v_isShared_2533_; uint8_t v_isSharedCheck_2570_; 
v_isSharedCheck_2570_ = !lean_is_exclusive(v_head_2508_);
if (v_isSharedCheck_2570_ == 0)
{
lean_object* v_unused_2571_; lean_object* v_unused_2572_; 
v_unused_2571_ = lean_ctor_get(v_head_2508_, 1);
lean_dec(v_unused_2571_);
v_unused_2572_ = lean_ctor_get(v_head_2508_, 0);
lean_dec(v_unused_2572_);
v___x_2532_ = v_head_2508_;
v_isShared_2533_ = v_isSharedCheck_2570_;
goto v_resetjp_2531_;
}
else
{
lean_dec(v_head_2508_);
v___x_2532_ = lean_box(0);
v_isShared_2533_ = v_isSharedCheck_2570_;
goto v_resetjp_2531_;
}
v_resetjp_2531_:
{
if (lean_obj_tag(v_tail_2516_) == 1)
{
lean_object* v_head_2534_; lean_object* v_tail_2535_; lean_object* v___x_2537_; uint8_t v_isShared_2538_; uint8_t v_isSharedCheck_2566_; 
lean_del_object(v___x_2532_);
v_head_2534_ = lean_ctor_get(v_tail_2516_, 0);
v_tail_2535_ = lean_ctor_get(v_tail_2516_, 1);
v_isSharedCheck_2566_ = !lean_is_exclusive(v_tail_2516_);
if (v_isSharedCheck_2566_ == 0)
{
v___x_2537_ = v_tail_2516_;
v_isShared_2538_ = v_isSharedCheck_2566_;
goto v_resetjp_2536_;
}
else
{
lean_inc(v_tail_2535_);
lean_inc(v_head_2534_);
lean_dec(v_tail_2516_);
v___x_2537_ = lean_box(0);
v_isShared_2538_ = v_isSharedCheck_2566_;
goto v_resetjp_2536_;
}
v_resetjp_2536_:
{
lean_object* v___x_2539_; lean_object* v_ps_2540_; lean_object* v___x_2541_; lean_object* v_rest1_2542_; lean_object* v___x_2543_; lean_object* v___x_2544_; 
v___x_2539_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseFns___closed__8));
lean_inc(v_tail_2511_);
v_ps_2540_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_parseFns_spec__1(v_tail_2511_, v_tail_2511_, v___x_2539_);
v___x_2541_ = l_List_lengthTR___redArg(v_ps_2540_);
v_rest1_2542_ = l_List_drop___redArg(v___x_2541_, v_tail_2511_);
lean_dec(v_tail_2511_);
v___x_2543_ = lean_box(0);
v___x_2544_ = lp_honk_x2dproof_Honk_Verify_parseFns_body(v_rest1_2542_, v___x_2543_);
if (lean_obj_tag(v___x_2544_) == 0)
{
lean_object* v_a_2545_; lean_object* v___x_2547_; uint8_t v_isShared_2548_; uint8_t v_isSharedCheck_2552_; 
lean_dec(v_ps_2540_);
lean_del_object(v___x_2537_);
lean_dec(v_tail_2535_);
lean_dec(v_head_2534_);
lean_dec_ref(v_facts_2497_);
lean_dec(v_acc_2496_);
v_a_2545_ = lean_ctor_get(v___x_2544_, 0);
v_isSharedCheck_2552_ = !lean_is_exclusive(v___x_2544_);
if (v_isSharedCheck_2552_ == 0)
{
v___x_2547_ = v___x_2544_;
v_isShared_2548_ = v_isSharedCheck_2552_;
goto v_resetjp_2546_;
}
else
{
lean_inc(v_a_2545_);
lean_dec(v___x_2544_);
v___x_2547_ = lean_box(0);
v_isShared_2548_ = v_isSharedCheck_2552_;
goto v_resetjp_2546_;
}
v_resetjp_2546_:
{
lean_object* v___x_2550_; 
if (v_isShared_2548_ == 0)
{
v___x_2550_ = v___x_2547_;
goto v_reusejp_2549_;
}
else
{
lean_object* v_reuseFailAlloc_2551_; 
v_reuseFailAlloc_2551_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2551_, 0, v_a_2545_);
v___x_2550_ = v_reuseFailAlloc_2551_;
goto v_reusejp_2549_;
}
v_reusejp_2549_:
{
return v___x_2550_;
}
}
}
else
{
lean_object* v_a_2553_; lean_object* v_fst_2554_; lean_object* v_snd_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; lean_object* v___x_2561_; lean_object* v___x_2563_; 
v_a_2553_ = lean_ctor_get(v___x_2544_, 0);
lean_inc(v_a_2553_);
lean_dec_ref_known(v___x_2544_, 1);
v_fst_2554_ = lean_ctor_get(v_a_2553_, 0);
lean_inc(v_fst_2554_);
v_snd_2555_ = lean_ctor_get(v_a_2553_, 1);
lean_inc(v_snd_2555_);
lean_dec(v_a_2553_);
lean_inc_n(v_ps_2540_, 2);
v___x_2556_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2(v_ps_2540_, v___x_2543_);
v___x_2557_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__3(v_ps_2540_, v___x_2539_);
v___x_2558_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__4(v_ps_2540_, v___x_2539_);
v___x_2559_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__1));
v___x_2560_ = l_String_intercalate(v___x_2559_, v_tail_2535_);
v___x_2561_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2561_, 0, v_head_2534_);
lean_ctor_set(v___x_2561_, 1, v___x_2560_);
lean_ctor_set(v___x_2561_, 2, v___x_2556_);
lean_ctor_set(v___x_2561_, 3, v_fst_2554_);
lean_ctor_set(v___x_2561_, 4, v___x_2558_);
lean_ctor_set(v___x_2561_, 5, v___x_2557_);
if (v_isShared_2538_ == 0)
{
lean_ctor_set(v___x_2537_, 1, v_acc_2496_);
lean_ctor_set(v___x_2537_, 0, v___x_2561_);
v___x_2563_ = v___x_2537_;
goto v_reusejp_2562_;
}
else
{
lean_object* v_reuseFailAlloc_2565_; 
v_reuseFailAlloc_2565_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2565_, 0, v___x_2561_);
lean_ctor_set(v_reuseFailAlloc_2565_, 1, v_acc_2496_);
v___x_2563_ = v_reuseFailAlloc_2565_;
goto v_reusejp_2562_;
}
v_reusejp_2562_:
{
v_ls_2495_ = v_snd_2555_;
v_acc_2496_ = v___x_2563_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_2568_; 
lean_dec(v_tail_2511_);
lean_dec_ref(v_facts_2497_);
lean_dec(v_acc_2496_);
if (v_isShared_2533_ == 0)
{
lean_ctor_set(v___x_2532_, 0, v___x_2529_);
v___x_2568_ = v___x_2532_;
goto v_reusejp_2567_;
}
else
{
lean_object* v_reuseFailAlloc_2569_; 
v_reuseFailAlloc_2569_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2569_, 0, v___x_2529_);
lean_ctor_set(v_reuseFailAlloc_2569_, 1, v_tail_2516_);
v___x_2568_ = v_reuseFailAlloc_2569_;
goto v_reusejp_2567_;
}
v_reusejp_2567_:
{
v_l_2499_ = v___x_2568_;
goto v___jp_2498_;
}
}
}
}
}
else
{
lean_object* v___x_2574_; uint8_t v_isShared_2575_; uint8_t v_isSharedCheck_2604_; 
v_isSharedCheck_2604_ = !lean_is_exclusive(v_head_2508_);
if (v_isSharedCheck_2604_ == 0)
{
lean_object* v_unused_2605_; lean_object* v_unused_2606_; 
v_unused_2605_ = lean_ctor_get(v_head_2508_, 1);
lean_dec(v_unused_2605_);
v_unused_2606_ = lean_ctor_get(v_head_2508_, 0);
lean_dec(v_unused_2606_);
v___x_2574_ = v_head_2508_;
v_isShared_2575_ = v_isSharedCheck_2604_;
goto v_resetjp_2573_;
}
else
{
lean_dec(v_head_2508_);
v___x_2574_ = lean_box(0);
v_isShared_2575_ = v_isSharedCheck_2604_;
goto v_resetjp_2573_;
}
v_resetjp_2573_:
{
if (lean_obj_tag(v_tail_2516_) == 1)
{
lean_object* v_tail_2576_; lean_object* v___x_2578_; uint8_t v_isShared_2579_; uint8_t v_isSharedCheck_2599_; 
lean_del_object(v___x_2574_);
v_tail_2576_ = lean_ctor_get(v_tail_2516_, 1);
v_isSharedCheck_2599_ = !lean_is_exclusive(v_tail_2516_);
if (v_isSharedCheck_2599_ == 0)
{
lean_object* v_unused_2600_; 
v_unused_2600_ = lean_ctor_get(v_tail_2516_, 0);
lean_dec(v_unused_2600_);
v___x_2578_ = v_tail_2516_;
v_isShared_2579_ = v_isSharedCheck_2599_;
goto v_resetjp_2577_;
}
else
{
lean_inc(v_tail_2576_);
lean_dec(v_tail_2516_);
v___x_2578_ = lean_box(0);
v_isShared_2579_ = v_isSharedCheck_2599_;
goto v_resetjp_2577_;
}
v_resetjp_2577_:
{
lean_object* v_natives_2580_; lean_object* v_impls_2581_; lean_object* v_values_2582_; lean_object* v_pending_2583_; lean_object* v_srcs_2584_; lean_object* v_externs_2585_; lean_object* v___x_2587_; uint8_t v_isShared_2588_; uint8_t v_isSharedCheck_2598_; 
v_natives_2580_ = lean_ctor_get(v_facts_2497_, 0);
v_impls_2581_ = lean_ctor_get(v_facts_2497_, 1);
v_values_2582_ = lean_ctor_get(v_facts_2497_, 2);
v_pending_2583_ = lean_ctor_get(v_facts_2497_, 3);
v_srcs_2584_ = lean_ctor_get(v_facts_2497_, 4);
v_externs_2585_ = lean_ctor_get(v_facts_2497_, 5);
v_isSharedCheck_2598_ = !lean_is_exclusive(v_facts_2497_);
if (v_isSharedCheck_2598_ == 0)
{
v___x_2587_ = v_facts_2497_;
v_isShared_2588_ = v_isSharedCheck_2598_;
goto v_resetjp_2586_;
}
else
{
lean_inc(v_externs_2585_);
lean_inc(v_srcs_2584_);
lean_inc(v_pending_2583_);
lean_inc(v_values_2582_);
lean_inc(v_impls_2581_);
lean_inc(v_natives_2580_);
lean_dec(v_facts_2497_);
v___x_2587_ = lean_box(0);
v_isShared_2588_ = v_isSharedCheck_2598_;
goto v_resetjp_2586_;
}
v_resetjp_2586_:
{
lean_object* v___x_2589_; lean_object* v___x_2590_; lean_object* v___x_2592_; 
v___x_2589_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__1));
v___x_2590_ = l_String_intercalate(v___x_2589_, v_tail_2576_);
if (v_isShared_2579_ == 0)
{
lean_ctor_set(v___x_2578_, 1, v_pending_2583_);
lean_ctor_set(v___x_2578_, 0, v___x_2590_);
v___x_2592_ = v___x_2578_;
goto v_reusejp_2591_;
}
else
{
lean_object* v_reuseFailAlloc_2597_; 
v_reuseFailAlloc_2597_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2597_, 0, v___x_2590_);
lean_ctor_set(v_reuseFailAlloc_2597_, 1, v_pending_2583_);
v___x_2592_ = v_reuseFailAlloc_2597_;
goto v_reusejp_2591_;
}
v_reusejp_2591_:
{
lean_object* v___x_2594_; 
if (v_isShared_2588_ == 0)
{
lean_ctor_set(v___x_2587_, 3, v___x_2592_);
v___x_2594_ = v___x_2587_;
goto v_reusejp_2593_;
}
else
{
lean_object* v_reuseFailAlloc_2596_; 
v_reuseFailAlloc_2596_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_2596_, 0, v_natives_2580_);
lean_ctor_set(v_reuseFailAlloc_2596_, 1, v_impls_2581_);
lean_ctor_set(v_reuseFailAlloc_2596_, 2, v_values_2582_);
lean_ctor_set(v_reuseFailAlloc_2596_, 3, v___x_2592_);
lean_ctor_set(v_reuseFailAlloc_2596_, 4, v_srcs_2584_);
lean_ctor_set(v_reuseFailAlloc_2596_, 5, v_externs_2585_);
v___x_2594_ = v_reuseFailAlloc_2596_;
goto v_reusejp_2593_;
}
v_reusejp_2593_:
{
v_ls_2495_ = v_tail_2511_;
v_facts_2497_ = v___x_2594_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_2602_; 
lean_dec(v_tail_2511_);
lean_dec_ref(v_facts_2497_);
lean_dec(v_acc_2496_);
if (v_isShared_2575_ == 0)
{
lean_ctor_set(v___x_2574_, 0, v___x_2527_);
v___x_2602_ = v___x_2574_;
goto v_reusejp_2601_;
}
else
{
lean_object* v_reuseFailAlloc_2603_; 
v_reuseFailAlloc_2603_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2603_, 0, v___x_2527_);
lean_ctor_set(v_reuseFailAlloc_2603_, 1, v_tail_2516_);
v___x_2602_ = v_reuseFailAlloc_2603_;
goto v_reusejp_2601_;
}
v_reusejp_2601_:
{
v_l_2499_ = v___x_2602_;
goto v___jp_2498_;
}
}
}
}
}
else
{
lean_object* v___x_2608_; uint8_t v_isShared_2609_; uint8_t v_isSharedCheck_2639_; 
v_isSharedCheck_2639_ = !lean_is_exclusive(v_head_2508_);
if (v_isSharedCheck_2639_ == 0)
{
lean_object* v_unused_2640_; lean_object* v_unused_2641_; 
v_unused_2640_ = lean_ctor_get(v_head_2508_, 1);
lean_dec(v_unused_2640_);
v_unused_2641_ = lean_ctor_get(v_head_2508_, 0);
lean_dec(v_unused_2641_);
v___x_2608_ = v_head_2508_;
v_isShared_2609_ = v_isSharedCheck_2639_;
goto v_resetjp_2607_;
}
else
{
lean_dec(v_head_2508_);
v___x_2608_ = lean_box(0);
v_isShared_2609_ = v_isSharedCheck_2639_;
goto v_resetjp_2607_;
}
v_resetjp_2607_:
{
if (lean_obj_tag(v_tail_2516_) == 1)
{
lean_object* v_head_2610_; lean_object* v_tail_2611_; lean_object* v___x_2613_; uint8_t v_isShared_2614_; uint8_t v_isSharedCheck_2635_; 
lean_del_object(v___x_2608_);
v_head_2610_ = lean_ctor_get(v_tail_2516_, 0);
v_tail_2611_ = lean_ctor_get(v_tail_2516_, 1);
v_isSharedCheck_2635_ = !lean_is_exclusive(v_tail_2516_);
if (v_isSharedCheck_2635_ == 0)
{
v___x_2613_ = v_tail_2516_;
v_isShared_2614_ = v_isSharedCheck_2635_;
goto v_resetjp_2612_;
}
else
{
lean_inc(v_tail_2611_);
lean_inc(v_head_2610_);
lean_dec(v_tail_2516_);
v___x_2613_ = lean_box(0);
v_isShared_2614_ = v_isSharedCheck_2635_;
goto v_resetjp_2612_;
}
v_resetjp_2612_:
{
lean_object* v_natives_2615_; lean_object* v_impls_2616_; lean_object* v_values_2617_; lean_object* v_pending_2618_; lean_object* v_srcs_2619_; lean_object* v_externs_2620_; lean_object* v___x_2622_; uint8_t v_isShared_2623_; uint8_t v_isSharedCheck_2634_; 
v_natives_2615_ = lean_ctor_get(v_facts_2497_, 0);
v_impls_2616_ = lean_ctor_get(v_facts_2497_, 1);
v_values_2617_ = lean_ctor_get(v_facts_2497_, 2);
v_pending_2618_ = lean_ctor_get(v_facts_2497_, 3);
v_srcs_2619_ = lean_ctor_get(v_facts_2497_, 4);
v_externs_2620_ = lean_ctor_get(v_facts_2497_, 5);
v_isSharedCheck_2634_ = !lean_is_exclusive(v_facts_2497_);
if (v_isSharedCheck_2634_ == 0)
{
v___x_2622_ = v_facts_2497_;
v_isShared_2623_ = v_isSharedCheck_2634_;
goto v_resetjp_2621_;
}
else
{
lean_inc(v_externs_2620_);
lean_inc(v_srcs_2619_);
lean_inc(v_pending_2618_);
lean_inc(v_values_2617_);
lean_inc(v_impls_2616_);
lean_inc(v_natives_2615_);
lean_dec(v_facts_2497_);
v___x_2622_ = lean_box(0);
v_isShared_2623_ = v_isSharedCheck_2634_;
goto v_resetjp_2621_;
}
v_resetjp_2621_:
{
lean_object* v___x_2625_; 
if (v_isShared_2514_ == 0)
{
lean_ctor_set_tag(v___x_2513_, 0);
lean_ctor_set(v___x_2513_, 1, v_tail_2611_);
lean_ctor_set(v___x_2513_, 0, v_head_2610_);
v___x_2625_ = v___x_2513_;
goto v_reusejp_2624_;
}
else
{
lean_object* v_reuseFailAlloc_2633_; 
v_reuseFailAlloc_2633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2633_, 0, v_head_2610_);
lean_ctor_set(v_reuseFailAlloc_2633_, 1, v_tail_2611_);
v___x_2625_ = v_reuseFailAlloc_2633_;
goto v_reusejp_2624_;
}
v_reusejp_2624_:
{
lean_object* v___x_2627_; 
if (v_isShared_2614_ == 0)
{
lean_ctor_set(v___x_2613_, 1, v_values_2617_);
lean_ctor_set(v___x_2613_, 0, v___x_2625_);
v___x_2627_ = v___x_2613_;
goto v_reusejp_2626_;
}
else
{
lean_object* v_reuseFailAlloc_2632_; 
v_reuseFailAlloc_2632_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2632_, 0, v___x_2625_);
lean_ctor_set(v_reuseFailAlloc_2632_, 1, v_values_2617_);
v___x_2627_ = v_reuseFailAlloc_2632_;
goto v_reusejp_2626_;
}
v_reusejp_2626_:
{
lean_object* v___x_2629_; 
if (v_isShared_2623_ == 0)
{
lean_ctor_set(v___x_2622_, 2, v___x_2627_);
v___x_2629_ = v___x_2622_;
goto v_reusejp_2628_;
}
else
{
lean_object* v_reuseFailAlloc_2631_; 
v_reuseFailAlloc_2631_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_2631_, 0, v_natives_2615_);
lean_ctor_set(v_reuseFailAlloc_2631_, 1, v_impls_2616_);
lean_ctor_set(v_reuseFailAlloc_2631_, 2, v___x_2627_);
lean_ctor_set(v_reuseFailAlloc_2631_, 3, v_pending_2618_);
lean_ctor_set(v_reuseFailAlloc_2631_, 4, v_srcs_2619_);
lean_ctor_set(v_reuseFailAlloc_2631_, 5, v_externs_2620_);
v___x_2629_ = v_reuseFailAlloc_2631_;
goto v_reusejp_2628_;
}
v_reusejp_2628_:
{
v_ls_2495_ = v_tail_2511_;
v_facts_2497_ = v___x_2629_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v___x_2637_; 
lean_del_object(v___x_2513_);
lean_dec(v_tail_2511_);
lean_dec_ref(v_facts_2497_);
lean_dec(v_acc_2496_);
if (v_isShared_2609_ == 0)
{
lean_ctor_set(v___x_2608_, 0, v___x_2525_);
v___x_2637_ = v___x_2608_;
goto v_reusejp_2636_;
}
else
{
lean_object* v_reuseFailAlloc_2638_; 
v_reuseFailAlloc_2638_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2638_, 0, v___x_2525_);
lean_ctor_set(v_reuseFailAlloc_2638_, 1, v_tail_2516_);
v___x_2637_ = v_reuseFailAlloc_2638_;
goto v_reusejp_2636_;
}
v_reusejp_2636_:
{
v_l_2499_ = v___x_2637_;
goto v___jp_2498_;
}
}
}
}
}
else
{
lean_object* v___x_2643_; uint8_t v_isShared_2644_; uint8_t v_isSharedCheck_2676_; 
v_isSharedCheck_2676_ = !lean_is_exclusive(v_head_2508_);
if (v_isSharedCheck_2676_ == 0)
{
lean_object* v_unused_2677_; lean_object* v_unused_2678_; 
v_unused_2677_ = lean_ctor_get(v_head_2508_, 1);
lean_dec(v_unused_2677_);
v_unused_2678_ = lean_ctor_get(v_head_2508_, 0);
lean_dec(v_unused_2678_);
v___x_2643_ = v_head_2508_;
v_isShared_2644_ = v_isSharedCheck_2676_;
goto v_resetjp_2642_;
}
else
{
lean_dec(v_head_2508_);
v___x_2643_ = lean_box(0);
v_isShared_2644_ = v_isSharedCheck_2676_;
goto v_resetjp_2642_;
}
v_resetjp_2642_:
{
if (lean_obj_tag(v_tail_2516_) == 1)
{
lean_object* v_head_2645_; lean_object* v_tail_2646_; lean_object* v___x_2648_; uint8_t v_isShared_2649_; uint8_t v_isSharedCheck_2672_; 
lean_del_object(v___x_2643_);
v_head_2645_ = lean_ctor_get(v_tail_2516_, 0);
v_tail_2646_ = lean_ctor_get(v_tail_2516_, 1);
v_isSharedCheck_2672_ = !lean_is_exclusive(v_tail_2516_);
if (v_isSharedCheck_2672_ == 0)
{
v___x_2648_ = v_tail_2516_;
v_isShared_2649_ = v_isSharedCheck_2672_;
goto v_resetjp_2647_;
}
else
{
lean_inc(v_tail_2646_);
lean_inc(v_head_2645_);
lean_dec(v_tail_2516_);
v___x_2648_ = lean_box(0);
v_isShared_2649_ = v_isSharedCheck_2672_;
goto v_resetjp_2647_;
}
v_resetjp_2647_:
{
lean_object* v_natives_2650_; lean_object* v_impls_2651_; lean_object* v_values_2652_; lean_object* v_pending_2653_; lean_object* v_srcs_2654_; lean_object* v_externs_2655_; lean_object* v___x_2657_; uint8_t v_isShared_2658_; uint8_t v_isSharedCheck_2671_; 
v_natives_2650_ = lean_ctor_get(v_facts_2497_, 0);
v_impls_2651_ = lean_ctor_get(v_facts_2497_, 1);
v_values_2652_ = lean_ctor_get(v_facts_2497_, 2);
v_pending_2653_ = lean_ctor_get(v_facts_2497_, 3);
v_srcs_2654_ = lean_ctor_get(v_facts_2497_, 4);
v_externs_2655_ = lean_ctor_get(v_facts_2497_, 5);
v_isSharedCheck_2671_ = !lean_is_exclusive(v_facts_2497_);
if (v_isSharedCheck_2671_ == 0)
{
v___x_2657_ = v_facts_2497_;
v_isShared_2658_ = v_isSharedCheck_2671_;
goto v_resetjp_2656_;
}
else
{
lean_inc(v_externs_2655_);
lean_inc(v_srcs_2654_);
lean_inc(v_pending_2653_);
lean_inc(v_values_2652_);
lean_inc(v_impls_2651_);
lean_inc(v_natives_2650_);
lean_dec(v_facts_2497_);
v___x_2657_ = lean_box(0);
v_isShared_2658_ = v_isSharedCheck_2671_;
goto v_resetjp_2656_;
}
v_resetjp_2656_:
{
lean_object* v___x_2659_; lean_object* v___x_2660_; lean_object* v___x_2662_; 
v___x_2659_ = lean_box(0);
v___x_2660_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__5(v_tail_2646_, v___x_2659_);
if (v_isShared_2514_ == 0)
{
lean_ctor_set_tag(v___x_2513_, 0);
lean_ctor_set(v___x_2513_, 1, v___x_2660_);
lean_ctor_set(v___x_2513_, 0, v_head_2645_);
v___x_2662_ = v___x_2513_;
goto v_reusejp_2661_;
}
else
{
lean_object* v_reuseFailAlloc_2670_; 
v_reuseFailAlloc_2670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2670_, 0, v_head_2645_);
lean_ctor_set(v_reuseFailAlloc_2670_, 1, v___x_2660_);
v___x_2662_ = v_reuseFailAlloc_2670_;
goto v_reusejp_2661_;
}
v_reusejp_2661_:
{
lean_object* v___x_2664_; 
if (v_isShared_2649_ == 0)
{
lean_ctor_set(v___x_2648_, 1, v_srcs_2654_);
lean_ctor_set(v___x_2648_, 0, v___x_2662_);
v___x_2664_ = v___x_2648_;
goto v_reusejp_2663_;
}
else
{
lean_object* v_reuseFailAlloc_2669_; 
v_reuseFailAlloc_2669_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2669_, 0, v___x_2662_);
lean_ctor_set(v_reuseFailAlloc_2669_, 1, v_srcs_2654_);
v___x_2664_ = v_reuseFailAlloc_2669_;
goto v_reusejp_2663_;
}
v_reusejp_2663_:
{
lean_object* v___x_2666_; 
if (v_isShared_2658_ == 0)
{
lean_ctor_set(v___x_2657_, 4, v___x_2664_);
v___x_2666_ = v___x_2657_;
goto v_reusejp_2665_;
}
else
{
lean_object* v_reuseFailAlloc_2668_; 
v_reuseFailAlloc_2668_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_2668_, 0, v_natives_2650_);
lean_ctor_set(v_reuseFailAlloc_2668_, 1, v_impls_2651_);
lean_ctor_set(v_reuseFailAlloc_2668_, 2, v_values_2652_);
lean_ctor_set(v_reuseFailAlloc_2668_, 3, v_pending_2653_);
lean_ctor_set(v_reuseFailAlloc_2668_, 4, v___x_2664_);
lean_ctor_set(v_reuseFailAlloc_2668_, 5, v_externs_2655_);
v___x_2666_ = v_reuseFailAlloc_2668_;
goto v_reusejp_2665_;
}
v_reusejp_2665_:
{
v_ls_2495_ = v_tail_2511_;
v_facts_2497_ = v___x_2666_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v___x_2674_; 
lean_del_object(v___x_2513_);
lean_dec(v_tail_2511_);
lean_dec_ref(v_facts_2497_);
lean_dec(v_acc_2496_);
if (v_isShared_2644_ == 0)
{
lean_ctor_set(v___x_2643_, 0, v___x_2523_);
v___x_2674_ = v___x_2643_;
goto v_reusejp_2673_;
}
else
{
lean_object* v_reuseFailAlloc_2675_; 
v_reuseFailAlloc_2675_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2675_, 0, v___x_2523_);
lean_ctor_set(v_reuseFailAlloc_2675_, 1, v_tail_2516_);
v___x_2674_ = v_reuseFailAlloc_2675_;
goto v_reusejp_2673_;
}
v_reusejp_2673_:
{
v_l_2499_ = v___x_2674_;
goto v___jp_2498_;
}
}
}
}
}
else
{
lean_object* v___x_2680_; uint8_t v_isShared_2681_; uint8_t v_isSharedCheck_2712_; 
lean_del_object(v___x_2513_);
v_isSharedCheck_2712_ = !lean_is_exclusive(v_head_2508_);
if (v_isSharedCheck_2712_ == 0)
{
lean_object* v_unused_2713_; lean_object* v_unused_2714_; 
v_unused_2713_ = lean_ctor_get(v_head_2508_, 1);
lean_dec(v_unused_2713_);
v_unused_2714_ = lean_ctor_get(v_head_2508_, 0);
lean_dec(v_unused_2714_);
v___x_2680_ = v_head_2508_;
v_isShared_2681_ = v_isSharedCheck_2712_;
goto v_resetjp_2679_;
}
else
{
lean_dec(v_head_2508_);
v___x_2680_ = lean_box(0);
v_isShared_2681_ = v_isSharedCheck_2712_;
goto v_resetjp_2679_;
}
v_resetjp_2679_:
{
if (lean_obj_tag(v_tail_2516_) == 1)
{
lean_object* v_tail_2682_; 
v_tail_2682_ = lean_ctor_get(v_tail_2516_, 1);
if (lean_obj_tag(v_tail_2682_) == 0)
{
lean_object* v_head_2683_; lean_object* v___x_2685_; uint8_t v_isShared_2686_; uint8_t v_isSharedCheck_2704_; 
lean_del_object(v___x_2680_);
v_head_2683_ = lean_ctor_get(v_tail_2516_, 0);
v_isSharedCheck_2704_ = !lean_is_exclusive(v_tail_2516_);
if (v_isSharedCheck_2704_ == 0)
{
lean_object* v_unused_2705_; 
v_unused_2705_ = lean_ctor_get(v_tail_2516_, 1);
lean_dec(v_unused_2705_);
v___x_2685_ = v_tail_2516_;
v_isShared_2686_ = v_isSharedCheck_2704_;
goto v_resetjp_2684_;
}
else
{
lean_inc(v_head_2683_);
lean_dec(v_tail_2516_);
v___x_2685_ = lean_box(0);
v_isShared_2686_ = v_isSharedCheck_2704_;
goto v_resetjp_2684_;
}
v_resetjp_2684_:
{
lean_object* v_natives_2687_; lean_object* v_impls_2688_; lean_object* v_values_2689_; lean_object* v_pending_2690_; lean_object* v_srcs_2691_; lean_object* v_externs_2692_; lean_object* v___x_2694_; uint8_t v_isShared_2695_; uint8_t v_isSharedCheck_2703_; 
v_natives_2687_ = lean_ctor_get(v_facts_2497_, 0);
v_impls_2688_ = lean_ctor_get(v_facts_2497_, 1);
v_values_2689_ = lean_ctor_get(v_facts_2497_, 2);
v_pending_2690_ = lean_ctor_get(v_facts_2497_, 3);
v_srcs_2691_ = lean_ctor_get(v_facts_2497_, 4);
v_externs_2692_ = lean_ctor_get(v_facts_2497_, 5);
v_isSharedCheck_2703_ = !lean_is_exclusive(v_facts_2497_);
if (v_isSharedCheck_2703_ == 0)
{
v___x_2694_ = v_facts_2497_;
v_isShared_2695_ = v_isSharedCheck_2703_;
goto v_resetjp_2693_;
}
else
{
lean_inc(v_externs_2692_);
lean_inc(v_srcs_2691_);
lean_inc(v_pending_2690_);
lean_inc(v_values_2689_);
lean_inc(v_impls_2688_);
lean_inc(v_natives_2687_);
lean_dec(v_facts_2497_);
v___x_2694_ = lean_box(0);
v_isShared_2695_ = v_isSharedCheck_2703_;
goto v_resetjp_2693_;
}
v_resetjp_2693_:
{
lean_object* v___x_2697_; 
if (v_isShared_2686_ == 0)
{
lean_ctor_set(v___x_2685_, 1, v_externs_2692_);
v___x_2697_ = v___x_2685_;
goto v_reusejp_2696_;
}
else
{
lean_object* v_reuseFailAlloc_2702_; 
v_reuseFailAlloc_2702_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2702_, 0, v_head_2683_);
lean_ctor_set(v_reuseFailAlloc_2702_, 1, v_externs_2692_);
v___x_2697_ = v_reuseFailAlloc_2702_;
goto v_reusejp_2696_;
}
v_reusejp_2696_:
{
lean_object* v___x_2699_; 
if (v_isShared_2695_ == 0)
{
lean_ctor_set(v___x_2694_, 5, v___x_2697_);
v___x_2699_ = v___x_2694_;
goto v_reusejp_2698_;
}
else
{
lean_object* v_reuseFailAlloc_2701_; 
v_reuseFailAlloc_2701_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_2701_, 0, v_natives_2687_);
lean_ctor_set(v_reuseFailAlloc_2701_, 1, v_impls_2688_);
lean_ctor_set(v_reuseFailAlloc_2701_, 2, v_values_2689_);
lean_ctor_set(v_reuseFailAlloc_2701_, 3, v_pending_2690_);
lean_ctor_set(v_reuseFailAlloc_2701_, 4, v_srcs_2691_);
lean_ctor_set(v_reuseFailAlloc_2701_, 5, v___x_2697_);
v___x_2699_ = v_reuseFailAlloc_2701_;
goto v_reusejp_2698_;
}
v_reusejp_2698_:
{
v_ls_2495_ = v_tail_2511_;
v_facts_2497_ = v___x_2699_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_2707_; 
lean_dec(v_tail_2511_);
lean_dec_ref(v_facts_2497_);
lean_dec(v_acc_2496_);
if (v_isShared_2681_ == 0)
{
lean_ctor_set(v___x_2680_, 0, v___x_2521_);
v___x_2707_ = v___x_2680_;
goto v_reusejp_2706_;
}
else
{
lean_object* v_reuseFailAlloc_2708_; 
v_reuseFailAlloc_2708_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2708_, 0, v___x_2521_);
lean_ctor_set(v_reuseFailAlloc_2708_, 1, v_tail_2516_);
v___x_2707_ = v_reuseFailAlloc_2708_;
goto v_reusejp_2706_;
}
v_reusejp_2706_:
{
v_l_2499_ = v___x_2707_;
goto v___jp_2498_;
}
}
}
else
{
lean_object* v___x_2710_; 
lean_dec(v_tail_2511_);
lean_dec_ref(v_facts_2497_);
lean_dec(v_acc_2496_);
if (v_isShared_2681_ == 0)
{
lean_ctor_set(v___x_2680_, 0, v___x_2521_);
v___x_2710_ = v___x_2680_;
goto v_reusejp_2709_;
}
else
{
lean_object* v_reuseFailAlloc_2711_; 
v_reuseFailAlloc_2711_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2711_, 0, v___x_2521_);
lean_ctor_set(v_reuseFailAlloc_2711_, 1, v_tail_2516_);
v___x_2710_ = v_reuseFailAlloc_2711_;
goto v_reusejp_2709_;
}
v_reusejp_2709_:
{
v_l_2499_ = v___x_2710_;
goto v___jp_2498_;
}
}
}
}
}
else
{
lean_object* v___x_2716_; uint8_t v_isShared_2717_; uint8_t v_isSharedCheck_2762_; 
v_isSharedCheck_2762_ = !lean_is_exclusive(v_head_2508_);
if (v_isSharedCheck_2762_ == 0)
{
lean_object* v_unused_2763_; lean_object* v_unused_2764_; 
v_unused_2763_ = lean_ctor_get(v_head_2508_, 1);
lean_dec(v_unused_2763_);
v_unused_2764_ = lean_ctor_get(v_head_2508_, 0);
lean_dec(v_unused_2764_);
v___x_2716_ = v_head_2508_;
v_isShared_2717_ = v_isSharedCheck_2762_;
goto v_resetjp_2715_;
}
else
{
lean_dec(v_head_2508_);
v___x_2716_ = lean_box(0);
v_isShared_2717_ = v_isSharedCheck_2762_;
goto v_resetjp_2715_;
}
v_resetjp_2715_:
{
if (lean_obj_tag(v_tail_2516_) == 1)
{
lean_object* v_tail_2718_; 
v_tail_2718_ = lean_ctor_get(v_tail_2516_, 1);
lean_inc(v_tail_2718_);
if (lean_obj_tag(v_tail_2718_) == 1)
{
lean_object* v_tail_2719_; 
lean_del_object(v___x_2716_);
v_tail_2719_ = lean_ctor_get(v_tail_2718_, 1);
if (lean_obj_tag(v_tail_2719_) == 0)
{
lean_object* v_head_2720_; lean_object* v_head_2721_; lean_object* v___x_2723_; uint8_t v_isShared_2724_; uint8_t v_isSharedCheck_2745_; 
v_head_2720_ = lean_ctor_get(v_tail_2516_, 0);
lean_inc(v_head_2720_);
lean_dec_ref_known(v_tail_2516_, 2);
v_head_2721_ = lean_ctor_get(v_tail_2718_, 0);
v_isSharedCheck_2745_ = !lean_is_exclusive(v_tail_2718_);
if (v_isSharedCheck_2745_ == 0)
{
lean_object* v_unused_2746_; 
v_unused_2746_ = lean_ctor_get(v_tail_2718_, 1);
lean_dec(v_unused_2746_);
v___x_2723_ = v_tail_2718_;
v_isShared_2724_ = v_isSharedCheck_2745_;
goto v_resetjp_2722_;
}
else
{
lean_inc(v_head_2721_);
lean_dec(v_tail_2718_);
v___x_2723_ = lean_box(0);
v_isShared_2724_ = v_isSharedCheck_2745_;
goto v_resetjp_2722_;
}
v_resetjp_2722_:
{
lean_object* v_natives_2725_; lean_object* v_impls_2726_; lean_object* v_values_2727_; lean_object* v_pending_2728_; lean_object* v_srcs_2729_; lean_object* v_externs_2730_; lean_object* v___x_2732_; uint8_t v_isShared_2733_; uint8_t v_isSharedCheck_2744_; 
v_natives_2725_ = lean_ctor_get(v_facts_2497_, 0);
v_impls_2726_ = lean_ctor_get(v_facts_2497_, 1);
v_values_2727_ = lean_ctor_get(v_facts_2497_, 2);
v_pending_2728_ = lean_ctor_get(v_facts_2497_, 3);
v_srcs_2729_ = lean_ctor_get(v_facts_2497_, 4);
v_externs_2730_ = lean_ctor_get(v_facts_2497_, 5);
v_isSharedCheck_2744_ = !lean_is_exclusive(v_facts_2497_);
if (v_isSharedCheck_2744_ == 0)
{
v___x_2732_ = v_facts_2497_;
v_isShared_2733_ = v_isSharedCheck_2744_;
goto v_resetjp_2731_;
}
else
{
lean_inc(v_externs_2730_);
lean_inc(v_srcs_2729_);
lean_inc(v_pending_2728_);
lean_inc(v_values_2727_);
lean_inc(v_impls_2726_);
lean_inc(v_natives_2725_);
lean_dec(v_facts_2497_);
v___x_2732_ = lean_box(0);
v_isShared_2733_ = v_isSharedCheck_2744_;
goto v_resetjp_2731_;
}
v_resetjp_2731_:
{
lean_object* v___x_2735_; 
if (v_isShared_2514_ == 0)
{
lean_ctor_set_tag(v___x_2513_, 0);
lean_ctor_set(v___x_2513_, 1, v_head_2721_);
lean_ctor_set(v___x_2513_, 0, v_head_2720_);
v___x_2735_ = v___x_2513_;
goto v_reusejp_2734_;
}
else
{
lean_object* v_reuseFailAlloc_2743_; 
v_reuseFailAlloc_2743_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2743_, 0, v_head_2720_);
lean_ctor_set(v_reuseFailAlloc_2743_, 1, v_head_2721_);
v___x_2735_ = v_reuseFailAlloc_2743_;
goto v_reusejp_2734_;
}
v_reusejp_2734_:
{
lean_object* v___x_2737_; 
if (v_isShared_2724_ == 0)
{
lean_ctor_set(v___x_2723_, 1, v_impls_2726_);
lean_ctor_set(v___x_2723_, 0, v___x_2735_);
v___x_2737_ = v___x_2723_;
goto v_reusejp_2736_;
}
else
{
lean_object* v_reuseFailAlloc_2742_; 
v_reuseFailAlloc_2742_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2742_, 0, v___x_2735_);
lean_ctor_set(v_reuseFailAlloc_2742_, 1, v_impls_2726_);
v___x_2737_ = v_reuseFailAlloc_2742_;
goto v_reusejp_2736_;
}
v_reusejp_2736_:
{
lean_object* v___x_2739_; 
if (v_isShared_2733_ == 0)
{
lean_ctor_set(v___x_2732_, 1, v___x_2737_);
v___x_2739_ = v___x_2732_;
goto v_reusejp_2738_;
}
else
{
lean_object* v_reuseFailAlloc_2741_; 
v_reuseFailAlloc_2741_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_2741_, 0, v_natives_2725_);
lean_ctor_set(v_reuseFailAlloc_2741_, 1, v___x_2737_);
lean_ctor_set(v_reuseFailAlloc_2741_, 2, v_values_2727_);
lean_ctor_set(v_reuseFailAlloc_2741_, 3, v_pending_2728_);
lean_ctor_set(v_reuseFailAlloc_2741_, 4, v_srcs_2729_);
lean_ctor_set(v_reuseFailAlloc_2741_, 5, v_externs_2730_);
v___x_2739_ = v_reuseFailAlloc_2741_;
goto v_reusejp_2738_;
}
v_reusejp_2738_:
{
v_ls_2495_ = v_tail_2511_;
v_facts_2497_ = v___x_2739_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v___x_2748_; uint8_t v_isShared_2749_; uint8_t v_isSharedCheck_2753_; 
lean_del_object(v___x_2513_);
lean_dec(v_tail_2511_);
lean_dec_ref(v_facts_2497_);
lean_dec(v_acc_2496_);
v_isSharedCheck_2753_ = !lean_is_exclusive(v_tail_2718_);
if (v_isSharedCheck_2753_ == 0)
{
lean_object* v_unused_2754_; lean_object* v_unused_2755_; 
v_unused_2754_ = lean_ctor_get(v_tail_2718_, 1);
lean_dec(v_unused_2754_);
v_unused_2755_ = lean_ctor_get(v_tail_2718_, 0);
lean_dec(v_unused_2755_);
v___x_2748_ = v_tail_2718_;
v_isShared_2749_ = v_isSharedCheck_2753_;
goto v_resetjp_2747_;
}
else
{
lean_dec(v_tail_2718_);
v___x_2748_ = lean_box(0);
v_isShared_2749_ = v_isSharedCheck_2753_;
goto v_resetjp_2747_;
}
v_resetjp_2747_:
{
lean_object* v___x_2751_; 
if (v_isShared_2749_ == 0)
{
lean_ctor_set(v___x_2748_, 1, v_tail_2516_);
lean_ctor_set(v___x_2748_, 0, v___x_2519_);
v___x_2751_ = v___x_2748_;
goto v_reusejp_2750_;
}
else
{
lean_object* v_reuseFailAlloc_2752_; 
v_reuseFailAlloc_2752_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2752_, 0, v___x_2519_);
lean_ctor_set(v_reuseFailAlloc_2752_, 1, v_tail_2516_);
v___x_2751_ = v_reuseFailAlloc_2752_;
goto v_reusejp_2750_;
}
v_reusejp_2750_:
{
v_l_2499_ = v___x_2751_;
goto v___jp_2498_;
}
}
}
}
else
{
lean_object* v___x_2757_; 
lean_dec(v_tail_2718_);
lean_del_object(v___x_2513_);
lean_dec(v_tail_2511_);
lean_dec_ref(v_facts_2497_);
lean_dec(v_acc_2496_);
if (v_isShared_2717_ == 0)
{
lean_ctor_set(v___x_2716_, 0, v___x_2519_);
v___x_2757_ = v___x_2716_;
goto v_reusejp_2756_;
}
else
{
lean_object* v_reuseFailAlloc_2758_; 
v_reuseFailAlloc_2758_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2758_, 0, v___x_2519_);
lean_ctor_set(v_reuseFailAlloc_2758_, 1, v_tail_2516_);
v___x_2757_ = v_reuseFailAlloc_2758_;
goto v_reusejp_2756_;
}
v_reusejp_2756_:
{
v_l_2499_ = v___x_2757_;
goto v___jp_2498_;
}
}
}
else
{
lean_object* v___x_2760_; 
lean_del_object(v___x_2513_);
lean_dec(v_tail_2511_);
lean_dec_ref(v_facts_2497_);
lean_dec(v_acc_2496_);
if (v_isShared_2717_ == 0)
{
lean_ctor_set(v___x_2716_, 0, v___x_2519_);
v___x_2760_ = v___x_2716_;
goto v_reusejp_2759_;
}
else
{
lean_object* v_reuseFailAlloc_2761_; 
v_reuseFailAlloc_2761_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2761_, 0, v___x_2519_);
lean_ctor_set(v_reuseFailAlloc_2761_, 1, v_tail_2516_);
v___x_2760_ = v_reuseFailAlloc_2761_;
goto v_reusejp_2759_;
}
v_reusejp_2759_:
{
v_l_2499_ = v___x_2760_;
goto v___jp_2498_;
}
}
}
}
}
else
{
lean_object* v___x_2766_; uint8_t v_isShared_2767_; uint8_t v_isSharedCheck_2797_; 
v_isSharedCheck_2797_ = !lean_is_exclusive(v_head_2508_);
if (v_isSharedCheck_2797_ == 0)
{
lean_object* v_unused_2798_; lean_object* v_unused_2799_; 
v_unused_2798_ = lean_ctor_get(v_head_2508_, 1);
lean_dec(v_unused_2798_);
v_unused_2799_ = lean_ctor_get(v_head_2508_, 0);
lean_dec(v_unused_2799_);
v___x_2766_ = v_head_2508_;
v_isShared_2767_ = v_isSharedCheck_2797_;
goto v_resetjp_2765_;
}
else
{
lean_dec(v_head_2508_);
v___x_2766_ = lean_box(0);
v_isShared_2767_ = v_isSharedCheck_2797_;
goto v_resetjp_2765_;
}
v_resetjp_2765_:
{
if (lean_obj_tag(v_tail_2516_) == 1)
{
lean_object* v_head_2768_; lean_object* v_tail_2769_; lean_object* v___x_2771_; uint8_t v_isShared_2772_; uint8_t v_isSharedCheck_2793_; 
lean_del_object(v___x_2766_);
v_head_2768_ = lean_ctor_get(v_tail_2516_, 0);
v_tail_2769_ = lean_ctor_get(v_tail_2516_, 1);
v_isSharedCheck_2793_ = !lean_is_exclusive(v_tail_2516_);
if (v_isSharedCheck_2793_ == 0)
{
v___x_2771_ = v_tail_2516_;
v_isShared_2772_ = v_isSharedCheck_2793_;
goto v_resetjp_2770_;
}
else
{
lean_inc(v_tail_2769_);
lean_inc(v_head_2768_);
lean_dec(v_tail_2516_);
v___x_2771_ = lean_box(0);
v_isShared_2772_ = v_isSharedCheck_2793_;
goto v_resetjp_2770_;
}
v_resetjp_2770_:
{
lean_object* v_natives_2773_; lean_object* v_impls_2774_; lean_object* v_values_2775_; lean_object* v_pending_2776_; lean_object* v_srcs_2777_; lean_object* v_externs_2778_; lean_object* v___x_2780_; uint8_t v_isShared_2781_; uint8_t v_isSharedCheck_2792_; 
v_natives_2773_ = lean_ctor_get(v_facts_2497_, 0);
v_impls_2774_ = lean_ctor_get(v_facts_2497_, 1);
v_values_2775_ = lean_ctor_get(v_facts_2497_, 2);
v_pending_2776_ = lean_ctor_get(v_facts_2497_, 3);
v_srcs_2777_ = lean_ctor_get(v_facts_2497_, 4);
v_externs_2778_ = lean_ctor_get(v_facts_2497_, 5);
v_isSharedCheck_2792_ = !lean_is_exclusive(v_facts_2497_);
if (v_isSharedCheck_2792_ == 0)
{
v___x_2780_ = v_facts_2497_;
v_isShared_2781_ = v_isSharedCheck_2792_;
goto v_resetjp_2779_;
}
else
{
lean_inc(v_externs_2778_);
lean_inc(v_srcs_2777_);
lean_inc(v_pending_2776_);
lean_inc(v_values_2775_);
lean_inc(v_impls_2774_);
lean_inc(v_natives_2773_);
lean_dec(v_facts_2497_);
v___x_2780_ = lean_box(0);
v_isShared_2781_ = v_isSharedCheck_2792_;
goto v_resetjp_2779_;
}
v_resetjp_2779_:
{
lean_object* v___x_2783_; 
if (v_isShared_2514_ == 0)
{
lean_ctor_set_tag(v___x_2513_, 0);
lean_ctor_set(v___x_2513_, 1, v_tail_2769_);
lean_ctor_set(v___x_2513_, 0, v_head_2768_);
v___x_2783_ = v___x_2513_;
goto v_reusejp_2782_;
}
else
{
lean_object* v_reuseFailAlloc_2791_; 
v_reuseFailAlloc_2791_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2791_, 0, v_head_2768_);
lean_ctor_set(v_reuseFailAlloc_2791_, 1, v_tail_2769_);
v___x_2783_ = v_reuseFailAlloc_2791_;
goto v_reusejp_2782_;
}
v_reusejp_2782_:
{
lean_object* v___x_2785_; 
if (v_isShared_2772_ == 0)
{
lean_ctor_set(v___x_2771_, 1, v_natives_2773_);
lean_ctor_set(v___x_2771_, 0, v___x_2783_);
v___x_2785_ = v___x_2771_;
goto v_reusejp_2784_;
}
else
{
lean_object* v_reuseFailAlloc_2790_; 
v_reuseFailAlloc_2790_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2790_, 0, v___x_2783_);
lean_ctor_set(v_reuseFailAlloc_2790_, 1, v_natives_2773_);
v___x_2785_ = v_reuseFailAlloc_2790_;
goto v_reusejp_2784_;
}
v_reusejp_2784_:
{
lean_object* v___x_2787_; 
if (v_isShared_2781_ == 0)
{
lean_ctor_set(v___x_2780_, 0, v___x_2785_);
v___x_2787_ = v___x_2780_;
goto v_reusejp_2786_;
}
else
{
lean_object* v_reuseFailAlloc_2789_; 
v_reuseFailAlloc_2789_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_2789_, 0, v___x_2785_);
lean_ctor_set(v_reuseFailAlloc_2789_, 1, v_impls_2774_);
lean_ctor_set(v_reuseFailAlloc_2789_, 2, v_values_2775_);
lean_ctor_set(v_reuseFailAlloc_2789_, 3, v_pending_2776_);
lean_ctor_set(v_reuseFailAlloc_2789_, 4, v_srcs_2777_);
lean_ctor_set(v_reuseFailAlloc_2789_, 5, v_externs_2778_);
v___x_2787_ = v_reuseFailAlloc_2789_;
goto v_reusejp_2786_;
}
v_reusejp_2786_:
{
v_ls_2495_ = v_tail_2511_;
v_facts_2497_ = v___x_2787_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v___x_2795_; 
lean_del_object(v___x_2513_);
lean_dec(v_tail_2511_);
lean_dec_ref(v_facts_2497_);
lean_dec(v_acc_2496_);
if (v_isShared_2767_ == 0)
{
lean_ctor_set(v___x_2766_, 0, v___x_2517_);
v___x_2795_ = v___x_2766_;
goto v_reusejp_2794_;
}
else
{
lean_object* v_reuseFailAlloc_2796_; 
v_reuseFailAlloc_2796_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2796_, 0, v___x_2517_);
lean_ctor_set(v_reuseFailAlloc_2796_, 1, v_tail_2516_);
v___x_2795_ = v_reuseFailAlloc_2796_;
goto v_reusejp_2794_;
}
v_reusejp_2794_:
{
v_l_2499_ = v___x_2795_;
goto v___jp_2498_;
}
}
}
}
}
}
}
v___jp_2498_:
{
lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; lean_object* v___x_2504_; 
v___x_2500_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseFns___closed__0));
v___x_2501_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__1));
v___x_2502_ = l_String_intercalate(v___x_2501_, v_l_2499_);
v___x_2503_ = lean_string_append(v___x_2500_, v___x_2502_);
lean_dec_ref(v___x_2502_);
v___x_2504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2504_, 0, v___x_2503_);
return v___x_2504_;
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_Seg_isIndex(lean_object* v_x_2802_){
_start:
{
switch(lean_obj_tag(v_x_2802_))
{
case 1:
{
uint8_t v___x_2803_; 
v___x_2803_ = 1;
return v___x_2803_;
}
case 2:
{
uint8_t v___x_2804_; 
v___x_2804_ = 1;
return v___x_2804_;
}
case 4:
{
uint8_t v___x_2805_; 
v___x_2805_ = 1;
return v___x_2805_;
}
default: 
{
uint8_t v___x_2806_; 
v___x_2806_ = 0;
return v___x_2806_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_isIndex___boxed(lean_object* v_x_2807_){
_start:
{
uint8_t v_res_2808_; lean_object* v_r_2809_; 
v_res_2808_ = lp_honk_x2dproof_Honk_Verify_Seg_isIndex(v_x_2807_);
lean_dec(v_x_2807_);
v_r_2809_ = lean_box(v_res_2808_);
return v_r_2809_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_Seg_wild(lean_object* v_x_2810_){
_start:
{
switch(lean_obj_tag(v_x_2810_))
{
case 2:
{
uint8_t v___x_2811_; 
v___x_2811_ = 1;
return v___x_2811_;
}
case 4:
{
uint8_t v___x_2812_; 
v___x_2812_ = 1;
return v___x_2812_;
}
default: 
{
uint8_t v___x_2813_; 
v___x_2813_ = 0;
return v___x_2813_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_wild___boxed(lean_object* v_x_2814_){
_start:
{
uint8_t v_res_2815_; lean_object* v_r_2816_; 
v_res_2815_ = lp_honk_x2dproof_Honk_Verify_Seg_wild(v_x_2814_);
lean_dec(v_x_2814_);
v_r_2816_ = lean_box(v_res_2815_);
return v_r_2816_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Seg_show(lean_object* v_x_2819_){
_start:
{
switch(lean_obj_tag(v_x_2819_))
{
case 0:
{
lean_object* v_name_2820_; lean_object* v___x_2821_; lean_object* v___x_2822_; 
v_name_2820_ = lean_ctor_get(v_x_2819_, 0);
lean_inc_ref(v_name_2820_);
lean_dec_ref_known(v_x_2819_, 1);
v___x_2821_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_Seg_show___closed__0));
v___x_2822_ = lean_string_append(v___x_2821_, v_name_2820_);
lean_dec_ref(v_name_2820_);
return v___x_2822_;
}
case 1:
{
lean_object* v_n_2823_; lean_object* v___x_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; lean_object* v___x_2828_; 
v_n_2823_ = lean_ctor_get(v_x_2819_, 0);
lean_inc(v_n_2823_);
lean_dec_ref_known(v_x_2819_, 1);
v___x_2824_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__0));
v___x_2825_ = l_Nat_reprFast(v_n_2823_);
v___x_2826_ = lean_string_append(v___x_2824_, v___x_2825_);
lean_dec_ref(v___x_2825_);
v___x_2827_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_Seg_show___closed__1));
v___x_2828_ = lean_string_append(v___x_2826_, v___x_2827_);
return v___x_2828_;
}
case 2:
{
lean_object* v___x_2829_; 
v___x_2829_ = ((lean_object*)(lp_honk_x2dproof_String_Slice_Pos_skipWhile___at___00Honk_Verify_parsePath_spec__1___closed__0));
return v___x_2829_;
}
case 3:
{
lean_object* v___x_2830_; 
v___x_2830_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__2));
return v___x_2830_;
}
case 4:
{
lean_object* v_g_2831_; lean_object* v_n_2832_; lean_object* v___x_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; lean_object* v___x_2836_; lean_object* v___x_2837_; lean_object* v___x_2838_; lean_object* v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2841_; 
v_g_2831_ = lean_ctor_get(v_x_2819_, 0);
lean_inc(v_g_2831_);
v_n_2832_ = lean_ctor_get(v_x_2819_, 1);
lean_inc(v_n_2832_);
lean_dec_ref_known(v_x_2819_, 2);
v___x_2833_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__4));
v___x_2834_ = l_Nat_reprFast(v_g_2831_);
v___x_2835_ = lean_string_append(v___x_2833_, v___x_2834_);
lean_dec_ref(v___x_2834_);
v___x_2836_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__6));
v___x_2837_ = lean_string_append(v___x_2835_, v___x_2836_);
v___x_2838_ = l_Nat_reprFast(v_n_2832_);
v___x_2839_ = lean_string_append(v___x_2837_, v___x_2838_);
lean_dec_ref(v___x_2838_);
v___x_2840_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_Seg_show___closed__1));
v___x_2841_ = lean_string_append(v___x_2839_, v___x_2840_);
return v___x_2841_;
}
default: 
{
lean_object* v___x_2842_; 
v___x_2842_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parsePath_spec__2___closed__3));
return v___x_2842_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_showPath_spec__0(lean_object* v_a_2843_, lean_object* v_a_2844_){
_start:
{
if (lean_obj_tag(v_a_2843_) == 0)
{
lean_object* v___x_2845_; 
v___x_2845_ = l_List_reverse___redArg(v_a_2844_);
return v___x_2845_;
}
else
{
lean_object* v_head_2846_; lean_object* v_tail_2847_; lean_object* v___x_2849_; uint8_t v_isShared_2850_; uint8_t v_isSharedCheck_2856_; 
v_head_2846_ = lean_ctor_get(v_a_2843_, 0);
v_tail_2847_ = lean_ctor_get(v_a_2843_, 1);
v_isSharedCheck_2856_ = !lean_is_exclusive(v_a_2843_);
if (v_isSharedCheck_2856_ == 0)
{
v___x_2849_ = v_a_2843_;
v_isShared_2850_ = v_isSharedCheck_2856_;
goto v_resetjp_2848_;
}
else
{
lean_inc(v_tail_2847_);
lean_inc(v_head_2846_);
lean_dec(v_a_2843_);
v___x_2849_ = lean_box(0);
v_isShared_2850_ = v_isSharedCheck_2856_;
goto v_resetjp_2848_;
}
v_resetjp_2848_:
{
lean_object* v___x_2851_; lean_object* v___x_2853_; 
v___x_2851_ = lp_honk_x2dproof_Honk_Verify_Seg_show(v_head_2846_);
if (v_isShared_2850_ == 0)
{
lean_ctor_set(v___x_2849_, 1, v_a_2844_);
lean_ctor_set(v___x_2849_, 0, v___x_2851_);
v___x_2853_ = v___x_2849_;
goto v_reusejp_2852_;
}
else
{
lean_object* v_reuseFailAlloc_2855_; 
v_reuseFailAlloc_2855_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2855_, 0, v___x_2851_);
lean_ctor_set(v_reuseFailAlloc_2855_, 1, v_a_2844_);
v___x_2853_ = v_reuseFailAlloc_2855_;
goto v_reusejp_2852_;
}
v_reusejp_2852_:
{
v_a_2843_ = v_tail_2847_;
v_a_2844_ = v___x_2853_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_showPath_spec__1(lean_object* v_x_2857_, lean_object* v_x_2858_){
_start:
{
if (lean_obj_tag(v_x_2858_) == 0)
{
return v_x_2857_;
}
else
{
lean_object* v_head_2859_; lean_object* v_tail_2860_; lean_object* v___x_2861_; 
v_head_2859_ = lean_ctor_get(v_x_2858_, 0);
v_tail_2860_ = lean_ctor_get(v_x_2858_, 1);
v___x_2861_ = lean_string_append(v_x_2857_, v_head_2859_);
v_x_2857_ = v___x_2861_;
v_x_2858_ = v_tail_2860_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_showPath_spec__1___boxed(lean_object* v_x_2863_, lean_object* v_x_2864_){
_start:
{
lean_object* v_res_2865_; 
v_res_2865_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_showPath_spec__1(v_x_2863_, v_x_2864_);
lean_dec(v_x_2864_);
return v_res_2865_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_showPath(lean_object* v_p_2866_){
_start:
{
lean_object* v___x_2867_; lean_object* v___x_2868_; lean_object* v___x_2869_; lean_object* v___x_2870_; 
v___x_2867_ = lean_box(0);
v___x_2868_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_showPath_spec__0(v_p_2866_, v___x_2867_);
v___x_2869_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__0));
v___x_2870_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_showPath_spec__1(v___x_2869_, v___x_2868_);
lean_dec(v___x_2868_);
return v___x_2870_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_segMatch(lean_object* v_x_2871_, lean_object* v_x_2872_){
_start:
{
lean_object* v___y_2874_; lean_object* v___y_2875_; uint8_t v___y_2876_; lean_object* v_a_2880_; lean_object* v_b_2881_; 
if (lean_obj_tag(v_x_2871_) == 4)
{
if (lean_obj_tag(v_x_2872_) == 4)
{
lean_object* v_g_2885_; lean_object* v_n_2886_; lean_object* v_g_2887_; lean_object* v_n_2888_; uint8_t v___x_2889_; 
v_g_2885_ = lean_ctor_get(v_x_2871_, 0);
v_n_2886_ = lean_ctor_get(v_x_2871_, 1);
v_g_2887_ = lean_ctor_get(v_x_2872_, 0);
v_n_2888_ = lean_ctor_get(v_x_2872_, 1);
v___x_2889_ = lean_nat_dec_eq(v_g_2885_, v_g_2887_);
if (v___x_2889_ == 0)
{
uint8_t v___x_2890_; 
v___x_2890_ = 1;
return v___x_2890_;
}
else
{
uint8_t v___x_2891_; 
v___x_2891_ = lean_nat_dec_eq(v_n_2886_, v_n_2888_);
return v___x_2891_;
}
}
else
{
v_a_2880_ = v_x_2871_;
v_b_2881_ = v_x_2872_;
goto v___jp_2879_;
}
}
else
{
v_a_2880_ = v_x_2871_;
v_b_2881_ = v_x_2872_;
goto v___jp_2879_;
}
v___jp_2873_:
{
if (v___y_2876_ == 0)
{
return v___y_2876_;
}
else
{
uint8_t v___x_2877_; 
v___x_2877_ = lp_honk_x2dproof_Honk_Verify_Seg_wild(v___y_2875_);
if (v___x_2877_ == 0)
{
uint8_t v___x_2878_; 
v___x_2878_ = lp_honk_x2dproof_Honk_Verify_Seg_wild(v___y_2874_);
return v___x_2878_;
}
else
{
return v___x_2877_;
}
}
}
v___jp_2879_:
{
uint8_t v___x_2882_; 
v___x_2882_ = lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq(v_a_2880_, v_b_2881_);
if (v___x_2882_ == 0)
{
uint8_t v___x_2883_; 
v___x_2883_ = lp_honk_x2dproof_Honk_Verify_Seg_isIndex(v_a_2880_);
if (v___x_2883_ == 0)
{
v___y_2874_ = v_b_2881_;
v___y_2875_ = v_a_2880_;
v___y_2876_ = v___x_2883_;
goto v___jp_2873_;
}
else
{
uint8_t v___x_2884_; 
v___x_2884_ = lp_honk_x2dproof_Honk_Verify_Seg_isIndex(v_b_2881_);
v___y_2874_ = v_b_2881_;
v___y_2875_ = v_a_2880_;
v___y_2876_ = v___x_2884_;
goto v___jp_2873_;
}
}
else
{
return v___x_2882_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_segMatch___boxed(lean_object* v_x_2892_, lean_object* v_x_2893_){
_start:
{
uint8_t v_res_2894_; lean_object* v_r_2895_; 
v_res_2894_ = lp_honk_x2dproof_Honk_Verify_segMatch(v_x_2892_, v_x_2893_);
lean_dec(v_x_2893_);
lean_dec(v_x_2892_);
v_r_2895_ = lean_box(v_res_2894_);
return v_r_2895_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_overlap(lean_object* v_x_2896_, lean_object* v_x_2897_){
_start:
{
if (lean_obj_tag(v_x_2896_) == 1)
{
if (lean_obj_tag(v_x_2897_) == 1)
{
lean_object* v_head_2898_; lean_object* v_tail_2899_; lean_object* v_head_2900_; lean_object* v_tail_2901_; uint8_t v___x_2902_; 
v_head_2898_ = lean_ctor_get(v_x_2896_, 0);
v_tail_2899_ = lean_ctor_get(v_x_2896_, 1);
v_head_2900_ = lean_ctor_get(v_x_2897_, 0);
v_tail_2901_ = lean_ctor_get(v_x_2897_, 1);
v___x_2902_ = lp_honk_x2dproof_Honk_Verify_segMatch(v_head_2898_, v_head_2900_);
if (v___x_2902_ == 0)
{
return v___x_2902_;
}
else
{
v_x_2896_ = v_tail_2899_;
v_x_2897_ = v_tail_2901_;
goto _start;
}
}
else
{
uint8_t v___x_2904_; 
v___x_2904_ = 1;
return v___x_2904_;
}
}
else
{
uint8_t v___x_2905_; 
v___x_2905_ = 1;
return v___x_2905_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_overlap___boxed(lean_object* v_x_2906_, lean_object* v_x_2907_){
_start:
{
uint8_t v_res_2908_; lean_object* v_r_2909_; 
v_res_2908_ = lp_honk_x2dproof_Honk_Verify_overlap(v_x_2906_, v_x_2907_);
lean_dec(v_x_2907_);
lean_dec(v_x_2906_);
v_r_2909_ = lean_box(v_res_2908_);
return v_r_2909_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_below(lean_object* v_x_2910_, lean_object* v_x_2911_){
_start:
{
if (lean_obj_tag(v_x_2911_) == 0)
{
uint8_t v___x_2912_; 
v___x_2912_ = 1;
return v___x_2912_;
}
else
{
if (lean_obj_tag(v_x_2910_) == 0)
{
uint8_t v___x_2913_; 
v___x_2913_ = 0;
return v___x_2913_;
}
else
{
lean_object* v_head_2914_; lean_object* v_tail_2915_; lean_object* v_head_2916_; lean_object* v_tail_2917_; uint8_t v___x_2918_; 
v_head_2914_ = lean_ctor_get(v_x_2911_, 0);
v_tail_2915_ = lean_ctor_get(v_x_2911_, 1);
v_head_2916_ = lean_ctor_get(v_x_2910_, 0);
v_tail_2917_ = lean_ctor_get(v_x_2910_, 1);
v___x_2918_ = lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq(v_head_2916_, v_head_2914_);
if (v___x_2918_ == 0)
{
return v___x_2918_;
}
else
{
v_x_2910_ = v_tail_2917_;
v_x_2911_ = v_tail_2915_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_below___boxed(lean_object* v_x_2920_, lean_object* v_x_2921_){
_start:
{
uint8_t v_res_2922_; lean_object* v_r_2923_; 
v_res_2922_ = lp_honk_x2dproof_Honk_Verify_below(v_x_2920_, v_x_2921_);
lean_dec(v_x_2921_);
lean_dec(v_x_2920_);
v_r_2923_ = lean_box(v_res_2922_);
return v_r_2923_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(lean_object* v_x_2924_){
_start:
{
if (lean_obj_tag(v_x_2924_) == 0)
{
uint8_t v___x_2925_; 
v___x_2925_ = 1;
return v___x_2925_;
}
else
{
lean_object* v_head_2926_; lean_object* v_tail_2927_; uint32_t v___y_2929_; 
v_head_2926_ = lean_ctor_get(v_x_2924_, 0);
lean_inc(v_head_2926_);
v_tail_2927_ = lean_ctor_get(v_x_2924_, 1);
lean_inc(v_tail_2927_);
lean_dec_ref_known(v_x_2924_, 2);
if (lean_obj_tag(v_head_2926_) == 0)
{
lean_object* v_name_2937_; lean_object* v___x_2938_; 
v_name_2937_ = lean_ctor_get(v_head_2926_, 0);
lean_inc_ref(v_name_2937_);
lean_dec_ref_known(v_head_2926_, 1);
v___x_2938_ = lean_string_data(v_name_2937_);
if (lean_obj_tag(v___x_2938_) == 0)
{
uint32_t v___x_2939_; 
v___x_2939_ = 120;
v___y_2929_ = v___x_2939_;
goto v___jp_2928_;
}
else
{
lean_object* v_head_2940_; uint32_t v___x_2941_; 
v_head_2940_ = lean_ctor_get(v___x_2938_, 0);
lean_inc(v_head_2940_);
lean_dec_ref_known(v___x_2938_, 2);
v___x_2941_ = lean_unbox_uint32(v_head_2940_);
lean_dec(v_head_2940_);
v___y_2929_ = v___x_2941_;
goto v___jp_2928_;
}
}
else
{
uint8_t v___x_2942_; 
lean_dec(v_tail_2927_);
lean_dec(v_head_2926_);
v___x_2942_ = 0;
return v___x_2942_;
}
v___jp_2928_:
{
uint32_t v___x_2930_; uint8_t v___x_2931_; 
v___x_2930_ = 48;
v___x_2931_ = lean_uint32_dec_le(v___x_2930_, v___y_2929_);
if (v___x_2931_ == 0)
{
v_x_2924_ = v_tail_2927_;
goto _start;
}
else
{
uint32_t v___x_2933_; uint8_t v___x_2934_; 
v___x_2933_ = 57;
v___x_2934_ = lean_uint32_dec_le(v___y_2929_, v___x_2933_);
if (v___x_2934_ == 0)
{
v_x_2924_ = v_tail_2927_;
goto _start;
}
else
{
uint8_t v___x_2936_; 
lean_dec(v_tail_2927_);
v___x_2936_ = 0;
return v___x_2936_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0___boxed(lean_object* v_x_2943_){
_start:
{
uint8_t v_res_2944_; lean_object* v_r_2945_; 
v_res_2944_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(v_x_2943_);
v_r_2945_ = lean_box(v_res_2944_);
return v_r_2945_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_stable(lean_object* v_p_2946_){
_start:
{
uint8_t v___x_2947_; 
v___x_2947_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(v_p_2946_);
return v___x_2947_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_stable___boxed(lean_object* v_p_2948_){
_start:
{
uint8_t v_res_2949_; lean_object* v_r_2950_; 
v_res_2949_ = lp_honk_x2dproof_Honk_Verify_stable(v_p_2948_);
v_r_2950_ = lean_box(v_res_2949_);
return v_r_2950_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_ctorIdx(uint8_t v_x_2951_){
_start:
{
switch(v_x_2951_)
{
case 0:
{
lean_object* v___x_2952_; 
v___x_2952_ = lean_unsigned_to_nat(0u);
return v___x_2952_;
}
case 1:
{
lean_object* v___x_2953_; 
v___x_2953_ = lean_unsigned_to_nat(1u);
return v___x_2953_;
}
default: 
{
lean_object* v___x_2954_; 
v___x_2954_ = lean_unsigned_to_nat(2u);
return v___x_2954_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_ctorIdx___boxed(lean_object* v_x_2955_){
_start:
{
uint8_t v_x_boxed_2956_; lean_object* v_res_2957_; 
v_x_boxed_2956_ = lean_unbox(v_x_2955_);
v_res_2957_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v_x_boxed_2956_);
return v_res_2957_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_ctorElim___redArg(lean_object* v_k_2958_){
_start:
{
lean_inc(v_k_2958_);
return v_k_2958_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_ctorElim___redArg___boxed(lean_object* v_k_2959_){
_start:
{
lean_object* v_res_2960_; 
v_res_2960_ = lp_honk_x2dproof_Honk_Verify_St_ctorElim___redArg(v_k_2959_);
lean_dec(v_k_2959_);
return v_res_2960_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_ctorElim(lean_object* v_motive_2961_, lean_object* v_ctorIdx_2962_, uint8_t v_t_2963_, lean_object* v_h_2964_, lean_object* v_k_2965_){
_start:
{
lean_inc(v_k_2965_);
return v_k_2965_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_ctorElim___boxed(lean_object* v_motive_2966_, lean_object* v_ctorIdx_2967_, lean_object* v_t_2968_, lean_object* v_h_2969_, lean_object* v_k_2970_){
_start:
{
uint8_t v_t_boxed_2971_; lean_object* v_res_2972_; 
v_t_boxed_2971_ = lean_unbox(v_t_2968_);
v_res_2972_ = lp_honk_x2dproof_Honk_Verify_St_ctorElim(v_motive_2966_, v_ctorIdx_2967_, v_t_boxed_2971_, v_h_2969_, v_k_2970_);
lean_dec(v_k_2970_);
lean_dec(v_ctorIdx_2967_);
return v_res_2972_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_owned_elim___redArg(lean_object* v_owned_2973_){
_start:
{
lean_inc(v_owned_2973_);
return v_owned_2973_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_owned_elim___redArg___boxed(lean_object* v_owned_2974_){
_start:
{
lean_object* v_res_2975_; 
v_res_2975_ = lp_honk_x2dproof_Honk_Verify_St_owned_elim___redArg(v_owned_2974_);
lean_dec(v_owned_2974_);
return v_res_2975_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_owned_elim(lean_object* v_motive_2976_, uint8_t v_t_2977_, lean_object* v_h_2978_, lean_object* v_owned_2979_){
_start:
{
lean_inc(v_owned_2979_);
return v_owned_2979_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_owned_elim___boxed(lean_object* v_motive_2980_, lean_object* v_t_2981_, lean_object* v_h_2982_, lean_object* v_owned_2983_){
_start:
{
uint8_t v_t_boxed_2984_; lean_object* v_res_2985_; 
v_t_boxed_2984_ = lean_unbox(v_t_2981_);
v_res_2985_ = lp_honk_x2dproof_Honk_Verify_St_owned_elim(v_motive_2980_, v_t_boxed_2984_, v_h_2982_, v_owned_2983_);
lean_dec(v_owned_2983_);
return v_res_2985_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_moved_elim___redArg(lean_object* v_moved_2986_){
_start:
{
lean_inc(v_moved_2986_);
return v_moved_2986_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_moved_elim___redArg___boxed(lean_object* v_moved_2987_){
_start:
{
lean_object* v_res_2988_; 
v_res_2988_ = lp_honk_x2dproof_Honk_Verify_St_moved_elim___redArg(v_moved_2987_);
lean_dec(v_moved_2987_);
return v_res_2988_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_moved_elim(lean_object* v_motive_2989_, uint8_t v_t_2990_, lean_object* v_h_2991_, lean_object* v_moved_2992_){
_start:
{
lean_inc(v_moved_2992_);
return v_moved_2992_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_moved_elim___boxed(lean_object* v_motive_2993_, lean_object* v_t_2994_, lean_object* v_h_2995_, lean_object* v_moved_2996_){
_start:
{
uint8_t v_t_boxed_2997_; lean_object* v_res_2998_; 
v_t_boxed_2997_ = lean_unbox(v_t_2994_);
v_res_2998_ = lp_honk_x2dproof_Honk_Verify_St_moved_elim(v_motive_2993_, v_t_boxed_2997_, v_h_2995_, v_moved_2996_);
lean_dec(v_moved_2996_);
return v_res_2998_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_maybe_elim___redArg(lean_object* v_maybe_2999_){
_start:
{
lean_inc(v_maybe_2999_);
return v_maybe_2999_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_maybe_elim___redArg___boxed(lean_object* v_maybe_3000_){
_start:
{
lean_object* v_res_3001_; 
v_res_3001_ = lp_honk_x2dproof_Honk_Verify_St_maybe_elim___redArg(v_maybe_3000_);
lean_dec(v_maybe_3000_);
return v_res_3001_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_maybe_elim(lean_object* v_motive_3002_, uint8_t v_t_3003_, lean_object* v_h_3004_, lean_object* v_maybe_3005_){
_start:
{
lean_inc(v_maybe_3005_);
return v_maybe_3005_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_maybe_elim___boxed(lean_object* v_motive_3006_, lean_object* v_t_3007_, lean_object* v_h_3008_, lean_object* v_maybe_3009_){
_start:
{
uint8_t v_t_boxed_3010_; lean_object* v_res_3011_; 
v_t_boxed_3010_ = lean_unbox(v_t_3007_);
v_res_3011_ = lp_honk_x2dproof_Honk_Verify_St_maybe_elim(v_motive_3006_, v_t_boxed_3010_, v_h_3008_, v_maybe_3009_);
lean_dec(v_maybe_3009_);
return v_res_3011_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_St_ofNat(lean_object* v_n_3012_){
_start:
{
lean_object* v___x_3013_; uint8_t v___x_3014_; 
v___x_3013_ = lean_unsigned_to_nat(0u);
v___x_3014_ = lean_nat_dec_le(v_n_3012_, v___x_3013_);
if (v___x_3014_ == 0)
{
lean_object* v___x_3015_; uint8_t v___x_3016_; 
v___x_3015_ = lean_unsigned_to_nat(1u);
v___x_3016_ = lean_nat_dec_le(v_n_3012_, v___x_3015_);
if (v___x_3016_ == 0)
{
uint8_t v___x_3017_; 
v___x_3017_ = 2;
return v___x_3017_;
}
else
{
uint8_t v___x_3018_; 
v___x_3018_ = 1;
return v___x_3018_;
}
}
else
{
uint8_t v___x_3019_; 
v___x_3019_ = 0;
return v___x_3019_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_St_ofNat___boxed(lean_object* v_n_3020_){
_start:
{
uint8_t v_res_3021_; lean_object* v_r_3022_; 
v_res_3021_ = lp_honk_x2dproof_Honk_Verify_St_ofNat(v_n_3020_);
lean_dec(v_n_3020_);
v_r_3022_ = lean_box(v_res_3021_);
return v_r_3022_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_instDecidableEqSt(uint8_t v_x_3023_, uint8_t v_y_3024_){
_start:
{
lean_object* v___x_3025_; lean_object* v___x_3026_; uint8_t v___x_3027_; 
v___x_3025_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v_x_3023_);
v___x_3026_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v_y_3024_);
v___x_3027_ = lean_nat_dec_eq(v___x_3025_, v___x_3026_);
lean_dec(v___x_3026_);
lean_dec(v___x_3025_);
return v___x_3027_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instDecidableEqSt___boxed(lean_object* v_x_3028_, lean_object* v_y_3029_){
_start:
{
uint8_t v_x_20__boxed_3030_; uint8_t v_y_21__boxed_3031_; uint8_t v_res_3032_; lean_object* v_r_3033_; 
v_x_20__boxed_3030_ = lean_unbox(v_x_3028_);
v_y_21__boxed_3031_ = lean_unbox(v_y_3029_);
v_res_3032_ = lp_honk_x2dproof_Honk_Verify_instDecidableEqSt(v_x_20__boxed_3030_, v_y_21__boxed_3031_);
v_r_3033_ = lean_box(v_res_3032_);
return v_r_3033_;
}
}
static uint8_t _init_lp_honk_x2dproof_Honk_Verify_instInhabitedSt_default(void){
_start:
{
uint8_t v___x_3034_; 
v___x_3034_ = 0;
return v___x_3034_;
}
}
static uint8_t _init_lp_honk_x2dproof_Honk_Verify_instInhabitedSt(void){
_start:
{
uint8_t v___x_3035_; 
v___x_3035_ = 0;
return v___x_3035_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instReprSt_repr(uint8_t v_x_3045_, lean_object* v_prec_3046_){
_start:
{
lean_object* v___y_3048_; lean_object* v___y_3055_; lean_object* v___y_3062_; 
switch(v_x_3045_)
{
case 0:
{
lean_object* v___x_3068_; uint8_t v___x_3069_; 
v___x_3068_ = lean_unsigned_to_nat(1024u);
v___x_3069_ = lean_nat_dec_le(v___x_3068_, v_prec_3046_);
if (v___x_3069_ == 0)
{
lean_object* v___x_3070_; 
v___x_3070_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9);
v___y_3048_ = v___x_3070_;
goto v___jp_3047_;
}
else
{
lean_object* v___x_3071_; 
v___x_3071_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10);
v___y_3048_ = v___x_3071_;
goto v___jp_3047_;
}
}
case 1:
{
lean_object* v___x_3072_; uint8_t v___x_3073_; 
v___x_3072_ = lean_unsigned_to_nat(1024u);
v___x_3073_ = lean_nat_dec_le(v___x_3072_, v_prec_3046_);
if (v___x_3073_ == 0)
{
lean_object* v___x_3074_; 
v___x_3074_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9);
v___y_3055_ = v___x_3074_;
goto v___jp_3054_;
}
else
{
lean_object* v___x_3075_; 
v___x_3075_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10);
v___y_3055_ = v___x_3075_;
goto v___jp_3054_;
}
}
default: 
{
lean_object* v___x_3076_; uint8_t v___x_3077_; 
v___x_3076_ = lean_unsigned_to_nat(1024u);
v___x_3077_ = lean_nat_dec_le(v___x_3076_, v_prec_3046_);
if (v___x_3077_ == 0)
{
lean_object* v___x_3078_; 
v___x_3078_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__9);
v___y_3062_ = v___x_3078_;
goto v___jp_3061_;
}
else
{
lean_object* v___x_3079_; 
v___x_3079_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10);
v___y_3062_ = v___x_3079_;
goto v___jp_3061_;
}
}
}
v___jp_3047_:
{
lean_object* v___x_3049_; lean_object* v___x_3050_; uint8_t v___x_3051_; lean_object* v___x_3052_; lean_object* v___x_3053_; 
v___x_3049_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__1));
lean_inc(v___y_3048_);
v___x_3050_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3050_, 0, v___y_3048_);
lean_ctor_set(v___x_3050_, 1, v___x_3049_);
v___x_3051_ = 0;
v___x_3052_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3052_, 0, v___x_3050_);
lean_ctor_set_uint8(v___x_3052_, sizeof(void*)*1, v___x_3051_);
v___x_3053_ = l_Repr_addAppParen(v___x_3052_, v_prec_3046_);
return v___x_3053_;
}
v___jp_3054_:
{
lean_object* v___x_3056_; lean_object* v___x_3057_; uint8_t v___x_3058_; lean_object* v___x_3059_; lean_object* v___x_3060_; 
v___x_3056_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__3));
lean_inc(v___y_3055_);
v___x_3057_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3057_, 0, v___y_3055_);
lean_ctor_set(v___x_3057_, 1, v___x_3056_);
v___x_3058_ = 0;
v___x_3059_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3059_, 0, v___x_3057_);
lean_ctor_set_uint8(v___x_3059_, sizeof(void*)*1, v___x_3058_);
v___x_3060_ = l_Repr_addAppParen(v___x_3059_, v_prec_3046_);
return v___x_3060_;
}
v___jp_3061_:
{
lean_object* v___x_3063_; lean_object* v___x_3064_; uint8_t v___x_3065_; lean_object* v___x_3066_; lean_object* v___x_3067_; 
v___x_3063_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instReprSt_repr___closed__5));
lean_inc(v___y_3062_);
v___x_3064_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_3064_, 0, v___y_3062_);
lean_ctor_set(v___x_3064_, 1, v___x_3063_);
v___x_3065_ = 0;
v___x_3066_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_3066_, 0, v___x_3064_);
lean_ctor_set_uint8(v___x_3066_, sizeof(void*)*1, v___x_3065_);
v___x_3067_ = l_Repr_addAppParen(v___x_3066_, v_prec_3046_);
return v___x_3067_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_instReprSt_repr___boxed(lean_object* v_x_3080_, lean_object* v_prec_3081_){
_start:
{
uint8_t v_x_167__boxed_3082_; lean_object* v_res_3083_; 
v_x_167__boxed_3082_ = lean_unbox(v_x_3080_);
v_res_3083_ = lp_honk_x2dproof_Honk_Verify_instReprSt_repr(v_x_167__boxed_3082_, v_prec_3081_);
lean_dec(v_prec_3081_);
return v_res_3083_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_VS_get_spec__0(lean_object* v_x_3091_, lean_object* v_x_3092_){
_start:
{
if (lean_obj_tag(v_x_3092_) == 0)
{
lean_object* v___x_3093_; 
v___x_3093_ = lean_box(0);
return v___x_3093_;
}
else
{
lean_object* v_head_3094_; lean_object* v_tail_3095_; lean_object* v_fst_3096_; uint8_t v___x_3097_; 
v_head_3094_ = lean_ctor_get(v_x_3092_, 0);
v_tail_3095_ = lean_ctor_get(v_x_3092_, 1);
v_fst_3096_ = lean_ctor_get(v_head_3094_, 0);
v___x_3097_ = lean_int_dec_eq(v_fst_3096_, v_x_3091_);
if (v___x_3097_ == 0)
{
v_x_3092_ = v_tail_3095_;
goto _start;
}
else
{
lean_object* v___x_3099_; 
lean_inc(v_head_3094_);
v___x_3099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3099_, 0, v_head_3094_);
return v___x_3099_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_VS_get_spec__0___boxed(lean_object* v_x_3100_, lean_object* v_x_3101_){
_start:
{
lean_object* v_res_3102_; 
v_res_3102_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_VS_get_spec__0(v_x_3100_, v_x_3101_);
lean_dec(v_x_3101_);
lean_dec(v_x_3100_);
return v_res_3102_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_VS_get(lean_object* v_v_3103_, lean_object* v_x_3104_){
_start:
{
lean_object* v_st_3105_; lean_object* v___x_3106_; 
v_st_3105_ = lean_ctor_get(v_v_3103_, 0);
v___x_3106_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_VS_get_spec__0(v_x_3104_, v_st_3105_);
if (lean_obj_tag(v___x_3106_) == 0)
{
uint8_t v___x_3107_; 
v___x_3107_ = 0;
return v___x_3107_;
}
else
{
lean_object* v_val_3108_; lean_object* v_snd_3109_; uint8_t v___x_3110_; 
v_val_3108_ = lean_ctor_get(v___x_3106_, 0);
lean_inc(v_val_3108_);
lean_dec_ref_known(v___x_3106_, 1);
v_snd_3109_ = lean_ctor_get(v_val_3108_, 1);
lean_inc(v_snd_3109_);
lean_dec(v_val_3108_);
v___x_3110_ = lean_unbox(v_snd_3109_);
lean_dec(v_snd_3109_);
return v___x_3110_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_VS_get___boxed(lean_object* v_v_3111_, lean_object* v_x_3112_){
_start:
{
uint8_t v_res_3113_; lean_object* v_r_3114_; 
v_res_3113_ = lp_honk_x2dproof_Honk_Verify_VS_get(v_v_3111_, v_x_3112_);
lean_dec(v_x_3112_);
lean_dec_ref(v_v_3111_);
v_r_3114_ = lean_box(v_res_3113_);
return v_r_3114_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_VS_has_spec__0(lean_object* v_x_3115_, lean_object* v_x_3116_){
_start:
{
if (lean_obj_tag(v_x_3116_) == 0)
{
uint8_t v___x_3117_; 
v___x_3117_ = 0;
return v___x_3117_;
}
else
{
lean_object* v_head_3118_; lean_object* v_tail_3119_; lean_object* v_fst_3120_; uint8_t v___x_3121_; 
v_head_3118_ = lean_ctor_get(v_x_3116_, 0);
v_tail_3119_ = lean_ctor_get(v_x_3116_, 1);
v_fst_3120_ = lean_ctor_get(v_head_3118_, 0);
v___x_3121_ = lean_int_dec_eq(v_fst_3120_, v_x_3115_);
if (v___x_3121_ == 0)
{
v_x_3116_ = v_tail_3119_;
goto _start;
}
else
{
return v___x_3121_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_VS_has_spec__0___boxed(lean_object* v_x_3123_, lean_object* v_x_3124_){
_start:
{
uint8_t v_res_3125_; lean_object* v_r_3126_; 
v_res_3125_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_VS_has_spec__0(v_x_3123_, v_x_3124_);
lean_dec(v_x_3124_);
lean_dec(v_x_3123_);
v_r_3126_ = lean_box(v_res_3125_);
return v_r_3126_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_VS_has(lean_object* v_v_3127_, lean_object* v_x_3128_){
_start:
{
lean_object* v_st_3129_; uint8_t v___x_3130_; 
v_st_3129_ = lean_ctor_get(v_v_3127_, 0);
v___x_3130_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_VS_has_spec__0(v_x_3128_, v_st_3129_);
return v___x_3130_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_VS_has___boxed(lean_object* v_v_3131_, lean_object* v_x_3132_){
_start:
{
uint8_t v_res_3133_; lean_object* v_r_3134_; 
v_res_3133_ = lp_honk_x2dproof_Honk_Verify_VS_has(v_v_3131_, v_x_3132_);
lean_dec(v_x_3132_);
lean_dec_ref(v_v_3131_);
v_r_3134_ = lean_box(v_res_3133_);
return v_r_3134_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_VS_set_spec__0(lean_object* v_x_3135_, lean_object* v_a_3136_, lean_object* v_a_3137_){
_start:
{
if (lean_obj_tag(v_a_3136_) == 0)
{
lean_object* v___x_3138_; 
v___x_3138_ = l_List_reverse___redArg(v_a_3137_);
return v___x_3138_;
}
else
{
lean_object* v_head_3139_; lean_object* v_tail_3140_; lean_object* v___x_3142_; uint8_t v_isShared_3143_; uint8_t v_isSharedCheck_3151_; 
v_head_3139_ = lean_ctor_get(v_a_3136_, 0);
v_tail_3140_ = lean_ctor_get(v_a_3136_, 1);
v_isSharedCheck_3151_ = !lean_is_exclusive(v_a_3136_);
if (v_isSharedCheck_3151_ == 0)
{
v___x_3142_ = v_a_3136_;
v_isShared_3143_ = v_isSharedCheck_3151_;
goto v_resetjp_3141_;
}
else
{
lean_inc(v_tail_3140_);
lean_inc(v_head_3139_);
lean_dec(v_a_3136_);
v___x_3142_ = lean_box(0);
v_isShared_3143_ = v_isSharedCheck_3151_;
goto v_resetjp_3141_;
}
v_resetjp_3141_:
{
lean_object* v_fst_3144_; uint8_t v___x_3145_; 
v_fst_3144_ = lean_ctor_get(v_head_3139_, 0);
v___x_3145_ = lean_int_dec_eq(v_fst_3144_, v_x_3135_);
if (v___x_3145_ == 0)
{
lean_object* v___x_3147_; 
if (v_isShared_3143_ == 0)
{
lean_ctor_set(v___x_3142_, 1, v_a_3137_);
v___x_3147_ = v___x_3142_;
goto v_reusejp_3146_;
}
else
{
lean_object* v_reuseFailAlloc_3149_; 
v_reuseFailAlloc_3149_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3149_, 0, v_head_3139_);
lean_ctor_set(v_reuseFailAlloc_3149_, 1, v_a_3137_);
v___x_3147_ = v_reuseFailAlloc_3149_;
goto v_reusejp_3146_;
}
v_reusejp_3146_:
{
v_a_3136_ = v_tail_3140_;
v_a_3137_ = v___x_3147_;
goto _start;
}
}
else
{
lean_del_object(v___x_3142_);
lean_dec(v_head_3139_);
v_a_3136_ = v_tail_3140_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_VS_set_spec__0___boxed(lean_object* v_x_3152_, lean_object* v_a_3153_, lean_object* v_a_3154_){
_start:
{
lean_object* v_res_3155_; 
v_res_3155_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_VS_set_spec__0(v_x_3152_, v_a_3153_, v_a_3154_);
lean_dec(v_x_3152_);
return v_res_3155_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_VS_set(lean_object* v_v_3156_, lean_object* v_x_3157_, uint8_t v_s_3158_){
_start:
{
lean_object* v_st_3159_; lean_object* v_pm_3160_; uint8_t v_dead_3161_; lean_object* v_hv_3162_; lean_object* v___x_3164_; uint8_t v_isShared_3165_; uint8_t v_isSharedCheck_3174_; 
v_st_3159_ = lean_ctor_get(v_v_3156_, 0);
v_pm_3160_ = lean_ctor_get(v_v_3156_, 1);
v_dead_3161_ = lean_ctor_get_uint8(v_v_3156_, sizeof(void*)*3);
v_hv_3162_ = lean_ctor_get(v_v_3156_, 2);
v_isSharedCheck_3174_ = !lean_is_exclusive(v_v_3156_);
if (v_isSharedCheck_3174_ == 0)
{
v___x_3164_ = v_v_3156_;
v_isShared_3165_ = v_isSharedCheck_3174_;
goto v_resetjp_3163_;
}
else
{
lean_inc(v_hv_3162_);
lean_inc(v_pm_3160_);
lean_inc(v_st_3159_);
lean_dec(v_v_3156_);
v___x_3164_ = lean_box(0);
v_isShared_3165_ = v_isSharedCheck_3174_;
goto v_resetjp_3163_;
}
v_resetjp_3163_:
{
lean_object* v___x_3166_; lean_object* v___x_3167_; lean_object* v___x_3168_; lean_object* v___x_3169_; lean_object* v___x_3170_; lean_object* v___x_3172_; 
v___x_3166_ = lean_box(v_s_3158_);
lean_inc(v_x_3157_);
v___x_3167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3167_, 0, v_x_3157_);
lean_ctor_set(v___x_3167_, 1, v___x_3166_);
v___x_3168_ = lean_box(0);
v___x_3169_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_VS_set_spec__0(v_x_3157_, v_st_3159_, v___x_3168_);
lean_dec(v_x_3157_);
v___x_3170_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3170_, 0, v___x_3167_);
lean_ctor_set(v___x_3170_, 1, v___x_3169_);
if (v_isShared_3165_ == 0)
{
lean_ctor_set(v___x_3164_, 0, v___x_3170_);
v___x_3172_ = v___x_3164_;
goto v_reusejp_3171_;
}
else
{
lean_object* v_reuseFailAlloc_3173_; 
v_reuseFailAlloc_3173_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3173_, 0, v___x_3170_);
lean_ctor_set(v_reuseFailAlloc_3173_, 1, v_pm_3160_);
lean_ctor_set(v_reuseFailAlloc_3173_, 2, v_hv_3162_);
lean_ctor_set_uint8(v_reuseFailAlloc_3173_, sizeof(void*)*3, v_dead_3161_);
v___x_3172_ = v_reuseFailAlloc_3173_;
goto v_reusejp_3171_;
}
v_reusejp_3171_:
{
return v___x_3172_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_VS_set___boxed(lean_object* v_v_3175_, lean_object* v_x_3176_, lean_object* v_s_3177_){
_start:
{
uint8_t v_s_boxed_3178_; lean_object* v_res_3179_; 
v_s_boxed_3178_ = lean_unbox(v_s_3177_);
v_res_3179_ = lp_honk_x2dproof_Honk_Verify_VS_set(v_v_3175_, v_x_3176_, v_s_boxed_3178_);
return v_res_3179_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_VS_del(lean_object* v_v_3180_, lean_object* v_x_3181_){
_start:
{
lean_object* v_st_3182_; lean_object* v_pm_3183_; uint8_t v_dead_3184_; lean_object* v_hv_3185_; lean_object* v___x_3187_; uint8_t v_isShared_3188_; uint8_t v_isSharedCheck_3194_; 
v_st_3182_ = lean_ctor_get(v_v_3180_, 0);
v_pm_3183_ = lean_ctor_get(v_v_3180_, 1);
v_dead_3184_ = lean_ctor_get_uint8(v_v_3180_, sizeof(void*)*3);
v_hv_3185_ = lean_ctor_get(v_v_3180_, 2);
v_isSharedCheck_3194_ = !lean_is_exclusive(v_v_3180_);
if (v_isSharedCheck_3194_ == 0)
{
v___x_3187_ = v_v_3180_;
v_isShared_3188_ = v_isSharedCheck_3194_;
goto v_resetjp_3186_;
}
else
{
lean_inc(v_hv_3185_);
lean_inc(v_pm_3183_);
lean_inc(v_st_3182_);
lean_dec(v_v_3180_);
v___x_3187_ = lean_box(0);
v_isShared_3188_ = v_isSharedCheck_3194_;
goto v_resetjp_3186_;
}
v_resetjp_3186_:
{
lean_object* v___x_3189_; lean_object* v___x_3190_; lean_object* v___x_3192_; 
v___x_3189_ = lean_box(0);
v___x_3190_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_VS_set_spec__0(v_x_3181_, v_st_3182_, v___x_3189_);
if (v_isShared_3188_ == 0)
{
lean_ctor_set(v___x_3187_, 0, v___x_3190_);
v___x_3192_ = v___x_3187_;
goto v_reusejp_3191_;
}
else
{
lean_object* v_reuseFailAlloc_3193_; 
v_reuseFailAlloc_3193_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3193_, 0, v___x_3190_);
lean_ctor_set(v_reuseFailAlloc_3193_, 1, v_pm_3183_);
lean_ctor_set(v_reuseFailAlloc_3193_, 2, v_hv_3185_);
lean_ctor_set_uint8(v_reuseFailAlloc_3193_, sizeof(void*)*3, v_dead_3184_);
v___x_3192_ = v_reuseFailAlloc_3193_;
goto v_reusejp_3191_;
}
v_reusejp_3191_:
{
return v___x_3192_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_VS_del___boxed(lean_object* v_v_3195_, lean_object* v_x_3196_){
_start:
{
lean_object* v_res_3197_; 
v_res_3197_ = lp_honk_x2dproof_Honk_Verify_VS_del(v_v_3195_, v_x_3196_);
lean_dec(v_x_3196_);
return v_res_3197_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_VS_hvGet_spec__3(uint8_t v_a_3198_, lean_object* v_x_3199_){
_start:
{
if (lean_obj_tag(v_x_3199_) == 0)
{
uint8_t v___x_3200_; 
v___x_3200_ = 0;
return v___x_3200_;
}
else
{
lean_object* v_head_3201_; lean_object* v_tail_3202_; lean_object* v___x_3203_; uint8_t v___x_3204_; lean_object* v___x_3205_; uint8_t v___x_3206_; 
v_head_3201_ = lean_ctor_get(v_x_3199_, 0);
v_tail_3202_ = lean_ctor_get(v_x_3199_, 1);
v___x_3203_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v_a_3198_);
v___x_3204_ = lean_unbox(v_head_3201_);
v___x_3205_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_3204_);
v___x_3206_ = lean_nat_dec_eq(v___x_3203_, v___x_3205_);
lean_dec(v___x_3205_);
lean_dec(v___x_3203_);
if (v___x_3206_ == 0)
{
v_x_3199_ = v_tail_3202_;
goto _start;
}
else
{
return v___x_3206_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_elem___at___00Honk_Verify_VS_hvGet_spec__3___boxed(lean_object* v_a_3208_, lean_object* v_x_3209_){
_start:
{
uint8_t v_a_boxed_3210_; uint8_t v_res_3211_; lean_object* v_r_3212_; 
v_a_boxed_3210_ = lean_unbox(v_a_3208_);
v_res_3211_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_VS_hvGet_spec__3(v_a_boxed_3210_, v_x_3209_);
lean_dec(v_x_3209_);
v_r_3212_ = lean_box(v_res_3211_);
return v_r_3212_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0(lean_object* v_x_3213_, lean_object* v_x_3214_){
_start:
{
if (lean_obj_tag(v_x_3213_) == 0)
{
if (lean_obj_tag(v_x_3214_) == 0)
{
uint8_t v___x_3215_; 
v___x_3215_ = 1;
return v___x_3215_;
}
else
{
uint8_t v___x_3216_; 
v___x_3216_ = 0;
return v___x_3216_;
}
}
else
{
if (lean_obj_tag(v_x_3214_) == 0)
{
uint8_t v___x_3217_; 
v___x_3217_ = 0;
return v___x_3217_;
}
else
{
lean_object* v_head_3218_; lean_object* v_tail_3219_; lean_object* v_head_3220_; lean_object* v_tail_3221_; uint8_t v___x_3222_; 
v_head_3218_ = lean_ctor_get(v_x_3213_, 0);
v_tail_3219_ = lean_ctor_get(v_x_3213_, 1);
v_head_3220_ = lean_ctor_get(v_x_3214_, 0);
v_tail_3221_ = lean_ctor_get(v_x_3214_, 1);
v___x_3222_ = lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq(v_head_3218_, v_head_3220_);
if (v___x_3222_ == 0)
{
return v___x_3222_;
}
else
{
v_x_3213_ = v_tail_3219_;
v_x_3214_ = v_tail_3221_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0___boxed(lean_object* v_x_3224_, lean_object* v_x_3225_){
_start:
{
uint8_t v_res_3226_; lean_object* v_r_3227_; 
v_res_3226_ = lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0(v_x_3224_, v_x_3225_);
lean_dec(v_x_3225_);
lean_dec(v_x_3224_);
v_r_3227_ = lean_box(v_res_3226_);
return v_r_3227_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_VS_hvGet_spec__1(lean_object* v_k_3228_, lean_object* v_a_3229_, lean_object* v_a_3230_){
_start:
{
if (lean_obj_tag(v_a_3229_) == 0)
{
lean_object* v___x_3231_; 
v___x_3231_ = l_List_reverse___redArg(v_a_3230_);
return v___x_3231_;
}
else
{
lean_object* v_head_3232_; lean_object* v_fst_3233_; lean_object* v_tail_3234_; lean_object* v___x_3236_; uint8_t v_isShared_3237_; uint8_t v_isSharedCheck_3256_; 
v_head_3232_ = lean_ctor_get(v_a_3229_, 0);
lean_inc(v_head_3232_);
v_fst_3233_ = lean_ctor_get(v_head_3232_, 0);
v_tail_3234_ = lean_ctor_get(v_a_3229_, 1);
v_isSharedCheck_3256_ = !lean_is_exclusive(v_a_3229_);
if (v_isSharedCheck_3256_ == 0)
{
lean_object* v_unused_3257_; 
v_unused_3257_ = lean_ctor_get(v_a_3229_, 0);
lean_dec(v_unused_3257_);
v___x_3236_ = v_a_3229_;
v_isShared_3237_ = v_isSharedCheck_3256_;
goto v_resetjp_3235_;
}
else
{
lean_inc(v_tail_3234_);
lean_dec(v_a_3229_);
v___x_3236_ = lean_box(0);
v_isShared_3237_ = v_isSharedCheck_3256_;
goto v_resetjp_3235_;
}
v_resetjp_3235_:
{
lean_object* v_fst_3238_; lean_object* v_snd_3239_; lean_object* v_fst_3240_; lean_object* v_snd_3241_; uint8_t v___x_3242_; 
v_fst_3238_ = lean_ctor_get(v_fst_3233_, 0);
v_snd_3239_ = lean_ctor_get(v_fst_3233_, 1);
v_fst_3240_ = lean_ctor_get(v_k_3228_, 0);
v_snd_3241_ = lean_ctor_get(v_k_3228_, 1);
v___x_3242_ = lean_int_dec_eq(v_fst_3238_, v_fst_3240_);
if (v___x_3242_ == 0)
{
lean_del_object(v___x_3236_);
lean_dec(v_head_3232_);
v_a_3229_ = v_tail_3234_;
goto _start;
}
else
{
lean_object* v_fst_3244_; lean_object* v_snd_3245_; lean_object* v_fst_3246_; lean_object* v_snd_3247_; uint8_t v___x_3248_; 
v_fst_3244_ = lean_ctor_get(v_snd_3239_, 0);
v_snd_3245_ = lean_ctor_get(v_snd_3239_, 1);
v_fst_3246_ = lean_ctor_get(v_snd_3241_, 0);
v_snd_3247_ = lean_ctor_get(v_snd_3241_, 1);
v___x_3248_ = lean_int_dec_eq(v_fst_3244_, v_fst_3246_);
if (v___x_3248_ == 0)
{
lean_del_object(v___x_3236_);
lean_dec(v_head_3232_);
v_a_3229_ = v_tail_3234_;
goto _start;
}
else
{
uint8_t v___x_3250_; 
v___x_3250_ = lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0(v_snd_3245_, v_snd_3247_);
if (v___x_3250_ == 0)
{
lean_del_object(v___x_3236_);
lean_dec(v_head_3232_);
v_a_3229_ = v_tail_3234_;
goto _start;
}
else
{
lean_object* v___x_3253_; 
if (v_isShared_3237_ == 0)
{
lean_ctor_set(v___x_3236_, 1, v_a_3230_);
v___x_3253_ = v___x_3236_;
goto v_reusejp_3252_;
}
else
{
lean_object* v_reuseFailAlloc_3255_; 
v_reuseFailAlloc_3255_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3255_, 0, v_head_3232_);
lean_ctor_set(v_reuseFailAlloc_3255_, 1, v_a_3230_);
v___x_3253_ = v_reuseFailAlloc_3255_;
goto v_reusejp_3252_;
}
v_reusejp_3252_:
{
v_a_3229_ = v_tail_3234_;
v_a_3230_ = v___x_3253_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_VS_hvGet_spec__1___boxed(lean_object* v_k_3258_, lean_object* v_a_3259_, lean_object* v_a_3260_){
_start:
{
lean_object* v_res_3261_; 
v_res_3261_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_VS_hvGet_spec__1(v_k_3258_, v_a_3259_, v_a_3260_);
lean_dec_ref(v_k_3258_);
return v_res_3261_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_VS_hvGet_spec__2(lean_object* v_a_3262_, lean_object* v_a_3263_){
_start:
{
if (lean_obj_tag(v_a_3262_) == 0)
{
lean_object* v___x_3264_; 
v___x_3264_ = l_List_reverse___redArg(v_a_3263_);
return v___x_3264_;
}
else
{
lean_object* v_head_3265_; lean_object* v_tail_3266_; lean_object* v___x_3268_; uint8_t v_isShared_3269_; uint8_t v_isSharedCheck_3275_; 
v_head_3265_ = lean_ctor_get(v_a_3262_, 0);
v_tail_3266_ = lean_ctor_get(v_a_3262_, 1);
v_isSharedCheck_3275_ = !lean_is_exclusive(v_a_3262_);
if (v_isSharedCheck_3275_ == 0)
{
v___x_3268_ = v_a_3262_;
v_isShared_3269_ = v_isSharedCheck_3275_;
goto v_resetjp_3267_;
}
else
{
lean_inc(v_tail_3266_);
lean_inc(v_head_3265_);
lean_dec(v_a_3262_);
v___x_3268_ = lean_box(0);
v_isShared_3269_ = v_isSharedCheck_3275_;
goto v_resetjp_3267_;
}
v_resetjp_3267_:
{
lean_object* v_snd_3270_; lean_object* v___x_3272_; 
v_snd_3270_ = lean_ctor_get(v_head_3265_, 1);
lean_inc(v_snd_3270_);
lean_dec(v_head_3265_);
if (v_isShared_3269_ == 0)
{
lean_ctor_set(v___x_3268_, 1, v_a_3263_);
lean_ctor_set(v___x_3268_, 0, v_snd_3270_);
v___x_3272_ = v___x_3268_;
goto v_reusejp_3271_;
}
else
{
lean_object* v_reuseFailAlloc_3274_; 
v_reuseFailAlloc_3274_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3274_, 0, v_snd_3270_);
lean_ctor_set(v_reuseFailAlloc_3274_, 1, v_a_3263_);
v___x_3272_ = v_reuseFailAlloc_3274_;
goto v_reusejp_3271_;
}
v_reusejp_3271_:
{
v_a_3262_ = v_tail_3266_;
v_a_3263_ = v___x_3272_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_VS_hvGet(lean_object* v_v_3285_, lean_object* v_k_3286_){
_start:
{
lean_object* v_hv_3287_; lean_object* v___x_3288_; lean_object* v___x_3289_; lean_object* v_l_3290_; uint8_t v___x_3291_; 
v_hv_3287_ = lean_ctor_get(v_v_3285_, 2);
lean_inc(v_hv_3287_);
lean_dec_ref(v_v_3285_);
v___x_3288_ = lean_box(0);
v___x_3289_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_VS_hvGet_spec__1(v_k_3286_, v_hv_3287_, v___x_3288_);
v_l_3290_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_VS_hvGet_spec__2(v___x_3289_, v___x_3288_);
v___x_3291_ = l_List_isEmpty___redArg(v_l_3290_);
if (v___x_3291_ == 0)
{
uint8_t v___x_3292_; uint8_t v___x_3293_; 
v___x_3292_ = 1;
v___x_3293_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_VS_hvGet_spec__3(v___x_3292_, v_l_3290_);
if (v___x_3293_ == 0)
{
uint8_t v___x_3294_; uint8_t v___x_3295_; 
v___x_3294_ = 2;
v___x_3295_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_VS_hvGet_spec__3(v___x_3294_, v_l_3290_);
lean_dec(v_l_3290_);
if (v___x_3295_ == 0)
{
lean_object* v___x_3296_; 
v___x_3296_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_VS_hvGet___closed__0));
return v___x_3296_;
}
else
{
lean_object* v___x_3297_; 
v___x_3297_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_VS_hvGet___closed__1));
return v___x_3297_;
}
}
else
{
lean_object* v___x_3298_; 
lean_dec(v_l_3290_);
v___x_3298_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_VS_hvGet___closed__2));
return v___x_3298_;
}
}
else
{
lean_object* v___x_3299_; 
lean_dec(v_l_3290_);
v___x_3299_ = lean_box(0);
return v___x_3299_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_VS_hvGet___boxed(lean_object* v_v_3300_, lean_object* v_k_3301_){
_start:
{
lean_object* v_res_3302_; 
v_res_3302_ = lp_honk_x2dproof_Honk_Verify_VS_hvGet(v_v_3300_, v_k_3301_);
lean_dec_ref(v_k_3301_);
return v_res_3302_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__1(lean_object* v_as_3304_){
_start:
{
lean_object* v___f_3305_; lean_object* v___x_3306_; 
v___f_3305_ = ((lean_object*)(lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__1___closed__0));
v___x_3306_ = l_List_eraseDupsBy___redArg(v___f_3305_, v_as_3304_);
return v___x_3306_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__3(lean_object* v_a_3307_, lean_object* v_a_3308_){
_start:
{
if (lean_obj_tag(v_a_3307_) == 0)
{
lean_object* v___x_3309_; 
v___x_3309_ = l_List_reverse___redArg(v_a_3308_);
return v___x_3309_;
}
else
{
lean_object* v_head_3310_; lean_object* v_tail_3311_; lean_object* v___x_3313_; uint8_t v_isShared_3314_; uint8_t v_isSharedCheck_3320_; 
v_head_3310_ = lean_ctor_get(v_a_3307_, 0);
v_tail_3311_ = lean_ctor_get(v_a_3307_, 1);
v_isSharedCheck_3320_ = !lean_is_exclusive(v_a_3307_);
if (v_isSharedCheck_3320_ == 0)
{
v___x_3313_ = v_a_3307_;
v_isShared_3314_ = v_isSharedCheck_3320_;
goto v_resetjp_3312_;
}
else
{
lean_inc(v_tail_3311_);
lean_inc(v_head_3310_);
lean_dec(v_a_3307_);
v___x_3313_ = lean_box(0);
v_isShared_3314_ = v_isSharedCheck_3320_;
goto v_resetjp_3312_;
}
v_resetjp_3312_:
{
lean_object* v_fst_3315_; lean_object* v___x_3317_; 
v_fst_3315_ = lean_ctor_get(v_head_3310_, 0);
lean_inc(v_fst_3315_);
lean_dec(v_head_3310_);
if (v_isShared_3314_ == 0)
{
lean_ctor_set(v___x_3313_, 1, v_a_3308_);
lean_ctor_set(v___x_3313_, 0, v_fst_3315_);
v___x_3317_ = v___x_3313_;
goto v_reusejp_3316_;
}
else
{
lean_object* v_reuseFailAlloc_3319_; 
v_reuseFailAlloc_3319_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3319_, 0, v_fst_3315_);
lean_ctor_set(v_reuseFailAlloc_3319_, 1, v_a_3308_);
v___x_3317_ = v_reuseFailAlloc_3319_;
goto v_reusejp_3316_;
}
v_reusejp_3316_:
{
v_a_3307_ = v_tail_3311_;
v_a_3308_ = v___x_3317_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__0(lean_object* v_a_3321_, lean_object* v_a_3322_){
_start:
{
if (lean_obj_tag(v_a_3321_) == 0)
{
lean_object* v___x_3323_; 
v___x_3323_ = l_List_reverse___redArg(v_a_3322_);
return v___x_3323_;
}
else
{
lean_object* v_head_3324_; lean_object* v_tail_3325_; lean_object* v___x_3327_; uint8_t v_isShared_3328_; uint8_t v_isSharedCheck_3334_; 
v_head_3324_ = lean_ctor_get(v_a_3321_, 0);
v_tail_3325_ = lean_ctor_get(v_a_3321_, 1);
v_isSharedCheck_3334_ = !lean_is_exclusive(v_a_3321_);
if (v_isSharedCheck_3334_ == 0)
{
v___x_3327_ = v_a_3321_;
v_isShared_3328_ = v_isSharedCheck_3334_;
goto v_resetjp_3326_;
}
else
{
lean_inc(v_tail_3325_);
lean_inc(v_head_3324_);
lean_dec(v_a_3321_);
v___x_3327_ = lean_box(0);
v_isShared_3328_ = v_isSharedCheck_3334_;
goto v_resetjp_3326_;
}
v_resetjp_3326_:
{
lean_object* v_fst_3329_; lean_object* v___x_3331_; 
v_fst_3329_ = lean_ctor_get(v_head_3324_, 0);
lean_inc(v_fst_3329_);
lean_dec(v_head_3324_);
if (v_isShared_3328_ == 0)
{
lean_ctor_set(v___x_3327_, 1, v_a_3322_);
lean_ctor_set(v___x_3327_, 0, v_fst_3329_);
v___x_3331_ = v___x_3327_;
goto v_reusejp_3330_;
}
else
{
lean_object* v_reuseFailAlloc_3333_; 
v_reuseFailAlloc_3333_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3333_, 0, v_fst_3329_);
lean_ctor_set(v_reuseFailAlloc_3333_, 1, v_a_3322_);
v___x_3331_ = v_reuseFailAlloc_3333_;
goto v_reusejp_3330_;
}
v_reusejp_3330_:
{
v_a_3321_ = v_tail_3325_;
v_a_3322_ = v___x_3331_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__5___lam__0(lean_object* v_x1_3335_, lean_object* v_x2_3336_){
_start:
{
lean_object* v_fst_3337_; lean_object* v_snd_3338_; lean_object* v_fst_3339_; lean_object* v_snd_3340_; uint8_t v___x_3341_; 
v_fst_3337_ = lean_ctor_get(v_x1_3335_, 0);
v_snd_3338_ = lean_ctor_get(v_x1_3335_, 1);
v_fst_3339_ = lean_ctor_get(v_x2_3336_, 0);
v_snd_3340_ = lean_ctor_get(v_x2_3336_, 1);
v___x_3341_ = lean_int_dec_eq(v_fst_3337_, v_fst_3339_);
if (v___x_3341_ == 0)
{
return v___x_3341_;
}
else
{
uint8_t v___x_3342_; 
v___x_3342_ = lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0(v_snd_3338_, v_snd_3340_);
return v___x_3342_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__5___lam__0___boxed(lean_object* v_x1_3343_, lean_object* v_x2_3344_){
_start:
{
uint8_t v_res_3345_; lean_object* v_r_3346_; 
v_res_3345_ = lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__5___lam__0(v_x1_3343_, v_x2_3344_);
lean_dec_ref(v_x2_3344_);
lean_dec_ref(v_x1_3343_);
v_r_3346_ = lean_box(v_res_3345_);
return v_r_3346_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__5(lean_object* v_as_3348_){
_start:
{
lean_object* v___f_3349_; lean_object* v___x_3350_; 
v___f_3349_ = ((lean_object*)(lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__5___closed__0));
v___x_3350_ = l_List_eraseDupsBy___redArg(v___f_3349_, v_as_3348_);
return v___x_3350_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__8___lam__0(lean_object* v_x1_3351_, lean_object* v_x2_3352_){
_start:
{
lean_object* v_fst_3353_; lean_object* v_snd_3354_; lean_object* v_fst_3355_; lean_object* v_snd_3356_; uint8_t v___x_3357_; 
v_fst_3353_ = lean_ctor_get(v_x1_3351_, 0);
v_snd_3354_ = lean_ctor_get(v_x1_3351_, 1);
v_fst_3355_ = lean_ctor_get(v_x2_3352_, 0);
v_snd_3356_ = lean_ctor_get(v_x2_3352_, 1);
v___x_3357_ = lean_int_dec_eq(v_fst_3353_, v_fst_3355_);
if (v___x_3357_ == 0)
{
return v___x_3357_;
}
else
{
lean_object* v_fst_3358_; lean_object* v_snd_3359_; lean_object* v_fst_3360_; lean_object* v_snd_3361_; uint8_t v___x_3362_; 
v_fst_3358_ = lean_ctor_get(v_snd_3354_, 0);
v_snd_3359_ = lean_ctor_get(v_snd_3354_, 1);
v_fst_3360_ = lean_ctor_get(v_snd_3356_, 0);
v_snd_3361_ = lean_ctor_get(v_snd_3356_, 1);
v___x_3362_ = lean_int_dec_eq(v_fst_3358_, v_fst_3360_);
if (v___x_3362_ == 0)
{
return v___x_3362_;
}
else
{
uint8_t v___x_3363_; 
v___x_3363_ = lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0(v_snd_3359_, v_snd_3361_);
return v___x_3363_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__8___lam__0___boxed(lean_object* v_x1_3364_, lean_object* v_x2_3365_){
_start:
{
uint8_t v_res_3366_; lean_object* v_r_3367_; 
v_res_3366_ = lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__8___lam__0(v_x1_3364_, v_x2_3365_);
lean_dec_ref(v_x2_3365_);
lean_dec_ref(v_x1_3364_);
v_r_3367_ = lean_box(v_res_3366_);
return v_r_3367_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__8(lean_object* v_as_3369_){
_start:
{
lean_object* v___f_3370_; lean_object* v___x_3371_; 
v___f_3370_ = ((lean_object*)(lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__8___closed__0));
v___x_3371_ = l_List_eraseDupsBy___redArg(v___f_3370_, v_as_3369_);
return v___x_3371_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__7(lean_object* v_a_3372_, lean_object* v_a_3373_){
_start:
{
if (lean_obj_tag(v_a_3372_) == 0)
{
lean_object* v___x_3374_; 
v___x_3374_ = l_List_reverse___redArg(v_a_3373_);
return v___x_3374_;
}
else
{
lean_object* v_head_3375_; lean_object* v_tail_3376_; lean_object* v___x_3378_; uint8_t v_isShared_3379_; uint8_t v_isSharedCheck_3385_; 
v_head_3375_ = lean_ctor_get(v_a_3372_, 0);
v_tail_3376_ = lean_ctor_get(v_a_3372_, 1);
v_isSharedCheck_3385_ = !lean_is_exclusive(v_a_3372_);
if (v_isSharedCheck_3385_ == 0)
{
v___x_3378_ = v_a_3372_;
v_isShared_3379_ = v_isSharedCheck_3385_;
goto v_resetjp_3377_;
}
else
{
lean_inc(v_tail_3376_);
lean_inc(v_head_3375_);
lean_dec(v_a_3372_);
v___x_3378_ = lean_box(0);
v_isShared_3379_ = v_isSharedCheck_3385_;
goto v_resetjp_3377_;
}
v_resetjp_3377_:
{
lean_object* v_fst_3380_; lean_object* v___x_3382_; 
v_fst_3380_ = lean_ctor_get(v_head_3375_, 0);
lean_inc(v_fst_3380_);
lean_dec(v_head_3375_);
if (v_isShared_3379_ == 0)
{
lean_ctor_set(v___x_3378_, 1, v_a_3373_);
lean_ctor_set(v___x_3378_, 0, v_fst_3380_);
v___x_3382_ = v___x_3378_;
goto v_reusejp_3381_;
}
else
{
lean_object* v_reuseFailAlloc_3384_; 
v_reuseFailAlloc_3384_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3384_, 0, v_fst_3380_);
lean_ctor_set(v_reuseFailAlloc_3384_, 1, v_a_3373_);
v___x_3382_ = v_reuseFailAlloc_3384_;
goto v_reusejp_3381_;
}
v_reusejp_3381_:
{
v_a_3372_ = v_tail_3376_;
v_a_3373_ = v___x_3382_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__2(lean_object* v_a_3386_, lean_object* v_b_3387_, lean_object* v_a_3388_, lean_object* v_a_3389_){
_start:
{
if (lean_obj_tag(v_a_3388_) == 0)
{
lean_object* v___x_3390_; 
v___x_3390_ = l_List_reverse___redArg(v_a_3389_);
return v___x_3390_;
}
else
{
lean_object* v_head_3391_; lean_object* v_tail_3392_; lean_object* v___x_3394_; uint8_t v_isShared_3395_; uint8_t v_isSharedCheck_3412_; 
v_head_3391_ = lean_ctor_get(v_a_3388_, 0);
v_tail_3392_ = lean_ctor_get(v_a_3388_, 1);
v_isSharedCheck_3412_ = !lean_is_exclusive(v_a_3388_);
if (v_isSharedCheck_3412_ == 0)
{
v___x_3394_ = v_a_3388_;
v_isShared_3395_ = v_isSharedCheck_3412_;
goto v_resetjp_3393_;
}
else
{
lean_inc(v_tail_3392_);
lean_inc(v_head_3391_);
lean_dec(v_a_3388_);
v___x_3394_ = lean_box(0);
v_isShared_3395_ = v_isSharedCheck_3412_;
goto v_resetjp_3393_;
}
v_resetjp_3393_:
{
lean_object* v___y_3397_; uint8_t v___x_3402_; uint8_t v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; uint8_t v___x_3406_; 
v___x_3402_ = lp_honk_x2dproof_Honk_Verify_VS_get(v_a_3386_, v_head_3391_);
v___x_3403_ = lp_honk_x2dproof_Honk_Verify_VS_get(v_b_3387_, v_head_3391_);
v___x_3404_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_3402_);
v___x_3405_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_3403_);
v___x_3406_ = lean_nat_dec_eq(v___x_3404_, v___x_3405_);
lean_dec(v___x_3405_);
lean_dec(v___x_3404_);
if (v___x_3406_ == 0)
{
uint8_t v___x_3407_; lean_object* v___x_3408_; lean_object* v___x_3409_; 
v___x_3407_ = 2;
v___x_3408_ = lean_box(v___x_3407_);
v___x_3409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3409_, 0, v_head_3391_);
lean_ctor_set(v___x_3409_, 1, v___x_3408_);
v___y_3397_ = v___x_3409_;
goto v___jp_3396_;
}
else
{
lean_object* v___x_3410_; lean_object* v___x_3411_; 
v___x_3410_ = lean_box(v___x_3402_);
v___x_3411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3411_, 0, v_head_3391_);
lean_ctor_set(v___x_3411_, 1, v___x_3410_);
v___y_3397_ = v___x_3411_;
goto v___jp_3396_;
}
v___jp_3396_:
{
lean_object* v___x_3399_; 
if (v_isShared_3395_ == 0)
{
lean_ctor_set(v___x_3394_, 1, v_a_3389_);
lean_ctor_set(v___x_3394_, 0, v___y_3397_);
v___x_3399_ = v___x_3394_;
goto v_reusejp_3398_;
}
else
{
lean_object* v_reuseFailAlloc_3401_; 
v_reuseFailAlloc_3401_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3401_, 0, v___y_3397_);
lean_ctor_set(v_reuseFailAlloc_3401_, 1, v_a_3389_);
v___x_3399_ = v_reuseFailAlloc_3401_;
goto v_reusejp_3398_;
}
v_reusejp_3398_:
{
v_a_3388_ = v_tail_3392_;
v_a_3389_ = v___x_3399_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__2___boxed(lean_object* v_a_3413_, lean_object* v_b_3414_, lean_object* v_a_3415_, lean_object* v_a_3416_){
_start:
{
lean_object* v_res_3417_; 
v_res_3417_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__2(v_a_3413_, v_b_3414_, v_a_3415_, v_a_3416_);
lean_dec_ref(v_b_3414_);
lean_dec_ref(v_a_3413_);
return v_res_3417_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__9(lean_object* v_a_3418_, lean_object* v_b_3419_, lean_object* v_a_3420_, lean_object* v_a_3421_){
_start:
{
if (lean_obj_tag(v_a_3420_) == 0)
{
lean_object* v___x_3422_; 
lean_dec_ref(v_b_3419_);
lean_dec_ref(v_a_3418_);
v___x_3422_ = l_List_reverse___redArg(v_a_3421_);
return v___x_3422_;
}
else
{
lean_object* v_head_3423_; lean_object* v_tail_3424_; lean_object* v___x_3426_; uint8_t v_isShared_3427_; uint8_t v_isSharedCheck_3454_; 
v_head_3423_ = lean_ctor_get(v_a_3420_, 0);
v_tail_3424_ = lean_ctor_get(v_a_3420_, 1);
v_isSharedCheck_3454_ = !lean_is_exclusive(v_a_3420_);
if (v_isSharedCheck_3454_ == 0)
{
v___x_3426_ = v_a_3420_;
v_isShared_3427_ = v_isSharedCheck_3454_;
goto v_resetjp_3425_;
}
else
{
lean_inc(v_tail_3424_);
lean_inc(v_head_3423_);
lean_dec(v_a_3420_);
v___x_3426_ = lean_box(0);
v_isShared_3427_ = v_isSharedCheck_3454_;
goto v_resetjp_3425_;
}
v_resetjp_3425_:
{
lean_object* v___y_3429_; lean_object* v___x_3434_; 
lean_inc_ref(v_a_3418_);
v___x_3434_ = lp_honk_x2dproof_Honk_Verify_VS_hvGet(v_a_3418_, v_head_3423_);
if (lean_obj_tag(v___x_3434_) == 0)
{
lean_object* v___x_3435_; 
lean_inc_ref(v_b_3419_);
v___x_3435_ = lp_honk_x2dproof_Honk_Verify_VS_hvGet(v_b_3419_, v_head_3423_);
if (lean_obj_tag(v___x_3435_) == 0)
{
uint8_t v___x_3436_; lean_object* v___x_3437_; lean_object* v___x_3438_; 
v___x_3436_ = 2;
v___x_3437_ = lean_box(v___x_3436_);
v___x_3438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3438_, 0, v_head_3423_);
lean_ctor_set(v___x_3438_, 1, v___x_3437_);
v___y_3429_ = v___x_3438_;
goto v___jp_3428_;
}
else
{
lean_object* v_val_3439_; lean_object* v___x_3440_; 
v_val_3439_ = lean_ctor_get(v___x_3435_, 0);
lean_inc(v_val_3439_);
lean_dec_ref_known(v___x_3435_, 1);
v___x_3440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3440_, 0, v_head_3423_);
lean_ctor_set(v___x_3440_, 1, v_val_3439_);
v___y_3429_ = v___x_3440_;
goto v___jp_3428_;
}
}
else
{
lean_object* v_val_3441_; lean_object* v___x_3442_; 
v_val_3441_ = lean_ctor_get(v___x_3434_, 0);
lean_inc(v_val_3441_);
lean_dec_ref_known(v___x_3434_, 1);
lean_inc_ref(v_b_3419_);
v___x_3442_ = lp_honk_x2dproof_Honk_Verify_VS_hvGet(v_b_3419_, v_head_3423_);
if (lean_obj_tag(v___x_3442_) == 0)
{
lean_object* v___x_3443_; 
v___x_3443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3443_, 0, v_head_3423_);
lean_ctor_set(v___x_3443_, 1, v_val_3441_);
v___y_3429_ = v___x_3443_;
goto v___jp_3428_;
}
else
{
lean_object* v_val_3444_; uint8_t v___x_3445_; lean_object* v___x_3446_; uint8_t v___x_3447_; lean_object* v___x_3448_; uint8_t v___x_3449_; 
v_val_3444_ = lean_ctor_get(v___x_3442_, 0);
lean_inc(v_val_3444_);
lean_dec_ref_known(v___x_3442_, 1);
v___x_3445_ = lean_unbox(v_val_3441_);
v___x_3446_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_3445_);
v___x_3447_ = lean_unbox(v_val_3444_);
lean_dec(v_val_3444_);
v___x_3448_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_3447_);
v___x_3449_ = lean_nat_dec_eq(v___x_3446_, v___x_3448_);
lean_dec(v___x_3448_);
lean_dec(v___x_3446_);
if (v___x_3449_ == 0)
{
uint8_t v___x_3450_; lean_object* v___x_3451_; lean_object* v___x_3452_; 
lean_dec(v_val_3441_);
v___x_3450_ = 2;
v___x_3451_ = lean_box(v___x_3450_);
v___x_3452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3452_, 0, v_head_3423_);
lean_ctor_set(v___x_3452_, 1, v___x_3451_);
v___y_3429_ = v___x_3452_;
goto v___jp_3428_;
}
else
{
lean_object* v___x_3453_; 
v___x_3453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3453_, 0, v_head_3423_);
lean_ctor_set(v___x_3453_, 1, v_val_3441_);
v___y_3429_ = v___x_3453_;
goto v___jp_3428_;
}
}
}
v___jp_3428_:
{
lean_object* v___x_3431_; 
if (v_isShared_3427_ == 0)
{
lean_ctor_set(v___x_3426_, 1, v_a_3421_);
lean_ctor_set(v___x_3426_, 0, v___y_3429_);
v___x_3431_ = v___x_3426_;
goto v_reusejp_3430_;
}
else
{
lean_object* v_reuseFailAlloc_3433_; 
v_reuseFailAlloc_3433_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3433_, 0, v___y_3429_);
lean_ctor_set(v_reuseFailAlloc_3433_, 1, v_a_3421_);
v___x_3431_ = v_reuseFailAlloc_3433_;
goto v_reusejp_3430_;
}
v_reusejp_3430_:
{
v_a_3420_ = v_tail_3424_;
v_a_3421_ = v___x_3431_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_merge_spec__4(lean_object* v_k_3455_, lean_object* v_x_3456_){
_start:
{
if (lean_obj_tag(v_x_3456_) == 0)
{
lean_object* v___x_3457_; 
v___x_3457_ = lean_box(0);
return v___x_3457_;
}
else
{
lean_object* v_head_3458_; lean_object* v_fst_3459_; lean_object* v_tail_3460_; lean_object* v_fst_3461_; lean_object* v_snd_3462_; lean_object* v_fst_3463_; lean_object* v_snd_3464_; uint8_t v___x_3465_; 
v_head_3458_ = lean_ctor_get(v_x_3456_, 0);
v_fst_3459_ = lean_ctor_get(v_head_3458_, 0);
v_tail_3460_ = lean_ctor_get(v_x_3456_, 1);
v_fst_3461_ = lean_ctor_get(v_fst_3459_, 0);
v_snd_3462_ = lean_ctor_get(v_fst_3459_, 1);
v_fst_3463_ = lean_ctor_get(v_k_3455_, 0);
v_snd_3464_ = lean_ctor_get(v_k_3455_, 1);
v___x_3465_ = lean_int_dec_eq(v_fst_3461_, v_fst_3463_);
if (v___x_3465_ == 0)
{
v_x_3456_ = v_tail_3460_;
goto _start;
}
else
{
uint8_t v___x_3467_; 
v___x_3467_ = lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0(v_snd_3462_, v_snd_3464_);
if (v___x_3467_ == 0)
{
v_x_3456_ = v_tail_3460_;
goto _start;
}
else
{
lean_object* v___x_3469_; 
lean_inc(v_head_3458_);
v___x_3469_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3469_, 0, v_head_3458_);
return v___x_3469_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_merge_spec__4___boxed(lean_object* v_k_3470_, lean_object* v_x_3471_){
_start:
{
lean_object* v_res_3472_; 
v_res_3472_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_merge_spec__4(v_k_3470_, v_x_3471_);
lean_dec(v_x_3471_);
lean_dec_ref(v_k_3470_);
return v_res_3472_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__6(lean_object* v___x_3473_, lean_object* v___x_3474_, lean_object* v_a_3475_, lean_object* v_a_3476_){
_start:
{
if (lean_obj_tag(v_a_3475_) == 0)
{
lean_object* v___x_3477_; 
v___x_3477_ = l_List_reverse___redArg(v_a_3476_);
return v___x_3477_;
}
else
{
lean_object* v_head_3478_; lean_object* v_tail_3479_; lean_object* v___x_3481_; uint8_t v_isShared_3482_; uint8_t v_isSharedCheck_3517_; 
v_head_3478_ = lean_ctor_get(v_a_3475_, 0);
v_tail_3479_ = lean_ctor_get(v_a_3475_, 1);
v_isSharedCheck_3517_ = !lean_is_exclusive(v_a_3475_);
if (v_isSharedCheck_3517_ == 0)
{
v___x_3481_ = v_a_3475_;
v_isShared_3482_ = v_isSharedCheck_3517_;
goto v_resetjp_3480_;
}
else
{
lean_inc(v_tail_3479_);
lean_inc(v_head_3478_);
lean_dec(v_a_3475_);
v___x_3481_ = lean_box(0);
v_isShared_3482_ = v_isSharedCheck_3517_;
goto v_resetjp_3480_;
}
v_resetjp_3480_:
{
lean_object* v___y_3484_; lean_object* v___x_3493_; 
v___x_3493_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_merge_spec__4(v_head_3478_, v___x_3473_);
if (lean_obj_tag(v___x_3493_) == 1)
{
lean_object* v_val_3494_; lean_object* v_snd_3495_; lean_object* v___x_3496_; 
v_val_3494_ = lean_ctor_get(v___x_3493_, 0);
lean_inc(v_val_3494_);
lean_dec_ref_known(v___x_3493_, 1);
v_snd_3495_ = lean_ctor_get(v_val_3494_, 1);
lean_inc(v_snd_3495_);
lean_dec(v_val_3494_);
v___x_3496_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_merge_spec__4(v_head_3478_, v___x_3474_);
if (lean_obj_tag(v___x_3496_) == 1)
{
lean_object* v_val_3497_; lean_object* v_snd_3498_; lean_object* v___x_3500_; uint8_t v_isShared_3501_; uint8_t v_isSharedCheck_3515_; 
v_val_3497_ = lean_ctor_get(v___x_3496_, 0);
lean_inc(v_val_3497_);
lean_dec_ref_known(v___x_3496_, 1);
v_snd_3498_ = lean_ctor_get(v_val_3497_, 1);
v_isSharedCheck_3515_ = !lean_is_exclusive(v_val_3497_);
if (v_isSharedCheck_3515_ == 0)
{
lean_object* v_unused_3516_; 
v_unused_3516_ = lean_ctor_get(v_val_3497_, 0);
lean_dec(v_unused_3516_);
v___x_3500_ = v_val_3497_;
v_isShared_3501_ = v_isSharedCheck_3515_;
goto v_resetjp_3499_;
}
else
{
lean_inc(v_snd_3498_);
lean_dec(v_val_3497_);
v___x_3500_ = lean_box(0);
v_isShared_3501_ = v_isSharedCheck_3515_;
goto v_resetjp_3499_;
}
v_resetjp_3499_:
{
uint8_t v___x_3502_; lean_object* v___x_3503_; uint8_t v___x_3504_; lean_object* v___x_3505_; uint8_t v___x_3506_; 
v___x_3502_ = lean_unbox(v_snd_3495_);
v___x_3503_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_3502_);
v___x_3504_ = lean_unbox(v_snd_3498_);
lean_dec(v_snd_3498_);
v___x_3505_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_3504_);
v___x_3506_ = lean_nat_dec_eq(v___x_3503_, v___x_3505_);
lean_dec(v___x_3505_);
lean_dec(v___x_3503_);
if (v___x_3506_ == 0)
{
uint8_t v___x_3507_; lean_object* v___x_3508_; lean_object* v___x_3510_; 
lean_dec(v_snd_3495_);
v___x_3507_ = 2;
v___x_3508_ = lean_box(v___x_3507_);
if (v_isShared_3501_ == 0)
{
lean_ctor_set(v___x_3500_, 1, v___x_3508_);
lean_ctor_set(v___x_3500_, 0, v_head_3478_);
v___x_3510_ = v___x_3500_;
goto v_reusejp_3509_;
}
else
{
lean_object* v_reuseFailAlloc_3511_; 
v_reuseFailAlloc_3511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3511_, 0, v_head_3478_);
lean_ctor_set(v_reuseFailAlloc_3511_, 1, v___x_3508_);
v___x_3510_ = v_reuseFailAlloc_3511_;
goto v_reusejp_3509_;
}
v_reusejp_3509_:
{
v___y_3484_ = v___x_3510_;
goto v___jp_3483_;
}
}
else
{
lean_object* v___x_3513_; 
if (v_isShared_3501_ == 0)
{
lean_ctor_set(v___x_3500_, 1, v_snd_3495_);
lean_ctor_set(v___x_3500_, 0, v_head_3478_);
v___x_3513_ = v___x_3500_;
goto v_reusejp_3512_;
}
else
{
lean_object* v_reuseFailAlloc_3514_; 
v_reuseFailAlloc_3514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3514_, 0, v_head_3478_);
lean_ctor_set(v_reuseFailAlloc_3514_, 1, v_snd_3495_);
v___x_3513_ = v_reuseFailAlloc_3514_;
goto v_reusejp_3512_;
}
v_reusejp_3512_:
{
v___y_3484_ = v___x_3513_;
goto v___jp_3483_;
}
}
}
}
else
{
lean_dec(v___x_3496_);
lean_dec(v_snd_3495_);
goto v___jp_3489_;
}
}
else
{
lean_dec(v___x_3493_);
goto v___jp_3489_;
}
v___jp_3483_:
{
lean_object* v___x_3486_; 
if (v_isShared_3482_ == 0)
{
lean_ctor_set(v___x_3481_, 1, v_a_3476_);
lean_ctor_set(v___x_3481_, 0, v___y_3484_);
v___x_3486_ = v___x_3481_;
goto v_reusejp_3485_;
}
else
{
lean_object* v_reuseFailAlloc_3488_; 
v_reuseFailAlloc_3488_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3488_, 0, v___y_3484_);
lean_ctor_set(v_reuseFailAlloc_3488_, 1, v_a_3476_);
v___x_3486_ = v_reuseFailAlloc_3488_;
goto v_reusejp_3485_;
}
v_reusejp_3485_:
{
v_a_3475_ = v_tail_3479_;
v_a_3476_ = v___x_3486_;
goto _start;
}
}
v___jp_3489_:
{
uint8_t v___x_3490_; lean_object* v___x_3491_; lean_object* v___x_3492_; 
v___x_3490_ = 2;
v___x_3491_ = lean_box(v___x_3490_);
v___x_3492_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3492_, 0, v_head_3478_);
lean_ctor_set(v___x_3492_, 1, v___x_3491_);
v___y_3484_ = v___x_3492_;
goto v___jp_3483_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__6___boxed(lean_object* v___x_3518_, lean_object* v___x_3519_, lean_object* v_a_3520_, lean_object* v_a_3521_){
_start:
{
lean_object* v_res_3522_; 
v_res_3522_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__6(v___x_3518_, v___x_3519_, v_a_3520_, v_a_3521_);
lean_dec(v___x_3519_);
lean_dec(v___x_3518_);
return v_res_3522_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_merge(lean_object* v_a_3523_, lean_object* v_b_3524_){
_start:
{
uint8_t v_dead_3525_; 
v_dead_3525_ = lean_ctor_get_uint8(v_a_3523_, sizeof(void*)*3);
if (v_dead_3525_ == 0)
{
uint8_t v_dead_3526_; 
v_dead_3526_ = lean_ctor_get_uint8(v_b_3524_, sizeof(void*)*3);
if (v_dead_3526_ == 0)
{
lean_object* v_st_3527_; lean_object* v_pm_3528_; lean_object* v_hv_3529_; lean_object* v_st_3530_; lean_object* v_pm_3531_; lean_object* v_hv_3532_; lean_object* v___x_3533_; lean_object* v___x_3534_; lean_object* v___x_3535_; lean_object* v___x_3536_; lean_object* v_keys_3537_; lean_object* v_st_3538_; lean_object* v___x_3539_; lean_object* v___x_3540_; lean_object* v___x_3541_; lean_object* v_pks_3542_; lean_object* v_pm_3543_; lean_object* v___x_3544_; lean_object* v___x_3545_; lean_object* v___x_3546_; lean_object* v_hks_3547_; lean_object* v_hv_3548_; lean_object* v___x_3549_; 
v_st_3527_ = lean_ctor_get(v_a_3523_, 0);
v_pm_3528_ = lean_ctor_get(v_a_3523_, 1);
v_hv_3529_ = lean_ctor_get(v_a_3523_, 2);
v_st_3530_ = lean_ctor_get(v_b_3524_, 0);
v_pm_3531_ = lean_ctor_get(v_b_3524_, 1);
v_hv_3532_ = lean_ctor_get(v_b_3524_, 2);
v___x_3533_ = lean_box(0);
lean_inc(v_st_3527_);
v___x_3534_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__0(v_st_3527_, v___x_3533_);
lean_inc(v_st_3530_);
v___x_3535_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__0(v_st_3530_, v___x_3533_);
v___x_3536_ = l_List_appendTR___redArg(v___x_3534_, v___x_3535_);
v_keys_3537_ = lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__1(v___x_3536_);
v_st_3538_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__2(v_a_3523_, v_b_3524_, v_keys_3537_, v___x_3533_);
lean_inc(v_pm_3528_);
v___x_3539_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__3(v_pm_3528_, v___x_3533_);
lean_inc(v_pm_3531_);
v___x_3540_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__3(v_pm_3531_, v___x_3533_);
v___x_3541_ = l_List_appendTR___redArg(v___x_3539_, v___x_3540_);
v_pks_3542_ = lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__5(v___x_3541_);
v_pm_3543_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__6(v_pm_3528_, v_pm_3531_, v_pks_3542_, v___x_3533_);
lean_inc(v_hv_3529_);
v___x_3544_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__7(v_hv_3529_, v___x_3533_);
lean_inc(v_hv_3532_);
v___x_3545_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__7(v_hv_3532_, v___x_3533_);
v___x_3546_ = l_List_appendTR___redArg(v___x_3544_, v___x_3545_);
v_hks_3547_ = lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_merge_spec__8(v___x_3546_);
v_hv_3548_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__9(v_a_3523_, v_b_3524_, v_hks_3547_, v___x_3533_);
v___x_3549_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3549_, 0, v_st_3538_);
lean_ctor_set(v___x_3549_, 1, v_pm_3543_);
lean_ctor_set(v___x_3549_, 2, v_hv_3548_);
lean_ctor_set_uint8(v___x_3549_, sizeof(void*)*3, v_dead_3526_);
return v___x_3549_;
}
else
{
lean_dec_ref(v_b_3524_);
return v_a_3523_;
}
}
else
{
lean_dec_ref(v_a_3523_);
return v_b_3524_;
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_same_spec__0(lean_object* v_x_3550_, lean_object* v_x_3551_){
_start:
{
if (lean_obj_tag(v_x_3550_) == 0)
{
if (lean_obj_tag(v_x_3551_) == 0)
{
uint8_t v___x_3552_; 
v___x_3552_ = 1;
return v___x_3552_;
}
else
{
uint8_t v___x_3553_; 
v___x_3553_ = 0;
return v___x_3553_;
}
}
else
{
if (lean_obj_tag(v_x_3551_) == 0)
{
uint8_t v___x_3554_; 
v___x_3554_ = 0;
return v___x_3554_;
}
else
{
lean_object* v_val_3555_; lean_object* v_val_3556_; uint8_t v___x_3557_; lean_object* v___x_3558_; uint8_t v___x_3559_; lean_object* v___x_3560_; uint8_t v___x_3561_; 
v_val_3555_ = lean_ctor_get(v_x_3550_, 0);
v_val_3556_ = lean_ctor_get(v_x_3551_, 0);
v___x_3557_ = lean_unbox(v_val_3555_);
v___x_3558_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_3557_);
v___x_3559_ = lean_unbox(v_val_3556_);
v___x_3560_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_3559_);
v___x_3561_ = lean_nat_dec_eq(v___x_3558_, v___x_3560_);
lean_dec(v___x_3560_);
lean_dec(v___x_3558_);
return v___x_3561_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_same_spec__0___boxed(lean_object* v_x_3562_, lean_object* v_x_3563_){
_start:
{
uint8_t v_res_3564_; lean_object* v_r_3565_; 
v_res_3564_ = lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_same_spec__0(v_x_3562_, v_x_3563_);
lean_dec(v_x_3563_);
lean_dec(v_x_3562_);
v_r_3565_ = lean_box(v_res_3564_);
return v_r_3565_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__3(lean_object* v_a_3566_, lean_object* v_b_3567_, lean_object* v_x_3568_){
_start:
{
if (lean_obj_tag(v_x_3568_) == 0)
{
uint8_t v___x_3569_; 
lean_dec_ref(v_b_3567_);
lean_dec_ref(v_a_3566_);
v___x_3569_ = 1;
return v___x_3569_;
}
else
{
lean_object* v_head_3570_; lean_object* v_tail_3571_; lean_object* v_fst_3572_; lean_object* v___x_3573_; lean_object* v___x_3574_; uint8_t v___x_3575_; 
v_head_3570_ = lean_ctor_get(v_x_3568_, 0);
v_tail_3571_ = lean_ctor_get(v_x_3568_, 1);
v_fst_3572_ = lean_ctor_get(v_head_3570_, 0);
lean_inc_ref(v_a_3566_);
v___x_3573_ = lp_honk_x2dproof_Honk_Verify_VS_hvGet(v_a_3566_, v_fst_3572_);
lean_inc_ref(v_b_3567_);
v___x_3574_ = lp_honk_x2dproof_Honk_Verify_VS_hvGet(v_b_3567_, v_fst_3572_);
v___x_3575_ = lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_same_spec__0(v___x_3573_, v___x_3574_);
lean_dec(v___x_3574_);
lean_dec(v___x_3573_);
if (v___x_3575_ == 0)
{
lean_dec_ref(v_b_3567_);
lean_dec_ref(v_a_3566_);
return v___x_3575_;
}
else
{
v_x_3568_ = v_tail_3571_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__3___boxed(lean_object* v_a_3577_, lean_object* v_b_3578_, lean_object* v_x_3579_){
_start:
{
uint8_t v_res_3580_; lean_object* v_r_3581_; 
v_res_3580_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__3(v_a_3577_, v_b_3578_, v_x_3579_);
lean_dec(v_x_3579_);
v_r_3581_ = lean_box(v_res_3580_);
return v_r_3581_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__2(lean_object* v_b_3582_, lean_object* v_x_3583_){
_start:
{
if (lean_obj_tag(v_x_3583_) == 0)
{
uint8_t v___x_3584_; 
v___x_3584_ = 1;
return v___x_3584_;
}
else
{
lean_object* v_head_3585_; lean_object* v_tail_3586_; lean_object* v_fst_3587_; lean_object* v_snd_3588_; lean_object* v_pm_3589_; lean_object* v___x_3590_; 
v_head_3585_ = lean_ctor_get(v_x_3583_, 0);
v_tail_3586_ = lean_ctor_get(v_x_3583_, 1);
v_fst_3587_ = lean_ctor_get(v_head_3585_, 0);
v_snd_3588_ = lean_ctor_get(v_head_3585_, 1);
v_pm_3589_ = lean_ctor_get(v_b_3582_, 1);
v___x_3590_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_merge_spec__4(v_fst_3587_, v_pm_3589_);
if (lean_obj_tag(v___x_3590_) == 0)
{
uint8_t v___x_3591_; 
v___x_3591_ = 0;
return v___x_3591_;
}
else
{
lean_object* v_val_3592_; lean_object* v_snd_3593_; uint8_t v___x_3594_; lean_object* v___x_3595_; uint8_t v___x_3596_; lean_object* v___x_3597_; uint8_t v___x_3598_; 
v_val_3592_ = lean_ctor_get(v___x_3590_, 0);
lean_inc(v_val_3592_);
lean_dec_ref_known(v___x_3590_, 1);
v_snd_3593_ = lean_ctor_get(v_val_3592_, 1);
lean_inc(v_snd_3593_);
lean_dec(v_val_3592_);
v___x_3594_ = lean_unbox(v_snd_3588_);
v___x_3595_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_3594_);
v___x_3596_ = lean_unbox(v_snd_3593_);
lean_dec(v_snd_3593_);
v___x_3597_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_3596_);
v___x_3598_ = lean_nat_dec_eq(v___x_3595_, v___x_3597_);
lean_dec(v___x_3597_);
lean_dec(v___x_3595_);
if (v___x_3598_ == 0)
{
return v___x_3598_;
}
else
{
v_x_3583_ = v_tail_3586_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__2___boxed(lean_object* v_b_3600_, lean_object* v_x_3601_){
_start:
{
uint8_t v_res_3602_; lean_object* v_r_3603_; 
v_res_3602_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__2(v_b_3600_, v_x_3601_);
lean_dec(v_x_3601_);
lean_dec_ref(v_b_3600_);
v_r_3603_ = lean_box(v_res_3602_);
return v_r_3603_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__1(lean_object* v_a_3604_, lean_object* v_b_3605_, lean_object* v_x_3606_){
_start:
{
if (lean_obj_tag(v_x_3606_) == 0)
{
uint8_t v___x_3607_; 
v___x_3607_ = 1;
return v___x_3607_;
}
else
{
lean_object* v_head_3608_; lean_object* v_tail_3609_; uint8_t v___x_3610_; uint8_t v___x_3611_; lean_object* v___x_3612_; lean_object* v___x_3613_; uint8_t v___x_3614_; 
v_head_3608_ = lean_ctor_get(v_x_3606_, 0);
v_tail_3609_ = lean_ctor_get(v_x_3606_, 1);
v___x_3610_ = lp_honk_x2dproof_Honk_Verify_VS_get(v_a_3604_, v_head_3608_);
v___x_3611_ = lp_honk_x2dproof_Honk_Verify_VS_get(v_b_3605_, v_head_3608_);
v___x_3612_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_3610_);
v___x_3613_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_3611_);
v___x_3614_ = lean_nat_dec_eq(v___x_3612_, v___x_3613_);
lean_dec(v___x_3613_);
lean_dec(v___x_3612_);
if (v___x_3614_ == 0)
{
return v___x_3614_;
}
else
{
v_x_3606_ = v_tail_3609_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__1___boxed(lean_object* v_a_3616_, lean_object* v_b_3617_, lean_object* v_x_3618_){
_start:
{
uint8_t v_res_3619_; lean_object* v_r_3620_; 
v_res_3619_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__1(v_a_3616_, v_b_3617_, v_x_3618_);
lean_dec(v_x_3618_);
lean_dec_ref(v_b_3617_);
lean_dec_ref(v_a_3616_);
v_r_3620_ = lean_box(v_res_3619_);
return v_r_3620_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_same(lean_object* v_a_3621_, lean_object* v_b_3622_){
_start:
{
lean_object* v_st_3623_; lean_object* v_pm_3624_; uint8_t v_dead_3625_; lean_object* v_hv_3626_; lean_object* v_st_3627_; lean_object* v_pm_3628_; uint8_t v_dead_3629_; lean_object* v_hv_3630_; 
v_st_3623_ = lean_ctor_get(v_a_3621_, 0);
v_pm_3624_ = lean_ctor_get(v_a_3621_, 1);
v_dead_3625_ = lean_ctor_get_uint8(v_a_3621_, sizeof(void*)*3);
v_hv_3626_ = lean_ctor_get(v_a_3621_, 2);
v_st_3627_ = lean_ctor_get(v_b_3622_, 0);
v_pm_3628_ = lean_ctor_get(v_b_3622_, 1);
v_dead_3629_ = lean_ctor_get_uint8(v_b_3622_, sizeof(void*)*3);
v_hv_3630_ = lean_ctor_get(v_b_3622_, 2);
lean_inc(v_hv_3630_);
if (v_dead_3629_ == 0)
{
if (v_dead_3625_ == 0)
{
goto v___jp_3631_;
}
else
{
lean_dec(v_hv_3630_);
lean_dec_ref(v_b_3622_);
lean_dec_ref(v_a_3621_);
return v_dead_3629_;
}
}
else
{
if (v_dead_3625_ == 0)
{
lean_dec(v_hv_3630_);
lean_dec_ref(v_b_3622_);
lean_dec_ref(v_a_3621_);
return v_dead_3625_;
}
else
{
goto v___jp_3631_;
}
}
v___jp_3631_:
{
lean_object* v___x_3632_; lean_object* v___x_3633_; lean_object* v___x_3634_; lean_object* v___x_3635_; uint8_t v___x_3636_; 
v___x_3632_ = lean_box(0);
lean_inc(v_st_3623_);
v___x_3633_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__0(v_st_3623_, v___x_3632_);
lean_inc(v_st_3627_);
v___x_3634_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_merge_spec__0(v_st_3627_, v___x_3632_);
v___x_3635_ = l_List_appendTR___redArg(v___x_3633_, v___x_3634_);
v___x_3636_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__1(v_a_3621_, v_b_3622_, v___x_3635_);
lean_dec(v___x_3635_);
if (v___x_3636_ == 0)
{
lean_dec(v_hv_3630_);
lean_dec_ref(v_b_3622_);
lean_dec_ref(v_a_3621_);
return v___x_3636_;
}
else
{
lean_object* v___x_3637_; lean_object* v___x_3638_; uint8_t v___x_3639_; 
v___x_3637_ = l_List_lengthTR___redArg(v_pm_3624_);
v___x_3638_ = l_List_lengthTR___redArg(v_pm_3628_);
v___x_3639_ = lean_nat_dec_eq(v___x_3637_, v___x_3638_);
lean_dec(v___x_3638_);
lean_dec(v___x_3637_);
if (v___x_3639_ == 0)
{
lean_dec(v_hv_3630_);
lean_dec_ref(v_b_3622_);
lean_dec_ref(v_a_3621_);
return v___x_3639_;
}
else
{
uint8_t v___x_3640_; 
v___x_3640_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__2(v_b_3622_, v_pm_3624_);
if (v___x_3640_ == 0)
{
lean_dec(v_hv_3630_);
lean_dec_ref(v_b_3622_);
lean_dec_ref(v_a_3621_);
return v___x_3640_;
}
else
{
uint8_t v___x_3641_; 
lean_inc_ref(v_b_3622_);
lean_inc_ref(v_a_3621_);
v___x_3641_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__3(v_a_3621_, v_b_3622_, v_hv_3626_);
if (v___x_3641_ == 0)
{
lean_dec(v_hv_3630_);
lean_dec_ref(v_b_3622_);
lean_dec_ref(v_a_3621_);
return v___x_3641_;
}
else
{
uint8_t v___x_3642_; 
v___x_3642_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_same_spec__3(v_a_3621_, v_b_3622_, v_hv_3630_);
lean_dec(v_hv_3630_);
return v___x_3642_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_same___boxed(lean_object* v_a_3643_, lean_object* v_b_3644_){
_start:
{
uint8_t v_res_3645_; lean_object* v_r_3646_; 
v_res_3645_ = lp_honk_x2dproof_Honk_Verify_same(v_a_3643_, v_b_3644_);
v_r_3646_ = lean_box(v_res_3645_);
return v_r_3646_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_err_spec__0(lean_object* v_a_3647_, lean_object* v_x_3648_){
_start:
{
if (lean_obj_tag(v_x_3648_) == 0)
{
uint8_t v___x_3649_; 
v___x_3649_ = 0;
return v___x_3649_;
}
else
{
lean_object* v_head_3650_; lean_object* v_tail_3651_; uint8_t v___x_3652_; 
v_head_3650_ = lean_ctor_get(v_x_3648_, 0);
v_tail_3651_ = lean_ctor_get(v_x_3648_, 1);
v___x_3652_ = lean_string_dec_eq(v_a_3647_, v_head_3650_);
if (v___x_3652_ == 0)
{
v_x_3648_ = v_tail_3651_;
goto _start;
}
else
{
return v___x_3652_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_elem___at___00Honk_Verify_err_spec__0___boxed(lean_object* v_a_3654_, lean_object* v_x_3655_){
_start:
{
uint8_t v_res_3656_; lean_object* v_r_3657_; 
v_res_3656_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_err_spec__0(v_a_3654_, v_x_3655_);
lean_dec(v_x_3655_);
lean_dec_ref(v_a_3654_);
v_r_3657_ = lean_box(v_res_3656_);
return v_r_3657_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_err(lean_object* v_c_3659_, lean_object* v_pos_3660_, lean_object* v_msg_3661_){
_start:
{
lean_object* v_locks_3662_; lean_object* v_loops_3663_; lean_object* v_caps_3664_; lean_object* v_calls_3665_; lean_object* v_temp_3666_; lean_object* v_errs_3667_; lean_object* v_writes_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; lean_object* v_m_3671_; uint8_t v___x_3672_; 
v_locks_3662_ = lean_ctor_get(v_c_3659_, 0);
v_loops_3663_ = lean_ctor_get(v_c_3659_, 1);
v_caps_3664_ = lean_ctor_get(v_c_3659_, 2);
v_calls_3665_ = lean_ctor_get(v_c_3659_, 3);
v_temp_3666_ = lean_ctor_get(v_c_3659_, 4);
v_errs_3667_ = lean_ctor_get(v_c_3659_, 5);
v_writes_3668_ = lean_ctor_get(v_c_3659_, 6);
v___x_3669_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_err___closed__0));
v___x_3670_ = lean_string_append(v_pos_3660_, v___x_3669_);
v_m_3671_ = lean_string_append(v___x_3670_, v_msg_3661_);
v___x_3672_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_err_spec__0(v_m_3671_, v_errs_3667_);
if (v___x_3672_ == 0)
{
lean_object* v___x_3674_; uint8_t v_isShared_3675_; uint8_t v_isSharedCheck_3682_; 
lean_inc(v_writes_3668_);
lean_inc(v_errs_3667_);
lean_inc(v_temp_3666_);
lean_inc(v_calls_3665_);
lean_inc(v_caps_3664_);
lean_inc(v_loops_3663_);
lean_inc(v_locks_3662_);
v_isSharedCheck_3682_ = !lean_is_exclusive(v_c_3659_);
if (v_isSharedCheck_3682_ == 0)
{
lean_object* v_unused_3683_; lean_object* v_unused_3684_; lean_object* v_unused_3685_; lean_object* v_unused_3686_; lean_object* v_unused_3687_; lean_object* v_unused_3688_; lean_object* v_unused_3689_; 
v_unused_3683_ = lean_ctor_get(v_c_3659_, 6);
lean_dec(v_unused_3683_);
v_unused_3684_ = lean_ctor_get(v_c_3659_, 5);
lean_dec(v_unused_3684_);
v_unused_3685_ = lean_ctor_get(v_c_3659_, 4);
lean_dec(v_unused_3685_);
v_unused_3686_ = lean_ctor_get(v_c_3659_, 3);
lean_dec(v_unused_3686_);
v_unused_3687_ = lean_ctor_get(v_c_3659_, 2);
lean_dec(v_unused_3687_);
v_unused_3688_ = lean_ctor_get(v_c_3659_, 1);
lean_dec(v_unused_3688_);
v_unused_3689_ = lean_ctor_get(v_c_3659_, 0);
lean_dec(v_unused_3689_);
v___x_3674_ = v_c_3659_;
v_isShared_3675_ = v_isSharedCheck_3682_;
goto v_resetjp_3673_;
}
else
{
lean_dec(v_c_3659_);
v___x_3674_ = lean_box(0);
v_isShared_3675_ = v_isSharedCheck_3682_;
goto v_resetjp_3673_;
}
v_resetjp_3673_:
{
lean_object* v___x_3676_; lean_object* v___x_3677_; lean_object* v___x_3678_; lean_object* v___x_3680_; 
v___x_3676_ = lean_box(0);
v___x_3677_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3677_, 0, v_m_3671_);
lean_ctor_set(v___x_3677_, 1, v___x_3676_);
v___x_3678_ = l_List_appendTR___redArg(v_errs_3667_, v___x_3677_);
if (v_isShared_3675_ == 0)
{
lean_ctor_set(v___x_3674_, 5, v___x_3678_);
v___x_3680_ = v___x_3674_;
goto v_reusejp_3679_;
}
else
{
lean_object* v_reuseFailAlloc_3681_; 
v_reuseFailAlloc_3681_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3681_, 0, v_locks_3662_);
lean_ctor_set(v_reuseFailAlloc_3681_, 1, v_loops_3663_);
lean_ctor_set(v_reuseFailAlloc_3681_, 2, v_caps_3664_);
lean_ctor_set(v_reuseFailAlloc_3681_, 3, v_calls_3665_);
lean_ctor_set(v_reuseFailAlloc_3681_, 4, v_temp_3666_);
lean_ctor_set(v_reuseFailAlloc_3681_, 5, v___x_3678_);
lean_ctor_set(v_reuseFailAlloc_3681_, 6, v_writes_3668_);
v___x_3680_ = v_reuseFailAlloc_3681_;
goto v_reusejp_3679_;
}
v_reusejp_3679_:
{
return v___x_3680_;
}
}
}
else
{
lean_dec_ref(v_m_3671_);
return v_c_3659_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_err___boxed(lean_object* v_c_3690_, lean_object* v_pos_3691_, lean_object* v_msg_3692_){
_start:
{
lean_object* v_res_3693_; 
v_res_3693_ = lp_honk_x2dproof_Honk_Verify_err(v_c_3690_, v_pos_3691_, v_msg_3692_);
lean_dec_ref(v_msg_3692_);
return v_res_3693_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_lockOf_spec__0(lean_object* v_x_3694_, lean_object* v_x_3695_){
_start:
{
if (lean_obj_tag(v_x_3695_) == 0)
{
lean_object* v___x_3696_; 
v___x_3696_ = lean_box(0);
return v___x_3696_;
}
else
{
lean_object* v_head_3697_; lean_object* v_tail_3698_; lean_object* v_sym_3699_; uint8_t v___x_3700_; 
v_head_3697_ = lean_ctor_get(v_x_3695_, 0);
v_tail_3698_ = lean_ctor_get(v_x_3695_, 1);
v_sym_3699_ = lean_ctor_get(v_head_3697_, 0);
v___x_3700_ = lean_int_dec_eq(v_sym_3699_, v_x_3694_);
if (v___x_3700_ == 0)
{
v_x_3695_ = v_tail_3698_;
goto _start;
}
else
{
lean_object* v___x_3702_; 
lean_inc(v_head_3697_);
v___x_3702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3702_, 0, v_head_3697_);
return v___x_3702_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_lockOf_spec__0___boxed(lean_object* v_x_3703_, lean_object* v_x_3704_){
_start:
{
lean_object* v_res_3705_; 
v_res_3705_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_lockOf_spec__0(v_x_3703_, v_x_3704_);
lean_dec(v_x_3704_);
lean_dec(v_x_3703_);
return v_res_3705_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_lockOf(lean_object* v_ls_3706_, lean_object* v_x_3707_){
_start:
{
lean_object* v___x_3708_; lean_object* v___x_3709_; 
v___x_3708_ = l_List_reverse___redArg(v_ls_3706_);
v___x_3709_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_lockOf_spec__0(v_x_3707_, v___x_3708_);
lean_dec(v___x_3708_);
return v___x_3709_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_lockOf___boxed(lean_object* v_ls_3710_, lean_object* v_x_3711_){
_start:
{
lean_object* v_res_3712_; 
v_res_3712_ = lp_honk_x2dproof_Honk_Verify_lockOf(v_ls_3710_, v_x_3711_);
lean_dec(v_x_3711_);
return v_res_3712_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_resolveF(lean_object* v_x_3713_, lean_object* v_x_3714_, lean_object* v_x_3715_, lean_object* v_x_3716_, lean_object* v_x_3717_){
_start:
{
lean_object* v_zero_3718_; uint8_t v_isZero_3719_; 
v_zero_3718_ = lean_unsigned_to_nat(0u);
v_isZero_3719_ = lean_nat_dec_eq(v_x_3713_, v_zero_3718_);
if (v_isZero_3719_ == 1)
{
lean_object* v___x_3720_; lean_object* v___x_3721_; 
lean_dec(v_x_3714_);
lean_dec(v_x_3713_);
v___x_3720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3720_, 0, v_x_3716_);
lean_ctor_set(v___x_3720_, 1, v_x_3717_);
v___x_3721_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3721_, 0, v_x_3715_);
lean_ctor_set(v___x_3721_, 1, v___x_3720_);
return v___x_3721_;
}
else
{
lean_object* v___x_3722_; 
lean_inc(v_x_3714_);
v___x_3722_ = lp_honk_x2dproof_Honk_Verify_lockOf(v_x_3714_, v_x_3715_);
if (lean_obj_tag(v___x_3722_) == 0)
{
lean_object* v___x_3723_; lean_object* v___x_3724_; 
lean_dec(v_x_3714_);
lean_dec(v_x_3713_);
v___x_3723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3723_, 0, v_x_3716_);
lean_ctor_set(v___x_3723_, 1, v_x_3717_);
v___x_3724_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3724_, 0, v_x_3715_);
lean_ctor_set(v___x_3724_, 1, v___x_3723_);
return v___x_3724_;
}
else
{
lean_object* v_val_3725_; lean_object* v_root_3726_; lean_object* v_path_3727_; lean_object* v_one_3728_; lean_object* v_n_3729_; lean_object* v___x_3730_; lean_object* v___x_3731_; 
v_val_3725_ = lean_ctor_get(v___x_3722_, 0);
lean_inc(v_val_3725_);
lean_dec_ref_known(v___x_3722_, 1);
v_root_3726_ = lean_ctor_get(v_val_3725_, 1);
lean_inc(v_root_3726_);
v_path_3727_ = lean_ctor_get(v_val_3725_, 2);
lean_inc(v_path_3727_);
lean_dec(v_val_3725_);
v_one_3728_ = lean_unsigned_to_nat(1u);
v_n_3729_ = lean_nat_sub(v_x_3713_, v_one_3728_);
lean_dec(v_x_3713_);
v___x_3730_ = l_List_appendTR___redArg(v_path_3727_, v_x_3716_);
v___x_3731_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3731_, 0, v_x_3715_);
lean_ctor_set(v___x_3731_, 1, v_x_3717_);
v_x_3713_ = v_n_3729_;
v_x_3715_ = v_root_3726_;
v_x_3716_ = v___x_3730_;
v_x_3717_ = v___x_3731_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_resolve(lean_object* v_ls_3733_, lean_object* v_r_3734_, lean_object* v_p_3735_){
_start:
{
lean_object* v___x_3736_; lean_object* v___x_3737_; lean_object* v___x_3738_; lean_object* v___x_3739_; lean_object* v___x_3740_; 
v___x_3736_ = l_List_lengthTR___redArg(v_ls_3733_);
v___x_3737_ = lean_unsigned_to_nat(1u);
v___x_3738_ = lean_nat_add(v___x_3736_, v___x_3737_);
lean_dec(v___x_3736_);
v___x_3739_ = lean_box(0);
v___x_3740_ = lp_honk_x2dproof_Honk_Verify_resolveF(v___x_3738_, v_ls_3733_, v_r_3734_, v_p_3735_, v___x_3739_);
return v___x_3740_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_changePlace_spec__0(lean_object* v_a_3741_, lean_object* v_x_3742_){
_start:
{
if (lean_obj_tag(v_x_3742_) == 0)
{
uint8_t v___x_3743_; 
v___x_3743_ = 0;
return v___x_3743_;
}
else
{
lean_object* v_head_3744_; lean_object* v_tail_3745_; uint8_t v___x_3746_; 
v_head_3744_ = lean_ctor_get(v_x_3742_, 0);
v_tail_3745_ = lean_ctor_get(v_x_3742_, 1);
v___x_3746_ = lean_int_dec_eq(v_a_3741_, v_head_3744_);
if (v___x_3746_ == 0)
{
v_x_3742_ = v_tail_3745_;
goto _start;
}
else
{
return v___x_3746_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_elem___at___00Honk_Verify_changePlace_spec__0___boxed(lean_object* v_a_3748_, lean_object* v_x_3749_){
_start:
{
uint8_t v_res_3750_; lean_object* v_r_3751_; 
v_res_3750_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_changePlace_spec__0(v_a_3748_, v_x_3749_);
lean_dec(v_x_3749_);
lean_dec(v_a_3748_);
v_r_3751_ = lean_box(v_res_3750_);
return v_r_3751_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_changePlace_spec__1(lean_object* v_snd_3752_, lean_object* v_fst_3753_, lean_object* v_fst_3754_, lean_object* v_x_3755_, lean_object* v_x_3756_){
_start:
{
if (lean_obj_tag(v_x_3756_) == 0)
{
return v_x_3755_;
}
else
{
lean_object* v_head_3757_; lean_object* v_tail_3758_; lean_object* v_sym_3759_; lean_object* v_root_3760_; lean_object* v_path_3761_; uint8_t v___x_3762_; 
v_head_3757_ = lean_ctor_get(v_x_3756_, 0);
lean_inc(v_head_3757_);
v_tail_3758_ = lean_ctor_get(v_x_3756_, 1);
lean_inc(v_tail_3758_);
lean_dec_ref_known(v_x_3756_, 2);
v_sym_3759_ = lean_ctor_get(v_head_3757_, 0);
lean_inc(v_sym_3759_);
v_root_3760_ = lean_ctor_get(v_head_3757_, 1);
lean_inc(v_root_3760_);
v_path_3761_ = lean_ctor_get(v_head_3757_, 2);
lean_inc(v_path_3761_);
lean_dec(v_head_3757_);
v___x_3762_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_changePlace_spec__0(v_sym_3759_, v_snd_3752_);
if (v___x_3762_ == 0)
{
uint8_t v___x_3763_; 
v___x_3763_ = lean_int_dec_eq(v_root_3760_, v_fst_3753_);
lean_dec(v_root_3760_);
if (v___x_3763_ == 0)
{
lean_dec(v_path_3761_);
lean_dec(v_sym_3759_);
v_x_3756_ = v_tail_3758_;
goto _start;
}
else
{
uint8_t v___x_3765_; 
v___x_3765_ = lp_honk_x2dproof_Honk_Verify_overlap(v_path_3761_, v_fst_3754_);
lean_dec(v_path_3761_);
if (v___x_3765_ == 0)
{
lean_dec(v_sym_3759_);
v_x_3756_ = v_tail_3758_;
goto _start;
}
else
{
uint8_t v___x_3767_; lean_object* v___x_3768_; 
v___x_3767_ = 1;
v___x_3768_ = lp_honk_x2dproof_Honk_Verify_VS_set(v_x_3755_, v_sym_3759_, v___x_3767_);
v_x_3755_ = v___x_3768_;
v_x_3756_ = v_tail_3758_;
goto _start;
}
}
}
else
{
lean_dec(v_path_3761_);
lean_dec(v_root_3760_);
lean_dec(v_sym_3759_);
v_x_3756_ = v_tail_3758_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_changePlace_spec__1___boxed(lean_object* v_snd_3771_, lean_object* v_fst_3772_, lean_object* v_fst_3773_, lean_object* v_x_3774_, lean_object* v_x_3775_){
_start:
{
lean_object* v_res_3776_; 
v_res_3776_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_changePlace_spec__1(v_snd_3771_, v_fst_3772_, v_fst_3773_, v_x_3774_, v_x_3775_);
lean_dec(v_fst_3773_);
lean_dec(v_fst_3772_);
lean_dec(v_snd_3771_);
return v_res_3776_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_changePlace(lean_object* v_ls_3777_, lean_object* v_root_3778_, lean_object* v_path_3779_, lean_object* v_v_3780_){
_start:
{
lean_object* v___x_3781_; lean_object* v_snd_3782_; lean_object* v_fst_3783_; lean_object* v_fst_3784_; lean_object* v_snd_3785_; lean_object* v___x_3786_; 
lean_inc(v_ls_3777_);
v___x_3781_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_3777_, v_root_3778_, v_path_3779_);
v_snd_3782_ = lean_ctor_get(v___x_3781_, 1);
lean_inc(v_snd_3782_);
v_fst_3783_ = lean_ctor_get(v___x_3781_, 0);
lean_inc(v_fst_3783_);
lean_dec_ref(v___x_3781_);
v_fst_3784_ = lean_ctor_get(v_snd_3782_, 0);
lean_inc(v_fst_3784_);
v_snd_3785_ = lean_ctor_get(v_snd_3782_, 1);
lean_inc(v_snd_3785_);
lean_dec(v_snd_3782_);
v___x_3786_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_changePlace_spec__1(v_snd_3785_, v_fst_3783_, v_fst_3784_, v_v_3780_, v_ls_3777_);
lean_dec(v_fst_3784_);
lean_dec(v_fst_3783_);
lean_dec(v_snd_3785_);
return v___x_3786_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_hvOverlap(lean_object* v_x_3787_, lean_object* v_x_3788_){
_start:
{
if (lean_obj_tag(v_x_3787_) == 1)
{
lean_object* v_head_3789_; 
v_head_3789_ = lean_ctor_get(v_x_3787_, 0);
if (lean_obj_tag(v_head_3789_) == 5)
{
uint8_t v___x_3790_; 
v___x_3790_ = 1;
return v___x_3790_;
}
else
{
if (lean_obj_tag(v_x_3788_) == 1)
{
lean_object* v_head_3791_; 
v_head_3791_ = lean_ctor_get(v_x_3788_, 0);
if (lean_obj_tag(v_head_3791_) == 5)
{
uint8_t v___x_3792_; 
v___x_3792_ = 1;
return v___x_3792_;
}
else
{
lean_object* v_tail_3793_; lean_object* v_tail_3794_; uint8_t v___x_3795_; 
v_tail_3793_ = lean_ctor_get(v_x_3787_, 1);
v_tail_3794_ = lean_ctor_get(v_x_3788_, 1);
v___x_3795_ = lp_honk_x2dproof_Honk_Verify_segMatch(v_head_3789_, v_head_3791_);
if (v___x_3795_ == 0)
{
return v___x_3795_;
}
else
{
v_x_3787_ = v_tail_3793_;
v_x_3788_ = v_tail_3794_;
goto _start;
}
}
}
else
{
uint8_t v___x_3797_; 
v___x_3797_ = 1;
return v___x_3797_;
}
}
}
else
{
if (lean_obj_tag(v_x_3788_) == 1)
{
lean_object* v_head_3798_; 
v_head_3798_ = lean_ctor_get(v_x_3788_, 0);
if (lean_obj_tag(v_head_3798_) == 5)
{
uint8_t v___x_3799_; 
v___x_3799_ = 1;
return v___x_3799_;
}
else
{
uint8_t v___x_3800_; 
v___x_3800_ = 1;
return v___x_3800_;
}
}
else
{
uint8_t v___x_3801_; 
v___x_3801_ = 1;
return v___x_3801_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvOverlap___boxed(lean_object* v_x_3802_, lean_object* v_x_3803_){
_start:
{
uint8_t v_res_3804_; lean_object* v_r_3805_; 
v_res_3804_ = lp_honk_x2dproof_Honk_Verify_hvOverlap(v_x_3802_, v_x_3803_);
lean_dec(v_x_3803_);
lean_dec(v_x_3802_);
v_r_3805_ = lean_box(v_res_3804_);
return v_r_3805_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0(lean_object* v_a_3809_, lean_object* v_a_3810_){
_start:
{
if (lean_obj_tag(v_a_3809_) == 0)
{
lean_object* v___x_3811_; 
lean_dec(v_a_3810_);
v___x_3811_ = lean_box(0);
return v___x_3811_;
}
else
{
lean_object* v_head_3812_; lean_object* v_tail_3813_; lean_object* v___x_3814_; uint8_t v___x_3815_; 
v_head_3812_ = lean_ctor_get(v_a_3809_, 0);
v_tail_3813_ = lean_ctor_get(v_a_3809_, 1);
v___x_3814_ = ((lean_object*)(lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0___closed__1));
v___x_3815_ = lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq(v_head_3812_, v___x_3814_);
if (v___x_3815_ == 0)
{
lean_object* v___x_3816_; lean_object* v___x_3817_; 
v___x_3816_ = lean_unsigned_to_nat(1u);
v___x_3817_ = lean_nat_add(v_a_3810_, v___x_3816_);
lean_dec(v_a_3810_);
v_a_3809_ = v_tail_3813_;
v_a_3810_ = v___x_3817_;
goto _start;
}
else
{
lean_object* v___x_3819_; 
v___x_3819_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3819_, 0, v_a_3810_);
return v___x_3819_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0___boxed(lean_object* v_a_3820_, lean_object* v_a_3821_){
_start:
{
lean_object* v_res_3822_; 
v_res_3822_ = lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0(v_a_3820_, v_a_3821_);
lean_dec(v_a_3820_);
return v_res_3822_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_thruAbove(lean_object* v_q_3823_, lean_object* v_n_3824_){
_start:
{
lean_object* v___x_3825_; lean_object* v___x_3826_; 
v___x_3825_ = lean_unsigned_to_nat(0u);
v___x_3826_ = lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0(v_q_3823_, v___x_3825_);
if (lean_obj_tag(v___x_3826_) == 0)
{
uint8_t v___x_3827_; 
v___x_3827_ = 0;
return v___x_3827_;
}
else
{
lean_object* v_val_3828_; uint8_t v___x_3829_; 
v_val_3828_ = lean_ctor_get(v___x_3826_, 0);
lean_inc(v_val_3828_);
lean_dec_ref_known(v___x_3826_, 1);
v___x_3829_ = lean_nat_dec_le(v_n_3824_, v_val_3828_);
lean_dec(v_val_3828_);
return v___x_3829_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_thruAbove___boxed(lean_object* v_q_3830_, lean_object* v_n_3831_){
_start:
{
uint8_t v_res_3832_; lean_object* v_r_3833_; 
v_res_3832_ = lp_honk_x2dproof_Honk_Verify_thruAbove(v_q_3830_, v_n_3831_);
lean_dec(v_n_3831_);
lean_dec(v_q_3830_);
v_r_3833_ = lean_box(v_res_3832_);
return v_r_3833_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_hvHit_spec__0(lean_object* v_a_3834_, lean_object* v_x_3835_){
_start:
{
if (lean_obj_tag(v_x_3835_) == 0)
{
uint8_t v___x_3836_; 
v___x_3836_ = 0;
return v___x_3836_;
}
else
{
lean_object* v_head_3837_; lean_object* v_tail_3838_; uint8_t v___x_3839_; 
v_head_3837_ = lean_ctor_get(v_x_3835_, 0);
v_tail_3838_ = lean_ctor_get(v_x_3835_, 1);
v___x_3839_ = lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq(v_a_3834_, v_head_3837_);
if (v___x_3839_ == 0)
{
v_x_3835_ = v_tail_3838_;
goto _start;
}
else
{
return v___x_3839_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_elem___at___00Honk_Verify_hvHit_spec__0___boxed(lean_object* v_a_3841_, lean_object* v_x_3842_){
_start:
{
uint8_t v_res_3843_; lean_object* v_r_3844_; 
v_res_3843_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_hvHit_spec__0(v_a_3841_, v_x_3842_);
lean_dec(v_x_3842_);
lean_dec(v_a_3841_);
v_r_3844_ = lean_box(v_res_3843_);
return v_r_3844_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_hvHit(uint8_t v_inPlace_3845_, lean_object* v_r_3846_, lean_object* v_p_3847_, lean_object* v_k_3848_){
_start:
{
lean_object* v_snd_3849_; lean_object* v_fst_3850_; lean_object* v_snd_3851_; uint8_t v___x_3852_; 
v_snd_3849_ = lean_ctor_get(v_k_3848_, 1);
v_fst_3850_ = lean_ctor_get(v_snd_3849_, 0);
v_snd_3851_ = lean_ctor_get(v_snd_3849_, 1);
v___x_3852_ = lean_int_dec_eq(v_fst_3850_, v_r_3846_);
if (v___x_3852_ == 0)
{
return v___x_3852_;
}
else
{
uint8_t v___x_3853_; 
v___x_3853_ = lp_honk_x2dproof_Honk_Verify_hvOverlap(v_snd_3851_, v_p_3847_);
if (v___x_3853_ == 0)
{
return v___x_3853_;
}
else
{
lean_object* v___x_3854_; uint8_t v___x_3855_; 
v___x_3854_ = l_List_lengthTR___redArg(v_p_3847_);
v___x_3855_ = lp_honk_x2dproof_Honk_Verify_thruAbove(v_snd_3851_, v___x_3854_);
if (v___x_3855_ == 0)
{
lean_object* v___x_3856_; uint8_t v___x_3857_; 
v___x_3856_ = l_List_lengthTR___redArg(v_snd_3851_);
v___x_3857_ = lean_nat_dec_lt(v___x_3854_, v___x_3856_);
if (v___x_3857_ == 0)
{
lean_object* v___x_3858_; uint8_t v___x_3859_; 
v___x_3858_ = lean_box(5);
v___x_3859_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_hvHit_spec__0(v___x_3858_, v_snd_3851_);
if (v___x_3859_ == 0)
{
uint8_t v___x_3860_; 
v___x_3860_ = lean_nat_dec_eq(v___x_3854_, v___x_3856_);
lean_dec(v___x_3856_);
lean_dec(v___x_3854_);
if (v___x_3860_ == 0)
{
return v___x_3860_;
}
else
{
if (v_inPlace_3845_ == 0)
{
return v___x_3860_;
}
else
{
return v___x_3859_;
}
}
}
else
{
lean_dec(v___x_3856_);
lean_dec(v___x_3854_);
return v___x_3859_;
}
}
else
{
lean_dec(v___x_3856_);
lean_dec(v___x_3854_);
return v___x_3857_;
}
}
else
{
uint8_t v___x_3861_; 
lean_dec(v___x_3854_);
v___x_3861_ = 0;
return v___x_3861_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvHit___boxed(lean_object* v_inPlace_3862_, lean_object* v_r_3863_, lean_object* v_p_3864_, lean_object* v_k_3865_){
_start:
{
uint8_t v_inPlace_boxed_3866_; uint8_t v_res_3867_; lean_object* v_r_3868_; 
v_inPlace_boxed_3866_ = lean_unbox(v_inPlace_3862_);
v_res_3867_ = lp_honk_x2dproof_Honk_Verify_hvHit(v_inPlace_boxed_3866_, v_r_3863_, v_p_3864_, v_k_3865_);
lean_dec_ref(v_k_3865_);
lean_dec(v_p_3864_);
lean_dec(v_r_3863_);
v_r_3868_ = lean_box(v_res_3867_);
return v_r_3868_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hvKill_spec__0(lean_object* v_t_3869_, uint8_t v_inPlace_3870_, lean_object* v_a_3871_, lean_object* v_a_3872_){
_start:
{
if (lean_obj_tag(v_a_3871_) == 0)
{
lean_object* v___x_3873_; 
lean_dec_ref(v_t_3869_);
v___x_3873_ = l_List_reverse___redArg(v_a_3872_);
return v___x_3873_;
}
else
{
lean_object* v_head_3874_; lean_object* v_tail_3875_; lean_object* v___x_3877_; uint8_t v_isShared_3878_; uint8_t v_isSharedCheck_3900_; 
v_head_3874_ = lean_ctor_get(v_a_3871_, 0);
v_tail_3875_ = lean_ctor_get(v_a_3871_, 1);
v_isSharedCheck_3900_ = !lean_is_exclusive(v_a_3871_);
if (v_isSharedCheck_3900_ == 0)
{
v___x_3877_ = v_a_3871_;
v_isShared_3878_ = v_isSharedCheck_3900_;
goto v_resetjp_3876_;
}
else
{
lean_inc(v_tail_3875_);
lean_inc(v_head_3874_);
lean_dec(v_a_3871_);
v___x_3877_ = lean_box(0);
v_isShared_3878_ = v_isSharedCheck_3900_;
goto v_resetjp_3876_;
}
v_resetjp_3876_:
{
lean_object* v___y_3880_; lean_object* v_snd_3885_; lean_object* v_fst_3886_; lean_object* v_fst_3887_; lean_object* v_fst_3888_; lean_object* v___x_3890_; uint8_t v_isShared_3891_; uint8_t v_isSharedCheck_3898_; 
v_snd_3885_ = lean_ctor_get(v_t_3869_, 1);
lean_inc(v_snd_3885_);
v_fst_3886_ = lean_ctor_get(v_head_3874_, 0);
v_fst_3887_ = lean_ctor_get(v_t_3869_, 0);
v_fst_3888_ = lean_ctor_get(v_snd_3885_, 0);
v_isSharedCheck_3898_ = !lean_is_exclusive(v_snd_3885_);
if (v_isSharedCheck_3898_ == 0)
{
lean_object* v_unused_3899_; 
v_unused_3899_ = lean_ctor_get(v_snd_3885_, 1);
lean_dec(v_unused_3899_);
v___x_3890_ = v_snd_3885_;
v_isShared_3891_ = v_isSharedCheck_3898_;
goto v_resetjp_3889_;
}
else
{
lean_inc(v_fst_3888_);
lean_dec(v_snd_3885_);
v___x_3890_ = lean_box(0);
v_isShared_3891_ = v_isSharedCheck_3898_;
goto v_resetjp_3889_;
}
v___jp_3879_:
{
lean_object* v___x_3882_; 
if (v_isShared_3878_ == 0)
{
lean_ctor_set(v___x_3877_, 1, v_a_3872_);
lean_ctor_set(v___x_3877_, 0, v___y_3880_);
v___x_3882_ = v___x_3877_;
goto v_reusejp_3881_;
}
else
{
lean_object* v_reuseFailAlloc_3884_; 
v_reuseFailAlloc_3884_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3884_, 0, v___y_3880_);
lean_ctor_set(v_reuseFailAlloc_3884_, 1, v_a_3872_);
v___x_3882_ = v_reuseFailAlloc_3884_;
goto v_reusejp_3881_;
}
v_reusejp_3881_:
{
v_a_3871_ = v_tail_3875_;
v_a_3872_ = v___x_3882_;
goto _start;
}
}
v_resetjp_3889_:
{
uint8_t v___x_3892_; 
v___x_3892_ = lp_honk_x2dproof_Honk_Verify_hvHit(v_inPlace_3870_, v_fst_3887_, v_fst_3888_, v_fst_3886_);
lean_dec(v_fst_3888_);
if (v___x_3892_ == 0)
{
lean_del_object(v___x_3890_);
v___y_3880_ = v_head_3874_;
goto v___jp_3879_;
}
else
{
uint8_t v___x_3893_; lean_object* v___x_3894_; lean_object* v___x_3896_; 
lean_inc(v_fst_3886_);
lean_dec(v_head_3874_);
v___x_3893_ = 1;
v___x_3894_ = lean_box(v___x_3893_);
if (v_isShared_3891_ == 0)
{
lean_ctor_set(v___x_3890_, 1, v___x_3894_);
lean_ctor_set(v___x_3890_, 0, v_fst_3886_);
v___x_3896_ = v___x_3890_;
goto v_reusejp_3895_;
}
else
{
lean_object* v_reuseFailAlloc_3897_; 
v_reuseFailAlloc_3897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3897_, 0, v_fst_3886_);
lean_ctor_set(v_reuseFailAlloc_3897_, 1, v___x_3894_);
v___x_3896_ = v_reuseFailAlloc_3897_;
goto v_reusejp_3895_;
}
v_reusejp_3895_:
{
v___y_3880_ = v___x_3896_;
goto v___jp_3879_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hvKill_spec__0___boxed(lean_object* v_t_3901_, lean_object* v_inPlace_3902_, lean_object* v_a_3903_, lean_object* v_a_3904_){
_start:
{
uint8_t v_inPlace_boxed_3905_; lean_object* v_res_3906_; 
v_inPlace_boxed_3905_ = lean_unbox(v_inPlace_3902_);
v_res_3906_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hvKill_spec__0(v_t_3901_, v_inPlace_boxed_3905_, v_a_3903_, v_a_3904_);
return v_res_3906_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvKill(uint8_t v_inPlace_3907_, lean_object* v_ls_3908_, lean_object* v_root_3909_, lean_object* v_path_3910_, lean_object* v_v_3911_){
_start:
{
lean_object* v_st_3912_; lean_object* v_pm_3913_; uint8_t v_dead_3914_; lean_object* v_hv_3915_; lean_object* v___x_3917_; uint8_t v_isShared_3918_; uint8_t v_isSharedCheck_3925_; 
v_st_3912_ = lean_ctor_get(v_v_3911_, 0);
v_pm_3913_ = lean_ctor_get(v_v_3911_, 1);
v_dead_3914_ = lean_ctor_get_uint8(v_v_3911_, sizeof(void*)*3);
v_hv_3915_ = lean_ctor_get(v_v_3911_, 2);
v_isSharedCheck_3925_ = !lean_is_exclusive(v_v_3911_);
if (v_isSharedCheck_3925_ == 0)
{
v___x_3917_ = v_v_3911_;
v_isShared_3918_ = v_isSharedCheck_3925_;
goto v_resetjp_3916_;
}
else
{
lean_inc(v_hv_3915_);
lean_inc(v_pm_3913_);
lean_inc(v_st_3912_);
lean_dec(v_v_3911_);
v___x_3917_ = lean_box(0);
v_isShared_3918_ = v_isSharedCheck_3925_;
goto v_resetjp_3916_;
}
v_resetjp_3916_:
{
lean_object* v_t_3919_; lean_object* v___x_3920_; lean_object* v___x_3921_; lean_object* v___x_3923_; 
v_t_3919_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_3908_, v_root_3909_, v_path_3910_);
v___x_3920_ = lean_box(0);
v___x_3921_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hvKill_spec__0(v_t_3919_, v_inPlace_3907_, v_hv_3915_, v___x_3920_);
if (v_isShared_3918_ == 0)
{
lean_ctor_set(v___x_3917_, 2, v___x_3921_);
v___x_3923_ = v___x_3917_;
goto v_reusejp_3922_;
}
else
{
lean_object* v_reuseFailAlloc_3924_; 
v_reuseFailAlloc_3924_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3924_, 0, v_st_3912_);
lean_ctor_set(v_reuseFailAlloc_3924_, 1, v_pm_3913_);
lean_ctor_set(v_reuseFailAlloc_3924_, 2, v___x_3921_);
lean_ctor_set_uint8(v_reuseFailAlloc_3924_, sizeof(void*)*3, v_dead_3914_);
v___x_3923_ = v_reuseFailAlloc_3924_;
goto v_reusejp_3922_;
}
v_reusejp_3922_:
{
return v___x_3923_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvKill___boxed(lean_object* v_inPlace_3926_, lean_object* v_ls_3927_, lean_object* v_root_3928_, lean_object* v_path_3929_, lean_object* v_v_3930_){
_start:
{
uint8_t v_inPlace_boxed_3931_; lean_object* v_res_3932_; 
v_inPlace_boxed_3931_ = lean_unbox(v_inPlace_3926_);
v_res_3932_ = lp_honk_x2dproof_Honk_Verify_hvKill(v_inPlace_boxed_3931_, v_ls_3927_, v_root_3928_, v_path_3929_, v_v_3930_);
return v_res_3932_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hvDie_spec__0(lean_object* v_x_3933_, lean_object* v_a_3934_, lean_object* v_a_3935_){
_start:
{
if (lean_obj_tag(v_a_3934_) == 0)
{
lean_object* v___x_3936_; 
v___x_3936_ = l_List_reverse___redArg(v_a_3935_);
return v___x_3936_;
}
else
{
lean_object* v_head_3937_; lean_object* v_tail_3938_; lean_object* v___x_3940_; uint8_t v_isShared_3941_; uint8_t v_isSharedCheck_3962_; 
v_head_3937_ = lean_ctor_get(v_a_3934_, 0);
v_tail_3938_ = lean_ctor_get(v_a_3934_, 1);
v_isSharedCheck_3962_ = !lean_is_exclusive(v_a_3934_);
if (v_isSharedCheck_3962_ == 0)
{
v___x_3940_ = v_a_3934_;
v_isShared_3941_ = v_isSharedCheck_3962_;
goto v_resetjp_3939_;
}
else
{
lean_inc(v_tail_3938_);
lean_inc(v_head_3937_);
lean_dec(v_a_3934_);
v___x_3940_ = lean_box(0);
v_isShared_3941_ = v_isSharedCheck_3962_;
goto v_resetjp_3939_;
}
v_resetjp_3939_:
{
lean_object* v___y_3943_; lean_object* v_fst_3948_; lean_object* v_snd_3949_; lean_object* v_fst_3950_; lean_object* v___x_3952_; uint8_t v_isShared_3953_; uint8_t v_isSharedCheck_3960_; 
v_fst_3948_ = lean_ctor_get(v_head_3937_, 0);
v_snd_3949_ = lean_ctor_get(v_fst_3948_, 1);
lean_inc(v_snd_3949_);
v_fst_3950_ = lean_ctor_get(v_snd_3949_, 0);
v_isSharedCheck_3960_ = !lean_is_exclusive(v_snd_3949_);
if (v_isSharedCheck_3960_ == 0)
{
lean_object* v_unused_3961_; 
v_unused_3961_ = lean_ctor_get(v_snd_3949_, 1);
lean_dec(v_unused_3961_);
v___x_3952_ = v_snd_3949_;
v_isShared_3953_ = v_isSharedCheck_3960_;
goto v_resetjp_3951_;
}
else
{
lean_inc(v_fst_3950_);
lean_dec(v_snd_3949_);
v___x_3952_ = lean_box(0);
v_isShared_3953_ = v_isSharedCheck_3960_;
goto v_resetjp_3951_;
}
v___jp_3942_:
{
lean_object* v___x_3945_; 
if (v_isShared_3941_ == 0)
{
lean_ctor_set(v___x_3940_, 1, v_a_3935_);
lean_ctor_set(v___x_3940_, 0, v___y_3943_);
v___x_3945_ = v___x_3940_;
goto v_reusejp_3944_;
}
else
{
lean_object* v_reuseFailAlloc_3947_; 
v_reuseFailAlloc_3947_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3947_, 0, v___y_3943_);
lean_ctor_set(v_reuseFailAlloc_3947_, 1, v_a_3935_);
v___x_3945_ = v_reuseFailAlloc_3947_;
goto v_reusejp_3944_;
}
v_reusejp_3944_:
{
v_a_3934_ = v_tail_3938_;
v_a_3935_ = v___x_3945_;
goto _start;
}
}
v_resetjp_3951_:
{
uint8_t v___x_3954_; 
v___x_3954_ = lean_int_dec_eq(v_fst_3950_, v_x_3933_);
lean_dec(v_fst_3950_);
if (v___x_3954_ == 0)
{
lean_del_object(v___x_3952_);
v___y_3943_ = v_head_3937_;
goto v___jp_3942_;
}
else
{
uint8_t v___x_3955_; lean_object* v___x_3956_; lean_object* v___x_3958_; 
lean_inc(v_fst_3948_);
lean_dec(v_head_3937_);
v___x_3955_ = 1;
v___x_3956_ = lean_box(v___x_3955_);
if (v_isShared_3953_ == 0)
{
lean_ctor_set(v___x_3952_, 1, v___x_3956_);
lean_ctor_set(v___x_3952_, 0, v_fst_3948_);
v___x_3958_ = v___x_3952_;
goto v_reusejp_3957_;
}
else
{
lean_object* v_reuseFailAlloc_3959_; 
v_reuseFailAlloc_3959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3959_, 0, v_fst_3948_);
lean_ctor_set(v_reuseFailAlloc_3959_, 1, v___x_3956_);
v___x_3958_ = v_reuseFailAlloc_3959_;
goto v_reusejp_3957_;
}
v_reusejp_3957_:
{
v___y_3943_ = v___x_3958_;
goto v___jp_3942_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hvDie_spec__0___boxed(lean_object* v_x_3963_, lean_object* v_a_3964_, lean_object* v_a_3965_){
_start:
{
lean_object* v_res_3966_; 
v_res_3966_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hvDie_spec__0(v_x_3963_, v_a_3964_, v_a_3965_);
lean_dec(v_x_3963_);
return v_res_3966_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvDie(lean_object* v_x_3967_, lean_object* v_v_3968_){
_start:
{
lean_object* v_st_3969_; lean_object* v_pm_3970_; uint8_t v_dead_3971_; lean_object* v_hv_3972_; lean_object* v___x_3974_; uint8_t v_isShared_3975_; uint8_t v_isSharedCheck_3981_; 
v_st_3969_ = lean_ctor_get(v_v_3968_, 0);
v_pm_3970_ = lean_ctor_get(v_v_3968_, 1);
v_dead_3971_ = lean_ctor_get_uint8(v_v_3968_, sizeof(void*)*3);
v_hv_3972_ = lean_ctor_get(v_v_3968_, 2);
v_isSharedCheck_3981_ = !lean_is_exclusive(v_v_3968_);
if (v_isSharedCheck_3981_ == 0)
{
v___x_3974_ = v_v_3968_;
v_isShared_3975_ = v_isSharedCheck_3981_;
goto v_resetjp_3973_;
}
else
{
lean_inc(v_hv_3972_);
lean_inc(v_pm_3970_);
lean_inc(v_st_3969_);
lean_dec(v_v_3968_);
v___x_3974_ = lean_box(0);
v_isShared_3975_ = v_isSharedCheck_3981_;
goto v_resetjp_3973_;
}
v_resetjp_3973_:
{
lean_object* v___x_3976_; lean_object* v___x_3977_; lean_object* v___x_3979_; 
v___x_3976_ = lean_box(0);
v___x_3977_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hvDie_spec__0(v_x_3967_, v_hv_3972_, v___x_3976_);
if (v_isShared_3975_ == 0)
{
lean_ctor_set(v___x_3974_, 2, v___x_3977_);
v___x_3979_ = v___x_3974_;
goto v_reusejp_3978_;
}
else
{
lean_object* v_reuseFailAlloc_3980_; 
v_reuseFailAlloc_3980_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3980_, 0, v_st_3969_);
lean_ctor_set(v_reuseFailAlloc_3980_, 1, v_pm_3970_);
lean_ctor_set(v_reuseFailAlloc_3980_, 2, v___x_3977_);
lean_ctor_set_uint8(v_reuseFailAlloc_3980_, sizeof(void*)*3, v_dead_3971_);
v___x_3979_ = v_reuseFailAlloc_3980_;
goto v_reusejp_3978_;
}
v_reusejp_3978_:
{
return v___x_3979_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvDie___boxed(lean_object* v_x_3982_, lean_object* v_v_3983_){
_start:
{
lean_object* v_res_3984_; 
v_res_3984_ = lp_honk_x2dproof_Honk_Verify_hvDie(v_x_3982_, v_v_3983_);
lean_dec(v_x_3982_);
return v_res_3984_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_changeSym_spec__0(lean_object* v_except_3985_, lean_object* v_target_3986_, lean_object* v_fst_3987_, lean_object* v_fst_3988_, lean_object* v_x_3989_, lean_object* v_x_3990_){
_start:
{
if (lean_obj_tag(v_x_3990_) == 0)
{
return v_x_3989_;
}
else
{
lean_object* v_head_3991_; lean_object* v_tail_3992_; lean_object* v_sym_3993_; lean_object* v_root_3994_; lean_object* v_path_3995_; uint8_t v___x_3996_; 
v_head_3991_ = lean_ctor_get(v_x_3990_, 0);
lean_inc(v_head_3991_);
v_tail_3992_ = lean_ctor_get(v_x_3990_, 1);
lean_inc(v_tail_3992_);
lean_dec_ref_known(v_x_3990_, 2);
v_sym_3993_ = lean_ctor_get(v_head_3991_, 0);
lean_inc(v_sym_3993_);
v_root_3994_ = lean_ctor_get(v_head_3991_, 1);
lean_inc(v_root_3994_);
v_path_3995_ = lean_ctor_get(v_head_3991_, 2);
lean_inc(v_path_3995_);
lean_dec(v_head_3991_);
v___x_3996_ = lean_int_dec_eq(v_sym_3993_, v_except_3985_);
if (v___x_3996_ == 0)
{
uint8_t v___x_3997_; 
v___x_3997_ = lean_int_dec_eq(v_sym_3993_, v_target_3986_);
if (v___x_3997_ == 0)
{
uint8_t v___x_3998_; 
v___x_3998_ = lean_int_dec_eq(v_root_3994_, v_fst_3987_);
lean_dec(v_root_3994_);
if (v___x_3998_ == 0)
{
lean_dec(v_path_3995_);
lean_dec(v_sym_3993_);
v_x_3990_ = v_tail_3992_;
goto _start;
}
else
{
uint8_t v___x_4000_; 
v___x_4000_ = lp_honk_x2dproof_Honk_Verify_overlap(v_path_3995_, v_fst_3988_);
lean_dec(v_path_3995_);
if (v___x_4000_ == 0)
{
lean_dec(v_sym_3993_);
v_x_3990_ = v_tail_3992_;
goto _start;
}
else
{
uint8_t v___x_4002_; lean_object* v___x_4003_; 
v___x_4002_ = 1;
v___x_4003_ = lp_honk_x2dproof_Honk_Verify_VS_set(v_x_3989_, v_sym_3993_, v___x_4002_);
v_x_3989_ = v___x_4003_;
v_x_3990_ = v_tail_3992_;
goto _start;
}
}
}
else
{
lean_dec(v_path_3995_);
lean_dec(v_root_3994_);
lean_dec(v_sym_3993_);
v_x_3990_ = v_tail_3992_;
goto _start;
}
}
else
{
lean_dec(v_path_3995_);
lean_dec(v_root_3994_);
lean_dec(v_sym_3993_);
v_x_3990_ = v_tail_3992_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_changeSym_spec__0___boxed(lean_object* v_except_4007_, lean_object* v_target_4008_, lean_object* v_fst_4009_, lean_object* v_fst_4010_, lean_object* v_x_4011_, lean_object* v_x_4012_){
_start:
{
lean_object* v_res_4013_; 
v_res_4013_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_changeSym_spec__0(v_except_4007_, v_target_4008_, v_fst_4009_, v_fst_4010_, v_x_4011_, v_x_4012_);
lean_dec(v_fst_4010_);
lean_dec(v_fst_4009_);
lean_dec(v_target_4008_);
lean_dec(v_except_4007_);
return v_res_4013_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_changeSym(lean_object* v_ls_4014_, lean_object* v_target_4015_, lean_object* v_except_4016_, lean_object* v_v_4017_){
_start:
{
lean_object* v___x_4018_; lean_object* v___x_4019_; lean_object* v_snd_4020_; lean_object* v_fst_4021_; lean_object* v_fst_4022_; lean_object* v___x_4023_; 
v___x_4018_ = lean_box(0);
lean_inc(v_target_4015_);
lean_inc(v_ls_4014_);
v___x_4019_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_4014_, v_target_4015_, v___x_4018_);
v_snd_4020_ = lean_ctor_get(v___x_4019_, 1);
lean_inc(v_snd_4020_);
v_fst_4021_ = lean_ctor_get(v___x_4019_, 0);
lean_inc(v_fst_4021_);
lean_dec_ref(v___x_4019_);
v_fst_4022_ = lean_ctor_get(v_snd_4020_, 0);
lean_inc(v_fst_4022_);
lean_dec(v_snd_4020_);
v___x_4023_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_changeSym_spec__0(v_except_4016_, v_target_4015_, v_fst_4021_, v_fst_4022_, v_v_4017_, v_ls_4014_);
lean_dec(v_fst_4022_);
lean_dec(v_fst_4021_);
lean_dec(v_target_4015_);
return v___x_4023_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_changeSym___boxed(lean_object* v_ls_4024_, lean_object* v_target_4025_, lean_object* v_except_4026_, lean_object* v_v_4027_){
_start:
{
lean_object* v_res_4028_; 
v_res_4028_ = lp_honk_x2dproof_Honk_Verify_changeSym(v_ls_4024_, v_target_4025_, v_except_4026_, v_v_4027_);
lean_dec(v_except_4026_);
return v_res_4028_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_borrowUse(lean_object* v_c_4032_, lean_object* v_s_4033_, lean_object* v_pos_4034_, lean_object* v_v_4035_){
_start:
{
lean_object* v_locks_4036_; lean_object* v_id_4037_; lean_object* v___x_4038_; 
v_locks_4036_ = lean_ctor_get(v_c_4032_, 0);
v_id_4037_ = lean_ctor_get(v_s_4033_, 0);
lean_inc(v_locks_4036_);
v___x_4038_ = lp_honk_x2dproof_Honk_Verify_lockOf(v_locks_4036_, v_id_4037_);
if (lean_obj_tag(v___x_4038_) == 0)
{
lean_dec_ref(v_pos_4034_);
return v_c_4032_;
}
else
{
uint8_t v___x_4039_; 
lean_dec_ref_known(v___x_4038_, 1);
v___x_4039_ = lp_honk_x2dproof_Honk_Verify_VS_has(v_v_4035_, v_id_4037_);
if (v___x_4039_ == 0)
{
lean_dec_ref(v_pos_4034_);
return v_c_4032_;
}
else
{
uint8_t v___x_4040_; 
v___x_4040_ = lp_honk_x2dproof_Honk_Verify_VS_get(v_v_4035_, v_id_4037_);
switch(v___x_4040_)
{
case 0:
{
lean_dec_ref(v_pos_4034_);
return v_c_4032_;
}
case 1:
{
lean_object* v___x_4041_; lean_object* v___x_4042_; lean_object* v___x_4043_; lean_object* v___x_4044_; lean_object* v___x_4045_; lean_object* v___x_4046_; 
v___x_4041_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_borrowUse___closed__0));
v___x_4042_ = l_Int_repr(v_id_4037_);
v___x_4043_ = lean_string_append(v___x_4041_, v___x_4042_);
lean_dec_ref(v___x_4042_);
v___x_4044_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_borrowUse___closed__1));
v___x_4045_ = lean_string_append(v___x_4043_, v___x_4044_);
v___x_4046_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4032_, v_pos_4034_, v___x_4045_);
lean_dec_ref(v___x_4045_);
return v___x_4046_;
}
default: 
{
lean_object* v___x_4047_; lean_object* v___x_4048_; lean_object* v___x_4049_; lean_object* v___x_4050_; lean_object* v___x_4051_; lean_object* v___x_4052_; 
v___x_4047_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_borrowUse___closed__0));
v___x_4048_ = l_Int_repr(v_id_4037_);
v___x_4049_ = lean_string_append(v___x_4047_, v___x_4048_);
lean_dec_ref(v___x_4048_);
v___x_4050_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_borrowUse___closed__2));
v___x_4051_ = lean_string_append(v___x_4049_, v___x_4050_);
v___x_4052_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4032_, v_pos_4034_, v___x_4051_);
lean_dec_ref(v___x_4051_);
return v___x_4052_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_borrowUse___boxed(lean_object* v_c_4053_, lean_object* v_s_4054_, lean_object* v_pos_4055_, lean_object* v_v_4056_){
_start:
{
lean_object* v_res_4057_; 
v_res_4057_ = lp_honk_x2dproof_Honk_Verify_borrowUse(v_c_4053_, v_s_4054_, v_pos_4055_, v_v_4056_);
lean_dec_ref(v_v_4056_);
lean_dec_ref(v_s_4054_);
return v_res_4057_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__2(void){
_start:
{
uint8_t v___x_4060_; lean_object* v___x_4061_; 
v___x_4060_ = 1;
v___x_4061_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_4060_);
return v___x_4061_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0(lean_object* v_x_4063_, lean_object* v_path_4064_, lean_object* v_pos_4065_, lean_object* v_x_4066_, lean_object* v_x_4067_){
_start:
{
if (lean_obj_tag(v_x_4067_) == 0)
{
lean_dec_ref(v_pos_4065_);
return v_x_4066_;
}
else
{
lean_object* v_head_4068_; lean_object* v_fst_4069_; lean_object* v_tail_4070_; lean_object* v_snd_4071_; lean_object* v_fst_4072_; lean_object* v_snd_4073_; uint8_t v___x_4074_; 
v_head_4068_ = lean_ctor_get(v_x_4067_, 0);
lean_inc(v_head_4068_);
v_fst_4069_ = lean_ctor_get(v_head_4068_, 0);
lean_inc(v_fst_4069_);
v_tail_4070_ = lean_ctor_get(v_x_4067_, 1);
lean_inc(v_tail_4070_);
lean_dec_ref_known(v_x_4067_, 2);
v_snd_4071_ = lean_ctor_get(v_head_4068_, 1);
lean_inc(v_snd_4071_);
lean_dec(v_head_4068_);
v_fst_4072_ = lean_ctor_get(v_fst_4069_, 0);
lean_inc(v_fst_4072_);
v_snd_4073_ = lean_ctor_get(v_fst_4069_, 1);
lean_inc(v_snd_4073_);
lean_dec(v_fst_4069_);
v___x_4074_ = lean_int_dec_eq(v_fst_4072_, v_x_4063_);
lean_dec(v_fst_4072_);
if (v___x_4074_ == 0)
{
lean_dec(v_snd_4073_);
lean_dec(v_snd_4071_);
v_x_4067_ = v_tail_4070_;
goto _start;
}
else
{
uint8_t v___x_4076_; 
v___x_4076_ = lp_honk_x2dproof_Honk_Verify_overlap(v_snd_4073_, v_path_4064_);
if (v___x_4076_ == 0)
{
lean_dec(v_snd_4073_);
lean_dec(v_snd_4071_);
v_x_4067_ = v_tail_4070_;
goto _start;
}
else
{
lean_object* v___x_4078_; lean_object* v___x_4079_; lean_object* v___x_4080_; lean_object* v___x_4081_; lean_object* v___x_4082_; lean_object* v___y_4084_; uint8_t v___x_4090_; lean_object* v___x_4091_; lean_object* v___x_4092_; uint8_t v___x_4093_; 
v___x_4078_ = l_Int_repr(v_x_4063_);
v___x_4079_ = lp_honk_x2dproof_Honk_Verify_showPath(v_snd_4073_);
v___x_4080_ = lean_string_append(v___x_4078_, v___x_4079_);
lean_dec_ref(v___x_4079_);
v___x_4081_ = ((lean_object*)(lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__0));
v___x_4082_ = lean_string_append(v___x_4080_, v___x_4081_);
v___x_4090_ = lean_unbox(v_snd_4071_);
lean_dec(v_snd_4071_);
v___x_4091_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_4090_);
v___x_4092_ = lean_obj_once(&lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__2, &lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__2_once, _init_lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__2);
v___x_4093_ = lean_nat_dec_eq(v___x_4091_, v___x_4092_);
lean_dec(v___x_4091_);
if (v___x_4093_ == 0)
{
lean_object* v___x_4094_; 
v___x_4094_ = ((lean_object*)(lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__3));
v___y_4084_ = v___x_4094_;
goto v___jp_4083_;
}
else
{
lean_object* v___x_4095_; 
v___x_4095_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__0));
v___y_4084_ = v___x_4095_;
goto v___jp_4083_;
}
v___jp_4083_:
{
lean_object* v___x_4085_; lean_object* v___x_4086_; lean_object* v___x_4087_; lean_object* v___x_4088_; 
v___x_4085_ = lean_string_append(v___x_4082_, v___y_4084_);
v___x_4086_ = ((lean_object*)(lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___closed__1));
v___x_4087_ = lean_string_append(v___x_4085_, v___x_4086_);
lean_inc_ref(v_pos_4065_);
v___x_4088_ = lp_honk_x2dproof_Honk_Verify_err(v_x_4066_, v_pos_4065_, v___x_4087_);
lean_dec_ref(v___x_4087_);
v_x_4066_ = v___x_4088_;
v_x_4067_ = v_tail_4070_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0___boxed(lean_object* v_x_4096_, lean_object* v_path_4097_, lean_object* v_pos_4098_, lean_object* v_x_4099_, lean_object* v_x_4100_){
_start:
{
lean_object* v_res_4101_; 
v_res_4101_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0(v_x_4096_, v_path_4097_, v_pos_4098_, v_x_4099_, v_x_4100_);
lean_dec(v_path_4097_);
lean_dec(v_x_4096_);
return v_res_4101_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_partUse(lean_object* v_c_4102_, lean_object* v_x_4103_, lean_object* v_path_4104_, lean_object* v_pos_4105_, lean_object* v_v_4106_){
_start:
{
lean_object* v_pm_4107_; lean_object* v___x_4108_; 
v_pm_4107_ = lean_ctor_get(v_v_4106_, 1);
lean_inc(v_pm_4107_);
lean_dec_ref(v_v_4106_);
v___x_4108_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_partUse_spec__0(v_x_4103_, v_path_4104_, v_pos_4105_, v_c_4102_, v_pm_4107_);
return v___x_4108_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_partUse___boxed(lean_object* v_c_4109_, lean_object* v_x_4110_, lean_object* v_path_4111_, lean_object* v_pos_4112_, lean_object* v_v_4113_){
_start:
{
lean_object* v_res_4114_; 
v_res_4114_ = lp_honk_x2dproof_Honk_Verify_partUse(v_c_4109_, v_x_4110_, v_path_4111_, v_pos_4112_, v_v_4113_);
lean_dec(v_path_4111_);
lean_dec(v_x_4110_);
return v_res_4114_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_ouse(lean_object* v_c_4117_, lean_object* v_s_4118_, lean_object* v_pos_4119_, lean_object* v_v_4120_){
_start:
{
lean_object* v_id_4121_; uint32_t v_kind_4122_; uint32_t v___x_4123_; uint8_t v___x_4124_; 
v_id_4121_ = lean_ctor_get(v_s_4118_, 0);
v_kind_4122_ = lean_ctor_get_uint32(v_s_4118_, sizeof(void*)*1);
v___x_4123_ = 114;
v___x_4124_ = lean_uint32_dec_eq(v_kind_4122_, v___x_4123_);
if (v___x_4124_ == 0)
{
uint32_t v___x_4125_; uint8_t v___x_4126_; 
v___x_4125_ = 111;
v___x_4126_ = lean_uint32_dec_eq(v_kind_4122_, v___x_4125_);
if (v___x_4126_ == 0)
{
lean_dec_ref(v_v_4120_);
lean_dec_ref(v_pos_4119_);
return v_c_4117_;
}
else
{
lean_object* v___x_4127_; lean_object* v_c_4128_; uint8_t v___x_4129_; 
v___x_4127_ = lean_box(0);
lean_inc_ref(v_v_4120_);
lean_inc_ref(v_pos_4119_);
v_c_4128_ = lp_honk_x2dproof_Honk_Verify_partUse(v_c_4117_, v_id_4121_, v___x_4127_, v_pos_4119_, v_v_4120_);
v___x_4129_ = lp_honk_x2dproof_Honk_Verify_VS_get(v_v_4120_, v_id_4121_);
lean_dec_ref(v_v_4120_);
switch(v___x_4129_)
{
case 0:
{
lean_dec_ref(v_pos_4119_);
return v_c_4128_;
}
case 1:
{
lean_object* v___x_4130_; lean_object* v___x_4131_; lean_object* v___x_4132_; lean_object* v___x_4133_; 
v___x_4130_ = l_Int_repr(v_id_4121_);
v___x_4131_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_ouse___closed__0));
v___x_4132_ = lean_string_append(v___x_4130_, v___x_4131_);
v___x_4133_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4128_, v_pos_4119_, v___x_4132_);
lean_dec_ref(v___x_4132_);
return v___x_4133_;
}
default: 
{
lean_object* v___x_4134_; lean_object* v___x_4135_; lean_object* v___x_4136_; lean_object* v___x_4137_; 
v___x_4134_ = l_Int_repr(v_id_4121_);
v___x_4135_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_ouse___closed__1));
v___x_4136_ = lean_string_append(v___x_4134_, v___x_4135_);
v___x_4137_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4128_, v_pos_4119_, v___x_4136_);
lean_dec_ref(v___x_4136_);
return v___x_4137_;
}
}
}
}
else
{
lean_object* v___x_4138_; 
v___x_4138_ = lp_honk_x2dproof_Honk_Verify_borrowUse(v_c_4117_, v_s_4118_, v_pos_4119_, v_v_4120_);
lean_dec_ref(v_v_4120_);
return v___x_4138_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_ouse___boxed(lean_object* v_c_4139_, lean_object* v_s_4140_, lean_object* v_pos_4141_, lean_object* v_v_4142_){
_start:
{
lean_object* v_res_4143_; 
v_res_4143_ = lp_honk_x2dproof_Honk_Verify_ouse(v_c_4139_, v_s_4140_, v_pos_4141_, v_v_4142_);
lean_dec_ref(v_s_4140_);
return v_res_4143_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_use___closed__0(void){
_start:
{
uint8_t v___x_4144_; lean_object* v___x_4145_; 
v___x_4144_ = 0;
v___x_4145_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_4144_);
return v___x_4145_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_use(lean_object* v_c_4146_, lean_object* v_s_4147_, lean_object* v_p_4148_, lean_object* v_pos_4149_, lean_object* v_v_4150_){
_start:
{
lean_object* v_id_4151_; uint32_t v_kind_4152_; uint32_t v___x_4153_; uint8_t v___x_4154_; 
v_id_4151_ = lean_ctor_get(v_s_4147_, 0);
v_kind_4152_ = lean_ctor_get_uint32(v_s_4147_, sizeof(void*)*1);
v___x_4153_ = 111;
v___x_4154_ = lean_uint32_dec_eq(v_kind_4152_, v___x_4153_);
if (v___x_4154_ == 0)
{
lean_object* v___x_4155_; 
v___x_4155_ = lp_honk_x2dproof_Honk_Verify_ouse(v_c_4146_, v_s_4147_, v_pos_4149_, v_v_4150_);
return v___x_4155_;
}
else
{
uint8_t v___x_4156_; 
v___x_4156_ = l_List_isEmpty___redArg(v_p_4148_);
if (v___x_4156_ == 0)
{
uint8_t v___x_4157_; lean_object* v___x_4158_; lean_object* v___x_4159_; uint8_t v___x_4160_; 
v___x_4157_ = lp_honk_x2dproof_Honk_Verify_VS_get(v_v_4150_, v_id_4151_);
v___x_4158_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_4157_);
v___x_4159_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_use___closed__0, &lp_honk_x2dproof_Honk_Verify_use___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_use___closed__0);
v___x_4160_ = lean_nat_dec_eq(v___x_4158_, v___x_4159_);
lean_dec(v___x_4158_);
if (v___x_4160_ == 0)
{
lean_object* v___x_4161_; 
v___x_4161_ = lp_honk_x2dproof_Honk_Verify_ouse(v_c_4146_, v_s_4147_, v_pos_4149_, v_v_4150_);
return v___x_4161_;
}
else
{
lean_object* v___x_4162_; 
v___x_4162_ = lp_honk_x2dproof_Honk_Verify_partUse(v_c_4146_, v_id_4151_, v_p_4148_, v_pos_4149_, v_v_4150_);
return v___x_4162_;
}
}
else
{
lean_object* v___x_4163_; 
v___x_4163_ = lp_honk_x2dproof_Honk_Verify_ouse(v_c_4146_, v_s_4147_, v_pos_4149_, v_v_4150_);
return v___x_4163_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_use___boxed(lean_object* v_c_4164_, lean_object* v_s_4165_, lean_object* v_p_4166_, lean_object* v_pos_4167_, lean_object* v_v_4168_){
_start:
{
lean_object* v_res_4169_; 
v_res_4169_ = lp_honk_x2dproof_Honk_Verify_use(v_c_4164_, v_s_4165_, v_p_4166_, v_pos_4167_, v_v_4168_);
lean_dec(v_p_4166_);
lean_dec_ref(v_s_4165_);
return v_res_4169_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_captured_spec__0(lean_object* v_x_4170_, lean_object* v_x_4171_){
_start:
{
if (lean_obj_tag(v_x_4171_) == 0)
{
uint8_t v___x_4172_; 
v___x_4172_ = 0;
return v___x_4172_;
}
else
{
lean_object* v_head_4173_; lean_object* v_tail_4174_; uint8_t v___x_4175_; 
v_head_4173_ = lean_ctor_get(v_x_4171_, 0);
v_tail_4174_ = lean_ctor_get(v_x_4171_, 1);
v___x_4175_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_changePlace_spec__0(v_x_4170_, v_head_4173_);
if (v___x_4175_ == 0)
{
v_x_4171_ = v_tail_4174_;
goto _start;
}
else
{
return v___x_4175_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_captured_spec__0___boxed(lean_object* v_x_4177_, lean_object* v_x_4178_){
_start:
{
uint8_t v_res_4179_; lean_object* v_r_4180_; 
v_res_4179_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_captured_spec__0(v_x_4177_, v_x_4178_);
lean_dec(v_x_4178_);
lean_dec(v_x_4177_);
v_r_4180_ = lean_box(v_res_4179_);
return v_r_4180_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_captured(lean_object* v_c_4181_, lean_object* v_x_4182_){
_start:
{
lean_object* v_caps_4183_; uint8_t v___x_4184_; 
v_caps_4183_ = lean_ctor_get(v_c_4181_, 2);
v___x_4184_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_captured_spec__0(v_x_4182_, v_caps_4183_);
return v___x_4184_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_captured___boxed(lean_object* v_c_4185_, lean_object* v_x_4186_){
_start:
{
uint8_t v_res_4187_; lean_object* v_r_4188_; 
v_res_4187_ = lp_honk_x2dproof_Honk_Verify_captured(v_c_4185_, v_x_4186_);
lean_dec(v_x_4186_);
lean_dec_ref(v_c_4185_);
v_r_4188_ = lean_box(v_res_4187_);
return v_r_4188_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_restore_spec__0(lean_object* v_x_4189_, lean_object* v_p_4190_, lean_object* v_a_4191_, lean_object* v_a_4192_){
_start:
{
if (lean_obj_tag(v_a_4191_) == 0)
{
lean_object* v___x_4193_; 
v___x_4193_ = l_List_reverse___redArg(v_a_4192_);
return v___x_4193_;
}
else
{
lean_object* v_head_4194_; lean_object* v_tail_4195_; lean_object* v___x_4197_; uint8_t v_isShared_4198_; uint8_t v_isSharedCheck_4210_; 
v_head_4194_ = lean_ctor_get(v_a_4191_, 0);
v_tail_4195_ = lean_ctor_get(v_a_4191_, 1);
v_isSharedCheck_4210_ = !lean_is_exclusive(v_a_4191_);
if (v_isSharedCheck_4210_ == 0)
{
v___x_4197_ = v_a_4191_;
v_isShared_4198_ = v_isSharedCheck_4210_;
goto v_resetjp_4196_;
}
else
{
lean_inc(v_tail_4195_);
lean_inc(v_head_4194_);
lean_dec(v_a_4191_);
v___x_4197_ = lean_box(0);
v_isShared_4198_ = v_isSharedCheck_4210_;
goto v_resetjp_4196_;
}
v_resetjp_4196_:
{
lean_object* v_fst_4204_; lean_object* v_fst_4205_; lean_object* v_snd_4206_; uint8_t v___x_4207_; 
v_fst_4204_ = lean_ctor_get(v_head_4194_, 0);
v_fst_4205_ = lean_ctor_get(v_fst_4204_, 0);
v_snd_4206_ = lean_ctor_get(v_fst_4204_, 1);
v___x_4207_ = lean_int_dec_eq(v_fst_4205_, v_x_4189_);
if (v___x_4207_ == 0)
{
goto v___jp_4199_;
}
else
{
uint8_t v___x_4208_; 
v___x_4208_ = lp_honk_x2dproof_Honk_Verify_below(v_snd_4206_, v_p_4190_);
if (v___x_4208_ == 0)
{
goto v___jp_4199_;
}
else
{
lean_del_object(v___x_4197_);
lean_dec(v_head_4194_);
v_a_4191_ = v_tail_4195_;
goto _start;
}
}
v___jp_4199_:
{
lean_object* v___x_4201_; 
if (v_isShared_4198_ == 0)
{
lean_ctor_set(v___x_4197_, 1, v_a_4192_);
v___x_4201_ = v___x_4197_;
goto v_reusejp_4200_;
}
else
{
lean_object* v_reuseFailAlloc_4203_; 
v_reuseFailAlloc_4203_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4203_, 0, v_head_4194_);
lean_ctor_set(v_reuseFailAlloc_4203_, 1, v_a_4192_);
v___x_4201_ = v_reuseFailAlloc_4203_;
goto v_reusejp_4200_;
}
v_reusejp_4200_:
{
v_a_4191_ = v_tail_4195_;
v_a_4192_ = v___x_4201_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_restore_spec__0___boxed(lean_object* v_x_4211_, lean_object* v_p_4212_, lean_object* v_a_4213_, lean_object* v_a_4214_){
_start:
{
lean_object* v_res_4215_; 
v_res_4215_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_restore_spec__0(v_x_4211_, v_p_4212_, v_a_4213_, v_a_4214_);
lean_dec(v_p_4212_);
lean_dec(v_x_4211_);
return v_res_4215_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_restore(lean_object* v_x_4216_, lean_object* v_p_4217_, lean_object* v_v_4218_){
_start:
{
lean_object* v_st_4219_; lean_object* v_pm_4220_; uint8_t v_dead_4221_; lean_object* v_hv_4222_; lean_object* v___x_4224_; uint8_t v_isShared_4225_; uint8_t v_isSharedCheck_4231_; 
v_st_4219_ = lean_ctor_get(v_v_4218_, 0);
v_pm_4220_ = lean_ctor_get(v_v_4218_, 1);
v_dead_4221_ = lean_ctor_get_uint8(v_v_4218_, sizeof(void*)*3);
v_hv_4222_ = lean_ctor_get(v_v_4218_, 2);
v_isSharedCheck_4231_ = !lean_is_exclusive(v_v_4218_);
if (v_isSharedCheck_4231_ == 0)
{
v___x_4224_ = v_v_4218_;
v_isShared_4225_ = v_isSharedCheck_4231_;
goto v_resetjp_4223_;
}
else
{
lean_inc(v_hv_4222_);
lean_inc(v_pm_4220_);
lean_inc(v_st_4219_);
lean_dec(v_v_4218_);
v___x_4224_ = lean_box(0);
v_isShared_4225_ = v_isSharedCheck_4231_;
goto v_resetjp_4223_;
}
v_resetjp_4223_:
{
lean_object* v___x_4226_; lean_object* v___x_4227_; lean_object* v___x_4229_; 
v___x_4226_ = lean_box(0);
v___x_4227_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_restore_spec__0(v_x_4216_, v_p_4217_, v_pm_4220_, v___x_4226_);
if (v_isShared_4225_ == 0)
{
lean_ctor_set(v___x_4224_, 1, v___x_4227_);
v___x_4229_ = v___x_4224_;
goto v_reusejp_4228_;
}
else
{
lean_object* v_reuseFailAlloc_4230_; 
v_reuseFailAlloc_4230_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_4230_, 0, v_st_4219_);
lean_ctor_set(v_reuseFailAlloc_4230_, 1, v___x_4227_);
lean_ctor_set(v_reuseFailAlloc_4230_, 2, v_hv_4222_);
lean_ctor_set_uint8(v_reuseFailAlloc_4230_, sizeof(void*)*3, v_dead_4221_);
v___x_4229_ = v_reuseFailAlloc_4230_;
goto v_reusejp_4228_;
}
v_reusejp_4228_:
{
return v___x_4229_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_restore___boxed(lean_object* v_x_4232_, lean_object* v_p_4233_, lean_object* v_v_4234_){
_start:
{
lean_object* v_res_4235_; 
v_res_4235_ = lp_honk_x2dproof_Honk_Verify_restore(v_x_4232_, v_p_4233_, v_v_4234_);
lean_dec(v_p_4233_);
lean_dec(v_x_4232_);
return v_res_4235_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_newTemp(lean_object* v_c_4236_, lean_object* v_root_4237_, lean_object* v_path_4238_, uint8_t v_m_4239_, lean_object* v_v_4240_){
_start:
{
lean_object* v_locks_4241_; lean_object* v_loops_4242_; lean_object* v_caps_4243_; lean_object* v_calls_4244_; lean_object* v_temp_4245_; lean_object* v_errs_4246_; lean_object* v_writes_4247_; lean_object* v___x_4249_; uint8_t v_isShared_4250_; uint8_t v_isSharedCheck_4281_; 
v_locks_4241_ = lean_ctor_get(v_c_4236_, 0);
v_loops_4242_ = lean_ctor_get(v_c_4236_, 1);
v_caps_4243_ = lean_ctor_get(v_c_4236_, 2);
v_calls_4244_ = lean_ctor_get(v_c_4236_, 3);
v_temp_4245_ = lean_ctor_get(v_c_4236_, 4);
v_errs_4246_ = lean_ctor_get(v_c_4236_, 5);
v_writes_4247_ = lean_ctor_get(v_c_4236_, 6);
v_isSharedCheck_4281_ = !lean_is_exclusive(v_c_4236_);
if (v_isSharedCheck_4281_ == 0)
{
v___x_4249_ = v_c_4236_;
v_isShared_4250_ = v_isSharedCheck_4281_;
goto v_resetjp_4248_;
}
else
{
lean_inc(v_writes_4247_);
lean_inc(v_errs_4246_);
lean_inc(v_temp_4245_);
lean_inc(v_calls_4244_);
lean_inc(v_caps_4243_);
lean_inc(v_loops_4242_);
lean_inc(v_locks_4241_);
lean_dec(v_c_4236_);
v___x_4249_ = lean_box(0);
v_isShared_4250_ = v_isSharedCheck_4281_;
goto v_resetjp_4248_;
}
v_resetjp_4248_:
{
lean_object* v___x_4251_; lean_object* v_t_4252_; lean_object* v___y_4254_; 
v___x_4251_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10);
v_t_4252_ = lean_int_sub(v_temp_4245_, v___x_4251_);
lean_dec(v_temp_4245_);
if (lean_obj_tag(v_calls_4244_) == 0)
{
v___y_4254_ = v_calls_4244_;
goto v___jp_4253_;
}
else
{
lean_object* v_head_4265_; lean_object* v_tail_4266_; lean_object* v___x_4268_; uint8_t v_isShared_4269_; uint8_t v_isSharedCheck_4280_; 
v_head_4265_ = lean_ctor_get(v_calls_4244_, 0);
v_tail_4266_ = lean_ctor_get(v_calls_4244_, 1);
v_isSharedCheck_4280_ = !lean_is_exclusive(v_calls_4244_);
if (v_isSharedCheck_4280_ == 0)
{
v___x_4268_ = v_calls_4244_;
v_isShared_4269_ = v_isSharedCheck_4280_;
goto v_resetjp_4267_;
}
else
{
lean_inc(v_tail_4266_);
lean_inc(v_head_4265_);
lean_dec(v_calls_4244_);
v___x_4268_ = lean_box(0);
v_isShared_4269_ = v_isSharedCheck_4280_;
goto v_resetjp_4267_;
}
v_resetjp_4267_:
{
lean_object* v___x_4270_; lean_object* v___x_4271_; lean_object* v___x_4272_; lean_object* v___x_4273_; lean_object* v___x_4274_; lean_object* v___x_4276_; 
v___x_4270_ = lean_box(v_m_4239_);
lean_inc(v_t_4252_);
v___x_4271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4271_, 0, v___x_4270_);
lean_ctor_set(v___x_4271_, 1, v_t_4252_);
lean_inc(v_path_4238_);
v___x_4272_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4272_, 0, v_path_4238_);
lean_ctor_set(v___x_4272_, 1, v___x_4271_);
lean_inc(v_root_4237_);
v___x_4273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4273_, 0, v_root_4237_);
lean_ctor_set(v___x_4273_, 1, v___x_4272_);
v___x_4274_ = lean_box(0);
if (v_isShared_4269_ == 0)
{
lean_ctor_set(v___x_4268_, 1, v___x_4274_);
lean_ctor_set(v___x_4268_, 0, v___x_4273_);
v___x_4276_ = v___x_4268_;
goto v_reusejp_4275_;
}
else
{
lean_object* v_reuseFailAlloc_4279_; 
v_reuseFailAlloc_4279_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4279_, 0, v___x_4273_);
lean_ctor_set(v_reuseFailAlloc_4279_, 1, v___x_4274_);
v___x_4276_ = v_reuseFailAlloc_4279_;
goto v_reusejp_4275_;
}
v_reusejp_4275_:
{
lean_object* v___x_4277_; lean_object* v___x_4278_; 
v___x_4277_ = l_List_appendTR___redArg(v_head_4265_, v___x_4276_);
v___x_4278_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4278_, 0, v___x_4277_);
lean_ctor_set(v___x_4278_, 1, v_tail_4266_);
v___y_4254_ = v___x_4278_;
goto v___jp_4253_;
}
}
}
v___jp_4253_:
{
lean_object* v___x_4255_; lean_object* v___x_4256_; lean_object* v___x_4257_; lean_object* v___x_4258_; lean_object* v___x_4260_; 
lean_inc_n(v_t_4252_, 2);
v___x_4255_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4255_, 0, v_t_4252_);
lean_ctor_set(v___x_4255_, 1, v_root_4237_);
lean_ctor_set(v___x_4255_, 2, v_path_4238_);
v___x_4256_ = lean_box(0);
v___x_4257_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4257_, 0, v___x_4255_);
lean_ctor_set(v___x_4257_, 1, v___x_4256_);
v___x_4258_ = l_List_appendTR___redArg(v_locks_4241_, v___x_4257_);
if (v_isShared_4250_ == 0)
{
lean_ctor_set(v___x_4249_, 4, v_t_4252_);
lean_ctor_set(v___x_4249_, 3, v___y_4254_);
lean_ctor_set(v___x_4249_, 0, v___x_4258_);
v___x_4260_ = v___x_4249_;
goto v_reusejp_4259_;
}
else
{
lean_object* v_reuseFailAlloc_4264_; 
v_reuseFailAlloc_4264_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4264_, 0, v___x_4258_);
lean_ctor_set(v_reuseFailAlloc_4264_, 1, v_loops_4242_);
lean_ctor_set(v_reuseFailAlloc_4264_, 2, v_caps_4243_);
lean_ctor_set(v_reuseFailAlloc_4264_, 3, v___y_4254_);
lean_ctor_set(v_reuseFailAlloc_4264_, 4, v_t_4252_);
lean_ctor_set(v_reuseFailAlloc_4264_, 5, v_errs_4246_);
lean_ctor_set(v_reuseFailAlloc_4264_, 6, v_writes_4247_);
v___x_4260_ = v_reuseFailAlloc_4264_;
goto v_reusejp_4259_;
}
v_reusejp_4259_:
{
uint8_t v___x_4261_; lean_object* v___x_4262_; lean_object* v___x_4263_; 
v___x_4261_ = 0;
v___x_4262_ = lp_honk_x2dproof_Honk_Verify_VS_set(v_v_4240_, v_t_4252_, v___x_4261_);
v___x_4263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4263_, 0, v___x_4260_);
lean_ctor_set(v___x_4263_, 1, v___x_4262_);
return v___x_4263_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_newTemp___boxed(lean_object* v_c_4282_, lean_object* v_root_4283_, lean_object* v_path_4284_, lean_object* v_m_4285_, lean_object* v_v_4286_){
_start:
{
uint8_t v_m_boxed_4287_; lean_object* v_res_4288_; 
v_m_boxed_4287_ = lean_unbox(v_m_4285_);
v_res_4288_ = lp_honk_x2dproof_Honk_Verify_newTemp(v_c_4282_, v_root_4283_, v_path_4284_, v_m_boxed_4287_, v_v_4286_);
return v_res_4288_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_movedOut_spec__0(lean_object* v_x_4289_, lean_object* v_path_4290_, lean_object* v_x_4291_){
_start:
{
if (lean_obj_tag(v_x_4291_) == 0)
{
uint8_t v___x_4292_; 
v___x_4292_ = 0;
return v___x_4292_;
}
else
{
lean_object* v_head_4293_; lean_object* v_fst_4294_; lean_object* v_tail_4295_; lean_object* v_fst_4296_; lean_object* v_snd_4297_; uint8_t v___x_4298_; 
v_head_4293_ = lean_ctor_get(v_x_4291_, 0);
v_fst_4294_ = lean_ctor_get(v_head_4293_, 0);
v_tail_4295_ = lean_ctor_get(v_x_4291_, 1);
v_fst_4296_ = lean_ctor_get(v_fst_4294_, 0);
v_snd_4297_ = lean_ctor_get(v_fst_4294_, 1);
v___x_4298_ = lean_int_dec_eq(v_fst_4296_, v_x_4289_);
if (v___x_4298_ == 0)
{
v_x_4291_ = v_tail_4295_;
goto _start;
}
else
{
uint8_t v___x_4300_; 
v___x_4300_ = lp_honk_x2dproof_Honk_Verify_overlap(v_snd_4297_, v_path_4290_);
if (v___x_4300_ == 0)
{
v_x_4291_ = v_tail_4295_;
goto _start;
}
else
{
return v___x_4300_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_movedOut_spec__0___boxed(lean_object* v_x_4302_, lean_object* v_path_4303_, lean_object* v_x_4304_){
_start:
{
uint8_t v_res_4305_; lean_object* v_r_4306_; 
v_res_4305_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_movedOut_spec__0(v_x_4302_, v_path_4303_, v_x_4304_);
lean_dec(v_x_4304_);
lean_dec(v_path_4303_);
lean_dec(v_x_4302_);
v_r_4306_ = lean_box(v_res_4305_);
return v_r_4306_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_movedOut(lean_object* v_x_4307_, lean_object* v_path_4308_, lean_object* v_v_4309_){
_start:
{
uint8_t v___x_4310_; lean_object* v___x_4311_; lean_object* v___x_4312_; uint8_t v___x_4313_; 
v___x_4310_ = lp_honk_x2dproof_Honk_Verify_VS_get(v_v_4309_, v_x_4307_);
v___x_4311_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_4310_);
v___x_4312_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_use___closed__0, &lp_honk_x2dproof_Honk_Verify_use___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_use___closed__0);
v___x_4313_ = lean_nat_dec_eq(v___x_4311_, v___x_4312_);
lean_dec(v___x_4311_);
if (v___x_4313_ == 0)
{
uint8_t v___x_4314_; 
v___x_4314_ = 1;
return v___x_4314_;
}
else
{
lean_object* v_pm_4315_; uint8_t v___x_4316_; 
v_pm_4315_ = lean_ctor_get(v_v_4309_, 1);
v___x_4316_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_movedOut_spec__0(v_x_4307_, v_path_4308_, v_pm_4315_);
return v___x_4316_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_movedOut___boxed(lean_object* v_x_4317_, lean_object* v_path_4318_, lean_object* v_v_4319_){
_start:
{
uint8_t v_res_4320_; lean_object* v_r_4321_; 
v_res_4320_ = lp_honk_x2dproof_Honk_Verify_movedOut(v_x_4317_, v_path_4318_, v_v_4319_);
lean_dec_ref(v_v_4319_);
lean_dec(v_path_4318_);
lean_dec(v_x_4317_);
v_r_4321_ = lean_box(v_res_4320_);
return v_r_4321_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_findLoop_spec__0(lean_object* v_lab_4322_, lean_object* v_a_4323_, lean_object* v_a_4324_){
_start:
{
if (lean_obj_tag(v_a_4323_) == 0)
{
lean_object* v___x_4325_; 
lean_dec(v_a_4324_);
v___x_4325_ = lean_box(0);
return v___x_4325_;
}
else
{
lean_object* v_head_4326_; lean_object* v_tail_4327_; lean_object* v_fst_4328_; uint8_t v___x_4329_; 
v_head_4326_ = lean_ctor_get(v_a_4323_, 0);
v_tail_4327_ = lean_ctor_get(v_a_4323_, 1);
v_fst_4328_ = lean_ctor_get(v_head_4326_, 0);
v___x_4329_ = lean_string_dec_eq(v_fst_4328_, v_lab_4322_);
if (v___x_4329_ == 0)
{
lean_object* v___x_4330_; lean_object* v___x_4331_; 
v___x_4330_ = lean_unsigned_to_nat(1u);
v___x_4331_ = lean_nat_add(v_a_4324_, v___x_4330_);
lean_dec(v_a_4324_);
v_a_4323_ = v_tail_4327_;
v_a_4324_ = v___x_4331_;
goto _start;
}
else
{
lean_object* v___x_4333_; 
v___x_4333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4333_, 0, v_a_4324_);
return v___x_4333_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_findLoop_spec__0___boxed(lean_object* v_lab_4334_, lean_object* v_a_4335_, lean_object* v_a_4336_){
_start:
{
lean_object* v_res_4337_; 
v_res_4337_ = lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_findLoop_spec__0(v_lab_4334_, v_a_4335_, v_a_4336_);
lean_dec(v_a_4335_);
lean_dec_ref(v_lab_4334_);
return v_res_4337_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_findLoop(lean_object* v_loops_4340_, lean_object* v_lab_4341_){
_start:
{
lean_object* v___x_4342_; uint8_t v___x_4343_; 
v___x_4342_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parsePath___closed__0));
v___x_4343_ = lean_string_dec_eq(v_lab_4341_, v___x_4342_);
if (v___x_4343_ == 0)
{
lean_object* v___x_4344_; lean_object* v___x_4345_; 
v___x_4344_ = lean_unsigned_to_nat(0u);
v___x_4345_ = lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_findLoop_spec__0(v_lab_4341_, v_loops_4340_, v___x_4344_);
return v___x_4345_;
}
else
{
uint8_t v___x_4346_; 
v___x_4346_ = l_List_isEmpty___redArg(v_loops_4340_);
if (v___x_4346_ == 0)
{
lean_object* v___x_4347_; 
v___x_4347_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_findLoop___closed__0));
return v___x_4347_;
}
else
{
lean_object* v___x_4348_; 
v___x_4348_ = lean_box(0);
return v___x_4348_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_findLoop___boxed(lean_object* v_loops_4349_, lean_object* v_lab_4350_){
_start:
{
lean_object* v_res_4351_; 
v_res_4351_ = lp_honk_x2dproof_Honk_Verify_findLoop(v_loops_4349_, v_lab_4350_);
lean_dec_ref(v_lab_4350_);
lean_dec(v_loops_4349_);
return v_res_4351_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_frame(lean_object* v_c_4352_){
_start:
{
lean_object* v_calls_4353_; 
v_calls_4353_ = lean_ctor_get(v_c_4352_, 3);
if (lean_obj_tag(v_calls_4353_) == 0)
{
lean_object* v___x_4354_; 
v___x_4354_ = lean_box(0);
return v___x_4354_;
}
else
{
lean_object* v_head_4355_; 
v_head_4355_ = lean_ctor_get(v_calls_4353_, 0);
lean_inc(v_head_4355_);
return v_head_4355_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_frame___boxed(lean_object* v_c_4356_){
_start:
{
lean_object* v_res_4357_; 
v_res_4357_ = lp_honk_x2dproof_Honk_Verify_frame(v_c_4356_);
lean_dec_ref(v_c_4356_);
return v_res_4357_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_conflicts_spec__0(lean_object* v_r_4358_, lean_object* v_q_4359_, uint8_t v_isMut_4360_, lean_object* v_x_4361_){
_start:
{
if (lean_obj_tag(v_x_4361_) == 0)
{
uint8_t v___x_4362_; 
v___x_4362_ = 0;
return v___x_4362_;
}
else
{
lean_object* v_head_4363_; lean_object* v_tail_4364_; uint8_t v___y_4366_; lean_object* v_snd_4368_; lean_object* v_snd_4369_; lean_object* v_fst_4370_; lean_object* v_fst_4371_; lean_object* v_fst_4372_; uint8_t v___x_4373_; 
v_head_4363_ = lean_ctor_get(v_x_4361_, 0);
v_tail_4364_ = lean_ctor_get(v_x_4361_, 1);
v_snd_4368_ = lean_ctor_get(v_head_4363_, 1);
v_snd_4369_ = lean_ctor_get(v_snd_4368_, 1);
v_fst_4370_ = lean_ctor_get(v_head_4363_, 0);
v_fst_4371_ = lean_ctor_get(v_snd_4368_, 0);
v_fst_4372_ = lean_ctor_get(v_snd_4369_, 0);
v___x_4373_ = lean_int_dec_eq(v_fst_4370_, v_r_4358_);
if (v___x_4373_ == 0)
{
v_x_4361_ = v_tail_4364_;
goto _start;
}
else
{
uint8_t v___x_4375_; 
v___x_4375_ = lp_honk_x2dproof_Honk_Verify_overlap(v_fst_4371_, v_q_4359_);
if (v___x_4375_ == 0)
{
v___y_4366_ = v___x_4375_;
goto v___jp_4365_;
}
else
{
if (v_isMut_4360_ == 0)
{
uint8_t v___x_4376_; 
v___x_4376_ = lean_unbox(v_fst_4372_);
v___y_4366_ = v___x_4376_;
goto v___jp_4365_;
}
else
{
return v_isMut_4360_;
}
}
}
v___jp_4365_:
{
if (v___y_4366_ == 0)
{
v_x_4361_ = v_tail_4364_;
goto _start;
}
else
{
return v___y_4366_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_conflicts_spec__0___boxed(lean_object* v_r_4377_, lean_object* v_q_4378_, lean_object* v_isMut_4379_, lean_object* v_x_4380_){
_start:
{
uint8_t v_isMut_boxed_4381_; uint8_t v_res_4382_; lean_object* v_r_4383_; 
v_isMut_boxed_4381_ = lean_unbox(v_isMut_4379_);
v_res_4382_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_conflicts_spec__0(v_r_4377_, v_q_4378_, v_isMut_boxed_4381_, v_x_4380_);
lean_dec(v_x_4380_);
lean_dec(v_q_4378_);
lean_dec(v_r_4377_);
v_r_4383_ = lean_box(v_res_4382_);
return v_r_4383_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_conflicts(lean_object* v_fr_4384_, lean_object* v_r_4385_, lean_object* v_q_4386_, uint8_t v_isMut_4387_){
_start:
{
uint8_t v___x_4388_; 
v___x_4388_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_conflicts_spec__0(v_r_4385_, v_q_4386_, v_isMut_4387_, v_fr_4384_);
return v___x_4388_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_conflicts___boxed(lean_object* v_fr_4389_, lean_object* v_r_4390_, lean_object* v_q_4391_, lean_object* v_isMut_4392_){
_start:
{
uint8_t v_isMut_boxed_4393_; uint8_t v_res_4394_; lean_object* v_r_4395_; 
v_isMut_boxed_4393_ = lean_unbox(v_isMut_4392_);
v_res_4394_ = lp_honk_x2dproof_Honk_Verify_conflicts(v_fr_4389_, v_r_4390_, v_q_4391_, v_isMut_boxed_4393_);
lean_dec(v_q_4391_);
lean_dec(v_r_4390_);
lean_dec(v_fr_4389_);
v_r_4395_ = lean_box(v_res_4394_);
return v_r_4395_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_retOk_spec__1(lean_object* v_x_4396_, lean_object* v_x_4397_){
_start:
{
if (lean_obj_tag(v_x_4396_) == 0)
{
if (lean_obj_tag(v_x_4397_) == 0)
{
uint8_t v___x_4398_; 
v___x_4398_ = 1;
return v___x_4398_;
}
else
{
uint8_t v___x_4399_; 
v___x_4399_ = 0;
return v___x_4399_;
}
}
else
{
if (lean_obj_tag(v_x_4397_) == 0)
{
uint8_t v___x_4400_; 
v___x_4400_ = 0;
return v___x_4400_;
}
else
{
lean_object* v_val_4401_; lean_object* v_val_4402_; uint8_t v___x_4403_; 
v_val_4401_ = lean_ctor_get(v_x_4396_, 0);
v_val_4402_ = lean_ctor_get(v_x_4397_, 0);
v___x_4403_ = lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq(v_val_4401_, v_val_4402_);
return v___x_4403_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_retOk_spec__1___boxed(lean_object* v_x_4404_, lean_object* v_x_4405_){
_start:
{
uint8_t v_res_4406_; lean_object* v_r_4407_; 
v_res_4406_ = lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_retOk_spec__1(v_x_4404_, v_x_4405_);
lean_dec(v_x_4405_);
lean_dec(v_x_4404_);
v_r_4407_ = lean_box(v_res_4406_);
return v_r_4407_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(lean_object* v_x_4408_, lean_object* v_x_4409_){
_start:
{
if (lean_obj_tag(v_x_4408_) == 0)
{
uint8_t v___x_4410_; 
v___x_4410_ = 1;
return v___x_4410_;
}
else
{
if (lean_obj_tag(v_x_4409_) == 0)
{
uint8_t v___x_4411_; 
v___x_4411_ = 0;
return v___x_4411_;
}
else
{
lean_object* v_head_4412_; lean_object* v_tail_4413_; lean_object* v_head_4414_; lean_object* v_tail_4415_; uint8_t v___x_4416_; 
v_head_4412_ = lean_ctor_get(v_x_4408_, 0);
v_tail_4413_ = lean_ctor_get(v_x_4408_, 1);
v_head_4414_ = lean_ctor_get(v_x_4409_, 0);
v_tail_4415_ = lean_ctor_get(v_x_4409_, 1);
v___x_4416_ = lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq(v_head_4412_, v_head_4414_);
if (v___x_4416_ == 0)
{
return v___x_4416_;
}
else
{
v_x_4408_ = v_tail_4413_;
v_x_4409_ = v_tail_4415_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0___boxed(lean_object* v_x_4418_, lean_object* v_x_4419_){
_start:
{
uint8_t v_res_4420_; lean_object* v_r_4421_; 
v_res_4420_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v_x_4418_, v_x_4419_);
lean_dec(v_x_4419_);
lean_dec(v_x_4418_);
v_r_4421_ = lean_box(v_res_4420_);
return v_r_4421_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2(lean_object* v_q_4424_, lean_object* v_r_4425_, lean_object* v_x_4426_){
_start:
{
if (lean_obj_tag(v_x_4426_) == 0)
{
uint8_t v___x_4427_; 
v___x_4427_ = 0;
return v___x_4427_;
}
else
{
lean_object* v_head_4428_; lean_object* v_tail_4429_; uint8_t v___y_4431_; lean_object* v_fst_4433_; lean_object* v_snd_4434_; uint8_t v___y_4436_; uint8_t v___x_4445_; 
v_head_4428_ = lean_ctor_get(v_x_4426_, 0);
lean_inc(v_head_4428_);
v_tail_4429_ = lean_ctor_get(v_x_4426_, 1);
lean_inc(v_tail_4429_);
lean_dec_ref_known(v_x_4426_, 2);
v_fst_4433_ = lean_ctor_get(v_head_4428_, 0);
lean_inc(v_fst_4433_);
v_snd_4434_ = lean_ctor_get(v_head_4428_, 1);
lean_inc(v_snd_4434_);
lean_dec(v_head_4428_);
v___x_4445_ = lean_int_dec_eq(v_fst_4433_, v_r_4425_);
lean_dec(v_fst_4433_);
if (v___x_4445_ == 0)
{
lean_dec(v_snd_4434_);
v_x_4426_ = v_tail_4429_;
goto _start;
}
else
{
uint8_t v___x_4447_; 
v___x_4447_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v_snd_4434_, v_q_4424_);
if (v___x_4447_ == 0)
{
lean_object* v___x_4448_; lean_object* v___x_4449_; uint8_t v___x_4450_; 
v___x_4448_ = l_List_getLast_x3f___redArg(v_snd_4434_);
v___x_4449_ = ((lean_object*)(lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2___closed__0));
v___x_4450_ = lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_retOk_spec__1(v___x_4448_, v___x_4449_);
lean_dec(v___x_4448_);
if (v___x_4450_ == 0)
{
v___y_4436_ = v___x_4450_;
goto v___jp_4435_;
}
else
{
lean_object* v___x_4451_; lean_object* v___x_4452_; lean_object* v___x_4453_; uint8_t v___x_4454_; 
lean_inc(v_snd_4434_);
v___x_4451_ = lean_array_mk(v_snd_4434_);
v___x_4452_ = lean_array_pop(v___x_4451_);
v___x_4453_ = lean_array_to_list(v___x_4452_);
v___x_4454_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v___x_4453_, v_q_4424_);
lean_dec(v___x_4453_);
v___y_4436_ = v___x_4454_;
goto v___jp_4435_;
}
}
else
{
lean_dec(v_snd_4434_);
v___y_4431_ = v___x_4447_;
goto v___jp_4430_;
}
}
v___jp_4430_:
{
if (v___y_4431_ == 0)
{
v_x_4426_ = v_tail_4429_;
goto _start;
}
else
{
lean_dec(v_tail_4429_);
return v___y_4431_;
}
}
v___jp_4435_:
{
if (v___y_4436_ == 0)
{
lean_dec(v_snd_4434_);
v_x_4426_ = v_tail_4429_;
goto _start;
}
else
{
lean_object* v___x_4438_; lean_object* v___x_4439_; lean_object* v___x_4440_; lean_object* v___x_4441_; lean_object* v___x_4442_; lean_object* v___x_4443_; uint8_t v___x_4444_; 
v___x_4438_ = lean_array_mk(v_snd_4434_);
v___x_4439_ = lean_array_pop(v___x_4438_);
v___x_4440_ = lean_array_to_list(v___x_4439_);
v___x_4441_ = l_List_lengthTR___redArg(v___x_4440_);
lean_dec(v___x_4440_);
v___x_4442_ = l_List_drop___redArg(v___x_4441_, v_q_4424_);
v___x_4443_ = ((lean_object*)(lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0___closed__1));
v___x_4444_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_hvHit_spec__0(v___x_4443_, v___x_4442_);
lean_dec(v___x_4442_);
v___y_4431_ = v___x_4444_;
goto v___jp_4430_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2___boxed(lean_object* v_q_4455_, lean_object* v_r_4456_, lean_object* v_x_4457_){
_start:
{
uint8_t v_res_4458_; lean_object* v_r_4459_; 
v_res_4458_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2(v_q_4455_, v_r_4456_, v_x_4457_);
lean_dec(v_r_4456_);
lean_dec(v_q_4455_);
v_r_4459_ = lean_box(v_res_4458_);
return v_r_4459_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_retOk(lean_object* v_r_4460_, lean_object* v_q_4461_, lean_object* v_srcs_4462_){
_start:
{
uint8_t v___x_4463_; 
v___x_4463_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2(v_q_4461_, v_r_4460_, v_srcs_4462_);
return v___x_4463_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_retOk___boxed(lean_object* v_r_4464_, lean_object* v_q_4465_, lean_object* v_srcs_4466_){
_start:
{
uint8_t v_res_4467_; lean_object* v_r_4468_; 
v_res_4467_ = lp_honk_x2dproof_Honk_Verify_retOk(v_r_4464_, v_q_4465_, v_srcs_4466_);
lean_dec(v_q_4465_);
lean_dec(v_r_4464_);
v_r_4468_ = lean_box(v_res_4467_);
return v_r_4468_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___lam__0(lean_object* v_v_4469_, lean_object* v_x_4470_){
_start:
{
lean_object* v_snd_4471_; lean_object* v_fst_4472_; lean_object* v___x_4474_; uint8_t v_isShared_4475_; uint8_t v_isSharedCheck_4491_; 
v_snd_4471_ = lean_ctor_get(v_x_4470_, 1);
v_fst_4472_ = lean_ctor_get(v_x_4470_, 0);
v_isSharedCheck_4491_ = !lean_is_exclusive(v_x_4470_);
if (v_isSharedCheck_4491_ == 0)
{
v___x_4474_ = v_x_4470_;
v_isShared_4475_ = v_isSharedCheck_4491_;
goto v_resetjp_4473_;
}
else
{
lean_inc(v_snd_4471_);
lean_inc(v_fst_4472_);
lean_dec(v_x_4470_);
v___x_4474_ = lean_box(0);
v_isShared_4475_ = v_isSharedCheck_4491_;
goto v_resetjp_4473_;
}
v_resetjp_4473_:
{
lean_object* v_fst_4476_; lean_object* v_snd_4477_; lean_object* v___x_4479_; uint8_t v_isShared_4480_; uint8_t v_isSharedCheck_4490_; 
v_fst_4476_ = lean_ctor_get(v_snd_4471_, 0);
v_snd_4477_ = lean_ctor_get(v_snd_4471_, 1);
v_isSharedCheck_4490_ = !lean_is_exclusive(v_snd_4471_);
if (v_isSharedCheck_4490_ == 0)
{
v___x_4479_ = v_snd_4471_;
v_isShared_4480_ = v_isSharedCheck_4490_;
goto v_resetjp_4478_;
}
else
{
lean_inc(v_snd_4477_);
lean_inc(v_fst_4476_);
lean_dec(v_snd_4471_);
v___x_4479_ = lean_box(0);
v_isShared_4480_ = v_isSharedCheck_4490_;
goto v_resetjp_4478_;
}
v_resetjp_4478_:
{
lean_object* v___x_4481_; lean_object* v___x_4482_; lean_object* v___x_4483_; lean_object* v___x_4485_; 
v___x_4481_ = lean_box(0);
v___x_4482_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4482_, 0, v_v_4469_);
lean_ctor_set(v___x_4482_, 1, v___x_4481_);
v___x_4483_ = l_List_appendTR___redArg(v_fst_4476_, v___x_4482_);
if (v_isShared_4480_ == 0)
{
lean_ctor_set(v___x_4479_, 0, v___x_4483_);
v___x_4485_ = v___x_4479_;
goto v_reusejp_4484_;
}
else
{
lean_object* v_reuseFailAlloc_4489_; 
v_reuseFailAlloc_4489_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4489_, 0, v___x_4483_);
lean_ctor_set(v_reuseFailAlloc_4489_, 1, v_snd_4477_);
v___x_4485_ = v_reuseFailAlloc_4489_;
goto v_reusejp_4484_;
}
v_reusejp_4484_:
{
lean_object* v___x_4487_; 
if (v_isShared_4475_ == 0)
{
lean_ctor_set(v___x_4474_, 1, v___x_4485_);
v___x_4487_ = v___x_4474_;
goto v_reusejp_4486_;
}
else
{
lean_object* v_reuseFailAlloc_4488_; 
v_reuseFailAlloc_4488_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4488_, 0, v_fst_4472_);
lean_ctor_set(v_reuseFailAlloc_4488_, 1, v___x_4485_);
v___x_4487_ = v_reuseFailAlloc_4488_;
goto v_reusejp_4486_;
}
v_reusejp_4486_:
{
return v___x_4487_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___lam__1(lean_object* v_v_4492_, lean_object* v_x_4493_){
_start:
{
lean_object* v_snd_4494_; lean_object* v_fst_4495_; lean_object* v___x_4497_; uint8_t v_isShared_4498_; uint8_t v_isSharedCheck_4514_; 
v_snd_4494_ = lean_ctor_get(v_x_4493_, 1);
v_fst_4495_ = lean_ctor_get(v_x_4493_, 0);
v_isSharedCheck_4514_ = !lean_is_exclusive(v_x_4493_);
if (v_isSharedCheck_4514_ == 0)
{
v___x_4497_ = v_x_4493_;
v_isShared_4498_ = v_isSharedCheck_4514_;
goto v_resetjp_4496_;
}
else
{
lean_inc(v_snd_4494_);
lean_inc(v_fst_4495_);
lean_dec(v_x_4493_);
v___x_4497_ = lean_box(0);
v_isShared_4498_ = v_isSharedCheck_4514_;
goto v_resetjp_4496_;
}
v_resetjp_4496_:
{
lean_object* v_fst_4499_; lean_object* v_snd_4500_; lean_object* v___x_4502_; uint8_t v_isShared_4503_; uint8_t v_isSharedCheck_4513_; 
v_fst_4499_ = lean_ctor_get(v_snd_4494_, 0);
v_snd_4500_ = lean_ctor_get(v_snd_4494_, 1);
v_isSharedCheck_4513_ = !lean_is_exclusive(v_snd_4494_);
if (v_isSharedCheck_4513_ == 0)
{
v___x_4502_ = v_snd_4494_;
v_isShared_4503_ = v_isSharedCheck_4513_;
goto v_resetjp_4501_;
}
else
{
lean_inc(v_snd_4500_);
lean_inc(v_fst_4499_);
lean_dec(v_snd_4494_);
v___x_4502_ = lean_box(0);
v_isShared_4503_ = v_isSharedCheck_4513_;
goto v_resetjp_4501_;
}
v_resetjp_4501_:
{
lean_object* v___x_4504_; lean_object* v___x_4505_; lean_object* v___x_4506_; lean_object* v___x_4508_; 
v___x_4504_ = lean_box(0);
v___x_4505_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4505_, 0, v_v_4492_);
lean_ctor_set(v___x_4505_, 1, v___x_4504_);
v___x_4506_ = l_List_appendTR___redArg(v_snd_4500_, v___x_4505_);
if (v_isShared_4503_ == 0)
{
lean_ctor_set(v___x_4502_, 1, v___x_4506_);
v___x_4508_ = v___x_4502_;
goto v_reusejp_4507_;
}
else
{
lean_object* v_reuseFailAlloc_4512_; 
v_reuseFailAlloc_4512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4512_, 0, v_fst_4499_);
lean_ctor_set(v_reuseFailAlloc_4512_, 1, v___x_4506_);
v___x_4508_ = v_reuseFailAlloc_4512_;
goto v_reusejp_4507_;
}
v_reusejp_4507_:
{
lean_object* v___x_4510_; 
if (v_isShared_4498_ == 0)
{
lean_ctor_set(v___x_4497_, 1, v___x_4508_);
v___x_4510_ = v___x_4497_;
goto v_reusejp_4509_;
}
else
{
lean_object* v_reuseFailAlloc_4511_; 
v_reuseFailAlloc_4511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4511_, 0, v_fst_4495_);
lean_ctor_set(v_reuseFailAlloc_4511_, 1, v___x_4508_);
v___x_4510_ = v_reuseFailAlloc_4511_;
goto v_reusejp_4509_;
}
v_reusejp_4509_:
{
return v___x_4510_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__3(lean_object* v_c_4515_, lean_object* v___y_4516_, lean_object* v_x_4517_, lean_object* v_x_4518_){
_start:
{
if (lean_obj_tag(v_x_4518_) == 0)
{
lean_dec_ref(v_c_4515_);
return v_x_4517_;
}
else
{
lean_object* v_head_4519_; lean_object* v_tail_4520_; lean_object* v_locks_4521_; lean_object* v_id_4522_; uint8_t v___x_4523_; lean_object* v___x_4524_; lean_object* v___x_4525_; lean_object* v___x_4526_; 
v_head_4519_ = lean_ctor_get(v_x_4518_, 0);
lean_inc(v_head_4519_);
v_tail_4520_ = lean_ctor_get(v_x_4518_, 1);
lean_inc(v_tail_4520_);
lean_dec_ref_known(v_x_4518_, 2);
v_locks_4521_ = lean_ctor_get(v_c_4515_, 0);
v_id_4522_ = lean_ctor_get(v_head_4519_, 0);
lean_inc_n(v_id_4522_, 2);
lean_dec(v_head_4519_);
v___x_4523_ = 0;
v___x_4524_ = lean_box(0);
lean_inc_n(v_locks_4521_, 2);
v___x_4525_ = lp_honk_x2dproof_Honk_Verify_changeSym(v_locks_4521_, v_id_4522_, v___y_4516_, v_x_4517_);
v___x_4526_ = lp_honk_x2dproof_Honk_Verify_hvKill(v___x_4523_, v_locks_4521_, v_id_4522_, v___x_4524_, v___x_4525_);
v_x_4517_ = v___x_4526_;
v_x_4518_ = v_tail_4520_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__3___boxed(lean_object* v_c_4528_, lean_object* v___y_4529_, lean_object* v_x_4530_, lean_object* v_x_4531_){
_start:
{
lean_object* v_res_4532_; 
v_res_4532_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__3(v_c_4528_, v___y_4529_, v_x_4530_, v_x_4531_);
lean_dec(v___y_4529_);
return v_res_4532_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__9(lean_object* v_g_4533_, lean_object* v_a_4534_, lean_object* v_a_4535_){
_start:
{
if (lean_obj_tag(v_a_4534_) == 0)
{
lean_object* v___x_4536_; 
v___x_4536_ = l_List_reverse___redArg(v_a_4535_);
return v___x_4536_;
}
else
{
lean_object* v_head_4537_; lean_object* v_fst_4538_; lean_object* v_tail_4539_; lean_object* v___x_4541_; uint8_t v_isShared_4542_; uint8_t v_isSharedCheck_4551_; 
v_head_4537_ = lean_ctor_get(v_a_4534_, 0);
lean_inc(v_head_4537_);
v_fst_4538_ = lean_ctor_get(v_head_4537_, 0);
v_tail_4539_ = lean_ctor_get(v_a_4534_, 1);
v_isSharedCheck_4551_ = !lean_is_exclusive(v_a_4534_);
if (v_isSharedCheck_4551_ == 0)
{
lean_object* v_unused_4552_; 
v_unused_4552_ = lean_ctor_get(v_a_4534_, 0);
lean_dec(v_unused_4552_);
v___x_4541_ = v_a_4534_;
v_isShared_4542_ = v_isSharedCheck_4551_;
goto v_resetjp_4540_;
}
else
{
lean_inc(v_tail_4539_);
lean_dec(v_a_4534_);
v___x_4541_ = lean_box(0);
v_isShared_4542_ = v_isSharedCheck_4551_;
goto v_resetjp_4540_;
}
v_resetjp_4540_:
{
lean_object* v_fst_4543_; lean_object* v_id_4544_; uint8_t v___x_4545_; 
v_fst_4543_ = lean_ctor_get(v_fst_4538_, 0);
v_id_4544_ = lean_ctor_get(v_g_4533_, 0);
v___x_4545_ = lean_int_dec_eq(v_fst_4543_, v_id_4544_);
if (v___x_4545_ == 0)
{
lean_del_object(v___x_4541_);
lean_dec(v_head_4537_);
v_a_4534_ = v_tail_4539_;
goto _start;
}
else
{
lean_object* v___x_4548_; 
if (v_isShared_4542_ == 0)
{
lean_ctor_set(v___x_4541_, 1, v_a_4535_);
v___x_4548_ = v___x_4541_;
goto v_reusejp_4547_;
}
else
{
lean_object* v_reuseFailAlloc_4550_; 
v_reuseFailAlloc_4550_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4550_, 0, v_head_4537_);
lean_ctor_set(v_reuseFailAlloc_4550_, 1, v_a_4535_);
v___x_4548_ = v_reuseFailAlloc_4550_;
goto v_reusejp_4547_;
}
v_reusejp_4547_:
{
v_a_4534_ = v_tail_4539_;
v_a_4535_ = v___x_4548_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__9___boxed(lean_object* v_g_4553_, lean_object* v_a_4554_, lean_object* v_a_4555_){
_start:
{
lean_object* v_res_4556_; 
v_res_4556_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__9(v_g_4553_, v_a_4554_, v_a_4555_);
lean_dec_ref(v_g_4553_);
return v_res_4556_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_evLeaf0_spec__10(lean_object* v_h_4557_, lean_object* v_a_4558_, lean_object* v_a_4559_){
_start:
{
if (lean_obj_tag(v_a_4558_) == 0)
{
lean_object* v___x_4560_; 
v___x_4560_ = l_List_reverse___redArg(v_a_4559_);
return v___x_4560_;
}
else
{
lean_object* v_head_4561_; lean_object* v_fst_4562_; lean_object* v_snd_4563_; lean_object* v___x_4565_; uint8_t v_isShared_4566_; uint8_t v_isSharedCheck_4599_; 
v_head_4561_ = lean_ctor_get(v_a_4558_, 0);
lean_inc(v_head_4561_);
v_fst_4562_ = lean_ctor_get(v_head_4561_, 0);
lean_inc(v_fst_4562_);
v_snd_4563_ = lean_ctor_get(v_fst_4562_, 1);
v_isSharedCheck_4599_ = !lean_is_exclusive(v_fst_4562_);
if (v_isSharedCheck_4599_ == 0)
{
lean_object* v_unused_4600_; 
v_unused_4600_ = lean_ctor_get(v_fst_4562_, 0);
lean_dec(v_unused_4600_);
v___x_4565_ = v_fst_4562_;
v_isShared_4566_ = v_isSharedCheck_4599_;
goto v_resetjp_4564_;
}
else
{
lean_inc(v_snd_4563_);
lean_dec(v_fst_4562_);
v___x_4565_ = lean_box(0);
v_isShared_4566_ = v_isSharedCheck_4599_;
goto v_resetjp_4564_;
}
v_resetjp_4564_:
{
lean_object* v_tail_4567_; lean_object* v___x_4569_; uint8_t v_isShared_4570_; uint8_t v_isSharedCheck_4597_; 
v_tail_4567_ = lean_ctor_get(v_a_4558_, 1);
v_isSharedCheck_4597_ = !lean_is_exclusive(v_a_4558_);
if (v_isSharedCheck_4597_ == 0)
{
lean_object* v_unused_4598_; 
v_unused_4598_ = lean_ctor_get(v_a_4558_, 0);
lean_dec(v_unused_4598_);
v___x_4569_ = v_a_4558_;
v_isShared_4570_ = v_isSharedCheck_4597_;
goto v_resetjp_4568_;
}
else
{
lean_inc(v_tail_4567_);
lean_dec(v_a_4558_);
v___x_4569_ = lean_box(0);
v_isShared_4570_ = v_isSharedCheck_4597_;
goto v_resetjp_4568_;
}
v_resetjp_4568_:
{
lean_object* v_snd_4571_; lean_object* v___x_4573_; uint8_t v_isShared_4574_; uint8_t v_isSharedCheck_4595_; 
v_snd_4571_ = lean_ctor_get(v_head_4561_, 1);
v_isSharedCheck_4595_ = !lean_is_exclusive(v_head_4561_);
if (v_isSharedCheck_4595_ == 0)
{
lean_object* v_unused_4596_; 
v_unused_4596_ = lean_ctor_get(v_head_4561_, 0);
lean_dec(v_unused_4596_);
v___x_4573_ = v_head_4561_;
v_isShared_4574_ = v_isSharedCheck_4595_;
goto v_resetjp_4572_;
}
else
{
lean_inc(v_snd_4571_);
lean_dec(v_head_4561_);
v___x_4573_ = lean_box(0);
v_isShared_4574_ = v_isSharedCheck_4595_;
goto v_resetjp_4572_;
}
v_resetjp_4572_:
{
lean_object* v_id_4575_; lean_object* v_fst_4576_; lean_object* v_snd_4577_; lean_object* v___x_4579_; uint8_t v_isShared_4580_; uint8_t v_isSharedCheck_4594_; 
v_id_4575_ = lean_ctor_get(v_h_4557_, 0);
v_fst_4576_ = lean_ctor_get(v_snd_4563_, 0);
v_snd_4577_ = lean_ctor_get(v_snd_4563_, 1);
v_isSharedCheck_4594_ = !lean_is_exclusive(v_snd_4563_);
if (v_isSharedCheck_4594_ == 0)
{
v___x_4579_ = v_snd_4563_;
v_isShared_4580_ = v_isSharedCheck_4594_;
goto v_resetjp_4578_;
}
else
{
lean_inc(v_snd_4577_);
lean_inc(v_fst_4576_);
lean_dec(v_snd_4563_);
v___x_4579_ = lean_box(0);
v_isShared_4580_ = v_isSharedCheck_4594_;
goto v_resetjp_4578_;
}
v_resetjp_4578_:
{
lean_object* v___x_4582_; 
if (v_isShared_4580_ == 0)
{
v___x_4582_ = v___x_4579_;
goto v_reusejp_4581_;
}
else
{
lean_object* v_reuseFailAlloc_4593_; 
v_reuseFailAlloc_4593_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4593_, 0, v_fst_4576_);
lean_ctor_set(v_reuseFailAlloc_4593_, 1, v_snd_4577_);
v___x_4582_ = v_reuseFailAlloc_4593_;
goto v_reusejp_4581_;
}
v_reusejp_4581_:
{
lean_object* v___x_4584_; 
lean_inc(v_id_4575_);
if (v_isShared_4566_ == 0)
{
lean_ctor_set(v___x_4565_, 1, v___x_4582_);
lean_ctor_set(v___x_4565_, 0, v_id_4575_);
v___x_4584_ = v___x_4565_;
goto v_reusejp_4583_;
}
else
{
lean_object* v_reuseFailAlloc_4592_; 
v_reuseFailAlloc_4592_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4592_, 0, v_id_4575_);
lean_ctor_set(v_reuseFailAlloc_4592_, 1, v___x_4582_);
v___x_4584_ = v_reuseFailAlloc_4592_;
goto v_reusejp_4583_;
}
v_reusejp_4583_:
{
lean_object* v___x_4586_; 
if (v_isShared_4574_ == 0)
{
lean_ctor_set(v___x_4573_, 0, v___x_4584_);
v___x_4586_ = v___x_4573_;
goto v_reusejp_4585_;
}
else
{
lean_object* v_reuseFailAlloc_4591_; 
v_reuseFailAlloc_4591_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4591_, 0, v___x_4584_);
lean_ctor_set(v_reuseFailAlloc_4591_, 1, v_snd_4571_);
v___x_4586_ = v_reuseFailAlloc_4591_;
goto v_reusejp_4585_;
}
v_reusejp_4585_:
{
lean_object* v___x_4588_; 
if (v_isShared_4570_ == 0)
{
lean_ctor_set(v___x_4569_, 1, v_a_4559_);
lean_ctor_set(v___x_4569_, 0, v___x_4586_);
v___x_4588_ = v___x_4569_;
goto v_reusejp_4587_;
}
else
{
lean_object* v_reuseFailAlloc_4590_; 
v_reuseFailAlloc_4590_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4590_, 0, v___x_4586_);
lean_ctor_set(v_reuseFailAlloc_4590_, 1, v_a_4559_);
v___x_4588_ = v_reuseFailAlloc_4590_;
goto v_reusejp_4587_;
}
v_reusejp_4587_:
{
v_a_4558_ = v_tail_4567_;
v_a_4559_ = v___x_4588_;
goto _start;
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_evLeaf0_spec__10___boxed(lean_object* v_h_4601_, lean_object* v_a_4602_, lean_object* v_a_4603_){
_start:
{
lean_object* v_res_4604_; 
v_res_4604_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_evLeaf0_spec__10(v_h_4601_, v_a_4602_, v_a_4603_);
lean_dec_ref(v_h_4601_);
return v_res_4604_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__11(lean_object* v_h_4605_, lean_object* v_a_4606_, lean_object* v_a_4607_){
_start:
{
if (lean_obj_tag(v_a_4606_) == 0)
{
lean_object* v___x_4608_; 
v___x_4608_ = l_List_reverse___redArg(v_a_4607_);
return v___x_4608_;
}
else
{
lean_object* v_head_4609_; lean_object* v_fst_4610_; lean_object* v_tail_4611_; lean_object* v___x_4613_; uint8_t v_isShared_4614_; uint8_t v_isSharedCheck_4623_; 
v_head_4609_ = lean_ctor_get(v_a_4606_, 0);
lean_inc(v_head_4609_);
v_fst_4610_ = lean_ctor_get(v_head_4609_, 0);
v_tail_4611_ = lean_ctor_get(v_a_4606_, 1);
v_isSharedCheck_4623_ = !lean_is_exclusive(v_a_4606_);
if (v_isSharedCheck_4623_ == 0)
{
lean_object* v_unused_4624_; 
v_unused_4624_ = lean_ctor_get(v_a_4606_, 0);
lean_dec(v_unused_4624_);
v___x_4613_ = v_a_4606_;
v_isShared_4614_ = v_isSharedCheck_4623_;
goto v_resetjp_4612_;
}
else
{
lean_inc(v_tail_4611_);
lean_dec(v_a_4606_);
v___x_4613_ = lean_box(0);
v_isShared_4614_ = v_isSharedCheck_4623_;
goto v_resetjp_4612_;
}
v_resetjp_4612_:
{
lean_object* v_fst_4615_; lean_object* v_id_4616_; uint8_t v___x_4617_; 
v_fst_4615_ = lean_ctor_get(v_fst_4610_, 0);
v_id_4616_ = lean_ctor_get(v_h_4605_, 0);
v___x_4617_ = lean_int_dec_eq(v_fst_4615_, v_id_4616_);
if (v___x_4617_ == 0)
{
lean_object* v___x_4619_; 
if (v_isShared_4614_ == 0)
{
lean_ctor_set(v___x_4613_, 1, v_a_4607_);
v___x_4619_ = v___x_4613_;
goto v_reusejp_4618_;
}
else
{
lean_object* v_reuseFailAlloc_4621_; 
v_reuseFailAlloc_4621_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4621_, 0, v_head_4609_);
lean_ctor_set(v_reuseFailAlloc_4621_, 1, v_a_4607_);
v___x_4619_ = v_reuseFailAlloc_4621_;
goto v_reusejp_4618_;
}
v_reusejp_4618_:
{
v_a_4606_ = v_tail_4611_;
v_a_4607_ = v___x_4619_;
goto _start;
}
}
else
{
lean_del_object(v___x_4613_);
lean_dec(v_head_4609_);
v_a_4606_ = v_tail_4611_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__11___boxed(lean_object* v_h_4625_, lean_object* v_a_4626_, lean_object* v_a_4627_){
_start:
{
lean_object* v_res_4628_; 
v_res_4628_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__11(v_h_4625_, v_a_4626_, v_a_4627_);
lean_dec_ref(v_h_4625_);
return v_res_4628_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_evLeaf0_spec__13(lean_object* v_h_4629_, lean_object* v_srcs_4630_, lean_object* v_x_4631_){
_start:
{
if (lean_obj_tag(v_x_4631_) == 0)
{
uint8_t v___x_4632_; 
lean_dec(v_srcs_4630_);
v___x_4632_ = 1;
return v___x_4632_;
}
else
{
lean_object* v_head_4633_; lean_object* v_fst_4634_; lean_object* v_tail_4635_; lean_object* v_fst_4636_; lean_object* v_snd_4637_; lean_object* v_id_4638_; uint8_t v___x_4639_; 
v_head_4633_ = lean_ctor_get(v_x_4631_, 0);
v_fst_4634_ = lean_ctor_get(v_head_4633_, 0);
v_tail_4635_ = lean_ctor_get(v_x_4631_, 1);
v_fst_4636_ = lean_ctor_get(v_fst_4634_, 0);
v_snd_4637_ = lean_ctor_get(v_fst_4634_, 1);
v_id_4638_ = lean_ctor_get(v_h_4629_, 0);
v___x_4639_ = lean_int_dec_eq(v_fst_4636_, v_id_4638_);
if (v___x_4639_ == 0)
{
v_x_4631_ = v_tail_4635_;
goto _start;
}
else
{
lean_object* v_fst_4641_; lean_object* v_snd_4642_; uint8_t v___x_4643_; 
v_fst_4641_ = lean_ctor_get(v_snd_4637_, 0);
v_snd_4642_ = lean_ctor_get(v_snd_4637_, 1);
lean_inc(v_srcs_4630_);
v___x_4643_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2(v_snd_4642_, v_fst_4641_, v_srcs_4630_);
if (v___x_4643_ == 0)
{
lean_dec(v_srcs_4630_);
return v___x_4643_;
}
else
{
v_x_4631_ = v_tail_4635_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_evLeaf0_spec__13___boxed(lean_object* v_h_4645_, lean_object* v_srcs_4646_, lean_object* v_x_4647_){
_start:
{
uint8_t v_res_4648_; lean_object* v_r_4649_; 
v_res_4648_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_evLeaf0_spec__13(v_h_4645_, v_srcs_4646_, v_x_4647_);
lean_dec(v_x_4647_);
lean_dec_ref(v_h_4645_);
v_r_4649_ = lean_box(v_res_4648_);
return v_r_4649_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__1(lean_object* v_x_4650_){
_start:
{
if (lean_obj_tag(v_x_4650_) == 0)
{
uint8_t v___x_4651_; 
v___x_4651_ = 0;
return v___x_4651_;
}
else
{
lean_object* v_head_4652_; lean_object* v_tail_4653_; uint8_t v___x_4654_; 
v_head_4652_ = lean_ctor_get(v_x_4650_, 0);
v_tail_4653_ = lean_ctor_get(v_x_4650_, 1);
v___x_4654_ = lp_honk_x2dproof_Honk_Verify_Seg_isIndex(v_head_4652_);
if (v___x_4654_ == 0)
{
v_x_4650_ = v_tail_4653_;
goto _start;
}
else
{
return v___x_4654_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__1___boxed(lean_object* v_x_4656_){
_start:
{
uint8_t v_res_4657_; lean_object* v_r_4658_; 
v_res_4657_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__1(v_x_4656_);
lean_dec(v_x_4656_);
v_r_4658_ = lean_box(v_res_4657_);
return v_r_4658_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_evLeaf0_spec__6(lean_object* v_c_4659_, lean_object* v_a_4660_, lean_object* v_a_4661_){
_start:
{
if (lean_obj_tag(v_a_4660_) == 0)
{
lean_object* v___x_4662_; 
lean_dec_ref(v_c_4659_);
v___x_4662_ = l_List_reverse___redArg(v_a_4661_);
return v___x_4662_;
}
else
{
lean_object* v_head_4663_; lean_object* v_snd_4664_; lean_object* v_tail_4665_; lean_object* v___x_4667_; uint8_t v_isShared_4668_; uint8_t v_isSharedCheck_4696_; 
v_head_4663_ = lean_ctor_get(v_a_4660_, 0);
lean_inc(v_head_4663_);
v_snd_4664_ = lean_ctor_get(v_head_4663_, 1);
lean_inc(v_snd_4664_);
v_tail_4665_ = lean_ctor_get(v_a_4660_, 1);
v_isSharedCheck_4696_ = !lean_is_exclusive(v_a_4660_);
if (v_isSharedCheck_4696_ == 0)
{
lean_object* v_unused_4697_; 
v_unused_4697_ = lean_ctor_get(v_a_4660_, 0);
lean_dec(v_unused_4697_);
v___x_4667_ = v_a_4660_;
v_isShared_4668_ = v_isSharedCheck_4696_;
goto v_resetjp_4666_;
}
else
{
lean_inc(v_tail_4665_);
lean_dec(v_a_4660_);
v___x_4667_ = lean_box(0);
v_isShared_4668_ = v_isSharedCheck_4696_;
goto v_resetjp_4666_;
}
v_resetjp_4666_:
{
lean_object* v_fst_4669_; lean_object* v_locks_4670_; lean_object* v_id_4671_; lean_object* v___x_4672_; lean_object* v___x_4673_; lean_object* v_snd_4674_; lean_object* v_fst_4675_; lean_object* v___x_4677_; uint8_t v_isShared_4678_; uint8_t v_isSharedCheck_4695_; 
v_fst_4669_ = lean_ctor_get(v_head_4663_, 0);
lean_inc(v_fst_4669_);
lean_dec(v_head_4663_);
v_locks_4670_ = lean_ctor_get(v_c_4659_, 0);
v_id_4671_ = lean_ctor_get(v_snd_4664_, 0);
lean_inc(v_id_4671_);
lean_dec(v_snd_4664_);
v___x_4672_ = lean_box(0);
lean_inc(v_locks_4670_);
v___x_4673_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_4670_, v_id_4671_, v___x_4672_);
v_snd_4674_ = lean_ctor_get(v___x_4673_, 1);
v_fst_4675_ = lean_ctor_get(v___x_4673_, 0);
v_isSharedCheck_4695_ = !lean_is_exclusive(v___x_4673_);
if (v_isSharedCheck_4695_ == 0)
{
v___x_4677_ = v___x_4673_;
v_isShared_4678_ = v_isSharedCheck_4695_;
goto v_resetjp_4676_;
}
else
{
lean_inc(v_snd_4674_);
lean_inc(v_fst_4675_);
lean_dec(v___x_4673_);
v___x_4677_ = lean_box(0);
v_isShared_4678_ = v_isSharedCheck_4695_;
goto v_resetjp_4676_;
}
v_resetjp_4676_:
{
lean_object* v_fst_4679_; lean_object* v___x_4681_; uint8_t v_isShared_4682_; uint8_t v_isSharedCheck_4693_; 
v_fst_4679_ = lean_ctor_get(v_snd_4674_, 0);
v_isSharedCheck_4693_ = !lean_is_exclusive(v_snd_4674_);
if (v_isSharedCheck_4693_ == 0)
{
lean_object* v_unused_4694_; 
v_unused_4694_ = lean_ctor_get(v_snd_4674_, 1);
lean_dec(v_unused_4694_);
v___x_4681_ = v_snd_4674_;
v_isShared_4682_ = v_isSharedCheck_4693_;
goto v_resetjp_4680_;
}
else
{
lean_inc(v_fst_4679_);
lean_dec(v_snd_4674_);
v___x_4681_ = lean_box(0);
v_isShared_4682_ = v_isSharedCheck_4693_;
goto v_resetjp_4680_;
}
v_resetjp_4680_:
{
lean_object* v___x_4684_; 
if (v_isShared_4682_ == 0)
{
lean_ctor_set(v___x_4681_, 1, v_fst_4669_);
v___x_4684_ = v___x_4681_;
goto v_reusejp_4683_;
}
else
{
lean_object* v_reuseFailAlloc_4692_; 
v_reuseFailAlloc_4692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4692_, 0, v_fst_4679_);
lean_ctor_set(v_reuseFailAlloc_4692_, 1, v_fst_4669_);
v___x_4684_ = v_reuseFailAlloc_4692_;
goto v_reusejp_4683_;
}
v_reusejp_4683_:
{
lean_object* v___x_4686_; 
if (v_isShared_4678_ == 0)
{
lean_ctor_set(v___x_4677_, 1, v___x_4684_);
v___x_4686_ = v___x_4677_;
goto v_reusejp_4685_;
}
else
{
lean_object* v_reuseFailAlloc_4691_; 
v_reuseFailAlloc_4691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4691_, 0, v_fst_4675_);
lean_ctor_set(v_reuseFailAlloc_4691_, 1, v___x_4684_);
v___x_4686_ = v_reuseFailAlloc_4691_;
goto v_reusejp_4685_;
}
v_reusejp_4685_:
{
lean_object* v___x_4688_; 
if (v_isShared_4668_ == 0)
{
lean_ctor_set(v___x_4667_, 1, v_a_4661_);
lean_ctor_set(v___x_4667_, 0, v___x_4686_);
v___x_4688_ = v___x_4667_;
goto v_reusejp_4687_;
}
else
{
lean_object* v_reuseFailAlloc_4690_; 
v_reuseFailAlloc_4690_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4690_, 0, v___x_4686_);
lean_ctor_set(v_reuseFailAlloc_4690_, 1, v_a_4661_);
v___x_4688_ = v_reuseFailAlloc_4690_;
goto v_reusejp_4687_;
}
v_reusejp_4687_:
{
v_a_4660_ = v_tail_4665_;
v_a_4661_ = v___x_4688_;
goto _start;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__0(lean_object* v___x_4698_, lean_object* v_p_4699_, uint32_t v___x_4700_, lean_object* v_a_4701_, lean_object* v_a_4702_){
_start:
{
if (lean_obj_tag(v_a_4701_) == 0)
{
lean_object* v___x_4703_; 
v___x_4703_ = l_List_reverse___redArg(v_a_4702_);
return v___x_4703_;
}
else
{
lean_object* v_head_4704_; lean_object* v_tail_4705_; lean_object* v___x_4707_; uint8_t v_isShared_4708_; uint8_t v_isSharedCheck_4722_; 
v_head_4704_ = lean_ctor_get(v_a_4701_, 0);
v_tail_4705_ = lean_ctor_get(v_a_4701_, 1);
v_isSharedCheck_4722_ = !lean_is_exclusive(v_a_4701_);
if (v_isSharedCheck_4722_ == 0)
{
v___x_4707_ = v_a_4701_;
v_isShared_4708_ = v_isSharedCheck_4722_;
goto v_resetjp_4706_;
}
else
{
lean_inc(v_tail_4705_);
lean_inc(v_head_4704_);
lean_dec(v_a_4701_);
v___x_4707_ = lean_box(0);
v_isShared_4708_ = v_isSharedCheck_4722_;
goto v_resetjp_4706_;
}
v_resetjp_4706_:
{
lean_object* v_fst_4714_; lean_object* v_fst_4715_; lean_object* v_snd_4716_; uint8_t v___x_4717_; 
v_fst_4714_ = lean_ctor_get(v_head_4704_, 0);
v_fst_4715_ = lean_ctor_get(v_fst_4714_, 0);
v_snd_4716_ = lean_ctor_get(v_fst_4714_, 1);
v___x_4717_ = lean_int_dec_eq(v_fst_4715_, v___x_4698_);
if (v___x_4717_ == 0)
{
goto v___jp_4709_;
}
else
{
uint8_t v___x_4718_; 
v___x_4718_ = lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0(v_snd_4716_, v_p_4699_);
if (v___x_4718_ == 0)
{
goto v___jp_4709_;
}
else
{
uint32_t v___x_4719_; uint8_t v___x_4720_; 
v___x_4719_ = 114;
v___x_4720_ = lean_uint32_dec_eq(v___x_4700_, v___x_4719_);
if (v___x_4720_ == 0)
{
lean_del_object(v___x_4707_);
lean_dec(v_head_4704_);
v_a_4701_ = v_tail_4705_;
goto _start;
}
else
{
goto v___jp_4709_;
}
}
}
v___jp_4709_:
{
lean_object* v___x_4711_; 
if (v_isShared_4708_ == 0)
{
lean_ctor_set(v___x_4707_, 1, v_a_4702_);
v___x_4711_ = v___x_4707_;
goto v_reusejp_4710_;
}
else
{
lean_object* v_reuseFailAlloc_4713_; 
v_reuseFailAlloc_4713_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4713_, 0, v_head_4704_);
lean_ctor_set(v_reuseFailAlloc_4713_, 1, v_a_4702_);
v___x_4711_ = v_reuseFailAlloc_4713_;
goto v_reusejp_4710_;
}
v_reusejp_4710_:
{
v_a_4701_ = v_tail_4705_;
v_a_4702_ = v___x_4711_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__0___boxed(lean_object* v___x_4723_, lean_object* v_p_4724_, lean_object* v___x_4725_, lean_object* v_a_4726_, lean_object* v_a_4727_){
_start:
{
uint32_t v___x_4950__boxed_4728_; lean_object* v_res_4729_; 
v___x_4950__boxed_4728_ = lean_unbox_uint32(v___x_4725_);
lean_dec(v___x_4725_);
v_res_4729_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__0(v___x_4723_, v_p_4724_, v___x_4950__boxed_4728_, v_a_4726_, v_a_4727_);
lean_dec(v_p_4724_);
lean_dec(v___x_4723_);
return v_res_4729_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__2(lean_object* v_s_4730_, lean_object* v_x_4731_){
_start:
{
if (lean_obj_tag(v_x_4731_) == 0)
{
uint8_t v___x_4732_; 
v___x_4732_ = 0;
return v___x_4732_;
}
else
{
lean_object* v_head_4733_; lean_object* v_fst_4734_; lean_object* v_tail_4735_; lean_object* v_fst_4736_; lean_object* v_id_4737_; uint8_t v___x_4738_; 
v_head_4733_ = lean_ctor_get(v_x_4731_, 0);
v_fst_4734_ = lean_ctor_get(v_head_4733_, 0);
v_tail_4735_ = lean_ctor_get(v_x_4731_, 1);
v_fst_4736_ = lean_ctor_get(v_fst_4734_, 0);
v_id_4737_ = lean_ctor_get(v_s_4730_, 0);
v___x_4738_ = lean_int_dec_eq(v_fst_4736_, v_id_4737_);
if (v___x_4738_ == 0)
{
v_x_4731_ = v_tail_4735_;
goto _start;
}
else
{
return v___x_4738_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__2___boxed(lean_object* v_s_4740_, lean_object* v_x_4741_){
_start:
{
uint8_t v_res_4742_; lean_object* v_r_4743_; 
v_res_4742_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__2(v_s_4740_, v_x_4741_);
lean_dec(v_x_4741_);
lean_dec_ref(v_s_4740_);
v_r_4743_ = lean_box(v_res_4742_);
return v_r_4743_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__7(lean_object* v_before_4746_, lean_object* v_pos_4747_, lean_object* v_x_4748_, lean_object* v_x_4749_){
_start:
{
if (lean_obj_tag(v_x_4749_) == 0)
{
lean_dec_ref(v_pos_4747_);
return v_x_4748_;
}
else
{
lean_object* v_head_4750_; lean_object* v_snd_4751_; lean_object* v_tail_4752_; lean_object* v_fst_4753_; lean_object* v_fst_4754_; lean_object* v_snd_4755_; uint8_t v___x_4756_; uint8_t v___x_4757_; 
v_head_4750_ = lean_ctor_get(v_x_4749_, 0);
v_snd_4751_ = lean_ctor_get(v_head_4750_, 1);
v_tail_4752_ = lean_ctor_get(v_x_4749_, 1);
v_fst_4753_ = lean_ctor_get(v_head_4750_, 0);
v_fst_4754_ = lean_ctor_get(v_snd_4751_, 0);
v_snd_4755_ = lean_ctor_get(v_snd_4751_, 1);
v___x_4756_ = lean_unbox(v_snd_4755_);
v___x_4757_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_conflicts_spec__0(v_fst_4753_, v_fst_4754_, v___x_4756_, v_before_4746_);
if (v___x_4757_ == 0)
{
v_x_4749_ = v_tail_4752_;
goto _start;
}
else
{
lean_object* v___x_4759_; lean_object* v___x_4760_; lean_object* v___x_4761_; lean_object* v___x_4762_; lean_object* v___x_4763_; lean_object* v___x_4764_; 
v___x_4759_ = ((lean_object*)(lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__7___closed__0));
v___x_4760_ = l_Int_repr(v_fst_4753_);
v___x_4761_ = lean_string_append(v___x_4759_, v___x_4760_);
lean_dec_ref(v___x_4760_);
v___x_4762_ = ((lean_object*)(lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__7___closed__1));
v___x_4763_ = lean_string_append(v___x_4761_, v___x_4762_);
lean_inc_ref(v_pos_4747_);
v___x_4764_ = lp_honk_x2dproof_Honk_Verify_err(v_x_4748_, v_pos_4747_, v___x_4763_);
lean_dec_ref(v___x_4763_);
v_x_4748_ = v___x_4764_;
v_x_4749_ = v_tail_4752_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__7___boxed(lean_object* v_before_4766_, lean_object* v_pos_4767_, lean_object* v_x_4768_, lean_object* v_x_4769_){
_start:
{
lean_object* v_res_4770_; 
v_res_4770_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__7(v_before_4766_, v_pos_4767_, v_x_4768_, v_x_4769_);
lean_dec(v_x_4769_);
lean_dec(v_before_4766_);
return v_res_4770_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__14(lean_object* v_c_4771_, lean_object* v_s_4772_, lean_object* v_p_4773_, lean_object* v_x_4774_, lean_object* v_x_4775_){
_start:
{
if (lean_obj_tag(v_x_4775_) == 0)
{
lean_dec(v_p_4773_);
lean_dec_ref(v_s_4772_);
lean_dec_ref(v_c_4771_);
return v_x_4774_;
}
else
{
lean_object* v_head_4776_; lean_object* v_tail_4777_; lean_object* v_locks_4778_; lean_object* v_id_4779_; uint8_t v___x_4780_; lean_object* v___x_4781_; lean_object* v___x_4782_; lean_object* v___x_4783_; 
v_head_4776_ = lean_ctor_get(v_x_4775_, 0);
lean_inc(v_head_4776_);
v_tail_4777_ = lean_ctor_get(v_x_4775_, 1);
lean_inc(v_tail_4777_);
lean_dec_ref_known(v_x_4775_, 2);
v_locks_4778_ = lean_ctor_get(v_c_4771_, 0);
v_id_4779_ = lean_ctor_get(v_s_4772_, 0);
v___x_4780_ = 1;
lean_inc(v_p_4773_);
v___x_4781_ = l_List_appendTR___redArg(v_p_4773_, v_head_4776_);
lean_inc(v___x_4781_);
lean_inc_n(v_id_4779_, 2);
lean_inc_n(v_locks_4778_, 2);
v___x_4782_ = lp_honk_x2dproof_Honk_Verify_changePlace(v_locks_4778_, v_id_4779_, v___x_4781_, v_x_4774_);
v___x_4783_ = lp_honk_x2dproof_Honk_Verify_hvKill(v___x_4780_, v_locks_4778_, v_id_4779_, v___x_4781_, v___x_4782_);
v_x_4774_ = v___x_4783_;
v_x_4775_ = v_tail_4777_;
goto _start;
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4(lean_object* v_fst_4785_, lean_object* v_fst_4786_, lean_object* v_x_4787_){
_start:
{
if (lean_obj_tag(v_x_4787_) == 0)
{
uint8_t v___x_4788_; 
v___x_4788_ = 0;
return v___x_4788_;
}
else
{
lean_object* v_head_4789_; lean_object* v_snd_4790_; lean_object* v_tail_4791_; lean_object* v_fst_4792_; lean_object* v_fst_4793_; uint8_t v___x_4794_; 
v_head_4789_ = lean_ctor_get(v_x_4787_, 0);
v_snd_4790_ = lean_ctor_get(v_head_4789_, 1);
v_tail_4791_ = lean_ctor_get(v_x_4787_, 1);
v_fst_4792_ = lean_ctor_get(v_head_4789_, 0);
v_fst_4793_ = lean_ctor_get(v_snd_4790_, 0);
v___x_4794_ = lean_int_dec_eq(v_fst_4792_, v_fst_4785_);
if (v___x_4794_ == 0)
{
v_x_4787_ = v_tail_4791_;
goto _start;
}
else
{
uint8_t v___x_4796_; 
v___x_4796_ = lp_honk_x2dproof_Honk_Verify_overlap(v_fst_4793_, v_fst_4786_);
if (v___x_4796_ == 0)
{
v_x_4787_ = v_tail_4791_;
goto _start;
}
else
{
return v___x_4796_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4___boxed(lean_object* v_fst_4798_, lean_object* v_fst_4799_, lean_object* v_x_4800_){
_start:
{
uint8_t v_res_4801_; lean_object* v_r_4802_; 
v_res_4801_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4(v_fst_4798_, v_fst_4799_, v_x_4800_);
lean_dec(v_x_4800_);
lean_dec(v_fst_4799_);
lean_dec(v_fst_4798_);
v_r_4802_ = lean_box(v_res_4801_);
return v_r_4802_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__5(lean_object* v_pos_4805_, lean_object* v_x_4806_, lean_object* v_x_4807_){
_start:
{
if (lean_obj_tag(v_x_4807_) == 0)
{
lean_dec_ref(v_pos_4805_);
return v_x_4806_;
}
else
{
lean_object* v_head_4808_; lean_object* v_tail_4809_; lean_object* v_locks_4810_; lean_object* v_id_4811_; lean_object* v___x_4812_; lean_object* v___x_4813_; lean_object* v_snd_4814_; lean_object* v_fst_4815_; lean_object* v_fst_4816_; lean_object* v___x_4817_; uint8_t v___x_4818_; 
v_head_4808_ = lean_ctor_get(v_x_4807_, 0);
lean_inc(v_head_4808_);
v_tail_4809_ = lean_ctor_get(v_x_4807_, 1);
lean_inc(v_tail_4809_);
lean_dec_ref_known(v_x_4807_, 2);
v_locks_4810_ = lean_ctor_get(v_x_4806_, 0);
v_id_4811_ = lean_ctor_get(v_head_4808_, 0);
lean_inc_n(v_id_4811_, 2);
lean_dec(v_head_4808_);
v___x_4812_ = lean_box(0);
lean_inc(v_locks_4810_);
v___x_4813_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_4810_, v_id_4811_, v___x_4812_);
v_snd_4814_ = lean_ctor_get(v___x_4813_, 1);
lean_inc(v_snd_4814_);
v_fst_4815_ = lean_ctor_get(v___x_4813_, 0);
lean_inc(v_fst_4815_);
lean_dec_ref(v___x_4813_);
v_fst_4816_ = lean_ctor_get(v_snd_4814_, 0);
lean_inc(v_fst_4816_);
lean_dec(v_snd_4814_);
v___x_4817_ = lp_honk_x2dproof_Honk_Verify_frame(v_x_4806_);
v___x_4818_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4(v_fst_4815_, v_fst_4816_, v___x_4817_);
lean_dec(v___x_4817_);
lean_dec(v_fst_4816_);
lean_dec(v_fst_4815_);
if (v___x_4818_ == 0)
{
lean_dec(v_id_4811_);
v_x_4807_ = v_tail_4809_;
goto _start;
}
else
{
lean_object* v___x_4820_; lean_object* v___x_4821_; lean_object* v___x_4822_; lean_object* v___x_4823_; lean_object* v___x_4824_; lean_object* v___x_4825_; 
v___x_4820_ = ((lean_object*)(lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__5___closed__0));
v___x_4821_ = l_Int_repr(v_id_4811_);
lean_dec(v_id_4811_);
v___x_4822_ = lean_string_append(v___x_4820_, v___x_4821_);
lean_dec_ref(v___x_4821_);
v___x_4823_ = ((lean_object*)(lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__5___closed__1));
v___x_4824_ = lean_string_append(v___x_4822_, v___x_4823_);
lean_inc_ref(v_pos_4805_);
v___x_4825_ = lp_honk_x2dproof_Honk_Verify_err(v_x_4806_, v_pos_4805_, v___x_4824_);
lean_dec_ref(v___x_4824_);
v_x_4806_ = v___x_4825_;
v_x_4807_ = v_tail_4809_;
goto _start;
}
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__12(lean_object* v_h_4827_, lean_object* v_x_4828_){
_start:
{
if (lean_obj_tag(v_x_4828_) == 0)
{
uint8_t v___x_4829_; 
v___x_4829_ = 0;
return v___x_4829_;
}
else
{
lean_object* v_head_4830_; lean_object* v_fst_4831_; lean_object* v_tail_4832_; lean_object* v_snd_4833_; lean_object* v_fst_4834_; lean_object* v_id_4835_; uint8_t v___x_4836_; 
v_head_4830_ = lean_ctor_get(v_x_4828_, 0);
v_fst_4831_ = lean_ctor_get(v_head_4830_, 0);
v_tail_4832_ = lean_ctor_get(v_x_4828_, 1);
v_snd_4833_ = lean_ctor_get(v_head_4830_, 1);
v_fst_4834_ = lean_ctor_get(v_fst_4831_, 0);
v_id_4835_ = lean_ctor_get(v_h_4827_, 0);
v___x_4836_ = lean_int_dec_eq(v_fst_4834_, v_id_4835_);
if (v___x_4836_ == 0)
{
v_x_4828_ = v_tail_4832_;
goto _start;
}
else
{
uint8_t v___x_4838_; lean_object* v___x_4839_; lean_object* v___x_4840_; uint8_t v___x_4841_; 
v___x_4838_ = lean_unbox(v_snd_4833_);
v___x_4839_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_4838_);
v___x_4840_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_use___closed__0, &lp_honk_x2dproof_Honk_Verify_use___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_use___closed__0);
v___x_4841_ = lean_nat_dec_eq(v___x_4839_, v___x_4840_);
lean_dec(v___x_4839_);
if (v___x_4841_ == 0)
{
return v___x_4836_;
}
else
{
v_x_4828_ = v_tail_4832_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__12___boxed(lean_object* v_h_4843_, lean_object* v_x_4844_){
_start:
{
uint8_t v_res_4845_; lean_object* v_r_4846_; 
v_res_4845_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__12(v_h_4843_, v_x_4844_);
lean_dec(v_x_4844_);
lean_dec_ref(v_h_4843_);
v_r_4846_ = lean_box(v_res_4845_);
return v_r_4846_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__8(lean_object* v_x_4847_, lean_object* v_x_4848_){
_start:
{
if (lean_obj_tag(v_x_4848_) == 0)
{
return v_x_4847_;
}
else
{
lean_object* v_head_4849_; lean_object* v_snd_4850_; lean_object* v_tail_4851_; lean_object* v_fst_4852_; lean_object* v_snd_4853_; lean_object* v_fst_4854_; lean_object* v_fst_4855_; lean_object* v_snd_4856_; uint8_t v___x_4857_; lean_object* v___x_4858_; 
v_head_4849_ = lean_ctor_get(v_x_4848_, 0);
lean_inc(v_head_4849_);
v_snd_4850_ = lean_ctor_get(v_head_4849_, 1);
lean_inc(v_snd_4850_);
v_tail_4851_ = lean_ctor_get(v_x_4848_, 1);
lean_inc(v_tail_4851_);
lean_dec_ref_known(v_x_4848_, 2);
v_fst_4852_ = lean_ctor_get(v_x_4847_, 0);
lean_inc(v_fst_4852_);
v_snd_4853_ = lean_ctor_get(v_x_4847_, 1);
lean_inc(v_snd_4853_);
lean_dec_ref(v_x_4847_);
v_fst_4854_ = lean_ctor_get(v_head_4849_, 0);
lean_inc(v_fst_4854_);
lean_dec(v_head_4849_);
v_fst_4855_ = lean_ctor_get(v_snd_4850_, 0);
lean_inc(v_fst_4855_);
v_snd_4856_ = lean_ctor_get(v_snd_4850_, 1);
lean_inc(v_snd_4856_);
lean_dec(v_snd_4850_);
v___x_4857_ = lean_unbox(v_snd_4856_);
lean_dec(v_snd_4856_);
v___x_4858_ = lp_honk_x2dproof_Honk_Verify_newTemp(v_fst_4852_, v_fst_4854_, v_fst_4855_, v___x_4857_, v_snd_4853_);
v_x_4847_ = v___x_4858_;
v_x_4848_ = v_tail_4851_;
goto _start;
}
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__8(void){
_start:
{
lean_object* v___x_4868_; lean_object* v___x_4869_; 
v___x_4868_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10, &lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10_once, _init_lp_honk_x2dproof_Honk_Verify_instReprSeg_repr___closed__10);
v___x_4869_ = lean_int_neg(v___x_4868_);
return v___x_4869_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg(lean_object* v_c_4885_, lean_object* v_v_4886_, lean_object* v_x_4887_){
_start:
{
switch(lean_obj_tag(v_x_4887_))
{
case 0:
{
lean_object* v_s_4888_; lean_object* v_p_4889_; lean_object* v_pos_4890_; lean_object* v___x_4891_; lean_object* v___x_4892_; 
v_s_4888_ = lean_ctor_get(v_x_4887_, 0);
lean_inc_ref(v_s_4888_);
v_p_4889_ = lean_ctor_get(v_x_4887_, 1);
lean_inc(v_p_4889_);
v_pos_4890_ = lean_ctor_get(v_x_4887_, 2);
lean_inc_ref(v_pos_4890_);
lean_dec_ref_known(v_x_4887_, 3);
lean_inc_ref(v_v_4886_);
v___x_4891_ = lp_honk_x2dproof_Honk_Verify_use(v_c_4885_, v_s_4888_, v_p_4889_, v_pos_4890_, v_v_4886_);
lean_dec(v_p_4889_);
lean_dec_ref(v_s_4888_);
v___x_4892_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4892_, 0, v___x_4891_);
lean_ctor_set(v___x_4892_, 1, v_v_4886_);
return v___x_4892_;
}
case 1:
{
lean_object* v_s_4893_; lean_object* v_p_4894_; uint8_t v_df_4895_; lean_object* v_pos_4896_; lean_object* v_id_4897_; uint32_t v_kind_4898_; uint32_t v___x_4899_; uint8_t v___x_4900_; lean_object* v___y_4902_; lean_object* v___y_4915_; 
v_s_4893_ = lean_ctor_get(v_x_4887_, 0);
lean_inc_ref(v_s_4893_);
v_p_4894_ = lean_ctor_get(v_x_4887_, 1);
lean_inc(v_p_4894_);
v_df_4895_ = lean_ctor_get_uint8(v_x_4887_, sizeof(void*)*3);
v_pos_4896_ = lean_ctor_get(v_x_4887_, 2);
lean_inc_ref(v_pos_4896_);
lean_dec_ref_known(v_x_4887_, 3);
v_id_4897_ = lean_ctor_get(v_s_4893_, 0);
lean_inc(v_id_4897_);
v_kind_4898_ = lean_ctor_get_uint32(v_s_4893_, sizeof(void*)*1);
v___x_4899_ = 114;
v___x_4900_ = lean_uint32_dec_eq(v_kind_4898_, v___x_4899_);
if (v___x_4900_ == 0)
{
uint8_t v___x_4946_; 
v___x_4946_ = l_List_isEmpty___redArg(v_p_4894_);
if (v___x_4946_ == 0)
{
lean_object* v___x_4947_; uint8_t v___x_4948_; 
v___x_4947_ = lean_box(3);
v___x_4948_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_hvHit_spec__0(v___x_4947_, v_p_4894_);
if (v___x_4948_ == 0)
{
uint8_t v___x_4949_; 
v___x_4949_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__1(v_p_4894_);
if (v___x_4949_ == 0)
{
if (v_df_4895_ == 0)
{
goto v___jp_4939_;
}
else
{
if (v___x_4949_ == 0)
{
uint32_t v___x_4950_; uint8_t v___x_4951_; 
v___x_4950_ = 111;
v___x_4951_ = lean_uint32_dec_eq(v_kind_4898_, v___x_4950_);
if (v___x_4951_ == 0)
{
lean_object* v___x_4952_; lean_object* v___x_4953_; lean_object* v___x_4954_; lean_object* v___x_4955_; lean_object* v___x_4956_; lean_object* v___x_4957_; 
v___x_4952_ = l_Int_repr(v_id_4897_);
lean_inc(v_p_4894_);
v___x_4953_ = lp_honk_x2dproof_Honk_Verify_showPath(v_p_4894_);
v___x_4954_ = lean_string_append(v___x_4952_, v___x_4953_);
lean_dec_ref(v___x_4953_);
v___x_4955_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__1));
v___x_4956_ = lean_string_append(v___x_4954_, v___x_4955_);
lean_inc_ref(v_pos_4896_);
v___x_4957_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4885_, v_pos_4896_, v___x_4956_);
lean_dec_ref(v___x_4956_);
v___y_4915_ = v___x_4957_;
goto v___jp_4914_;
}
else
{
uint8_t v___x_4958_; 
v___x_4958_ = lp_honk_x2dproof_Honk_Verify_captured(v_c_4885_, v_id_4897_);
if (v___x_4958_ == 0)
{
v___y_4915_ = v_c_4885_;
goto v___jp_4914_;
}
else
{
lean_object* v___x_4959_; lean_object* v___x_4960_; lean_object* v___x_4961_; lean_object* v___x_4962_; lean_object* v___x_4963_; lean_object* v___x_4964_; 
v___x_4959_ = l_Int_repr(v_id_4897_);
lean_inc(v_p_4894_);
v___x_4960_ = lp_honk_x2dproof_Honk_Verify_showPath(v_p_4894_);
v___x_4961_ = lean_string_append(v___x_4959_, v___x_4960_);
lean_dec_ref(v___x_4960_);
v___x_4962_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__2));
v___x_4963_ = lean_string_append(v___x_4961_, v___x_4962_);
lean_inc_ref(v_pos_4896_);
v___x_4964_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4885_, v_pos_4896_, v___x_4963_);
lean_dec_ref(v___x_4963_);
v___y_4915_ = v___x_4964_;
goto v___jp_4914_;
}
}
}
else
{
goto v___jp_4939_;
}
}
}
else
{
lean_object* v___x_4965_; lean_object* v___x_4966_; lean_object* v___x_4967_; lean_object* v___x_4968_; lean_object* v___x_4969_; lean_object* v___x_4970_; 
v___x_4965_ = l_Int_repr(v_id_4897_);
lean_inc(v_p_4894_);
v___x_4966_ = lp_honk_x2dproof_Honk_Verify_showPath(v_p_4894_);
v___x_4967_ = lean_string_append(v___x_4965_, v___x_4966_);
lean_dec_ref(v___x_4966_);
v___x_4968_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__3));
v___x_4969_ = lean_string_append(v___x_4967_, v___x_4968_);
lean_inc_ref(v_pos_4896_);
v___x_4970_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4885_, v_pos_4896_, v___x_4969_);
lean_dec_ref(v___x_4969_);
v___y_4915_ = v___x_4970_;
goto v___jp_4914_;
}
}
else
{
lean_object* v___x_4971_; lean_object* v___x_4972_; lean_object* v___x_4973_; lean_object* v___x_4974_; lean_object* v___x_4975_; lean_object* v___x_4976_; 
v___x_4971_ = l_Int_repr(v_id_4897_);
lean_inc(v_p_4894_);
v___x_4972_ = lp_honk_x2dproof_Honk_Verify_showPath(v_p_4894_);
v___x_4973_ = lean_string_append(v___x_4971_, v___x_4972_);
lean_dec_ref(v___x_4972_);
v___x_4974_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__4));
v___x_4975_ = lean_string_append(v___x_4973_, v___x_4974_);
lean_inc_ref(v_pos_4896_);
v___x_4976_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4885_, v_pos_4896_, v___x_4975_);
lean_dec_ref(v___x_4975_);
v___y_4915_ = v___x_4976_;
goto v___jp_4914_;
}
}
else
{
uint8_t v___x_4977_; 
lean_dec(v_p_4894_);
v___x_4977_ = lp_honk_x2dproof_Honk_Verify_captured(v_c_4885_, v_id_4897_);
if (v___x_4977_ == 0)
{
v___y_4902_ = v_c_4885_;
goto v___jp_4901_;
}
else
{
lean_object* v___x_4978_; lean_object* v___x_4979_; lean_object* v___x_4980_; lean_object* v___x_4981_; 
v___x_4978_ = l_Int_repr(v_id_4897_);
v___x_4979_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__5));
v___x_4980_ = lean_string_append(v___x_4978_, v___x_4979_);
lean_inc_ref(v_pos_4896_);
v___x_4981_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4885_, v_pos_4896_, v___x_4980_);
lean_dec_ref(v___x_4980_);
v___y_4902_ = v___x_4981_;
goto v___jp_4901_;
}
}
}
else
{
lean_object* v___x_4982_; lean_object* v___x_4983_; lean_object* v___x_4984_; lean_object* v___x_4985_; lean_object* v___x_4986_; lean_object* v___x_4987_; lean_object* v___x_4988_; 
lean_dec_ref(v_s_4893_);
v___x_4982_ = l_Int_repr(v_id_4897_);
lean_dec(v_id_4897_);
v___x_4983_ = lp_honk_x2dproof_Honk_Verify_showPath(v_p_4894_);
v___x_4984_ = lean_string_append(v___x_4982_, v___x_4983_);
lean_dec_ref(v___x_4983_);
v___x_4985_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__6));
v___x_4986_ = lean_string_append(v___x_4984_, v___x_4985_);
v___x_4987_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4885_, v_pos_4896_, v___x_4986_);
lean_dec_ref(v___x_4986_);
v___x_4988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4988_, 0, v___x_4987_);
lean_ctor_set(v___x_4988_, 1, v_v_4886_);
return v___x_4988_;
}
v___jp_4901_:
{
lean_object* v_c_4903_; lean_object* v_locks_4904_; lean_object* v___x_4905_; lean_object* v___x_4906_; lean_object* v_v_4907_; uint32_t v___x_4908_; uint8_t v___x_4909_; 
lean_inc_ref(v_v_4886_);
v_c_4903_ = lp_honk_x2dproof_Honk_Verify_ouse(v___y_4902_, v_s_4893_, v_pos_4896_, v_v_4886_);
lean_dec_ref(v_s_4893_);
v_locks_4904_ = lean_ctor_get(v_c_4903_, 0);
lean_inc_n(v_locks_4904_, 2);
v___x_4905_ = lean_box(0);
lean_inc_n(v_id_4897_, 2);
v___x_4906_ = lp_honk_x2dproof_Honk_Verify_changePlace(v_locks_4904_, v_id_4897_, v___x_4905_, v_v_4886_);
v_v_4907_ = lp_honk_x2dproof_Honk_Verify_hvKill(v___x_4900_, v_locks_4904_, v_id_4897_, v___x_4905_, v___x_4906_);
v___x_4908_ = 111;
v___x_4909_ = lean_uint32_dec_eq(v_kind_4898_, v___x_4908_);
if (v___x_4909_ == 0)
{
lean_object* v___x_4910_; 
lean_dec(v_id_4897_);
v___x_4910_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4910_, 0, v_c_4903_);
lean_ctor_set(v___x_4910_, 1, v_v_4907_);
return v___x_4910_;
}
else
{
uint8_t v___x_4911_; lean_object* v___x_4912_; lean_object* v___x_4913_; 
v___x_4911_ = 1;
v___x_4912_ = lp_honk_x2dproof_Honk_Verify_VS_set(v_v_4907_, v_id_4897_, v___x_4911_);
v___x_4913_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4913_, 0, v_c_4903_);
lean_ctor_set(v___x_4913_, 1, v___x_4912_);
return v___x_4913_;
}
}
v___jp_4914_:
{
lean_object* v_c_4916_; lean_object* v_locks_4917_; lean_object* v___x_4918_; lean_object* v_v_4919_; lean_object* v_st_4920_; lean_object* v_pm_4921_; uint8_t v_dead_4922_; lean_object* v_hv_4923_; lean_object* v___x_4925_; uint8_t v_isShared_4926_; uint8_t v_isSharedCheck_4938_; 
lean_inc_ref(v_v_4886_);
v_c_4916_ = lp_honk_x2dproof_Honk_Verify_use(v___y_4915_, v_s_4893_, v_p_4894_, v_pos_4896_, v_v_4886_);
lean_dec_ref(v_s_4893_);
v_locks_4917_ = lean_ctor_get(v_c_4916_, 0);
lean_inc_n(v_locks_4917_, 2);
lean_inc_n(v_p_4894_, 2);
lean_inc_n(v_id_4897_, 2);
v___x_4918_ = lp_honk_x2dproof_Honk_Verify_changePlace(v_locks_4917_, v_id_4897_, v_p_4894_, v_v_4886_);
v_v_4919_ = lp_honk_x2dproof_Honk_Verify_hvKill(v___x_4900_, v_locks_4917_, v_id_4897_, v_p_4894_, v___x_4918_);
v_st_4920_ = lean_ctor_get(v_v_4919_, 0);
v_pm_4921_ = lean_ctor_get(v_v_4919_, 1);
v_dead_4922_ = lean_ctor_get_uint8(v_v_4919_, sizeof(void*)*3);
v_hv_4923_ = lean_ctor_get(v_v_4919_, 2);
v_isSharedCheck_4938_ = !lean_is_exclusive(v_v_4919_);
if (v_isSharedCheck_4938_ == 0)
{
v___x_4925_ = v_v_4919_;
v_isShared_4926_ = v_isSharedCheck_4938_;
goto v_resetjp_4924_;
}
else
{
lean_inc(v_hv_4923_);
lean_inc(v_pm_4921_);
lean_inc(v_st_4920_);
lean_dec(v_v_4919_);
v___x_4925_ = lean_box(0);
v_isShared_4926_ = v_isSharedCheck_4938_;
goto v_resetjp_4924_;
}
v_resetjp_4924_:
{
lean_object* v___x_4927_; uint8_t v___x_4928_; lean_object* v___x_4929_; lean_object* v___x_4930_; lean_object* v___x_4931_; lean_object* v___x_4932_; lean_object* v___x_4933_; lean_object* v___x_4935_; 
lean_inc(v_p_4894_);
lean_inc(v_id_4897_);
v___x_4927_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4927_, 0, v_id_4897_);
lean_ctor_set(v___x_4927_, 1, v_p_4894_);
v___x_4928_ = 1;
v___x_4929_ = lean_box(v___x_4928_);
v___x_4930_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4930_, 0, v___x_4927_);
lean_ctor_set(v___x_4930_, 1, v___x_4929_);
v___x_4931_ = lean_box(0);
v___x_4932_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__0(v_id_4897_, v_p_4894_, v_kind_4898_, v_pm_4921_, v___x_4931_);
lean_dec(v_p_4894_);
lean_dec(v_id_4897_);
v___x_4933_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4933_, 0, v___x_4930_);
lean_ctor_set(v___x_4933_, 1, v___x_4932_);
if (v_isShared_4926_ == 0)
{
lean_ctor_set(v___x_4925_, 1, v___x_4933_);
v___x_4935_ = v___x_4925_;
goto v_reusejp_4934_;
}
else
{
lean_object* v_reuseFailAlloc_4937_; 
v_reuseFailAlloc_4937_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_4937_, 0, v_st_4920_);
lean_ctor_set(v_reuseFailAlloc_4937_, 1, v___x_4933_);
lean_ctor_set(v_reuseFailAlloc_4937_, 2, v_hv_4923_);
lean_ctor_set_uint8(v_reuseFailAlloc_4937_, sizeof(void*)*3, v_dead_4922_);
v___x_4935_ = v_reuseFailAlloc_4937_;
goto v_reusejp_4934_;
}
v_reusejp_4934_:
{
lean_object* v___x_4936_; 
v___x_4936_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4936_, 0, v_c_4916_);
lean_ctor_set(v___x_4936_, 1, v___x_4935_);
return v___x_4936_;
}
}
}
v___jp_4939_:
{
lean_object* v___x_4940_; lean_object* v___x_4941_; lean_object* v___x_4942_; lean_object* v___x_4943_; lean_object* v___x_4944_; lean_object* v___x_4945_; 
v___x_4940_ = l_Int_repr(v_id_4897_);
lean_inc(v_p_4894_);
v___x_4941_ = lp_honk_x2dproof_Honk_Verify_showPath(v_p_4894_);
v___x_4942_ = lean_string_append(v___x_4940_, v___x_4941_);
lean_dec_ref(v___x_4941_);
v___x_4943_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__0));
v___x_4944_ = lean_string_append(v___x_4942_, v___x_4943_);
lean_inc_ref(v_pos_4896_);
v___x_4945_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4885_, v_pos_4896_, v___x_4944_);
lean_dec_ref(v___x_4944_);
v___y_4915_ = v___x_4945_;
goto v___jp_4914_;
}
}
case 2:
{
lean_object* v_s_4989_; lean_object* v_p_4990_; lean_object* v_locks_4991_; lean_object* v_id_4992_; uint8_t v___x_4993_; lean_object* v___x_4994_; lean_object* v___x_4995_; lean_object* v___x_4996_; 
v_s_4989_ = lean_ctor_get(v_x_4887_, 0);
lean_inc_ref(v_s_4989_);
v_p_4990_ = lean_ctor_get(v_x_4887_, 1);
lean_inc_n(v_p_4990_, 2);
lean_dec_ref_known(v_x_4887_, 3);
v_locks_4991_ = lean_ctor_get(v_c_4885_, 0);
v_id_4992_ = lean_ctor_get(v_s_4989_, 0);
lean_inc_n(v_id_4992_, 2);
lean_dec_ref(v_s_4989_);
v___x_4993_ = 0;
lean_inc_n(v_locks_4991_, 2);
v___x_4994_ = lp_honk_x2dproof_Honk_Verify_changePlace(v_locks_4991_, v_id_4992_, v_p_4990_, v_v_4886_);
v___x_4995_ = lp_honk_x2dproof_Honk_Verify_hvKill(v___x_4993_, v_locks_4991_, v_id_4992_, v_p_4990_, v___x_4994_);
v___x_4996_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4996_, 0, v_c_4885_);
lean_ctor_set(v___x_4996_, 1, v___x_4995_);
return v___x_4996_;
}
case 3:
{
lean_object* v_s_4997_; lean_object* v_p_4998_; lean_object* v_pos_4999_; uint8_t v___x_5000_; uint8_t v___x_5001_; 
v_s_4997_ = lean_ctor_get(v_x_4887_, 0);
lean_inc_ref(v_s_4997_);
v_p_4998_ = lean_ctor_get(v_x_4887_, 1);
lean_inc(v_p_4998_);
v_pos_4999_ = lean_ctor_get(v_x_4887_, 2);
lean_inc_ref(v_pos_4999_);
lean_dec_ref_known(v_x_4887_, 3);
v___x_5000_ = l_List_isEmpty___redArg(v_p_4998_);
v___x_5001_ = 1;
if (v___x_5000_ == 0)
{
lean_object* v_locks_5002_; lean_object* v_id_5003_; uint32_t v_kind_5004_; lean_object* v___x_5005_; lean_object* v_v_5006_; lean_object* v___y_5008_; uint32_t v___x_5013_; uint8_t v___x_5014_; 
v_locks_5002_ = lean_ctor_get(v_c_4885_, 0);
v_id_5003_ = lean_ctor_get(v_s_4997_, 0);
v_kind_5004_ = lean_ctor_get_uint32(v_s_4997_, sizeof(void*)*1);
lean_inc_n(v_p_4998_, 2);
lean_inc_n(v_id_5003_, 2);
lean_inc_n(v_locks_5002_, 2);
v___x_5005_ = lp_honk_x2dproof_Honk_Verify_changePlace(v_locks_5002_, v_id_5003_, v_p_4998_, v_v_4886_);
v_v_5006_ = lp_honk_x2dproof_Honk_Verify_hvKill(v___x_5001_, v_locks_5002_, v_id_5003_, v_p_4998_, v___x_5005_);
v___x_5013_ = 111;
v___x_5014_ = lean_uint32_dec_eq(v_kind_5004_, v___x_5013_);
if (v___x_5014_ == 0)
{
uint32_t v___x_5015_; uint8_t v___x_5016_; 
lean_dec(v_p_4998_);
v___x_5015_ = 114;
v___x_5016_ = lean_uint32_dec_eq(v_kind_5004_, v___x_5015_);
if (v___x_5016_ == 0)
{
lean_object* v___x_5017_; 
lean_dec_ref(v_pos_4999_);
lean_dec_ref(v_s_4997_);
v___x_5017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5017_, 0, v_c_4885_);
lean_ctor_set(v___x_5017_, 1, v_v_5006_);
return v___x_5017_;
}
else
{
lean_object* v___x_5018_; lean_object* v___x_5019_; 
v___x_5018_ = lp_honk_x2dproof_Honk_Verify_borrowUse(v_c_4885_, v_s_4997_, v_pos_4999_, v_v_5006_);
lean_dec_ref(v_s_4997_);
v___x_5019_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5019_, 0, v___x_5018_);
lean_ctor_set(v___x_5019_, 1, v_v_5006_);
return v___x_5019_;
}
}
else
{
uint8_t v___x_5020_; lean_object* v___x_5021_; lean_object* v___x_5022_; uint8_t v___x_5023_; 
lean_inc(v_id_5003_);
v___x_5020_ = lp_honk_x2dproof_Honk_Verify_VS_get(v_v_5006_, v_id_5003_);
v___x_5021_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_5020_);
v___x_5022_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_use___closed__0, &lp_honk_x2dproof_Honk_Verify_use___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_use___closed__0);
v___x_5023_ = lean_nat_dec_eq(v___x_5021_, v___x_5022_);
lean_dec(v___x_5021_);
if (v___x_5023_ == 0)
{
goto v___jp_5011_;
}
else
{
if (v___x_5000_ == 0)
{
lean_dec_ref(v_pos_4999_);
lean_dec_ref(v_s_4997_);
v___y_5008_ = v_c_4885_;
goto v___jp_5007_;
}
else
{
goto v___jp_5011_;
}
}
}
v___jp_5007_:
{
lean_object* v___x_5009_; lean_object* v___x_5010_; 
v___x_5009_ = lp_honk_x2dproof_Honk_Verify_restore(v_id_5003_, v_p_4998_, v_v_5006_);
lean_dec(v_p_4998_);
lean_dec(v_id_5003_);
v___x_5010_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5010_, 0, v___y_5008_);
lean_ctor_set(v___x_5010_, 1, v___x_5009_);
return v___x_5010_;
}
v___jp_5011_:
{
lean_object* v___x_5012_; 
lean_inc_ref(v_v_5006_);
v___x_5012_ = lp_honk_x2dproof_Honk_Verify_ouse(v_c_4885_, v_s_4997_, v_pos_4999_, v_v_5006_);
lean_dec_ref(v_s_4997_);
v___y_5008_ = v___x_5012_;
goto v___jp_5007_;
}
}
else
{
lean_object* v_id_5024_; uint32_t v_kind_5025_; lean_object* v___y_5027_; uint32_t v___x_5039_; uint8_t v___x_5040_; 
lean_dec(v_p_4998_);
v_id_5024_ = lean_ctor_get(v_s_4997_, 0);
lean_inc(v_id_5024_);
v_kind_5025_ = lean_ctor_get_uint32(v_s_4997_, sizeof(void*)*1);
v___x_5039_ = 114;
v___x_5040_ = lean_uint32_dec_eq(v_kind_5025_, v___x_5039_);
if (v___x_5040_ == 0)
{
lean_dec_ref(v_pos_4999_);
lean_dec_ref(v_s_4997_);
v___y_5027_ = v_c_4885_;
goto v___jp_5026_;
}
else
{
lean_object* v___x_5041_; 
v___x_5041_ = lp_honk_x2dproof_Honk_Verify_borrowUse(v_c_4885_, v_s_4997_, v_pos_4999_, v_v_4886_);
lean_dec_ref(v_s_4997_);
v___y_5027_ = v___x_5041_;
goto v___jp_5026_;
}
v___jp_5026_:
{
lean_object* v_locks_5028_; lean_object* v___x_5029_; lean_object* v___x_5030_; lean_object* v_v_5031_; uint32_t v___x_5032_; uint8_t v___x_5033_; 
v_locks_5028_ = lean_ctor_get(v___y_5027_, 0);
v___x_5029_ = lean_box(0);
lean_inc_n(v_id_5024_, 2);
lean_inc_n(v_locks_5028_, 2);
v___x_5030_ = lp_honk_x2dproof_Honk_Verify_changePlace(v_locks_5028_, v_id_5024_, v___x_5029_, v_v_4886_);
v_v_5031_ = lp_honk_x2dproof_Honk_Verify_hvKill(v___x_5001_, v_locks_5028_, v_id_5024_, v___x_5029_, v___x_5030_);
v___x_5032_ = 111;
v___x_5033_ = lean_uint32_dec_eq(v_kind_5025_, v___x_5032_);
if (v___x_5033_ == 0)
{
lean_object* v___x_5034_; 
lean_dec(v_id_5024_);
v___x_5034_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5034_, 0, v___y_5027_);
lean_ctor_set(v___x_5034_, 1, v_v_5031_);
return v___x_5034_;
}
else
{
uint8_t v___x_5035_; lean_object* v___x_5036_; lean_object* v___x_5037_; lean_object* v___x_5038_; 
v___x_5035_ = 0;
lean_inc(v_id_5024_);
v___x_5036_ = lp_honk_x2dproof_Honk_Verify_VS_set(v_v_5031_, v_id_5024_, v___x_5035_);
v___x_5037_ = lp_honk_x2dproof_Honk_Verify_restore(v_id_5024_, v___x_5029_, v___x_5036_);
lean_dec(v_id_5024_);
v___x_5038_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5038_, 0, v___y_5027_);
lean_ctor_set(v___x_5038_, 1, v___x_5037_);
return v___x_5038_;
}
}
}
}
case 4:
{
lean_object* v_s_5042_; lean_object* v___x_5044_; uint8_t v_isShared_5045_; uint8_t v_isSharedCheck_5058_; 
v_s_5042_ = lean_ctor_get(v_x_4887_, 0);
v_isSharedCheck_5058_ = !lean_is_exclusive(v_x_4887_);
if (v_isSharedCheck_5058_ == 0)
{
lean_object* v_unused_5059_; 
v_unused_5059_ = lean_ctor_get(v_x_4887_, 1);
lean_dec(v_unused_5059_);
v___x_5044_ = v_x_4887_;
v_isShared_5045_ = v_isSharedCheck_5058_;
goto v_resetjp_5043_;
}
else
{
lean_inc(v_s_5042_);
lean_dec(v_x_4887_);
v___x_5044_ = lean_box(0);
v_isShared_5045_ = v_isSharedCheck_5058_;
goto v_resetjp_5043_;
}
v_resetjp_5043_:
{
lean_object* v_id_5046_; uint32_t v_kind_5047_; uint32_t v___x_5048_; uint8_t v___x_5049_; 
v_id_5046_ = lean_ctor_get(v_s_5042_, 0);
lean_inc(v_id_5046_);
v_kind_5047_ = lean_ctor_get_uint32(v_s_5042_, sizeof(void*)*1);
lean_dec_ref(v_s_5042_);
v___x_5048_ = 111;
v___x_5049_ = lean_uint32_dec_eq(v_kind_5047_, v___x_5048_);
if (v___x_5049_ == 0)
{
lean_object* v___x_5051_; 
lean_dec(v_id_5046_);
if (v_isShared_5045_ == 0)
{
lean_ctor_set_tag(v___x_5044_, 0);
lean_ctor_set(v___x_5044_, 1, v_v_4886_);
lean_ctor_set(v___x_5044_, 0, v_c_4885_);
v___x_5051_ = v___x_5044_;
goto v_reusejp_5050_;
}
else
{
lean_object* v_reuseFailAlloc_5052_; 
v_reuseFailAlloc_5052_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5052_, 0, v_c_4885_);
lean_ctor_set(v_reuseFailAlloc_5052_, 1, v_v_4886_);
v___x_5051_ = v_reuseFailAlloc_5052_;
goto v_reusejp_5050_;
}
v_reusejp_5050_:
{
return v___x_5051_;
}
}
else
{
uint8_t v___x_5053_; lean_object* v___x_5054_; lean_object* v___x_5056_; 
v___x_5053_ = 0;
v___x_5054_ = lp_honk_x2dproof_Honk_Verify_VS_set(v_v_4886_, v_id_5046_, v___x_5053_);
if (v_isShared_5045_ == 0)
{
lean_ctor_set_tag(v___x_5044_, 0);
lean_ctor_set(v___x_5044_, 1, v___x_5054_);
lean_ctor_set(v___x_5044_, 0, v_c_4885_);
v___x_5056_ = v___x_5044_;
goto v_reusejp_5055_;
}
else
{
lean_object* v_reuseFailAlloc_5057_; 
v_reuseFailAlloc_5057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5057_, 0, v_c_4885_);
lean_ctor_set(v_reuseFailAlloc_5057_, 1, v___x_5054_);
v___x_5056_ = v_reuseFailAlloc_5057_;
goto v_reusejp_5055_;
}
v_reusejp_5055_:
{
return v___x_5056_;
}
}
}
}
case 5:
{
lean_object* v_b_5060_; lean_object* v_s_5061_; lean_object* v_p_5062_; lean_object* v_pos_5063_; lean_object* v_c_5064_; lean_object* v_locks_5065_; lean_object* v_loops_5066_; lean_object* v_caps_5067_; lean_object* v_calls_5068_; lean_object* v_temp_5069_; lean_object* v_errs_5070_; lean_object* v_writes_5071_; lean_object* v___x_5073_; uint8_t v_isShared_5074_; uint8_t v_isSharedCheck_5104_; 
v_b_5060_ = lean_ctor_get(v_x_4887_, 0);
lean_inc_ref(v_b_5060_);
v_s_5061_ = lean_ctor_get(v_x_4887_, 1);
lean_inc_ref(v_s_5061_);
v_p_5062_ = lean_ctor_get(v_x_4887_, 2);
lean_inc(v_p_5062_);
v_pos_5063_ = lean_ctor_get(v_x_4887_, 3);
lean_inc_ref(v_pos_5063_);
lean_dec_ref_known(v_x_4887_, 4);
lean_inc_ref(v_v_4886_);
v_c_5064_ = lp_honk_x2dproof_Honk_Verify_use(v_c_4885_, v_s_5061_, v_p_5062_, v_pos_5063_, v_v_4886_);
v_locks_5065_ = lean_ctor_get(v_c_5064_, 0);
v_loops_5066_ = lean_ctor_get(v_c_5064_, 1);
v_caps_5067_ = lean_ctor_get(v_c_5064_, 2);
v_calls_5068_ = lean_ctor_get(v_c_5064_, 3);
v_temp_5069_ = lean_ctor_get(v_c_5064_, 4);
v_errs_5070_ = lean_ctor_get(v_c_5064_, 5);
v_writes_5071_ = lean_ctor_get(v_c_5064_, 6);
v_isSharedCheck_5104_ = !lean_is_exclusive(v_c_5064_);
if (v_isSharedCheck_5104_ == 0)
{
v___x_5073_ = v_c_5064_;
v_isShared_5074_ = v_isSharedCheck_5104_;
goto v_resetjp_5072_;
}
else
{
lean_inc(v_writes_5071_);
lean_inc(v_errs_5070_);
lean_inc(v_temp_5069_);
lean_inc(v_calls_5068_);
lean_inc(v_caps_5067_);
lean_inc(v_loops_5066_);
lean_inc(v_locks_5065_);
lean_dec(v_c_5064_);
v___x_5073_ = lean_box(0);
v_isShared_5074_ = v_isSharedCheck_5104_;
goto v_resetjp_5072_;
}
v_resetjp_5072_:
{
lean_object* v_id_5075_; lean_object* v___x_5076_; lean_object* v_snd_5077_; lean_object* v_fst_5078_; lean_object* v___x_5080_; uint8_t v_isShared_5081_; uint8_t v_isSharedCheck_5103_; 
v_id_5075_ = lean_ctor_get(v_s_5061_, 0);
lean_inc(v_id_5075_);
lean_dec_ref(v_s_5061_);
lean_inc(v_locks_5065_);
v___x_5076_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_5065_, v_id_5075_, v_p_5062_);
v_snd_5077_ = lean_ctor_get(v___x_5076_, 1);
v_fst_5078_ = lean_ctor_get(v___x_5076_, 0);
v_isSharedCheck_5103_ = !lean_is_exclusive(v___x_5076_);
if (v_isSharedCheck_5103_ == 0)
{
v___x_5080_ = v___x_5076_;
v_isShared_5081_ = v_isSharedCheck_5103_;
goto v_resetjp_5079_;
}
else
{
lean_inc(v_snd_5077_);
lean_inc(v_fst_5078_);
lean_dec(v___x_5076_);
v___x_5080_ = lean_box(0);
v_isShared_5081_ = v_isSharedCheck_5103_;
goto v_resetjp_5079_;
}
v_resetjp_5079_:
{
lean_object* v_fst_5082_; lean_object* v___x_5084_; uint8_t v_isShared_5085_; uint8_t v_isSharedCheck_5101_; 
v_fst_5082_ = lean_ctor_get(v_snd_5077_, 0);
v_isSharedCheck_5101_ = !lean_is_exclusive(v_snd_5077_);
if (v_isSharedCheck_5101_ == 0)
{
lean_object* v_unused_5102_; 
v_unused_5102_ = lean_ctor_get(v_snd_5077_, 1);
lean_dec(v_unused_5102_);
v___x_5084_ = v_snd_5077_;
v_isShared_5085_ = v_isSharedCheck_5101_;
goto v_resetjp_5083_;
}
else
{
lean_inc(v_fst_5082_);
lean_dec(v_snd_5077_);
v___x_5084_ = lean_box(0);
v_isShared_5085_ = v_isSharedCheck_5101_;
goto v_resetjp_5083_;
}
v_resetjp_5083_:
{
lean_object* v_id_5086_; lean_object* v___x_5087_; lean_object* v___x_5088_; lean_object* v___x_5090_; 
v_id_5086_ = lean_ctor_get(v_b_5060_, 0);
lean_inc_n(v_id_5086_, 2);
lean_dec_ref(v_b_5060_);
v___x_5087_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5087_, 0, v_id_5086_);
lean_ctor_set(v___x_5087_, 1, v_fst_5078_);
lean_ctor_set(v___x_5087_, 2, v_fst_5082_);
v___x_5088_ = lean_box(0);
if (v_isShared_5081_ == 0)
{
lean_ctor_set_tag(v___x_5080_, 1);
lean_ctor_set(v___x_5080_, 1, v___x_5088_);
lean_ctor_set(v___x_5080_, 0, v___x_5087_);
v___x_5090_ = v___x_5080_;
goto v_reusejp_5089_;
}
else
{
lean_object* v_reuseFailAlloc_5100_; 
v_reuseFailAlloc_5100_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5100_, 0, v___x_5087_);
lean_ctor_set(v_reuseFailAlloc_5100_, 1, v___x_5088_);
v___x_5090_ = v_reuseFailAlloc_5100_;
goto v_reusejp_5089_;
}
v_reusejp_5089_:
{
lean_object* v___x_5091_; lean_object* v___x_5093_; 
v___x_5091_ = l_List_appendTR___redArg(v_locks_5065_, v___x_5090_);
if (v_isShared_5074_ == 0)
{
lean_ctor_set(v___x_5073_, 0, v___x_5091_);
v___x_5093_ = v___x_5073_;
goto v_reusejp_5092_;
}
else
{
lean_object* v_reuseFailAlloc_5099_; 
v_reuseFailAlloc_5099_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5099_, 0, v___x_5091_);
lean_ctor_set(v_reuseFailAlloc_5099_, 1, v_loops_5066_);
lean_ctor_set(v_reuseFailAlloc_5099_, 2, v_caps_5067_);
lean_ctor_set(v_reuseFailAlloc_5099_, 3, v_calls_5068_);
lean_ctor_set(v_reuseFailAlloc_5099_, 4, v_temp_5069_);
lean_ctor_set(v_reuseFailAlloc_5099_, 5, v_errs_5070_);
lean_ctor_set(v_reuseFailAlloc_5099_, 6, v_writes_5071_);
v___x_5093_ = v_reuseFailAlloc_5099_;
goto v_reusejp_5092_;
}
v_reusejp_5092_:
{
uint8_t v___x_5094_; lean_object* v___x_5095_; lean_object* v___x_5097_; 
v___x_5094_ = 0;
v___x_5095_ = lp_honk_x2dproof_Honk_Verify_VS_set(v_v_4886_, v_id_5086_, v___x_5094_);
if (v_isShared_5085_ == 0)
{
lean_ctor_set(v___x_5084_, 1, v___x_5095_);
lean_ctor_set(v___x_5084_, 0, v___x_5093_);
v___x_5097_ = v___x_5084_;
goto v_reusejp_5096_;
}
else
{
lean_object* v_reuseFailAlloc_5098_; 
v_reuseFailAlloc_5098_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5098_, 0, v___x_5093_);
lean_ctor_set(v_reuseFailAlloc_5098_, 1, v___x_5095_);
v___x_5097_ = v_reuseFailAlloc_5098_;
goto v_reusejp_5096_;
}
v_reusejp_5096_:
{
return v___x_5097_;
}
}
}
}
}
}
}
case 6:
{
lean_object* v_why_5105_; lean_object* v_pos_5106_; lean_object* v___x_5108_; uint8_t v_isShared_5109_; uint8_t v_isSharedCheck_5116_; 
v_why_5105_ = lean_ctor_get(v_x_4887_, 0);
v_pos_5106_ = lean_ctor_get(v_x_4887_, 1);
v_isSharedCheck_5116_ = !lean_is_exclusive(v_x_4887_);
if (v_isSharedCheck_5116_ == 0)
{
v___x_5108_ = v_x_4887_;
v_isShared_5109_ = v_isSharedCheck_5116_;
goto v_resetjp_5107_;
}
else
{
lean_inc(v_pos_5106_);
lean_inc(v_why_5105_);
lean_dec(v_x_4887_);
v___x_5108_ = lean_box(0);
v_isShared_5109_ = v_isSharedCheck_5116_;
goto v_resetjp_5107_;
}
v_resetjp_5107_:
{
lean_object* v___x_5110_; lean_object* v___x_5111_; lean_object* v___x_5112_; lean_object* v___x_5114_; 
v___x_5110_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__7));
v___x_5111_ = lean_string_append(v___x_5110_, v_why_5105_);
lean_dec_ref(v_why_5105_);
v___x_5112_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4885_, v_pos_5106_, v___x_5111_);
lean_dec_ref(v___x_5111_);
if (v_isShared_5109_ == 0)
{
lean_ctor_set_tag(v___x_5108_, 0);
lean_ctor_set(v___x_5108_, 1, v_v_4886_);
lean_ctor_set(v___x_5108_, 0, v___x_5112_);
v___x_5114_ = v___x_5108_;
goto v_reusejp_5113_;
}
else
{
lean_object* v_reuseFailAlloc_5115_; 
v_reuseFailAlloc_5115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5115_, 0, v___x_5112_);
lean_ctor_set(v_reuseFailAlloc_5115_, 1, v_v_4886_);
v___x_5114_ = v_reuseFailAlloc_5115_;
goto v_reusejp_5113_;
}
v_reusejp_5113_:
{
return v___x_5114_;
}
}
}
case 7:
{
lean_object* v_s_5117_; lean_object* v_pos_5118_; lean_object* v___x_5120_; uint8_t v_isShared_5121_; uint8_t v_isSharedCheck_5159_; 
v_s_5117_ = lean_ctor_get(v_x_4887_, 0);
v_pos_5118_ = lean_ctor_get(v_x_4887_, 1);
v_isSharedCheck_5159_ = !lean_is_exclusive(v_x_4887_);
if (v_isSharedCheck_5159_ == 0)
{
v___x_5120_ = v_x_4887_;
v_isShared_5121_ = v_isSharedCheck_5159_;
goto v_resetjp_5119_;
}
else
{
lean_inc(v_pos_5118_);
lean_inc(v_s_5117_);
lean_dec(v_x_4887_);
v___x_5120_ = lean_box(0);
v_isShared_5121_ = v_isSharedCheck_5159_;
goto v_resetjp_5119_;
}
v_resetjp_5119_:
{
lean_object* v_id_5122_; uint32_t v_kind_5123_; lean_object* v___y_5125_; lean_object* v___y_5144_; uint8_t v___x_5146_; uint8_t v___y_5148_; 
v_id_5122_ = lean_ctor_get(v_s_5117_, 0);
lean_inc(v_id_5122_);
v_kind_5123_ = lean_ctor_get_uint32(v_s_5117_, sizeof(void*)*1);
v___x_5146_ = lp_honk_x2dproof_Honk_Verify_captured(v_c_4885_, v_id_5122_);
if (v___x_5146_ == 0)
{
lean_object* v_hv_5157_; uint8_t v___x_5158_; 
v_hv_5157_ = lean_ctor_get(v_v_4886_, 2);
v___x_5158_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__2(v_s_5117_, v_hv_5157_);
v___y_5148_ = v___x_5158_;
goto v___jp_5147_;
}
else
{
v___y_5148_ = v___x_5146_;
goto v___jp_5147_;
}
v___jp_5124_:
{
lean_object* v_c_5126_; lean_object* v_locks_5127_; uint8_t v___x_5128_; lean_object* v___x_5129_; lean_object* v___x_5130_; lean_object* v___x_5131_; lean_object* v_v_5132_; uint32_t v___x_5133_; uint8_t v___x_5134_; 
lean_inc_ref(v_v_4886_);
v_c_5126_ = lp_honk_x2dproof_Honk_Verify_ouse(v___y_5125_, v_s_5117_, v_pos_5118_, v_v_4886_);
lean_dec_ref(v_s_5117_);
v_locks_5127_ = lean_ctor_get(v_c_5126_, 0);
lean_inc_n(v_locks_5127_, 2);
v___x_5128_ = 0;
v___x_5129_ = lean_box(0);
v___x_5130_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__8, &lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__8_once, _init_lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__8);
lean_inc_n(v_id_5122_, 2);
v___x_5131_ = lp_honk_x2dproof_Honk_Verify_changeSym(v_locks_5127_, v_id_5122_, v___x_5130_, v_v_4886_);
v_v_5132_ = lp_honk_x2dproof_Honk_Verify_hvKill(v___x_5128_, v_locks_5127_, v_id_5122_, v___x_5129_, v___x_5131_);
v___x_5133_ = 111;
v___x_5134_ = lean_uint32_dec_eq(v_kind_5123_, v___x_5133_);
if (v___x_5134_ == 0)
{
lean_object* v___x_5136_; 
lean_dec(v_id_5122_);
if (v_isShared_5121_ == 0)
{
lean_ctor_set_tag(v___x_5120_, 0);
lean_ctor_set(v___x_5120_, 1, v_v_5132_);
lean_ctor_set(v___x_5120_, 0, v_c_5126_);
v___x_5136_ = v___x_5120_;
goto v_reusejp_5135_;
}
else
{
lean_object* v_reuseFailAlloc_5137_; 
v_reuseFailAlloc_5137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5137_, 0, v_c_5126_);
lean_ctor_set(v_reuseFailAlloc_5137_, 1, v_v_5132_);
v___x_5136_ = v_reuseFailAlloc_5137_;
goto v_reusejp_5135_;
}
v_reusejp_5135_:
{
return v___x_5136_;
}
}
else
{
uint8_t v___x_5138_; lean_object* v___x_5139_; lean_object* v___x_5141_; 
v___x_5138_ = 1;
v___x_5139_ = lp_honk_x2dproof_Honk_Verify_VS_set(v_v_5132_, v_id_5122_, v___x_5138_);
if (v_isShared_5121_ == 0)
{
lean_ctor_set_tag(v___x_5120_, 0);
lean_ctor_set(v___x_5120_, 1, v___x_5139_);
lean_ctor_set(v___x_5120_, 0, v_c_5126_);
v___x_5141_ = v___x_5120_;
goto v_reusejp_5140_;
}
else
{
lean_object* v_reuseFailAlloc_5142_; 
v_reuseFailAlloc_5142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5142_, 0, v_c_5126_);
lean_ctor_set(v_reuseFailAlloc_5142_, 1, v___x_5139_);
v___x_5141_ = v_reuseFailAlloc_5142_;
goto v_reusejp_5140_;
}
v_reusejp_5140_:
{
return v___x_5141_;
}
}
}
v___jp_5143_:
{
lean_object* v___x_5145_; 
lean_inc_ref(v_pos_5118_);
v___x_5145_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4885_, v_pos_5118_, v___y_5144_);
lean_dec_ref(v___y_5144_);
v___y_5125_ = v___x_5145_;
goto v___jp_5124_;
}
v___jp_5147_:
{
if (v___y_5148_ == 0)
{
v___y_5125_ = v_c_4885_;
goto v___jp_5124_;
}
else
{
if (v___x_5146_ == 0)
{
lean_object* v___x_5149_; lean_object* v___x_5150_; lean_object* v___x_5151_; lean_object* v___x_5152_; lean_object* v___x_5153_; 
v___x_5149_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__9));
v___x_5150_ = l_Int_repr(v_id_5122_);
v___x_5151_ = lean_string_append(v___x_5149_, v___x_5150_);
lean_dec_ref(v___x_5150_);
v___x_5152_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__10));
v___x_5153_ = lean_string_append(v___x_5151_, v___x_5152_);
v___y_5144_ = v___x_5153_;
goto v___jp_5143_;
}
else
{
lean_object* v___x_5154_; lean_object* v___x_5155_; lean_object* v___x_5156_; 
v___x_5154_ = l_Int_repr(v_id_5122_);
v___x_5155_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__11));
v___x_5156_ = lean_string_append(v___x_5154_, v___x_5155_);
v___y_5144_ = v___x_5156_;
goto v___jp_5143_;
}
}
}
}
}
case 8:
{
lean_object* v_self_5160_; lean_object* v_ss_5161_; lean_object* v___y_5163_; 
v_self_5160_ = lean_ctor_get(v_x_4887_, 0);
lean_inc(v_self_5160_);
v_ss_5161_ = lean_ctor_get(v_x_4887_, 1);
lean_inc(v_ss_5161_);
lean_dec_ref_known(v_x_4887_, 3);
if (lean_obj_tag(v_self_5160_) == 0)
{
lean_object* v___x_5166_; 
v___x_5166_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__8, &lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__8_once, _init_lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__8);
v___y_5163_ = v___x_5166_;
goto v___jp_5162_;
}
else
{
lean_object* v_val_5167_; lean_object* v_id_5168_; 
v_val_5167_ = lean_ctor_get(v_self_5160_, 0);
lean_inc(v_val_5167_);
lean_dec_ref_known(v_self_5160_, 1);
v_id_5168_ = lean_ctor_get(v_val_5167_, 0);
lean_inc(v_id_5168_);
lean_dec(v_val_5167_);
v___y_5163_ = v_id_5168_;
goto v___jp_5162_;
}
v___jp_5162_:
{
lean_object* v___x_5164_; lean_object* v___x_5165_; 
lean_inc_ref(v_c_4885_);
v___x_5164_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__3(v_c_4885_, v___y_5163_, v_v_4886_, v_ss_5161_);
lean_dec(v___y_5163_);
v___x_5165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5165_, 0, v_c_4885_);
lean_ctor_set(v___x_5165_, 1, v___x_5164_);
return v___x_5165_;
}
}
case 10:
{
lean_object* v___x_5170_; uint8_t v_isShared_5171_; uint8_t v_isSharedCheck_5175_; 
v_isSharedCheck_5175_ = !lean_is_exclusive(v_x_4887_);
if (v_isSharedCheck_5175_ == 0)
{
lean_object* v_unused_5176_; lean_object* v_unused_5177_; 
v_unused_5176_ = lean_ctor_get(v_x_4887_, 1);
lean_dec(v_unused_5176_);
v_unused_5177_ = lean_ctor_get(v_x_4887_, 0);
lean_dec(v_unused_5177_);
v___x_5170_ = v_x_4887_;
v_isShared_5171_ = v_isSharedCheck_5175_;
goto v_resetjp_5169_;
}
else
{
lean_dec(v_x_4887_);
v___x_5170_ = lean_box(0);
v_isShared_5171_ = v_isSharedCheck_5175_;
goto v_resetjp_5169_;
}
v_resetjp_5169_:
{
lean_object* v___x_5173_; 
if (v_isShared_5171_ == 0)
{
lean_ctor_set_tag(v___x_5170_, 0);
lean_ctor_set(v___x_5170_, 1, v_v_4886_);
lean_ctor_set(v___x_5170_, 0, v_c_4885_);
v___x_5173_ = v___x_5170_;
goto v_reusejp_5172_;
}
else
{
lean_object* v_reuseFailAlloc_5174_; 
v_reuseFailAlloc_5174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5174_, 0, v_c_4885_);
lean_ctor_set(v_reuseFailAlloc_5174_, 1, v_v_4886_);
v___x_5173_ = v_reuseFailAlloc_5174_;
goto v_reusejp_5172_;
}
v_reusejp_5172_:
{
return v___x_5173_;
}
}
}
case 23:
{
lean_object* v_s_5178_; lean_object* v_p_5179_; lean_object* v_srcs_5180_; lean_object* v_pos_5181_; lean_object* v_c_5182_; lean_object* v_locks_5183_; lean_object* v_id_5184_; lean_object* v___x_5185_; lean_object* v_snd_5186_; lean_object* v_fst_5187_; lean_object* v_fst_5188_; lean_object* v___x_5190_; uint8_t v_isShared_5191_; uint8_t v_isSharedCheck_5205_; 
v_s_5178_ = lean_ctor_get(v_x_4887_, 0);
lean_inc_ref(v_s_5178_);
v_p_5179_ = lean_ctor_get(v_x_4887_, 1);
lean_inc_n(v_p_5179_, 2);
v_srcs_5180_ = lean_ctor_get(v_x_4887_, 2);
lean_inc(v_srcs_5180_);
v_pos_5181_ = lean_ctor_get(v_x_4887_, 3);
lean_inc_ref_n(v_pos_5181_, 2);
lean_dec_ref_known(v_x_4887_, 4);
lean_inc_ref(v_v_4886_);
v_c_5182_ = lp_honk_x2dproof_Honk_Verify_use(v_c_4885_, v_s_5178_, v_p_5179_, v_pos_5181_, v_v_4886_);
v_locks_5183_ = lean_ctor_get(v_c_5182_, 0);
lean_inc(v_locks_5183_);
v_id_5184_ = lean_ctor_get(v_s_5178_, 0);
lean_inc_n(v_id_5184_, 2);
lean_dec_ref(v_s_5178_);
v___x_5185_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_5183_, v_id_5184_, v_p_5179_);
v_snd_5186_ = lean_ctor_get(v___x_5185_, 1);
lean_inc(v_snd_5186_);
v_fst_5187_ = lean_ctor_get(v___x_5185_, 0);
lean_inc(v_fst_5187_);
lean_dec_ref(v___x_5185_);
v_fst_5188_ = lean_ctor_get(v_snd_5186_, 0);
v_isSharedCheck_5205_ = !lean_is_exclusive(v_snd_5186_);
if (v_isSharedCheck_5205_ == 0)
{
lean_object* v_unused_5206_; 
v_unused_5206_ = lean_ctor_get(v_snd_5186_, 1);
lean_dec(v_unused_5206_);
v___x_5190_ = v_snd_5186_;
v_isShared_5191_ = v_isSharedCheck_5205_;
goto v_resetjp_5189_;
}
else
{
lean_inc(v_fst_5188_);
lean_dec(v_snd_5186_);
v___x_5190_ = lean_box(0);
v_isShared_5191_ = v_isSharedCheck_5205_;
goto v_resetjp_5189_;
}
v_resetjp_5189_:
{
uint8_t v___x_5192_; 
v___x_5192_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2(v_fst_5188_, v_fst_5187_, v_srcs_5180_);
lean_dec(v_fst_5187_);
lean_dec(v_fst_5188_);
if (v___x_5192_ == 0)
{
lean_object* v___x_5193_; lean_object* v___x_5194_; lean_object* v___x_5195_; lean_object* v___x_5196_; lean_object* v___x_5197_; lean_object* v___x_5198_; lean_object* v___x_5200_; 
v___x_5193_ = l_Int_repr(v_id_5184_);
lean_dec(v_id_5184_);
v___x_5194_ = lp_honk_x2dproof_Honk_Verify_showPath(v_p_5179_);
v___x_5195_ = lean_string_append(v___x_5193_, v___x_5194_);
lean_dec_ref(v___x_5194_);
v___x_5196_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__12));
v___x_5197_ = lean_string_append(v___x_5195_, v___x_5196_);
v___x_5198_ = lp_honk_x2dproof_Honk_Verify_err(v_c_5182_, v_pos_5181_, v___x_5197_);
lean_dec_ref(v___x_5197_);
if (v_isShared_5191_ == 0)
{
lean_ctor_set(v___x_5190_, 1, v_v_4886_);
lean_ctor_set(v___x_5190_, 0, v___x_5198_);
v___x_5200_ = v___x_5190_;
goto v_reusejp_5199_;
}
else
{
lean_object* v_reuseFailAlloc_5201_; 
v_reuseFailAlloc_5201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5201_, 0, v___x_5198_);
lean_ctor_set(v_reuseFailAlloc_5201_, 1, v_v_4886_);
v___x_5200_ = v_reuseFailAlloc_5201_;
goto v_reusejp_5199_;
}
v_reusejp_5199_:
{
return v___x_5200_;
}
}
else
{
lean_object* v___x_5203_; 
lean_dec(v_id_5184_);
lean_dec_ref(v_pos_5181_);
lean_dec(v_p_5179_);
if (v_isShared_5191_ == 0)
{
lean_ctor_set(v___x_5190_, 1, v_v_4886_);
lean_ctor_set(v___x_5190_, 0, v_c_5182_);
v___x_5203_ = v___x_5190_;
goto v_reusejp_5202_;
}
else
{
lean_object* v_reuseFailAlloc_5204_; 
v_reuseFailAlloc_5204_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5204_, 0, v_c_5182_);
lean_ctor_set(v_reuseFailAlloc_5204_, 1, v_v_4886_);
v___x_5203_ = v_reuseFailAlloc_5204_;
goto v_reusejp_5202_;
}
v_reusejp_5202_:
{
return v___x_5203_;
}
}
}
}
case 9:
{
uint8_t v_isMut_5207_; lean_object* v_s_5208_; lean_object* v_p_5209_; lean_object* v_pos_5210_; lean_object* v___y_5212_; lean_object* v___y_5213_; lean_object* v___y_5214_; lean_object* v___y_5215_; lean_object* v___y_5216_; lean_object* v___y_5223_; 
v_isMut_5207_ = lean_ctor_get_uint8(v_x_4887_, sizeof(void*)*4);
v_s_5208_ = lean_ctor_get(v_x_4887_, 0);
lean_inc_ref(v_s_5208_);
v_p_5209_ = lean_ctor_get(v_x_4887_, 1);
lean_inc(v_p_5209_);
v_pos_5210_ = lean_ctor_get(v_x_4887_, 3);
lean_inc_ref(v_pos_5210_);
lean_dec_ref_known(v_x_4887_, 4);
if (v_isMut_5207_ == 0)
{
v___y_5223_ = v_v_4886_;
goto v___jp_5222_;
}
else
{
lean_object* v_locks_5240_; lean_object* v_id_5241_; lean_object* v___x_5242_; lean_object* v___x_5243_; 
v_locks_5240_ = lean_ctor_get(v_c_4885_, 0);
v_id_5241_ = lean_ctor_get(v_s_5208_, 0);
lean_inc_n(v_p_5209_, 2);
lean_inc_n(v_id_5241_, 2);
lean_inc_n(v_locks_5240_, 2);
v___x_5242_ = lp_honk_x2dproof_Honk_Verify_changePlace(v_locks_5240_, v_id_5241_, v_p_5209_, v_v_4886_);
v___x_5243_ = lp_honk_x2dproof_Honk_Verify_hvKill(v_isMut_5207_, v_locks_5240_, v_id_5241_, v_p_5209_, v___x_5242_);
v___y_5223_ = v___x_5243_;
goto v___jp_5222_;
}
v___jp_5211_:
{
lean_object* v___x_5217_; lean_object* v___x_5218_; lean_object* v___x_5219_; lean_object* v___x_5220_; lean_object* v___x_5221_; 
v___x_5217_ = lean_string_append(v___y_5212_, v___y_5216_);
v___x_5218_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__13));
v___x_5219_ = lean_string_append(v___x_5217_, v___x_5218_);
v___x_5220_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4885_, v_pos_5210_, v___x_5219_);
lean_dec_ref(v___x_5219_);
v___x_5221_ = lp_honk_x2dproof_Honk_Verify_newTemp(v___x_5220_, v___y_5214_, v___y_5215_, v_isMut_5207_, v___y_5213_);
return v___x_5221_;
}
v___jp_5222_:
{
lean_object* v_locks_5224_; lean_object* v_id_5225_; lean_object* v___x_5226_; lean_object* v_snd_5227_; lean_object* v_fst_5228_; lean_object* v_fst_5229_; lean_object* v___x_5230_; uint8_t v___x_5231_; 
v_locks_5224_ = lean_ctor_get(v_c_4885_, 0);
v_id_5225_ = lean_ctor_get(v_s_5208_, 0);
lean_inc_n(v_id_5225_, 2);
lean_dec_ref(v_s_5208_);
lean_inc(v_p_5209_);
lean_inc(v_locks_5224_);
v___x_5226_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_5224_, v_id_5225_, v_p_5209_);
v_snd_5227_ = lean_ctor_get(v___x_5226_, 1);
lean_inc(v_snd_5227_);
v_fst_5228_ = lean_ctor_get(v___x_5226_, 0);
lean_inc(v_fst_5228_);
lean_dec_ref(v___x_5226_);
v_fst_5229_ = lean_ctor_get(v_snd_5227_, 0);
lean_inc(v_fst_5229_);
lean_dec(v_snd_5227_);
v___x_5230_ = lp_honk_x2dproof_Honk_Verify_frame(v_c_4885_);
v___x_5231_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_conflicts_spec__0(v_fst_5228_, v_fst_5229_, v_isMut_5207_, v___x_5230_);
lean_dec(v___x_5230_);
if (v___x_5231_ == 0)
{
lean_object* v___x_5232_; 
lean_dec(v_id_5225_);
lean_dec_ref(v_pos_5210_);
lean_dec(v_p_5209_);
v___x_5232_ = lp_honk_x2dproof_Honk_Verify_newTemp(v_c_4885_, v_fst_5228_, v_fst_5229_, v_isMut_5207_, v___y_5223_);
return v___x_5232_;
}
else
{
lean_object* v___x_5233_; lean_object* v___x_5234_; lean_object* v___x_5235_; lean_object* v___x_5236_; lean_object* v___x_5237_; 
v___x_5233_ = l_Int_repr(v_id_5225_);
lean_dec(v_id_5225_);
v___x_5234_ = lp_honk_x2dproof_Honk_Verify_showPath(v_p_5209_);
v___x_5235_ = lean_string_append(v___x_5233_, v___x_5234_);
lean_dec_ref(v___x_5234_);
v___x_5236_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__14));
v___x_5237_ = lean_string_append(v___x_5235_, v___x_5236_);
if (v_isMut_5207_ == 0)
{
lean_object* v___x_5238_; 
v___x_5238_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__15));
v___y_5212_ = v___x_5237_;
v___y_5213_ = v___y_5223_;
v___y_5214_ = v_fst_5228_;
v___y_5215_ = v_fst_5229_;
v___y_5216_ = v___x_5238_;
goto v___jp_5211_;
}
else
{
lean_object* v___x_5239_; 
v___x_5239_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_parseCaps_go___closed__6));
v___y_5212_ = v___x_5237_;
v___y_5213_ = v___y_5223_;
v___y_5214_ = v_fst_5228_;
v___y_5215_ = v_fst_5229_;
v___y_5216_ = v___x_5239_;
goto v___jp_5211_;
}
}
}
}
case 11:
{
lean_object* v_s_5244_; lean_object* v_p_5245_; lean_object* v_pos_5246_; lean_object* v_locks_5247_; lean_object* v_id_5248_; lean_object* v___x_5249_; lean_object* v_snd_5250_; lean_object* v_fst_5251_; lean_object* v_fst_5252_; lean_object* v___x_5254_; uint8_t v_isShared_5255_; uint8_t v_isSharedCheck_5270_; 
v_s_5244_ = lean_ctor_get(v_x_4887_, 0);
lean_inc_ref(v_s_5244_);
v_p_5245_ = lean_ctor_get(v_x_4887_, 1);
lean_inc_n(v_p_5245_, 2);
v_pos_5246_ = lean_ctor_get(v_x_4887_, 2);
lean_inc_ref(v_pos_5246_);
lean_dec_ref_known(v_x_4887_, 3);
v_locks_5247_ = lean_ctor_get(v_c_4885_, 0);
v_id_5248_ = lean_ctor_get(v_s_5244_, 0);
lean_inc_n(v_id_5248_, 2);
lean_dec_ref(v_s_5244_);
lean_inc(v_locks_5247_);
v___x_5249_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_5247_, v_id_5248_, v_p_5245_);
v_snd_5250_ = lean_ctor_get(v___x_5249_, 1);
lean_inc(v_snd_5250_);
v_fst_5251_ = lean_ctor_get(v___x_5249_, 0);
lean_inc(v_fst_5251_);
lean_dec_ref(v___x_5249_);
v_fst_5252_ = lean_ctor_get(v_snd_5250_, 0);
v_isSharedCheck_5270_ = !lean_is_exclusive(v_snd_5250_);
if (v_isSharedCheck_5270_ == 0)
{
lean_object* v_unused_5271_; 
v_unused_5271_ = lean_ctor_get(v_snd_5250_, 1);
lean_dec(v_unused_5271_);
v___x_5254_ = v_snd_5250_;
v_isShared_5255_ = v_isSharedCheck_5270_;
goto v_resetjp_5253_;
}
else
{
lean_inc(v_fst_5252_);
lean_dec(v_snd_5250_);
v___x_5254_ = lean_box(0);
v_isShared_5255_ = v_isSharedCheck_5270_;
goto v_resetjp_5253_;
}
v_resetjp_5253_:
{
lean_object* v___x_5256_; uint8_t v___x_5257_; 
v___x_5256_ = lp_honk_x2dproof_Honk_Verify_frame(v_c_4885_);
v___x_5257_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4(v_fst_5251_, v_fst_5252_, v___x_5256_);
lean_dec(v___x_5256_);
lean_dec(v_fst_5252_);
lean_dec(v_fst_5251_);
if (v___x_5257_ == 0)
{
lean_object* v___x_5259_; 
lean_dec(v_id_5248_);
lean_dec_ref(v_pos_5246_);
lean_dec(v_p_5245_);
if (v_isShared_5255_ == 0)
{
lean_ctor_set(v___x_5254_, 1, v_v_4886_);
lean_ctor_set(v___x_5254_, 0, v_c_4885_);
v___x_5259_ = v___x_5254_;
goto v_reusejp_5258_;
}
else
{
lean_object* v_reuseFailAlloc_5260_; 
v_reuseFailAlloc_5260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5260_, 0, v_c_4885_);
lean_ctor_set(v_reuseFailAlloc_5260_, 1, v_v_4886_);
v___x_5259_ = v_reuseFailAlloc_5260_;
goto v_reusejp_5258_;
}
v_reusejp_5258_:
{
return v___x_5259_;
}
}
else
{
lean_object* v___x_5261_; lean_object* v___x_5262_; lean_object* v___x_5263_; lean_object* v___x_5264_; lean_object* v___x_5265_; lean_object* v___x_5266_; lean_object* v___x_5268_; 
v___x_5261_ = l_Int_repr(v_id_5248_);
lean_dec(v_id_5248_);
v___x_5262_ = lp_honk_x2dproof_Honk_Verify_showPath(v_p_5245_);
v___x_5263_ = lean_string_append(v___x_5261_, v___x_5262_);
lean_dec_ref(v___x_5262_);
v___x_5264_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__16));
v___x_5265_ = lean_string_append(v___x_5263_, v___x_5264_);
v___x_5266_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4885_, v_pos_5246_, v___x_5265_);
lean_dec_ref(v___x_5265_);
if (v_isShared_5255_ == 0)
{
lean_ctor_set(v___x_5254_, 1, v_v_4886_);
lean_ctor_set(v___x_5254_, 0, v___x_5266_);
v___x_5268_ = v___x_5254_;
goto v_reusejp_5267_;
}
else
{
lean_object* v_reuseFailAlloc_5269_; 
v_reuseFailAlloc_5269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5269_, 0, v___x_5266_);
lean_ctor_set(v_reuseFailAlloc_5269_, 1, v_v_4886_);
v___x_5268_ = v_reuseFailAlloc_5269_;
goto v_reusejp_5267_;
}
v_reusejp_5267_:
{
return v___x_5268_;
}
}
}
}
case 12:
{
lean_object* v_ss_5272_; lean_object* v_pos_5273_; lean_object* v___x_5275_; uint8_t v_isShared_5276_; uint8_t v_isSharedCheck_5281_; 
v_ss_5272_ = lean_ctor_get(v_x_4887_, 0);
v_pos_5273_ = lean_ctor_get(v_x_4887_, 1);
v_isSharedCheck_5281_ = !lean_is_exclusive(v_x_4887_);
if (v_isSharedCheck_5281_ == 0)
{
v___x_5275_ = v_x_4887_;
v_isShared_5276_ = v_isSharedCheck_5281_;
goto v_resetjp_5274_;
}
else
{
lean_inc(v_pos_5273_);
lean_inc(v_ss_5272_);
lean_dec(v_x_4887_);
v___x_5275_ = lean_box(0);
v_isShared_5276_ = v_isSharedCheck_5281_;
goto v_resetjp_5274_;
}
v_resetjp_5274_:
{
lean_object* v___x_5277_; lean_object* v___x_5279_; 
v___x_5277_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__5(v_pos_5273_, v_c_4885_, v_ss_5272_);
if (v_isShared_5276_ == 0)
{
lean_ctor_set_tag(v___x_5275_, 0);
lean_ctor_set(v___x_5275_, 1, v_v_4886_);
lean_ctor_set(v___x_5275_, 0, v___x_5277_);
v___x_5279_ = v___x_5275_;
goto v_reusejp_5278_;
}
else
{
lean_object* v_reuseFailAlloc_5280_; 
v_reuseFailAlloc_5280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5280_, 0, v___x_5277_);
lean_ctor_set(v_reuseFailAlloc_5280_, 1, v_v_4886_);
v___x_5279_ = v_reuseFailAlloc_5280_;
goto v_reusejp_5278_;
}
v_reusejp_5278_:
{
return v___x_5279_;
}
}
}
case 13:
{
lean_object* v_caps_5282_; lean_object* v_pos_5283_; lean_object* v___x_5285_; uint8_t v_isShared_5286_; uint8_t v_isSharedCheck_5295_; 
v_caps_5282_ = lean_ctor_get(v_x_4887_, 0);
v_pos_5283_ = lean_ctor_get(v_x_4887_, 1);
v_isSharedCheck_5295_ = !lean_is_exclusive(v_x_4887_);
if (v_isSharedCheck_5295_ == 0)
{
v___x_5285_ = v_x_4887_;
v_isShared_5286_ = v_isSharedCheck_5295_;
goto v_resetjp_5284_;
}
else
{
lean_inc(v_pos_5283_);
lean_inc(v_caps_5282_);
lean_dec(v_x_4887_);
v___x_5285_ = lean_box(0);
v_isShared_5286_ = v_isSharedCheck_5295_;
goto v_resetjp_5284_;
}
v_resetjp_5284_:
{
lean_object* v_before_5287_; lean_object* v___x_5288_; lean_object* v_mine_5289_; lean_object* v_c_5290_; lean_object* v___x_5292_; 
v_before_5287_ = lp_honk_x2dproof_Honk_Verify_frame(v_c_4885_);
v___x_5288_ = lean_box(0);
lean_inc_ref(v_c_4885_);
v_mine_5289_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_evLeaf0_spec__6(v_c_4885_, v_caps_5282_, v___x_5288_);
v_c_5290_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__7(v_before_5287_, v_pos_5283_, v_c_4885_, v_mine_5289_);
lean_dec(v_before_5287_);
if (v_isShared_5286_ == 0)
{
lean_ctor_set_tag(v___x_5285_, 0);
lean_ctor_set(v___x_5285_, 1, v_v_4886_);
lean_ctor_set(v___x_5285_, 0, v_c_5290_);
v___x_5292_ = v___x_5285_;
goto v_reusejp_5291_;
}
else
{
lean_object* v_reuseFailAlloc_5294_; 
v_reuseFailAlloc_5294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5294_, 0, v_c_5290_);
lean_ctor_set(v_reuseFailAlloc_5294_, 1, v_v_4886_);
v___x_5292_ = v_reuseFailAlloc_5294_;
goto v_reusejp_5291_;
}
v_reusejp_5291_:
{
lean_object* v___x_5293_; 
v___x_5293_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__8(v___x_5292_, v_mine_5289_);
return v___x_5293_;
}
}
}
case 24:
{
lean_object* v_h_5296_; lean_object* v_s_5297_; lean_object* v_p_5298_; lean_object* v_pos_5299_; lean_object* v_st_5300_; lean_object* v_pm_5301_; uint8_t v_dead_5302_; lean_object* v_hv_5303_; lean_object* v_id_5304_; lean_object* v_c_5305_; lean_object* v_locks_5306_; lean_object* v_id_5307_; lean_object* v___x_5308_; lean_object* v_snd_5309_; lean_object* v_fst_5310_; lean_object* v___x_5312_; uint8_t v_isShared_5313_; uint8_t v_isSharedCheck_5332_; 
v_h_5296_ = lean_ctor_get(v_x_4887_, 0);
lean_inc_ref(v_h_5296_);
v_s_5297_ = lean_ctor_get(v_x_4887_, 1);
lean_inc_ref(v_s_5297_);
v_p_5298_ = lean_ctor_get(v_x_4887_, 2);
lean_inc(v_p_5298_);
v_pos_5299_ = lean_ctor_get(v_x_4887_, 3);
lean_inc_ref(v_pos_5299_);
lean_dec_ref_known(v_x_4887_, 4);
v_st_5300_ = lean_ctor_get(v_v_4886_, 0);
lean_inc(v_st_5300_);
v_pm_5301_ = lean_ctor_get(v_v_4886_, 1);
lean_inc(v_pm_5301_);
v_dead_5302_ = lean_ctor_get_uint8(v_v_4886_, sizeof(void*)*3);
v_hv_5303_ = lean_ctor_get(v_v_4886_, 2);
lean_inc(v_hv_5303_);
v_id_5304_ = lean_ctor_get(v_h_5296_, 0);
lean_inc(v_id_5304_);
lean_dec_ref(v_h_5296_);
v_c_5305_ = lp_honk_x2dproof_Honk_Verify_use(v_c_4885_, v_s_5297_, v_p_5298_, v_pos_5299_, v_v_4886_);
v_locks_5306_ = lean_ctor_get(v_c_5305_, 0);
lean_inc(v_locks_5306_);
v_id_5307_ = lean_ctor_get(v_s_5297_, 0);
lean_inc(v_id_5307_);
lean_dec_ref(v_s_5297_);
v___x_5308_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_5306_, v_id_5307_, v_p_5298_);
v_snd_5309_ = lean_ctor_get(v___x_5308_, 1);
v_fst_5310_ = lean_ctor_get(v___x_5308_, 0);
v_isSharedCheck_5332_ = !lean_is_exclusive(v___x_5308_);
if (v_isSharedCheck_5332_ == 0)
{
v___x_5312_ = v___x_5308_;
v_isShared_5313_ = v_isSharedCheck_5332_;
goto v_resetjp_5311_;
}
else
{
lean_inc(v_snd_5309_);
lean_inc(v_fst_5310_);
lean_dec(v___x_5308_);
v___x_5312_ = lean_box(0);
v_isShared_5313_ = v_isSharedCheck_5332_;
goto v_resetjp_5311_;
}
v_resetjp_5311_:
{
lean_object* v_fst_5314_; lean_object* v___x_5316_; uint8_t v_isShared_5317_; uint8_t v_isSharedCheck_5330_; 
v_fst_5314_ = lean_ctor_get(v_snd_5309_, 0);
v_isSharedCheck_5330_ = !lean_is_exclusive(v_snd_5309_);
if (v_isSharedCheck_5330_ == 0)
{
lean_object* v_unused_5331_; 
v_unused_5331_ = lean_ctor_get(v_snd_5309_, 1);
lean_dec(v_unused_5331_);
v___x_5316_ = v_snd_5309_;
v_isShared_5317_ = v_isSharedCheck_5330_;
goto v_resetjp_5315_;
}
else
{
lean_inc(v_fst_5314_);
lean_dec(v_snd_5309_);
v___x_5316_ = lean_box(0);
v_isShared_5317_ = v_isSharedCheck_5330_;
goto v_resetjp_5315_;
}
v_resetjp_5315_:
{
lean_object* v___x_5319_; 
if (v_isShared_5317_ == 0)
{
lean_ctor_set(v___x_5316_, 1, v_fst_5314_);
lean_ctor_set(v___x_5316_, 0, v_fst_5310_);
v___x_5319_ = v___x_5316_;
goto v_reusejp_5318_;
}
else
{
lean_object* v_reuseFailAlloc_5329_; 
v_reuseFailAlloc_5329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5329_, 0, v_fst_5310_);
lean_ctor_set(v_reuseFailAlloc_5329_, 1, v_fst_5314_);
v___x_5319_ = v_reuseFailAlloc_5329_;
goto v_reusejp_5318_;
}
v_reusejp_5318_:
{
lean_object* v___x_5321_; 
if (v_isShared_5313_ == 0)
{
lean_ctor_set(v___x_5312_, 1, v___x_5319_);
lean_ctor_set(v___x_5312_, 0, v_id_5304_);
v___x_5321_ = v___x_5312_;
goto v_reusejp_5320_;
}
else
{
lean_object* v_reuseFailAlloc_5328_; 
v_reuseFailAlloc_5328_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5328_, 0, v_id_5304_);
lean_ctor_set(v_reuseFailAlloc_5328_, 1, v___x_5319_);
v___x_5321_ = v_reuseFailAlloc_5328_;
goto v_reusejp_5320_;
}
v_reusejp_5320_:
{
uint8_t v___x_5322_; lean_object* v___x_5323_; lean_object* v___x_5324_; lean_object* v___x_5325_; lean_object* v___x_5326_; lean_object* v___x_5327_; 
v___x_5322_ = 0;
v___x_5323_ = lean_box(v___x_5322_);
v___x_5324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5324_, 0, v___x_5321_);
lean_ctor_set(v___x_5324_, 1, v___x_5323_);
v___x_5325_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5325_, 0, v___x_5324_);
lean_ctor_set(v___x_5325_, 1, v_hv_5303_);
v___x_5326_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_5326_, 0, v_st_5300_);
lean_ctor_set(v___x_5326_, 1, v_pm_5301_);
lean_ctor_set(v___x_5326_, 2, v___x_5325_);
lean_ctor_set_uint8(v___x_5326_, sizeof(void*)*3, v_dead_5302_);
v___x_5327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5327_, 0, v_c_5305_);
lean_ctor_set(v___x_5327_, 1, v___x_5326_);
return v___x_5327_;
}
}
}
}
}
case 25:
{
lean_object* v_h_5333_; lean_object* v_g_5334_; lean_object* v_st_5335_; lean_object* v_pm_5336_; uint8_t v_dead_5337_; lean_object* v_hv_5338_; lean_object* v___x_5340_; uint8_t v_isShared_5341_; uint8_t v_isSharedCheck_5350_; 
v_h_5333_ = lean_ctor_get(v_x_4887_, 0);
lean_inc_ref(v_h_5333_);
v_g_5334_ = lean_ctor_get(v_x_4887_, 1);
lean_inc_ref(v_g_5334_);
lean_dec_ref_known(v_x_4887_, 3);
v_st_5335_ = lean_ctor_get(v_v_4886_, 0);
v_pm_5336_ = lean_ctor_get(v_v_4886_, 1);
v_dead_5337_ = lean_ctor_get_uint8(v_v_4886_, sizeof(void*)*3);
v_hv_5338_ = lean_ctor_get(v_v_4886_, 2);
v_isSharedCheck_5350_ = !lean_is_exclusive(v_v_4886_);
if (v_isSharedCheck_5350_ == 0)
{
v___x_5340_ = v_v_4886_;
v_isShared_5341_ = v_isSharedCheck_5350_;
goto v_resetjp_5339_;
}
else
{
lean_inc(v_hv_5338_);
lean_inc(v_pm_5336_);
lean_inc(v_st_5335_);
lean_dec(v_v_4886_);
v___x_5340_ = lean_box(0);
v_isShared_5341_ = v_isSharedCheck_5350_;
goto v_resetjp_5339_;
}
v_resetjp_5339_:
{
lean_object* v___x_5342_; lean_object* v___x_5343_; lean_object* v___x_5344_; lean_object* v___x_5345_; lean_object* v___x_5347_; 
v___x_5342_ = lean_box(0);
lean_inc(v_hv_5338_);
v___x_5343_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__9(v_g_5334_, v_hv_5338_, v___x_5342_);
lean_dec_ref(v_g_5334_);
v___x_5344_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_evLeaf0_spec__10(v_h_5333_, v___x_5343_, v___x_5342_);
lean_dec_ref(v_h_5333_);
v___x_5345_ = l_List_appendTR___redArg(v___x_5344_, v_hv_5338_);
if (v_isShared_5341_ == 0)
{
lean_ctor_set(v___x_5340_, 2, v___x_5345_);
v___x_5347_ = v___x_5340_;
goto v_reusejp_5346_;
}
else
{
lean_object* v_reuseFailAlloc_5349_; 
v_reuseFailAlloc_5349_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_5349_, 0, v_st_5335_);
lean_ctor_set(v_reuseFailAlloc_5349_, 1, v_pm_5336_);
lean_ctor_set(v_reuseFailAlloc_5349_, 2, v___x_5345_);
lean_ctor_set_uint8(v_reuseFailAlloc_5349_, sizeof(void*)*3, v_dead_5337_);
v___x_5347_ = v_reuseFailAlloc_5349_;
goto v_reusejp_5346_;
}
v_reusejp_5346_:
{
lean_object* v___x_5348_; 
v___x_5348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5348_, 0, v_c_4885_);
lean_ctor_set(v___x_5348_, 1, v___x_5347_);
return v___x_5348_;
}
}
}
case 26:
{
lean_object* v_h_5351_; lean_object* v___x_5353_; uint8_t v_isShared_5354_; uint8_t v_isSharedCheck_5371_; 
v_h_5351_ = lean_ctor_get(v_x_4887_, 0);
v_isSharedCheck_5371_ = !lean_is_exclusive(v_x_4887_);
if (v_isSharedCheck_5371_ == 0)
{
lean_object* v_unused_5372_; 
v_unused_5372_ = lean_ctor_get(v_x_4887_, 1);
lean_dec(v_unused_5372_);
v___x_5353_ = v_x_4887_;
v_isShared_5354_ = v_isSharedCheck_5371_;
goto v_resetjp_5352_;
}
else
{
lean_inc(v_h_5351_);
lean_dec(v_x_4887_);
v___x_5353_ = lean_box(0);
v_isShared_5354_ = v_isSharedCheck_5371_;
goto v_resetjp_5352_;
}
v_resetjp_5352_:
{
lean_object* v_st_5355_; lean_object* v_pm_5356_; uint8_t v_dead_5357_; lean_object* v_hv_5358_; lean_object* v___x_5360_; uint8_t v_isShared_5361_; uint8_t v_isSharedCheck_5370_; 
v_st_5355_ = lean_ctor_get(v_v_4886_, 0);
v_pm_5356_ = lean_ctor_get(v_v_4886_, 1);
v_dead_5357_ = lean_ctor_get_uint8(v_v_4886_, sizeof(void*)*3);
v_hv_5358_ = lean_ctor_get(v_v_4886_, 2);
v_isSharedCheck_5370_ = !lean_is_exclusive(v_v_4886_);
if (v_isSharedCheck_5370_ == 0)
{
v___x_5360_ = v_v_4886_;
v_isShared_5361_ = v_isSharedCheck_5370_;
goto v_resetjp_5359_;
}
else
{
lean_inc(v_hv_5358_);
lean_inc(v_pm_5356_);
lean_inc(v_st_5355_);
lean_dec(v_v_4886_);
v___x_5360_ = lean_box(0);
v_isShared_5361_ = v_isSharedCheck_5370_;
goto v_resetjp_5359_;
}
v_resetjp_5359_:
{
lean_object* v___x_5362_; lean_object* v___x_5363_; lean_object* v___x_5365_; 
v___x_5362_ = lean_box(0);
v___x_5363_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_evLeaf0_spec__11(v_h_5351_, v_hv_5358_, v___x_5362_);
lean_dec_ref(v_h_5351_);
if (v_isShared_5361_ == 0)
{
lean_ctor_set(v___x_5360_, 2, v___x_5363_);
v___x_5365_ = v___x_5360_;
goto v_reusejp_5364_;
}
else
{
lean_object* v_reuseFailAlloc_5369_; 
v_reuseFailAlloc_5369_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_5369_, 0, v_st_5355_);
lean_ctor_set(v_reuseFailAlloc_5369_, 1, v_pm_5356_);
lean_ctor_set(v_reuseFailAlloc_5369_, 2, v___x_5363_);
lean_ctor_set_uint8(v_reuseFailAlloc_5369_, sizeof(void*)*3, v_dead_5357_);
v___x_5365_ = v_reuseFailAlloc_5369_;
goto v_reusejp_5364_;
}
v_reusejp_5364_:
{
lean_object* v___x_5367_; 
if (v_isShared_5354_ == 0)
{
lean_ctor_set_tag(v___x_5353_, 0);
lean_ctor_set(v___x_5353_, 1, v___x_5365_);
lean_ctor_set(v___x_5353_, 0, v_c_4885_);
v___x_5367_ = v___x_5353_;
goto v_reusejp_5366_;
}
else
{
lean_object* v_reuseFailAlloc_5368_; 
v_reuseFailAlloc_5368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5368_, 0, v_c_4885_);
lean_ctor_set(v_reuseFailAlloc_5368_, 1, v___x_5365_);
v___x_5367_ = v_reuseFailAlloc_5368_;
goto v_reusejp_5366_;
}
v_reusejp_5366_:
{
return v___x_5367_;
}
}
}
}
}
case 27:
{
lean_object* v_h_5373_; lean_object* v_pos_5374_; lean_object* v___x_5376_; uint8_t v_isShared_5377_; uint8_t v_isSharedCheck_5393_; 
v_h_5373_ = lean_ctor_get(v_x_4887_, 0);
v_pos_5374_ = lean_ctor_get(v_x_4887_, 1);
v_isSharedCheck_5393_ = !lean_is_exclusive(v_x_4887_);
if (v_isSharedCheck_5393_ == 0)
{
v___x_5376_ = v_x_4887_;
v_isShared_5377_ = v_isSharedCheck_5393_;
goto v_resetjp_5375_;
}
else
{
lean_inc(v_pos_5374_);
lean_inc(v_h_5373_);
lean_dec(v_x_4887_);
v___x_5376_ = lean_box(0);
v_isShared_5377_ = v_isSharedCheck_5393_;
goto v_resetjp_5375_;
}
v_resetjp_5375_:
{
lean_object* v_hv_5378_; uint8_t v___x_5379_; 
v_hv_5378_ = lean_ctor_get(v_v_4886_, 2);
v___x_5379_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__12(v_h_5373_, v_hv_5378_);
if (v___x_5379_ == 0)
{
lean_object* v___x_5381_; 
lean_dec_ref(v_pos_5374_);
lean_dec_ref(v_h_5373_);
if (v_isShared_5377_ == 0)
{
lean_ctor_set_tag(v___x_5376_, 0);
lean_ctor_set(v___x_5376_, 1, v_v_4886_);
lean_ctor_set(v___x_5376_, 0, v_c_4885_);
v___x_5381_ = v___x_5376_;
goto v_reusejp_5380_;
}
else
{
lean_object* v_reuseFailAlloc_5382_; 
v_reuseFailAlloc_5382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5382_, 0, v_c_4885_);
lean_ctor_set(v_reuseFailAlloc_5382_, 1, v_v_4886_);
v___x_5381_ = v_reuseFailAlloc_5382_;
goto v_reusejp_5380_;
}
v_reusejp_5380_:
{
return v___x_5381_;
}
}
else
{
lean_object* v_id_5383_; lean_object* v___x_5384_; lean_object* v___x_5385_; lean_object* v___x_5386_; lean_object* v___x_5387_; lean_object* v___x_5388_; lean_object* v___x_5389_; lean_object* v___x_5391_; 
v_id_5383_ = lean_ctor_get(v_h_5373_, 0);
lean_inc(v_id_5383_);
lean_dec_ref(v_h_5373_);
v___x_5384_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__9));
v___x_5385_ = l_Int_repr(v_id_5383_);
lean_dec(v_id_5383_);
v___x_5386_ = lean_string_append(v___x_5384_, v___x_5385_);
lean_dec_ref(v___x_5385_);
v___x_5387_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__17));
v___x_5388_ = lean_string_append(v___x_5386_, v___x_5387_);
v___x_5389_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4885_, v_pos_5374_, v___x_5388_);
lean_dec_ref(v___x_5388_);
if (v_isShared_5377_ == 0)
{
lean_ctor_set_tag(v___x_5376_, 0);
lean_ctor_set(v___x_5376_, 1, v_v_4886_);
lean_ctor_set(v___x_5376_, 0, v___x_5389_);
v___x_5391_ = v___x_5376_;
goto v_reusejp_5390_;
}
else
{
lean_object* v_reuseFailAlloc_5392_; 
v_reuseFailAlloc_5392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5392_, 0, v___x_5389_);
lean_ctor_set(v_reuseFailAlloc_5392_, 1, v_v_4886_);
v___x_5391_ = v_reuseFailAlloc_5392_;
goto v_reusejp_5390_;
}
v_reusejp_5390_:
{
return v___x_5391_;
}
}
}
}
case 28:
{
lean_object* v_x_5394_; lean_object* v___x_5396_; uint8_t v_isShared_5397_; uint8_t v_isSharedCheck_5403_; 
v_x_5394_ = lean_ctor_get(v_x_4887_, 0);
v_isSharedCheck_5403_ = !lean_is_exclusive(v_x_4887_);
if (v_isSharedCheck_5403_ == 0)
{
lean_object* v_unused_5404_; 
v_unused_5404_ = lean_ctor_get(v_x_4887_, 1);
lean_dec(v_unused_5404_);
v___x_5396_ = v_x_4887_;
v_isShared_5397_ = v_isSharedCheck_5403_;
goto v_resetjp_5395_;
}
else
{
lean_inc(v_x_5394_);
lean_dec(v_x_4887_);
v___x_5396_ = lean_box(0);
v_isShared_5397_ = v_isSharedCheck_5403_;
goto v_resetjp_5395_;
}
v_resetjp_5395_:
{
lean_object* v_id_5398_; lean_object* v___x_5399_; lean_object* v___x_5401_; 
v_id_5398_ = lean_ctor_get(v_x_5394_, 0);
lean_inc(v_id_5398_);
lean_dec_ref(v_x_5394_);
v___x_5399_ = lp_honk_x2dproof_Honk_Verify_hvDie(v_id_5398_, v_v_4886_);
lean_dec(v_id_5398_);
if (v_isShared_5397_ == 0)
{
lean_ctor_set_tag(v___x_5396_, 0);
lean_ctor_set(v___x_5396_, 1, v___x_5399_);
lean_ctor_set(v___x_5396_, 0, v_c_4885_);
v___x_5401_ = v___x_5396_;
goto v_reusejp_5400_;
}
else
{
lean_object* v_reuseFailAlloc_5402_; 
v_reuseFailAlloc_5402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5402_, 0, v_c_4885_);
lean_ctor_set(v_reuseFailAlloc_5402_, 1, v___x_5399_);
v___x_5401_ = v_reuseFailAlloc_5402_;
goto v_reusejp_5400_;
}
v_reusejp_5400_:
{
return v___x_5401_;
}
}
}
case 29:
{
lean_object* v_h_5405_; lean_object* v_s_5406_; lean_object* v_p_5407_; lean_object* v_ps_5408_; lean_object* v_pos_5409_; lean_object* v_c_5410_; lean_object* v_locks_5411_; lean_object* v_id_5412_; lean_object* v_t_5413_; lean_object* v_fst_5414_; lean_object* v_snd_5415_; lean_object* v___x_5417_; uint8_t v_isShared_5418_; uint8_t v_isSharedCheck_5463_; 
v_h_5405_ = lean_ctor_get(v_x_4887_, 0);
lean_inc_ref(v_h_5405_);
v_s_5406_ = lean_ctor_get(v_x_4887_, 1);
lean_inc_ref(v_s_5406_);
v_p_5407_ = lean_ctor_get(v_x_4887_, 2);
lean_inc_n(v_p_5407_, 2);
v_ps_5408_ = lean_ctor_get(v_x_4887_, 3);
lean_inc(v_ps_5408_);
v_pos_5409_ = lean_ctor_get(v_x_4887_, 4);
lean_inc_ref_n(v_pos_5409_, 2);
lean_dec_ref_known(v_x_4887_, 5);
lean_inc_ref(v_v_4886_);
v_c_5410_ = lp_honk_x2dproof_Honk_Verify_use(v_c_4885_, v_s_5406_, v_p_5407_, v_pos_5409_, v_v_4886_);
v_locks_5411_ = lean_ctor_get(v_c_5410_, 0);
lean_inc(v_locks_5411_);
v_id_5412_ = lean_ctor_get(v_s_5406_, 0);
lean_inc_n(v_id_5412_, 2);
lean_dec_ref(v_s_5406_);
v_t_5413_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_5411_, v_id_5412_, v_p_5407_);
v_fst_5414_ = lean_ctor_get(v_t_5413_, 0);
v_snd_5415_ = lean_ctor_get(v_t_5413_, 1);
v_isSharedCheck_5463_ = !lean_is_exclusive(v_t_5413_);
if (v_isSharedCheck_5463_ == 0)
{
v___x_5417_ = v_t_5413_;
v_isShared_5418_ = v_isSharedCheck_5463_;
goto v_resetjp_5416_;
}
else
{
lean_inc(v_snd_5415_);
lean_inc(v_fst_5414_);
lean_dec(v_t_5413_);
v___x_5417_ = lean_box(0);
v_isShared_5418_ = v_isSharedCheck_5463_;
goto v_resetjp_5416_;
}
v_resetjp_5416_:
{
uint8_t v___x_5419_; 
v___x_5419_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_changePlace_spec__0(v_fst_5414_, v_ps_5408_);
lean_dec(v_ps_5408_);
if (v___x_5419_ == 0)
{
lean_object* v_id_5420_; lean_object* v___x_5421_; lean_object* v___x_5422_; lean_object* v___x_5423_; lean_object* v___x_5424_; lean_object* v___x_5425_; lean_object* v___x_5426_; lean_object* v___x_5427_; lean_object* v___x_5428_; lean_object* v___x_5429_; lean_object* v___x_5430_; lean_object* v___x_5432_; 
lean_dec(v_snd_5415_);
lean_dec(v_fst_5414_);
v_id_5420_ = lean_ctor_get(v_h_5405_, 0);
lean_inc(v_id_5420_);
lean_dec_ref(v_h_5405_);
v___x_5421_ = l_Int_repr(v_id_5412_);
lean_dec(v_id_5412_);
v___x_5422_ = lp_honk_x2dproof_Honk_Verify_showPath(v_p_5407_);
v___x_5423_ = lean_string_append(v___x_5421_, v___x_5422_);
lean_dec_ref(v___x_5422_);
v___x_5424_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__18));
v___x_5425_ = lean_string_append(v___x_5423_, v___x_5424_);
v___x_5426_ = l_Int_repr(v_id_5420_);
lean_dec(v_id_5420_);
v___x_5427_ = lean_string_append(v___x_5425_, v___x_5426_);
lean_dec_ref(v___x_5426_);
v___x_5428_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__19));
v___x_5429_ = lean_string_append(v___x_5427_, v___x_5428_);
v___x_5430_ = lp_honk_x2dproof_Honk_Verify_err(v_c_5410_, v_pos_5409_, v___x_5429_);
lean_dec_ref(v___x_5429_);
if (v_isShared_5418_ == 0)
{
lean_ctor_set(v___x_5417_, 1, v_v_4886_);
lean_ctor_set(v___x_5417_, 0, v___x_5430_);
v___x_5432_ = v___x_5417_;
goto v_reusejp_5431_;
}
else
{
lean_object* v_reuseFailAlloc_5433_; 
v_reuseFailAlloc_5433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5433_, 0, v___x_5430_);
lean_ctor_set(v_reuseFailAlloc_5433_, 1, v_v_4886_);
v___x_5432_ = v_reuseFailAlloc_5433_;
goto v_reusejp_5431_;
}
v_reusejp_5431_:
{
return v___x_5432_;
}
}
else
{
lean_object* v_st_5434_; lean_object* v_pm_5435_; uint8_t v_dead_5436_; lean_object* v_hv_5437_; lean_object* v___x_5439_; uint8_t v_isShared_5440_; uint8_t v_isSharedCheck_5462_; 
lean_dec(v_id_5412_);
lean_dec_ref(v_pos_5409_);
lean_dec(v_p_5407_);
v_st_5434_ = lean_ctor_get(v_v_4886_, 0);
v_pm_5435_ = lean_ctor_get(v_v_4886_, 1);
v_dead_5436_ = lean_ctor_get_uint8(v_v_4886_, sizeof(void*)*3);
v_hv_5437_ = lean_ctor_get(v_v_4886_, 2);
v_isSharedCheck_5462_ = !lean_is_exclusive(v_v_4886_);
if (v_isSharedCheck_5462_ == 0)
{
v___x_5439_ = v_v_4886_;
v_isShared_5440_ = v_isSharedCheck_5462_;
goto v_resetjp_5438_;
}
else
{
lean_inc(v_hv_5437_);
lean_inc(v_pm_5435_);
lean_inc(v_st_5434_);
lean_dec(v_v_4886_);
v___x_5439_ = lean_box(0);
v_isShared_5440_ = v_isSharedCheck_5462_;
goto v_resetjp_5438_;
}
v_resetjp_5438_:
{
lean_object* v_id_5441_; lean_object* v_fst_5442_; lean_object* v___x_5444_; uint8_t v_isShared_5445_; uint8_t v_isSharedCheck_5460_; 
v_id_5441_ = lean_ctor_get(v_h_5405_, 0);
lean_inc(v_id_5441_);
lean_dec_ref(v_h_5405_);
v_fst_5442_ = lean_ctor_get(v_snd_5415_, 0);
v_isSharedCheck_5460_ = !lean_is_exclusive(v_snd_5415_);
if (v_isSharedCheck_5460_ == 0)
{
lean_object* v_unused_5461_; 
v_unused_5461_ = lean_ctor_get(v_snd_5415_, 1);
lean_dec(v_unused_5461_);
v___x_5444_ = v_snd_5415_;
v_isShared_5445_ = v_isSharedCheck_5460_;
goto v_resetjp_5443_;
}
else
{
lean_inc(v_fst_5442_);
lean_dec(v_snd_5415_);
v___x_5444_ = lean_box(0);
v_isShared_5445_ = v_isSharedCheck_5460_;
goto v_resetjp_5443_;
}
v_resetjp_5443_:
{
lean_object* v___x_5447_; 
if (v_isShared_5445_ == 0)
{
lean_ctor_set(v___x_5444_, 1, v_fst_5442_);
lean_ctor_set(v___x_5444_, 0, v_fst_5414_);
v___x_5447_ = v___x_5444_;
goto v_reusejp_5446_;
}
else
{
lean_object* v_reuseFailAlloc_5459_; 
v_reuseFailAlloc_5459_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5459_, 0, v_fst_5414_);
lean_ctor_set(v_reuseFailAlloc_5459_, 1, v_fst_5442_);
v___x_5447_ = v_reuseFailAlloc_5459_;
goto v_reusejp_5446_;
}
v_reusejp_5446_:
{
lean_object* v___x_5449_; 
if (v_isShared_5418_ == 0)
{
lean_ctor_set(v___x_5417_, 1, v___x_5447_);
lean_ctor_set(v___x_5417_, 0, v_id_5441_);
v___x_5449_ = v___x_5417_;
goto v_reusejp_5448_;
}
else
{
lean_object* v_reuseFailAlloc_5458_; 
v_reuseFailAlloc_5458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5458_, 0, v_id_5441_);
lean_ctor_set(v_reuseFailAlloc_5458_, 1, v___x_5447_);
v___x_5449_ = v_reuseFailAlloc_5458_;
goto v_reusejp_5448_;
}
v_reusejp_5448_:
{
uint8_t v___x_5450_; lean_object* v___x_5451_; lean_object* v___x_5452_; lean_object* v___x_5453_; lean_object* v___x_5455_; 
v___x_5450_ = 0;
v___x_5451_ = lean_box(v___x_5450_);
v___x_5452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5452_, 0, v___x_5449_);
lean_ctor_set(v___x_5452_, 1, v___x_5451_);
v___x_5453_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5453_, 0, v___x_5452_);
lean_ctor_set(v___x_5453_, 1, v_hv_5437_);
if (v_isShared_5440_ == 0)
{
lean_ctor_set(v___x_5439_, 2, v___x_5453_);
v___x_5455_ = v___x_5439_;
goto v_reusejp_5454_;
}
else
{
lean_object* v_reuseFailAlloc_5457_; 
v_reuseFailAlloc_5457_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_5457_, 0, v_st_5434_);
lean_ctor_set(v_reuseFailAlloc_5457_, 1, v_pm_5435_);
lean_ctor_set(v_reuseFailAlloc_5457_, 2, v___x_5453_);
lean_ctor_set_uint8(v_reuseFailAlloc_5457_, sizeof(void*)*3, v_dead_5436_);
v___x_5455_ = v_reuseFailAlloc_5457_;
goto v_reusejp_5454_;
}
v_reusejp_5454_:
{
lean_object* v___x_5456_; 
v___x_5456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5456_, 0, v_c_5410_);
lean_ctor_set(v___x_5456_, 1, v___x_5455_);
return v___x_5456_;
}
}
}
}
}
}
}
}
case 30:
{
lean_object* v_h_5464_; lean_object* v_srcs_5465_; lean_object* v_pos_5466_; lean_object* v_hv_5467_; uint8_t v___x_5468_; 
v_h_5464_ = lean_ctor_get(v_x_4887_, 0);
lean_inc_ref(v_h_5464_);
v_srcs_5465_ = lean_ctor_get(v_x_4887_, 1);
lean_inc(v_srcs_5465_);
v_pos_5466_ = lean_ctor_get(v_x_4887_, 2);
lean_inc_ref(v_pos_5466_);
lean_dec_ref_known(v_x_4887_, 3);
v_hv_5467_ = lean_ctor_get(v_v_4886_, 2);
v___x_5468_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_evLeaf0_spec__13(v_h_5464_, v_srcs_5465_, v_hv_5467_);
if (v___x_5468_ == 0)
{
lean_object* v_id_5469_; lean_object* v___x_5470_; lean_object* v___x_5471_; lean_object* v___x_5472_; lean_object* v___x_5473_; lean_object* v___x_5474_; lean_object* v___x_5475_; lean_object* v___x_5476_; 
v_id_5469_ = lean_ctor_get(v_h_5464_, 0);
lean_inc(v_id_5469_);
lean_dec_ref(v_h_5464_);
v___x_5470_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__9));
v___x_5471_ = l_Int_repr(v_id_5469_);
lean_dec(v_id_5469_);
v___x_5472_ = lean_string_append(v___x_5470_, v___x_5471_);
lean_dec_ref(v___x_5471_);
v___x_5473_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__20));
v___x_5474_ = lean_string_append(v___x_5472_, v___x_5473_);
v___x_5475_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4885_, v_pos_5466_, v___x_5474_);
lean_dec_ref(v___x_5474_);
v___x_5476_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5476_, 0, v___x_5475_);
lean_ctor_set(v___x_5476_, 1, v_v_4886_);
return v___x_5476_;
}
else
{
lean_object* v___x_5477_; 
lean_dec_ref(v_pos_5466_);
lean_dec_ref(v_h_5464_);
v___x_5477_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5477_, 0, v_c_4885_);
lean_ctor_set(v___x_5477_, 1, v_v_4886_);
return v___x_5477_;
}
}
case 31:
{
lean_object* v_s_5478_; lean_object* v_p_5479_; lean_object* v_ws_5480_; lean_object* v_pos_5481_; lean_object* v_locks_5482_; lean_object* v_id_5483_; lean_object* v___x_5484_; lean_object* v_snd_5485_; lean_object* v_fst_5486_; lean_object* v_fst_5487_; lean_object* v_v_5488_; lean_object* v___x_5489_; uint8_t v___x_5490_; uint8_t v___x_5491_; 
v_s_5478_ = lean_ctor_get(v_x_4887_, 0);
lean_inc_ref(v_s_5478_);
v_p_5479_ = lean_ctor_get(v_x_4887_, 1);
lean_inc_n(v_p_5479_, 3);
v_ws_5480_ = lean_ctor_get(v_x_4887_, 3);
lean_inc(v_ws_5480_);
v_pos_5481_ = lean_ctor_get(v_x_4887_, 4);
lean_inc_ref(v_pos_5481_);
lean_dec_ref_known(v_x_4887_, 5);
v_locks_5482_ = lean_ctor_get(v_c_4885_, 0);
v_id_5483_ = lean_ctor_get(v_s_5478_, 0);
lean_inc_n(v_id_5483_, 2);
lean_inc(v_locks_5482_);
v___x_5484_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_5482_, v_id_5483_, v_p_5479_);
v_snd_5485_ = lean_ctor_get(v___x_5484_, 1);
lean_inc(v_snd_5485_);
v_fst_5486_ = lean_ctor_get(v___x_5484_, 0);
lean_inc(v_fst_5486_);
lean_dec_ref(v___x_5484_);
v_fst_5487_ = lean_ctor_get(v_snd_5485_, 0);
lean_inc(v_fst_5487_);
lean_dec(v_snd_5485_);
lean_inc_ref(v_c_4885_);
v_v_5488_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_evLeaf0_spec__14(v_c_4885_, v_s_5478_, v_p_5479_, v_v_4886_, v_ws_5480_);
v___x_5489_ = lp_honk_x2dproof_Honk_Verify_frame(v_c_4885_);
v___x_5490_ = 1;
v___x_5491_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_conflicts_spec__0(v_fst_5486_, v_fst_5487_, v___x_5490_, v___x_5489_);
lean_dec(v___x_5489_);
if (v___x_5491_ == 0)
{
lean_object* v___x_5492_; 
lean_dec(v_id_5483_);
lean_dec_ref(v_pos_5481_);
lean_dec(v_p_5479_);
v___x_5492_ = lp_honk_x2dproof_Honk_Verify_newTemp(v_c_4885_, v_fst_5486_, v_fst_5487_, v___x_5490_, v_v_5488_);
return v___x_5492_;
}
else
{
lean_object* v___x_5493_; lean_object* v___x_5494_; lean_object* v___x_5495_; lean_object* v___x_5496_; lean_object* v___x_5497_; lean_object* v___x_5498_; lean_object* v___x_5499_; 
v___x_5493_ = l_Int_repr(v_id_5483_);
lean_dec(v_id_5483_);
v___x_5494_ = lp_honk_x2dproof_Honk_Verify_showPath(v_p_5479_);
v___x_5495_ = lean_string_append(v___x_5493_, v___x_5494_);
lean_dec_ref(v___x_5494_);
v___x_5496_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__21));
v___x_5497_ = lean_string_append(v___x_5495_, v___x_5496_);
v___x_5498_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4885_, v_pos_5481_, v___x_5497_);
lean_dec_ref(v___x_5497_);
v___x_5499_ = lp_honk_x2dproof_Honk_Verify_newTemp(v___x_5498_, v_fst_5486_, v_fst_5487_, v___x_5490_, v_v_5488_);
return v___x_5499_;
}
}
case 20:
{
lean_object* v_label_5500_; lean_object* v_pos_5501_; lean_object* v___x_5503_; uint8_t v_isShared_5504_; uint8_t v_isSharedCheck_5554_; 
v_label_5500_ = lean_ctor_get(v_x_4887_, 0);
v_pos_5501_ = lean_ctor_get(v_x_4887_, 1);
v_isSharedCheck_5554_ = !lean_is_exclusive(v_x_4887_);
if (v_isSharedCheck_5554_ == 0)
{
v___x_5503_ = v_x_4887_;
v_isShared_5504_ = v_isSharedCheck_5554_;
goto v_resetjp_5502_;
}
else
{
lean_inc(v_pos_5501_);
lean_inc(v_label_5500_);
lean_dec(v_x_4887_);
v___x_5503_ = lean_box(0);
v_isShared_5504_ = v_isSharedCheck_5554_;
goto v_resetjp_5502_;
}
v_resetjp_5502_:
{
lean_object* v_locks_5505_; lean_object* v_loops_5506_; lean_object* v_caps_5507_; lean_object* v_calls_5508_; lean_object* v_temp_5509_; lean_object* v_errs_5510_; lean_object* v_writes_5511_; lean_object* v___x_5512_; 
v_locks_5505_ = lean_ctor_get(v_c_4885_, 0);
v_loops_5506_ = lean_ctor_get(v_c_4885_, 1);
v_caps_5507_ = lean_ctor_get(v_c_4885_, 2);
v_calls_5508_ = lean_ctor_get(v_c_4885_, 3);
v_temp_5509_ = lean_ctor_get(v_c_4885_, 4);
v_errs_5510_ = lean_ctor_get(v_c_4885_, 5);
v_writes_5511_ = lean_ctor_get(v_c_4885_, 6);
v___x_5512_ = lp_honk_x2dproof_Honk_Verify_findLoop(v_loops_5506_, v_label_5500_);
lean_dec_ref(v_label_5500_);
if (lean_obj_tag(v___x_5512_) == 0)
{
lean_object* v_st_5513_; lean_object* v_pm_5514_; lean_object* v_hv_5515_; lean_object* v___x_5517_; uint8_t v_isShared_5518_; uint8_t v_isSharedCheck_5528_; 
v_st_5513_ = lean_ctor_get(v_v_4886_, 0);
v_pm_5514_ = lean_ctor_get(v_v_4886_, 1);
v_hv_5515_ = lean_ctor_get(v_v_4886_, 2);
v_isSharedCheck_5528_ = !lean_is_exclusive(v_v_4886_);
if (v_isSharedCheck_5528_ == 0)
{
v___x_5517_ = v_v_4886_;
v_isShared_5518_ = v_isSharedCheck_5528_;
goto v_resetjp_5516_;
}
else
{
lean_inc(v_hv_5515_);
lean_inc(v_pm_5514_);
lean_inc(v_st_5513_);
lean_dec(v_v_4886_);
v___x_5517_ = lean_box(0);
v_isShared_5518_ = v_isSharedCheck_5528_;
goto v_resetjp_5516_;
}
v_resetjp_5516_:
{
lean_object* v___x_5519_; lean_object* v___x_5520_; uint8_t v___x_5521_; lean_object* v___x_5523_; 
v___x_5519_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__22));
v___x_5520_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4885_, v_pos_5501_, v___x_5519_);
v___x_5521_ = 1;
if (v_isShared_5518_ == 0)
{
v___x_5523_ = v___x_5517_;
goto v_reusejp_5522_;
}
else
{
lean_object* v_reuseFailAlloc_5527_; 
v_reuseFailAlloc_5527_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_5527_, 0, v_st_5513_);
lean_ctor_set(v_reuseFailAlloc_5527_, 1, v_pm_5514_);
lean_ctor_set(v_reuseFailAlloc_5527_, 2, v_hv_5515_);
v___x_5523_ = v_reuseFailAlloc_5527_;
goto v_reusejp_5522_;
}
v_reusejp_5522_:
{
lean_object* v___x_5525_; 
lean_ctor_set_uint8(v___x_5523_, sizeof(void*)*3, v___x_5521_);
if (v_isShared_5504_ == 0)
{
lean_ctor_set_tag(v___x_5503_, 0);
lean_ctor_set(v___x_5503_, 1, v___x_5523_);
lean_ctor_set(v___x_5503_, 0, v___x_5520_);
v___x_5525_ = v___x_5503_;
goto v_reusejp_5524_;
}
else
{
lean_object* v_reuseFailAlloc_5526_; 
v_reuseFailAlloc_5526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5526_, 0, v___x_5520_);
lean_ctor_set(v_reuseFailAlloc_5526_, 1, v___x_5523_);
v___x_5525_ = v_reuseFailAlloc_5526_;
goto v_reusejp_5524_;
}
v_reusejp_5524_:
{
return v___x_5525_;
}
}
}
}
else
{
lean_object* v___x_5530_; uint8_t v_isShared_5531_; uint8_t v_isSharedCheck_5546_; 
lean_inc(v_writes_5511_);
lean_inc(v_errs_5510_);
lean_inc(v_temp_5509_);
lean_inc(v_calls_5508_);
lean_inc(v_caps_5507_);
lean_inc(v_loops_5506_);
lean_inc(v_locks_5505_);
lean_dec_ref(v_pos_5501_);
v_isSharedCheck_5546_ = !lean_is_exclusive(v_c_4885_);
if (v_isSharedCheck_5546_ == 0)
{
lean_object* v_unused_5547_; lean_object* v_unused_5548_; lean_object* v_unused_5549_; lean_object* v_unused_5550_; lean_object* v_unused_5551_; lean_object* v_unused_5552_; lean_object* v_unused_5553_; 
v_unused_5547_ = lean_ctor_get(v_c_4885_, 6);
lean_dec(v_unused_5547_);
v_unused_5548_ = lean_ctor_get(v_c_4885_, 5);
lean_dec(v_unused_5548_);
v_unused_5549_ = lean_ctor_get(v_c_4885_, 4);
lean_dec(v_unused_5549_);
v_unused_5550_ = lean_ctor_get(v_c_4885_, 3);
lean_dec(v_unused_5550_);
v_unused_5551_ = lean_ctor_get(v_c_4885_, 2);
lean_dec(v_unused_5551_);
v_unused_5552_ = lean_ctor_get(v_c_4885_, 1);
lean_dec(v_unused_5552_);
v_unused_5553_ = lean_ctor_get(v_c_4885_, 0);
lean_dec(v_unused_5553_);
v___x_5530_ = v_c_4885_;
v_isShared_5531_ = v_isSharedCheck_5546_;
goto v_resetjp_5529_;
}
else
{
lean_dec(v_c_4885_);
v___x_5530_ = lean_box(0);
v_isShared_5531_ = v_isSharedCheck_5546_;
goto v_resetjp_5529_;
}
v_resetjp_5529_:
{
lean_object* v_val_5532_; lean_object* v_st_5533_; lean_object* v_pm_5534_; lean_object* v_hv_5535_; lean_object* v___f_5536_; lean_object* v___x_5537_; lean_object* v___x_5539_; 
v_val_5532_ = lean_ctor_get(v___x_5512_, 0);
lean_inc(v_val_5532_);
lean_dec_ref_known(v___x_5512_, 1);
v_st_5533_ = lean_ctor_get(v_v_4886_, 0);
lean_inc(v_st_5533_);
v_pm_5534_ = lean_ctor_get(v_v_4886_, 1);
lean_inc(v_pm_5534_);
v_hv_5535_ = lean_ctor_get(v_v_4886_, 2);
lean_inc(v_hv_5535_);
v___f_5536_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___lam__0), 2, 1);
lean_closure_set(v___f_5536_, 0, v_v_4886_);
v___x_5537_ = l_List_modifyTR___redArg(v_loops_5506_, v_val_5532_, v___f_5536_);
if (v_isShared_5531_ == 0)
{
lean_ctor_set(v___x_5530_, 1, v___x_5537_);
v___x_5539_ = v___x_5530_;
goto v_reusejp_5538_;
}
else
{
lean_object* v_reuseFailAlloc_5545_; 
v_reuseFailAlloc_5545_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5545_, 0, v_locks_5505_);
lean_ctor_set(v_reuseFailAlloc_5545_, 1, v___x_5537_);
lean_ctor_set(v_reuseFailAlloc_5545_, 2, v_caps_5507_);
lean_ctor_set(v_reuseFailAlloc_5545_, 3, v_calls_5508_);
lean_ctor_set(v_reuseFailAlloc_5545_, 4, v_temp_5509_);
lean_ctor_set(v_reuseFailAlloc_5545_, 5, v_errs_5510_);
lean_ctor_set(v_reuseFailAlloc_5545_, 6, v_writes_5511_);
v___x_5539_ = v_reuseFailAlloc_5545_;
goto v_reusejp_5538_;
}
v_reusejp_5538_:
{
uint8_t v___x_5540_; lean_object* v___x_5541_; lean_object* v___x_5543_; 
v___x_5540_ = 1;
v___x_5541_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_5541_, 0, v_st_5533_);
lean_ctor_set(v___x_5541_, 1, v_pm_5534_);
lean_ctor_set(v___x_5541_, 2, v_hv_5535_);
lean_ctor_set_uint8(v___x_5541_, sizeof(void*)*3, v___x_5540_);
if (v_isShared_5504_ == 0)
{
lean_ctor_set_tag(v___x_5503_, 0);
lean_ctor_set(v___x_5503_, 1, v___x_5541_);
lean_ctor_set(v___x_5503_, 0, v___x_5539_);
v___x_5543_ = v___x_5503_;
goto v_reusejp_5542_;
}
else
{
lean_object* v_reuseFailAlloc_5544_; 
v_reuseFailAlloc_5544_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5544_, 0, v___x_5539_);
lean_ctor_set(v_reuseFailAlloc_5544_, 1, v___x_5541_);
v___x_5543_ = v_reuseFailAlloc_5544_;
goto v_reusejp_5542_;
}
v_reusejp_5542_:
{
return v___x_5543_;
}
}
}
}
}
}
case 21:
{
lean_object* v_label_5555_; lean_object* v_pos_5556_; lean_object* v___x_5558_; uint8_t v_isShared_5559_; uint8_t v_isSharedCheck_5609_; 
v_label_5555_ = lean_ctor_get(v_x_4887_, 0);
v_pos_5556_ = lean_ctor_get(v_x_4887_, 1);
v_isSharedCheck_5609_ = !lean_is_exclusive(v_x_4887_);
if (v_isSharedCheck_5609_ == 0)
{
v___x_5558_ = v_x_4887_;
v_isShared_5559_ = v_isSharedCheck_5609_;
goto v_resetjp_5557_;
}
else
{
lean_inc(v_pos_5556_);
lean_inc(v_label_5555_);
lean_dec(v_x_4887_);
v___x_5558_ = lean_box(0);
v_isShared_5559_ = v_isSharedCheck_5609_;
goto v_resetjp_5557_;
}
v_resetjp_5557_:
{
lean_object* v_locks_5560_; lean_object* v_loops_5561_; lean_object* v_caps_5562_; lean_object* v_calls_5563_; lean_object* v_temp_5564_; lean_object* v_errs_5565_; lean_object* v_writes_5566_; lean_object* v___x_5567_; 
v_locks_5560_ = lean_ctor_get(v_c_4885_, 0);
v_loops_5561_ = lean_ctor_get(v_c_4885_, 1);
v_caps_5562_ = lean_ctor_get(v_c_4885_, 2);
v_calls_5563_ = lean_ctor_get(v_c_4885_, 3);
v_temp_5564_ = lean_ctor_get(v_c_4885_, 4);
v_errs_5565_ = lean_ctor_get(v_c_4885_, 5);
v_writes_5566_ = lean_ctor_get(v_c_4885_, 6);
v___x_5567_ = lp_honk_x2dproof_Honk_Verify_findLoop(v_loops_5561_, v_label_5555_);
lean_dec_ref(v_label_5555_);
if (lean_obj_tag(v___x_5567_) == 0)
{
lean_object* v_st_5568_; lean_object* v_pm_5569_; lean_object* v_hv_5570_; lean_object* v___x_5572_; uint8_t v_isShared_5573_; uint8_t v_isSharedCheck_5583_; 
v_st_5568_ = lean_ctor_get(v_v_4886_, 0);
v_pm_5569_ = lean_ctor_get(v_v_4886_, 1);
v_hv_5570_ = lean_ctor_get(v_v_4886_, 2);
v_isSharedCheck_5583_ = !lean_is_exclusive(v_v_4886_);
if (v_isSharedCheck_5583_ == 0)
{
v___x_5572_ = v_v_4886_;
v_isShared_5573_ = v_isSharedCheck_5583_;
goto v_resetjp_5571_;
}
else
{
lean_inc(v_hv_5570_);
lean_inc(v_pm_5569_);
lean_inc(v_st_5568_);
lean_dec(v_v_4886_);
v___x_5572_ = lean_box(0);
v_isShared_5573_ = v_isSharedCheck_5583_;
goto v_resetjp_5571_;
}
v_resetjp_5571_:
{
lean_object* v___x_5574_; lean_object* v___x_5575_; uint8_t v___x_5576_; lean_object* v___x_5578_; 
v___x_5574_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__23));
v___x_5575_ = lp_honk_x2dproof_Honk_Verify_err(v_c_4885_, v_pos_5556_, v___x_5574_);
v___x_5576_ = 1;
if (v_isShared_5573_ == 0)
{
v___x_5578_ = v___x_5572_;
goto v_reusejp_5577_;
}
else
{
lean_object* v_reuseFailAlloc_5582_; 
v_reuseFailAlloc_5582_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_5582_, 0, v_st_5568_);
lean_ctor_set(v_reuseFailAlloc_5582_, 1, v_pm_5569_);
lean_ctor_set(v_reuseFailAlloc_5582_, 2, v_hv_5570_);
v___x_5578_ = v_reuseFailAlloc_5582_;
goto v_reusejp_5577_;
}
v_reusejp_5577_:
{
lean_object* v___x_5580_; 
lean_ctor_set_uint8(v___x_5578_, sizeof(void*)*3, v___x_5576_);
if (v_isShared_5559_ == 0)
{
lean_ctor_set_tag(v___x_5558_, 0);
lean_ctor_set(v___x_5558_, 1, v___x_5578_);
lean_ctor_set(v___x_5558_, 0, v___x_5575_);
v___x_5580_ = v___x_5558_;
goto v_reusejp_5579_;
}
else
{
lean_object* v_reuseFailAlloc_5581_; 
v_reuseFailAlloc_5581_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5581_, 0, v___x_5575_);
lean_ctor_set(v_reuseFailAlloc_5581_, 1, v___x_5578_);
v___x_5580_ = v_reuseFailAlloc_5581_;
goto v_reusejp_5579_;
}
v_reusejp_5579_:
{
return v___x_5580_;
}
}
}
}
else
{
lean_object* v___x_5585_; uint8_t v_isShared_5586_; uint8_t v_isSharedCheck_5601_; 
lean_inc(v_writes_5566_);
lean_inc(v_errs_5565_);
lean_inc(v_temp_5564_);
lean_inc(v_calls_5563_);
lean_inc(v_caps_5562_);
lean_inc(v_loops_5561_);
lean_inc(v_locks_5560_);
lean_dec_ref(v_pos_5556_);
v_isSharedCheck_5601_ = !lean_is_exclusive(v_c_4885_);
if (v_isSharedCheck_5601_ == 0)
{
lean_object* v_unused_5602_; lean_object* v_unused_5603_; lean_object* v_unused_5604_; lean_object* v_unused_5605_; lean_object* v_unused_5606_; lean_object* v_unused_5607_; lean_object* v_unused_5608_; 
v_unused_5602_ = lean_ctor_get(v_c_4885_, 6);
lean_dec(v_unused_5602_);
v_unused_5603_ = lean_ctor_get(v_c_4885_, 5);
lean_dec(v_unused_5603_);
v_unused_5604_ = lean_ctor_get(v_c_4885_, 4);
lean_dec(v_unused_5604_);
v_unused_5605_ = lean_ctor_get(v_c_4885_, 3);
lean_dec(v_unused_5605_);
v_unused_5606_ = lean_ctor_get(v_c_4885_, 2);
lean_dec(v_unused_5606_);
v_unused_5607_ = lean_ctor_get(v_c_4885_, 1);
lean_dec(v_unused_5607_);
v_unused_5608_ = lean_ctor_get(v_c_4885_, 0);
lean_dec(v_unused_5608_);
v___x_5585_ = v_c_4885_;
v_isShared_5586_ = v_isSharedCheck_5601_;
goto v_resetjp_5584_;
}
else
{
lean_dec(v_c_4885_);
v___x_5585_ = lean_box(0);
v_isShared_5586_ = v_isSharedCheck_5601_;
goto v_resetjp_5584_;
}
v_resetjp_5584_:
{
lean_object* v_val_5587_; lean_object* v_st_5588_; lean_object* v_pm_5589_; lean_object* v_hv_5590_; lean_object* v___f_5591_; lean_object* v___x_5592_; lean_object* v___x_5594_; 
v_val_5587_ = lean_ctor_get(v___x_5567_, 0);
lean_inc(v_val_5587_);
lean_dec_ref_known(v___x_5567_, 1);
v_st_5588_ = lean_ctor_get(v_v_4886_, 0);
lean_inc(v_st_5588_);
v_pm_5589_ = lean_ctor_get(v_v_4886_, 1);
lean_inc(v_pm_5589_);
v_hv_5590_ = lean_ctor_get(v_v_4886_, 2);
lean_inc(v_hv_5590_);
v___f_5591_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___lam__1), 2, 1);
lean_closure_set(v___f_5591_, 0, v_v_4886_);
v___x_5592_ = l_List_modifyTR___redArg(v_loops_5561_, v_val_5587_, v___f_5591_);
if (v_isShared_5586_ == 0)
{
lean_ctor_set(v___x_5585_, 1, v___x_5592_);
v___x_5594_ = v___x_5585_;
goto v_reusejp_5593_;
}
else
{
lean_object* v_reuseFailAlloc_5600_; 
v_reuseFailAlloc_5600_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5600_, 0, v_locks_5560_);
lean_ctor_set(v_reuseFailAlloc_5600_, 1, v___x_5592_);
lean_ctor_set(v_reuseFailAlloc_5600_, 2, v_caps_5562_);
lean_ctor_set(v_reuseFailAlloc_5600_, 3, v_calls_5563_);
lean_ctor_set(v_reuseFailAlloc_5600_, 4, v_temp_5564_);
lean_ctor_set(v_reuseFailAlloc_5600_, 5, v_errs_5565_);
lean_ctor_set(v_reuseFailAlloc_5600_, 6, v_writes_5566_);
v___x_5594_ = v_reuseFailAlloc_5600_;
goto v_reusejp_5593_;
}
v_reusejp_5593_:
{
uint8_t v___x_5595_; lean_object* v___x_5596_; lean_object* v___x_5598_; 
v___x_5595_ = 1;
v___x_5596_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_5596_, 0, v_st_5588_);
lean_ctor_set(v___x_5596_, 1, v_pm_5589_);
lean_ctor_set(v___x_5596_, 2, v_hv_5590_);
lean_ctor_set_uint8(v___x_5596_, sizeof(void*)*3, v___x_5595_);
if (v_isShared_5559_ == 0)
{
lean_ctor_set_tag(v___x_5558_, 0);
lean_ctor_set(v___x_5558_, 1, v___x_5596_);
lean_ctor_set(v___x_5558_, 0, v___x_5594_);
v___x_5598_ = v___x_5558_;
goto v_reusejp_5597_;
}
else
{
lean_object* v_reuseFailAlloc_5599_; 
v_reuseFailAlloc_5599_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5599_, 0, v___x_5594_);
lean_ctor_set(v_reuseFailAlloc_5599_, 1, v___x_5596_);
v___x_5598_ = v_reuseFailAlloc_5599_;
goto v_reusejp_5597_;
}
v_reusejp_5597_:
{
return v___x_5598_;
}
}
}
}
}
}
case 22:
{
lean_object* v_st_5610_; lean_object* v_pm_5611_; lean_object* v_hv_5612_; lean_object* v___x_5614_; uint8_t v_isShared_5615_; uint8_t v_isSharedCheck_5621_; 
lean_dec_ref_known(v_x_4887_, 1);
v_st_5610_ = lean_ctor_get(v_v_4886_, 0);
v_pm_5611_ = lean_ctor_get(v_v_4886_, 1);
v_hv_5612_ = lean_ctor_get(v_v_4886_, 2);
v_isSharedCheck_5621_ = !lean_is_exclusive(v_v_4886_);
if (v_isSharedCheck_5621_ == 0)
{
v___x_5614_ = v_v_4886_;
v_isShared_5615_ = v_isSharedCheck_5621_;
goto v_resetjp_5613_;
}
else
{
lean_inc(v_hv_5612_);
lean_inc(v_pm_5611_);
lean_inc(v_st_5610_);
lean_dec(v_v_4886_);
v___x_5614_ = lean_box(0);
v_isShared_5615_ = v_isSharedCheck_5621_;
goto v_resetjp_5613_;
}
v_resetjp_5613_:
{
uint8_t v___x_5616_; lean_object* v___x_5618_; 
v___x_5616_ = 1;
if (v_isShared_5615_ == 0)
{
v___x_5618_ = v___x_5614_;
goto v_reusejp_5617_;
}
else
{
lean_object* v_reuseFailAlloc_5620_; 
v_reuseFailAlloc_5620_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_5620_, 0, v_st_5610_);
lean_ctor_set(v_reuseFailAlloc_5620_, 1, v_pm_5611_);
lean_ctor_set(v_reuseFailAlloc_5620_, 2, v_hv_5612_);
v___x_5618_ = v_reuseFailAlloc_5620_;
goto v_reusejp_5617_;
}
v_reusejp_5617_:
{
lean_object* v___x_5619_; 
lean_ctor_set_uint8(v___x_5618_, sizeof(void*)*3, v___x_5616_);
v___x_5619_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5619_, 0, v_c_4885_);
lean_ctor_set(v___x_5619_, 1, v___x_5618_);
return v___x_5619_;
}
}
}
default: 
{
lean_object* v___x_5622_; 
lean_dec_ref(v_x_4887_);
v___x_5622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5622_, 0, v_c_4885_);
lean_ctor_set(v___x_5622_, 1, v_v_4886_);
return v___x_5622_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0(lean_object* v___ks_5623_, lean_object* v_c_5624_, lean_object* v_v_5625_, lean_object* v_x_5626_){
_start:
{
lean_object* v___x_5627_; 
v___x_5627_ = lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg(v_c_5624_, v_v_5625_, v_x_5626_);
return v___x_5627_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf0___boxed(lean_object* v___ks_5628_, lean_object* v_c_5629_, lean_object* v_v_5630_, lean_object* v_x_5631_){
_start:
{
lean_object* v_res_5632_; 
v_res_5632_ = lp_honk_x2dproof_Honk_Verify_evLeaf0(v___ks_5628_, v_c_5629_, v_v_5630_, v_x_5631_);
lean_dec(v___ks_5628_);
return v_res_5632_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_covered(lean_object* v_w_5633_, lean_object* v_p_5634_){
_start:
{
lean_object* v___x_5635_; lean_object* v___x_5636_; uint8_t v___x_5637_; 
v___x_5635_ = l_List_lengthTR___redArg(v_w_5633_);
v___x_5636_ = l_List_lengthTR___redArg(v_p_5634_);
v___x_5637_ = lean_nat_dec_le(v___x_5635_, v___x_5636_);
lean_dec(v___x_5636_);
lean_dec(v___x_5635_);
if (v___x_5637_ == 0)
{
return v___x_5637_;
}
else
{
uint8_t v___x_5638_; 
v___x_5638_ = lp_honk_x2dproof_Honk_Verify_overlap(v_w_5633_, v_p_5634_);
return v___x_5638_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_covered___boxed(lean_object* v_w_5639_, lean_object* v_p_5640_){
_start:
{
uint8_t v_res_5641_; lean_object* v_r_5642_; 
v_res_5641_ = lp_honk_x2dproof_Honk_Verify_covered(v_w_5639_, v_p_5640_);
lean_dec(v_p_5640_);
lean_dec(v_w_5639_);
v_r_5642_ = lean_box(v_res_5641_);
return v_r_5642_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_wOk_spec__1(lean_object* v_p_5643_, lean_object* v_x_5644_){
_start:
{
if (lean_obj_tag(v_x_5644_) == 0)
{
uint8_t v___x_5645_; 
v___x_5645_ = 0;
return v___x_5645_;
}
else
{
lean_object* v_head_5646_; lean_object* v_tail_5647_; uint8_t v___x_5648_; 
v_head_5646_ = lean_ctor_get(v_x_5644_, 0);
v_tail_5647_ = lean_ctor_get(v_x_5644_, 1);
v___x_5648_ = lp_honk_x2dproof_Honk_Verify_covered(v_head_5646_, v_p_5643_);
if (v___x_5648_ == 0)
{
v_x_5644_ = v_tail_5647_;
goto _start;
}
else
{
return v___x_5648_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_wOk_spec__1___boxed(lean_object* v_p_5650_, lean_object* v_x_5651_){
_start:
{
uint8_t v_res_5652_; lean_object* v_r_5653_; 
v_res_5652_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_wOk_spec__1(v_p_5650_, v_x_5651_);
lean_dec(v_x_5651_);
lean_dec(v_p_5650_);
v_r_5653_ = lean_box(v_res_5652_);
return v_r_5653_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_wOk_spec__0(lean_object* v_r_5654_, lean_object* v_x_5655_){
_start:
{
if (lean_obj_tag(v_x_5655_) == 0)
{
lean_object* v___x_5656_; 
v___x_5656_ = lean_box(0);
return v___x_5656_;
}
else
{
lean_object* v_head_5657_; lean_object* v_tail_5658_; lean_object* v_fst_5659_; uint8_t v___x_5660_; 
v_head_5657_ = lean_ctor_get(v_x_5655_, 0);
v_tail_5658_ = lean_ctor_get(v_x_5655_, 1);
v_fst_5659_ = lean_ctor_get(v_head_5657_, 0);
v___x_5660_ = lean_int_dec_eq(v_fst_5659_, v_r_5654_);
if (v___x_5660_ == 0)
{
v_x_5655_ = v_tail_5658_;
goto _start;
}
else
{
lean_object* v___x_5662_; 
lean_inc(v_head_5657_);
v___x_5662_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5662_, 0, v_head_5657_);
return v___x_5662_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_wOk_spec__0___boxed(lean_object* v_r_5663_, lean_object* v_x_5664_){
_start:
{
lean_object* v_res_5665_; 
v_res_5665_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_wOk_spec__0(v_r_5663_, v_x_5664_);
lean_dec(v_x_5664_);
lean_dec(v_r_5663_);
return v_res_5665_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_wOk(lean_object* v_ws_5666_, lean_object* v_r_5667_, lean_object* v_p_5668_){
_start:
{
lean_object* v___x_5669_; uint8_t v___x_5670_; 
v___x_5669_ = ((lean_object*)(lp_honk_x2dproof_List_findIdx_x3f_go___at___00Honk_Verify_thruAbove_spec__0___closed__1));
v___x_5670_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_hvHit_spec__0(v___x_5669_, v_p_5668_);
if (v___x_5670_ == 0)
{
lean_object* v___x_5671_; 
v___x_5671_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_wOk_spec__0(v_r_5667_, v_ws_5666_);
if (lean_obj_tag(v___x_5671_) == 0)
{
uint8_t v___x_5672_; 
v___x_5672_ = 1;
return v___x_5672_;
}
else
{
lean_object* v_val_5673_; lean_object* v_snd_5674_; uint8_t v___x_5675_; 
v_val_5673_ = lean_ctor_get(v___x_5671_, 0);
lean_inc(v_val_5673_);
lean_dec_ref_known(v___x_5671_, 1);
v_snd_5674_ = lean_ctor_get(v_val_5673_, 1);
lean_inc(v_snd_5674_);
lean_dec(v_val_5673_);
v___x_5675_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_wOk_spec__1(v_p_5668_, v_snd_5674_);
lean_dec(v_snd_5674_);
return v___x_5675_;
}
}
else
{
return v___x_5670_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_wOk___boxed(lean_object* v_ws_5676_, lean_object* v_r_5677_, lean_object* v_p_5678_){
_start:
{
uint8_t v_res_5679_; lean_object* v_r_5680_; 
v_res_5679_ = lp_honk_x2dproof_Honk_Verify_wOk(v_ws_5676_, v_r_5677_, v_p_5678_);
lean_dec(v_p_5678_);
lean_dec(v_r_5677_);
lean_dec(v_ws_5676_);
v_r_5680_ = lean_box(v_res_5679_);
return v_r_5680_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_wPlaces_spec__1(lean_object* v_ls_5681_, lean_object* v_a_5682_, lean_object* v_a_5683_){
_start:
{
if (lean_obj_tag(v_a_5682_) == 0)
{
lean_object* v___x_5684_; 
lean_dec(v_ls_5681_);
v___x_5684_ = l_List_reverse___redArg(v_a_5683_);
return v___x_5684_;
}
else
{
lean_object* v_head_5685_; lean_object* v_tail_5686_; lean_object* v___x_5688_; uint8_t v_isShared_5689_; uint8_t v_isSharedCheck_5708_; 
v_head_5685_ = lean_ctor_get(v_a_5682_, 0);
v_tail_5686_ = lean_ctor_get(v_a_5682_, 1);
v_isSharedCheck_5708_ = !lean_is_exclusive(v_a_5682_);
if (v_isSharedCheck_5708_ == 0)
{
v___x_5688_ = v_a_5682_;
v_isShared_5689_ = v_isSharedCheck_5708_;
goto v_resetjp_5687_;
}
else
{
lean_inc(v_tail_5686_);
lean_inc(v_head_5685_);
lean_dec(v_a_5682_);
v___x_5688_ = lean_box(0);
v_isShared_5689_ = v_isSharedCheck_5708_;
goto v_resetjp_5687_;
}
v_resetjp_5687_:
{
lean_object* v_id_5690_; lean_object* v___x_5691_; lean_object* v___x_5692_; lean_object* v_snd_5693_; lean_object* v_fst_5694_; lean_object* v_fst_5695_; lean_object* v___x_5697_; uint8_t v_isShared_5698_; uint8_t v_isSharedCheck_5706_; 
v_id_5690_ = lean_ctor_get(v_head_5685_, 0);
lean_inc(v_id_5690_);
lean_dec(v_head_5685_);
v___x_5691_ = lean_box(0);
lean_inc(v_ls_5681_);
v___x_5692_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_5681_, v_id_5690_, v___x_5691_);
v_snd_5693_ = lean_ctor_get(v___x_5692_, 1);
lean_inc(v_snd_5693_);
v_fst_5694_ = lean_ctor_get(v___x_5692_, 0);
lean_inc(v_fst_5694_);
lean_dec_ref(v___x_5692_);
v_fst_5695_ = lean_ctor_get(v_snd_5693_, 0);
v_isSharedCheck_5706_ = !lean_is_exclusive(v_snd_5693_);
if (v_isSharedCheck_5706_ == 0)
{
lean_object* v_unused_5707_; 
v_unused_5707_ = lean_ctor_get(v_snd_5693_, 1);
lean_dec(v_unused_5707_);
v___x_5697_ = v_snd_5693_;
v_isShared_5698_ = v_isSharedCheck_5706_;
goto v_resetjp_5696_;
}
else
{
lean_inc(v_fst_5695_);
lean_dec(v_snd_5693_);
v___x_5697_ = lean_box(0);
v_isShared_5698_ = v_isSharedCheck_5706_;
goto v_resetjp_5696_;
}
v_resetjp_5696_:
{
lean_object* v___x_5700_; 
if (v_isShared_5698_ == 0)
{
lean_ctor_set(v___x_5697_, 1, v_fst_5695_);
lean_ctor_set(v___x_5697_, 0, v_fst_5694_);
v___x_5700_ = v___x_5697_;
goto v_reusejp_5699_;
}
else
{
lean_object* v_reuseFailAlloc_5705_; 
v_reuseFailAlloc_5705_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5705_, 0, v_fst_5694_);
lean_ctor_set(v_reuseFailAlloc_5705_, 1, v_fst_5695_);
v___x_5700_ = v_reuseFailAlloc_5705_;
goto v_reusejp_5699_;
}
v_reusejp_5699_:
{
lean_object* v___x_5702_; 
if (v_isShared_5689_ == 0)
{
lean_ctor_set(v___x_5688_, 1, v_a_5683_);
lean_ctor_set(v___x_5688_, 0, v___x_5700_);
v___x_5702_ = v___x_5688_;
goto v_reusejp_5701_;
}
else
{
lean_object* v_reuseFailAlloc_5704_; 
v_reuseFailAlloc_5704_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5704_, 0, v___x_5700_);
lean_ctor_set(v_reuseFailAlloc_5704_, 1, v_a_5683_);
v___x_5702_ = v_reuseFailAlloc_5704_;
goto v_reusejp_5701_;
}
v_reusejp_5701_:
{
v_a_5682_ = v_tail_5686_;
v_a_5683_ = v___x_5702_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_wPlaces_spec__0(lean_object* v_s_5709_, lean_object* v_p_5710_, lean_object* v_ls_5711_, lean_object* v_a_5712_, lean_object* v_a_5713_){
_start:
{
if (lean_obj_tag(v_a_5712_) == 0)
{
lean_object* v___x_5714_; 
lean_dec(v_ls_5711_);
lean_dec(v_p_5710_);
lean_dec_ref(v_s_5709_);
v___x_5714_ = l_List_reverse___redArg(v_a_5713_);
return v___x_5714_;
}
else
{
lean_object* v_head_5715_; lean_object* v_tail_5716_; lean_object* v___x_5718_; uint8_t v_isShared_5719_; uint8_t v_isSharedCheck_5738_; 
v_head_5715_ = lean_ctor_get(v_a_5712_, 0);
v_tail_5716_ = lean_ctor_get(v_a_5712_, 1);
v_isSharedCheck_5738_ = !lean_is_exclusive(v_a_5712_);
if (v_isSharedCheck_5738_ == 0)
{
v___x_5718_ = v_a_5712_;
v_isShared_5719_ = v_isSharedCheck_5738_;
goto v_resetjp_5717_;
}
else
{
lean_inc(v_tail_5716_);
lean_inc(v_head_5715_);
lean_dec(v_a_5712_);
v___x_5718_ = lean_box(0);
v_isShared_5719_ = v_isSharedCheck_5738_;
goto v_resetjp_5717_;
}
v_resetjp_5717_:
{
lean_object* v_id_5720_; lean_object* v___x_5721_; lean_object* v___x_5722_; lean_object* v_snd_5723_; lean_object* v_fst_5724_; lean_object* v_fst_5725_; lean_object* v___x_5727_; uint8_t v_isShared_5728_; uint8_t v_isSharedCheck_5736_; 
v_id_5720_ = lean_ctor_get(v_s_5709_, 0);
lean_inc(v_p_5710_);
v___x_5721_ = l_List_appendTR___redArg(v_p_5710_, v_head_5715_);
lean_inc(v_id_5720_);
lean_inc(v_ls_5711_);
v___x_5722_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_5711_, v_id_5720_, v___x_5721_);
v_snd_5723_ = lean_ctor_get(v___x_5722_, 1);
lean_inc(v_snd_5723_);
v_fst_5724_ = lean_ctor_get(v___x_5722_, 0);
lean_inc(v_fst_5724_);
lean_dec_ref(v___x_5722_);
v_fst_5725_ = lean_ctor_get(v_snd_5723_, 0);
v_isSharedCheck_5736_ = !lean_is_exclusive(v_snd_5723_);
if (v_isSharedCheck_5736_ == 0)
{
lean_object* v_unused_5737_; 
v_unused_5737_ = lean_ctor_get(v_snd_5723_, 1);
lean_dec(v_unused_5737_);
v___x_5727_ = v_snd_5723_;
v_isShared_5728_ = v_isSharedCheck_5736_;
goto v_resetjp_5726_;
}
else
{
lean_inc(v_fst_5725_);
lean_dec(v_snd_5723_);
v___x_5727_ = lean_box(0);
v_isShared_5728_ = v_isSharedCheck_5736_;
goto v_resetjp_5726_;
}
v_resetjp_5726_:
{
lean_object* v___x_5730_; 
if (v_isShared_5728_ == 0)
{
lean_ctor_set(v___x_5727_, 1, v_fst_5725_);
lean_ctor_set(v___x_5727_, 0, v_fst_5724_);
v___x_5730_ = v___x_5727_;
goto v_reusejp_5729_;
}
else
{
lean_object* v_reuseFailAlloc_5735_; 
v_reuseFailAlloc_5735_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5735_, 0, v_fst_5724_);
lean_ctor_set(v_reuseFailAlloc_5735_, 1, v_fst_5725_);
v___x_5730_ = v_reuseFailAlloc_5735_;
goto v_reusejp_5729_;
}
v_reusejp_5729_:
{
lean_object* v___x_5732_; 
if (v_isShared_5719_ == 0)
{
lean_ctor_set(v___x_5718_, 1, v_a_5713_);
lean_ctor_set(v___x_5718_, 0, v___x_5730_);
v___x_5732_ = v___x_5718_;
goto v_reusejp_5731_;
}
else
{
lean_object* v_reuseFailAlloc_5734_; 
v_reuseFailAlloc_5734_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5734_, 0, v___x_5730_);
lean_ctor_set(v_reuseFailAlloc_5734_, 1, v_a_5713_);
v___x_5732_ = v_reuseFailAlloc_5734_;
goto v_reusejp_5731_;
}
v_reusejp_5731_:
{
v_a_5712_ = v_tail_5716_;
v_a_5713_ = v___x_5732_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_wPlaces(lean_object* v_ls_5739_, lean_object* v_x_5740_){
_start:
{
lean_object* v_s_5742_; lean_object* v_p_5743_; 
switch(lean_obj_tag(v_x_5740_))
{
case 1:
{
lean_object* v_s_5765_; lean_object* v_p_5766_; lean_object* v_id_5767_; lean_object* v___x_5768_; lean_object* v_snd_5769_; lean_object* v_fst_5770_; lean_object* v___x_5772_; uint8_t v_isShared_5773_; uint8_t v_isSharedCheck_5787_; 
v_s_5765_ = lean_ctor_get(v_x_5740_, 0);
lean_inc_ref(v_s_5765_);
v_p_5766_ = lean_ctor_get(v_x_5740_, 1);
lean_inc(v_p_5766_);
lean_dec_ref_known(v_x_5740_, 3);
v_id_5767_ = lean_ctor_get(v_s_5765_, 0);
lean_inc(v_id_5767_);
lean_dec_ref(v_s_5765_);
v___x_5768_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_5739_, v_id_5767_, v_p_5766_);
v_snd_5769_ = lean_ctor_get(v___x_5768_, 1);
v_fst_5770_ = lean_ctor_get(v___x_5768_, 0);
v_isSharedCheck_5787_ = !lean_is_exclusive(v___x_5768_);
if (v_isSharedCheck_5787_ == 0)
{
v___x_5772_ = v___x_5768_;
v_isShared_5773_ = v_isSharedCheck_5787_;
goto v_resetjp_5771_;
}
else
{
lean_inc(v_snd_5769_);
lean_inc(v_fst_5770_);
lean_dec(v___x_5768_);
v___x_5772_ = lean_box(0);
v_isShared_5773_ = v_isSharedCheck_5787_;
goto v_resetjp_5771_;
}
v_resetjp_5771_:
{
lean_object* v_fst_5774_; lean_object* v___x_5776_; uint8_t v_isShared_5777_; uint8_t v_isSharedCheck_5785_; 
v_fst_5774_ = lean_ctor_get(v_snd_5769_, 0);
v_isSharedCheck_5785_ = !lean_is_exclusive(v_snd_5769_);
if (v_isSharedCheck_5785_ == 0)
{
lean_object* v_unused_5786_; 
v_unused_5786_ = lean_ctor_get(v_snd_5769_, 1);
lean_dec(v_unused_5786_);
v___x_5776_ = v_snd_5769_;
v_isShared_5777_ = v_isSharedCheck_5785_;
goto v_resetjp_5775_;
}
else
{
lean_inc(v_fst_5774_);
lean_dec(v_snd_5769_);
v___x_5776_ = lean_box(0);
v_isShared_5777_ = v_isSharedCheck_5785_;
goto v_resetjp_5775_;
}
v_resetjp_5775_:
{
lean_object* v___x_5779_; 
if (v_isShared_5777_ == 0)
{
lean_ctor_set(v___x_5776_, 1, v_fst_5774_);
lean_ctor_set(v___x_5776_, 0, v_fst_5770_);
v___x_5779_ = v___x_5776_;
goto v_reusejp_5778_;
}
else
{
lean_object* v_reuseFailAlloc_5784_; 
v_reuseFailAlloc_5784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5784_, 0, v_fst_5770_);
lean_ctor_set(v_reuseFailAlloc_5784_, 1, v_fst_5774_);
v___x_5779_ = v_reuseFailAlloc_5784_;
goto v_reusejp_5778_;
}
v_reusejp_5778_:
{
lean_object* v___x_5780_; lean_object* v___x_5782_; 
v___x_5780_ = lean_box(0);
if (v_isShared_5773_ == 0)
{
lean_ctor_set_tag(v___x_5772_, 1);
lean_ctor_set(v___x_5772_, 1, v___x_5780_);
lean_ctor_set(v___x_5772_, 0, v___x_5779_);
v___x_5782_ = v___x_5772_;
goto v_reusejp_5781_;
}
else
{
lean_object* v_reuseFailAlloc_5783_; 
v_reuseFailAlloc_5783_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5783_, 0, v___x_5779_);
lean_ctor_set(v_reuseFailAlloc_5783_, 1, v___x_5780_);
v___x_5782_ = v_reuseFailAlloc_5783_;
goto v_reusejp_5781_;
}
v_reusejp_5781_:
{
return v___x_5782_;
}
}
}
}
}
case 2:
{
lean_object* v_s_5788_; lean_object* v_p_5789_; 
v_s_5788_ = lean_ctor_get(v_x_5740_, 0);
lean_inc_ref(v_s_5788_);
v_p_5789_ = lean_ctor_get(v_x_5740_, 1);
lean_inc(v_p_5789_);
lean_dec_ref_known(v_x_5740_, 3);
v_s_5742_ = v_s_5788_;
v_p_5743_ = v_p_5789_;
goto v___jp_5741_;
}
case 3:
{
lean_object* v_s_5790_; lean_object* v_p_5791_; 
v_s_5790_ = lean_ctor_get(v_x_5740_, 0);
lean_inc_ref(v_s_5790_);
v_p_5791_ = lean_ctor_get(v_x_5740_, 1);
lean_inc(v_p_5791_);
lean_dec_ref_known(v_x_5740_, 3);
v_s_5742_ = v_s_5790_;
v_p_5743_ = v_p_5791_;
goto v___jp_5741_;
}
case 9:
{
uint8_t v_isMut_5792_; 
v_isMut_5792_ = lean_ctor_get_uint8(v_x_5740_, sizeof(void*)*4);
if (v_isMut_5792_ == 1)
{
lean_object* v_s_5793_; lean_object* v_p_5794_; lean_object* v_id_5795_; lean_object* v___x_5796_; lean_object* v_snd_5797_; lean_object* v_fst_5798_; lean_object* v___x_5800_; uint8_t v_isShared_5801_; uint8_t v_isSharedCheck_5815_; 
v_s_5793_ = lean_ctor_get(v_x_5740_, 0);
lean_inc_ref(v_s_5793_);
v_p_5794_ = lean_ctor_get(v_x_5740_, 1);
lean_inc(v_p_5794_);
lean_dec_ref_known(v_x_5740_, 4);
v_id_5795_ = lean_ctor_get(v_s_5793_, 0);
lean_inc(v_id_5795_);
lean_dec_ref(v_s_5793_);
v___x_5796_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_5739_, v_id_5795_, v_p_5794_);
v_snd_5797_ = lean_ctor_get(v___x_5796_, 1);
v_fst_5798_ = lean_ctor_get(v___x_5796_, 0);
v_isSharedCheck_5815_ = !lean_is_exclusive(v___x_5796_);
if (v_isSharedCheck_5815_ == 0)
{
v___x_5800_ = v___x_5796_;
v_isShared_5801_ = v_isSharedCheck_5815_;
goto v_resetjp_5799_;
}
else
{
lean_inc(v_snd_5797_);
lean_inc(v_fst_5798_);
lean_dec(v___x_5796_);
v___x_5800_ = lean_box(0);
v_isShared_5801_ = v_isSharedCheck_5815_;
goto v_resetjp_5799_;
}
v_resetjp_5799_:
{
lean_object* v_fst_5802_; lean_object* v___x_5804_; uint8_t v_isShared_5805_; uint8_t v_isSharedCheck_5813_; 
v_fst_5802_ = lean_ctor_get(v_snd_5797_, 0);
v_isSharedCheck_5813_ = !lean_is_exclusive(v_snd_5797_);
if (v_isSharedCheck_5813_ == 0)
{
lean_object* v_unused_5814_; 
v_unused_5814_ = lean_ctor_get(v_snd_5797_, 1);
lean_dec(v_unused_5814_);
v___x_5804_ = v_snd_5797_;
v_isShared_5805_ = v_isSharedCheck_5813_;
goto v_resetjp_5803_;
}
else
{
lean_inc(v_fst_5802_);
lean_dec(v_snd_5797_);
v___x_5804_ = lean_box(0);
v_isShared_5805_ = v_isSharedCheck_5813_;
goto v_resetjp_5803_;
}
v_resetjp_5803_:
{
lean_object* v___x_5807_; 
if (v_isShared_5805_ == 0)
{
lean_ctor_set(v___x_5804_, 1, v_fst_5802_);
lean_ctor_set(v___x_5804_, 0, v_fst_5798_);
v___x_5807_ = v___x_5804_;
goto v_reusejp_5806_;
}
else
{
lean_object* v_reuseFailAlloc_5812_; 
v_reuseFailAlloc_5812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5812_, 0, v_fst_5798_);
lean_ctor_set(v_reuseFailAlloc_5812_, 1, v_fst_5802_);
v___x_5807_ = v_reuseFailAlloc_5812_;
goto v_reusejp_5806_;
}
v_reusejp_5806_:
{
lean_object* v___x_5808_; lean_object* v___x_5810_; 
v___x_5808_ = lean_box(0);
if (v_isShared_5801_ == 0)
{
lean_ctor_set_tag(v___x_5800_, 1);
lean_ctor_set(v___x_5800_, 1, v___x_5808_);
lean_ctor_set(v___x_5800_, 0, v___x_5807_);
v___x_5810_ = v___x_5800_;
goto v_reusejp_5809_;
}
else
{
lean_object* v_reuseFailAlloc_5811_; 
v_reuseFailAlloc_5811_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5811_, 0, v___x_5807_);
lean_ctor_set(v_reuseFailAlloc_5811_, 1, v___x_5808_);
v___x_5810_ = v_reuseFailAlloc_5811_;
goto v_reusejp_5809_;
}
v_reusejp_5809_:
{
return v___x_5810_;
}
}
}
}
}
else
{
lean_object* v___x_5816_; 
lean_dec_ref_known(v_x_5740_, 4);
lean_dec(v_ls_5739_);
v___x_5816_ = lean_box(0);
return v___x_5816_;
}
}
case 31:
{
lean_object* v_s_5817_; lean_object* v_p_5818_; lean_object* v_ws_5819_; lean_object* v___x_5820_; lean_object* v___x_5821_; 
v_s_5817_ = lean_ctor_get(v_x_5740_, 0);
lean_inc_ref(v_s_5817_);
v_p_5818_ = lean_ctor_get(v_x_5740_, 1);
lean_inc(v_p_5818_);
v_ws_5819_ = lean_ctor_get(v_x_5740_, 3);
lean_inc(v_ws_5819_);
lean_dec_ref_known(v_x_5740_, 5);
v___x_5820_ = lean_box(0);
v___x_5821_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_wPlaces_spec__0(v_s_5817_, v_p_5818_, v_ls_5739_, v_ws_5819_, v___x_5820_);
return v___x_5821_;
}
case 7:
{
lean_object* v_s_5822_; lean_object* v_id_5823_; lean_object* v___x_5824_; lean_object* v___x_5825_; lean_object* v_snd_5826_; lean_object* v_fst_5827_; lean_object* v___x_5829_; uint8_t v_isShared_5830_; uint8_t v_isSharedCheck_5843_; 
v_s_5822_ = lean_ctor_get(v_x_5740_, 0);
lean_inc_ref(v_s_5822_);
lean_dec_ref_known(v_x_5740_, 2);
v_id_5823_ = lean_ctor_get(v_s_5822_, 0);
lean_inc(v_id_5823_);
lean_dec_ref(v_s_5822_);
v___x_5824_ = lean_box(0);
v___x_5825_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_5739_, v_id_5823_, v___x_5824_);
v_snd_5826_ = lean_ctor_get(v___x_5825_, 1);
v_fst_5827_ = lean_ctor_get(v___x_5825_, 0);
v_isSharedCheck_5843_ = !lean_is_exclusive(v___x_5825_);
if (v_isSharedCheck_5843_ == 0)
{
v___x_5829_ = v___x_5825_;
v_isShared_5830_ = v_isSharedCheck_5843_;
goto v_resetjp_5828_;
}
else
{
lean_inc(v_snd_5826_);
lean_inc(v_fst_5827_);
lean_dec(v___x_5825_);
v___x_5829_ = lean_box(0);
v_isShared_5830_ = v_isSharedCheck_5843_;
goto v_resetjp_5828_;
}
v_resetjp_5828_:
{
lean_object* v_fst_5831_; lean_object* v___x_5833_; uint8_t v_isShared_5834_; uint8_t v_isSharedCheck_5841_; 
v_fst_5831_ = lean_ctor_get(v_snd_5826_, 0);
v_isSharedCheck_5841_ = !lean_is_exclusive(v_snd_5826_);
if (v_isSharedCheck_5841_ == 0)
{
lean_object* v_unused_5842_; 
v_unused_5842_ = lean_ctor_get(v_snd_5826_, 1);
lean_dec(v_unused_5842_);
v___x_5833_ = v_snd_5826_;
v_isShared_5834_ = v_isSharedCheck_5841_;
goto v_resetjp_5832_;
}
else
{
lean_inc(v_fst_5831_);
lean_dec(v_snd_5826_);
v___x_5833_ = lean_box(0);
v_isShared_5834_ = v_isSharedCheck_5841_;
goto v_resetjp_5832_;
}
v_resetjp_5832_:
{
lean_object* v___x_5836_; 
if (v_isShared_5834_ == 0)
{
lean_ctor_set(v___x_5833_, 1, v_fst_5831_);
lean_ctor_set(v___x_5833_, 0, v_fst_5827_);
v___x_5836_ = v___x_5833_;
goto v_reusejp_5835_;
}
else
{
lean_object* v_reuseFailAlloc_5840_; 
v_reuseFailAlloc_5840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5840_, 0, v_fst_5827_);
lean_ctor_set(v_reuseFailAlloc_5840_, 1, v_fst_5831_);
v___x_5836_ = v_reuseFailAlloc_5840_;
goto v_reusejp_5835_;
}
v_reusejp_5835_:
{
lean_object* v___x_5838_; 
if (v_isShared_5830_ == 0)
{
lean_ctor_set_tag(v___x_5829_, 1);
lean_ctor_set(v___x_5829_, 1, v___x_5824_);
lean_ctor_set(v___x_5829_, 0, v___x_5836_);
v___x_5838_ = v___x_5829_;
goto v_reusejp_5837_;
}
else
{
lean_object* v_reuseFailAlloc_5839_; 
v_reuseFailAlloc_5839_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5839_, 0, v___x_5836_);
lean_ctor_set(v_reuseFailAlloc_5839_, 1, v___x_5824_);
v___x_5838_ = v_reuseFailAlloc_5839_;
goto v_reusejp_5837_;
}
v_reusejp_5837_:
{
return v___x_5838_;
}
}
}
}
}
case 8:
{
lean_object* v_ss_5844_; lean_object* v___x_5845_; lean_object* v___x_5846_; 
v_ss_5844_ = lean_ctor_get(v_x_5740_, 1);
lean_inc(v_ss_5844_);
lean_dec_ref_known(v_x_5740_, 3);
v___x_5845_ = lean_box(0);
v___x_5846_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_wPlaces_spec__1(v_ls_5739_, v_ss_5844_, v___x_5845_);
return v___x_5846_;
}
default: 
{
lean_object* v___x_5847_; 
lean_dec_ref(v_x_5740_);
lean_dec(v_ls_5739_);
v___x_5847_ = lean_box(0);
return v___x_5847_;
}
}
v___jp_5741_:
{
lean_object* v_id_5744_; lean_object* v___x_5745_; lean_object* v_snd_5746_; lean_object* v_fst_5747_; lean_object* v___x_5749_; uint8_t v_isShared_5750_; uint8_t v_isSharedCheck_5764_; 
v_id_5744_ = lean_ctor_get(v_s_5742_, 0);
lean_inc(v_id_5744_);
lean_dec_ref(v_s_5742_);
v___x_5745_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_5739_, v_id_5744_, v_p_5743_);
v_snd_5746_ = lean_ctor_get(v___x_5745_, 1);
v_fst_5747_ = lean_ctor_get(v___x_5745_, 0);
v_isSharedCheck_5764_ = !lean_is_exclusive(v___x_5745_);
if (v_isSharedCheck_5764_ == 0)
{
v___x_5749_ = v___x_5745_;
v_isShared_5750_ = v_isSharedCheck_5764_;
goto v_resetjp_5748_;
}
else
{
lean_inc(v_snd_5746_);
lean_inc(v_fst_5747_);
lean_dec(v___x_5745_);
v___x_5749_ = lean_box(0);
v_isShared_5750_ = v_isSharedCheck_5764_;
goto v_resetjp_5748_;
}
v_resetjp_5748_:
{
lean_object* v_fst_5751_; lean_object* v___x_5753_; uint8_t v_isShared_5754_; uint8_t v_isSharedCheck_5762_; 
v_fst_5751_ = lean_ctor_get(v_snd_5746_, 0);
v_isSharedCheck_5762_ = !lean_is_exclusive(v_snd_5746_);
if (v_isSharedCheck_5762_ == 0)
{
lean_object* v_unused_5763_; 
v_unused_5763_ = lean_ctor_get(v_snd_5746_, 1);
lean_dec(v_unused_5763_);
v___x_5753_ = v_snd_5746_;
v_isShared_5754_ = v_isSharedCheck_5762_;
goto v_resetjp_5752_;
}
else
{
lean_inc(v_fst_5751_);
lean_dec(v_snd_5746_);
v___x_5753_ = lean_box(0);
v_isShared_5754_ = v_isSharedCheck_5762_;
goto v_resetjp_5752_;
}
v_resetjp_5752_:
{
lean_object* v___x_5756_; 
if (v_isShared_5754_ == 0)
{
lean_ctor_set(v___x_5753_, 1, v_fst_5751_);
lean_ctor_set(v___x_5753_, 0, v_fst_5747_);
v___x_5756_ = v___x_5753_;
goto v_reusejp_5755_;
}
else
{
lean_object* v_reuseFailAlloc_5761_; 
v_reuseFailAlloc_5761_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5761_, 0, v_fst_5747_);
lean_ctor_set(v_reuseFailAlloc_5761_, 1, v_fst_5751_);
v___x_5756_ = v_reuseFailAlloc_5761_;
goto v_reusejp_5755_;
}
v_reusejp_5755_:
{
lean_object* v___x_5757_; lean_object* v___x_5759_; 
v___x_5757_ = lean_box(0);
if (v_isShared_5750_ == 0)
{
lean_ctor_set_tag(v___x_5749_, 1);
lean_ctor_set(v___x_5749_, 1, v___x_5757_);
lean_ctor_set(v___x_5749_, 0, v___x_5756_);
v___x_5759_ = v___x_5749_;
goto v_reusejp_5758_;
}
else
{
lean_object* v_reuseFailAlloc_5760_; 
v_reuseFailAlloc_5760_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5760_, 0, v___x_5756_);
lean_ctor_set(v_reuseFailAlloc_5760_, 1, v___x_5757_);
v___x_5759_ = v_reuseFailAlloc_5760_;
goto v_reusejp_5758_;
}
v_reusejp_5758_:
{
return v___x_5759_;
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_wBad_spec__0(lean_object* v_ws_5848_, lean_object* v_x_5849_){
_start:
{
if (lean_obj_tag(v_x_5849_) == 0)
{
uint8_t v___x_5850_; 
v___x_5850_ = 0;
return v___x_5850_;
}
else
{
lean_object* v_head_5851_; lean_object* v_tail_5852_; lean_object* v_fst_5853_; lean_object* v_snd_5854_; uint8_t v___x_5855_; 
v_head_5851_ = lean_ctor_get(v_x_5849_, 0);
v_tail_5852_ = lean_ctor_get(v_x_5849_, 1);
v_fst_5853_ = lean_ctor_get(v_head_5851_, 0);
v_snd_5854_ = lean_ctor_get(v_head_5851_, 1);
v___x_5855_ = lp_honk_x2dproof_Honk_Verify_wOk(v_ws_5848_, v_fst_5853_, v_snd_5854_);
if (v___x_5855_ == 0)
{
uint8_t v___x_5856_; 
v___x_5856_ = 1;
return v___x_5856_;
}
else
{
v_x_5849_ = v_tail_5852_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_wBad_spec__0___boxed(lean_object* v_ws_5858_, lean_object* v_x_5859_){
_start:
{
uint8_t v_res_5860_; lean_object* v_r_5861_; 
v_res_5860_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_wBad_spec__0(v_ws_5858_, v_x_5859_);
lean_dec(v_x_5859_);
lean_dec(v_ws_5858_);
v_r_5861_ = lean_box(v_res_5860_);
return v_r_5861_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_wBad(lean_object* v_ws_5862_, lean_object* v_ls_5863_, lean_object* v_e_5864_){
_start:
{
lean_object* v___x_5865_; uint8_t v___x_5866_; 
v___x_5865_ = lp_honk_x2dproof_Honk_Verify_wPlaces(v_ls_5863_, v_e_5864_);
v___x_5866_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_wBad_spec__0(v_ws_5862_, v___x_5865_);
lean_dec(v___x_5865_);
return v___x_5866_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_wBad___boxed(lean_object* v_ws_5867_, lean_object* v_ls_5868_, lean_object* v_e_5869_){
_start:
{
uint8_t v_res_5870_; lean_object* v_r_5871_; 
v_res_5870_ = lp_honk_x2dproof_Honk_Verify_wBad(v_ws_5867_, v_ls_5868_, v_e_5869_);
lean_dec(v_ws_5867_);
v_r_5871_ = lean_box(v_res_5870_);
return v_r_5871_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf___redArg(lean_object* v_c_5873_, lean_object* v_v_5874_, lean_object* v_e_5875_){
_start:
{
lean_object* v_locks_5876_; lean_object* v_writes_5877_; uint8_t v___x_5878_; 
v_locks_5876_ = lean_ctor_get(v_c_5873_, 0);
v_writes_5877_ = lean_ctor_get(v_c_5873_, 6);
lean_inc_ref(v_e_5875_);
lean_inc(v_locks_5876_);
v___x_5878_ = lp_honk_x2dproof_Honk_Verify_wBad(v_writes_5877_, v_locks_5876_, v_e_5875_);
if (v___x_5878_ == 0)
{
lean_object* v___x_5879_; 
v___x_5879_ = lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg(v_c_5873_, v_v_5874_, v_e_5875_);
return v___x_5879_;
}
else
{
lean_object* v___x_5880_; lean_object* v___x_5881_; lean_object* v___x_5882_; lean_object* v___x_5883_; 
lean_dec_ref(v_e_5875_);
v___x_5880_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_posOf___closed__0));
v___x_5881_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_evLeaf___redArg___closed__0));
v___x_5882_ = lp_honk_x2dproof_Honk_Verify_err(v_c_5873_, v___x_5880_, v___x_5881_);
v___x_5883_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5883_, 0, v___x_5882_);
lean_ctor_set(v___x_5883_, 1, v_v_5874_);
return v___x_5883_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf(lean_object* v_ks_5884_, lean_object* v_c_5885_, lean_object* v_v_5886_, lean_object* v_e_5887_){
_start:
{
lean_object* v___x_5888_; 
v___x_5888_ = lp_honk_x2dproof_Honk_Verify_evLeaf___redArg(v_c_5885_, v_v_5886_, v_e_5887_);
return v___x_5888_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evLeaf___boxed(lean_object* v_ks_5889_, lean_object* v_c_5890_, lean_object* v_v_5891_, lean_object* v_e_5892_){
_start:
{
lean_object* v_res_5893_; 
v_res_5893_ = lp_honk_x2dproof_Honk_Verify_evLeaf(v_ks_5889_, v_c_5890_, v_v_5891_, v_e_5892_);
lean_dec(v_ks_5889_);
return v_res_5893_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_endCall_spec__2(lean_object* v_ts_5894_, lean_object* v_a_5895_, lean_object* v_a_5896_){
_start:
{
if (lean_obj_tag(v_a_5895_) == 0)
{
lean_object* v___x_5897_; 
v___x_5897_ = l_List_reverse___redArg(v_a_5896_);
return v___x_5897_;
}
else
{
lean_object* v_head_5898_; lean_object* v_tail_5899_; lean_object* v___x_5901_; uint8_t v_isShared_5902_; uint8_t v_isSharedCheck_5910_; 
v_head_5898_ = lean_ctor_get(v_a_5895_, 0);
v_tail_5899_ = lean_ctor_get(v_a_5895_, 1);
v_isSharedCheck_5910_ = !lean_is_exclusive(v_a_5895_);
if (v_isSharedCheck_5910_ == 0)
{
v___x_5901_ = v_a_5895_;
v_isShared_5902_ = v_isSharedCheck_5910_;
goto v_resetjp_5900_;
}
else
{
lean_inc(v_tail_5899_);
lean_inc(v_head_5898_);
lean_dec(v_a_5895_);
v___x_5901_ = lean_box(0);
v_isShared_5902_ = v_isSharedCheck_5910_;
goto v_resetjp_5900_;
}
v_resetjp_5900_:
{
lean_object* v_sym_5903_; uint8_t v___x_5904_; 
v_sym_5903_ = lean_ctor_get(v_head_5898_, 0);
v___x_5904_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_changePlace_spec__0(v_sym_5903_, v_ts_5894_);
if (v___x_5904_ == 0)
{
lean_object* v___x_5906_; 
if (v_isShared_5902_ == 0)
{
lean_ctor_set(v___x_5901_, 1, v_a_5896_);
v___x_5906_ = v___x_5901_;
goto v_reusejp_5905_;
}
else
{
lean_object* v_reuseFailAlloc_5908_; 
v_reuseFailAlloc_5908_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5908_, 0, v_head_5898_);
lean_ctor_set(v_reuseFailAlloc_5908_, 1, v_a_5896_);
v___x_5906_ = v_reuseFailAlloc_5908_;
goto v_reusejp_5905_;
}
v_reusejp_5905_:
{
v_a_5895_ = v_tail_5899_;
v_a_5896_ = v___x_5906_;
goto _start;
}
}
else
{
lean_del_object(v___x_5901_);
lean_dec(v_head_5898_);
v_a_5895_ = v_tail_5899_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_endCall_spec__2___boxed(lean_object* v_ts_5911_, lean_object* v_a_5912_, lean_object* v_a_5913_){
_start:
{
lean_object* v_res_5914_; 
v_res_5914_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_endCall_spec__2(v_ts_5911_, v_a_5912_, v_a_5913_);
lean_dec(v_ts_5911_);
return v_res_5914_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_endCall_spec__0(lean_object* v_pos_5917_, lean_object* v_x_5918_, lean_object* v_x_5919_){
_start:
{
if (lean_obj_tag(v_x_5919_) == 0)
{
lean_dec_ref(v_pos_5917_);
return v_x_5918_;
}
else
{
lean_object* v_head_5920_; lean_object* v_snd_5921_; lean_object* v_snd_5922_; lean_object* v_tail_5923_; lean_object* v_fst_5924_; lean_object* v_snd_5925_; lean_object* v_fst_5926_; lean_object* v_fst_5927_; lean_object* v_snd_5928_; lean_object* v___x_5930_; uint8_t v_isShared_5931_; uint8_t v_isSharedCheck_5954_; 
v_head_5920_ = lean_ctor_get(v_x_5919_, 0);
lean_inc(v_head_5920_);
v_snd_5921_ = lean_ctor_get(v_head_5920_, 1);
lean_inc(v_snd_5921_);
v_snd_5922_ = lean_ctor_get(v_snd_5921_, 1);
lean_inc(v_snd_5922_);
v_tail_5923_ = lean_ctor_get(v_x_5919_, 1);
lean_inc(v_tail_5923_);
lean_dec_ref_known(v_x_5919_, 2);
v_fst_5924_ = lean_ctor_get(v_x_5918_, 0);
lean_inc(v_fst_5924_);
v_snd_5925_ = lean_ctor_get(v_x_5918_, 1);
lean_inc(v_snd_5925_);
lean_dec_ref(v_x_5918_);
v_fst_5926_ = lean_ctor_get(v_head_5920_, 0);
lean_inc(v_fst_5926_);
lean_dec(v_head_5920_);
v_fst_5927_ = lean_ctor_get(v_snd_5921_, 0);
lean_inc(v_fst_5927_);
lean_dec(v_snd_5921_);
v_snd_5928_ = lean_ctor_get(v_snd_5922_, 1);
v_isSharedCheck_5954_ = !lean_is_exclusive(v_snd_5922_);
if (v_isSharedCheck_5954_ == 0)
{
lean_object* v_unused_5955_; 
v_unused_5955_ = lean_ctor_get(v_snd_5922_, 0);
lean_dec(v_unused_5955_);
v___x_5930_ = v_snd_5922_;
v_isShared_5931_ = v_isSharedCheck_5954_;
goto v_resetjp_5929_;
}
else
{
lean_inc(v_snd_5928_);
lean_dec(v_snd_5922_);
v___x_5930_ = lean_box(0);
v_isShared_5931_ = v_isSharedCheck_5954_;
goto v_resetjp_5929_;
}
v_resetjp_5929_:
{
lean_object* v___y_5933_; uint8_t v___x_5948_; lean_object* v___x_5949_; lean_object* v___x_5950_; uint8_t v___x_5951_; 
v___x_5948_ = lp_honk_x2dproof_Honk_Verify_VS_get(v_snd_5925_, v_snd_5928_);
v___x_5949_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_5948_);
v___x_5950_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_use___closed__0, &lp_honk_x2dproof_Honk_Verify_use___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_use___closed__0);
v___x_5951_ = lean_nat_dec_eq(v___x_5949_, v___x_5950_);
lean_dec(v___x_5949_);
if (v___x_5951_ == 0)
{
uint8_t v___x_5952_; 
lean_inc(v_fst_5927_);
v___x_5952_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(v_fst_5927_);
if (v___x_5952_ == 0)
{
goto v___jp_5939_;
}
else
{
uint8_t v___x_5953_; 
v___x_5953_ = lp_honk_x2dproof_Honk_Verify_movedOut(v_fst_5926_, v_fst_5927_, v_snd_5925_);
if (v___x_5953_ == 0)
{
lean_dec(v_fst_5927_);
lean_dec(v_fst_5926_);
v___y_5933_ = v_fst_5924_;
goto v___jp_5932_;
}
else
{
goto v___jp_5939_;
}
}
}
else
{
lean_dec(v_fst_5927_);
lean_dec(v_fst_5926_);
v___y_5933_ = v_fst_5924_;
goto v___jp_5932_;
}
v___jp_5932_:
{
lean_object* v___x_5934_; lean_object* v___x_5936_; 
v___x_5934_ = lp_honk_x2dproof_Honk_Verify_VS_del(v_snd_5925_, v_snd_5928_);
lean_dec(v_snd_5928_);
if (v_isShared_5931_ == 0)
{
lean_ctor_set(v___x_5930_, 1, v___x_5934_);
lean_ctor_set(v___x_5930_, 0, v___y_5933_);
v___x_5936_ = v___x_5930_;
goto v_reusejp_5935_;
}
else
{
lean_object* v_reuseFailAlloc_5938_; 
v_reuseFailAlloc_5938_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5938_, 0, v___y_5933_);
lean_ctor_set(v_reuseFailAlloc_5938_, 1, v___x_5934_);
v___x_5936_ = v_reuseFailAlloc_5938_;
goto v_reusejp_5935_;
}
v_reusejp_5935_:
{
v_x_5918_ = v___x_5936_;
v_x_5919_ = v_tail_5923_;
goto _start;
}
}
v___jp_5939_:
{
lean_object* v___x_5940_; lean_object* v___x_5941_; lean_object* v___x_5942_; lean_object* v___x_5943_; lean_object* v___x_5944_; lean_object* v___x_5945_; lean_object* v___x_5946_; lean_object* v___x_5947_; 
v___x_5940_ = ((lean_object*)(lp_honk_x2dproof_List_foldl___at___00Honk_Verify_endCall_spec__0___closed__0));
v___x_5941_ = l_Int_repr(v_fst_5926_);
lean_dec(v_fst_5926_);
v___x_5942_ = lean_string_append(v___x_5940_, v___x_5941_);
lean_dec_ref(v___x_5941_);
v___x_5943_ = lp_honk_x2dproof_Honk_Verify_showPath(v_fst_5927_);
v___x_5944_ = lean_string_append(v___x_5942_, v___x_5943_);
lean_dec_ref(v___x_5943_);
v___x_5945_ = ((lean_object*)(lp_honk_x2dproof_List_foldl___at___00Honk_Verify_endCall_spec__0___closed__1));
v___x_5946_ = lean_string_append(v___x_5944_, v___x_5945_);
lean_inc_ref(v_pos_5917_);
v___x_5947_ = lp_honk_x2dproof_Honk_Verify_err(v_fst_5924_, v_pos_5917_, v___x_5946_);
lean_dec_ref(v___x_5946_);
v___y_5933_ = v___x_5947_;
goto v___jp_5932_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_endCall_spec__1(lean_object* v_a_5956_, lean_object* v_a_5957_){
_start:
{
if (lean_obj_tag(v_a_5956_) == 0)
{
lean_object* v___x_5958_; 
v___x_5958_ = l_List_reverse___redArg(v_a_5957_);
return v___x_5958_;
}
else
{
lean_object* v_head_5959_; lean_object* v_snd_5960_; lean_object* v_snd_5961_; lean_object* v_tail_5962_; lean_object* v___x_5964_; uint8_t v_isShared_5965_; uint8_t v_isSharedCheck_5971_; 
v_head_5959_ = lean_ctor_get(v_a_5956_, 0);
v_snd_5960_ = lean_ctor_get(v_head_5959_, 1);
v_snd_5961_ = lean_ctor_get(v_snd_5960_, 1);
lean_inc(v_snd_5961_);
v_tail_5962_ = lean_ctor_get(v_a_5956_, 1);
v_isSharedCheck_5971_ = !lean_is_exclusive(v_a_5956_);
if (v_isSharedCheck_5971_ == 0)
{
lean_object* v_unused_5972_; 
v_unused_5972_ = lean_ctor_get(v_a_5956_, 0);
lean_dec(v_unused_5972_);
v___x_5964_ = v_a_5956_;
v_isShared_5965_ = v_isSharedCheck_5971_;
goto v_resetjp_5963_;
}
else
{
lean_inc(v_tail_5962_);
lean_dec(v_a_5956_);
v___x_5964_ = lean_box(0);
v_isShared_5965_ = v_isSharedCheck_5971_;
goto v_resetjp_5963_;
}
v_resetjp_5963_:
{
lean_object* v_snd_5966_; lean_object* v___x_5968_; 
v_snd_5966_ = lean_ctor_get(v_snd_5961_, 1);
lean_inc(v_snd_5966_);
lean_dec(v_snd_5961_);
if (v_isShared_5965_ == 0)
{
lean_ctor_set(v___x_5964_, 1, v_a_5957_);
lean_ctor_set(v___x_5964_, 0, v_snd_5966_);
v___x_5968_ = v___x_5964_;
goto v_reusejp_5967_;
}
else
{
lean_object* v_reuseFailAlloc_5970_; 
v_reuseFailAlloc_5970_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5970_, 0, v_snd_5966_);
lean_ctor_set(v_reuseFailAlloc_5970_, 1, v_a_5957_);
v___x_5968_ = v_reuseFailAlloc_5970_;
goto v_reusejp_5967_;
}
v_reusejp_5967_:
{
v_a_5956_ = v_tail_5962_;
v_a_5957_ = v___x_5968_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_endCall___redArg(lean_object* v_c_5973_, lean_object* v_v_5974_, lean_object* v_pos_5975_){
_start:
{
lean_object* v_fr_5976_; lean_object* v___x_5977_; lean_object* v___x_5978_; lean_object* v_fst_5979_; lean_object* v_snd_5980_; lean_object* v___x_5982_; uint8_t v_isShared_5983_; uint8_t v_isSharedCheck_6006_; 
v_fr_5976_ = lp_honk_x2dproof_Honk_Verify_frame(v_c_5973_);
v___x_5977_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5977_, 0, v_c_5973_);
lean_ctor_set(v___x_5977_, 1, v_v_5974_);
lean_inc(v_fr_5976_);
v___x_5978_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_endCall_spec__0(v_pos_5975_, v___x_5977_, v_fr_5976_);
v_fst_5979_ = lean_ctor_get(v___x_5978_, 0);
v_snd_5980_ = lean_ctor_get(v___x_5978_, 1);
v_isSharedCheck_6006_ = !lean_is_exclusive(v___x_5978_);
if (v_isSharedCheck_6006_ == 0)
{
v___x_5982_ = v___x_5978_;
v_isShared_5983_ = v_isSharedCheck_6006_;
goto v_resetjp_5981_;
}
else
{
lean_inc(v_snd_5980_);
lean_inc(v_fst_5979_);
lean_dec(v___x_5978_);
v___x_5982_ = lean_box(0);
v_isShared_5983_ = v_isSharedCheck_6006_;
goto v_resetjp_5981_;
}
v_resetjp_5981_:
{
lean_object* v_locks_5984_; lean_object* v_loops_5985_; lean_object* v_caps_5986_; lean_object* v_calls_5987_; lean_object* v_temp_5988_; lean_object* v_errs_5989_; lean_object* v_writes_5990_; lean_object* v___x_5992_; uint8_t v_isShared_5993_; uint8_t v_isSharedCheck_6005_; 
v_locks_5984_ = lean_ctor_get(v_fst_5979_, 0);
v_loops_5985_ = lean_ctor_get(v_fst_5979_, 1);
v_caps_5986_ = lean_ctor_get(v_fst_5979_, 2);
v_calls_5987_ = lean_ctor_get(v_fst_5979_, 3);
v_temp_5988_ = lean_ctor_get(v_fst_5979_, 4);
v_errs_5989_ = lean_ctor_get(v_fst_5979_, 5);
v_writes_5990_ = lean_ctor_get(v_fst_5979_, 6);
v_isSharedCheck_6005_ = !lean_is_exclusive(v_fst_5979_);
if (v_isSharedCheck_6005_ == 0)
{
v___x_5992_ = v_fst_5979_;
v_isShared_5993_ = v_isSharedCheck_6005_;
goto v_resetjp_5991_;
}
else
{
lean_inc(v_writes_5990_);
lean_inc(v_errs_5989_);
lean_inc(v_temp_5988_);
lean_inc(v_calls_5987_);
lean_inc(v_caps_5986_);
lean_inc(v_loops_5985_);
lean_inc(v_locks_5984_);
lean_dec(v_fst_5979_);
v___x_5992_ = lean_box(0);
v_isShared_5993_ = v_isSharedCheck_6005_;
goto v_resetjp_5991_;
}
v_resetjp_5991_:
{
lean_object* v___x_5994_; lean_object* v_ts_5995_; lean_object* v___x_5996_; lean_object* v___x_5997_; lean_object* v___x_5998_; lean_object* v___x_6000_; 
v___x_5994_ = lean_box(0);
v_ts_5995_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_endCall_spec__1(v_fr_5976_, v___x_5994_);
v___x_5996_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_endCall_spec__2(v_ts_5995_, v_locks_5984_, v___x_5994_);
lean_dec(v_ts_5995_);
v___x_5997_ = lean_unsigned_to_nat(1u);
v___x_5998_ = l_List_drop___redArg(v___x_5997_, v_calls_5987_);
lean_dec(v_calls_5987_);
if (v_isShared_5993_ == 0)
{
lean_ctor_set(v___x_5992_, 3, v___x_5998_);
lean_ctor_set(v___x_5992_, 0, v___x_5996_);
v___x_6000_ = v___x_5992_;
goto v_reusejp_5999_;
}
else
{
lean_object* v_reuseFailAlloc_6004_; 
v_reuseFailAlloc_6004_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_6004_, 0, v___x_5996_);
lean_ctor_set(v_reuseFailAlloc_6004_, 1, v_loops_5985_);
lean_ctor_set(v_reuseFailAlloc_6004_, 2, v_caps_5986_);
lean_ctor_set(v_reuseFailAlloc_6004_, 3, v___x_5998_);
lean_ctor_set(v_reuseFailAlloc_6004_, 4, v_temp_5988_);
lean_ctor_set(v_reuseFailAlloc_6004_, 5, v_errs_5989_);
lean_ctor_set(v_reuseFailAlloc_6004_, 6, v_writes_5990_);
v___x_6000_ = v_reuseFailAlloc_6004_;
goto v_reusejp_5999_;
}
v_reusejp_5999_:
{
lean_object* v___x_6002_; 
if (v_isShared_5983_ == 0)
{
lean_ctor_set(v___x_5982_, 0, v___x_6000_);
v___x_6002_ = v___x_5982_;
goto v_reusejp_6001_;
}
else
{
lean_object* v_reuseFailAlloc_6003_; 
v_reuseFailAlloc_6003_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6003_, 0, v___x_6000_);
lean_ctor_set(v_reuseFailAlloc_6003_, 1, v_snd_5980_);
v___x_6002_ = v_reuseFailAlloc_6003_;
goto v_reusejp_6001_;
}
v_reusejp_6001_:
{
return v___x_6002_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_endCall(lean_object* v___ks_6007_, lean_object* v_c_6008_, lean_object* v_v_6009_, lean_object* v_pos_6010_){
_start:
{
lean_object* v___x_6011_; 
v___x_6011_ = lp_honk_x2dproof_Honk_Verify_endCall___redArg(v_c_6008_, v_v_6009_, v_pos_6010_);
return v___x_6011_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_endCall___boxed(lean_object* v___ks_6012_, lean_object* v_c_6013_, lean_object* v_v_6014_, lean_object* v_pos_6015_){
_start:
{
lean_object* v_res_6016_; 
v_res_6016_ = lp_honk_x2dproof_Honk_Verify_endCall(v___ks_6012_, v_c_6013_, v_v_6014_, v_pos_6015_);
lean_dec(v___ks_6012_);
return v_res_6016_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_ev_spec__1(lean_object* v_a_6017_, lean_object* v_a_6018_){
_start:
{
if (lean_obj_tag(v_a_6017_) == 0)
{
lean_object* v___x_6019_; 
v___x_6019_ = l_List_reverse___redArg(v_a_6018_);
return v___x_6019_;
}
else
{
lean_object* v_head_6020_; lean_object* v_tail_6021_; lean_object* v___x_6023_; uint8_t v_isShared_6024_; uint8_t v_isSharedCheck_6030_; 
v_head_6020_ = lean_ctor_get(v_a_6017_, 0);
v_tail_6021_ = lean_ctor_get(v_a_6017_, 1);
v_isSharedCheck_6030_ = !lean_is_exclusive(v_a_6017_);
if (v_isSharedCheck_6030_ == 0)
{
v___x_6023_ = v_a_6017_;
v_isShared_6024_ = v_isSharedCheck_6030_;
goto v_resetjp_6022_;
}
else
{
lean_inc(v_tail_6021_);
lean_inc(v_head_6020_);
lean_dec(v_a_6017_);
v___x_6023_ = lean_box(0);
v_isShared_6024_ = v_isSharedCheck_6030_;
goto v_resetjp_6022_;
}
v_resetjp_6022_:
{
lean_object* v_id_6025_; lean_object* v___x_6027_; 
v_id_6025_ = lean_ctor_get(v_head_6020_, 0);
lean_inc(v_id_6025_);
lean_dec(v_head_6020_);
if (v_isShared_6024_ == 0)
{
lean_ctor_set(v___x_6023_, 1, v_a_6018_);
lean_ctor_set(v___x_6023_, 0, v_id_6025_);
v___x_6027_ = v___x_6023_;
goto v_reusejp_6026_;
}
else
{
lean_object* v_reuseFailAlloc_6029_; 
v_reuseFailAlloc_6029_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6029_, 0, v_id_6025_);
lean_ctor_set(v_reuseFailAlloc_6029_, 1, v_a_6018_);
v___x_6027_ = v_reuseFailAlloc_6029_;
goto v_reusejp_6026_;
}
v_reusejp_6026_:
{
v_a_6017_ = v_tail_6021_;
v_a_6018_ = v___x_6027_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_loopFix_spec__3(lean_object* v_x_6031_, lean_object* v_x_6032_){
_start:
{
if (lean_obj_tag(v_x_6032_) == 0)
{
return v_x_6031_;
}
else
{
lean_object* v_head_6033_; lean_object* v_tail_6034_; lean_object* v___x_6035_; 
v_head_6033_ = lean_ctor_get(v_x_6032_, 0);
lean_inc(v_head_6033_);
v_tail_6034_ = lean_ctor_get(v_x_6032_, 1);
lean_inc(v_tail_6034_);
lean_dec_ref_known(v_x_6032_, 2);
v___x_6035_ = lp_honk_x2dproof_Honk_Verify_merge(v_x_6031_, v_head_6033_);
v_x_6031_ = v___x_6035_;
v_x_6032_ = v_tail_6034_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_choices(lean_object* v_x_6038_, lean_object* v_x_6039_, lean_object* v_x_6040_, lean_object* v_x_6041_, lean_object* v_x_6042_, lean_object* v_x_6043_){
_start:
{
lean_object* v_zero_6044_; uint8_t v_isZero_6045_; 
v_zero_6044_ = lean_unsigned_to_nat(0u);
v_isZero_6045_ = lean_nat_dec_eq(v_x_6038_, v_zero_6044_);
if (v_isZero_6045_ == 1)
{
lean_object* v___x_6046_; lean_object* v___x_6047_; lean_object* v___x_6048_; lean_object* v___x_6049_; 
lean_dec(v_x_6043_);
lean_dec(v_x_6042_);
lean_dec(v_x_6039_);
lean_dec(v_x_6038_);
v___x_6046_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_posOf___closed__0));
v___x_6047_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_scope___closed__0));
v___x_6048_ = lp_honk_x2dproof_Honk_Verify_err(v_x_6040_, v___x_6046_, v___x_6047_);
v___x_6049_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6049_, 0, v___x_6048_);
lean_ctor_set(v___x_6049_, 1, v_x_6041_);
return v___x_6049_;
}
else
{
if (lean_obj_tag(v_x_6042_) == 0)
{
lean_dec(v_x_6039_);
lean_dec(v_x_6038_);
if (lean_obj_tag(v_x_6043_) == 0)
{
lean_object* v___x_6050_; 
v___x_6050_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6050_, 0, v_x_6040_);
lean_ctor_set(v___x_6050_, 1, v_x_6041_);
return v___x_6050_;
}
else
{
lean_object* v_val_6051_; lean_object* v___x_6052_; 
lean_dec_ref(v_x_6041_);
v_val_6051_ = lean_ctor_get(v_x_6043_, 0);
lean_inc(v_val_6051_);
lean_dec_ref_known(v_x_6043_, 1);
v___x_6052_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6052_, 0, v_x_6040_);
lean_ctor_set(v___x_6052_, 1, v_val_6051_);
return v___x_6052_;
}
}
else
{
lean_object* v_head_6053_; lean_object* v_tail_6054_; lean_object* v_one_6055_; lean_object* v_n_6056_; lean_object* v___x_6057_; lean_object* v_fst_6058_; lean_object* v_snd_6059_; lean_object* v___y_6061_; 
v_head_6053_ = lean_ctor_get(v_x_6042_, 0);
lean_inc(v_head_6053_);
v_tail_6054_ = lean_ctor_get(v_x_6042_, 1);
lean_inc(v_tail_6054_);
lean_dec_ref_known(v_x_6042_, 2);
v_one_6055_ = lean_unsigned_to_nat(1u);
v_n_6056_ = lean_nat_sub(v_x_6038_, v_one_6055_);
lean_dec(v_x_6038_);
lean_inc_ref(v_x_6041_);
lean_inc(v_x_6039_);
v___x_6057_ = lp_honk_x2dproof_Honk_Verify_scope(v_n_6056_, v_x_6039_, v_x_6040_, v_x_6041_, v_head_6053_);
v_fst_6058_ = lean_ctor_get(v___x_6057_, 0);
lean_inc(v_fst_6058_);
v_snd_6059_ = lean_ctor_get(v___x_6057_, 1);
lean_inc(v_snd_6059_);
lean_dec_ref(v___x_6057_);
if (lean_obj_tag(v_x_6043_) == 0)
{
v___y_6061_ = v_snd_6059_;
goto v___jp_6060_;
}
else
{
lean_object* v_val_6064_; lean_object* v___x_6065_; 
v_val_6064_ = lean_ctor_get(v_x_6043_, 0);
lean_inc(v_val_6064_);
lean_dec_ref_known(v_x_6043_, 1);
v___x_6065_ = lp_honk_x2dproof_Honk_Verify_merge(v_val_6064_, v_snd_6059_);
v___y_6061_ = v___x_6065_;
goto v___jp_6060_;
}
v___jp_6060_:
{
lean_object* v___x_6062_; 
v___x_6062_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6062_, 0, v___y_6061_);
v_x_6038_ = v_n_6056_;
v_x_6040_ = v_fst_6058_;
v_x_6042_ = v_tail_6054_;
v_x_6043_ = v___x_6062_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_loopFix(lean_object* v_x_6072_, lean_object* v_x_6073_, lean_object* v_x_6074_, lean_object* v_x_6075_, uint8_t v_x_6076_, lean_object* v_x_6077_, lean_object* v_x_6078_, lean_object* v_x_6079_, lean_object* v_x_6080_, lean_object* v_x_6081_, lean_object* v_x_6082_){
_start:
{
lean_object* v_zero_6083_; uint8_t v_isZero_6084_; 
v_zero_6083_ = lean_unsigned_to_nat(0u);
v_isZero_6084_ = lean_nat_dec_eq(v_x_6072_, v_zero_6083_);
if (v_isZero_6084_ == 1)
{
lean_object* v___x_6085_; lean_object* v___x_6086_; lean_object* v___x_6087_; lean_object* v___x_6088_; 
lean_dec(v_x_6082_);
lean_dec_ref(v_x_6080_);
lean_dec(v_x_6079_);
lean_dec(v_x_6078_);
lean_dec(v_x_6077_);
lean_dec_ref(v_x_6075_);
lean_dec(v_x_6073_);
lean_dec(v_x_6072_);
v___x_6085_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_posOf___closed__0));
v___x_6086_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_scope___closed__0));
v___x_6087_ = lp_honk_x2dproof_Honk_Verify_err(v_x_6074_, v___x_6085_, v___x_6086_);
v___x_6088_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6088_, 0, v___x_6087_);
lean_ctor_set(v___x_6088_, 1, v_x_6081_);
return v___x_6088_;
}
else
{
uint8_t v_isZero_6089_; 
v_isZero_6089_ = lean_nat_dec_eq(v_x_6082_, v_zero_6083_);
if (v_isZero_6089_ == 1)
{
lean_object* v___x_6090_; lean_object* v___x_6091_; lean_object* v___x_6092_; 
lean_dec(v_x_6082_);
lean_dec(v_x_6079_);
lean_dec(v_x_6078_);
lean_dec(v_x_6077_);
lean_dec_ref(v_x_6075_);
lean_dec(v_x_6073_);
lean_dec(v_x_6072_);
v___x_6090_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_loopFix___closed__0));
v___x_6091_ = lp_honk_x2dproof_Honk_Verify_err(v_x_6074_, v_x_6080_, v___x_6090_);
v___x_6092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6092_, 0, v___x_6091_);
lean_ctor_set(v___x_6092_, 1, v_x_6081_);
return v___x_6092_;
}
else
{
lean_object* v_one_6093_; lean_object* v_n_6094_; lean_object* v___x_6095_; lean_object* v_fst_6096_; lean_object* v_snd_6097_; lean_object* v___x_6099_; uint8_t v_isShared_6100_; uint8_t v_isSharedCheck_6174_; 
v_one_6093_ = lean_unsigned_to_nat(1u);
v_n_6094_ = lean_nat_sub(v_x_6072_, v_one_6093_);
lean_dec(v_x_6072_);
lean_inc(v_x_6077_);
lean_inc_ref(v_x_6081_);
lean_inc(v_x_6073_);
v___x_6095_ = lp_honk_x2dproof_Honk_Verify_scope(v_n_6094_, v_x_6073_, v_x_6074_, v_x_6081_, v_x_6077_);
v_fst_6096_ = lean_ctor_get(v___x_6095_, 0);
v_snd_6097_ = lean_ctor_get(v___x_6095_, 1);
v_isSharedCheck_6174_ = !lean_is_exclusive(v___x_6095_);
if (v_isSharedCheck_6174_ == 0)
{
v___x_6099_ = v___x_6095_;
v_isShared_6100_ = v_isSharedCheck_6174_;
goto v_resetjp_6098_;
}
else
{
lean_inc(v_snd_6097_);
lean_inc(v_fst_6096_);
lean_dec(v___x_6095_);
v___x_6099_ = lean_box(0);
v_isShared_6100_ = v_isSharedCheck_6174_;
goto v_resetjp_6098_;
}
v_resetjp_6098_:
{
lean_object* v_locks_6101_; lean_object* v_loops_6102_; lean_object* v_caps_6103_; lean_object* v_calls_6104_; lean_object* v_temp_6105_; lean_object* v_errs_6106_; lean_object* v_writes_6107_; lean_object* v___x_6109_; uint8_t v_isShared_6110_; uint8_t v_isSharedCheck_6173_; 
v_locks_6101_ = lean_ctor_get(v_fst_6096_, 0);
v_loops_6102_ = lean_ctor_get(v_fst_6096_, 1);
v_caps_6103_ = lean_ctor_get(v_fst_6096_, 2);
v_calls_6104_ = lean_ctor_get(v_fst_6096_, 3);
v_temp_6105_ = lean_ctor_get(v_fst_6096_, 4);
v_errs_6106_ = lean_ctor_get(v_fst_6096_, 5);
v_writes_6107_ = lean_ctor_get(v_fst_6096_, 6);
v_isSharedCheck_6173_ = !lean_is_exclusive(v_fst_6096_);
if (v_isSharedCheck_6173_ == 0)
{
v___x_6109_ = v_fst_6096_;
v_isShared_6110_ = v_isSharedCheck_6173_;
goto v_resetjp_6108_;
}
else
{
lean_inc(v_writes_6107_);
lean_inc(v_errs_6106_);
lean_inc(v_temp_6105_);
lean_inc(v_calls_6104_);
lean_inc(v_caps_6103_);
lean_inc(v_loops_6102_);
lean_inc(v_locks_6101_);
lean_dec(v_fst_6096_);
v___x_6109_ = lean_box(0);
v_isShared_6110_ = v_isSharedCheck_6173_;
goto v_resetjp_6108_;
}
v_resetjp_6108_:
{
lean_object* v___x_6111_; lean_object* v___x_6112_; lean_object* v___x_6114_; 
v___x_6111_ = lean_box(0);
v___x_6112_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_loopFix___closed__1));
lean_inc_ref(v_x_6075_);
if (v_isShared_6100_ == 0)
{
lean_ctor_set(v___x_6099_, 1, v___x_6112_);
lean_ctor_set(v___x_6099_, 0, v_x_6075_);
v___x_6114_ = v___x_6099_;
goto v_reusejp_6113_;
}
else
{
lean_object* v_reuseFailAlloc_6172_; 
v_reuseFailAlloc_6172_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6172_, 0, v_x_6075_);
lean_ctor_set(v_reuseFailAlloc_6172_, 1, v___x_6112_);
v___x_6114_ = v_reuseFailAlloc_6172_;
goto v_reusejp_6113_;
}
v_reusejp_6113_:
{
lean_object* v___x_6115_; lean_object* v_c_6117_; 
v___x_6115_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6115_, 0, v___x_6114_);
lean_ctor_set(v___x_6115_, 1, v_loops_6102_);
if (v_isShared_6110_ == 0)
{
lean_ctor_set(v___x_6109_, 1, v___x_6115_);
v_c_6117_ = v___x_6109_;
goto v_reusejp_6116_;
}
else
{
lean_object* v_reuseFailAlloc_6171_; 
v_reuseFailAlloc_6171_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_6171_, 0, v_locks_6101_);
lean_ctor_set(v_reuseFailAlloc_6171_, 1, v___x_6115_);
lean_ctor_set(v_reuseFailAlloc_6171_, 2, v_caps_6103_);
lean_ctor_set(v_reuseFailAlloc_6171_, 3, v_calls_6104_);
lean_ctor_set(v_reuseFailAlloc_6171_, 4, v_temp_6105_);
lean_ctor_set(v_reuseFailAlloc_6171_, 5, v_errs_6106_);
lean_ctor_set(v_reuseFailAlloc_6171_, 6, v_writes_6107_);
v_c_6117_ = v_reuseFailAlloc_6171_;
goto v_reusejp_6116_;
}
v_reusejp_6116_:
{
lean_object* v___x_6118_; lean_object* v_fst_6119_; lean_object* v_snd_6120_; lean_object* v___x_6122_; uint8_t v_isShared_6123_; uint8_t v_isSharedCheck_6170_; 
lean_inc(v_x_6078_);
lean_inc(v_snd_6097_);
lean_inc(v_x_6073_);
v___x_6118_ = lp_honk_x2dproof_Honk_Verify_scope(v_n_6094_, v_x_6073_, v_c_6117_, v_snd_6097_, v_x_6078_);
v_fst_6119_ = lean_ctor_get(v___x_6118_, 0);
v_snd_6120_ = lean_ctor_get(v___x_6118_, 1);
v_isSharedCheck_6170_ = !lean_is_exclusive(v___x_6118_);
if (v_isSharedCheck_6170_ == 0)
{
v___x_6122_ = v___x_6118_;
v_isShared_6123_ = v_isSharedCheck_6170_;
goto v_resetjp_6121_;
}
else
{
lean_inc(v_snd_6120_);
lean_inc(v_fst_6119_);
lean_dec(v___x_6118_);
v___x_6122_ = lean_box(0);
v_isShared_6123_ = v_isSharedCheck_6170_;
goto v_resetjp_6121_;
}
v_resetjp_6121_:
{
lean_object* v_locks_6124_; lean_object* v_loops_6125_; lean_object* v_caps_6126_; lean_object* v_calls_6127_; lean_object* v_temp_6128_; lean_object* v_errs_6129_; lean_object* v_writes_6130_; lean_object* v___x_6132_; uint8_t v_isShared_6133_; uint8_t v_isSharedCheck_6169_; 
v_locks_6124_ = lean_ctor_get(v_fst_6119_, 0);
v_loops_6125_ = lean_ctor_get(v_fst_6119_, 1);
v_caps_6126_ = lean_ctor_get(v_fst_6119_, 2);
v_calls_6127_ = lean_ctor_get(v_fst_6119_, 3);
v_temp_6128_ = lean_ctor_get(v_fst_6119_, 4);
v_errs_6129_ = lean_ctor_get(v_fst_6119_, 5);
v_writes_6130_ = lean_ctor_get(v_fst_6119_, 6);
v_isSharedCheck_6169_ = !lean_is_exclusive(v_fst_6119_);
if (v_isSharedCheck_6169_ == 0)
{
v___x_6132_ = v_fst_6119_;
v_isShared_6133_ = v_isSharedCheck_6169_;
goto v_resetjp_6131_;
}
else
{
lean_inc(v_writes_6130_);
lean_inc(v_errs_6129_);
lean_inc(v_temp_6128_);
lean_inc(v_calls_6127_);
lean_inc(v_caps_6126_);
lean_inc(v_loops_6125_);
lean_inc(v_locks_6124_);
lean_dec(v_fst_6119_);
v___x_6132_ = lean_box(0);
v_isShared_6133_ = v_isSharedCheck_6169_;
goto v_resetjp_6131_;
}
v_resetjp_6131_:
{
lean_object* v_n_6134_; lean_object* v___y_6136_; lean_object* v___y_6137_; lean_object* v___y_6138_; lean_object* v___y_6139_; lean_object* v___y_6148_; lean_object* v_fst_6149_; lean_object* v_snd_6150_; lean_object* v_fst_6153_; lean_object* v_snd_6154_; 
v_n_6134_ = lean_nat_sub(v_x_6082_, v_one_6093_);
lean_dec(v_x_6082_);
if (lean_obj_tag(v_loops_6125_) == 0)
{
v_fst_6153_ = v___x_6111_;
v_snd_6154_ = v___x_6111_;
goto v___jp_6152_;
}
else
{
lean_object* v_head_6165_; lean_object* v_snd_6166_; lean_object* v_fst_6167_; lean_object* v_snd_6168_; 
v_head_6165_ = lean_ctor_get(v_loops_6125_, 0);
v_snd_6166_ = lean_ctor_get(v_head_6165_, 1);
v_fst_6167_ = lean_ctor_get(v_snd_6166_, 0);
v_snd_6168_ = lean_ctor_get(v_snd_6166_, 1);
lean_inc(v_snd_6168_);
lean_inc(v_fst_6167_);
v_fst_6153_ = v_fst_6167_;
v_snd_6154_ = v_snd_6168_;
goto v___jp_6152_;
}
v___jp_6135_:
{
lean_object* v_next_6140_; uint8_t v___x_6141_; 
lean_inc_ref(v_x_6081_);
v_next_6140_ = lp_honk_x2dproof_Honk_Verify_merge(v_x_6081_, v___y_6137_);
lean_inc_ref(v_next_6140_);
v___x_6141_ = lp_honk_x2dproof_Honk_Verify_same(v_next_6140_, v_x_6081_);
if (v___x_6141_ == 0)
{
lean_dec_ref(v___y_6139_);
lean_dec(v___y_6138_);
lean_del_object(v___x_6122_);
v_x_6072_ = v_n_6094_;
v_x_6074_ = v___y_6136_;
v_x_6081_ = v_next_6140_;
v_x_6082_ = v_n_6134_;
goto _start;
}
else
{
lean_object* v_exit_6143_; lean_object* v___x_6145_; 
lean_dec_ref(v_next_6140_);
lean_dec(v_n_6134_);
lean_dec(v_n_6094_);
lean_dec_ref(v_x_6080_);
lean_dec(v_x_6079_);
lean_dec(v_x_6078_);
lean_dec(v_x_6077_);
lean_dec_ref(v_x_6075_);
lean_dec(v_x_6073_);
v_exit_6143_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_loopFix_spec__3(v___y_6139_, v___y_6138_);
if (v_isShared_6123_ == 0)
{
lean_ctor_set(v___x_6122_, 1, v_exit_6143_);
lean_ctor_set(v___x_6122_, 0, v___y_6136_);
v___x_6145_ = v___x_6122_;
goto v_reusejp_6144_;
}
else
{
lean_object* v_reuseFailAlloc_6146_; 
v_reuseFailAlloc_6146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6146_, 0, v___y_6136_);
lean_ctor_set(v_reuseFailAlloc_6146_, 1, v_exit_6143_);
v___x_6145_ = v_reuseFailAlloc_6146_;
goto v_reusejp_6144_;
}
v_reusejp_6144_:
{
return v___x_6145_;
}
}
}
v___jp_6147_:
{
if (v_x_6076_ == 0)
{
lean_object* v___x_6151_; 
lean_dec(v_snd_6097_);
v___x_6151_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_loopFix___closed__2));
v___y_6136_ = v_fst_6149_;
v___y_6137_ = v_snd_6150_;
v___y_6138_ = v___y_6148_;
v___y_6139_ = v___x_6151_;
goto v___jp_6135_;
}
else
{
v___y_6136_ = v_fst_6149_;
v___y_6137_ = v_snd_6150_;
v___y_6138_ = v___y_6148_;
v___y_6139_ = v_snd_6097_;
goto v___jp_6135_;
}
}
v___jp_6152_:
{
lean_object* v___x_6155_; lean_object* v_c_6157_; 
v___x_6155_ = l_List_drop___redArg(v_one_6093_, v_loops_6125_);
lean_dec(v_loops_6125_);
if (v_isShared_6133_ == 0)
{
lean_ctor_set(v___x_6132_, 1, v___x_6155_);
v_c_6157_ = v___x_6132_;
goto v_reusejp_6156_;
}
else
{
lean_object* v_reuseFailAlloc_6164_; 
v_reuseFailAlloc_6164_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_6164_, 0, v_locks_6124_);
lean_ctor_set(v_reuseFailAlloc_6164_, 1, v___x_6155_);
lean_ctor_set(v_reuseFailAlloc_6164_, 2, v_caps_6126_);
lean_ctor_set(v_reuseFailAlloc_6164_, 3, v_calls_6127_);
lean_ctor_set(v_reuseFailAlloc_6164_, 4, v_temp_6128_);
lean_ctor_set(v_reuseFailAlloc_6164_, 5, v_errs_6129_);
lean_ctor_set(v_reuseFailAlloc_6164_, 6, v_writes_6130_);
v_c_6157_ = v_reuseFailAlloc_6164_;
goto v_reusejp_6156_;
}
v_reusejp_6156_:
{
lean_object* v_fin_6158_; uint8_t v___x_6159_; 
v_fin_6158_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_loopFix_spec__3(v_snd_6120_, v_snd_6154_);
v___x_6159_ = l_List_isEmpty___redArg(v_x_6079_);
if (v___x_6159_ == 0)
{
uint8_t v_dead_6160_; 
v_dead_6160_ = lean_ctor_get_uint8(v_fin_6158_, sizeof(void*)*3);
if (v_dead_6160_ == 0)
{
lean_object* v___x_6161_; lean_object* v_fst_6162_; lean_object* v_snd_6163_; 
lean_inc(v_x_6079_);
lean_inc(v_x_6073_);
v___x_6161_ = lp_honk_x2dproof_Honk_Verify_scope(v_n_6094_, v_x_6073_, v_c_6157_, v_fin_6158_, v_x_6079_);
v_fst_6162_ = lean_ctor_get(v___x_6161_, 0);
lean_inc(v_fst_6162_);
v_snd_6163_ = lean_ctor_get(v___x_6161_, 1);
lean_inc(v_snd_6163_);
lean_dec_ref(v___x_6161_);
v___y_6148_ = v_fst_6153_;
v_fst_6149_ = v_fst_6162_;
v_snd_6150_ = v_snd_6163_;
goto v___jp_6147_;
}
else
{
v___y_6148_ = v_fst_6153_;
v_fst_6149_ = v_c_6157_;
v_snd_6150_ = v_fin_6158_;
goto v___jp_6147_;
}
}
else
{
v___y_6148_ = v_fst_6153_;
v_fst_6149_ = v_c_6157_;
v_snd_6150_ = v_fin_6158_;
goto v___jp_6147_;
}
}
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_ev(lean_object* v_x_6175_, lean_object* v_x_6176_, lean_object* v_x_6177_, lean_object* v_x_6178_, lean_object* v_x_6179_){
_start:
{
lean_object* v_zero_6180_; uint8_t v_isZero_6181_; 
v_zero_6180_ = lean_unsigned_to_nat(0u);
v_isZero_6181_ = lean_nat_dec_eq(v_x_6175_, v_zero_6180_);
if (v_isZero_6181_ == 1)
{
lean_object* v___x_6182_; lean_object* v___x_6183_; lean_object* v___x_6184_; lean_object* v___x_6185_; 
lean_dec_ref(v_x_6179_);
lean_dec(v_x_6176_);
v___x_6182_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_posOf___closed__0));
v___x_6183_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_scope___closed__0));
v___x_6184_ = lp_honk_x2dproof_Honk_Verify_err(v_x_6177_, v___x_6182_, v___x_6183_);
v___x_6185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6185_, 0, v___x_6184_);
lean_ctor_set(v___x_6185_, 1, v_x_6178_);
return v___x_6185_;
}
else
{
lean_object* v_one_6186_; lean_object* v_n_6187_; 
v_one_6186_ = lean_unsigned_to_nat(1u);
v_n_6187_ = lean_nat_sub(v_x_6175_, v_one_6186_);
switch(lean_obj_tag(v_x_6179_))
{
case 14:
{
lean_object* v_body_6188_; lean_object* v_pos_6189_; lean_object* v_locks_6190_; lean_object* v_loops_6191_; lean_object* v_caps_6192_; lean_object* v_calls_6193_; lean_object* v_temp_6194_; lean_object* v_errs_6195_; lean_object* v_writes_6196_; lean_object* v___x_6198_; uint8_t v_isShared_6199_; uint8_t v_isSharedCheck_6209_; 
v_body_6188_ = lean_ctor_get(v_x_6179_, 1);
lean_inc(v_body_6188_);
v_pos_6189_ = lean_ctor_get(v_x_6179_, 2);
lean_inc_ref(v_pos_6189_);
lean_dec_ref_known(v_x_6179_, 3);
v_locks_6190_ = lean_ctor_get(v_x_6177_, 0);
v_loops_6191_ = lean_ctor_get(v_x_6177_, 1);
v_caps_6192_ = lean_ctor_get(v_x_6177_, 2);
v_calls_6193_ = lean_ctor_get(v_x_6177_, 3);
v_temp_6194_ = lean_ctor_get(v_x_6177_, 4);
v_errs_6195_ = lean_ctor_get(v_x_6177_, 5);
v_writes_6196_ = lean_ctor_get(v_x_6177_, 6);
v_isSharedCheck_6209_ = !lean_is_exclusive(v_x_6177_);
if (v_isSharedCheck_6209_ == 0)
{
v___x_6198_ = v_x_6177_;
v_isShared_6199_ = v_isSharedCheck_6209_;
goto v_resetjp_6197_;
}
else
{
lean_inc(v_writes_6196_);
lean_inc(v_errs_6195_);
lean_inc(v_temp_6194_);
lean_inc(v_calls_6193_);
lean_inc(v_caps_6192_);
lean_inc(v_loops_6191_);
lean_inc(v_locks_6190_);
lean_dec(v_x_6177_);
v___x_6198_ = lean_box(0);
v_isShared_6199_ = v_isSharedCheck_6209_;
goto v_resetjp_6197_;
}
v_resetjp_6197_:
{
lean_object* v___x_6200_; lean_object* v___x_6201_; lean_object* v_c_6203_; 
v___x_6200_ = lean_box(0);
v___x_6201_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6201_, 0, v___x_6200_);
lean_ctor_set(v___x_6201_, 1, v_calls_6193_);
if (v_isShared_6199_ == 0)
{
lean_ctor_set(v___x_6198_, 3, v___x_6201_);
v_c_6203_ = v___x_6198_;
goto v_reusejp_6202_;
}
else
{
lean_object* v_reuseFailAlloc_6208_; 
v_reuseFailAlloc_6208_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_6208_, 0, v_locks_6190_);
lean_ctor_set(v_reuseFailAlloc_6208_, 1, v_loops_6191_);
lean_ctor_set(v_reuseFailAlloc_6208_, 2, v_caps_6192_);
lean_ctor_set(v_reuseFailAlloc_6208_, 3, v___x_6201_);
lean_ctor_set(v_reuseFailAlloc_6208_, 4, v_temp_6194_);
lean_ctor_set(v_reuseFailAlloc_6208_, 5, v_errs_6195_);
lean_ctor_set(v_reuseFailAlloc_6208_, 6, v_writes_6196_);
v_c_6203_ = v_reuseFailAlloc_6208_;
goto v_reusejp_6202_;
}
v_reusejp_6202_:
{
lean_object* v___x_6204_; lean_object* v_fst_6205_; lean_object* v_snd_6206_; lean_object* v___x_6207_; 
v___x_6204_ = lp_honk_x2dproof_Honk_Verify_evs(v_n_6187_, v_x_6176_, v_c_6203_, v_x_6178_, v_body_6188_);
v_fst_6205_ = lean_ctor_get(v___x_6204_, 0);
lean_inc(v_fst_6205_);
v_snd_6206_ = lean_ctor_get(v___x_6204_, 1);
lean_inc(v_snd_6206_);
lean_dec_ref(v___x_6204_);
v___x_6207_ = lp_honk_x2dproof_Honk_Verify_endCall___redArg(v_fst_6205_, v_snd_6206_, v_pos_6189_);
return v___x_6207_;
}
}
}
case 15:
{
lean_object* v_body_6210_; lean_object* v___x_6211_; 
v_body_6210_ = lean_ctor_get(v_x_6179_, 0);
lean_inc(v_body_6210_);
lean_dec_ref_known(v_x_6179_, 1);
v___x_6211_ = lp_honk_x2dproof_Honk_Verify_scope(v_n_6187_, v_x_6176_, v_x_6177_, v_x_6178_, v_body_6210_);
lean_dec(v_n_6187_);
return v___x_6211_;
}
case 16:
{
lean_object* v_a_6212_; lean_object* v_b_6213_; lean_object* v___x_6214_; lean_object* v_fst_6215_; lean_object* v_snd_6216_; lean_object* v___x_6217_; lean_object* v_fst_6218_; lean_object* v_snd_6219_; lean_object* v___x_6221_; uint8_t v_isShared_6222_; uint8_t v_isSharedCheck_6227_; 
v_a_6212_ = lean_ctor_get(v_x_6179_, 0);
lean_inc(v_a_6212_);
v_b_6213_ = lean_ctor_get(v_x_6179_, 1);
lean_inc(v_b_6213_);
lean_dec_ref_known(v_x_6179_, 3);
lean_inc_ref(v_x_6178_);
lean_inc(v_x_6176_);
v___x_6214_ = lp_honk_x2dproof_Honk_Verify_scope(v_n_6187_, v_x_6176_, v_x_6177_, v_x_6178_, v_a_6212_);
v_fst_6215_ = lean_ctor_get(v___x_6214_, 0);
lean_inc(v_fst_6215_);
v_snd_6216_ = lean_ctor_get(v___x_6214_, 1);
lean_inc(v_snd_6216_);
lean_dec_ref(v___x_6214_);
v___x_6217_ = lp_honk_x2dproof_Honk_Verify_scope(v_n_6187_, v_x_6176_, v_fst_6215_, v_x_6178_, v_b_6213_);
lean_dec(v_n_6187_);
v_fst_6218_ = lean_ctor_get(v___x_6217_, 0);
v_snd_6219_ = lean_ctor_get(v___x_6217_, 1);
v_isSharedCheck_6227_ = !lean_is_exclusive(v___x_6217_);
if (v_isSharedCheck_6227_ == 0)
{
v___x_6221_ = v___x_6217_;
v_isShared_6222_ = v_isSharedCheck_6227_;
goto v_resetjp_6220_;
}
else
{
lean_inc(v_snd_6219_);
lean_inc(v_fst_6218_);
lean_dec(v___x_6217_);
v___x_6221_ = lean_box(0);
v_isShared_6222_ = v_isSharedCheck_6227_;
goto v_resetjp_6220_;
}
v_resetjp_6220_:
{
lean_object* v___x_6223_; lean_object* v___x_6225_; 
v___x_6223_ = lp_honk_x2dproof_Honk_Verify_merge(v_snd_6216_, v_snd_6219_);
if (v_isShared_6222_ == 0)
{
lean_ctor_set(v___x_6221_, 1, v___x_6223_);
v___x_6225_ = v___x_6221_;
goto v_reusejp_6224_;
}
else
{
lean_object* v_reuseFailAlloc_6226_; 
v_reuseFailAlloc_6226_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6226_, 0, v_fst_6218_);
lean_ctor_set(v_reuseFailAlloc_6226_, 1, v___x_6223_);
v___x_6225_ = v_reuseFailAlloc_6226_;
goto v_reusejp_6224_;
}
v_reusejp_6224_:
{
return v___x_6225_;
}
}
}
case 18:
{
lean_object* v_arms_6228_; lean_object* v___x_6229_; lean_object* v___x_6230_; 
v_arms_6228_ = lean_ctor_get(v_x_6179_, 0);
lean_inc(v_arms_6228_);
lean_dec_ref_known(v_x_6179_, 2);
v___x_6229_ = lean_box(0);
v___x_6230_ = lp_honk_x2dproof_Honk_Verify_choices(v_n_6187_, v_x_6176_, v_x_6177_, v_x_6178_, v_arms_6228_, v___x_6229_);
return v___x_6230_;
}
case 19:
{
lean_object* v_caps_6231_; lean_object* v_body_6232_; lean_object* v_locks_6233_; lean_object* v_loops_6234_; lean_object* v_caps_6235_; lean_object* v_calls_6236_; lean_object* v_temp_6237_; lean_object* v_errs_6238_; lean_object* v_writes_6239_; lean_object* v___x_6241_; uint8_t v_isShared_6242_; uint8_t v_isSharedCheck_6275_; 
v_caps_6231_ = lean_ctor_get(v_x_6179_, 0);
lean_inc(v_caps_6231_);
v_body_6232_ = lean_ctor_get(v_x_6179_, 2);
lean_inc(v_body_6232_);
lean_dec_ref_known(v_x_6179_, 3);
v_locks_6233_ = lean_ctor_get(v_x_6177_, 0);
v_loops_6234_ = lean_ctor_get(v_x_6177_, 1);
v_caps_6235_ = lean_ctor_get(v_x_6177_, 2);
v_calls_6236_ = lean_ctor_get(v_x_6177_, 3);
v_temp_6237_ = lean_ctor_get(v_x_6177_, 4);
v_errs_6238_ = lean_ctor_get(v_x_6177_, 5);
v_writes_6239_ = lean_ctor_get(v_x_6177_, 6);
v_isSharedCheck_6275_ = !lean_is_exclusive(v_x_6177_);
if (v_isSharedCheck_6275_ == 0)
{
v___x_6241_ = v_x_6177_;
v_isShared_6242_ = v_isSharedCheck_6275_;
goto v_resetjp_6240_;
}
else
{
lean_inc(v_writes_6239_);
lean_inc(v_errs_6238_);
lean_inc(v_temp_6237_);
lean_inc(v_calls_6236_);
lean_inc(v_caps_6235_);
lean_inc(v_loops_6234_);
lean_inc(v_locks_6233_);
lean_dec(v_x_6177_);
v___x_6241_ = lean_box(0);
v_isShared_6242_ = v_isSharedCheck_6275_;
goto v_resetjp_6240_;
}
v_resetjp_6240_:
{
lean_object* v___x_6243_; lean_object* v___x_6244_; lean_object* v___x_6245_; lean_object* v_c_6247_; 
v___x_6243_ = lean_box(0);
lean_inc(v_caps_6231_);
v___x_6244_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_ev_spec__1(v_caps_6231_, v___x_6243_);
lean_inc(v_caps_6235_);
v___x_6245_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6245_, 0, v___x_6244_);
lean_ctor_set(v___x_6245_, 1, v_caps_6235_);
if (v_isShared_6242_ == 0)
{
lean_ctor_set(v___x_6241_, 2, v___x_6245_);
lean_ctor_set(v___x_6241_, 1, v___x_6243_);
v_c_6247_ = v___x_6241_;
goto v_reusejp_6246_;
}
else
{
lean_object* v_reuseFailAlloc_6274_; 
v_reuseFailAlloc_6274_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_6274_, 0, v_locks_6233_);
lean_ctor_set(v_reuseFailAlloc_6274_, 1, v___x_6243_);
lean_ctor_set(v_reuseFailAlloc_6274_, 2, v___x_6245_);
lean_ctor_set(v_reuseFailAlloc_6274_, 3, v_calls_6236_);
lean_ctor_set(v_reuseFailAlloc_6274_, 4, v_temp_6237_);
lean_ctor_set(v_reuseFailAlloc_6274_, 5, v_errs_6238_);
lean_ctor_set(v_reuseFailAlloc_6274_, 6, v_writes_6239_);
v_c_6247_ = v_reuseFailAlloc_6274_;
goto v_reusejp_6246_;
}
v_reusejp_6246_:
{
lean_object* v___x_6248_; lean_object* v___x_6249_; lean_object* v___x_6250_; lean_object* v_fst_6251_; lean_object* v___x_6253_; uint8_t v_isShared_6254_; uint8_t v_isSharedCheck_6272_; 
v___x_6248_ = l_List_appendTR___redArg(v_x_6176_, v_caps_6231_);
v___x_6249_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_6249_, 0, v___x_6243_);
lean_ctor_set(v___x_6249_, 1, v___x_6243_);
lean_ctor_set(v___x_6249_, 2, v___x_6243_);
lean_ctor_set_uint8(v___x_6249_, sizeof(void*)*3, v_isZero_6181_);
v___x_6250_ = lp_honk_x2dproof_Honk_Verify_scope(v_n_6187_, v___x_6248_, v_c_6247_, v___x_6249_, v_body_6232_);
lean_dec(v_n_6187_);
v_fst_6251_ = lean_ctor_get(v___x_6250_, 0);
v_isSharedCheck_6272_ = !lean_is_exclusive(v___x_6250_);
if (v_isSharedCheck_6272_ == 0)
{
lean_object* v_unused_6273_; 
v_unused_6273_ = lean_ctor_get(v___x_6250_, 1);
lean_dec(v_unused_6273_);
v___x_6253_ = v___x_6250_;
v_isShared_6254_ = v_isSharedCheck_6272_;
goto v_resetjp_6252_;
}
else
{
lean_inc(v_fst_6251_);
lean_dec(v___x_6250_);
v___x_6253_ = lean_box(0);
v_isShared_6254_ = v_isSharedCheck_6272_;
goto v_resetjp_6252_;
}
v_resetjp_6252_:
{
lean_object* v_locks_6255_; lean_object* v_calls_6256_; lean_object* v_temp_6257_; lean_object* v_errs_6258_; lean_object* v_writes_6259_; lean_object* v___x_6261_; uint8_t v_isShared_6262_; uint8_t v_isSharedCheck_6269_; 
v_locks_6255_ = lean_ctor_get(v_fst_6251_, 0);
v_calls_6256_ = lean_ctor_get(v_fst_6251_, 3);
v_temp_6257_ = lean_ctor_get(v_fst_6251_, 4);
v_errs_6258_ = lean_ctor_get(v_fst_6251_, 5);
v_writes_6259_ = lean_ctor_get(v_fst_6251_, 6);
v_isSharedCheck_6269_ = !lean_is_exclusive(v_fst_6251_);
if (v_isSharedCheck_6269_ == 0)
{
lean_object* v_unused_6270_; lean_object* v_unused_6271_; 
v_unused_6270_ = lean_ctor_get(v_fst_6251_, 2);
lean_dec(v_unused_6270_);
v_unused_6271_ = lean_ctor_get(v_fst_6251_, 1);
lean_dec(v_unused_6271_);
v___x_6261_ = v_fst_6251_;
v_isShared_6262_ = v_isSharedCheck_6269_;
goto v_resetjp_6260_;
}
else
{
lean_inc(v_writes_6259_);
lean_inc(v_errs_6258_);
lean_inc(v_temp_6257_);
lean_inc(v_calls_6256_);
lean_inc(v_locks_6255_);
lean_dec(v_fst_6251_);
v___x_6261_ = lean_box(0);
v_isShared_6262_ = v_isSharedCheck_6269_;
goto v_resetjp_6260_;
}
v_resetjp_6260_:
{
lean_object* v___x_6264_; 
if (v_isShared_6262_ == 0)
{
lean_ctor_set(v___x_6261_, 2, v_caps_6235_);
lean_ctor_set(v___x_6261_, 1, v_loops_6234_);
v___x_6264_ = v___x_6261_;
goto v_reusejp_6263_;
}
else
{
lean_object* v_reuseFailAlloc_6268_; 
v_reuseFailAlloc_6268_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_6268_, 0, v_locks_6255_);
lean_ctor_set(v_reuseFailAlloc_6268_, 1, v_loops_6234_);
lean_ctor_set(v_reuseFailAlloc_6268_, 2, v_caps_6235_);
lean_ctor_set(v_reuseFailAlloc_6268_, 3, v_calls_6256_);
lean_ctor_set(v_reuseFailAlloc_6268_, 4, v_temp_6257_);
lean_ctor_set(v_reuseFailAlloc_6268_, 5, v_errs_6258_);
lean_ctor_set(v_reuseFailAlloc_6268_, 6, v_writes_6259_);
v___x_6264_ = v_reuseFailAlloc_6268_;
goto v_reusejp_6263_;
}
v_reusejp_6263_:
{
lean_object* v___x_6266_; 
if (v_isShared_6254_ == 0)
{
lean_ctor_set(v___x_6253_, 1, v_x_6178_);
lean_ctor_set(v___x_6253_, 0, v___x_6264_);
v___x_6266_ = v___x_6253_;
goto v_reusejp_6265_;
}
else
{
lean_object* v_reuseFailAlloc_6267_; 
v_reuseFailAlloc_6267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6267_, 0, v___x_6264_);
lean_ctor_set(v_reuseFailAlloc_6267_, 1, v_x_6178_);
v___x_6266_ = v_reuseFailAlloc_6267_;
goto v_reusejp_6265_;
}
v_reusejp_6265_:
{
return v___x_6266_;
}
}
}
}
}
}
}
case 17:
{
lean_object* v_label_6276_; uint8_t v_hasCond_6277_; lean_object* v_cond_6278_; lean_object* v_body_6279_; lean_object* v_post_6280_; lean_object* v_pos_6281_; lean_object* v___x_6282_; lean_object* v___x_6283_; 
v_label_6276_ = lean_ctor_get(v_x_6179_, 0);
lean_inc_ref(v_label_6276_);
v_hasCond_6277_ = lean_ctor_get_uint8(v_x_6179_, sizeof(void*)*5);
v_cond_6278_ = lean_ctor_get(v_x_6179_, 1);
lean_inc(v_cond_6278_);
v_body_6279_ = lean_ctor_get(v_x_6179_, 2);
lean_inc(v_body_6279_);
v_post_6280_ = lean_ctor_get(v_x_6179_, 3);
lean_inc(v_post_6280_);
v_pos_6281_ = lean_ctor_get(v_x_6179_, 4);
lean_inc_ref(v_pos_6281_);
lean_dec_ref_known(v_x_6179_, 5);
v___x_6282_ = lean_unsigned_to_nat(64u);
v___x_6283_ = lp_honk_x2dproof_Honk_Verify_loopFix(v_n_6187_, v_x_6176_, v_x_6177_, v_label_6276_, v_hasCond_6277_, v_cond_6278_, v_body_6279_, v_post_6280_, v_pos_6281_, v_x_6178_, v___x_6282_);
return v___x_6283_;
}
default: 
{
lean_object* v___x_6284_; 
lean_dec(v_n_6187_);
lean_dec(v_x_6176_);
v___x_6284_ = lp_honk_x2dproof_Honk_Verify_evLeaf___redArg(v_x_6177_, v_x_6178_, v_x_6179_);
return v___x_6284_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_evs(lean_object* v_x_6285_, lean_object* v_x_6286_, lean_object* v_x_6287_, lean_object* v_x_6288_, lean_object* v_x_6289_){
_start:
{
lean_object* v_zero_6290_; uint8_t v_isZero_6291_; 
v_zero_6290_ = lean_unsigned_to_nat(0u);
v_isZero_6291_ = lean_nat_dec_eq(v_x_6285_, v_zero_6290_);
if (v_isZero_6291_ == 1)
{
lean_object* v___x_6292_; lean_object* v___x_6293_; lean_object* v___x_6294_; lean_object* v___x_6295_; 
lean_dec(v_x_6289_);
lean_dec(v_x_6286_);
lean_dec(v_x_6285_);
v___x_6292_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_posOf___closed__0));
v___x_6293_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_scope___closed__0));
v___x_6294_ = lp_honk_x2dproof_Honk_Verify_err(v_x_6287_, v___x_6292_, v___x_6293_);
v___x_6295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6295_, 0, v___x_6294_);
lean_ctor_set(v___x_6295_, 1, v_x_6288_);
return v___x_6295_;
}
else
{
if (lean_obj_tag(v_x_6289_) == 0)
{
lean_object* v___x_6296_; 
lean_dec(v_x_6286_);
lean_dec(v_x_6285_);
v___x_6296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6296_, 0, v_x_6287_);
lean_ctor_set(v___x_6296_, 1, v_x_6288_);
return v___x_6296_;
}
else
{
uint8_t v_dead_6297_; 
v_dead_6297_ = lean_ctor_get_uint8(v_x_6288_, sizeof(void*)*3);
if (v_dead_6297_ == 0)
{
lean_object* v_head_6298_; lean_object* v_tail_6299_; lean_object* v_one_6300_; lean_object* v_n_6301_; lean_object* v___x_6302_; lean_object* v_fst_6303_; lean_object* v_snd_6304_; 
v_head_6298_ = lean_ctor_get(v_x_6289_, 0);
lean_inc(v_head_6298_);
v_tail_6299_ = lean_ctor_get(v_x_6289_, 1);
lean_inc(v_tail_6299_);
lean_dec_ref_known(v_x_6289_, 2);
v_one_6300_ = lean_unsigned_to_nat(1u);
v_n_6301_ = lean_nat_sub(v_x_6285_, v_one_6300_);
lean_dec(v_x_6285_);
lean_inc(v_x_6286_);
v___x_6302_ = lp_honk_x2dproof_Honk_Verify_ev(v_n_6301_, v_x_6286_, v_x_6287_, v_x_6288_, v_head_6298_);
v_fst_6303_ = lean_ctor_get(v___x_6302_, 0);
lean_inc(v_fst_6303_);
v_snd_6304_ = lean_ctor_get(v___x_6302_, 1);
lean_inc(v_snd_6304_);
lean_dec_ref(v___x_6302_);
v_x_6285_ = v_n_6301_;
v_x_6287_ = v_fst_6303_;
v_x_6288_ = v_snd_6304_;
v_x_6289_ = v_tail_6299_;
goto _start;
}
else
{
lean_object* v___x_6307_; uint8_t v_isShared_6308_; uint8_t v_isSharedCheck_6312_; 
lean_dec(v_x_6286_);
lean_dec(v_x_6285_);
v_isSharedCheck_6312_ = !lean_is_exclusive(v_x_6289_);
if (v_isSharedCheck_6312_ == 0)
{
lean_object* v_unused_6313_; lean_object* v_unused_6314_; 
v_unused_6313_ = lean_ctor_get(v_x_6289_, 1);
lean_dec(v_unused_6313_);
v_unused_6314_ = lean_ctor_get(v_x_6289_, 0);
lean_dec(v_unused_6314_);
v___x_6307_ = v_x_6289_;
v_isShared_6308_ = v_isSharedCheck_6312_;
goto v_resetjp_6306_;
}
else
{
lean_dec(v_x_6289_);
v___x_6307_ = lean_box(0);
v_isShared_6308_ = v_isSharedCheck_6312_;
goto v_resetjp_6306_;
}
v_resetjp_6306_:
{
lean_object* v___x_6310_; 
if (v_isShared_6308_ == 0)
{
lean_ctor_set_tag(v___x_6307_, 0);
lean_ctor_set(v___x_6307_, 1, v_x_6288_);
lean_ctor_set(v___x_6307_, 0, v_x_6287_);
v___x_6310_ = v___x_6307_;
goto v_reusejp_6309_;
}
else
{
lean_object* v_reuseFailAlloc_6311_; 
v_reuseFailAlloc_6311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6311_, 0, v_x_6287_);
lean_ctor_set(v_reuseFailAlloc_6311_, 1, v_x_6288_);
v___x_6310_ = v_reuseFailAlloc_6311_;
goto v_reusejp_6309_;
}
v_reusejp_6309_:
{
return v___x_6310_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_scope(lean_object* v_x_6315_, lean_object* v_x_6316_, lean_object* v_x_6317_, lean_object* v_x_6318_, lean_object* v_x_6319_){
_start:
{
lean_object* v_zero_6320_; uint8_t v_isZero_6321_; 
v_zero_6320_ = lean_unsigned_to_nat(0u);
v_isZero_6321_ = lean_nat_dec_eq(v_x_6315_, v_zero_6320_);
if (v_isZero_6321_ == 1)
{
lean_object* v___x_6322_; lean_object* v___x_6323_; lean_object* v___x_6324_; lean_object* v___x_6325_; 
lean_dec(v_x_6319_);
lean_dec(v_x_6316_);
v___x_6322_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_posOf___closed__0));
v___x_6323_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_scope___closed__0));
v___x_6324_ = lp_honk_x2dproof_Honk_Verify_err(v_x_6317_, v___x_6322_, v___x_6323_);
v___x_6325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6325_, 0, v___x_6324_);
lean_ctor_set(v___x_6325_, 1, v_x_6318_);
return v___x_6325_;
}
else
{
lean_object* v_one_6326_; lean_object* v_n_6327_; lean_object* v___x_6328_; lean_object* v_fst_6329_; lean_object* v_snd_6330_; lean_object* v___x_6332_; uint8_t v_isShared_6333_; uint8_t v_isSharedCheck_6355_; 
v_one_6326_ = lean_unsigned_to_nat(1u);
v_n_6327_ = lean_nat_sub(v_x_6315_, v_one_6326_);
lean_inc_ref(v_x_6317_);
v___x_6328_ = lp_honk_x2dproof_Honk_Verify_evs(v_n_6327_, v_x_6316_, v_x_6317_, v_x_6318_, v_x_6319_);
v_fst_6329_ = lean_ctor_get(v___x_6328_, 0);
v_snd_6330_ = lean_ctor_get(v___x_6328_, 1);
v_isSharedCheck_6355_ = !lean_is_exclusive(v___x_6328_);
if (v_isSharedCheck_6355_ == 0)
{
v___x_6332_ = v___x_6328_;
v_isShared_6333_ = v_isSharedCheck_6355_;
goto v_resetjp_6331_;
}
else
{
lean_inc(v_snd_6330_);
lean_inc(v_fst_6329_);
lean_dec(v___x_6328_);
v___x_6332_ = lean_box(0);
v_isShared_6333_ = v_isSharedCheck_6355_;
goto v_resetjp_6331_;
}
v_resetjp_6331_:
{
lean_object* v_locks_6334_; lean_object* v_calls_6335_; lean_object* v_temp_6336_; lean_object* v_writes_6337_; lean_object* v_loops_6338_; lean_object* v_caps_6339_; lean_object* v_errs_6340_; lean_object* v___x_6342_; uint8_t v_isShared_6343_; uint8_t v_isSharedCheck_6350_; 
v_locks_6334_ = lean_ctor_get(v_x_6317_, 0);
lean_inc(v_locks_6334_);
v_calls_6335_ = lean_ctor_get(v_x_6317_, 3);
lean_inc(v_calls_6335_);
v_temp_6336_ = lean_ctor_get(v_x_6317_, 4);
lean_inc(v_temp_6336_);
v_writes_6337_ = lean_ctor_get(v_x_6317_, 6);
lean_inc(v_writes_6337_);
lean_dec_ref(v_x_6317_);
v_loops_6338_ = lean_ctor_get(v_fst_6329_, 1);
v_caps_6339_ = lean_ctor_get(v_fst_6329_, 2);
v_errs_6340_ = lean_ctor_get(v_fst_6329_, 5);
v_isSharedCheck_6350_ = !lean_is_exclusive(v_fst_6329_);
if (v_isSharedCheck_6350_ == 0)
{
lean_object* v_unused_6351_; lean_object* v_unused_6352_; lean_object* v_unused_6353_; lean_object* v_unused_6354_; 
v_unused_6351_ = lean_ctor_get(v_fst_6329_, 6);
lean_dec(v_unused_6351_);
v_unused_6352_ = lean_ctor_get(v_fst_6329_, 4);
lean_dec(v_unused_6352_);
v_unused_6353_ = lean_ctor_get(v_fst_6329_, 3);
lean_dec(v_unused_6353_);
v_unused_6354_ = lean_ctor_get(v_fst_6329_, 0);
lean_dec(v_unused_6354_);
v___x_6342_ = v_fst_6329_;
v_isShared_6343_ = v_isSharedCheck_6350_;
goto v_resetjp_6341_;
}
else
{
lean_inc(v_errs_6340_);
lean_inc(v_caps_6339_);
lean_inc(v_loops_6338_);
lean_dec(v_fst_6329_);
v___x_6342_ = lean_box(0);
v_isShared_6343_ = v_isSharedCheck_6350_;
goto v_resetjp_6341_;
}
v_resetjp_6341_:
{
lean_object* v___x_6345_; 
if (v_isShared_6343_ == 0)
{
lean_ctor_set(v___x_6342_, 6, v_writes_6337_);
lean_ctor_set(v___x_6342_, 4, v_temp_6336_);
lean_ctor_set(v___x_6342_, 3, v_calls_6335_);
lean_ctor_set(v___x_6342_, 0, v_locks_6334_);
v___x_6345_ = v___x_6342_;
goto v_reusejp_6344_;
}
else
{
lean_object* v_reuseFailAlloc_6349_; 
v_reuseFailAlloc_6349_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_6349_, 0, v_locks_6334_);
lean_ctor_set(v_reuseFailAlloc_6349_, 1, v_loops_6338_);
lean_ctor_set(v_reuseFailAlloc_6349_, 2, v_caps_6339_);
lean_ctor_set(v_reuseFailAlloc_6349_, 3, v_calls_6335_);
lean_ctor_set(v_reuseFailAlloc_6349_, 4, v_temp_6336_);
lean_ctor_set(v_reuseFailAlloc_6349_, 5, v_errs_6340_);
lean_ctor_set(v_reuseFailAlloc_6349_, 6, v_writes_6337_);
v___x_6345_ = v_reuseFailAlloc_6349_;
goto v_reusejp_6344_;
}
v_reusejp_6344_:
{
lean_object* v___x_6347_; 
if (v_isShared_6333_ == 0)
{
lean_ctor_set(v___x_6332_, 0, v___x_6345_);
v___x_6347_ = v___x_6332_;
goto v_reusejp_6346_;
}
else
{
lean_object* v_reuseFailAlloc_6348_; 
v_reuseFailAlloc_6348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6348_, 0, v___x_6345_);
lean_ctor_set(v_reuseFailAlloc_6348_, 1, v_snd_6330_);
v___x_6347_ = v_reuseFailAlloc_6348_;
goto v_reusejp_6346_;
}
v_reusejp_6346_:
{
return v___x_6347_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_scope___boxed(lean_object* v_x_6356_, lean_object* v_x_6357_, lean_object* v_x_6358_, lean_object* v_x_6359_, lean_object* v_x_6360_){
_start:
{
lean_object* v_res_6361_; 
v_res_6361_ = lp_honk_x2dproof_Honk_Verify_scope(v_x_6356_, v_x_6357_, v_x_6358_, v_x_6359_, v_x_6360_);
lean_dec(v_x_6356_);
return v_res_6361_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_ev___boxed(lean_object* v_x_6362_, lean_object* v_x_6363_, lean_object* v_x_6364_, lean_object* v_x_6365_, lean_object* v_x_6366_){
_start:
{
lean_object* v_res_6367_; 
v_res_6367_ = lp_honk_x2dproof_Honk_Verify_ev(v_x_6362_, v_x_6363_, v_x_6364_, v_x_6365_, v_x_6366_);
lean_dec(v_x_6362_);
return v_res_6367_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_loopFix___boxed(lean_object* v_x_6368_, lean_object* v_x_6369_, lean_object* v_x_6370_, lean_object* v_x_6371_, lean_object* v_x_6372_, lean_object* v_x_6373_, lean_object* v_x_6374_, lean_object* v_x_6375_, lean_object* v_x_6376_, lean_object* v_x_6377_, lean_object* v_x_6378_){
_start:
{
uint8_t v_x_1351__boxed_6379_; lean_object* v_res_6380_; 
v_x_1351__boxed_6379_ = lean_unbox(v_x_6372_);
v_res_6380_ = lp_honk_x2dproof_Honk_Verify_loopFix(v_x_6368_, v_x_6369_, v_x_6370_, v_x_6371_, v_x_1351__boxed_6379_, v_x_6373_, v_x_6374_, v_x_6375_, v_x_6376_, v_x_6377_, v_x_6378_);
return v_res_6380_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_symsOf___lam__0(lean_object* v_s_6381_, lean_object* v_p_6382_, lean_object* v_pos_6383_){
_start:
{
lean_object* v___x_6384_; lean_object* v___x_6385_; 
v___x_6384_ = lean_box(0);
v___x_6385_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6385_, 0, v_s_6381_);
lean_ctor_set(v___x_6385_, 1, v___x_6384_);
return v___x_6385_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_symsOf___lam__0___boxed(lean_object* v_s_6386_, lean_object* v_p_6387_, lean_object* v_pos_6388_){
_start:
{
lean_object* v_res_6389_; 
v_res_6389_ = lp_honk_x2dproof_Honk_Verify_symsOf___lam__0(v_s_6386_, v_p_6387_, v_pos_6388_);
lean_dec_ref(v_pos_6388_);
lean_dec(v_p_6387_);
return v_res_6389_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_symsOf___lam__1(lean_object* v_s_6390_, lean_object* v_pos_6391_){
_start:
{
lean_object* v___x_6392_; lean_object* v___x_6393_; 
v___x_6392_ = lean_box(0);
v___x_6393_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6393_, 0, v_s_6390_);
lean_ctor_set(v___x_6393_, 1, v___x_6392_);
return v___x_6393_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_symsOf___lam__1___boxed(lean_object* v_s_6394_, lean_object* v_pos_6395_){
_start:
{
lean_object* v_res_6396_; 
v_res_6396_ = lp_honk_x2dproof_Honk_Verify_symsOf___lam__1(v_s_6394_, v_pos_6395_);
lean_dec_ref(v_pos_6395_);
return v_res_6396_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_symsOf___lam__2(lean_object* v_b_6397_, lean_object* v_s_6398_, lean_object* v_p_6399_, lean_object* v_pos_6400_){
_start:
{
lean_object* v___x_6401_; lean_object* v___x_6402_; lean_object* v___x_6403_; 
v___x_6401_ = lean_box(0);
v___x_6402_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6402_, 0, v_s_6398_);
lean_ctor_set(v___x_6402_, 1, v___x_6401_);
v___x_6403_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6403_, 0, v_b_6397_);
lean_ctor_set(v___x_6403_, 1, v___x_6402_);
return v___x_6403_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_symsOf___lam__2___boxed(lean_object* v_b_6404_, lean_object* v_s_6405_, lean_object* v_p_6406_, lean_object* v_pos_6407_){
_start:
{
lean_object* v_res_6408_; 
v_res_6408_ = lp_honk_x2dproof_Honk_Verify_symsOf___lam__2(v_b_6404_, v_s_6405_, v_p_6406_, v_pos_6407_);
lean_dec_ref(v_pos_6407_);
lean_dec(v_p_6406_);
return v_res_6408_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_symsOf(lean_object* v_x_6411_, lean_object* v_x_6412_){
_start:
{
lean_object* v_zero_6413_; uint8_t v_isZero_6414_; 
v_zero_6413_ = lean_unsigned_to_nat(0u);
v_isZero_6414_ = lean_nat_dec_eq(v_x_6411_, v_zero_6413_);
if (v_isZero_6414_ == 1)
{
lean_object* v___x_6415_; 
lean_dec(v_x_6412_);
v___x_6415_ = lean_box(0);
return v___x_6415_;
}
else
{
if (lean_obj_tag(v_x_6412_) == 0)
{
lean_object* v___x_6416_; 
v___x_6416_ = lean_box(0);
return v___x_6416_;
}
else
{
lean_object* v_head_6417_; lean_object* v_tail_6418_; lean_object* v___x_6420_; uint8_t v_isShared_6421_; uint8_t v_isSharedCheck_6529_; 
v_head_6417_ = lean_ctor_get(v_x_6412_, 0);
v_tail_6418_ = lean_ctor_get(v_x_6412_, 1);
v_isSharedCheck_6529_ = !lean_is_exclusive(v_x_6412_);
if (v_isSharedCheck_6529_ == 0)
{
v___x_6420_ = v_x_6412_;
v_isShared_6421_ = v_isSharedCheck_6529_;
goto v_resetjp_6419_;
}
else
{
lean_inc(v_tail_6418_);
lean_inc(v_head_6417_);
lean_dec(v_x_6412_);
v___x_6420_ = lean_box(0);
v_isShared_6421_ = v_isSharedCheck_6529_;
goto v_resetjp_6419_;
}
v_resetjp_6419_:
{
lean_object* v_one_6422_; lean_object* v_n_6423_; lean_object* v___y_6425_; 
v_one_6422_ = lean_unsigned_to_nat(1u);
v_n_6423_ = lean_nat_sub(v_x_6411_, v_one_6422_);
switch(lean_obj_tag(v_head_6417_))
{
case 0:
{
lean_object* v_s_6428_; lean_object* v_p_6429_; lean_object* v_pos_6430_; lean_object* v___x_6431_; 
lean_del_object(v___x_6420_);
v_s_6428_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_s_6428_);
v_p_6429_ = lean_ctor_get(v_head_6417_, 1);
lean_inc(v_p_6429_);
v_pos_6430_ = lean_ctor_get(v_head_6417_, 2);
lean_inc_ref(v_pos_6430_);
lean_dec_ref_known(v_head_6417_, 3);
v___x_6431_ = lp_honk_x2dproof_Honk_Verify_symsOf___lam__0(v_s_6428_, v_p_6429_, v_pos_6430_);
lean_dec_ref(v_pos_6430_);
lean_dec(v_p_6429_);
v___y_6425_ = v___x_6431_;
goto v___jp_6424_;
}
case 1:
{
lean_object* v_s_6432_; lean_object* v___x_6433_; lean_object* v___x_6435_; 
v_s_6432_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_s_6432_);
lean_dec_ref_known(v_head_6417_, 3);
v___x_6433_ = lean_box(0);
if (v_isShared_6421_ == 0)
{
lean_ctor_set(v___x_6420_, 1, v___x_6433_);
lean_ctor_set(v___x_6420_, 0, v_s_6432_);
v___x_6435_ = v___x_6420_;
goto v_reusejp_6434_;
}
else
{
lean_object* v_reuseFailAlloc_6436_; 
v_reuseFailAlloc_6436_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6436_, 0, v_s_6432_);
lean_ctor_set(v_reuseFailAlloc_6436_, 1, v___x_6433_);
v___x_6435_ = v_reuseFailAlloc_6436_;
goto v_reusejp_6434_;
}
v_reusejp_6434_:
{
v___y_6425_ = v___x_6435_;
goto v___jp_6424_;
}
}
case 2:
{
lean_object* v_s_6437_; lean_object* v_p_6438_; lean_object* v_pos_6439_; lean_object* v___x_6440_; 
lean_del_object(v___x_6420_);
v_s_6437_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_s_6437_);
v_p_6438_ = lean_ctor_get(v_head_6417_, 1);
lean_inc(v_p_6438_);
v_pos_6439_ = lean_ctor_get(v_head_6417_, 2);
lean_inc_ref(v_pos_6439_);
lean_dec_ref_known(v_head_6417_, 3);
v___x_6440_ = lp_honk_x2dproof_Honk_Verify_symsOf___lam__0(v_s_6437_, v_p_6438_, v_pos_6439_);
lean_dec_ref(v_pos_6439_);
lean_dec(v_p_6438_);
v___y_6425_ = v___x_6440_;
goto v___jp_6424_;
}
case 3:
{
lean_object* v_s_6441_; lean_object* v_p_6442_; lean_object* v_pos_6443_; lean_object* v___x_6444_; 
lean_del_object(v___x_6420_);
v_s_6441_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_s_6441_);
v_p_6442_ = lean_ctor_get(v_head_6417_, 1);
lean_inc(v_p_6442_);
v_pos_6443_ = lean_ctor_get(v_head_6417_, 2);
lean_inc_ref(v_pos_6443_);
lean_dec_ref_known(v_head_6417_, 3);
v___x_6444_ = lp_honk_x2dproof_Honk_Verify_symsOf___lam__0(v_s_6441_, v_p_6442_, v_pos_6443_);
lean_dec_ref(v_pos_6443_);
lean_dec(v_p_6442_);
v___y_6425_ = v___x_6444_;
goto v___jp_6424_;
}
case 4:
{
lean_object* v_s_6445_; lean_object* v_pos_6446_; lean_object* v___x_6447_; 
lean_del_object(v___x_6420_);
v_s_6445_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_s_6445_);
v_pos_6446_ = lean_ctor_get(v_head_6417_, 1);
lean_inc_ref(v_pos_6446_);
lean_dec_ref_known(v_head_6417_, 2);
v___x_6447_ = lp_honk_x2dproof_Honk_Verify_symsOf___lam__1(v_s_6445_, v_pos_6446_);
lean_dec_ref(v_pos_6446_);
v___y_6425_ = v___x_6447_;
goto v___jp_6424_;
}
case 7:
{
lean_object* v_s_6448_; lean_object* v_pos_6449_; lean_object* v___x_6450_; 
lean_del_object(v___x_6420_);
v_s_6448_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_s_6448_);
v_pos_6449_ = lean_ctor_get(v_head_6417_, 1);
lean_inc_ref(v_pos_6449_);
lean_dec_ref_known(v_head_6417_, 2);
v___x_6450_ = lp_honk_x2dproof_Honk_Verify_symsOf___lam__1(v_s_6448_, v_pos_6449_);
lean_dec_ref(v_pos_6449_);
v___y_6425_ = v___x_6450_;
goto v___jp_6424_;
}
case 9:
{
lean_object* v_s_6451_; lean_object* v___x_6452_; lean_object* v___x_6454_; 
v_s_6451_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_s_6451_);
lean_dec_ref_known(v_head_6417_, 4);
v___x_6452_ = lean_box(0);
if (v_isShared_6421_ == 0)
{
lean_ctor_set(v___x_6420_, 1, v___x_6452_);
lean_ctor_set(v___x_6420_, 0, v_s_6451_);
v___x_6454_ = v___x_6420_;
goto v_reusejp_6453_;
}
else
{
lean_object* v_reuseFailAlloc_6455_; 
v_reuseFailAlloc_6455_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6455_, 0, v_s_6451_);
lean_ctor_set(v_reuseFailAlloc_6455_, 1, v___x_6452_);
v___x_6454_ = v_reuseFailAlloc_6455_;
goto v_reusejp_6453_;
}
v_reusejp_6453_:
{
v___y_6425_ = v___x_6454_;
goto v___jp_6424_;
}
}
case 11:
{
lean_object* v_s_6456_; lean_object* v_p_6457_; lean_object* v_pos_6458_; lean_object* v___x_6459_; 
lean_del_object(v___x_6420_);
v_s_6456_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_s_6456_);
v_p_6457_ = lean_ctor_get(v_head_6417_, 1);
lean_inc(v_p_6457_);
v_pos_6458_ = lean_ctor_get(v_head_6417_, 2);
lean_inc_ref(v_pos_6458_);
lean_dec_ref_known(v_head_6417_, 3);
v___x_6459_ = lp_honk_x2dproof_Honk_Verify_symsOf___lam__0(v_s_6456_, v_p_6457_, v_pos_6458_);
lean_dec_ref(v_pos_6458_);
lean_dec(v_p_6457_);
v___y_6425_ = v___x_6459_;
goto v___jp_6424_;
}
case 10:
{
lean_object* v_s_6460_; lean_object* v_pos_6461_; lean_object* v___x_6462_; 
lean_del_object(v___x_6420_);
v_s_6460_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_s_6460_);
v_pos_6461_ = lean_ctor_get(v_head_6417_, 1);
lean_inc_ref(v_pos_6461_);
lean_dec_ref_known(v_head_6417_, 2);
v___x_6462_ = lp_honk_x2dproof_Honk_Verify_symsOf___lam__1(v_s_6460_, v_pos_6461_);
lean_dec_ref(v_pos_6461_);
v___y_6425_ = v___x_6462_;
goto v___jp_6424_;
}
case 5:
{
lean_object* v_b_6463_; lean_object* v_s_6464_; lean_object* v_p_6465_; lean_object* v_pos_6466_; lean_object* v___x_6467_; 
lean_del_object(v___x_6420_);
v_b_6463_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_b_6463_);
v_s_6464_ = lean_ctor_get(v_head_6417_, 1);
lean_inc_ref(v_s_6464_);
v_p_6465_ = lean_ctor_get(v_head_6417_, 2);
lean_inc(v_p_6465_);
v_pos_6466_ = lean_ctor_get(v_head_6417_, 3);
lean_inc_ref(v_pos_6466_);
lean_dec_ref_known(v_head_6417_, 4);
v___x_6467_ = lp_honk_x2dproof_Honk_Verify_symsOf___lam__2(v_b_6463_, v_s_6464_, v_p_6465_, v_pos_6466_);
lean_dec_ref(v_pos_6466_);
lean_dec(v_p_6465_);
v___y_6425_ = v___x_6467_;
goto v___jp_6424_;
}
case 24:
{
lean_object* v_h_6468_; lean_object* v_s_6469_; lean_object* v_p_6470_; lean_object* v_pos_6471_; lean_object* v___x_6472_; 
lean_del_object(v___x_6420_);
v_h_6468_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_h_6468_);
v_s_6469_ = lean_ctor_get(v_head_6417_, 1);
lean_inc_ref(v_s_6469_);
v_p_6470_ = lean_ctor_get(v_head_6417_, 2);
lean_inc(v_p_6470_);
v_pos_6471_ = lean_ctor_get(v_head_6417_, 3);
lean_inc_ref(v_pos_6471_);
lean_dec_ref_known(v_head_6417_, 4);
v___x_6472_ = lp_honk_x2dproof_Honk_Verify_symsOf___lam__2(v_h_6468_, v_s_6469_, v_p_6470_, v_pos_6471_);
lean_dec_ref(v_pos_6471_);
lean_dec(v_p_6470_);
v___y_6425_ = v___x_6472_;
goto v___jp_6424_;
}
case 25:
{
lean_object* v_h_6473_; lean_object* v_g_6474_; lean_object* v___x_6475_; lean_object* v___x_6477_; 
v_h_6473_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_h_6473_);
v_g_6474_ = lean_ctor_get(v_head_6417_, 1);
lean_inc_ref(v_g_6474_);
lean_dec_ref_known(v_head_6417_, 3);
v___x_6475_ = lean_box(0);
if (v_isShared_6421_ == 0)
{
lean_ctor_set(v___x_6420_, 1, v___x_6475_);
lean_ctor_set(v___x_6420_, 0, v_g_6474_);
v___x_6477_ = v___x_6420_;
goto v_reusejp_6476_;
}
else
{
lean_object* v_reuseFailAlloc_6479_; 
v_reuseFailAlloc_6479_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6479_, 0, v_g_6474_);
lean_ctor_set(v_reuseFailAlloc_6479_, 1, v___x_6475_);
v___x_6477_ = v_reuseFailAlloc_6479_;
goto v_reusejp_6476_;
}
v_reusejp_6476_:
{
lean_object* v___x_6478_; 
v___x_6478_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6478_, 0, v_h_6473_);
lean_ctor_set(v___x_6478_, 1, v___x_6477_);
v___y_6425_ = v___x_6478_;
goto v___jp_6424_;
}
}
case 26:
{
lean_object* v_h_6480_; lean_object* v_pos_6481_; lean_object* v___x_6482_; 
lean_del_object(v___x_6420_);
v_h_6480_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_h_6480_);
v_pos_6481_ = lean_ctor_get(v_head_6417_, 1);
lean_inc_ref(v_pos_6481_);
lean_dec_ref_known(v_head_6417_, 2);
v___x_6482_ = lp_honk_x2dproof_Honk_Verify_symsOf___lam__1(v_h_6480_, v_pos_6481_);
lean_dec_ref(v_pos_6481_);
v___y_6425_ = v___x_6482_;
goto v___jp_6424_;
}
case 27:
{
lean_object* v_h_6483_; lean_object* v_pos_6484_; lean_object* v___x_6485_; 
lean_del_object(v___x_6420_);
v_h_6483_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_h_6483_);
v_pos_6484_ = lean_ctor_get(v_head_6417_, 1);
lean_inc_ref(v_pos_6484_);
lean_dec_ref_known(v_head_6417_, 2);
v___x_6485_ = lp_honk_x2dproof_Honk_Verify_symsOf___lam__1(v_h_6483_, v_pos_6484_);
lean_dec_ref(v_pos_6484_);
v___y_6425_ = v___x_6485_;
goto v___jp_6424_;
}
case 28:
{
lean_object* v_x_6486_; lean_object* v_pos_6487_; lean_object* v___x_6488_; 
lean_del_object(v___x_6420_);
v_x_6486_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_x_6486_);
v_pos_6487_ = lean_ctor_get(v_head_6417_, 1);
lean_inc_ref(v_pos_6487_);
lean_dec_ref_known(v_head_6417_, 2);
v___x_6488_ = lp_honk_x2dproof_Honk_Verify_symsOf___lam__1(v_x_6486_, v_pos_6487_);
lean_dec_ref(v_pos_6487_);
v___y_6425_ = v___x_6488_;
goto v___jp_6424_;
}
case 30:
{
lean_object* v_h_6489_; lean_object* v___x_6490_; lean_object* v___x_6492_; 
v_h_6489_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_h_6489_);
lean_dec_ref_known(v_head_6417_, 3);
v___x_6490_ = lean_box(0);
if (v_isShared_6421_ == 0)
{
lean_ctor_set(v___x_6420_, 1, v___x_6490_);
lean_ctor_set(v___x_6420_, 0, v_h_6489_);
v___x_6492_ = v___x_6420_;
goto v_reusejp_6491_;
}
else
{
lean_object* v_reuseFailAlloc_6493_; 
v_reuseFailAlloc_6493_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6493_, 0, v_h_6489_);
lean_ctor_set(v_reuseFailAlloc_6493_, 1, v___x_6490_);
v___x_6492_ = v_reuseFailAlloc_6493_;
goto v_reusejp_6491_;
}
v_reusejp_6491_:
{
v___y_6425_ = v___x_6492_;
goto v___jp_6424_;
}
}
case 29:
{
lean_object* v_h_6494_; lean_object* v_s_6495_; lean_object* v___x_6496_; lean_object* v___x_6498_; 
v_h_6494_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_h_6494_);
v_s_6495_ = lean_ctor_get(v_head_6417_, 1);
lean_inc_ref(v_s_6495_);
lean_dec_ref_known(v_head_6417_, 5);
v___x_6496_ = lean_box(0);
if (v_isShared_6421_ == 0)
{
lean_ctor_set(v___x_6420_, 1, v___x_6496_);
lean_ctor_set(v___x_6420_, 0, v_s_6495_);
v___x_6498_ = v___x_6420_;
goto v_reusejp_6497_;
}
else
{
lean_object* v_reuseFailAlloc_6500_; 
v_reuseFailAlloc_6500_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6500_, 0, v_s_6495_);
lean_ctor_set(v_reuseFailAlloc_6500_, 1, v___x_6496_);
v___x_6498_ = v_reuseFailAlloc_6500_;
goto v_reusejp_6497_;
}
v_reusejp_6497_:
{
lean_object* v___x_6499_; 
v___x_6499_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6499_, 0, v_h_6494_);
lean_ctor_set(v___x_6499_, 1, v___x_6498_);
v___y_6425_ = v___x_6499_;
goto v___jp_6424_;
}
}
case 31:
{
lean_object* v_s_6501_; lean_object* v___x_6502_; lean_object* v___x_6504_; 
v_s_6501_ = lean_ctor_get(v_head_6417_, 0);
lean_inc_ref(v_s_6501_);
lean_dec_ref_known(v_head_6417_, 5);
v___x_6502_ = lean_box(0);
if (v_isShared_6421_ == 0)
{
lean_ctor_set(v___x_6420_, 1, v___x_6502_);
lean_ctor_set(v___x_6420_, 0, v_s_6501_);
v___x_6504_ = v___x_6420_;
goto v_reusejp_6503_;
}
else
{
lean_object* v_reuseFailAlloc_6505_; 
v_reuseFailAlloc_6505_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6505_, 0, v_s_6501_);
lean_ctor_set(v_reuseFailAlloc_6505_, 1, v___x_6502_);
v___x_6504_ = v_reuseFailAlloc_6505_;
goto v_reusejp_6503_;
}
v_reusejp_6503_:
{
v___y_6425_ = v___x_6504_;
goto v___jp_6424_;
}
}
case 14:
{
lean_object* v_body_6506_; lean_object* v___x_6507_; 
lean_del_object(v___x_6420_);
v_body_6506_ = lean_ctor_get(v_head_6417_, 1);
lean_inc(v_body_6506_);
lean_dec_ref_known(v_head_6417_, 3);
v___x_6507_ = lp_honk_x2dproof_Honk_Verify_symsOf(v_n_6423_, v_body_6506_);
v___y_6425_ = v___x_6507_;
goto v___jp_6424_;
}
case 15:
{
lean_object* v_body_6508_; lean_object* v___x_6509_; 
lean_del_object(v___x_6420_);
v_body_6508_ = lean_ctor_get(v_head_6417_, 0);
lean_inc(v_body_6508_);
lean_dec_ref_known(v_head_6417_, 1);
v___x_6509_ = lp_honk_x2dproof_Honk_Verify_symsOf(v_n_6423_, v_body_6508_);
v___y_6425_ = v___x_6509_;
goto v___jp_6424_;
}
case 19:
{
lean_object* v_body_6510_; lean_object* v___x_6511_; 
lean_del_object(v___x_6420_);
v_body_6510_ = lean_ctor_get(v_head_6417_, 2);
lean_inc(v_body_6510_);
lean_dec_ref_known(v_head_6417_, 3);
v___x_6511_ = lp_honk_x2dproof_Honk_Verify_symsOf(v_n_6423_, v_body_6510_);
v___y_6425_ = v___x_6511_;
goto v___jp_6424_;
}
case 16:
{
lean_object* v_a_6512_; lean_object* v_b_6513_; lean_object* v___x_6514_; lean_object* v___x_6515_; lean_object* v___x_6516_; 
lean_del_object(v___x_6420_);
v_a_6512_ = lean_ctor_get(v_head_6417_, 0);
lean_inc(v_a_6512_);
v_b_6513_ = lean_ctor_get(v_head_6417_, 1);
lean_inc(v_b_6513_);
lean_dec_ref_known(v_head_6417_, 3);
v___x_6514_ = lp_honk_x2dproof_Honk_Verify_symsOf(v_n_6423_, v_a_6512_);
v___x_6515_ = lp_honk_x2dproof_Honk_Verify_symsOf(v_n_6423_, v_b_6513_);
v___x_6516_ = l_List_appendTR___redArg(v___x_6514_, v___x_6515_);
v___y_6425_ = v___x_6516_;
goto v___jp_6424_;
}
case 17:
{
lean_object* v_cond_6517_; lean_object* v_body_6518_; lean_object* v_post_6519_; lean_object* v___x_6520_; lean_object* v___x_6521_; lean_object* v___x_6522_; lean_object* v___x_6523_; lean_object* v___x_6524_; 
lean_del_object(v___x_6420_);
v_cond_6517_ = lean_ctor_get(v_head_6417_, 1);
lean_inc(v_cond_6517_);
v_body_6518_ = lean_ctor_get(v_head_6417_, 2);
lean_inc(v_body_6518_);
v_post_6519_ = lean_ctor_get(v_head_6417_, 3);
lean_inc(v_post_6519_);
lean_dec_ref_known(v_head_6417_, 5);
v___x_6520_ = lp_honk_x2dproof_Honk_Verify_symsOf(v_n_6423_, v_cond_6517_);
v___x_6521_ = lp_honk_x2dproof_Honk_Verify_symsOf(v_n_6423_, v_body_6518_);
v___x_6522_ = l_List_appendTR___redArg(v___x_6520_, v___x_6521_);
v___x_6523_ = lp_honk_x2dproof_Honk_Verify_symsOf(v_n_6423_, v_post_6519_);
v___x_6524_ = l_List_appendTR___redArg(v___x_6522_, v___x_6523_);
v___y_6425_ = v___x_6524_;
goto v___jp_6424_;
}
case 18:
{
lean_object* v_arms_6525_; lean_object* v___x_6526_; lean_object* v___x_6527_; 
lean_del_object(v___x_6420_);
v_arms_6525_ = lean_ctor_get(v_head_6417_, 0);
lean_inc(v_arms_6525_);
lean_dec_ref_known(v_head_6417_, 2);
v___x_6526_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_symsOf___closed__0));
v___x_6527_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_symsOf_spec__0(v_n_6423_, v_arms_6525_, v___x_6526_);
v___y_6425_ = v___x_6527_;
goto v___jp_6424_;
}
default: 
{
lean_object* v___x_6528_; 
lean_del_object(v___x_6420_);
lean_dec(v_head_6417_);
v___x_6528_ = lean_box(0);
v___y_6425_ = v___x_6528_;
goto v___jp_6424_;
}
}
v___jp_6424_:
{
lean_object* v___x_6426_; lean_object* v___x_6427_; 
v___x_6426_ = lp_honk_x2dproof_Honk_Verify_symsOf(v_n_6423_, v_tail_6418_);
lean_dec(v_n_6423_);
v___x_6427_ = l_List_appendTR___redArg(v___y_6425_, v___x_6426_);
return v___x_6427_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_symsOf_spec__0(lean_object* v_n_6530_, lean_object* v_a_6531_, lean_object* v_a_6532_){
_start:
{
if (lean_obj_tag(v_a_6531_) == 0)
{
lean_object* v___x_6533_; 
v___x_6533_ = lean_array_to_list(v_a_6532_);
return v___x_6533_;
}
else
{
lean_object* v_head_6534_; lean_object* v_tail_6535_; lean_object* v___x_6536_; lean_object* v___x_6537_; 
v_head_6534_ = lean_ctor_get(v_a_6531_, 0);
lean_inc(v_head_6534_);
v_tail_6535_ = lean_ctor_get(v_a_6531_, 1);
lean_inc(v_tail_6535_);
lean_dec_ref_known(v_a_6531_, 2);
v___x_6536_ = lp_honk_x2dproof_Honk_Verify_symsOf(v_n_6530_, v_head_6534_);
v___x_6537_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_6532_, v___x_6536_);
v_a_6531_ = v_tail_6535_;
v_a_6532_ = v___x_6537_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_symsOf_spec__0___boxed(lean_object* v_n_6539_, lean_object* v_a_6540_, lean_object* v_a_6541_){
_start:
{
lean_object* v_res_6542_; 
v_res_6542_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_symsOf_spec__0(v_n_6539_, v_a_6540_, v_a_6541_);
lean_dec(v_n_6539_);
return v_res_6542_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_symsOf___boxed(lean_object* v_x_6543_, lean_object* v_x_6544_){
_start:
{
lean_object* v_res_6545_; 
v_res_6545_ = lp_honk_x2dproof_Honk_Verify_symsOf(v_x_6543_, v_x_6544_);
lean_dec(v_x_6543_);
return v_res_6545_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_bigFuel(void){
_start:
{
lean_object* v___x_6546_; 
v___x_6546_ = lean_unsigned_to_nat(1000000000u);
return v___x_6546_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_checkFn_spec__1(lean_object* v_as_6547_){
_start:
{
lean_object* v___f_6548_; lean_object* v___x_6549_; 
v___f_6548_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instBEqSym___closed__0));
v___x_6549_ = l_List_eraseDupsBy___redArg(v___f_6548_, v_as_6547_);
return v___x_6549_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkFn_spec__0(lean_object* v_a_6550_, lean_object* v_a_6551_){
_start:
{
if (lean_obj_tag(v_a_6550_) == 0)
{
lean_object* v___x_6552_; 
v___x_6552_ = l_List_reverse___redArg(v_a_6551_);
return v___x_6552_;
}
else
{
lean_object* v_head_6553_; lean_object* v_tail_6554_; lean_object* v___x_6556_; uint8_t v_isShared_6557_; uint8_t v_isSharedCheck_6563_; 
v_head_6553_ = lean_ctor_get(v_a_6550_, 0);
v_tail_6554_ = lean_ctor_get(v_a_6550_, 1);
v_isSharedCheck_6563_ = !lean_is_exclusive(v_a_6550_);
if (v_isSharedCheck_6563_ == 0)
{
v___x_6556_ = v_a_6550_;
v_isShared_6557_ = v_isSharedCheck_6563_;
goto v_resetjp_6555_;
}
else
{
lean_inc(v_tail_6554_);
lean_inc(v_head_6553_);
lean_dec(v_a_6550_);
v___x_6556_ = lean_box(0);
v_isShared_6557_ = v_isSharedCheck_6563_;
goto v_resetjp_6555_;
}
v_resetjp_6555_:
{
lean_object* v_fst_6558_; lean_object* v___x_6560_; 
v_fst_6558_ = lean_ctor_get(v_head_6553_, 0);
lean_inc(v_fst_6558_);
lean_dec(v_head_6553_);
if (v_isShared_6557_ == 0)
{
lean_ctor_set(v___x_6556_, 1, v_a_6551_);
lean_ctor_set(v___x_6556_, 0, v_fst_6558_);
v___x_6560_ = v___x_6556_;
goto v_reusejp_6559_;
}
else
{
lean_object* v_reuseFailAlloc_6562_; 
v_reuseFailAlloc_6562_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6562_, 0, v_fst_6558_);
lean_ctor_set(v_reuseFailAlloc_6562_, 1, v_a_6551_);
v___x_6560_ = v_reuseFailAlloc_6562_;
goto v_reusejp_6559_;
}
v_reusejp_6559_:
{
v_a_6550_ = v_tail_6554_;
v_a_6551_ = v___x_6560_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkFn(lean_object* v_f_6567_){
_start:
{
lean_object* v_params_6568_; lean_object* v_body_6569_; lean_object* v_writes_6570_; lean_object* v___x_6571_; lean_object* v___x_6572_; lean_object* v___x_6573_; lean_object* v___x_6574_; lean_object* v___x_6575_; lean_object* v_kinds_6576_; lean_object* v___x_6577_; lean_object* v___x_6578_; lean_object* v___x_6579_; lean_object* v___x_6580_; lean_object* v_fst_6581_; lean_object* v_errs_6582_; 
v_params_6568_ = lean_ctor_get(v_f_6567_, 2);
lean_inc(v_params_6568_);
v_body_6569_ = lean_ctor_get(v_f_6567_, 3);
lean_inc_n(v_body_6569_, 2);
v_writes_6570_ = lean_ctor_get(v_f_6567_, 4);
lean_inc(v_writes_6570_);
lean_dec_ref(v_f_6567_);
v___x_6571_ = lean_box(0);
v___x_6572_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkFn_spec__0(v_params_6568_, v___x_6571_);
v___x_6573_ = lean_unsigned_to_nat(1000000000u);
v___x_6574_ = lp_honk_x2dproof_Honk_Verify_symsOf(v___x_6573_, v_body_6569_);
v___x_6575_ = l_List_appendTR___redArg(v___x_6572_, v___x_6574_);
v_kinds_6576_ = lp_honk_x2dproof_List_eraseDups___at___00Honk_Verify_checkFn_spec__1(v___x_6575_);
v___x_6577_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__8, &lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__8_once, _init_lp_honk_x2dproof_Honk_Verify_evLeaf0___redArg___closed__8);
v___x_6578_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_6578_, 0, v___x_6571_);
lean_ctor_set(v___x_6578_, 1, v___x_6571_);
lean_ctor_set(v___x_6578_, 2, v___x_6571_);
lean_ctor_set(v___x_6578_, 3, v___x_6571_);
lean_ctor_set(v___x_6578_, 4, v___x_6577_);
lean_ctor_set(v___x_6578_, 5, v___x_6571_);
lean_ctor_set(v___x_6578_, 6, v_writes_6570_);
v___x_6579_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkFn___closed__0));
v___x_6580_ = lp_honk_x2dproof_Honk_Verify_scope(v___x_6573_, v_kinds_6576_, v___x_6578_, v___x_6579_, v_body_6569_);
v_fst_6581_ = lean_ctor_get(v___x_6580_, 0);
lean_inc(v_fst_6581_);
lean_dec_ref(v___x_6580_);
v_errs_6582_ = lean_ctor_get(v_fst_6581_, 5);
lean_inc(v_errs_6582_);
lean_dec(v_fst_6581_);
return v_errs_6582_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_callGrowth_spec__0(lean_object* v_s_6583_, lean_object* v_x_6584_){
_start:
{
if (lean_obj_tag(v_x_6584_) == 0)
{
lean_object* v___x_6585_; 
v___x_6585_ = lean_box(0);
return v___x_6585_;
}
else
{
lean_object* v_head_6586_; lean_object* v_tail_6587_; lean_object* v_fst_6588_; lean_object* v_id_6589_; uint8_t v___x_6590_; 
v_head_6586_ = lean_ctor_get(v_x_6584_, 0);
v_tail_6587_ = lean_ctor_get(v_x_6584_, 1);
v_fst_6588_ = lean_ctor_get(v_head_6586_, 0);
v_id_6589_ = lean_ctor_get(v_s_6583_, 0);
v___x_6590_ = lean_int_dec_eq(v_fst_6588_, v_id_6589_);
if (v___x_6590_ == 0)
{
v_x_6584_ = v_tail_6587_;
goto _start;
}
else
{
lean_object* v___x_6592_; 
lean_inc(v_head_6586_);
v___x_6592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6592_, 0, v_head_6586_);
return v___x_6592_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_callGrowth_spec__0___boxed(lean_object* v_s_6593_, lean_object* v_x_6594_){
_start:
{
lean_object* v_res_6595_; 
v_res_6595_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_callGrowth_spec__0(v_s_6593_, v_x_6594_);
lean_dec(v_x_6594_);
lean_dec_ref(v_s_6593_);
return v_res_6595_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_callGrowth___lam__0(lean_object* v_sp_6596_, lean_object* v_s_6597_){
_start:
{
lean_object* v___x_6598_; 
v___x_6598_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_callGrowth_spec__0(v_s_6597_, v_sp_6596_);
if (lean_obj_tag(v___x_6598_) == 0)
{
lean_object* v___x_6599_; 
v___x_6599_ = lean_box(0);
return v___x_6599_;
}
else
{
lean_object* v_val_6600_; lean_object* v___x_6602_; uint8_t v_isShared_6603_; uint8_t v_isSharedCheck_6608_; 
v_val_6600_ = lean_ctor_get(v___x_6598_, 0);
v_isSharedCheck_6608_ = !lean_is_exclusive(v___x_6598_);
if (v_isSharedCheck_6608_ == 0)
{
v___x_6602_ = v___x_6598_;
v_isShared_6603_ = v_isSharedCheck_6608_;
goto v_resetjp_6601_;
}
else
{
lean_inc(v_val_6600_);
lean_dec(v___x_6598_);
v___x_6602_ = lean_box(0);
v_isShared_6603_ = v_isSharedCheck_6608_;
goto v_resetjp_6601_;
}
v_resetjp_6601_:
{
lean_object* v_snd_6604_; lean_object* v___x_6606_; 
v_snd_6604_ = lean_ctor_get(v_val_6600_, 1);
lean_inc(v_snd_6604_);
lean_dec(v_val_6600_);
if (v_isShared_6603_ == 0)
{
lean_ctor_set(v___x_6602_, 0, v_snd_6604_);
v___x_6606_ = v___x_6602_;
goto v_reusejp_6605_;
}
else
{
lean_object* v_reuseFailAlloc_6607_; 
v_reuseFailAlloc_6607_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6607_, 0, v_snd_6604_);
v___x_6606_ = v_reuseFailAlloc_6607_;
goto v_reusejp_6605_;
}
v_reusejp_6605_:
{
return v___x_6606_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_callGrowth___lam__0___boxed(lean_object* v_sp_6609_, lean_object* v_s_6610_){
_start:
{
lean_object* v_res_6611_; 
v_res_6611_ = lp_honk_x2dproof_Honk_Verify_callGrowth___lam__0(v_sp_6609_, v_s_6610_);
lean_dec_ref(v_s_6610_);
lean_dec(v_sp_6609_);
return v_res_6611_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0(void){
_start:
{
lean_object* v___x_6612_; lean_object* v___x_6613_; 
v___x_6612_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__3___closed__0));
v___x_6613_ = lean_string_utf8_byte_size(v___x_6612_);
return v___x_6613_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_callGrowth___closed__4(void){
_start:
{
lean_object* v___x_6617_; lean_object* v___x_6618_; 
v___x_6617_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_callGrowth___closed__3));
v___x_6618_ = lean_string_utf8_byte_size(v___x_6617_);
return v___x_6618_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_callGrowth(lean_object* v_f_6621_, lean_object* v_sp_6622_, lean_object* v_callee_6623_, lean_object* v_g_6624_, lean_object* v_a_6625_){
_start:
{
lean_object* v_idx_6627_; lean_object* v_pos_6628_; 
switch(lean_obj_tag(v_a_6625_))
{
case 9:
{
uint8_t v_isMut_6644_; 
v_isMut_6644_ = lean_ctor_get_uint8(v_a_6625_, sizeof(void*)*4);
if (v_isMut_6644_ == 0)
{
uint8_t v_view_6645_; 
v_view_6645_ = lean_ctor_get_uint8(v_a_6625_, sizeof(void*)*4 + 1);
if (v_view_6645_ == 0)
{
lean_object* v_s_6646_; lean_object* v_idx_6647_; lean_object* v___x_6648_; 
v_s_6646_ = lean_ctor_get(v_a_6625_, 0);
lean_inc_ref(v_s_6646_);
v_idx_6647_ = lean_ctor_get(v_a_6625_, 2);
lean_inc_ref(v_idx_6647_);
lean_dec_ref_known(v_a_6625_, 4);
v___x_6648_ = lp_honk_x2dproof_Honk_Verify_callGrowth___lam__0(v_sp_6622_, v_s_6646_);
lean_dec_ref(v_s_6646_);
if (lean_obj_tag(v___x_6648_) == 0)
{
lean_dec_ref(v_idx_6647_);
lean_dec_ref(v_callee_6623_);
return v_g_6624_;
}
else
{
lean_object* v_val_6649_; lean_object* v___x_6664_; lean_object* v___x_6682_; lean_object* v___x_6683_; uint8_t v___x_6684_; 
v_val_6649_ = lean_ctor_get(v___x_6648_, 0);
lean_inc(v_val_6649_);
lean_dec_ref_known(v___x_6648_, 1);
v___x_6664_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__3___closed__0));
v___x_6682_ = lean_string_utf8_byte_size(v_val_6649_);
v___x_6683_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0, &lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0);
v___x_6684_ = lean_nat_dec_le(v___x_6683_, v___x_6682_);
if (v___x_6684_ == 0)
{
lean_dec(v_val_6649_);
lean_dec_ref(v_idx_6647_);
lean_dec_ref(v_callee_6623_);
return v_g_6624_;
}
else
{
lean_object* v___x_6685_; uint8_t v___x_6686_; 
v___x_6685_ = lean_unsigned_to_nat(0u);
v___x_6686_ = lean_string_memcmp(v_val_6649_, v___x_6664_, v___x_6685_, v___x_6685_, v___x_6683_);
if (v___x_6686_ == 0)
{
lean_dec(v_val_6649_);
lean_dec_ref(v_idx_6647_);
lean_dec_ref(v_callee_6623_);
return v_g_6624_;
}
else
{
lean_object* v___x_6687_; uint8_t v___x_6688_; 
v___x_6687_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_callGrowth___closed__1));
v___x_6688_ = lean_string_dec_eq(v_callee_6623_, v___x_6687_);
if (v___x_6688_ == 0)
{
lean_object* v___x_6689_; uint8_t v___x_6690_; 
v___x_6689_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_callGrowth___closed__2));
v___x_6690_ = lean_string_dec_eq(v_callee_6623_, v___x_6689_);
if (v___x_6690_ == 0)
{
lean_object* v___x_6691_; lean_object* v___x_6692_; lean_object* v___x_6693_; uint8_t v___x_6694_; 
v___x_6691_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_callGrowth___closed__3));
v___x_6692_ = lean_string_utf8_byte_size(v_callee_6623_);
v___x_6693_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_callGrowth___closed__4, &lp_honk_x2dproof_Honk_Verify_callGrowth___closed__4_once, _init_lp_honk_x2dproof_Honk_Verify_callGrowth___closed__4);
v___x_6694_ = lean_nat_dec_le(v___x_6693_, v___x_6692_);
if (v___x_6694_ == 0)
{
goto v___jp_6665_;
}
else
{
uint8_t v___x_6695_; 
v___x_6695_ = lean_string_memcmp(v_callee_6623_, v___x_6691_, v___x_6685_, v___x_6685_, v___x_6693_);
if (v___x_6695_ == 0)
{
goto v___jp_6665_;
}
else
{
lean_dec(v_val_6649_);
lean_dec_ref(v_idx_6647_);
lean_dec_ref(v_callee_6623_);
return v_g_6624_;
}
}
}
else
{
lean_dec_ref(v_idx_6647_);
lean_dec_ref(v_callee_6623_);
goto v___jp_6650_;
}
}
else
{
lean_dec_ref(v_idx_6647_);
lean_dec_ref(v_callee_6623_);
goto v___jp_6650_;
}
}
}
v___jp_6650_:
{
lean_object* v_id_6651_; lean_object* v_grows_6652_; lean_object* v_edges_6653_; lean_object* v_views_6654_; lean_object* v___x_6656_; uint8_t v_isShared_6657_; uint8_t v_isSharedCheck_6663_; 
v_id_6651_ = lean_ctor_get(v_f_6621_, 0);
v_grows_6652_ = lean_ctor_get(v_g_6624_, 0);
v_edges_6653_ = lean_ctor_get(v_g_6624_, 1);
v_views_6654_ = lean_ctor_get(v_g_6624_, 2);
v_isSharedCheck_6663_ = !lean_is_exclusive(v_g_6624_);
if (v_isSharedCheck_6663_ == 0)
{
v___x_6656_ = v_g_6624_;
v_isShared_6657_ = v_isSharedCheck_6663_;
goto v_resetjp_6655_;
}
else
{
lean_inc(v_views_6654_);
lean_inc(v_edges_6653_);
lean_inc(v_grows_6652_);
lean_dec(v_g_6624_);
v___x_6656_ = lean_box(0);
v_isShared_6657_ = v_isSharedCheck_6663_;
goto v_resetjp_6655_;
}
v_resetjp_6655_:
{
lean_object* v___x_6658_; lean_object* v___x_6659_; lean_object* v___x_6661_; 
lean_inc_ref(v_id_6651_);
v___x_6658_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6658_, 0, v_id_6651_);
lean_ctor_set(v___x_6658_, 1, v_val_6649_);
v___x_6659_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6659_, 0, v___x_6658_);
lean_ctor_set(v___x_6659_, 1, v_grows_6652_);
if (v_isShared_6657_ == 0)
{
lean_ctor_set(v___x_6656_, 0, v___x_6659_);
v___x_6661_ = v___x_6656_;
goto v_reusejp_6660_;
}
else
{
lean_object* v_reuseFailAlloc_6662_; 
v_reuseFailAlloc_6662_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6662_, 0, v___x_6659_);
lean_ctor_set(v_reuseFailAlloc_6662_, 1, v_edges_6653_);
lean_ctor_set(v_reuseFailAlloc_6662_, 2, v_views_6654_);
v___x_6661_ = v_reuseFailAlloc_6662_;
goto v_reusejp_6660_;
}
v_reusejp_6660_:
{
return v___x_6661_;
}
}
}
v___jp_6665_:
{
lean_object* v_grows_6666_; lean_object* v_edges_6667_; lean_object* v_views_6668_; lean_object* v___x_6670_; uint8_t v_isShared_6671_; uint8_t v_isSharedCheck_6681_; 
v_grows_6666_ = lean_ctor_get(v_g_6624_, 0);
v_edges_6667_ = lean_ctor_get(v_g_6624_, 1);
v_views_6668_ = lean_ctor_get(v_g_6624_, 2);
v_isSharedCheck_6681_ = !lean_is_exclusive(v_g_6624_);
if (v_isSharedCheck_6681_ == 0)
{
v___x_6670_ = v_g_6624_;
v_isShared_6671_ = v_isSharedCheck_6681_;
goto v_resetjp_6669_;
}
else
{
lean_inc(v_views_6668_);
lean_inc(v_edges_6667_);
lean_inc(v_grows_6666_);
lean_dec(v_g_6624_);
v___x_6670_ = lean_box(0);
v_isShared_6671_ = v_isSharedCheck_6681_;
goto v_resetjp_6669_;
}
v_resetjp_6669_:
{
lean_object* v_id_6672_; lean_object* v___x_6673_; lean_object* v___x_6674_; lean_object* v___x_6675_; lean_object* v___x_6676_; lean_object* v___x_6677_; lean_object* v___x_6679_; 
v_id_6672_ = lean_ctor_get(v_f_6621_, 0);
lean_inc_ref(v_id_6672_);
v___x_6673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6673_, 0, v_id_6672_);
lean_ctor_set(v___x_6673_, 1, v_val_6649_);
v___x_6674_ = lean_string_append(v___x_6664_, v_idx_6647_);
lean_dec_ref(v_idx_6647_);
v___x_6675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6675_, 0, v_callee_6623_);
lean_ctor_set(v___x_6675_, 1, v___x_6674_);
v___x_6676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6676_, 0, v___x_6673_);
lean_ctor_set(v___x_6676_, 1, v___x_6675_);
v___x_6677_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6677_, 0, v___x_6676_);
lean_ctor_set(v___x_6677_, 1, v_edges_6667_);
if (v_isShared_6671_ == 0)
{
lean_ctor_set(v___x_6670_, 1, v___x_6677_);
v___x_6679_ = v___x_6670_;
goto v_reusejp_6678_;
}
else
{
lean_object* v_reuseFailAlloc_6680_; 
v_reuseFailAlloc_6680_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6680_, 0, v_grows_6666_);
lean_ctor_set(v_reuseFailAlloc_6680_, 1, v___x_6677_);
lean_ctor_set(v_reuseFailAlloc_6680_, 2, v_views_6668_);
v___x_6679_ = v_reuseFailAlloc_6680_;
goto v_reusejp_6678_;
}
v_reusejp_6678_:
{
return v___x_6679_;
}
}
}
}
}
else
{
lean_object* v_idx_6696_; lean_object* v_pos_6697_; lean_object* v___x_6698_; lean_object* v___x_6699_; lean_object* v___x_6700_; uint8_t v___x_6701_; 
v_idx_6696_ = lean_ctor_get(v_a_6625_, 2);
lean_inc_ref(v_idx_6696_);
v_pos_6697_ = lean_ctor_get(v_a_6625_, 3);
lean_inc_ref(v_pos_6697_);
lean_dec_ref_known(v_a_6625_, 4);
v___x_6698_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__3___closed__0));
v___x_6699_ = lean_string_utf8_byte_size(v_idx_6696_);
v___x_6700_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0, &lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0);
v___x_6701_ = lean_nat_dec_le(v___x_6700_, v___x_6699_);
if (v___x_6701_ == 0)
{
lean_dec_ref(v_pos_6697_);
lean_dec_ref(v_idx_6696_);
lean_dec_ref(v_callee_6623_);
return v_g_6624_;
}
else
{
lean_object* v___x_6702_; uint8_t v___x_6703_; 
v___x_6702_ = lean_unsigned_to_nat(0u);
v___x_6703_ = lean_string_memcmp(v_idx_6696_, v___x_6698_, v___x_6702_, v___x_6702_, v___x_6700_);
if (v___x_6703_ == 0)
{
lean_dec_ref(v_pos_6697_);
lean_dec_ref(v_idx_6696_);
lean_dec_ref(v_callee_6623_);
return v_g_6624_;
}
else
{
lean_object* v_grows_6704_; lean_object* v_edges_6705_; lean_object* v_views_6706_; lean_object* v___x_6708_; uint8_t v_isShared_6709_; uint8_t v_isSharedCheck_6718_; 
v_grows_6704_ = lean_ctor_get(v_g_6624_, 0);
v_edges_6705_ = lean_ctor_get(v_g_6624_, 1);
v_views_6706_ = lean_ctor_get(v_g_6624_, 2);
v_isSharedCheck_6718_ = !lean_is_exclusive(v_g_6624_);
if (v_isSharedCheck_6718_ == 0)
{
v___x_6708_ = v_g_6624_;
v_isShared_6709_ = v_isSharedCheck_6718_;
goto v_resetjp_6707_;
}
else
{
lean_inc(v_views_6706_);
lean_inc(v_edges_6705_);
lean_inc(v_grows_6704_);
lean_dec(v_g_6624_);
v___x_6708_ = lean_box(0);
v_isShared_6709_ = v_isSharedCheck_6718_;
goto v_resetjp_6707_;
}
v_resetjp_6707_:
{
lean_object* v_header_6710_; lean_object* v___x_6711_; lean_object* v___x_6712_; lean_object* v___x_6713_; lean_object* v___x_6714_; lean_object* v___x_6716_; 
v_header_6710_ = lean_ctor_get(v_f_6621_, 1);
lean_inc_ref(v_header_6710_);
v___x_6711_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6711_, 0, v_pos_6697_);
lean_ctor_set(v___x_6711_, 1, v_header_6710_);
v___x_6712_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6712_, 0, v_idx_6696_);
lean_ctor_set(v___x_6712_, 1, v___x_6711_);
v___x_6713_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6713_, 0, v_callee_6623_);
lean_ctor_set(v___x_6713_, 1, v___x_6712_);
v___x_6714_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6714_, 0, v___x_6713_);
lean_ctor_set(v___x_6714_, 1, v_views_6706_);
if (v_isShared_6709_ == 0)
{
lean_ctor_set(v___x_6708_, 2, v___x_6714_);
v___x_6716_ = v___x_6708_;
goto v_reusejp_6715_;
}
else
{
lean_object* v_reuseFailAlloc_6717_; 
v_reuseFailAlloc_6717_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6717_, 0, v_grows_6704_);
lean_ctor_set(v_reuseFailAlloc_6717_, 1, v_edges_6705_);
lean_ctor_set(v_reuseFailAlloc_6717_, 2, v___x_6714_);
v___x_6716_ = v_reuseFailAlloc_6717_;
goto v_reusejp_6715_;
}
v_reusejp_6715_:
{
return v___x_6716_;
}
}
}
}
}
}
else
{
lean_object* v_p_6719_; 
v_p_6719_ = lean_ctor_get(v_a_6625_, 1);
if (lean_obj_tag(v_p_6719_) == 0)
{
uint8_t v_view_6720_; 
v_view_6720_ = lean_ctor_get_uint8(v_a_6625_, sizeof(void*)*4 + 1);
if (v_view_6720_ == 0)
{
lean_object* v_s_6721_; lean_object* v_idx_6722_; lean_object* v___x_6723_; 
v_s_6721_ = lean_ctor_get(v_a_6625_, 0);
lean_inc_ref(v_s_6721_);
v_idx_6722_ = lean_ctor_get(v_a_6625_, 2);
lean_inc_ref(v_idx_6722_);
lean_dec_ref_known(v_a_6625_, 4);
v___x_6723_ = lp_honk_x2dproof_Honk_Verify_callGrowth___lam__0(v_sp_6622_, v_s_6721_);
lean_dec_ref(v_s_6721_);
if (lean_obj_tag(v___x_6723_) == 0)
{
lean_dec_ref(v_idx_6722_);
lean_dec_ref(v_callee_6623_);
return v_g_6624_;
}
else
{
lean_object* v_val_6724_; lean_object* v___x_6756_; lean_object* v___x_6757_; lean_object* v___x_6758_; uint8_t v___x_6759_; 
v_val_6724_ = lean_ctor_get(v___x_6723_, 0);
lean_inc(v_val_6724_);
lean_dec_ref_known(v___x_6723_, 1);
v___x_6756_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_callGrowth___closed__3));
v___x_6757_ = lean_string_utf8_byte_size(v_callee_6623_);
v___x_6758_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_callGrowth___closed__4, &lp_honk_x2dproof_Honk_Verify_callGrowth___closed__4_once, _init_lp_honk_x2dproof_Honk_Verify_callGrowth___closed__4);
v___x_6759_ = lean_nat_dec_le(v___x_6758_, v___x_6757_);
if (v___x_6759_ == 0)
{
goto v___jp_6725_;
}
else
{
lean_object* v___x_6760_; uint8_t v___x_6761_; 
v___x_6760_ = lean_unsigned_to_nat(0u);
v___x_6761_ = lean_string_memcmp(v_callee_6623_, v___x_6756_, v___x_6760_, v___x_6760_, v___x_6758_);
if (v___x_6761_ == 0)
{
goto v___jp_6725_;
}
else
{
lean_object* v___x_6762_; uint8_t v___x_6763_; 
lean_dec_ref(v_idx_6722_);
v___x_6762_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_callGrowth___closed__5));
v___x_6763_ = lean_string_dec_eq(v_callee_6623_, v___x_6762_);
if (v___x_6763_ == 0)
{
lean_object* v___x_6764_; uint8_t v___x_6765_; 
v___x_6764_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_callGrowth___closed__6));
v___x_6765_ = lean_string_dec_eq(v_callee_6623_, v___x_6764_);
lean_dec_ref(v_callee_6623_);
if (v___x_6765_ == 0)
{
lean_object* v_id_6766_; lean_object* v_grows_6767_; lean_object* v_edges_6768_; lean_object* v_views_6769_; lean_object* v___x_6771_; uint8_t v_isShared_6772_; uint8_t v_isSharedCheck_6778_; 
v_id_6766_ = lean_ctor_get(v_f_6621_, 0);
v_grows_6767_ = lean_ctor_get(v_g_6624_, 0);
v_edges_6768_ = lean_ctor_get(v_g_6624_, 1);
v_views_6769_ = lean_ctor_get(v_g_6624_, 2);
v_isSharedCheck_6778_ = !lean_is_exclusive(v_g_6624_);
if (v_isSharedCheck_6778_ == 0)
{
v___x_6771_ = v_g_6624_;
v_isShared_6772_ = v_isSharedCheck_6778_;
goto v_resetjp_6770_;
}
else
{
lean_inc(v_views_6769_);
lean_inc(v_edges_6768_);
lean_inc(v_grows_6767_);
lean_dec(v_g_6624_);
v___x_6771_ = lean_box(0);
v_isShared_6772_ = v_isSharedCheck_6778_;
goto v_resetjp_6770_;
}
v_resetjp_6770_:
{
lean_object* v___x_6773_; lean_object* v___x_6774_; lean_object* v___x_6776_; 
lean_inc_ref(v_id_6766_);
v___x_6773_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6773_, 0, v_id_6766_);
lean_ctor_set(v___x_6773_, 1, v_val_6724_);
v___x_6774_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6774_, 0, v___x_6773_);
lean_ctor_set(v___x_6774_, 1, v_grows_6767_);
if (v_isShared_6772_ == 0)
{
lean_ctor_set(v___x_6771_, 0, v___x_6774_);
v___x_6776_ = v___x_6771_;
goto v_reusejp_6775_;
}
else
{
lean_object* v_reuseFailAlloc_6777_; 
v_reuseFailAlloc_6777_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6777_, 0, v___x_6774_);
lean_ctor_set(v_reuseFailAlloc_6777_, 1, v_edges_6768_);
lean_ctor_set(v_reuseFailAlloc_6777_, 2, v_views_6769_);
v___x_6776_ = v_reuseFailAlloc_6777_;
goto v_reusejp_6775_;
}
v_reusejp_6775_:
{
return v___x_6776_;
}
}
}
else
{
lean_dec(v_val_6724_);
return v_g_6624_;
}
}
else
{
lean_dec(v_val_6724_);
lean_dec_ref(v_callee_6623_);
return v_g_6624_;
}
}
}
v___jp_6725_:
{
lean_object* v___x_6726_; uint8_t v___x_6727_; 
v___x_6726_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_callGrowth___closed__1));
v___x_6727_ = lean_string_dec_eq(v_callee_6623_, v___x_6726_);
if (v___x_6727_ == 0)
{
lean_object* v_grows_6728_; lean_object* v_edges_6729_; lean_object* v_views_6730_; lean_object* v___x_6732_; uint8_t v_isShared_6733_; uint8_t v_isSharedCheck_6742_; 
v_grows_6728_ = lean_ctor_get(v_g_6624_, 0);
v_edges_6729_ = lean_ctor_get(v_g_6624_, 1);
v_views_6730_ = lean_ctor_get(v_g_6624_, 2);
v_isSharedCheck_6742_ = !lean_is_exclusive(v_g_6624_);
if (v_isSharedCheck_6742_ == 0)
{
v___x_6732_ = v_g_6624_;
v_isShared_6733_ = v_isSharedCheck_6742_;
goto v_resetjp_6731_;
}
else
{
lean_inc(v_views_6730_);
lean_inc(v_edges_6729_);
lean_inc(v_grows_6728_);
lean_dec(v_g_6624_);
v___x_6732_ = lean_box(0);
v_isShared_6733_ = v_isSharedCheck_6742_;
goto v_resetjp_6731_;
}
v_resetjp_6731_:
{
lean_object* v_id_6734_; lean_object* v___x_6735_; lean_object* v___x_6736_; lean_object* v___x_6737_; lean_object* v___x_6738_; lean_object* v___x_6740_; 
v_id_6734_ = lean_ctor_get(v_f_6621_, 0);
lean_inc_ref(v_id_6734_);
v___x_6735_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6735_, 0, v_id_6734_);
lean_ctor_set(v___x_6735_, 1, v_val_6724_);
v___x_6736_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6736_, 0, v_callee_6623_);
lean_ctor_set(v___x_6736_, 1, v_idx_6722_);
v___x_6737_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6737_, 0, v___x_6735_);
lean_ctor_set(v___x_6737_, 1, v___x_6736_);
v___x_6738_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6738_, 0, v___x_6737_);
lean_ctor_set(v___x_6738_, 1, v_edges_6729_);
if (v_isShared_6733_ == 0)
{
lean_ctor_set(v___x_6732_, 1, v___x_6738_);
v___x_6740_ = v___x_6732_;
goto v_reusejp_6739_;
}
else
{
lean_object* v_reuseFailAlloc_6741_; 
v_reuseFailAlloc_6741_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6741_, 0, v_grows_6728_);
lean_ctor_set(v_reuseFailAlloc_6741_, 1, v___x_6738_);
lean_ctor_set(v_reuseFailAlloc_6741_, 2, v_views_6730_);
v___x_6740_ = v_reuseFailAlloc_6741_;
goto v_reusejp_6739_;
}
v_reusejp_6739_:
{
return v___x_6740_;
}
}
}
else
{
lean_object* v_id_6743_; lean_object* v_grows_6744_; lean_object* v_edges_6745_; lean_object* v_views_6746_; lean_object* v___x_6748_; uint8_t v_isShared_6749_; uint8_t v_isSharedCheck_6755_; 
lean_dec_ref(v_idx_6722_);
lean_dec_ref(v_callee_6623_);
v_id_6743_ = lean_ctor_get(v_f_6621_, 0);
v_grows_6744_ = lean_ctor_get(v_g_6624_, 0);
v_edges_6745_ = lean_ctor_get(v_g_6624_, 1);
v_views_6746_ = lean_ctor_get(v_g_6624_, 2);
v_isSharedCheck_6755_ = !lean_is_exclusive(v_g_6624_);
if (v_isSharedCheck_6755_ == 0)
{
v___x_6748_ = v_g_6624_;
v_isShared_6749_ = v_isSharedCheck_6755_;
goto v_resetjp_6747_;
}
else
{
lean_inc(v_views_6746_);
lean_inc(v_edges_6745_);
lean_inc(v_grows_6744_);
lean_dec(v_g_6624_);
v___x_6748_ = lean_box(0);
v_isShared_6749_ = v_isSharedCheck_6755_;
goto v_resetjp_6747_;
}
v_resetjp_6747_:
{
lean_object* v___x_6750_; lean_object* v___x_6751_; lean_object* v___x_6753_; 
lean_inc_ref(v_id_6743_);
v___x_6750_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6750_, 0, v_id_6743_);
lean_ctor_set(v___x_6750_, 1, v_val_6724_);
v___x_6751_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6751_, 0, v___x_6750_);
lean_ctor_set(v___x_6751_, 1, v_grows_6744_);
if (v_isShared_6749_ == 0)
{
lean_ctor_set(v___x_6748_, 0, v___x_6751_);
v___x_6753_ = v___x_6748_;
goto v_reusejp_6752_;
}
else
{
lean_object* v_reuseFailAlloc_6754_; 
v_reuseFailAlloc_6754_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6754_, 0, v___x_6751_);
lean_ctor_set(v_reuseFailAlloc_6754_, 1, v_edges_6745_);
lean_ctor_set(v_reuseFailAlloc_6754_, 2, v_views_6746_);
v___x_6753_ = v_reuseFailAlloc_6754_;
goto v_reusejp_6752_;
}
v_reusejp_6752_:
{
return v___x_6753_;
}
}
}
}
}
}
else
{
lean_object* v_idx_6779_; lean_object* v_pos_6780_; 
v_idx_6779_ = lean_ctor_get(v_a_6625_, 2);
lean_inc_ref(v_idx_6779_);
v_pos_6780_ = lean_ctor_get(v_a_6625_, 3);
lean_inc_ref(v_pos_6780_);
lean_dec_ref_known(v_a_6625_, 4);
v_idx_6627_ = v_idx_6779_;
v_pos_6628_ = v_pos_6780_;
goto v___jp_6626_;
}
}
else
{
uint8_t v_view_6781_; 
v_view_6781_ = lean_ctor_get_uint8(v_a_6625_, sizeof(void*)*4 + 1);
if (v_view_6781_ == 1)
{
lean_object* v_idx_6782_; lean_object* v_pos_6783_; 
v_idx_6782_ = lean_ctor_get(v_a_6625_, 2);
lean_inc_ref(v_idx_6782_);
v_pos_6783_ = lean_ctor_get(v_a_6625_, 3);
lean_inc_ref(v_pos_6783_);
lean_dec_ref_known(v_a_6625_, 4);
v_idx_6627_ = v_idx_6782_;
v_pos_6628_ = v_pos_6783_;
goto v___jp_6626_;
}
else
{
lean_dec_ref_known(v_a_6625_, 4);
lean_dec_ref(v_callee_6623_);
return v_g_6624_;
}
}
}
}
case 31:
{
lean_object* v_s_6784_; lean_object* v_p_6785_; lean_object* v_idx_6786_; uint8_t v_view_6787_; lean_object* v_pos_6788_; 
v_s_6784_ = lean_ctor_get(v_a_6625_, 0);
lean_inc_ref(v_s_6784_);
v_p_6785_ = lean_ctor_get(v_a_6625_, 1);
lean_inc(v_p_6785_);
v_idx_6786_ = lean_ctor_get(v_a_6625_, 2);
lean_inc_ref(v_idx_6786_);
v_view_6787_ = lean_ctor_get_uint8(v_a_6625_, sizeof(void*)*5);
v_pos_6788_ = lean_ctor_get(v_a_6625_, 4);
lean_inc_ref(v_pos_6788_);
lean_dec_ref_known(v_a_6625_, 5);
if (lean_obj_tag(v_p_6785_) == 0)
{
if (v_view_6787_ == 0)
{
lean_object* v___x_6805_; 
lean_dec_ref(v_pos_6788_);
v___x_6805_ = lp_honk_x2dproof_Honk_Verify_callGrowth___lam__0(v_sp_6622_, v_s_6784_);
lean_dec_ref(v_s_6784_);
if (lean_obj_tag(v___x_6805_) == 0)
{
lean_dec_ref(v_idx_6786_);
lean_dec_ref(v_callee_6623_);
return v_g_6624_;
}
else
{
lean_object* v_val_6806_; lean_object* v___x_6838_; lean_object* v___x_6839_; lean_object* v___x_6840_; uint8_t v___x_6841_; 
v_val_6806_ = lean_ctor_get(v___x_6805_, 0);
lean_inc(v_val_6806_);
lean_dec_ref_known(v___x_6805_, 1);
v___x_6838_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_callGrowth___closed__3));
v___x_6839_ = lean_string_utf8_byte_size(v_callee_6623_);
v___x_6840_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_callGrowth___closed__4, &lp_honk_x2dproof_Honk_Verify_callGrowth___closed__4_once, _init_lp_honk_x2dproof_Honk_Verify_callGrowth___closed__4);
v___x_6841_ = lean_nat_dec_le(v___x_6840_, v___x_6839_);
if (v___x_6841_ == 0)
{
goto v___jp_6807_;
}
else
{
lean_object* v___x_6842_; uint8_t v___x_6843_; 
v___x_6842_ = lean_unsigned_to_nat(0u);
v___x_6843_ = lean_string_memcmp(v_callee_6623_, v___x_6838_, v___x_6842_, v___x_6842_, v___x_6840_);
if (v___x_6843_ == 0)
{
goto v___jp_6807_;
}
else
{
lean_object* v___x_6844_; uint8_t v___x_6845_; 
lean_dec_ref(v_idx_6786_);
v___x_6844_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_callGrowth___closed__5));
v___x_6845_ = lean_string_dec_eq(v_callee_6623_, v___x_6844_);
if (v___x_6845_ == 0)
{
lean_object* v___x_6846_; uint8_t v___x_6847_; 
v___x_6846_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_callGrowth___closed__6));
v___x_6847_ = lean_string_dec_eq(v_callee_6623_, v___x_6846_);
lean_dec_ref(v_callee_6623_);
if (v___x_6847_ == 0)
{
lean_object* v_id_6848_; lean_object* v_grows_6849_; lean_object* v_edges_6850_; lean_object* v_views_6851_; lean_object* v___x_6853_; uint8_t v_isShared_6854_; uint8_t v_isSharedCheck_6860_; 
v_id_6848_ = lean_ctor_get(v_f_6621_, 0);
v_grows_6849_ = lean_ctor_get(v_g_6624_, 0);
v_edges_6850_ = lean_ctor_get(v_g_6624_, 1);
v_views_6851_ = lean_ctor_get(v_g_6624_, 2);
v_isSharedCheck_6860_ = !lean_is_exclusive(v_g_6624_);
if (v_isSharedCheck_6860_ == 0)
{
v___x_6853_ = v_g_6624_;
v_isShared_6854_ = v_isSharedCheck_6860_;
goto v_resetjp_6852_;
}
else
{
lean_inc(v_views_6851_);
lean_inc(v_edges_6850_);
lean_inc(v_grows_6849_);
lean_dec(v_g_6624_);
v___x_6853_ = lean_box(0);
v_isShared_6854_ = v_isSharedCheck_6860_;
goto v_resetjp_6852_;
}
v_resetjp_6852_:
{
lean_object* v___x_6855_; lean_object* v___x_6856_; lean_object* v___x_6858_; 
lean_inc_ref(v_id_6848_);
v___x_6855_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6855_, 0, v_id_6848_);
lean_ctor_set(v___x_6855_, 1, v_val_6806_);
v___x_6856_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6856_, 0, v___x_6855_);
lean_ctor_set(v___x_6856_, 1, v_grows_6849_);
if (v_isShared_6854_ == 0)
{
lean_ctor_set(v___x_6853_, 0, v___x_6856_);
v___x_6858_ = v___x_6853_;
goto v_reusejp_6857_;
}
else
{
lean_object* v_reuseFailAlloc_6859_; 
v_reuseFailAlloc_6859_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6859_, 0, v___x_6856_);
lean_ctor_set(v_reuseFailAlloc_6859_, 1, v_edges_6850_);
lean_ctor_set(v_reuseFailAlloc_6859_, 2, v_views_6851_);
v___x_6858_ = v_reuseFailAlloc_6859_;
goto v_reusejp_6857_;
}
v_reusejp_6857_:
{
return v___x_6858_;
}
}
}
else
{
lean_dec(v_val_6806_);
return v_g_6624_;
}
}
else
{
lean_dec(v_val_6806_);
lean_dec_ref(v_callee_6623_);
return v_g_6624_;
}
}
}
v___jp_6807_:
{
lean_object* v___x_6808_; uint8_t v___x_6809_; 
v___x_6808_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_callGrowth___closed__1));
v___x_6809_ = lean_string_dec_eq(v_callee_6623_, v___x_6808_);
if (v___x_6809_ == 0)
{
lean_object* v_grows_6810_; lean_object* v_edges_6811_; lean_object* v_views_6812_; lean_object* v___x_6814_; uint8_t v_isShared_6815_; uint8_t v_isSharedCheck_6824_; 
v_grows_6810_ = lean_ctor_get(v_g_6624_, 0);
v_edges_6811_ = lean_ctor_get(v_g_6624_, 1);
v_views_6812_ = lean_ctor_get(v_g_6624_, 2);
v_isSharedCheck_6824_ = !lean_is_exclusive(v_g_6624_);
if (v_isSharedCheck_6824_ == 0)
{
v___x_6814_ = v_g_6624_;
v_isShared_6815_ = v_isSharedCheck_6824_;
goto v_resetjp_6813_;
}
else
{
lean_inc(v_views_6812_);
lean_inc(v_edges_6811_);
lean_inc(v_grows_6810_);
lean_dec(v_g_6624_);
v___x_6814_ = lean_box(0);
v_isShared_6815_ = v_isSharedCheck_6824_;
goto v_resetjp_6813_;
}
v_resetjp_6813_:
{
lean_object* v_id_6816_; lean_object* v___x_6817_; lean_object* v___x_6818_; lean_object* v___x_6819_; lean_object* v___x_6820_; lean_object* v___x_6822_; 
v_id_6816_ = lean_ctor_get(v_f_6621_, 0);
lean_inc_ref(v_id_6816_);
v___x_6817_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6817_, 0, v_id_6816_);
lean_ctor_set(v___x_6817_, 1, v_val_6806_);
v___x_6818_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6818_, 0, v_callee_6623_);
lean_ctor_set(v___x_6818_, 1, v_idx_6786_);
v___x_6819_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6819_, 0, v___x_6817_);
lean_ctor_set(v___x_6819_, 1, v___x_6818_);
v___x_6820_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6820_, 0, v___x_6819_);
lean_ctor_set(v___x_6820_, 1, v_edges_6811_);
if (v_isShared_6815_ == 0)
{
lean_ctor_set(v___x_6814_, 1, v___x_6820_);
v___x_6822_ = v___x_6814_;
goto v_reusejp_6821_;
}
else
{
lean_object* v_reuseFailAlloc_6823_; 
v_reuseFailAlloc_6823_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6823_, 0, v_grows_6810_);
lean_ctor_set(v_reuseFailAlloc_6823_, 1, v___x_6820_);
lean_ctor_set(v_reuseFailAlloc_6823_, 2, v_views_6812_);
v___x_6822_ = v_reuseFailAlloc_6823_;
goto v_reusejp_6821_;
}
v_reusejp_6821_:
{
return v___x_6822_;
}
}
}
else
{
lean_object* v_id_6825_; lean_object* v_grows_6826_; lean_object* v_edges_6827_; lean_object* v_views_6828_; lean_object* v___x_6830_; uint8_t v_isShared_6831_; uint8_t v_isSharedCheck_6837_; 
lean_dec_ref(v_idx_6786_);
lean_dec_ref(v_callee_6623_);
v_id_6825_ = lean_ctor_get(v_f_6621_, 0);
v_grows_6826_ = lean_ctor_get(v_g_6624_, 0);
v_edges_6827_ = lean_ctor_get(v_g_6624_, 1);
v_views_6828_ = lean_ctor_get(v_g_6624_, 2);
v_isSharedCheck_6837_ = !lean_is_exclusive(v_g_6624_);
if (v_isSharedCheck_6837_ == 0)
{
v___x_6830_ = v_g_6624_;
v_isShared_6831_ = v_isSharedCheck_6837_;
goto v_resetjp_6829_;
}
else
{
lean_inc(v_views_6828_);
lean_inc(v_edges_6827_);
lean_inc(v_grows_6826_);
lean_dec(v_g_6624_);
v___x_6830_ = lean_box(0);
v_isShared_6831_ = v_isSharedCheck_6837_;
goto v_resetjp_6829_;
}
v_resetjp_6829_:
{
lean_object* v___x_6832_; lean_object* v___x_6833_; lean_object* v___x_6835_; 
lean_inc_ref(v_id_6825_);
v___x_6832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6832_, 0, v_id_6825_);
lean_ctor_set(v___x_6832_, 1, v_val_6806_);
v___x_6833_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6833_, 0, v___x_6832_);
lean_ctor_set(v___x_6833_, 1, v_grows_6826_);
if (v_isShared_6831_ == 0)
{
lean_ctor_set(v___x_6830_, 0, v___x_6833_);
v___x_6835_ = v___x_6830_;
goto v_reusejp_6834_;
}
else
{
lean_object* v_reuseFailAlloc_6836_; 
v_reuseFailAlloc_6836_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6836_, 0, v___x_6833_);
lean_ctor_set(v_reuseFailAlloc_6836_, 1, v_edges_6827_);
lean_ctor_set(v_reuseFailAlloc_6836_, 2, v_views_6828_);
v___x_6835_ = v_reuseFailAlloc_6836_;
goto v_reusejp_6834_;
}
v_reusejp_6834_:
{
return v___x_6835_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_s_6784_);
goto v___jp_6789_;
}
}
else
{
lean_dec(v_p_6785_);
lean_dec_ref(v_s_6784_);
if (v_view_6787_ == 1)
{
goto v___jp_6789_;
}
else
{
lean_dec_ref(v_pos_6788_);
lean_dec_ref(v_idx_6786_);
lean_dec_ref(v_callee_6623_);
return v_g_6624_;
}
}
v___jp_6789_:
{
lean_object* v_grows_6790_; lean_object* v_edges_6791_; lean_object* v_views_6792_; lean_object* v___x_6794_; uint8_t v_isShared_6795_; uint8_t v_isSharedCheck_6804_; 
v_grows_6790_ = lean_ctor_get(v_g_6624_, 0);
v_edges_6791_ = lean_ctor_get(v_g_6624_, 1);
v_views_6792_ = lean_ctor_get(v_g_6624_, 2);
v_isSharedCheck_6804_ = !lean_is_exclusive(v_g_6624_);
if (v_isSharedCheck_6804_ == 0)
{
v___x_6794_ = v_g_6624_;
v_isShared_6795_ = v_isSharedCheck_6804_;
goto v_resetjp_6793_;
}
else
{
lean_inc(v_views_6792_);
lean_inc(v_edges_6791_);
lean_inc(v_grows_6790_);
lean_dec(v_g_6624_);
v___x_6794_ = lean_box(0);
v_isShared_6795_ = v_isSharedCheck_6804_;
goto v_resetjp_6793_;
}
v_resetjp_6793_:
{
lean_object* v_header_6796_; lean_object* v___x_6797_; lean_object* v___x_6798_; lean_object* v___x_6799_; lean_object* v___x_6800_; lean_object* v___x_6802_; 
v_header_6796_ = lean_ctor_get(v_f_6621_, 1);
lean_inc_ref(v_header_6796_);
v___x_6797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6797_, 0, v_pos_6788_);
lean_ctor_set(v___x_6797_, 1, v_header_6796_);
v___x_6798_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6798_, 0, v_idx_6786_);
lean_ctor_set(v___x_6798_, 1, v___x_6797_);
v___x_6799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6799_, 0, v_callee_6623_);
lean_ctor_set(v___x_6799_, 1, v___x_6798_);
v___x_6800_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6800_, 0, v___x_6799_);
lean_ctor_set(v___x_6800_, 1, v_views_6792_);
if (v_isShared_6795_ == 0)
{
lean_ctor_set(v___x_6794_, 2, v___x_6800_);
v___x_6802_ = v___x_6794_;
goto v_reusejp_6801_;
}
else
{
lean_object* v_reuseFailAlloc_6803_; 
v_reuseFailAlloc_6803_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6803_, 0, v_grows_6790_);
lean_ctor_set(v_reuseFailAlloc_6803_, 1, v_edges_6791_);
lean_ctor_set(v_reuseFailAlloc_6803_, 2, v___x_6800_);
v___x_6802_ = v_reuseFailAlloc_6803_;
goto v_reusejp_6801_;
}
v_reusejp_6801_:
{
return v___x_6802_;
}
}
}
}
default: 
{
lean_dec_ref(v_a_6625_);
lean_dec_ref(v_callee_6623_);
return v_g_6624_;
}
}
v___jp_6626_:
{
lean_object* v_grows_6629_; lean_object* v_edges_6630_; lean_object* v_views_6631_; lean_object* v___x_6633_; uint8_t v_isShared_6634_; uint8_t v_isSharedCheck_6643_; 
v_grows_6629_ = lean_ctor_get(v_g_6624_, 0);
v_edges_6630_ = lean_ctor_get(v_g_6624_, 1);
v_views_6631_ = lean_ctor_get(v_g_6624_, 2);
v_isSharedCheck_6643_ = !lean_is_exclusive(v_g_6624_);
if (v_isSharedCheck_6643_ == 0)
{
v___x_6633_ = v_g_6624_;
v_isShared_6634_ = v_isSharedCheck_6643_;
goto v_resetjp_6632_;
}
else
{
lean_inc(v_views_6631_);
lean_inc(v_edges_6630_);
lean_inc(v_grows_6629_);
lean_dec(v_g_6624_);
v___x_6633_ = lean_box(0);
v_isShared_6634_ = v_isSharedCheck_6643_;
goto v_resetjp_6632_;
}
v_resetjp_6632_:
{
lean_object* v_header_6635_; lean_object* v___x_6636_; lean_object* v___x_6637_; lean_object* v___x_6638_; lean_object* v___x_6639_; lean_object* v___x_6641_; 
v_header_6635_ = lean_ctor_get(v_f_6621_, 1);
lean_inc_ref(v_header_6635_);
v___x_6636_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6636_, 0, v_pos_6628_);
lean_ctor_set(v___x_6636_, 1, v_header_6635_);
v___x_6637_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6637_, 0, v_idx_6627_);
lean_ctor_set(v___x_6637_, 1, v___x_6636_);
v___x_6638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6638_, 0, v_callee_6623_);
lean_ctor_set(v___x_6638_, 1, v___x_6637_);
v___x_6639_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6639_, 0, v___x_6638_);
lean_ctor_set(v___x_6639_, 1, v_views_6631_);
if (v_isShared_6634_ == 0)
{
lean_ctor_set(v___x_6633_, 2, v___x_6639_);
v___x_6641_ = v___x_6633_;
goto v_reusejp_6640_;
}
else
{
lean_object* v_reuseFailAlloc_6642_; 
v_reuseFailAlloc_6642_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6642_, 0, v_grows_6629_);
lean_ctor_set(v_reuseFailAlloc_6642_, 1, v_edges_6630_);
lean_ctor_set(v_reuseFailAlloc_6642_, 2, v___x_6639_);
v___x_6641_ = v_reuseFailAlloc_6642_;
goto v_reusejp_6640_;
}
v_reusejp_6640_:
{
return v___x_6641_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_callGrowth___boxed(lean_object* v_f_6861_, lean_object* v_sp_6862_, lean_object* v_callee_6863_, lean_object* v_g_6864_, lean_object* v_a_6865_){
_start:
{
lean_object* v_res_6866_; 
v_res_6866_ = lp_honk_x2dproof_Honk_Verify_callGrowth(v_f_6861_, v_sp_6862_, v_callee_6863_, v_g_6864_, v_a_6865_);
lean_dec(v_sp_6862_);
lean_dec_ref(v_f_6861_);
return v_res_6866_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growthOf___lam__1(lean_object* v_idxOf_6867_, lean_object* v_f_6868_, lean_object* v_g_6869_, lean_object* v_s_6870_){
_start:
{
lean_object* v___x_6871_; 
v___x_6871_ = lean_apply_1(v_idxOf_6867_, v_s_6870_);
if (lean_obj_tag(v___x_6871_) == 0)
{
return v_g_6869_;
}
else
{
lean_object* v_val_6872_; lean_object* v_id_6873_; lean_object* v_grows_6874_; lean_object* v_edges_6875_; lean_object* v_views_6876_; lean_object* v___x_6878_; uint8_t v_isShared_6879_; uint8_t v_isSharedCheck_6885_; 
v_val_6872_ = lean_ctor_get(v___x_6871_, 0);
lean_inc(v_val_6872_);
lean_dec_ref_known(v___x_6871_, 1);
v_id_6873_ = lean_ctor_get(v_f_6868_, 0);
v_grows_6874_ = lean_ctor_get(v_g_6869_, 0);
v_edges_6875_ = lean_ctor_get(v_g_6869_, 1);
v_views_6876_ = lean_ctor_get(v_g_6869_, 2);
v_isSharedCheck_6885_ = !lean_is_exclusive(v_g_6869_);
if (v_isSharedCheck_6885_ == 0)
{
v___x_6878_ = v_g_6869_;
v_isShared_6879_ = v_isSharedCheck_6885_;
goto v_resetjp_6877_;
}
else
{
lean_inc(v_views_6876_);
lean_inc(v_edges_6875_);
lean_inc(v_grows_6874_);
lean_dec(v_g_6869_);
v___x_6878_ = lean_box(0);
v_isShared_6879_ = v_isSharedCheck_6885_;
goto v_resetjp_6877_;
}
v_resetjp_6877_:
{
lean_object* v___x_6880_; lean_object* v___x_6881_; lean_object* v___x_6883_; 
lean_inc_ref(v_id_6873_);
v___x_6880_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6880_, 0, v_id_6873_);
lean_ctor_set(v___x_6880_, 1, v_val_6872_);
v___x_6881_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6881_, 0, v___x_6880_);
lean_ctor_set(v___x_6881_, 1, v_grows_6874_);
if (v_isShared_6879_ == 0)
{
lean_ctor_set(v___x_6878_, 0, v___x_6881_);
v___x_6883_ = v___x_6878_;
goto v_reusejp_6882_;
}
else
{
lean_object* v_reuseFailAlloc_6884_; 
v_reuseFailAlloc_6884_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6884_, 0, v___x_6881_);
lean_ctor_set(v_reuseFailAlloc_6884_, 1, v_edges_6875_);
lean_ctor_set(v_reuseFailAlloc_6884_, 2, v_views_6876_);
v___x_6883_ = v_reuseFailAlloc_6884_;
goto v_reusejp_6882_;
}
v_reusejp_6882_:
{
return v___x_6883_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growthOf___lam__1___boxed(lean_object* v_idxOf_6886_, lean_object* v_f_6887_, lean_object* v_g_6888_, lean_object* v_s_6889_){
_start:
{
lean_object* v_res_6890_; 
v_res_6890_ = lp_honk_x2dproof_Honk_Verify_growthOf___lam__1(v_idxOf_6886_, v_f_6887_, v_g_6888_, v_s_6889_);
lean_dec_ref(v_f_6887_);
return v_res_6890_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growthOf___lam__0(lean_object* v_idxOf_6891_, lean_object* v_f_6892_, lean_object* v_g_6893_, lean_object* v_s_6894_){
_start:
{
lean_object* v___x_6895_; 
v___x_6895_ = lean_apply_1(v_idxOf_6891_, v_s_6894_);
if (lean_obj_tag(v___x_6895_) == 0)
{
return v_g_6893_;
}
else
{
lean_object* v_val_6896_; lean_object* v___x_6897_; lean_object* v___x_6898_; lean_object* v___x_6899_; uint8_t v___x_6900_; 
v_val_6896_ = lean_ctor_get(v___x_6895_, 0);
lean_inc(v_val_6896_);
lean_dec_ref_known(v___x_6895_, 1);
v___x_6897_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__3___closed__0));
v___x_6898_ = lean_string_utf8_byte_size(v_val_6896_);
v___x_6899_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0, &lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0);
v___x_6900_ = lean_nat_dec_le(v___x_6899_, v___x_6898_);
if (v___x_6900_ == 0)
{
lean_dec(v_val_6896_);
return v_g_6893_;
}
else
{
lean_object* v___x_6901_; uint8_t v___x_6902_; 
v___x_6901_ = lean_unsigned_to_nat(0u);
v___x_6902_ = lean_string_memcmp(v_val_6896_, v___x_6897_, v___x_6901_, v___x_6901_, v___x_6899_);
if (v___x_6902_ == 0)
{
lean_dec(v_val_6896_);
return v_g_6893_;
}
else
{
lean_object* v_id_6903_; lean_object* v_grows_6904_; lean_object* v_edges_6905_; lean_object* v_views_6906_; lean_object* v___x_6908_; uint8_t v_isShared_6909_; uint8_t v_isSharedCheck_6915_; 
v_id_6903_ = lean_ctor_get(v_f_6892_, 0);
v_grows_6904_ = lean_ctor_get(v_g_6893_, 0);
v_edges_6905_ = lean_ctor_get(v_g_6893_, 1);
v_views_6906_ = lean_ctor_get(v_g_6893_, 2);
v_isSharedCheck_6915_ = !lean_is_exclusive(v_g_6893_);
if (v_isSharedCheck_6915_ == 0)
{
v___x_6908_ = v_g_6893_;
v_isShared_6909_ = v_isSharedCheck_6915_;
goto v_resetjp_6907_;
}
else
{
lean_inc(v_views_6906_);
lean_inc(v_edges_6905_);
lean_inc(v_grows_6904_);
lean_dec(v_g_6893_);
v___x_6908_ = lean_box(0);
v_isShared_6909_ = v_isSharedCheck_6915_;
goto v_resetjp_6907_;
}
v_resetjp_6907_:
{
lean_object* v___x_6910_; lean_object* v___x_6911_; lean_object* v___x_6913_; 
lean_inc_ref(v_id_6903_);
v___x_6910_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6910_, 0, v_id_6903_);
lean_ctor_set(v___x_6910_, 1, v_val_6896_);
v___x_6911_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6911_, 0, v___x_6910_);
lean_ctor_set(v___x_6911_, 1, v_grows_6904_);
if (v_isShared_6909_ == 0)
{
lean_ctor_set(v___x_6908_, 0, v___x_6911_);
v___x_6913_ = v___x_6908_;
goto v_reusejp_6912_;
}
else
{
lean_object* v_reuseFailAlloc_6914_; 
v_reuseFailAlloc_6914_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6914_, 0, v___x_6911_);
lean_ctor_set(v_reuseFailAlloc_6914_, 1, v_edges_6905_);
lean_ctor_set(v_reuseFailAlloc_6914_, 2, v_views_6906_);
v___x_6913_ = v_reuseFailAlloc_6914_;
goto v_reusejp_6912_;
}
v_reusejp_6912_:
{
return v___x_6913_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growthOf___lam__0___boxed(lean_object* v_idxOf_6916_, lean_object* v_f_6917_, lean_object* v_g_6918_, lean_object* v_s_6919_){
_start:
{
lean_object* v_res_6920_; 
v_res_6920_ = lp_honk_x2dproof_Honk_Verify_growthOf___lam__0(v_idxOf_6916_, v_f_6917_, v_g_6918_, v_s_6919_);
lean_dec_ref(v_f_6917_);
return v_res_6920_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00List_foldl___at___00Honk_Verify_growthOf_spec__0_spec__0(lean_object* v_sp_6921_, lean_object* v_f_6922_, lean_object* v_x_6923_, lean_object* v_x_6924_){
_start:
{
if (lean_obj_tag(v_x_6924_) == 0)
{
return v_x_6923_;
}
else
{
lean_object* v_head_6925_; lean_object* v_tail_6926_; lean_object* v___x_6928_; uint8_t v_isShared_6929_; uint8_t v_isSharedCheck_6966_; 
v_head_6925_ = lean_ctor_get(v_x_6924_, 0);
v_tail_6926_ = lean_ctor_get(v_x_6924_, 1);
v_isSharedCheck_6966_ = !lean_is_exclusive(v_x_6924_);
if (v_isSharedCheck_6966_ == 0)
{
v___x_6928_ = v_x_6924_;
v_isShared_6929_ = v_isSharedCheck_6966_;
goto v_resetjp_6927_;
}
else
{
lean_inc(v_tail_6926_);
lean_inc(v_head_6925_);
lean_dec(v_x_6924_);
v___x_6928_ = lean_box(0);
v_isShared_6929_ = v_isSharedCheck_6966_;
goto v_resetjp_6927_;
}
v_resetjp_6927_:
{
lean_object* v_snd_6930_; lean_object* v___x_6931_; 
v_snd_6930_ = lean_ctor_get(v_head_6925_, 1);
lean_inc(v_snd_6930_);
lean_dec(v_head_6925_);
v___x_6931_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_callGrowth_spec__0(v_snd_6930_, v_sp_6921_);
lean_dec(v_snd_6930_);
if (lean_obj_tag(v___x_6931_) == 0)
{
lean_del_object(v___x_6928_);
v_x_6924_ = v_tail_6926_;
goto _start;
}
else
{
lean_object* v_val_6933_; lean_object* v_snd_6934_; lean_object* v___x_6936_; uint8_t v_isShared_6937_; uint8_t v_isSharedCheck_6964_; 
v_val_6933_ = lean_ctor_get(v___x_6931_, 0);
lean_inc(v_val_6933_);
lean_dec_ref_known(v___x_6931_, 1);
v_snd_6934_ = lean_ctor_get(v_val_6933_, 1);
v_isSharedCheck_6964_ = !lean_is_exclusive(v_val_6933_);
if (v_isSharedCheck_6964_ == 0)
{
lean_object* v_unused_6965_; 
v_unused_6965_ = lean_ctor_get(v_val_6933_, 0);
lean_dec(v_unused_6965_);
v___x_6936_ = v_val_6933_;
v_isShared_6937_ = v_isSharedCheck_6964_;
goto v_resetjp_6935_;
}
else
{
lean_inc(v_snd_6934_);
lean_dec(v_val_6933_);
v___x_6936_ = lean_box(0);
v_isShared_6937_ = v_isSharedCheck_6964_;
goto v_resetjp_6935_;
}
v_resetjp_6935_:
{
lean_object* v___x_6938_; lean_object* v___x_6939_; lean_object* v___x_6940_; uint8_t v___x_6941_; 
v___x_6938_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__3___closed__0));
v___x_6939_ = lean_string_utf8_byte_size(v_snd_6934_);
v___x_6940_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0, &lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0);
v___x_6941_ = lean_nat_dec_le(v___x_6940_, v___x_6939_);
if (v___x_6941_ == 0)
{
lean_del_object(v___x_6936_);
lean_dec(v_snd_6934_);
lean_del_object(v___x_6928_);
v_x_6924_ = v_tail_6926_;
goto _start;
}
else
{
lean_object* v___x_6943_; uint8_t v___x_6944_; 
v___x_6943_ = lean_unsigned_to_nat(0u);
v___x_6944_ = lean_string_memcmp(v_snd_6934_, v___x_6938_, v___x_6943_, v___x_6943_, v___x_6940_);
if (v___x_6944_ == 0)
{
lean_del_object(v___x_6936_);
lean_dec(v_snd_6934_);
lean_del_object(v___x_6928_);
v_x_6924_ = v_tail_6926_;
goto _start;
}
else
{
lean_object* v_id_6946_; lean_object* v_grows_6947_; lean_object* v_edges_6948_; lean_object* v_views_6949_; lean_object* v___x_6951_; uint8_t v_isShared_6952_; uint8_t v_isSharedCheck_6963_; 
v_id_6946_ = lean_ctor_get(v_f_6922_, 0);
v_grows_6947_ = lean_ctor_get(v_x_6923_, 0);
v_edges_6948_ = lean_ctor_get(v_x_6923_, 1);
v_views_6949_ = lean_ctor_get(v_x_6923_, 2);
v_isSharedCheck_6963_ = !lean_is_exclusive(v_x_6923_);
if (v_isSharedCheck_6963_ == 0)
{
v___x_6951_ = v_x_6923_;
v_isShared_6952_ = v_isSharedCheck_6963_;
goto v_resetjp_6950_;
}
else
{
lean_inc(v_views_6949_);
lean_inc(v_edges_6948_);
lean_inc(v_grows_6947_);
lean_dec(v_x_6923_);
v___x_6951_ = lean_box(0);
v_isShared_6952_ = v_isSharedCheck_6963_;
goto v_resetjp_6950_;
}
v_resetjp_6950_:
{
lean_object* v___x_6954_; 
lean_inc_ref(v_id_6946_);
if (v_isShared_6937_ == 0)
{
lean_ctor_set(v___x_6936_, 0, v_id_6946_);
v___x_6954_ = v___x_6936_;
goto v_reusejp_6953_;
}
else
{
lean_object* v_reuseFailAlloc_6962_; 
v_reuseFailAlloc_6962_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6962_, 0, v_id_6946_);
lean_ctor_set(v_reuseFailAlloc_6962_, 1, v_snd_6934_);
v___x_6954_ = v_reuseFailAlloc_6962_;
goto v_reusejp_6953_;
}
v_reusejp_6953_:
{
lean_object* v___x_6956_; 
if (v_isShared_6929_ == 0)
{
lean_ctor_set(v___x_6928_, 1, v_grows_6947_);
lean_ctor_set(v___x_6928_, 0, v___x_6954_);
v___x_6956_ = v___x_6928_;
goto v_reusejp_6955_;
}
else
{
lean_object* v_reuseFailAlloc_6961_; 
v_reuseFailAlloc_6961_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6961_, 0, v___x_6954_);
lean_ctor_set(v_reuseFailAlloc_6961_, 1, v_grows_6947_);
v___x_6956_ = v_reuseFailAlloc_6961_;
goto v_reusejp_6955_;
}
v_reusejp_6955_:
{
lean_object* v___x_6958_; 
if (v_isShared_6952_ == 0)
{
lean_ctor_set(v___x_6951_, 0, v___x_6956_);
v___x_6958_ = v___x_6951_;
goto v_reusejp_6957_;
}
else
{
lean_object* v_reuseFailAlloc_6960_; 
v_reuseFailAlloc_6960_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6960_, 0, v___x_6956_);
lean_ctor_set(v_reuseFailAlloc_6960_, 1, v_edges_6948_);
lean_ctor_set(v_reuseFailAlloc_6960_, 2, v_views_6949_);
v___x_6958_ = v_reuseFailAlloc_6960_;
goto v_reusejp_6957_;
}
v_reusejp_6957_:
{
v_x_6923_ = v___x_6958_;
v_x_6924_ = v_tail_6926_;
goto _start;
}
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00List_foldl___at___00Honk_Verify_growthOf_spec__0_spec__0___boxed(lean_object* v_sp_6967_, lean_object* v_f_6968_, lean_object* v_x_6969_, lean_object* v_x_6970_){
_start:
{
lean_object* v_res_6971_; 
v_res_6971_ = lp_honk_x2dproof_List_foldl___at___00List_foldl___at___00Honk_Verify_growthOf_spec__0_spec__0(v_sp_6967_, v_f_6968_, v_x_6969_, v_x_6970_);
lean_dec_ref(v_f_6968_);
lean_dec(v_sp_6967_);
return v_res_6971_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__0(lean_object* v_sp_6972_, lean_object* v_f_6973_, lean_object* v_x_6974_, lean_object* v_x_6975_){
_start:
{
if (lean_obj_tag(v_x_6975_) == 0)
{
return v_x_6974_;
}
else
{
lean_object* v_head_6976_; lean_object* v_tail_6977_; lean_object* v___x_6979_; uint8_t v_isShared_6980_; uint8_t v_isSharedCheck_7017_; 
v_head_6976_ = lean_ctor_get(v_x_6975_, 0);
v_tail_6977_ = lean_ctor_get(v_x_6975_, 1);
v_isSharedCheck_7017_ = !lean_is_exclusive(v_x_6975_);
if (v_isSharedCheck_7017_ == 0)
{
v___x_6979_ = v_x_6975_;
v_isShared_6980_ = v_isSharedCheck_7017_;
goto v_resetjp_6978_;
}
else
{
lean_inc(v_tail_6977_);
lean_inc(v_head_6976_);
lean_dec(v_x_6975_);
v___x_6979_ = lean_box(0);
v_isShared_6980_ = v_isSharedCheck_7017_;
goto v_resetjp_6978_;
}
v_resetjp_6978_:
{
lean_object* v_snd_6981_; lean_object* v___x_6982_; 
v_snd_6981_ = lean_ctor_get(v_head_6976_, 1);
lean_inc(v_snd_6981_);
lean_dec(v_head_6976_);
v___x_6982_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_callGrowth_spec__0(v_snd_6981_, v_sp_6972_);
lean_dec(v_snd_6981_);
if (lean_obj_tag(v___x_6982_) == 0)
{
lean_object* v___x_6983_; 
lean_del_object(v___x_6979_);
v___x_6983_ = lp_honk_x2dproof_List_foldl___at___00List_foldl___at___00Honk_Verify_growthOf_spec__0_spec__0(v_sp_6972_, v_f_6973_, v_x_6974_, v_tail_6977_);
return v___x_6983_;
}
else
{
lean_object* v_val_6984_; lean_object* v_snd_6985_; lean_object* v___x_6987_; uint8_t v_isShared_6988_; uint8_t v_isSharedCheck_7015_; 
v_val_6984_ = lean_ctor_get(v___x_6982_, 0);
lean_inc(v_val_6984_);
lean_dec_ref_known(v___x_6982_, 1);
v_snd_6985_ = lean_ctor_get(v_val_6984_, 1);
v_isSharedCheck_7015_ = !lean_is_exclusive(v_val_6984_);
if (v_isSharedCheck_7015_ == 0)
{
lean_object* v_unused_7016_; 
v_unused_7016_ = lean_ctor_get(v_val_6984_, 0);
lean_dec(v_unused_7016_);
v___x_6987_ = v_val_6984_;
v_isShared_6988_ = v_isSharedCheck_7015_;
goto v_resetjp_6986_;
}
else
{
lean_inc(v_snd_6985_);
lean_dec(v_val_6984_);
v___x_6987_ = lean_box(0);
v_isShared_6988_ = v_isSharedCheck_7015_;
goto v_resetjp_6986_;
}
v_resetjp_6986_:
{
lean_object* v___x_6989_; lean_object* v___x_6990_; lean_object* v___x_6991_; uint8_t v___x_6992_; 
v___x_6989_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__3___closed__0));
v___x_6990_ = lean_string_utf8_byte_size(v_snd_6985_);
v___x_6991_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0, &lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0);
v___x_6992_ = lean_nat_dec_le(v___x_6991_, v___x_6990_);
if (v___x_6992_ == 0)
{
lean_object* v___x_6993_; 
lean_del_object(v___x_6987_);
lean_dec(v_snd_6985_);
lean_del_object(v___x_6979_);
v___x_6993_ = lp_honk_x2dproof_List_foldl___at___00List_foldl___at___00Honk_Verify_growthOf_spec__0_spec__0(v_sp_6972_, v_f_6973_, v_x_6974_, v_tail_6977_);
return v___x_6993_;
}
else
{
lean_object* v___x_6994_; uint8_t v___x_6995_; 
v___x_6994_ = lean_unsigned_to_nat(0u);
v___x_6995_ = lean_string_memcmp(v_snd_6985_, v___x_6989_, v___x_6994_, v___x_6994_, v___x_6991_);
if (v___x_6995_ == 0)
{
lean_object* v___x_6996_; 
lean_del_object(v___x_6987_);
lean_dec(v_snd_6985_);
lean_del_object(v___x_6979_);
v___x_6996_ = lp_honk_x2dproof_List_foldl___at___00List_foldl___at___00Honk_Verify_growthOf_spec__0_spec__0(v_sp_6972_, v_f_6973_, v_x_6974_, v_tail_6977_);
return v___x_6996_;
}
else
{
lean_object* v_id_6997_; lean_object* v_grows_6998_; lean_object* v_edges_6999_; lean_object* v_views_7000_; lean_object* v___x_7002_; uint8_t v_isShared_7003_; uint8_t v_isSharedCheck_7014_; 
v_id_6997_ = lean_ctor_get(v_f_6973_, 0);
v_grows_6998_ = lean_ctor_get(v_x_6974_, 0);
v_edges_6999_ = lean_ctor_get(v_x_6974_, 1);
v_views_7000_ = lean_ctor_get(v_x_6974_, 2);
v_isSharedCheck_7014_ = !lean_is_exclusive(v_x_6974_);
if (v_isSharedCheck_7014_ == 0)
{
v___x_7002_ = v_x_6974_;
v_isShared_7003_ = v_isSharedCheck_7014_;
goto v_resetjp_7001_;
}
else
{
lean_inc(v_views_7000_);
lean_inc(v_edges_6999_);
lean_inc(v_grows_6998_);
lean_dec(v_x_6974_);
v___x_7002_ = lean_box(0);
v_isShared_7003_ = v_isSharedCheck_7014_;
goto v_resetjp_7001_;
}
v_resetjp_7001_:
{
lean_object* v___x_7005_; 
lean_inc_ref(v_id_6997_);
if (v_isShared_6988_ == 0)
{
lean_ctor_set(v___x_6987_, 0, v_id_6997_);
v___x_7005_ = v___x_6987_;
goto v_reusejp_7004_;
}
else
{
lean_object* v_reuseFailAlloc_7013_; 
v_reuseFailAlloc_7013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7013_, 0, v_id_6997_);
lean_ctor_set(v_reuseFailAlloc_7013_, 1, v_snd_6985_);
v___x_7005_ = v_reuseFailAlloc_7013_;
goto v_reusejp_7004_;
}
v_reusejp_7004_:
{
lean_object* v___x_7007_; 
if (v_isShared_6980_ == 0)
{
lean_ctor_set(v___x_6979_, 1, v_grows_6998_);
lean_ctor_set(v___x_6979_, 0, v___x_7005_);
v___x_7007_ = v___x_6979_;
goto v_reusejp_7006_;
}
else
{
lean_object* v_reuseFailAlloc_7012_; 
v_reuseFailAlloc_7012_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7012_, 0, v___x_7005_);
lean_ctor_set(v_reuseFailAlloc_7012_, 1, v_grows_6998_);
v___x_7007_ = v_reuseFailAlloc_7012_;
goto v_reusejp_7006_;
}
v_reusejp_7006_:
{
lean_object* v___x_7009_; 
if (v_isShared_7003_ == 0)
{
lean_ctor_set(v___x_7002_, 0, v___x_7007_);
v___x_7009_ = v___x_7002_;
goto v_reusejp_7008_;
}
else
{
lean_object* v_reuseFailAlloc_7011_; 
v_reuseFailAlloc_7011_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_7011_, 0, v___x_7007_);
lean_ctor_set(v_reuseFailAlloc_7011_, 1, v_edges_6999_);
lean_ctor_set(v_reuseFailAlloc_7011_, 2, v_views_7000_);
v___x_7009_ = v_reuseFailAlloc_7011_;
goto v_reusejp_7008_;
}
v_reusejp_7008_:
{
lean_object* v___x_7010_; 
v___x_7010_ = lp_honk_x2dproof_List_foldl___at___00List_foldl___at___00Honk_Verify_growthOf_spec__0_spec__0(v_sp_6972_, v_f_6973_, v___x_7009_, v_tail_6977_);
return v___x_7010_;
}
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__0___boxed(lean_object* v_sp_7018_, lean_object* v_f_7019_, lean_object* v_x_7020_, lean_object* v_x_7021_){
_start:
{
lean_object* v_res_7022_; 
v_res_7022_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__0(v_sp_7018_, v_f_7019_, v_x_7020_, v_x_7021_);
lean_dec_ref(v_f_7019_);
lean_dec(v_sp_7018_);
return v_res_7022_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00List_foldl___at___00Honk_Verify_growthOf_spec__1_spec__2(lean_object* v_sp_7023_, lean_object* v_f_7024_, lean_object* v_x_7025_, lean_object* v_x_7026_){
_start:
{
if (lean_obj_tag(v_x_7026_) == 0)
{
return v_x_7025_;
}
else
{
lean_object* v_head_7027_; lean_object* v_tail_7028_; lean_object* v___x_7030_; uint8_t v_isShared_7031_; uint8_t v_isSharedCheck_7059_; 
v_head_7027_ = lean_ctor_get(v_x_7026_, 0);
v_tail_7028_ = lean_ctor_get(v_x_7026_, 1);
v_isSharedCheck_7059_ = !lean_is_exclusive(v_x_7026_);
if (v_isSharedCheck_7059_ == 0)
{
v___x_7030_ = v_x_7026_;
v_isShared_7031_ = v_isSharedCheck_7059_;
goto v_resetjp_7029_;
}
else
{
lean_inc(v_tail_7028_);
lean_inc(v_head_7027_);
lean_dec(v_x_7026_);
v___x_7030_ = lean_box(0);
v_isShared_7031_ = v_isSharedCheck_7059_;
goto v_resetjp_7029_;
}
v_resetjp_7029_:
{
lean_object* v___x_7032_; 
v___x_7032_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_callGrowth_spec__0(v_head_7027_, v_sp_7023_);
lean_dec(v_head_7027_);
if (lean_obj_tag(v___x_7032_) == 0)
{
lean_del_object(v___x_7030_);
v_x_7026_ = v_tail_7028_;
goto _start;
}
else
{
lean_object* v_val_7034_; lean_object* v_snd_7035_; lean_object* v___x_7037_; uint8_t v_isShared_7038_; uint8_t v_isSharedCheck_7057_; 
v_val_7034_ = lean_ctor_get(v___x_7032_, 0);
lean_inc(v_val_7034_);
lean_dec_ref_known(v___x_7032_, 1);
v_snd_7035_ = lean_ctor_get(v_val_7034_, 1);
v_isSharedCheck_7057_ = !lean_is_exclusive(v_val_7034_);
if (v_isSharedCheck_7057_ == 0)
{
lean_object* v_unused_7058_; 
v_unused_7058_ = lean_ctor_get(v_val_7034_, 0);
lean_dec(v_unused_7058_);
v___x_7037_ = v_val_7034_;
v_isShared_7038_ = v_isSharedCheck_7057_;
goto v_resetjp_7036_;
}
else
{
lean_inc(v_snd_7035_);
lean_dec(v_val_7034_);
v___x_7037_ = lean_box(0);
v_isShared_7038_ = v_isSharedCheck_7057_;
goto v_resetjp_7036_;
}
v_resetjp_7036_:
{
lean_object* v_id_7039_; lean_object* v_grows_7040_; lean_object* v_edges_7041_; lean_object* v_views_7042_; lean_object* v___x_7044_; uint8_t v_isShared_7045_; uint8_t v_isSharedCheck_7056_; 
v_id_7039_ = lean_ctor_get(v_f_7024_, 0);
v_grows_7040_ = lean_ctor_get(v_x_7025_, 0);
v_edges_7041_ = lean_ctor_get(v_x_7025_, 1);
v_views_7042_ = lean_ctor_get(v_x_7025_, 2);
v_isSharedCheck_7056_ = !lean_is_exclusive(v_x_7025_);
if (v_isSharedCheck_7056_ == 0)
{
v___x_7044_ = v_x_7025_;
v_isShared_7045_ = v_isSharedCheck_7056_;
goto v_resetjp_7043_;
}
else
{
lean_inc(v_views_7042_);
lean_inc(v_edges_7041_);
lean_inc(v_grows_7040_);
lean_dec(v_x_7025_);
v___x_7044_ = lean_box(0);
v_isShared_7045_ = v_isSharedCheck_7056_;
goto v_resetjp_7043_;
}
v_resetjp_7043_:
{
lean_object* v___x_7047_; 
lean_inc_ref(v_id_7039_);
if (v_isShared_7038_ == 0)
{
lean_ctor_set(v___x_7037_, 0, v_id_7039_);
v___x_7047_ = v___x_7037_;
goto v_reusejp_7046_;
}
else
{
lean_object* v_reuseFailAlloc_7055_; 
v_reuseFailAlloc_7055_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7055_, 0, v_id_7039_);
lean_ctor_set(v_reuseFailAlloc_7055_, 1, v_snd_7035_);
v___x_7047_ = v_reuseFailAlloc_7055_;
goto v_reusejp_7046_;
}
v_reusejp_7046_:
{
lean_object* v___x_7049_; 
if (v_isShared_7031_ == 0)
{
lean_ctor_set(v___x_7030_, 1, v_grows_7040_);
lean_ctor_set(v___x_7030_, 0, v___x_7047_);
v___x_7049_ = v___x_7030_;
goto v_reusejp_7048_;
}
else
{
lean_object* v_reuseFailAlloc_7054_; 
v_reuseFailAlloc_7054_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7054_, 0, v___x_7047_);
lean_ctor_set(v_reuseFailAlloc_7054_, 1, v_grows_7040_);
v___x_7049_ = v_reuseFailAlloc_7054_;
goto v_reusejp_7048_;
}
v_reusejp_7048_:
{
lean_object* v___x_7051_; 
if (v_isShared_7045_ == 0)
{
lean_ctor_set(v___x_7044_, 0, v___x_7049_);
v___x_7051_ = v___x_7044_;
goto v_reusejp_7050_;
}
else
{
lean_object* v_reuseFailAlloc_7053_; 
v_reuseFailAlloc_7053_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_7053_, 0, v___x_7049_);
lean_ctor_set(v_reuseFailAlloc_7053_, 1, v_edges_7041_);
lean_ctor_set(v_reuseFailAlloc_7053_, 2, v_views_7042_);
v___x_7051_ = v_reuseFailAlloc_7053_;
goto v_reusejp_7050_;
}
v_reusejp_7050_:
{
v_x_7025_ = v___x_7051_;
v_x_7026_ = v_tail_7028_;
goto _start;
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00List_foldl___at___00Honk_Verify_growthOf_spec__1_spec__2___boxed(lean_object* v_sp_7060_, lean_object* v_f_7061_, lean_object* v_x_7062_, lean_object* v_x_7063_){
_start:
{
lean_object* v_res_7064_; 
v_res_7064_ = lp_honk_x2dproof_List_foldl___at___00List_foldl___at___00Honk_Verify_growthOf_spec__1_spec__2(v_sp_7060_, v_f_7061_, v_x_7062_, v_x_7063_);
lean_dec_ref(v_f_7061_);
lean_dec(v_sp_7060_);
return v_res_7064_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__1(lean_object* v_sp_7065_, lean_object* v_f_7066_, lean_object* v_x_7067_, lean_object* v_x_7068_){
_start:
{
if (lean_obj_tag(v_x_7068_) == 0)
{
return v_x_7067_;
}
else
{
lean_object* v_head_7069_; lean_object* v_tail_7070_; lean_object* v___x_7072_; uint8_t v_isShared_7073_; uint8_t v_isSharedCheck_7101_; 
v_head_7069_ = lean_ctor_get(v_x_7068_, 0);
v_tail_7070_ = lean_ctor_get(v_x_7068_, 1);
v_isSharedCheck_7101_ = !lean_is_exclusive(v_x_7068_);
if (v_isSharedCheck_7101_ == 0)
{
v___x_7072_ = v_x_7068_;
v_isShared_7073_ = v_isSharedCheck_7101_;
goto v_resetjp_7071_;
}
else
{
lean_inc(v_tail_7070_);
lean_inc(v_head_7069_);
lean_dec(v_x_7068_);
v___x_7072_ = lean_box(0);
v_isShared_7073_ = v_isSharedCheck_7101_;
goto v_resetjp_7071_;
}
v_resetjp_7071_:
{
lean_object* v___x_7074_; 
v___x_7074_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_callGrowth_spec__0(v_head_7069_, v_sp_7065_);
lean_dec(v_head_7069_);
if (lean_obj_tag(v___x_7074_) == 0)
{
lean_object* v___x_7075_; 
lean_del_object(v___x_7072_);
v___x_7075_ = lp_honk_x2dproof_List_foldl___at___00List_foldl___at___00Honk_Verify_growthOf_spec__1_spec__2(v_sp_7065_, v_f_7066_, v_x_7067_, v_tail_7070_);
return v___x_7075_;
}
else
{
lean_object* v_val_7076_; lean_object* v_snd_7077_; lean_object* v___x_7079_; uint8_t v_isShared_7080_; uint8_t v_isSharedCheck_7099_; 
v_val_7076_ = lean_ctor_get(v___x_7074_, 0);
lean_inc(v_val_7076_);
lean_dec_ref_known(v___x_7074_, 1);
v_snd_7077_ = lean_ctor_get(v_val_7076_, 1);
v_isSharedCheck_7099_ = !lean_is_exclusive(v_val_7076_);
if (v_isSharedCheck_7099_ == 0)
{
lean_object* v_unused_7100_; 
v_unused_7100_ = lean_ctor_get(v_val_7076_, 0);
lean_dec(v_unused_7100_);
v___x_7079_ = v_val_7076_;
v_isShared_7080_ = v_isSharedCheck_7099_;
goto v_resetjp_7078_;
}
else
{
lean_inc(v_snd_7077_);
lean_dec(v_val_7076_);
v___x_7079_ = lean_box(0);
v_isShared_7080_ = v_isSharedCheck_7099_;
goto v_resetjp_7078_;
}
v_resetjp_7078_:
{
lean_object* v_id_7081_; lean_object* v_grows_7082_; lean_object* v_edges_7083_; lean_object* v_views_7084_; lean_object* v___x_7086_; uint8_t v_isShared_7087_; uint8_t v_isSharedCheck_7098_; 
v_id_7081_ = lean_ctor_get(v_f_7066_, 0);
v_grows_7082_ = lean_ctor_get(v_x_7067_, 0);
v_edges_7083_ = lean_ctor_get(v_x_7067_, 1);
v_views_7084_ = lean_ctor_get(v_x_7067_, 2);
v_isSharedCheck_7098_ = !lean_is_exclusive(v_x_7067_);
if (v_isSharedCheck_7098_ == 0)
{
v___x_7086_ = v_x_7067_;
v_isShared_7087_ = v_isSharedCheck_7098_;
goto v_resetjp_7085_;
}
else
{
lean_inc(v_views_7084_);
lean_inc(v_edges_7083_);
lean_inc(v_grows_7082_);
lean_dec(v_x_7067_);
v___x_7086_ = lean_box(0);
v_isShared_7087_ = v_isSharedCheck_7098_;
goto v_resetjp_7085_;
}
v_resetjp_7085_:
{
lean_object* v___x_7089_; 
lean_inc_ref(v_id_7081_);
if (v_isShared_7080_ == 0)
{
lean_ctor_set(v___x_7079_, 0, v_id_7081_);
v___x_7089_ = v___x_7079_;
goto v_reusejp_7088_;
}
else
{
lean_object* v_reuseFailAlloc_7097_; 
v_reuseFailAlloc_7097_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7097_, 0, v_id_7081_);
lean_ctor_set(v_reuseFailAlloc_7097_, 1, v_snd_7077_);
v___x_7089_ = v_reuseFailAlloc_7097_;
goto v_reusejp_7088_;
}
v_reusejp_7088_:
{
lean_object* v___x_7091_; 
if (v_isShared_7073_ == 0)
{
lean_ctor_set(v___x_7072_, 1, v_grows_7082_);
lean_ctor_set(v___x_7072_, 0, v___x_7089_);
v___x_7091_ = v___x_7072_;
goto v_reusejp_7090_;
}
else
{
lean_object* v_reuseFailAlloc_7096_; 
v_reuseFailAlloc_7096_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7096_, 0, v___x_7089_);
lean_ctor_set(v_reuseFailAlloc_7096_, 1, v_grows_7082_);
v___x_7091_ = v_reuseFailAlloc_7096_;
goto v_reusejp_7090_;
}
v_reusejp_7090_:
{
lean_object* v___x_7093_; 
if (v_isShared_7087_ == 0)
{
lean_ctor_set(v___x_7086_, 0, v___x_7091_);
v___x_7093_ = v___x_7086_;
goto v_reusejp_7092_;
}
else
{
lean_object* v_reuseFailAlloc_7095_; 
v_reuseFailAlloc_7095_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_7095_, 0, v___x_7091_);
lean_ctor_set(v_reuseFailAlloc_7095_, 1, v_edges_7083_);
lean_ctor_set(v_reuseFailAlloc_7095_, 2, v_views_7084_);
v___x_7093_ = v_reuseFailAlloc_7095_;
goto v_reusejp_7092_;
}
v_reusejp_7092_:
{
lean_object* v___x_7094_; 
v___x_7094_ = lp_honk_x2dproof_List_foldl___at___00List_foldl___at___00Honk_Verify_growthOf_spec__1_spec__2(v_sp_7065_, v_f_7066_, v___x_7093_, v_tail_7070_);
return v___x_7094_;
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__1___boxed(lean_object* v_sp_7102_, lean_object* v_f_7103_, lean_object* v_x_7104_, lean_object* v_x_7105_){
_start:
{
lean_object* v_res_7106_; 
v_res_7106_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__1(v_sp_7102_, v_f_7103_, v_x_7104_, v_x_7105_);
lean_dec_ref(v_f_7103_);
lean_dec(v_sp_7102_);
return v_res_7106_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__2(lean_object* v_f_7107_, lean_object* v_sp_7108_, lean_object* v_callee_7109_, lean_object* v_x_7110_, lean_object* v_x_7111_){
_start:
{
if (lean_obj_tag(v_x_7111_) == 0)
{
lean_dec_ref(v_callee_7109_);
return v_x_7110_;
}
else
{
lean_object* v_head_7112_; lean_object* v_tail_7113_; lean_object* v___x_7114_; 
v_head_7112_ = lean_ctor_get(v_x_7111_, 0);
lean_inc(v_head_7112_);
v_tail_7113_ = lean_ctor_get(v_x_7111_, 1);
lean_inc(v_tail_7113_);
lean_dec_ref_known(v_x_7111_, 2);
lean_inc_ref(v_callee_7109_);
v___x_7114_ = lp_honk_x2dproof_Honk_Verify_callGrowth(v_f_7107_, v_sp_7108_, v_callee_7109_, v_x_7110_, v_head_7112_);
v_x_7110_ = v___x_7114_;
v_x_7111_ = v_tail_7113_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__2___boxed(lean_object* v_f_7116_, lean_object* v_sp_7117_, lean_object* v_callee_7118_, lean_object* v_x_7119_, lean_object* v_x_7120_){
_start:
{
lean_object* v_res_7121_; 
v_res_7121_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__2(v_f_7116_, v_sp_7117_, v_callee_7118_, v_x_7119_, v_x_7120_);
lean_dec(v_sp_7117_);
lean_dec_ref(v_f_7116_);
return v_res_7121_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growthOf(lean_object* v_f_7122_, lean_object* v_sp_7123_, lean_object* v_x_7124_, lean_object* v_x_7125_, lean_object* v_x_7126_){
_start:
{
lean_object* v_zero_7127_; uint8_t v_isZero_7128_; 
v_zero_7127_ = lean_unsigned_to_nat(0u);
v_isZero_7128_ = lean_nat_dec_eq(v_x_7124_, v_zero_7127_);
if (v_isZero_7128_ == 1)
{
lean_dec(v_x_7126_);
lean_dec(v_x_7124_);
lean_dec(v_sp_7123_);
return v_x_7125_;
}
else
{
if (lean_obj_tag(v_x_7126_) == 0)
{
lean_dec(v_x_7124_);
lean_dec(v_sp_7123_);
return v_x_7125_;
}
else
{
lean_object* v_head_7129_; lean_object* v_tail_7130_; lean_object* v_idxOf_7131_; lean_object* v_one_7132_; lean_object* v_n_7133_; 
v_head_7129_ = lean_ctor_get(v_x_7126_, 0);
lean_inc(v_head_7129_);
v_tail_7130_ = lean_ctor_get(v_x_7126_, 1);
lean_inc(v_tail_7130_);
lean_dec_ref_known(v_x_7126_, 2);
lean_inc(v_sp_7123_);
v_idxOf_7131_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_callGrowth___lam__0___boxed), 2, 1);
lean_closure_set(v_idxOf_7131_, 0, v_sp_7123_);
v_one_7132_ = lean_unsigned_to_nat(1u);
v_n_7133_ = lean_nat_sub(v_x_7124_, v_one_7132_);
lean_dec(v_x_7124_);
switch(lean_obj_tag(v_head_7129_))
{
case 3:
{
lean_object* v_p_7134_; 
v_p_7134_ = lean_ctor_get(v_head_7129_, 1);
if (lean_obj_tag(v_p_7134_) == 0)
{
lean_object* v_s_7135_; lean_object* v___x_7136_; 
v_s_7135_ = lean_ctor_get(v_head_7129_, 0);
lean_inc_ref(v_s_7135_);
lean_dec_ref_known(v_head_7129_, 3);
v___x_7136_ = lp_honk_x2dproof_Honk_Verify_growthOf___lam__1(v_idxOf_7131_, v_f_7122_, v_x_7125_, v_s_7135_);
v_x_7124_ = v_n_7133_;
v_x_7125_ = v___x_7136_;
v_x_7126_ = v_tail_7130_;
goto _start;
}
else
{
lean_dec_ref_known(v_head_7129_, 3);
lean_dec_ref(v_idxOf_7131_);
v_x_7124_ = v_n_7133_;
v_x_7126_ = v_tail_7130_;
goto _start;
}
}
case 10:
{
lean_object* v_s_7139_; lean_object* v___x_7140_; 
v_s_7139_ = lean_ctor_get(v_head_7129_, 0);
lean_inc_ref(v_s_7139_);
lean_dec_ref_known(v_head_7129_, 2);
v___x_7140_ = lp_honk_x2dproof_Honk_Verify_growthOf___lam__1(v_idxOf_7131_, v_f_7122_, v_x_7125_, v_s_7139_);
v_x_7124_ = v_n_7133_;
v_x_7125_ = v___x_7140_;
v_x_7126_ = v_tail_7130_;
goto _start;
}
case 11:
{
lean_object* v_s_7142_; lean_object* v___x_7143_; 
v_s_7142_ = lean_ctor_get(v_head_7129_, 0);
lean_inc_ref(v_s_7142_);
lean_dec_ref_known(v_head_7129_, 3);
v___x_7143_ = lp_honk_x2dproof_Honk_Verify_growthOf___lam__0(v_idxOf_7131_, v_f_7122_, v_x_7125_, v_s_7142_);
v_x_7124_ = v_n_7133_;
v_x_7125_ = v___x_7143_;
v_x_7126_ = v_tail_7130_;
goto _start;
}
case 1:
{
lean_object* v_s_7145_; lean_object* v___x_7146_; 
v_s_7145_ = lean_ctor_get(v_head_7129_, 0);
lean_inc_ref(v_s_7145_);
lean_dec_ref_known(v_head_7129_, 3);
v___x_7146_ = lp_honk_x2dproof_Honk_Verify_growthOf___lam__0(v_idxOf_7131_, v_f_7122_, v_x_7125_, v_s_7145_);
v_x_7124_ = v_n_7133_;
v_x_7125_ = v___x_7146_;
v_x_7126_ = v_tail_7130_;
goto _start;
}
case 7:
{
lean_object* v_s_7148_; lean_object* v___x_7149_; 
v_s_7148_ = lean_ctor_get(v_head_7129_, 0);
lean_inc_ref(v_s_7148_);
lean_dec_ref_known(v_head_7129_, 2);
v___x_7149_ = lp_honk_x2dproof_Honk_Verify_growthOf___lam__0(v_idxOf_7131_, v_f_7122_, v_x_7125_, v_s_7148_);
v_x_7124_ = v_n_7133_;
v_x_7125_ = v___x_7149_;
v_x_7126_ = v_tail_7130_;
goto _start;
}
case 13:
{
lean_object* v_caps_7151_; lean_object* v___x_7152_; 
lean_dec_ref(v_idxOf_7131_);
v_caps_7151_ = lean_ctor_get(v_head_7129_, 0);
lean_inc(v_caps_7151_);
lean_dec_ref_known(v_head_7129_, 2);
v___x_7152_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__0(v_sp_7123_, v_f_7122_, v_x_7125_, v_caps_7151_);
v_x_7124_ = v_n_7133_;
v_x_7125_ = v___x_7152_;
v_x_7126_ = v_tail_7130_;
goto _start;
}
case 19:
{
lean_object* v_muts_7154_; lean_object* v_body_7155_; lean_object* v___x_7156_; lean_object* v___x_7157_; 
lean_dec_ref(v_idxOf_7131_);
v_muts_7154_ = lean_ctor_get(v_head_7129_, 1);
lean_inc(v_muts_7154_);
v_body_7155_ = lean_ctor_get(v_head_7129_, 2);
lean_inc(v_body_7155_);
lean_dec_ref_known(v_head_7129_, 3);
v___x_7156_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__1(v_sp_7123_, v_f_7122_, v_x_7125_, v_muts_7154_);
lean_inc(v_n_7133_);
lean_inc(v_sp_7123_);
v___x_7157_ = lp_honk_x2dproof_Honk_Verify_growthOf(v_f_7122_, v_sp_7123_, v_n_7133_, v___x_7156_, v_body_7155_);
v_x_7124_ = v_n_7133_;
v_x_7125_ = v___x_7157_;
v_x_7126_ = v_tail_7130_;
goto _start;
}
case 14:
{
lean_object* v_callee_7159_; lean_object* v_body_7160_; lean_object* v___x_7161_; lean_object* v___x_7162_; 
lean_dec_ref(v_idxOf_7131_);
v_callee_7159_ = lean_ctor_get(v_head_7129_, 0);
lean_inc_ref(v_callee_7159_);
v_body_7160_ = lean_ctor_get(v_head_7129_, 1);
lean_inc_n(v_body_7160_, 2);
lean_dec_ref_known(v_head_7129_, 3);
v___x_7161_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__2(v_f_7122_, v_sp_7123_, v_callee_7159_, v_x_7125_, v_body_7160_);
lean_inc(v_n_7133_);
lean_inc(v_sp_7123_);
v___x_7162_ = lp_honk_x2dproof_Honk_Verify_growthOf(v_f_7122_, v_sp_7123_, v_n_7133_, v___x_7161_, v_body_7160_);
v_x_7124_ = v_n_7133_;
v_x_7125_ = v___x_7162_;
v_x_7126_ = v_tail_7130_;
goto _start;
}
case 15:
{
lean_object* v_body_7164_; lean_object* v___x_7165_; 
lean_dec_ref(v_idxOf_7131_);
v_body_7164_ = lean_ctor_get(v_head_7129_, 0);
lean_inc(v_body_7164_);
lean_dec_ref_known(v_head_7129_, 1);
lean_inc(v_n_7133_);
lean_inc(v_sp_7123_);
v___x_7165_ = lp_honk_x2dproof_Honk_Verify_growthOf(v_f_7122_, v_sp_7123_, v_n_7133_, v_x_7125_, v_body_7164_);
v_x_7124_ = v_n_7133_;
v_x_7125_ = v___x_7165_;
v_x_7126_ = v_tail_7130_;
goto _start;
}
case 16:
{
lean_object* v_a_7167_; lean_object* v_b_7168_; lean_object* v___x_7169_; lean_object* v___x_7170_; 
lean_dec_ref(v_idxOf_7131_);
v_a_7167_ = lean_ctor_get(v_head_7129_, 0);
lean_inc(v_a_7167_);
v_b_7168_ = lean_ctor_get(v_head_7129_, 1);
lean_inc(v_b_7168_);
lean_dec_ref_known(v_head_7129_, 3);
lean_inc_n(v_n_7133_, 2);
lean_inc_n(v_sp_7123_, 2);
v___x_7169_ = lp_honk_x2dproof_Honk_Verify_growthOf(v_f_7122_, v_sp_7123_, v_n_7133_, v_x_7125_, v_a_7167_);
v___x_7170_ = lp_honk_x2dproof_Honk_Verify_growthOf(v_f_7122_, v_sp_7123_, v_n_7133_, v___x_7169_, v_b_7168_);
v_x_7124_ = v_n_7133_;
v_x_7125_ = v___x_7170_;
v_x_7126_ = v_tail_7130_;
goto _start;
}
case 17:
{
lean_object* v_cond_7172_; lean_object* v_body_7173_; lean_object* v_post_7174_; lean_object* v___x_7175_; lean_object* v___x_7176_; lean_object* v___x_7177_; 
lean_dec_ref(v_idxOf_7131_);
v_cond_7172_ = lean_ctor_get(v_head_7129_, 1);
lean_inc(v_cond_7172_);
v_body_7173_ = lean_ctor_get(v_head_7129_, 2);
lean_inc(v_body_7173_);
v_post_7174_ = lean_ctor_get(v_head_7129_, 3);
lean_inc(v_post_7174_);
lean_dec_ref_known(v_head_7129_, 5);
lean_inc_n(v_n_7133_, 3);
lean_inc_n(v_sp_7123_, 3);
v___x_7175_ = lp_honk_x2dproof_Honk_Verify_growthOf(v_f_7122_, v_sp_7123_, v_n_7133_, v_x_7125_, v_cond_7172_);
v___x_7176_ = lp_honk_x2dproof_Honk_Verify_growthOf(v_f_7122_, v_sp_7123_, v_n_7133_, v___x_7175_, v_body_7173_);
v___x_7177_ = lp_honk_x2dproof_Honk_Verify_growthOf(v_f_7122_, v_sp_7123_, v_n_7133_, v___x_7176_, v_post_7174_);
v_x_7124_ = v_n_7133_;
v_x_7125_ = v___x_7177_;
v_x_7126_ = v_tail_7130_;
goto _start;
}
case 18:
{
lean_object* v_arms_7179_; lean_object* v___x_7180_; 
lean_dec_ref(v_idxOf_7131_);
v_arms_7179_ = lean_ctor_get(v_head_7129_, 0);
lean_inc(v_arms_7179_);
lean_dec_ref_known(v_head_7129_, 2);
lean_inc(v_n_7133_);
lean_inc(v_sp_7123_);
v___x_7180_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__3(v_f_7122_, v_sp_7123_, v_n_7133_, v_x_7125_, v_arms_7179_);
v_x_7124_ = v_n_7133_;
v_x_7125_ = v___x_7180_;
v_x_7126_ = v_tail_7130_;
goto _start;
}
default: 
{
lean_dec_ref(v_idxOf_7131_);
lean_dec(v_head_7129_);
v_x_7124_ = v_n_7133_;
v_x_7126_ = v_tail_7130_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__3(lean_object* v_f_7183_, lean_object* v_sp_7184_, lean_object* v_n_7185_, lean_object* v_x_7186_, lean_object* v_x_7187_){
_start:
{
if (lean_obj_tag(v_x_7187_) == 0)
{
lean_dec(v_n_7185_);
lean_dec(v_sp_7184_);
return v_x_7186_;
}
else
{
lean_object* v_head_7188_; lean_object* v_tail_7189_; lean_object* v___x_7190_; 
v_head_7188_ = lean_ctor_get(v_x_7187_, 0);
lean_inc(v_head_7188_);
v_tail_7189_ = lean_ctor_get(v_x_7187_, 1);
lean_inc(v_tail_7189_);
lean_dec_ref_known(v_x_7187_, 2);
lean_inc(v_n_7185_);
lean_inc(v_sp_7184_);
v___x_7190_ = lp_honk_x2dproof_Honk_Verify_growthOf(v_f_7183_, v_sp_7184_, v_n_7185_, v_x_7186_, v_head_7188_);
v_x_7186_ = v___x_7190_;
v_x_7187_ = v_tail_7189_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__3___boxed(lean_object* v_f_7192_, lean_object* v_sp_7193_, lean_object* v_n_7194_, lean_object* v_x_7195_, lean_object* v_x_7196_){
_start:
{
lean_object* v_res_7197_; 
v_res_7197_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthOf_spec__3(v_f_7192_, v_sp_7193_, v_n_7194_, v_x_7195_, v_x_7196_);
lean_dec_ref(v_f_7192_);
return v_res_7197_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growthOf___boxed(lean_object* v_f_7198_, lean_object* v_sp_7199_, lean_object* v_x_7200_, lean_object* v_x_7201_, lean_object* v_x_7202_){
_start:
{
lean_object* v_res_7203_; 
v_res_7203_ = lp_honk_x2dproof_Honk_Verify_growthOf(v_f_7198_, v_sp_7199_, v_x_7200_, v_x_7201_, v_x_7202_);
lean_dec_ref(v_f_7198_);
return v_res_7203_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(lean_object* v_a_7204_, lean_object* v_x_7205_){
_start:
{
if (lean_obj_tag(v_x_7205_) == 0)
{
uint8_t v___x_7206_; 
v___x_7206_ = 0;
return v___x_7206_;
}
else
{
lean_object* v_head_7207_; lean_object* v_tail_7208_; lean_object* v_fst_7209_; lean_object* v_snd_7210_; lean_object* v_fst_7211_; lean_object* v_snd_7212_; uint8_t v___x_7213_; 
v_head_7207_ = lean_ctor_get(v_x_7205_, 0);
v_tail_7208_ = lean_ctor_get(v_x_7205_, 1);
v_fst_7209_ = lean_ctor_get(v_a_7204_, 0);
v_snd_7210_ = lean_ctor_get(v_a_7204_, 1);
v_fst_7211_ = lean_ctor_get(v_head_7207_, 0);
v_snd_7212_ = lean_ctor_get(v_head_7207_, 1);
v___x_7213_ = lean_string_dec_eq(v_fst_7209_, v_fst_7211_);
if (v___x_7213_ == 0)
{
v_x_7205_ = v_tail_7208_;
goto _start;
}
else
{
uint8_t v___x_7215_; 
v___x_7215_ = lean_string_dec_eq(v_snd_7210_, v_snd_7212_);
if (v___x_7215_ == 0)
{
v_x_7205_ = v_tail_7208_;
goto _start;
}
else
{
return v___x_7215_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0___boxed(lean_object* v_a_7217_, lean_object* v_x_7218_){
_start:
{
uint8_t v_res_7219_; lean_object* v_r_7220_; 
v_res_7219_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v_a_7217_, v_x_7218_);
lean_dec(v_x_7218_);
lean_dec_ref(v_a_7217_);
v_r_7220_ = lean_box(v_res_7219_);
return v_r_7220_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growStep_spec__1(lean_object* v_snd_7221_, lean_object* v_fst_7222_, lean_object* v_x_7223_, lean_object* v_x_7224_){
_start:
{
if (lean_obj_tag(v_x_7224_) == 0)
{
lean_dec_ref(v_fst_7222_);
return v_x_7223_;
}
else
{
lean_object* v_head_7225_; lean_object* v_tail_7226_; lean_object* v___x_7228_; uint8_t v_isShared_7229_; uint8_t v_isSharedCheck_7247_; 
v_head_7225_ = lean_ctor_get(v_x_7224_, 0);
v_tail_7226_ = lean_ctor_get(v_x_7224_, 1);
v_isSharedCheck_7247_ = !lean_is_exclusive(v_x_7224_);
if (v_isSharedCheck_7247_ == 0)
{
v___x_7228_ = v_x_7224_;
v_isShared_7229_ = v_isSharedCheck_7247_;
goto v_resetjp_7227_;
}
else
{
lean_inc(v_tail_7226_);
lean_inc(v_head_7225_);
lean_dec(v_x_7224_);
v___x_7228_ = lean_box(0);
v_isShared_7229_ = v_isSharedCheck_7247_;
goto v_resetjp_7227_;
}
v_resetjp_7227_:
{
lean_object* v_fst_7230_; lean_object* v_snd_7231_; lean_object* v___x_7233_; uint8_t v_isShared_7234_; uint8_t v_isSharedCheck_7246_; 
v_fst_7230_ = lean_ctor_get(v_head_7225_, 0);
v_snd_7231_ = lean_ctor_get(v_head_7225_, 1);
v_isSharedCheck_7246_ = !lean_is_exclusive(v_head_7225_);
if (v_isSharedCheck_7246_ == 0)
{
v___x_7233_ = v_head_7225_;
v_isShared_7234_ = v_isSharedCheck_7246_;
goto v_resetjp_7232_;
}
else
{
lean_inc(v_snd_7231_);
lean_inc(v_fst_7230_);
lean_dec(v_head_7225_);
v___x_7233_ = lean_box(0);
v_isShared_7234_ = v_isSharedCheck_7246_;
goto v_resetjp_7232_;
}
v_resetjp_7232_:
{
uint8_t v___x_7235_; 
v___x_7235_ = lean_string_dec_eq(v_fst_7230_, v_snd_7221_);
lean_dec(v_fst_7230_);
if (v___x_7235_ == 0)
{
lean_del_object(v___x_7233_);
lean_dec(v_snd_7231_);
lean_del_object(v___x_7228_);
v_x_7224_ = v_tail_7226_;
goto _start;
}
else
{
lean_object* v___x_7238_; 
lean_inc_ref(v_fst_7222_);
if (v_isShared_7234_ == 0)
{
lean_ctor_set(v___x_7233_, 0, v_fst_7222_);
v___x_7238_ = v___x_7233_;
goto v_reusejp_7237_;
}
else
{
lean_object* v_reuseFailAlloc_7245_; 
v_reuseFailAlloc_7245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7245_, 0, v_fst_7222_);
lean_ctor_set(v_reuseFailAlloc_7245_, 1, v_snd_7231_);
v___x_7238_ = v_reuseFailAlloc_7245_;
goto v_reusejp_7237_;
}
v_reusejp_7237_:
{
uint8_t v___x_7239_; 
v___x_7239_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_7238_, v_x_7223_);
if (v___x_7239_ == 0)
{
lean_object* v___x_7241_; 
if (v_isShared_7229_ == 0)
{
lean_ctor_set(v___x_7228_, 1, v_x_7223_);
lean_ctor_set(v___x_7228_, 0, v___x_7238_);
v___x_7241_ = v___x_7228_;
goto v_reusejp_7240_;
}
else
{
lean_object* v_reuseFailAlloc_7243_; 
v_reuseFailAlloc_7243_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7243_, 0, v___x_7238_);
lean_ctor_set(v_reuseFailAlloc_7243_, 1, v_x_7223_);
v___x_7241_ = v_reuseFailAlloc_7243_;
goto v_reusejp_7240_;
}
v_reusejp_7240_:
{
v_x_7223_ = v___x_7241_;
v_x_7224_ = v_tail_7226_;
goto _start;
}
}
else
{
lean_dec_ref(v___x_7238_);
lean_del_object(v___x_7228_);
v_x_7224_ = v_tail_7226_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growStep_spec__1___boxed(lean_object* v_snd_7248_, lean_object* v_fst_7249_, lean_object* v_x_7250_, lean_object* v_x_7251_){
_start:
{
lean_object* v_res_7252_; 
v_res_7252_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growStep_spec__1(v_snd_7248_, v_fst_7249_, v_x_7250_, v_x_7251_);
lean_dec_ref(v_snd_7248_);
return v_res_7252_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growStep_spec__3(lean_object* v_x_7253_, lean_object* v_x_7254_){
_start:
{
if (lean_obj_tag(v_x_7254_) == 0)
{
return v_x_7253_;
}
else
{
lean_object* v_head_7255_; lean_object* v_tail_7256_; lean_object* v_fst_7257_; lean_object* v_snd_7258_; lean_object* v___x_7259_; 
v_head_7255_ = lean_ctor_get(v_x_7254_, 0);
lean_inc(v_head_7255_);
v_tail_7256_ = lean_ctor_get(v_x_7254_, 1);
lean_inc(v_tail_7256_);
lean_dec_ref_known(v_x_7254_, 2);
v_fst_7257_ = lean_ctor_get(v_head_7255_, 0);
lean_inc(v_fst_7257_);
v_snd_7258_ = lean_ctor_get(v_head_7255_, 1);
lean_inc(v_snd_7258_);
lean_dec(v_head_7255_);
lean_inc(v_x_7253_);
v___x_7259_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growStep_spec__1(v_snd_7258_, v_fst_7257_, v_x_7253_, v_x_7253_);
lean_dec(v_snd_7258_);
v_x_7253_ = v___x_7259_;
v_x_7254_ = v_tail_7256_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growStep_spec__2(lean_object* v_x_7261_, lean_object* v_x_7262_){
_start:
{
if (lean_obj_tag(v_x_7262_) == 0)
{
return v_x_7261_;
}
else
{
lean_object* v_head_7263_; lean_object* v_tail_7264_; lean_object* v___x_7266_; uint8_t v_isShared_7267_; uint8_t v_isSharedCheck_7280_; 
v_head_7263_ = lean_ctor_get(v_x_7262_, 0);
v_tail_7264_ = lean_ctor_get(v_x_7262_, 1);
v_isSharedCheck_7280_ = !lean_is_exclusive(v_x_7262_);
if (v_isSharedCheck_7280_ == 0)
{
v___x_7266_ = v_x_7262_;
v_isShared_7267_ = v_isSharedCheck_7280_;
goto v_resetjp_7265_;
}
else
{
lean_inc(v_tail_7264_);
lean_inc(v_head_7263_);
lean_dec(v_x_7262_);
v___x_7266_ = lean_box(0);
v_isShared_7267_ = v_isSharedCheck_7280_;
goto v_resetjp_7265_;
}
v_resetjp_7265_:
{
lean_object* v_fst_7268_; lean_object* v_snd_7269_; uint8_t v___y_7271_; uint8_t v___x_7277_; 
v_fst_7268_ = lean_ctor_get(v_head_7263_, 0);
lean_inc(v_fst_7268_);
v_snd_7269_ = lean_ctor_get(v_head_7263_, 1);
lean_inc(v_snd_7269_);
lean_dec(v_head_7263_);
v___x_7277_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v_snd_7269_, v_x_7261_);
lean_dec(v_snd_7269_);
if (v___x_7277_ == 0)
{
v___y_7271_ = v___x_7277_;
goto v___jp_7270_;
}
else
{
uint8_t v___x_7278_; 
v___x_7278_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v_fst_7268_, v_x_7261_);
if (v___x_7278_ == 0)
{
v___y_7271_ = v___x_7277_;
goto v___jp_7270_;
}
else
{
lean_dec(v_fst_7268_);
lean_del_object(v___x_7266_);
v_x_7262_ = v_tail_7264_;
goto _start;
}
}
v___jp_7270_:
{
if (v___y_7271_ == 0)
{
lean_dec(v_fst_7268_);
lean_del_object(v___x_7266_);
v_x_7262_ = v_tail_7264_;
goto _start;
}
else
{
lean_object* v___x_7274_; 
if (v_isShared_7267_ == 0)
{
lean_ctor_set(v___x_7266_, 1, v_x_7261_);
lean_ctor_set(v___x_7266_, 0, v_fst_7268_);
v___x_7274_ = v___x_7266_;
goto v_reusejp_7273_;
}
else
{
lean_object* v_reuseFailAlloc_7276_; 
v_reuseFailAlloc_7276_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7276_, 0, v_fst_7268_);
lean_ctor_set(v_reuseFailAlloc_7276_, 1, v_x_7261_);
v___x_7274_ = v_reuseFailAlloc_7276_;
goto v_reusejp_7273_;
}
v_reusejp_7273_:
{
v_x_7261_ = v___x_7274_;
v_x_7262_ = v_tail_7264_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growStep(lean_object* v_g_7281_, lean_object* v_impls_7282_, lean_object* v_grows_7283_){
_start:
{
lean_object* v_edges_7284_; lean_object* v_a_7285_; lean_object* v___x_7286_; 
v_edges_7284_ = lean_ctor_get(v_g_7281_, 1);
lean_inc(v_edges_7284_);
lean_dec_ref(v_g_7281_);
v_a_7285_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growStep_spec__2(v_grows_7283_, v_edges_7284_);
v___x_7286_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growStep_spec__3(v_a_7285_, v_impls_7282_);
return v___x_7286_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growFix(lean_object* v_g_7287_, lean_object* v_impls_7288_, lean_object* v_x_7289_, lean_object* v_x_7290_){
_start:
{
lean_object* v_zero_7291_; uint8_t v_isZero_7292_; 
v_zero_7291_ = lean_unsigned_to_nat(0u);
v_isZero_7292_ = lean_nat_dec_eq(v_x_7289_, v_zero_7291_);
if (v_isZero_7292_ == 1)
{
lean_dec(v_x_7289_);
lean_dec(v_impls_7288_);
lean_dec_ref(v_g_7287_);
return v_x_7290_;
}
else
{
lean_object* v_gs_x27_7293_; lean_object* v___x_7294_; lean_object* v___x_7295_; uint8_t v___x_7296_; 
lean_inc(v_x_7290_);
lean_inc(v_impls_7288_);
lean_inc_ref(v_g_7287_);
v_gs_x27_7293_ = lp_honk_x2dproof_Honk_Verify_growStep(v_g_7287_, v_impls_7288_, v_x_7290_);
v___x_7294_ = l_List_lengthTR___redArg(v_gs_x27_7293_);
v___x_7295_ = l_List_lengthTR___redArg(v_x_7290_);
v___x_7296_ = lean_nat_dec_eq(v___x_7294_, v___x_7295_);
lean_dec(v___x_7295_);
lean_dec(v___x_7294_);
if (v___x_7296_ == 0)
{
lean_object* v_one_7297_; lean_object* v_n_7298_; 
lean_dec(v_x_7290_);
v_one_7297_ = lean_unsigned_to_nat(1u);
v_n_7298_ = lean_nat_sub(v_x_7289_, v_one_7297_);
lean_dec(v_x_7289_);
v_x_7289_ = v_n_7298_;
v_x_7290_ = v_gs_x27_7293_;
goto _start;
}
else
{
lean_dec(v_gs_x27_7293_);
lean_dec(v_x_7289_);
lean_dec(v_impls_7288_);
lean_dec_ref(v_g_7287_);
return v_x_7290_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_borrowPairs(lean_object* v_x_7302_, lean_object* v_x_7303_){
_start:
{
lean_object* v_zero_7304_; uint8_t v_isZero_7305_; 
v_zero_7304_ = lean_unsigned_to_nat(0u);
v_isZero_7305_ = lean_nat_dec_eq(v_x_7302_, v_zero_7304_);
if (v_isZero_7305_ == 1)
{
lean_object* v___x_7306_; 
lean_dec(v_x_7303_);
v___x_7306_ = lean_box(0);
return v___x_7306_;
}
else
{
if (lean_obj_tag(v_x_7303_) == 0)
{
lean_object* v___x_7307_; 
v___x_7307_ = lean_box(0);
return v___x_7307_;
}
else
{
lean_object* v_head_7308_; lean_object* v_tail_7309_; lean_object* v___x_7311_; uint8_t v_isShared_7312_; uint8_t v_isSharedCheck_7351_; 
v_head_7308_ = lean_ctor_get(v_x_7303_, 0);
v_tail_7309_ = lean_ctor_get(v_x_7303_, 1);
v_isSharedCheck_7351_ = !lean_is_exclusive(v_x_7303_);
if (v_isSharedCheck_7351_ == 0)
{
v___x_7311_ = v_x_7303_;
v_isShared_7312_ = v_isSharedCheck_7351_;
goto v_resetjp_7310_;
}
else
{
lean_inc(v_tail_7309_);
lean_inc(v_head_7308_);
lean_dec(v_x_7303_);
v___x_7311_ = lean_box(0);
v_isShared_7312_ = v_isSharedCheck_7351_;
goto v_resetjp_7310_;
}
v_resetjp_7310_:
{
lean_object* v_one_7313_; lean_object* v_n_7314_; lean_object* v___y_7316_; 
v_one_7313_ = lean_unsigned_to_nat(1u);
v_n_7314_ = lean_nat_sub(v_x_7302_, v_one_7313_);
switch(lean_obj_tag(v_head_7308_))
{
case 5:
{
lean_object* v_b_7319_; lean_object* v_s_7320_; lean_object* v_id_7321_; lean_object* v_id_7322_; lean_object* v___x_7323_; lean_object* v___x_7324_; lean_object* v___x_7326_; 
v_b_7319_ = lean_ctor_get(v_head_7308_, 0);
lean_inc_ref(v_b_7319_);
v_s_7320_ = lean_ctor_get(v_head_7308_, 1);
lean_inc_ref(v_s_7320_);
lean_dec_ref_known(v_head_7308_, 4);
v_id_7321_ = lean_ctor_get(v_b_7319_, 0);
lean_inc(v_id_7321_);
lean_dec_ref(v_b_7319_);
v_id_7322_ = lean_ctor_get(v_s_7320_, 0);
lean_inc(v_id_7322_);
lean_dec_ref(v_s_7320_);
v___x_7323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_7323_, 0, v_id_7321_);
lean_ctor_set(v___x_7323_, 1, v_id_7322_);
v___x_7324_ = lean_box(0);
if (v_isShared_7312_ == 0)
{
lean_ctor_set(v___x_7311_, 1, v___x_7324_);
lean_ctor_set(v___x_7311_, 0, v___x_7323_);
v___x_7326_ = v___x_7311_;
goto v_reusejp_7325_;
}
else
{
lean_object* v_reuseFailAlloc_7327_; 
v_reuseFailAlloc_7327_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7327_, 0, v___x_7323_);
lean_ctor_set(v_reuseFailAlloc_7327_, 1, v___x_7324_);
v___x_7326_ = v_reuseFailAlloc_7327_;
goto v_reusejp_7325_;
}
v_reusejp_7325_:
{
v___y_7316_ = v___x_7326_;
goto v___jp_7315_;
}
}
case 14:
{
lean_object* v_body_7328_; lean_object* v___x_7329_; 
lean_del_object(v___x_7311_);
v_body_7328_ = lean_ctor_get(v_head_7308_, 1);
lean_inc(v_body_7328_);
lean_dec_ref_known(v_head_7308_, 3);
v___x_7329_ = lp_honk_x2dproof_Honk_Verify_borrowPairs(v_n_7314_, v_body_7328_);
v___y_7316_ = v___x_7329_;
goto v___jp_7315_;
}
case 15:
{
lean_object* v_body_7330_; lean_object* v___x_7331_; 
lean_del_object(v___x_7311_);
v_body_7330_ = lean_ctor_get(v_head_7308_, 0);
lean_inc(v_body_7330_);
lean_dec_ref_known(v_head_7308_, 1);
v___x_7331_ = lp_honk_x2dproof_Honk_Verify_borrowPairs(v_n_7314_, v_body_7330_);
v___y_7316_ = v___x_7331_;
goto v___jp_7315_;
}
case 19:
{
lean_object* v_body_7332_; lean_object* v___x_7333_; 
lean_del_object(v___x_7311_);
v_body_7332_ = lean_ctor_get(v_head_7308_, 2);
lean_inc(v_body_7332_);
lean_dec_ref_known(v_head_7308_, 3);
v___x_7333_ = lp_honk_x2dproof_Honk_Verify_borrowPairs(v_n_7314_, v_body_7332_);
v___y_7316_ = v___x_7333_;
goto v___jp_7315_;
}
case 16:
{
lean_object* v_a_7334_; lean_object* v_b_7335_; lean_object* v___x_7336_; lean_object* v___x_7337_; lean_object* v___x_7338_; 
lean_del_object(v___x_7311_);
v_a_7334_ = lean_ctor_get(v_head_7308_, 0);
lean_inc(v_a_7334_);
v_b_7335_ = lean_ctor_get(v_head_7308_, 1);
lean_inc(v_b_7335_);
lean_dec_ref_known(v_head_7308_, 3);
v___x_7336_ = lp_honk_x2dproof_Honk_Verify_borrowPairs(v_n_7314_, v_a_7334_);
v___x_7337_ = lp_honk_x2dproof_Honk_Verify_borrowPairs(v_n_7314_, v_b_7335_);
v___x_7338_ = l_List_appendTR___redArg(v___x_7336_, v___x_7337_);
v___y_7316_ = v___x_7338_;
goto v___jp_7315_;
}
case 17:
{
lean_object* v_cond_7339_; lean_object* v_body_7340_; lean_object* v_post_7341_; lean_object* v___x_7342_; lean_object* v___x_7343_; lean_object* v___x_7344_; lean_object* v___x_7345_; lean_object* v___x_7346_; 
lean_del_object(v___x_7311_);
v_cond_7339_ = lean_ctor_get(v_head_7308_, 1);
lean_inc(v_cond_7339_);
v_body_7340_ = lean_ctor_get(v_head_7308_, 2);
lean_inc(v_body_7340_);
v_post_7341_ = lean_ctor_get(v_head_7308_, 3);
lean_inc(v_post_7341_);
lean_dec_ref_known(v_head_7308_, 5);
v___x_7342_ = lp_honk_x2dproof_Honk_Verify_borrowPairs(v_n_7314_, v_cond_7339_);
v___x_7343_ = lp_honk_x2dproof_Honk_Verify_borrowPairs(v_n_7314_, v_body_7340_);
v___x_7344_ = l_List_appendTR___redArg(v___x_7342_, v___x_7343_);
v___x_7345_ = lp_honk_x2dproof_Honk_Verify_borrowPairs(v_n_7314_, v_post_7341_);
v___x_7346_ = l_List_appendTR___redArg(v___x_7344_, v___x_7345_);
v___y_7316_ = v___x_7346_;
goto v___jp_7315_;
}
case 18:
{
lean_object* v_arms_7347_; lean_object* v___x_7348_; lean_object* v___x_7349_; 
lean_del_object(v___x_7311_);
v_arms_7347_ = lean_ctor_get(v_head_7308_, 0);
lean_inc(v_arms_7347_);
lean_dec_ref_known(v_head_7308_, 2);
v___x_7348_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_borrowPairs___closed__0));
v___x_7349_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_borrowPairs_spec__0(v_n_7314_, v_arms_7347_, v___x_7348_);
v___y_7316_ = v___x_7349_;
goto v___jp_7315_;
}
default: 
{
lean_object* v___x_7350_; 
lean_del_object(v___x_7311_);
lean_dec(v_head_7308_);
v___x_7350_ = lean_box(0);
v___y_7316_ = v___x_7350_;
goto v___jp_7315_;
}
}
v___jp_7315_:
{
lean_object* v___x_7317_; lean_object* v___x_7318_; 
v___x_7317_ = lp_honk_x2dproof_Honk_Verify_borrowPairs(v_n_7314_, v_tail_7309_);
lean_dec(v_n_7314_);
v___x_7318_ = l_List_appendTR___redArg(v___y_7316_, v___x_7317_);
return v___x_7318_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_borrowPairs_spec__0(lean_object* v_n_7352_, lean_object* v_a_7353_, lean_object* v_a_7354_){
_start:
{
if (lean_obj_tag(v_a_7353_) == 0)
{
lean_object* v___x_7355_; 
v___x_7355_ = lean_array_to_list(v_a_7354_);
return v___x_7355_;
}
else
{
lean_object* v_head_7356_; lean_object* v_tail_7357_; lean_object* v___x_7358_; lean_object* v___x_7359_; 
v_head_7356_ = lean_ctor_get(v_a_7353_, 0);
lean_inc(v_head_7356_);
v_tail_7357_ = lean_ctor_get(v_a_7353_, 1);
lean_inc(v_tail_7357_);
lean_dec_ref_known(v_a_7353_, 2);
v___x_7358_ = lp_honk_x2dproof_Honk_Verify_borrowPairs(v_n_7352_, v_head_7356_);
v___x_7359_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_7354_, v___x_7358_);
v_a_7353_ = v_tail_7357_;
v_a_7354_ = v___x_7359_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_borrowPairs_spec__0___boxed(lean_object* v_n_7361_, lean_object* v_a_7362_, lean_object* v_a_7363_){
_start:
{
lean_object* v_res_7364_; 
v_res_7364_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_borrowPairs_spec__0(v_n_7361_, v_a_7362_, v_a_7363_);
lean_dec(v_n_7361_);
return v_res_7364_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_borrowPairs___boxed(lean_object* v_x_7365_, lean_object* v_x_7366_){
_start:
{
lean_object* v_res_7367_; 
v_res_7367_ = lp_honk_x2dproof_Honk_Verify_borrowPairs(v_x_7365_, v_x_7366_);
lean_dec(v_x_7365_);
return v_res_7367_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_keepSyms_spec__0(lean_object* v_snd_7368_, lean_object* v_x_7369_){
_start:
{
if (lean_obj_tag(v_x_7369_) == 0)
{
lean_object* v___x_7370_; 
v___x_7370_ = lean_box(0);
return v___x_7370_;
}
else
{
lean_object* v_head_7371_; lean_object* v_tail_7372_; lean_object* v_fst_7373_; uint8_t v___x_7374_; 
v_head_7371_ = lean_ctor_get(v_x_7369_, 0);
v_tail_7372_ = lean_ctor_get(v_x_7369_, 1);
v_fst_7373_ = lean_ctor_get(v_head_7371_, 0);
v___x_7374_ = lean_int_dec_eq(v_fst_7373_, v_snd_7368_);
if (v___x_7374_ == 0)
{
v_x_7369_ = v_tail_7372_;
goto _start;
}
else
{
lean_object* v___x_7376_; 
lean_inc(v_head_7371_);
v___x_7376_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_7376_, 0, v_head_7371_);
return v___x_7376_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_keepSyms_spec__0___boxed(lean_object* v_snd_7377_, lean_object* v_x_7378_){
_start:
{
lean_object* v_res_7379_; 
v_res_7379_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_keepSyms_spec__0(v_snd_7377_, v_x_7378_);
lean_dec(v_x_7378_);
lean_dec(v_snd_7377_);
return v_res_7379_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_keepSyms_spec__1(lean_object* v_ks_7380_, lean_object* v_a_7381_, lean_object* v_a_7382_){
_start:
{
if (lean_obj_tag(v_a_7381_) == 0)
{
lean_object* v___x_7383_; 
v___x_7383_ = lean_array_to_list(v_a_7382_);
return v___x_7383_;
}
else
{
lean_object* v_head_7384_; lean_object* v_tail_7385_; lean_object* v_val_7387_; lean_object* v_fst_7390_; lean_object* v_snd_7391_; lean_object* v___x_7392_; 
v_head_7384_ = lean_ctor_get(v_a_7381_, 0);
v_tail_7385_ = lean_ctor_get(v_a_7381_, 1);
v_fst_7390_ = lean_ctor_get(v_head_7384_, 0);
v_snd_7391_ = lean_ctor_get(v_head_7384_, 1);
v___x_7392_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_keepSyms_spec__0(v_snd_7391_, v_ks_7380_);
if (lean_obj_tag(v___x_7392_) == 0)
{
if (lean_obj_tag(v___x_7392_) == 0)
{
v_a_7381_ = v_tail_7385_;
goto _start;
}
else
{
lean_object* v_val_7394_; 
v_val_7394_ = lean_ctor_get(v___x_7392_, 0);
lean_inc(v_val_7394_);
lean_dec_ref_known(v___x_7392_, 1);
v_val_7387_ = v_val_7394_;
goto v___jp_7386_;
}
}
else
{
lean_object* v_val_7395_; lean_object* v_snd_7396_; lean_object* v___x_7398_; uint8_t v_isShared_7399_; uint8_t v_isSharedCheck_7403_; 
v_val_7395_ = lean_ctor_get(v___x_7392_, 0);
lean_inc(v_val_7395_);
lean_dec_ref_known(v___x_7392_, 1);
v_snd_7396_ = lean_ctor_get(v_val_7395_, 1);
v_isSharedCheck_7403_ = !lean_is_exclusive(v_val_7395_);
if (v_isSharedCheck_7403_ == 0)
{
lean_object* v_unused_7404_; 
v_unused_7404_ = lean_ctor_get(v_val_7395_, 0);
lean_dec(v_unused_7404_);
v___x_7398_ = v_val_7395_;
v_isShared_7399_ = v_isSharedCheck_7403_;
goto v_resetjp_7397_;
}
else
{
lean_inc(v_snd_7396_);
lean_dec(v_val_7395_);
v___x_7398_ = lean_box(0);
v_isShared_7399_ = v_isSharedCheck_7403_;
goto v_resetjp_7397_;
}
v_resetjp_7397_:
{
lean_object* v___x_7401_; 
lean_inc(v_fst_7390_);
if (v_isShared_7399_ == 0)
{
lean_ctor_set(v___x_7398_, 0, v_fst_7390_);
v___x_7401_ = v___x_7398_;
goto v_reusejp_7400_;
}
else
{
lean_object* v_reuseFailAlloc_7402_; 
v_reuseFailAlloc_7402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7402_, 0, v_fst_7390_);
lean_ctor_set(v_reuseFailAlloc_7402_, 1, v_snd_7396_);
v___x_7401_ = v_reuseFailAlloc_7402_;
goto v_reusejp_7400_;
}
v_reusejp_7400_:
{
v_val_7387_ = v___x_7401_;
goto v___jp_7386_;
}
}
}
v___jp_7386_:
{
lean_object* v___x_7388_; 
v___x_7388_ = lean_array_push(v_a_7382_, v_val_7387_);
v_a_7381_ = v_tail_7385_;
v_a_7382_ = v___x_7388_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_keepSyms_spec__1___boxed(lean_object* v_ks_7405_, lean_object* v_a_7406_, lean_object* v_a_7407_){
_start:
{
lean_object* v_res_7408_; 
v_res_7408_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_keepSyms_spec__1(v_ks_7405_, v_a_7406_, v_a_7407_);
lean_dec(v_a_7406_);
lean_dec(v_ks_7405_);
return v_res_7408_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_keepSyms___lam__0(lean_object* v_bs_7411_, lean_object* v_ks_7412_){
_start:
{
lean_object* v___x_7413_; lean_object* v___x_7414_; lean_object* v___x_7415_; 
v___x_7413_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_keepSyms___lam__0___closed__0));
v___x_7414_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_keepSyms_spec__1(v_ks_7412_, v_bs_7411_, v___x_7413_);
v___x_7415_ = l_List_appendTR___redArg(v_ks_7412_, v___x_7414_);
return v___x_7415_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_keepSyms___lam__0___boxed(lean_object* v_bs_7416_, lean_object* v_ks_7417_){
_start:
{
lean_object* v_res_7418_; 
v_res_7418_ = lp_honk_x2dproof_Honk_Verify_keepSyms___lam__0(v_bs_7416_, v_ks_7417_);
lean_dec(v_bs_7416_);
return v_res_7418_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_keepSyms(lean_object* v_f_7419_){
_start:
{
lean_object* v_body_7420_; lean_object* v_iparams_7421_; lean_object* v___x_7422_; lean_object* v_bs_7423_; lean_object* v___x_7424_; lean_object* v___x_7425_; lean_object* v___x_7426_; 
v_body_7420_ = lean_ctor_get(v_f_7419_, 3);
lean_inc(v_body_7420_);
v_iparams_7421_ = lean_ctor_get(v_f_7419_, 5);
lean_inc(v_iparams_7421_);
lean_dec_ref(v_f_7419_);
v___x_7422_ = lean_unsigned_to_nat(1000000000u);
v_bs_7423_ = lp_honk_x2dproof_Honk_Verify_borrowPairs(v___x_7422_, v_body_7420_);
v___x_7424_ = lp_honk_x2dproof_Honk_Verify_keepSyms___lam__0(v_bs_7423_, v_iparams_7421_);
v___x_7425_ = lp_honk_x2dproof_Honk_Verify_keepSyms___lam__0(v_bs_7423_, v___x_7424_);
v___x_7426_ = lp_honk_x2dproof_Honk_Verify_keepSyms___lam__0(v_bs_7423_, v___x_7425_);
lean_dec(v_bs_7423_);
return v___x_7426_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_growthAll_spec__1(lean_object* v_a_7427_, lean_object* v_a_7428_){
_start:
{
if (lean_obj_tag(v_a_7427_) == 0)
{
lean_object* v___x_7429_; 
v___x_7429_ = l_List_reverse___redArg(v_a_7428_);
return v___x_7429_;
}
else
{
lean_object* v_head_7430_; lean_object* v_snd_7431_; lean_object* v_fst_7432_; lean_object* v_tail_7433_; lean_object* v___x_7435_; uint8_t v_isShared_7436_; uint8_t v_isSharedCheck_7451_; 
v_head_7430_ = lean_ctor_get(v_a_7427_, 0);
v_snd_7431_ = lean_ctor_get(v_head_7430_, 1);
lean_inc(v_snd_7431_);
v_fst_7432_ = lean_ctor_get(v_head_7430_, 0);
lean_inc(v_fst_7432_);
v_tail_7433_ = lean_ctor_get(v_a_7427_, 1);
v_isSharedCheck_7451_ = !lean_is_exclusive(v_a_7427_);
if (v_isSharedCheck_7451_ == 0)
{
lean_object* v_unused_7452_; 
v_unused_7452_ = lean_ctor_get(v_a_7427_, 0);
lean_dec(v_unused_7452_);
v___x_7435_ = v_a_7427_;
v_isShared_7436_ = v_isSharedCheck_7451_;
goto v_resetjp_7434_;
}
else
{
lean_inc(v_tail_7433_);
lean_dec(v_a_7427_);
v___x_7435_ = lean_box(0);
v_isShared_7436_ = v_isSharedCheck_7451_;
goto v_resetjp_7434_;
}
v_resetjp_7434_:
{
lean_object* v_fst_7437_; lean_object* v___x_7439_; uint8_t v_isShared_7440_; uint8_t v_isSharedCheck_7449_; 
v_fst_7437_ = lean_ctor_get(v_snd_7431_, 0);
v_isSharedCheck_7449_ = !lean_is_exclusive(v_snd_7431_);
if (v_isSharedCheck_7449_ == 0)
{
lean_object* v_unused_7450_; 
v_unused_7450_ = lean_ctor_get(v_snd_7431_, 1);
lean_dec(v_unused_7450_);
v___x_7439_ = v_snd_7431_;
v_isShared_7440_ = v_isSharedCheck_7449_;
goto v_resetjp_7438_;
}
else
{
lean_inc(v_fst_7437_);
lean_dec(v_snd_7431_);
v___x_7439_ = lean_box(0);
v_isShared_7440_ = v_isSharedCheck_7449_;
goto v_resetjp_7438_;
}
v_resetjp_7438_:
{
lean_object* v_id_7441_; lean_object* v___x_7443_; 
v_id_7441_ = lean_ctor_get(v_fst_7432_, 0);
lean_inc(v_id_7441_);
lean_dec(v_fst_7432_);
if (v_isShared_7440_ == 0)
{
lean_ctor_set(v___x_7439_, 1, v_fst_7437_);
lean_ctor_set(v___x_7439_, 0, v_id_7441_);
v___x_7443_ = v___x_7439_;
goto v_reusejp_7442_;
}
else
{
lean_object* v_reuseFailAlloc_7448_; 
v_reuseFailAlloc_7448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7448_, 0, v_id_7441_);
lean_ctor_set(v_reuseFailAlloc_7448_, 1, v_fst_7437_);
v___x_7443_ = v_reuseFailAlloc_7448_;
goto v_reusejp_7442_;
}
v_reusejp_7442_:
{
lean_object* v___x_7445_; 
if (v_isShared_7436_ == 0)
{
lean_ctor_set(v___x_7435_, 1, v_a_7428_);
lean_ctor_set(v___x_7435_, 0, v___x_7443_);
v___x_7445_ = v___x_7435_;
goto v_reusejp_7444_;
}
else
{
lean_object* v_reuseFailAlloc_7447_; 
v_reuseFailAlloc_7447_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7447_, 0, v___x_7443_);
lean_ctor_set(v_reuseFailAlloc_7447_, 1, v_a_7428_);
v___x_7445_ = v_reuseFailAlloc_7447_;
goto v_reusejp_7444_;
}
v_reusejp_7444_:
{
v_a_7427_ = v_tail_7433_;
v_a_7428_ = v___x_7445_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_growthAll_spec__0(lean_object* v_a_7453_, lean_object* v_a_7454_){
_start:
{
if (lean_obj_tag(v_a_7453_) == 0)
{
lean_object* v___x_7455_; 
v___x_7455_ = l_List_reverse___redArg(v_a_7454_);
return v___x_7455_;
}
else
{
lean_object* v_head_7456_; lean_object* v_snd_7457_; lean_object* v_snd_7458_; uint8_t v___x_7459_; 
v_head_7456_ = lean_ctor_get(v_a_7453_, 0);
v_snd_7457_ = lean_ctor_get(v_head_7456_, 1);
v_snd_7458_ = lean_ctor_get(v_snd_7457_, 1);
v___x_7459_ = lean_unbox(v_snd_7458_);
if (v___x_7459_ == 0)
{
lean_object* v_tail_7460_; 
v_tail_7460_ = lean_ctor_get(v_a_7453_, 1);
lean_inc(v_tail_7460_);
lean_dec_ref_known(v_a_7453_, 2);
v_a_7453_ = v_tail_7460_;
goto _start;
}
else
{
lean_object* v_tail_7462_; lean_object* v___x_7464_; uint8_t v_isShared_7465_; uint8_t v_isSharedCheck_7474_; 
lean_inc(v_head_7456_);
v_tail_7462_ = lean_ctor_get(v_a_7453_, 1);
v_isSharedCheck_7474_ = !lean_is_exclusive(v_a_7453_);
if (v_isSharedCheck_7474_ == 0)
{
lean_object* v_unused_7475_; 
v_unused_7475_ = lean_ctor_get(v_a_7453_, 0);
lean_dec(v_unused_7475_);
v___x_7464_ = v_a_7453_;
v_isShared_7465_ = v_isSharedCheck_7474_;
goto v_resetjp_7463_;
}
else
{
lean_inc(v_tail_7462_);
lean_dec(v_a_7453_);
v___x_7464_ = lean_box(0);
v_isShared_7465_ = v_isSharedCheck_7474_;
goto v_resetjp_7463_;
}
v_resetjp_7463_:
{
lean_object* v_fst_7466_; lean_object* v___x_7467_; uint8_t v___x_7468_; 
v_fst_7466_ = lean_ctor_get(v_snd_7457_, 0);
v___x_7467_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__2___closed__1));
v___x_7468_ = lean_string_dec_eq(v_fst_7466_, v___x_7467_);
if (v___x_7468_ == 0)
{
lean_object* v___x_7470_; 
if (v_isShared_7465_ == 0)
{
lean_ctor_set(v___x_7464_, 1, v_a_7454_);
v___x_7470_ = v___x_7464_;
goto v_reusejp_7469_;
}
else
{
lean_object* v_reuseFailAlloc_7472_; 
v_reuseFailAlloc_7472_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7472_, 0, v_head_7456_);
lean_ctor_set(v_reuseFailAlloc_7472_, 1, v_a_7454_);
v___x_7470_ = v_reuseFailAlloc_7472_;
goto v_reusejp_7469_;
}
v_reusejp_7469_:
{
v_a_7453_ = v_tail_7462_;
v_a_7454_ = v___x_7470_;
goto _start;
}
}
else
{
lean_del_object(v___x_7464_);
lean_dec(v_head_7456_);
v_a_7453_ = v_tail_7462_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthAll_spec__2(lean_object* v_x_7476_, lean_object* v_x_7477_){
_start:
{
if (lean_obj_tag(v_x_7477_) == 0)
{
return v_x_7476_;
}
else
{
lean_object* v_head_7478_; lean_object* v_tail_7479_; lean_object* v_params_7480_; lean_object* v_body_7481_; lean_object* v___x_7482_; lean_object* v___x_7483_; lean_object* v_sp_7484_; lean_object* v___x_7485_; lean_object* v___x_7486_; lean_object* v___x_7487_; lean_object* v___x_7488_; 
v_head_7478_ = lean_ctor_get(v_x_7477_, 0);
lean_inc_n(v_head_7478_, 2);
v_tail_7479_ = lean_ctor_get(v_x_7477_, 1);
lean_inc(v_tail_7479_);
lean_dec_ref_known(v_x_7477_, 2);
v_params_7480_ = lean_ctor_get(v_head_7478_, 2);
v_body_7481_ = lean_ctor_get(v_head_7478_, 3);
lean_inc(v_body_7481_);
v___x_7482_ = lean_box(0);
lean_inc(v_params_7480_);
v___x_7483_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_growthAll_spec__0(v_params_7480_, v___x_7482_);
v_sp_7484_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_growthAll_spec__1(v___x_7483_, v___x_7482_);
v___x_7485_ = lp_honk_x2dproof_Honk_Verify_keepSyms(v_head_7478_);
v___x_7486_ = l_List_appendTR___redArg(v___x_7485_, v_sp_7484_);
v___x_7487_ = lean_unsigned_to_nat(1000000000u);
v___x_7488_ = lp_honk_x2dproof_Honk_Verify_growthOf(v_head_7478_, v___x_7486_, v___x_7487_, v_x_7476_, v_body_7481_);
lean_dec(v_head_7478_);
v_x_7476_ = v___x_7488_;
v_x_7477_ = v_tail_7479_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growthAll(lean_object* v_fns_7492_){
_start:
{
lean_object* v___x_7493_; lean_object* v___x_7494_; 
v___x_7493_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_growthAll___closed__0));
v___x_7494_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_growthAll_spec__2(v___x_7493_, v_fns_7492_);
return v___x_7494_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_startGrows_spec__0(lean_object* v_fst_7495_, lean_object* v_a_7496_, lean_object* v_a_7497_){
_start:
{
if (lean_obj_tag(v_a_7496_) == 0)
{
lean_object* v___x_7498_; 
lean_dec_ref(v_fst_7495_);
v___x_7498_ = l_List_reverse___redArg(v_a_7497_);
return v___x_7498_;
}
else
{
lean_object* v_head_7499_; lean_object* v_tail_7500_; lean_object* v___x_7502_; uint8_t v_isShared_7503_; uint8_t v_isSharedCheck_7509_; 
v_head_7499_ = lean_ctor_get(v_a_7496_, 0);
v_tail_7500_ = lean_ctor_get(v_a_7496_, 1);
v_isSharedCheck_7509_ = !lean_is_exclusive(v_a_7496_);
if (v_isSharedCheck_7509_ == 0)
{
v___x_7502_ = v_a_7496_;
v_isShared_7503_ = v_isSharedCheck_7509_;
goto v_resetjp_7501_;
}
else
{
lean_inc(v_tail_7500_);
lean_inc(v_head_7499_);
lean_dec(v_a_7496_);
v___x_7502_ = lean_box(0);
v_isShared_7503_ = v_isSharedCheck_7509_;
goto v_resetjp_7501_;
}
v_resetjp_7501_:
{
lean_object* v___x_7504_; lean_object* v___x_7506_; 
lean_inc_ref(v_fst_7495_);
v___x_7504_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_7504_, 0, v_fst_7495_);
lean_ctor_set(v___x_7504_, 1, v_head_7499_);
if (v_isShared_7503_ == 0)
{
lean_ctor_set(v___x_7502_, 1, v_a_7497_);
lean_ctor_set(v___x_7502_, 0, v___x_7504_);
v___x_7506_ = v___x_7502_;
goto v_reusejp_7505_;
}
else
{
lean_object* v_reuseFailAlloc_7508_; 
v_reuseFailAlloc_7508_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7508_, 0, v___x_7504_);
lean_ctor_set(v_reuseFailAlloc_7508_, 1, v_a_7497_);
v___x_7506_ = v_reuseFailAlloc_7508_;
goto v_reusejp_7505_;
}
v_reusejp_7505_:
{
v_a_7496_ = v_tail_7500_;
v_a_7497_ = v___x_7506_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_startGrows_spec__1(lean_object* v_a_7510_, lean_object* v_a_7511_){
_start:
{
if (lean_obj_tag(v_a_7510_) == 0)
{
lean_object* v___x_7512_; 
v___x_7512_ = lean_array_to_list(v_a_7511_);
return v___x_7512_;
}
else
{
lean_object* v_head_7513_; lean_object* v_tail_7514_; lean_object* v_fst_7515_; lean_object* v_snd_7516_; lean_object* v___x_7517_; lean_object* v___x_7518_; lean_object* v___x_7519_; 
v_head_7513_ = lean_ctor_get(v_a_7510_, 0);
lean_inc(v_head_7513_);
v_tail_7514_ = lean_ctor_get(v_a_7510_, 1);
lean_inc(v_tail_7514_);
lean_dec_ref_known(v_a_7510_, 2);
v_fst_7515_ = lean_ctor_get(v_head_7513_, 0);
lean_inc(v_fst_7515_);
v_snd_7516_ = lean_ctor_get(v_head_7513_, 1);
lean_inc(v_snd_7516_);
lean_dec(v_head_7513_);
v___x_7517_ = lean_box(0);
v___x_7518_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_startGrows_spec__0(v_fst_7515_, v_snd_7516_, v___x_7517_);
v___x_7519_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_7511_, v___x_7518_);
v_a_7510_ = v_tail_7514_;
v_a_7511_ = v___x_7519_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_startGrows(lean_object* v_g_7523_, lean_object* v_facts_7524_){
_start:
{
lean_object* v_grows_7525_; lean_object* v_natives_7526_; lean_object* v___x_7527_; lean_object* v___x_7528_; lean_object* v___x_7529_; 
v_grows_7525_ = lean_ctor_get(v_g_7523_, 0);
lean_inc(v_grows_7525_);
lean_dec_ref(v_g_7523_);
v_natives_7526_ = lean_ctor_get(v_facts_7524_, 0);
lean_inc(v_natives_7526_);
lean_dec_ref(v_facts_7524_);
v___x_7527_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_startGrows___closed__0));
v___x_7528_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_startGrows_spec__1(v_natives_7526_, v___x_7527_);
v___x_7529_ = l_List_appendTR___redArg(v_grows_7525_, v___x_7528_);
return v___x_7529_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_viewWhat(lean_object* v_idx_7532_){
_start:
{
lean_object* v___x_7533_; lean_object* v___x_7534_; lean_object* v___x_7535_; uint8_t v___x_7536_; 
v___x_7533_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__3___closed__0));
v___x_7534_ = lean_string_utf8_byte_size(v_idx_7532_);
v___x_7535_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0, &lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0);
v___x_7536_ = lean_nat_dec_le(v___x_7535_, v___x_7534_);
if (v___x_7536_ == 0)
{
lean_object* v___x_7537_; 
v___x_7537_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_viewWhat___closed__0));
return v___x_7537_;
}
else
{
lean_object* v___x_7538_; uint8_t v___x_7539_; 
v___x_7538_ = lean_unsigned_to_nat(0u);
v___x_7539_ = lean_string_memcmp(v_idx_7532_, v___x_7533_, v___x_7538_, v___x_7538_, v___x_7535_);
if (v___x_7539_ == 0)
{
lean_object* v___x_7540_; 
v___x_7540_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_viewWhat___closed__0));
return v___x_7540_;
}
else
{
lean_object* v___x_7541_; 
v___x_7541_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_viewWhat___closed__1));
return v___x_7541_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_viewWhat___boxed(lean_object* v_idx_7542_){
_start:
{
lean_object* v_res_7543_; 
v_res_7543_ = lp_honk_x2dproof_Honk_Verify_viewWhat(v_idx_7542_);
lean_dec_ref(v_idx_7542_);
return v_res_7543_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growWhat(lean_object* v_idx_7546_){
_start:
{
lean_object* v___x_7547_; lean_object* v___x_7548_; lean_object* v___x_7549_; uint8_t v___x_7550_; 
v___x_7547_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_parseFns_spec__3___closed__0));
v___x_7548_ = lean_string_utf8_byte_size(v_idx_7546_);
v___x_7549_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0, &lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_callGrowth___closed__0);
v___x_7550_ = lean_nat_dec_le(v___x_7549_, v___x_7548_);
if (v___x_7550_ == 0)
{
lean_object* v___x_7551_; 
v___x_7551_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_growWhat___closed__0));
return v___x_7551_;
}
else
{
lean_object* v___x_7552_; uint8_t v___x_7553_; 
v___x_7552_ = lean_unsigned_to_nat(0u);
v___x_7553_ = lean_string_memcmp(v_idx_7546_, v___x_7547_, v___x_7552_, v___x_7552_, v___x_7549_);
if (v___x_7553_ == 0)
{
lean_object* v___x_7554_; 
v___x_7554_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_growWhat___closed__0));
return v___x_7554_;
}
else
{
lean_object* v___x_7555_; 
v___x_7555_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_growWhat___closed__1));
return v___x_7555_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_growWhat___boxed(lean_object* v_idx_7556_){
_start:
{
lean_object* v_res_7557_; 
v_res_7557_ = lp_honk_x2dproof_Honk_Verify_growWhat(v_idx_7556_);
lean_dec_ref(v_idx_7556_);
return v_res_7557_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__0(lean_object* v_fst_7560_, lean_object* v_grows_7561_, lean_object* v_a_7562_, lean_object* v_a_7563_){
_start:
{
if (lean_obj_tag(v_a_7562_) == 0)
{
lean_object* v___x_7564_; 
lean_dec_ref(v_fst_7560_);
v___x_7564_ = lean_array_to_list(v_a_7563_);
return v___x_7564_;
}
else
{
lean_object* v_head_7565_; lean_object* v_tail_7566_; lean_object* v___x_7568_; uint8_t v_isShared_7569_; uint8_t v_isSharedCheck_7584_; 
v_head_7565_ = lean_ctor_get(v_a_7562_, 0);
v_tail_7566_ = lean_ctor_get(v_a_7562_, 1);
v_isSharedCheck_7584_ = !lean_is_exclusive(v_a_7562_);
if (v_isSharedCheck_7584_ == 0)
{
v___x_7568_ = v_a_7562_;
v_isShared_7569_ = v_isSharedCheck_7584_;
goto v_resetjp_7567_;
}
else
{
lean_inc(v_tail_7566_);
lean_inc(v_head_7565_);
lean_dec(v_a_7562_);
v___x_7568_ = lean_box(0);
v_isShared_7569_ = v_isSharedCheck_7584_;
goto v_resetjp_7567_;
}
v_resetjp_7567_:
{
lean_object* v___x_7571_; 
lean_inc(v_head_7565_);
lean_inc_ref(v_fst_7560_);
if (v_isShared_7569_ == 0)
{
lean_ctor_set_tag(v___x_7568_, 0);
lean_ctor_set(v___x_7568_, 1, v_head_7565_);
lean_ctor_set(v___x_7568_, 0, v_fst_7560_);
v___x_7571_ = v___x_7568_;
goto v_reusejp_7570_;
}
else
{
lean_object* v_reuseFailAlloc_7583_; 
v_reuseFailAlloc_7583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7583_, 0, v_fst_7560_);
lean_ctor_set(v_reuseFailAlloc_7583_, 1, v_head_7565_);
v___x_7571_ = v_reuseFailAlloc_7583_;
goto v_reusejp_7570_;
}
v_reusejp_7570_:
{
uint8_t v___x_7572_; 
v___x_7572_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_7571_, v_grows_7561_);
lean_dec_ref(v___x_7571_);
if (v___x_7572_ == 0)
{
lean_dec(v_head_7565_);
v_a_7562_ = v_tail_7566_;
goto _start;
}
else
{
lean_object* v___x_7574_; lean_object* v___x_7575_; lean_object* v___x_7576_; lean_object* v___x_7577_; lean_object* v___x_7578_; lean_object* v___x_7579_; lean_object* v___x_7580_; lean_object* v___x_7581_; 
v___x_7574_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_instInhabitedSeg_default___closed__0));
v___x_7575_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__0___closed__0));
lean_inc_ref(v_fst_7560_);
v___x_7576_ = lean_string_append(v_fst_7560_, v___x_7575_);
v___x_7577_ = lean_string_append(v___x_7576_, v_head_7565_);
lean_dec(v_head_7565_);
v___x_7578_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__0___closed__1));
v___x_7579_ = lean_string_append(v___x_7577_, v___x_7578_);
v___x_7580_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_7580_, 0, v___x_7574_);
lean_ctor_set(v___x_7580_, 1, v___x_7579_);
v___x_7581_ = lean_array_push(v_a_7563_, v___x_7580_);
v_a_7562_ = v_tail_7566_;
v_a_7563_ = v___x_7581_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__0___boxed(lean_object* v_fst_7585_, lean_object* v_grows_7586_, lean_object* v_a_7587_, lean_object* v_a_7588_){
_start:
{
lean_object* v_res_7589_; 
v_res_7589_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__0(v_fst_7585_, v_grows_7586_, v_a_7587_, v_a_7588_);
lean_dec(v_grows_7586_);
return v_res_7589_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkViews_spec__2(lean_object* v_grows_7590_, lean_object* v_a_7591_, lean_object* v_a_7592_){
_start:
{
if (lean_obj_tag(v_a_7591_) == 0)
{
lean_object* v___x_7593_; 
v___x_7593_ = lean_array_to_list(v_a_7592_);
return v___x_7593_;
}
else
{
lean_object* v_head_7594_; lean_object* v_tail_7595_; lean_object* v_fst_7596_; lean_object* v_snd_7597_; lean_object* v___x_7598_; lean_object* v___x_7599_; lean_object* v___x_7600_; 
v_head_7594_ = lean_ctor_get(v_a_7591_, 0);
lean_inc(v_head_7594_);
v_tail_7595_ = lean_ctor_get(v_a_7591_, 1);
lean_inc(v_tail_7595_);
lean_dec_ref_known(v_a_7591_, 2);
v_fst_7596_ = lean_ctor_get(v_head_7594_, 0);
lean_inc(v_fst_7596_);
v_snd_7597_ = lean_ctor_get(v_head_7594_, 1);
lean_inc(v_snd_7597_);
lean_dec(v_head_7594_);
v___x_7598_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_startGrows___closed__0));
v___x_7599_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__0(v_fst_7596_, v_grows_7590_, v_snd_7597_, v___x_7598_);
v___x_7600_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_7592_, v___x_7599_);
v_a_7591_ = v_tail_7595_;
v_a_7592_ = v___x_7600_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkViews_spec__2___boxed(lean_object* v_grows_7602_, lean_object* v_a_7603_, lean_object* v_a_7604_){
_start:
{
lean_object* v_res_7605_; 
v_res_7605_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkViews_spec__2(v_grows_7602_, v_a_7603_, v_a_7604_);
lean_dec(v_grows_7602_);
return v_res_7605_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1(lean_object* v_grows_7614_, lean_object* v_a_7615_, lean_object* v_a_7616_){
_start:
{
if (lean_obj_tag(v_a_7615_) == 0)
{
lean_object* v___x_7617_; 
v___x_7617_ = lean_array_to_list(v_a_7616_);
return v___x_7617_;
}
else
{
lean_object* v_head_7618_; lean_object* v_tail_7619_; lean_object* v_val_7621_; lean_object* v_snd_7624_; lean_object* v_snd_7625_; lean_object* v_fst_7626_; lean_object* v___x_7628_; uint8_t v_isShared_7629_; uint8_t v_isSharedCheck_7709_; 
v_head_7618_ = lean_ctor_get(v_a_7615_, 0);
lean_inc(v_head_7618_);
v_tail_7619_ = lean_ctor_get(v_a_7615_, 1);
lean_inc(v_tail_7619_);
lean_dec_ref_known(v_a_7615_, 2);
v_snd_7624_ = lean_ctor_get(v_head_7618_, 1);
lean_inc(v_snd_7624_);
v_snd_7625_ = lean_ctor_get(v_snd_7624_, 1);
lean_inc(v_snd_7625_);
v_fst_7626_ = lean_ctor_get(v_head_7618_, 0);
v_isSharedCheck_7709_ = !lean_is_exclusive(v_head_7618_);
if (v_isSharedCheck_7709_ == 0)
{
lean_object* v_unused_7710_; 
v_unused_7710_ = lean_ctor_get(v_head_7618_, 1);
lean_dec(v_unused_7710_);
v___x_7628_ = v_head_7618_;
v_isShared_7629_ = v_isSharedCheck_7709_;
goto v_resetjp_7627_;
}
else
{
lean_inc(v_fst_7626_);
lean_dec(v_head_7618_);
v___x_7628_ = lean_box(0);
v_isShared_7629_ = v_isSharedCheck_7709_;
goto v_resetjp_7627_;
}
v___jp_7620_:
{
lean_object* v___x_7622_; 
v___x_7622_ = lean_array_push(v_a_7616_, v_val_7621_);
v_a_7615_ = v_tail_7619_;
v_a_7616_ = v___x_7622_;
goto _start;
}
v_resetjp_7627_:
{
lean_object* v_fst_7630_; lean_object* v___x_7632_; uint8_t v_isShared_7633_; uint8_t v_isSharedCheck_7707_; 
v_fst_7630_ = lean_ctor_get(v_snd_7624_, 0);
v_isSharedCheck_7707_ = !lean_is_exclusive(v_snd_7624_);
if (v_isSharedCheck_7707_ == 0)
{
lean_object* v_unused_7708_; 
v_unused_7708_ = lean_ctor_get(v_snd_7624_, 1);
lean_dec(v_unused_7708_);
v___x_7632_ = v_snd_7624_;
v_isShared_7633_ = v_isSharedCheck_7707_;
goto v_resetjp_7631_;
}
else
{
lean_inc(v_fst_7630_);
lean_dec(v_snd_7624_);
v___x_7632_ = lean_box(0);
v_isShared_7633_ = v_isSharedCheck_7707_;
goto v_resetjp_7631_;
}
v_resetjp_7631_:
{
lean_object* v_fst_7634_; lean_object* v_snd_7635_; lean_object* v___x_7637_; uint8_t v_isShared_7638_; uint8_t v_isSharedCheck_7706_; 
v_fst_7634_ = lean_ctor_get(v_snd_7625_, 0);
v_snd_7635_ = lean_ctor_get(v_snd_7625_, 1);
v_isSharedCheck_7706_ = !lean_is_exclusive(v_snd_7625_);
if (v_isSharedCheck_7706_ == 0)
{
v___x_7637_ = v_snd_7625_;
v_isShared_7638_ = v_isSharedCheck_7706_;
goto v_resetjp_7636_;
}
else
{
lean_inc(v_snd_7635_);
lean_inc(v_fst_7634_);
lean_dec(v_snd_7625_);
v___x_7637_ = lean_box(0);
v_isShared_7638_ = v_isSharedCheck_7706_;
goto v_resetjp_7636_;
}
v_resetjp_7636_:
{
lean_object* v___x_7664_; uint8_t v___x_7665_; 
v___x_7664_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_callGrowth___closed__1));
v___x_7665_ = lean_string_dec_eq(v_fst_7626_, v___x_7664_);
if (v___x_7665_ == 0)
{
lean_object* v___x_7666_; lean_object* v___x_7667_; lean_object* v___x_7668_; uint8_t v___x_7669_; 
v___x_7666_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_callGrowth___closed__3));
v___x_7667_ = lean_string_utf8_byte_size(v_fst_7626_);
v___x_7668_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_callGrowth___closed__4, &lp_honk_x2dproof_Honk_Verify_callGrowth___closed__4_once, _init_lp_honk_x2dproof_Honk_Verify_callGrowth___closed__4);
v___x_7669_ = lean_nat_dec_le(v___x_7668_, v___x_7667_);
if (v___x_7669_ == 0)
{
lean_del_object(v___x_7628_);
goto v___jp_7639_;
}
else
{
lean_object* v___x_7670_; uint8_t v___x_7671_; 
v___x_7670_ = lean_unsigned_to_nat(0u);
v___x_7671_ = lean_string_memcmp(v_fst_7626_, v___x_7666_, v___x_7670_, v___x_7670_, v___x_7668_);
if (v___x_7671_ == 0)
{
lean_del_object(v___x_7628_);
goto v___jp_7639_;
}
else
{
lean_object* v___x_7672_; uint8_t v___x_7673_; 
v___x_7672_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_callGrowth___closed__5));
v___x_7673_ = lean_string_dec_eq(v_fst_7626_, v___x_7672_);
if (v___x_7673_ == 0)
{
lean_object* v___x_7674_; uint8_t v___x_7675_; 
v___x_7674_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_callGrowth___closed__6));
v___x_7675_ = lean_string_dec_eq(v_fst_7626_, v___x_7674_);
if (v___x_7675_ == 0)
{
lean_object* v___x_7676_; lean_object* v___x_7677_; lean_object* v___x_7678_; lean_object* v___x_7679_; lean_object* v___x_7680_; lean_object* v___x_7681_; lean_object* v___x_7682_; lean_object* v___x_7683_; lean_object* v___x_7684_; lean_object* v___x_7685_; lean_object* v___x_7686_; lean_object* v___x_7687_; lean_object* v___x_7688_; lean_object* v___x_7689_; lean_object* v___x_7690_; lean_object* v___x_7691_; lean_object* v___x_7692_; lean_object* v___x_7693_; lean_object* v___x_7695_; 
lean_del_object(v___x_7637_);
lean_del_object(v___x_7632_);
v___x_7676_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_err___closed__0));
v___x_7677_ = lean_string_append(v_fst_7634_, v___x_7676_);
v___x_7678_ = lp_honk_x2dproof_Honk_Verify_viewWhat(v_fst_7630_);
v___x_7679_ = lean_string_append(v___x_7677_, v___x_7678_);
lean_dec_ref(v___x_7678_);
v___x_7680_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__4));
v___x_7681_ = lean_string_append(v___x_7679_, v___x_7680_);
v___x_7682_ = lean_unsigned_to_nat(2u);
lean_inc(v_fst_7626_);
v___x_7683_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_7683_, 0, v_fst_7626_);
lean_ctor_set(v___x_7683_, 1, v___x_7670_);
lean_ctor_set(v___x_7683_, 2, v___x_7667_);
v___x_7684_ = l_String_Slice_Pos_nextn(v___x_7683_, v___x_7670_, v___x_7682_);
lean_dec_ref_known(v___x_7683_, 3);
v___x_7685_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_7685_, 0, v_fst_7626_);
lean_ctor_set(v___x_7685_, 1, v___x_7684_);
lean_ctor_set(v___x_7685_, 2, v___x_7667_);
v___x_7686_ = l_String_Slice_toString(v___x_7685_);
lean_dec_ref_known(v___x_7685_, 3);
v___x_7687_ = lean_string_append(v___x_7681_, v___x_7686_);
lean_dec_ref(v___x_7686_);
v___x_7688_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__5));
v___x_7689_ = lean_string_append(v___x_7687_, v___x_7688_);
v___x_7690_ = lp_honk_x2dproof_Honk_Verify_growWhat(v_fst_7630_);
lean_dec(v_fst_7630_);
v___x_7691_ = lean_string_append(v___x_7689_, v___x_7690_);
lean_dec_ref(v___x_7690_);
v___x_7692_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__6));
v___x_7693_ = lean_string_append(v___x_7691_, v___x_7692_);
if (v_isShared_7629_ == 0)
{
lean_ctor_set(v___x_7628_, 1, v___x_7693_);
lean_ctor_set(v___x_7628_, 0, v_snd_7635_);
v___x_7695_ = v___x_7628_;
goto v_reusejp_7694_;
}
else
{
lean_object* v_reuseFailAlloc_7696_; 
v_reuseFailAlloc_7696_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7696_, 0, v_snd_7635_);
lean_ctor_set(v_reuseFailAlloc_7696_, 1, v___x_7693_);
v___x_7695_ = v_reuseFailAlloc_7696_;
goto v_reusejp_7694_;
}
v_reusejp_7694_:
{
v_val_7621_ = v___x_7695_;
goto v___jp_7620_;
}
}
else
{
lean_del_object(v___x_7628_);
goto v___jp_7639_;
}
}
else
{
lean_del_object(v___x_7628_);
goto v___jp_7639_;
}
}
}
}
else
{
lean_object* v___x_7697_; lean_object* v___x_7698_; lean_object* v___x_7699_; lean_object* v___x_7700_; lean_object* v___x_7701_; lean_object* v___x_7702_; lean_object* v___x_7704_; 
lean_del_object(v___x_7637_);
lean_del_object(v___x_7632_);
lean_dec(v_fst_7626_);
v___x_7697_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_err___closed__0));
v___x_7698_ = lean_string_append(v_fst_7634_, v___x_7697_);
v___x_7699_ = lp_honk_x2dproof_Honk_Verify_viewWhat(v_fst_7630_);
lean_dec(v_fst_7630_);
v___x_7700_ = lean_string_append(v___x_7698_, v___x_7699_);
lean_dec_ref(v___x_7699_);
v___x_7701_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__7));
v___x_7702_ = lean_string_append(v___x_7700_, v___x_7701_);
if (v_isShared_7629_ == 0)
{
lean_ctor_set(v___x_7628_, 1, v___x_7702_);
lean_ctor_set(v___x_7628_, 0, v_snd_7635_);
v___x_7704_ = v___x_7628_;
goto v_reusejp_7703_;
}
else
{
lean_object* v_reuseFailAlloc_7705_; 
v_reuseFailAlloc_7705_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7705_, 0, v_snd_7635_);
lean_ctor_set(v_reuseFailAlloc_7705_, 1, v___x_7702_);
v___x_7704_ = v_reuseFailAlloc_7705_;
goto v_reusejp_7703_;
}
v_reusejp_7703_:
{
v_val_7621_ = v___x_7704_;
goto v___jp_7620_;
}
}
v___jp_7639_:
{
lean_object* v___x_7641_; 
lean_inc(v_fst_7630_);
lean_inc(v_fst_7626_);
if (v_isShared_7638_ == 0)
{
lean_ctor_set(v___x_7637_, 1, v_fst_7630_);
lean_ctor_set(v___x_7637_, 0, v_fst_7626_);
v___x_7641_ = v___x_7637_;
goto v_reusejp_7640_;
}
else
{
lean_object* v_reuseFailAlloc_7663_; 
v_reuseFailAlloc_7663_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7663_, 0, v_fst_7626_);
lean_ctor_set(v_reuseFailAlloc_7663_, 1, v_fst_7630_);
v___x_7641_ = v_reuseFailAlloc_7663_;
goto v_reusejp_7640_;
}
v_reusejp_7640_:
{
uint8_t v___x_7642_; 
v___x_7642_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_7641_, v_grows_7614_);
lean_dec_ref(v___x_7641_);
if (v___x_7642_ == 0)
{
lean_dec(v_snd_7635_);
lean_dec(v_fst_7634_);
lean_del_object(v___x_7632_);
lean_dec(v_fst_7630_);
lean_dec(v_fst_7626_);
v_a_7615_ = v_tail_7619_;
goto _start;
}
else
{
lean_object* v___x_7644_; lean_object* v___x_7645_; lean_object* v___x_7646_; lean_object* v___x_7647_; lean_object* v___x_7648_; lean_object* v___x_7649_; lean_object* v___x_7650_; lean_object* v___x_7651_; lean_object* v___x_7652_; lean_object* v___x_7653_; lean_object* v___x_7654_; lean_object* v___x_7655_; lean_object* v___x_7656_; lean_object* v___x_7657_; lean_object* v___x_7658_; lean_object* v___x_7659_; lean_object* v___x_7661_; 
v___x_7644_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_err___closed__0));
v___x_7645_ = lean_string_append(v_fst_7634_, v___x_7644_);
v___x_7646_ = lp_honk_x2dproof_Honk_Verify_viewWhat(v_fst_7630_);
v___x_7647_ = lean_string_append(v___x_7645_, v___x_7646_);
lean_dec_ref(v___x_7646_);
v___x_7648_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__0));
v___x_7649_ = lean_string_append(v___x_7647_, v___x_7648_);
v___x_7650_ = lean_string_append(v___x_7649_, v_fst_7630_);
v___x_7651_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__1));
v___x_7652_ = lean_string_append(v___x_7650_, v___x_7651_);
v___x_7653_ = lean_string_append(v___x_7652_, v_fst_7626_);
lean_dec(v_fst_7626_);
v___x_7654_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__2));
v___x_7655_ = lean_string_append(v___x_7653_, v___x_7654_);
v___x_7656_ = lp_honk_x2dproof_Honk_Verify_growWhat(v_fst_7630_);
lean_dec(v_fst_7630_);
v___x_7657_ = lean_string_append(v___x_7655_, v___x_7656_);
lean_dec_ref(v___x_7656_);
v___x_7658_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___closed__3));
v___x_7659_ = lean_string_append(v___x_7657_, v___x_7658_);
if (v_isShared_7633_ == 0)
{
lean_ctor_set(v___x_7632_, 1, v___x_7659_);
lean_ctor_set(v___x_7632_, 0, v_snd_7635_);
v___x_7661_ = v___x_7632_;
goto v_reusejp_7660_;
}
else
{
lean_object* v_reuseFailAlloc_7662_; 
v_reuseFailAlloc_7662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_7662_, 0, v_snd_7635_);
lean_ctor_set(v_reuseFailAlloc_7662_, 1, v___x_7659_);
v___x_7661_ = v_reuseFailAlloc_7662_;
goto v_reusejp_7660_;
}
v_reusejp_7660_:
{
v_val_7621_ = v___x_7661_;
goto v___jp_7620_;
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1___boxed(lean_object* v_grows_7711_, lean_object* v_a_7712_, lean_object* v_a_7713_){
_start:
{
lean_object* v_res_7714_; 
v_res_7714_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1(v_grows_7711_, v_a_7712_, v_a_7713_);
lean_dec(v_grows_7711_);
return v_res_7714_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkViews(lean_object* v_fns_7722_, lean_object* v_facts_7723_){
_start:
{
lean_object* v_impls_7724_; lean_object* v_values_7725_; lean_object* v_g_7726_; lean_object* v___x_7727_; lean_object* v___x_7728_; lean_object* v_grows_7729_; lean_object* v___y_7731_; lean_object* v___x_7738_; lean_object* v___x_7739_; lean_object* v___x_7740_; uint8_t v___x_7741_; 
v_impls_7724_ = lean_ctor_get(v_facts_7723_, 1);
lean_inc_n(v_impls_7724_, 2);
v_values_7725_ = lean_ctor_get(v_facts_7723_, 2);
lean_inc(v_values_7725_);
v_g_7726_ = lp_honk_x2dproof_Honk_Verify_growthAll(v_fns_7722_);
v___x_7727_ = lean_unsigned_to_nat(1000000000u);
lean_inc_ref_n(v_g_7726_, 3);
v___x_7728_ = lp_honk_x2dproof_Honk_Verify_startGrows(v_g_7726_, v_facts_7723_);
v_grows_7729_ = lp_honk_x2dproof_Honk_Verify_growFix(v_g_7726_, v_impls_7724_, v___x_7727_, v___x_7728_);
lean_inc(v_grows_7729_);
v___x_7738_ = lp_honk_x2dproof_Honk_Verify_growStep(v_g_7726_, v_impls_7724_, v_grows_7729_);
v___x_7739_ = l_List_lengthTR___redArg(v___x_7738_);
lean_dec(v___x_7738_);
v___x_7740_ = l_List_lengthTR___redArg(v_grows_7729_);
v___x_7741_ = lean_nat_dec_eq(v___x_7739_, v___x_7740_);
lean_dec(v___x_7740_);
lean_dec(v___x_7739_);
if (v___x_7741_ == 0)
{
lean_object* v___x_7742_; 
v___x_7742_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkViews___closed__2));
v___y_7731_ = v___x_7742_;
goto v___jp_7730_;
}
else
{
lean_object* v___x_7743_; 
v___x_7743_ = lean_box(0);
v___y_7731_ = v___x_7743_;
goto v___jp_7730_;
}
v___jp_7730_:
{
lean_object* v_views_7732_; lean_object* v___x_7733_; lean_object* v___x_7734_; lean_object* v___x_7735_; lean_object* v___x_7736_; lean_object* v___x_7737_; 
v_views_7732_ = lean_ctor_get(v_g_7726_, 2);
lean_inc(v_views_7732_);
lean_dec_ref(v_g_7726_);
v___x_7733_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_startGrows___closed__0));
v___x_7734_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkViews_spec__1(v_grows_7729_, v_views_7732_, v___x_7733_);
lean_inc(v___y_7731_);
v___x_7735_ = l_List_appendTR___redArg(v___y_7731_, v___x_7734_);
v___x_7736_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkViews_spec__2(v_grows_7729_, v_values_7725_, v___x_7733_);
lean_dec(v_grows_7729_);
v___x_7737_ = l_List_appendTR___redArg(v___x_7735_, v___x_7736_);
return v___x_7737_;
}
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_honk_x2dproof_HonkProof_Verify(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
lean_initialize_runtime_module();
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default = _init_lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default();
lean_mark_persistent(lp_honk_x2dproof_Honk_Verify_instInhabitedSym_default);
lp_honk_x2dproof_Honk_Verify_instInhabitedSym = _init_lp_honk_x2dproof_Honk_Verify_instInhabitedSym();
lean_mark_persistent(lp_honk_x2dproof_Honk_Verify_instInhabitedSym);
lp_honk_x2dproof_Honk_Verify_instInhabitedEv_default = _init_lp_honk_x2dproof_Honk_Verify_instInhabitedEv_default();
lean_mark_persistent(lp_honk_x2dproof_Honk_Verify_instInhabitedEv_default);
lp_honk_x2dproof_Honk_Verify_instInhabitedEv = _init_lp_honk_x2dproof_Honk_Verify_instInhabitedEv();
lean_mark_persistent(lp_honk_x2dproof_Honk_Verify_instInhabitedEv);
lp_honk_x2dproof_Honk_Verify_instInhabitedSt_default = _init_lp_honk_x2dproof_Honk_Verify_instInhabitedSt_default();
lp_honk_x2dproof_Honk_Verify_instInhabitedSt = _init_lp_honk_x2dproof_Honk_Verify_instInhabitedSt();
lp_honk_x2dproof_Honk_Verify_bigFuel = _init_lp_honk_x2dproof_Honk_Verify_bigFuel();
lean_mark_persistent(lp_honk_x2dproof_Honk_Verify_bigFuel);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
