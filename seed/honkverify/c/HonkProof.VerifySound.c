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
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_parsePath0_match__8_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_parsePath0_match__8_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_parsePath0_match__8_splitter___redArg(lean_object* v_x_512_, lean_object* v_h__1_513_, lean_object* v_h__2_514_){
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
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_parsePath0_match__8_splitter(lean_object* v_motive_519_, lean_object* v_x_520_, lean_object* v_h__1_521_, lean_object* v_h__2_522_){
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
return v___x_1067_;
}
else
{
uint8_t v___x_1068_; 
v___x_1068_ = lp_honk_x2dproof_Honk_Verify_overlap(v_p_1064_, v_q_1063_);
return v___x_1068_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_above___boxed(lean_object* v_q_1069_, lean_object* v_p_1070_){
_start:
{
uint8_t v_res_1071_; lean_object* v_r_1072_; 
v_res_1071_ = lp_honk_x2dproof_Honk_Verify_above(v_q_1069_, v_p_1070_);
lean_dec(v_p_1070_);
lean_dec(v_q_1069_);
v_r_1072_ = lean_box(v_res_1071_);
return v_r_1072_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_atOrAbove(lean_object* v_q_1073_, lean_object* v_p_1074_){
_start:
{
lean_object* v___x_1075_; lean_object* v___x_1076_; uint8_t v___x_1077_; 
v___x_1075_ = l_List_lengthTR___redArg(v_q_1073_);
v___x_1076_ = l_List_lengthTR___redArg(v_p_1074_);
v___x_1077_ = lean_nat_dec_le(v___x_1075_, v___x_1076_);
lean_dec(v___x_1076_);
lean_dec(v___x_1075_);
if (v___x_1077_ == 0)
{
return v___x_1077_;
}
else
{
uint8_t v___x_1078_; 
v___x_1078_ = lp_honk_x2dproof_Honk_Verify_overlap(v_p_1074_, v_q_1073_);
return v___x_1078_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_atOrAbove___boxed(lean_object* v_q_1079_, lean_object* v_p_1080_){
_start:
{
uint8_t v_res_1081_; lean_object* v_r_1082_; 
v_res_1081_ = lp_honk_x2dproof_Honk_Verify_atOrAbove(v_q_1079_, v_p_1080_);
lean_dec(v_p_1080_);
lean_dec(v_q_1079_);
v_r_1082_ = lean_box(v_res_1081_);
return v_r_1082_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_kill_spec__0(lean_object* v_t_1083_, lean_object* v_x_1084_, lean_object* v_x_1085_){
_start:
{
if (lean_obj_tag(v_x_1085_) == 0)
{
return v_x_1084_;
}
else
{
lean_object* v_snd_1086_; lean_object* v_head_1087_; lean_object* v_tail_1088_; lean_object* v_fst_1089_; lean_object* v_fst_1090_; lean_object* v_snd_1091_; lean_object* v_sym_1092_; lean_object* v_root_1093_; lean_object* v_path_1094_; uint8_t v___x_1095_; 
v_snd_1086_ = lean_ctor_get(v_t_1083_, 1);
v_head_1087_ = lean_ctor_get(v_x_1085_, 0);
lean_inc(v_head_1087_);
v_tail_1088_ = lean_ctor_get(v_x_1085_, 1);
lean_inc(v_tail_1088_);
lean_dec_ref_known(v_x_1085_, 2);
v_fst_1089_ = lean_ctor_get(v_t_1083_, 0);
v_fst_1090_ = lean_ctor_get(v_snd_1086_, 0);
v_snd_1091_ = lean_ctor_get(v_snd_1086_, 1);
v_sym_1092_ = lean_ctor_get(v_head_1087_, 0);
lean_inc(v_sym_1092_);
v_root_1093_ = lean_ctor_get(v_head_1087_, 1);
lean_inc(v_root_1093_);
v_path_1094_ = lean_ctor_get(v_head_1087_, 2);
lean_inc(v_path_1094_);
lean_dec(v_head_1087_);
v___x_1095_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_passedOn_spec__0(v_sym_1092_, v_snd_1091_);
if (v___x_1095_ == 0)
{
uint8_t v___x_1096_; 
v___x_1096_ = lean_int_dec_eq(v_root_1093_, v_fst_1089_);
lean_dec(v_root_1093_);
if (v___x_1096_ == 0)
{
lean_dec(v_path_1094_);
lean_dec(v_sym_1092_);
v_x_1085_ = v_tail_1088_;
goto _start;
}
else
{
uint8_t v___x_1098_; 
v___x_1098_ = lp_honk_x2dproof_Honk_Verify_atOrAbove(v_fst_1090_, v_path_1094_);
lean_dec(v_path_1094_);
if (v___x_1098_ == 0)
{
lean_dec(v_sym_1092_);
v_x_1085_ = v_tail_1088_;
goto _start;
}
else
{
lean_object* v___x_1100_; 
v___x_1100_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_x_1084_, v_sym_1092_, v___x_1095_);
v_x_1084_ = v___x_1100_;
v_x_1085_ = v_tail_1088_;
goto _start;
}
}
}
else
{
lean_dec(v_path_1094_);
lean_dec(v_root_1093_);
lean_dec(v_sym_1092_);
v_x_1085_ = v_tail_1088_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_kill_spec__0___boxed(lean_object* v_t_1103_, lean_object* v_x_1104_, lean_object* v_x_1105_){
_start:
{
lean_object* v_res_1106_; 
v_res_1106_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_kill_spec__0(v_t_1103_, v_x_1104_, v_x_1105_);
lean_dec_ref(v_t_1103_);
return v_res_1106_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_kill(lean_object* v_ls_1107_, lean_object* v_r_1108_, lean_object* v_p_1109_, lean_object* v_m_1110_){
_start:
{
lean_object* v_t_1111_; lean_object* v___x_1112_; 
lean_inc(v_ls_1107_);
v_t_1111_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_1107_, v_r_1108_, v_p_1109_);
v___x_1112_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_kill_spec__0(v_t_1111_, v_m_1110_, v_ls_1107_);
lean_dec_ref(v_t_1111_);
return v___x_1112_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_hvHitM(lean_object* v_r_1113_, lean_object* v_p_1114_, lean_object* v_e_1115_){
_start:
{
lean_object* v_snd_1116_; lean_object* v_fst_1117_; lean_object* v_snd_1118_; uint8_t v___x_1119_; 
v_snd_1116_ = lean_ctor_get(v_e_1115_, 1);
v_fst_1117_ = lean_ctor_get(v_snd_1116_, 0);
v_snd_1118_ = lean_ctor_get(v_snd_1116_, 1);
v___x_1119_ = lean_int_dec_eq(v_fst_1117_, v_r_1113_);
if (v___x_1119_ == 0)
{
return v___x_1119_;
}
else
{
lean_object* v_fst_1120_; uint8_t v___x_1121_; 
v_fst_1120_ = lean_ctor_get(v_snd_1118_, 0);
v___x_1121_ = lp_honk_x2dproof_Honk_Verify_hvOverlap(v_fst_1120_, v_p_1114_);
if (v___x_1121_ == 0)
{
return v___x_1121_;
}
else
{
lean_object* v___x_1122_; uint8_t v___x_1123_; 
v___x_1122_ = l_List_lengthTR___redArg(v_p_1114_);
v___x_1123_ = lp_honk_x2dproof_Honk_Verify_thruAbove(v_fst_1120_, v___x_1122_);
if (v___x_1123_ == 0)
{
lean_object* v___x_1124_; uint8_t v___x_1125_; 
v___x_1124_ = l_List_lengthTR___redArg(v_fst_1120_);
v___x_1125_ = lean_nat_dec_lt(v___x_1122_, v___x_1124_);
lean_dec(v___x_1124_);
lean_dec(v___x_1122_);
if (v___x_1125_ == 0)
{
lean_object* v___x_1126_; uint8_t v___x_1127_; 
v___x_1126_ = lean_box(7);
v___x_1127_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_passedOn_spec__1(v___x_1126_, v_fst_1120_);
return v___x_1127_;
}
else
{
return v___x_1125_;
}
}
else
{
uint8_t v___x_1128_; 
lean_dec(v___x_1122_);
v___x_1128_ = 0;
return v___x_1128_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvHitM___boxed(lean_object* v_r_1129_, lean_object* v_p_1130_, lean_object* v_e_1131_){
_start:
{
uint8_t v_res_1132_; lean_object* v_r_1133_; 
v_res_1132_ = lp_honk_x2dproof_Honk_Verify_hvHitM(v_r_1129_, v_p_1130_, v_e_1131_);
lean_dec_ref(v_e_1131_);
lean_dec(v_p_1130_);
lean_dec(v_r_1129_);
v_r_1133_ = lean_box(v_res_1132_);
return v_r_1133_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvLose(lean_object* v_e_1134_){
_start:
{
lean_object* v_snd_1135_; lean_object* v_snd_1136_; lean_object* v_fst_1137_; lean_object* v___x_1139_; uint8_t v_isShared_1140_; uint8_t v_isSharedCheck_1164_; 
v_snd_1135_ = lean_ctor_get(v_e_1134_, 1);
lean_inc(v_snd_1135_);
v_snd_1136_ = lean_ctor_get(v_snd_1135_, 1);
lean_inc(v_snd_1136_);
v_fst_1137_ = lean_ctor_get(v_e_1134_, 0);
v_isSharedCheck_1164_ = !lean_is_exclusive(v_e_1134_);
if (v_isSharedCheck_1164_ == 0)
{
lean_object* v_unused_1165_; 
v_unused_1165_ = lean_ctor_get(v_e_1134_, 1);
lean_dec(v_unused_1165_);
v___x_1139_ = v_e_1134_;
v_isShared_1140_ = v_isSharedCheck_1164_;
goto v_resetjp_1138_;
}
else
{
lean_inc(v_fst_1137_);
lean_dec(v_e_1134_);
v___x_1139_ = lean_box(0);
v_isShared_1140_ = v_isSharedCheck_1164_;
goto v_resetjp_1138_;
}
v_resetjp_1138_:
{
lean_object* v_fst_1141_; lean_object* v___x_1143_; uint8_t v_isShared_1144_; uint8_t v_isSharedCheck_1162_; 
v_fst_1141_ = lean_ctor_get(v_snd_1135_, 0);
v_isSharedCheck_1162_ = !lean_is_exclusive(v_snd_1135_);
if (v_isSharedCheck_1162_ == 0)
{
lean_object* v_unused_1163_; 
v_unused_1163_ = lean_ctor_get(v_snd_1135_, 1);
lean_dec(v_unused_1163_);
v___x_1143_ = v_snd_1135_;
v_isShared_1144_ = v_isSharedCheck_1162_;
goto v_resetjp_1142_;
}
else
{
lean_inc(v_fst_1141_);
lean_dec(v_snd_1135_);
v___x_1143_ = lean_box(0);
v_isShared_1144_ = v_isSharedCheck_1162_;
goto v_resetjp_1142_;
}
v_resetjp_1142_:
{
lean_object* v_fst_1145_; lean_object* v___x_1147_; uint8_t v_isShared_1148_; uint8_t v_isSharedCheck_1160_; 
v_fst_1145_ = lean_ctor_get(v_snd_1136_, 0);
v_isSharedCheck_1160_ = !lean_is_exclusive(v_snd_1136_);
if (v_isSharedCheck_1160_ == 0)
{
lean_object* v_unused_1161_; 
v_unused_1161_ = lean_ctor_get(v_snd_1136_, 1);
lean_dec(v_unused_1161_);
v___x_1147_ = v_snd_1136_;
v_isShared_1148_ = v_isSharedCheck_1160_;
goto v_resetjp_1146_;
}
else
{
lean_inc(v_fst_1145_);
lean_dec(v_snd_1136_);
v___x_1147_ = lean_box(0);
v_isShared_1148_ = v_isSharedCheck_1160_;
goto v_resetjp_1146_;
}
v_resetjp_1146_:
{
uint8_t v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1152_; 
v___x_1149_ = 0;
v___x_1150_ = lean_box(v___x_1149_);
if (v_isShared_1148_ == 0)
{
lean_ctor_set(v___x_1147_, 1, v___x_1150_);
v___x_1152_ = v___x_1147_;
goto v_reusejp_1151_;
}
else
{
lean_object* v_reuseFailAlloc_1159_; 
v_reuseFailAlloc_1159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1159_, 0, v_fst_1145_);
lean_ctor_set(v_reuseFailAlloc_1159_, 1, v___x_1150_);
v___x_1152_ = v_reuseFailAlloc_1159_;
goto v_reusejp_1151_;
}
v_reusejp_1151_:
{
lean_object* v___x_1154_; 
if (v_isShared_1144_ == 0)
{
lean_ctor_set(v___x_1143_, 1, v___x_1152_);
v___x_1154_ = v___x_1143_;
goto v_reusejp_1153_;
}
else
{
lean_object* v_reuseFailAlloc_1158_; 
v_reuseFailAlloc_1158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1158_, 0, v_fst_1141_);
lean_ctor_set(v_reuseFailAlloc_1158_, 1, v___x_1152_);
v___x_1154_ = v_reuseFailAlloc_1158_;
goto v_reusejp_1153_;
}
v_reusejp_1153_:
{
lean_object* v___x_1156_; 
if (v_isShared_1140_ == 0)
{
lean_ctor_set(v___x_1139_, 1, v___x_1154_);
v___x_1156_ = v___x_1139_;
goto v_reusejp_1155_;
}
else
{
lean_object* v_reuseFailAlloc_1157_; 
v_reuseFailAlloc_1157_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1157_, 0, v_fst_1137_);
lean_ctor_set(v_reuseFailAlloc_1157_, 1, v___x_1154_);
v___x_1156_ = v_reuseFailAlloc_1157_;
goto v_reusejp_1155_;
}
v_reusejp_1155_:
{
return v___x_1156_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkill_spec__0(lean_object* v_t_1166_, lean_object* v_a_1167_, lean_object* v_a_1168_){
_start:
{
if (lean_obj_tag(v_a_1167_) == 0)
{
lean_object* v___x_1169_; 
v___x_1169_ = l_List_reverse___redArg(v_a_1168_);
return v___x_1169_;
}
else
{
lean_object* v_head_1170_; lean_object* v_tail_1171_; lean_object* v___x_1173_; uint8_t v_isShared_1174_; uint8_t v_isSharedCheck_1186_; 
v_head_1170_ = lean_ctor_get(v_a_1167_, 0);
v_tail_1171_ = lean_ctor_get(v_a_1167_, 1);
v_isSharedCheck_1186_ = !lean_is_exclusive(v_a_1167_);
if (v_isSharedCheck_1186_ == 0)
{
v___x_1173_ = v_a_1167_;
v_isShared_1174_ = v_isSharedCheck_1186_;
goto v_resetjp_1172_;
}
else
{
lean_inc(v_tail_1171_);
lean_inc(v_head_1170_);
lean_dec(v_a_1167_);
v___x_1173_ = lean_box(0);
v_isShared_1174_ = v_isSharedCheck_1186_;
goto v_resetjp_1172_;
}
v_resetjp_1172_:
{
lean_object* v___y_1176_; lean_object* v_snd_1181_; lean_object* v_fst_1182_; lean_object* v_fst_1183_; uint8_t v___x_1184_; 
v_snd_1181_ = lean_ctor_get(v_t_1166_, 1);
v_fst_1182_ = lean_ctor_get(v_t_1166_, 0);
v_fst_1183_ = lean_ctor_get(v_snd_1181_, 0);
v___x_1184_ = lp_honk_x2dproof_Honk_Verify_hvHitM(v_fst_1182_, v_fst_1183_, v_head_1170_);
if (v___x_1184_ == 0)
{
v___y_1176_ = v_head_1170_;
goto v___jp_1175_;
}
else
{
lean_object* v___x_1185_; 
v___x_1185_ = lp_honk_x2dproof_Honk_Verify_hvLose(v_head_1170_);
v___y_1176_ = v___x_1185_;
goto v___jp_1175_;
}
v___jp_1175_:
{
lean_object* v___x_1178_; 
if (v_isShared_1174_ == 0)
{
lean_ctor_set(v___x_1173_, 1, v_a_1168_);
lean_ctor_set(v___x_1173_, 0, v___y_1176_);
v___x_1178_ = v___x_1173_;
goto v_reusejp_1177_;
}
else
{
lean_object* v_reuseFailAlloc_1180_; 
v_reuseFailAlloc_1180_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1180_, 0, v___y_1176_);
lean_ctor_set(v_reuseFailAlloc_1180_, 1, v_a_1168_);
v___x_1178_ = v_reuseFailAlloc_1180_;
goto v_reusejp_1177_;
}
v_reusejp_1177_:
{
v_a_1167_ = v_tail_1171_;
v_a_1168_ = v___x_1178_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkill_spec__0___boxed(lean_object* v_t_1187_, lean_object* v_a_1188_, lean_object* v_a_1189_){
_start:
{
lean_object* v_res_1190_; 
v_res_1190_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkill_spec__0(v_t_1187_, v_a_1188_, v_a_1189_);
lean_dec_ref(v_t_1187_);
return v_res_1190_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hkill(lean_object* v_ls_1191_, lean_object* v_r_1192_, lean_object* v_p_1193_, lean_object* v_m_1194_){
_start:
{
lean_object* v_own_1195_; lean_object* v_fm_1196_; lean_object* v_locks_1197_; lean_object* v_temp_1198_; lean_object* v_calls_1199_; lean_object* v_hv_1200_; lean_object* v_writes_1201_; lean_object* v___x_1203_; uint8_t v_isShared_1204_; uint8_t v_isSharedCheck_1211_; 
v_own_1195_ = lean_ctor_get(v_m_1194_, 0);
v_fm_1196_ = lean_ctor_get(v_m_1194_, 1);
v_locks_1197_ = lean_ctor_get(v_m_1194_, 2);
v_temp_1198_ = lean_ctor_get(v_m_1194_, 3);
v_calls_1199_ = lean_ctor_get(v_m_1194_, 4);
v_hv_1200_ = lean_ctor_get(v_m_1194_, 5);
v_writes_1201_ = lean_ctor_get(v_m_1194_, 6);
v_isSharedCheck_1211_ = !lean_is_exclusive(v_m_1194_);
if (v_isSharedCheck_1211_ == 0)
{
v___x_1203_ = v_m_1194_;
v_isShared_1204_ = v_isSharedCheck_1211_;
goto v_resetjp_1202_;
}
else
{
lean_inc(v_writes_1201_);
lean_inc(v_hv_1200_);
lean_inc(v_calls_1199_);
lean_inc(v_temp_1198_);
lean_inc(v_locks_1197_);
lean_inc(v_fm_1196_);
lean_inc(v_own_1195_);
lean_dec(v_m_1194_);
v___x_1203_ = lean_box(0);
v_isShared_1204_ = v_isSharedCheck_1211_;
goto v_resetjp_1202_;
}
v_resetjp_1202_:
{
lean_object* v_t_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1209_; 
v_t_1205_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_1191_, v_r_1192_, v_p_1193_);
v___x_1206_ = lean_box(0);
v___x_1207_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkill_spec__0(v_t_1205_, v_hv_1200_, v___x_1206_);
lean_dec_ref(v_t_1205_);
if (v_isShared_1204_ == 0)
{
lean_ctor_set(v___x_1203_, 5, v___x_1207_);
v___x_1209_ = v___x_1203_;
goto v_reusejp_1208_;
}
else
{
lean_object* v_reuseFailAlloc_1210_; 
v_reuseFailAlloc_1210_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1210_, 0, v_own_1195_);
lean_ctor_set(v_reuseFailAlloc_1210_, 1, v_fm_1196_);
lean_ctor_set(v_reuseFailAlloc_1210_, 2, v_locks_1197_);
lean_ctor_set(v_reuseFailAlloc_1210_, 3, v_temp_1198_);
lean_ctor_set(v_reuseFailAlloc_1210_, 4, v_calls_1199_);
lean_ctor_set(v_reuseFailAlloc_1210_, 5, v___x_1207_);
lean_ctor_set(v_reuseFailAlloc_1210_, 6, v_writes_1201_);
v___x_1209_ = v_reuseFailAlloc_1210_;
goto v_reusejp_1208_;
}
v_reusejp_1208_:
{
return v___x_1209_;
}
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_hvHitMv(lean_object* v_r_1212_, lean_object* v_p_1213_, lean_object* v_e_1214_){
_start:
{
lean_object* v_snd_1215_; lean_object* v_fst_1216_; lean_object* v_snd_1217_; uint8_t v___x_1218_; 
v_snd_1215_ = lean_ctor_get(v_e_1214_, 1);
v_fst_1216_ = lean_ctor_get(v_snd_1215_, 0);
v_snd_1217_ = lean_ctor_get(v_snd_1215_, 1);
v___x_1218_ = lean_int_dec_eq(v_fst_1216_, v_r_1212_);
if (v___x_1218_ == 0)
{
return v___x_1218_;
}
else
{
lean_object* v_fst_1219_; uint8_t v___x_1220_; 
v_fst_1219_ = lean_ctor_get(v_snd_1217_, 0);
v___x_1220_ = lp_honk_x2dproof_Honk_Verify_hvOverlap(v_fst_1219_, v_p_1213_);
if (v___x_1220_ == 0)
{
return v___x_1220_;
}
else
{
lean_object* v___x_1221_; uint8_t v___x_1222_; 
v___x_1221_ = l_List_lengthTR___redArg(v_p_1213_);
v___x_1222_ = lp_honk_x2dproof_Honk_Verify_thruAbove(v_fst_1219_, v___x_1221_);
if (v___x_1222_ == 0)
{
lean_object* v___x_1223_; uint8_t v___x_1224_; 
v___x_1223_ = l_List_lengthTR___redArg(v_fst_1219_);
v___x_1224_ = lean_nat_dec_lt(v___x_1221_, v___x_1223_);
if (v___x_1224_ == 0)
{
lean_object* v___x_1225_; uint8_t v___x_1226_; 
v___x_1225_ = lean_box(7);
v___x_1226_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_passedOn_spec__1(v___x_1225_, v_fst_1219_);
if (v___x_1226_ == 0)
{
uint8_t v___x_1227_; 
v___x_1227_ = lean_nat_dec_eq(v___x_1221_, v___x_1223_);
lean_dec(v___x_1223_);
lean_dec(v___x_1221_);
return v___x_1227_;
}
else
{
lean_dec(v___x_1223_);
lean_dec(v___x_1221_);
return v___x_1226_;
}
}
else
{
lean_dec(v___x_1223_);
lean_dec(v___x_1221_);
return v___x_1224_;
}
}
else
{
uint8_t v___x_1228_; 
lean_dec(v___x_1221_);
v___x_1228_ = 0;
return v___x_1228_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvHitMv___boxed(lean_object* v_r_1229_, lean_object* v_p_1230_, lean_object* v_e_1231_){
_start:
{
uint8_t v_res_1232_; lean_object* v_r_1233_; 
v_res_1232_ = lp_honk_x2dproof_Honk_Verify_hvHitMv(v_r_1229_, v_p_1230_, v_e_1231_);
lean_dec_ref(v_e_1231_);
lean_dec(v_p_1230_);
lean_dec(v_r_1229_);
v_r_1233_ = lean_box(v_res_1232_);
return v_r_1233_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkillMv_spec__0(lean_object* v_t_1234_, lean_object* v_a_1235_, lean_object* v_a_1236_){
_start:
{
if (lean_obj_tag(v_a_1235_) == 0)
{
lean_object* v___x_1237_; 
v___x_1237_ = l_List_reverse___redArg(v_a_1236_);
return v___x_1237_;
}
else
{
lean_object* v_head_1238_; lean_object* v_tail_1239_; lean_object* v___x_1241_; uint8_t v_isShared_1242_; uint8_t v_isSharedCheck_1254_; 
v_head_1238_ = lean_ctor_get(v_a_1235_, 0);
v_tail_1239_ = lean_ctor_get(v_a_1235_, 1);
v_isSharedCheck_1254_ = !lean_is_exclusive(v_a_1235_);
if (v_isSharedCheck_1254_ == 0)
{
v___x_1241_ = v_a_1235_;
v_isShared_1242_ = v_isSharedCheck_1254_;
goto v_resetjp_1240_;
}
else
{
lean_inc(v_tail_1239_);
lean_inc(v_head_1238_);
lean_dec(v_a_1235_);
v___x_1241_ = lean_box(0);
v_isShared_1242_ = v_isSharedCheck_1254_;
goto v_resetjp_1240_;
}
v_resetjp_1240_:
{
lean_object* v___y_1244_; lean_object* v_snd_1249_; lean_object* v_fst_1250_; lean_object* v_fst_1251_; uint8_t v___x_1252_; 
v_snd_1249_ = lean_ctor_get(v_t_1234_, 1);
v_fst_1250_ = lean_ctor_get(v_t_1234_, 0);
v_fst_1251_ = lean_ctor_get(v_snd_1249_, 0);
v___x_1252_ = lp_honk_x2dproof_Honk_Verify_hvHitMv(v_fst_1250_, v_fst_1251_, v_head_1238_);
if (v___x_1252_ == 0)
{
v___y_1244_ = v_head_1238_;
goto v___jp_1243_;
}
else
{
lean_object* v___x_1253_; 
v___x_1253_ = lp_honk_x2dproof_Honk_Verify_hvLose(v_head_1238_);
v___y_1244_ = v___x_1253_;
goto v___jp_1243_;
}
v___jp_1243_:
{
lean_object* v___x_1246_; 
if (v_isShared_1242_ == 0)
{
lean_ctor_set(v___x_1241_, 1, v_a_1236_);
lean_ctor_set(v___x_1241_, 0, v___y_1244_);
v___x_1246_ = v___x_1241_;
goto v_reusejp_1245_;
}
else
{
lean_object* v_reuseFailAlloc_1248_; 
v_reuseFailAlloc_1248_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1248_, 0, v___y_1244_);
lean_ctor_set(v_reuseFailAlloc_1248_, 1, v_a_1236_);
v___x_1246_ = v_reuseFailAlloc_1248_;
goto v_reusejp_1245_;
}
v_reusejp_1245_:
{
v_a_1235_ = v_tail_1239_;
v_a_1236_ = v___x_1246_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkillMv_spec__0___boxed(lean_object* v_t_1255_, lean_object* v_a_1256_, lean_object* v_a_1257_){
_start:
{
lean_object* v_res_1258_; 
v_res_1258_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkillMv_spec__0(v_t_1255_, v_a_1256_, v_a_1257_);
lean_dec_ref(v_t_1255_);
return v_res_1258_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hkillMv(lean_object* v_ls_1259_, lean_object* v_r_1260_, lean_object* v_p_1261_, lean_object* v_m_1262_){
_start:
{
lean_object* v_own_1263_; lean_object* v_fm_1264_; lean_object* v_locks_1265_; lean_object* v_temp_1266_; lean_object* v_calls_1267_; lean_object* v_hv_1268_; lean_object* v_writes_1269_; lean_object* v___x_1271_; uint8_t v_isShared_1272_; uint8_t v_isSharedCheck_1279_; 
v_own_1263_ = lean_ctor_get(v_m_1262_, 0);
v_fm_1264_ = lean_ctor_get(v_m_1262_, 1);
v_locks_1265_ = lean_ctor_get(v_m_1262_, 2);
v_temp_1266_ = lean_ctor_get(v_m_1262_, 3);
v_calls_1267_ = lean_ctor_get(v_m_1262_, 4);
v_hv_1268_ = lean_ctor_get(v_m_1262_, 5);
v_writes_1269_ = lean_ctor_get(v_m_1262_, 6);
v_isSharedCheck_1279_ = !lean_is_exclusive(v_m_1262_);
if (v_isSharedCheck_1279_ == 0)
{
v___x_1271_ = v_m_1262_;
v_isShared_1272_ = v_isSharedCheck_1279_;
goto v_resetjp_1270_;
}
else
{
lean_inc(v_writes_1269_);
lean_inc(v_hv_1268_);
lean_inc(v_calls_1267_);
lean_inc(v_temp_1266_);
lean_inc(v_locks_1265_);
lean_inc(v_fm_1264_);
lean_inc(v_own_1263_);
lean_dec(v_m_1262_);
v___x_1271_ = lean_box(0);
v_isShared_1272_ = v_isSharedCheck_1279_;
goto v_resetjp_1270_;
}
v_resetjp_1270_:
{
lean_object* v_t_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1277_; 
v_t_1273_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_1259_, v_r_1260_, v_p_1261_);
v___x_1274_ = lean_box(0);
v___x_1275_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkillMv_spec__0(v_t_1273_, v_hv_1268_, v___x_1274_);
lean_dec_ref(v_t_1273_);
if (v_isShared_1272_ == 0)
{
lean_ctor_set(v___x_1271_, 5, v___x_1275_);
v___x_1277_ = v___x_1271_;
goto v_reusejp_1276_;
}
else
{
lean_object* v_reuseFailAlloc_1278_; 
v_reuseFailAlloc_1278_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1278_, 0, v_own_1263_);
lean_ctor_set(v_reuseFailAlloc_1278_, 1, v_fm_1264_);
lean_ctor_set(v_reuseFailAlloc_1278_, 2, v_locks_1265_);
lean_ctor_set(v_reuseFailAlloc_1278_, 3, v_temp_1266_);
lean_ctor_set(v_reuseFailAlloc_1278_, 4, v_calls_1267_);
lean_ctor_set(v_reuseFailAlloc_1278_, 5, v___x_1275_);
lean_ctor_set(v_reuseFailAlloc_1278_, 6, v_writes_1269_);
v___x_1277_ = v_reuseFailAlloc_1278_;
goto v_reusejp_1276_;
}
v_reusejp_1276_:
{
return v___x_1277_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hdie_spec__0(lean_object* v_x_1280_, lean_object* v_a_1281_, lean_object* v_a_1282_){
_start:
{
if (lean_obj_tag(v_a_1281_) == 0)
{
lean_object* v___x_1283_; 
v___x_1283_ = l_List_reverse___redArg(v_a_1282_);
return v___x_1283_;
}
else
{
lean_object* v_head_1284_; lean_object* v_tail_1285_; lean_object* v___x_1287_; uint8_t v_isShared_1288_; uint8_t v_isSharedCheck_1299_; 
v_head_1284_ = lean_ctor_get(v_a_1281_, 0);
v_tail_1285_ = lean_ctor_get(v_a_1281_, 1);
v_isSharedCheck_1299_ = !lean_is_exclusive(v_a_1281_);
if (v_isSharedCheck_1299_ == 0)
{
v___x_1287_ = v_a_1281_;
v_isShared_1288_ = v_isSharedCheck_1299_;
goto v_resetjp_1286_;
}
else
{
lean_inc(v_tail_1285_);
lean_inc(v_head_1284_);
lean_dec(v_a_1281_);
v___x_1287_ = lean_box(0);
v_isShared_1288_ = v_isSharedCheck_1299_;
goto v_resetjp_1286_;
}
v_resetjp_1286_:
{
lean_object* v___y_1290_; lean_object* v_snd_1295_; lean_object* v_fst_1296_; uint8_t v___x_1297_; 
v_snd_1295_ = lean_ctor_get(v_head_1284_, 1);
v_fst_1296_ = lean_ctor_get(v_snd_1295_, 0);
v___x_1297_ = lean_int_dec_eq(v_fst_1296_, v_x_1280_);
if (v___x_1297_ == 0)
{
v___y_1290_ = v_head_1284_;
goto v___jp_1289_;
}
else
{
lean_object* v___x_1298_; 
v___x_1298_ = lp_honk_x2dproof_Honk_Verify_hvLose(v_head_1284_);
v___y_1290_ = v___x_1298_;
goto v___jp_1289_;
}
v___jp_1289_:
{
lean_object* v___x_1292_; 
if (v_isShared_1288_ == 0)
{
lean_ctor_set(v___x_1287_, 1, v_a_1282_);
lean_ctor_set(v___x_1287_, 0, v___y_1290_);
v___x_1292_ = v___x_1287_;
goto v_reusejp_1291_;
}
else
{
lean_object* v_reuseFailAlloc_1294_; 
v_reuseFailAlloc_1294_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1294_, 0, v___y_1290_);
lean_ctor_set(v_reuseFailAlloc_1294_, 1, v_a_1282_);
v___x_1292_ = v_reuseFailAlloc_1294_;
goto v_reusejp_1291_;
}
v_reusejp_1291_:
{
v_a_1281_ = v_tail_1285_;
v_a_1282_ = v___x_1292_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hdie_spec__0___boxed(lean_object* v_x_1300_, lean_object* v_a_1301_, lean_object* v_a_1302_){
_start:
{
lean_object* v_res_1303_; 
v_res_1303_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hdie_spec__0(v_x_1300_, v_a_1301_, v_a_1302_);
lean_dec(v_x_1300_);
return v_res_1303_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hdie(lean_object* v_x_1304_, lean_object* v_m_1305_){
_start:
{
lean_object* v_own_1306_; lean_object* v_fm_1307_; lean_object* v_locks_1308_; lean_object* v_temp_1309_; lean_object* v_calls_1310_; lean_object* v_hv_1311_; lean_object* v_writes_1312_; lean_object* v___x_1314_; uint8_t v_isShared_1315_; uint8_t v_isSharedCheck_1321_; 
v_own_1306_ = lean_ctor_get(v_m_1305_, 0);
v_fm_1307_ = lean_ctor_get(v_m_1305_, 1);
v_locks_1308_ = lean_ctor_get(v_m_1305_, 2);
v_temp_1309_ = lean_ctor_get(v_m_1305_, 3);
v_calls_1310_ = lean_ctor_get(v_m_1305_, 4);
v_hv_1311_ = lean_ctor_get(v_m_1305_, 5);
v_writes_1312_ = lean_ctor_get(v_m_1305_, 6);
v_isSharedCheck_1321_ = !lean_is_exclusive(v_m_1305_);
if (v_isSharedCheck_1321_ == 0)
{
v___x_1314_ = v_m_1305_;
v_isShared_1315_ = v_isSharedCheck_1321_;
goto v_resetjp_1313_;
}
else
{
lean_inc(v_writes_1312_);
lean_inc(v_hv_1311_);
lean_inc(v_calls_1310_);
lean_inc(v_temp_1309_);
lean_inc(v_locks_1308_);
lean_inc(v_fm_1307_);
lean_inc(v_own_1306_);
lean_dec(v_m_1305_);
v___x_1314_ = lean_box(0);
v_isShared_1315_ = v_isSharedCheck_1321_;
goto v_resetjp_1313_;
}
v_resetjp_1313_:
{
lean_object* v___x_1316_; lean_object* v___x_1317_; lean_object* v___x_1319_; 
v___x_1316_ = lean_box(0);
v___x_1317_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hdie_spec__0(v_x_1304_, v_hv_1311_, v___x_1316_);
if (v_isShared_1315_ == 0)
{
lean_ctor_set(v___x_1314_, 5, v___x_1317_);
v___x_1319_ = v___x_1314_;
goto v_reusejp_1318_;
}
else
{
lean_object* v_reuseFailAlloc_1320_; 
v_reuseFailAlloc_1320_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1320_, 0, v_own_1306_);
lean_ctor_set(v_reuseFailAlloc_1320_, 1, v_fm_1307_);
lean_ctor_set(v_reuseFailAlloc_1320_, 2, v_locks_1308_);
lean_ctor_set(v_reuseFailAlloc_1320_, 3, v_temp_1309_);
lean_ctor_set(v_reuseFailAlloc_1320_, 4, v_calls_1310_);
lean_ctor_set(v_reuseFailAlloc_1320_, 5, v___x_1317_);
lean_ctor_set(v_reuseFailAlloc_1320_, 6, v_writes_1312_);
v___x_1319_ = v_reuseFailAlloc_1320_;
goto v_reusejp_1318_;
}
v_reusejp_1318_:
{
return v___x_1319_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hdie___boxed(lean_object* v_x_1322_, lean_object* v_m_1323_){
_start:
{
lean_object* v_res_1324_; 
v_res_1324_ = lp_honk_x2dproof_Honk_Verify_hdie(v_x_1322_, v_m_1323_);
lean_dec(v_x_1322_);
return v_res_1324_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0(lean_object* v_p_1325_, lean_object* v_x_1326_){
_start:
{
if (lean_obj_tag(v_x_1326_) == 0)
{
uint8_t v___x_1327_; 
v___x_1327_ = 0;
return v___x_1327_;
}
else
{
lean_object* v_head_1328_; lean_object* v_tail_1329_; uint8_t v___x_1330_; 
v_head_1328_ = lean_ctor_get(v_x_1326_, 0);
v_tail_1329_ = lean_ctor_get(v_x_1326_, 1);
v___x_1330_ = lp_honk_x2dproof_Honk_Verify_overlap(v_head_1328_, v_p_1325_);
if (v___x_1330_ == 0)
{
v_x_1326_ = v_tail_1329_;
goto _start;
}
else
{
return v___x_1330_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0___boxed(lean_object* v_p_1332_, lean_object* v_x_1333_){
_start:
{
uint8_t v_res_1334_; lean_object* v_r_1335_; 
v_res_1334_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0(v_p_1332_, v_x_1333_);
lean_dec(v_x_1333_);
lean_dec(v_p_1332_);
v_r_1335_ = lean_box(v_res_1334_);
return v_r_1335_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_readFault(lean_object* v_m_1336_, lean_object* v_s_1337_, lean_object* v_p_1338_){
_start:
{
lean_object* v_id_1339_; uint32_t v_kind_1340_; uint32_t v___x_1351_; uint8_t v___x_1352_; 
v_id_1339_ = lean_ctor_get(v_s_1337_, 0);
lean_inc(v_id_1339_);
v_kind_1340_ = lean_ctor_get_uint32(v_s_1337_, sizeof(void*)*1);
lean_dec_ref(v_s_1337_);
v___x_1351_ = 111;
v___x_1352_ = lean_uint32_dec_eq(v_kind_1340_, v___x_1351_);
if (v___x_1352_ == 0)
{
goto v___jp_1341_;
}
else
{
lean_object* v_own_1353_; lean_object* v_fm_1354_; lean_object* v___x_1355_; uint8_t v___x_1356_; 
v_own_1353_ = lean_ctor_get(v_m_1336_, 0);
v_fm_1354_ = lean_ctor_get(v_m_1336_, 1);
lean_inc_ref(v_own_1353_);
lean_inc(v_id_1339_);
v___x_1355_ = lean_apply_1(v_own_1353_, v_id_1339_);
v___x_1356_ = lean_unbox(v___x_1355_);
if (v___x_1356_ == 0)
{
lean_dec(v_id_1339_);
lean_dec_ref(v_m_1336_);
return v___x_1352_;
}
else
{
lean_object* v___x_1357_; uint8_t v___x_1358_; 
lean_inc_ref(v_fm_1354_);
lean_inc(v_id_1339_);
v___x_1357_ = lean_apply_1(v_fm_1354_, v_id_1339_);
v___x_1358_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0(v_p_1338_, v___x_1357_);
lean_dec(v___x_1357_);
if (v___x_1358_ == 0)
{
goto v___jp_1341_;
}
else
{
lean_dec(v_id_1339_);
lean_dec_ref(v_m_1336_);
return v___x_1358_;
}
}
}
v___jp_1341_:
{
uint32_t v___x_1342_; uint8_t v___x_1343_; 
v___x_1342_ = 114;
v___x_1343_ = lean_uint32_dec_eq(v_kind_1340_, v___x_1342_);
if (v___x_1343_ == 0)
{
lean_dec(v_id_1339_);
lean_dec_ref(v_m_1336_);
return v___x_1343_;
}
else
{
lean_object* v_own_1344_; lean_object* v_locks_1345_; lean_object* v___x_1346_; 
v_own_1344_ = lean_ctor_get(v_m_1336_, 0);
lean_inc_ref(v_own_1344_);
v_locks_1345_ = lean_ctor_get(v_m_1336_, 2);
lean_inc(v_locks_1345_);
lean_dec_ref(v_m_1336_);
v___x_1346_ = lp_honk_x2dproof_Honk_Verify_lockOf(v_locks_1345_, v_id_1339_);
if (lean_obj_tag(v___x_1346_) == 0)
{
uint8_t v___x_1347_; 
lean_dec_ref(v_own_1344_);
lean_dec(v_id_1339_);
v___x_1347_ = 0;
return v___x_1347_;
}
else
{
lean_object* v___x_1348_; uint8_t v___x_1349_; 
lean_dec_ref_known(v___x_1346_, 1);
v___x_1348_ = lean_apply_1(v_own_1344_, v_id_1339_);
v___x_1349_ = lean_unbox(v___x_1348_);
if (v___x_1349_ == 0)
{
return v___x_1343_;
}
else
{
uint8_t v___x_1350_; 
v___x_1350_ = 0;
return v___x_1350_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_readFault___boxed(lean_object* v_m_1359_, lean_object* v_s_1360_, lean_object* v_p_1361_){
_start:
{
uint8_t v_res_1362_; lean_object* v_r_1363_; 
v_res_1362_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_1359_, v_s_1360_, v_p_1361_);
lean_dec(v_p_1361_);
v_r_1363_ = lean_box(v_res_1362_);
return v_r_1363_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_frame(lean_object* v_m_1364_){
_start:
{
lean_object* v_calls_1365_; 
v_calls_1365_ = lean_ctor_get(v_m_1364_, 4);
if (lean_obj_tag(v_calls_1365_) == 0)
{
lean_object* v___x_1366_; 
v___x_1366_ = lean_box(0);
return v___x_1366_;
}
else
{
lean_object* v_head_1367_; 
v_head_1367_ = lean_ctor_get(v_calls_1365_, 0);
lean_inc(v_head_1367_);
return v_head_1367_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_frame___boxed(lean_object* v_m_1368_){
_start:
{
lean_object* v_res_1369_; 
v_res_1369_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1368_);
lean_dec_ref(v_m_1368_);
return v_res_1369_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_tempM(lean_object* v_m_1370_, lean_object* v_r_1371_, lean_object* v_q_1372_, uint8_t v_mu_1373_){
_start:
{
lean_object* v_locks_1374_; lean_object* v_temp_1375_; lean_object* v_calls_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; uint8_t v___x_1379_; lean_object* v___x_1380_; lean_object* v_own_1381_; lean_object* v_fm_1382_; lean_object* v_hv_1383_; lean_object* v_writes_1384_; lean_object* v___x_1386_; uint8_t v_isShared_1387_; uint8_t v_isSharedCheck_1413_; 
v_locks_1374_ = lean_ctor_get(v_m_1370_, 2);
lean_inc(v_locks_1374_);
v_temp_1375_ = lean_ctor_get(v_m_1370_, 3);
v_calls_1376_ = lean_ctor_get(v_m_1370_, 4);
lean_inc(v_calls_1376_);
v___x_1377_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_Own_start___closed__2, &lp_honk_x2dproof_Honk_Verify_Own_start___closed__2_once, _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__2);
v___x_1378_ = lean_int_sub(v_temp_1375_, v___x_1377_);
v___x_1379_ = 1;
lean_inc(v___x_1378_);
v___x_1380_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_m_1370_, v___x_1378_, v___x_1379_);
v_own_1381_ = lean_ctor_get(v___x_1380_, 0);
v_fm_1382_ = lean_ctor_get(v___x_1380_, 1);
v_hv_1383_ = lean_ctor_get(v___x_1380_, 5);
v_writes_1384_ = lean_ctor_get(v___x_1380_, 6);
v_isSharedCheck_1413_ = !lean_is_exclusive(v___x_1380_);
if (v_isSharedCheck_1413_ == 0)
{
lean_object* v_unused_1414_; lean_object* v_unused_1415_; lean_object* v_unused_1416_; 
v_unused_1414_ = lean_ctor_get(v___x_1380_, 4);
lean_dec(v_unused_1414_);
v_unused_1415_ = lean_ctor_get(v___x_1380_, 3);
lean_dec(v_unused_1415_);
v_unused_1416_ = lean_ctor_get(v___x_1380_, 2);
lean_dec(v_unused_1416_);
v___x_1386_ = v___x_1380_;
v_isShared_1387_ = v_isSharedCheck_1413_;
goto v_resetjp_1385_;
}
else
{
lean_inc(v_writes_1384_);
lean_inc(v_hv_1383_);
lean_inc(v_fm_1382_);
lean_inc(v_own_1381_);
lean_dec(v___x_1380_);
v___x_1386_ = lean_box(0);
v_isShared_1387_ = v_isSharedCheck_1413_;
goto v_resetjp_1385_;
}
v_resetjp_1385_:
{
lean_object* v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v___x_1391_; 
v___x_1388_ = lean_box(0);
lean_inc(v_q_1372_);
lean_inc(v_r_1371_);
lean_inc(v___x_1378_);
v___x_1389_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1389_, 0, v___x_1378_);
lean_ctor_set(v___x_1389_, 1, v_r_1371_);
lean_ctor_set(v___x_1389_, 2, v_q_1372_);
lean_ctor_set(v___x_1389_, 3, v___x_1388_);
v___x_1390_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1390_, 0, v___x_1389_);
lean_ctor_set(v___x_1390_, 1, v___x_1388_);
v___x_1391_ = l_List_appendTR___redArg(v_locks_1374_, v___x_1390_);
if (lean_obj_tag(v_calls_1376_) == 0)
{
lean_object* v___x_1393_; 
lean_dec(v_q_1372_);
lean_dec(v_r_1371_);
if (v_isShared_1387_ == 0)
{
lean_ctor_set(v___x_1386_, 4, v_calls_1376_);
lean_ctor_set(v___x_1386_, 3, v___x_1378_);
lean_ctor_set(v___x_1386_, 2, v___x_1391_);
v___x_1393_ = v___x_1386_;
goto v_reusejp_1392_;
}
else
{
lean_object* v_reuseFailAlloc_1394_; 
v_reuseFailAlloc_1394_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1394_, 0, v_own_1381_);
lean_ctor_set(v_reuseFailAlloc_1394_, 1, v_fm_1382_);
lean_ctor_set(v_reuseFailAlloc_1394_, 2, v___x_1391_);
lean_ctor_set(v_reuseFailAlloc_1394_, 3, v___x_1378_);
lean_ctor_set(v_reuseFailAlloc_1394_, 4, v_calls_1376_);
lean_ctor_set(v_reuseFailAlloc_1394_, 5, v_hv_1383_);
lean_ctor_set(v_reuseFailAlloc_1394_, 6, v_writes_1384_);
v___x_1393_ = v_reuseFailAlloc_1394_;
goto v_reusejp_1392_;
}
v_reusejp_1392_:
{
return v___x_1393_;
}
}
else
{
lean_object* v_head_1395_; lean_object* v_tail_1396_; lean_object* v___x_1398_; uint8_t v_isShared_1399_; uint8_t v_isSharedCheck_1412_; 
v_head_1395_ = lean_ctor_get(v_calls_1376_, 0);
v_tail_1396_ = lean_ctor_get(v_calls_1376_, 1);
v_isSharedCheck_1412_ = !lean_is_exclusive(v_calls_1376_);
if (v_isSharedCheck_1412_ == 0)
{
v___x_1398_ = v_calls_1376_;
v_isShared_1399_ = v_isSharedCheck_1412_;
goto v_resetjp_1397_;
}
else
{
lean_inc(v_tail_1396_);
lean_inc(v_head_1395_);
lean_dec(v_calls_1376_);
v___x_1398_ = lean_box(0);
v_isShared_1399_ = v_isSharedCheck_1412_;
goto v_resetjp_1397_;
}
v_resetjp_1397_:
{
lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1405_; 
v___x_1400_ = lean_box(v_mu_1373_);
lean_inc(v___x_1378_);
v___x_1401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1401_, 0, v___x_1400_);
lean_ctor_set(v___x_1401_, 1, v___x_1378_);
v___x_1402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1402_, 0, v_q_1372_);
lean_ctor_set(v___x_1402_, 1, v___x_1401_);
v___x_1403_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1403_, 0, v_r_1371_);
lean_ctor_set(v___x_1403_, 1, v___x_1402_);
if (v_isShared_1399_ == 0)
{
lean_ctor_set(v___x_1398_, 1, v___x_1388_);
lean_ctor_set(v___x_1398_, 0, v___x_1403_);
v___x_1405_ = v___x_1398_;
goto v_reusejp_1404_;
}
else
{
lean_object* v_reuseFailAlloc_1411_; 
v_reuseFailAlloc_1411_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1411_, 0, v___x_1403_);
lean_ctor_set(v_reuseFailAlloc_1411_, 1, v___x_1388_);
v___x_1405_ = v_reuseFailAlloc_1411_;
goto v_reusejp_1404_;
}
v_reusejp_1404_:
{
lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1409_; 
v___x_1406_ = l_List_appendTR___redArg(v_head_1395_, v___x_1405_);
v___x_1407_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1407_, 0, v___x_1406_);
lean_ctor_set(v___x_1407_, 1, v_tail_1396_);
if (v_isShared_1387_ == 0)
{
lean_ctor_set(v___x_1386_, 4, v___x_1407_);
lean_ctor_set(v___x_1386_, 3, v___x_1378_);
lean_ctor_set(v___x_1386_, 2, v___x_1391_);
v___x_1409_ = v___x_1386_;
goto v_reusejp_1408_;
}
else
{
lean_object* v_reuseFailAlloc_1410_; 
v_reuseFailAlloc_1410_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1410_, 0, v_own_1381_);
lean_ctor_set(v_reuseFailAlloc_1410_, 1, v_fm_1382_);
lean_ctor_set(v_reuseFailAlloc_1410_, 2, v___x_1391_);
lean_ctor_set(v_reuseFailAlloc_1410_, 3, v___x_1378_);
lean_ctor_set(v_reuseFailAlloc_1410_, 4, v___x_1407_);
lean_ctor_set(v_reuseFailAlloc_1410_, 5, v_hv_1383_);
lean_ctor_set(v_reuseFailAlloc_1410_, 6, v_writes_1384_);
v___x_1409_ = v_reuseFailAlloc_1410_;
goto v_reusejp_1408_;
}
v_reusejp_1408_:
{
return v___x_1409_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_tempM___boxed(lean_object* v_m_1417_, lean_object* v_r_1418_, lean_object* v_q_1419_, lean_object* v_mu_1420_){
_start:
{
uint8_t v_mu_boxed_1421_; lean_object* v_res_1422_; 
v_mu_boxed_1421_ = lean_unbox(v_mu_1420_);
v_res_1422_ = lp_honk_x2dproof_Honk_Verify_tempM(v_m_1417_, v_r_1418_, v_q_1419_, v_mu_boxed_1421_);
return v_res_1422_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_killSym_spec__0(lean_object* v_except_1423_, lean_object* v_target_1424_, lean_object* v_t_1425_, lean_object* v_x_1426_, lean_object* v_x_1427_){
_start:
{
if (lean_obj_tag(v_x_1427_) == 0)
{
return v_x_1426_;
}
else
{
lean_object* v_head_1428_; lean_object* v_tail_1429_; lean_object* v_sym_1430_; lean_object* v_root_1431_; lean_object* v_path_1432_; uint8_t v___x_1433_; 
v_head_1428_ = lean_ctor_get(v_x_1427_, 0);
lean_inc(v_head_1428_);
v_tail_1429_ = lean_ctor_get(v_x_1427_, 1);
lean_inc(v_tail_1429_);
lean_dec_ref_known(v_x_1427_, 2);
v_sym_1430_ = lean_ctor_get(v_head_1428_, 0);
lean_inc(v_sym_1430_);
v_root_1431_ = lean_ctor_get(v_head_1428_, 1);
lean_inc(v_root_1431_);
v_path_1432_ = lean_ctor_get(v_head_1428_, 2);
lean_inc(v_path_1432_);
lean_dec(v_head_1428_);
v___x_1433_ = lean_int_dec_eq(v_sym_1430_, v_except_1423_);
if (v___x_1433_ == 0)
{
uint8_t v___x_1434_; 
v___x_1434_ = lean_int_dec_eq(v_sym_1430_, v_target_1424_);
if (v___x_1434_ == 0)
{
lean_object* v_snd_1435_; lean_object* v_fst_1436_; lean_object* v_fst_1437_; lean_object* v_snd_1438_; uint8_t v___x_1439_; 
v_snd_1435_ = lean_ctor_get(v_t_1425_, 1);
v_fst_1436_ = lean_ctor_get(v_t_1425_, 0);
v_fst_1437_ = lean_ctor_get(v_snd_1435_, 0);
v_snd_1438_ = lean_ctor_get(v_snd_1435_, 1);
v___x_1439_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_passedOn_spec__0(v_sym_1430_, v_snd_1438_);
if (v___x_1439_ == 0)
{
uint8_t v___x_1440_; 
v___x_1440_ = lean_int_dec_eq(v_root_1431_, v_fst_1436_);
lean_dec(v_root_1431_);
if (v___x_1440_ == 0)
{
lean_dec(v_path_1432_);
lean_dec(v_sym_1430_);
v_x_1427_ = v_tail_1429_;
goto _start;
}
else
{
uint8_t v___x_1442_; 
v___x_1442_ = lp_honk_x2dproof_Honk_Verify_above(v_fst_1437_, v_path_1432_);
lean_dec(v_path_1432_);
if (v___x_1442_ == 0)
{
lean_dec(v_sym_1430_);
v_x_1427_ = v_tail_1429_;
goto _start;
}
else
{
lean_object* v___x_1444_; 
v___x_1444_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_x_1426_, v_sym_1430_, v___x_1439_);
v_x_1426_ = v___x_1444_;
v_x_1427_ = v_tail_1429_;
goto _start;
}
}
}
else
{
lean_dec(v_path_1432_);
lean_dec(v_root_1431_);
lean_dec(v_sym_1430_);
v_x_1427_ = v_tail_1429_;
goto _start;
}
}
else
{
lean_dec(v_path_1432_);
lean_dec(v_root_1431_);
lean_dec(v_sym_1430_);
v_x_1427_ = v_tail_1429_;
goto _start;
}
}
else
{
lean_dec(v_path_1432_);
lean_dec(v_root_1431_);
lean_dec(v_sym_1430_);
v_x_1427_ = v_tail_1429_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_killSym_spec__0___boxed(lean_object* v_except_1449_, lean_object* v_target_1450_, lean_object* v_t_1451_, lean_object* v_x_1452_, lean_object* v_x_1453_){
_start:
{
lean_object* v_res_1454_; 
v_res_1454_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_killSym_spec__0(v_except_1449_, v_target_1450_, v_t_1451_, v_x_1452_, v_x_1453_);
lean_dec_ref(v_t_1451_);
lean_dec(v_target_1450_);
lean_dec(v_except_1449_);
return v_res_1454_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_killSym(lean_object* v_ls_1455_, lean_object* v_target_1456_, lean_object* v_except_1457_, lean_object* v_m_1458_){
_start:
{
lean_object* v___x_1459_; lean_object* v_t_1460_; lean_object* v___x_1461_; 
v___x_1459_ = lean_box(0);
lean_inc(v_target_1456_);
lean_inc(v_ls_1455_);
v_t_1460_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_1455_, v_target_1456_, v___x_1459_);
v___x_1461_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_killSym_spec__0(v_except_1457_, v_target_1456_, v_t_1460_, v_m_1458_, v_ls_1455_);
lean_dec_ref(v_t_1460_);
lean_dec(v_target_1456_);
return v___x_1461_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_killSym___boxed(lean_object* v_ls_1462_, lean_object* v_target_1463_, lean_object* v_except_1464_, lean_object* v_m_1465_){
_start:
{
lean_object* v_res_1466_; 
v_res_1466_ = lp_honk_x2dproof_Honk_Verify_killSym(v_ls_1462_, v_target_1463_, v_except_1464_, v_m_1465_);
lean_dec(v_except_1464_);
return v_res_1466_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(uint8_t v_mu_1467_, lean_object* v_q_1468_, lean_object* v_r_1469_, lean_object* v_x_1470_){
_start:
{
if (lean_obj_tag(v_x_1470_) == 0)
{
uint8_t v___x_1471_; 
lean_dec(v_q_1468_);
v___x_1471_ = 0;
return v___x_1471_;
}
else
{
lean_object* v_head_1472_; lean_object* v_tail_1473_; uint8_t v___y_1475_; lean_object* v_snd_1477_; lean_object* v_fst_1478_; lean_object* v_fst_1479_; lean_object* v_snd_1480_; lean_object* v_fst_1486_; uint8_t v___x_1487_; 
v_head_1472_ = lean_ctor_get(v_x_1470_, 0);
lean_inc(v_head_1472_);
v_tail_1473_ = lean_ctor_get(v_x_1470_, 1);
lean_inc(v_tail_1473_);
lean_dec_ref_known(v_x_1470_, 2);
v_snd_1477_ = lean_ctor_get(v_head_1472_, 1);
lean_inc(v_snd_1477_);
v_fst_1478_ = lean_ctor_get(v_head_1472_, 0);
lean_inc(v_fst_1478_);
lean_dec(v_head_1472_);
v_fst_1479_ = lean_ctor_get(v_snd_1477_, 0);
lean_inc(v_fst_1479_);
v_snd_1480_ = lean_ctor_get(v_snd_1477_, 1);
lean_inc(v_snd_1480_);
lean_dec(v_snd_1477_);
v_fst_1486_ = lean_ctor_get(v_snd_1480_, 0);
lean_inc(v_fst_1486_);
lean_dec(v_snd_1480_);
v___x_1487_ = lean_int_dec_eq(v_fst_1478_, v_r_1469_);
lean_dec(v_fst_1478_);
if (v___x_1487_ == 0)
{
lean_dec(v_fst_1486_);
lean_dec(v_fst_1479_);
v_x_1470_ = v_tail_1473_;
goto _start;
}
else
{
uint8_t v___x_1489_; 
v___x_1489_ = lean_unbox(v_fst_1486_);
lean_dec(v_fst_1486_);
if (v___x_1489_ == 0)
{
goto v___jp_1481_;
}
else
{
uint8_t v___x_1490_; 
v___x_1490_ = lp_honk_x2dproof_Honk_Verify_above(v_fst_1479_, v_q_1468_);
if (v___x_1490_ == 0)
{
goto v___jp_1481_;
}
else
{
uint8_t v___x_1491_; 
lean_inc(v_q_1468_);
v___x_1491_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(v_q_1468_);
if (v___x_1491_ == 0)
{
lean_dec(v_fst_1479_);
v___y_1475_ = v___x_1490_;
goto v___jp_1474_;
}
else
{
goto v___jp_1481_;
}
}
}
}
v___jp_1474_:
{
if (v___y_1475_ == 0)
{
v_x_1470_ = v_tail_1473_;
goto _start;
}
else
{
lean_dec(v_tail_1473_);
lean_dec(v_q_1468_);
return v___y_1475_;
}
}
v___jp_1481_:
{
if (v_mu_1467_ == 0)
{
lean_dec(v_fst_1479_);
v_x_1470_ = v_tail_1473_;
goto _start;
}
else
{
uint8_t v___x_1483_; 
v___x_1483_ = lp_honk_x2dproof_Honk_Verify_above(v_q_1468_, v_fst_1479_);
if (v___x_1483_ == 0)
{
lean_dec(v_fst_1479_);
v___y_1475_ = v___x_1483_;
goto v___jp_1474_;
}
else
{
uint8_t v___x_1484_; 
v___x_1484_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(v_fst_1479_);
if (v___x_1484_ == 0)
{
v___y_1475_ = v___x_1483_;
goto v___jp_1474_;
}
else
{
v_x_1470_ = v_tail_1473_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0___boxed(lean_object* v_mu_1492_, lean_object* v_q_1493_, lean_object* v_r_1494_, lean_object* v_x_1495_){
_start:
{
uint8_t v_mu_boxed_1496_; uint8_t v_res_1497_; lean_object* v_r_1498_; 
v_mu_boxed_1496_ = lean_unbox(v_mu_1492_);
v_res_1497_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(v_mu_boxed_1496_, v_q_1493_, v_r_1494_, v_x_1495_);
lean_dec(v_r_1494_);
v_r_1498_ = lean_box(v_res_1497_);
return v_r_1498_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_aliasFault(lean_object* v_fr_1499_, lean_object* v_r_1500_, lean_object* v_q_1501_, uint8_t v_mu_1502_){
_start:
{
uint8_t v___x_1503_; 
v___x_1503_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(v_mu_1502_, v_q_1501_, v_r_1500_, v_fr_1499_);
return v___x_1503_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_aliasFault___boxed(lean_object* v_fr_1504_, lean_object* v_r_1505_, lean_object* v_q_1506_, lean_object* v_mu_1507_){
_start:
{
uint8_t v_mu_boxed_1508_; uint8_t v_res_1509_; lean_object* v_r_1510_; 
v_mu_boxed_1508_ = lean_unbox(v_mu_1507_);
v_res_1509_ = lp_honk_x2dproof_Honk_Verify_aliasFault(v_fr_1504_, v_r_1505_, v_q_1506_, v_mu_boxed_1508_);
lean_dec(v_r_1505_);
v_r_1510_ = lean_box(v_res_1509_);
return v_r_1510_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_ownFault(lean_object* v_fr_1511_, lean_object* v_r_1512_, lean_object* v_q_1513_){
_start:
{
uint8_t v___x_1514_; 
v___x_1514_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4(v_r_1512_, v_q_1513_, v_fr_1511_);
return v___x_1514_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_ownFault___boxed(lean_object* v_fr_1515_, lean_object* v_r_1516_, lean_object* v_q_1517_){
_start:
{
uint8_t v_res_1518_; lean_object* v_r_1519_; 
v_res_1518_ = lp_honk_x2dproof_Honk_Verify_ownFault(v_fr_1515_, v_r_1516_, v_q_1517_);
lean_dec(v_q_1517_);
lean_dec(v_r_1516_);
lean_dec(v_fr_1515_);
v_r_1519_ = lean_box(v_res_1518_);
return v_r_1519_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_endStep_spec__0(lean_object* v_e_1520_, lean_object* v_x_1521_){
_start:
{
if (lean_obj_tag(v_x_1521_) == 0)
{
uint8_t v___x_1522_; 
v___x_1522_ = 0;
return v___x_1522_;
}
else
{
lean_object* v_snd_1523_; lean_object* v_head_1524_; lean_object* v_tail_1525_; lean_object* v_fst_1526_; uint8_t v___x_1527_; 
v_snd_1523_ = lean_ctor_get(v_e_1520_, 1);
v_head_1524_ = lean_ctor_get(v_x_1521_, 0);
v_tail_1525_ = lean_ctor_get(v_x_1521_, 1);
v_fst_1526_ = lean_ctor_get(v_snd_1523_, 0);
v___x_1527_ = lp_honk_x2dproof_Honk_Verify_overlap(v_head_1524_, v_fst_1526_);
if (v___x_1527_ == 0)
{
v_x_1521_ = v_tail_1525_;
goto _start;
}
else
{
return v___x_1527_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_endStep_spec__0___boxed(lean_object* v_e_1529_, lean_object* v_x_1530_){
_start:
{
uint8_t v_res_1531_; lean_object* v_r_1532_; 
v_res_1531_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_endStep_spec__0(v_e_1529_, v_x_1530_);
lean_dec(v_x_1530_);
lean_dec_ref(v_e_1529_);
v_r_1532_ = lean_box(v_res_1531_);
return v_r_1532_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_endStep(lean_object* v_acc_1533_, lean_object* v_e_1534_){
_start:
{
if (lean_obj_tag(v_acc_1533_) == 0)
{
lean_dec_ref(v_e_1534_);
return v_acc_1533_;
}
else
{
lean_object* v_val_1535_; lean_object* v___x_1537_; uint8_t v_isShared_1538_; uint8_t v_isSharedCheck_1562_; 
v_val_1535_ = lean_ctor_get(v_acc_1533_, 0);
v_isSharedCheck_1562_ = !lean_is_exclusive(v_acc_1533_);
if (v_isSharedCheck_1562_ == 0)
{
v___x_1537_ = v_acc_1533_;
v_isShared_1538_ = v_isSharedCheck_1562_;
goto v_resetjp_1536_;
}
else
{
lean_inc(v_val_1535_);
lean_dec(v_acc_1533_);
v___x_1537_ = lean_box(0);
v_isShared_1538_ = v_isSharedCheck_1562_;
goto v_resetjp_1536_;
}
v_resetjp_1536_:
{
lean_object* v_snd_1539_; lean_object* v_snd_1540_; lean_object* v_own_1541_; lean_object* v_fm_1542_; lean_object* v_fst_1543_; lean_object* v_fst_1544_; lean_object* v_snd_1545_; lean_object* v___x_1552_; uint8_t v___x_1553_; 
v_snd_1539_ = lean_ctor_get(v_e_1534_, 1);
v_snd_1540_ = lean_ctor_get(v_snd_1539_, 1);
v_own_1541_ = lean_ctor_get(v_val_1535_, 0);
v_fm_1542_ = lean_ctor_get(v_val_1535_, 1);
v_fst_1543_ = lean_ctor_get(v_e_1534_, 0);
v_fst_1544_ = lean_ctor_get(v_snd_1539_, 0);
v_snd_1545_ = lean_ctor_get(v_snd_1540_, 1);
lean_inc_n(v_snd_1545_, 2);
lean_inc_ref(v_own_1541_);
v___x_1552_ = lean_apply_1(v_own_1541_, v_snd_1545_);
v___x_1553_ = lean_unbox(v___x_1552_);
if (v___x_1553_ == 0)
{
uint8_t v___x_1554_; 
lean_inc(v_fst_1544_);
v___x_1554_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(v_fst_1544_);
if (v___x_1554_ == 0)
{
lean_object* v___x_1555_; 
lean_dec(v_snd_1545_);
lean_del_object(v___x_1537_);
lean_dec(v_val_1535_);
lean_dec_ref(v_e_1534_);
v___x_1555_ = lean_box(0);
return v___x_1555_;
}
else
{
lean_object* v___x_1556_; uint8_t v___x_1557_; 
lean_inc_ref(v_own_1541_);
lean_inc(v_fst_1543_);
v___x_1556_ = lean_apply_1(v_own_1541_, v_fst_1543_);
v___x_1557_ = lean_unbox(v___x_1556_);
if (v___x_1557_ == 0)
{
lean_object* v___x_1558_; 
lean_dec(v_snd_1545_);
lean_del_object(v___x_1537_);
lean_dec(v_val_1535_);
lean_dec_ref(v_e_1534_);
v___x_1558_ = lean_box(0);
return v___x_1558_;
}
else
{
lean_object* v___x_1559_; uint8_t v___x_1560_; 
lean_inc_ref(v_fm_1542_);
lean_inc(v_fst_1543_);
v___x_1559_ = lean_apply_1(v_fm_1542_, v_fst_1543_);
v___x_1560_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_endStep_spec__0(v_e_1534_, v___x_1559_);
lean_dec(v___x_1559_);
lean_dec_ref(v_e_1534_);
if (v___x_1560_ == 0)
{
goto v___jp_1546_;
}
else
{
lean_object* v___x_1561_; 
lean_dec(v_snd_1545_);
lean_del_object(v___x_1537_);
lean_dec(v_val_1535_);
v___x_1561_ = lean_box(0);
return v___x_1561_;
}
}
}
}
else
{
lean_dec_ref(v_e_1534_);
goto v___jp_1546_;
}
v___jp_1546_:
{
uint8_t v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1550_; 
v___x_1547_ = 1;
v___x_1548_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_val_1535_, v_snd_1545_, v___x_1547_);
if (v_isShared_1538_ == 0)
{
lean_ctor_set(v___x_1537_, 0, v___x_1548_);
v___x_1550_ = v___x_1537_;
goto v_reusejp_1549_;
}
else
{
lean_object* v_reuseFailAlloc_1551_; 
v_reuseFailAlloc_1551_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1551_, 0, v___x_1548_);
v___x_1550_ = v_reuseFailAlloc_1551_;
goto v_reusejp_1549_;
}
v_reusejp_1549_:
{
return v___x_1550_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_callEndO_spec__0(lean_object* v_x_1563_, lean_object* v_x_1564_){
_start:
{
if (lean_obj_tag(v_x_1564_) == 0)
{
return v_x_1563_;
}
else
{
lean_object* v_head_1565_; lean_object* v_tail_1566_; lean_object* v___x_1567_; 
v_head_1565_ = lean_ctor_get(v_x_1564_, 0);
lean_inc(v_head_1565_);
v_tail_1566_ = lean_ctor_get(v_x_1564_, 1);
lean_inc(v_tail_1566_);
lean_dec_ref_known(v_x_1564_, 2);
v___x_1567_ = lp_honk_x2dproof_Honk_Verify_endStep(v_x_1563_, v_head_1565_);
v_x_1563_ = v___x_1567_;
v_x_1564_ = v_tail_1566_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_callEndO_spec__1(lean_object* v_m_1569_, lean_object* v_a_1570_, lean_object* v_a_1571_){
_start:
{
if (lean_obj_tag(v_a_1570_) == 0)
{
lean_object* v___x_1572_; 
v___x_1572_ = l_List_reverse___redArg(v_a_1571_);
return v___x_1572_;
}
else
{
lean_object* v_head_1573_; lean_object* v_tail_1574_; lean_object* v___x_1576_; uint8_t v_isShared_1577_; uint8_t v_isSharedCheck_1588_; 
v_head_1573_ = lean_ctor_get(v_a_1570_, 0);
v_tail_1574_ = lean_ctor_get(v_a_1570_, 1);
v_isSharedCheck_1588_ = !lean_is_exclusive(v_a_1570_);
if (v_isSharedCheck_1588_ == 0)
{
v___x_1576_ = v_a_1570_;
v_isShared_1577_ = v_isSharedCheck_1588_;
goto v_resetjp_1575_;
}
else
{
lean_inc(v_tail_1574_);
lean_inc(v_head_1573_);
lean_dec(v_a_1570_);
v___x_1576_ = lean_box(0);
v_isShared_1577_ = v_isSharedCheck_1588_;
goto v_resetjp_1575_;
}
v_resetjp_1575_:
{
lean_object* v_sym_1578_; lean_object* v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; uint8_t v___x_1582_; 
v_sym_1578_ = lean_ctor_get(v_head_1573_, 0);
v___x_1579_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1569_);
v___x_1580_ = lean_box(0);
v___x_1581_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_endCall_spec__1(v___x_1579_, v___x_1580_);
v___x_1582_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_passedOn_spec__0(v_sym_1578_, v___x_1581_);
lean_dec(v___x_1581_);
if (v___x_1582_ == 0)
{
lean_object* v___x_1584_; 
if (v_isShared_1577_ == 0)
{
lean_ctor_set(v___x_1576_, 1, v_a_1571_);
v___x_1584_ = v___x_1576_;
goto v_reusejp_1583_;
}
else
{
lean_object* v_reuseFailAlloc_1586_; 
v_reuseFailAlloc_1586_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1586_, 0, v_head_1573_);
lean_ctor_set(v_reuseFailAlloc_1586_, 1, v_a_1571_);
v___x_1584_ = v_reuseFailAlloc_1586_;
goto v_reusejp_1583_;
}
v_reusejp_1583_:
{
v_a_1570_ = v_tail_1574_;
v_a_1571_ = v___x_1584_;
goto _start;
}
}
else
{
lean_del_object(v___x_1576_);
lean_dec(v_head_1573_);
v_a_1570_ = v_tail_1574_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_callEndO_spec__1___boxed(lean_object* v_m_1589_, lean_object* v_a_1590_, lean_object* v_a_1591_){
_start:
{
lean_object* v_res_1592_; 
v_res_1592_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_callEndO_spec__1(v_m_1589_, v_a_1590_, v_a_1591_);
lean_dec_ref(v_m_1589_);
return v_res_1592_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_callEndO(lean_object* v_m_1593_){
_start:
{
lean_object* v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; 
lean_inc_ref(v_m_1593_);
v___x_1594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1594_, 0, v_m_1593_);
v___x_1595_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1593_);
v___x_1596_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_callEndO_spec__0(v___x_1594_, v___x_1595_);
if (lean_obj_tag(v___x_1596_) == 0)
{
lean_dec_ref(v_m_1593_);
return v___x_1596_;
}
else
{
lean_object* v_val_1597_; lean_object* v___x_1599_; uint8_t v_isShared_1600_; uint8_t v_isSharedCheck_1622_; 
v_val_1597_ = lean_ctor_get(v___x_1596_, 0);
v_isSharedCheck_1622_ = !lean_is_exclusive(v___x_1596_);
if (v_isSharedCheck_1622_ == 0)
{
v___x_1599_ = v___x_1596_;
v_isShared_1600_ = v_isSharedCheck_1622_;
goto v_resetjp_1598_;
}
else
{
lean_inc(v_val_1597_);
lean_dec(v___x_1596_);
v___x_1599_ = lean_box(0);
v_isShared_1600_ = v_isSharedCheck_1622_;
goto v_resetjp_1598_;
}
v_resetjp_1598_:
{
lean_object* v_own_1601_; lean_object* v_fm_1602_; lean_object* v_locks_1603_; lean_object* v_temp_1604_; lean_object* v_calls_1605_; lean_object* v_hv_1606_; lean_object* v_writes_1607_; lean_object* v___x_1609_; uint8_t v_isShared_1610_; uint8_t v_isSharedCheck_1621_; 
v_own_1601_ = lean_ctor_get(v_val_1597_, 0);
v_fm_1602_ = lean_ctor_get(v_val_1597_, 1);
v_locks_1603_ = lean_ctor_get(v_val_1597_, 2);
v_temp_1604_ = lean_ctor_get(v_val_1597_, 3);
v_calls_1605_ = lean_ctor_get(v_val_1597_, 4);
v_hv_1606_ = lean_ctor_get(v_val_1597_, 5);
v_writes_1607_ = lean_ctor_get(v_val_1597_, 6);
v_isSharedCheck_1621_ = !lean_is_exclusive(v_val_1597_);
if (v_isSharedCheck_1621_ == 0)
{
v___x_1609_ = v_val_1597_;
v_isShared_1610_ = v_isSharedCheck_1621_;
goto v_resetjp_1608_;
}
else
{
lean_inc(v_writes_1607_);
lean_inc(v_hv_1606_);
lean_inc(v_calls_1605_);
lean_inc(v_temp_1604_);
lean_inc(v_locks_1603_);
lean_inc(v_fm_1602_);
lean_inc(v_own_1601_);
lean_dec(v_val_1597_);
v___x_1609_ = lean_box(0);
v_isShared_1610_ = v_isSharedCheck_1621_;
goto v_resetjp_1608_;
}
v_resetjp_1608_:
{
lean_object* v___x_1611_; lean_object* v___x_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1616_; 
v___x_1611_ = lean_box(0);
v___x_1612_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_callEndO_spec__1(v_m_1593_, v_locks_1603_, v___x_1611_);
lean_dec_ref(v_m_1593_);
v___x_1613_ = lean_unsigned_to_nat(1u);
v___x_1614_ = l_List_drop___redArg(v___x_1613_, v_calls_1605_);
lean_dec(v_calls_1605_);
if (v_isShared_1610_ == 0)
{
lean_ctor_set(v___x_1609_, 4, v___x_1614_);
lean_ctor_set(v___x_1609_, 2, v___x_1612_);
v___x_1616_ = v___x_1609_;
goto v_reusejp_1615_;
}
else
{
lean_object* v_reuseFailAlloc_1620_; 
v_reuseFailAlloc_1620_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1620_, 0, v_own_1601_);
lean_ctor_set(v_reuseFailAlloc_1620_, 1, v_fm_1602_);
lean_ctor_set(v_reuseFailAlloc_1620_, 2, v___x_1612_);
lean_ctor_set(v_reuseFailAlloc_1620_, 3, v_temp_1604_);
lean_ctor_set(v_reuseFailAlloc_1620_, 4, v___x_1614_);
lean_ctor_set(v_reuseFailAlloc_1620_, 5, v_hv_1606_);
lean_ctor_set(v_reuseFailAlloc_1620_, 6, v_writes_1607_);
v___x_1616_ = v_reuseFailAlloc_1620_;
goto v_reusejp_1615_;
}
v_reusejp_1615_:
{
lean_object* v___x_1618_; 
if (v_isShared_1600_ == 0)
{
lean_ctor_set(v___x_1599_, 0, v___x_1616_);
v___x_1618_ = v___x_1599_;
goto v_reusejp_1617_;
}
else
{
lean_object* v_reuseFailAlloc_1619_; 
v_reuseFailAlloc_1619_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1619_, 0, v___x_1616_);
v___x_1618_ = v_reuseFailAlloc_1619_;
goto v_reusejp_1617_;
}
v_reusejp_1617_:
{
return v___x_1618_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_push(lean_object* v_m_1623_){
_start:
{
lean_object* v_own_1624_; lean_object* v_fm_1625_; lean_object* v_locks_1626_; lean_object* v_temp_1627_; lean_object* v_calls_1628_; lean_object* v_hv_1629_; lean_object* v_writes_1630_; lean_object* v___x_1632_; uint8_t v_isShared_1633_; uint8_t v_isSharedCheck_1639_; 
v_own_1624_ = lean_ctor_get(v_m_1623_, 0);
v_fm_1625_ = lean_ctor_get(v_m_1623_, 1);
v_locks_1626_ = lean_ctor_get(v_m_1623_, 2);
v_temp_1627_ = lean_ctor_get(v_m_1623_, 3);
v_calls_1628_ = lean_ctor_get(v_m_1623_, 4);
v_hv_1629_ = lean_ctor_get(v_m_1623_, 5);
v_writes_1630_ = lean_ctor_get(v_m_1623_, 6);
v_isSharedCheck_1639_ = !lean_is_exclusive(v_m_1623_);
if (v_isSharedCheck_1639_ == 0)
{
v___x_1632_ = v_m_1623_;
v_isShared_1633_ = v_isSharedCheck_1639_;
goto v_resetjp_1631_;
}
else
{
lean_inc(v_writes_1630_);
lean_inc(v_hv_1629_);
lean_inc(v_calls_1628_);
lean_inc(v_temp_1627_);
lean_inc(v_locks_1626_);
lean_inc(v_fm_1625_);
lean_inc(v_own_1624_);
lean_dec(v_m_1623_);
v___x_1632_ = lean_box(0);
v_isShared_1633_ = v_isSharedCheck_1639_;
goto v_resetjp_1631_;
}
v_resetjp_1631_:
{
lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1637_; 
v___x_1634_ = lean_box(0);
v___x_1635_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1635_, 0, v___x_1634_);
lean_ctor_set(v___x_1635_, 1, v_calls_1628_);
if (v_isShared_1633_ == 0)
{
lean_ctor_set(v___x_1632_, 4, v___x_1635_);
v___x_1637_ = v___x_1632_;
goto v_reusejp_1636_;
}
else
{
lean_object* v_reuseFailAlloc_1638_; 
v_reuseFailAlloc_1638_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1638_, 0, v_own_1624_);
lean_ctor_set(v_reuseFailAlloc_1638_, 1, v_fm_1625_);
lean_ctor_set(v_reuseFailAlloc_1638_, 2, v_locks_1626_);
lean_ctor_set(v_reuseFailAlloc_1638_, 3, v_temp_1627_);
lean_ctor_set(v_reuseFailAlloc_1638_, 4, v___x_1635_);
lean_ctor_set(v_reuseFailAlloc_1638_, 5, v_hv_1629_);
lean_ctor_set(v_reuseFailAlloc_1638_, 6, v_writes_1630_);
v___x_1637_ = v_reuseFailAlloc_1638_;
goto v_reusejp_1636_;
}
v_reusejp_1636_:
{
return v___x_1637_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_fresh(lean_object* v_m_1640_){
_start:
{
lean_object* v_locks_1641_; lean_object* v_temp_1642_; lean_object* v_calls_1643_; lean_object* v_writes_1644_; lean_object* v___x_1646_; uint8_t v_isShared_1647_; uint8_t v_isSharedCheck_1654_; 
v_locks_1641_ = lean_ctor_get(v_m_1640_, 2);
v_temp_1642_ = lean_ctor_get(v_m_1640_, 3);
v_calls_1643_ = lean_ctor_get(v_m_1640_, 4);
v_writes_1644_ = lean_ctor_get(v_m_1640_, 6);
v_isSharedCheck_1654_ = !lean_is_exclusive(v_m_1640_);
if (v_isSharedCheck_1654_ == 0)
{
lean_object* v_unused_1655_; lean_object* v_unused_1656_; lean_object* v_unused_1657_; 
v_unused_1655_ = lean_ctor_get(v_m_1640_, 5);
lean_dec(v_unused_1655_);
v_unused_1656_ = lean_ctor_get(v_m_1640_, 1);
lean_dec(v_unused_1656_);
v_unused_1657_ = lean_ctor_get(v_m_1640_, 0);
lean_dec(v_unused_1657_);
v___x_1646_ = v_m_1640_;
v_isShared_1647_ = v_isSharedCheck_1654_;
goto v_resetjp_1645_;
}
else
{
lean_inc(v_writes_1644_);
lean_inc(v_calls_1643_);
lean_inc(v_temp_1642_);
lean_inc(v_locks_1641_);
lean_dec(v_m_1640_);
v___x_1646_ = lean_box(0);
v_isShared_1647_ = v_isSharedCheck_1654_;
goto v_resetjp_1645_;
}
v_resetjp_1645_:
{
lean_object* v___f_1648_; lean_object* v___f_1649_; lean_object* v___x_1650_; lean_object* v___x_1652_; 
v___f_1648_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_Own_start___closed__0));
v___f_1649_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_Own_start___closed__1));
v___x_1650_ = lean_box(0);
if (v_isShared_1647_ == 0)
{
lean_ctor_set(v___x_1646_, 5, v___x_1650_);
lean_ctor_set(v___x_1646_, 1, v___f_1649_);
lean_ctor_set(v___x_1646_, 0, v___f_1648_);
v___x_1652_ = v___x_1646_;
goto v_reusejp_1651_;
}
else
{
lean_object* v_reuseFailAlloc_1653_; 
v_reuseFailAlloc_1653_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1653_, 0, v___f_1648_);
lean_ctor_set(v_reuseFailAlloc_1653_, 1, v___f_1649_);
lean_ctor_set(v_reuseFailAlloc_1653_, 2, v_locks_1641_);
lean_ctor_set(v_reuseFailAlloc_1653_, 3, v_temp_1642_);
lean_ctor_set(v_reuseFailAlloc_1653_, 4, v_calls_1643_);
lean_ctor_set(v_reuseFailAlloc_1653_, 5, v___x_1650_);
lean_ctor_set(v_reuseFailAlloc_1653_, 6, v_writes_1644_);
v___x_1652_ = v_reuseFailAlloc_1653_;
goto v_reusejp_1651_;
}
v_reusejp_1651_:
{
return v___x_1652_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorIdx(lean_object* v_x_1658_){
_start:
{
switch(lean_obj_tag(v_x_1658_))
{
case 0:
{
lean_object* v___x_1659_; 
v___x_1659_ = lean_unsigned_to_nat(0u);
return v___x_1659_;
}
case 1:
{
lean_object* v___x_1660_; 
v___x_1660_ = lean_unsigned_to_nat(1u);
return v___x_1660_;
}
case 2:
{
lean_object* v___x_1661_; 
v___x_1661_ = lean_unsigned_to_nat(2u);
return v___x_1661_;
}
case 3:
{
lean_object* v___x_1662_; 
v___x_1662_ = lean_unsigned_to_nat(3u);
return v___x_1662_;
}
default: 
{
lean_object* v___x_1663_; 
v___x_1663_ = lean_unsigned_to_nat(4u);
return v___x_1663_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorIdx___boxed(lean_object* v_x_1664_){
_start:
{
lean_object* v_res_1665_; 
v_res_1665_ = lp_honk_x2dproof_Honk_Verify_Out_ctorIdx(v_x_1664_);
lean_dec(v_x_1664_);
return v_res_1665_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(lean_object* v_t_1666_, lean_object* v_k_1667_){
_start:
{
switch(lean_obj_tag(v_t_1666_))
{
case 0:
{
lean_object* v_m_1668_; lean_object* v___x_1669_; 
v_m_1668_ = lean_ctor_get(v_t_1666_, 0);
lean_inc_ref(v_m_1668_);
lean_dec_ref_known(v_t_1666_, 1);
v___x_1669_ = lean_apply_1(v_k_1667_, v_m_1668_);
return v___x_1669_;
}
case 1:
{
lean_object* v_l_1670_; lean_object* v_m_1671_; lean_object* v___x_1672_; 
v_l_1670_ = lean_ctor_get(v_t_1666_, 0);
lean_inc_ref(v_l_1670_);
v_m_1671_ = lean_ctor_get(v_t_1666_, 1);
lean_inc_ref(v_m_1671_);
lean_dec_ref_known(v_t_1666_, 2);
v___x_1672_ = lean_apply_2(v_k_1667_, v_l_1670_, v_m_1671_);
return v___x_1672_;
}
case 2:
{
lean_object* v_l_1673_; lean_object* v_m_1674_; lean_object* v___x_1675_; 
v_l_1673_ = lean_ctor_get(v_t_1666_, 0);
lean_inc_ref(v_l_1673_);
v_m_1674_ = lean_ctor_get(v_t_1666_, 1);
lean_inc_ref(v_m_1674_);
lean_dec_ref_known(v_t_1666_, 2);
v___x_1675_ = lean_apply_2(v_k_1667_, v_l_1673_, v_m_1674_);
return v___x_1675_;
}
default: 
{
lean_dec(v_t_1666_);
return v_k_1667_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorElim(lean_object* v_motive_1676_, lean_object* v_ctorIdx_1677_, lean_object* v_t_1678_, lean_object* v_h_1679_, lean_object* v_k_1680_){
_start:
{
lean_object* v___x_1681_; 
v___x_1681_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1678_, v_k_1680_);
return v___x_1681_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorElim___boxed(lean_object* v_motive_1682_, lean_object* v_ctorIdx_1683_, lean_object* v_t_1684_, lean_object* v_h_1685_, lean_object* v_k_1686_){
_start:
{
lean_object* v_res_1687_; 
v_res_1687_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim(v_motive_1682_, v_ctorIdx_1683_, v_t_1684_, v_h_1685_, v_k_1686_);
lean_dec(v_ctorIdx_1683_);
return v_res_1687_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_normal_elim___redArg(lean_object* v_t_1688_, lean_object* v_normal_1689_){
_start:
{
lean_object* v___x_1690_; 
v___x_1690_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1688_, v_normal_1689_);
return v___x_1690_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_normal_elim(lean_object* v_motive_1691_, lean_object* v_t_1692_, lean_object* v_h_1693_, lean_object* v_normal_1694_){
_start:
{
lean_object* v___x_1695_; 
v___x_1695_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1692_, v_normal_1694_);
return v___x_1695_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_brk_elim___redArg(lean_object* v_t_1696_, lean_object* v_brk_1697_){
_start:
{
lean_object* v___x_1698_; 
v___x_1698_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1696_, v_brk_1697_);
return v___x_1698_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_brk_elim(lean_object* v_motive_1699_, lean_object* v_t_1700_, lean_object* v_h_1701_, lean_object* v_brk_1702_){
_start:
{
lean_object* v___x_1703_; 
v___x_1703_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1700_, v_brk_1702_);
return v___x_1703_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_cont_elim___redArg(lean_object* v_t_1704_, lean_object* v_cont_1705_){
_start:
{
lean_object* v___x_1706_; 
v___x_1706_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1704_, v_cont_1705_);
return v___x_1706_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_cont_elim(lean_object* v_motive_1707_, lean_object* v_t_1708_, lean_object* v_h_1709_, lean_object* v_cont_1710_){
_start:
{
lean_object* v___x_1711_; 
v___x_1711_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1708_, v_cont_1710_);
return v___x_1711_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ret_elim___redArg(lean_object* v_t_1712_, lean_object* v_ret_1713_){
_start:
{
lean_object* v___x_1714_; 
v___x_1714_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1712_, v_ret_1713_);
return v___x_1714_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ret_elim(lean_object* v_motive_1715_, lean_object* v_t_1716_, lean_object* v_h_1717_, lean_object* v_ret_1718_){
_start:
{
lean_object* v___x_1719_; 
v___x_1719_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1716_, v_ret_1718_);
return v___x_1719_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_fault_elim___redArg(lean_object* v_t_1720_, lean_object* v_fault_1721_){
_start:
{
lean_object* v___x_1722_; 
v___x_1722_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1720_, v_fault_1721_);
return v___x_1722_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_fault_elim(lean_object* v_motive_1723_, lean_object* v_t_1724_, lean_object* v_h_1725_, lean_object* v_fault_1726_){
_start:
{
lean_object* v___x_1727_; 
v___x_1727_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1724_, v_fault_1726_);
return v___x_1727_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__2(lean_object* v_m_1728_, lean_object* v_a_1729_, lean_object* v_a_1730_){
_start:
{
if (lean_obj_tag(v_a_1729_) == 0)
{
lean_object* v___x_1731_; 
lean_dec_ref(v_m_1728_);
v___x_1731_ = l_List_reverse___redArg(v_a_1730_);
return v___x_1731_;
}
else
{
lean_object* v_head_1732_; lean_object* v_snd_1733_; lean_object* v_tail_1734_; lean_object* v___x_1736_; uint8_t v_isShared_1737_; uint8_t v_isSharedCheck_1765_; 
v_head_1732_ = lean_ctor_get(v_a_1729_, 0);
lean_inc(v_head_1732_);
v_snd_1733_ = lean_ctor_get(v_head_1732_, 1);
lean_inc(v_snd_1733_);
v_tail_1734_ = lean_ctor_get(v_a_1729_, 1);
v_isSharedCheck_1765_ = !lean_is_exclusive(v_a_1729_);
if (v_isSharedCheck_1765_ == 0)
{
lean_object* v_unused_1766_; 
v_unused_1766_ = lean_ctor_get(v_a_1729_, 0);
lean_dec(v_unused_1766_);
v___x_1736_ = v_a_1729_;
v_isShared_1737_ = v_isSharedCheck_1765_;
goto v_resetjp_1735_;
}
else
{
lean_inc(v_tail_1734_);
lean_dec(v_a_1729_);
v___x_1736_ = lean_box(0);
v_isShared_1737_ = v_isSharedCheck_1765_;
goto v_resetjp_1735_;
}
v_resetjp_1735_:
{
lean_object* v_fst_1738_; lean_object* v_locks_1739_; lean_object* v_id_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; lean_object* v_snd_1743_; lean_object* v_fst_1744_; lean_object* v___x_1746_; uint8_t v_isShared_1747_; uint8_t v_isSharedCheck_1764_; 
v_fst_1738_ = lean_ctor_get(v_head_1732_, 0);
lean_inc(v_fst_1738_);
lean_dec(v_head_1732_);
v_locks_1739_ = lean_ctor_get(v_m_1728_, 2);
v_id_1740_ = lean_ctor_get(v_snd_1733_, 0);
lean_inc(v_id_1740_);
lean_dec(v_snd_1733_);
v___x_1741_ = lean_box(0);
lean_inc(v_locks_1739_);
v___x_1742_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_1739_, v_id_1740_, v___x_1741_);
v_snd_1743_ = lean_ctor_get(v___x_1742_, 1);
v_fst_1744_ = lean_ctor_get(v___x_1742_, 0);
v_isSharedCheck_1764_ = !lean_is_exclusive(v___x_1742_);
if (v_isSharedCheck_1764_ == 0)
{
v___x_1746_ = v___x_1742_;
v_isShared_1747_ = v_isSharedCheck_1764_;
goto v_resetjp_1745_;
}
else
{
lean_inc(v_snd_1743_);
lean_inc(v_fst_1744_);
lean_dec(v___x_1742_);
v___x_1746_ = lean_box(0);
v_isShared_1747_ = v_isSharedCheck_1764_;
goto v_resetjp_1745_;
}
v_resetjp_1745_:
{
lean_object* v_fst_1748_; lean_object* v___x_1750_; uint8_t v_isShared_1751_; uint8_t v_isSharedCheck_1762_; 
v_fst_1748_ = lean_ctor_get(v_snd_1743_, 0);
v_isSharedCheck_1762_ = !lean_is_exclusive(v_snd_1743_);
if (v_isSharedCheck_1762_ == 0)
{
lean_object* v_unused_1763_; 
v_unused_1763_ = lean_ctor_get(v_snd_1743_, 1);
lean_dec(v_unused_1763_);
v___x_1750_ = v_snd_1743_;
v_isShared_1751_ = v_isSharedCheck_1762_;
goto v_resetjp_1749_;
}
else
{
lean_inc(v_fst_1748_);
lean_dec(v_snd_1743_);
v___x_1750_ = lean_box(0);
v_isShared_1751_ = v_isSharedCheck_1762_;
goto v_resetjp_1749_;
}
v_resetjp_1749_:
{
lean_object* v___x_1753_; 
if (v_isShared_1751_ == 0)
{
lean_ctor_set(v___x_1750_, 1, v_fst_1738_);
v___x_1753_ = v___x_1750_;
goto v_reusejp_1752_;
}
else
{
lean_object* v_reuseFailAlloc_1761_; 
v_reuseFailAlloc_1761_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1761_, 0, v_fst_1748_);
lean_ctor_set(v_reuseFailAlloc_1761_, 1, v_fst_1738_);
v___x_1753_ = v_reuseFailAlloc_1761_;
goto v_reusejp_1752_;
}
v_reusejp_1752_:
{
lean_object* v___x_1755_; 
if (v_isShared_1747_ == 0)
{
lean_ctor_set(v___x_1746_, 1, v___x_1753_);
v___x_1755_ = v___x_1746_;
goto v_reusejp_1754_;
}
else
{
lean_object* v_reuseFailAlloc_1760_; 
v_reuseFailAlloc_1760_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1760_, 0, v_fst_1744_);
lean_ctor_set(v_reuseFailAlloc_1760_, 1, v___x_1753_);
v___x_1755_ = v_reuseFailAlloc_1760_;
goto v_reusejp_1754_;
}
v_reusejp_1754_:
{
lean_object* v___x_1757_; 
if (v_isShared_1737_ == 0)
{
lean_ctor_set(v___x_1736_, 1, v_a_1730_);
lean_ctor_set(v___x_1736_, 0, v___x_1755_);
v___x_1757_ = v___x_1736_;
goto v_reusejp_1756_;
}
else
{
lean_object* v_reuseFailAlloc_1759_; 
v_reuseFailAlloc_1759_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1759_, 0, v___x_1755_);
lean_ctor_set(v_reuseFailAlloc_1759_, 1, v_a_1730_);
v___x_1757_ = v_reuseFailAlloc_1759_;
goto v_reusejp_1756_;
}
v_reusejp_1756_:
{
v_a_1729_ = v_tail_1734_;
v_a_1730_ = v___x_1757_;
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
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__1(lean_object* v_m_1767_, lean_object* v_x_1768_){
_start:
{
if (lean_obj_tag(v_x_1768_) == 0)
{
uint8_t v___x_1769_; 
lean_dec_ref(v_m_1767_);
v___x_1769_ = 0;
return v___x_1769_;
}
else
{
lean_object* v_head_1770_; lean_object* v_tail_1771_; lean_object* v_locks_1772_; lean_object* v_id_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v_snd_1776_; lean_object* v_fst_1777_; lean_object* v_fst_1778_; lean_object* v___x_1779_; uint8_t v___x_1780_; 
v_head_1770_ = lean_ctor_get(v_x_1768_, 0);
lean_inc(v_head_1770_);
v_tail_1771_ = lean_ctor_get(v_x_1768_, 1);
lean_inc(v_tail_1771_);
lean_dec_ref_known(v_x_1768_, 2);
v_locks_1772_ = lean_ctor_get(v_m_1767_, 2);
v_id_1773_ = lean_ctor_get(v_head_1770_, 0);
lean_inc(v_id_1773_);
lean_dec(v_head_1770_);
v___x_1774_ = lean_box(0);
lean_inc(v_locks_1772_);
v___x_1775_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_1772_, v_id_1773_, v___x_1774_);
v_snd_1776_ = lean_ctor_get(v___x_1775_, 1);
lean_inc(v_snd_1776_);
v_fst_1777_ = lean_ctor_get(v___x_1775_, 0);
lean_inc(v_fst_1777_);
lean_dec_ref(v___x_1775_);
v_fst_1778_ = lean_ctor_get(v_snd_1776_, 0);
lean_inc(v_fst_1778_);
lean_dec(v_snd_1776_);
v___x_1779_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1767_);
v___x_1780_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4(v_fst_1777_, v_fst_1778_, v___x_1779_);
lean_dec(v___x_1779_);
lean_dec(v_fst_1778_);
lean_dec(v_fst_1777_);
if (v___x_1780_ == 0)
{
v_x_1768_ = v_tail_1771_;
goto _start;
}
else
{
lean_dec(v_tail_1771_);
lean_dec_ref(v_m_1767_);
return v___x_1780_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__1___boxed(lean_object* v_m_1782_, lean_object* v_x_1783_){
_start:
{
uint8_t v_res_1784_; lean_object* v_r_1785_; 
v_res_1784_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__1(v_m_1782_, v_x_1783_);
v_r_1785_ = lean_box(v_res_1784_);
return v_r_1785_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__8(lean_object* v_h_1786_, lean_object* v_a_1787_, lean_object* v_a_1788_){
_start:
{
if (lean_obj_tag(v_a_1787_) == 0)
{
lean_object* v___x_1789_; 
v___x_1789_ = l_List_reverse___redArg(v_a_1788_);
return v___x_1789_;
}
else
{
lean_object* v_head_1790_; lean_object* v_tail_1791_; lean_object* v___x_1793_; uint8_t v_isShared_1794_; uint8_t v_isSharedCheck_1803_; 
v_head_1790_ = lean_ctor_get(v_a_1787_, 0);
v_tail_1791_ = lean_ctor_get(v_a_1787_, 1);
v_isSharedCheck_1803_ = !lean_is_exclusive(v_a_1787_);
if (v_isSharedCheck_1803_ == 0)
{
v___x_1793_ = v_a_1787_;
v_isShared_1794_ = v_isSharedCheck_1803_;
goto v_resetjp_1792_;
}
else
{
lean_inc(v_tail_1791_);
lean_inc(v_head_1790_);
lean_dec(v_a_1787_);
v___x_1793_ = lean_box(0);
v_isShared_1794_ = v_isSharedCheck_1803_;
goto v_resetjp_1792_;
}
v_resetjp_1792_:
{
lean_object* v_fst_1795_; lean_object* v_id_1796_; uint8_t v___x_1797_; 
v_fst_1795_ = lean_ctor_get(v_head_1790_, 0);
v_id_1796_ = lean_ctor_get(v_h_1786_, 0);
v___x_1797_ = lean_int_dec_eq(v_fst_1795_, v_id_1796_);
if (v___x_1797_ == 0)
{
lean_object* v___x_1799_; 
if (v_isShared_1794_ == 0)
{
lean_ctor_set(v___x_1793_, 1, v_a_1788_);
v___x_1799_ = v___x_1793_;
goto v_reusejp_1798_;
}
else
{
lean_object* v_reuseFailAlloc_1801_; 
v_reuseFailAlloc_1801_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1801_, 0, v_head_1790_);
lean_ctor_set(v_reuseFailAlloc_1801_, 1, v_a_1788_);
v___x_1799_ = v_reuseFailAlloc_1801_;
goto v_reusejp_1798_;
}
v_reusejp_1798_:
{
v_a_1787_ = v_tail_1791_;
v_a_1788_ = v___x_1799_;
goto _start;
}
}
else
{
lean_del_object(v___x_1793_);
lean_dec(v_head_1790_);
v_a_1787_ = v_tail_1791_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__8___boxed(lean_object* v_h_1804_, lean_object* v_a_1805_, lean_object* v_a_1806_){
_start:
{
lean_object* v_res_1807_; 
v_res_1807_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__8(v_h_1804_, v_a_1805_, v_a_1806_);
lean_dec_ref(v_h_1804_);
return v_res_1807_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__5(lean_object* v_m_1808_, lean_object* v_self_1809_, lean_object* v_x_1810_, lean_object* v_x_1811_){
_start:
{
if (lean_obj_tag(v_x_1811_) == 0)
{
lean_dec_ref(v_m_1808_);
return v_x_1810_;
}
else
{
lean_object* v_head_1812_; lean_object* v_tail_1813_; lean_object* v_locks_1814_; lean_object* v_id_1815_; lean_object* v___x_1816_; lean_object* v___y_1818_; 
v_head_1812_ = lean_ctor_get(v_x_1811_, 0);
lean_inc(v_head_1812_);
v_tail_1813_ = lean_ctor_get(v_x_1811_, 1);
lean_inc(v_tail_1813_);
lean_dec_ref_known(v_x_1811_, 2);
v_locks_1814_ = lean_ctor_get(v_m_1808_, 2);
v_id_1815_ = lean_ctor_get(v_head_1812_, 0);
lean_inc(v_id_1815_);
lean_dec(v_head_1812_);
v___x_1816_ = lean_box(0);
if (lean_obj_tag(v_self_1809_) == 0)
{
lean_object* v___x_1822_; 
v___x_1822_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_Own_start___closed__3, &lp_honk_x2dproof_Honk_Verify_Own_start___closed__3_once, _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__3);
v___y_1818_ = v___x_1822_;
goto v___jp_1817_;
}
else
{
lean_object* v_val_1823_; lean_object* v_id_1824_; 
v_val_1823_ = lean_ctor_get(v_self_1809_, 0);
v_id_1824_ = lean_ctor_get(v_val_1823_, 0);
v___y_1818_ = v_id_1824_;
goto v___jp_1817_;
}
v___jp_1817_:
{
lean_object* v___x_1819_; lean_object* v___x_1820_; 
lean_inc(v_id_1815_);
lean_inc_n(v_locks_1814_, 2);
v___x_1819_ = lp_honk_x2dproof_Honk_Verify_killSym(v_locks_1814_, v_id_1815_, v___y_1818_, v_x_1810_);
v___x_1820_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_1814_, v_id_1815_, v___x_1816_, v___x_1819_);
v_x_1810_ = v___x_1820_;
v_x_1811_ = v_tail_1813_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__5___boxed(lean_object* v_m_1825_, lean_object* v_self_1826_, lean_object* v_x_1827_, lean_object* v_x_1828_){
_start:
{
lean_object* v_res_1829_; 
v_res_1829_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__5(v_m_1825_, v_self_1826_, v_x_1827_, v_x_1828_);
lean_dec(v_self_1826_);
return v_res_1829_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__4(lean_object* v_x_1830_, lean_object* v_x_1831_){
_start:
{
if (lean_obj_tag(v_x_1831_) == 0)
{
return v_x_1830_;
}
else
{
lean_object* v_head_1832_; lean_object* v_snd_1833_; lean_object* v_tail_1834_; lean_object* v_fst_1835_; lean_object* v_fst_1836_; lean_object* v_snd_1837_; uint8_t v___x_1838_; lean_object* v___x_1839_; 
v_head_1832_ = lean_ctor_get(v_x_1831_, 0);
lean_inc(v_head_1832_);
v_snd_1833_ = lean_ctor_get(v_head_1832_, 1);
lean_inc(v_snd_1833_);
v_tail_1834_ = lean_ctor_get(v_x_1831_, 1);
lean_inc(v_tail_1834_);
lean_dec_ref_known(v_x_1831_, 2);
v_fst_1835_ = lean_ctor_get(v_head_1832_, 0);
lean_inc(v_fst_1835_);
lean_dec(v_head_1832_);
v_fst_1836_ = lean_ctor_get(v_snd_1833_, 0);
lean_inc(v_fst_1836_);
v_snd_1837_ = lean_ctor_get(v_snd_1833_, 1);
lean_inc(v_snd_1837_);
lean_dec(v_snd_1833_);
v___x_1838_ = lean_unbox(v_snd_1837_);
lean_dec(v_snd_1837_);
v___x_1839_ = lp_honk_x2dproof_Honk_Verify_tempM(v_x_1830_, v_fst_1835_, v_fst_1836_, v___x_1838_);
v_x_1830_ = v___x_1839_;
v_x_1831_ = v_tail_1834_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__7(lean_object* v_h_1841_, lean_object* v_a_1842_, lean_object* v_a_1843_){
_start:
{
if (lean_obj_tag(v_a_1842_) == 0)
{
lean_object* v___x_1844_; 
v___x_1844_ = l_List_reverse___redArg(v_a_1843_);
return v___x_1844_;
}
else
{
lean_object* v_head_1845_; lean_object* v_snd_1846_; lean_object* v___x_1848_; uint8_t v_isShared_1849_; uint8_t v_isSharedCheck_1883_; 
v_head_1845_ = lean_ctor_get(v_a_1842_, 0);
lean_inc(v_head_1845_);
v_snd_1846_ = lean_ctor_get(v_head_1845_, 1);
v_isSharedCheck_1883_ = !lean_is_exclusive(v_head_1845_);
if (v_isSharedCheck_1883_ == 0)
{
lean_object* v_unused_1884_; 
v_unused_1884_ = lean_ctor_get(v_head_1845_, 0);
lean_dec(v_unused_1884_);
v___x_1848_ = v_head_1845_;
v_isShared_1849_ = v_isSharedCheck_1883_;
goto v_resetjp_1847_;
}
else
{
lean_inc(v_snd_1846_);
lean_dec(v_head_1845_);
v___x_1848_ = lean_box(0);
v_isShared_1849_ = v_isSharedCheck_1883_;
goto v_resetjp_1847_;
}
v_resetjp_1847_:
{
lean_object* v_snd_1850_; lean_object* v_tail_1851_; lean_object* v___x_1853_; uint8_t v_isShared_1854_; uint8_t v_isSharedCheck_1881_; 
v_snd_1850_ = lean_ctor_get(v_snd_1846_, 1);
lean_inc(v_snd_1850_);
v_tail_1851_ = lean_ctor_get(v_a_1842_, 1);
v_isSharedCheck_1881_ = !lean_is_exclusive(v_a_1842_);
if (v_isSharedCheck_1881_ == 0)
{
lean_object* v_unused_1882_; 
v_unused_1882_ = lean_ctor_get(v_a_1842_, 0);
lean_dec(v_unused_1882_);
v___x_1853_ = v_a_1842_;
v_isShared_1854_ = v_isSharedCheck_1881_;
goto v_resetjp_1852_;
}
else
{
lean_inc(v_tail_1851_);
lean_dec(v_a_1842_);
v___x_1853_ = lean_box(0);
v_isShared_1854_ = v_isSharedCheck_1881_;
goto v_resetjp_1852_;
}
v_resetjp_1852_:
{
lean_object* v_id_1855_; lean_object* v_fst_1856_; lean_object* v___x_1858_; uint8_t v_isShared_1859_; uint8_t v_isSharedCheck_1879_; 
v_id_1855_ = lean_ctor_get(v_h_1841_, 0);
v_fst_1856_ = lean_ctor_get(v_snd_1846_, 0);
v_isSharedCheck_1879_ = !lean_is_exclusive(v_snd_1846_);
if (v_isSharedCheck_1879_ == 0)
{
lean_object* v_unused_1880_; 
v_unused_1880_ = lean_ctor_get(v_snd_1846_, 1);
lean_dec(v_unused_1880_);
v___x_1858_ = v_snd_1846_;
v_isShared_1859_ = v_isSharedCheck_1879_;
goto v_resetjp_1857_;
}
else
{
lean_inc(v_fst_1856_);
lean_dec(v_snd_1846_);
v___x_1858_ = lean_box(0);
v_isShared_1859_ = v_isSharedCheck_1879_;
goto v_resetjp_1857_;
}
v_resetjp_1857_:
{
lean_object* v_fst_1860_; lean_object* v_snd_1861_; lean_object* v___x_1863_; uint8_t v_isShared_1864_; uint8_t v_isSharedCheck_1878_; 
v_fst_1860_ = lean_ctor_get(v_snd_1850_, 0);
v_snd_1861_ = lean_ctor_get(v_snd_1850_, 1);
v_isSharedCheck_1878_ = !lean_is_exclusive(v_snd_1850_);
if (v_isSharedCheck_1878_ == 0)
{
v___x_1863_ = v_snd_1850_;
v_isShared_1864_ = v_isSharedCheck_1878_;
goto v_resetjp_1862_;
}
else
{
lean_inc(v_snd_1861_);
lean_inc(v_fst_1860_);
lean_dec(v_snd_1850_);
v___x_1863_ = lean_box(0);
v_isShared_1864_ = v_isSharedCheck_1878_;
goto v_resetjp_1862_;
}
v_resetjp_1862_:
{
lean_object* v___x_1866_; 
if (v_isShared_1864_ == 0)
{
v___x_1866_ = v___x_1863_;
goto v_reusejp_1865_;
}
else
{
lean_object* v_reuseFailAlloc_1877_; 
v_reuseFailAlloc_1877_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1877_, 0, v_fst_1860_);
lean_ctor_set(v_reuseFailAlloc_1877_, 1, v_snd_1861_);
v___x_1866_ = v_reuseFailAlloc_1877_;
goto v_reusejp_1865_;
}
v_reusejp_1865_:
{
lean_object* v___x_1868_; 
if (v_isShared_1859_ == 0)
{
lean_ctor_set(v___x_1858_, 1, v___x_1866_);
v___x_1868_ = v___x_1858_;
goto v_reusejp_1867_;
}
else
{
lean_object* v_reuseFailAlloc_1876_; 
v_reuseFailAlloc_1876_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1876_, 0, v_fst_1856_);
lean_ctor_set(v_reuseFailAlloc_1876_, 1, v___x_1866_);
v___x_1868_ = v_reuseFailAlloc_1876_;
goto v_reusejp_1867_;
}
v_reusejp_1867_:
{
lean_object* v___x_1870_; 
lean_inc(v_id_1855_);
if (v_isShared_1849_ == 0)
{
lean_ctor_set(v___x_1848_, 1, v___x_1868_);
lean_ctor_set(v___x_1848_, 0, v_id_1855_);
v___x_1870_ = v___x_1848_;
goto v_reusejp_1869_;
}
else
{
lean_object* v_reuseFailAlloc_1875_; 
v_reuseFailAlloc_1875_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1875_, 0, v_id_1855_);
lean_ctor_set(v_reuseFailAlloc_1875_, 1, v___x_1868_);
v___x_1870_ = v_reuseFailAlloc_1875_;
goto v_reusejp_1869_;
}
v_reusejp_1869_:
{
lean_object* v___x_1872_; 
if (v_isShared_1854_ == 0)
{
lean_ctor_set(v___x_1853_, 1, v_a_1843_);
lean_ctor_set(v___x_1853_, 0, v___x_1870_);
v___x_1872_ = v___x_1853_;
goto v_reusejp_1871_;
}
else
{
lean_object* v_reuseFailAlloc_1874_; 
v_reuseFailAlloc_1874_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1874_, 0, v___x_1870_);
lean_ctor_set(v_reuseFailAlloc_1874_, 1, v_a_1843_);
v___x_1872_ = v_reuseFailAlloc_1874_;
goto v_reusejp_1871_;
}
v_reusejp_1871_:
{
v_a_1842_ = v_tail_1851_;
v_a_1843_ = v___x_1872_;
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
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__7___boxed(lean_object* v_h_1885_, lean_object* v_a_1886_, lean_object* v_a_1887_){
_start:
{
lean_object* v_res_1888_; 
v_res_1888_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__7(v_h_1885_, v_a_1886_, v_a_1887_);
lean_dec_ref(v_h_1885_);
return v_res_1888_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__0(lean_object* v_p_1889_, uint8_t v___x_1890_, uint8_t v___x_1891_, lean_object* v_a_1892_, lean_object* v_a_1893_){
_start:
{
if (lean_obj_tag(v_a_1892_) == 0)
{
lean_object* v___x_1894_; 
v___x_1894_ = l_List_reverse___redArg(v_a_1893_);
return v___x_1894_;
}
else
{
lean_object* v_head_1895_; lean_object* v_tail_1896_; lean_object* v___x_1898_; uint8_t v_isShared_1899_; uint8_t v_isSharedCheck_1908_; 
v_head_1895_ = lean_ctor_get(v_a_1892_, 0);
v_tail_1896_ = lean_ctor_get(v_a_1892_, 1);
v_isSharedCheck_1908_ = !lean_is_exclusive(v_a_1892_);
if (v_isSharedCheck_1908_ == 0)
{
v___x_1898_ = v_a_1892_;
v_isShared_1899_ = v_isSharedCheck_1908_;
goto v_resetjp_1897_;
}
else
{
lean_inc(v_tail_1896_);
lean_inc(v_head_1895_);
lean_dec(v_a_1892_);
v___x_1898_ = lean_box(0);
v_isShared_1899_ = v_isSharedCheck_1908_;
goto v_resetjp_1897_;
}
v_resetjp_1897_:
{
uint8_t v___y_1901_; uint8_t v___x_1907_; 
v___x_1907_ = lp_honk_x2dproof_Honk_Verify_below(v_head_1895_, v_p_1889_);
if (v___x_1907_ == 0)
{
v___y_1901_ = v___x_1890_;
goto v___jp_1900_;
}
else
{
v___y_1901_ = v___x_1891_;
goto v___jp_1900_;
}
v___jp_1900_:
{
if (v___y_1901_ == 0)
{
lean_del_object(v___x_1898_);
lean_dec(v_head_1895_);
v_a_1892_ = v_tail_1896_;
goto _start;
}
else
{
lean_object* v___x_1904_; 
if (v_isShared_1899_ == 0)
{
lean_ctor_set(v___x_1898_, 1, v_a_1893_);
v___x_1904_ = v___x_1898_;
goto v_reusejp_1903_;
}
else
{
lean_object* v_reuseFailAlloc_1906_; 
v_reuseFailAlloc_1906_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1906_, 0, v_head_1895_);
lean_ctor_set(v_reuseFailAlloc_1906_, 1, v_a_1893_);
v___x_1904_ = v_reuseFailAlloc_1906_;
goto v_reusejp_1903_;
}
v_reusejp_1903_:
{
v_a_1892_ = v_tail_1896_;
v_a_1893_ = v___x_1904_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__0___boxed(lean_object* v_p_1909_, lean_object* v___x_1910_, lean_object* v___x_1911_, lean_object* v_a_1912_, lean_object* v_a_1913_){
_start:
{
uint8_t v___x_2713__boxed_1914_; uint8_t v___x_2714__boxed_1915_; lean_object* v_res_1916_; 
v___x_2713__boxed_1914_ = lean_unbox(v___x_1910_);
v___x_2714__boxed_1915_ = lean_unbox(v___x_1911_);
v_res_1916_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__0(v_p_1909_, v___x_2713__boxed_1914_, v___x_2714__boxed_1915_, v_a_1912_, v_a_1913_);
lean_dec(v_p_1909_);
return v_res_1916_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__11(lean_object* v_p_1917_, lean_object* v___x_1918_, lean_object* v___x_1919_, lean_object* v_x_1920_, lean_object* v_x_1921_){
_start:
{
if (lean_obj_tag(v_x_1921_) == 0)
{
lean_dec(v___x_1919_);
lean_dec(v___x_1918_);
lean_dec(v_p_1917_);
return v_x_1920_;
}
else
{
lean_object* v_head_1922_; lean_object* v_tail_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; 
v_head_1922_ = lean_ctor_get(v_x_1921_, 0);
lean_inc(v_head_1922_);
v_tail_1923_ = lean_ctor_get(v_x_1921_, 1);
lean_inc(v_tail_1923_);
lean_dec_ref_known(v_x_1921_, 2);
lean_inc(v_p_1917_);
v___x_1924_ = lp_honk_x2dproof_Honk_Verify_join(v_p_1917_, v_head_1922_);
lean_inc(v___x_1924_);
lean_inc_n(v___x_1919_, 2);
lean_inc_n(v___x_1918_, 2);
v___x_1925_ = lp_honk_x2dproof_Honk_Verify_kill(v___x_1918_, v___x_1919_, v___x_1924_, v_x_1920_);
v___x_1926_ = lp_honk_x2dproof_Honk_Verify_hkill(v___x_1918_, v___x_1919_, v___x_1924_, v___x_1925_);
v_x_1920_ = v___x_1926_;
v_x_1921_ = v_tail_1923_;
goto _start;
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__10(lean_object* v_h_1928_, lean_object* v_srcs_1929_, lean_object* v_x_1930_){
_start:
{
if (lean_obj_tag(v_x_1930_) == 0)
{
uint8_t v___x_1931_; 
lean_dec(v_srcs_1929_);
v___x_1931_ = 0;
return v___x_1931_;
}
else
{
lean_object* v_head_1932_; lean_object* v_tail_1933_; lean_object* v_fst_1934_; lean_object* v_snd_1935_; lean_object* v_id_1936_; uint8_t v___x_1937_; 
v_head_1932_ = lean_ctor_get(v_x_1930_, 0);
v_tail_1933_ = lean_ctor_get(v_x_1930_, 1);
v_fst_1934_ = lean_ctor_get(v_head_1932_, 0);
v_snd_1935_ = lean_ctor_get(v_head_1932_, 1);
v_id_1936_ = lean_ctor_get(v_h_1928_, 0);
v___x_1937_ = lean_int_dec_eq(v_fst_1934_, v_id_1936_);
if (v___x_1937_ == 0)
{
v_x_1930_ = v_tail_1933_;
goto _start;
}
else
{
lean_object* v_snd_1939_; lean_object* v_fst_1940_; lean_object* v_fst_1941_; uint8_t v___x_1942_; 
v_snd_1939_ = lean_ctor_get(v_snd_1935_, 1);
v_fst_1940_ = lean_ctor_get(v_snd_1935_, 0);
v_fst_1941_ = lean_ctor_get(v_snd_1939_, 0);
lean_inc(v_srcs_1929_);
v___x_1942_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2(v_fst_1941_, v_fst_1940_, v_srcs_1929_);
if (v___x_1942_ == 0)
{
lean_dec(v_srcs_1929_);
return v___x_1937_;
}
else
{
v_x_1930_ = v_tail_1933_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__10___boxed(lean_object* v_h_1944_, lean_object* v_srcs_1945_, lean_object* v_x_1946_){
_start:
{
uint8_t v_res_1947_; lean_object* v_r_1948_; 
v_res_1947_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__10(v_h_1944_, v_srcs_1945_, v_x_1946_);
lean_dec(v_x_1946_);
lean_dec_ref(v_h_1944_);
v_r_1948_ = lean_box(v_res_1947_);
return v_r_1948_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__9(lean_object* v_h_1949_, lean_object* v_x_1950_){
_start:
{
if (lean_obj_tag(v_x_1950_) == 0)
{
uint8_t v___x_1951_; 
v___x_1951_ = 0;
return v___x_1951_;
}
else
{
lean_object* v_head_1952_; lean_object* v_tail_1953_; lean_object* v_fst_1954_; lean_object* v_snd_1955_; lean_object* v_id_1956_; uint8_t v___x_1957_; 
v_head_1952_ = lean_ctor_get(v_x_1950_, 0);
v_tail_1953_ = lean_ctor_get(v_x_1950_, 1);
v_fst_1954_ = lean_ctor_get(v_head_1952_, 0);
v_snd_1955_ = lean_ctor_get(v_head_1952_, 1);
v_id_1956_ = lean_ctor_get(v_h_1949_, 0);
v___x_1957_ = lean_int_dec_eq(v_fst_1954_, v_id_1956_);
if (v___x_1957_ == 0)
{
v_x_1950_ = v_tail_1953_;
goto _start;
}
else
{
lean_object* v_snd_1959_; lean_object* v_snd_1960_; uint8_t v___x_1961_; 
v_snd_1959_ = lean_ctor_get(v_snd_1955_, 1);
v_snd_1960_ = lean_ctor_get(v_snd_1959_, 1);
v___x_1961_ = lean_unbox(v_snd_1960_);
if (v___x_1961_ == 0)
{
return v___x_1957_;
}
else
{
v_x_1950_ = v_tail_1953_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__9___boxed(lean_object* v_h_1963_, lean_object* v_x_1964_){
_start:
{
uint8_t v_res_1965_; lean_object* v_r_1966_; 
v_res_1965_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__9(v_h_1963_, v_x_1964_);
lean_dec(v_x_1964_);
lean_dec_ref(v_h_1963_);
v_r_1966_ = lean_box(v_res_1965_);
return v_r_1966_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__3(lean_object* v_m_1967_, lean_object* v_x_1968_){
_start:
{
if (lean_obj_tag(v_x_1968_) == 0)
{
uint8_t v___x_1969_; 
v___x_1969_ = 0;
return v___x_1969_;
}
else
{
lean_object* v_head_1970_; lean_object* v_snd_1971_; lean_object* v_tail_1972_; lean_object* v_fst_1973_; lean_object* v_fst_1974_; lean_object* v_snd_1975_; lean_object* v___x_1976_; uint8_t v___x_1977_; uint8_t v___x_1978_; 
v_head_1970_ = lean_ctor_get(v_x_1968_, 0);
lean_inc(v_head_1970_);
v_snd_1971_ = lean_ctor_get(v_head_1970_, 1);
lean_inc(v_snd_1971_);
v_tail_1972_ = lean_ctor_get(v_x_1968_, 1);
lean_inc(v_tail_1972_);
lean_dec_ref_known(v_x_1968_, 2);
v_fst_1973_ = lean_ctor_get(v_head_1970_, 0);
lean_inc(v_fst_1973_);
lean_dec(v_head_1970_);
v_fst_1974_ = lean_ctor_get(v_snd_1971_, 0);
lean_inc(v_fst_1974_);
v_snd_1975_ = lean_ctor_get(v_snd_1971_, 1);
lean_inc(v_snd_1975_);
lean_dec(v_snd_1971_);
v___x_1976_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1967_);
v___x_1977_ = lean_unbox(v_snd_1975_);
lean_dec(v_snd_1975_);
v___x_1978_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(v___x_1977_, v_fst_1974_, v_fst_1973_, v___x_1976_);
lean_dec(v_fst_1973_);
if (v___x_1978_ == 0)
{
v_x_1968_ = v_tail_1972_;
goto _start;
}
else
{
lean_dec(v_tail_1972_);
return v___x_1978_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__3___boxed(lean_object* v_m_1980_, lean_object* v_x_1981_){
_start:
{
uint8_t v_res_1982_; lean_object* v_r_1983_; 
v_res_1982_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__3(v_m_1980_, v_x_1981_);
lean_dec_ref(v_m_1980_);
v_r_1983_ = lean_box(v_res_1982_);
return v_r_1983_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__6(lean_object* v_g_1984_, lean_object* v_a_1985_, lean_object* v_a_1986_){
_start:
{
if (lean_obj_tag(v_a_1985_) == 0)
{
lean_object* v___x_1987_; 
v___x_1987_ = l_List_reverse___redArg(v_a_1986_);
return v___x_1987_;
}
else
{
lean_object* v_head_1988_; lean_object* v_tail_1989_; lean_object* v___x_1991_; uint8_t v_isShared_1992_; uint8_t v_isSharedCheck_2001_; 
v_head_1988_ = lean_ctor_get(v_a_1985_, 0);
v_tail_1989_ = lean_ctor_get(v_a_1985_, 1);
v_isSharedCheck_2001_ = !lean_is_exclusive(v_a_1985_);
if (v_isSharedCheck_2001_ == 0)
{
v___x_1991_ = v_a_1985_;
v_isShared_1992_ = v_isSharedCheck_2001_;
goto v_resetjp_1990_;
}
else
{
lean_inc(v_tail_1989_);
lean_inc(v_head_1988_);
lean_dec(v_a_1985_);
v___x_1991_ = lean_box(0);
v_isShared_1992_ = v_isSharedCheck_2001_;
goto v_resetjp_1990_;
}
v_resetjp_1990_:
{
lean_object* v_fst_1993_; lean_object* v_id_1994_; uint8_t v___x_1995_; 
v_fst_1993_ = lean_ctor_get(v_head_1988_, 0);
v_id_1994_ = lean_ctor_get(v_g_1984_, 0);
v___x_1995_ = lean_int_dec_eq(v_fst_1993_, v_id_1994_);
if (v___x_1995_ == 0)
{
lean_del_object(v___x_1991_);
lean_dec(v_head_1988_);
v_a_1985_ = v_tail_1989_;
goto _start;
}
else
{
lean_object* v___x_1998_; 
if (v_isShared_1992_ == 0)
{
lean_ctor_set(v___x_1991_, 1, v_a_1986_);
v___x_1998_ = v___x_1991_;
goto v_reusejp_1997_;
}
else
{
lean_object* v_reuseFailAlloc_2000_; 
v_reuseFailAlloc_2000_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2000_, 0, v_head_1988_);
lean_ctor_set(v_reuseFailAlloc_2000_, 1, v_a_1986_);
v___x_1998_ = v_reuseFailAlloc_2000_;
goto v_reusejp_1997_;
}
v_reusejp_1997_:
{
v_a_1985_ = v_tail_1989_;
v_a_1986_ = v___x_1998_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__6___boxed(lean_object* v_g_2002_, lean_object* v_a_2003_, lean_object* v_a_2004_){
_start:
{
lean_object* v_res_2005_; 
v_res_2005_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__6(v_g_2002_, v_a_2003_, v_a_2004_);
lean_dec_ref(v_g_2002_);
return v_res_2005_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_leafStep0(lean_object* v_m_2006_, lean_object* v_x_2007_){
_start:
{
uint8_t v___y_2009_; 
switch(lean_obj_tag(v_x_2007_))
{
case 0:
{
lean_object* v_s_2012_; lean_object* v_p_2013_; uint8_t v___x_2014_; 
v_s_2012_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref(v_s_2012_);
v_p_2013_ = lean_ctor_get(v_x_2007_, 1);
lean_inc(v_p_2013_);
lean_dec_ref_known(v_x_2007_, 3);
lean_inc_ref(v_m_2006_);
v___x_2014_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_2006_, v_s_2012_, v_p_2013_);
lean_dec(v_p_2013_);
if (v___x_2014_ == 0)
{
lean_object* v___x_2015_; 
v___x_2015_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2015_, 0, v_m_2006_);
return v___x_2015_;
}
else
{
lean_object* v___x_2016_; 
lean_dec_ref(v_m_2006_);
v___x_2016_ = lean_box(4);
return v___x_2016_;
}
}
case 1:
{
lean_object* v_s_2017_; lean_object* v_p_2018_; uint8_t v_df_2019_; lean_object* v_id_2020_; uint32_t v_kind_2021_; uint32_t v___x_2022_; uint8_t v___x_2023_; 
v_s_2017_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref(v_s_2017_);
v_p_2018_ = lean_ctor_get(v_x_2007_, 1);
lean_inc(v_p_2018_);
v_df_2019_ = lean_ctor_get_uint8(v_x_2007_, sizeof(void*)*3);
lean_dec_ref_known(v_x_2007_, 3);
v_id_2020_ = lean_ctor_get(v_s_2017_, 0);
lean_inc(v_id_2020_);
v_kind_2021_ = lean_ctor_get_uint32(v_s_2017_, sizeof(void*)*1);
lean_dec_ref(v_s_2017_);
v___x_2022_ = 114;
v___x_2023_ = lean_uint32_dec_eq(v_kind_2021_, v___x_2022_);
if (v___x_2023_ == 0)
{
uint32_t v___x_2024_; uint8_t v___x_2025_; 
v___x_2024_ = 111;
v___x_2025_ = lean_uint32_dec_eq(v_kind_2021_, v___x_2024_);
if (v___x_2025_ == 0)
{
uint8_t v___x_2026_; 
v___x_2026_ = l_List_isEmpty___redArg(v_p_2018_);
lean_dec(v_p_2018_);
if (v___x_2026_ == 0)
{
lean_object* v___x_2027_; 
lean_dec(v_id_2020_);
lean_dec_ref(v_m_2006_);
v___x_2027_ = lean_box(4);
return v___x_2027_;
}
else
{
lean_object* v_locks_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; 
v_locks_2028_ = lean_ctor_get(v_m_2006_, 2);
lean_inc_n(v_locks_2028_, 2);
v___x_2029_ = lean_box(0);
lean_inc(v_id_2020_);
v___x_2030_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2028_, v_id_2020_, v___x_2029_, v_m_2006_);
v___x_2031_ = lp_honk_x2dproof_Honk_Verify_hkillMv(v_locks_2028_, v_id_2020_, v___x_2029_, v___x_2030_);
v___x_2032_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2032_, 0, v___x_2031_);
return v___x_2032_;
}
}
else
{
uint8_t v___x_2033_; 
v___x_2033_ = l_List_isEmpty___redArg(v_p_2018_);
if (v___x_2033_ == 0)
{
lean_object* v___x_2034_; uint8_t v___x_2035_; 
v___x_2034_ = lean_box(4);
v___x_2035_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_passedOn_spec__1(v___x_2034_, v_p_2018_);
if (v___x_2035_ == 0)
{
uint8_t v___x_2036_; 
v___x_2036_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__1(v_p_2018_);
if (v___x_2036_ == 0)
{
if (v_df_2019_ == 0)
{
lean_object* v___x_2037_; 
lean_dec(v_id_2020_);
lean_dec(v_p_2018_);
lean_dec_ref(v_m_2006_);
v___x_2037_ = lean_box(4);
return v___x_2037_;
}
else
{
if (v___x_2033_ == 0)
{
lean_object* v_own_2038_; lean_object* v_fm_2039_; lean_object* v_locks_2040_; lean_object* v___x_2041_; uint8_t v___x_2042_; 
v_own_2038_ = lean_ctor_get(v_m_2006_, 0);
v_fm_2039_ = lean_ctor_get(v_m_2006_, 1);
v_locks_2040_ = lean_ctor_get(v_m_2006_, 2);
lean_inc(v_locks_2040_);
lean_inc_ref(v_own_2038_);
lean_inc(v_id_2020_);
v___x_2041_ = lean_apply_1(v_own_2038_, v_id_2020_);
v___x_2042_ = lean_unbox(v___x_2041_);
if (v___x_2042_ == 0)
{
lean_object* v___x_2043_; 
lean_dec(v_locks_2040_);
lean_dec(v_id_2020_);
lean_dec(v_p_2018_);
lean_dec_ref(v_m_2006_);
v___x_2043_ = lean_box(4);
return v___x_2043_;
}
else
{
lean_object* v___x_2044_; uint8_t v___x_2045_; 
lean_inc_ref(v_fm_2039_);
lean_inc(v_id_2020_);
v___x_2044_ = lean_apply_1(v_fm_2039_, v_id_2020_);
v___x_2045_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0(v_p_2018_, v___x_2044_);
if (v___x_2045_ == 0)
{
lean_object* v___x_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; lean_object* v___x_2050_; 
lean_inc_n(v_p_2018_, 2);
lean_inc_n(v_id_2020_, 2);
lean_inc(v_locks_2040_);
v___x_2046_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2040_, v_id_2020_, v_p_2018_, v_m_2006_);
v___x_2047_ = lp_honk_x2dproof_Honk_Verify_hkillMv(v_locks_2040_, v_id_2020_, v_p_2018_, v___x_2046_);
v___x_2048_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2048_, 0, v_p_2018_);
lean_ctor_set(v___x_2048_, 1, v___x_2044_);
v___x_2049_ = lp_honk_x2dproof_Honk_Verify_Own_setF(v___x_2047_, v_id_2020_, v___x_2048_);
v___x_2050_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2050_, 0, v___x_2049_);
return v___x_2050_;
}
else
{
lean_object* v___x_2051_; 
lean_dec(v___x_2044_);
lean_dec(v_locks_2040_);
lean_dec(v_id_2020_);
lean_dec(v_p_2018_);
lean_dec_ref(v_m_2006_);
v___x_2051_ = lean_box(4);
return v___x_2051_;
}
}
}
else
{
lean_object* v___x_2052_; 
lean_dec(v_id_2020_);
lean_dec(v_p_2018_);
lean_dec_ref(v_m_2006_);
v___x_2052_ = lean_box(4);
return v___x_2052_;
}
}
}
else
{
lean_object* v___x_2053_; 
lean_dec(v_id_2020_);
lean_dec(v_p_2018_);
lean_dec_ref(v_m_2006_);
v___x_2053_ = lean_box(4);
return v___x_2053_;
}
}
else
{
lean_object* v___x_2054_; 
lean_dec(v_id_2020_);
lean_dec(v_p_2018_);
lean_dec_ref(v_m_2006_);
v___x_2054_ = lean_box(4);
return v___x_2054_;
}
}
else
{
lean_object* v_own_2055_; lean_object* v_fm_2056_; lean_object* v_locks_2057_; lean_object* v___x_2058_; uint8_t v___x_2059_; 
lean_dec(v_p_2018_);
v_own_2055_ = lean_ctor_get(v_m_2006_, 0);
v_fm_2056_ = lean_ctor_get(v_m_2006_, 1);
v_locks_2057_ = lean_ctor_get(v_m_2006_, 2);
lean_inc(v_locks_2057_);
lean_inc_ref(v_own_2055_);
lean_inc(v_id_2020_);
v___x_2058_ = lean_apply_1(v_own_2055_, v_id_2020_);
v___x_2059_ = lean_unbox(v___x_2058_);
if (v___x_2059_ == 0)
{
lean_object* v___x_2060_; 
lean_dec(v_locks_2057_);
lean_dec(v_id_2020_);
lean_dec_ref(v_m_2006_);
v___x_2060_ = lean_box(4);
return v___x_2060_;
}
else
{
lean_object* v___x_2061_; uint8_t v___x_2062_; 
lean_inc_ref(v_fm_2056_);
lean_inc(v_id_2020_);
v___x_2061_ = lean_apply_1(v_fm_2056_, v_id_2020_);
v___x_2062_ = l_List_isEmpty___redArg(v___x_2061_);
lean_dec(v___x_2061_);
if (v___x_2062_ == 0)
{
lean_object* v___x_2063_; 
lean_dec(v_locks_2057_);
lean_dec(v_id_2020_);
lean_dec_ref(v_m_2006_);
v___x_2063_ = lean_box(4);
return v___x_2063_;
}
else
{
lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; 
v___x_2064_ = lean_box(0);
lean_inc_n(v_id_2020_, 2);
lean_inc(v_locks_2057_);
v___x_2065_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2057_, v_id_2020_, v___x_2064_, v_m_2006_);
v___x_2066_ = lp_honk_x2dproof_Honk_Verify_hkillMv(v_locks_2057_, v_id_2020_, v___x_2064_, v___x_2065_);
v___x_2067_ = lp_honk_x2dproof_Honk_Verify_Own_set(v___x_2066_, v_id_2020_, v___x_2023_);
v___x_2068_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2068_, 0, v___x_2067_);
return v___x_2068_;
}
}
}
}
}
else
{
lean_object* v___x_2069_; 
lean_dec(v_id_2020_);
lean_dec(v_p_2018_);
lean_dec_ref(v_m_2006_);
v___x_2069_ = lean_box(4);
return v___x_2069_;
}
}
case 2:
{
lean_object* v_s_2070_; lean_object* v_p_2071_; lean_object* v_locks_2072_; lean_object* v_id_2073_; lean_object* v___x_2074_; lean_object* v___x_2075_; lean_object* v___x_2076_; 
v_s_2070_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref(v_s_2070_);
v_p_2071_ = lean_ctor_get(v_x_2007_, 1);
lean_inc_n(v_p_2071_, 2);
lean_dec_ref_known(v_x_2007_, 3);
v_locks_2072_ = lean_ctor_get(v_m_2006_, 2);
lean_inc_n(v_locks_2072_, 2);
v_id_2073_ = lean_ctor_get(v_s_2070_, 0);
lean_inc_n(v_id_2073_, 2);
lean_dec_ref(v_s_2070_);
v___x_2074_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2072_, v_id_2073_, v_p_2071_, v_m_2006_);
v___x_2075_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2072_, v_id_2073_, v_p_2071_, v___x_2074_);
v___x_2076_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2076_, 0, v___x_2075_);
return v___x_2076_;
}
case 3:
{
lean_object* v_s_2077_; lean_object* v_p_2078_; lean_object* v_id_2079_; uint32_t v_kind_2080_; uint32_t v___x_2081_; uint8_t v___x_2082_; 
v_s_2077_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref(v_s_2077_);
v_p_2078_ = lean_ctor_get(v_x_2007_, 1);
lean_inc(v_p_2078_);
lean_dec_ref_known(v_x_2007_, 3);
v_id_2079_ = lean_ctor_get(v_s_2077_, 0);
lean_inc(v_id_2079_);
v_kind_2080_ = lean_ctor_get_uint32(v_s_2077_, sizeof(void*)*1);
v___x_2081_ = 111;
v___x_2082_ = lean_uint32_dec_eq(v_kind_2080_, v___x_2081_);
if (v___x_2082_ == 0)
{
uint8_t v___x_2083_; 
lean_inc_ref(v_m_2006_);
v___x_2083_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_2006_, v_s_2077_, v_p_2078_);
if (v___x_2083_ == 0)
{
lean_object* v_locks_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; lean_object* v___x_2087_; 
v_locks_2084_ = lean_ctor_get(v_m_2006_, 2);
lean_inc_n(v_locks_2084_, 2);
lean_inc(v_p_2078_);
lean_inc(v_id_2079_);
v___x_2085_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2084_, v_id_2079_, v_p_2078_, v_m_2006_);
v___x_2086_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2084_, v_id_2079_, v_p_2078_, v___x_2085_);
v___x_2087_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2087_, 0, v___x_2086_);
return v___x_2087_;
}
else
{
lean_object* v___x_2088_; 
lean_dec(v_id_2079_);
lean_dec(v_p_2078_);
lean_dec_ref(v_m_2006_);
v___x_2088_ = lean_box(4);
return v___x_2088_;
}
}
else
{
uint8_t v___x_2089_; 
lean_dec_ref(v_s_2077_);
v___x_2089_ = l_List_isEmpty___redArg(v_p_2078_);
if (v___x_2089_ == 0)
{
lean_object* v_own_2090_; lean_object* v_fm_2091_; lean_object* v_locks_2092_; lean_object* v___x_2093_; uint8_t v___x_2094_; 
v_own_2090_ = lean_ctor_get(v_m_2006_, 0);
v_fm_2091_ = lean_ctor_get(v_m_2006_, 1);
lean_inc_ref(v_fm_2091_);
v_locks_2092_ = lean_ctor_get(v_m_2006_, 2);
lean_inc(v_locks_2092_);
lean_inc_ref(v_own_2090_);
lean_inc(v_id_2079_);
v___x_2093_ = lean_apply_1(v_own_2090_, v_id_2079_);
v___x_2094_ = lean_unbox(v___x_2093_);
if (v___x_2094_ == 0)
{
lean_object* v___x_2095_; 
lean_dec(v_locks_2092_);
lean_dec_ref(v_fm_2091_);
lean_dec(v_id_2079_);
lean_dec(v_p_2078_);
lean_dec_ref(v_m_2006_);
v___x_2095_ = lean_box(4);
return v___x_2095_;
}
else
{
lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; uint8_t v___x_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; 
lean_inc_n(v_p_2078_, 2);
lean_inc_n(v_id_2079_, 3);
lean_inc(v_locks_2092_);
v___x_2096_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2092_, v_id_2079_, v_p_2078_, v_m_2006_);
v___x_2097_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2092_, v_id_2079_, v_p_2078_, v___x_2096_);
v___x_2098_ = lean_apply_1(v_fm_2091_, v_id_2079_);
v___x_2099_ = lean_box(0);
v___x_2100_ = lean_unbox(v___x_2093_);
v___x_2101_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__0(v_p_2078_, v___x_2100_, v___x_2089_, v___x_2098_, v___x_2099_);
lean_dec(v_p_2078_);
v___x_2102_ = lp_honk_x2dproof_Honk_Verify_Own_setF(v___x_2097_, v_id_2079_, v___x_2101_);
v___x_2103_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2103_, 0, v___x_2102_);
return v___x_2103_;
}
}
else
{
lean_object* v_locks_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; 
lean_dec(v_p_2078_);
v_locks_2104_ = lean_ctor_get(v_m_2006_, 2);
lean_inc_n(v_locks_2104_, 2);
v___x_2105_ = lean_box(0);
lean_inc_n(v_id_2079_, 3);
v___x_2106_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2104_, v_id_2079_, v___x_2105_, v_m_2006_);
v___x_2107_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2104_, v_id_2079_, v___x_2105_, v___x_2106_);
v___x_2108_ = lp_honk_x2dproof_Honk_Verify_Own_set(v___x_2107_, v_id_2079_, v___x_2082_);
v___x_2109_ = lp_honk_x2dproof_Honk_Verify_Own_setF(v___x_2108_, v_id_2079_, v___x_2105_);
v___x_2110_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2110_, 0, v___x_2109_);
return v___x_2110_;
}
}
}
case 4:
{
lean_object* v_s_2111_; lean_object* v_id_2112_; uint32_t v_kind_2113_; uint32_t v___x_2114_; uint8_t v___x_2115_; 
v_s_2111_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref(v_s_2111_);
lean_dec_ref_known(v_x_2007_, 2);
v_id_2112_ = lean_ctor_get(v_s_2111_, 0);
lean_inc(v_id_2112_);
v_kind_2113_ = lean_ctor_get_uint32(v_s_2111_, sizeof(void*)*1);
lean_dec_ref(v_s_2111_);
v___x_2114_ = 111;
v___x_2115_ = lean_uint32_dec_eq(v_kind_2113_, v___x_2114_);
if (v___x_2115_ == 0)
{
lean_object* v___x_2116_; 
lean_dec(v_id_2112_);
v___x_2116_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2116_, 0, v_m_2006_);
return v___x_2116_;
}
else
{
lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; 
lean_inc(v_id_2112_);
v___x_2117_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_m_2006_, v_id_2112_, v___x_2115_);
v___x_2118_ = lean_box(0);
v___x_2119_ = lp_honk_x2dproof_Honk_Verify_Own_setF(v___x_2117_, v_id_2112_, v___x_2118_);
v___x_2120_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2120_, 0, v___x_2119_);
return v___x_2120_;
}
}
case 5:
{
lean_object* v_b_2121_; lean_object* v_s_2122_; lean_object* v_p_2123_; lean_object* v___x_2125_; uint8_t v_isShared_2126_; uint8_t v_isSharedCheck_2172_; 
v_b_2121_ = lean_ctor_get(v_x_2007_, 0);
v_s_2122_ = lean_ctor_get(v_x_2007_, 1);
v_p_2123_ = lean_ctor_get(v_x_2007_, 2);
v_isSharedCheck_2172_ = !lean_is_exclusive(v_x_2007_);
if (v_isSharedCheck_2172_ == 0)
{
lean_object* v_unused_2173_; 
v_unused_2173_ = lean_ctor_get(v_x_2007_, 3);
lean_dec(v_unused_2173_);
v___x_2125_ = v_x_2007_;
v_isShared_2126_ = v_isSharedCheck_2172_;
goto v_resetjp_2124_;
}
else
{
lean_inc(v_p_2123_);
lean_inc(v_s_2122_);
lean_inc(v_b_2121_);
lean_dec(v_x_2007_);
v___x_2125_ = lean_box(0);
v_isShared_2126_ = v_isSharedCheck_2172_;
goto v_resetjp_2124_;
}
v_resetjp_2124_:
{
uint8_t v___x_2127_; 
lean_inc_ref(v_s_2122_);
lean_inc_ref(v_m_2006_);
v___x_2127_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_2006_, v_s_2122_, v_p_2123_);
if (v___x_2127_ == 0)
{
lean_object* v_id_2128_; uint8_t v___x_2129_; lean_object* v___x_2130_; lean_object* v_own_2131_; lean_object* v_fm_2132_; lean_object* v_temp_2133_; lean_object* v_calls_2134_; lean_object* v_hv_2135_; lean_object* v_writes_2136_; lean_object* v_locks_2137_; lean_object* v___x_2139_; uint8_t v_isShared_2140_; uint8_t v_isSharedCheck_2164_; 
v_id_2128_ = lean_ctor_get(v_b_2121_, 0);
lean_inc_n(v_id_2128_, 2);
lean_dec_ref(v_b_2121_);
v___x_2129_ = 1;
lean_inc_ref(v_m_2006_);
v___x_2130_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_m_2006_, v_id_2128_, v___x_2129_);
v_own_2131_ = lean_ctor_get(v___x_2130_, 0);
lean_inc_ref(v_own_2131_);
v_fm_2132_ = lean_ctor_get(v___x_2130_, 1);
lean_inc_ref(v_fm_2132_);
v_temp_2133_ = lean_ctor_get(v___x_2130_, 3);
lean_inc(v_temp_2133_);
v_calls_2134_ = lean_ctor_get(v___x_2130_, 4);
lean_inc(v_calls_2134_);
v_hv_2135_ = lean_ctor_get(v___x_2130_, 5);
lean_inc(v_hv_2135_);
v_writes_2136_ = lean_ctor_get(v___x_2130_, 6);
lean_inc(v_writes_2136_);
lean_dec_ref(v___x_2130_);
v_locks_2137_ = lean_ctor_get(v_m_2006_, 2);
v_isSharedCheck_2164_ = !lean_is_exclusive(v_m_2006_);
if (v_isSharedCheck_2164_ == 0)
{
lean_object* v_unused_2165_; lean_object* v_unused_2166_; lean_object* v_unused_2167_; lean_object* v_unused_2168_; lean_object* v_unused_2169_; lean_object* v_unused_2170_; 
v_unused_2165_ = lean_ctor_get(v_m_2006_, 6);
lean_dec(v_unused_2165_);
v_unused_2166_ = lean_ctor_get(v_m_2006_, 5);
lean_dec(v_unused_2166_);
v_unused_2167_ = lean_ctor_get(v_m_2006_, 4);
lean_dec(v_unused_2167_);
v_unused_2168_ = lean_ctor_get(v_m_2006_, 3);
lean_dec(v_unused_2168_);
v_unused_2169_ = lean_ctor_get(v_m_2006_, 1);
lean_dec(v_unused_2169_);
v_unused_2170_ = lean_ctor_get(v_m_2006_, 0);
lean_dec(v_unused_2170_);
v___x_2139_ = v_m_2006_;
v_isShared_2140_ = v_isSharedCheck_2164_;
goto v_resetjp_2138_;
}
else
{
lean_inc(v_locks_2137_);
lean_dec(v_m_2006_);
v___x_2139_ = lean_box(0);
v_isShared_2140_ = v_isSharedCheck_2164_;
goto v_resetjp_2138_;
}
v_resetjp_2138_:
{
lean_object* v_id_2141_; lean_object* v___x_2142_; lean_object* v_snd_2143_; lean_object* v_fst_2144_; lean_object* v_fst_2145_; lean_object* v_snd_2146_; lean_object* v___x_2148_; uint8_t v_isShared_2149_; uint8_t v_isSharedCheck_2163_; 
v_id_2141_ = lean_ctor_get(v_s_2122_, 0);
lean_inc(v_id_2141_);
lean_dec_ref(v_s_2122_);
lean_inc(v_locks_2137_);
v___x_2142_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2137_, v_id_2141_, v_p_2123_);
v_snd_2143_ = lean_ctor_get(v___x_2142_, 1);
lean_inc(v_snd_2143_);
v_fst_2144_ = lean_ctor_get(v___x_2142_, 0);
lean_inc(v_fst_2144_);
lean_dec_ref(v___x_2142_);
v_fst_2145_ = lean_ctor_get(v_snd_2143_, 0);
v_snd_2146_ = lean_ctor_get(v_snd_2143_, 1);
v_isSharedCheck_2163_ = !lean_is_exclusive(v_snd_2143_);
if (v_isSharedCheck_2163_ == 0)
{
v___x_2148_ = v_snd_2143_;
v_isShared_2149_ = v_isSharedCheck_2163_;
goto v_resetjp_2147_;
}
else
{
lean_inc(v_snd_2146_);
lean_inc(v_fst_2145_);
lean_dec(v_snd_2143_);
v___x_2148_ = lean_box(0);
v_isShared_2149_ = v_isSharedCheck_2163_;
goto v_resetjp_2147_;
}
v_resetjp_2147_:
{
lean_object* v___x_2150_; lean_object* v___x_2152_; 
lean_inc(v_locks_2137_);
v___x_2150_ = lp_honk_x2dproof_Honk_Verify_viaOf(v_locks_2137_, v_snd_2146_);
if (v_isShared_2126_ == 0)
{
lean_ctor_set_tag(v___x_2125_, 0);
lean_ctor_set(v___x_2125_, 3, v___x_2150_);
lean_ctor_set(v___x_2125_, 2, v_fst_2145_);
lean_ctor_set(v___x_2125_, 1, v_fst_2144_);
lean_ctor_set(v___x_2125_, 0, v_id_2128_);
v___x_2152_ = v___x_2125_;
goto v_reusejp_2151_;
}
else
{
lean_object* v_reuseFailAlloc_2162_; 
v_reuseFailAlloc_2162_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2162_, 0, v_id_2128_);
lean_ctor_set(v_reuseFailAlloc_2162_, 1, v_fst_2144_);
lean_ctor_set(v_reuseFailAlloc_2162_, 2, v_fst_2145_);
lean_ctor_set(v_reuseFailAlloc_2162_, 3, v___x_2150_);
v___x_2152_ = v_reuseFailAlloc_2162_;
goto v_reusejp_2151_;
}
v_reusejp_2151_:
{
lean_object* v___x_2153_; lean_object* v___x_2155_; 
v___x_2153_ = lean_box(0);
if (v_isShared_2149_ == 0)
{
lean_ctor_set_tag(v___x_2148_, 1);
lean_ctor_set(v___x_2148_, 1, v___x_2153_);
lean_ctor_set(v___x_2148_, 0, v___x_2152_);
v___x_2155_ = v___x_2148_;
goto v_reusejp_2154_;
}
else
{
lean_object* v_reuseFailAlloc_2161_; 
v_reuseFailAlloc_2161_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2161_, 0, v___x_2152_);
lean_ctor_set(v_reuseFailAlloc_2161_, 1, v___x_2153_);
v___x_2155_ = v_reuseFailAlloc_2161_;
goto v_reusejp_2154_;
}
v_reusejp_2154_:
{
lean_object* v___x_2156_; lean_object* v___x_2158_; 
v___x_2156_ = l_List_appendTR___redArg(v_locks_2137_, v___x_2155_);
if (v_isShared_2140_ == 0)
{
lean_ctor_set(v___x_2139_, 6, v_writes_2136_);
lean_ctor_set(v___x_2139_, 5, v_hv_2135_);
lean_ctor_set(v___x_2139_, 4, v_calls_2134_);
lean_ctor_set(v___x_2139_, 3, v_temp_2133_);
lean_ctor_set(v___x_2139_, 2, v___x_2156_);
lean_ctor_set(v___x_2139_, 1, v_fm_2132_);
lean_ctor_set(v___x_2139_, 0, v_own_2131_);
v___x_2158_ = v___x_2139_;
goto v_reusejp_2157_;
}
else
{
lean_object* v_reuseFailAlloc_2160_; 
v_reuseFailAlloc_2160_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2160_, 0, v_own_2131_);
lean_ctor_set(v_reuseFailAlloc_2160_, 1, v_fm_2132_);
lean_ctor_set(v_reuseFailAlloc_2160_, 2, v___x_2156_);
lean_ctor_set(v_reuseFailAlloc_2160_, 3, v_temp_2133_);
lean_ctor_set(v_reuseFailAlloc_2160_, 4, v_calls_2134_);
lean_ctor_set(v_reuseFailAlloc_2160_, 5, v_hv_2135_);
lean_ctor_set(v_reuseFailAlloc_2160_, 6, v_writes_2136_);
v___x_2158_ = v_reuseFailAlloc_2160_;
goto v_reusejp_2157_;
}
v_reusejp_2157_:
{
lean_object* v___x_2159_; 
v___x_2159_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2159_, 0, v___x_2158_);
return v___x_2159_;
}
}
}
}
}
}
else
{
lean_object* v___x_2171_; 
lean_del_object(v___x_2125_);
lean_dec(v_p_2123_);
lean_dec_ref(v_s_2122_);
lean_dec_ref(v_b_2121_);
lean_dec_ref(v_m_2006_);
v___x_2171_ = lean_box(4);
return v___x_2171_;
}
}
}
case 6:
{
lean_object* v___x_2174_; 
lean_dec_ref_known(v_x_2007_, 2);
lean_dec_ref(v_m_2006_);
v___x_2174_ = lean_box(4);
return v___x_2174_;
}
case 10:
{
lean_object* v___x_2175_; 
lean_dec_ref_known(v_x_2007_, 2);
v___x_2175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2175_, 0, v_m_2006_);
return v___x_2175_;
}
case 23:
{
lean_object* v_s_2176_; lean_object* v_p_2177_; lean_object* v_srcs_2178_; uint8_t v___x_2179_; 
v_s_2176_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref_n(v_s_2176_, 2);
v_p_2177_ = lean_ctor_get(v_x_2007_, 1);
lean_inc(v_p_2177_);
v_srcs_2178_ = lean_ctor_get(v_x_2007_, 2);
lean_inc(v_srcs_2178_);
lean_dec_ref_known(v_x_2007_, 4);
lean_inc_ref(v_m_2006_);
v___x_2179_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_2006_, v_s_2176_, v_p_2177_);
if (v___x_2179_ == 0)
{
lean_object* v_locks_2180_; lean_object* v_id_2181_; lean_object* v___x_2182_; lean_object* v_snd_2183_; lean_object* v_fst_2184_; lean_object* v_fst_2185_; uint8_t v___x_2186_; 
v_locks_2180_ = lean_ctor_get(v_m_2006_, 2);
v_id_2181_ = lean_ctor_get(v_s_2176_, 0);
lean_inc(v_id_2181_);
lean_dec_ref(v_s_2176_);
lean_inc(v_locks_2180_);
v___x_2182_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2180_, v_id_2181_, v_p_2177_);
v_snd_2183_ = lean_ctor_get(v___x_2182_, 1);
lean_inc(v_snd_2183_);
v_fst_2184_ = lean_ctor_get(v___x_2182_, 0);
lean_inc(v_fst_2184_);
lean_dec_ref(v___x_2182_);
v_fst_2185_ = lean_ctor_get(v_snd_2183_, 0);
lean_inc(v_fst_2185_);
lean_dec(v_snd_2183_);
v___x_2186_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2(v_fst_2185_, v_fst_2184_, v_srcs_2178_);
lean_dec(v_fst_2184_);
lean_dec(v_fst_2185_);
if (v___x_2186_ == 0)
{
lean_object* v___x_2187_; 
lean_dec_ref(v_m_2006_);
v___x_2187_ = lean_box(4);
return v___x_2187_;
}
else
{
v___y_2009_ = v___x_2179_;
goto v___jp_2008_;
}
}
else
{
lean_dec(v_srcs_2178_);
lean_dec(v_p_2177_);
lean_dec_ref(v_s_2176_);
v___y_2009_ = v___x_2179_;
goto v___jp_2008_;
}
}
case 9:
{
lean_object* v_s_2188_; uint8_t v_isMut_2189_; lean_object* v_p_2190_; lean_object* v_locks_2191_; lean_object* v_id_2192_; lean_object* v___x_2193_; lean_object* v_snd_2194_; lean_object* v_fst_2195_; lean_object* v_fst_2196_; lean_object* v___y_2198_; lean_object* v___x_2201_; uint8_t v___x_2202_; 
v_s_2188_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref(v_s_2188_);
v_isMut_2189_ = lean_ctor_get_uint8(v_x_2007_, sizeof(void*)*4);
v_p_2190_ = lean_ctor_get(v_x_2007_, 1);
lean_inc_n(v_p_2190_, 2);
lean_dec_ref_known(v_x_2007_, 4);
v_locks_2191_ = lean_ctor_get(v_m_2006_, 2);
v_id_2192_ = lean_ctor_get(v_s_2188_, 0);
lean_inc_n(v_id_2192_, 2);
lean_dec_ref(v_s_2188_);
lean_inc(v_locks_2191_);
v___x_2193_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2191_, v_id_2192_, v_p_2190_);
v_snd_2194_ = lean_ctor_get(v___x_2193_, 1);
lean_inc(v_snd_2194_);
v_fst_2195_ = lean_ctor_get(v___x_2193_, 0);
lean_inc(v_fst_2195_);
lean_dec_ref(v___x_2193_);
v_fst_2196_ = lean_ctor_get(v_snd_2194_, 0);
lean_inc_n(v_fst_2196_, 2);
lean_dec(v_snd_2194_);
v___x_2201_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_2006_);
v___x_2202_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(v_isMut_2189_, v_fst_2196_, v_fst_2195_, v___x_2201_);
if (v___x_2202_ == 0)
{
if (v_isMut_2189_ == 0)
{
lean_dec(v_id_2192_);
lean_dec(v_p_2190_);
v___y_2198_ = v_m_2006_;
goto v___jp_2197_;
}
else
{
lean_object* v___x_2203_; lean_object* v___x_2204_; 
lean_inc_n(v_locks_2191_, 2);
lean_inc(v_p_2190_);
lean_inc(v_id_2192_);
v___x_2203_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2191_, v_id_2192_, v_p_2190_, v_m_2006_);
v___x_2204_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2191_, v_id_2192_, v_p_2190_, v___x_2203_);
v___y_2198_ = v___x_2204_;
goto v___jp_2197_;
}
}
else
{
lean_object* v___x_2205_; 
lean_dec(v_fst_2196_);
lean_dec(v_fst_2195_);
lean_dec(v_id_2192_);
lean_dec(v_p_2190_);
lean_dec_ref(v_m_2006_);
v___x_2205_ = lean_box(4);
return v___x_2205_;
}
v___jp_2197_:
{
lean_object* v___x_2199_; lean_object* v___x_2200_; 
v___x_2199_ = lp_honk_x2dproof_Honk_Verify_tempM(v___y_2198_, v_fst_2195_, v_fst_2196_, v_isMut_2189_);
v___x_2200_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2200_, 0, v___x_2199_);
return v___x_2200_;
}
}
case 11:
{
lean_object* v_s_2206_; lean_object* v_p_2207_; lean_object* v_locks_2208_; lean_object* v_id_2209_; lean_object* v___x_2210_; lean_object* v_snd_2211_; lean_object* v_fst_2212_; lean_object* v_fst_2213_; lean_object* v___x_2214_; uint8_t v___x_2215_; 
v_s_2206_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref(v_s_2206_);
v_p_2207_ = lean_ctor_get(v_x_2007_, 1);
lean_inc(v_p_2207_);
lean_dec_ref_known(v_x_2007_, 3);
v_locks_2208_ = lean_ctor_get(v_m_2006_, 2);
v_id_2209_ = lean_ctor_get(v_s_2206_, 0);
lean_inc(v_id_2209_);
lean_dec_ref(v_s_2206_);
lean_inc(v_locks_2208_);
v___x_2210_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2208_, v_id_2209_, v_p_2207_);
v_snd_2211_ = lean_ctor_get(v___x_2210_, 1);
lean_inc(v_snd_2211_);
v_fst_2212_ = lean_ctor_get(v___x_2210_, 0);
lean_inc(v_fst_2212_);
lean_dec_ref(v___x_2210_);
v_fst_2213_ = lean_ctor_get(v_snd_2211_, 0);
lean_inc(v_fst_2213_);
lean_dec(v_snd_2211_);
v___x_2214_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_2006_);
v___x_2215_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4(v_fst_2212_, v_fst_2213_, v___x_2214_);
lean_dec(v___x_2214_);
lean_dec(v_fst_2213_);
lean_dec(v_fst_2212_);
if (v___x_2215_ == 0)
{
lean_object* v___x_2216_; 
v___x_2216_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2216_, 0, v_m_2006_);
return v___x_2216_;
}
else
{
lean_object* v___x_2217_; 
lean_dec_ref(v_m_2006_);
v___x_2217_ = lean_box(4);
return v___x_2217_;
}
}
case 12:
{
lean_object* v_ss_2218_; uint8_t v___x_2219_; 
v_ss_2218_ = lean_ctor_get(v_x_2007_, 0);
lean_inc(v_ss_2218_);
lean_dec_ref_known(v_x_2007_, 2);
lean_inc_ref(v_m_2006_);
v___x_2219_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__1(v_m_2006_, v_ss_2218_);
if (v___x_2219_ == 0)
{
lean_object* v___x_2220_; 
v___x_2220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2220_, 0, v_m_2006_);
return v___x_2220_;
}
else
{
lean_object* v___x_2221_; 
lean_dec_ref(v_m_2006_);
v___x_2221_ = lean_box(4);
return v___x_2221_;
}
}
case 13:
{
lean_object* v_caps_2222_; lean_object* v___x_2223_; lean_object* v_mine_2224_; uint8_t v___x_2225_; 
v_caps_2222_ = lean_ctor_get(v_x_2007_, 0);
lean_inc(v_caps_2222_);
lean_dec_ref_known(v_x_2007_, 2);
v___x_2223_ = lean_box(0);
lean_inc_ref(v_m_2006_);
v_mine_2224_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__2(v_m_2006_, v_caps_2222_, v___x_2223_);
lean_inc(v_mine_2224_);
v___x_2225_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__3(v_m_2006_, v_mine_2224_);
if (v___x_2225_ == 0)
{
lean_object* v___x_2226_; lean_object* v___x_2227_; 
v___x_2226_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__4(v_m_2006_, v_mine_2224_);
v___x_2227_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2227_, 0, v___x_2226_);
return v___x_2227_;
}
else
{
lean_object* v___x_2228_; 
lean_dec(v_mine_2224_);
lean_dec_ref(v_m_2006_);
v___x_2228_ = lean_box(4);
return v___x_2228_;
}
}
case 7:
{
lean_object* v_s_2229_; lean_object* v___x_2230_; uint8_t v___x_2231_; 
v_s_2229_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref_n(v_s_2229_, 2);
lean_dec_ref_known(v_x_2007_, 2);
v___x_2230_ = lean_box(0);
lean_inc_ref(v_m_2006_);
v___x_2231_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_2006_, v_s_2229_, v___x_2230_);
if (v___x_2231_ == 0)
{
lean_object* v_id_2232_; uint32_t v_kind_2233_; uint32_t v___x_2234_; uint8_t v___x_2235_; 
v_id_2232_ = lean_ctor_get(v_s_2229_, 0);
lean_inc(v_id_2232_);
v_kind_2233_ = lean_ctor_get_uint32(v_s_2229_, sizeof(void*)*1);
lean_dec_ref(v_s_2229_);
v___x_2234_ = 111;
v___x_2235_ = lean_uint32_dec_eq(v_kind_2233_, v___x_2234_);
if (v___x_2235_ == 0)
{
lean_object* v_locks_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; 
v_locks_2236_ = lean_ctor_get(v_m_2006_, 2);
lean_inc_n(v_locks_2236_, 2);
v___x_2237_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_Own_start___closed__3, &lp_honk_x2dproof_Honk_Verify_Own_start___closed__3_once, _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__3);
lean_inc(v_id_2232_);
v___x_2238_ = lp_honk_x2dproof_Honk_Verify_killSym(v_locks_2236_, v_id_2232_, v___x_2237_, v_m_2006_);
v___x_2239_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2236_, v_id_2232_, v___x_2230_, v___x_2238_);
v___x_2240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2240_, 0, v___x_2239_);
return v___x_2240_;
}
else
{
lean_object* v_locks_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; 
v_locks_2241_ = lean_ctor_get(v_m_2006_, 2);
lean_inc_n(v_locks_2241_, 2);
v___x_2242_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_Own_start___closed__3, &lp_honk_x2dproof_Honk_Verify_Own_start___closed__3_once, _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__3);
lean_inc_n(v_id_2232_, 2);
v___x_2243_ = lp_honk_x2dproof_Honk_Verify_killSym(v_locks_2241_, v_id_2232_, v___x_2242_, v_m_2006_);
v___x_2244_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2241_, v_id_2232_, v___x_2230_, v___x_2243_);
v___x_2245_ = lp_honk_x2dproof_Honk_Verify_Own_set(v___x_2244_, v_id_2232_, v___x_2231_);
v___x_2246_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2246_, 0, v___x_2245_);
return v___x_2246_;
}
}
else
{
lean_object* v___x_2247_; 
lean_dec_ref(v_s_2229_);
lean_dec_ref(v_m_2006_);
v___x_2247_ = lean_box(4);
return v___x_2247_;
}
}
case 8:
{
lean_object* v_self_2248_; lean_object* v_ss_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; 
v_self_2248_ = lean_ctor_get(v_x_2007_, 0);
lean_inc(v_self_2248_);
v_ss_2249_ = lean_ctor_get(v_x_2007_, 1);
lean_inc(v_ss_2249_);
lean_dec_ref_known(v_x_2007_, 3);
lean_inc_ref(v_m_2006_);
v___x_2250_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__5(v_m_2006_, v_self_2248_, v_m_2006_, v_ss_2249_);
lean_dec(v_self_2248_);
v___x_2251_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2251_, 0, v___x_2250_);
return v___x_2251_;
}
case 24:
{
lean_object* v_h_2252_; lean_object* v_s_2253_; lean_object* v_p_2254_; uint8_t v___x_2255_; 
v_h_2252_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref(v_h_2252_);
v_s_2253_ = lean_ctor_get(v_x_2007_, 1);
lean_inc_ref_n(v_s_2253_, 2);
v_p_2254_ = lean_ctor_get(v_x_2007_, 2);
lean_inc(v_p_2254_);
lean_dec_ref_known(v_x_2007_, 4);
lean_inc_ref(v_m_2006_);
v___x_2255_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_2006_, v_s_2253_, v_p_2254_);
if (v___x_2255_ == 0)
{
lean_object* v_own_2256_; lean_object* v_fm_2257_; lean_object* v_locks_2258_; lean_object* v_temp_2259_; lean_object* v_calls_2260_; lean_object* v_hv_2261_; lean_object* v_writes_2262_; lean_object* v___x_2264_; uint8_t v_isShared_2265_; uint8_t v_isSharedCheck_2295_; 
v_own_2256_ = lean_ctor_get(v_m_2006_, 0);
v_fm_2257_ = lean_ctor_get(v_m_2006_, 1);
v_locks_2258_ = lean_ctor_get(v_m_2006_, 2);
v_temp_2259_ = lean_ctor_get(v_m_2006_, 3);
v_calls_2260_ = lean_ctor_get(v_m_2006_, 4);
v_hv_2261_ = lean_ctor_get(v_m_2006_, 5);
v_writes_2262_ = lean_ctor_get(v_m_2006_, 6);
v_isSharedCheck_2295_ = !lean_is_exclusive(v_m_2006_);
if (v_isSharedCheck_2295_ == 0)
{
v___x_2264_ = v_m_2006_;
v_isShared_2265_ = v_isSharedCheck_2295_;
goto v_resetjp_2263_;
}
else
{
lean_inc(v_writes_2262_);
lean_inc(v_hv_2261_);
lean_inc(v_calls_2260_);
lean_inc(v_temp_2259_);
lean_inc(v_locks_2258_);
lean_inc(v_fm_2257_);
lean_inc(v_own_2256_);
lean_dec(v_m_2006_);
v___x_2264_ = lean_box(0);
v_isShared_2265_ = v_isSharedCheck_2295_;
goto v_resetjp_2263_;
}
v_resetjp_2263_:
{
lean_object* v_id_2266_; lean_object* v_id_2267_; lean_object* v___x_2268_; lean_object* v_snd_2269_; lean_object* v_fst_2270_; lean_object* v___x_2272_; uint8_t v_isShared_2273_; uint8_t v_isSharedCheck_2294_; 
v_id_2266_ = lean_ctor_get(v_h_2252_, 0);
lean_inc(v_id_2266_);
lean_dec_ref(v_h_2252_);
v_id_2267_ = lean_ctor_get(v_s_2253_, 0);
lean_inc(v_id_2267_);
lean_dec_ref(v_s_2253_);
lean_inc(v_locks_2258_);
v___x_2268_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2258_, v_id_2267_, v_p_2254_);
v_snd_2269_ = lean_ctor_get(v___x_2268_, 1);
v_fst_2270_ = lean_ctor_get(v___x_2268_, 0);
v_isSharedCheck_2294_ = !lean_is_exclusive(v___x_2268_);
if (v_isSharedCheck_2294_ == 0)
{
v___x_2272_ = v___x_2268_;
v_isShared_2273_ = v_isSharedCheck_2294_;
goto v_resetjp_2271_;
}
else
{
lean_inc(v_snd_2269_);
lean_inc(v_fst_2270_);
lean_dec(v___x_2268_);
v___x_2272_ = lean_box(0);
v_isShared_2273_ = v_isSharedCheck_2294_;
goto v_resetjp_2271_;
}
v_resetjp_2271_:
{
lean_object* v_fst_2274_; lean_object* v___x_2276_; uint8_t v_isShared_2277_; uint8_t v_isSharedCheck_2292_; 
v_fst_2274_ = lean_ctor_get(v_snd_2269_, 0);
v_isSharedCheck_2292_ = !lean_is_exclusive(v_snd_2269_);
if (v_isSharedCheck_2292_ == 0)
{
lean_object* v_unused_2293_; 
v_unused_2293_ = lean_ctor_get(v_snd_2269_, 1);
lean_dec(v_unused_2293_);
v___x_2276_ = v_snd_2269_;
v_isShared_2277_ = v_isSharedCheck_2292_;
goto v_resetjp_2275_;
}
else
{
lean_inc(v_fst_2274_);
lean_dec(v_snd_2269_);
v___x_2276_ = lean_box(0);
v_isShared_2277_ = v_isSharedCheck_2292_;
goto v_resetjp_2275_;
}
v_resetjp_2275_:
{
uint8_t v___x_2278_; lean_object* v___x_2279_; lean_object* v___x_2281_; 
v___x_2278_ = 1;
v___x_2279_ = lean_box(v___x_2278_);
if (v_isShared_2277_ == 0)
{
lean_ctor_set(v___x_2276_, 1, v___x_2279_);
v___x_2281_ = v___x_2276_;
goto v_reusejp_2280_;
}
else
{
lean_object* v_reuseFailAlloc_2291_; 
v_reuseFailAlloc_2291_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2291_, 0, v_fst_2274_);
lean_ctor_set(v_reuseFailAlloc_2291_, 1, v___x_2279_);
v___x_2281_ = v_reuseFailAlloc_2291_;
goto v_reusejp_2280_;
}
v_reusejp_2280_:
{
lean_object* v___x_2283_; 
if (v_isShared_2273_ == 0)
{
lean_ctor_set(v___x_2272_, 1, v___x_2281_);
v___x_2283_ = v___x_2272_;
goto v_reusejp_2282_;
}
else
{
lean_object* v_reuseFailAlloc_2290_; 
v_reuseFailAlloc_2290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2290_, 0, v_fst_2270_);
lean_ctor_set(v_reuseFailAlloc_2290_, 1, v___x_2281_);
v___x_2283_ = v_reuseFailAlloc_2290_;
goto v_reusejp_2282_;
}
v_reusejp_2282_:
{
lean_object* v___x_2284_; lean_object* v___x_2285_; lean_object* v___x_2287_; 
v___x_2284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2284_, 0, v_id_2266_);
lean_ctor_set(v___x_2284_, 1, v___x_2283_);
v___x_2285_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2285_, 0, v___x_2284_);
lean_ctor_set(v___x_2285_, 1, v_hv_2261_);
if (v_isShared_2265_ == 0)
{
lean_ctor_set(v___x_2264_, 5, v___x_2285_);
v___x_2287_ = v___x_2264_;
goto v_reusejp_2286_;
}
else
{
lean_object* v_reuseFailAlloc_2289_; 
v_reuseFailAlloc_2289_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2289_, 0, v_own_2256_);
lean_ctor_set(v_reuseFailAlloc_2289_, 1, v_fm_2257_);
lean_ctor_set(v_reuseFailAlloc_2289_, 2, v_locks_2258_);
lean_ctor_set(v_reuseFailAlloc_2289_, 3, v_temp_2259_);
lean_ctor_set(v_reuseFailAlloc_2289_, 4, v_calls_2260_);
lean_ctor_set(v_reuseFailAlloc_2289_, 5, v___x_2285_);
lean_ctor_set(v_reuseFailAlloc_2289_, 6, v_writes_2262_);
v___x_2287_ = v_reuseFailAlloc_2289_;
goto v_reusejp_2286_;
}
v_reusejp_2286_:
{
lean_object* v___x_2288_; 
v___x_2288_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2288_, 0, v___x_2287_);
return v___x_2288_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2296_; 
lean_dec(v_p_2254_);
lean_dec_ref(v_s_2253_);
lean_dec_ref(v_h_2252_);
lean_dec_ref(v_m_2006_);
v___x_2296_ = lean_box(4);
return v___x_2296_;
}
}
case 25:
{
lean_object* v_h_2297_; lean_object* v_g_2298_; lean_object* v_own_2299_; lean_object* v_fm_2300_; lean_object* v_locks_2301_; lean_object* v_temp_2302_; lean_object* v_calls_2303_; lean_object* v_hv_2304_; lean_object* v_writes_2305_; lean_object* v___x_2307_; uint8_t v_isShared_2308_; uint8_t v_isSharedCheck_2317_; 
v_h_2297_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref(v_h_2297_);
v_g_2298_ = lean_ctor_get(v_x_2007_, 1);
lean_inc_ref(v_g_2298_);
lean_dec_ref_known(v_x_2007_, 3);
v_own_2299_ = lean_ctor_get(v_m_2006_, 0);
v_fm_2300_ = lean_ctor_get(v_m_2006_, 1);
v_locks_2301_ = lean_ctor_get(v_m_2006_, 2);
v_temp_2302_ = lean_ctor_get(v_m_2006_, 3);
v_calls_2303_ = lean_ctor_get(v_m_2006_, 4);
v_hv_2304_ = lean_ctor_get(v_m_2006_, 5);
v_writes_2305_ = lean_ctor_get(v_m_2006_, 6);
v_isSharedCheck_2317_ = !lean_is_exclusive(v_m_2006_);
if (v_isSharedCheck_2317_ == 0)
{
v___x_2307_ = v_m_2006_;
v_isShared_2308_ = v_isSharedCheck_2317_;
goto v_resetjp_2306_;
}
else
{
lean_inc(v_writes_2305_);
lean_inc(v_hv_2304_);
lean_inc(v_calls_2303_);
lean_inc(v_temp_2302_);
lean_inc(v_locks_2301_);
lean_inc(v_fm_2300_);
lean_inc(v_own_2299_);
lean_dec(v_m_2006_);
v___x_2307_ = lean_box(0);
v_isShared_2308_ = v_isSharedCheck_2317_;
goto v_resetjp_2306_;
}
v_resetjp_2306_:
{
lean_object* v___x_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2314_; 
v___x_2309_ = lean_box(0);
lean_inc(v_hv_2304_);
v___x_2310_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__6(v_g_2298_, v_hv_2304_, v___x_2309_);
lean_dec_ref(v_g_2298_);
v___x_2311_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__7(v_h_2297_, v___x_2310_, v___x_2309_);
lean_dec_ref(v_h_2297_);
v___x_2312_ = l_List_appendTR___redArg(v___x_2311_, v_hv_2304_);
if (v_isShared_2308_ == 0)
{
lean_ctor_set(v___x_2307_, 5, v___x_2312_);
v___x_2314_ = v___x_2307_;
goto v_reusejp_2313_;
}
else
{
lean_object* v_reuseFailAlloc_2316_; 
v_reuseFailAlloc_2316_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2316_, 0, v_own_2299_);
lean_ctor_set(v_reuseFailAlloc_2316_, 1, v_fm_2300_);
lean_ctor_set(v_reuseFailAlloc_2316_, 2, v_locks_2301_);
lean_ctor_set(v_reuseFailAlloc_2316_, 3, v_temp_2302_);
lean_ctor_set(v_reuseFailAlloc_2316_, 4, v_calls_2303_);
lean_ctor_set(v_reuseFailAlloc_2316_, 5, v___x_2312_);
lean_ctor_set(v_reuseFailAlloc_2316_, 6, v_writes_2305_);
v___x_2314_ = v_reuseFailAlloc_2316_;
goto v_reusejp_2313_;
}
v_reusejp_2313_:
{
lean_object* v___x_2315_; 
v___x_2315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2315_, 0, v___x_2314_);
return v___x_2315_;
}
}
}
case 26:
{
lean_object* v_h_2318_; lean_object* v_own_2319_; lean_object* v_fm_2320_; lean_object* v_locks_2321_; lean_object* v_temp_2322_; lean_object* v_calls_2323_; lean_object* v_hv_2324_; lean_object* v_writes_2325_; lean_object* v___x_2327_; uint8_t v_isShared_2328_; uint8_t v_isSharedCheck_2335_; 
v_h_2318_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref(v_h_2318_);
lean_dec_ref_known(v_x_2007_, 2);
v_own_2319_ = lean_ctor_get(v_m_2006_, 0);
v_fm_2320_ = lean_ctor_get(v_m_2006_, 1);
v_locks_2321_ = lean_ctor_get(v_m_2006_, 2);
v_temp_2322_ = lean_ctor_get(v_m_2006_, 3);
v_calls_2323_ = lean_ctor_get(v_m_2006_, 4);
v_hv_2324_ = lean_ctor_get(v_m_2006_, 5);
v_writes_2325_ = lean_ctor_get(v_m_2006_, 6);
v_isSharedCheck_2335_ = !lean_is_exclusive(v_m_2006_);
if (v_isSharedCheck_2335_ == 0)
{
v___x_2327_ = v_m_2006_;
v_isShared_2328_ = v_isSharedCheck_2335_;
goto v_resetjp_2326_;
}
else
{
lean_inc(v_writes_2325_);
lean_inc(v_hv_2324_);
lean_inc(v_calls_2323_);
lean_inc(v_temp_2322_);
lean_inc(v_locks_2321_);
lean_inc(v_fm_2320_);
lean_inc(v_own_2319_);
lean_dec(v_m_2006_);
v___x_2327_ = lean_box(0);
v_isShared_2328_ = v_isSharedCheck_2335_;
goto v_resetjp_2326_;
}
v_resetjp_2326_:
{
lean_object* v___x_2329_; lean_object* v___x_2330_; lean_object* v___x_2332_; 
v___x_2329_ = lean_box(0);
v___x_2330_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__8(v_h_2318_, v_hv_2324_, v___x_2329_);
lean_dec_ref(v_h_2318_);
if (v_isShared_2328_ == 0)
{
lean_ctor_set(v___x_2327_, 5, v___x_2330_);
v___x_2332_ = v___x_2327_;
goto v_reusejp_2331_;
}
else
{
lean_object* v_reuseFailAlloc_2334_; 
v_reuseFailAlloc_2334_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2334_, 0, v_own_2319_);
lean_ctor_set(v_reuseFailAlloc_2334_, 1, v_fm_2320_);
lean_ctor_set(v_reuseFailAlloc_2334_, 2, v_locks_2321_);
lean_ctor_set(v_reuseFailAlloc_2334_, 3, v_temp_2322_);
lean_ctor_set(v_reuseFailAlloc_2334_, 4, v_calls_2323_);
lean_ctor_set(v_reuseFailAlloc_2334_, 5, v___x_2330_);
lean_ctor_set(v_reuseFailAlloc_2334_, 6, v_writes_2325_);
v___x_2332_ = v_reuseFailAlloc_2334_;
goto v_reusejp_2331_;
}
v_reusejp_2331_:
{
lean_object* v___x_2333_; 
v___x_2333_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2333_, 0, v___x_2332_);
return v___x_2333_;
}
}
}
case 27:
{
lean_object* v_h_2336_; lean_object* v_hv_2337_; uint8_t v___x_2338_; 
v_h_2336_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref(v_h_2336_);
lean_dec_ref_known(v_x_2007_, 2);
v_hv_2337_ = lean_ctor_get(v_m_2006_, 5);
v___x_2338_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__9(v_h_2336_, v_hv_2337_);
lean_dec_ref(v_h_2336_);
if (v___x_2338_ == 0)
{
lean_object* v___x_2339_; 
v___x_2339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2339_, 0, v_m_2006_);
return v___x_2339_;
}
else
{
lean_object* v___x_2340_; 
lean_dec_ref(v_m_2006_);
v___x_2340_ = lean_box(4);
return v___x_2340_;
}
}
case 28:
{
lean_object* v_x_2341_; lean_object* v_id_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; 
v_x_2341_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref(v_x_2341_);
lean_dec_ref_known(v_x_2007_, 2);
v_id_2342_ = lean_ctor_get(v_x_2341_, 0);
lean_inc(v_id_2342_);
lean_dec_ref(v_x_2341_);
v___x_2343_ = lp_honk_x2dproof_Honk_Verify_hdie(v_id_2342_, v_m_2006_);
lean_dec(v_id_2342_);
v___x_2344_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2344_, 0, v___x_2343_);
return v___x_2344_;
}
case 29:
{
lean_object* v_h_2345_; lean_object* v_s_2346_; lean_object* v_p_2347_; lean_object* v_ps_2348_; uint8_t v___y_2350_; uint8_t v___x_2392_; 
v_h_2345_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref(v_h_2345_);
v_s_2346_ = lean_ctor_get(v_x_2007_, 1);
lean_inc_ref_n(v_s_2346_, 2);
v_p_2347_ = lean_ctor_get(v_x_2007_, 2);
lean_inc(v_p_2347_);
v_ps_2348_ = lean_ctor_get(v_x_2007_, 3);
lean_inc(v_ps_2348_);
lean_dec_ref_known(v_x_2007_, 5);
lean_inc_ref(v_m_2006_);
v___x_2392_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_2006_, v_s_2346_, v_p_2347_);
if (v___x_2392_ == 0)
{
lean_object* v_locks_2393_; lean_object* v_id_2394_; lean_object* v___x_2395_; lean_object* v_fst_2396_; uint8_t v___x_2397_; 
v_locks_2393_ = lean_ctor_get(v_m_2006_, 2);
v_id_2394_ = lean_ctor_get(v_s_2346_, 0);
lean_inc(v_p_2347_);
lean_inc(v_id_2394_);
lean_inc(v_locks_2393_);
v___x_2395_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2393_, v_id_2394_, v_p_2347_);
v_fst_2396_ = lean_ctor_get(v___x_2395_, 0);
lean_inc(v_fst_2396_);
lean_dec_ref(v___x_2395_);
v___x_2397_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_passedOn_spec__0(v_fst_2396_, v_ps_2348_);
lean_dec(v_ps_2348_);
lean_dec(v_fst_2396_);
if (v___x_2397_ == 0)
{
lean_object* v___x_2398_; 
lean_dec(v_p_2347_);
lean_dec_ref(v_s_2346_);
lean_dec_ref(v_h_2345_);
lean_dec_ref(v_m_2006_);
v___x_2398_ = lean_box(4);
return v___x_2398_;
}
else
{
v___y_2350_ = v___x_2392_;
goto v___jp_2349_;
}
}
else
{
lean_dec(v_ps_2348_);
v___y_2350_ = v___x_2392_;
goto v___jp_2349_;
}
v___jp_2349_:
{
if (v___y_2350_ == 0)
{
lean_object* v_own_2351_; lean_object* v_fm_2352_; lean_object* v_locks_2353_; lean_object* v_temp_2354_; lean_object* v_calls_2355_; lean_object* v_hv_2356_; lean_object* v_writes_2357_; lean_object* v___x_2359_; uint8_t v_isShared_2360_; uint8_t v_isSharedCheck_2390_; 
v_own_2351_ = lean_ctor_get(v_m_2006_, 0);
v_fm_2352_ = lean_ctor_get(v_m_2006_, 1);
v_locks_2353_ = lean_ctor_get(v_m_2006_, 2);
v_temp_2354_ = lean_ctor_get(v_m_2006_, 3);
v_calls_2355_ = lean_ctor_get(v_m_2006_, 4);
v_hv_2356_ = lean_ctor_get(v_m_2006_, 5);
v_writes_2357_ = lean_ctor_get(v_m_2006_, 6);
v_isSharedCheck_2390_ = !lean_is_exclusive(v_m_2006_);
if (v_isSharedCheck_2390_ == 0)
{
v___x_2359_ = v_m_2006_;
v_isShared_2360_ = v_isSharedCheck_2390_;
goto v_resetjp_2358_;
}
else
{
lean_inc(v_writes_2357_);
lean_inc(v_hv_2356_);
lean_inc(v_calls_2355_);
lean_inc(v_temp_2354_);
lean_inc(v_locks_2353_);
lean_inc(v_fm_2352_);
lean_inc(v_own_2351_);
lean_dec(v_m_2006_);
v___x_2359_ = lean_box(0);
v_isShared_2360_ = v_isSharedCheck_2390_;
goto v_resetjp_2358_;
}
v_resetjp_2358_:
{
lean_object* v_id_2361_; lean_object* v_id_2362_; lean_object* v___x_2363_; lean_object* v_snd_2364_; lean_object* v_fst_2365_; lean_object* v___x_2367_; uint8_t v_isShared_2368_; uint8_t v_isSharedCheck_2389_; 
v_id_2361_ = lean_ctor_get(v_h_2345_, 0);
lean_inc(v_id_2361_);
lean_dec_ref(v_h_2345_);
v_id_2362_ = lean_ctor_get(v_s_2346_, 0);
lean_inc(v_id_2362_);
lean_dec_ref(v_s_2346_);
lean_inc(v_locks_2353_);
v___x_2363_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2353_, v_id_2362_, v_p_2347_);
v_snd_2364_ = lean_ctor_get(v___x_2363_, 1);
v_fst_2365_ = lean_ctor_get(v___x_2363_, 0);
v_isSharedCheck_2389_ = !lean_is_exclusive(v___x_2363_);
if (v_isSharedCheck_2389_ == 0)
{
v___x_2367_ = v___x_2363_;
v_isShared_2368_ = v_isSharedCheck_2389_;
goto v_resetjp_2366_;
}
else
{
lean_inc(v_snd_2364_);
lean_inc(v_fst_2365_);
lean_dec(v___x_2363_);
v___x_2367_ = lean_box(0);
v_isShared_2368_ = v_isSharedCheck_2389_;
goto v_resetjp_2366_;
}
v_resetjp_2366_:
{
lean_object* v_fst_2369_; lean_object* v___x_2371_; uint8_t v_isShared_2372_; uint8_t v_isSharedCheck_2387_; 
v_fst_2369_ = lean_ctor_get(v_snd_2364_, 0);
v_isSharedCheck_2387_ = !lean_is_exclusive(v_snd_2364_);
if (v_isSharedCheck_2387_ == 0)
{
lean_object* v_unused_2388_; 
v_unused_2388_ = lean_ctor_get(v_snd_2364_, 1);
lean_dec(v_unused_2388_);
v___x_2371_ = v_snd_2364_;
v_isShared_2372_ = v_isSharedCheck_2387_;
goto v_resetjp_2370_;
}
else
{
lean_inc(v_fst_2369_);
lean_dec(v_snd_2364_);
v___x_2371_ = lean_box(0);
v_isShared_2372_ = v_isSharedCheck_2387_;
goto v_resetjp_2370_;
}
v_resetjp_2370_:
{
uint8_t v___x_2373_; lean_object* v___x_2374_; lean_object* v___x_2376_; 
v___x_2373_ = 1;
v___x_2374_ = lean_box(v___x_2373_);
if (v_isShared_2372_ == 0)
{
lean_ctor_set(v___x_2371_, 1, v___x_2374_);
v___x_2376_ = v___x_2371_;
goto v_reusejp_2375_;
}
else
{
lean_object* v_reuseFailAlloc_2386_; 
v_reuseFailAlloc_2386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2386_, 0, v_fst_2369_);
lean_ctor_set(v_reuseFailAlloc_2386_, 1, v___x_2374_);
v___x_2376_ = v_reuseFailAlloc_2386_;
goto v_reusejp_2375_;
}
v_reusejp_2375_:
{
lean_object* v___x_2378_; 
if (v_isShared_2368_ == 0)
{
lean_ctor_set(v___x_2367_, 1, v___x_2376_);
v___x_2378_ = v___x_2367_;
goto v_reusejp_2377_;
}
else
{
lean_object* v_reuseFailAlloc_2385_; 
v_reuseFailAlloc_2385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2385_, 0, v_fst_2365_);
lean_ctor_set(v_reuseFailAlloc_2385_, 1, v___x_2376_);
v___x_2378_ = v_reuseFailAlloc_2385_;
goto v_reusejp_2377_;
}
v_reusejp_2377_:
{
lean_object* v___x_2379_; lean_object* v___x_2380_; lean_object* v___x_2382_; 
v___x_2379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2379_, 0, v_id_2361_);
lean_ctor_set(v___x_2379_, 1, v___x_2378_);
v___x_2380_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2380_, 0, v___x_2379_);
lean_ctor_set(v___x_2380_, 1, v_hv_2356_);
if (v_isShared_2360_ == 0)
{
lean_ctor_set(v___x_2359_, 5, v___x_2380_);
v___x_2382_ = v___x_2359_;
goto v_reusejp_2381_;
}
else
{
lean_object* v_reuseFailAlloc_2384_; 
v_reuseFailAlloc_2384_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2384_, 0, v_own_2351_);
lean_ctor_set(v_reuseFailAlloc_2384_, 1, v_fm_2352_);
lean_ctor_set(v_reuseFailAlloc_2384_, 2, v_locks_2353_);
lean_ctor_set(v_reuseFailAlloc_2384_, 3, v_temp_2354_);
lean_ctor_set(v_reuseFailAlloc_2384_, 4, v_calls_2355_);
lean_ctor_set(v_reuseFailAlloc_2384_, 5, v___x_2380_);
lean_ctor_set(v_reuseFailAlloc_2384_, 6, v_writes_2357_);
v___x_2382_ = v_reuseFailAlloc_2384_;
goto v_reusejp_2381_;
}
v_reusejp_2381_:
{
lean_object* v___x_2383_; 
v___x_2383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2383_, 0, v___x_2382_);
return v___x_2383_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2391_; 
lean_dec(v_p_2347_);
lean_dec_ref(v_s_2346_);
lean_dec_ref(v_h_2345_);
lean_dec_ref(v_m_2006_);
v___x_2391_ = lean_box(4);
return v___x_2391_;
}
}
}
case 30:
{
lean_object* v_h_2399_; lean_object* v_srcs_2400_; lean_object* v_hv_2401_; uint8_t v___x_2402_; 
v_h_2399_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref(v_h_2399_);
v_srcs_2400_ = lean_ctor_get(v_x_2007_, 1);
lean_inc(v_srcs_2400_);
lean_dec_ref_known(v_x_2007_, 3);
v_hv_2401_ = lean_ctor_get(v_m_2006_, 5);
v___x_2402_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__10(v_h_2399_, v_srcs_2400_, v_hv_2401_);
lean_dec_ref(v_h_2399_);
if (v___x_2402_ == 0)
{
lean_object* v___x_2403_; 
v___x_2403_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2403_, 0, v_m_2006_);
return v___x_2403_;
}
else
{
lean_object* v___x_2404_; 
lean_dec_ref(v_m_2006_);
v___x_2404_ = lean_box(4);
return v___x_2404_;
}
}
case 31:
{
lean_object* v_s_2405_; lean_object* v_p_2406_; lean_object* v_ws_2407_; lean_object* v_locks_2408_; lean_object* v_id_2409_; lean_object* v___x_2410_; lean_object* v_snd_2411_; lean_object* v_fst_2412_; lean_object* v_fst_2413_; lean_object* v___x_2414_; uint8_t v___x_2415_; uint8_t v___x_2416_; 
v_s_2405_ = lean_ctor_get(v_x_2007_, 0);
lean_inc_ref(v_s_2405_);
v_p_2406_ = lean_ctor_get(v_x_2007_, 1);
lean_inc_n(v_p_2406_, 2);
v_ws_2407_ = lean_ctor_get(v_x_2007_, 3);
lean_inc(v_ws_2407_);
lean_dec_ref_known(v_x_2007_, 5);
v_locks_2408_ = lean_ctor_get(v_m_2006_, 2);
lean_inc_n(v_locks_2408_, 2);
v_id_2409_ = lean_ctor_get(v_s_2405_, 0);
lean_inc_n(v_id_2409_, 2);
lean_dec_ref(v_s_2405_);
v___x_2410_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2408_, v_id_2409_, v_p_2406_);
v_snd_2411_ = lean_ctor_get(v___x_2410_, 1);
lean_inc(v_snd_2411_);
v_fst_2412_ = lean_ctor_get(v___x_2410_, 0);
lean_inc(v_fst_2412_);
lean_dec_ref(v___x_2410_);
v_fst_2413_ = lean_ctor_get(v_snd_2411_, 0);
lean_inc_n(v_fst_2413_, 2);
lean_dec(v_snd_2411_);
v___x_2414_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_2006_);
v___x_2415_ = 1;
v___x_2416_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(v___x_2415_, v_fst_2413_, v_fst_2412_, v___x_2414_);
if (v___x_2416_ == 0)
{
lean_object* v___x_2417_; lean_object* v___x_2418_; lean_object* v___x_2419_; 
v___x_2417_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__11(v_p_2406_, v_locks_2408_, v_id_2409_, v_m_2006_, v_ws_2407_);
v___x_2418_ = lp_honk_x2dproof_Honk_Verify_tempM(v___x_2417_, v_fst_2412_, v_fst_2413_, v___x_2415_);
v___x_2419_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2419_, 0, v___x_2418_);
return v___x_2419_;
}
else
{
lean_object* v___x_2420_; 
lean_dec(v_fst_2413_);
lean_dec(v_fst_2412_);
lean_dec(v_id_2409_);
lean_dec(v_locks_2408_);
lean_dec(v_ws_2407_);
lean_dec(v_p_2406_);
lean_dec_ref(v_m_2006_);
v___x_2420_ = lean_box(4);
return v___x_2420_;
}
}
default: 
{
lean_object* v___x_2421_; 
lean_dec_ref(v_x_2007_);
v___x_2421_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2421_, 0, v_m_2006_);
return v___x_2421_;
}
}
v___jp_2008_:
{
if (v___y_2009_ == 0)
{
lean_object* v___x_2010_; 
v___x_2010_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2010_, 0, v_m_2006_);
return v___x_2010_;
}
else
{
lean_object* v___x_2011_; 
lean_dec_ref(v_m_2006_);
v___x_2011_ = lean_box(4);
return v___x_2011_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_leafStep(lean_object* v_m_2422_, lean_object* v_e_2423_){
_start:
{
lean_object* v_locks_2424_; lean_object* v_writes_2425_; uint8_t v___x_2426_; 
v_locks_2424_ = lean_ctor_get(v_m_2422_, 2);
v_writes_2425_ = lean_ctor_get(v_m_2422_, 6);
lean_inc_ref(v_e_2423_);
lean_inc(v_locks_2424_);
v___x_2426_ = lp_honk_x2dproof_Honk_Verify_wBad(v_writes_2425_, v_locks_2424_, v_e_2423_);
if (v___x_2426_ == 0)
{
lean_object* v___x_2427_; 
v___x_2427_ = lp_honk_x2dproof_Honk_Verify_leafStep0(v_m_2422_, v_e_2423_);
return v___x_2427_;
}
else
{
lean_object* v___x_2428_; 
lean_dec_ref(v_e_2423_);
lean_dec_ref(v_m_2422_);
v___x_2428_ = lean_box(4);
return v___x_2428_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_callEnd(lean_object* v_m_2429_){
_start:
{
lean_object* v___x_2430_; 
v___x_2430_ = lp_honk_x2dproof_Honk_Verify_callEndO(v_m_2429_);
if (lean_obj_tag(v___x_2430_) == 0)
{
lean_object* v___x_2431_; 
v___x_2431_ = lean_box(4);
return v___x_2431_;
}
else
{
lean_object* v_val_2432_; lean_object* v___x_2434_; uint8_t v_isShared_2435_; uint8_t v_isSharedCheck_2439_; 
v_val_2432_ = lean_ctor_get(v___x_2430_, 0);
v_isSharedCheck_2439_ = !lean_is_exclusive(v___x_2430_);
if (v_isSharedCheck_2439_ == 0)
{
v___x_2434_ = v___x_2430_;
v_isShared_2435_ = v_isSharedCheck_2439_;
goto v_resetjp_2433_;
}
else
{
lean_inc(v_val_2432_);
lean_dec(v___x_2430_);
v___x_2434_ = lean_box(0);
v_isShared_2435_ = v_isSharedCheck_2439_;
goto v_resetjp_2433_;
}
v_resetjp_2433_:
{
lean_object* v___x_2437_; 
if (v_isShared_2435_ == 0)
{
lean_ctor_set_tag(v___x_2434_, 0);
v___x_2437_ = v___x_2434_;
goto v_reusejp_2436_;
}
else
{
lean_object* v_reuseFailAlloc_2438_; 
v_reuseFailAlloc_2438_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2438_, 0, v_val_2432_);
v___x_2437_ = v_reuseFailAlloc_2438_;
goto v_reusejp_2436_;
}
v_reusejp_2436_:
{
return v___x_2437_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_scoped(lean_object* v_ls_2440_, lean_object* v_x_2441_){
_start:
{
switch(lean_obj_tag(v_x_2441_))
{
case 0:
{
lean_object* v_m_2442_; lean_object* v___x_2444_; uint8_t v_isShared_2445_; uint8_t v_isSharedCheck_2450_; 
v_m_2442_ = lean_ctor_get(v_x_2441_, 0);
v_isSharedCheck_2450_ = !lean_is_exclusive(v_x_2441_);
if (v_isSharedCheck_2450_ == 0)
{
v___x_2444_ = v_x_2441_;
v_isShared_2445_ = v_isSharedCheck_2450_;
goto v_resetjp_2443_;
}
else
{
lean_inc(v_m_2442_);
lean_dec(v_x_2441_);
v___x_2444_ = lean_box(0);
v_isShared_2445_ = v_isSharedCheck_2450_;
goto v_resetjp_2443_;
}
v_resetjp_2443_:
{
lean_object* v___x_2446_; lean_object* v___x_2448_; 
v___x_2446_ = lp_honk_x2dproof_Honk_Verify_Own_withSh(v_m_2442_, v_ls_2440_);
if (v_isShared_2445_ == 0)
{
lean_ctor_set(v___x_2444_, 0, v___x_2446_);
v___x_2448_ = v___x_2444_;
goto v_reusejp_2447_;
}
else
{
lean_object* v_reuseFailAlloc_2449_; 
v_reuseFailAlloc_2449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2449_, 0, v___x_2446_);
v___x_2448_ = v_reuseFailAlloc_2449_;
goto v_reusejp_2447_;
}
v_reusejp_2447_:
{
return v___x_2448_;
}
}
}
case 1:
{
lean_object* v_l_2451_; lean_object* v_m_2452_; lean_object* v___x_2454_; uint8_t v_isShared_2455_; uint8_t v_isSharedCheck_2460_; 
v_l_2451_ = lean_ctor_get(v_x_2441_, 0);
v_m_2452_ = lean_ctor_get(v_x_2441_, 1);
v_isSharedCheck_2460_ = !lean_is_exclusive(v_x_2441_);
if (v_isSharedCheck_2460_ == 0)
{
v___x_2454_ = v_x_2441_;
v_isShared_2455_ = v_isSharedCheck_2460_;
goto v_resetjp_2453_;
}
else
{
lean_inc(v_m_2452_);
lean_inc(v_l_2451_);
lean_dec(v_x_2441_);
v___x_2454_ = lean_box(0);
v_isShared_2455_ = v_isSharedCheck_2460_;
goto v_resetjp_2453_;
}
v_resetjp_2453_:
{
lean_object* v___x_2456_; lean_object* v___x_2458_; 
v___x_2456_ = lp_honk_x2dproof_Honk_Verify_Own_withSh(v_m_2452_, v_ls_2440_);
if (v_isShared_2455_ == 0)
{
lean_ctor_set(v___x_2454_, 1, v___x_2456_);
v___x_2458_ = v___x_2454_;
goto v_reusejp_2457_;
}
else
{
lean_object* v_reuseFailAlloc_2459_; 
v_reuseFailAlloc_2459_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2459_, 0, v_l_2451_);
lean_ctor_set(v_reuseFailAlloc_2459_, 1, v___x_2456_);
v___x_2458_ = v_reuseFailAlloc_2459_;
goto v_reusejp_2457_;
}
v_reusejp_2457_:
{
return v___x_2458_;
}
}
}
case 2:
{
lean_object* v_l_2461_; lean_object* v_m_2462_; lean_object* v___x_2464_; uint8_t v_isShared_2465_; uint8_t v_isSharedCheck_2470_; 
v_l_2461_ = lean_ctor_get(v_x_2441_, 0);
v_m_2462_ = lean_ctor_get(v_x_2441_, 1);
v_isSharedCheck_2470_ = !lean_is_exclusive(v_x_2441_);
if (v_isSharedCheck_2470_ == 0)
{
v___x_2464_ = v_x_2441_;
v_isShared_2465_ = v_isSharedCheck_2470_;
goto v_resetjp_2463_;
}
else
{
lean_inc(v_m_2462_);
lean_inc(v_l_2461_);
lean_dec(v_x_2441_);
v___x_2464_ = lean_box(0);
v_isShared_2465_ = v_isSharedCheck_2470_;
goto v_resetjp_2463_;
}
v_resetjp_2463_:
{
lean_object* v___x_2466_; lean_object* v___x_2468_; 
v___x_2466_ = lp_honk_x2dproof_Honk_Verify_Own_withSh(v_m_2462_, v_ls_2440_);
if (v_isShared_2465_ == 0)
{
lean_ctor_set(v___x_2464_, 1, v___x_2466_);
v___x_2468_ = v___x_2464_;
goto v_reusejp_2467_;
}
else
{
lean_object* v_reuseFailAlloc_2469_; 
v_reuseFailAlloc_2469_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2469_, 0, v_l_2461_);
lean_ctor_set(v_reuseFailAlloc_2469_, 1, v___x_2466_);
v___x_2468_ = v_reuseFailAlloc_2469_;
goto v_reusejp_2467_;
}
v_reusejp_2467_:
{
return v___x_2468_;
}
}
}
default: 
{
return v_x_2441_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_scoped___boxed(lean_object* v_ls_2471_, lean_object* v_x_2472_){
_start:
{
lean_object* v_res_2473_; 
v_res_2473_ = lp_honk_x2dproof_Honk_Verify_Out_scoped(v_ls_2471_, v_x_2472_);
lean_dec_ref(v_ls_2471_);
return v_res_2473_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_overlap_match__1_splitter___redArg(lean_object* v_x_2474_, lean_object* v_x_2475_, lean_object* v_h__1_2476_, lean_object* v_h__2_2477_){
_start:
{
if (lean_obj_tag(v_x_2474_) == 1)
{
if (lean_obj_tag(v_x_2475_) == 1)
{
lean_object* v_head_2478_; lean_object* v_tail_2479_; lean_object* v_head_2480_; lean_object* v_tail_2481_; lean_object* v___x_2482_; 
lean_dec(v_h__2_2477_);
v_head_2478_ = lean_ctor_get(v_x_2474_, 0);
lean_inc(v_head_2478_);
v_tail_2479_ = lean_ctor_get(v_x_2474_, 1);
lean_inc(v_tail_2479_);
lean_dec_ref_known(v_x_2474_, 2);
v_head_2480_ = lean_ctor_get(v_x_2475_, 0);
lean_inc(v_head_2480_);
v_tail_2481_ = lean_ctor_get(v_x_2475_, 1);
lean_inc(v_tail_2481_);
lean_dec_ref_known(v_x_2475_, 2);
v___x_2482_ = lean_apply_4(v_h__1_2476_, v_head_2478_, v_tail_2479_, v_head_2480_, v_tail_2481_);
return v___x_2482_;
}
else
{
lean_object* v___x_2483_; 
lean_dec(v_h__1_2476_);
v___x_2483_ = lean_apply_3(v_h__2_2477_, v_x_2474_, v_x_2475_, lean_box(0));
return v___x_2483_;
}
}
else
{
lean_object* v___x_2484_; 
lean_dec(v_h__1_2476_);
v___x_2484_ = lean_apply_3(v_h__2_2477_, v_x_2474_, v_x_2475_, lean_box(0));
return v___x_2484_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_overlap_match__1_splitter(lean_object* v_motive_2485_, lean_object* v_x_2486_, lean_object* v_x_2487_, lean_object* v_h__1_2488_, lean_object* v_h__2_2489_){
_start:
{
if (lean_obj_tag(v_x_2486_) == 1)
{
if (lean_obj_tag(v_x_2487_) == 1)
{
lean_object* v_head_2490_; lean_object* v_tail_2491_; lean_object* v_head_2492_; lean_object* v_tail_2493_; lean_object* v___x_2494_; 
lean_dec(v_h__2_2489_);
v_head_2490_ = lean_ctor_get(v_x_2486_, 0);
lean_inc(v_head_2490_);
v_tail_2491_ = lean_ctor_get(v_x_2486_, 1);
lean_inc(v_tail_2491_);
lean_dec_ref_known(v_x_2486_, 2);
v_head_2492_ = lean_ctor_get(v_x_2487_, 0);
lean_inc(v_head_2492_);
v_tail_2493_ = lean_ctor_get(v_x_2487_, 1);
lean_inc(v_tail_2493_);
lean_dec_ref_known(v_x_2487_, 2);
v___x_2494_ = lean_apply_4(v_h__1_2488_, v_head_2490_, v_tail_2491_, v_head_2492_, v_tail_2493_);
return v___x_2494_;
}
else
{
lean_object* v___x_2495_; 
lean_dec(v_h__1_2488_);
v___x_2495_ = lean_apply_3(v_h__2_2489_, v_x_2486_, v_x_2487_, lean_box(0));
return v___x_2495_;
}
}
else
{
lean_object* v___x_2496_; 
lean_dec(v_h__1_2488_);
v___x_2496_ = lean_apply_3(v_h__2_2489_, v_x_2486_, v_x_2487_, lean_box(0));
return v___x_2496_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_segMatch_match__1_splitter___redArg(lean_object* v_x_2497_, lean_object* v_x_2498_, lean_object* v_h__1_2499_, lean_object* v_h__2_2500_, lean_object* v_h__3_2501_, lean_object* v_h__4_2502_, lean_object* v_h__5_2503_){
_start:
{
switch(lean_obj_tag(v_x_2497_))
{
case 5:
{
lean_dec(v_h__4_2502_);
lean_dec(v_h__3_2501_);
switch(lean_obj_tag(v_x_2498_))
{
case 5:
{
lean_object* v_g_2504_; lean_object* v_n_2505_; lean_object* v_g_2506_; lean_object* v_n_2507_; lean_object* v___x_2508_; 
lean_dec(v_h__5_2503_);
lean_dec(v_h__2_2500_);
v_g_2504_ = lean_ctor_get(v_x_2497_, 0);
lean_inc(v_g_2504_);
v_n_2505_ = lean_ctor_get(v_x_2497_, 1);
lean_inc(v_n_2505_);
lean_dec_ref_known(v_x_2497_, 2);
v_g_2506_ = lean_ctor_get(v_x_2498_, 0);
lean_inc(v_g_2506_);
v_n_2507_ = lean_ctor_get(v_x_2498_, 1);
lean_inc(v_n_2507_);
lean_dec_ref_known(v_x_2498_, 2);
v___x_2508_ = lean_apply_4(v_h__1_2499_, v_g_2504_, v_n_2505_, v_g_2506_, v_n_2507_);
return v___x_2508_;
}
case 6:
{
lean_object* v_g_2509_; lean_object* v_n_2510_; lean_object* v_g_2511_; lean_object* v_n_2512_; lean_object* v___x_2513_; 
lean_dec(v_h__5_2503_);
lean_dec(v_h__1_2499_);
v_g_2509_ = lean_ctor_get(v_x_2497_, 0);
lean_inc(v_g_2509_);
v_n_2510_ = lean_ctor_get(v_x_2497_, 1);
lean_inc(v_n_2510_);
lean_dec_ref_known(v_x_2497_, 2);
v_g_2511_ = lean_ctor_get(v_x_2498_, 0);
lean_inc(v_g_2511_);
v_n_2512_ = lean_ctor_get(v_x_2498_, 1);
lean_inc(v_n_2512_);
lean_dec_ref_known(v_x_2498_, 2);
v___x_2513_ = lean_apply_4(v_h__2_2500_, v_g_2509_, v_n_2510_, v_g_2511_, v_n_2512_);
return v___x_2513_;
}
default: 
{
lean_object* v___x_2514_; 
lean_dec(v_h__2_2500_);
lean_dec(v_h__1_2499_);
v___x_2514_ = lean_apply_6(v_h__5_2503_, v_x_2497_, v_x_2498_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2514_;
}
}
}
case 6:
{
lean_dec(v_h__2_2500_);
lean_dec(v_h__1_2499_);
switch(lean_obj_tag(v_x_2498_))
{
case 5:
{
lean_object* v_g_2515_; lean_object* v_n_2516_; lean_object* v_g_2517_; lean_object* v_n_2518_; lean_object* v___x_2519_; 
lean_dec(v_h__5_2503_);
lean_dec(v_h__4_2502_);
v_g_2515_ = lean_ctor_get(v_x_2497_, 0);
lean_inc(v_g_2515_);
v_n_2516_ = lean_ctor_get(v_x_2497_, 1);
lean_inc(v_n_2516_);
lean_dec_ref_known(v_x_2497_, 2);
v_g_2517_ = lean_ctor_get(v_x_2498_, 0);
lean_inc(v_g_2517_);
v_n_2518_ = lean_ctor_get(v_x_2498_, 1);
lean_inc(v_n_2518_);
lean_dec_ref_known(v_x_2498_, 2);
v___x_2519_ = lean_apply_4(v_h__3_2501_, v_g_2515_, v_n_2516_, v_g_2517_, v_n_2518_);
return v___x_2519_;
}
case 6:
{
lean_object* v_g_2520_; lean_object* v_n_2521_; lean_object* v_g_2522_; lean_object* v_n_2523_; lean_object* v___x_2524_; 
lean_dec(v_h__5_2503_);
lean_dec(v_h__3_2501_);
v_g_2520_ = lean_ctor_get(v_x_2497_, 0);
lean_inc(v_g_2520_);
v_n_2521_ = lean_ctor_get(v_x_2497_, 1);
lean_inc(v_n_2521_);
lean_dec_ref_known(v_x_2497_, 2);
v_g_2522_ = lean_ctor_get(v_x_2498_, 0);
lean_inc(v_g_2522_);
v_n_2523_ = lean_ctor_get(v_x_2498_, 1);
lean_inc(v_n_2523_);
lean_dec_ref_known(v_x_2498_, 2);
v___x_2524_ = lean_apply_4(v_h__4_2502_, v_g_2520_, v_n_2521_, v_g_2522_, v_n_2523_);
return v___x_2524_;
}
default: 
{
lean_object* v___x_2525_; 
lean_dec(v_h__4_2502_);
lean_dec(v_h__3_2501_);
v___x_2525_ = lean_apply_6(v_h__5_2503_, v_x_2497_, v_x_2498_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2525_;
}
}
}
default: 
{
lean_object* v___x_2526_; 
lean_dec(v_h__4_2502_);
lean_dec(v_h__3_2501_);
lean_dec(v_h__2_2500_);
lean_dec(v_h__1_2499_);
v___x_2526_ = lean_apply_6(v_h__5_2503_, v_x_2497_, v_x_2498_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2526_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_segMatch_match__1_splitter(lean_object* v_motive_2527_, lean_object* v_x_2528_, lean_object* v_x_2529_, lean_object* v_h__1_2530_, lean_object* v_h__2_2531_, lean_object* v_h__3_2532_, lean_object* v_h__4_2533_, lean_object* v_h__5_2534_){
_start:
{
switch(lean_obj_tag(v_x_2528_))
{
case 5:
{
lean_dec(v_h__4_2533_);
lean_dec(v_h__3_2532_);
switch(lean_obj_tag(v_x_2529_))
{
case 5:
{
lean_object* v_g_2535_; lean_object* v_n_2536_; lean_object* v_g_2537_; lean_object* v_n_2538_; lean_object* v___x_2539_; 
lean_dec(v_h__5_2534_);
lean_dec(v_h__2_2531_);
v_g_2535_ = lean_ctor_get(v_x_2528_, 0);
lean_inc(v_g_2535_);
v_n_2536_ = lean_ctor_get(v_x_2528_, 1);
lean_inc(v_n_2536_);
lean_dec_ref_known(v_x_2528_, 2);
v_g_2537_ = lean_ctor_get(v_x_2529_, 0);
lean_inc(v_g_2537_);
v_n_2538_ = lean_ctor_get(v_x_2529_, 1);
lean_inc(v_n_2538_);
lean_dec_ref_known(v_x_2529_, 2);
v___x_2539_ = lean_apply_4(v_h__1_2530_, v_g_2535_, v_n_2536_, v_g_2537_, v_n_2538_);
return v___x_2539_;
}
case 6:
{
lean_object* v_g_2540_; lean_object* v_n_2541_; lean_object* v_g_2542_; lean_object* v_n_2543_; lean_object* v___x_2544_; 
lean_dec(v_h__5_2534_);
lean_dec(v_h__1_2530_);
v_g_2540_ = lean_ctor_get(v_x_2528_, 0);
lean_inc(v_g_2540_);
v_n_2541_ = lean_ctor_get(v_x_2528_, 1);
lean_inc(v_n_2541_);
lean_dec_ref_known(v_x_2528_, 2);
v_g_2542_ = lean_ctor_get(v_x_2529_, 0);
lean_inc(v_g_2542_);
v_n_2543_ = lean_ctor_get(v_x_2529_, 1);
lean_inc(v_n_2543_);
lean_dec_ref_known(v_x_2529_, 2);
v___x_2544_ = lean_apply_4(v_h__2_2531_, v_g_2540_, v_n_2541_, v_g_2542_, v_n_2543_);
return v___x_2544_;
}
default: 
{
lean_object* v___x_2545_; 
lean_dec(v_h__2_2531_);
lean_dec(v_h__1_2530_);
v___x_2545_ = lean_apply_6(v_h__5_2534_, v_x_2528_, v_x_2529_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2545_;
}
}
}
case 6:
{
lean_dec(v_h__2_2531_);
lean_dec(v_h__1_2530_);
switch(lean_obj_tag(v_x_2529_))
{
case 5:
{
lean_object* v_g_2546_; lean_object* v_n_2547_; lean_object* v_g_2548_; lean_object* v_n_2549_; lean_object* v___x_2550_; 
lean_dec(v_h__5_2534_);
lean_dec(v_h__4_2533_);
v_g_2546_ = lean_ctor_get(v_x_2528_, 0);
lean_inc(v_g_2546_);
v_n_2547_ = lean_ctor_get(v_x_2528_, 1);
lean_inc(v_n_2547_);
lean_dec_ref_known(v_x_2528_, 2);
v_g_2548_ = lean_ctor_get(v_x_2529_, 0);
lean_inc(v_g_2548_);
v_n_2549_ = lean_ctor_get(v_x_2529_, 1);
lean_inc(v_n_2549_);
lean_dec_ref_known(v_x_2529_, 2);
v___x_2550_ = lean_apply_4(v_h__3_2532_, v_g_2546_, v_n_2547_, v_g_2548_, v_n_2549_);
return v___x_2550_;
}
case 6:
{
lean_object* v_g_2551_; lean_object* v_n_2552_; lean_object* v_g_2553_; lean_object* v_n_2554_; lean_object* v___x_2555_; 
lean_dec(v_h__5_2534_);
lean_dec(v_h__3_2532_);
v_g_2551_ = lean_ctor_get(v_x_2528_, 0);
lean_inc(v_g_2551_);
v_n_2552_ = lean_ctor_get(v_x_2528_, 1);
lean_inc(v_n_2552_);
lean_dec_ref_known(v_x_2528_, 2);
v_g_2553_ = lean_ctor_get(v_x_2529_, 0);
lean_inc(v_g_2553_);
v_n_2554_ = lean_ctor_get(v_x_2529_, 1);
lean_inc(v_n_2554_);
lean_dec_ref_known(v_x_2529_, 2);
v___x_2555_ = lean_apply_4(v_h__4_2533_, v_g_2551_, v_n_2552_, v_g_2553_, v_n_2554_);
return v___x_2555_;
}
default: 
{
lean_object* v___x_2556_; 
lean_dec(v_h__4_2533_);
lean_dec(v_h__3_2532_);
v___x_2556_ = lean_apply_6(v_h__5_2534_, v_x_2528_, v_x_2529_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2556_;
}
}
}
default: 
{
lean_object* v___x_2557_; 
lean_dec(v_h__4_2533_);
lean_dec(v_h__3_2532_);
lean_dec(v_h__2_2531_);
lean_dec(v_h__1_2530_);
v___x_2557_ = lean_apply_6(v_h__5_2534_, v_x_2528_, v_x_2529_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2557_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_tempM_match__1_splitter___redArg(lean_object* v_x_2558_, lean_object* v_h__1_2559_, lean_object* v_h__2_2560_){
_start:
{
if (lean_obj_tag(v_x_2558_) == 0)
{
lean_object* v___x_2561_; lean_object* v___x_2562_; 
lean_dec(v_h__1_2559_);
v___x_2561_ = lean_box(0);
v___x_2562_ = lean_apply_1(v_h__2_2560_, v___x_2561_);
return v___x_2562_;
}
else
{
lean_object* v_head_2563_; lean_object* v_tail_2564_; lean_object* v___x_2565_; 
lean_dec(v_h__2_2560_);
v_head_2563_ = lean_ctor_get(v_x_2558_, 0);
lean_inc(v_head_2563_);
v_tail_2564_ = lean_ctor_get(v_x_2558_, 1);
lean_inc(v_tail_2564_);
lean_dec_ref_known(v_x_2558_, 2);
v___x_2565_ = lean_apply_2(v_h__1_2559_, v_head_2563_, v_tail_2564_);
return v___x_2565_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_tempM_match__1_splitter(lean_object* v_motive_2566_, lean_object* v_x_2567_, lean_object* v_h__1_2568_, lean_object* v_h__2_2569_){
_start:
{
if (lean_obj_tag(v_x_2567_) == 0)
{
lean_object* v___x_2570_; lean_object* v___x_2571_; 
lean_dec(v_h__1_2568_);
v___x_2570_ = lean_box(0);
v___x_2571_ = lean_apply_1(v_h__2_2569_, v___x_2570_);
return v___x_2571_;
}
else
{
lean_object* v_head_2572_; lean_object* v_tail_2573_; lean_object* v___x_2574_; 
lean_dec(v_h__2_2569_);
v_head_2572_ = lean_ctor_get(v_x_2567_, 0);
lean_inc(v_head_2572_);
v_tail_2573_ = lean_ctor_get(v_x_2567_, 1);
lean_inc(v_tail_2573_);
lean_dec_ref_known(v_x_2567_, 2);
v___x_2574_ = lean_apply_2(v_h__1_2568_, v_head_2572_, v_tail_2573_);
return v___x_2574_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_newTemp_match__1_splitter___redArg(lean_object* v_x_2575_, lean_object* v_h__1_2576_, lean_object* v_h__2_2577_){
_start:
{
if (lean_obj_tag(v_x_2575_) == 0)
{
lean_object* v___x_2578_; lean_object* v___x_2579_; 
lean_dec(v_h__1_2576_);
v___x_2578_ = lean_box(0);
v___x_2579_ = lean_apply_1(v_h__2_2577_, v___x_2578_);
return v___x_2579_;
}
else
{
lean_object* v_head_2580_; lean_object* v_tail_2581_; lean_object* v___x_2582_; 
lean_dec(v_h__2_2577_);
v_head_2580_ = lean_ctor_get(v_x_2575_, 0);
lean_inc(v_head_2580_);
v_tail_2581_ = lean_ctor_get(v_x_2575_, 1);
lean_inc(v_tail_2581_);
lean_dec_ref_known(v_x_2575_, 2);
v___x_2582_ = lean_apply_2(v_h__1_2576_, v_head_2580_, v_tail_2581_);
return v___x_2582_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_newTemp_match__1_splitter(lean_object* v_motive_2583_, lean_object* v_x_2584_, lean_object* v_h__1_2585_, lean_object* v_h__2_2586_){
_start:
{
if (lean_obj_tag(v_x_2584_) == 0)
{
lean_object* v___x_2587_; lean_object* v___x_2588_; 
lean_dec(v_h__1_2585_);
v___x_2587_ = lean_box(0);
v___x_2588_ = lean_apply_1(v_h__2_2586_, v___x_2587_);
return v___x_2588_;
}
else
{
lean_object* v_head_2589_; lean_object* v_tail_2590_; lean_object* v___x_2591_; 
lean_dec(v_h__2_2586_);
v_head_2589_ = lean_ctor_get(v_x_2584_, 0);
lean_inc(v_head_2589_);
v_tail_2590_ = lean_ctor_get(v_x_2584_, 1);
lean_inc(v_tail_2590_);
lean_dec_ref_known(v_x_2584_, 2);
v___x_2591_ = lean_apply_2(v_h__1_2585_, v_head_2589_, v_tail_2590_);
return v___x_2591_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_isIndex_match__1_splitter___redArg(lean_object* v_x_2592_, lean_object* v_h__1_2593_, lean_object* v_h__2_2594_, lean_object* v_h__3_2595_, lean_object* v_h__4_2596_, lean_object* v_h__5_2597_, lean_object* v_h__6_2598_){
_start:
{
switch(lean_obj_tag(v_x_2592_))
{
case 1:
{
lean_object* v_n_2599_; lean_object* v___x_2600_; 
lean_dec(v_h__6_2598_);
lean_dec(v_h__5_2597_);
lean_dec(v_h__4_2596_);
lean_dec(v_h__3_2595_);
lean_dec(v_h__2_2594_);
v_n_2599_ = lean_ctor_get(v_x_2592_, 0);
lean_inc(v_n_2599_);
lean_dec_ref_known(v_x_2592_, 1);
v___x_2600_ = lean_apply_1(v_h__1_2593_, v_n_2599_);
return v___x_2600_;
}
case 2:
{
lean_object* v___x_2601_; lean_object* v___x_2602_; 
lean_dec(v_h__6_2598_);
lean_dec(v_h__5_2597_);
lean_dec(v_h__4_2596_);
lean_dec(v_h__3_2595_);
lean_dec(v_h__1_2593_);
v___x_2601_ = lean_box(0);
v___x_2602_ = lean_apply_1(v_h__2_2594_, v___x_2601_);
return v___x_2602_;
}
case 3:
{
lean_object* v___x_2603_; lean_object* v___x_2604_; 
lean_dec(v_h__6_2598_);
lean_dec(v_h__5_2597_);
lean_dec(v_h__4_2596_);
lean_dec(v_h__2_2594_);
lean_dec(v_h__1_2593_);
v___x_2603_ = lean_box(0);
v___x_2604_ = lean_apply_1(v_h__3_2595_, v___x_2603_);
return v___x_2604_;
}
case 5:
{
lean_object* v_g_2605_; lean_object* v_n_2606_; lean_object* v___x_2607_; 
lean_dec(v_h__6_2598_);
lean_dec(v_h__5_2597_);
lean_dec(v_h__3_2595_);
lean_dec(v_h__2_2594_);
lean_dec(v_h__1_2593_);
v_g_2605_ = lean_ctor_get(v_x_2592_, 0);
lean_inc(v_g_2605_);
v_n_2606_ = lean_ctor_get(v_x_2592_, 1);
lean_inc(v_n_2606_);
lean_dec_ref_known(v_x_2592_, 2);
v___x_2607_ = lean_apply_2(v_h__4_2596_, v_g_2605_, v_n_2606_);
return v___x_2607_;
}
case 6:
{
lean_object* v_g_2608_; lean_object* v_n_2609_; lean_object* v___x_2610_; 
lean_dec(v_h__6_2598_);
lean_dec(v_h__4_2596_);
lean_dec(v_h__3_2595_);
lean_dec(v_h__2_2594_);
lean_dec(v_h__1_2593_);
v_g_2608_ = lean_ctor_get(v_x_2592_, 0);
lean_inc(v_g_2608_);
v_n_2609_ = lean_ctor_get(v_x_2592_, 1);
lean_inc(v_n_2609_);
lean_dec_ref_known(v_x_2592_, 2);
v___x_2610_ = lean_apply_2(v_h__5_2597_, v_g_2608_, v_n_2609_);
return v___x_2610_;
}
default: 
{
lean_object* v___x_2611_; 
lean_dec(v_h__5_2597_);
lean_dec(v_h__4_2596_);
lean_dec(v_h__3_2595_);
lean_dec(v_h__2_2594_);
lean_dec(v_h__1_2593_);
v___x_2611_ = lean_apply_6(v_h__6_2598_, v_x_2592_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2611_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_isIndex_match__1_splitter(lean_object* v_motive_2612_, lean_object* v_x_2613_, lean_object* v_h__1_2614_, lean_object* v_h__2_2615_, lean_object* v_h__3_2616_, lean_object* v_h__4_2617_, lean_object* v_h__5_2618_, lean_object* v_h__6_2619_){
_start:
{
switch(lean_obj_tag(v_x_2613_))
{
case 1:
{
lean_object* v_n_2620_; lean_object* v___x_2621_; 
lean_dec(v_h__6_2619_);
lean_dec(v_h__5_2618_);
lean_dec(v_h__4_2617_);
lean_dec(v_h__3_2616_);
lean_dec(v_h__2_2615_);
v_n_2620_ = lean_ctor_get(v_x_2613_, 0);
lean_inc(v_n_2620_);
lean_dec_ref_known(v_x_2613_, 1);
v___x_2621_ = lean_apply_1(v_h__1_2614_, v_n_2620_);
return v___x_2621_;
}
case 2:
{
lean_object* v___x_2622_; lean_object* v___x_2623_; 
lean_dec(v_h__6_2619_);
lean_dec(v_h__5_2618_);
lean_dec(v_h__4_2617_);
lean_dec(v_h__3_2616_);
lean_dec(v_h__1_2614_);
v___x_2622_ = lean_box(0);
v___x_2623_ = lean_apply_1(v_h__2_2615_, v___x_2622_);
return v___x_2623_;
}
case 3:
{
lean_object* v___x_2624_; lean_object* v___x_2625_; 
lean_dec(v_h__6_2619_);
lean_dec(v_h__5_2618_);
lean_dec(v_h__4_2617_);
lean_dec(v_h__2_2615_);
lean_dec(v_h__1_2614_);
v___x_2624_ = lean_box(0);
v___x_2625_ = lean_apply_1(v_h__3_2616_, v___x_2624_);
return v___x_2625_;
}
case 5:
{
lean_object* v_g_2626_; lean_object* v_n_2627_; lean_object* v___x_2628_; 
lean_dec(v_h__6_2619_);
lean_dec(v_h__5_2618_);
lean_dec(v_h__3_2616_);
lean_dec(v_h__2_2615_);
lean_dec(v_h__1_2614_);
v_g_2626_ = lean_ctor_get(v_x_2613_, 0);
lean_inc(v_g_2626_);
v_n_2627_ = lean_ctor_get(v_x_2613_, 1);
lean_inc(v_n_2627_);
lean_dec_ref_known(v_x_2613_, 2);
v___x_2628_ = lean_apply_2(v_h__4_2617_, v_g_2626_, v_n_2627_);
return v___x_2628_;
}
case 6:
{
lean_object* v_g_2629_; lean_object* v_n_2630_; lean_object* v___x_2631_; 
lean_dec(v_h__6_2619_);
lean_dec(v_h__4_2617_);
lean_dec(v_h__3_2616_);
lean_dec(v_h__2_2615_);
lean_dec(v_h__1_2614_);
v_g_2629_ = lean_ctor_get(v_x_2613_, 0);
lean_inc(v_g_2629_);
v_n_2630_ = lean_ctor_get(v_x_2613_, 1);
lean_inc(v_n_2630_);
lean_dec_ref_known(v_x_2613_, 2);
v___x_2631_ = lean_apply_2(v_h__5_2618_, v_g_2629_, v_n_2630_);
return v___x_2631_;
}
default: 
{
lean_object* v___x_2632_; 
lean_dec(v_h__5_2618_);
lean_dec(v_h__4_2617_);
lean_dec(v_h__3_2616_);
lean_dec(v_h__2_2615_);
lean_dec(v_h__1_2614_);
v___x_2632_ = lean_apply_6(v_h__6_2619_, v_x_2613_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2632_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_wild_match__1_splitter___redArg(lean_object* v_x_2633_, lean_object* v_h__1_2634_, lean_object* v_h__2_2635_, lean_object* v_h__3_2636_, lean_object* v_h__4_2637_, lean_object* v_h__5_2638_){
_start:
{
switch(lean_obj_tag(v_x_2633_))
{
case 2:
{
lean_object* v___x_2639_; lean_object* v___x_2640_; 
lean_dec(v_h__5_2638_);
lean_dec(v_h__4_2637_);
lean_dec(v_h__3_2636_);
lean_dec(v_h__2_2635_);
v___x_2639_ = lean_box(0);
v___x_2640_ = lean_apply_1(v_h__1_2634_, v___x_2639_);
return v___x_2640_;
}
case 3:
{
lean_object* v___x_2641_; lean_object* v___x_2642_; 
lean_dec(v_h__5_2638_);
lean_dec(v_h__4_2637_);
lean_dec(v_h__3_2636_);
lean_dec(v_h__1_2634_);
v___x_2641_ = lean_box(0);
v___x_2642_ = lean_apply_1(v_h__2_2635_, v___x_2641_);
return v___x_2642_;
}
case 5:
{
lean_object* v_g_2643_; lean_object* v_n_2644_; lean_object* v___x_2645_; 
lean_dec(v_h__5_2638_);
lean_dec(v_h__4_2637_);
lean_dec(v_h__2_2635_);
lean_dec(v_h__1_2634_);
v_g_2643_ = lean_ctor_get(v_x_2633_, 0);
lean_inc(v_g_2643_);
v_n_2644_ = lean_ctor_get(v_x_2633_, 1);
lean_inc(v_n_2644_);
lean_dec_ref_known(v_x_2633_, 2);
v___x_2645_ = lean_apply_2(v_h__3_2636_, v_g_2643_, v_n_2644_);
return v___x_2645_;
}
case 6:
{
lean_object* v_g_2646_; lean_object* v_n_2647_; lean_object* v___x_2648_; 
lean_dec(v_h__5_2638_);
lean_dec(v_h__3_2636_);
lean_dec(v_h__2_2635_);
lean_dec(v_h__1_2634_);
v_g_2646_ = lean_ctor_get(v_x_2633_, 0);
lean_inc(v_g_2646_);
v_n_2647_ = lean_ctor_get(v_x_2633_, 1);
lean_inc(v_n_2647_);
lean_dec_ref_known(v_x_2633_, 2);
v___x_2648_ = lean_apply_2(v_h__4_2637_, v_g_2646_, v_n_2647_);
return v___x_2648_;
}
default: 
{
lean_object* v___x_2649_; 
lean_dec(v_h__4_2637_);
lean_dec(v_h__3_2636_);
lean_dec(v_h__2_2635_);
lean_dec(v_h__1_2634_);
v___x_2649_ = lean_apply_5(v_h__5_2638_, v_x_2633_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2649_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_wild_match__1_splitter(lean_object* v_motive_2650_, lean_object* v_x_2651_, lean_object* v_h__1_2652_, lean_object* v_h__2_2653_, lean_object* v_h__3_2654_, lean_object* v_h__4_2655_, lean_object* v_h__5_2656_){
_start:
{
switch(lean_obj_tag(v_x_2651_))
{
case 2:
{
lean_object* v___x_2657_; lean_object* v___x_2658_; 
lean_dec(v_h__5_2656_);
lean_dec(v_h__4_2655_);
lean_dec(v_h__3_2654_);
lean_dec(v_h__2_2653_);
v___x_2657_ = lean_box(0);
v___x_2658_ = lean_apply_1(v_h__1_2652_, v___x_2657_);
return v___x_2658_;
}
case 3:
{
lean_object* v___x_2659_; lean_object* v___x_2660_; 
lean_dec(v_h__5_2656_);
lean_dec(v_h__4_2655_);
lean_dec(v_h__3_2654_);
lean_dec(v_h__1_2652_);
v___x_2659_ = lean_box(0);
v___x_2660_ = lean_apply_1(v_h__2_2653_, v___x_2659_);
return v___x_2660_;
}
case 5:
{
lean_object* v_g_2661_; lean_object* v_n_2662_; lean_object* v___x_2663_; 
lean_dec(v_h__5_2656_);
lean_dec(v_h__4_2655_);
lean_dec(v_h__2_2653_);
lean_dec(v_h__1_2652_);
v_g_2661_ = lean_ctor_get(v_x_2651_, 0);
lean_inc(v_g_2661_);
v_n_2662_ = lean_ctor_get(v_x_2651_, 1);
lean_inc(v_n_2662_);
lean_dec_ref_known(v_x_2651_, 2);
v___x_2663_ = lean_apply_2(v_h__3_2654_, v_g_2661_, v_n_2662_);
return v___x_2663_;
}
case 6:
{
lean_object* v_g_2664_; lean_object* v_n_2665_; lean_object* v___x_2666_; 
lean_dec(v_h__5_2656_);
lean_dec(v_h__3_2654_);
lean_dec(v_h__2_2653_);
lean_dec(v_h__1_2652_);
v_g_2664_ = lean_ctor_get(v_x_2651_, 0);
lean_inc(v_g_2664_);
v_n_2665_ = lean_ctor_get(v_x_2651_, 1);
lean_inc(v_n_2665_);
lean_dec_ref_known(v_x_2651_, 2);
v___x_2666_ = lean_apply_2(v_h__4_2655_, v_g_2664_, v_n_2665_);
return v___x_2666_;
}
default: 
{
lean_object* v___x_2667_; 
lean_dec(v_h__4_2655_);
lean_dec(v_h__3_2654_);
lean_dec(v_h__2_2653_);
lean_dec(v_h__1_2652_);
v___x_2667_ = lean_apply_5(v_h__5_2656_, v_x_2651_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_2667_;
}
}
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_endF___closed__2(void){
_start:
{
uint8_t v___x_2670_; lean_object* v___x_2671_; 
v___x_2670_ = 0;
v___x_2671_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_2670_);
return v___x_2671_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_endF(lean_object* v_pos_2672_, lean_object* v_cv_2673_, lean_object* v_x_2674_){
_start:
{
lean_object* v_snd_2675_; lean_object* v_snd_2676_; lean_object* v_fst_2677_; lean_object* v_snd_2678_; lean_object* v_fst_2679_; lean_object* v_fst_2680_; lean_object* v_snd_2681_; lean_object* v___x_2683_; uint8_t v_isShared_2684_; uint8_t v_isSharedCheck_2706_; 
v_snd_2675_ = lean_ctor_get(v_x_2674_, 1);
lean_inc(v_snd_2675_);
v_snd_2676_ = lean_ctor_get(v_snd_2675_, 1);
lean_inc(v_snd_2676_);
v_fst_2677_ = lean_ctor_get(v_cv_2673_, 0);
lean_inc(v_fst_2677_);
v_snd_2678_ = lean_ctor_get(v_cv_2673_, 1);
lean_inc(v_snd_2678_);
lean_dec_ref(v_cv_2673_);
v_fst_2679_ = lean_ctor_get(v_x_2674_, 0);
lean_inc(v_fst_2679_);
lean_dec_ref(v_x_2674_);
v_fst_2680_ = lean_ctor_get(v_snd_2675_, 0);
lean_inc(v_fst_2680_);
lean_dec(v_snd_2675_);
v_snd_2681_ = lean_ctor_get(v_snd_2676_, 1);
v_isSharedCheck_2706_ = !lean_is_exclusive(v_snd_2676_);
if (v_isSharedCheck_2706_ == 0)
{
lean_object* v_unused_2707_; 
v_unused_2707_ = lean_ctor_get(v_snd_2676_, 0);
lean_dec(v_unused_2707_);
v___x_2683_ = v_snd_2676_;
v_isShared_2684_ = v_isSharedCheck_2706_;
goto v_resetjp_2682_;
}
else
{
lean_inc(v_snd_2681_);
lean_dec(v_snd_2676_);
v___x_2683_ = lean_box(0);
v_isShared_2684_ = v_isSharedCheck_2706_;
goto v_resetjp_2682_;
}
v_resetjp_2682_:
{
lean_object* v___y_2686_; uint8_t v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; uint8_t v___x_2703_; 
v___x_2700_ = lp_honk_x2dproof_Honk_Verify_VS_get(v_snd_2678_, v_snd_2681_);
v___x_2701_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_2700_);
v___x_2702_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_endF___closed__2, &lp_honk_x2dproof_Honk_Verify_endF___closed__2_once, _init_lp_honk_x2dproof_Honk_Verify_endF___closed__2);
v___x_2703_ = lean_nat_dec_eq(v___x_2701_, v___x_2702_);
lean_dec(v___x_2701_);
if (v___x_2703_ == 0)
{
uint8_t v___x_2704_; 
lean_inc(v_fst_2680_);
v___x_2704_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(v_fst_2680_);
if (v___x_2704_ == 0)
{
goto v___jp_2691_;
}
else
{
uint8_t v___x_2705_; 
v___x_2705_ = lp_honk_x2dproof_Honk_Verify_movedOut(v_fst_2679_, v_fst_2680_, v_snd_2678_);
if (v___x_2705_ == 0)
{
lean_dec(v_fst_2680_);
lean_dec(v_fst_2679_);
lean_dec_ref(v_pos_2672_);
v___y_2686_ = v_fst_2677_;
goto v___jp_2685_;
}
else
{
goto v___jp_2691_;
}
}
}
else
{
lean_dec(v_fst_2680_);
lean_dec(v_fst_2679_);
lean_dec_ref(v_pos_2672_);
v___y_2686_ = v_fst_2677_;
goto v___jp_2685_;
}
v___jp_2685_:
{
lean_object* v___x_2687_; lean_object* v___x_2689_; 
v___x_2687_ = lp_honk_x2dproof_Honk_Verify_VS_del(v_snd_2678_, v_snd_2681_);
lean_dec(v_snd_2681_);
if (v_isShared_2684_ == 0)
{
lean_ctor_set(v___x_2683_, 1, v___x_2687_);
lean_ctor_set(v___x_2683_, 0, v___y_2686_);
v___x_2689_ = v___x_2683_;
goto v_reusejp_2688_;
}
else
{
lean_object* v_reuseFailAlloc_2690_; 
v_reuseFailAlloc_2690_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2690_, 0, v___y_2686_);
lean_ctor_set(v_reuseFailAlloc_2690_, 1, v___x_2687_);
v___x_2689_ = v_reuseFailAlloc_2690_;
goto v_reusejp_2688_;
}
v_reusejp_2688_:
{
return v___x_2689_;
}
}
v___jp_2691_:
{
lean_object* v___x_2692_; lean_object* v___x_2693_; lean_object* v___x_2694_; lean_object* v___x_2695_; lean_object* v___x_2696_; lean_object* v___x_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; 
v___x_2692_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_endF___closed__0));
v___x_2693_ = l_Int_repr(v_fst_2679_);
lean_dec(v_fst_2679_);
v___x_2694_ = lean_string_append(v___x_2692_, v___x_2693_);
lean_dec_ref(v___x_2693_);
v___x_2695_ = lp_honk_x2dproof_Honk_Verify_showPath(v_fst_2680_);
v___x_2696_ = lean_string_append(v___x_2694_, v___x_2695_);
lean_dec_ref(v___x_2695_);
v___x_2697_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_endF___closed__1));
v___x_2698_ = lean_string_append(v___x_2696_, v___x_2697_);
v___x_2699_ = lp_honk_x2dproof_Honk_Verify_err(v_fst_2677_, v_pos_2672_, v___x_2698_);
lean_dec_ref(v___x_2698_);
v___y_2686_ = v___x_2699_;
goto v___jp_2685_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter___redArg(lean_object* v_x_2708_, lean_object* v_h__1_2709_, lean_object* v_h__2_2710_, lean_object* v_h__3_2711_, lean_object* v_h__4_2712_, lean_object* v_h__5_2713_, lean_object* v_h__6_2714_, lean_object* v_h__7_2715_, lean_object* v_h__8_2716_, lean_object* v_h__9_2717_, lean_object* v_h__10_2718_, lean_object* v_h__11_2719_, lean_object* v_h__12_2720_, lean_object* v_h__13_2721_, lean_object* v_h__14_2722_, lean_object* v_h__15_2723_, lean_object* v_h__16_2724_, lean_object* v_h__17_2725_, lean_object* v_h__18_2726_, lean_object* v_h__19_2727_, lean_object* v_h__20_2728_, lean_object* v_h__21_2729_, lean_object* v_h__22_2730_, lean_object* v_h__23_2731_, lean_object* v_h__24_2732_){
_start:
{
switch(lean_obj_tag(v_x_2708_))
{
case 0:
{
lean_object* v_s_2733_; lean_object* v_p_2734_; lean_object* v_pos_2735_; lean_object* v___x_2736_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
v_s_2733_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_s_2733_);
v_p_2734_ = lean_ctor_get(v_x_2708_, 1);
lean_inc(v_p_2734_);
v_pos_2735_ = lean_ctor_get(v_x_2708_, 2);
lean_inc_ref(v_pos_2735_);
lean_dec_ref_known(v_x_2708_, 3);
v___x_2736_ = lean_apply_3(v_h__1_2709_, v_s_2733_, v_p_2734_, v_pos_2735_);
return v___x_2736_;
}
case 1:
{
lean_object* v_s_2737_; lean_object* v_p_2738_; uint8_t v_df_2739_; lean_object* v_pos_2740_; lean_object* v___x_2741_; lean_object* v___x_2742_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__1_2709_);
v_s_2737_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_s_2737_);
v_p_2738_ = lean_ctor_get(v_x_2708_, 1);
lean_inc(v_p_2738_);
v_df_2739_ = lean_ctor_get_uint8(v_x_2708_, sizeof(void*)*3);
v_pos_2740_ = lean_ctor_get(v_x_2708_, 2);
lean_inc_ref(v_pos_2740_);
lean_dec_ref_known(v_x_2708_, 3);
v___x_2741_ = lean_box(v_df_2739_);
v___x_2742_ = lean_apply_4(v_h__2_2710_, v_s_2737_, v_p_2738_, v___x_2741_, v_pos_2740_);
return v___x_2742_;
}
case 2:
{
lean_object* v_s_2743_; lean_object* v_p_2744_; lean_object* v_pos_2745_; lean_object* v___x_2746_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_s_2743_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_s_2743_);
v_p_2744_ = lean_ctor_get(v_x_2708_, 1);
lean_inc(v_p_2744_);
v_pos_2745_ = lean_ctor_get(v_x_2708_, 2);
lean_inc_ref(v_pos_2745_);
lean_dec_ref_known(v_x_2708_, 3);
v___x_2746_ = lean_apply_3(v_h__3_2711_, v_s_2743_, v_p_2744_, v_pos_2745_);
return v___x_2746_;
}
case 3:
{
lean_object* v_s_2747_; lean_object* v_p_2748_; lean_object* v_pos_2749_; lean_object* v___x_2750_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_s_2747_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_s_2747_);
v_p_2748_ = lean_ctor_get(v_x_2708_, 1);
lean_inc(v_p_2748_);
v_pos_2749_ = lean_ctor_get(v_x_2708_, 2);
lean_inc_ref(v_pos_2749_);
lean_dec_ref_known(v_x_2708_, 3);
v___x_2750_ = lean_apply_3(v_h__4_2712_, v_s_2747_, v_p_2748_, v_pos_2749_);
return v___x_2750_;
}
case 4:
{
lean_object* v_s_2751_; lean_object* v_pos_2752_; lean_object* v___x_2753_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_s_2751_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_s_2751_);
v_pos_2752_ = lean_ctor_get(v_x_2708_, 1);
lean_inc_ref(v_pos_2752_);
lean_dec_ref_known(v_x_2708_, 2);
v___x_2753_ = lean_apply_2(v_h__5_2713_, v_s_2751_, v_pos_2752_);
return v___x_2753_;
}
case 5:
{
lean_object* v_b_2754_; lean_object* v_s_2755_; lean_object* v_p_2756_; lean_object* v_pos_2757_; lean_object* v___x_2758_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_b_2754_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_b_2754_);
v_s_2755_ = lean_ctor_get(v_x_2708_, 1);
lean_inc_ref(v_s_2755_);
v_p_2756_ = lean_ctor_get(v_x_2708_, 2);
lean_inc(v_p_2756_);
v_pos_2757_ = lean_ctor_get(v_x_2708_, 3);
lean_inc_ref(v_pos_2757_);
lean_dec_ref_known(v_x_2708_, 4);
v___x_2758_ = lean_apply_4(v_h__6_2714_, v_b_2754_, v_s_2755_, v_p_2756_, v_pos_2757_);
return v___x_2758_;
}
case 6:
{
lean_object* v_why_2759_; lean_object* v_pos_2760_; lean_object* v___x_2761_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_why_2759_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_why_2759_);
v_pos_2760_ = lean_ctor_get(v_x_2708_, 1);
lean_inc_ref(v_pos_2760_);
lean_dec_ref_known(v_x_2708_, 2);
v___x_2761_ = lean_apply_2(v_h__7_2715_, v_why_2759_, v_pos_2760_);
return v___x_2761_;
}
case 10:
{
lean_object* v_s_2762_; lean_object* v_pos_2763_; lean_object* v___x_2764_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_s_2762_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_s_2762_);
v_pos_2763_ = lean_ctor_get(v_x_2708_, 1);
lean_inc_ref(v_pos_2763_);
lean_dec_ref_known(v_x_2708_, 2);
v___x_2764_ = lean_apply_2(v_h__8_2716_, v_s_2762_, v_pos_2763_);
return v___x_2764_;
}
case 23:
{
lean_object* v_s_2765_; lean_object* v_p_2766_; lean_object* v_srcs_2767_; lean_object* v_pos_2768_; lean_object* v___x_2769_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_s_2765_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_s_2765_);
v_p_2766_ = lean_ctor_get(v_x_2708_, 1);
lean_inc(v_p_2766_);
v_srcs_2767_ = lean_ctor_get(v_x_2708_, 2);
lean_inc(v_srcs_2767_);
v_pos_2768_ = lean_ctor_get(v_x_2708_, 3);
lean_inc_ref(v_pos_2768_);
lean_dec_ref_known(v_x_2708_, 4);
v___x_2769_ = lean_apply_4(v_h__9_2717_, v_s_2765_, v_p_2766_, v_srcs_2767_, v_pos_2768_);
return v___x_2769_;
}
case 9:
{
uint8_t v_isMut_2770_; lean_object* v_s_2771_; lean_object* v_p_2772_; lean_object* v_idx_2773_; uint8_t v_view_2774_; lean_object* v_pos_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_isMut_2770_ = lean_ctor_get_uint8(v_x_2708_, sizeof(void*)*4);
v_s_2771_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_s_2771_);
v_p_2772_ = lean_ctor_get(v_x_2708_, 1);
lean_inc(v_p_2772_);
v_idx_2773_ = lean_ctor_get(v_x_2708_, 2);
lean_inc_ref(v_idx_2773_);
v_view_2774_ = lean_ctor_get_uint8(v_x_2708_, sizeof(void*)*4 + 1);
v_pos_2775_ = lean_ctor_get(v_x_2708_, 3);
lean_inc_ref(v_pos_2775_);
lean_dec_ref_known(v_x_2708_, 4);
v___x_2776_ = lean_box(v_isMut_2770_);
v___x_2777_ = lean_box(v_view_2774_);
v___x_2778_ = lean_apply_6(v_h__10_2718_, v___x_2776_, v_s_2771_, v_p_2772_, v_idx_2773_, v___x_2777_, v_pos_2775_);
return v___x_2778_;
}
case 11:
{
lean_object* v_s_2779_; lean_object* v_p_2780_; lean_object* v_pos_2781_; lean_object* v___x_2782_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_s_2779_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_s_2779_);
v_p_2780_ = lean_ctor_get(v_x_2708_, 1);
lean_inc(v_p_2780_);
v_pos_2781_ = lean_ctor_get(v_x_2708_, 2);
lean_inc_ref(v_pos_2781_);
lean_dec_ref_known(v_x_2708_, 3);
v___x_2782_ = lean_apply_3(v_h__11_2719_, v_s_2779_, v_p_2780_, v_pos_2781_);
return v___x_2782_;
}
case 12:
{
lean_object* v_ss_2783_; lean_object* v_pos_2784_; lean_object* v___x_2785_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_ss_2783_ = lean_ctor_get(v_x_2708_, 0);
lean_inc(v_ss_2783_);
v_pos_2784_ = lean_ctor_get(v_x_2708_, 1);
lean_inc_ref(v_pos_2784_);
lean_dec_ref_known(v_x_2708_, 2);
v___x_2785_ = lean_apply_2(v_h__12_2720_, v_ss_2783_, v_pos_2784_);
return v___x_2785_;
}
case 13:
{
lean_object* v_caps_2786_; lean_object* v_pos_2787_; lean_object* v___x_2788_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_caps_2786_ = lean_ctor_get(v_x_2708_, 0);
lean_inc(v_caps_2786_);
v_pos_2787_ = lean_ctor_get(v_x_2708_, 1);
lean_inc_ref(v_pos_2787_);
lean_dec_ref_known(v_x_2708_, 2);
v___x_2788_ = lean_apply_2(v_h__13_2721_, v_caps_2786_, v_pos_2787_);
return v___x_2788_;
}
case 7:
{
lean_object* v_s_2789_; lean_object* v_pos_2790_; lean_object* v___x_2791_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_s_2789_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_s_2789_);
v_pos_2790_ = lean_ctor_get(v_x_2708_, 1);
lean_inc_ref(v_pos_2790_);
lean_dec_ref_known(v_x_2708_, 2);
v___x_2791_ = lean_apply_2(v_h__14_2722_, v_s_2789_, v_pos_2790_);
return v___x_2791_;
}
case 8:
{
lean_object* v_self_2792_; lean_object* v_ss_2793_; lean_object* v_pos_2794_; lean_object* v___x_2795_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_self_2792_ = lean_ctor_get(v_x_2708_, 0);
lean_inc(v_self_2792_);
v_ss_2793_ = lean_ctor_get(v_x_2708_, 1);
lean_inc(v_ss_2793_);
v_pos_2794_ = lean_ctor_get(v_x_2708_, 2);
lean_inc_ref(v_pos_2794_);
lean_dec_ref_known(v_x_2708_, 3);
v___x_2795_ = lean_apply_3(v_h__15_2723_, v_self_2792_, v_ss_2793_, v_pos_2794_);
return v___x_2795_;
}
case 24:
{
lean_object* v_h_2796_; lean_object* v_s_2797_; lean_object* v_p_2798_; lean_object* v_pos_2799_; lean_object* v___x_2800_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_h_2796_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_h_2796_);
v_s_2797_ = lean_ctor_get(v_x_2708_, 1);
lean_inc_ref(v_s_2797_);
v_p_2798_ = lean_ctor_get(v_x_2708_, 2);
lean_inc(v_p_2798_);
v_pos_2799_ = lean_ctor_get(v_x_2708_, 3);
lean_inc_ref(v_pos_2799_);
lean_dec_ref_known(v_x_2708_, 4);
v___x_2800_ = lean_apply_4(v_h__16_2724_, v_h_2796_, v_s_2797_, v_p_2798_, v_pos_2799_);
return v___x_2800_;
}
case 25:
{
lean_object* v_h_2801_; lean_object* v_g_2802_; lean_object* v_pos_2803_; lean_object* v___x_2804_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_h_2801_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_h_2801_);
v_g_2802_ = lean_ctor_get(v_x_2708_, 1);
lean_inc_ref(v_g_2802_);
v_pos_2803_ = lean_ctor_get(v_x_2708_, 2);
lean_inc_ref(v_pos_2803_);
lean_dec_ref_known(v_x_2708_, 3);
v___x_2804_ = lean_apply_3(v_h__17_2725_, v_h_2801_, v_g_2802_, v_pos_2803_);
return v___x_2804_;
}
case 26:
{
lean_object* v_h_2805_; lean_object* v_pos_2806_; lean_object* v___x_2807_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_h_2805_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_h_2805_);
v_pos_2806_ = lean_ctor_get(v_x_2708_, 1);
lean_inc_ref(v_pos_2806_);
lean_dec_ref_known(v_x_2708_, 2);
v___x_2807_ = lean_apply_2(v_h__18_2726_, v_h_2805_, v_pos_2806_);
return v___x_2807_;
}
case 27:
{
lean_object* v_h_2808_; lean_object* v_pos_2809_; lean_object* v___x_2810_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_h_2808_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_h_2808_);
v_pos_2809_ = lean_ctor_get(v_x_2708_, 1);
lean_inc_ref(v_pos_2809_);
lean_dec_ref_known(v_x_2708_, 2);
v___x_2810_ = lean_apply_2(v_h__19_2727_, v_h_2808_, v_pos_2809_);
return v___x_2810_;
}
case 28:
{
lean_object* v_x_2811_; lean_object* v_pos_2812_; lean_object* v___x_2813_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_x_2811_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_x_2811_);
v_pos_2812_ = lean_ctor_get(v_x_2708_, 1);
lean_inc_ref(v_pos_2812_);
lean_dec_ref_known(v_x_2708_, 2);
v___x_2813_ = lean_apply_2(v_h__20_2728_, v_x_2811_, v_pos_2812_);
return v___x_2813_;
}
case 29:
{
lean_object* v_h_2814_; lean_object* v_s_2815_; lean_object* v_p_2816_; lean_object* v_ps_2817_; lean_object* v_pos_2818_; lean_object* v___x_2819_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_h_2814_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_h_2814_);
v_s_2815_ = lean_ctor_get(v_x_2708_, 1);
lean_inc_ref(v_s_2815_);
v_p_2816_ = lean_ctor_get(v_x_2708_, 2);
lean_inc(v_p_2816_);
v_ps_2817_ = lean_ctor_get(v_x_2708_, 3);
lean_inc(v_ps_2817_);
v_pos_2818_ = lean_ctor_get(v_x_2708_, 4);
lean_inc_ref(v_pos_2818_);
lean_dec_ref_known(v_x_2708_, 5);
v___x_2819_ = lean_apply_5(v_h__21_2729_, v_h_2814_, v_s_2815_, v_p_2816_, v_ps_2817_, v_pos_2818_);
return v___x_2819_;
}
case 30:
{
lean_object* v_h_2820_; lean_object* v_srcs_2821_; lean_object* v_pos_2822_; lean_object* v___x_2823_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__23_2731_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_h_2820_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_h_2820_);
v_srcs_2821_ = lean_ctor_get(v_x_2708_, 1);
lean_inc(v_srcs_2821_);
v_pos_2822_ = lean_ctor_get(v_x_2708_, 2);
lean_inc_ref(v_pos_2822_);
lean_dec_ref_known(v_x_2708_, 3);
v___x_2823_ = lean_apply_3(v_h__22_2730_, v_h_2820_, v_srcs_2821_, v_pos_2822_);
return v___x_2823_;
}
case 31:
{
lean_object* v_s_2824_; lean_object* v_p_2825_; lean_object* v_idx_2826_; uint8_t v_view_2827_; lean_object* v_ws_2828_; lean_object* v_pos_2829_; lean_object* v___x_2830_; lean_object* v___x_2831_; 
lean_dec(v_h__24_2732_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
v_s_2824_ = lean_ctor_get(v_x_2708_, 0);
lean_inc_ref(v_s_2824_);
v_p_2825_ = lean_ctor_get(v_x_2708_, 1);
lean_inc(v_p_2825_);
v_idx_2826_ = lean_ctor_get(v_x_2708_, 2);
lean_inc_ref(v_idx_2826_);
v_view_2827_ = lean_ctor_get_uint8(v_x_2708_, sizeof(void*)*5);
v_ws_2828_ = lean_ctor_get(v_x_2708_, 3);
lean_inc(v_ws_2828_);
v_pos_2829_ = lean_ctor_get(v_x_2708_, 4);
lean_inc_ref(v_pos_2829_);
lean_dec_ref_known(v_x_2708_, 5);
v___x_2830_ = lean_box(v_view_2827_);
v___x_2831_ = lean_apply_6(v_h__23_2731_, v_s_2824_, v_p_2825_, v_idx_2826_, v___x_2830_, v_ws_2828_, v_pos_2829_);
return v___x_2831_;
}
default: 
{
lean_object* v___x_2832_; 
lean_dec(v_h__23_2731_);
lean_dec(v_h__22_2730_);
lean_dec(v_h__21_2729_);
lean_dec(v_h__20_2728_);
lean_dec(v_h__19_2727_);
lean_dec(v_h__18_2726_);
lean_dec(v_h__17_2725_);
lean_dec(v_h__16_2724_);
lean_dec(v_h__15_2723_);
lean_dec(v_h__14_2722_);
lean_dec(v_h__13_2721_);
lean_dec(v_h__12_2720_);
lean_dec(v_h__11_2719_);
lean_dec(v_h__10_2718_);
lean_dec(v_h__9_2717_);
lean_dec(v_h__8_2716_);
lean_dec(v_h__7_2715_);
lean_dec(v_h__6_2714_);
lean_dec(v_h__5_2713_);
lean_dec(v_h__4_2712_);
lean_dec(v_h__3_2711_);
lean_dec(v_h__2_2710_);
lean_dec(v_h__1_2709_);
{
lean_object* _aargs[] = {v_x_2708_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0)};
v___x_2832_ = lean_apply_m(v_h__24_2732_, 24, _aargs);
}
return v___x_2832_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter___redArg___boxed(lean_object** _args){
lean_object* v_x_2833_ = _args[0];
lean_object* v_h__1_2834_ = _args[1];
lean_object* v_h__2_2835_ = _args[2];
lean_object* v_h__3_2836_ = _args[3];
lean_object* v_h__4_2837_ = _args[4];
lean_object* v_h__5_2838_ = _args[5];
lean_object* v_h__6_2839_ = _args[6];
lean_object* v_h__7_2840_ = _args[7];
lean_object* v_h__8_2841_ = _args[8];
lean_object* v_h__9_2842_ = _args[9];
lean_object* v_h__10_2843_ = _args[10];
lean_object* v_h__11_2844_ = _args[11];
lean_object* v_h__12_2845_ = _args[12];
lean_object* v_h__13_2846_ = _args[13];
lean_object* v_h__14_2847_ = _args[14];
lean_object* v_h__15_2848_ = _args[15];
lean_object* v_h__16_2849_ = _args[16];
lean_object* v_h__17_2850_ = _args[17];
lean_object* v_h__18_2851_ = _args[18];
lean_object* v_h__19_2852_ = _args[19];
lean_object* v_h__20_2853_ = _args[20];
lean_object* v_h__21_2854_ = _args[21];
lean_object* v_h__22_2855_ = _args[22];
lean_object* v_h__23_2856_ = _args[23];
lean_object* v_h__24_2857_ = _args[24];
_start:
{
lean_object* v_res_2858_; 
v_res_2858_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter___redArg(v_x_2833_, v_h__1_2834_, v_h__2_2835_, v_h__3_2836_, v_h__4_2837_, v_h__5_2838_, v_h__6_2839_, v_h__7_2840_, v_h__8_2841_, v_h__9_2842_, v_h__10_2843_, v_h__11_2844_, v_h__12_2845_, v_h__13_2846_, v_h__14_2847_, v_h__15_2848_, v_h__16_2849_, v_h__17_2850_, v_h__18_2851_, v_h__19_2852_, v_h__20_2853_, v_h__21_2854_, v_h__22_2855_, v_h__23_2856_, v_h__24_2857_);
return v_res_2858_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter(lean_object* v_motive_2859_, lean_object* v_x_2860_, lean_object* v_h__1_2861_, lean_object* v_h__2_2862_, lean_object* v_h__3_2863_, lean_object* v_h__4_2864_, lean_object* v_h__5_2865_, lean_object* v_h__6_2866_, lean_object* v_h__7_2867_, lean_object* v_h__8_2868_, lean_object* v_h__9_2869_, lean_object* v_h__10_2870_, lean_object* v_h__11_2871_, lean_object* v_h__12_2872_, lean_object* v_h__13_2873_, lean_object* v_h__14_2874_, lean_object* v_h__15_2875_, lean_object* v_h__16_2876_, lean_object* v_h__17_2877_, lean_object* v_h__18_2878_, lean_object* v_h__19_2879_, lean_object* v_h__20_2880_, lean_object* v_h__21_2881_, lean_object* v_h__22_2882_, lean_object* v_h__23_2883_, lean_object* v_h__24_2884_){
_start:
{
switch(lean_obj_tag(v_x_2860_))
{
case 0:
{
lean_object* v_s_2885_; lean_object* v_p_2886_; lean_object* v_pos_2887_; lean_object* v___x_2888_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
v_s_2885_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_s_2885_);
v_p_2886_ = lean_ctor_get(v_x_2860_, 1);
lean_inc(v_p_2886_);
v_pos_2887_ = lean_ctor_get(v_x_2860_, 2);
lean_inc_ref(v_pos_2887_);
lean_dec_ref_known(v_x_2860_, 3);
v___x_2888_ = lean_apply_3(v_h__1_2861_, v_s_2885_, v_p_2886_, v_pos_2887_);
return v___x_2888_;
}
case 1:
{
lean_object* v_s_2889_; lean_object* v_p_2890_; uint8_t v_df_2891_; lean_object* v_pos_2892_; lean_object* v___x_2893_; lean_object* v___x_2894_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__1_2861_);
v_s_2889_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_s_2889_);
v_p_2890_ = lean_ctor_get(v_x_2860_, 1);
lean_inc(v_p_2890_);
v_df_2891_ = lean_ctor_get_uint8(v_x_2860_, sizeof(void*)*3);
v_pos_2892_ = lean_ctor_get(v_x_2860_, 2);
lean_inc_ref(v_pos_2892_);
lean_dec_ref_known(v_x_2860_, 3);
v___x_2893_ = lean_box(v_df_2891_);
v___x_2894_ = lean_apply_4(v_h__2_2862_, v_s_2889_, v_p_2890_, v___x_2893_, v_pos_2892_);
return v___x_2894_;
}
case 2:
{
lean_object* v_s_2895_; lean_object* v_p_2896_; lean_object* v_pos_2897_; lean_object* v___x_2898_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_s_2895_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_s_2895_);
v_p_2896_ = lean_ctor_get(v_x_2860_, 1);
lean_inc(v_p_2896_);
v_pos_2897_ = lean_ctor_get(v_x_2860_, 2);
lean_inc_ref(v_pos_2897_);
lean_dec_ref_known(v_x_2860_, 3);
v___x_2898_ = lean_apply_3(v_h__3_2863_, v_s_2895_, v_p_2896_, v_pos_2897_);
return v___x_2898_;
}
case 3:
{
lean_object* v_s_2899_; lean_object* v_p_2900_; lean_object* v_pos_2901_; lean_object* v___x_2902_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_s_2899_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_s_2899_);
v_p_2900_ = lean_ctor_get(v_x_2860_, 1);
lean_inc(v_p_2900_);
v_pos_2901_ = lean_ctor_get(v_x_2860_, 2);
lean_inc_ref(v_pos_2901_);
lean_dec_ref_known(v_x_2860_, 3);
v___x_2902_ = lean_apply_3(v_h__4_2864_, v_s_2899_, v_p_2900_, v_pos_2901_);
return v___x_2902_;
}
case 4:
{
lean_object* v_s_2903_; lean_object* v_pos_2904_; lean_object* v___x_2905_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_s_2903_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_s_2903_);
v_pos_2904_ = lean_ctor_get(v_x_2860_, 1);
lean_inc_ref(v_pos_2904_);
lean_dec_ref_known(v_x_2860_, 2);
v___x_2905_ = lean_apply_2(v_h__5_2865_, v_s_2903_, v_pos_2904_);
return v___x_2905_;
}
case 5:
{
lean_object* v_b_2906_; lean_object* v_s_2907_; lean_object* v_p_2908_; lean_object* v_pos_2909_; lean_object* v___x_2910_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_b_2906_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_b_2906_);
v_s_2907_ = lean_ctor_get(v_x_2860_, 1);
lean_inc_ref(v_s_2907_);
v_p_2908_ = lean_ctor_get(v_x_2860_, 2);
lean_inc(v_p_2908_);
v_pos_2909_ = lean_ctor_get(v_x_2860_, 3);
lean_inc_ref(v_pos_2909_);
lean_dec_ref_known(v_x_2860_, 4);
v___x_2910_ = lean_apply_4(v_h__6_2866_, v_b_2906_, v_s_2907_, v_p_2908_, v_pos_2909_);
return v___x_2910_;
}
case 6:
{
lean_object* v_why_2911_; lean_object* v_pos_2912_; lean_object* v___x_2913_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_why_2911_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_why_2911_);
v_pos_2912_ = lean_ctor_get(v_x_2860_, 1);
lean_inc_ref(v_pos_2912_);
lean_dec_ref_known(v_x_2860_, 2);
v___x_2913_ = lean_apply_2(v_h__7_2867_, v_why_2911_, v_pos_2912_);
return v___x_2913_;
}
case 10:
{
lean_object* v_s_2914_; lean_object* v_pos_2915_; lean_object* v___x_2916_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_s_2914_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_s_2914_);
v_pos_2915_ = lean_ctor_get(v_x_2860_, 1);
lean_inc_ref(v_pos_2915_);
lean_dec_ref_known(v_x_2860_, 2);
v___x_2916_ = lean_apply_2(v_h__8_2868_, v_s_2914_, v_pos_2915_);
return v___x_2916_;
}
case 23:
{
lean_object* v_s_2917_; lean_object* v_p_2918_; lean_object* v_srcs_2919_; lean_object* v_pos_2920_; lean_object* v___x_2921_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_s_2917_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_s_2917_);
v_p_2918_ = lean_ctor_get(v_x_2860_, 1);
lean_inc(v_p_2918_);
v_srcs_2919_ = lean_ctor_get(v_x_2860_, 2);
lean_inc(v_srcs_2919_);
v_pos_2920_ = lean_ctor_get(v_x_2860_, 3);
lean_inc_ref(v_pos_2920_);
lean_dec_ref_known(v_x_2860_, 4);
v___x_2921_ = lean_apply_4(v_h__9_2869_, v_s_2917_, v_p_2918_, v_srcs_2919_, v_pos_2920_);
return v___x_2921_;
}
case 9:
{
uint8_t v_isMut_2922_; lean_object* v_s_2923_; lean_object* v_p_2924_; lean_object* v_idx_2925_; uint8_t v_view_2926_; lean_object* v_pos_2927_; lean_object* v___x_2928_; lean_object* v___x_2929_; lean_object* v___x_2930_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_isMut_2922_ = lean_ctor_get_uint8(v_x_2860_, sizeof(void*)*4);
v_s_2923_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_s_2923_);
v_p_2924_ = lean_ctor_get(v_x_2860_, 1);
lean_inc(v_p_2924_);
v_idx_2925_ = lean_ctor_get(v_x_2860_, 2);
lean_inc_ref(v_idx_2925_);
v_view_2926_ = lean_ctor_get_uint8(v_x_2860_, sizeof(void*)*4 + 1);
v_pos_2927_ = lean_ctor_get(v_x_2860_, 3);
lean_inc_ref(v_pos_2927_);
lean_dec_ref_known(v_x_2860_, 4);
v___x_2928_ = lean_box(v_isMut_2922_);
v___x_2929_ = lean_box(v_view_2926_);
v___x_2930_ = lean_apply_6(v_h__10_2870_, v___x_2928_, v_s_2923_, v_p_2924_, v_idx_2925_, v___x_2929_, v_pos_2927_);
return v___x_2930_;
}
case 11:
{
lean_object* v_s_2931_; lean_object* v_p_2932_; lean_object* v_pos_2933_; lean_object* v___x_2934_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_s_2931_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_s_2931_);
v_p_2932_ = lean_ctor_get(v_x_2860_, 1);
lean_inc(v_p_2932_);
v_pos_2933_ = lean_ctor_get(v_x_2860_, 2);
lean_inc_ref(v_pos_2933_);
lean_dec_ref_known(v_x_2860_, 3);
v___x_2934_ = lean_apply_3(v_h__11_2871_, v_s_2931_, v_p_2932_, v_pos_2933_);
return v___x_2934_;
}
case 12:
{
lean_object* v_ss_2935_; lean_object* v_pos_2936_; lean_object* v___x_2937_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_ss_2935_ = lean_ctor_get(v_x_2860_, 0);
lean_inc(v_ss_2935_);
v_pos_2936_ = lean_ctor_get(v_x_2860_, 1);
lean_inc_ref(v_pos_2936_);
lean_dec_ref_known(v_x_2860_, 2);
v___x_2937_ = lean_apply_2(v_h__12_2872_, v_ss_2935_, v_pos_2936_);
return v___x_2937_;
}
case 13:
{
lean_object* v_caps_2938_; lean_object* v_pos_2939_; lean_object* v___x_2940_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_caps_2938_ = lean_ctor_get(v_x_2860_, 0);
lean_inc(v_caps_2938_);
v_pos_2939_ = lean_ctor_get(v_x_2860_, 1);
lean_inc_ref(v_pos_2939_);
lean_dec_ref_known(v_x_2860_, 2);
v___x_2940_ = lean_apply_2(v_h__13_2873_, v_caps_2938_, v_pos_2939_);
return v___x_2940_;
}
case 7:
{
lean_object* v_s_2941_; lean_object* v_pos_2942_; lean_object* v___x_2943_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_s_2941_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_s_2941_);
v_pos_2942_ = lean_ctor_get(v_x_2860_, 1);
lean_inc_ref(v_pos_2942_);
lean_dec_ref_known(v_x_2860_, 2);
v___x_2943_ = lean_apply_2(v_h__14_2874_, v_s_2941_, v_pos_2942_);
return v___x_2943_;
}
case 8:
{
lean_object* v_self_2944_; lean_object* v_ss_2945_; lean_object* v_pos_2946_; lean_object* v___x_2947_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_self_2944_ = lean_ctor_get(v_x_2860_, 0);
lean_inc(v_self_2944_);
v_ss_2945_ = lean_ctor_get(v_x_2860_, 1);
lean_inc(v_ss_2945_);
v_pos_2946_ = lean_ctor_get(v_x_2860_, 2);
lean_inc_ref(v_pos_2946_);
lean_dec_ref_known(v_x_2860_, 3);
v___x_2947_ = lean_apply_3(v_h__15_2875_, v_self_2944_, v_ss_2945_, v_pos_2946_);
return v___x_2947_;
}
case 24:
{
lean_object* v_h_2948_; lean_object* v_s_2949_; lean_object* v_p_2950_; lean_object* v_pos_2951_; lean_object* v___x_2952_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_h_2948_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_h_2948_);
v_s_2949_ = lean_ctor_get(v_x_2860_, 1);
lean_inc_ref(v_s_2949_);
v_p_2950_ = lean_ctor_get(v_x_2860_, 2);
lean_inc(v_p_2950_);
v_pos_2951_ = lean_ctor_get(v_x_2860_, 3);
lean_inc_ref(v_pos_2951_);
lean_dec_ref_known(v_x_2860_, 4);
v___x_2952_ = lean_apply_4(v_h__16_2876_, v_h_2948_, v_s_2949_, v_p_2950_, v_pos_2951_);
return v___x_2952_;
}
case 25:
{
lean_object* v_h_2953_; lean_object* v_g_2954_; lean_object* v_pos_2955_; lean_object* v___x_2956_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_h_2953_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_h_2953_);
v_g_2954_ = lean_ctor_get(v_x_2860_, 1);
lean_inc_ref(v_g_2954_);
v_pos_2955_ = lean_ctor_get(v_x_2860_, 2);
lean_inc_ref(v_pos_2955_);
lean_dec_ref_known(v_x_2860_, 3);
v___x_2956_ = lean_apply_3(v_h__17_2877_, v_h_2953_, v_g_2954_, v_pos_2955_);
return v___x_2956_;
}
case 26:
{
lean_object* v_h_2957_; lean_object* v_pos_2958_; lean_object* v___x_2959_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_h_2957_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_h_2957_);
v_pos_2958_ = lean_ctor_get(v_x_2860_, 1);
lean_inc_ref(v_pos_2958_);
lean_dec_ref_known(v_x_2860_, 2);
v___x_2959_ = lean_apply_2(v_h__18_2878_, v_h_2957_, v_pos_2958_);
return v___x_2959_;
}
case 27:
{
lean_object* v_h_2960_; lean_object* v_pos_2961_; lean_object* v___x_2962_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_h_2960_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_h_2960_);
v_pos_2961_ = lean_ctor_get(v_x_2860_, 1);
lean_inc_ref(v_pos_2961_);
lean_dec_ref_known(v_x_2860_, 2);
v___x_2962_ = lean_apply_2(v_h__19_2879_, v_h_2960_, v_pos_2961_);
return v___x_2962_;
}
case 28:
{
lean_object* v_x_2963_; lean_object* v_pos_2964_; lean_object* v___x_2965_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_x_2963_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_x_2963_);
v_pos_2964_ = lean_ctor_get(v_x_2860_, 1);
lean_inc_ref(v_pos_2964_);
lean_dec_ref_known(v_x_2860_, 2);
v___x_2965_ = lean_apply_2(v_h__20_2880_, v_x_2963_, v_pos_2964_);
return v___x_2965_;
}
case 29:
{
lean_object* v_h_2966_; lean_object* v_s_2967_; lean_object* v_p_2968_; lean_object* v_ps_2969_; lean_object* v_pos_2970_; lean_object* v___x_2971_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_h_2966_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_h_2966_);
v_s_2967_ = lean_ctor_get(v_x_2860_, 1);
lean_inc_ref(v_s_2967_);
v_p_2968_ = lean_ctor_get(v_x_2860_, 2);
lean_inc(v_p_2968_);
v_ps_2969_ = lean_ctor_get(v_x_2860_, 3);
lean_inc(v_ps_2969_);
v_pos_2970_ = lean_ctor_get(v_x_2860_, 4);
lean_inc_ref(v_pos_2970_);
lean_dec_ref_known(v_x_2860_, 5);
v___x_2971_ = lean_apply_5(v_h__21_2881_, v_h_2966_, v_s_2967_, v_p_2968_, v_ps_2969_, v_pos_2970_);
return v___x_2971_;
}
case 30:
{
lean_object* v_h_2972_; lean_object* v_srcs_2973_; lean_object* v_pos_2974_; lean_object* v___x_2975_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__23_2883_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_h_2972_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_h_2972_);
v_srcs_2973_ = lean_ctor_get(v_x_2860_, 1);
lean_inc(v_srcs_2973_);
v_pos_2974_ = lean_ctor_get(v_x_2860_, 2);
lean_inc_ref(v_pos_2974_);
lean_dec_ref_known(v_x_2860_, 3);
v___x_2975_ = lean_apply_3(v_h__22_2882_, v_h_2972_, v_srcs_2973_, v_pos_2974_);
return v___x_2975_;
}
case 31:
{
lean_object* v_s_2976_; lean_object* v_p_2977_; lean_object* v_idx_2978_; uint8_t v_view_2979_; lean_object* v_ws_2980_; lean_object* v_pos_2981_; lean_object* v___x_2982_; lean_object* v___x_2983_; 
lean_dec(v_h__24_2884_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
v_s_2976_ = lean_ctor_get(v_x_2860_, 0);
lean_inc_ref(v_s_2976_);
v_p_2977_ = lean_ctor_get(v_x_2860_, 1);
lean_inc(v_p_2977_);
v_idx_2978_ = lean_ctor_get(v_x_2860_, 2);
lean_inc_ref(v_idx_2978_);
v_view_2979_ = lean_ctor_get_uint8(v_x_2860_, sizeof(void*)*5);
v_ws_2980_ = lean_ctor_get(v_x_2860_, 3);
lean_inc(v_ws_2980_);
v_pos_2981_ = lean_ctor_get(v_x_2860_, 4);
lean_inc_ref(v_pos_2981_);
lean_dec_ref_known(v_x_2860_, 5);
v___x_2982_ = lean_box(v_view_2979_);
v___x_2983_ = lean_apply_6(v_h__23_2883_, v_s_2976_, v_p_2977_, v_idx_2978_, v___x_2982_, v_ws_2980_, v_pos_2981_);
return v___x_2983_;
}
default: 
{
lean_object* v___x_2984_; 
lean_dec(v_h__23_2883_);
lean_dec(v_h__22_2882_);
lean_dec(v_h__21_2881_);
lean_dec(v_h__20_2880_);
lean_dec(v_h__19_2879_);
lean_dec(v_h__18_2878_);
lean_dec(v_h__17_2877_);
lean_dec(v_h__16_2876_);
lean_dec(v_h__15_2875_);
lean_dec(v_h__14_2874_);
lean_dec(v_h__13_2873_);
lean_dec(v_h__12_2872_);
lean_dec(v_h__11_2871_);
lean_dec(v_h__10_2870_);
lean_dec(v_h__9_2869_);
lean_dec(v_h__8_2868_);
lean_dec(v_h__7_2867_);
lean_dec(v_h__6_2866_);
lean_dec(v_h__5_2865_);
lean_dec(v_h__4_2864_);
lean_dec(v_h__3_2863_);
lean_dec(v_h__2_2862_);
lean_dec(v_h__1_2861_);
{
lean_object* _aargs[] = {v_x_2860_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0)};
v___x_2984_ = lean_apply_m(v_h__24_2884_, 24, _aargs);
}
return v___x_2984_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter___boxed(lean_object** _args){
lean_object* v_motive_2985_ = _args[0];
lean_object* v_x_2986_ = _args[1];
lean_object* v_h__1_2987_ = _args[2];
lean_object* v_h__2_2988_ = _args[3];
lean_object* v_h__3_2989_ = _args[4];
lean_object* v_h__4_2990_ = _args[5];
lean_object* v_h__5_2991_ = _args[6];
lean_object* v_h__6_2992_ = _args[7];
lean_object* v_h__7_2993_ = _args[8];
lean_object* v_h__8_2994_ = _args[9];
lean_object* v_h__9_2995_ = _args[10];
lean_object* v_h__10_2996_ = _args[11];
lean_object* v_h__11_2997_ = _args[12];
lean_object* v_h__12_2998_ = _args[13];
lean_object* v_h__13_2999_ = _args[14];
lean_object* v_h__14_3000_ = _args[15];
lean_object* v_h__15_3001_ = _args[16];
lean_object* v_h__16_3002_ = _args[17];
lean_object* v_h__17_3003_ = _args[18];
lean_object* v_h__18_3004_ = _args[19];
lean_object* v_h__19_3005_ = _args[20];
lean_object* v_h__20_3006_ = _args[21];
lean_object* v_h__21_3007_ = _args[22];
lean_object* v_h__22_3008_ = _args[23];
lean_object* v_h__23_3009_ = _args[24];
lean_object* v_h__24_3010_ = _args[25];
_start:
{
lean_object* v_res_3011_; 
v_res_3011_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter(v_motive_2985_, v_x_2986_, v_h__1_2987_, v_h__2_2988_, v_h__3_2989_, v_h__4_2990_, v_h__5_2991_, v_h__6_2992_, v_h__7_2993_, v_h__8_2994_, v_h__9_2995_, v_h__10_2996_, v_h__11_2997_, v_h__12_2998_, v_h__13_2999_, v_h__14_3000_, v_h__15_3001_, v_h__16_3002_, v_h__17_3003_, v_h__18_3004_, v_h__19_3005_, v_h__20_3006_, v_h__21_3007_, v_h__22_3008_, v_h__23_3009_, v_h__24_3010_);
return v_res_3011_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_brks0(lean_object* v_c_3012_){
_start:
{
lean_object* v_loops_3013_; 
v_loops_3013_ = lean_ctor_get(v_c_3012_, 1);
if (lean_obj_tag(v_loops_3013_) == 0)
{
lean_object* v___x_3014_; 
v___x_3014_ = lean_box(0);
return v___x_3014_;
}
else
{
lean_object* v_head_3015_; lean_object* v_snd_3016_; lean_object* v_fst_3017_; 
v_head_3015_ = lean_ctor_get(v_loops_3013_, 0);
v_snd_3016_ = lean_ctor_get(v_head_3015_, 1);
v_fst_3017_ = lean_ctor_get(v_snd_3016_, 0);
lean_inc(v_fst_3017_);
return v_fst_3017_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_brks0___boxed(lean_object* v_c_3018_){
_start:
{
lean_object* v_res_3019_; 
v_res_3019_ = lp_honk_x2dproof_Honk_Verify_brks0(v_c_3018_);
lean_dec_ref(v_c_3018_);
return v_res_3019_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_conts0(lean_object* v_c_3020_){
_start:
{
lean_object* v_loops_3021_; 
v_loops_3021_ = lean_ctor_get(v_c_3020_, 1);
if (lean_obj_tag(v_loops_3021_) == 0)
{
lean_object* v___x_3022_; 
v___x_3022_ = lean_box(0);
return v___x_3022_;
}
else
{
lean_object* v_head_3023_; lean_object* v_snd_3024_; lean_object* v_snd_3025_; 
v_head_3023_ = lean_ctor_get(v_loops_3021_, 0);
v_snd_3024_ = lean_ctor_get(v_head_3023_, 1);
v_snd_3025_ = lean_ctor_get(v_snd_3024_, 1);
lean_inc(v_snd_3025_);
return v_snd_3025_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_conts0___boxed(lean_object* v_c_3026_){
_start:
{
lean_object* v_res_3027_; 
v_res_3027_ = lp_honk_x2dproof_Honk_Verify_conts0(v_c_3026_);
lean_dec_ref(v_c_3026_);
return v_res_3027_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter___redArg(lean_object* v_x_3028_, lean_object* v_x_3029_, lean_object* v_h__1_3030_, lean_object* v_h__2_3031_, lean_object* v_h__3_3032_){
_start:
{
lean_object* v_zero_3033_; uint8_t v_isZero_3034_; 
v_zero_3033_ = lean_unsigned_to_nat(0u);
v_isZero_3034_ = lean_nat_dec_eq(v_x_3028_, v_zero_3033_);
if (v_isZero_3034_ == 1)
{
lean_object* v___x_3035_; 
lean_dec(v_h__3_3032_);
lean_dec(v_h__2_3031_);
v___x_3035_ = lean_apply_1(v_h__1_3030_, v_x_3029_);
return v___x_3035_;
}
else
{
lean_object* v_one_3036_; lean_object* v_n_3037_; 
lean_dec(v_h__1_3030_);
v_one_3036_ = lean_unsigned_to_nat(1u);
v_n_3037_ = lean_nat_sub(v_x_3028_, v_one_3036_);
if (lean_obj_tag(v_x_3029_) == 0)
{
lean_object* v___x_3038_; 
lean_dec(v_h__3_3032_);
v___x_3038_ = lean_apply_1(v_h__2_3031_, v_n_3037_);
return v___x_3038_;
}
else
{
lean_object* v_head_3039_; lean_object* v_tail_3040_; lean_object* v___x_3041_; 
lean_dec(v_h__2_3031_);
v_head_3039_ = lean_ctor_get(v_x_3029_, 0);
lean_inc(v_head_3039_);
v_tail_3040_ = lean_ctor_get(v_x_3029_, 1);
lean_inc(v_tail_3040_);
lean_dec_ref_known(v_x_3029_, 2);
v___x_3041_ = lean_apply_3(v_h__3_3032_, v_n_3037_, v_head_3039_, v_tail_3040_);
return v___x_3041_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter___redArg___boxed(lean_object* v_x_3042_, lean_object* v_x_3043_, lean_object* v_h__1_3044_, lean_object* v_h__2_3045_, lean_object* v_h__3_3046_){
_start:
{
lean_object* v_res_3047_; 
v_res_3047_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter___redArg(v_x_3042_, v_x_3043_, v_h__1_3044_, v_h__2_3045_, v_h__3_3046_);
lean_dec(v_x_3042_);
return v_res_3047_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter(lean_object* v_00_u03b1_3048_, lean_object* v_motive_3049_, lean_object* v_x_3050_, lean_object* v_x_3051_, lean_object* v_h__1_3052_, lean_object* v_h__2_3053_, lean_object* v_h__3_3054_){
_start:
{
lean_object* v_zero_3055_; uint8_t v_isZero_3056_; 
v_zero_3055_ = lean_unsigned_to_nat(0u);
v_isZero_3056_ = lean_nat_dec_eq(v_x_3050_, v_zero_3055_);
if (v_isZero_3056_ == 1)
{
lean_object* v___x_3057_; 
lean_dec(v_h__3_3054_);
lean_dec(v_h__2_3053_);
v___x_3057_ = lean_apply_1(v_h__1_3052_, v_x_3051_);
return v___x_3057_;
}
else
{
lean_object* v_one_3058_; lean_object* v_n_3059_; 
lean_dec(v_h__1_3052_);
v_one_3058_ = lean_unsigned_to_nat(1u);
v_n_3059_ = lean_nat_sub(v_x_3050_, v_one_3058_);
if (lean_obj_tag(v_x_3051_) == 0)
{
lean_object* v___x_3060_; 
lean_dec(v_h__3_3054_);
v___x_3060_ = lean_apply_1(v_h__2_3053_, v_n_3059_);
return v___x_3060_;
}
else
{
lean_object* v_head_3061_; lean_object* v_tail_3062_; lean_object* v___x_3063_; 
lean_dec(v_h__2_3053_);
v_head_3061_ = lean_ctor_get(v_x_3051_, 0);
lean_inc(v_head_3061_);
v_tail_3062_ = lean_ctor_get(v_x_3051_, 1);
lean_inc(v_tail_3062_);
lean_dec_ref_known(v_x_3051_, 2);
v___x_3063_ = lean_apply_3(v_h__3_3054_, v_n_3059_, v_head_3061_, v_tail_3062_);
return v___x_3063_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter___boxed(lean_object* v_00_u03b1_3064_, lean_object* v_motive_3065_, lean_object* v_x_3066_, lean_object* v_x_3067_, lean_object* v_h__1_3068_, lean_object* v_h__2_3069_, lean_object* v_h__3_3070_){
_start:
{
lean_object* v_res_3071_; 
v_res_3071_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter(v_00_u03b1_3064_, v_motive_3065_, v_x_3066_, v_x_3067_, v_h__1_3068_, v_h__2_3069_, v_h__3_3070_);
lean_dec(v_x_3066_);
return v_res_3071_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_frameAt(lean_object* v_x_3078_, lean_object* v_x_3079_){
_start:
{
if (lean_obj_tag(v_x_3078_) == 0)
{
lean_object* v___x_3080_; 
lean_dec(v_x_3079_);
v___x_3080_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_frameAt___closed__2));
return v___x_3080_;
}
else
{
lean_object* v_head_3081_; lean_object* v_tail_3082_; lean_object* v_zero_3083_; uint8_t v_isZero_3084_; 
v_head_3081_ = lean_ctor_get(v_x_3078_, 0);
v_tail_3082_ = lean_ctor_get(v_x_3078_, 1);
v_zero_3083_ = lean_unsigned_to_nat(0u);
v_isZero_3084_ = lean_nat_dec_eq(v_x_3079_, v_zero_3083_);
if (v_isZero_3084_ == 1)
{
lean_dec(v_x_3079_);
lean_inc(v_head_3081_);
return v_head_3081_;
}
else
{
lean_object* v_one_3085_; lean_object* v_n_3086_; 
v_one_3085_ = lean_unsigned_to_nat(1u);
v_n_3086_ = lean_nat_sub(v_x_3079_, v_one_3085_);
lean_dec(v_x_3079_);
v_x_3078_ = v_tail_3082_;
v_x_3079_ = v_n_3086_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_frameAt___boxed(lean_object* v_x_3088_, lean_object* v_x_3089_){
_start:
{
lean_object* v_res_3090_; 
v_res_3090_ = lp_honk_x2dproof_Honk_Verify_frameAt(v_x_3088_, v_x_3089_);
lean_dec(v_x_3088_);
return v_res_3090_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_frameAt_match__1_splitter___redArg(lean_object* v_x_3091_, lean_object* v_x_3092_, lean_object* v_h__1_3093_, lean_object* v_h__2_3094_, lean_object* v_h__3_3095_){
_start:
{
if (lean_obj_tag(v_x_3091_) == 0)
{
lean_object* v___x_3096_; 
lean_dec(v_h__3_3095_);
lean_dec(v_h__2_3094_);
v___x_3096_ = lean_apply_1(v_h__1_3093_, v_x_3092_);
return v___x_3096_;
}
else
{
lean_object* v_head_3097_; lean_object* v_tail_3098_; lean_object* v_zero_3099_; uint8_t v_isZero_3100_; 
lean_dec(v_h__1_3093_);
v_head_3097_ = lean_ctor_get(v_x_3091_, 0);
lean_inc(v_head_3097_);
v_tail_3098_ = lean_ctor_get(v_x_3091_, 1);
lean_inc(v_tail_3098_);
lean_dec_ref_known(v_x_3091_, 2);
v_zero_3099_ = lean_unsigned_to_nat(0u);
v_isZero_3100_ = lean_nat_dec_eq(v_x_3092_, v_zero_3099_);
if (v_isZero_3100_ == 1)
{
lean_object* v___x_3101_; 
lean_dec(v_h__3_3095_);
lean_dec(v_x_3092_);
v___x_3101_ = lean_apply_2(v_h__2_3094_, v_head_3097_, v_tail_3098_);
return v___x_3101_;
}
else
{
lean_object* v_one_3102_; lean_object* v_n_3103_; lean_object* v___x_3104_; 
lean_dec(v_h__2_3094_);
v_one_3102_ = lean_unsigned_to_nat(1u);
v_n_3103_ = lean_nat_sub(v_x_3092_, v_one_3102_);
lean_dec(v_x_3092_);
v___x_3104_ = lean_apply_3(v_h__3_3095_, v_head_3097_, v_tail_3098_, v_n_3103_);
return v___x_3104_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_frameAt_match__1_splitter(lean_object* v_motive_3105_, lean_object* v_x_3106_, lean_object* v_x_3107_, lean_object* v_h__1_3108_, lean_object* v_h__2_3109_, lean_object* v_h__3_3110_){
_start:
{
if (lean_obj_tag(v_x_3106_) == 0)
{
lean_object* v___x_3111_; 
lean_dec(v_h__3_3110_);
lean_dec(v_h__2_3109_);
v___x_3111_ = lean_apply_1(v_h__1_3108_, v_x_3107_);
return v___x_3111_;
}
else
{
lean_object* v_head_3112_; lean_object* v_tail_3113_; lean_object* v_zero_3114_; uint8_t v_isZero_3115_; 
lean_dec(v_h__1_3108_);
v_head_3112_ = lean_ctor_get(v_x_3106_, 0);
lean_inc(v_head_3112_);
v_tail_3113_ = lean_ctor_get(v_x_3106_, 1);
lean_inc(v_tail_3113_);
lean_dec_ref_known(v_x_3106_, 2);
v_zero_3114_ = lean_unsigned_to_nat(0u);
v_isZero_3115_ = lean_nat_dec_eq(v_x_3107_, v_zero_3114_);
if (v_isZero_3115_ == 1)
{
lean_object* v___x_3116_; 
lean_dec(v_h__3_3110_);
lean_dec(v_x_3107_);
v___x_3116_ = lean_apply_2(v_h__2_3109_, v_head_3112_, v_tail_3113_);
return v___x_3116_;
}
else
{
lean_object* v_one_3117_; lean_object* v_n_3118_; lean_object* v___x_3119_; 
lean_dec(v_h__2_3109_);
v_one_3117_ = lean_unsigned_to_nat(1u);
v_n_3118_ = lean_nat_sub(v_x_3107_, v_one_3117_);
lean_dec(v_x_3107_);
v___x_3119_ = lean_apply_3(v_h__3_3110_, v_head_3112_, v_tail_3113_, v_n_3118_);
return v___x_3119_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_callEndO_match__1_splitter___redArg(lean_object* v_x_3120_, lean_object* v_h__1_3121_, lean_object* v_h__2_3122_){
_start:
{
if (lean_obj_tag(v_x_3120_) == 0)
{
lean_object* v___x_3123_; lean_object* v___x_3124_; 
lean_dec(v_h__2_3122_);
v___x_3123_ = lean_box(0);
v___x_3124_ = lean_apply_1(v_h__1_3121_, v___x_3123_);
return v___x_3124_;
}
else
{
lean_object* v_val_3125_; lean_object* v___x_3126_; 
lean_dec(v_h__1_3121_);
v_val_3125_ = lean_ctor_get(v_x_3120_, 0);
lean_inc(v_val_3125_);
lean_dec_ref_known(v_x_3120_, 1);
v___x_3126_ = lean_apply_1(v_h__2_3122_, v_val_3125_);
return v___x_3126_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_callEndO_match__1_splitter(lean_object* v_motive_3127_, lean_object* v_x_3128_, lean_object* v_h__1_3129_, lean_object* v_h__2_3130_){
_start:
{
if (lean_obj_tag(v_x_3128_) == 0)
{
lean_object* v___x_3131_; lean_object* v___x_3132_; 
lean_dec(v_h__2_3130_);
v___x_3131_ = lean_box(0);
v___x_3132_ = lean_apply_1(v_h__1_3129_, v___x_3131_);
return v___x_3132_;
}
else
{
lean_object* v_val_3133_; lean_object* v___x_3134_; 
lean_dec(v_h__1_3129_);
v_val_3133_ = lean_ctor_get(v_x_3128_, 0);
lean_inc(v_val_3133_);
lean_dec_ref_known(v_x_3128_, 1);
v___x_3134_ = lean_apply_1(v_h__2_3130_, v_val_3133_);
return v___x_3134_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Out_scoped_match__1_splitter___redArg(lean_object* v_x_3135_, lean_object* v_h__1_3136_, lean_object* v_h__2_3137_, lean_object* v_h__3_3138_, lean_object* v_h__4_3139_){
_start:
{
switch(lean_obj_tag(v_x_3135_))
{
case 0:
{
lean_object* v_m_3140_; lean_object* v___x_3141_; 
lean_dec(v_h__4_3139_);
lean_dec(v_h__3_3138_);
lean_dec(v_h__2_3137_);
v_m_3140_ = lean_ctor_get(v_x_3135_, 0);
lean_inc_ref(v_m_3140_);
lean_dec_ref_known(v_x_3135_, 1);
v___x_3141_ = lean_apply_1(v_h__1_3136_, v_m_3140_);
return v___x_3141_;
}
case 1:
{
lean_object* v_l_3142_; lean_object* v_m_3143_; lean_object* v___x_3144_; 
lean_dec(v_h__4_3139_);
lean_dec(v_h__3_3138_);
lean_dec(v_h__1_3136_);
v_l_3142_ = lean_ctor_get(v_x_3135_, 0);
lean_inc_ref(v_l_3142_);
v_m_3143_ = lean_ctor_get(v_x_3135_, 1);
lean_inc_ref(v_m_3143_);
lean_dec_ref_known(v_x_3135_, 2);
v___x_3144_ = lean_apply_2(v_h__2_3137_, v_l_3142_, v_m_3143_);
return v___x_3144_;
}
case 2:
{
lean_object* v_l_3145_; lean_object* v_m_3146_; lean_object* v___x_3147_; 
lean_dec(v_h__4_3139_);
lean_dec(v_h__2_3137_);
lean_dec(v_h__1_3136_);
v_l_3145_ = lean_ctor_get(v_x_3135_, 0);
lean_inc_ref(v_l_3145_);
v_m_3146_ = lean_ctor_get(v_x_3135_, 1);
lean_inc_ref(v_m_3146_);
lean_dec_ref_known(v_x_3135_, 2);
v___x_3147_ = lean_apply_2(v_h__3_3138_, v_l_3145_, v_m_3146_);
return v___x_3147_;
}
default: 
{
lean_object* v___x_3148_; 
lean_dec(v_h__3_3138_);
lean_dec(v_h__2_3137_);
lean_dec(v_h__1_3136_);
v___x_3148_ = lean_apply_4(v_h__4_3139_, v_x_3135_, lean_box(0), lean_box(0), lean_box(0));
return v___x_3148_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Out_scoped_match__1_splitter(lean_object* v_motive_3149_, lean_object* v_x_3150_, lean_object* v_h__1_3151_, lean_object* v_h__2_3152_, lean_object* v_h__3_3153_, lean_object* v_h__4_3154_){
_start:
{
switch(lean_obj_tag(v_x_3150_))
{
case 0:
{
lean_object* v_m_3155_; lean_object* v___x_3156_; 
lean_dec(v_h__4_3154_);
lean_dec(v_h__3_3153_);
lean_dec(v_h__2_3152_);
v_m_3155_ = lean_ctor_get(v_x_3150_, 0);
lean_inc_ref(v_m_3155_);
lean_dec_ref_known(v_x_3150_, 1);
v___x_3156_ = lean_apply_1(v_h__1_3151_, v_m_3155_);
return v___x_3156_;
}
case 1:
{
lean_object* v_l_3157_; lean_object* v_m_3158_; lean_object* v___x_3159_; 
lean_dec(v_h__4_3154_);
lean_dec(v_h__3_3153_);
lean_dec(v_h__1_3151_);
v_l_3157_ = lean_ctor_get(v_x_3150_, 0);
lean_inc_ref(v_l_3157_);
v_m_3158_ = lean_ctor_get(v_x_3150_, 1);
lean_inc_ref(v_m_3158_);
lean_dec_ref_known(v_x_3150_, 2);
v___x_3159_ = lean_apply_2(v_h__2_3152_, v_l_3157_, v_m_3158_);
return v___x_3159_;
}
case 2:
{
lean_object* v_l_3160_; lean_object* v_m_3161_; lean_object* v___x_3162_; 
lean_dec(v_h__4_3154_);
lean_dec(v_h__2_3152_);
lean_dec(v_h__1_3151_);
v_l_3160_ = lean_ctor_get(v_x_3150_, 0);
lean_inc_ref(v_l_3160_);
v_m_3161_ = lean_ctor_get(v_x_3150_, 1);
lean_inc_ref(v_m_3161_);
lean_dec_ref_known(v_x_3150_, 2);
v___x_3162_ = lean_apply_2(v_h__3_3153_, v_l_3160_, v_m_3161_);
return v___x_3162_;
}
default: 
{
lean_object* v___x_3163_; 
lean_dec(v_h__3_3153_);
lean_dec(v_h__2_3152_);
lean_dec(v_h__1_3151_);
v___x_3163_ = lean_apply_4(v_h__4_3154_, v_x_3150_, lean_box(0), lean_box(0), lean_box(0));
return v___x_3163_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_selfBad_match__1_splitter___redArg(lean_object* v_x_3164_, lean_object* v_h__1_3165_, lean_object* v_h__2_3166_, lean_object* v_h__3_3167_, lean_object* v_h__4_3168_, lean_object* v_h__5_3169_, lean_object* v_h__6_3170_, lean_object* v_h__7_3171_){
_start:
{
switch(lean_obj_tag(v_x_3164_))
{
case 9:
{
uint8_t v_isMut_3172_; lean_object* v_s_3173_; lean_object* v_p_3174_; lean_object* v_idx_3175_; uint8_t v_view_3176_; lean_object* v_pos_3177_; lean_object* v___x_3178_; lean_object* v___x_3179_; lean_object* v___x_3180_; 
lean_dec(v_h__7_3171_);
lean_dec(v_h__6_3170_);
lean_dec(v_h__5_3169_);
lean_dec(v_h__4_3168_);
lean_dec(v_h__3_3167_);
lean_dec(v_h__2_3166_);
v_isMut_3172_ = lean_ctor_get_uint8(v_x_3164_, sizeof(void*)*4);
v_s_3173_ = lean_ctor_get(v_x_3164_, 0);
lean_inc_ref(v_s_3173_);
v_p_3174_ = lean_ctor_get(v_x_3164_, 1);
lean_inc(v_p_3174_);
v_idx_3175_ = lean_ctor_get(v_x_3164_, 2);
lean_inc_ref(v_idx_3175_);
v_view_3176_ = lean_ctor_get_uint8(v_x_3164_, sizeof(void*)*4 + 1);
v_pos_3177_ = lean_ctor_get(v_x_3164_, 3);
lean_inc_ref(v_pos_3177_);
lean_dec_ref_known(v_x_3164_, 4);
v___x_3178_ = lean_box(v_isMut_3172_);
v___x_3179_ = lean_box(v_view_3176_);
v___x_3180_ = lean_apply_6(v_h__1_3165_, v___x_3178_, v_s_3173_, v_p_3174_, v_idx_3175_, v___x_3179_, v_pos_3177_);
return v___x_3180_;
}
case 31:
{
lean_object* v_s_3181_; lean_object* v_p_3182_; lean_object* v_idx_3183_; uint8_t v_view_3184_; lean_object* v_ws_3185_; lean_object* v_pos_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; 
lean_dec(v_h__7_3171_);
lean_dec(v_h__6_3170_);
lean_dec(v_h__5_3169_);
lean_dec(v_h__4_3168_);
lean_dec(v_h__3_3167_);
lean_dec(v_h__1_3165_);
v_s_3181_ = lean_ctor_get(v_x_3164_, 0);
lean_inc_ref(v_s_3181_);
v_p_3182_ = lean_ctor_get(v_x_3164_, 1);
lean_inc(v_p_3182_);
v_idx_3183_ = lean_ctor_get(v_x_3164_, 2);
lean_inc_ref(v_idx_3183_);
v_view_3184_ = lean_ctor_get_uint8(v_x_3164_, sizeof(void*)*5);
v_ws_3185_ = lean_ctor_get(v_x_3164_, 3);
lean_inc(v_ws_3185_);
v_pos_3186_ = lean_ctor_get(v_x_3164_, 4);
lean_inc_ref(v_pos_3186_);
lean_dec_ref_known(v_x_3164_, 5);
v___x_3187_ = lean_box(v_view_3184_);
v___x_3188_ = lean_apply_6(v_h__2_3166_, v_s_3181_, v_p_3182_, v_idx_3183_, v___x_3187_, v_ws_3185_, v_pos_3186_);
return v___x_3188_;
}
case 11:
{
lean_object* v_s_3189_; lean_object* v_p_3190_; lean_object* v_pos_3191_; lean_object* v___x_3192_; 
lean_dec(v_h__7_3171_);
lean_dec(v_h__6_3170_);
lean_dec(v_h__5_3169_);
lean_dec(v_h__4_3168_);
lean_dec(v_h__2_3166_);
lean_dec(v_h__1_3165_);
v_s_3189_ = lean_ctor_get(v_x_3164_, 0);
lean_inc_ref(v_s_3189_);
v_p_3190_ = lean_ctor_get(v_x_3164_, 1);
lean_inc(v_p_3190_);
v_pos_3191_ = lean_ctor_get(v_x_3164_, 2);
lean_inc_ref(v_pos_3191_);
lean_dec_ref_known(v_x_3164_, 3);
v___x_3192_ = lean_apply_3(v_h__3_3167_, v_s_3189_, v_p_3190_, v_pos_3191_);
return v___x_3192_;
}
case 13:
{
lean_object* v_caps_3193_; lean_object* v_pos_3194_; lean_object* v___x_3195_; 
lean_dec(v_h__7_3171_);
lean_dec(v_h__6_3170_);
lean_dec(v_h__5_3169_);
lean_dec(v_h__3_3167_);
lean_dec(v_h__2_3166_);
lean_dec(v_h__1_3165_);
v_caps_3193_ = lean_ctor_get(v_x_3164_, 0);
lean_inc(v_caps_3193_);
v_pos_3194_ = lean_ctor_get(v_x_3164_, 1);
lean_inc_ref(v_pos_3194_);
lean_dec_ref_known(v_x_3164_, 2);
v___x_3195_ = lean_apply_2(v_h__4_3168_, v_caps_3193_, v_pos_3194_);
return v___x_3195_;
}
case 27:
{
lean_object* v_h_3196_; lean_object* v_pos_3197_; lean_object* v___x_3198_; 
lean_dec(v_h__7_3171_);
lean_dec(v_h__6_3170_);
lean_dec(v_h__4_3168_);
lean_dec(v_h__3_3167_);
lean_dec(v_h__2_3166_);
lean_dec(v_h__1_3165_);
v_h_3196_ = lean_ctor_get(v_x_3164_, 0);
lean_inc_ref(v_h_3196_);
v_pos_3197_ = lean_ctor_get(v_x_3164_, 1);
lean_inc_ref(v_pos_3197_);
lean_dec_ref_known(v_x_3164_, 2);
v___x_3198_ = lean_apply_2(v_h__5_3169_, v_h_3196_, v_pos_3197_);
return v___x_3198_;
}
case 29:
{
lean_object* v_h_3199_; lean_object* v_s_3200_; lean_object* v_p_3201_; lean_object* v_ps_3202_; lean_object* v_pos_3203_; lean_object* v___x_3204_; 
lean_dec(v_h__7_3171_);
lean_dec(v_h__5_3169_);
lean_dec(v_h__4_3168_);
lean_dec(v_h__3_3167_);
lean_dec(v_h__2_3166_);
lean_dec(v_h__1_3165_);
v_h_3199_ = lean_ctor_get(v_x_3164_, 0);
lean_inc_ref(v_h_3199_);
v_s_3200_ = lean_ctor_get(v_x_3164_, 1);
lean_inc_ref(v_s_3200_);
v_p_3201_ = lean_ctor_get(v_x_3164_, 2);
lean_inc(v_p_3201_);
v_ps_3202_ = lean_ctor_get(v_x_3164_, 3);
lean_inc(v_ps_3202_);
v_pos_3203_ = lean_ctor_get(v_x_3164_, 4);
lean_inc_ref(v_pos_3203_);
lean_dec_ref_known(v_x_3164_, 5);
v___x_3204_ = lean_apply_5(v_h__6_3170_, v_h_3199_, v_s_3200_, v_p_3201_, v_ps_3202_, v_pos_3203_);
return v___x_3204_;
}
default: 
{
lean_object* v___x_3205_; 
lean_dec(v_h__6_3170_);
lean_dec(v_h__5_3169_);
lean_dec(v_h__4_3168_);
lean_dec(v_h__3_3167_);
lean_dec(v_h__2_3166_);
lean_dec(v_h__1_3165_);
v___x_3205_ = lean_apply_7(v_h__7_3171_, v_x_3164_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3205_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_selfBad_match__1_splitter(lean_object* v_motive_3206_, lean_object* v_x_3207_, lean_object* v_h__1_3208_, lean_object* v_h__2_3209_, lean_object* v_h__3_3210_, lean_object* v_h__4_3211_, lean_object* v_h__5_3212_, lean_object* v_h__6_3213_, lean_object* v_h__7_3214_){
_start:
{
switch(lean_obj_tag(v_x_3207_))
{
case 9:
{
uint8_t v_isMut_3215_; lean_object* v_s_3216_; lean_object* v_p_3217_; lean_object* v_idx_3218_; uint8_t v_view_3219_; lean_object* v_pos_3220_; lean_object* v___x_3221_; lean_object* v___x_3222_; lean_object* v___x_3223_; 
lean_dec(v_h__7_3214_);
lean_dec(v_h__6_3213_);
lean_dec(v_h__5_3212_);
lean_dec(v_h__4_3211_);
lean_dec(v_h__3_3210_);
lean_dec(v_h__2_3209_);
v_isMut_3215_ = lean_ctor_get_uint8(v_x_3207_, sizeof(void*)*4);
v_s_3216_ = lean_ctor_get(v_x_3207_, 0);
lean_inc_ref(v_s_3216_);
v_p_3217_ = lean_ctor_get(v_x_3207_, 1);
lean_inc(v_p_3217_);
v_idx_3218_ = lean_ctor_get(v_x_3207_, 2);
lean_inc_ref(v_idx_3218_);
v_view_3219_ = lean_ctor_get_uint8(v_x_3207_, sizeof(void*)*4 + 1);
v_pos_3220_ = lean_ctor_get(v_x_3207_, 3);
lean_inc_ref(v_pos_3220_);
lean_dec_ref_known(v_x_3207_, 4);
v___x_3221_ = lean_box(v_isMut_3215_);
v___x_3222_ = lean_box(v_view_3219_);
v___x_3223_ = lean_apply_6(v_h__1_3208_, v___x_3221_, v_s_3216_, v_p_3217_, v_idx_3218_, v___x_3222_, v_pos_3220_);
return v___x_3223_;
}
case 31:
{
lean_object* v_s_3224_; lean_object* v_p_3225_; lean_object* v_idx_3226_; uint8_t v_view_3227_; lean_object* v_ws_3228_; lean_object* v_pos_3229_; lean_object* v___x_3230_; lean_object* v___x_3231_; 
lean_dec(v_h__7_3214_);
lean_dec(v_h__6_3213_);
lean_dec(v_h__5_3212_);
lean_dec(v_h__4_3211_);
lean_dec(v_h__3_3210_);
lean_dec(v_h__1_3208_);
v_s_3224_ = lean_ctor_get(v_x_3207_, 0);
lean_inc_ref(v_s_3224_);
v_p_3225_ = lean_ctor_get(v_x_3207_, 1);
lean_inc(v_p_3225_);
v_idx_3226_ = lean_ctor_get(v_x_3207_, 2);
lean_inc_ref(v_idx_3226_);
v_view_3227_ = lean_ctor_get_uint8(v_x_3207_, sizeof(void*)*5);
v_ws_3228_ = lean_ctor_get(v_x_3207_, 3);
lean_inc(v_ws_3228_);
v_pos_3229_ = lean_ctor_get(v_x_3207_, 4);
lean_inc_ref(v_pos_3229_);
lean_dec_ref_known(v_x_3207_, 5);
v___x_3230_ = lean_box(v_view_3227_);
v___x_3231_ = lean_apply_6(v_h__2_3209_, v_s_3224_, v_p_3225_, v_idx_3226_, v___x_3230_, v_ws_3228_, v_pos_3229_);
return v___x_3231_;
}
case 11:
{
lean_object* v_s_3232_; lean_object* v_p_3233_; lean_object* v_pos_3234_; lean_object* v___x_3235_; 
lean_dec(v_h__7_3214_);
lean_dec(v_h__6_3213_);
lean_dec(v_h__5_3212_);
lean_dec(v_h__4_3211_);
lean_dec(v_h__2_3209_);
lean_dec(v_h__1_3208_);
v_s_3232_ = lean_ctor_get(v_x_3207_, 0);
lean_inc_ref(v_s_3232_);
v_p_3233_ = lean_ctor_get(v_x_3207_, 1);
lean_inc(v_p_3233_);
v_pos_3234_ = lean_ctor_get(v_x_3207_, 2);
lean_inc_ref(v_pos_3234_);
lean_dec_ref_known(v_x_3207_, 3);
v___x_3235_ = lean_apply_3(v_h__3_3210_, v_s_3232_, v_p_3233_, v_pos_3234_);
return v___x_3235_;
}
case 13:
{
lean_object* v_caps_3236_; lean_object* v_pos_3237_; lean_object* v___x_3238_; 
lean_dec(v_h__7_3214_);
lean_dec(v_h__6_3213_);
lean_dec(v_h__5_3212_);
lean_dec(v_h__3_3210_);
lean_dec(v_h__2_3209_);
lean_dec(v_h__1_3208_);
v_caps_3236_ = lean_ctor_get(v_x_3207_, 0);
lean_inc(v_caps_3236_);
v_pos_3237_ = lean_ctor_get(v_x_3207_, 1);
lean_inc_ref(v_pos_3237_);
lean_dec_ref_known(v_x_3207_, 2);
v___x_3238_ = lean_apply_2(v_h__4_3211_, v_caps_3236_, v_pos_3237_);
return v___x_3238_;
}
case 27:
{
lean_object* v_h_3239_; lean_object* v_pos_3240_; lean_object* v___x_3241_; 
lean_dec(v_h__7_3214_);
lean_dec(v_h__6_3213_);
lean_dec(v_h__4_3211_);
lean_dec(v_h__3_3210_);
lean_dec(v_h__2_3209_);
lean_dec(v_h__1_3208_);
v_h_3239_ = lean_ctor_get(v_x_3207_, 0);
lean_inc_ref(v_h_3239_);
v_pos_3240_ = lean_ctor_get(v_x_3207_, 1);
lean_inc_ref(v_pos_3240_);
lean_dec_ref_known(v_x_3207_, 2);
v___x_3241_ = lean_apply_2(v_h__5_3212_, v_h_3239_, v_pos_3240_);
return v___x_3241_;
}
case 29:
{
lean_object* v_h_3242_; lean_object* v_s_3243_; lean_object* v_p_3244_; lean_object* v_ps_3245_; lean_object* v_pos_3246_; lean_object* v___x_3247_; 
lean_dec(v_h__7_3214_);
lean_dec(v_h__5_3212_);
lean_dec(v_h__4_3211_);
lean_dec(v_h__3_3210_);
lean_dec(v_h__2_3209_);
lean_dec(v_h__1_3208_);
v_h_3242_ = lean_ctor_get(v_x_3207_, 0);
lean_inc_ref(v_h_3242_);
v_s_3243_ = lean_ctor_get(v_x_3207_, 1);
lean_inc_ref(v_s_3243_);
v_p_3244_ = lean_ctor_get(v_x_3207_, 2);
lean_inc(v_p_3244_);
v_ps_3245_ = lean_ctor_get(v_x_3207_, 3);
lean_inc(v_ps_3245_);
v_pos_3246_ = lean_ctor_get(v_x_3207_, 4);
lean_inc_ref(v_pos_3246_);
lean_dec_ref_known(v_x_3207_, 5);
v___x_3247_ = lean_apply_5(v_h__6_3213_, v_h_3242_, v_s_3243_, v_p_3244_, v_ps_3245_, v_pos_3246_);
return v___x_3247_;
}
default: 
{
lean_object* v___x_3248_; 
lean_dec(v_h__6_3213_);
lean_dec(v_h__5_3212_);
lean_dec(v_h__4_3211_);
lean_dec(v_h__3_3210_);
lean_dec(v_h__2_3209_);
lean_dec(v_h__1_3208_);
v___x_3248_ = lean_apply_7(v_h__7_3214_, v_x_3207_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3248_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_wPlaces_match__1_splitter___redArg(lean_object* v_x_3249_, lean_object* v_h__1_3250_, lean_object* v_h__2_3251_, lean_object* v_h__3_3252_, lean_object* v_h__4_3253_, lean_object* v_h__5_3254_, lean_object* v_h__6_3255_, lean_object* v_h__7_3256_, lean_object* v_h__8_3257_){
_start:
{
switch(lean_obj_tag(v_x_3249_))
{
case 1:
{
lean_object* v_s_3258_; lean_object* v_p_3259_; uint8_t v_df_3260_; lean_object* v_pos_3261_; lean_object* v___x_3262_; lean_object* v___x_3263_; 
lean_dec(v_h__8_3257_);
lean_dec(v_h__7_3256_);
lean_dec(v_h__6_3255_);
lean_dec(v_h__5_3254_);
lean_dec(v_h__4_3253_);
lean_dec(v_h__3_3252_);
lean_dec(v_h__2_3251_);
v_s_3258_ = lean_ctor_get(v_x_3249_, 0);
lean_inc_ref(v_s_3258_);
v_p_3259_ = lean_ctor_get(v_x_3249_, 1);
lean_inc(v_p_3259_);
v_df_3260_ = lean_ctor_get_uint8(v_x_3249_, sizeof(void*)*3);
v_pos_3261_ = lean_ctor_get(v_x_3249_, 2);
lean_inc_ref(v_pos_3261_);
lean_dec_ref_known(v_x_3249_, 3);
v___x_3262_ = lean_box(v_df_3260_);
v___x_3263_ = lean_apply_4(v_h__1_3250_, v_s_3258_, v_p_3259_, v___x_3262_, v_pos_3261_);
return v___x_3263_;
}
case 2:
{
lean_object* v_s_3264_; lean_object* v_p_3265_; lean_object* v_pos_3266_; lean_object* v___x_3267_; 
lean_dec(v_h__8_3257_);
lean_dec(v_h__7_3256_);
lean_dec(v_h__6_3255_);
lean_dec(v_h__5_3254_);
lean_dec(v_h__4_3253_);
lean_dec(v_h__3_3252_);
lean_dec(v_h__1_3250_);
v_s_3264_ = lean_ctor_get(v_x_3249_, 0);
lean_inc_ref(v_s_3264_);
v_p_3265_ = lean_ctor_get(v_x_3249_, 1);
lean_inc(v_p_3265_);
v_pos_3266_ = lean_ctor_get(v_x_3249_, 2);
lean_inc_ref(v_pos_3266_);
lean_dec_ref_known(v_x_3249_, 3);
v___x_3267_ = lean_apply_3(v_h__2_3251_, v_s_3264_, v_p_3265_, v_pos_3266_);
return v___x_3267_;
}
case 3:
{
lean_object* v_s_3268_; lean_object* v_p_3269_; lean_object* v_pos_3270_; lean_object* v___x_3271_; 
lean_dec(v_h__8_3257_);
lean_dec(v_h__7_3256_);
lean_dec(v_h__6_3255_);
lean_dec(v_h__5_3254_);
lean_dec(v_h__4_3253_);
lean_dec(v_h__2_3251_);
lean_dec(v_h__1_3250_);
v_s_3268_ = lean_ctor_get(v_x_3249_, 0);
lean_inc_ref(v_s_3268_);
v_p_3269_ = lean_ctor_get(v_x_3249_, 1);
lean_inc(v_p_3269_);
v_pos_3270_ = lean_ctor_get(v_x_3249_, 2);
lean_inc_ref(v_pos_3270_);
lean_dec_ref_known(v_x_3249_, 3);
v___x_3271_ = lean_apply_3(v_h__3_3252_, v_s_3268_, v_p_3269_, v_pos_3270_);
return v___x_3271_;
}
case 9:
{
uint8_t v_isMut_3272_; 
lean_dec(v_h__7_3256_);
lean_dec(v_h__6_3255_);
lean_dec(v_h__5_3254_);
lean_dec(v_h__3_3252_);
lean_dec(v_h__2_3251_);
lean_dec(v_h__1_3250_);
v_isMut_3272_ = lean_ctor_get_uint8(v_x_3249_, sizeof(void*)*4);
if (v_isMut_3272_ == 1)
{
lean_object* v_s_3273_; lean_object* v_p_3274_; lean_object* v_idx_3275_; uint8_t v_view_3276_; lean_object* v_pos_3277_; lean_object* v___x_3278_; lean_object* v___x_3279_; 
lean_dec(v_h__8_3257_);
v_s_3273_ = lean_ctor_get(v_x_3249_, 0);
lean_inc_ref(v_s_3273_);
v_p_3274_ = lean_ctor_get(v_x_3249_, 1);
lean_inc(v_p_3274_);
v_idx_3275_ = lean_ctor_get(v_x_3249_, 2);
lean_inc_ref(v_idx_3275_);
v_view_3276_ = lean_ctor_get_uint8(v_x_3249_, sizeof(void*)*4 + 1);
v_pos_3277_ = lean_ctor_get(v_x_3249_, 3);
lean_inc_ref(v_pos_3277_);
lean_dec_ref_known(v_x_3249_, 4);
v___x_3278_ = lean_box(v_view_3276_);
v___x_3279_ = lean_apply_5(v_h__4_3253_, v_s_3273_, v_p_3274_, v_idx_3275_, v___x_3278_, v_pos_3277_);
return v___x_3279_;
}
else
{
lean_object* v___x_3280_; 
lean_dec(v_h__4_3253_);
v___x_3280_ = lean_apply_8(v_h__8_3257_, v_x_3249_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3280_;
}
}
case 31:
{
lean_object* v_s_3281_; lean_object* v_p_3282_; lean_object* v_idx_3283_; uint8_t v_view_3284_; lean_object* v_ws_3285_; lean_object* v_pos_3286_; lean_object* v___x_3287_; lean_object* v___x_3288_; 
lean_dec(v_h__8_3257_);
lean_dec(v_h__7_3256_);
lean_dec(v_h__6_3255_);
lean_dec(v_h__4_3253_);
lean_dec(v_h__3_3252_);
lean_dec(v_h__2_3251_);
lean_dec(v_h__1_3250_);
v_s_3281_ = lean_ctor_get(v_x_3249_, 0);
lean_inc_ref(v_s_3281_);
v_p_3282_ = lean_ctor_get(v_x_3249_, 1);
lean_inc(v_p_3282_);
v_idx_3283_ = lean_ctor_get(v_x_3249_, 2);
lean_inc_ref(v_idx_3283_);
v_view_3284_ = lean_ctor_get_uint8(v_x_3249_, sizeof(void*)*5);
v_ws_3285_ = lean_ctor_get(v_x_3249_, 3);
lean_inc(v_ws_3285_);
v_pos_3286_ = lean_ctor_get(v_x_3249_, 4);
lean_inc_ref(v_pos_3286_);
lean_dec_ref_known(v_x_3249_, 5);
v___x_3287_ = lean_box(v_view_3284_);
v___x_3288_ = lean_apply_6(v_h__5_3254_, v_s_3281_, v_p_3282_, v_idx_3283_, v___x_3287_, v_ws_3285_, v_pos_3286_);
return v___x_3288_;
}
case 7:
{
lean_object* v_s_3289_; lean_object* v_pos_3290_; lean_object* v___x_3291_; 
lean_dec(v_h__8_3257_);
lean_dec(v_h__7_3256_);
lean_dec(v_h__5_3254_);
lean_dec(v_h__4_3253_);
lean_dec(v_h__3_3252_);
lean_dec(v_h__2_3251_);
lean_dec(v_h__1_3250_);
v_s_3289_ = lean_ctor_get(v_x_3249_, 0);
lean_inc_ref(v_s_3289_);
v_pos_3290_ = lean_ctor_get(v_x_3249_, 1);
lean_inc_ref(v_pos_3290_);
lean_dec_ref_known(v_x_3249_, 2);
v___x_3291_ = lean_apply_2(v_h__6_3255_, v_s_3289_, v_pos_3290_);
return v___x_3291_;
}
case 8:
{
lean_object* v_self_3292_; lean_object* v_ss_3293_; lean_object* v_pos_3294_; lean_object* v___x_3295_; 
lean_dec(v_h__8_3257_);
lean_dec(v_h__6_3255_);
lean_dec(v_h__5_3254_);
lean_dec(v_h__4_3253_);
lean_dec(v_h__3_3252_);
lean_dec(v_h__2_3251_);
lean_dec(v_h__1_3250_);
v_self_3292_ = lean_ctor_get(v_x_3249_, 0);
lean_inc(v_self_3292_);
v_ss_3293_ = lean_ctor_get(v_x_3249_, 1);
lean_inc(v_ss_3293_);
v_pos_3294_ = lean_ctor_get(v_x_3249_, 2);
lean_inc_ref(v_pos_3294_);
lean_dec_ref_known(v_x_3249_, 3);
v___x_3295_ = lean_apply_3(v_h__7_3256_, v_self_3292_, v_ss_3293_, v_pos_3294_);
return v___x_3295_;
}
default: 
{
lean_object* v___x_3296_; 
lean_dec(v_h__7_3256_);
lean_dec(v_h__6_3255_);
lean_dec(v_h__5_3254_);
lean_dec(v_h__4_3253_);
lean_dec(v_h__3_3252_);
lean_dec(v_h__2_3251_);
lean_dec(v_h__1_3250_);
v___x_3296_ = lean_apply_8(v_h__8_3257_, v_x_3249_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3296_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_wPlaces_match__1_splitter(lean_object* v_motive_3297_, lean_object* v_x_3298_, lean_object* v_h__1_3299_, lean_object* v_h__2_3300_, lean_object* v_h__3_3301_, lean_object* v_h__4_3302_, lean_object* v_h__5_3303_, lean_object* v_h__6_3304_, lean_object* v_h__7_3305_, lean_object* v_h__8_3306_){
_start:
{
switch(lean_obj_tag(v_x_3298_))
{
case 1:
{
lean_object* v_s_3307_; lean_object* v_p_3308_; uint8_t v_df_3309_; lean_object* v_pos_3310_; lean_object* v___x_3311_; lean_object* v___x_3312_; 
lean_dec(v_h__8_3306_);
lean_dec(v_h__7_3305_);
lean_dec(v_h__6_3304_);
lean_dec(v_h__5_3303_);
lean_dec(v_h__4_3302_);
lean_dec(v_h__3_3301_);
lean_dec(v_h__2_3300_);
v_s_3307_ = lean_ctor_get(v_x_3298_, 0);
lean_inc_ref(v_s_3307_);
v_p_3308_ = lean_ctor_get(v_x_3298_, 1);
lean_inc(v_p_3308_);
v_df_3309_ = lean_ctor_get_uint8(v_x_3298_, sizeof(void*)*3);
v_pos_3310_ = lean_ctor_get(v_x_3298_, 2);
lean_inc_ref(v_pos_3310_);
lean_dec_ref_known(v_x_3298_, 3);
v___x_3311_ = lean_box(v_df_3309_);
v___x_3312_ = lean_apply_4(v_h__1_3299_, v_s_3307_, v_p_3308_, v___x_3311_, v_pos_3310_);
return v___x_3312_;
}
case 2:
{
lean_object* v_s_3313_; lean_object* v_p_3314_; lean_object* v_pos_3315_; lean_object* v___x_3316_; 
lean_dec(v_h__8_3306_);
lean_dec(v_h__7_3305_);
lean_dec(v_h__6_3304_);
lean_dec(v_h__5_3303_);
lean_dec(v_h__4_3302_);
lean_dec(v_h__3_3301_);
lean_dec(v_h__1_3299_);
v_s_3313_ = lean_ctor_get(v_x_3298_, 0);
lean_inc_ref(v_s_3313_);
v_p_3314_ = lean_ctor_get(v_x_3298_, 1);
lean_inc(v_p_3314_);
v_pos_3315_ = lean_ctor_get(v_x_3298_, 2);
lean_inc_ref(v_pos_3315_);
lean_dec_ref_known(v_x_3298_, 3);
v___x_3316_ = lean_apply_3(v_h__2_3300_, v_s_3313_, v_p_3314_, v_pos_3315_);
return v___x_3316_;
}
case 3:
{
lean_object* v_s_3317_; lean_object* v_p_3318_; lean_object* v_pos_3319_; lean_object* v___x_3320_; 
lean_dec(v_h__8_3306_);
lean_dec(v_h__7_3305_);
lean_dec(v_h__6_3304_);
lean_dec(v_h__5_3303_);
lean_dec(v_h__4_3302_);
lean_dec(v_h__2_3300_);
lean_dec(v_h__1_3299_);
v_s_3317_ = lean_ctor_get(v_x_3298_, 0);
lean_inc_ref(v_s_3317_);
v_p_3318_ = lean_ctor_get(v_x_3298_, 1);
lean_inc(v_p_3318_);
v_pos_3319_ = lean_ctor_get(v_x_3298_, 2);
lean_inc_ref(v_pos_3319_);
lean_dec_ref_known(v_x_3298_, 3);
v___x_3320_ = lean_apply_3(v_h__3_3301_, v_s_3317_, v_p_3318_, v_pos_3319_);
return v___x_3320_;
}
case 9:
{
uint8_t v_isMut_3321_; 
lean_dec(v_h__7_3305_);
lean_dec(v_h__6_3304_);
lean_dec(v_h__5_3303_);
lean_dec(v_h__3_3301_);
lean_dec(v_h__2_3300_);
lean_dec(v_h__1_3299_);
v_isMut_3321_ = lean_ctor_get_uint8(v_x_3298_, sizeof(void*)*4);
if (v_isMut_3321_ == 1)
{
lean_object* v_s_3322_; lean_object* v_p_3323_; lean_object* v_idx_3324_; uint8_t v_view_3325_; lean_object* v_pos_3326_; lean_object* v___x_3327_; lean_object* v___x_3328_; 
lean_dec(v_h__8_3306_);
v_s_3322_ = lean_ctor_get(v_x_3298_, 0);
lean_inc_ref(v_s_3322_);
v_p_3323_ = lean_ctor_get(v_x_3298_, 1);
lean_inc(v_p_3323_);
v_idx_3324_ = lean_ctor_get(v_x_3298_, 2);
lean_inc_ref(v_idx_3324_);
v_view_3325_ = lean_ctor_get_uint8(v_x_3298_, sizeof(void*)*4 + 1);
v_pos_3326_ = lean_ctor_get(v_x_3298_, 3);
lean_inc_ref(v_pos_3326_);
lean_dec_ref_known(v_x_3298_, 4);
v___x_3327_ = lean_box(v_view_3325_);
v___x_3328_ = lean_apply_5(v_h__4_3302_, v_s_3322_, v_p_3323_, v_idx_3324_, v___x_3327_, v_pos_3326_);
return v___x_3328_;
}
else
{
lean_object* v___x_3329_; 
lean_dec(v_h__4_3302_);
v___x_3329_ = lean_apply_8(v_h__8_3306_, v_x_3298_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3329_;
}
}
case 31:
{
lean_object* v_s_3330_; lean_object* v_p_3331_; lean_object* v_idx_3332_; uint8_t v_view_3333_; lean_object* v_ws_3334_; lean_object* v_pos_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; 
lean_dec(v_h__8_3306_);
lean_dec(v_h__7_3305_);
lean_dec(v_h__6_3304_);
lean_dec(v_h__4_3302_);
lean_dec(v_h__3_3301_);
lean_dec(v_h__2_3300_);
lean_dec(v_h__1_3299_);
v_s_3330_ = lean_ctor_get(v_x_3298_, 0);
lean_inc_ref(v_s_3330_);
v_p_3331_ = lean_ctor_get(v_x_3298_, 1);
lean_inc(v_p_3331_);
v_idx_3332_ = lean_ctor_get(v_x_3298_, 2);
lean_inc_ref(v_idx_3332_);
v_view_3333_ = lean_ctor_get_uint8(v_x_3298_, sizeof(void*)*5);
v_ws_3334_ = lean_ctor_get(v_x_3298_, 3);
lean_inc(v_ws_3334_);
v_pos_3335_ = lean_ctor_get(v_x_3298_, 4);
lean_inc_ref(v_pos_3335_);
lean_dec_ref_known(v_x_3298_, 5);
v___x_3336_ = lean_box(v_view_3333_);
v___x_3337_ = lean_apply_6(v_h__5_3303_, v_s_3330_, v_p_3331_, v_idx_3332_, v___x_3336_, v_ws_3334_, v_pos_3335_);
return v___x_3337_;
}
case 7:
{
lean_object* v_s_3338_; lean_object* v_pos_3339_; lean_object* v___x_3340_; 
lean_dec(v_h__8_3306_);
lean_dec(v_h__7_3305_);
lean_dec(v_h__5_3303_);
lean_dec(v_h__4_3302_);
lean_dec(v_h__3_3301_);
lean_dec(v_h__2_3300_);
lean_dec(v_h__1_3299_);
v_s_3338_ = lean_ctor_get(v_x_3298_, 0);
lean_inc_ref(v_s_3338_);
v_pos_3339_ = lean_ctor_get(v_x_3298_, 1);
lean_inc_ref(v_pos_3339_);
lean_dec_ref_known(v_x_3298_, 2);
v___x_3340_ = lean_apply_2(v_h__6_3304_, v_s_3338_, v_pos_3339_);
return v___x_3340_;
}
case 8:
{
lean_object* v_self_3341_; lean_object* v_ss_3342_; lean_object* v_pos_3343_; lean_object* v___x_3344_; 
lean_dec(v_h__8_3306_);
lean_dec(v_h__6_3304_);
lean_dec(v_h__5_3303_);
lean_dec(v_h__4_3302_);
lean_dec(v_h__3_3301_);
lean_dec(v_h__2_3300_);
lean_dec(v_h__1_3299_);
v_self_3341_ = lean_ctor_get(v_x_3298_, 0);
lean_inc(v_self_3341_);
v_ss_3342_ = lean_ctor_get(v_x_3298_, 1);
lean_inc(v_ss_3342_);
v_pos_3343_ = lean_ctor_get(v_x_3298_, 2);
lean_inc_ref(v_pos_3343_);
lean_dec_ref_known(v_x_3298_, 3);
v___x_3344_ = lean_apply_3(v_h__7_3305_, v_self_3341_, v_ss_3342_, v_pos_3343_);
return v___x_3344_;
}
default: 
{
lean_object* v___x_3345_; 
lean_dec(v_h__7_3305_);
lean_dec(v_h__6_3304_);
lean_dec(v_h__5_3303_);
lean_dec(v_h__4_3302_);
lean_dec(v_h__3_3301_);
lean_dec(v_h__2_3300_);
lean_dec(v_h__1_3299_);
v___x_3345_ = lean_apply_8(v_h__8_3306_, v_x_3298_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3345_;
}
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_Out_isFault(lean_object* v_x_3346_){
_start:
{
if (lean_obj_tag(v_x_3346_) == 4)
{
uint8_t v___x_3347_; 
v___x_3347_ = 1;
return v___x_3347_;
}
else
{
uint8_t v___x_3348_; 
v___x_3348_ = 0;
return v___x_3348_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_isFault___boxed(lean_object* v_x_3349_){
_start:
{
uint8_t v_res_3350_; lean_object* v_r_3351_; 
v_res_3350_ = lp_honk_x2dproof_Honk_Verify_Out_isFault(v_x_3349_);
lean_dec(v_x_3349_);
v_r_3351_ = lean_box(v_res_3350_);
return v_r_3351_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__0(void){
_start:
{
lean_object* v___x_3352_; lean_object* v___x_3353_; 
v___x_3352_ = lean_unsigned_to_nat(3u);
v___x_3353_ = lean_nat_to_int(v___x_3352_);
return v___x_3353_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__1(void){
_start:
{
uint32_t v___x_3354_; lean_object* v___x_3355_; lean_object* v___x_3356_; 
v___x_3354_ = 114;
v___x_3355_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__0, &lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__0);
v___x_3356_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_3356_, 0, v___x_3355_);
lean_ctor_set_uint32(v___x_3356_, sizeof(void*)*1, v___x_3354_);
return v___x_3356_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__2(void){
_start:
{
lean_object* v___x_3357_; lean_object* v___x_3358_; 
v___x_3357_ = lean_unsigned_to_nat(2u);
v___x_3358_ = lean_nat_to_int(v___x_3357_);
return v___x_3358_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__3(void){
_start:
{
uint32_t v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3361_; 
v___x_3359_ = 111;
v___x_3360_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__2, &lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__2_once, _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__2);
v___x_3361_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_3361_, 0, v___x_3360_);
lean_ctor_set_uint32(v___x_3361_, sizeof(void*)*1, v___x_3359_);
return v___x_3361_;
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__4(void){
_start:
{
lean_object* v___x_3362_; lean_object* v___x_3363_; lean_object* v___x_3364_; lean_object* v___x_3365_; 
v___x_3362_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_frameAt___closed__0));
v___x_3363_ = lean_box(0);
v___x_3364_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__1, &lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__1_once, _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__1);
v___x_3365_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3365_, 0, v___x_3364_);
lean_ctor_set(v___x_3365_, 1, v___x_3363_);
lean_ctor_set(v___x_3365_, 2, v___x_3362_);
return v___x_3365_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_danglesAfter(lean_object* v_p_3366_, lean_object* v_e_3367_){
_start:
{
lean_object* v___x_3368_; lean_object* v___x_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; lean_object* v___x_3373_; 
v___x_3368_ = lp_honk_x2dproof_Honk_Verify_Own_start;
v___x_3369_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__1, &lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__1_once, _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__1);
v___x_3370_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__3, &lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__3_once, _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__3);
v___x_3371_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_frameAt___closed__0));
v___x_3372_ = lean_alloc_ctor(5, 4, 0);
lean_ctor_set(v___x_3372_, 0, v___x_3369_);
lean_ctor_set(v___x_3372_, 1, v___x_3370_);
lean_ctor_set(v___x_3372_, 2, v_p_3366_);
lean_ctor_set(v___x_3372_, 3, v___x_3371_);
v___x_3373_ = lp_honk_x2dproof_Honk_Verify_leafStep0(v___x_3368_, v___x_3372_);
if (lean_obj_tag(v___x_3373_) == 0)
{
lean_object* v_m_3374_; lean_object* v___x_3375_; 
v_m_3374_ = lean_ctor_get(v___x_3373_, 0);
lean_inc_ref(v_m_3374_);
lean_dec_ref_known(v___x_3373_, 1);
v___x_3375_ = lp_honk_x2dproof_Honk_Verify_leafStep0(v_m_3374_, v_e_3367_);
if (lean_obj_tag(v___x_3375_) == 0)
{
lean_object* v_m_3376_; lean_object* v___x_3377_; lean_object* v___x_3378_; uint8_t v___x_3379_; 
v_m_3376_ = lean_ctor_get(v___x_3375_, 0);
lean_inc_ref(v_m_3376_);
lean_dec_ref_known(v___x_3375_, 1);
v___x_3377_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__4, &lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__4_once, _init_lp_honk_x2dproof_Honk_Verify_danglesAfter___closed__4);
v___x_3378_ = lp_honk_x2dproof_Honk_Verify_leafStep0(v_m_3376_, v___x_3377_);
v___x_3379_ = lp_honk_x2dproof_Honk_Verify_Out_isFault(v___x_3378_);
lean_dec(v___x_3378_);
return v___x_3379_;
}
else
{
uint8_t v___x_3380_; 
lean_dec(v___x_3375_);
v___x_3380_ = 0;
return v___x_3380_;
}
}
else
{
uint8_t v___x_3381_; 
lean_dec(v___x_3373_);
lean_dec_ref(v_e_3367_);
v___x_3381_ = 0;
return v___x_3381_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_danglesAfter___boxed(lean_object* v_p_3382_, lean_object* v_e_3383_){
_start:
{
uint8_t v_res_3384_; lean_object* v_r_3385_; 
v_res_3384_ = lp_honk_x2dproof_Honk_Verify_danglesAfter(v_p_3382_, v_e_3383_);
v_r_3385_ = lean_box(v_res_3384_);
return v_r_3385_;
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
