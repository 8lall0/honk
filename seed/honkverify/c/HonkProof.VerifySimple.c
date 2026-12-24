// Lean compiler output
// Module: HonkProof.VerifySimple
// Imports: public import Init public meta import Init public import HonkProof.VerifySound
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
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_simpleA(lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_simpleE(lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_simpleL(lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_flatE(lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_flatL(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_flatL___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_simpleA___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_simpleL___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_flatE___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_simpleE___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySimple_0__Honk_Verify_simpleE_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySimple_0__Honk_Verify_simpleE_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySimple_0__Honk_Verify_simpleL_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySimple_0__Honk_Verify_simpleL_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySimple_0__Honk_Verify_simpleA_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySimple_0__Honk_Verify_simpleA_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySimple_0__Honk_Verify_flatE_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySimple_0__Honk_Verify_flatE_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_simpleA(lean_object* v_x_1_){
_start:
{
if (lean_obj_tag(v_x_1_) == 0)
{
uint8_t v___x_2_; 
v___x_2_ = 1;
return v___x_2_;
}
else
{
lean_object* v_head_3_; lean_object* v_tail_4_; uint8_t v___x_5_; 
v_head_3_ = lean_ctor_get(v_x_1_, 0);
v_tail_4_ = lean_ctor_get(v_x_1_, 1);
v___x_5_ = lp_honk_x2dproof_Honk_Verify_simpleL(v_head_3_);
if (v___x_5_ == 0)
{
return v___x_5_;
}
else
{
v_x_1_ = v_tail_4_;
goto _start;
}
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_simpleE(lean_object* v_x_7_){
_start:
{
switch(lean_obj_tag(v_x_7_))
{
case 15:
{
lean_object* v_body_8_; uint8_t v___x_9_; 
v_body_8_ = lean_ctor_get(v_x_7_, 0);
v___x_9_ = lp_honk_x2dproof_Honk_Verify_simpleL(v_body_8_);
return v___x_9_;
}
case 16:
{
lean_object* v_a_10_; lean_object* v_b_11_; uint8_t v___x_12_; 
v_a_10_ = lean_ctor_get(v_x_7_, 0);
v_b_11_ = lean_ctor_get(v_x_7_, 1);
v___x_12_ = lp_honk_x2dproof_Honk_Verify_simpleL(v_a_10_);
if (v___x_12_ == 0)
{
return v___x_12_;
}
else
{
uint8_t v___x_13_; 
v___x_13_ = lp_honk_x2dproof_Honk_Verify_simpleL(v_b_11_);
return v___x_13_;
}
}
case 17:
{
lean_object* v_cond_14_; lean_object* v_body_15_; lean_object* v_post_16_; uint8_t v___y_18_; uint8_t v___x_20_; 
v_cond_14_ = lean_ctor_get(v_x_7_, 1);
v_body_15_ = lean_ctor_get(v_x_7_, 2);
v_post_16_ = lean_ctor_get(v_x_7_, 3);
v___x_20_ = lp_honk_x2dproof_Honk_Verify_flatL(v_cond_14_);
if (v___x_20_ == 0)
{
v___y_18_ = v___x_20_;
goto v___jp_17_;
}
else
{
uint8_t v___x_21_; 
v___x_21_ = lp_honk_x2dproof_Honk_Verify_simpleL(v_body_15_);
v___y_18_ = v___x_21_;
goto v___jp_17_;
}
v___jp_17_:
{
if (v___y_18_ == 0)
{
return v___y_18_;
}
else
{
uint8_t v___x_19_; 
v___x_19_ = lp_honk_x2dproof_Honk_Verify_flatL(v_post_16_);
return v___x_19_;
}
}
}
case 14:
{
lean_object* v_body_22_; uint8_t v___x_23_; 
v_body_22_ = lean_ctor_get(v_x_7_, 1);
v___x_23_ = lp_honk_x2dproof_Honk_Verify_simpleL(v_body_22_);
return v___x_23_;
}
case 19:
{
lean_object* v_body_24_; uint8_t v___x_25_; 
v_body_24_ = lean_ctor_get(v_x_7_, 2);
v___x_25_ = lp_honk_x2dproof_Honk_Verify_simpleL(v_body_24_);
return v___x_25_;
}
case 18:
{
lean_object* v_arms_26_; uint8_t v___x_27_; 
v_arms_26_ = lean_ctor_get(v_x_7_, 0);
v___x_27_ = lp_honk_x2dproof_Honk_Verify_simpleA(v_arms_26_);
return v___x_27_;
}
default: 
{
uint8_t v___x_28_; 
v___x_28_ = 1;
return v___x_28_;
}
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_simpleL(lean_object* v_x_29_){
_start:
{
if (lean_obj_tag(v_x_29_) == 0)
{
uint8_t v___x_30_; 
v___x_30_ = 1;
return v___x_30_;
}
else
{
lean_object* v_head_31_; lean_object* v_tail_32_; uint8_t v___x_33_; 
v_head_31_ = lean_ctor_get(v_x_29_, 0);
v_tail_32_ = lean_ctor_get(v_x_29_, 1);
v___x_33_ = lp_honk_x2dproof_Honk_Verify_simpleE(v_head_31_);
if (v___x_33_ == 0)
{
return v___x_33_;
}
else
{
v_x_29_ = v_tail_32_;
goto _start;
}
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_flatE(lean_object* v_x_35_){
_start:
{
switch(lean_obj_tag(v_x_35_))
{
case 15:
{
lean_object* v_body_36_; uint8_t v___x_37_; 
v_body_36_ = lean_ctor_get(v_x_35_, 0);
v___x_37_ = lp_honk_x2dproof_Honk_Verify_flatL(v_body_36_);
return v___x_37_;
}
case 16:
{
lean_object* v_a_38_; lean_object* v_b_39_; uint8_t v___x_40_; 
v_a_38_ = lean_ctor_get(v_x_35_, 0);
v_b_39_ = lean_ctor_get(v_x_35_, 1);
v___x_40_ = lp_honk_x2dproof_Honk_Verify_flatL(v_a_38_);
if (v___x_40_ == 0)
{
return v___x_40_;
}
else
{
uint8_t v___x_41_; 
v___x_41_ = lp_honk_x2dproof_Honk_Verify_flatL(v_b_39_);
return v___x_41_;
}
}
case 14:
{
lean_object* v_body_42_; uint8_t v___x_43_; 
v_body_42_ = lean_ctor_get(v_x_35_, 1);
v___x_43_ = lp_honk_x2dproof_Honk_Verify_flatL(v_body_42_);
return v___x_43_;
}
case 19:
{
lean_object* v_body_44_; uint8_t v___x_45_; 
v_body_44_ = lean_ctor_get(v_x_35_, 2);
v___x_45_ = lp_honk_x2dproof_Honk_Verify_simpleL(v_body_44_);
return v___x_45_;
}
case 17:
{
uint8_t v___x_46_; 
v___x_46_ = 0;
return v___x_46_;
}
case 18:
{
uint8_t v___x_47_; 
v___x_47_ = 0;
return v___x_47_;
}
case 20:
{
uint8_t v___x_48_; 
v___x_48_ = 0;
return v___x_48_;
}
case 21:
{
uint8_t v___x_49_; 
v___x_49_ = 0;
return v___x_49_;
}
case 22:
{
uint8_t v___x_50_; 
v___x_50_ = 0;
return v___x_50_;
}
default: 
{
uint8_t v___x_51_; 
v___x_51_ = 1;
return v___x_51_;
}
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_flatL(lean_object* v_x_52_){
_start:
{
if (lean_obj_tag(v_x_52_) == 0)
{
uint8_t v___x_53_; 
v___x_53_ = 1;
return v___x_53_;
}
else
{
lean_object* v_head_54_; lean_object* v_tail_55_; uint8_t v___x_56_; 
v_head_54_ = lean_ctor_get(v_x_52_, 0);
v_tail_55_ = lean_ctor_get(v_x_52_, 1);
v___x_56_ = lp_honk_x2dproof_Honk_Verify_flatE(v_head_54_);
if (v___x_56_ == 0)
{
return v___x_56_;
}
else
{
v_x_52_ = v_tail_55_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_flatL___boxed(lean_object* v_x_58_){
_start:
{
uint8_t v_res_59_; lean_object* v_r_60_; 
v_res_59_ = lp_honk_x2dproof_Honk_Verify_flatL(v_x_58_);
lean_dec(v_x_58_);
v_r_60_ = lean_box(v_res_59_);
return v_r_60_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_simpleA___boxed(lean_object* v_x_61_){
_start:
{
uint8_t v_res_62_; lean_object* v_r_63_; 
v_res_62_ = lp_honk_x2dproof_Honk_Verify_simpleA(v_x_61_);
lean_dec(v_x_61_);
v_r_63_ = lean_box(v_res_62_);
return v_r_63_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_simpleL___boxed(lean_object* v_x_64_){
_start:
{
uint8_t v_res_65_; lean_object* v_r_66_; 
v_res_65_ = lp_honk_x2dproof_Honk_Verify_simpleL(v_x_64_);
lean_dec(v_x_64_);
v_r_66_ = lean_box(v_res_65_);
return v_r_66_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_flatE___boxed(lean_object* v_x_67_){
_start:
{
uint8_t v_res_68_; lean_object* v_r_69_; 
v_res_68_ = lp_honk_x2dproof_Honk_Verify_flatE(v_x_67_);
lean_dec_ref(v_x_67_);
v_r_69_ = lean_box(v_res_68_);
return v_r_69_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_simpleE___boxed(lean_object* v_x_70_){
_start:
{
uint8_t v_res_71_; lean_object* v_r_72_; 
v_res_71_ = lp_honk_x2dproof_Honk_Verify_simpleE(v_x_70_);
lean_dec_ref(v_x_70_);
v_r_72_ = lean_box(v_res_71_);
return v_r_72_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySimple_0__Honk_Verify_simpleE_match__1_splitter___redArg(lean_object* v_x_73_, lean_object* v_h__1_74_, lean_object* v_h__2_75_, lean_object* v_h__3_76_, lean_object* v_h__4_77_, lean_object* v_h__5_78_, lean_object* v_h__6_79_, lean_object* v_h__7_80_){
_start:
{
switch(lean_obj_tag(v_x_73_))
{
case 15:
{
lean_object* v_body_81_; lean_object* v___x_82_; 
lean_dec(v_h__7_80_);
lean_dec(v_h__6_79_);
lean_dec(v_h__5_78_);
lean_dec(v_h__4_77_);
lean_dec(v_h__3_76_);
lean_dec(v_h__2_75_);
v_body_81_ = lean_ctor_get(v_x_73_, 0);
lean_inc(v_body_81_);
lean_dec_ref_known(v_x_73_, 1);
v___x_82_ = lean_apply_1(v_h__1_74_, v_body_81_);
return v___x_82_;
}
case 16:
{
lean_object* v_a_83_; lean_object* v_b_84_; lean_object* v_pos_85_; lean_object* v___x_86_; 
lean_dec(v_h__7_80_);
lean_dec(v_h__6_79_);
lean_dec(v_h__5_78_);
lean_dec(v_h__4_77_);
lean_dec(v_h__3_76_);
lean_dec(v_h__1_74_);
v_a_83_ = lean_ctor_get(v_x_73_, 0);
lean_inc(v_a_83_);
v_b_84_ = lean_ctor_get(v_x_73_, 1);
lean_inc(v_b_84_);
v_pos_85_ = lean_ctor_get(v_x_73_, 2);
lean_inc_ref(v_pos_85_);
lean_dec_ref_known(v_x_73_, 3);
v___x_86_ = lean_apply_3(v_h__2_75_, v_a_83_, v_b_84_, v_pos_85_);
return v___x_86_;
}
case 17:
{
lean_object* v_label_87_; uint8_t v_hasCond_88_; lean_object* v_cond_89_; lean_object* v_body_90_; lean_object* v_post_91_; lean_object* v_pos_92_; lean_object* v___x_93_; lean_object* v___x_94_; 
lean_dec(v_h__7_80_);
lean_dec(v_h__6_79_);
lean_dec(v_h__5_78_);
lean_dec(v_h__4_77_);
lean_dec(v_h__2_75_);
lean_dec(v_h__1_74_);
v_label_87_ = lean_ctor_get(v_x_73_, 0);
lean_inc_ref(v_label_87_);
v_hasCond_88_ = lean_ctor_get_uint8(v_x_73_, sizeof(void*)*5);
v_cond_89_ = lean_ctor_get(v_x_73_, 1);
lean_inc(v_cond_89_);
v_body_90_ = lean_ctor_get(v_x_73_, 2);
lean_inc(v_body_90_);
v_post_91_ = lean_ctor_get(v_x_73_, 3);
lean_inc(v_post_91_);
v_pos_92_ = lean_ctor_get(v_x_73_, 4);
lean_inc_ref(v_pos_92_);
lean_dec_ref_known(v_x_73_, 5);
v___x_93_ = lean_box(v_hasCond_88_);
v___x_94_ = lean_apply_6(v_h__3_76_, v_label_87_, v___x_93_, v_cond_89_, v_body_90_, v_post_91_, v_pos_92_);
return v___x_94_;
}
case 14:
{
lean_object* v_callee_95_; lean_object* v_body_96_; lean_object* v_pos_97_; lean_object* v___x_98_; 
lean_dec(v_h__7_80_);
lean_dec(v_h__6_79_);
lean_dec(v_h__5_78_);
lean_dec(v_h__3_76_);
lean_dec(v_h__2_75_);
lean_dec(v_h__1_74_);
v_callee_95_ = lean_ctor_get(v_x_73_, 0);
lean_inc_ref(v_callee_95_);
v_body_96_ = lean_ctor_get(v_x_73_, 1);
lean_inc(v_body_96_);
v_pos_97_ = lean_ctor_get(v_x_73_, 2);
lean_inc_ref(v_pos_97_);
lean_dec_ref_known(v_x_73_, 3);
v___x_98_ = lean_apply_3(v_h__4_77_, v_callee_95_, v_body_96_, v_pos_97_);
return v___x_98_;
}
case 19:
{
lean_object* v_caps_99_; lean_object* v_muts_100_; lean_object* v_body_101_; lean_object* v___x_102_; 
lean_dec(v_h__7_80_);
lean_dec(v_h__6_79_);
lean_dec(v_h__4_77_);
lean_dec(v_h__3_76_);
lean_dec(v_h__2_75_);
lean_dec(v_h__1_74_);
v_caps_99_ = lean_ctor_get(v_x_73_, 0);
lean_inc(v_caps_99_);
v_muts_100_ = lean_ctor_get(v_x_73_, 1);
lean_inc(v_muts_100_);
v_body_101_ = lean_ctor_get(v_x_73_, 2);
lean_inc(v_body_101_);
lean_dec_ref_known(v_x_73_, 3);
v___x_102_ = lean_apply_3(v_h__5_78_, v_caps_99_, v_muts_100_, v_body_101_);
return v___x_102_;
}
case 18:
{
lean_object* v_arms_103_; lean_object* v_pos_104_; lean_object* v___x_105_; 
lean_dec(v_h__7_80_);
lean_dec(v_h__5_78_);
lean_dec(v_h__4_77_);
lean_dec(v_h__3_76_);
lean_dec(v_h__2_75_);
lean_dec(v_h__1_74_);
v_arms_103_ = lean_ctor_get(v_x_73_, 0);
lean_inc(v_arms_103_);
v_pos_104_ = lean_ctor_get(v_x_73_, 1);
lean_inc_ref(v_pos_104_);
lean_dec_ref_known(v_x_73_, 2);
v___x_105_ = lean_apply_2(v_h__6_79_, v_arms_103_, v_pos_104_);
return v___x_105_;
}
default: 
{
lean_object* v___x_106_; 
lean_dec(v_h__6_79_);
lean_dec(v_h__5_78_);
lean_dec(v_h__4_77_);
lean_dec(v_h__3_76_);
lean_dec(v_h__2_75_);
lean_dec(v_h__1_74_);
v___x_106_ = lean_apply_7(v_h__7_80_, v_x_73_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_106_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySimple_0__Honk_Verify_simpleE_match__1_splitter(lean_object* v_motive_107_, lean_object* v_x_108_, lean_object* v_h__1_109_, lean_object* v_h__2_110_, lean_object* v_h__3_111_, lean_object* v_h__4_112_, lean_object* v_h__5_113_, lean_object* v_h__6_114_, lean_object* v_h__7_115_){
_start:
{
switch(lean_obj_tag(v_x_108_))
{
case 15:
{
lean_object* v_body_116_; lean_object* v___x_117_; 
lean_dec(v_h__7_115_);
lean_dec(v_h__6_114_);
lean_dec(v_h__5_113_);
lean_dec(v_h__4_112_);
lean_dec(v_h__3_111_);
lean_dec(v_h__2_110_);
v_body_116_ = lean_ctor_get(v_x_108_, 0);
lean_inc(v_body_116_);
lean_dec_ref_known(v_x_108_, 1);
v___x_117_ = lean_apply_1(v_h__1_109_, v_body_116_);
return v___x_117_;
}
case 16:
{
lean_object* v_a_118_; lean_object* v_b_119_; lean_object* v_pos_120_; lean_object* v___x_121_; 
lean_dec(v_h__7_115_);
lean_dec(v_h__6_114_);
lean_dec(v_h__5_113_);
lean_dec(v_h__4_112_);
lean_dec(v_h__3_111_);
lean_dec(v_h__1_109_);
v_a_118_ = lean_ctor_get(v_x_108_, 0);
lean_inc(v_a_118_);
v_b_119_ = lean_ctor_get(v_x_108_, 1);
lean_inc(v_b_119_);
v_pos_120_ = lean_ctor_get(v_x_108_, 2);
lean_inc_ref(v_pos_120_);
lean_dec_ref_known(v_x_108_, 3);
v___x_121_ = lean_apply_3(v_h__2_110_, v_a_118_, v_b_119_, v_pos_120_);
return v___x_121_;
}
case 17:
{
lean_object* v_label_122_; uint8_t v_hasCond_123_; lean_object* v_cond_124_; lean_object* v_body_125_; lean_object* v_post_126_; lean_object* v_pos_127_; lean_object* v___x_128_; lean_object* v___x_129_; 
lean_dec(v_h__7_115_);
lean_dec(v_h__6_114_);
lean_dec(v_h__5_113_);
lean_dec(v_h__4_112_);
lean_dec(v_h__2_110_);
lean_dec(v_h__1_109_);
v_label_122_ = lean_ctor_get(v_x_108_, 0);
lean_inc_ref(v_label_122_);
v_hasCond_123_ = lean_ctor_get_uint8(v_x_108_, sizeof(void*)*5);
v_cond_124_ = lean_ctor_get(v_x_108_, 1);
lean_inc(v_cond_124_);
v_body_125_ = lean_ctor_get(v_x_108_, 2);
lean_inc(v_body_125_);
v_post_126_ = lean_ctor_get(v_x_108_, 3);
lean_inc(v_post_126_);
v_pos_127_ = lean_ctor_get(v_x_108_, 4);
lean_inc_ref(v_pos_127_);
lean_dec_ref_known(v_x_108_, 5);
v___x_128_ = lean_box(v_hasCond_123_);
v___x_129_ = lean_apply_6(v_h__3_111_, v_label_122_, v___x_128_, v_cond_124_, v_body_125_, v_post_126_, v_pos_127_);
return v___x_129_;
}
case 14:
{
lean_object* v_callee_130_; lean_object* v_body_131_; lean_object* v_pos_132_; lean_object* v___x_133_; 
lean_dec(v_h__7_115_);
lean_dec(v_h__6_114_);
lean_dec(v_h__5_113_);
lean_dec(v_h__3_111_);
lean_dec(v_h__2_110_);
lean_dec(v_h__1_109_);
v_callee_130_ = lean_ctor_get(v_x_108_, 0);
lean_inc_ref(v_callee_130_);
v_body_131_ = lean_ctor_get(v_x_108_, 1);
lean_inc(v_body_131_);
v_pos_132_ = lean_ctor_get(v_x_108_, 2);
lean_inc_ref(v_pos_132_);
lean_dec_ref_known(v_x_108_, 3);
v___x_133_ = lean_apply_3(v_h__4_112_, v_callee_130_, v_body_131_, v_pos_132_);
return v___x_133_;
}
case 19:
{
lean_object* v_caps_134_; lean_object* v_muts_135_; lean_object* v_body_136_; lean_object* v___x_137_; 
lean_dec(v_h__7_115_);
lean_dec(v_h__6_114_);
lean_dec(v_h__4_112_);
lean_dec(v_h__3_111_);
lean_dec(v_h__2_110_);
lean_dec(v_h__1_109_);
v_caps_134_ = lean_ctor_get(v_x_108_, 0);
lean_inc(v_caps_134_);
v_muts_135_ = lean_ctor_get(v_x_108_, 1);
lean_inc(v_muts_135_);
v_body_136_ = lean_ctor_get(v_x_108_, 2);
lean_inc(v_body_136_);
lean_dec_ref_known(v_x_108_, 3);
v___x_137_ = lean_apply_3(v_h__5_113_, v_caps_134_, v_muts_135_, v_body_136_);
return v___x_137_;
}
case 18:
{
lean_object* v_arms_138_; lean_object* v_pos_139_; lean_object* v___x_140_; 
lean_dec(v_h__7_115_);
lean_dec(v_h__5_113_);
lean_dec(v_h__4_112_);
lean_dec(v_h__3_111_);
lean_dec(v_h__2_110_);
lean_dec(v_h__1_109_);
v_arms_138_ = lean_ctor_get(v_x_108_, 0);
lean_inc(v_arms_138_);
v_pos_139_ = lean_ctor_get(v_x_108_, 1);
lean_inc_ref(v_pos_139_);
lean_dec_ref_known(v_x_108_, 2);
v___x_140_ = lean_apply_2(v_h__6_114_, v_arms_138_, v_pos_139_);
return v___x_140_;
}
default: 
{
lean_object* v___x_141_; 
lean_dec(v_h__6_114_);
lean_dec(v_h__5_113_);
lean_dec(v_h__4_112_);
lean_dec(v_h__3_111_);
lean_dec(v_h__2_110_);
lean_dec(v_h__1_109_);
v___x_141_ = lean_apply_7(v_h__7_115_, v_x_108_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_141_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySimple_0__Honk_Verify_simpleL_match__1_splitter___redArg(lean_object* v_x_142_, lean_object* v_h__1_143_, lean_object* v_h__2_144_){
_start:
{
if (lean_obj_tag(v_x_142_) == 0)
{
lean_object* v___x_145_; lean_object* v___x_146_; 
lean_dec(v_h__2_144_);
v___x_145_ = lean_box(0);
v___x_146_ = lean_apply_1(v_h__1_143_, v___x_145_);
return v___x_146_;
}
else
{
lean_object* v_head_147_; lean_object* v_tail_148_; lean_object* v___x_149_; 
lean_dec(v_h__1_143_);
v_head_147_ = lean_ctor_get(v_x_142_, 0);
lean_inc(v_head_147_);
v_tail_148_ = lean_ctor_get(v_x_142_, 1);
lean_inc(v_tail_148_);
lean_dec_ref_known(v_x_142_, 2);
v___x_149_ = lean_apply_2(v_h__2_144_, v_head_147_, v_tail_148_);
return v___x_149_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySimple_0__Honk_Verify_simpleL_match__1_splitter(lean_object* v_motive_150_, lean_object* v_x_151_, lean_object* v_h__1_152_, lean_object* v_h__2_153_){
_start:
{
if (lean_obj_tag(v_x_151_) == 0)
{
lean_object* v___x_154_; lean_object* v___x_155_; 
lean_dec(v_h__2_153_);
v___x_154_ = lean_box(0);
v___x_155_ = lean_apply_1(v_h__1_152_, v___x_154_);
return v___x_155_;
}
else
{
lean_object* v_head_156_; lean_object* v_tail_157_; lean_object* v___x_158_; 
lean_dec(v_h__1_152_);
v_head_156_ = lean_ctor_get(v_x_151_, 0);
lean_inc(v_head_156_);
v_tail_157_ = lean_ctor_get(v_x_151_, 1);
lean_inc(v_tail_157_);
lean_dec_ref_known(v_x_151_, 2);
v___x_158_ = lean_apply_2(v_h__2_153_, v_head_156_, v_tail_157_);
return v___x_158_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySimple_0__Honk_Verify_simpleA_match__1_splitter___redArg(lean_object* v_x_159_, lean_object* v_h__1_160_, lean_object* v_h__2_161_){
_start:
{
if (lean_obj_tag(v_x_159_) == 0)
{
lean_object* v___x_162_; lean_object* v___x_163_; 
lean_dec(v_h__2_161_);
v___x_162_ = lean_box(0);
v___x_163_ = lean_apply_1(v_h__1_160_, v___x_162_);
return v___x_163_;
}
else
{
lean_object* v_head_164_; lean_object* v_tail_165_; lean_object* v___x_166_; 
lean_dec(v_h__1_160_);
v_head_164_ = lean_ctor_get(v_x_159_, 0);
lean_inc(v_head_164_);
v_tail_165_ = lean_ctor_get(v_x_159_, 1);
lean_inc(v_tail_165_);
lean_dec_ref_known(v_x_159_, 2);
v___x_166_ = lean_apply_2(v_h__2_161_, v_head_164_, v_tail_165_);
return v___x_166_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySimple_0__Honk_Verify_simpleA_match__1_splitter(lean_object* v_motive_167_, lean_object* v_x_168_, lean_object* v_h__1_169_, lean_object* v_h__2_170_){
_start:
{
if (lean_obj_tag(v_x_168_) == 0)
{
lean_object* v___x_171_; lean_object* v___x_172_; 
lean_dec(v_h__2_170_);
v___x_171_ = lean_box(0);
v___x_172_ = lean_apply_1(v_h__1_169_, v___x_171_);
return v___x_172_;
}
else
{
lean_object* v_head_173_; lean_object* v_tail_174_; lean_object* v___x_175_; 
lean_dec(v_h__1_169_);
v_head_173_ = lean_ctor_get(v_x_168_, 0);
lean_inc(v_head_173_);
v_tail_174_ = lean_ctor_get(v_x_168_, 1);
lean_inc(v_tail_174_);
lean_dec_ref_known(v_x_168_, 2);
v___x_175_ = lean_apply_2(v_h__2_170_, v_head_173_, v_tail_174_);
return v___x_175_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySimple_0__Honk_Verify_flatE_match__1_splitter___redArg(lean_object* v_x_176_, lean_object* v_h__1_177_, lean_object* v_h__2_178_, lean_object* v_h__3_179_, lean_object* v_h__4_180_, lean_object* v_h__5_181_, lean_object* v_h__6_182_, lean_object* v_h__7_183_, lean_object* v_h__8_184_, lean_object* v_h__9_185_, lean_object* v_h__10_186_){
_start:
{
switch(lean_obj_tag(v_x_176_))
{
case 15:
{
lean_object* v_body_187_; lean_object* v___x_188_; 
lean_dec(v_h__10_186_);
lean_dec(v_h__9_185_);
lean_dec(v_h__8_184_);
lean_dec(v_h__7_183_);
lean_dec(v_h__6_182_);
lean_dec(v_h__5_181_);
lean_dec(v_h__4_180_);
lean_dec(v_h__3_179_);
lean_dec(v_h__2_178_);
v_body_187_ = lean_ctor_get(v_x_176_, 0);
lean_inc(v_body_187_);
lean_dec_ref_known(v_x_176_, 1);
v___x_188_ = lean_apply_1(v_h__1_177_, v_body_187_);
return v___x_188_;
}
case 16:
{
lean_object* v_a_189_; lean_object* v_b_190_; lean_object* v_pos_191_; lean_object* v___x_192_; 
lean_dec(v_h__10_186_);
lean_dec(v_h__9_185_);
lean_dec(v_h__8_184_);
lean_dec(v_h__7_183_);
lean_dec(v_h__6_182_);
lean_dec(v_h__5_181_);
lean_dec(v_h__4_180_);
lean_dec(v_h__3_179_);
lean_dec(v_h__1_177_);
v_a_189_ = lean_ctor_get(v_x_176_, 0);
lean_inc(v_a_189_);
v_b_190_ = lean_ctor_get(v_x_176_, 1);
lean_inc(v_b_190_);
v_pos_191_ = lean_ctor_get(v_x_176_, 2);
lean_inc_ref(v_pos_191_);
lean_dec_ref_known(v_x_176_, 3);
v___x_192_ = lean_apply_3(v_h__2_178_, v_a_189_, v_b_190_, v_pos_191_);
return v___x_192_;
}
case 14:
{
lean_object* v_callee_193_; lean_object* v_body_194_; lean_object* v_pos_195_; lean_object* v___x_196_; 
lean_dec(v_h__10_186_);
lean_dec(v_h__9_185_);
lean_dec(v_h__8_184_);
lean_dec(v_h__7_183_);
lean_dec(v_h__6_182_);
lean_dec(v_h__5_181_);
lean_dec(v_h__4_180_);
lean_dec(v_h__2_178_);
lean_dec(v_h__1_177_);
v_callee_193_ = lean_ctor_get(v_x_176_, 0);
lean_inc_ref(v_callee_193_);
v_body_194_ = lean_ctor_get(v_x_176_, 1);
lean_inc(v_body_194_);
v_pos_195_ = lean_ctor_get(v_x_176_, 2);
lean_inc_ref(v_pos_195_);
lean_dec_ref_known(v_x_176_, 3);
v___x_196_ = lean_apply_3(v_h__3_179_, v_callee_193_, v_body_194_, v_pos_195_);
return v___x_196_;
}
case 19:
{
lean_object* v_caps_197_; lean_object* v_muts_198_; lean_object* v_body_199_; lean_object* v___x_200_; 
lean_dec(v_h__10_186_);
lean_dec(v_h__9_185_);
lean_dec(v_h__8_184_);
lean_dec(v_h__7_183_);
lean_dec(v_h__6_182_);
lean_dec(v_h__5_181_);
lean_dec(v_h__3_179_);
lean_dec(v_h__2_178_);
lean_dec(v_h__1_177_);
v_caps_197_ = lean_ctor_get(v_x_176_, 0);
lean_inc(v_caps_197_);
v_muts_198_ = lean_ctor_get(v_x_176_, 1);
lean_inc(v_muts_198_);
v_body_199_ = lean_ctor_get(v_x_176_, 2);
lean_inc(v_body_199_);
lean_dec_ref_known(v_x_176_, 3);
v___x_200_ = lean_apply_3(v_h__4_180_, v_caps_197_, v_muts_198_, v_body_199_);
return v___x_200_;
}
case 17:
{
lean_object* v_label_201_; uint8_t v_hasCond_202_; lean_object* v_cond_203_; lean_object* v_body_204_; lean_object* v_post_205_; lean_object* v_pos_206_; lean_object* v___x_207_; lean_object* v___x_208_; 
lean_dec(v_h__10_186_);
lean_dec(v_h__9_185_);
lean_dec(v_h__8_184_);
lean_dec(v_h__7_183_);
lean_dec(v_h__6_182_);
lean_dec(v_h__4_180_);
lean_dec(v_h__3_179_);
lean_dec(v_h__2_178_);
lean_dec(v_h__1_177_);
v_label_201_ = lean_ctor_get(v_x_176_, 0);
lean_inc_ref(v_label_201_);
v_hasCond_202_ = lean_ctor_get_uint8(v_x_176_, sizeof(void*)*5);
v_cond_203_ = lean_ctor_get(v_x_176_, 1);
lean_inc(v_cond_203_);
v_body_204_ = lean_ctor_get(v_x_176_, 2);
lean_inc(v_body_204_);
v_post_205_ = lean_ctor_get(v_x_176_, 3);
lean_inc(v_post_205_);
v_pos_206_ = lean_ctor_get(v_x_176_, 4);
lean_inc_ref(v_pos_206_);
lean_dec_ref_known(v_x_176_, 5);
v___x_207_ = lean_box(v_hasCond_202_);
v___x_208_ = lean_apply_6(v_h__5_181_, v_label_201_, v___x_207_, v_cond_203_, v_body_204_, v_post_205_, v_pos_206_);
return v___x_208_;
}
case 18:
{
lean_object* v_arms_209_; lean_object* v_pos_210_; lean_object* v___x_211_; 
lean_dec(v_h__10_186_);
lean_dec(v_h__9_185_);
lean_dec(v_h__8_184_);
lean_dec(v_h__7_183_);
lean_dec(v_h__5_181_);
lean_dec(v_h__4_180_);
lean_dec(v_h__3_179_);
lean_dec(v_h__2_178_);
lean_dec(v_h__1_177_);
v_arms_209_ = lean_ctor_get(v_x_176_, 0);
lean_inc(v_arms_209_);
v_pos_210_ = lean_ctor_get(v_x_176_, 1);
lean_inc_ref(v_pos_210_);
lean_dec_ref_known(v_x_176_, 2);
v___x_211_ = lean_apply_2(v_h__6_182_, v_arms_209_, v_pos_210_);
return v___x_211_;
}
case 20:
{
lean_object* v_label_212_; lean_object* v_pos_213_; lean_object* v___x_214_; 
lean_dec(v_h__10_186_);
lean_dec(v_h__9_185_);
lean_dec(v_h__8_184_);
lean_dec(v_h__6_182_);
lean_dec(v_h__5_181_);
lean_dec(v_h__4_180_);
lean_dec(v_h__3_179_);
lean_dec(v_h__2_178_);
lean_dec(v_h__1_177_);
v_label_212_ = lean_ctor_get(v_x_176_, 0);
lean_inc_ref(v_label_212_);
v_pos_213_ = lean_ctor_get(v_x_176_, 1);
lean_inc_ref(v_pos_213_);
lean_dec_ref_known(v_x_176_, 2);
v___x_214_ = lean_apply_2(v_h__7_183_, v_label_212_, v_pos_213_);
return v___x_214_;
}
case 21:
{
lean_object* v_label_215_; lean_object* v_pos_216_; lean_object* v___x_217_; 
lean_dec(v_h__10_186_);
lean_dec(v_h__9_185_);
lean_dec(v_h__7_183_);
lean_dec(v_h__6_182_);
lean_dec(v_h__5_181_);
lean_dec(v_h__4_180_);
lean_dec(v_h__3_179_);
lean_dec(v_h__2_178_);
lean_dec(v_h__1_177_);
v_label_215_ = lean_ctor_get(v_x_176_, 0);
lean_inc_ref(v_label_215_);
v_pos_216_ = lean_ctor_get(v_x_176_, 1);
lean_inc_ref(v_pos_216_);
lean_dec_ref_known(v_x_176_, 2);
v___x_217_ = lean_apply_2(v_h__8_184_, v_label_215_, v_pos_216_);
return v___x_217_;
}
case 22:
{
lean_object* v_pos_218_; lean_object* v___x_219_; 
lean_dec(v_h__10_186_);
lean_dec(v_h__8_184_);
lean_dec(v_h__7_183_);
lean_dec(v_h__6_182_);
lean_dec(v_h__5_181_);
lean_dec(v_h__4_180_);
lean_dec(v_h__3_179_);
lean_dec(v_h__2_178_);
lean_dec(v_h__1_177_);
v_pos_218_ = lean_ctor_get(v_x_176_, 0);
lean_inc_ref(v_pos_218_);
lean_dec_ref_known(v_x_176_, 1);
v___x_219_ = lean_apply_1(v_h__9_185_, v_pos_218_);
return v___x_219_;
}
default: 
{
lean_object* v___x_220_; 
lean_dec(v_h__9_185_);
lean_dec(v_h__8_184_);
lean_dec(v_h__7_183_);
lean_dec(v_h__6_182_);
lean_dec(v_h__5_181_);
lean_dec(v_h__4_180_);
lean_dec(v_h__3_179_);
lean_dec(v_h__2_178_);
lean_dec(v_h__1_177_);
v___x_220_ = lean_apply_10(v_h__10_186_, v_x_176_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_220_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySimple_0__Honk_Verify_flatE_match__1_splitter(lean_object* v_motive_221_, lean_object* v_x_222_, lean_object* v_h__1_223_, lean_object* v_h__2_224_, lean_object* v_h__3_225_, lean_object* v_h__4_226_, lean_object* v_h__5_227_, lean_object* v_h__6_228_, lean_object* v_h__7_229_, lean_object* v_h__8_230_, lean_object* v_h__9_231_, lean_object* v_h__10_232_){
_start:
{
switch(lean_obj_tag(v_x_222_))
{
case 15:
{
lean_object* v_body_233_; lean_object* v___x_234_; 
lean_dec(v_h__10_232_);
lean_dec(v_h__9_231_);
lean_dec(v_h__8_230_);
lean_dec(v_h__7_229_);
lean_dec(v_h__6_228_);
lean_dec(v_h__5_227_);
lean_dec(v_h__4_226_);
lean_dec(v_h__3_225_);
lean_dec(v_h__2_224_);
v_body_233_ = lean_ctor_get(v_x_222_, 0);
lean_inc(v_body_233_);
lean_dec_ref_known(v_x_222_, 1);
v___x_234_ = lean_apply_1(v_h__1_223_, v_body_233_);
return v___x_234_;
}
case 16:
{
lean_object* v_a_235_; lean_object* v_b_236_; lean_object* v_pos_237_; lean_object* v___x_238_; 
lean_dec(v_h__10_232_);
lean_dec(v_h__9_231_);
lean_dec(v_h__8_230_);
lean_dec(v_h__7_229_);
lean_dec(v_h__6_228_);
lean_dec(v_h__5_227_);
lean_dec(v_h__4_226_);
lean_dec(v_h__3_225_);
lean_dec(v_h__1_223_);
v_a_235_ = lean_ctor_get(v_x_222_, 0);
lean_inc(v_a_235_);
v_b_236_ = lean_ctor_get(v_x_222_, 1);
lean_inc(v_b_236_);
v_pos_237_ = lean_ctor_get(v_x_222_, 2);
lean_inc_ref(v_pos_237_);
lean_dec_ref_known(v_x_222_, 3);
v___x_238_ = lean_apply_3(v_h__2_224_, v_a_235_, v_b_236_, v_pos_237_);
return v___x_238_;
}
case 14:
{
lean_object* v_callee_239_; lean_object* v_body_240_; lean_object* v_pos_241_; lean_object* v___x_242_; 
lean_dec(v_h__10_232_);
lean_dec(v_h__9_231_);
lean_dec(v_h__8_230_);
lean_dec(v_h__7_229_);
lean_dec(v_h__6_228_);
lean_dec(v_h__5_227_);
lean_dec(v_h__4_226_);
lean_dec(v_h__2_224_);
lean_dec(v_h__1_223_);
v_callee_239_ = lean_ctor_get(v_x_222_, 0);
lean_inc_ref(v_callee_239_);
v_body_240_ = lean_ctor_get(v_x_222_, 1);
lean_inc(v_body_240_);
v_pos_241_ = lean_ctor_get(v_x_222_, 2);
lean_inc_ref(v_pos_241_);
lean_dec_ref_known(v_x_222_, 3);
v___x_242_ = lean_apply_3(v_h__3_225_, v_callee_239_, v_body_240_, v_pos_241_);
return v___x_242_;
}
case 19:
{
lean_object* v_caps_243_; lean_object* v_muts_244_; lean_object* v_body_245_; lean_object* v___x_246_; 
lean_dec(v_h__10_232_);
lean_dec(v_h__9_231_);
lean_dec(v_h__8_230_);
lean_dec(v_h__7_229_);
lean_dec(v_h__6_228_);
lean_dec(v_h__5_227_);
lean_dec(v_h__3_225_);
lean_dec(v_h__2_224_);
lean_dec(v_h__1_223_);
v_caps_243_ = lean_ctor_get(v_x_222_, 0);
lean_inc(v_caps_243_);
v_muts_244_ = lean_ctor_get(v_x_222_, 1);
lean_inc(v_muts_244_);
v_body_245_ = lean_ctor_get(v_x_222_, 2);
lean_inc(v_body_245_);
lean_dec_ref_known(v_x_222_, 3);
v___x_246_ = lean_apply_3(v_h__4_226_, v_caps_243_, v_muts_244_, v_body_245_);
return v___x_246_;
}
case 17:
{
lean_object* v_label_247_; uint8_t v_hasCond_248_; lean_object* v_cond_249_; lean_object* v_body_250_; lean_object* v_post_251_; lean_object* v_pos_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
lean_dec(v_h__10_232_);
lean_dec(v_h__9_231_);
lean_dec(v_h__8_230_);
lean_dec(v_h__7_229_);
lean_dec(v_h__6_228_);
lean_dec(v_h__4_226_);
lean_dec(v_h__3_225_);
lean_dec(v_h__2_224_);
lean_dec(v_h__1_223_);
v_label_247_ = lean_ctor_get(v_x_222_, 0);
lean_inc_ref(v_label_247_);
v_hasCond_248_ = lean_ctor_get_uint8(v_x_222_, sizeof(void*)*5);
v_cond_249_ = lean_ctor_get(v_x_222_, 1);
lean_inc(v_cond_249_);
v_body_250_ = lean_ctor_get(v_x_222_, 2);
lean_inc(v_body_250_);
v_post_251_ = lean_ctor_get(v_x_222_, 3);
lean_inc(v_post_251_);
v_pos_252_ = lean_ctor_get(v_x_222_, 4);
lean_inc_ref(v_pos_252_);
lean_dec_ref_known(v_x_222_, 5);
v___x_253_ = lean_box(v_hasCond_248_);
v___x_254_ = lean_apply_6(v_h__5_227_, v_label_247_, v___x_253_, v_cond_249_, v_body_250_, v_post_251_, v_pos_252_);
return v___x_254_;
}
case 18:
{
lean_object* v_arms_255_; lean_object* v_pos_256_; lean_object* v___x_257_; 
lean_dec(v_h__10_232_);
lean_dec(v_h__9_231_);
lean_dec(v_h__8_230_);
lean_dec(v_h__7_229_);
lean_dec(v_h__5_227_);
lean_dec(v_h__4_226_);
lean_dec(v_h__3_225_);
lean_dec(v_h__2_224_);
lean_dec(v_h__1_223_);
v_arms_255_ = lean_ctor_get(v_x_222_, 0);
lean_inc(v_arms_255_);
v_pos_256_ = lean_ctor_get(v_x_222_, 1);
lean_inc_ref(v_pos_256_);
lean_dec_ref_known(v_x_222_, 2);
v___x_257_ = lean_apply_2(v_h__6_228_, v_arms_255_, v_pos_256_);
return v___x_257_;
}
case 20:
{
lean_object* v_label_258_; lean_object* v_pos_259_; lean_object* v___x_260_; 
lean_dec(v_h__10_232_);
lean_dec(v_h__9_231_);
lean_dec(v_h__8_230_);
lean_dec(v_h__6_228_);
lean_dec(v_h__5_227_);
lean_dec(v_h__4_226_);
lean_dec(v_h__3_225_);
lean_dec(v_h__2_224_);
lean_dec(v_h__1_223_);
v_label_258_ = lean_ctor_get(v_x_222_, 0);
lean_inc_ref(v_label_258_);
v_pos_259_ = lean_ctor_get(v_x_222_, 1);
lean_inc_ref(v_pos_259_);
lean_dec_ref_known(v_x_222_, 2);
v___x_260_ = lean_apply_2(v_h__7_229_, v_label_258_, v_pos_259_);
return v___x_260_;
}
case 21:
{
lean_object* v_label_261_; lean_object* v_pos_262_; lean_object* v___x_263_; 
lean_dec(v_h__10_232_);
lean_dec(v_h__9_231_);
lean_dec(v_h__7_229_);
lean_dec(v_h__6_228_);
lean_dec(v_h__5_227_);
lean_dec(v_h__4_226_);
lean_dec(v_h__3_225_);
lean_dec(v_h__2_224_);
lean_dec(v_h__1_223_);
v_label_261_ = lean_ctor_get(v_x_222_, 0);
lean_inc_ref(v_label_261_);
v_pos_262_ = lean_ctor_get(v_x_222_, 1);
lean_inc_ref(v_pos_262_);
lean_dec_ref_known(v_x_222_, 2);
v___x_263_ = lean_apply_2(v_h__8_230_, v_label_261_, v_pos_262_);
return v___x_263_;
}
case 22:
{
lean_object* v_pos_264_; lean_object* v___x_265_; 
lean_dec(v_h__10_232_);
lean_dec(v_h__8_230_);
lean_dec(v_h__7_229_);
lean_dec(v_h__6_228_);
lean_dec(v_h__5_227_);
lean_dec(v_h__4_226_);
lean_dec(v_h__3_225_);
lean_dec(v_h__2_224_);
lean_dec(v_h__1_223_);
v_pos_264_ = lean_ctor_get(v_x_222_, 0);
lean_inc_ref(v_pos_264_);
lean_dec_ref_known(v_x_222_, 1);
v___x_265_ = lean_apply_1(v_h__9_231_, v_pos_264_);
return v___x_265_;
}
default: 
{
lean_object* v___x_266_; 
lean_dec(v_h__9_231_);
lean_dec(v_h__8_230_);
lean_dec(v_h__7_229_);
lean_dec(v_h__6_228_);
lean_dec(v_h__5_227_);
lean_dec(v_h__4_226_);
lean_dec(v_h__3_225_);
lean_dec(v_h__2_224_);
lean_dec(v_h__1_223_);
v___x_266_ = lean_apply_10(v_h__10_232_, v_x_222_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_266_;
}
}
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_honk_x2dproof_HonkProof_VerifySound(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_honk_x2dproof_HonkProof_VerifySimple(uint8_t builtin) {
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
res = initialize_honk_x2dproof_HonkProof_VerifySound(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
