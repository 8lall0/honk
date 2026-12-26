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
lean_object* lp_honk_x2dproof_Honk_Verify_parsePath(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg_decEq(lean_object*, lean_object*);
uint8_t lp_honk_x2dproof_Honk_Verify_Seg_isIndex(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
uint8_t lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(lean_object*, lean_object*);
lean_object* l_List_getLast_x3f___redArg(lean_object*);
uint8_t lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_retOk_spec__1(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_posOf(lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_noPos(lean_object*);
lean_object* l_List_drop___redArg(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__5(lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__6(lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
uint8_t l_List_elem___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_List_isPrefixOf___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Option_instBEq_beq___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_List_any___redArg(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_List_all___redArg(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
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
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mut"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__4___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__4___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__1(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__0_value;
static lean_once_cell_t lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "argclo"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__1_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "argw"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__2 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__2_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "arg"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__3 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__3_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "huse"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__4 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__4_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "use"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__5 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__5_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "callsrc"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__6 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__6_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "fn"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__7 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__7_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "call"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__8 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__8_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "{"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__9 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__9_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__10 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__10_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__11 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__11_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "borrow"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__12 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__12_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hold"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__13 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__13_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "holdp"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__14 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__14_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "holds"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__15 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__15_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "capchange"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__16 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__16_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "let"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__17 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__17_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "assign"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__18 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__18_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hnew"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__19 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__19_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_sitesOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_sitesOf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__0_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__1_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_sitesOf___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0_value),((lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__1_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__2_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_sitesOf___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__2_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___closed__3 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__3_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "param"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_storesOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_storesOf___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_storesOf___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_storesOf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0_value),((lean_object*)&lp_honk_x2dproof_Honk_Verify_storesOf___closed__0_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_storesOf___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_storesOf___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesOf(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesOf___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_holdersOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_holdersOf___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_holdersOf___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_holdersOf(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_holdersOf___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_storeHeld(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storeHeld___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresOf_spec__2(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "fnlit"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_cloStoresOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresOf___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_cloStoresOf___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_cloStoresOf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_honk_x2dproof_Honk_Verify_cloStoresOf___closed__0_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresOf___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_cloStoresOf___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresOf(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresOf___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = ": a closure lent to this call stores a borrow of "};
static const lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " in "};
static const lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__1_value;
static const lean_string_object lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = ", and the caller does not hold it"};
static const lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__2 = (const lean_object*)&lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__2_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_cloStoresMatch_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresMatch(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = ": a function value may store argument "};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = ") in argument "};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__1_value;
static const lean_string_object lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "), and the caller does not hold it"};
static const lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__2 = (const lean_object*)&lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__2_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "f"};
static const lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "c"};
static const lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_dynStores(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_dynStores___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_storeHeld_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_storeHeld_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = ": the callee may store a borrow of argument "};
static const lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " in argument "};
static const lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesMatch(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesMatch___boxed(lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
static const lean_string_object lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "v"};
static const lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__0 = (const lean_object*)&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__0_value;
static const lean_string_object lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "i"};
static const lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__1 = (const lean_object*)&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__1_value;
static lean_once_cell_t lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2;
static const lean_string_object lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "b:"};
static const lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__3 = (const lean_object*)&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__3_value;
static lean_once_cell_t lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4;
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object lp_honk_x2dproof_Honk_Verify_checkLinks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_checkLinks___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_CloSt_err___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* lp_honk_x2dproof_Honk_Verify_CloSt_err___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_CloSt_err___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_CloSt_err(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_CloSt_err___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_aliases(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_aliases___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_changedSyms___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "change"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_changedSyms___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_changedSyms___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_changedSyms___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "cap"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_changedSyms___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_changedSyms___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_changedSyms(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloId(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloId___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4___boxed(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "o"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__0_value;
static lean_once_cell_t lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "a closure is not lent its capture "};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__2 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__2_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "a closure changes its capture "};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = " and does not say so"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "a closure that changes "};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = " is lent it to read, or not at all"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "|"};
static const lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10___boxed(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_Honk_Verify_cloLine___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "#own"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_cloLine___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_cloLine___closed__0_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_cloLine___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "a closure is passed to a call and its captures are not lent"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_cloLine___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_cloLine___closed__1_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_cloLine___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "a use of a closure the function does not have"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_cloLine___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_cloLine___closed__2_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_cloLine___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "a closure without an id"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_cloLine___closed__3 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_cloLine___closed__3_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_cloLine___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0_value),((lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_cloLine___closed__4 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_cloLine___closed__4_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_cloLine___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 76, .m_capacity = 76, .m_length = 75, .m_data = "a closure that changes its captures was lent, and the change is not written"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_cloLine___closed__5 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_cloLine___closed__5_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_cloLine___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "a change of a closure the call was not lent"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_cloLine___closed__6 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_cloLine___closed__6_value;
static const lean_string_object lp_honk_x2dproof_Honk_Verify_cloLine___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "a closure's call leaves out a capture it changes"};
static const lean_object* lp_honk_x2dproof_Honk_Verify_cloLine___closed__7 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_cloLine___closed__7_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloLine(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_checkClosures_spec__0(lean_object*, lean_object*);
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_checkClosures___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0_value),((lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_checkClosures___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_checkClosures___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_checkClosures___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 0, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_honk_x2dproof_Honk_Verify_checkClosures___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_checkClosures___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_checkClosures___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkClosures(lean_object*);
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
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__4(lean_object* v_head_325_, lean_object* v_head_326_, lean_object* v_head_327_, lean_object* v_head_328_, lean_object* v_tail_329_, lean_object* v_st_330_){
_start:
{
lean_object* v_caller_331_; lean_object* v_callee_332_; lean_object* v_pos_333_; lean_object* v_argws_334_; lean_object* v_srcs_335_; lean_object* v_lent_336_; lean_object* v_places_337_; lean_object* v_locks_338_; lean_object* v_flows_339_; lean_object* v_clos_340_; uint8_t v_used_341_; lean_object* v_reads_342_; lean_object* v_given_343_; lean_object* v_muts_344_; lean_object* v___x_346_; uint8_t v_isShared_347_; uint8_t v_isSharedCheck_371_; 
v_caller_331_ = lean_ctor_get(v_st_330_, 0);
v_callee_332_ = lean_ctor_get(v_st_330_, 1);
v_pos_333_ = lean_ctor_get(v_st_330_, 2);
v_argws_334_ = lean_ctor_get(v_st_330_, 3);
v_srcs_335_ = lean_ctor_get(v_st_330_, 4);
v_lent_336_ = lean_ctor_get(v_st_330_, 5);
v_places_337_ = lean_ctor_get(v_st_330_, 6);
v_locks_338_ = lean_ctor_get(v_st_330_, 7);
v_flows_339_ = lean_ctor_get(v_st_330_, 8);
v_clos_340_ = lean_ctor_get(v_st_330_, 9);
v_used_341_ = lean_ctor_get_uint8(v_st_330_, sizeof(void*)*13);
v_reads_342_ = lean_ctor_get(v_st_330_, 10);
v_given_343_ = lean_ctor_get(v_st_330_, 11);
v_muts_344_ = lean_ctor_get(v_st_330_, 12);
v_isSharedCheck_371_ = !lean_is_exclusive(v_st_330_);
if (v_isSharedCheck_371_ == 0)
{
v___x_346_ = v_st_330_;
v_isShared_347_ = v_isSharedCheck_371_;
goto v_resetjp_345_;
}
else
{
lean_inc(v_muts_344_);
lean_inc(v_given_343_);
lean_inc(v_reads_342_);
lean_inc(v_clos_340_);
lean_inc(v_flows_339_);
lean_inc(v_locks_338_);
lean_inc(v_places_337_);
lean_inc(v_lent_336_);
lean_inc(v_srcs_335_);
lean_inc(v_argws_334_);
lean_inc(v_pos_333_);
lean_inc(v_callee_332_);
lean_inc(v_caller_331_);
lean_dec(v_st_330_);
v___x_346_ = lean_box(0);
v_isShared_347_ = v_isSharedCheck_371_;
goto v_resetjp_345_;
}
v_resetjp_345_:
{
lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___y_354_; lean_object* v___y_355_; lean_object* v___y_361_; 
lean_inc_ref_n(v_head_325_, 2);
v___x_348_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_348_, 0, v_head_325_);
lean_ctor_set(v___x_348_, 1, v_lent_336_);
v___x_349_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_326_);
v___x_350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_350_, 0, v_head_327_);
lean_ctor_set(v___x_350_, 1, v___x_349_);
v___x_351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_351_, 0, v_head_325_);
lean_ctor_set(v___x_351_, 1, v___x_350_);
v___x_352_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_352_, 0, v___x_351_);
lean_ctor_set(v___x_352_, 1, v_places_337_);
if (lean_obj_tag(v_reads_342_) == 0)
{
lean_object* v___x_366_; 
v___x_366_ = lean_box(0);
v___y_361_ = v___x_366_;
goto v___jp_360_;
}
else
{
lean_object* v_val_367_; lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; 
v_val_367_ = lean_ctor_get(v_reads_342_, 0);
lean_inc(v_val_367_);
lean_inc_ref(v_head_325_);
v___x_368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_368_, 0, v_head_325_);
lean_ctor_set(v___x_368_, 1, v_val_367_);
v___x_369_ = lean_box(0);
v___x_370_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_370_, 0, v___x_368_);
lean_ctor_set(v___x_370_, 1, v___x_369_);
v___y_361_ = v___x_370_;
goto v___jp_360_;
}
v___jp_353_:
{
lean_object* v___x_356_; lean_object* v___x_358_; 
v___x_356_ = l_List_appendTR___redArg(v___y_355_, v_muts_344_);
if (v_isShared_347_ == 0)
{
lean_ctor_set(v___x_346_, 12, v___x_356_);
lean_ctor_set(v___x_346_, 11, v___y_354_);
lean_ctor_set(v___x_346_, 6, v___x_352_);
lean_ctor_set(v___x_346_, 5, v___x_348_);
v___x_358_ = v___x_346_;
goto v_reusejp_357_;
}
else
{
lean_object* v_reuseFailAlloc_359_; 
v_reuseFailAlloc_359_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_359_, 0, v_caller_331_);
lean_ctor_set(v_reuseFailAlloc_359_, 1, v_callee_332_);
lean_ctor_set(v_reuseFailAlloc_359_, 2, v_pos_333_);
lean_ctor_set(v_reuseFailAlloc_359_, 3, v_argws_334_);
lean_ctor_set(v_reuseFailAlloc_359_, 4, v_srcs_335_);
lean_ctor_set(v_reuseFailAlloc_359_, 5, v___x_348_);
lean_ctor_set(v_reuseFailAlloc_359_, 6, v___x_352_);
lean_ctor_set(v_reuseFailAlloc_359_, 7, v_locks_338_);
lean_ctor_set(v_reuseFailAlloc_359_, 8, v_flows_339_);
lean_ctor_set(v_reuseFailAlloc_359_, 9, v_clos_340_);
lean_ctor_set(v_reuseFailAlloc_359_, 10, v_reads_342_);
lean_ctor_set(v_reuseFailAlloc_359_, 11, v___y_354_);
lean_ctor_set(v_reuseFailAlloc_359_, 12, v___x_356_);
lean_ctor_set_uint8(v_reuseFailAlloc_359_, sizeof(void*)*13, v_used_341_);
v___x_358_ = v_reuseFailAlloc_359_;
goto v_reusejp_357_;
}
v_reusejp_357_:
{
return v___x_358_;
}
}
v___jp_360_:
{
lean_object* v___x_362_; lean_object* v___x_363_; uint8_t v___x_364_; 
v___x_362_ = l_List_appendTR___redArg(v___y_361_, v_given_343_);
v___x_363_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__4___closed__0));
v___x_364_ = lean_string_dec_eq(v_head_328_, v___x_363_);
if (v___x_364_ == 0)
{
lean_dec_ref(v_head_325_);
v___y_354_ = v___x_362_;
v___y_355_ = v_tail_329_;
goto v___jp_353_;
}
else
{
lean_object* v___x_365_; 
v___x_365_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_365_, 0, v_head_325_);
lean_ctor_set(v___x_365_, 1, v_tail_329_);
v___y_354_ = v___x_362_;
v___y_355_ = v___x_365_;
goto v___jp_353_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__4___boxed(lean_object* v_head_372_, lean_object* v_head_373_, lean_object* v_head_374_, lean_object* v_head_375_, lean_object* v_tail_376_, lean_object* v_st_377_){
_start:
{
lean_object* v_res_378_; 
v_res_378_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__4(v_head_372_, v_head_373_, v_head_374_, v_head_375_, v_tail_376_, v_st_377_);
lean_dec_ref(v_head_375_);
return v_res_378_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__5(lean_object* v_tail_379_, lean_object* v_head_380_, lean_object* v_head_381_, lean_object* v_head_382_, lean_object* v_st_383_){
_start:
{
lean_object* v_caller_384_; lean_object* v_callee_385_; lean_object* v_pos_386_; lean_object* v_argws_387_; lean_object* v_srcs_388_; lean_object* v_lent_389_; lean_object* v_places_390_; lean_object* v_locks_391_; lean_object* v_flows_392_; lean_object* v_clos_393_; uint8_t v_used_394_; lean_object* v_reads_395_; lean_object* v_given_396_; lean_object* v_muts_397_; lean_object* v___x_399_; uint8_t v_isShared_400_; uint8_t v_isSharedCheck_414_; 
v_caller_384_ = lean_ctor_get(v_st_383_, 0);
v_callee_385_ = lean_ctor_get(v_st_383_, 1);
v_pos_386_ = lean_ctor_get(v_st_383_, 2);
v_argws_387_ = lean_ctor_get(v_st_383_, 3);
v_srcs_388_ = lean_ctor_get(v_st_383_, 4);
v_lent_389_ = lean_ctor_get(v_st_383_, 5);
v_places_390_ = lean_ctor_get(v_st_383_, 6);
v_locks_391_ = lean_ctor_get(v_st_383_, 7);
v_flows_392_ = lean_ctor_get(v_st_383_, 8);
v_clos_393_ = lean_ctor_get(v_st_383_, 9);
v_used_394_ = lean_ctor_get_uint8(v_st_383_, sizeof(void*)*13);
v_reads_395_ = lean_ctor_get(v_st_383_, 10);
v_given_396_ = lean_ctor_get(v_st_383_, 11);
v_muts_397_ = lean_ctor_get(v_st_383_, 12);
v_isSharedCheck_414_ = !lean_is_exclusive(v_st_383_);
if (v_isSharedCheck_414_ == 0)
{
v___x_399_ = v_st_383_;
v_isShared_400_ = v_isSharedCheck_414_;
goto v_resetjp_398_;
}
else
{
lean_inc(v_muts_397_);
lean_inc(v_given_396_);
lean_inc(v_reads_395_);
lean_inc(v_clos_393_);
lean_inc(v_flows_392_);
lean_inc(v_locks_391_);
lean_inc(v_places_390_);
lean_inc(v_lent_389_);
lean_inc(v_srcs_388_);
lean_inc(v_argws_387_);
lean_inc(v_pos_386_);
lean_inc(v_callee_385_);
lean_inc(v_caller_384_);
lean_dec(v_st_383_);
v___x_399_ = lean_box(0);
v_isShared_400_ = v_isSharedCheck_414_;
goto v_resetjp_398_;
}
v_resetjp_398_:
{
lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_412_; 
v___x_401_ = lean_box(0);
v___x_402_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__6(v_tail_379_, v___x_401_);
lean_inc_ref_n(v_head_380_, 3);
v___x_403_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_403_, 0, v_head_380_);
lean_ctor_set(v___x_403_, 1, v___x_402_);
v___x_404_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_404_, 0, v___x_403_);
lean_ctor_set(v___x_404_, 1, v_argws_387_);
v___x_405_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_405_, 0, v_head_380_);
lean_ctor_set(v___x_405_, 1, v_lent_389_);
v___x_406_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_381_);
v___x_407_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_407_, 0, v_head_382_);
lean_ctor_set(v___x_407_, 1, v___x_406_);
v___x_408_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_408_, 0, v_head_380_);
lean_ctor_set(v___x_408_, 1, v___x_407_);
v___x_409_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_409_, 0, v___x_408_);
lean_ctor_set(v___x_409_, 1, v_places_390_);
v___x_410_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_410_, 0, v_head_380_);
lean_ctor_set(v___x_410_, 1, v_muts_397_);
if (v_isShared_400_ == 0)
{
lean_ctor_set(v___x_399_, 12, v___x_410_);
lean_ctor_set(v___x_399_, 6, v___x_409_);
lean_ctor_set(v___x_399_, 5, v___x_405_);
lean_ctor_set(v___x_399_, 3, v___x_404_);
v___x_412_ = v___x_399_;
goto v_reusejp_411_;
}
else
{
lean_object* v_reuseFailAlloc_413_; 
v_reuseFailAlloc_413_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_413_, 0, v_caller_384_);
lean_ctor_set(v_reuseFailAlloc_413_, 1, v_callee_385_);
lean_ctor_set(v_reuseFailAlloc_413_, 2, v_pos_386_);
lean_ctor_set(v_reuseFailAlloc_413_, 3, v___x_404_);
lean_ctor_set(v_reuseFailAlloc_413_, 4, v_srcs_388_);
lean_ctor_set(v_reuseFailAlloc_413_, 5, v___x_405_);
lean_ctor_set(v_reuseFailAlloc_413_, 6, v___x_409_);
lean_ctor_set(v_reuseFailAlloc_413_, 7, v_locks_391_);
lean_ctor_set(v_reuseFailAlloc_413_, 8, v_flows_392_);
lean_ctor_set(v_reuseFailAlloc_413_, 9, v_clos_393_);
lean_ctor_set(v_reuseFailAlloc_413_, 10, v_reads_395_);
lean_ctor_set(v_reuseFailAlloc_413_, 11, v_given_396_);
lean_ctor_set(v_reuseFailAlloc_413_, 12, v___x_410_);
lean_ctor_set_uint8(v_reuseFailAlloc_413_, sizeof(void*)*13, v_used_394_);
v___x_412_ = v_reuseFailAlloc_413_;
goto v_reusejp_411_;
}
v_reusejp_411_:
{
return v___x_412_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__3(lean_object* v_head_415_, lean_object* v_st_416_){
_start:
{
lean_object* v_caller_417_; lean_object* v_callee_418_; lean_object* v_pos_419_; lean_object* v_argws_420_; lean_object* v_srcs_421_; lean_object* v_lent_422_; lean_object* v_places_423_; lean_object* v_locks_424_; lean_object* v_flows_425_; lean_object* v_clos_426_; uint8_t v_used_427_; lean_object* v_given_428_; lean_object* v_muts_429_; lean_object* v___x_431_; uint8_t v_isShared_432_; uint8_t v_isSharedCheck_437_; 
v_caller_417_ = lean_ctor_get(v_st_416_, 0);
v_callee_418_ = lean_ctor_get(v_st_416_, 1);
v_pos_419_ = lean_ctor_get(v_st_416_, 2);
v_argws_420_ = lean_ctor_get(v_st_416_, 3);
v_srcs_421_ = lean_ctor_get(v_st_416_, 4);
v_lent_422_ = lean_ctor_get(v_st_416_, 5);
v_places_423_ = lean_ctor_get(v_st_416_, 6);
v_locks_424_ = lean_ctor_get(v_st_416_, 7);
v_flows_425_ = lean_ctor_get(v_st_416_, 8);
v_clos_426_ = lean_ctor_get(v_st_416_, 9);
v_used_427_ = lean_ctor_get_uint8(v_st_416_, sizeof(void*)*13);
v_given_428_ = lean_ctor_get(v_st_416_, 11);
v_muts_429_ = lean_ctor_get(v_st_416_, 12);
v_isSharedCheck_437_ = !lean_is_exclusive(v_st_416_);
if (v_isSharedCheck_437_ == 0)
{
lean_object* v_unused_438_; 
v_unused_438_ = lean_ctor_get(v_st_416_, 10);
lean_dec(v_unused_438_);
v___x_431_ = v_st_416_;
v_isShared_432_ = v_isSharedCheck_437_;
goto v_resetjp_430_;
}
else
{
lean_inc(v_muts_429_);
lean_inc(v_given_428_);
lean_inc(v_clos_426_);
lean_inc(v_flows_425_);
lean_inc(v_locks_424_);
lean_inc(v_places_423_);
lean_inc(v_lent_422_);
lean_inc(v_srcs_421_);
lean_inc(v_argws_420_);
lean_inc(v_pos_419_);
lean_inc(v_callee_418_);
lean_inc(v_caller_417_);
lean_dec(v_st_416_);
v___x_431_ = lean_box(0);
v_isShared_432_ = v_isSharedCheck_437_;
goto v_resetjp_430_;
}
v_resetjp_430_:
{
lean_object* v___x_433_; lean_object* v___x_435_; 
v___x_433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_433_, 0, v_head_415_);
if (v_isShared_432_ == 0)
{
lean_ctor_set(v___x_431_, 10, v___x_433_);
v___x_435_ = v___x_431_;
goto v_reusejp_434_;
}
else
{
lean_object* v_reuseFailAlloc_436_; 
v_reuseFailAlloc_436_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_436_, 0, v_caller_417_);
lean_ctor_set(v_reuseFailAlloc_436_, 1, v_callee_418_);
lean_ctor_set(v_reuseFailAlloc_436_, 2, v_pos_419_);
lean_ctor_set(v_reuseFailAlloc_436_, 3, v_argws_420_);
lean_ctor_set(v_reuseFailAlloc_436_, 4, v_srcs_421_);
lean_ctor_set(v_reuseFailAlloc_436_, 5, v_lent_422_);
lean_ctor_set(v_reuseFailAlloc_436_, 6, v_places_423_);
lean_ctor_set(v_reuseFailAlloc_436_, 7, v_locks_424_);
lean_ctor_set(v_reuseFailAlloc_436_, 8, v_flows_425_);
lean_ctor_set(v_reuseFailAlloc_436_, 9, v_clos_426_);
lean_ctor_set(v_reuseFailAlloc_436_, 10, v___x_433_);
lean_ctor_set(v_reuseFailAlloc_436_, 11, v_given_428_);
lean_ctor_set(v_reuseFailAlloc_436_, 12, v_muts_429_);
lean_ctor_set_uint8(v_reuseFailAlloc_436_, sizeof(void*)*13, v_used_427_);
v___x_435_ = v_reuseFailAlloc_436_;
goto v_reusejp_434_;
}
v_reusejp_434_:
{
return v___x_435_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__2(lean_object* v_head_439_, lean_object* v_st_440_){
_start:
{
lean_object* v_reads_441_; 
v_reads_441_ = lean_ctor_get(v_st_440_, 10);
if (lean_obj_tag(v_reads_441_) == 0)
{
return v_st_440_;
}
else
{
lean_object* v_caller_442_; lean_object* v_callee_443_; lean_object* v_pos_444_; lean_object* v_argws_445_; lean_object* v_srcs_446_; lean_object* v_lent_447_; lean_object* v_places_448_; lean_object* v_locks_449_; lean_object* v_flows_450_; lean_object* v_clos_451_; uint8_t v_used_452_; lean_object* v_given_453_; lean_object* v_muts_454_; lean_object* v_val_455_; uint8_t v___x_456_; 
v_caller_442_ = lean_ctor_get(v_st_440_, 0);
v_callee_443_ = lean_ctor_get(v_st_440_, 1);
v_pos_444_ = lean_ctor_get(v_st_440_, 2);
v_argws_445_ = lean_ctor_get(v_st_440_, 3);
v_srcs_446_ = lean_ctor_get(v_st_440_, 4);
v_lent_447_ = lean_ctor_get(v_st_440_, 5);
v_places_448_ = lean_ctor_get(v_st_440_, 6);
v_locks_449_ = lean_ctor_get(v_st_440_, 7);
v_flows_450_ = lean_ctor_get(v_st_440_, 8);
v_clos_451_ = lean_ctor_get(v_st_440_, 9);
v_used_452_ = lean_ctor_get_uint8(v_st_440_, sizeof(void*)*13);
v_given_453_ = lean_ctor_get(v_st_440_, 11);
v_muts_454_ = lean_ctor_get(v_st_440_, 12);
v_val_455_ = lean_ctor_get(v_reads_441_, 0);
v___x_456_ = lean_string_dec_eq(v_val_455_, v_head_439_);
if (v___x_456_ == 0)
{
lean_object* v___x_458_; uint8_t v_isShared_459_; uint8_t v_isSharedCheck_464_; 
lean_inc(v_muts_454_);
lean_inc(v_given_453_);
lean_inc(v_clos_451_);
lean_inc(v_flows_450_);
lean_inc(v_locks_449_);
lean_inc(v_places_448_);
lean_inc(v_lent_447_);
lean_inc(v_srcs_446_);
lean_inc(v_argws_445_);
lean_inc_ref(v_pos_444_);
lean_inc_ref(v_callee_443_);
lean_inc_ref(v_caller_442_);
v_isSharedCheck_464_ = !lean_is_exclusive(v_st_440_);
if (v_isSharedCheck_464_ == 0)
{
lean_object* v_unused_465_; lean_object* v_unused_466_; lean_object* v_unused_467_; lean_object* v_unused_468_; lean_object* v_unused_469_; lean_object* v_unused_470_; lean_object* v_unused_471_; lean_object* v_unused_472_; lean_object* v_unused_473_; lean_object* v_unused_474_; lean_object* v_unused_475_; lean_object* v_unused_476_; lean_object* v_unused_477_; 
v_unused_465_ = lean_ctor_get(v_st_440_, 12);
lean_dec(v_unused_465_);
v_unused_466_ = lean_ctor_get(v_st_440_, 11);
lean_dec(v_unused_466_);
v_unused_467_ = lean_ctor_get(v_st_440_, 10);
lean_dec(v_unused_467_);
v_unused_468_ = lean_ctor_get(v_st_440_, 9);
lean_dec(v_unused_468_);
v_unused_469_ = lean_ctor_get(v_st_440_, 8);
lean_dec(v_unused_469_);
v_unused_470_ = lean_ctor_get(v_st_440_, 7);
lean_dec(v_unused_470_);
v_unused_471_ = lean_ctor_get(v_st_440_, 6);
lean_dec(v_unused_471_);
v_unused_472_ = lean_ctor_get(v_st_440_, 5);
lean_dec(v_unused_472_);
v_unused_473_ = lean_ctor_get(v_st_440_, 4);
lean_dec(v_unused_473_);
v_unused_474_ = lean_ctor_get(v_st_440_, 3);
lean_dec(v_unused_474_);
v_unused_475_ = lean_ctor_get(v_st_440_, 2);
lean_dec(v_unused_475_);
v_unused_476_ = lean_ctor_get(v_st_440_, 1);
lean_dec(v_unused_476_);
v_unused_477_ = lean_ctor_get(v_st_440_, 0);
lean_dec(v_unused_477_);
v___x_458_ = v_st_440_;
v_isShared_459_ = v_isSharedCheck_464_;
goto v_resetjp_457_;
}
else
{
lean_dec(v_st_440_);
v___x_458_ = lean_box(0);
v_isShared_459_ = v_isSharedCheck_464_;
goto v_resetjp_457_;
}
v_resetjp_457_:
{
lean_object* v___x_460_; lean_object* v___x_462_; 
v___x_460_ = lean_box(0);
if (v_isShared_459_ == 0)
{
lean_ctor_set(v___x_458_, 10, v___x_460_);
v___x_462_ = v___x_458_;
goto v_reusejp_461_;
}
else
{
lean_object* v_reuseFailAlloc_463_; 
v_reuseFailAlloc_463_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_463_, 0, v_caller_442_);
lean_ctor_set(v_reuseFailAlloc_463_, 1, v_callee_443_);
lean_ctor_set(v_reuseFailAlloc_463_, 2, v_pos_444_);
lean_ctor_set(v_reuseFailAlloc_463_, 3, v_argws_445_);
lean_ctor_set(v_reuseFailAlloc_463_, 4, v_srcs_446_);
lean_ctor_set(v_reuseFailAlloc_463_, 5, v_lent_447_);
lean_ctor_set(v_reuseFailAlloc_463_, 6, v_places_448_);
lean_ctor_set(v_reuseFailAlloc_463_, 7, v_locks_449_);
lean_ctor_set(v_reuseFailAlloc_463_, 8, v_flows_450_);
lean_ctor_set(v_reuseFailAlloc_463_, 9, v_clos_451_);
lean_ctor_set(v_reuseFailAlloc_463_, 10, v___x_460_);
lean_ctor_set(v_reuseFailAlloc_463_, 11, v_given_453_);
lean_ctor_set(v_reuseFailAlloc_463_, 12, v_muts_454_);
lean_ctor_set_uint8(v_reuseFailAlloc_463_, sizeof(void*)*13, v_used_452_);
v___x_462_ = v_reuseFailAlloc_463_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
return v___x_462_;
}
}
}
else
{
return v_st_440_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__2___boxed(lean_object* v_head_478_, lean_object* v_st_479_){
_start:
{
lean_object* v_res_480_; 
v_res_480_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__2(v_head_478_, v_st_479_);
lean_dec_ref(v_head_478_);
return v_res_480_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__1(lean_object* v_tail_481_, lean_object* v_s_482_){
_start:
{
lean_object* v_caller_483_; lean_object* v_callee_484_; lean_object* v_pos_485_; lean_object* v_argws_486_; lean_object* v_lent_487_; lean_object* v_places_488_; lean_object* v_locks_489_; lean_object* v_flows_490_; lean_object* v_clos_491_; uint8_t v_used_492_; lean_object* v_reads_493_; lean_object* v_given_494_; lean_object* v_muts_495_; lean_object* v___x_497_; uint8_t v_isShared_498_; uint8_t v_isSharedCheck_505_; 
v_caller_483_ = lean_ctor_get(v_s_482_, 0);
v_callee_484_ = lean_ctor_get(v_s_482_, 1);
v_pos_485_ = lean_ctor_get(v_s_482_, 2);
v_argws_486_ = lean_ctor_get(v_s_482_, 3);
v_lent_487_ = lean_ctor_get(v_s_482_, 5);
v_places_488_ = lean_ctor_get(v_s_482_, 6);
v_locks_489_ = lean_ctor_get(v_s_482_, 7);
v_flows_490_ = lean_ctor_get(v_s_482_, 8);
v_clos_491_ = lean_ctor_get(v_s_482_, 9);
v_used_492_ = lean_ctor_get_uint8(v_s_482_, sizeof(void*)*13);
v_reads_493_ = lean_ctor_get(v_s_482_, 10);
v_given_494_ = lean_ctor_get(v_s_482_, 11);
v_muts_495_ = lean_ctor_get(v_s_482_, 12);
v_isSharedCheck_505_ = !lean_is_exclusive(v_s_482_);
if (v_isSharedCheck_505_ == 0)
{
lean_object* v_unused_506_; 
v_unused_506_ = lean_ctor_get(v_s_482_, 4);
lean_dec(v_unused_506_);
v___x_497_ = v_s_482_;
v_isShared_498_ = v_isSharedCheck_505_;
goto v_resetjp_496_;
}
else
{
lean_inc(v_muts_495_);
lean_inc(v_given_494_);
lean_inc(v_reads_493_);
lean_inc(v_clos_491_);
lean_inc(v_flows_490_);
lean_inc(v_locks_489_);
lean_inc(v_places_488_);
lean_inc(v_lent_487_);
lean_inc(v_argws_486_);
lean_inc(v_pos_485_);
lean_inc(v_callee_484_);
lean_inc(v_caller_483_);
lean_dec(v_s_482_);
v___x_497_ = lean_box(0);
v_isShared_498_ = v_isSharedCheck_505_;
goto v_resetjp_496_;
}
v_resetjp_496_:
{
lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_503_; 
v___x_499_ = lean_box(0);
v___x_500_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__5(v_tail_481_, v___x_499_);
v___x_501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_501_, 0, v___x_500_);
if (v_isShared_498_ == 0)
{
lean_ctor_set(v___x_497_, 4, v___x_501_);
v___x_503_ = v___x_497_;
goto v_reusejp_502_;
}
else
{
lean_object* v_reuseFailAlloc_504_; 
v_reuseFailAlloc_504_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_504_, 0, v_caller_483_);
lean_ctor_set(v_reuseFailAlloc_504_, 1, v_callee_484_);
lean_ctor_set(v_reuseFailAlloc_504_, 2, v_pos_485_);
lean_ctor_set(v_reuseFailAlloc_504_, 3, v_argws_486_);
lean_ctor_set(v_reuseFailAlloc_504_, 4, v___x_501_);
lean_ctor_set(v_reuseFailAlloc_504_, 5, v_lent_487_);
lean_ctor_set(v_reuseFailAlloc_504_, 6, v_places_488_);
lean_ctor_set(v_reuseFailAlloc_504_, 7, v_locks_489_);
lean_ctor_set(v_reuseFailAlloc_504_, 8, v_flows_490_);
lean_ctor_set(v_reuseFailAlloc_504_, 9, v_clos_491_);
lean_ctor_set(v_reuseFailAlloc_504_, 10, v_reads_493_);
lean_ctor_set(v_reuseFailAlloc_504_, 11, v_given_494_);
lean_ctor_set(v_reuseFailAlloc_504_, 12, v_muts_495_);
lean_ctor_set_uint8(v_reuseFailAlloc_504_, sizeof(void*)*13, v_used_492_);
v___x_503_ = v_reuseFailAlloc_504_;
goto v_reusejp_502_;
}
v_reusejp_502_:
{
return v___x_503_;
}
}
}
}
static lean_object* _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1(void){
_start:
{
lean_object* v___x_508_; lean_object* v___x_509_; 
v___x_508_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__0));
v___x_509_ = lean_string_utf8_byte_size(v___x_508_);
return v___x_509_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(lean_object* v_x_510_){
_start:
{
if (lean_obj_tag(v_x_510_) == 0)
{
lean_object* v___x_511_; 
v___x_511_ = lean_box(0);
return v___x_511_;
}
else
{
lean_object* v_head_512_; lean_object* v_tail_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; uint8_t v___x_517_; 
v_head_512_ = lean_ctor_get(v_x_510_, 0);
v_tail_513_ = lean_ctor_get(v_x_510_, 1);
v___x_514_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__0));
v___x_515_ = lean_string_utf8_byte_size(v_head_512_);
v___x_516_ = lean_obj_once(&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1, &lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1_once, _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1);
v___x_517_ = lean_nat_dec_le(v___x_516_, v___x_515_);
if (v___x_517_ == 0)
{
v_x_510_ = v_tail_513_;
goto _start;
}
else
{
lean_object* v___x_519_; uint8_t v___x_520_; 
v___x_519_ = lean_unsigned_to_nat(0u);
v___x_520_ = lean_string_memcmp(v_head_512_, v___x_514_, v___x_519_, v___x_519_, v___x_516_);
if (v___x_520_ == 0)
{
v_x_510_ = v_tail_513_;
goto _start;
}
else
{
lean_object* v___x_522_; 
lean_inc(v_head_512_);
v___x_522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_522_, 0, v_head_512_);
return v___x_522_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___boxed(lean_object* v_x_523_){
_start:
{
lean_object* v_res_524_; 
v_res_524_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_x_523_);
lean_dec(v_x_523_);
return v_res_524_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__0(lean_object* v_head_525_, lean_object* v_header_526_, lean_object* v_st_527_){
_start:
{
lean_object* v_caller_528_; lean_object* v_callee_529_; lean_object* v_pos_530_; lean_object* v_argws_531_; lean_object* v_srcs_532_; lean_object* v_lent_533_; lean_object* v_places_534_; lean_object* v_locks_535_; lean_object* v_flows_536_; lean_object* v_clos_537_; uint8_t v_used_538_; lean_object* v_reads_539_; lean_object* v_given_540_; lean_object* v_muts_541_; lean_object* v___x_543_; uint8_t v_isShared_544_; uint8_t v_isSharedCheck_553_; 
v_caller_528_ = lean_ctor_get(v_st_527_, 0);
v_callee_529_ = lean_ctor_get(v_st_527_, 1);
v_pos_530_ = lean_ctor_get(v_st_527_, 2);
v_argws_531_ = lean_ctor_get(v_st_527_, 3);
v_srcs_532_ = lean_ctor_get(v_st_527_, 4);
v_lent_533_ = lean_ctor_get(v_st_527_, 5);
v_places_534_ = lean_ctor_get(v_st_527_, 6);
v_locks_535_ = lean_ctor_get(v_st_527_, 7);
v_flows_536_ = lean_ctor_get(v_st_527_, 8);
v_clos_537_ = lean_ctor_get(v_st_527_, 9);
v_used_538_ = lean_ctor_get_uint8(v_st_527_, sizeof(void*)*13);
v_reads_539_ = lean_ctor_get(v_st_527_, 10);
v_given_540_ = lean_ctor_get(v_st_527_, 11);
v_muts_541_ = lean_ctor_get(v_st_527_, 12);
v_isSharedCheck_553_ = !lean_is_exclusive(v_st_527_);
if (v_isSharedCheck_553_ == 0)
{
v___x_543_ = v_st_527_;
v_isShared_544_ = v_isSharedCheck_553_;
goto v_resetjp_542_;
}
else
{
lean_inc(v_muts_541_);
lean_inc(v_given_540_);
lean_inc(v_reads_539_);
lean_inc(v_clos_537_);
lean_inc(v_flows_536_);
lean_inc(v_locks_535_);
lean_inc(v_places_534_);
lean_inc(v_lent_533_);
lean_inc(v_srcs_532_);
lean_inc(v_argws_531_);
lean_inc(v_pos_530_);
lean_inc(v_callee_529_);
lean_inc(v_caller_528_);
lean_dec(v_st_527_);
v___x_543_ = lean_box(0);
v_isShared_544_ = v_isSharedCheck_553_;
goto v_resetjp_542_;
}
v_resetjp_542_:
{
lean_object* v___y_546_; lean_object* v___x_551_; 
v___x_551_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_head_525_);
if (lean_obj_tag(v___x_551_) == 0)
{
v___y_546_ = v_header_526_;
goto v___jp_545_;
}
else
{
lean_object* v_val_552_; 
lean_dec_ref(v_header_526_);
v_val_552_ = lean_ctor_get(v___x_551_, 0);
lean_inc(v_val_552_);
lean_dec_ref_known(v___x_551_, 1);
v___y_546_ = v_val_552_;
goto v___jp_545_;
}
v___jp_545_:
{
lean_object* v___x_547_; lean_object* v___x_549_; 
v___x_547_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_547_, 0, v___y_546_);
lean_ctor_set(v___x_547_, 1, v_clos_537_);
if (v_isShared_544_ == 0)
{
lean_ctor_set(v___x_543_, 9, v___x_547_);
v___x_549_ = v___x_543_;
goto v_reusejp_548_;
}
else
{
lean_object* v_reuseFailAlloc_550_; 
v_reuseFailAlloc_550_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_550_, 0, v_caller_528_);
lean_ctor_set(v_reuseFailAlloc_550_, 1, v_callee_529_);
lean_ctor_set(v_reuseFailAlloc_550_, 2, v_pos_530_);
lean_ctor_set(v_reuseFailAlloc_550_, 3, v_argws_531_);
lean_ctor_set(v_reuseFailAlloc_550_, 4, v_srcs_532_);
lean_ctor_set(v_reuseFailAlloc_550_, 5, v_lent_533_);
lean_ctor_set(v_reuseFailAlloc_550_, 6, v_places_534_);
lean_ctor_set(v_reuseFailAlloc_550_, 7, v_locks_535_);
lean_ctor_set(v_reuseFailAlloc_550_, 8, v_flows_536_);
lean_ctor_set(v_reuseFailAlloc_550_, 9, v___x_547_);
lean_ctor_set(v_reuseFailAlloc_550_, 10, v_reads_539_);
lean_ctor_set(v_reuseFailAlloc_550_, 11, v_given_540_);
lean_ctor_set(v_reuseFailAlloc_550_, 12, v_muts_541_);
lean_ctor_set_uint8(v_reuseFailAlloc_550_, sizeof(void*)*13, v_used_538_);
v___x_549_ = v_reuseFailAlloc_550_;
goto v_reusejp_548_;
}
v_reusejp_548_:
{
return v___x_549_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__0___boxed(lean_object* v_head_554_, lean_object* v_header_555_, lean_object* v_st_556_){
_start:
{
lean_object* v_res_557_; 
v_res_557_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__0(v_head_554_, v_header_555_, v_st_556_);
lean_dec(v_head_554_);
return v_res_557_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg(lean_object* v_as_x27_578_, lean_object* v_b_579_){
_start:
{
if (lean_obj_tag(v_as_x27_578_) == 0)
{
return v_b_579_;
}
else
{
lean_object* v_snd_580_; lean_object* v_snd_581_; lean_object* v_snd_582_; lean_object* v_head_583_; lean_object* v_tail_584_; lean_object* v_fst_585_; lean_object* v___x_587_; uint8_t v_isShared_588_; uint8_t v_isSharedCheck_1242_; 
v_snd_580_ = lean_ctor_get(v_b_579_, 1);
lean_inc(v_snd_580_);
v_snd_581_ = lean_ctor_get(v_snd_580_, 1);
lean_inc(v_snd_581_);
v_snd_582_ = lean_ctor_get(v_snd_581_, 1);
lean_inc(v_snd_582_);
v_head_583_ = lean_ctor_get(v_as_x27_578_, 0);
v_tail_584_ = lean_ctor_get(v_as_x27_578_, 1);
v_fst_585_ = lean_ctor_get(v_b_579_, 0);
v_isSharedCheck_1242_ = !lean_is_exclusive(v_b_579_);
if (v_isSharedCheck_1242_ == 0)
{
lean_object* v_unused_1243_; 
v_unused_1243_ = lean_ctor_get(v_b_579_, 1);
lean_dec(v_unused_1243_);
v___x_587_ = v_b_579_;
v_isShared_588_ = v_isSharedCheck_1242_;
goto v_resetjp_586_;
}
else
{
lean_inc(v_fst_585_);
lean_dec(v_b_579_);
v___x_587_ = lean_box(0);
v_isShared_588_ = v_isSharedCheck_1242_;
goto v_resetjp_586_;
}
v_resetjp_586_:
{
lean_object* v_fst_589_; lean_object* v___x_591_; uint8_t v_isShared_592_; uint8_t v_isSharedCheck_1240_; 
v_fst_589_ = lean_ctor_get(v_snd_580_, 0);
v_isSharedCheck_1240_ = !lean_is_exclusive(v_snd_580_);
if (v_isSharedCheck_1240_ == 0)
{
lean_object* v_unused_1241_; 
v_unused_1241_ = lean_ctor_get(v_snd_580_, 1);
lean_dec(v_unused_1241_);
v___x_591_ = v_snd_580_;
v_isShared_592_ = v_isSharedCheck_1240_;
goto v_resetjp_590_;
}
else
{
lean_inc(v_fst_589_);
lean_dec(v_snd_580_);
v___x_591_ = lean_box(0);
v_isShared_592_ = v_isSharedCheck_1240_;
goto v_resetjp_590_;
}
v_resetjp_590_:
{
lean_object* v_fst_593_; lean_object* v___x_595_; uint8_t v_isShared_596_; uint8_t v_isSharedCheck_1238_; 
v_fst_593_ = lean_ctor_get(v_snd_581_, 0);
v_isSharedCheck_1238_ = !lean_is_exclusive(v_snd_581_);
if (v_isSharedCheck_1238_ == 0)
{
lean_object* v_unused_1239_; 
v_unused_1239_ = lean_ctor_get(v_snd_581_, 1);
lean_dec(v_unused_1239_);
v___x_595_ = v_snd_581_;
v_isShared_596_ = v_isSharedCheck_1238_;
goto v_resetjp_594_;
}
else
{
lean_inc(v_fst_593_);
lean_dec(v_snd_581_);
v___x_595_ = lean_box(0);
v_isShared_596_ = v_isSharedCheck_1238_;
goto v_resetjp_594_;
}
v_resetjp_594_:
{
lean_object* v_fst_597_; lean_object* v_snd_598_; lean_object* v___x_600_; uint8_t v_isShared_601_; uint8_t v_isSharedCheck_1237_; 
v_fst_597_ = lean_ctor_get(v_snd_582_, 0);
v_snd_598_ = lean_ctor_get(v_snd_582_, 1);
v_isSharedCheck_1237_ = !lean_is_exclusive(v_snd_582_);
if (v_isSharedCheck_1237_ == 0)
{
v___x_600_ = v_snd_582_;
v_isShared_601_ = v_isSharedCheck_1237_;
goto v_resetjp_599_;
}
else
{
lean_inc(v_snd_598_);
lean_inc(v_fst_597_);
lean_dec(v_snd_582_);
v___x_600_ = lean_box(0);
v_isShared_601_ = v_isSharedCheck_1237_;
goto v_resetjp_599_;
}
v_resetjp_599_:
{
lean_object* v___y_603_; lean_object* v___y_604_; lean_object* v_header_624_; lean_object* v_pending_625_; lean_object* v_stack_626_; lean_object* v___f_627_; lean_object* v___x_628_; lean_object* v___y_630_; lean_object* v___y_631_; lean_object* v_out_786_; lean_object* v_last_787_; 
v_header_624_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0));
v_pending_625_ = lean_box(0);
v_stack_626_ = lean_box(0);
lean_inc_n(v_head_583_, 2);
v___f_627_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_627_, 0, v_head_583_);
lean_closure_set(v___f_627_, 1, v_header_624_);
v___x_628_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_583_);
if (lean_obj_tag(v_snd_598_) == 0)
{
v_out_786_ = v_fst_585_;
v_last_787_ = v_snd_598_;
goto v___jp_785_;
}
else
{
lean_object* v_val_876_; 
v_val_876_ = lean_ctor_get(v_snd_598_, 0);
lean_inc(v_val_876_);
if (lean_obj_tag(v___x_628_) == 1)
{
lean_object* v_head_879_; lean_object* v_tail_880_; lean_object* v___x_881_; uint8_t v___x_882_; 
v_head_879_ = lean_ctor_get(v___x_628_, 0);
lean_inc(v_head_879_);
v_tail_880_ = lean_ctor_get(v___x_628_, 1);
lean_inc(v_tail_880_);
v___x_881_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__12));
v___x_882_ = lean_string_dec_eq(v_head_879_, v___x_881_);
if (v___x_882_ == 0)
{
lean_object* v___x_883_; uint8_t v___x_884_; 
v___x_883_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__13));
v___x_884_ = lean_string_dec_eq(v_head_879_, v___x_883_);
if (v___x_884_ == 0)
{
lean_object* v___x_885_; uint8_t v___x_886_; 
v___x_885_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__14));
v___x_886_ = lean_string_dec_eq(v_head_879_, v___x_885_);
if (v___x_886_ == 0)
{
lean_object* v___x_887_; uint8_t v___x_888_; 
v___x_887_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__15));
v___x_888_ = lean_string_dec_eq(v_head_879_, v___x_887_);
if (v___x_888_ == 0)
{
lean_object* v___x_889_; uint8_t v___x_890_; 
v___x_889_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__4));
v___x_890_ = lean_string_dec_eq(v_head_879_, v___x_889_);
if (v___x_890_ == 0)
{
lean_object* v___x_891_; uint8_t v___x_892_; 
lean_dec(v_tail_880_);
v___x_891_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__16));
v___x_892_ = lean_string_dec_eq(v_head_879_, v___x_891_);
if (v___x_892_ == 0)
{
lean_object* v___x_893_; uint8_t v___x_894_; 
v___x_893_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__17));
v___x_894_ = lean_string_dec_eq(v_head_879_, v___x_893_);
if (v___x_894_ == 0)
{
lean_object* v___x_895_; uint8_t v___x_896_; 
v___x_895_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__18));
v___x_896_ = lean_string_dec_eq(v_head_879_, v___x_895_);
if (v___x_896_ == 0)
{
lean_object* v___x_897_; uint8_t v___x_898_; 
v___x_897_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__19));
v___x_898_ = lean_string_dec_eq(v_head_879_, v___x_897_);
lean_dec(v_head_879_);
if (v___x_898_ == 0)
{
lean_dec_ref_known(v_snd_598_, 1);
goto v___jp_877_;
}
else
{
lean_dec_ref_known(v___x_628_, 2);
lean_dec(v_val_876_);
lean_dec_ref(v___f_627_);
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
goto v___jp_618_;
}
}
else
{
lean_dec_ref_known(v___x_628_, 2);
lean_dec(v_head_879_);
lean_dec(v_val_876_);
lean_dec_ref(v___f_627_);
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
goto v___jp_618_;
}
}
else
{
lean_dec_ref_known(v___x_628_, 2);
lean_dec(v_head_879_);
lean_dec(v_val_876_);
lean_dec_ref(v___f_627_);
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
goto v___jp_618_;
}
}
else
{
lean_object* v___x_900_; uint8_t v_isShared_901_; uint8_t v_isSharedCheck_930_; 
lean_dec_ref_known(v___x_628_, 2);
lean_dec(v_head_879_);
lean_dec_ref(v___f_627_);
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
v_isSharedCheck_930_ = !lean_is_exclusive(v_snd_598_);
if (v_isSharedCheck_930_ == 0)
{
lean_object* v_unused_931_; 
v_unused_931_ = lean_ctor_get(v_snd_598_, 0);
lean_dec(v_unused_931_);
v___x_900_ = v_snd_598_;
v_isShared_901_ = v_isSharedCheck_930_;
goto v_resetjp_899_;
}
else
{
lean_dec(v_snd_598_);
v___x_900_ = lean_box(0);
v_isShared_901_ = v_isSharedCheck_930_;
goto v_resetjp_899_;
}
v_resetjp_899_:
{
lean_object* v_caller_902_; lean_object* v_callee_903_; lean_object* v_pos_904_; lean_object* v_argws_905_; lean_object* v_srcs_906_; lean_object* v_lent_907_; lean_object* v_places_908_; lean_object* v_locks_909_; lean_object* v_flows_910_; lean_object* v_clos_911_; lean_object* v_reads_912_; lean_object* v_given_913_; lean_object* v_muts_914_; lean_object* v___x_916_; uint8_t v_isShared_917_; uint8_t v_isSharedCheck_929_; 
v_caller_902_ = lean_ctor_get(v_val_876_, 0);
v_callee_903_ = lean_ctor_get(v_val_876_, 1);
v_pos_904_ = lean_ctor_get(v_val_876_, 2);
v_argws_905_ = lean_ctor_get(v_val_876_, 3);
v_srcs_906_ = lean_ctor_get(v_val_876_, 4);
v_lent_907_ = lean_ctor_get(v_val_876_, 5);
v_places_908_ = lean_ctor_get(v_val_876_, 6);
v_locks_909_ = lean_ctor_get(v_val_876_, 7);
v_flows_910_ = lean_ctor_get(v_val_876_, 8);
v_clos_911_ = lean_ctor_get(v_val_876_, 9);
v_reads_912_ = lean_ctor_get(v_val_876_, 10);
v_given_913_ = lean_ctor_get(v_val_876_, 11);
v_muts_914_ = lean_ctor_get(v_val_876_, 12);
v_isSharedCheck_929_ = !lean_is_exclusive(v_val_876_);
if (v_isSharedCheck_929_ == 0)
{
v___x_916_ = v_val_876_;
v_isShared_917_ = v_isSharedCheck_929_;
goto v_resetjp_915_;
}
else
{
lean_inc(v_muts_914_);
lean_inc(v_given_913_);
lean_inc(v_reads_912_);
lean_inc(v_clos_911_);
lean_inc(v_flows_910_);
lean_inc(v_locks_909_);
lean_inc(v_places_908_);
lean_inc(v_lent_907_);
lean_inc(v_srcs_906_);
lean_inc(v_argws_905_);
lean_inc(v_pos_904_);
lean_inc(v_callee_903_);
lean_inc(v_caller_902_);
lean_dec(v_val_876_);
v___x_916_ = lean_box(0);
v_isShared_917_ = v_isSharedCheck_929_;
goto v_resetjp_915_;
}
v_resetjp_915_:
{
lean_object* v___x_919_; 
if (v_isShared_917_ == 0)
{
v___x_919_ = v___x_916_;
goto v_reusejp_918_;
}
else
{
lean_object* v_reuseFailAlloc_928_; 
v_reuseFailAlloc_928_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_928_, 0, v_caller_902_);
lean_ctor_set(v_reuseFailAlloc_928_, 1, v_callee_903_);
lean_ctor_set(v_reuseFailAlloc_928_, 2, v_pos_904_);
lean_ctor_set(v_reuseFailAlloc_928_, 3, v_argws_905_);
lean_ctor_set(v_reuseFailAlloc_928_, 4, v_srcs_906_);
lean_ctor_set(v_reuseFailAlloc_928_, 5, v_lent_907_);
lean_ctor_set(v_reuseFailAlloc_928_, 6, v_places_908_);
lean_ctor_set(v_reuseFailAlloc_928_, 7, v_locks_909_);
lean_ctor_set(v_reuseFailAlloc_928_, 8, v_flows_910_);
lean_ctor_set(v_reuseFailAlloc_928_, 9, v_clos_911_);
lean_ctor_set(v_reuseFailAlloc_928_, 10, v_reads_912_);
lean_ctor_set(v_reuseFailAlloc_928_, 11, v_given_913_);
lean_ctor_set(v_reuseFailAlloc_928_, 12, v_muts_914_);
v___x_919_ = v_reuseFailAlloc_928_;
goto v_reusejp_918_;
}
v_reusejp_918_:
{
lean_object* v___x_921_; 
lean_ctor_set_uint8(v___x_919_, sizeof(void*)*13, v___x_892_);
if (v_isShared_901_ == 0)
{
lean_ctor_set(v___x_900_, 0, v___x_919_);
v___x_921_ = v___x_900_;
goto v_reusejp_920_;
}
else
{
lean_object* v_reuseFailAlloc_927_; 
v_reuseFailAlloc_927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_927_, 0, v___x_919_);
v___x_921_ = v_reuseFailAlloc_927_;
goto v_reusejp_920_;
}
v_reusejp_920_:
{
lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; 
v___x_922_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_922_, 0, v_fst_597_);
lean_ctor_set(v___x_922_, 1, v___x_921_);
v___x_923_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_923_, 0, v_fst_593_);
lean_ctor_set(v___x_923_, 1, v___x_922_);
v___x_924_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_924_, 0, v_fst_589_);
lean_ctor_set(v___x_924_, 1, v___x_923_);
v___x_925_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_925_, 0, v_fst_585_);
lean_ctor_set(v___x_925_, 1, v___x_924_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_925_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v___x_933_; uint8_t v_isShared_934_; uint8_t v_isSharedCheck_971_; 
lean_dec(v_head_879_);
v_isSharedCheck_971_ = !lean_is_exclusive(v_snd_598_);
if (v_isSharedCheck_971_ == 0)
{
lean_object* v_unused_972_; 
v_unused_972_ = lean_ctor_get(v_snd_598_, 0);
lean_dec(v_unused_972_);
v___x_933_ = v_snd_598_;
v_isShared_934_ = v_isSharedCheck_971_;
goto v_resetjp_932_;
}
else
{
lean_dec(v_snd_598_);
v___x_933_ = lean_box(0);
v_isShared_934_ = v_isSharedCheck_971_;
goto v_resetjp_932_;
}
v_resetjp_932_:
{
if (lean_obj_tag(v_tail_880_) == 1)
{
lean_object* v_tail_935_; lean_object* v___x_937_; uint8_t v_isShared_938_; uint8_t v_isSharedCheck_969_; 
v_tail_935_ = lean_ctor_get(v_tail_880_, 1);
v_isSharedCheck_969_ = !lean_is_exclusive(v_tail_880_);
if (v_isSharedCheck_969_ == 0)
{
lean_object* v_unused_970_; 
v_unused_970_ = lean_ctor_get(v_tail_880_, 0);
lean_dec(v_unused_970_);
v___x_937_ = v_tail_880_;
v_isShared_938_ = v_isSharedCheck_969_;
goto v_resetjp_936_;
}
else
{
lean_inc(v_tail_935_);
lean_dec(v_tail_880_);
v___x_937_ = lean_box(0);
v_isShared_938_ = v_isSharedCheck_969_;
goto v_resetjp_936_;
}
v_resetjp_936_:
{
if (lean_obj_tag(v_tail_935_) == 0)
{
lean_object* v_caller_939_; lean_object* v_callee_940_; lean_object* v_pos_941_; lean_object* v_argws_942_; lean_object* v_srcs_943_; lean_object* v_lent_944_; lean_object* v_places_945_; lean_object* v_locks_946_; lean_object* v_flows_947_; lean_object* v_clos_948_; lean_object* v_reads_949_; lean_object* v_given_950_; lean_object* v_muts_951_; lean_object* v___x_953_; uint8_t v_isShared_954_; uint8_t v_isSharedCheck_968_; 
lean_dec_ref_known(v___x_628_, 2);
lean_dec_ref(v___f_627_);
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
v_caller_939_ = lean_ctor_get(v_val_876_, 0);
v_callee_940_ = lean_ctor_get(v_val_876_, 1);
v_pos_941_ = lean_ctor_get(v_val_876_, 2);
v_argws_942_ = lean_ctor_get(v_val_876_, 3);
v_srcs_943_ = lean_ctor_get(v_val_876_, 4);
v_lent_944_ = lean_ctor_get(v_val_876_, 5);
v_places_945_ = lean_ctor_get(v_val_876_, 6);
v_locks_946_ = lean_ctor_get(v_val_876_, 7);
v_flows_947_ = lean_ctor_get(v_val_876_, 8);
v_clos_948_ = lean_ctor_get(v_val_876_, 9);
v_reads_949_ = lean_ctor_get(v_val_876_, 10);
v_given_950_ = lean_ctor_get(v_val_876_, 11);
v_muts_951_ = lean_ctor_get(v_val_876_, 12);
v_isSharedCheck_968_ = !lean_is_exclusive(v_val_876_);
if (v_isSharedCheck_968_ == 0)
{
v___x_953_ = v_val_876_;
v_isShared_954_ = v_isSharedCheck_968_;
goto v_resetjp_952_;
}
else
{
lean_inc(v_muts_951_);
lean_inc(v_given_950_);
lean_inc(v_reads_949_);
lean_inc(v_clos_948_);
lean_inc(v_flows_947_);
lean_inc(v_locks_946_);
lean_inc(v_places_945_);
lean_inc(v_lent_944_);
lean_inc(v_srcs_943_);
lean_inc(v_argws_942_);
lean_inc(v_pos_941_);
lean_inc(v_callee_940_);
lean_inc(v_caller_939_);
lean_dec(v_val_876_);
v___x_953_ = lean_box(0);
v_isShared_954_ = v_isSharedCheck_968_;
goto v_resetjp_952_;
}
v_resetjp_952_:
{
lean_object* v___x_956_; 
if (v_isShared_954_ == 0)
{
v___x_956_ = v___x_953_;
goto v_reusejp_955_;
}
else
{
lean_object* v_reuseFailAlloc_967_; 
v_reuseFailAlloc_967_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_967_, 0, v_caller_939_);
lean_ctor_set(v_reuseFailAlloc_967_, 1, v_callee_940_);
lean_ctor_set(v_reuseFailAlloc_967_, 2, v_pos_941_);
lean_ctor_set(v_reuseFailAlloc_967_, 3, v_argws_942_);
lean_ctor_set(v_reuseFailAlloc_967_, 4, v_srcs_943_);
lean_ctor_set(v_reuseFailAlloc_967_, 5, v_lent_944_);
lean_ctor_set(v_reuseFailAlloc_967_, 6, v_places_945_);
lean_ctor_set(v_reuseFailAlloc_967_, 7, v_locks_946_);
lean_ctor_set(v_reuseFailAlloc_967_, 8, v_flows_947_);
lean_ctor_set(v_reuseFailAlloc_967_, 9, v_clos_948_);
lean_ctor_set(v_reuseFailAlloc_967_, 10, v_reads_949_);
lean_ctor_set(v_reuseFailAlloc_967_, 11, v_given_950_);
lean_ctor_set(v_reuseFailAlloc_967_, 12, v_muts_951_);
v___x_956_ = v_reuseFailAlloc_967_;
goto v_reusejp_955_;
}
v_reusejp_955_:
{
lean_object* v___x_958_; 
lean_ctor_set_uint8(v___x_956_, sizeof(void*)*13, v___x_890_);
if (v_isShared_934_ == 0)
{
lean_ctor_set(v___x_933_, 0, v___x_956_);
v___x_958_ = v___x_933_;
goto v_reusejp_957_;
}
else
{
lean_object* v_reuseFailAlloc_966_; 
v_reuseFailAlloc_966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_966_, 0, v___x_956_);
v___x_958_ = v_reuseFailAlloc_966_;
goto v_reusejp_957_;
}
v_reusejp_957_:
{
lean_object* v___x_960_; 
if (v_isShared_938_ == 0)
{
lean_ctor_set_tag(v___x_937_, 0);
lean_ctor_set(v___x_937_, 1, v___x_958_);
lean_ctor_set(v___x_937_, 0, v_fst_597_);
v___x_960_ = v___x_937_;
goto v_reusejp_959_;
}
else
{
lean_object* v_reuseFailAlloc_965_; 
v_reuseFailAlloc_965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_965_, 0, v_fst_597_);
lean_ctor_set(v_reuseFailAlloc_965_, 1, v___x_958_);
v___x_960_ = v_reuseFailAlloc_965_;
goto v_reusejp_959_;
}
v_reusejp_959_:
{
lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; 
v___x_961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_961_, 0, v_fst_593_);
lean_ctor_set(v___x_961_, 1, v___x_960_);
v___x_962_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_962_, 0, v_fst_589_);
lean_ctor_set(v___x_962_, 1, v___x_961_);
v___x_963_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_963_, 0, v_fst_585_);
lean_ctor_set(v___x_963_, 1, v___x_962_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_963_;
goto _start;
}
}
}
}
}
else
{
lean_del_object(v___x_937_);
lean_dec(v_tail_935_);
lean_del_object(v___x_933_);
goto v___jp_877_;
}
}
}
else
{
lean_del_object(v___x_933_);
lean_dec(v_tail_880_);
goto v___jp_877_;
}
}
}
}
else
{
lean_object* v___x_974_; uint8_t v_isShared_975_; uint8_t v_isSharedCheck_1026_; 
lean_dec(v_head_879_);
v_isSharedCheck_1026_ = !lean_is_exclusive(v_snd_598_);
if (v_isSharedCheck_1026_ == 0)
{
lean_object* v_unused_1027_; 
v_unused_1027_ = lean_ctor_get(v_snd_598_, 0);
lean_dec(v_unused_1027_);
v___x_974_ = v_snd_598_;
v_isShared_975_ = v_isSharedCheck_1026_;
goto v_resetjp_973_;
}
else
{
lean_dec(v_snd_598_);
v___x_974_ = lean_box(0);
v_isShared_975_ = v_isSharedCheck_1026_;
goto v_resetjp_973_;
}
v_resetjp_973_:
{
if (lean_obj_tag(v_tail_880_) == 1)
{
lean_object* v_tail_976_; 
v_tail_976_ = lean_ctor_get(v_tail_880_, 1);
lean_inc(v_tail_976_);
if (lean_obj_tag(v_tail_976_) == 1)
{
lean_object* v_tail_977_; 
v_tail_977_ = lean_ctor_get(v_tail_976_, 1);
if (lean_obj_tag(v_tail_977_) == 0)
{
lean_object* v_head_978_; lean_object* v___x_980_; uint8_t v_isShared_981_; uint8_t v_isSharedCheck_1024_; 
lean_dec_ref_known(v___x_628_, 2);
lean_dec_ref(v___f_627_);
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
v_head_978_ = lean_ctor_get(v_tail_880_, 0);
v_isSharedCheck_1024_ = !lean_is_exclusive(v_tail_880_);
if (v_isSharedCheck_1024_ == 0)
{
lean_object* v_unused_1025_; 
v_unused_1025_ = lean_ctor_get(v_tail_880_, 1);
lean_dec(v_unused_1025_);
v___x_980_ = v_tail_880_;
v_isShared_981_ = v_isSharedCheck_1024_;
goto v_resetjp_979_;
}
else
{
lean_inc(v_head_978_);
lean_dec(v_tail_880_);
v___x_980_ = lean_box(0);
v_isShared_981_ = v_isSharedCheck_1024_;
goto v_resetjp_979_;
}
v_resetjp_979_:
{
lean_object* v_head_982_; lean_object* v___x_984_; uint8_t v_isShared_985_; uint8_t v_isSharedCheck_1022_; 
v_head_982_ = lean_ctor_get(v_tail_976_, 0);
v_isSharedCheck_1022_ = !lean_is_exclusive(v_tail_976_);
if (v_isSharedCheck_1022_ == 0)
{
lean_object* v_unused_1023_; 
v_unused_1023_ = lean_ctor_get(v_tail_976_, 1);
lean_dec(v_unused_1023_);
v___x_984_ = v_tail_976_;
v_isShared_985_ = v_isSharedCheck_1022_;
goto v_resetjp_983_;
}
else
{
lean_inc(v_head_982_);
lean_dec(v_tail_976_);
v___x_984_ = lean_box(0);
v_isShared_985_ = v_isSharedCheck_1022_;
goto v_resetjp_983_;
}
v_resetjp_983_:
{
lean_object* v_caller_986_; lean_object* v_callee_987_; lean_object* v_pos_988_; lean_object* v_argws_989_; lean_object* v_srcs_990_; lean_object* v_lent_991_; lean_object* v_places_992_; lean_object* v_locks_993_; lean_object* v_flows_994_; lean_object* v_clos_995_; uint8_t v_used_996_; lean_object* v_reads_997_; lean_object* v_given_998_; lean_object* v_muts_999_; lean_object* v___x_1001_; uint8_t v_isShared_1002_; uint8_t v_isSharedCheck_1021_; 
v_caller_986_ = lean_ctor_get(v_val_876_, 0);
v_callee_987_ = lean_ctor_get(v_val_876_, 1);
v_pos_988_ = lean_ctor_get(v_val_876_, 2);
v_argws_989_ = lean_ctor_get(v_val_876_, 3);
v_srcs_990_ = lean_ctor_get(v_val_876_, 4);
v_lent_991_ = lean_ctor_get(v_val_876_, 5);
v_places_992_ = lean_ctor_get(v_val_876_, 6);
v_locks_993_ = lean_ctor_get(v_val_876_, 7);
v_flows_994_ = lean_ctor_get(v_val_876_, 8);
v_clos_995_ = lean_ctor_get(v_val_876_, 9);
v_used_996_ = lean_ctor_get_uint8(v_val_876_, sizeof(void*)*13);
v_reads_997_ = lean_ctor_get(v_val_876_, 10);
v_given_998_ = lean_ctor_get(v_val_876_, 11);
v_muts_999_ = lean_ctor_get(v_val_876_, 12);
v_isSharedCheck_1021_ = !lean_is_exclusive(v_val_876_);
if (v_isSharedCheck_1021_ == 0)
{
v___x_1001_ = v_val_876_;
v_isShared_1002_ = v_isSharedCheck_1021_;
goto v_resetjp_1000_;
}
else
{
lean_inc(v_muts_999_);
lean_inc(v_given_998_);
lean_inc(v_reads_997_);
lean_inc(v_clos_995_);
lean_inc(v_flows_994_);
lean_inc(v_locks_993_);
lean_inc(v_places_992_);
lean_inc(v_lent_991_);
lean_inc(v_srcs_990_);
lean_inc(v_argws_989_);
lean_inc(v_pos_988_);
lean_inc(v_callee_987_);
lean_inc(v_caller_986_);
lean_dec(v_val_876_);
v___x_1001_ = lean_box(0);
v_isShared_1002_ = v_isSharedCheck_1021_;
goto v_resetjp_1000_;
}
v_resetjp_1000_:
{
lean_object* v___x_1004_; 
if (v_isShared_981_ == 0)
{
lean_ctor_set_tag(v___x_980_, 0);
lean_ctor_set(v___x_980_, 1, v_pending_625_);
lean_ctor_set(v___x_980_, 0, v_head_982_);
v___x_1004_ = v___x_980_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1020_; 
v_reuseFailAlloc_1020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1020_, 0, v_head_982_);
lean_ctor_set(v_reuseFailAlloc_1020_, 1, v_pending_625_);
v___x_1004_ = v_reuseFailAlloc_1020_;
goto v_reusejp_1003_;
}
v_reusejp_1003_:
{
lean_object* v___x_1005_; lean_object* v___x_1007_; 
v___x_1005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1005_, 0, v_head_978_);
lean_ctor_set(v___x_1005_, 1, v___x_1004_);
if (v_isShared_985_ == 0)
{
lean_ctor_set(v___x_984_, 1, v_flows_994_);
lean_ctor_set(v___x_984_, 0, v___x_1005_);
v___x_1007_ = v___x_984_;
goto v_reusejp_1006_;
}
else
{
lean_object* v_reuseFailAlloc_1019_; 
v_reuseFailAlloc_1019_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1019_, 0, v___x_1005_);
lean_ctor_set(v_reuseFailAlloc_1019_, 1, v_flows_994_);
v___x_1007_ = v_reuseFailAlloc_1019_;
goto v_reusejp_1006_;
}
v_reusejp_1006_:
{
lean_object* v___x_1009_; 
if (v_isShared_1002_ == 0)
{
lean_ctor_set(v___x_1001_, 8, v___x_1007_);
v___x_1009_ = v___x_1001_;
goto v_reusejp_1008_;
}
else
{
lean_object* v_reuseFailAlloc_1018_; 
v_reuseFailAlloc_1018_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_1018_, 0, v_caller_986_);
lean_ctor_set(v_reuseFailAlloc_1018_, 1, v_callee_987_);
lean_ctor_set(v_reuseFailAlloc_1018_, 2, v_pos_988_);
lean_ctor_set(v_reuseFailAlloc_1018_, 3, v_argws_989_);
lean_ctor_set(v_reuseFailAlloc_1018_, 4, v_srcs_990_);
lean_ctor_set(v_reuseFailAlloc_1018_, 5, v_lent_991_);
lean_ctor_set(v_reuseFailAlloc_1018_, 6, v_places_992_);
lean_ctor_set(v_reuseFailAlloc_1018_, 7, v_locks_993_);
lean_ctor_set(v_reuseFailAlloc_1018_, 8, v___x_1007_);
lean_ctor_set(v_reuseFailAlloc_1018_, 9, v_clos_995_);
lean_ctor_set(v_reuseFailAlloc_1018_, 10, v_reads_997_);
lean_ctor_set(v_reuseFailAlloc_1018_, 11, v_given_998_);
lean_ctor_set(v_reuseFailAlloc_1018_, 12, v_muts_999_);
lean_ctor_set_uint8(v_reuseFailAlloc_1018_, sizeof(void*)*13, v_used_996_);
v___x_1009_ = v_reuseFailAlloc_1018_;
goto v_reusejp_1008_;
}
v_reusejp_1008_:
{
lean_object* v___x_1011_; 
if (v_isShared_975_ == 0)
{
lean_ctor_set(v___x_974_, 0, v___x_1009_);
v___x_1011_ = v___x_974_;
goto v_reusejp_1010_;
}
else
{
lean_object* v_reuseFailAlloc_1017_; 
v_reuseFailAlloc_1017_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1017_, 0, v___x_1009_);
v___x_1011_ = v_reuseFailAlloc_1017_;
goto v_reusejp_1010_;
}
v_reusejp_1010_:
{
lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; 
v___x_1012_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1012_, 0, v_fst_597_);
lean_ctor_set(v___x_1012_, 1, v___x_1011_);
v___x_1013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1013_, 0, v_fst_593_);
lean_ctor_set(v___x_1013_, 1, v___x_1012_);
v___x_1014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1014_, 0, v_fst_589_);
lean_ctor_set(v___x_1014_, 1, v___x_1013_);
v___x_1015_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1015_, 0, v_fst_585_);
lean_ctor_set(v___x_1015_, 1, v___x_1014_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_1015_;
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
lean_dec_ref_known(v_tail_976_, 2);
lean_dec_ref_known(v_tail_880_, 2);
lean_del_object(v___x_974_);
goto v___jp_877_;
}
}
else
{
lean_dec_ref_known(v_tail_880_, 2);
lean_dec(v_tail_976_);
lean_del_object(v___x_974_);
goto v___jp_877_;
}
}
else
{
lean_del_object(v___x_974_);
lean_dec(v_tail_880_);
goto v___jp_877_;
}
}
}
}
else
{
lean_object* v___x_1029_; uint8_t v_isShared_1030_; uint8_t v_isSharedCheck_1091_; 
lean_dec(v_head_879_);
v_isSharedCheck_1091_ = !lean_is_exclusive(v_snd_598_);
if (v_isSharedCheck_1091_ == 0)
{
lean_object* v_unused_1092_; 
v_unused_1092_ = lean_ctor_get(v_snd_598_, 0);
lean_dec(v_unused_1092_);
v___x_1029_ = v_snd_598_;
v_isShared_1030_ = v_isSharedCheck_1091_;
goto v_resetjp_1028_;
}
else
{
lean_dec(v_snd_598_);
v___x_1029_ = lean_box(0);
v_isShared_1030_ = v_isSharedCheck_1091_;
goto v_resetjp_1028_;
}
v_resetjp_1028_:
{
if (lean_obj_tag(v_tail_880_) == 1)
{
lean_object* v_tail_1031_; 
v_tail_1031_ = lean_ctor_get(v_tail_880_, 1);
lean_inc(v_tail_1031_);
if (lean_obj_tag(v_tail_1031_) == 1)
{
lean_object* v_tail_1032_; 
v_tail_1032_ = lean_ctor_get(v_tail_1031_, 1);
lean_inc(v_tail_1032_);
if (lean_obj_tag(v_tail_1032_) == 1)
{
lean_object* v_head_1033_; lean_object* v___x_1035_; uint8_t v_isShared_1036_; uint8_t v_isSharedCheck_1089_; 
lean_dec_ref_known(v___x_628_, 2);
lean_dec_ref(v___f_627_);
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
v_head_1033_ = lean_ctor_get(v_tail_880_, 0);
v_isSharedCheck_1089_ = !lean_is_exclusive(v_tail_880_);
if (v_isSharedCheck_1089_ == 0)
{
lean_object* v_unused_1090_; 
v_unused_1090_ = lean_ctor_get(v_tail_880_, 1);
lean_dec(v_unused_1090_);
v___x_1035_ = v_tail_880_;
v_isShared_1036_ = v_isSharedCheck_1089_;
goto v_resetjp_1034_;
}
else
{
lean_inc(v_head_1033_);
lean_dec(v_tail_880_);
v___x_1035_ = lean_box(0);
v_isShared_1036_ = v_isSharedCheck_1089_;
goto v_resetjp_1034_;
}
v_resetjp_1034_:
{
lean_object* v_head_1037_; lean_object* v___x_1039_; uint8_t v_isShared_1040_; uint8_t v_isSharedCheck_1087_; 
v_head_1037_ = lean_ctor_get(v_tail_1031_, 0);
v_isSharedCheck_1087_ = !lean_is_exclusive(v_tail_1031_);
if (v_isSharedCheck_1087_ == 0)
{
lean_object* v_unused_1088_; 
v_unused_1088_ = lean_ctor_get(v_tail_1031_, 1);
lean_dec(v_unused_1088_);
v___x_1039_ = v_tail_1031_;
v_isShared_1040_ = v_isSharedCheck_1087_;
goto v_resetjp_1038_;
}
else
{
lean_inc(v_head_1037_);
lean_dec(v_tail_1031_);
v___x_1039_ = lean_box(0);
v_isShared_1040_ = v_isSharedCheck_1087_;
goto v_resetjp_1038_;
}
v_resetjp_1038_:
{
lean_object* v_head_1041_; lean_object* v___x_1043_; uint8_t v_isShared_1044_; uint8_t v_isSharedCheck_1085_; 
v_head_1041_ = lean_ctor_get(v_tail_1032_, 0);
v_isSharedCheck_1085_ = !lean_is_exclusive(v_tail_1032_);
if (v_isSharedCheck_1085_ == 0)
{
lean_object* v_unused_1086_; 
v_unused_1086_ = lean_ctor_get(v_tail_1032_, 1);
lean_dec(v_unused_1086_);
v___x_1043_ = v_tail_1032_;
v_isShared_1044_ = v_isSharedCheck_1085_;
goto v_resetjp_1042_;
}
else
{
lean_inc(v_head_1041_);
lean_dec(v_tail_1032_);
v___x_1043_ = lean_box(0);
v_isShared_1044_ = v_isSharedCheck_1085_;
goto v_resetjp_1042_;
}
v_resetjp_1042_:
{
lean_object* v_caller_1045_; lean_object* v_callee_1046_; lean_object* v_pos_1047_; lean_object* v_argws_1048_; lean_object* v_srcs_1049_; lean_object* v_lent_1050_; lean_object* v_places_1051_; lean_object* v_locks_1052_; lean_object* v_flows_1053_; lean_object* v_clos_1054_; uint8_t v_used_1055_; lean_object* v_reads_1056_; lean_object* v_given_1057_; lean_object* v_muts_1058_; lean_object* v___x_1060_; uint8_t v_isShared_1061_; uint8_t v_isSharedCheck_1084_; 
v_caller_1045_ = lean_ctor_get(v_val_876_, 0);
v_callee_1046_ = lean_ctor_get(v_val_876_, 1);
v_pos_1047_ = lean_ctor_get(v_val_876_, 2);
v_argws_1048_ = lean_ctor_get(v_val_876_, 3);
v_srcs_1049_ = lean_ctor_get(v_val_876_, 4);
v_lent_1050_ = lean_ctor_get(v_val_876_, 5);
v_places_1051_ = lean_ctor_get(v_val_876_, 6);
v_locks_1052_ = lean_ctor_get(v_val_876_, 7);
v_flows_1053_ = lean_ctor_get(v_val_876_, 8);
v_clos_1054_ = lean_ctor_get(v_val_876_, 9);
v_used_1055_ = lean_ctor_get_uint8(v_val_876_, sizeof(void*)*13);
v_reads_1056_ = lean_ctor_get(v_val_876_, 10);
v_given_1057_ = lean_ctor_get(v_val_876_, 11);
v_muts_1058_ = lean_ctor_get(v_val_876_, 12);
v_isSharedCheck_1084_ = !lean_is_exclusive(v_val_876_);
if (v_isSharedCheck_1084_ == 0)
{
v___x_1060_ = v_val_876_;
v_isShared_1061_ = v_isSharedCheck_1084_;
goto v_resetjp_1059_;
}
else
{
lean_inc(v_muts_1058_);
lean_inc(v_given_1057_);
lean_inc(v_reads_1056_);
lean_inc(v_clos_1054_);
lean_inc(v_flows_1053_);
lean_inc(v_locks_1052_);
lean_inc(v_places_1051_);
lean_inc(v_lent_1050_);
lean_inc(v_srcs_1049_);
lean_inc(v_argws_1048_);
lean_inc(v_pos_1047_);
lean_inc(v_callee_1046_);
lean_inc(v_caller_1045_);
lean_dec(v_val_876_);
v___x_1060_ = lean_box(0);
v_isShared_1061_ = v_isSharedCheck_1084_;
goto v_resetjp_1059_;
}
v_resetjp_1059_:
{
lean_object* v___x_1062_; lean_object* v___x_1064_; 
v___x_1062_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1041_);
if (v_isShared_1030_ == 0)
{
lean_ctor_set(v___x_1029_, 0, v___x_1062_);
v___x_1064_ = v___x_1029_;
goto v_reusejp_1063_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v___x_1062_);
v___x_1064_ = v_reuseFailAlloc_1083_;
goto v_reusejp_1063_;
}
v_reusejp_1063_:
{
lean_object* v___x_1066_; 
if (v_isShared_1040_ == 0)
{
lean_ctor_set_tag(v___x_1039_, 0);
lean_ctor_set(v___x_1039_, 1, v___x_1064_);
v___x_1066_ = v___x_1039_;
goto v_reusejp_1065_;
}
else
{
lean_object* v_reuseFailAlloc_1082_; 
v_reuseFailAlloc_1082_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1082_, 0, v_head_1037_);
lean_ctor_set(v_reuseFailAlloc_1082_, 1, v___x_1064_);
v___x_1066_ = v_reuseFailAlloc_1082_;
goto v_reusejp_1065_;
}
v_reusejp_1065_:
{
lean_object* v___x_1068_; 
if (v_isShared_1036_ == 0)
{
lean_ctor_set_tag(v___x_1035_, 0);
lean_ctor_set(v___x_1035_, 1, v___x_1066_);
v___x_1068_ = v___x_1035_;
goto v_reusejp_1067_;
}
else
{
lean_object* v_reuseFailAlloc_1081_; 
v_reuseFailAlloc_1081_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1081_, 0, v_head_1033_);
lean_ctor_set(v_reuseFailAlloc_1081_, 1, v___x_1066_);
v___x_1068_ = v_reuseFailAlloc_1081_;
goto v_reusejp_1067_;
}
v_reusejp_1067_:
{
lean_object* v___x_1070_; 
if (v_isShared_1044_ == 0)
{
lean_ctor_set(v___x_1043_, 1, v_flows_1053_);
lean_ctor_set(v___x_1043_, 0, v___x_1068_);
v___x_1070_ = v___x_1043_;
goto v_reusejp_1069_;
}
else
{
lean_object* v_reuseFailAlloc_1080_; 
v_reuseFailAlloc_1080_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1080_, 0, v___x_1068_);
lean_ctor_set(v_reuseFailAlloc_1080_, 1, v_flows_1053_);
v___x_1070_ = v_reuseFailAlloc_1080_;
goto v_reusejp_1069_;
}
v_reusejp_1069_:
{
lean_object* v___x_1072_; 
if (v_isShared_1061_ == 0)
{
lean_ctor_set(v___x_1060_, 8, v___x_1070_);
v___x_1072_ = v___x_1060_;
goto v_reusejp_1071_;
}
else
{
lean_object* v_reuseFailAlloc_1079_; 
v_reuseFailAlloc_1079_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_1079_, 0, v_caller_1045_);
lean_ctor_set(v_reuseFailAlloc_1079_, 1, v_callee_1046_);
lean_ctor_set(v_reuseFailAlloc_1079_, 2, v_pos_1047_);
lean_ctor_set(v_reuseFailAlloc_1079_, 3, v_argws_1048_);
lean_ctor_set(v_reuseFailAlloc_1079_, 4, v_srcs_1049_);
lean_ctor_set(v_reuseFailAlloc_1079_, 5, v_lent_1050_);
lean_ctor_set(v_reuseFailAlloc_1079_, 6, v_places_1051_);
lean_ctor_set(v_reuseFailAlloc_1079_, 7, v_locks_1052_);
lean_ctor_set(v_reuseFailAlloc_1079_, 8, v___x_1070_);
lean_ctor_set(v_reuseFailAlloc_1079_, 9, v_clos_1054_);
lean_ctor_set(v_reuseFailAlloc_1079_, 10, v_reads_1056_);
lean_ctor_set(v_reuseFailAlloc_1079_, 11, v_given_1057_);
lean_ctor_set(v_reuseFailAlloc_1079_, 12, v_muts_1058_);
lean_ctor_set_uint8(v_reuseFailAlloc_1079_, sizeof(void*)*13, v_used_1055_);
v___x_1072_ = v_reuseFailAlloc_1079_;
goto v_reusejp_1071_;
}
v_reusejp_1071_:
{
lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; 
v___x_1073_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1073_, 0, v___x_1072_);
v___x_1074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1074_, 0, v_fst_597_);
lean_ctor_set(v___x_1074_, 1, v___x_1073_);
v___x_1075_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1075_, 0, v_fst_593_);
lean_ctor_set(v___x_1075_, 1, v___x_1074_);
v___x_1076_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1076_, 0, v_fst_589_);
lean_ctor_set(v___x_1076_, 1, v___x_1075_);
v___x_1077_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1077_, 0, v_fst_585_);
lean_ctor_set(v___x_1077_, 1, v___x_1076_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_1077_;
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
else
{
lean_dec_ref_known(v_tail_1031_, 2);
lean_dec(v_tail_1032_);
lean_dec_ref_known(v_tail_880_, 2);
lean_del_object(v___x_1029_);
goto v___jp_877_;
}
}
else
{
lean_dec(v_tail_1031_);
lean_dec_ref_known(v_tail_880_, 2);
lean_del_object(v___x_1029_);
goto v___jp_877_;
}
}
else
{
lean_del_object(v___x_1029_);
lean_dec(v_tail_880_);
goto v___jp_877_;
}
}
}
}
else
{
lean_object* v___x_1094_; uint8_t v_isShared_1095_; uint8_t v_isSharedCheck_1163_; 
lean_dec(v_head_879_);
v_isSharedCheck_1163_ = !lean_is_exclusive(v_snd_598_);
if (v_isSharedCheck_1163_ == 0)
{
lean_object* v_unused_1164_; 
v_unused_1164_ = lean_ctor_get(v_snd_598_, 0);
lean_dec(v_unused_1164_);
v___x_1094_ = v_snd_598_;
v_isShared_1095_ = v_isSharedCheck_1163_;
goto v_resetjp_1093_;
}
else
{
lean_dec(v_snd_598_);
v___x_1094_ = lean_box(0);
v_isShared_1095_ = v_isSharedCheck_1163_;
goto v_resetjp_1093_;
}
v_resetjp_1093_:
{
if (lean_obj_tag(v_tail_880_) == 1)
{
lean_object* v_tail_1096_; 
v_tail_1096_ = lean_ctor_get(v_tail_880_, 1);
lean_inc(v_tail_1096_);
if (lean_obj_tag(v_tail_1096_) == 1)
{
lean_object* v_tail_1097_; 
v_tail_1097_ = lean_ctor_get(v_tail_1096_, 1);
lean_inc(v_tail_1097_);
if (lean_obj_tag(v_tail_1097_) == 1)
{
lean_object* v_tail_1098_; 
v_tail_1098_ = lean_ctor_get(v_tail_1097_, 1);
if (lean_obj_tag(v_tail_1098_) == 0)
{
lean_object* v_head_1099_; lean_object* v___x_1101_; uint8_t v_isShared_1102_; uint8_t v_isSharedCheck_1161_; 
lean_dec_ref_known(v___x_628_, 2);
lean_dec_ref(v___f_627_);
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
v_head_1099_ = lean_ctor_get(v_tail_880_, 0);
v_isSharedCheck_1161_ = !lean_is_exclusive(v_tail_880_);
if (v_isSharedCheck_1161_ == 0)
{
lean_object* v_unused_1162_; 
v_unused_1162_ = lean_ctor_get(v_tail_880_, 1);
lean_dec(v_unused_1162_);
v___x_1101_ = v_tail_880_;
v_isShared_1102_ = v_isSharedCheck_1161_;
goto v_resetjp_1100_;
}
else
{
lean_inc(v_head_1099_);
lean_dec(v_tail_880_);
v___x_1101_ = lean_box(0);
v_isShared_1102_ = v_isSharedCheck_1161_;
goto v_resetjp_1100_;
}
v_resetjp_1100_:
{
lean_object* v_head_1103_; lean_object* v___x_1105_; uint8_t v_isShared_1106_; uint8_t v_isSharedCheck_1159_; 
v_head_1103_ = lean_ctor_get(v_tail_1096_, 0);
v_isSharedCheck_1159_ = !lean_is_exclusive(v_tail_1096_);
if (v_isSharedCheck_1159_ == 0)
{
lean_object* v_unused_1160_; 
v_unused_1160_ = lean_ctor_get(v_tail_1096_, 1);
lean_dec(v_unused_1160_);
v___x_1105_ = v_tail_1096_;
v_isShared_1106_ = v_isSharedCheck_1159_;
goto v_resetjp_1104_;
}
else
{
lean_inc(v_head_1103_);
lean_dec(v_tail_1096_);
v___x_1105_ = lean_box(0);
v_isShared_1106_ = v_isSharedCheck_1159_;
goto v_resetjp_1104_;
}
v_resetjp_1104_:
{
lean_object* v_head_1107_; lean_object* v___x_1109_; uint8_t v_isShared_1110_; uint8_t v_isSharedCheck_1157_; 
v_head_1107_ = lean_ctor_get(v_tail_1097_, 0);
v_isSharedCheck_1157_ = !lean_is_exclusive(v_tail_1097_);
if (v_isSharedCheck_1157_ == 0)
{
lean_object* v_unused_1158_; 
v_unused_1158_ = lean_ctor_get(v_tail_1097_, 1);
lean_dec(v_unused_1158_);
v___x_1109_ = v_tail_1097_;
v_isShared_1110_ = v_isSharedCheck_1157_;
goto v_resetjp_1108_;
}
else
{
lean_inc(v_head_1107_);
lean_dec(v_tail_1097_);
v___x_1109_ = lean_box(0);
v_isShared_1110_ = v_isSharedCheck_1157_;
goto v_resetjp_1108_;
}
v_resetjp_1108_:
{
lean_object* v_caller_1111_; lean_object* v_callee_1112_; lean_object* v_pos_1113_; lean_object* v_argws_1114_; lean_object* v_srcs_1115_; lean_object* v_lent_1116_; lean_object* v_places_1117_; lean_object* v_locks_1118_; lean_object* v_flows_1119_; lean_object* v_clos_1120_; uint8_t v_used_1121_; lean_object* v_reads_1122_; lean_object* v_given_1123_; lean_object* v_muts_1124_; lean_object* v___x_1126_; uint8_t v_isShared_1127_; uint8_t v_isSharedCheck_1156_; 
v_caller_1111_ = lean_ctor_get(v_val_876_, 0);
v_callee_1112_ = lean_ctor_get(v_val_876_, 1);
v_pos_1113_ = lean_ctor_get(v_val_876_, 2);
v_argws_1114_ = lean_ctor_get(v_val_876_, 3);
v_srcs_1115_ = lean_ctor_get(v_val_876_, 4);
v_lent_1116_ = lean_ctor_get(v_val_876_, 5);
v_places_1117_ = lean_ctor_get(v_val_876_, 6);
v_locks_1118_ = lean_ctor_get(v_val_876_, 7);
v_flows_1119_ = lean_ctor_get(v_val_876_, 8);
v_clos_1120_ = lean_ctor_get(v_val_876_, 9);
v_used_1121_ = lean_ctor_get_uint8(v_val_876_, sizeof(void*)*13);
v_reads_1122_ = lean_ctor_get(v_val_876_, 10);
v_given_1123_ = lean_ctor_get(v_val_876_, 11);
v_muts_1124_ = lean_ctor_get(v_val_876_, 12);
v_isSharedCheck_1156_ = !lean_is_exclusive(v_val_876_);
if (v_isSharedCheck_1156_ == 0)
{
v___x_1126_ = v_val_876_;
v_isShared_1127_ = v_isSharedCheck_1156_;
goto v_resetjp_1125_;
}
else
{
lean_inc(v_muts_1124_);
lean_inc(v_given_1123_);
lean_inc(v_reads_1122_);
lean_inc(v_clos_1120_);
lean_inc(v_flows_1119_);
lean_inc(v_locks_1118_);
lean_inc(v_places_1117_);
lean_inc(v_lent_1116_);
lean_inc(v_srcs_1115_);
lean_inc(v_argws_1114_);
lean_inc(v_pos_1113_);
lean_inc(v_callee_1112_);
lean_inc(v_caller_1111_);
lean_dec(v_val_876_);
v___x_1126_ = lean_box(0);
v_isShared_1127_ = v_isSharedCheck_1156_;
goto v_resetjp_1125_;
}
v_resetjp_1125_:
{
lean_object* v___y_1129_; 
if (v_used_1121_ == 0)
{
lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1154_; 
lean_inc(v_head_1107_);
v___x_1151_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1107_);
lean_inc(v_head_1103_);
v___x_1152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1152_, 0, v_head_1103_);
lean_ctor_set(v___x_1152_, 1, v___x_1151_);
if (v_isShared_1106_ == 0)
{
lean_ctor_set(v___x_1105_, 1, v_stack_626_);
lean_ctor_set(v___x_1105_, 0, v___x_1152_);
v___x_1154_ = v___x_1105_;
goto v_reusejp_1153_;
}
else
{
lean_object* v_reuseFailAlloc_1155_; 
v_reuseFailAlloc_1155_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1155_, 0, v___x_1152_);
lean_ctor_set(v_reuseFailAlloc_1155_, 1, v_stack_626_);
v___x_1154_ = v_reuseFailAlloc_1155_;
goto v_reusejp_1153_;
}
v_reusejp_1153_:
{
v___y_1129_ = v___x_1154_;
goto v___jp_1128_;
}
}
else
{
lean_del_object(v___x_1105_);
v___y_1129_ = v_stack_626_;
goto v___jp_1128_;
}
v___jp_1128_:
{
lean_object* v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1133_; 
v___x_1130_ = l_List_appendTR___redArg(v___y_1129_, v_locks_1118_);
v___x_1131_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1107_);
if (v_isShared_1095_ == 0)
{
lean_ctor_set(v___x_1094_, 0, v___x_1131_);
v___x_1133_ = v___x_1094_;
goto v_reusejp_1132_;
}
else
{
lean_object* v_reuseFailAlloc_1150_; 
v_reuseFailAlloc_1150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1150_, 0, v___x_1131_);
v___x_1133_ = v_reuseFailAlloc_1150_;
goto v_reusejp_1132_;
}
v_reusejp_1132_:
{
lean_object* v___x_1135_; 
if (v_isShared_1102_ == 0)
{
lean_ctor_set_tag(v___x_1101_, 0);
lean_ctor_set(v___x_1101_, 1, v___x_1133_);
lean_ctor_set(v___x_1101_, 0, v_head_1103_);
v___x_1135_ = v___x_1101_;
goto v_reusejp_1134_;
}
else
{
lean_object* v_reuseFailAlloc_1149_; 
v_reuseFailAlloc_1149_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1149_, 0, v_head_1103_);
lean_ctor_set(v_reuseFailAlloc_1149_, 1, v___x_1133_);
v___x_1135_ = v_reuseFailAlloc_1149_;
goto v_reusejp_1134_;
}
v_reusejp_1134_:
{
lean_object* v___x_1136_; lean_object* v___x_1138_; 
v___x_1136_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1136_, 0, v_head_1099_);
lean_ctor_set(v___x_1136_, 1, v___x_1135_);
if (v_isShared_1110_ == 0)
{
lean_ctor_set(v___x_1109_, 1, v_flows_1119_);
lean_ctor_set(v___x_1109_, 0, v___x_1136_);
v___x_1138_ = v___x_1109_;
goto v_reusejp_1137_;
}
else
{
lean_object* v_reuseFailAlloc_1148_; 
v_reuseFailAlloc_1148_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1148_, 0, v___x_1136_);
lean_ctor_set(v_reuseFailAlloc_1148_, 1, v_flows_1119_);
v___x_1138_ = v_reuseFailAlloc_1148_;
goto v_reusejp_1137_;
}
v_reusejp_1137_:
{
lean_object* v___x_1140_; 
if (v_isShared_1127_ == 0)
{
lean_ctor_set(v___x_1126_, 8, v___x_1138_);
lean_ctor_set(v___x_1126_, 7, v___x_1130_);
v___x_1140_ = v___x_1126_;
goto v_reusejp_1139_;
}
else
{
lean_object* v_reuseFailAlloc_1147_; 
v_reuseFailAlloc_1147_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_1147_, 0, v_caller_1111_);
lean_ctor_set(v_reuseFailAlloc_1147_, 1, v_callee_1112_);
lean_ctor_set(v_reuseFailAlloc_1147_, 2, v_pos_1113_);
lean_ctor_set(v_reuseFailAlloc_1147_, 3, v_argws_1114_);
lean_ctor_set(v_reuseFailAlloc_1147_, 4, v_srcs_1115_);
lean_ctor_set(v_reuseFailAlloc_1147_, 5, v_lent_1116_);
lean_ctor_set(v_reuseFailAlloc_1147_, 6, v_places_1117_);
lean_ctor_set(v_reuseFailAlloc_1147_, 7, v___x_1130_);
lean_ctor_set(v_reuseFailAlloc_1147_, 8, v___x_1138_);
lean_ctor_set(v_reuseFailAlloc_1147_, 9, v_clos_1120_);
lean_ctor_set(v_reuseFailAlloc_1147_, 10, v_reads_1122_);
lean_ctor_set(v_reuseFailAlloc_1147_, 11, v_given_1123_);
lean_ctor_set(v_reuseFailAlloc_1147_, 12, v_muts_1124_);
lean_ctor_set_uint8(v_reuseFailAlloc_1147_, sizeof(void*)*13, v_used_1121_);
v___x_1140_ = v_reuseFailAlloc_1147_;
goto v_reusejp_1139_;
}
v_reusejp_1139_:
{
lean_object* v___x_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; 
v___x_1141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1141_, 0, v___x_1140_);
v___x_1142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1142_, 0, v_fst_597_);
lean_ctor_set(v___x_1142_, 1, v___x_1141_);
v___x_1143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1143_, 0, v_fst_593_);
lean_ctor_set(v___x_1143_, 1, v___x_1142_);
v___x_1144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1144_, 0, v_fst_589_);
lean_ctor_set(v___x_1144_, 1, v___x_1143_);
v___x_1145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1145_, 0, v_fst_585_);
lean_ctor_set(v___x_1145_, 1, v___x_1144_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_1145_;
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
else
{
lean_dec_ref_known(v_tail_1097_, 2);
lean_dec_ref_known(v_tail_1096_, 2);
lean_dec_ref_known(v_tail_880_, 2);
lean_del_object(v___x_1094_);
goto v___jp_877_;
}
}
else
{
lean_dec_ref_known(v_tail_1096_, 2);
lean_dec(v_tail_1097_);
lean_dec_ref_known(v_tail_880_, 2);
lean_del_object(v___x_1094_);
goto v___jp_877_;
}
}
else
{
lean_dec_ref_known(v_tail_880_, 2);
lean_dec(v_tail_1096_);
lean_del_object(v___x_1094_);
goto v___jp_877_;
}
}
else
{
lean_del_object(v___x_1094_);
lean_dec(v_tail_880_);
goto v___jp_877_;
}
}
}
}
else
{
lean_object* v___x_1166_; uint8_t v_isShared_1167_; uint8_t v_isSharedCheck_1235_; 
lean_dec(v_head_879_);
v_isSharedCheck_1235_ = !lean_is_exclusive(v_snd_598_);
if (v_isSharedCheck_1235_ == 0)
{
lean_object* v_unused_1236_; 
v_unused_1236_ = lean_ctor_get(v_snd_598_, 0);
lean_dec(v_unused_1236_);
v___x_1166_ = v_snd_598_;
v_isShared_1167_ = v_isSharedCheck_1235_;
goto v_resetjp_1165_;
}
else
{
lean_dec(v_snd_598_);
v___x_1166_ = lean_box(0);
v_isShared_1167_ = v_isSharedCheck_1235_;
goto v_resetjp_1165_;
}
v_resetjp_1165_:
{
if (lean_obj_tag(v_tail_880_) == 1)
{
lean_object* v_tail_1168_; lean_object* v___x_1170_; uint8_t v_isShared_1171_; uint8_t v_isSharedCheck_1233_; 
v_tail_1168_ = lean_ctor_get(v_tail_880_, 1);
v_isSharedCheck_1233_ = !lean_is_exclusive(v_tail_880_);
if (v_isSharedCheck_1233_ == 0)
{
lean_object* v_unused_1234_; 
v_unused_1234_ = lean_ctor_get(v_tail_880_, 0);
lean_dec(v_unused_1234_);
v___x_1170_ = v_tail_880_;
v_isShared_1171_ = v_isSharedCheck_1233_;
goto v_resetjp_1169_;
}
else
{
lean_inc(v_tail_1168_);
lean_dec(v_tail_880_);
v___x_1170_ = lean_box(0);
v_isShared_1171_ = v_isSharedCheck_1233_;
goto v_resetjp_1169_;
}
v_resetjp_1169_:
{
if (lean_obj_tag(v_tail_1168_) == 1)
{
lean_object* v_tail_1172_; 
v_tail_1172_ = lean_ctor_get(v_tail_1168_, 1);
lean_inc(v_tail_1172_);
if (lean_obj_tag(v_tail_1172_) == 1)
{
lean_object* v_tail_1173_; 
v_tail_1173_ = lean_ctor_get(v_tail_1172_, 1);
if (lean_obj_tag(v_tail_1173_) == 0)
{
uint8_t v_used_1174_; 
v_used_1174_ = lean_ctor_get_uint8(v_val_876_, sizeof(void*)*13);
if (v_used_1174_ == 0)
{
lean_object* v_head_1175_; lean_object* v___x_1177_; uint8_t v_isShared_1178_; uint8_t v_isSharedCheck_1222_; 
lean_dec_ref_known(v___x_628_, 2);
lean_dec_ref(v___f_627_);
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
v_head_1175_ = lean_ctor_get(v_tail_1168_, 0);
v_isSharedCheck_1222_ = !lean_is_exclusive(v_tail_1168_);
if (v_isSharedCheck_1222_ == 0)
{
lean_object* v_unused_1223_; 
v_unused_1223_ = lean_ctor_get(v_tail_1168_, 1);
lean_dec(v_unused_1223_);
v___x_1177_ = v_tail_1168_;
v_isShared_1178_ = v_isSharedCheck_1222_;
goto v_resetjp_1176_;
}
else
{
lean_inc(v_head_1175_);
lean_dec(v_tail_1168_);
v___x_1177_ = lean_box(0);
v_isShared_1178_ = v_isSharedCheck_1222_;
goto v_resetjp_1176_;
}
v_resetjp_1176_:
{
lean_object* v_head_1179_; lean_object* v___x_1181_; uint8_t v_isShared_1182_; uint8_t v_isSharedCheck_1220_; 
v_head_1179_ = lean_ctor_get(v_tail_1172_, 0);
v_isSharedCheck_1220_ = !lean_is_exclusive(v_tail_1172_);
if (v_isSharedCheck_1220_ == 0)
{
lean_object* v_unused_1221_; 
v_unused_1221_ = lean_ctor_get(v_tail_1172_, 1);
lean_dec(v_unused_1221_);
v___x_1181_ = v_tail_1172_;
v_isShared_1182_ = v_isSharedCheck_1220_;
goto v_resetjp_1180_;
}
else
{
lean_inc(v_head_1179_);
lean_dec(v_tail_1172_);
v___x_1181_ = lean_box(0);
v_isShared_1182_ = v_isSharedCheck_1220_;
goto v_resetjp_1180_;
}
v_resetjp_1180_:
{
lean_object* v_caller_1183_; lean_object* v_callee_1184_; lean_object* v_pos_1185_; lean_object* v_argws_1186_; lean_object* v_srcs_1187_; lean_object* v_lent_1188_; lean_object* v_places_1189_; lean_object* v_locks_1190_; lean_object* v_flows_1191_; lean_object* v_clos_1192_; lean_object* v_reads_1193_; lean_object* v_given_1194_; lean_object* v_muts_1195_; lean_object* v___x_1197_; uint8_t v_isShared_1198_; uint8_t v_isSharedCheck_1219_; 
v_caller_1183_ = lean_ctor_get(v_val_876_, 0);
v_callee_1184_ = lean_ctor_get(v_val_876_, 1);
v_pos_1185_ = lean_ctor_get(v_val_876_, 2);
v_argws_1186_ = lean_ctor_get(v_val_876_, 3);
v_srcs_1187_ = lean_ctor_get(v_val_876_, 4);
v_lent_1188_ = lean_ctor_get(v_val_876_, 5);
v_places_1189_ = lean_ctor_get(v_val_876_, 6);
v_locks_1190_ = lean_ctor_get(v_val_876_, 7);
v_flows_1191_ = lean_ctor_get(v_val_876_, 8);
v_clos_1192_ = lean_ctor_get(v_val_876_, 9);
v_reads_1193_ = lean_ctor_get(v_val_876_, 10);
v_given_1194_ = lean_ctor_get(v_val_876_, 11);
v_muts_1195_ = lean_ctor_get(v_val_876_, 12);
v_isSharedCheck_1219_ = !lean_is_exclusive(v_val_876_);
if (v_isSharedCheck_1219_ == 0)
{
v___x_1197_ = v_val_876_;
v_isShared_1198_ = v_isSharedCheck_1219_;
goto v_resetjp_1196_;
}
else
{
lean_inc(v_muts_1195_);
lean_inc(v_given_1194_);
lean_inc(v_reads_1193_);
lean_inc(v_clos_1192_);
lean_inc(v_flows_1191_);
lean_inc(v_locks_1190_);
lean_inc(v_places_1189_);
lean_inc(v_lent_1188_);
lean_inc(v_srcs_1187_);
lean_inc(v_argws_1186_);
lean_inc(v_pos_1185_);
lean_inc(v_callee_1184_);
lean_inc(v_caller_1183_);
lean_dec(v_val_876_);
v___x_1197_ = lean_box(0);
v_isShared_1198_ = v_isSharedCheck_1219_;
goto v_resetjp_1196_;
}
v_resetjp_1196_:
{
lean_object* v___x_1199_; lean_object* v___x_1201_; 
v___x_1199_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1179_);
if (v_isShared_1178_ == 0)
{
lean_ctor_set_tag(v___x_1177_, 0);
lean_ctor_set(v___x_1177_, 1, v___x_1199_);
v___x_1201_ = v___x_1177_;
goto v_reusejp_1200_;
}
else
{
lean_object* v_reuseFailAlloc_1218_; 
v_reuseFailAlloc_1218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1218_, 0, v_head_1175_);
lean_ctor_set(v_reuseFailAlloc_1218_, 1, v___x_1199_);
v___x_1201_ = v_reuseFailAlloc_1218_;
goto v_reusejp_1200_;
}
v_reusejp_1200_:
{
lean_object* v___x_1203_; 
if (v_isShared_1182_ == 0)
{
lean_ctor_set(v___x_1181_, 1, v_locks_1190_);
lean_ctor_set(v___x_1181_, 0, v___x_1201_);
v___x_1203_ = v___x_1181_;
goto v_reusejp_1202_;
}
else
{
lean_object* v_reuseFailAlloc_1217_; 
v_reuseFailAlloc_1217_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1217_, 0, v___x_1201_);
lean_ctor_set(v_reuseFailAlloc_1217_, 1, v_locks_1190_);
v___x_1203_ = v_reuseFailAlloc_1217_;
goto v_reusejp_1202_;
}
v_reusejp_1202_:
{
lean_object* v___x_1205_; 
if (v_isShared_1198_ == 0)
{
lean_ctor_set(v___x_1197_, 7, v___x_1203_);
v___x_1205_ = v___x_1197_;
goto v_reusejp_1204_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v_caller_1183_);
lean_ctor_set(v_reuseFailAlloc_1216_, 1, v_callee_1184_);
lean_ctor_set(v_reuseFailAlloc_1216_, 2, v_pos_1185_);
lean_ctor_set(v_reuseFailAlloc_1216_, 3, v_argws_1186_);
lean_ctor_set(v_reuseFailAlloc_1216_, 4, v_srcs_1187_);
lean_ctor_set(v_reuseFailAlloc_1216_, 5, v_lent_1188_);
lean_ctor_set(v_reuseFailAlloc_1216_, 6, v_places_1189_);
lean_ctor_set(v_reuseFailAlloc_1216_, 7, v___x_1203_);
lean_ctor_set(v_reuseFailAlloc_1216_, 8, v_flows_1191_);
lean_ctor_set(v_reuseFailAlloc_1216_, 9, v_clos_1192_);
lean_ctor_set(v_reuseFailAlloc_1216_, 10, v_reads_1193_);
lean_ctor_set(v_reuseFailAlloc_1216_, 11, v_given_1194_);
lean_ctor_set(v_reuseFailAlloc_1216_, 12, v_muts_1195_);
lean_ctor_set_uint8(v_reuseFailAlloc_1216_, sizeof(void*)*13, v_used_1174_);
v___x_1205_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1204_;
}
v_reusejp_1204_:
{
lean_object* v___x_1207_; 
if (v_isShared_1167_ == 0)
{
lean_ctor_set(v___x_1166_, 0, v___x_1205_);
v___x_1207_ = v___x_1166_;
goto v_reusejp_1206_;
}
else
{
lean_object* v_reuseFailAlloc_1215_; 
v_reuseFailAlloc_1215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1215_, 0, v___x_1205_);
v___x_1207_ = v_reuseFailAlloc_1215_;
goto v_reusejp_1206_;
}
v_reusejp_1206_:
{
lean_object* v___x_1209_; 
if (v_isShared_1171_ == 0)
{
lean_ctor_set_tag(v___x_1170_, 0);
lean_ctor_set(v___x_1170_, 1, v___x_1207_);
lean_ctor_set(v___x_1170_, 0, v_fst_597_);
v___x_1209_ = v___x_1170_;
goto v_reusejp_1208_;
}
else
{
lean_object* v_reuseFailAlloc_1214_; 
v_reuseFailAlloc_1214_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1214_, 0, v_fst_597_);
lean_ctor_set(v_reuseFailAlloc_1214_, 1, v___x_1207_);
v___x_1209_ = v_reuseFailAlloc_1214_;
goto v_reusejp_1208_;
}
v_reusejp_1208_:
{
lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; 
v___x_1210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1210_, 0, v_fst_593_);
lean_ctor_set(v___x_1210_, 1, v___x_1209_);
v___x_1211_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1211_, 0, v_fst_589_);
lean_ctor_set(v___x_1211_, 1, v___x_1210_);
v___x_1212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1212_, 0, v_fst_585_);
lean_ctor_set(v___x_1212_, 1, v___x_1211_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_1212_;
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
lean_object* v___x_1225_; uint8_t v_isShared_1226_; uint8_t v_isSharedCheck_1230_; 
lean_dec_ref_known(v_tail_1168_, 2);
lean_del_object(v___x_1170_);
lean_del_object(v___x_1166_);
v_isSharedCheck_1230_ = !lean_is_exclusive(v_tail_1172_);
if (v_isSharedCheck_1230_ == 0)
{
lean_object* v_unused_1231_; lean_object* v_unused_1232_; 
v_unused_1231_ = lean_ctor_get(v_tail_1172_, 1);
lean_dec(v_unused_1231_);
v_unused_1232_ = lean_ctor_get(v_tail_1172_, 0);
lean_dec(v_unused_1232_);
v___x_1225_ = v_tail_1172_;
v_isShared_1226_ = v_isSharedCheck_1230_;
goto v_resetjp_1224_;
}
else
{
lean_dec(v_tail_1172_);
v___x_1225_ = lean_box(0);
v_isShared_1226_ = v_isSharedCheck_1230_;
goto v_resetjp_1224_;
}
v_resetjp_1224_:
{
lean_object* v___x_1228_; 
if (v_isShared_1226_ == 0)
{
lean_ctor_set(v___x_1225_, 1, v_fst_585_);
lean_ctor_set(v___x_1225_, 0, v_val_876_);
v___x_1228_ = v___x_1225_;
goto v_reusejp_1227_;
}
else
{
lean_object* v_reuseFailAlloc_1229_; 
v_reuseFailAlloc_1229_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1229_, 0, v_val_876_);
lean_ctor_set(v_reuseFailAlloc_1229_, 1, v_fst_585_);
v___x_1228_ = v_reuseFailAlloc_1229_;
goto v_reusejp_1227_;
}
v_reusejp_1227_:
{
v_out_786_ = v___x_1228_;
v_last_787_ = v_pending_625_;
goto v___jp_785_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1172_, 2);
lean_dec_ref_known(v_tail_1168_, 2);
lean_del_object(v___x_1170_);
lean_del_object(v___x_1166_);
goto v___jp_877_;
}
}
else
{
lean_dec(v_tail_1172_);
lean_dec_ref_known(v_tail_1168_, 2);
lean_del_object(v___x_1170_);
lean_del_object(v___x_1166_);
goto v___jp_877_;
}
}
else
{
lean_del_object(v___x_1170_);
lean_dec(v_tail_1168_);
lean_del_object(v___x_1166_);
goto v___jp_877_;
}
}
}
else
{
lean_del_object(v___x_1166_);
lean_dec(v_tail_880_);
goto v___jp_877_;
}
}
}
}
else
{
lean_dec_ref_known(v_snd_598_, 1);
goto v___jp_877_;
}
v___jp_877_:
{
lean_object* v___x_878_; 
v___x_878_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_878_, 0, v_val_876_);
lean_ctor_set(v___x_878_, 1, v_fst_585_);
v_out_786_ = v___x_878_;
v_last_787_ = v_pending_625_;
goto v___jp_785_;
}
}
v___jp_602_:
{
lean_object* v___x_606_; 
if (v_isShared_601_ == 0)
{
lean_ctor_set(v___x_600_, 1, v___y_604_);
v___x_606_ = v___x_600_;
goto v_reusejp_605_;
}
else
{
lean_object* v_reuseFailAlloc_617_; 
v_reuseFailAlloc_617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_617_, 0, v_fst_597_);
lean_ctor_set(v_reuseFailAlloc_617_, 1, v___y_604_);
v___x_606_ = v_reuseFailAlloc_617_;
goto v_reusejp_605_;
}
v_reusejp_605_:
{
lean_object* v___x_608_; 
if (v_isShared_596_ == 0)
{
lean_ctor_set(v___x_595_, 1, v___x_606_);
v___x_608_ = v___x_595_;
goto v_reusejp_607_;
}
else
{
lean_object* v_reuseFailAlloc_616_; 
v_reuseFailAlloc_616_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_616_, 0, v_fst_593_);
lean_ctor_set(v_reuseFailAlloc_616_, 1, v___x_606_);
v___x_608_ = v_reuseFailAlloc_616_;
goto v_reusejp_607_;
}
v_reusejp_607_:
{
lean_object* v___x_610_; 
if (v_isShared_592_ == 0)
{
lean_ctor_set(v___x_591_, 1, v___x_608_);
v___x_610_ = v___x_591_;
goto v_reusejp_609_;
}
else
{
lean_object* v_reuseFailAlloc_615_; 
v_reuseFailAlloc_615_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_615_, 0, v_fst_589_);
lean_ctor_set(v_reuseFailAlloc_615_, 1, v___x_608_);
v___x_610_ = v_reuseFailAlloc_615_;
goto v_reusejp_609_;
}
v_reusejp_609_:
{
lean_object* v___x_612_; 
if (v_isShared_588_ == 0)
{
lean_ctor_set(v___x_587_, 1, v___x_610_);
lean_ctor_set(v___x_587_, 0, v___y_603_);
v___x_612_ = v___x_587_;
goto v_reusejp_611_;
}
else
{
lean_object* v_reuseFailAlloc_614_; 
v_reuseFailAlloc_614_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_614_, 0, v___y_603_);
lean_ctor_set(v_reuseFailAlloc_614_, 1, v___x_610_);
v___x_612_ = v_reuseFailAlloc_614_;
goto v_reusejp_611_;
}
v_reusejp_611_:
{
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_612_;
goto _start;
}
}
}
}
}
v___jp_618_:
{
lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; 
v___x_619_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_619_, 0, v_fst_597_);
lean_ctor_set(v___x_619_, 1, v_snd_598_);
v___x_620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_620_, 0, v_fst_593_);
lean_ctor_set(v___x_620_, 1, v___x_619_);
v___x_621_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_621_, 0, v_fst_589_);
lean_ctor_set(v___x_621_, 1, v___x_620_);
v___x_622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_622_, 0, v_fst_585_);
lean_ctor_set(v___x_622_, 1, v___x_621_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_622_;
goto _start;
}
v___jp_629_:
{
if (lean_obj_tag(v___x_628_) == 1)
{
lean_object* v_head_632_; lean_object* v_tail_633_; lean_object* v___x_634_; uint8_t v___x_635_; 
v_head_632_ = lean_ctor_get(v___x_628_, 0);
lean_inc(v_head_632_);
v_tail_633_ = lean_ctor_get(v___x_628_, 1);
lean_inc(v_tail_633_);
lean_dec_ref_known(v___x_628_, 2);
v___x_634_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__1));
v___x_635_ = lean_string_dec_eq(v_head_632_, v___x_634_);
if (v___x_635_ == 0)
{
lean_object* v___x_636_; uint8_t v___x_637_; 
lean_dec_ref(v___f_627_);
v___x_636_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__2));
v___x_637_ = lean_string_dec_eq(v_head_632_, v___x_636_);
if (v___x_637_ == 0)
{
lean_object* v___x_638_; uint8_t v___x_639_; 
v___x_638_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__3));
v___x_639_ = lean_string_dec_eq(v_head_632_, v___x_638_);
if (v___x_639_ == 0)
{
lean_object* v___x_640_; uint8_t v___x_641_; 
v___x_640_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__4));
v___x_641_ = lean_string_dec_eq(v_head_632_, v___x_640_);
if (v___x_641_ == 0)
{
lean_object* v___x_642_; uint8_t v___x_643_; 
v___x_642_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__5));
v___x_643_ = lean_string_dec_eq(v_head_632_, v___x_642_);
if (v___x_643_ == 0)
{
lean_object* v___x_644_; uint8_t v___x_645_; 
v___x_644_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__6));
v___x_645_ = lean_string_dec_eq(v_head_632_, v___x_644_);
lean_dec(v_head_632_);
if (v___x_645_ == 0)
{
lean_dec(v_tail_633_);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
else
{
lean_object* v___f_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; 
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
v___f_646_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_646_, 0, v_tail_633_);
v___x_647_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_646_, v_fst_597_);
v___x_648_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_648_, 0, v___x_647_);
lean_ctor_set(v___x_648_, 1, v___y_631_);
v___x_649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_649_, 0, v_fst_593_);
lean_ctor_set(v___x_649_, 1, v___x_648_);
v___x_650_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_650_, 0, v_fst_589_);
lean_ctor_set(v___x_650_, 1, v___x_649_);
v___x_651_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_651_, 0, v___y_630_);
lean_ctor_set(v___x_651_, 1, v___x_650_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_651_;
goto _start;
}
}
else
{
lean_dec(v_head_632_);
if (lean_obj_tag(v_tail_633_) == 1)
{
lean_object* v_tail_653_; 
v_tail_653_ = lean_ctor_get(v_tail_633_, 1);
lean_inc(v_tail_653_);
if (lean_obj_tag(v_tail_653_) == 1)
{
lean_object* v_tail_654_; lean_object* v___x_656_; uint8_t v_isShared_657_; uint8_t v_isSharedCheck_675_; 
v_tail_654_ = lean_ctor_get(v_tail_653_, 1);
v_isSharedCheck_675_ = !lean_is_exclusive(v_tail_653_);
if (v_isSharedCheck_675_ == 0)
{
lean_object* v_unused_676_; 
v_unused_676_ = lean_ctor_get(v_tail_653_, 0);
lean_dec(v_unused_676_);
v___x_656_ = v_tail_653_;
v_isShared_657_ = v_isSharedCheck_675_;
goto v_resetjp_655_;
}
else
{
lean_inc(v_tail_654_);
lean_dec(v_tail_653_);
v___x_656_ = lean_box(0);
v_isShared_657_ = v_isSharedCheck_675_;
goto v_resetjp_655_;
}
v_resetjp_655_:
{
if (lean_obj_tag(v_tail_654_) == 0)
{
lean_object* v_head_658_; lean_object* v___x_660_; uint8_t v_isShared_661_; uint8_t v_isSharedCheck_673_; 
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
v_head_658_ = lean_ctor_get(v_tail_633_, 0);
v_isSharedCheck_673_ = !lean_is_exclusive(v_tail_633_);
if (v_isSharedCheck_673_ == 0)
{
lean_object* v_unused_674_; 
v_unused_674_ = lean_ctor_get(v_tail_633_, 1);
lean_dec(v_unused_674_);
v___x_660_ = v_tail_633_;
v_isShared_661_ = v_isSharedCheck_673_;
goto v_resetjp_659_;
}
else
{
lean_inc(v_head_658_);
lean_dec(v_tail_633_);
v___x_660_ = lean_box(0);
v_isShared_661_ = v_isSharedCheck_673_;
goto v_resetjp_659_;
}
v_resetjp_659_:
{
lean_object* v___f_662_; lean_object* v___x_663_; lean_object* v___x_665_; 
v___f_662_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__2___boxed), 2, 1);
lean_closure_set(v___f_662_, 0, v_head_658_);
v___x_663_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_662_, v_fst_597_);
if (v_isShared_657_ == 0)
{
lean_ctor_set_tag(v___x_656_, 0);
lean_ctor_set(v___x_656_, 1, v___y_631_);
lean_ctor_set(v___x_656_, 0, v___x_663_);
v___x_665_ = v___x_656_;
goto v_reusejp_664_;
}
else
{
lean_object* v_reuseFailAlloc_672_; 
v_reuseFailAlloc_672_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_672_, 0, v___x_663_);
lean_ctor_set(v_reuseFailAlloc_672_, 1, v___y_631_);
v___x_665_ = v_reuseFailAlloc_672_;
goto v_reusejp_664_;
}
v_reusejp_664_:
{
lean_object* v___x_667_; 
if (v_isShared_661_ == 0)
{
lean_ctor_set_tag(v___x_660_, 0);
lean_ctor_set(v___x_660_, 1, v___x_665_);
lean_ctor_set(v___x_660_, 0, v_fst_593_);
v___x_667_ = v___x_660_;
goto v_reusejp_666_;
}
else
{
lean_object* v_reuseFailAlloc_671_; 
v_reuseFailAlloc_671_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_671_, 0, v_fst_593_);
lean_ctor_set(v_reuseFailAlloc_671_, 1, v___x_665_);
v___x_667_ = v_reuseFailAlloc_671_;
goto v_reusejp_666_;
}
v_reusejp_666_:
{
lean_object* v___x_668_; lean_object* v___x_669_; 
v___x_668_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_668_, 0, v_fst_589_);
lean_ctor_set(v___x_668_, 1, v___x_667_);
v___x_669_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_669_, 0, v___y_630_);
lean_ctor_set(v___x_669_, 1, v___x_668_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_669_;
goto _start;
}
}
}
}
else
{
lean_del_object(v___x_656_);
lean_dec(v_tail_654_);
lean_dec_ref_known(v_tail_633_, 2);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
}
else
{
lean_dec_ref_known(v_tail_633_, 2);
lean_dec(v_tail_653_);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
else
{
lean_dec(v_tail_633_);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
}
else
{
lean_dec(v_head_632_);
if (lean_obj_tag(v_tail_633_) == 1)
{
lean_object* v_tail_677_; 
v_tail_677_ = lean_ctor_get(v_tail_633_, 1);
if (lean_obj_tag(v_tail_677_) == 0)
{
lean_object* v_head_678_; lean_object* v___x_680_; uint8_t v_isShared_681_; uint8_t v_isSharedCheck_691_; 
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
v_head_678_ = lean_ctor_get(v_tail_633_, 0);
v_isSharedCheck_691_ = !lean_is_exclusive(v_tail_633_);
if (v_isSharedCheck_691_ == 0)
{
lean_object* v_unused_692_; 
v_unused_692_ = lean_ctor_get(v_tail_633_, 1);
lean_dec(v_unused_692_);
v___x_680_ = v_tail_633_;
v_isShared_681_ = v_isSharedCheck_691_;
goto v_resetjp_679_;
}
else
{
lean_inc(v_head_678_);
lean_dec(v_tail_633_);
v___x_680_ = lean_box(0);
v_isShared_681_ = v_isSharedCheck_691_;
goto v_resetjp_679_;
}
v_resetjp_679_:
{
lean_object* v___f_682_; lean_object* v___x_683_; lean_object* v___x_685_; 
v___f_682_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__3), 2, 1);
lean_closure_set(v___f_682_, 0, v_head_678_);
v___x_683_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_682_, v_fst_597_);
if (v_isShared_681_ == 0)
{
lean_ctor_set_tag(v___x_680_, 0);
lean_ctor_set(v___x_680_, 1, v___y_631_);
lean_ctor_set(v___x_680_, 0, v___x_683_);
v___x_685_ = v___x_680_;
goto v_reusejp_684_;
}
else
{
lean_object* v_reuseFailAlloc_690_; 
v_reuseFailAlloc_690_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_690_, 0, v___x_683_);
lean_ctor_set(v_reuseFailAlloc_690_, 1, v___y_631_);
v___x_685_ = v_reuseFailAlloc_690_;
goto v_reusejp_684_;
}
v_reusejp_684_:
{
lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; 
v___x_686_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_686_, 0, v_fst_593_);
lean_ctor_set(v___x_686_, 1, v___x_685_);
v___x_687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_687_, 0, v_fst_589_);
lean_ctor_set(v___x_687_, 1, v___x_686_);
v___x_688_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_688_, 0, v___y_630_);
lean_ctor_set(v___x_688_, 1, v___x_687_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_688_;
goto _start;
}
}
}
else
{
lean_dec_ref_known(v_tail_633_, 2);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
else
{
lean_dec(v_tail_633_);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
}
else
{
lean_dec(v_head_632_);
if (lean_obj_tag(v_tail_633_) == 1)
{
lean_object* v_tail_693_; 
v_tail_693_ = lean_ctor_get(v_tail_633_, 1);
lean_inc(v_tail_693_);
if (lean_obj_tag(v_tail_693_) == 1)
{
lean_object* v_tail_694_; 
v_tail_694_ = lean_ctor_get(v_tail_693_, 1);
lean_inc(v_tail_694_);
if (lean_obj_tag(v_tail_694_) == 1)
{
lean_object* v_tail_695_; 
v_tail_695_ = lean_ctor_get(v_tail_694_, 1);
lean_inc(v_tail_695_);
if (lean_obj_tag(v_tail_695_) == 1)
{
lean_object* v_tail_696_; 
v_tail_696_ = lean_ctor_get(v_tail_695_, 1);
lean_inc(v_tail_696_);
if (lean_obj_tag(v_tail_696_) == 1)
{
lean_object* v_tail_697_; lean_object* v___x_699_; uint8_t v_isShared_700_; uint8_t v_isSharedCheck_735_; 
v_tail_697_ = lean_ctor_get(v_tail_696_, 1);
v_isSharedCheck_735_ = !lean_is_exclusive(v_tail_696_);
if (v_isSharedCheck_735_ == 0)
{
lean_object* v_unused_736_; 
v_unused_736_ = lean_ctor_get(v_tail_696_, 0);
lean_dec(v_unused_736_);
v___x_699_ = v_tail_696_;
v_isShared_700_ = v_isSharedCheck_735_;
goto v_resetjp_698_;
}
else
{
lean_inc(v_tail_697_);
lean_dec(v_tail_696_);
v___x_699_ = lean_box(0);
v_isShared_700_ = v_isSharedCheck_735_;
goto v_resetjp_698_;
}
v_resetjp_698_:
{
if (lean_obj_tag(v_tail_697_) == 0)
{
lean_object* v_head_701_; lean_object* v_head_702_; lean_object* v___x_704_; uint8_t v_isShared_705_; uint8_t v_isSharedCheck_733_; 
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
v_head_701_ = lean_ctor_get(v_tail_633_, 0);
lean_inc(v_head_701_);
lean_dec_ref_known(v_tail_633_, 2);
v_head_702_ = lean_ctor_get(v_tail_693_, 0);
v_isSharedCheck_733_ = !lean_is_exclusive(v_tail_693_);
if (v_isSharedCheck_733_ == 0)
{
lean_object* v_unused_734_; 
v_unused_734_ = lean_ctor_get(v_tail_693_, 1);
lean_dec(v_unused_734_);
v___x_704_ = v_tail_693_;
v_isShared_705_ = v_isSharedCheck_733_;
goto v_resetjp_703_;
}
else
{
lean_inc(v_head_702_);
lean_dec(v_tail_693_);
v___x_704_ = lean_box(0);
v_isShared_705_ = v_isSharedCheck_733_;
goto v_resetjp_703_;
}
v_resetjp_703_:
{
lean_object* v_head_706_; lean_object* v___x_708_; uint8_t v_isShared_709_; uint8_t v_isSharedCheck_731_; 
v_head_706_ = lean_ctor_get(v_tail_694_, 0);
v_isSharedCheck_731_ = !lean_is_exclusive(v_tail_694_);
if (v_isSharedCheck_731_ == 0)
{
lean_object* v_unused_732_; 
v_unused_732_ = lean_ctor_get(v_tail_694_, 1);
lean_dec(v_unused_732_);
v___x_708_ = v_tail_694_;
v_isShared_709_ = v_isSharedCheck_731_;
goto v_resetjp_707_;
}
else
{
lean_inc(v_head_706_);
lean_dec(v_tail_694_);
v___x_708_ = lean_box(0);
v_isShared_709_ = v_isSharedCheck_731_;
goto v_resetjp_707_;
}
v_resetjp_707_:
{
lean_object* v_head_710_; lean_object* v___x_712_; uint8_t v_isShared_713_; uint8_t v_isSharedCheck_729_; 
v_head_710_ = lean_ctor_get(v_tail_695_, 0);
v_isSharedCheck_729_ = !lean_is_exclusive(v_tail_695_);
if (v_isSharedCheck_729_ == 0)
{
lean_object* v_unused_730_; 
v_unused_730_ = lean_ctor_get(v_tail_695_, 1);
lean_dec(v_unused_730_);
v___x_712_ = v_tail_695_;
v_isShared_713_ = v_isSharedCheck_729_;
goto v_resetjp_711_;
}
else
{
lean_inc(v_head_710_);
lean_dec(v_tail_695_);
v___x_712_ = lean_box(0);
v_isShared_713_ = v_isSharedCheck_729_;
goto v_resetjp_711_;
}
v_resetjp_711_:
{
lean_object* v___f_714_; lean_object* v___x_715_; lean_object* v___x_717_; 
v___f_714_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__4___boxed), 6, 5);
lean_closure_set(v___f_714_, 0, v_head_710_);
lean_closure_set(v___f_714_, 1, v_head_706_);
lean_closure_set(v___f_714_, 2, v_head_702_);
lean_closure_set(v___f_714_, 3, v_head_701_);
lean_closure_set(v___f_714_, 4, v_tail_697_);
v___x_715_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_714_, v_fst_597_);
if (v_isShared_700_ == 0)
{
lean_ctor_set_tag(v___x_699_, 0);
lean_ctor_set(v___x_699_, 1, v___y_631_);
lean_ctor_set(v___x_699_, 0, v___x_715_);
v___x_717_ = v___x_699_;
goto v_reusejp_716_;
}
else
{
lean_object* v_reuseFailAlloc_728_; 
v_reuseFailAlloc_728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_728_, 0, v___x_715_);
lean_ctor_set(v_reuseFailAlloc_728_, 1, v___y_631_);
v___x_717_ = v_reuseFailAlloc_728_;
goto v_reusejp_716_;
}
v_reusejp_716_:
{
lean_object* v___x_719_; 
if (v_isShared_713_ == 0)
{
lean_ctor_set_tag(v___x_712_, 0);
lean_ctor_set(v___x_712_, 1, v___x_717_);
lean_ctor_set(v___x_712_, 0, v_fst_593_);
v___x_719_ = v___x_712_;
goto v_reusejp_718_;
}
else
{
lean_object* v_reuseFailAlloc_727_; 
v_reuseFailAlloc_727_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_727_, 0, v_fst_593_);
lean_ctor_set(v_reuseFailAlloc_727_, 1, v___x_717_);
v___x_719_ = v_reuseFailAlloc_727_;
goto v_reusejp_718_;
}
v_reusejp_718_:
{
lean_object* v___x_721_; 
if (v_isShared_709_ == 0)
{
lean_ctor_set_tag(v___x_708_, 0);
lean_ctor_set(v___x_708_, 1, v___x_719_);
lean_ctor_set(v___x_708_, 0, v_fst_589_);
v___x_721_ = v___x_708_;
goto v_reusejp_720_;
}
else
{
lean_object* v_reuseFailAlloc_726_; 
v_reuseFailAlloc_726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_726_, 0, v_fst_589_);
lean_ctor_set(v_reuseFailAlloc_726_, 1, v___x_719_);
v___x_721_ = v_reuseFailAlloc_726_;
goto v_reusejp_720_;
}
v_reusejp_720_:
{
lean_object* v___x_723_; 
if (v_isShared_705_ == 0)
{
lean_ctor_set_tag(v___x_704_, 0);
lean_ctor_set(v___x_704_, 1, v___x_721_);
lean_ctor_set(v___x_704_, 0, v___y_630_);
v___x_723_ = v___x_704_;
goto v_reusejp_722_;
}
else
{
lean_object* v_reuseFailAlloc_725_; 
v_reuseFailAlloc_725_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_725_, 0, v___y_630_);
lean_ctor_set(v_reuseFailAlloc_725_, 1, v___x_721_);
v___x_723_ = v_reuseFailAlloc_725_;
goto v_reusejp_722_;
}
v_reusejp_722_:
{
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_723_;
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
lean_del_object(v___x_699_);
lean_dec(v_tail_697_);
lean_dec_ref_known(v_tail_695_, 2);
lean_dec_ref_known(v_tail_694_, 2);
lean_dec_ref_known(v_tail_693_, 2);
lean_dec_ref_known(v_tail_633_, 2);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
}
else
{
lean_dec_ref_known(v_tail_695_, 2);
lean_dec(v_tail_696_);
lean_dec_ref_known(v_tail_694_, 2);
lean_dec_ref_known(v_tail_693_, 2);
lean_dec_ref_known(v_tail_633_, 2);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
else
{
lean_dec(v_tail_695_);
lean_dec_ref_known(v_tail_694_, 2);
lean_dec_ref_known(v_tail_693_, 2);
lean_dec_ref_known(v_tail_633_, 2);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
else
{
lean_dec_ref_known(v_tail_693_, 2);
lean_dec(v_tail_694_);
lean_dec_ref_known(v_tail_633_, 2);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
else
{
lean_dec_ref_known(v_tail_633_, 2);
lean_dec(v_tail_693_);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
else
{
lean_dec(v_tail_633_);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
}
else
{
lean_dec(v_head_632_);
if (lean_obj_tag(v_tail_633_) == 1)
{
lean_object* v_tail_737_; 
v_tail_737_ = lean_ctor_get(v_tail_633_, 1);
lean_inc(v_tail_737_);
if (lean_obj_tag(v_tail_737_) == 1)
{
lean_object* v_tail_738_; 
v_tail_738_ = lean_ctor_get(v_tail_737_, 1);
lean_inc(v_tail_738_);
if (lean_obj_tag(v_tail_738_) == 1)
{
lean_object* v_tail_739_; 
v_tail_739_ = lean_ctor_get(v_tail_738_, 1);
lean_inc(v_tail_739_);
if (lean_obj_tag(v_tail_739_) == 1)
{
lean_object* v_head_740_; lean_object* v___x_742_; uint8_t v_isShared_743_; uint8_t v_isSharedCheck_777_; 
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
v_head_740_ = lean_ctor_get(v_tail_633_, 0);
v_isSharedCheck_777_ = !lean_is_exclusive(v_tail_633_);
if (v_isSharedCheck_777_ == 0)
{
lean_object* v_unused_778_; 
v_unused_778_ = lean_ctor_get(v_tail_633_, 1);
lean_dec(v_unused_778_);
v___x_742_ = v_tail_633_;
v_isShared_743_ = v_isSharedCheck_777_;
goto v_resetjp_741_;
}
else
{
lean_inc(v_head_740_);
lean_dec(v_tail_633_);
v___x_742_ = lean_box(0);
v_isShared_743_ = v_isSharedCheck_777_;
goto v_resetjp_741_;
}
v_resetjp_741_:
{
lean_object* v_head_744_; lean_object* v___x_746_; uint8_t v_isShared_747_; uint8_t v_isSharedCheck_775_; 
v_head_744_ = lean_ctor_get(v_tail_737_, 0);
v_isSharedCheck_775_ = !lean_is_exclusive(v_tail_737_);
if (v_isSharedCheck_775_ == 0)
{
lean_object* v_unused_776_; 
v_unused_776_ = lean_ctor_get(v_tail_737_, 1);
lean_dec(v_unused_776_);
v___x_746_ = v_tail_737_;
v_isShared_747_ = v_isSharedCheck_775_;
goto v_resetjp_745_;
}
else
{
lean_inc(v_head_744_);
lean_dec(v_tail_737_);
v___x_746_ = lean_box(0);
v_isShared_747_ = v_isSharedCheck_775_;
goto v_resetjp_745_;
}
v_resetjp_745_:
{
lean_object* v_head_748_; lean_object* v___x_750_; uint8_t v_isShared_751_; uint8_t v_isSharedCheck_773_; 
v_head_748_ = lean_ctor_get(v_tail_738_, 0);
v_isSharedCheck_773_ = !lean_is_exclusive(v_tail_738_);
if (v_isSharedCheck_773_ == 0)
{
lean_object* v_unused_774_; 
v_unused_774_ = lean_ctor_get(v_tail_738_, 1);
lean_dec(v_unused_774_);
v___x_750_ = v_tail_738_;
v_isShared_751_ = v_isSharedCheck_773_;
goto v_resetjp_749_;
}
else
{
lean_inc(v_head_748_);
lean_dec(v_tail_738_);
v___x_750_ = lean_box(0);
v_isShared_751_ = v_isSharedCheck_773_;
goto v_resetjp_749_;
}
v_resetjp_749_:
{
lean_object* v_tail_752_; lean_object* v___x_754_; uint8_t v_isShared_755_; uint8_t v_isSharedCheck_771_; 
v_tail_752_ = lean_ctor_get(v_tail_739_, 1);
v_isSharedCheck_771_ = !lean_is_exclusive(v_tail_739_);
if (v_isSharedCheck_771_ == 0)
{
lean_object* v_unused_772_; 
v_unused_772_ = lean_ctor_get(v_tail_739_, 0);
lean_dec(v_unused_772_);
v___x_754_ = v_tail_739_;
v_isShared_755_ = v_isSharedCheck_771_;
goto v_resetjp_753_;
}
else
{
lean_inc(v_tail_752_);
lean_dec(v_tail_739_);
v___x_754_ = lean_box(0);
v_isShared_755_ = v_isSharedCheck_771_;
goto v_resetjp_753_;
}
v_resetjp_753_:
{
lean_object* v___f_756_; lean_object* v___x_757_; lean_object* v___x_759_; 
v___f_756_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__5), 5, 4);
lean_closure_set(v___f_756_, 0, v_tail_752_);
lean_closure_set(v___f_756_, 1, v_head_748_);
lean_closure_set(v___f_756_, 2, v_head_744_);
lean_closure_set(v___f_756_, 3, v_head_740_);
v___x_757_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_756_, v_fst_597_);
if (v_isShared_755_ == 0)
{
lean_ctor_set_tag(v___x_754_, 0);
lean_ctor_set(v___x_754_, 1, v___y_631_);
lean_ctor_set(v___x_754_, 0, v___x_757_);
v___x_759_ = v___x_754_;
goto v_reusejp_758_;
}
else
{
lean_object* v_reuseFailAlloc_770_; 
v_reuseFailAlloc_770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_770_, 0, v___x_757_);
lean_ctor_set(v_reuseFailAlloc_770_, 1, v___y_631_);
v___x_759_ = v_reuseFailAlloc_770_;
goto v_reusejp_758_;
}
v_reusejp_758_:
{
lean_object* v___x_761_; 
if (v_isShared_751_ == 0)
{
lean_ctor_set_tag(v___x_750_, 0);
lean_ctor_set(v___x_750_, 1, v___x_759_);
lean_ctor_set(v___x_750_, 0, v_fst_593_);
v___x_761_ = v___x_750_;
goto v_reusejp_760_;
}
else
{
lean_object* v_reuseFailAlloc_769_; 
v_reuseFailAlloc_769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_769_, 0, v_fst_593_);
lean_ctor_set(v_reuseFailAlloc_769_, 1, v___x_759_);
v___x_761_ = v_reuseFailAlloc_769_;
goto v_reusejp_760_;
}
v_reusejp_760_:
{
lean_object* v___x_763_; 
if (v_isShared_747_ == 0)
{
lean_ctor_set_tag(v___x_746_, 0);
lean_ctor_set(v___x_746_, 1, v___x_761_);
lean_ctor_set(v___x_746_, 0, v_fst_589_);
v___x_763_ = v___x_746_;
goto v_reusejp_762_;
}
else
{
lean_object* v_reuseFailAlloc_768_; 
v_reuseFailAlloc_768_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_768_, 0, v_fst_589_);
lean_ctor_set(v_reuseFailAlloc_768_, 1, v___x_761_);
v___x_763_ = v_reuseFailAlloc_768_;
goto v_reusejp_762_;
}
v_reusejp_762_:
{
lean_object* v___x_765_; 
if (v_isShared_743_ == 0)
{
lean_ctor_set_tag(v___x_742_, 0);
lean_ctor_set(v___x_742_, 1, v___x_763_);
lean_ctor_set(v___x_742_, 0, v___y_630_);
v___x_765_ = v___x_742_;
goto v_reusejp_764_;
}
else
{
lean_object* v_reuseFailAlloc_767_; 
v_reuseFailAlloc_767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_767_, 0, v___y_630_);
lean_ctor_set(v_reuseFailAlloc_767_, 1, v___x_763_);
v___x_765_ = v_reuseFailAlloc_767_;
goto v_reusejp_764_;
}
v_reusejp_764_:
{
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_765_;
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
lean_dec_ref_known(v_tail_738_, 2);
lean_dec(v_tail_739_);
lean_dec_ref_known(v_tail_737_, 2);
lean_dec_ref_known(v_tail_633_, 2);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
else
{
lean_dec_ref_known(v_tail_737_, 2);
lean_dec(v_tail_738_);
lean_dec_ref_known(v_tail_633_, 2);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
else
{
lean_dec_ref_known(v_tail_633_, 2);
lean_dec(v_tail_737_);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
else
{
lean_dec(v_tail_633_);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
}
else
{
lean_dec(v_head_632_);
if (lean_obj_tag(v_tail_633_) == 0)
{
lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; 
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
v___x_779_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_627_, v_fst_597_);
v___x_780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_780_, 0, v___x_779_);
lean_ctor_set(v___x_780_, 1, v___y_631_);
v___x_781_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_781_, 0, v_fst_593_);
lean_ctor_set(v___x_781_, 1, v___x_780_);
v___x_782_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_782_, 0, v_fst_589_);
lean_ctor_set(v___x_782_, 1, v___x_781_);
v___x_783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_783_, 0, v___y_630_);
lean_ctor_set(v___x_783_, 1, v___x_782_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_783_;
goto _start;
}
else
{
lean_dec(v_tail_633_);
lean_dec_ref(v___f_627_);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
}
else
{
lean_dec(v___x_628_);
lean_dec_ref(v___f_627_);
v___y_603_ = v___y_630_;
v___y_604_ = v___y_631_;
goto v___jp_602_;
}
}
v___jp_785_:
{
if (lean_obj_tag(v___x_628_) == 1)
{
lean_object* v_head_788_; lean_object* v_tail_789_; lean_object* v___x_790_; uint8_t v___x_791_; 
v_head_788_ = lean_ctor_get(v___x_628_, 0);
lean_inc(v_head_788_);
v_tail_789_ = lean_ctor_get(v___x_628_, 1);
lean_inc(v_tail_789_);
v___x_790_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__7));
v___x_791_ = lean_string_dec_eq(v_head_788_, v___x_790_);
if (v___x_791_ == 0)
{
lean_object* v___x_792_; uint8_t v___x_793_; 
v___x_792_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__8));
v___x_793_ = lean_string_dec_eq(v_head_788_, v___x_792_);
if (v___x_793_ == 0)
{
lean_object* v___x_794_; uint8_t v___x_795_; 
v___x_794_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__9));
v___x_795_ = lean_string_dec_eq(v_head_788_, v___x_794_);
if (v___x_795_ == 0)
{
lean_object* v___x_796_; uint8_t v___x_797_; 
v___x_796_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__10));
v___x_797_ = lean_string_dec_eq(v_head_788_, v___x_796_);
lean_dec(v_head_788_);
if (v___x_797_ == 0)
{
lean_dec(v_tail_789_);
v___y_630_ = v_out_786_;
v___y_631_ = v_last_787_;
goto v___jp_629_;
}
else
{
if (lean_obj_tag(v_tail_789_) == 0)
{
lean_dec_ref_known(v___x_628_, 2);
lean_dec_ref(v___f_627_);
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
if (lean_obj_tag(v_fst_597_) == 0)
{
lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; 
v___x_798_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_798_, 0, v_fst_597_);
lean_ctor_set(v___x_798_, 1, v_last_787_);
v___x_799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_799_, 0, v_fst_593_);
lean_ctor_set(v___x_799_, 1, v___x_798_);
v___x_800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_800_, 0, v_fst_589_);
lean_ctor_set(v___x_800_, 1, v___x_799_);
v___x_801_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_801_, 0, v_out_786_);
lean_ctor_set(v___x_801_, 1, v___x_800_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_801_;
goto _start;
}
else
{
lean_object* v_head_803_; 
v_head_803_ = lean_ctor_get(v_fst_597_, 0);
if (lean_obj_tag(v_head_803_) == 1)
{
lean_object* v_tail_804_; lean_object* v___x_806_; uint8_t v_isShared_807_; uint8_t v_isSharedCheck_815_; 
lean_inc_ref(v_head_803_);
lean_dec(v_last_787_);
v_tail_804_ = lean_ctor_get(v_fst_597_, 1);
v_isSharedCheck_815_ = !lean_is_exclusive(v_fst_597_);
if (v_isSharedCheck_815_ == 0)
{
lean_object* v_unused_816_; 
v_unused_816_ = lean_ctor_get(v_fst_597_, 0);
lean_dec(v_unused_816_);
v___x_806_ = v_fst_597_;
v_isShared_807_ = v_isSharedCheck_815_;
goto v_resetjp_805_;
}
else
{
lean_inc(v_tail_804_);
lean_dec(v_fst_597_);
v___x_806_ = lean_box(0);
v_isShared_807_ = v_isSharedCheck_815_;
goto v_resetjp_805_;
}
v_resetjp_805_:
{
lean_object* v___x_809_; 
if (v_isShared_807_ == 0)
{
lean_ctor_set_tag(v___x_806_, 0);
lean_ctor_set(v___x_806_, 1, v_head_803_);
lean_ctor_set(v___x_806_, 0, v_tail_804_);
v___x_809_ = v___x_806_;
goto v_reusejp_808_;
}
else
{
lean_object* v_reuseFailAlloc_814_; 
v_reuseFailAlloc_814_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_814_, 0, v_tail_804_);
lean_ctor_set(v_reuseFailAlloc_814_, 1, v_head_803_);
v___x_809_ = v_reuseFailAlloc_814_;
goto v_reusejp_808_;
}
v_reusejp_808_:
{
lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; 
v___x_810_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_810_, 0, v_fst_593_);
lean_ctor_set(v___x_810_, 1, v___x_809_);
v___x_811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_811_, 0, v_fst_589_);
lean_ctor_set(v___x_811_, 1, v___x_810_);
v___x_812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_812_, 0, v_out_786_);
lean_ctor_set(v___x_812_, 1, v___x_811_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_812_;
goto _start;
}
}
}
else
{
lean_object* v_tail_817_; lean_object* v___x_819_; uint8_t v_isShared_820_; uint8_t v_isSharedCheck_828_; 
v_tail_817_ = lean_ctor_get(v_fst_597_, 1);
v_isSharedCheck_828_ = !lean_is_exclusive(v_fst_597_);
if (v_isSharedCheck_828_ == 0)
{
lean_object* v_unused_829_; 
v_unused_829_ = lean_ctor_get(v_fst_597_, 0);
lean_dec(v_unused_829_);
v___x_819_ = v_fst_597_;
v_isShared_820_ = v_isSharedCheck_828_;
goto v_resetjp_818_;
}
else
{
lean_inc(v_tail_817_);
lean_dec(v_fst_597_);
v___x_819_ = lean_box(0);
v_isShared_820_ = v_isSharedCheck_828_;
goto v_resetjp_818_;
}
v_resetjp_818_:
{
lean_object* v___x_822_; 
if (v_isShared_820_ == 0)
{
lean_ctor_set_tag(v___x_819_, 0);
lean_ctor_set(v___x_819_, 1, v_last_787_);
lean_ctor_set(v___x_819_, 0, v_tail_817_);
v___x_822_ = v___x_819_;
goto v_reusejp_821_;
}
else
{
lean_object* v_reuseFailAlloc_827_; 
v_reuseFailAlloc_827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_827_, 0, v_tail_817_);
lean_ctor_set(v_reuseFailAlloc_827_, 1, v_last_787_);
v___x_822_ = v_reuseFailAlloc_827_;
goto v_reusejp_821_;
}
v_reusejp_821_:
{
lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; 
v___x_823_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_823_, 0, v_fst_593_);
lean_ctor_set(v___x_823_, 1, v___x_822_);
v___x_824_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_824_, 0, v_fst_589_);
lean_ctor_set(v___x_824_, 1, v___x_823_);
v___x_825_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_825_, 0, v_out_786_);
lean_ctor_set(v___x_825_, 1, v___x_824_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_825_;
goto _start;
}
}
}
}
}
else
{
lean_dec(v_tail_789_);
v___y_630_ = v_out_786_;
v___y_631_ = v_last_787_;
goto v___jp_629_;
}
}
}
else
{
lean_dec(v_head_788_);
if (lean_obj_tag(v_tail_789_) == 0)
{
lean_object* v___x_831_; uint8_t v_isShared_832_; uint8_t v_isSharedCheck_841_; 
lean_dec_ref(v___f_627_);
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
v_isSharedCheck_841_ = !lean_is_exclusive(v___x_628_);
if (v_isSharedCheck_841_ == 0)
{
lean_object* v_unused_842_; lean_object* v_unused_843_; 
v_unused_842_ = lean_ctor_get(v___x_628_, 1);
lean_dec(v_unused_842_);
v_unused_843_ = lean_ctor_get(v___x_628_, 0);
lean_dec(v_unused_843_);
v___x_831_ = v___x_628_;
v_isShared_832_ = v_isSharedCheck_841_;
goto v_resetjp_830_;
}
else
{
lean_dec(v___x_628_);
v___x_831_ = lean_box(0);
v_isShared_832_ = v_isSharedCheck_841_;
goto v_resetjp_830_;
}
v_resetjp_830_:
{
lean_object* v___x_834_; 
if (v_isShared_832_ == 0)
{
lean_ctor_set(v___x_831_, 1, v_fst_597_);
lean_ctor_set(v___x_831_, 0, v_fst_593_);
v___x_834_ = v___x_831_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_840_; 
v_reuseFailAlloc_840_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_840_, 0, v_fst_593_);
lean_ctor_set(v_reuseFailAlloc_840_, 1, v_fst_597_);
v___x_834_ = v_reuseFailAlloc_840_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; 
v___x_835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_835_, 0, v___x_834_);
lean_ctor_set(v___x_835_, 1, v_last_787_);
v___x_836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_836_, 0, v_pending_625_);
lean_ctor_set(v___x_836_, 1, v___x_835_);
v___x_837_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_837_, 0, v_fst_589_);
lean_ctor_set(v___x_837_, 1, v___x_836_);
v___x_838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_838_, 0, v_out_786_);
lean_ctor_set(v___x_838_, 1, v___x_837_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_838_;
goto _start;
}
}
}
else
{
lean_dec(v_tail_789_);
v___y_630_ = v_out_786_;
v___y_631_ = v_last_787_;
goto v___jp_629_;
}
}
}
else
{
lean_dec(v_head_788_);
if (lean_obj_tag(v_tail_789_) == 1)
{
lean_object* v_tail_844_; 
v_tail_844_ = lean_ctor_get(v_tail_789_, 1);
lean_inc(v_tail_844_);
if (lean_obj_tag(v_tail_844_) == 0)
{
lean_object* v_head_845_; lean_object* v___x_847_; uint8_t v_isShared_848_; uint8_t v_isSharedCheck_859_; 
lean_dec_ref_known(v___x_628_, 2);
lean_dec_ref(v___f_627_);
lean_del_object(v___x_600_);
lean_del_object(v___x_595_);
lean_dec(v_fst_593_);
lean_del_object(v___x_591_);
lean_del_object(v___x_587_);
v_head_845_ = lean_ctor_get(v_tail_789_, 0);
v_isSharedCheck_859_ = !lean_is_exclusive(v_tail_789_);
if (v_isSharedCheck_859_ == 0)
{
lean_object* v_unused_860_; 
v_unused_860_ = lean_ctor_get(v_tail_789_, 1);
lean_dec(v_unused_860_);
v___x_847_ = v_tail_789_;
v_isShared_848_ = v_isSharedCheck_859_;
goto v_resetjp_846_;
}
else
{
lean_inc(v_head_845_);
lean_dec(v_tail_789_);
v___x_847_ = lean_box(0);
v_isShared_848_ = v_isSharedCheck_859_;
goto v_resetjp_846_;
}
v_resetjp_846_:
{
lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_853_; 
lean_inc(v_head_583_);
v___x_849_ = lp_honk_x2dproof_Honk_Verify_posOf(v_head_583_);
lean_inc(v_fst_589_);
v___x_850_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v___x_850_, 0, v_fst_589_);
lean_ctor_set(v___x_850_, 1, v_head_845_);
lean_ctor_set(v___x_850_, 2, v___x_849_);
lean_ctor_set(v___x_850_, 3, v_stack_626_);
lean_ctor_set(v___x_850_, 4, v_pending_625_);
lean_ctor_set(v___x_850_, 5, v_tail_844_);
lean_ctor_set(v___x_850_, 6, v_stack_626_);
lean_ctor_set(v___x_850_, 7, v_stack_626_);
lean_ctor_set(v___x_850_, 8, v_stack_626_);
lean_ctor_set(v___x_850_, 9, v_tail_844_);
lean_ctor_set(v___x_850_, 10, v_pending_625_);
lean_ctor_set(v___x_850_, 11, v_stack_626_);
lean_ctor_set(v___x_850_, 12, v_tail_844_);
lean_ctor_set_uint8(v___x_850_, sizeof(void*)*13, v___x_791_);
v___x_851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_851_, 0, v___x_850_);
if (v_isShared_848_ == 0)
{
lean_ctor_set_tag(v___x_847_, 0);
lean_ctor_set(v___x_847_, 1, v_last_787_);
lean_ctor_set(v___x_847_, 0, v_fst_597_);
v___x_853_ = v___x_847_;
goto v_reusejp_852_;
}
else
{
lean_object* v_reuseFailAlloc_858_; 
v_reuseFailAlloc_858_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_858_, 0, v_fst_597_);
lean_ctor_set(v_reuseFailAlloc_858_, 1, v_last_787_);
v___x_853_ = v_reuseFailAlloc_858_;
goto v_reusejp_852_;
}
v_reusejp_852_:
{
lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; 
v___x_854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_854_, 0, v___x_851_);
lean_ctor_set(v___x_854_, 1, v___x_853_);
v___x_855_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_855_, 0, v_fst_589_);
lean_ctor_set(v___x_855_, 1, v___x_854_);
v___x_856_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_856_, 0, v_out_786_);
lean_ctor_set(v___x_856_, 1, v___x_855_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_856_;
goto _start;
}
}
}
else
{
lean_dec_ref_known(v_tail_789_, 2);
lean_dec(v_tail_844_);
v___y_630_ = v_out_786_;
v___y_631_ = v_last_787_;
goto v___jp_629_;
}
}
else
{
lean_dec(v_tail_789_);
v___y_630_ = v_out_786_;
v___y_631_ = v_last_787_;
goto v___jp_629_;
}
}
}
else
{
lean_dec(v_head_788_);
if (lean_obj_tag(v_tail_789_) == 1)
{
lean_object* v_tail_861_; lean_object* v___x_863_; uint8_t v_isShared_864_; uint8_t v_isSharedCheck_874_; 
lean_dec_ref_known(v___x_628_, 2);
lean_dec_ref(v___f_627_);
lean_del_object(v___x_600_);
lean_dec(v_fst_597_);
lean_del_object(v___x_595_);
lean_del_object(v___x_591_);
lean_dec(v_fst_589_);
lean_del_object(v___x_587_);
v_tail_861_ = lean_ctor_get(v_tail_789_, 1);
v_isSharedCheck_874_ = !lean_is_exclusive(v_tail_789_);
if (v_isSharedCheck_874_ == 0)
{
lean_object* v_unused_875_; 
v_unused_875_ = lean_ctor_get(v_tail_789_, 0);
lean_dec(v_unused_875_);
v___x_863_ = v_tail_789_;
v_isShared_864_ = v_isSharedCheck_874_;
goto v_resetjp_862_;
}
else
{
lean_inc(v_tail_861_);
lean_dec(v_tail_789_);
v___x_863_ = lean_box(0);
v_isShared_864_ = v_isSharedCheck_874_;
goto v_resetjp_862_;
}
v_resetjp_862_:
{
lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_868_; 
v___x_865_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__11));
v___x_866_ = l_String_intercalate(v___x_865_, v_tail_861_);
if (v_isShared_864_ == 0)
{
lean_ctor_set_tag(v___x_863_, 0);
lean_ctor_set(v___x_863_, 1, v_last_787_);
lean_ctor_set(v___x_863_, 0, v_stack_626_);
v___x_868_ = v___x_863_;
goto v_reusejp_867_;
}
else
{
lean_object* v_reuseFailAlloc_873_; 
v_reuseFailAlloc_873_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_873_, 0, v_stack_626_);
lean_ctor_set(v_reuseFailAlloc_873_, 1, v_last_787_);
v___x_868_ = v_reuseFailAlloc_873_;
goto v_reusejp_867_;
}
v_reusejp_867_:
{
lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; 
v___x_869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_869_, 0, v_fst_593_);
lean_ctor_set(v___x_869_, 1, v___x_868_);
v___x_870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_870_, 0, v___x_866_);
lean_ctor_set(v___x_870_, 1, v___x_869_);
v___x_871_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_871_, 0, v_out_786_);
lean_ctor_set(v___x_871_, 1, v___x_870_);
v_as_x27_578_ = v_tail_584_;
v_b_579_ = v___x_871_;
goto _start;
}
}
}
else
{
lean_dec(v_tail_789_);
v___y_630_ = v_out_786_;
v___y_631_ = v_last_787_;
goto v___jp_629_;
}
}
}
else
{
v___y_630_ = v_out_786_;
v___y_631_ = v_last_787_;
goto v___jp_629_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___boxed(lean_object* v_as_x27_1244_, lean_object* v_b_1245_){
_start:
{
lean_object* v_res_1246_; 
v_res_1246_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg(v_as_x27_1244_, v_b_1245_);
lean_dec(v_as_x27_1244_);
return v_res_1246_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf(lean_object* v_ls_1259_){
_start:
{
lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v_snd_1262_; lean_object* v_snd_1263_; lean_object* v_snd_1264_; lean_object* v_snd_1265_; lean_object* v___x_1267_; uint8_t v_isShared_1268_; uint8_t v_isSharedCheck_1277_; 
v___x_1260_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_sitesOf___closed__3));
v___x_1261_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg(v_ls_1259_, v___x_1260_);
v_snd_1262_ = lean_ctor_get(v___x_1261_, 1);
lean_inc(v_snd_1262_);
v_snd_1263_ = lean_ctor_get(v_snd_1262_, 1);
lean_inc(v_snd_1263_);
lean_dec(v_snd_1262_);
v_snd_1264_ = lean_ctor_get(v_snd_1263_, 1);
lean_inc(v_snd_1264_);
lean_dec(v_snd_1263_);
v_snd_1265_ = lean_ctor_get(v_snd_1264_, 1);
v_isSharedCheck_1277_ = !lean_is_exclusive(v_snd_1264_);
if (v_isSharedCheck_1277_ == 0)
{
lean_object* v_unused_1278_; 
v_unused_1278_ = lean_ctor_get(v_snd_1264_, 0);
lean_dec(v_unused_1278_);
v___x_1267_ = v_snd_1264_;
v_isShared_1268_ = v_isSharedCheck_1277_;
goto v_resetjp_1266_;
}
else
{
lean_inc(v_snd_1265_);
lean_dec(v_snd_1264_);
v___x_1267_ = lean_box(0);
v_isShared_1268_ = v_isSharedCheck_1277_;
goto v_resetjp_1266_;
}
v_resetjp_1266_:
{
if (lean_obj_tag(v_snd_1265_) == 1)
{
lean_object* v_fst_1269_; lean_object* v_val_1270_; lean_object* v___x_1272_; 
v_fst_1269_ = lean_ctor_get(v___x_1261_, 0);
lean_inc(v_fst_1269_);
lean_dec_ref(v___x_1261_);
v_val_1270_ = lean_ctor_get(v_snd_1265_, 0);
lean_inc(v_val_1270_);
lean_dec_ref_known(v_snd_1265_, 1);
if (v_isShared_1268_ == 0)
{
lean_ctor_set_tag(v___x_1267_, 1);
lean_ctor_set(v___x_1267_, 1, v_fst_1269_);
lean_ctor_set(v___x_1267_, 0, v_val_1270_);
v___x_1272_ = v___x_1267_;
goto v_reusejp_1271_;
}
else
{
lean_object* v_reuseFailAlloc_1274_; 
v_reuseFailAlloc_1274_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1274_, 0, v_val_1270_);
lean_ctor_set(v_reuseFailAlloc_1274_, 1, v_fst_1269_);
v___x_1272_ = v_reuseFailAlloc_1274_;
goto v_reusejp_1271_;
}
v_reusejp_1271_:
{
lean_object* v___x_1273_; 
v___x_1273_ = l_List_reverse___redArg(v___x_1272_);
return v___x_1273_;
}
}
else
{
lean_object* v_fst_1275_; lean_object* v___x_1276_; 
lean_del_object(v___x_1267_);
lean_dec(v_snd_1265_);
v_fst_1275_ = lean_ctor_get(v___x_1261_, 0);
lean_inc(v_fst_1275_);
lean_dec_ref(v___x_1261_);
v___x_1276_ = l_List_reverse___redArg(v_fst_1275_);
return v___x_1276_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___boxed(lean_object* v_ls_1279_){
_start:
{
lean_object* v_res_1280_; 
v_res_1280_ = lp_honk_x2dproof_Honk_Verify_sitesOf(v_ls_1279_);
lean_dec(v_ls_1279_);
return v_res_1280_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1(lean_object* v_as_1281_, lean_object* v_as_x27_1282_, lean_object* v_b_1283_, lean_object* v_a_1284_){
_start:
{
lean_object* v___x_1285_; 
v___x_1285_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg(v_as_x27_1282_, v_b_1283_);
return v___x_1285_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___boxed(lean_object* v_as_1286_, lean_object* v_as_x27_1287_, lean_object* v_b_1288_, lean_object* v_a_1289_){
_start:
{
lean_object* v_res_1290_; 
v_res_1290_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1(v_as_1286_, v_as_x27_1287_, v_b_1288_, v_a_1289_);
lean_dec(v_as_x27_1287_);
lean_dec(v_as_1286_);
return v_res_1290_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_lockCovers(lean_object* v_l_1293_, lean_object* v_x_1294_){
_start:
{
uint8_t v___x_1295_; 
v___x_1295_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v_l_1293_, v_x_1294_);
if (v___x_1295_ == 0)
{
lean_object* v___x_1296_; lean_object* v___x_1297_; uint8_t v___x_1298_; 
v___x_1296_ = l_List_getLast_x3f___redArg(v_l_1293_);
v___x_1297_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_lockCovers___closed__0));
v___x_1298_ = lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_retOk_spec__1(v___x_1296_, v___x_1297_);
lean_dec(v___x_1296_);
if (v___x_1298_ == 0)
{
lean_dec(v_l_1293_);
return v___x_1298_;
}
else
{
lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; uint8_t v___x_1302_; 
v___x_1299_ = lean_array_mk(v_l_1293_);
v___x_1300_ = lean_array_pop(v___x_1299_);
v___x_1301_ = lean_array_to_list(v___x_1300_);
v___x_1302_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v___x_1301_, v_x_1294_);
lean_dec(v___x_1301_);
return v___x_1302_;
}
}
else
{
lean_dec(v_l_1293_);
return v___x_1295_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_lockCovers___boxed(lean_object* v_l_1303_, lean_object* v_x_1304_){
_start:
{
uint8_t v_res_1305_; lean_object* v_r_1306_; 
v_res_1305_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_l_1303_, v_x_1304_);
lean_dec(v_x_1304_);
v_r_1306_ = lean_box(v_res_1305_);
return v_r_1306_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1(lean_object* v_fst_1310_, uint8_t v___x_1311_, lean_object* v_snd_1312_, lean_object* v_snd_1313_, lean_object* v_x_1314_){
_start:
{
if (lean_obj_tag(v_x_1314_) == 0)
{
uint8_t v___x_1315_; 
lean_dec(v_snd_1313_);
lean_dec(v_snd_1312_);
v___x_1315_ = 0;
return v___x_1315_;
}
else
{
lean_object* v_head_1316_; lean_object* v_tail_1317_; uint8_t v___y_1319_; lean_object* v_fst_1321_; lean_object* v_snd_1322_; uint8_t v___x_1323_; 
v_head_1316_ = lean_ctor_get(v_x_1314_, 0);
lean_inc(v_head_1316_);
v_tail_1317_ = lean_ctor_get(v_x_1314_, 1);
lean_inc(v_tail_1317_);
lean_dec_ref_known(v_x_1314_, 2);
v_fst_1321_ = lean_ctor_get(v_head_1316_, 0);
lean_inc(v_fst_1321_);
v_snd_1322_ = lean_ctor_get(v_head_1316_, 1);
lean_inc(v_snd_1322_);
lean_dec(v_head_1316_);
v___x_1323_ = lean_string_dec_eq(v_fst_1321_, v_fst_1310_);
lean_dec(v_fst_1321_);
if (v___x_1323_ == 0)
{
lean_dec(v_snd_1322_);
v___y_1319_ = v___x_1311_;
goto v___jp_1318_;
}
else
{
lean_object* v___x_1324_; uint8_t v___x_1325_; 
lean_inc(v_snd_1313_);
lean_inc(v_snd_1312_);
v___x_1324_ = l_List_appendTR___redArg(v_snd_1312_, v_snd_1313_);
lean_inc(v_snd_1322_);
v___x_1325_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_snd_1322_, v___x_1324_);
lean_dec(v___x_1324_);
if (v___x_1325_ == 0)
{
lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; uint8_t v___x_1329_; 
v___x_1326_ = ((lean_object*)(lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___closed__0));
lean_inc(v_snd_1312_);
v___x_1327_ = l_List_appendTR___redArg(v_snd_1312_, v___x_1326_);
lean_inc(v_snd_1313_);
v___x_1328_ = l_List_appendTR___redArg(v___x_1327_, v_snd_1313_);
v___x_1329_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_snd_1322_, v___x_1328_);
lean_dec(v___x_1328_);
v___y_1319_ = v___x_1329_;
goto v___jp_1318_;
}
else
{
lean_dec(v_snd_1322_);
lean_dec(v_tail_1317_);
lean_dec(v_snd_1313_);
lean_dec(v_snd_1312_);
return v___x_1325_;
}
}
v___jp_1318_:
{
if (v___y_1319_ == 0)
{
v_x_1314_ = v_tail_1317_;
goto _start;
}
else
{
lean_dec(v_tail_1317_);
lean_dec(v_snd_1313_);
lean_dec(v_snd_1312_);
return v___y_1319_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___boxed(lean_object* v_fst_1330_, lean_object* v___x_1331_, lean_object* v_snd_1332_, lean_object* v_snd_1333_, lean_object* v_x_1334_){
_start:
{
uint8_t v___x_630__boxed_1335_; uint8_t v_res_1336_; lean_object* v_r_1337_; 
v___x_630__boxed_1335_ = lean_unbox(v___x_1331_);
v_res_1336_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1(v_fst_1330_, v___x_630__boxed_1335_, v_snd_1332_, v_snd_1333_, v_x_1334_);
lean_dec_ref(v_fst_1330_);
v_r_1337_ = lean_box(v_res_1336_);
return v_r_1337_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0(lean_object* v_fst_1338_, lean_object* v_x_1339_){
_start:
{
if (lean_obj_tag(v_x_1339_) == 0)
{
lean_object* v___x_1340_; 
v___x_1340_ = lean_box(0);
return v___x_1340_;
}
else
{
lean_object* v_head_1341_; lean_object* v_tail_1342_; lean_object* v_fst_1343_; uint8_t v___x_1344_; 
v_head_1341_ = lean_ctor_get(v_x_1339_, 0);
v_tail_1342_ = lean_ctor_get(v_x_1339_, 1);
v_fst_1343_ = lean_ctor_get(v_head_1341_, 0);
v___x_1344_ = lean_string_dec_eq(v_fst_1343_, v_fst_1338_);
if (v___x_1344_ == 0)
{
v_x_1339_ = v_tail_1342_;
goto _start;
}
else
{
lean_object* v___x_1346_; 
lean_inc(v_head_1341_);
v___x_1346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1346_, 0, v_head_1341_);
return v___x_1346_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0___boxed(lean_object* v_fst_1347_, lean_object* v_x_1348_){
_start:
{
lean_object* v_res_1349_; 
v_res_1349_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0(v_fst_1347_, v_x_1348_);
lean_dec(v_x_1348_);
lean_dec_ref(v_fst_1347_);
return v_res_1349_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2(lean_object* v_st_1353_, uint8_t v___x_1354_, lean_object* v___x_1355_, lean_object* v_a_1356_, lean_object* v_a_1357_){
_start:
{
if (lean_obj_tag(v_a_1356_) == 0)
{
lean_object* v___x_1358_; 
lean_dec(v___x_1355_);
lean_dec_ref(v_st_1353_);
v___x_1358_ = lean_array_to_list(v_a_1357_);
return v___x_1358_;
}
else
{
lean_object* v_head_1359_; lean_object* v_tail_1360_; lean_object* v_fst_1361_; lean_object* v_snd_1362_; lean_object* v_pos_1363_; lean_object* v_places_1364_; lean_object* v___x_1365_; 
v_head_1359_ = lean_ctor_get(v_a_1356_, 0);
lean_inc(v_head_1359_);
v_tail_1360_ = lean_ctor_get(v_a_1356_, 1);
lean_inc(v_tail_1360_);
lean_dec_ref_known(v_a_1356_, 2);
v_fst_1361_ = lean_ctor_get(v_head_1359_, 0);
lean_inc(v_fst_1361_);
v_snd_1362_ = lean_ctor_get(v_head_1359_, 1);
lean_inc(v_snd_1362_);
lean_dec(v_head_1359_);
v_pos_1363_ = lean_ctor_get(v_st_1353_, 2);
v_places_1364_ = lean_ctor_get(v_st_1353_, 6);
v___x_1365_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0(v_fst_1361_, v_places_1364_);
if (lean_obj_tag(v___x_1365_) == 0)
{
lean_dec(v_snd_1362_);
lean_dec(v_fst_1361_);
v_a_1356_ = v_tail_1360_;
goto _start;
}
else
{
lean_object* v_val_1367_; lean_object* v_snd_1368_; lean_object* v_fst_1369_; lean_object* v_snd_1370_; uint8_t v___x_1371_; 
v_val_1367_ = lean_ctor_get(v___x_1365_, 0);
lean_inc(v_val_1367_);
lean_dec_ref_known(v___x_1365_, 1);
v_snd_1368_ = lean_ctor_get(v_val_1367_, 1);
lean_inc(v_snd_1368_);
lean_dec(v_val_1367_);
v_fst_1369_ = lean_ctor_get(v_snd_1368_, 0);
lean_inc(v_fst_1369_);
v_snd_1370_ = lean_ctor_get(v_snd_1368_, 1);
lean_inc(v_snd_1370_);
lean_dec(v_snd_1368_);
lean_inc(v___x_1355_);
v___x_1371_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1(v_fst_1369_, v___x_1354_, v_snd_1370_, v_snd_1362_, v___x_1355_);
if (v___x_1371_ == 0)
{
lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v___x_1379_; lean_object* v___x_1380_; 
v___x_1372_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__0));
lean_inc_ref(v_pos_1363_);
v___x_1373_ = lean_string_append(v_pos_1363_, v___x_1372_);
v___x_1374_ = lean_string_append(v___x_1373_, v_fst_1361_);
lean_dec(v_fst_1361_);
v___x_1375_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__1));
v___x_1376_ = lean_string_append(v___x_1374_, v___x_1375_);
v___x_1377_ = lean_string_append(v___x_1376_, v_fst_1369_);
lean_dec(v_fst_1369_);
v___x_1378_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__2));
v___x_1379_ = lean_string_append(v___x_1377_, v___x_1378_);
v___x_1380_ = lean_array_push(v_a_1357_, v___x_1379_);
v_a_1356_ = v_tail_1360_;
v_a_1357_ = v___x_1380_;
goto _start;
}
else
{
lean_dec(v_fst_1369_);
lean_dec(v_fst_1361_);
v_a_1356_ = v_tail_1360_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___boxed(lean_object* v_st_1383_, lean_object* v___x_1384_, lean_object* v___x_1385_, lean_object* v_a_1386_, lean_object* v_a_1387_){
_start:
{
uint8_t v___x_701__boxed_1388_; lean_object* v_res_1389_; 
v___x_701__boxed_1388_ = lean_unbox(v___x_1384_);
v_res_1389_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2(v_st_1383_, v___x_701__boxed_1388_, v___x_1385_, v_a_1386_, v_a_1387_);
return v_res_1389_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_locksMatch(lean_object* v_st_1392_){
_start:
{
lean_object* v_srcs_1393_; 
v_srcs_1393_ = lean_ctor_get(v_st_1392_, 4);
if (lean_obj_tag(v_srcs_1393_) == 0)
{
lean_object* v___x_1394_; 
lean_dec_ref(v_st_1392_);
v___x_1394_ = lean_box(0);
return v___x_1394_;
}
else
{
lean_object* v_locks_1395_; lean_object* v_val_1396_; uint8_t v___x_1397_; 
v_locks_1395_ = lean_ctor_get(v_st_1392_, 7);
lean_inc(v_locks_1395_);
v_val_1396_ = lean_ctor_get(v_srcs_1393_, 0);
lean_inc(v_val_1396_);
v___x_1397_ = l_List_isEmpty___redArg(v_locks_1395_);
if (v___x_1397_ == 0)
{
lean_object* v___x_1398_; lean_object* v___x_1399_; 
v___x_1398_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v___x_1399_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2(v_st_1392_, v___x_1397_, v_locks_1395_, v_val_1396_, v___x_1398_);
return v___x_1399_;
}
else
{
lean_object* v___x_1400_; 
lean_dec(v_val_1396_);
lean_dec(v_locks_1395_);
lean_dec_ref(v_st_1392_);
v___x_1400_ = lean_box(0);
return v___x_1400_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1(lean_object* v_fst_1401_, lean_object* v_x_1402_){
_start:
{
if (lean_obj_tag(v_x_1402_) == 0)
{
lean_object* v___x_1403_; 
v___x_1403_ = lean_box(0);
return v___x_1403_;
}
else
{
lean_object* v_head_1404_; lean_object* v_tail_1405_; lean_object* v_fst_1406_; lean_object* v_id_1407_; uint8_t v___x_1408_; 
v_head_1404_ = lean_ctor_get(v_x_1402_, 0);
v_tail_1405_ = lean_ctor_get(v_x_1402_, 1);
v_fst_1406_ = lean_ctor_get(v_head_1404_, 0);
v_id_1407_ = lean_ctor_get(v_fst_1401_, 0);
v___x_1408_ = lean_int_dec_eq(v_fst_1406_, v_id_1407_);
if (v___x_1408_ == 0)
{
v_x_1402_ = v_tail_1405_;
goto _start;
}
else
{
lean_object* v___x_1410_; 
lean_inc(v_head_1404_);
v___x_1410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1410_, 0, v_head_1404_);
return v___x_1410_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1___boxed(lean_object* v_fst_1411_, lean_object* v_x_1412_){
_start:
{
lean_object* v_res_1413_; 
v_res_1413_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1(v_fst_1411_, v_x_1412_);
lean_dec(v_x_1412_);
lean_dec_ref(v_fst_1411_);
return v_res_1413_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0(lean_object* v_idx_1414_, lean_object* v_x_1415_){
_start:
{
if (lean_obj_tag(v_x_1415_) == 0)
{
lean_object* v___x_1416_; 
v___x_1416_ = lean_box(0);
return v___x_1416_;
}
else
{
lean_object* v_head_1417_; lean_object* v_snd_1418_; lean_object* v_tail_1419_; lean_object* v_fst_1420_; uint8_t v___x_1421_; 
v_head_1417_ = lean_ctor_get(v_x_1415_, 0);
v_snd_1418_ = lean_ctor_get(v_head_1417_, 1);
v_tail_1419_ = lean_ctor_get(v_x_1415_, 1);
v_fst_1420_ = lean_ctor_get(v_snd_1418_, 0);
v___x_1421_ = lean_string_dec_eq(v_fst_1420_, v_idx_1414_);
if (v___x_1421_ == 0)
{
v_x_1415_ = v_tail_1419_;
goto _start;
}
else
{
lean_object* v___x_1423_; 
lean_inc(v_head_1417_);
v___x_1423_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1423_, 0, v_head_1417_);
return v___x_1423_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0___boxed(lean_object* v_idx_1424_, lean_object* v_x_1425_){
_start:
{
lean_object* v_res_1426_; 
v_res_1426_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0(v_idx_1424_, v_x_1425_);
lean_dec(v_x_1425_);
lean_dec_ref(v_idx_1424_);
return v_res_1426_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_writesOf(lean_object* v_f_1427_, lean_object* v_idx_1428_){
_start:
{
lean_object* v_params_1429_; lean_object* v_writes_1430_; lean_object* v___x_1431_; 
v_params_1429_ = lean_ctor_get(v_f_1427_, 2);
v_writes_1430_ = lean_ctor_get(v_f_1427_, 4);
v___x_1431_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0(v_idx_1428_, v_params_1429_);
if (lean_obj_tag(v___x_1431_) == 0)
{
lean_object* v___x_1432_; 
v___x_1432_ = lean_box(0);
return v___x_1432_;
}
else
{
lean_object* v_val_1433_; lean_object* v_fst_1434_; lean_object* v___x_1435_; 
v_val_1433_ = lean_ctor_get(v___x_1431_, 0);
lean_inc(v_val_1433_);
lean_dec_ref_known(v___x_1431_, 1);
v_fst_1434_ = lean_ctor_get(v_val_1433_, 0);
lean_inc(v_fst_1434_);
lean_dec(v_val_1433_);
v___x_1435_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1(v_fst_1434_, v_writes_1430_);
lean_dec(v_fst_1434_);
if (lean_obj_tag(v___x_1435_) == 0)
{
lean_object* v___x_1436_; 
v___x_1436_ = lean_box(0);
return v___x_1436_;
}
else
{
lean_object* v_val_1437_; lean_object* v___x_1439_; uint8_t v_isShared_1440_; uint8_t v_isSharedCheck_1445_; 
v_val_1437_ = lean_ctor_get(v___x_1435_, 0);
v_isSharedCheck_1445_ = !lean_is_exclusive(v___x_1435_);
if (v_isSharedCheck_1445_ == 0)
{
v___x_1439_ = v___x_1435_;
v_isShared_1440_ = v_isSharedCheck_1445_;
goto v_resetjp_1438_;
}
else
{
lean_inc(v_val_1437_);
lean_dec(v___x_1435_);
v___x_1439_ = lean_box(0);
v_isShared_1440_ = v_isSharedCheck_1445_;
goto v_resetjp_1438_;
}
v_resetjp_1438_:
{
lean_object* v_snd_1441_; lean_object* v___x_1443_; 
v_snd_1441_ = lean_ctor_get(v_val_1437_, 1);
lean_inc(v_snd_1441_);
lean_dec(v_val_1437_);
if (v_isShared_1440_ == 0)
{
lean_ctor_set(v___x_1439_, 0, v_snd_1441_);
v___x_1443_ = v___x_1439_;
goto v_reusejp_1442_;
}
else
{
lean_object* v_reuseFailAlloc_1444_; 
v_reuseFailAlloc_1444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1444_, 0, v_snd_1441_);
v___x_1443_ = v_reuseFailAlloc_1444_;
goto v_reusejp_1442_;
}
v_reusejp_1442_:
{
return v___x_1443_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_writesOf___boxed(lean_object* v_f_1446_, lean_object* v_idx_1447_){
_start:
{
lean_object* v_res_1448_; 
v_res_1448_ = lp_honk_x2dproof_Honk_Verify_writesOf(v_f_1446_, v_idx_1447_);
lean_dec_ref(v_idx_1447_);
lean_dec_ref(v_f_1446_);
return v_res_1448_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(lean_object* v_head_1449_, lean_object* v_x_1450_){
_start:
{
if (lean_obj_tag(v_x_1450_) == 0)
{
lean_object* v___x_1451_; 
v___x_1451_ = lean_box(0);
return v___x_1451_;
}
else
{
lean_object* v_head_1452_; lean_object* v_tail_1453_; lean_object* v_fst_1454_; uint8_t v___x_1455_; 
v_head_1452_ = lean_ctor_get(v_x_1450_, 0);
v_tail_1453_ = lean_ctor_get(v_x_1450_, 1);
v_fst_1454_ = lean_ctor_get(v_head_1452_, 0);
v___x_1455_ = lean_string_dec_eq(v_fst_1454_, v_head_1449_);
if (v___x_1455_ == 0)
{
v_x_1450_ = v_tail_1453_;
goto _start;
}
else
{
lean_object* v___x_1457_; 
lean_inc(v_head_1452_);
v___x_1457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1457_, 0, v_head_1452_);
return v___x_1457_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0___boxed(lean_object* v_head_1458_, lean_object* v_x_1459_){
_start:
{
lean_object* v_res_1460_; 
v_res_1460_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(v_head_1458_, v_x_1459_);
lean_dec(v_x_1459_);
lean_dec_ref(v_head_1458_);
return v_res_1460_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(lean_object* v_as_x27_1462_, lean_object* v_b_1463_){
_start:
{
if (lean_obj_tag(v_as_x27_1462_) == 0)
{
return v_b_1463_;
}
else
{
lean_object* v_snd_1464_; lean_object* v_head_1465_; lean_object* v_tail_1466_; lean_object* v_fst_1467_; lean_object* v___x_1469_; uint8_t v_isShared_1470_; uint8_t v_isSharedCheck_1578_; 
v_snd_1464_ = lean_ctor_get(v_b_1463_, 1);
lean_inc(v_snd_1464_);
v_head_1465_ = lean_ctor_get(v_as_x27_1462_, 0);
v_tail_1466_ = lean_ctor_get(v_as_x27_1462_, 1);
v_fst_1467_ = lean_ctor_get(v_b_1463_, 0);
v_isSharedCheck_1578_ = !lean_is_exclusive(v_b_1463_);
if (v_isSharedCheck_1578_ == 0)
{
lean_object* v_unused_1579_; 
v_unused_1579_ = lean_ctor_get(v_b_1463_, 1);
lean_dec(v_unused_1579_);
v___x_1469_ = v_b_1463_;
v_isShared_1470_ = v_isSharedCheck_1578_;
goto v_resetjp_1468_;
}
else
{
lean_inc(v_fst_1467_);
lean_dec(v_b_1463_);
v___x_1469_ = lean_box(0);
v_isShared_1470_ = v_isSharedCheck_1578_;
goto v_resetjp_1468_;
}
v_resetjp_1468_:
{
lean_object* v_fst_1471_; lean_object* v_snd_1472_; lean_object* v___x_1474_; uint8_t v_isShared_1475_; uint8_t v_isSharedCheck_1577_; 
v_fst_1471_ = lean_ctor_get(v_snd_1464_, 0);
v_snd_1472_ = lean_ctor_get(v_snd_1464_, 1);
v_isSharedCheck_1577_ = !lean_is_exclusive(v_snd_1464_);
if (v_isSharedCheck_1577_ == 0)
{
v___x_1474_ = v_snd_1464_;
v_isShared_1475_ = v_isSharedCheck_1577_;
goto v_resetjp_1473_;
}
else
{
lean_inc(v_snd_1472_);
lean_inc(v_fst_1471_);
lean_dec(v_snd_1464_);
v___x_1474_ = lean_box(0);
v_isShared_1475_ = v_isSharedCheck_1577_;
goto v_resetjp_1473_;
}
v_resetjp_1473_:
{
lean_object* v___x_1488_; 
lean_inc(v_head_1465_);
v___x_1488_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_1465_);
if (lean_obj_tag(v___x_1488_) == 1)
{
lean_object* v_head_1489_; lean_object* v_tail_1490_; lean_object* v___x_1492_; uint8_t v_isShared_1493_; uint8_t v_isSharedCheck_1576_; 
v_head_1489_ = lean_ctor_get(v___x_1488_, 0);
v_tail_1490_ = lean_ctor_get(v___x_1488_, 1);
v_isSharedCheck_1576_ = !lean_is_exclusive(v___x_1488_);
if (v_isSharedCheck_1576_ == 0)
{
v___x_1492_ = v___x_1488_;
v_isShared_1493_ = v_isSharedCheck_1576_;
goto v_resetjp_1491_;
}
else
{
lean_inc(v_tail_1490_);
lean_inc(v_head_1489_);
lean_dec(v___x_1488_);
v___x_1492_ = lean_box(0);
v_isShared_1493_ = v_isSharedCheck_1576_;
goto v_resetjp_1491_;
}
v_resetjp_1491_:
{
lean_object* v___x_1494_; uint8_t v___x_1495_; 
v___x_1494_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__7));
v___x_1495_ = lean_string_dec_eq(v_head_1489_, v___x_1494_);
if (v___x_1495_ == 0)
{
lean_object* v___x_1496_; uint8_t v___x_1497_; 
v___x_1496_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg___closed__0));
v___x_1497_ = lean_string_dec_eq(v_head_1489_, v___x_1496_);
if (v___x_1497_ == 0)
{
lean_object* v___x_1498_; uint8_t v___x_1499_; 
lean_del_object(v___x_1492_);
v___x_1498_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__14));
v___x_1499_ = lean_string_dec_eq(v_head_1489_, v___x_1498_);
lean_dec(v_head_1489_);
if (v___x_1499_ == 0)
{
lean_dec(v_tail_1490_);
lean_del_object(v___x_1474_);
lean_del_object(v___x_1469_);
goto v___jp_1484_;
}
else
{
if (lean_obj_tag(v_tail_1490_) == 1)
{
lean_object* v_tail_1500_; 
v_tail_1500_ = lean_ctor_get(v_tail_1490_, 1);
lean_inc(v_tail_1500_);
if (lean_obj_tag(v_tail_1500_) == 1)
{
lean_object* v_tail_1501_; 
v_tail_1501_ = lean_ctor_get(v_tail_1500_, 1);
lean_inc(v_tail_1501_);
if (lean_obj_tag(v_tail_1501_) == 1)
{
lean_object* v_head_1502_; lean_object* v_head_1503_; lean_object* v_head_1504_; lean_object* v___x_1506_; uint8_t v_isShared_1507_; uint8_t v_isSharedCheck_1536_; 
v_head_1502_ = lean_ctor_get(v_tail_1490_, 0);
lean_inc(v_head_1502_);
lean_dec_ref_known(v_tail_1490_, 2);
v_head_1503_ = lean_ctor_get(v_tail_1500_, 0);
lean_inc(v_head_1503_);
lean_dec_ref_known(v_tail_1500_, 2);
v_head_1504_ = lean_ctor_get(v_tail_1501_, 0);
v_isSharedCheck_1536_ = !lean_is_exclusive(v_tail_1501_);
if (v_isSharedCheck_1536_ == 0)
{
lean_object* v_unused_1537_; 
v_unused_1537_ = lean_ctor_get(v_tail_1501_, 1);
lean_dec(v_unused_1537_);
v___x_1506_ = v_tail_1501_;
v_isShared_1507_ = v_isSharedCheck_1536_;
goto v_resetjp_1505_;
}
else
{
lean_inc(v_head_1504_);
lean_dec(v_tail_1501_);
v___x_1506_ = lean_box(0);
v_isShared_1507_ = v_isSharedCheck_1536_;
goto v_resetjp_1505_;
}
v_resetjp_1505_:
{
lean_object* v___x_1508_; 
v___x_1508_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(v_head_1502_, v_fst_1471_);
lean_dec(v_head_1502_);
if (lean_obj_tag(v___x_1508_) == 1)
{
lean_object* v_val_1509_; lean_object* v_snd_1510_; lean_object* v___x_1512_; uint8_t v_isShared_1513_; uint8_t v_isSharedCheck_1534_; 
v_val_1509_ = lean_ctor_get(v___x_1508_, 0);
lean_inc(v_val_1509_);
lean_dec_ref_known(v___x_1508_, 1);
v_snd_1510_ = lean_ctor_get(v_val_1509_, 1);
v_isSharedCheck_1534_ = !lean_is_exclusive(v_val_1509_);
if (v_isSharedCheck_1534_ == 0)
{
lean_object* v_unused_1535_; 
v_unused_1535_ = lean_ctor_get(v_val_1509_, 0);
lean_dec(v_unused_1535_);
v___x_1512_ = v_val_1509_;
v_isShared_1513_ = v_isSharedCheck_1534_;
goto v_resetjp_1511_;
}
else
{
lean_inc(v_snd_1510_);
lean_dec(v_val_1509_);
v___x_1512_ = lean_box(0);
v_isShared_1513_ = v_isSharedCheck_1534_;
goto v_resetjp_1511_;
}
v_resetjp_1511_:
{
lean_object* v___x_1514_; 
v___x_1514_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(v_head_1503_, v_fst_1471_);
lean_dec(v_head_1503_);
if (lean_obj_tag(v___x_1514_) == 1)
{
lean_object* v_val_1515_; lean_object* v_snd_1516_; lean_object* v___x_1518_; uint8_t v_isShared_1519_; uint8_t v_isSharedCheck_1532_; 
lean_del_object(v___x_1474_);
lean_del_object(v___x_1469_);
v_val_1515_ = lean_ctor_get(v___x_1514_, 0);
lean_inc(v_val_1515_);
lean_dec_ref_known(v___x_1514_, 1);
v_snd_1516_ = lean_ctor_get(v_val_1515_, 1);
v_isSharedCheck_1532_ = !lean_is_exclusive(v_val_1515_);
if (v_isSharedCheck_1532_ == 0)
{
lean_object* v_unused_1533_; 
v_unused_1533_ = lean_ctor_get(v_val_1515_, 0);
lean_dec(v_unused_1533_);
v___x_1518_ = v_val_1515_;
v_isShared_1519_ = v_isSharedCheck_1532_;
goto v_resetjp_1517_;
}
else
{
lean_inc(v_snd_1516_);
lean_dec(v_val_1515_);
v___x_1518_ = lean_box(0);
v_isShared_1519_ = v_isSharedCheck_1532_;
goto v_resetjp_1517_;
}
v_resetjp_1517_:
{
lean_object* v___x_1520_; lean_object* v___x_1521_; lean_object* v___x_1523_; 
v___x_1520_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1504_);
lean_inc(v_fst_1467_);
v___x_1521_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1521_, 0, v_fst_1467_);
lean_ctor_set(v___x_1521_, 1, v_snd_1510_);
lean_ctor_set(v___x_1521_, 2, v_snd_1516_);
lean_ctor_set(v___x_1521_, 3, v___x_1520_);
if (v_isShared_1507_ == 0)
{
lean_ctor_set(v___x_1506_, 1, v_snd_1472_);
lean_ctor_set(v___x_1506_, 0, v___x_1521_);
v___x_1523_ = v___x_1506_;
goto v_reusejp_1522_;
}
else
{
lean_object* v_reuseFailAlloc_1531_; 
v_reuseFailAlloc_1531_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1531_, 0, v___x_1521_);
lean_ctor_set(v_reuseFailAlloc_1531_, 1, v_snd_1472_);
v___x_1523_ = v_reuseFailAlloc_1531_;
goto v_reusejp_1522_;
}
v_reusejp_1522_:
{
lean_object* v___x_1525_; 
if (v_isShared_1519_ == 0)
{
lean_ctor_set(v___x_1518_, 1, v___x_1523_);
lean_ctor_set(v___x_1518_, 0, v_fst_1471_);
v___x_1525_ = v___x_1518_;
goto v_reusejp_1524_;
}
else
{
lean_object* v_reuseFailAlloc_1530_; 
v_reuseFailAlloc_1530_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1530_, 0, v_fst_1471_);
lean_ctor_set(v_reuseFailAlloc_1530_, 1, v___x_1523_);
v___x_1525_ = v_reuseFailAlloc_1530_;
goto v_reusejp_1524_;
}
v_reusejp_1524_:
{
lean_object* v___x_1527_; 
if (v_isShared_1513_ == 0)
{
lean_ctor_set(v___x_1512_, 1, v___x_1525_);
lean_ctor_set(v___x_1512_, 0, v_fst_1467_);
v___x_1527_ = v___x_1512_;
goto v_reusejp_1526_;
}
else
{
lean_object* v_reuseFailAlloc_1529_; 
v_reuseFailAlloc_1529_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1529_, 0, v_fst_1467_);
lean_ctor_set(v_reuseFailAlloc_1529_, 1, v___x_1525_);
v___x_1527_ = v_reuseFailAlloc_1529_;
goto v_reusejp_1526_;
}
v_reusejp_1526_:
{
v_as_x27_1462_ = v_tail_1466_;
v_b_1463_ = v___x_1527_;
goto _start;
}
}
}
}
}
else
{
lean_dec(v___x_1514_);
lean_del_object(v___x_1512_);
lean_dec(v_snd_1510_);
lean_del_object(v___x_1506_);
lean_dec(v_head_1504_);
goto v___jp_1476_;
}
}
}
else
{
lean_dec(v___x_1508_);
lean_del_object(v___x_1506_);
lean_dec(v_head_1504_);
lean_dec(v_head_1503_);
goto v___jp_1476_;
}
}
}
else
{
lean_dec(v_tail_1501_);
lean_dec_ref_known(v_tail_1500_, 2);
lean_dec_ref_known(v_tail_1490_, 2);
lean_del_object(v___x_1474_);
lean_del_object(v___x_1469_);
goto v___jp_1484_;
}
}
else
{
lean_dec_ref_known(v_tail_1490_, 2);
lean_dec(v_tail_1500_);
lean_del_object(v___x_1474_);
lean_del_object(v___x_1469_);
goto v___jp_1484_;
}
}
else
{
lean_dec(v_tail_1490_);
lean_del_object(v___x_1474_);
lean_del_object(v___x_1469_);
goto v___jp_1484_;
}
}
}
else
{
lean_dec(v_head_1489_);
lean_del_object(v___x_1474_);
lean_del_object(v___x_1469_);
if (lean_obj_tag(v_tail_1490_) == 1)
{
lean_object* v_tail_1538_; 
v_tail_1538_ = lean_ctor_get(v_tail_1490_, 1);
lean_inc(v_tail_1538_);
if (lean_obj_tag(v_tail_1538_) == 1)
{
lean_object* v_head_1539_; lean_object* v___x_1541_; uint8_t v_isShared_1542_; uint8_t v_isSharedCheck_1560_; 
v_head_1539_ = lean_ctor_get(v_tail_1490_, 0);
v_isSharedCheck_1560_ = !lean_is_exclusive(v_tail_1490_);
if (v_isSharedCheck_1560_ == 0)
{
lean_object* v_unused_1561_; 
v_unused_1561_ = lean_ctor_get(v_tail_1490_, 1);
lean_dec(v_unused_1561_);
v___x_1541_ = v_tail_1490_;
v_isShared_1542_ = v_isSharedCheck_1560_;
goto v_resetjp_1540_;
}
else
{
lean_inc(v_head_1539_);
lean_dec(v_tail_1490_);
v___x_1541_ = lean_box(0);
v_isShared_1542_ = v_isSharedCheck_1560_;
goto v_resetjp_1540_;
}
v_resetjp_1540_:
{
lean_object* v_head_1543_; lean_object* v___x_1545_; uint8_t v_isShared_1546_; uint8_t v_isSharedCheck_1558_; 
v_head_1543_ = lean_ctor_get(v_tail_1538_, 0);
v_isSharedCheck_1558_ = !lean_is_exclusive(v_tail_1538_);
if (v_isSharedCheck_1558_ == 0)
{
lean_object* v_unused_1559_; 
v_unused_1559_ = lean_ctor_get(v_tail_1538_, 1);
lean_dec(v_unused_1559_);
v___x_1545_ = v_tail_1538_;
v_isShared_1546_ = v_isSharedCheck_1558_;
goto v_resetjp_1544_;
}
else
{
lean_inc(v_head_1543_);
lean_dec(v_tail_1538_);
v___x_1545_ = lean_box(0);
v_isShared_1546_ = v_isSharedCheck_1558_;
goto v_resetjp_1544_;
}
v_resetjp_1544_:
{
lean_object* v___x_1548_; 
if (v_isShared_1542_ == 0)
{
lean_ctor_set_tag(v___x_1541_, 0);
lean_ctor_set(v___x_1541_, 1, v_head_1543_);
v___x_1548_ = v___x_1541_;
goto v_reusejp_1547_;
}
else
{
lean_object* v_reuseFailAlloc_1557_; 
v_reuseFailAlloc_1557_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1557_, 0, v_head_1539_);
lean_ctor_set(v_reuseFailAlloc_1557_, 1, v_head_1543_);
v___x_1548_ = v_reuseFailAlloc_1557_;
goto v_reusejp_1547_;
}
v_reusejp_1547_:
{
lean_object* v___x_1550_; 
if (v_isShared_1546_ == 0)
{
lean_ctor_set(v___x_1545_, 1, v_fst_1471_);
lean_ctor_set(v___x_1545_, 0, v___x_1548_);
v___x_1550_ = v___x_1545_;
goto v_reusejp_1549_;
}
else
{
lean_object* v_reuseFailAlloc_1556_; 
v_reuseFailAlloc_1556_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1556_, 0, v___x_1548_);
lean_ctor_set(v_reuseFailAlloc_1556_, 1, v_fst_1471_);
v___x_1550_ = v_reuseFailAlloc_1556_;
goto v_reusejp_1549_;
}
v_reusejp_1549_:
{
lean_object* v___x_1552_; 
if (v_isShared_1493_ == 0)
{
lean_ctor_set_tag(v___x_1492_, 0);
lean_ctor_set(v___x_1492_, 1, v_snd_1472_);
lean_ctor_set(v___x_1492_, 0, v___x_1550_);
v___x_1552_ = v___x_1492_;
goto v_reusejp_1551_;
}
else
{
lean_object* v_reuseFailAlloc_1555_; 
v_reuseFailAlloc_1555_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1555_, 0, v___x_1550_);
lean_ctor_set(v_reuseFailAlloc_1555_, 1, v_snd_1472_);
v___x_1552_ = v_reuseFailAlloc_1555_;
goto v_reusejp_1551_;
}
v_reusejp_1551_:
{
lean_object* v___x_1553_; 
v___x_1553_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1553_, 0, v_fst_1467_);
lean_ctor_set(v___x_1553_, 1, v___x_1552_);
v_as_x27_1462_ = v_tail_1466_;
v_b_1463_ = v___x_1553_;
goto _start;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1490_, 2);
lean_dec(v_tail_1538_);
lean_del_object(v___x_1492_);
goto v___jp_1484_;
}
}
else
{
lean_del_object(v___x_1492_);
lean_dec(v_tail_1490_);
goto v___jp_1484_;
}
}
}
else
{
lean_dec(v_head_1489_);
lean_del_object(v___x_1474_);
lean_del_object(v___x_1469_);
if (lean_obj_tag(v_tail_1490_) == 1)
{
lean_object* v_head_1562_; lean_object* v___x_1564_; uint8_t v_isShared_1565_; uint8_t v_isSharedCheck_1574_; 
lean_dec(v_fst_1471_);
lean_dec(v_fst_1467_);
v_head_1562_ = lean_ctor_get(v_tail_1490_, 0);
v_isSharedCheck_1574_ = !lean_is_exclusive(v_tail_1490_);
if (v_isSharedCheck_1574_ == 0)
{
lean_object* v_unused_1575_; 
v_unused_1575_ = lean_ctor_get(v_tail_1490_, 1);
lean_dec(v_unused_1575_);
v___x_1564_ = v_tail_1490_;
v_isShared_1565_ = v_isSharedCheck_1574_;
goto v_resetjp_1563_;
}
else
{
lean_inc(v_head_1562_);
lean_dec(v_tail_1490_);
v___x_1564_ = lean_box(0);
v_isShared_1565_ = v_isSharedCheck_1574_;
goto v_resetjp_1563_;
}
v_resetjp_1563_:
{
lean_object* v_ps_1566_; lean_object* v___x_1568_; 
v_ps_1566_ = lean_box(0);
if (v_isShared_1565_ == 0)
{
lean_ctor_set_tag(v___x_1564_, 0);
lean_ctor_set(v___x_1564_, 1, v_snd_1472_);
lean_ctor_set(v___x_1564_, 0, v_ps_1566_);
v___x_1568_ = v___x_1564_;
goto v_reusejp_1567_;
}
else
{
lean_object* v_reuseFailAlloc_1573_; 
v_reuseFailAlloc_1573_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1573_, 0, v_ps_1566_);
lean_ctor_set(v_reuseFailAlloc_1573_, 1, v_snd_1472_);
v___x_1568_ = v_reuseFailAlloc_1573_;
goto v_reusejp_1567_;
}
v_reusejp_1567_:
{
lean_object* v___x_1570_; 
if (v_isShared_1493_ == 0)
{
lean_ctor_set_tag(v___x_1492_, 0);
lean_ctor_set(v___x_1492_, 1, v___x_1568_);
lean_ctor_set(v___x_1492_, 0, v_head_1562_);
v___x_1570_ = v___x_1492_;
goto v_reusejp_1569_;
}
else
{
lean_object* v_reuseFailAlloc_1572_; 
v_reuseFailAlloc_1572_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1572_, 0, v_head_1562_);
lean_ctor_set(v_reuseFailAlloc_1572_, 1, v___x_1568_);
v___x_1570_ = v_reuseFailAlloc_1572_;
goto v_reusejp_1569_;
}
v_reusejp_1569_:
{
v_as_x27_1462_ = v_tail_1466_;
v_b_1463_ = v___x_1570_;
goto _start;
}
}
}
}
else
{
lean_del_object(v___x_1492_);
lean_dec(v_tail_1490_);
goto v___jp_1484_;
}
}
}
}
else
{
lean_dec(v___x_1488_);
lean_del_object(v___x_1474_);
lean_del_object(v___x_1469_);
goto v___jp_1484_;
}
v___jp_1476_:
{
lean_object* v___x_1478_; 
if (v_isShared_1475_ == 0)
{
v___x_1478_ = v___x_1474_;
goto v_reusejp_1477_;
}
else
{
lean_object* v_reuseFailAlloc_1483_; 
v_reuseFailAlloc_1483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1483_, 0, v_fst_1471_);
lean_ctor_set(v_reuseFailAlloc_1483_, 1, v_snd_1472_);
v___x_1478_ = v_reuseFailAlloc_1483_;
goto v_reusejp_1477_;
}
v_reusejp_1477_:
{
lean_object* v___x_1480_; 
if (v_isShared_1470_ == 0)
{
lean_ctor_set(v___x_1469_, 1, v___x_1478_);
v___x_1480_ = v___x_1469_;
goto v_reusejp_1479_;
}
else
{
lean_object* v_reuseFailAlloc_1482_; 
v_reuseFailAlloc_1482_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1482_, 0, v_fst_1467_);
lean_ctor_set(v_reuseFailAlloc_1482_, 1, v___x_1478_);
v___x_1480_ = v_reuseFailAlloc_1482_;
goto v_reusejp_1479_;
}
v_reusejp_1479_:
{
v_as_x27_1462_ = v_tail_1466_;
v_b_1463_ = v___x_1480_;
goto _start;
}
}
}
v___jp_1484_:
{
lean_object* v___x_1485_; lean_object* v___x_1486_; 
v___x_1485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1485_, 0, v_fst_1471_);
lean_ctor_set(v___x_1485_, 1, v_snd_1472_);
v___x_1486_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1486_, 0, v_fst_1467_);
lean_ctor_set(v___x_1486_, 1, v___x_1485_);
v_as_x27_1462_ = v_tail_1466_;
v_b_1463_ = v___x_1486_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg___boxed(lean_object* v_as_x27_1580_, lean_object* v_b_1581_){
_start:
{
lean_object* v_res_1582_; 
v_res_1582_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(v_as_x27_1580_, v_b_1581_);
lean_dec(v_as_x27_1580_);
return v_res_1582_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesOf(lean_object* v_ls_1588_){
_start:
{
lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v_snd_1591_; lean_object* v_snd_1592_; 
v___x_1589_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_storesOf___closed__1));
v___x_1590_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(v_ls_1588_, v___x_1589_);
v_snd_1591_ = lean_ctor_get(v___x_1590_, 1);
lean_inc(v_snd_1591_);
lean_dec_ref(v___x_1590_);
v_snd_1592_ = lean_ctor_get(v_snd_1591_, 1);
lean_inc(v_snd_1592_);
lean_dec(v_snd_1591_);
return v_snd_1592_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesOf___boxed(lean_object* v_ls_1593_){
_start:
{
lean_object* v_res_1594_; 
v_res_1594_ = lp_honk_x2dproof_Honk_Verify_storesOf(v_ls_1593_);
lean_dec(v_ls_1593_);
return v_res_1594_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1(lean_object* v_as_1595_, lean_object* v_as_x27_1596_, lean_object* v_b_1597_, lean_object* v_a_1598_){
_start:
{
lean_object* v___x_1599_; 
v___x_1599_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(v_as_x27_1596_, v_b_1597_);
return v___x_1599_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___boxed(lean_object* v_as_1600_, lean_object* v_as_x27_1601_, lean_object* v_b_1602_, lean_object* v_a_1603_){
_start:
{
lean_object* v_res_1604_; 
v_res_1604_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1(v_as_1600_, v_as_x27_1601_, v_b_1602_, v_a_1603_);
lean_dec(v_as_x27_1601_);
lean_dec(v_as_1600_);
return v_res_1604_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(lean_object* v_as_x27_1605_, lean_object* v_b_1606_){
_start:
{
if (lean_obj_tag(v_as_x27_1605_) == 0)
{
return v_b_1606_;
}
else
{
lean_object* v_head_1607_; lean_object* v_tail_1608_; lean_object* v_fst_1609_; lean_object* v_snd_1610_; lean_object* v___x_1612_; uint8_t v_isShared_1613_; uint8_t v_isSharedCheck_1655_; 
v_head_1607_ = lean_ctor_get(v_as_x27_1605_, 0);
v_tail_1608_ = lean_ctor_get(v_as_x27_1605_, 1);
v_fst_1609_ = lean_ctor_get(v_b_1606_, 0);
v_snd_1610_ = lean_ctor_get(v_b_1606_, 1);
v_isSharedCheck_1655_ = !lean_is_exclusive(v_b_1606_);
if (v_isSharedCheck_1655_ == 0)
{
v___x_1612_ = v_b_1606_;
v_isShared_1613_ = v_isSharedCheck_1655_;
goto v_resetjp_1611_;
}
else
{
lean_inc(v_snd_1610_);
lean_inc(v_fst_1609_);
lean_dec(v_b_1606_);
v___x_1612_ = lean_box(0);
v_isShared_1613_ = v_isSharedCheck_1655_;
goto v_resetjp_1611_;
}
v_resetjp_1611_:
{
lean_object* v___x_1619_; 
lean_inc(v_head_1607_);
v___x_1619_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_1607_);
if (lean_obj_tag(v___x_1619_) == 1)
{
lean_object* v_head_1620_; lean_object* v_tail_1621_; lean_object* v___x_1623_; uint8_t v_isShared_1624_; uint8_t v_isSharedCheck_1654_; 
v_head_1620_ = lean_ctor_get(v___x_1619_, 0);
v_tail_1621_ = lean_ctor_get(v___x_1619_, 1);
v_isSharedCheck_1654_ = !lean_is_exclusive(v___x_1619_);
if (v_isSharedCheck_1654_ == 0)
{
v___x_1623_ = v___x_1619_;
v_isShared_1624_ = v_isSharedCheck_1654_;
goto v_resetjp_1622_;
}
else
{
lean_inc(v_tail_1621_);
lean_inc(v_head_1620_);
lean_dec(v___x_1619_);
v___x_1623_ = lean_box(0);
v_isShared_1624_ = v_isSharedCheck_1654_;
goto v_resetjp_1622_;
}
v_resetjp_1622_:
{
lean_object* v___x_1625_; uint8_t v___x_1626_; 
v___x_1625_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__7));
v___x_1626_ = lean_string_dec_eq(v_head_1620_, v___x_1625_);
if (v___x_1626_ == 0)
{
lean_object* v___x_1627_; uint8_t v___x_1628_; 
v___x_1627_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__19));
v___x_1628_ = lean_string_dec_eq(v_head_1620_, v___x_1627_);
lean_dec(v_head_1620_);
if (v___x_1628_ == 0)
{
lean_del_object(v___x_1623_);
lean_dec(v_tail_1621_);
goto v___jp_1614_;
}
else
{
if (lean_obj_tag(v_tail_1621_) == 1)
{
lean_object* v_tail_1629_; 
v_tail_1629_ = lean_ctor_get(v_tail_1621_, 1);
if (lean_obj_tag(v_tail_1629_) == 0)
{
lean_object* v_head_1630_; lean_object* v___x_1632_; uint8_t v_isShared_1633_; uint8_t v_isSharedCheck_1645_; 
lean_del_object(v___x_1612_);
v_head_1630_ = lean_ctor_get(v_tail_1621_, 0);
v_isSharedCheck_1645_ = !lean_is_exclusive(v_tail_1621_);
if (v_isSharedCheck_1645_ == 0)
{
lean_object* v_unused_1646_; 
v_unused_1646_ = lean_ctor_get(v_tail_1621_, 1);
lean_dec(v_unused_1646_);
v___x_1632_ = v_tail_1621_;
v_isShared_1633_ = v_isSharedCheck_1645_;
goto v_resetjp_1631_;
}
else
{
lean_inc(v_head_1630_);
lean_dec(v_tail_1621_);
v___x_1632_ = lean_box(0);
v_isShared_1633_ = v_isSharedCheck_1645_;
goto v_resetjp_1631_;
}
v_resetjp_1631_:
{
lean_object* v___x_1635_; 
lean_inc(v_fst_1609_);
if (v_isShared_1624_ == 0)
{
lean_ctor_set_tag(v___x_1623_, 0);
lean_ctor_set(v___x_1623_, 1, v_head_1630_);
lean_ctor_set(v___x_1623_, 0, v_fst_1609_);
v___x_1635_ = v___x_1623_;
goto v_reusejp_1634_;
}
else
{
lean_object* v_reuseFailAlloc_1644_; 
v_reuseFailAlloc_1644_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1644_, 0, v_fst_1609_);
lean_ctor_set(v_reuseFailAlloc_1644_, 1, v_head_1630_);
v___x_1635_ = v_reuseFailAlloc_1644_;
goto v_reusejp_1634_;
}
v_reusejp_1634_:
{
uint8_t v___x_1636_; 
v___x_1636_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_1635_, v_snd_1610_);
if (v___x_1636_ == 0)
{
lean_object* v___x_1638_; 
if (v_isShared_1633_ == 0)
{
lean_ctor_set(v___x_1632_, 1, v_snd_1610_);
lean_ctor_set(v___x_1632_, 0, v___x_1635_);
v___x_1638_ = v___x_1632_;
goto v_reusejp_1637_;
}
else
{
lean_object* v_reuseFailAlloc_1641_; 
v_reuseFailAlloc_1641_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1641_, 0, v___x_1635_);
lean_ctor_set(v_reuseFailAlloc_1641_, 1, v_snd_1610_);
v___x_1638_ = v_reuseFailAlloc_1641_;
goto v_reusejp_1637_;
}
v_reusejp_1637_:
{
lean_object* v___x_1639_; 
v___x_1639_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1639_, 0, v_fst_1609_);
lean_ctor_set(v___x_1639_, 1, v___x_1638_);
v_as_x27_1605_ = v_tail_1608_;
v_b_1606_ = v___x_1639_;
goto _start;
}
}
else
{
lean_object* v___x_1642_; 
lean_dec_ref(v___x_1635_);
lean_del_object(v___x_1632_);
v___x_1642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1642_, 0, v_fst_1609_);
lean_ctor_set(v___x_1642_, 1, v_snd_1610_);
v_as_x27_1605_ = v_tail_1608_;
v_b_1606_ = v___x_1642_;
goto _start;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1621_, 2);
lean_del_object(v___x_1623_);
goto v___jp_1614_;
}
}
else
{
lean_del_object(v___x_1623_);
lean_dec(v_tail_1621_);
goto v___jp_1614_;
}
}
}
else
{
lean_dec(v_head_1620_);
if (lean_obj_tag(v_tail_1621_) == 1)
{
lean_object* v_tail_1647_; lean_object* v___x_1648_; lean_object* v___x_1649_; lean_object* v___x_1651_; 
lean_del_object(v___x_1612_);
lean_dec(v_fst_1609_);
v_tail_1647_ = lean_ctor_get(v_tail_1621_, 1);
lean_inc(v_tail_1647_);
lean_dec_ref_known(v_tail_1621_, 2);
v___x_1648_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__11));
v___x_1649_ = l_String_intercalate(v___x_1648_, v_tail_1647_);
if (v_isShared_1624_ == 0)
{
lean_ctor_set_tag(v___x_1623_, 0);
lean_ctor_set(v___x_1623_, 1, v_snd_1610_);
lean_ctor_set(v___x_1623_, 0, v___x_1649_);
v___x_1651_ = v___x_1623_;
goto v_reusejp_1650_;
}
else
{
lean_object* v_reuseFailAlloc_1653_; 
v_reuseFailAlloc_1653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1653_, 0, v___x_1649_);
lean_ctor_set(v_reuseFailAlloc_1653_, 1, v_snd_1610_);
v___x_1651_ = v_reuseFailAlloc_1653_;
goto v_reusejp_1650_;
}
v_reusejp_1650_:
{
v_as_x27_1605_ = v_tail_1608_;
v_b_1606_ = v___x_1651_;
goto _start;
}
}
else
{
lean_del_object(v___x_1623_);
lean_dec(v_tail_1621_);
goto v___jp_1614_;
}
}
}
}
else
{
lean_dec(v___x_1619_);
goto v___jp_1614_;
}
v___jp_1614_:
{
lean_object* v___x_1616_; 
if (v_isShared_1613_ == 0)
{
v___x_1616_ = v___x_1612_;
goto v_reusejp_1615_;
}
else
{
lean_object* v_reuseFailAlloc_1618_; 
v_reuseFailAlloc_1618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1618_, 0, v_fst_1609_);
lean_ctor_set(v_reuseFailAlloc_1618_, 1, v_snd_1610_);
v___x_1616_ = v_reuseFailAlloc_1618_;
goto v_reusejp_1615_;
}
v_reusejp_1615_:
{
v_as_x27_1605_ = v_tail_1608_;
v_b_1606_ = v___x_1616_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg___boxed(lean_object* v_as_x27_1656_, lean_object* v_b_1657_){
_start:
{
lean_object* v_res_1658_; 
v_res_1658_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(v_as_x27_1656_, v_b_1657_);
lean_dec(v_as_x27_1656_);
return v_res_1658_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_holdersOf(lean_object* v_ls_1662_){
_start:
{
lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v_snd_1665_; 
v___x_1663_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_holdersOf___closed__0));
v___x_1664_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(v_ls_1662_, v___x_1663_);
v_snd_1665_ = lean_ctor_get(v___x_1664_, 1);
lean_inc(v_snd_1665_);
lean_dec_ref(v___x_1664_);
return v_snd_1665_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_holdersOf___boxed(lean_object* v_ls_1666_){
_start:
{
lean_object* v_res_1667_; 
v_res_1667_ = lp_honk_x2dproof_Honk_Verify_holdersOf(v_ls_1666_);
lean_dec(v_ls_1666_);
return v_res_1667_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0(lean_object* v_as_1668_, lean_object* v_as_x27_1669_, lean_object* v_b_1670_, lean_object* v_a_1671_){
_start:
{
lean_object* v___x_1672_; 
v___x_1672_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(v_as_x27_1669_, v_b_1670_);
return v___x_1672_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___boxed(lean_object* v_as_1673_, lean_object* v_as_x27_1674_, lean_object* v_b_1675_, lean_object* v_a_1676_){
_start:
{
lean_object* v_res_1677_; 
v_res_1677_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0(v_as_1673_, v_as_x27_1674_, v_b_1675_, v_a_1676_);
lean_dec(v_as_x27_1674_);
lean_dec(v_as_1673_);
return v_res_1677_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3(lean_object* v_w_1678_, lean_object* v_a_1679_, lean_object* v_a_1680_){
_start:
{
if (lean_obj_tag(v_a_1679_) == 0)
{
lean_object* v___x_1681_; 
v___x_1681_ = l_List_reverse___redArg(v_a_1680_);
return v___x_1681_;
}
else
{
lean_object* v_head_1682_; lean_object* v_tail_1683_; lean_object* v___x_1685_; uint8_t v_isShared_1686_; uint8_t v_isSharedCheck_1695_; 
v_head_1682_ = lean_ctor_get(v_a_1679_, 0);
v_tail_1683_ = lean_ctor_get(v_a_1679_, 1);
v_isSharedCheck_1695_ = !lean_is_exclusive(v_a_1679_);
if (v_isSharedCheck_1695_ == 0)
{
v___x_1685_ = v_a_1679_;
v_isShared_1686_ = v_isSharedCheck_1695_;
goto v_resetjp_1684_;
}
else
{
lean_inc(v_tail_1683_);
lean_inc(v_head_1682_);
lean_dec(v_a_1679_);
v___x_1685_ = lean_box(0);
v_isShared_1686_ = v_isSharedCheck_1695_;
goto v_resetjp_1684_;
}
v_resetjp_1684_:
{
lean_object* v_fst_1687_; lean_object* v_into_1688_; uint8_t v___x_1689_; 
v_fst_1687_ = lean_ctor_get(v_head_1682_, 0);
v_into_1688_ = lean_ctor_get(v_w_1678_, 1);
v___x_1689_ = lean_string_dec_eq(v_fst_1687_, v_into_1688_);
if (v___x_1689_ == 0)
{
lean_del_object(v___x_1685_);
lean_dec(v_head_1682_);
v_a_1679_ = v_tail_1683_;
goto _start;
}
else
{
lean_object* v___x_1692_; 
if (v_isShared_1686_ == 0)
{
lean_ctor_set(v___x_1685_, 1, v_a_1680_);
v___x_1692_ = v___x_1685_;
goto v_reusejp_1691_;
}
else
{
lean_object* v_reuseFailAlloc_1694_; 
v_reuseFailAlloc_1694_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1694_, 0, v_head_1682_);
lean_ctor_set(v_reuseFailAlloc_1694_, 1, v_a_1680_);
v___x_1692_ = v_reuseFailAlloc_1694_;
goto v_reusejp_1691_;
}
v_reusejp_1691_:
{
v_a_1679_ = v_tail_1683_;
v_a_1680_ = v___x_1692_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3___boxed(lean_object* v_w_1696_, lean_object* v_a_1697_, lean_object* v_a_1698_){
_start:
{
lean_object* v_res_1699_; 
v_res_1699_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3(v_w_1696_, v_a_1697_, v_a_1698_);
lean_dec_ref(v_w_1696_);
return v_res_1699_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0(lean_object* v_fst_1700_, lean_object* v_fst_1701_, lean_object* v_st_1702_, lean_object* v_w_1703_, lean_object* v_snd_1704_, lean_object* v_x_1705_){
_start:
{
if (lean_obj_tag(v_x_1705_) == 0)
{
uint8_t v___x_1706_; 
lean_dec(v_snd_1704_);
lean_dec_ref(v_w_1703_);
v___x_1706_ = 0;
return v___x_1706_;
}
else
{
lean_object* v_head_1707_; lean_object* v_tail_1708_; uint8_t v___y_1710_; lean_object* v_snd_1712_; lean_object* v_fst_1713_; lean_object* v_fst_1714_; lean_object* v_snd_1715_; lean_object* v___x_1717_; uint8_t v_isShared_1718_; uint8_t v_isSharedCheck_1738_; 
v_head_1707_ = lean_ctor_get(v_x_1705_, 0);
lean_inc(v_head_1707_);
v_tail_1708_ = lean_ctor_get(v_x_1705_, 1);
lean_inc(v_tail_1708_);
lean_dec_ref_known(v_x_1705_, 2);
v_snd_1712_ = lean_ctor_get(v_head_1707_, 1);
lean_inc(v_snd_1712_);
v_fst_1713_ = lean_ctor_get(v_head_1707_, 0);
lean_inc(v_fst_1713_);
lean_dec(v_head_1707_);
v_fst_1714_ = lean_ctor_get(v_snd_1712_, 0);
v_snd_1715_ = lean_ctor_get(v_snd_1712_, 1);
v_isSharedCheck_1738_ = !lean_is_exclusive(v_snd_1712_);
if (v_isSharedCheck_1738_ == 0)
{
v___x_1717_ = v_snd_1712_;
v_isShared_1718_ = v_isSharedCheck_1738_;
goto v_resetjp_1716_;
}
else
{
lean_inc(v_snd_1715_);
lean_inc(v_fst_1714_);
lean_dec(v_snd_1712_);
v___x_1717_ = lean_box(0);
v_isShared_1718_ = v_isSharedCheck_1738_;
goto v_resetjp_1716_;
}
v___jp_1709_:
{
if (v___y_1710_ == 0)
{
v_x_1705_ = v_tail_1708_;
goto _start;
}
else
{
lean_dec(v_tail_1708_);
lean_dec(v_snd_1704_);
lean_dec_ref(v_w_1703_);
return v___y_1710_;
}
}
v_resetjp_1716_:
{
uint8_t v___x_1719_; 
v___x_1719_ = lean_string_dec_eq(v_fst_1713_, v_fst_1700_);
lean_dec(v_fst_1713_);
if (v___x_1719_ == 0)
{
lean_del_object(v___x_1717_);
lean_dec(v_snd_1715_);
lean_dec(v_fst_1714_);
v_x_1705_ = v_tail_1708_;
goto _start;
}
else
{
if (lean_obj_tag(v_snd_1715_) == 0)
{
uint8_t v___x_1721_; 
v___x_1721_ = lean_string_dec_eq(v_fst_1714_, v_fst_1701_);
if (v___x_1721_ == 0)
{
lean_object* v_given_1722_; lean_object* v_src_1723_; lean_object* v___x_1725_; 
v_given_1722_ = lean_ctor_get(v_st_1702_, 11);
v_src_1723_ = lean_ctor_get(v_w_1703_, 2);
lean_inc_ref(v_src_1723_);
if (v_isShared_1718_ == 0)
{
lean_ctor_set(v___x_1717_, 1, v_fst_1714_);
lean_ctor_set(v___x_1717_, 0, v_src_1723_);
v___x_1725_ = v___x_1717_;
goto v_reusejp_1724_;
}
else
{
lean_object* v_reuseFailAlloc_1727_; 
v_reuseFailAlloc_1727_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1727_, 0, v_src_1723_);
lean_ctor_set(v_reuseFailAlloc_1727_, 1, v_fst_1714_);
v___x_1725_ = v_reuseFailAlloc_1727_;
goto v_reusejp_1724_;
}
v_reusejp_1724_:
{
uint8_t v___x_1726_; 
v___x_1726_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_1725_, v_given_1722_);
lean_dec_ref(v___x_1725_);
v___y_1710_ = v___x_1726_;
goto v___jp_1709_;
}
}
else
{
lean_del_object(v___x_1717_);
lean_dec(v_fst_1714_);
lean_dec(v_tail_1708_);
lean_dec(v_snd_1704_);
lean_dec_ref(v_w_1703_);
return v___x_1721_;
}
}
else
{
lean_object* v_val_1728_; uint8_t v___x_1729_; 
lean_del_object(v___x_1717_);
v_val_1728_ = lean_ctor_get(v_snd_1715_, 0);
lean_inc(v_val_1728_);
lean_dec_ref_known(v_snd_1715_, 1);
v___x_1729_ = lean_string_dec_eq(v_fst_1714_, v_fst_1701_);
lean_dec(v_fst_1714_);
if (v___x_1729_ == 0)
{
lean_dec(v_val_1728_);
v_x_1705_ = v_tail_1708_;
goto _start;
}
else
{
lean_object* v_path_1731_; lean_object* v___x_1732_; uint8_t v___x_1733_; 
v_path_1731_ = lean_ctor_get(v_w_1703_, 3);
lean_inc(v_path_1731_);
lean_inc(v_snd_1704_);
v___x_1732_ = l_List_appendTR___redArg(v_snd_1704_, v_path_1731_);
lean_inc(v_val_1728_);
v___x_1733_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_val_1728_, v___x_1732_);
lean_dec(v___x_1732_);
if (v___x_1733_ == 0)
{
lean_object* v___x_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; uint8_t v___x_1737_; 
v___x_1734_ = ((lean_object*)(lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___closed__0));
lean_inc(v_snd_1704_);
v___x_1735_ = l_List_appendTR___redArg(v_snd_1704_, v___x_1734_);
lean_inc(v_path_1731_);
v___x_1736_ = l_List_appendTR___redArg(v___x_1735_, v_path_1731_);
v___x_1737_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_val_1728_, v___x_1736_);
lean_dec(v___x_1736_);
v___y_1710_ = v___x_1737_;
goto v___jp_1709_;
}
else
{
lean_dec(v_val_1728_);
v___y_1710_ = v___x_1733_;
goto v___jp_1709_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0___boxed(lean_object* v_fst_1739_, lean_object* v_fst_1740_, lean_object* v_st_1741_, lean_object* v_w_1742_, lean_object* v_snd_1743_, lean_object* v_x_1744_){
_start:
{
uint8_t v_res_1745_; lean_object* v_r_1746_; 
v_res_1745_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0(v_fst_1739_, v_fst_1740_, v_st_1741_, v_w_1742_, v_snd_1743_, v_x_1744_);
lean_dec_ref(v_st_1741_);
lean_dec_ref(v_fst_1740_);
lean_dec_ref(v_fst_1739_);
v_r_1746_ = lean_box(v_res_1745_);
return v_r_1746_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(lean_object* v_fst_1747_, lean_object* v_st_1748_, lean_object* v_w_1749_, lean_object* v_x_1750_){
_start:
{
if (lean_obj_tag(v_x_1750_) == 0)
{
uint8_t v___x_1751_; 
lean_dec_ref(v_w_1749_);
lean_dec_ref(v_st_1748_);
v___x_1751_ = 1;
return v___x_1751_;
}
else
{
lean_object* v_head_1752_; lean_object* v_snd_1753_; lean_object* v_tail_1754_; lean_object* v_fst_1755_; lean_object* v_snd_1756_; uint8_t v___x_1757_; 
v_head_1752_ = lean_ctor_get(v_x_1750_, 0);
v_snd_1753_ = lean_ctor_get(v_head_1752_, 1);
lean_inc(v_snd_1753_);
v_tail_1754_ = lean_ctor_get(v_x_1750_, 1);
lean_inc(v_tail_1754_);
lean_dec_ref_known(v_x_1750_, 2);
v_fst_1755_ = lean_ctor_get(v_snd_1753_, 0);
lean_inc(v_fst_1755_);
v_snd_1756_ = lean_ctor_get(v_snd_1753_, 1);
lean_inc(v_snd_1756_);
lean_dec(v_snd_1753_);
v___x_1757_ = lean_string_dec_eq(v_fst_1747_, v_fst_1755_);
if (v___x_1757_ == 0)
{
lean_object* v_flows_1758_; uint8_t v___x_1759_; 
v_flows_1758_ = lean_ctor_get(v_st_1748_, 8);
lean_inc(v_flows_1758_);
lean_inc_ref(v_w_1749_);
v___x_1759_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0(v_fst_1747_, v_fst_1755_, v_st_1748_, v_w_1749_, v_snd_1756_, v_flows_1758_);
lean_dec(v_fst_1755_);
if (v___x_1759_ == 0)
{
lean_dec(v_tail_1754_);
lean_dec_ref(v_w_1749_);
lean_dec_ref(v_st_1748_);
return v___x_1759_;
}
else
{
v_x_1750_ = v_tail_1754_;
goto _start;
}
}
else
{
lean_dec(v_snd_1756_);
lean_dec(v_fst_1755_);
v_x_1750_ = v_tail_1754_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2___boxed(lean_object* v_fst_1762_, lean_object* v_st_1763_, lean_object* v_w_1764_, lean_object* v_x_1765_){
_start:
{
uint8_t v_res_1766_; lean_object* v_r_1767_; 
v_res_1766_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(v_fst_1762_, v_st_1763_, v_w_1764_, v_x_1765_);
lean_dec_ref(v_fst_1762_);
v_r_1767_ = lean_box(v_res_1766_);
return v_r_1767_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(lean_object* v_w_1768_, lean_object* v_a_1769_, lean_object* v_a_1770_){
_start:
{
if (lean_obj_tag(v_a_1769_) == 0)
{
lean_object* v___x_1771_; 
v___x_1771_ = l_List_reverse___redArg(v_a_1770_);
return v___x_1771_;
}
else
{
lean_object* v_head_1772_; lean_object* v_tail_1773_; lean_object* v___x_1775_; uint8_t v_isShared_1776_; uint8_t v_isSharedCheck_1785_; 
v_head_1772_ = lean_ctor_get(v_a_1769_, 0);
v_tail_1773_ = lean_ctor_get(v_a_1769_, 1);
v_isSharedCheck_1785_ = !lean_is_exclusive(v_a_1769_);
if (v_isSharedCheck_1785_ == 0)
{
v___x_1775_ = v_a_1769_;
v_isShared_1776_ = v_isSharedCheck_1785_;
goto v_resetjp_1774_;
}
else
{
lean_inc(v_tail_1773_);
lean_inc(v_head_1772_);
lean_dec(v_a_1769_);
v___x_1775_ = lean_box(0);
v_isShared_1776_ = v_isSharedCheck_1785_;
goto v_resetjp_1774_;
}
v_resetjp_1774_:
{
lean_object* v_fst_1777_; lean_object* v_src_1778_; uint8_t v___x_1779_; 
v_fst_1777_ = lean_ctor_get(v_head_1772_, 0);
v_src_1778_ = lean_ctor_get(v_w_1768_, 2);
v___x_1779_ = lean_string_dec_eq(v_fst_1777_, v_src_1778_);
if (v___x_1779_ == 0)
{
lean_del_object(v___x_1775_);
lean_dec(v_head_1772_);
v_a_1769_ = v_tail_1773_;
goto _start;
}
else
{
lean_object* v___x_1782_; 
if (v_isShared_1776_ == 0)
{
lean_ctor_set(v___x_1775_, 1, v_a_1770_);
v___x_1782_ = v___x_1775_;
goto v_reusejp_1781_;
}
else
{
lean_object* v_reuseFailAlloc_1784_; 
v_reuseFailAlloc_1784_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1784_, 0, v_head_1772_);
lean_ctor_set(v_reuseFailAlloc_1784_, 1, v_a_1770_);
v___x_1782_ = v_reuseFailAlloc_1784_;
goto v_reusejp_1781_;
}
v_reusejp_1781_:
{
v_a_1769_ = v_tail_1773_;
v_a_1770_ = v___x_1782_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1___boxed(lean_object* v_w_1786_, lean_object* v_a_1787_, lean_object* v_a_1788_){
_start:
{
lean_object* v_res_1789_; 
v_res_1789_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(v_w_1786_, v_a_1787_, v_a_1788_);
lean_dec_ref(v_w_1786_);
return v_res_1789_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4(lean_object* v_w_1790_, lean_object* v___x_1791_, lean_object* v_st_1792_, lean_object* v_x_1793_){
_start:
{
if (lean_obj_tag(v_x_1793_) == 0)
{
uint8_t v___x_1794_; 
lean_dec_ref(v_st_1792_);
lean_dec(v___x_1791_);
lean_dec_ref(v_w_1790_);
v___x_1794_ = 1;
return v___x_1794_;
}
else
{
lean_object* v_head_1795_; lean_object* v_snd_1796_; lean_object* v_tail_1797_; lean_object* v_fst_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; uint8_t v___x_1801_; 
v_head_1795_ = lean_ctor_get(v_x_1793_, 0);
v_snd_1796_ = lean_ctor_get(v_head_1795_, 1);
v_tail_1797_ = lean_ctor_get(v_x_1793_, 1);
v_fst_1798_ = lean_ctor_get(v_snd_1796_, 0);
v___x_1799_ = lean_box(0);
lean_inc(v___x_1791_);
v___x_1800_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(v_w_1790_, v___x_1791_, v___x_1799_);
lean_inc_ref(v_w_1790_);
lean_inc_ref(v_st_1792_);
v___x_1801_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(v_fst_1798_, v_st_1792_, v_w_1790_, v___x_1800_);
if (v___x_1801_ == 0)
{
lean_dec_ref(v_st_1792_);
lean_dec(v___x_1791_);
lean_dec_ref(v_w_1790_);
return v___x_1801_;
}
else
{
v_x_1793_ = v_tail_1797_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4___boxed(lean_object* v_w_1803_, lean_object* v___x_1804_, lean_object* v_st_1805_, lean_object* v_x_1806_){
_start:
{
uint8_t v_res_1807_; lean_object* v_r_1808_; 
v_res_1807_ = lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4(v_w_1803_, v___x_1804_, v_st_1805_, v_x_1806_);
lean_dec(v_x_1806_);
v_r_1808_ = lean_box(v_res_1807_);
return v_r_1808_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4(lean_object* v_st_1809_, lean_object* v_w_1810_, lean_object* v___x_1811_, lean_object* v_x_1812_){
_start:
{
if (lean_obj_tag(v_x_1812_) == 0)
{
uint8_t v___x_1813_; 
lean_dec(v___x_1811_);
lean_dec_ref(v_w_1810_);
lean_dec_ref(v_st_1809_);
v___x_1813_ = 1;
return v___x_1813_;
}
else
{
lean_object* v_head_1814_; lean_object* v_snd_1815_; lean_object* v_tail_1816_; lean_object* v_fst_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; uint8_t v___x_1820_; 
v_head_1814_ = lean_ctor_get(v_x_1812_, 0);
v_snd_1815_ = lean_ctor_get(v_head_1814_, 1);
v_tail_1816_ = lean_ctor_get(v_x_1812_, 1);
v_fst_1817_ = lean_ctor_get(v_snd_1815_, 0);
v___x_1818_ = lean_box(0);
lean_inc(v___x_1811_);
v___x_1819_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(v_w_1810_, v___x_1811_, v___x_1818_);
lean_inc_ref(v_w_1810_);
lean_inc_ref(v_st_1809_);
v___x_1820_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(v_fst_1817_, v_st_1809_, v_w_1810_, v___x_1819_);
if (v___x_1820_ == 0)
{
lean_dec(v___x_1811_);
lean_dec_ref(v_w_1810_);
lean_dec_ref(v_st_1809_);
return v___x_1820_;
}
else
{
uint8_t v___x_1821_; 
v___x_1821_ = lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4(v_w_1810_, v___x_1811_, v_st_1809_, v_tail_1816_);
return v___x_1821_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4___boxed(lean_object* v_st_1822_, lean_object* v_w_1823_, lean_object* v___x_1824_, lean_object* v_x_1825_){
_start:
{
uint8_t v_res_1826_; lean_object* v_r_1827_; 
v_res_1826_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4(v_st_1822_, v_w_1823_, v___x_1824_, v_x_1825_);
lean_dec(v_x_1825_);
v_r_1827_ = lean_box(v_res_1826_);
return v_r_1827_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_storeHeld(lean_object* v_st_1828_, lean_object* v_w_1829_){
_start:
{
lean_object* v_places_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; uint8_t v___x_1833_; 
v_places_1830_ = lean_ctor_get(v_st_1828_, 6);
lean_inc_n(v_places_1830_, 2);
v___x_1831_ = lean_box(0);
v___x_1832_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3(v_w_1829_, v_places_1830_, v___x_1831_);
v___x_1833_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4(v_st_1828_, v_w_1829_, v_places_1830_, v___x_1832_);
lean_dec(v___x_1832_);
return v___x_1833_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storeHeld___boxed(lean_object* v_st_1834_, lean_object* v_w_1835_){
_start:
{
uint8_t v_res_1836_; lean_object* v_r_1837_; 
v_res_1836_ = lp_honk_x2dproof_Honk_Verify_storeHeld(v_st_1834_, v_w_1835_);
v_r_1837_ = lean_box(v_res_1836_);
return v_r_1837_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(lean_object* v_head_1838_, lean_object* v_head_1839_, lean_object* v_head_1840_, lean_object* v_as_x27_1841_, lean_object* v_b_1842_){
_start:
{
if (lean_obj_tag(v_as_x27_1841_) == 0)
{
lean_dec_ref(v_head_1840_);
lean_dec_ref(v_head_1839_);
lean_dec_ref(v_head_1838_);
return v_b_1842_;
}
else
{
lean_object* v_head_1843_; 
v_head_1843_ = lean_ctor_get(v_as_x27_1841_, 0);
if (lean_obj_tag(v_head_1843_) == 1)
{
lean_object* v_val_1844_; lean_object* v_tail_1845_; lean_object* v_fst_1846_; lean_object* v_snd_1847_; uint8_t v___x_1848_; 
v_val_1844_ = lean_ctor_get(v_head_1843_, 0);
v_tail_1845_ = lean_ctor_get(v_as_x27_1841_, 1);
v_fst_1846_ = lean_ctor_get(v_val_1844_, 0);
v_snd_1847_ = lean_ctor_get(v_val_1844_, 1);
v___x_1848_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_1838_, v_snd_1847_);
if (v___x_1848_ == 0)
{
uint8_t v___x_1849_; 
v___x_1849_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_1839_, v_snd_1847_);
if (v___x_1849_ == 0)
{
lean_object* v___x_1850_; lean_object* v___x_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; 
lean_inc_ref(v_head_1840_);
v___x_1850_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1840_);
v___x_1851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1851_, 0, v___x_1850_);
lean_inc_ref(v_head_1839_);
v___x_1852_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1852_, 0, v_head_1839_);
lean_ctor_set(v___x_1852_, 1, v___x_1851_);
lean_inc_ref(v_head_1838_);
v___x_1853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1853_, 0, v_head_1838_);
lean_ctor_set(v___x_1853_, 1, v___x_1852_);
lean_inc(v_fst_1846_);
v___x_1854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1854_, 0, v_fst_1846_);
lean_ctor_set(v___x_1854_, 1, v___x_1853_);
v___x_1855_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1855_, 0, v___x_1854_);
lean_ctor_set(v___x_1855_, 1, v_b_1842_);
v_as_x27_1841_ = v_tail_1845_;
v_b_1842_ = v___x_1855_;
goto _start;
}
else
{
v_as_x27_1841_ = v_tail_1845_;
goto _start;
}
}
else
{
v_as_x27_1841_ = v_tail_1845_;
goto _start;
}
}
else
{
lean_object* v_tail_1859_; 
v_tail_1859_ = lean_ctor_get(v_as_x27_1841_, 1);
v_as_x27_1841_ = v_tail_1859_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg___boxed(lean_object* v_head_1861_, lean_object* v_head_1862_, lean_object* v_head_1863_, lean_object* v_as_x27_1864_, lean_object* v_b_1865_){
_start:
{
lean_object* v_res_1866_; 
v_res_1866_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(v_head_1861_, v_head_1862_, v_head_1863_, v_as_x27_1864_, v_b_1865_);
lean_dec(v_as_x27_1864_);
return v_res_1866_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(lean_object* v_head_1867_, lean_object* v_head_1868_, lean_object* v_as_x27_1869_, lean_object* v_b_1870_){
_start:
{
if (lean_obj_tag(v_as_x27_1869_) == 0)
{
lean_dec_ref(v_head_1868_);
lean_dec_ref(v_head_1867_);
return v_b_1870_;
}
else
{
lean_object* v_head_1871_; 
v_head_1871_ = lean_ctor_get(v_as_x27_1869_, 0);
if (lean_obj_tag(v_head_1871_) == 1)
{
lean_object* v_val_1872_; lean_object* v_tail_1873_; lean_object* v_fst_1874_; lean_object* v_snd_1875_; uint8_t v___x_1876_; 
v_val_1872_ = lean_ctor_get(v_head_1871_, 0);
v_tail_1873_ = lean_ctor_get(v_as_x27_1869_, 1);
v_fst_1874_ = lean_ctor_get(v_val_1872_, 0);
v_snd_1875_ = lean_ctor_get(v_val_1872_, 1);
v___x_1876_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_1867_, v_snd_1875_);
if (v___x_1876_ == 0)
{
uint8_t v___x_1877_; 
v___x_1877_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_1868_, v_snd_1875_);
if (v___x_1877_ == 0)
{
lean_object* v___x_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; 
v___x_1878_ = lean_box(0);
lean_inc_ref(v_head_1868_);
v___x_1879_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1879_, 0, v_head_1868_);
lean_ctor_set(v___x_1879_, 1, v___x_1878_);
lean_inc_ref(v_head_1867_);
v___x_1880_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1880_, 0, v_head_1867_);
lean_ctor_set(v___x_1880_, 1, v___x_1879_);
lean_inc(v_fst_1874_);
v___x_1881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1881_, 0, v_fst_1874_);
lean_ctor_set(v___x_1881_, 1, v___x_1880_);
v___x_1882_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1882_, 0, v___x_1881_);
lean_ctor_set(v___x_1882_, 1, v_b_1870_);
v_as_x27_1869_ = v_tail_1873_;
v_b_1870_ = v___x_1882_;
goto _start;
}
else
{
v_as_x27_1869_ = v_tail_1873_;
goto _start;
}
}
else
{
v_as_x27_1869_ = v_tail_1873_;
goto _start;
}
}
else
{
lean_object* v_tail_1886_; 
v_tail_1886_ = lean_ctor_get(v_as_x27_1869_, 1);
v_as_x27_1869_ = v_tail_1886_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg___boxed(lean_object* v_head_1888_, lean_object* v_head_1889_, lean_object* v_as_x27_1890_, lean_object* v_b_1891_){
_start:
{
lean_object* v_res_1892_; 
v_res_1892_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(v_head_1888_, v_head_1889_, v_as_x27_1890_, v_b_1891_);
lean_dec(v_as_x27_1890_);
return v_res_1892_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresOf_spec__2(lean_object* v_head_1893_, lean_object* v_a_1894_, lean_object* v_a_1895_){
_start:
{
if (lean_obj_tag(v_a_1894_) == 0)
{
lean_object* v___x_1896_; 
lean_dec_ref(v_head_1893_);
v___x_1896_ = l_List_reverse___redArg(v_a_1895_);
return v___x_1896_;
}
else
{
lean_object* v_head_1897_; lean_object* v_tail_1898_; lean_object* v___x_1900_; uint8_t v_isShared_1901_; uint8_t v_isSharedCheck_1926_; 
v_head_1897_ = lean_ctor_get(v_a_1894_, 0);
v_tail_1898_ = lean_ctor_get(v_a_1894_, 1);
v_isSharedCheck_1926_ = !lean_is_exclusive(v_a_1894_);
if (v_isSharedCheck_1926_ == 0)
{
v___x_1900_ = v_a_1894_;
v_isShared_1901_ = v_isSharedCheck_1926_;
goto v_resetjp_1899_;
}
else
{
lean_inc(v_tail_1898_);
lean_inc(v_head_1897_);
lean_dec(v_a_1894_);
v___x_1900_ = lean_box(0);
v_isShared_1901_ = v_isSharedCheck_1926_;
goto v_resetjp_1899_;
}
v_resetjp_1899_:
{
lean_object* v___y_1903_; 
if (lean_obj_tag(v_head_1897_) == 0)
{
v___y_1903_ = v_head_1897_;
goto v___jp_1902_;
}
else
{
lean_object* v_val_1908_; lean_object* v___x_1910_; uint8_t v_isShared_1911_; uint8_t v_isSharedCheck_1925_; 
v_val_1908_ = lean_ctor_get(v_head_1897_, 0);
v_isSharedCheck_1925_ = !lean_is_exclusive(v_head_1897_);
if (v_isSharedCheck_1925_ == 0)
{
v___x_1910_ = v_head_1897_;
v_isShared_1911_ = v_isSharedCheck_1925_;
goto v_resetjp_1909_;
}
else
{
lean_inc(v_val_1908_);
lean_dec(v_head_1897_);
v___x_1910_ = lean_box(0);
v_isShared_1911_ = v_isSharedCheck_1925_;
goto v_resetjp_1909_;
}
v_resetjp_1909_:
{
lean_object* v_fst_1912_; lean_object* v_snd_1913_; lean_object* v___x_1915_; uint8_t v_isShared_1916_; uint8_t v_isSharedCheck_1924_; 
v_fst_1912_ = lean_ctor_get(v_val_1908_, 0);
v_snd_1913_ = lean_ctor_get(v_val_1908_, 1);
v_isSharedCheck_1924_ = !lean_is_exclusive(v_val_1908_);
if (v_isSharedCheck_1924_ == 0)
{
v___x_1915_ = v_val_1908_;
v_isShared_1916_ = v_isSharedCheck_1924_;
goto v_resetjp_1914_;
}
else
{
lean_inc(v_snd_1913_);
lean_inc(v_fst_1912_);
lean_dec(v_val_1908_);
v___x_1915_ = lean_box(0);
v_isShared_1916_ = v_isSharedCheck_1924_;
goto v_resetjp_1914_;
}
v_resetjp_1914_:
{
lean_object* v___x_1917_; lean_object* v___x_1919_; 
lean_inc_ref(v_head_1893_);
v___x_1917_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1917_, 0, v_head_1893_);
lean_ctor_set(v___x_1917_, 1, v_snd_1913_);
if (v_isShared_1916_ == 0)
{
lean_ctor_set(v___x_1915_, 1, v___x_1917_);
v___x_1919_ = v___x_1915_;
goto v_reusejp_1918_;
}
else
{
lean_object* v_reuseFailAlloc_1923_; 
v_reuseFailAlloc_1923_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1923_, 0, v_fst_1912_);
lean_ctor_set(v_reuseFailAlloc_1923_, 1, v___x_1917_);
v___x_1919_ = v_reuseFailAlloc_1923_;
goto v_reusejp_1918_;
}
v_reusejp_1918_:
{
lean_object* v___x_1921_; 
if (v_isShared_1911_ == 0)
{
lean_ctor_set(v___x_1910_, 0, v___x_1919_);
v___x_1921_ = v___x_1910_;
goto v_reusejp_1920_;
}
else
{
lean_object* v_reuseFailAlloc_1922_; 
v_reuseFailAlloc_1922_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1922_, 0, v___x_1919_);
v___x_1921_ = v_reuseFailAlloc_1922_;
goto v_reusejp_1920_;
}
v_reusejp_1920_:
{
v___y_1903_ = v___x_1921_;
goto v___jp_1902_;
}
}
}
}
}
v___jp_1902_:
{
lean_object* v___x_1905_; 
if (v_isShared_1901_ == 0)
{
lean_ctor_set(v___x_1900_, 1, v_a_1895_);
lean_ctor_set(v___x_1900_, 0, v___y_1903_);
v___x_1905_ = v___x_1900_;
goto v_reusejp_1904_;
}
else
{
lean_object* v_reuseFailAlloc_1907_; 
v_reuseFailAlloc_1907_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1907_, 0, v___y_1903_);
lean_ctor_set(v_reuseFailAlloc_1907_, 1, v_a_1895_);
v___x_1905_ = v_reuseFailAlloc_1907_;
goto v_reusejp_1904_;
}
v_reusejp_1904_:
{
v_a_1894_ = v_tail_1898_;
v_a_1895_ = v___x_1905_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(lean_object* v_as_x27_1928_, lean_object* v_b_1929_){
_start:
{
if (lean_obj_tag(v_as_x27_1928_) == 0)
{
return v_b_1929_;
}
else
{
lean_object* v_snd_1930_; lean_object* v_head_1931_; lean_object* v_tail_1932_; lean_object* v_fst_1933_; lean_object* v___x_1935_; uint8_t v_isShared_1936_; uint8_t v_isSharedCheck_2058_; 
v_snd_1930_ = lean_ctor_get(v_b_1929_, 1);
lean_inc(v_snd_1930_);
v_head_1931_ = lean_ctor_get(v_as_x27_1928_, 0);
v_tail_1932_ = lean_ctor_get(v_as_x27_1928_, 1);
v_fst_1933_ = lean_ctor_get(v_b_1929_, 0);
v_isSharedCheck_2058_ = !lean_is_exclusive(v_b_1929_);
if (v_isSharedCheck_2058_ == 0)
{
lean_object* v_unused_2059_; 
v_unused_2059_ = lean_ctor_get(v_b_1929_, 1);
lean_dec(v_unused_2059_);
v___x_1935_ = v_b_1929_;
v_isShared_1936_ = v_isSharedCheck_2058_;
goto v_resetjp_1934_;
}
else
{
lean_inc(v_fst_1933_);
lean_dec(v_b_1929_);
v___x_1935_ = lean_box(0);
v_isShared_1936_ = v_isSharedCheck_2058_;
goto v_resetjp_1934_;
}
v_resetjp_1934_:
{
lean_object* v_fst_1937_; lean_object* v_snd_1938_; lean_object* v___x_1940_; uint8_t v_isShared_1941_; uint8_t v_isSharedCheck_2057_; 
v_fst_1937_ = lean_ctor_get(v_snd_1930_, 0);
v_snd_1938_ = lean_ctor_get(v_snd_1930_, 1);
v_isSharedCheck_2057_ = !lean_is_exclusive(v_snd_1930_);
if (v_isSharedCheck_2057_ == 0)
{
v___x_1940_ = v_snd_1930_;
v_isShared_1941_ = v_isSharedCheck_2057_;
goto v_resetjp_1939_;
}
else
{
lean_inc(v_snd_1938_);
lean_inc(v_fst_1937_);
lean_dec(v_snd_1930_);
v___x_1940_ = lean_box(0);
v_isShared_1941_ = v_isSharedCheck_2057_;
goto v_resetjp_1939_;
}
v_resetjp_1939_:
{
lean_object* v___y_1943_; lean_object* v___x_1958_; 
lean_inc(v_head_1931_);
v___x_1958_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_1931_);
if (lean_obj_tag(v___x_1958_) == 1)
{
lean_object* v_head_1959_; lean_object* v_tail_1960_; lean_object* v___x_1962_; uint8_t v_isShared_1963_; uint8_t v_isSharedCheck_2056_; 
v_head_1959_ = lean_ctor_get(v___x_1958_, 0);
v_tail_1960_ = lean_ctor_get(v___x_1958_, 1);
v_isSharedCheck_2056_ = !lean_is_exclusive(v___x_1958_);
if (v_isSharedCheck_2056_ == 0)
{
v___x_1962_ = v___x_1958_;
v_isShared_1963_ = v_isSharedCheck_2056_;
goto v_resetjp_1961_;
}
else
{
lean_inc(v_tail_1960_);
lean_inc(v_head_1959_);
lean_dec(v___x_1958_);
v___x_1962_ = lean_box(0);
v_isShared_1963_ = v_isSharedCheck_2056_;
goto v_resetjp_1961_;
}
v_resetjp_1961_:
{
lean_object* v_next_1964_; lean_object* v_open___1965_; lean_object* v___x_1966_; uint8_t v___x_1967_; 
v_next_1964_ = lean_box(0);
v_open___1965_ = lean_box(0);
v___x_1966_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__7));
v___x_1967_ = lean_string_dec_eq(v_head_1959_, v___x_1966_);
if (v___x_1967_ == 0)
{
lean_object* v___x_1968_; uint8_t v___x_1969_; 
v___x_1968_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_1969_ = lean_string_dec_eq(v_head_1959_, v___x_1968_);
if (v___x_1969_ == 0)
{
lean_object* v___x_1970_; uint8_t v___x_1971_; 
lean_del_object(v___x_1940_);
lean_del_object(v___x_1935_);
v___x_1970_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__9));
v___x_1971_ = lean_string_dec_eq(v_head_1959_, v___x_1970_);
if (v___x_1971_ == 0)
{
lean_object* v___x_1972_; uint8_t v___x_1973_; 
lean_del_object(v___x_1962_);
v___x_1972_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__10));
v___x_1973_ = lean_string_dec_eq(v_head_1959_, v___x_1972_);
if (v___x_1973_ == 0)
{
lean_object* v___x_1974_; uint8_t v___x_1975_; 
v___x_1974_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__17));
v___x_1975_ = lean_string_dec_eq(v_head_1959_, v___x_1974_);
if (v___x_1975_ == 0)
{
lean_object* v___x_1976_; uint8_t v___x_1977_; 
v___x_1976_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__13));
v___x_1977_ = lean_string_dec_eq(v_head_1959_, v___x_1976_);
if (v___x_1977_ == 0)
{
lean_object* v___x_1978_; uint8_t v___x_1979_; 
v___x_1978_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__15));
v___x_1979_ = lean_string_dec_eq(v_head_1959_, v___x_1978_);
lean_dec(v_head_1959_);
if (v___x_1979_ == 0)
{
lean_dec(v_tail_1960_);
goto v___jp_1954_;
}
else
{
if (lean_obj_tag(v_tail_1960_) == 1)
{
lean_object* v_tail_1980_; 
v_tail_1980_ = lean_ctor_get(v_tail_1960_, 1);
lean_inc(v_tail_1980_);
if (lean_obj_tag(v_tail_1980_) == 1)
{
lean_object* v_tail_1981_; 
v_tail_1981_ = lean_ctor_get(v_tail_1980_, 1);
if (lean_obj_tag(v_tail_1981_) == 0)
{
lean_object* v_head_1982_; lean_object* v___x_1984_; uint8_t v_isShared_1985_; uint8_t v_isSharedCheck_2000_; 
v_head_1982_ = lean_ctor_get(v_tail_1960_, 0);
v_isSharedCheck_2000_ = !lean_is_exclusive(v_tail_1960_);
if (v_isSharedCheck_2000_ == 0)
{
lean_object* v_unused_2001_; 
v_unused_2001_ = lean_ctor_get(v_tail_1960_, 1);
lean_dec(v_unused_2001_);
v___x_1984_ = v_tail_1960_;
v_isShared_1985_ = v_isSharedCheck_2000_;
goto v_resetjp_1983_;
}
else
{
lean_inc(v_head_1982_);
lean_dec(v_tail_1960_);
v___x_1984_ = lean_box(0);
v_isShared_1985_ = v_isSharedCheck_2000_;
goto v_resetjp_1983_;
}
v_resetjp_1983_:
{
lean_object* v_head_1986_; lean_object* v___x_1988_; uint8_t v_isShared_1989_; uint8_t v_isSharedCheck_1998_; 
v_head_1986_ = lean_ctor_get(v_tail_1980_, 0);
v_isSharedCheck_1998_ = !lean_is_exclusive(v_tail_1980_);
if (v_isSharedCheck_1998_ == 0)
{
lean_object* v_unused_1999_; 
v_unused_1999_ = lean_ctor_get(v_tail_1980_, 1);
lean_dec(v_unused_1999_);
v___x_1988_ = v_tail_1980_;
v_isShared_1989_ = v_isSharedCheck_1998_;
goto v_resetjp_1987_;
}
else
{
lean_inc(v_head_1986_);
lean_dec(v_tail_1980_);
v___x_1988_ = lean_box(0);
v_isShared_1989_ = v_isSharedCheck_1998_;
goto v_resetjp_1987_;
}
v_resetjp_1987_:
{
lean_object* v___x_1990_; lean_object* v___x_1992_; 
v___x_1990_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(v_head_1982_, v_head_1986_, v_fst_1933_, v_snd_1938_);
if (v_isShared_1989_ == 0)
{
lean_ctor_set_tag(v___x_1988_, 0);
lean_ctor_set(v___x_1988_, 1, v___x_1990_);
lean_ctor_set(v___x_1988_, 0, v_fst_1937_);
v___x_1992_ = v___x_1988_;
goto v_reusejp_1991_;
}
else
{
lean_object* v_reuseFailAlloc_1997_; 
v_reuseFailAlloc_1997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1997_, 0, v_fst_1937_);
lean_ctor_set(v_reuseFailAlloc_1997_, 1, v___x_1990_);
v___x_1992_ = v_reuseFailAlloc_1997_;
goto v_reusejp_1991_;
}
v_reusejp_1991_:
{
lean_object* v___x_1994_; 
if (v_isShared_1985_ == 0)
{
lean_ctor_set_tag(v___x_1984_, 0);
lean_ctor_set(v___x_1984_, 1, v___x_1992_);
lean_ctor_set(v___x_1984_, 0, v_fst_1933_);
v___x_1994_ = v___x_1984_;
goto v_reusejp_1993_;
}
else
{
lean_object* v_reuseFailAlloc_1996_; 
v_reuseFailAlloc_1996_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1996_, 0, v_fst_1933_);
lean_ctor_set(v_reuseFailAlloc_1996_, 1, v___x_1992_);
v___x_1994_ = v_reuseFailAlloc_1996_;
goto v_reusejp_1993_;
}
v_reusejp_1993_:
{
v_as_x27_1928_ = v_tail_1932_;
v_b_1929_ = v___x_1994_;
goto _start;
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1980_, 2);
lean_dec_ref_known(v_tail_1960_, 2);
goto v___jp_1954_;
}
}
else
{
lean_dec_ref_known(v_tail_1960_, 2);
lean_dec(v_tail_1980_);
goto v___jp_1954_;
}
}
else
{
lean_dec(v_tail_1960_);
goto v___jp_1954_;
}
}
}
else
{
lean_dec(v_head_1959_);
if (lean_obj_tag(v_tail_1960_) == 1)
{
lean_object* v_tail_2002_; 
v_tail_2002_ = lean_ctor_get(v_tail_1960_, 1);
lean_inc(v_tail_2002_);
if (lean_obj_tag(v_tail_2002_) == 1)
{
lean_object* v_tail_2003_; 
v_tail_2003_ = lean_ctor_get(v_tail_2002_, 1);
lean_inc(v_tail_2003_);
if (lean_obj_tag(v_tail_2003_) == 1)
{
lean_object* v_tail_2004_; 
v_tail_2004_ = lean_ctor_get(v_tail_2003_, 1);
if (lean_obj_tag(v_tail_2004_) == 0)
{
lean_object* v_head_2005_; lean_object* v_head_2006_; lean_object* v___x_2008_; uint8_t v_isShared_2009_; uint8_t v_isSharedCheck_2024_; 
v_head_2005_ = lean_ctor_get(v_tail_1960_, 0);
lean_inc(v_head_2005_);
lean_dec_ref_known(v_tail_1960_, 2);
v_head_2006_ = lean_ctor_get(v_tail_2002_, 0);
v_isSharedCheck_2024_ = !lean_is_exclusive(v_tail_2002_);
if (v_isSharedCheck_2024_ == 0)
{
lean_object* v_unused_2025_; 
v_unused_2025_ = lean_ctor_get(v_tail_2002_, 1);
lean_dec(v_unused_2025_);
v___x_2008_ = v_tail_2002_;
v_isShared_2009_ = v_isSharedCheck_2024_;
goto v_resetjp_2007_;
}
else
{
lean_inc(v_head_2006_);
lean_dec(v_tail_2002_);
v___x_2008_ = lean_box(0);
v_isShared_2009_ = v_isSharedCheck_2024_;
goto v_resetjp_2007_;
}
v_resetjp_2007_:
{
lean_object* v_head_2010_; lean_object* v___x_2012_; uint8_t v_isShared_2013_; uint8_t v_isSharedCheck_2022_; 
v_head_2010_ = lean_ctor_get(v_tail_2003_, 0);
v_isSharedCheck_2022_ = !lean_is_exclusive(v_tail_2003_);
if (v_isSharedCheck_2022_ == 0)
{
lean_object* v_unused_2023_; 
v_unused_2023_ = lean_ctor_get(v_tail_2003_, 1);
lean_dec(v_unused_2023_);
v___x_2012_ = v_tail_2003_;
v_isShared_2013_ = v_isSharedCheck_2022_;
goto v_resetjp_2011_;
}
else
{
lean_inc(v_head_2010_);
lean_dec(v_tail_2003_);
v___x_2012_ = lean_box(0);
v_isShared_2013_ = v_isSharedCheck_2022_;
goto v_resetjp_2011_;
}
v_resetjp_2011_:
{
lean_object* v___x_2014_; lean_object* v___x_2016_; 
v___x_2014_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(v_head_2005_, v_head_2006_, v_head_2010_, v_fst_1933_, v_snd_1938_);
if (v_isShared_2013_ == 0)
{
lean_ctor_set_tag(v___x_2012_, 0);
lean_ctor_set(v___x_2012_, 1, v___x_2014_);
lean_ctor_set(v___x_2012_, 0, v_fst_1937_);
v___x_2016_ = v___x_2012_;
goto v_reusejp_2015_;
}
else
{
lean_object* v_reuseFailAlloc_2021_; 
v_reuseFailAlloc_2021_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2021_, 0, v_fst_1937_);
lean_ctor_set(v_reuseFailAlloc_2021_, 1, v___x_2014_);
v___x_2016_ = v_reuseFailAlloc_2021_;
goto v_reusejp_2015_;
}
v_reusejp_2015_:
{
lean_object* v___x_2018_; 
if (v_isShared_2009_ == 0)
{
lean_ctor_set_tag(v___x_2008_, 0);
lean_ctor_set(v___x_2008_, 1, v___x_2016_);
lean_ctor_set(v___x_2008_, 0, v_fst_1933_);
v___x_2018_ = v___x_2008_;
goto v_reusejp_2017_;
}
else
{
lean_object* v_reuseFailAlloc_2020_; 
v_reuseFailAlloc_2020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2020_, 0, v_fst_1933_);
lean_ctor_set(v_reuseFailAlloc_2020_, 1, v___x_2016_);
v___x_2018_ = v_reuseFailAlloc_2020_;
goto v_reusejp_2017_;
}
v_reusejp_2017_:
{
v_as_x27_1928_ = v_tail_1932_;
v_b_1929_ = v___x_2018_;
goto _start;
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_2003_, 2);
lean_dec_ref_known(v_tail_2002_, 2);
lean_dec_ref_known(v_tail_1960_, 2);
goto v___jp_1954_;
}
}
else
{
lean_dec_ref_known(v_tail_2002_, 2);
lean_dec(v_tail_2003_);
lean_dec_ref_known(v_tail_1960_, 2);
goto v___jp_1954_;
}
}
else
{
lean_dec_ref_known(v_tail_1960_, 2);
lean_dec(v_tail_2002_);
goto v___jp_1954_;
}
}
else
{
lean_dec(v_tail_1960_);
goto v___jp_1954_;
}
}
}
else
{
lean_dec(v_head_1959_);
if (lean_obj_tag(v_tail_1960_) == 1)
{
lean_object* v_tail_2026_; 
v_tail_2026_ = lean_ctor_get(v_tail_1960_, 1);
if (lean_obj_tag(v_tail_2026_) == 0)
{
lean_object* v_head_2027_; lean_object* v___x_2029_; uint8_t v_isShared_2030_; uint8_t v_isSharedCheck_2037_; 
v_head_2027_ = lean_ctor_get(v_tail_1960_, 0);
v_isSharedCheck_2037_ = !lean_is_exclusive(v_tail_1960_);
if (v_isSharedCheck_2037_ == 0)
{
lean_object* v_unused_2038_; 
v_unused_2038_ = lean_ctor_get(v_tail_1960_, 1);
lean_dec(v_unused_2038_);
v___x_2029_ = v_tail_1960_;
v_isShared_2030_ = v_isSharedCheck_2037_;
goto v_resetjp_2028_;
}
else
{
lean_inc(v_head_2027_);
lean_dec(v_tail_1960_);
v___x_2029_ = lean_box(0);
v_isShared_2030_ = v_isSharedCheck_2037_;
goto v_resetjp_2028_;
}
v_resetjp_2028_:
{
lean_object* v___x_2031_; lean_object* v___x_2033_; 
v___x_2031_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresOf_spec__2(v_head_2027_, v_fst_1933_, v_open___1965_);
if (v_isShared_2030_ == 0)
{
lean_ctor_set_tag(v___x_2029_, 0);
lean_ctor_set(v___x_2029_, 1, v_snd_1938_);
lean_ctor_set(v___x_2029_, 0, v_fst_1937_);
v___x_2033_ = v___x_2029_;
goto v_reusejp_2032_;
}
else
{
lean_object* v_reuseFailAlloc_2036_; 
v_reuseFailAlloc_2036_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2036_, 0, v_fst_1937_);
lean_ctor_set(v_reuseFailAlloc_2036_, 1, v_snd_1938_);
v___x_2033_ = v_reuseFailAlloc_2036_;
goto v_reusejp_2032_;
}
v_reusejp_2032_:
{
lean_object* v___x_2034_; 
v___x_2034_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2034_, 0, v___x_2031_);
lean_ctor_set(v___x_2034_, 1, v___x_2033_);
v_as_x27_1928_ = v_tail_1932_;
v_b_1929_ = v___x_2034_;
goto _start;
}
}
}
else
{
lean_dec_ref_known(v_tail_1960_, 2);
goto v___jp_1954_;
}
}
else
{
lean_dec(v_tail_1960_);
goto v___jp_1954_;
}
}
}
else
{
lean_dec(v_head_1959_);
if (lean_obj_tag(v_tail_1960_) == 0)
{
lean_object* v___x_2039_; lean_object* v___x_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; 
v___x_2039_ = lean_unsigned_to_nat(1u);
v___x_2040_ = l_List_drop___redArg(v___x_2039_, v_fst_1933_);
lean_dec(v_fst_1933_);
v___x_2041_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2041_, 0, v_fst_1937_);
lean_ctor_set(v___x_2041_, 1, v_snd_1938_);
v___x_2042_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2042_, 0, v___x_2040_);
lean_ctor_set(v___x_2042_, 1, v___x_2041_);
v_as_x27_1928_ = v_tail_1932_;
v_b_1929_ = v___x_2042_;
goto _start;
}
else
{
lean_dec(v_tail_1960_);
goto v___jp_1954_;
}
}
}
else
{
lean_dec(v_head_1959_);
if (lean_obj_tag(v_tail_1960_) == 0)
{
lean_object* v___x_2045_; 
if (v_isShared_1963_ == 0)
{
lean_ctor_set(v___x_1962_, 1, v_fst_1933_);
lean_ctor_set(v___x_1962_, 0, v_fst_1937_);
v___x_2045_ = v___x_1962_;
goto v_reusejp_2044_;
}
else
{
lean_object* v_reuseFailAlloc_2049_; 
v_reuseFailAlloc_2049_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2049_, 0, v_fst_1937_);
lean_ctor_set(v_reuseFailAlloc_2049_, 1, v_fst_1933_);
v___x_2045_ = v_reuseFailAlloc_2049_;
goto v_reusejp_2044_;
}
v_reusejp_2044_:
{
lean_object* v___x_2046_; lean_object* v___x_2047_; 
v___x_2046_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2046_, 0, v_next_1964_);
lean_ctor_set(v___x_2046_, 1, v_snd_1938_);
v___x_2047_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2047_, 0, v___x_2045_);
lean_ctor_set(v___x_2047_, 1, v___x_2046_);
v_as_x27_1928_ = v_tail_1932_;
v_b_1929_ = v___x_2047_;
goto _start;
}
}
else
{
lean_del_object(v___x_1962_);
lean_dec(v_tail_1960_);
goto v___jp_1954_;
}
}
}
else
{
lean_object* v___x_2050_; 
lean_del_object(v___x_1962_);
lean_dec(v_tail_1960_);
lean_dec(v_head_1959_);
lean_dec(v_fst_1937_);
v___x_2050_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_head_1931_);
if (lean_obj_tag(v___x_2050_) == 0)
{
lean_object* v___x_2051_; 
v___x_2051_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0));
v___y_1943_ = v___x_2051_;
goto v___jp_1942_;
}
else
{
lean_object* v_val_2052_; 
v_val_2052_ = lean_ctor_get(v___x_2050_, 0);
lean_inc(v_val_2052_);
lean_dec_ref_known(v___x_2050_, 1);
v___y_1943_ = v_val_2052_;
goto v___jp_1942_;
}
}
}
else
{
lean_object* v___x_2053_; lean_object* v___x_2054_; 
lean_del_object(v___x_1962_);
lean_dec(v_tail_1960_);
lean_dec(v_head_1959_);
lean_del_object(v___x_1940_);
lean_dec(v_fst_1937_);
lean_del_object(v___x_1935_);
lean_dec(v_fst_1933_);
v___x_2053_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2053_, 0, v_next_1964_);
lean_ctor_set(v___x_2053_, 1, v_snd_1938_);
v___x_2054_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2054_, 0, v_open___1965_);
lean_ctor_set(v___x_2054_, 1, v___x_2053_);
v_as_x27_1928_ = v_tail_1932_;
v_b_1929_ = v___x_2054_;
goto _start;
}
}
}
else
{
lean_dec(v___x_1958_);
lean_del_object(v___x_1940_);
lean_del_object(v___x_1935_);
goto v___jp_1954_;
}
v___jp_1942_:
{
lean_object* v___x_1944_; lean_object* v___x_1946_; 
v___x_1944_ = lean_box(0);
if (v_isShared_1941_ == 0)
{
lean_ctor_set(v___x_1940_, 1, v___x_1944_);
lean_ctor_set(v___x_1940_, 0, v___y_1943_);
v___x_1946_ = v___x_1940_;
goto v_reusejp_1945_;
}
else
{
lean_object* v_reuseFailAlloc_1953_; 
v_reuseFailAlloc_1953_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1953_, 0, v___y_1943_);
lean_ctor_set(v_reuseFailAlloc_1953_, 1, v___x_1944_);
v___x_1946_ = v_reuseFailAlloc_1953_;
goto v_reusejp_1945_;
}
v_reusejp_1945_:
{
lean_object* v___x_1947_; lean_object* v___x_1949_; 
v___x_1947_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1947_, 0, v___x_1946_);
if (v_isShared_1936_ == 0)
{
lean_ctor_set(v___x_1935_, 1, v_snd_1938_);
lean_ctor_set(v___x_1935_, 0, v___x_1947_);
v___x_1949_ = v___x_1935_;
goto v_reusejp_1948_;
}
else
{
lean_object* v_reuseFailAlloc_1952_; 
v_reuseFailAlloc_1952_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1952_, 0, v___x_1947_);
lean_ctor_set(v_reuseFailAlloc_1952_, 1, v_snd_1938_);
v___x_1949_ = v_reuseFailAlloc_1952_;
goto v_reusejp_1948_;
}
v_reusejp_1948_:
{
lean_object* v___x_1950_; 
v___x_1950_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1950_, 0, v_fst_1933_);
lean_ctor_set(v___x_1950_, 1, v___x_1949_);
v_as_x27_1928_ = v_tail_1932_;
v_b_1929_ = v___x_1950_;
goto _start;
}
}
}
v___jp_1954_:
{
lean_object* v___x_1955_; lean_object* v___x_1956_; 
v___x_1955_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1955_, 0, v_fst_1937_);
lean_ctor_set(v___x_1955_, 1, v_snd_1938_);
v___x_1956_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1956_, 0, v_fst_1933_);
lean_ctor_set(v___x_1956_, 1, v___x_1955_);
v_as_x27_1928_ = v_tail_1932_;
v_b_1929_ = v___x_1956_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___boxed(lean_object* v_as_x27_2060_, lean_object* v_b_2061_){
_start:
{
lean_object* v_res_2062_; 
v_res_2062_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(v_as_x27_2060_, v_b_2061_);
lean_dec(v_as_x27_2060_);
return v_res_2062_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresOf(lean_object* v_ls_2069_){
_start:
{
lean_object* v___x_2070_; lean_object* v___x_2071_; lean_object* v_snd_2072_; lean_object* v_snd_2073_; 
v___x_2070_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloStoresOf___closed__1));
v___x_2071_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(v_ls_2069_, v___x_2070_);
v_snd_2072_ = lean_ctor_get(v___x_2071_, 1);
lean_inc(v_snd_2072_);
lean_dec_ref(v___x_2071_);
v_snd_2073_ = lean_ctor_get(v_snd_2072_, 1);
lean_inc(v_snd_2073_);
lean_dec(v_snd_2072_);
return v_snd_2073_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresOf___boxed(lean_object* v_ls_2074_){
_start:
{
lean_object* v_res_2075_; 
v_res_2075_ = lp_honk_x2dproof_Honk_Verify_cloStoresOf(v_ls_2074_);
lean_dec(v_ls_2074_);
return v_res_2075_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0(lean_object* v_head_2076_, lean_object* v_head_2077_, lean_object* v_as_2078_, lean_object* v_as_x27_2079_, lean_object* v_b_2080_, lean_object* v_a_2081_){
_start:
{
lean_object* v___x_2082_; 
v___x_2082_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(v_head_2076_, v_head_2077_, v_as_x27_2079_, v_b_2080_);
return v___x_2082_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___boxed(lean_object* v_head_2083_, lean_object* v_head_2084_, lean_object* v_as_2085_, lean_object* v_as_x27_2086_, lean_object* v_b_2087_, lean_object* v_a_2088_){
_start:
{
lean_object* v_res_2089_; 
v_res_2089_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0(v_head_2083_, v_head_2084_, v_as_2085_, v_as_x27_2086_, v_b_2087_, v_a_2088_);
lean_dec(v_as_x27_2086_);
lean_dec(v_as_2085_);
return v_res_2089_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1(lean_object* v_head_2090_, lean_object* v_head_2091_, lean_object* v_head_2092_, lean_object* v_as_2093_, lean_object* v_as_x27_2094_, lean_object* v_b_2095_, lean_object* v_a_2096_){
_start:
{
lean_object* v___x_2097_; 
v___x_2097_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(v_head_2090_, v_head_2091_, v_head_2092_, v_as_x27_2094_, v_b_2095_);
return v___x_2097_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___boxed(lean_object* v_head_2098_, lean_object* v_head_2099_, lean_object* v_head_2100_, lean_object* v_as_2101_, lean_object* v_as_x27_2102_, lean_object* v_b_2103_, lean_object* v_a_2104_){
_start:
{
lean_object* v_res_2105_; 
v_res_2105_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1(v_head_2098_, v_head_2099_, v_head_2100_, v_as_2101_, v_as_x27_2102_, v_b_2103_, v_a_2104_);
lean_dec(v_as_x27_2102_);
lean_dec(v_as_2101_);
return v_res_2105_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3(lean_object* v_as_2106_, lean_object* v_as_x27_2107_, lean_object* v_b_2108_, lean_object* v_a_2109_){
_start:
{
lean_object* v___x_2110_; 
v___x_2110_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(v_as_x27_2107_, v_b_2108_);
return v___x_2110_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___boxed(lean_object* v_as_2111_, lean_object* v_as_x27_2112_, lean_object* v_b_2113_, lean_object* v_a_2114_){
_start:
{
lean_object* v_res_2115_; 
v_res_2115_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3(v_as_2111_, v_as_x27_2112_, v_b_2113_, v_a_2114_);
lean_dec(v_as_x27_2112_);
lean_dec(v_as_2111_);
return v_res_2115_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2(lean_object* v_st_2119_, lean_object* v_a_2120_, lean_object* v_a_2121_){
_start:
{
if (lean_obj_tag(v_a_2120_) == 0)
{
lean_object* v___x_2122_; 
lean_dec_ref(v_st_2119_);
v___x_2122_ = l_List_reverse___redArg(v_a_2121_);
return v___x_2122_;
}
else
{
lean_object* v_head_2123_; lean_object* v_snd_2124_; lean_object* v_snd_2125_; lean_object* v_tail_2126_; lean_object* v___x_2128_; uint8_t v_isShared_2129_; uint8_t v_isSharedCheck_2145_; 
v_head_2123_ = lean_ctor_get(v_a_2120_, 0);
v_snd_2124_ = lean_ctor_get(v_head_2123_, 1);
lean_inc(v_snd_2124_);
v_snd_2125_ = lean_ctor_get(v_snd_2124_, 1);
lean_inc(v_snd_2125_);
v_tail_2126_ = lean_ctor_get(v_a_2120_, 1);
v_isSharedCheck_2145_ = !lean_is_exclusive(v_a_2120_);
if (v_isSharedCheck_2145_ == 0)
{
lean_object* v_unused_2146_; 
v_unused_2146_ = lean_ctor_get(v_a_2120_, 0);
lean_dec(v_unused_2146_);
v___x_2128_ = v_a_2120_;
v_isShared_2129_ = v_isSharedCheck_2145_;
goto v_resetjp_2127_;
}
else
{
lean_inc(v_tail_2126_);
lean_dec(v_a_2120_);
v___x_2128_ = lean_box(0);
v_isShared_2129_ = v_isSharedCheck_2145_;
goto v_resetjp_2127_;
}
v_resetjp_2127_:
{
lean_object* v_fst_2130_; lean_object* v_fst_2131_; lean_object* v_pos_2132_; lean_object* v___x_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2142_; 
v_fst_2130_ = lean_ctor_get(v_snd_2124_, 0);
lean_inc(v_fst_2130_);
lean_dec(v_snd_2124_);
v_fst_2131_ = lean_ctor_get(v_snd_2125_, 0);
lean_inc(v_fst_2131_);
lean_dec(v_snd_2125_);
v_pos_2132_ = lean_ctor_get(v_st_2119_, 2);
v___x_2133_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__0));
lean_inc_ref(v_pos_2132_);
v___x_2134_ = lean_string_append(v_pos_2132_, v___x_2133_);
v___x_2135_ = lean_string_append(v___x_2134_, v_fst_2131_);
lean_dec(v_fst_2131_);
v___x_2136_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__1));
v___x_2137_ = lean_string_append(v___x_2135_, v___x_2136_);
v___x_2138_ = lean_string_append(v___x_2137_, v_fst_2130_);
lean_dec(v_fst_2130_);
v___x_2139_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__2));
v___x_2140_ = lean_string_append(v___x_2138_, v___x_2139_);
if (v_isShared_2129_ == 0)
{
lean_ctor_set(v___x_2128_, 1, v_a_2121_);
lean_ctor_set(v___x_2128_, 0, v___x_2140_);
v___x_2142_ = v___x_2128_;
goto v_reusejp_2141_;
}
else
{
lean_object* v_reuseFailAlloc_2144_; 
v_reuseFailAlloc_2144_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2144_, 0, v___x_2140_);
lean_ctor_set(v_reuseFailAlloc_2144_, 1, v_a_2121_);
v___x_2142_ = v_reuseFailAlloc_2144_;
goto v_reusejp_2141_;
}
v_reusejp_2141_:
{
v_a_2120_ = v_tail_2126_;
v_a_2121_ = v___x_2142_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0(lean_object* v_fst_2147_, lean_object* v_fst_2148_, lean_object* v_snd_2149_, lean_object* v_x_2150_){
_start:
{
if (lean_obj_tag(v_x_2150_) == 0)
{
uint8_t v___x_2151_; 
v___x_2151_ = 0;
return v___x_2151_;
}
else
{
lean_object* v_head_2152_; lean_object* v_snd_2153_; lean_object* v_tail_2154_; lean_object* v_fst_2155_; lean_object* v_fst_2156_; lean_object* v_snd_2157_; uint8_t v___x_2158_; 
v_head_2152_ = lean_ctor_get(v_x_2150_, 0);
lean_inc(v_head_2152_);
v_snd_2153_ = lean_ctor_get(v_head_2152_, 1);
lean_inc(v_snd_2153_);
v_tail_2154_ = lean_ctor_get(v_x_2150_, 1);
lean_inc(v_tail_2154_);
lean_dec_ref_known(v_x_2150_, 2);
v_fst_2155_ = lean_ctor_get(v_head_2152_, 0);
lean_inc(v_fst_2155_);
lean_dec(v_head_2152_);
v_fst_2156_ = lean_ctor_get(v_snd_2153_, 0);
lean_inc(v_fst_2156_);
v_snd_2157_ = lean_ctor_get(v_snd_2153_, 1);
lean_inc(v_snd_2157_);
lean_dec(v_snd_2153_);
v___x_2158_ = lean_string_dec_eq(v_fst_2155_, v_fst_2147_);
lean_dec(v_fst_2155_);
if (v___x_2158_ == 0)
{
lean_dec(v_snd_2157_);
lean_dec(v_fst_2156_);
v_x_2150_ = v_tail_2154_;
goto _start;
}
else
{
uint8_t v___x_2160_; 
v___x_2160_ = lean_string_dec_eq(v_fst_2156_, v_fst_2148_);
lean_dec(v_fst_2156_);
if (v___x_2160_ == 0)
{
lean_dec(v_snd_2157_);
v_x_2150_ = v_tail_2154_;
goto _start;
}
else
{
if (lean_obj_tag(v_snd_2157_) == 0)
{
lean_dec(v_tail_2154_);
return v___x_2160_;
}
else
{
if (lean_obj_tag(v_snd_2149_) == 0)
{
lean_dec_ref_known(v_snd_2157_, 1);
lean_dec(v_tail_2154_);
return v___x_2160_;
}
else
{
lean_object* v_val_2162_; lean_object* v_val_2163_; uint8_t v___x_2164_; 
v_val_2162_ = lean_ctor_get(v_snd_2157_, 0);
lean_inc(v_val_2162_);
lean_dec_ref_known(v_snd_2157_, 1);
v_val_2163_ = lean_ctor_get(v_snd_2149_, 0);
v___x_2164_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_val_2162_, v_val_2163_);
if (v___x_2164_ == 0)
{
v_x_2150_ = v_tail_2154_;
goto _start;
}
else
{
lean_dec(v_tail_2154_);
return v___x_2164_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0___boxed(lean_object* v_fst_2166_, lean_object* v_fst_2167_, lean_object* v_snd_2168_, lean_object* v_x_2169_){
_start:
{
uint8_t v_res_2170_; lean_object* v_r_2171_; 
v_res_2170_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0(v_fst_2166_, v_fst_2167_, v_snd_2168_, v_x_2169_);
lean_dec(v_snd_2168_);
lean_dec_ref(v_fst_2167_);
lean_dec_ref(v_fst_2166_);
v_r_2171_ = lean_box(v_res_2170_);
return v_r_2171_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_cloStoresMatch_spec__1(lean_object* v_st_2172_, lean_object* v_a_2173_, lean_object* v_a_2174_){
_start:
{
if (lean_obj_tag(v_a_2173_) == 0)
{
lean_object* v___x_2175_; 
lean_dec_ref(v_st_2172_);
v___x_2175_ = l_List_reverse___redArg(v_a_2174_);
return v___x_2175_;
}
else
{
lean_object* v_head_2176_; lean_object* v_tail_2177_; lean_object* v___x_2179_; uint8_t v_isShared_2180_; uint8_t v_isSharedCheck_2199_; 
v_head_2176_ = lean_ctor_get(v_a_2173_, 0);
v_tail_2177_ = lean_ctor_get(v_a_2173_, 1);
v_isSharedCheck_2199_ = !lean_is_exclusive(v_a_2173_);
if (v_isSharedCheck_2199_ == 0)
{
v___x_2179_ = v_a_2173_;
v_isShared_2180_ = v_isSharedCheck_2199_;
goto v_resetjp_2178_;
}
else
{
lean_inc(v_tail_2177_);
lean_inc(v_head_2176_);
lean_dec(v_a_2173_);
v___x_2179_ = lean_box(0);
v_isShared_2180_ = v_isSharedCheck_2199_;
goto v_resetjp_2178_;
}
v_resetjp_2178_:
{
uint8_t v___y_2182_; lean_object* v_snd_2188_; lean_object* v_snd_2189_; lean_object* v_fst_2190_; lean_object* v_fst_2191_; lean_object* v_fst_2192_; lean_object* v_snd_2193_; lean_object* v_flows_2194_; lean_object* v_clos_2195_; uint8_t v___x_2196_; 
v_snd_2188_ = lean_ctor_get(v_head_2176_, 1);
v_snd_2189_ = lean_ctor_get(v_snd_2188_, 1);
v_fst_2190_ = lean_ctor_get(v_head_2176_, 0);
v_fst_2191_ = lean_ctor_get(v_snd_2188_, 0);
v_fst_2192_ = lean_ctor_get(v_snd_2189_, 0);
v_snd_2193_ = lean_ctor_get(v_snd_2189_, 1);
v_flows_2194_ = lean_ctor_get(v_st_2172_, 8);
v_clos_2195_ = lean_ctor_get(v_st_2172_, 9);
v___x_2196_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_fst_2190_, v_clos_2195_);
if (v___x_2196_ == 0)
{
v___y_2182_ = v___x_2196_;
goto v___jp_2181_;
}
else
{
uint8_t v___x_2197_; 
lean_inc(v_flows_2194_);
v___x_2197_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0(v_fst_2191_, v_fst_2192_, v_snd_2193_, v_flows_2194_);
if (v___x_2197_ == 0)
{
v___y_2182_ = v___x_2196_;
goto v___jp_2181_;
}
else
{
lean_del_object(v___x_2179_);
lean_dec(v_head_2176_);
v_a_2173_ = v_tail_2177_;
goto _start;
}
}
v___jp_2181_:
{
if (v___y_2182_ == 0)
{
lean_del_object(v___x_2179_);
lean_dec(v_head_2176_);
v_a_2173_ = v_tail_2177_;
goto _start;
}
else
{
lean_object* v___x_2185_; 
if (v_isShared_2180_ == 0)
{
lean_ctor_set(v___x_2179_, 1, v_a_2174_);
v___x_2185_ = v___x_2179_;
goto v_reusejp_2184_;
}
else
{
lean_object* v_reuseFailAlloc_2187_; 
v_reuseFailAlloc_2187_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2187_, 0, v_head_2176_);
lean_ctor_set(v_reuseFailAlloc_2187_, 1, v_a_2174_);
v___x_2185_ = v_reuseFailAlloc_2187_;
goto v_reusejp_2184_;
}
v_reusejp_2184_:
{
v_a_2173_ = v_tail_2177_;
v_a_2174_ = v___x_2185_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresMatch(lean_object* v_cs_2200_, lean_object* v_st_2201_){
_start:
{
lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; 
v___x_2202_ = lean_box(0);
lean_inc_ref(v_st_2201_);
v___x_2203_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_cloStoresMatch_spec__1(v_st_2201_, v_cs_2200_, v___x_2202_);
v___x_2204_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2(v_st_2201_, v___x_2203_, v___x_2202_);
return v___x_2204_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3(lean_object* v_st_2205_, lean_object* v_holders_2206_, lean_object* v_a_2207_, lean_object* v_a_2208_){
_start:
{
if (lean_obj_tag(v_a_2207_) == 0)
{
lean_object* v___x_2209_; 
v___x_2209_ = l_List_reverse___redArg(v_a_2208_);
return v___x_2209_;
}
else
{
lean_object* v_head_2210_; lean_object* v_tail_2211_; lean_object* v___x_2213_; uint8_t v_isShared_2214_; uint8_t v_isSharedCheck_2237_; 
v_head_2210_ = lean_ctor_get(v_a_2207_, 0);
v_tail_2211_ = lean_ctor_get(v_a_2207_, 1);
v_isSharedCheck_2237_ = !lean_is_exclusive(v_a_2207_);
if (v_isSharedCheck_2237_ == 0)
{
v___x_2213_ = v_a_2207_;
v_isShared_2214_ = v_isSharedCheck_2237_;
goto v_resetjp_2212_;
}
else
{
lean_inc(v_tail_2211_);
lean_inc(v_head_2210_);
lean_dec(v_a_2207_);
v___x_2213_ = lean_box(0);
v_isShared_2214_ = v_isSharedCheck_2237_;
goto v_resetjp_2212_;
}
v_resetjp_2212_:
{
uint8_t v___y_2216_; lean_object* v_snd_2222_; lean_object* v_fst_2223_; lean_object* v_fst_2224_; lean_object* v___x_2226_; uint8_t v_isShared_2227_; uint8_t v_isSharedCheck_2235_; 
v_snd_2222_ = lean_ctor_get(v_head_2210_, 1);
lean_inc(v_snd_2222_);
v_fst_2223_ = lean_ctor_get(v_head_2210_, 0);
v_fst_2224_ = lean_ctor_get(v_snd_2222_, 0);
v_isSharedCheck_2235_ = !lean_is_exclusive(v_snd_2222_);
if (v_isSharedCheck_2235_ == 0)
{
lean_object* v_unused_2236_; 
v_unused_2236_ = lean_ctor_get(v_snd_2222_, 1);
lean_dec(v_unused_2236_);
v___x_2226_ = v_snd_2222_;
v_isShared_2227_ = v_isSharedCheck_2235_;
goto v_resetjp_2225_;
}
else
{
lean_inc(v_fst_2224_);
lean_dec(v_snd_2222_);
v___x_2226_ = lean_box(0);
v_isShared_2227_ = v_isSharedCheck_2235_;
goto v_resetjp_2225_;
}
v___jp_2215_:
{
if (v___y_2216_ == 0)
{
lean_del_object(v___x_2213_);
lean_dec(v_head_2210_);
v_a_2207_ = v_tail_2211_;
goto _start;
}
else
{
lean_object* v___x_2219_; 
if (v_isShared_2214_ == 0)
{
lean_ctor_set(v___x_2213_, 1, v_a_2208_);
v___x_2219_ = v___x_2213_;
goto v_reusejp_2218_;
}
else
{
lean_object* v_reuseFailAlloc_2221_; 
v_reuseFailAlloc_2221_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2221_, 0, v_head_2210_);
lean_ctor_set(v_reuseFailAlloc_2221_, 1, v_a_2208_);
v___x_2219_ = v_reuseFailAlloc_2221_;
goto v_reusejp_2218_;
}
v_reusejp_2218_:
{
v_a_2207_ = v_tail_2211_;
v_a_2208_ = v___x_2219_;
goto _start;
}
}
}
v_resetjp_2225_:
{
lean_object* v_caller_2228_; lean_object* v_muts_2229_; uint8_t v___x_2230_; 
v_caller_2228_ = lean_ctor_get(v_st_2205_, 0);
v_muts_2229_ = lean_ctor_get(v_st_2205_, 12);
v___x_2230_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_fst_2223_, v_muts_2229_);
if (v___x_2230_ == 0)
{
lean_del_object(v___x_2226_);
lean_dec(v_fst_2224_);
v___y_2216_ = v___x_2230_;
goto v___jp_2215_;
}
else
{
lean_object* v___x_2232_; 
lean_inc_ref(v_caller_2228_);
if (v_isShared_2227_ == 0)
{
lean_ctor_set(v___x_2226_, 1, v_fst_2224_);
lean_ctor_set(v___x_2226_, 0, v_caller_2228_);
v___x_2232_ = v___x_2226_;
goto v_reusejp_2231_;
}
else
{
lean_object* v_reuseFailAlloc_2234_; 
v_reuseFailAlloc_2234_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2234_, 0, v_caller_2228_);
lean_ctor_set(v_reuseFailAlloc_2234_, 1, v_fst_2224_);
v___x_2232_ = v_reuseFailAlloc_2234_;
goto v_reusejp_2231_;
}
v_reusejp_2231_:
{
uint8_t v___x_2233_; 
v___x_2233_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_2232_, v_holders_2206_);
lean_dec_ref(v___x_2232_);
v___y_2216_ = v___x_2233_;
goto v___jp_2215_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3___boxed(lean_object* v_st_2238_, lean_object* v_holders_2239_, lean_object* v_a_2240_, lean_object* v_a_2241_){
_start:
{
lean_object* v_res_2242_; 
v_res_2242_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3(v_st_2238_, v_holders_2239_, v_a_2240_, v_a_2241_);
lean_dec(v_holders_2239_);
lean_dec_ref(v_st_2238_);
return v_res_2242_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(lean_object* v_fst_2243_, lean_object* v_fst_2244_, lean_object* v_st_2245_, lean_object* v_fst_2246_, lean_object* v_x_2247_){
_start:
{
if (lean_obj_tag(v_x_2247_) == 0)
{
uint8_t v___x_2248_; 
lean_dec_ref(v_fst_2246_);
v___x_2248_ = 0;
return v___x_2248_;
}
else
{
lean_object* v_head_2249_; lean_object* v_snd_2250_; lean_object* v_tail_2251_; lean_object* v_fst_2252_; lean_object* v_fst_2253_; lean_object* v_snd_2254_; lean_object* v___x_2256_; uint8_t v_isShared_2257_; uint8_t v_isSharedCheck_2268_; 
v_head_2249_ = lean_ctor_get(v_x_2247_, 0);
lean_inc(v_head_2249_);
v_snd_2250_ = lean_ctor_get(v_head_2249_, 1);
lean_inc(v_snd_2250_);
v_tail_2251_ = lean_ctor_get(v_x_2247_, 1);
lean_inc(v_tail_2251_);
lean_dec_ref_known(v_x_2247_, 2);
v_fst_2252_ = lean_ctor_get(v_head_2249_, 0);
lean_inc(v_fst_2252_);
lean_dec(v_head_2249_);
v_fst_2253_ = lean_ctor_get(v_snd_2250_, 0);
v_snd_2254_ = lean_ctor_get(v_snd_2250_, 1);
v_isSharedCheck_2268_ = !lean_is_exclusive(v_snd_2250_);
if (v_isSharedCheck_2268_ == 0)
{
v___x_2256_ = v_snd_2250_;
v_isShared_2257_ = v_isSharedCheck_2268_;
goto v_resetjp_2255_;
}
else
{
lean_inc(v_snd_2254_);
lean_inc(v_fst_2253_);
lean_dec(v_snd_2250_);
v___x_2256_ = lean_box(0);
v_isShared_2257_ = v_isSharedCheck_2268_;
goto v_resetjp_2255_;
}
v_resetjp_2255_:
{
uint8_t v___x_2258_; 
v___x_2258_ = lean_string_dec_eq(v_fst_2252_, v_fst_2243_);
lean_dec(v_fst_2252_);
if (v___x_2258_ == 0)
{
lean_del_object(v___x_2256_);
lean_dec(v_snd_2254_);
lean_dec(v_fst_2253_);
v_x_2247_ = v_tail_2251_;
goto _start;
}
else
{
uint8_t v___x_2260_; 
v___x_2260_ = lean_string_dec_eq(v_fst_2253_, v_fst_2244_);
if (v___x_2260_ == 0)
{
if (lean_obj_tag(v_snd_2254_) == 0)
{
lean_object* v_given_2261_; lean_object* v___x_2263_; 
v_given_2261_ = lean_ctor_get(v_st_2245_, 11);
lean_inc_ref(v_fst_2246_);
if (v_isShared_2257_ == 0)
{
lean_ctor_set(v___x_2256_, 1, v_fst_2253_);
lean_ctor_set(v___x_2256_, 0, v_fst_2246_);
v___x_2263_ = v___x_2256_;
goto v_reusejp_2262_;
}
else
{
lean_object* v_reuseFailAlloc_2266_; 
v_reuseFailAlloc_2266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2266_, 0, v_fst_2246_);
lean_ctor_set(v_reuseFailAlloc_2266_, 1, v_fst_2253_);
v___x_2263_ = v_reuseFailAlloc_2266_;
goto v_reusejp_2262_;
}
v_reusejp_2262_:
{
uint8_t v___x_2264_; 
v___x_2264_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_2263_, v_given_2261_);
lean_dec_ref(v___x_2263_);
if (v___x_2264_ == 0)
{
v_x_2247_ = v_tail_2251_;
goto _start;
}
else
{
lean_dec(v_tail_2251_);
lean_dec_ref(v_fst_2246_);
return v___x_2264_;
}
}
}
else
{
lean_dec_ref_known(v_snd_2254_, 1);
lean_del_object(v___x_2256_);
lean_dec(v_fst_2253_);
v_x_2247_ = v_tail_2251_;
goto _start;
}
}
else
{
lean_del_object(v___x_2256_);
lean_dec(v_snd_2254_);
lean_dec(v_fst_2253_);
lean_dec(v_tail_2251_);
lean_dec_ref(v_fst_2246_);
return v___x_2260_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0___boxed(lean_object* v_fst_2269_, lean_object* v_fst_2270_, lean_object* v_st_2271_, lean_object* v_fst_2272_, lean_object* v_x_2273_){
_start:
{
uint8_t v_res_2274_; lean_object* v_r_2275_; 
v_res_2274_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(v_fst_2269_, v_fst_2270_, v_st_2271_, v_fst_2272_, v_x_2273_);
lean_dec_ref(v_st_2271_);
lean_dec_ref(v_fst_2270_);
lean_dec_ref(v_fst_2269_);
v_r_2275_ = lean_box(v_res_2274_);
return v_r_2275_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(lean_object* v_st_2279_, lean_object* v_fst_2280_, lean_object* v_fst_2281_, lean_object* v_a_2282_, lean_object* v_a_2283_){
_start:
{
if (lean_obj_tag(v_a_2282_) == 0)
{
lean_object* v___x_2284_; 
lean_dec_ref(v_st_2279_);
v___x_2284_ = lean_array_to_list(v_a_2283_);
return v___x_2284_;
}
else
{
lean_object* v_head_2285_; lean_object* v_snd_2286_; lean_object* v_tail_2287_; lean_object* v_fst_2288_; lean_object* v_fst_2289_; lean_object* v_pos_2290_; lean_object* v_flows_2291_; uint8_t v___x_2292_; 
v_head_2285_ = lean_ctor_get(v_a_2282_, 0);
lean_inc(v_head_2285_);
v_snd_2286_ = lean_ctor_get(v_head_2285_, 1);
lean_inc(v_snd_2286_);
v_tail_2287_ = lean_ctor_get(v_a_2282_, 1);
lean_inc(v_tail_2287_);
lean_dec_ref_known(v_a_2282_, 2);
v_fst_2288_ = lean_ctor_get(v_head_2285_, 0);
lean_inc_n(v_fst_2288_, 2);
lean_dec(v_head_2285_);
v_fst_2289_ = lean_ctor_get(v_snd_2286_, 0);
lean_inc(v_fst_2289_);
lean_dec(v_snd_2286_);
v_pos_2290_ = lean_ctor_get(v_st_2279_, 2);
v_flows_2291_ = lean_ctor_get(v_st_2279_, 8);
lean_inc(v_flows_2291_);
v___x_2292_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(v_fst_2280_, v_fst_2289_, v_st_2279_, v_fst_2288_, v_flows_2291_);
if (v___x_2292_ == 0)
{
lean_object* v___x_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; lean_object* v___x_2300_; lean_object* v___x_2301_; lean_object* v___x_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; 
v___x_2293_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__0));
lean_inc_ref(v_pos_2290_);
v___x_2294_ = lean_string_append(v_pos_2290_, v___x_2293_);
v___x_2295_ = lean_string_append(v___x_2294_, v_fst_2288_);
lean_dec(v_fst_2288_);
v___x_2296_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__1));
v___x_2297_ = lean_string_append(v___x_2295_, v___x_2296_);
v___x_2298_ = lean_string_append(v___x_2297_, v_fst_2289_);
lean_dec(v_fst_2289_);
v___x_2299_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__1));
v___x_2300_ = lean_string_append(v___x_2298_, v___x_2299_);
v___x_2301_ = lean_string_append(v___x_2300_, v_fst_2281_);
v___x_2302_ = lean_string_append(v___x_2301_, v___x_2296_);
v___x_2303_ = lean_string_append(v___x_2302_, v_fst_2280_);
v___x_2304_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__2));
v___x_2305_ = lean_string_append(v___x_2303_, v___x_2304_);
v___x_2306_ = lean_array_push(v_a_2283_, v___x_2305_);
v_a_2282_ = v_tail_2287_;
v_a_2283_ = v___x_2306_;
goto _start;
}
else
{
lean_dec(v_fst_2289_);
lean_dec(v_fst_2288_);
v_a_2282_ = v_tail_2287_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___boxed(lean_object* v_st_2309_, lean_object* v_fst_2310_, lean_object* v_fst_2311_, lean_object* v_a_2312_, lean_object* v_a_2313_){
_start:
{
lean_object* v_res_2314_; 
v_res_2314_ = lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(v_st_2309_, v_fst_2310_, v_fst_2311_, v_a_2312_, v_a_2313_);
lean_dec_ref(v_fst_2311_);
lean_dec_ref(v_fst_2310_);
return v_res_2314_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2(lean_object* v_fst_2315_, lean_object* v_st_2316_, lean_object* v_fst_2317_, lean_object* v_a_2318_, lean_object* v_a_2319_){
_start:
{
if (lean_obj_tag(v_a_2318_) == 0)
{
lean_object* v___x_2320_; 
lean_dec_ref(v_st_2316_);
v___x_2320_ = lean_array_to_list(v_a_2319_);
return v___x_2320_;
}
else
{
lean_object* v_head_2321_; lean_object* v_snd_2322_; lean_object* v_tail_2323_; lean_object* v_fst_2324_; lean_object* v_fst_2325_; lean_object* v_pos_2326_; lean_object* v_flows_2327_; uint8_t v___x_2328_; 
v_head_2321_ = lean_ctor_get(v_a_2318_, 0);
lean_inc(v_head_2321_);
v_snd_2322_ = lean_ctor_get(v_head_2321_, 1);
lean_inc(v_snd_2322_);
v_tail_2323_ = lean_ctor_get(v_a_2318_, 1);
lean_inc(v_tail_2323_);
lean_dec_ref_known(v_a_2318_, 2);
v_fst_2324_ = lean_ctor_get(v_head_2321_, 0);
lean_inc_n(v_fst_2324_, 2);
lean_dec(v_head_2321_);
v_fst_2325_ = lean_ctor_get(v_snd_2322_, 0);
lean_inc(v_fst_2325_);
lean_dec(v_snd_2322_);
v_pos_2326_ = lean_ctor_get(v_st_2316_, 2);
v_flows_2327_ = lean_ctor_get(v_st_2316_, 8);
lean_inc(v_flows_2327_);
v___x_2328_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(v_fst_2315_, v_fst_2325_, v_st_2316_, v_fst_2324_, v_flows_2327_);
if (v___x_2328_ == 0)
{
lean_object* v___x_2329_; lean_object* v___x_2330_; lean_object* v___x_2331_; lean_object* v___x_2332_; lean_object* v___x_2333_; lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; 
v___x_2329_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__0));
lean_inc_ref(v_pos_2326_);
v___x_2330_ = lean_string_append(v_pos_2326_, v___x_2329_);
v___x_2331_ = lean_string_append(v___x_2330_, v_fst_2324_);
lean_dec(v_fst_2324_);
v___x_2332_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__1));
v___x_2333_ = lean_string_append(v___x_2331_, v___x_2332_);
v___x_2334_ = lean_string_append(v___x_2333_, v_fst_2325_);
lean_dec(v_fst_2325_);
v___x_2335_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__1));
v___x_2336_ = lean_string_append(v___x_2334_, v___x_2335_);
v___x_2337_ = lean_string_append(v___x_2336_, v_fst_2317_);
v___x_2338_ = lean_string_append(v___x_2337_, v___x_2332_);
v___x_2339_ = lean_string_append(v___x_2338_, v_fst_2315_);
v___x_2340_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__2));
v___x_2341_ = lean_string_append(v___x_2339_, v___x_2340_);
v___x_2342_ = lean_array_push(v_a_2319_, v___x_2341_);
v___x_2343_ = lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(v_st_2316_, v_fst_2315_, v_fst_2317_, v_tail_2323_, v___x_2342_);
return v___x_2343_;
}
else
{
lean_object* v___x_2344_; 
lean_dec(v_fst_2325_);
lean_dec(v_fst_2324_);
v___x_2344_ = lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(v_st_2316_, v_fst_2315_, v_fst_2317_, v_tail_2323_, v_a_2319_);
return v___x_2344_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2___boxed(lean_object* v_fst_2345_, lean_object* v_st_2346_, lean_object* v_fst_2347_, lean_object* v_a_2348_, lean_object* v_a_2349_){
_start:
{
lean_object* v_res_2350_; 
v_res_2350_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2(v_fst_2345_, v_st_2346_, v_fst_2347_, v_a_2348_, v_a_2349_);
lean_dec_ref(v_fst_2347_);
lean_dec_ref(v_fst_2345_);
return v_res_2350_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1(lean_object* v_fst_2353_, lean_object* v_fst_2354_, lean_object* v_a_2355_, lean_object* v_a_2356_){
_start:
{
if (lean_obj_tag(v_a_2355_) == 0)
{
lean_object* v___x_2357_; 
v___x_2357_ = l_List_reverse___redArg(v_a_2356_);
return v___x_2357_;
}
else
{
lean_object* v_head_2358_; lean_object* v_snd_2359_; lean_object* v_tail_2360_; lean_object* v___x_2362_; uint8_t v_isShared_2363_; uint8_t v_isSharedCheck_2380_; 
v_head_2358_ = lean_ctor_get(v_a_2355_, 0);
lean_inc(v_head_2358_);
v_snd_2359_ = lean_ctor_get(v_head_2358_, 1);
v_tail_2360_ = lean_ctor_get(v_a_2355_, 1);
v_isSharedCheck_2380_ = !lean_is_exclusive(v_a_2355_);
if (v_isSharedCheck_2380_ == 0)
{
lean_object* v_unused_2381_; 
v_unused_2381_ = lean_ctor_get(v_a_2355_, 0);
lean_dec(v_unused_2381_);
v___x_2362_ = v_a_2355_;
v_isShared_2363_ = v_isSharedCheck_2380_;
goto v_resetjp_2361_;
}
else
{
lean_inc(v_tail_2360_);
lean_dec(v_a_2355_);
v___x_2362_ = lean_box(0);
v_isShared_2363_ = v_isSharedCheck_2380_;
goto v_resetjp_2361_;
}
v_resetjp_2361_:
{
lean_object* v_fst_2364_; lean_object* v_fst_2365_; uint8_t v___x_2366_; 
v_fst_2364_ = lean_ctor_get(v_head_2358_, 0);
v_fst_2365_ = lean_ctor_get(v_snd_2359_, 0);
v___x_2366_ = lean_string_dec_eq(v_fst_2364_, v_fst_2353_);
if (v___x_2366_ == 0)
{
lean_object* v___x_2367_; uint8_t v___x_2368_; 
v___x_2367_ = ((lean_object*)(lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___closed__0));
v___x_2368_ = lean_string_dec_eq(v_fst_2364_, v___x_2367_);
if (v___x_2368_ == 0)
{
lean_object* v___x_2369_; uint8_t v___x_2370_; 
v___x_2369_ = ((lean_object*)(lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___closed__1));
v___x_2370_ = lean_string_dec_eq(v_fst_2364_, v___x_2369_);
if (v___x_2370_ == 0)
{
uint8_t v___x_2371_; 
v___x_2371_ = lean_string_dec_eq(v_fst_2365_, v_fst_2354_);
if (v___x_2371_ == 0)
{
lean_object* v___x_2373_; 
if (v_isShared_2363_ == 0)
{
lean_ctor_set(v___x_2362_, 1, v_a_2356_);
v___x_2373_ = v___x_2362_;
goto v_reusejp_2372_;
}
else
{
lean_object* v_reuseFailAlloc_2375_; 
v_reuseFailAlloc_2375_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2375_, 0, v_head_2358_);
lean_ctor_set(v_reuseFailAlloc_2375_, 1, v_a_2356_);
v___x_2373_ = v_reuseFailAlloc_2375_;
goto v_reusejp_2372_;
}
v_reusejp_2372_:
{
v_a_2355_ = v_tail_2360_;
v_a_2356_ = v___x_2373_;
goto _start;
}
}
else
{
lean_del_object(v___x_2362_);
lean_dec(v_head_2358_);
v_a_2355_ = v_tail_2360_;
goto _start;
}
}
else
{
lean_del_object(v___x_2362_);
lean_dec(v_head_2358_);
v_a_2355_ = v_tail_2360_;
goto _start;
}
}
else
{
lean_del_object(v___x_2362_);
lean_dec(v_head_2358_);
v_a_2355_ = v_tail_2360_;
goto _start;
}
}
else
{
lean_del_object(v___x_2362_);
lean_dec(v_head_2358_);
v_a_2355_ = v_tail_2360_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___boxed(lean_object* v_fst_2382_, lean_object* v_fst_2383_, lean_object* v_a_2384_, lean_object* v_a_2385_){
_start:
{
lean_object* v_res_2386_; 
v_res_2386_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1(v_fst_2382_, v_fst_2383_, v_a_2384_, v_a_2385_);
lean_dec_ref(v_fst_2383_);
lean_dec_ref(v_fst_2382_);
return v_res_2386_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4_spec__5(lean_object* v___x_2387_, lean_object* v_st_2388_, lean_object* v_a_2389_, lean_object* v_a_2390_){
_start:
{
if (lean_obj_tag(v_a_2389_) == 0)
{
lean_object* v___x_2391_; 
lean_dec_ref(v_st_2388_);
lean_dec(v___x_2387_);
v___x_2391_ = lean_array_to_list(v_a_2390_);
return v___x_2391_;
}
else
{
lean_object* v_head_2392_; lean_object* v_snd_2393_; lean_object* v_tail_2394_; lean_object* v_fst_2395_; lean_object* v_fst_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; 
v_head_2392_ = lean_ctor_get(v_a_2389_, 0);
v_snd_2393_ = lean_ctor_get(v_head_2392_, 1);
v_tail_2394_ = lean_ctor_get(v_a_2389_, 1);
v_fst_2395_ = lean_ctor_get(v_head_2392_, 0);
v_fst_2396_ = lean_ctor_get(v_snd_2393_, 0);
v___x_2397_ = lean_box(0);
lean_inc(v___x_2387_);
v___x_2398_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1(v_fst_2395_, v_fst_2396_, v___x_2387_, v___x_2397_);
v___x_2399_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc_ref(v_st_2388_);
v___x_2400_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2(v_fst_2396_, v_st_2388_, v_fst_2395_, v___x_2398_, v___x_2399_);
v___x_2401_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_2390_, v___x_2400_);
v_a_2389_ = v_tail_2394_;
v_a_2390_ = v___x_2401_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4_spec__5___boxed(lean_object* v___x_2403_, lean_object* v_st_2404_, lean_object* v_a_2405_, lean_object* v_a_2406_){
_start:
{
lean_object* v_res_2407_; 
v_res_2407_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4_spec__5(v___x_2403_, v_st_2404_, v_a_2405_, v_a_2406_);
lean_dec(v_a_2405_);
return v_res_2407_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4(lean_object* v_st_2408_, lean_object* v___x_2409_, lean_object* v_a_2410_, lean_object* v_a_2411_){
_start:
{
if (lean_obj_tag(v_a_2410_) == 0)
{
lean_object* v___x_2412_; 
lean_dec(v___x_2409_);
lean_dec_ref(v_st_2408_);
v___x_2412_ = lean_array_to_list(v_a_2411_);
return v___x_2412_;
}
else
{
lean_object* v_head_2413_; lean_object* v_snd_2414_; lean_object* v_tail_2415_; lean_object* v_fst_2416_; lean_object* v_fst_2417_; lean_object* v___x_2418_; lean_object* v___x_2419_; lean_object* v___x_2420_; lean_object* v___x_2421_; lean_object* v___x_2422_; lean_object* v___x_2423_; 
v_head_2413_ = lean_ctor_get(v_a_2410_, 0);
v_snd_2414_ = lean_ctor_get(v_head_2413_, 1);
v_tail_2415_ = lean_ctor_get(v_a_2410_, 1);
v_fst_2416_ = lean_ctor_get(v_head_2413_, 0);
v_fst_2417_ = lean_ctor_get(v_snd_2414_, 0);
v___x_2418_ = lean_box(0);
lean_inc(v___x_2409_);
v___x_2419_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1(v_fst_2416_, v_fst_2417_, v___x_2409_, v___x_2418_);
v___x_2420_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc_ref(v_st_2408_);
v___x_2421_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2(v_fst_2417_, v_st_2408_, v_fst_2416_, v___x_2419_, v___x_2420_);
v___x_2422_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_2411_, v___x_2421_);
v___x_2423_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4_spec__5(v___x_2409_, v_st_2408_, v_tail_2415_, v___x_2422_);
return v___x_2423_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4___boxed(lean_object* v_st_2424_, lean_object* v___x_2425_, lean_object* v_a_2426_, lean_object* v_a_2427_){
_start:
{
lean_object* v_res_2428_; 
v_res_2428_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4(v_st_2424_, v___x_2425_, v_a_2426_, v_a_2427_);
lean_dec(v_a_2426_);
return v_res_2428_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_dynStores(lean_object* v_holders_2429_, lean_object* v_st_2430_){
_start:
{
lean_object* v_places_2431_; lean_object* v___x_2432_; lean_object* v_muts_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; 
v_places_2431_ = lean_ctor_get(v_st_2430_, 6);
lean_inc_n(v_places_2431_, 2);
v___x_2432_ = lean_box(0);
v_muts_2433_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3(v_st_2430_, v_holders_2429_, v_places_2431_, v___x_2432_);
v___x_2434_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v___x_2435_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4(v_st_2430_, v_places_2431_, v_muts_2433_, v___x_2434_);
lean_dec(v_muts_2433_);
return v___x_2435_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_dynStores___boxed(lean_object* v_holders_2436_, lean_object* v_st_2437_){
_start:
{
lean_object* v_res_2438_; 
v_res_2438_ = lp_honk_x2dproof_Honk_Verify_dynStores(v_holders_2436_, v_st_2437_);
lean_dec(v_holders_2436_);
return v_res_2438_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_storeHeld_match__1_splitter___redArg(lean_object* v_l_2439_, lean_object* v_h__1_2440_, lean_object* v_h__2_2441_){
_start:
{
if (lean_obj_tag(v_l_2439_) == 0)
{
lean_object* v___x_2442_; lean_object* v___x_2443_; 
lean_dec(v_h__2_2441_);
v___x_2442_ = lean_box(0);
v___x_2443_ = lean_apply_1(v_h__1_2440_, v___x_2442_);
return v___x_2443_;
}
else
{
lean_object* v_val_2444_; lean_object* v___x_2445_; 
lean_dec(v_h__1_2440_);
v_val_2444_ = lean_ctor_get(v_l_2439_, 0);
lean_inc(v_val_2444_);
lean_dec_ref_known(v_l_2439_, 1);
v___x_2445_ = lean_apply_1(v_h__2_2441_, v_val_2444_);
return v___x_2445_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_storeHeld_match__1_splitter(lean_object* v_motive_2446_, lean_object* v_l_2447_, lean_object* v_h__1_2448_, lean_object* v_h__2_2449_){
_start:
{
if (lean_obj_tag(v_l_2447_) == 0)
{
lean_object* v___x_2450_; lean_object* v___x_2451_; 
lean_dec(v_h__2_2449_);
v___x_2450_ = lean_box(0);
v___x_2451_ = lean_apply_1(v_h__1_2448_, v___x_2450_);
return v___x_2451_;
}
else
{
lean_object* v_val_2452_; lean_object* v___x_2453_; 
lean_dec(v_h__1_2448_);
v_val_2452_ = lean_ctor_get(v_l_2447_, 0);
lean_inc(v_val_2452_);
lean_dec_ref_known(v_l_2447_, 1);
v___x_2453_ = lean_apply_1(v_h__2_2449_, v_val_2452_);
return v___x_2453_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0(lean_object* v_fid_2454_, lean_object* v_st_2455_, lean_object* v_a_2456_, lean_object* v_a_2457_){
_start:
{
if (lean_obj_tag(v_a_2456_) == 0)
{
lean_object* v___x_2458_; 
lean_dec_ref(v_st_2455_);
v___x_2458_ = l_List_reverse___redArg(v_a_2457_);
return v___x_2458_;
}
else
{
lean_object* v_head_2459_; lean_object* v_tail_2460_; lean_object* v___x_2462_; uint8_t v_isShared_2463_; uint8_t v_isSharedCheck_2473_; 
v_head_2459_ = lean_ctor_get(v_a_2456_, 0);
v_tail_2460_ = lean_ctor_get(v_a_2456_, 1);
v_isSharedCheck_2473_ = !lean_is_exclusive(v_a_2456_);
if (v_isSharedCheck_2473_ == 0)
{
v___x_2462_ = v_a_2456_;
v_isShared_2463_ = v_isSharedCheck_2473_;
goto v_resetjp_2461_;
}
else
{
lean_inc(v_tail_2460_);
lean_inc(v_head_2459_);
lean_dec(v_a_2456_);
v___x_2462_ = lean_box(0);
v_isShared_2463_ = v_isSharedCheck_2473_;
goto v_resetjp_2461_;
}
v_resetjp_2461_:
{
lean_object* v_fid_2464_; uint8_t v___x_2465_; 
v_fid_2464_ = lean_ctor_get(v_head_2459_, 0);
v___x_2465_ = lean_string_dec_eq(v_fid_2464_, v_fid_2454_);
if (v___x_2465_ == 0)
{
lean_del_object(v___x_2462_);
lean_dec(v_head_2459_);
v_a_2456_ = v_tail_2460_;
goto _start;
}
else
{
uint8_t v___x_2467_; 
lean_inc(v_head_2459_);
lean_inc_ref(v_st_2455_);
v___x_2467_ = lp_honk_x2dproof_Honk_Verify_storeHeld(v_st_2455_, v_head_2459_);
if (v___x_2467_ == 0)
{
lean_object* v___x_2469_; 
if (v_isShared_2463_ == 0)
{
lean_ctor_set(v___x_2462_, 1, v_a_2457_);
v___x_2469_ = v___x_2462_;
goto v_reusejp_2468_;
}
else
{
lean_object* v_reuseFailAlloc_2471_; 
v_reuseFailAlloc_2471_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2471_, 0, v_head_2459_);
lean_ctor_set(v_reuseFailAlloc_2471_, 1, v_a_2457_);
v___x_2469_ = v_reuseFailAlloc_2471_;
goto v_reusejp_2468_;
}
v_reusejp_2468_:
{
v_a_2456_ = v_tail_2460_;
v_a_2457_ = v___x_2469_;
goto _start;
}
}
else
{
lean_del_object(v___x_2462_);
lean_dec(v_head_2459_);
v_a_2456_ = v_tail_2460_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0___boxed(lean_object* v_fid_2474_, lean_object* v_st_2475_, lean_object* v_a_2476_, lean_object* v_a_2477_){
_start:
{
lean_object* v_res_2478_; 
v_res_2478_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0(v_fid_2474_, v_st_2475_, v_a_2476_, v_a_2477_);
lean_dec_ref(v_fid_2474_);
return v_res_2478_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1(lean_object* v_st_2481_, lean_object* v_a_2482_, lean_object* v_a_2483_){
_start:
{
if (lean_obj_tag(v_a_2482_) == 0)
{
lean_object* v___x_2484_; 
lean_dec_ref(v_st_2481_);
v___x_2484_ = l_List_reverse___redArg(v_a_2483_);
return v___x_2484_;
}
else
{
lean_object* v_head_2485_; lean_object* v_tail_2486_; lean_object* v___x_2488_; uint8_t v_isShared_2489_; uint8_t v_isSharedCheck_2505_; 
v_head_2485_ = lean_ctor_get(v_a_2482_, 0);
v_tail_2486_ = lean_ctor_get(v_a_2482_, 1);
v_isSharedCheck_2505_ = !lean_is_exclusive(v_a_2482_);
if (v_isSharedCheck_2505_ == 0)
{
v___x_2488_ = v_a_2482_;
v_isShared_2489_ = v_isSharedCheck_2505_;
goto v_resetjp_2487_;
}
else
{
lean_inc(v_tail_2486_);
lean_inc(v_head_2485_);
lean_dec(v_a_2482_);
v___x_2488_ = lean_box(0);
v_isShared_2489_ = v_isSharedCheck_2505_;
goto v_resetjp_2487_;
}
v_resetjp_2487_:
{
lean_object* v_pos_2490_; lean_object* v_into_2491_; lean_object* v_src_2492_; lean_object* v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2498_; lean_object* v___x_2499_; lean_object* v___x_2500_; lean_object* v___x_2502_; 
v_pos_2490_ = lean_ctor_get(v_st_2481_, 2);
v_into_2491_ = lean_ctor_get(v_head_2485_, 1);
lean_inc_ref(v_into_2491_);
v_src_2492_ = lean_ctor_get(v_head_2485_, 2);
lean_inc_ref(v_src_2492_);
lean_dec(v_head_2485_);
v___x_2493_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1___closed__0));
lean_inc_ref(v_pos_2490_);
v___x_2494_ = lean_string_append(v_pos_2490_, v___x_2493_);
v___x_2495_ = lean_string_append(v___x_2494_, v_src_2492_);
lean_dec_ref(v_src_2492_);
v___x_2496_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1___closed__1));
v___x_2497_ = lean_string_append(v___x_2495_, v___x_2496_);
v___x_2498_ = lean_string_append(v___x_2497_, v_into_2491_);
lean_dec_ref(v_into_2491_);
v___x_2499_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__2));
v___x_2500_ = lean_string_append(v___x_2498_, v___x_2499_);
if (v_isShared_2489_ == 0)
{
lean_ctor_set(v___x_2488_, 1, v_a_2483_);
lean_ctor_set(v___x_2488_, 0, v___x_2500_);
v___x_2502_ = v___x_2488_;
goto v_reusejp_2501_;
}
else
{
lean_object* v_reuseFailAlloc_2504_; 
v_reuseFailAlloc_2504_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2504_, 0, v___x_2500_);
lean_ctor_set(v_reuseFailAlloc_2504_, 1, v_a_2483_);
v___x_2502_ = v_reuseFailAlloc_2504_;
goto v_reusejp_2501_;
}
v_reusejp_2501_:
{
v_a_2482_ = v_tail_2486_;
v_a_2483_ = v___x_2502_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesMatch(lean_object* v_stores_2506_, lean_object* v_st_2507_, lean_object* v_fid_2508_){
_start:
{
lean_object* v___x_2509_; lean_object* v___x_2510_; lean_object* v___x_2511_; 
v___x_2509_ = lean_box(0);
lean_inc_ref(v_st_2507_);
v___x_2510_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0(v_fid_2508_, v_st_2507_, v_stores_2506_, v___x_2509_);
v___x_2511_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1(v_st_2507_, v___x_2510_, v___x_2509_);
return v___x_2511_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesMatch___boxed(lean_object* v_stores_2512_, lean_object* v_st_2513_, lean_object* v_fid_2514_){
_start:
{
lean_object* v_res_2515_; 
v_res_2515_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v_stores_2512_, v_st_2513_, v_fid_2514_);
lean_dec_ref(v_fid_2514_);
return v_res_2515_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3(lean_object* v_fst_2516_, lean_object* v_snd_2517_, lean_object* v_x_2518_){
_start:
{
if (lean_obj_tag(v_x_2518_) == 0)
{
uint8_t v___x_2519_; 
v___x_2519_ = 0;
return v___x_2519_;
}
else
{
lean_object* v_head_2520_; lean_object* v_tail_2521_; lean_object* v_fst_2522_; lean_object* v_snd_2523_; uint8_t v___x_2524_; 
v_head_2520_ = lean_ctor_get(v_x_2518_, 0);
v_tail_2521_ = lean_ctor_get(v_x_2518_, 1);
v_fst_2522_ = lean_ctor_get(v_head_2520_, 0);
v_snd_2523_ = lean_ctor_get(v_head_2520_, 1);
v___x_2524_ = lean_string_dec_eq(v_fst_2522_, v_fst_2516_);
if (v___x_2524_ == 0)
{
v_x_2518_ = v_tail_2521_;
goto _start;
}
else
{
uint8_t v___x_2526_; 
v___x_2526_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v_snd_2523_, v_snd_2517_);
if (v___x_2526_ == 0)
{
v_x_2518_ = v_tail_2521_;
goto _start;
}
else
{
return v___x_2526_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3___boxed(lean_object* v_fst_2528_, lean_object* v_snd_2529_, lean_object* v_x_2530_){
_start:
{
uint8_t v_res_2531_; lean_object* v_r_2532_; 
v_res_2531_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3(v_fst_2528_, v_snd_2529_, v_x_2530_);
lean_dec(v_x_2530_);
lean_dec(v_snd_2529_);
lean_dec_ref(v_fst_2528_);
v_r_2532_ = lean_box(v_res_2531_);
return v_r_2532_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(lean_object* v_site_2533_, lean_object* v_x_2534_){
_start:
{
if (lean_obj_tag(v_x_2534_) == 0)
{
uint8_t v___x_2535_; 
v___x_2535_ = 1;
return v___x_2535_;
}
else
{
lean_object* v_head_2536_; lean_object* v_tail_2537_; lean_object* v_fst_2538_; lean_object* v_snd_2539_; uint8_t v___x_2540_; 
v_head_2536_ = lean_ctor_get(v_x_2534_, 0);
v_tail_2537_ = lean_ctor_get(v_x_2534_, 1);
v_fst_2538_ = lean_ctor_get(v_head_2536_, 0);
v_snd_2539_ = lean_ctor_get(v_head_2536_, 1);
v___x_2540_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3(v_fst_2538_, v_snd_2539_, v_site_2533_);
if (v___x_2540_ == 0)
{
return v___x_2540_;
}
else
{
v_x_2534_ = v_tail_2537_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4___boxed(lean_object* v_site_2542_, lean_object* v_x_2543_){
_start:
{
uint8_t v_res_2544_; lean_object* v_r_2545_; 
v_res_2544_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(v_site_2542_, v_x_2543_);
lean_dec(v_x_2543_);
lean_dec(v_site_2542_);
v_r_2545_ = lean_box(v_res_2544_);
return v_r_2545_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1(lean_object* v_x_2546_){
_start:
{
if (lean_obj_tag(v_x_2546_) == 0)
{
uint8_t v___x_2547_; 
v___x_2547_ = 0;
return v___x_2547_;
}
else
{
lean_object* v_head_2548_; lean_object* v_tail_2549_; lean_object* v___x_2550_; uint8_t v___x_2551_; 
v_head_2548_ = lean_ctor_get(v_x_2546_, 0);
v_tail_2549_ = lean_ctor_get(v_x_2546_, 1);
v___x_2550_ = lean_box(0);
v___x_2551_ = lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0(v_head_2548_, v___x_2550_);
if (v___x_2551_ == 0)
{
v_x_2546_ = v_tail_2549_;
goto _start;
}
else
{
return v___x_2551_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1___boxed(lean_object* v_x_2553_){
_start:
{
uint8_t v_res_2554_; lean_object* v_r_2555_; 
v_res_2554_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1(v_x_2553_);
lean_dec(v_x_2553_);
v_r_2555_ = lean_box(v_res_2554_);
return v_r_2555_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2(lean_object* v_val_2560_, lean_object* v_st_2561_, lean_object* v_a_2562_, lean_object* v_a_2563_){
_start:
{
if (lean_obj_tag(v_a_2562_) == 0)
{
lean_object* v___x_2564_; 
lean_dec_ref(v_st_2561_);
v___x_2564_ = lean_array_to_list(v_a_2563_);
return v___x_2564_;
}
else
{
lean_object* v_head_2565_; lean_object* v_tail_2566_; lean_object* v_val_2568_; lean_object* v_fst_2571_; lean_object* v_snd_2572_; lean_object* v___x_2573_; 
v_head_2565_ = lean_ctor_get(v_a_2562_, 0);
v_tail_2566_ = lean_ctor_get(v_a_2562_, 1);
v_fst_2571_ = lean_ctor_get(v_head_2565_, 0);
v_snd_2572_ = lean_ctor_get(v_head_2565_, 1);
v___x_2573_ = lp_honk_x2dproof_Honk_Verify_writesOf(v_val_2560_, v_fst_2571_);
if (lean_obj_tag(v___x_2573_) == 0)
{
uint8_t v___x_2574_; 
v___x_2574_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1(v_snd_2572_);
if (v___x_2574_ == 0)
{
lean_object* v_pos_2575_; lean_object* v_header_2576_; lean_object* v___x_2577_; lean_object* v___x_2578_; lean_object* v___x_2579_; lean_object* v___x_2580_; lean_object* v___x_2581_; lean_object* v___x_2582_; lean_object* v___x_2583_; lean_object* v___x_2584_; 
v_pos_2575_ = lean_ctor_get(v_st_2561_, 2);
v_header_2576_ = lean_ctor_get(v_val_2560_, 1);
v___x_2577_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__0));
lean_inc_ref(v_pos_2575_);
v___x_2578_ = lean_string_append(v_pos_2575_, v___x_2577_);
v___x_2579_ = lean_string_append(v___x_2578_, v_fst_2571_);
v___x_2580_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__1));
v___x_2581_ = lean_string_append(v___x_2579_, v___x_2580_);
v___x_2582_ = lean_string_append(v___x_2581_, v_header_2576_);
v___x_2583_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__2));
v___x_2584_ = lean_string_append(v___x_2582_, v___x_2583_);
v_val_2568_ = v___x_2584_;
goto v___jp_2567_;
}
else
{
v_a_2562_ = v_tail_2566_;
goto _start;
}
}
else
{
lean_object* v_val_2586_; uint8_t v___x_2587_; 
v_val_2586_ = lean_ctor_get(v___x_2573_, 0);
lean_inc(v_val_2586_);
lean_dec_ref_known(v___x_2573_, 1);
v___x_2587_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_writesLinked_spec__1(v_snd_2572_, v_val_2586_);
lean_dec(v_val_2586_);
if (v___x_2587_ == 0)
{
lean_object* v_pos_2588_; lean_object* v_header_2589_; lean_object* v___x_2590_; lean_object* v___x_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; lean_object* v___x_2594_; lean_object* v___x_2595_; lean_object* v___x_2596_; lean_object* v___x_2597_; 
v_pos_2588_ = lean_ctor_get(v_st_2561_, 2);
v_header_2589_ = lean_ctor_get(v_val_2560_, 1);
v___x_2590_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__0));
lean_inc_ref(v_pos_2588_);
v___x_2591_ = lean_string_append(v_pos_2588_, v___x_2590_);
v___x_2592_ = lean_string_append(v___x_2591_, v_fst_2571_);
v___x_2593_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__1));
v___x_2594_ = lean_string_append(v___x_2592_, v___x_2593_);
v___x_2595_ = lean_string_append(v___x_2594_, v_header_2589_);
v___x_2596_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__3));
v___x_2597_ = lean_string_append(v___x_2595_, v___x_2596_);
v_val_2568_ = v___x_2597_;
goto v___jp_2567_;
}
else
{
v_a_2562_ = v_tail_2566_;
goto _start;
}
}
v___jp_2567_:
{
lean_object* v___x_2569_; 
v___x_2569_ = lean_array_push(v_a_2563_, v_val_2568_);
v_a_2562_ = v_tail_2566_;
v_a_2563_ = v___x_2569_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___boxed(lean_object* v_val_2599_, lean_object* v_st_2600_, lean_object* v_a_2601_, lean_object* v_a_2602_){
_start:
{
lean_object* v_res_2603_; 
v_res_2603_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2(v_val_2599_, v_st_2600_, v_a_2601_, v_a_2602_);
lean_dec(v_a_2601_);
lean_dec_ref(v_val_2599_);
return v_res_2603_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4(lean_object* v_fid_2604_, lean_object* v_x_2605_){
_start:
{
if (lean_obj_tag(v_x_2605_) == 0)
{
lean_object* v___x_2606_; 
v___x_2606_ = lean_box(0);
return v___x_2606_;
}
else
{
lean_object* v_head_2607_; lean_object* v_tail_2608_; lean_object* v_fst_2609_; uint8_t v___x_2610_; 
v_head_2607_ = lean_ctor_get(v_x_2605_, 0);
v_tail_2608_ = lean_ctor_get(v_x_2605_, 1);
v_fst_2609_ = lean_ctor_get(v_head_2607_, 0);
v___x_2610_ = lean_string_dec_eq(v_fst_2609_, v_fid_2604_);
if (v___x_2610_ == 0)
{
v_x_2605_ = v_tail_2608_;
goto _start;
}
else
{
lean_object* v___x_2612_; 
lean_inc(v_head_2607_);
v___x_2612_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2612_, 0, v_head_2607_);
return v___x_2612_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4___boxed(lean_object* v_fid_2613_, lean_object* v_x_2614_){
_start:
{
lean_object* v_res_2615_; 
v_res_2615_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4(v_fid_2613_, v_x_2614_);
lean_dec(v_x_2614_);
lean_dec_ref(v_fid_2613_);
return v_res_2615_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0(lean_object* v_fid_2616_, lean_object* v_x_2617_){
_start:
{
if (lean_obj_tag(v_x_2617_) == 0)
{
lean_object* v___x_2618_; 
v___x_2618_ = lean_box(0);
return v___x_2618_;
}
else
{
lean_object* v_head_2619_; lean_object* v_tail_2620_; lean_object* v_id_2621_; uint8_t v___x_2622_; 
v_head_2619_ = lean_ctor_get(v_x_2617_, 0);
v_tail_2620_ = lean_ctor_get(v_x_2617_, 1);
v_id_2621_ = lean_ctor_get(v_head_2619_, 0);
v___x_2622_ = lean_string_dec_eq(v_id_2621_, v_fid_2616_);
if (v___x_2622_ == 0)
{
v_x_2617_ = v_tail_2620_;
goto _start;
}
else
{
lean_object* v___x_2624_; 
lean_inc(v_head_2619_);
v___x_2624_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2624_, 0, v_head_2619_);
return v___x_2624_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0___boxed(lean_object* v_fid_2625_, lean_object* v_x_2626_){
_start:
{
lean_object* v_res_2627_; 
v_res_2627_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0(v_fid_2625_, v_x_2626_);
lean_dec(v_x_2626_);
lean_dec_ref(v_fid_2625_);
return v_res_2627_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_linkTo(lean_object* v_fns_2633_, lean_object* v_facts_2634_, lean_object* v_st_2635_, lean_object* v_fid_2636_){
_start:
{
lean_object* v___x_2637_; 
v___x_2637_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0(v_fid_2636_, v_fns_2633_);
if (lean_obj_tag(v___x_2637_) == 0)
{
lean_object* v_externs_2638_; uint8_t v___x_2639_; 
v_externs_2638_ = lean_ctor_get(v_facts_2634_, 5);
v___x_2639_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_fid_2636_, v_externs_2638_);
if (v___x_2639_ == 0)
{
lean_object* v_pos_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; lean_object* v___x_2646_; lean_object* v___x_2647_; 
v_pos_2640_ = lean_ctor_get(v_st_2635_, 2);
lean_inc_ref(v_pos_2640_);
lean_dec_ref(v_st_2635_);
v___x_2641_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__0));
v___x_2642_ = lean_string_append(v_pos_2640_, v___x_2641_);
v___x_2643_ = lean_string_append(v___x_2642_, v_fid_2636_);
v___x_2644_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__1));
v___x_2645_ = lean_string_append(v___x_2643_, v___x_2644_);
v___x_2646_ = lean_box(0);
v___x_2647_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2647_, 0, v___x_2645_);
lean_ctor_set(v___x_2647_, 1, v___x_2646_);
return v___x_2647_;
}
else
{
lean_object* v___x_2648_; 
lean_dec_ref(v_st_2635_);
v___x_2648_ = lean_box(0);
return v___x_2648_;
}
}
else
{
lean_object* v_val_2649_; lean_object* v_pos_2650_; lean_object* v_argws_2651_; lean_object* v_srcs_2652_; lean_object* v_srcs_2653_; lean_object* v___x_2654_; lean_object* v_ws_2655_; lean_object* v___y_2657_; lean_object* v___x_2683_; 
v_val_2649_ = lean_ctor_get(v___x_2637_, 0);
lean_inc(v_val_2649_);
lean_dec_ref_known(v___x_2637_, 1);
v_pos_2650_ = lean_ctor_get(v_st_2635_, 2);
lean_inc_ref(v_pos_2650_);
v_argws_2651_ = lean_ctor_get(v_st_2635_, 3);
lean_inc(v_argws_2651_);
v_srcs_2652_ = lean_ctor_get(v_st_2635_, 4);
lean_inc(v_srcs_2652_);
v_srcs_2653_ = lean_ctor_get(v_facts_2634_, 4);
v___x_2654_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v_ws_2655_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2(v_val_2649_, v_st_2635_, v_argws_2651_, v___x_2654_);
lean_dec(v_argws_2651_);
v___x_2683_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4(v_fid_2636_, v_srcs_2653_);
if (lean_obj_tag(v___x_2683_) == 0)
{
lean_object* v___x_2684_; 
v___x_2684_ = lean_box(0);
v___y_2657_ = v___x_2684_;
goto v___jp_2656_;
}
else
{
lean_object* v_val_2685_; lean_object* v_snd_2686_; 
v_val_2685_ = lean_ctor_get(v___x_2683_, 0);
lean_inc(v_val_2685_);
lean_dec_ref_known(v___x_2683_, 1);
v_snd_2686_ = lean_ctor_get(v_val_2685_, 1);
lean_inc(v_snd_2686_);
lean_dec(v_val_2685_);
v___y_2657_ = v_snd_2686_;
goto v___jp_2656_;
}
v___jp_2656_:
{
if (lean_obj_tag(v_srcs_2652_) == 0)
{
uint8_t v___x_2658_; 
v___x_2658_ = l_List_isEmpty___redArg(v___y_2657_);
lean_dec(v___y_2657_);
if (v___x_2658_ == 0)
{
lean_object* v_header_2659_; lean_object* v___x_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; 
v_header_2659_ = lean_ctor_get(v_val_2649_, 1);
lean_inc_ref(v_header_2659_);
lean_dec(v_val_2649_);
v___x_2660_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__2));
v___x_2661_ = lean_string_append(v_pos_2650_, v___x_2660_);
v___x_2662_ = lean_string_append(v___x_2661_, v_header_2659_);
lean_dec_ref(v_header_2659_);
v___x_2663_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__3));
v___x_2664_ = lean_string_append(v___x_2662_, v___x_2663_);
v___x_2665_ = lean_box(0);
v___x_2666_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2666_, 0, v___x_2664_);
lean_ctor_set(v___x_2666_, 1, v___x_2665_);
v___x_2667_ = l_List_appendTR___redArg(v_ws_2655_, v___x_2666_);
return v___x_2667_;
}
else
{
lean_object* v___x_2668_; lean_object* v___x_2669_; 
lean_dec_ref(v_pos_2650_);
lean_dec(v_val_2649_);
v___x_2668_ = lean_box(0);
v___x_2669_ = l_List_appendTR___redArg(v_ws_2655_, v___x_2668_);
return v___x_2669_;
}
}
else
{
lean_object* v_val_2670_; uint8_t v___x_2671_; 
v_val_2670_ = lean_ctor_get(v_srcs_2652_, 0);
lean_inc(v_val_2670_);
lean_dec_ref_known(v_srcs_2652_, 1);
v___x_2671_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(v_val_2670_, v___y_2657_);
lean_dec(v___y_2657_);
lean_dec(v_val_2670_);
if (v___x_2671_ == 0)
{
lean_object* v_header_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v___x_2679_; lean_object* v___x_2680_; 
v_header_2672_ = lean_ctor_get(v_val_2649_, 1);
lean_inc_ref(v_header_2672_);
lean_dec(v_val_2649_);
v___x_2673_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__2));
v___x_2674_ = lean_string_append(v_pos_2650_, v___x_2673_);
v___x_2675_ = lean_string_append(v___x_2674_, v_header_2672_);
lean_dec_ref(v_header_2672_);
v___x_2676_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__4));
v___x_2677_ = lean_string_append(v___x_2675_, v___x_2676_);
v___x_2678_ = lean_box(0);
v___x_2679_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2679_, 0, v___x_2677_);
lean_ctor_set(v___x_2679_, 1, v___x_2678_);
v___x_2680_ = l_List_appendTR___redArg(v_ws_2655_, v___x_2679_);
return v___x_2680_;
}
else
{
lean_object* v___x_2681_; lean_object* v___x_2682_; 
lean_dec_ref(v_pos_2650_);
lean_dec(v_val_2649_);
v___x_2681_ = lean_box(0);
v___x_2682_ = l_List_appendTR___redArg(v_ws_2655_, v___x_2681_);
return v___x_2682_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_linkTo___boxed(lean_object* v_fns_2687_, lean_object* v_facts_2688_, lean_object* v_st_2689_, lean_object* v_fid_2690_){
_start:
{
lean_object* v_res_2691_; 
v_res_2691_ = lp_honk_x2dproof_Honk_Verify_linkTo(v_fns_2687_, v_facts_2688_, v_st_2689_, v_fid_2690_);
lean_dec_ref(v_fid_2690_);
lean_dec_ref(v_facts_2688_);
lean_dec(v_fns_2687_);
return v_res_2691_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3(lean_object* v_callee_2692_, lean_object* v_site_2693_){
_start:
{
uint8_t v___x_2694_; 
v___x_2694_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(v_site_2693_, v_callee_2692_);
return v___x_2694_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3___boxed(lean_object* v_callee_2695_, lean_object* v_site_2696_){
_start:
{
uint8_t v_res_2697_; lean_object* v_r_2698_; 
v_res_2697_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3(v_callee_2695_, v_site_2696_);
lean_dec(v_site_2696_);
lean_dec(v_callee_2695_);
v_r_2698_ = lean_box(v_res_2697_);
return v_r_2698_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(lean_object* v___x_2699_, lean_object* v_a_2700_, lean_object* v_a_2701_){
_start:
{
if (lean_obj_tag(v_a_2700_) == 0)
{
lean_object* v___x_2702_; 
v___x_2702_ = l_List_reverse___redArg(v_a_2701_);
return v___x_2702_;
}
else
{
lean_object* v_head_2703_; lean_object* v_tail_2704_; lean_object* v___x_2706_; uint8_t v_isShared_2707_; uint8_t v_isSharedCheck_2715_; 
v_head_2703_ = lean_ctor_get(v_a_2700_, 0);
v_tail_2704_ = lean_ctor_get(v_a_2700_, 1);
v_isSharedCheck_2715_ = !lean_is_exclusive(v_a_2700_);
if (v_isSharedCheck_2715_ == 0)
{
v___x_2706_ = v_a_2700_;
v_isShared_2707_ = v_isSharedCheck_2715_;
goto v_resetjp_2705_;
}
else
{
lean_inc(v_tail_2704_);
lean_inc(v_head_2703_);
lean_dec(v_a_2700_);
v___x_2706_ = lean_box(0);
v_isShared_2707_ = v_isSharedCheck_2715_;
goto v_resetjp_2705_;
}
v_resetjp_2705_:
{
lean_object* v_fst_2708_; uint8_t v___x_2709_; 
v_fst_2708_ = lean_ctor_get(v_head_2703_, 0);
v___x_2709_ = lean_string_dec_eq(v_fst_2708_, v___x_2699_);
if (v___x_2709_ == 0)
{
lean_del_object(v___x_2706_);
lean_dec(v_head_2703_);
v_a_2700_ = v_tail_2704_;
goto _start;
}
else
{
lean_object* v___x_2712_; 
if (v_isShared_2707_ == 0)
{
lean_ctor_set(v___x_2706_, 1, v_a_2701_);
v___x_2712_ = v___x_2706_;
goto v_reusejp_2711_;
}
else
{
lean_object* v_reuseFailAlloc_2714_; 
v_reuseFailAlloc_2714_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2714_, 0, v_head_2703_);
lean_ctor_set(v_reuseFailAlloc_2714_, 1, v_a_2701_);
v___x_2712_ = v_reuseFailAlloc_2714_;
goto v_reusejp_2711_;
}
v_reusejp_2711_:
{
v_a_2700_ = v_tail_2704_;
v_a_2701_ = v___x_2712_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1___boxed(lean_object* v___x_2716_, lean_object* v_a_2717_, lean_object* v_a_2718_){
_start:
{
lean_object* v_res_2719_; 
v_res_2719_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v___x_2716_, v_a_2717_, v_a_2718_);
lean_dec_ref(v___x_2716_);
return v_res_2719_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(lean_object* v_fns_2720_, lean_object* v_facts_2721_, lean_object* v_st_2722_, lean_object* v_stores_2723_, lean_object* v_a_2724_, lean_object* v_a_2725_){
_start:
{
if (lean_obj_tag(v_a_2724_) == 0)
{
lean_object* v___x_2726_; 
lean_dec(v_stores_2723_);
lean_dec_ref(v_st_2722_);
v___x_2726_ = lean_array_to_list(v_a_2725_);
return v___x_2726_;
}
else
{
lean_object* v_head_2727_; lean_object* v_tail_2728_; lean_object* v_snd_2729_; lean_object* v___x_2730_; lean_object* v___x_2731_; lean_object* v___x_2732_; lean_object* v___x_2733_; 
v_head_2727_ = lean_ctor_get(v_a_2724_, 0);
v_tail_2728_ = lean_ctor_get(v_a_2724_, 1);
v_snd_2729_ = lean_ctor_get(v_head_2727_, 1);
lean_inc_ref_n(v_st_2722_, 2);
v___x_2730_ = lp_honk_x2dproof_Honk_Verify_linkTo(v_fns_2720_, v_facts_2721_, v_st_2722_, v_snd_2729_);
lean_inc(v_stores_2723_);
v___x_2731_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v_stores_2723_, v_st_2722_, v_snd_2729_);
v___x_2732_ = l_List_appendTR___redArg(v___x_2730_, v___x_2731_);
v___x_2733_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_2725_, v___x_2732_);
v_a_2724_ = v_tail_2728_;
v_a_2725_ = v___x_2733_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2___boxed(lean_object* v_fns_2735_, lean_object* v_facts_2736_, lean_object* v_st_2737_, lean_object* v_stores_2738_, lean_object* v_a_2739_, lean_object* v_a_2740_){
_start:
{
lean_object* v_res_2741_; 
v_res_2741_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fns_2735_, v_facts_2736_, v_st_2737_, v_stores_2738_, v_a_2739_, v_a_2740_);
lean_dec(v_a_2739_);
lean_dec_ref(v_facts_2736_);
lean_dec(v_fns_2735_);
return v_res_2741_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(lean_object* v_i_2742_, lean_object* v_x_2743_){
_start:
{
if (lean_obj_tag(v_x_2743_) == 0)
{
uint8_t v___x_2744_; 
v___x_2744_ = 0;
return v___x_2744_;
}
else
{
lean_object* v_head_2745_; lean_object* v_tail_2746_; lean_object* v_fst_2747_; uint8_t v___x_2748_; 
v_head_2745_ = lean_ctor_get(v_x_2743_, 0);
v_tail_2746_ = lean_ctor_get(v_x_2743_, 1);
v_fst_2747_ = lean_ctor_get(v_head_2745_, 0);
v___x_2748_ = lean_string_dec_eq(v_fst_2747_, v_i_2742_);
if (v___x_2748_ == 0)
{
v_x_2743_ = v_tail_2746_;
goto _start;
}
else
{
return v___x_2748_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3___boxed(lean_object* v_i_2750_, lean_object* v_x_2751_){
_start:
{
uint8_t v_res_2752_; lean_object* v_r_2753_; 
v_res_2752_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(v_i_2750_, v_x_2751_);
lean_dec(v_x_2751_);
lean_dec_ref(v_i_2750_);
v_r_2753_ = lean_box(v_res_2752_);
return v_r_2753_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(lean_object* v_val_2756_, lean_object* v_st_2757_, lean_object* v_a_2758_, lean_object* v_a_2759_){
_start:
{
if (lean_obj_tag(v_a_2758_) == 0)
{
lean_object* v___x_2760_; 
lean_dec_ref(v_st_2757_);
v___x_2760_ = lean_array_to_list(v_a_2759_);
return v___x_2760_;
}
else
{
lean_object* v_head_2761_; lean_object* v_tail_2762_; uint8_t v___x_2763_; 
v_head_2761_ = lean_ctor_get(v_a_2758_, 0);
v_tail_2762_ = lean_ctor_get(v_a_2758_, 1);
v___x_2763_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(v_head_2761_, v_val_2756_);
if (v___x_2763_ == 0)
{
lean_object* v_pos_2764_; lean_object* v___x_2765_; lean_object* v___x_2766_; lean_object* v___x_2767_; lean_object* v___x_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; 
v_pos_2764_ = lean_ctor_get(v_st_2757_, 2);
v___x_2765_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__0));
lean_inc_ref(v_pos_2764_);
v___x_2766_ = lean_string_append(v_pos_2764_, v___x_2765_);
v___x_2767_ = lean_string_append(v___x_2766_, v_head_2761_);
v___x_2768_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__1));
v___x_2769_ = lean_string_append(v___x_2767_, v___x_2768_);
v___x_2770_ = lean_array_push(v_a_2759_, v___x_2769_);
v_a_2758_ = v_tail_2762_;
v_a_2759_ = v___x_2770_;
goto _start;
}
else
{
v_a_2758_ = v_tail_2762_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___boxed(lean_object* v_val_2773_, lean_object* v_st_2774_, lean_object* v_a_2775_, lean_object* v_a_2776_){
_start:
{
lean_object* v_res_2777_; 
v_res_2777_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_2773_, v_st_2774_, v_a_2775_, v_a_2776_);
lean_dec(v_a_2775_);
lean_dec(v_val_2773_);
return v_res_2777_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(lean_object* v_st_2778_, lean_object* v_a_2779_, lean_object* v_a_2780_){
_start:
{
if (lean_obj_tag(v_a_2779_) == 0)
{
lean_object* v___x_2781_; 
v___x_2781_ = l_List_reverse___redArg(v_a_2780_);
return v___x_2781_;
}
else
{
lean_object* v_head_2782_; lean_object* v_tail_2783_; lean_object* v___x_2785_; uint8_t v_isShared_2786_; uint8_t v_isSharedCheck_2793_; 
v_head_2782_ = lean_ctor_get(v_a_2779_, 0);
v_tail_2783_ = lean_ctor_get(v_a_2779_, 1);
v_isSharedCheck_2793_ = !lean_is_exclusive(v_a_2779_);
if (v_isSharedCheck_2793_ == 0)
{
v___x_2785_ = v_a_2779_;
v_isShared_2786_ = v_isSharedCheck_2793_;
goto v_resetjp_2784_;
}
else
{
lean_inc(v_tail_2783_);
lean_inc(v_head_2782_);
lean_dec(v_a_2779_);
v___x_2785_ = lean_box(0);
v_isShared_2786_ = v_isSharedCheck_2793_;
goto v_resetjp_2784_;
}
v_resetjp_2784_:
{
lean_object* v_caller_2787_; lean_object* v___x_2788_; lean_object* v___x_2790_; 
v_caller_2787_ = lean_ctor_get(v_st_2778_, 0);
lean_inc_ref(v_caller_2787_);
v___x_2788_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2788_, 0, v_caller_2787_);
lean_ctor_set(v___x_2788_, 1, v_head_2782_);
if (v_isShared_2786_ == 0)
{
lean_ctor_set(v___x_2785_, 1, v_a_2780_);
lean_ctor_set(v___x_2785_, 0, v___x_2788_);
v___x_2790_ = v___x_2785_;
goto v_reusejp_2789_;
}
else
{
lean_object* v_reuseFailAlloc_2792_; 
v_reuseFailAlloc_2792_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2792_, 0, v___x_2788_);
lean_ctor_set(v_reuseFailAlloc_2792_, 1, v_a_2780_);
v___x_2790_ = v_reuseFailAlloc_2792_;
goto v_reusejp_2789_;
}
v_reusejp_2789_:
{
v_a_2779_ = v_tail_2783_;
v_a_2780_ = v___x_2790_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0___boxed(lean_object* v_st_2794_, lean_object* v_a_2795_, lean_object* v_a_2796_){
_start:
{
lean_object* v_res_2797_; 
v_res_2797_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_st_2794_, v_a_2795_, v_a_2796_);
lean_dec_ref(v_st_2794_);
return v_res_2797_;
}
}
static lean_object* _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2(void){
_start:
{
lean_object* v___x_2800_; lean_object* v___x_2801_; 
v___x_2800_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__1));
v___x_2801_ = lean_string_utf8_byte_size(v___x_2800_);
return v___x_2801_;
}
}
static lean_object* _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4(void){
_start:
{
lean_object* v___x_2803_; lean_object* v___x_2804_; 
v___x_2803_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__3));
v___x_2804_ = lean_string_utf8_byte_size(v___x_2803_);
return v___x_2804_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5(lean_object* v_clos_2805_, lean_object* v_holders_2806_, lean_object* v_fns_2807_, lean_object* v_facts_2808_, lean_object* v_stores_2809_, lean_object* v_a_2810_, lean_object* v_a_2811_){
_start:
{
if (lean_obj_tag(v_a_2810_) == 0)
{
lean_object* v___x_2812_; 
lean_dec(v_stores_2809_);
lean_dec_ref(v_facts_2808_);
lean_dec(v_clos_2805_);
v___x_2812_ = lean_array_to_list(v_a_2811_);
return v___x_2812_;
}
else
{
lean_object* v_head_2813_; lean_object* v_tail_2814_; lean_object* v___y_2816_; lean_object* v___y_2817_; lean_object* v___y_2828_; lean_object* v_callee_2830_; lean_object* v_srcs_2831_; lean_object* v_lent_2832_; lean_object* v_clos_2833_; lean_object* v___y_2835_; lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; uint8_t v___x_2865_; 
v_head_2813_ = lean_ctor_get(v_a_2810_, 0);
lean_inc(v_head_2813_);
v_tail_2814_ = lean_ctor_get(v_a_2810_, 1);
lean_inc(v_tail_2814_);
lean_dec_ref_known(v_a_2810_, 2);
v_callee_2830_ = lean_ctor_get(v_head_2813_, 1);
v_srcs_2831_ = lean_ctor_get(v_head_2813_, 4);
v_lent_2832_ = lean_ctor_get(v_head_2813_, 5);
v_clos_2833_ = lean_ctor_get(v_head_2813_, 9);
v___x_2862_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__3));
v___x_2863_ = lean_string_utf8_byte_size(v_callee_2830_);
v___x_2864_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4);
v___x_2865_ = lean_nat_dec_le(v___x_2864_, v___x_2863_);
if (v___x_2865_ == 0)
{
goto v___jp_2844_;
}
else
{
lean_object* v___x_2866_; uint8_t v___x_2867_; 
v___x_2866_ = lean_unsigned_to_nat(0u);
v___x_2867_ = lean_string_memcmp(v_callee_2830_, v___x_2862_, v___x_2866_, v___x_2866_, v___x_2864_);
if (v___x_2867_ == 0)
{
goto v___jp_2844_;
}
else
{
lean_object* v___x_2868_; 
v___x_2868_ = lean_box(0);
v___y_2835_ = v___x_2868_;
goto v___jp_2834_;
}
}
v___jp_2815_:
{
lean_object* v___x_2818_; lean_object* v___x_2819_; lean_object* v___x_2820_; lean_object* v___x_2821_; lean_object* v___x_2822_; lean_object* v___x_2823_; lean_object* v___x_2824_; lean_object* v___x_2825_; 
lean_inc_n(v_head_2813_, 2);
v___x_2818_ = lp_honk_x2dproof_Honk_Verify_locksMatch(v_head_2813_);
v___x_2819_ = l_List_appendTR___redArg(v___y_2816_, v___x_2818_);
lean_inc(v_clos_2805_);
v___x_2820_ = lp_honk_x2dproof_Honk_Verify_cloStoresMatch(v_clos_2805_, v_head_2813_);
v___x_2821_ = l_List_appendTR___redArg(v___x_2819_, v___x_2820_);
v___x_2822_ = l_List_appendTR___redArg(v___x_2821_, v___y_2817_);
v___x_2823_ = lean_box(0);
v___x_2824_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_head_2813_, v___x_2822_, v___x_2823_);
lean_dec(v_head_2813_);
v___x_2825_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_2811_, v___x_2824_);
v_a_2810_ = v_tail_2814_;
v_a_2811_ = v___x_2825_;
goto _start;
}
v___jp_2827_:
{
lean_object* v___x_2829_; 
v___x_2829_ = lean_box(0);
v___y_2816_ = v___y_2828_;
v___y_2817_ = v___x_2829_;
goto v___jp_2815_;
}
v___jp_2834_:
{
lean_object* v___x_2836_; uint8_t v___x_2837_; 
v___x_2836_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__0));
v___x_2837_ = lean_string_dec_eq(v_callee_2830_, v___x_2836_);
if (v___x_2837_ == 0)
{
v___y_2828_ = v___y_2835_;
goto v___jp_2827_;
}
else
{
uint8_t v___x_2838_; 
v___x_2838_ = l_List_isEmpty___redArg(v_clos_2833_);
if (v___x_2838_ == 0)
{
v___y_2828_ = v___y_2835_;
goto v___jp_2827_;
}
else
{
lean_object* v___x_2839_; 
lean_inc(v_head_2813_);
v___x_2839_ = lp_honk_x2dproof_Honk_Verify_dynStores(v_holders_2806_, v_head_2813_);
v___y_2816_ = v___y_2835_;
v___y_2817_ = v___x_2839_;
goto v___jp_2815_;
}
}
}
v___jp_2840_:
{
lean_object* v___x_2841_; lean_object* v___x_2842_; lean_object* v___x_2843_; 
lean_inc_n(v_head_2813_, 2);
v___x_2841_ = lp_honk_x2dproof_Honk_Verify_linkTo(v_fns_2807_, v_facts_2808_, v_head_2813_, v_callee_2830_);
lean_inc(v_stores_2809_);
v___x_2842_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v_stores_2809_, v_head_2813_, v_callee_2830_);
v___x_2843_ = l_List_appendTR___redArg(v___x_2841_, v___x_2842_);
v___y_2835_ = v___x_2843_;
goto v___jp_2834_;
}
v___jp_2844_:
{
lean_object* v___x_2845_; uint8_t v___x_2846_; 
v___x_2845_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__0));
v___x_2846_ = lean_string_dec_eq(v_callee_2830_, v___x_2845_);
if (v___x_2846_ == 0)
{
lean_object* v___x_2847_; lean_object* v___x_2848_; lean_object* v___x_2849_; uint8_t v___x_2850_; 
v___x_2847_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__1));
v___x_2848_ = lean_string_utf8_byte_size(v_callee_2830_);
v___x_2849_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2);
v___x_2850_ = lean_nat_dec_le(v___x_2849_, v___x_2848_);
if (v___x_2850_ == 0)
{
goto v___jp_2840_;
}
else
{
lean_object* v___x_2851_; uint8_t v___x_2852_; 
v___x_2851_ = lean_unsigned_to_nat(0u);
v___x_2852_ = lean_string_memcmp(v_callee_2830_, v___x_2847_, v___x_2851_, v___x_2851_, v___x_2849_);
if (v___x_2852_ == 0)
{
goto v___jp_2840_;
}
else
{
lean_object* v_impls_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; lean_object* v___x_2856_; lean_object* v___x_2857_; 
v_impls_2853_ = lean_ctor_get(v_facts_2808_, 1);
v___x_2854_ = lean_box(0);
lean_inc(v_impls_2853_);
v___x_2855_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v_callee_2830_, v_impls_2853_, v___x_2854_);
v___x_2856_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_stores_2809_);
lean_inc(v_head_2813_);
v___x_2857_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fns_2807_, v_facts_2808_, v_head_2813_, v_stores_2809_, v___x_2855_, v___x_2856_);
lean_dec(v___x_2855_);
v___y_2835_ = v___x_2857_;
goto v___jp_2834_;
}
}
}
else
{
if (lean_obj_tag(v_srcs_2831_) == 0)
{
lean_object* v___x_2858_; 
v___x_2858_ = lean_box(0);
v___y_2835_ = v___x_2858_;
goto v___jp_2834_;
}
else
{
lean_object* v_val_2859_; lean_object* v___x_2860_; lean_object* v___x_2861_; 
v_val_2859_ = lean_ctor_get(v_srcs_2831_, 0);
v___x_2860_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_head_2813_);
v___x_2861_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_2859_, v_head_2813_, v_lent_2832_, v___x_2860_);
v___y_2835_ = v___x_2861_;
goto v___jp_2834_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___boxed(lean_object* v_clos_2869_, lean_object* v_holders_2870_, lean_object* v_fns_2871_, lean_object* v_facts_2872_, lean_object* v_stores_2873_, lean_object* v_a_2874_, lean_object* v_a_2875_){
_start:
{
lean_object* v_res_2876_; 
v_res_2876_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5(v_clos_2869_, v_holders_2870_, v_fns_2871_, v_facts_2872_, v_stores_2873_, v_a_2874_, v_a_2875_);
lean_dec(v_fns_2871_);
lean_dec(v_holders_2870_);
return v_res_2876_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(lean_object* v_fns_2877_, lean_object* v_facts_2878_, lean_object* v_stores_2879_, lean_object* v_clos_2880_, lean_object* v_holders_2881_, lean_object* v_a_2882_, lean_object* v_a_2883_){
_start:
{
if (lean_obj_tag(v_a_2882_) == 0)
{
lean_object* v___x_2884_; 
lean_dec(v_clos_2880_);
lean_dec(v_stores_2879_);
lean_dec_ref(v_facts_2878_);
v___x_2884_ = lean_array_to_list(v_a_2883_);
return v___x_2884_;
}
else
{
lean_object* v_head_2885_; lean_object* v_tail_2886_; lean_object* v___y_2888_; lean_object* v___y_2889_; lean_object* v___y_2900_; lean_object* v_callee_2902_; lean_object* v_srcs_2903_; lean_object* v_lent_2904_; lean_object* v_clos_2905_; lean_object* v___y_2907_; lean_object* v___x_2934_; lean_object* v___x_2935_; lean_object* v___x_2936_; uint8_t v___x_2937_; 
v_head_2885_ = lean_ctor_get(v_a_2882_, 0);
lean_inc(v_head_2885_);
v_tail_2886_ = lean_ctor_get(v_a_2882_, 1);
lean_inc(v_tail_2886_);
lean_dec_ref_known(v_a_2882_, 2);
v_callee_2902_ = lean_ctor_get(v_head_2885_, 1);
v_srcs_2903_ = lean_ctor_get(v_head_2885_, 4);
v_lent_2904_ = lean_ctor_get(v_head_2885_, 5);
v_clos_2905_ = lean_ctor_get(v_head_2885_, 9);
v___x_2934_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__3));
v___x_2935_ = lean_string_utf8_byte_size(v_callee_2902_);
v___x_2936_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4);
v___x_2937_ = lean_nat_dec_le(v___x_2936_, v___x_2935_);
if (v___x_2937_ == 0)
{
goto v___jp_2916_;
}
else
{
lean_object* v___x_2938_; uint8_t v___x_2939_; 
v___x_2938_ = lean_unsigned_to_nat(0u);
v___x_2939_ = lean_string_memcmp(v_callee_2902_, v___x_2934_, v___x_2938_, v___x_2938_, v___x_2936_);
if (v___x_2939_ == 0)
{
goto v___jp_2916_;
}
else
{
lean_object* v___x_2940_; 
v___x_2940_ = lean_box(0);
v___y_2907_ = v___x_2940_;
goto v___jp_2906_;
}
}
v___jp_2887_:
{
lean_object* v___x_2890_; lean_object* v___x_2891_; lean_object* v___x_2892_; lean_object* v___x_2893_; lean_object* v___x_2894_; lean_object* v___x_2895_; lean_object* v___x_2896_; lean_object* v___x_2897_; lean_object* v___x_2898_; 
lean_inc_n(v_head_2885_, 2);
v___x_2890_ = lp_honk_x2dproof_Honk_Verify_locksMatch(v_head_2885_);
v___x_2891_ = l_List_appendTR___redArg(v___y_2888_, v___x_2890_);
lean_inc(v_clos_2880_);
v___x_2892_ = lp_honk_x2dproof_Honk_Verify_cloStoresMatch(v_clos_2880_, v_head_2885_);
v___x_2893_ = l_List_appendTR___redArg(v___x_2891_, v___x_2892_);
v___x_2894_ = l_List_appendTR___redArg(v___x_2893_, v___y_2889_);
v___x_2895_ = lean_box(0);
v___x_2896_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_head_2885_, v___x_2894_, v___x_2895_);
lean_dec(v_head_2885_);
v___x_2897_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_2883_, v___x_2896_);
v___x_2898_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5(v_clos_2880_, v_holders_2881_, v_fns_2877_, v_facts_2878_, v_stores_2879_, v_tail_2886_, v___x_2897_);
return v___x_2898_;
}
v___jp_2899_:
{
lean_object* v___x_2901_; 
v___x_2901_ = lean_box(0);
v___y_2888_ = v___y_2900_;
v___y_2889_ = v___x_2901_;
goto v___jp_2887_;
}
v___jp_2906_:
{
lean_object* v___x_2908_; uint8_t v___x_2909_; 
v___x_2908_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__0));
v___x_2909_ = lean_string_dec_eq(v_callee_2902_, v___x_2908_);
if (v___x_2909_ == 0)
{
v___y_2900_ = v___y_2907_;
goto v___jp_2899_;
}
else
{
uint8_t v___x_2910_; 
v___x_2910_ = l_List_isEmpty___redArg(v_clos_2905_);
if (v___x_2910_ == 0)
{
v___y_2900_ = v___y_2907_;
goto v___jp_2899_;
}
else
{
lean_object* v___x_2911_; 
lean_inc(v_head_2885_);
v___x_2911_ = lp_honk_x2dproof_Honk_Verify_dynStores(v_holders_2881_, v_head_2885_);
v___y_2888_ = v___y_2907_;
v___y_2889_ = v___x_2911_;
goto v___jp_2887_;
}
}
}
v___jp_2912_:
{
lean_object* v___x_2913_; lean_object* v___x_2914_; lean_object* v___x_2915_; 
lean_inc_n(v_head_2885_, 2);
v___x_2913_ = lp_honk_x2dproof_Honk_Verify_linkTo(v_fns_2877_, v_facts_2878_, v_head_2885_, v_callee_2902_);
lean_inc(v_stores_2879_);
v___x_2914_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v_stores_2879_, v_head_2885_, v_callee_2902_);
v___x_2915_ = l_List_appendTR___redArg(v___x_2913_, v___x_2914_);
v___y_2907_ = v___x_2915_;
goto v___jp_2906_;
}
v___jp_2916_:
{
lean_object* v___x_2917_; uint8_t v___x_2918_; 
v___x_2917_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__0));
v___x_2918_ = lean_string_dec_eq(v_callee_2902_, v___x_2917_);
if (v___x_2918_ == 0)
{
lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v___x_2921_; uint8_t v___x_2922_; 
v___x_2919_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__1));
v___x_2920_ = lean_string_utf8_byte_size(v_callee_2902_);
v___x_2921_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2);
v___x_2922_ = lean_nat_dec_le(v___x_2921_, v___x_2920_);
if (v___x_2922_ == 0)
{
goto v___jp_2912_;
}
else
{
lean_object* v___x_2923_; uint8_t v___x_2924_; 
v___x_2923_ = lean_unsigned_to_nat(0u);
v___x_2924_ = lean_string_memcmp(v_callee_2902_, v___x_2919_, v___x_2923_, v___x_2923_, v___x_2921_);
if (v___x_2924_ == 0)
{
goto v___jp_2912_;
}
else
{
lean_object* v_impls_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; lean_object* v___x_2928_; lean_object* v___x_2929_; 
v_impls_2925_ = lean_ctor_get(v_facts_2878_, 1);
v___x_2926_ = lean_box(0);
lean_inc(v_impls_2925_);
v___x_2927_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v_callee_2902_, v_impls_2925_, v___x_2926_);
v___x_2928_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_stores_2879_);
lean_inc(v_head_2885_);
v___x_2929_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fns_2877_, v_facts_2878_, v_head_2885_, v_stores_2879_, v___x_2927_, v___x_2928_);
lean_dec(v___x_2927_);
v___y_2907_ = v___x_2929_;
goto v___jp_2906_;
}
}
}
else
{
if (lean_obj_tag(v_srcs_2903_) == 0)
{
lean_object* v___x_2930_; 
v___x_2930_ = lean_box(0);
v___y_2907_ = v___x_2930_;
goto v___jp_2906_;
}
else
{
lean_object* v_val_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; 
v_val_2931_ = lean_ctor_get(v_srcs_2903_, 0);
v___x_2932_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_head_2885_);
v___x_2933_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_2931_, v_head_2885_, v_lent_2904_, v___x_2932_);
v___y_2907_ = v___x_2933_;
goto v___jp_2906_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___boxed(lean_object* v_fns_2941_, lean_object* v_facts_2942_, lean_object* v_stores_2943_, lean_object* v_clos_2944_, lean_object* v_holders_2945_, lean_object* v_a_2946_, lean_object* v_a_2947_){
_start:
{
lean_object* v_res_2948_; 
v_res_2948_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(v_fns_2941_, v_facts_2942_, v_stores_2943_, v_clos_2944_, v_holders_2945_, v_a_2946_, v_a_2947_);
lean_dec(v_holders_2945_);
lean_dec(v_fns_2941_);
return v_res_2948_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks(lean_object* v_ls_2951_, lean_object* v_fns_2952_, lean_object* v_facts_2953_){
_start:
{
lean_object* v_stores_2954_; lean_object* v_clos_2955_; lean_object* v_holders_2956_; lean_object* v___x_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; 
v_stores_2954_ = lp_honk_x2dproof_Honk_Verify_storesOf(v_ls_2951_);
v_clos_2955_ = lp_honk_x2dproof_Honk_Verify_cloStoresOf(v_ls_2951_);
v_holders_2956_ = lp_honk_x2dproof_Honk_Verify_holdersOf(v_ls_2951_);
v___x_2957_ = lp_honk_x2dproof_Honk_Verify_sitesOf(v_ls_2951_);
v___x_2958_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkLinks___closed__0));
v___x_2959_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(v_fns_2952_, v_facts_2953_, v_stores_2954_, v_clos_2955_, v_holders_2956_, v___x_2957_, v___x_2958_);
lean_dec(v_holders_2956_);
return v___x_2959_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___boxed(lean_object* v_ls_2960_, lean_object* v_fns_2961_, lean_object* v_facts_2962_){
_start:
{
lean_object* v_res_2963_; 
v_res_2963_ = lp_honk_x2dproof_Honk_Verify_checkLinks(v_ls_2960_, v_fns_2961_, v_facts_2962_);
lean_dec(v_fns_2961_);
lean_dec(v_ls_2960_);
return v_res_2963_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_CloSt_err(lean_object* v_st_2965_, lean_object* v_l_2966_, lean_object* v_e_2967_){
_start:
{
lean_object* v_header_2968_; lean_object* v_lits_2969_; lean_object* v_stack_2970_; lean_object* v_next_2971_; lean_object* v_alias_2972_; lean_object* v_owed_2973_; lean_object* v_errs_2974_; lean_object* v___x_2976_; uint8_t v_isShared_2977_; uint8_t v_isSharedCheck_2987_; 
v_header_2968_ = lean_ctor_get(v_st_2965_, 0);
v_lits_2969_ = lean_ctor_get(v_st_2965_, 1);
v_stack_2970_ = lean_ctor_get(v_st_2965_, 2);
v_next_2971_ = lean_ctor_get(v_st_2965_, 3);
v_alias_2972_ = lean_ctor_get(v_st_2965_, 4);
v_owed_2973_ = lean_ctor_get(v_st_2965_, 5);
v_errs_2974_ = lean_ctor_get(v_st_2965_, 6);
v_isSharedCheck_2987_ = !lean_is_exclusive(v_st_2965_);
if (v_isSharedCheck_2987_ == 0)
{
v___x_2976_ = v_st_2965_;
v_isShared_2977_ = v_isSharedCheck_2987_;
goto v_resetjp_2975_;
}
else
{
lean_inc(v_errs_2974_);
lean_inc(v_owed_2973_);
lean_inc(v_alias_2972_);
lean_inc(v_next_2971_);
lean_inc(v_stack_2970_);
lean_inc(v_lits_2969_);
lean_inc(v_header_2968_);
lean_dec(v_st_2965_);
v___x_2976_ = lean_box(0);
v_isShared_2977_ = v_isSharedCheck_2987_;
goto v_resetjp_2975_;
}
v_resetjp_2975_:
{
lean_object* v___x_2978_; lean_object* v___x_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; lean_object* v___x_2982_; lean_object* v___x_2983_; lean_object* v___x_2985_; 
v___x_2978_ = lp_honk_x2dproof_Honk_Verify_posOf(v_l_2966_);
v___x_2979_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_CloSt_err___closed__0));
v___x_2980_ = lean_string_append(v___x_2978_, v___x_2979_);
v___x_2981_ = lean_string_append(v___x_2980_, v_e_2967_);
lean_inc_ref(v_header_2968_);
v___x_2982_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2982_, 0, v_header_2968_);
lean_ctor_set(v___x_2982_, 1, v___x_2981_);
v___x_2983_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2983_, 0, v___x_2982_);
lean_ctor_set(v___x_2983_, 1, v_errs_2974_);
if (v_isShared_2977_ == 0)
{
lean_ctor_set(v___x_2976_, 6, v___x_2983_);
v___x_2985_ = v___x_2976_;
goto v_reusejp_2984_;
}
else
{
lean_object* v_reuseFailAlloc_2986_; 
v_reuseFailAlloc_2986_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2986_, 0, v_header_2968_);
lean_ctor_set(v_reuseFailAlloc_2986_, 1, v_lits_2969_);
lean_ctor_set(v_reuseFailAlloc_2986_, 2, v_stack_2970_);
lean_ctor_set(v_reuseFailAlloc_2986_, 3, v_next_2971_);
lean_ctor_set(v_reuseFailAlloc_2986_, 4, v_alias_2972_);
lean_ctor_set(v_reuseFailAlloc_2986_, 5, v_owed_2973_);
lean_ctor_set(v_reuseFailAlloc_2986_, 6, v___x_2983_);
v___x_2985_ = v_reuseFailAlloc_2986_;
goto v_reusejp_2984_;
}
v_reusejp_2984_:
{
return v___x_2985_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_CloSt_err___boxed(lean_object* v_st_2988_, lean_object* v_l_2989_, lean_object* v_e_2990_){
_start:
{
lean_object* v_res_2991_; 
v_res_2991_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_2988_, v_l_2989_, v_e_2990_);
lean_dec_ref(v_e_2990_);
return v_res_2991_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_aliases(lean_object* v_al_2992_, lean_object* v_x_2993_, lean_object* v_x_2994_){
_start:
{
lean_object* v_zero_2995_; uint8_t v_isZero_2996_; 
v_zero_2995_ = lean_unsigned_to_nat(0u);
v_isZero_2996_ = lean_nat_dec_eq(v_x_2993_, v_zero_2995_);
if (v_isZero_2996_ == 1)
{
lean_object* v___x_2997_; lean_object* v___x_2998_; 
lean_dec(v_al_2992_);
v___x_2997_ = lean_box(0);
v___x_2998_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2998_, 0, v_x_2994_);
lean_ctor_set(v___x_2998_, 1, v___x_2997_);
return v___x_2998_;
}
else
{
lean_object* v_one_2999_; lean_object* v_n_3000_; lean_object* v___x_3001_; lean_object* v___x_3002_; lean_object* v___x_3003_; lean_object* v___x_3004_; lean_object* v___x_3005_; 
v_one_2999_ = lean_unsigned_to_nat(1u);
v_n_3000_ = lean_nat_sub(v_x_2993_, v_one_2999_);
v___x_3001_ = lean_box(0);
lean_inc(v_al_2992_);
v___x_3002_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v_x_2994_, v_al_2992_, v___x_3001_);
v___x_3003_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v___x_3004_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0(v_al_2992_, v_n_3000_, v___x_3002_, v___x_3003_);
lean_dec(v_n_3000_);
v___x_3005_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3005_, 0, v_x_2994_);
lean_ctor_set(v___x_3005_, 1, v___x_3004_);
return v___x_3005_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0(lean_object* v_al_3006_, lean_object* v_n_3007_, lean_object* v_a_3008_, lean_object* v_a_3009_){
_start:
{
if (lean_obj_tag(v_a_3008_) == 0)
{
lean_object* v___x_3010_; 
lean_dec(v_al_3006_);
v___x_3010_ = lean_array_to_list(v_a_3009_);
return v___x_3010_;
}
else
{
lean_object* v_head_3011_; lean_object* v_tail_3012_; lean_object* v_snd_3013_; lean_object* v___x_3014_; lean_object* v___x_3015_; 
v_head_3011_ = lean_ctor_get(v_a_3008_, 0);
lean_inc(v_head_3011_);
v_tail_3012_ = lean_ctor_get(v_a_3008_, 1);
lean_inc(v_tail_3012_);
lean_dec_ref_known(v_a_3008_, 2);
v_snd_3013_ = lean_ctor_get(v_head_3011_, 1);
lean_inc(v_snd_3013_);
lean_dec(v_head_3011_);
lean_inc(v_al_3006_);
v___x_3014_ = lp_honk_x2dproof_Honk_Verify_aliases(v_al_3006_, v_n_3007_, v_snd_3013_);
v___x_3015_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3009_, v___x_3014_);
v_a_3008_ = v_tail_3012_;
v_a_3009_ = v___x_3015_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0___boxed(lean_object* v_al_3017_, lean_object* v_n_3018_, lean_object* v_a_3019_, lean_object* v_a_3020_){
_start:
{
lean_object* v_res_3021_; 
v_res_3021_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0(v_al_3017_, v_n_3018_, v_a_3019_, v_a_3020_);
lean_dec(v_n_3018_);
return v_res_3021_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_aliases___boxed(lean_object* v_al_3022_, lean_object* v_x_3023_, lean_object* v_x_3024_){
_start:
{
lean_object* v_res_3025_; 
v_res_3025_ = lp_honk_x2dproof_Honk_Verify_aliases(v_al_3022_, v_x_3023_, v_x_3024_);
lean_dec(v_x_3023_);
return v_res_3025_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_changedSyms(lean_object* v_x_3028_){
_start:
{
lean_object* v_s_3030_; 
if (lean_obj_tag(v_x_3028_) == 1)
{
lean_object* v_head_3033_; lean_object* v_tail_3034_; lean_object* v___x_3035_; uint8_t v___x_3036_; 
v_head_3033_ = lean_ctor_get(v_x_3028_, 0);
lean_inc(v_head_3033_);
v_tail_3034_ = lean_ctor_get(v_x_3028_, 1);
lean_inc(v_tail_3034_);
lean_dec_ref_known(v_x_3028_, 2);
v___x_3035_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__18));
v___x_3036_ = lean_string_dec_eq(v_head_3033_, v___x_3035_);
if (v___x_3036_ == 0)
{
lean_object* v___x_3037_; uint8_t v___x_3038_; 
v___x_3037_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_changedSyms___closed__0));
v___x_3038_ = lean_string_dec_eq(v_head_3033_, v___x_3037_);
if (v___x_3038_ == 0)
{
lean_object* v___x_3039_; uint8_t v___x_3040_; 
v___x_3039_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__3));
v___x_3040_ = lean_string_dec_eq(v_head_3033_, v___x_3039_);
if (v___x_3040_ == 0)
{
lean_object* v___x_3041_; uint8_t v___x_3042_; 
v___x_3041_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_changedSyms___closed__1));
v___x_3042_ = lean_string_dec_eq(v_head_3033_, v___x_3041_);
if (v___x_3042_ == 0)
{
lean_object* v___x_3043_; uint8_t v___x_3044_; 
v___x_3043_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__2));
v___x_3044_ = lean_string_dec_eq(v_head_3033_, v___x_3043_);
if (v___x_3044_ == 0)
{
lean_object* v___x_3045_; uint8_t v___x_3046_; 
v___x_3045_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__16));
v___x_3046_ = lean_string_dec_eq(v_head_3033_, v___x_3045_);
lean_dec(v_head_3033_);
if (v___x_3046_ == 0)
{
lean_object* v___x_3047_; 
lean_dec(v_tail_3034_);
v___x_3047_ = lean_box(0);
return v___x_3047_;
}
else
{
if (lean_obj_tag(v_tail_3034_) == 1)
{
lean_object* v_tail_3048_; 
v_tail_3048_ = lean_ctor_get(v_tail_3034_, 1);
lean_inc(v_tail_3048_);
lean_dec_ref_known(v_tail_3034_, 2);
return v_tail_3048_;
}
else
{
lean_object* v___x_3049_; 
lean_dec(v_tail_3034_);
v___x_3049_ = lean_box(0);
return v___x_3049_;
}
}
}
else
{
lean_dec(v_head_3033_);
if (lean_obj_tag(v_tail_3034_) == 1)
{
lean_object* v_tail_3050_; 
v_tail_3050_ = lean_ctor_get(v_tail_3034_, 1);
if (lean_obj_tag(v_tail_3050_) == 1)
{
lean_object* v_tail_3051_; 
v_tail_3051_ = lean_ctor_get(v_tail_3050_, 1);
if (lean_obj_tag(v_tail_3051_) == 1)
{
lean_object* v_tail_3052_; 
v_tail_3052_ = lean_ctor_get(v_tail_3051_, 1);
if (lean_obj_tag(v_tail_3052_) == 1)
{
lean_object* v_tail_3053_; 
v_tail_3053_ = lean_ctor_get(v_tail_3052_, 1);
lean_inc(v_tail_3053_);
if (lean_obj_tag(v_tail_3053_) == 1)
{
lean_object* v_head_3054_; lean_object* v___x_3056_; uint8_t v_isShared_3057_; uint8_t v_isSharedCheck_3062_; 
v_head_3054_ = lean_ctor_get(v_tail_3034_, 0);
lean_inc(v_head_3054_);
lean_dec_ref_known(v_tail_3034_, 2);
v_isSharedCheck_3062_ = !lean_is_exclusive(v_tail_3053_);
if (v_isSharedCheck_3062_ == 0)
{
lean_object* v_unused_3063_; lean_object* v_unused_3064_; 
v_unused_3063_ = lean_ctor_get(v_tail_3053_, 1);
lean_dec(v_unused_3063_);
v_unused_3064_ = lean_ctor_get(v_tail_3053_, 0);
lean_dec(v_unused_3064_);
v___x_3056_ = v_tail_3053_;
v_isShared_3057_ = v_isSharedCheck_3062_;
goto v_resetjp_3055_;
}
else
{
lean_dec(v_tail_3053_);
v___x_3056_ = lean_box(0);
v_isShared_3057_ = v_isSharedCheck_3062_;
goto v_resetjp_3055_;
}
v_resetjp_3055_:
{
lean_object* v___x_3058_; lean_object* v___x_3060_; 
v___x_3058_ = lean_box(0);
if (v_isShared_3057_ == 0)
{
lean_ctor_set(v___x_3056_, 1, v___x_3058_);
lean_ctor_set(v___x_3056_, 0, v_head_3054_);
v___x_3060_ = v___x_3056_;
goto v_reusejp_3059_;
}
else
{
lean_object* v_reuseFailAlloc_3061_; 
v_reuseFailAlloc_3061_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3061_, 0, v_head_3054_);
lean_ctor_set(v_reuseFailAlloc_3061_, 1, v___x_3058_);
v___x_3060_ = v_reuseFailAlloc_3061_;
goto v_reusejp_3059_;
}
v_reusejp_3059_:
{
return v___x_3060_;
}
}
}
else
{
lean_object* v___x_3065_; 
lean_dec(v_tail_3053_);
lean_dec_ref_known(v_tail_3034_, 2);
v___x_3065_ = lean_box(0);
return v___x_3065_;
}
}
else
{
lean_object* v___x_3066_; 
lean_dec_ref_known(v_tail_3034_, 2);
v___x_3066_ = lean_box(0);
return v___x_3066_;
}
}
else
{
lean_object* v___x_3067_; 
lean_dec_ref_known(v_tail_3034_, 2);
v___x_3067_ = lean_box(0);
return v___x_3067_;
}
}
else
{
lean_object* v___x_3068_; 
lean_dec_ref_known(v_tail_3034_, 2);
v___x_3068_ = lean_box(0);
return v___x_3068_;
}
}
else
{
lean_object* v___x_3069_; 
lean_dec(v_tail_3034_);
v___x_3069_ = lean_box(0);
return v___x_3069_;
}
}
}
else
{
lean_dec(v_head_3033_);
if (lean_obj_tag(v_tail_3034_) == 1)
{
lean_object* v_head_3070_; lean_object* v_tail_3071_; lean_object* v___x_3072_; uint8_t v___x_3073_; 
v_head_3070_ = lean_ctor_get(v_tail_3034_, 0);
lean_inc(v_head_3070_);
v_tail_3071_ = lean_ctor_get(v_tail_3034_, 1);
lean_inc(v_tail_3071_);
lean_dec_ref_known(v_tail_3034_, 2);
v___x_3072_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__4___closed__0));
v___x_3073_ = lean_string_dec_eq(v_head_3070_, v___x_3072_);
lean_dec(v_head_3070_);
if (v___x_3073_ == 0)
{
lean_object* v___x_3074_; 
lean_dec(v_tail_3071_);
v___x_3074_ = lean_box(0);
return v___x_3074_;
}
else
{
if (lean_obj_tag(v_tail_3071_) == 1)
{
lean_object* v_head_3075_; 
v_head_3075_ = lean_ctor_get(v_tail_3071_, 0);
lean_inc(v_head_3075_);
lean_dec_ref_known(v_tail_3071_, 2);
v_s_3030_ = v_head_3075_;
goto v___jp_3029_;
}
else
{
lean_object* v___x_3076_; 
lean_dec(v_tail_3071_);
v___x_3076_ = lean_box(0);
return v___x_3076_;
}
}
}
else
{
lean_object* v___x_3077_; 
lean_dec(v_tail_3034_);
v___x_3077_ = lean_box(0);
return v___x_3077_;
}
}
}
else
{
lean_dec(v_head_3033_);
if (lean_obj_tag(v_tail_3034_) == 1)
{
lean_object* v_head_3078_; lean_object* v_tail_3079_; lean_object* v___x_3080_; uint8_t v___x_3081_; 
v_head_3078_ = lean_ctor_get(v_tail_3034_, 0);
lean_inc(v_head_3078_);
v_tail_3079_ = lean_ctor_get(v_tail_3034_, 1);
lean_inc(v_tail_3079_);
lean_dec_ref_known(v_tail_3034_, 2);
v___x_3080_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__4___closed__0));
v___x_3081_ = lean_string_dec_eq(v_head_3078_, v___x_3080_);
lean_dec(v_head_3078_);
if (v___x_3081_ == 0)
{
lean_object* v___x_3082_; 
lean_dec(v_tail_3079_);
v___x_3082_ = lean_box(0);
return v___x_3082_;
}
else
{
if (lean_obj_tag(v_tail_3079_) == 1)
{
lean_object* v_head_3083_; 
v_head_3083_ = lean_ctor_get(v_tail_3079_, 0);
lean_inc(v_head_3083_);
lean_dec_ref_known(v_tail_3079_, 2);
v_s_3030_ = v_head_3083_;
goto v___jp_3029_;
}
else
{
lean_object* v___x_3084_; 
lean_dec(v_tail_3079_);
v___x_3084_ = lean_box(0);
return v___x_3084_;
}
}
}
else
{
lean_object* v___x_3085_; 
lean_dec(v_tail_3034_);
v___x_3085_ = lean_box(0);
return v___x_3085_;
}
}
}
else
{
lean_dec(v_head_3033_);
if (lean_obj_tag(v_tail_3034_) == 1)
{
lean_object* v_head_3086_; 
v_head_3086_ = lean_ctor_get(v_tail_3034_, 0);
lean_inc(v_head_3086_);
lean_dec_ref_known(v_tail_3034_, 2);
v_s_3030_ = v_head_3086_;
goto v___jp_3029_;
}
else
{
lean_object* v___x_3087_; 
lean_dec(v_tail_3034_);
v___x_3087_ = lean_box(0);
return v___x_3087_;
}
}
}
else
{
lean_dec(v_head_3033_);
if (lean_obj_tag(v_tail_3034_) == 1)
{
lean_object* v_head_3088_; 
v_head_3088_ = lean_ctor_get(v_tail_3034_, 0);
lean_inc(v_head_3088_);
lean_dec_ref_known(v_tail_3034_, 2);
v_s_3030_ = v_head_3088_;
goto v___jp_3029_;
}
else
{
lean_object* v___x_3089_; 
lean_dec(v_tail_3034_);
v___x_3089_ = lean_box(0);
return v___x_3089_;
}
}
}
else
{
lean_object* v___x_3090_; 
lean_dec(v_x_3028_);
v___x_3090_ = lean_box(0);
return v___x_3090_;
}
v___jp_3029_:
{
lean_object* v___x_3031_; lean_object* v___x_3032_; 
v___x_3031_ = lean_box(0);
v___x_3032_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3032_, 0, v_s_3030_);
lean_ctor_set(v___x_3032_, 1, v___x_3031_);
return v___x_3032_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloId(lean_object* v_l_3091_){
_start:
{
lean_object* v___x_3092_; 
v___x_3092_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_l_3091_);
if (lean_obj_tag(v___x_3092_) == 0)
{
lean_object* v___x_3093_; 
v___x_3093_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0));
return v___x_3093_;
}
else
{
lean_object* v_val_3094_; 
v_val_3094_ = lean_ctor_get(v___x_3092_, 0);
lean_inc(v_val_3094_);
lean_dec_ref_known(v___x_3092_, 1);
return v_val_3094_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloId___boxed(lean_object* v_l_3095_){
_start:
{
lean_object* v_res_3096_; 
v_res_3096_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l_3095_);
lean_dec(v_l_3095_);
return v_res_3096_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4(lean_object* v_a_3097_, lean_object* v_x_3098_){
_start:
{
if (lean_obj_tag(v_x_3098_) == 0)
{
uint8_t v___x_3099_; 
v___x_3099_ = 0;
return v___x_3099_;
}
else
{
lean_object* v_head_3100_; lean_object* v_tail_3101_; lean_object* v_snd_3102_; uint8_t v___x_3103_; 
v_head_3100_ = lean_ctor_get(v_x_3098_, 0);
v_tail_3101_ = lean_ctor_get(v_x_3098_, 1);
v_snd_3102_ = lean_ctor_get(v_head_3100_, 1);
v___x_3103_ = lean_string_dec_eq(v_snd_3102_, v_a_3097_);
if (v___x_3103_ == 0)
{
v_x_3098_ = v_tail_3101_;
goto _start;
}
else
{
return v___x_3103_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4___boxed(lean_object* v_a_3105_, lean_object* v_x_3106_){
_start:
{
uint8_t v_res_3107_; lean_object* v_r_3108_; 
v_res_3107_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4(v_a_3105_, v_x_3106_);
lean_dec(v_x_3106_);
lean_dec_ref(v_a_3105_);
v_r_3108_ = lean_box(v_res_3107_);
return v_r_3108_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1(void){
_start:
{
lean_object* v___x_3110_; lean_object* v___x_3111_; 
v___x_3110_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__0));
v___x_3111_ = lean_string_utf8_byte_size(v___x_3110_);
return v___x_3111_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(lean_object* v_head_3113_, lean_object* v_l0_3114_, lean_object* v_as_x27_3115_, lean_object* v_b_3116_){
_start:
{
if (lean_obj_tag(v_as_x27_3115_) == 0)
{
lean_dec(v_l0_3114_);
return v_b_3116_;
}
else
{
lean_object* v_head_3117_; lean_object* v_tail_3118_; lean_object* v___x_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; uint8_t v___x_3122_; 
v_head_3117_ = lean_ctor_get(v_as_x27_3115_, 0);
v_tail_3118_ = lean_ctor_get(v_as_x27_3115_, 1);
v___x_3119_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__0));
v___x_3120_ = lean_string_utf8_byte_size(v_head_3117_);
v___x_3121_ = lean_obj_once(&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1, &lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1_once, _init_lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1);
v___x_3122_ = lean_nat_dec_le(v___x_3121_, v___x_3120_);
if (v___x_3122_ == 0)
{
v_as_x27_3115_ = v_tail_3118_;
goto _start;
}
else
{
lean_object* v___x_3124_; lean_object* v___x_3125_; uint8_t v___x_3126_; 
v___x_3124_ = lean_unsigned_to_nat(0u);
v___x_3125_ = lean_nat_sub(v___x_3120_, v___x_3121_);
v___x_3126_ = lean_string_memcmp(v_head_3117_, v___x_3119_, v___x_3125_, v___x_3124_, v___x_3121_);
lean_dec(v___x_3125_);
if (v___x_3126_ == 0)
{
v_as_x27_3115_ = v_tail_3118_;
goto _start;
}
else
{
lean_object* v_caps_3128_; uint8_t v___x_3129_; 
v_caps_3128_ = lean_ctor_get(v_head_3113_, 2);
v___x_3129_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4(v_head_3117_, v_caps_3128_);
if (v___x_3129_ == 0)
{
lean_object* v___x_3130_; lean_object* v___x_3131_; lean_object* v___x_3132_; 
v___x_3130_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__2));
v___x_3131_ = lean_string_append(v___x_3130_, v_head_3117_);
lean_inc(v_l0_3114_);
v___x_3132_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_b_3116_, v_l0_3114_, v___x_3131_);
lean_dec_ref(v___x_3131_);
v_as_x27_3115_ = v_tail_3118_;
v_b_3116_ = v___x_3132_;
goto _start;
}
else
{
v_as_x27_3115_ = v_tail_3118_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___boxed(lean_object* v_head_3135_, lean_object* v_l0_3136_, lean_object* v_as_x27_3137_, lean_object* v_b_3138_){
_start:
{
lean_object* v_res_3139_; 
v_res_3139_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(v_head_3135_, v_l0_3136_, v_as_x27_3137_, v_b_3138_);
lean_dec(v_as_x27_3137_);
lean_dec_ref(v_head_3135_);
return v_res_3139_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(lean_object* v_a_3140_, lean_object* v_x_3141_){
_start:
{
if (lean_obj_tag(v_x_3141_) == 0)
{
lean_object* v___x_3142_; 
v___x_3142_ = lean_box(0);
return v___x_3142_;
}
else
{
lean_object* v_head_3143_; lean_object* v_tail_3144_; lean_object* v_id_3145_; lean_object* v_id_3146_; uint8_t v___x_3147_; 
v_head_3143_ = lean_ctor_get(v_x_3141_, 0);
v_tail_3144_ = lean_ctor_get(v_x_3141_, 1);
v_id_3145_ = lean_ctor_get(v_head_3143_, 0);
v_id_3146_ = lean_ctor_get(v_a_3140_, 1);
v___x_3147_ = lean_string_dec_eq(v_id_3145_, v_id_3146_);
if (v___x_3147_ == 0)
{
v_x_3141_ = v_tail_3144_;
goto _start;
}
else
{
lean_object* v___x_3149_; 
lean_inc(v_head_3143_);
v___x_3149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3149_, 0, v_head_3143_);
return v___x_3149_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0___boxed(lean_object* v_a_3150_, lean_object* v_x_3151_){
_start:
{
lean_object* v_res_3152_; 
v_res_3152_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(v_a_3150_, v_x_3151_);
lean_dec(v_x_3151_);
lean_dec_ref(v_a_3150_);
return v_res_3152_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(lean_object* v_a_3155_, lean_object* v_l0_3156_, lean_object* v_as_x27_3157_, lean_object* v_b_3158_){
_start:
{
if (lean_obj_tag(v_as_x27_3157_) == 0)
{
lean_dec(v_l0_3156_);
return v_b_3158_;
}
else
{
lean_object* v_head_3159_; lean_object* v_tail_3160_; lean_object* v_what_3168_; lean_object* v___x_3169_; uint8_t v___x_3170_; 
v_head_3159_ = lean_ctor_get(v_as_x27_3157_, 0);
v_tail_3160_ = lean_ctor_get(v_as_x27_3157_, 1);
v_what_3168_ = lean_ctor_get(v_head_3159_, 0);
v___x_3169_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3170_ = lean_string_dec_eq(v_what_3168_, v___x_3169_);
if (v___x_3170_ == 0)
{
v_as_x27_3157_ = v_tail_3160_;
goto _start;
}
else
{
lean_object* v_lits_3172_; lean_object* v___x_3173_; 
v_lits_3172_ = lean_ctor_get(v_b_3158_, 1);
v___x_3173_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(v_head_3159_, v_lits_3172_);
if (lean_obj_tag(v___x_3173_) == 1)
{
lean_object* v_val_3174_; lean_object* v_caps_3175_; lean_object* v_muts_3176_; uint8_t v___x_3177_; 
v_val_3174_ = lean_ctor_get(v___x_3173_, 0);
lean_inc(v_val_3174_);
lean_dec_ref_known(v___x_3173_, 1);
v_caps_3175_ = lean_ctor_get(v_val_3174_, 1);
lean_inc(v_caps_3175_);
v_muts_3176_ = lean_ctor_get(v_val_3174_, 2);
lean_inc(v_muts_3176_);
lean_dec(v_val_3174_);
v___x_3177_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_a_3155_, v_caps_3175_);
lean_dec(v_caps_3175_);
if (v___x_3177_ == 0)
{
lean_dec(v_muts_3176_);
if (v___x_3177_ == 0)
{
v_as_x27_3157_ = v_tail_3160_;
goto _start;
}
else
{
goto v___jp_3161_;
}
}
else
{
uint8_t v___x_3179_; 
v___x_3179_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_a_3155_, v_muts_3176_);
lean_dec(v_muts_3176_);
if (v___x_3179_ == 0)
{
goto v___jp_3161_;
}
else
{
v_as_x27_3157_ = v_tail_3160_;
goto _start;
}
}
}
else
{
lean_dec(v___x_3173_);
v_as_x27_3157_ = v_tail_3160_;
goto _start;
}
}
v___jp_3161_:
{
lean_object* v___x_3162_; lean_object* v___x_3163_; lean_object* v___x_3164_; lean_object* v___x_3165_; lean_object* v___x_3166_; 
v___x_3162_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___closed__0));
v___x_3163_ = lean_string_append(v___x_3162_, v_a_3155_);
v___x_3164_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___closed__1));
v___x_3165_ = lean_string_append(v___x_3163_, v___x_3164_);
lean_inc(v_l0_3156_);
v___x_3166_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_b_3158_, v_l0_3156_, v___x_3165_);
lean_dec_ref(v___x_3165_);
v_as_x27_3157_ = v_tail_3160_;
v_b_3158_ = v___x_3166_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___boxed(lean_object* v_a_3182_, lean_object* v_l0_3183_, lean_object* v_as_x27_3184_, lean_object* v_b_3185_){
_start:
{
lean_object* v_res_3186_; 
v_res_3186_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(v_a_3182_, v_l0_3183_, v_as_x27_3184_, v_b_3185_);
lean_dec(v_as_x27_3184_);
lean_dec_ref(v_a_3182_);
return v_res_3186_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(lean_object* v_l0_3187_, lean_object* v_as_x27_3188_, lean_object* v_b_3189_){
_start:
{
if (lean_obj_tag(v_as_x27_3188_) == 0)
{
lean_dec(v_l0_3187_);
return v_b_3189_;
}
else
{
lean_object* v_head_3190_; lean_object* v_tail_3191_; lean_object* v_stack_3192_; lean_object* v___x_3193_; 
v_head_3190_ = lean_ctor_get(v_as_x27_3188_, 0);
v_tail_3191_ = lean_ctor_get(v_as_x27_3188_, 1);
v_stack_3192_ = lean_ctor_get(v_b_3189_, 2);
lean_inc(v_stack_3192_);
lean_inc(v_l0_3187_);
v___x_3193_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(v_head_3190_, v_l0_3187_, v_stack_3192_, v_b_3189_);
lean_dec(v_stack_3192_);
v_as_x27_3188_ = v_tail_3191_;
v_b_3189_ = v___x_3193_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg___boxed(lean_object* v_l0_3195_, lean_object* v_as_x27_3196_, lean_object* v_b_3197_){
_start:
{
lean_object* v_res_3198_; 
v_res_3198_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(v_l0_3195_, v_as_x27_3196_, v_b_3197_);
lean_dec(v_as_x27_3196_);
return v_res_3198_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(lean_object* v_l0_3199_, lean_object* v_as_x27_3200_, lean_object* v_b_3201_){
_start:
{
if (lean_obj_tag(v_as_x27_3200_) == 0)
{
lean_dec(v_l0_3199_);
return v_b_3201_;
}
else
{
lean_object* v_head_3202_; lean_object* v_tail_3203_; lean_object* v_alias_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; lean_object* v___x_3207_; 
v_head_3202_ = lean_ctor_get(v_as_x27_3200_, 0);
v_tail_3203_ = lean_ctor_get(v_as_x27_3200_, 1);
v_alias_3204_ = lean_ctor_get(v_b_3201_, 4);
v___x_3205_ = lean_unsigned_to_nat(8u);
lean_inc(v_head_3202_);
lean_inc(v_alias_3204_);
v___x_3206_ = lp_honk_x2dproof_Honk_Verify_aliases(v_alias_3204_, v___x_3205_, v_head_3202_);
lean_inc(v_l0_3199_);
v___x_3207_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(v_l0_3199_, v___x_3206_, v_b_3201_);
lean_dec(v___x_3206_);
v_as_x27_3200_ = v_tail_3203_;
v_b_3201_ = v___x_3207_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg___boxed(lean_object* v_l0_3209_, lean_object* v_as_x27_3210_, lean_object* v_b_3211_){
_start:
{
lean_object* v_res_3212_; 
v_res_3212_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(v_l0_3209_, v_as_x27_3210_, v_b_3211_);
lean_dec(v_as_x27_3210_);
return v_res_3212_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(lean_object* v_head_3215_, lean_object* v_l0_3216_, lean_object* v_as_x27_3217_, lean_object* v_b_3218_){
_start:
{
if (lean_obj_tag(v_as_x27_3217_) == 0)
{
lean_dec(v_l0_3216_);
return v_b_3218_;
}
else
{
lean_object* v_head_3219_; lean_object* v_tail_3220_; lean_object* v_caps_3221_; lean_object* v___x_3222_; lean_object* v___x_3223_; uint8_t v___x_3224_; 
v_head_3219_ = lean_ctor_get(v_as_x27_3217_, 0);
v_tail_3220_ = lean_ctor_get(v_as_x27_3217_, 1);
v_caps_3221_ = lean_ctor_get(v_head_3215_, 2);
v___x_3222_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___lam__4___closed__0));
lean_inc(v_head_3219_);
v___x_3223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3223_, 0, v___x_3222_);
lean_ctor_set(v___x_3223_, 1, v_head_3219_);
v___x_3224_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_3223_, v_caps_3221_);
lean_dec_ref_known(v___x_3223_, 2);
if (v___x_3224_ == 0)
{
lean_object* v___x_3225_; lean_object* v___x_3226_; lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; 
v___x_3225_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___closed__0));
v___x_3226_ = lean_string_append(v___x_3225_, v_head_3219_);
v___x_3227_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___closed__1));
v___x_3228_ = lean_string_append(v___x_3226_, v___x_3227_);
lean_inc(v_l0_3216_);
v___x_3229_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_b_3218_, v_l0_3216_, v___x_3228_);
lean_dec_ref(v___x_3228_);
v_as_x27_3217_ = v_tail_3220_;
v_b_3218_ = v___x_3229_;
goto _start;
}
else
{
v_as_x27_3217_ = v_tail_3220_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___boxed(lean_object* v_head_3232_, lean_object* v_l0_3233_, lean_object* v_as_x27_3234_, lean_object* v_b_3235_){
_start:
{
lean_object* v_res_3236_; 
v_res_3236_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(v_head_3232_, v_l0_3233_, v_as_x27_3234_, v_b_3235_);
lean_dec(v_as_x27_3234_);
lean_dec_ref(v_head_3232_);
return v_res_3236_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7(lean_object* v_as_3237_, size_t v_i_3238_, size_t v_stop_3239_, lean_object* v_b_3240_){
_start:
{
uint8_t v___x_3241_; 
v___x_3241_ = lean_usize_dec_eq(v_i_3238_, v_stop_3239_);
if (v___x_3241_ == 0)
{
size_t v___x_3242_; size_t v___x_3243_; lean_object* v___x_3244_; lean_object* v___x_3245_; 
v___x_3242_ = ((size_t)1ULL);
v___x_3243_ = lean_usize_sub(v_i_3238_, v___x_3242_);
v___x_3244_ = lean_array_uget_borrowed(v_as_3237_, v___x_3243_);
lean_inc(v___x_3244_);
v___x_3245_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3245_, 0, v___x_3244_);
lean_ctor_set(v___x_3245_, 1, v_b_3240_);
v_i_3238_ = v___x_3243_;
v_b_3240_ = v___x_3245_;
goto _start;
}
else
{
return v_b_3240_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7___boxed(lean_object* v_as_3247_, lean_object* v_i_3248_, lean_object* v_stop_3249_, lean_object* v_b_3250_){
_start:
{
size_t v_i_boxed_3251_; size_t v_stop_boxed_3252_; lean_object* v_res_3253_; 
v_i_boxed_3251_ = lean_unbox_usize(v_i_3248_);
lean_dec(v_i_3248_);
v_stop_boxed_3252_ = lean_unbox_usize(v_stop_3249_);
lean_dec(v_stop_3249_);
v_res_3253_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7(v_as_3247_, v_i_boxed_3251_, v_stop_boxed_3252_, v_b_3250_);
lean_dec_ref(v_as_3247_);
return v_res_3253_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(lean_object* v_l_3254_, lean_object* v_a_3255_, lean_object* v_a_3256_, lean_object* v_a_3257_){
_start:
{
if (lean_obj_tag(v_a_3256_) == 0)
{
lean_dec_ref(v_a_3257_);
lean_inc(v_l_3254_);
return v_l_3254_;
}
else
{
lean_object* v_head_3258_; lean_object* v_tail_3259_; uint8_t v___x_3260_; 
v_head_3258_ = lean_ctor_get(v_a_3256_, 0);
lean_inc(v_head_3258_);
v_tail_3259_ = lean_ctor_get(v_a_3256_, 1);
lean_inc(v_tail_3259_);
lean_dec_ref_known(v_a_3256_, 2);
v___x_3260_ = lean_string_dec_eq(v_head_3258_, v_a_3255_);
if (v___x_3260_ == 0)
{
lean_object* v___x_3261_; 
v___x_3261_ = lean_array_push(v_a_3257_, v_head_3258_);
v_a_3256_ = v_tail_3259_;
v_a_3257_ = v___x_3261_;
goto _start;
}
else
{
lean_object* v___x_3263_; lean_object* v___x_3264_; uint8_t v___x_3265_; 
lean_dec(v_head_3258_);
v___x_3263_ = lean_array_get_size(v_a_3257_);
v___x_3264_ = lean_unsigned_to_nat(0u);
v___x_3265_ = lean_nat_dec_lt(v___x_3264_, v___x_3263_);
if (v___x_3265_ == 0)
{
lean_dec_ref(v_a_3257_);
return v_tail_3259_;
}
else
{
size_t v___x_3266_; size_t v___x_3267_; lean_object* v___x_3268_; 
v___x_3266_ = lean_usize_of_nat(v___x_3263_);
v___x_3267_ = ((size_t)0ULL);
v___x_3268_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7(v_a_3257_, v___x_3266_, v___x_3267_, v_tail_3259_);
lean_dec_ref(v_a_3257_);
return v___x_3268_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7___boxed(lean_object* v_l_3269_, lean_object* v_a_3270_, lean_object* v_a_3271_, lean_object* v_a_3272_){
_start:
{
lean_object* v_res_3273_; 
v_res_3273_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(v_l_3269_, v_a_3270_, v_a_3271_, v_a_3272_);
lean_dec_ref(v_a_3270_);
lean_dec(v_l_3269_);
return v_res_3273_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9(lean_object* v_head_3275_, lean_object* v_x_3276_){
_start:
{
if (lean_obj_tag(v_x_3276_) == 0)
{
return v_x_3276_;
}
else
{
lean_object* v_head_3277_; lean_object* v_tail_3278_; uint8_t v___y_3280_; lean_object* v___x_3282_; uint8_t v___x_3283_; 
v_head_3277_ = lean_ctor_get(v_x_3276_, 0);
v_tail_3278_ = lean_ctor_get(v_x_3276_, 1);
v___x_3282_ = ((lean_object*)(lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___closed__0));
v___x_3283_ = lean_string_dec_eq(v_head_3277_, v___x_3282_);
if (v___x_3283_ == 0)
{
lean_object* v___x_3284_; uint8_t v___x_3285_; 
v___x_3284_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3285_ = lean_string_dec_eq(v_head_3275_, v___x_3284_);
v___y_3280_ = v___x_3285_;
goto v___jp_3279_;
}
else
{
lean_object* v___x_3286_; uint8_t v___x_3287_; 
v___x_3286_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__12));
v___x_3287_ = lean_string_dec_eq(v_head_3275_, v___x_3286_);
v___y_3280_ = v___x_3287_;
goto v___jp_3279_;
}
v___jp_3279_:
{
if (v___y_3280_ == 0)
{
lean_inc_ref(v_x_3276_);
return v_x_3276_;
}
else
{
v_x_3276_ = v_tail_3278_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___boxed(lean_object* v_head_3288_, lean_object* v_x_3289_){
_start:
{
lean_object* v_res_3290_; 
v_res_3290_ = lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9(v_head_3288_, v_x_3289_);
lean_dec(v_x_3289_);
lean_dec_ref(v_head_3288_);
return v_res_3290_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8(lean_object* v_head_3291_, lean_object* v_l_3292_, lean_object* v_a_3293_, lean_object* v_a_3294_){
_start:
{
if (lean_obj_tag(v_a_3293_) == 0)
{
lean_dec_ref(v_a_3294_);
lean_inc(v_l_3292_);
return v_l_3292_;
}
else
{
lean_object* v_head_3295_; lean_object* v_tail_3296_; uint8_t v___y_3298_; lean_object* v___x_3302_; uint8_t v___x_3303_; 
v_head_3295_ = lean_ctor_get(v_a_3293_, 0);
lean_inc(v_head_3295_);
v_tail_3296_ = lean_ctor_get(v_a_3293_, 1);
lean_inc(v_tail_3296_);
lean_dec_ref_known(v_a_3293_, 2);
v___x_3302_ = ((lean_object*)(lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___closed__0));
v___x_3303_ = lean_string_dec_eq(v_head_3295_, v___x_3302_);
if (v___x_3303_ == 0)
{
lean_object* v___x_3304_; uint8_t v___x_3305_; 
v___x_3304_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3305_ = lean_string_dec_eq(v_head_3291_, v___x_3304_);
v___y_3298_ = v___x_3305_;
goto v___jp_3297_;
}
else
{
lean_object* v___x_3306_; uint8_t v___x_3307_; 
v___x_3306_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__12));
v___x_3307_ = lean_string_dec_eq(v_head_3291_, v___x_3306_);
v___y_3298_ = v___x_3307_;
goto v___jp_3297_;
}
v___jp_3297_:
{
if (v___y_3298_ == 0)
{
lean_object* v___x_3299_; 
lean_dec(v_tail_3296_);
lean_dec(v_head_3295_);
v___x_3299_ = lean_array_to_list(v_a_3294_);
return v___x_3299_;
}
else
{
lean_object* v___x_3300_; 
v___x_3300_ = lean_array_push(v_a_3294_, v_head_3295_);
v_a_3293_ = v_tail_3296_;
v_a_3294_ = v___x_3300_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8___boxed(lean_object* v_head_3308_, lean_object* v_l_3309_, lean_object* v_a_3310_, lean_object* v_a_3311_){
_start:
{
lean_object* v_res_3312_; 
v_res_3312_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8(v_head_3308_, v_l_3309_, v_a_3310_, v_a_3311_);
lean_dec(v_l_3309_);
lean_dec_ref(v_head_3308_);
return v_res_3312_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11(lean_object* v_id_3313_, lean_object* v_x_3314_){
_start:
{
if (lean_obj_tag(v_x_3314_) == 0)
{
lean_object* v___x_3315_; 
v___x_3315_ = lean_box(0);
return v___x_3315_;
}
else
{
lean_object* v_head_3316_; lean_object* v_tail_3317_; lean_object* v_id_3318_; uint8_t v___x_3319_; 
v_head_3316_ = lean_ctor_get(v_x_3314_, 0);
v_tail_3317_ = lean_ctor_get(v_x_3314_, 1);
v_id_3318_ = lean_ctor_get(v_head_3316_, 0);
v___x_3319_ = lean_string_dec_eq(v_id_3318_, v_id_3313_);
if (v___x_3319_ == 0)
{
v_x_3314_ = v_tail_3317_;
goto _start;
}
else
{
lean_object* v___x_3321_; 
lean_inc(v_head_3316_);
v___x_3321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3321_, 0, v_head_3316_);
return v___x_3321_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11___boxed(lean_object* v_id_3322_, lean_object* v_x_3323_){
_start:
{
lean_object* v_res_3324_; 
v_res_3324_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11(v_id_3322_, v_x_3323_);
lean_dec(v_x_3323_);
lean_dec_ref(v_id_3322_);
return v_res_3324_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10(lean_object* v_tail_3325_, lean_object* v_x_3326_){
_start:
{
if (lean_obj_tag(v_x_3326_) == 0)
{
uint8_t v___x_3327_; 
v___x_3327_ = 1;
return v___x_3327_;
}
else
{
lean_object* v_head_3328_; lean_object* v_tail_3329_; uint8_t v___x_3330_; 
v_head_3328_ = lean_ctor_get(v_x_3326_, 0);
v_tail_3329_ = lean_ctor_get(v_x_3326_, 1);
v___x_3330_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_3328_, v_tail_3325_);
if (v___x_3330_ == 0)
{
return v___x_3330_;
}
else
{
v_x_3326_ = v_tail_3329_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10___boxed(lean_object* v_tail_3332_, lean_object* v_x_3333_){
_start:
{
uint8_t v_res_3334_; lean_object* v_r_3335_; 
v_res_3334_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10(v_tail_3332_, v_x_3333_);
lean_dec(v_x_3333_);
lean_dec(v_tail_3332_);
v_r_3335_ = lean_box(v_res_3334_);
return v_r_3335_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloLine(lean_object* v_st_3346_, lean_object* v_l0_3347_){
_start:
{
lean_object* v_header_3349_; lean_object* v_lits_3350_; lean_object* v_alias_3351_; lean_object* v_owed_3352_; lean_object* v_errs_3353_; lean_object* v___y_3354_; lean_object* v___y_3355_; lean_object* v___y_3356_; lean_object* v___y_3357_; lean_object* v___y_3363_; lean_object* v___y_3364_; lean_object* v___y_3365_; lean_object* v___y_3366_; lean_object* v_st_3367_; lean_object* v___y_3410_; lean_object* v_st_3411_; lean_object* v___y_3428_; lean_object* v_what_3429_; lean_object* v_loose_3430_; lean_object* v___y_3431_; lean_object* v_st_3432_; lean_object* v___y_3438_; lean_object* v___y_3439_; lean_object* v___y_3440_; lean_object* v___y_3441_; lean_object* v_what_3442_; lean_object* v_loose_3443_; lean_object* v___y_3444_; lean_object* v___y_3445_; lean_object* v___y_3446_; lean_object* v___y_3447_; lean_object* v___y_3448_; lean_object* v___y_3451_; lean_object* v___y_3452_; lean_object* v___y_3453_; lean_object* v___y_3454_; lean_object* v___y_3455_; lean_object* v___y_3456_; lean_object* v___y_3457_; lean_object* v___y_3458_; lean_object* v___y_3459_; lean_object* v___y_3460_; lean_object* v___y_3461_; lean_object* v___y_3462_; lean_object* v___y_3463_; lean_object* v___y_3464_; lean_object* v___y_3465_; lean_object* v_header_3472_; lean_object* v_lits_3473_; lean_object* v_stack_3474_; lean_object* v_next_3475_; lean_object* v_alias_3476_; lean_object* v_owed_3477_; lean_object* v_errs_3478_; lean_object* v_l_3479_; lean_object* v_st_3481_; uint8_t v___x_3753_; 
v_header_3472_ = lean_ctor_get(v_st_3346_, 0);
v_lits_3473_ = lean_ctor_get(v_st_3346_, 1);
v_stack_3474_ = lean_ctor_get(v_st_3346_, 2);
v_next_3475_ = lean_ctor_get(v_st_3346_, 3);
v_alias_3476_ = lean_ctor_get(v_st_3346_, 4);
v_owed_3477_ = lean_ctor_get(v_st_3346_, 5);
v_errs_3478_ = lean_ctor_get(v_st_3346_, 6);
lean_inc(v_l0_3347_);
v_l_3479_ = lp_honk_x2dproof_Honk_Verify_noPos(v_l0_3347_);
v___x_3753_ = l_List_isEmpty___redArg(v_owed_3477_);
if (v___x_3753_ == 0)
{
if (lean_obj_tag(v_l_3479_) == 1)
{
lean_object* v_head_3754_; lean_object* v_tail_3755_; lean_object* v___x_3756_; uint8_t v___x_3757_; 
v_head_3754_ = lean_ctor_get(v_l_3479_, 0);
lean_inc(v_head_3754_);
v_tail_3755_ = lean_ctor_get(v_l_3479_, 1);
lean_inc(v_tail_3755_);
v___x_3756_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__16));
v___x_3757_ = lean_string_dec_eq(v_head_3754_, v___x_3756_);
lean_dec(v_head_3754_);
if (v___x_3757_ == 0)
{
lean_dec(v_tail_3755_);
goto v___jp_3735_;
}
else
{
if (lean_obj_tag(v_tail_3755_) == 1)
{
lean_object* v_tail_3758_; lean_object* v_id_3759_; lean_object* v_header_3761_; lean_object* v_lits_3762_; lean_object* v_stack_3763_; lean_object* v_next_3764_; lean_object* v_alias_3765_; lean_object* v_owed_3766_; lean_object* v_errs_3767_; lean_object* v_st_3773_; lean_object* v___y_3782_; lean_object* v___x_3789_; 
v_tail_3758_ = lean_ctor_get(v_tail_3755_, 1);
lean_inc(v_tail_3758_);
lean_dec_ref_known(v_tail_3755_, 2);
v_id_3759_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l0_3347_);
v___x_3789_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11(v_id_3759_, v_lits_3473_);
if (lean_obj_tag(v___x_3789_) == 0)
{
lean_object* v___x_3790_; 
v___x_3790_ = lean_box(0);
v___y_3782_ = v___x_3790_;
goto v___jp_3781_;
}
else
{
lean_object* v_val_3791_; lean_object* v_muts_3792_; 
v_val_3791_ = lean_ctor_get(v___x_3789_, 0);
lean_inc(v_val_3791_);
lean_dec_ref_known(v___x_3789_, 1);
v_muts_3792_ = lean_ctor_get(v_val_3791_, 2);
lean_inc(v_muts_3792_);
lean_dec(v_val_3791_);
v___y_3782_ = v_muts_3792_;
goto v___jp_3781_;
}
v___jp_3760_:
{
lean_object* v___x_3768_; lean_object* v___x_3769_; lean_object* v_st_3770_; uint8_t v___x_3771_; 
v___x_3768_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_owed_3766_);
v___x_3769_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(v_owed_3766_, v_id_3759_, v_owed_3766_, v___x_3768_);
lean_dec_ref(v_id_3759_);
lean_dec(v_owed_3766_);
lean_inc(v___x_3769_);
v_st_3770_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_st_3770_, 0, v_header_3761_);
lean_ctor_set(v_st_3770_, 1, v_lits_3762_);
lean_ctor_set(v_st_3770_, 2, v_stack_3763_);
lean_ctor_set(v_st_3770_, 3, v_next_3764_);
lean_ctor_set(v_st_3770_, 4, v_alias_3765_);
lean_ctor_set(v_st_3770_, 5, v___x_3769_);
lean_ctor_set(v_st_3770_, 6, v_errs_3767_);
v___x_3771_ = l_List_isEmpty___redArg(v___x_3769_);
lean_dec(v___x_3769_);
if (v___x_3771_ == 0)
{
v_st_3481_ = v_st_3770_;
goto v___jp_3480_;
}
else
{
lean_dec_ref_known(v_l_3479_, 2);
lean_dec(v_l0_3347_);
return v_st_3770_;
}
}
v___jp_3772_:
{
lean_object* v_header_3774_; lean_object* v_lits_3775_; lean_object* v_stack_3776_; lean_object* v_next_3777_; lean_object* v_alias_3778_; lean_object* v_owed_3779_; lean_object* v_errs_3780_; 
v_header_3774_ = lean_ctor_get(v_st_3773_, 0);
lean_inc_ref(v_header_3774_);
v_lits_3775_ = lean_ctor_get(v_st_3773_, 1);
lean_inc(v_lits_3775_);
v_stack_3776_ = lean_ctor_get(v_st_3773_, 2);
lean_inc(v_stack_3776_);
v_next_3777_ = lean_ctor_get(v_st_3773_, 3);
lean_inc_ref(v_next_3777_);
v_alias_3778_ = lean_ctor_get(v_st_3773_, 4);
lean_inc(v_alias_3778_);
v_owed_3779_ = lean_ctor_get(v_st_3773_, 5);
lean_inc(v_owed_3779_);
v_errs_3780_ = lean_ctor_get(v_st_3773_, 6);
lean_inc(v_errs_3780_);
lean_dec_ref(v_st_3773_);
v_header_3761_ = v_header_3774_;
v_lits_3762_ = v_lits_3775_;
v_stack_3763_ = v_stack_3776_;
v_next_3764_ = v_next_3777_;
v_alias_3765_ = v_alias_3778_;
v_owed_3766_ = v_owed_3779_;
v_errs_3767_ = v_errs_3780_;
goto v___jp_3760_;
}
v___jp_3781_:
{
uint8_t v___x_3783_; 
v___x_3783_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_id_3759_, v_owed_3477_);
if (v___x_3783_ == 0)
{
lean_object* v___x_3784_; lean_object* v_st_3785_; 
lean_dec(v___y_3782_);
lean_dec(v_tail_3758_);
v___x_3784_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__6));
lean_inc(v_l0_3347_);
v_st_3785_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3346_, v_l0_3347_, v___x_3784_);
v_st_3773_ = v_st_3785_;
goto v___jp_3772_;
}
else
{
uint8_t v___x_3786_; 
v___x_3786_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10(v_tail_3758_, v___y_3782_);
lean_dec(v___y_3782_);
lean_dec(v_tail_3758_);
if (v___x_3786_ == 0)
{
lean_object* v___x_3787_; lean_object* v_st_3788_; 
v___x_3787_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__7));
lean_inc(v_l0_3347_);
v_st_3788_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3346_, v_l0_3347_, v___x_3787_);
v_st_3773_ = v_st_3788_;
goto v___jp_3772_;
}
else
{
lean_inc(v_errs_3478_);
lean_inc(v_owed_3477_);
lean_inc(v_alias_3476_);
lean_inc_ref(v_next_3475_);
lean_inc(v_stack_3474_);
lean_inc(v_lits_3473_);
lean_inc_ref(v_header_3472_);
lean_dec_ref(v_st_3346_);
v_header_3761_ = v_header_3472_;
v_lits_3762_ = v_lits_3473_;
v_stack_3763_ = v_stack_3474_;
v_next_3764_ = v_next_3475_;
v_alias_3765_ = v_alias_3476_;
v_owed_3766_ = v_owed_3477_;
v_errs_3767_ = v_errs_3478_;
goto v___jp_3760_;
}
}
}
}
else
{
lean_dec(v_tail_3755_);
goto v___jp_3735_;
}
}
}
else
{
goto v___jp_3735_;
}
}
else
{
v_st_3481_ = v_st_3346_;
goto v___jp_3480_;
}
v___jp_3348_:
{
lean_object* v___x_3358_; lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3361_; 
v___x_3358_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3358_, 0, v___y_3355_);
lean_ctor_set(v___x_3358_, 1, v_lits_3350_);
v___x_3359_ = lean_box(0);
lean_inc_ref(v___y_3354_);
v___x_3360_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3360_, 0, v___y_3354_);
lean_ctor_set(v___x_3360_, 1, v___y_3356_);
lean_ctor_set(v___x_3360_, 2, v___x_3359_);
lean_ctor_set(v___x_3360_, 3, v___x_3359_);
lean_ctor_set(v___x_3360_, 4, v___x_3359_);
v___x_3361_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_3361_, 0, v_header_3349_);
lean_ctor_set(v___x_3361_, 1, v___x_3358_);
lean_ctor_set(v___x_3361_, 2, v___y_3357_);
lean_ctor_set(v___x_3361_, 3, v___x_3360_);
lean_ctor_set(v___x_3361_, 4, v_alias_3351_);
lean_ctor_set(v___x_3361_, 5, v_owed_3352_);
lean_ctor_set(v___x_3361_, 6, v_errs_3353_);
return v___x_3361_;
}
v___jp_3362_:
{
lean_object* v___x_3368_; lean_object* v___x_3369_; lean_object* v_header_3370_; lean_object* v_lits_3371_; lean_object* v_stack_3372_; lean_object* v_alias_3373_; lean_object* v_owed_3374_; lean_object* v_errs_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; 
v___x_3368_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v___y_3363_);
v___x_3369_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8(v___y_3365_, v___y_3363_, v___y_3363_, v___x_3368_);
v_header_3370_ = lean_ctor_get(v_st_3367_, 0);
lean_inc_ref(v_header_3370_);
v_lits_3371_ = lean_ctor_get(v_st_3367_, 1);
lean_inc(v_lits_3371_);
v_stack_3372_ = lean_ctor_get(v_st_3367_, 2);
lean_inc(v_stack_3372_);
v_alias_3373_ = lean_ctor_get(v_st_3367_, 4);
lean_inc(v_alias_3373_);
v_owed_3374_ = lean_ctor_get(v_st_3367_, 5);
lean_inc(v_owed_3374_);
v_errs_3375_ = lean_ctor_get(v_st_3367_, 6);
lean_inc(v_errs_3375_);
lean_dec_ref(v_st_3367_);
v___x_3376_ = lean_unsigned_to_nat(1u);
v___x_3377_ = lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9(v___y_3365_, v___y_3363_);
lean_dec(v___y_3363_);
lean_dec_ref(v___y_3365_);
v___x_3378_ = l_List_drop___redArg(v___x_3376_, v___x_3377_);
lean_dec(v___x_3377_);
lean_inc(v___x_3369_);
lean_inc_ref(v___y_3366_);
v___x_3379_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3379_, 0, v___y_3366_);
lean_ctor_set(v___x_3379_, 1, v___x_3369_);
lean_ctor_set(v___x_3379_, 2, v___x_3378_);
if (lean_obj_tag(v_stack_3372_) == 0)
{
lean_dec(v___x_3369_);
lean_dec(v_l0_3347_);
v_header_3349_ = v_header_3370_;
v_lits_3350_ = v_lits_3371_;
v_alias_3351_ = v_alias_3373_;
v_owed_3352_ = v_owed_3374_;
v_errs_3353_ = v_errs_3375_;
v___y_3354_ = v___y_3364_;
v___y_3355_ = v___x_3379_;
v___y_3356_ = v___y_3366_;
v___y_3357_ = v_stack_3372_;
goto v___jp_3348_;
}
else
{
lean_object* v_head_3380_; lean_object* v_tail_3381_; lean_object* v_what_3382_; lean_object* v_id_3383_; lean_object* v_caps_3384_; lean_object* v_lent_3385_; lean_object* v_loose_3386_; lean_object* v___x_3388_; uint8_t v_isShared_3389_; uint8_t v_isSharedCheck_3408_; 
v_head_3380_ = lean_ctor_get(v_stack_3372_, 0);
lean_inc(v_head_3380_);
v_tail_3381_ = lean_ctor_get(v_stack_3372_, 1);
v_what_3382_ = lean_ctor_get(v_head_3380_, 0);
v_id_3383_ = lean_ctor_get(v_head_3380_, 1);
v_caps_3384_ = lean_ctor_get(v_head_3380_, 2);
v_lent_3385_ = lean_ctor_get(v_head_3380_, 3);
v_loose_3386_ = lean_ctor_get(v_head_3380_, 4);
v_isSharedCheck_3408_ = !lean_is_exclusive(v_head_3380_);
if (v_isSharedCheck_3408_ == 0)
{
v___x_3388_ = v_head_3380_;
v_isShared_3389_ = v_isSharedCheck_3408_;
goto v_resetjp_3387_;
}
else
{
lean_inc(v_loose_3386_);
lean_inc(v_lent_3385_);
lean_inc(v_caps_3384_);
lean_inc(v_id_3383_);
lean_inc(v_what_3382_);
lean_dec(v_head_3380_);
v___x_3388_ = lean_box(0);
v_isShared_3389_ = v_isSharedCheck_3408_;
goto v_resetjp_3387_;
}
v_resetjp_3387_:
{
lean_object* v___x_3390_; uint8_t v___x_3391_; 
v___x_3390_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__8));
v___x_3391_ = lean_string_dec_eq(v_what_3382_, v___x_3390_);
if (v___x_3391_ == 0)
{
lean_del_object(v___x_3388_);
lean_dec(v_loose_3386_);
lean_dec(v_lent_3385_);
lean_dec(v_caps_3384_);
lean_dec_ref(v_id_3383_);
lean_dec_ref(v_what_3382_);
lean_dec(v___x_3369_);
lean_dec(v_l0_3347_);
v_header_3349_ = v_header_3370_;
v_lits_3350_ = v_lits_3371_;
v_alias_3351_ = v_alias_3373_;
v_owed_3352_ = v_owed_3374_;
v_errs_3353_ = v_errs_3375_;
v___y_3354_ = v___y_3364_;
v___y_3355_ = v___x_3379_;
v___y_3356_ = v___y_3366_;
v___y_3357_ = v_stack_3372_;
goto v___jp_3348_;
}
else
{
uint8_t v___x_3392_; 
v___x_3392_ = l_List_isEmpty___redArg(v___x_3369_);
lean_dec(v___x_3369_);
if (v___x_3392_ == 0)
{
lean_object* v___x_3393_; uint8_t v___x_3394_; 
v___x_3393_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__0));
v___x_3394_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v___x_3393_, v_l0_3347_);
lean_dec(v_l0_3347_);
if (v___x_3394_ == 0)
{
lean_object* v___x_3396_; uint8_t v_isShared_3397_; uint8_t v_isSharedCheck_3405_; 
lean_inc(v_tail_3381_);
v_isSharedCheck_3405_ = !lean_is_exclusive(v_stack_3372_);
if (v_isSharedCheck_3405_ == 0)
{
lean_object* v_unused_3406_; lean_object* v_unused_3407_; 
v_unused_3406_ = lean_ctor_get(v_stack_3372_, 1);
lean_dec(v_unused_3406_);
v_unused_3407_ = lean_ctor_get(v_stack_3372_, 0);
lean_dec(v_unused_3407_);
v___x_3396_ = v_stack_3372_;
v_isShared_3397_ = v_isSharedCheck_3405_;
goto v_resetjp_3395_;
}
else
{
lean_dec(v_stack_3372_);
v___x_3396_ = lean_box(0);
v_isShared_3397_ = v_isSharedCheck_3405_;
goto v_resetjp_3395_;
}
v_resetjp_3395_:
{
lean_object* v___x_3399_; 
lean_inc_ref(v___y_3366_);
if (v_isShared_3397_ == 0)
{
lean_ctor_set(v___x_3396_, 1, v_loose_3386_);
lean_ctor_set(v___x_3396_, 0, v___y_3366_);
v___x_3399_ = v___x_3396_;
goto v_reusejp_3398_;
}
else
{
lean_object* v_reuseFailAlloc_3404_; 
v_reuseFailAlloc_3404_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3404_, 0, v___y_3366_);
lean_ctor_set(v_reuseFailAlloc_3404_, 1, v_loose_3386_);
v___x_3399_ = v_reuseFailAlloc_3404_;
goto v_reusejp_3398_;
}
v_reusejp_3398_:
{
lean_object* v___x_3401_; 
if (v_isShared_3389_ == 0)
{
lean_ctor_set(v___x_3388_, 4, v___x_3399_);
v___x_3401_ = v___x_3388_;
goto v_reusejp_3400_;
}
else
{
lean_object* v_reuseFailAlloc_3403_; 
v_reuseFailAlloc_3403_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3403_, 0, v_what_3382_);
lean_ctor_set(v_reuseFailAlloc_3403_, 1, v_id_3383_);
lean_ctor_set(v_reuseFailAlloc_3403_, 2, v_caps_3384_);
lean_ctor_set(v_reuseFailAlloc_3403_, 3, v_lent_3385_);
lean_ctor_set(v_reuseFailAlloc_3403_, 4, v___x_3399_);
v___x_3401_ = v_reuseFailAlloc_3403_;
goto v_reusejp_3400_;
}
v_reusejp_3400_:
{
lean_object* v___x_3402_; 
v___x_3402_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3402_, 0, v___x_3401_);
lean_ctor_set(v___x_3402_, 1, v_tail_3381_);
v_header_3349_ = v_header_3370_;
v_lits_3350_ = v_lits_3371_;
v_alias_3351_ = v_alias_3373_;
v_owed_3352_ = v_owed_3374_;
v_errs_3353_ = v_errs_3375_;
v___y_3354_ = v___y_3364_;
v___y_3355_ = v___x_3379_;
v___y_3356_ = v___y_3366_;
v___y_3357_ = v___x_3402_;
goto v___jp_3348_;
}
}
}
}
else
{
lean_del_object(v___x_3388_);
lean_dec(v_loose_3386_);
lean_dec(v_lent_3385_);
lean_dec(v_caps_3384_);
lean_dec_ref(v_id_3383_);
lean_dec_ref(v_what_3382_);
v_header_3349_ = v_header_3370_;
v_lits_3350_ = v_lits_3371_;
v_alias_3351_ = v_alias_3373_;
v_owed_3352_ = v_owed_3374_;
v_errs_3353_ = v_errs_3375_;
v___y_3354_ = v___y_3364_;
v___y_3355_ = v___x_3379_;
v___y_3356_ = v___y_3366_;
v___y_3357_ = v_stack_3372_;
goto v___jp_3348_;
}
}
else
{
lean_del_object(v___x_3388_);
lean_dec(v_loose_3386_);
lean_dec(v_lent_3385_);
lean_dec(v_caps_3384_);
lean_dec_ref(v_id_3383_);
lean_dec_ref(v_what_3382_);
lean_dec(v_l0_3347_);
v_header_3349_ = v_header_3370_;
v_lits_3350_ = v_lits_3371_;
v_alias_3351_ = v_alias_3373_;
v_owed_3352_ = v_owed_3374_;
v_errs_3353_ = v_errs_3375_;
v___y_3354_ = v___y_3364_;
v___y_3355_ = v___x_3379_;
v___y_3356_ = v___y_3366_;
v___y_3357_ = v_stack_3372_;
goto v___jp_3348_;
}
}
}
}
}
v___jp_3409_:
{
lean_object* v_header_3412_; lean_object* v_lits_3413_; lean_object* v_stack_3414_; lean_object* v_next_3415_; lean_object* v_alias_3416_; lean_object* v_errs_3417_; lean_object* v___x_3419_; uint8_t v_isShared_3420_; uint8_t v_isSharedCheck_3425_; 
v_header_3412_ = lean_ctor_get(v_st_3411_, 0);
v_lits_3413_ = lean_ctor_get(v_st_3411_, 1);
v_stack_3414_ = lean_ctor_get(v_st_3411_, 2);
v_next_3415_ = lean_ctor_get(v_st_3411_, 3);
v_alias_3416_ = lean_ctor_get(v_st_3411_, 4);
v_errs_3417_ = lean_ctor_get(v_st_3411_, 6);
v_isSharedCheck_3425_ = !lean_is_exclusive(v_st_3411_);
if (v_isSharedCheck_3425_ == 0)
{
lean_object* v_unused_3426_; 
v_unused_3426_ = lean_ctor_get(v_st_3411_, 5);
lean_dec(v_unused_3426_);
v___x_3419_ = v_st_3411_;
v_isShared_3420_ = v_isSharedCheck_3425_;
goto v_resetjp_3418_;
}
else
{
lean_inc(v_errs_3417_);
lean_inc(v_alias_3416_);
lean_inc(v_next_3415_);
lean_inc(v_stack_3414_);
lean_inc(v_lits_3413_);
lean_inc(v_header_3412_);
lean_dec(v_st_3411_);
v___x_3419_ = lean_box(0);
v_isShared_3420_ = v_isSharedCheck_3425_;
goto v_resetjp_3418_;
}
v_resetjp_3418_:
{
lean_object* v_lent_3421_; lean_object* v___x_3423_; 
v_lent_3421_ = lean_ctor_get(v___y_3410_, 3);
lean_inc(v_lent_3421_);
lean_dec_ref(v___y_3410_);
if (v_isShared_3420_ == 0)
{
lean_ctor_set(v___x_3419_, 5, v_lent_3421_);
v___x_3423_ = v___x_3419_;
goto v_reusejp_3422_;
}
else
{
lean_object* v_reuseFailAlloc_3424_; 
v_reuseFailAlloc_3424_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3424_, 0, v_header_3412_);
lean_ctor_set(v_reuseFailAlloc_3424_, 1, v_lits_3413_);
lean_ctor_set(v_reuseFailAlloc_3424_, 2, v_stack_3414_);
lean_ctor_set(v_reuseFailAlloc_3424_, 3, v_next_3415_);
lean_ctor_set(v_reuseFailAlloc_3424_, 4, v_alias_3416_);
lean_ctor_set(v_reuseFailAlloc_3424_, 5, v_lent_3421_);
lean_ctor_set(v_reuseFailAlloc_3424_, 6, v_errs_3417_);
v___x_3423_ = v_reuseFailAlloc_3424_;
goto v_reusejp_3422_;
}
v_reusejp_3422_:
{
return v___x_3423_;
}
}
}
v___jp_3427_:
{
uint8_t v___x_3433_; 
v___x_3433_ = lean_string_dec_eq(v_what_3429_, v___y_3431_);
lean_dec_ref(v_what_3429_);
if (v___x_3433_ == 0)
{
lean_dec(v_loose_3430_);
lean_dec_ref(v___y_3428_);
lean_dec(v_l0_3347_);
return v_st_3432_;
}
else
{
uint8_t v___x_3434_; 
v___x_3434_ = l_List_isEmpty___redArg(v_loose_3430_);
lean_dec(v_loose_3430_);
if (v___x_3434_ == 0)
{
lean_object* v___x_3435_; lean_object* v___x_3436_; 
v___x_3435_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__1));
v___x_3436_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3432_, v_l0_3347_, v___x_3435_);
v___y_3410_ = v___y_3428_;
v_st_3411_ = v___x_3436_;
goto v___jp_3409_;
}
else
{
lean_dec(v_l0_3347_);
v___y_3410_ = v___y_3428_;
v_st_3411_ = v_st_3432_;
goto v___jp_3409_;
}
}
}
v___jp_3437_:
{
lean_object* v___x_3449_; 
v___x_3449_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_3449_, 0, v___y_3438_);
lean_ctor_set(v___x_3449_, 1, v___y_3440_);
lean_ctor_set(v___x_3449_, 2, v___y_3448_);
lean_ctor_set(v___x_3449_, 3, v___y_3446_);
lean_ctor_set(v___x_3449_, 4, v___y_3444_);
lean_ctor_set(v___x_3449_, 5, v___y_3445_);
lean_ctor_set(v___x_3449_, 6, v___y_3439_);
v___y_3428_ = v___y_3441_;
v_what_3429_ = v_what_3442_;
v_loose_3430_ = v_loose_3443_;
v___y_3431_ = v___y_3447_;
v_st_3432_ = v___x_3449_;
goto v___jp_3427_;
}
v___jp_3450_:
{
lean_object* v___x_3466_; lean_object* v___x_3467_; lean_object* v_what_3468_; lean_object* v_loose_3469_; lean_object* v___x_3470_; lean_object* v___x_3471_; 
v___x_3466_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v___y_3460_);
v___x_3467_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(v___y_3460_, v___y_3451_, v___y_3460_, v___x_3466_);
lean_dec_ref(v___y_3451_);
lean_dec(v___y_3460_);
v_what_3468_ = lean_ctor_get(v___y_3456_, 0);
lean_inc_ref(v_what_3468_);
v_loose_3469_ = lean_ctor_get(v___y_3456_, 4);
lean_inc(v_loose_3469_);
v___x_3470_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3470_, 0, v___y_3459_);
lean_ctor_set(v___x_3470_, 1, v___y_3464_);
lean_ctor_set(v___x_3470_, 2, v___y_3452_);
lean_ctor_set(v___x_3470_, 3, v___y_3465_);
lean_ctor_set(v___x_3470_, 4, v___x_3467_);
v___x_3471_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3471_, 0, v___x_3470_);
lean_ctor_set(v___x_3471_, 1, v___y_3455_);
v___y_3438_ = v___y_3453_;
v___y_3439_ = v___y_3454_;
v___y_3440_ = v___y_3461_;
v___y_3441_ = v___y_3456_;
v_what_3442_ = v_what_3468_;
v_loose_3443_ = v_loose_3469_;
v___y_3444_ = v___y_3457_;
v___y_3445_ = v___y_3462_;
v___y_3446_ = v___y_3458_;
v___y_3447_ = v___y_3463_;
v___y_3448_ = v___x_3471_;
goto v___jp_3437_;
}
v___jp_3480_:
{
lean_object* v___x_3482_; lean_object* v___x_3483_; 
lean_inc(v_l_3479_);
v___x_3482_ = lp_honk_x2dproof_Honk_Verify_changedSyms(v_l_3479_);
lean_inc(v_l0_3347_);
v___x_3483_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(v_l0_3347_, v___x_3482_, v_st_3481_);
lean_dec(v___x_3482_);
if (lean_obj_tag(v_l_3479_) == 1)
{
lean_object* v_head_3484_; lean_object* v_tail_3485_; lean_object* v___x_3487_; uint8_t v_isShared_3488_; uint8_t v_isSharedCheck_3734_; 
v_head_3484_ = lean_ctor_get(v_l_3479_, 0);
v_tail_3485_ = lean_ctor_get(v_l_3479_, 1);
v_isSharedCheck_3734_ = !lean_is_exclusive(v_l_3479_);
if (v_isSharedCheck_3734_ == 0)
{
v___x_3487_ = v_l_3479_;
v_isShared_3488_ = v_isSharedCheck_3734_;
goto v_resetjp_3486_;
}
else
{
lean_inc(v_tail_3485_);
lean_inc(v_head_3484_);
lean_dec(v_l_3479_);
v___x_3487_ = lean_box(0);
v_isShared_3488_ = v_isSharedCheck_3734_;
goto v_resetjp_3486_;
}
v_resetjp_3486_:
{
lean_object* v___x_3489_; uint8_t v___x_3490_; 
v___x_3489_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__7));
v___x_3490_ = lean_string_dec_eq(v_head_3484_, v___x_3489_);
if (v___x_3490_ == 0)
{
lean_object* v___x_3491_; uint8_t v___x_3492_; 
v___x_3491_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__12));
v___x_3492_ = lean_string_dec_eq(v_head_3484_, v___x_3491_);
if (v___x_3492_ == 0)
{
lean_object* v___x_3493_; uint8_t v___x_3494_; 
v___x_3493_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3494_ = lean_string_dec_eq(v_head_3484_, v___x_3493_);
if (v___x_3494_ == 0)
{
lean_object* v___x_3495_; uint8_t v___x_3496_; 
v___x_3495_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__1));
v___x_3496_ = lean_string_dec_eq(v_head_3484_, v___x_3495_);
if (v___x_3496_ == 0)
{
lean_object* v___x_3497_; uint8_t v___x_3498_; 
v___x_3497_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_changedSyms___closed__1));
v___x_3498_ = lean_string_dec_eq(v_head_3484_, v___x_3497_);
if (v___x_3498_ == 0)
{
lean_object* v___x_3499_; uint8_t v___x_3500_; 
v___x_3499_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__8));
v___x_3500_ = lean_string_dec_eq(v_head_3484_, v___x_3499_);
if (v___x_3500_ == 0)
{
lean_object* v___x_3501_; uint8_t v___x_3502_; 
v___x_3501_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__9));
v___x_3502_ = lean_string_dec_eq(v_head_3484_, v___x_3501_);
if (v___x_3502_ == 0)
{
lean_object* v___x_3503_; uint8_t v___x_3504_; 
lean_del_object(v___x_3487_);
v___x_3503_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__10));
v___x_3504_ = lean_string_dec_eq(v_head_3484_, v___x_3503_);
lean_dec(v_head_3484_);
if (v___x_3504_ == 0)
{
lean_dec(v_tail_3485_);
lean_dec(v_l0_3347_);
return v___x_3483_;
}
else
{
if (lean_obj_tag(v_tail_3485_) == 0)
{
lean_object* v_stack_3505_; 
v_stack_3505_ = lean_ctor_get(v___x_3483_, 2);
lean_inc(v_stack_3505_);
if (lean_obj_tag(v_stack_3505_) == 0)
{
lean_dec(v_l0_3347_);
return v___x_3483_;
}
else
{
lean_object* v_head_3506_; lean_object* v_header_3507_; lean_object* v_lits_3508_; lean_object* v_next_3509_; lean_object* v_alias_3510_; lean_object* v_owed_3511_; lean_object* v_errs_3512_; lean_object* v___x_3514_; uint8_t v_isShared_3515_; uint8_t v_isSharedCheck_3561_; 
v_head_3506_ = lean_ctor_get(v_stack_3505_, 0);
lean_inc(v_head_3506_);
v_header_3507_ = lean_ctor_get(v___x_3483_, 0);
v_lits_3508_ = lean_ctor_get(v___x_3483_, 1);
v_next_3509_ = lean_ctor_get(v___x_3483_, 3);
v_alias_3510_ = lean_ctor_get(v___x_3483_, 4);
v_owed_3511_ = lean_ctor_get(v___x_3483_, 5);
v_errs_3512_ = lean_ctor_get(v___x_3483_, 6);
v_isSharedCheck_3561_ = !lean_is_exclusive(v___x_3483_);
if (v_isSharedCheck_3561_ == 0)
{
lean_object* v_unused_3562_; 
v_unused_3562_ = lean_ctor_get(v___x_3483_, 2);
lean_dec(v_unused_3562_);
v___x_3514_ = v___x_3483_;
v_isShared_3515_ = v_isSharedCheck_3561_;
goto v_resetjp_3513_;
}
else
{
lean_inc(v_errs_3512_);
lean_inc(v_owed_3511_);
lean_inc(v_alias_3510_);
lean_inc(v_next_3509_);
lean_inc(v_lits_3508_);
lean_inc(v_header_3507_);
lean_dec(v___x_3483_);
v___x_3514_ = lean_box(0);
v_isShared_3515_ = v_isSharedCheck_3561_;
goto v_resetjp_3513_;
}
v_resetjp_3513_:
{
lean_object* v_tail_3516_; lean_object* v_what_3517_; lean_object* v_id_3518_; lean_object* v_loose_3519_; lean_object* v___x_3521_; 
v_tail_3516_ = lean_ctor_get(v_stack_3505_, 1);
lean_inc(v_tail_3516_);
lean_dec_ref_known(v_stack_3505_, 2);
v_what_3517_ = lean_ctor_get(v_head_3506_, 0);
v_id_3518_ = lean_ctor_get(v_head_3506_, 1);
v_loose_3519_ = lean_ctor_get(v_head_3506_, 4);
lean_inc(v_lits_3508_);
if (v_isShared_3515_ == 0)
{
lean_ctor_set(v___x_3514_, 2, v_tail_3516_);
v___x_3521_ = v___x_3514_;
goto v_reusejp_3520_;
}
else
{
lean_object* v_reuseFailAlloc_3560_; 
v_reuseFailAlloc_3560_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3560_, 0, v_header_3507_);
lean_ctor_set(v_reuseFailAlloc_3560_, 1, v_lits_3508_);
lean_ctor_set(v_reuseFailAlloc_3560_, 2, v_tail_3516_);
lean_ctor_set(v_reuseFailAlloc_3560_, 3, v_next_3509_);
lean_ctor_set(v_reuseFailAlloc_3560_, 4, v_alias_3510_);
lean_ctor_set(v_reuseFailAlloc_3560_, 5, v_owed_3511_);
lean_ctor_set(v_reuseFailAlloc_3560_, 6, v_errs_3512_);
v___x_3521_ = v_reuseFailAlloc_3560_;
goto v_reusejp_3520_;
}
v_reusejp_3520_:
{
uint8_t v___x_3522_; 
v___x_3522_ = lean_string_dec_eq(v_what_3517_, v___x_3495_);
if (v___x_3522_ == 0)
{
lean_inc(v_loose_3519_);
lean_inc_ref(v_what_3517_);
lean_dec(v_lits_3508_);
v___y_3428_ = v_head_3506_;
v_what_3429_ = v_what_3517_;
v_loose_3430_ = v_loose_3519_;
v___y_3431_ = v___x_3499_;
v_st_3432_ = v___x_3521_;
goto v___jp_3427_;
}
else
{
lean_object* v___x_3523_; 
v___x_3523_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(v_head_3506_, v_lits_3508_);
lean_dec(v_lits_3508_);
if (lean_obj_tag(v___x_3523_) == 0)
{
lean_object* v___x_3524_; lean_object* v___x_3525_; 
lean_inc(v_loose_3519_);
lean_inc_ref(v_what_3517_);
v___x_3524_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__2));
lean_inc(v_l0_3347_);
v___x_3525_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v___x_3521_, v_l0_3347_, v___x_3524_);
v___y_3428_ = v_head_3506_;
v_what_3429_ = v_what_3517_;
v_loose_3430_ = v_loose_3519_;
v___y_3431_ = v___x_3499_;
v_st_3432_ = v___x_3525_;
goto v___jp_3427_;
}
else
{
lean_object* v_val_3526_; lean_object* v_caps_3527_; lean_object* v_muts_3528_; lean_object* v___x_3529_; lean_object* v___x_3530_; lean_object* v_stack_3531_; 
v_val_3526_ = lean_ctor_get(v___x_3523_, 0);
lean_inc(v_val_3526_);
lean_dec_ref_known(v___x_3523_, 1);
v_caps_3527_ = lean_ctor_get(v_val_3526_, 1);
lean_inc(v_caps_3527_);
v_muts_3528_ = lean_ctor_get(v_val_3526_, 2);
lean_inc(v_muts_3528_);
lean_dec(v_val_3526_);
lean_inc_n(v_l0_3347_, 2);
v___x_3529_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(v_head_3506_, v_l0_3347_, v_muts_3528_, v___x_3521_);
v___x_3530_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(v_head_3506_, v_l0_3347_, v_caps_3527_, v___x_3529_);
lean_dec(v_caps_3527_);
v_stack_3531_ = lean_ctor_get(v___x_3530_, 2);
lean_inc(v_stack_3531_);
if (lean_obj_tag(v_stack_3531_) == 0)
{
lean_object* v_header_3532_; lean_object* v_lits_3533_; lean_object* v_next_3534_; lean_object* v_alias_3535_; lean_object* v_owed_3536_; lean_object* v_errs_3537_; 
lean_inc(v_loose_3519_);
lean_inc_ref(v_what_3517_);
lean_dec(v_muts_3528_);
v_header_3532_ = lean_ctor_get(v___x_3530_, 0);
lean_inc_ref(v_header_3532_);
v_lits_3533_ = lean_ctor_get(v___x_3530_, 1);
lean_inc(v_lits_3533_);
v_next_3534_ = lean_ctor_get(v___x_3530_, 3);
lean_inc_ref(v_next_3534_);
v_alias_3535_ = lean_ctor_get(v___x_3530_, 4);
lean_inc(v_alias_3535_);
v_owed_3536_ = lean_ctor_get(v___x_3530_, 5);
lean_inc(v_owed_3536_);
v_errs_3537_ = lean_ctor_get(v___x_3530_, 6);
lean_inc(v_errs_3537_);
lean_dec_ref(v___x_3530_);
v___y_3438_ = v_header_3532_;
v___y_3439_ = v_errs_3537_;
v___y_3440_ = v_lits_3533_;
v___y_3441_ = v_head_3506_;
v_what_3442_ = v_what_3517_;
v_loose_3443_ = v_loose_3519_;
v___y_3444_ = v_alias_3535_;
v___y_3445_ = v_owed_3536_;
v___y_3446_ = v_next_3534_;
v___y_3447_ = v___x_3499_;
v___y_3448_ = v_stack_3531_;
goto v___jp_3437_;
}
else
{
lean_object* v_head_3538_; lean_object* v_header_3539_; lean_object* v_lits_3540_; lean_object* v_next_3541_; lean_object* v_alias_3542_; lean_object* v_owed_3543_; lean_object* v_errs_3544_; lean_object* v_tail_3545_; lean_object* v___x_3547_; uint8_t v_isShared_3548_; uint8_t v_isSharedCheck_3558_; 
lean_inc_ref(v_id_3518_);
v_head_3538_ = lean_ctor_get(v_stack_3531_, 0);
lean_inc(v_head_3538_);
v_header_3539_ = lean_ctor_get(v___x_3530_, 0);
lean_inc_ref(v_header_3539_);
v_lits_3540_ = lean_ctor_get(v___x_3530_, 1);
lean_inc(v_lits_3540_);
v_next_3541_ = lean_ctor_get(v___x_3530_, 3);
lean_inc_ref(v_next_3541_);
v_alias_3542_ = lean_ctor_get(v___x_3530_, 4);
lean_inc(v_alias_3542_);
v_owed_3543_ = lean_ctor_get(v___x_3530_, 5);
lean_inc(v_owed_3543_);
v_errs_3544_ = lean_ctor_get(v___x_3530_, 6);
lean_inc(v_errs_3544_);
lean_dec_ref(v___x_3530_);
v_tail_3545_ = lean_ctor_get(v_stack_3531_, 1);
v_isSharedCheck_3558_ = !lean_is_exclusive(v_stack_3531_);
if (v_isSharedCheck_3558_ == 0)
{
lean_object* v_unused_3559_; 
v_unused_3559_ = lean_ctor_get(v_stack_3531_, 0);
lean_dec(v_unused_3559_);
v___x_3547_ = v_stack_3531_;
v_isShared_3548_ = v_isSharedCheck_3558_;
goto v_resetjp_3546_;
}
else
{
lean_inc(v_tail_3545_);
lean_dec(v_stack_3531_);
v___x_3547_ = lean_box(0);
v_isShared_3548_ = v_isSharedCheck_3558_;
goto v_resetjp_3546_;
}
v_resetjp_3546_:
{
lean_object* v_what_3549_; lean_object* v_id_3550_; lean_object* v_caps_3551_; lean_object* v_lent_3552_; lean_object* v_loose_3553_; uint8_t v___x_3554_; 
v_what_3549_ = lean_ctor_get(v_head_3538_, 0);
lean_inc_ref(v_what_3549_);
v_id_3550_ = lean_ctor_get(v_head_3538_, 1);
lean_inc_ref(v_id_3550_);
v_caps_3551_ = lean_ctor_get(v_head_3538_, 2);
lean_inc(v_caps_3551_);
v_lent_3552_ = lean_ctor_get(v_head_3538_, 3);
lean_inc(v_lent_3552_);
v_loose_3553_ = lean_ctor_get(v_head_3538_, 4);
lean_inc(v_loose_3553_);
lean_dec(v_head_3538_);
v___x_3554_ = l_List_isEmpty___redArg(v_muts_3528_);
lean_dec(v_muts_3528_);
if (v___x_3554_ == 0)
{
lean_object* v___x_3556_; 
lean_inc_ref(v_id_3518_);
if (v_isShared_3548_ == 0)
{
lean_ctor_set(v___x_3547_, 1, v_lent_3552_);
lean_ctor_set(v___x_3547_, 0, v_id_3518_);
v___x_3556_ = v___x_3547_;
goto v_reusejp_3555_;
}
else
{
lean_object* v_reuseFailAlloc_3557_; 
v_reuseFailAlloc_3557_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3557_, 0, v_id_3518_);
lean_ctor_set(v_reuseFailAlloc_3557_, 1, v_lent_3552_);
v___x_3556_ = v_reuseFailAlloc_3557_;
goto v_reusejp_3555_;
}
v_reusejp_3555_:
{
v___y_3451_ = v_id_3518_;
v___y_3452_ = v_caps_3551_;
v___y_3453_ = v_header_3539_;
v___y_3454_ = v_errs_3544_;
v___y_3455_ = v_tail_3545_;
v___y_3456_ = v_head_3506_;
v___y_3457_ = v_alias_3542_;
v___y_3458_ = v_next_3541_;
v___y_3459_ = v_what_3549_;
v___y_3460_ = v_loose_3553_;
v___y_3461_ = v_lits_3540_;
v___y_3462_ = v_owed_3543_;
v___y_3463_ = v___x_3499_;
v___y_3464_ = v_id_3550_;
v___y_3465_ = v___x_3556_;
goto v___jp_3450_;
}
}
else
{
lean_del_object(v___x_3547_);
v___y_3451_ = v_id_3518_;
v___y_3452_ = v_caps_3551_;
v___y_3453_ = v_header_3539_;
v___y_3454_ = v_errs_3544_;
v___y_3455_ = v_tail_3545_;
v___y_3456_ = v_head_3506_;
v___y_3457_ = v_alias_3542_;
v___y_3458_ = v_next_3541_;
v___y_3459_ = v_what_3549_;
v___y_3460_ = v_loose_3553_;
v___y_3461_ = v_lits_3540_;
v___y_3462_ = v_owed_3543_;
v___y_3463_ = v___x_3499_;
v___y_3464_ = v_id_3550_;
v___y_3465_ = v_lent_3552_;
goto v___jp_3450_;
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
lean_dec(v_tail_3485_);
lean_dec(v_l0_3347_);
return v___x_3483_;
}
}
}
else
{
lean_dec(v_head_3484_);
lean_dec(v_l0_3347_);
if (lean_obj_tag(v_tail_3485_) == 0)
{
lean_object* v_header_3563_; lean_object* v_lits_3564_; lean_object* v_stack_3565_; lean_object* v_next_3566_; lean_object* v_alias_3567_; lean_object* v_owed_3568_; lean_object* v_errs_3569_; lean_object* v___x_3571_; uint8_t v_isShared_3572_; uint8_t v_isSharedCheck_3582_; 
v_header_3563_ = lean_ctor_get(v___x_3483_, 0);
v_lits_3564_ = lean_ctor_get(v___x_3483_, 1);
v_stack_3565_ = lean_ctor_get(v___x_3483_, 2);
v_next_3566_ = lean_ctor_get(v___x_3483_, 3);
v_alias_3567_ = lean_ctor_get(v___x_3483_, 4);
v_owed_3568_ = lean_ctor_get(v___x_3483_, 5);
v_errs_3569_ = lean_ctor_get(v___x_3483_, 6);
v_isSharedCheck_3582_ = !lean_is_exclusive(v___x_3483_);
if (v_isSharedCheck_3582_ == 0)
{
v___x_3571_ = v___x_3483_;
v_isShared_3572_ = v_isSharedCheck_3582_;
goto v_resetjp_3570_;
}
else
{
lean_inc(v_errs_3569_);
lean_inc(v_owed_3568_);
lean_inc(v_alias_3567_);
lean_inc(v_next_3566_);
lean_inc(v_stack_3565_);
lean_inc(v_lits_3564_);
lean_inc(v_header_3563_);
lean_dec(v___x_3483_);
v___x_3571_ = lean_box(0);
v_isShared_3572_ = v_isSharedCheck_3582_;
goto v_resetjp_3570_;
}
v_resetjp_3570_:
{
lean_object* v___x_3574_; 
if (v_isShared_3488_ == 0)
{
lean_ctor_set(v___x_3487_, 1, v_stack_3565_);
lean_ctor_set(v___x_3487_, 0, v_next_3566_);
v___x_3574_ = v___x_3487_;
goto v_reusejp_3573_;
}
else
{
lean_object* v_reuseFailAlloc_3581_; 
v_reuseFailAlloc_3581_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3581_, 0, v_next_3566_);
lean_ctor_set(v_reuseFailAlloc_3581_, 1, v_stack_3565_);
v___x_3574_ = v_reuseFailAlloc_3581_;
goto v_reusejp_3573_;
}
v_reusejp_3573_:
{
lean_object* v___x_3575_; lean_object* v___x_3576_; lean_object* v___x_3577_; lean_object* v___x_3579_; 
v___x_3575_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0));
v___x_3576_ = lean_box(0);
v___x_3577_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3577_, 0, v___x_3575_);
lean_ctor_set(v___x_3577_, 1, v___x_3575_);
lean_ctor_set(v___x_3577_, 2, v___x_3576_);
lean_ctor_set(v___x_3577_, 3, v_tail_3485_);
lean_ctor_set(v___x_3577_, 4, v_tail_3485_);
if (v_isShared_3572_ == 0)
{
lean_ctor_set(v___x_3571_, 3, v___x_3577_);
lean_ctor_set(v___x_3571_, 2, v___x_3574_);
v___x_3579_ = v___x_3571_;
goto v_reusejp_3578_;
}
else
{
lean_object* v_reuseFailAlloc_3580_; 
v_reuseFailAlloc_3580_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3580_, 0, v_header_3563_);
lean_ctor_set(v_reuseFailAlloc_3580_, 1, v_lits_3564_);
lean_ctor_set(v_reuseFailAlloc_3580_, 2, v___x_3574_);
lean_ctor_set(v_reuseFailAlloc_3580_, 3, v___x_3577_);
lean_ctor_set(v_reuseFailAlloc_3580_, 4, v_alias_3567_);
lean_ctor_set(v_reuseFailAlloc_3580_, 5, v_owed_3568_);
lean_ctor_set(v_reuseFailAlloc_3580_, 6, v_errs_3569_);
v___x_3579_ = v_reuseFailAlloc_3580_;
goto v_reusejp_3578_;
}
v_reusejp_3578_:
{
return v___x_3579_;
}
}
}
}
else
{
lean_del_object(v___x_3487_);
lean_dec(v_tail_3485_);
return v___x_3483_;
}
}
}
else
{
lean_del_object(v___x_3487_);
lean_dec(v_head_3484_);
lean_dec(v_l0_3347_);
if (lean_obj_tag(v_tail_3485_) == 1)
{
lean_object* v_tail_3583_; 
v_tail_3583_ = lean_ctor_get(v_tail_3485_, 1);
lean_inc(v_tail_3583_);
lean_dec_ref_known(v_tail_3485_, 2);
if (lean_obj_tag(v_tail_3583_) == 0)
{
lean_object* v_header_3584_; lean_object* v_lits_3585_; lean_object* v_stack_3586_; lean_object* v_alias_3587_; lean_object* v_owed_3588_; lean_object* v_errs_3589_; lean_object* v___x_3591_; uint8_t v_isShared_3592_; uint8_t v_isSharedCheck_3599_; 
v_header_3584_ = lean_ctor_get(v___x_3483_, 0);
v_lits_3585_ = lean_ctor_get(v___x_3483_, 1);
v_stack_3586_ = lean_ctor_get(v___x_3483_, 2);
v_alias_3587_ = lean_ctor_get(v___x_3483_, 4);
v_owed_3588_ = lean_ctor_get(v___x_3483_, 5);
v_errs_3589_ = lean_ctor_get(v___x_3483_, 6);
v_isSharedCheck_3599_ = !lean_is_exclusive(v___x_3483_);
if (v_isSharedCheck_3599_ == 0)
{
lean_object* v_unused_3600_; 
v_unused_3600_ = lean_ctor_get(v___x_3483_, 3);
lean_dec(v_unused_3600_);
v___x_3591_ = v___x_3483_;
v_isShared_3592_ = v_isSharedCheck_3599_;
goto v_resetjp_3590_;
}
else
{
lean_inc(v_errs_3589_);
lean_inc(v_owed_3588_);
lean_inc(v_alias_3587_);
lean_inc(v_stack_3586_);
lean_inc(v_lits_3585_);
lean_inc(v_header_3584_);
lean_dec(v___x_3483_);
v___x_3591_ = lean_box(0);
v_isShared_3592_ = v_isSharedCheck_3599_;
goto v_resetjp_3590_;
}
v_resetjp_3590_:
{
lean_object* v___x_3593_; lean_object* v___x_3594_; lean_object* v___x_3595_; lean_object* v___x_3597_; 
v___x_3593_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0));
v___x_3594_ = lean_box(0);
v___x_3595_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3595_, 0, v___x_3499_);
lean_ctor_set(v___x_3595_, 1, v___x_3593_);
lean_ctor_set(v___x_3595_, 2, v___x_3594_);
lean_ctor_set(v___x_3595_, 3, v_tail_3583_);
lean_ctor_set(v___x_3595_, 4, v_tail_3583_);
if (v_isShared_3592_ == 0)
{
lean_ctor_set(v___x_3591_, 3, v___x_3595_);
v___x_3597_ = v___x_3591_;
goto v_reusejp_3596_;
}
else
{
lean_object* v_reuseFailAlloc_3598_; 
v_reuseFailAlloc_3598_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3598_, 0, v_header_3584_);
lean_ctor_set(v_reuseFailAlloc_3598_, 1, v_lits_3585_);
lean_ctor_set(v_reuseFailAlloc_3598_, 2, v_stack_3586_);
lean_ctor_set(v_reuseFailAlloc_3598_, 3, v___x_3595_);
lean_ctor_set(v_reuseFailAlloc_3598_, 4, v_alias_3587_);
lean_ctor_set(v_reuseFailAlloc_3598_, 5, v_owed_3588_);
lean_ctor_set(v_reuseFailAlloc_3598_, 6, v_errs_3589_);
v___x_3597_ = v_reuseFailAlloc_3598_;
goto v_reusejp_3596_;
}
v_reusejp_3596_:
{
return v___x_3597_;
}
}
}
else
{
lean_dec(v_tail_3583_);
return v___x_3483_;
}
}
else
{
lean_dec(v_tail_3485_);
return v___x_3483_;
}
}
}
else
{
lean_del_object(v___x_3487_);
lean_dec(v_head_3484_);
lean_dec(v_l0_3347_);
if (lean_obj_tag(v_tail_3485_) == 1)
{
lean_object* v_tail_3601_; 
v_tail_3601_ = lean_ctor_get(v_tail_3485_, 1);
lean_inc(v_tail_3601_);
if (lean_obj_tag(v_tail_3601_) == 1)
{
lean_object* v_tail_3602_; 
v_tail_3602_ = lean_ctor_get(v_tail_3601_, 1);
if (lean_obj_tag(v_tail_3602_) == 0)
{
lean_object* v_stack_3603_; 
v_stack_3603_ = lean_ctor_get(v___x_3483_, 2);
lean_inc(v_stack_3603_);
if (lean_obj_tag(v_stack_3603_) == 0)
{
lean_dec_ref_known(v_tail_3601_, 2);
lean_dec_ref_known(v_tail_3485_, 2);
return v___x_3483_;
}
else
{
lean_object* v_head_3604_; lean_object* v_head_3605_; lean_object* v___x_3607_; uint8_t v_isShared_3608_; uint8_t v_isSharedCheck_3656_; 
v_head_3604_ = lean_ctor_get(v_stack_3603_, 0);
lean_inc(v_head_3604_);
v_head_3605_ = lean_ctor_get(v_tail_3485_, 0);
v_isSharedCheck_3656_ = !lean_is_exclusive(v_tail_3485_);
if (v_isSharedCheck_3656_ == 0)
{
lean_object* v_unused_3657_; 
v_unused_3657_ = lean_ctor_get(v_tail_3485_, 1);
lean_dec(v_unused_3657_);
v___x_3607_ = v_tail_3485_;
v_isShared_3608_ = v_isSharedCheck_3656_;
goto v_resetjp_3606_;
}
else
{
lean_inc(v_head_3605_);
lean_dec(v_tail_3485_);
v___x_3607_ = lean_box(0);
v_isShared_3608_ = v_isSharedCheck_3656_;
goto v_resetjp_3606_;
}
v_resetjp_3606_:
{
lean_object* v_head_3609_; lean_object* v___x_3611_; uint8_t v_isShared_3612_; uint8_t v_isSharedCheck_3654_; 
v_head_3609_ = lean_ctor_get(v_tail_3601_, 0);
v_isSharedCheck_3654_ = !lean_is_exclusive(v_tail_3601_);
if (v_isSharedCheck_3654_ == 0)
{
lean_object* v_unused_3655_; 
v_unused_3655_ = lean_ctor_get(v_tail_3601_, 1);
lean_dec(v_unused_3655_);
v___x_3611_ = v_tail_3601_;
v_isShared_3612_ = v_isSharedCheck_3654_;
goto v_resetjp_3610_;
}
else
{
lean_inc(v_head_3609_);
lean_dec(v_tail_3601_);
v___x_3611_ = lean_box(0);
v_isShared_3612_ = v_isSharedCheck_3654_;
goto v_resetjp_3610_;
}
v_resetjp_3610_:
{
lean_object* v_header_3613_; lean_object* v_lits_3614_; lean_object* v_next_3615_; lean_object* v_alias_3616_; lean_object* v_owed_3617_; lean_object* v_errs_3618_; lean_object* v___x_3620_; uint8_t v_isShared_3621_; uint8_t v_isSharedCheck_3652_; 
v_header_3613_ = lean_ctor_get(v___x_3483_, 0);
v_lits_3614_ = lean_ctor_get(v___x_3483_, 1);
v_next_3615_ = lean_ctor_get(v___x_3483_, 3);
v_alias_3616_ = lean_ctor_get(v___x_3483_, 4);
v_owed_3617_ = lean_ctor_get(v___x_3483_, 5);
v_errs_3618_ = lean_ctor_get(v___x_3483_, 6);
v_isSharedCheck_3652_ = !lean_is_exclusive(v___x_3483_);
if (v_isSharedCheck_3652_ == 0)
{
lean_object* v_unused_3653_; 
v_unused_3653_ = lean_ctor_get(v___x_3483_, 2);
lean_dec(v_unused_3653_);
v___x_3620_ = v___x_3483_;
v_isShared_3621_ = v_isSharedCheck_3652_;
goto v_resetjp_3619_;
}
else
{
lean_inc(v_errs_3618_);
lean_inc(v_owed_3617_);
lean_inc(v_alias_3616_);
lean_inc(v_next_3615_);
lean_inc(v_lits_3614_);
lean_inc(v_header_3613_);
lean_dec(v___x_3483_);
v___x_3620_ = lean_box(0);
v_isShared_3621_ = v_isSharedCheck_3652_;
goto v_resetjp_3619_;
}
v_resetjp_3619_:
{
lean_object* v_tail_3622_; lean_object* v___x_3624_; uint8_t v_isShared_3625_; uint8_t v_isSharedCheck_3650_; 
v_tail_3622_ = lean_ctor_get(v_stack_3603_, 1);
v_isSharedCheck_3650_ = !lean_is_exclusive(v_stack_3603_);
if (v_isSharedCheck_3650_ == 0)
{
lean_object* v_unused_3651_; 
v_unused_3651_ = lean_ctor_get(v_stack_3603_, 0);
lean_dec(v_unused_3651_);
v___x_3624_ = v_stack_3603_;
v_isShared_3625_ = v_isSharedCheck_3650_;
goto v_resetjp_3623_;
}
else
{
lean_inc(v_tail_3622_);
lean_dec(v_stack_3603_);
v___x_3624_ = lean_box(0);
v_isShared_3625_ = v_isSharedCheck_3650_;
goto v_resetjp_3623_;
}
v_resetjp_3623_:
{
lean_object* v_what_3626_; lean_object* v_id_3627_; lean_object* v_caps_3628_; lean_object* v_lent_3629_; lean_object* v_loose_3630_; lean_object* v___x_3632_; uint8_t v_isShared_3633_; uint8_t v_isSharedCheck_3649_; 
v_what_3626_ = lean_ctor_get(v_head_3604_, 0);
v_id_3627_ = lean_ctor_get(v_head_3604_, 1);
v_caps_3628_ = lean_ctor_get(v_head_3604_, 2);
v_lent_3629_ = lean_ctor_get(v_head_3604_, 3);
v_loose_3630_ = lean_ctor_get(v_head_3604_, 4);
v_isSharedCheck_3649_ = !lean_is_exclusive(v_head_3604_);
if (v_isSharedCheck_3649_ == 0)
{
v___x_3632_ = v_head_3604_;
v_isShared_3633_ = v_isSharedCheck_3649_;
goto v_resetjp_3631_;
}
else
{
lean_inc(v_loose_3630_);
lean_inc(v_lent_3629_);
lean_inc(v_caps_3628_);
lean_inc(v_id_3627_);
lean_inc(v_what_3626_);
lean_dec(v_head_3604_);
v___x_3632_ = lean_box(0);
v_isShared_3633_ = v_isSharedCheck_3649_;
goto v_resetjp_3631_;
}
v_resetjp_3631_:
{
lean_object* v___x_3635_; 
if (v_isShared_3608_ == 0)
{
lean_ctor_set_tag(v___x_3607_, 0);
lean_ctor_set(v___x_3607_, 1, v_head_3609_);
v___x_3635_ = v___x_3607_;
goto v_reusejp_3634_;
}
else
{
lean_object* v_reuseFailAlloc_3648_; 
v_reuseFailAlloc_3648_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3648_, 0, v_head_3605_);
lean_ctor_set(v_reuseFailAlloc_3648_, 1, v_head_3609_);
v___x_3635_ = v_reuseFailAlloc_3648_;
goto v_reusejp_3634_;
}
v_reusejp_3634_:
{
lean_object* v___x_3637_; 
if (v_isShared_3625_ == 0)
{
lean_ctor_set(v___x_3624_, 1, v_caps_3628_);
lean_ctor_set(v___x_3624_, 0, v___x_3635_);
v___x_3637_ = v___x_3624_;
goto v_reusejp_3636_;
}
else
{
lean_object* v_reuseFailAlloc_3647_; 
v_reuseFailAlloc_3647_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3647_, 0, v___x_3635_);
lean_ctor_set(v_reuseFailAlloc_3647_, 1, v_caps_3628_);
v___x_3637_ = v_reuseFailAlloc_3647_;
goto v_reusejp_3636_;
}
v_reusejp_3636_:
{
lean_object* v___x_3639_; 
if (v_isShared_3633_ == 0)
{
lean_ctor_set(v___x_3632_, 2, v___x_3637_);
v___x_3639_ = v___x_3632_;
goto v_reusejp_3638_;
}
else
{
lean_object* v_reuseFailAlloc_3646_; 
v_reuseFailAlloc_3646_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3646_, 0, v_what_3626_);
lean_ctor_set(v_reuseFailAlloc_3646_, 1, v_id_3627_);
lean_ctor_set(v_reuseFailAlloc_3646_, 2, v___x_3637_);
lean_ctor_set(v_reuseFailAlloc_3646_, 3, v_lent_3629_);
lean_ctor_set(v_reuseFailAlloc_3646_, 4, v_loose_3630_);
v___x_3639_ = v_reuseFailAlloc_3646_;
goto v_reusejp_3638_;
}
v_reusejp_3638_:
{
lean_object* v___x_3641_; 
if (v_isShared_3612_ == 0)
{
lean_ctor_set(v___x_3611_, 1, v_tail_3622_);
lean_ctor_set(v___x_3611_, 0, v___x_3639_);
v___x_3641_ = v___x_3611_;
goto v_reusejp_3640_;
}
else
{
lean_object* v_reuseFailAlloc_3645_; 
v_reuseFailAlloc_3645_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3645_, 0, v___x_3639_);
lean_ctor_set(v_reuseFailAlloc_3645_, 1, v_tail_3622_);
v___x_3641_ = v_reuseFailAlloc_3645_;
goto v_reusejp_3640_;
}
v_reusejp_3640_:
{
lean_object* v___x_3643_; 
if (v_isShared_3621_ == 0)
{
lean_ctor_set(v___x_3620_, 2, v___x_3641_);
v___x_3643_ = v___x_3620_;
goto v_reusejp_3642_;
}
else
{
lean_object* v_reuseFailAlloc_3644_; 
v_reuseFailAlloc_3644_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3644_, 0, v_header_3613_);
lean_ctor_set(v_reuseFailAlloc_3644_, 1, v_lits_3614_);
lean_ctor_set(v_reuseFailAlloc_3644_, 2, v___x_3641_);
lean_ctor_set(v_reuseFailAlloc_3644_, 3, v_next_3615_);
lean_ctor_set(v_reuseFailAlloc_3644_, 4, v_alias_3616_);
lean_ctor_set(v_reuseFailAlloc_3644_, 5, v_owed_3617_);
lean_ctor_set(v_reuseFailAlloc_3644_, 6, v_errs_3618_);
v___x_3643_ = v_reuseFailAlloc_3644_;
goto v_reusejp_3642_;
}
v_reusejp_3642_:
{
return v___x_3643_;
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
else
{
lean_dec_ref_known(v_tail_3601_, 2);
lean_dec_ref_known(v_tail_3485_, 2);
return v___x_3483_;
}
}
else
{
lean_dec_ref_known(v_tail_3485_, 2);
lean_dec(v_tail_3601_);
return v___x_3483_;
}
}
else
{
lean_dec(v_tail_3485_);
return v___x_3483_;
}
}
}
else
{
lean_del_object(v___x_3487_);
lean_dec(v_head_3484_);
if (lean_obj_tag(v_tail_3485_) == 0)
{
lean_object* v_header_3658_; lean_object* v_lits_3659_; lean_object* v_stack_3660_; lean_object* v_alias_3661_; lean_object* v_owed_3662_; lean_object* v_errs_3663_; lean_object* v___x_3665_; uint8_t v_isShared_3666_; uint8_t v_isSharedCheck_3673_; 
v_header_3658_ = lean_ctor_get(v___x_3483_, 0);
v_lits_3659_ = lean_ctor_get(v___x_3483_, 1);
v_stack_3660_ = lean_ctor_get(v___x_3483_, 2);
v_alias_3661_ = lean_ctor_get(v___x_3483_, 4);
v_owed_3662_ = lean_ctor_get(v___x_3483_, 5);
v_errs_3663_ = lean_ctor_get(v___x_3483_, 6);
v_isSharedCheck_3673_ = !lean_is_exclusive(v___x_3483_);
if (v_isSharedCheck_3673_ == 0)
{
lean_object* v_unused_3674_; 
v_unused_3674_ = lean_ctor_get(v___x_3483_, 3);
lean_dec(v_unused_3674_);
v___x_3665_ = v___x_3483_;
v_isShared_3666_ = v_isSharedCheck_3673_;
goto v_resetjp_3664_;
}
else
{
lean_inc(v_errs_3663_);
lean_inc(v_owed_3662_);
lean_inc(v_alias_3661_);
lean_inc(v_stack_3660_);
lean_inc(v_lits_3659_);
lean_inc(v_header_3658_);
lean_dec(v___x_3483_);
v___x_3665_ = lean_box(0);
v_isShared_3666_ = v_isSharedCheck_3673_;
goto v_resetjp_3664_;
}
v_resetjp_3664_:
{
lean_object* v___x_3667_; lean_object* v___x_3668_; lean_object* v___x_3669_; lean_object* v___x_3671_; 
v___x_3667_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l0_3347_);
lean_dec(v_l0_3347_);
v___x_3668_ = lean_box(0);
v___x_3669_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3669_, 0, v___x_3495_);
lean_ctor_set(v___x_3669_, 1, v___x_3667_);
lean_ctor_set(v___x_3669_, 2, v___x_3668_);
lean_ctor_set(v___x_3669_, 3, v_tail_3485_);
lean_ctor_set(v___x_3669_, 4, v_tail_3485_);
if (v_isShared_3666_ == 0)
{
lean_ctor_set(v___x_3665_, 3, v___x_3669_);
v___x_3671_ = v___x_3665_;
goto v_reusejp_3670_;
}
else
{
lean_object* v_reuseFailAlloc_3672_; 
v_reuseFailAlloc_3672_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3672_, 0, v_header_3658_);
lean_ctor_set(v_reuseFailAlloc_3672_, 1, v_lits_3659_);
lean_ctor_set(v_reuseFailAlloc_3672_, 2, v_stack_3660_);
lean_ctor_set(v_reuseFailAlloc_3672_, 3, v___x_3669_);
lean_ctor_set(v_reuseFailAlloc_3672_, 4, v_alias_3661_);
lean_ctor_set(v_reuseFailAlloc_3672_, 5, v_owed_3662_);
lean_ctor_set(v_reuseFailAlloc_3672_, 6, v_errs_3663_);
v___x_3671_ = v_reuseFailAlloc_3672_;
goto v_reusejp_3670_;
}
v_reusejp_3670_:
{
return v___x_3671_;
}
}
}
else
{
lean_dec(v_tail_3485_);
lean_dec(v_l0_3347_);
return v___x_3483_;
}
}
}
else
{
lean_object* v___x_3675_; lean_object* v___x_3676_; uint8_t v___x_3677_; 
lean_del_object(v___x_3487_);
v___x_3675_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l0_3347_);
v___x_3676_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__0));
v___x_3677_ = lean_string_dec_eq(v___x_3675_, v___x_3676_);
if (v___x_3677_ == 0)
{
v___y_3363_ = v_tail_3485_;
v___y_3364_ = v___x_3493_;
v___y_3365_ = v_head_3484_;
v___y_3366_ = v___x_3675_;
v_st_3367_ = v___x_3483_;
goto v___jp_3362_;
}
else
{
lean_object* v___x_3678_; lean_object* v___x_3679_; 
v___x_3678_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__3));
lean_inc(v_l0_3347_);
v___x_3679_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v___x_3483_, v_l0_3347_, v___x_3678_);
v___y_3363_ = v_tail_3485_;
v___y_3364_ = v___x_3493_;
v___y_3365_ = v_head_3484_;
v___y_3366_ = v___x_3675_;
v_st_3367_ = v___x_3679_;
goto v___jp_3362_;
}
}
}
else
{
lean_del_object(v___x_3487_);
lean_dec(v_head_3484_);
lean_dec(v_l0_3347_);
if (lean_obj_tag(v_tail_3485_) == 1)
{
lean_object* v_tail_3680_; 
v_tail_3680_ = lean_ctor_get(v_tail_3485_, 1);
lean_inc(v_tail_3680_);
if (lean_obj_tag(v_tail_3680_) == 1)
{
lean_object* v_tail_3681_; 
v_tail_3681_ = lean_ctor_get(v_tail_3680_, 1);
lean_inc(v_tail_3681_);
if (lean_obj_tag(v_tail_3681_) == 1)
{
lean_object* v_tail_3682_; lean_object* v___x_3684_; uint8_t v_isShared_3685_; uint8_t v_isSharedCheck_3713_; 
v_tail_3682_ = lean_ctor_get(v_tail_3681_, 1);
v_isSharedCheck_3713_ = !lean_is_exclusive(v_tail_3681_);
if (v_isSharedCheck_3713_ == 0)
{
lean_object* v_unused_3714_; 
v_unused_3714_ = lean_ctor_get(v_tail_3681_, 0);
lean_dec(v_unused_3714_);
v___x_3684_ = v_tail_3681_;
v_isShared_3685_ = v_isSharedCheck_3713_;
goto v_resetjp_3683_;
}
else
{
lean_inc(v_tail_3682_);
lean_dec(v_tail_3681_);
v___x_3684_ = lean_box(0);
v_isShared_3685_ = v_isSharedCheck_3713_;
goto v_resetjp_3683_;
}
v_resetjp_3683_:
{
if (lean_obj_tag(v_tail_3682_) == 0)
{
lean_object* v_head_3686_; lean_object* v_head_3687_; lean_object* v___x_3689_; uint8_t v_isShared_3690_; uint8_t v_isSharedCheck_3711_; 
v_head_3686_ = lean_ctor_get(v_tail_3485_, 0);
lean_inc(v_head_3686_);
lean_dec_ref_known(v_tail_3485_, 2);
v_head_3687_ = lean_ctor_get(v_tail_3680_, 0);
v_isSharedCheck_3711_ = !lean_is_exclusive(v_tail_3680_);
if (v_isSharedCheck_3711_ == 0)
{
lean_object* v_unused_3712_; 
v_unused_3712_ = lean_ctor_get(v_tail_3680_, 1);
lean_dec(v_unused_3712_);
v___x_3689_ = v_tail_3680_;
v_isShared_3690_ = v_isSharedCheck_3711_;
goto v_resetjp_3688_;
}
else
{
lean_inc(v_head_3687_);
lean_dec(v_tail_3680_);
v___x_3689_ = lean_box(0);
v_isShared_3690_ = v_isSharedCheck_3711_;
goto v_resetjp_3688_;
}
v_resetjp_3688_:
{
lean_object* v_header_3691_; lean_object* v_lits_3692_; lean_object* v_stack_3693_; lean_object* v_next_3694_; lean_object* v_alias_3695_; lean_object* v_owed_3696_; lean_object* v_errs_3697_; lean_object* v___x_3699_; uint8_t v_isShared_3700_; uint8_t v_isSharedCheck_3710_; 
v_header_3691_ = lean_ctor_get(v___x_3483_, 0);
v_lits_3692_ = lean_ctor_get(v___x_3483_, 1);
v_stack_3693_ = lean_ctor_get(v___x_3483_, 2);
v_next_3694_ = lean_ctor_get(v___x_3483_, 3);
v_alias_3695_ = lean_ctor_get(v___x_3483_, 4);
v_owed_3696_ = lean_ctor_get(v___x_3483_, 5);
v_errs_3697_ = lean_ctor_get(v___x_3483_, 6);
v_isSharedCheck_3710_ = !lean_is_exclusive(v___x_3483_);
if (v_isSharedCheck_3710_ == 0)
{
v___x_3699_ = v___x_3483_;
v_isShared_3700_ = v_isSharedCheck_3710_;
goto v_resetjp_3698_;
}
else
{
lean_inc(v_errs_3697_);
lean_inc(v_owed_3696_);
lean_inc(v_alias_3695_);
lean_inc(v_next_3694_);
lean_inc(v_stack_3693_);
lean_inc(v_lits_3692_);
lean_inc(v_header_3691_);
lean_dec(v___x_3483_);
v___x_3699_ = lean_box(0);
v_isShared_3700_ = v_isSharedCheck_3710_;
goto v_resetjp_3698_;
}
v_resetjp_3698_:
{
lean_object* v___x_3702_; 
if (v_isShared_3690_ == 0)
{
lean_ctor_set_tag(v___x_3689_, 0);
lean_ctor_set(v___x_3689_, 1, v_head_3687_);
lean_ctor_set(v___x_3689_, 0, v_head_3686_);
v___x_3702_ = v___x_3689_;
goto v_reusejp_3701_;
}
else
{
lean_object* v_reuseFailAlloc_3709_; 
v_reuseFailAlloc_3709_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3709_, 0, v_head_3686_);
lean_ctor_set(v_reuseFailAlloc_3709_, 1, v_head_3687_);
v___x_3702_ = v_reuseFailAlloc_3709_;
goto v_reusejp_3701_;
}
v_reusejp_3701_:
{
lean_object* v___x_3704_; 
if (v_isShared_3685_ == 0)
{
lean_ctor_set(v___x_3684_, 1, v_alias_3695_);
lean_ctor_set(v___x_3684_, 0, v___x_3702_);
v___x_3704_ = v___x_3684_;
goto v_reusejp_3703_;
}
else
{
lean_object* v_reuseFailAlloc_3708_; 
v_reuseFailAlloc_3708_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3708_, 0, v___x_3702_);
lean_ctor_set(v_reuseFailAlloc_3708_, 1, v_alias_3695_);
v___x_3704_ = v_reuseFailAlloc_3708_;
goto v_reusejp_3703_;
}
v_reusejp_3703_:
{
lean_object* v___x_3706_; 
if (v_isShared_3700_ == 0)
{
lean_ctor_set(v___x_3699_, 4, v___x_3704_);
v___x_3706_ = v___x_3699_;
goto v_reusejp_3705_;
}
else
{
lean_object* v_reuseFailAlloc_3707_; 
v_reuseFailAlloc_3707_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3707_, 0, v_header_3691_);
lean_ctor_set(v_reuseFailAlloc_3707_, 1, v_lits_3692_);
lean_ctor_set(v_reuseFailAlloc_3707_, 2, v_stack_3693_);
lean_ctor_set(v_reuseFailAlloc_3707_, 3, v_next_3694_);
lean_ctor_set(v_reuseFailAlloc_3707_, 4, v___x_3704_);
lean_ctor_set(v_reuseFailAlloc_3707_, 5, v_owed_3696_);
lean_ctor_set(v_reuseFailAlloc_3707_, 6, v_errs_3697_);
v___x_3706_ = v_reuseFailAlloc_3707_;
goto v_reusejp_3705_;
}
v_reusejp_3705_:
{
return v___x_3706_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_3684_);
lean_dec(v_tail_3682_);
lean_dec_ref_known(v_tail_3680_, 2);
lean_dec_ref_known(v_tail_3485_, 2);
return v___x_3483_;
}
}
}
else
{
lean_dec(v_tail_3681_);
lean_dec_ref_known(v_tail_3680_, 2);
lean_dec_ref_known(v_tail_3485_, 2);
return v___x_3483_;
}
}
else
{
lean_dec_ref_known(v_tail_3485_, 2);
lean_dec(v_tail_3680_);
return v___x_3483_;
}
}
else
{
lean_dec(v_tail_3485_);
return v___x_3483_;
}
}
}
else
{
lean_del_object(v___x_3487_);
lean_dec(v_head_3484_);
lean_dec(v_l0_3347_);
if (lean_obj_tag(v_tail_3485_) == 1)
{
lean_object* v_tail_3715_; lean_object* v___x_3716_; lean_object* v___x_3717_; lean_object* v_errs_3718_; lean_object* v___x_3720_; uint8_t v_isShared_3721_; uint8_t v_isSharedCheck_3727_; 
v_tail_3715_ = lean_ctor_get(v_tail_3485_, 1);
lean_inc(v_tail_3715_);
lean_dec_ref_known(v_tail_3485_, 2);
v___x_3716_ = lean_box(0);
v___x_3717_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__4));
v_errs_3718_ = lean_ctor_get(v___x_3483_, 6);
v_isSharedCheck_3727_ = !lean_is_exclusive(v___x_3483_);
if (v_isSharedCheck_3727_ == 0)
{
lean_object* v_unused_3728_; lean_object* v_unused_3729_; lean_object* v_unused_3730_; lean_object* v_unused_3731_; lean_object* v_unused_3732_; lean_object* v_unused_3733_; 
v_unused_3728_ = lean_ctor_get(v___x_3483_, 5);
lean_dec(v_unused_3728_);
v_unused_3729_ = lean_ctor_get(v___x_3483_, 4);
lean_dec(v_unused_3729_);
v_unused_3730_ = lean_ctor_get(v___x_3483_, 3);
lean_dec(v_unused_3730_);
v_unused_3731_ = lean_ctor_get(v___x_3483_, 2);
lean_dec(v_unused_3731_);
v_unused_3732_ = lean_ctor_get(v___x_3483_, 1);
lean_dec(v_unused_3732_);
v_unused_3733_ = lean_ctor_get(v___x_3483_, 0);
lean_dec(v_unused_3733_);
v___x_3720_ = v___x_3483_;
v_isShared_3721_ = v_isSharedCheck_3727_;
goto v_resetjp_3719_;
}
else
{
lean_inc(v_errs_3718_);
lean_dec(v___x_3483_);
v___x_3720_ = lean_box(0);
v_isShared_3721_ = v_isSharedCheck_3727_;
goto v_resetjp_3719_;
}
v_resetjp_3719_:
{
lean_object* v___x_3722_; lean_object* v___x_3723_; lean_object* v___x_3725_; 
v___x_3722_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__1___redArg___closed__11));
v___x_3723_ = l_String_intercalate(v___x_3722_, v_tail_3715_);
if (v_isShared_3721_ == 0)
{
lean_ctor_set(v___x_3720_, 5, v___x_3716_);
lean_ctor_set(v___x_3720_, 4, v___x_3716_);
lean_ctor_set(v___x_3720_, 3, v___x_3717_);
lean_ctor_set(v___x_3720_, 2, v___x_3716_);
lean_ctor_set(v___x_3720_, 1, v___x_3716_);
lean_ctor_set(v___x_3720_, 0, v___x_3723_);
v___x_3725_ = v___x_3720_;
goto v_reusejp_3724_;
}
else
{
lean_object* v_reuseFailAlloc_3726_; 
v_reuseFailAlloc_3726_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3726_, 0, v___x_3723_);
lean_ctor_set(v_reuseFailAlloc_3726_, 1, v___x_3716_);
lean_ctor_set(v_reuseFailAlloc_3726_, 2, v___x_3716_);
lean_ctor_set(v_reuseFailAlloc_3726_, 3, v___x_3717_);
lean_ctor_set(v_reuseFailAlloc_3726_, 4, v___x_3716_);
lean_ctor_set(v_reuseFailAlloc_3726_, 5, v___x_3716_);
lean_ctor_set(v_reuseFailAlloc_3726_, 6, v_errs_3718_);
v___x_3725_ = v_reuseFailAlloc_3726_;
goto v_reusejp_3724_;
}
v_reusejp_3724_:
{
return v___x_3725_;
}
}
}
else
{
lean_dec(v_tail_3485_);
return v___x_3483_;
}
}
}
}
else
{
lean_dec(v_l_3479_);
lean_dec(v_l0_3347_);
return v___x_3483_;
}
}
v___jp_3735_:
{
lean_object* v___x_3736_; lean_object* v___x_3737_; lean_object* v_header_3738_; lean_object* v_lits_3739_; lean_object* v_stack_3740_; lean_object* v_next_3741_; lean_object* v_alias_3742_; lean_object* v_errs_3743_; lean_object* v___x_3745_; uint8_t v_isShared_3746_; uint8_t v_isSharedCheck_3751_; 
v___x_3736_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__5));
lean_inc(v_l0_3347_);
v___x_3737_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3346_, v_l0_3347_, v___x_3736_);
v_header_3738_ = lean_ctor_get(v___x_3737_, 0);
v_lits_3739_ = lean_ctor_get(v___x_3737_, 1);
v_stack_3740_ = lean_ctor_get(v___x_3737_, 2);
v_next_3741_ = lean_ctor_get(v___x_3737_, 3);
v_alias_3742_ = lean_ctor_get(v___x_3737_, 4);
v_errs_3743_ = lean_ctor_get(v___x_3737_, 6);
v_isSharedCheck_3751_ = !lean_is_exclusive(v___x_3737_);
if (v_isSharedCheck_3751_ == 0)
{
lean_object* v_unused_3752_; 
v_unused_3752_ = lean_ctor_get(v___x_3737_, 5);
lean_dec(v_unused_3752_);
v___x_3745_ = v___x_3737_;
v_isShared_3746_ = v_isSharedCheck_3751_;
goto v_resetjp_3744_;
}
else
{
lean_inc(v_errs_3743_);
lean_inc(v_alias_3742_);
lean_inc(v_next_3741_);
lean_inc(v_stack_3740_);
lean_inc(v_lits_3739_);
lean_inc(v_header_3738_);
lean_dec(v___x_3737_);
v___x_3745_ = lean_box(0);
v_isShared_3746_ = v_isSharedCheck_3751_;
goto v_resetjp_3744_;
}
v_resetjp_3744_:
{
lean_object* v___x_3747_; lean_object* v_st_3749_; 
v___x_3747_ = lean_box(0);
if (v_isShared_3746_ == 0)
{
lean_ctor_set(v___x_3745_, 5, v___x_3747_);
v_st_3749_ = v___x_3745_;
goto v_reusejp_3748_;
}
else
{
lean_object* v_reuseFailAlloc_3750_; 
v_reuseFailAlloc_3750_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3750_, 0, v_header_3738_);
lean_ctor_set(v_reuseFailAlloc_3750_, 1, v_lits_3739_);
lean_ctor_set(v_reuseFailAlloc_3750_, 2, v_stack_3740_);
lean_ctor_set(v_reuseFailAlloc_3750_, 3, v_next_3741_);
lean_ctor_set(v_reuseFailAlloc_3750_, 4, v_alias_3742_);
lean_ctor_set(v_reuseFailAlloc_3750_, 5, v___x_3747_);
lean_ctor_set(v_reuseFailAlloc_3750_, 6, v_errs_3743_);
v_st_3749_ = v_reuseFailAlloc_3750_;
goto v_reusejp_3748_;
}
v_reusejp_3748_:
{
v_st_3481_ = v_st_3749_;
goto v___jp_3480_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1(lean_object* v_a_3793_, lean_object* v_l0_3794_, lean_object* v_as_3795_, lean_object* v_as_x27_3796_, lean_object* v_b_3797_, lean_object* v_a_3798_){
_start:
{
lean_object* v___x_3799_; 
v___x_3799_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(v_a_3793_, v_l0_3794_, v_as_x27_3796_, v_b_3797_);
return v___x_3799_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___boxed(lean_object* v_a_3800_, lean_object* v_l0_3801_, lean_object* v_as_3802_, lean_object* v_as_x27_3803_, lean_object* v_b_3804_, lean_object* v_a_3805_){
_start:
{
lean_object* v_res_3806_; 
v_res_3806_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1(v_a_3800_, v_l0_3801_, v_as_3802_, v_as_x27_3803_, v_b_3804_, v_a_3805_);
lean_dec(v_as_x27_3803_);
lean_dec(v_as_3802_);
lean_dec_ref(v_a_3800_);
return v_res_3806_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2(lean_object* v_l0_3807_, lean_object* v_as_3808_, lean_object* v_as_x27_3809_, lean_object* v_b_3810_, lean_object* v_a_3811_){
_start:
{
lean_object* v___x_3812_; 
v___x_3812_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(v_l0_3807_, v_as_x27_3809_, v_b_3810_);
return v___x_3812_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___boxed(lean_object* v_l0_3813_, lean_object* v_as_3814_, lean_object* v_as_x27_3815_, lean_object* v_b_3816_, lean_object* v_a_3817_){
_start:
{
lean_object* v_res_3818_; 
v_res_3818_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2(v_l0_3813_, v_as_3814_, v_as_x27_3815_, v_b_3816_, v_a_3817_);
lean_dec(v_as_x27_3815_);
lean_dec(v_as_3814_);
return v_res_3818_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3(lean_object* v_l0_3819_, lean_object* v_as_3820_, lean_object* v_as_x27_3821_, lean_object* v_b_3822_, lean_object* v_a_3823_){
_start:
{
lean_object* v___x_3824_; 
v___x_3824_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(v_l0_3819_, v_as_x27_3821_, v_b_3822_);
return v___x_3824_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___boxed(lean_object* v_l0_3825_, lean_object* v_as_3826_, lean_object* v_as_x27_3827_, lean_object* v_b_3828_, lean_object* v_a_3829_){
_start:
{
lean_object* v_res_3830_; 
v_res_3830_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3(v_l0_3825_, v_as_3826_, v_as_x27_3827_, v_b_3828_, v_a_3829_);
lean_dec(v_as_x27_3827_);
lean_dec(v_as_3826_);
return v_res_3830_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5(lean_object* v_head_3831_, lean_object* v_l0_3832_, lean_object* v_as_3833_, lean_object* v_as_x27_3834_, lean_object* v_b_3835_, lean_object* v_a_3836_){
_start:
{
lean_object* v___x_3837_; 
v___x_3837_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(v_head_3831_, v_l0_3832_, v_as_x27_3834_, v_b_3835_);
return v___x_3837_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___boxed(lean_object* v_head_3838_, lean_object* v_l0_3839_, lean_object* v_as_3840_, lean_object* v_as_x27_3841_, lean_object* v_b_3842_, lean_object* v_a_3843_){
_start:
{
lean_object* v_res_3844_; 
v_res_3844_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5(v_head_3838_, v_l0_3839_, v_as_3840_, v_as_x27_3841_, v_b_3842_, v_a_3843_);
lean_dec(v_as_x27_3841_);
lean_dec(v_as_3840_);
lean_dec_ref(v_head_3838_);
return v_res_3844_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6(lean_object* v_head_3845_, lean_object* v_l0_3846_, lean_object* v_as_3847_, lean_object* v_as_x27_3848_, lean_object* v_b_3849_, lean_object* v_a_3850_){
_start:
{
lean_object* v___x_3851_; 
v___x_3851_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(v_head_3845_, v_l0_3846_, v_as_x27_3848_, v_b_3849_);
return v___x_3851_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___boxed(lean_object* v_head_3852_, lean_object* v_l0_3853_, lean_object* v_as_3854_, lean_object* v_as_x27_3855_, lean_object* v_b_3856_, lean_object* v_a_3857_){
_start:
{
lean_object* v_res_3858_; 
v_res_3858_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6(v_head_3852_, v_l0_3853_, v_as_3854_, v_as_x27_3855_, v_b_3856_, v_a_3857_);
lean_dec(v_as_x27_3855_);
lean_dec(v_as_3854_);
lean_dec_ref(v_head_3852_);
return v_res_3858_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_checkClosures_spec__0(lean_object* v_x_3859_, lean_object* v_x_3860_){
_start:
{
if (lean_obj_tag(v_x_3860_) == 0)
{
return v_x_3859_;
}
else
{
lean_object* v_head_3861_; lean_object* v_tail_3862_; lean_object* v___x_3863_; 
v_head_3861_ = lean_ctor_get(v_x_3860_, 0);
lean_inc(v_head_3861_);
v_tail_3862_ = lean_ctor_get(v_x_3860_, 1);
lean_inc(v_tail_3862_);
lean_dec_ref_known(v_x_3860_, 2);
v___x_3863_ = lp_honk_x2dproof_Honk_Verify_cloLine(v_x_3859_, v_head_3861_);
v_x_3859_ = v___x_3863_;
v_x_3860_ = v_tail_3862_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkClosures(lean_object* v_ls_3872_){
_start:
{
lean_object* v___x_3873_; lean_object* v___x_3874_; lean_object* v_errs_3875_; lean_object* v___x_3876_; 
v___x_3873_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkClosures___closed__1));
v___x_3874_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_checkClosures_spec__0(v___x_3873_, v_ls_3872_);
v_errs_3875_ = lean_ctor_get(v___x_3874_, 6);
lean_inc(v_errs_3875_);
lean_dec_ref(v___x_3874_);
v___x_3876_ = l_List_reverse___redArg(v_errs_3875_);
return v___x_3876_;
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
