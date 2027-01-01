// Lean compiler output
// Module: HonkProof.VerifySound
// Imports: public import Init public meta import Init public import HonkProof.Verify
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
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_St_ctorIdx(uint8_t);
lean_object* l_List_lengthTR___redArg(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_parted(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_overlap(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_hvOverlap(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_thruAbove(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_passedOn_spec__1(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_below(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2(lean_object*, lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_resolve(lean_object*, lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_passedOn_spec__0(lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_VS_del(lean_object*, lean_object*);
lean_object* l_Int_repr(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_showPath(lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_err(lean_object*, lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_VS_get(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_movedOut(lean_object*, lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_wBad(lean_object*, lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_lockOf(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__1(lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_viaOf(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4(lean_object*, lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_join(lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_endCall_spec__1(lean_object*, lean_object*);
lean_object* l_List_drop___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_filter_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_filter_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_filter_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_filter_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_merge_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_merge_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_merge_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_merge_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_same_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_same_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_borrowUse_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_borrowUse_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_borrowUse_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_borrowUse_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ouse_match__1_splitter___redArg(uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ouse_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ouse_match__1_splitter(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ouse_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__5_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__5_splitter___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__5_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__5_splitter___boxed(lean_object**);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_parsePath0_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_parsePath0_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evs_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evs_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evs_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evs_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__1_splitter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_scope_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_scope_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_scope_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_scope_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_choices_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_choices_match__3_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_choices_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_choices_match__3_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_choices_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_choices_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ev_match__4_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ev_match__4_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ev_match__4_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ev_match__4_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ev_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ev_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_loopFix_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_loopFix_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_loopFix_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_loopFix_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__3_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__3_splitter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_Own_set___lam__0(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_set___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_set(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_set___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_setF___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_setF___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_setF(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_sh(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_sh___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_withSh(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_withSh___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ctx_sh(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ctx_sh___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_Own_start___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_start___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_start___lam__1(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_start___lam__1___boxed(lean_object*);
static const lean_closure_object lp_honk_x2dproof_Honk_Verify_Own_start___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_honk_x2dproof_Honk_Verify_Own_start___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_honk_x2dproof_Honk_Verify_Own_start___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_Own_start___closed__0_value;
static const lean_closure_object lp_honk_x2dproof_Honk_Verify_Own_start___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_honk_x2dproof_Honk_Verify_Own_start___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_honk_x2dproof_Honk_Verify_Own_start___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_Own_start___closed__1_value;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_Own_start___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_Own_start___closed__2;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_Own_start___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_Own_start___closed__3;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_Own_start___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_Own_start___closed__4;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_start;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_startW(lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_above(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_above___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_atOrAbove(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_atOrAbove___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_kill_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_kill_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_kill(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_hvHitM(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvHitM___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvLose(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkill_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkill_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hkill(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_hvHitMv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvHitMv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkillMv_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkillMv_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hkillMv(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hdie_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hdie_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hdie(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hdie___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_readFault(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_readFault___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_frame(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_frame___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_tempM(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_tempM___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_killSym_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_killSym_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_killSym(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_killSym___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_aliasFault(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_aliasFault___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_ownFault(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_ownFault___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_endStep_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_endStep_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_endStep(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_callEndO_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_callEndO_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_callEndO_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_callEndO(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_push(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_fresh(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_normal_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_normal_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_brk_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_brk_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_cont_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_cont_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ret_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ret_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_fault_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_fault_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__9___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_leafStep0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_leafStep(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_callEnd(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_scoped(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_scoped___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_overlap_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_overlap_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_segMatch_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_segMatch_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_tempM_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_tempM_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_newTemp_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_newTemp_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_isIndex_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_isIndex_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_wild_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_wild_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_endF___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "a later argument changes "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_endF___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_endF___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_endF___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = ", which an earlier argument of the same call borrows"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_endF___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_endF___closed__1_value;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_endF___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_endF___closed__2;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_endF(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter___boxed(lean_object**);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_brks0(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_brks0___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_conts0(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_conts0___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_frameAt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_honk_x2dproof_Honk_Verify_frameAt___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_frameAt___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_frameAt___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_frameAt___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_frameAt___closed__1_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_frameAt___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_frameAt___closed__0_value),((lean_object*)&lp_honk_x2dproof_Honk_Verify_frameAt___closed__1_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_frameAt___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_frameAt___closed__2_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_frameAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_frameAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_frameAt_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_frameAt_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_callEndO_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_callEndO_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Out_scoped_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Out_scoped_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_selfBad_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_selfBad_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_wPlaces_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_wPlaces_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_Out_isFault(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_isFault___boxed(lean_object*);
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__0;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__1;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__2;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__3;
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__4;
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_danglesAfter(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_danglesAfter___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_filter_match__1_splitter___redArg(uint8_t v_x_1_, lean_object* v_h__1_2_, lean_object* v_h__2_3_){
_start:
{
if (v_x_1_ == 0)
{
lean_object* v___x_4_; lean_object* v___x_5_; 
lean_dec(v_h__1_2_);
v___x_4_ = lean_box(0);
v___x_5_ = lean_apply_1(v_h__2_3_, v___x_4_);
return v___x_5_;
}
else
{
lean_object* v___x_6_; lean_object* v___x_7_; 
lean_dec(v_h__2_3_);
v___x_6_ = lean_box(0);
v___x_7_ = lean_apply_1(v_h__1_2_, v___x_6_);
return v___x_7_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_filter_match__1_splitter___redArg___boxed(lean_object* v_x_8_, lean_object* v_h__1_9_, lean_object* v_h__2_10_){
_start:
{
uint8_t v_x_24__boxed_11_; lean_object* v_res_12_; 
v_x_24__boxed_11_ = lean_unbox(v_x_8_);
v_res_12_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_filter_match__1_splitter___redArg(v_x_24__boxed_11_, v_h__1_9_, v_h__2_10_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_filter_match__1_splitter(lean_object* v_motive_13_, uint8_t v_x_14_, lean_object* v_h__1_15_, lean_object* v_h__2_16_){
_start:
{
if (v_x_14_ == 0)
{
lean_object* v___x_17_; lean_object* v___x_18_; 
lean_dec(v_h__1_15_);
v___x_17_ = lean_box(0);
v___x_18_ = lean_apply_1(v_h__2_16_, v___x_17_);
return v___x_18_;
}
else
{
lean_object* v___x_19_; lean_object* v___x_20_; 
lean_dec(v_h__2_16_);
v___x_19_ = lean_box(0);
v___x_20_ = lean_apply_1(v_h__1_15_, v___x_19_);
return v___x_20_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_filter_match__1_splitter___boxed(lean_object* v_motive_21_, lean_object* v_x_22_, lean_object* v_h__1_23_, lean_object* v_h__2_24_){
_start:
{
uint8_t v_x_35__boxed_25_; lean_object* v_res_26_; 
v_x_35__boxed_25_ = lean_unbox(v_x_22_);
v_res_26_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_filter_match__1_splitter(v_motive_21_, v_x_35__boxed_25_, v_h__1_23_, v_h__2_24_);
return v_res_26_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_merge_match__1_splitter___redArg(lean_object* v_x_27_, lean_object* v_x_28_, lean_object* v_h__1_29_, lean_object* v_h__2_30_){
_start:
{
if (lean_obj_tag(v_x_27_) == 1)
{
if (lean_obj_tag(v_x_28_) == 1)
{
lean_object* v_val_31_; lean_object* v_val_32_; lean_object* v_fst_33_; lean_object* v_snd_34_; lean_object* v_fst_35_; lean_object* v_snd_36_; lean_object* v___x_37_; 
v_val_31_ = lean_ctor_get(v_x_27_, 0);
lean_inc(v_val_31_);
lean_dec_ref_known(v_x_27_, 1);
lean_dec(v_h__2_30_);
v_val_32_ = lean_ctor_get(v_x_28_, 0);
lean_inc(v_val_32_);
lean_dec_ref_known(v_x_28_, 1);
v_fst_33_ = lean_ctor_get(v_val_31_, 0);
lean_inc(v_fst_33_);
v_snd_34_ = lean_ctor_get(v_val_31_, 1);
lean_inc(v_snd_34_);
lean_dec(v_val_31_);
v_fst_35_ = lean_ctor_get(v_val_32_, 0);
lean_inc(v_fst_35_);
v_snd_36_ = lean_ctor_get(v_val_32_, 1);
lean_inc(v_snd_36_);
lean_dec(v_val_32_);
v___x_37_ = lean_apply_4(v_h__1_29_, v_fst_33_, v_snd_34_, v_fst_35_, v_snd_36_);
return v___x_37_;
}
else
{
lean_object* v___x_38_; 
lean_dec(v_h__1_29_);
v___x_38_ = lean_apply_3(v_h__2_30_, v_x_27_, v_x_28_, lean_box(0));
return v___x_38_;
}
}
else
{
lean_object* v___x_39_; 
lean_dec(v_h__1_29_);
v___x_39_ = lean_apply_3(v_h__2_30_, v_x_27_, v_x_28_, lean_box(0));
return v___x_39_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_merge_match__1_splitter(lean_object* v_motive_40_, lean_object* v_x_41_, lean_object* v_x_42_, lean_object* v_h__1_43_, lean_object* v_h__2_44_){
_start:
{
if (lean_obj_tag(v_x_41_) == 1)
{
if (lean_obj_tag(v_x_42_) == 1)
{
lean_object* v_val_45_; lean_object* v_val_46_; lean_object* v_fst_47_; lean_object* v_snd_48_; lean_object* v_fst_49_; lean_object* v_snd_50_; lean_object* v___x_51_; 
v_val_45_ = lean_ctor_get(v_x_41_, 0);
lean_inc(v_val_45_);
lean_dec_ref_known(v_x_41_, 1);
lean_dec(v_h__2_44_);
v_val_46_ = lean_ctor_get(v_x_42_, 0);
lean_inc(v_val_46_);
lean_dec_ref_known(v_x_42_, 1);
v_fst_47_ = lean_ctor_get(v_val_45_, 0);
lean_inc(v_fst_47_);
v_snd_48_ = lean_ctor_get(v_val_45_, 1);
lean_inc(v_snd_48_);
lean_dec(v_val_45_);
v_fst_49_ = lean_ctor_get(v_val_46_, 0);
lean_inc(v_fst_49_);
v_snd_50_ = lean_ctor_get(v_val_46_, 1);
lean_inc(v_snd_50_);
lean_dec(v_val_46_);
v___x_51_ = lean_apply_4(v_h__1_43_, v_fst_47_, v_snd_48_, v_fst_49_, v_snd_50_);
return v___x_51_;
}
else
{
lean_object* v___x_52_; 
lean_dec(v_h__1_43_);
v___x_52_ = lean_apply_3(v_h__2_44_, v_x_41_, v_x_42_, lean_box(0));
return v___x_52_;
}
}
else
{
lean_object* v___x_53_; 
lean_dec(v_h__1_43_);
v___x_53_ = lean_apply_3(v_h__2_44_, v_x_41_, v_x_42_, lean_box(0));
return v___x_53_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_merge_match__3_splitter___redArg(lean_object* v_x_54_, lean_object* v_x_55_, lean_object* v_h__1_56_, lean_object* v_h__2_57_, lean_object* v_h__3_58_, lean_object* v_h__4_59_){
_start:
{
if (lean_obj_tag(v_x_54_) == 0)
{
lean_dec(v_h__2_57_);
lean_dec(v_h__1_56_);
if (lean_obj_tag(v_x_55_) == 0)
{
lean_object* v___x_60_; lean_object* v___x_61_; 
lean_dec(v_h__3_58_);
v___x_60_ = lean_box(0);
v___x_61_ = lean_apply_1(v_h__4_59_, v___x_60_);
return v___x_61_;
}
else
{
lean_object* v_val_62_; lean_object* v___x_63_; 
lean_dec(v_h__4_59_);
v_val_62_ = lean_ctor_get(v_x_55_, 0);
lean_inc(v_val_62_);
lean_dec_ref_known(v_x_55_, 1);
v___x_63_ = lean_apply_1(v_h__3_58_, v_val_62_);
return v___x_63_;
}
}
else
{
lean_dec(v_h__4_59_);
lean_dec(v_h__3_58_);
if (lean_obj_tag(v_x_55_) == 0)
{
lean_object* v_val_64_; lean_object* v___x_65_; 
lean_dec(v_h__1_56_);
v_val_64_ = lean_ctor_get(v_x_54_, 0);
lean_inc(v_val_64_);
lean_dec_ref_known(v_x_54_, 1);
v___x_65_ = lean_apply_1(v_h__2_57_, v_val_64_);
return v___x_65_;
}
else
{
lean_object* v_val_66_; lean_object* v_val_67_; lean_object* v___x_68_; 
lean_dec(v_h__2_57_);
v_val_66_ = lean_ctor_get(v_x_54_, 0);
lean_inc(v_val_66_);
lean_dec_ref_known(v_x_54_, 1);
v_val_67_ = lean_ctor_get(v_x_55_, 0);
lean_inc(v_val_67_);
lean_dec_ref_known(v_x_55_, 1);
v___x_68_ = lean_apply_2(v_h__1_56_, v_val_66_, v_val_67_);
return v___x_68_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_merge_match__3_splitter(lean_object* v_motive_69_, lean_object* v_x_70_, lean_object* v_x_71_, lean_object* v_h__1_72_, lean_object* v_h__2_73_, lean_object* v_h__3_74_, lean_object* v_h__4_75_){
_start:
{
if (lean_obj_tag(v_x_70_) == 0)
{
lean_dec(v_h__2_73_);
lean_dec(v_h__1_72_);
if (lean_obj_tag(v_x_71_) == 0)
{
lean_object* v___x_76_; lean_object* v___x_77_; 
lean_dec(v_h__3_74_);
v___x_76_ = lean_box(0);
v___x_77_ = lean_apply_1(v_h__4_75_, v___x_76_);
return v___x_77_;
}
else
{
lean_object* v_val_78_; lean_object* v___x_79_; 
lean_dec(v_h__4_75_);
v_val_78_ = lean_ctor_get(v_x_71_, 0);
lean_inc(v_val_78_);
lean_dec_ref_known(v_x_71_, 1);
v___x_79_ = lean_apply_1(v_h__3_74_, v_val_78_);
return v___x_79_;
}
}
else
{
lean_dec(v_h__4_75_);
lean_dec(v_h__3_74_);
if (lean_obj_tag(v_x_71_) == 0)
{
lean_object* v_val_80_; lean_object* v___x_81_; 
lean_dec(v_h__1_72_);
v_val_80_ = lean_ctor_get(v_x_70_, 0);
lean_inc(v_val_80_);
lean_dec_ref_known(v_x_70_, 1);
v___x_81_ = lean_apply_1(v_h__2_73_, v_val_80_);
return v___x_81_;
}
else
{
lean_object* v_val_82_; lean_object* v_val_83_; lean_object* v___x_84_; 
lean_dec(v_h__2_73_);
v_val_82_ = lean_ctor_get(v_x_70_, 0);
lean_inc(v_val_82_);
lean_dec_ref_known(v_x_70_, 1);
v_val_83_ = lean_ctor_get(v_x_71_, 0);
lean_inc(v_val_83_);
lean_dec_ref_known(v_x_71_, 1);
v___x_84_ = lean_apply_2(v_h__1_72_, v_val_82_, v_val_83_);
return v___x_84_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_same_match__1_splitter___redArg(lean_object* v_x_85_, lean_object* v_h__1_86_, lean_object* v_h__2_87_){
_start:
{
if (lean_obj_tag(v_x_85_) == 0)
{
lean_object* v___x_88_; lean_object* v___x_89_; 
lean_dec(v_h__1_86_);
v___x_88_ = lean_box(0);
v___x_89_ = lean_apply_1(v_h__2_87_, v___x_88_);
return v___x_89_;
}
else
{
lean_object* v_val_90_; lean_object* v_fst_91_; lean_object* v_snd_92_; lean_object* v___x_93_; 
lean_dec(v_h__2_87_);
v_val_90_ = lean_ctor_get(v_x_85_, 0);
lean_inc(v_val_90_);
lean_dec_ref_known(v_x_85_, 1);
v_fst_91_ = lean_ctor_get(v_val_90_, 0);
lean_inc(v_fst_91_);
v_snd_92_ = lean_ctor_get(v_val_90_, 1);
lean_inc(v_snd_92_);
lean_dec(v_val_90_);
v___x_93_ = lean_apply_2(v_h__1_86_, v_fst_91_, v_snd_92_);
return v___x_93_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_same_match__1_splitter(lean_object* v_motive_94_, lean_object* v_x_95_, lean_object* v_h__1_96_, lean_object* v_h__2_97_){
_start:
{
if (lean_obj_tag(v_x_95_) == 0)
{
lean_object* v___x_98_; lean_object* v___x_99_; 
lean_dec(v_h__1_96_);
v___x_98_ = lean_box(0);
v___x_99_ = lean_apply_1(v_h__2_97_, v___x_98_);
return v___x_99_;
}
else
{
lean_object* v_val_100_; lean_object* v_fst_101_; lean_object* v_snd_102_; lean_object* v___x_103_; 
lean_dec(v_h__2_97_);
v_val_100_ = lean_ctor_get(v_x_95_, 0);
lean_inc(v_val_100_);
lean_dec_ref_known(v_x_95_, 1);
v_fst_101_ = lean_ctor_get(v_val_100_, 0);
lean_inc(v_fst_101_);
v_snd_102_ = lean_ctor_get(v_val_100_, 1);
lean_inc(v_snd_102_);
lean_dec(v_val_100_);
v___x_103_ = lean_apply_2(v_h__1_96_, v_fst_101_, v_snd_102_);
return v___x_103_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_borrowUse_match__1_splitter___redArg(uint8_t v_x_104_, lean_object* v_h__1_105_, lean_object* v_h__2_106_, lean_object* v_h__3_107_){
_start:
{
switch(v_x_104_)
{
case 0:
{
lean_object* v___x_108_; lean_object* v___x_109_; 
lean_dec(v_h__2_106_);
lean_dec(v_h__1_105_);
v___x_108_ = lean_box(0);
v___x_109_ = lean_apply_1(v_h__3_107_, v___x_108_);
return v___x_109_;
}
case 1:
{
lean_object* v___x_110_; lean_object* v___x_111_; 
lean_dec(v_h__3_107_);
lean_dec(v_h__2_106_);
v___x_110_ = lean_box(0);
v___x_111_ = lean_apply_1(v_h__1_105_, v___x_110_);
return v___x_111_;
}
default: 
{
lean_object* v___x_112_; lean_object* v___x_113_; 
lean_dec(v_h__3_107_);
lean_dec(v_h__1_105_);
v___x_112_ = lean_box(0);
v___x_113_ = lean_apply_1(v_h__2_106_, v___x_112_);
return v___x_113_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_borrowUse_match__1_splitter___redArg___boxed(lean_object* v_x_114_, lean_object* v_h__1_115_, lean_object* v_h__2_116_, lean_object* v_h__3_117_){
_start:
{
uint8_t v_x_33__boxed_118_; lean_object* v_res_119_; 
v_x_33__boxed_118_ = lean_unbox(v_x_114_);
v_res_119_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_borrowUse_match__1_splitter___redArg(v_x_33__boxed_118_, v_h__1_115_, v_h__2_116_, v_h__3_117_);
return v_res_119_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_borrowUse_match__1_splitter(lean_object* v_motive_120_, uint8_t v_x_121_, lean_object* v_h__1_122_, lean_object* v_h__2_123_, lean_object* v_h__3_124_){
_start:
{
switch(v_x_121_)
{
case 0:
{
lean_object* v___x_125_; lean_object* v___x_126_; 
lean_dec(v_h__2_123_);
lean_dec(v_h__1_122_);
v___x_125_ = lean_box(0);
v___x_126_ = lean_apply_1(v_h__3_124_, v___x_125_);
return v___x_126_;
}
case 1:
{
lean_object* v___x_127_; lean_object* v___x_128_; 
lean_dec(v_h__3_124_);
lean_dec(v_h__2_123_);
v___x_127_ = lean_box(0);
v___x_128_ = lean_apply_1(v_h__1_122_, v___x_127_);
return v___x_128_;
}
default: 
{
lean_object* v___x_129_; lean_object* v___x_130_; 
lean_dec(v_h__3_124_);
lean_dec(v_h__1_122_);
v___x_129_ = lean_box(0);
v___x_130_ = lean_apply_1(v_h__2_123_, v___x_129_);
return v___x_130_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_borrowUse_match__1_splitter___boxed(lean_object* v_motive_131_, lean_object* v_x_132_, lean_object* v_h__1_133_, lean_object* v_h__2_134_, lean_object* v_h__3_135_){
_start:
{
uint8_t v_x_48__boxed_136_; lean_object* v_res_137_; 
v_x_48__boxed_136_ = lean_unbox(v_x_132_);
v_res_137_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_borrowUse_match__1_splitter(v_motive_131_, v_x_48__boxed_136_, v_h__1_133_, v_h__2_134_, v_h__3_135_);
return v_res_137_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ouse_match__1_splitter___redArg(uint32_t v_x_138_, lean_object* v_h__1_139_, lean_object* v_h__2_140_, lean_object* v_h__3_141_){
_start:
{
uint32_t v___x_142_; uint8_t v___x_143_; 
v___x_142_ = 114;
v___x_143_ = lean_uint32_dec_eq(v_x_138_, v___x_142_);
if (v___x_143_ == 0)
{
uint32_t v___x_144_; uint8_t v___x_145_; 
lean_dec(v_h__1_139_);
v___x_144_ = 111;
v___x_145_ = lean_uint32_dec_eq(v_x_138_, v___x_144_);
if (v___x_145_ == 0)
{
lean_object* v___x_146_; lean_object* v___x_147_; 
lean_dec(v_h__2_140_);
v___x_146_ = lean_box_uint32(v_x_138_);
v___x_147_ = lean_apply_3(v_h__3_141_, v___x_146_, lean_box(0), lean_box(0));
return v___x_147_;
}
else
{
lean_object* v___x_148_; lean_object* v___x_149_; 
lean_dec(v_h__3_141_);
v___x_148_ = lean_box(0);
v___x_149_ = lean_apply_1(v_h__2_140_, v___x_148_);
return v___x_149_;
}
}
else
{
lean_object* v___x_150_; lean_object* v___x_151_; 
lean_dec(v_h__3_141_);
lean_dec(v_h__2_140_);
v___x_150_ = lean_box(0);
v___x_151_ = lean_apply_1(v_h__1_139_, v___x_150_);
return v___x_151_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ouse_match__1_splitter___redArg___boxed(lean_object* v_x_152_, lean_object* v_h__1_153_, lean_object* v_h__2_154_, lean_object* v_h__3_155_){
_start:
{
uint32_t v_x_51__boxed_156_; lean_object* v_res_157_; 
v_x_51__boxed_156_ = lean_unbox_uint32(v_x_152_);
lean_dec(v_x_152_);
v_res_157_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ouse_match__1_splitter___redArg(v_x_51__boxed_156_, v_h__1_153_, v_h__2_154_, v_h__3_155_);
return v_res_157_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ouse_match__1_splitter(lean_object* v_motive_158_, uint32_t v_x_159_, lean_object* v_h__1_160_, lean_object* v_h__2_161_, lean_object* v_h__3_162_){
_start:
{
uint32_t v___x_163_; uint8_t v___x_164_; 
v___x_163_ = 114;
v___x_164_ = lean_uint32_dec_eq(v_x_159_, v___x_163_);
if (v___x_164_ == 0)
{
uint32_t v___x_165_; uint8_t v___x_166_; 
lean_dec(v_h__1_160_);
v___x_165_ = 111;
v___x_166_ = lean_uint32_dec_eq(v_x_159_, v___x_165_);
if (v___x_166_ == 0)
{
lean_object* v___x_167_; lean_object* v___x_168_; 
lean_dec(v_h__2_161_);
v___x_167_ = lean_box_uint32(v_x_159_);
v___x_168_ = lean_apply_3(v_h__3_162_, v___x_167_, lean_box(0), lean_box(0));
return v___x_168_;
}
else
{
lean_object* v___x_169_; lean_object* v___x_170_; 
lean_dec(v_h__3_162_);
v___x_169_ = lean_box(0);
v___x_170_ = lean_apply_1(v_h__2_161_, v___x_169_);
return v___x_170_;
}
}
else
{
lean_object* v___x_171_; lean_object* v___x_172_; 
lean_dec(v_h__3_162_);
lean_dec(v_h__2_161_);
v___x_171_ = lean_box(0);
v___x_172_ = lean_apply_1(v_h__1_160_, v___x_171_);
return v___x_172_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ouse_match__1_splitter___boxed(lean_object* v_motive_173_, lean_object* v_x_174_, lean_object* v_h__1_175_, lean_object* v_h__2_176_, lean_object* v_h__3_177_){
_start:
{
uint32_t v_x_74__boxed_178_; lean_object* v_res_179_; 
v_x_74__boxed_178_ = lean_unbox_uint32(v_x_174_);
lean_dec(v_x_174_);
v_res_179_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ouse_match__1_splitter(v_motive_173_, v_x_74__boxed_178_, v_h__1_175_, v_h__2_176_, v_h__3_177_);
return v_res_179_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__5_splitter___redArg(lean_object* v_x_180_, lean_object* v_h__1_181_, lean_object* v_h__2_182_, lean_object* v_h__3_183_, lean_object* v_h__4_184_, lean_object* v_h__5_185_, lean_object* v_h__6_186_, lean_object* v_h__7_187_, lean_object* v_h__8_188_, lean_object* v_h__9_189_, lean_object* v_h__10_190_, lean_object* v_h__11_191_, lean_object* v_h__12_192_, lean_object* v_h__13_193_, lean_object* v_h__14_194_, lean_object* v_h__15_195_, lean_object* v_h__16_196_, lean_object* v_h__17_197_, lean_object* v_h__18_198_, lean_object* v_h__19_199_, lean_object* v_h__20_200_, lean_object* v_h__21_201_, lean_object* v_h__22_202_, lean_object* v_h__23_203_, lean_object* v_h__24_204_, lean_object* v_h__25_205_, lean_object* v_h__26_206_, lean_object* v_h__27_207_){
_start:
{
switch(lean_obj_tag(v_x_180_))
{
case 0:
{
lean_object* v_s_208_; lean_object* v_p_209_; lean_object* v_pos_210_; lean_object* v___x_211_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
v_s_208_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_s_208_);
v_p_209_ = lean_ctor_get(v_x_180_, 1);
lean_inc(v_p_209_);
v_pos_210_ = lean_ctor_get(v_x_180_, 2);
lean_inc_ref(v_pos_210_);
lean_dec_ref_known(v_x_180_, 3);
v___x_211_ = lean_apply_3(v_h__1_181_, v_s_208_, v_p_209_, v_pos_210_);
return v___x_211_;
}
case 1:
{
lean_object* v_s_212_; lean_object* v_p_213_; uint8_t v_df_214_; lean_object* v_pos_215_; lean_object* v___x_216_; lean_object* v___x_217_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__1_181_);
v_s_212_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_s_212_);
v_p_213_ = lean_ctor_get(v_x_180_, 1);
lean_inc(v_p_213_);
v_df_214_ = lean_ctor_get_uint8(v_x_180_, sizeof(void*)*3);
v_pos_215_ = lean_ctor_get(v_x_180_, 2);
lean_inc_ref(v_pos_215_);
lean_dec_ref_known(v_x_180_, 3);
v___x_216_ = lean_box(v_df_214_);
v___x_217_ = lean_apply_4(v_h__2_182_, v_s_212_, v_p_213_, v___x_216_, v_pos_215_);
return v___x_217_;
}
case 2:
{
lean_object* v_s_218_; lean_object* v_p_219_; lean_object* v_pos_220_; lean_object* v___x_221_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_s_218_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_s_218_);
v_p_219_ = lean_ctor_get(v_x_180_, 1);
lean_inc(v_p_219_);
v_pos_220_ = lean_ctor_get(v_x_180_, 2);
lean_inc_ref(v_pos_220_);
lean_dec_ref_known(v_x_180_, 3);
v___x_221_ = lean_apply_3(v_h__3_183_, v_s_218_, v_p_219_, v_pos_220_);
return v___x_221_;
}
case 3:
{
lean_object* v_s_222_; lean_object* v_p_223_; lean_object* v_pos_224_; lean_object* v___x_225_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_s_222_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_s_222_);
v_p_223_ = lean_ctor_get(v_x_180_, 1);
lean_inc(v_p_223_);
v_pos_224_ = lean_ctor_get(v_x_180_, 2);
lean_inc_ref(v_pos_224_);
lean_dec_ref_known(v_x_180_, 3);
v___x_225_ = lean_apply_3(v_h__4_184_, v_s_222_, v_p_223_, v_pos_224_);
return v___x_225_;
}
case 4:
{
lean_object* v_s_226_; lean_object* v_pos_227_; lean_object* v___x_228_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_s_226_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_s_226_);
v_pos_227_ = lean_ctor_get(v_x_180_, 1);
lean_inc_ref(v_pos_227_);
lean_dec_ref_known(v_x_180_, 2);
v___x_228_ = lean_apply_2(v_h__5_185_, v_s_226_, v_pos_227_);
return v___x_228_;
}
case 5:
{
lean_object* v_b_229_; lean_object* v_s_230_; lean_object* v_p_231_; lean_object* v_pos_232_; lean_object* v___x_233_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_b_229_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_b_229_);
v_s_230_ = lean_ctor_get(v_x_180_, 1);
lean_inc_ref(v_s_230_);
v_p_231_ = lean_ctor_get(v_x_180_, 2);
lean_inc(v_p_231_);
v_pos_232_ = lean_ctor_get(v_x_180_, 3);
lean_inc_ref(v_pos_232_);
lean_dec_ref_known(v_x_180_, 4);
v___x_233_ = lean_apply_4(v_h__6_186_, v_b_229_, v_s_230_, v_p_231_, v_pos_232_);
return v___x_233_;
}
case 6:
{
lean_object* v_why_234_; lean_object* v_pos_235_; lean_object* v___x_236_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_why_234_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_why_234_);
v_pos_235_ = lean_ctor_get(v_x_180_, 1);
lean_inc_ref(v_pos_235_);
lean_dec_ref_known(v_x_180_, 2);
v___x_236_ = lean_apply_2(v_h__7_187_, v_why_234_, v_pos_235_);
return v___x_236_;
}
case 7:
{
lean_object* v_s_237_; lean_object* v_pos_238_; lean_object* v___x_239_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_s_237_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_s_237_);
v_pos_238_ = lean_ctor_get(v_x_180_, 1);
lean_inc_ref(v_pos_238_);
lean_dec_ref_known(v_x_180_, 2);
v___x_239_ = lean_apply_2(v_h__8_188_, v_s_237_, v_pos_238_);
return v___x_239_;
}
case 8:
{
lean_object* v_self_240_; lean_object* v_ss_241_; lean_object* v_pos_242_; lean_object* v___x_243_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_self_240_ = lean_ctor_get(v_x_180_, 0);
lean_inc(v_self_240_);
v_ss_241_ = lean_ctor_get(v_x_180_, 1);
lean_inc(v_ss_241_);
v_pos_242_ = lean_ctor_get(v_x_180_, 2);
lean_inc_ref(v_pos_242_);
lean_dec_ref_known(v_x_180_, 3);
v___x_243_ = lean_apply_3(v_h__9_189_, v_self_240_, v_ss_241_, v_pos_242_);
return v___x_243_;
}
case 10:
{
lean_object* v_s_244_; lean_object* v_pos_245_; lean_object* v___x_246_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_s_244_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_s_244_);
v_pos_245_ = lean_ctor_get(v_x_180_, 1);
lean_inc_ref(v_pos_245_);
lean_dec_ref_known(v_x_180_, 2);
v___x_246_ = lean_apply_2(v_h__10_190_, v_s_244_, v_pos_245_);
return v___x_246_;
}
case 23:
{
lean_object* v_s_247_; lean_object* v_p_248_; lean_object* v_srcs_249_; lean_object* v_pos_250_; lean_object* v___x_251_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_s_247_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_s_247_);
v_p_248_ = lean_ctor_get(v_x_180_, 1);
lean_inc(v_p_248_);
v_srcs_249_ = lean_ctor_get(v_x_180_, 2);
lean_inc(v_srcs_249_);
v_pos_250_ = lean_ctor_get(v_x_180_, 3);
lean_inc_ref(v_pos_250_);
lean_dec_ref_known(v_x_180_, 4);
v___x_251_ = lean_apply_4(v_h__11_191_, v_s_247_, v_p_248_, v_srcs_249_, v_pos_250_);
return v___x_251_;
}
case 9:
{
uint8_t v_isMut_252_; lean_object* v_s_253_; lean_object* v_p_254_; lean_object* v_idx_255_; uint8_t v_view_256_; lean_object* v_pos_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_isMut_252_ = lean_ctor_get_uint8(v_x_180_, sizeof(void*)*4);
v_s_253_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_s_253_);
v_p_254_ = lean_ctor_get(v_x_180_, 1);
lean_inc(v_p_254_);
v_idx_255_ = lean_ctor_get(v_x_180_, 2);
lean_inc_ref(v_idx_255_);
v_view_256_ = lean_ctor_get_uint8(v_x_180_, sizeof(void*)*4 + 1);
v_pos_257_ = lean_ctor_get(v_x_180_, 3);
lean_inc_ref(v_pos_257_);
lean_dec_ref_known(v_x_180_, 4);
v___x_258_ = lean_box(v_isMut_252_);
v___x_259_ = lean_box(v_view_256_);
v___x_260_ = lean_apply_6(v_h__12_192_, v___x_258_, v_s_253_, v_p_254_, v_idx_255_, v___x_259_, v_pos_257_);
return v___x_260_;
}
case 11:
{
lean_object* v_s_261_; lean_object* v_p_262_; lean_object* v_pos_263_; lean_object* v___x_264_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_s_261_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_s_261_);
v_p_262_ = lean_ctor_get(v_x_180_, 1);
lean_inc(v_p_262_);
v_pos_263_ = lean_ctor_get(v_x_180_, 2);
lean_inc_ref(v_pos_263_);
lean_dec_ref_known(v_x_180_, 3);
v___x_264_ = lean_apply_3(v_h__13_193_, v_s_261_, v_p_262_, v_pos_263_);
return v___x_264_;
}
case 12:
{
lean_object* v_ss_265_; lean_object* v_pos_266_; lean_object* v___x_267_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_ss_265_ = lean_ctor_get(v_x_180_, 0);
lean_inc(v_ss_265_);
v_pos_266_ = lean_ctor_get(v_x_180_, 1);
lean_inc_ref(v_pos_266_);
lean_dec_ref_known(v_x_180_, 2);
v___x_267_ = lean_apply_2(v_h__14_194_, v_ss_265_, v_pos_266_);
return v___x_267_;
}
case 13:
{
lean_object* v_caps_268_; lean_object* v_pos_269_; lean_object* v___x_270_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_caps_268_ = lean_ctor_get(v_x_180_, 0);
lean_inc(v_caps_268_);
v_pos_269_ = lean_ctor_get(v_x_180_, 1);
lean_inc_ref(v_pos_269_);
lean_dec_ref_known(v_x_180_, 2);
v___x_270_ = lean_apply_2(v_h__15_195_, v_caps_268_, v_pos_269_);
return v___x_270_;
}
case 24:
{
lean_object* v_h_271_; lean_object* v_s_272_; lean_object* v_p_273_; lean_object* v_pos_274_; lean_object* v___x_275_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_h_271_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_h_271_);
v_s_272_ = lean_ctor_get(v_x_180_, 1);
lean_inc_ref(v_s_272_);
v_p_273_ = lean_ctor_get(v_x_180_, 2);
lean_inc(v_p_273_);
v_pos_274_ = lean_ctor_get(v_x_180_, 3);
lean_inc_ref(v_pos_274_);
lean_dec_ref_known(v_x_180_, 4);
v___x_275_ = lean_apply_4(v_h__16_196_, v_h_271_, v_s_272_, v_p_273_, v_pos_274_);
return v___x_275_;
}
case 25:
{
lean_object* v_h_276_; lean_object* v_g_277_; lean_object* v_pos_278_; lean_object* v___x_279_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_h_276_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_h_276_);
v_g_277_ = lean_ctor_get(v_x_180_, 1);
lean_inc_ref(v_g_277_);
v_pos_278_ = lean_ctor_get(v_x_180_, 2);
lean_inc_ref(v_pos_278_);
lean_dec_ref_known(v_x_180_, 3);
v___x_279_ = lean_apply_3(v_h__17_197_, v_h_276_, v_g_277_, v_pos_278_);
return v___x_279_;
}
case 26:
{
lean_object* v_h_280_; lean_object* v_pos_281_; lean_object* v___x_282_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_h_280_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_h_280_);
v_pos_281_ = lean_ctor_get(v_x_180_, 1);
lean_inc_ref(v_pos_281_);
lean_dec_ref_known(v_x_180_, 2);
v___x_282_ = lean_apply_2(v_h__18_198_, v_h_280_, v_pos_281_);
return v___x_282_;
}
case 27:
{
lean_object* v_h_283_; lean_object* v_pos_284_; lean_object* v___x_285_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_h_283_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_h_283_);
v_pos_284_ = lean_ctor_get(v_x_180_, 1);
lean_inc_ref(v_pos_284_);
lean_dec_ref_known(v_x_180_, 2);
v___x_285_ = lean_apply_2(v_h__19_199_, v_h_283_, v_pos_284_);
return v___x_285_;
}
case 28:
{
lean_object* v_x_286_; lean_object* v_pos_287_; lean_object* v___x_288_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_x_286_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_x_286_);
v_pos_287_ = lean_ctor_get(v_x_180_, 1);
lean_inc_ref(v_pos_287_);
lean_dec_ref_known(v_x_180_, 2);
v___x_288_ = lean_apply_2(v_h__20_200_, v_x_286_, v_pos_287_);
return v___x_288_;
}
case 29:
{
lean_object* v_h_289_; lean_object* v_s_290_; lean_object* v_p_291_; lean_object* v_ps_292_; lean_object* v_pos_293_; lean_object* v___x_294_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_h_289_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_h_289_);
v_s_290_ = lean_ctor_get(v_x_180_, 1);
lean_inc_ref(v_s_290_);
v_p_291_ = lean_ctor_get(v_x_180_, 2);
lean_inc(v_p_291_);
v_ps_292_ = lean_ctor_get(v_x_180_, 3);
lean_inc(v_ps_292_);
v_pos_293_ = lean_ctor_get(v_x_180_, 4);
lean_inc_ref(v_pos_293_);
lean_dec_ref_known(v_x_180_, 5);
v___x_294_ = lean_apply_5(v_h__21_201_, v_h_289_, v_s_290_, v_p_291_, v_ps_292_, v_pos_293_);
return v___x_294_;
}
case 30:
{
lean_object* v_h_295_; lean_object* v_srcs_296_; lean_object* v_pos_297_; lean_object* v___x_298_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_h_295_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_h_295_);
v_srcs_296_ = lean_ctor_get(v_x_180_, 1);
lean_inc(v_srcs_296_);
v_pos_297_ = lean_ctor_get(v_x_180_, 2);
lean_inc_ref(v_pos_297_);
lean_dec_ref_known(v_x_180_, 3);
v___x_298_ = lean_apply_3(v_h__22_202_, v_h_295_, v_srcs_296_, v_pos_297_);
return v___x_298_;
}
case 31:
{
lean_object* v_s_299_; lean_object* v_p_300_; lean_object* v_idx_301_; uint8_t v_view_302_; lean_object* v_ws_303_; lean_object* v_pos_304_; lean_object* v___x_305_; lean_object* v___x_306_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_s_299_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_s_299_);
v_p_300_ = lean_ctor_get(v_x_180_, 1);
lean_inc(v_p_300_);
v_idx_301_ = lean_ctor_get(v_x_180_, 2);
lean_inc_ref(v_idx_301_);
v_view_302_ = lean_ctor_get_uint8(v_x_180_, sizeof(void*)*5);
v_ws_303_ = lean_ctor_get(v_x_180_, 3);
lean_inc(v_ws_303_);
v_pos_304_ = lean_ctor_get(v_x_180_, 4);
lean_inc_ref(v_pos_304_);
lean_dec_ref_known(v_x_180_, 5);
v___x_305_ = lean_box(v_view_302_);
v___x_306_ = lean_apply_6(v_h__23_203_, v_s_299_, v_p_300_, v_idx_301_, v___x_305_, v_ws_303_, v_pos_304_);
return v___x_306_;
}
case 20:
{
lean_object* v_label_307_; lean_object* v_pos_308_; lean_object* v___x_309_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_label_307_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_label_307_);
v_pos_308_ = lean_ctor_get(v_x_180_, 1);
lean_inc_ref(v_pos_308_);
lean_dec_ref_known(v_x_180_, 2);
v___x_309_ = lean_apply_2(v_h__24_204_, v_label_307_, v_pos_308_);
return v___x_309_;
}
case 21:
{
lean_object* v_label_310_; lean_object* v_pos_311_; lean_object* v___x_312_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__26_206_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_label_310_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_label_310_);
v_pos_311_ = lean_ctor_get(v_x_180_, 1);
lean_inc_ref(v_pos_311_);
lean_dec_ref_known(v_x_180_, 2);
v___x_312_ = lean_apply_2(v_h__25_205_, v_label_310_, v_pos_311_);
return v___x_312_;
}
case 22:
{
lean_object* v_pos_313_; lean_object* v___x_314_; 
lean_dec(v_h__27_207_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
v_pos_313_ = lean_ctor_get(v_x_180_, 0);
lean_inc_ref(v_pos_313_);
lean_dec_ref_known(v_x_180_, 1);
v___x_314_ = lean_apply_1(v_h__26_206_, v_pos_313_);
return v___x_314_;
}
default: 
{
lean_object* v___x_315_; 
lean_dec(v_h__26_206_);
lean_dec(v_h__25_205_);
lean_dec(v_h__24_204_);
lean_dec(v_h__23_203_);
lean_dec(v_h__22_202_);
lean_dec(v_h__21_201_);
lean_dec(v_h__20_200_);
lean_dec(v_h__19_199_);
lean_dec(v_h__18_198_);
lean_dec(v_h__17_197_);
lean_dec(v_h__16_196_);
lean_dec(v_h__15_195_);
lean_dec(v_h__14_194_);
lean_dec(v_h__13_193_);
lean_dec(v_h__12_192_);
lean_dec(v_h__11_191_);
lean_dec(v_h__10_190_);
lean_dec(v_h__9_189_);
lean_dec(v_h__8_188_);
lean_dec(v_h__7_187_);
lean_dec(v_h__6_186_);
lean_dec(v_h__5_185_);
lean_dec(v_h__4_184_);
lean_dec(v_h__3_183_);
lean_dec(v_h__2_182_);
lean_dec(v_h__1_181_);
{
lean_object* _aargs[] = {v_x_180_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0)};
v___x_315_ = lean_apply_m(v_h__27_207_, 27, _aargs);
}
return v___x_315_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__5_splitter___redArg___boxed(lean_object** _args){
lean_object* v_x_316_ = _args[0];
lean_object* v_h__1_317_ = _args[1];
lean_object* v_h__2_318_ = _args[2];
lean_object* v_h__3_319_ = _args[3];
lean_object* v_h__4_320_ = _args[4];
lean_object* v_h__5_321_ = _args[5];
lean_object* v_h__6_322_ = _args[6];
lean_object* v_h__7_323_ = _args[7];
lean_object* v_h__8_324_ = _args[8];
lean_object* v_h__9_325_ = _args[9];
lean_object* v_h__10_326_ = _args[10];
lean_object* v_h__11_327_ = _args[11];
lean_object* v_h__12_328_ = _args[12];
lean_object* v_h__13_329_ = _args[13];
lean_object* v_h__14_330_ = _args[14];
lean_object* v_h__15_331_ = _args[15];
lean_object* v_h__16_332_ = _args[16];
lean_object* v_h__17_333_ = _args[17];
lean_object* v_h__18_334_ = _args[18];
lean_object* v_h__19_335_ = _args[19];
lean_object* v_h__20_336_ = _args[20];
lean_object* v_h__21_337_ = _args[21];
lean_object* v_h__22_338_ = _args[22];
lean_object* v_h__23_339_ = _args[23];
lean_object* v_h__24_340_ = _args[24];
lean_object* v_h__25_341_ = _args[25];
lean_object* v_h__26_342_ = _args[26];
lean_object* v_h__27_343_ = _args[27];
_start:
{
lean_object* v_res_344_; 
v_res_344_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__5_splitter___redArg(v_x_316_, v_h__1_317_, v_h__2_318_, v_h__3_319_, v_h__4_320_, v_h__5_321_, v_h__6_322_, v_h__7_323_, v_h__8_324_, v_h__9_325_, v_h__10_326_, v_h__11_327_, v_h__12_328_, v_h__13_329_, v_h__14_330_, v_h__15_331_, v_h__16_332_, v_h__17_333_, v_h__18_334_, v_h__19_335_, v_h__20_336_, v_h__21_337_, v_h__22_338_, v_h__23_339_, v_h__24_340_, v_h__25_341_, v_h__26_342_, v_h__27_343_);
return v_res_344_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__5_splitter(lean_object* v_motive_345_, lean_object* v_x_346_, lean_object* v_h__1_347_, lean_object* v_h__2_348_, lean_object* v_h__3_349_, lean_object* v_h__4_350_, lean_object* v_h__5_351_, lean_object* v_h__6_352_, lean_object* v_h__7_353_, lean_object* v_h__8_354_, lean_object* v_h__9_355_, lean_object* v_h__10_356_, lean_object* v_h__11_357_, lean_object* v_h__12_358_, lean_object* v_h__13_359_, lean_object* v_h__14_360_, lean_object* v_h__15_361_, lean_object* v_h__16_362_, lean_object* v_h__17_363_, lean_object* v_h__18_364_, lean_object* v_h__19_365_, lean_object* v_h__20_366_, lean_object* v_h__21_367_, lean_object* v_h__22_368_, lean_object* v_h__23_369_, lean_object* v_h__24_370_, lean_object* v_h__25_371_, lean_object* v_h__26_372_, lean_object* v_h__27_373_){
_start:
{
switch(lean_obj_tag(v_x_346_))
{
case 0:
{
lean_object* v_s_374_; lean_object* v_p_375_; lean_object* v_pos_376_; lean_object* v___x_377_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
v_s_374_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_s_374_);
v_p_375_ = lean_ctor_get(v_x_346_, 1);
lean_inc(v_p_375_);
v_pos_376_ = lean_ctor_get(v_x_346_, 2);
lean_inc_ref(v_pos_376_);
lean_dec_ref_known(v_x_346_, 3);
v___x_377_ = lean_apply_3(v_h__1_347_, v_s_374_, v_p_375_, v_pos_376_);
return v___x_377_;
}
case 1:
{
lean_object* v_s_378_; lean_object* v_p_379_; uint8_t v_df_380_; lean_object* v_pos_381_; lean_object* v___x_382_; lean_object* v___x_383_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__1_347_);
v_s_378_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_s_378_);
v_p_379_ = lean_ctor_get(v_x_346_, 1);
lean_inc(v_p_379_);
v_df_380_ = lean_ctor_get_uint8(v_x_346_, sizeof(void*)*3);
v_pos_381_ = lean_ctor_get(v_x_346_, 2);
lean_inc_ref(v_pos_381_);
lean_dec_ref_known(v_x_346_, 3);
v___x_382_ = lean_box(v_df_380_);
v___x_383_ = lean_apply_4(v_h__2_348_, v_s_378_, v_p_379_, v___x_382_, v_pos_381_);
return v___x_383_;
}
case 2:
{
lean_object* v_s_384_; lean_object* v_p_385_; lean_object* v_pos_386_; lean_object* v___x_387_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_s_384_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_s_384_);
v_p_385_ = lean_ctor_get(v_x_346_, 1);
lean_inc(v_p_385_);
v_pos_386_ = lean_ctor_get(v_x_346_, 2);
lean_inc_ref(v_pos_386_);
lean_dec_ref_known(v_x_346_, 3);
v___x_387_ = lean_apply_3(v_h__3_349_, v_s_384_, v_p_385_, v_pos_386_);
return v___x_387_;
}
case 3:
{
lean_object* v_s_388_; lean_object* v_p_389_; lean_object* v_pos_390_; lean_object* v___x_391_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_s_388_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_s_388_);
v_p_389_ = lean_ctor_get(v_x_346_, 1);
lean_inc(v_p_389_);
v_pos_390_ = lean_ctor_get(v_x_346_, 2);
lean_inc_ref(v_pos_390_);
lean_dec_ref_known(v_x_346_, 3);
v___x_391_ = lean_apply_3(v_h__4_350_, v_s_388_, v_p_389_, v_pos_390_);
return v___x_391_;
}
case 4:
{
lean_object* v_s_392_; lean_object* v_pos_393_; lean_object* v___x_394_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_s_392_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_s_392_);
v_pos_393_ = lean_ctor_get(v_x_346_, 1);
lean_inc_ref(v_pos_393_);
lean_dec_ref_known(v_x_346_, 2);
v___x_394_ = lean_apply_2(v_h__5_351_, v_s_392_, v_pos_393_);
return v___x_394_;
}
case 5:
{
lean_object* v_b_395_; lean_object* v_s_396_; lean_object* v_p_397_; lean_object* v_pos_398_; lean_object* v___x_399_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_b_395_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_b_395_);
v_s_396_ = lean_ctor_get(v_x_346_, 1);
lean_inc_ref(v_s_396_);
v_p_397_ = lean_ctor_get(v_x_346_, 2);
lean_inc(v_p_397_);
v_pos_398_ = lean_ctor_get(v_x_346_, 3);
lean_inc_ref(v_pos_398_);
lean_dec_ref_known(v_x_346_, 4);
v___x_399_ = lean_apply_4(v_h__6_352_, v_b_395_, v_s_396_, v_p_397_, v_pos_398_);
return v___x_399_;
}
case 6:
{
lean_object* v_why_400_; lean_object* v_pos_401_; lean_object* v___x_402_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_why_400_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_why_400_);
v_pos_401_ = lean_ctor_get(v_x_346_, 1);
lean_inc_ref(v_pos_401_);
lean_dec_ref_known(v_x_346_, 2);
v___x_402_ = lean_apply_2(v_h__7_353_, v_why_400_, v_pos_401_);
return v___x_402_;
}
case 7:
{
lean_object* v_s_403_; lean_object* v_pos_404_; lean_object* v___x_405_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_s_403_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_s_403_);
v_pos_404_ = lean_ctor_get(v_x_346_, 1);
lean_inc_ref(v_pos_404_);
lean_dec_ref_known(v_x_346_, 2);
v___x_405_ = lean_apply_2(v_h__8_354_, v_s_403_, v_pos_404_);
return v___x_405_;
}
case 8:
{
lean_object* v_self_406_; lean_object* v_ss_407_; lean_object* v_pos_408_; lean_object* v___x_409_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_self_406_ = lean_ctor_get(v_x_346_, 0);
lean_inc(v_self_406_);
v_ss_407_ = lean_ctor_get(v_x_346_, 1);
lean_inc(v_ss_407_);
v_pos_408_ = lean_ctor_get(v_x_346_, 2);
lean_inc_ref(v_pos_408_);
lean_dec_ref_known(v_x_346_, 3);
v___x_409_ = lean_apply_3(v_h__9_355_, v_self_406_, v_ss_407_, v_pos_408_);
return v___x_409_;
}
case 10:
{
lean_object* v_s_410_; lean_object* v_pos_411_; lean_object* v___x_412_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_s_410_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_s_410_);
v_pos_411_ = lean_ctor_get(v_x_346_, 1);
lean_inc_ref(v_pos_411_);
lean_dec_ref_known(v_x_346_, 2);
v___x_412_ = lean_apply_2(v_h__10_356_, v_s_410_, v_pos_411_);
return v___x_412_;
}
case 23:
{
lean_object* v_s_413_; lean_object* v_p_414_; lean_object* v_srcs_415_; lean_object* v_pos_416_; lean_object* v___x_417_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_s_413_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_s_413_);
v_p_414_ = lean_ctor_get(v_x_346_, 1);
lean_inc(v_p_414_);
v_srcs_415_ = lean_ctor_get(v_x_346_, 2);
lean_inc(v_srcs_415_);
v_pos_416_ = lean_ctor_get(v_x_346_, 3);
lean_inc_ref(v_pos_416_);
lean_dec_ref_known(v_x_346_, 4);
v___x_417_ = lean_apply_4(v_h__11_357_, v_s_413_, v_p_414_, v_srcs_415_, v_pos_416_);
return v___x_417_;
}
case 9:
{
uint8_t v_isMut_418_; lean_object* v_s_419_; lean_object* v_p_420_; lean_object* v_idx_421_; uint8_t v_view_422_; lean_object* v_pos_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_isMut_418_ = lean_ctor_get_uint8(v_x_346_, sizeof(void*)*4);
v_s_419_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_s_419_);
v_p_420_ = lean_ctor_get(v_x_346_, 1);
lean_inc(v_p_420_);
v_idx_421_ = lean_ctor_get(v_x_346_, 2);
lean_inc_ref(v_idx_421_);
v_view_422_ = lean_ctor_get_uint8(v_x_346_, sizeof(void*)*4 + 1);
v_pos_423_ = lean_ctor_get(v_x_346_, 3);
lean_inc_ref(v_pos_423_);
lean_dec_ref_known(v_x_346_, 4);
v___x_424_ = lean_box(v_isMut_418_);
v___x_425_ = lean_box(v_view_422_);
v___x_426_ = lean_apply_6(v_h__12_358_, v___x_424_, v_s_419_, v_p_420_, v_idx_421_, v___x_425_, v_pos_423_);
return v___x_426_;
}
case 11:
{
lean_object* v_s_427_; lean_object* v_p_428_; lean_object* v_pos_429_; lean_object* v___x_430_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_s_427_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_s_427_);
v_p_428_ = lean_ctor_get(v_x_346_, 1);
lean_inc(v_p_428_);
v_pos_429_ = lean_ctor_get(v_x_346_, 2);
lean_inc_ref(v_pos_429_);
lean_dec_ref_known(v_x_346_, 3);
v___x_430_ = lean_apply_3(v_h__13_359_, v_s_427_, v_p_428_, v_pos_429_);
return v___x_430_;
}
case 12:
{
lean_object* v_ss_431_; lean_object* v_pos_432_; lean_object* v___x_433_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_ss_431_ = lean_ctor_get(v_x_346_, 0);
lean_inc(v_ss_431_);
v_pos_432_ = lean_ctor_get(v_x_346_, 1);
lean_inc_ref(v_pos_432_);
lean_dec_ref_known(v_x_346_, 2);
v___x_433_ = lean_apply_2(v_h__14_360_, v_ss_431_, v_pos_432_);
return v___x_433_;
}
case 13:
{
lean_object* v_caps_434_; lean_object* v_pos_435_; lean_object* v___x_436_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_caps_434_ = lean_ctor_get(v_x_346_, 0);
lean_inc(v_caps_434_);
v_pos_435_ = lean_ctor_get(v_x_346_, 1);
lean_inc_ref(v_pos_435_);
lean_dec_ref_known(v_x_346_, 2);
v___x_436_ = lean_apply_2(v_h__15_361_, v_caps_434_, v_pos_435_);
return v___x_436_;
}
case 24:
{
lean_object* v_h_437_; lean_object* v_s_438_; lean_object* v_p_439_; lean_object* v_pos_440_; lean_object* v___x_441_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_h_437_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_h_437_);
v_s_438_ = lean_ctor_get(v_x_346_, 1);
lean_inc_ref(v_s_438_);
v_p_439_ = lean_ctor_get(v_x_346_, 2);
lean_inc(v_p_439_);
v_pos_440_ = lean_ctor_get(v_x_346_, 3);
lean_inc_ref(v_pos_440_);
lean_dec_ref_known(v_x_346_, 4);
v___x_441_ = lean_apply_4(v_h__16_362_, v_h_437_, v_s_438_, v_p_439_, v_pos_440_);
return v___x_441_;
}
case 25:
{
lean_object* v_h_442_; lean_object* v_g_443_; lean_object* v_pos_444_; lean_object* v___x_445_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_h_442_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_h_442_);
v_g_443_ = lean_ctor_get(v_x_346_, 1);
lean_inc_ref(v_g_443_);
v_pos_444_ = lean_ctor_get(v_x_346_, 2);
lean_inc_ref(v_pos_444_);
lean_dec_ref_known(v_x_346_, 3);
v___x_445_ = lean_apply_3(v_h__17_363_, v_h_442_, v_g_443_, v_pos_444_);
return v___x_445_;
}
case 26:
{
lean_object* v_h_446_; lean_object* v_pos_447_; lean_object* v___x_448_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_h_446_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_h_446_);
v_pos_447_ = lean_ctor_get(v_x_346_, 1);
lean_inc_ref(v_pos_447_);
lean_dec_ref_known(v_x_346_, 2);
v___x_448_ = lean_apply_2(v_h__18_364_, v_h_446_, v_pos_447_);
return v___x_448_;
}
case 27:
{
lean_object* v_h_449_; lean_object* v_pos_450_; lean_object* v___x_451_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_h_449_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_h_449_);
v_pos_450_ = lean_ctor_get(v_x_346_, 1);
lean_inc_ref(v_pos_450_);
lean_dec_ref_known(v_x_346_, 2);
v___x_451_ = lean_apply_2(v_h__19_365_, v_h_449_, v_pos_450_);
return v___x_451_;
}
case 28:
{
lean_object* v_x_452_; lean_object* v_pos_453_; lean_object* v___x_454_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_x_452_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_x_452_);
v_pos_453_ = lean_ctor_get(v_x_346_, 1);
lean_inc_ref(v_pos_453_);
lean_dec_ref_known(v_x_346_, 2);
v___x_454_ = lean_apply_2(v_h__20_366_, v_x_452_, v_pos_453_);
return v___x_454_;
}
case 29:
{
lean_object* v_h_455_; lean_object* v_s_456_; lean_object* v_p_457_; lean_object* v_ps_458_; lean_object* v_pos_459_; lean_object* v___x_460_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_h_455_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_h_455_);
v_s_456_ = lean_ctor_get(v_x_346_, 1);
lean_inc_ref(v_s_456_);
v_p_457_ = lean_ctor_get(v_x_346_, 2);
lean_inc(v_p_457_);
v_ps_458_ = lean_ctor_get(v_x_346_, 3);
lean_inc(v_ps_458_);
v_pos_459_ = lean_ctor_get(v_x_346_, 4);
lean_inc_ref(v_pos_459_);
lean_dec_ref_known(v_x_346_, 5);
v___x_460_ = lean_apply_5(v_h__21_367_, v_h_455_, v_s_456_, v_p_457_, v_ps_458_, v_pos_459_);
return v___x_460_;
}
case 30:
{
lean_object* v_h_461_; lean_object* v_srcs_462_; lean_object* v_pos_463_; lean_object* v___x_464_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_h_461_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_h_461_);
v_srcs_462_ = lean_ctor_get(v_x_346_, 1);
lean_inc(v_srcs_462_);
v_pos_463_ = lean_ctor_get(v_x_346_, 2);
lean_inc_ref(v_pos_463_);
lean_dec_ref_known(v_x_346_, 3);
v___x_464_ = lean_apply_3(v_h__22_368_, v_h_461_, v_srcs_462_, v_pos_463_);
return v___x_464_;
}
case 31:
{
lean_object* v_s_465_; lean_object* v_p_466_; lean_object* v_idx_467_; uint8_t v_view_468_; lean_object* v_ws_469_; lean_object* v_pos_470_; lean_object* v___x_471_; lean_object* v___x_472_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_s_465_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_s_465_);
v_p_466_ = lean_ctor_get(v_x_346_, 1);
lean_inc(v_p_466_);
v_idx_467_ = lean_ctor_get(v_x_346_, 2);
lean_inc_ref(v_idx_467_);
v_view_468_ = lean_ctor_get_uint8(v_x_346_, sizeof(void*)*5);
v_ws_469_ = lean_ctor_get(v_x_346_, 3);
lean_inc(v_ws_469_);
v_pos_470_ = lean_ctor_get(v_x_346_, 4);
lean_inc_ref(v_pos_470_);
lean_dec_ref_known(v_x_346_, 5);
v___x_471_ = lean_box(v_view_468_);
v___x_472_ = lean_apply_6(v_h__23_369_, v_s_465_, v_p_466_, v_idx_467_, v___x_471_, v_ws_469_, v_pos_470_);
return v___x_472_;
}
case 20:
{
lean_object* v_label_473_; lean_object* v_pos_474_; lean_object* v___x_475_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_label_473_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_label_473_);
v_pos_474_ = lean_ctor_get(v_x_346_, 1);
lean_inc_ref(v_pos_474_);
lean_dec_ref_known(v_x_346_, 2);
v___x_475_ = lean_apply_2(v_h__24_370_, v_label_473_, v_pos_474_);
return v___x_475_;
}
case 21:
{
lean_object* v_label_476_; lean_object* v_pos_477_; lean_object* v___x_478_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__26_372_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_label_476_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_label_476_);
v_pos_477_ = lean_ctor_get(v_x_346_, 1);
lean_inc_ref(v_pos_477_);
lean_dec_ref_known(v_x_346_, 2);
v___x_478_ = lean_apply_2(v_h__25_371_, v_label_476_, v_pos_477_);
return v___x_478_;
}
case 22:
{
lean_object* v_pos_479_; lean_object* v___x_480_; 
lean_dec(v_h__27_373_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
v_pos_479_ = lean_ctor_get(v_x_346_, 0);
lean_inc_ref(v_pos_479_);
lean_dec_ref_known(v_x_346_, 1);
v___x_480_ = lean_apply_1(v_h__26_372_, v_pos_479_);
return v___x_480_;
}
default: 
{
lean_object* v___x_481_; 
lean_dec(v_h__26_372_);
lean_dec(v_h__25_371_);
lean_dec(v_h__24_370_);
lean_dec(v_h__23_369_);
lean_dec(v_h__22_368_);
lean_dec(v_h__21_367_);
lean_dec(v_h__20_366_);
lean_dec(v_h__19_365_);
lean_dec(v_h__18_364_);
lean_dec(v_h__17_363_);
lean_dec(v_h__16_362_);
lean_dec(v_h__15_361_);
lean_dec(v_h__14_360_);
lean_dec(v_h__13_359_);
lean_dec(v_h__12_358_);
lean_dec(v_h__11_357_);
lean_dec(v_h__10_356_);
lean_dec(v_h__9_355_);
lean_dec(v_h__8_354_);
lean_dec(v_h__7_353_);
lean_dec(v_h__6_352_);
lean_dec(v_h__5_351_);
lean_dec(v_h__4_350_);
lean_dec(v_h__3_349_);
lean_dec(v_h__2_348_);
lean_dec(v_h__1_347_);
{
lean_object* _aargs[] = {v_x_346_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0)};
v___x_481_ = lean_apply_m(v_h__27_373_, 27, _aargs);
}
return v___x_481_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__5_splitter___boxed(lean_object** _args){
lean_object* v_motive_482_ = _args[0];
lean_object* v_x_483_ = _args[1];
lean_object* v_h__1_484_ = _args[2];
lean_object* v_h__2_485_ = _args[3];
lean_object* v_h__3_486_ = _args[4];
lean_object* v_h__4_487_ = _args[5];
lean_object* v_h__5_488_ = _args[6];
lean_object* v_h__6_489_ = _args[7];
lean_object* v_h__7_490_ = _args[8];
lean_object* v_h__8_491_ = _args[9];
lean_object* v_h__9_492_ = _args[10];
lean_object* v_h__10_493_ = _args[11];
lean_object* v_h__11_494_ = _args[12];
lean_object* v_h__12_495_ = _args[13];
lean_object* v_h__13_496_ = _args[14];
lean_object* v_h__14_497_ = _args[15];
lean_object* v_h__15_498_ = _args[16];
lean_object* v_h__16_499_ = _args[17];
lean_object* v_h__17_500_ = _args[18];
lean_object* v_h__18_501_ = _args[19];
lean_object* v_h__19_502_ = _args[20];
lean_object* v_h__20_503_ = _args[21];
lean_object* v_h__21_504_ = _args[22];
lean_object* v_h__22_505_ = _args[23];
lean_object* v_h__23_506_ = _args[24];
lean_object* v_h__24_507_ = _args[25];
lean_object* v_h__25_508_ = _args[26];
lean_object* v_h__26_509_ = _args[27];
lean_object* v_h__27_510_ = _args[28];
_start:
{
lean_object* v_res_511_; 
v_res_511_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__5_splitter(v_motive_482_, v_x_483_, v_h__1_484_, v_h__2_485_, v_h__3_486_, v_h__4_487_, v_h__5_488_, v_h__6_489_, v_h__7_490_, v_h__8_491_, v_h__9_492_, v_h__10_493_, v_h__11_494_, v_h__12_495_, v_h__13_496_, v_h__14_497_, v_h__15_498_, v_h__16_499_, v_h__17_500_, v_h__18_501_, v_h__19_502_, v_h__20_503_, v_h__21_504_, v_h__22_505_, v_h__23_506_, v_h__24_507_, v_h__25_508_, v_h__26_509_, v_h__27_510_);
return v_res_511_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_parsePath0_match__1_splitter___redArg(lean_object* v_x_512_, lean_object* v_h__1_513_, lean_object* v_h__2_514_){
_start:
{
if (lean_obj_tag(v_x_512_) == 0)
{
lean_object* v___x_515_; lean_object* v___x_516_; 
lean_dec(v_h__1_513_);
v___x_515_ = lean_box(0);
v___x_516_ = lean_apply_1(v_h__2_514_, v___x_515_);
return v___x_516_;
}
else
{
lean_object* v_val_517_; lean_object* v___x_518_; 
lean_dec(v_h__2_514_);
v_val_517_ = lean_ctor_get(v_x_512_, 0);
lean_inc(v_val_517_);
lean_dec_ref_known(v_x_512_, 1);
v___x_518_ = lean_apply_1(v_h__1_513_, v_val_517_);
return v___x_518_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_parsePath0_match__1_splitter(lean_object* v_motive_519_, lean_object* v_x_520_, lean_object* v_h__1_521_, lean_object* v_h__2_522_){
_start:
{
if (lean_obj_tag(v_x_520_) == 0)
{
lean_object* v___x_523_; lean_object* v___x_524_; 
lean_dec(v_h__1_521_);
v___x_523_ = lean_box(0);
v___x_524_ = lean_apply_1(v_h__2_522_, v___x_523_);
return v___x_524_;
}
else
{
lean_object* v_val_525_; lean_object* v___x_526_; 
lean_dec(v_h__2_522_);
v_val_525_ = lean_ctor_get(v_x_520_, 0);
lean_inc(v_val_525_);
lean_dec_ref_known(v_x_520_, 1);
v___x_526_ = lean_apply_1(v_h__1_521_, v_val_525_);
return v___x_526_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evs_match__1_splitter___redArg(lean_object* v_x_527_, lean_object* v_x_528_, lean_object* v_x_529_, lean_object* v_x_530_, lean_object* v_x_531_, lean_object* v_h__1_532_, lean_object* v_h__2_533_, lean_object* v_h__3_534_){
_start:
{
lean_object* v_zero_535_; uint8_t v_isZero_536_; 
v_zero_535_ = lean_unsigned_to_nat(0u);
v_isZero_536_ = lean_nat_dec_eq(v_x_527_, v_zero_535_);
if (v_isZero_536_ == 1)
{
lean_object* v___x_537_; 
lean_dec(v_h__3_534_);
lean_dec(v_h__2_533_);
v___x_537_ = lean_apply_4(v_h__1_532_, v_x_528_, v_x_529_, v_x_530_, v_x_531_);
return v___x_537_;
}
else
{
lean_object* v_one_538_; lean_object* v_n_539_; 
lean_dec(v_h__1_532_);
v_one_538_ = lean_unsigned_to_nat(1u);
v_n_539_ = lean_nat_sub(v_x_527_, v_one_538_);
if (lean_obj_tag(v_x_531_) == 0)
{
lean_object* v___x_540_; 
lean_dec(v_h__3_534_);
v___x_540_ = lean_apply_4(v_h__2_533_, v_n_539_, v_x_528_, v_x_529_, v_x_530_);
return v___x_540_;
}
else
{
lean_object* v_head_541_; lean_object* v_tail_542_; lean_object* v___x_543_; 
lean_dec(v_h__2_533_);
v_head_541_ = lean_ctor_get(v_x_531_, 0);
lean_inc(v_head_541_);
v_tail_542_ = lean_ctor_get(v_x_531_, 1);
lean_inc(v_tail_542_);
lean_dec_ref_known(v_x_531_, 2);
v___x_543_ = lean_apply_6(v_h__3_534_, v_n_539_, v_x_528_, v_x_529_, v_x_530_, v_head_541_, v_tail_542_);
return v___x_543_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evs_match__1_splitter___redArg___boxed(lean_object* v_x_544_, lean_object* v_x_545_, lean_object* v_x_546_, lean_object* v_x_547_, lean_object* v_x_548_, lean_object* v_h__1_549_, lean_object* v_h__2_550_, lean_object* v_h__3_551_){
_start:
{
lean_object* v_res_552_; 
v_res_552_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evs_match__1_splitter___redArg(v_x_544_, v_x_545_, v_x_546_, v_x_547_, v_x_548_, v_h__1_549_, v_h__2_550_, v_h__3_551_);
lean_dec(v_x_544_);
return v_res_552_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evs_match__1_splitter(lean_object* v_motive_553_, lean_object* v_x_554_, lean_object* v_x_555_, lean_object* v_x_556_, lean_object* v_x_557_, lean_object* v_x_558_, lean_object* v_h__1_559_, lean_object* v_h__2_560_, lean_object* v_h__3_561_){
_start:
{
lean_object* v_zero_562_; uint8_t v_isZero_563_; 
v_zero_562_ = lean_unsigned_to_nat(0u);
v_isZero_563_ = lean_nat_dec_eq(v_x_554_, v_zero_562_);
if (v_isZero_563_ == 1)
{
lean_object* v___x_564_; 
lean_dec(v_h__3_561_);
lean_dec(v_h__2_560_);
v___x_564_ = lean_apply_4(v_h__1_559_, v_x_555_, v_x_556_, v_x_557_, v_x_558_);
return v___x_564_;
}
else
{
lean_object* v_one_565_; lean_object* v_n_566_; 
lean_dec(v_h__1_559_);
v_one_565_ = lean_unsigned_to_nat(1u);
v_n_566_ = lean_nat_sub(v_x_554_, v_one_565_);
if (lean_obj_tag(v_x_558_) == 0)
{
lean_object* v___x_567_; 
lean_dec(v_h__3_561_);
v___x_567_ = lean_apply_4(v_h__2_560_, v_n_566_, v_x_555_, v_x_556_, v_x_557_);
return v___x_567_;
}
else
{
lean_object* v_head_568_; lean_object* v_tail_569_; lean_object* v___x_570_; 
lean_dec(v_h__2_560_);
v_head_568_ = lean_ctor_get(v_x_558_, 0);
lean_inc(v_head_568_);
v_tail_569_ = lean_ctor_get(v_x_558_, 1);
lean_inc(v_tail_569_);
lean_dec_ref_known(v_x_558_, 2);
v___x_570_ = lean_apply_6(v_h__3_561_, v_n_566_, v_x_555_, v_x_556_, v_x_557_, v_head_568_, v_tail_569_);
return v___x_570_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evs_match__1_splitter___boxed(lean_object* v_motive_571_, lean_object* v_x_572_, lean_object* v_x_573_, lean_object* v_x_574_, lean_object* v_x_575_, lean_object* v_x_576_, lean_object* v_h__1_577_, lean_object* v_h__2_578_, lean_object* v_h__3_579_){
_start:
{
lean_object* v_res_580_; 
v_res_580_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evs_match__1_splitter(v_motive_571_, v_x_572_, v_x_573_, v_x_574_, v_x_575_, v_x_576_, v_h__1_577_, v_h__2_578_, v_h__3_579_);
lean_dec(v_x_572_);
return v_res_580_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__1_splitter___redArg(lean_object* v_x_581_, lean_object* v_h__1_582_){
_start:
{
lean_object* v_fst_583_; lean_object* v_snd_584_; lean_object* v___x_585_; 
v_fst_583_ = lean_ctor_get(v_x_581_, 0);
lean_inc(v_fst_583_);
v_snd_584_ = lean_ctor_get(v_x_581_, 1);
lean_inc(v_snd_584_);
lean_dec_ref(v_x_581_);
v___x_585_ = lean_apply_2(v_h__1_582_, v_fst_583_, v_snd_584_);
return v___x_585_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__1_splitter(lean_object* v_motive_586_, lean_object* v_x_587_, lean_object* v_h__1_588_){
_start:
{
lean_object* v_fst_589_; lean_object* v_snd_590_; lean_object* v___x_591_; 
v_fst_589_ = lean_ctor_get(v_x_587_, 0);
lean_inc(v_fst_589_);
v_snd_590_ = lean_ctor_get(v_x_587_, 1);
lean_inc(v_snd_590_);
lean_dec_ref(v_x_587_);
v___x_591_ = lean_apply_2(v_h__1_588_, v_fst_589_, v_snd_590_);
return v___x_591_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_scope_match__1_splitter___redArg(lean_object* v_x_592_, lean_object* v_x_593_, lean_object* v_x_594_, lean_object* v_x_595_, lean_object* v_x_596_, lean_object* v_h__1_597_, lean_object* v_h__2_598_){
_start:
{
lean_object* v_zero_599_; uint8_t v_isZero_600_; 
v_zero_599_ = lean_unsigned_to_nat(0u);
v_isZero_600_ = lean_nat_dec_eq(v_x_592_, v_zero_599_);
if (v_isZero_600_ == 1)
{
lean_object* v___x_601_; 
lean_dec(v_h__2_598_);
v___x_601_ = lean_apply_4(v_h__1_597_, v_x_593_, v_x_594_, v_x_595_, v_x_596_);
return v___x_601_;
}
else
{
lean_object* v_one_602_; lean_object* v_n_603_; lean_object* v___x_604_; 
lean_dec(v_h__1_597_);
v_one_602_ = lean_unsigned_to_nat(1u);
v_n_603_ = lean_nat_sub(v_x_592_, v_one_602_);
v___x_604_ = lean_apply_5(v_h__2_598_, v_n_603_, v_x_593_, v_x_594_, v_x_595_, v_x_596_);
return v___x_604_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_scope_match__1_splitter___redArg___boxed(lean_object* v_x_605_, lean_object* v_x_606_, lean_object* v_x_607_, lean_object* v_x_608_, lean_object* v_x_609_, lean_object* v_h__1_610_, lean_object* v_h__2_611_){
_start:
{
lean_object* v_res_612_; 
v_res_612_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_scope_match__1_splitter___redArg(v_x_605_, v_x_606_, v_x_607_, v_x_608_, v_x_609_, v_h__1_610_, v_h__2_611_);
lean_dec(v_x_605_);
return v_res_612_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_scope_match__1_splitter(lean_object* v_motive_613_, lean_object* v_x_614_, lean_object* v_x_615_, lean_object* v_x_616_, lean_object* v_x_617_, lean_object* v_x_618_, lean_object* v_h__1_619_, lean_object* v_h__2_620_){
_start:
{
lean_object* v_zero_621_; uint8_t v_isZero_622_; 
v_zero_621_ = lean_unsigned_to_nat(0u);
v_isZero_622_ = lean_nat_dec_eq(v_x_614_, v_zero_621_);
if (v_isZero_622_ == 1)
{
lean_object* v___x_623_; 
lean_dec(v_h__2_620_);
v___x_623_ = lean_apply_4(v_h__1_619_, v_x_615_, v_x_616_, v_x_617_, v_x_618_);
return v___x_623_;
}
else
{
lean_object* v_one_624_; lean_object* v_n_625_; lean_object* v___x_626_; 
lean_dec(v_h__1_619_);
v_one_624_ = lean_unsigned_to_nat(1u);
v_n_625_ = lean_nat_sub(v_x_614_, v_one_624_);
v___x_626_ = lean_apply_5(v_h__2_620_, v_n_625_, v_x_615_, v_x_616_, v_x_617_, v_x_618_);
return v___x_626_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_scope_match__1_splitter___boxed(lean_object* v_motive_627_, lean_object* v_x_628_, lean_object* v_x_629_, lean_object* v_x_630_, lean_object* v_x_631_, lean_object* v_x_632_, lean_object* v_h__1_633_, lean_object* v_h__2_634_){
_start:
{
lean_object* v_res_635_; 
v_res_635_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_scope_match__1_splitter(v_motive_627_, v_x_628_, v_x_629_, v_x_630_, v_x_631_, v_x_632_, v_h__1_633_, v_h__2_634_);
lean_dec(v_x_628_);
return v_res_635_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_choices_match__3_splitter___redArg(lean_object* v_x_636_, lean_object* v_x_637_, lean_object* v_x_638_, lean_object* v_x_639_, lean_object* v_x_640_, lean_object* v_x_641_, lean_object* v_h__1_642_, lean_object* v_h__2_643_, lean_object* v_h__3_644_){
_start:
{
lean_object* v_zero_645_; uint8_t v_isZero_646_; 
v_zero_645_ = lean_unsigned_to_nat(0u);
v_isZero_646_ = lean_nat_dec_eq(v_x_636_, v_zero_645_);
if (v_isZero_646_ == 1)
{
lean_object* v___x_647_; 
lean_dec(v_h__3_644_);
lean_dec(v_h__2_643_);
v___x_647_ = lean_apply_5(v_h__1_642_, v_x_637_, v_x_638_, v_x_639_, v_x_640_, v_x_641_);
return v___x_647_;
}
else
{
lean_object* v_one_648_; lean_object* v_n_649_; 
lean_dec(v_h__1_642_);
v_one_648_ = lean_unsigned_to_nat(1u);
v_n_649_ = lean_nat_sub(v_x_636_, v_one_648_);
if (lean_obj_tag(v_x_640_) == 0)
{
lean_object* v___x_650_; 
lean_dec(v_h__3_644_);
v___x_650_ = lean_apply_5(v_h__2_643_, v_n_649_, v_x_637_, v_x_638_, v_x_639_, v_x_641_);
return v___x_650_;
}
else
{
lean_object* v_head_651_; lean_object* v_tail_652_; lean_object* v___x_653_; 
lean_dec(v_h__2_643_);
v_head_651_ = lean_ctor_get(v_x_640_, 0);
lean_inc(v_head_651_);
v_tail_652_ = lean_ctor_get(v_x_640_, 1);
lean_inc(v_tail_652_);
lean_dec_ref_known(v_x_640_, 2);
v___x_653_ = lean_apply_7(v_h__3_644_, v_n_649_, v_x_637_, v_x_638_, v_x_639_, v_head_651_, v_tail_652_, v_x_641_);
return v___x_653_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_choices_match__3_splitter___redArg___boxed(lean_object* v_x_654_, lean_object* v_x_655_, lean_object* v_x_656_, lean_object* v_x_657_, lean_object* v_x_658_, lean_object* v_x_659_, lean_object* v_h__1_660_, lean_object* v_h__2_661_, lean_object* v_h__3_662_){
_start:
{
lean_object* v_res_663_; 
v_res_663_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_choices_match__3_splitter___redArg(v_x_654_, v_x_655_, v_x_656_, v_x_657_, v_x_658_, v_x_659_, v_h__1_660_, v_h__2_661_, v_h__3_662_);
lean_dec(v_x_654_);
return v_res_663_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_choices_match__3_splitter(lean_object* v_motive_664_, lean_object* v_x_665_, lean_object* v_x_666_, lean_object* v_x_667_, lean_object* v_x_668_, lean_object* v_x_669_, lean_object* v_x_670_, lean_object* v_h__1_671_, lean_object* v_h__2_672_, lean_object* v_h__3_673_){
_start:
{
lean_object* v_zero_674_; uint8_t v_isZero_675_; 
v_zero_674_ = lean_unsigned_to_nat(0u);
v_isZero_675_ = lean_nat_dec_eq(v_x_665_, v_zero_674_);
if (v_isZero_675_ == 1)
{
lean_object* v___x_676_; 
lean_dec(v_h__3_673_);
lean_dec(v_h__2_672_);
v___x_676_ = lean_apply_5(v_h__1_671_, v_x_666_, v_x_667_, v_x_668_, v_x_669_, v_x_670_);
return v___x_676_;
}
else
{
lean_object* v_one_677_; lean_object* v_n_678_; 
lean_dec(v_h__1_671_);
v_one_677_ = lean_unsigned_to_nat(1u);
v_n_678_ = lean_nat_sub(v_x_665_, v_one_677_);
if (lean_obj_tag(v_x_669_) == 0)
{
lean_object* v___x_679_; 
lean_dec(v_h__3_673_);
v___x_679_ = lean_apply_5(v_h__2_672_, v_n_678_, v_x_666_, v_x_667_, v_x_668_, v_x_670_);
return v___x_679_;
}
else
{
lean_object* v_head_680_; lean_object* v_tail_681_; lean_object* v___x_682_; 
lean_dec(v_h__2_672_);
v_head_680_ = lean_ctor_get(v_x_669_, 0);
lean_inc(v_head_680_);
v_tail_681_ = lean_ctor_get(v_x_669_, 1);
lean_inc(v_tail_681_);
lean_dec_ref_known(v_x_669_, 2);
v___x_682_ = lean_apply_7(v_h__3_673_, v_n_678_, v_x_666_, v_x_667_, v_x_668_, v_head_680_, v_tail_681_, v_x_670_);
return v___x_682_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_choices_match__3_splitter___boxed(lean_object* v_motive_683_, lean_object* v_x_684_, lean_object* v_x_685_, lean_object* v_x_686_, lean_object* v_x_687_, lean_object* v_x_688_, lean_object* v_x_689_, lean_object* v_h__1_690_, lean_object* v_h__2_691_, lean_object* v_h__3_692_){
_start:
{
lean_object* v_res_693_; 
v_res_693_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_choices_match__3_splitter(v_motive_683_, v_x_684_, v_x_685_, v_x_686_, v_x_687_, v_x_688_, v_x_689_, v_h__1_690_, v_h__2_691_, v_h__3_692_);
lean_dec(v_x_684_);
return v_res_693_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_choices_match__1_splitter___redArg(lean_object* v_out_694_, lean_object* v_h__1_695_, lean_object* v_h__2_696_){
_start:
{
if (lean_obj_tag(v_out_694_) == 0)
{
lean_object* v___x_697_; lean_object* v___x_698_; 
lean_dec(v_h__1_695_);
v___x_697_ = lean_box(0);
v___x_698_ = lean_apply_1(v_h__2_696_, v___x_697_);
return v___x_698_;
}
else
{
lean_object* v_val_699_; lean_object* v___x_700_; 
lean_dec(v_h__2_696_);
v_val_699_ = lean_ctor_get(v_out_694_, 0);
lean_inc(v_val_699_);
lean_dec_ref_known(v_out_694_, 1);
v___x_700_ = lean_apply_1(v_h__1_695_, v_val_699_);
return v___x_700_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_choices_match__1_splitter(lean_object* v_motive_701_, lean_object* v_out_702_, lean_object* v_h__1_703_, lean_object* v_h__2_704_){
_start:
{
if (lean_obj_tag(v_out_702_) == 0)
{
lean_object* v___x_705_; lean_object* v___x_706_; 
lean_dec(v_h__1_703_);
v___x_705_ = lean_box(0);
v___x_706_ = lean_apply_1(v_h__2_704_, v___x_705_);
return v___x_706_;
}
else
{
lean_object* v_val_707_; lean_object* v___x_708_; 
lean_dec(v_h__2_704_);
v_val_707_ = lean_ctor_get(v_out_702_, 0);
lean_inc(v_val_707_);
lean_dec_ref_known(v_out_702_, 1);
v___x_708_ = lean_apply_1(v_h__1_703_, v_val_707_);
return v___x_708_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ev_match__4_splitter___redArg(lean_object* v_x_709_, lean_object* v_x_710_, lean_object* v_x_711_, lean_object* v_x_712_, lean_object* v_x_713_, lean_object* v_h__1_714_, lean_object* v_h__2_715_){
_start:
{
lean_object* v_zero_716_; uint8_t v_isZero_717_; 
v_zero_716_ = lean_unsigned_to_nat(0u);
v_isZero_717_ = lean_nat_dec_eq(v_x_709_, v_zero_716_);
if (v_isZero_717_ == 1)
{
lean_object* v___x_718_; 
lean_dec(v_h__2_715_);
v___x_718_ = lean_apply_4(v_h__1_714_, v_x_710_, v_x_711_, v_x_712_, v_x_713_);
return v___x_718_;
}
else
{
lean_object* v_one_719_; lean_object* v_n_720_; lean_object* v___x_721_; 
lean_dec(v_h__1_714_);
v_one_719_ = lean_unsigned_to_nat(1u);
v_n_720_ = lean_nat_sub(v_x_709_, v_one_719_);
v___x_721_ = lean_apply_5(v_h__2_715_, v_n_720_, v_x_710_, v_x_711_, v_x_712_, v_x_713_);
return v___x_721_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ev_match__4_splitter___redArg___boxed(lean_object* v_x_722_, lean_object* v_x_723_, lean_object* v_x_724_, lean_object* v_x_725_, lean_object* v_x_726_, lean_object* v_h__1_727_, lean_object* v_h__2_728_){
_start:
{
lean_object* v_res_729_; 
v_res_729_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ev_match__4_splitter___redArg(v_x_722_, v_x_723_, v_x_724_, v_x_725_, v_x_726_, v_h__1_727_, v_h__2_728_);
lean_dec(v_x_722_);
return v_res_729_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ev_match__4_splitter(lean_object* v_motive_730_, lean_object* v_x_731_, lean_object* v_x_732_, lean_object* v_x_733_, lean_object* v_x_734_, lean_object* v_x_735_, lean_object* v_h__1_736_, lean_object* v_h__2_737_){
_start:
{
lean_object* v_zero_738_; uint8_t v_isZero_739_; 
v_zero_738_ = lean_unsigned_to_nat(0u);
v_isZero_739_ = lean_nat_dec_eq(v_x_731_, v_zero_738_);
if (v_isZero_739_ == 1)
{
lean_object* v___x_740_; 
lean_dec(v_h__2_737_);
v___x_740_ = lean_apply_4(v_h__1_736_, v_x_732_, v_x_733_, v_x_734_, v_x_735_);
return v___x_740_;
}
else
{
lean_object* v_one_741_; lean_object* v_n_742_; lean_object* v___x_743_; 
lean_dec(v_h__1_736_);
v_one_741_ = lean_unsigned_to_nat(1u);
v_n_742_ = lean_nat_sub(v_x_731_, v_one_741_);
v___x_743_ = lean_apply_5(v_h__2_737_, v_n_742_, v_x_732_, v_x_733_, v_x_734_, v_x_735_);
return v___x_743_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ev_match__4_splitter___boxed(lean_object* v_motive_744_, lean_object* v_x_745_, lean_object* v_x_746_, lean_object* v_x_747_, lean_object* v_x_748_, lean_object* v_x_749_, lean_object* v_h__1_750_, lean_object* v_h__2_751_){
_start:
{
lean_object* v_res_752_; 
v_res_752_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ev_match__4_splitter(v_motive_744_, v_x_745_, v_x_746_, v_x_747_, v_x_748_, v_x_749_, v_h__1_750_, v_h__2_751_);
lean_dec(v_x_745_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ev_match__1_splitter___redArg(lean_object* v_e_753_, lean_object* v_h__1_754_, lean_object* v_h__2_755_, lean_object* v_h__3_756_, lean_object* v_h__4_757_, lean_object* v_h__5_758_, lean_object* v_h__6_759_, lean_object* v_h__7_760_){
_start:
{
switch(lean_obj_tag(v_e_753_))
{
case 14:
{
lean_object* v_callee_761_; lean_object* v_body_762_; lean_object* v_pos_763_; lean_object* v___x_764_; 
lean_dec(v_h__7_760_);
lean_dec(v_h__6_759_);
lean_dec(v_h__5_758_);
lean_dec(v_h__4_757_);
lean_dec(v_h__3_756_);
lean_dec(v_h__2_755_);
v_callee_761_ = lean_ctor_get(v_e_753_, 0);
lean_inc_ref(v_callee_761_);
v_body_762_ = lean_ctor_get(v_e_753_, 1);
lean_inc(v_body_762_);
v_pos_763_ = lean_ctor_get(v_e_753_, 2);
lean_inc_ref(v_pos_763_);
lean_dec_ref_known(v_e_753_, 3);
v___x_764_ = lean_apply_3(v_h__1_754_, v_callee_761_, v_body_762_, v_pos_763_);
return v___x_764_;
}
case 15:
{
lean_object* v_body_765_; lean_object* v___x_766_; 
lean_dec(v_h__7_760_);
lean_dec(v_h__6_759_);
lean_dec(v_h__5_758_);
lean_dec(v_h__4_757_);
lean_dec(v_h__3_756_);
lean_dec(v_h__1_754_);
v_body_765_ = lean_ctor_get(v_e_753_, 0);
lean_inc(v_body_765_);
lean_dec_ref_known(v_e_753_, 1);
v___x_766_ = lean_apply_1(v_h__2_755_, v_body_765_);
return v___x_766_;
}
case 16:
{
lean_object* v_a_767_; lean_object* v_b_768_; lean_object* v_pos_769_; lean_object* v___x_770_; 
lean_dec(v_h__7_760_);
lean_dec(v_h__6_759_);
lean_dec(v_h__5_758_);
lean_dec(v_h__4_757_);
lean_dec(v_h__2_755_);
lean_dec(v_h__1_754_);
v_a_767_ = lean_ctor_get(v_e_753_, 0);
lean_inc(v_a_767_);
v_b_768_ = lean_ctor_get(v_e_753_, 1);
lean_inc(v_b_768_);
v_pos_769_ = lean_ctor_get(v_e_753_, 2);
lean_inc_ref(v_pos_769_);
lean_dec_ref_known(v_e_753_, 3);
v___x_770_ = lean_apply_3(v_h__3_756_, v_a_767_, v_b_768_, v_pos_769_);
return v___x_770_;
}
case 18:
{
lean_object* v_arms_771_; lean_object* v_pos_772_; lean_object* v___x_773_; 
lean_dec(v_h__7_760_);
lean_dec(v_h__6_759_);
lean_dec(v_h__5_758_);
lean_dec(v_h__3_756_);
lean_dec(v_h__2_755_);
lean_dec(v_h__1_754_);
v_arms_771_ = lean_ctor_get(v_e_753_, 0);
lean_inc(v_arms_771_);
v_pos_772_ = lean_ctor_get(v_e_753_, 1);
lean_inc_ref(v_pos_772_);
lean_dec_ref_known(v_e_753_, 2);
v___x_773_ = lean_apply_2(v_h__4_757_, v_arms_771_, v_pos_772_);
return v___x_773_;
}
case 19:
{
lean_object* v_caps_774_; lean_object* v_muts_775_; lean_object* v_body_776_; lean_object* v___x_777_; 
lean_dec(v_h__7_760_);
lean_dec(v_h__6_759_);
lean_dec(v_h__4_757_);
lean_dec(v_h__3_756_);
lean_dec(v_h__2_755_);
lean_dec(v_h__1_754_);
v_caps_774_ = lean_ctor_get(v_e_753_, 0);
lean_inc(v_caps_774_);
v_muts_775_ = lean_ctor_get(v_e_753_, 1);
lean_inc(v_muts_775_);
v_body_776_ = lean_ctor_get(v_e_753_, 2);
lean_inc(v_body_776_);
lean_dec_ref_known(v_e_753_, 3);
v___x_777_ = lean_apply_3(v_h__5_758_, v_caps_774_, v_muts_775_, v_body_776_);
return v___x_777_;
}
case 17:
{
lean_object* v_label_778_; uint8_t v_hasCond_779_; lean_object* v_cond_780_; lean_object* v_body_781_; lean_object* v_post_782_; lean_object* v_pos_783_; lean_object* v___x_784_; lean_object* v___x_785_; 
lean_dec(v_h__7_760_);
lean_dec(v_h__5_758_);
lean_dec(v_h__4_757_);
lean_dec(v_h__3_756_);
lean_dec(v_h__2_755_);
lean_dec(v_h__1_754_);
v_label_778_ = lean_ctor_get(v_e_753_, 0);
lean_inc_ref(v_label_778_);
v_hasCond_779_ = lean_ctor_get_uint8(v_e_753_, sizeof(void*)*5);
v_cond_780_ = lean_ctor_get(v_e_753_, 1);
lean_inc(v_cond_780_);
v_body_781_ = lean_ctor_get(v_e_753_, 2);
lean_inc(v_body_781_);
v_post_782_ = lean_ctor_get(v_e_753_, 3);
lean_inc(v_post_782_);
v_pos_783_ = lean_ctor_get(v_e_753_, 4);
lean_inc_ref(v_pos_783_);
lean_dec_ref_known(v_e_753_, 5);
v___x_784_ = lean_box(v_hasCond_779_);
v___x_785_ = lean_apply_6(v_h__6_759_, v_label_778_, v___x_784_, v_cond_780_, v_body_781_, v_post_782_, v_pos_783_);
return v___x_785_;
}
default: 
{
lean_object* v___x_786_; 
lean_dec(v_h__6_759_);
lean_dec(v_h__5_758_);
lean_dec(v_h__4_757_);
lean_dec(v_h__3_756_);
lean_dec(v_h__2_755_);
lean_dec(v_h__1_754_);
v___x_786_ = lean_apply_7(v_h__7_760_, v_e_753_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_786_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_ev_match__1_splitter(lean_object* v_motive_787_, lean_object* v_e_788_, lean_object* v_h__1_789_, lean_object* v_h__2_790_, lean_object* v_h__3_791_, lean_object* v_h__4_792_, lean_object* v_h__5_793_, lean_object* v_h__6_794_, lean_object* v_h__7_795_){
_start:
{
switch(lean_obj_tag(v_e_788_))
{
case 14:
{
lean_object* v_callee_796_; lean_object* v_body_797_; lean_object* v_pos_798_; lean_object* v___x_799_; 
lean_dec(v_h__7_795_);
lean_dec(v_h__6_794_);
lean_dec(v_h__5_793_);
lean_dec(v_h__4_792_);
lean_dec(v_h__3_791_);
lean_dec(v_h__2_790_);
v_callee_796_ = lean_ctor_get(v_e_788_, 0);
lean_inc_ref(v_callee_796_);
v_body_797_ = lean_ctor_get(v_e_788_, 1);
lean_inc(v_body_797_);
v_pos_798_ = lean_ctor_get(v_e_788_, 2);
lean_inc_ref(v_pos_798_);
lean_dec_ref_known(v_e_788_, 3);
v___x_799_ = lean_apply_3(v_h__1_789_, v_callee_796_, v_body_797_, v_pos_798_);
return v___x_799_;
}
case 15:
{
lean_object* v_body_800_; lean_object* v___x_801_; 
lean_dec(v_h__7_795_);
lean_dec(v_h__6_794_);
lean_dec(v_h__5_793_);
lean_dec(v_h__4_792_);
lean_dec(v_h__3_791_);
lean_dec(v_h__1_789_);
v_body_800_ = lean_ctor_get(v_e_788_, 0);
lean_inc(v_body_800_);
lean_dec_ref_known(v_e_788_, 1);
v___x_801_ = lean_apply_1(v_h__2_790_, v_body_800_);
return v___x_801_;
}
case 16:
{
lean_object* v_a_802_; lean_object* v_b_803_; lean_object* v_pos_804_; lean_object* v___x_805_; 
lean_dec(v_h__7_795_);
lean_dec(v_h__6_794_);
lean_dec(v_h__5_793_);
lean_dec(v_h__4_792_);
lean_dec(v_h__2_790_);
lean_dec(v_h__1_789_);
v_a_802_ = lean_ctor_get(v_e_788_, 0);
lean_inc(v_a_802_);
v_b_803_ = lean_ctor_get(v_e_788_, 1);
lean_inc(v_b_803_);
v_pos_804_ = lean_ctor_get(v_e_788_, 2);
lean_inc_ref(v_pos_804_);
lean_dec_ref_known(v_e_788_, 3);
v___x_805_ = lean_apply_3(v_h__3_791_, v_a_802_, v_b_803_, v_pos_804_);
return v___x_805_;
}
case 18:
{
lean_object* v_arms_806_; lean_object* v_pos_807_; lean_object* v___x_808_; 
lean_dec(v_h__7_795_);
lean_dec(v_h__6_794_);
lean_dec(v_h__5_793_);
lean_dec(v_h__3_791_);
lean_dec(v_h__2_790_);
lean_dec(v_h__1_789_);
v_arms_806_ = lean_ctor_get(v_e_788_, 0);
lean_inc(v_arms_806_);
v_pos_807_ = lean_ctor_get(v_e_788_, 1);
lean_inc_ref(v_pos_807_);
lean_dec_ref_known(v_e_788_, 2);
v___x_808_ = lean_apply_2(v_h__4_792_, v_arms_806_, v_pos_807_);
return v___x_808_;
}
case 19:
{
lean_object* v_caps_809_; lean_object* v_muts_810_; lean_object* v_body_811_; lean_object* v___x_812_; 
lean_dec(v_h__7_795_);
lean_dec(v_h__6_794_);
lean_dec(v_h__4_792_);
lean_dec(v_h__3_791_);
lean_dec(v_h__2_790_);
lean_dec(v_h__1_789_);
v_caps_809_ = lean_ctor_get(v_e_788_, 0);
lean_inc(v_caps_809_);
v_muts_810_ = lean_ctor_get(v_e_788_, 1);
lean_inc(v_muts_810_);
v_body_811_ = lean_ctor_get(v_e_788_, 2);
lean_inc(v_body_811_);
lean_dec_ref_known(v_e_788_, 3);
v___x_812_ = lean_apply_3(v_h__5_793_, v_caps_809_, v_muts_810_, v_body_811_);
return v___x_812_;
}
case 17:
{
lean_object* v_label_813_; uint8_t v_hasCond_814_; lean_object* v_cond_815_; lean_object* v_body_816_; lean_object* v_post_817_; lean_object* v_pos_818_; lean_object* v___x_819_; lean_object* v___x_820_; 
lean_dec(v_h__7_795_);
lean_dec(v_h__5_793_);
lean_dec(v_h__4_792_);
lean_dec(v_h__3_791_);
lean_dec(v_h__2_790_);
lean_dec(v_h__1_789_);
v_label_813_ = lean_ctor_get(v_e_788_, 0);
lean_inc_ref(v_label_813_);
v_hasCond_814_ = lean_ctor_get_uint8(v_e_788_, sizeof(void*)*5);
v_cond_815_ = lean_ctor_get(v_e_788_, 1);
lean_inc(v_cond_815_);
v_body_816_ = lean_ctor_get(v_e_788_, 2);
lean_inc(v_body_816_);
v_post_817_ = lean_ctor_get(v_e_788_, 3);
lean_inc(v_post_817_);
v_pos_818_ = lean_ctor_get(v_e_788_, 4);
lean_inc_ref(v_pos_818_);
lean_dec_ref_known(v_e_788_, 5);
v___x_819_ = lean_box(v_hasCond_814_);
v___x_820_ = lean_apply_6(v_h__6_794_, v_label_813_, v___x_819_, v_cond_815_, v_body_816_, v_post_817_, v_pos_818_);
return v___x_820_;
}
default: 
{
lean_object* v___x_821_; 
lean_dec(v_h__6_794_);
lean_dec(v_h__5_793_);
lean_dec(v_h__4_792_);
lean_dec(v_h__3_791_);
lean_dec(v_h__2_790_);
lean_dec(v_h__1_789_);
v___x_821_ = lean_apply_7(v_h__7_795_, v_e_788_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_821_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_loopFix_match__1_splitter___redArg(lean_object* v_x_822_, lean_object* v_x_823_, lean_object* v_x_824_, lean_object* v_x_825_, uint8_t v_x_826_, lean_object* v_x_827_, lean_object* v_x_828_, lean_object* v_x_829_, lean_object* v_x_830_, lean_object* v_x_831_, lean_object* v_x_832_, lean_object* v_h__1_833_, lean_object* v_h__2_834_, lean_object* v_h__3_835_){
_start:
{
lean_object* v_zero_836_; uint8_t v_isZero_837_; 
v_zero_836_ = lean_unsigned_to_nat(0u);
v_isZero_837_ = lean_nat_dec_eq(v_x_822_, v_zero_836_);
if (v_isZero_837_ == 1)
{
lean_object* v___x_838_; lean_object* v___x_839_; 
lean_dec(v_h__3_835_);
lean_dec(v_h__2_834_);
v___x_838_ = lean_box(v_x_826_);
v___x_839_ = lean_apply_10(v_h__1_833_, v_x_823_, v_x_824_, v_x_825_, v___x_838_, v_x_827_, v_x_828_, v_x_829_, v_x_830_, v_x_831_, v_x_832_);
return v___x_839_;
}
else
{
lean_object* v_one_840_; lean_object* v_n_841_; uint8_t v_isZero_842_; 
lean_dec(v_h__1_833_);
v_one_840_ = lean_unsigned_to_nat(1u);
v_n_841_ = lean_nat_sub(v_x_822_, v_one_840_);
v_isZero_842_ = lean_nat_dec_eq(v_x_832_, v_zero_836_);
if (v_isZero_842_ == 1)
{
lean_object* v___x_843_; lean_object* v___x_844_; 
lean_dec(v_h__3_835_);
lean_dec(v_x_832_);
v___x_843_ = lean_box(v_x_826_);
v___x_844_ = lean_apply_10(v_h__2_834_, v_n_841_, v_x_823_, v_x_824_, v_x_825_, v___x_843_, v_x_827_, v_x_828_, v_x_829_, v_x_830_, v_x_831_);
return v___x_844_;
}
else
{
lean_object* v_n_845_; lean_object* v___x_846_; lean_object* v___x_847_; 
lean_dec(v_h__2_834_);
v_n_845_ = lean_nat_sub(v_x_832_, v_one_840_);
lean_dec(v_x_832_);
v___x_846_ = lean_box(v_x_826_);
v___x_847_ = lean_apply_11(v_h__3_835_, v_n_841_, v_x_823_, v_x_824_, v_x_825_, v___x_846_, v_x_827_, v_x_828_, v_x_829_, v_x_830_, v_x_831_, v_n_845_);
return v___x_847_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_loopFix_match__1_splitter___redArg___boxed(lean_object* v_x_848_, lean_object* v_x_849_, lean_object* v_x_850_, lean_object* v_x_851_, lean_object* v_x_852_, lean_object* v_x_853_, lean_object* v_x_854_, lean_object* v_x_855_, lean_object* v_x_856_, lean_object* v_x_857_, lean_object* v_x_858_, lean_object* v_h__1_859_, lean_object* v_h__2_860_, lean_object* v_h__3_861_){
_start:
{
uint8_t v_x_68__boxed_862_; lean_object* v_res_863_; 
v_x_68__boxed_862_ = lean_unbox(v_x_852_);
v_res_863_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_loopFix_match__1_splitter___redArg(v_x_848_, v_x_849_, v_x_850_, v_x_851_, v_x_68__boxed_862_, v_x_853_, v_x_854_, v_x_855_, v_x_856_, v_x_857_, v_x_858_, v_h__1_859_, v_h__2_860_, v_h__3_861_);
lean_dec(v_x_848_);
return v_res_863_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_loopFix_match__1_splitter(lean_object* v_motive_864_, lean_object* v_x_865_, lean_object* v_x_866_, lean_object* v_x_867_, lean_object* v_x_868_, uint8_t v_x_869_, lean_object* v_x_870_, lean_object* v_x_871_, lean_object* v_x_872_, lean_object* v_x_873_, lean_object* v_x_874_, lean_object* v_x_875_, lean_object* v_h__1_876_, lean_object* v_h__2_877_, lean_object* v_h__3_878_){
_start:
{
lean_object* v_zero_879_; uint8_t v_isZero_880_; 
v_zero_879_ = lean_unsigned_to_nat(0u);
v_isZero_880_ = lean_nat_dec_eq(v_x_865_, v_zero_879_);
if (v_isZero_880_ == 1)
{
lean_object* v___x_881_; lean_object* v___x_882_; 
lean_dec(v_h__3_878_);
lean_dec(v_h__2_877_);
v___x_881_ = lean_box(v_x_869_);
v___x_882_ = lean_apply_10(v_h__1_876_, v_x_866_, v_x_867_, v_x_868_, v___x_881_, v_x_870_, v_x_871_, v_x_872_, v_x_873_, v_x_874_, v_x_875_);
return v___x_882_;
}
else
{
lean_object* v_one_883_; lean_object* v_n_884_; uint8_t v_isZero_885_; 
lean_dec(v_h__1_876_);
v_one_883_ = lean_unsigned_to_nat(1u);
v_n_884_ = lean_nat_sub(v_x_865_, v_one_883_);
v_isZero_885_ = lean_nat_dec_eq(v_x_875_, v_zero_879_);
if (v_isZero_885_ == 1)
{
lean_object* v___x_886_; lean_object* v___x_887_; 
lean_dec(v_h__3_878_);
lean_dec(v_x_875_);
v___x_886_ = lean_box(v_x_869_);
v___x_887_ = lean_apply_10(v_h__2_877_, v_n_884_, v_x_866_, v_x_867_, v_x_868_, v___x_886_, v_x_870_, v_x_871_, v_x_872_, v_x_873_, v_x_874_);
return v___x_887_;
}
else
{
lean_object* v_n_888_; lean_object* v___x_889_; lean_object* v___x_890_; 
lean_dec(v_h__2_877_);
v_n_888_ = lean_nat_sub(v_x_875_, v_one_883_);
lean_dec(v_x_875_);
v___x_889_ = lean_box(v_x_869_);
v___x_890_ = lean_apply_11(v_h__3_878_, v_n_884_, v_x_866_, v_x_867_, v_x_868_, v___x_889_, v_x_870_, v_x_871_, v_x_872_, v_x_873_, v_x_874_, v_n_888_);
return v___x_890_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_loopFix_match__1_splitter___boxed(lean_object* v_motive_891_, lean_object* v_x_892_, lean_object* v_x_893_, lean_object* v_x_894_, lean_object* v_x_895_, lean_object* v_x_896_, lean_object* v_x_897_, lean_object* v_x_898_, lean_object* v_x_899_, lean_object* v_x_900_, lean_object* v_x_901_, lean_object* v_x_902_, lean_object* v_h__1_903_, lean_object* v_h__2_904_, lean_object* v_h__3_905_){
_start:
{
uint8_t v_x_117__boxed_906_; lean_object* v_res_907_; 
v_x_117__boxed_906_ = lean_unbox(v_x_896_);
v_res_907_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_loopFix_match__1_splitter(v_motive_891_, v_x_892_, v_x_893_, v_x_894_, v_x_895_, v_x_117__boxed_906_, v_x_897_, v_x_898_, v_x_899_, v_x_900_, v_x_901_, v_x_902_, v_h__1_903_, v_h__2_904_, v_h__3_905_);
lean_dec(v_x_892_);
return v_res_907_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__3_splitter___redArg(lean_object* v_x_908_, lean_object* v_h__1_909_){
_start:
{
lean_object* v_snd_910_; lean_object* v_fst_911_; lean_object* v_fst_912_; lean_object* v_snd_913_; lean_object* v___x_914_; 
v_snd_910_ = lean_ctor_get(v_x_908_, 1);
lean_inc(v_snd_910_);
v_fst_911_ = lean_ctor_get(v_x_908_, 0);
lean_inc(v_fst_911_);
lean_dec_ref(v_x_908_);
v_fst_912_ = lean_ctor_get(v_snd_910_, 0);
lean_inc(v_fst_912_);
v_snd_913_ = lean_ctor_get(v_snd_910_, 1);
lean_inc(v_snd_913_);
lean_dec(v_snd_910_);
v___x_914_ = lean_apply_3(v_h__1_909_, v_fst_911_, v_fst_912_, v_snd_913_);
return v___x_914_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_evLeaf0_match__3_splitter(lean_object* v_motive_915_, lean_object* v_x_916_, lean_object* v_h__1_917_){
_start:
{
lean_object* v_snd_918_; lean_object* v_fst_919_; lean_object* v_fst_920_; lean_object* v_snd_921_; lean_object* v___x_922_; 
v_snd_918_ = lean_ctor_get(v_x_916_, 1);
lean_inc(v_snd_918_);
v_fst_919_ = lean_ctor_get(v_x_916_, 0);
lean_inc(v_fst_919_);
lean_dec_ref(v_x_916_);
v_fst_920_ = lean_ctor_get(v_snd_918_, 0);
lean_inc(v_fst_920_);
v_snd_921_ = lean_ctor_get(v_snd_918_, 1);
lean_inc(v_snd_921_);
lean_dec(v_snd_918_);
v___x_922_ = lean_apply_3(v_h__1_917_, v_fst_919_, v_fst_920_, v_snd_921_);
return v___x_922_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_Own_set___lam__0(lean_object* v_x_923_, lean_object* v_own_924_, uint8_t v_b_925_, lean_object* v_y_926_){
_start:
{
uint8_t v___x_927_; 
v___x_927_ = lean_int_dec_eq(v_y_926_, v_x_923_);
if (v___x_927_ == 0)
{
lean_object* v___x_928_; uint8_t v___x_929_; 
v___x_928_ = lean_apply_1(v_own_924_, v_y_926_);
v___x_929_ = lean_unbox(v___x_928_);
return v___x_929_;
}
else
{
lean_dec(v_y_926_);
lean_dec_ref(v_own_924_);
return v_b_925_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_set___lam__0___boxed(lean_object* v_x_930_, lean_object* v_own_931_, lean_object* v_b_932_, lean_object* v_y_933_){
_start:
{
uint8_t v_b_boxed_934_; uint8_t v_res_935_; lean_object* v_r_936_; 
v_b_boxed_934_ = lean_unbox(v_b_932_);
v_res_935_ = lp_honk_x2dproof_Honk_Verify_Own_set___lam__0(v_x_930_, v_own_931_, v_b_boxed_934_, v_y_933_);
lean_dec(v_x_930_);
v_r_936_ = lean_box(v_res_935_);
return v_r_936_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_set(lean_object* v_m_937_, lean_object* v_x_938_, uint8_t v_b_939_){
_start:
{
lean_object* v_own_940_; lean_object* v_fm_941_; lean_object* v_locks_942_; lean_object* v_temp_943_; lean_object* v_calls_944_; lean_object* v_hv_945_; lean_object* v_writes_946_; lean_object* v___x_948_; uint8_t v_isShared_949_; uint8_t v_isSharedCheck_955_; 
v_own_940_ = lean_ctor_get(v_m_937_, 0);
v_fm_941_ = lean_ctor_get(v_m_937_, 1);
v_locks_942_ = lean_ctor_get(v_m_937_, 2);
v_temp_943_ = lean_ctor_get(v_m_937_, 3);
v_calls_944_ = lean_ctor_get(v_m_937_, 4);
v_hv_945_ = lean_ctor_get(v_m_937_, 5);
v_writes_946_ = lean_ctor_get(v_m_937_, 6);
v_isSharedCheck_955_ = !lean_is_exclusive(v_m_937_);
if (v_isSharedCheck_955_ == 0)
{
v___x_948_ = v_m_937_;
v_isShared_949_ = v_isSharedCheck_955_;
goto v_resetjp_947_;
}
else
{
lean_inc(v_writes_946_);
lean_inc(v_hv_945_);
lean_inc(v_calls_944_);
lean_inc(v_temp_943_);
lean_inc(v_locks_942_);
lean_inc(v_fm_941_);
lean_inc(v_own_940_);
lean_dec(v_m_937_);
v___x_948_ = lean_box(0);
v_isShared_949_ = v_isSharedCheck_955_;
goto v_resetjp_947_;
}
v_resetjp_947_:
{
lean_object* v___x_950_; lean_object* v___f_951_; lean_object* v___x_953_; 
v___x_950_ = lean_box(v_b_939_);
v___f_951_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_Own_set___lam__0___boxed), 4, 3);
lean_closure_set(v___f_951_, 0, v_x_938_);
lean_closure_set(v___f_951_, 1, v_own_940_);
lean_closure_set(v___f_951_, 2, v___x_950_);
if (v_isShared_949_ == 0)
{
lean_ctor_set(v___x_948_, 0, v___f_951_);
v___x_953_ = v___x_948_;
goto v_reusejp_952_;
}
else
{
lean_object* v_reuseFailAlloc_954_; 
v_reuseFailAlloc_954_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_954_, 0, v___f_951_);
lean_ctor_set(v_reuseFailAlloc_954_, 1, v_fm_941_);
lean_ctor_set(v_reuseFailAlloc_954_, 2, v_locks_942_);
lean_ctor_set(v_reuseFailAlloc_954_, 3, v_temp_943_);
lean_ctor_set(v_reuseFailAlloc_954_, 4, v_calls_944_);
lean_ctor_set(v_reuseFailAlloc_954_, 5, v_hv_945_);
lean_ctor_set(v_reuseFailAlloc_954_, 6, v_writes_946_);
v___x_953_ = v_reuseFailAlloc_954_;
goto v_reusejp_952_;
}
v_reusejp_952_:
{
return v___x_953_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_set___boxed(lean_object* v_m_956_, lean_object* v_x_957_, lean_object* v_b_958_){
_start:
{
uint8_t v_b_boxed_959_; lean_object* v_res_960_; 
v_b_boxed_959_ = lean_unbox(v_b_958_);
v_res_960_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_m_956_, v_x_957_, v_b_boxed_959_);
return v_res_960_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_setF___lam__0(lean_object* v_x_961_, lean_object* v_fm_962_, lean_object* v_l_963_, lean_object* v_y_964_){
_start:
{
uint8_t v___x_965_; 
v___x_965_ = lean_int_dec_eq(v_y_964_, v_x_961_);
if (v___x_965_ == 0)
{
lean_object* v___x_966_; 
v___x_966_ = lean_apply_1(v_fm_962_, v_y_964_);
return v___x_966_;
}
else
{
lean_dec(v_y_964_);
lean_dec_ref(v_fm_962_);
lean_inc(v_l_963_);
return v_l_963_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_setF___lam__0___boxed(lean_object* v_x_967_, lean_object* v_fm_968_, lean_object* v_l_969_, lean_object* v_y_970_){
_start:
{
lean_object* v_res_971_; 
v_res_971_ = lp_honk_x2dproof_Honk_Verify_Own_setF___lam__0(v_x_967_, v_fm_968_, v_l_969_, v_y_970_);
lean_dec(v_l_969_);
lean_dec(v_x_967_);
return v_res_971_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_setF(lean_object* v_m_972_, lean_object* v_x_973_, lean_object* v_l_974_){
_start:
{
lean_object* v_own_975_; lean_object* v_fm_976_; lean_object* v_locks_977_; lean_object* v_temp_978_; lean_object* v_calls_979_; lean_object* v_hv_980_; lean_object* v_writes_981_; lean_object* v___x_983_; uint8_t v_isShared_984_; uint8_t v_isSharedCheck_989_; 
v_own_975_ = lean_ctor_get(v_m_972_, 0);
v_fm_976_ = lean_ctor_get(v_m_972_, 1);
v_locks_977_ = lean_ctor_get(v_m_972_, 2);
v_temp_978_ = lean_ctor_get(v_m_972_, 3);
v_calls_979_ = lean_ctor_get(v_m_972_, 4);
v_hv_980_ = lean_ctor_get(v_m_972_, 5);
v_writes_981_ = lean_ctor_get(v_m_972_, 6);
v_isSharedCheck_989_ = !lean_is_exclusive(v_m_972_);
if (v_isSharedCheck_989_ == 0)
{
v___x_983_ = v_m_972_;
v_isShared_984_ = v_isSharedCheck_989_;
goto v_resetjp_982_;
}
else
{
lean_inc(v_writes_981_);
lean_inc(v_hv_980_);
lean_inc(v_calls_979_);
lean_inc(v_temp_978_);
lean_inc(v_locks_977_);
lean_inc(v_fm_976_);
lean_inc(v_own_975_);
lean_dec(v_m_972_);
v___x_983_ = lean_box(0);
v_isShared_984_ = v_isSharedCheck_989_;
goto v_resetjp_982_;
}
v_resetjp_982_:
{
lean_object* v___f_985_; lean_object* v___x_987_; 
v___f_985_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_Own_setF___lam__0___boxed), 4, 3);
lean_closure_set(v___f_985_, 0, v_x_973_);
lean_closure_set(v___f_985_, 1, v_fm_976_);
lean_closure_set(v___f_985_, 2, v_l_974_);
if (v_isShared_984_ == 0)
{
lean_ctor_set(v___x_983_, 1, v___f_985_);
v___x_987_ = v___x_983_;
goto v_reusejp_986_;
}
else
{
lean_object* v_reuseFailAlloc_988_; 
v_reuseFailAlloc_988_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_988_, 0, v_own_975_);
lean_ctor_set(v_reuseFailAlloc_988_, 1, v___f_985_);
lean_ctor_set(v_reuseFailAlloc_988_, 2, v_locks_977_);
lean_ctor_set(v_reuseFailAlloc_988_, 3, v_temp_978_);
lean_ctor_set(v_reuseFailAlloc_988_, 4, v_calls_979_);
lean_ctor_set(v_reuseFailAlloc_988_, 5, v_hv_980_);
lean_ctor_set(v_reuseFailAlloc_988_, 6, v_writes_981_);
v___x_987_ = v_reuseFailAlloc_988_;
goto v_reusejp_986_;
}
v_reusejp_986_:
{
return v___x_987_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_sh(lean_object* v_m_990_){
_start:
{
lean_object* v_locks_991_; lean_object* v_temp_992_; lean_object* v_calls_993_; lean_object* v_writes_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; 
v_locks_991_ = lean_ctor_get(v_m_990_, 2);
v_temp_992_ = lean_ctor_get(v_m_990_, 3);
v_calls_993_ = lean_ctor_get(v_m_990_, 4);
v_writes_994_ = lean_ctor_get(v_m_990_, 6);
lean_inc(v_writes_994_);
lean_inc(v_calls_993_);
v___x_995_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_995_, 0, v_calls_993_);
lean_ctor_set(v___x_995_, 1, v_writes_994_);
lean_inc(v_temp_992_);
v___x_996_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_996_, 0, v_temp_992_);
lean_ctor_set(v___x_996_, 1, v___x_995_);
lean_inc(v_locks_991_);
v___x_997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_997_, 0, v_locks_991_);
lean_ctor_set(v___x_997_, 1, v___x_996_);
return v___x_997_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_sh___boxed(lean_object* v_m_998_){
_start:
{
lean_object* v_res_999_; 
v_res_999_ = lp_honk_x2dproof_Honk_Verify_Own_sh(v_m_998_);
lean_dec_ref(v_m_998_);
return v_res_999_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_withSh(lean_object* v_m_1000_, lean_object* v_s_1001_){
_start:
{
lean_object* v_snd_1002_; lean_object* v_snd_1003_; lean_object* v_own_1004_; lean_object* v_fm_1005_; lean_object* v_hv_1006_; lean_object* v___x_1008_; uint8_t v_isShared_1009_; uint8_t v_isSharedCheck_1017_; 
v_snd_1002_ = lean_ctor_get(v_s_1001_, 1);
v_snd_1003_ = lean_ctor_get(v_snd_1002_, 1);
v_own_1004_ = lean_ctor_get(v_m_1000_, 0);
v_fm_1005_ = lean_ctor_get(v_m_1000_, 1);
v_hv_1006_ = lean_ctor_get(v_m_1000_, 5);
v_isSharedCheck_1017_ = !lean_is_exclusive(v_m_1000_);
if (v_isSharedCheck_1017_ == 0)
{
lean_object* v_unused_1018_; lean_object* v_unused_1019_; lean_object* v_unused_1020_; lean_object* v_unused_1021_; 
v_unused_1018_ = lean_ctor_get(v_m_1000_, 6);
lean_dec(v_unused_1018_);
v_unused_1019_ = lean_ctor_get(v_m_1000_, 4);
lean_dec(v_unused_1019_);
v_unused_1020_ = lean_ctor_get(v_m_1000_, 3);
lean_dec(v_unused_1020_);
v_unused_1021_ = lean_ctor_get(v_m_1000_, 2);
lean_dec(v_unused_1021_);
v___x_1008_ = v_m_1000_;
v_isShared_1009_ = v_isSharedCheck_1017_;
goto v_resetjp_1007_;
}
else
{
lean_inc(v_hv_1006_);
lean_inc(v_fm_1005_);
lean_inc(v_own_1004_);
lean_dec(v_m_1000_);
v___x_1008_ = lean_box(0);
v_isShared_1009_ = v_isSharedCheck_1017_;
goto v_resetjp_1007_;
}
v_resetjp_1007_:
{
lean_object* v_fst_1010_; lean_object* v_fst_1011_; lean_object* v_fst_1012_; lean_object* v_snd_1013_; lean_object* v___x_1015_; 
v_fst_1010_ = lean_ctor_get(v_s_1001_, 0);
v_fst_1011_ = lean_ctor_get(v_snd_1002_, 0);
v_fst_1012_ = lean_ctor_get(v_snd_1003_, 0);
v_snd_1013_ = lean_ctor_get(v_snd_1003_, 1);
lean_inc(v_snd_1013_);
lean_inc(v_fst_1012_);
lean_inc(v_fst_1011_);
lean_inc(v_fst_1010_);
if (v_isShared_1009_ == 0)
{
lean_ctor_set(v___x_1008_, 6, v_snd_1013_);
lean_ctor_set(v___x_1008_, 4, v_fst_1012_);
lean_ctor_set(v___x_1008_, 3, v_fst_1011_);
lean_ctor_set(v___x_1008_, 2, v_fst_1010_);
v___x_1015_ = v___x_1008_;
goto v_reusejp_1014_;
}
else
{
lean_object* v_reuseFailAlloc_1016_; 
v_reuseFailAlloc_1016_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1016_, 0, v_own_1004_);
lean_ctor_set(v_reuseFailAlloc_1016_, 1, v_fm_1005_);
lean_ctor_set(v_reuseFailAlloc_1016_, 2, v_fst_1010_);
lean_ctor_set(v_reuseFailAlloc_1016_, 3, v_fst_1011_);
lean_ctor_set(v_reuseFailAlloc_1016_, 4, v_fst_1012_);
lean_ctor_set(v_reuseFailAlloc_1016_, 5, v_hv_1006_);
lean_ctor_set(v_reuseFailAlloc_1016_, 6, v_snd_1013_);
v___x_1015_ = v_reuseFailAlloc_1016_;
goto v_reusejp_1014_;
}
v_reusejp_1014_:
{
return v___x_1015_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_withSh___boxed(lean_object* v_m_1022_, lean_object* v_s_1023_){
_start:
{
lean_object* v_res_1024_; 
v_res_1024_ = lp_honk_x2dproof_Honk_Verify_Own_withSh(v_m_1022_, v_s_1023_);
lean_dec_ref(v_s_1023_);
return v_res_1024_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ctx_sh(lean_object* v_c_1025_){
_start:
{
lean_object* v_locks_1026_; lean_object* v_calls_1027_; lean_object* v_temp_1028_; lean_object* v_writes_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; 
v_locks_1026_ = lean_ctor_get(v_c_1025_, 0);
v_calls_1027_ = lean_ctor_get(v_c_1025_, 3);
v_temp_1028_ = lean_ctor_get(v_c_1025_, 4);
v_writes_1029_ = lean_ctor_get(v_c_1025_, 6);
lean_inc(v_writes_1029_);
lean_inc(v_calls_1027_);
v___x_1030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1030_, 0, v_calls_1027_);
lean_ctor_set(v___x_1030_, 1, v_writes_1029_);
lean_inc(v_temp_1028_);
v___x_1031_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1031_, 0, v_temp_1028_);
lean_ctor_set(v___x_1031_, 1, v___x_1030_);
lean_inc(v_locks_1026_);
v___x_1032_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1032_, 0, v_locks_1026_);
lean_ctor_set(v___x_1032_, 1, v___x_1031_);
return v___x_1032_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Ctx_sh___boxed(lean_object* v_c_1033_){
_start:
{
lean_object* v_res_1034_; 
v_res_1034_ = lp_honk_x2dproof_Honk_Verify_Ctx_sh(v_c_1033_);
lean_dec_ref(v_c_1033_);
return v_res_1034_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_Own_start___lam__0(lean_object* v_x_1035_){
_start:
{
uint8_t v___x_1036_; 
v___x_1036_ = 1;
return v___x_1036_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_start___lam__0___boxed(lean_object* v_x_1037_){
_start:
{
uint8_t v_res_1038_; lean_object* v_r_1039_; 
v_res_1038_ = lp_honk_x2dproof_Honk_Verify_Own_start___lam__0(v_x_1037_);
lean_dec(v_x_1037_);
v_r_1039_ = lean_box(v_res_1038_);
return v_r_1039_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_start___lam__1(lean_object* v_x_1040_){
_start:
{
lean_object* v___x_1041_; 
v___x_1041_ = lean_box(0);
return v___x_1041_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_start___lam__1___boxed(lean_object* v_x_1042_){
_start:
{
lean_object* v_res_1043_; 
v_res_1043_ = lp_honk_x2dproof_Honk_Verify_Own_start___lam__1(v_x_1042_);
lean_dec(v_x_1042_);
return v_res_1043_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__2(void){
_start:
{
lean_object* v___x_1046_; lean_object* v___x_1047_; 
v___x_1046_ = lean_unsigned_to_nat(1u);
v___x_1047_ = lean_nat_to_int(v___x_1046_);
return v___x_1047_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__3(void){
_start:
{
lean_object* v___x_1048_; lean_object* v___x_1049_; 
v___x_1048_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_Own_start___closed__2, &lp_honk_x2dproof_Honk_Verify_Own_start___closed__2_once, _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__2);
v___x_1049_ = lean_int_neg(v___x_1048_);
return v___x_1049_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__4(void){
_start:
{
lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___f_1052_; lean_object* v___f_1053_; lean_object* v___x_1054_; 
v___x_1050_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_Own_start___closed__3, &lp_honk_x2dproof_Honk_Verify_Own_start___closed__3_once, _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__3);
v___x_1051_ = lean_box(0);
v___f_1052_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_Own_start___closed__1));
v___f_1053_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_Own_start___closed__0));
v___x_1054_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_1054_, 0, v___f_1053_);
lean_ctor_set(v___x_1054_, 1, v___f_1052_);
lean_ctor_set(v___x_1054_, 2, v___x_1051_);
lean_ctor_set(v___x_1054_, 3, v___x_1050_);
lean_ctor_set(v___x_1054_, 4, v___x_1051_);
lean_ctor_set(v___x_1054_, 5, v___x_1051_);
lean_ctor_set(v___x_1054_, 6, v___x_1051_);
return v___x_1054_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_Own_start(void){
_start:
{
lean_object* v___x_1055_; 
v___x_1055_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_Own_start___closed__4, &lp_honk_x2dproof_Honk_Verify_Own_start___closed__4_once, _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__4);
return v___x_1055_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_startW(lean_object* v_ws_1056_){
_start:
{
lean_object* v___x_1057_; lean_object* v_own_1058_; lean_object* v_fm_1059_; lean_object* v_temp_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; 
v___x_1057_ = lp_honk_x2dproof_Honk_Verify_Own_start;
v_own_1058_ = lean_ctor_get(v___x_1057_, 0);
v_fm_1059_ = lean_ctor_get(v___x_1057_, 1);
v_temp_1060_ = lean_ctor_get(v___x_1057_, 3);
v___x_1061_ = lean_box(0);
lean_inc(v_temp_1060_);
lean_inc_ref(v_fm_1059_);
lean_inc_ref(v_own_1058_);
v___x_1062_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_1062_, 0, v_own_1058_);
lean_ctor_set(v___x_1062_, 1, v_fm_1059_);
lean_ctor_set(v___x_1062_, 2, v___x_1061_);
lean_ctor_set(v___x_1062_, 3, v_temp_1060_);
lean_ctor_set(v___x_1062_, 4, v___x_1061_);
lean_ctor_set(v___x_1062_, 5, v___x_1061_);
lean_ctor_set(v___x_1062_, 6, v_ws_1056_);
return v___x_1062_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_above(lean_object* v_q_1063_, lean_object* v_p_1064_){
_start:
{
lean_object* v___x_1065_; lean_object* v___x_1066_; uint8_t v___x_1067_; 
v___x_1065_ = l_List_lengthTR___redArg(v_q_1063_);
v___x_1066_ = l_List_lengthTR___redArg(v_p_1064_);
v___x_1067_ = lean_nat_dec_lt(v___x_1065_, v___x_1066_);
lean_dec(v___x_1066_);
lean_dec(v___x_1065_);
if (v___x_1067_ == 0)
{
uint8_t v___x_1068_; 
v___x_1068_ = lp_honk_x2dproof_Honk_Verify_parted(v_p_1064_, v_q_1063_);
if (v___x_1068_ == 0)
{
return v___x_1068_;
}
else
{
uint8_t v___x_1069_; 
v___x_1069_ = lp_honk_x2dproof_Honk_Verify_overlap(v_p_1064_, v_q_1063_);
return v___x_1069_;
}
}
else
{
uint8_t v___x_1070_; 
v___x_1070_ = lp_honk_x2dproof_Honk_Verify_overlap(v_p_1064_, v_q_1063_);
return v___x_1070_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_above___boxed(lean_object* v_q_1071_, lean_object* v_p_1072_){
_start:
{
uint8_t v_res_1073_; lean_object* v_r_1074_; 
v_res_1073_ = lp_honk_x2dproof_Honk_Verify_above(v_q_1071_, v_p_1072_);
lean_dec(v_p_1072_);
lean_dec(v_q_1071_);
v_r_1074_ = lean_box(v_res_1073_);
return v_r_1074_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_atOrAbove(lean_object* v_q_1075_, lean_object* v_p_1076_){
_start:
{
lean_object* v___x_1077_; lean_object* v___x_1078_; uint8_t v___x_1079_; 
v___x_1077_ = l_List_lengthTR___redArg(v_q_1075_);
v___x_1078_ = l_List_lengthTR___redArg(v_p_1076_);
v___x_1079_ = lean_nat_dec_le(v___x_1077_, v___x_1078_);
lean_dec(v___x_1078_);
lean_dec(v___x_1077_);
if (v___x_1079_ == 0)
{
uint8_t v___x_1080_; 
v___x_1080_ = lp_honk_x2dproof_Honk_Verify_parted(v_p_1076_, v_q_1075_);
if (v___x_1080_ == 0)
{
return v___x_1080_;
}
else
{
uint8_t v___x_1081_; 
v___x_1081_ = lp_honk_x2dproof_Honk_Verify_overlap(v_p_1076_, v_q_1075_);
return v___x_1081_;
}
}
else
{
uint8_t v___x_1082_; 
v___x_1082_ = lp_honk_x2dproof_Honk_Verify_overlap(v_p_1076_, v_q_1075_);
return v___x_1082_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_atOrAbove___boxed(lean_object* v_q_1083_, lean_object* v_p_1084_){
_start:
{
uint8_t v_res_1085_; lean_object* v_r_1086_; 
v_res_1085_ = lp_honk_x2dproof_Honk_Verify_atOrAbove(v_q_1083_, v_p_1084_);
lean_dec(v_p_1084_);
lean_dec(v_q_1083_);
v_r_1086_ = lean_box(v_res_1085_);
return v_r_1086_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_kill_spec__0(lean_object* v_t_1087_, lean_object* v_x_1088_, lean_object* v_x_1089_){
_start:
{
if (lean_obj_tag(v_x_1089_) == 0)
{
return v_x_1088_;
}
else
{
lean_object* v_snd_1090_; lean_object* v_head_1091_; lean_object* v_tail_1092_; lean_object* v_fst_1093_; lean_object* v_fst_1094_; lean_object* v_snd_1095_; lean_object* v_sym_1096_; lean_object* v_root_1097_; lean_object* v_path_1098_; uint8_t v___x_1099_; 
v_snd_1090_ = lean_ctor_get(v_t_1087_, 1);
v_head_1091_ = lean_ctor_get(v_x_1089_, 0);
lean_inc(v_head_1091_);
v_tail_1092_ = lean_ctor_get(v_x_1089_, 1);
lean_inc(v_tail_1092_);
lean_dec_ref_known(v_x_1089_, 2);
v_fst_1093_ = lean_ctor_get(v_t_1087_, 0);
v_fst_1094_ = lean_ctor_get(v_snd_1090_, 0);
v_snd_1095_ = lean_ctor_get(v_snd_1090_, 1);
v_sym_1096_ = lean_ctor_get(v_head_1091_, 0);
lean_inc(v_sym_1096_);
v_root_1097_ = lean_ctor_get(v_head_1091_, 1);
lean_inc(v_root_1097_);
v_path_1098_ = lean_ctor_get(v_head_1091_, 2);
lean_inc(v_path_1098_);
lean_dec(v_head_1091_);
v___x_1099_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_passedOn_spec__0(v_sym_1096_, v_snd_1095_);
if (v___x_1099_ == 0)
{
uint8_t v___x_1100_; 
v___x_1100_ = lean_int_dec_eq(v_root_1097_, v_fst_1093_);
lean_dec(v_root_1097_);
if (v___x_1100_ == 0)
{
lean_dec(v_path_1098_);
lean_dec(v_sym_1096_);
v_x_1089_ = v_tail_1092_;
goto _start;
}
else
{
uint8_t v___x_1102_; 
v___x_1102_ = lp_honk_x2dproof_Honk_Verify_atOrAbove(v_fst_1094_, v_path_1098_);
lean_dec(v_path_1098_);
if (v___x_1102_ == 0)
{
lean_dec(v_sym_1096_);
v_x_1089_ = v_tail_1092_;
goto _start;
}
else
{
lean_object* v___x_1104_; 
v___x_1104_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_x_1088_, v_sym_1096_, v___x_1099_);
v_x_1088_ = v___x_1104_;
v_x_1089_ = v_tail_1092_;
goto _start;
}
}
}
else
{
lean_dec(v_path_1098_);
lean_dec(v_root_1097_);
lean_dec(v_sym_1096_);
v_x_1089_ = v_tail_1092_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_kill_spec__0___boxed(lean_object* v_t_1107_, lean_object* v_x_1108_, lean_object* v_x_1109_){
_start:
{
lean_object* v_res_1110_; 
v_res_1110_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_kill_spec__0(v_t_1107_, v_x_1108_, v_x_1109_);
lean_dec_ref(v_t_1107_);
return v_res_1110_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_kill(lean_object* v_ls_1111_, lean_object* v_r_1112_, lean_object* v_p_1113_, lean_object* v_m_1114_){
_start:
{
lean_object* v_t_1115_; lean_object* v___x_1116_; 
lean_inc(v_ls_1111_);
v_t_1115_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_1111_, v_r_1112_, v_p_1113_);
v___x_1116_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_kill_spec__0(v_t_1115_, v_m_1114_, v_ls_1111_);
lean_dec_ref(v_t_1115_);
return v___x_1116_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_hvHitM(lean_object* v_r_1117_, lean_object* v_p_1118_, lean_object* v_e_1119_){
_start:
{
lean_object* v_snd_1120_; lean_object* v_fst_1121_; lean_object* v_snd_1122_; uint8_t v___x_1123_; 
v_snd_1120_ = lean_ctor_get(v_e_1119_, 1);
v_fst_1121_ = lean_ctor_get(v_snd_1120_, 0);
v_snd_1122_ = lean_ctor_get(v_snd_1120_, 1);
v___x_1123_ = lean_int_dec_eq(v_fst_1121_, v_r_1117_);
if (v___x_1123_ == 0)
{
return v___x_1123_;
}
else
{
lean_object* v_fst_1124_; uint8_t v___x_1125_; 
v_fst_1124_ = lean_ctor_get(v_snd_1122_, 0);
v___x_1125_ = lp_honk_x2dproof_Honk_Verify_hvOverlap(v_fst_1124_, v_p_1118_);
if (v___x_1125_ == 0)
{
return v___x_1125_;
}
else
{
lean_object* v___x_1126_; uint8_t v___x_1127_; 
v___x_1126_ = l_List_lengthTR___redArg(v_p_1118_);
v___x_1127_ = lp_honk_x2dproof_Honk_Verify_thruAbove(v_fst_1124_, v___x_1126_);
if (v___x_1127_ == 0)
{
lean_object* v___x_1128_; uint8_t v___x_1129_; 
v___x_1128_ = l_List_lengthTR___redArg(v_fst_1124_);
v___x_1129_ = lean_nat_dec_lt(v___x_1126_, v___x_1128_);
lean_dec(v___x_1128_);
lean_dec(v___x_1126_);
if (v___x_1129_ == 0)
{
lean_object* v___x_1130_; uint8_t v___x_1131_; 
v___x_1130_ = lean_box(7);
v___x_1131_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_passedOn_spec__1(v___x_1130_, v_fst_1124_);
if (v___x_1131_ == 0)
{
uint8_t v___x_1132_; 
v___x_1132_ = lp_honk_x2dproof_Honk_Verify_parted(v_fst_1124_, v_p_1118_);
return v___x_1132_;
}
else
{
return v___x_1131_;
}
}
else
{
return v___x_1129_;
}
}
else
{
uint8_t v___x_1133_; 
lean_dec(v___x_1126_);
v___x_1133_ = 0;
return v___x_1133_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvHitM___boxed(lean_object* v_r_1134_, lean_object* v_p_1135_, lean_object* v_e_1136_){
_start:
{
uint8_t v_res_1137_; lean_object* v_r_1138_; 
v_res_1137_ = lp_honk_x2dproof_Honk_Verify_hvHitM(v_r_1134_, v_p_1135_, v_e_1136_);
lean_dec_ref(v_e_1136_);
lean_dec(v_p_1135_);
lean_dec(v_r_1134_);
v_r_1138_ = lean_box(v_res_1137_);
return v_r_1138_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvLose(lean_object* v_e_1139_){
_start:
{
lean_object* v_snd_1140_; lean_object* v_snd_1141_; lean_object* v_fst_1142_; lean_object* v___x_1144_; uint8_t v_isShared_1145_; uint8_t v_isSharedCheck_1169_; 
v_snd_1140_ = lean_ctor_get(v_e_1139_, 1);
lean_inc(v_snd_1140_);
v_snd_1141_ = lean_ctor_get(v_snd_1140_, 1);
lean_inc(v_snd_1141_);
v_fst_1142_ = lean_ctor_get(v_e_1139_, 0);
v_isSharedCheck_1169_ = !lean_is_exclusive(v_e_1139_);
if (v_isSharedCheck_1169_ == 0)
{
lean_object* v_unused_1170_; 
v_unused_1170_ = lean_ctor_get(v_e_1139_, 1);
lean_dec(v_unused_1170_);
v___x_1144_ = v_e_1139_;
v_isShared_1145_ = v_isSharedCheck_1169_;
goto v_resetjp_1143_;
}
else
{
lean_inc(v_fst_1142_);
lean_dec(v_e_1139_);
v___x_1144_ = lean_box(0);
v_isShared_1145_ = v_isSharedCheck_1169_;
goto v_resetjp_1143_;
}
v_resetjp_1143_:
{
lean_object* v_fst_1146_; lean_object* v___x_1148_; uint8_t v_isShared_1149_; uint8_t v_isSharedCheck_1167_; 
v_fst_1146_ = lean_ctor_get(v_snd_1140_, 0);
v_isSharedCheck_1167_ = !lean_is_exclusive(v_snd_1140_);
if (v_isSharedCheck_1167_ == 0)
{
lean_object* v_unused_1168_; 
v_unused_1168_ = lean_ctor_get(v_snd_1140_, 1);
lean_dec(v_unused_1168_);
v___x_1148_ = v_snd_1140_;
v_isShared_1149_ = v_isSharedCheck_1167_;
goto v_resetjp_1147_;
}
else
{
lean_inc(v_fst_1146_);
lean_dec(v_snd_1140_);
v___x_1148_ = lean_box(0);
v_isShared_1149_ = v_isSharedCheck_1167_;
goto v_resetjp_1147_;
}
v_resetjp_1147_:
{
lean_object* v_fst_1150_; lean_object* v___x_1152_; uint8_t v_isShared_1153_; uint8_t v_isSharedCheck_1165_; 
v_fst_1150_ = lean_ctor_get(v_snd_1141_, 0);
v_isSharedCheck_1165_ = !lean_is_exclusive(v_snd_1141_);
if (v_isSharedCheck_1165_ == 0)
{
lean_object* v_unused_1166_; 
v_unused_1166_ = lean_ctor_get(v_snd_1141_, 1);
lean_dec(v_unused_1166_);
v___x_1152_ = v_snd_1141_;
v_isShared_1153_ = v_isSharedCheck_1165_;
goto v_resetjp_1151_;
}
else
{
lean_inc(v_fst_1150_);
lean_dec(v_snd_1141_);
v___x_1152_ = lean_box(0);
v_isShared_1153_ = v_isSharedCheck_1165_;
goto v_resetjp_1151_;
}
v_resetjp_1151_:
{
uint8_t v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1157_; 
v___x_1154_ = 0;
v___x_1155_ = lean_box(v___x_1154_);
if (v_isShared_1153_ == 0)
{
lean_ctor_set(v___x_1152_, 1, v___x_1155_);
v___x_1157_ = v___x_1152_;
goto v_reusejp_1156_;
}
else
{
lean_object* v_reuseFailAlloc_1164_; 
v_reuseFailAlloc_1164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1164_, 0, v_fst_1150_);
lean_ctor_set(v_reuseFailAlloc_1164_, 1, v___x_1155_);
v___x_1157_ = v_reuseFailAlloc_1164_;
goto v_reusejp_1156_;
}
v_reusejp_1156_:
{
lean_object* v___x_1159_; 
if (v_isShared_1149_ == 0)
{
lean_ctor_set(v___x_1148_, 1, v___x_1157_);
v___x_1159_ = v___x_1148_;
goto v_reusejp_1158_;
}
else
{
lean_object* v_reuseFailAlloc_1163_; 
v_reuseFailAlloc_1163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1163_, 0, v_fst_1146_);
lean_ctor_set(v_reuseFailAlloc_1163_, 1, v___x_1157_);
v___x_1159_ = v_reuseFailAlloc_1163_;
goto v_reusejp_1158_;
}
v_reusejp_1158_:
{
lean_object* v___x_1161_; 
if (v_isShared_1145_ == 0)
{
lean_ctor_set(v___x_1144_, 1, v___x_1159_);
v___x_1161_ = v___x_1144_;
goto v_reusejp_1160_;
}
else
{
lean_object* v_reuseFailAlloc_1162_; 
v_reuseFailAlloc_1162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1162_, 0, v_fst_1142_);
lean_ctor_set(v_reuseFailAlloc_1162_, 1, v___x_1159_);
v___x_1161_ = v_reuseFailAlloc_1162_;
goto v_reusejp_1160_;
}
v_reusejp_1160_:
{
return v___x_1161_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkill_spec__0(lean_object* v_t_1171_, lean_object* v_a_1172_, lean_object* v_a_1173_){
_start:
{
if (lean_obj_tag(v_a_1172_) == 0)
{
lean_object* v___x_1174_; 
v___x_1174_ = l_List_reverse___redArg(v_a_1173_);
return v___x_1174_;
}
else
{
lean_object* v_head_1175_; lean_object* v_tail_1176_; lean_object* v___x_1178_; uint8_t v_isShared_1179_; uint8_t v_isSharedCheck_1191_; 
v_head_1175_ = lean_ctor_get(v_a_1172_, 0);
v_tail_1176_ = lean_ctor_get(v_a_1172_, 1);
v_isSharedCheck_1191_ = !lean_is_exclusive(v_a_1172_);
if (v_isSharedCheck_1191_ == 0)
{
v___x_1178_ = v_a_1172_;
v_isShared_1179_ = v_isSharedCheck_1191_;
goto v_resetjp_1177_;
}
else
{
lean_inc(v_tail_1176_);
lean_inc(v_head_1175_);
lean_dec(v_a_1172_);
v___x_1178_ = lean_box(0);
v_isShared_1179_ = v_isSharedCheck_1191_;
goto v_resetjp_1177_;
}
v_resetjp_1177_:
{
lean_object* v___y_1181_; lean_object* v_snd_1186_; lean_object* v_fst_1187_; lean_object* v_fst_1188_; uint8_t v___x_1189_; 
v_snd_1186_ = lean_ctor_get(v_t_1171_, 1);
v_fst_1187_ = lean_ctor_get(v_t_1171_, 0);
v_fst_1188_ = lean_ctor_get(v_snd_1186_, 0);
v___x_1189_ = lp_honk_x2dproof_Honk_Verify_hvHitM(v_fst_1187_, v_fst_1188_, v_head_1175_);
if (v___x_1189_ == 0)
{
v___y_1181_ = v_head_1175_;
goto v___jp_1180_;
}
else
{
lean_object* v___x_1190_; 
v___x_1190_ = lp_honk_x2dproof_Honk_Verify_hvLose(v_head_1175_);
v___y_1181_ = v___x_1190_;
goto v___jp_1180_;
}
v___jp_1180_:
{
lean_object* v___x_1183_; 
if (v_isShared_1179_ == 0)
{
lean_ctor_set(v___x_1178_, 1, v_a_1173_);
lean_ctor_set(v___x_1178_, 0, v___y_1181_);
v___x_1183_ = v___x_1178_;
goto v_reusejp_1182_;
}
else
{
lean_object* v_reuseFailAlloc_1185_; 
v_reuseFailAlloc_1185_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1185_, 0, v___y_1181_);
lean_ctor_set(v_reuseFailAlloc_1185_, 1, v_a_1173_);
v___x_1183_ = v_reuseFailAlloc_1185_;
goto v_reusejp_1182_;
}
v_reusejp_1182_:
{
v_a_1172_ = v_tail_1176_;
v_a_1173_ = v___x_1183_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkill_spec__0___boxed(lean_object* v_t_1192_, lean_object* v_a_1193_, lean_object* v_a_1194_){
_start:
{
lean_object* v_res_1195_; 
v_res_1195_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkill_spec__0(v_t_1192_, v_a_1193_, v_a_1194_);
lean_dec_ref(v_t_1192_);
return v_res_1195_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hkill(lean_object* v_ls_1196_, lean_object* v_r_1197_, lean_object* v_p_1198_, lean_object* v_m_1199_){
_start:
{
lean_object* v_own_1200_; lean_object* v_fm_1201_; lean_object* v_locks_1202_; lean_object* v_temp_1203_; lean_object* v_calls_1204_; lean_object* v_hv_1205_; lean_object* v_writes_1206_; lean_object* v___x_1208_; uint8_t v_isShared_1209_; uint8_t v_isSharedCheck_1216_; 
v_own_1200_ = lean_ctor_get(v_m_1199_, 0);
v_fm_1201_ = lean_ctor_get(v_m_1199_, 1);
v_locks_1202_ = lean_ctor_get(v_m_1199_, 2);
v_temp_1203_ = lean_ctor_get(v_m_1199_, 3);
v_calls_1204_ = lean_ctor_get(v_m_1199_, 4);
v_hv_1205_ = lean_ctor_get(v_m_1199_, 5);
v_writes_1206_ = lean_ctor_get(v_m_1199_, 6);
v_isSharedCheck_1216_ = !lean_is_exclusive(v_m_1199_);
if (v_isSharedCheck_1216_ == 0)
{
v___x_1208_ = v_m_1199_;
v_isShared_1209_ = v_isSharedCheck_1216_;
goto v_resetjp_1207_;
}
else
{
lean_inc(v_writes_1206_);
lean_inc(v_hv_1205_);
lean_inc(v_calls_1204_);
lean_inc(v_temp_1203_);
lean_inc(v_locks_1202_);
lean_inc(v_fm_1201_);
lean_inc(v_own_1200_);
lean_dec(v_m_1199_);
v___x_1208_ = lean_box(0);
v_isShared_1209_ = v_isSharedCheck_1216_;
goto v_resetjp_1207_;
}
v_resetjp_1207_:
{
lean_object* v_t_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1214_; 
v_t_1210_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_1196_, v_r_1197_, v_p_1198_);
v___x_1211_ = lean_box(0);
v___x_1212_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkill_spec__0(v_t_1210_, v_hv_1205_, v___x_1211_);
lean_dec_ref(v_t_1210_);
if (v_isShared_1209_ == 0)
{
lean_ctor_set(v___x_1208_, 5, v___x_1212_);
v___x_1214_ = v___x_1208_;
goto v_reusejp_1213_;
}
else
{
lean_object* v_reuseFailAlloc_1215_; 
v_reuseFailAlloc_1215_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1215_, 0, v_own_1200_);
lean_ctor_set(v_reuseFailAlloc_1215_, 1, v_fm_1201_);
lean_ctor_set(v_reuseFailAlloc_1215_, 2, v_locks_1202_);
lean_ctor_set(v_reuseFailAlloc_1215_, 3, v_temp_1203_);
lean_ctor_set(v_reuseFailAlloc_1215_, 4, v_calls_1204_);
lean_ctor_set(v_reuseFailAlloc_1215_, 5, v___x_1212_);
lean_ctor_set(v_reuseFailAlloc_1215_, 6, v_writes_1206_);
v___x_1214_ = v_reuseFailAlloc_1215_;
goto v_reusejp_1213_;
}
v_reusejp_1213_:
{
return v___x_1214_;
}
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_hvHitMv(lean_object* v_r_1217_, lean_object* v_p_1218_, lean_object* v_e_1219_){
_start:
{
lean_object* v_snd_1220_; lean_object* v_fst_1221_; lean_object* v_snd_1222_; uint8_t v___x_1223_; 
v_snd_1220_ = lean_ctor_get(v_e_1219_, 1);
v_fst_1221_ = lean_ctor_get(v_snd_1220_, 0);
v_snd_1222_ = lean_ctor_get(v_snd_1220_, 1);
v___x_1223_ = lean_int_dec_eq(v_fst_1221_, v_r_1217_);
if (v___x_1223_ == 0)
{
return v___x_1223_;
}
else
{
lean_object* v_fst_1224_; uint8_t v___x_1225_; 
v_fst_1224_ = lean_ctor_get(v_snd_1222_, 0);
v___x_1225_ = lp_honk_x2dproof_Honk_Verify_hvOverlap(v_fst_1224_, v_p_1218_);
if (v___x_1225_ == 0)
{
return v___x_1225_;
}
else
{
lean_object* v___x_1226_; uint8_t v___x_1227_; 
v___x_1226_ = l_List_lengthTR___redArg(v_p_1218_);
v___x_1227_ = lp_honk_x2dproof_Honk_Verify_thruAbove(v_fst_1224_, v___x_1226_);
if (v___x_1227_ == 0)
{
lean_object* v___x_1228_; uint8_t v___x_1229_; 
v___x_1228_ = l_List_lengthTR___redArg(v_fst_1224_);
v___x_1229_ = lean_nat_dec_lt(v___x_1226_, v___x_1228_);
if (v___x_1229_ == 0)
{
lean_object* v___x_1230_; uint8_t v___x_1231_; 
v___x_1230_ = lean_box(7);
v___x_1231_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_passedOn_spec__1(v___x_1230_, v_fst_1224_);
if (v___x_1231_ == 0)
{
uint8_t v___x_1232_; 
v___x_1232_ = lp_honk_x2dproof_Honk_Verify_parted(v_fst_1224_, v_p_1218_);
if (v___x_1232_ == 0)
{
uint8_t v___x_1233_; 
v___x_1233_ = lean_nat_dec_eq(v___x_1226_, v___x_1228_);
lean_dec(v___x_1228_);
lean_dec(v___x_1226_);
return v___x_1233_;
}
else
{
lean_dec(v___x_1228_);
lean_dec(v___x_1226_);
return v___x_1232_;
}
}
else
{
lean_dec(v___x_1228_);
lean_dec(v___x_1226_);
return v___x_1231_;
}
}
else
{
lean_dec(v___x_1228_);
lean_dec(v___x_1226_);
return v___x_1229_;
}
}
else
{
uint8_t v___x_1234_; 
lean_dec(v___x_1226_);
v___x_1234_ = 0;
return v___x_1234_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvHitMv___boxed(lean_object* v_r_1235_, lean_object* v_p_1236_, lean_object* v_e_1237_){
_start:
{
uint8_t v_res_1238_; lean_object* v_r_1239_; 
v_res_1238_ = lp_honk_x2dproof_Honk_Verify_hvHitMv(v_r_1235_, v_p_1236_, v_e_1237_);
lean_dec_ref(v_e_1237_);
lean_dec(v_p_1236_);
lean_dec(v_r_1235_);
v_r_1239_ = lean_box(v_res_1238_);
return v_r_1239_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkillMv_spec__0(lean_object* v_t_1240_, lean_object* v_a_1241_, lean_object* v_a_1242_){
_start:
{
if (lean_obj_tag(v_a_1241_) == 0)
{
lean_object* v___x_1243_; 
v___x_1243_ = l_List_reverse___redArg(v_a_1242_);
return v___x_1243_;
}
else
{
lean_object* v_head_1244_; lean_object* v_tail_1245_; lean_object* v___x_1247_; uint8_t v_isShared_1248_; uint8_t v_isSharedCheck_1260_; 
v_head_1244_ = lean_ctor_get(v_a_1241_, 0);
v_tail_1245_ = lean_ctor_get(v_a_1241_, 1);
v_isSharedCheck_1260_ = !lean_is_exclusive(v_a_1241_);
if (v_isSharedCheck_1260_ == 0)
{
v___x_1247_ = v_a_1241_;
v_isShared_1248_ = v_isSharedCheck_1260_;
goto v_resetjp_1246_;
}
else
{
lean_inc(v_tail_1245_);
lean_inc(v_head_1244_);
lean_dec(v_a_1241_);
v___x_1247_ = lean_box(0);
v_isShared_1248_ = v_isSharedCheck_1260_;
goto v_resetjp_1246_;
}
v_resetjp_1246_:
{
lean_object* v___y_1250_; lean_object* v_snd_1255_; lean_object* v_fst_1256_; lean_object* v_fst_1257_; uint8_t v___x_1258_; 
v_snd_1255_ = lean_ctor_get(v_t_1240_, 1);
v_fst_1256_ = lean_ctor_get(v_t_1240_, 0);
v_fst_1257_ = lean_ctor_get(v_snd_1255_, 0);
v___x_1258_ = lp_honk_x2dproof_Honk_Verify_hvHitMv(v_fst_1256_, v_fst_1257_, v_head_1244_);
if (v___x_1258_ == 0)
{
v___y_1250_ = v_head_1244_;
goto v___jp_1249_;
}
else
{
lean_object* v___x_1259_; 
v___x_1259_ = lp_honk_x2dproof_Honk_Verify_hvLose(v_head_1244_);
v___y_1250_ = v___x_1259_;
goto v___jp_1249_;
}
v___jp_1249_:
{
lean_object* v___x_1252_; 
if (v_isShared_1248_ == 0)
{
lean_ctor_set(v___x_1247_, 1, v_a_1242_);
lean_ctor_set(v___x_1247_, 0, v___y_1250_);
v___x_1252_ = v___x_1247_;
goto v_reusejp_1251_;
}
else
{
lean_object* v_reuseFailAlloc_1254_; 
v_reuseFailAlloc_1254_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1254_, 0, v___y_1250_);
lean_ctor_set(v_reuseFailAlloc_1254_, 1, v_a_1242_);
v___x_1252_ = v_reuseFailAlloc_1254_;
goto v_reusejp_1251_;
}
v_reusejp_1251_:
{
v_a_1241_ = v_tail_1245_;
v_a_1242_ = v___x_1252_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkillMv_spec__0___boxed(lean_object* v_t_1261_, lean_object* v_a_1262_, lean_object* v_a_1263_){
_start:
{
lean_object* v_res_1264_; 
v_res_1264_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkillMv_spec__0(v_t_1261_, v_a_1262_, v_a_1263_);
lean_dec_ref(v_t_1261_);
return v_res_1264_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hkillMv(lean_object* v_ls_1265_, lean_object* v_r_1266_, lean_object* v_p_1267_, lean_object* v_m_1268_){
_start:
{
lean_object* v_own_1269_; lean_object* v_fm_1270_; lean_object* v_locks_1271_; lean_object* v_temp_1272_; lean_object* v_calls_1273_; lean_object* v_hv_1274_; lean_object* v_writes_1275_; lean_object* v___x_1277_; uint8_t v_isShared_1278_; uint8_t v_isSharedCheck_1285_; 
v_own_1269_ = lean_ctor_get(v_m_1268_, 0);
v_fm_1270_ = lean_ctor_get(v_m_1268_, 1);
v_locks_1271_ = lean_ctor_get(v_m_1268_, 2);
v_temp_1272_ = lean_ctor_get(v_m_1268_, 3);
v_calls_1273_ = lean_ctor_get(v_m_1268_, 4);
v_hv_1274_ = lean_ctor_get(v_m_1268_, 5);
v_writes_1275_ = lean_ctor_get(v_m_1268_, 6);
v_isSharedCheck_1285_ = !lean_is_exclusive(v_m_1268_);
if (v_isSharedCheck_1285_ == 0)
{
v___x_1277_ = v_m_1268_;
v_isShared_1278_ = v_isSharedCheck_1285_;
goto v_resetjp_1276_;
}
else
{
lean_inc(v_writes_1275_);
lean_inc(v_hv_1274_);
lean_inc(v_calls_1273_);
lean_inc(v_temp_1272_);
lean_inc(v_locks_1271_);
lean_inc(v_fm_1270_);
lean_inc(v_own_1269_);
lean_dec(v_m_1268_);
v___x_1277_ = lean_box(0);
v_isShared_1278_ = v_isSharedCheck_1285_;
goto v_resetjp_1276_;
}
v_resetjp_1276_:
{
lean_object* v_t_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1283_; 
v_t_1279_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_1265_, v_r_1266_, v_p_1267_);
v___x_1280_ = lean_box(0);
v___x_1281_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkillMv_spec__0(v_t_1279_, v_hv_1274_, v___x_1280_);
lean_dec_ref(v_t_1279_);
if (v_isShared_1278_ == 0)
{
lean_ctor_set(v___x_1277_, 5, v___x_1281_);
v___x_1283_ = v___x_1277_;
goto v_reusejp_1282_;
}
else
{
lean_object* v_reuseFailAlloc_1284_; 
v_reuseFailAlloc_1284_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1284_, 0, v_own_1269_);
lean_ctor_set(v_reuseFailAlloc_1284_, 1, v_fm_1270_);
lean_ctor_set(v_reuseFailAlloc_1284_, 2, v_locks_1271_);
lean_ctor_set(v_reuseFailAlloc_1284_, 3, v_temp_1272_);
lean_ctor_set(v_reuseFailAlloc_1284_, 4, v_calls_1273_);
lean_ctor_set(v_reuseFailAlloc_1284_, 5, v___x_1281_);
lean_ctor_set(v_reuseFailAlloc_1284_, 6, v_writes_1275_);
v___x_1283_ = v_reuseFailAlloc_1284_;
goto v_reusejp_1282_;
}
v_reusejp_1282_:
{
return v___x_1283_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hdie_spec__0(lean_object* v_x_1286_, lean_object* v_a_1287_, lean_object* v_a_1288_){
_start:
{
if (lean_obj_tag(v_a_1287_) == 0)
{
lean_object* v___x_1289_; 
v___x_1289_ = l_List_reverse___redArg(v_a_1288_);
return v___x_1289_;
}
else
{
lean_object* v_head_1290_; lean_object* v_tail_1291_; lean_object* v___x_1293_; uint8_t v_isShared_1294_; uint8_t v_isSharedCheck_1305_; 
v_head_1290_ = lean_ctor_get(v_a_1287_, 0);
v_tail_1291_ = lean_ctor_get(v_a_1287_, 1);
v_isSharedCheck_1305_ = !lean_is_exclusive(v_a_1287_);
if (v_isSharedCheck_1305_ == 0)
{
v___x_1293_ = v_a_1287_;
v_isShared_1294_ = v_isSharedCheck_1305_;
goto v_resetjp_1292_;
}
else
{
lean_inc(v_tail_1291_);
lean_inc(v_head_1290_);
lean_dec(v_a_1287_);
v___x_1293_ = lean_box(0);
v_isShared_1294_ = v_isSharedCheck_1305_;
goto v_resetjp_1292_;
}
v_resetjp_1292_:
{
lean_object* v___y_1296_; lean_object* v_snd_1301_; lean_object* v_fst_1302_; uint8_t v___x_1303_; 
v_snd_1301_ = lean_ctor_get(v_head_1290_, 1);
v_fst_1302_ = lean_ctor_get(v_snd_1301_, 0);
v___x_1303_ = lean_int_dec_eq(v_fst_1302_, v_x_1286_);
if (v___x_1303_ == 0)
{
v___y_1296_ = v_head_1290_;
goto v___jp_1295_;
}
else
{
lean_object* v___x_1304_; 
v___x_1304_ = lp_honk_x2dproof_Honk_Verify_hvLose(v_head_1290_);
v___y_1296_ = v___x_1304_;
goto v___jp_1295_;
}
v___jp_1295_:
{
lean_object* v___x_1298_; 
if (v_isShared_1294_ == 0)
{
lean_ctor_set(v___x_1293_, 1, v_a_1288_);
lean_ctor_set(v___x_1293_, 0, v___y_1296_);
v___x_1298_ = v___x_1293_;
goto v_reusejp_1297_;
}
else
{
lean_object* v_reuseFailAlloc_1300_; 
v_reuseFailAlloc_1300_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1300_, 0, v___y_1296_);
lean_ctor_set(v_reuseFailAlloc_1300_, 1, v_a_1288_);
v___x_1298_ = v_reuseFailAlloc_1300_;
goto v_reusejp_1297_;
}
v_reusejp_1297_:
{
v_a_1287_ = v_tail_1291_;
v_a_1288_ = v___x_1298_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hdie_spec__0___boxed(lean_object* v_x_1306_, lean_object* v_a_1307_, lean_object* v_a_1308_){
_start:
{
lean_object* v_res_1309_; 
v_res_1309_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hdie_spec__0(v_x_1306_, v_a_1307_, v_a_1308_);
lean_dec(v_x_1306_);
return v_res_1309_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hdie(lean_object* v_x_1310_, lean_object* v_m_1311_){
_start:
{
lean_object* v_own_1312_; lean_object* v_fm_1313_; lean_object* v_locks_1314_; lean_object* v_temp_1315_; lean_object* v_calls_1316_; lean_object* v_hv_1317_; lean_object* v_writes_1318_; lean_object* v___x_1320_; uint8_t v_isShared_1321_; uint8_t v_isSharedCheck_1327_; 
v_own_1312_ = lean_ctor_get(v_m_1311_, 0);
v_fm_1313_ = lean_ctor_get(v_m_1311_, 1);
v_locks_1314_ = lean_ctor_get(v_m_1311_, 2);
v_temp_1315_ = lean_ctor_get(v_m_1311_, 3);
v_calls_1316_ = lean_ctor_get(v_m_1311_, 4);
v_hv_1317_ = lean_ctor_get(v_m_1311_, 5);
v_writes_1318_ = lean_ctor_get(v_m_1311_, 6);
v_isSharedCheck_1327_ = !lean_is_exclusive(v_m_1311_);
if (v_isSharedCheck_1327_ == 0)
{
v___x_1320_ = v_m_1311_;
v_isShared_1321_ = v_isSharedCheck_1327_;
goto v_resetjp_1319_;
}
else
{
lean_inc(v_writes_1318_);
lean_inc(v_hv_1317_);
lean_inc(v_calls_1316_);
lean_inc(v_temp_1315_);
lean_inc(v_locks_1314_);
lean_inc(v_fm_1313_);
lean_inc(v_own_1312_);
lean_dec(v_m_1311_);
v___x_1320_ = lean_box(0);
v_isShared_1321_ = v_isSharedCheck_1327_;
goto v_resetjp_1319_;
}
v_resetjp_1319_:
{
lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1325_; 
v___x_1322_ = lean_box(0);
v___x_1323_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hdie_spec__0(v_x_1310_, v_hv_1317_, v___x_1322_);
if (v_isShared_1321_ == 0)
{
lean_ctor_set(v___x_1320_, 5, v___x_1323_);
v___x_1325_ = v___x_1320_;
goto v_reusejp_1324_;
}
else
{
lean_object* v_reuseFailAlloc_1326_; 
v_reuseFailAlloc_1326_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1326_, 0, v_own_1312_);
lean_ctor_set(v_reuseFailAlloc_1326_, 1, v_fm_1313_);
lean_ctor_set(v_reuseFailAlloc_1326_, 2, v_locks_1314_);
lean_ctor_set(v_reuseFailAlloc_1326_, 3, v_temp_1315_);
lean_ctor_set(v_reuseFailAlloc_1326_, 4, v_calls_1316_);
lean_ctor_set(v_reuseFailAlloc_1326_, 5, v___x_1323_);
lean_ctor_set(v_reuseFailAlloc_1326_, 6, v_writes_1318_);
v___x_1325_ = v_reuseFailAlloc_1326_;
goto v_reusejp_1324_;
}
v_reusejp_1324_:
{
return v___x_1325_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hdie___boxed(lean_object* v_x_1328_, lean_object* v_m_1329_){
_start:
{
lean_object* v_res_1330_; 
v_res_1330_ = lp_honk_x2dproof_Honk_Verify_hdie(v_x_1328_, v_m_1329_);
lean_dec(v_x_1328_);
return v_res_1330_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0(lean_object* v_p_1331_, lean_object* v_x_1332_){
_start:
{
if (lean_obj_tag(v_x_1332_) == 0)
{
uint8_t v___x_1333_; 
v___x_1333_ = 0;
return v___x_1333_;
}
else
{
lean_object* v_head_1334_; lean_object* v_tail_1335_; uint8_t v___x_1336_; 
v_head_1334_ = lean_ctor_get(v_x_1332_, 0);
v_tail_1335_ = lean_ctor_get(v_x_1332_, 1);
v___x_1336_ = lp_honk_x2dproof_Honk_Verify_overlap(v_head_1334_, v_p_1331_);
if (v___x_1336_ == 0)
{
v_x_1332_ = v_tail_1335_;
goto _start;
}
else
{
return v___x_1336_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0___boxed(lean_object* v_p_1338_, lean_object* v_x_1339_){
_start:
{
uint8_t v_res_1340_; lean_object* v_r_1341_; 
v_res_1340_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0(v_p_1338_, v_x_1339_);
lean_dec(v_x_1339_);
lean_dec(v_p_1338_);
v_r_1341_ = lean_box(v_res_1340_);
return v_r_1341_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_readFault(lean_object* v_m_1342_, lean_object* v_s_1343_, lean_object* v_p_1344_){
_start:
{
lean_object* v_id_1345_; uint32_t v_kind_1346_; uint32_t v___x_1357_; uint8_t v___x_1358_; 
v_id_1345_ = lean_ctor_get(v_s_1343_, 0);
lean_inc(v_id_1345_);
v_kind_1346_ = lean_ctor_get_uint32(v_s_1343_, sizeof(void*)*1);
lean_dec_ref(v_s_1343_);
v___x_1357_ = 111;
v___x_1358_ = lean_uint32_dec_eq(v_kind_1346_, v___x_1357_);
if (v___x_1358_ == 0)
{
goto v___jp_1347_;
}
else
{
lean_object* v_own_1359_; lean_object* v_fm_1360_; lean_object* v___x_1361_; uint8_t v___x_1362_; 
v_own_1359_ = lean_ctor_get(v_m_1342_, 0);
v_fm_1360_ = lean_ctor_get(v_m_1342_, 1);
lean_inc_ref(v_own_1359_);
lean_inc(v_id_1345_);
v___x_1361_ = lean_apply_1(v_own_1359_, v_id_1345_);
v___x_1362_ = lean_unbox(v___x_1361_);
if (v___x_1362_ == 0)
{
lean_dec(v_id_1345_);
lean_dec_ref(v_m_1342_);
return v___x_1358_;
}
else
{
lean_object* v___x_1363_; uint8_t v___x_1364_; 
lean_inc_ref(v_fm_1360_);
lean_inc(v_id_1345_);
v___x_1363_ = lean_apply_1(v_fm_1360_, v_id_1345_);
v___x_1364_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0(v_p_1344_, v___x_1363_);
lean_dec(v___x_1363_);
if (v___x_1364_ == 0)
{
goto v___jp_1347_;
}
else
{
lean_dec(v_id_1345_);
lean_dec_ref(v_m_1342_);
return v___x_1364_;
}
}
}
v___jp_1347_:
{
uint32_t v___x_1348_; uint8_t v___x_1349_; 
v___x_1348_ = 114;
v___x_1349_ = lean_uint32_dec_eq(v_kind_1346_, v___x_1348_);
if (v___x_1349_ == 0)
{
lean_dec(v_id_1345_);
lean_dec_ref(v_m_1342_);
return v___x_1349_;
}
else
{
lean_object* v_own_1350_; lean_object* v_locks_1351_; lean_object* v___x_1352_; 
v_own_1350_ = lean_ctor_get(v_m_1342_, 0);
lean_inc_ref(v_own_1350_);
v_locks_1351_ = lean_ctor_get(v_m_1342_, 2);
lean_inc(v_locks_1351_);
lean_dec_ref(v_m_1342_);
v___x_1352_ = lp_honk_x2dproof_Honk_Verify_lockOf(v_locks_1351_, v_id_1345_);
if (lean_obj_tag(v___x_1352_) == 0)
{
uint8_t v___x_1353_; 
lean_dec_ref(v_own_1350_);
lean_dec(v_id_1345_);
v___x_1353_ = 0;
return v___x_1353_;
}
else
{
lean_object* v___x_1354_; uint8_t v___x_1355_; 
lean_dec_ref_known(v___x_1352_, 1);
v___x_1354_ = lean_apply_1(v_own_1350_, v_id_1345_);
v___x_1355_ = lean_unbox(v___x_1354_);
if (v___x_1355_ == 0)
{
return v___x_1349_;
}
else
{
uint8_t v___x_1356_; 
v___x_1356_ = 0;
return v___x_1356_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_readFault___boxed(lean_object* v_m_1365_, lean_object* v_s_1366_, lean_object* v_p_1367_){
_start:
{
uint8_t v_res_1368_; lean_object* v_r_1369_; 
v_res_1368_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_1365_, v_s_1366_, v_p_1367_);
lean_dec(v_p_1367_);
v_r_1369_ = lean_box(v_res_1368_);
return v_r_1369_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_frame(lean_object* v_m_1370_){
_start:
{
lean_object* v_calls_1371_; 
v_calls_1371_ = lean_ctor_get(v_m_1370_, 4);
if (lean_obj_tag(v_calls_1371_) == 0)
{
lean_object* v___x_1372_; 
v___x_1372_ = lean_box(0);
return v___x_1372_;
}
else
{
lean_object* v_head_1373_; 
v_head_1373_ = lean_ctor_get(v_calls_1371_, 0);
lean_inc(v_head_1373_);
return v_head_1373_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_frame___boxed(lean_object* v_m_1374_){
_start:
{
lean_object* v_res_1375_; 
v_res_1375_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1374_);
lean_dec_ref(v_m_1374_);
return v_res_1375_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_tempM(lean_object* v_m_1376_, lean_object* v_r_1377_, lean_object* v_q_1378_, uint8_t v_mu_1379_){
_start:
{
lean_object* v_locks_1380_; lean_object* v_temp_1381_; lean_object* v_calls_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; uint8_t v___x_1385_; lean_object* v___x_1386_; lean_object* v_own_1387_; lean_object* v_fm_1388_; lean_object* v_hv_1389_; lean_object* v_writes_1390_; lean_object* v___x_1392_; uint8_t v_isShared_1393_; uint8_t v_isSharedCheck_1419_; 
v_locks_1380_ = lean_ctor_get(v_m_1376_, 2);
lean_inc(v_locks_1380_);
v_temp_1381_ = lean_ctor_get(v_m_1376_, 3);
v_calls_1382_ = lean_ctor_get(v_m_1376_, 4);
lean_inc(v_calls_1382_);
v___x_1383_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_Own_start___closed__2, &lp_honk_x2dproof_Honk_Verify_Own_start___closed__2_once, _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__2);
v___x_1384_ = lean_int_sub(v_temp_1381_, v___x_1383_);
v___x_1385_ = 1;
lean_inc(v___x_1384_);
v___x_1386_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_m_1376_, v___x_1384_, v___x_1385_);
v_own_1387_ = lean_ctor_get(v___x_1386_, 0);
v_fm_1388_ = lean_ctor_get(v___x_1386_, 1);
v_hv_1389_ = lean_ctor_get(v___x_1386_, 5);
v_writes_1390_ = lean_ctor_get(v___x_1386_, 6);
v_isSharedCheck_1419_ = !lean_is_exclusive(v___x_1386_);
if (v_isSharedCheck_1419_ == 0)
{
lean_object* v_unused_1420_; lean_object* v_unused_1421_; lean_object* v_unused_1422_; 
v_unused_1420_ = lean_ctor_get(v___x_1386_, 4);
lean_dec(v_unused_1420_);
v_unused_1421_ = lean_ctor_get(v___x_1386_, 3);
lean_dec(v_unused_1421_);
v_unused_1422_ = lean_ctor_get(v___x_1386_, 2);
lean_dec(v_unused_1422_);
v___x_1392_ = v___x_1386_;
v_isShared_1393_ = v_isSharedCheck_1419_;
goto v_resetjp_1391_;
}
else
{
lean_inc(v_writes_1390_);
lean_inc(v_hv_1389_);
lean_inc(v_fm_1388_);
lean_inc(v_own_1387_);
lean_dec(v___x_1386_);
v___x_1392_ = lean_box(0);
v_isShared_1393_ = v_isSharedCheck_1419_;
goto v_resetjp_1391_;
}
v_resetjp_1391_:
{
lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; lean_object* v___x_1397_; 
v___x_1394_ = lean_box(0);
lean_inc(v_q_1378_);
lean_inc(v_r_1377_);
lean_inc(v___x_1384_);
v___x_1395_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1395_, 0, v___x_1384_);
lean_ctor_set(v___x_1395_, 1, v_r_1377_);
lean_ctor_set(v___x_1395_, 2, v_q_1378_);
lean_ctor_set(v___x_1395_, 3, v___x_1394_);
v___x_1396_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1396_, 0, v___x_1395_);
lean_ctor_set(v___x_1396_, 1, v___x_1394_);
v___x_1397_ = l_List_appendTR___redArg(v_locks_1380_, v___x_1396_);
if (lean_obj_tag(v_calls_1382_) == 0)
{
lean_object* v___x_1399_; 
lean_dec(v_q_1378_);
lean_dec(v_r_1377_);
if (v_isShared_1393_ == 0)
{
lean_ctor_set(v___x_1392_, 4, v_calls_1382_);
lean_ctor_set(v___x_1392_, 3, v___x_1384_);
lean_ctor_set(v___x_1392_, 2, v___x_1397_);
v___x_1399_ = v___x_1392_;
goto v_reusejp_1398_;
}
else
{
lean_object* v_reuseFailAlloc_1400_; 
v_reuseFailAlloc_1400_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1400_, 0, v_own_1387_);
lean_ctor_set(v_reuseFailAlloc_1400_, 1, v_fm_1388_);
lean_ctor_set(v_reuseFailAlloc_1400_, 2, v___x_1397_);
lean_ctor_set(v_reuseFailAlloc_1400_, 3, v___x_1384_);
lean_ctor_set(v_reuseFailAlloc_1400_, 4, v_calls_1382_);
lean_ctor_set(v_reuseFailAlloc_1400_, 5, v_hv_1389_);
lean_ctor_set(v_reuseFailAlloc_1400_, 6, v_writes_1390_);
v___x_1399_ = v_reuseFailAlloc_1400_;
goto v_reusejp_1398_;
}
v_reusejp_1398_:
{
return v___x_1399_;
}
}
else
{
lean_object* v_head_1401_; lean_object* v_tail_1402_; lean_object* v___x_1404_; uint8_t v_isShared_1405_; uint8_t v_isSharedCheck_1418_; 
v_head_1401_ = lean_ctor_get(v_calls_1382_, 0);
v_tail_1402_ = lean_ctor_get(v_calls_1382_, 1);
v_isSharedCheck_1418_ = !lean_is_exclusive(v_calls_1382_);
if (v_isSharedCheck_1418_ == 0)
{
v___x_1404_ = v_calls_1382_;
v_isShared_1405_ = v_isSharedCheck_1418_;
goto v_resetjp_1403_;
}
else
{
lean_inc(v_tail_1402_);
lean_inc(v_head_1401_);
lean_dec(v_calls_1382_);
v___x_1404_ = lean_box(0);
v_isShared_1405_ = v_isSharedCheck_1418_;
goto v_resetjp_1403_;
}
v_resetjp_1403_:
{
lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1411_; 
v___x_1406_ = lean_box(v_mu_1379_);
lean_inc(v___x_1384_);
v___x_1407_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1407_, 0, v___x_1406_);
lean_ctor_set(v___x_1407_, 1, v___x_1384_);
v___x_1408_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1408_, 0, v_q_1378_);
lean_ctor_set(v___x_1408_, 1, v___x_1407_);
v___x_1409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1409_, 0, v_r_1377_);
lean_ctor_set(v___x_1409_, 1, v___x_1408_);
if (v_isShared_1405_ == 0)
{
lean_ctor_set(v___x_1404_, 1, v___x_1394_);
lean_ctor_set(v___x_1404_, 0, v___x_1409_);
v___x_1411_ = v___x_1404_;
goto v_reusejp_1410_;
}
else
{
lean_object* v_reuseFailAlloc_1417_; 
v_reuseFailAlloc_1417_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1417_, 0, v___x_1409_);
lean_ctor_set(v_reuseFailAlloc_1417_, 1, v___x_1394_);
v___x_1411_ = v_reuseFailAlloc_1417_;
goto v_reusejp_1410_;
}
v_reusejp_1410_:
{
lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1415_; 
v___x_1412_ = l_List_appendTR___redArg(v_head_1401_, v___x_1411_);
v___x_1413_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1413_, 0, v___x_1412_);
lean_ctor_set(v___x_1413_, 1, v_tail_1402_);
if (v_isShared_1393_ == 0)
{
lean_ctor_set(v___x_1392_, 4, v___x_1413_);
lean_ctor_set(v___x_1392_, 3, v___x_1384_);
lean_ctor_set(v___x_1392_, 2, v___x_1397_);
v___x_1415_ = v___x_1392_;
goto v_reusejp_1414_;
}
else
{
lean_object* v_reuseFailAlloc_1416_; 
v_reuseFailAlloc_1416_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1416_, 0, v_own_1387_);
lean_ctor_set(v_reuseFailAlloc_1416_, 1, v_fm_1388_);
lean_ctor_set(v_reuseFailAlloc_1416_, 2, v___x_1397_);
lean_ctor_set(v_reuseFailAlloc_1416_, 3, v___x_1384_);
lean_ctor_set(v_reuseFailAlloc_1416_, 4, v___x_1413_);
lean_ctor_set(v_reuseFailAlloc_1416_, 5, v_hv_1389_);
lean_ctor_set(v_reuseFailAlloc_1416_, 6, v_writes_1390_);
v___x_1415_ = v_reuseFailAlloc_1416_;
goto v_reusejp_1414_;
}
v_reusejp_1414_:
{
return v___x_1415_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_tempM___boxed(lean_object* v_m_1423_, lean_object* v_r_1424_, lean_object* v_q_1425_, lean_object* v_mu_1426_){
_start:
{
uint8_t v_mu_boxed_1427_; lean_object* v_res_1428_; 
v_mu_boxed_1427_ = lean_unbox(v_mu_1426_);
v_res_1428_ = lp_honk_x2dproof_Honk_Verify_tempM(v_m_1423_, v_r_1424_, v_q_1425_, v_mu_boxed_1427_);
return v_res_1428_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_killSym_spec__0(lean_object* v_except_1429_, lean_object* v_target_1430_, lean_object* v_t_1431_, lean_object* v_x_1432_, lean_object* v_x_1433_){
_start:
{
if (lean_obj_tag(v_x_1433_) == 0)
{
return v_x_1432_;
}
else
{
lean_object* v_head_1434_; lean_object* v_tail_1435_; lean_object* v_sym_1436_; lean_object* v_root_1437_; lean_object* v_path_1438_; uint8_t v___x_1439_; 
v_head_1434_ = lean_ctor_get(v_x_1433_, 0);
lean_inc(v_head_1434_);
v_tail_1435_ = lean_ctor_get(v_x_1433_, 1);
lean_inc(v_tail_1435_);
lean_dec_ref_known(v_x_1433_, 2);
v_sym_1436_ = lean_ctor_get(v_head_1434_, 0);
lean_inc(v_sym_1436_);
v_root_1437_ = lean_ctor_get(v_head_1434_, 1);
lean_inc(v_root_1437_);
v_path_1438_ = lean_ctor_get(v_head_1434_, 2);
lean_inc(v_path_1438_);
lean_dec(v_head_1434_);
v___x_1439_ = lean_int_dec_eq(v_sym_1436_, v_except_1429_);
if (v___x_1439_ == 0)
{
uint8_t v___x_1440_; 
v___x_1440_ = lean_int_dec_eq(v_sym_1436_, v_target_1430_);
if (v___x_1440_ == 0)
{
lean_object* v_snd_1441_; lean_object* v_fst_1442_; lean_object* v_fst_1443_; lean_object* v_snd_1444_; uint8_t v___x_1445_; 
v_snd_1441_ = lean_ctor_get(v_t_1431_, 1);
v_fst_1442_ = lean_ctor_get(v_t_1431_, 0);
v_fst_1443_ = lean_ctor_get(v_snd_1441_, 0);
v_snd_1444_ = lean_ctor_get(v_snd_1441_, 1);
v___x_1445_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_passedOn_spec__0(v_sym_1436_, v_snd_1444_);
if (v___x_1445_ == 0)
{
uint8_t v___x_1446_; 
v___x_1446_ = lean_int_dec_eq(v_root_1437_, v_fst_1442_);
lean_dec(v_root_1437_);
if (v___x_1446_ == 0)
{
lean_dec(v_path_1438_);
lean_dec(v_sym_1436_);
v_x_1433_ = v_tail_1435_;
goto _start;
}
else
{
uint8_t v___x_1448_; 
v___x_1448_ = lp_honk_x2dproof_Honk_Verify_above(v_fst_1443_, v_path_1438_);
lean_dec(v_path_1438_);
if (v___x_1448_ == 0)
{
lean_dec(v_sym_1436_);
v_x_1433_ = v_tail_1435_;
goto _start;
}
else
{
lean_object* v___x_1450_; 
v___x_1450_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_x_1432_, v_sym_1436_, v___x_1445_);
v_x_1432_ = v___x_1450_;
v_x_1433_ = v_tail_1435_;
goto _start;
}
}
}
else
{
lean_dec(v_path_1438_);
lean_dec(v_root_1437_);
lean_dec(v_sym_1436_);
v_x_1433_ = v_tail_1435_;
goto _start;
}
}
else
{
lean_dec(v_path_1438_);
lean_dec(v_root_1437_);
lean_dec(v_sym_1436_);
v_x_1433_ = v_tail_1435_;
goto _start;
}
}
else
{
lean_dec(v_path_1438_);
lean_dec(v_root_1437_);
lean_dec(v_sym_1436_);
v_x_1433_ = v_tail_1435_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_killSym_spec__0___boxed(lean_object* v_except_1455_, lean_object* v_target_1456_, lean_object* v_t_1457_, lean_object* v_x_1458_, lean_object* v_x_1459_){
_start:
{
lean_object* v_res_1460_; 
v_res_1460_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_killSym_spec__0(v_except_1455_, v_target_1456_, v_t_1457_, v_x_1458_, v_x_1459_);
lean_dec_ref(v_t_1457_);
lean_dec(v_target_1456_);
lean_dec(v_except_1455_);
return v_res_1460_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_killSym(lean_object* v_ls_1461_, lean_object* v_target_1462_, lean_object* v_except_1463_, lean_object* v_m_1464_){
_start:
{
lean_object* v___x_1465_; lean_object* v_t_1466_; lean_object* v___x_1467_; 
v___x_1465_ = lean_box(0);
lean_inc(v_target_1462_);
lean_inc(v_ls_1461_);
v_t_1466_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_1461_, v_target_1462_, v___x_1465_);
v___x_1467_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_killSym_spec__0(v_except_1463_, v_target_1462_, v_t_1466_, v_m_1464_, v_ls_1461_);
lean_dec_ref(v_t_1466_);
lean_dec(v_target_1462_);
return v___x_1467_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_killSym___boxed(lean_object* v_ls_1468_, lean_object* v_target_1469_, lean_object* v_except_1470_, lean_object* v_m_1471_){
_start:
{
lean_object* v_res_1472_; 
v_res_1472_ = lp_honk_x2dproof_Honk_Verify_killSym(v_ls_1468_, v_target_1469_, v_except_1470_, v_m_1471_);
lean_dec(v_except_1470_);
return v_res_1472_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(uint8_t v_mu_1473_, lean_object* v_q_1474_, lean_object* v_r_1475_, lean_object* v_x_1476_){
_start:
{
if (lean_obj_tag(v_x_1476_) == 0)
{
uint8_t v___x_1477_; 
lean_dec(v_q_1474_);
v___x_1477_ = 0;
return v___x_1477_;
}
else
{
lean_object* v_head_1478_; lean_object* v_tail_1479_; uint8_t v___y_1481_; lean_object* v_snd_1483_; lean_object* v_fst_1484_; lean_object* v_fst_1485_; lean_object* v_snd_1486_; lean_object* v_fst_1492_; uint8_t v___x_1493_; 
v_head_1478_ = lean_ctor_get(v_x_1476_, 0);
lean_inc(v_head_1478_);
v_tail_1479_ = lean_ctor_get(v_x_1476_, 1);
lean_inc(v_tail_1479_);
lean_dec_ref_known(v_x_1476_, 2);
v_snd_1483_ = lean_ctor_get(v_head_1478_, 1);
lean_inc(v_snd_1483_);
v_fst_1484_ = lean_ctor_get(v_head_1478_, 0);
lean_inc(v_fst_1484_);
lean_dec(v_head_1478_);
v_fst_1485_ = lean_ctor_get(v_snd_1483_, 0);
lean_inc(v_fst_1485_);
v_snd_1486_ = lean_ctor_get(v_snd_1483_, 1);
lean_inc(v_snd_1486_);
lean_dec(v_snd_1483_);
v_fst_1492_ = lean_ctor_get(v_snd_1486_, 0);
lean_inc(v_fst_1492_);
lean_dec(v_snd_1486_);
v___x_1493_ = lean_int_dec_eq(v_fst_1484_, v_r_1475_);
lean_dec(v_fst_1484_);
if (v___x_1493_ == 0)
{
lean_dec(v_fst_1492_);
lean_dec(v_fst_1485_);
v_x_1476_ = v_tail_1479_;
goto _start;
}
else
{
uint8_t v___x_1495_; 
v___x_1495_ = lean_unbox(v_fst_1492_);
lean_dec(v_fst_1492_);
if (v___x_1495_ == 0)
{
goto v___jp_1487_;
}
else
{
uint8_t v___x_1496_; 
v___x_1496_ = lp_honk_x2dproof_Honk_Verify_above(v_fst_1485_, v_q_1474_);
if (v___x_1496_ == 0)
{
goto v___jp_1487_;
}
else
{
uint8_t v___x_1497_; 
lean_inc(v_q_1474_);
v___x_1497_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(v_q_1474_);
if (v___x_1497_ == 0)
{
lean_dec(v_fst_1485_);
v___y_1481_ = v___x_1496_;
goto v___jp_1480_;
}
else
{
goto v___jp_1487_;
}
}
}
}
v___jp_1480_:
{
if (v___y_1481_ == 0)
{
v_x_1476_ = v_tail_1479_;
goto _start;
}
else
{
lean_dec(v_tail_1479_);
lean_dec(v_q_1474_);
return v___y_1481_;
}
}
v___jp_1487_:
{
if (v_mu_1473_ == 0)
{
lean_dec(v_fst_1485_);
v_x_1476_ = v_tail_1479_;
goto _start;
}
else
{
uint8_t v___x_1489_; 
v___x_1489_ = lp_honk_x2dproof_Honk_Verify_above(v_q_1474_, v_fst_1485_);
if (v___x_1489_ == 0)
{
lean_dec(v_fst_1485_);
v___y_1481_ = v___x_1489_;
goto v___jp_1480_;
}
else
{
uint8_t v___x_1490_; 
v___x_1490_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(v_fst_1485_);
if (v___x_1490_ == 0)
{
v___y_1481_ = v___x_1489_;
goto v___jp_1480_;
}
else
{
v_x_1476_ = v_tail_1479_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0___boxed(lean_object* v_mu_1498_, lean_object* v_q_1499_, lean_object* v_r_1500_, lean_object* v_x_1501_){
_start:
{
uint8_t v_mu_boxed_1502_; uint8_t v_res_1503_; lean_object* v_r_1504_; 
v_mu_boxed_1502_ = lean_unbox(v_mu_1498_);
v_res_1503_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(v_mu_boxed_1502_, v_q_1499_, v_r_1500_, v_x_1501_);
lean_dec(v_r_1500_);
v_r_1504_ = lean_box(v_res_1503_);
return v_r_1504_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_aliasFault(lean_object* v_fr_1505_, lean_object* v_r_1506_, lean_object* v_q_1507_, uint8_t v_mu_1508_){
_start:
{
uint8_t v___x_1509_; 
v___x_1509_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(v_mu_1508_, v_q_1507_, v_r_1506_, v_fr_1505_);
return v___x_1509_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_aliasFault___boxed(lean_object* v_fr_1510_, lean_object* v_r_1511_, lean_object* v_q_1512_, lean_object* v_mu_1513_){
_start:
{
uint8_t v_mu_boxed_1514_; uint8_t v_res_1515_; lean_object* v_r_1516_; 
v_mu_boxed_1514_ = lean_unbox(v_mu_1513_);
v_res_1515_ = lp_honk_x2dproof_Honk_Verify_aliasFault(v_fr_1510_, v_r_1511_, v_q_1512_, v_mu_boxed_1514_);
lean_dec(v_r_1511_);
v_r_1516_ = lean_box(v_res_1515_);
return v_r_1516_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_ownFault(lean_object* v_fr_1517_, lean_object* v_r_1518_, lean_object* v_q_1519_){
_start:
{
uint8_t v___x_1520_; 
v___x_1520_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4(v_r_1518_, v_q_1519_, v_fr_1517_);
return v___x_1520_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_ownFault___boxed(lean_object* v_fr_1521_, lean_object* v_r_1522_, lean_object* v_q_1523_){
_start:
{
uint8_t v_res_1524_; lean_object* v_r_1525_; 
v_res_1524_ = lp_honk_x2dproof_Honk_Verify_ownFault(v_fr_1521_, v_r_1522_, v_q_1523_);
lean_dec(v_q_1523_);
lean_dec(v_r_1522_);
lean_dec(v_fr_1521_);
v_r_1525_ = lean_box(v_res_1524_);
return v_r_1525_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_endStep_spec__0(lean_object* v_e_1526_, lean_object* v_x_1527_){
_start:
{
if (lean_obj_tag(v_x_1527_) == 0)
{
uint8_t v___x_1528_; 
v___x_1528_ = 0;
return v___x_1528_;
}
else
{
lean_object* v_snd_1529_; lean_object* v_head_1530_; lean_object* v_tail_1531_; lean_object* v_fst_1532_; uint8_t v___x_1533_; 
v_snd_1529_ = lean_ctor_get(v_e_1526_, 1);
v_head_1530_ = lean_ctor_get(v_x_1527_, 0);
v_tail_1531_ = lean_ctor_get(v_x_1527_, 1);
v_fst_1532_ = lean_ctor_get(v_snd_1529_, 0);
v___x_1533_ = lp_honk_x2dproof_Honk_Verify_overlap(v_head_1530_, v_fst_1532_);
if (v___x_1533_ == 0)
{
v_x_1527_ = v_tail_1531_;
goto _start;
}
else
{
return v___x_1533_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_endStep_spec__0___boxed(lean_object* v_e_1535_, lean_object* v_x_1536_){
_start:
{
uint8_t v_res_1537_; lean_object* v_r_1538_; 
v_res_1537_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_endStep_spec__0(v_e_1535_, v_x_1536_);
lean_dec(v_x_1536_);
lean_dec_ref(v_e_1535_);
v_r_1538_ = lean_box(v_res_1537_);
return v_r_1538_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_endStep(lean_object* v_acc_1539_, lean_object* v_e_1540_){
_start:
{
if (lean_obj_tag(v_acc_1539_) == 0)
{
lean_dec_ref(v_e_1540_);
return v_acc_1539_;
}
else
{
lean_object* v_val_1541_; lean_object* v___x_1543_; uint8_t v_isShared_1544_; uint8_t v_isSharedCheck_1568_; 
v_val_1541_ = lean_ctor_get(v_acc_1539_, 0);
v_isSharedCheck_1568_ = !lean_is_exclusive(v_acc_1539_);
if (v_isSharedCheck_1568_ == 0)
{
v___x_1543_ = v_acc_1539_;
v_isShared_1544_ = v_isSharedCheck_1568_;
goto v_resetjp_1542_;
}
else
{
lean_inc(v_val_1541_);
lean_dec(v_acc_1539_);
v___x_1543_ = lean_box(0);
v_isShared_1544_ = v_isSharedCheck_1568_;
goto v_resetjp_1542_;
}
v_resetjp_1542_:
{
lean_object* v_snd_1545_; lean_object* v_snd_1546_; lean_object* v_own_1547_; lean_object* v_fm_1548_; lean_object* v_fst_1549_; lean_object* v_fst_1550_; lean_object* v_snd_1551_; lean_object* v___x_1558_; uint8_t v___x_1559_; 
v_snd_1545_ = lean_ctor_get(v_e_1540_, 1);
v_snd_1546_ = lean_ctor_get(v_snd_1545_, 1);
v_own_1547_ = lean_ctor_get(v_val_1541_, 0);
v_fm_1548_ = lean_ctor_get(v_val_1541_, 1);
v_fst_1549_ = lean_ctor_get(v_e_1540_, 0);
v_fst_1550_ = lean_ctor_get(v_snd_1545_, 0);
v_snd_1551_ = lean_ctor_get(v_snd_1546_, 1);
lean_inc_n(v_snd_1551_, 2);
lean_inc_ref(v_own_1547_);
v___x_1558_ = lean_apply_1(v_own_1547_, v_snd_1551_);
v___x_1559_ = lean_unbox(v___x_1558_);
if (v___x_1559_ == 0)
{
uint8_t v___x_1560_; 
lean_inc(v_fst_1550_);
v___x_1560_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(v_fst_1550_);
if (v___x_1560_ == 0)
{
lean_object* v___x_1561_; 
lean_dec(v_snd_1551_);
lean_del_object(v___x_1543_);
lean_dec(v_val_1541_);
lean_dec_ref(v_e_1540_);
v___x_1561_ = lean_box(0);
return v___x_1561_;
}
else
{
lean_object* v___x_1562_; uint8_t v___x_1563_; 
lean_inc_ref(v_own_1547_);
lean_inc(v_fst_1549_);
v___x_1562_ = lean_apply_1(v_own_1547_, v_fst_1549_);
v___x_1563_ = lean_unbox(v___x_1562_);
if (v___x_1563_ == 0)
{
lean_object* v___x_1564_; 
lean_dec(v_snd_1551_);
lean_del_object(v___x_1543_);
lean_dec(v_val_1541_);
lean_dec_ref(v_e_1540_);
v___x_1564_ = lean_box(0);
return v___x_1564_;
}
else
{
lean_object* v___x_1565_; uint8_t v___x_1566_; 
lean_inc_ref(v_fm_1548_);
lean_inc(v_fst_1549_);
v___x_1565_ = lean_apply_1(v_fm_1548_, v_fst_1549_);
v___x_1566_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_endStep_spec__0(v_e_1540_, v___x_1565_);
lean_dec(v___x_1565_);
lean_dec_ref(v_e_1540_);
if (v___x_1566_ == 0)
{
goto v___jp_1552_;
}
else
{
lean_object* v___x_1567_; 
lean_dec(v_snd_1551_);
lean_del_object(v___x_1543_);
lean_dec(v_val_1541_);
v___x_1567_ = lean_box(0);
return v___x_1567_;
}
}
}
}
else
{
lean_dec_ref(v_e_1540_);
goto v___jp_1552_;
}
v___jp_1552_:
{
uint8_t v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1556_; 
v___x_1553_ = 1;
v___x_1554_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_val_1541_, v_snd_1551_, v___x_1553_);
if (v_isShared_1544_ == 0)
{
lean_ctor_set(v___x_1543_, 0, v___x_1554_);
v___x_1556_ = v___x_1543_;
goto v_reusejp_1555_;
}
else
{
lean_object* v_reuseFailAlloc_1557_; 
v_reuseFailAlloc_1557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1557_, 0, v___x_1554_);
v___x_1556_ = v_reuseFailAlloc_1557_;
goto v_reusejp_1555_;
}
v_reusejp_1555_:
{
return v___x_1556_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_callEndO_spec__0(lean_object* v_x_1569_, lean_object* v_x_1570_){
_start:
{
if (lean_obj_tag(v_x_1570_) == 0)
{
return v_x_1569_;
}
else
{
lean_object* v_head_1571_; lean_object* v_tail_1572_; lean_object* v___x_1573_; 
v_head_1571_ = lean_ctor_get(v_x_1570_, 0);
lean_inc(v_head_1571_);
v_tail_1572_ = lean_ctor_get(v_x_1570_, 1);
lean_inc(v_tail_1572_);
lean_dec_ref_known(v_x_1570_, 2);
v___x_1573_ = lp_honk_x2dproof_Honk_Verify_endStep(v_x_1569_, v_head_1571_);
v_x_1569_ = v___x_1573_;
v_x_1570_ = v_tail_1572_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_callEndO_spec__1(lean_object* v_m_1575_, lean_object* v_a_1576_, lean_object* v_a_1577_){
_start:
{
if (lean_obj_tag(v_a_1576_) == 0)
{
lean_object* v___x_1578_; 
v___x_1578_ = l_List_reverse___redArg(v_a_1577_);
return v___x_1578_;
}
else
{
lean_object* v_head_1579_; lean_object* v_tail_1580_; lean_object* v___x_1582_; uint8_t v_isShared_1583_; uint8_t v_isSharedCheck_1594_; 
v_head_1579_ = lean_ctor_get(v_a_1576_, 0);
v_tail_1580_ = lean_ctor_get(v_a_1576_, 1);
v_isSharedCheck_1594_ = !lean_is_exclusive(v_a_1576_);
if (v_isSharedCheck_1594_ == 0)
{
v___x_1582_ = v_a_1576_;
v_isShared_1583_ = v_isSharedCheck_1594_;
goto v_resetjp_1581_;
}
else
{
lean_inc(v_tail_1580_);
lean_inc(v_head_1579_);
lean_dec(v_a_1576_);
v___x_1582_ = lean_box(0);
v_isShared_1583_ = v_isSharedCheck_1594_;
goto v_resetjp_1581_;
}
v_resetjp_1581_:
{
lean_object* v_sym_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; uint8_t v___x_1588_; 
v_sym_1584_ = lean_ctor_get(v_head_1579_, 0);
v___x_1585_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1575_);
v___x_1586_ = lean_box(0);
v___x_1587_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_endCall_spec__1(v___x_1585_, v___x_1586_);
v___x_1588_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_passedOn_spec__0(v_sym_1584_, v___x_1587_);
lean_dec(v___x_1587_);
if (v___x_1588_ == 0)
{
lean_object* v___x_1590_; 
if (v_isShared_1583_ == 0)
{
lean_ctor_set(v___x_1582_, 1, v_a_1577_);
v___x_1590_ = v___x_1582_;
goto v_reusejp_1589_;
}
else
{
lean_object* v_reuseFailAlloc_1592_; 
v_reuseFailAlloc_1592_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1592_, 0, v_head_1579_);
lean_ctor_set(v_reuseFailAlloc_1592_, 1, v_a_1577_);
v___x_1590_ = v_reuseFailAlloc_1592_;
goto v_reusejp_1589_;
}
v_reusejp_1589_:
{
v_a_1576_ = v_tail_1580_;
v_a_1577_ = v___x_1590_;
goto _start;
}
}
else
{
lean_del_object(v___x_1582_);
lean_dec(v_head_1579_);
v_a_1576_ = v_tail_1580_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_callEndO_spec__1___boxed(lean_object* v_m_1595_, lean_object* v_a_1596_, lean_object* v_a_1597_){
_start:
{
lean_object* v_res_1598_; 
v_res_1598_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_callEndO_spec__1(v_m_1595_, v_a_1596_, v_a_1597_);
lean_dec_ref(v_m_1595_);
return v_res_1598_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_callEndO(lean_object* v_m_1599_){
_start:
{
lean_object* v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; 
lean_inc_ref(v_m_1599_);
v___x_1600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1600_, 0, v_m_1599_);
v___x_1601_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1599_);
v___x_1602_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_callEndO_spec__0(v___x_1600_, v___x_1601_);
if (lean_obj_tag(v___x_1602_) == 0)
{
lean_dec_ref(v_m_1599_);
return v___x_1602_;
}
else
{
lean_object* v_val_1603_; lean_object* v___x_1605_; uint8_t v_isShared_1606_; uint8_t v_isSharedCheck_1628_; 
v_val_1603_ = lean_ctor_get(v___x_1602_, 0);
v_isSharedCheck_1628_ = !lean_is_exclusive(v___x_1602_);
if (v_isSharedCheck_1628_ == 0)
{
v___x_1605_ = v___x_1602_;
v_isShared_1606_ = v_isSharedCheck_1628_;
goto v_resetjp_1604_;
}
else
{
lean_inc(v_val_1603_);
lean_dec(v___x_1602_);
v___x_1605_ = lean_box(0);
v_isShared_1606_ = v_isSharedCheck_1628_;
goto v_resetjp_1604_;
}
v_resetjp_1604_:
{
lean_object* v_own_1607_; lean_object* v_fm_1608_; lean_object* v_locks_1609_; lean_object* v_temp_1610_; lean_object* v_calls_1611_; lean_object* v_hv_1612_; lean_object* v_writes_1613_; lean_object* v___x_1615_; uint8_t v_isShared_1616_; uint8_t v_isSharedCheck_1627_; 
v_own_1607_ = lean_ctor_get(v_val_1603_, 0);
v_fm_1608_ = lean_ctor_get(v_val_1603_, 1);
v_locks_1609_ = lean_ctor_get(v_val_1603_, 2);
v_temp_1610_ = lean_ctor_get(v_val_1603_, 3);
v_calls_1611_ = lean_ctor_get(v_val_1603_, 4);
v_hv_1612_ = lean_ctor_get(v_val_1603_, 5);
v_writes_1613_ = lean_ctor_get(v_val_1603_, 6);
v_isSharedCheck_1627_ = !lean_is_exclusive(v_val_1603_);
if (v_isSharedCheck_1627_ == 0)
{
v___x_1615_ = v_val_1603_;
v_isShared_1616_ = v_isSharedCheck_1627_;
goto v_resetjp_1614_;
}
else
{
lean_inc(v_writes_1613_);
lean_inc(v_hv_1612_);
lean_inc(v_calls_1611_);
lean_inc(v_temp_1610_);
lean_inc(v_locks_1609_);
lean_inc(v_fm_1608_);
lean_inc(v_own_1607_);
lean_dec(v_val_1603_);
v___x_1615_ = lean_box(0);
v_isShared_1616_ = v_isSharedCheck_1627_;
goto v_resetjp_1614_;
}
v_resetjp_1614_:
{
lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1622_; 
v___x_1617_ = lean_box(0);
v___x_1618_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_callEndO_spec__1(v_m_1599_, v_locks_1609_, v___x_1617_);
lean_dec_ref(v_m_1599_);
v___x_1619_ = lean_unsigned_to_nat(1u);
v___x_1620_ = l_List_drop___redArg(v___x_1619_, v_calls_1611_);
lean_dec(v_calls_1611_);
if (v_isShared_1616_ == 0)
{
lean_ctor_set(v___x_1615_, 4, v___x_1620_);
lean_ctor_set(v___x_1615_, 2, v___x_1618_);
v___x_1622_ = v___x_1615_;
goto v_reusejp_1621_;
}
else
{
lean_object* v_reuseFailAlloc_1626_; 
v_reuseFailAlloc_1626_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1626_, 0, v_own_1607_);
lean_ctor_set(v_reuseFailAlloc_1626_, 1, v_fm_1608_);
lean_ctor_set(v_reuseFailAlloc_1626_, 2, v___x_1618_);
lean_ctor_set(v_reuseFailAlloc_1626_, 3, v_temp_1610_);
lean_ctor_set(v_reuseFailAlloc_1626_, 4, v___x_1620_);
lean_ctor_set(v_reuseFailAlloc_1626_, 5, v_hv_1612_);
lean_ctor_set(v_reuseFailAlloc_1626_, 6, v_writes_1613_);
v___x_1622_ = v_reuseFailAlloc_1626_;
goto v_reusejp_1621_;
}
v_reusejp_1621_:
{
lean_object* v___x_1624_; 
if (v_isShared_1606_ == 0)
{
lean_ctor_set(v___x_1605_, 0, v___x_1622_);
v___x_1624_ = v___x_1605_;
goto v_reusejp_1623_;
}
else
{
lean_object* v_reuseFailAlloc_1625_; 
v_reuseFailAlloc_1625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1625_, 0, v___x_1622_);
v___x_1624_ = v_reuseFailAlloc_1625_;
goto v_reusejp_1623_;
}
v_reusejp_1623_:
{
return v___x_1624_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_push(lean_object* v_m_1629_){
_start:
{
lean_object* v_own_1630_; lean_object* v_fm_1631_; lean_object* v_locks_1632_; lean_object* v_temp_1633_; lean_object* v_calls_1634_; lean_object* v_hv_1635_; lean_object* v_writes_1636_; lean_object* v___x_1638_; uint8_t v_isShared_1639_; uint8_t v_isSharedCheck_1645_; 
v_own_1630_ = lean_ctor_get(v_m_1629_, 0);
v_fm_1631_ = lean_ctor_get(v_m_1629_, 1);
v_locks_1632_ = lean_ctor_get(v_m_1629_, 2);
v_temp_1633_ = lean_ctor_get(v_m_1629_, 3);
v_calls_1634_ = lean_ctor_get(v_m_1629_, 4);
v_hv_1635_ = lean_ctor_get(v_m_1629_, 5);
v_writes_1636_ = lean_ctor_get(v_m_1629_, 6);
v_isSharedCheck_1645_ = !lean_is_exclusive(v_m_1629_);
if (v_isSharedCheck_1645_ == 0)
{
v___x_1638_ = v_m_1629_;
v_isShared_1639_ = v_isSharedCheck_1645_;
goto v_resetjp_1637_;
}
else
{
lean_inc(v_writes_1636_);
lean_inc(v_hv_1635_);
lean_inc(v_calls_1634_);
lean_inc(v_temp_1633_);
lean_inc(v_locks_1632_);
lean_inc(v_fm_1631_);
lean_inc(v_own_1630_);
lean_dec(v_m_1629_);
v___x_1638_ = lean_box(0);
v_isShared_1639_ = v_isSharedCheck_1645_;
goto v_resetjp_1637_;
}
v_resetjp_1637_:
{
lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1643_; 
v___x_1640_ = lean_box(0);
v___x_1641_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1641_, 0, v___x_1640_);
lean_ctor_set(v___x_1641_, 1, v_calls_1634_);
if (v_isShared_1639_ == 0)
{
lean_ctor_set(v___x_1638_, 4, v___x_1641_);
v___x_1643_ = v___x_1638_;
goto v_reusejp_1642_;
}
else
{
lean_object* v_reuseFailAlloc_1644_; 
v_reuseFailAlloc_1644_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1644_, 0, v_own_1630_);
lean_ctor_set(v_reuseFailAlloc_1644_, 1, v_fm_1631_);
lean_ctor_set(v_reuseFailAlloc_1644_, 2, v_locks_1632_);
lean_ctor_set(v_reuseFailAlloc_1644_, 3, v_temp_1633_);
lean_ctor_set(v_reuseFailAlloc_1644_, 4, v___x_1641_);
lean_ctor_set(v_reuseFailAlloc_1644_, 5, v_hv_1635_);
lean_ctor_set(v_reuseFailAlloc_1644_, 6, v_writes_1636_);
v___x_1643_ = v_reuseFailAlloc_1644_;
goto v_reusejp_1642_;
}
v_reusejp_1642_:
{
return v___x_1643_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_fresh(lean_object* v_m_1646_){
_start:
{
lean_object* v_locks_1647_; lean_object* v_temp_1648_; lean_object* v_calls_1649_; lean_object* v_writes_1650_; lean_object* v___x_1652_; uint8_t v_isShared_1653_; uint8_t v_isSharedCheck_1660_; 
v_locks_1647_ = lean_ctor_get(v_m_1646_, 2);
v_temp_1648_ = lean_ctor_get(v_m_1646_, 3);
v_calls_1649_ = lean_ctor_get(v_m_1646_, 4);
v_writes_1650_ = lean_ctor_get(v_m_1646_, 6);
v_isSharedCheck_1660_ = !lean_is_exclusive(v_m_1646_);
if (v_isSharedCheck_1660_ == 0)
{
lean_object* v_unused_1661_; lean_object* v_unused_1662_; lean_object* v_unused_1663_; 
v_unused_1661_ = lean_ctor_get(v_m_1646_, 5);
lean_dec(v_unused_1661_);
v_unused_1662_ = lean_ctor_get(v_m_1646_, 1);
lean_dec(v_unused_1662_);
v_unused_1663_ = lean_ctor_get(v_m_1646_, 0);
lean_dec(v_unused_1663_);
v___x_1652_ = v_m_1646_;
v_isShared_1653_ = v_isSharedCheck_1660_;
goto v_resetjp_1651_;
}
else
{
lean_inc(v_writes_1650_);
lean_inc(v_calls_1649_);
lean_inc(v_temp_1648_);
lean_inc(v_locks_1647_);
lean_dec(v_m_1646_);
v___x_1652_ = lean_box(0);
v_isShared_1653_ = v_isSharedCheck_1660_;
goto v_resetjp_1651_;
}
v_resetjp_1651_:
{
lean_object* v___f_1654_; lean_object* v___f_1655_; lean_object* v___x_1656_; lean_object* v___x_1658_; 
v___f_1654_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_Own_start___closed__0));
v___f_1655_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_Own_start___closed__1));
v___x_1656_ = lean_box(0);
if (v_isShared_1653_ == 0)
{
lean_ctor_set(v___x_1652_, 5, v___x_1656_);
lean_ctor_set(v___x_1652_, 1, v___f_1655_);
lean_ctor_set(v___x_1652_, 0, v___f_1654_);
v___x_1658_ = v___x_1652_;
goto v_reusejp_1657_;
}
else
{
lean_object* v_reuseFailAlloc_1659_; 
v_reuseFailAlloc_1659_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1659_, 0, v___f_1654_);
lean_ctor_set(v_reuseFailAlloc_1659_, 1, v___f_1655_);
lean_ctor_set(v_reuseFailAlloc_1659_, 2, v_locks_1647_);
lean_ctor_set(v_reuseFailAlloc_1659_, 3, v_temp_1648_);
lean_ctor_set(v_reuseFailAlloc_1659_, 4, v_calls_1649_);
lean_ctor_set(v_reuseFailAlloc_1659_, 5, v___x_1656_);
lean_ctor_set(v_reuseFailAlloc_1659_, 6, v_writes_1650_);
v___x_1658_ = v_reuseFailAlloc_1659_;
goto v_reusejp_1657_;
}
v_reusejp_1657_:
{
return v___x_1658_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorIdx(lean_object* v_x_1664_){
_start:
{
switch(lean_obj_tag(v_x_1664_))
{
case 0:
{
lean_object* v___x_1665_; 
v___x_1665_ = lean_unsigned_to_nat(0u);
return v___x_1665_;
}
case 1:
{
lean_object* v___x_1666_; 
v___x_1666_ = lean_unsigned_to_nat(1u);
return v___x_1666_;
}
case 2:
{
lean_object* v___x_1667_; 
v___x_1667_ = lean_unsigned_to_nat(2u);
return v___x_1667_;
}
case 3:
{
lean_object* v___x_1668_; 
v___x_1668_ = lean_unsigned_to_nat(3u);
return v___x_1668_;
}
default: 
{
lean_object* v___x_1669_; 
v___x_1669_ = lean_unsigned_to_nat(4u);
return v___x_1669_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorIdx___boxed(lean_object* v_x_1670_){
_start:
{
lean_object* v_res_1671_; 
v_res_1671_ = lp_honk_x2dproof_Honk_Verify_Out_ctorIdx(v_x_1670_);
lean_dec(v_x_1670_);
return v_res_1671_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(lean_object* v_t_1672_, lean_object* v_k_1673_){
_start:
{
switch(lean_obj_tag(v_t_1672_))
{
case 0:
{
lean_object* v_m_1674_; lean_object* v___x_1675_; 
v_m_1674_ = lean_ctor_get(v_t_1672_, 0);
lean_inc_ref(v_m_1674_);
lean_dec_ref_known(v_t_1672_, 1);
v___x_1675_ = lean_apply_1(v_k_1673_, v_m_1674_);
return v___x_1675_;
}
case 1:
{
lean_object* v_l_1676_; lean_object* v_m_1677_; lean_object* v___x_1678_; 
v_l_1676_ = lean_ctor_get(v_t_1672_, 0);
lean_inc_ref(v_l_1676_);
v_m_1677_ = lean_ctor_get(v_t_1672_, 1);
lean_inc_ref(v_m_1677_);
lean_dec_ref_known(v_t_1672_, 2);
v___x_1678_ = lean_apply_2(v_k_1673_, v_l_1676_, v_m_1677_);
return v___x_1678_;
}
case 2:
{
lean_object* v_l_1679_; lean_object* v_m_1680_; lean_object* v___x_1681_; 
v_l_1679_ = lean_ctor_get(v_t_1672_, 0);
lean_inc_ref(v_l_1679_);
v_m_1680_ = lean_ctor_get(v_t_1672_, 1);
lean_inc_ref(v_m_1680_);
lean_dec_ref_known(v_t_1672_, 2);
v___x_1681_ = lean_apply_2(v_k_1673_, v_l_1679_, v_m_1680_);
return v___x_1681_;
}
default: 
{
lean_dec(v_t_1672_);
return v_k_1673_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorElim(lean_object* v_motive_1682_, lean_object* v_ctorIdx_1683_, lean_object* v_t_1684_, lean_object* v_h_1685_, lean_object* v_k_1686_){
_start:
{
lean_object* v___x_1687_; 
v___x_1687_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1684_, v_k_1686_);
return v___x_1687_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorElim___boxed(lean_object* v_motive_1688_, lean_object* v_ctorIdx_1689_, lean_object* v_t_1690_, lean_object* v_h_1691_, lean_object* v_k_1692_){
_start:
{
lean_object* v_res_1693_; 
v_res_1693_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim(v_motive_1688_, v_ctorIdx_1689_, v_t_1690_, v_h_1691_, v_k_1692_);
lean_dec(v_ctorIdx_1689_);
return v_res_1693_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_normal_elim___redArg(lean_object* v_t_1694_, lean_object* v_normal_1695_){
_start:
{
lean_object* v___x_1696_; 
v___x_1696_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1694_, v_normal_1695_);
return v___x_1696_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_normal_elim(lean_object* v_motive_1697_, lean_object* v_t_1698_, lean_object* v_h_1699_, lean_object* v_normal_1700_){
_start:
{
lean_object* v___x_1701_; 
v___x_1701_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1698_, v_normal_1700_);
return v___x_1701_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_brk_elim___redArg(lean_object* v_t_1702_, lean_object* v_brk_1703_){
_start:
{
lean_object* v___x_1704_; 
v___x_1704_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1702_, v_brk_1703_);
return v___x_1704_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_brk_elim(lean_object* v_motive_1705_, lean_object* v_t_1706_, lean_object* v_h_1707_, lean_object* v_brk_1708_){
_start:
{
lean_object* v___x_1709_; 
v___x_1709_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1706_, v_brk_1708_);
return v___x_1709_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_cont_elim___redArg(lean_object* v_t_1710_, lean_object* v_cont_1711_){
_start:
{
lean_object* v___x_1712_; 
v___x_1712_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1710_, v_cont_1711_);
return v___x_1712_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_cont_elim(lean_object* v_motive_1713_, lean_object* v_t_1714_, lean_object* v_h_1715_, lean_object* v_cont_1716_){
_start:
{
lean_object* v___x_1717_; 
v___x_1717_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1714_, v_cont_1716_);
return v___x_1717_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ret_elim___redArg(lean_object* v_t_1718_, lean_object* v_ret_1719_){
_start:
{
lean_object* v___x_1720_; 
v___x_1720_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1718_, v_ret_1719_);
return v___x_1720_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ret_elim(lean_object* v_motive_1721_, lean_object* v_t_1722_, lean_object* v_h_1723_, lean_object* v_ret_1724_){
_start:
{
lean_object* v___x_1725_; 
v___x_1725_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1722_, v_ret_1724_);
return v___x_1725_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_fault_elim___redArg(lean_object* v_t_1726_, lean_object* v_fault_1727_){
_start:
{
lean_object* v___x_1728_; 
v___x_1728_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1726_, v_fault_1727_);
return v___x_1728_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_fault_elim(lean_object* v_motive_1729_, lean_object* v_t_1730_, lean_object* v_h_1731_, lean_object* v_fault_1732_){
_start:
{
lean_object* v___x_1733_; 
v___x_1733_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1730_, v_fault_1732_);
return v___x_1733_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__2(lean_object* v_m_1734_, lean_object* v_a_1735_, lean_object* v_a_1736_){
_start:
{
if (lean_obj_tag(v_a_1735_) == 0)
{
lean_object* v___x_1737_; 
lean_dec_ref(v_m_1734_);
v___x_1737_ = l_List_reverse___redArg(v_a_1736_);
return v___x_1737_;
}
else
{
lean_object* v_head_1738_; lean_object* v_snd_1739_; lean_object* v_tail_1740_; lean_object* v___x_1742_; uint8_t v_isShared_1743_; uint8_t v_isSharedCheck_1771_; 
v_head_1738_ = lean_ctor_get(v_a_1735_, 0);
lean_inc(v_head_1738_);
v_snd_1739_ = lean_ctor_get(v_head_1738_, 1);
lean_inc(v_snd_1739_);
v_tail_1740_ = lean_ctor_get(v_a_1735_, 1);
v_isSharedCheck_1771_ = !lean_is_exclusive(v_a_1735_);
if (v_isSharedCheck_1771_ == 0)
{
lean_object* v_unused_1772_; 
v_unused_1772_ = lean_ctor_get(v_a_1735_, 0);
lean_dec(v_unused_1772_);
v___x_1742_ = v_a_1735_;
v_isShared_1743_ = v_isSharedCheck_1771_;
goto v_resetjp_1741_;
}
else
{
lean_inc(v_tail_1740_);
lean_dec(v_a_1735_);
v___x_1742_ = lean_box(0);
v_isShared_1743_ = v_isSharedCheck_1771_;
goto v_resetjp_1741_;
}
v_resetjp_1741_:
{
lean_object* v_fst_1744_; lean_object* v_locks_1745_; lean_object* v_id_1746_; lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v_snd_1749_; lean_object* v_fst_1750_; lean_object* v___x_1752_; uint8_t v_isShared_1753_; uint8_t v_isSharedCheck_1770_; 
v_fst_1744_ = lean_ctor_get(v_head_1738_, 0);
lean_inc(v_fst_1744_);
lean_dec(v_head_1738_);
v_locks_1745_ = lean_ctor_get(v_m_1734_, 2);
v_id_1746_ = lean_ctor_get(v_snd_1739_, 0);
lean_inc(v_id_1746_);
lean_dec(v_snd_1739_);
v___x_1747_ = lean_box(0);
lean_inc(v_locks_1745_);
v___x_1748_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_1745_, v_id_1746_, v___x_1747_);
v_snd_1749_ = lean_ctor_get(v___x_1748_, 1);
v_fst_1750_ = lean_ctor_get(v___x_1748_, 0);
v_isSharedCheck_1770_ = !lean_is_exclusive(v___x_1748_);
if (v_isSharedCheck_1770_ == 0)
{
v___x_1752_ = v___x_1748_;
v_isShared_1753_ = v_isSharedCheck_1770_;
goto v_resetjp_1751_;
}
else
{
lean_inc(v_snd_1749_);
lean_inc(v_fst_1750_);
lean_dec(v___x_1748_);
v___x_1752_ = lean_box(0);
v_isShared_1753_ = v_isSharedCheck_1770_;
goto v_resetjp_1751_;
}
v_resetjp_1751_:
{
lean_object* v_fst_1754_; lean_object* v___x_1756_; uint8_t v_isShared_1757_; uint8_t v_isSharedCheck_1768_; 
v_fst_1754_ = lean_ctor_get(v_snd_1749_, 0);
v_isSharedCheck_1768_ = !lean_is_exclusive(v_snd_1749_);
if (v_isSharedCheck_1768_ == 0)
{
lean_object* v_unused_1769_; 
v_unused_1769_ = lean_ctor_get(v_snd_1749_, 1);
lean_dec(v_unused_1769_);
v___x_1756_ = v_snd_1749_;
v_isShared_1757_ = v_isSharedCheck_1768_;
goto v_resetjp_1755_;
}
else
{
lean_inc(v_fst_1754_);
lean_dec(v_snd_1749_);
v___x_1756_ = lean_box(0);
v_isShared_1757_ = v_isSharedCheck_1768_;
goto v_resetjp_1755_;
}
v_resetjp_1755_:
{
lean_object* v___x_1759_; 
if (v_isShared_1757_ == 0)
{
lean_ctor_set(v___x_1756_, 1, v_fst_1744_);
v___x_1759_ = v___x_1756_;
goto v_reusejp_1758_;
}
else
{
lean_object* v_reuseFailAlloc_1767_; 
v_reuseFailAlloc_1767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1767_, 0, v_fst_1754_);
lean_ctor_set(v_reuseFailAlloc_1767_, 1, v_fst_1744_);
v___x_1759_ = v_reuseFailAlloc_1767_;
goto v_reusejp_1758_;
}
v_reusejp_1758_:
{
lean_object* v___x_1761_; 
if (v_isShared_1753_ == 0)
{
lean_ctor_set(v___x_1752_, 1, v___x_1759_);
v___x_1761_ = v___x_1752_;
goto v_reusejp_1760_;
}
else
{
lean_object* v_reuseFailAlloc_1766_; 
v_reuseFailAlloc_1766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1766_, 0, v_fst_1750_);
lean_ctor_set(v_reuseFailAlloc_1766_, 1, v___x_1759_);
v___x_1761_ = v_reuseFailAlloc_1766_;
goto v_reusejp_1760_;
}
v_reusejp_1760_:
{
lean_object* v___x_1763_; 
if (v_isShared_1743_ == 0)
{
lean_ctor_set(v___x_1742_, 1, v_a_1736_);
lean_ctor_set(v___x_1742_, 0, v___x_1761_);
v___x_1763_ = v___x_1742_;
goto v_reusejp_1762_;
}
else
{
lean_object* v_reuseFailAlloc_1765_; 
v_reuseFailAlloc_1765_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1765_, 0, v___x_1761_);
lean_ctor_set(v_reuseFailAlloc_1765_, 1, v_a_1736_);
v___x_1763_ = v_reuseFailAlloc_1765_;
goto v_reusejp_1762_;
}
v_reusejp_1762_:
{
v_a_1735_ = v_tail_1740_;
v_a_1736_ = v___x_1763_;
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
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__1(lean_object* v_m_1773_, lean_object* v_x_1774_){
_start:
{
if (lean_obj_tag(v_x_1774_) == 0)
{
uint8_t v___x_1775_; 
lean_dec_ref(v_m_1773_);
v___x_1775_ = 0;
return v___x_1775_;
}
else
{
lean_object* v_head_1776_; lean_object* v_tail_1777_; lean_object* v_locks_1778_; lean_object* v_id_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v_snd_1782_; lean_object* v_fst_1783_; lean_object* v_fst_1784_; lean_object* v___x_1785_; uint8_t v___x_1786_; 
v_head_1776_ = lean_ctor_get(v_x_1774_, 0);
lean_inc(v_head_1776_);
v_tail_1777_ = lean_ctor_get(v_x_1774_, 1);
lean_inc(v_tail_1777_);
lean_dec_ref_known(v_x_1774_, 2);
v_locks_1778_ = lean_ctor_get(v_m_1773_, 2);
v_id_1779_ = lean_ctor_get(v_head_1776_, 0);
lean_inc(v_id_1779_);
lean_dec(v_head_1776_);
v___x_1780_ = lean_box(0);
lean_inc(v_locks_1778_);
v___x_1781_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_1778_, v_id_1779_, v___x_1780_);
v_snd_1782_ = lean_ctor_get(v___x_1781_, 1);
lean_inc(v_snd_1782_);
v_fst_1783_ = lean_ctor_get(v___x_1781_, 0);
lean_inc(v_fst_1783_);
lean_dec_ref(v___x_1781_);
v_fst_1784_ = lean_ctor_get(v_snd_1782_, 0);
lean_inc(v_fst_1784_);
lean_dec(v_snd_1782_);
v___x_1785_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1773_);
v___x_1786_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4(v_fst_1783_, v_fst_1784_, v___x_1785_);
lean_dec(v___x_1785_);
lean_dec(v_fst_1784_);
lean_dec(v_fst_1783_);
if (v___x_1786_ == 0)
{
v_x_1774_ = v_tail_1777_;
goto _start;
}
else
{
lean_dec(v_tail_1777_);
lean_dec_ref(v_m_1773_);
return v___x_1786_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__1___boxed(lean_object* v_m_1788_, lean_object* v_x_1789_){
_start:
{
uint8_t v_res_1790_; lean_object* v_r_1791_; 
v_res_1790_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__1(v_m_1788_, v_x_1789_);
v_r_1791_ = lean_box(v_res_1790_);
return v_r_1791_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__8(lean_object* v_h_1792_, lean_object* v_a_1793_, lean_object* v_a_1794_){
_start:
{
if (lean_obj_tag(v_a_1793_) == 0)
{
lean_object* v___x_1795_; 
v___x_1795_ = l_List_reverse___redArg(v_a_1794_);
return v___x_1795_;
}
else
{
lean_object* v_head_1796_; lean_object* v_tail_1797_; lean_object* v___x_1799_; uint8_t v_isShared_1800_; uint8_t v_isSharedCheck_1809_; 
v_head_1796_ = lean_ctor_get(v_a_1793_, 0);
v_tail_1797_ = lean_ctor_get(v_a_1793_, 1);
v_isSharedCheck_1809_ = !lean_is_exclusive(v_a_1793_);
if (v_isSharedCheck_1809_ == 0)
{
v___x_1799_ = v_a_1793_;
v_isShared_1800_ = v_isSharedCheck_1809_;
goto v_resetjp_1798_;
}
else
{
lean_inc(v_tail_1797_);
lean_inc(v_head_1796_);
lean_dec(v_a_1793_);
v___x_1799_ = lean_box(0);
v_isShared_1800_ = v_isSharedCheck_1809_;
goto v_resetjp_1798_;
}
v_resetjp_1798_:
{
lean_object* v_fst_1801_; lean_object* v_id_1802_; uint8_t v___x_1803_; 
v_fst_1801_ = lean_ctor_get(v_head_1796_, 0);
v_id_1802_ = lean_ctor_get(v_h_1792_, 0);
v___x_1803_ = lean_int_dec_eq(v_fst_1801_, v_id_1802_);
if (v___x_1803_ == 0)
{
lean_object* v___x_1805_; 
if (v_isShared_1800_ == 0)
{
lean_ctor_set(v___x_1799_, 1, v_a_1794_);
v___x_1805_ = v___x_1799_;
goto v_reusejp_1804_;
}
else
{
lean_object* v_reuseFailAlloc_1807_; 
v_reuseFailAlloc_1807_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1807_, 0, v_head_1796_);
lean_ctor_set(v_reuseFailAlloc_1807_, 1, v_a_1794_);
v___x_1805_ = v_reuseFailAlloc_1807_;
goto v_reusejp_1804_;
}
v_reusejp_1804_:
{
v_a_1793_ = v_tail_1797_;
v_a_1794_ = v___x_1805_;
goto _start;
}
}
else
{
lean_del_object(v___x_1799_);
lean_dec(v_head_1796_);
v_a_1793_ = v_tail_1797_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__8___boxed(lean_object* v_h_1810_, lean_object* v_a_1811_, lean_object* v_a_1812_){
_start:
{
lean_object* v_res_1813_; 
v_res_1813_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__8(v_h_1810_, v_a_1811_, v_a_1812_);
lean_dec_ref(v_h_1810_);
return v_res_1813_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__5(lean_object* v_m_1814_, lean_object* v_self_1815_, lean_object* v_x_1816_, lean_object* v_x_1817_){
_start:
{
if (lean_obj_tag(v_x_1817_) == 0)
{
lean_dec_ref(v_m_1814_);
return v_x_1816_;
}
else
{
lean_object* v_head_1818_; lean_object* v_tail_1819_; lean_object* v_locks_1820_; lean_object* v_id_1821_; lean_object* v___x_1822_; lean_object* v___y_1824_; 
v_head_1818_ = lean_ctor_get(v_x_1817_, 0);
lean_inc(v_head_1818_);
v_tail_1819_ = lean_ctor_get(v_x_1817_, 1);
lean_inc(v_tail_1819_);
lean_dec_ref_known(v_x_1817_, 2);
v_locks_1820_ = lean_ctor_get(v_m_1814_, 2);
v_id_1821_ = lean_ctor_get(v_head_1818_, 0);
lean_inc(v_id_1821_);
lean_dec(v_head_1818_);
v___x_1822_ = lean_box(0);
if (lean_obj_tag(v_self_1815_) == 0)
{
lean_object* v___x_1828_; 
v___x_1828_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_Own_start___closed__3, &lp_honk_x2dproof_Honk_Verify_Own_start___closed__3_once, _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__3);
v___y_1824_ = v___x_1828_;
goto v___jp_1823_;
}
else
{
lean_object* v_val_1829_; lean_object* v_id_1830_; 
v_val_1829_ = lean_ctor_get(v_self_1815_, 0);
v_id_1830_ = lean_ctor_get(v_val_1829_, 0);
v___y_1824_ = v_id_1830_;
goto v___jp_1823_;
}
v___jp_1823_:
{
lean_object* v___x_1825_; lean_object* v___x_1826_; 
lean_inc(v_id_1821_);
lean_inc_n(v_locks_1820_, 2);
v___x_1825_ = lp_honk_x2dproof_Honk_Verify_killSym(v_locks_1820_, v_id_1821_, v___y_1824_, v_x_1816_);
v___x_1826_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_1820_, v_id_1821_, v___x_1822_, v___x_1825_);
v_x_1816_ = v___x_1826_;
v_x_1817_ = v_tail_1819_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__5___boxed(lean_object* v_m_1831_, lean_object* v_self_1832_, lean_object* v_x_1833_, lean_object* v_x_1834_){
_start:
{
lean_object* v_res_1835_; 
v_res_1835_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__5(v_m_1831_, v_self_1832_, v_x_1833_, v_x_1834_);
lean_dec(v_self_1832_);
return v_res_1835_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__4(lean_object* v_x_1836_, lean_object* v_x_1837_){
_start:
{
if (lean_obj_tag(v_x_1837_) == 0)
{
return v_x_1836_;
}
else
{
lean_object* v_head_1838_; lean_object* v_snd_1839_; lean_object* v_tail_1840_; lean_object* v_fst_1841_; lean_object* v_fst_1842_; lean_object* v_snd_1843_; uint8_t v___x_1844_; lean_object* v___x_1845_; 
v_head_1838_ = lean_ctor_get(v_x_1837_, 0);
lean_inc(v_head_1838_);
v_snd_1839_ = lean_ctor_get(v_head_1838_, 1);
lean_inc(v_snd_1839_);
v_tail_1840_ = lean_ctor_get(v_x_1837_, 1);
lean_inc(v_tail_1840_);
lean_dec_ref_known(v_x_1837_, 2);
v_fst_1841_ = lean_ctor_get(v_head_1838_, 0);
lean_inc(v_fst_1841_);
lean_dec(v_head_1838_);
v_fst_1842_ = lean_ctor_get(v_snd_1839_, 0);
lean_inc(v_fst_1842_);
v_snd_1843_ = lean_ctor_get(v_snd_1839_, 1);
lean_inc(v_snd_1843_);
lean_dec(v_snd_1839_);
v___x_1844_ = lean_unbox(v_snd_1843_);
lean_dec(v_snd_1843_);
v___x_1845_ = lp_honk_x2dproof_Honk_Verify_tempM(v_x_1836_, v_fst_1841_, v_fst_1842_, v___x_1844_);
v_x_1836_ = v___x_1845_;
v_x_1837_ = v_tail_1840_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__7(lean_object* v_h_1847_, lean_object* v_a_1848_, lean_object* v_a_1849_){
_start:
{
if (lean_obj_tag(v_a_1848_) == 0)
{
lean_object* v___x_1850_; 
v___x_1850_ = l_List_reverse___redArg(v_a_1849_);
return v___x_1850_;
}
else
{
lean_object* v_head_1851_; lean_object* v_snd_1852_; lean_object* v___x_1854_; uint8_t v_isShared_1855_; uint8_t v_isSharedCheck_1889_; 
v_head_1851_ = lean_ctor_get(v_a_1848_, 0);
lean_inc(v_head_1851_);
v_snd_1852_ = lean_ctor_get(v_head_1851_, 1);
v_isSharedCheck_1889_ = !lean_is_exclusive(v_head_1851_);
if (v_isSharedCheck_1889_ == 0)
{
lean_object* v_unused_1890_; 
v_unused_1890_ = lean_ctor_get(v_head_1851_, 0);
lean_dec(v_unused_1890_);
v___x_1854_ = v_head_1851_;
v_isShared_1855_ = v_isSharedCheck_1889_;
goto v_resetjp_1853_;
}
else
{
lean_inc(v_snd_1852_);
lean_dec(v_head_1851_);
v___x_1854_ = lean_box(0);
v_isShared_1855_ = v_isSharedCheck_1889_;
goto v_resetjp_1853_;
}
v_resetjp_1853_:
{
lean_object* v_snd_1856_; lean_object* v_tail_1857_; lean_object* v___x_1859_; uint8_t v_isShared_1860_; uint8_t v_isSharedCheck_1887_; 
v_snd_1856_ = lean_ctor_get(v_snd_1852_, 1);
lean_inc(v_snd_1856_);
v_tail_1857_ = lean_ctor_get(v_a_1848_, 1);
v_isSharedCheck_1887_ = !lean_is_exclusive(v_a_1848_);
if (v_isSharedCheck_1887_ == 0)
{
lean_object* v_unused_1888_; 
v_unused_1888_ = lean_ctor_get(v_a_1848_, 0);
lean_dec(v_unused_1888_);
v___x_1859_ = v_a_1848_;
v_isShared_1860_ = v_isSharedCheck_1887_;
goto v_resetjp_1858_;
}
else
{
lean_inc(v_tail_1857_);
lean_dec(v_a_1848_);
v___x_1859_ = lean_box(0);
v_isShared_1860_ = v_isSharedCheck_1887_;
goto v_resetjp_1858_;
}
v_resetjp_1858_:
{
lean_object* v_id_1861_; lean_object* v_fst_1862_; lean_object* v___x_1864_; uint8_t v_isShared_1865_; uint8_t v_isSharedCheck_1885_; 
v_id_1861_ = lean_ctor_get(v_h_1847_, 0);
v_fst_1862_ = lean_ctor_get(v_snd_1852_, 0);
v_isSharedCheck_1885_ = !lean_is_exclusive(v_snd_1852_);
if (v_isSharedCheck_1885_ == 0)
{
lean_object* v_unused_1886_; 
v_unused_1886_ = lean_ctor_get(v_snd_1852_, 1);
lean_dec(v_unused_1886_);
v___x_1864_ = v_snd_1852_;
v_isShared_1865_ = v_isSharedCheck_1885_;
goto v_resetjp_1863_;
}
else
{
lean_inc(v_fst_1862_);
lean_dec(v_snd_1852_);
v___x_1864_ = lean_box(0);
v_isShared_1865_ = v_isSharedCheck_1885_;
goto v_resetjp_1863_;
}
v_resetjp_1863_:
{
lean_object* v_fst_1866_; lean_object* v_snd_1867_; lean_object* v___x_1869_; uint8_t v_isShared_1870_; uint8_t v_isSharedCheck_1884_; 
v_fst_1866_ = lean_ctor_get(v_snd_1856_, 0);
v_snd_1867_ = lean_ctor_get(v_snd_1856_, 1);
v_isSharedCheck_1884_ = !lean_is_exclusive(v_snd_1856_);
if (v_isSharedCheck_1884_ == 0)
{
v___x_1869_ = v_snd_1856_;
v_isShared_1870_ = v_isSharedCheck_1884_;
goto v_resetjp_1868_;
}
else
{
lean_inc(v_snd_1867_);
lean_inc(v_fst_1866_);
lean_dec(v_snd_1856_);
v___x_1869_ = lean_box(0);
v_isShared_1870_ = v_isSharedCheck_1884_;
goto v_resetjp_1868_;
}
v_resetjp_1868_:
{
lean_object* v___x_1872_; 
if (v_isShared_1870_ == 0)
{
v___x_1872_ = v___x_1869_;
goto v_reusejp_1871_;
}
else
{
lean_object* v_reuseFailAlloc_1883_; 
v_reuseFailAlloc_1883_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1883_, 0, v_fst_1866_);
lean_ctor_set(v_reuseFailAlloc_1883_, 1, v_snd_1867_);
v___x_1872_ = v_reuseFailAlloc_1883_;
goto v_reusejp_1871_;
}
v_reusejp_1871_:
{
lean_object* v___x_1874_; 
if (v_isShared_1865_ == 0)
{
lean_ctor_set(v___x_1864_, 1, v___x_1872_);
v___x_1874_ = v___x_1864_;
goto v_reusejp_1873_;
}
else
{
lean_object* v_reuseFailAlloc_1882_; 
v_reuseFailAlloc_1882_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1882_, 0, v_fst_1862_);
lean_ctor_set(v_reuseFailAlloc_1882_, 1, v___x_1872_);
v___x_1874_ = v_reuseFailAlloc_1882_;
goto v_reusejp_1873_;
}
v_reusejp_1873_:
{
lean_object* v___x_1876_; 
lean_inc(v_id_1861_);
if (v_isShared_1855_ == 0)
{
lean_ctor_set(v___x_1854_, 1, v___x_1874_);
lean_ctor_set(v___x_1854_, 0, v_id_1861_);
v___x_1876_ = v___x_1854_;
goto v_reusejp_1875_;
}
else
{
lean_object* v_reuseFailAlloc_1881_; 
v_reuseFailAlloc_1881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1881_, 0, v_id_1861_);
lean_ctor_set(v_reuseFailAlloc_1881_, 1, v___x_1874_);
v___x_1876_ = v_reuseFailAlloc_1881_;
goto v_reusejp_1875_;
}
v_reusejp_1875_:
{
lean_object* v___x_1878_; 
if (v_isShared_1860_ == 0)
{
lean_ctor_set(v___x_1859_, 1, v_a_1849_);
lean_ctor_set(v___x_1859_, 0, v___x_1876_);
v___x_1878_ = v___x_1859_;
goto v_reusejp_1877_;
}
else
{
lean_object* v_reuseFailAlloc_1880_; 
v_reuseFailAlloc_1880_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1880_, 0, v___x_1876_);
lean_ctor_set(v_reuseFailAlloc_1880_, 1, v_a_1849_);
v___x_1878_ = v_reuseFailAlloc_1880_;
goto v_reusejp_1877_;
}
v_reusejp_1877_:
{
v_a_1848_ = v_tail_1857_;
v_a_1849_ = v___x_1878_;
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
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__7___boxed(lean_object* v_h_1891_, lean_object* v_a_1892_, lean_object* v_a_1893_){
_start:
{
lean_object* v_res_1894_; 
v_res_1894_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__7(v_h_1891_, v_a_1892_, v_a_1893_);
lean_dec_ref(v_h_1891_);
return v_res_1894_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__0(lean_object* v_p_1895_, uint8_t v___x_1896_, uint8_t v___x_1897_, lean_object* v_a_1898_, lean_object* v_a_1899_){
_start:
{
if (lean_obj_tag(v_a_1898_) == 0)
{
lean_object* v___x_1900_; 
v___x_1900_ = l_List_reverse___redArg(v_a_1899_);
return v___x_1900_;
}
else
{
lean_object* v_head_1901_; lean_object* v_tail_1902_; lean_object* v___x_1904_; uint8_t v_isShared_1905_; uint8_t v_isSharedCheck_1914_; 
v_head_1901_ = lean_ctor_get(v_a_1898_, 0);
v_tail_1902_ = lean_ctor_get(v_a_1898_, 1);
v_isSharedCheck_1914_ = !lean_is_exclusive(v_a_1898_);
if (v_isSharedCheck_1914_ == 0)
{
v___x_1904_ = v_a_1898_;
v_isShared_1905_ = v_isSharedCheck_1914_;
goto v_resetjp_1903_;
}
else
{
lean_inc(v_tail_1902_);
lean_inc(v_head_1901_);
lean_dec(v_a_1898_);
v___x_1904_ = lean_box(0);
v_isShared_1905_ = v_isSharedCheck_1914_;
goto v_resetjp_1903_;
}
v_resetjp_1903_:
{
uint8_t v___y_1907_; uint8_t v___x_1913_; 
v___x_1913_ = lp_honk_x2dproof_Honk_Verify_below(v_head_1901_, v_p_1895_);
if (v___x_1913_ == 0)
{
v___y_1907_ = v___x_1896_;
goto v___jp_1906_;
}
else
{
v___y_1907_ = v___x_1897_;
goto v___jp_1906_;
}
v___jp_1906_:
{
if (v___y_1907_ == 0)
{
lean_del_object(v___x_1904_);
lean_dec(v_head_1901_);
v_a_1898_ = v_tail_1902_;
goto _start;
}
else
{
lean_object* v___x_1910_; 
if (v_isShared_1905_ == 0)
{
lean_ctor_set(v___x_1904_, 1, v_a_1899_);
v___x_1910_ = v___x_1904_;
goto v_reusejp_1909_;
}
else
{
lean_object* v_reuseFailAlloc_1912_; 
v_reuseFailAlloc_1912_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1912_, 0, v_head_1901_);
lean_ctor_set(v_reuseFailAlloc_1912_, 1, v_a_1899_);
v___x_1910_ = v_reuseFailAlloc_1912_;
goto v_reusejp_1909_;
}
v_reusejp_1909_:
{
v_a_1898_ = v_tail_1902_;
v_a_1899_ = v___x_1910_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__0___boxed(lean_object* v_p_1915_, lean_object* v___x_1916_, lean_object* v___x_1917_, lean_object* v_a_1918_, lean_object* v_a_1919_){
_start:
{
uint8_t v___x_2713__boxed_1920_; uint8_t v___x_2714__boxed_1921_; lean_object* v_res_1922_; 
v___x_2713__boxed_1920_ = lean_unbox(v___x_1916_);
v___x_2714__boxed_1921_ = lean_unbox(v___x_1917_);
v_res_1922_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__0(v_p_1915_, v___x_2713__boxed_1920_, v___x_2714__boxed_1921_, v_a_1918_, v_a_1919_);
lean_dec(v_p_1915_);
return v_res_1922_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__11(lean_object* v_p_1923_, lean_object* v___x_1924_, lean_object* v___x_1925_, lean_object* v_x_1926_, lean_object* v_x_1927_){
_start:
{
if (lean_obj_tag(v_x_1927_) == 0)
{
lean_dec(v___x_1925_);
lean_dec(v___x_1924_);
lean_dec(v_p_1923_);
return v_x_1926_;
}
else
{
lean_object* v_head_1928_; lean_object* v_tail_1929_; lean_object* v___x_1930_; lean_object* v___x_1931_; lean_object* v___x_1932_; 
v_head_1928_ = lean_ctor_get(v_x_1927_, 0);
lean_inc(v_head_1928_);
v_tail_1929_ = lean_ctor_get(v_x_1927_, 1);
lean_inc(v_tail_1929_);
lean_dec_ref_known(v_x_1927_, 2);
lean_inc(v_p_1923_);
v___x_1930_ = lp_honk_x2dproof_Honk_Verify_join(v_p_1923_, v_head_1928_);
lean_inc(v___x_1930_);
lean_inc_n(v___x_1925_, 2);
lean_inc_n(v___x_1924_, 2);
v___x_1931_ = lp_honk_x2dproof_Honk_Verify_kill(v___x_1924_, v___x_1925_, v___x_1930_, v_x_1926_);
v___x_1932_ = lp_honk_x2dproof_Honk_Verify_hkill(v___x_1924_, v___x_1925_, v___x_1930_, v___x_1931_);
v_x_1926_ = v___x_1932_;
v_x_1927_ = v_tail_1929_;
goto _start;
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__10(lean_object* v_h_1934_, lean_object* v_srcs_1935_, lean_object* v_x_1936_){
_start:
{
if (lean_obj_tag(v_x_1936_) == 0)
{
uint8_t v___x_1937_; 
lean_dec(v_srcs_1935_);
v___x_1937_ = 0;
return v___x_1937_;
}
else
{
lean_object* v_head_1938_; lean_object* v_tail_1939_; lean_object* v_fst_1940_; lean_object* v_snd_1941_; lean_object* v_id_1942_; uint8_t v___x_1943_; 
v_head_1938_ = lean_ctor_get(v_x_1936_, 0);
v_tail_1939_ = lean_ctor_get(v_x_1936_, 1);
v_fst_1940_ = lean_ctor_get(v_head_1938_, 0);
v_snd_1941_ = lean_ctor_get(v_head_1938_, 1);
v_id_1942_ = lean_ctor_get(v_h_1934_, 0);
v___x_1943_ = lean_int_dec_eq(v_fst_1940_, v_id_1942_);
if (v___x_1943_ == 0)
{
v_x_1936_ = v_tail_1939_;
goto _start;
}
else
{
lean_object* v_snd_1945_; lean_object* v_fst_1946_; lean_object* v_fst_1947_; uint8_t v___x_1948_; 
v_snd_1945_ = lean_ctor_get(v_snd_1941_, 1);
v_fst_1946_ = lean_ctor_get(v_snd_1941_, 0);
v_fst_1947_ = lean_ctor_get(v_snd_1945_, 0);
lean_inc(v_srcs_1935_);
v___x_1948_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2(v_fst_1947_, v_fst_1946_, v_srcs_1935_);
if (v___x_1948_ == 0)
{
lean_dec(v_srcs_1935_);
return v___x_1943_;
}
else
{
v_x_1936_ = v_tail_1939_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__10___boxed(lean_object* v_h_1950_, lean_object* v_srcs_1951_, lean_object* v_x_1952_){
_start:
{
uint8_t v_res_1953_; lean_object* v_r_1954_; 
v_res_1953_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__10(v_h_1950_, v_srcs_1951_, v_x_1952_);
lean_dec(v_x_1952_);
lean_dec_ref(v_h_1950_);
v_r_1954_ = lean_box(v_res_1953_);
return v_r_1954_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__9(lean_object* v_h_1955_, lean_object* v_x_1956_){
_start:
{
if (lean_obj_tag(v_x_1956_) == 0)
{
uint8_t v___x_1957_; 
v___x_1957_ = 0;
return v___x_1957_;
}
else
{
lean_object* v_head_1958_; lean_object* v_tail_1959_; lean_object* v_fst_1960_; lean_object* v_snd_1961_; lean_object* v_id_1962_; uint8_t v___x_1963_; 
v_head_1958_ = lean_ctor_get(v_x_1956_, 0);
v_tail_1959_ = lean_ctor_get(v_x_1956_, 1);
v_fst_1960_ = lean_ctor_get(v_head_1958_, 0);
v_snd_1961_ = lean_ctor_get(v_head_1958_, 1);
v_id_1962_ = lean_ctor_get(v_h_1955_, 0);
v___x_1963_ = lean_int_dec_eq(v_fst_1960_, v_id_1962_);
if (v___x_1963_ == 0)
{
v_x_1956_ = v_tail_1959_;
goto _start;
}
else
{
lean_object* v_snd_1965_; lean_object* v_snd_1966_; uint8_t v___x_1967_; 
v_snd_1965_ = lean_ctor_get(v_snd_1961_, 1);
v_snd_1966_ = lean_ctor_get(v_snd_1965_, 1);
v___x_1967_ = lean_unbox(v_snd_1966_);
if (v___x_1967_ == 0)
{
return v___x_1963_;
}
else
{
v_x_1956_ = v_tail_1959_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__9___boxed(lean_object* v_h_1969_, lean_object* v_x_1970_){
_start:
{
uint8_t v_res_1971_; lean_object* v_r_1972_; 
v_res_1971_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__9(v_h_1969_, v_x_1970_);
lean_dec(v_x_1970_);
lean_dec_ref(v_h_1969_);
v_r_1972_ = lean_box(v_res_1971_);
return v_r_1972_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__3(lean_object* v_m_1973_, lean_object* v_x_1974_){
_start:
{
if (lean_obj_tag(v_x_1974_) == 0)
{
uint8_t v___x_1975_; 
v___x_1975_ = 0;
return v___x_1975_;
}
else
{
lean_object* v_head_1976_; lean_object* v_snd_1977_; lean_object* v_tail_1978_; lean_object* v_fst_1979_; lean_object* v_fst_1980_; lean_object* v_snd_1981_; lean_object* v___x_1982_; uint8_t v___x_1983_; uint8_t v___x_1984_; 
v_head_1976_ = lean_ctor_get(v_x_1974_, 0);
lean_inc(v_head_1976_);
v_snd_1977_ = lean_ctor_get(v_head_1976_, 1);
lean_inc(v_snd_1977_);
v_tail_1978_ = lean_ctor_get(v_x_1974_, 1);
lean_inc(v_tail_1978_);
lean_dec_ref_known(v_x_1974_, 2);
v_fst_1979_ = lean_ctor_get(v_head_1976_, 0);
lean_inc(v_fst_1979_);
lean_dec(v_head_1976_);
v_fst_1980_ = lean_ctor_get(v_snd_1977_, 0);
lean_inc(v_fst_1980_);
v_snd_1981_ = lean_ctor_get(v_snd_1977_, 1);
lean_inc(v_snd_1981_);
lean_dec(v_snd_1977_);
v___x_1982_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1973_);
v___x_1983_ = lean_unbox(v_snd_1981_);
lean_dec(v_snd_1981_);
v___x_1984_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(v___x_1983_, v_fst_1980_, v_fst_1979_, v___x_1982_);
lean_dec(v_fst_1979_);
if (v___x_1984_ == 0)
{
v_x_1974_ = v_tail_1978_;
goto _start;
}
else
{
lean_dec(v_tail_1978_);
return v___x_1984_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__3___boxed(lean_object* v_m_1986_, lean_object* v_x_1987_){
_start:
{
uint8_t v_res_1988_; lean_object* v_r_1989_; 
v_res_1988_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__3(v_m_1986_, v_x_1987_);
lean_dec_ref(v_m_1986_);
v_r_1989_ = lean_box(v_res_1988_);
return v_r_1989_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__6(lean_object* v_g_1990_, lean_object* v_a_1991_, lean_object* v_a_1992_){
_start:
{
if (lean_obj_tag(v_a_1991_) == 0)
{
lean_object* v___x_1993_; 
v___x_1993_ = l_List_reverse___redArg(v_a_1992_);
return v___x_1993_;
}
else
{
lean_object* v_head_1994_; lean_object* v_tail_1995_; lean_object* v___x_1997_; uint8_t v_isShared_1998_; uint8_t v_isSharedCheck_2007_; 
v_head_1994_ = lean_ctor_get(v_a_1991_, 0);
v_tail_1995_ = lean_ctor_get(v_a_1991_, 1);
v_isSharedCheck_2007_ = !lean_is_exclusive(v_a_1991_);
if (v_isSharedCheck_2007_ == 0)
{
v___x_1997_ = v_a_1991_;
v_isShared_1998_ = v_isSharedCheck_2007_;
goto v_resetjp_1996_;
}
else
{
lean_inc(v_tail_1995_);
lean_inc(v_head_1994_);
lean_dec(v_a_1991_);
v___x_1997_ = lean_box(0);
v_isShared_1998_ = v_isSharedCheck_2007_;
goto v_resetjp_1996_;
}
v_resetjp_1996_:
{
lean_object* v_fst_1999_; lean_object* v_id_2000_; uint8_t v___x_2001_; 
v_fst_1999_ = lean_ctor_get(v_head_1994_, 0);
v_id_2000_ = lean_ctor_get(v_g_1990_, 0);
v___x_2001_ = lean_int_dec_eq(v_fst_1999_, v_id_2000_);
if (v___x_2001_ == 0)
{
lean_del_object(v___x_1997_);
lean_dec(v_head_1994_);
v_a_1991_ = v_tail_1995_;
goto _start;
}
else
{
lean_object* v___x_2004_; 
if (v_isShared_1998_ == 0)
{
lean_ctor_set(v___x_1997_, 1, v_a_1992_);
v___x_2004_ = v___x_1997_;
goto v_reusejp_2003_;
}
else
{
lean_object* v_reuseFailAlloc_2006_; 
v_reuseFailAlloc_2006_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2006_, 0, v_head_1994_);
lean_ctor_set(v_reuseFailAlloc_2006_, 1, v_a_1992_);
v___x_2004_ = v_reuseFailAlloc_2006_;
goto v_reusejp_2003_;
}
v_reusejp_2003_:
{
v_a_1991_ = v_tail_1995_;
v_a_1992_ = v___x_2004_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__6___boxed(lean_object* v_g_2008_, lean_object* v_a_2009_, lean_object* v_a_2010_){
_start:
{
lean_object* v_res_2011_; 
v_res_2011_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__6(v_g_2008_, v_a_2009_, v_a_2010_);
lean_dec_ref(v_g_2008_);
return v_res_2011_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_leafStep0(lean_object* v_m_2012_, lean_object* v_x_2013_){
_start:
{
uint8_t v___y_2015_; 
switch(lean_obj_tag(v_x_2013_))
{
case 0:
{
lean_object* v_s_2018_; lean_object* v_p_2019_; uint8_t v___x_2020_; 
v_s_2018_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref(v_s_2018_);
v_p_2019_ = lean_ctor_get(v_x_2013_, 1);
lean_inc(v_p_2019_);
lean_dec_ref_known(v_x_2013_, 3);
lean_inc_ref(v_m_2012_);
v___x_2020_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_2012_, v_s_2018_, v_p_2019_);
lean_dec(v_p_2019_);
if (v___x_2020_ == 0)
{
lean_object* v___x_2021_; 
v___x_2021_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2021_, 0, v_m_2012_);
return v___x_2021_;
}
else
{
lean_object* v___x_2022_; 
lean_dec_ref(v_m_2012_);
v___x_2022_ = lean_box(4);
return v___x_2022_;
}
}
case 1:
{
lean_object* v_s_2023_; lean_object* v_p_2024_; uint8_t v_df_2025_; lean_object* v_id_2026_; uint32_t v_kind_2027_; uint32_t v___x_2028_; uint8_t v___x_2029_; 
v_s_2023_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref(v_s_2023_);
v_p_2024_ = lean_ctor_get(v_x_2013_, 1);
lean_inc(v_p_2024_);
v_df_2025_ = lean_ctor_get_uint8(v_x_2013_, sizeof(void*)*3);
lean_dec_ref_known(v_x_2013_, 3);
v_id_2026_ = lean_ctor_get(v_s_2023_, 0);
lean_inc(v_id_2026_);
v_kind_2027_ = lean_ctor_get_uint32(v_s_2023_, sizeof(void*)*1);
lean_dec_ref(v_s_2023_);
v___x_2028_ = 114;
v___x_2029_ = lean_uint32_dec_eq(v_kind_2027_, v___x_2028_);
if (v___x_2029_ == 0)
{
uint32_t v___x_2030_; uint8_t v___x_2031_; 
v___x_2030_ = 111;
v___x_2031_ = lean_uint32_dec_eq(v_kind_2027_, v___x_2030_);
if (v___x_2031_ == 0)
{
uint8_t v___x_2032_; 
v___x_2032_ = l_List_isEmpty___redArg(v_p_2024_);
lean_dec(v_p_2024_);
if (v___x_2032_ == 0)
{
lean_object* v___x_2033_; 
lean_dec(v_id_2026_);
lean_dec_ref(v_m_2012_);
v___x_2033_ = lean_box(4);
return v___x_2033_;
}
else
{
lean_object* v_locks_2034_; lean_object* v___x_2035_; lean_object* v___x_2036_; lean_object* v___x_2037_; lean_object* v___x_2038_; 
v_locks_2034_ = lean_ctor_get(v_m_2012_, 2);
lean_inc_n(v_locks_2034_, 2);
v___x_2035_ = lean_box(0);
lean_inc(v_id_2026_);
v___x_2036_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2034_, v_id_2026_, v___x_2035_, v_m_2012_);
v___x_2037_ = lp_honk_x2dproof_Honk_Verify_hkillMv(v_locks_2034_, v_id_2026_, v___x_2035_, v___x_2036_);
v___x_2038_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2038_, 0, v___x_2037_);
return v___x_2038_;
}
}
else
{
uint8_t v___x_2039_; 
v___x_2039_ = l_List_isEmpty___redArg(v_p_2024_);
if (v___x_2039_ == 0)
{
lean_object* v___x_2040_; uint8_t v___x_2041_; 
v___x_2040_ = lean_box(4);
v___x_2041_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_passedOn_spec__1(v___x_2040_, v_p_2024_);
if (v___x_2041_ == 0)
{
uint8_t v___x_2042_; 
v___x_2042_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__1(v_p_2024_);
if (v___x_2042_ == 0)
{
if (v_df_2025_ == 0)
{
lean_object* v___x_2043_; 
lean_dec(v_id_2026_);
lean_dec(v_p_2024_);
lean_dec_ref(v_m_2012_);
v___x_2043_ = lean_box(4);
return v___x_2043_;
}
else
{
if (v___x_2039_ == 0)
{
lean_object* v_own_2044_; lean_object* v_fm_2045_; lean_object* v_locks_2046_; lean_object* v___x_2047_; uint8_t v___x_2048_; 
v_own_2044_ = lean_ctor_get(v_m_2012_, 0);
v_fm_2045_ = lean_ctor_get(v_m_2012_, 1);
v_locks_2046_ = lean_ctor_get(v_m_2012_, 2);
lean_inc(v_locks_2046_);
lean_inc_ref(v_own_2044_);
lean_inc(v_id_2026_);
v___x_2047_ = lean_apply_1(v_own_2044_, v_id_2026_);
v___x_2048_ = lean_unbox(v___x_2047_);
if (v___x_2048_ == 0)
{
lean_object* v___x_2049_; 
lean_dec(v_locks_2046_);
lean_dec(v_id_2026_);
lean_dec(v_p_2024_);
lean_dec_ref(v_m_2012_);
v___x_2049_ = lean_box(4);
return v___x_2049_;
}
else
{
lean_object* v___x_2050_; uint8_t v___x_2051_; 
lean_inc_ref(v_fm_2045_);
lean_inc(v_id_2026_);
v___x_2050_ = lean_apply_1(v_fm_2045_, v_id_2026_);
v___x_2051_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0(v_p_2024_, v___x_2050_);
if (v___x_2051_ == 0)
{
lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; lean_object* v___x_2055_; lean_object* v___x_2056_; 
lean_inc_n(v_p_2024_, 2);
lean_inc_n(v_id_2026_, 2);
lean_inc(v_locks_2046_);
v___x_2052_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2046_, v_id_2026_, v_p_2024_, v_m_2012_);
v___x_2053_ = lp_honk_x2dproof_Honk_Verify_hkillMv(v_locks_2046_, v_id_2026_, v_p_2024_, v___x_2052_);
v___x_2054_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2054_, 0, v_p_2024_);
lean_ctor_set(v___x_2054_, 1, v___x_2050_);
v___x_2055_ = lp_honk_x2dproof_Honk_Verify_Own_setF(v___x_2053_, v_id_2026_, v___x_2054_);
v___x_2056_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2056_, 0, v___x_2055_);
return v___x_2056_;
}
else
{
lean_object* v___x_2057_; 
lean_dec(v___x_2050_);
lean_dec(v_locks_2046_);
lean_dec(v_id_2026_);
lean_dec(v_p_2024_);
lean_dec_ref(v_m_2012_);
v___x_2057_ = lean_box(4);
return v___x_2057_;
}
}
}
else
{
lean_object* v___x_2058_; 
lean_dec(v_id_2026_);
lean_dec(v_p_2024_);
lean_dec_ref(v_m_2012_);
v___x_2058_ = lean_box(4);
return v___x_2058_;
}
}
}
else
{
lean_object* v___x_2059_; 
lean_dec(v_id_2026_);
lean_dec(v_p_2024_);
lean_dec_ref(v_m_2012_);
v___x_2059_ = lean_box(4);
return v___x_2059_;
}
}
else
{
lean_object* v___x_2060_; 
lean_dec(v_id_2026_);
lean_dec(v_p_2024_);
lean_dec_ref(v_m_2012_);
v___x_2060_ = lean_box(4);
return v___x_2060_;
}
}
else
{
lean_object* v_own_2061_; lean_object* v_fm_2062_; lean_object* v_locks_2063_; lean_object* v___x_2064_; uint8_t v___x_2065_; 
lean_dec(v_p_2024_);
v_own_2061_ = lean_ctor_get(v_m_2012_, 0);
v_fm_2062_ = lean_ctor_get(v_m_2012_, 1);
v_locks_2063_ = lean_ctor_get(v_m_2012_, 2);
lean_inc(v_locks_2063_);
lean_inc_ref(v_own_2061_);
lean_inc(v_id_2026_);
v___x_2064_ = lean_apply_1(v_own_2061_, v_id_2026_);
v___x_2065_ = lean_unbox(v___x_2064_);
if (v___x_2065_ == 0)
{
lean_object* v___x_2066_; 
lean_dec(v_locks_2063_);
lean_dec(v_id_2026_);
lean_dec_ref(v_m_2012_);
v___x_2066_ = lean_box(4);
return v___x_2066_;
}
else
{
lean_object* v___x_2067_; uint8_t v___x_2068_; 
lean_inc_ref(v_fm_2062_);
lean_inc(v_id_2026_);
v___x_2067_ = lean_apply_1(v_fm_2062_, v_id_2026_);
v___x_2068_ = l_List_isEmpty___redArg(v___x_2067_);
lean_dec(v___x_2067_);
if (v___x_2068_ == 0)
{
lean_object* v___x_2069_; 
lean_dec(v_locks_2063_);
lean_dec(v_id_2026_);
lean_dec_ref(v_m_2012_);
v___x_2069_ = lean_box(4);
return v___x_2069_;
}
else
{
lean_object* v___x_2070_; lean_object* v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; 
v___x_2070_ = lean_box(0);
lean_inc_n(v_id_2026_, 2);
lean_inc(v_locks_2063_);
v___x_2071_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2063_, v_id_2026_, v___x_2070_, v_m_2012_);
v___x_2072_ = lp_honk_x2dproof_Honk_Verify_hkillMv(v_locks_2063_, v_id_2026_, v___x_2070_, v___x_2071_);
v___x_2073_ = lp_honk_x2dproof_Honk_Verify_Own_set(v___x_2072_, v_id_2026_, v___x_2029_);
v___x_2074_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2074_, 0, v___x_2073_);
return v___x_2074_;
}
}
}
}
}
else
{
lean_object* v___x_2075_; 
lean_dec(v_id_2026_);
lean_dec(v_p_2024_);
lean_dec_ref(v_m_2012_);
v___x_2075_ = lean_box(4);
return v___x_2075_;
}
}
case 2:
{
lean_object* v_s_2076_; lean_object* v_p_2077_; lean_object* v_locks_2078_; lean_object* v_id_2079_; lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; 
v_s_2076_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref(v_s_2076_);
v_p_2077_ = lean_ctor_get(v_x_2013_, 1);
lean_inc_n(v_p_2077_, 2);
lean_dec_ref_known(v_x_2013_, 3);
v_locks_2078_ = lean_ctor_get(v_m_2012_, 2);
lean_inc_n(v_locks_2078_, 2);
v_id_2079_ = lean_ctor_get(v_s_2076_, 0);
lean_inc_n(v_id_2079_, 2);
lean_dec_ref(v_s_2076_);
v___x_2080_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2078_, v_id_2079_, v_p_2077_, v_m_2012_);
v___x_2081_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2078_, v_id_2079_, v_p_2077_, v___x_2080_);
v___x_2082_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2082_, 0, v___x_2081_);
return v___x_2082_;
}
case 3:
{
lean_object* v_s_2083_; lean_object* v_p_2084_; lean_object* v_id_2085_; uint32_t v_kind_2086_; uint32_t v___x_2087_; uint8_t v___x_2088_; 
v_s_2083_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref(v_s_2083_);
v_p_2084_ = lean_ctor_get(v_x_2013_, 1);
lean_inc(v_p_2084_);
lean_dec_ref_known(v_x_2013_, 3);
v_id_2085_ = lean_ctor_get(v_s_2083_, 0);
lean_inc(v_id_2085_);
v_kind_2086_ = lean_ctor_get_uint32(v_s_2083_, sizeof(void*)*1);
v___x_2087_ = 111;
v___x_2088_ = lean_uint32_dec_eq(v_kind_2086_, v___x_2087_);
if (v___x_2088_ == 0)
{
uint8_t v___x_2089_; 
lean_inc_ref(v_m_2012_);
v___x_2089_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_2012_, v_s_2083_, v_p_2084_);
if (v___x_2089_ == 0)
{
lean_object* v_locks_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2093_; 
v_locks_2090_ = lean_ctor_get(v_m_2012_, 2);
lean_inc_n(v_locks_2090_, 2);
lean_inc(v_p_2084_);
lean_inc(v_id_2085_);
v___x_2091_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2090_, v_id_2085_, v_p_2084_, v_m_2012_);
v___x_2092_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2090_, v_id_2085_, v_p_2084_, v___x_2091_);
v___x_2093_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2093_, 0, v___x_2092_);
return v___x_2093_;
}
else
{
lean_object* v___x_2094_; 
lean_dec(v_id_2085_);
lean_dec(v_p_2084_);
lean_dec_ref(v_m_2012_);
v___x_2094_ = lean_box(4);
return v___x_2094_;
}
}
else
{
uint8_t v___x_2095_; 
lean_dec_ref(v_s_2083_);
v___x_2095_ = l_List_isEmpty___redArg(v_p_2084_);
if (v___x_2095_ == 0)
{
lean_object* v_own_2096_; lean_object* v_fm_2097_; lean_object* v_locks_2098_; lean_object* v___x_2099_; uint8_t v___x_2100_; 
v_own_2096_ = lean_ctor_get(v_m_2012_, 0);
v_fm_2097_ = lean_ctor_get(v_m_2012_, 1);
lean_inc_ref(v_fm_2097_);
v_locks_2098_ = lean_ctor_get(v_m_2012_, 2);
lean_inc(v_locks_2098_);
lean_inc_ref(v_own_2096_);
lean_inc(v_id_2085_);
v___x_2099_ = lean_apply_1(v_own_2096_, v_id_2085_);
v___x_2100_ = lean_unbox(v___x_2099_);
if (v___x_2100_ == 0)
{
lean_object* v___x_2101_; 
lean_dec(v_locks_2098_);
lean_dec_ref(v_fm_2097_);
lean_dec(v_id_2085_);
lean_dec(v_p_2084_);
lean_dec_ref(v_m_2012_);
v___x_2101_ = lean_box(4);
return v___x_2101_;
}
else
{
lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; uint8_t v___x_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; 
lean_inc_n(v_p_2084_, 2);
lean_inc_n(v_id_2085_, 3);
lean_inc(v_locks_2098_);
v___x_2102_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2098_, v_id_2085_, v_p_2084_, v_m_2012_);
v___x_2103_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2098_, v_id_2085_, v_p_2084_, v___x_2102_);
v___x_2104_ = lean_apply_1(v_fm_2097_, v_id_2085_);
v___x_2105_ = lean_box(0);
v___x_2106_ = lean_unbox(v___x_2099_);
v___x_2107_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__0(v_p_2084_, v___x_2106_, v___x_2095_, v___x_2104_, v___x_2105_);
lean_dec(v_p_2084_);
v___x_2108_ = lp_honk_x2dproof_Honk_Verify_Own_setF(v___x_2103_, v_id_2085_, v___x_2107_);
v___x_2109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2109_, 0, v___x_2108_);
return v___x_2109_;
}
}
else
{
lean_object* v_locks_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; 
lean_dec(v_p_2084_);
v_locks_2110_ = lean_ctor_get(v_m_2012_, 2);
lean_inc_n(v_locks_2110_, 2);
v___x_2111_ = lean_box(0);
lean_inc_n(v_id_2085_, 3);
v___x_2112_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2110_, v_id_2085_, v___x_2111_, v_m_2012_);
v___x_2113_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2110_, v_id_2085_, v___x_2111_, v___x_2112_);
v___x_2114_ = lp_honk_x2dproof_Honk_Verify_Own_set(v___x_2113_, v_id_2085_, v___x_2088_);
v___x_2115_ = lp_honk_x2dproof_Honk_Verify_Own_setF(v___x_2114_, v_id_2085_, v___x_2111_);
v___x_2116_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2116_, 0, v___x_2115_);
return v___x_2116_;
}
}
}
case 4:
{
lean_object* v_s_2117_; lean_object* v_id_2118_; uint32_t v_kind_2119_; uint32_t v___x_2120_; uint8_t v___x_2121_; 
v_s_2117_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref(v_s_2117_);
lean_dec_ref_known(v_x_2013_, 2);
v_id_2118_ = lean_ctor_get(v_s_2117_, 0);
lean_inc(v_id_2118_);
v_kind_2119_ = lean_ctor_get_uint32(v_s_2117_, sizeof(void*)*1);
lean_dec_ref(v_s_2117_);
v___x_2120_ = 111;
v___x_2121_ = lean_uint32_dec_eq(v_kind_2119_, v___x_2120_);
if (v___x_2121_ == 0)
{
lean_object* v___x_2122_; 
lean_dec(v_id_2118_);
v___x_2122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2122_, 0, v_m_2012_);
return v___x_2122_;
}
else
{
lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; 
lean_inc(v_id_2118_);
v___x_2123_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_m_2012_, v_id_2118_, v___x_2121_);
v___x_2124_ = lean_box(0);
v___x_2125_ = lp_honk_x2dproof_Honk_Verify_Own_setF(v___x_2123_, v_id_2118_, v___x_2124_);
v___x_2126_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2126_, 0, v___x_2125_);
return v___x_2126_;
}
}
case 5:
{
lean_object* v_b_2127_; lean_object* v_s_2128_; lean_object* v_p_2129_; lean_object* v___x_2131_; uint8_t v_isShared_2132_; uint8_t v_isSharedCheck_2178_; 
v_b_2127_ = lean_ctor_get(v_x_2013_, 0);
v_s_2128_ = lean_ctor_get(v_x_2013_, 1);
v_p_2129_ = lean_ctor_get(v_x_2013_, 2);
v_isSharedCheck_2178_ = !lean_is_exclusive(v_x_2013_);
if (v_isSharedCheck_2178_ == 0)
{
lean_object* v_unused_2179_; 
v_unused_2179_ = lean_ctor_get(v_x_2013_, 3);
lean_dec(v_unused_2179_);
v___x_2131_ = v_x_2013_;
v_isShared_2132_ = v_isSharedCheck_2178_;
goto v_resetjp_2130_;
}
else
{
lean_inc(v_p_2129_);
lean_inc(v_s_2128_);
lean_inc(v_b_2127_);
lean_dec(v_x_2013_);
v___x_2131_ = lean_box(0);
v_isShared_2132_ = v_isSharedCheck_2178_;
goto v_resetjp_2130_;
}
v_resetjp_2130_:
{
uint8_t v___x_2133_; 
lean_inc_ref(v_s_2128_);
lean_inc_ref(v_m_2012_);
v___x_2133_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_2012_, v_s_2128_, v_p_2129_);
if (v___x_2133_ == 0)
{
lean_object* v_id_2134_; uint8_t v___x_2135_; lean_object* v___x_2136_; lean_object* v_own_2137_; lean_object* v_fm_2138_; lean_object* v_temp_2139_; lean_object* v_calls_2140_; lean_object* v_hv_2141_; lean_object* v_writes_2142_; lean_object* v_locks_2143_; lean_object* v___x_2145_; uint8_t v_isShared_2146_; uint8_t v_isSharedCheck_2170_; 
v_id_2134_ = lean_ctor_get(v_b_2127_, 0);
lean_inc_n(v_id_2134_, 2);
lean_dec_ref(v_b_2127_);
v___x_2135_ = 1;
lean_inc_ref(v_m_2012_);
v___x_2136_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_m_2012_, v_id_2134_, v___x_2135_);
v_own_2137_ = lean_ctor_get(v___x_2136_, 0);
lean_inc_ref(v_own_2137_);
v_fm_2138_ = lean_ctor_get(v___x_2136_, 1);
lean_inc_ref(v_fm_2138_);
v_temp_2139_ = lean_ctor_get(v___x_2136_, 3);
lean_inc(v_temp_2139_);
v_calls_2140_ = lean_ctor_get(v___x_2136_, 4);
lean_inc(v_calls_2140_);
v_hv_2141_ = lean_ctor_get(v___x_2136_, 5);
lean_inc(v_hv_2141_);
v_writes_2142_ = lean_ctor_get(v___x_2136_, 6);
lean_inc(v_writes_2142_);
lean_dec_ref(v___x_2136_);
v_locks_2143_ = lean_ctor_get(v_m_2012_, 2);
v_isSharedCheck_2170_ = !lean_is_exclusive(v_m_2012_);
if (v_isSharedCheck_2170_ == 0)
{
lean_object* v_unused_2171_; lean_object* v_unused_2172_; lean_object* v_unused_2173_; lean_object* v_unused_2174_; lean_object* v_unused_2175_; lean_object* v_unused_2176_; 
v_unused_2171_ = lean_ctor_get(v_m_2012_, 6);
lean_dec(v_unused_2171_);
v_unused_2172_ = lean_ctor_get(v_m_2012_, 5);
lean_dec(v_unused_2172_);
v_unused_2173_ = lean_ctor_get(v_m_2012_, 4);
lean_dec(v_unused_2173_);
v_unused_2174_ = lean_ctor_get(v_m_2012_, 3);
lean_dec(v_unused_2174_);
v_unused_2175_ = lean_ctor_get(v_m_2012_, 1);
lean_dec(v_unused_2175_);
v_unused_2176_ = lean_ctor_get(v_m_2012_, 0);
lean_dec(v_unused_2176_);
v___x_2145_ = v_m_2012_;
v_isShared_2146_ = v_isSharedCheck_2170_;
goto v_resetjp_2144_;
}
else
{
lean_inc(v_locks_2143_);
lean_dec(v_m_2012_);
v___x_2145_ = lean_box(0);
v_isShared_2146_ = v_isSharedCheck_2170_;
goto v_resetjp_2144_;
}
v_resetjp_2144_:
{
lean_object* v_id_2147_; lean_object* v___x_2148_; lean_object* v_snd_2149_; lean_object* v_fst_2150_; lean_object* v_fst_2151_; lean_object* v_snd_2152_; lean_object* v___x_2154_; uint8_t v_isShared_2155_; uint8_t v_isSharedCheck_2169_; 
v_id_2147_ = lean_ctor_get(v_s_2128_, 0);
lean_inc(v_id_2147_);
lean_dec_ref(v_s_2128_);
lean_inc(v_locks_2143_);
v___x_2148_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2143_, v_id_2147_, v_p_2129_);
v_snd_2149_ = lean_ctor_get(v___x_2148_, 1);
lean_inc(v_snd_2149_);
v_fst_2150_ = lean_ctor_get(v___x_2148_, 0);
lean_inc(v_fst_2150_);
lean_dec_ref(v___x_2148_);
v_fst_2151_ = lean_ctor_get(v_snd_2149_, 0);
v_snd_2152_ = lean_ctor_get(v_snd_2149_, 1);
v_isSharedCheck_2169_ = !lean_is_exclusive(v_snd_2149_);
if (v_isSharedCheck_2169_ == 0)
{
v___x_2154_ = v_snd_2149_;
v_isShared_2155_ = v_isSharedCheck_2169_;
goto v_resetjp_2153_;
}
else
{
lean_inc(v_snd_2152_);
lean_inc(v_fst_2151_);
lean_dec(v_snd_2149_);
v___x_2154_ = lean_box(0);
v_isShared_2155_ = v_isSharedCheck_2169_;
goto v_resetjp_2153_;
}
v_resetjp_2153_:
{
lean_object* v___x_2156_; lean_object* v___x_2158_; 
lean_inc(v_locks_2143_);
v___x_2156_ = lp_honk_x2dproof_Honk_Verify_viaOf(v_locks_2143_, v_snd_2152_);
if (v_isShared_2132_ == 0)
{
lean_ctor_set_tag(v___x_2131_, 0);
lean_ctor_set(v___x_2131_, 3, v___x_2156_);
lean_ctor_set(v___x_2131_, 2, v_fst_2151_);
lean_ctor_set(v___x_2131_, 1, v_fst_2150_);
lean_ctor_set(v___x_2131_, 0, v_id_2134_);
v___x_2158_ = v___x_2131_;
goto v_reusejp_2157_;
}
else
{
lean_object* v_reuseFailAlloc_2168_; 
v_reuseFailAlloc_2168_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2168_, 0, v_id_2134_);
lean_ctor_set(v_reuseFailAlloc_2168_, 1, v_fst_2150_);
lean_ctor_set(v_reuseFailAlloc_2168_, 2, v_fst_2151_);
lean_ctor_set(v_reuseFailAlloc_2168_, 3, v___x_2156_);
v___x_2158_ = v_reuseFailAlloc_2168_;
goto v_reusejp_2157_;
}
v_reusejp_2157_:
{
lean_object* v___x_2159_; lean_object* v___x_2161_; 
v___x_2159_ = lean_box(0);
if (v_isShared_2155_ == 0)
{
lean_ctor_set_tag(v___x_2154_, 1);
lean_ctor_set(v___x_2154_, 1, v___x_2159_);
lean_ctor_set(v___x_2154_, 0, v___x_2158_);
v___x_2161_ = v___x_2154_;
goto v_reusejp_2160_;
}
else
{
lean_object* v_reuseFailAlloc_2167_; 
v_reuseFailAlloc_2167_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2167_, 0, v___x_2158_);
lean_ctor_set(v_reuseFailAlloc_2167_, 1, v___x_2159_);
v___x_2161_ = v_reuseFailAlloc_2167_;
goto v_reusejp_2160_;
}
v_reusejp_2160_:
{
lean_object* v___x_2162_; lean_object* v___x_2164_; 
v___x_2162_ = l_List_appendTR___redArg(v_locks_2143_, v___x_2161_);
if (v_isShared_2146_ == 0)
{
lean_ctor_set(v___x_2145_, 6, v_writes_2142_);
lean_ctor_set(v___x_2145_, 5, v_hv_2141_);
lean_ctor_set(v___x_2145_, 4, v_calls_2140_);
lean_ctor_set(v___x_2145_, 3, v_temp_2139_);
lean_ctor_set(v___x_2145_, 2, v___x_2162_);
lean_ctor_set(v___x_2145_, 1, v_fm_2138_);
lean_ctor_set(v___x_2145_, 0, v_own_2137_);
v___x_2164_ = v___x_2145_;
goto v_reusejp_2163_;
}
else
{
lean_object* v_reuseFailAlloc_2166_; 
v_reuseFailAlloc_2166_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2166_, 0, v_own_2137_);
lean_ctor_set(v_reuseFailAlloc_2166_, 1, v_fm_2138_);
lean_ctor_set(v_reuseFailAlloc_2166_, 2, v___x_2162_);
lean_ctor_set(v_reuseFailAlloc_2166_, 3, v_temp_2139_);
lean_ctor_set(v_reuseFailAlloc_2166_, 4, v_calls_2140_);
lean_ctor_set(v_reuseFailAlloc_2166_, 5, v_hv_2141_);
lean_ctor_set(v_reuseFailAlloc_2166_, 6, v_writes_2142_);
v___x_2164_ = v_reuseFailAlloc_2166_;
goto v_reusejp_2163_;
}
v_reusejp_2163_:
{
lean_object* v___x_2165_; 
v___x_2165_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2165_, 0, v___x_2164_);
return v___x_2165_;
}
}
}
}
}
}
else
{
lean_object* v___x_2177_; 
lean_del_object(v___x_2131_);
lean_dec(v_p_2129_);
lean_dec_ref(v_s_2128_);
lean_dec_ref(v_b_2127_);
lean_dec_ref(v_m_2012_);
v___x_2177_ = lean_box(4);
return v___x_2177_;
}
}
}
case 6:
{
lean_object* v___x_2180_; 
lean_dec_ref_known(v_x_2013_, 2);
lean_dec_ref(v_m_2012_);
v___x_2180_ = lean_box(4);
return v___x_2180_;
}
case 10:
{
lean_object* v___x_2181_; 
lean_dec_ref_known(v_x_2013_, 2);
v___x_2181_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2181_, 0, v_m_2012_);
return v___x_2181_;
}
case 23:
{
lean_object* v_s_2182_; lean_object* v_p_2183_; lean_object* v_srcs_2184_; uint8_t v___x_2185_; 
v_s_2182_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref_n(v_s_2182_, 2);
v_p_2183_ = lean_ctor_get(v_x_2013_, 1);
lean_inc(v_p_2183_);
v_srcs_2184_ = lean_ctor_get(v_x_2013_, 2);
lean_inc(v_srcs_2184_);
lean_dec_ref_known(v_x_2013_, 4);
lean_inc_ref(v_m_2012_);
v___x_2185_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_2012_, v_s_2182_, v_p_2183_);
if (v___x_2185_ == 0)
{
lean_object* v_locks_2186_; lean_object* v_id_2187_; lean_object* v___x_2188_; lean_object* v_snd_2189_; lean_object* v_fst_2190_; lean_object* v_fst_2191_; uint8_t v___x_2192_; 
v_locks_2186_ = lean_ctor_get(v_m_2012_, 2);
v_id_2187_ = lean_ctor_get(v_s_2182_, 0);
lean_inc(v_id_2187_);
lean_dec_ref(v_s_2182_);
lean_inc(v_locks_2186_);
v___x_2188_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2186_, v_id_2187_, v_p_2183_);
v_snd_2189_ = lean_ctor_get(v___x_2188_, 1);
lean_inc(v_snd_2189_);
v_fst_2190_ = lean_ctor_get(v___x_2188_, 0);
lean_inc(v_fst_2190_);
lean_dec_ref(v___x_2188_);
v_fst_2191_ = lean_ctor_get(v_snd_2189_, 0);
lean_inc(v_fst_2191_);
lean_dec(v_snd_2189_);
v___x_2192_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2(v_fst_2191_, v_fst_2190_, v_srcs_2184_);
lean_dec(v_fst_2190_);
lean_dec(v_fst_2191_);
if (v___x_2192_ == 0)
{
lean_object* v___x_2193_; 
lean_dec_ref(v_m_2012_);
v___x_2193_ = lean_box(4);
return v___x_2193_;
}
else
{
v___y_2015_ = v___x_2185_;
goto v___jp_2014_;
}
}
else
{
lean_dec(v_srcs_2184_);
lean_dec(v_p_2183_);
lean_dec_ref(v_s_2182_);
v___y_2015_ = v___x_2185_;
goto v___jp_2014_;
}
}
case 9:
{
lean_object* v_s_2194_; uint8_t v_isMut_2195_; lean_object* v_p_2196_; lean_object* v_locks_2197_; lean_object* v_id_2198_; lean_object* v___x_2199_; lean_object* v_snd_2200_; lean_object* v_fst_2201_; lean_object* v_fst_2202_; lean_object* v___y_2204_; lean_object* v___x_2207_; uint8_t v___x_2208_; 
v_s_2194_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref(v_s_2194_);
v_isMut_2195_ = lean_ctor_get_uint8(v_x_2013_, sizeof(void*)*4);
v_p_2196_ = lean_ctor_get(v_x_2013_, 1);
lean_inc_n(v_p_2196_, 2);
lean_dec_ref_known(v_x_2013_, 4);
v_locks_2197_ = lean_ctor_get(v_m_2012_, 2);
v_id_2198_ = lean_ctor_get(v_s_2194_, 0);
lean_inc_n(v_id_2198_, 2);
lean_dec_ref(v_s_2194_);
lean_inc(v_locks_2197_);
v___x_2199_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2197_, v_id_2198_, v_p_2196_);
v_snd_2200_ = lean_ctor_get(v___x_2199_, 1);
lean_inc(v_snd_2200_);
v_fst_2201_ = lean_ctor_get(v___x_2199_, 0);
lean_inc(v_fst_2201_);
lean_dec_ref(v___x_2199_);
v_fst_2202_ = lean_ctor_get(v_snd_2200_, 0);
lean_inc_n(v_fst_2202_, 2);
lean_dec(v_snd_2200_);
v___x_2207_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_2012_);
v___x_2208_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(v_isMut_2195_, v_fst_2202_, v_fst_2201_, v___x_2207_);
if (v___x_2208_ == 0)
{
if (v_isMut_2195_ == 0)
{
lean_dec(v_id_2198_);
lean_dec(v_p_2196_);
v___y_2204_ = v_m_2012_;
goto v___jp_2203_;
}
else
{
lean_object* v___x_2209_; lean_object* v___x_2210_; 
lean_inc_n(v_locks_2197_, 2);
lean_inc(v_p_2196_);
lean_inc(v_id_2198_);
v___x_2209_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2197_, v_id_2198_, v_p_2196_, v_m_2012_);
v___x_2210_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2197_, v_id_2198_, v_p_2196_, v___x_2209_);
v___y_2204_ = v___x_2210_;
goto v___jp_2203_;
}
}
else
{
lean_object* v___x_2211_; 
lean_dec(v_fst_2202_);
lean_dec(v_fst_2201_);
lean_dec(v_id_2198_);
lean_dec(v_p_2196_);
lean_dec_ref(v_m_2012_);
v___x_2211_ = lean_box(4);
return v___x_2211_;
}
v___jp_2203_:
{
lean_object* v___x_2205_; lean_object* v___x_2206_; 
v___x_2205_ = lp_honk_x2dproof_Honk_Verify_tempM(v___y_2204_, v_fst_2201_, v_fst_2202_, v_isMut_2195_);
v___x_2206_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2206_, 0, v___x_2205_);
return v___x_2206_;
}
}
case 11:
{
lean_object* v_s_2212_; lean_object* v_p_2213_; lean_object* v_locks_2214_; lean_object* v_id_2215_; lean_object* v___x_2216_; lean_object* v_snd_2217_; lean_object* v_fst_2218_; lean_object* v_fst_2219_; lean_object* v___x_2220_; uint8_t v___x_2221_; 
v_s_2212_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref(v_s_2212_);
v_p_2213_ = lean_ctor_get(v_x_2013_, 1);
lean_inc(v_p_2213_);
lean_dec_ref_known(v_x_2013_, 3);
v_locks_2214_ = lean_ctor_get(v_m_2012_, 2);
v_id_2215_ = lean_ctor_get(v_s_2212_, 0);
lean_inc(v_id_2215_);
lean_dec_ref(v_s_2212_);
lean_inc(v_locks_2214_);
v___x_2216_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2214_, v_id_2215_, v_p_2213_);
v_snd_2217_ = lean_ctor_get(v___x_2216_, 1);
lean_inc(v_snd_2217_);
v_fst_2218_ = lean_ctor_get(v___x_2216_, 0);
lean_inc(v_fst_2218_);
lean_dec_ref(v___x_2216_);
v_fst_2219_ = lean_ctor_get(v_snd_2217_, 0);
lean_inc(v_fst_2219_);
lean_dec(v_snd_2217_);
v___x_2220_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_2012_);
v___x_2221_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4(v_fst_2218_, v_fst_2219_, v___x_2220_);
lean_dec(v___x_2220_);
lean_dec(v_fst_2219_);
lean_dec(v_fst_2218_);
if (v___x_2221_ == 0)
{
lean_object* v___x_2222_; 
v___x_2222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2222_, 0, v_m_2012_);
return v___x_2222_;
}
else
{
lean_object* v___x_2223_; 
lean_dec_ref(v_m_2012_);
v___x_2223_ = lean_box(4);
return v___x_2223_;
}
}
case 12:
{
lean_object* v_ss_2224_; uint8_t v___x_2225_; 
v_ss_2224_ = lean_ctor_get(v_x_2013_, 0);
lean_inc(v_ss_2224_);
lean_dec_ref_known(v_x_2013_, 2);
lean_inc_ref(v_m_2012_);
v___x_2225_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__1(v_m_2012_, v_ss_2224_);
if (v___x_2225_ == 0)
{
lean_object* v___x_2226_; 
v___x_2226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2226_, 0, v_m_2012_);
return v___x_2226_;
}
else
{
lean_object* v___x_2227_; 
lean_dec_ref(v_m_2012_);
v___x_2227_ = lean_box(4);
return v___x_2227_;
}
}
case 13:
{
lean_object* v_caps_2228_; lean_object* v___x_2229_; lean_object* v_mine_2230_; uint8_t v___x_2231_; 
v_caps_2228_ = lean_ctor_get(v_x_2013_, 0);
lean_inc(v_caps_2228_);
lean_dec_ref_known(v_x_2013_, 2);
v___x_2229_ = lean_box(0);
lean_inc_ref(v_m_2012_);
v_mine_2230_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__2(v_m_2012_, v_caps_2228_, v___x_2229_);
lean_inc(v_mine_2230_);
v___x_2231_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__3(v_m_2012_, v_mine_2230_);
if (v___x_2231_ == 0)
{
lean_object* v___x_2232_; lean_object* v___x_2233_; 
v___x_2232_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__4(v_m_2012_, v_mine_2230_);
v___x_2233_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2233_, 0, v___x_2232_);
return v___x_2233_;
}
else
{
lean_object* v___x_2234_; 
lean_dec(v_mine_2230_);
lean_dec_ref(v_m_2012_);
v___x_2234_ = lean_box(4);
return v___x_2234_;
}
}
case 7:
{
lean_object* v_s_2235_; lean_object* v___x_2236_; uint8_t v___x_2237_; 
v_s_2235_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref_n(v_s_2235_, 2);
lean_dec_ref_known(v_x_2013_, 2);
v___x_2236_ = lean_box(0);
lean_inc_ref(v_m_2012_);
v___x_2237_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_2012_, v_s_2235_, v___x_2236_);
if (v___x_2237_ == 0)
{
lean_object* v_id_2238_; uint32_t v_kind_2239_; uint32_t v___x_2240_; uint8_t v___x_2241_; 
v_id_2238_ = lean_ctor_get(v_s_2235_, 0);
lean_inc(v_id_2238_);
v_kind_2239_ = lean_ctor_get_uint32(v_s_2235_, sizeof(void*)*1);
lean_dec_ref(v_s_2235_);
v___x_2240_ = 111;
v___x_2241_ = lean_uint32_dec_eq(v_kind_2239_, v___x_2240_);
if (v___x_2241_ == 0)
{
lean_object* v_locks_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; 
v_locks_2242_ = lean_ctor_get(v_m_2012_, 2);
lean_inc_n(v_locks_2242_, 2);
v___x_2243_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_Own_start___closed__3, &lp_honk_x2dproof_Honk_Verify_Own_start___closed__3_once, _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__3);
lean_inc(v_id_2238_);
v___x_2244_ = lp_honk_x2dproof_Honk_Verify_killSym(v_locks_2242_, v_id_2238_, v___x_2243_, v_m_2012_);
v___x_2245_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2242_, v_id_2238_, v___x_2236_, v___x_2244_);
v___x_2246_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2246_, 0, v___x_2245_);
return v___x_2246_;
}
else
{
lean_object* v_locks_2247_; lean_object* v___x_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; 
v_locks_2247_ = lean_ctor_get(v_m_2012_, 2);
lean_inc_n(v_locks_2247_, 2);
v___x_2248_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_Own_start___closed__3, &lp_honk_x2dproof_Honk_Verify_Own_start___closed__3_once, _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__3);
lean_inc_n(v_id_2238_, 2);
v___x_2249_ = lp_honk_x2dproof_Honk_Verify_killSym(v_locks_2247_, v_id_2238_, v___x_2248_, v_m_2012_);
v___x_2250_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2247_, v_id_2238_, v___x_2236_, v___x_2249_);
v___x_2251_ = lp_honk_x2dproof_Honk_Verify_Own_set(v___x_2250_, v_id_2238_, v___x_2237_);
v___x_2252_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2252_, 0, v___x_2251_);
return v___x_2252_;
}
}
else
{
lean_object* v___x_2253_; 
lean_dec_ref(v_s_2235_);
lean_dec_ref(v_m_2012_);
v___x_2253_ = lean_box(4);
return v___x_2253_;
}
}
case 8:
{
lean_object* v_self_2254_; lean_object* v_ss_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; 
v_self_2254_ = lean_ctor_get(v_x_2013_, 0);
lean_inc(v_self_2254_);
v_ss_2255_ = lean_ctor_get(v_x_2013_, 1);
lean_inc(v_ss_2255_);
lean_dec_ref_known(v_x_2013_, 3);
lean_inc_ref(v_m_2012_);
v___x_2256_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__5(v_m_2012_, v_self_2254_, v_m_2012_, v_ss_2255_);
lean_dec(v_self_2254_);
v___x_2257_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2257_, 0, v___x_2256_);
return v___x_2257_;
}
case 24:
{
lean_object* v_h_2258_; lean_object* v_s_2259_; lean_object* v_p_2260_; uint8_t v___x_2261_; 
v_h_2258_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref(v_h_2258_);
v_s_2259_ = lean_ctor_get(v_x_2013_, 1);
lean_inc_ref_n(v_s_2259_, 2);
v_p_2260_ = lean_ctor_get(v_x_2013_, 2);
lean_inc(v_p_2260_);
lean_dec_ref_known(v_x_2013_, 4);
lean_inc_ref(v_m_2012_);
v___x_2261_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_2012_, v_s_2259_, v_p_2260_);
if (v___x_2261_ == 0)
{
lean_object* v_own_2262_; lean_object* v_fm_2263_; lean_object* v_locks_2264_; lean_object* v_temp_2265_; lean_object* v_calls_2266_; lean_object* v_hv_2267_; lean_object* v_writes_2268_; lean_object* v___x_2270_; uint8_t v_isShared_2271_; uint8_t v_isSharedCheck_2301_; 
v_own_2262_ = lean_ctor_get(v_m_2012_, 0);
v_fm_2263_ = lean_ctor_get(v_m_2012_, 1);
v_locks_2264_ = lean_ctor_get(v_m_2012_, 2);
v_temp_2265_ = lean_ctor_get(v_m_2012_, 3);
v_calls_2266_ = lean_ctor_get(v_m_2012_, 4);
v_hv_2267_ = lean_ctor_get(v_m_2012_, 5);
v_writes_2268_ = lean_ctor_get(v_m_2012_, 6);
v_isSharedCheck_2301_ = !lean_is_exclusive(v_m_2012_);
if (v_isSharedCheck_2301_ == 0)
{
v___x_2270_ = v_m_2012_;
v_isShared_2271_ = v_isSharedCheck_2301_;
goto v_resetjp_2269_;
}
else
{
lean_inc(v_writes_2268_);
lean_inc(v_hv_2267_);
lean_inc(v_calls_2266_);
lean_inc(v_temp_2265_);
lean_inc(v_locks_2264_);
lean_inc(v_fm_2263_);
lean_inc(v_own_2262_);
lean_dec(v_m_2012_);
v___x_2270_ = lean_box(0);
v_isShared_2271_ = v_isSharedCheck_2301_;
goto v_resetjp_2269_;
}
v_resetjp_2269_:
{
lean_object* v_id_2272_; lean_object* v_id_2273_; lean_object* v___x_2274_; lean_object* v_snd_2275_; lean_object* v_fst_2276_; lean_object* v___x_2278_; uint8_t v_isShared_2279_; uint8_t v_isSharedCheck_2300_; 
v_id_2272_ = lean_ctor_get(v_h_2258_, 0);
lean_inc(v_id_2272_);
lean_dec_ref(v_h_2258_);
v_id_2273_ = lean_ctor_get(v_s_2259_, 0);
lean_inc(v_id_2273_);
lean_dec_ref(v_s_2259_);
lean_inc(v_locks_2264_);
v___x_2274_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2264_, v_id_2273_, v_p_2260_);
v_snd_2275_ = lean_ctor_get(v___x_2274_, 1);
v_fst_2276_ = lean_ctor_get(v___x_2274_, 0);
v_isSharedCheck_2300_ = !lean_is_exclusive(v___x_2274_);
if (v_isSharedCheck_2300_ == 0)
{
v___x_2278_ = v___x_2274_;
v_isShared_2279_ = v_isSharedCheck_2300_;
goto v_resetjp_2277_;
}
else
{
lean_inc(v_snd_2275_);
lean_inc(v_fst_2276_);
lean_dec(v___x_2274_);
v___x_2278_ = lean_box(0);
v_isShared_2279_ = v_isSharedCheck_2300_;
goto v_resetjp_2277_;
}
v_resetjp_2277_:
{
lean_object* v_fst_2280_; lean_object* v___x_2282_; uint8_t v_isShared_2283_; uint8_t v_isSharedCheck_2298_; 
v_fst_2280_ = lean_ctor_get(v_snd_2275_, 0);
v_isSharedCheck_2298_ = !lean_is_exclusive(v_snd_2275_);
if (v_isSharedCheck_2298_ == 0)
{
lean_object* v_unused_2299_; 
v_unused_2299_ = lean_ctor_get(v_snd_2275_, 1);
lean_dec(v_unused_2299_);
v___x_2282_ = v_snd_2275_;
v_isShared_2283_ = v_isSharedCheck_2298_;
goto v_resetjp_2281_;
}
else
{
lean_inc(v_fst_2280_);
lean_dec(v_snd_2275_);
v___x_2282_ = lean_box(0);
v_isShared_2283_ = v_isSharedCheck_2298_;
goto v_resetjp_2281_;
}
v_resetjp_2281_:
{
uint8_t v___x_2284_; lean_object* v___x_2285_; lean_object* v___x_2287_; 
v___x_2284_ = 1;
v___x_2285_ = lean_box(v___x_2284_);
if (v_isShared_2283_ == 0)
{
lean_ctor_set(v___x_2282_, 1, v___x_2285_);
v___x_2287_ = v___x_2282_;
goto v_reusejp_2286_;
}
else
{
lean_object* v_reuseFailAlloc_2297_; 
v_reuseFailAlloc_2297_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2297_, 0, v_fst_2280_);
lean_ctor_set(v_reuseFailAlloc_2297_, 1, v___x_2285_);
v___x_2287_ = v_reuseFailAlloc_2297_;
goto v_reusejp_2286_;
}
v_reusejp_2286_:
{
lean_object* v___x_2289_; 
if (v_isShared_2279_ == 0)
{
lean_ctor_set(v___x_2278_, 1, v___x_2287_);
v___x_2289_ = v___x_2278_;
goto v_reusejp_2288_;
}
else
{
lean_object* v_reuseFailAlloc_2296_; 
v_reuseFailAlloc_2296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2296_, 0, v_fst_2276_);
lean_ctor_set(v_reuseFailAlloc_2296_, 1, v___x_2287_);
v___x_2289_ = v_reuseFailAlloc_2296_;
goto v_reusejp_2288_;
}
v_reusejp_2288_:
{
lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2293_; 
v___x_2290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2290_, 0, v_id_2272_);
lean_ctor_set(v___x_2290_, 1, v___x_2289_);
v___x_2291_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2291_, 0, v___x_2290_);
lean_ctor_set(v___x_2291_, 1, v_hv_2267_);
if (v_isShared_2271_ == 0)
{
lean_ctor_set(v___x_2270_, 5, v___x_2291_);
v___x_2293_ = v___x_2270_;
goto v_reusejp_2292_;
}
else
{
lean_object* v_reuseFailAlloc_2295_; 
v_reuseFailAlloc_2295_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2295_, 0, v_own_2262_);
lean_ctor_set(v_reuseFailAlloc_2295_, 1, v_fm_2263_);
lean_ctor_set(v_reuseFailAlloc_2295_, 2, v_locks_2264_);
lean_ctor_set(v_reuseFailAlloc_2295_, 3, v_temp_2265_);
lean_ctor_set(v_reuseFailAlloc_2295_, 4, v_calls_2266_);
lean_ctor_set(v_reuseFailAlloc_2295_, 5, v___x_2291_);
lean_ctor_set(v_reuseFailAlloc_2295_, 6, v_writes_2268_);
v___x_2293_ = v_reuseFailAlloc_2295_;
goto v_reusejp_2292_;
}
v_reusejp_2292_:
{
lean_object* v___x_2294_; 
v___x_2294_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2294_, 0, v___x_2293_);
return v___x_2294_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2302_; 
lean_dec(v_p_2260_);
lean_dec_ref(v_s_2259_);
lean_dec_ref(v_h_2258_);
lean_dec_ref(v_m_2012_);
v___x_2302_ = lean_box(4);
return v___x_2302_;
}
}
case 25:
{
lean_object* v_h_2303_; lean_object* v_g_2304_; lean_object* v_own_2305_; lean_object* v_fm_2306_; lean_object* v_locks_2307_; lean_object* v_temp_2308_; lean_object* v_calls_2309_; lean_object* v_hv_2310_; lean_object* v_writes_2311_; lean_object* v___x_2313_; uint8_t v_isShared_2314_; uint8_t v_isSharedCheck_2323_; 
v_h_2303_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref(v_h_2303_);
v_g_2304_ = lean_ctor_get(v_x_2013_, 1);
lean_inc_ref(v_g_2304_);
lean_dec_ref_known(v_x_2013_, 3);
v_own_2305_ = lean_ctor_get(v_m_2012_, 0);
v_fm_2306_ = lean_ctor_get(v_m_2012_, 1);
v_locks_2307_ = lean_ctor_get(v_m_2012_, 2);
v_temp_2308_ = lean_ctor_get(v_m_2012_, 3);
v_calls_2309_ = lean_ctor_get(v_m_2012_, 4);
v_hv_2310_ = lean_ctor_get(v_m_2012_, 5);
v_writes_2311_ = lean_ctor_get(v_m_2012_, 6);
v_isSharedCheck_2323_ = !lean_is_exclusive(v_m_2012_);
if (v_isSharedCheck_2323_ == 0)
{
v___x_2313_ = v_m_2012_;
v_isShared_2314_ = v_isSharedCheck_2323_;
goto v_resetjp_2312_;
}
else
{
lean_inc(v_writes_2311_);
lean_inc(v_hv_2310_);
lean_inc(v_calls_2309_);
lean_inc(v_temp_2308_);
lean_inc(v_locks_2307_);
lean_inc(v_fm_2306_);
lean_inc(v_own_2305_);
lean_dec(v_m_2012_);
v___x_2313_ = lean_box(0);
v_isShared_2314_ = v_isSharedCheck_2323_;
goto v_resetjp_2312_;
}
v_resetjp_2312_:
{
lean_object* v___x_2315_; lean_object* v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2320_; 
v___x_2315_ = lean_box(0);
lean_inc(v_hv_2310_);
v___x_2316_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__6(v_g_2304_, v_hv_2310_, v___x_2315_);
lean_dec_ref(v_g_2304_);
v___x_2317_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__7(v_h_2303_, v___x_2316_, v___x_2315_);
lean_dec_ref(v_h_2303_);
v___x_2318_ = l_List_appendTR___redArg(v___x_2317_, v_hv_2310_);
if (v_isShared_2314_ == 0)
{
lean_ctor_set(v___x_2313_, 5, v___x_2318_);
v___x_2320_ = v___x_2313_;
goto v_reusejp_2319_;
}
else
{
lean_object* v_reuseFailAlloc_2322_; 
v_reuseFailAlloc_2322_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2322_, 0, v_own_2305_);
lean_ctor_set(v_reuseFailAlloc_2322_, 1, v_fm_2306_);
lean_ctor_set(v_reuseFailAlloc_2322_, 2, v_locks_2307_);
lean_ctor_set(v_reuseFailAlloc_2322_, 3, v_temp_2308_);
lean_ctor_set(v_reuseFailAlloc_2322_, 4, v_calls_2309_);
lean_ctor_set(v_reuseFailAlloc_2322_, 5, v___x_2318_);
lean_ctor_set(v_reuseFailAlloc_2322_, 6, v_writes_2311_);
v___x_2320_ = v_reuseFailAlloc_2322_;
goto v_reusejp_2319_;
}
v_reusejp_2319_:
{
lean_object* v___x_2321_; 
v___x_2321_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2321_, 0, v___x_2320_);
return v___x_2321_;
}
}
}
case 26:
{
lean_object* v_h_2324_; lean_object* v_own_2325_; lean_object* v_fm_2326_; lean_object* v_locks_2327_; lean_object* v_temp_2328_; lean_object* v_calls_2329_; lean_object* v_hv_2330_; lean_object* v_writes_2331_; lean_object* v___x_2333_; uint8_t v_isShared_2334_; uint8_t v_isSharedCheck_2341_; 
v_h_2324_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref(v_h_2324_);
lean_dec_ref_known(v_x_2013_, 2);
v_own_2325_ = lean_ctor_get(v_m_2012_, 0);
v_fm_2326_ = lean_ctor_get(v_m_2012_, 1);
v_locks_2327_ = lean_ctor_get(v_m_2012_, 2);
v_temp_2328_ = lean_ctor_get(v_m_2012_, 3);
v_calls_2329_ = lean_ctor_get(v_m_2012_, 4);
v_hv_2330_ = lean_ctor_get(v_m_2012_, 5);
v_writes_2331_ = lean_ctor_get(v_m_2012_, 6);
v_isSharedCheck_2341_ = !lean_is_exclusive(v_m_2012_);
if (v_isSharedCheck_2341_ == 0)
{
v___x_2333_ = v_m_2012_;
v_isShared_2334_ = v_isSharedCheck_2341_;
goto v_resetjp_2332_;
}
else
{
lean_inc(v_writes_2331_);
lean_inc(v_hv_2330_);
lean_inc(v_calls_2329_);
lean_inc(v_temp_2328_);
lean_inc(v_locks_2327_);
lean_inc(v_fm_2326_);
lean_inc(v_own_2325_);
lean_dec(v_m_2012_);
v___x_2333_ = lean_box(0);
v_isShared_2334_ = v_isSharedCheck_2341_;
goto v_resetjp_2332_;
}
v_resetjp_2332_:
{
lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2338_; 
v___x_2335_ = lean_box(0);
v___x_2336_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__8(v_h_2324_, v_hv_2330_, v___x_2335_);
lean_dec_ref(v_h_2324_);
if (v_isShared_2334_ == 0)
{
lean_ctor_set(v___x_2333_, 5, v___x_2336_);
v___x_2338_ = v___x_2333_;
goto v_reusejp_2337_;
}
else
{
lean_object* v_reuseFailAlloc_2340_; 
v_reuseFailAlloc_2340_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2340_, 0, v_own_2325_);
lean_ctor_set(v_reuseFailAlloc_2340_, 1, v_fm_2326_);
lean_ctor_set(v_reuseFailAlloc_2340_, 2, v_locks_2327_);
lean_ctor_set(v_reuseFailAlloc_2340_, 3, v_temp_2328_);
lean_ctor_set(v_reuseFailAlloc_2340_, 4, v_calls_2329_);
lean_ctor_set(v_reuseFailAlloc_2340_, 5, v___x_2336_);
lean_ctor_set(v_reuseFailAlloc_2340_, 6, v_writes_2331_);
v___x_2338_ = v_reuseFailAlloc_2340_;
goto v_reusejp_2337_;
}
v_reusejp_2337_:
{
lean_object* v___x_2339_; 
v___x_2339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2339_, 0, v___x_2338_);
return v___x_2339_;
}
}
}
case 27:
{
lean_object* v_h_2342_; lean_object* v_hv_2343_; uint8_t v___x_2344_; 
v_h_2342_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref(v_h_2342_);
lean_dec_ref_known(v_x_2013_, 2);
v_hv_2343_ = lean_ctor_get(v_m_2012_, 5);
v___x_2344_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__9(v_h_2342_, v_hv_2343_);
lean_dec_ref(v_h_2342_);
if (v___x_2344_ == 0)
{
lean_object* v___x_2345_; 
v___x_2345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2345_, 0, v_m_2012_);
return v___x_2345_;
}
else
{
lean_object* v___x_2346_; 
lean_dec_ref(v_m_2012_);
v___x_2346_ = lean_box(4);
return v___x_2346_;
}
}
case 28:
{
lean_object* v_x_2347_; lean_object* v_id_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; 
v_x_2347_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref(v_x_2347_);
lean_dec_ref_known(v_x_2013_, 2);
v_id_2348_ = lean_ctor_get(v_x_2347_, 0);
lean_inc(v_id_2348_);
lean_dec_ref(v_x_2347_);
v___x_2349_ = lp_honk_x2dproof_Honk_Verify_hdie(v_id_2348_, v_m_2012_);
lean_dec(v_id_2348_);
v___x_2350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2350_, 0, v___x_2349_);
return v___x_2350_;
}
case 29:
{
lean_object* v_h_2351_; lean_object* v_s_2352_; lean_object* v_p_2353_; lean_object* v_ps_2354_; uint8_t v___y_2356_; uint8_t v___x_2398_; 
v_h_2351_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref(v_h_2351_);
v_s_2352_ = lean_ctor_get(v_x_2013_, 1);
lean_inc_ref_n(v_s_2352_, 2);
v_p_2353_ = lean_ctor_get(v_x_2013_, 2);
lean_inc(v_p_2353_);
v_ps_2354_ = lean_ctor_get(v_x_2013_, 3);
lean_inc(v_ps_2354_);
lean_dec_ref_known(v_x_2013_, 5);
lean_inc_ref(v_m_2012_);
v___x_2398_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_2012_, v_s_2352_, v_p_2353_);
if (v___x_2398_ == 0)
{
lean_object* v_locks_2399_; lean_object* v_id_2400_; lean_object* v___x_2401_; lean_object* v_fst_2402_; uint8_t v___x_2403_; 
v_locks_2399_ = lean_ctor_get(v_m_2012_, 2);
v_id_2400_ = lean_ctor_get(v_s_2352_, 0);
lean_inc(v_p_2353_);
lean_inc(v_id_2400_);
lean_inc(v_locks_2399_);
v___x_2401_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2399_, v_id_2400_, v_p_2353_);
v_fst_2402_ = lean_ctor_get(v___x_2401_, 0);
lean_inc(v_fst_2402_);
lean_dec_ref(v___x_2401_);
v___x_2403_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_passedOn_spec__0(v_fst_2402_, v_ps_2354_);
lean_dec(v_ps_2354_);
lean_dec(v_fst_2402_);
if (v___x_2403_ == 0)
{
lean_object* v___x_2404_; 
lean_dec(v_p_2353_);
lean_dec_ref(v_s_2352_);
lean_dec_ref(v_h_2351_);
lean_dec_ref(v_m_2012_);
v___x_2404_ = lean_box(4);
return v___x_2404_;
}
else
{
v___y_2356_ = v___x_2398_;
goto v___jp_2355_;
}
}
else
{
lean_dec(v_ps_2354_);
v___y_2356_ = v___x_2398_;
goto v___jp_2355_;
}
v___jp_2355_:
{
if (v___y_2356_ == 0)
{
lean_object* v_own_2357_; lean_object* v_fm_2358_; lean_object* v_locks_2359_; lean_object* v_temp_2360_; lean_object* v_calls_2361_; lean_object* v_hv_2362_; lean_object* v_writes_2363_; lean_object* v___x_2365_; uint8_t v_isShared_2366_; uint8_t v_isSharedCheck_2396_; 
v_own_2357_ = lean_ctor_get(v_m_2012_, 0);
v_fm_2358_ = lean_ctor_get(v_m_2012_, 1);
v_locks_2359_ = lean_ctor_get(v_m_2012_, 2);
v_temp_2360_ = lean_ctor_get(v_m_2012_, 3);
v_calls_2361_ = lean_ctor_get(v_m_2012_, 4);
v_hv_2362_ = lean_ctor_get(v_m_2012_, 5);
v_writes_2363_ = lean_ctor_get(v_m_2012_, 6);
v_isSharedCheck_2396_ = !lean_is_exclusive(v_m_2012_);
if (v_isSharedCheck_2396_ == 0)
{
v___x_2365_ = v_m_2012_;
v_isShared_2366_ = v_isSharedCheck_2396_;
goto v_resetjp_2364_;
}
else
{
lean_inc(v_writes_2363_);
lean_inc(v_hv_2362_);
lean_inc(v_calls_2361_);
lean_inc(v_temp_2360_);
lean_inc(v_locks_2359_);
lean_inc(v_fm_2358_);
lean_inc(v_own_2357_);
lean_dec(v_m_2012_);
v___x_2365_ = lean_box(0);
v_isShared_2366_ = v_isSharedCheck_2396_;
goto v_resetjp_2364_;
}
v_resetjp_2364_:
{
lean_object* v_id_2367_; lean_object* v_id_2368_; lean_object* v___x_2369_; lean_object* v_snd_2370_; lean_object* v_fst_2371_; lean_object* v___x_2373_; uint8_t v_isShared_2374_; uint8_t v_isSharedCheck_2395_; 
v_id_2367_ = lean_ctor_get(v_h_2351_, 0);
lean_inc(v_id_2367_);
lean_dec_ref(v_h_2351_);
v_id_2368_ = lean_ctor_get(v_s_2352_, 0);
lean_inc(v_id_2368_);
lean_dec_ref(v_s_2352_);
lean_inc(v_locks_2359_);
v___x_2369_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2359_, v_id_2368_, v_p_2353_);
v_snd_2370_ = lean_ctor_get(v___x_2369_, 1);
v_fst_2371_ = lean_ctor_get(v___x_2369_, 0);
v_isSharedCheck_2395_ = !lean_is_exclusive(v___x_2369_);
if (v_isSharedCheck_2395_ == 0)
{
v___x_2373_ = v___x_2369_;
v_isShared_2374_ = v_isSharedCheck_2395_;
goto v_resetjp_2372_;
}
else
{
lean_inc(v_snd_2370_);
lean_inc(v_fst_2371_);
lean_dec(v___x_2369_);
v___x_2373_ = lean_box(0);
v_isShared_2374_ = v_isSharedCheck_2395_;
goto v_resetjp_2372_;
}
v_resetjp_2372_:
{
lean_object* v_fst_2375_; lean_object* v___x_2377_; uint8_t v_isShared_2378_; uint8_t v_isSharedCheck_2393_; 
v_fst_2375_ = lean_ctor_get(v_snd_2370_, 0);
v_isSharedCheck_2393_ = !lean_is_exclusive(v_snd_2370_);
if (v_isSharedCheck_2393_ == 0)
{
lean_object* v_unused_2394_; 
v_unused_2394_ = lean_ctor_get(v_snd_2370_, 1);
lean_dec(v_unused_2394_);
v___x_2377_ = v_snd_2370_;
v_isShared_2378_ = v_isSharedCheck_2393_;
goto v_resetjp_2376_;
}
else
{
lean_inc(v_fst_2375_);
lean_dec(v_snd_2370_);
v___x_2377_ = lean_box(0);
v_isShared_2378_ = v_isSharedCheck_2393_;
goto v_resetjp_2376_;
}
v_resetjp_2376_:
{
uint8_t v___x_2379_; lean_object* v___x_2380_; lean_object* v___x_2382_; 
v___x_2379_ = 1;
v___x_2380_ = lean_box(v___x_2379_);
if (v_isShared_2378_ == 0)
{
lean_ctor_set(v___x_2377_, 1, v___x_2380_);
v___x_2382_ = v___x_2377_;
goto v_reusejp_2381_;
}
else
{
lean_object* v_reuseFailAlloc_2392_; 
v_reuseFailAlloc_2392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2392_, 0, v_fst_2375_);
lean_ctor_set(v_reuseFailAlloc_2392_, 1, v___x_2380_);
v___x_2382_ = v_reuseFailAlloc_2392_;
goto v_reusejp_2381_;
}
v_reusejp_2381_:
{
lean_object* v___x_2384_; 
if (v_isShared_2374_ == 0)
{
lean_ctor_set(v___x_2373_, 1, v___x_2382_);
v___x_2384_ = v___x_2373_;
goto v_reusejp_2383_;
}
else
{
lean_object* v_reuseFailAlloc_2391_; 
v_reuseFailAlloc_2391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2391_, 0, v_fst_2371_);
lean_ctor_set(v_reuseFailAlloc_2391_, 1, v___x_2382_);
v___x_2384_ = v_reuseFailAlloc_2391_;
goto v_reusejp_2383_;
}
v_reusejp_2383_:
{
lean_object* v___x_2385_; lean_object* v___x_2386_; lean_object* v___x_2388_; 
v___x_2385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2385_, 0, v_id_2367_);
lean_ctor_set(v___x_2385_, 1, v___x_2384_);
v___x_2386_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2386_, 0, v___x_2385_);
lean_ctor_set(v___x_2386_, 1, v_hv_2362_);
if (v_isShared_2366_ == 0)
{
lean_ctor_set(v___x_2365_, 5, v___x_2386_);
v___x_2388_ = v___x_2365_;
goto v_reusejp_2387_;
}
else
{
lean_object* v_reuseFailAlloc_2390_; 
v_reuseFailAlloc_2390_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2390_, 0, v_own_2357_);
lean_ctor_set(v_reuseFailAlloc_2390_, 1, v_fm_2358_);
lean_ctor_set(v_reuseFailAlloc_2390_, 2, v_locks_2359_);
lean_ctor_set(v_reuseFailAlloc_2390_, 3, v_temp_2360_);
lean_ctor_set(v_reuseFailAlloc_2390_, 4, v_calls_2361_);
lean_ctor_set(v_reuseFailAlloc_2390_, 5, v___x_2386_);
lean_ctor_set(v_reuseFailAlloc_2390_, 6, v_writes_2363_);
v___x_2388_ = v_reuseFailAlloc_2390_;
goto v_reusejp_2387_;
}
v_reusejp_2387_:
{
lean_object* v___x_2389_; 
v___x_2389_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2389_, 0, v___x_2388_);
return v___x_2389_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2397_; 
lean_dec(v_p_2353_);
lean_dec_ref(v_s_2352_);
lean_dec_ref(v_h_2351_);
lean_dec_ref(v_m_2012_);
v___x_2397_ = lean_box(4);
return v___x_2397_;
}
}
}
case 30:
{
lean_object* v_h_2405_; lean_object* v_srcs_2406_; lean_object* v_hv_2407_; uint8_t v___x_2408_; 
v_h_2405_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref(v_h_2405_);
v_srcs_2406_ = lean_ctor_get(v_x_2013_, 1);
lean_inc(v_srcs_2406_);
lean_dec_ref_known(v_x_2013_, 3);
v_hv_2407_ = lean_ctor_get(v_m_2012_, 5);
v___x_2408_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__10(v_h_2405_, v_srcs_2406_, v_hv_2407_);
lean_dec_ref(v_h_2405_);
if (v___x_2408_ == 0)
{
lean_object* v___x_2409_; 
v___x_2409_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2409_, 0, v_m_2012_);
return v___x_2409_;
}
else
{
lean_object* v___x_2410_; 
lean_dec_ref(v_m_2012_);
v___x_2410_ = lean_box(4);
return v___x_2410_;
}
}
case 31:
{
lean_object* v_s_2411_; lean_object* v_p_2412_; lean_object* v_ws_2413_; lean_object* v_locks_2414_; lean_object* v_id_2415_; lean_object* v___x_2416_; lean_object* v_snd_2417_; lean_object* v_fst_2418_; lean_object* v_fst_2419_; lean_object* v___x_2420_; uint8_t v___x_2421_; uint8_t v___x_2422_; 
v_s_2411_ = lean_ctor_get(v_x_2013_, 0);
lean_inc_ref(v_s_2411_);
v_p_2412_ = lean_ctor_get(v_x_2013_, 1);
lean_inc_n(v_p_2412_, 2);
v_ws_2413_ = lean_ctor_get(v_x_2013_, 3);
lean_inc(v_ws_2413_);
lean_dec_ref_known(v_x_2013_, 5);
v_locks_2414_ = lean_ctor_get(v_m_2012_, 2);
lean_inc_n(v_locks_2414_, 2);
v_id_2415_ = lean_ctor_get(v_s_2411_, 0);
lean_inc_n(v_id_2415_, 2);
lean_dec_ref(v_s_2411_);
v___x_2416_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2414_, v_id_2415_, v_p_2412_);
v_snd_2417_ = lean_ctor_get(v___x_2416_, 1);
lean_inc(v_snd_2417_);
v_fst_2418_ = lean_ctor_get(v___x_2416_, 0);
lean_inc(v_fst_2418_);
lean_dec_ref(v___x_2416_);
v_fst_2419_ = lean_ctor_get(v_snd_2417_, 0);
lean_inc_n(v_fst_2419_, 2);
lean_dec(v_snd_2417_);
v___x_2420_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_2012_);
v___x_2421_ = 1;
v___x_2422_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(v___x_2421_, v_fst_2419_, v_fst_2418_, v___x_2420_);
if (v___x_2422_ == 0)
{
lean_object* v___x_2423_; lean_object* v___x_2424_; lean_object* v___x_2425_; 
v___x_2423_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__11(v_p_2412_, v_locks_2414_, v_id_2415_, v_m_2012_, v_ws_2413_);
v___x_2424_ = lp_honk_x2dproof_Honk_Verify_tempM(v___x_2423_, v_fst_2418_, v_fst_2419_, v___x_2421_);
v___x_2425_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2425_, 0, v___x_2424_);
return v___x_2425_;
}
else
{
lean_object* v___x_2426_; 
lean_dec(v_fst_2419_);
lean_dec(v_fst_2418_);
lean_dec(v_id_2415_);
lean_dec(v_locks_2414_);
lean_dec(v_ws_2413_);
lean_dec(v_p_2412_);
lean_dec_ref(v_m_2012_);
v___x_2426_ = lean_box(4);
return v___x_2426_;
}
}
default: 
{
lean_object* v___x_2427_; 
lean_dec_ref(v_x_2013_);
v___x_2427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2427_, 0, v_m_2012_);
return v___x_2427_;
}
}
v___jp_2014_:
{
if (v___y_2015_ == 0)
{
lean_object* v___x_2016_; 
v___x_2016_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2016_, 0, v_m_2012_);
return v___x_2016_;
}
else
{
lean_object* v___x_2017_; 
lean_dec_ref(v_m_2012_);
v___x_2017_ = lean_box(4);
return v___x_2017_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_leafStep(lean_object* v_m_2428_, lean_object* v_e_2429_){
_start:
{
lean_object* v_locks_2430_; lean_object* v_writes_2431_; uint8_t v___x_2432_; 
v_locks_2430_ = lean_ctor_get(v_m_2428_, 2);
v_writes_2431_ = lean_ctor_get(v_m_2428_, 6);
lean_inc_ref(v_e_2429_);
lean_inc(v_locks_2430_);
v___x_2432_ = lp_honk_x2dproof_Honk_Verify_wBad(v_writes_2431_, v_locks_2430_, v_e_2429_);
if (v___x_2432_ == 0)
{
lean_object* v___x_2433_; 
v___x_2433_ = lp_honk_x2dproof_Honk_Verify_leafStep0(v_m_2428_, v_e_2429_);
return v___x_2433_;
}
else
{
lean_object* v___x_2434_; 
lean_dec_ref(v_e_2429_);
lean_dec_ref(v_m_2428_);
v___x_2434_ = lean_box(4);
return v___x_2434_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_callEnd(lean_object* v_m_2435_){
_start:
{
lean_object* v___x_2436_; 
v___x_2436_ = lp_honk_x2dproof_Honk_Verify_callEndO(v_m_2435_);
if (lean_obj_tag(v___x_2436_) == 0)
{
lean_object* v___x_2437_; 
v___x_2437_ = lean_box(4);
return v___x_2437_;
}
else
{
lean_object* v_val_2438_; lean_object* v___x_2440_; uint8_t v_isShared_2441_; uint8_t v_isSharedCheck_2445_; 
v_val_2438_ = lean_ctor_get(v___x_2436_, 0);
v_isSharedCheck_2445_ = !lean_is_exclusive(v___x_2436_);
if (v_isSharedCheck_2445_ == 0)
{
v___x_2440_ = v___x_2436_;
v_isShared_2441_ = v_isSharedCheck_2445_;
goto v_resetjp_2439_;
}
else
{
lean_inc(v_val_2438_);
lean_dec(v___x_2436_);
v___x_2440_ = lean_box(0);
v_isShared_2441_ = v_isSharedCheck_2445_;
goto v_resetjp_2439_;
}
v_resetjp_2439_:
{
lean_object* v___x_2443_; 
if (v_isShared_2441_ == 0)
{
lean_ctor_set_tag(v___x_2440_, 0);
v___x_2443_ = v___x_2440_;
goto v_reusejp_2442_;
}
else
{
lean_object* v_reuseFailAlloc_2444_; 
v_reuseFailAlloc_2444_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2444_, 0, v_val_2438_);
v___x_2443_ = v_reuseFailAlloc_2444_;
goto v_reusejp_2442_;
}
v_reusejp_2442_:
{
return v___x_2443_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_scoped(lean_object* v_ls_2446_, lean_object* v_x_2447_){
_start:
{
switch(lean_obj_tag(v_x_2447_))
{
case 0:
{
lean_object* v_m_2448_; lean_object* v___x_2450_; uint8_t v_isShared_2451_; uint8_t v_isSharedCheck_2456_; 
v_m_2448_ = lean_ctor_get(v_x_2447_, 0);
v_isSharedCheck_2456_ = !lean_is_exclusive(v_x_2447_);
if (v_isSharedCheck_2456_ == 0)
{
v___x_2450_ = v_x_2447_;
v_isShared_2451_ = v_isSharedCheck_2456_;
goto v_resetjp_2449_;
}
else
{
lean_inc(v_m_2448_);
lean_dec(v_x_2447_);
v___x_2450_ = lean_box(0);
v_isShared_2451_ = v_isSharedCheck_2456_;
goto v_resetjp_2449_;
}
v_resetjp_2449_:
{
lean_object* v___x_2452_; lean_object* v___x_2454_; 
v___x_2452_ = lp_honk_x2dproof_Honk_Verify_Own_withSh(v_m_2448_, v_ls_2446_);
if (v_isShared_2451_ == 0)
{
lean_ctor_set(v___x_2450_, 0, v___x_2452_);
v___x_2454_ = v___x_2450_;
goto v_reusejp_2453_;
}
else
{
lean_object* v_reuseFailAlloc_2455_; 
v_reuseFailAlloc_2455_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2455_, 0, v___x_2452_);
v___x_2454_ = v_reuseFailAlloc_2455_;
goto v_reusejp_2453_;
}
v_reusejp_2453_:
{
return v___x_2454_;
}
}
}
case 1:
{
lean_object* v_l_2457_; lean_object* v_m_2458_; lean_object* v___x_2460_; uint8_t v_isShared_2461_; uint8_t v_isSharedCheck_2466_; 
v_l_2457_ = lean_ctor_get(v_x_2447_, 0);
v_m_2458_ = lean_ctor_get(v_x_2447_, 1);
v_isSharedCheck_2466_ = !lean_is_exclusive(v_x_2447_);
if (v_isSharedCheck_2466_ == 0)
{
v___x_2460_ = v_x_2447_;
v_isShared_2461_ = v_isSharedCheck_2466_;
goto v_resetjp_2459_;
}
else
{
lean_inc(v_m_2458_);
lean_inc(v_l_2457_);
lean_dec(v_x_2447_);
v___x_2460_ = lean_box(0);
v_isShared_2461_ = v_isSharedCheck_2466_;
goto v_resetjp_2459_;
}
v_resetjp_2459_:
{
lean_object* v___x_2462_; lean_object* v___x_2464_; 
v___x_2462_ = lp_honk_x2dproof_Honk_Verify_Own_withSh(v_m_2458_, v_ls_2446_);
if (v_isShared_2461_ == 0)
{
lean_ctor_set(v___x_2460_, 1, v___x_2462_);
v___x_2464_ = v___x_2460_;
goto v_reusejp_2463_;
}
else
{
lean_object* v_reuseFailAlloc_2465_; 
v_reuseFailAlloc_2465_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2465_, 0, v_l_2457_);
lean_ctor_set(v_reuseFailAlloc_2465_, 1, v___x_2462_);
v___x_2464_ = v_reuseFailAlloc_2465_;
goto v_reusejp_2463_;
}
v_reusejp_2463_:
{
return v___x_2464_;
}
}
}
case 2:
{
lean_object* v_l_2467_; lean_object* v_m_2468_; lean_object* v___x_2470_; uint8_t v_isShared_2471_; uint8_t v_isSharedCheck_2476_; 
v_l_2467_ = lean_ctor_get(v_x_2447_, 0);
v_m_2468_ = lean_ctor_get(v_x_2447_, 1);
v_isSharedCheck_2476_ = !lean_is_exclusive(v_x_2447_);
if (v_isSharedCheck_2476_ == 0)
{
v___x_2470_ = v_x_2447_;
v_isShared_2471_ = v_isSharedCheck_2476_;
goto v_resetjp_2469_;
}
else
{
lean_inc(v_m_2468_);
lean_inc(v_l_2467_);
lean_dec(v_x_2447_);
v___x_2470_ = lean_box(0);
v_isShared_2471_ = v_isSharedCheck_2476_;
goto v_resetjp_2469_;
}
v_resetjp_2469_:
{
lean_object* v___x_2472_; lean_object* v___x_2474_; 
v___x_2472_ = lp_honk_x2dproof_Honk_Verify_Own_withSh(v_m_2468_, v_ls_2446_);
if (v_isShared_2471_ == 0)
{
lean_ctor_set(v___x_2470_, 1, v___x_2472_);
v___x_2474_ = v___x_2470_;
goto v_reusejp_2473_;
}
else
{
lean_object* v_reuseFailAlloc_2475_; 
v_reuseFailAlloc_2475_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2475_, 0, v_l_2467_);
lean_ctor_set(v_reuseFailAlloc_2475_, 1, v___x_2472_);
v___x_2474_ = v_reuseFailAlloc_2475_;
goto v_reusejp_2473_;
}
v_reusejp_2473_:
{
return v___x_2474_;
}
}
}
default: 
{
return v_x_2447_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_scoped___boxed(lean_object* v_ls_2477_, lean_object* v_x_2478_){
_start:
{
lean_object* v_res_2479_; 
v_res_2479_ = lp_honk_x2dproof_Honk_Verify_Out_scoped(v_ls_2477_, v_x_2478_);
lean_dec_ref(v_ls_2477_);
return v_res_2479_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_overlap_match__1_splitter___redArg(lean_object* v_x_2480_, lean_object* v_x_2481_, lean_object* v_h__1_2482_, lean_object* v_h__2_2483_){
_start:
{
if (lean_obj_tag(v_x_2480_) == 1)
{
if (lean_obj_tag(v_x_2481_) == 1)
{
lean_object* v_head_2484_; lean_object* v_tail_2485_; lean_object* v_head_2486_; lean_object* v_tail_2487_; lean_object* v___x_2488_; 
lean_dec(v_h__2_2483_);
v_head_2484_ = lean_ctor_get(v_x_2480_, 0);
lean_inc(v_head_2484_);
v_tail_2485_ = lean_ctor_get(v_x_2480_, 1);
lean_inc(v_tail_2485_);
lean_dec_ref_known(v_x_2480_, 2);
v_head_2486_ = lean_ctor_get(v_x_2481_, 0);
lean_inc(v_head_2486_);
v_tail_2487_ = lean_ctor_get(v_x_2481_, 1);
lean_inc(v_tail_2487_);
lean_dec_ref_known(v_x_2481_, 2);
v___x_2488_ = lean_apply_4(v_h__1_2482_, v_head_2484_, v_tail_2485_, v_head_2486_, v_tail_2487_);
return v___x_2488_;
}
else
{
lean_object* v___x_2489_; 
lean_dec(v_h__1_2482_);
v___x_2489_ = lean_apply_3(v_h__2_2483_, v_x_2480_, v_x_2481_, lean_box(0));
return v___x_2489_;
}
}
else
{
lean_object* v___x_2490_; 
lean_dec(v_h__1_2482_);
v___x_2490_ = lean_apply_3(v_h__2_2483_, v_x_2480_, v_x_2481_, lean_box(0));
return v___x_2490_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_overlap_match__1_splitter(lean_object* v_motive_2491_, lean_object* v_x_2492_, lean_object* v_x_2493_, lean_object* v_h__1_2494_, lean_object* v_h__2_2495_){
_start:
{
if (lean_obj_tag(v_x_2492_) == 1)
{
if (lean_obj_tag(v_x_2493_) == 1)
{
lean_object* v_head_2496_; lean_object* v_tail_2497_; lean_object* v_head_2498_; lean_object* v_tail_2499_; lean_object* v___x_2500_; 
lean_dec(v_h__2_2495_);
v_head_2496_ = lean_ctor_get(v_x_2492_, 0);
lean_inc(v_head_2496_);
v_tail_2497_ = lean_ctor_get(v_x_2492_, 1);
lean_inc(v_tail_2497_);
lean_dec_ref_known(v_x_2492_, 2);
v_head_2498_ = lean_ctor_get(v_x_2493_, 0);
lean_inc(v_head_2498_);
v_tail_2499_ = lean_ctor_get(v_x_2493_, 1);
lean_inc(v_tail_2499_);
lean_dec_ref_known(v_x_2493_, 2);
v___x_2500_ = lean_apply_4(v_h__1_2494_, v_head_2496_, v_tail_2497_, v_head_2498_, v_tail_2499_);
return v___x_2500_;
}
else
{
lean_object* v___x_2501_; 
lean_dec(v_h__1_2494_);
v___x_2501_ = lean_apply_3(v_h__2_2495_, v_x_2492_, v_x_2493_, lean_box(0));
return v___x_2501_;
}
}
else
{
lean_object* v___x_2502_; 
lean_dec(v_h__1_2494_);
v___x_2502_ = lean_apply_3(v_h__2_2495_, v_x_2492_, v_x_2493_, lean_box(0));
return v___x_2502_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_segMatch_match__1_splitter___redArg(lean_object* v_x_2503_, lean_object* v_x_2504_, lean_object* v_h__1_2505_, lean_object* v_h__2_2506_, lean_object* v_h__3_2507_, lean_object* v_h__4_2508_, lean_object* v_h__5_2509_){
_start:
{
switch(lean_obj_tag(v_x_2503_))
{
case 5:
{
lean_dec(v_h__4_2508_);
lean_dec(v_h__3_2507_);
switch(lean_obj_tag(v_x_2504_))
{
case 5:
{
lean_object* v_g_2510_; lean_object* v_n_2511_; lean_object* v_g_2512_; lean_object* v_n_2513_; lean_object* v___x_2514_; 
lean_dec(v_h__5_2509_);
lean_dec(v_h__2_2506_);
v_g_2510_ = lean_ctor_get(v_x_2503_, 0);
lean_inc(v_g_2510_);
v_n_2511_ = lean_ctor_get(v_x_2503_, 1);
lean_inc(v_n_2511_);
lean_dec_ref_known(v_x_2503_, 2);
v_g_2512_ = lean_ctor_get(v_x_2504_, 0);
lean_inc(v_g_2512_);
v_n_2513_ = lean_ctor_get(v_x_2504_, 1);
lean_inc(v_n_2513_);
lean_dec_ref_known(v_x_2504_, 2);
v___x_2514_ = lean_apply_4(v_h__1_2505_, v_g_2510_, v_n_2511_, v_g_2512_, v_n_2513_);
return v___x_2514_;
}
case 6:
{
lean_object* v_g_2515_; lean_object* v_n_2516_; lean_object* v_g_2517_; lean_object* v_n_2518_; lean_object* v___x_2519_; 
lean_dec(v_h__5_2509_);
lean_dec(v_h__1_2505_);
v_g_2515_ = lean_ctor_get(v_x_2503_, 0);
lean_inc(v_g_2515_);
v_n_2516_ = lean_ctor_get(v_x_2503_, 1);
lean_inc(v_n_2516_);
lean_dec_ref_known(v_x_2503_, 2);
v_g_2517_ = lean_ctor_get(v_x_2504_, 0);
lean_inc(v_g_2517_);
v_n_2518_ = lean_ctor_get(v_x_2504_, 1);
lean_inc(v_n_2518_);
lean_dec_ref_known(v_x_2504_, 2);
v___x_2519_ = lean_apply_4(v_h__2_2506_, v_g_2515_, v_n_2516_, v_g_2517_, v_n_2518_);
return v___x_2519_;
}
default: 
{
lean_object* v___x_2520_; 
lean_dec(v_h__2_2506_);
lean_dec(v_h__1_2505_);
v___x_2520_ = lean_apply_6(v_h__5_2509_, v_x_2503_, v_x_2504_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2520_;
}
}
}
case 6:
{
lean_dec(v_h__2_2506_);
lean_dec(v_h__1_2505_);
switch(lean_obj_tag(v_x_2504_))
{
case 5:
{
lean_object* v_g_2521_; lean_object* v_n_2522_; lean_object* v_g_2523_; lean_object* v_n_2524_; lean_object* v___x_2525_; 
lean_dec(v_h__5_2509_);
lean_dec(v_h__4_2508_);
v_g_2521_ = lean_ctor_get(v_x_2503_, 0);
lean_inc(v_g_2521_);
v_n_2522_ = lean_ctor_get(v_x_2503_, 1);
lean_inc(v_n_2522_);
lean_dec_ref_known(v_x_2503_, 2);
v_g_2523_ = lean_ctor_get(v_x_2504_, 0);
lean_inc(v_g_2523_);
v_n_2524_ = lean_ctor_get(v_x_2504_, 1);
lean_inc(v_n_2524_);
lean_dec_ref_known(v_x_2504_, 2);
v___x_2525_ = lean_apply_4(v_h__3_2507_, v_g_2521_, v_n_2522_, v_g_2523_, v_n_2524_);
return v___x_2525_;
}
case 6:
{
lean_object* v_g_2526_; lean_object* v_n_2527_; lean_object* v_g_2528_; lean_object* v_n_2529_; lean_object* v___x_2530_; 
lean_dec(v_h__5_2509_);
lean_dec(v_h__3_2507_);
v_g_2526_ = lean_ctor_get(v_x_2503_, 0);
lean_inc(v_g_2526_);
v_n_2527_ = lean_ctor_get(v_x_2503_, 1);
lean_inc(v_n_2527_);
lean_dec_ref_known(v_x_2503_, 2);
v_g_2528_ = lean_ctor_get(v_x_2504_, 0);
lean_inc(v_g_2528_);
v_n_2529_ = lean_ctor_get(v_x_2504_, 1);
lean_inc(v_n_2529_);
lean_dec_ref_known(v_x_2504_, 2);
v___x_2530_ = lean_apply_4(v_h__4_2508_, v_g_2526_, v_n_2527_, v_g_2528_, v_n_2529_);
return v___x_2530_;
}
default: 
{
lean_object* v___x_2531_; 
lean_dec(v_h__4_2508_);
lean_dec(v_h__3_2507_);
v___x_2531_ = lean_apply_6(v_h__5_2509_, v_x_2503_, v_x_2504_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2531_;
}
}
}
default: 
{
lean_object* v___x_2532_; 
lean_dec(v_h__4_2508_);
lean_dec(v_h__3_2507_);
lean_dec(v_h__2_2506_);
lean_dec(v_h__1_2505_);
v___x_2532_ = lean_apply_6(v_h__5_2509_, v_x_2503_, v_x_2504_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2532_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_segMatch_match__1_splitter(lean_object* v_motive_2533_, lean_object* v_x_2534_, lean_object* v_x_2535_, lean_object* v_h__1_2536_, lean_object* v_h__2_2537_, lean_object* v_h__3_2538_, lean_object* v_h__4_2539_, lean_object* v_h__5_2540_){
_start:
{
switch(lean_obj_tag(v_x_2534_))
{
case 5:
{
lean_dec(v_h__4_2539_);
lean_dec(v_h__3_2538_);
switch(lean_obj_tag(v_x_2535_))
{
case 5:
{
lean_object* v_g_2541_; lean_object* v_n_2542_; lean_object* v_g_2543_; lean_object* v_n_2544_; lean_object* v___x_2545_; 
lean_dec(v_h__5_2540_);
lean_dec(v_h__2_2537_);
v_g_2541_ = lean_ctor_get(v_x_2534_, 0);
lean_inc(v_g_2541_);
v_n_2542_ = lean_ctor_get(v_x_2534_, 1);
lean_inc(v_n_2542_);
lean_dec_ref_known(v_x_2534_, 2);
v_g_2543_ = lean_ctor_get(v_x_2535_, 0);
lean_inc(v_g_2543_);
v_n_2544_ = lean_ctor_get(v_x_2535_, 1);
lean_inc(v_n_2544_);
lean_dec_ref_known(v_x_2535_, 2);
v___x_2545_ = lean_apply_4(v_h__1_2536_, v_g_2541_, v_n_2542_, v_g_2543_, v_n_2544_);
return v___x_2545_;
}
case 6:
{
lean_object* v_g_2546_; lean_object* v_n_2547_; lean_object* v_g_2548_; lean_object* v_n_2549_; lean_object* v___x_2550_; 
lean_dec(v_h__5_2540_);
lean_dec(v_h__1_2536_);
v_g_2546_ = lean_ctor_get(v_x_2534_, 0);
lean_inc(v_g_2546_);
v_n_2547_ = lean_ctor_get(v_x_2534_, 1);
lean_inc(v_n_2547_);
lean_dec_ref_known(v_x_2534_, 2);
v_g_2548_ = lean_ctor_get(v_x_2535_, 0);
lean_inc(v_g_2548_);
v_n_2549_ = lean_ctor_get(v_x_2535_, 1);
lean_inc(v_n_2549_);
lean_dec_ref_known(v_x_2535_, 2);
v___x_2550_ = lean_apply_4(v_h__2_2537_, v_g_2546_, v_n_2547_, v_g_2548_, v_n_2549_);
return v___x_2550_;
}
default: 
{
lean_object* v___x_2551_; 
lean_dec(v_h__2_2537_);
lean_dec(v_h__1_2536_);
v___x_2551_ = lean_apply_6(v_h__5_2540_, v_x_2534_, v_x_2535_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2551_;
}
}
}
case 6:
{
lean_dec(v_h__2_2537_);
lean_dec(v_h__1_2536_);
switch(lean_obj_tag(v_x_2535_))
{
case 5:
{
lean_object* v_g_2552_; lean_object* v_n_2553_; lean_object* v_g_2554_; lean_object* v_n_2555_; lean_object* v___x_2556_; 
lean_dec(v_h__5_2540_);
lean_dec(v_h__4_2539_);
v_g_2552_ = lean_ctor_get(v_x_2534_, 0);
lean_inc(v_g_2552_);
v_n_2553_ = lean_ctor_get(v_x_2534_, 1);
lean_inc(v_n_2553_);
lean_dec_ref_known(v_x_2534_, 2);
v_g_2554_ = lean_ctor_get(v_x_2535_, 0);
lean_inc(v_g_2554_);
v_n_2555_ = lean_ctor_get(v_x_2535_, 1);
lean_inc(v_n_2555_);
lean_dec_ref_known(v_x_2535_, 2);
v___x_2556_ = lean_apply_4(v_h__3_2538_, v_g_2552_, v_n_2553_, v_g_2554_, v_n_2555_);
return v___x_2556_;
}
case 6:
{
lean_object* v_g_2557_; lean_object* v_n_2558_; lean_object* v_g_2559_; lean_object* v_n_2560_; lean_object* v___x_2561_; 
lean_dec(v_h__5_2540_);
lean_dec(v_h__3_2538_);
v_g_2557_ = lean_ctor_get(v_x_2534_, 0);
lean_inc(v_g_2557_);
v_n_2558_ = lean_ctor_get(v_x_2534_, 1);
lean_inc(v_n_2558_);
lean_dec_ref_known(v_x_2534_, 2);
v_g_2559_ = lean_ctor_get(v_x_2535_, 0);
lean_inc(v_g_2559_);
v_n_2560_ = lean_ctor_get(v_x_2535_, 1);
lean_inc(v_n_2560_);
lean_dec_ref_known(v_x_2535_, 2);
v___x_2561_ = lean_apply_4(v_h__4_2539_, v_g_2557_, v_n_2558_, v_g_2559_, v_n_2560_);
return v___x_2561_;
}
default: 
{
lean_object* v___x_2562_; 
lean_dec(v_h__4_2539_);
lean_dec(v_h__3_2538_);
v___x_2562_ = lean_apply_6(v_h__5_2540_, v_x_2534_, v_x_2535_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2562_;
}
}
}
default: 
{
lean_object* v___x_2563_; 
lean_dec(v_h__4_2539_);
lean_dec(v_h__3_2538_);
lean_dec(v_h__2_2537_);
lean_dec(v_h__1_2536_);
v___x_2563_ = lean_apply_6(v_h__5_2540_, v_x_2534_, v_x_2535_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2563_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_tempM_match__1_splitter___redArg(lean_object* v_x_2564_, lean_object* v_h__1_2565_, lean_object* v_h__2_2566_){
_start:
{
if (lean_obj_tag(v_x_2564_) == 0)
{
lean_object* v___x_2567_; lean_object* v___x_2568_; 
lean_dec(v_h__1_2565_);
v___x_2567_ = lean_box(0);
v___x_2568_ = lean_apply_1(v_h__2_2566_, v___x_2567_);
return v___x_2568_;
}
else
{
lean_object* v_head_2569_; lean_object* v_tail_2570_; lean_object* v___x_2571_; 
lean_dec(v_h__2_2566_);
v_head_2569_ = lean_ctor_get(v_x_2564_, 0);
lean_inc(v_head_2569_);
v_tail_2570_ = lean_ctor_get(v_x_2564_, 1);
lean_inc(v_tail_2570_);
lean_dec_ref_known(v_x_2564_, 2);
v___x_2571_ = lean_apply_2(v_h__1_2565_, v_head_2569_, v_tail_2570_);
return v___x_2571_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_tempM_match__1_splitter(lean_object* v_motive_2572_, lean_object* v_x_2573_, lean_object* v_h__1_2574_, lean_object* v_h__2_2575_){
_start:
{
if (lean_obj_tag(v_x_2573_) == 0)
{
lean_object* v___x_2576_; lean_object* v___x_2577_; 
lean_dec(v_h__1_2574_);
v___x_2576_ = lean_box(0);
v___x_2577_ = lean_apply_1(v_h__2_2575_, v___x_2576_);
return v___x_2577_;
}
else
{
lean_object* v_head_2578_; lean_object* v_tail_2579_; lean_object* v___x_2580_; 
lean_dec(v_h__2_2575_);
v_head_2578_ = lean_ctor_get(v_x_2573_, 0);
lean_inc(v_head_2578_);
v_tail_2579_ = lean_ctor_get(v_x_2573_, 1);
lean_inc(v_tail_2579_);
lean_dec_ref_known(v_x_2573_, 2);
v___x_2580_ = lean_apply_2(v_h__1_2574_, v_head_2578_, v_tail_2579_);
return v___x_2580_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_newTemp_match__1_splitter___redArg(lean_object* v_x_2581_, lean_object* v_h__1_2582_, lean_object* v_h__2_2583_){
_start:
{
if (lean_obj_tag(v_x_2581_) == 0)
{
lean_object* v___x_2584_; lean_object* v___x_2585_; 
lean_dec(v_h__1_2582_);
v___x_2584_ = lean_box(0);
v___x_2585_ = lean_apply_1(v_h__2_2583_, v___x_2584_);
return v___x_2585_;
}
else
{
lean_object* v_head_2586_; lean_object* v_tail_2587_; lean_object* v___x_2588_; 
lean_dec(v_h__2_2583_);
v_head_2586_ = lean_ctor_get(v_x_2581_, 0);
lean_inc(v_head_2586_);
v_tail_2587_ = lean_ctor_get(v_x_2581_, 1);
lean_inc(v_tail_2587_);
lean_dec_ref_known(v_x_2581_, 2);
v___x_2588_ = lean_apply_2(v_h__1_2582_, v_head_2586_, v_tail_2587_);
return v___x_2588_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_newTemp_match__1_splitter(lean_object* v_motive_2589_, lean_object* v_x_2590_, lean_object* v_h__1_2591_, lean_object* v_h__2_2592_){
_start:
{
if (lean_obj_tag(v_x_2590_) == 0)
{
lean_object* v___x_2593_; lean_object* v___x_2594_; 
lean_dec(v_h__1_2591_);
v___x_2593_ = lean_box(0);
v___x_2594_ = lean_apply_1(v_h__2_2592_, v___x_2593_);
return v___x_2594_;
}
else
{
lean_object* v_head_2595_; lean_object* v_tail_2596_; lean_object* v___x_2597_; 
lean_dec(v_h__2_2592_);
v_head_2595_ = lean_ctor_get(v_x_2590_, 0);
lean_inc(v_head_2595_);
v_tail_2596_ = lean_ctor_get(v_x_2590_, 1);
lean_inc(v_tail_2596_);
lean_dec_ref_known(v_x_2590_, 2);
v___x_2597_ = lean_apply_2(v_h__1_2591_, v_head_2595_, v_tail_2596_);
return v___x_2597_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_isIndex_match__1_splitter___redArg(lean_object* v_x_2598_, lean_object* v_h__1_2599_, lean_object* v_h__2_2600_, lean_object* v_h__3_2601_, lean_object* v_h__4_2602_, lean_object* v_h__5_2603_, lean_object* v_h__6_2604_){
_start:
{
switch(lean_obj_tag(v_x_2598_))
{
case 1:
{
lean_object* v_n_2605_; lean_object* v___x_2606_; 
lean_dec(v_h__6_2604_);
lean_dec(v_h__5_2603_);
lean_dec(v_h__4_2602_);
lean_dec(v_h__3_2601_);
lean_dec(v_h__2_2600_);
v_n_2605_ = lean_ctor_get(v_x_2598_, 0);
lean_inc(v_n_2605_);
lean_dec_ref_known(v_x_2598_, 1);
v___x_2606_ = lean_apply_1(v_h__1_2599_, v_n_2605_);
return v___x_2606_;
}
case 2:
{
lean_object* v___x_2607_; lean_object* v___x_2608_; 
lean_dec(v_h__6_2604_);
lean_dec(v_h__5_2603_);
lean_dec(v_h__4_2602_);
lean_dec(v_h__3_2601_);
lean_dec(v_h__1_2599_);
v___x_2607_ = lean_box(0);
v___x_2608_ = lean_apply_1(v_h__2_2600_, v___x_2607_);
return v___x_2608_;
}
case 3:
{
lean_object* v___x_2609_; lean_object* v___x_2610_; 
lean_dec(v_h__6_2604_);
lean_dec(v_h__5_2603_);
lean_dec(v_h__4_2602_);
lean_dec(v_h__2_2600_);
lean_dec(v_h__1_2599_);
v___x_2609_ = lean_box(0);
v___x_2610_ = lean_apply_1(v_h__3_2601_, v___x_2609_);
return v___x_2610_;
}
case 5:
{
lean_object* v_g_2611_; lean_object* v_n_2612_; lean_object* v___x_2613_; 
lean_dec(v_h__6_2604_);
lean_dec(v_h__5_2603_);
lean_dec(v_h__3_2601_);
lean_dec(v_h__2_2600_);
lean_dec(v_h__1_2599_);
v_g_2611_ = lean_ctor_get(v_x_2598_, 0);
lean_inc(v_g_2611_);
v_n_2612_ = lean_ctor_get(v_x_2598_, 1);
lean_inc(v_n_2612_);
lean_dec_ref_known(v_x_2598_, 2);
v___x_2613_ = lean_apply_2(v_h__4_2602_, v_g_2611_, v_n_2612_);
return v___x_2613_;
}
case 6:
{
lean_object* v_g_2614_; lean_object* v_n_2615_; lean_object* v___x_2616_; 
lean_dec(v_h__6_2604_);
lean_dec(v_h__4_2602_);
lean_dec(v_h__3_2601_);
lean_dec(v_h__2_2600_);
lean_dec(v_h__1_2599_);
v_g_2614_ = lean_ctor_get(v_x_2598_, 0);
lean_inc(v_g_2614_);
v_n_2615_ = lean_ctor_get(v_x_2598_, 1);
lean_inc(v_n_2615_);
lean_dec_ref_known(v_x_2598_, 2);
v___x_2616_ = lean_apply_2(v_h__5_2603_, v_g_2614_, v_n_2615_);
return v___x_2616_;
}
default: 
{
lean_object* v___x_2617_; 
lean_dec(v_h__5_2603_);
lean_dec(v_h__4_2602_);
lean_dec(v_h__3_2601_);
lean_dec(v_h__2_2600_);
lean_dec(v_h__1_2599_);
v___x_2617_ = lean_apply_6(v_h__6_2604_, v_x_2598_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2617_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_isIndex_match__1_splitter(lean_object* v_motive_2618_, lean_object* v_x_2619_, lean_object* v_h__1_2620_, lean_object* v_h__2_2621_, lean_object* v_h__3_2622_, lean_object* v_h__4_2623_, lean_object* v_h__5_2624_, lean_object* v_h__6_2625_){
_start:
{
switch(lean_obj_tag(v_x_2619_))
{
case 1:
{
lean_object* v_n_2626_; lean_object* v___x_2627_; 
lean_dec(v_h__6_2625_);
lean_dec(v_h__5_2624_);
lean_dec(v_h__4_2623_);
lean_dec(v_h__3_2622_);
lean_dec(v_h__2_2621_);
v_n_2626_ = lean_ctor_get(v_x_2619_, 0);
lean_inc(v_n_2626_);
lean_dec_ref_known(v_x_2619_, 1);
v___x_2627_ = lean_apply_1(v_h__1_2620_, v_n_2626_);
return v___x_2627_;
}
case 2:
{
lean_object* v___x_2628_; lean_object* v___x_2629_; 
lean_dec(v_h__6_2625_);
lean_dec(v_h__5_2624_);
lean_dec(v_h__4_2623_);
lean_dec(v_h__3_2622_);
lean_dec(v_h__1_2620_);
v___x_2628_ = lean_box(0);
v___x_2629_ = lean_apply_1(v_h__2_2621_, v___x_2628_);
return v___x_2629_;
}
case 3:
{
lean_object* v___x_2630_; lean_object* v___x_2631_; 
lean_dec(v_h__6_2625_);
lean_dec(v_h__5_2624_);
lean_dec(v_h__4_2623_);
lean_dec(v_h__2_2621_);
lean_dec(v_h__1_2620_);
v___x_2630_ = lean_box(0);
v___x_2631_ = lean_apply_1(v_h__3_2622_, v___x_2630_);
return v___x_2631_;
}
case 5:
{
lean_object* v_g_2632_; lean_object* v_n_2633_; lean_object* v___x_2634_; 
lean_dec(v_h__6_2625_);
lean_dec(v_h__5_2624_);
lean_dec(v_h__3_2622_);
lean_dec(v_h__2_2621_);
lean_dec(v_h__1_2620_);
v_g_2632_ = lean_ctor_get(v_x_2619_, 0);
lean_inc(v_g_2632_);
v_n_2633_ = lean_ctor_get(v_x_2619_, 1);
lean_inc(v_n_2633_);
lean_dec_ref_known(v_x_2619_, 2);
v___x_2634_ = lean_apply_2(v_h__4_2623_, v_g_2632_, v_n_2633_);
return v___x_2634_;
}
case 6:
{
lean_object* v_g_2635_; lean_object* v_n_2636_; lean_object* v___x_2637_; 
lean_dec(v_h__6_2625_);
lean_dec(v_h__4_2623_);
lean_dec(v_h__3_2622_);
lean_dec(v_h__2_2621_);
lean_dec(v_h__1_2620_);
v_g_2635_ = lean_ctor_get(v_x_2619_, 0);
lean_inc(v_g_2635_);
v_n_2636_ = lean_ctor_get(v_x_2619_, 1);
lean_inc(v_n_2636_);
lean_dec_ref_known(v_x_2619_, 2);
v___x_2637_ = lean_apply_2(v_h__5_2624_, v_g_2635_, v_n_2636_);
return v___x_2637_;
}
default: 
{
lean_object* v___x_2638_; 
lean_dec(v_h__5_2624_);
lean_dec(v_h__4_2623_);
lean_dec(v_h__3_2622_);
lean_dec(v_h__2_2621_);
lean_dec(v_h__1_2620_);
v___x_2638_ = lean_apply_6(v_h__6_2625_, v_x_2619_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2638_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_wild_match__1_splitter___redArg(lean_object* v_x_2639_, lean_object* v_h__1_2640_, lean_object* v_h__2_2641_, lean_object* v_h__3_2642_, lean_object* v_h__4_2643_, lean_object* v_h__5_2644_){
_start:
{
switch(lean_obj_tag(v_x_2639_))
{
case 2:
{
lean_object* v___x_2645_; lean_object* v___x_2646_; 
lean_dec(v_h__5_2644_);
lean_dec(v_h__4_2643_);
lean_dec(v_h__3_2642_);
lean_dec(v_h__2_2641_);
v___x_2645_ = lean_box(0);
v___x_2646_ = lean_apply_1(v_h__1_2640_, v___x_2645_);
return v___x_2646_;
}
case 3:
{
lean_object* v___x_2647_; lean_object* v___x_2648_; 
lean_dec(v_h__5_2644_);
lean_dec(v_h__4_2643_);
lean_dec(v_h__3_2642_);
lean_dec(v_h__1_2640_);
v___x_2647_ = lean_box(0);
v___x_2648_ = lean_apply_1(v_h__2_2641_, v___x_2647_);
return v___x_2648_;
}
case 5:
{
lean_object* v_g_2649_; lean_object* v_n_2650_; lean_object* v___x_2651_; 
lean_dec(v_h__5_2644_);
lean_dec(v_h__4_2643_);
lean_dec(v_h__2_2641_);
lean_dec(v_h__1_2640_);
v_g_2649_ = lean_ctor_get(v_x_2639_, 0);
lean_inc(v_g_2649_);
v_n_2650_ = lean_ctor_get(v_x_2639_, 1);
lean_inc(v_n_2650_);
lean_dec_ref_known(v_x_2639_, 2);
v___x_2651_ = lean_apply_2(v_h__3_2642_, v_g_2649_, v_n_2650_);
return v___x_2651_;
}
case 6:
{
lean_object* v_g_2652_; lean_object* v_n_2653_; lean_object* v___x_2654_; 
lean_dec(v_h__5_2644_);
lean_dec(v_h__3_2642_);
lean_dec(v_h__2_2641_);
lean_dec(v_h__1_2640_);
v_g_2652_ = lean_ctor_get(v_x_2639_, 0);
lean_inc(v_g_2652_);
v_n_2653_ = lean_ctor_get(v_x_2639_, 1);
lean_inc(v_n_2653_);
lean_dec_ref_known(v_x_2639_, 2);
v___x_2654_ = lean_apply_2(v_h__4_2643_, v_g_2652_, v_n_2653_);
return v___x_2654_;
}
default: 
{
lean_object* v___x_2655_; 
lean_dec(v_h__4_2643_);
lean_dec(v_h__3_2642_);
lean_dec(v_h__2_2641_);
lean_dec(v_h__1_2640_);
v___x_2655_ = lean_apply_5(v_h__5_2644_, v_x_2639_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2655_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_wild_match__1_splitter(lean_object* v_motive_2656_, lean_object* v_x_2657_, lean_object* v_h__1_2658_, lean_object* v_h__2_2659_, lean_object* v_h__3_2660_, lean_object* v_h__4_2661_, lean_object* v_h__5_2662_){
_start:
{
switch(lean_obj_tag(v_x_2657_))
{
case 2:
{
lean_object* v___x_2663_; lean_object* v___x_2664_; 
lean_dec(v_h__5_2662_);
lean_dec(v_h__4_2661_);
lean_dec(v_h__3_2660_);
lean_dec(v_h__2_2659_);
v___x_2663_ = lean_box(0);
v___x_2664_ = lean_apply_1(v_h__1_2658_, v___x_2663_);
return v___x_2664_;
}
case 3:
{
lean_object* v___x_2665_; lean_object* v___x_2666_; 
lean_dec(v_h__5_2662_);
lean_dec(v_h__4_2661_);
lean_dec(v_h__3_2660_);
lean_dec(v_h__1_2658_);
v___x_2665_ = lean_box(0);
v___x_2666_ = lean_apply_1(v_h__2_2659_, v___x_2665_);
return v___x_2666_;
}
case 5:
{
lean_object* v_g_2667_; lean_object* v_n_2668_; lean_object* v___x_2669_; 
lean_dec(v_h__5_2662_);
lean_dec(v_h__4_2661_);
lean_dec(v_h__2_2659_);
lean_dec(v_h__1_2658_);
v_g_2667_ = lean_ctor_get(v_x_2657_, 0);
lean_inc(v_g_2667_);
v_n_2668_ = lean_ctor_get(v_x_2657_, 1);
lean_inc(v_n_2668_);
lean_dec_ref_known(v_x_2657_, 2);
v___x_2669_ = lean_apply_2(v_h__3_2660_, v_g_2667_, v_n_2668_);
return v___x_2669_;
}
case 6:
{
lean_object* v_g_2670_; lean_object* v_n_2671_; lean_object* v___x_2672_; 
lean_dec(v_h__5_2662_);
lean_dec(v_h__3_2660_);
lean_dec(v_h__2_2659_);
lean_dec(v_h__1_2658_);
v_g_2670_ = lean_ctor_get(v_x_2657_, 0);
lean_inc(v_g_2670_);
v_n_2671_ = lean_ctor_get(v_x_2657_, 1);
lean_inc(v_n_2671_);
lean_dec_ref_known(v_x_2657_, 2);
v___x_2672_ = lean_apply_2(v_h__4_2661_, v_g_2670_, v_n_2671_);
return v___x_2672_;
}
default: 
{
lean_object* v___x_2673_; 
lean_dec(v_h__4_2661_);
lean_dec(v_h__3_2660_);
lean_dec(v_h__2_2659_);
lean_dec(v_h__1_2658_);
v___x_2673_ = lean_apply_5(v_h__5_2662_, v_x_2657_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2673_;
}
}
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_endF___closed__2(void){
_start:
{
uint8_t v___x_2676_; lean_object* v___x_2677_; 
v___x_2676_ = 0;
v___x_2677_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_2676_);
return v___x_2677_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_endF(lean_object* v_pos_2678_, lean_object* v_cv_2679_, lean_object* v_x_2680_){
_start:
{
lean_object* v_snd_2681_; lean_object* v_snd_2682_; lean_object* v_fst_2683_; lean_object* v_snd_2684_; lean_object* v_fst_2685_; lean_object* v_fst_2686_; lean_object* v_snd_2687_; lean_object* v___x_2689_; uint8_t v_isShared_2690_; uint8_t v_isSharedCheck_2712_; 
v_snd_2681_ = lean_ctor_get(v_x_2680_, 1);
lean_inc(v_snd_2681_);
v_snd_2682_ = lean_ctor_get(v_snd_2681_, 1);
lean_inc(v_snd_2682_);
v_fst_2683_ = lean_ctor_get(v_cv_2679_, 0);
lean_inc(v_fst_2683_);
v_snd_2684_ = lean_ctor_get(v_cv_2679_, 1);
lean_inc(v_snd_2684_);
lean_dec_ref(v_cv_2679_);
v_fst_2685_ = lean_ctor_get(v_x_2680_, 0);
lean_inc(v_fst_2685_);
lean_dec_ref(v_x_2680_);
v_fst_2686_ = lean_ctor_get(v_snd_2681_, 0);
lean_inc(v_fst_2686_);
lean_dec(v_snd_2681_);
v_snd_2687_ = lean_ctor_get(v_snd_2682_, 1);
v_isSharedCheck_2712_ = !lean_is_exclusive(v_snd_2682_);
if (v_isSharedCheck_2712_ == 0)
{
lean_object* v_unused_2713_; 
v_unused_2713_ = lean_ctor_get(v_snd_2682_, 0);
lean_dec(v_unused_2713_);
v___x_2689_ = v_snd_2682_;
v_isShared_2690_ = v_isSharedCheck_2712_;
goto v_resetjp_2688_;
}
else
{
lean_inc(v_snd_2687_);
lean_dec(v_snd_2682_);
v___x_2689_ = lean_box(0);
v_isShared_2690_ = v_isSharedCheck_2712_;
goto v_resetjp_2688_;
}
v_resetjp_2688_:
{
lean_object* v___y_2692_; uint8_t v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; uint8_t v___x_2709_; 
v___x_2706_ = lp_honk_x2dproof_Honk_Verify_VS_get(v_snd_2684_, v_snd_2687_);
v___x_2707_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_2706_);
v___x_2708_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_endF___closed__2, &lp_honk_x2dproof_Honk_Verify_endF___closed__2_once, _init_lp_honk_x2dproof_Honk_Verify_endF___closed__2);
v___x_2709_ = lean_nat_dec_eq(v___x_2707_, v___x_2708_);
lean_dec(v___x_2707_);
if (v___x_2709_ == 0)
{
uint8_t v___x_2710_; 
lean_inc(v_fst_2686_);
v___x_2710_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(v_fst_2686_);
if (v___x_2710_ == 0)
{
goto v___jp_2697_;
}
else
{
uint8_t v___x_2711_; 
v___x_2711_ = lp_honk_x2dproof_Honk_Verify_movedOut(v_fst_2685_, v_fst_2686_, v_snd_2684_);
if (v___x_2711_ == 0)
{
lean_dec(v_fst_2686_);
lean_dec(v_fst_2685_);
lean_dec_ref(v_pos_2678_);
v___y_2692_ = v_fst_2683_;
goto v___jp_2691_;
}
else
{
goto v___jp_2697_;
}
}
}
else
{
lean_dec(v_fst_2686_);
lean_dec(v_fst_2685_);
lean_dec_ref(v_pos_2678_);
v___y_2692_ = v_fst_2683_;
goto v___jp_2691_;
}
v___jp_2691_:
{
lean_object* v___x_2693_; lean_object* v___x_2695_; 
v___x_2693_ = lp_honk_x2dproof_Honk_Verify_VS_del(v_snd_2684_, v_snd_2687_);
lean_dec(v_snd_2687_);
if (v_isShared_2690_ == 0)
{
lean_ctor_set(v___x_2689_, 1, v___x_2693_);
lean_ctor_set(v___x_2689_, 0, v___y_2692_);
v___x_2695_ = v___x_2689_;
goto v_reusejp_2694_;
}
else
{
lean_object* v_reuseFailAlloc_2696_; 
v_reuseFailAlloc_2696_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2696_, 0, v___y_2692_);
lean_ctor_set(v_reuseFailAlloc_2696_, 1, v___x_2693_);
v___x_2695_ = v_reuseFailAlloc_2696_;
goto v_reusejp_2694_;
}
v_reusejp_2694_:
{
return v___x_2695_;
}
}
v___jp_2697_:
{
lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; lean_object* v___x_2703_; lean_object* v___x_2704_; lean_object* v___x_2705_; 
v___x_2698_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_endF___closed__0));
v___x_2699_ = l_Int_repr(v_fst_2685_);
lean_dec(v_fst_2685_);
v___x_2700_ = lean_string_append(v___x_2698_, v___x_2699_);
lean_dec_ref(v___x_2699_);
v___x_2701_ = lp_honk_x2dproof_Honk_Verify_showPath(v_fst_2686_);
v___x_2702_ = lean_string_append(v___x_2700_, v___x_2701_);
lean_dec_ref(v___x_2701_);
v___x_2703_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_endF___closed__1));
v___x_2704_ = lean_string_append(v___x_2702_, v___x_2703_);
v___x_2705_ = lp_honk_x2dproof_Honk_Verify_err(v_fst_2683_, v_pos_2678_, v___x_2704_);
lean_dec_ref(v___x_2704_);
v___y_2692_ = v___x_2705_;
goto v___jp_2691_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter___redArg(lean_object* v_x_2714_, lean_object* v_h__1_2715_, lean_object* v_h__2_2716_, lean_object* v_h__3_2717_, lean_object* v_h__4_2718_, lean_object* v_h__5_2719_, lean_object* v_h__6_2720_, lean_object* v_h__7_2721_, lean_object* v_h__8_2722_, lean_object* v_h__9_2723_, lean_object* v_h__10_2724_, lean_object* v_h__11_2725_, lean_object* v_h__12_2726_, lean_object* v_h__13_2727_, lean_object* v_h__14_2728_, lean_object* v_h__15_2729_, lean_object* v_h__16_2730_, lean_object* v_h__17_2731_, lean_object* v_h__18_2732_, lean_object* v_h__19_2733_, lean_object* v_h__20_2734_, lean_object* v_h__21_2735_, lean_object* v_h__22_2736_, lean_object* v_h__23_2737_, lean_object* v_h__24_2738_){
_start:
{
switch(lean_obj_tag(v_x_2714_))
{
case 0:
{
lean_object* v_s_2739_; lean_object* v_p_2740_; lean_object* v_pos_2741_; lean_object* v___x_2742_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
v_s_2739_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_s_2739_);
v_p_2740_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_p_2740_);
v_pos_2741_ = lean_ctor_get(v_x_2714_, 2);
lean_inc_ref(v_pos_2741_);
lean_dec_ref_known(v_x_2714_, 3);
v___x_2742_ = lean_apply_3(v_h__1_2715_, v_s_2739_, v_p_2740_, v_pos_2741_);
return v___x_2742_;
}
case 1:
{
lean_object* v_s_2743_; lean_object* v_p_2744_; uint8_t v_df_2745_; lean_object* v_pos_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__1_2715_);
v_s_2743_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_s_2743_);
v_p_2744_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_p_2744_);
v_df_2745_ = lean_ctor_get_uint8(v_x_2714_, sizeof(void*)*3);
v_pos_2746_ = lean_ctor_get(v_x_2714_, 2);
lean_inc_ref(v_pos_2746_);
lean_dec_ref_known(v_x_2714_, 3);
v___x_2747_ = lean_box(v_df_2745_);
v___x_2748_ = lean_apply_4(v_h__2_2716_, v_s_2743_, v_p_2744_, v___x_2747_, v_pos_2746_);
return v___x_2748_;
}
case 2:
{
lean_object* v_s_2749_; lean_object* v_p_2750_; lean_object* v_pos_2751_; lean_object* v___x_2752_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_s_2749_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_s_2749_);
v_p_2750_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_p_2750_);
v_pos_2751_ = lean_ctor_get(v_x_2714_, 2);
lean_inc_ref(v_pos_2751_);
lean_dec_ref_known(v_x_2714_, 3);
v___x_2752_ = lean_apply_3(v_h__3_2717_, v_s_2749_, v_p_2750_, v_pos_2751_);
return v___x_2752_;
}
case 3:
{
lean_object* v_s_2753_; lean_object* v_p_2754_; lean_object* v_pos_2755_; lean_object* v___x_2756_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_s_2753_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_s_2753_);
v_p_2754_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_p_2754_);
v_pos_2755_ = lean_ctor_get(v_x_2714_, 2);
lean_inc_ref(v_pos_2755_);
lean_dec_ref_known(v_x_2714_, 3);
v___x_2756_ = lean_apply_3(v_h__4_2718_, v_s_2753_, v_p_2754_, v_pos_2755_);
return v___x_2756_;
}
case 4:
{
lean_object* v_s_2757_; lean_object* v_pos_2758_; lean_object* v___x_2759_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_s_2757_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_s_2757_);
v_pos_2758_ = lean_ctor_get(v_x_2714_, 1);
lean_inc_ref(v_pos_2758_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2759_ = lean_apply_2(v_h__5_2719_, v_s_2757_, v_pos_2758_);
return v___x_2759_;
}
case 5:
{
lean_object* v_b_2760_; lean_object* v_s_2761_; lean_object* v_p_2762_; lean_object* v_pos_2763_; lean_object* v___x_2764_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_b_2760_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_b_2760_);
v_s_2761_ = lean_ctor_get(v_x_2714_, 1);
lean_inc_ref(v_s_2761_);
v_p_2762_ = lean_ctor_get(v_x_2714_, 2);
lean_inc(v_p_2762_);
v_pos_2763_ = lean_ctor_get(v_x_2714_, 3);
lean_inc_ref(v_pos_2763_);
lean_dec_ref_known(v_x_2714_, 4);
v___x_2764_ = lean_apply_4(v_h__6_2720_, v_b_2760_, v_s_2761_, v_p_2762_, v_pos_2763_);
return v___x_2764_;
}
case 6:
{
lean_object* v_why_2765_; lean_object* v_pos_2766_; lean_object* v___x_2767_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_why_2765_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_why_2765_);
v_pos_2766_ = lean_ctor_get(v_x_2714_, 1);
lean_inc_ref(v_pos_2766_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2767_ = lean_apply_2(v_h__7_2721_, v_why_2765_, v_pos_2766_);
return v___x_2767_;
}
case 10:
{
lean_object* v_s_2768_; lean_object* v_pos_2769_; lean_object* v___x_2770_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_s_2768_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_s_2768_);
v_pos_2769_ = lean_ctor_get(v_x_2714_, 1);
lean_inc_ref(v_pos_2769_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2770_ = lean_apply_2(v_h__8_2722_, v_s_2768_, v_pos_2769_);
return v___x_2770_;
}
case 23:
{
lean_object* v_s_2771_; lean_object* v_p_2772_; lean_object* v_srcs_2773_; lean_object* v_pos_2774_; lean_object* v___x_2775_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_s_2771_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_s_2771_);
v_p_2772_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_p_2772_);
v_srcs_2773_ = lean_ctor_get(v_x_2714_, 2);
lean_inc(v_srcs_2773_);
v_pos_2774_ = lean_ctor_get(v_x_2714_, 3);
lean_inc_ref(v_pos_2774_);
lean_dec_ref_known(v_x_2714_, 4);
v___x_2775_ = lean_apply_4(v_h__9_2723_, v_s_2771_, v_p_2772_, v_srcs_2773_, v_pos_2774_);
return v___x_2775_;
}
case 9:
{
uint8_t v_isMut_2776_; lean_object* v_s_2777_; lean_object* v_p_2778_; lean_object* v_idx_2779_; uint8_t v_view_2780_; lean_object* v_pos_2781_; lean_object* v___x_2782_; lean_object* v___x_2783_; lean_object* v___x_2784_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_isMut_2776_ = lean_ctor_get_uint8(v_x_2714_, sizeof(void*)*4);
v_s_2777_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_s_2777_);
v_p_2778_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_p_2778_);
v_idx_2779_ = lean_ctor_get(v_x_2714_, 2);
lean_inc_ref(v_idx_2779_);
v_view_2780_ = lean_ctor_get_uint8(v_x_2714_, sizeof(void*)*4 + 1);
v_pos_2781_ = lean_ctor_get(v_x_2714_, 3);
lean_inc_ref(v_pos_2781_);
lean_dec_ref_known(v_x_2714_, 4);
v___x_2782_ = lean_box(v_isMut_2776_);
v___x_2783_ = lean_box(v_view_2780_);
v___x_2784_ = lean_apply_6(v_h__10_2724_, v___x_2782_, v_s_2777_, v_p_2778_, v_idx_2779_, v___x_2783_, v_pos_2781_);
return v___x_2784_;
}
case 11:
{
lean_object* v_s_2785_; lean_object* v_p_2786_; lean_object* v_pos_2787_; lean_object* v___x_2788_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_s_2785_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_s_2785_);
v_p_2786_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_p_2786_);
v_pos_2787_ = lean_ctor_get(v_x_2714_, 2);
lean_inc_ref(v_pos_2787_);
lean_dec_ref_known(v_x_2714_, 3);
v___x_2788_ = lean_apply_3(v_h__11_2725_, v_s_2785_, v_p_2786_, v_pos_2787_);
return v___x_2788_;
}
case 12:
{
lean_object* v_ss_2789_; lean_object* v_pos_2790_; lean_object* v___x_2791_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_ss_2789_ = lean_ctor_get(v_x_2714_, 0);
lean_inc(v_ss_2789_);
v_pos_2790_ = lean_ctor_get(v_x_2714_, 1);
lean_inc_ref(v_pos_2790_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2791_ = lean_apply_2(v_h__12_2726_, v_ss_2789_, v_pos_2790_);
return v___x_2791_;
}
case 13:
{
lean_object* v_caps_2792_; lean_object* v_pos_2793_; lean_object* v___x_2794_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_caps_2792_ = lean_ctor_get(v_x_2714_, 0);
lean_inc(v_caps_2792_);
v_pos_2793_ = lean_ctor_get(v_x_2714_, 1);
lean_inc_ref(v_pos_2793_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2794_ = lean_apply_2(v_h__13_2727_, v_caps_2792_, v_pos_2793_);
return v___x_2794_;
}
case 7:
{
lean_object* v_s_2795_; lean_object* v_pos_2796_; lean_object* v___x_2797_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_s_2795_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_s_2795_);
v_pos_2796_ = lean_ctor_get(v_x_2714_, 1);
lean_inc_ref(v_pos_2796_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2797_ = lean_apply_2(v_h__14_2728_, v_s_2795_, v_pos_2796_);
return v___x_2797_;
}
case 8:
{
lean_object* v_self_2798_; lean_object* v_ss_2799_; lean_object* v_pos_2800_; lean_object* v___x_2801_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_self_2798_ = lean_ctor_get(v_x_2714_, 0);
lean_inc(v_self_2798_);
v_ss_2799_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_ss_2799_);
v_pos_2800_ = lean_ctor_get(v_x_2714_, 2);
lean_inc_ref(v_pos_2800_);
lean_dec_ref_known(v_x_2714_, 3);
v___x_2801_ = lean_apply_3(v_h__15_2729_, v_self_2798_, v_ss_2799_, v_pos_2800_);
return v___x_2801_;
}
case 24:
{
lean_object* v_h_2802_; lean_object* v_s_2803_; lean_object* v_p_2804_; lean_object* v_pos_2805_; lean_object* v___x_2806_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_h_2802_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_h_2802_);
v_s_2803_ = lean_ctor_get(v_x_2714_, 1);
lean_inc_ref(v_s_2803_);
v_p_2804_ = lean_ctor_get(v_x_2714_, 2);
lean_inc(v_p_2804_);
v_pos_2805_ = lean_ctor_get(v_x_2714_, 3);
lean_inc_ref(v_pos_2805_);
lean_dec_ref_known(v_x_2714_, 4);
v___x_2806_ = lean_apply_4(v_h__16_2730_, v_h_2802_, v_s_2803_, v_p_2804_, v_pos_2805_);
return v___x_2806_;
}
case 25:
{
lean_object* v_h_2807_; lean_object* v_g_2808_; lean_object* v_pos_2809_; lean_object* v___x_2810_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_h_2807_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_h_2807_);
v_g_2808_ = lean_ctor_get(v_x_2714_, 1);
lean_inc_ref(v_g_2808_);
v_pos_2809_ = lean_ctor_get(v_x_2714_, 2);
lean_inc_ref(v_pos_2809_);
lean_dec_ref_known(v_x_2714_, 3);
v___x_2810_ = lean_apply_3(v_h__17_2731_, v_h_2807_, v_g_2808_, v_pos_2809_);
return v___x_2810_;
}
case 26:
{
lean_object* v_h_2811_; lean_object* v_pos_2812_; lean_object* v___x_2813_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_h_2811_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_h_2811_);
v_pos_2812_ = lean_ctor_get(v_x_2714_, 1);
lean_inc_ref(v_pos_2812_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2813_ = lean_apply_2(v_h__18_2732_, v_h_2811_, v_pos_2812_);
return v___x_2813_;
}
case 27:
{
lean_object* v_h_2814_; lean_object* v_pos_2815_; lean_object* v___x_2816_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_h_2814_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_h_2814_);
v_pos_2815_ = lean_ctor_get(v_x_2714_, 1);
lean_inc_ref(v_pos_2815_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2816_ = lean_apply_2(v_h__19_2733_, v_h_2814_, v_pos_2815_);
return v___x_2816_;
}
case 28:
{
lean_object* v_x_2817_; lean_object* v_pos_2818_; lean_object* v___x_2819_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_x_2817_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_x_2817_);
v_pos_2818_ = lean_ctor_get(v_x_2714_, 1);
lean_inc_ref(v_pos_2818_);
lean_dec_ref_known(v_x_2714_, 2);
v___x_2819_ = lean_apply_2(v_h__20_2734_, v_x_2817_, v_pos_2818_);
return v___x_2819_;
}
case 29:
{
lean_object* v_h_2820_; lean_object* v_s_2821_; lean_object* v_p_2822_; lean_object* v_ps_2823_; lean_object* v_pos_2824_; lean_object* v___x_2825_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_h_2820_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_h_2820_);
v_s_2821_ = lean_ctor_get(v_x_2714_, 1);
lean_inc_ref(v_s_2821_);
v_p_2822_ = lean_ctor_get(v_x_2714_, 2);
lean_inc(v_p_2822_);
v_ps_2823_ = lean_ctor_get(v_x_2714_, 3);
lean_inc(v_ps_2823_);
v_pos_2824_ = lean_ctor_get(v_x_2714_, 4);
lean_inc_ref(v_pos_2824_);
lean_dec_ref_known(v_x_2714_, 5);
v___x_2825_ = lean_apply_5(v_h__21_2735_, v_h_2820_, v_s_2821_, v_p_2822_, v_ps_2823_, v_pos_2824_);
return v___x_2825_;
}
case 30:
{
lean_object* v_h_2826_; lean_object* v_srcs_2827_; lean_object* v_pos_2828_; lean_object* v___x_2829_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__23_2737_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_h_2826_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_h_2826_);
v_srcs_2827_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_srcs_2827_);
v_pos_2828_ = lean_ctor_get(v_x_2714_, 2);
lean_inc_ref(v_pos_2828_);
lean_dec_ref_known(v_x_2714_, 3);
v___x_2829_ = lean_apply_3(v_h__22_2736_, v_h_2826_, v_srcs_2827_, v_pos_2828_);
return v___x_2829_;
}
case 31:
{
lean_object* v_s_2830_; lean_object* v_p_2831_; lean_object* v_idx_2832_; uint8_t v_view_2833_; lean_object* v_ws_2834_; lean_object* v_pos_2835_; lean_object* v___x_2836_; lean_object* v___x_2837_; 
lean_dec(v_h__24_2738_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
v_s_2830_ = lean_ctor_get(v_x_2714_, 0);
lean_inc_ref(v_s_2830_);
v_p_2831_ = lean_ctor_get(v_x_2714_, 1);
lean_inc(v_p_2831_);
v_idx_2832_ = lean_ctor_get(v_x_2714_, 2);
lean_inc_ref(v_idx_2832_);
v_view_2833_ = lean_ctor_get_uint8(v_x_2714_, sizeof(void*)*5);
v_ws_2834_ = lean_ctor_get(v_x_2714_, 3);
lean_inc(v_ws_2834_);
v_pos_2835_ = lean_ctor_get(v_x_2714_, 4);
lean_inc_ref(v_pos_2835_);
lean_dec_ref_known(v_x_2714_, 5);
v___x_2836_ = lean_box(v_view_2833_);
v___x_2837_ = lean_apply_6(v_h__23_2737_, v_s_2830_, v_p_2831_, v_idx_2832_, v___x_2836_, v_ws_2834_, v_pos_2835_);
return v___x_2837_;
}
default: 
{
lean_object* v___x_2838_; 
lean_dec(v_h__23_2737_);
lean_dec(v_h__22_2736_);
lean_dec(v_h__21_2735_);
lean_dec(v_h__20_2734_);
lean_dec(v_h__19_2733_);
lean_dec(v_h__18_2732_);
lean_dec(v_h__17_2731_);
lean_dec(v_h__16_2730_);
lean_dec(v_h__15_2729_);
lean_dec(v_h__14_2728_);
lean_dec(v_h__13_2727_);
lean_dec(v_h__12_2726_);
lean_dec(v_h__11_2725_);
lean_dec(v_h__10_2724_);
lean_dec(v_h__9_2723_);
lean_dec(v_h__8_2722_);
lean_dec(v_h__7_2721_);
lean_dec(v_h__6_2720_);
lean_dec(v_h__5_2719_);
lean_dec(v_h__4_2718_);
lean_dec(v_h__3_2717_);
lean_dec(v_h__2_2716_);
lean_dec(v_h__1_2715_);
{
lean_object* _aargs[] = {v_x_2714_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0)};
v___x_2838_ = lean_apply_m(v_h__24_2738_, 24, _aargs);
}
return v___x_2838_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter___redArg___boxed(lean_object** _args){
lean_object* v_x_2839_ = _args[0];
lean_object* v_h__1_2840_ = _args[1];
lean_object* v_h__2_2841_ = _args[2];
lean_object* v_h__3_2842_ = _args[3];
lean_object* v_h__4_2843_ = _args[4];
lean_object* v_h__5_2844_ = _args[5];
lean_object* v_h__6_2845_ = _args[6];
lean_object* v_h__7_2846_ = _args[7];
lean_object* v_h__8_2847_ = _args[8];
lean_object* v_h__9_2848_ = _args[9];
lean_object* v_h__10_2849_ = _args[10];
lean_object* v_h__11_2850_ = _args[11];
lean_object* v_h__12_2851_ = _args[12];
lean_object* v_h__13_2852_ = _args[13];
lean_object* v_h__14_2853_ = _args[14];
lean_object* v_h__15_2854_ = _args[15];
lean_object* v_h__16_2855_ = _args[16];
lean_object* v_h__17_2856_ = _args[17];
lean_object* v_h__18_2857_ = _args[18];
lean_object* v_h__19_2858_ = _args[19];
lean_object* v_h__20_2859_ = _args[20];
lean_object* v_h__21_2860_ = _args[21];
lean_object* v_h__22_2861_ = _args[22];
lean_object* v_h__23_2862_ = _args[23];
lean_object* v_h__24_2863_ = _args[24];
_start:
{
lean_object* v_res_2864_; 
v_res_2864_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter___redArg(v_x_2839_, v_h__1_2840_, v_h__2_2841_, v_h__3_2842_, v_h__4_2843_, v_h__5_2844_, v_h__6_2845_, v_h__7_2846_, v_h__8_2847_, v_h__9_2848_, v_h__10_2849_, v_h__11_2850_, v_h__12_2851_, v_h__13_2852_, v_h__14_2853_, v_h__15_2854_, v_h__16_2855_, v_h__17_2856_, v_h__18_2857_, v_h__19_2858_, v_h__20_2859_, v_h__21_2860_, v_h__22_2861_, v_h__23_2862_, v_h__24_2863_);
return v_res_2864_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter(lean_object* v_motive_2865_, lean_object* v_x_2866_, lean_object* v_h__1_2867_, lean_object* v_h__2_2868_, lean_object* v_h__3_2869_, lean_object* v_h__4_2870_, lean_object* v_h__5_2871_, lean_object* v_h__6_2872_, lean_object* v_h__7_2873_, lean_object* v_h__8_2874_, lean_object* v_h__9_2875_, lean_object* v_h__10_2876_, lean_object* v_h__11_2877_, lean_object* v_h__12_2878_, lean_object* v_h__13_2879_, lean_object* v_h__14_2880_, lean_object* v_h__15_2881_, lean_object* v_h__16_2882_, lean_object* v_h__17_2883_, lean_object* v_h__18_2884_, lean_object* v_h__19_2885_, lean_object* v_h__20_2886_, lean_object* v_h__21_2887_, lean_object* v_h__22_2888_, lean_object* v_h__23_2889_, lean_object* v_h__24_2890_){
_start:
{
switch(lean_obj_tag(v_x_2866_))
{
case 0:
{
lean_object* v_s_2891_; lean_object* v_p_2892_; lean_object* v_pos_2893_; lean_object* v___x_2894_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
v_s_2891_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_s_2891_);
v_p_2892_ = lean_ctor_get(v_x_2866_, 1);
lean_inc(v_p_2892_);
v_pos_2893_ = lean_ctor_get(v_x_2866_, 2);
lean_inc_ref(v_pos_2893_);
lean_dec_ref_known(v_x_2866_, 3);
v___x_2894_ = lean_apply_3(v_h__1_2867_, v_s_2891_, v_p_2892_, v_pos_2893_);
return v___x_2894_;
}
case 1:
{
lean_object* v_s_2895_; lean_object* v_p_2896_; uint8_t v_df_2897_; lean_object* v_pos_2898_; lean_object* v___x_2899_; lean_object* v___x_2900_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__1_2867_);
v_s_2895_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_s_2895_);
v_p_2896_ = lean_ctor_get(v_x_2866_, 1);
lean_inc(v_p_2896_);
v_df_2897_ = lean_ctor_get_uint8(v_x_2866_, sizeof(void*)*3);
v_pos_2898_ = lean_ctor_get(v_x_2866_, 2);
lean_inc_ref(v_pos_2898_);
lean_dec_ref_known(v_x_2866_, 3);
v___x_2899_ = lean_box(v_df_2897_);
v___x_2900_ = lean_apply_4(v_h__2_2868_, v_s_2895_, v_p_2896_, v___x_2899_, v_pos_2898_);
return v___x_2900_;
}
case 2:
{
lean_object* v_s_2901_; lean_object* v_p_2902_; lean_object* v_pos_2903_; lean_object* v___x_2904_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_s_2901_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_s_2901_);
v_p_2902_ = lean_ctor_get(v_x_2866_, 1);
lean_inc(v_p_2902_);
v_pos_2903_ = lean_ctor_get(v_x_2866_, 2);
lean_inc_ref(v_pos_2903_);
lean_dec_ref_known(v_x_2866_, 3);
v___x_2904_ = lean_apply_3(v_h__3_2869_, v_s_2901_, v_p_2902_, v_pos_2903_);
return v___x_2904_;
}
case 3:
{
lean_object* v_s_2905_; lean_object* v_p_2906_; lean_object* v_pos_2907_; lean_object* v___x_2908_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_s_2905_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_s_2905_);
v_p_2906_ = lean_ctor_get(v_x_2866_, 1);
lean_inc(v_p_2906_);
v_pos_2907_ = lean_ctor_get(v_x_2866_, 2);
lean_inc_ref(v_pos_2907_);
lean_dec_ref_known(v_x_2866_, 3);
v___x_2908_ = lean_apply_3(v_h__4_2870_, v_s_2905_, v_p_2906_, v_pos_2907_);
return v___x_2908_;
}
case 4:
{
lean_object* v_s_2909_; lean_object* v_pos_2910_; lean_object* v___x_2911_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_s_2909_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_s_2909_);
v_pos_2910_ = lean_ctor_get(v_x_2866_, 1);
lean_inc_ref(v_pos_2910_);
lean_dec_ref_known(v_x_2866_, 2);
v___x_2911_ = lean_apply_2(v_h__5_2871_, v_s_2909_, v_pos_2910_);
return v___x_2911_;
}
case 5:
{
lean_object* v_b_2912_; lean_object* v_s_2913_; lean_object* v_p_2914_; lean_object* v_pos_2915_; lean_object* v___x_2916_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_b_2912_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_b_2912_);
v_s_2913_ = lean_ctor_get(v_x_2866_, 1);
lean_inc_ref(v_s_2913_);
v_p_2914_ = lean_ctor_get(v_x_2866_, 2);
lean_inc(v_p_2914_);
v_pos_2915_ = lean_ctor_get(v_x_2866_, 3);
lean_inc_ref(v_pos_2915_);
lean_dec_ref_known(v_x_2866_, 4);
v___x_2916_ = lean_apply_4(v_h__6_2872_, v_b_2912_, v_s_2913_, v_p_2914_, v_pos_2915_);
return v___x_2916_;
}
case 6:
{
lean_object* v_why_2917_; lean_object* v_pos_2918_; lean_object* v___x_2919_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_why_2917_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_why_2917_);
v_pos_2918_ = lean_ctor_get(v_x_2866_, 1);
lean_inc_ref(v_pos_2918_);
lean_dec_ref_known(v_x_2866_, 2);
v___x_2919_ = lean_apply_2(v_h__7_2873_, v_why_2917_, v_pos_2918_);
return v___x_2919_;
}
case 10:
{
lean_object* v_s_2920_; lean_object* v_pos_2921_; lean_object* v___x_2922_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_s_2920_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_s_2920_);
v_pos_2921_ = lean_ctor_get(v_x_2866_, 1);
lean_inc_ref(v_pos_2921_);
lean_dec_ref_known(v_x_2866_, 2);
v___x_2922_ = lean_apply_2(v_h__8_2874_, v_s_2920_, v_pos_2921_);
return v___x_2922_;
}
case 23:
{
lean_object* v_s_2923_; lean_object* v_p_2924_; lean_object* v_srcs_2925_; lean_object* v_pos_2926_; lean_object* v___x_2927_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_s_2923_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_s_2923_);
v_p_2924_ = lean_ctor_get(v_x_2866_, 1);
lean_inc(v_p_2924_);
v_srcs_2925_ = lean_ctor_get(v_x_2866_, 2);
lean_inc(v_srcs_2925_);
v_pos_2926_ = lean_ctor_get(v_x_2866_, 3);
lean_inc_ref(v_pos_2926_);
lean_dec_ref_known(v_x_2866_, 4);
v___x_2927_ = lean_apply_4(v_h__9_2875_, v_s_2923_, v_p_2924_, v_srcs_2925_, v_pos_2926_);
return v___x_2927_;
}
case 9:
{
uint8_t v_isMut_2928_; lean_object* v_s_2929_; lean_object* v_p_2930_; lean_object* v_idx_2931_; uint8_t v_view_2932_; lean_object* v_pos_2933_; lean_object* v___x_2934_; lean_object* v___x_2935_; lean_object* v___x_2936_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_isMut_2928_ = lean_ctor_get_uint8(v_x_2866_, sizeof(void*)*4);
v_s_2929_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_s_2929_);
v_p_2930_ = lean_ctor_get(v_x_2866_, 1);
lean_inc(v_p_2930_);
v_idx_2931_ = lean_ctor_get(v_x_2866_, 2);
lean_inc_ref(v_idx_2931_);
v_view_2932_ = lean_ctor_get_uint8(v_x_2866_, sizeof(void*)*4 + 1);
v_pos_2933_ = lean_ctor_get(v_x_2866_, 3);
lean_inc_ref(v_pos_2933_);
lean_dec_ref_known(v_x_2866_, 4);
v___x_2934_ = lean_box(v_isMut_2928_);
v___x_2935_ = lean_box(v_view_2932_);
v___x_2936_ = lean_apply_6(v_h__10_2876_, v___x_2934_, v_s_2929_, v_p_2930_, v_idx_2931_, v___x_2935_, v_pos_2933_);
return v___x_2936_;
}
case 11:
{
lean_object* v_s_2937_; lean_object* v_p_2938_; lean_object* v_pos_2939_; lean_object* v___x_2940_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_s_2937_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_s_2937_);
v_p_2938_ = lean_ctor_get(v_x_2866_, 1);
lean_inc(v_p_2938_);
v_pos_2939_ = lean_ctor_get(v_x_2866_, 2);
lean_inc_ref(v_pos_2939_);
lean_dec_ref_known(v_x_2866_, 3);
v___x_2940_ = lean_apply_3(v_h__11_2877_, v_s_2937_, v_p_2938_, v_pos_2939_);
return v___x_2940_;
}
case 12:
{
lean_object* v_ss_2941_; lean_object* v_pos_2942_; lean_object* v___x_2943_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_ss_2941_ = lean_ctor_get(v_x_2866_, 0);
lean_inc(v_ss_2941_);
v_pos_2942_ = lean_ctor_get(v_x_2866_, 1);
lean_inc_ref(v_pos_2942_);
lean_dec_ref_known(v_x_2866_, 2);
v___x_2943_ = lean_apply_2(v_h__12_2878_, v_ss_2941_, v_pos_2942_);
return v___x_2943_;
}
case 13:
{
lean_object* v_caps_2944_; lean_object* v_pos_2945_; lean_object* v___x_2946_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_caps_2944_ = lean_ctor_get(v_x_2866_, 0);
lean_inc(v_caps_2944_);
v_pos_2945_ = lean_ctor_get(v_x_2866_, 1);
lean_inc_ref(v_pos_2945_);
lean_dec_ref_known(v_x_2866_, 2);
v___x_2946_ = lean_apply_2(v_h__13_2879_, v_caps_2944_, v_pos_2945_);
return v___x_2946_;
}
case 7:
{
lean_object* v_s_2947_; lean_object* v_pos_2948_; lean_object* v___x_2949_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_s_2947_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_s_2947_);
v_pos_2948_ = lean_ctor_get(v_x_2866_, 1);
lean_inc_ref(v_pos_2948_);
lean_dec_ref_known(v_x_2866_, 2);
v___x_2949_ = lean_apply_2(v_h__14_2880_, v_s_2947_, v_pos_2948_);
return v___x_2949_;
}
case 8:
{
lean_object* v_self_2950_; lean_object* v_ss_2951_; lean_object* v_pos_2952_; lean_object* v___x_2953_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_self_2950_ = lean_ctor_get(v_x_2866_, 0);
lean_inc(v_self_2950_);
v_ss_2951_ = lean_ctor_get(v_x_2866_, 1);
lean_inc(v_ss_2951_);
v_pos_2952_ = lean_ctor_get(v_x_2866_, 2);
lean_inc_ref(v_pos_2952_);
lean_dec_ref_known(v_x_2866_, 3);
v___x_2953_ = lean_apply_3(v_h__15_2881_, v_self_2950_, v_ss_2951_, v_pos_2952_);
return v___x_2953_;
}
case 24:
{
lean_object* v_h_2954_; lean_object* v_s_2955_; lean_object* v_p_2956_; lean_object* v_pos_2957_; lean_object* v___x_2958_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_h_2954_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_h_2954_);
v_s_2955_ = lean_ctor_get(v_x_2866_, 1);
lean_inc_ref(v_s_2955_);
v_p_2956_ = lean_ctor_get(v_x_2866_, 2);
lean_inc(v_p_2956_);
v_pos_2957_ = lean_ctor_get(v_x_2866_, 3);
lean_inc_ref(v_pos_2957_);
lean_dec_ref_known(v_x_2866_, 4);
v___x_2958_ = lean_apply_4(v_h__16_2882_, v_h_2954_, v_s_2955_, v_p_2956_, v_pos_2957_);
return v___x_2958_;
}
case 25:
{
lean_object* v_h_2959_; lean_object* v_g_2960_; lean_object* v_pos_2961_; lean_object* v___x_2962_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_h_2959_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_h_2959_);
v_g_2960_ = lean_ctor_get(v_x_2866_, 1);
lean_inc_ref(v_g_2960_);
v_pos_2961_ = lean_ctor_get(v_x_2866_, 2);
lean_inc_ref(v_pos_2961_);
lean_dec_ref_known(v_x_2866_, 3);
v___x_2962_ = lean_apply_3(v_h__17_2883_, v_h_2959_, v_g_2960_, v_pos_2961_);
return v___x_2962_;
}
case 26:
{
lean_object* v_h_2963_; lean_object* v_pos_2964_; lean_object* v___x_2965_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_h_2963_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_h_2963_);
v_pos_2964_ = lean_ctor_get(v_x_2866_, 1);
lean_inc_ref(v_pos_2964_);
lean_dec_ref_known(v_x_2866_, 2);
v___x_2965_ = lean_apply_2(v_h__18_2884_, v_h_2963_, v_pos_2964_);
return v___x_2965_;
}
case 27:
{
lean_object* v_h_2966_; lean_object* v_pos_2967_; lean_object* v___x_2968_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_h_2966_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_h_2966_);
v_pos_2967_ = lean_ctor_get(v_x_2866_, 1);
lean_inc_ref(v_pos_2967_);
lean_dec_ref_known(v_x_2866_, 2);
v___x_2968_ = lean_apply_2(v_h__19_2885_, v_h_2966_, v_pos_2967_);
return v___x_2968_;
}
case 28:
{
lean_object* v_x_2969_; lean_object* v_pos_2970_; lean_object* v___x_2971_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_x_2969_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_x_2969_);
v_pos_2970_ = lean_ctor_get(v_x_2866_, 1);
lean_inc_ref(v_pos_2970_);
lean_dec_ref_known(v_x_2866_, 2);
v___x_2971_ = lean_apply_2(v_h__20_2886_, v_x_2969_, v_pos_2970_);
return v___x_2971_;
}
case 29:
{
lean_object* v_h_2972_; lean_object* v_s_2973_; lean_object* v_p_2974_; lean_object* v_ps_2975_; lean_object* v_pos_2976_; lean_object* v___x_2977_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_h_2972_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_h_2972_);
v_s_2973_ = lean_ctor_get(v_x_2866_, 1);
lean_inc_ref(v_s_2973_);
v_p_2974_ = lean_ctor_get(v_x_2866_, 2);
lean_inc(v_p_2974_);
v_ps_2975_ = lean_ctor_get(v_x_2866_, 3);
lean_inc(v_ps_2975_);
v_pos_2976_ = lean_ctor_get(v_x_2866_, 4);
lean_inc_ref(v_pos_2976_);
lean_dec_ref_known(v_x_2866_, 5);
v___x_2977_ = lean_apply_5(v_h__21_2887_, v_h_2972_, v_s_2973_, v_p_2974_, v_ps_2975_, v_pos_2976_);
return v___x_2977_;
}
case 30:
{
lean_object* v_h_2978_; lean_object* v_srcs_2979_; lean_object* v_pos_2980_; lean_object* v___x_2981_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__23_2889_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_h_2978_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_h_2978_);
v_srcs_2979_ = lean_ctor_get(v_x_2866_, 1);
lean_inc(v_srcs_2979_);
v_pos_2980_ = lean_ctor_get(v_x_2866_, 2);
lean_inc_ref(v_pos_2980_);
lean_dec_ref_known(v_x_2866_, 3);
v___x_2981_ = lean_apply_3(v_h__22_2888_, v_h_2978_, v_srcs_2979_, v_pos_2980_);
return v___x_2981_;
}
case 31:
{
lean_object* v_s_2982_; lean_object* v_p_2983_; lean_object* v_idx_2984_; uint8_t v_view_2985_; lean_object* v_ws_2986_; lean_object* v_pos_2987_; lean_object* v___x_2988_; lean_object* v___x_2989_; 
lean_dec(v_h__24_2890_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
v_s_2982_ = lean_ctor_get(v_x_2866_, 0);
lean_inc_ref(v_s_2982_);
v_p_2983_ = lean_ctor_get(v_x_2866_, 1);
lean_inc(v_p_2983_);
v_idx_2984_ = lean_ctor_get(v_x_2866_, 2);
lean_inc_ref(v_idx_2984_);
v_view_2985_ = lean_ctor_get_uint8(v_x_2866_, sizeof(void*)*5);
v_ws_2986_ = lean_ctor_get(v_x_2866_, 3);
lean_inc(v_ws_2986_);
v_pos_2987_ = lean_ctor_get(v_x_2866_, 4);
lean_inc_ref(v_pos_2987_);
lean_dec_ref_known(v_x_2866_, 5);
v___x_2988_ = lean_box(v_view_2985_);
v___x_2989_ = lean_apply_6(v_h__23_2889_, v_s_2982_, v_p_2983_, v_idx_2984_, v___x_2988_, v_ws_2986_, v_pos_2987_);
return v___x_2989_;
}
default: 
{
lean_object* v___x_2990_; 
lean_dec(v_h__23_2889_);
lean_dec(v_h__22_2888_);
lean_dec(v_h__21_2887_);
lean_dec(v_h__20_2886_);
lean_dec(v_h__19_2885_);
lean_dec(v_h__18_2884_);
lean_dec(v_h__17_2883_);
lean_dec(v_h__16_2882_);
lean_dec(v_h__15_2881_);
lean_dec(v_h__14_2880_);
lean_dec(v_h__13_2879_);
lean_dec(v_h__12_2878_);
lean_dec(v_h__11_2877_);
lean_dec(v_h__10_2876_);
lean_dec(v_h__9_2875_);
lean_dec(v_h__8_2874_);
lean_dec(v_h__7_2873_);
lean_dec(v_h__6_2872_);
lean_dec(v_h__5_2871_);
lean_dec(v_h__4_2870_);
lean_dec(v_h__3_2869_);
lean_dec(v_h__2_2868_);
lean_dec(v_h__1_2867_);
{
lean_object* _aargs[] = {v_x_2866_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0)};
v___x_2990_ = lean_apply_m(v_h__24_2890_, 24, _aargs);
}
return v___x_2990_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter___boxed(lean_object** _args){
lean_object* v_motive_2991_ = _args[0];
lean_object* v_x_2992_ = _args[1];
lean_object* v_h__1_2993_ = _args[2];
lean_object* v_h__2_2994_ = _args[3];
lean_object* v_h__3_2995_ = _args[4];
lean_object* v_h__4_2996_ = _args[5];
lean_object* v_h__5_2997_ = _args[6];
lean_object* v_h__6_2998_ = _args[7];
lean_object* v_h__7_2999_ = _args[8];
lean_object* v_h__8_3000_ = _args[9];
lean_object* v_h__9_3001_ = _args[10];
lean_object* v_h__10_3002_ = _args[11];
lean_object* v_h__11_3003_ = _args[12];
lean_object* v_h__12_3004_ = _args[13];
lean_object* v_h__13_3005_ = _args[14];
lean_object* v_h__14_3006_ = _args[15];
lean_object* v_h__15_3007_ = _args[16];
lean_object* v_h__16_3008_ = _args[17];
lean_object* v_h__17_3009_ = _args[18];
lean_object* v_h__18_3010_ = _args[19];
lean_object* v_h__19_3011_ = _args[20];
lean_object* v_h__20_3012_ = _args[21];
lean_object* v_h__21_3013_ = _args[22];
lean_object* v_h__22_3014_ = _args[23];
lean_object* v_h__23_3015_ = _args[24];
lean_object* v_h__24_3016_ = _args[25];
_start:
{
lean_object* v_res_3017_; 
v_res_3017_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter(v_motive_2991_, v_x_2992_, v_h__1_2993_, v_h__2_2994_, v_h__3_2995_, v_h__4_2996_, v_h__5_2997_, v_h__6_2998_, v_h__7_2999_, v_h__8_3000_, v_h__9_3001_, v_h__10_3002_, v_h__11_3003_, v_h__12_3004_, v_h__13_3005_, v_h__14_3006_, v_h__15_3007_, v_h__16_3008_, v_h__17_3009_, v_h__18_3010_, v_h__19_3011_, v_h__20_3012_, v_h__21_3013_, v_h__22_3014_, v_h__23_3015_, v_h__24_3016_);
return v_res_3017_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_brks0(lean_object* v_c_3018_){
_start:
{
lean_object* v_loops_3019_; 
v_loops_3019_ = lean_ctor_get(v_c_3018_, 1);
if (lean_obj_tag(v_loops_3019_) == 0)
{
lean_object* v___x_3020_; 
v___x_3020_ = lean_box(0);
return v___x_3020_;
}
else
{
lean_object* v_head_3021_; lean_object* v_snd_3022_; lean_object* v_fst_3023_; 
v_head_3021_ = lean_ctor_get(v_loops_3019_, 0);
v_snd_3022_ = lean_ctor_get(v_head_3021_, 1);
v_fst_3023_ = lean_ctor_get(v_snd_3022_, 0);
lean_inc(v_fst_3023_);
return v_fst_3023_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_brks0___boxed(lean_object* v_c_3024_){
_start:
{
lean_object* v_res_3025_; 
v_res_3025_ = lp_honk_x2dproof_Honk_Verify_brks0(v_c_3024_);
lean_dec_ref(v_c_3024_);
return v_res_3025_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_conts0(lean_object* v_c_3026_){
_start:
{
lean_object* v_loops_3027_; 
v_loops_3027_ = lean_ctor_get(v_c_3026_, 1);
if (lean_obj_tag(v_loops_3027_) == 0)
{
lean_object* v___x_3028_; 
v___x_3028_ = lean_box(0);
return v___x_3028_;
}
else
{
lean_object* v_head_3029_; lean_object* v_snd_3030_; lean_object* v_snd_3031_; 
v_head_3029_ = lean_ctor_get(v_loops_3027_, 0);
v_snd_3030_ = lean_ctor_get(v_head_3029_, 1);
v_snd_3031_ = lean_ctor_get(v_snd_3030_, 1);
lean_inc(v_snd_3031_);
return v_snd_3031_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_conts0___boxed(lean_object* v_c_3032_){
_start:
{
lean_object* v_res_3033_; 
v_res_3033_ = lp_honk_x2dproof_Honk_Verify_conts0(v_c_3032_);
lean_dec_ref(v_c_3032_);
return v_res_3033_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter___redArg(lean_object* v_x_3034_, lean_object* v_x_3035_, lean_object* v_h__1_3036_, lean_object* v_h__2_3037_, lean_object* v_h__3_3038_){
_start:
{
lean_object* v_zero_3039_; uint8_t v_isZero_3040_; 
v_zero_3039_ = lean_unsigned_to_nat(0u);
v_isZero_3040_ = lean_nat_dec_eq(v_x_3034_, v_zero_3039_);
if (v_isZero_3040_ == 1)
{
lean_object* v___x_3041_; 
lean_dec(v_h__3_3038_);
lean_dec(v_h__2_3037_);
v___x_3041_ = lean_apply_1(v_h__1_3036_, v_x_3035_);
return v___x_3041_;
}
else
{
lean_object* v_one_3042_; lean_object* v_n_3043_; 
lean_dec(v_h__1_3036_);
v_one_3042_ = lean_unsigned_to_nat(1u);
v_n_3043_ = lean_nat_sub(v_x_3034_, v_one_3042_);
if (lean_obj_tag(v_x_3035_) == 0)
{
lean_object* v___x_3044_; 
lean_dec(v_h__3_3038_);
v___x_3044_ = lean_apply_1(v_h__2_3037_, v_n_3043_);
return v___x_3044_;
}
else
{
lean_object* v_head_3045_; lean_object* v_tail_3046_; lean_object* v___x_3047_; 
lean_dec(v_h__2_3037_);
v_head_3045_ = lean_ctor_get(v_x_3035_, 0);
lean_inc(v_head_3045_);
v_tail_3046_ = lean_ctor_get(v_x_3035_, 1);
lean_inc(v_tail_3046_);
lean_dec_ref_known(v_x_3035_, 2);
v___x_3047_ = lean_apply_3(v_h__3_3038_, v_n_3043_, v_head_3045_, v_tail_3046_);
return v___x_3047_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter___redArg___boxed(lean_object* v_x_3048_, lean_object* v_x_3049_, lean_object* v_h__1_3050_, lean_object* v_h__2_3051_, lean_object* v_h__3_3052_){
_start:
{
lean_object* v_res_3053_; 
v_res_3053_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter___redArg(v_x_3048_, v_x_3049_, v_h__1_3050_, v_h__2_3051_, v_h__3_3052_);
lean_dec(v_x_3048_);
return v_res_3053_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter(lean_object* v_00_u03b1_3054_, lean_object* v_motive_3055_, lean_object* v_x_3056_, lean_object* v_x_3057_, lean_object* v_h__1_3058_, lean_object* v_h__2_3059_, lean_object* v_h__3_3060_){
_start:
{
lean_object* v_zero_3061_; uint8_t v_isZero_3062_; 
v_zero_3061_ = lean_unsigned_to_nat(0u);
v_isZero_3062_ = lean_nat_dec_eq(v_x_3056_, v_zero_3061_);
if (v_isZero_3062_ == 1)
{
lean_object* v___x_3063_; 
lean_dec(v_h__3_3060_);
lean_dec(v_h__2_3059_);
v___x_3063_ = lean_apply_1(v_h__1_3058_, v_x_3057_);
return v___x_3063_;
}
else
{
lean_object* v_one_3064_; lean_object* v_n_3065_; 
lean_dec(v_h__1_3058_);
v_one_3064_ = lean_unsigned_to_nat(1u);
v_n_3065_ = lean_nat_sub(v_x_3056_, v_one_3064_);
if (lean_obj_tag(v_x_3057_) == 0)
{
lean_object* v___x_3066_; 
lean_dec(v_h__3_3060_);
v___x_3066_ = lean_apply_1(v_h__2_3059_, v_n_3065_);
return v___x_3066_;
}
else
{
lean_object* v_head_3067_; lean_object* v_tail_3068_; lean_object* v___x_3069_; 
lean_dec(v_h__2_3059_);
v_head_3067_ = lean_ctor_get(v_x_3057_, 0);
lean_inc(v_head_3067_);
v_tail_3068_ = lean_ctor_get(v_x_3057_, 1);
lean_inc(v_tail_3068_);
lean_dec_ref_known(v_x_3057_, 2);
v___x_3069_ = lean_apply_3(v_h__3_3060_, v_n_3065_, v_head_3067_, v_tail_3068_);
return v___x_3069_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter___boxed(lean_object* v_00_u03b1_3070_, lean_object* v_motive_3071_, lean_object* v_x_3072_, lean_object* v_x_3073_, lean_object* v_h__1_3074_, lean_object* v_h__2_3075_, lean_object* v_h__3_3076_){
_start:
{
lean_object* v_res_3077_; 
v_res_3077_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter(v_00_u03b1_3070_, v_motive_3071_, v_x_3072_, v_x_3073_, v_h__1_3074_, v_h__2_3075_, v_h__3_3076_);
lean_dec(v_x_3072_);
return v_res_3077_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_frameAt(lean_object* v_x_3084_, lean_object* v_x_3085_){
_start:
{
if (lean_obj_tag(v_x_3084_) == 0)
{
lean_object* v___x_3086_; 
lean_dec(v_x_3085_);
v___x_3086_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_frameAt___closed__2));
return v___x_3086_;
}
else
{
lean_object* v_head_3087_; lean_object* v_tail_3088_; lean_object* v_zero_3089_; uint8_t v_isZero_3090_; 
v_head_3087_ = lean_ctor_get(v_x_3084_, 0);
v_tail_3088_ = lean_ctor_get(v_x_3084_, 1);
v_zero_3089_ = lean_unsigned_to_nat(0u);
v_isZero_3090_ = lean_nat_dec_eq(v_x_3085_, v_zero_3089_);
if (v_isZero_3090_ == 1)
{
lean_dec(v_x_3085_);
lean_inc(v_head_3087_);
return v_head_3087_;
}
else
{
lean_object* v_one_3091_; lean_object* v_n_3092_; 
v_one_3091_ = lean_unsigned_to_nat(1u);
v_n_3092_ = lean_nat_sub(v_x_3085_, v_one_3091_);
lean_dec(v_x_3085_);
v_x_3084_ = v_tail_3088_;
v_x_3085_ = v_n_3092_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_frameAt___boxed(lean_object* v_x_3094_, lean_object* v_x_3095_){
_start:
{
lean_object* v_res_3096_; 
v_res_3096_ = lp_honk_x2dproof_Honk_Verify_frameAt(v_x_3094_, v_x_3095_);
lean_dec(v_x_3094_);
return v_res_3096_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_frameAt_match__1_splitter___redArg(lean_object* v_x_3097_, lean_object* v_x_3098_, lean_object* v_h__1_3099_, lean_object* v_h__2_3100_, lean_object* v_h__3_3101_){
_start:
{
if (lean_obj_tag(v_x_3097_) == 0)
{
lean_object* v___x_3102_; 
lean_dec(v_h__3_3101_);
lean_dec(v_h__2_3100_);
v___x_3102_ = lean_apply_1(v_h__1_3099_, v_x_3098_);
return v___x_3102_;
}
else
{
lean_object* v_head_3103_; lean_object* v_tail_3104_; lean_object* v_zero_3105_; uint8_t v_isZero_3106_; 
lean_dec(v_h__1_3099_);
v_head_3103_ = lean_ctor_get(v_x_3097_, 0);
lean_inc(v_head_3103_);
v_tail_3104_ = lean_ctor_get(v_x_3097_, 1);
lean_inc(v_tail_3104_);
lean_dec_ref_known(v_x_3097_, 2);
v_zero_3105_ = lean_unsigned_to_nat(0u);
v_isZero_3106_ = lean_nat_dec_eq(v_x_3098_, v_zero_3105_);
if (v_isZero_3106_ == 1)
{
lean_object* v___x_3107_; 
lean_dec(v_h__3_3101_);
lean_dec(v_x_3098_);
v___x_3107_ = lean_apply_2(v_h__2_3100_, v_head_3103_, v_tail_3104_);
return v___x_3107_;
}
else
{
lean_object* v_one_3108_; lean_object* v_n_3109_; lean_object* v___x_3110_; 
lean_dec(v_h__2_3100_);
v_one_3108_ = lean_unsigned_to_nat(1u);
v_n_3109_ = lean_nat_sub(v_x_3098_, v_one_3108_);
lean_dec(v_x_3098_);
v___x_3110_ = lean_apply_3(v_h__3_3101_, v_head_3103_, v_tail_3104_, v_n_3109_);
return v___x_3110_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_frameAt_match__1_splitter(lean_object* v_motive_3111_, lean_object* v_x_3112_, lean_object* v_x_3113_, lean_object* v_h__1_3114_, lean_object* v_h__2_3115_, lean_object* v_h__3_3116_){
_start:
{
if (lean_obj_tag(v_x_3112_) == 0)
{
lean_object* v___x_3117_; 
lean_dec(v_h__3_3116_);
lean_dec(v_h__2_3115_);
v___x_3117_ = lean_apply_1(v_h__1_3114_, v_x_3113_);
return v___x_3117_;
}
else
{
lean_object* v_head_3118_; lean_object* v_tail_3119_; lean_object* v_zero_3120_; uint8_t v_isZero_3121_; 
lean_dec(v_h__1_3114_);
v_head_3118_ = lean_ctor_get(v_x_3112_, 0);
lean_inc(v_head_3118_);
v_tail_3119_ = lean_ctor_get(v_x_3112_, 1);
lean_inc(v_tail_3119_);
lean_dec_ref_known(v_x_3112_, 2);
v_zero_3120_ = lean_unsigned_to_nat(0u);
v_isZero_3121_ = lean_nat_dec_eq(v_x_3113_, v_zero_3120_);
if (v_isZero_3121_ == 1)
{
lean_object* v___x_3122_; 
lean_dec(v_h__3_3116_);
lean_dec(v_x_3113_);
v___x_3122_ = lean_apply_2(v_h__2_3115_, v_head_3118_, v_tail_3119_);
return v___x_3122_;
}
else
{
lean_object* v_one_3123_; lean_object* v_n_3124_; lean_object* v___x_3125_; 
lean_dec(v_h__2_3115_);
v_one_3123_ = lean_unsigned_to_nat(1u);
v_n_3124_ = lean_nat_sub(v_x_3113_, v_one_3123_);
lean_dec(v_x_3113_);
v___x_3125_ = lean_apply_3(v_h__3_3116_, v_head_3118_, v_tail_3119_, v_n_3124_);
return v___x_3125_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_callEndO_match__1_splitter___redArg(lean_object* v_x_3126_, lean_object* v_h__1_3127_, lean_object* v_h__2_3128_){
_start:
{
if (lean_obj_tag(v_x_3126_) == 0)
{
lean_object* v___x_3129_; lean_object* v___x_3130_; 
lean_dec(v_h__2_3128_);
v___x_3129_ = lean_box(0);
v___x_3130_ = lean_apply_1(v_h__1_3127_, v___x_3129_);
return v___x_3130_;
}
else
{
lean_object* v_val_3131_; lean_object* v___x_3132_; 
lean_dec(v_h__1_3127_);
v_val_3131_ = lean_ctor_get(v_x_3126_, 0);
lean_inc(v_val_3131_);
lean_dec_ref_known(v_x_3126_, 1);
v___x_3132_ = lean_apply_1(v_h__2_3128_, v_val_3131_);
return v___x_3132_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_callEndO_match__1_splitter(lean_object* v_motive_3133_, lean_object* v_x_3134_, lean_object* v_h__1_3135_, lean_object* v_h__2_3136_){
_start:
{
if (lean_obj_tag(v_x_3134_) == 0)
{
lean_object* v___x_3137_; lean_object* v___x_3138_; 
lean_dec(v_h__2_3136_);
v___x_3137_ = lean_box(0);
v___x_3138_ = lean_apply_1(v_h__1_3135_, v___x_3137_);
return v___x_3138_;
}
else
{
lean_object* v_val_3139_; lean_object* v___x_3140_; 
lean_dec(v_h__1_3135_);
v_val_3139_ = lean_ctor_get(v_x_3134_, 0);
lean_inc(v_val_3139_);
lean_dec_ref_known(v_x_3134_, 1);
v___x_3140_ = lean_apply_1(v_h__2_3136_, v_val_3139_);
return v___x_3140_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Out_scoped_match__1_splitter___redArg(lean_object* v_x_3141_, lean_object* v_h__1_3142_, lean_object* v_h__2_3143_, lean_object* v_h__3_3144_, lean_object* v_h__4_3145_){
_start:
{
switch(lean_obj_tag(v_x_3141_))
{
case 0:
{
lean_object* v_m_3146_; lean_object* v___x_3147_; 
lean_dec(v_h__4_3145_);
lean_dec(v_h__3_3144_);
lean_dec(v_h__2_3143_);
v_m_3146_ = lean_ctor_get(v_x_3141_, 0);
lean_inc_ref(v_m_3146_);
lean_dec_ref_known(v_x_3141_, 1);
v___x_3147_ = lean_apply_1(v_h__1_3142_, v_m_3146_);
return v___x_3147_;
}
case 1:
{
lean_object* v_l_3148_; lean_object* v_m_3149_; lean_object* v___x_3150_; 
lean_dec(v_h__4_3145_);
lean_dec(v_h__3_3144_);
lean_dec(v_h__1_3142_);
v_l_3148_ = lean_ctor_get(v_x_3141_, 0);
lean_inc_ref(v_l_3148_);
v_m_3149_ = lean_ctor_get(v_x_3141_, 1);
lean_inc_ref(v_m_3149_);
lean_dec_ref_known(v_x_3141_, 2);
v___x_3150_ = lean_apply_2(v_h__2_3143_, v_l_3148_, v_m_3149_);
return v___x_3150_;
}
case 2:
{
lean_object* v_l_3151_; lean_object* v_m_3152_; lean_object* v___x_3153_; 
lean_dec(v_h__4_3145_);
lean_dec(v_h__2_3143_);
lean_dec(v_h__1_3142_);
v_l_3151_ = lean_ctor_get(v_x_3141_, 0);
lean_inc_ref(v_l_3151_);
v_m_3152_ = lean_ctor_get(v_x_3141_, 1);
lean_inc_ref(v_m_3152_);
lean_dec_ref_known(v_x_3141_, 2);
v___x_3153_ = lean_apply_2(v_h__3_3144_, v_l_3151_, v_m_3152_);
return v___x_3153_;
}
default: 
{
lean_object* v___x_3154_; 
lean_dec(v_h__3_3144_);
lean_dec(v_h__2_3143_);
lean_dec(v_h__1_3142_);
v___x_3154_ = lean_apply_4(v_h__4_3145_, v_x_3141_, lean_box(0), lean_box(0), lean_box(0));
return v___x_3154_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Out_scoped_match__1_splitter(lean_object* v_motive_3155_, lean_object* v_x_3156_, lean_object* v_h__1_3157_, lean_object* v_h__2_3158_, lean_object* v_h__3_3159_, lean_object* v_h__4_3160_){
_start:
{
switch(lean_obj_tag(v_x_3156_))
{
case 0:
{
lean_object* v_m_3161_; lean_object* v___x_3162_; 
lean_dec(v_h__4_3160_);
lean_dec(v_h__3_3159_);
lean_dec(v_h__2_3158_);
v_m_3161_ = lean_ctor_get(v_x_3156_, 0);
lean_inc_ref(v_m_3161_);
lean_dec_ref_known(v_x_3156_, 1);
v___x_3162_ = lean_apply_1(v_h__1_3157_, v_m_3161_);
return v___x_3162_;
}
case 1:
{
lean_object* v_l_3163_; lean_object* v_m_3164_; lean_object* v___x_3165_; 
lean_dec(v_h__4_3160_);
lean_dec(v_h__3_3159_);
lean_dec(v_h__1_3157_);
v_l_3163_ = lean_ctor_get(v_x_3156_, 0);
lean_inc_ref(v_l_3163_);
v_m_3164_ = lean_ctor_get(v_x_3156_, 1);
lean_inc_ref(v_m_3164_);
lean_dec_ref_known(v_x_3156_, 2);
v___x_3165_ = lean_apply_2(v_h__2_3158_, v_l_3163_, v_m_3164_);
return v___x_3165_;
}
case 2:
{
lean_object* v_l_3166_; lean_object* v_m_3167_; lean_object* v___x_3168_; 
lean_dec(v_h__4_3160_);
lean_dec(v_h__2_3158_);
lean_dec(v_h__1_3157_);
v_l_3166_ = lean_ctor_get(v_x_3156_, 0);
lean_inc_ref(v_l_3166_);
v_m_3167_ = lean_ctor_get(v_x_3156_, 1);
lean_inc_ref(v_m_3167_);
lean_dec_ref_known(v_x_3156_, 2);
v___x_3168_ = lean_apply_2(v_h__3_3159_, v_l_3166_, v_m_3167_);
return v___x_3168_;
}
default: 
{
lean_object* v___x_3169_; 
lean_dec(v_h__3_3159_);
lean_dec(v_h__2_3158_);
lean_dec(v_h__1_3157_);
v___x_3169_ = lean_apply_4(v_h__4_3160_, v_x_3156_, lean_box(0), lean_box(0), lean_box(0));
return v___x_3169_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_selfBad_match__1_splitter___redArg(lean_object* v_x_3170_, lean_object* v_h__1_3171_, lean_object* v_h__2_3172_, lean_object* v_h__3_3173_, lean_object* v_h__4_3174_, lean_object* v_h__5_3175_, lean_object* v_h__6_3176_, lean_object* v_h__7_3177_){
_start:
{
switch(lean_obj_tag(v_x_3170_))
{
case 9:
{
uint8_t v_isMut_3178_; lean_object* v_s_3179_; lean_object* v_p_3180_; lean_object* v_idx_3181_; uint8_t v_view_3182_; lean_object* v_pos_3183_; lean_object* v___x_3184_; lean_object* v___x_3185_; lean_object* v___x_3186_; 
lean_dec(v_h__7_3177_);
lean_dec(v_h__6_3176_);
lean_dec(v_h__5_3175_);
lean_dec(v_h__4_3174_);
lean_dec(v_h__3_3173_);
lean_dec(v_h__2_3172_);
v_isMut_3178_ = lean_ctor_get_uint8(v_x_3170_, sizeof(void*)*4);
v_s_3179_ = lean_ctor_get(v_x_3170_, 0);
lean_inc_ref(v_s_3179_);
v_p_3180_ = lean_ctor_get(v_x_3170_, 1);
lean_inc(v_p_3180_);
v_idx_3181_ = lean_ctor_get(v_x_3170_, 2);
lean_inc_ref(v_idx_3181_);
v_view_3182_ = lean_ctor_get_uint8(v_x_3170_, sizeof(void*)*4 + 1);
v_pos_3183_ = lean_ctor_get(v_x_3170_, 3);
lean_inc_ref(v_pos_3183_);
lean_dec_ref_known(v_x_3170_, 4);
v___x_3184_ = lean_box(v_isMut_3178_);
v___x_3185_ = lean_box(v_view_3182_);
v___x_3186_ = lean_apply_6(v_h__1_3171_, v___x_3184_, v_s_3179_, v_p_3180_, v_idx_3181_, v___x_3185_, v_pos_3183_);
return v___x_3186_;
}
case 31:
{
lean_object* v_s_3187_; lean_object* v_p_3188_; lean_object* v_idx_3189_; uint8_t v_view_3190_; lean_object* v_ws_3191_; lean_object* v_pos_3192_; lean_object* v___x_3193_; lean_object* v___x_3194_; 
lean_dec(v_h__7_3177_);
lean_dec(v_h__6_3176_);
lean_dec(v_h__5_3175_);
lean_dec(v_h__4_3174_);
lean_dec(v_h__3_3173_);
lean_dec(v_h__1_3171_);
v_s_3187_ = lean_ctor_get(v_x_3170_, 0);
lean_inc_ref(v_s_3187_);
v_p_3188_ = lean_ctor_get(v_x_3170_, 1);
lean_inc(v_p_3188_);
v_idx_3189_ = lean_ctor_get(v_x_3170_, 2);
lean_inc_ref(v_idx_3189_);
v_view_3190_ = lean_ctor_get_uint8(v_x_3170_, sizeof(void*)*5);
v_ws_3191_ = lean_ctor_get(v_x_3170_, 3);
lean_inc(v_ws_3191_);
v_pos_3192_ = lean_ctor_get(v_x_3170_, 4);
lean_inc_ref(v_pos_3192_);
lean_dec_ref_known(v_x_3170_, 5);
v___x_3193_ = lean_box(v_view_3190_);
v___x_3194_ = lean_apply_6(v_h__2_3172_, v_s_3187_, v_p_3188_, v_idx_3189_, v___x_3193_, v_ws_3191_, v_pos_3192_);
return v___x_3194_;
}
case 11:
{
lean_object* v_s_3195_; lean_object* v_p_3196_; lean_object* v_pos_3197_; lean_object* v___x_3198_; 
lean_dec(v_h__7_3177_);
lean_dec(v_h__6_3176_);
lean_dec(v_h__5_3175_);
lean_dec(v_h__4_3174_);
lean_dec(v_h__2_3172_);
lean_dec(v_h__1_3171_);
v_s_3195_ = lean_ctor_get(v_x_3170_, 0);
lean_inc_ref(v_s_3195_);
v_p_3196_ = lean_ctor_get(v_x_3170_, 1);
lean_inc(v_p_3196_);
v_pos_3197_ = lean_ctor_get(v_x_3170_, 2);
lean_inc_ref(v_pos_3197_);
lean_dec_ref_known(v_x_3170_, 3);
v___x_3198_ = lean_apply_3(v_h__3_3173_, v_s_3195_, v_p_3196_, v_pos_3197_);
return v___x_3198_;
}
case 13:
{
lean_object* v_caps_3199_; lean_object* v_pos_3200_; lean_object* v___x_3201_; 
lean_dec(v_h__7_3177_);
lean_dec(v_h__6_3176_);
lean_dec(v_h__5_3175_);
lean_dec(v_h__3_3173_);
lean_dec(v_h__2_3172_);
lean_dec(v_h__1_3171_);
v_caps_3199_ = lean_ctor_get(v_x_3170_, 0);
lean_inc(v_caps_3199_);
v_pos_3200_ = lean_ctor_get(v_x_3170_, 1);
lean_inc_ref(v_pos_3200_);
lean_dec_ref_known(v_x_3170_, 2);
v___x_3201_ = lean_apply_2(v_h__4_3174_, v_caps_3199_, v_pos_3200_);
return v___x_3201_;
}
case 27:
{
lean_object* v_h_3202_; lean_object* v_pos_3203_; lean_object* v___x_3204_; 
lean_dec(v_h__7_3177_);
lean_dec(v_h__6_3176_);
lean_dec(v_h__4_3174_);
lean_dec(v_h__3_3173_);
lean_dec(v_h__2_3172_);
lean_dec(v_h__1_3171_);
v_h_3202_ = lean_ctor_get(v_x_3170_, 0);
lean_inc_ref(v_h_3202_);
v_pos_3203_ = lean_ctor_get(v_x_3170_, 1);
lean_inc_ref(v_pos_3203_);
lean_dec_ref_known(v_x_3170_, 2);
v___x_3204_ = lean_apply_2(v_h__5_3175_, v_h_3202_, v_pos_3203_);
return v___x_3204_;
}
case 29:
{
lean_object* v_h_3205_; lean_object* v_s_3206_; lean_object* v_p_3207_; lean_object* v_ps_3208_; lean_object* v_pos_3209_; lean_object* v___x_3210_; 
lean_dec(v_h__7_3177_);
lean_dec(v_h__5_3175_);
lean_dec(v_h__4_3174_);
lean_dec(v_h__3_3173_);
lean_dec(v_h__2_3172_);
lean_dec(v_h__1_3171_);
v_h_3205_ = lean_ctor_get(v_x_3170_, 0);
lean_inc_ref(v_h_3205_);
v_s_3206_ = lean_ctor_get(v_x_3170_, 1);
lean_inc_ref(v_s_3206_);
v_p_3207_ = lean_ctor_get(v_x_3170_, 2);
lean_inc(v_p_3207_);
v_ps_3208_ = lean_ctor_get(v_x_3170_, 3);
lean_inc(v_ps_3208_);
v_pos_3209_ = lean_ctor_get(v_x_3170_, 4);
lean_inc_ref(v_pos_3209_);
lean_dec_ref_known(v_x_3170_, 5);
v___x_3210_ = lean_apply_5(v_h__6_3176_, v_h_3205_, v_s_3206_, v_p_3207_, v_ps_3208_, v_pos_3209_);
return v___x_3210_;
}
default: 
{
lean_object* v___x_3211_; 
lean_dec(v_h__6_3176_);
lean_dec(v_h__5_3175_);
lean_dec(v_h__4_3174_);
lean_dec(v_h__3_3173_);
lean_dec(v_h__2_3172_);
lean_dec(v_h__1_3171_);
v___x_3211_ = lean_apply_7(v_h__7_3177_, v_x_3170_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3211_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_selfBad_match__1_splitter(lean_object* v_motive_3212_, lean_object* v_x_3213_, lean_object* v_h__1_3214_, lean_object* v_h__2_3215_, lean_object* v_h__3_3216_, lean_object* v_h__4_3217_, lean_object* v_h__5_3218_, lean_object* v_h__6_3219_, lean_object* v_h__7_3220_){
_start:
{
switch(lean_obj_tag(v_x_3213_))
{
case 9:
{
uint8_t v_isMut_3221_; lean_object* v_s_3222_; lean_object* v_p_3223_; lean_object* v_idx_3224_; uint8_t v_view_3225_; lean_object* v_pos_3226_; lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; 
lean_dec(v_h__7_3220_);
lean_dec(v_h__6_3219_);
lean_dec(v_h__5_3218_);
lean_dec(v_h__4_3217_);
lean_dec(v_h__3_3216_);
lean_dec(v_h__2_3215_);
v_isMut_3221_ = lean_ctor_get_uint8(v_x_3213_, sizeof(void*)*4);
v_s_3222_ = lean_ctor_get(v_x_3213_, 0);
lean_inc_ref(v_s_3222_);
v_p_3223_ = lean_ctor_get(v_x_3213_, 1);
lean_inc(v_p_3223_);
v_idx_3224_ = lean_ctor_get(v_x_3213_, 2);
lean_inc_ref(v_idx_3224_);
v_view_3225_ = lean_ctor_get_uint8(v_x_3213_, sizeof(void*)*4 + 1);
v_pos_3226_ = lean_ctor_get(v_x_3213_, 3);
lean_inc_ref(v_pos_3226_);
lean_dec_ref_known(v_x_3213_, 4);
v___x_3227_ = lean_box(v_isMut_3221_);
v___x_3228_ = lean_box(v_view_3225_);
v___x_3229_ = lean_apply_6(v_h__1_3214_, v___x_3227_, v_s_3222_, v_p_3223_, v_idx_3224_, v___x_3228_, v_pos_3226_);
return v___x_3229_;
}
case 31:
{
lean_object* v_s_3230_; lean_object* v_p_3231_; lean_object* v_idx_3232_; uint8_t v_view_3233_; lean_object* v_ws_3234_; lean_object* v_pos_3235_; lean_object* v___x_3236_; lean_object* v___x_3237_; 
lean_dec(v_h__7_3220_);
lean_dec(v_h__6_3219_);
lean_dec(v_h__5_3218_);
lean_dec(v_h__4_3217_);
lean_dec(v_h__3_3216_);
lean_dec(v_h__1_3214_);
v_s_3230_ = lean_ctor_get(v_x_3213_, 0);
lean_inc_ref(v_s_3230_);
v_p_3231_ = lean_ctor_get(v_x_3213_, 1);
lean_inc(v_p_3231_);
v_idx_3232_ = lean_ctor_get(v_x_3213_, 2);
lean_inc_ref(v_idx_3232_);
v_view_3233_ = lean_ctor_get_uint8(v_x_3213_, sizeof(void*)*5);
v_ws_3234_ = lean_ctor_get(v_x_3213_, 3);
lean_inc(v_ws_3234_);
v_pos_3235_ = lean_ctor_get(v_x_3213_, 4);
lean_inc_ref(v_pos_3235_);
lean_dec_ref_known(v_x_3213_, 5);
v___x_3236_ = lean_box(v_view_3233_);
v___x_3237_ = lean_apply_6(v_h__2_3215_, v_s_3230_, v_p_3231_, v_idx_3232_, v___x_3236_, v_ws_3234_, v_pos_3235_);
return v___x_3237_;
}
case 11:
{
lean_object* v_s_3238_; lean_object* v_p_3239_; lean_object* v_pos_3240_; lean_object* v___x_3241_; 
lean_dec(v_h__7_3220_);
lean_dec(v_h__6_3219_);
lean_dec(v_h__5_3218_);
lean_dec(v_h__4_3217_);
lean_dec(v_h__2_3215_);
lean_dec(v_h__1_3214_);
v_s_3238_ = lean_ctor_get(v_x_3213_, 0);
lean_inc_ref(v_s_3238_);
v_p_3239_ = lean_ctor_get(v_x_3213_, 1);
lean_inc(v_p_3239_);
v_pos_3240_ = lean_ctor_get(v_x_3213_, 2);
lean_inc_ref(v_pos_3240_);
lean_dec_ref_known(v_x_3213_, 3);
v___x_3241_ = lean_apply_3(v_h__3_3216_, v_s_3238_, v_p_3239_, v_pos_3240_);
return v___x_3241_;
}
case 13:
{
lean_object* v_caps_3242_; lean_object* v_pos_3243_; lean_object* v___x_3244_; 
lean_dec(v_h__7_3220_);
lean_dec(v_h__6_3219_);
lean_dec(v_h__5_3218_);
lean_dec(v_h__3_3216_);
lean_dec(v_h__2_3215_);
lean_dec(v_h__1_3214_);
v_caps_3242_ = lean_ctor_get(v_x_3213_, 0);
lean_inc(v_caps_3242_);
v_pos_3243_ = lean_ctor_get(v_x_3213_, 1);
lean_inc_ref(v_pos_3243_);
lean_dec_ref_known(v_x_3213_, 2);
v___x_3244_ = lean_apply_2(v_h__4_3217_, v_caps_3242_, v_pos_3243_);
return v___x_3244_;
}
case 27:
{
lean_object* v_h_3245_; lean_object* v_pos_3246_; lean_object* v___x_3247_; 
lean_dec(v_h__7_3220_);
lean_dec(v_h__6_3219_);
lean_dec(v_h__4_3217_);
lean_dec(v_h__3_3216_);
lean_dec(v_h__2_3215_);
lean_dec(v_h__1_3214_);
v_h_3245_ = lean_ctor_get(v_x_3213_, 0);
lean_inc_ref(v_h_3245_);
v_pos_3246_ = lean_ctor_get(v_x_3213_, 1);
lean_inc_ref(v_pos_3246_);
lean_dec_ref_known(v_x_3213_, 2);
v___x_3247_ = lean_apply_2(v_h__5_3218_, v_h_3245_, v_pos_3246_);
return v___x_3247_;
}
case 29:
{
lean_object* v_h_3248_; lean_object* v_s_3249_; lean_object* v_p_3250_; lean_object* v_ps_3251_; lean_object* v_pos_3252_; lean_object* v___x_3253_; 
lean_dec(v_h__7_3220_);
lean_dec(v_h__5_3218_);
lean_dec(v_h__4_3217_);
lean_dec(v_h__3_3216_);
lean_dec(v_h__2_3215_);
lean_dec(v_h__1_3214_);
v_h_3248_ = lean_ctor_get(v_x_3213_, 0);
lean_inc_ref(v_h_3248_);
v_s_3249_ = lean_ctor_get(v_x_3213_, 1);
lean_inc_ref(v_s_3249_);
v_p_3250_ = lean_ctor_get(v_x_3213_, 2);
lean_inc(v_p_3250_);
v_ps_3251_ = lean_ctor_get(v_x_3213_, 3);
lean_inc(v_ps_3251_);
v_pos_3252_ = lean_ctor_get(v_x_3213_, 4);
lean_inc_ref(v_pos_3252_);
lean_dec_ref_known(v_x_3213_, 5);
v___x_3253_ = lean_apply_5(v_h__6_3219_, v_h_3248_, v_s_3249_, v_p_3250_, v_ps_3251_, v_pos_3252_);
return v___x_3253_;
}
default: 
{
lean_object* v___x_3254_; 
lean_dec(v_h__6_3219_);
lean_dec(v_h__5_3218_);
lean_dec(v_h__4_3217_);
lean_dec(v_h__3_3216_);
lean_dec(v_h__2_3215_);
lean_dec(v_h__1_3214_);
v___x_3254_ = lean_apply_7(v_h__7_3220_, v_x_3213_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3254_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_wPlaces_match__1_splitter___redArg(lean_object* v_x_3255_, lean_object* v_h__1_3256_, lean_object* v_h__2_3257_, lean_object* v_h__3_3258_, lean_object* v_h__4_3259_, lean_object* v_h__5_3260_, lean_object* v_h__6_3261_, lean_object* v_h__7_3262_, lean_object* v_h__8_3263_){
_start:
{
switch(lean_obj_tag(v_x_3255_))
{
case 1:
{
lean_object* v_s_3264_; lean_object* v_p_3265_; uint8_t v_df_3266_; lean_object* v_pos_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; 
lean_dec(v_h__8_3263_);
lean_dec(v_h__7_3262_);
lean_dec(v_h__6_3261_);
lean_dec(v_h__5_3260_);
lean_dec(v_h__4_3259_);
lean_dec(v_h__3_3258_);
lean_dec(v_h__2_3257_);
v_s_3264_ = lean_ctor_get(v_x_3255_, 0);
lean_inc_ref(v_s_3264_);
v_p_3265_ = lean_ctor_get(v_x_3255_, 1);
lean_inc(v_p_3265_);
v_df_3266_ = lean_ctor_get_uint8(v_x_3255_, sizeof(void*)*3);
v_pos_3267_ = lean_ctor_get(v_x_3255_, 2);
lean_inc_ref(v_pos_3267_);
lean_dec_ref_known(v_x_3255_, 3);
v___x_3268_ = lean_box(v_df_3266_);
v___x_3269_ = lean_apply_4(v_h__1_3256_, v_s_3264_, v_p_3265_, v___x_3268_, v_pos_3267_);
return v___x_3269_;
}
case 2:
{
lean_object* v_s_3270_; lean_object* v_p_3271_; lean_object* v_pos_3272_; lean_object* v___x_3273_; 
lean_dec(v_h__8_3263_);
lean_dec(v_h__7_3262_);
lean_dec(v_h__6_3261_);
lean_dec(v_h__5_3260_);
lean_dec(v_h__4_3259_);
lean_dec(v_h__3_3258_);
lean_dec(v_h__1_3256_);
v_s_3270_ = lean_ctor_get(v_x_3255_, 0);
lean_inc_ref(v_s_3270_);
v_p_3271_ = lean_ctor_get(v_x_3255_, 1);
lean_inc(v_p_3271_);
v_pos_3272_ = lean_ctor_get(v_x_3255_, 2);
lean_inc_ref(v_pos_3272_);
lean_dec_ref_known(v_x_3255_, 3);
v___x_3273_ = lean_apply_3(v_h__2_3257_, v_s_3270_, v_p_3271_, v_pos_3272_);
return v___x_3273_;
}
case 3:
{
lean_object* v_s_3274_; lean_object* v_p_3275_; lean_object* v_pos_3276_; lean_object* v___x_3277_; 
lean_dec(v_h__8_3263_);
lean_dec(v_h__7_3262_);
lean_dec(v_h__6_3261_);
lean_dec(v_h__5_3260_);
lean_dec(v_h__4_3259_);
lean_dec(v_h__2_3257_);
lean_dec(v_h__1_3256_);
v_s_3274_ = lean_ctor_get(v_x_3255_, 0);
lean_inc_ref(v_s_3274_);
v_p_3275_ = lean_ctor_get(v_x_3255_, 1);
lean_inc(v_p_3275_);
v_pos_3276_ = lean_ctor_get(v_x_3255_, 2);
lean_inc_ref(v_pos_3276_);
lean_dec_ref_known(v_x_3255_, 3);
v___x_3277_ = lean_apply_3(v_h__3_3258_, v_s_3274_, v_p_3275_, v_pos_3276_);
return v___x_3277_;
}
case 9:
{
uint8_t v_isMut_3278_; 
lean_dec(v_h__7_3262_);
lean_dec(v_h__6_3261_);
lean_dec(v_h__5_3260_);
lean_dec(v_h__3_3258_);
lean_dec(v_h__2_3257_);
lean_dec(v_h__1_3256_);
v_isMut_3278_ = lean_ctor_get_uint8(v_x_3255_, sizeof(void*)*4);
if (v_isMut_3278_ == 1)
{
lean_object* v_s_3279_; lean_object* v_p_3280_; lean_object* v_idx_3281_; uint8_t v_view_3282_; lean_object* v_pos_3283_; lean_object* v___x_3284_; lean_object* v___x_3285_; 
lean_dec(v_h__8_3263_);
v_s_3279_ = lean_ctor_get(v_x_3255_, 0);
lean_inc_ref(v_s_3279_);
v_p_3280_ = lean_ctor_get(v_x_3255_, 1);
lean_inc(v_p_3280_);
v_idx_3281_ = lean_ctor_get(v_x_3255_, 2);
lean_inc_ref(v_idx_3281_);
v_view_3282_ = lean_ctor_get_uint8(v_x_3255_, sizeof(void*)*4 + 1);
v_pos_3283_ = lean_ctor_get(v_x_3255_, 3);
lean_inc_ref(v_pos_3283_);
lean_dec_ref_known(v_x_3255_, 4);
v___x_3284_ = lean_box(v_view_3282_);
v___x_3285_ = lean_apply_5(v_h__4_3259_, v_s_3279_, v_p_3280_, v_idx_3281_, v___x_3284_, v_pos_3283_);
return v___x_3285_;
}
else
{
lean_object* v___x_3286_; 
lean_dec(v_h__4_3259_);
v___x_3286_ = lean_apply_8(v_h__8_3263_, v_x_3255_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3286_;
}
}
case 31:
{
lean_object* v_s_3287_; lean_object* v_p_3288_; lean_object* v_idx_3289_; uint8_t v_view_3290_; lean_object* v_ws_3291_; lean_object* v_pos_3292_; lean_object* v___x_3293_; lean_object* v___x_3294_; 
lean_dec(v_h__8_3263_);
lean_dec(v_h__7_3262_);
lean_dec(v_h__6_3261_);
lean_dec(v_h__4_3259_);
lean_dec(v_h__3_3258_);
lean_dec(v_h__2_3257_);
lean_dec(v_h__1_3256_);
v_s_3287_ = lean_ctor_get(v_x_3255_, 0);
lean_inc_ref(v_s_3287_);
v_p_3288_ = lean_ctor_get(v_x_3255_, 1);
lean_inc(v_p_3288_);
v_idx_3289_ = lean_ctor_get(v_x_3255_, 2);
lean_inc_ref(v_idx_3289_);
v_view_3290_ = lean_ctor_get_uint8(v_x_3255_, sizeof(void*)*5);
v_ws_3291_ = lean_ctor_get(v_x_3255_, 3);
lean_inc(v_ws_3291_);
v_pos_3292_ = lean_ctor_get(v_x_3255_, 4);
lean_inc_ref(v_pos_3292_);
lean_dec_ref_known(v_x_3255_, 5);
v___x_3293_ = lean_box(v_view_3290_);
v___x_3294_ = lean_apply_6(v_h__5_3260_, v_s_3287_, v_p_3288_, v_idx_3289_, v___x_3293_, v_ws_3291_, v_pos_3292_);
return v___x_3294_;
}
case 7:
{
lean_object* v_s_3295_; lean_object* v_pos_3296_; lean_object* v___x_3297_; 
lean_dec(v_h__8_3263_);
lean_dec(v_h__7_3262_);
lean_dec(v_h__5_3260_);
lean_dec(v_h__4_3259_);
lean_dec(v_h__3_3258_);
lean_dec(v_h__2_3257_);
lean_dec(v_h__1_3256_);
v_s_3295_ = lean_ctor_get(v_x_3255_, 0);
lean_inc_ref(v_s_3295_);
v_pos_3296_ = lean_ctor_get(v_x_3255_, 1);
lean_inc_ref(v_pos_3296_);
lean_dec_ref_known(v_x_3255_, 2);
v___x_3297_ = lean_apply_2(v_h__6_3261_, v_s_3295_, v_pos_3296_);
return v___x_3297_;
}
case 8:
{
lean_object* v_self_3298_; lean_object* v_ss_3299_; lean_object* v_pos_3300_; lean_object* v___x_3301_; 
lean_dec(v_h__8_3263_);
lean_dec(v_h__6_3261_);
lean_dec(v_h__5_3260_);
lean_dec(v_h__4_3259_);
lean_dec(v_h__3_3258_);
lean_dec(v_h__2_3257_);
lean_dec(v_h__1_3256_);
v_self_3298_ = lean_ctor_get(v_x_3255_, 0);
lean_inc(v_self_3298_);
v_ss_3299_ = lean_ctor_get(v_x_3255_, 1);
lean_inc(v_ss_3299_);
v_pos_3300_ = lean_ctor_get(v_x_3255_, 2);
lean_inc_ref(v_pos_3300_);
lean_dec_ref_known(v_x_3255_, 3);
v___x_3301_ = lean_apply_3(v_h__7_3262_, v_self_3298_, v_ss_3299_, v_pos_3300_);
return v___x_3301_;
}
default: 
{
lean_object* v___x_3302_; 
lean_dec(v_h__7_3262_);
lean_dec(v_h__6_3261_);
lean_dec(v_h__5_3260_);
lean_dec(v_h__4_3259_);
lean_dec(v_h__3_3258_);
lean_dec(v_h__2_3257_);
lean_dec(v_h__1_3256_);
v___x_3302_ = lean_apply_8(v_h__8_3263_, v_x_3255_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3302_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_wPlaces_match__1_splitter(lean_object* v_motive_3303_, lean_object* v_x_3304_, lean_object* v_h__1_3305_, lean_object* v_h__2_3306_, lean_object* v_h__3_3307_, lean_object* v_h__4_3308_, lean_object* v_h__5_3309_, lean_object* v_h__6_3310_, lean_object* v_h__7_3311_, lean_object* v_h__8_3312_){
_start:
{
switch(lean_obj_tag(v_x_3304_))
{
case 1:
{
lean_object* v_s_3313_; lean_object* v_p_3314_; uint8_t v_df_3315_; lean_object* v_pos_3316_; lean_object* v___x_3317_; lean_object* v___x_3318_; 
lean_dec(v_h__8_3312_);
lean_dec(v_h__7_3311_);
lean_dec(v_h__6_3310_);
lean_dec(v_h__5_3309_);
lean_dec(v_h__4_3308_);
lean_dec(v_h__3_3307_);
lean_dec(v_h__2_3306_);
v_s_3313_ = lean_ctor_get(v_x_3304_, 0);
lean_inc_ref(v_s_3313_);
v_p_3314_ = lean_ctor_get(v_x_3304_, 1);
lean_inc(v_p_3314_);
v_df_3315_ = lean_ctor_get_uint8(v_x_3304_, sizeof(void*)*3);
v_pos_3316_ = lean_ctor_get(v_x_3304_, 2);
lean_inc_ref(v_pos_3316_);
lean_dec_ref_known(v_x_3304_, 3);
v___x_3317_ = lean_box(v_df_3315_);
v___x_3318_ = lean_apply_4(v_h__1_3305_, v_s_3313_, v_p_3314_, v___x_3317_, v_pos_3316_);
return v___x_3318_;
}
case 2:
{
lean_object* v_s_3319_; lean_object* v_p_3320_; lean_object* v_pos_3321_; lean_object* v___x_3322_; 
lean_dec(v_h__8_3312_);
lean_dec(v_h__7_3311_);
lean_dec(v_h__6_3310_);
lean_dec(v_h__5_3309_);
lean_dec(v_h__4_3308_);
lean_dec(v_h__3_3307_);
lean_dec(v_h__1_3305_);
v_s_3319_ = lean_ctor_get(v_x_3304_, 0);
lean_inc_ref(v_s_3319_);
v_p_3320_ = lean_ctor_get(v_x_3304_, 1);
lean_inc(v_p_3320_);
v_pos_3321_ = lean_ctor_get(v_x_3304_, 2);
lean_inc_ref(v_pos_3321_);
lean_dec_ref_known(v_x_3304_, 3);
v___x_3322_ = lean_apply_3(v_h__2_3306_, v_s_3319_, v_p_3320_, v_pos_3321_);
return v___x_3322_;
}
case 3:
{
lean_object* v_s_3323_; lean_object* v_p_3324_; lean_object* v_pos_3325_; lean_object* v___x_3326_; 
lean_dec(v_h__8_3312_);
lean_dec(v_h__7_3311_);
lean_dec(v_h__6_3310_);
lean_dec(v_h__5_3309_);
lean_dec(v_h__4_3308_);
lean_dec(v_h__2_3306_);
lean_dec(v_h__1_3305_);
v_s_3323_ = lean_ctor_get(v_x_3304_, 0);
lean_inc_ref(v_s_3323_);
v_p_3324_ = lean_ctor_get(v_x_3304_, 1);
lean_inc(v_p_3324_);
v_pos_3325_ = lean_ctor_get(v_x_3304_, 2);
lean_inc_ref(v_pos_3325_);
lean_dec_ref_known(v_x_3304_, 3);
v___x_3326_ = lean_apply_3(v_h__3_3307_, v_s_3323_, v_p_3324_, v_pos_3325_);
return v___x_3326_;
}
case 9:
{
uint8_t v_isMut_3327_; 
lean_dec(v_h__7_3311_);
lean_dec(v_h__6_3310_);
lean_dec(v_h__5_3309_);
lean_dec(v_h__3_3307_);
lean_dec(v_h__2_3306_);
lean_dec(v_h__1_3305_);
v_isMut_3327_ = lean_ctor_get_uint8(v_x_3304_, sizeof(void*)*4);
if (v_isMut_3327_ == 1)
{
lean_object* v_s_3328_; lean_object* v_p_3329_; lean_object* v_idx_3330_; uint8_t v_view_3331_; lean_object* v_pos_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; 
lean_dec(v_h__8_3312_);
v_s_3328_ = lean_ctor_get(v_x_3304_, 0);
lean_inc_ref(v_s_3328_);
v_p_3329_ = lean_ctor_get(v_x_3304_, 1);
lean_inc(v_p_3329_);
v_idx_3330_ = lean_ctor_get(v_x_3304_, 2);
lean_inc_ref(v_idx_3330_);
v_view_3331_ = lean_ctor_get_uint8(v_x_3304_, sizeof(void*)*4 + 1);
v_pos_3332_ = lean_ctor_get(v_x_3304_, 3);
lean_inc_ref(v_pos_3332_);
lean_dec_ref_known(v_x_3304_, 4);
v___x_3333_ = lean_box(v_view_3331_);
v___x_3334_ = lean_apply_5(v_h__4_3308_, v_s_3328_, v_p_3329_, v_idx_3330_, v___x_3333_, v_pos_3332_);
return v___x_3334_;
}
else
{
lean_object* v___x_3335_; 
lean_dec(v_h__4_3308_);
v___x_3335_ = lean_apply_8(v_h__8_3312_, v_x_3304_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3335_;
}
}
case 31:
{
lean_object* v_s_3336_; lean_object* v_p_3337_; lean_object* v_idx_3338_; uint8_t v_view_3339_; lean_object* v_ws_3340_; lean_object* v_pos_3341_; lean_object* v___x_3342_; lean_object* v___x_3343_; 
lean_dec(v_h__8_3312_);
lean_dec(v_h__7_3311_);
lean_dec(v_h__6_3310_);
lean_dec(v_h__4_3308_);
lean_dec(v_h__3_3307_);
lean_dec(v_h__2_3306_);
lean_dec(v_h__1_3305_);
v_s_3336_ = lean_ctor_get(v_x_3304_, 0);
lean_inc_ref(v_s_3336_);
v_p_3337_ = lean_ctor_get(v_x_3304_, 1);
lean_inc(v_p_3337_);
v_idx_3338_ = lean_ctor_get(v_x_3304_, 2);
lean_inc_ref(v_idx_3338_);
v_view_3339_ = lean_ctor_get_uint8(v_x_3304_, sizeof(void*)*5);
v_ws_3340_ = lean_ctor_get(v_x_3304_, 3);
lean_inc(v_ws_3340_);
v_pos_3341_ = lean_ctor_get(v_x_3304_, 4);
lean_inc_ref(v_pos_3341_);
lean_dec_ref_known(v_x_3304_, 5);
v___x_3342_ = lean_box(v_view_3339_);
v___x_3343_ = lean_apply_6(v_h__5_3309_, v_s_3336_, v_p_3337_, v_idx_3338_, v___x_3342_, v_ws_3340_, v_pos_3341_);
return v___x_3343_;
}
case 7:
{
lean_object* v_s_3344_; lean_object* v_pos_3345_; lean_object* v___x_3346_; 
lean_dec(v_h__8_3312_);
lean_dec(v_h__7_3311_);
lean_dec(v_h__5_3309_);
lean_dec(v_h__4_3308_);
lean_dec(v_h__3_3307_);
lean_dec(v_h__2_3306_);
lean_dec(v_h__1_3305_);
v_s_3344_ = lean_ctor_get(v_x_3304_, 0);
lean_inc_ref(v_s_3344_);
v_pos_3345_ = lean_ctor_get(v_x_3304_, 1);
lean_inc_ref(v_pos_3345_);
lean_dec_ref_known(v_x_3304_, 2);
v___x_3346_ = lean_apply_2(v_h__6_3310_, v_s_3344_, v_pos_3345_);
return v___x_3346_;
}
case 8:
{
lean_object* v_self_3347_; lean_object* v_ss_3348_; lean_object* v_pos_3349_; lean_object* v___x_3350_; 
lean_dec(v_h__8_3312_);
lean_dec(v_h__6_3310_);
lean_dec(v_h__5_3309_);
lean_dec(v_h__4_3308_);
lean_dec(v_h__3_3307_);
lean_dec(v_h__2_3306_);
lean_dec(v_h__1_3305_);
v_self_3347_ = lean_ctor_get(v_x_3304_, 0);
lean_inc(v_self_3347_);
v_ss_3348_ = lean_ctor_get(v_x_3304_, 1);
lean_inc(v_ss_3348_);
v_pos_3349_ = lean_ctor_get(v_x_3304_, 2);
lean_inc_ref(v_pos_3349_);
lean_dec_ref_known(v_x_3304_, 3);
v___x_3350_ = lean_apply_3(v_h__7_3311_, v_self_3347_, v_ss_3348_, v_pos_3349_);
return v___x_3350_;
}
default: 
{
lean_object* v___x_3351_; 
lean_dec(v_h__7_3311_);
lean_dec(v_h__6_3310_);
lean_dec(v_h__5_3309_);
lean_dec(v_h__4_3308_);
lean_dec(v_h__3_3307_);
lean_dec(v_h__2_3306_);
lean_dec(v_h__1_3305_);
v___x_3351_ = lean_apply_8(v_h__8_3312_, v_x_3304_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3351_;
}
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_Out_isFault(lean_object* v_x_3352_){
_start:
{
if (lean_obj_tag(v_x_3352_) == 4)
{
uint8_t v___x_3353_; 
v___x_3353_ = 1;
return v___x_3353_;
}
else
{
uint8_t v___x_3354_; 
v___x_3354_ = 0;
return v___x_3354_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_isFault___boxed(lean_object* v_x_3355_){
_start:
{
uint8_t v_res_3356_; lean_object* v_r_3357_; 
v_res_3356_ = lp_honk_x2dproof_Honk_Verify_Out_isFault(v_x_3355_);
lean_dec(v_x_3355_);
v_r_3357_ = lean_box(v_res_3356_);
return v_r_3357_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__0(void){
_start:
{
lean_object* v___x_3358_; lean_object* v___x_3359_; 
v___x_3358_ = lean_unsigned_to_nat(3u);
v___x_3359_ = lean_nat_to_int(v___x_3358_);
return v___x_3359_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__1(void){
_start:
{
uint32_t v___x_3360_; lean_object* v___x_3361_; lean_object* v___x_3362_; 
v___x_3360_ = 114;
v___x_3361_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__0, &lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__0);
v___x_3362_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_3362_, 0, v___x_3361_);
lean_ctor_set_uint32(v___x_3362_, sizeof(void*)*1, v___x_3360_);
return v___x_3362_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__2(void){
_start:
{
lean_object* v___x_3363_; lean_object* v___x_3364_; 
v___x_3363_ = lean_unsigned_to_nat(2u);
v___x_3364_ = lean_nat_to_int(v___x_3363_);
return v___x_3364_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__3(void){
_start:
{
uint32_t v___x_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; 
v___x_3365_ = 111;
v___x_3366_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__2, &lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__2_once, _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__2);
v___x_3367_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_3367_, 0, v___x_3366_);
lean_ctor_set_uint32(v___x_3367_, sizeof(void*)*1, v___x_3365_);
return v___x_3367_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__4(void){
_start:
{
lean_object* v___x_3368_; lean_object* v___x_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; 
v___x_3368_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_frameAt___closed__0));
v___x_3369_ = lean_box(0);
v___x_3370_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__1, &lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__1_once, _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__1);
v___x_3371_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3371_, 0, v___x_3370_);
lean_ctor_set(v___x_3371_, 1, v___x_3369_);
lean_ctor_set(v___x_3371_, 2, v___x_3368_);
return v___x_3371_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_danglesAfter(lean_object* v_p_3372_, lean_object* v_e_3373_){
_start:
{
lean_object* v___x_3374_; lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; 
v___x_3374_ = lp_honk_x2dproof_Honk_Verify_Own_start;
v___x_3375_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__1, &lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__1_once, _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__1);
v___x_3376_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__3, &lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__3_once, _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__3);
v___x_3377_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_frameAt___closed__0));
v___x_3378_ = lean_alloc_ctor(5, 4, 0);
lean_ctor_set(v___x_3378_, 0, v___x_3375_);
lean_ctor_set(v___x_3378_, 1, v___x_3376_);
lean_ctor_set(v___x_3378_, 2, v_p_3372_);
lean_ctor_set(v___x_3378_, 3, v___x_3377_);
v___x_3379_ = lp_honk_x2dproof_Honk_Verify_leafStep0(v___x_3374_, v___x_3378_);
if (lean_obj_tag(v___x_3379_) == 0)
{
lean_object* v_m_3380_; lean_object* v___x_3381_; 
v_m_3380_ = lean_ctor_get(v___x_3379_, 0);
lean_inc_ref(v_m_3380_);
lean_dec_ref_known(v___x_3379_, 1);
v___x_3381_ = lp_honk_x2dproof_Honk_Verify_leafStep0(v_m_3380_, v_e_3373_);
if (lean_obj_tag(v___x_3381_) == 0)
{
lean_object* v_m_3382_; lean_object* v___x_3383_; lean_object* v___x_3384_; uint8_t v___x_3385_; 
v_m_3382_ = lean_ctor_get(v___x_3381_, 0);
lean_inc_ref(v_m_3382_);
lean_dec_ref_known(v___x_3381_, 1);
v___x_3383_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__4, &lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__4_once, _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__4);
v___x_3384_ = lp_honk_x2dproof_Honk_Verify_leafStep0(v_m_3382_, v___x_3383_);
v___x_3385_ = lp_honk_x2dproof_Honk_Verify_Out_isFault(v___x_3384_);
lean_dec(v___x_3384_);
return v___x_3385_;
}
else
{
uint8_t v___x_3386_; 
lean_dec(v___x_3381_);
v___x_3386_ = 0;
return v___x_3386_;
}
}
else
{
uint8_t v___x_3387_; 
lean_dec(v___x_3379_);
lean_dec_ref(v_e_3373_);
v___x_3387_ = 0;
return v___x_3387_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_danglesAfter___boxed(lean_object* v_p_3388_, lean_object* v_e_3389_){
_start:
{
uint8_t v_res_3390_; lean_object* v_r_3391_; 
v_res_3390_ = lp_honk_x2dproof_Honk_Verify_danglesAfter(v_p_3388_, v_e_3389_);
v_r_3391_ = lean_box(v_res_3390_);
return v_r_3391_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_honk_x2dproof_HonkProof_Verify(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_honk_x2dproof_HonkProof_VerifySound(uint8_t builtin) {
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
res = initialize_honk_x2dproof_HonkProof_Verify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_honk_x2dproof_Honk_Verify_Own_start = _init_lp_honk_x2dproof_Honk_Verify_Own_start();
lean_mark_persistent(lp_honk_x2dproof_Honk_Verify_Own_start);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
