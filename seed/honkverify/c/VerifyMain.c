// Lean compiler output
// Module: VerifyMain
// Imports: public import Init public meta import Init public import HonkProof.VerifySimple public import HonkProof.VerifyLink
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
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_List_getD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_parseFns(lean_object*, lean_object*, lean_object*);
lean_object* l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_checkViews(lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks(lean_object*, lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_checkClosures(lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_checkFn(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_simpleL(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_IO_println___at___00main_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_IO_println___at___00main_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__6___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "    "};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__6___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__6___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__5(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__7___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ": refused"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__7___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__7___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = ": pending (not judged yet)"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00main_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00main_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "honkverify: "};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__2___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__2___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__2(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = ": outside checkFn_sound"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* lp_honk_x2dproof_main___closed__0 = (const lean_object*)&lp_honk_x2dproof_main___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*6 + 0, .m_other = 6, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_main___closed__1 = (const lean_object*)&lp_honk_x2dproof_main___closed__1_value;
static const lean_string_object lp_honk_x2dproof_main___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* lp_honk_x2dproof_main___closed__2 = (const lean_object*)&lp_honk_x2dproof_main___closed__2_value;
static const lean_string_object lp_honk_x2dproof_main___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = " functions, "};
static const lean_object* lp_honk_x2dproof_main___closed__3 = (const lean_object*)&lp_honk_x2dproof_main___closed__3_value;
static const lean_string_object lp_honk_x2dproof_main___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " refused, "};
static const lean_object* lp_honk_x2dproof_main___closed__4 = (const lean_object*)&lp_honk_x2dproof_main___closed__4_value;
static const lean_string_object lp_honk_x2dproof_main___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = " outside checkFn_sound, "};
static const lean_object* lp_honk_x2dproof_main___closed__5 = (const lean_object*)&lp_honk_x2dproof_main___closed__5_value;
static const lean_string_object lp_honk_x2dproof_main___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = " pending"};
static const lean_object* lp_honk_x2dproof_main___closed__6 = (const lean_object*)&lp_honk_x2dproof_main___closed__6_value;
static const lean_string_object lp_honk_x2dproof_main___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "usage: honkverify FILE (the IR honk check -verify-ir writes)"};
static const lean_object* lp_honk_x2dproof_main___closed__7 = (const lean_object*)&lp_honk_x2dproof_main___closed__7_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___boxed__const__1;
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___boxed__const__2;
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___boxed__const__3;
LEAN_EXPORT lean_object* _lean_main(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object* v_s_1_){
_start:
{
lean_object* v___x_3_; lean_object* v_putStr_4_; lean_object* v___x_5_; 
v___x_3_ = lean_get_stdout();
v_putStr_4_ = lean_ctor_get(v___x_3_, 4);
lean_inc_ref(v_putStr_4_);
lean_dec_ref(v___x_3_);
v___x_5_ = lean_apply_2(v_putStr_4_, v_s_1_, lean_box(0));
return v___x_5_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object* v_s_6_, lean_object* v_a_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = lp_honk_x2dproof_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v_s_6_);
return v_res_8_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_IO_println___at___00main_spec__0(lean_object* v_s_9_){
_start:
{
uint32_t v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_11_ = 10;
v___x_12_ = lean_string_push(v_s_9_, v___x_11_);
v___x_13_ = lp_honk_x2dproof_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v___x_12_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_IO_println___at___00main_spec__0___boxed(lean_object* v_s_14_, lean_object* v_a_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = lp_honk_x2dproof_IO_println___at___00main_spec__0(v_s_14_);
return v_res_16_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__6___redArg(lean_object* v_as_x27_18_, lean_object* v_b_19_){
_start:
{
if (lean_obj_tag(v_as_x27_18_) == 0)
{
lean_object* v___x_21_; 
v___x_21_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_21_, 0, v_b_19_);
return v___x_21_;
}
else
{
lean_object* v_head_22_; lean_object* v_tail_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; 
v_head_22_ = lean_ctor_get(v_as_x27_18_, 0);
v_tail_23_ = lean_ctor_get(v_as_x27_18_, 1);
v___x_24_ = lean_box(0);
v___x_25_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__6___redArg___closed__0));
v___x_26_ = lean_string_append(v___x_25_, v_head_22_);
v___x_27_ = lp_honk_x2dproof_IO_println___at___00main_spec__0(v___x_26_);
if (lean_obj_tag(v___x_27_) == 0)
{
lean_dec_ref_known(v___x_27_, 1);
v_as_x27_18_ = v_tail_23_;
v_b_19_ = v___x_24_;
goto _start;
}
else
{
return v___x_27_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__6___redArg___boxed(lean_object* v_as_x27_29_, lean_object* v_b_30_, lean_object* v___y_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__6___redArg(v_as_x27_29_, v_b_30_);
lean_dec(v_as_x27_29_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__4(lean_object* v_a_33_, lean_object* v_a_34_, lean_object* v_a_35_){
_start:
{
if (lean_obj_tag(v_a_34_) == 0)
{
lean_object* v___x_36_; 
v___x_36_ = l_List_reverse___redArg(v_a_35_);
return v___x_36_;
}
else
{
lean_object* v_head_37_; lean_object* v_tail_38_; lean_object* v___x_40_; uint8_t v_isShared_41_; uint8_t v_isSharedCheck_50_; 
v_head_37_ = lean_ctor_get(v_a_34_, 0);
v_tail_38_ = lean_ctor_get(v_a_34_, 1);
v_isSharedCheck_50_ = !lean_is_exclusive(v_a_34_);
if (v_isSharedCheck_50_ == 0)
{
v___x_40_ = v_a_34_;
v_isShared_41_ = v_isSharedCheck_50_;
goto v_resetjp_39_;
}
else
{
lean_inc(v_tail_38_);
lean_inc(v_head_37_);
lean_dec(v_a_34_);
v___x_40_ = lean_box(0);
v_isShared_41_ = v_isSharedCheck_50_;
goto v_resetjp_39_;
}
v_resetjp_39_:
{
lean_object* v_fst_42_; lean_object* v_header_43_; uint8_t v___x_44_; 
v_fst_42_ = lean_ctor_get(v_head_37_, 0);
v_header_43_ = lean_ctor_get(v_a_33_, 1);
v___x_44_ = lean_string_dec_eq(v_fst_42_, v_header_43_);
if (v___x_44_ == 0)
{
lean_del_object(v___x_40_);
lean_dec(v_head_37_);
v_a_34_ = v_tail_38_;
goto _start;
}
else
{
lean_object* v___x_47_; 
if (v_isShared_41_ == 0)
{
lean_ctor_set(v___x_40_, 1, v_a_35_);
v___x_47_ = v___x_40_;
goto v_reusejp_46_;
}
else
{
lean_object* v_reuseFailAlloc_49_; 
v_reuseFailAlloc_49_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_49_, 0, v_head_37_);
lean_ctor_set(v_reuseFailAlloc_49_, 1, v_a_35_);
v___x_47_ = v_reuseFailAlloc_49_;
goto v_reusejp_46_;
}
v_reusejp_46_:
{
v_a_34_ = v_tail_38_;
v_a_35_ = v___x_47_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__4___boxed(lean_object* v_a_51_, lean_object* v_a_52_, lean_object* v_a_53_){
_start:
{
lean_object* v_res_54_; 
v_res_54_ = lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__4(v_a_51_, v_a_52_, v_a_53_);
lean_dec_ref(v_a_51_);
return v_res_54_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__5(lean_object* v_a_55_, lean_object* v_a_56_){
_start:
{
if (lean_obj_tag(v_a_55_) == 0)
{
lean_object* v___x_57_; 
v___x_57_ = l_List_reverse___redArg(v_a_56_);
return v___x_57_;
}
else
{
lean_object* v_head_58_; lean_object* v_tail_59_; lean_object* v___x_61_; uint8_t v_isShared_62_; uint8_t v_isSharedCheck_68_; 
v_head_58_ = lean_ctor_get(v_a_55_, 0);
v_tail_59_ = lean_ctor_get(v_a_55_, 1);
v_isSharedCheck_68_ = !lean_is_exclusive(v_a_55_);
if (v_isSharedCheck_68_ == 0)
{
v___x_61_ = v_a_55_;
v_isShared_62_ = v_isSharedCheck_68_;
goto v_resetjp_60_;
}
else
{
lean_inc(v_tail_59_);
lean_inc(v_head_58_);
lean_dec(v_a_55_);
v___x_61_ = lean_box(0);
v_isShared_62_ = v_isSharedCheck_68_;
goto v_resetjp_60_;
}
v_resetjp_60_:
{
lean_object* v_snd_63_; lean_object* v___x_65_; 
v_snd_63_ = lean_ctor_get(v_head_58_, 1);
lean_inc(v_snd_63_);
lean_dec(v_head_58_);
if (v_isShared_62_ == 0)
{
lean_ctor_set(v___x_61_, 1, v_a_56_);
lean_ctor_set(v___x_61_, 0, v_snd_63_);
v___x_65_ = v___x_61_;
goto v_reusejp_64_;
}
else
{
lean_object* v_reuseFailAlloc_67_; 
v_reuseFailAlloc_67_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_67_, 0, v_snd_63_);
lean_ctor_set(v_reuseFailAlloc_67_, 1, v_a_56_);
v___x_65_ = v_reuseFailAlloc_67_;
goto v_reusejp_64_;
}
v_reusejp_64_:
{
v_a_55_ = v_tail_59_;
v_a_56_ = v___x_65_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__7___redArg(lean_object* v___x_70_, lean_object* v_as_x27_71_, lean_object* v_b_72_){
_start:
{
if (lean_obj_tag(v_as_x27_71_) == 0)
{
lean_object* v___x_74_; 
lean_dec(v___x_70_);
v___x_74_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_74_, 0, v_b_72_);
return v___x_74_;
}
else
{
lean_object* v_head_75_; lean_object* v_tail_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; uint8_t v___x_82_; 
v_head_75_ = lean_ctor_get(v_as_x27_71_, 0);
v_tail_76_ = lean_ctor_get(v_as_x27_71_, 1);
lean_inc(v_head_75_);
v___x_77_ = lp_honk_x2dproof_Honk_Verify_checkFn(v_head_75_);
v___x_78_ = lean_box(0);
lean_inc(v___x_70_);
v___x_79_ = lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__4(v_head_75_, v___x_70_, v___x_78_);
v___x_80_ = lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__5(v___x_79_, v___x_78_);
v___x_81_ = l_List_appendTR___redArg(v___x_77_, v___x_80_);
v___x_82_ = l_List_isEmpty___redArg(v___x_81_);
if (v___x_82_ == 0)
{
lean_object* v_header_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; 
v_header_83_ = lean_ctor_get(v_head_75_, 1);
v___x_84_ = lean_unsigned_to_nat(1u);
v___x_85_ = lean_nat_add(v_b_72_, v___x_84_);
lean_dec(v_b_72_);
v___x_86_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__7___redArg___closed__0));
lean_inc_ref(v_header_83_);
v___x_87_ = lean_string_append(v_header_83_, v___x_86_);
v___x_88_ = lp_honk_x2dproof_IO_println___at___00main_spec__0(v___x_87_);
if (lean_obj_tag(v___x_88_) == 0)
{
lean_object* v___x_89_; lean_object* v___x_90_; 
lean_dec_ref_known(v___x_88_, 1);
v___x_89_ = lean_box(0);
v___x_90_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__6___redArg(v___x_81_, v___x_89_);
lean_dec(v___x_81_);
if (lean_obj_tag(v___x_90_) == 0)
{
lean_dec_ref_known(v___x_90_, 1);
v_as_x27_71_ = v_tail_76_;
v_b_72_ = v___x_85_;
goto _start;
}
else
{
lean_object* v_a_92_; lean_object* v___x_94_; uint8_t v_isShared_95_; uint8_t v_isSharedCheck_99_; 
lean_dec(v___x_85_);
lean_dec(v___x_70_);
v_a_92_ = lean_ctor_get(v___x_90_, 0);
v_isSharedCheck_99_ = !lean_is_exclusive(v___x_90_);
if (v_isSharedCheck_99_ == 0)
{
v___x_94_ = v___x_90_;
v_isShared_95_ = v_isSharedCheck_99_;
goto v_resetjp_93_;
}
else
{
lean_inc(v_a_92_);
lean_dec(v___x_90_);
v___x_94_ = lean_box(0);
v_isShared_95_ = v_isSharedCheck_99_;
goto v_resetjp_93_;
}
v_resetjp_93_:
{
lean_object* v___x_97_; 
if (v_isShared_95_ == 0)
{
v___x_97_ = v___x_94_;
goto v_reusejp_96_;
}
else
{
lean_object* v_reuseFailAlloc_98_; 
v_reuseFailAlloc_98_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_98_, 0, v_a_92_);
v___x_97_ = v_reuseFailAlloc_98_;
goto v_reusejp_96_;
}
v_reusejp_96_:
{
return v___x_97_;
}
}
}
}
else
{
lean_object* v_a_100_; lean_object* v___x_102_; uint8_t v_isShared_103_; uint8_t v_isSharedCheck_107_; 
lean_dec(v___x_85_);
lean_dec(v___x_81_);
lean_dec(v___x_70_);
v_a_100_ = lean_ctor_get(v___x_88_, 0);
v_isSharedCheck_107_ = !lean_is_exclusive(v___x_88_);
if (v_isSharedCheck_107_ == 0)
{
v___x_102_ = v___x_88_;
v_isShared_103_ = v_isSharedCheck_107_;
goto v_resetjp_101_;
}
else
{
lean_inc(v_a_100_);
lean_dec(v___x_88_);
v___x_102_ = lean_box(0);
v_isShared_103_ = v_isSharedCheck_107_;
goto v_resetjp_101_;
}
v_resetjp_101_:
{
lean_object* v___x_105_; 
if (v_isShared_103_ == 0)
{
v___x_105_ = v___x_102_;
goto v_reusejp_104_;
}
else
{
lean_object* v_reuseFailAlloc_106_; 
v_reuseFailAlloc_106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_106_, 0, v_a_100_);
v___x_105_ = v_reuseFailAlloc_106_;
goto v_reusejp_104_;
}
v_reusejp_104_:
{
return v___x_105_;
}
}
}
}
else
{
lean_dec(v___x_81_);
v_as_x27_71_ = v_tail_76_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__7___redArg___boxed(lean_object* v___x_109_, lean_object* v_as_x27_110_, lean_object* v_b_111_, lean_object* v___y_112_){
_start:
{
lean_object* v_res_113_; 
v_res_113_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__7___redArg(v___x_109_, v_as_x27_110_, v_b_111_);
lean_dec(v_as_x27_110_);
return v_res_113_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg(lean_object* v_as_x27_115_, lean_object* v_b_116_){
_start:
{
if (lean_obj_tag(v_as_x27_115_) == 0)
{
lean_object* v___x_118_; 
v___x_118_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_118_, 0, v_b_116_);
return v___x_118_;
}
else
{
lean_object* v_head_119_; lean_object* v_tail_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; 
v_head_119_ = lean_ctor_get(v_as_x27_115_, 0);
v_tail_120_ = lean_ctor_get(v_as_x27_115_, 1);
v___x_121_ = lean_box(0);
v___x_122_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg___closed__0));
lean_inc(v_head_119_);
v___x_123_ = lean_string_append(v_head_119_, v___x_122_);
v___x_124_ = lp_honk_x2dproof_IO_println___at___00main_spec__0(v___x_123_);
if (lean_obj_tag(v___x_124_) == 0)
{
lean_dec_ref_known(v___x_124_, 1);
v_as_x27_115_ = v_tail_120_;
v_b_116_ = v___x_121_;
goto _start;
}
else
{
return v___x_124_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg___boxed(lean_object* v_as_x27_126_, lean_object* v_b_127_, lean_object* v___y_128_){
_start:
{
lean_object* v_res_129_; 
v_res_129_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg(v_as_x27_126_, v_b_127_);
lean_dec(v_as_x27_126_);
return v_res_129_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1(lean_object* v_file_131_, lean_object* v_a_132_, lean_object* v_a_133_){
_start:
{
if (lean_obj_tag(v_a_132_) == 0)
{
lean_object* v___x_134_; 
v___x_134_ = l_List_reverse___redArg(v_a_133_);
return v___x_134_;
}
else
{
lean_object* v_head_135_; lean_object* v_tail_136_; lean_object* v___x_138_; uint8_t v_isShared_139_; uint8_t v_isSharedCheck_149_; 
v_head_135_ = lean_ctor_get(v_a_132_, 0);
v_tail_136_ = lean_ctor_get(v_a_132_, 1);
v_isSharedCheck_149_ = !lean_is_exclusive(v_a_132_);
if (v_isSharedCheck_149_ == 0)
{
v___x_138_ = v_a_132_;
v_isShared_139_ = v_isSharedCheck_149_;
goto v_resetjp_137_;
}
else
{
lean_inc(v_tail_136_);
lean_inc(v_head_135_);
lean_dec(v_a_132_);
v___x_138_ = lean_box(0);
v_isShared_139_ = v_isSharedCheck_149_;
goto v_resetjp_137_;
}
v_resetjp_137_:
{
lean_object* v___x_145_; uint8_t v___x_146_; 
v___x_145_ = ((lean_object*)(lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1___closed__0));
v___x_146_ = lean_string_dec_eq(v_head_135_, v___x_145_);
if (v___x_146_ == 0)
{
goto v___jp_140_;
}
else
{
uint8_t v___x_147_; 
v___x_147_ = lean_string_dec_eq(v_file_131_, v___x_145_);
if (v___x_147_ == 0)
{
lean_del_object(v___x_138_);
lean_dec(v_head_135_);
v_a_132_ = v_tail_136_;
goto _start;
}
else
{
goto v___jp_140_;
}
}
v___jp_140_:
{
lean_object* v___x_142_; 
if (v_isShared_139_ == 0)
{
lean_ctor_set(v___x_138_, 1, v_a_133_);
v___x_142_ = v___x_138_;
goto v_reusejp_141_;
}
else
{
lean_object* v_reuseFailAlloc_144_; 
v_reuseFailAlloc_144_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_144_, 0, v_head_135_);
lean_ctor_set(v_reuseFailAlloc_144_, 1, v_a_133_);
v___x_142_ = v_reuseFailAlloc_144_;
goto v_reusejp_141_;
}
v_reusejp_141_:
{
v_a_132_ = v_tail_136_;
v_a_133_ = v___x_142_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1___boxed(lean_object* v_file_150_, lean_object* v_a_151_, lean_object* v_a_152_){
_start:
{
lean_object* v_res_153_; 
v_res_153_ = lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1(v_file_150_, v_a_151_, v_a_152_);
lean_dec_ref(v_file_150_);
return v_res_153_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__10(lean_object* v_file_154_, lean_object* v_a_155_, lean_object* v_a_156_){
_start:
{
if (lean_obj_tag(v_a_155_) == 0)
{
lean_object* v___x_157_; 
v___x_157_ = l_List_reverse___redArg(v_a_156_);
return v___x_157_;
}
else
{
lean_object* v_head_158_; lean_object* v_tail_159_; lean_object* v___x_161_; uint8_t v_isShared_162_; uint8_t v_isSharedCheck_173_; 
v_head_158_ = lean_ctor_get(v_a_155_, 0);
v_tail_159_ = lean_ctor_get(v_a_155_, 1);
v_isSharedCheck_173_ = !lean_is_exclusive(v_a_155_);
if (v_isSharedCheck_173_ == 0)
{
v___x_161_ = v_a_155_;
v_isShared_162_ = v_isSharedCheck_173_;
goto v_resetjp_160_;
}
else
{
lean_inc(v_tail_159_);
lean_inc(v_head_158_);
lean_dec(v_a_155_);
v___x_161_ = lean_box(0);
v_isShared_162_ = v_isSharedCheck_173_;
goto v_resetjp_160_;
}
v_resetjp_160_:
{
lean_object* v_body_168_; uint8_t v___x_169_; 
v_body_168_ = lean_ctor_get(v_head_158_, 3);
v___x_169_ = lp_honk_x2dproof_Honk_Verify_simpleL(v_body_168_);
if (v___x_169_ == 0)
{
goto v___jp_163_;
}
else
{
lean_object* v___x_170_; uint8_t v___x_171_; 
v___x_170_ = ((lean_object*)(lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1___closed__0));
v___x_171_ = lean_string_dec_eq(v_file_154_, v___x_170_);
if (v___x_171_ == 0)
{
lean_del_object(v___x_161_);
lean_dec(v_head_158_);
v_a_155_ = v_tail_159_;
goto _start;
}
else
{
goto v___jp_163_;
}
}
v___jp_163_:
{
lean_object* v___x_165_; 
if (v_isShared_162_ == 0)
{
lean_ctor_set(v___x_161_, 1, v_a_156_);
v___x_165_ = v___x_161_;
goto v_reusejp_164_;
}
else
{
lean_object* v_reuseFailAlloc_167_; 
v_reuseFailAlloc_167_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_167_, 0, v_head_158_);
lean_ctor_set(v_reuseFailAlloc_167_, 1, v_a_156_);
v___x_165_ = v_reuseFailAlloc_167_;
goto v_reusejp_164_;
}
v_reusejp_164_:
{
v_a_155_ = v_tail_159_;
v_a_156_ = v___x_165_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__10___boxed(lean_object* v_file_174_, lean_object* v_a_175_, lean_object* v_a_176_){
_start:
{
lean_object* v_res_177_; 
v_res_177_ = lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__10(v_file_174_, v_a_175_, v_a_176_);
lean_dec_ref(v_file_174_);
return v_res_177_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00main_spec__3(lean_object* v_e_178_, lean_object* v_x_179_){
_start:
{
if (lean_obj_tag(v_x_179_) == 0)
{
uint8_t v___x_180_; 
v___x_180_ = 0;
return v___x_180_;
}
else
{
lean_object* v_head_181_; lean_object* v_tail_182_; lean_object* v_header_183_; lean_object* v_fst_184_; uint8_t v___x_185_; 
v_head_181_ = lean_ctor_get(v_x_179_, 0);
v_tail_182_ = lean_ctor_get(v_x_179_, 1);
v_header_183_ = lean_ctor_get(v_head_181_, 1);
v_fst_184_ = lean_ctor_get(v_e_178_, 0);
v___x_185_ = lean_string_dec_eq(v_header_183_, v_fst_184_);
if (v___x_185_ == 0)
{
v_x_179_ = v_tail_182_;
goto _start;
}
else
{
return v___x_185_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00main_spec__3___boxed(lean_object* v_e_187_, lean_object* v_x_188_){
_start:
{
uint8_t v_res_189_; lean_object* v_r_190_; 
v_res_189_ = lp_honk_x2dproof_List_any___at___00main_spec__3(v_e_187_, v_x_188_);
lean_dec(v_x_188_);
lean_dec_ref(v_e_187_);
v_r_190_ = lean_box(v_res_189_);
return v_r_190_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__8(lean_object* v_fst_191_, lean_object* v_file_192_, lean_object* v_a_193_, lean_object* v_a_194_){
_start:
{
if (lean_obj_tag(v_a_193_) == 0)
{
lean_object* v___x_195_; 
v___x_195_ = l_List_reverse___redArg(v_a_194_);
return v___x_195_;
}
else
{
lean_object* v_head_196_; lean_object* v_tail_197_; lean_object* v___x_199_; uint8_t v_isShared_200_; uint8_t v_isSharedCheck_210_; 
v_head_196_ = lean_ctor_get(v_a_193_, 0);
v_tail_197_ = lean_ctor_get(v_a_193_, 1);
v_isSharedCheck_210_ = !lean_is_exclusive(v_a_193_);
if (v_isSharedCheck_210_ == 0)
{
v___x_199_ = v_a_193_;
v_isShared_200_ = v_isSharedCheck_210_;
goto v_resetjp_198_;
}
else
{
lean_inc(v_tail_197_);
lean_inc(v_head_196_);
lean_dec(v_a_193_);
v___x_199_ = lean_box(0);
v_isShared_200_ = v_isSharedCheck_210_;
goto v_resetjp_198_;
}
v_resetjp_198_:
{
uint8_t v___x_206_; 
v___x_206_ = lp_honk_x2dproof_List_any___at___00main_spec__3(v_head_196_, v_fst_191_);
if (v___x_206_ == 0)
{
goto v___jp_201_;
}
else
{
lean_object* v___x_207_; uint8_t v___x_208_; 
v___x_207_ = ((lean_object*)(lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1___closed__0));
v___x_208_ = lean_string_dec_eq(v_file_192_, v___x_207_);
if (v___x_208_ == 0)
{
lean_del_object(v___x_199_);
lean_dec(v_head_196_);
v_a_193_ = v_tail_197_;
goto _start;
}
else
{
goto v___jp_201_;
}
}
v___jp_201_:
{
lean_object* v___x_203_; 
if (v_isShared_200_ == 0)
{
lean_ctor_set(v___x_199_, 1, v_a_194_);
v___x_203_ = v___x_199_;
goto v_reusejp_202_;
}
else
{
lean_object* v_reuseFailAlloc_205_; 
v_reuseFailAlloc_205_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_205_, 0, v_head_196_);
lean_ctor_set(v_reuseFailAlloc_205_, 1, v_a_194_);
v___x_203_ = v_reuseFailAlloc_205_;
goto v_reusejp_202_;
}
v_reusejp_202_:
{
v_a_193_ = v_tail_197_;
v_a_194_ = v___x_203_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__8___boxed(lean_object* v_fst_211_, lean_object* v_file_212_, lean_object* v_a_213_, lean_object* v_a_214_){
_start:
{
lean_object* v_res_215_; 
v_res_215_ = lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__8(v_fst_211_, v_file_212_, v_a_213_, v_a_214_);
lean_dec_ref(v_file_212_);
lean_dec(v_fst_211_);
return v_res_215_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg(lean_object* v_as_x27_217_, lean_object* v_b_218_){
_start:
{
if (lean_obj_tag(v_as_x27_217_) == 0)
{
lean_object* v___x_220_; 
v___x_220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_220_, 0, v_b_218_);
return v___x_220_;
}
else
{
lean_object* v_head_221_; lean_object* v_tail_222_; lean_object* v_snd_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; 
v_head_221_ = lean_ctor_get(v_as_x27_217_, 0);
v_tail_222_ = lean_ctor_get(v_as_x27_217_, 1);
v_snd_223_ = lean_ctor_get(v_head_221_, 1);
v___x_224_ = lean_unsigned_to_nat(1u);
v___x_225_ = lean_nat_add(v_b_218_, v___x_224_);
lean_dec(v_b_218_);
v___x_226_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg___closed__0));
v___x_227_ = lean_string_append(v___x_226_, v_snd_223_);
v___x_228_ = lp_honk_x2dproof_IO_println___at___00main_spec__0(v___x_227_);
if (lean_obj_tag(v___x_228_) == 0)
{
lean_dec_ref_known(v___x_228_, 1);
v_as_x27_217_ = v_tail_222_;
v_b_218_ = v___x_225_;
goto _start;
}
else
{
lean_object* v_a_230_; lean_object* v___x_232_; uint8_t v_isShared_233_; uint8_t v_isSharedCheck_237_; 
lean_dec(v___x_225_);
v_a_230_ = lean_ctor_get(v___x_228_, 0);
v_isSharedCheck_237_ = !lean_is_exclusive(v___x_228_);
if (v_isSharedCheck_237_ == 0)
{
v___x_232_ = v___x_228_;
v_isShared_233_ = v_isSharedCheck_237_;
goto v_resetjp_231_;
}
else
{
lean_inc(v_a_230_);
lean_dec(v___x_228_);
v___x_232_ = lean_box(0);
v_isShared_233_ = v_isSharedCheck_237_;
goto v_resetjp_231_;
}
v_resetjp_231_:
{
lean_object* v___x_235_; 
if (v_isShared_233_ == 0)
{
v___x_235_ = v___x_232_;
goto v_reusejp_234_;
}
else
{
lean_object* v_reuseFailAlloc_236_; 
v_reuseFailAlloc_236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_236_, 0, v_a_230_);
v___x_235_ = v_reuseFailAlloc_236_;
goto v_reusejp_234_;
}
v_reusejp_234_:
{
return v___x_235_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg___boxed(lean_object* v_as_x27_238_, lean_object* v_b_239_, lean_object* v___y_240_){
_start:
{
lean_object* v_res_241_; 
v_res_241_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg(v_as_x27_238_, v_b_239_);
lean_dec(v_as_x27_238_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__2(lean_object* v_a_243_, lean_object* v_a_244_){
_start:
{
if (lean_obj_tag(v_a_243_) == 0)
{
lean_object* v___x_245_; 
v___x_245_ = l_List_reverse___redArg(v_a_244_);
return v___x_245_;
}
else
{
lean_object* v_head_246_; lean_object* v_tail_247_; lean_object* v___x_249_; uint8_t v_isShared_250_; uint8_t v_isSharedCheck_259_; 
v_head_246_ = lean_ctor_get(v_a_243_, 0);
v_tail_247_ = lean_ctor_get(v_a_243_, 1);
v_isSharedCheck_259_ = !lean_is_exclusive(v_a_243_);
if (v_isSharedCheck_259_ == 0)
{
v___x_249_ = v_a_243_;
v_isShared_250_ = v_isSharedCheck_259_;
goto v_resetjp_248_;
}
else
{
lean_inc(v_tail_247_);
lean_inc(v_head_246_);
lean_dec(v_a_243_);
v___x_249_ = lean_box(0);
v_isShared_250_ = v_isSharedCheck_259_;
goto v_resetjp_248_;
}
v_resetjp_248_:
{
lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_256_; 
v___x_251_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__2___closed__0));
v___x_252_ = lean_unsigned_to_nat(0u);
v___x_253_ = lean_box(0);
v___x_254_ = l_String_splitOnAux(v_head_246_, v___x_251_, v___x_252_, v___x_252_, v___x_252_, v___x_253_);
lean_dec(v_head_246_);
if (v_isShared_250_ == 0)
{
lean_ctor_set(v___x_249_, 1, v_a_244_);
lean_ctor_set(v___x_249_, 0, v___x_254_);
v___x_256_ = v___x_249_;
goto v_reusejp_255_;
}
else
{
lean_object* v_reuseFailAlloc_258_; 
v_reuseFailAlloc_258_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_258_, 0, v___x_254_);
lean_ctor_set(v_reuseFailAlloc_258_, 1, v_a_244_);
v___x_256_ = v_reuseFailAlloc_258_;
goto v_reusejp_255_;
}
v_reusejp_255_:
{
v_a_243_ = v_tail_247_;
v_a_244_ = v___x_256_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg(lean_object* v_as_x27_261_, lean_object* v_b_262_){
_start:
{
if (lean_obj_tag(v_as_x27_261_) == 0)
{
lean_object* v___x_264_; 
v___x_264_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_264_, 0, v_b_262_);
return v___x_264_;
}
else
{
lean_object* v_head_265_; lean_object* v_tail_266_; lean_object* v_header_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; 
v_head_265_ = lean_ctor_get(v_as_x27_261_, 0);
v_tail_266_ = lean_ctor_get(v_as_x27_261_, 1);
v_header_267_ = lean_ctor_get(v_head_265_, 1);
v___x_268_ = lean_box(0);
v___x_269_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg___closed__0));
lean_inc_ref(v_header_267_);
v___x_270_ = lean_string_append(v_header_267_, v___x_269_);
v___x_271_ = lp_honk_x2dproof_IO_println___at___00main_spec__0(v___x_270_);
if (lean_obj_tag(v___x_271_) == 0)
{
lean_dec_ref_known(v___x_271_, 1);
v_as_x27_261_ = v_tail_266_;
v_b_262_ = v___x_268_;
goto _start;
}
else
{
return v___x_271_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg___boxed(lean_object* v_as_x27_273_, lean_object* v_b_274_, lean_object* v___y_275_){
_start:
{
lean_object* v_res_276_; 
v_res_276_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg(v_as_x27_273_, v_b_274_);
lean_dec(v_as_x27_273_);
return v_res_276_;
}
}
static lean_object* _init_lp_honk_x2dproof_main___boxed__const__1(void){
_start:
{
uint32_t v___x_286_; lean_object* v___x_287_; 
v___x_286_ = 2;
v___x_287_ = lean_box_uint32(v___x_286_);
return v___x_287_;
}
}
static lean_object* _init_lp_honk_x2dproof_main___boxed__const__2(void){
_start:
{
uint32_t v___x_288_; lean_object* v___x_289_; 
v___x_288_ = 1;
v___x_289_ = lean_box_uint32(v___x_288_);
return v___x_289_;
}
}
static lean_object* _init_lp_honk_x2dproof_main___boxed__const__3(void){
_start:
{
uint32_t v___x_290_; lean_object* v___x_291_; 
v___x_290_ = 0;
v___x_291_ = lean_box_uint32(v___x_290_);
return v___x_291_;
}
}
LEAN_EXPORT lean_object* _lean_main(lean_object* v_args_292_){
_start:
{
lean_object* v_bad_294_; lean_object* v___x_295_; lean_object* v_file_296_; uint8_t v___x_297_; 
v_bad_294_ = lean_unsigned_to_nat(0u);
v___x_295_ = ((lean_object*)(lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1___closed__0));
v_file_296_ = l_List_getD___redArg(v_args_292_, v_bad_294_, v___x_295_);
lean_dec(v_args_292_);
v___x_297_ = lean_string_dec_eq(v_file_296_, v___x_295_);
if (v___x_297_ == 0)
{
lean_object* v___x_298_; 
v___x_298_ = l_IO_FS_readFile(v_file_296_);
if (lean_obj_tag(v___x_298_) == 0)
{
lean_object* v_a_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; 
v_a_299_ = lean_ctor_get(v___x_298_, 0);
lean_inc(v_a_299_);
lean_dec_ref_known(v___x_298_, 1);
v___x_300_ = ((lean_object*)(lp_honk_x2dproof_main___closed__0));
v___x_301_ = lean_box(0);
v___x_302_ = l_String_splitOnAux(v_a_299_, v___x_300_, v_bad_294_, v_bad_294_, v_bad_294_, v___x_301_);
lean_dec(v_a_299_);
v___x_303_ = lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1(v_file_296_, v___x_302_, v___x_301_);
v___x_304_ = lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__2(v___x_303_, v___x_301_);
v___x_305_ = ((lean_object*)(lp_honk_x2dproof_main___closed__1));
lean_inc(v___x_304_);
v___x_306_ = lp_honk_x2dproof_Honk_Verify_parseFns(v___x_304_, v___x_301_, v___x_305_);
if (lean_obj_tag(v___x_306_) == 0)
{
lean_object* v_a_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; 
lean_dec(v___x_304_);
v_a_307_ = lean_ctor_get(v___x_306_, 0);
lean_inc(v_a_307_);
lean_dec_ref_known(v___x_306_, 1);
v___x_308_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg___closed__0));
v___x_309_ = lean_string_append(v___x_308_, v_file_296_);
lean_dec(v_file_296_);
v___x_310_ = ((lean_object*)(lp_honk_x2dproof_main___closed__2));
v___x_311_ = lean_string_append(v___x_309_, v___x_310_);
v___x_312_ = lean_string_append(v___x_311_, v_a_307_);
lean_dec(v_a_307_);
v___x_313_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_312_);
if (lean_obj_tag(v___x_313_) == 0)
{
lean_object* v___x_315_; uint8_t v_isShared_316_; uint8_t v_isSharedCheck_321_; 
v_isSharedCheck_321_ = !lean_is_exclusive(v___x_313_);
if (v_isSharedCheck_321_ == 0)
{
lean_object* v_unused_322_; 
v_unused_322_ = lean_ctor_get(v___x_313_, 0);
lean_dec(v_unused_322_);
v___x_315_ = v___x_313_;
v_isShared_316_ = v_isSharedCheck_321_;
goto v_resetjp_314_;
}
else
{
lean_dec(v___x_313_);
v___x_315_ = lean_box(0);
v_isShared_316_ = v_isSharedCheck_321_;
goto v_resetjp_314_;
}
v_resetjp_314_:
{
lean_object* v___x_317_; lean_object* v___x_319_; 
v___x_317_ = lp_honk_x2dproof_main___boxed__const__1;
if (v_isShared_316_ == 0)
{
lean_ctor_set(v___x_315_, 0, v___x_317_);
v___x_319_ = v___x_315_;
goto v_reusejp_318_;
}
else
{
lean_object* v_reuseFailAlloc_320_; 
v_reuseFailAlloc_320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_320_, 0, v___x_317_);
v___x_319_ = v_reuseFailAlloc_320_;
goto v_reusejp_318_;
}
v_reusejp_318_:
{
return v___x_319_;
}
}
}
else
{
lean_object* v_a_323_; lean_object* v___x_325_; uint8_t v_isShared_326_; uint8_t v_isSharedCheck_330_; 
v_a_323_ = lean_ctor_get(v___x_313_, 0);
v_isSharedCheck_330_ = !lean_is_exclusive(v___x_313_);
if (v_isSharedCheck_330_ == 0)
{
v___x_325_ = v___x_313_;
v_isShared_326_ = v_isSharedCheck_330_;
goto v_resetjp_324_;
}
else
{
lean_inc(v_a_323_);
lean_dec(v___x_313_);
v___x_325_ = lean_box(0);
v_isShared_326_ = v_isSharedCheck_330_;
goto v_resetjp_324_;
}
v_resetjp_324_:
{
lean_object* v___x_328_; 
if (v_isShared_326_ == 0)
{
v___x_328_ = v___x_325_;
goto v_reusejp_327_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v_a_323_);
v___x_328_ = v_reuseFailAlloc_329_;
goto v_reusejp_327_;
}
v_reusejp_327_:
{
return v___x_328_;
}
}
}
}
else
{
lean_object* v_a_331_; lean_object* v_fst_332_; lean_object* v_snd_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; 
v_a_331_ = lean_ctor_get(v___x_306_, 0);
lean_inc(v_a_331_);
lean_dec_ref_known(v___x_306_, 1);
v_fst_332_ = lean_ctor_get(v_a_331_, 0);
lean_inc_n(v_fst_332_, 2);
v_snd_333_ = lean_ctor_get(v_a_331_, 1);
lean_inc_n(v_snd_333_, 3);
lean_dec(v_a_331_);
v___x_334_ = lp_honk_x2dproof_Honk_Verify_checkViews(v_fst_332_, v_snd_333_);
v___x_335_ = lp_honk_x2dproof_Honk_Verify_checkLinks(v___x_304_, v_fst_332_, v_snd_333_);
v___x_336_ = l_List_appendTR___redArg(v___x_334_, v___x_335_);
v___x_337_ = lp_honk_x2dproof_Honk_Verify_checkClosures(v___x_304_);
v___x_338_ = l_List_appendTR___redArg(v___x_336_, v___x_337_);
lean_inc(v___x_338_);
v___x_339_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__7___redArg(v___x_338_, v_fst_332_, v_bad_294_);
if (lean_obj_tag(v___x_339_) == 0)
{
lean_object* v_a_340_; lean_object* v___x_341_; lean_object* v___x_342_; 
v_a_340_ = lean_ctor_get(v___x_339_, 0);
lean_inc(v_a_340_);
lean_dec_ref_known(v___x_339_, 1);
v___x_341_ = lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__8(v_fst_332_, v_file_296_, v___x_338_, v___x_301_);
v___x_342_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg(v___x_341_, v_a_340_);
lean_dec(v___x_341_);
if (lean_obj_tag(v___x_342_) == 0)
{
lean_object* v_a_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; 
v_a_343_ = lean_ctor_get(v___x_342_, 0);
lean_inc(v_a_343_);
lean_dec_ref_known(v___x_342_, 1);
lean_inc(v_fst_332_);
v___x_344_ = lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__10(v_file_296_, v_fst_332_, v___x_301_);
lean_dec(v_file_296_);
v___x_345_ = lean_box(0);
v___x_346_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg(v___x_344_, v___x_345_);
if (lean_obj_tag(v___x_346_) == 0)
{
lean_object* v_pending_347_; lean_object* v___x_348_; 
lean_dec_ref_known(v___x_346_, 1);
v_pending_347_ = lean_ctor_get(v_snd_333_, 3);
lean_inc(v_pending_347_);
lean_dec(v_snd_333_);
v___x_348_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg(v_pending_347_, v___x_345_);
if (lean_obj_tag(v___x_348_) == 0)
{
lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; 
lean_dec_ref_known(v___x_348_, 1);
v___x_349_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg___closed__0));
v___x_350_ = l_List_lengthTR___redArg(v_fst_332_);
lean_dec(v_fst_332_);
v___x_351_ = l_Nat_reprFast(v___x_350_);
v___x_352_ = lean_string_append(v___x_349_, v___x_351_);
lean_dec_ref(v___x_351_);
v___x_353_ = ((lean_object*)(lp_honk_x2dproof_main___closed__3));
v___x_354_ = lean_string_append(v___x_352_, v___x_353_);
lean_inc(v_a_343_);
v___x_355_ = l_Nat_reprFast(v_a_343_);
v___x_356_ = lean_string_append(v___x_354_, v___x_355_);
lean_dec_ref(v___x_355_);
v___x_357_ = ((lean_object*)(lp_honk_x2dproof_main___closed__4));
v___x_358_ = lean_string_append(v___x_356_, v___x_357_);
v___x_359_ = l_List_lengthTR___redArg(v___x_344_);
lean_dec(v___x_344_);
v___x_360_ = l_Nat_reprFast(v___x_359_);
v___x_361_ = lean_string_append(v___x_358_, v___x_360_);
lean_dec_ref(v___x_360_);
v___x_362_ = ((lean_object*)(lp_honk_x2dproof_main___closed__5));
v___x_363_ = lean_string_append(v___x_361_, v___x_362_);
v___x_364_ = l_List_lengthTR___redArg(v_pending_347_);
lean_dec(v_pending_347_);
v___x_365_ = l_Nat_reprFast(v___x_364_);
v___x_366_ = lean_string_append(v___x_363_, v___x_365_);
lean_dec_ref(v___x_365_);
v___x_367_ = ((lean_object*)(lp_honk_x2dproof_main___closed__6));
v___x_368_ = lean_string_append(v___x_366_, v___x_367_);
v___x_369_ = lp_honk_x2dproof_IO_println___at___00main_spec__0(v___x_368_);
if (lean_obj_tag(v___x_369_) == 0)
{
lean_object* v___x_371_; uint8_t v_isShared_372_; uint8_t v_isSharedCheck_382_; 
v_isSharedCheck_382_ = !lean_is_exclusive(v___x_369_);
if (v_isSharedCheck_382_ == 0)
{
lean_object* v_unused_383_; 
v_unused_383_ = lean_ctor_get(v___x_369_, 0);
lean_dec(v_unused_383_);
v___x_371_ = v___x_369_;
v_isShared_372_ = v_isSharedCheck_382_;
goto v_resetjp_370_;
}
else
{
lean_dec(v___x_369_);
v___x_371_ = lean_box(0);
v_isShared_372_ = v_isSharedCheck_382_;
goto v_resetjp_370_;
}
v_resetjp_370_:
{
uint8_t v___x_373_; 
v___x_373_ = lean_nat_dec_eq(v_a_343_, v_bad_294_);
lean_dec(v_a_343_);
if (v___x_373_ == 0)
{
lean_object* v___x_374_; lean_object* v___x_376_; 
v___x_374_ = lp_honk_x2dproof_main___boxed__const__2;
if (v_isShared_372_ == 0)
{
lean_ctor_set(v___x_371_, 0, v___x_374_);
v___x_376_ = v___x_371_;
goto v_reusejp_375_;
}
else
{
lean_object* v_reuseFailAlloc_377_; 
v_reuseFailAlloc_377_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_377_, 0, v___x_374_);
v___x_376_ = v_reuseFailAlloc_377_;
goto v_reusejp_375_;
}
v_reusejp_375_:
{
return v___x_376_;
}
}
else
{
lean_object* v___x_378_; lean_object* v___x_380_; 
v___x_378_ = lp_honk_x2dproof_main___boxed__const__3;
if (v_isShared_372_ == 0)
{
lean_ctor_set(v___x_371_, 0, v___x_378_);
v___x_380_ = v___x_371_;
goto v_reusejp_379_;
}
else
{
lean_object* v_reuseFailAlloc_381_; 
v_reuseFailAlloc_381_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_381_, 0, v___x_378_);
v___x_380_ = v_reuseFailAlloc_381_;
goto v_reusejp_379_;
}
v_reusejp_379_:
{
return v___x_380_;
}
}
}
}
else
{
lean_object* v_a_384_; lean_object* v___x_386_; uint8_t v_isShared_387_; uint8_t v_isSharedCheck_391_; 
lean_dec(v_a_343_);
v_a_384_ = lean_ctor_get(v___x_369_, 0);
v_isSharedCheck_391_ = !lean_is_exclusive(v___x_369_);
if (v_isSharedCheck_391_ == 0)
{
v___x_386_ = v___x_369_;
v_isShared_387_ = v_isSharedCheck_391_;
goto v_resetjp_385_;
}
else
{
lean_inc(v_a_384_);
lean_dec(v___x_369_);
v___x_386_ = lean_box(0);
v_isShared_387_ = v_isSharedCheck_391_;
goto v_resetjp_385_;
}
v_resetjp_385_:
{
lean_object* v___x_389_; 
if (v_isShared_387_ == 0)
{
v___x_389_ = v___x_386_;
goto v_reusejp_388_;
}
else
{
lean_object* v_reuseFailAlloc_390_; 
v_reuseFailAlloc_390_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_390_, 0, v_a_384_);
v___x_389_ = v_reuseFailAlloc_390_;
goto v_reusejp_388_;
}
v_reusejp_388_:
{
return v___x_389_;
}
}
}
}
else
{
lean_object* v_a_392_; lean_object* v___x_394_; uint8_t v_isShared_395_; uint8_t v_isSharedCheck_399_; 
lean_dec(v_pending_347_);
lean_dec(v___x_344_);
lean_dec(v_a_343_);
lean_dec(v_fst_332_);
v_a_392_ = lean_ctor_get(v___x_348_, 0);
v_isSharedCheck_399_ = !lean_is_exclusive(v___x_348_);
if (v_isSharedCheck_399_ == 0)
{
v___x_394_ = v___x_348_;
v_isShared_395_ = v_isSharedCheck_399_;
goto v_resetjp_393_;
}
else
{
lean_inc(v_a_392_);
lean_dec(v___x_348_);
v___x_394_ = lean_box(0);
v_isShared_395_ = v_isSharedCheck_399_;
goto v_resetjp_393_;
}
v_resetjp_393_:
{
lean_object* v___x_397_; 
if (v_isShared_395_ == 0)
{
v___x_397_ = v___x_394_;
goto v_reusejp_396_;
}
else
{
lean_object* v_reuseFailAlloc_398_; 
v_reuseFailAlloc_398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_398_, 0, v_a_392_);
v___x_397_ = v_reuseFailAlloc_398_;
goto v_reusejp_396_;
}
v_reusejp_396_:
{
return v___x_397_;
}
}
}
}
else
{
lean_object* v_a_400_; lean_object* v___x_402_; uint8_t v_isShared_403_; uint8_t v_isSharedCheck_407_; 
lean_dec(v___x_344_);
lean_dec(v_a_343_);
lean_dec(v_snd_333_);
lean_dec(v_fst_332_);
v_a_400_ = lean_ctor_get(v___x_346_, 0);
v_isSharedCheck_407_ = !lean_is_exclusive(v___x_346_);
if (v_isSharedCheck_407_ == 0)
{
v___x_402_ = v___x_346_;
v_isShared_403_ = v_isSharedCheck_407_;
goto v_resetjp_401_;
}
else
{
lean_inc(v_a_400_);
lean_dec(v___x_346_);
v___x_402_ = lean_box(0);
v_isShared_403_ = v_isSharedCheck_407_;
goto v_resetjp_401_;
}
v_resetjp_401_:
{
lean_object* v___x_405_; 
if (v_isShared_403_ == 0)
{
v___x_405_ = v___x_402_;
goto v_reusejp_404_;
}
else
{
lean_object* v_reuseFailAlloc_406_; 
v_reuseFailAlloc_406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_406_, 0, v_a_400_);
v___x_405_ = v_reuseFailAlloc_406_;
goto v_reusejp_404_;
}
v_reusejp_404_:
{
return v___x_405_;
}
}
}
}
else
{
lean_object* v_a_408_; lean_object* v___x_410_; uint8_t v_isShared_411_; uint8_t v_isSharedCheck_415_; 
lean_dec(v_snd_333_);
lean_dec(v_fst_332_);
lean_dec(v_file_296_);
v_a_408_ = lean_ctor_get(v___x_342_, 0);
v_isSharedCheck_415_ = !lean_is_exclusive(v___x_342_);
if (v_isSharedCheck_415_ == 0)
{
v___x_410_ = v___x_342_;
v_isShared_411_ = v_isSharedCheck_415_;
goto v_resetjp_409_;
}
else
{
lean_inc(v_a_408_);
lean_dec(v___x_342_);
v___x_410_ = lean_box(0);
v_isShared_411_ = v_isSharedCheck_415_;
goto v_resetjp_409_;
}
v_resetjp_409_:
{
lean_object* v___x_413_; 
if (v_isShared_411_ == 0)
{
v___x_413_ = v___x_410_;
goto v_reusejp_412_;
}
else
{
lean_object* v_reuseFailAlloc_414_; 
v_reuseFailAlloc_414_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_414_, 0, v_a_408_);
v___x_413_ = v_reuseFailAlloc_414_;
goto v_reusejp_412_;
}
v_reusejp_412_:
{
return v___x_413_;
}
}
}
}
else
{
lean_object* v_a_416_; lean_object* v___x_418_; uint8_t v_isShared_419_; uint8_t v_isSharedCheck_423_; 
lean_dec(v___x_338_);
lean_dec(v_snd_333_);
lean_dec(v_fst_332_);
lean_dec(v_file_296_);
v_a_416_ = lean_ctor_get(v___x_339_, 0);
v_isSharedCheck_423_ = !lean_is_exclusive(v___x_339_);
if (v_isSharedCheck_423_ == 0)
{
v___x_418_ = v___x_339_;
v_isShared_419_ = v_isSharedCheck_423_;
goto v_resetjp_417_;
}
else
{
lean_inc(v_a_416_);
lean_dec(v___x_339_);
v___x_418_ = lean_box(0);
v_isShared_419_ = v_isSharedCheck_423_;
goto v_resetjp_417_;
}
v_resetjp_417_:
{
lean_object* v___x_421_; 
if (v_isShared_419_ == 0)
{
v___x_421_ = v___x_418_;
goto v_reusejp_420_;
}
else
{
lean_object* v_reuseFailAlloc_422_; 
v_reuseFailAlloc_422_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_422_, 0, v_a_416_);
v___x_421_ = v_reuseFailAlloc_422_;
goto v_reusejp_420_;
}
v_reusejp_420_:
{
return v___x_421_;
}
}
}
}
}
else
{
lean_object* v_a_424_; lean_object* v___x_426_; uint8_t v_isShared_427_; uint8_t v_isSharedCheck_431_; 
lean_dec(v_file_296_);
v_a_424_ = lean_ctor_get(v___x_298_, 0);
v_isSharedCheck_431_ = !lean_is_exclusive(v___x_298_);
if (v_isSharedCheck_431_ == 0)
{
v___x_426_ = v___x_298_;
v_isShared_427_ = v_isSharedCheck_431_;
goto v_resetjp_425_;
}
else
{
lean_inc(v_a_424_);
lean_dec(v___x_298_);
v___x_426_ = lean_box(0);
v_isShared_427_ = v_isSharedCheck_431_;
goto v_resetjp_425_;
}
v_resetjp_425_:
{
lean_object* v___x_429_; 
if (v_isShared_427_ == 0)
{
v___x_429_ = v___x_426_;
goto v_reusejp_428_;
}
else
{
lean_object* v_reuseFailAlloc_430_; 
v_reuseFailAlloc_430_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_430_, 0, v_a_424_);
v___x_429_ = v_reuseFailAlloc_430_;
goto v_reusejp_428_;
}
v_reusejp_428_:
{
return v___x_429_;
}
}
}
}
else
{
lean_object* v___x_432_; lean_object* v___x_433_; 
lean_dec(v_file_296_);
v___x_432_ = ((lean_object*)(lp_honk_x2dproof_main___closed__7));
v___x_433_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_432_);
if (lean_obj_tag(v___x_433_) == 0)
{
lean_object* v___x_435_; uint8_t v_isShared_436_; uint8_t v_isSharedCheck_441_; 
v_isSharedCheck_441_ = !lean_is_exclusive(v___x_433_);
if (v_isSharedCheck_441_ == 0)
{
lean_object* v_unused_442_; 
v_unused_442_ = lean_ctor_get(v___x_433_, 0);
lean_dec(v_unused_442_);
v___x_435_ = v___x_433_;
v_isShared_436_ = v_isSharedCheck_441_;
goto v_resetjp_434_;
}
else
{
lean_dec(v___x_433_);
v___x_435_ = lean_box(0);
v_isShared_436_ = v_isSharedCheck_441_;
goto v_resetjp_434_;
}
v_resetjp_434_:
{
lean_object* v___x_437_; lean_object* v___x_439_; 
v___x_437_ = lp_honk_x2dproof_main___boxed__const__1;
if (v_isShared_436_ == 0)
{
lean_ctor_set(v___x_435_, 0, v___x_437_);
v___x_439_ = v___x_435_;
goto v_reusejp_438_;
}
else
{
lean_object* v_reuseFailAlloc_440_; 
v_reuseFailAlloc_440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_440_, 0, v___x_437_);
v___x_439_ = v_reuseFailAlloc_440_;
goto v_reusejp_438_;
}
v_reusejp_438_:
{
return v___x_439_;
}
}
}
else
{
lean_object* v_a_443_; lean_object* v___x_445_; uint8_t v_isShared_446_; uint8_t v_isSharedCheck_450_; 
v_a_443_ = lean_ctor_get(v___x_433_, 0);
v_isSharedCheck_450_ = !lean_is_exclusive(v___x_433_);
if (v_isSharedCheck_450_ == 0)
{
v___x_445_ = v___x_433_;
v_isShared_446_ = v_isSharedCheck_450_;
goto v_resetjp_444_;
}
else
{
lean_inc(v_a_443_);
lean_dec(v___x_433_);
v___x_445_ = lean_box(0);
v_isShared_446_ = v_isSharedCheck_450_;
goto v_resetjp_444_;
}
v_resetjp_444_:
{
lean_object* v___x_448_; 
if (v_isShared_446_ == 0)
{
v___x_448_ = v___x_445_;
goto v_reusejp_447_;
}
else
{
lean_object* v_reuseFailAlloc_449_; 
v_reuseFailAlloc_449_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_449_, 0, v_a_443_);
v___x_448_ = v_reuseFailAlloc_449_;
goto v_reusejp_447_;
}
v_reusejp_447_:
{
return v___x_448_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___boxed(lean_object* v_args_451_, lean_object* v_a_452_){
_start:
{
lean_object* v_res_453_; 
v_res_453_ = _lean_main(v_args_451_);
return v_res_453_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__6(lean_object* v_as_454_, lean_object* v_as_x27_455_, lean_object* v_b_456_, lean_object* v_a_457_){
_start:
{
lean_object* v___x_459_; 
v___x_459_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__6___redArg(v_as_x27_455_, v_b_456_);
return v___x_459_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__6___boxed(lean_object* v_as_460_, lean_object* v_as_x27_461_, lean_object* v_b_462_, lean_object* v_a_463_, lean_object* v___y_464_){
_start:
{
lean_object* v_res_465_; 
v_res_465_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__6(v_as_460_, v_as_x27_461_, v_b_462_, v_a_463_);
lean_dec(v_as_x27_461_);
lean_dec(v_as_460_);
return v_res_465_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__7(lean_object* v___x_466_, lean_object* v_as_467_, lean_object* v_as_x27_468_, lean_object* v_b_469_, lean_object* v_a_470_){
_start:
{
lean_object* v___x_472_; 
v___x_472_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__7___redArg(v___x_466_, v_as_x27_468_, v_b_469_);
return v___x_472_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__7___boxed(lean_object* v___x_473_, lean_object* v_as_474_, lean_object* v_as_x27_475_, lean_object* v_b_476_, lean_object* v_a_477_, lean_object* v___y_478_){
_start:
{
lean_object* v_res_479_; 
v_res_479_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__7(v___x_473_, v_as_474_, v_as_x27_475_, v_b_476_, v_a_477_);
lean_dec(v_as_x27_475_);
lean_dec(v_as_474_);
return v_res_479_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9(lean_object* v_as_480_, lean_object* v_as_x27_481_, lean_object* v_b_482_, lean_object* v_a_483_){
_start:
{
lean_object* v___x_485_; 
v___x_485_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg(v_as_x27_481_, v_b_482_);
return v___x_485_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___boxed(lean_object* v_as_486_, lean_object* v_as_x27_487_, lean_object* v_b_488_, lean_object* v_a_489_, lean_object* v___y_490_){
_start:
{
lean_object* v_res_491_; 
v_res_491_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9(v_as_486_, v_as_x27_487_, v_b_488_, v_a_489_);
lean_dec(v_as_x27_487_);
lean_dec(v_as_486_);
return v_res_491_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11(lean_object* v_as_492_, lean_object* v_as_x27_493_, lean_object* v_b_494_, lean_object* v_a_495_){
_start:
{
lean_object* v___x_497_; 
v___x_497_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg(v_as_x27_493_, v_b_494_);
return v___x_497_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___boxed(lean_object* v_as_498_, lean_object* v_as_x27_499_, lean_object* v_b_500_, lean_object* v_a_501_, lean_object* v___y_502_){
_start:
{
lean_object* v_res_503_; 
v_res_503_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11(v_as_498_, v_as_x27_499_, v_b_500_, v_a_501_);
lean_dec(v_as_x27_499_);
lean_dec(v_as_498_);
return v_res_503_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12(lean_object* v_as_504_, lean_object* v_as_x27_505_, lean_object* v_b_506_, lean_object* v_a_507_){
_start:
{
lean_object* v___x_509_; 
v___x_509_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg(v_as_x27_505_, v_b_506_);
return v___x_509_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___boxed(lean_object* v_as_510_, lean_object* v_as_x27_511_, lean_object* v_b_512_, lean_object* v_a_513_, lean_object* v___y_514_){
_start:
{
lean_object* v_res_515_; 
v_res_515_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12(v_as_510_, v_as_x27_511_, v_b_512_, v_a_513_);
lean_dec(v_as_x27_511_);
lean_dec(v_as_510_);
return v_res_515_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_honk_x2dproof_HonkProof_VerifySimple(uint8_t builtin);
lean_object* initialize_honk_x2dproof_HonkProof_VerifyLink(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_honk_x2dproof_VerifyMain(uint8_t builtin) {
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
res = initialize_honk_x2dproof_HonkProof_VerifySimple(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_honk_x2dproof_HonkProof_VerifyLink(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_honk_x2dproof_main___boxed__const__1 = _init_lp_honk_x2dproof_main___boxed__const__1();
lean_mark_persistent(lp_honk_x2dproof_main___boxed__const__1);
lp_honk_x2dproof_main___boxed__const__2 = _init_lp_honk_x2dproof_main___boxed__const__2();
lean_mark_persistent(lp_honk_x2dproof_main___boxed__const__2);
lp_honk_x2dproof_main___boxed__const__3 = _init_lp_honk_x2dproof_main___boxed__const__3();
lean_mark_persistent(lp_honk_x2dproof_main___boxed__const__3);
return lean_io_result_mk_ok(lean_box(0));
}
char ** lean_setup_args(int argc, char ** argv);
#if defined(WIN32) || defined(_WIN32)
#include <windows.h>
#endif
lean_object* run_main(int argc, char ** argv) {
    lean_object* in = lean_box(0);
    int i = argc;
    while (i > 1) {
      lean_object* n;
      i--;
      n = lean_alloc_ctor(1,2,0); lean_ctor_set(n, 0, lean_mk_string(argv[i])); lean_ctor_set(n, 1, in);
      in = n;
    }
    return _lean_main(in);
}
int main(int argc, char ** argv) {
#if defined(WIN32) || defined(_WIN32)
  SetErrorMode(SEM_FAILCRITICALERRORS);
  SetConsoleOutputCP(CP_UTF8);
#endif
  lean_object* res;
  argv = lean_setup_args(argc, argv);
  res = initialize_honk_x2dproof_VerifyMain(1 /* builtin */);
  lean_io_mark_end_initialization();
  if (lean_io_result_is_ok(res)) {
    lean_dec_ref(res);
    lean_init_task_manager();
    res = lean_run_main(&run_main, argc, argv);
  }
  lean_finalize_task_manager();
  if (lean_io_result_is_ok(res)) {
    int ret = lean_unbox_uint32(lean_io_result_get_value(res));
    lean_dec_ref(res);
    return ret;
  } else {
    lean_io_result_show_error(res);
    lean_dec_ref(res);
    return 1;
  }
}
#ifdef __cplusplus
}
#endif
