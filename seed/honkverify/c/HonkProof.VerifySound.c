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
lean_object* lp_honk_x2dproof_Honk_Verify_St_ctorIdx(uint8_t);
lean_object* l_List_lengthTR___redArg(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_overlap(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_below(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_resolve(lean_object*, lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_changePlace_spec__0(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_hvOverlap(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_thruAbove(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_hvHit_spec__0(lean_object*, lean_object*);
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
uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__1(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4(lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_parsePath_match__8_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_parsePath_match__8_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_kill_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_kill_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_kill(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_hvHitM(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvHitM___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvLose(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkill_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkill_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hkill(lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_segMatch_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_segMatch_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_tempM_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_tempM_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_newTemp_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_newTemp_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_isIndex_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_isIndex_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_wild_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_wild_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_wPlaces_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_wPlaces_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_parsePath_match__8_splitter___redArg(lean_object* v_x_512_, lean_object* v_h__1_513_, lean_object* v_h__2_514_){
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
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_parsePath_match__8_splitter(lean_object* v_motive_519_, lean_object* v_x_520_, lean_object* v_h__1_521_, lean_object* v_h__2_522_){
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
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_kill_spec__0(lean_object* v_t_1073_, lean_object* v_x_1074_, lean_object* v_x_1075_){
_start:
{
if (lean_obj_tag(v_x_1075_) == 0)
{
return v_x_1074_;
}
else
{
lean_object* v_snd_1076_; lean_object* v_head_1077_; lean_object* v_tail_1078_; lean_object* v_fst_1079_; lean_object* v_fst_1080_; lean_object* v_snd_1081_; lean_object* v_sym_1082_; lean_object* v_root_1083_; lean_object* v_path_1084_; uint8_t v___x_1085_; 
v_snd_1076_ = lean_ctor_get(v_t_1073_, 1);
v_head_1077_ = lean_ctor_get(v_x_1075_, 0);
lean_inc(v_head_1077_);
v_tail_1078_ = lean_ctor_get(v_x_1075_, 1);
lean_inc(v_tail_1078_);
lean_dec_ref_known(v_x_1075_, 2);
v_fst_1079_ = lean_ctor_get(v_t_1073_, 0);
v_fst_1080_ = lean_ctor_get(v_snd_1076_, 0);
v_snd_1081_ = lean_ctor_get(v_snd_1076_, 1);
v_sym_1082_ = lean_ctor_get(v_head_1077_, 0);
lean_inc(v_sym_1082_);
v_root_1083_ = lean_ctor_get(v_head_1077_, 1);
lean_inc(v_root_1083_);
v_path_1084_ = lean_ctor_get(v_head_1077_, 2);
lean_inc(v_path_1084_);
lean_dec(v_head_1077_);
v___x_1085_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_changePlace_spec__0(v_sym_1082_, v_snd_1081_);
if (v___x_1085_ == 0)
{
uint8_t v___x_1086_; 
v___x_1086_ = lean_int_dec_eq(v_root_1083_, v_fst_1079_);
lean_dec(v_root_1083_);
if (v___x_1086_ == 0)
{
lean_dec(v_path_1084_);
lean_dec(v_sym_1082_);
v_x_1075_ = v_tail_1078_;
goto _start;
}
else
{
uint8_t v___x_1088_; 
v___x_1088_ = lp_honk_x2dproof_Honk_Verify_above(v_fst_1080_, v_path_1084_);
lean_dec(v_path_1084_);
if (v___x_1088_ == 0)
{
lean_dec(v_sym_1082_);
v_x_1075_ = v_tail_1078_;
goto _start;
}
else
{
lean_object* v___x_1090_; 
v___x_1090_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_x_1074_, v_sym_1082_, v___x_1085_);
v_x_1074_ = v___x_1090_;
v_x_1075_ = v_tail_1078_;
goto _start;
}
}
}
else
{
lean_dec(v_path_1084_);
lean_dec(v_root_1083_);
lean_dec(v_sym_1082_);
v_x_1075_ = v_tail_1078_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_kill_spec__0___boxed(lean_object* v_t_1093_, lean_object* v_x_1094_, lean_object* v_x_1095_){
_start:
{
lean_object* v_res_1096_; 
v_res_1096_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_kill_spec__0(v_t_1093_, v_x_1094_, v_x_1095_);
lean_dec_ref(v_t_1093_);
return v_res_1096_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_kill(lean_object* v_ls_1097_, lean_object* v_r_1098_, lean_object* v_p_1099_, lean_object* v_m_1100_){
_start:
{
lean_object* v_t_1101_; lean_object* v___x_1102_; 
lean_inc(v_ls_1097_);
v_t_1101_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_1097_, v_r_1098_, v_p_1099_);
v___x_1102_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_kill_spec__0(v_t_1101_, v_m_1100_, v_ls_1097_);
lean_dec_ref(v_t_1101_);
return v___x_1102_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_hvHitM(lean_object* v_r_1103_, lean_object* v_p_1104_, lean_object* v_e_1105_){
_start:
{
lean_object* v_snd_1106_; lean_object* v_fst_1107_; lean_object* v_snd_1108_; uint8_t v___x_1109_; 
v_snd_1106_ = lean_ctor_get(v_e_1105_, 1);
v_fst_1107_ = lean_ctor_get(v_snd_1106_, 0);
v_snd_1108_ = lean_ctor_get(v_snd_1106_, 1);
v___x_1109_ = lean_int_dec_eq(v_fst_1107_, v_r_1103_);
if (v___x_1109_ == 0)
{
return v___x_1109_;
}
else
{
lean_object* v_fst_1110_; uint8_t v___x_1111_; 
v_fst_1110_ = lean_ctor_get(v_snd_1108_, 0);
v___x_1111_ = lp_honk_x2dproof_Honk_Verify_hvOverlap(v_fst_1110_, v_p_1104_);
if (v___x_1111_ == 0)
{
return v___x_1111_;
}
else
{
lean_object* v___x_1112_; uint8_t v___x_1113_; 
v___x_1112_ = l_List_lengthTR___redArg(v_p_1104_);
v___x_1113_ = lp_honk_x2dproof_Honk_Verify_thruAbove(v_fst_1110_, v___x_1112_);
if (v___x_1113_ == 0)
{
lean_object* v___x_1114_; uint8_t v___x_1115_; 
v___x_1114_ = l_List_lengthTR___redArg(v_fst_1110_);
v___x_1115_ = lean_nat_dec_lt(v___x_1112_, v___x_1114_);
lean_dec(v___x_1114_);
lean_dec(v___x_1112_);
if (v___x_1115_ == 0)
{
lean_object* v___x_1116_; uint8_t v___x_1117_; 
v___x_1116_ = lean_box(5);
v___x_1117_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_hvHit_spec__0(v___x_1116_, v_fst_1110_);
return v___x_1117_;
}
else
{
return v___x_1115_;
}
}
else
{
uint8_t v___x_1118_; 
lean_dec(v___x_1112_);
v___x_1118_ = 0;
return v___x_1118_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvHitM___boxed(lean_object* v_r_1119_, lean_object* v_p_1120_, lean_object* v_e_1121_){
_start:
{
uint8_t v_res_1122_; lean_object* v_r_1123_; 
v_res_1122_ = lp_honk_x2dproof_Honk_Verify_hvHitM(v_r_1119_, v_p_1120_, v_e_1121_);
lean_dec_ref(v_e_1121_);
lean_dec(v_p_1120_);
lean_dec(v_r_1119_);
v_r_1123_ = lean_box(v_res_1122_);
return v_r_1123_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hvLose(lean_object* v_e_1124_){
_start:
{
lean_object* v_snd_1125_; lean_object* v_snd_1126_; lean_object* v_fst_1127_; lean_object* v___x_1129_; uint8_t v_isShared_1130_; uint8_t v_isSharedCheck_1154_; 
v_snd_1125_ = lean_ctor_get(v_e_1124_, 1);
lean_inc(v_snd_1125_);
v_snd_1126_ = lean_ctor_get(v_snd_1125_, 1);
lean_inc(v_snd_1126_);
v_fst_1127_ = lean_ctor_get(v_e_1124_, 0);
v_isSharedCheck_1154_ = !lean_is_exclusive(v_e_1124_);
if (v_isSharedCheck_1154_ == 0)
{
lean_object* v_unused_1155_; 
v_unused_1155_ = lean_ctor_get(v_e_1124_, 1);
lean_dec(v_unused_1155_);
v___x_1129_ = v_e_1124_;
v_isShared_1130_ = v_isSharedCheck_1154_;
goto v_resetjp_1128_;
}
else
{
lean_inc(v_fst_1127_);
lean_dec(v_e_1124_);
v___x_1129_ = lean_box(0);
v_isShared_1130_ = v_isSharedCheck_1154_;
goto v_resetjp_1128_;
}
v_resetjp_1128_:
{
lean_object* v_fst_1131_; lean_object* v___x_1133_; uint8_t v_isShared_1134_; uint8_t v_isSharedCheck_1152_; 
v_fst_1131_ = lean_ctor_get(v_snd_1125_, 0);
v_isSharedCheck_1152_ = !lean_is_exclusive(v_snd_1125_);
if (v_isSharedCheck_1152_ == 0)
{
lean_object* v_unused_1153_; 
v_unused_1153_ = lean_ctor_get(v_snd_1125_, 1);
lean_dec(v_unused_1153_);
v___x_1133_ = v_snd_1125_;
v_isShared_1134_ = v_isSharedCheck_1152_;
goto v_resetjp_1132_;
}
else
{
lean_inc(v_fst_1131_);
lean_dec(v_snd_1125_);
v___x_1133_ = lean_box(0);
v_isShared_1134_ = v_isSharedCheck_1152_;
goto v_resetjp_1132_;
}
v_resetjp_1132_:
{
lean_object* v_fst_1135_; lean_object* v___x_1137_; uint8_t v_isShared_1138_; uint8_t v_isSharedCheck_1150_; 
v_fst_1135_ = lean_ctor_get(v_snd_1126_, 0);
v_isSharedCheck_1150_ = !lean_is_exclusive(v_snd_1126_);
if (v_isSharedCheck_1150_ == 0)
{
lean_object* v_unused_1151_; 
v_unused_1151_ = lean_ctor_get(v_snd_1126_, 1);
lean_dec(v_unused_1151_);
v___x_1137_ = v_snd_1126_;
v_isShared_1138_ = v_isSharedCheck_1150_;
goto v_resetjp_1136_;
}
else
{
lean_inc(v_fst_1135_);
lean_dec(v_snd_1126_);
v___x_1137_ = lean_box(0);
v_isShared_1138_ = v_isSharedCheck_1150_;
goto v_resetjp_1136_;
}
v_resetjp_1136_:
{
uint8_t v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1142_; 
v___x_1139_ = 0;
v___x_1140_ = lean_box(v___x_1139_);
if (v_isShared_1138_ == 0)
{
lean_ctor_set(v___x_1137_, 1, v___x_1140_);
v___x_1142_ = v___x_1137_;
goto v_reusejp_1141_;
}
else
{
lean_object* v_reuseFailAlloc_1149_; 
v_reuseFailAlloc_1149_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1149_, 0, v_fst_1135_);
lean_ctor_set(v_reuseFailAlloc_1149_, 1, v___x_1140_);
v___x_1142_ = v_reuseFailAlloc_1149_;
goto v_reusejp_1141_;
}
v_reusejp_1141_:
{
lean_object* v___x_1144_; 
if (v_isShared_1134_ == 0)
{
lean_ctor_set(v___x_1133_, 1, v___x_1142_);
v___x_1144_ = v___x_1133_;
goto v_reusejp_1143_;
}
else
{
lean_object* v_reuseFailAlloc_1148_; 
v_reuseFailAlloc_1148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1148_, 0, v_fst_1131_);
lean_ctor_set(v_reuseFailAlloc_1148_, 1, v___x_1142_);
v___x_1144_ = v_reuseFailAlloc_1148_;
goto v_reusejp_1143_;
}
v_reusejp_1143_:
{
lean_object* v___x_1146_; 
if (v_isShared_1130_ == 0)
{
lean_ctor_set(v___x_1129_, 1, v___x_1144_);
v___x_1146_ = v___x_1129_;
goto v_reusejp_1145_;
}
else
{
lean_object* v_reuseFailAlloc_1147_; 
v_reuseFailAlloc_1147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1147_, 0, v_fst_1127_);
lean_ctor_set(v_reuseFailAlloc_1147_, 1, v___x_1144_);
v___x_1146_ = v_reuseFailAlloc_1147_;
goto v_reusejp_1145_;
}
v_reusejp_1145_:
{
return v___x_1146_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkill_spec__0(lean_object* v_t_1156_, lean_object* v_a_1157_, lean_object* v_a_1158_){
_start:
{
if (lean_obj_tag(v_a_1157_) == 0)
{
lean_object* v___x_1159_; 
v___x_1159_ = l_List_reverse___redArg(v_a_1158_);
return v___x_1159_;
}
else
{
lean_object* v_head_1160_; lean_object* v_tail_1161_; lean_object* v___x_1163_; uint8_t v_isShared_1164_; uint8_t v_isSharedCheck_1176_; 
v_head_1160_ = lean_ctor_get(v_a_1157_, 0);
v_tail_1161_ = lean_ctor_get(v_a_1157_, 1);
v_isSharedCheck_1176_ = !lean_is_exclusive(v_a_1157_);
if (v_isSharedCheck_1176_ == 0)
{
v___x_1163_ = v_a_1157_;
v_isShared_1164_ = v_isSharedCheck_1176_;
goto v_resetjp_1162_;
}
else
{
lean_inc(v_tail_1161_);
lean_inc(v_head_1160_);
lean_dec(v_a_1157_);
v___x_1163_ = lean_box(0);
v_isShared_1164_ = v_isSharedCheck_1176_;
goto v_resetjp_1162_;
}
v_resetjp_1162_:
{
lean_object* v___y_1166_; lean_object* v_snd_1171_; lean_object* v_fst_1172_; lean_object* v_fst_1173_; uint8_t v___x_1174_; 
v_snd_1171_ = lean_ctor_get(v_t_1156_, 1);
v_fst_1172_ = lean_ctor_get(v_t_1156_, 0);
v_fst_1173_ = lean_ctor_get(v_snd_1171_, 0);
v___x_1174_ = lp_honk_x2dproof_Honk_Verify_hvHitM(v_fst_1172_, v_fst_1173_, v_head_1160_);
if (v___x_1174_ == 0)
{
v___y_1166_ = v_head_1160_;
goto v___jp_1165_;
}
else
{
lean_object* v___x_1175_; 
v___x_1175_ = lp_honk_x2dproof_Honk_Verify_hvLose(v_head_1160_);
v___y_1166_ = v___x_1175_;
goto v___jp_1165_;
}
v___jp_1165_:
{
lean_object* v___x_1168_; 
if (v_isShared_1164_ == 0)
{
lean_ctor_set(v___x_1163_, 1, v_a_1158_);
lean_ctor_set(v___x_1163_, 0, v___y_1166_);
v___x_1168_ = v___x_1163_;
goto v_reusejp_1167_;
}
else
{
lean_object* v_reuseFailAlloc_1170_; 
v_reuseFailAlloc_1170_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1170_, 0, v___y_1166_);
lean_ctor_set(v_reuseFailAlloc_1170_, 1, v_a_1158_);
v___x_1168_ = v_reuseFailAlloc_1170_;
goto v_reusejp_1167_;
}
v_reusejp_1167_:
{
v_a_1157_ = v_tail_1161_;
v_a_1158_ = v___x_1168_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkill_spec__0___boxed(lean_object* v_t_1177_, lean_object* v_a_1178_, lean_object* v_a_1179_){
_start:
{
lean_object* v_res_1180_; 
v_res_1180_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkill_spec__0(v_t_1177_, v_a_1178_, v_a_1179_);
lean_dec_ref(v_t_1177_);
return v_res_1180_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hkill(lean_object* v_ls_1181_, lean_object* v_r_1182_, lean_object* v_p_1183_, lean_object* v_m_1184_){
_start:
{
lean_object* v_own_1185_; lean_object* v_fm_1186_; lean_object* v_locks_1187_; lean_object* v_temp_1188_; lean_object* v_calls_1189_; lean_object* v_hv_1190_; lean_object* v_writes_1191_; lean_object* v___x_1193_; uint8_t v_isShared_1194_; uint8_t v_isSharedCheck_1201_; 
v_own_1185_ = lean_ctor_get(v_m_1184_, 0);
v_fm_1186_ = lean_ctor_get(v_m_1184_, 1);
v_locks_1187_ = lean_ctor_get(v_m_1184_, 2);
v_temp_1188_ = lean_ctor_get(v_m_1184_, 3);
v_calls_1189_ = lean_ctor_get(v_m_1184_, 4);
v_hv_1190_ = lean_ctor_get(v_m_1184_, 5);
v_writes_1191_ = lean_ctor_get(v_m_1184_, 6);
v_isSharedCheck_1201_ = !lean_is_exclusive(v_m_1184_);
if (v_isSharedCheck_1201_ == 0)
{
v___x_1193_ = v_m_1184_;
v_isShared_1194_ = v_isSharedCheck_1201_;
goto v_resetjp_1192_;
}
else
{
lean_inc(v_writes_1191_);
lean_inc(v_hv_1190_);
lean_inc(v_calls_1189_);
lean_inc(v_temp_1188_);
lean_inc(v_locks_1187_);
lean_inc(v_fm_1186_);
lean_inc(v_own_1185_);
lean_dec(v_m_1184_);
v___x_1193_ = lean_box(0);
v_isShared_1194_ = v_isSharedCheck_1201_;
goto v_resetjp_1192_;
}
v_resetjp_1192_:
{
lean_object* v_t_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1199_; 
v_t_1195_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_1181_, v_r_1182_, v_p_1183_);
v___x_1196_ = lean_box(0);
v___x_1197_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hkill_spec__0(v_t_1195_, v_hv_1190_, v___x_1196_);
lean_dec_ref(v_t_1195_);
if (v_isShared_1194_ == 0)
{
lean_ctor_set(v___x_1193_, 5, v___x_1197_);
v___x_1199_ = v___x_1193_;
goto v_reusejp_1198_;
}
else
{
lean_object* v_reuseFailAlloc_1200_; 
v_reuseFailAlloc_1200_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1200_, 0, v_own_1185_);
lean_ctor_set(v_reuseFailAlloc_1200_, 1, v_fm_1186_);
lean_ctor_set(v_reuseFailAlloc_1200_, 2, v_locks_1187_);
lean_ctor_set(v_reuseFailAlloc_1200_, 3, v_temp_1188_);
lean_ctor_set(v_reuseFailAlloc_1200_, 4, v_calls_1189_);
lean_ctor_set(v_reuseFailAlloc_1200_, 5, v___x_1197_);
lean_ctor_set(v_reuseFailAlloc_1200_, 6, v_writes_1191_);
v___x_1199_ = v_reuseFailAlloc_1200_;
goto v_reusejp_1198_;
}
v_reusejp_1198_:
{
return v___x_1199_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hdie_spec__0(lean_object* v_x_1202_, lean_object* v_a_1203_, lean_object* v_a_1204_){
_start:
{
if (lean_obj_tag(v_a_1203_) == 0)
{
lean_object* v___x_1205_; 
v___x_1205_ = l_List_reverse___redArg(v_a_1204_);
return v___x_1205_;
}
else
{
lean_object* v_head_1206_; lean_object* v_tail_1207_; lean_object* v___x_1209_; uint8_t v_isShared_1210_; uint8_t v_isSharedCheck_1221_; 
v_head_1206_ = lean_ctor_get(v_a_1203_, 0);
v_tail_1207_ = lean_ctor_get(v_a_1203_, 1);
v_isSharedCheck_1221_ = !lean_is_exclusive(v_a_1203_);
if (v_isSharedCheck_1221_ == 0)
{
v___x_1209_ = v_a_1203_;
v_isShared_1210_ = v_isSharedCheck_1221_;
goto v_resetjp_1208_;
}
else
{
lean_inc(v_tail_1207_);
lean_inc(v_head_1206_);
lean_dec(v_a_1203_);
v___x_1209_ = lean_box(0);
v_isShared_1210_ = v_isSharedCheck_1221_;
goto v_resetjp_1208_;
}
v_resetjp_1208_:
{
lean_object* v___y_1212_; lean_object* v_snd_1217_; lean_object* v_fst_1218_; uint8_t v___x_1219_; 
v_snd_1217_ = lean_ctor_get(v_head_1206_, 1);
v_fst_1218_ = lean_ctor_get(v_snd_1217_, 0);
v___x_1219_ = lean_int_dec_eq(v_fst_1218_, v_x_1202_);
if (v___x_1219_ == 0)
{
v___y_1212_ = v_head_1206_;
goto v___jp_1211_;
}
else
{
lean_object* v___x_1220_; 
v___x_1220_ = lp_honk_x2dproof_Honk_Verify_hvLose(v_head_1206_);
v___y_1212_ = v___x_1220_;
goto v___jp_1211_;
}
v___jp_1211_:
{
lean_object* v___x_1214_; 
if (v_isShared_1210_ == 0)
{
lean_ctor_set(v___x_1209_, 1, v_a_1204_);
lean_ctor_set(v___x_1209_, 0, v___y_1212_);
v___x_1214_ = v___x_1209_;
goto v_reusejp_1213_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v___y_1212_);
lean_ctor_set(v_reuseFailAlloc_1216_, 1, v_a_1204_);
v___x_1214_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1213_;
}
v_reusejp_1213_:
{
v_a_1203_ = v_tail_1207_;
v_a_1204_ = v___x_1214_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hdie_spec__0___boxed(lean_object* v_x_1222_, lean_object* v_a_1223_, lean_object* v_a_1224_){
_start:
{
lean_object* v_res_1225_; 
v_res_1225_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hdie_spec__0(v_x_1222_, v_a_1223_, v_a_1224_);
lean_dec(v_x_1222_);
return v_res_1225_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hdie(lean_object* v_x_1226_, lean_object* v_m_1227_){
_start:
{
lean_object* v_own_1228_; lean_object* v_fm_1229_; lean_object* v_locks_1230_; lean_object* v_temp_1231_; lean_object* v_calls_1232_; lean_object* v_hv_1233_; lean_object* v_writes_1234_; lean_object* v___x_1236_; uint8_t v_isShared_1237_; uint8_t v_isSharedCheck_1243_; 
v_own_1228_ = lean_ctor_get(v_m_1227_, 0);
v_fm_1229_ = lean_ctor_get(v_m_1227_, 1);
v_locks_1230_ = lean_ctor_get(v_m_1227_, 2);
v_temp_1231_ = lean_ctor_get(v_m_1227_, 3);
v_calls_1232_ = lean_ctor_get(v_m_1227_, 4);
v_hv_1233_ = lean_ctor_get(v_m_1227_, 5);
v_writes_1234_ = lean_ctor_get(v_m_1227_, 6);
v_isSharedCheck_1243_ = !lean_is_exclusive(v_m_1227_);
if (v_isSharedCheck_1243_ == 0)
{
v___x_1236_ = v_m_1227_;
v_isShared_1237_ = v_isSharedCheck_1243_;
goto v_resetjp_1235_;
}
else
{
lean_inc(v_writes_1234_);
lean_inc(v_hv_1233_);
lean_inc(v_calls_1232_);
lean_inc(v_temp_1231_);
lean_inc(v_locks_1230_);
lean_inc(v_fm_1229_);
lean_inc(v_own_1228_);
lean_dec(v_m_1227_);
v___x_1236_ = lean_box(0);
v_isShared_1237_ = v_isSharedCheck_1243_;
goto v_resetjp_1235_;
}
v_resetjp_1235_:
{
lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1241_; 
v___x_1238_ = lean_box(0);
v___x_1239_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_hdie_spec__0(v_x_1226_, v_hv_1233_, v___x_1238_);
if (v_isShared_1237_ == 0)
{
lean_ctor_set(v___x_1236_, 5, v___x_1239_);
v___x_1241_ = v___x_1236_;
goto v_reusejp_1240_;
}
else
{
lean_object* v_reuseFailAlloc_1242_; 
v_reuseFailAlloc_1242_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1242_, 0, v_own_1228_);
lean_ctor_set(v_reuseFailAlloc_1242_, 1, v_fm_1229_);
lean_ctor_set(v_reuseFailAlloc_1242_, 2, v_locks_1230_);
lean_ctor_set(v_reuseFailAlloc_1242_, 3, v_temp_1231_);
lean_ctor_set(v_reuseFailAlloc_1242_, 4, v_calls_1232_);
lean_ctor_set(v_reuseFailAlloc_1242_, 5, v___x_1239_);
lean_ctor_set(v_reuseFailAlloc_1242_, 6, v_writes_1234_);
v___x_1241_ = v_reuseFailAlloc_1242_;
goto v_reusejp_1240_;
}
v_reusejp_1240_:
{
return v___x_1241_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_hdie___boxed(lean_object* v_x_1244_, lean_object* v_m_1245_){
_start:
{
lean_object* v_res_1246_; 
v_res_1246_ = lp_honk_x2dproof_Honk_Verify_hdie(v_x_1244_, v_m_1245_);
lean_dec(v_x_1244_);
return v_res_1246_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0(lean_object* v_p_1247_, lean_object* v_x_1248_){
_start:
{
if (lean_obj_tag(v_x_1248_) == 0)
{
uint8_t v___x_1249_; 
v___x_1249_ = 0;
return v___x_1249_;
}
else
{
lean_object* v_head_1250_; lean_object* v_tail_1251_; uint8_t v___x_1252_; 
v_head_1250_ = lean_ctor_get(v_x_1248_, 0);
v_tail_1251_ = lean_ctor_get(v_x_1248_, 1);
v___x_1252_ = lp_honk_x2dproof_Honk_Verify_overlap(v_head_1250_, v_p_1247_);
if (v___x_1252_ == 0)
{
v_x_1248_ = v_tail_1251_;
goto _start;
}
else
{
return v___x_1252_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0___boxed(lean_object* v_p_1254_, lean_object* v_x_1255_){
_start:
{
uint8_t v_res_1256_; lean_object* v_r_1257_; 
v_res_1256_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0(v_p_1254_, v_x_1255_);
lean_dec(v_x_1255_);
lean_dec(v_p_1254_);
v_r_1257_ = lean_box(v_res_1256_);
return v_r_1257_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_readFault(lean_object* v_m_1258_, lean_object* v_s_1259_, lean_object* v_p_1260_){
_start:
{
lean_object* v_id_1261_; uint32_t v_kind_1262_; uint32_t v___x_1273_; uint8_t v___x_1274_; 
v_id_1261_ = lean_ctor_get(v_s_1259_, 0);
lean_inc(v_id_1261_);
v_kind_1262_ = lean_ctor_get_uint32(v_s_1259_, sizeof(void*)*1);
lean_dec_ref(v_s_1259_);
v___x_1273_ = 111;
v___x_1274_ = lean_uint32_dec_eq(v_kind_1262_, v___x_1273_);
if (v___x_1274_ == 0)
{
goto v___jp_1263_;
}
else
{
lean_object* v_own_1275_; lean_object* v_fm_1276_; lean_object* v___x_1277_; uint8_t v___x_1278_; 
v_own_1275_ = lean_ctor_get(v_m_1258_, 0);
v_fm_1276_ = lean_ctor_get(v_m_1258_, 1);
lean_inc_ref(v_own_1275_);
lean_inc(v_id_1261_);
v___x_1277_ = lean_apply_1(v_own_1275_, v_id_1261_);
v___x_1278_ = lean_unbox(v___x_1277_);
if (v___x_1278_ == 0)
{
lean_dec(v_id_1261_);
lean_dec_ref(v_m_1258_);
return v___x_1274_;
}
else
{
lean_object* v___x_1279_; uint8_t v___x_1280_; 
lean_inc_ref(v_fm_1276_);
lean_inc(v_id_1261_);
v___x_1279_ = lean_apply_1(v_fm_1276_, v_id_1261_);
v___x_1280_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0(v_p_1260_, v___x_1279_);
lean_dec(v___x_1279_);
if (v___x_1280_ == 0)
{
goto v___jp_1263_;
}
else
{
lean_dec(v_id_1261_);
lean_dec_ref(v_m_1258_);
return v___x_1280_;
}
}
}
v___jp_1263_:
{
uint32_t v___x_1264_; uint8_t v___x_1265_; 
v___x_1264_ = 114;
v___x_1265_ = lean_uint32_dec_eq(v_kind_1262_, v___x_1264_);
if (v___x_1265_ == 0)
{
lean_dec(v_id_1261_);
lean_dec_ref(v_m_1258_);
return v___x_1265_;
}
else
{
lean_object* v_own_1266_; lean_object* v_locks_1267_; lean_object* v___x_1268_; 
v_own_1266_ = lean_ctor_get(v_m_1258_, 0);
lean_inc_ref(v_own_1266_);
v_locks_1267_ = lean_ctor_get(v_m_1258_, 2);
lean_inc(v_locks_1267_);
lean_dec_ref(v_m_1258_);
v___x_1268_ = lp_honk_x2dproof_Honk_Verify_lockOf(v_locks_1267_, v_id_1261_);
if (lean_obj_tag(v___x_1268_) == 0)
{
uint8_t v___x_1269_; 
lean_dec_ref(v_own_1266_);
lean_dec(v_id_1261_);
v___x_1269_ = 0;
return v___x_1269_;
}
else
{
lean_object* v___x_1270_; uint8_t v___x_1271_; 
lean_dec_ref_known(v___x_1268_, 1);
v___x_1270_ = lean_apply_1(v_own_1266_, v_id_1261_);
v___x_1271_ = lean_unbox(v___x_1270_);
if (v___x_1271_ == 0)
{
return v___x_1265_;
}
else
{
uint8_t v___x_1272_; 
v___x_1272_ = 0;
return v___x_1272_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_readFault___boxed(lean_object* v_m_1281_, lean_object* v_s_1282_, lean_object* v_p_1283_){
_start:
{
uint8_t v_res_1284_; lean_object* v_r_1285_; 
v_res_1284_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_1281_, v_s_1282_, v_p_1283_);
lean_dec(v_p_1283_);
v_r_1285_ = lean_box(v_res_1284_);
return v_r_1285_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_frame(lean_object* v_m_1286_){
_start:
{
lean_object* v_calls_1287_; 
v_calls_1287_ = lean_ctor_get(v_m_1286_, 4);
if (lean_obj_tag(v_calls_1287_) == 0)
{
lean_object* v___x_1288_; 
v___x_1288_ = lean_box(0);
return v___x_1288_;
}
else
{
lean_object* v_head_1289_; 
v_head_1289_ = lean_ctor_get(v_calls_1287_, 0);
lean_inc(v_head_1289_);
return v_head_1289_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_frame___boxed(lean_object* v_m_1290_){
_start:
{
lean_object* v_res_1291_; 
v_res_1291_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1290_);
lean_dec_ref(v_m_1290_);
return v_res_1291_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_tempM(lean_object* v_m_1292_, lean_object* v_r_1293_, lean_object* v_q_1294_, uint8_t v_mu_1295_){
_start:
{
lean_object* v_locks_1296_; lean_object* v_temp_1297_; lean_object* v_calls_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; uint8_t v___x_1301_; lean_object* v___x_1302_; lean_object* v_own_1303_; lean_object* v_fm_1304_; lean_object* v_hv_1305_; lean_object* v_writes_1306_; lean_object* v___x_1308_; uint8_t v_isShared_1309_; uint8_t v_isSharedCheck_1335_; 
v_locks_1296_ = lean_ctor_get(v_m_1292_, 2);
lean_inc(v_locks_1296_);
v_temp_1297_ = lean_ctor_get(v_m_1292_, 3);
v_calls_1298_ = lean_ctor_get(v_m_1292_, 4);
lean_inc(v_calls_1298_);
v___x_1299_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_Own_start___closed__2, &lp_honk_x2dproof_Honk_Verify_Own_start___closed__2_once, _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__2);
v___x_1300_ = lean_int_sub(v_temp_1297_, v___x_1299_);
v___x_1301_ = 1;
lean_inc(v___x_1300_);
v___x_1302_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_m_1292_, v___x_1300_, v___x_1301_);
v_own_1303_ = lean_ctor_get(v___x_1302_, 0);
v_fm_1304_ = lean_ctor_get(v___x_1302_, 1);
v_hv_1305_ = lean_ctor_get(v___x_1302_, 5);
v_writes_1306_ = lean_ctor_get(v___x_1302_, 6);
v_isSharedCheck_1335_ = !lean_is_exclusive(v___x_1302_);
if (v_isSharedCheck_1335_ == 0)
{
lean_object* v_unused_1336_; lean_object* v_unused_1337_; lean_object* v_unused_1338_; 
v_unused_1336_ = lean_ctor_get(v___x_1302_, 4);
lean_dec(v_unused_1336_);
v_unused_1337_ = lean_ctor_get(v___x_1302_, 3);
lean_dec(v_unused_1337_);
v_unused_1338_ = lean_ctor_get(v___x_1302_, 2);
lean_dec(v_unused_1338_);
v___x_1308_ = v___x_1302_;
v_isShared_1309_ = v_isSharedCheck_1335_;
goto v_resetjp_1307_;
}
else
{
lean_inc(v_writes_1306_);
lean_inc(v_hv_1305_);
lean_inc(v_fm_1304_);
lean_inc(v_own_1303_);
lean_dec(v___x_1302_);
v___x_1308_ = lean_box(0);
v_isShared_1309_ = v_isSharedCheck_1335_;
goto v_resetjp_1307_;
}
v_resetjp_1307_:
{
lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; 
lean_inc(v_q_1294_);
lean_inc(v_r_1293_);
lean_inc(v___x_1300_);
v___x_1310_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1310_, 0, v___x_1300_);
lean_ctor_set(v___x_1310_, 1, v_r_1293_);
lean_ctor_set(v___x_1310_, 2, v_q_1294_);
v___x_1311_ = lean_box(0);
v___x_1312_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1312_, 0, v___x_1310_);
lean_ctor_set(v___x_1312_, 1, v___x_1311_);
v___x_1313_ = l_List_appendTR___redArg(v_locks_1296_, v___x_1312_);
if (lean_obj_tag(v_calls_1298_) == 0)
{
lean_object* v___x_1315_; 
lean_dec(v_q_1294_);
lean_dec(v_r_1293_);
if (v_isShared_1309_ == 0)
{
lean_ctor_set(v___x_1308_, 4, v_calls_1298_);
lean_ctor_set(v___x_1308_, 3, v___x_1300_);
lean_ctor_set(v___x_1308_, 2, v___x_1313_);
v___x_1315_ = v___x_1308_;
goto v_reusejp_1314_;
}
else
{
lean_object* v_reuseFailAlloc_1316_; 
v_reuseFailAlloc_1316_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1316_, 0, v_own_1303_);
lean_ctor_set(v_reuseFailAlloc_1316_, 1, v_fm_1304_);
lean_ctor_set(v_reuseFailAlloc_1316_, 2, v___x_1313_);
lean_ctor_set(v_reuseFailAlloc_1316_, 3, v___x_1300_);
lean_ctor_set(v_reuseFailAlloc_1316_, 4, v_calls_1298_);
lean_ctor_set(v_reuseFailAlloc_1316_, 5, v_hv_1305_);
lean_ctor_set(v_reuseFailAlloc_1316_, 6, v_writes_1306_);
v___x_1315_ = v_reuseFailAlloc_1316_;
goto v_reusejp_1314_;
}
v_reusejp_1314_:
{
return v___x_1315_;
}
}
else
{
lean_object* v_head_1317_; lean_object* v_tail_1318_; lean_object* v___x_1320_; uint8_t v_isShared_1321_; uint8_t v_isSharedCheck_1334_; 
v_head_1317_ = lean_ctor_get(v_calls_1298_, 0);
v_tail_1318_ = lean_ctor_get(v_calls_1298_, 1);
v_isSharedCheck_1334_ = !lean_is_exclusive(v_calls_1298_);
if (v_isSharedCheck_1334_ == 0)
{
v___x_1320_ = v_calls_1298_;
v_isShared_1321_ = v_isSharedCheck_1334_;
goto v_resetjp_1319_;
}
else
{
lean_inc(v_tail_1318_);
lean_inc(v_head_1317_);
lean_dec(v_calls_1298_);
v___x_1320_ = lean_box(0);
v_isShared_1321_ = v_isSharedCheck_1334_;
goto v_resetjp_1319_;
}
v_resetjp_1319_:
{
lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1327_; 
v___x_1322_ = lean_box(v_mu_1295_);
lean_inc(v___x_1300_);
v___x_1323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1323_, 0, v___x_1322_);
lean_ctor_set(v___x_1323_, 1, v___x_1300_);
v___x_1324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1324_, 0, v_q_1294_);
lean_ctor_set(v___x_1324_, 1, v___x_1323_);
v___x_1325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1325_, 0, v_r_1293_);
lean_ctor_set(v___x_1325_, 1, v___x_1324_);
if (v_isShared_1321_ == 0)
{
lean_ctor_set(v___x_1320_, 1, v___x_1311_);
lean_ctor_set(v___x_1320_, 0, v___x_1325_);
v___x_1327_ = v___x_1320_;
goto v_reusejp_1326_;
}
else
{
lean_object* v_reuseFailAlloc_1333_; 
v_reuseFailAlloc_1333_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1333_, 0, v___x_1325_);
lean_ctor_set(v_reuseFailAlloc_1333_, 1, v___x_1311_);
v___x_1327_ = v_reuseFailAlloc_1333_;
goto v_reusejp_1326_;
}
v_reusejp_1326_:
{
lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1331_; 
v___x_1328_ = l_List_appendTR___redArg(v_head_1317_, v___x_1327_);
v___x_1329_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1329_, 0, v___x_1328_);
lean_ctor_set(v___x_1329_, 1, v_tail_1318_);
if (v_isShared_1309_ == 0)
{
lean_ctor_set(v___x_1308_, 4, v___x_1329_);
lean_ctor_set(v___x_1308_, 3, v___x_1300_);
lean_ctor_set(v___x_1308_, 2, v___x_1313_);
v___x_1331_ = v___x_1308_;
goto v_reusejp_1330_;
}
else
{
lean_object* v_reuseFailAlloc_1332_; 
v_reuseFailAlloc_1332_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1332_, 0, v_own_1303_);
lean_ctor_set(v_reuseFailAlloc_1332_, 1, v_fm_1304_);
lean_ctor_set(v_reuseFailAlloc_1332_, 2, v___x_1313_);
lean_ctor_set(v_reuseFailAlloc_1332_, 3, v___x_1300_);
lean_ctor_set(v_reuseFailAlloc_1332_, 4, v___x_1329_);
lean_ctor_set(v_reuseFailAlloc_1332_, 5, v_hv_1305_);
lean_ctor_set(v_reuseFailAlloc_1332_, 6, v_writes_1306_);
v___x_1331_ = v_reuseFailAlloc_1332_;
goto v_reusejp_1330_;
}
v_reusejp_1330_:
{
return v___x_1331_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_tempM___boxed(lean_object* v_m_1339_, lean_object* v_r_1340_, lean_object* v_q_1341_, lean_object* v_mu_1342_){
_start:
{
uint8_t v_mu_boxed_1343_; lean_object* v_res_1344_; 
v_mu_boxed_1343_ = lean_unbox(v_mu_1342_);
v_res_1344_ = lp_honk_x2dproof_Honk_Verify_tempM(v_m_1339_, v_r_1340_, v_q_1341_, v_mu_boxed_1343_);
return v_res_1344_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_killSym_spec__0(lean_object* v_except_1345_, lean_object* v_target_1346_, lean_object* v_t_1347_, lean_object* v_x_1348_, lean_object* v_x_1349_){
_start:
{
if (lean_obj_tag(v_x_1349_) == 0)
{
return v_x_1348_;
}
else
{
lean_object* v_head_1350_; lean_object* v_tail_1351_; lean_object* v_sym_1352_; lean_object* v_root_1353_; lean_object* v_path_1354_; uint8_t v___x_1355_; 
v_head_1350_ = lean_ctor_get(v_x_1349_, 0);
lean_inc(v_head_1350_);
v_tail_1351_ = lean_ctor_get(v_x_1349_, 1);
lean_inc(v_tail_1351_);
lean_dec_ref_known(v_x_1349_, 2);
v_sym_1352_ = lean_ctor_get(v_head_1350_, 0);
lean_inc(v_sym_1352_);
v_root_1353_ = lean_ctor_get(v_head_1350_, 1);
lean_inc(v_root_1353_);
v_path_1354_ = lean_ctor_get(v_head_1350_, 2);
lean_inc(v_path_1354_);
lean_dec(v_head_1350_);
v___x_1355_ = lean_int_dec_eq(v_sym_1352_, v_except_1345_);
if (v___x_1355_ == 0)
{
uint8_t v___x_1356_; 
v___x_1356_ = lean_int_dec_eq(v_sym_1352_, v_target_1346_);
if (v___x_1356_ == 0)
{
lean_object* v_snd_1357_; lean_object* v_fst_1358_; lean_object* v_fst_1359_; lean_object* v_snd_1360_; uint8_t v___x_1361_; 
v_snd_1357_ = lean_ctor_get(v_t_1347_, 1);
v_fst_1358_ = lean_ctor_get(v_t_1347_, 0);
v_fst_1359_ = lean_ctor_get(v_snd_1357_, 0);
v_snd_1360_ = lean_ctor_get(v_snd_1357_, 1);
v___x_1361_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_changePlace_spec__0(v_sym_1352_, v_snd_1360_);
if (v___x_1361_ == 0)
{
uint8_t v___x_1362_; 
v___x_1362_ = lean_int_dec_eq(v_root_1353_, v_fst_1358_);
lean_dec(v_root_1353_);
if (v___x_1362_ == 0)
{
lean_dec(v_path_1354_);
lean_dec(v_sym_1352_);
v_x_1349_ = v_tail_1351_;
goto _start;
}
else
{
uint8_t v___x_1364_; 
v___x_1364_ = lp_honk_x2dproof_Honk_Verify_above(v_fst_1359_, v_path_1354_);
lean_dec(v_path_1354_);
if (v___x_1364_ == 0)
{
lean_dec(v_sym_1352_);
v_x_1349_ = v_tail_1351_;
goto _start;
}
else
{
lean_object* v___x_1366_; 
v___x_1366_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_x_1348_, v_sym_1352_, v___x_1361_);
v_x_1348_ = v___x_1366_;
v_x_1349_ = v_tail_1351_;
goto _start;
}
}
}
else
{
lean_dec(v_path_1354_);
lean_dec(v_root_1353_);
lean_dec(v_sym_1352_);
v_x_1349_ = v_tail_1351_;
goto _start;
}
}
else
{
lean_dec(v_path_1354_);
lean_dec(v_root_1353_);
lean_dec(v_sym_1352_);
v_x_1349_ = v_tail_1351_;
goto _start;
}
}
else
{
lean_dec(v_path_1354_);
lean_dec(v_root_1353_);
lean_dec(v_sym_1352_);
v_x_1349_ = v_tail_1351_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_killSym_spec__0___boxed(lean_object* v_except_1371_, lean_object* v_target_1372_, lean_object* v_t_1373_, lean_object* v_x_1374_, lean_object* v_x_1375_){
_start:
{
lean_object* v_res_1376_; 
v_res_1376_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_killSym_spec__0(v_except_1371_, v_target_1372_, v_t_1373_, v_x_1374_, v_x_1375_);
lean_dec_ref(v_t_1373_);
lean_dec(v_target_1372_);
lean_dec(v_except_1371_);
return v_res_1376_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_killSym(lean_object* v_ls_1377_, lean_object* v_target_1378_, lean_object* v_except_1379_, lean_object* v_m_1380_){
_start:
{
lean_object* v___x_1381_; lean_object* v_t_1382_; lean_object* v___x_1383_; 
v___x_1381_ = lean_box(0);
lean_inc(v_target_1378_);
lean_inc(v_ls_1377_);
v_t_1382_ = lp_honk_x2dproof_Honk_Verify_resolve(v_ls_1377_, v_target_1378_, v___x_1381_);
v___x_1383_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_killSym_spec__0(v_except_1379_, v_target_1378_, v_t_1382_, v_m_1380_, v_ls_1377_);
lean_dec_ref(v_t_1382_);
lean_dec(v_target_1378_);
return v___x_1383_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_killSym___boxed(lean_object* v_ls_1384_, lean_object* v_target_1385_, lean_object* v_except_1386_, lean_object* v_m_1387_){
_start:
{
lean_object* v_res_1388_; 
v_res_1388_ = lp_honk_x2dproof_Honk_Verify_killSym(v_ls_1384_, v_target_1385_, v_except_1386_, v_m_1387_);
lean_dec(v_except_1386_);
return v_res_1388_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(uint8_t v_mu_1389_, lean_object* v_q_1390_, lean_object* v_r_1391_, lean_object* v_x_1392_){
_start:
{
if (lean_obj_tag(v_x_1392_) == 0)
{
uint8_t v___x_1393_; 
lean_dec(v_q_1390_);
v___x_1393_ = 0;
return v___x_1393_;
}
else
{
lean_object* v_head_1394_; lean_object* v_tail_1395_; uint8_t v___y_1397_; lean_object* v_snd_1399_; lean_object* v_fst_1400_; lean_object* v_fst_1401_; lean_object* v_snd_1402_; lean_object* v_fst_1408_; uint8_t v___x_1409_; 
v_head_1394_ = lean_ctor_get(v_x_1392_, 0);
lean_inc(v_head_1394_);
v_tail_1395_ = lean_ctor_get(v_x_1392_, 1);
lean_inc(v_tail_1395_);
lean_dec_ref_known(v_x_1392_, 2);
v_snd_1399_ = lean_ctor_get(v_head_1394_, 1);
lean_inc(v_snd_1399_);
v_fst_1400_ = lean_ctor_get(v_head_1394_, 0);
lean_inc(v_fst_1400_);
lean_dec(v_head_1394_);
v_fst_1401_ = lean_ctor_get(v_snd_1399_, 0);
lean_inc(v_fst_1401_);
v_snd_1402_ = lean_ctor_get(v_snd_1399_, 1);
lean_inc(v_snd_1402_);
lean_dec(v_snd_1399_);
v_fst_1408_ = lean_ctor_get(v_snd_1402_, 0);
lean_inc(v_fst_1408_);
lean_dec(v_snd_1402_);
v___x_1409_ = lean_int_dec_eq(v_fst_1400_, v_r_1391_);
lean_dec(v_fst_1400_);
if (v___x_1409_ == 0)
{
lean_dec(v_fst_1408_);
lean_dec(v_fst_1401_);
v_x_1392_ = v_tail_1395_;
goto _start;
}
else
{
uint8_t v___x_1411_; 
v___x_1411_ = lean_unbox(v_fst_1408_);
lean_dec(v_fst_1408_);
if (v___x_1411_ == 0)
{
goto v___jp_1403_;
}
else
{
uint8_t v___x_1412_; 
v___x_1412_ = lp_honk_x2dproof_Honk_Verify_above(v_fst_1401_, v_q_1390_);
if (v___x_1412_ == 0)
{
goto v___jp_1403_;
}
else
{
uint8_t v___x_1413_; 
lean_inc(v_q_1390_);
v___x_1413_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(v_q_1390_);
if (v___x_1413_ == 0)
{
lean_dec(v_fst_1401_);
v___y_1397_ = v___x_1412_;
goto v___jp_1396_;
}
else
{
goto v___jp_1403_;
}
}
}
}
v___jp_1396_:
{
if (v___y_1397_ == 0)
{
v_x_1392_ = v_tail_1395_;
goto _start;
}
else
{
lean_dec(v_tail_1395_);
lean_dec(v_q_1390_);
return v___y_1397_;
}
}
v___jp_1403_:
{
if (v_mu_1389_ == 0)
{
lean_dec(v_fst_1401_);
v_x_1392_ = v_tail_1395_;
goto _start;
}
else
{
uint8_t v___x_1405_; 
v___x_1405_ = lp_honk_x2dproof_Honk_Verify_above(v_q_1390_, v_fst_1401_);
if (v___x_1405_ == 0)
{
lean_dec(v_fst_1401_);
v___y_1397_ = v___x_1405_;
goto v___jp_1396_;
}
else
{
uint8_t v___x_1406_; 
v___x_1406_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(v_fst_1401_);
if (v___x_1406_ == 0)
{
v___y_1397_ = v___x_1405_;
goto v___jp_1396_;
}
else
{
v_x_1392_ = v_tail_1395_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0___boxed(lean_object* v_mu_1414_, lean_object* v_q_1415_, lean_object* v_r_1416_, lean_object* v_x_1417_){
_start:
{
uint8_t v_mu_boxed_1418_; uint8_t v_res_1419_; lean_object* v_r_1420_; 
v_mu_boxed_1418_ = lean_unbox(v_mu_1414_);
v_res_1419_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(v_mu_boxed_1418_, v_q_1415_, v_r_1416_, v_x_1417_);
lean_dec(v_r_1416_);
v_r_1420_ = lean_box(v_res_1419_);
return v_r_1420_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_aliasFault(lean_object* v_fr_1421_, lean_object* v_r_1422_, lean_object* v_q_1423_, uint8_t v_mu_1424_){
_start:
{
uint8_t v___x_1425_; 
v___x_1425_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(v_mu_1424_, v_q_1423_, v_r_1422_, v_fr_1421_);
return v___x_1425_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_aliasFault___boxed(lean_object* v_fr_1426_, lean_object* v_r_1427_, lean_object* v_q_1428_, lean_object* v_mu_1429_){
_start:
{
uint8_t v_mu_boxed_1430_; uint8_t v_res_1431_; lean_object* v_r_1432_; 
v_mu_boxed_1430_ = lean_unbox(v_mu_1429_);
v_res_1431_ = lp_honk_x2dproof_Honk_Verify_aliasFault(v_fr_1426_, v_r_1427_, v_q_1428_, v_mu_boxed_1430_);
lean_dec(v_r_1427_);
v_r_1432_ = lean_box(v_res_1431_);
return v_r_1432_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_ownFault(lean_object* v_fr_1433_, lean_object* v_r_1434_, lean_object* v_q_1435_){
_start:
{
uint8_t v___x_1436_; 
v___x_1436_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4(v_r_1434_, v_q_1435_, v_fr_1433_);
return v___x_1436_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_ownFault___boxed(lean_object* v_fr_1437_, lean_object* v_r_1438_, lean_object* v_q_1439_){
_start:
{
uint8_t v_res_1440_; lean_object* v_r_1441_; 
v_res_1440_ = lp_honk_x2dproof_Honk_Verify_ownFault(v_fr_1437_, v_r_1438_, v_q_1439_);
lean_dec(v_q_1439_);
lean_dec(v_r_1438_);
lean_dec(v_fr_1437_);
v_r_1441_ = lean_box(v_res_1440_);
return v_r_1441_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_endStep_spec__0(lean_object* v_e_1442_, lean_object* v_x_1443_){
_start:
{
if (lean_obj_tag(v_x_1443_) == 0)
{
uint8_t v___x_1444_; 
v___x_1444_ = 0;
return v___x_1444_;
}
else
{
lean_object* v_snd_1445_; lean_object* v_head_1446_; lean_object* v_tail_1447_; lean_object* v_fst_1448_; uint8_t v___x_1449_; 
v_snd_1445_ = lean_ctor_get(v_e_1442_, 1);
v_head_1446_ = lean_ctor_get(v_x_1443_, 0);
v_tail_1447_ = lean_ctor_get(v_x_1443_, 1);
v_fst_1448_ = lean_ctor_get(v_snd_1445_, 0);
v___x_1449_ = lp_honk_x2dproof_Honk_Verify_overlap(v_head_1446_, v_fst_1448_);
if (v___x_1449_ == 0)
{
v_x_1443_ = v_tail_1447_;
goto _start;
}
else
{
return v___x_1449_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_endStep_spec__0___boxed(lean_object* v_e_1451_, lean_object* v_x_1452_){
_start:
{
uint8_t v_res_1453_; lean_object* v_r_1454_; 
v_res_1453_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_endStep_spec__0(v_e_1451_, v_x_1452_);
lean_dec(v_x_1452_);
lean_dec_ref(v_e_1451_);
v_r_1454_ = lean_box(v_res_1453_);
return v_r_1454_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_endStep(lean_object* v_acc_1455_, lean_object* v_e_1456_){
_start:
{
if (lean_obj_tag(v_acc_1455_) == 0)
{
lean_dec_ref(v_e_1456_);
return v_acc_1455_;
}
else
{
lean_object* v_val_1457_; lean_object* v___x_1459_; uint8_t v_isShared_1460_; uint8_t v_isSharedCheck_1484_; 
v_val_1457_ = lean_ctor_get(v_acc_1455_, 0);
v_isSharedCheck_1484_ = !lean_is_exclusive(v_acc_1455_);
if (v_isSharedCheck_1484_ == 0)
{
v___x_1459_ = v_acc_1455_;
v_isShared_1460_ = v_isSharedCheck_1484_;
goto v_resetjp_1458_;
}
else
{
lean_inc(v_val_1457_);
lean_dec(v_acc_1455_);
v___x_1459_ = lean_box(0);
v_isShared_1460_ = v_isSharedCheck_1484_;
goto v_resetjp_1458_;
}
v_resetjp_1458_:
{
lean_object* v_snd_1461_; lean_object* v_snd_1462_; lean_object* v_own_1463_; lean_object* v_fm_1464_; lean_object* v_fst_1465_; lean_object* v_fst_1466_; lean_object* v_snd_1467_; lean_object* v___x_1474_; uint8_t v___x_1475_; 
v_snd_1461_ = lean_ctor_get(v_e_1456_, 1);
v_snd_1462_ = lean_ctor_get(v_snd_1461_, 1);
v_own_1463_ = lean_ctor_get(v_val_1457_, 0);
v_fm_1464_ = lean_ctor_get(v_val_1457_, 1);
v_fst_1465_ = lean_ctor_get(v_e_1456_, 0);
v_fst_1466_ = lean_ctor_get(v_snd_1461_, 0);
v_snd_1467_ = lean_ctor_get(v_snd_1462_, 1);
lean_inc_n(v_snd_1467_, 2);
lean_inc_ref(v_own_1463_);
v___x_1474_ = lean_apply_1(v_own_1463_, v_snd_1467_);
v___x_1475_ = lean_unbox(v___x_1474_);
if (v___x_1475_ == 0)
{
uint8_t v___x_1476_; 
lean_inc(v_fst_1466_);
v___x_1476_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(v_fst_1466_);
if (v___x_1476_ == 0)
{
lean_object* v___x_1477_; 
lean_dec(v_snd_1467_);
lean_del_object(v___x_1459_);
lean_dec(v_val_1457_);
lean_dec_ref(v_e_1456_);
v___x_1477_ = lean_box(0);
return v___x_1477_;
}
else
{
lean_object* v___x_1478_; uint8_t v___x_1479_; 
lean_inc_ref(v_own_1463_);
lean_inc(v_fst_1465_);
v___x_1478_ = lean_apply_1(v_own_1463_, v_fst_1465_);
v___x_1479_ = lean_unbox(v___x_1478_);
if (v___x_1479_ == 0)
{
lean_object* v___x_1480_; 
lean_dec(v_snd_1467_);
lean_del_object(v___x_1459_);
lean_dec(v_val_1457_);
lean_dec_ref(v_e_1456_);
v___x_1480_ = lean_box(0);
return v___x_1480_;
}
else
{
lean_object* v___x_1481_; uint8_t v___x_1482_; 
lean_inc_ref(v_fm_1464_);
lean_inc(v_fst_1465_);
v___x_1481_ = lean_apply_1(v_fm_1464_, v_fst_1465_);
v___x_1482_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_endStep_spec__0(v_e_1456_, v___x_1481_);
lean_dec(v___x_1481_);
lean_dec_ref(v_e_1456_);
if (v___x_1482_ == 0)
{
goto v___jp_1468_;
}
else
{
lean_object* v___x_1483_; 
lean_dec(v_snd_1467_);
lean_del_object(v___x_1459_);
lean_dec(v_val_1457_);
v___x_1483_ = lean_box(0);
return v___x_1483_;
}
}
}
}
else
{
lean_dec_ref(v_e_1456_);
goto v___jp_1468_;
}
v___jp_1468_:
{
uint8_t v___x_1469_; lean_object* v___x_1470_; lean_object* v___x_1472_; 
v___x_1469_ = 1;
v___x_1470_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_val_1457_, v_snd_1467_, v___x_1469_);
if (v_isShared_1460_ == 0)
{
lean_ctor_set(v___x_1459_, 0, v___x_1470_);
v___x_1472_ = v___x_1459_;
goto v_reusejp_1471_;
}
else
{
lean_object* v_reuseFailAlloc_1473_; 
v_reuseFailAlloc_1473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1473_, 0, v___x_1470_);
v___x_1472_ = v_reuseFailAlloc_1473_;
goto v_reusejp_1471_;
}
v_reusejp_1471_:
{
return v___x_1472_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_callEndO_spec__0(lean_object* v_x_1485_, lean_object* v_x_1486_){
_start:
{
if (lean_obj_tag(v_x_1486_) == 0)
{
return v_x_1485_;
}
else
{
lean_object* v_head_1487_; lean_object* v_tail_1488_; lean_object* v___x_1489_; 
v_head_1487_ = lean_ctor_get(v_x_1486_, 0);
lean_inc(v_head_1487_);
v_tail_1488_ = lean_ctor_get(v_x_1486_, 1);
lean_inc(v_tail_1488_);
lean_dec_ref_known(v_x_1486_, 2);
v___x_1489_ = lp_honk_x2dproof_Honk_Verify_endStep(v_x_1485_, v_head_1487_);
v_x_1485_ = v___x_1489_;
v_x_1486_ = v_tail_1488_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_callEndO_spec__1(lean_object* v_m_1491_, lean_object* v_a_1492_, lean_object* v_a_1493_){
_start:
{
if (lean_obj_tag(v_a_1492_) == 0)
{
lean_object* v___x_1494_; 
v___x_1494_ = l_List_reverse___redArg(v_a_1493_);
return v___x_1494_;
}
else
{
lean_object* v_head_1495_; lean_object* v_tail_1496_; lean_object* v___x_1498_; uint8_t v_isShared_1499_; uint8_t v_isSharedCheck_1510_; 
v_head_1495_ = lean_ctor_get(v_a_1492_, 0);
v_tail_1496_ = lean_ctor_get(v_a_1492_, 1);
v_isSharedCheck_1510_ = !lean_is_exclusive(v_a_1492_);
if (v_isSharedCheck_1510_ == 0)
{
v___x_1498_ = v_a_1492_;
v_isShared_1499_ = v_isSharedCheck_1510_;
goto v_resetjp_1497_;
}
else
{
lean_inc(v_tail_1496_);
lean_inc(v_head_1495_);
lean_dec(v_a_1492_);
v___x_1498_ = lean_box(0);
v_isShared_1499_ = v_isSharedCheck_1510_;
goto v_resetjp_1497_;
}
v_resetjp_1497_:
{
lean_object* v_sym_1500_; lean_object* v___x_1501_; lean_object* v___x_1502_; lean_object* v___x_1503_; uint8_t v___x_1504_; 
v_sym_1500_ = lean_ctor_get(v_head_1495_, 0);
v___x_1501_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1491_);
v___x_1502_ = lean_box(0);
v___x_1503_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_endCall_spec__1(v___x_1501_, v___x_1502_);
v___x_1504_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_changePlace_spec__0(v_sym_1500_, v___x_1503_);
lean_dec(v___x_1503_);
if (v___x_1504_ == 0)
{
lean_object* v___x_1506_; 
if (v_isShared_1499_ == 0)
{
lean_ctor_set(v___x_1498_, 1, v_a_1493_);
v___x_1506_ = v___x_1498_;
goto v_reusejp_1505_;
}
else
{
lean_object* v_reuseFailAlloc_1508_; 
v_reuseFailAlloc_1508_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1508_, 0, v_head_1495_);
lean_ctor_set(v_reuseFailAlloc_1508_, 1, v_a_1493_);
v___x_1506_ = v_reuseFailAlloc_1508_;
goto v_reusejp_1505_;
}
v_reusejp_1505_:
{
v_a_1492_ = v_tail_1496_;
v_a_1493_ = v___x_1506_;
goto _start;
}
}
else
{
lean_del_object(v___x_1498_);
lean_dec(v_head_1495_);
v_a_1492_ = v_tail_1496_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_callEndO_spec__1___boxed(lean_object* v_m_1511_, lean_object* v_a_1512_, lean_object* v_a_1513_){
_start:
{
lean_object* v_res_1514_; 
v_res_1514_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_callEndO_spec__1(v_m_1511_, v_a_1512_, v_a_1513_);
lean_dec_ref(v_m_1511_);
return v_res_1514_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_callEndO(lean_object* v_m_1515_){
_start:
{
lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; 
lean_inc_ref(v_m_1515_);
v___x_1516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1516_, 0, v_m_1515_);
v___x_1517_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1515_);
v___x_1518_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_callEndO_spec__0(v___x_1516_, v___x_1517_);
if (lean_obj_tag(v___x_1518_) == 0)
{
lean_dec_ref(v_m_1515_);
return v___x_1518_;
}
else
{
lean_object* v_val_1519_; lean_object* v___x_1521_; uint8_t v_isShared_1522_; uint8_t v_isSharedCheck_1544_; 
v_val_1519_ = lean_ctor_get(v___x_1518_, 0);
v_isSharedCheck_1544_ = !lean_is_exclusive(v___x_1518_);
if (v_isSharedCheck_1544_ == 0)
{
v___x_1521_ = v___x_1518_;
v_isShared_1522_ = v_isSharedCheck_1544_;
goto v_resetjp_1520_;
}
else
{
lean_inc(v_val_1519_);
lean_dec(v___x_1518_);
v___x_1521_ = lean_box(0);
v_isShared_1522_ = v_isSharedCheck_1544_;
goto v_resetjp_1520_;
}
v_resetjp_1520_:
{
lean_object* v_own_1523_; lean_object* v_fm_1524_; lean_object* v_locks_1525_; lean_object* v_temp_1526_; lean_object* v_calls_1527_; lean_object* v_hv_1528_; lean_object* v_writes_1529_; lean_object* v___x_1531_; uint8_t v_isShared_1532_; uint8_t v_isSharedCheck_1543_; 
v_own_1523_ = lean_ctor_get(v_val_1519_, 0);
v_fm_1524_ = lean_ctor_get(v_val_1519_, 1);
v_locks_1525_ = lean_ctor_get(v_val_1519_, 2);
v_temp_1526_ = lean_ctor_get(v_val_1519_, 3);
v_calls_1527_ = lean_ctor_get(v_val_1519_, 4);
v_hv_1528_ = lean_ctor_get(v_val_1519_, 5);
v_writes_1529_ = lean_ctor_get(v_val_1519_, 6);
v_isSharedCheck_1543_ = !lean_is_exclusive(v_val_1519_);
if (v_isSharedCheck_1543_ == 0)
{
v___x_1531_ = v_val_1519_;
v_isShared_1532_ = v_isSharedCheck_1543_;
goto v_resetjp_1530_;
}
else
{
lean_inc(v_writes_1529_);
lean_inc(v_hv_1528_);
lean_inc(v_calls_1527_);
lean_inc(v_temp_1526_);
lean_inc(v_locks_1525_);
lean_inc(v_fm_1524_);
lean_inc(v_own_1523_);
lean_dec(v_val_1519_);
v___x_1531_ = lean_box(0);
v_isShared_1532_ = v_isSharedCheck_1543_;
goto v_resetjp_1530_;
}
v_resetjp_1530_:
{
lean_object* v___x_1533_; lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; lean_object* v___x_1538_; 
v___x_1533_ = lean_box(0);
v___x_1534_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_callEndO_spec__1(v_m_1515_, v_locks_1525_, v___x_1533_);
lean_dec_ref(v_m_1515_);
v___x_1535_ = lean_unsigned_to_nat(1u);
v___x_1536_ = l_List_drop___redArg(v___x_1535_, v_calls_1527_);
lean_dec(v_calls_1527_);
if (v_isShared_1532_ == 0)
{
lean_ctor_set(v___x_1531_, 4, v___x_1536_);
lean_ctor_set(v___x_1531_, 2, v___x_1534_);
v___x_1538_ = v___x_1531_;
goto v_reusejp_1537_;
}
else
{
lean_object* v_reuseFailAlloc_1542_; 
v_reuseFailAlloc_1542_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1542_, 0, v_own_1523_);
lean_ctor_set(v_reuseFailAlloc_1542_, 1, v_fm_1524_);
lean_ctor_set(v_reuseFailAlloc_1542_, 2, v___x_1534_);
lean_ctor_set(v_reuseFailAlloc_1542_, 3, v_temp_1526_);
lean_ctor_set(v_reuseFailAlloc_1542_, 4, v___x_1536_);
lean_ctor_set(v_reuseFailAlloc_1542_, 5, v_hv_1528_);
lean_ctor_set(v_reuseFailAlloc_1542_, 6, v_writes_1529_);
v___x_1538_ = v_reuseFailAlloc_1542_;
goto v_reusejp_1537_;
}
v_reusejp_1537_:
{
lean_object* v___x_1540_; 
if (v_isShared_1522_ == 0)
{
lean_ctor_set(v___x_1521_, 0, v___x_1538_);
v___x_1540_ = v___x_1521_;
goto v_reusejp_1539_;
}
else
{
lean_object* v_reuseFailAlloc_1541_; 
v_reuseFailAlloc_1541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1541_, 0, v___x_1538_);
v___x_1540_ = v_reuseFailAlloc_1541_;
goto v_reusejp_1539_;
}
v_reusejp_1539_:
{
return v___x_1540_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_push(lean_object* v_m_1545_){
_start:
{
lean_object* v_own_1546_; lean_object* v_fm_1547_; lean_object* v_locks_1548_; lean_object* v_temp_1549_; lean_object* v_calls_1550_; lean_object* v_hv_1551_; lean_object* v_writes_1552_; lean_object* v___x_1554_; uint8_t v_isShared_1555_; uint8_t v_isSharedCheck_1561_; 
v_own_1546_ = lean_ctor_get(v_m_1545_, 0);
v_fm_1547_ = lean_ctor_get(v_m_1545_, 1);
v_locks_1548_ = lean_ctor_get(v_m_1545_, 2);
v_temp_1549_ = lean_ctor_get(v_m_1545_, 3);
v_calls_1550_ = lean_ctor_get(v_m_1545_, 4);
v_hv_1551_ = lean_ctor_get(v_m_1545_, 5);
v_writes_1552_ = lean_ctor_get(v_m_1545_, 6);
v_isSharedCheck_1561_ = !lean_is_exclusive(v_m_1545_);
if (v_isSharedCheck_1561_ == 0)
{
v___x_1554_ = v_m_1545_;
v_isShared_1555_ = v_isSharedCheck_1561_;
goto v_resetjp_1553_;
}
else
{
lean_inc(v_writes_1552_);
lean_inc(v_hv_1551_);
lean_inc(v_calls_1550_);
lean_inc(v_temp_1549_);
lean_inc(v_locks_1548_);
lean_inc(v_fm_1547_);
lean_inc(v_own_1546_);
lean_dec(v_m_1545_);
v___x_1554_ = lean_box(0);
v_isShared_1555_ = v_isSharedCheck_1561_;
goto v_resetjp_1553_;
}
v_resetjp_1553_:
{
lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1559_; 
v___x_1556_ = lean_box(0);
v___x_1557_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1557_, 0, v___x_1556_);
lean_ctor_set(v___x_1557_, 1, v_calls_1550_);
if (v_isShared_1555_ == 0)
{
lean_ctor_set(v___x_1554_, 4, v___x_1557_);
v___x_1559_ = v___x_1554_;
goto v_reusejp_1558_;
}
else
{
lean_object* v_reuseFailAlloc_1560_; 
v_reuseFailAlloc_1560_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1560_, 0, v_own_1546_);
lean_ctor_set(v_reuseFailAlloc_1560_, 1, v_fm_1547_);
lean_ctor_set(v_reuseFailAlloc_1560_, 2, v_locks_1548_);
lean_ctor_set(v_reuseFailAlloc_1560_, 3, v_temp_1549_);
lean_ctor_set(v_reuseFailAlloc_1560_, 4, v___x_1557_);
lean_ctor_set(v_reuseFailAlloc_1560_, 5, v_hv_1551_);
lean_ctor_set(v_reuseFailAlloc_1560_, 6, v_writes_1552_);
v___x_1559_ = v_reuseFailAlloc_1560_;
goto v_reusejp_1558_;
}
v_reusejp_1558_:
{
return v___x_1559_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Own_fresh(lean_object* v_m_1562_){
_start:
{
lean_object* v_locks_1563_; lean_object* v_temp_1564_; lean_object* v_calls_1565_; lean_object* v_writes_1566_; lean_object* v___x_1568_; uint8_t v_isShared_1569_; uint8_t v_isSharedCheck_1576_; 
v_locks_1563_ = lean_ctor_get(v_m_1562_, 2);
v_temp_1564_ = lean_ctor_get(v_m_1562_, 3);
v_calls_1565_ = lean_ctor_get(v_m_1562_, 4);
v_writes_1566_ = lean_ctor_get(v_m_1562_, 6);
v_isSharedCheck_1576_ = !lean_is_exclusive(v_m_1562_);
if (v_isSharedCheck_1576_ == 0)
{
lean_object* v_unused_1577_; lean_object* v_unused_1578_; lean_object* v_unused_1579_; 
v_unused_1577_ = lean_ctor_get(v_m_1562_, 5);
lean_dec(v_unused_1577_);
v_unused_1578_ = lean_ctor_get(v_m_1562_, 1);
lean_dec(v_unused_1578_);
v_unused_1579_ = lean_ctor_get(v_m_1562_, 0);
lean_dec(v_unused_1579_);
v___x_1568_ = v_m_1562_;
v_isShared_1569_ = v_isSharedCheck_1576_;
goto v_resetjp_1567_;
}
else
{
lean_inc(v_writes_1566_);
lean_inc(v_calls_1565_);
lean_inc(v_temp_1564_);
lean_inc(v_locks_1563_);
lean_dec(v_m_1562_);
v___x_1568_ = lean_box(0);
v_isShared_1569_ = v_isSharedCheck_1576_;
goto v_resetjp_1567_;
}
v_resetjp_1567_:
{
lean_object* v___f_1570_; lean_object* v___f_1571_; lean_object* v___x_1572_; lean_object* v___x_1574_; 
v___f_1570_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_Own_start___closed__0));
v___f_1571_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_Own_start___closed__1));
v___x_1572_ = lean_box(0);
if (v_isShared_1569_ == 0)
{
lean_ctor_set(v___x_1568_, 5, v___x_1572_);
lean_ctor_set(v___x_1568_, 1, v___f_1571_);
lean_ctor_set(v___x_1568_, 0, v___f_1570_);
v___x_1574_ = v___x_1568_;
goto v_reusejp_1573_;
}
else
{
lean_object* v_reuseFailAlloc_1575_; 
v_reuseFailAlloc_1575_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1575_, 0, v___f_1570_);
lean_ctor_set(v_reuseFailAlloc_1575_, 1, v___f_1571_);
lean_ctor_set(v_reuseFailAlloc_1575_, 2, v_locks_1563_);
lean_ctor_set(v_reuseFailAlloc_1575_, 3, v_temp_1564_);
lean_ctor_set(v_reuseFailAlloc_1575_, 4, v_calls_1565_);
lean_ctor_set(v_reuseFailAlloc_1575_, 5, v___x_1572_);
lean_ctor_set(v_reuseFailAlloc_1575_, 6, v_writes_1566_);
v___x_1574_ = v_reuseFailAlloc_1575_;
goto v_reusejp_1573_;
}
v_reusejp_1573_:
{
return v___x_1574_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorIdx(lean_object* v_x_1580_){
_start:
{
switch(lean_obj_tag(v_x_1580_))
{
case 0:
{
lean_object* v___x_1581_; 
v___x_1581_ = lean_unsigned_to_nat(0u);
return v___x_1581_;
}
case 1:
{
lean_object* v___x_1582_; 
v___x_1582_ = lean_unsigned_to_nat(1u);
return v___x_1582_;
}
case 2:
{
lean_object* v___x_1583_; 
v___x_1583_ = lean_unsigned_to_nat(2u);
return v___x_1583_;
}
case 3:
{
lean_object* v___x_1584_; 
v___x_1584_ = lean_unsigned_to_nat(3u);
return v___x_1584_;
}
default: 
{
lean_object* v___x_1585_; 
v___x_1585_ = lean_unsigned_to_nat(4u);
return v___x_1585_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorIdx___boxed(lean_object* v_x_1586_){
_start:
{
lean_object* v_res_1587_; 
v_res_1587_ = lp_honk_x2dproof_Honk_Verify_Out_ctorIdx(v_x_1586_);
lean_dec(v_x_1586_);
return v_res_1587_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(lean_object* v_t_1588_, lean_object* v_k_1589_){
_start:
{
switch(lean_obj_tag(v_t_1588_))
{
case 0:
{
lean_object* v_m_1590_; lean_object* v___x_1591_; 
v_m_1590_ = lean_ctor_get(v_t_1588_, 0);
lean_inc_ref(v_m_1590_);
lean_dec_ref_known(v_t_1588_, 1);
v___x_1591_ = lean_apply_1(v_k_1589_, v_m_1590_);
return v___x_1591_;
}
case 1:
{
lean_object* v_l_1592_; lean_object* v_m_1593_; lean_object* v___x_1594_; 
v_l_1592_ = lean_ctor_get(v_t_1588_, 0);
lean_inc_ref(v_l_1592_);
v_m_1593_ = lean_ctor_get(v_t_1588_, 1);
lean_inc_ref(v_m_1593_);
lean_dec_ref_known(v_t_1588_, 2);
v___x_1594_ = lean_apply_2(v_k_1589_, v_l_1592_, v_m_1593_);
return v___x_1594_;
}
case 2:
{
lean_object* v_l_1595_; lean_object* v_m_1596_; lean_object* v___x_1597_; 
v_l_1595_ = lean_ctor_get(v_t_1588_, 0);
lean_inc_ref(v_l_1595_);
v_m_1596_ = lean_ctor_get(v_t_1588_, 1);
lean_inc_ref(v_m_1596_);
lean_dec_ref_known(v_t_1588_, 2);
v___x_1597_ = lean_apply_2(v_k_1589_, v_l_1595_, v_m_1596_);
return v___x_1597_;
}
default: 
{
lean_dec(v_t_1588_);
return v_k_1589_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorElim(lean_object* v_motive_1598_, lean_object* v_ctorIdx_1599_, lean_object* v_t_1600_, lean_object* v_h_1601_, lean_object* v_k_1602_){
_start:
{
lean_object* v___x_1603_; 
v___x_1603_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1600_, v_k_1602_);
return v___x_1603_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ctorElim___boxed(lean_object* v_motive_1604_, lean_object* v_ctorIdx_1605_, lean_object* v_t_1606_, lean_object* v_h_1607_, lean_object* v_k_1608_){
_start:
{
lean_object* v_res_1609_; 
v_res_1609_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim(v_motive_1604_, v_ctorIdx_1605_, v_t_1606_, v_h_1607_, v_k_1608_);
lean_dec(v_ctorIdx_1605_);
return v_res_1609_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_normal_elim___redArg(lean_object* v_t_1610_, lean_object* v_normal_1611_){
_start:
{
lean_object* v___x_1612_; 
v___x_1612_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1610_, v_normal_1611_);
return v___x_1612_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_normal_elim(lean_object* v_motive_1613_, lean_object* v_t_1614_, lean_object* v_h_1615_, lean_object* v_normal_1616_){
_start:
{
lean_object* v___x_1617_; 
v___x_1617_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1614_, v_normal_1616_);
return v___x_1617_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_brk_elim___redArg(lean_object* v_t_1618_, lean_object* v_brk_1619_){
_start:
{
lean_object* v___x_1620_; 
v___x_1620_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1618_, v_brk_1619_);
return v___x_1620_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_brk_elim(lean_object* v_motive_1621_, lean_object* v_t_1622_, lean_object* v_h_1623_, lean_object* v_brk_1624_){
_start:
{
lean_object* v___x_1625_; 
v___x_1625_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1622_, v_brk_1624_);
return v___x_1625_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_cont_elim___redArg(lean_object* v_t_1626_, lean_object* v_cont_1627_){
_start:
{
lean_object* v___x_1628_; 
v___x_1628_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1626_, v_cont_1627_);
return v___x_1628_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_cont_elim(lean_object* v_motive_1629_, lean_object* v_t_1630_, lean_object* v_h_1631_, lean_object* v_cont_1632_){
_start:
{
lean_object* v___x_1633_; 
v___x_1633_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1630_, v_cont_1632_);
return v___x_1633_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ret_elim___redArg(lean_object* v_t_1634_, lean_object* v_ret_1635_){
_start:
{
lean_object* v___x_1636_; 
v___x_1636_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1634_, v_ret_1635_);
return v___x_1636_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_ret_elim(lean_object* v_motive_1637_, lean_object* v_t_1638_, lean_object* v_h_1639_, lean_object* v_ret_1640_){
_start:
{
lean_object* v___x_1641_; 
v___x_1641_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1638_, v_ret_1640_);
return v___x_1641_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_fault_elim___redArg(lean_object* v_t_1642_, lean_object* v_fault_1643_){
_start:
{
lean_object* v___x_1644_; 
v___x_1644_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1642_, v_fault_1643_);
return v___x_1644_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_fault_elim(lean_object* v_motive_1645_, lean_object* v_t_1646_, lean_object* v_h_1647_, lean_object* v_fault_1648_){
_start:
{
lean_object* v___x_1649_; 
v___x_1649_ = lp_honk_x2dproof_Honk_Verify_Out_ctorElim___redArg(v_t_1646_, v_fault_1648_);
return v___x_1649_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__2(lean_object* v_m_1650_, lean_object* v_a_1651_, lean_object* v_a_1652_){
_start:
{
if (lean_obj_tag(v_a_1651_) == 0)
{
lean_object* v___x_1653_; 
lean_dec_ref(v_m_1650_);
v___x_1653_ = l_List_reverse___redArg(v_a_1652_);
return v___x_1653_;
}
else
{
lean_object* v_head_1654_; lean_object* v_snd_1655_; lean_object* v_tail_1656_; lean_object* v___x_1658_; uint8_t v_isShared_1659_; uint8_t v_isSharedCheck_1687_; 
v_head_1654_ = lean_ctor_get(v_a_1651_, 0);
lean_inc(v_head_1654_);
v_snd_1655_ = lean_ctor_get(v_head_1654_, 1);
lean_inc(v_snd_1655_);
v_tail_1656_ = lean_ctor_get(v_a_1651_, 1);
v_isSharedCheck_1687_ = !lean_is_exclusive(v_a_1651_);
if (v_isSharedCheck_1687_ == 0)
{
lean_object* v_unused_1688_; 
v_unused_1688_ = lean_ctor_get(v_a_1651_, 0);
lean_dec(v_unused_1688_);
v___x_1658_ = v_a_1651_;
v_isShared_1659_ = v_isSharedCheck_1687_;
goto v_resetjp_1657_;
}
else
{
lean_inc(v_tail_1656_);
lean_dec(v_a_1651_);
v___x_1658_ = lean_box(0);
v_isShared_1659_ = v_isSharedCheck_1687_;
goto v_resetjp_1657_;
}
v_resetjp_1657_:
{
lean_object* v_fst_1660_; lean_object* v_locks_1661_; lean_object* v_id_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v_snd_1665_; lean_object* v_fst_1666_; lean_object* v___x_1668_; uint8_t v_isShared_1669_; uint8_t v_isSharedCheck_1686_; 
v_fst_1660_ = lean_ctor_get(v_head_1654_, 0);
lean_inc(v_fst_1660_);
lean_dec(v_head_1654_);
v_locks_1661_ = lean_ctor_get(v_m_1650_, 2);
v_id_1662_ = lean_ctor_get(v_snd_1655_, 0);
lean_inc(v_id_1662_);
lean_dec(v_snd_1655_);
v___x_1663_ = lean_box(0);
lean_inc(v_locks_1661_);
v___x_1664_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_1661_, v_id_1662_, v___x_1663_);
v_snd_1665_ = lean_ctor_get(v___x_1664_, 1);
v_fst_1666_ = lean_ctor_get(v___x_1664_, 0);
v_isSharedCheck_1686_ = !lean_is_exclusive(v___x_1664_);
if (v_isSharedCheck_1686_ == 0)
{
v___x_1668_ = v___x_1664_;
v_isShared_1669_ = v_isSharedCheck_1686_;
goto v_resetjp_1667_;
}
else
{
lean_inc(v_snd_1665_);
lean_inc(v_fst_1666_);
lean_dec(v___x_1664_);
v___x_1668_ = lean_box(0);
v_isShared_1669_ = v_isSharedCheck_1686_;
goto v_resetjp_1667_;
}
v_resetjp_1667_:
{
lean_object* v_fst_1670_; lean_object* v___x_1672_; uint8_t v_isShared_1673_; uint8_t v_isSharedCheck_1684_; 
v_fst_1670_ = lean_ctor_get(v_snd_1665_, 0);
v_isSharedCheck_1684_ = !lean_is_exclusive(v_snd_1665_);
if (v_isSharedCheck_1684_ == 0)
{
lean_object* v_unused_1685_; 
v_unused_1685_ = lean_ctor_get(v_snd_1665_, 1);
lean_dec(v_unused_1685_);
v___x_1672_ = v_snd_1665_;
v_isShared_1673_ = v_isSharedCheck_1684_;
goto v_resetjp_1671_;
}
else
{
lean_inc(v_fst_1670_);
lean_dec(v_snd_1665_);
v___x_1672_ = lean_box(0);
v_isShared_1673_ = v_isSharedCheck_1684_;
goto v_resetjp_1671_;
}
v_resetjp_1671_:
{
lean_object* v___x_1675_; 
if (v_isShared_1673_ == 0)
{
lean_ctor_set(v___x_1672_, 1, v_fst_1660_);
v___x_1675_ = v___x_1672_;
goto v_reusejp_1674_;
}
else
{
lean_object* v_reuseFailAlloc_1683_; 
v_reuseFailAlloc_1683_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1683_, 0, v_fst_1670_);
lean_ctor_set(v_reuseFailAlloc_1683_, 1, v_fst_1660_);
v___x_1675_ = v_reuseFailAlloc_1683_;
goto v_reusejp_1674_;
}
v_reusejp_1674_:
{
lean_object* v___x_1677_; 
if (v_isShared_1669_ == 0)
{
lean_ctor_set(v___x_1668_, 1, v___x_1675_);
v___x_1677_ = v___x_1668_;
goto v_reusejp_1676_;
}
else
{
lean_object* v_reuseFailAlloc_1682_; 
v_reuseFailAlloc_1682_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1682_, 0, v_fst_1666_);
lean_ctor_set(v_reuseFailAlloc_1682_, 1, v___x_1675_);
v___x_1677_ = v_reuseFailAlloc_1682_;
goto v_reusejp_1676_;
}
v_reusejp_1676_:
{
lean_object* v___x_1679_; 
if (v_isShared_1659_ == 0)
{
lean_ctor_set(v___x_1658_, 1, v_a_1652_);
lean_ctor_set(v___x_1658_, 0, v___x_1677_);
v___x_1679_ = v___x_1658_;
goto v_reusejp_1678_;
}
else
{
lean_object* v_reuseFailAlloc_1681_; 
v_reuseFailAlloc_1681_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1681_, 0, v___x_1677_);
lean_ctor_set(v_reuseFailAlloc_1681_, 1, v_a_1652_);
v___x_1679_ = v_reuseFailAlloc_1681_;
goto v_reusejp_1678_;
}
v_reusejp_1678_:
{
v_a_1651_ = v_tail_1656_;
v_a_1652_ = v___x_1679_;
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
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__1(lean_object* v_m_1689_, lean_object* v_x_1690_){
_start:
{
if (lean_obj_tag(v_x_1690_) == 0)
{
uint8_t v___x_1691_; 
lean_dec_ref(v_m_1689_);
v___x_1691_ = 0;
return v___x_1691_;
}
else
{
lean_object* v_head_1692_; lean_object* v_tail_1693_; lean_object* v_locks_1694_; lean_object* v_id_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v_snd_1698_; lean_object* v_fst_1699_; lean_object* v_fst_1700_; lean_object* v___x_1701_; uint8_t v___x_1702_; 
v_head_1692_ = lean_ctor_get(v_x_1690_, 0);
lean_inc(v_head_1692_);
v_tail_1693_ = lean_ctor_get(v_x_1690_, 1);
lean_inc(v_tail_1693_);
lean_dec_ref_known(v_x_1690_, 2);
v_locks_1694_ = lean_ctor_get(v_m_1689_, 2);
v_id_1695_ = lean_ctor_get(v_head_1692_, 0);
lean_inc(v_id_1695_);
lean_dec(v_head_1692_);
v___x_1696_ = lean_box(0);
lean_inc(v_locks_1694_);
v___x_1697_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_1694_, v_id_1695_, v___x_1696_);
v_snd_1698_ = lean_ctor_get(v___x_1697_, 1);
lean_inc(v_snd_1698_);
v_fst_1699_ = lean_ctor_get(v___x_1697_, 0);
lean_inc(v_fst_1699_);
lean_dec_ref(v___x_1697_);
v_fst_1700_ = lean_ctor_get(v_snd_1698_, 0);
lean_inc(v_fst_1700_);
lean_dec(v_snd_1698_);
v___x_1701_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1689_);
v___x_1702_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4(v_fst_1699_, v_fst_1700_, v___x_1701_);
lean_dec(v___x_1701_);
lean_dec(v_fst_1700_);
lean_dec(v_fst_1699_);
if (v___x_1702_ == 0)
{
v_x_1690_ = v_tail_1693_;
goto _start;
}
else
{
lean_dec(v_tail_1693_);
lean_dec_ref(v_m_1689_);
return v___x_1702_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__1___boxed(lean_object* v_m_1704_, lean_object* v_x_1705_){
_start:
{
uint8_t v_res_1706_; lean_object* v_r_1707_; 
v_res_1706_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__1(v_m_1704_, v_x_1705_);
v_r_1707_ = lean_box(v_res_1706_);
return v_r_1707_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__8(lean_object* v_h_1708_, lean_object* v_a_1709_, lean_object* v_a_1710_){
_start:
{
if (lean_obj_tag(v_a_1709_) == 0)
{
lean_object* v___x_1711_; 
v___x_1711_ = l_List_reverse___redArg(v_a_1710_);
return v___x_1711_;
}
else
{
lean_object* v_head_1712_; lean_object* v_tail_1713_; lean_object* v___x_1715_; uint8_t v_isShared_1716_; uint8_t v_isSharedCheck_1725_; 
v_head_1712_ = lean_ctor_get(v_a_1709_, 0);
v_tail_1713_ = lean_ctor_get(v_a_1709_, 1);
v_isSharedCheck_1725_ = !lean_is_exclusive(v_a_1709_);
if (v_isSharedCheck_1725_ == 0)
{
v___x_1715_ = v_a_1709_;
v_isShared_1716_ = v_isSharedCheck_1725_;
goto v_resetjp_1714_;
}
else
{
lean_inc(v_tail_1713_);
lean_inc(v_head_1712_);
lean_dec(v_a_1709_);
v___x_1715_ = lean_box(0);
v_isShared_1716_ = v_isSharedCheck_1725_;
goto v_resetjp_1714_;
}
v_resetjp_1714_:
{
lean_object* v_fst_1717_; lean_object* v_id_1718_; uint8_t v___x_1719_; 
v_fst_1717_ = lean_ctor_get(v_head_1712_, 0);
v_id_1718_ = lean_ctor_get(v_h_1708_, 0);
v___x_1719_ = lean_int_dec_eq(v_fst_1717_, v_id_1718_);
if (v___x_1719_ == 0)
{
lean_object* v___x_1721_; 
if (v_isShared_1716_ == 0)
{
lean_ctor_set(v___x_1715_, 1, v_a_1710_);
v___x_1721_ = v___x_1715_;
goto v_reusejp_1720_;
}
else
{
lean_object* v_reuseFailAlloc_1723_; 
v_reuseFailAlloc_1723_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1723_, 0, v_head_1712_);
lean_ctor_set(v_reuseFailAlloc_1723_, 1, v_a_1710_);
v___x_1721_ = v_reuseFailAlloc_1723_;
goto v_reusejp_1720_;
}
v_reusejp_1720_:
{
v_a_1709_ = v_tail_1713_;
v_a_1710_ = v___x_1721_;
goto _start;
}
}
else
{
lean_del_object(v___x_1715_);
lean_dec(v_head_1712_);
v_a_1709_ = v_tail_1713_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__8___boxed(lean_object* v_h_1726_, lean_object* v_a_1727_, lean_object* v_a_1728_){
_start:
{
lean_object* v_res_1729_; 
v_res_1729_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__8(v_h_1726_, v_a_1727_, v_a_1728_);
lean_dec_ref(v_h_1726_);
return v_res_1729_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__5(lean_object* v_m_1730_, lean_object* v_self_1731_, lean_object* v_x_1732_, lean_object* v_x_1733_){
_start:
{
if (lean_obj_tag(v_x_1733_) == 0)
{
lean_dec_ref(v_m_1730_);
return v_x_1732_;
}
else
{
lean_object* v_head_1734_; lean_object* v_tail_1735_; lean_object* v_locks_1736_; lean_object* v_id_1737_; lean_object* v___x_1738_; lean_object* v___y_1740_; 
v_head_1734_ = lean_ctor_get(v_x_1733_, 0);
lean_inc(v_head_1734_);
v_tail_1735_ = lean_ctor_get(v_x_1733_, 1);
lean_inc(v_tail_1735_);
lean_dec_ref_known(v_x_1733_, 2);
v_locks_1736_ = lean_ctor_get(v_m_1730_, 2);
v_id_1737_ = lean_ctor_get(v_head_1734_, 0);
lean_inc(v_id_1737_);
lean_dec(v_head_1734_);
v___x_1738_ = lean_box(0);
if (lean_obj_tag(v_self_1731_) == 0)
{
lean_object* v___x_1744_; 
v___x_1744_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_Own_start___closed__3, &lp_honk_x2dproof_Honk_Verify_Own_start___closed__3_once, _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__3);
v___y_1740_ = v___x_1744_;
goto v___jp_1739_;
}
else
{
lean_object* v_val_1745_; lean_object* v_id_1746_; 
v_val_1745_ = lean_ctor_get(v_self_1731_, 0);
v_id_1746_ = lean_ctor_get(v_val_1745_, 0);
v___y_1740_ = v_id_1746_;
goto v___jp_1739_;
}
v___jp_1739_:
{
lean_object* v___x_1741_; lean_object* v___x_1742_; 
lean_inc(v_id_1737_);
lean_inc_n(v_locks_1736_, 2);
v___x_1741_ = lp_honk_x2dproof_Honk_Verify_killSym(v_locks_1736_, v_id_1737_, v___y_1740_, v_x_1732_);
v___x_1742_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_1736_, v_id_1737_, v___x_1738_, v___x_1741_);
v_x_1732_ = v___x_1742_;
v_x_1733_ = v_tail_1735_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__5___boxed(lean_object* v_m_1747_, lean_object* v_self_1748_, lean_object* v_x_1749_, lean_object* v_x_1750_){
_start:
{
lean_object* v_res_1751_; 
v_res_1751_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__5(v_m_1747_, v_self_1748_, v_x_1749_, v_x_1750_);
lean_dec(v_self_1748_);
return v_res_1751_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__4(lean_object* v_x_1752_, lean_object* v_x_1753_){
_start:
{
if (lean_obj_tag(v_x_1753_) == 0)
{
return v_x_1752_;
}
else
{
lean_object* v_head_1754_; lean_object* v_snd_1755_; lean_object* v_tail_1756_; lean_object* v_fst_1757_; lean_object* v_fst_1758_; lean_object* v_snd_1759_; uint8_t v___x_1760_; lean_object* v___x_1761_; 
v_head_1754_ = lean_ctor_get(v_x_1753_, 0);
lean_inc(v_head_1754_);
v_snd_1755_ = lean_ctor_get(v_head_1754_, 1);
lean_inc(v_snd_1755_);
v_tail_1756_ = lean_ctor_get(v_x_1753_, 1);
lean_inc(v_tail_1756_);
lean_dec_ref_known(v_x_1753_, 2);
v_fst_1757_ = lean_ctor_get(v_head_1754_, 0);
lean_inc(v_fst_1757_);
lean_dec(v_head_1754_);
v_fst_1758_ = lean_ctor_get(v_snd_1755_, 0);
lean_inc(v_fst_1758_);
v_snd_1759_ = lean_ctor_get(v_snd_1755_, 1);
lean_inc(v_snd_1759_);
lean_dec(v_snd_1755_);
v___x_1760_ = lean_unbox(v_snd_1759_);
lean_dec(v_snd_1759_);
v___x_1761_ = lp_honk_x2dproof_Honk_Verify_tempM(v_x_1752_, v_fst_1757_, v_fst_1758_, v___x_1760_);
v_x_1752_ = v___x_1761_;
v_x_1753_ = v_tail_1756_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__7(lean_object* v_h_1763_, lean_object* v_a_1764_, lean_object* v_a_1765_){
_start:
{
if (lean_obj_tag(v_a_1764_) == 0)
{
lean_object* v___x_1766_; 
v___x_1766_ = l_List_reverse___redArg(v_a_1765_);
return v___x_1766_;
}
else
{
lean_object* v_head_1767_; lean_object* v_snd_1768_; lean_object* v___x_1770_; uint8_t v_isShared_1771_; uint8_t v_isSharedCheck_1805_; 
v_head_1767_ = lean_ctor_get(v_a_1764_, 0);
lean_inc(v_head_1767_);
v_snd_1768_ = lean_ctor_get(v_head_1767_, 1);
v_isSharedCheck_1805_ = !lean_is_exclusive(v_head_1767_);
if (v_isSharedCheck_1805_ == 0)
{
lean_object* v_unused_1806_; 
v_unused_1806_ = lean_ctor_get(v_head_1767_, 0);
lean_dec(v_unused_1806_);
v___x_1770_ = v_head_1767_;
v_isShared_1771_ = v_isSharedCheck_1805_;
goto v_resetjp_1769_;
}
else
{
lean_inc(v_snd_1768_);
lean_dec(v_head_1767_);
v___x_1770_ = lean_box(0);
v_isShared_1771_ = v_isSharedCheck_1805_;
goto v_resetjp_1769_;
}
v_resetjp_1769_:
{
lean_object* v_snd_1772_; lean_object* v_tail_1773_; lean_object* v___x_1775_; uint8_t v_isShared_1776_; uint8_t v_isSharedCheck_1803_; 
v_snd_1772_ = lean_ctor_get(v_snd_1768_, 1);
lean_inc(v_snd_1772_);
v_tail_1773_ = lean_ctor_get(v_a_1764_, 1);
v_isSharedCheck_1803_ = !lean_is_exclusive(v_a_1764_);
if (v_isSharedCheck_1803_ == 0)
{
lean_object* v_unused_1804_; 
v_unused_1804_ = lean_ctor_get(v_a_1764_, 0);
lean_dec(v_unused_1804_);
v___x_1775_ = v_a_1764_;
v_isShared_1776_ = v_isSharedCheck_1803_;
goto v_resetjp_1774_;
}
else
{
lean_inc(v_tail_1773_);
lean_dec(v_a_1764_);
v___x_1775_ = lean_box(0);
v_isShared_1776_ = v_isSharedCheck_1803_;
goto v_resetjp_1774_;
}
v_resetjp_1774_:
{
lean_object* v_id_1777_; lean_object* v_fst_1778_; lean_object* v___x_1780_; uint8_t v_isShared_1781_; uint8_t v_isSharedCheck_1801_; 
v_id_1777_ = lean_ctor_get(v_h_1763_, 0);
v_fst_1778_ = lean_ctor_get(v_snd_1768_, 0);
v_isSharedCheck_1801_ = !lean_is_exclusive(v_snd_1768_);
if (v_isSharedCheck_1801_ == 0)
{
lean_object* v_unused_1802_; 
v_unused_1802_ = lean_ctor_get(v_snd_1768_, 1);
lean_dec(v_unused_1802_);
v___x_1780_ = v_snd_1768_;
v_isShared_1781_ = v_isSharedCheck_1801_;
goto v_resetjp_1779_;
}
else
{
lean_inc(v_fst_1778_);
lean_dec(v_snd_1768_);
v___x_1780_ = lean_box(0);
v_isShared_1781_ = v_isSharedCheck_1801_;
goto v_resetjp_1779_;
}
v_resetjp_1779_:
{
lean_object* v_fst_1782_; lean_object* v_snd_1783_; lean_object* v___x_1785_; uint8_t v_isShared_1786_; uint8_t v_isSharedCheck_1800_; 
v_fst_1782_ = lean_ctor_get(v_snd_1772_, 0);
v_snd_1783_ = lean_ctor_get(v_snd_1772_, 1);
v_isSharedCheck_1800_ = !lean_is_exclusive(v_snd_1772_);
if (v_isSharedCheck_1800_ == 0)
{
v___x_1785_ = v_snd_1772_;
v_isShared_1786_ = v_isSharedCheck_1800_;
goto v_resetjp_1784_;
}
else
{
lean_inc(v_snd_1783_);
lean_inc(v_fst_1782_);
lean_dec(v_snd_1772_);
v___x_1785_ = lean_box(0);
v_isShared_1786_ = v_isSharedCheck_1800_;
goto v_resetjp_1784_;
}
v_resetjp_1784_:
{
lean_object* v___x_1788_; 
if (v_isShared_1786_ == 0)
{
v___x_1788_ = v___x_1785_;
goto v_reusejp_1787_;
}
else
{
lean_object* v_reuseFailAlloc_1799_; 
v_reuseFailAlloc_1799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1799_, 0, v_fst_1782_);
lean_ctor_set(v_reuseFailAlloc_1799_, 1, v_snd_1783_);
v___x_1788_ = v_reuseFailAlloc_1799_;
goto v_reusejp_1787_;
}
v_reusejp_1787_:
{
lean_object* v___x_1790_; 
if (v_isShared_1781_ == 0)
{
lean_ctor_set(v___x_1780_, 1, v___x_1788_);
v___x_1790_ = v___x_1780_;
goto v_reusejp_1789_;
}
else
{
lean_object* v_reuseFailAlloc_1798_; 
v_reuseFailAlloc_1798_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1798_, 0, v_fst_1778_);
lean_ctor_set(v_reuseFailAlloc_1798_, 1, v___x_1788_);
v___x_1790_ = v_reuseFailAlloc_1798_;
goto v_reusejp_1789_;
}
v_reusejp_1789_:
{
lean_object* v___x_1792_; 
lean_inc(v_id_1777_);
if (v_isShared_1771_ == 0)
{
lean_ctor_set(v___x_1770_, 1, v___x_1790_);
lean_ctor_set(v___x_1770_, 0, v_id_1777_);
v___x_1792_ = v___x_1770_;
goto v_reusejp_1791_;
}
else
{
lean_object* v_reuseFailAlloc_1797_; 
v_reuseFailAlloc_1797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1797_, 0, v_id_1777_);
lean_ctor_set(v_reuseFailAlloc_1797_, 1, v___x_1790_);
v___x_1792_ = v_reuseFailAlloc_1797_;
goto v_reusejp_1791_;
}
v_reusejp_1791_:
{
lean_object* v___x_1794_; 
if (v_isShared_1776_ == 0)
{
lean_ctor_set(v___x_1775_, 1, v_a_1765_);
lean_ctor_set(v___x_1775_, 0, v___x_1792_);
v___x_1794_ = v___x_1775_;
goto v_reusejp_1793_;
}
else
{
lean_object* v_reuseFailAlloc_1796_; 
v_reuseFailAlloc_1796_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1796_, 0, v___x_1792_);
lean_ctor_set(v_reuseFailAlloc_1796_, 1, v_a_1765_);
v___x_1794_ = v_reuseFailAlloc_1796_;
goto v_reusejp_1793_;
}
v_reusejp_1793_:
{
v_a_1764_ = v_tail_1773_;
v_a_1765_ = v___x_1794_;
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
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__7___boxed(lean_object* v_h_1807_, lean_object* v_a_1808_, lean_object* v_a_1809_){
_start:
{
lean_object* v_res_1810_; 
v_res_1810_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__7(v_h_1807_, v_a_1808_, v_a_1809_);
lean_dec_ref(v_h_1807_);
return v_res_1810_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__0(lean_object* v_p_1811_, uint8_t v___x_1812_, uint8_t v___x_1813_, lean_object* v_a_1814_, lean_object* v_a_1815_){
_start:
{
if (lean_obj_tag(v_a_1814_) == 0)
{
lean_object* v___x_1816_; 
v___x_1816_ = l_List_reverse___redArg(v_a_1815_);
return v___x_1816_;
}
else
{
lean_object* v_head_1817_; lean_object* v_tail_1818_; lean_object* v___x_1820_; uint8_t v_isShared_1821_; uint8_t v_isSharedCheck_1830_; 
v_head_1817_ = lean_ctor_get(v_a_1814_, 0);
v_tail_1818_ = lean_ctor_get(v_a_1814_, 1);
v_isSharedCheck_1830_ = !lean_is_exclusive(v_a_1814_);
if (v_isSharedCheck_1830_ == 0)
{
v___x_1820_ = v_a_1814_;
v_isShared_1821_ = v_isSharedCheck_1830_;
goto v_resetjp_1819_;
}
else
{
lean_inc(v_tail_1818_);
lean_inc(v_head_1817_);
lean_dec(v_a_1814_);
v___x_1820_ = lean_box(0);
v_isShared_1821_ = v_isSharedCheck_1830_;
goto v_resetjp_1819_;
}
v_resetjp_1819_:
{
uint8_t v___y_1823_; uint8_t v___x_1829_; 
v___x_1829_ = lp_honk_x2dproof_Honk_Verify_below(v_head_1817_, v_p_1811_);
if (v___x_1829_ == 0)
{
v___y_1823_ = v___x_1812_;
goto v___jp_1822_;
}
else
{
v___y_1823_ = v___x_1813_;
goto v___jp_1822_;
}
v___jp_1822_:
{
if (v___y_1823_ == 0)
{
lean_del_object(v___x_1820_);
lean_dec(v_head_1817_);
v_a_1814_ = v_tail_1818_;
goto _start;
}
else
{
lean_object* v___x_1826_; 
if (v_isShared_1821_ == 0)
{
lean_ctor_set(v___x_1820_, 1, v_a_1815_);
v___x_1826_ = v___x_1820_;
goto v_reusejp_1825_;
}
else
{
lean_object* v_reuseFailAlloc_1828_; 
v_reuseFailAlloc_1828_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1828_, 0, v_head_1817_);
lean_ctor_set(v_reuseFailAlloc_1828_, 1, v_a_1815_);
v___x_1826_ = v_reuseFailAlloc_1828_;
goto v_reusejp_1825_;
}
v_reusejp_1825_:
{
v_a_1814_ = v_tail_1818_;
v_a_1815_ = v___x_1826_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__0___boxed(lean_object* v_p_1831_, lean_object* v___x_1832_, lean_object* v___x_1833_, lean_object* v_a_1834_, lean_object* v_a_1835_){
_start:
{
uint8_t v___x_2721__boxed_1836_; uint8_t v___x_2722__boxed_1837_; lean_object* v_res_1838_; 
v___x_2721__boxed_1836_ = lean_unbox(v___x_1832_);
v___x_2722__boxed_1837_ = lean_unbox(v___x_1833_);
v_res_1838_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__0(v_p_1831_, v___x_2721__boxed_1836_, v___x_2722__boxed_1837_, v_a_1834_, v_a_1835_);
lean_dec(v_p_1831_);
return v_res_1838_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__11(lean_object* v_p_1839_, lean_object* v___x_1840_, lean_object* v___x_1841_, lean_object* v_x_1842_, lean_object* v_x_1843_){
_start:
{
if (lean_obj_tag(v_x_1843_) == 0)
{
lean_dec(v___x_1841_);
lean_dec(v___x_1840_);
lean_dec(v_p_1839_);
return v_x_1842_;
}
else
{
lean_object* v_head_1844_; lean_object* v_tail_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; lean_object* v___x_1848_; 
v_head_1844_ = lean_ctor_get(v_x_1843_, 0);
lean_inc(v_head_1844_);
v_tail_1845_ = lean_ctor_get(v_x_1843_, 1);
lean_inc(v_tail_1845_);
lean_dec_ref_known(v_x_1843_, 2);
lean_inc(v_p_1839_);
v___x_1846_ = l_List_appendTR___redArg(v_p_1839_, v_head_1844_);
lean_inc(v___x_1846_);
lean_inc_n(v___x_1841_, 2);
lean_inc_n(v___x_1840_, 2);
v___x_1847_ = lp_honk_x2dproof_Honk_Verify_kill(v___x_1840_, v___x_1841_, v___x_1846_, v_x_1842_);
v___x_1848_ = lp_honk_x2dproof_Honk_Verify_hkill(v___x_1840_, v___x_1841_, v___x_1846_, v___x_1847_);
v_x_1842_ = v___x_1848_;
v_x_1843_ = v_tail_1845_;
goto _start;
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__10(lean_object* v_h_1850_, lean_object* v_srcs_1851_, lean_object* v_x_1852_){
_start:
{
if (lean_obj_tag(v_x_1852_) == 0)
{
uint8_t v___x_1853_; 
lean_dec(v_srcs_1851_);
v___x_1853_ = 0;
return v___x_1853_;
}
else
{
lean_object* v_head_1854_; lean_object* v_tail_1855_; lean_object* v_fst_1856_; lean_object* v_snd_1857_; lean_object* v_id_1858_; uint8_t v___x_1859_; 
v_head_1854_ = lean_ctor_get(v_x_1852_, 0);
v_tail_1855_ = lean_ctor_get(v_x_1852_, 1);
v_fst_1856_ = lean_ctor_get(v_head_1854_, 0);
v_snd_1857_ = lean_ctor_get(v_head_1854_, 1);
v_id_1858_ = lean_ctor_get(v_h_1850_, 0);
v___x_1859_ = lean_int_dec_eq(v_fst_1856_, v_id_1858_);
if (v___x_1859_ == 0)
{
v_x_1852_ = v_tail_1855_;
goto _start;
}
else
{
lean_object* v_snd_1861_; lean_object* v_fst_1862_; lean_object* v_fst_1863_; uint8_t v___x_1864_; 
v_snd_1861_ = lean_ctor_get(v_snd_1857_, 1);
v_fst_1862_ = lean_ctor_get(v_snd_1857_, 0);
v_fst_1863_ = lean_ctor_get(v_snd_1861_, 0);
lean_inc(v_srcs_1851_);
v___x_1864_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2(v_fst_1863_, v_fst_1862_, v_srcs_1851_);
if (v___x_1864_ == 0)
{
lean_dec(v_srcs_1851_);
return v___x_1859_;
}
else
{
v_x_1852_ = v_tail_1855_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__10___boxed(lean_object* v_h_1866_, lean_object* v_srcs_1867_, lean_object* v_x_1868_){
_start:
{
uint8_t v_res_1869_; lean_object* v_r_1870_; 
v_res_1869_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__10(v_h_1866_, v_srcs_1867_, v_x_1868_);
lean_dec(v_x_1868_);
lean_dec_ref(v_h_1866_);
v_r_1870_ = lean_box(v_res_1869_);
return v_r_1870_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__9(lean_object* v_h_1871_, lean_object* v_x_1872_){
_start:
{
if (lean_obj_tag(v_x_1872_) == 0)
{
uint8_t v___x_1873_; 
v___x_1873_ = 0;
return v___x_1873_;
}
else
{
lean_object* v_head_1874_; lean_object* v_tail_1875_; lean_object* v_fst_1876_; lean_object* v_snd_1877_; lean_object* v_id_1878_; uint8_t v___x_1879_; 
v_head_1874_ = lean_ctor_get(v_x_1872_, 0);
v_tail_1875_ = lean_ctor_get(v_x_1872_, 1);
v_fst_1876_ = lean_ctor_get(v_head_1874_, 0);
v_snd_1877_ = lean_ctor_get(v_head_1874_, 1);
v_id_1878_ = lean_ctor_get(v_h_1871_, 0);
v___x_1879_ = lean_int_dec_eq(v_fst_1876_, v_id_1878_);
if (v___x_1879_ == 0)
{
v_x_1872_ = v_tail_1875_;
goto _start;
}
else
{
lean_object* v_snd_1881_; lean_object* v_snd_1882_; uint8_t v___x_1883_; 
v_snd_1881_ = lean_ctor_get(v_snd_1877_, 1);
v_snd_1882_ = lean_ctor_get(v_snd_1881_, 1);
v___x_1883_ = lean_unbox(v_snd_1882_);
if (v___x_1883_ == 0)
{
return v___x_1879_;
}
else
{
v_x_1872_ = v_tail_1875_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__9___boxed(lean_object* v_h_1885_, lean_object* v_x_1886_){
_start:
{
uint8_t v_res_1887_; lean_object* v_r_1888_; 
v_res_1887_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__9(v_h_1885_, v_x_1886_);
lean_dec(v_x_1886_);
lean_dec_ref(v_h_1885_);
v_r_1888_ = lean_box(v_res_1887_);
return v_r_1888_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__3(lean_object* v_m_1889_, lean_object* v_x_1890_){
_start:
{
if (lean_obj_tag(v_x_1890_) == 0)
{
uint8_t v___x_1891_; 
v___x_1891_ = 0;
return v___x_1891_;
}
else
{
lean_object* v_head_1892_; lean_object* v_snd_1893_; lean_object* v_tail_1894_; lean_object* v_fst_1895_; lean_object* v_fst_1896_; lean_object* v_snd_1897_; lean_object* v___x_1898_; uint8_t v___x_1899_; uint8_t v___x_1900_; 
v_head_1892_ = lean_ctor_get(v_x_1890_, 0);
lean_inc(v_head_1892_);
v_snd_1893_ = lean_ctor_get(v_head_1892_, 1);
lean_inc(v_snd_1893_);
v_tail_1894_ = lean_ctor_get(v_x_1890_, 1);
lean_inc(v_tail_1894_);
lean_dec_ref_known(v_x_1890_, 2);
v_fst_1895_ = lean_ctor_get(v_head_1892_, 0);
lean_inc(v_fst_1895_);
lean_dec(v_head_1892_);
v_fst_1896_ = lean_ctor_get(v_snd_1893_, 0);
lean_inc(v_fst_1896_);
v_snd_1897_ = lean_ctor_get(v_snd_1893_, 1);
lean_inc(v_snd_1897_);
lean_dec(v_snd_1893_);
v___x_1898_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1889_);
v___x_1899_ = lean_unbox(v_snd_1897_);
lean_dec(v_snd_1897_);
v___x_1900_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(v___x_1899_, v_fst_1896_, v_fst_1895_, v___x_1898_);
lean_dec(v_fst_1895_);
if (v___x_1900_ == 0)
{
v_x_1890_ = v_tail_1894_;
goto _start;
}
else
{
lean_dec(v_tail_1894_);
return v___x_1900_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__3___boxed(lean_object* v_m_1902_, lean_object* v_x_1903_){
_start:
{
uint8_t v_res_1904_; lean_object* v_r_1905_; 
v_res_1904_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__3(v_m_1902_, v_x_1903_);
lean_dec_ref(v_m_1902_);
v_r_1905_ = lean_box(v_res_1904_);
return v_r_1905_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__6(lean_object* v_g_1906_, lean_object* v_a_1907_, lean_object* v_a_1908_){
_start:
{
if (lean_obj_tag(v_a_1907_) == 0)
{
lean_object* v___x_1909_; 
v___x_1909_ = l_List_reverse___redArg(v_a_1908_);
return v___x_1909_;
}
else
{
lean_object* v_head_1910_; lean_object* v_tail_1911_; lean_object* v___x_1913_; uint8_t v_isShared_1914_; uint8_t v_isSharedCheck_1923_; 
v_head_1910_ = lean_ctor_get(v_a_1907_, 0);
v_tail_1911_ = lean_ctor_get(v_a_1907_, 1);
v_isSharedCheck_1923_ = !lean_is_exclusive(v_a_1907_);
if (v_isSharedCheck_1923_ == 0)
{
v___x_1913_ = v_a_1907_;
v_isShared_1914_ = v_isSharedCheck_1923_;
goto v_resetjp_1912_;
}
else
{
lean_inc(v_tail_1911_);
lean_inc(v_head_1910_);
lean_dec(v_a_1907_);
v___x_1913_ = lean_box(0);
v_isShared_1914_ = v_isSharedCheck_1923_;
goto v_resetjp_1912_;
}
v_resetjp_1912_:
{
lean_object* v_fst_1915_; lean_object* v_id_1916_; uint8_t v___x_1917_; 
v_fst_1915_ = lean_ctor_get(v_head_1910_, 0);
v_id_1916_ = lean_ctor_get(v_g_1906_, 0);
v___x_1917_ = lean_int_dec_eq(v_fst_1915_, v_id_1916_);
if (v___x_1917_ == 0)
{
lean_del_object(v___x_1913_);
lean_dec(v_head_1910_);
v_a_1907_ = v_tail_1911_;
goto _start;
}
else
{
lean_object* v___x_1920_; 
if (v_isShared_1914_ == 0)
{
lean_ctor_set(v___x_1913_, 1, v_a_1908_);
v___x_1920_ = v___x_1913_;
goto v_reusejp_1919_;
}
else
{
lean_object* v_reuseFailAlloc_1922_; 
v_reuseFailAlloc_1922_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1922_, 0, v_head_1910_);
lean_ctor_set(v_reuseFailAlloc_1922_, 1, v_a_1908_);
v___x_1920_ = v_reuseFailAlloc_1922_;
goto v_reusejp_1919_;
}
v_reusejp_1919_:
{
v_a_1907_ = v_tail_1911_;
v_a_1908_ = v___x_1920_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__6___boxed(lean_object* v_g_1924_, lean_object* v_a_1925_, lean_object* v_a_1926_){
_start:
{
lean_object* v_res_1927_; 
v_res_1927_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__6(v_g_1924_, v_a_1925_, v_a_1926_);
lean_dec_ref(v_g_1924_);
return v_res_1927_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_leafStep0(lean_object* v_m_1928_, lean_object* v_x_1929_){
_start:
{
uint8_t v___y_1931_; 
switch(lean_obj_tag(v_x_1929_))
{
case 0:
{
lean_object* v_s_1934_; lean_object* v_p_1935_; uint8_t v___x_1936_; 
v_s_1934_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref(v_s_1934_);
v_p_1935_ = lean_ctor_get(v_x_1929_, 1);
lean_inc(v_p_1935_);
lean_dec_ref_known(v_x_1929_, 3);
lean_inc_ref(v_m_1928_);
v___x_1936_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_1928_, v_s_1934_, v_p_1935_);
lean_dec(v_p_1935_);
if (v___x_1936_ == 0)
{
lean_object* v___x_1937_; 
v___x_1937_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1937_, 0, v_m_1928_);
return v___x_1937_;
}
else
{
lean_object* v___x_1938_; 
lean_dec_ref(v_m_1928_);
v___x_1938_ = lean_box(4);
return v___x_1938_;
}
}
case 1:
{
lean_object* v_s_1939_; lean_object* v_p_1940_; uint8_t v_df_1941_; lean_object* v_id_1942_; uint32_t v_kind_1943_; uint32_t v___x_1944_; uint8_t v___x_1945_; 
v_s_1939_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref(v_s_1939_);
v_p_1940_ = lean_ctor_get(v_x_1929_, 1);
lean_inc(v_p_1940_);
v_df_1941_ = lean_ctor_get_uint8(v_x_1929_, sizeof(void*)*3);
lean_dec_ref_known(v_x_1929_, 3);
v_id_1942_ = lean_ctor_get(v_s_1939_, 0);
lean_inc(v_id_1942_);
v_kind_1943_ = lean_ctor_get_uint32(v_s_1939_, sizeof(void*)*1);
lean_dec_ref(v_s_1939_);
v___x_1944_ = 114;
v___x_1945_ = lean_uint32_dec_eq(v_kind_1943_, v___x_1944_);
if (v___x_1945_ == 0)
{
uint32_t v___x_1946_; uint8_t v___x_1947_; 
v___x_1946_ = 111;
v___x_1947_ = lean_uint32_dec_eq(v_kind_1943_, v___x_1946_);
if (v___x_1947_ == 0)
{
uint8_t v___x_1948_; 
v___x_1948_ = l_List_isEmpty___redArg(v_p_1940_);
lean_dec(v_p_1940_);
if (v___x_1948_ == 0)
{
lean_object* v___x_1949_; 
lean_dec(v_id_1942_);
lean_dec_ref(v_m_1928_);
v___x_1949_ = lean_box(4);
return v___x_1949_;
}
else
{
lean_object* v_locks_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; 
v_locks_1950_ = lean_ctor_get(v_m_1928_, 2);
lean_inc_n(v_locks_1950_, 2);
v___x_1951_ = lean_box(0);
lean_inc(v_id_1942_);
v___x_1952_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_1950_, v_id_1942_, v___x_1951_, v_m_1928_);
v___x_1953_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_1950_, v_id_1942_, v___x_1951_, v___x_1952_);
v___x_1954_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1954_, 0, v___x_1953_);
return v___x_1954_;
}
}
else
{
uint8_t v___x_1955_; 
v___x_1955_ = l_List_isEmpty___redArg(v_p_1940_);
if (v___x_1955_ == 0)
{
lean_object* v___x_1956_; uint8_t v___x_1957_; 
v___x_1956_ = lean_box(3);
v___x_1957_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_hvHit_spec__0(v___x_1956_, v_p_1940_);
if (v___x_1957_ == 0)
{
uint8_t v___x_1958_; 
v___x_1958_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__1(v_p_1940_);
if (v___x_1958_ == 0)
{
if (v_df_1941_ == 0)
{
lean_object* v___x_1959_; 
lean_dec(v_id_1942_);
lean_dec(v_p_1940_);
lean_dec_ref(v_m_1928_);
v___x_1959_ = lean_box(4);
return v___x_1959_;
}
else
{
if (v___x_1955_ == 0)
{
lean_object* v_own_1960_; lean_object* v_fm_1961_; lean_object* v_locks_1962_; lean_object* v___x_1963_; uint8_t v___x_1964_; 
v_own_1960_ = lean_ctor_get(v_m_1928_, 0);
v_fm_1961_ = lean_ctor_get(v_m_1928_, 1);
v_locks_1962_ = lean_ctor_get(v_m_1928_, 2);
lean_inc(v_locks_1962_);
lean_inc_ref(v_own_1960_);
lean_inc(v_id_1942_);
v___x_1963_ = lean_apply_1(v_own_1960_, v_id_1942_);
v___x_1964_ = lean_unbox(v___x_1963_);
if (v___x_1964_ == 0)
{
lean_object* v___x_1965_; 
lean_dec(v_locks_1962_);
lean_dec(v_id_1942_);
lean_dec(v_p_1940_);
lean_dec_ref(v_m_1928_);
v___x_1965_ = lean_box(4);
return v___x_1965_;
}
else
{
lean_object* v___x_1966_; uint8_t v___x_1967_; 
lean_inc_ref(v_fm_1961_);
lean_inc(v_id_1942_);
v___x_1966_ = lean_apply_1(v_fm_1961_, v_id_1942_);
v___x_1967_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_readFault_spec__0(v_p_1940_, v___x_1966_);
if (v___x_1967_ == 0)
{
lean_object* v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___x_1971_; lean_object* v___x_1972_; 
lean_inc_n(v_p_1940_, 2);
lean_inc_n(v_id_1942_, 2);
lean_inc(v_locks_1962_);
v___x_1968_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_1962_, v_id_1942_, v_p_1940_, v_m_1928_);
v___x_1969_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_1962_, v_id_1942_, v_p_1940_, v___x_1968_);
v___x_1970_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1970_, 0, v_p_1940_);
lean_ctor_set(v___x_1970_, 1, v___x_1966_);
v___x_1971_ = lp_honk_x2dproof_Honk_Verify_Own_setF(v___x_1969_, v_id_1942_, v___x_1970_);
v___x_1972_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1972_, 0, v___x_1971_);
return v___x_1972_;
}
else
{
lean_object* v___x_1973_; 
lean_dec(v___x_1966_);
lean_dec(v_locks_1962_);
lean_dec(v_id_1942_);
lean_dec(v_p_1940_);
lean_dec_ref(v_m_1928_);
v___x_1973_ = lean_box(4);
return v___x_1973_;
}
}
}
else
{
lean_object* v___x_1974_; 
lean_dec(v_id_1942_);
lean_dec(v_p_1940_);
lean_dec_ref(v_m_1928_);
v___x_1974_ = lean_box(4);
return v___x_1974_;
}
}
}
else
{
lean_object* v___x_1975_; 
lean_dec(v_id_1942_);
lean_dec(v_p_1940_);
lean_dec_ref(v_m_1928_);
v___x_1975_ = lean_box(4);
return v___x_1975_;
}
}
else
{
lean_object* v___x_1976_; 
lean_dec(v_id_1942_);
lean_dec(v_p_1940_);
lean_dec_ref(v_m_1928_);
v___x_1976_ = lean_box(4);
return v___x_1976_;
}
}
else
{
lean_object* v_own_1977_; lean_object* v_fm_1978_; lean_object* v_locks_1979_; lean_object* v___x_1980_; uint8_t v___x_1981_; 
lean_dec(v_p_1940_);
v_own_1977_ = lean_ctor_get(v_m_1928_, 0);
v_fm_1978_ = lean_ctor_get(v_m_1928_, 1);
v_locks_1979_ = lean_ctor_get(v_m_1928_, 2);
lean_inc(v_locks_1979_);
lean_inc_ref(v_own_1977_);
lean_inc(v_id_1942_);
v___x_1980_ = lean_apply_1(v_own_1977_, v_id_1942_);
v___x_1981_ = lean_unbox(v___x_1980_);
if (v___x_1981_ == 0)
{
lean_object* v___x_1982_; 
lean_dec(v_locks_1979_);
lean_dec(v_id_1942_);
lean_dec_ref(v_m_1928_);
v___x_1982_ = lean_box(4);
return v___x_1982_;
}
else
{
lean_object* v___x_1983_; uint8_t v___x_1984_; 
lean_inc_ref(v_fm_1978_);
lean_inc(v_id_1942_);
v___x_1983_ = lean_apply_1(v_fm_1978_, v_id_1942_);
v___x_1984_ = l_List_isEmpty___redArg(v___x_1983_);
lean_dec(v___x_1983_);
if (v___x_1984_ == 0)
{
lean_object* v___x_1985_; 
lean_dec(v_locks_1979_);
lean_dec(v_id_1942_);
lean_dec_ref(v_m_1928_);
v___x_1985_ = lean_box(4);
return v___x_1985_;
}
else
{
lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; 
v___x_1986_ = lean_box(0);
lean_inc_n(v_id_1942_, 2);
lean_inc(v_locks_1979_);
v___x_1987_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_1979_, v_id_1942_, v___x_1986_, v_m_1928_);
v___x_1988_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_1979_, v_id_1942_, v___x_1986_, v___x_1987_);
v___x_1989_ = lp_honk_x2dproof_Honk_Verify_Own_set(v___x_1988_, v_id_1942_, v___x_1945_);
v___x_1990_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1990_, 0, v___x_1989_);
return v___x_1990_;
}
}
}
}
}
else
{
lean_object* v___x_1991_; 
lean_dec(v_id_1942_);
lean_dec(v_p_1940_);
lean_dec_ref(v_m_1928_);
v___x_1991_ = lean_box(4);
return v___x_1991_;
}
}
case 2:
{
lean_object* v_s_1992_; lean_object* v_p_1993_; lean_object* v_locks_1994_; lean_object* v_id_1995_; lean_object* v___x_1996_; lean_object* v___x_1997_; lean_object* v___x_1998_; 
v_s_1992_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref(v_s_1992_);
v_p_1993_ = lean_ctor_get(v_x_1929_, 1);
lean_inc_n(v_p_1993_, 2);
lean_dec_ref_known(v_x_1929_, 3);
v_locks_1994_ = lean_ctor_get(v_m_1928_, 2);
lean_inc_n(v_locks_1994_, 2);
v_id_1995_ = lean_ctor_get(v_s_1992_, 0);
lean_inc_n(v_id_1995_, 2);
lean_dec_ref(v_s_1992_);
v___x_1996_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_1994_, v_id_1995_, v_p_1993_, v_m_1928_);
v___x_1997_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_1994_, v_id_1995_, v_p_1993_, v___x_1996_);
v___x_1998_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1998_, 0, v___x_1997_);
return v___x_1998_;
}
case 3:
{
lean_object* v_s_1999_; lean_object* v_p_2000_; lean_object* v_id_2001_; uint32_t v_kind_2002_; uint32_t v___x_2003_; uint8_t v___x_2004_; 
v_s_1999_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref(v_s_1999_);
v_p_2000_ = lean_ctor_get(v_x_1929_, 1);
lean_inc(v_p_2000_);
lean_dec_ref_known(v_x_1929_, 3);
v_id_2001_ = lean_ctor_get(v_s_1999_, 0);
lean_inc(v_id_2001_);
v_kind_2002_ = lean_ctor_get_uint32(v_s_1999_, sizeof(void*)*1);
v___x_2003_ = 111;
v___x_2004_ = lean_uint32_dec_eq(v_kind_2002_, v___x_2003_);
if (v___x_2004_ == 0)
{
uint8_t v___x_2005_; 
lean_inc_ref(v_m_1928_);
v___x_2005_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_1928_, v_s_1999_, v_p_2000_);
if (v___x_2005_ == 0)
{
lean_object* v_locks_2006_; lean_object* v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; 
v_locks_2006_ = lean_ctor_get(v_m_1928_, 2);
lean_inc_n(v_locks_2006_, 2);
lean_inc(v_p_2000_);
lean_inc(v_id_2001_);
v___x_2007_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2006_, v_id_2001_, v_p_2000_, v_m_1928_);
v___x_2008_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2006_, v_id_2001_, v_p_2000_, v___x_2007_);
v___x_2009_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2009_, 0, v___x_2008_);
return v___x_2009_;
}
else
{
lean_object* v___x_2010_; 
lean_dec(v_id_2001_);
lean_dec(v_p_2000_);
lean_dec_ref(v_m_1928_);
v___x_2010_ = lean_box(4);
return v___x_2010_;
}
}
else
{
uint8_t v___x_2011_; 
lean_dec_ref(v_s_1999_);
v___x_2011_ = l_List_isEmpty___redArg(v_p_2000_);
if (v___x_2011_ == 0)
{
lean_object* v_own_2012_; lean_object* v_fm_2013_; lean_object* v_locks_2014_; lean_object* v___x_2015_; uint8_t v___x_2016_; 
v_own_2012_ = lean_ctor_get(v_m_1928_, 0);
v_fm_2013_ = lean_ctor_get(v_m_1928_, 1);
lean_inc_ref(v_fm_2013_);
v_locks_2014_ = lean_ctor_get(v_m_1928_, 2);
lean_inc(v_locks_2014_);
lean_inc_ref(v_own_2012_);
lean_inc(v_id_2001_);
v___x_2015_ = lean_apply_1(v_own_2012_, v_id_2001_);
v___x_2016_ = lean_unbox(v___x_2015_);
if (v___x_2016_ == 0)
{
lean_object* v___x_2017_; 
lean_dec(v_locks_2014_);
lean_dec_ref(v_fm_2013_);
lean_dec(v_id_2001_);
lean_dec(v_p_2000_);
lean_dec_ref(v_m_1928_);
v___x_2017_ = lean_box(4);
return v___x_2017_;
}
else
{
lean_object* v___x_2018_; lean_object* v___x_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; uint8_t v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; 
lean_inc_n(v_p_2000_, 2);
lean_inc_n(v_id_2001_, 3);
lean_inc(v_locks_2014_);
v___x_2018_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2014_, v_id_2001_, v_p_2000_, v_m_1928_);
v___x_2019_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2014_, v_id_2001_, v_p_2000_, v___x_2018_);
v___x_2020_ = lean_apply_1(v_fm_2013_, v_id_2001_);
v___x_2021_ = lean_box(0);
v___x_2022_ = lean_unbox(v___x_2015_);
v___x_2023_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__0(v_p_2000_, v___x_2022_, v___x_2011_, v___x_2020_, v___x_2021_);
lean_dec(v_p_2000_);
v___x_2024_ = lp_honk_x2dproof_Honk_Verify_Own_setF(v___x_2019_, v_id_2001_, v___x_2023_);
v___x_2025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2025_, 0, v___x_2024_);
return v___x_2025_;
}
}
else
{
lean_object* v_locks_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; 
lean_dec(v_p_2000_);
v_locks_2026_ = lean_ctor_get(v_m_1928_, 2);
lean_inc_n(v_locks_2026_, 2);
v___x_2027_ = lean_box(0);
lean_inc_n(v_id_2001_, 3);
v___x_2028_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2026_, v_id_2001_, v___x_2027_, v_m_1928_);
v___x_2029_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2026_, v_id_2001_, v___x_2027_, v___x_2028_);
v___x_2030_ = lp_honk_x2dproof_Honk_Verify_Own_set(v___x_2029_, v_id_2001_, v___x_2004_);
v___x_2031_ = lp_honk_x2dproof_Honk_Verify_Own_setF(v___x_2030_, v_id_2001_, v___x_2027_);
v___x_2032_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2032_, 0, v___x_2031_);
return v___x_2032_;
}
}
}
case 4:
{
lean_object* v_s_2033_; lean_object* v_id_2034_; uint32_t v_kind_2035_; uint32_t v___x_2036_; uint8_t v___x_2037_; 
v_s_2033_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref(v_s_2033_);
lean_dec_ref_known(v_x_1929_, 2);
v_id_2034_ = lean_ctor_get(v_s_2033_, 0);
lean_inc(v_id_2034_);
v_kind_2035_ = lean_ctor_get_uint32(v_s_2033_, sizeof(void*)*1);
lean_dec_ref(v_s_2033_);
v___x_2036_ = 111;
v___x_2037_ = lean_uint32_dec_eq(v_kind_2035_, v___x_2036_);
if (v___x_2037_ == 0)
{
lean_object* v___x_2038_; 
lean_dec(v_id_2034_);
v___x_2038_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2038_, 0, v_m_1928_);
return v___x_2038_;
}
else
{
lean_object* v___x_2039_; lean_object* v___x_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; 
lean_inc(v_id_2034_);
v___x_2039_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_m_1928_, v_id_2034_, v___x_2037_);
v___x_2040_ = lean_box(0);
v___x_2041_ = lp_honk_x2dproof_Honk_Verify_Own_setF(v___x_2039_, v_id_2034_, v___x_2040_);
v___x_2042_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2042_, 0, v___x_2041_);
return v___x_2042_;
}
}
case 5:
{
lean_object* v_b_2043_; lean_object* v_s_2044_; lean_object* v_p_2045_; uint8_t v___x_2046_; 
v_b_2043_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref(v_b_2043_);
v_s_2044_ = lean_ctor_get(v_x_1929_, 1);
lean_inc_ref_n(v_s_2044_, 2);
v_p_2045_ = lean_ctor_get(v_x_1929_, 2);
lean_inc(v_p_2045_);
lean_dec_ref_known(v_x_1929_, 4);
lean_inc_ref(v_m_1928_);
v___x_2046_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_1928_, v_s_2044_, v_p_2045_);
if (v___x_2046_ == 0)
{
lean_object* v_id_2047_; uint8_t v___x_2048_; lean_object* v___x_2049_; lean_object* v_own_2050_; lean_object* v_fm_2051_; lean_object* v_temp_2052_; lean_object* v_calls_2053_; lean_object* v_hv_2054_; lean_object* v_writes_2055_; lean_object* v_locks_2056_; lean_object* v___x_2058_; uint8_t v_isShared_2059_; uint8_t v_isSharedCheck_2080_; 
v_id_2047_ = lean_ctor_get(v_b_2043_, 0);
lean_inc_n(v_id_2047_, 2);
lean_dec_ref(v_b_2043_);
v___x_2048_ = 1;
lean_inc_ref(v_m_1928_);
v___x_2049_ = lp_honk_x2dproof_Honk_Verify_Own_set(v_m_1928_, v_id_2047_, v___x_2048_);
v_own_2050_ = lean_ctor_get(v___x_2049_, 0);
lean_inc_ref(v_own_2050_);
v_fm_2051_ = lean_ctor_get(v___x_2049_, 1);
lean_inc_ref(v_fm_2051_);
v_temp_2052_ = lean_ctor_get(v___x_2049_, 3);
lean_inc(v_temp_2052_);
v_calls_2053_ = lean_ctor_get(v___x_2049_, 4);
lean_inc(v_calls_2053_);
v_hv_2054_ = lean_ctor_get(v___x_2049_, 5);
lean_inc(v_hv_2054_);
v_writes_2055_ = lean_ctor_get(v___x_2049_, 6);
lean_inc(v_writes_2055_);
lean_dec_ref(v___x_2049_);
v_locks_2056_ = lean_ctor_get(v_m_1928_, 2);
v_isSharedCheck_2080_ = !lean_is_exclusive(v_m_1928_);
if (v_isSharedCheck_2080_ == 0)
{
lean_object* v_unused_2081_; lean_object* v_unused_2082_; lean_object* v_unused_2083_; lean_object* v_unused_2084_; lean_object* v_unused_2085_; lean_object* v_unused_2086_; 
v_unused_2081_ = lean_ctor_get(v_m_1928_, 6);
lean_dec(v_unused_2081_);
v_unused_2082_ = lean_ctor_get(v_m_1928_, 5);
lean_dec(v_unused_2082_);
v_unused_2083_ = lean_ctor_get(v_m_1928_, 4);
lean_dec(v_unused_2083_);
v_unused_2084_ = lean_ctor_get(v_m_1928_, 3);
lean_dec(v_unused_2084_);
v_unused_2085_ = lean_ctor_get(v_m_1928_, 1);
lean_dec(v_unused_2085_);
v_unused_2086_ = lean_ctor_get(v_m_1928_, 0);
lean_dec(v_unused_2086_);
v___x_2058_ = v_m_1928_;
v_isShared_2059_ = v_isSharedCheck_2080_;
goto v_resetjp_2057_;
}
else
{
lean_inc(v_locks_2056_);
lean_dec(v_m_1928_);
v___x_2058_ = lean_box(0);
v_isShared_2059_ = v_isSharedCheck_2080_;
goto v_resetjp_2057_;
}
v_resetjp_2057_:
{
lean_object* v_id_2060_; lean_object* v___x_2061_; lean_object* v_snd_2062_; lean_object* v_fst_2063_; lean_object* v_fst_2064_; lean_object* v___x_2066_; uint8_t v_isShared_2067_; uint8_t v_isSharedCheck_2078_; 
v_id_2060_ = lean_ctor_get(v_s_2044_, 0);
lean_inc(v_id_2060_);
lean_dec_ref(v_s_2044_);
lean_inc(v_locks_2056_);
v___x_2061_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2056_, v_id_2060_, v_p_2045_);
v_snd_2062_ = lean_ctor_get(v___x_2061_, 1);
lean_inc(v_snd_2062_);
v_fst_2063_ = lean_ctor_get(v___x_2061_, 0);
lean_inc(v_fst_2063_);
lean_dec_ref(v___x_2061_);
v_fst_2064_ = lean_ctor_get(v_snd_2062_, 0);
v_isSharedCheck_2078_ = !lean_is_exclusive(v_snd_2062_);
if (v_isSharedCheck_2078_ == 0)
{
lean_object* v_unused_2079_; 
v_unused_2079_ = lean_ctor_get(v_snd_2062_, 1);
lean_dec(v_unused_2079_);
v___x_2066_ = v_snd_2062_;
v_isShared_2067_ = v_isSharedCheck_2078_;
goto v_resetjp_2065_;
}
else
{
lean_inc(v_fst_2064_);
lean_dec(v_snd_2062_);
v___x_2066_ = lean_box(0);
v_isShared_2067_ = v_isSharedCheck_2078_;
goto v_resetjp_2065_;
}
v_resetjp_2065_:
{
lean_object* v___x_2068_; lean_object* v___x_2069_; lean_object* v___x_2071_; 
v___x_2068_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2068_, 0, v_id_2047_);
lean_ctor_set(v___x_2068_, 1, v_fst_2063_);
lean_ctor_set(v___x_2068_, 2, v_fst_2064_);
v___x_2069_ = lean_box(0);
if (v_isShared_2067_ == 0)
{
lean_ctor_set_tag(v___x_2066_, 1);
lean_ctor_set(v___x_2066_, 1, v___x_2069_);
lean_ctor_set(v___x_2066_, 0, v___x_2068_);
v___x_2071_ = v___x_2066_;
goto v_reusejp_2070_;
}
else
{
lean_object* v_reuseFailAlloc_2077_; 
v_reuseFailAlloc_2077_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2077_, 0, v___x_2068_);
lean_ctor_set(v_reuseFailAlloc_2077_, 1, v___x_2069_);
v___x_2071_ = v_reuseFailAlloc_2077_;
goto v_reusejp_2070_;
}
v_reusejp_2070_:
{
lean_object* v___x_2072_; lean_object* v___x_2074_; 
v___x_2072_ = l_List_appendTR___redArg(v_locks_2056_, v___x_2071_);
if (v_isShared_2059_ == 0)
{
lean_ctor_set(v___x_2058_, 6, v_writes_2055_);
lean_ctor_set(v___x_2058_, 5, v_hv_2054_);
lean_ctor_set(v___x_2058_, 4, v_calls_2053_);
lean_ctor_set(v___x_2058_, 3, v_temp_2052_);
lean_ctor_set(v___x_2058_, 2, v___x_2072_);
lean_ctor_set(v___x_2058_, 1, v_fm_2051_);
lean_ctor_set(v___x_2058_, 0, v_own_2050_);
v___x_2074_ = v___x_2058_;
goto v_reusejp_2073_;
}
else
{
lean_object* v_reuseFailAlloc_2076_; 
v_reuseFailAlloc_2076_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2076_, 0, v_own_2050_);
lean_ctor_set(v_reuseFailAlloc_2076_, 1, v_fm_2051_);
lean_ctor_set(v_reuseFailAlloc_2076_, 2, v___x_2072_);
lean_ctor_set(v_reuseFailAlloc_2076_, 3, v_temp_2052_);
lean_ctor_set(v_reuseFailAlloc_2076_, 4, v_calls_2053_);
lean_ctor_set(v_reuseFailAlloc_2076_, 5, v_hv_2054_);
lean_ctor_set(v_reuseFailAlloc_2076_, 6, v_writes_2055_);
v___x_2074_ = v_reuseFailAlloc_2076_;
goto v_reusejp_2073_;
}
v_reusejp_2073_:
{
lean_object* v___x_2075_; 
v___x_2075_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2075_, 0, v___x_2074_);
return v___x_2075_;
}
}
}
}
}
else
{
lean_object* v___x_2087_; 
lean_dec(v_p_2045_);
lean_dec_ref(v_s_2044_);
lean_dec_ref(v_b_2043_);
lean_dec_ref(v_m_1928_);
v___x_2087_ = lean_box(4);
return v___x_2087_;
}
}
case 6:
{
lean_object* v___x_2088_; 
lean_dec_ref_known(v_x_1929_, 2);
lean_dec_ref(v_m_1928_);
v___x_2088_ = lean_box(4);
return v___x_2088_;
}
case 10:
{
lean_object* v___x_2089_; 
lean_dec_ref_known(v_x_1929_, 2);
v___x_2089_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2089_, 0, v_m_1928_);
return v___x_2089_;
}
case 23:
{
lean_object* v_s_2090_; lean_object* v_p_2091_; lean_object* v_srcs_2092_; uint8_t v___x_2093_; 
v_s_2090_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref_n(v_s_2090_, 2);
v_p_2091_ = lean_ctor_get(v_x_1929_, 1);
lean_inc(v_p_2091_);
v_srcs_2092_ = lean_ctor_get(v_x_1929_, 2);
lean_inc(v_srcs_2092_);
lean_dec_ref_known(v_x_1929_, 4);
lean_inc_ref(v_m_1928_);
v___x_2093_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_1928_, v_s_2090_, v_p_2091_);
if (v___x_2093_ == 0)
{
lean_object* v_locks_2094_; lean_object* v_id_2095_; lean_object* v___x_2096_; lean_object* v_snd_2097_; lean_object* v_fst_2098_; lean_object* v_fst_2099_; uint8_t v___x_2100_; 
v_locks_2094_ = lean_ctor_get(v_m_1928_, 2);
v_id_2095_ = lean_ctor_get(v_s_2090_, 0);
lean_inc(v_id_2095_);
lean_dec_ref(v_s_2090_);
lean_inc(v_locks_2094_);
v___x_2096_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2094_, v_id_2095_, v_p_2091_);
v_snd_2097_ = lean_ctor_get(v___x_2096_, 1);
lean_inc(v_snd_2097_);
v_fst_2098_ = lean_ctor_get(v___x_2096_, 0);
lean_inc(v_fst_2098_);
lean_dec_ref(v___x_2096_);
v_fst_2099_ = lean_ctor_get(v_snd_2097_, 0);
lean_inc(v_fst_2099_);
lean_dec(v_snd_2097_);
v___x_2100_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_retOk_spec__2(v_fst_2099_, v_fst_2098_, v_srcs_2092_);
lean_dec(v_fst_2098_);
lean_dec(v_fst_2099_);
if (v___x_2100_ == 0)
{
lean_object* v___x_2101_; 
lean_dec_ref(v_m_1928_);
v___x_2101_ = lean_box(4);
return v___x_2101_;
}
else
{
v___y_1931_ = v___x_2093_;
goto v___jp_1930_;
}
}
else
{
lean_dec(v_srcs_2092_);
lean_dec(v_p_2091_);
lean_dec_ref(v_s_2090_);
v___y_1931_ = v___x_2093_;
goto v___jp_1930_;
}
}
case 9:
{
lean_object* v_s_2102_; uint8_t v_isMut_2103_; lean_object* v_p_2104_; lean_object* v_locks_2105_; lean_object* v_id_2106_; lean_object* v___x_2107_; lean_object* v_snd_2108_; lean_object* v_fst_2109_; lean_object* v_fst_2110_; lean_object* v___y_2112_; lean_object* v___x_2115_; uint8_t v___x_2116_; 
v_s_2102_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref(v_s_2102_);
v_isMut_2103_ = lean_ctor_get_uint8(v_x_1929_, sizeof(void*)*4);
v_p_2104_ = lean_ctor_get(v_x_1929_, 1);
lean_inc_n(v_p_2104_, 2);
lean_dec_ref_known(v_x_1929_, 4);
v_locks_2105_ = lean_ctor_get(v_m_1928_, 2);
v_id_2106_ = lean_ctor_get(v_s_2102_, 0);
lean_inc_n(v_id_2106_, 2);
lean_dec_ref(v_s_2102_);
lean_inc(v_locks_2105_);
v___x_2107_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2105_, v_id_2106_, v_p_2104_);
v_snd_2108_ = lean_ctor_get(v___x_2107_, 1);
lean_inc(v_snd_2108_);
v_fst_2109_ = lean_ctor_get(v___x_2107_, 0);
lean_inc(v_fst_2109_);
lean_dec_ref(v___x_2107_);
v_fst_2110_ = lean_ctor_get(v_snd_2108_, 0);
lean_inc_n(v_fst_2110_, 2);
lean_dec(v_snd_2108_);
v___x_2115_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1928_);
v___x_2116_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(v_isMut_2103_, v_fst_2110_, v_fst_2109_, v___x_2115_);
if (v___x_2116_ == 0)
{
if (v_isMut_2103_ == 0)
{
lean_dec(v_id_2106_);
lean_dec(v_p_2104_);
v___y_2112_ = v_m_1928_;
goto v___jp_2111_;
}
else
{
lean_object* v___x_2117_; lean_object* v___x_2118_; 
lean_inc_n(v_locks_2105_, 2);
lean_inc(v_p_2104_);
lean_inc(v_id_2106_);
v___x_2117_ = lp_honk_x2dproof_Honk_Verify_kill(v_locks_2105_, v_id_2106_, v_p_2104_, v_m_1928_);
v___x_2118_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2105_, v_id_2106_, v_p_2104_, v___x_2117_);
v___y_2112_ = v___x_2118_;
goto v___jp_2111_;
}
}
else
{
lean_object* v___x_2119_; 
lean_dec(v_fst_2110_);
lean_dec(v_fst_2109_);
lean_dec(v_id_2106_);
lean_dec(v_p_2104_);
lean_dec_ref(v_m_1928_);
v___x_2119_ = lean_box(4);
return v___x_2119_;
}
v___jp_2111_:
{
lean_object* v___x_2113_; lean_object* v___x_2114_; 
v___x_2113_ = lp_honk_x2dproof_Honk_Verify_tempM(v___y_2112_, v_fst_2109_, v_fst_2110_, v_isMut_2103_);
v___x_2114_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2114_, 0, v___x_2113_);
return v___x_2114_;
}
}
case 11:
{
lean_object* v_s_2120_; lean_object* v_p_2121_; lean_object* v_locks_2122_; lean_object* v_id_2123_; lean_object* v___x_2124_; lean_object* v_snd_2125_; lean_object* v_fst_2126_; lean_object* v_fst_2127_; lean_object* v___x_2128_; uint8_t v___x_2129_; 
v_s_2120_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref(v_s_2120_);
v_p_2121_ = lean_ctor_get(v_x_1929_, 1);
lean_inc(v_p_2121_);
lean_dec_ref_known(v_x_1929_, 3);
v_locks_2122_ = lean_ctor_get(v_m_1928_, 2);
v_id_2123_ = lean_ctor_get(v_s_2120_, 0);
lean_inc(v_id_2123_);
lean_dec_ref(v_s_2120_);
lean_inc(v_locks_2122_);
v___x_2124_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2122_, v_id_2123_, v_p_2121_);
v_snd_2125_ = lean_ctor_get(v___x_2124_, 1);
lean_inc(v_snd_2125_);
v_fst_2126_ = lean_ctor_get(v___x_2124_, 0);
lean_inc(v_fst_2126_);
lean_dec_ref(v___x_2124_);
v_fst_2127_ = lean_ctor_get(v_snd_2125_, 0);
lean_inc(v_fst_2127_);
lean_dec(v_snd_2125_);
v___x_2128_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1928_);
v___x_2129_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_evLeaf0_spec__4(v_fst_2126_, v_fst_2127_, v___x_2128_);
lean_dec(v___x_2128_);
lean_dec(v_fst_2127_);
lean_dec(v_fst_2126_);
if (v___x_2129_ == 0)
{
lean_object* v___x_2130_; 
v___x_2130_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2130_, 0, v_m_1928_);
return v___x_2130_;
}
else
{
lean_object* v___x_2131_; 
lean_dec_ref(v_m_1928_);
v___x_2131_ = lean_box(4);
return v___x_2131_;
}
}
case 12:
{
lean_object* v_ss_2132_; uint8_t v___x_2133_; 
v_ss_2132_ = lean_ctor_get(v_x_1929_, 0);
lean_inc(v_ss_2132_);
lean_dec_ref_known(v_x_1929_, 2);
lean_inc_ref(v_m_1928_);
v___x_2133_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__1(v_m_1928_, v_ss_2132_);
if (v___x_2133_ == 0)
{
lean_object* v___x_2134_; 
v___x_2134_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2134_, 0, v_m_1928_);
return v___x_2134_;
}
else
{
lean_object* v___x_2135_; 
lean_dec_ref(v_m_1928_);
v___x_2135_ = lean_box(4);
return v___x_2135_;
}
}
case 13:
{
lean_object* v_caps_2136_; lean_object* v___x_2137_; lean_object* v_mine_2138_; uint8_t v___x_2139_; 
v_caps_2136_ = lean_ctor_get(v_x_1929_, 0);
lean_inc(v_caps_2136_);
lean_dec_ref_known(v_x_1929_, 2);
v___x_2137_ = lean_box(0);
lean_inc_ref(v_m_1928_);
v_mine_2138_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__2(v_m_1928_, v_caps_2136_, v___x_2137_);
lean_inc(v_mine_2138_);
v___x_2139_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__3(v_m_1928_, v_mine_2138_);
if (v___x_2139_ == 0)
{
lean_object* v___x_2140_; lean_object* v___x_2141_; 
v___x_2140_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__4(v_m_1928_, v_mine_2138_);
v___x_2141_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2141_, 0, v___x_2140_);
return v___x_2141_;
}
else
{
lean_object* v___x_2142_; 
lean_dec(v_mine_2138_);
lean_dec_ref(v_m_1928_);
v___x_2142_ = lean_box(4);
return v___x_2142_;
}
}
case 7:
{
lean_object* v_s_2143_; lean_object* v___x_2144_; uint8_t v___x_2145_; 
v_s_2143_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref_n(v_s_2143_, 2);
lean_dec_ref_known(v_x_1929_, 2);
v___x_2144_ = lean_box(0);
lean_inc_ref(v_m_1928_);
v___x_2145_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_1928_, v_s_2143_, v___x_2144_);
if (v___x_2145_ == 0)
{
lean_object* v_id_2146_; uint32_t v_kind_2147_; uint32_t v___x_2148_; uint8_t v___x_2149_; 
v_id_2146_ = lean_ctor_get(v_s_2143_, 0);
lean_inc(v_id_2146_);
v_kind_2147_ = lean_ctor_get_uint32(v_s_2143_, sizeof(void*)*1);
lean_dec_ref(v_s_2143_);
v___x_2148_ = 111;
v___x_2149_ = lean_uint32_dec_eq(v_kind_2147_, v___x_2148_);
if (v___x_2149_ == 0)
{
lean_object* v_locks_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; 
v_locks_2150_ = lean_ctor_get(v_m_1928_, 2);
lean_inc_n(v_locks_2150_, 2);
v___x_2151_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_Own_start___closed__3, &lp_honk_x2dproof_Honk_Verify_Own_start___closed__3_once, _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__3);
lean_inc(v_id_2146_);
v___x_2152_ = lp_honk_x2dproof_Honk_Verify_killSym(v_locks_2150_, v_id_2146_, v___x_2151_, v_m_1928_);
v___x_2153_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2150_, v_id_2146_, v___x_2144_, v___x_2152_);
v___x_2154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2154_, 0, v___x_2153_);
return v___x_2154_;
}
else
{
lean_object* v_locks_2155_; lean_object* v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; 
v_locks_2155_ = lean_ctor_get(v_m_1928_, 2);
lean_inc_n(v_locks_2155_, 2);
v___x_2156_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_Own_start___closed__3, &lp_honk_x2dproof_Honk_Verify_Own_start___closed__3_once, _init_lp_honk_x2dproof_Honk_Verify_Own_start___closed__3);
lean_inc_n(v_id_2146_, 2);
v___x_2157_ = lp_honk_x2dproof_Honk_Verify_killSym(v_locks_2155_, v_id_2146_, v___x_2156_, v_m_1928_);
v___x_2158_ = lp_honk_x2dproof_Honk_Verify_hkill(v_locks_2155_, v_id_2146_, v___x_2144_, v___x_2157_);
v___x_2159_ = lp_honk_x2dproof_Honk_Verify_Own_set(v___x_2158_, v_id_2146_, v___x_2145_);
v___x_2160_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2160_, 0, v___x_2159_);
return v___x_2160_;
}
}
else
{
lean_object* v___x_2161_; 
lean_dec_ref(v_s_2143_);
lean_dec_ref(v_m_1928_);
v___x_2161_ = lean_box(4);
return v___x_2161_;
}
}
case 8:
{
lean_object* v_self_2162_; lean_object* v_ss_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; 
v_self_2162_ = lean_ctor_get(v_x_1929_, 0);
lean_inc(v_self_2162_);
v_ss_2163_ = lean_ctor_get(v_x_1929_, 1);
lean_inc(v_ss_2163_);
lean_dec_ref_known(v_x_1929_, 3);
lean_inc_ref(v_m_1928_);
v___x_2164_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__5(v_m_1928_, v_self_2162_, v_m_1928_, v_ss_2163_);
lean_dec(v_self_2162_);
v___x_2165_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2165_, 0, v___x_2164_);
return v___x_2165_;
}
case 24:
{
lean_object* v_h_2166_; lean_object* v_s_2167_; lean_object* v_p_2168_; uint8_t v___x_2169_; 
v_h_2166_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref(v_h_2166_);
v_s_2167_ = lean_ctor_get(v_x_1929_, 1);
lean_inc_ref_n(v_s_2167_, 2);
v_p_2168_ = lean_ctor_get(v_x_1929_, 2);
lean_inc(v_p_2168_);
lean_dec_ref_known(v_x_1929_, 4);
lean_inc_ref(v_m_1928_);
v___x_2169_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_1928_, v_s_2167_, v_p_2168_);
if (v___x_2169_ == 0)
{
lean_object* v_own_2170_; lean_object* v_fm_2171_; lean_object* v_locks_2172_; lean_object* v_temp_2173_; lean_object* v_calls_2174_; lean_object* v_hv_2175_; lean_object* v_writes_2176_; lean_object* v___x_2178_; uint8_t v_isShared_2179_; uint8_t v_isSharedCheck_2209_; 
v_own_2170_ = lean_ctor_get(v_m_1928_, 0);
v_fm_2171_ = lean_ctor_get(v_m_1928_, 1);
v_locks_2172_ = lean_ctor_get(v_m_1928_, 2);
v_temp_2173_ = lean_ctor_get(v_m_1928_, 3);
v_calls_2174_ = lean_ctor_get(v_m_1928_, 4);
v_hv_2175_ = lean_ctor_get(v_m_1928_, 5);
v_writes_2176_ = lean_ctor_get(v_m_1928_, 6);
v_isSharedCheck_2209_ = !lean_is_exclusive(v_m_1928_);
if (v_isSharedCheck_2209_ == 0)
{
v___x_2178_ = v_m_1928_;
v_isShared_2179_ = v_isSharedCheck_2209_;
goto v_resetjp_2177_;
}
else
{
lean_inc(v_writes_2176_);
lean_inc(v_hv_2175_);
lean_inc(v_calls_2174_);
lean_inc(v_temp_2173_);
lean_inc(v_locks_2172_);
lean_inc(v_fm_2171_);
lean_inc(v_own_2170_);
lean_dec(v_m_1928_);
v___x_2178_ = lean_box(0);
v_isShared_2179_ = v_isSharedCheck_2209_;
goto v_resetjp_2177_;
}
v_resetjp_2177_:
{
lean_object* v_id_2180_; lean_object* v_id_2181_; lean_object* v___x_2182_; lean_object* v_snd_2183_; lean_object* v_fst_2184_; lean_object* v___x_2186_; uint8_t v_isShared_2187_; uint8_t v_isSharedCheck_2208_; 
v_id_2180_ = lean_ctor_get(v_h_2166_, 0);
lean_inc(v_id_2180_);
lean_dec_ref(v_h_2166_);
v_id_2181_ = lean_ctor_get(v_s_2167_, 0);
lean_inc(v_id_2181_);
lean_dec_ref(v_s_2167_);
lean_inc(v_locks_2172_);
v___x_2182_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2172_, v_id_2181_, v_p_2168_);
v_snd_2183_ = lean_ctor_get(v___x_2182_, 1);
v_fst_2184_ = lean_ctor_get(v___x_2182_, 0);
v_isSharedCheck_2208_ = !lean_is_exclusive(v___x_2182_);
if (v_isSharedCheck_2208_ == 0)
{
v___x_2186_ = v___x_2182_;
v_isShared_2187_ = v_isSharedCheck_2208_;
goto v_resetjp_2185_;
}
else
{
lean_inc(v_snd_2183_);
lean_inc(v_fst_2184_);
lean_dec(v___x_2182_);
v___x_2186_ = lean_box(0);
v_isShared_2187_ = v_isSharedCheck_2208_;
goto v_resetjp_2185_;
}
v_resetjp_2185_:
{
lean_object* v_fst_2188_; lean_object* v___x_2190_; uint8_t v_isShared_2191_; uint8_t v_isSharedCheck_2206_; 
v_fst_2188_ = lean_ctor_get(v_snd_2183_, 0);
v_isSharedCheck_2206_ = !lean_is_exclusive(v_snd_2183_);
if (v_isSharedCheck_2206_ == 0)
{
lean_object* v_unused_2207_; 
v_unused_2207_ = lean_ctor_get(v_snd_2183_, 1);
lean_dec(v_unused_2207_);
v___x_2190_ = v_snd_2183_;
v_isShared_2191_ = v_isSharedCheck_2206_;
goto v_resetjp_2189_;
}
else
{
lean_inc(v_fst_2188_);
lean_dec(v_snd_2183_);
v___x_2190_ = lean_box(0);
v_isShared_2191_ = v_isSharedCheck_2206_;
goto v_resetjp_2189_;
}
v_resetjp_2189_:
{
uint8_t v___x_2192_; lean_object* v___x_2193_; lean_object* v___x_2195_; 
v___x_2192_ = 1;
v___x_2193_ = lean_box(v___x_2192_);
if (v_isShared_2191_ == 0)
{
lean_ctor_set(v___x_2190_, 1, v___x_2193_);
v___x_2195_ = v___x_2190_;
goto v_reusejp_2194_;
}
else
{
lean_object* v_reuseFailAlloc_2205_; 
v_reuseFailAlloc_2205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2205_, 0, v_fst_2188_);
lean_ctor_set(v_reuseFailAlloc_2205_, 1, v___x_2193_);
v___x_2195_ = v_reuseFailAlloc_2205_;
goto v_reusejp_2194_;
}
v_reusejp_2194_:
{
lean_object* v___x_2197_; 
if (v_isShared_2187_ == 0)
{
lean_ctor_set(v___x_2186_, 1, v___x_2195_);
v___x_2197_ = v___x_2186_;
goto v_reusejp_2196_;
}
else
{
lean_object* v_reuseFailAlloc_2204_; 
v_reuseFailAlloc_2204_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2204_, 0, v_fst_2184_);
lean_ctor_set(v_reuseFailAlloc_2204_, 1, v___x_2195_);
v___x_2197_ = v_reuseFailAlloc_2204_;
goto v_reusejp_2196_;
}
v_reusejp_2196_:
{
lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2201_; 
v___x_2198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2198_, 0, v_id_2180_);
lean_ctor_set(v___x_2198_, 1, v___x_2197_);
v___x_2199_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2199_, 0, v___x_2198_);
lean_ctor_set(v___x_2199_, 1, v_hv_2175_);
if (v_isShared_2179_ == 0)
{
lean_ctor_set(v___x_2178_, 5, v___x_2199_);
v___x_2201_ = v___x_2178_;
goto v_reusejp_2200_;
}
else
{
lean_object* v_reuseFailAlloc_2203_; 
v_reuseFailAlloc_2203_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2203_, 0, v_own_2170_);
lean_ctor_set(v_reuseFailAlloc_2203_, 1, v_fm_2171_);
lean_ctor_set(v_reuseFailAlloc_2203_, 2, v_locks_2172_);
lean_ctor_set(v_reuseFailAlloc_2203_, 3, v_temp_2173_);
lean_ctor_set(v_reuseFailAlloc_2203_, 4, v_calls_2174_);
lean_ctor_set(v_reuseFailAlloc_2203_, 5, v___x_2199_);
lean_ctor_set(v_reuseFailAlloc_2203_, 6, v_writes_2176_);
v___x_2201_ = v_reuseFailAlloc_2203_;
goto v_reusejp_2200_;
}
v_reusejp_2200_:
{
lean_object* v___x_2202_; 
v___x_2202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2202_, 0, v___x_2201_);
return v___x_2202_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2210_; 
lean_dec(v_p_2168_);
lean_dec_ref(v_s_2167_);
lean_dec_ref(v_h_2166_);
lean_dec_ref(v_m_1928_);
v___x_2210_ = lean_box(4);
return v___x_2210_;
}
}
case 25:
{
lean_object* v_h_2211_; lean_object* v_g_2212_; lean_object* v_own_2213_; lean_object* v_fm_2214_; lean_object* v_locks_2215_; lean_object* v_temp_2216_; lean_object* v_calls_2217_; lean_object* v_hv_2218_; lean_object* v_writes_2219_; lean_object* v___x_2221_; uint8_t v_isShared_2222_; uint8_t v_isSharedCheck_2231_; 
v_h_2211_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref(v_h_2211_);
v_g_2212_ = lean_ctor_get(v_x_1929_, 1);
lean_inc_ref(v_g_2212_);
lean_dec_ref_known(v_x_1929_, 3);
v_own_2213_ = lean_ctor_get(v_m_1928_, 0);
v_fm_2214_ = lean_ctor_get(v_m_1928_, 1);
v_locks_2215_ = lean_ctor_get(v_m_1928_, 2);
v_temp_2216_ = lean_ctor_get(v_m_1928_, 3);
v_calls_2217_ = lean_ctor_get(v_m_1928_, 4);
v_hv_2218_ = lean_ctor_get(v_m_1928_, 5);
v_writes_2219_ = lean_ctor_get(v_m_1928_, 6);
v_isSharedCheck_2231_ = !lean_is_exclusive(v_m_1928_);
if (v_isSharedCheck_2231_ == 0)
{
v___x_2221_ = v_m_1928_;
v_isShared_2222_ = v_isSharedCheck_2231_;
goto v_resetjp_2220_;
}
else
{
lean_inc(v_writes_2219_);
lean_inc(v_hv_2218_);
lean_inc(v_calls_2217_);
lean_inc(v_temp_2216_);
lean_inc(v_locks_2215_);
lean_inc(v_fm_2214_);
lean_inc(v_own_2213_);
lean_dec(v_m_1928_);
v___x_2221_ = lean_box(0);
v_isShared_2222_ = v_isSharedCheck_2231_;
goto v_resetjp_2220_;
}
v_resetjp_2220_:
{
lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2228_; 
v___x_2223_ = lean_box(0);
lean_inc(v_hv_2218_);
v___x_2224_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__6(v_g_2212_, v_hv_2218_, v___x_2223_);
lean_dec_ref(v_g_2212_);
v___x_2225_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_leafStep0_spec__7(v_h_2211_, v___x_2224_, v___x_2223_);
lean_dec_ref(v_h_2211_);
v___x_2226_ = l_List_appendTR___redArg(v___x_2225_, v_hv_2218_);
if (v_isShared_2222_ == 0)
{
lean_ctor_set(v___x_2221_, 5, v___x_2226_);
v___x_2228_ = v___x_2221_;
goto v_reusejp_2227_;
}
else
{
lean_object* v_reuseFailAlloc_2230_; 
v_reuseFailAlloc_2230_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2230_, 0, v_own_2213_);
lean_ctor_set(v_reuseFailAlloc_2230_, 1, v_fm_2214_);
lean_ctor_set(v_reuseFailAlloc_2230_, 2, v_locks_2215_);
lean_ctor_set(v_reuseFailAlloc_2230_, 3, v_temp_2216_);
lean_ctor_set(v_reuseFailAlloc_2230_, 4, v_calls_2217_);
lean_ctor_set(v_reuseFailAlloc_2230_, 5, v___x_2226_);
lean_ctor_set(v_reuseFailAlloc_2230_, 6, v_writes_2219_);
v___x_2228_ = v_reuseFailAlloc_2230_;
goto v_reusejp_2227_;
}
v_reusejp_2227_:
{
lean_object* v___x_2229_; 
v___x_2229_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2229_, 0, v___x_2228_);
return v___x_2229_;
}
}
}
case 26:
{
lean_object* v_h_2232_; lean_object* v_own_2233_; lean_object* v_fm_2234_; lean_object* v_locks_2235_; lean_object* v_temp_2236_; lean_object* v_calls_2237_; lean_object* v_hv_2238_; lean_object* v_writes_2239_; lean_object* v___x_2241_; uint8_t v_isShared_2242_; uint8_t v_isSharedCheck_2249_; 
v_h_2232_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref(v_h_2232_);
lean_dec_ref_known(v_x_1929_, 2);
v_own_2233_ = lean_ctor_get(v_m_1928_, 0);
v_fm_2234_ = lean_ctor_get(v_m_1928_, 1);
v_locks_2235_ = lean_ctor_get(v_m_1928_, 2);
v_temp_2236_ = lean_ctor_get(v_m_1928_, 3);
v_calls_2237_ = lean_ctor_get(v_m_1928_, 4);
v_hv_2238_ = lean_ctor_get(v_m_1928_, 5);
v_writes_2239_ = lean_ctor_get(v_m_1928_, 6);
v_isSharedCheck_2249_ = !lean_is_exclusive(v_m_1928_);
if (v_isSharedCheck_2249_ == 0)
{
v___x_2241_ = v_m_1928_;
v_isShared_2242_ = v_isSharedCheck_2249_;
goto v_resetjp_2240_;
}
else
{
lean_inc(v_writes_2239_);
lean_inc(v_hv_2238_);
lean_inc(v_calls_2237_);
lean_inc(v_temp_2236_);
lean_inc(v_locks_2235_);
lean_inc(v_fm_2234_);
lean_inc(v_own_2233_);
lean_dec(v_m_1928_);
v___x_2241_ = lean_box(0);
v_isShared_2242_ = v_isSharedCheck_2249_;
goto v_resetjp_2240_;
}
v_resetjp_2240_:
{
lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2246_; 
v___x_2243_ = lean_box(0);
v___x_2244_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_leafStep0_spec__8(v_h_2232_, v_hv_2238_, v___x_2243_);
lean_dec_ref(v_h_2232_);
if (v_isShared_2242_ == 0)
{
lean_ctor_set(v___x_2241_, 5, v___x_2244_);
v___x_2246_ = v___x_2241_;
goto v_reusejp_2245_;
}
else
{
lean_object* v_reuseFailAlloc_2248_; 
v_reuseFailAlloc_2248_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2248_, 0, v_own_2233_);
lean_ctor_set(v_reuseFailAlloc_2248_, 1, v_fm_2234_);
lean_ctor_set(v_reuseFailAlloc_2248_, 2, v_locks_2235_);
lean_ctor_set(v_reuseFailAlloc_2248_, 3, v_temp_2236_);
lean_ctor_set(v_reuseFailAlloc_2248_, 4, v_calls_2237_);
lean_ctor_set(v_reuseFailAlloc_2248_, 5, v___x_2244_);
lean_ctor_set(v_reuseFailAlloc_2248_, 6, v_writes_2239_);
v___x_2246_ = v_reuseFailAlloc_2248_;
goto v_reusejp_2245_;
}
v_reusejp_2245_:
{
lean_object* v___x_2247_; 
v___x_2247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2247_, 0, v___x_2246_);
return v___x_2247_;
}
}
}
case 27:
{
lean_object* v_h_2250_; lean_object* v_hv_2251_; uint8_t v___x_2252_; 
v_h_2250_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref(v_h_2250_);
lean_dec_ref_known(v_x_1929_, 2);
v_hv_2251_ = lean_ctor_get(v_m_1928_, 5);
v___x_2252_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__9(v_h_2250_, v_hv_2251_);
lean_dec_ref(v_h_2250_);
if (v___x_2252_ == 0)
{
lean_object* v___x_2253_; 
v___x_2253_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2253_, 0, v_m_1928_);
return v___x_2253_;
}
else
{
lean_object* v___x_2254_; 
lean_dec_ref(v_m_1928_);
v___x_2254_ = lean_box(4);
return v___x_2254_;
}
}
case 28:
{
lean_object* v_x_2255_; lean_object* v_id_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; 
v_x_2255_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref(v_x_2255_);
lean_dec_ref_known(v_x_1929_, 2);
v_id_2256_ = lean_ctor_get(v_x_2255_, 0);
lean_inc(v_id_2256_);
lean_dec_ref(v_x_2255_);
v___x_2257_ = lp_honk_x2dproof_Honk_Verify_hdie(v_id_2256_, v_m_1928_);
lean_dec(v_id_2256_);
v___x_2258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2258_, 0, v___x_2257_);
return v___x_2258_;
}
case 29:
{
lean_object* v_h_2259_; lean_object* v_s_2260_; lean_object* v_p_2261_; lean_object* v_ps_2262_; uint8_t v___y_2264_; uint8_t v___x_2306_; 
v_h_2259_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref(v_h_2259_);
v_s_2260_ = lean_ctor_get(v_x_1929_, 1);
lean_inc_ref_n(v_s_2260_, 2);
v_p_2261_ = lean_ctor_get(v_x_1929_, 2);
lean_inc(v_p_2261_);
v_ps_2262_ = lean_ctor_get(v_x_1929_, 3);
lean_inc(v_ps_2262_);
lean_dec_ref_known(v_x_1929_, 5);
lean_inc_ref(v_m_1928_);
v___x_2306_ = lp_honk_x2dproof_Honk_Verify_readFault(v_m_1928_, v_s_2260_, v_p_2261_);
if (v___x_2306_ == 0)
{
lean_object* v_locks_2307_; lean_object* v_id_2308_; lean_object* v___x_2309_; lean_object* v_fst_2310_; uint8_t v___x_2311_; 
v_locks_2307_ = lean_ctor_get(v_m_1928_, 2);
v_id_2308_ = lean_ctor_get(v_s_2260_, 0);
lean_inc(v_p_2261_);
lean_inc(v_id_2308_);
lean_inc(v_locks_2307_);
v___x_2309_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2307_, v_id_2308_, v_p_2261_);
v_fst_2310_ = lean_ctor_get(v___x_2309_, 0);
lean_inc(v_fst_2310_);
lean_dec_ref(v___x_2309_);
v___x_2311_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_changePlace_spec__0(v_fst_2310_, v_ps_2262_);
lean_dec(v_ps_2262_);
lean_dec(v_fst_2310_);
if (v___x_2311_ == 0)
{
lean_object* v___x_2312_; 
lean_dec(v_p_2261_);
lean_dec_ref(v_s_2260_);
lean_dec_ref(v_h_2259_);
lean_dec_ref(v_m_1928_);
v___x_2312_ = lean_box(4);
return v___x_2312_;
}
else
{
v___y_2264_ = v___x_2306_;
goto v___jp_2263_;
}
}
else
{
lean_dec(v_ps_2262_);
v___y_2264_ = v___x_2306_;
goto v___jp_2263_;
}
v___jp_2263_:
{
if (v___y_2264_ == 0)
{
lean_object* v_own_2265_; lean_object* v_fm_2266_; lean_object* v_locks_2267_; lean_object* v_temp_2268_; lean_object* v_calls_2269_; lean_object* v_hv_2270_; lean_object* v_writes_2271_; lean_object* v___x_2273_; uint8_t v_isShared_2274_; uint8_t v_isSharedCheck_2304_; 
v_own_2265_ = lean_ctor_get(v_m_1928_, 0);
v_fm_2266_ = lean_ctor_get(v_m_1928_, 1);
v_locks_2267_ = lean_ctor_get(v_m_1928_, 2);
v_temp_2268_ = lean_ctor_get(v_m_1928_, 3);
v_calls_2269_ = lean_ctor_get(v_m_1928_, 4);
v_hv_2270_ = lean_ctor_get(v_m_1928_, 5);
v_writes_2271_ = lean_ctor_get(v_m_1928_, 6);
v_isSharedCheck_2304_ = !lean_is_exclusive(v_m_1928_);
if (v_isSharedCheck_2304_ == 0)
{
v___x_2273_ = v_m_1928_;
v_isShared_2274_ = v_isSharedCheck_2304_;
goto v_resetjp_2272_;
}
else
{
lean_inc(v_writes_2271_);
lean_inc(v_hv_2270_);
lean_inc(v_calls_2269_);
lean_inc(v_temp_2268_);
lean_inc(v_locks_2267_);
lean_inc(v_fm_2266_);
lean_inc(v_own_2265_);
lean_dec(v_m_1928_);
v___x_2273_ = lean_box(0);
v_isShared_2274_ = v_isSharedCheck_2304_;
goto v_resetjp_2272_;
}
v_resetjp_2272_:
{
lean_object* v_id_2275_; lean_object* v_id_2276_; lean_object* v___x_2277_; lean_object* v_snd_2278_; lean_object* v_fst_2279_; lean_object* v___x_2281_; uint8_t v_isShared_2282_; uint8_t v_isSharedCheck_2303_; 
v_id_2275_ = lean_ctor_get(v_h_2259_, 0);
lean_inc(v_id_2275_);
lean_dec_ref(v_h_2259_);
v_id_2276_ = lean_ctor_get(v_s_2260_, 0);
lean_inc(v_id_2276_);
lean_dec_ref(v_s_2260_);
lean_inc(v_locks_2267_);
v___x_2277_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2267_, v_id_2276_, v_p_2261_);
v_snd_2278_ = lean_ctor_get(v___x_2277_, 1);
v_fst_2279_ = lean_ctor_get(v___x_2277_, 0);
v_isSharedCheck_2303_ = !lean_is_exclusive(v___x_2277_);
if (v_isSharedCheck_2303_ == 0)
{
v___x_2281_ = v___x_2277_;
v_isShared_2282_ = v_isSharedCheck_2303_;
goto v_resetjp_2280_;
}
else
{
lean_inc(v_snd_2278_);
lean_inc(v_fst_2279_);
lean_dec(v___x_2277_);
v___x_2281_ = lean_box(0);
v_isShared_2282_ = v_isSharedCheck_2303_;
goto v_resetjp_2280_;
}
v_resetjp_2280_:
{
lean_object* v_fst_2283_; lean_object* v___x_2285_; uint8_t v_isShared_2286_; uint8_t v_isSharedCheck_2301_; 
v_fst_2283_ = lean_ctor_get(v_snd_2278_, 0);
v_isSharedCheck_2301_ = !lean_is_exclusive(v_snd_2278_);
if (v_isSharedCheck_2301_ == 0)
{
lean_object* v_unused_2302_; 
v_unused_2302_ = lean_ctor_get(v_snd_2278_, 1);
lean_dec(v_unused_2302_);
v___x_2285_ = v_snd_2278_;
v_isShared_2286_ = v_isSharedCheck_2301_;
goto v_resetjp_2284_;
}
else
{
lean_inc(v_fst_2283_);
lean_dec(v_snd_2278_);
v___x_2285_ = lean_box(0);
v_isShared_2286_ = v_isSharedCheck_2301_;
goto v_resetjp_2284_;
}
v_resetjp_2284_:
{
uint8_t v___x_2287_; lean_object* v___x_2288_; lean_object* v___x_2290_; 
v___x_2287_ = 1;
v___x_2288_ = lean_box(v___x_2287_);
if (v_isShared_2286_ == 0)
{
lean_ctor_set(v___x_2285_, 1, v___x_2288_);
v___x_2290_ = v___x_2285_;
goto v_reusejp_2289_;
}
else
{
lean_object* v_reuseFailAlloc_2300_; 
v_reuseFailAlloc_2300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2300_, 0, v_fst_2283_);
lean_ctor_set(v_reuseFailAlloc_2300_, 1, v___x_2288_);
v___x_2290_ = v_reuseFailAlloc_2300_;
goto v_reusejp_2289_;
}
v_reusejp_2289_:
{
lean_object* v___x_2292_; 
if (v_isShared_2282_ == 0)
{
lean_ctor_set(v___x_2281_, 1, v___x_2290_);
v___x_2292_ = v___x_2281_;
goto v_reusejp_2291_;
}
else
{
lean_object* v_reuseFailAlloc_2299_; 
v_reuseFailAlloc_2299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2299_, 0, v_fst_2279_);
lean_ctor_set(v_reuseFailAlloc_2299_, 1, v___x_2290_);
v___x_2292_ = v_reuseFailAlloc_2299_;
goto v_reusejp_2291_;
}
v_reusejp_2291_:
{
lean_object* v___x_2293_; lean_object* v___x_2294_; lean_object* v___x_2296_; 
v___x_2293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2293_, 0, v_id_2275_);
lean_ctor_set(v___x_2293_, 1, v___x_2292_);
v___x_2294_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2294_, 0, v___x_2293_);
lean_ctor_set(v___x_2294_, 1, v_hv_2270_);
if (v_isShared_2274_ == 0)
{
lean_ctor_set(v___x_2273_, 5, v___x_2294_);
v___x_2296_ = v___x_2273_;
goto v_reusejp_2295_;
}
else
{
lean_object* v_reuseFailAlloc_2298_; 
v_reuseFailAlloc_2298_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2298_, 0, v_own_2265_);
lean_ctor_set(v_reuseFailAlloc_2298_, 1, v_fm_2266_);
lean_ctor_set(v_reuseFailAlloc_2298_, 2, v_locks_2267_);
lean_ctor_set(v_reuseFailAlloc_2298_, 3, v_temp_2268_);
lean_ctor_set(v_reuseFailAlloc_2298_, 4, v_calls_2269_);
lean_ctor_set(v_reuseFailAlloc_2298_, 5, v___x_2294_);
lean_ctor_set(v_reuseFailAlloc_2298_, 6, v_writes_2271_);
v___x_2296_ = v_reuseFailAlloc_2298_;
goto v_reusejp_2295_;
}
v_reusejp_2295_:
{
lean_object* v___x_2297_; 
v___x_2297_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2297_, 0, v___x_2296_);
return v___x_2297_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2305_; 
lean_dec(v_p_2261_);
lean_dec_ref(v_s_2260_);
lean_dec_ref(v_h_2259_);
lean_dec_ref(v_m_1928_);
v___x_2305_ = lean_box(4);
return v___x_2305_;
}
}
}
case 30:
{
lean_object* v_h_2313_; lean_object* v_srcs_2314_; lean_object* v_hv_2315_; uint8_t v___x_2316_; 
v_h_2313_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref(v_h_2313_);
v_srcs_2314_ = lean_ctor_get(v_x_1929_, 1);
lean_inc(v_srcs_2314_);
lean_dec_ref_known(v_x_1929_, 3);
v_hv_2315_ = lean_ctor_get(v_m_1928_, 5);
v___x_2316_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_leafStep0_spec__10(v_h_2313_, v_srcs_2314_, v_hv_2315_);
lean_dec_ref(v_h_2313_);
if (v___x_2316_ == 0)
{
lean_object* v___x_2317_; 
v___x_2317_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2317_, 0, v_m_1928_);
return v___x_2317_;
}
else
{
lean_object* v___x_2318_; 
lean_dec_ref(v_m_1928_);
v___x_2318_ = lean_box(4);
return v___x_2318_;
}
}
case 31:
{
lean_object* v_s_2319_; lean_object* v_p_2320_; lean_object* v_ws_2321_; lean_object* v_locks_2322_; lean_object* v_id_2323_; lean_object* v___x_2324_; lean_object* v_snd_2325_; lean_object* v_fst_2326_; lean_object* v_fst_2327_; lean_object* v___x_2328_; uint8_t v___x_2329_; uint8_t v___x_2330_; 
v_s_2319_ = lean_ctor_get(v_x_1929_, 0);
lean_inc_ref(v_s_2319_);
v_p_2320_ = lean_ctor_get(v_x_1929_, 1);
lean_inc_n(v_p_2320_, 2);
v_ws_2321_ = lean_ctor_get(v_x_1929_, 3);
lean_inc(v_ws_2321_);
lean_dec_ref_known(v_x_1929_, 5);
v_locks_2322_ = lean_ctor_get(v_m_1928_, 2);
lean_inc_n(v_locks_2322_, 2);
v_id_2323_ = lean_ctor_get(v_s_2319_, 0);
lean_inc_n(v_id_2323_, 2);
lean_dec_ref(v_s_2319_);
v___x_2324_ = lp_honk_x2dproof_Honk_Verify_resolve(v_locks_2322_, v_id_2323_, v_p_2320_);
v_snd_2325_ = lean_ctor_get(v___x_2324_, 1);
lean_inc(v_snd_2325_);
v_fst_2326_ = lean_ctor_get(v___x_2324_, 0);
lean_inc(v_fst_2326_);
lean_dec_ref(v___x_2324_);
v_fst_2327_ = lean_ctor_get(v_snd_2325_, 0);
lean_inc_n(v_fst_2327_, 2);
lean_dec(v_snd_2325_);
v___x_2328_ = lp_honk_x2dproof_Honk_Verify_Own_frame(v_m_1928_);
v___x_2329_ = 1;
v___x_2330_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_aliasFault_spec__0(v___x_2329_, v_fst_2327_, v_fst_2326_, v___x_2328_);
if (v___x_2330_ == 0)
{
lean_object* v___x_2331_; lean_object* v___x_2332_; lean_object* v___x_2333_; 
v___x_2331_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_leafStep0_spec__11(v_p_2320_, v_locks_2322_, v_id_2323_, v_m_1928_, v_ws_2321_);
v___x_2332_ = lp_honk_x2dproof_Honk_Verify_tempM(v___x_2331_, v_fst_2326_, v_fst_2327_, v___x_2329_);
v___x_2333_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2333_, 0, v___x_2332_);
return v___x_2333_;
}
else
{
lean_object* v___x_2334_; 
lean_dec(v_fst_2327_);
lean_dec(v_fst_2326_);
lean_dec(v_id_2323_);
lean_dec(v_locks_2322_);
lean_dec(v_ws_2321_);
lean_dec(v_p_2320_);
lean_dec_ref(v_m_1928_);
v___x_2334_ = lean_box(4);
return v___x_2334_;
}
}
default: 
{
lean_object* v___x_2335_; 
lean_dec_ref(v_x_1929_);
v___x_2335_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2335_, 0, v_m_1928_);
return v___x_2335_;
}
}
v___jp_1930_:
{
if (v___y_1931_ == 0)
{
lean_object* v___x_1932_; 
v___x_1932_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1932_, 0, v_m_1928_);
return v___x_1932_;
}
else
{
lean_object* v___x_1933_; 
lean_dec_ref(v_m_1928_);
v___x_1933_ = lean_box(4);
return v___x_1933_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_leafStep(lean_object* v_m_2336_, lean_object* v_e_2337_){
_start:
{
lean_object* v_locks_2338_; lean_object* v_writes_2339_; uint8_t v___x_2340_; 
v_locks_2338_ = lean_ctor_get(v_m_2336_, 2);
v_writes_2339_ = lean_ctor_get(v_m_2336_, 6);
lean_inc_ref(v_e_2337_);
lean_inc(v_locks_2338_);
v___x_2340_ = lp_honk_x2dproof_Honk_Verify_wBad(v_writes_2339_, v_locks_2338_, v_e_2337_);
if (v___x_2340_ == 0)
{
lean_object* v___x_2341_; 
v___x_2341_ = lp_honk_x2dproof_Honk_Verify_leafStep0(v_m_2336_, v_e_2337_);
return v___x_2341_;
}
else
{
lean_object* v___x_2342_; 
lean_dec_ref(v_e_2337_);
lean_dec_ref(v_m_2336_);
v___x_2342_ = lean_box(4);
return v___x_2342_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_callEnd(lean_object* v_m_2343_){
_start:
{
lean_object* v___x_2344_; 
v___x_2344_ = lp_honk_x2dproof_Honk_Verify_callEndO(v_m_2343_);
if (lean_obj_tag(v___x_2344_) == 0)
{
lean_object* v___x_2345_; 
v___x_2345_ = lean_box(4);
return v___x_2345_;
}
else
{
lean_object* v_val_2346_; lean_object* v___x_2348_; uint8_t v_isShared_2349_; uint8_t v_isSharedCheck_2353_; 
v_val_2346_ = lean_ctor_get(v___x_2344_, 0);
v_isSharedCheck_2353_ = !lean_is_exclusive(v___x_2344_);
if (v_isSharedCheck_2353_ == 0)
{
v___x_2348_ = v___x_2344_;
v_isShared_2349_ = v_isSharedCheck_2353_;
goto v_resetjp_2347_;
}
else
{
lean_inc(v_val_2346_);
lean_dec(v___x_2344_);
v___x_2348_ = lean_box(0);
v_isShared_2349_ = v_isSharedCheck_2353_;
goto v_resetjp_2347_;
}
v_resetjp_2347_:
{
lean_object* v___x_2351_; 
if (v_isShared_2349_ == 0)
{
lean_ctor_set_tag(v___x_2348_, 0);
v___x_2351_ = v___x_2348_;
goto v_reusejp_2350_;
}
else
{
lean_object* v_reuseFailAlloc_2352_; 
v_reuseFailAlloc_2352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2352_, 0, v_val_2346_);
v___x_2351_ = v_reuseFailAlloc_2352_;
goto v_reusejp_2350_;
}
v_reusejp_2350_:
{
return v___x_2351_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_scoped(lean_object* v_ls_2354_, lean_object* v_x_2355_){
_start:
{
switch(lean_obj_tag(v_x_2355_))
{
case 0:
{
lean_object* v_m_2356_; lean_object* v___x_2358_; uint8_t v_isShared_2359_; uint8_t v_isSharedCheck_2364_; 
v_m_2356_ = lean_ctor_get(v_x_2355_, 0);
v_isSharedCheck_2364_ = !lean_is_exclusive(v_x_2355_);
if (v_isSharedCheck_2364_ == 0)
{
v___x_2358_ = v_x_2355_;
v_isShared_2359_ = v_isSharedCheck_2364_;
goto v_resetjp_2357_;
}
else
{
lean_inc(v_m_2356_);
lean_dec(v_x_2355_);
v___x_2358_ = lean_box(0);
v_isShared_2359_ = v_isSharedCheck_2364_;
goto v_resetjp_2357_;
}
v_resetjp_2357_:
{
lean_object* v___x_2360_; lean_object* v___x_2362_; 
v___x_2360_ = lp_honk_x2dproof_Honk_Verify_Own_withSh(v_m_2356_, v_ls_2354_);
if (v_isShared_2359_ == 0)
{
lean_ctor_set(v___x_2358_, 0, v___x_2360_);
v___x_2362_ = v___x_2358_;
goto v_reusejp_2361_;
}
else
{
lean_object* v_reuseFailAlloc_2363_; 
v_reuseFailAlloc_2363_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2363_, 0, v___x_2360_);
v___x_2362_ = v_reuseFailAlloc_2363_;
goto v_reusejp_2361_;
}
v_reusejp_2361_:
{
return v___x_2362_;
}
}
}
case 1:
{
lean_object* v_l_2365_; lean_object* v_m_2366_; lean_object* v___x_2368_; uint8_t v_isShared_2369_; uint8_t v_isSharedCheck_2374_; 
v_l_2365_ = lean_ctor_get(v_x_2355_, 0);
v_m_2366_ = lean_ctor_get(v_x_2355_, 1);
v_isSharedCheck_2374_ = !lean_is_exclusive(v_x_2355_);
if (v_isSharedCheck_2374_ == 0)
{
v___x_2368_ = v_x_2355_;
v_isShared_2369_ = v_isSharedCheck_2374_;
goto v_resetjp_2367_;
}
else
{
lean_inc(v_m_2366_);
lean_inc(v_l_2365_);
lean_dec(v_x_2355_);
v___x_2368_ = lean_box(0);
v_isShared_2369_ = v_isSharedCheck_2374_;
goto v_resetjp_2367_;
}
v_resetjp_2367_:
{
lean_object* v___x_2370_; lean_object* v___x_2372_; 
v___x_2370_ = lp_honk_x2dproof_Honk_Verify_Own_withSh(v_m_2366_, v_ls_2354_);
if (v_isShared_2369_ == 0)
{
lean_ctor_set(v___x_2368_, 1, v___x_2370_);
v___x_2372_ = v___x_2368_;
goto v_reusejp_2371_;
}
else
{
lean_object* v_reuseFailAlloc_2373_; 
v_reuseFailAlloc_2373_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2373_, 0, v_l_2365_);
lean_ctor_set(v_reuseFailAlloc_2373_, 1, v___x_2370_);
v___x_2372_ = v_reuseFailAlloc_2373_;
goto v_reusejp_2371_;
}
v_reusejp_2371_:
{
return v___x_2372_;
}
}
}
case 2:
{
lean_object* v_l_2375_; lean_object* v_m_2376_; lean_object* v___x_2378_; uint8_t v_isShared_2379_; uint8_t v_isSharedCheck_2384_; 
v_l_2375_ = lean_ctor_get(v_x_2355_, 0);
v_m_2376_ = lean_ctor_get(v_x_2355_, 1);
v_isSharedCheck_2384_ = !lean_is_exclusive(v_x_2355_);
if (v_isSharedCheck_2384_ == 0)
{
v___x_2378_ = v_x_2355_;
v_isShared_2379_ = v_isSharedCheck_2384_;
goto v_resetjp_2377_;
}
else
{
lean_inc(v_m_2376_);
lean_inc(v_l_2375_);
lean_dec(v_x_2355_);
v___x_2378_ = lean_box(0);
v_isShared_2379_ = v_isSharedCheck_2384_;
goto v_resetjp_2377_;
}
v_resetjp_2377_:
{
lean_object* v___x_2380_; lean_object* v___x_2382_; 
v___x_2380_ = lp_honk_x2dproof_Honk_Verify_Own_withSh(v_m_2376_, v_ls_2354_);
if (v_isShared_2379_ == 0)
{
lean_ctor_set(v___x_2378_, 1, v___x_2380_);
v___x_2382_ = v___x_2378_;
goto v_reusejp_2381_;
}
else
{
lean_object* v_reuseFailAlloc_2383_; 
v_reuseFailAlloc_2383_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2383_, 0, v_l_2375_);
lean_ctor_set(v_reuseFailAlloc_2383_, 1, v___x_2380_);
v___x_2382_ = v_reuseFailAlloc_2383_;
goto v_reusejp_2381_;
}
v_reusejp_2381_:
{
return v___x_2382_;
}
}
}
default: 
{
return v_x_2355_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_Out_scoped___boxed(lean_object* v_ls_2385_, lean_object* v_x_2386_){
_start:
{
lean_object* v_res_2387_; 
v_res_2387_ = lp_honk_x2dproof_Honk_Verify_Out_scoped(v_ls_2385_, v_x_2386_);
lean_dec_ref(v_ls_2385_);
return v_res_2387_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_overlap_match__1_splitter___redArg(lean_object* v_x_2388_, lean_object* v_x_2389_, lean_object* v_h__1_2390_, lean_object* v_h__2_2391_){
_start:
{
if (lean_obj_tag(v_x_2388_) == 1)
{
if (lean_obj_tag(v_x_2389_) == 1)
{
lean_object* v_head_2392_; lean_object* v_tail_2393_; lean_object* v_head_2394_; lean_object* v_tail_2395_; lean_object* v___x_2396_; 
lean_dec(v_h__2_2391_);
v_head_2392_ = lean_ctor_get(v_x_2388_, 0);
lean_inc(v_head_2392_);
v_tail_2393_ = lean_ctor_get(v_x_2388_, 1);
lean_inc(v_tail_2393_);
lean_dec_ref_known(v_x_2388_, 2);
v_head_2394_ = lean_ctor_get(v_x_2389_, 0);
lean_inc(v_head_2394_);
v_tail_2395_ = lean_ctor_get(v_x_2389_, 1);
lean_inc(v_tail_2395_);
lean_dec_ref_known(v_x_2389_, 2);
v___x_2396_ = lean_apply_4(v_h__1_2390_, v_head_2392_, v_tail_2393_, v_head_2394_, v_tail_2395_);
return v___x_2396_;
}
else
{
lean_object* v___x_2397_; 
lean_dec(v_h__1_2390_);
v___x_2397_ = lean_apply_3(v_h__2_2391_, v_x_2388_, v_x_2389_, lean_box(0));
return v___x_2397_;
}
}
else
{
lean_object* v___x_2398_; 
lean_dec(v_h__1_2390_);
v___x_2398_ = lean_apply_3(v_h__2_2391_, v_x_2388_, v_x_2389_, lean_box(0));
return v___x_2398_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_overlap_match__1_splitter(lean_object* v_motive_2399_, lean_object* v_x_2400_, lean_object* v_x_2401_, lean_object* v_h__1_2402_, lean_object* v_h__2_2403_){
_start:
{
if (lean_obj_tag(v_x_2400_) == 1)
{
if (lean_obj_tag(v_x_2401_) == 1)
{
lean_object* v_head_2404_; lean_object* v_tail_2405_; lean_object* v_head_2406_; lean_object* v_tail_2407_; lean_object* v___x_2408_; 
lean_dec(v_h__2_2403_);
v_head_2404_ = lean_ctor_get(v_x_2400_, 0);
lean_inc(v_head_2404_);
v_tail_2405_ = lean_ctor_get(v_x_2400_, 1);
lean_inc(v_tail_2405_);
lean_dec_ref_known(v_x_2400_, 2);
v_head_2406_ = lean_ctor_get(v_x_2401_, 0);
lean_inc(v_head_2406_);
v_tail_2407_ = lean_ctor_get(v_x_2401_, 1);
lean_inc(v_tail_2407_);
lean_dec_ref_known(v_x_2401_, 2);
v___x_2408_ = lean_apply_4(v_h__1_2402_, v_head_2404_, v_tail_2405_, v_head_2406_, v_tail_2407_);
return v___x_2408_;
}
else
{
lean_object* v___x_2409_; 
lean_dec(v_h__1_2402_);
v___x_2409_ = lean_apply_3(v_h__2_2403_, v_x_2400_, v_x_2401_, lean_box(0));
return v___x_2409_;
}
}
else
{
lean_object* v___x_2410_; 
lean_dec(v_h__1_2402_);
v___x_2410_ = lean_apply_3(v_h__2_2403_, v_x_2400_, v_x_2401_, lean_box(0));
return v___x_2410_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_segMatch_match__1_splitter___redArg(lean_object* v_x_2411_, lean_object* v_x_2412_, lean_object* v_h__1_2413_, lean_object* v_h__2_2414_){
_start:
{
if (lean_obj_tag(v_x_2411_) == 4)
{
if (lean_obj_tag(v_x_2412_) == 4)
{
lean_object* v_g_2415_; lean_object* v_n_2416_; lean_object* v_g_2417_; lean_object* v_n_2418_; lean_object* v___x_2419_; 
lean_dec(v_h__2_2414_);
v_g_2415_ = lean_ctor_get(v_x_2411_, 0);
lean_inc(v_g_2415_);
v_n_2416_ = lean_ctor_get(v_x_2411_, 1);
lean_inc(v_n_2416_);
lean_dec_ref_known(v_x_2411_, 2);
v_g_2417_ = lean_ctor_get(v_x_2412_, 0);
lean_inc(v_g_2417_);
v_n_2418_ = lean_ctor_get(v_x_2412_, 1);
lean_inc(v_n_2418_);
lean_dec_ref_known(v_x_2412_, 2);
v___x_2419_ = lean_apply_4(v_h__1_2413_, v_g_2415_, v_n_2416_, v_g_2417_, v_n_2418_);
return v___x_2419_;
}
else
{
lean_object* v___x_2420_; 
lean_dec(v_h__1_2413_);
v___x_2420_ = lean_apply_3(v_h__2_2414_, v_x_2411_, v_x_2412_, lean_box(0));
return v___x_2420_;
}
}
else
{
lean_object* v___x_2421_; 
lean_dec(v_h__1_2413_);
v___x_2421_ = lean_apply_3(v_h__2_2414_, v_x_2411_, v_x_2412_, lean_box(0));
return v___x_2421_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_segMatch_match__1_splitter(lean_object* v_motive_2422_, lean_object* v_x_2423_, lean_object* v_x_2424_, lean_object* v_h__1_2425_, lean_object* v_h__2_2426_){
_start:
{
if (lean_obj_tag(v_x_2423_) == 4)
{
if (lean_obj_tag(v_x_2424_) == 4)
{
lean_object* v_g_2427_; lean_object* v_n_2428_; lean_object* v_g_2429_; lean_object* v_n_2430_; lean_object* v___x_2431_; 
lean_dec(v_h__2_2426_);
v_g_2427_ = lean_ctor_get(v_x_2423_, 0);
lean_inc(v_g_2427_);
v_n_2428_ = lean_ctor_get(v_x_2423_, 1);
lean_inc(v_n_2428_);
lean_dec_ref_known(v_x_2423_, 2);
v_g_2429_ = lean_ctor_get(v_x_2424_, 0);
lean_inc(v_g_2429_);
v_n_2430_ = lean_ctor_get(v_x_2424_, 1);
lean_inc(v_n_2430_);
lean_dec_ref_known(v_x_2424_, 2);
v___x_2431_ = lean_apply_4(v_h__1_2425_, v_g_2427_, v_n_2428_, v_g_2429_, v_n_2430_);
return v___x_2431_;
}
else
{
lean_object* v___x_2432_; 
lean_dec(v_h__1_2425_);
v___x_2432_ = lean_apply_3(v_h__2_2426_, v_x_2423_, v_x_2424_, lean_box(0));
return v___x_2432_;
}
}
else
{
lean_object* v___x_2433_; 
lean_dec(v_h__1_2425_);
v___x_2433_ = lean_apply_3(v_h__2_2426_, v_x_2423_, v_x_2424_, lean_box(0));
return v___x_2433_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_tempM_match__1_splitter___redArg(lean_object* v_x_2434_, lean_object* v_h__1_2435_, lean_object* v_h__2_2436_){
_start:
{
if (lean_obj_tag(v_x_2434_) == 0)
{
lean_object* v___x_2437_; lean_object* v___x_2438_; 
lean_dec(v_h__1_2435_);
v___x_2437_ = lean_box(0);
v___x_2438_ = lean_apply_1(v_h__2_2436_, v___x_2437_);
return v___x_2438_;
}
else
{
lean_object* v_head_2439_; lean_object* v_tail_2440_; lean_object* v___x_2441_; 
lean_dec(v_h__2_2436_);
v_head_2439_ = lean_ctor_get(v_x_2434_, 0);
lean_inc(v_head_2439_);
v_tail_2440_ = lean_ctor_get(v_x_2434_, 1);
lean_inc(v_tail_2440_);
lean_dec_ref_known(v_x_2434_, 2);
v___x_2441_ = lean_apply_2(v_h__1_2435_, v_head_2439_, v_tail_2440_);
return v___x_2441_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_tempM_match__1_splitter(lean_object* v_motive_2442_, lean_object* v_x_2443_, lean_object* v_h__1_2444_, lean_object* v_h__2_2445_){
_start:
{
if (lean_obj_tag(v_x_2443_) == 0)
{
lean_object* v___x_2446_; lean_object* v___x_2447_; 
lean_dec(v_h__1_2444_);
v___x_2446_ = lean_box(0);
v___x_2447_ = lean_apply_1(v_h__2_2445_, v___x_2446_);
return v___x_2447_;
}
else
{
lean_object* v_head_2448_; lean_object* v_tail_2449_; lean_object* v___x_2450_; 
lean_dec(v_h__2_2445_);
v_head_2448_ = lean_ctor_get(v_x_2443_, 0);
lean_inc(v_head_2448_);
v_tail_2449_ = lean_ctor_get(v_x_2443_, 1);
lean_inc(v_tail_2449_);
lean_dec_ref_known(v_x_2443_, 2);
v___x_2450_ = lean_apply_2(v_h__1_2444_, v_head_2448_, v_tail_2449_);
return v___x_2450_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_newTemp_match__1_splitter___redArg(lean_object* v_x_2451_, lean_object* v_h__1_2452_, lean_object* v_h__2_2453_){
_start:
{
if (lean_obj_tag(v_x_2451_) == 0)
{
lean_object* v___x_2454_; lean_object* v___x_2455_; 
lean_dec(v_h__1_2452_);
v___x_2454_ = lean_box(0);
v___x_2455_ = lean_apply_1(v_h__2_2453_, v___x_2454_);
return v___x_2455_;
}
else
{
lean_object* v_head_2456_; lean_object* v_tail_2457_; lean_object* v___x_2458_; 
lean_dec(v_h__2_2453_);
v_head_2456_ = lean_ctor_get(v_x_2451_, 0);
lean_inc(v_head_2456_);
v_tail_2457_ = lean_ctor_get(v_x_2451_, 1);
lean_inc(v_tail_2457_);
lean_dec_ref_known(v_x_2451_, 2);
v___x_2458_ = lean_apply_2(v_h__1_2452_, v_head_2456_, v_tail_2457_);
return v___x_2458_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_newTemp_match__1_splitter(lean_object* v_motive_2459_, lean_object* v_x_2460_, lean_object* v_h__1_2461_, lean_object* v_h__2_2462_){
_start:
{
if (lean_obj_tag(v_x_2460_) == 0)
{
lean_object* v___x_2463_; lean_object* v___x_2464_; 
lean_dec(v_h__1_2461_);
v___x_2463_ = lean_box(0);
v___x_2464_ = lean_apply_1(v_h__2_2462_, v___x_2463_);
return v___x_2464_;
}
else
{
lean_object* v_head_2465_; lean_object* v_tail_2466_; lean_object* v___x_2467_; 
lean_dec(v_h__2_2462_);
v_head_2465_ = lean_ctor_get(v_x_2460_, 0);
lean_inc(v_head_2465_);
v_tail_2466_ = lean_ctor_get(v_x_2460_, 1);
lean_inc(v_tail_2466_);
lean_dec_ref_known(v_x_2460_, 2);
v___x_2467_ = lean_apply_2(v_h__1_2461_, v_head_2465_, v_tail_2466_);
return v___x_2467_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_isIndex_match__1_splitter___redArg(lean_object* v_x_2468_, lean_object* v_h__1_2469_, lean_object* v_h__2_2470_, lean_object* v_h__3_2471_, lean_object* v_h__4_2472_){
_start:
{
switch(lean_obj_tag(v_x_2468_))
{
case 1:
{
lean_object* v_n_2473_; lean_object* v___x_2474_; 
lean_dec(v_h__4_2472_);
lean_dec(v_h__3_2471_);
lean_dec(v_h__2_2470_);
v_n_2473_ = lean_ctor_get(v_x_2468_, 0);
lean_inc(v_n_2473_);
lean_dec_ref_known(v_x_2468_, 1);
v___x_2474_ = lean_apply_1(v_h__1_2469_, v_n_2473_);
return v___x_2474_;
}
case 2:
{
lean_object* v___x_2475_; lean_object* v___x_2476_; 
lean_dec(v_h__4_2472_);
lean_dec(v_h__3_2471_);
lean_dec(v_h__1_2469_);
v___x_2475_ = lean_box(0);
v___x_2476_ = lean_apply_1(v_h__2_2470_, v___x_2475_);
return v___x_2476_;
}
case 4:
{
lean_object* v_g_2477_; lean_object* v_n_2478_; lean_object* v___x_2479_; 
lean_dec(v_h__4_2472_);
lean_dec(v_h__2_2470_);
lean_dec(v_h__1_2469_);
v_g_2477_ = lean_ctor_get(v_x_2468_, 0);
lean_inc(v_g_2477_);
v_n_2478_ = lean_ctor_get(v_x_2468_, 1);
lean_inc(v_n_2478_);
lean_dec_ref_known(v_x_2468_, 2);
v___x_2479_ = lean_apply_2(v_h__3_2471_, v_g_2477_, v_n_2478_);
return v___x_2479_;
}
default: 
{
lean_object* v___x_2480_; 
lean_dec(v_h__3_2471_);
lean_dec(v_h__2_2470_);
lean_dec(v_h__1_2469_);
v___x_2480_ = lean_apply_4(v_h__4_2472_, v_x_2468_, lean_box(0), lean_box(0), lean_box(0));
return v___x_2480_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_isIndex_match__1_splitter(lean_object* v_motive_2481_, lean_object* v_x_2482_, lean_object* v_h__1_2483_, lean_object* v_h__2_2484_, lean_object* v_h__3_2485_, lean_object* v_h__4_2486_){
_start:
{
switch(lean_obj_tag(v_x_2482_))
{
case 1:
{
lean_object* v_n_2487_; lean_object* v___x_2488_; 
lean_dec(v_h__4_2486_);
lean_dec(v_h__3_2485_);
lean_dec(v_h__2_2484_);
v_n_2487_ = lean_ctor_get(v_x_2482_, 0);
lean_inc(v_n_2487_);
lean_dec_ref_known(v_x_2482_, 1);
v___x_2488_ = lean_apply_1(v_h__1_2483_, v_n_2487_);
return v___x_2488_;
}
case 2:
{
lean_object* v___x_2489_; lean_object* v___x_2490_; 
lean_dec(v_h__4_2486_);
lean_dec(v_h__3_2485_);
lean_dec(v_h__1_2483_);
v___x_2489_ = lean_box(0);
v___x_2490_ = lean_apply_1(v_h__2_2484_, v___x_2489_);
return v___x_2490_;
}
case 4:
{
lean_object* v_g_2491_; lean_object* v_n_2492_; lean_object* v___x_2493_; 
lean_dec(v_h__4_2486_);
lean_dec(v_h__2_2484_);
lean_dec(v_h__1_2483_);
v_g_2491_ = lean_ctor_get(v_x_2482_, 0);
lean_inc(v_g_2491_);
v_n_2492_ = lean_ctor_get(v_x_2482_, 1);
lean_inc(v_n_2492_);
lean_dec_ref_known(v_x_2482_, 2);
v___x_2493_ = lean_apply_2(v_h__3_2485_, v_g_2491_, v_n_2492_);
return v___x_2493_;
}
default: 
{
lean_object* v___x_2494_; 
lean_dec(v_h__3_2485_);
lean_dec(v_h__2_2484_);
lean_dec(v_h__1_2483_);
v___x_2494_ = lean_apply_4(v_h__4_2486_, v_x_2482_, lean_box(0), lean_box(0), lean_box(0));
return v___x_2494_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_wild_match__1_splitter___redArg(lean_object* v_x_2495_, lean_object* v_h__1_2496_, lean_object* v_h__2_2497_, lean_object* v_h__3_2498_){
_start:
{
switch(lean_obj_tag(v_x_2495_))
{
case 2:
{
lean_object* v___x_2499_; lean_object* v___x_2500_; 
lean_dec(v_h__3_2498_);
lean_dec(v_h__2_2497_);
v___x_2499_ = lean_box(0);
v___x_2500_ = lean_apply_1(v_h__1_2496_, v___x_2499_);
return v___x_2500_;
}
case 4:
{
lean_object* v_g_2501_; lean_object* v_n_2502_; lean_object* v___x_2503_; 
lean_dec(v_h__3_2498_);
lean_dec(v_h__1_2496_);
v_g_2501_ = lean_ctor_get(v_x_2495_, 0);
lean_inc(v_g_2501_);
v_n_2502_ = lean_ctor_get(v_x_2495_, 1);
lean_inc(v_n_2502_);
lean_dec_ref_known(v_x_2495_, 2);
v___x_2503_ = lean_apply_2(v_h__2_2497_, v_g_2501_, v_n_2502_);
return v___x_2503_;
}
default: 
{
lean_object* v___x_2504_; 
lean_dec(v_h__2_2497_);
lean_dec(v_h__1_2496_);
v___x_2504_ = lean_apply_3(v_h__3_2498_, v_x_2495_, lean_box(0), lean_box(0));
return v___x_2504_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Seg_wild_match__1_splitter(lean_object* v_motive_2505_, lean_object* v_x_2506_, lean_object* v_h__1_2507_, lean_object* v_h__2_2508_, lean_object* v_h__3_2509_){
_start:
{
switch(lean_obj_tag(v_x_2506_))
{
case 2:
{
lean_object* v___x_2510_; lean_object* v___x_2511_; 
lean_dec(v_h__3_2509_);
lean_dec(v_h__2_2508_);
v___x_2510_ = lean_box(0);
v___x_2511_ = lean_apply_1(v_h__1_2507_, v___x_2510_);
return v___x_2511_;
}
case 4:
{
lean_object* v_g_2512_; lean_object* v_n_2513_; lean_object* v___x_2514_; 
lean_dec(v_h__3_2509_);
lean_dec(v_h__1_2507_);
v_g_2512_ = lean_ctor_get(v_x_2506_, 0);
lean_inc(v_g_2512_);
v_n_2513_ = lean_ctor_get(v_x_2506_, 1);
lean_inc(v_n_2513_);
lean_dec_ref_known(v_x_2506_, 2);
v___x_2514_ = lean_apply_2(v_h__2_2508_, v_g_2512_, v_n_2513_);
return v___x_2514_;
}
default: 
{
lean_object* v___x_2515_; 
lean_dec(v_h__2_2508_);
lean_dec(v_h__1_2507_);
v___x_2515_ = lean_apply_3(v_h__3_2509_, v_x_2506_, lean_box(0), lean_box(0));
return v___x_2515_;
}
}
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_endF___closed__2(void){
_start:
{
uint8_t v___x_2518_; lean_object* v___x_2519_; 
v___x_2518_ = 0;
v___x_2519_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_2518_);
return v___x_2519_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_endF(lean_object* v_pos_2520_, lean_object* v_cv_2521_, lean_object* v_x_2522_){
_start:
{
lean_object* v_snd_2523_; lean_object* v_snd_2524_; lean_object* v_fst_2525_; lean_object* v_snd_2526_; lean_object* v_fst_2527_; lean_object* v_fst_2528_; lean_object* v_snd_2529_; lean_object* v___x_2531_; uint8_t v_isShared_2532_; uint8_t v_isSharedCheck_2554_; 
v_snd_2523_ = lean_ctor_get(v_x_2522_, 1);
lean_inc(v_snd_2523_);
v_snd_2524_ = lean_ctor_get(v_snd_2523_, 1);
lean_inc(v_snd_2524_);
v_fst_2525_ = lean_ctor_get(v_cv_2521_, 0);
lean_inc(v_fst_2525_);
v_snd_2526_ = lean_ctor_get(v_cv_2521_, 1);
lean_inc(v_snd_2526_);
lean_dec_ref(v_cv_2521_);
v_fst_2527_ = lean_ctor_get(v_x_2522_, 0);
lean_inc(v_fst_2527_);
lean_dec_ref(v_x_2522_);
v_fst_2528_ = lean_ctor_get(v_snd_2523_, 0);
lean_inc(v_fst_2528_);
lean_dec(v_snd_2523_);
v_snd_2529_ = lean_ctor_get(v_snd_2524_, 1);
v_isSharedCheck_2554_ = !lean_is_exclusive(v_snd_2524_);
if (v_isSharedCheck_2554_ == 0)
{
lean_object* v_unused_2555_; 
v_unused_2555_ = lean_ctor_get(v_snd_2524_, 0);
lean_dec(v_unused_2555_);
v___x_2531_ = v_snd_2524_;
v_isShared_2532_ = v_isSharedCheck_2554_;
goto v_resetjp_2530_;
}
else
{
lean_inc(v_snd_2529_);
lean_dec(v_snd_2524_);
v___x_2531_ = lean_box(0);
v_isShared_2532_ = v_isSharedCheck_2554_;
goto v_resetjp_2530_;
}
v_resetjp_2530_:
{
lean_object* v___y_2534_; uint8_t v___x_2548_; lean_object* v___x_2549_; lean_object* v___x_2550_; uint8_t v___x_2551_; 
v___x_2548_ = lp_honk_x2dproof_Honk_Verify_VS_get(v_snd_2526_, v_snd_2529_);
v___x_2549_ = lp_honk_x2dproof_Honk_Verify_St_ctorIdx(v___x_2548_);
v___x_2550_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_endF___closed__2, &lp_honk_x2dproof_Honk_Verify_endF___closed__2_once, _init_lp_honk_x2dproof_Honk_Verify_endF___closed__2);
v___x_2551_ = lean_nat_dec_eq(v___x_2549_, v___x_2550_);
lean_dec(v___x_2549_);
if (v___x_2551_ == 0)
{
uint8_t v___x_2552_; 
lean_inc(v_fst_2528_);
v___x_2552_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_stable_spec__0(v_fst_2528_);
if (v___x_2552_ == 0)
{
goto v___jp_2539_;
}
else
{
uint8_t v___x_2553_; 
v___x_2553_ = lp_honk_x2dproof_Honk_Verify_movedOut(v_fst_2527_, v_fst_2528_, v_snd_2526_);
if (v___x_2553_ == 0)
{
lean_dec(v_fst_2528_);
lean_dec(v_fst_2527_);
lean_dec_ref(v_pos_2520_);
v___y_2534_ = v_fst_2525_;
goto v___jp_2533_;
}
else
{
goto v___jp_2539_;
}
}
}
else
{
lean_dec(v_fst_2528_);
lean_dec(v_fst_2527_);
lean_dec_ref(v_pos_2520_);
v___y_2534_ = v_fst_2525_;
goto v___jp_2533_;
}
v___jp_2533_:
{
lean_object* v___x_2535_; lean_object* v___x_2537_; 
v___x_2535_ = lp_honk_x2dproof_Honk_Verify_VS_del(v_snd_2526_, v_snd_2529_);
lean_dec(v_snd_2529_);
if (v_isShared_2532_ == 0)
{
lean_ctor_set(v___x_2531_, 1, v___x_2535_);
lean_ctor_set(v___x_2531_, 0, v___y_2534_);
v___x_2537_ = v___x_2531_;
goto v_reusejp_2536_;
}
else
{
lean_object* v_reuseFailAlloc_2538_; 
v_reuseFailAlloc_2538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2538_, 0, v___y_2534_);
lean_ctor_set(v_reuseFailAlloc_2538_, 1, v___x_2535_);
v___x_2537_ = v_reuseFailAlloc_2538_;
goto v_reusejp_2536_;
}
v_reusejp_2536_:
{
return v___x_2537_;
}
}
v___jp_2539_:
{
lean_object* v___x_2540_; lean_object* v___x_2541_; lean_object* v___x_2542_; lean_object* v___x_2543_; lean_object* v___x_2544_; lean_object* v___x_2545_; lean_object* v___x_2546_; lean_object* v___x_2547_; 
v___x_2540_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_endF___closed__0));
v___x_2541_ = l_Int_repr(v_fst_2527_);
lean_dec(v_fst_2527_);
v___x_2542_ = lean_string_append(v___x_2540_, v___x_2541_);
lean_dec_ref(v___x_2541_);
v___x_2543_ = lp_honk_x2dproof_Honk_Verify_showPath(v_fst_2528_);
v___x_2544_ = lean_string_append(v___x_2542_, v___x_2543_);
lean_dec_ref(v___x_2543_);
v___x_2545_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_endF___closed__1));
v___x_2546_ = lean_string_append(v___x_2544_, v___x_2545_);
v___x_2547_ = lp_honk_x2dproof_Honk_Verify_err(v_fst_2525_, v_pos_2520_, v___x_2546_);
lean_dec_ref(v___x_2546_);
v___y_2534_ = v___x_2547_;
goto v___jp_2533_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter___redArg(lean_object* v_x_2556_, lean_object* v_h__1_2557_, lean_object* v_h__2_2558_, lean_object* v_h__3_2559_, lean_object* v_h__4_2560_, lean_object* v_h__5_2561_, lean_object* v_h__6_2562_, lean_object* v_h__7_2563_, lean_object* v_h__8_2564_, lean_object* v_h__9_2565_, lean_object* v_h__10_2566_, lean_object* v_h__11_2567_, lean_object* v_h__12_2568_, lean_object* v_h__13_2569_, lean_object* v_h__14_2570_, lean_object* v_h__15_2571_, lean_object* v_h__16_2572_, lean_object* v_h__17_2573_, lean_object* v_h__18_2574_, lean_object* v_h__19_2575_, lean_object* v_h__20_2576_, lean_object* v_h__21_2577_, lean_object* v_h__22_2578_, lean_object* v_h__23_2579_, lean_object* v_h__24_2580_){
_start:
{
switch(lean_obj_tag(v_x_2556_))
{
case 0:
{
lean_object* v_s_2581_; lean_object* v_p_2582_; lean_object* v_pos_2583_; lean_object* v___x_2584_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
v_s_2581_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_s_2581_);
v_p_2582_ = lean_ctor_get(v_x_2556_, 1);
lean_inc(v_p_2582_);
v_pos_2583_ = lean_ctor_get(v_x_2556_, 2);
lean_inc_ref(v_pos_2583_);
lean_dec_ref_known(v_x_2556_, 3);
v___x_2584_ = lean_apply_3(v_h__1_2557_, v_s_2581_, v_p_2582_, v_pos_2583_);
return v___x_2584_;
}
case 1:
{
lean_object* v_s_2585_; lean_object* v_p_2586_; uint8_t v_df_2587_; lean_object* v_pos_2588_; lean_object* v___x_2589_; lean_object* v___x_2590_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__1_2557_);
v_s_2585_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_s_2585_);
v_p_2586_ = lean_ctor_get(v_x_2556_, 1);
lean_inc(v_p_2586_);
v_df_2587_ = lean_ctor_get_uint8(v_x_2556_, sizeof(void*)*3);
v_pos_2588_ = lean_ctor_get(v_x_2556_, 2);
lean_inc_ref(v_pos_2588_);
lean_dec_ref_known(v_x_2556_, 3);
v___x_2589_ = lean_box(v_df_2587_);
v___x_2590_ = lean_apply_4(v_h__2_2558_, v_s_2585_, v_p_2586_, v___x_2589_, v_pos_2588_);
return v___x_2590_;
}
case 2:
{
lean_object* v_s_2591_; lean_object* v_p_2592_; lean_object* v_pos_2593_; lean_object* v___x_2594_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_s_2591_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_s_2591_);
v_p_2592_ = lean_ctor_get(v_x_2556_, 1);
lean_inc(v_p_2592_);
v_pos_2593_ = lean_ctor_get(v_x_2556_, 2);
lean_inc_ref(v_pos_2593_);
lean_dec_ref_known(v_x_2556_, 3);
v___x_2594_ = lean_apply_3(v_h__3_2559_, v_s_2591_, v_p_2592_, v_pos_2593_);
return v___x_2594_;
}
case 3:
{
lean_object* v_s_2595_; lean_object* v_p_2596_; lean_object* v_pos_2597_; lean_object* v___x_2598_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_s_2595_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_s_2595_);
v_p_2596_ = lean_ctor_get(v_x_2556_, 1);
lean_inc(v_p_2596_);
v_pos_2597_ = lean_ctor_get(v_x_2556_, 2);
lean_inc_ref(v_pos_2597_);
lean_dec_ref_known(v_x_2556_, 3);
v___x_2598_ = lean_apply_3(v_h__4_2560_, v_s_2595_, v_p_2596_, v_pos_2597_);
return v___x_2598_;
}
case 4:
{
lean_object* v_s_2599_; lean_object* v_pos_2600_; lean_object* v___x_2601_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_s_2599_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_s_2599_);
v_pos_2600_ = lean_ctor_get(v_x_2556_, 1);
lean_inc_ref(v_pos_2600_);
lean_dec_ref_known(v_x_2556_, 2);
v___x_2601_ = lean_apply_2(v_h__5_2561_, v_s_2599_, v_pos_2600_);
return v___x_2601_;
}
case 5:
{
lean_object* v_b_2602_; lean_object* v_s_2603_; lean_object* v_p_2604_; lean_object* v_pos_2605_; lean_object* v___x_2606_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_b_2602_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_b_2602_);
v_s_2603_ = lean_ctor_get(v_x_2556_, 1);
lean_inc_ref(v_s_2603_);
v_p_2604_ = lean_ctor_get(v_x_2556_, 2);
lean_inc(v_p_2604_);
v_pos_2605_ = lean_ctor_get(v_x_2556_, 3);
lean_inc_ref(v_pos_2605_);
lean_dec_ref_known(v_x_2556_, 4);
v___x_2606_ = lean_apply_4(v_h__6_2562_, v_b_2602_, v_s_2603_, v_p_2604_, v_pos_2605_);
return v___x_2606_;
}
case 6:
{
lean_object* v_why_2607_; lean_object* v_pos_2608_; lean_object* v___x_2609_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_why_2607_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_why_2607_);
v_pos_2608_ = lean_ctor_get(v_x_2556_, 1);
lean_inc_ref(v_pos_2608_);
lean_dec_ref_known(v_x_2556_, 2);
v___x_2609_ = lean_apply_2(v_h__7_2563_, v_why_2607_, v_pos_2608_);
return v___x_2609_;
}
case 10:
{
lean_object* v_s_2610_; lean_object* v_pos_2611_; lean_object* v___x_2612_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_s_2610_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_s_2610_);
v_pos_2611_ = lean_ctor_get(v_x_2556_, 1);
lean_inc_ref(v_pos_2611_);
lean_dec_ref_known(v_x_2556_, 2);
v___x_2612_ = lean_apply_2(v_h__8_2564_, v_s_2610_, v_pos_2611_);
return v___x_2612_;
}
case 23:
{
lean_object* v_s_2613_; lean_object* v_p_2614_; lean_object* v_srcs_2615_; lean_object* v_pos_2616_; lean_object* v___x_2617_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_s_2613_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_s_2613_);
v_p_2614_ = lean_ctor_get(v_x_2556_, 1);
lean_inc(v_p_2614_);
v_srcs_2615_ = lean_ctor_get(v_x_2556_, 2);
lean_inc(v_srcs_2615_);
v_pos_2616_ = lean_ctor_get(v_x_2556_, 3);
lean_inc_ref(v_pos_2616_);
lean_dec_ref_known(v_x_2556_, 4);
v___x_2617_ = lean_apply_4(v_h__9_2565_, v_s_2613_, v_p_2614_, v_srcs_2615_, v_pos_2616_);
return v___x_2617_;
}
case 9:
{
uint8_t v_isMut_2618_; lean_object* v_s_2619_; lean_object* v_p_2620_; lean_object* v_idx_2621_; uint8_t v_view_2622_; lean_object* v_pos_2623_; lean_object* v___x_2624_; lean_object* v___x_2625_; lean_object* v___x_2626_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_isMut_2618_ = lean_ctor_get_uint8(v_x_2556_, sizeof(void*)*4);
v_s_2619_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_s_2619_);
v_p_2620_ = lean_ctor_get(v_x_2556_, 1);
lean_inc(v_p_2620_);
v_idx_2621_ = lean_ctor_get(v_x_2556_, 2);
lean_inc_ref(v_idx_2621_);
v_view_2622_ = lean_ctor_get_uint8(v_x_2556_, sizeof(void*)*4 + 1);
v_pos_2623_ = lean_ctor_get(v_x_2556_, 3);
lean_inc_ref(v_pos_2623_);
lean_dec_ref_known(v_x_2556_, 4);
v___x_2624_ = lean_box(v_isMut_2618_);
v___x_2625_ = lean_box(v_view_2622_);
v___x_2626_ = lean_apply_6(v_h__10_2566_, v___x_2624_, v_s_2619_, v_p_2620_, v_idx_2621_, v___x_2625_, v_pos_2623_);
return v___x_2626_;
}
case 11:
{
lean_object* v_s_2627_; lean_object* v_p_2628_; lean_object* v_pos_2629_; lean_object* v___x_2630_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_s_2627_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_s_2627_);
v_p_2628_ = lean_ctor_get(v_x_2556_, 1);
lean_inc(v_p_2628_);
v_pos_2629_ = lean_ctor_get(v_x_2556_, 2);
lean_inc_ref(v_pos_2629_);
lean_dec_ref_known(v_x_2556_, 3);
v___x_2630_ = lean_apply_3(v_h__11_2567_, v_s_2627_, v_p_2628_, v_pos_2629_);
return v___x_2630_;
}
case 12:
{
lean_object* v_ss_2631_; lean_object* v_pos_2632_; lean_object* v___x_2633_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_ss_2631_ = lean_ctor_get(v_x_2556_, 0);
lean_inc(v_ss_2631_);
v_pos_2632_ = lean_ctor_get(v_x_2556_, 1);
lean_inc_ref(v_pos_2632_);
lean_dec_ref_known(v_x_2556_, 2);
v___x_2633_ = lean_apply_2(v_h__12_2568_, v_ss_2631_, v_pos_2632_);
return v___x_2633_;
}
case 13:
{
lean_object* v_caps_2634_; lean_object* v_pos_2635_; lean_object* v___x_2636_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_caps_2634_ = lean_ctor_get(v_x_2556_, 0);
lean_inc(v_caps_2634_);
v_pos_2635_ = lean_ctor_get(v_x_2556_, 1);
lean_inc_ref(v_pos_2635_);
lean_dec_ref_known(v_x_2556_, 2);
v___x_2636_ = lean_apply_2(v_h__13_2569_, v_caps_2634_, v_pos_2635_);
return v___x_2636_;
}
case 7:
{
lean_object* v_s_2637_; lean_object* v_pos_2638_; lean_object* v___x_2639_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_s_2637_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_s_2637_);
v_pos_2638_ = lean_ctor_get(v_x_2556_, 1);
lean_inc_ref(v_pos_2638_);
lean_dec_ref_known(v_x_2556_, 2);
v___x_2639_ = lean_apply_2(v_h__14_2570_, v_s_2637_, v_pos_2638_);
return v___x_2639_;
}
case 8:
{
lean_object* v_self_2640_; lean_object* v_ss_2641_; lean_object* v_pos_2642_; lean_object* v___x_2643_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_self_2640_ = lean_ctor_get(v_x_2556_, 0);
lean_inc(v_self_2640_);
v_ss_2641_ = lean_ctor_get(v_x_2556_, 1);
lean_inc(v_ss_2641_);
v_pos_2642_ = lean_ctor_get(v_x_2556_, 2);
lean_inc_ref(v_pos_2642_);
lean_dec_ref_known(v_x_2556_, 3);
v___x_2643_ = lean_apply_3(v_h__15_2571_, v_self_2640_, v_ss_2641_, v_pos_2642_);
return v___x_2643_;
}
case 24:
{
lean_object* v_h_2644_; lean_object* v_s_2645_; lean_object* v_p_2646_; lean_object* v_pos_2647_; lean_object* v___x_2648_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_h_2644_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_h_2644_);
v_s_2645_ = lean_ctor_get(v_x_2556_, 1);
lean_inc_ref(v_s_2645_);
v_p_2646_ = lean_ctor_get(v_x_2556_, 2);
lean_inc(v_p_2646_);
v_pos_2647_ = lean_ctor_get(v_x_2556_, 3);
lean_inc_ref(v_pos_2647_);
lean_dec_ref_known(v_x_2556_, 4);
v___x_2648_ = lean_apply_4(v_h__16_2572_, v_h_2644_, v_s_2645_, v_p_2646_, v_pos_2647_);
return v___x_2648_;
}
case 25:
{
lean_object* v_h_2649_; lean_object* v_g_2650_; lean_object* v_pos_2651_; lean_object* v___x_2652_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_h_2649_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_h_2649_);
v_g_2650_ = lean_ctor_get(v_x_2556_, 1);
lean_inc_ref(v_g_2650_);
v_pos_2651_ = lean_ctor_get(v_x_2556_, 2);
lean_inc_ref(v_pos_2651_);
lean_dec_ref_known(v_x_2556_, 3);
v___x_2652_ = lean_apply_3(v_h__17_2573_, v_h_2649_, v_g_2650_, v_pos_2651_);
return v___x_2652_;
}
case 26:
{
lean_object* v_h_2653_; lean_object* v_pos_2654_; lean_object* v___x_2655_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_h_2653_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_h_2653_);
v_pos_2654_ = lean_ctor_get(v_x_2556_, 1);
lean_inc_ref(v_pos_2654_);
lean_dec_ref_known(v_x_2556_, 2);
v___x_2655_ = lean_apply_2(v_h__18_2574_, v_h_2653_, v_pos_2654_);
return v___x_2655_;
}
case 27:
{
lean_object* v_h_2656_; lean_object* v_pos_2657_; lean_object* v___x_2658_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_h_2656_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_h_2656_);
v_pos_2657_ = lean_ctor_get(v_x_2556_, 1);
lean_inc_ref(v_pos_2657_);
lean_dec_ref_known(v_x_2556_, 2);
v___x_2658_ = lean_apply_2(v_h__19_2575_, v_h_2656_, v_pos_2657_);
return v___x_2658_;
}
case 28:
{
lean_object* v_x_2659_; lean_object* v_pos_2660_; lean_object* v___x_2661_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_x_2659_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_x_2659_);
v_pos_2660_ = lean_ctor_get(v_x_2556_, 1);
lean_inc_ref(v_pos_2660_);
lean_dec_ref_known(v_x_2556_, 2);
v___x_2661_ = lean_apply_2(v_h__20_2576_, v_x_2659_, v_pos_2660_);
return v___x_2661_;
}
case 29:
{
lean_object* v_h_2662_; lean_object* v_s_2663_; lean_object* v_p_2664_; lean_object* v_ps_2665_; lean_object* v_pos_2666_; lean_object* v___x_2667_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_h_2662_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_h_2662_);
v_s_2663_ = lean_ctor_get(v_x_2556_, 1);
lean_inc_ref(v_s_2663_);
v_p_2664_ = lean_ctor_get(v_x_2556_, 2);
lean_inc(v_p_2664_);
v_ps_2665_ = lean_ctor_get(v_x_2556_, 3);
lean_inc(v_ps_2665_);
v_pos_2666_ = lean_ctor_get(v_x_2556_, 4);
lean_inc_ref(v_pos_2666_);
lean_dec_ref_known(v_x_2556_, 5);
v___x_2667_ = lean_apply_5(v_h__21_2577_, v_h_2662_, v_s_2663_, v_p_2664_, v_ps_2665_, v_pos_2666_);
return v___x_2667_;
}
case 30:
{
lean_object* v_h_2668_; lean_object* v_srcs_2669_; lean_object* v_pos_2670_; lean_object* v___x_2671_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__23_2579_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_h_2668_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_h_2668_);
v_srcs_2669_ = lean_ctor_get(v_x_2556_, 1);
lean_inc(v_srcs_2669_);
v_pos_2670_ = lean_ctor_get(v_x_2556_, 2);
lean_inc_ref(v_pos_2670_);
lean_dec_ref_known(v_x_2556_, 3);
v___x_2671_ = lean_apply_3(v_h__22_2578_, v_h_2668_, v_srcs_2669_, v_pos_2670_);
return v___x_2671_;
}
case 31:
{
lean_object* v_s_2672_; lean_object* v_p_2673_; lean_object* v_idx_2674_; uint8_t v_view_2675_; lean_object* v_ws_2676_; lean_object* v_pos_2677_; lean_object* v___x_2678_; lean_object* v___x_2679_; 
lean_dec(v_h__24_2580_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
v_s_2672_ = lean_ctor_get(v_x_2556_, 0);
lean_inc_ref(v_s_2672_);
v_p_2673_ = lean_ctor_get(v_x_2556_, 1);
lean_inc(v_p_2673_);
v_idx_2674_ = lean_ctor_get(v_x_2556_, 2);
lean_inc_ref(v_idx_2674_);
v_view_2675_ = lean_ctor_get_uint8(v_x_2556_, sizeof(void*)*5);
v_ws_2676_ = lean_ctor_get(v_x_2556_, 3);
lean_inc(v_ws_2676_);
v_pos_2677_ = lean_ctor_get(v_x_2556_, 4);
lean_inc_ref(v_pos_2677_);
lean_dec_ref_known(v_x_2556_, 5);
v___x_2678_ = lean_box(v_view_2675_);
v___x_2679_ = lean_apply_6(v_h__23_2579_, v_s_2672_, v_p_2673_, v_idx_2674_, v___x_2678_, v_ws_2676_, v_pos_2677_);
return v___x_2679_;
}
default: 
{
lean_object* v___x_2680_; 
lean_dec(v_h__23_2579_);
lean_dec(v_h__22_2578_);
lean_dec(v_h__21_2577_);
lean_dec(v_h__20_2576_);
lean_dec(v_h__19_2575_);
lean_dec(v_h__18_2574_);
lean_dec(v_h__17_2573_);
lean_dec(v_h__16_2572_);
lean_dec(v_h__15_2571_);
lean_dec(v_h__14_2570_);
lean_dec(v_h__13_2569_);
lean_dec(v_h__12_2568_);
lean_dec(v_h__11_2567_);
lean_dec(v_h__10_2566_);
lean_dec(v_h__9_2565_);
lean_dec(v_h__8_2564_);
lean_dec(v_h__7_2563_);
lean_dec(v_h__6_2562_);
lean_dec(v_h__5_2561_);
lean_dec(v_h__4_2560_);
lean_dec(v_h__3_2559_);
lean_dec(v_h__2_2558_);
lean_dec(v_h__1_2557_);
{
lean_object* _aargs[] = {v_x_2556_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0)};
v___x_2680_ = lean_apply_m(v_h__24_2580_, 24, _aargs);
}
return v___x_2680_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter___redArg___boxed(lean_object** _args){
lean_object* v_x_2681_ = _args[0];
lean_object* v_h__1_2682_ = _args[1];
lean_object* v_h__2_2683_ = _args[2];
lean_object* v_h__3_2684_ = _args[3];
lean_object* v_h__4_2685_ = _args[4];
lean_object* v_h__5_2686_ = _args[5];
lean_object* v_h__6_2687_ = _args[6];
lean_object* v_h__7_2688_ = _args[7];
lean_object* v_h__8_2689_ = _args[8];
lean_object* v_h__9_2690_ = _args[9];
lean_object* v_h__10_2691_ = _args[10];
lean_object* v_h__11_2692_ = _args[11];
lean_object* v_h__12_2693_ = _args[12];
lean_object* v_h__13_2694_ = _args[13];
lean_object* v_h__14_2695_ = _args[14];
lean_object* v_h__15_2696_ = _args[15];
lean_object* v_h__16_2697_ = _args[16];
lean_object* v_h__17_2698_ = _args[17];
lean_object* v_h__18_2699_ = _args[18];
lean_object* v_h__19_2700_ = _args[19];
lean_object* v_h__20_2701_ = _args[20];
lean_object* v_h__21_2702_ = _args[21];
lean_object* v_h__22_2703_ = _args[22];
lean_object* v_h__23_2704_ = _args[23];
lean_object* v_h__24_2705_ = _args[24];
_start:
{
lean_object* v_res_2706_; 
v_res_2706_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter___redArg(v_x_2681_, v_h__1_2682_, v_h__2_2683_, v_h__3_2684_, v_h__4_2685_, v_h__5_2686_, v_h__6_2687_, v_h__7_2688_, v_h__8_2689_, v_h__9_2690_, v_h__10_2691_, v_h__11_2692_, v_h__12_2693_, v_h__13_2694_, v_h__14_2695_, v_h__15_2696_, v_h__16_2697_, v_h__17_2698_, v_h__18_2699_, v_h__19_2700_, v_h__20_2701_, v_h__21_2702_, v_h__22_2703_, v_h__23_2704_, v_h__24_2705_);
return v_res_2706_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter(lean_object* v_motive_2707_, lean_object* v_x_2708_, lean_object* v_h__1_2709_, lean_object* v_h__2_2710_, lean_object* v_h__3_2711_, lean_object* v_h__4_2712_, lean_object* v_h__5_2713_, lean_object* v_h__6_2714_, lean_object* v_h__7_2715_, lean_object* v_h__8_2716_, lean_object* v_h__9_2717_, lean_object* v_h__10_2718_, lean_object* v_h__11_2719_, lean_object* v_h__12_2720_, lean_object* v_h__13_2721_, lean_object* v_h__14_2722_, lean_object* v_h__15_2723_, lean_object* v_h__16_2724_, lean_object* v_h__17_2725_, lean_object* v_h__18_2726_, lean_object* v_h__19_2727_, lean_object* v_h__20_2728_, lean_object* v_h__21_2729_, lean_object* v_h__22_2730_, lean_object* v_h__23_2731_, lean_object* v_h__24_2732_){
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
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter___boxed(lean_object** _args){
lean_object* v_motive_2833_ = _args[0];
lean_object* v_x_2834_ = _args[1];
lean_object* v_h__1_2835_ = _args[2];
lean_object* v_h__2_2836_ = _args[3];
lean_object* v_h__3_2837_ = _args[4];
lean_object* v_h__4_2838_ = _args[5];
lean_object* v_h__5_2839_ = _args[6];
lean_object* v_h__6_2840_ = _args[7];
lean_object* v_h__7_2841_ = _args[8];
lean_object* v_h__8_2842_ = _args[9];
lean_object* v_h__9_2843_ = _args[10];
lean_object* v_h__10_2844_ = _args[11];
lean_object* v_h__11_2845_ = _args[12];
lean_object* v_h__12_2846_ = _args[13];
lean_object* v_h__13_2847_ = _args[14];
lean_object* v_h__14_2848_ = _args[15];
lean_object* v_h__15_2849_ = _args[16];
lean_object* v_h__16_2850_ = _args[17];
lean_object* v_h__17_2851_ = _args[18];
lean_object* v_h__18_2852_ = _args[19];
lean_object* v_h__19_2853_ = _args[20];
lean_object* v_h__20_2854_ = _args[21];
lean_object* v_h__21_2855_ = _args[22];
lean_object* v_h__22_2856_ = _args[23];
lean_object* v_h__23_2857_ = _args[24];
lean_object* v_h__24_2858_ = _args[25];
_start:
{
lean_object* v_res_2859_; 
v_res_2859_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_leafStep0_match__1_splitter(v_motive_2833_, v_x_2834_, v_h__1_2835_, v_h__2_2836_, v_h__3_2837_, v_h__4_2838_, v_h__5_2839_, v_h__6_2840_, v_h__7_2841_, v_h__8_2842_, v_h__9_2843_, v_h__10_2844_, v_h__11_2845_, v_h__12_2846_, v_h__13_2847_, v_h__14_2848_, v_h__15_2849_, v_h__16_2850_, v_h__17_2851_, v_h__18_2852_, v_h__19_2853_, v_h__20_2854_, v_h__21_2855_, v_h__22_2856_, v_h__23_2857_, v_h__24_2858_);
return v_res_2859_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_brks0(lean_object* v_c_2860_){
_start:
{
lean_object* v_loops_2861_; 
v_loops_2861_ = lean_ctor_get(v_c_2860_, 1);
if (lean_obj_tag(v_loops_2861_) == 0)
{
lean_object* v___x_2862_; 
v___x_2862_ = lean_box(0);
return v___x_2862_;
}
else
{
lean_object* v_head_2863_; lean_object* v_snd_2864_; lean_object* v_fst_2865_; 
v_head_2863_ = lean_ctor_get(v_loops_2861_, 0);
v_snd_2864_ = lean_ctor_get(v_head_2863_, 1);
v_fst_2865_ = lean_ctor_get(v_snd_2864_, 0);
lean_inc(v_fst_2865_);
return v_fst_2865_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_brks0___boxed(lean_object* v_c_2866_){
_start:
{
lean_object* v_res_2867_; 
v_res_2867_ = lp_honk_x2dproof_Honk_Verify_brks0(v_c_2866_);
lean_dec_ref(v_c_2866_);
return v_res_2867_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_conts0(lean_object* v_c_2868_){
_start:
{
lean_object* v_loops_2869_; 
v_loops_2869_ = lean_ctor_get(v_c_2868_, 1);
if (lean_obj_tag(v_loops_2869_) == 0)
{
lean_object* v___x_2870_; 
v___x_2870_ = lean_box(0);
return v___x_2870_;
}
else
{
lean_object* v_head_2871_; lean_object* v_snd_2872_; lean_object* v_snd_2873_; 
v_head_2871_ = lean_ctor_get(v_loops_2869_, 0);
v_snd_2872_ = lean_ctor_get(v_head_2871_, 1);
v_snd_2873_ = lean_ctor_get(v_snd_2872_, 1);
lean_inc(v_snd_2873_);
return v_snd_2873_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_conts0___boxed(lean_object* v_c_2874_){
_start:
{
lean_object* v_res_2875_; 
v_res_2875_ = lp_honk_x2dproof_Honk_Verify_conts0(v_c_2874_);
lean_dec_ref(v_c_2874_);
return v_res_2875_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter___redArg(lean_object* v_x_2876_, lean_object* v_x_2877_, lean_object* v_h__1_2878_, lean_object* v_h__2_2879_, lean_object* v_h__3_2880_){
_start:
{
lean_object* v_zero_2881_; uint8_t v_isZero_2882_; 
v_zero_2881_ = lean_unsigned_to_nat(0u);
v_isZero_2882_ = lean_nat_dec_eq(v_x_2876_, v_zero_2881_);
if (v_isZero_2882_ == 1)
{
lean_object* v___x_2883_; 
lean_dec(v_h__3_2880_);
lean_dec(v_h__2_2879_);
v___x_2883_ = lean_apply_1(v_h__1_2878_, v_x_2877_);
return v___x_2883_;
}
else
{
lean_object* v_one_2884_; lean_object* v_n_2885_; 
lean_dec(v_h__1_2878_);
v_one_2884_ = lean_unsigned_to_nat(1u);
v_n_2885_ = lean_nat_sub(v_x_2876_, v_one_2884_);
if (lean_obj_tag(v_x_2877_) == 0)
{
lean_object* v___x_2886_; 
lean_dec(v_h__3_2880_);
v___x_2886_ = lean_apply_1(v_h__2_2879_, v_n_2885_);
return v___x_2886_;
}
else
{
lean_object* v_head_2887_; lean_object* v_tail_2888_; lean_object* v___x_2889_; 
lean_dec(v_h__2_2879_);
v_head_2887_ = lean_ctor_get(v_x_2877_, 0);
lean_inc(v_head_2887_);
v_tail_2888_ = lean_ctor_get(v_x_2877_, 1);
lean_inc(v_tail_2888_);
lean_dec_ref_known(v_x_2877_, 2);
v___x_2889_ = lean_apply_3(v_h__3_2880_, v_n_2885_, v_head_2887_, v_tail_2888_);
return v___x_2889_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter___redArg___boxed(lean_object* v_x_2890_, lean_object* v_x_2891_, lean_object* v_h__1_2892_, lean_object* v_h__2_2893_, lean_object* v_h__3_2894_){
_start:
{
lean_object* v_res_2895_; 
v_res_2895_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter___redArg(v_x_2890_, v_x_2891_, v_h__1_2892_, v_h__2_2893_, v_h__3_2894_);
lean_dec(v_x_2890_);
return v_res_2895_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter(lean_object* v_00_u03b1_2896_, lean_object* v_motive_2897_, lean_object* v_x_2898_, lean_object* v_x_2899_, lean_object* v_h__1_2900_, lean_object* v_h__2_2901_, lean_object* v_h__3_2902_){
_start:
{
lean_object* v_zero_2903_; uint8_t v_isZero_2904_; 
v_zero_2903_ = lean_unsigned_to_nat(0u);
v_isZero_2904_ = lean_nat_dec_eq(v_x_2898_, v_zero_2903_);
if (v_isZero_2904_ == 1)
{
lean_object* v___x_2905_; 
lean_dec(v_h__3_2902_);
lean_dec(v_h__2_2901_);
v___x_2905_ = lean_apply_1(v_h__1_2900_, v_x_2899_);
return v___x_2905_;
}
else
{
lean_object* v_one_2906_; lean_object* v_n_2907_; 
lean_dec(v_h__1_2900_);
v_one_2906_ = lean_unsigned_to_nat(1u);
v_n_2907_ = lean_nat_sub(v_x_2898_, v_one_2906_);
if (lean_obj_tag(v_x_2899_) == 0)
{
lean_object* v___x_2908_; 
lean_dec(v_h__3_2902_);
v___x_2908_ = lean_apply_1(v_h__2_2901_, v_n_2907_);
return v___x_2908_;
}
else
{
lean_object* v_head_2909_; lean_object* v_tail_2910_; lean_object* v___x_2911_; 
lean_dec(v_h__2_2901_);
v_head_2909_ = lean_ctor_get(v_x_2899_, 0);
lean_inc(v_head_2909_);
v_tail_2910_ = lean_ctor_get(v_x_2899_, 1);
lean_inc(v_tail_2910_);
lean_dec_ref_known(v_x_2899_, 2);
v___x_2911_ = lean_apply_3(v_h__3_2902_, v_n_2907_, v_head_2909_, v_tail_2910_);
return v___x_2911_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter___boxed(lean_object* v_00_u03b1_2912_, lean_object* v_motive_2913_, lean_object* v_x_2914_, lean_object* v_x_2915_, lean_object* v_h__1_2916_, lean_object* v_h__2_2917_, lean_object* v_h__3_2918_){
_start:
{
lean_object* v_res_2919_; 
v_res_2919_ = lp_honk_x2dproof___private_HonkProof_VerifySound_0__List_take_match__1_splitter(v_00_u03b1_2912_, v_motive_2913_, v_x_2914_, v_x_2915_, v_h__1_2916_, v_h__2_2917_, v_h__3_2918_);
lean_dec(v_x_2914_);
return v_res_2919_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_frameAt(lean_object* v_x_2926_, lean_object* v_x_2927_){
_start:
{
if (lean_obj_tag(v_x_2926_) == 0)
{
lean_object* v___x_2928_; 
lean_dec(v_x_2927_);
v___x_2928_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_frameAt___closed__2));
return v___x_2928_;
}
else
{
lean_object* v_head_2929_; lean_object* v_tail_2930_; lean_object* v_zero_2931_; uint8_t v_isZero_2932_; 
v_head_2929_ = lean_ctor_get(v_x_2926_, 0);
v_tail_2930_ = lean_ctor_get(v_x_2926_, 1);
v_zero_2931_ = lean_unsigned_to_nat(0u);
v_isZero_2932_ = lean_nat_dec_eq(v_x_2927_, v_zero_2931_);
if (v_isZero_2932_ == 1)
{
lean_dec(v_x_2927_);
lean_inc(v_head_2929_);
return v_head_2929_;
}
else
{
lean_object* v_one_2933_; lean_object* v_n_2934_; 
v_one_2933_ = lean_unsigned_to_nat(1u);
v_n_2934_ = lean_nat_sub(v_x_2927_, v_one_2933_);
lean_dec(v_x_2927_);
v_x_2926_ = v_tail_2930_;
v_x_2927_ = v_n_2934_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_frameAt___boxed(lean_object* v_x_2936_, lean_object* v_x_2937_){
_start:
{
lean_object* v_res_2938_; 
v_res_2938_ = lp_honk_x2dproof_Honk_Verify_frameAt(v_x_2936_, v_x_2937_);
lean_dec(v_x_2936_);
return v_res_2938_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_frameAt_match__1_splitter___redArg(lean_object* v_x_2939_, lean_object* v_x_2940_, lean_object* v_h__1_2941_, lean_object* v_h__2_2942_, lean_object* v_h__3_2943_){
_start:
{
if (lean_obj_tag(v_x_2939_) == 0)
{
lean_object* v___x_2944_; 
lean_dec(v_h__3_2943_);
lean_dec(v_h__2_2942_);
v___x_2944_ = lean_apply_1(v_h__1_2941_, v_x_2940_);
return v___x_2944_;
}
else
{
lean_object* v_head_2945_; lean_object* v_tail_2946_; lean_object* v_zero_2947_; uint8_t v_isZero_2948_; 
lean_dec(v_h__1_2941_);
v_head_2945_ = lean_ctor_get(v_x_2939_, 0);
lean_inc(v_head_2945_);
v_tail_2946_ = lean_ctor_get(v_x_2939_, 1);
lean_inc(v_tail_2946_);
lean_dec_ref_known(v_x_2939_, 2);
v_zero_2947_ = lean_unsigned_to_nat(0u);
v_isZero_2948_ = lean_nat_dec_eq(v_x_2940_, v_zero_2947_);
if (v_isZero_2948_ == 1)
{
lean_object* v___x_2949_; 
lean_dec(v_h__3_2943_);
lean_dec(v_x_2940_);
v___x_2949_ = lean_apply_2(v_h__2_2942_, v_head_2945_, v_tail_2946_);
return v___x_2949_;
}
else
{
lean_object* v_one_2950_; lean_object* v_n_2951_; lean_object* v___x_2952_; 
lean_dec(v_h__2_2942_);
v_one_2950_ = lean_unsigned_to_nat(1u);
v_n_2951_ = lean_nat_sub(v_x_2940_, v_one_2950_);
lean_dec(v_x_2940_);
v___x_2952_ = lean_apply_3(v_h__3_2943_, v_head_2945_, v_tail_2946_, v_n_2951_);
return v___x_2952_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_frameAt_match__1_splitter(lean_object* v_motive_2953_, lean_object* v_x_2954_, lean_object* v_x_2955_, lean_object* v_h__1_2956_, lean_object* v_h__2_2957_, lean_object* v_h__3_2958_){
_start:
{
if (lean_obj_tag(v_x_2954_) == 0)
{
lean_object* v___x_2959_; 
lean_dec(v_h__3_2958_);
lean_dec(v_h__2_2957_);
v___x_2959_ = lean_apply_1(v_h__1_2956_, v_x_2955_);
return v___x_2959_;
}
else
{
lean_object* v_head_2960_; lean_object* v_tail_2961_; lean_object* v_zero_2962_; uint8_t v_isZero_2963_; 
lean_dec(v_h__1_2956_);
v_head_2960_ = lean_ctor_get(v_x_2954_, 0);
lean_inc(v_head_2960_);
v_tail_2961_ = lean_ctor_get(v_x_2954_, 1);
lean_inc(v_tail_2961_);
lean_dec_ref_known(v_x_2954_, 2);
v_zero_2962_ = lean_unsigned_to_nat(0u);
v_isZero_2963_ = lean_nat_dec_eq(v_x_2955_, v_zero_2962_);
if (v_isZero_2963_ == 1)
{
lean_object* v___x_2964_; 
lean_dec(v_h__3_2958_);
lean_dec(v_x_2955_);
v___x_2964_ = lean_apply_2(v_h__2_2957_, v_head_2960_, v_tail_2961_);
return v___x_2964_;
}
else
{
lean_object* v_one_2965_; lean_object* v_n_2966_; lean_object* v___x_2967_; 
lean_dec(v_h__2_2957_);
v_one_2965_ = lean_unsigned_to_nat(1u);
v_n_2966_ = lean_nat_sub(v_x_2955_, v_one_2965_);
lean_dec(v_x_2955_);
v___x_2967_ = lean_apply_3(v_h__3_2958_, v_head_2960_, v_tail_2961_, v_n_2966_);
return v___x_2967_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_callEndO_match__1_splitter___redArg(lean_object* v_x_2968_, lean_object* v_h__1_2969_, lean_object* v_h__2_2970_){
_start:
{
if (lean_obj_tag(v_x_2968_) == 0)
{
lean_object* v___x_2971_; lean_object* v___x_2972_; 
lean_dec(v_h__2_2970_);
v___x_2971_ = lean_box(0);
v___x_2972_ = lean_apply_1(v_h__1_2969_, v___x_2971_);
return v___x_2972_;
}
else
{
lean_object* v_val_2973_; lean_object* v___x_2974_; 
lean_dec(v_h__1_2969_);
v_val_2973_ = lean_ctor_get(v_x_2968_, 0);
lean_inc(v_val_2973_);
lean_dec_ref_known(v_x_2968_, 1);
v___x_2974_ = lean_apply_1(v_h__2_2970_, v_val_2973_);
return v___x_2974_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_callEndO_match__1_splitter(lean_object* v_motive_2975_, lean_object* v_x_2976_, lean_object* v_h__1_2977_, lean_object* v_h__2_2978_){
_start:
{
if (lean_obj_tag(v_x_2976_) == 0)
{
lean_object* v___x_2979_; lean_object* v___x_2980_; 
lean_dec(v_h__2_2978_);
v___x_2979_ = lean_box(0);
v___x_2980_ = lean_apply_1(v_h__1_2977_, v___x_2979_);
return v___x_2980_;
}
else
{
lean_object* v_val_2981_; lean_object* v___x_2982_; 
lean_dec(v_h__1_2977_);
v_val_2981_ = lean_ctor_get(v_x_2976_, 0);
lean_inc(v_val_2981_);
lean_dec_ref_known(v_x_2976_, 1);
v___x_2982_ = lean_apply_1(v_h__2_2978_, v_val_2981_);
return v___x_2982_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Out_scoped_match__1_splitter___redArg(lean_object* v_x_2983_, lean_object* v_h__1_2984_, lean_object* v_h__2_2985_, lean_object* v_h__3_2986_, lean_object* v_h__4_2987_){
_start:
{
switch(lean_obj_tag(v_x_2983_))
{
case 0:
{
lean_object* v_m_2988_; lean_object* v___x_2989_; 
lean_dec(v_h__4_2987_);
lean_dec(v_h__3_2986_);
lean_dec(v_h__2_2985_);
v_m_2988_ = lean_ctor_get(v_x_2983_, 0);
lean_inc_ref(v_m_2988_);
lean_dec_ref_known(v_x_2983_, 1);
v___x_2989_ = lean_apply_1(v_h__1_2984_, v_m_2988_);
return v___x_2989_;
}
case 1:
{
lean_object* v_l_2990_; lean_object* v_m_2991_; lean_object* v___x_2992_; 
lean_dec(v_h__4_2987_);
lean_dec(v_h__3_2986_);
lean_dec(v_h__1_2984_);
v_l_2990_ = lean_ctor_get(v_x_2983_, 0);
lean_inc_ref(v_l_2990_);
v_m_2991_ = lean_ctor_get(v_x_2983_, 1);
lean_inc_ref(v_m_2991_);
lean_dec_ref_known(v_x_2983_, 2);
v___x_2992_ = lean_apply_2(v_h__2_2985_, v_l_2990_, v_m_2991_);
return v___x_2992_;
}
case 2:
{
lean_object* v_l_2993_; lean_object* v_m_2994_; lean_object* v___x_2995_; 
lean_dec(v_h__4_2987_);
lean_dec(v_h__2_2985_);
lean_dec(v_h__1_2984_);
v_l_2993_ = lean_ctor_get(v_x_2983_, 0);
lean_inc_ref(v_l_2993_);
v_m_2994_ = lean_ctor_get(v_x_2983_, 1);
lean_inc_ref(v_m_2994_);
lean_dec_ref_known(v_x_2983_, 2);
v___x_2995_ = lean_apply_2(v_h__3_2986_, v_l_2993_, v_m_2994_);
return v___x_2995_;
}
default: 
{
lean_object* v___x_2996_; 
lean_dec(v_h__3_2986_);
lean_dec(v_h__2_2985_);
lean_dec(v_h__1_2984_);
v___x_2996_ = lean_apply_4(v_h__4_2987_, v_x_2983_, lean_box(0), lean_box(0), lean_box(0));
return v___x_2996_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_Out_scoped_match__1_splitter(lean_object* v_motive_2997_, lean_object* v_x_2998_, lean_object* v_h__1_2999_, lean_object* v_h__2_3000_, lean_object* v_h__3_3001_, lean_object* v_h__4_3002_){
_start:
{
switch(lean_obj_tag(v_x_2998_))
{
case 0:
{
lean_object* v_m_3003_; lean_object* v___x_3004_; 
lean_dec(v_h__4_3002_);
lean_dec(v_h__3_3001_);
lean_dec(v_h__2_3000_);
v_m_3003_ = lean_ctor_get(v_x_2998_, 0);
lean_inc_ref(v_m_3003_);
lean_dec_ref_known(v_x_2998_, 1);
v___x_3004_ = lean_apply_1(v_h__1_2999_, v_m_3003_);
return v___x_3004_;
}
case 1:
{
lean_object* v_l_3005_; lean_object* v_m_3006_; lean_object* v___x_3007_; 
lean_dec(v_h__4_3002_);
lean_dec(v_h__3_3001_);
lean_dec(v_h__1_2999_);
v_l_3005_ = lean_ctor_get(v_x_2998_, 0);
lean_inc_ref(v_l_3005_);
v_m_3006_ = lean_ctor_get(v_x_2998_, 1);
lean_inc_ref(v_m_3006_);
lean_dec_ref_known(v_x_2998_, 2);
v___x_3007_ = lean_apply_2(v_h__2_3000_, v_l_3005_, v_m_3006_);
return v___x_3007_;
}
case 2:
{
lean_object* v_l_3008_; lean_object* v_m_3009_; lean_object* v___x_3010_; 
lean_dec(v_h__4_3002_);
lean_dec(v_h__2_3000_);
lean_dec(v_h__1_2999_);
v_l_3008_ = lean_ctor_get(v_x_2998_, 0);
lean_inc_ref(v_l_3008_);
v_m_3009_ = lean_ctor_get(v_x_2998_, 1);
lean_inc_ref(v_m_3009_);
lean_dec_ref_known(v_x_2998_, 2);
v___x_3010_ = lean_apply_2(v_h__3_3001_, v_l_3008_, v_m_3009_);
return v___x_3010_;
}
default: 
{
lean_object* v___x_3011_; 
lean_dec(v_h__3_3001_);
lean_dec(v_h__2_3000_);
lean_dec(v_h__1_2999_);
v___x_3011_ = lean_apply_4(v_h__4_3002_, v_x_2998_, lean_box(0), lean_box(0), lean_box(0));
return v___x_3011_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_wPlaces_match__1_splitter___redArg(lean_object* v_x_3012_, lean_object* v_h__1_3013_, lean_object* v_h__2_3014_, lean_object* v_h__3_3015_, lean_object* v_h__4_3016_, lean_object* v_h__5_3017_, lean_object* v_h__6_3018_, lean_object* v_h__7_3019_, lean_object* v_h__8_3020_){
_start:
{
switch(lean_obj_tag(v_x_3012_))
{
case 1:
{
lean_object* v_s_3021_; lean_object* v_p_3022_; uint8_t v_df_3023_; lean_object* v_pos_3024_; lean_object* v___x_3025_; lean_object* v___x_3026_; 
lean_dec(v_h__8_3020_);
lean_dec(v_h__7_3019_);
lean_dec(v_h__6_3018_);
lean_dec(v_h__5_3017_);
lean_dec(v_h__4_3016_);
lean_dec(v_h__3_3015_);
lean_dec(v_h__2_3014_);
v_s_3021_ = lean_ctor_get(v_x_3012_, 0);
lean_inc_ref(v_s_3021_);
v_p_3022_ = lean_ctor_get(v_x_3012_, 1);
lean_inc(v_p_3022_);
v_df_3023_ = lean_ctor_get_uint8(v_x_3012_, sizeof(void*)*3);
v_pos_3024_ = lean_ctor_get(v_x_3012_, 2);
lean_inc_ref(v_pos_3024_);
lean_dec_ref_known(v_x_3012_, 3);
v___x_3025_ = lean_box(v_df_3023_);
v___x_3026_ = lean_apply_4(v_h__1_3013_, v_s_3021_, v_p_3022_, v___x_3025_, v_pos_3024_);
return v___x_3026_;
}
case 2:
{
lean_object* v_s_3027_; lean_object* v_p_3028_; lean_object* v_pos_3029_; lean_object* v___x_3030_; 
lean_dec(v_h__8_3020_);
lean_dec(v_h__7_3019_);
lean_dec(v_h__6_3018_);
lean_dec(v_h__5_3017_);
lean_dec(v_h__4_3016_);
lean_dec(v_h__3_3015_);
lean_dec(v_h__1_3013_);
v_s_3027_ = lean_ctor_get(v_x_3012_, 0);
lean_inc_ref(v_s_3027_);
v_p_3028_ = lean_ctor_get(v_x_3012_, 1);
lean_inc(v_p_3028_);
v_pos_3029_ = lean_ctor_get(v_x_3012_, 2);
lean_inc_ref(v_pos_3029_);
lean_dec_ref_known(v_x_3012_, 3);
v___x_3030_ = lean_apply_3(v_h__2_3014_, v_s_3027_, v_p_3028_, v_pos_3029_);
return v___x_3030_;
}
case 3:
{
lean_object* v_s_3031_; lean_object* v_p_3032_; lean_object* v_pos_3033_; lean_object* v___x_3034_; 
lean_dec(v_h__8_3020_);
lean_dec(v_h__7_3019_);
lean_dec(v_h__6_3018_);
lean_dec(v_h__5_3017_);
lean_dec(v_h__4_3016_);
lean_dec(v_h__2_3014_);
lean_dec(v_h__1_3013_);
v_s_3031_ = lean_ctor_get(v_x_3012_, 0);
lean_inc_ref(v_s_3031_);
v_p_3032_ = lean_ctor_get(v_x_3012_, 1);
lean_inc(v_p_3032_);
v_pos_3033_ = lean_ctor_get(v_x_3012_, 2);
lean_inc_ref(v_pos_3033_);
lean_dec_ref_known(v_x_3012_, 3);
v___x_3034_ = lean_apply_3(v_h__3_3015_, v_s_3031_, v_p_3032_, v_pos_3033_);
return v___x_3034_;
}
case 9:
{
uint8_t v_isMut_3035_; 
lean_dec(v_h__7_3019_);
lean_dec(v_h__6_3018_);
lean_dec(v_h__5_3017_);
lean_dec(v_h__3_3015_);
lean_dec(v_h__2_3014_);
lean_dec(v_h__1_3013_);
v_isMut_3035_ = lean_ctor_get_uint8(v_x_3012_, sizeof(void*)*4);
if (v_isMut_3035_ == 1)
{
lean_object* v_s_3036_; lean_object* v_p_3037_; lean_object* v_idx_3038_; uint8_t v_view_3039_; lean_object* v_pos_3040_; lean_object* v___x_3041_; lean_object* v___x_3042_; 
lean_dec(v_h__8_3020_);
v_s_3036_ = lean_ctor_get(v_x_3012_, 0);
lean_inc_ref(v_s_3036_);
v_p_3037_ = lean_ctor_get(v_x_3012_, 1);
lean_inc(v_p_3037_);
v_idx_3038_ = lean_ctor_get(v_x_3012_, 2);
lean_inc_ref(v_idx_3038_);
v_view_3039_ = lean_ctor_get_uint8(v_x_3012_, sizeof(void*)*4 + 1);
v_pos_3040_ = lean_ctor_get(v_x_3012_, 3);
lean_inc_ref(v_pos_3040_);
lean_dec_ref_known(v_x_3012_, 4);
v___x_3041_ = lean_box(v_view_3039_);
v___x_3042_ = lean_apply_5(v_h__4_3016_, v_s_3036_, v_p_3037_, v_idx_3038_, v___x_3041_, v_pos_3040_);
return v___x_3042_;
}
else
{
lean_object* v___x_3043_; 
lean_dec(v_h__4_3016_);
v___x_3043_ = lean_apply_8(v_h__8_3020_, v_x_3012_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3043_;
}
}
case 31:
{
lean_object* v_s_3044_; lean_object* v_p_3045_; lean_object* v_idx_3046_; uint8_t v_view_3047_; lean_object* v_ws_3048_; lean_object* v_pos_3049_; lean_object* v___x_3050_; lean_object* v___x_3051_; 
lean_dec(v_h__8_3020_);
lean_dec(v_h__7_3019_);
lean_dec(v_h__6_3018_);
lean_dec(v_h__4_3016_);
lean_dec(v_h__3_3015_);
lean_dec(v_h__2_3014_);
lean_dec(v_h__1_3013_);
v_s_3044_ = lean_ctor_get(v_x_3012_, 0);
lean_inc_ref(v_s_3044_);
v_p_3045_ = lean_ctor_get(v_x_3012_, 1);
lean_inc(v_p_3045_);
v_idx_3046_ = lean_ctor_get(v_x_3012_, 2);
lean_inc_ref(v_idx_3046_);
v_view_3047_ = lean_ctor_get_uint8(v_x_3012_, sizeof(void*)*5);
v_ws_3048_ = lean_ctor_get(v_x_3012_, 3);
lean_inc(v_ws_3048_);
v_pos_3049_ = lean_ctor_get(v_x_3012_, 4);
lean_inc_ref(v_pos_3049_);
lean_dec_ref_known(v_x_3012_, 5);
v___x_3050_ = lean_box(v_view_3047_);
v___x_3051_ = lean_apply_6(v_h__5_3017_, v_s_3044_, v_p_3045_, v_idx_3046_, v___x_3050_, v_ws_3048_, v_pos_3049_);
return v___x_3051_;
}
case 7:
{
lean_object* v_s_3052_; lean_object* v_pos_3053_; lean_object* v___x_3054_; 
lean_dec(v_h__8_3020_);
lean_dec(v_h__7_3019_);
lean_dec(v_h__5_3017_);
lean_dec(v_h__4_3016_);
lean_dec(v_h__3_3015_);
lean_dec(v_h__2_3014_);
lean_dec(v_h__1_3013_);
v_s_3052_ = lean_ctor_get(v_x_3012_, 0);
lean_inc_ref(v_s_3052_);
v_pos_3053_ = lean_ctor_get(v_x_3012_, 1);
lean_inc_ref(v_pos_3053_);
lean_dec_ref_known(v_x_3012_, 2);
v___x_3054_ = lean_apply_2(v_h__6_3018_, v_s_3052_, v_pos_3053_);
return v___x_3054_;
}
case 8:
{
lean_object* v_self_3055_; lean_object* v_ss_3056_; lean_object* v_pos_3057_; lean_object* v___x_3058_; 
lean_dec(v_h__8_3020_);
lean_dec(v_h__6_3018_);
lean_dec(v_h__5_3017_);
lean_dec(v_h__4_3016_);
lean_dec(v_h__3_3015_);
lean_dec(v_h__2_3014_);
lean_dec(v_h__1_3013_);
v_self_3055_ = lean_ctor_get(v_x_3012_, 0);
lean_inc(v_self_3055_);
v_ss_3056_ = lean_ctor_get(v_x_3012_, 1);
lean_inc(v_ss_3056_);
v_pos_3057_ = lean_ctor_get(v_x_3012_, 2);
lean_inc_ref(v_pos_3057_);
lean_dec_ref_known(v_x_3012_, 3);
v___x_3058_ = lean_apply_3(v_h__7_3019_, v_self_3055_, v_ss_3056_, v_pos_3057_);
return v___x_3058_;
}
default: 
{
lean_object* v___x_3059_; 
lean_dec(v_h__7_3019_);
lean_dec(v_h__6_3018_);
lean_dec(v_h__5_3017_);
lean_dec(v_h__4_3016_);
lean_dec(v_h__3_3015_);
lean_dec(v_h__2_3014_);
lean_dec(v_h__1_3013_);
v___x_3059_ = lean_apply_8(v_h__8_3020_, v_x_3012_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3059_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifySound_0__Honk_Verify_wPlaces_match__1_splitter(lean_object* v_motive_3060_, lean_object* v_x_3061_, lean_object* v_h__1_3062_, lean_object* v_h__2_3063_, lean_object* v_h__3_3064_, lean_object* v_h__4_3065_, lean_object* v_h__5_3066_, lean_object* v_h__6_3067_, lean_object* v_h__7_3068_, lean_object* v_h__8_3069_){
_start:
{
switch(lean_obj_tag(v_x_3061_))
{
case 1:
{
lean_object* v_s_3070_; lean_object* v_p_3071_; uint8_t v_df_3072_; lean_object* v_pos_3073_; lean_object* v___x_3074_; lean_object* v___x_3075_; 
lean_dec(v_h__8_3069_);
lean_dec(v_h__7_3068_);
lean_dec(v_h__6_3067_);
lean_dec(v_h__5_3066_);
lean_dec(v_h__4_3065_);
lean_dec(v_h__3_3064_);
lean_dec(v_h__2_3063_);
v_s_3070_ = lean_ctor_get(v_x_3061_, 0);
lean_inc_ref(v_s_3070_);
v_p_3071_ = lean_ctor_get(v_x_3061_, 1);
lean_inc(v_p_3071_);
v_df_3072_ = lean_ctor_get_uint8(v_x_3061_, sizeof(void*)*3);
v_pos_3073_ = lean_ctor_get(v_x_3061_, 2);
lean_inc_ref(v_pos_3073_);
lean_dec_ref_known(v_x_3061_, 3);
v___x_3074_ = lean_box(v_df_3072_);
v___x_3075_ = lean_apply_4(v_h__1_3062_, v_s_3070_, v_p_3071_, v___x_3074_, v_pos_3073_);
return v___x_3075_;
}
case 2:
{
lean_object* v_s_3076_; lean_object* v_p_3077_; lean_object* v_pos_3078_; lean_object* v___x_3079_; 
lean_dec(v_h__8_3069_);
lean_dec(v_h__7_3068_);
lean_dec(v_h__6_3067_);
lean_dec(v_h__5_3066_);
lean_dec(v_h__4_3065_);
lean_dec(v_h__3_3064_);
lean_dec(v_h__1_3062_);
v_s_3076_ = lean_ctor_get(v_x_3061_, 0);
lean_inc_ref(v_s_3076_);
v_p_3077_ = lean_ctor_get(v_x_3061_, 1);
lean_inc(v_p_3077_);
v_pos_3078_ = lean_ctor_get(v_x_3061_, 2);
lean_inc_ref(v_pos_3078_);
lean_dec_ref_known(v_x_3061_, 3);
v___x_3079_ = lean_apply_3(v_h__2_3063_, v_s_3076_, v_p_3077_, v_pos_3078_);
return v___x_3079_;
}
case 3:
{
lean_object* v_s_3080_; lean_object* v_p_3081_; lean_object* v_pos_3082_; lean_object* v___x_3083_; 
lean_dec(v_h__8_3069_);
lean_dec(v_h__7_3068_);
lean_dec(v_h__6_3067_);
lean_dec(v_h__5_3066_);
lean_dec(v_h__4_3065_);
lean_dec(v_h__2_3063_);
lean_dec(v_h__1_3062_);
v_s_3080_ = lean_ctor_get(v_x_3061_, 0);
lean_inc_ref(v_s_3080_);
v_p_3081_ = lean_ctor_get(v_x_3061_, 1);
lean_inc(v_p_3081_);
v_pos_3082_ = lean_ctor_get(v_x_3061_, 2);
lean_inc_ref(v_pos_3082_);
lean_dec_ref_known(v_x_3061_, 3);
v___x_3083_ = lean_apply_3(v_h__3_3064_, v_s_3080_, v_p_3081_, v_pos_3082_);
return v___x_3083_;
}
case 9:
{
uint8_t v_isMut_3084_; 
lean_dec(v_h__7_3068_);
lean_dec(v_h__6_3067_);
lean_dec(v_h__5_3066_);
lean_dec(v_h__3_3064_);
lean_dec(v_h__2_3063_);
lean_dec(v_h__1_3062_);
v_isMut_3084_ = lean_ctor_get_uint8(v_x_3061_, sizeof(void*)*4);
if (v_isMut_3084_ == 1)
{
lean_object* v_s_3085_; lean_object* v_p_3086_; lean_object* v_idx_3087_; uint8_t v_view_3088_; lean_object* v_pos_3089_; lean_object* v___x_3090_; lean_object* v___x_3091_; 
lean_dec(v_h__8_3069_);
v_s_3085_ = lean_ctor_get(v_x_3061_, 0);
lean_inc_ref(v_s_3085_);
v_p_3086_ = lean_ctor_get(v_x_3061_, 1);
lean_inc(v_p_3086_);
v_idx_3087_ = lean_ctor_get(v_x_3061_, 2);
lean_inc_ref(v_idx_3087_);
v_view_3088_ = lean_ctor_get_uint8(v_x_3061_, sizeof(void*)*4 + 1);
v_pos_3089_ = lean_ctor_get(v_x_3061_, 3);
lean_inc_ref(v_pos_3089_);
lean_dec_ref_known(v_x_3061_, 4);
v___x_3090_ = lean_box(v_view_3088_);
v___x_3091_ = lean_apply_5(v_h__4_3065_, v_s_3085_, v_p_3086_, v_idx_3087_, v___x_3090_, v_pos_3089_);
return v___x_3091_;
}
else
{
lean_object* v___x_3092_; 
lean_dec(v_h__4_3065_);
v___x_3092_ = lean_apply_8(v_h__8_3069_, v_x_3061_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3092_;
}
}
case 31:
{
lean_object* v_s_3093_; lean_object* v_p_3094_; lean_object* v_idx_3095_; uint8_t v_view_3096_; lean_object* v_ws_3097_; lean_object* v_pos_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; 
lean_dec(v_h__8_3069_);
lean_dec(v_h__7_3068_);
lean_dec(v_h__6_3067_);
lean_dec(v_h__4_3065_);
lean_dec(v_h__3_3064_);
lean_dec(v_h__2_3063_);
lean_dec(v_h__1_3062_);
v_s_3093_ = lean_ctor_get(v_x_3061_, 0);
lean_inc_ref(v_s_3093_);
v_p_3094_ = lean_ctor_get(v_x_3061_, 1);
lean_inc(v_p_3094_);
v_idx_3095_ = lean_ctor_get(v_x_3061_, 2);
lean_inc_ref(v_idx_3095_);
v_view_3096_ = lean_ctor_get_uint8(v_x_3061_, sizeof(void*)*5);
v_ws_3097_ = lean_ctor_get(v_x_3061_, 3);
lean_inc(v_ws_3097_);
v_pos_3098_ = lean_ctor_get(v_x_3061_, 4);
lean_inc_ref(v_pos_3098_);
lean_dec_ref_known(v_x_3061_, 5);
v___x_3099_ = lean_box(v_view_3096_);
v___x_3100_ = lean_apply_6(v_h__5_3066_, v_s_3093_, v_p_3094_, v_idx_3095_, v___x_3099_, v_ws_3097_, v_pos_3098_);
return v___x_3100_;
}
case 7:
{
lean_object* v_s_3101_; lean_object* v_pos_3102_; lean_object* v___x_3103_; 
lean_dec(v_h__8_3069_);
lean_dec(v_h__7_3068_);
lean_dec(v_h__5_3066_);
lean_dec(v_h__4_3065_);
lean_dec(v_h__3_3064_);
lean_dec(v_h__2_3063_);
lean_dec(v_h__1_3062_);
v_s_3101_ = lean_ctor_get(v_x_3061_, 0);
lean_inc_ref(v_s_3101_);
v_pos_3102_ = lean_ctor_get(v_x_3061_, 1);
lean_inc_ref(v_pos_3102_);
lean_dec_ref_known(v_x_3061_, 2);
v___x_3103_ = lean_apply_2(v_h__6_3067_, v_s_3101_, v_pos_3102_);
return v___x_3103_;
}
case 8:
{
lean_object* v_self_3104_; lean_object* v_ss_3105_; lean_object* v_pos_3106_; lean_object* v___x_3107_; 
lean_dec(v_h__8_3069_);
lean_dec(v_h__6_3067_);
lean_dec(v_h__5_3066_);
lean_dec(v_h__4_3065_);
lean_dec(v_h__3_3064_);
lean_dec(v_h__2_3063_);
lean_dec(v_h__1_3062_);
v_self_3104_ = lean_ctor_get(v_x_3061_, 0);
lean_inc(v_self_3104_);
v_ss_3105_ = lean_ctor_get(v_x_3061_, 1);
lean_inc(v_ss_3105_);
v_pos_3106_ = lean_ctor_get(v_x_3061_, 2);
lean_inc_ref(v_pos_3106_);
lean_dec_ref_known(v_x_3061_, 3);
v___x_3107_ = lean_apply_3(v_h__7_3068_, v_self_3104_, v_ss_3105_, v_pos_3106_);
return v___x_3107_;
}
default: 
{
lean_object* v___x_3108_; 
lean_dec(v_h__7_3068_);
lean_dec(v_h__6_3067_);
lean_dec(v_h__5_3066_);
lean_dec(v_h__4_3065_);
lean_dec(v_h__3_3064_);
lean_dec(v_h__2_3063_);
lean_dec(v_h__1_3062_);
v___x_3108_ = lean_apply_8(v_h__8_3069_, v_x_3061_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3108_;
}
}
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
