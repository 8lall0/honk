// Lean compiler output
// Module: HonkProof.VerifyLink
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
lean_object* lean_array_to_list(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_Seg_isIndex(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(lean_object*, lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_parsePath(lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_noPos(lean_object*);
lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__5(lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__6(lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_posOf(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_List_drop___redArg(lean_object*, lean_object*);
uint8_t l_List_elem___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_List_isPrefixOf___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_getLast_x3f___redArg(lean_object*);
uint8_t l_Option_instBEq_beq___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_List_any___redArg(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_retOk_spec__1(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_List_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_segSub(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_segSub___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_pathSub(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_pathSub___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_writesLinked_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_writesLinked_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_writesLinked_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_writesLinked_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_writesLinked(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_writesLinked___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_segMatch_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_segMatch_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_isIndex_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_isIndex_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_wild_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_wild_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_overlap_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_overlap_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_pathSub_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_pathSub_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "&"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__1_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__1_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__2_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__2_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__3 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__3_value;
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_inSrc___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_inSrc___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_inSrc(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_inSrc___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "argw"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "arg"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__1_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "callsrc"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__2 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__2_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "fn"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__3 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__3_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "call"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__4 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__4_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "{"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__5 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__5_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__6 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__6_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__7 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__7_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "borrow"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__8 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__8_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hold"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__9 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__9_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "let"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__10 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__10_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "assign"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__11 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__11_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hnew"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__12 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__12_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_sitesOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_sitesOf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__1_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_sitesOf___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__1_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__2_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_sitesOf___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__0_value),((lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__2_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___closed__3 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__3_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_sitesOf___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__3_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___closed__4 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__4_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_lockCovers___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_lockCovers___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_lockCovers___closed__0_value;
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_lockCovers(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_lockCovers___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___closed__0_value;
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = ": the call's result is bound without locking argument "};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__1_value;
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "), which callsrc says it borrows"};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__2 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__2_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_locksMatch(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_writesOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_writesOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1___boxed(lean_object*);
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ": argument "};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = " of a call of "};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__1_value;
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = " may be changed whole by it (no write set), the caller assumes less"};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__2 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__2_value;
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = ": its write set is not within the caller's"};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__3 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__3_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_linkTo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = ": a call of function "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_linkTo___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_linkTo___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_linkTo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = ", which the verifier was not given"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_linkTo___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_linkTo___closed__1_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_linkTo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = ": a call of "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_linkTo___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_linkTo___closed__2_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_linkTo___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = " returns a borrow the caller does not lock"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_linkTo___closed__3 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_linkTo___closed__3_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_linkTo___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = ": its result's sources are not among what the caller locks"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_linkTo___closed__4 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_linkTo___closed__4_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_linkTo(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_linkTo___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3___boxed(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 73, .m_capacity = 73, .m_length = 72, .m_data = ": a call through a function value whose result does not borrow argument "};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " it lends"};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "v"};
static const lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__0 = (const lean_object*)&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__0_value;
static const lean_string_object lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "i"};
static const lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__1 = (const lean_object*)&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__1_value;
static lean_once_cell_t lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__2;
static const lean_string_object lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "b:"};
static const lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__3 = (const lean_object*)&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__3_value;
static lean_once_cell_t lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__4;
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object lp_honk_x2dproof_Honk_Verify_checkLinks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_checkLinks___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_segSub(lean_object* v_w_1_, lean_object* v_c_2_){
_start:
{
uint8_t v___x_3_; 
v___x_3_ = lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq(v_w_1_, v_c_2_);
if (v___x_3_ == 0)
{
lean_object* v___x_4_; uint8_t v___x_5_; 
v___x_4_ = lean_box(2);
v___x_5_ = lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq(v_w_1_, v___x_4_);
if (v___x_5_ == 0)
{
return v___x_5_;
}
else
{
uint8_t v___x_6_; 
v___x_6_ = lp_honk_x2dproof_Honk_Verify_Seg_isIndex(v_c_2_);
return v___x_6_;
}
}
else
{
return v___x_3_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_segSub___boxed(lean_object* v_w_7_, lean_object* v_c_8_){
_start:
{
uint8_t v_res_9_; lean_object* v_r_10_; 
v_res_9_ = lp_honk_x2dproof_Honk_Verify_segSub(v_w_7_, v_c_8_);
lean_dec(v_c_8_);
lean_dec(v_w_7_);
v_r_10_ = lean_box(v_res_9_);
return v_r_10_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_pathSub(lean_object* v_x_11_, lean_object* v_x_12_){
_start:
{
if (lean_obj_tag(v_x_11_) == 0)
{
uint8_t v___x_13_; 
v___x_13_ = 1;
return v___x_13_;
}
else
{
if (lean_obj_tag(v_x_12_) == 0)
{
uint8_t v___x_14_; 
v___x_14_ = 0;
return v___x_14_;
}
else
{
lean_object* v_head_15_; lean_object* v_tail_16_; lean_object* v_head_17_; lean_object* v_tail_18_; uint8_t v___x_19_; 
v_head_15_ = lean_ctor_get(v_x_11_, 0);
v_tail_16_ = lean_ctor_get(v_x_11_, 1);
v_head_17_ = lean_ctor_get(v_x_12_, 0);
v_tail_18_ = lean_ctor_get(v_x_12_, 1);
v___x_19_ = lp_honk_x2dproof_Honk_Verify_segSub(v_head_15_, v_head_17_);
if (v___x_19_ == 0)
{
return v___x_19_;
}
else
{
v_x_11_ = v_tail_16_;
v_x_12_ = v_tail_18_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_pathSub___boxed(lean_object* v_x_21_, lean_object* v_x_22_){
_start:
{
uint8_t v_res_23_; lean_object* v_r_24_; 
v_res_23_ = lp_honk_x2dproof_Honk_Verify_pathSub(v_x_21_, v_x_22_);
lean_dec(v_x_22_);
lean_dec(v_x_21_);
v_r_24_ = lean_box(v_res_23_);
return v_r_24_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_writesLinked_spec__0(lean_object* v_c_25_, lean_object* v_x_26_){
_start:
{
if (lean_obj_tag(v_x_26_) == 0)
{
uint8_t v___x_27_; 
v___x_27_ = 0;
return v___x_27_;
}
else
{
lean_object* v_head_28_; lean_object* v_tail_29_; uint8_t v___x_30_; 
v_head_28_ = lean_ctor_get(v_x_26_, 0);
v_tail_29_ = lean_ctor_get(v_x_26_, 1);
v___x_30_ = lp_honk_x2dproof_Honk_Verify_pathSub(v_head_28_, v_c_25_);
if (v___x_30_ == 0)
{
v_x_26_ = v_tail_29_;
goto _start;
}
else
{
return v___x_30_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_writesLinked_spec__0___boxed(lean_object* v_c_32_, lean_object* v_x_33_){
_start:
{
uint8_t v_res_34_; lean_object* v_r_35_; 
v_res_34_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_writesLinked_spec__0(v_c_32_, v_x_33_);
lean_dec(v_x_33_);
lean_dec(v_c_32_);
v_r_35_ = lean_box(v_res_34_);
return v_r_35_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_writesLinked_spec__1(lean_object* v_ws_36_, lean_object* v_x_37_){
_start:
{
if (lean_obj_tag(v_x_37_) == 0)
{
uint8_t v___x_38_; 
v___x_38_ = 1;
return v___x_38_;
}
else
{
lean_object* v_head_39_; lean_object* v_tail_40_; uint8_t v___x_41_; 
v_head_39_ = lean_ctor_get(v_x_37_, 0);
v_tail_40_ = lean_ctor_get(v_x_37_, 1);
v___x_41_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_writesLinked_spec__0(v_head_39_, v_ws_36_);
if (v___x_41_ == 0)
{
return v___x_41_;
}
else
{
v_x_37_ = v_tail_40_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_writesLinked_spec__1___boxed(lean_object* v_ws_43_, lean_object* v_x_44_){
_start:
{
uint8_t v_res_45_; lean_object* v_r_46_; 
v_res_45_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_writesLinked_spec__1(v_ws_43_, v_x_44_);
lean_dec(v_x_44_);
lean_dec(v_ws_43_);
v_r_46_ = lean_box(v_res_45_);
return v_r_46_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_writesLinked(lean_object* v_cw_47_, lean_object* v_ws_48_){
_start:
{
uint8_t v___x_49_; 
v___x_49_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_writesLinked_spec__1(v_ws_48_, v_cw_47_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_writesLinked___boxed(lean_object* v_cw_50_, lean_object* v_ws_51_){
_start:
{
uint8_t v_res_52_; lean_object* v_r_53_; 
v_res_52_ = lp_honk_x2dproof_Honk_Verify_writesLinked(v_cw_50_, v_ws_51_);
lean_dec(v_ws_51_);
lean_dec(v_cw_50_);
v_r_53_ = lean_box(v_res_52_);
return v_r_53_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_segMatch_match__1_splitter___redArg(lean_object* v_x_54_, lean_object* v_x_55_, lean_object* v_h__1_56_, lean_object* v_h__2_57_){
_start:
{
if (lean_obj_tag(v_x_54_) == 4)
{
if (lean_obj_tag(v_x_55_) == 4)
{
lean_object* v_g_58_; lean_object* v_n_59_; lean_object* v_g_60_; lean_object* v_n_61_; lean_object* v___x_62_; 
lean_dec(v_h__2_57_);
v_g_58_ = lean_ctor_get(v_x_54_, 0);
lean_inc(v_g_58_);
v_n_59_ = lean_ctor_get(v_x_54_, 1);
lean_inc(v_n_59_);
lean_dec_ref_known(v_x_54_, 2);
v_g_60_ = lean_ctor_get(v_x_55_, 0);
lean_inc(v_g_60_);
v_n_61_ = lean_ctor_get(v_x_55_, 1);
lean_inc(v_n_61_);
lean_dec_ref_known(v_x_55_, 2);
v___x_62_ = lean_apply_4(v_h__1_56_, v_g_58_, v_n_59_, v_g_60_, v_n_61_);
return v___x_62_;
}
else
{
lean_object* v___x_63_; 
lean_dec(v_h__1_56_);
v___x_63_ = lean_apply_3(v_h__2_57_, v_x_54_, v_x_55_, lean_box(0));
return v___x_63_;
}
}
else
{
lean_object* v___x_64_; 
lean_dec(v_h__1_56_);
v___x_64_ = lean_apply_3(v_h__2_57_, v_x_54_, v_x_55_, lean_box(0));
return v___x_64_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_segMatch_match__1_splitter(lean_object* v_motive_65_, lean_object* v_x_66_, lean_object* v_x_67_, lean_object* v_h__1_68_, lean_object* v_h__2_69_){
_start:
{
if (lean_obj_tag(v_x_66_) == 4)
{
if (lean_obj_tag(v_x_67_) == 4)
{
lean_object* v_g_70_; lean_object* v_n_71_; lean_object* v_g_72_; lean_object* v_n_73_; lean_object* v___x_74_; 
lean_dec(v_h__2_69_);
v_g_70_ = lean_ctor_get(v_x_66_, 0);
lean_inc(v_g_70_);
v_n_71_ = lean_ctor_get(v_x_66_, 1);
lean_inc(v_n_71_);
lean_dec_ref_known(v_x_66_, 2);
v_g_72_ = lean_ctor_get(v_x_67_, 0);
lean_inc(v_g_72_);
v_n_73_ = lean_ctor_get(v_x_67_, 1);
lean_inc(v_n_73_);
lean_dec_ref_known(v_x_67_, 2);
v___x_74_ = lean_apply_4(v_h__1_68_, v_g_70_, v_n_71_, v_g_72_, v_n_73_);
return v___x_74_;
}
else
{
lean_object* v___x_75_; 
lean_dec(v_h__1_68_);
v___x_75_ = lean_apply_3(v_h__2_69_, v_x_66_, v_x_67_, lean_box(0));
return v___x_75_;
}
}
else
{
lean_object* v___x_76_; 
lean_dec(v_h__1_68_);
v___x_76_ = lean_apply_3(v_h__2_69_, v_x_66_, v_x_67_, lean_box(0));
return v___x_76_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_isIndex_match__1_splitter___redArg(lean_object* v_x_77_, lean_object* v_h__1_78_, lean_object* v_h__2_79_, lean_object* v_h__3_80_, lean_object* v_h__4_81_){
_start:
{
switch(lean_obj_tag(v_x_77_))
{
case 1:
{
lean_object* v_n_82_; lean_object* v___x_83_; 
lean_dec(v_h__4_81_);
lean_dec(v_h__3_80_);
lean_dec(v_h__2_79_);
v_n_82_ = lean_ctor_get(v_x_77_, 0);
lean_inc(v_n_82_);
lean_dec_ref_known(v_x_77_, 1);
v___x_83_ = lean_apply_1(v_h__1_78_, v_n_82_);
return v___x_83_;
}
case 2:
{
lean_object* v___x_84_; lean_object* v___x_85_; 
lean_dec(v_h__4_81_);
lean_dec(v_h__3_80_);
lean_dec(v_h__1_78_);
v___x_84_ = lean_box(0);
v___x_85_ = lean_apply_1(v_h__2_79_, v___x_84_);
return v___x_85_;
}
case 4:
{
lean_object* v_g_86_; lean_object* v_n_87_; lean_object* v___x_88_; 
lean_dec(v_h__4_81_);
lean_dec(v_h__2_79_);
lean_dec(v_h__1_78_);
v_g_86_ = lean_ctor_get(v_x_77_, 0);
lean_inc(v_g_86_);
v_n_87_ = lean_ctor_get(v_x_77_, 1);
lean_inc(v_n_87_);
lean_dec_ref_known(v_x_77_, 2);
v___x_88_ = lean_apply_2(v_h__3_80_, v_g_86_, v_n_87_);
return v___x_88_;
}
default: 
{
lean_object* v___x_89_; 
lean_dec(v_h__3_80_);
lean_dec(v_h__2_79_);
lean_dec(v_h__1_78_);
v___x_89_ = lean_apply_4(v_h__4_81_, v_x_77_, lean_box(0), lean_box(0), lean_box(0));
return v___x_89_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_isIndex_match__1_splitter(lean_object* v_motive_90_, lean_object* v_x_91_, lean_object* v_h__1_92_, lean_object* v_h__2_93_, lean_object* v_h__3_94_, lean_object* v_h__4_95_){
_start:
{
switch(lean_obj_tag(v_x_91_))
{
case 1:
{
lean_object* v_n_96_; lean_object* v___x_97_; 
lean_dec(v_h__4_95_);
lean_dec(v_h__3_94_);
lean_dec(v_h__2_93_);
v_n_96_ = lean_ctor_get(v_x_91_, 0);
lean_inc(v_n_96_);
lean_dec_ref_known(v_x_91_, 1);
v___x_97_ = lean_apply_1(v_h__1_92_, v_n_96_);
return v___x_97_;
}
case 2:
{
lean_object* v___x_98_; lean_object* v___x_99_; 
lean_dec(v_h__4_95_);
lean_dec(v_h__3_94_);
lean_dec(v_h__1_92_);
v___x_98_ = lean_box(0);
v___x_99_ = lean_apply_1(v_h__2_93_, v___x_98_);
return v___x_99_;
}
case 4:
{
lean_object* v_g_100_; lean_object* v_n_101_; lean_object* v___x_102_; 
lean_dec(v_h__4_95_);
lean_dec(v_h__2_93_);
lean_dec(v_h__1_92_);
v_g_100_ = lean_ctor_get(v_x_91_, 0);
lean_inc(v_g_100_);
v_n_101_ = lean_ctor_get(v_x_91_, 1);
lean_inc(v_n_101_);
lean_dec_ref_known(v_x_91_, 2);
v___x_102_ = lean_apply_2(v_h__3_94_, v_g_100_, v_n_101_);
return v___x_102_;
}
default: 
{
lean_object* v___x_103_; 
lean_dec(v_h__3_94_);
lean_dec(v_h__2_93_);
lean_dec(v_h__1_92_);
v___x_103_ = lean_apply_4(v_h__4_95_, v_x_91_, lean_box(0), lean_box(0), lean_box(0));
return v___x_103_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_wild_match__1_splitter___redArg(lean_object* v_x_104_, lean_object* v_h__1_105_, lean_object* v_h__2_106_, lean_object* v_h__3_107_){
_start:
{
switch(lean_obj_tag(v_x_104_))
{
case 2:
{
lean_object* v___x_108_; lean_object* v___x_109_; 
lean_dec(v_h__3_107_);
lean_dec(v_h__2_106_);
v___x_108_ = lean_box(0);
v___x_109_ = lean_apply_1(v_h__1_105_, v___x_108_);
return v___x_109_;
}
case 4:
{
lean_object* v_g_110_; lean_object* v_n_111_; lean_object* v___x_112_; 
lean_dec(v_h__3_107_);
lean_dec(v_h__1_105_);
v_g_110_ = lean_ctor_get(v_x_104_, 0);
lean_inc(v_g_110_);
v_n_111_ = lean_ctor_get(v_x_104_, 1);
lean_inc(v_n_111_);
lean_dec_ref_known(v_x_104_, 2);
v___x_112_ = lean_apply_2(v_h__2_106_, v_g_110_, v_n_111_);
return v___x_112_;
}
default: 
{
lean_object* v___x_113_; 
lean_dec(v_h__2_106_);
lean_dec(v_h__1_105_);
v___x_113_ = lean_apply_3(v_h__3_107_, v_x_104_, lean_box(0), lean_box(0));
return v___x_113_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_wild_match__1_splitter(lean_object* v_motive_114_, lean_object* v_x_115_, lean_object* v_h__1_116_, lean_object* v_h__2_117_, lean_object* v_h__3_118_){
_start:
{
switch(lean_obj_tag(v_x_115_))
{
case 2:
{
lean_object* v___x_119_; lean_object* v___x_120_; 
lean_dec(v_h__3_118_);
lean_dec(v_h__2_117_);
v___x_119_ = lean_box(0);
v___x_120_ = lean_apply_1(v_h__1_116_, v___x_119_);
return v___x_120_;
}
case 4:
{
lean_object* v_g_121_; lean_object* v_n_122_; lean_object* v___x_123_; 
lean_dec(v_h__3_118_);
lean_dec(v_h__1_116_);
v_g_121_ = lean_ctor_get(v_x_115_, 0);
lean_inc(v_g_121_);
v_n_122_ = lean_ctor_get(v_x_115_, 1);
lean_inc(v_n_122_);
lean_dec_ref_known(v_x_115_, 2);
v___x_123_ = lean_apply_2(v_h__2_117_, v_g_121_, v_n_122_);
return v___x_123_;
}
default: 
{
lean_object* v___x_124_; 
lean_dec(v_h__2_117_);
lean_dec(v_h__1_116_);
v___x_124_ = lean_apply_3(v_h__3_118_, v_x_115_, lean_box(0), lean_box(0));
return v___x_124_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_overlap_match__1_splitter___redArg(lean_object* v_x_125_, lean_object* v_x_126_, lean_object* v_h__1_127_, lean_object* v_h__2_128_){
_start:
{
if (lean_obj_tag(v_x_125_) == 1)
{
if (lean_obj_tag(v_x_126_) == 1)
{
lean_object* v_head_129_; lean_object* v_tail_130_; lean_object* v_head_131_; lean_object* v_tail_132_; lean_object* v___x_133_; 
lean_dec(v_h__2_128_);
v_head_129_ = lean_ctor_get(v_x_125_, 0);
lean_inc(v_head_129_);
v_tail_130_ = lean_ctor_get(v_x_125_, 1);
lean_inc(v_tail_130_);
lean_dec_ref_known(v_x_125_, 2);
v_head_131_ = lean_ctor_get(v_x_126_, 0);
lean_inc(v_head_131_);
v_tail_132_ = lean_ctor_get(v_x_126_, 1);
lean_inc(v_tail_132_);
lean_dec_ref_known(v_x_126_, 2);
v___x_133_ = lean_apply_4(v_h__1_127_, v_head_129_, v_tail_130_, v_head_131_, v_tail_132_);
return v___x_133_;
}
else
{
lean_object* v___x_134_; 
lean_dec(v_h__1_127_);
v___x_134_ = lean_apply_3(v_h__2_128_, v_x_125_, v_x_126_, lean_box(0));
return v___x_134_;
}
}
else
{
lean_object* v___x_135_; 
lean_dec(v_h__1_127_);
v___x_135_ = lean_apply_3(v_h__2_128_, v_x_125_, v_x_126_, lean_box(0));
return v___x_135_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_overlap_match__1_splitter(lean_object* v_motive_136_, lean_object* v_x_137_, lean_object* v_x_138_, lean_object* v_h__1_139_, lean_object* v_h__2_140_){
_start:
{
if (lean_obj_tag(v_x_137_) == 1)
{
if (lean_obj_tag(v_x_138_) == 1)
{
lean_object* v_head_141_; lean_object* v_tail_142_; lean_object* v_head_143_; lean_object* v_tail_144_; lean_object* v___x_145_; 
lean_dec(v_h__2_140_);
v_head_141_ = lean_ctor_get(v_x_137_, 0);
lean_inc(v_head_141_);
v_tail_142_ = lean_ctor_get(v_x_137_, 1);
lean_inc(v_tail_142_);
lean_dec_ref_known(v_x_137_, 2);
v_head_143_ = lean_ctor_get(v_x_138_, 0);
lean_inc(v_head_143_);
v_tail_144_ = lean_ctor_get(v_x_138_, 1);
lean_inc(v_tail_144_);
lean_dec_ref_known(v_x_138_, 2);
v___x_145_ = lean_apply_4(v_h__1_139_, v_head_141_, v_tail_142_, v_head_143_, v_tail_144_);
return v___x_145_;
}
else
{
lean_object* v___x_146_; 
lean_dec(v_h__1_139_);
v___x_146_ = lean_apply_3(v_h__2_140_, v_x_137_, v_x_138_, lean_box(0));
return v___x_146_;
}
}
else
{
lean_object* v___x_147_; 
lean_dec(v_h__1_139_);
v___x_147_ = lean_apply_3(v_h__2_140_, v_x_137_, v_x_138_, lean_box(0));
return v___x_147_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_pathSub_match__1_splitter___redArg(lean_object* v_x_148_, lean_object* v_x_149_, lean_object* v_h__1_150_, lean_object* v_h__2_151_, lean_object* v_h__3_152_){
_start:
{
if (lean_obj_tag(v_x_148_) == 0)
{
lean_object* v___x_153_; 
lean_dec(v_h__3_152_);
lean_dec(v_h__2_151_);
v___x_153_ = lean_apply_1(v_h__1_150_, v_x_149_);
return v___x_153_;
}
else
{
lean_dec(v_h__1_150_);
if (lean_obj_tag(v_x_149_) == 0)
{
lean_object* v_head_154_; lean_object* v_tail_155_; lean_object* v___x_156_; 
lean_dec(v_h__2_151_);
v_head_154_ = lean_ctor_get(v_x_148_, 0);
lean_inc(v_head_154_);
v_tail_155_ = lean_ctor_get(v_x_148_, 1);
lean_inc(v_tail_155_);
lean_dec_ref_known(v_x_148_, 2);
v___x_156_ = lean_apply_2(v_h__3_152_, v_head_154_, v_tail_155_);
return v___x_156_;
}
else
{
lean_object* v_head_157_; lean_object* v_tail_158_; lean_object* v_head_159_; lean_object* v_tail_160_; lean_object* v___x_161_; 
lean_dec(v_h__3_152_);
v_head_157_ = lean_ctor_get(v_x_148_, 0);
lean_inc(v_head_157_);
v_tail_158_ = lean_ctor_get(v_x_148_, 1);
lean_inc(v_tail_158_);
lean_dec_ref_known(v_x_148_, 2);
v_head_159_ = lean_ctor_get(v_x_149_, 0);
lean_inc(v_head_159_);
v_tail_160_ = lean_ctor_get(v_x_149_, 1);
lean_inc(v_tail_160_);
lean_dec_ref_known(v_x_149_, 2);
v___x_161_ = lean_apply_4(v_h__2_151_, v_head_157_, v_tail_158_, v_head_159_, v_tail_160_);
return v___x_161_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_pathSub_match__1_splitter(lean_object* v_motive_162_, lean_object* v_x_163_, lean_object* v_x_164_, lean_object* v_h__1_165_, lean_object* v_h__2_166_, lean_object* v_h__3_167_){
_start:
{
if (lean_obj_tag(v_x_163_) == 0)
{
lean_object* v___x_168_; 
lean_dec(v_h__3_167_);
lean_dec(v_h__2_166_);
v___x_168_ = lean_apply_1(v_h__1_165_, v_x_164_);
return v___x_168_;
}
else
{
lean_dec(v_h__1_165_);
if (lean_obj_tag(v_x_164_) == 0)
{
lean_object* v_head_169_; lean_object* v_tail_170_; lean_object* v___x_171_; 
lean_dec(v_h__2_166_);
v_head_169_ = lean_ctor_get(v_x_163_, 0);
lean_inc(v_head_169_);
v_tail_170_ = lean_ctor_get(v_x_163_, 1);
lean_inc(v_tail_170_);
lean_dec_ref_known(v_x_163_, 2);
v___x_171_ = lean_apply_2(v_h__3_167_, v_head_169_, v_tail_170_);
return v___x_171_;
}
else
{
lean_object* v_head_172_; lean_object* v_tail_173_; lean_object* v_head_174_; lean_object* v_tail_175_; lean_object* v___x_176_; 
lean_dec(v_h__3_167_);
v_head_172_ = lean_ctor_get(v_x_163_, 0);
lean_inc(v_head_172_);
v_tail_173_ = lean_ctor_get(v_x_163_, 1);
lean_inc(v_tail_173_);
lean_dec_ref_known(v_x_163_, 2);
v_head_174_ = lean_ctor_get(v_x_164_, 0);
lean_inc(v_head_174_);
v_tail_175_ = lean_ctor_get(v_x_164_, 1);
lean_inc(v_tail_175_);
lean_dec_ref_known(v_x_164_, 2);
v___x_176_ = lean_apply_4(v_h__2_166_, v_head_172_, v_tail_173_, v_head_174_, v_tail_175_);
return v___x_176_;
}
}
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_177_; lean_object* v___f_178_; 
v___x_177_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg___boxed), 2, 0);
v___f_178_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_178_, 0, v___x_177_);
return v___f_178_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0(lean_object* v_inst_184_, lean_object* v_k_185_, lean_object* v_q_186_, lean_object* v_x_187_){
_start:
{
lean_object* v_fst_188_; lean_object* v_snd_189_; uint8_t v___y_191_; lean_object* v___x_200_; uint8_t v___x_201_; 
v_fst_188_ = lean_ctor_get(v_x_187_, 0);
lean_inc(v_fst_188_);
v_snd_189_ = lean_ctor_get(v_x_187_, 1);
lean_inc(v_snd_189_);
lean_dec_ref(v_x_187_);
v___x_200_ = lean_apply_2(v_inst_184_, v_fst_188_, v_k_185_);
v___x_201_ = lean_unbox(v___x_200_);
if (v___x_201_ == 0)
{
uint8_t v___x_202_; 
lean_dec(v_snd_189_);
lean_dec(v_q_186_);
v___x_202_ = lean_unbox(v___x_200_);
return v___x_202_;
}
else
{
lean_object* v___f_203_; uint8_t v___x_204_; 
v___f_203_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0, &lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0);
lean_inc(v_q_186_);
lean_inc(v_snd_189_);
v___x_204_ = l_List_isPrefixOf___redArg(v___f_203_, v_snd_189_, v_q_186_);
if (v___x_204_ == 0)
{
lean_object* v___x_205_; lean_object* v___x_206_; uint8_t v___x_207_; 
v___x_205_ = l_List_getLast_x3f___redArg(v_snd_189_);
v___x_206_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__3));
v___x_207_ = l_Option_instBEq_beq___redArg(v___f_203_, v___x_205_, v___x_206_);
if (v___x_207_ == 0)
{
v___y_191_ = v___x_207_;
goto v___jp_190_;
}
else
{
lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; uint8_t v___x_211_; 
lean_inc(v_snd_189_);
v___x_208_ = lean_array_mk(v_snd_189_);
v___x_209_ = lean_array_pop(v___x_208_);
v___x_210_ = lean_array_to_list(v___x_209_);
lean_inc(v_q_186_);
v___x_211_ = l_List_isPrefixOf___redArg(v___f_203_, v___x_210_, v_q_186_);
v___y_191_ = v___x_211_;
goto v___jp_190_;
}
}
else
{
lean_dec(v_snd_189_);
lean_dec(v_q_186_);
return v___x_204_;
}
}
v___jp_190_:
{
if (v___y_191_ == 0)
{
lean_dec(v_snd_189_);
lean_dec(v_q_186_);
return v___y_191_;
}
else
{
lean_object* v___f_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; uint8_t v___x_199_; 
v___f_192_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0, &lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0);
v___x_193_ = lean_array_mk(v_snd_189_);
v___x_194_ = lean_array_pop(v___x_193_);
v___x_195_ = lean_array_to_list(v___x_194_);
v___x_196_ = l_List_lengthTR___redArg(v___x_195_);
lean_dec(v___x_195_);
v___x_197_ = l_List_drop___redArg(v___x_196_, v_q_186_);
lean_dec(v_q_186_);
v___x_198_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__2));
v___x_199_ = l_List_elem___redArg(v___f_192_, v___x_198_, v___x_197_);
return v___x_199_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___boxed(lean_object* v_inst_212_, lean_object* v_k_213_, lean_object* v_q_214_, lean_object* v_x_215_){
_start:
{
uint8_t v_res_216_; lean_object* v_r_217_; 
v_res_216_ = lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0(v_inst_212_, v_k_213_, v_q_214_, v_x_215_);
v_r_217_ = lean_box(v_res_216_);
return v_r_217_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_inSrc___redArg(lean_object* v_inst_218_, lean_object* v_k_219_, lean_object* v_q_220_, lean_object* v_srcs_221_){
_start:
{
lean_object* v___f_222_; uint8_t v___x_223_; 
v___f_222_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_222_, 0, v_inst_218_);
lean_closure_set(v___f_222_, 1, v_k_219_);
lean_closure_set(v___f_222_, 2, v_q_220_);
v___x_223_ = l_List_any___redArg(v_srcs_221_, v___f_222_);
return v___x_223_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_inSrc___redArg___boxed(lean_object* v_inst_224_, lean_object* v_k_225_, lean_object* v_q_226_, lean_object* v_srcs_227_){
_start:
{
uint8_t v_res_228_; lean_object* v_r_229_; 
v_res_228_ = lp_honk_x2dproof_Honk_Verify_inSrc___redArg(v_inst_224_, v_k_225_, v_q_226_, v_srcs_227_);
v_r_229_ = lean_box(v_res_228_);
return v_r_229_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_inSrc(lean_object* v_00_u03b1_230_, lean_object* v_inst_231_, lean_object* v_k_232_, lean_object* v_q_233_, lean_object* v_srcs_234_){
_start:
{
uint8_t v___x_235_; 
v___x_235_ = lp_honk_x2dproof_Honk_Verify_inSrc___redArg(v_inst_231_, v_k_232_, v_q_233_, v_srcs_234_);
return v___x_235_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_inSrc___boxed(lean_object* v_00_u03b1_236_, lean_object* v_inst_237_, lean_object* v_k_238_, lean_object* v_q_239_, lean_object* v_srcs_240_){
_start:
{
uint8_t v_res_241_; lean_object* v_r_242_; 
v_res_241_ = lp_honk_x2dproof_Honk_Verify_inSrc(v_00_u03b1_236_, v_inst_237_, v_k_238_, v_q_239_, v_srcs_240_);
v_r_242_ = lean_box(v_res_241_);
return v_r_242_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__0(lean_object* v_inst_243_, lean_object* v_fst_244_, lean_object* v_snd_245_, lean_object* v_x_246_){
_start:
{
lean_object* v_fst_247_; lean_object* v_snd_248_; lean_object* v___x_249_; uint8_t v___x_250_; 
v_fst_247_ = lean_ctor_get(v_x_246_, 0);
lean_inc(v_fst_247_);
v_snd_248_ = lean_ctor_get(v_x_246_, 1);
lean_inc(v_snd_248_);
lean_dec_ref(v_x_246_);
v___x_249_ = lean_apply_2(v_inst_243_, v_fst_247_, v_fst_244_);
v___x_250_ = lean_unbox(v___x_249_);
if (v___x_250_ == 0)
{
uint8_t v___x_251_; 
lean_dec(v_snd_248_);
lean_dec(v_snd_245_);
v___x_251_ = lean_unbox(v___x_249_);
return v___x_251_;
}
else
{
lean_object* v___f_252_; uint8_t v___x_253_; 
v___f_252_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0, &lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0);
v___x_253_ = l_List_isPrefixOf___redArg(v___f_252_, v_snd_248_, v_snd_245_);
return v___x_253_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__0___boxed(lean_object* v_inst_254_, lean_object* v_fst_255_, lean_object* v_snd_256_, lean_object* v_x_257_){
_start:
{
uint8_t v_res_258_; lean_object* v_r_259_; 
v_res_258_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__0(v_inst_254_, v_fst_255_, v_snd_256_, v_x_257_);
v_r_259_ = lean_box(v_res_258_);
return v_r_259_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__1(lean_object* v_inst_260_, lean_object* v_site_261_, lean_object* v_x_262_){
_start:
{
lean_object* v_fst_263_; lean_object* v_snd_264_; lean_object* v___f_265_; uint8_t v___x_266_; 
v_fst_263_ = lean_ctor_get(v_x_262_, 0);
lean_inc(v_fst_263_);
v_snd_264_ = lean_ctor_get(v_x_262_, 1);
lean_inc(v_snd_264_);
lean_dec_ref(v_x_262_);
v___f_265_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_265_, 0, v_inst_260_);
lean_closure_set(v___f_265_, 1, v_fst_263_);
lean_closure_set(v___f_265_, 2, v_snd_264_);
v___x_266_ = l_List_any___redArg(v_site_261_, v___f_265_);
return v___x_266_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__1___boxed(lean_object* v_inst_267_, lean_object* v_site_268_, lean_object* v_x_269_){
_start:
{
uint8_t v_res_270_; lean_object* v_r_271_; 
v_res_270_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__1(v_inst_267_, v_site_268_, v_x_269_);
v_r_271_ = lean_box(v_res_270_);
return v_r_271_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg(lean_object* v_inst_272_, lean_object* v_callee_273_, lean_object* v_site_274_){
_start:
{
lean_object* v___f_275_; uint8_t v___x_276_; 
v___f_275_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_275_, 0, v_inst_272_);
lean_closure_set(v___f_275_, 1, v_site_274_);
v___x_276_ = l_List_all___redArg(v_callee_273_, v___f_275_);
return v___x_276_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___boxed(lean_object* v_inst_277_, lean_object* v_callee_278_, lean_object* v_site_279_){
_start:
{
uint8_t v_res_280_; lean_object* v_r_281_; 
v_res_280_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg(v_inst_277_, v_callee_278_, v_site_279_);
v_r_281_ = lean_box(v_res_280_);
return v_r_281_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked(lean_object* v_00_u03b1_282_, lean_object* v_inst_283_, lean_object* v_callee_284_, lean_object* v_site_285_){
_start:
{
uint8_t v___x_286_; 
v___x_286_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg(v_inst_283_, v_callee_284_, v_site_285_);
return v___x_286_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___boxed(lean_object* v_00_u03b1_287_, lean_object* v_inst_288_, lean_object* v_callee_289_, lean_object* v_site_290_){
_start:
{
uint8_t v_res_291_; lean_object* v_r_292_; 
v_res_291_ = lp_honk_x2dproof_Honk_Verify_srcsLinked(v_00_u03b1_287_, v_inst_288_, v_callee_289_, v_site_290_);
v_r_292_ = lean_box(v_res_291_);
return v_r_292_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf_go(lean_object* v_f_293_, lean_object* v_a_294_){
_start:
{
if (lean_obj_tag(v_a_294_) == 0)
{
lean_dec_ref(v_f_293_);
return v_a_294_;
}
else
{
lean_object* v_head_295_; 
v_head_295_ = lean_ctor_get(v_a_294_, 0);
lean_inc(v_head_295_);
if (lean_obj_tag(v_head_295_) == 0)
{
lean_object* v_tail_296_; lean_object* v___x_298_; uint8_t v_isShared_299_; uint8_t v_isSharedCheck_304_; 
v_tail_296_ = lean_ctor_get(v_a_294_, 1);
v_isSharedCheck_304_ = !lean_is_exclusive(v_a_294_);
if (v_isSharedCheck_304_ == 0)
{
lean_object* v_unused_305_; 
v_unused_305_ = lean_ctor_get(v_a_294_, 0);
lean_dec(v_unused_305_);
v___x_298_ = v_a_294_;
v_isShared_299_ = v_isSharedCheck_304_;
goto v_resetjp_297_;
}
else
{
lean_inc(v_tail_296_);
lean_dec(v_a_294_);
v___x_298_ = lean_box(0);
v_isShared_299_ = v_isSharedCheck_304_;
goto v_resetjp_297_;
}
v_resetjp_297_:
{
lean_object* v___x_300_; lean_object* v___x_302_; 
v___x_300_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v_f_293_, v_tail_296_);
if (v_isShared_299_ == 0)
{
lean_ctor_set(v___x_298_, 1, v___x_300_);
v___x_302_ = v___x_298_;
goto v_reusejp_301_;
}
else
{
lean_object* v_reuseFailAlloc_303_; 
v_reuseFailAlloc_303_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_303_, 0, v_head_295_);
lean_ctor_set(v_reuseFailAlloc_303_, 1, v___x_300_);
v___x_302_ = v_reuseFailAlloc_303_;
goto v_reusejp_301_;
}
v_reusejp_301_:
{
return v___x_302_;
}
}
}
else
{
lean_object* v_tail_306_; lean_object* v___x_308_; uint8_t v_isShared_309_; uint8_t v_isSharedCheck_322_; 
v_tail_306_ = lean_ctor_get(v_a_294_, 1);
v_isSharedCheck_322_ = !lean_is_exclusive(v_a_294_);
if (v_isSharedCheck_322_ == 0)
{
lean_object* v_unused_323_; 
v_unused_323_ = lean_ctor_get(v_a_294_, 0);
lean_dec(v_unused_323_);
v___x_308_ = v_a_294_;
v_isShared_309_ = v_isSharedCheck_322_;
goto v_resetjp_307_;
}
else
{
lean_inc(v_tail_306_);
lean_dec(v_a_294_);
v___x_308_ = lean_box(0);
v_isShared_309_ = v_isSharedCheck_322_;
goto v_resetjp_307_;
}
v_resetjp_307_:
{
lean_object* v_val_310_; lean_object* v___x_312_; uint8_t v_isShared_313_; uint8_t v_isSharedCheck_321_; 
v_val_310_ = lean_ctor_get(v_head_295_, 0);
v_isSharedCheck_321_ = !lean_is_exclusive(v_head_295_);
if (v_isSharedCheck_321_ == 0)
{
v___x_312_ = v_head_295_;
v_isShared_313_ = v_isSharedCheck_321_;
goto v_resetjp_311_;
}
else
{
lean_inc(v_val_310_);
lean_dec(v_head_295_);
v___x_312_ = lean_box(0);
v_isShared_313_ = v_isSharedCheck_321_;
goto v_resetjp_311_;
}
v_resetjp_311_:
{
lean_object* v___x_314_; lean_object* v___x_316_; 
v___x_314_ = lean_apply_1(v_f_293_, v_val_310_);
if (v_isShared_313_ == 0)
{
lean_ctor_set(v___x_312_, 0, v___x_314_);
v___x_316_ = v___x_312_;
goto v_reusejp_315_;
}
else
{
lean_object* v_reuseFailAlloc_320_; 
v_reuseFailAlloc_320_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_320_, 0, v___x_314_);
v___x_316_ = v_reuseFailAlloc_320_;
goto v_reusejp_315_;
}
v_reusejp_315_:
{
lean_object* v___x_318_; 
if (v_isShared_309_ == 0)
{
lean_ctor_set(v___x_308_, 0, v___x_316_);
v___x_318_ = v___x_308_;
goto v_reusejp_317_;
}
else
{
lean_object* v_reuseFailAlloc_319_; 
v_reuseFailAlloc_319_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_319_, 0, v___x_316_);
lean_ctor_set(v_reuseFailAlloc_319_, 1, v_tail_306_);
v___x_318_ = v_reuseFailAlloc_319_;
goto v_reusejp_317_;
}
v_reusejp_317_:
{
return v___x_318_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___lam__0(lean_object* v_tail_324_, lean_object* v_s_325_){
_start:
{
lean_object* v_caller_326_; lean_object* v_callee_327_; lean_object* v_pos_328_; lean_object* v_argws_329_; lean_object* v_lent_330_; lean_object* v_places_331_; lean_object* v_locks_332_; lean_object* v___x_334_; uint8_t v_isShared_335_; uint8_t v_isSharedCheck_342_; 
v_caller_326_ = lean_ctor_get(v_s_325_, 0);
v_callee_327_ = lean_ctor_get(v_s_325_, 1);
v_pos_328_ = lean_ctor_get(v_s_325_, 2);
v_argws_329_ = lean_ctor_get(v_s_325_, 3);
v_lent_330_ = lean_ctor_get(v_s_325_, 5);
v_places_331_ = lean_ctor_get(v_s_325_, 6);
v_locks_332_ = lean_ctor_get(v_s_325_, 7);
v_isSharedCheck_342_ = !lean_is_exclusive(v_s_325_);
if (v_isSharedCheck_342_ == 0)
{
lean_object* v_unused_343_; 
v_unused_343_ = lean_ctor_get(v_s_325_, 4);
lean_dec(v_unused_343_);
v___x_334_ = v_s_325_;
v_isShared_335_ = v_isSharedCheck_342_;
goto v_resetjp_333_;
}
else
{
lean_inc(v_locks_332_);
lean_inc(v_places_331_);
lean_inc(v_lent_330_);
lean_inc(v_argws_329_);
lean_inc(v_pos_328_);
lean_inc(v_callee_327_);
lean_inc(v_caller_326_);
lean_dec(v_s_325_);
v___x_334_ = lean_box(0);
v_isShared_335_ = v_isSharedCheck_342_;
goto v_resetjp_333_;
}
v_resetjp_333_:
{
lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_340_; 
v___x_336_ = lean_box(0);
v___x_337_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__5(v_tail_324_, v___x_336_);
v___x_338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_338_, 0, v___x_337_);
if (v_isShared_335_ == 0)
{
lean_ctor_set(v___x_334_, 4, v___x_338_);
v___x_340_ = v___x_334_;
goto v_reusejp_339_;
}
else
{
lean_object* v_reuseFailAlloc_341_; 
v_reuseFailAlloc_341_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_341_, 0, v_caller_326_);
lean_ctor_set(v_reuseFailAlloc_341_, 1, v_callee_327_);
lean_ctor_set(v_reuseFailAlloc_341_, 2, v_pos_328_);
lean_ctor_set(v_reuseFailAlloc_341_, 3, v_argws_329_);
lean_ctor_set(v_reuseFailAlloc_341_, 4, v___x_338_);
lean_ctor_set(v_reuseFailAlloc_341_, 5, v_lent_330_);
lean_ctor_set(v_reuseFailAlloc_341_, 6, v_places_331_);
lean_ctor_set(v_reuseFailAlloc_341_, 7, v_locks_332_);
v___x_340_ = v_reuseFailAlloc_341_;
goto v_reusejp_339_;
}
v_reusejp_339_:
{
return v___x_340_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___lam__2(lean_object* v_tail_344_, lean_object* v_head_345_, lean_object* v_head_346_, lean_object* v_head_347_, lean_object* v_st_348_){
_start:
{
lean_object* v_caller_349_; lean_object* v_callee_350_; lean_object* v_pos_351_; lean_object* v_argws_352_; lean_object* v_srcs_353_; lean_object* v_lent_354_; lean_object* v_places_355_; lean_object* v_locks_356_; lean_object* v___x_358_; uint8_t v_isShared_359_; uint8_t v_isSharedCheck_372_; 
v_caller_349_ = lean_ctor_get(v_st_348_, 0);
v_callee_350_ = lean_ctor_get(v_st_348_, 1);
v_pos_351_ = lean_ctor_get(v_st_348_, 2);
v_argws_352_ = lean_ctor_get(v_st_348_, 3);
v_srcs_353_ = lean_ctor_get(v_st_348_, 4);
v_lent_354_ = lean_ctor_get(v_st_348_, 5);
v_places_355_ = lean_ctor_get(v_st_348_, 6);
v_locks_356_ = lean_ctor_get(v_st_348_, 7);
v_isSharedCheck_372_ = !lean_is_exclusive(v_st_348_);
if (v_isSharedCheck_372_ == 0)
{
v___x_358_ = v_st_348_;
v_isShared_359_ = v_isSharedCheck_372_;
goto v_resetjp_357_;
}
else
{
lean_inc(v_locks_356_);
lean_inc(v_places_355_);
lean_inc(v_lent_354_);
lean_inc(v_srcs_353_);
lean_inc(v_argws_352_);
lean_inc(v_pos_351_);
lean_inc(v_callee_350_);
lean_inc(v_caller_349_);
lean_dec(v_st_348_);
v___x_358_ = lean_box(0);
v_isShared_359_ = v_isSharedCheck_372_;
goto v_resetjp_357_;
}
v_resetjp_357_:
{
lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_370_; 
v___x_360_ = lean_box(0);
v___x_361_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__6(v_tail_344_, v___x_360_);
lean_inc_ref_n(v_head_345_, 2);
v___x_362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_362_, 0, v_head_345_);
lean_ctor_set(v___x_362_, 1, v___x_361_);
v___x_363_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_363_, 0, v___x_362_);
lean_ctor_set(v___x_363_, 1, v_argws_352_);
v___x_364_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_364_, 0, v_head_345_);
lean_ctor_set(v___x_364_, 1, v_lent_354_);
v___x_365_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_346_);
v___x_366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_366_, 0, v_head_347_);
lean_ctor_set(v___x_366_, 1, v___x_365_);
v___x_367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_367_, 0, v_head_345_);
lean_ctor_set(v___x_367_, 1, v___x_366_);
v___x_368_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_368_, 0, v___x_367_);
lean_ctor_set(v___x_368_, 1, v_places_355_);
if (v_isShared_359_ == 0)
{
lean_ctor_set(v___x_358_, 6, v___x_368_);
lean_ctor_set(v___x_358_, 5, v___x_364_);
lean_ctor_set(v___x_358_, 3, v___x_363_);
v___x_370_ = v___x_358_;
goto v_reusejp_369_;
}
else
{
lean_object* v_reuseFailAlloc_371_; 
v_reuseFailAlloc_371_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_371_, 0, v_caller_349_);
lean_ctor_set(v_reuseFailAlloc_371_, 1, v_callee_350_);
lean_ctor_set(v_reuseFailAlloc_371_, 2, v_pos_351_);
lean_ctor_set(v_reuseFailAlloc_371_, 3, v___x_363_);
lean_ctor_set(v_reuseFailAlloc_371_, 4, v_srcs_353_);
lean_ctor_set(v_reuseFailAlloc_371_, 5, v___x_364_);
lean_ctor_set(v_reuseFailAlloc_371_, 6, v___x_368_);
lean_ctor_set(v_reuseFailAlloc_371_, 7, v_locks_356_);
v___x_370_ = v_reuseFailAlloc_371_;
goto v_reusejp_369_;
}
v_reusejp_369_:
{
return v___x_370_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___lam__1(lean_object* v_head_373_, lean_object* v_head_374_, lean_object* v_head_375_, lean_object* v_st_376_){
_start:
{
lean_object* v_caller_377_; lean_object* v_callee_378_; lean_object* v_pos_379_; lean_object* v_argws_380_; lean_object* v_srcs_381_; lean_object* v_lent_382_; lean_object* v_places_383_; lean_object* v_locks_384_; lean_object* v___x_386_; uint8_t v_isShared_387_; uint8_t v_isSharedCheck_396_; 
v_caller_377_ = lean_ctor_get(v_st_376_, 0);
v_callee_378_ = lean_ctor_get(v_st_376_, 1);
v_pos_379_ = lean_ctor_get(v_st_376_, 2);
v_argws_380_ = lean_ctor_get(v_st_376_, 3);
v_srcs_381_ = lean_ctor_get(v_st_376_, 4);
v_lent_382_ = lean_ctor_get(v_st_376_, 5);
v_places_383_ = lean_ctor_get(v_st_376_, 6);
v_locks_384_ = lean_ctor_get(v_st_376_, 7);
v_isSharedCheck_396_ = !lean_is_exclusive(v_st_376_);
if (v_isSharedCheck_396_ == 0)
{
v___x_386_ = v_st_376_;
v_isShared_387_ = v_isSharedCheck_396_;
goto v_resetjp_385_;
}
else
{
lean_inc(v_locks_384_);
lean_inc(v_places_383_);
lean_inc(v_lent_382_);
lean_inc(v_srcs_381_);
lean_inc(v_argws_380_);
lean_inc(v_pos_379_);
lean_inc(v_callee_378_);
lean_inc(v_caller_377_);
lean_dec(v_st_376_);
v___x_386_ = lean_box(0);
v_isShared_387_ = v_isSharedCheck_396_;
goto v_resetjp_385_;
}
v_resetjp_385_:
{
lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_394_; 
lean_inc_ref(v_head_373_);
v___x_388_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_388_, 0, v_head_373_);
lean_ctor_set(v___x_388_, 1, v_lent_382_);
v___x_389_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_374_);
v___x_390_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_390_, 0, v_head_375_);
lean_ctor_set(v___x_390_, 1, v___x_389_);
v___x_391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_391_, 0, v_head_373_);
lean_ctor_set(v___x_391_, 1, v___x_390_);
v___x_392_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_392_, 0, v___x_391_);
lean_ctor_set(v___x_392_, 1, v_places_383_);
if (v_isShared_387_ == 0)
{
lean_ctor_set(v___x_386_, 6, v___x_392_);
lean_ctor_set(v___x_386_, 5, v___x_388_);
v___x_394_ = v___x_386_;
goto v_reusejp_393_;
}
else
{
lean_object* v_reuseFailAlloc_395_; 
v_reuseFailAlloc_395_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_395_, 0, v_caller_377_);
lean_ctor_set(v_reuseFailAlloc_395_, 1, v_callee_378_);
lean_ctor_set(v_reuseFailAlloc_395_, 2, v_pos_379_);
lean_ctor_set(v_reuseFailAlloc_395_, 3, v_argws_380_);
lean_ctor_set(v_reuseFailAlloc_395_, 4, v_srcs_381_);
lean_ctor_set(v_reuseFailAlloc_395_, 5, v___x_388_);
lean_ctor_set(v_reuseFailAlloc_395_, 6, v___x_392_);
lean_ctor_set(v_reuseFailAlloc_395_, 7, v_locks_384_);
v___x_394_ = v_reuseFailAlloc_395_;
goto v_reusejp_393_;
}
v_reusejp_393_:
{
return v___x_394_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg(lean_object* v_as_x27_410_, lean_object* v_b_411_){
_start:
{
if (lean_obj_tag(v_as_x27_410_) == 0)
{
return v_b_411_;
}
else
{
lean_object* v_snd_412_; lean_object* v_snd_413_; lean_object* v_snd_414_; lean_object* v_head_415_; lean_object* v_tail_416_; lean_object* v_fst_417_; lean_object* v___x_419_; uint8_t v_isShared_420_; uint8_t v_isSharedCheck_711_; 
v_snd_412_ = lean_ctor_get(v_b_411_, 1);
lean_inc(v_snd_412_);
v_snd_413_ = lean_ctor_get(v_snd_412_, 1);
lean_inc(v_snd_413_);
v_snd_414_ = lean_ctor_get(v_snd_413_, 1);
lean_inc(v_snd_414_);
v_head_415_ = lean_ctor_get(v_as_x27_410_, 0);
v_tail_416_ = lean_ctor_get(v_as_x27_410_, 1);
v_fst_417_ = lean_ctor_get(v_b_411_, 0);
v_isSharedCheck_711_ = !lean_is_exclusive(v_b_411_);
if (v_isSharedCheck_711_ == 0)
{
lean_object* v_unused_712_; 
v_unused_712_ = lean_ctor_get(v_b_411_, 1);
lean_dec(v_unused_712_);
v___x_419_ = v_b_411_;
v_isShared_420_ = v_isSharedCheck_711_;
goto v_resetjp_418_;
}
else
{
lean_inc(v_fst_417_);
lean_dec(v_b_411_);
v___x_419_ = lean_box(0);
v_isShared_420_ = v_isSharedCheck_711_;
goto v_resetjp_418_;
}
v_resetjp_418_:
{
lean_object* v_fst_421_; lean_object* v___x_423_; uint8_t v_isShared_424_; uint8_t v_isSharedCheck_709_; 
v_fst_421_ = lean_ctor_get(v_snd_412_, 0);
v_isSharedCheck_709_ = !lean_is_exclusive(v_snd_412_);
if (v_isSharedCheck_709_ == 0)
{
lean_object* v_unused_710_; 
v_unused_710_ = lean_ctor_get(v_snd_412_, 1);
lean_dec(v_unused_710_);
v___x_423_ = v_snd_412_;
v_isShared_424_ = v_isSharedCheck_709_;
goto v_resetjp_422_;
}
else
{
lean_inc(v_fst_421_);
lean_dec(v_snd_412_);
v___x_423_ = lean_box(0);
v_isShared_424_ = v_isSharedCheck_709_;
goto v_resetjp_422_;
}
v_resetjp_422_:
{
lean_object* v_fst_425_; lean_object* v___x_427_; uint8_t v_isShared_428_; uint8_t v_isSharedCheck_707_; 
v_fst_425_ = lean_ctor_get(v_snd_413_, 0);
v_isSharedCheck_707_ = !lean_is_exclusive(v_snd_413_);
if (v_isSharedCheck_707_ == 0)
{
lean_object* v_unused_708_; 
v_unused_708_ = lean_ctor_get(v_snd_413_, 1);
lean_dec(v_unused_708_);
v___x_427_ = v_snd_413_;
v_isShared_428_ = v_isSharedCheck_707_;
goto v_resetjp_426_;
}
else
{
lean_inc(v_fst_425_);
lean_dec(v_snd_413_);
v___x_427_ = lean_box(0);
v_isShared_428_ = v_isSharedCheck_707_;
goto v_resetjp_426_;
}
v_resetjp_426_:
{
lean_object* v_fst_429_; lean_object* v_snd_430_; lean_object* v___x_432_; uint8_t v_isShared_433_; uint8_t v_isSharedCheck_706_; 
v_fst_429_ = lean_ctor_get(v_snd_414_, 0);
v_snd_430_ = lean_ctor_get(v_snd_414_, 1);
v_isSharedCheck_706_ = !lean_is_exclusive(v_snd_414_);
if (v_isSharedCheck_706_ == 0)
{
v___x_432_ = v_snd_414_;
v_isShared_433_ = v_isSharedCheck_706_;
goto v_resetjp_431_;
}
else
{
lean_inc(v_snd_430_);
lean_inc(v_fst_429_);
lean_dec(v_snd_414_);
v___x_432_ = lean_box(0);
v_isShared_433_ = v_isSharedCheck_706_;
goto v_resetjp_431_;
}
v_resetjp_431_:
{
lean_object* v_s_449_; lean_object* v_src_450_; lean_object* v_p_451_; lean_object* v___y_477_; lean_object* v___y_478_; lean_object* v_pending_484_; lean_object* v_stack_485_; lean_object* v___x_486_; lean_object* v___y_488_; lean_object* v___y_489_; lean_object* v_out_591_; lean_object* v_last_592_; 
v_pending_484_ = lean_box(0);
v_stack_485_ = lean_box(0);
lean_inc(v_head_415_);
v___x_486_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_415_);
if (lean_obj_tag(v_snd_430_) == 0)
{
lean_del_object(v___x_432_);
lean_del_object(v___x_427_);
lean_del_object(v___x_423_);
lean_del_object(v___x_419_);
v_out_591_ = v_fst_417_;
v_last_592_ = v_snd_430_;
goto v___jp_590_;
}
else
{
lean_object* v_val_681_; 
v_val_681_ = lean_ctor_get(v_snd_430_, 0);
if (lean_obj_tag(v___x_486_) == 1)
{
lean_object* v_head_684_; lean_object* v_tail_685_; lean_object* v___x_686_; uint8_t v___x_687_; 
v_head_684_ = lean_ctor_get(v___x_486_, 0);
lean_inc(v_head_684_);
v_tail_685_ = lean_ctor_get(v___x_486_, 1);
lean_inc(v_tail_685_);
v___x_686_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__8));
v___x_687_ = lean_string_dec_eq(v_head_684_, v___x_686_);
if (v___x_687_ == 0)
{
lean_object* v___x_688_; uint8_t v___x_689_; 
v___x_688_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__9));
v___x_689_ = lean_string_dec_eq(v_head_684_, v___x_688_);
if (v___x_689_ == 0)
{
lean_object* v___x_690_; uint8_t v___x_691_; 
lean_dec(v_tail_685_);
v___x_690_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__10));
v___x_691_ = lean_string_dec_eq(v_head_684_, v___x_690_);
if (v___x_691_ == 0)
{
lean_object* v___x_692_; uint8_t v___x_693_; 
v___x_692_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__11));
v___x_693_ = lean_string_dec_eq(v_head_684_, v___x_692_);
if (v___x_693_ == 0)
{
lean_object* v___x_694_; uint8_t v___x_695_; 
v___x_694_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__12));
v___x_695_ = lean_string_dec_eq(v_head_684_, v___x_694_);
lean_dec(v_head_684_);
if (v___x_695_ == 0)
{
lean_inc(v_val_681_);
lean_dec_ref_known(v_snd_430_, 1);
lean_del_object(v___x_432_);
lean_del_object(v___x_427_);
lean_del_object(v___x_423_);
lean_del_object(v___x_419_);
goto v___jp_682_;
}
else
{
lean_dec_ref_known(v___x_486_, 2);
goto v___jp_434_;
}
}
else
{
lean_dec(v_head_684_);
lean_dec_ref_known(v___x_486_, 2);
goto v___jp_434_;
}
}
else
{
lean_dec(v_head_684_);
lean_dec_ref_known(v___x_486_, 2);
goto v___jp_434_;
}
}
else
{
lean_inc(v_val_681_);
lean_dec(v_head_684_);
lean_dec_ref_known(v_snd_430_, 1);
lean_del_object(v___x_432_);
lean_del_object(v___x_427_);
lean_del_object(v___x_423_);
lean_del_object(v___x_419_);
if (lean_obj_tag(v_tail_685_) == 1)
{
lean_object* v_tail_696_; 
v_tail_696_ = lean_ctor_get(v_tail_685_, 1);
lean_inc(v_tail_696_);
lean_dec_ref_known(v_tail_685_, 2);
if (lean_obj_tag(v_tail_696_) == 1)
{
lean_object* v_tail_697_; 
v_tail_697_ = lean_ctor_get(v_tail_696_, 1);
lean_inc(v_tail_697_);
if (lean_obj_tag(v_tail_697_) == 1)
{
lean_object* v_tail_698_; 
v_tail_698_ = lean_ctor_get(v_tail_697_, 1);
if (lean_obj_tag(v_tail_698_) == 0)
{
lean_object* v_head_699_; lean_object* v_head_700_; 
lean_dec_ref_known(v___x_486_, 2);
v_head_699_ = lean_ctor_get(v_tail_696_, 0);
lean_inc(v_head_699_);
lean_dec_ref_known(v_tail_696_, 2);
v_head_700_ = lean_ctor_get(v_tail_697_, 0);
lean_inc(v_head_700_);
lean_dec_ref_known(v_tail_697_, 2);
v_s_449_ = v_val_681_;
v_src_450_ = v_head_699_;
v_p_451_ = v_head_700_;
goto v___jp_448_;
}
else
{
lean_dec_ref_known(v_tail_697_, 2);
lean_dec_ref_known(v_tail_696_, 2);
goto v___jp_682_;
}
}
else
{
lean_dec_ref_known(v_tail_696_, 2);
lean_dec(v_tail_697_);
goto v___jp_682_;
}
}
else
{
lean_dec(v_tail_696_);
goto v___jp_682_;
}
}
else
{
lean_dec(v_tail_685_);
goto v___jp_682_;
}
}
}
else
{
lean_inc(v_val_681_);
lean_dec(v_head_684_);
lean_dec_ref_known(v_snd_430_, 1);
lean_del_object(v___x_432_);
lean_del_object(v___x_427_);
lean_del_object(v___x_423_);
lean_del_object(v___x_419_);
if (lean_obj_tag(v_tail_685_) == 1)
{
lean_object* v_tail_701_; 
v_tail_701_ = lean_ctor_get(v_tail_685_, 1);
lean_inc(v_tail_701_);
lean_dec_ref_known(v_tail_685_, 2);
if (lean_obj_tag(v_tail_701_) == 1)
{
lean_object* v_tail_702_; 
v_tail_702_ = lean_ctor_get(v_tail_701_, 1);
lean_inc(v_tail_702_);
if (lean_obj_tag(v_tail_702_) == 1)
{
lean_object* v_tail_703_; 
v_tail_703_ = lean_ctor_get(v_tail_702_, 1);
if (lean_obj_tag(v_tail_703_) == 0)
{
lean_object* v_head_704_; lean_object* v_head_705_; 
lean_dec_ref_known(v___x_486_, 2);
v_head_704_ = lean_ctor_get(v_tail_701_, 0);
lean_inc(v_head_704_);
lean_dec_ref_known(v_tail_701_, 2);
v_head_705_ = lean_ctor_get(v_tail_702_, 0);
lean_inc(v_head_705_);
lean_dec_ref_known(v_tail_702_, 2);
v_s_449_ = v_val_681_;
v_src_450_ = v_head_704_;
v_p_451_ = v_head_705_;
goto v___jp_448_;
}
else
{
lean_dec_ref_known(v_tail_702_, 2);
lean_dec_ref_known(v_tail_701_, 2);
goto v___jp_682_;
}
}
else
{
lean_dec_ref_known(v_tail_701_, 2);
lean_dec(v_tail_702_);
goto v___jp_682_;
}
}
else
{
lean_dec(v_tail_701_);
goto v___jp_682_;
}
}
else
{
lean_dec(v_tail_685_);
goto v___jp_682_;
}
}
}
else
{
lean_inc(v_val_681_);
lean_dec_ref_known(v_snd_430_, 1);
lean_del_object(v___x_432_);
lean_del_object(v___x_427_);
lean_del_object(v___x_423_);
lean_del_object(v___x_419_);
goto v___jp_682_;
}
v___jp_682_:
{
lean_object* v___x_683_; 
v___x_683_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_683_, 0, v_val_681_);
lean_ctor_set(v___x_683_, 1, v_fst_417_);
v_out_591_ = v___x_683_;
v_last_592_ = v_pending_484_;
goto v___jp_590_;
}
}
v___jp_434_:
{
lean_object* v___x_436_; 
if (v_isShared_433_ == 0)
{
v___x_436_ = v___x_432_;
goto v_reusejp_435_;
}
else
{
lean_object* v_reuseFailAlloc_447_; 
v_reuseFailAlloc_447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_447_, 0, v_fst_429_);
lean_ctor_set(v_reuseFailAlloc_447_, 1, v_snd_430_);
v___x_436_ = v_reuseFailAlloc_447_;
goto v_reusejp_435_;
}
v_reusejp_435_:
{
lean_object* v___x_438_; 
if (v_isShared_428_ == 0)
{
lean_ctor_set(v___x_427_, 1, v___x_436_);
v___x_438_ = v___x_427_;
goto v_reusejp_437_;
}
else
{
lean_object* v_reuseFailAlloc_446_; 
v_reuseFailAlloc_446_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_446_, 0, v_fst_425_);
lean_ctor_set(v_reuseFailAlloc_446_, 1, v___x_436_);
v___x_438_ = v_reuseFailAlloc_446_;
goto v_reusejp_437_;
}
v_reusejp_437_:
{
lean_object* v___x_440_; 
if (v_isShared_424_ == 0)
{
lean_ctor_set(v___x_423_, 1, v___x_438_);
v___x_440_ = v___x_423_;
goto v_reusejp_439_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v_fst_421_);
lean_ctor_set(v_reuseFailAlloc_445_, 1, v___x_438_);
v___x_440_ = v_reuseFailAlloc_445_;
goto v_reusejp_439_;
}
v_reusejp_439_:
{
lean_object* v___x_442_; 
if (v_isShared_420_ == 0)
{
lean_ctor_set(v___x_419_, 1, v___x_440_);
v___x_442_ = v___x_419_;
goto v_reusejp_441_;
}
else
{
lean_object* v_reuseFailAlloc_444_; 
v_reuseFailAlloc_444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_444_, 0, v_fst_417_);
lean_ctor_set(v_reuseFailAlloc_444_, 1, v___x_440_);
v___x_442_ = v_reuseFailAlloc_444_;
goto v_reusejp_441_;
}
v_reusejp_441_:
{
v_as_x27_410_ = v_tail_416_;
v_b_411_ = v___x_442_;
goto _start;
}
}
}
}
}
v___jp_448_:
{
lean_object* v_caller_452_; lean_object* v_callee_453_; lean_object* v_pos_454_; lean_object* v_argws_455_; lean_object* v_srcs_456_; lean_object* v_lent_457_; lean_object* v_places_458_; lean_object* v_locks_459_; lean_object* v___x_461_; uint8_t v_isShared_462_; uint8_t v_isSharedCheck_475_; 
v_caller_452_ = lean_ctor_get(v_s_449_, 0);
v_callee_453_ = lean_ctor_get(v_s_449_, 1);
v_pos_454_ = lean_ctor_get(v_s_449_, 2);
v_argws_455_ = lean_ctor_get(v_s_449_, 3);
v_srcs_456_ = lean_ctor_get(v_s_449_, 4);
v_lent_457_ = lean_ctor_get(v_s_449_, 5);
v_places_458_ = lean_ctor_get(v_s_449_, 6);
v_locks_459_ = lean_ctor_get(v_s_449_, 7);
v_isSharedCheck_475_ = !lean_is_exclusive(v_s_449_);
if (v_isSharedCheck_475_ == 0)
{
v___x_461_ = v_s_449_;
v_isShared_462_ = v_isSharedCheck_475_;
goto v_resetjp_460_;
}
else
{
lean_inc(v_locks_459_);
lean_inc(v_places_458_);
lean_inc(v_lent_457_);
lean_inc(v_srcs_456_);
lean_inc(v_argws_455_);
lean_inc(v_pos_454_);
lean_inc(v_callee_453_);
lean_inc(v_caller_452_);
lean_dec(v_s_449_);
v___x_461_ = lean_box(0);
v_isShared_462_ = v_isSharedCheck_475_;
goto v_resetjp_460_;
}
v_resetjp_460_:
{
lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_467_; 
v___x_463_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_p_451_);
v___x_464_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_464_, 0, v_src_450_);
lean_ctor_set(v___x_464_, 1, v___x_463_);
v___x_465_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_465_, 0, v___x_464_);
lean_ctor_set(v___x_465_, 1, v_locks_459_);
if (v_isShared_462_ == 0)
{
lean_ctor_set(v___x_461_, 7, v___x_465_);
v___x_467_ = v___x_461_;
goto v_reusejp_466_;
}
else
{
lean_object* v_reuseFailAlloc_474_; 
v_reuseFailAlloc_474_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_474_, 0, v_caller_452_);
lean_ctor_set(v_reuseFailAlloc_474_, 1, v_callee_453_);
lean_ctor_set(v_reuseFailAlloc_474_, 2, v_pos_454_);
lean_ctor_set(v_reuseFailAlloc_474_, 3, v_argws_455_);
lean_ctor_set(v_reuseFailAlloc_474_, 4, v_srcs_456_);
lean_ctor_set(v_reuseFailAlloc_474_, 5, v_lent_457_);
lean_ctor_set(v_reuseFailAlloc_474_, 6, v_places_458_);
lean_ctor_set(v_reuseFailAlloc_474_, 7, v___x_465_);
v___x_467_ = v_reuseFailAlloc_474_;
goto v_reusejp_466_;
}
v_reusejp_466_:
{
lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; 
v___x_468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_468_, 0, v___x_467_);
v___x_469_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_469_, 0, v_fst_429_);
lean_ctor_set(v___x_469_, 1, v___x_468_);
v___x_470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_470_, 0, v_fst_425_);
lean_ctor_set(v___x_470_, 1, v___x_469_);
v___x_471_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_471_, 0, v_fst_421_);
lean_ctor_set(v___x_471_, 1, v___x_470_);
v___x_472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_472_, 0, v_fst_417_);
lean_ctor_set(v___x_472_, 1, v___x_471_);
v_as_x27_410_ = v_tail_416_;
v_b_411_ = v___x_472_;
goto _start;
}
}
}
v___jp_476_:
{
lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; 
v___x_479_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_479_, 0, v_fst_429_);
lean_ctor_set(v___x_479_, 1, v___y_478_);
v___x_480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_480_, 0, v_fst_425_);
lean_ctor_set(v___x_480_, 1, v___x_479_);
v___x_481_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_481_, 0, v_fst_421_);
lean_ctor_set(v___x_481_, 1, v___x_480_);
v___x_482_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_482_, 0, v___y_477_);
lean_ctor_set(v___x_482_, 1, v___x_481_);
v_as_x27_410_ = v_tail_416_;
v_b_411_ = v___x_482_;
goto _start;
}
v___jp_487_:
{
if (lean_obj_tag(v___x_486_) == 1)
{
lean_object* v_head_490_; lean_object* v_tail_491_; lean_object* v___x_492_; uint8_t v___x_493_; 
v_head_490_ = lean_ctor_get(v___x_486_, 0);
lean_inc(v_head_490_);
v_tail_491_ = lean_ctor_get(v___x_486_, 1);
lean_inc(v_tail_491_);
lean_dec_ref_known(v___x_486_, 2);
v___x_492_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__0));
v___x_493_ = lean_string_dec_eq(v_head_490_, v___x_492_);
if (v___x_493_ == 0)
{
lean_object* v___x_494_; uint8_t v___x_495_; 
v___x_494_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__1));
v___x_495_ = lean_string_dec_eq(v_head_490_, v___x_494_);
if (v___x_495_ == 0)
{
lean_object* v___x_496_; uint8_t v___x_497_; 
v___x_496_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__2));
v___x_497_ = lean_string_dec_eq(v_head_490_, v___x_496_);
lean_dec(v_head_490_);
if (v___x_497_ == 0)
{
lean_dec(v_tail_491_);
v___y_477_ = v___y_488_;
v___y_478_ = v___y_489_;
goto v___jp_476_;
}
else
{
lean_object* v___f_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; 
v___f_498_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___lam__0), 2, 1);
lean_closure_set(v___f_498_, 0, v_tail_491_);
v___x_499_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_498_, v_fst_429_);
v___x_500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_500_, 0, v___x_499_);
lean_ctor_set(v___x_500_, 1, v___y_489_);
v___x_501_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_501_, 0, v_fst_425_);
lean_ctor_set(v___x_501_, 1, v___x_500_);
v___x_502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_502_, 0, v_fst_421_);
lean_ctor_set(v___x_502_, 1, v___x_501_);
v___x_503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_503_, 0, v___y_488_);
lean_ctor_set(v___x_503_, 1, v___x_502_);
v_as_x27_410_ = v_tail_416_;
v_b_411_ = v___x_503_;
goto _start;
}
}
else
{
lean_dec(v_head_490_);
if (lean_obj_tag(v_tail_491_) == 1)
{
lean_object* v_tail_505_; 
v_tail_505_ = lean_ctor_get(v_tail_491_, 1);
lean_inc(v_tail_505_);
lean_dec_ref_known(v_tail_491_, 2);
if (lean_obj_tag(v_tail_505_) == 1)
{
lean_object* v_tail_506_; 
v_tail_506_ = lean_ctor_get(v_tail_505_, 1);
lean_inc(v_tail_506_);
if (lean_obj_tag(v_tail_506_) == 1)
{
lean_object* v_tail_507_; 
v_tail_507_ = lean_ctor_get(v_tail_506_, 1);
lean_inc(v_tail_507_);
if (lean_obj_tag(v_tail_507_) == 1)
{
lean_object* v_tail_508_; 
v_tail_508_ = lean_ctor_get(v_tail_507_, 1);
lean_inc(v_tail_508_);
if (lean_obj_tag(v_tail_508_) == 1)
{
lean_object* v_tail_509_; lean_object* v___x_511_; uint8_t v_isShared_512_; uint8_t v_isSharedCheck_546_; 
v_tail_509_ = lean_ctor_get(v_tail_508_, 1);
v_isSharedCheck_546_ = !lean_is_exclusive(v_tail_508_);
if (v_isSharedCheck_546_ == 0)
{
lean_object* v_unused_547_; 
v_unused_547_ = lean_ctor_get(v_tail_508_, 0);
lean_dec(v_unused_547_);
v___x_511_ = v_tail_508_;
v_isShared_512_ = v_isSharedCheck_546_;
goto v_resetjp_510_;
}
else
{
lean_inc(v_tail_509_);
lean_dec(v_tail_508_);
v___x_511_ = lean_box(0);
v_isShared_512_ = v_isSharedCheck_546_;
goto v_resetjp_510_;
}
v_resetjp_510_:
{
if (lean_obj_tag(v_tail_509_) == 0)
{
lean_object* v_head_513_; lean_object* v___x_515_; uint8_t v_isShared_516_; uint8_t v_isSharedCheck_544_; 
v_head_513_ = lean_ctor_get(v_tail_505_, 0);
v_isSharedCheck_544_ = !lean_is_exclusive(v_tail_505_);
if (v_isSharedCheck_544_ == 0)
{
lean_object* v_unused_545_; 
v_unused_545_ = lean_ctor_get(v_tail_505_, 1);
lean_dec(v_unused_545_);
v___x_515_ = v_tail_505_;
v_isShared_516_ = v_isSharedCheck_544_;
goto v_resetjp_514_;
}
else
{
lean_inc(v_head_513_);
lean_dec(v_tail_505_);
v___x_515_ = lean_box(0);
v_isShared_516_ = v_isSharedCheck_544_;
goto v_resetjp_514_;
}
v_resetjp_514_:
{
lean_object* v_head_517_; lean_object* v___x_519_; uint8_t v_isShared_520_; uint8_t v_isSharedCheck_542_; 
v_head_517_ = lean_ctor_get(v_tail_506_, 0);
v_isSharedCheck_542_ = !lean_is_exclusive(v_tail_506_);
if (v_isSharedCheck_542_ == 0)
{
lean_object* v_unused_543_; 
v_unused_543_ = lean_ctor_get(v_tail_506_, 1);
lean_dec(v_unused_543_);
v___x_519_ = v_tail_506_;
v_isShared_520_ = v_isSharedCheck_542_;
goto v_resetjp_518_;
}
else
{
lean_inc(v_head_517_);
lean_dec(v_tail_506_);
v___x_519_ = lean_box(0);
v_isShared_520_ = v_isSharedCheck_542_;
goto v_resetjp_518_;
}
v_resetjp_518_:
{
lean_object* v_head_521_; lean_object* v___x_523_; uint8_t v_isShared_524_; uint8_t v_isSharedCheck_540_; 
v_head_521_ = lean_ctor_get(v_tail_507_, 0);
v_isSharedCheck_540_ = !lean_is_exclusive(v_tail_507_);
if (v_isSharedCheck_540_ == 0)
{
lean_object* v_unused_541_; 
v_unused_541_ = lean_ctor_get(v_tail_507_, 1);
lean_dec(v_unused_541_);
v___x_523_ = v_tail_507_;
v_isShared_524_ = v_isSharedCheck_540_;
goto v_resetjp_522_;
}
else
{
lean_inc(v_head_521_);
lean_dec(v_tail_507_);
v___x_523_ = lean_box(0);
v_isShared_524_ = v_isSharedCheck_540_;
goto v_resetjp_522_;
}
v_resetjp_522_:
{
lean_object* v___f_525_; lean_object* v___x_526_; lean_object* v___x_528_; 
v___f_525_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___lam__1), 4, 3);
lean_closure_set(v___f_525_, 0, v_head_521_);
lean_closure_set(v___f_525_, 1, v_head_517_);
lean_closure_set(v___f_525_, 2, v_head_513_);
v___x_526_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_525_, v_fst_429_);
if (v_isShared_512_ == 0)
{
lean_ctor_set_tag(v___x_511_, 0);
lean_ctor_set(v___x_511_, 1, v___y_489_);
lean_ctor_set(v___x_511_, 0, v___x_526_);
v___x_528_ = v___x_511_;
goto v_reusejp_527_;
}
else
{
lean_object* v_reuseFailAlloc_539_; 
v_reuseFailAlloc_539_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_539_, 0, v___x_526_);
lean_ctor_set(v_reuseFailAlloc_539_, 1, v___y_489_);
v___x_528_ = v_reuseFailAlloc_539_;
goto v_reusejp_527_;
}
v_reusejp_527_:
{
lean_object* v___x_530_; 
if (v_isShared_524_ == 0)
{
lean_ctor_set_tag(v___x_523_, 0);
lean_ctor_set(v___x_523_, 1, v___x_528_);
lean_ctor_set(v___x_523_, 0, v_fst_425_);
v___x_530_ = v___x_523_;
goto v_reusejp_529_;
}
else
{
lean_object* v_reuseFailAlloc_538_; 
v_reuseFailAlloc_538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_538_, 0, v_fst_425_);
lean_ctor_set(v_reuseFailAlloc_538_, 1, v___x_528_);
v___x_530_ = v_reuseFailAlloc_538_;
goto v_reusejp_529_;
}
v_reusejp_529_:
{
lean_object* v___x_532_; 
if (v_isShared_520_ == 0)
{
lean_ctor_set_tag(v___x_519_, 0);
lean_ctor_set(v___x_519_, 1, v___x_530_);
lean_ctor_set(v___x_519_, 0, v_fst_421_);
v___x_532_ = v___x_519_;
goto v_reusejp_531_;
}
else
{
lean_object* v_reuseFailAlloc_537_; 
v_reuseFailAlloc_537_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_537_, 0, v_fst_421_);
lean_ctor_set(v_reuseFailAlloc_537_, 1, v___x_530_);
v___x_532_ = v_reuseFailAlloc_537_;
goto v_reusejp_531_;
}
v_reusejp_531_:
{
lean_object* v___x_534_; 
if (v_isShared_516_ == 0)
{
lean_ctor_set_tag(v___x_515_, 0);
lean_ctor_set(v___x_515_, 1, v___x_532_);
lean_ctor_set(v___x_515_, 0, v___y_488_);
v___x_534_ = v___x_515_;
goto v_reusejp_533_;
}
else
{
lean_object* v_reuseFailAlloc_536_; 
v_reuseFailAlloc_536_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_536_, 0, v___y_488_);
lean_ctor_set(v_reuseFailAlloc_536_, 1, v___x_532_);
v___x_534_ = v_reuseFailAlloc_536_;
goto v_reusejp_533_;
}
v_reusejp_533_:
{
v_as_x27_410_ = v_tail_416_;
v_b_411_ = v___x_534_;
goto _start;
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
lean_del_object(v___x_511_);
lean_dec(v_tail_509_);
lean_dec_ref_known(v_tail_507_, 2);
lean_dec_ref_known(v_tail_506_, 2);
lean_dec_ref_known(v_tail_505_, 2);
v___y_477_ = v___y_488_;
v___y_478_ = v___y_489_;
goto v___jp_476_;
}
}
}
else
{
lean_dec(v_tail_508_);
lean_dec_ref_known(v_tail_507_, 2);
lean_dec_ref_known(v_tail_506_, 2);
lean_dec_ref_known(v_tail_505_, 2);
v___y_477_ = v___y_488_;
v___y_478_ = v___y_489_;
goto v___jp_476_;
}
}
else
{
lean_dec_ref_known(v_tail_506_, 2);
lean_dec(v_tail_507_);
lean_dec_ref_known(v_tail_505_, 2);
v___y_477_ = v___y_488_;
v___y_478_ = v___y_489_;
goto v___jp_476_;
}
}
else
{
lean_dec(v_tail_506_);
lean_dec_ref_known(v_tail_505_, 2);
v___y_477_ = v___y_488_;
v___y_478_ = v___y_489_;
goto v___jp_476_;
}
}
else
{
lean_dec(v_tail_505_);
v___y_477_ = v___y_488_;
v___y_478_ = v___y_489_;
goto v___jp_476_;
}
}
else
{
lean_dec(v_tail_491_);
v___y_477_ = v___y_488_;
v___y_478_ = v___y_489_;
goto v___jp_476_;
}
}
}
else
{
lean_dec(v_head_490_);
if (lean_obj_tag(v_tail_491_) == 1)
{
lean_object* v_tail_548_; 
v_tail_548_ = lean_ctor_get(v_tail_491_, 1);
lean_inc(v_tail_548_);
if (lean_obj_tag(v_tail_548_) == 1)
{
lean_object* v_tail_549_; 
v_tail_549_ = lean_ctor_get(v_tail_548_, 1);
lean_inc(v_tail_549_);
if (lean_obj_tag(v_tail_549_) == 1)
{
lean_object* v_tail_550_; 
v_tail_550_ = lean_ctor_get(v_tail_549_, 1);
lean_inc(v_tail_550_);
if (lean_obj_tag(v_tail_550_) == 1)
{
lean_object* v_head_551_; lean_object* v___x_553_; uint8_t v_isShared_554_; uint8_t v_isSharedCheck_588_; 
v_head_551_ = lean_ctor_get(v_tail_491_, 0);
v_isSharedCheck_588_ = !lean_is_exclusive(v_tail_491_);
if (v_isSharedCheck_588_ == 0)
{
lean_object* v_unused_589_; 
v_unused_589_ = lean_ctor_get(v_tail_491_, 1);
lean_dec(v_unused_589_);
v___x_553_ = v_tail_491_;
v_isShared_554_ = v_isSharedCheck_588_;
goto v_resetjp_552_;
}
else
{
lean_inc(v_head_551_);
lean_dec(v_tail_491_);
v___x_553_ = lean_box(0);
v_isShared_554_ = v_isSharedCheck_588_;
goto v_resetjp_552_;
}
v_resetjp_552_:
{
lean_object* v_head_555_; lean_object* v___x_557_; uint8_t v_isShared_558_; uint8_t v_isSharedCheck_586_; 
v_head_555_ = lean_ctor_get(v_tail_548_, 0);
v_isSharedCheck_586_ = !lean_is_exclusive(v_tail_548_);
if (v_isSharedCheck_586_ == 0)
{
lean_object* v_unused_587_; 
v_unused_587_ = lean_ctor_get(v_tail_548_, 1);
lean_dec(v_unused_587_);
v___x_557_ = v_tail_548_;
v_isShared_558_ = v_isSharedCheck_586_;
goto v_resetjp_556_;
}
else
{
lean_inc(v_head_555_);
lean_dec(v_tail_548_);
v___x_557_ = lean_box(0);
v_isShared_558_ = v_isSharedCheck_586_;
goto v_resetjp_556_;
}
v_resetjp_556_:
{
lean_object* v_head_559_; lean_object* v___x_561_; uint8_t v_isShared_562_; uint8_t v_isSharedCheck_584_; 
v_head_559_ = lean_ctor_get(v_tail_549_, 0);
v_isSharedCheck_584_ = !lean_is_exclusive(v_tail_549_);
if (v_isSharedCheck_584_ == 0)
{
lean_object* v_unused_585_; 
v_unused_585_ = lean_ctor_get(v_tail_549_, 1);
lean_dec(v_unused_585_);
v___x_561_ = v_tail_549_;
v_isShared_562_ = v_isSharedCheck_584_;
goto v_resetjp_560_;
}
else
{
lean_inc(v_head_559_);
lean_dec(v_tail_549_);
v___x_561_ = lean_box(0);
v_isShared_562_ = v_isSharedCheck_584_;
goto v_resetjp_560_;
}
v_resetjp_560_:
{
lean_object* v_tail_563_; lean_object* v___x_565_; uint8_t v_isShared_566_; uint8_t v_isSharedCheck_582_; 
v_tail_563_ = lean_ctor_get(v_tail_550_, 1);
v_isSharedCheck_582_ = !lean_is_exclusive(v_tail_550_);
if (v_isSharedCheck_582_ == 0)
{
lean_object* v_unused_583_; 
v_unused_583_ = lean_ctor_get(v_tail_550_, 0);
lean_dec(v_unused_583_);
v___x_565_ = v_tail_550_;
v_isShared_566_ = v_isSharedCheck_582_;
goto v_resetjp_564_;
}
else
{
lean_inc(v_tail_563_);
lean_dec(v_tail_550_);
v___x_565_ = lean_box(0);
v_isShared_566_ = v_isSharedCheck_582_;
goto v_resetjp_564_;
}
v_resetjp_564_:
{
lean_object* v___f_567_; lean_object* v___x_568_; lean_object* v___x_570_; 
v___f_567_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___lam__2), 5, 4);
lean_closure_set(v___f_567_, 0, v_tail_563_);
lean_closure_set(v___f_567_, 1, v_head_559_);
lean_closure_set(v___f_567_, 2, v_head_555_);
lean_closure_set(v___f_567_, 3, v_head_551_);
v___x_568_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_567_, v_fst_429_);
if (v_isShared_566_ == 0)
{
lean_ctor_set_tag(v___x_565_, 0);
lean_ctor_set(v___x_565_, 1, v___y_489_);
lean_ctor_set(v___x_565_, 0, v___x_568_);
v___x_570_ = v___x_565_;
goto v_reusejp_569_;
}
else
{
lean_object* v_reuseFailAlloc_581_; 
v_reuseFailAlloc_581_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_581_, 0, v___x_568_);
lean_ctor_set(v_reuseFailAlloc_581_, 1, v___y_489_);
v___x_570_ = v_reuseFailAlloc_581_;
goto v_reusejp_569_;
}
v_reusejp_569_:
{
lean_object* v___x_572_; 
if (v_isShared_562_ == 0)
{
lean_ctor_set_tag(v___x_561_, 0);
lean_ctor_set(v___x_561_, 1, v___x_570_);
lean_ctor_set(v___x_561_, 0, v_fst_425_);
v___x_572_ = v___x_561_;
goto v_reusejp_571_;
}
else
{
lean_object* v_reuseFailAlloc_580_; 
v_reuseFailAlloc_580_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_580_, 0, v_fst_425_);
lean_ctor_set(v_reuseFailAlloc_580_, 1, v___x_570_);
v___x_572_ = v_reuseFailAlloc_580_;
goto v_reusejp_571_;
}
v_reusejp_571_:
{
lean_object* v___x_574_; 
if (v_isShared_558_ == 0)
{
lean_ctor_set_tag(v___x_557_, 0);
lean_ctor_set(v___x_557_, 1, v___x_572_);
lean_ctor_set(v___x_557_, 0, v_fst_421_);
v___x_574_ = v___x_557_;
goto v_reusejp_573_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v_fst_421_);
lean_ctor_set(v_reuseFailAlloc_579_, 1, v___x_572_);
v___x_574_ = v_reuseFailAlloc_579_;
goto v_reusejp_573_;
}
v_reusejp_573_:
{
lean_object* v___x_576_; 
if (v_isShared_554_ == 0)
{
lean_ctor_set_tag(v___x_553_, 0);
lean_ctor_set(v___x_553_, 1, v___x_574_);
lean_ctor_set(v___x_553_, 0, v___y_488_);
v___x_576_ = v___x_553_;
goto v_reusejp_575_;
}
else
{
lean_object* v_reuseFailAlloc_578_; 
v_reuseFailAlloc_578_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_578_, 0, v___y_488_);
lean_ctor_set(v_reuseFailAlloc_578_, 1, v___x_574_);
v___x_576_ = v_reuseFailAlloc_578_;
goto v_reusejp_575_;
}
v_reusejp_575_:
{
v_as_x27_410_ = v_tail_416_;
v_b_411_ = v___x_576_;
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
else
{
lean_dec_ref_known(v_tail_549_, 2);
lean_dec(v_tail_550_);
lean_dec_ref_known(v_tail_548_, 2);
lean_dec_ref_known(v_tail_491_, 2);
v___y_477_ = v___y_488_;
v___y_478_ = v___y_489_;
goto v___jp_476_;
}
}
else
{
lean_dec(v_tail_549_);
lean_dec_ref_known(v_tail_548_, 2);
lean_dec_ref_known(v_tail_491_, 2);
v___y_477_ = v___y_488_;
v___y_478_ = v___y_489_;
goto v___jp_476_;
}
}
else
{
lean_dec(v_tail_548_);
lean_dec_ref_known(v_tail_491_, 2);
v___y_477_ = v___y_488_;
v___y_478_ = v___y_489_;
goto v___jp_476_;
}
}
else
{
lean_dec(v_tail_491_);
v___y_477_ = v___y_488_;
v___y_478_ = v___y_489_;
goto v___jp_476_;
}
}
}
else
{
lean_dec(v___x_486_);
v___y_477_ = v___y_488_;
v___y_478_ = v___y_489_;
goto v___jp_476_;
}
}
v___jp_590_:
{
if (lean_obj_tag(v___x_486_) == 1)
{
lean_object* v_head_593_; lean_object* v_tail_594_; lean_object* v___x_595_; uint8_t v___x_596_; 
v_head_593_ = lean_ctor_get(v___x_486_, 0);
lean_inc(v_head_593_);
v_tail_594_ = lean_ctor_get(v___x_486_, 1);
lean_inc(v_tail_594_);
v___x_595_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__3));
v___x_596_ = lean_string_dec_eq(v_head_593_, v___x_595_);
if (v___x_596_ == 0)
{
lean_object* v___x_597_; uint8_t v___x_598_; 
v___x_597_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__4));
v___x_598_ = lean_string_dec_eq(v_head_593_, v___x_597_);
if (v___x_598_ == 0)
{
lean_object* v___x_599_; uint8_t v___x_600_; 
v___x_599_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__5));
v___x_600_ = lean_string_dec_eq(v_head_593_, v___x_599_);
if (v___x_600_ == 0)
{
lean_object* v___x_601_; uint8_t v___x_602_; 
v___x_601_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__6));
v___x_602_ = lean_string_dec_eq(v_head_593_, v___x_601_);
lean_dec(v_head_593_);
if (v___x_602_ == 0)
{
lean_dec(v_tail_594_);
v___y_488_ = v_out_591_;
v___y_489_ = v_last_592_;
goto v___jp_487_;
}
else
{
if (lean_obj_tag(v_tail_594_) == 0)
{
lean_dec_ref_known(v___x_486_, 2);
if (lean_obj_tag(v_fst_429_) == 0)
{
lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; 
v___x_603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_603_, 0, v_fst_429_);
lean_ctor_set(v___x_603_, 1, v_last_592_);
v___x_604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_604_, 0, v_fst_425_);
lean_ctor_set(v___x_604_, 1, v___x_603_);
v___x_605_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_605_, 0, v_fst_421_);
lean_ctor_set(v___x_605_, 1, v___x_604_);
v___x_606_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_606_, 0, v_out_591_);
lean_ctor_set(v___x_606_, 1, v___x_605_);
v_as_x27_410_ = v_tail_416_;
v_b_411_ = v___x_606_;
goto _start;
}
else
{
lean_object* v_head_608_; 
v_head_608_ = lean_ctor_get(v_fst_429_, 0);
if (lean_obj_tag(v_head_608_) == 1)
{
lean_object* v_tail_609_; lean_object* v___x_611_; uint8_t v_isShared_612_; uint8_t v_isSharedCheck_620_; 
lean_inc_ref(v_head_608_);
lean_dec(v_last_592_);
v_tail_609_ = lean_ctor_get(v_fst_429_, 1);
v_isSharedCheck_620_ = !lean_is_exclusive(v_fst_429_);
if (v_isSharedCheck_620_ == 0)
{
lean_object* v_unused_621_; 
v_unused_621_ = lean_ctor_get(v_fst_429_, 0);
lean_dec(v_unused_621_);
v___x_611_ = v_fst_429_;
v_isShared_612_ = v_isSharedCheck_620_;
goto v_resetjp_610_;
}
else
{
lean_inc(v_tail_609_);
lean_dec(v_fst_429_);
v___x_611_ = lean_box(0);
v_isShared_612_ = v_isSharedCheck_620_;
goto v_resetjp_610_;
}
v_resetjp_610_:
{
lean_object* v___x_614_; 
if (v_isShared_612_ == 0)
{
lean_ctor_set_tag(v___x_611_, 0);
lean_ctor_set(v___x_611_, 1, v_head_608_);
lean_ctor_set(v___x_611_, 0, v_tail_609_);
v___x_614_ = v___x_611_;
goto v_reusejp_613_;
}
else
{
lean_object* v_reuseFailAlloc_619_; 
v_reuseFailAlloc_619_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_619_, 0, v_tail_609_);
lean_ctor_set(v_reuseFailAlloc_619_, 1, v_head_608_);
v___x_614_ = v_reuseFailAlloc_619_;
goto v_reusejp_613_;
}
v_reusejp_613_:
{
lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; 
v___x_615_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_615_, 0, v_fst_425_);
lean_ctor_set(v___x_615_, 1, v___x_614_);
v___x_616_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_616_, 0, v_fst_421_);
lean_ctor_set(v___x_616_, 1, v___x_615_);
v___x_617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_617_, 0, v_out_591_);
lean_ctor_set(v___x_617_, 1, v___x_616_);
v_as_x27_410_ = v_tail_416_;
v_b_411_ = v___x_617_;
goto _start;
}
}
}
else
{
lean_object* v_tail_622_; lean_object* v___x_624_; uint8_t v_isShared_625_; uint8_t v_isSharedCheck_633_; 
v_tail_622_ = lean_ctor_get(v_fst_429_, 1);
v_isSharedCheck_633_ = !lean_is_exclusive(v_fst_429_);
if (v_isSharedCheck_633_ == 0)
{
lean_object* v_unused_634_; 
v_unused_634_ = lean_ctor_get(v_fst_429_, 0);
lean_dec(v_unused_634_);
v___x_624_ = v_fst_429_;
v_isShared_625_ = v_isSharedCheck_633_;
goto v_resetjp_623_;
}
else
{
lean_inc(v_tail_622_);
lean_dec(v_fst_429_);
v___x_624_ = lean_box(0);
v_isShared_625_ = v_isSharedCheck_633_;
goto v_resetjp_623_;
}
v_resetjp_623_:
{
lean_object* v___x_627_; 
if (v_isShared_625_ == 0)
{
lean_ctor_set_tag(v___x_624_, 0);
lean_ctor_set(v___x_624_, 1, v_last_592_);
lean_ctor_set(v___x_624_, 0, v_tail_622_);
v___x_627_ = v___x_624_;
goto v_reusejp_626_;
}
else
{
lean_object* v_reuseFailAlloc_632_; 
v_reuseFailAlloc_632_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_632_, 0, v_tail_622_);
lean_ctor_set(v_reuseFailAlloc_632_, 1, v_last_592_);
v___x_627_ = v_reuseFailAlloc_632_;
goto v_reusejp_626_;
}
v_reusejp_626_:
{
lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; 
v___x_628_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_628_, 0, v_fst_425_);
lean_ctor_set(v___x_628_, 1, v___x_627_);
v___x_629_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_629_, 0, v_fst_421_);
lean_ctor_set(v___x_629_, 1, v___x_628_);
v___x_630_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_630_, 0, v_out_591_);
lean_ctor_set(v___x_630_, 1, v___x_629_);
v_as_x27_410_ = v_tail_416_;
v_b_411_ = v___x_630_;
goto _start;
}
}
}
}
}
else
{
lean_dec(v_tail_594_);
v___y_488_ = v_out_591_;
v___y_489_ = v_last_592_;
goto v___jp_487_;
}
}
}
else
{
lean_dec(v_head_593_);
if (lean_obj_tag(v_tail_594_) == 0)
{
lean_object* v___x_636_; uint8_t v_isShared_637_; uint8_t v_isSharedCheck_646_; 
v_isSharedCheck_646_ = !lean_is_exclusive(v___x_486_);
if (v_isSharedCheck_646_ == 0)
{
lean_object* v_unused_647_; lean_object* v_unused_648_; 
v_unused_647_ = lean_ctor_get(v___x_486_, 1);
lean_dec(v_unused_647_);
v_unused_648_ = lean_ctor_get(v___x_486_, 0);
lean_dec(v_unused_648_);
v___x_636_ = v___x_486_;
v_isShared_637_ = v_isSharedCheck_646_;
goto v_resetjp_635_;
}
else
{
lean_dec(v___x_486_);
v___x_636_ = lean_box(0);
v_isShared_637_ = v_isSharedCheck_646_;
goto v_resetjp_635_;
}
v_resetjp_635_:
{
lean_object* v___x_639_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v_fst_429_);
lean_ctor_set(v___x_636_, 0, v_fst_425_);
v___x_639_ = v___x_636_;
goto v_reusejp_638_;
}
else
{
lean_object* v_reuseFailAlloc_645_; 
v_reuseFailAlloc_645_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_645_, 0, v_fst_425_);
lean_ctor_set(v_reuseFailAlloc_645_, 1, v_fst_429_);
v___x_639_ = v_reuseFailAlloc_645_;
goto v_reusejp_638_;
}
v_reusejp_638_:
{
lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; 
v___x_640_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_640_, 0, v___x_639_);
lean_ctor_set(v___x_640_, 1, v_last_592_);
v___x_641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_641_, 0, v_pending_484_);
lean_ctor_set(v___x_641_, 1, v___x_640_);
v___x_642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_642_, 0, v_fst_421_);
lean_ctor_set(v___x_642_, 1, v___x_641_);
v___x_643_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_643_, 0, v_out_591_);
lean_ctor_set(v___x_643_, 1, v___x_642_);
v_as_x27_410_ = v_tail_416_;
v_b_411_ = v___x_643_;
goto _start;
}
}
}
else
{
lean_dec(v_tail_594_);
v___y_488_ = v_out_591_;
v___y_489_ = v_last_592_;
goto v___jp_487_;
}
}
}
else
{
lean_dec(v_head_593_);
if (lean_obj_tag(v_tail_594_) == 1)
{
lean_object* v_tail_649_; 
v_tail_649_ = lean_ctor_get(v_tail_594_, 1);
lean_inc(v_tail_649_);
if (lean_obj_tag(v_tail_649_) == 0)
{
lean_object* v_head_650_; lean_object* v___x_652_; uint8_t v_isShared_653_; uint8_t v_isSharedCheck_664_; 
lean_dec_ref_known(v___x_486_, 2);
lean_dec(v_fst_425_);
v_head_650_ = lean_ctor_get(v_tail_594_, 0);
v_isSharedCheck_664_ = !lean_is_exclusive(v_tail_594_);
if (v_isSharedCheck_664_ == 0)
{
lean_object* v_unused_665_; 
v_unused_665_ = lean_ctor_get(v_tail_594_, 1);
lean_dec(v_unused_665_);
v___x_652_ = v_tail_594_;
v_isShared_653_ = v_isSharedCheck_664_;
goto v_resetjp_651_;
}
else
{
lean_inc(v_head_650_);
lean_dec(v_tail_594_);
v___x_652_ = lean_box(0);
v_isShared_653_ = v_isSharedCheck_664_;
goto v_resetjp_651_;
}
v_resetjp_651_:
{
lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_658_; 
lean_inc(v_head_415_);
v___x_654_ = lp_honk_x2dproof_Honk_Verify_posOf(v_head_415_);
lean_inc(v_fst_421_);
v___x_655_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_655_, 0, v_fst_421_);
lean_ctor_set(v___x_655_, 1, v_head_650_);
lean_ctor_set(v___x_655_, 2, v___x_654_);
lean_ctor_set(v___x_655_, 3, v_stack_485_);
lean_ctor_set(v___x_655_, 4, v_pending_484_);
lean_ctor_set(v___x_655_, 5, v_tail_649_);
lean_ctor_set(v___x_655_, 6, v_stack_485_);
lean_ctor_set(v___x_655_, 7, v_stack_485_);
v___x_656_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_656_, 0, v___x_655_);
if (v_isShared_653_ == 0)
{
lean_ctor_set_tag(v___x_652_, 0);
lean_ctor_set(v___x_652_, 1, v_last_592_);
lean_ctor_set(v___x_652_, 0, v_fst_429_);
v___x_658_ = v___x_652_;
goto v_reusejp_657_;
}
else
{
lean_object* v_reuseFailAlloc_663_; 
v_reuseFailAlloc_663_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_663_, 0, v_fst_429_);
lean_ctor_set(v_reuseFailAlloc_663_, 1, v_last_592_);
v___x_658_ = v_reuseFailAlloc_663_;
goto v_reusejp_657_;
}
v_reusejp_657_:
{
lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; 
v___x_659_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_659_, 0, v___x_656_);
lean_ctor_set(v___x_659_, 1, v___x_658_);
v___x_660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_660_, 0, v_fst_421_);
lean_ctor_set(v___x_660_, 1, v___x_659_);
v___x_661_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_661_, 0, v_out_591_);
lean_ctor_set(v___x_661_, 1, v___x_660_);
v_as_x27_410_ = v_tail_416_;
v_b_411_ = v___x_661_;
goto _start;
}
}
}
else
{
lean_dec(v_tail_649_);
lean_dec_ref_known(v_tail_594_, 2);
v___y_488_ = v_out_591_;
v___y_489_ = v_last_592_;
goto v___jp_487_;
}
}
else
{
lean_dec(v_tail_594_);
v___y_488_ = v_out_591_;
v___y_489_ = v_last_592_;
goto v___jp_487_;
}
}
}
else
{
lean_dec(v_head_593_);
if (lean_obj_tag(v_tail_594_) == 1)
{
lean_object* v_tail_666_; lean_object* v___x_668_; uint8_t v_isShared_669_; uint8_t v_isSharedCheck_679_; 
lean_dec_ref_known(v___x_486_, 2);
lean_dec(v_fst_429_);
lean_dec(v_fst_421_);
v_tail_666_ = lean_ctor_get(v_tail_594_, 1);
v_isSharedCheck_679_ = !lean_is_exclusive(v_tail_594_);
if (v_isSharedCheck_679_ == 0)
{
lean_object* v_unused_680_; 
v_unused_680_ = lean_ctor_get(v_tail_594_, 0);
lean_dec(v_unused_680_);
v___x_668_ = v_tail_594_;
v_isShared_669_ = v_isSharedCheck_679_;
goto v_resetjp_667_;
}
else
{
lean_inc(v_tail_666_);
lean_dec(v_tail_594_);
v___x_668_ = lean_box(0);
v_isShared_669_ = v_isSharedCheck_679_;
goto v_resetjp_667_;
}
v_resetjp_667_:
{
lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_673_; 
v___x_670_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___closed__7));
v___x_671_ = l_String_intercalate(v___x_670_, v_tail_666_);
if (v_isShared_669_ == 0)
{
lean_ctor_set_tag(v___x_668_, 0);
lean_ctor_set(v___x_668_, 1, v_last_592_);
lean_ctor_set(v___x_668_, 0, v_stack_485_);
v___x_673_ = v___x_668_;
goto v_reusejp_672_;
}
else
{
lean_object* v_reuseFailAlloc_678_; 
v_reuseFailAlloc_678_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_678_, 0, v_stack_485_);
lean_ctor_set(v_reuseFailAlloc_678_, 1, v_last_592_);
v___x_673_ = v_reuseFailAlloc_678_;
goto v_reusejp_672_;
}
v_reusejp_672_:
{
lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; 
v___x_674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_674_, 0, v_fst_425_);
lean_ctor_set(v___x_674_, 1, v___x_673_);
v___x_675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_675_, 0, v___x_671_);
lean_ctor_set(v___x_675_, 1, v___x_674_);
v___x_676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_676_, 0, v_out_591_);
lean_ctor_set(v___x_676_, 1, v___x_675_);
v_as_x27_410_ = v_tail_416_;
v_b_411_ = v___x_676_;
goto _start;
}
}
}
else
{
lean_dec(v_tail_594_);
v___y_488_ = v_out_591_;
v___y_489_ = v_last_592_;
goto v___jp_487_;
}
}
}
else
{
v___y_488_ = v_out_591_;
v___y_489_ = v_last_592_;
goto v___jp_487_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg___boxed(lean_object* v_as_x27_713_, lean_object* v_b_714_){
_start:
{
lean_object* v_res_715_; 
v_res_715_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg(v_as_x27_713_, v_b_714_);
lean_dec(v_as_x27_713_);
return v_res_715_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf(lean_object* v_ls_729_){
_start:
{
lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v_snd_732_; lean_object* v_snd_733_; lean_object* v_snd_734_; lean_object* v_snd_735_; lean_object* v___x_737_; uint8_t v_isShared_738_; uint8_t v_isSharedCheck_747_; 
v___x_730_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_sitesOf___closed__4));
v___x_731_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg(v_ls_729_, v___x_730_);
v_snd_732_ = lean_ctor_get(v___x_731_, 1);
lean_inc(v_snd_732_);
v_snd_733_ = lean_ctor_get(v_snd_732_, 1);
lean_inc(v_snd_733_);
lean_dec(v_snd_732_);
v_snd_734_ = lean_ctor_get(v_snd_733_, 1);
lean_inc(v_snd_734_);
lean_dec(v_snd_733_);
v_snd_735_ = lean_ctor_get(v_snd_734_, 1);
v_isSharedCheck_747_ = !lean_is_exclusive(v_snd_734_);
if (v_isSharedCheck_747_ == 0)
{
lean_object* v_unused_748_; 
v_unused_748_ = lean_ctor_get(v_snd_734_, 0);
lean_dec(v_unused_748_);
v___x_737_ = v_snd_734_;
v_isShared_738_ = v_isSharedCheck_747_;
goto v_resetjp_736_;
}
else
{
lean_inc(v_snd_735_);
lean_dec(v_snd_734_);
v___x_737_ = lean_box(0);
v_isShared_738_ = v_isSharedCheck_747_;
goto v_resetjp_736_;
}
v_resetjp_736_:
{
if (lean_obj_tag(v_snd_735_) == 1)
{
lean_object* v_fst_739_; lean_object* v_val_740_; lean_object* v___x_742_; 
v_fst_739_ = lean_ctor_get(v___x_731_, 0);
lean_inc(v_fst_739_);
lean_dec_ref(v___x_731_);
v_val_740_ = lean_ctor_get(v_snd_735_, 0);
lean_inc(v_val_740_);
lean_dec_ref_known(v_snd_735_, 1);
if (v_isShared_738_ == 0)
{
lean_ctor_set_tag(v___x_737_, 1);
lean_ctor_set(v___x_737_, 1, v_fst_739_);
lean_ctor_set(v___x_737_, 0, v_val_740_);
v___x_742_ = v___x_737_;
goto v_reusejp_741_;
}
else
{
lean_object* v_reuseFailAlloc_744_; 
v_reuseFailAlloc_744_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_744_, 0, v_val_740_);
lean_ctor_set(v_reuseFailAlloc_744_, 1, v_fst_739_);
v___x_742_ = v_reuseFailAlloc_744_;
goto v_reusejp_741_;
}
v_reusejp_741_:
{
lean_object* v___x_743_; 
v___x_743_ = l_List_reverse___redArg(v___x_742_);
return v___x_743_;
}
}
else
{
lean_object* v_fst_745_; lean_object* v___x_746_; 
lean_del_object(v___x_737_);
lean_dec(v_snd_735_);
v_fst_745_ = lean_ctor_get(v___x_731_, 0);
lean_inc(v_fst_745_);
lean_dec_ref(v___x_731_);
v___x_746_ = l_List_reverse___redArg(v_fst_745_);
return v___x_746_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___boxed(lean_object* v_ls_749_){
_start:
{
lean_object* v_res_750_; 
v_res_750_ = lp_honk_x2dproof_Honk_Verify_sitesOf(v_ls_749_);
lean_dec(v_ls_749_);
return v_res_750_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0(lean_object* v_as_751_, lean_object* v_as_x27_752_, lean_object* v_b_753_, lean_object* v_a_754_){
_start:
{
lean_object* v___x_755_; 
v___x_755_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___redArg(v_as_x27_752_, v_b_753_);
return v___x_755_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0___boxed(lean_object* v_as_756_, lean_object* v_as_x27_757_, lean_object* v_b_758_, lean_object* v_a_759_){
_start:
{
lean_object* v_res_760_; 
v_res_760_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__0(v_as_756_, v_as_x27_757_, v_b_758_, v_a_759_);
lean_dec(v_as_x27_757_);
lean_dec(v_as_756_);
return v_res_760_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_lockCovers(lean_object* v_l_763_, lean_object* v_x_764_){
_start:
{
uint8_t v___x_765_; 
v___x_765_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v_l_763_, v_x_764_);
if (v___x_765_ == 0)
{
lean_object* v___x_766_; lean_object* v___x_767_; uint8_t v___x_768_; 
v___x_766_ = l_List_getLast_x3f___redArg(v_l_763_);
v___x_767_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_lockCovers___closed__0));
v___x_768_ = lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_retOk_spec__1(v___x_766_, v___x_767_);
lean_dec(v___x_766_);
if (v___x_768_ == 0)
{
lean_dec(v_l_763_);
return v___x_768_;
}
else
{
lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; uint8_t v___x_772_; 
v___x_769_ = lean_array_mk(v_l_763_);
v___x_770_ = lean_array_pop(v___x_769_);
v___x_771_ = lean_array_to_list(v___x_770_);
v___x_772_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v___x_771_, v_x_764_);
lean_dec(v___x_771_);
return v___x_772_;
}
}
else
{
lean_dec(v_l_763_);
return v___x_765_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_lockCovers___boxed(lean_object* v_l_773_, lean_object* v_x_774_){
_start:
{
uint8_t v_res_775_; lean_object* v_r_776_; 
v_res_775_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_l_773_, v_x_774_);
lean_dec(v_x_774_);
v_r_776_ = lean_box(v_res_775_);
return v_r_776_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1(lean_object* v_fst_780_, uint8_t v___x_781_, lean_object* v_snd_782_, lean_object* v_snd_783_, lean_object* v_x_784_){
_start:
{
if (lean_obj_tag(v_x_784_) == 0)
{
uint8_t v___x_785_; 
lean_dec(v_snd_783_);
lean_dec(v_snd_782_);
v___x_785_ = 0;
return v___x_785_;
}
else
{
lean_object* v_head_786_; lean_object* v_tail_787_; uint8_t v___y_789_; lean_object* v_fst_791_; lean_object* v_snd_792_; uint8_t v___x_793_; 
v_head_786_ = lean_ctor_get(v_x_784_, 0);
lean_inc(v_head_786_);
v_tail_787_ = lean_ctor_get(v_x_784_, 1);
lean_inc(v_tail_787_);
lean_dec_ref_known(v_x_784_, 2);
v_fst_791_ = lean_ctor_get(v_head_786_, 0);
lean_inc(v_fst_791_);
v_snd_792_ = lean_ctor_get(v_head_786_, 1);
lean_inc(v_snd_792_);
lean_dec(v_head_786_);
v___x_793_ = lean_string_dec_eq(v_fst_791_, v_fst_780_);
lean_dec(v_fst_791_);
if (v___x_793_ == 0)
{
lean_dec(v_snd_792_);
v___y_789_ = v___x_781_;
goto v___jp_788_;
}
else
{
lean_object* v___x_794_; uint8_t v___x_795_; 
lean_inc(v_snd_783_);
lean_inc(v_snd_782_);
v___x_794_ = l_List_appendTR___redArg(v_snd_782_, v_snd_783_);
lean_inc(v_snd_792_);
v___x_795_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_snd_792_, v___x_794_);
lean_dec(v___x_794_);
if (v___x_795_ == 0)
{
lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; uint8_t v___x_799_; 
v___x_796_ = ((lean_object*)(lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___closed__0));
lean_inc(v_snd_782_);
v___x_797_ = l_List_appendTR___redArg(v_snd_782_, v___x_796_);
lean_inc(v_snd_783_);
v___x_798_ = l_List_appendTR___redArg(v___x_797_, v_snd_783_);
v___x_799_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_snd_792_, v___x_798_);
lean_dec(v___x_798_);
v___y_789_ = v___x_799_;
goto v___jp_788_;
}
else
{
lean_dec(v_snd_792_);
lean_dec(v_tail_787_);
lean_dec(v_snd_783_);
lean_dec(v_snd_782_);
return v___x_795_;
}
}
v___jp_788_:
{
if (v___y_789_ == 0)
{
v_x_784_ = v_tail_787_;
goto _start;
}
else
{
lean_dec(v_tail_787_);
lean_dec(v_snd_783_);
lean_dec(v_snd_782_);
return v___y_789_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___boxed(lean_object* v_fst_800_, lean_object* v___x_801_, lean_object* v_snd_802_, lean_object* v_snd_803_, lean_object* v_x_804_){
_start:
{
uint8_t v___x_630__boxed_805_; uint8_t v_res_806_; lean_object* v_r_807_; 
v___x_630__boxed_805_ = lean_unbox(v___x_801_);
v_res_806_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1(v_fst_800_, v___x_630__boxed_805_, v_snd_802_, v_snd_803_, v_x_804_);
lean_dec_ref(v_fst_800_);
v_r_807_ = lean_box(v_res_806_);
return v_r_807_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0(lean_object* v_fst_808_, lean_object* v_x_809_){
_start:
{
if (lean_obj_tag(v_x_809_) == 0)
{
lean_object* v___x_810_; 
v___x_810_ = lean_box(0);
return v___x_810_;
}
else
{
lean_object* v_head_811_; lean_object* v_tail_812_; lean_object* v_fst_813_; uint8_t v___x_814_; 
v_head_811_ = lean_ctor_get(v_x_809_, 0);
v_tail_812_ = lean_ctor_get(v_x_809_, 1);
v_fst_813_ = lean_ctor_get(v_head_811_, 0);
v___x_814_ = lean_string_dec_eq(v_fst_813_, v_fst_808_);
if (v___x_814_ == 0)
{
v_x_809_ = v_tail_812_;
goto _start;
}
else
{
lean_object* v___x_816_; 
lean_inc(v_head_811_);
v___x_816_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_816_, 0, v_head_811_);
return v___x_816_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0___boxed(lean_object* v_fst_817_, lean_object* v_x_818_){
_start:
{
lean_object* v_res_819_; 
v_res_819_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0(v_fst_817_, v_x_818_);
lean_dec(v_x_818_);
lean_dec_ref(v_fst_817_);
return v_res_819_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2(lean_object* v_st_823_, uint8_t v___x_824_, lean_object* v___x_825_, lean_object* v_a_826_, lean_object* v_a_827_){
_start:
{
if (lean_obj_tag(v_a_826_) == 0)
{
lean_object* v___x_828_; 
lean_dec(v___x_825_);
lean_dec_ref(v_st_823_);
v___x_828_ = lean_array_to_list(v_a_827_);
return v___x_828_;
}
else
{
lean_object* v_head_829_; lean_object* v_tail_830_; lean_object* v_fst_831_; lean_object* v_snd_832_; lean_object* v_pos_833_; lean_object* v_places_834_; lean_object* v___x_835_; 
v_head_829_ = lean_ctor_get(v_a_826_, 0);
lean_inc(v_head_829_);
v_tail_830_ = lean_ctor_get(v_a_826_, 1);
lean_inc(v_tail_830_);
lean_dec_ref_known(v_a_826_, 2);
v_fst_831_ = lean_ctor_get(v_head_829_, 0);
lean_inc(v_fst_831_);
v_snd_832_ = lean_ctor_get(v_head_829_, 1);
lean_inc(v_snd_832_);
lean_dec(v_head_829_);
v_pos_833_ = lean_ctor_get(v_st_823_, 2);
v_places_834_ = lean_ctor_get(v_st_823_, 6);
v___x_835_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0(v_fst_831_, v_places_834_);
if (lean_obj_tag(v___x_835_) == 0)
{
lean_dec(v_snd_832_);
lean_dec(v_fst_831_);
v_a_826_ = v_tail_830_;
goto _start;
}
else
{
lean_object* v_val_837_; lean_object* v_snd_838_; lean_object* v_fst_839_; lean_object* v_snd_840_; uint8_t v___x_841_; 
v_val_837_ = lean_ctor_get(v___x_835_, 0);
lean_inc(v_val_837_);
lean_dec_ref_known(v___x_835_, 1);
v_snd_838_ = lean_ctor_get(v_val_837_, 1);
lean_inc(v_snd_838_);
lean_dec(v_val_837_);
v_fst_839_ = lean_ctor_get(v_snd_838_, 0);
lean_inc(v_fst_839_);
v_snd_840_ = lean_ctor_get(v_snd_838_, 1);
lean_inc(v_snd_840_);
lean_dec(v_snd_838_);
lean_inc(v___x_825_);
v___x_841_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1(v_fst_839_, v___x_824_, v_snd_840_, v_snd_832_, v___x_825_);
if (v___x_841_ == 0)
{
lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; 
v___x_842_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__0));
lean_inc_ref(v_pos_833_);
v___x_843_ = lean_string_append(v_pos_833_, v___x_842_);
v___x_844_ = lean_string_append(v___x_843_, v_fst_831_);
lean_dec(v_fst_831_);
v___x_845_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__1));
v___x_846_ = lean_string_append(v___x_844_, v___x_845_);
v___x_847_ = lean_string_append(v___x_846_, v_fst_839_);
lean_dec(v_fst_839_);
v___x_848_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__2));
v___x_849_ = lean_string_append(v___x_847_, v___x_848_);
v___x_850_ = lean_array_push(v_a_827_, v___x_849_);
v_a_826_ = v_tail_830_;
v_a_827_ = v___x_850_;
goto _start;
}
else
{
lean_dec(v_fst_839_);
lean_dec(v_fst_831_);
v_a_826_ = v_tail_830_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___boxed(lean_object* v_st_853_, lean_object* v___x_854_, lean_object* v___x_855_, lean_object* v_a_856_, lean_object* v_a_857_){
_start:
{
uint8_t v___x_701__boxed_858_; lean_object* v_res_859_; 
v___x_701__boxed_858_ = lean_unbox(v___x_854_);
v_res_859_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2(v_st_853_, v___x_701__boxed_858_, v___x_855_, v_a_856_, v_a_857_);
return v_res_859_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_locksMatch(lean_object* v_st_862_){
_start:
{
lean_object* v_srcs_863_; 
v_srcs_863_ = lean_ctor_get(v_st_862_, 4);
if (lean_obj_tag(v_srcs_863_) == 0)
{
lean_object* v___x_864_; 
lean_dec_ref(v_st_862_);
v___x_864_ = lean_box(0);
return v___x_864_;
}
else
{
lean_object* v_locks_865_; lean_object* v_val_866_; uint8_t v___x_867_; 
v_locks_865_ = lean_ctor_get(v_st_862_, 7);
lean_inc(v_locks_865_);
v_val_866_ = lean_ctor_get(v_srcs_863_, 0);
lean_inc(v_val_866_);
v___x_867_ = l_List_isEmpty___redArg(v_locks_865_);
if (v___x_867_ == 0)
{
lean_object* v___x_868_; lean_object* v___x_869_; 
v___x_868_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v___x_869_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2(v_st_862_, v___x_867_, v_locks_865_, v_val_866_, v___x_868_);
return v___x_869_;
}
else
{
lean_object* v___x_870_; 
lean_dec(v_val_866_);
lean_dec(v_locks_865_);
lean_dec_ref(v_st_862_);
v___x_870_ = lean_box(0);
return v___x_870_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1(lean_object* v_fst_871_, lean_object* v_x_872_){
_start:
{
if (lean_obj_tag(v_x_872_) == 0)
{
lean_object* v___x_873_; 
v___x_873_ = lean_box(0);
return v___x_873_;
}
else
{
lean_object* v_head_874_; lean_object* v_tail_875_; lean_object* v_fst_876_; lean_object* v_id_877_; uint8_t v___x_878_; 
v_head_874_ = lean_ctor_get(v_x_872_, 0);
v_tail_875_ = lean_ctor_get(v_x_872_, 1);
v_fst_876_ = lean_ctor_get(v_head_874_, 0);
v_id_877_ = lean_ctor_get(v_fst_871_, 0);
v___x_878_ = lean_int_dec_eq(v_fst_876_, v_id_877_);
if (v___x_878_ == 0)
{
v_x_872_ = v_tail_875_;
goto _start;
}
else
{
lean_object* v___x_880_; 
lean_inc(v_head_874_);
v___x_880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_880_, 0, v_head_874_);
return v___x_880_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1___boxed(lean_object* v_fst_881_, lean_object* v_x_882_){
_start:
{
lean_object* v_res_883_; 
v_res_883_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1(v_fst_881_, v_x_882_);
lean_dec(v_x_882_);
lean_dec_ref(v_fst_881_);
return v_res_883_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0(lean_object* v_idx_884_, lean_object* v_x_885_){
_start:
{
if (lean_obj_tag(v_x_885_) == 0)
{
lean_object* v___x_886_; 
v___x_886_ = lean_box(0);
return v___x_886_;
}
else
{
lean_object* v_head_887_; lean_object* v_snd_888_; lean_object* v_tail_889_; lean_object* v_fst_890_; uint8_t v___x_891_; 
v_head_887_ = lean_ctor_get(v_x_885_, 0);
v_snd_888_ = lean_ctor_get(v_head_887_, 1);
v_tail_889_ = lean_ctor_get(v_x_885_, 1);
v_fst_890_ = lean_ctor_get(v_snd_888_, 0);
v___x_891_ = lean_string_dec_eq(v_fst_890_, v_idx_884_);
if (v___x_891_ == 0)
{
v_x_885_ = v_tail_889_;
goto _start;
}
else
{
lean_object* v___x_893_; 
lean_inc(v_head_887_);
v___x_893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_893_, 0, v_head_887_);
return v___x_893_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0___boxed(lean_object* v_idx_894_, lean_object* v_x_895_){
_start:
{
lean_object* v_res_896_; 
v_res_896_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0(v_idx_894_, v_x_895_);
lean_dec(v_x_895_);
lean_dec_ref(v_idx_894_);
return v_res_896_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_writesOf(lean_object* v_f_897_, lean_object* v_idx_898_){
_start:
{
lean_object* v_params_899_; lean_object* v_writes_900_; lean_object* v___x_901_; 
v_params_899_ = lean_ctor_get(v_f_897_, 2);
v_writes_900_ = lean_ctor_get(v_f_897_, 4);
v___x_901_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0(v_idx_898_, v_params_899_);
if (lean_obj_tag(v___x_901_) == 0)
{
lean_object* v___x_902_; 
v___x_902_ = lean_box(0);
return v___x_902_;
}
else
{
lean_object* v_val_903_; lean_object* v_fst_904_; lean_object* v___x_905_; 
v_val_903_ = lean_ctor_get(v___x_901_, 0);
lean_inc(v_val_903_);
lean_dec_ref_known(v___x_901_, 1);
v_fst_904_ = lean_ctor_get(v_val_903_, 0);
lean_inc(v_fst_904_);
lean_dec(v_val_903_);
v___x_905_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1(v_fst_904_, v_writes_900_);
lean_dec(v_fst_904_);
if (lean_obj_tag(v___x_905_) == 0)
{
lean_object* v___x_906_; 
v___x_906_ = lean_box(0);
return v___x_906_;
}
else
{
lean_object* v_val_907_; lean_object* v___x_909_; uint8_t v_isShared_910_; uint8_t v_isSharedCheck_915_; 
v_val_907_ = lean_ctor_get(v___x_905_, 0);
v_isSharedCheck_915_ = !lean_is_exclusive(v___x_905_);
if (v_isSharedCheck_915_ == 0)
{
v___x_909_ = v___x_905_;
v_isShared_910_ = v_isSharedCheck_915_;
goto v_resetjp_908_;
}
else
{
lean_inc(v_val_907_);
lean_dec(v___x_905_);
v___x_909_ = lean_box(0);
v_isShared_910_ = v_isSharedCheck_915_;
goto v_resetjp_908_;
}
v_resetjp_908_:
{
lean_object* v_snd_911_; lean_object* v___x_913_; 
v_snd_911_ = lean_ctor_get(v_val_907_, 1);
lean_inc(v_snd_911_);
lean_dec(v_val_907_);
if (v_isShared_910_ == 0)
{
lean_ctor_set(v___x_909_, 0, v_snd_911_);
v___x_913_ = v___x_909_;
goto v_reusejp_912_;
}
else
{
lean_object* v_reuseFailAlloc_914_; 
v_reuseFailAlloc_914_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_914_, 0, v_snd_911_);
v___x_913_ = v_reuseFailAlloc_914_;
goto v_reusejp_912_;
}
v_reusejp_912_:
{
return v___x_913_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_writesOf___boxed(lean_object* v_f_916_, lean_object* v_idx_917_){
_start:
{
lean_object* v_res_918_; 
v_res_918_ = lp_honk_x2dproof_Honk_Verify_writesOf(v_f_916_, v_idx_917_);
lean_dec_ref(v_idx_917_);
lean_dec_ref(v_f_916_);
return v_res_918_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3(lean_object* v_fst_919_, lean_object* v_snd_920_, lean_object* v_x_921_){
_start:
{
if (lean_obj_tag(v_x_921_) == 0)
{
uint8_t v___x_922_; 
v___x_922_ = 0;
return v___x_922_;
}
else
{
lean_object* v_head_923_; lean_object* v_tail_924_; lean_object* v_fst_925_; lean_object* v_snd_926_; uint8_t v___x_927_; 
v_head_923_ = lean_ctor_get(v_x_921_, 0);
v_tail_924_ = lean_ctor_get(v_x_921_, 1);
v_fst_925_ = lean_ctor_get(v_head_923_, 0);
v_snd_926_ = lean_ctor_get(v_head_923_, 1);
v___x_927_ = lean_string_dec_eq(v_fst_925_, v_fst_919_);
if (v___x_927_ == 0)
{
v_x_921_ = v_tail_924_;
goto _start;
}
else
{
uint8_t v___x_929_; 
v___x_929_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v_snd_926_, v_snd_920_);
if (v___x_929_ == 0)
{
v_x_921_ = v_tail_924_;
goto _start;
}
else
{
return v___x_929_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3___boxed(lean_object* v_fst_931_, lean_object* v_snd_932_, lean_object* v_x_933_){
_start:
{
uint8_t v_res_934_; lean_object* v_r_935_; 
v_res_934_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3(v_fst_931_, v_snd_932_, v_x_933_);
lean_dec(v_x_933_);
lean_dec(v_snd_932_);
lean_dec_ref(v_fst_931_);
v_r_935_ = lean_box(v_res_934_);
return v_r_935_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(lean_object* v_site_936_, lean_object* v_x_937_){
_start:
{
if (lean_obj_tag(v_x_937_) == 0)
{
uint8_t v___x_938_; 
v___x_938_ = 1;
return v___x_938_;
}
else
{
lean_object* v_head_939_; lean_object* v_tail_940_; lean_object* v_fst_941_; lean_object* v_snd_942_; uint8_t v___x_943_; 
v_head_939_ = lean_ctor_get(v_x_937_, 0);
v_tail_940_ = lean_ctor_get(v_x_937_, 1);
v_fst_941_ = lean_ctor_get(v_head_939_, 0);
v_snd_942_ = lean_ctor_get(v_head_939_, 1);
v___x_943_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3(v_fst_941_, v_snd_942_, v_site_936_);
if (v___x_943_ == 0)
{
return v___x_943_;
}
else
{
v_x_937_ = v_tail_940_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4___boxed(lean_object* v_site_945_, lean_object* v_x_946_){
_start:
{
uint8_t v_res_947_; lean_object* v_r_948_; 
v_res_947_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(v_site_945_, v_x_946_);
lean_dec(v_x_946_);
lean_dec(v_site_945_);
v_r_948_ = lean_box(v_res_947_);
return v_r_948_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1(lean_object* v_x_949_){
_start:
{
if (lean_obj_tag(v_x_949_) == 0)
{
uint8_t v___x_950_; 
v___x_950_ = 0;
return v___x_950_;
}
else
{
lean_object* v_head_951_; lean_object* v_tail_952_; lean_object* v___x_953_; uint8_t v___x_954_; 
v_head_951_ = lean_ctor_get(v_x_949_, 0);
v_tail_952_ = lean_ctor_get(v_x_949_, 1);
v___x_953_ = lean_box(0);
v___x_954_ = lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0(v_head_951_, v___x_953_);
if (v___x_954_ == 0)
{
v_x_949_ = v_tail_952_;
goto _start;
}
else
{
return v___x_954_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1___boxed(lean_object* v_x_956_){
_start:
{
uint8_t v_res_957_; lean_object* v_r_958_; 
v_res_957_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1(v_x_956_);
lean_dec(v_x_956_);
v_r_958_ = lean_box(v_res_957_);
return v_r_958_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2(lean_object* v_val_963_, lean_object* v_st_964_, lean_object* v_a_965_, lean_object* v_a_966_){
_start:
{
if (lean_obj_tag(v_a_965_) == 0)
{
lean_object* v___x_967_; 
lean_dec_ref(v_st_964_);
v___x_967_ = lean_array_to_list(v_a_966_);
return v___x_967_;
}
else
{
lean_object* v_head_968_; lean_object* v_tail_969_; lean_object* v_val_971_; lean_object* v_fst_974_; lean_object* v_snd_975_; lean_object* v___x_976_; 
v_head_968_ = lean_ctor_get(v_a_965_, 0);
v_tail_969_ = lean_ctor_get(v_a_965_, 1);
v_fst_974_ = lean_ctor_get(v_head_968_, 0);
v_snd_975_ = lean_ctor_get(v_head_968_, 1);
v___x_976_ = lp_honk_x2dproof_Honk_Verify_writesOf(v_val_963_, v_fst_974_);
if (lean_obj_tag(v___x_976_) == 0)
{
uint8_t v___x_977_; 
v___x_977_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1(v_snd_975_);
if (v___x_977_ == 0)
{
lean_object* v_pos_978_; lean_object* v_header_979_; lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; 
v_pos_978_ = lean_ctor_get(v_st_964_, 2);
v_header_979_ = lean_ctor_get(v_val_963_, 1);
v___x_980_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__0));
lean_inc_ref(v_pos_978_);
v___x_981_ = lean_string_append(v_pos_978_, v___x_980_);
v___x_982_ = lean_string_append(v___x_981_, v_fst_974_);
v___x_983_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__1));
v___x_984_ = lean_string_append(v___x_982_, v___x_983_);
v___x_985_ = lean_string_append(v___x_984_, v_header_979_);
v___x_986_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__2));
v___x_987_ = lean_string_append(v___x_985_, v___x_986_);
v_val_971_ = v___x_987_;
goto v___jp_970_;
}
else
{
v_a_965_ = v_tail_969_;
goto _start;
}
}
else
{
lean_object* v_val_989_; uint8_t v___x_990_; 
v_val_989_ = lean_ctor_get(v___x_976_, 0);
lean_inc(v_val_989_);
lean_dec_ref_known(v___x_976_, 1);
v___x_990_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_writesLinked_spec__1(v_snd_975_, v_val_989_);
lean_dec(v_val_989_);
if (v___x_990_ == 0)
{
lean_object* v_pos_991_; lean_object* v_header_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; 
v_pos_991_ = lean_ctor_get(v_st_964_, 2);
v_header_992_ = lean_ctor_get(v_val_963_, 1);
v___x_993_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__0));
lean_inc_ref(v_pos_991_);
v___x_994_ = lean_string_append(v_pos_991_, v___x_993_);
v___x_995_ = lean_string_append(v___x_994_, v_fst_974_);
v___x_996_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__1));
v___x_997_ = lean_string_append(v___x_995_, v___x_996_);
v___x_998_ = lean_string_append(v___x_997_, v_header_992_);
v___x_999_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__3));
v___x_1000_ = lean_string_append(v___x_998_, v___x_999_);
v_val_971_ = v___x_1000_;
goto v___jp_970_;
}
else
{
v_a_965_ = v_tail_969_;
goto _start;
}
}
v___jp_970_:
{
lean_object* v___x_972_; 
v___x_972_ = lean_array_push(v_a_966_, v_val_971_);
v_a_965_ = v_tail_969_;
v_a_966_ = v___x_972_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___boxed(lean_object* v_val_1002_, lean_object* v_st_1003_, lean_object* v_a_1004_, lean_object* v_a_1005_){
_start:
{
lean_object* v_res_1006_; 
v_res_1006_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2(v_val_1002_, v_st_1003_, v_a_1004_, v_a_1005_);
lean_dec(v_a_1004_);
lean_dec_ref(v_val_1002_);
return v_res_1006_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4(lean_object* v_fid_1007_, lean_object* v_x_1008_){
_start:
{
if (lean_obj_tag(v_x_1008_) == 0)
{
lean_object* v___x_1009_; 
v___x_1009_ = lean_box(0);
return v___x_1009_;
}
else
{
lean_object* v_head_1010_; lean_object* v_tail_1011_; lean_object* v_fst_1012_; uint8_t v___x_1013_; 
v_head_1010_ = lean_ctor_get(v_x_1008_, 0);
v_tail_1011_ = lean_ctor_get(v_x_1008_, 1);
v_fst_1012_ = lean_ctor_get(v_head_1010_, 0);
v___x_1013_ = lean_string_dec_eq(v_fst_1012_, v_fid_1007_);
if (v___x_1013_ == 0)
{
v_x_1008_ = v_tail_1011_;
goto _start;
}
else
{
lean_object* v___x_1015_; 
lean_inc(v_head_1010_);
v___x_1015_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1015_, 0, v_head_1010_);
return v___x_1015_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4___boxed(lean_object* v_fid_1016_, lean_object* v_x_1017_){
_start:
{
lean_object* v_res_1018_; 
v_res_1018_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4(v_fid_1016_, v_x_1017_);
lean_dec(v_x_1017_);
lean_dec_ref(v_fid_1016_);
return v_res_1018_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0(lean_object* v_fid_1019_, lean_object* v_x_1020_){
_start:
{
if (lean_obj_tag(v_x_1020_) == 0)
{
lean_object* v___x_1021_; 
v___x_1021_ = lean_box(0);
return v___x_1021_;
}
else
{
lean_object* v_head_1022_; lean_object* v_tail_1023_; lean_object* v_id_1024_; uint8_t v___x_1025_; 
v_head_1022_ = lean_ctor_get(v_x_1020_, 0);
v_tail_1023_ = lean_ctor_get(v_x_1020_, 1);
v_id_1024_ = lean_ctor_get(v_head_1022_, 0);
v___x_1025_ = lean_string_dec_eq(v_id_1024_, v_fid_1019_);
if (v___x_1025_ == 0)
{
v_x_1020_ = v_tail_1023_;
goto _start;
}
else
{
lean_object* v___x_1027_; 
lean_inc(v_head_1022_);
v___x_1027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1027_, 0, v_head_1022_);
return v___x_1027_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0___boxed(lean_object* v_fid_1028_, lean_object* v_x_1029_){
_start:
{
lean_object* v_res_1030_; 
v_res_1030_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0(v_fid_1028_, v_x_1029_);
lean_dec(v_x_1029_);
lean_dec_ref(v_fid_1028_);
return v_res_1030_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_linkTo(lean_object* v_fns_1036_, lean_object* v_facts_1037_, lean_object* v_st_1038_, lean_object* v_fid_1039_){
_start:
{
lean_object* v___x_1040_; 
v___x_1040_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0(v_fid_1039_, v_fns_1036_);
if (lean_obj_tag(v___x_1040_) == 0)
{
lean_object* v_externs_1041_; uint8_t v___x_1042_; 
v_externs_1041_ = lean_ctor_get(v_facts_1037_, 5);
v___x_1042_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_fid_1039_, v_externs_1041_);
if (v___x_1042_ == 0)
{
lean_object* v_pos_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; 
v_pos_1043_ = lean_ctor_get(v_st_1038_, 2);
lean_inc_ref(v_pos_1043_);
lean_dec_ref(v_st_1038_);
v___x_1044_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__0));
v___x_1045_ = lean_string_append(v_pos_1043_, v___x_1044_);
v___x_1046_ = lean_string_append(v___x_1045_, v_fid_1039_);
v___x_1047_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__1));
v___x_1048_ = lean_string_append(v___x_1046_, v___x_1047_);
v___x_1049_ = lean_box(0);
v___x_1050_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1050_, 0, v___x_1048_);
lean_ctor_set(v___x_1050_, 1, v___x_1049_);
return v___x_1050_;
}
else
{
lean_object* v___x_1051_; 
lean_dec_ref(v_st_1038_);
v___x_1051_ = lean_box(0);
return v___x_1051_;
}
}
else
{
lean_object* v_val_1052_; lean_object* v_pos_1053_; lean_object* v_argws_1054_; lean_object* v_srcs_1055_; lean_object* v_srcs_1056_; lean_object* v___x_1057_; lean_object* v_ws_1058_; lean_object* v___y_1060_; lean_object* v___x_1086_; 
v_val_1052_ = lean_ctor_get(v___x_1040_, 0);
lean_inc(v_val_1052_);
lean_dec_ref_known(v___x_1040_, 1);
v_pos_1053_ = lean_ctor_get(v_st_1038_, 2);
lean_inc_ref(v_pos_1053_);
v_argws_1054_ = lean_ctor_get(v_st_1038_, 3);
lean_inc(v_argws_1054_);
v_srcs_1055_ = lean_ctor_get(v_st_1038_, 4);
lean_inc(v_srcs_1055_);
v_srcs_1056_ = lean_ctor_get(v_facts_1037_, 4);
v___x_1057_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v_ws_1058_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2(v_val_1052_, v_st_1038_, v_argws_1054_, v___x_1057_);
lean_dec(v_argws_1054_);
v___x_1086_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4(v_fid_1039_, v_srcs_1056_);
if (lean_obj_tag(v___x_1086_) == 0)
{
lean_object* v___x_1087_; 
v___x_1087_ = lean_box(0);
v___y_1060_ = v___x_1087_;
goto v___jp_1059_;
}
else
{
lean_object* v_val_1088_; lean_object* v_snd_1089_; 
v_val_1088_ = lean_ctor_get(v___x_1086_, 0);
lean_inc(v_val_1088_);
lean_dec_ref_known(v___x_1086_, 1);
v_snd_1089_ = lean_ctor_get(v_val_1088_, 1);
lean_inc(v_snd_1089_);
lean_dec(v_val_1088_);
v___y_1060_ = v_snd_1089_;
goto v___jp_1059_;
}
v___jp_1059_:
{
if (lean_obj_tag(v_srcs_1055_) == 0)
{
uint8_t v___x_1061_; 
v___x_1061_ = l_List_isEmpty___redArg(v___y_1060_);
lean_dec(v___y_1060_);
if (v___x_1061_ == 0)
{
lean_object* v_header_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; 
v_header_1062_ = lean_ctor_get(v_val_1052_, 1);
lean_inc_ref(v_header_1062_);
lean_dec(v_val_1052_);
v___x_1063_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__2));
v___x_1064_ = lean_string_append(v_pos_1053_, v___x_1063_);
v___x_1065_ = lean_string_append(v___x_1064_, v_header_1062_);
lean_dec_ref(v_header_1062_);
v___x_1066_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__3));
v___x_1067_ = lean_string_append(v___x_1065_, v___x_1066_);
v___x_1068_ = lean_box(0);
v___x_1069_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1069_, 0, v___x_1067_);
lean_ctor_set(v___x_1069_, 1, v___x_1068_);
v___x_1070_ = l_List_appendTR___redArg(v_ws_1058_, v___x_1069_);
return v___x_1070_;
}
else
{
lean_object* v___x_1071_; lean_object* v___x_1072_; 
lean_dec_ref(v_pos_1053_);
lean_dec(v_val_1052_);
v___x_1071_ = lean_box(0);
v___x_1072_ = l_List_appendTR___redArg(v_ws_1058_, v___x_1071_);
return v___x_1072_;
}
}
else
{
lean_object* v_val_1073_; uint8_t v___x_1074_; 
v_val_1073_ = lean_ctor_get(v_srcs_1055_, 0);
lean_inc(v_val_1073_);
lean_dec_ref_known(v_srcs_1055_, 1);
v___x_1074_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(v_val_1073_, v___y_1060_);
lean_dec(v___y_1060_);
lean_dec(v_val_1073_);
if (v___x_1074_ == 0)
{
lean_object* v_header_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; 
v_header_1075_ = lean_ctor_get(v_val_1052_, 1);
lean_inc_ref(v_header_1075_);
lean_dec(v_val_1052_);
v___x_1076_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__2));
v___x_1077_ = lean_string_append(v_pos_1053_, v___x_1076_);
v___x_1078_ = lean_string_append(v___x_1077_, v_header_1075_);
lean_dec_ref(v_header_1075_);
v___x_1079_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__4));
v___x_1080_ = lean_string_append(v___x_1078_, v___x_1079_);
v___x_1081_ = lean_box(0);
v___x_1082_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1082_, 0, v___x_1080_);
lean_ctor_set(v___x_1082_, 1, v___x_1081_);
v___x_1083_ = l_List_appendTR___redArg(v_ws_1058_, v___x_1082_);
return v___x_1083_;
}
else
{
lean_object* v___x_1084_; lean_object* v___x_1085_; 
lean_dec_ref(v_pos_1053_);
lean_dec(v_val_1052_);
v___x_1084_ = lean_box(0);
v___x_1085_ = l_List_appendTR___redArg(v_ws_1058_, v___x_1084_);
return v___x_1085_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_linkTo___boxed(lean_object* v_fns_1090_, lean_object* v_facts_1091_, lean_object* v_st_1092_, lean_object* v_fid_1093_){
_start:
{
lean_object* v_res_1094_; 
v_res_1094_ = lp_honk_x2dproof_Honk_Verify_linkTo(v_fns_1090_, v_facts_1091_, v_st_1092_, v_fid_1093_);
lean_dec_ref(v_fid_1093_);
lean_dec_ref(v_facts_1091_);
lean_dec(v_fns_1090_);
return v_res_1094_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3(lean_object* v_callee_1095_, lean_object* v_site_1096_){
_start:
{
uint8_t v___x_1097_; 
v___x_1097_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(v_site_1096_, v_callee_1095_);
return v___x_1097_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3___boxed(lean_object* v_callee_1098_, lean_object* v_site_1099_){
_start:
{
uint8_t v_res_1100_; lean_object* v_r_1101_; 
v_res_1100_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3(v_callee_1098_, v_site_1099_);
lean_dec(v_site_1099_);
lean_dec(v_callee_1098_);
v_r_1101_ = lean_box(v_res_1100_);
return v_r_1101_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(lean_object* v___x_1102_, lean_object* v_a_1103_, lean_object* v_a_1104_){
_start:
{
if (lean_obj_tag(v_a_1103_) == 0)
{
lean_object* v___x_1105_; 
v___x_1105_ = l_List_reverse___redArg(v_a_1104_);
return v___x_1105_;
}
else
{
lean_object* v_head_1106_; lean_object* v_tail_1107_; lean_object* v___x_1109_; uint8_t v_isShared_1110_; uint8_t v_isSharedCheck_1118_; 
v_head_1106_ = lean_ctor_get(v_a_1103_, 0);
v_tail_1107_ = lean_ctor_get(v_a_1103_, 1);
v_isSharedCheck_1118_ = !lean_is_exclusive(v_a_1103_);
if (v_isSharedCheck_1118_ == 0)
{
v___x_1109_ = v_a_1103_;
v_isShared_1110_ = v_isSharedCheck_1118_;
goto v_resetjp_1108_;
}
else
{
lean_inc(v_tail_1107_);
lean_inc(v_head_1106_);
lean_dec(v_a_1103_);
v___x_1109_ = lean_box(0);
v_isShared_1110_ = v_isSharedCheck_1118_;
goto v_resetjp_1108_;
}
v_resetjp_1108_:
{
lean_object* v_fst_1111_; uint8_t v___x_1112_; 
v_fst_1111_ = lean_ctor_get(v_head_1106_, 0);
v___x_1112_ = lean_string_dec_eq(v_fst_1111_, v___x_1102_);
if (v___x_1112_ == 0)
{
lean_del_object(v___x_1109_);
lean_dec(v_head_1106_);
v_a_1103_ = v_tail_1107_;
goto _start;
}
else
{
lean_object* v___x_1115_; 
if (v_isShared_1110_ == 0)
{
lean_ctor_set(v___x_1109_, 1, v_a_1104_);
v___x_1115_ = v___x_1109_;
goto v_reusejp_1114_;
}
else
{
lean_object* v_reuseFailAlloc_1117_; 
v_reuseFailAlloc_1117_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1117_, 0, v_head_1106_);
lean_ctor_set(v_reuseFailAlloc_1117_, 1, v_a_1104_);
v___x_1115_ = v_reuseFailAlloc_1117_;
goto v_reusejp_1114_;
}
v_reusejp_1114_:
{
v_a_1103_ = v_tail_1107_;
v_a_1104_ = v___x_1115_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1___boxed(lean_object* v___x_1119_, lean_object* v_a_1120_, lean_object* v_a_1121_){
_start:
{
lean_object* v_res_1122_; 
v_res_1122_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v___x_1119_, v_a_1120_, v_a_1121_);
lean_dec_ref(v___x_1119_);
return v_res_1122_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(lean_object* v_fns_1123_, lean_object* v_facts_1124_, lean_object* v_st_1125_, lean_object* v_a_1126_, lean_object* v_a_1127_){
_start:
{
if (lean_obj_tag(v_a_1126_) == 0)
{
lean_object* v___x_1128_; 
lean_dec_ref(v_st_1125_);
v___x_1128_ = lean_array_to_list(v_a_1127_);
return v___x_1128_;
}
else
{
lean_object* v_head_1129_; lean_object* v_tail_1130_; lean_object* v_snd_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; 
v_head_1129_ = lean_ctor_get(v_a_1126_, 0);
v_tail_1130_ = lean_ctor_get(v_a_1126_, 1);
v_snd_1131_ = lean_ctor_get(v_head_1129_, 1);
lean_inc_ref(v_st_1125_);
v___x_1132_ = lp_honk_x2dproof_Honk_Verify_linkTo(v_fns_1123_, v_facts_1124_, v_st_1125_, v_snd_1131_);
v___x_1133_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_1127_, v___x_1132_);
v_a_1126_ = v_tail_1130_;
v_a_1127_ = v___x_1133_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2___boxed(lean_object* v_fns_1135_, lean_object* v_facts_1136_, lean_object* v_st_1137_, lean_object* v_a_1138_, lean_object* v_a_1139_){
_start:
{
lean_object* v_res_1140_; 
v_res_1140_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fns_1135_, v_facts_1136_, v_st_1137_, v_a_1138_, v_a_1139_);
lean_dec(v_a_1138_);
lean_dec_ref(v_facts_1136_);
lean_dec(v_fns_1135_);
return v_res_1140_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(lean_object* v_i_1141_, lean_object* v_x_1142_){
_start:
{
if (lean_obj_tag(v_x_1142_) == 0)
{
uint8_t v___x_1143_; 
v___x_1143_ = 0;
return v___x_1143_;
}
else
{
lean_object* v_head_1144_; lean_object* v_tail_1145_; lean_object* v_fst_1146_; uint8_t v___x_1147_; 
v_head_1144_ = lean_ctor_get(v_x_1142_, 0);
v_tail_1145_ = lean_ctor_get(v_x_1142_, 1);
v_fst_1146_ = lean_ctor_get(v_head_1144_, 0);
v___x_1147_ = lean_string_dec_eq(v_fst_1146_, v_i_1141_);
if (v___x_1147_ == 0)
{
v_x_1142_ = v_tail_1145_;
goto _start;
}
else
{
return v___x_1147_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3___boxed(lean_object* v_i_1149_, lean_object* v_x_1150_){
_start:
{
uint8_t v_res_1151_; lean_object* v_r_1152_; 
v_res_1151_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(v_i_1149_, v_x_1150_);
lean_dec(v_x_1150_);
lean_dec_ref(v_i_1149_);
v_r_1152_ = lean_box(v_res_1151_);
return v_r_1152_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(lean_object* v_val_1155_, lean_object* v_st_1156_, lean_object* v_a_1157_, lean_object* v_a_1158_){
_start:
{
if (lean_obj_tag(v_a_1157_) == 0)
{
lean_object* v___x_1159_; 
lean_dec_ref(v_st_1156_);
v___x_1159_ = lean_array_to_list(v_a_1158_);
return v___x_1159_;
}
else
{
lean_object* v_head_1160_; lean_object* v_tail_1161_; uint8_t v___x_1162_; 
v_head_1160_ = lean_ctor_get(v_a_1157_, 0);
v_tail_1161_ = lean_ctor_get(v_a_1157_, 1);
v___x_1162_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(v_head_1160_, v_val_1155_);
if (v___x_1162_ == 0)
{
lean_object* v_pos_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; 
v_pos_1163_ = lean_ctor_get(v_st_1156_, 2);
v___x_1164_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__0));
lean_inc_ref(v_pos_1163_);
v___x_1165_ = lean_string_append(v_pos_1163_, v___x_1164_);
v___x_1166_ = lean_string_append(v___x_1165_, v_head_1160_);
v___x_1167_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__1));
v___x_1168_ = lean_string_append(v___x_1166_, v___x_1167_);
v___x_1169_ = lean_array_push(v_a_1158_, v___x_1168_);
v_a_1157_ = v_tail_1161_;
v_a_1158_ = v___x_1169_;
goto _start;
}
else
{
v_a_1157_ = v_tail_1161_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___boxed(lean_object* v_val_1172_, lean_object* v_st_1173_, lean_object* v_a_1174_, lean_object* v_a_1175_){
_start:
{
lean_object* v_res_1176_; 
v_res_1176_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_1172_, v_st_1173_, v_a_1174_, v_a_1175_);
lean_dec(v_a_1174_);
lean_dec(v_val_1172_);
return v_res_1176_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(lean_object* v_st_1177_, lean_object* v_a_1178_, lean_object* v_a_1179_){
_start:
{
if (lean_obj_tag(v_a_1178_) == 0)
{
lean_object* v___x_1180_; 
v___x_1180_ = l_List_reverse___redArg(v_a_1179_);
return v___x_1180_;
}
else
{
lean_object* v_head_1181_; lean_object* v_tail_1182_; lean_object* v___x_1184_; uint8_t v_isShared_1185_; uint8_t v_isSharedCheck_1192_; 
v_head_1181_ = lean_ctor_get(v_a_1178_, 0);
v_tail_1182_ = lean_ctor_get(v_a_1178_, 1);
v_isSharedCheck_1192_ = !lean_is_exclusive(v_a_1178_);
if (v_isSharedCheck_1192_ == 0)
{
v___x_1184_ = v_a_1178_;
v_isShared_1185_ = v_isSharedCheck_1192_;
goto v_resetjp_1183_;
}
else
{
lean_inc(v_tail_1182_);
lean_inc(v_head_1181_);
lean_dec(v_a_1178_);
v___x_1184_ = lean_box(0);
v_isShared_1185_ = v_isSharedCheck_1192_;
goto v_resetjp_1183_;
}
v_resetjp_1183_:
{
lean_object* v_caller_1186_; lean_object* v___x_1187_; lean_object* v___x_1189_; 
v_caller_1186_ = lean_ctor_get(v_st_1177_, 0);
lean_inc_ref(v_caller_1186_);
v___x_1187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1187_, 0, v_caller_1186_);
lean_ctor_set(v___x_1187_, 1, v_head_1181_);
if (v_isShared_1185_ == 0)
{
lean_ctor_set(v___x_1184_, 1, v_a_1179_);
lean_ctor_set(v___x_1184_, 0, v___x_1187_);
v___x_1189_ = v___x_1184_;
goto v_reusejp_1188_;
}
else
{
lean_object* v_reuseFailAlloc_1191_; 
v_reuseFailAlloc_1191_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1191_, 0, v___x_1187_);
lean_ctor_set(v_reuseFailAlloc_1191_, 1, v_a_1179_);
v___x_1189_ = v_reuseFailAlloc_1191_;
goto v_reusejp_1188_;
}
v_reusejp_1188_:
{
v_a_1178_ = v_tail_1182_;
v_a_1179_ = v___x_1189_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0___boxed(lean_object* v_st_1193_, lean_object* v_a_1194_, lean_object* v_a_1195_){
_start:
{
lean_object* v_res_1196_; 
v_res_1196_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_st_1193_, v_a_1194_, v_a_1195_);
lean_dec_ref(v_st_1193_);
return v_res_1196_;
}
}
static lean_object* _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__2(void){
_start:
{
lean_object* v___x_1199_; lean_object* v___x_1200_; 
v___x_1199_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__1));
v___x_1200_ = lean_string_utf8_byte_size(v___x_1199_);
return v___x_1200_;
}
}
static lean_object* _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__4(void){
_start:
{
lean_object* v___x_1202_; lean_object* v___x_1203_; 
v___x_1202_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__3));
v___x_1203_ = lean_string_utf8_byte_size(v___x_1202_);
return v___x_1203_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(lean_object* v_fns_1204_, lean_object* v_facts_1205_, lean_object* v_a_1206_, lean_object* v_a_1207_){
_start:
{
if (lean_obj_tag(v_a_1206_) == 0)
{
lean_object* v___x_1208_; 
lean_dec_ref(v_facts_1205_);
v___x_1208_ = lean_array_to_list(v_a_1207_);
return v___x_1208_;
}
else
{
lean_object* v_head_1209_; lean_object* v_tail_1210_; lean_object* v___y_1212_; lean_object* v_callee_1219_; lean_object* v_srcs_1220_; lean_object* v_lent_1221_; lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; uint8_t v___x_1245_; 
v_head_1209_ = lean_ctor_get(v_a_1206_, 0);
lean_inc(v_head_1209_);
v_tail_1210_ = lean_ctor_get(v_a_1206_, 1);
lean_inc(v_tail_1210_);
lean_dec_ref_known(v_a_1206_, 2);
v_callee_1219_ = lean_ctor_get(v_head_1209_, 1);
v_srcs_1220_ = lean_ctor_get(v_head_1209_, 4);
v_lent_1221_ = lean_ctor_get(v_head_1209_, 5);
v___x_1242_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__3));
v___x_1243_ = lean_string_utf8_byte_size(v_callee_1219_);
v___x_1244_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__4, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__4_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__4);
v___x_1245_ = lean_nat_dec_le(v___x_1244_, v___x_1243_);
if (v___x_1245_ == 0)
{
goto v___jp_1224_;
}
else
{
lean_object* v___x_1246_; uint8_t v___x_1247_; 
v___x_1246_ = lean_unsigned_to_nat(0u);
v___x_1247_ = lean_string_memcmp(v_callee_1219_, v___x_1242_, v___x_1246_, v___x_1246_, v___x_1244_);
if (v___x_1247_ == 0)
{
goto v___jp_1224_;
}
else
{
lean_object* v___x_1248_; 
v___x_1248_ = lean_box(0);
v___y_1212_ = v___x_1248_;
goto v___jp_1211_;
}
}
v___jp_1211_:
{
lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; 
lean_inc(v_head_1209_);
v___x_1213_ = lp_honk_x2dproof_Honk_Verify_locksMatch(v_head_1209_);
v___x_1214_ = l_List_appendTR___redArg(v___y_1212_, v___x_1213_);
v___x_1215_ = lean_box(0);
v___x_1216_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_head_1209_, v___x_1214_, v___x_1215_);
lean_dec(v_head_1209_);
v___x_1217_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_1207_, v___x_1216_);
v_a_1206_ = v_tail_1210_;
v_a_1207_ = v___x_1217_;
goto _start;
}
v___jp_1222_:
{
lean_object* v___x_1223_; 
lean_inc(v_head_1209_);
v___x_1223_ = lp_honk_x2dproof_Honk_Verify_linkTo(v_fns_1204_, v_facts_1205_, v_head_1209_, v_callee_1219_);
v___y_1212_ = v___x_1223_;
goto v___jp_1211_;
}
v___jp_1224_:
{
lean_object* v___x_1225_; uint8_t v___x_1226_; 
v___x_1225_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__0));
v___x_1226_ = lean_string_dec_eq(v_callee_1219_, v___x_1225_);
if (v___x_1226_ == 0)
{
lean_object* v___x_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; uint8_t v___x_1230_; 
v___x_1227_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__1));
v___x_1228_ = lean_string_utf8_byte_size(v_callee_1219_);
v___x_1229_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__2, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__2_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___closed__2);
v___x_1230_ = lean_nat_dec_le(v___x_1229_, v___x_1228_);
if (v___x_1230_ == 0)
{
goto v___jp_1222_;
}
else
{
lean_object* v___x_1231_; uint8_t v___x_1232_; 
v___x_1231_ = lean_unsigned_to_nat(0u);
v___x_1232_ = lean_string_memcmp(v_callee_1219_, v___x_1227_, v___x_1231_, v___x_1231_, v___x_1229_);
if (v___x_1232_ == 0)
{
goto v___jp_1222_;
}
else
{
lean_object* v_impls_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; 
v_impls_1233_ = lean_ctor_get(v_facts_1205_, 1);
v___x_1234_ = lean_box(0);
lean_inc(v_impls_1233_);
v___x_1235_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v_callee_1219_, v_impls_1233_, v___x_1234_);
v___x_1236_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_head_1209_);
v___x_1237_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fns_1204_, v_facts_1205_, v_head_1209_, v___x_1235_, v___x_1236_);
lean_dec(v___x_1235_);
v___y_1212_ = v___x_1237_;
goto v___jp_1211_;
}
}
}
else
{
if (lean_obj_tag(v_srcs_1220_) == 0)
{
lean_object* v___x_1238_; 
v___x_1238_ = lean_box(0);
v___y_1212_ = v___x_1238_;
goto v___jp_1211_;
}
else
{
lean_object* v_val_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; 
v_val_1239_ = lean_ctor_get(v_srcs_1220_, 0);
v___x_1240_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_head_1209_);
v___x_1241_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_1239_, v_head_1209_, v_lent_1221_, v___x_1240_);
v___y_1212_ = v___x_1241_;
goto v___jp_1211_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___boxed(lean_object* v_fns_1249_, lean_object* v_facts_1250_, lean_object* v_a_1251_, lean_object* v_a_1252_){
_start:
{
lean_object* v_res_1253_; 
v_res_1253_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(v_fns_1249_, v_facts_1250_, v_a_1251_, v_a_1252_);
lean_dec(v_fns_1249_);
return v_res_1253_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks(lean_object* v_ls_1256_, lean_object* v_fns_1257_, lean_object* v_facts_1258_){
_start:
{
lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; 
v___x_1259_ = lp_honk_x2dproof_Honk_Verify_sitesOf(v_ls_1256_);
v___x_1260_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkLinks___closed__0));
v___x_1261_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(v_fns_1257_, v_facts_1258_, v___x_1259_, v___x_1260_);
return v___x_1261_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___boxed(lean_object* v_ls_1262_, lean_object* v_fns_1263_, lean_object* v_facts_1264_){
_start:
{
lean_object* v_res_1265_; 
v_res_1265_ = lp_honk_x2dproof_Honk_Verify_checkLinks(v_ls_1262_, v_fns_1263_, v_facts_1264_);
lean_dec(v_fns_1263_);
lean_dec(v_ls_1262_);
return v_res_1265_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_honk_x2dproof_HonkProof_Verify(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_honk_x2dproof_HonkProof_VerifyLink(uint8_t builtin) {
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
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
