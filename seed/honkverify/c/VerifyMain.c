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
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* lp_honk_x2dproof_Honk_Verify_checkFn(lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks(lean_object*, lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_List_getD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_parseFns(lean_object*, lean_object*, lean_object*);
lean_object* l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_checkClosures(lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_checkViews(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_simpleL(lean_object*);
lean_object* lean_task_spawn(lean_object*, lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* l_List_zipWith___at___00List_zip_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__5___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__5___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_IO_println___at___00main_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_IO_println___at___00main_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = ": outside checkFn_sound"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00main_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00main_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__10(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__2___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__2___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__2(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "honkverify: "};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__13___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = ": pending (not judged yet)"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__13___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__13___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__13___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__13___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__6___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__8___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "    "};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__8___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__8___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__8___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__7(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ": refused"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__13(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___lam__0(lean_object* v___x_1_, lean_object* v_x_2_){
_start:
{
lean_object* v___x_3_; 
v___x_3_ = lp_honk_x2dproof_Honk_Verify_checkClosures(v___x_1_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___lam__1(lean_object* v_fst_4_, lean_object* v_snd_5_, lean_object* v_x_6_){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = lp_honk_x2dproof_Honk_Verify_checkViews(v_fst_4_, v_snd_5_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___lam__2(lean_object* v___x_8_, lean_object* v_fst_9_, lean_object* v_snd_10_, lean_object* v_x_11_){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = lp_honk_x2dproof_Honk_Verify_checkLinks(v___x_8_, v_fst_9_, v_snd_10_);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___lam__2___boxed(lean_object* v___x_13_, lean_object* v_fst_14_, lean_object* v_snd_15_, lean_object* v_x_16_){
_start:
{
lean_object* v_res_17_; 
v_res_17_ = lp_honk_x2dproof_main___lam__2(v___x_13_, v_fst_14_, v_snd_15_, v_x_16_);
lean_dec(v___x_13_);
return v_res_17_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__5(lean_object* v_file_19_, lean_object* v_a_20_, lean_object* v_a_21_){
_start:
{
if (lean_obj_tag(v_a_20_) == 0)
{
lean_object* v___x_22_; 
v___x_22_ = l_List_reverse___redArg(v_a_21_);
return v___x_22_;
}
else
{
lean_object* v_head_23_; lean_object* v_tail_24_; lean_object* v___x_26_; uint8_t v_isShared_27_; uint8_t v_isSharedCheck_38_; 
v_head_23_ = lean_ctor_get(v_a_20_, 0);
v_tail_24_ = lean_ctor_get(v_a_20_, 1);
v_isSharedCheck_38_ = !lean_is_exclusive(v_a_20_);
if (v_isSharedCheck_38_ == 0)
{
v___x_26_ = v_a_20_;
v_isShared_27_ = v_isSharedCheck_38_;
goto v_resetjp_25_;
}
else
{
lean_inc(v_tail_24_);
lean_inc(v_head_23_);
lean_dec(v_a_20_);
v___x_26_ = lean_box(0);
v_isShared_27_ = v_isSharedCheck_38_;
goto v_resetjp_25_;
}
v_resetjp_25_:
{
lean_object* v_body_33_; uint8_t v___x_34_; 
v_body_33_ = lean_ctor_get(v_head_23_, 3);
v___x_34_ = lp_honk_x2dproof_Honk_Verify_simpleL(v_body_33_);
if (v___x_34_ == 0)
{
goto v___jp_28_;
}
else
{
lean_object* v___x_35_; uint8_t v___x_36_; 
v___x_35_ = ((lean_object*)(lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__5___closed__0));
v___x_36_ = lean_string_dec_eq(v_file_19_, v___x_35_);
if (v___x_36_ == 0)
{
lean_del_object(v___x_26_);
lean_dec(v_head_23_);
v_a_20_ = v_tail_24_;
goto _start;
}
else
{
goto v___jp_28_;
}
}
v___jp_28_:
{
lean_object* v___x_30_; 
if (v_isShared_27_ == 0)
{
lean_ctor_set(v___x_26_, 1, v_a_21_);
v___x_30_ = v___x_26_;
goto v_reusejp_29_;
}
else
{
lean_object* v_reuseFailAlloc_32_; 
v_reuseFailAlloc_32_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_32_, 0, v_head_23_);
lean_ctor_set(v_reuseFailAlloc_32_, 1, v_a_21_);
v___x_30_ = v_reuseFailAlloc_32_;
goto v_reusejp_29_;
}
v_reusejp_29_:
{
v_a_20_ = v_tail_24_;
v_a_21_ = v___x_30_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__5___boxed(lean_object* v_file_39_, lean_object* v_a_40_, lean_object* v_a_41_){
_start:
{
lean_object* v_res_42_; 
v_res_42_ = lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__5(v_file_39_, v_a_40_, v_a_41_);
lean_dec_ref(v_file_39_);
return v_res_42_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___lam__3(lean_object* v_file_43_, lean_object* v_fst_44_, lean_object* v___x_45_, lean_object* v_x_46_){
_start:
{
lean_object* v___x_47_; 
v___x_47_ = lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__5(v_file_43_, v_fst_44_, v___x_45_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___lam__3___boxed(lean_object* v_file_48_, lean_object* v_fst_49_, lean_object* v___x_50_, lean_object* v_x_51_){
_start:
{
lean_object* v_res_52_; 
v_res_52_ = lp_honk_x2dproof_main___lam__3(v_file_48_, v_fst_49_, v___x_50_, v_x_51_);
lean_dec(v_file_48_);
return v_res_52_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__4(lean_object* v_a_53_, lean_object* v_a_54_){
_start:
{
if (lean_obj_tag(v_a_53_) == 0)
{
lean_object* v___x_55_; 
v___x_55_ = l_List_reverse___redArg(v_a_54_);
return v___x_55_;
}
else
{
lean_object* v_head_56_; lean_object* v_tail_57_; lean_object* v___x_59_; uint8_t v_isShared_60_; uint8_t v_isSharedCheck_66_; 
v_head_56_ = lean_ctor_get(v_a_53_, 0);
v_tail_57_ = lean_ctor_get(v_a_53_, 1);
v_isSharedCheck_66_ = !lean_is_exclusive(v_a_53_);
if (v_isSharedCheck_66_ == 0)
{
v___x_59_ = v_a_53_;
v_isShared_60_ = v_isSharedCheck_66_;
goto v_resetjp_58_;
}
else
{
lean_inc(v_tail_57_);
lean_inc(v_head_56_);
lean_dec(v_a_53_);
v___x_59_ = lean_box(0);
v_isShared_60_ = v_isSharedCheck_66_;
goto v_resetjp_58_;
}
v_resetjp_58_:
{
lean_object* v___x_61_; lean_object* v___x_63_; 
v___x_61_ = lp_honk_x2dproof_Honk_Verify_checkFn(v_head_56_);
if (v_isShared_60_ == 0)
{
lean_ctor_set(v___x_59_, 1, v_a_54_);
lean_ctor_set(v___x_59_, 0, v___x_61_);
v___x_63_ = v___x_59_;
goto v_reusejp_62_;
}
else
{
lean_object* v_reuseFailAlloc_65_; 
v_reuseFailAlloc_65_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_65_, 0, v___x_61_);
lean_ctor_set(v_reuseFailAlloc_65_, 1, v_a_54_);
v___x_63_ = v_reuseFailAlloc_65_;
goto v_reusejp_62_;
}
v_reusejp_62_:
{
v_a_53_ = v_tail_57_;
v_a_54_ = v___x_63_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___lam__4(lean_object* v_fst_67_, lean_object* v___x_68_, lean_object* v_x_69_){
_start:
{
lean_object* v___x_70_; 
v___x_70_ = lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__4(v_fst_67_, v___x_68_);
return v___x_70_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object* v_s_71_){
_start:
{
lean_object* v___x_73_; lean_object* v_putStr_74_; lean_object* v___x_75_; 
v___x_73_ = lean_get_stdout();
v_putStr_74_ = lean_ctor_get(v___x_73_, 4);
lean_inc_ref(v_putStr_74_);
lean_dec_ref(v___x_73_);
v___x_75_ = lean_apply_2(v_putStr_74_, v_s_71_, lean_box(0));
return v___x_75_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object* v_s_76_, lean_object* v_a_77_){
_start:
{
lean_object* v_res_78_; 
v_res_78_ = lp_honk_x2dproof_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v_s_76_);
return v_res_78_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_IO_println___at___00main_spec__0(lean_object* v_s_79_){
_start:
{
uint32_t v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; 
v___x_81_ = 10;
v___x_82_ = lean_string_push(v_s_79_, v___x_81_);
v___x_83_ = lp_honk_x2dproof_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v___x_82_);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_IO_println___at___00main_spec__0___boxed(lean_object* v_s_84_, lean_object* v_a_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = lp_honk_x2dproof_IO_println___at___00main_spec__0(v_s_84_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg(lean_object* v_as_x27_88_, lean_object* v_b_89_){
_start:
{
if (lean_obj_tag(v_as_x27_88_) == 0)
{
lean_object* v___x_91_; 
v___x_91_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_91_, 0, v_b_89_);
return v___x_91_;
}
else
{
lean_object* v_head_92_; lean_object* v_tail_93_; lean_object* v_header_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; 
v_head_92_ = lean_ctor_get(v_as_x27_88_, 0);
v_tail_93_ = lean_ctor_get(v_as_x27_88_, 1);
v_header_94_ = lean_ctor_get(v_head_92_, 1);
v___x_95_ = lean_box(0);
v___x_96_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg___closed__0));
lean_inc_ref(v_header_94_);
v___x_97_ = lean_string_append(v_header_94_, v___x_96_);
v___x_98_ = lp_honk_x2dproof_IO_println___at___00main_spec__0(v___x_97_);
if (lean_obj_tag(v___x_98_) == 0)
{
lean_dec_ref_known(v___x_98_, 1);
v_as_x27_88_ = v_tail_93_;
v_b_89_ = v___x_95_;
goto _start;
}
else
{
return v___x_98_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg___boxed(lean_object* v_as_x27_100_, lean_object* v_b_101_, lean_object* v___y_102_){
_start:
{
lean_object* v_res_103_; 
v_res_103_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg(v_as_x27_100_, v_b_101_);
lean_dec(v_as_x27_100_);
return v_res_103_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1(lean_object* v_file_104_, lean_object* v_a_105_, lean_object* v_a_106_){
_start:
{
if (lean_obj_tag(v_a_105_) == 0)
{
lean_object* v___x_107_; 
v___x_107_ = l_List_reverse___redArg(v_a_106_);
return v___x_107_;
}
else
{
lean_object* v_head_108_; lean_object* v_tail_109_; lean_object* v___x_111_; uint8_t v_isShared_112_; uint8_t v_isSharedCheck_122_; 
v_head_108_ = lean_ctor_get(v_a_105_, 0);
v_tail_109_ = lean_ctor_get(v_a_105_, 1);
v_isSharedCheck_122_ = !lean_is_exclusive(v_a_105_);
if (v_isSharedCheck_122_ == 0)
{
v___x_111_ = v_a_105_;
v_isShared_112_ = v_isSharedCheck_122_;
goto v_resetjp_110_;
}
else
{
lean_inc(v_tail_109_);
lean_inc(v_head_108_);
lean_dec(v_a_105_);
v___x_111_ = lean_box(0);
v_isShared_112_ = v_isSharedCheck_122_;
goto v_resetjp_110_;
}
v_resetjp_110_:
{
lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_118_ = ((lean_object*)(lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__5___closed__0));
v___x_119_ = lean_string_dec_eq(v_head_108_, v___x_118_);
if (v___x_119_ == 0)
{
goto v___jp_113_;
}
else
{
uint8_t v___x_120_; 
v___x_120_ = lean_string_dec_eq(v_file_104_, v___x_118_);
if (v___x_120_ == 0)
{
lean_del_object(v___x_111_);
lean_dec(v_head_108_);
v_a_105_ = v_tail_109_;
goto _start;
}
else
{
goto v___jp_113_;
}
}
v___jp_113_:
{
lean_object* v___x_115_; 
if (v_isShared_112_ == 0)
{
lean_ctor_set(v___x_111_, 1, v_a_106_);
v___x_115_ = v___x_111_;
goto v_reusejp_114_;
}
else
{
lean_object* v_reuseFailAlloc_117_; 
v_reuseFailAlloc_117_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_117_, 0, v_head_108_);
lean_ctor_set(v_reuseFailAlloc_117_, 1, v_a_106_);
v___x_115_ = v_reuseFailAlloc_117_;
goto v_reusejp_114_;
}
v_reusejp_114_:
{
v_a_105_ = v_tail_109_;
v_a_106_ = v___x_115_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1___boxed(lean_object* v_file_123_, lean_object* v_a_124_, lean_object* v_a_125_){
_start:
{
lean_object* v_res_126_; 
v_res_126_ = lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1(v_file_123_, v_a_124_, v_a_125_);
lean_dec_ref(v_file_123_);
return v_res_126_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00main_spec__3(lean_object* v_e_127_, lean_object* v_x_128_){
_start:
{
if (lean_obj_tag(v_x_128_) == 0)
{
uint8_t v___x_129_; 
v___x_129_ = 0;
return v___x_129_;
}
else
{
lean_object* v_head_130_; lean_object* v_tail_131_; lean_object* v_header_132_; lean_object* v_fst_133_; uint8_t v___x_134_; 
v_head_130_ = lean_ctor_get(v_x_128_, 0);
v_tail_131_ = lean_ctor_get(v_x_128_, 1);
v_header_132_ = lean_ctor_get(v_head_130_, 1);
v_fst_133_ = lean_ctor_get(v_e_127_, 0);
v___x_134_ = lean_string_dec_eq(v_header_132_, v_fst_133_);
if (v___x_134_ == 0)
{
v_x_128_ = v_tail_131_;
goto _start;
}
else
{
return v___x_134_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00main_spec__3___boxed(lean_object* v_e_136_, lean_object* v_x_137_){
_start:
{
uint8_t v_res_138_; lean_object* v_r_139_; 
v_res_138_ = lp_honk_x2dproof_List_any___at___00main_spec__3(v_e_136_, v_x_137_);
lean_dec(v_x_137_);
lean_dec_ref(v_e_136_);
v_r_139_ = lean_box(v_res_138_);
return v_r_139_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__10(lean_object* v_fst_140_, lean_object* v_file_141_, lean_object* v_a_142_, lean_object* v_a_143_){
_start:
{
if (lean_obj_tag(v_a_142_) == 0)
{
lean_object* v___x_144_; 
v___x_144_ = l_List_reverse___redArg(v_a_143_);
return v___x_144_;
}
else
{
lean_object* v_head_145_; lean_object* v_tail_146_; lean_object* v___x_148_; uint8_t v_isShared_149_; uint8_t v_isSharedCheck_159_; 
v_head_145_ = lean_ctor_get(v_a_142_, 0);
v_tail_146_ = lean_ctor_get(v_a_142_, 1);
v_isSharedCheck_159_ = !lean_is_exclusive(v_a_142_);
if (v_isSharedCheck_159_ == 0)
{
v___x_148_ = v_a_142_;
v_isShared_149_ = v_isSharedCheck_159_;
goto v_resetjp_147_;
}
else
{
lean_inc(v_tail_146_);
lean_inc(v_head_145_);
lean_dec(v_a_142_);
v___x_148_ = lean_box(0);
v_isShared_149_ = v_isSharedCheck_159_;
goto v_resetjp_147_;
}
v_resetjp_147_:
{
uint8_t v___x_155_; 
v___x_155_ = lp_honk_x2dproof_List_any___at___00main_spec__3(v_head_145_, v_fst_140_);
if (v___x_155_ == 0)
{
goto v___jp_150_;
}
else
{
lean_object* v___x_156_; uint8_t v___x_157_; 
v___x_156_ = ((lean_object*)(lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__5___closed__0));
v___x_157_ = lean_string_dec_eq(v_file_141_, v___x_156_);
if (v___x_157_ == 0)
{
lean_del_object(v___x_148_);
lean_dec(v_head_145_);
v_a_142_ = v_tail_146_;
goto _start;
}
else
{
goto v___jp_150_;
}
}
v___jp_150_:
{
lean_object* v___x_152_; 
if (v_isShared_149_ == 0)
{
lean_ctor_set(v___x_148_, 1, v_a_143_);
v___x_152_ = v___x_148_;
goto v_reusejp_151_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v_head_145_);
lean_ctor_set(v_reuseFailAlloc_154_, 1, v_a_143_);
v___x_152_ = v_reuseFailAlloc_154_;
goto v_reusejp_151_;
}
v_reusejp_151_:
{
v_a_142_ = v_tail_146_;
v_a_143_ = v___x_152_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__10___boxed(lean_object* v_fst_160_, lean_object* v_file_161_, lean_object* v_a_162_, lean_object* v_a_163_){
_start:
{
lean_object* v_res_164_; 
v_res_164_ = lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__10(v_fst_160_, v_file_161_, v_a_162_, v_a_163_);
lean_dec_ref(v_file_161_);
lean_dec(v_fst_160_);
return v_res_164_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__2(lean_object* v_a_166_, lean_object* v_a_167_){
_start:
{
if (lean_obj_tag(v_a_166_) == 0)
{
lean_object* v___x_168_; 
v___x_168_ = l_List_reverse___redArg(v_a_167_);
return v___x_168_;
}
else
{
lean_object* v_head_169_; lean_object* v_tail_170_; lean_object* v___x_172_; uint8_t v_isShared_173_; uint8_t v_isSharedCheck_182_; 
v_head_169_ = lean_ctor_get(v_a_166_, 0);
v_tail_170_ = lean_ctor_get(v_a_166_, 1);
v_isSharedCheck_182_ = !lean_is_exclusive(v_a_166_);
if (v_isSharedCheck_182_ == 0)
{
v___x_172_ = v_a_166_;
v_isShared_173_ = v_isSharedCheck_182_;
goto v_resetjp_171_;
}
else
{
lean_inc(v_tail_170_);
lean_inc(v_head_169_);
lean_dec(v_a_166_);
v___x_172_ = lean_box(0);
v_isShared_173_ = v_isSharedCheck_182_;
goto v_resetjp_171_;
}
v_resetjp_171_:
{
lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_179_; 
v___x_174_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__2___closed__0));
v___x_175_ = lean_unsigned_to_nat(0u);
v___x_176_ = lean_box(0);
v___x_177_ = l_String_splitOnAux(v_head_169_, v___x_174_, v___x_175_, v___x_175_, v___x_175_, v___x_176_);
lean_dec(v_head_169_);
if (v_isShared_173_ == 0)
{
lean_ctor_set(v___x_172_, 1, v_a_167_);
lean_ctor_set(v___x_172_, 0, v___x_177_);
v___x_179_ = v___x_172_;
goto v_reusejp_178_;
}
else
{
lean_object* v_reuseFailAlloc_181_; 
v_reuseFailAlloc_181_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_181_, 0, v___x_177_);
lean_ctor_set(v_reuseFailAlloc_181_, 1, v_a_167_);
v___x_179_ = v_reuseFailAlloc_181_;
goto v_reusejp_178_;
}
v_reusejp_178_:
{
v_a_166_ = v_tail_170_;
v_a_167_ = v___x_179_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg(lean_object* v_as_x27_184_, lean_object* v_b_185_){
_start:
{
if (lean_obj_tag(v_as_x27_184_) == 0)
{
lean_object* v___x_187_; 
v___x_187_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_187_, 0, v_b_185_);
return v___x_187_;
}
else
{
lean_object* v_head_188_; lean_object* v_tail_189_; lean_object* v_snd_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; 
v_head_188_ = lean_ctor_get(v_as_x27_184_, 0);
v_tail_189_ = lean_ctor_get(v_as_x27_184_, 1);
v_snd_190_ = lean_ctor_get(v_head_188_, 1);
v___x_191_ = lean_unsigned_to_nat(1u);
v___x_192_ = lean_nat_add(v_b_185_, v___x_191_);
lean_dec(v_b_185_);
v___x_193_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg___closed__0));
v___x_194_ = lean_string_append(v___x_193_, v_snd_190_);
v___x_195_ = lp_honk_x2dproof_IO_println___at___00main_spec__0(v___x_194_);
if (lean_obj_tag(v___x_195_) == 0)
{
lean_dec_ref_known(v___x_195_, 1);
v_as_x27_184_ = v_tail_189_;
v_b_185_ = v___x_192_;
goto _start;
}
else
{
lean_object* v_a_197_; lean_object* v___x_199_; uint8_t v_isShared_200_; uint8_t v_isSharedCheck_204_; 
lean_dec(v___x_192_);
v_a_197_ = lean_ctor_get(v___x_195_, 0);
v_isSharedCheck_204_ = !lean_is_exclusive(v___x_195_);
if (v_isSharedCheck_204_ == 0)
{
v___x_199_ = v___x_195_;
v_isShared_200_ = v_isSharedCheck_204_;
goto v_resetjp_198_;
}
else
{
lean_inc(v_a_197_);
lean_dec(v___x_195_);
v___x_199_ = lean_box(0);
v_isShared_200_ = v_isSharedCheck_204_;
goto v_resetjp_198_;
}
v_resetjp_198_:
{
lean_object* v___x_202_; 
if (v_isShared_200_ == 0)
{
v___x_202_ = v___x_199_;
goto v_reusejp_201_;
}
else
{
lean_object* v_reuseFailAlloc_203_; 
v_reuseFailAlloc_203_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_203_, 0, v_a_197_);
v___x_202_ = v_reuseFailAlloc_203_;
goto v_reusejp_201_;
}
v_reusejp_201_:
{
return v___x_202_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg___boxed(lean_object* v_as_x27_205_, lean_object* v_b_206_, lean_object* v___y_207_){
_start:
{
lean_object* v_res_208_; 
v_res_208_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg(v_as_x27_205_, v_b_206_);
lean_dec(v_as_x27_205_);
return v_res_208_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__13___redArg(lean_object* v_as_x27_210_, lean_object* v_b_211_){
_start:
{
if (lean_obj_tag(v_as_x27_210_) == 0)
{
lean_object* v___x_213_; 
v___x_213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_213_, 0, v_b_211_);
return v___x_213_;
}
else
{
lean_object* v_head_214_; lean_object* v_tail_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; 
v_head_214_ = lean_ctor_get(v_as_x27_210_, 0);
v_tail_215_ = lean_ctor_get(v_as_x27_210_, 1);
v___x_216_ = lean_box(0);
v___x_217_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__13___redArg___closed__0));
lean_inc(v_head_214_);
v___x_218_ = lean_string_append(v_head_214_, v___x_217_);
v___x_219_ = lp_honk_x2dproof_IO_println___at___00main_spec__0(v___x_218_);
if (lean_obj_tag(v___x_219_) == 0)
{
lean_dec_ref_known(v___x_219_, 1);
v_as_x27_210_ = v_tail_215_;
v_b_211_ = v___x_216_;
goto _start;
}
else
{
return v___x_219_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__13___redArg___boxed(lean_object* v_as_x27_221_, lean_object* v_b_222_, lean_object* v___y_223_){
_start:
{
lean_object* v_res_224_; 
v_res_224_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__13___redArg(v_as_x27_221_, v_b_222_);
lean_dec(v_as_x27_221_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__6(lean_object* v_fst_225_, lean_object* v_a_226_, lean_object* v_a_227_){
_start:
{
if (lean_obj_tag(v_a_226_) == 0)
{
lean_object* v___x_228_; 
v___x_228_ = l_List_reverse___redArg(v_a_227_);
return v___x_228_;
}
else
{
lean_object* v_head_229_; lean_object* v_tail_230_; lean_object* v___x_232_; uint8_t v_isShared_233_; uint8_t v_isSharedCheck_242_; 
v_head_229_ = lean_ctor_get(v_a_226_, 0);
v_tail_230_ = lean_ctor_get(v_a_226_, 1);
v_isSharedCheck_242_ = !lean_is_exclusive(v_a_226_);
if (v_isSharedCheck_242_ == 0)
{
v___x_232_ = v_a_226_;
v_isShared_233_ = v_isSharedCheck_242_;
goto v_resetjp_231_;
}
else
{
lean_inc(v_tail_230_);
lean_inc(v_head_229_);
lean_dec(v_a_226_);
v___x_232_ = lean_box(0);
v_isShared_233_ = v_isSharedCheck_242_;
goto v_resetjp_231_;
}
v_resetjp_231_:
{
lean_object* v_fst_234_; lean_object* v_header_235_; uint8_t v___x_236_; 
v_fst_234_ = lean_ctor_get(v_head_229_, 0);
v_header_235_ = lean_ctor_get(v_fst_225_, 1);
v___x_236_ = lean_string_dec_eq(v_fst_234_, v_header_235_);
if (v___x_236_ == 0)
{
lean_del_object(v___x_232_);
lean_dec(v_head_229_);
v_a_226_ = v_tail_230_;
goto _start;
}
else
{
lean_object* v___x_239_; 
if (v_isShared_233_ == 0)
{
lean_ctor_set(v___x_232_, 1, v_a_227_);
v___x_239_ = v___x_232_;
goto v_reusejp_238_;
}
else
{
lean_object* v_reuseFailAlloc_241_; 
v_reuseFailAlloc_241_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_241_, 0, v_head_229_);
lean_ctor_set(v_reuseFailAlloc_241_, 1, v_a_227_);
v___x_239_ = v_reuseFailAlloc_241_;
goto v_reusejp_238_;
}
v_reusejp_238_:
{
v_a_226_ = v_tail_230_;
v_a_227_ = v___x_239_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__6___boxed(lean_object* v_fst_243_, lean_object* v_a_244_, lean_object* v_a_245_){
_start:
{
lean_object* v_res_246_; 
v_res_246_ = lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__6(v_fst_243_, v_a_244_, v_a_245_);
lean_dec_ref(v_fst_243_);
return v_res_246_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__8___redArg(lean_object* v_as_x27_248_, lean_object* v_b_249_){
_start:
{
if (lean_obj_tag(v_as_x27_248_) == 0)
{
lean_object* v___x_251_; 
v___x_251_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_251_, 0, v_b_249_);
return v___x_251_;
}
else
{
lean_object* v_head_252_; lean_object* v_tail_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; 
v_head_252_ = lean_ctor_get(v_as_x27_248_, 0);
v_tail_253_ = lean_ctor_get(v_as_x27_248_, 1);
v___x_254_ = lean_box(0);
v___x_255_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__8___redArg___closed__0));
v___x_256_ = lean_string_append(v___x_255_, v_head_252_);
v___x_257_ = lp_honk_x2dproof_IO_println___at___00main_spec__0(v___x_256_);
if (lean_obj_tag(v___x_257_) == 0)
{
lean_dec_ref_known(v___x_257_, 1);
v_as_x27_248_ = v_tail_253_;
v_b_249_ = v___x_254_;
goto _start;
}
else
{
return v___x_257_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__8___redArg___boxed(lean_object* v_as_x27_259_, lean_object* v_b_260_, lean_object* v___y_261_){
_start:
{
lean_object* v_res_262_; 
v_res_262_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__8___redArg(v_as_x27_259_, v_b_260_);
lean_dec(v_as_x27_259_);
return v_res_262_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__7(lean_object* v_a_263_, lean_object* v_a_264_){
_start:
{
if (lean_obj_tag(v_a_263_) == 0)
{
lean_object* v___x_265_; 
v___x_265_ = l_List_reverse___redArg(v_a_264_);
return v___x_265_;
}
else
{
lean_object* v_head_266_; lean_object* v_tail_267_; lean_object* v___x_269_; uint8_t v_isShared_270_; uint8_t v_isSharedCheck_276_; 
v_head_266_ = lean_ctor_get(v_a_263_, 0);
v_tail_267_ = lean_ctor_get(v_a_263_, 1);
v_isSharedCheck_276_ = !lean_is_exclusive(v_a_263_);
if (v_isSharedCheck_276_ == 0)
{
v___x_269_ = v_a_263_;
v_isShared_270_ = v_isSharedCheck_276_;
goto v_resetjp_268_;
}
else
{
lean_inc(v_tail_267_);
lean_inc(v_head_266_);
lean_dec(v_a_263_);
v___x_269_ = lean_box(0);
v_isShared_270_ = v_isSharedCheck_276_;
goto v_resetjp_268_;
}
v_resetjp_268_:
{
lean_object* v_snd_271_; lean_object* v___x_273_; 
v_snd_271_ = lean_ctor_get(v_head_266_, 1);
lean_inc(v_snd_271_);
lean_dec(v_head_266_);
if (v_isShared_270_ == 0)
{
lean_ctor_set(v___x_269_, 1, v_a_264_);
lean_ctor_set(v___x_269_, 0, v_snd_271_);
v___x_273_ = v___x_269_;
goto v_reusejp_272_;
}
else
{
lean_object* v_reuseFailAlloc_275_; 
v_reuseFailAlloc_275_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_275_, 0, v_snd_271_);
lean_ctor_set(v_reuseFailAlloc_275_, 1, v_a_264_);
v___x_273_ = v_reuseFailAlloc_275_;
goto v_reusejp_272_;
}
v_reusejp_272_:
{
v_a_263_ = v_tail_267_;
v_a_264_ = v___x_273_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg(lean_object* v___x_278_, lean_object* v_as_x27_279_, lean_object* v_b_280_){
_start:
{
if (lean_obj_tag(v_as_x27_279_) == 0)
{
lean_object* v___x_282_; 
lean_dec(v___x_278_);
v___x_282_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_282_, 0, v_b_280_);
return v___x_282_;
}
else
{
lean_object* v_head_283_; lean_object* v_tail_284_; lean_object* v_fst_285_; lean_object* v_snd_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; uint8_t v___x_291_; 
v_head_283_ = lean_ctor_get(v_as_x27_279_, 0);
v_tail_284_ = lean_ctor_get(v_as_x27_279_, 1);
v_fst_285_ = lean_ctor_get(v_head_283_, 0);
v_snd_286_ = lean_ctor_get(v_head_283_, 1);
v___x_287_ = lean_box(0);
lean_inc(v___x_278_);
v___x_288_ = lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__6(v_fst_285_, v___x_278_, v___x_287_);
v___x_289_ = lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__7(v___x_288_, v___x_287_);
lean_inc(v_snd_286_);
v___x_290_ = l_List_appendTR___redArg(v_snd_286_, v___x_289_);
v___x_291_ = l_List_isEmpty___redArg(v___x_290_);
if (v___x_291_ == 0)
{
lean_object* v_header_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; 
v_header_292_ = lean_ctor_get(v_fst_285_, 1);
v___x_293_ = lean_unsigned_to_nat(1u);
v___x_294_ = lean_nat_add(v_b_280_, v___x_293_);
lean_dec(v_b_280_);
v___x_295_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg___closed__0));
lean_inc_ref(v_header_292_);
v___x_296_ = lean_string_append(v_header_292_, v___x_295_);
v___x_297_ = lp_honk_x2dproof_IO_println___at___00main_spec__0(v___x_296_);
if (lean_obj_tag(v___x_297_) == 0)
{
lean_object* v___x_298_; lean_object* v___x_299_; 
lean_dec_ref_known(v___x_297_, 1);
v___x_298_ = lean_box(0);
v___x_299_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__8___redArg(v___x_290_, v___x_298_);
lean_dec(v___x_290_);
if (lean_obj_tag(v___x_299_) == 0)
{
lean_dec_ref_known(v___x_299_, 1);
v_as_x27_279_ = v_tail_284_;
v_b_280_ = v___x_294_;
goto _start;
}
else
{
lean_object* v_a_301_; lean_object* v___x_303_; uint8_t v_isShared_304_; uint8_t v_isSharedCheck_308_; 
lean_dec(v___x_294_);
lean_dec(v___x_278_);
v_a_301_ = lean_ctor_get(v___x_299_, 0);
v_isSharedCheck_308_ = !lean_is_exclusive(v___x_299_);
if (v_isSharedCheck_308_ == 0)
{
v___x_303_ = v___x_299_;
v_isShared_304_ = v_isSharedCheck_308_;
goto v_resetjp_302_;
}
else
{
lean_inc(v_a_301_);
lean_dec(v___x_299_);
v___x_303_ = lean_box(0);
v_isShared_304_ = v_isSharedCheck_308_;
goto v_resetjp_302_;
}
v_resetjp_302_:
{
lean_object* v___x_306_; 
if (v_isShared_304_ == 0)
{
v___x_306_ = v___x_303_;
goto v_reusejp_305_;
}
else
{
lean_object* v_reuseFailAlloc_307_; 
v_reuseFailAlloc_307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_307_, 0, v_a_301_);
v___x_306_ = v_reuseFailAlloc_307_;
goto v_reusejp_305_;
}
v_reusejp_305_:
{
return v___x_306_;
}
}
}
}
else
{
lean_object* v_a_309_; lean_object* v___x_311_; uint8_t v_isShared_312_; uint8_t v_isSharedCheck_316_; 
lean_dec(v___x_294_);
lean_dec(v___x_290_);
lean_dec(v___x_278_);
v_a_309_ = lean_ctor_get(v___x_297_, 0);
v_isSharedCheck_316_ = !lean_is_exclusive(v___x_297_);
if (v_isSharedCheck_316_ == 0)
{
v___x_311_ = v___x_297_;
v_isShared_312_ = v_isSharedCheck_316_;
goto v_resetjp_310_;
}
else
{
lean_inc(v_a_309_);
lean_dec(v___x_297_);
v___x_311_ = lean_box(0);
v_isShared_312_ = v_isSharedCheck_316_;
goto v_resetjp_310_;
}
v_resetjp_310_:
{
lean_object* v___x_314_; 
if (v_isShared_312_ == 0)
{
v___x_314_ = v___x_311_;
goto v_reusejp_313_;
}
else
{
lean_object* v_reuseFailAlloc_315_; 
v_reuseFailAlloc_315_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_315_, 0, v_a_309_);
v___x_314_ = v_reuseFailAlloc_315_;
goto v_reusejp_313_;
}
v_reusejp_313_:
{
return v___x_314_;
}
}
}
}
else
{
lean_dec(v___x_290_);
v_as_x27_279_ = v_tail_284_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg___boxed(lean_object* v___x_318_, lean_object* v_as_x27_319_, lean_object* v_b_320_, lean_object* v___y_321_){
_start:
{
lean_object* v_res_322_; 
v_res_322_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg(v___x_318_, v_as_x27_319_, v_b_320_);
lean_dec(v_as_x27_319_);
return v_res_322_;
}
}
static lean_object* _init_lp_honk_x2dproof_main___boxed__const__1(void){
_start:
{
uint32_t v___x_332_; lean_object* v___x_333_; 
v___x_332_ = 2;
v___x_333_ = lean_box_uint32(v___x_332_);
return v___x_333_;
}
}
static lean_object* _init_lp_honk_x2dproof_main___boxed__const__2(void){
_start:
{
uint32_t v___x_334_; lean_object* v___x_335_; 
v___x_334_ = 1;
v___x_335_ = lean_box_uint32(v___x_334_);
return v___x_335_;
}
}
static lean_object* _init_lp_honk_x2dproof_main___boxed__const__3(void){
_start:
{
uint32_t v___x_336_; lean_object* v___x_337_; 
v___x_336_ = 0;
v___x_337_ = lean_box_uint32(v___x_336_);
return v___x_337_;
}
}
LEAN_EXPORT lean_object* _lean_main(lean_object* v_args_338_){
_start:
{
lean_object* v_bad_340_; lean_object* v___x_341_; lean_object* v_file_342_; uint8_t v___x_343_; 
v_bad_340_ = lean_unsigned_to_nat(0u);
v___x_341_ = ((lean_object*)(lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__5___closed__0));
v_file_342_ = l_List_getD___redArg(v_args_338_, v_bad_340_, v___x_341_);
lean_dec(v_args_338_);
v___x_343_ = lean_string_dec_eq(v_file_342_, v___x_341_);
if (v___x_343_ == 0)
{
lean_object* v___x_344_; 
v___x_344_ = l_IO_FS_readFile(v_file_342_);
if (lean_obj_tag(v___x_344_) == 0)
{
lean_object* v_a_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; 
v_a_345_ = lean_ctor_get(v___x_344_, 0);
lean_inc(v_a_345_);
lean_dec_ref_known(v___x_344_, 1);
v___x_346_ = ((lean_object*)(lp_honk_x2dproof_main___closed__0));
v___x_347_ = lean_box(0);
v___x_348_ = l_String_splitOnAux(v_a_345_, v___x_346_, v_bad_340_, v_bad_340_, v_bad_340_, v___x_347_);
lean_dec(v_a_345_);
v___x_349_ = lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__1(v_file_342_, v___x_348_, v___x_347_);
v___x_350_ = lp_honk_x2dproof_List_mapTR_loop___at___00main_spec__2(v___x_349_, v___x_347_);
v___x_351_ = ((lean_object*)(lp_honk_x2dproof_main___closed__1));
lean_inc(v___x_350_);
v___x_352_ = lp_honk_x2dproof_Honk_Verify_parseFns(v___x_350_, v___x_347_, v___x_351_);
if (lean_obj_tag(v___x_352_) == 0)
{
lean_object* v_a_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; 
lean_dec(v___x_350_);
v_a_353_ = lean_ctor_get(v___x_352_, 0);
lean_inc(v_a_353_);
lean_dec_ref_known(v___x_352_, 1);
v___x_354_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg___closed__0));
v___x_355_ = lean_string_append(v___x_354_, v_file_342_);
lean_dec(v_file_342_);
v___x_356_ = ((lean_object*)(lp_honk_x2dproof_main___closed__2));
v___x_357_ = lean_string_append(v___x_355_, v___x_356_);
v___x_358_ = lean_string_append(v___x_357_, v_a_353_);
lean_dec(v_a_353_);
v___x_359_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_358_);
if (lean_obj_tag(v___x_359_) == 0)
{
lean_object* v___x_361_; uint8_t v_isShared_362_; uint8_t v_isSharedCheck_367_; 
v_isSharedCheck_367_ = !lean_is_exclusive(v___x_359_);
if (v_isSharedCheck_367_ == 0)
{
lean_object* v_unused_368_; 
v_unused_368_ = lean_ctor_get(v___x_359_, 0);
lean_dec(v_unused_368_);
v___x_361_ = v___x_359_;
v_isShared_362_ = v_isSharedCheck_367_;
goto v_resetjp_360_;
}
else
{
lean_dec(v___x_359_);
v___x_361_ = lean_box(0);
v_isShared_362_ = v_isSharedCheck_367_;
goto v_resetjp_360_;
}
v_resetjp_360_:
{
lean_object* v___x_363_; lean_object* v___x_365_; 
v___x_363_ = lp_honk_x2dproof_main___boxed__const__1;
if (v_isShared_362_ == 0)
{
lean_ctor_set(v___x_361_, 0, v___x_363_);
v___x_365_ = v___x_361_;
goto v_reusejp_364_;
}
else
{
lean_object* v_reuseFailAlloc_366_; 
v_reuseFailAlloc_366_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_366_, 0, v___x_363_);
v___x_365_ = v_reuseFailAlloc_366_;
goto v_reusejp_364_;
}
v_reusejp_364_:
{
return v___x_365_;
}
}
}
else
{
lean_object* v_a_369_; lean_object* v___x_371_; uint8_t v_isShared_372_; uint8_t v_isSharedCheck_376_; 
v_a_369_ = lean_ctor_get(v___x_359_, 0);
v_isSharedCheck_376_ = !lean_is_exclusive(v___x_359_);
if (v_isSharedCheck_376_ == 0)
{
v___x_371_ = v___x_359_;
v_isShared_372_ = v_isSharedCheck_376_;
goto v_resetjp_370_;
}
else
{
lean_inc(v_a_369_);
lean_dec(v___x_359_);
v___x_371_ = lean_box(0);
v_isShared_372_ = v_isSharedCheck_376_;
goto v_resetjp_370_;
}
v_resetjp_370_:
{
lean_object* v___x_374_; 
if (v_isShared_372_ == 0)
{
v___x_374_ = v___x_371_;
goto v_reusejp_373_;
}
else
{
lean_object* v_reuseFailAlloc_375_; 
v_reuseFailAlloc_375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_375_, 0, v_a_369_);
v___x_374_ = v_reuseFailAlloc_375_;
goto v_reusejp_373_;
}
v_reusejp_373_:
{
return v___x_374_;
}
}
}
}
else
{
lean_object* v_a_377_; lean_object* v_fst_378_; lean_object* v_snd_379_; lean_object* v___f_380_; lean_object* v___f_381_; lean_object* v___f_382_; lean_object* v___f_383_; lean_object* v___f_384_; lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; 
v_a_377_ = lean_ctor_get(v___x_352_, 0);
lean_inc(v_a_377_);
lean_dec_ref_known(v___x_352_, 1);
v_fst_378_ = lean_ctor_get(v_a_377_, 0);
lean_inc_n(v_fst_378_, 6);
v_snd_379_ = lean_ctor_get(v_a_377_, 1);
lean_inc_n(v_snd_379_, 3);
lean_dec(v_a_377_);
lean_inc(v___x_350_);
v___f_380_ = lean_alloc_closure((void*)(lp_honk_x2dproof_main___lam__0), 2, 1);
lean_closure_set(v___f_380_, 0, v___x_350_);
v___f_381_ = lean_alloc_closure((void*)(lp_honk_x2dproof_main___lam__1), 3, 2);
lean_closure_set(v___f_381_, 0, v_fst_378_);
lean_closure_set(v___f_381_, 1, v_snd_379_);
v___f_382_ = lean_alloc_closure((void*)(lp_honk_x2dproof_main___lam__2___boxed), 4, 3);
lean_closure_set(v___f_382_, 0, v___x_350_);
lean_closure_set(v___f_382_, 1, v_fst_378_);
lean_closure_set(v___f_382_, 2, v_snd_379_);
lean_inc(v_file_342_);
v___f_383_ = lean_alloc_closure((void*)(lp_honk_x2dproof_main___lam__3___boxed), 4, 3);
lean_closure_set(v___f_383_, 0, v_file_342_);
lean_closure_set(v___f_383_, 1, v_fst_378_);
lean_closure_set(v___f_383_, 2, v___x_347_);
v___f_384_ = lean_alloc_closure((void*)(lp_honk_x2dproof_main___lam__4), 3, 2);
lean_closure_set(v___f_384_, 0, v_fst_378_);
lean_closure_set(v___f_384_, 1, v___x_347_);
v___x_385_ = lean_task_spawn(v___f_380_, v_bad_340_);
v___x_386_ = lean_task_spawn(v___f_381_, v_bad_340_);
v___x_387_ = lean_task_spawn(v___f_382_, v_bad_340_);
v___x_388_ = lean_task_spawn(v___f_383_, v_bad_340_);
v___x_389_ = lean_task_spawn(v___f_384_, v_bad_340_);
v___x_390_ = lean_task_get_own(v___x_386_);
v___x_391_ = lean_task_get_own(v___x_387_);
v___x_392_ = l_List_appendTR___redArg(v___x_390_, v___x_391_);
v___x_393_ = lean_task_get_own(v___x_385_);
v___x_394_ = l_List_appendTR___redArg(v___x_392_, v___x_393_);
v___x_395_ = lean_task_get_own(v___x_389_);
v___x_396_ = l_List_zipWith___at___00List_zip_spec__0___redArg(v_fst_378_, v___x_395_);
lean_inc(v___x_394_);
v___x_397_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg(v___x_394_, v___x_396_, v_bad_340_);
lean_dec(v___x_396_);
if (lean_obj_tag(v___x_397_) == 0)
{
lean_object* v_a_398_; lean_object* v___x_399_; lean_object* v___x_400_; 
v_a_398_ = lean_ctor_get(v___x_397_, 0);
lean_inc(v_a_398_);
lean_dec_ref_known(v___x_397_, 1);
v___x_399_ = lp_honk_x2dproof_List_filterTR_loop___at___00main_spec__10(v_fst_378_, v_file_342_, v___x_394_, v___x_347_);
lean_dec(v_file_342_);
v___x_400_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg(v___x_399_, v_a_398_);
lean_dec(v___x_399_);
if (lean_obj_tag(v___x_400_) == 0)
{
lean_object* v_a_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; 
v_a_401_ = lean_ctor_get(v___x_400_, 0);
lean_inc(v_a_401_);
lean_dec_ref_known(v___x_400_, 1);
v___x_402_ = lean_task_get_own(v___x_388_);
v___x_403_ = lean_box(0);
v___x_404_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg(v___x_402_, v___x_403_);
if (lean_obj_tag(v___x_404_) == 0)
{
lean_object* v_pending_405_; lean_object* v___x_406_; 
lean_dec_ref_known(v___x_404_, 1);
v_pending_405_ = lean_ctor_get(v_snd_379_, 3);
lean_inc(v_pending_405_);
lean_dec(v_snd_379_);
v___x_406_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__13___redArg(v_pending_405_, v___x_403_);
if (lean_obj_tag(v___x_406_) == 0)
{
lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; 
lean_dec_ref_known(v___x_406_, 1);
v___x_407_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg___closed__0));
v___x_408_ = l_List_lengthTR___redArg(v_fst_378_);
lean_dec(v_fst_378_);
v___x_409_ = l_Nat_reprFast(v___x_408_);
v___x_410_ = lean_string_append(v___x_407_, v___x_409_);
lean_dec_ref(v___x_409_);
v___x_411_ = ((lean_object*)(lp_honk_x2dproof_main___closed__3));
v___x_412_ = lean_string_append(v___x_410_, v___x_411_);
lean_inc(v_a_401_);
v___x_413_ = l_Nat_reprFast(v_a_401_);
v___x_414_ = lean_string_append(v___x_412_, v___x_413_);
lean_dec_ref(v___x_413_);
v___x_415_ = ((lean_object*)(lp_honk_x2dproof_main___closed__4));
v___x_416_ = lean_string_append(v___x_414_, v___x_415_);
v___x_417_ = l_List_lengthTR___redArg(v___x_402_);
lean_dec(v___x_402_);
v___x_418_ = l_Nat_reprFast(v___x_417_);
v___x_419_ = lean_string_append(v___x_416_, v___x_418_);
lean_dec_ref(v___x_418_);
v___x_420_ = ((lean_object*)(lp_honk_x2dproof_main___closed__5));
v___x_421_ = lean_string_append(v___x_419_, v___x_420_);
v___x_422_ = l_List_lengthTR___redArg(v_pending_405_);
lean_dec(v_pending_405_);
v___x_423_ = l_Nat_reprFast(v___x_422_);
v___x_424_ = lean_string_append(v___x_421_, v___x_423_);
lean_dec_ref(v___x_423_);
v___x_425_ = ((lean_object*)(lp_honk_x2dproof_main___closed__6));
v___x_426_ = lean_string_append(v___x_424_, v___x_425_);
v___x_427_ = lp_honk_x2dproof_IO_println___at___00main_spec__0(v___x_426_);
if (lean_obj_tag(v___x_427_) == 0)
{
lean_object* v___x_429_; uint8_t v_isShared_430_; uint8_t v_isSharedCheck_440_; 
v_isSharedCheck_440_ = !lean_is_exclusive(v___x_427_);
if (v_isSharedCheck_440_ == 0)
{
lean_object* v_unused_441_; 
v_unused_441_ = lean_ctor_get(v___x_427_, 0);
lean_dec(v_unused_441_);
v___x_429_ = v___x_427_;
v_isShared_430_ = v_isSharedCheck_440_;
goto v_resetjp_428_;
}
else
{
lean_dec(v___x_427_);
v___x_429_ = lean_box(0);
v_isShared_430_ = v_isSharedCheck_440_;
goto v_resetjp_428_;
}
v_resetjp_428_:
{
uint8_t v___x_431_; 
v___x_431_ = lean_nat_dec_eq(v_a_401_, v_bad_340_);
lean_dec(v_a_401_);
if (v___x_431_ == 0)
{
lean_object* v___x_432_; lean_object* v___x_434_; 
v___x_432_ = lp_honk_x2dproof_main___boxed__const__2;
if (v_isShared_430_ == 0)
{
lean_ctor_set(v___x_429_, 0, v___x_432_);
v___x_434_ = v___x_429_;
goto v_reusejp_433_;
}
else
{
lean_object* v_reuseFailAlloc_435_; 
v_reuseFailAlloc_435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_435_, 0, v___x_432_);
v___x_434_ = v_reuseFailAlloc_435_;
goto v_reusejp_433_;
}
v_reusejp_433_:
{
return v___x_434_;
}
}
else
{
lean_object* v___x_436_; lean_object* v___x_438_; 
v___x_436_ = lp_honk_x2dproof_main___boxed__const__3;
if (v_isShared_430_ == 0)
{
lean_ctor_set(v___x_429_, 0, v___x_436_);
v___x_438_ = v___x_429_;
goto v_reusejp_437_;
}
else
{
lean_object* v_reuseFailAlloc_439_; 
v_reuseFailAlloc_439_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_439_, 0, v___x_436_);
v___x_438_ = v_reuseFailAlloc_439_;
goto v_reusejp_437_;
}
v_reusejp_437_:
{
return v___x_438_;
}
}
}
}
else
{
lean_object* v_a_442_; lean_object* v___x_444_; uint8_t v_isShared_445_; uint8_t v_isSharedCheck_449_; 
lean_dec(v_a_401_);
v_a_442_ = lean_ctor_get(v___x_427_, 0);
v_isSharedCheck_449_ = !lean_is_exclusive(v___x_427_);
if (v_isSharedCheck_449_ == 0)
{
v___x_444_ = v___x_427_;
v_isShared_445_ = v_isSharedCheck_449_;
goto v_resetjp_443_;
}
else
{
lean_inc(v_a_442_);
lean_dec(v___x_427_);
v___x_444_ = lean_box(0);
v_isShared_445_ = v_isSharedCheck_449_;
goto v_resetjp_443_;
}
v_resetjp_443_:
{
lean_object* v___x_447_; 
if (v_isShared_445_ == 0)
{
v___x_447_ = v___x_444_;
goto v_reusejp_446_;
}
else
{
lean_object* v_reuseFailAlloc_448_; 
v_reuseFailAlloc_448_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_448_, 0, v_a_442_);
v___x_447_ = v_reuseFailAlloc_448_;
goto v_reusejp_446_;
}
v_reusejp_446_:
{
return v___x_447_;
}
}
}
}
else
{
lean_object* v_a_450_; lean_object* v___x_452_; uint8_t v_isShared_453_; uint8_t v_isSharedCheck_457_; 
lean_dec(v_pending_405_);
lean_dec(v___x_402_);
lean_dec(v_a_401_);
lean_dec(v_fst_378_);
v_a_450_ = lean_ctor_get(v___x_406_, 0);
v_isSharedCheck_457_ = !lean_is_exclusive(v___x_406_);
if (v_isSharedCheck_457_ == 0)
{
v___x_452_ = v___x_406_;
v_isShared_453_ = v_isSharedCheck_457_;
goto v_resetjp_451_;
}
else
{
lean_inc(v_a_450_);
lean_dec(v___x_406_);
v___x_452_ = lean_box(0);
v_isShared_453_ = v_isSharedCheck_457_;
goto v_resetjp_451_;
}
v_resetjp_451_:
{
lean_object* v___x_455_; 
if (v_isShared_453_ == 0)
{
v___x_455_ = v___x_452_;
goto v_reusejp_454_;
}
else
{
lean_object* v_reuseFailAlloc_456_; 
v_reuseFailAlloc_456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_456_, 0, v_a_450_);
v___x_455_ = v_reuseFailAlloc_456_;
goto v_reusejp_454_;
}
v_reusejp_454_:
{
return v___x_455_;
}
}
}
}
else
{
lean_object* v_a_458_; lean_object* v___x_460_; uint8_t v_isShared_461_; uint8_t v_isSharedCheck_465_; 
lean_dec(v___x_402_);
lean_dec(v_a_401_);
lean_dec(v_snd_379_);
lean_dec(v_fst_378_);
v_a_458_ = lean_ctor_get(v___x_404_, 0);
v_isSharedCheck_465_ = !lean_is_exclusive(v___x_404_);
if (v_isSharedCheck_465_ == 0)
{
v___x_460_ = v___x_404_;
v_isShared_461_ = v_isSharedCheck_465_;
goto v_resetjp_459_;
}
else
{
lean_inc(v_a_458_);
lean_dec(v___x_404_);
v___x_460_ = lean_box(0);
v_isShared_461_ = v_isSharedCheck_465_;
goto v_resetjp_459_;
}
v_resetjp_459_:
{
lean_object* v___x_463_; 
if (v_isShared_461_ == 0)
{
v___x_463_ = v___x_460_;
goto v_reusejp_462_;
}
else
{
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v_a_458_);
v___x_463_ = v_reuseFailAlloc_464_;
goto v_reusejp_462_;
}
v_reusejp_462_:
{
return v___x_463_;
}
}
}
}
else
{
lean_object* v_a_466_; lean_object* v___x_468_; uint8_t v_isShared_469_; uint8_t v_isSharedCheck_473_; 
lean_dec_ref(v___x_388_);
lean_dec(v_snd_379_);
lean_dec(v_fst_378_);
v_a_466_ = lean_ctor_get(v___x_400_, 0);
v_isSharedCheck_473_ = !lean_is_exclusive(v___x_400_);
if (v_isSharedCheck_473_ == 0)
{
v___x_468_ = v___x_400_;
v_isShared_469_ = v_isSharedCheck_473_;
goto v_resetjp_467_;
}
else
{
lean_inc(v_a_466_);
lean_dec(v___x_400_);
v___x_468_ = lean_box(0);
v_isShared_469_ = v_isSharedCheck_473_;
goto v_resetjp_467_;
}
v_resetjp_467_:
{
lean_object* v___x_471_; 
if (v_isShared_469_ == 0)
{
v___x_471_ = v___x_468_;
goto v_reusejp_470_;
}
else
{
lean_object* v_reuseFailAlloc_472_; 
v_reuseFailAlloc_472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_472_, 0, v_a_466_);
v___x_471_ = v_reuseFailAlloc_472_;
goto v_reusejp_470_;
}
v_reusejp_470_:
{
return v___x_471_;
}
}
}
}
else
{
lean_object* v_a_474_; lean_object* v___x_476_; uint8_t v_isShared_477_; uint8_t v_isSharedCheck_481_; 
lean_dec(v___x_394_);
lean_dec_ref(v___x_388_);
lean_dec(v_snd_379_);
lean_dec(v_fst_378_);
lean_dec(v_file_342_);
v_a_474_ = lean_ctor_get(v___x_397_, 0);
v_isSharedCheck_481_ = !lean_is_exclusive(v___x_397_);
if (v_isSharedCheck_481_ == 0)
{
v___x_476_ = v___x_397_;
v_isShared_477_ = v_isSharedCheck_481_;
goto v_resetjp_475_;
}
else
{
lean_inc(v_a_474_);
lean_dec(v___x_397_);
v___x_476_ = lean_box(0);
v_isShared_477_ = v_isSharedCheck_481_;
goto v_resetjp_475_;
}
v_resetjp_475_:
{
lean_object* v___x_479_; 
if (v_isShared_477_ == 0)
{
v___x_479_ = v___x_476_;
goto v_reusejp_478_;
}
else
{
lean_object* v_reuseFailAlloc_480_; 
v_reuseFailAlloc_480_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_480_, 0, v_a_474_);
v___x_479_ = v_reuseFailAlloc_480_;
goto v_reusejp_478_;
}
v_reusejp_478_:
{
return v___x_479_;
}
}
}
}
}
else
{
lean_object* v_a_482_; lean_object* v___x_484_; uint8_t v_isShared_485_; uint8_t v_isSharedCheck_489_; 
lean_dec(v_file_342_);
v_a_482_ = lean_ctor_get(v___x_344_, 0);
v_isSharedCheck_489_ = !lean_is_exclusive(v___x_344_);
if (v_isSharedCheck_489_ == 0)
{
v___x_484_ = v___x_344_;
v_isShared_485_ = v_isSharedCheck_489_;
goto v_resetjp_483_;
}
else
{
lean_inc(v_a_482_);
lean_dec(v___x_344_);
v___x_484_ = lean_box(0);
v_isShared_485_ = v_isSharedCheck_489_;
goto v_resetjp_483_;
}
v_resetjp_483_:
{
lean_object* v___x_487_; 
if (v_isShared_485_ == 0)
{
v___x_487_ = v___x_484_;
goto v_reusejp_486_;
}
else
{
lean_object* v_reuseFailAlloc_488_; 
v_reuseFailAlloc_488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_488_, 0, v_a_482_);
v___x_487_ = v_reuseFailAlloc_488_;
goto v_reusejp_486_;
}
v_reusejp_486_:
{
return v___x_487_;
}
}
}
}
else
{
lean_object* v___x_490_; lean_object* v___x_491_; 
lean_dec(v_file_342_);
v___x_490_ = ((lean_object*)(lp_honk_x2dproof_main___closed__7));
v___x_491_ = l_IO_eprintln___at___00__private_Init_System_IO_0__IO_eprintlnAux_spec__0(v___x_490_);
if (lean_obj_tag(v___x_491_) == 0)
{
lean_object* v___x_493_; uint8_t v_isShared_494_; uint8_t v_isSharedCheck_499_; 
v_isSharedCheck_499_ = !lean_is_exclusive(v___x_491_);
if (v_isSharedCheck_499_ == 0)
{
lean_object* v_unused_500_; 
v_unused_500_ = lean_ctor_get(v___x_491_, 0);
lean_dec(v_unused_500_);
v___x_493_ = v___x_491_;
v_isShared_494_ = v_isSharedCheck_499_;
goto v_resetjp_492_;
}
else
{
lean_dec(v___x_491_);
v___x_493_ = lean_box(0);
v_isShared_494_ = v_isSharedCheck_499_;
goto v_resetjp_492_;
}
v_resetjp_492_:
{
lean_object* v___x_495_; lean_object* v___x_497_; 
v___x_495_ = lp_honk_x2dproof_main___boxed__const__1;
if (v_isShared_494_ == 0)
{
lean_ctor_set(v___x_493_, 0, v___x_495_);
v___x_497_ = v___x_493_;
goto v_reusejp_496_;
}
else
{
lean_object* v_reuseFailAlloc_498_; 
v_reuseFailAlloc_498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_498_, 0, v___x_495_);
v___x_497_ = v_reuseFailAlloc_498_;
goto v_reusejp_496_;
}
v_reusejp_496_:
{
return v___x_497_;
}
}
}
else
{
lean_object* v_a_501_; lean_object* v___x_503_; uint8_t v_isShared_504_; uint8_t v_isSharedCheck_508_; 
v_a_501_ = lean_ctor_get(v___x_491_, 0);
v_isSharedCheck_508_ = !lean_is_exclusive(v___x_491_);
if (v_isSharedCheck_508_ == 0)
{
v___x_503_ = v___x_491_;
v_isShared_504_ = v_isSharedCheck_508_;
goto v_resetjp_502_;
}
else
{
lean_inc(v_a_501_);
lean_dec(v___x_491_);
v___x_503_ = lean_box(0);
v_isShared_504_ = v_isSharedCheck_508_;
goto v_resetjp_502_;
}
v_resetjp_502_:
{
lean_object* v___x_506_; 
if (v_isShared_504_ == 0)
{
v___x_506_ = v___x_503_;
goto v_reusejp_505_;
}
else
{
lean_object* v_reuseFailAlloc_507_; 
v_reuseFailAlloc_507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_507_, 0, v_a_501_);
v___x_506_ = v_reuseFailAlloc_507_;
goto v_reusejp_505_;
}
v_reusejp_505_:
{
return v___x_506_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_main___boxed(lean_object* v_args_509_, lean_object* v_a_510_){
_start:
{
lean_object* v_res_511_; 
v_res_511_ = _lean_main(v_args_509_);
return v_res_511_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__8(lean_object* v_as_512_, lean_object* v_as_x27_513_, lean_object* v_b_514_, lean_object* v_a_515_){
_start:
{
lean_object* v___x_517_; 
v___x_517_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__8___redArg(v_as_x27_513_, v_b_514_);
return v___x_517_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__8___boxed(lean_object* v_as_518_, lean_object* v_as_x27_519_, lean_object* v_b_520_, lean_object* v_a_521_, lean_object* v___y_522_){
_start:
{
lean_object* v_res_523_; 
v_res_523_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__8(v_as_518_, v_as_x27_519_, v_b_520_, v_a_521_);
lean_dec(v_as_x27_519_);
lean_dec(v_as_518_);
return v_res_523_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9(lean_object* v___x_524_, lean_object* v_as_525_, lean_object* v_as_x27_526_, lean_object* v_b_527_, lean_object* v_a_528_){
_start:
{
lean_object* v___x_530_; 
v___x_530_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___redArg(v___x_524_, v_as_x27_526_, v_b_527_);
return v___x_530_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9___boxed(lean_object* v___x_531_, lean_object* v_as_532_, lean_object* v_as_x27_533_, lean_object* v_b_534_, lean_object* v_a_535_, lean_object* v___y_536_){
_start:
{
lean_object* v_res_537_; 
v_res_537_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__9(v___x_531_, v_as_532_, v_as_x27_533_, v_b_534_, v_a_535_);
lean_dec(v_as_x27_533_);
lean_dec(v_as_532_);
return v_res_537_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11(lean_object* v_as_538_, lean_object* v_as_x27_539_, lean_object* v_b_540_, lean_object* v_a_541_){
_start:
{
lean_object* v___x_543_; 
v___x_543_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___redArg(v_as_x27_539_, v_b_540_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11___boxed(lean_object* v_as_544_, lean_object* v_as_x27_545_, lean_object* v_b_546_, lean_object* v_a_547_, lean_object* v___y_548_){
_start:
{
lean_object* v_res_549_; 
v_res_549_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__11(v_as_544_, v_as_x27_545_, v_b_546_, v_a_547_);
lean_dec(v_as_x27_545_);
lean_dec(v_as_544_);
return v_res_549_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12(lean_object* v_as_550_, lean_object* v_as_x27_551_, lean_object* v_b_552_, lean_object* v_a_553_){
_start:
{
lean_object* v___x_555_; 
v___x_555_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___redArg(v_as_x27_551_, v_b_552_);
return v___x_555_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12___boxed(lean_object* v_as_556_, lean_object* v_as_x27_557_, lean_object* v_b_558_, lean_object* v_a_559_, lean_object* v___y_560_){
_start:
{
lean_object* v_res_561_; 
v_res_561_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__12(v_as_556_, v_as_x27_557_, v_b_558_, v_a_559_);
lean_dec(v_as_x27_557_);
lean_dec(v_as_556_);
return v_res_561_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__13(lean_object* v_as_562_, lean_object* v_as_x27_563_, lean_object* v_b_564_, lean_object* v_a_565_){
_start:
{
lean_object* v___x_567_; 
v___x_567_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__13___redArg(v_as_x27_563_, v_b_564_);
return v___x_567_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__13___boxed(lean_object* v_as_568_, lean_object* v_as_x27_569_, lean_object* v_b_570_, lean_object* v_a_571_, lean_object* v___y_572_){
_start:
{
lean_object* v_res_573_; 
v_res_573_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00main_spec__13(v_as_568_, v_as_x27_569_, v_b_570_, v_a_571_);
lean_dec(v_as_x27_569_);
lean_dec(v_as_568_);
return v_res_573_;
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
