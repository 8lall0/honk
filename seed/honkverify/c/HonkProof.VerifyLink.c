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
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_noPos(lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_parsePath(lean_object*);
lean_object* l_List_drop___redArg(lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
uint8_t l_List_elem___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_List_isPrefixOf___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Option_instBEq_beq___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_List_any___redArg(lean_object*, lean_object*);
lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__5(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__6(lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#k"};
static const lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__0_value;
static lean_once_cell_t lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__1;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__4(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mut"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__0_value;
static lean_once_cell_t lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#a"};
static const lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__0_value;
static lean_once_cell_t lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__1;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__2(lean_object*, lean_object*);
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "argclo"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__1 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__1_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "argw"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__2 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__2_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "arg"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__3 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__3_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "huse"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__4 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__4_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "use"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__5 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__5_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "block"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__6 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__6_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "callsrc"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__7 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__7_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "fn"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "call"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__9 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__9_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "{"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__10 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__10_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__11 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__11_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__12 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__12_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "borrow"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hold"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__14 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__14_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "holdp"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__15 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__15_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "holds"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__16 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__16_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "capchange"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__17 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__17_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "let"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__18 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__18_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "assign"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__19 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__19_value;
static const lean_string_object lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hnew"};
static const lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__20 = (const lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__20_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_sitesOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_sitesOf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__0_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__1_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_sitesOf___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0_value),((lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__1_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__2_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_sitesOf___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__2_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___closed__3 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_sitesOf___closed__3_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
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
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_storesOf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0_value),((lean_object*)&lp_honk_x2dproof_Honk_Verify_storesOf___closed__0_value)}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_storesOf___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_storesOf___closed__1_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesOf(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesOf___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_holdersOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_holdersOf___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_holdersOf___closed__0_value;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_holdersOf(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_holdersOf___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__5___boxed(lean_object*, lean_object*);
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
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_cloLine___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0_value),((lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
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
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_checkClosures___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0_value),((lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_checkClosures___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_checkClosures___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_checkClosures___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 0, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_honk_x2dproof_Honk_Verify_checkClosures___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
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
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__1(lean_object* v_tail_324_, lean_object* v_s_325_){
_start:
{
lean_object* v_caller_326_; lean_object* v_callee_327_; lean_object* v_pos_328_; lean_object* v_argws_329_; lean_object* v_lent_330_; lean_object* v_places_331_; lean_object* v_locks_332_; lean_object* v_flows_333_; lean_object* v_copies_334_; lean_object* v_consts_335_; lean_object* v_clos_336_; uint8_t v_used_337_; lean_object* v_reads_338_; lean_object* v_given_339_; lean_object* v_muts_340_; lean_object* v___x_342_; uint8_t v_isShared_343_; uint8_t v_isSharedCheck_350_; 
v_caller_326_ = lean_ctor_get(v_s_325_, 0);
v_callee_327_ = lean_ctor_get(v_s_325_, 1);
v_pos_328_ = lean_ctor_get(v_s_325_, 2);
v_argws_329_ = lean_ctor_get(v_s_325_, 3);
v_lent_330_ = lean_ctor_get(v_s_325_, 5);
v_places_331_ = lean_ctor_get(v_s_325_, 6);
v_locks_332_ = lean_ctor_get(v_s_325_, 7);
v_flows_333_ = lean_ctor_get(v_s_325_, 8);
v_copies_334_ = lean_ctor_get(v_s_325_, 9);
v_consts_335_ = lean_ctor_get(v_s_325_, 10);
v_clos_336_ = lean_ctor_get(v_s_325_, 11);
v_used_337_ = lean_ctor_get_uint8(v_s_325_, sizeof(void*)*15);
v_reads_338_ = lean_ctor_get(v_s_325_, 12);
v_given_339_ = lean_ctor_get(v_s_325_, 13);
v_muts_340_ = lean_ctor_get(v_s_325_, 14);
v_isSharedCheck_350_ = !lean_is_exclusive(v_s_325_);
if (v_isSharedCheck_350_ == 0)
{
lean_object* v_unused_351_; 
v_unused_351_ = lean_ctor_get(v_s_325_, 4);
lean_dec(v_unused_351_);
v___x_342_ = v_s_325_;
v_isShared_343_ = v_isSharedCheck_350_;
goto v_resetjp_341_;
}
else
{
lean_inc(v_muts_340_);
lean_inc(v_given_339_);
lean_inc(v_reads_338_);
lean_inc(v_clos_336_);
lean_inc(v_consts_335_);
lean_inc(v_copies_334_);
lean_inc(v_flows_333_);
lean_inc(v_locks_332_);
lean_inc(v_places_331_);
lean_inc(v_lent_330_);
lean_inc(v_argws_329_);
lean_inc(v_pos_328_);
lean_inc(v_callee_327_);
lean_inc(v_caller_326_);
lean_dec(v_s_325_);
v___x_342_ = lean_box(0);
v_isShared_343_ = v_isSharedCheck_350_;
goto v_resetjp_341_;
}
v_resetjp_341_:
{
lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_348_; 
v___x_344_ = lean_box(0);
v___x_345_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__5(v_tail_324_, v___x_344_);
v___x_346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_346_, 0, v___x_345_);
if (v_isShared_343_ == 0)
{
lean_ctor_set(v___x_342_, 4, v___x_346_);
v___x_348_ = v___x_342_;
goto v_reusejp_347_;
}
else
{
lean_object* v_reuseFailAlloc_349_; 
v_reuseFailAlloc_349_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_349_, 0, v_caller_326_);
lean_ctor_set(v_reuseFailAlloc_349_, 1, v_callee_327_);
lean_ctor_set(v_reuseFailAlloc_349_, 2, v_pos_328_);
lean_ctor_set(v_reuseFailAlloc_349_, 3, v_argws_329_);
lean_ctor_set(v_reuseFailAlloc_349_, 4, v___x_346_);
lean_ctor_set(v_reuseFailAlloc_349_, 5, v_lent_330_);
lean_ctor_set(v_reuseFailAlloc_349_, 6, v_places_331_);
lean_ctor_set(v_reuseFailAlloc_349_, 7, v_locks_332_);
lean_ctor_set(v_reuseFailAlloc_349_, 8, v_flows_333_);
lean_ctor_set(v_reuseFailAlloc_349_, 9, v_copies_334_);
lean_ctor_set(v_reuseFailAlloc_349_, 10, v_consts_335_);
lean_ctor_set(v_reuseFailAlloc_349_, 11, v_clos_336_);
lean_ctor_set(v_reuseFailAlloc_349_, 12, v_reads_338_);
lean_ctor_set(v_reuseFailAlloc_349_, 13, v_given_339_);
lean_ctor_set(v_reuseFailAlloc_349_, 14, v_muts_340_);
lean_ctor_set_uint8(v_reuseFailAlloc_349_, sizeof(void*)*15, v_used_337_);
v___x_348_ = v_reuseFailAlloc_349_;
goto v_reusejp_347_;
}
v_reusejp_347_:
{
return v___x_348_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__6(lean_object* v_tail_352_, lean_object* v_head_353_, lean_object* v_head_354_, lean_object* v_head_355_, lean_object* v_st_356_){
_start:
{
lean_object* v_caller_357_; lean_object* v_callee_358_; lean_object* v_pos_359_; lean_object* v_argws_360_; lean_object* v_srcs_361_; lean_object* v_lent_362_; lean_object* v_places_363_; lean_object* v_locks_364_; lean_object* v_flows_365_; lean_object* v_copies_366_; lean_object* v_consts_367_; lean_object* v_clos_368_; uint8_t v_used_369_; lean_object* v_reads_370_; lean_object* v_given_371_; lean_object* v_muts_372_; lean_object* v___x_374_; uint8_t v_isShared_375_; uint8_t v_isSharedCheck_389_; 
v_caller_357_ = lean_ctor_get(v_st_356_, 0);
v_callee_358_ = lean_ctor_get(v_st_356_, 1);
v_pos_359_ = lean_ctor_get(v_st_356_, 2);
v_argws_360_ = lean_ctor_get(v_st_356_, 3);
v_srcs_361_ = lean_ctor_get(v_st_356_, 4);
v_lent_362_ = lean_ctor_get(v_st_356_, 5);
v_places_363_ = lean_ctor_get(v_st_356_, 6);
v_locks_364_ = lean_ctor_get(v_st_356_, 7);
v_flows_365_ = lean_ctor_get(v_st_356_, 8);
v_copies_366_ = lean_ctor_get(v_st_356_, 9);
v_consts_367_ = lean_ctor_get(v_st_356_, 10);
v_clos_368_ = lean_ctor_get(v_st_356_, 11);
v_used_369_ = lean_ctor_get_uint8(v_st_356_, sizeof(void*)*15);
v_reads_370_ = lean_ctor_get(v_st_356_, 12);
v_given_371_ = lean_ctor_get(v_st_356_, 13);
v_muts_372_ = lean_ctor_get(v_st_356_, 14);
v_isSharedCheck_389_ = !lean_is_exclusive(v_st_356_);
if (v_isSharedCheck_389_ == 0)
{
v___x_374_ = v_st_356_;
v_isShared_375_ = v_isSharedCheck_389_;
goto v_resetjp_373_;
}
else
{
lean_inc(v_muts_372_);
lean_inc(v_given_371_);
lean_inc(v_reads_370_);
lean_inc(v_clos_368_);
lean_inc(v_consts_367_);
lean_inc(v_copies_366_);
lean_inc(v_flows_365_);
lean_inc(v_locks_364_);
lean_inc(v_places_363_);
lean_inc(v_lent_362_);
lean_inc(v_srcs_361_);
lean_inc(v_argws_360_);
lean_inc(v_pos_359_);
lean_inc(v_callee_358_);
lean_inc(v_caller_357_);
lean_dec(v_st_356_);
v___x_374_ = lean_box(0);
v_isShared_375_ = v_isSharedCheck_389_;
goto v_resetjp_373_;
}
v_resetjp_373_:
{
lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_387_; 
v___x_376_ = lean_box(0);
v___x_377_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__6(v_tail_352_, v___x_376_);
lean_inc_ref_n(v_head_353_, 3);
v___x_378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_378_, 0, v_head_353_);
lean_ctor_set(v___x_378_, 1, v___x_377_);
v___x_379_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_379_, 0, v___x_378_);
lean_ctor_set(v___x_379_, 1, v_argws_360_);
v___x_380_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_380_, 0, v_head_353_);
lean_ctor_set(v___x_380_, 1, v_lent_362_);
v___x_381_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_354_);
v___x_382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_382_, 0, v_head_355_);
lean_ctor_set(v___x_382_, 1, v___x_381_);
v___x_383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_383_, 0, v_head_353_);
lean_ctor_set(v___x_383_, 1, v___x_382_);
v___x_384_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_384_, 0, v___x_383_);
lean_ctor_set(v___x_384_, 1, v_places_363_);
v___x_385_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_385_, 0, v_head_353_);
lean_ctor_set(v___x_385_, 1, v_muts_372_);
if (v_isShared_375_ == 0)
{
lean_ctor_set(v___x_374_, 14, v___x_385_);
lean_ctor_set(v___x_374_, 6, v___x_384_);
lean_ctor_set(v___x_374_, 5, v___x_380_);
lean_ctor_set(v___x_374_, 3, v___x_379_);
v___x_387_ = v___x_374_;
goto v_reusejp_386_;
}
else
{
lean_object* v_reuseFailAlloc_388_; 
v_reuseFailAlloc_388_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_388_, 0, v_caller_357_);
lean_ctor_set(v_reuseFailAlloc_388_, 1, v_callee_358_);
lean_ctor_set(v_reuseFailAlloc_388_, 2, v_pos_359_);
lean_ctor_set(v_reuseFailAlloc_388_, 3, v___x_379_);
lean_ctor_set(v_reuseFailAlloc_388_, 4, v_srcs_361_);
lean_ctor_set(v_reuseFailAlloc_388_, 5, v___x_380_);
lean_ctor_set(v_reuseFailAlloc_388_, 6, v___x_384_);
lean_ctor_set(v_reuseFailAlloc_388_, 7, v_locks_364_);
lean_ctor_set(v_reuseFailAlloc_388_, 8, v_flows_365_);
lean_ctor_set(v_reuseFailAlloc_388_, 9, v_copies_366_);
lean_ctor_set(v_reuseFailAlloc_388_, 10, v_consts_367_);
lean_ctor_set(v_reuseFailAlloc_388_, 11, v_clos_368_);
lean_ctor_set(v_reuseFailAlloc_388_, 12, v_reads_370_);
lean_ctor_set(v_reuseFailAlloc_388_, 13, v_given_371_);
lean_ctor_set(v_reuseFailAlloc_388_, 14, v___x_385_);
lean_ctor_set_uint8(v_reuseFailAlloc_388_, sizeof(void*)*15, v_used_369_);
v___x_387_ = v_reuseFailAlloc_388_;
goto v_reusejp_386_;
}
v_reusejp_386_:
{
return v___x_387_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__3(lean_object* v_head_390_, lean_object* v___y_391_, lean_object* v_head_392_, lean_object* v_st_393_){
_start:
{
lean_object* v_caller_394_; lean_object* v_callee_395_; lean_object* v_pos_396_; lean_object* v_argws_397_; lean_object* v_srcs_398_; lean_object* v_lent_399_; lean_object* v_places_400_; lean_object* v_locks_401_; lean_object* v_flows_402_; lean_object* v_copies_403_; lean_object* v_consts_404_; lean_object* v_clos_405_; uint8_t v_used_406_; lean_object* v_reads_407_; lean_object* v_given_408_; lean_object* v_muts_409_; lean_object* v___x_411_; uint8_t v_isShared_412_; uint8_t v_isSharedCheck_435_; 
v_caller_394_ = lean_ctor_get(v_st_393_, 0);
v_callee_395_ = lean_ctor_get(v_st_393_, 1);
v_pos_396_ = lean_ctor_get(v_st_393_, 2);
v_argws_397_ = lean_ctor_get(v_st_393_, 3);
v_srcs_398_ = lean_ctor_get(v_st_393_, 4);
v_lent_399_ = lean_ctor_get(v_st_393_, 5);
v_places_400_ = lean_ctor_get(v_st_393_, 6);
v_locks_401_ = lean_ctor_get(v_st_393_, 7);
v_flows_402_ = lean_ctor_get(v_st_393_, 8);
v_copies_403_ = lean_ctor_get(v_st_393_, 9);
v_consts_404_ = lean_ctor_get(v_st_393_, 10);
v_clos_405_ = lean_ctor_get(v_st_393_, 11);
v_used_406_ = lean_ctor_get_uint8(v_st_393_, sizeof(void*)*15);
v_reads_407_ = lean_ctor_get(v_st_393_, 12);
v_given_408_ = lean_ctor_get(v_st_393_, 13);
v_muts_409_ = lean_ctor_get(v_st_393_, 14);
v_isSharedCheck_435_ = !lean_is_exclusive(v_st_393_);
if (v_isSharedCheck_435_ == 0)
{
v___x_411_ = v_st_393_;
v_isShared_412_ = v_isSharedCheck_435_;
goto v_resetjp_410_;
}
else
{
lean_inc(v_muts_409_);
lean_inc(v_given_408_);
lean_inc(v_reads_407_);
lean_inc(v_clos_405_);
lean_inc(v_consts_404_);
lean_inc(v_copies_403_);
lean_inc(v_flows_402_);
lean_inc(v_locks_401_);
lean_inc(v_places_400_);
lean_inc(v_lent_399_);
lean_inc(v_srcs_398_);
lean_inc(v_argws_397_);
lean_inc(v_pos_396_);
lean_inc(v_callee_395_);
lean_inc(v_caller_394_);
lean_dec(v_st_393_);
v___x_411_ = lean_box(0);
v_isShared_412_ = v_isSharedCheck_435_;
goto v_resetjp_410_;
}
v_resetjp_410_:
{
lean_object* v___y_414_; 
if (lean_obj_tag(v___y_391_) == 0)
{
lean_object* v___x_428_; 
lean_dec_ref(v_head_392_);
v___x_428_ = lean_box(0);
v___y_414_ = v___x_428_;
goto v___jp_413_;
}
else
{
lean_object* v_val_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; 
v_val_429_ = lean_ctor_get(v___y_391_, 0);
v___x_430_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_392_);
lean_inc_ref(v_head_390_);
v___x_431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_431_, 0, v_head_390_);
lean_ctor_set(v___x_431_, 1, v___x_430_);
lean_inc(v_val_429_);
v___x_432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_432_, 0, v_val_429_);
lean_ctor_set(v___x_432_, 1, v___x_431_);
v___x_433_ = lean_box(0);
v___x_434_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_434_, 0, v___x_432_);
lean_ctor_set(v___x_434_, 1, v___x_433_);
v___y_414_ = v___x_434_;
goto v___jp_413_;
}
v___jp_413_:
{
lean_object* v___x_415_; 
v___x_415_ = l_List_appendTR___redArg(v___y_414_, v_copies_403_);
if (lean_obj_tag(v_reads_407_) == 0)
{
lean_object* v___x_417_; 
lean_dec_ref(v_head_390_);
if (v_isShared_412_ == 0)
{
lean_ctor_set(v___x_411_, 9, v___x_415_);
v___x_417_ = v___x_411_;
goto v_reusejp_416_;
}
else
{
lean_object* v_reuseFailAlloc_418_; 
v_reuseFailAlloc_418_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_418_, 0, v_caller_394_);
lean_ctor_set(v_reuseFailAlloc_418_, 1, v_callee_395_);
lean_ctor_set(v_reuseFailAlloc_418_, 2, v_pos_396_);
lean_ctor_set(v_reuseFailAlloc_418_, 3, v_argws_397_);
lean_ctor_set(v_reuseFailAlloc_418_, 4, v_srcs_398_);
lean_ctor_set(v_reuseFailAlloc_418_, 5, v_lent_399_);
lean_ctor_set(v_reuseFailAlloc_418_, 6, v_places_400_);
lean_ctor_set(v_reuseFailAlloc_418_, 7, v_locks_401_);
lean_ctor_set(v_reuseFailAlloc_418_, 8, v_flows_402_);
lean_ctor_set(v_reuseFailAlloc_418_, 9, v___x_415_);
lean_ctor_set(v_reuseFailAlloc_418_, 10, v_consts_404_);
lean_ctor_set(v_reuseFailAlloc_418_, 11, v_clos_405_);
lean_ctor_set(v_reuseFailAlloc_418_, 12, v_reads_407_);
lean_ctor_set(v_reuseFailAlloc_418_, 13, v_given_408_);
lean_ctor_set(v_reuseFailAlloc_418_, 14, v_muts_409_);
lean_ctor_set_uint8(v_reuseFailAlloc_418_, sizeof(void*)*15, v_used_406_);
v___x_417_ = v_reuseFailAlloc_418_;
goto v_reusejp_416_;
}
v_reusejp_416_:
{
return v___x_417_;
}
}
else
{
lean_object* v_val_419_; uint8_t v___x_420_; 
v_val_419_ = lean_ctor_get(v_reads_407_, 0);
v___x_420_ = lean_string_dec_eq(v_val_419_, v_head_390_);
lean_dec_ref(v_head_390_);
if (v___x_420_ == 0)
{
lean_object* v___x_421_; lean_object* v___x_423_; 
lean_dec_ref_known(v_reads_407_, 1);
v___x_421_ = lean_box(0);
if (v_isShared_412_ == 0)
{
lean_ctor_set(v___x_411_, 12, v___x_421_);
lean_ctor_set(v___x_411_, 9, v___x_415_);
v___x_423_ = v___x_411_;
goto v_reusejp_422_;
}
else
{
lean_object* v_reuseFailAlloc_424_; 
v_reuseFailAlloc_424_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_424_, 0, v_caller_394_);
lean_ctor_set(v_reuseFailAlloc_424_, 1, v_callee_395_);
lean_ctor_set(v_reuseFailAlloc_424_, 2, v_pos_396_);
lean_ctor_set(v_reuseFailAlloc_424_, 3, v_argws_397_);
lean_ctor_set(v_reuseFailAlloc_424_, 4, v_srcs_398_);
lean_ctor_set(v_reuseFailAlloc_424_, 5, v_lent_399_);
lean_ctor_set(v_reuseFailAlloc_424_, 6, v_places_400_);
lean_ctor_set(v_reuseFailAlloc_424_, 7, v_locks_401_);
lean_ctor_set(v_reuseFailAlloc_424_, 8, v_flows_402_);
lean_ctor_set(v_reuseFailAlloc_424_, 9, v___x_415_);
lean_ctor_set(v_reuseFailAlloc_424_, 10, v_consts_404_);
lean_ctor_set(v_reuseFailAlloc_424_, 11, v_clos_405_);
lean_ctor_set(v_reuseFailAlloc_424_, 12, v___x_421_);
lean_ctor_set(v_reuseFailAlloc_424_, 13, v_given_408_);
lean_ctor_set(v_reuseFailAlloc_424_, 14, v_muts_409_);
lean_ctor_set_uint8(v_reuseFailAlloc_424_, sizeof(void*)*15, v_used_406_);
v___x_423_ = v_reuseFailAlloc_424_;
goto v_reusejp_422_;
}
v_reusejp_422_:
{
return v___x_423_;
}
}
else
{
lean_object* v___x_426_; 
if (v_isShared_412_ == 0)
{
lean_ctor_set(v___x_411_, 9, v___x_415_);
v___x_426_ = v___x_411_;
goto v_reusejp_425_;
}
else
{
lean_object* v_reuseFailAlloc_427_; 
v_reuseFailAlloc_427_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_427_, 0, v_caller_394_);
lean_ctor_set(v_reuseFailAlloc_427_, 1, v_callee_395_);
lean_ctor_set(v_reuseFailAlloc_427_, 2, v_pos_396_);
lean_ctor_set(v_reuseFailAlloc_427_, 3, v_argws_397_);
lean_ctor_set(v_reuseFailAlloc_427_, 4, v_srcs_398_);
lean_ctor_set(v_reuseFailAlloc_427_, 5, v_lent_399_);
lean_ctor_set(v_reuseFailAlloc_427_, 6, v_places_400_);
lean_ctor_set(v_reuseFailAlloc_427_, 7, v_locks_401_);
lean_ctor_set(v_reuseFailAlloc_427_, 8, v_flows_402_);
lean_ctor_set(v_reuseFailAlloc_427_, 9, v___x_415_);
lean_ctor_set(v_reuseFailAlloc_427_, 10, v_consts_404_);
lean_ctor_set(v_reuseFailAlloc_427_, 11, v_clos_405_);
lean_ctor_set(v_reuseFailAlloc_427_, 12, v_reads_407_);
lean_ctor_set(v_reuseFailAlloc_427_, 13, v_given_408_);
lean_ctor_set(v_reuseFailAlloc_427_, 14, v_muts_409_);
lean_ctor_set_uint8(v_reuseFailAlloc_427_, sizeof(void*)*15, v_used_406_);
v___x_426_ = v_reuseFailAlloc_427_;
goto v_reusejp_425_;
}
v_reusejp_425_:
{
return v___x_426_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__3___boxed(lean_object* v_head_436_, lean_object* v___y_437_, lean_object* v_head_438_, lean_object* v_st_439_){
_start:
{
lean_object* v_res_440_; 
v_res_440_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__3(v_head_436_, v___y_437_, v_head_438_, v_st_439_);
lean_dec(v___y_437_);
return v_res_440_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__1(void){
_start:
{
lean_object* v___x_442_; lean_object* v___x_443_; 
v___x_442_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__0));
v___x_443_ = lean_string_utf8_byte_size(v___x_442_);
return v___x_443_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1(lean_object* v_x_444_){
_start:
{
if (lean_obj_tag(v_x_444_) == 0)
{
lean_object* v___x_445_; 
v___x_445_ = lean_box(0);
return v___x_445_;
}
else
{
lean_object* v_head_446_; lean_object* v_tail_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; uint8_t v___x_451_; 
v_head_446_ = lean_ctor_get(v_x_444_, 0);
v_tail_447_ = lean_ctor_get(v_x_444_, 1);
v___x_448_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__0));
v___x_449_ = lean_string_utf8_byte_size(v_head_446_);
v___x_450_ = lean_obj_once(&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__1, &lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__1_once, _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__1);
v___x_451_ = lean_nat_dec_le(v___x_450_, v___x_449_);
if (v___x_451_ == 0)
{
v_x_444_ = v_tail_447_;
goto _start;
}
else
{
lean_object* v___x_453_; uint8_t v___x_454_; 
v___x_453_ = lean_unsigned_to_nat(0u);
v___x_454_ = lean_string_memcmp(v_head_446_, v___x_448_, v___x_453_, v___x_453_, v___x_450_);
if (v___x_454_ == 0)
{
v_x_444_ = v_tail_447_;
goto _start;
}
else
{
lean_object* v___x_456_; 
lean_inc(v_head_446_);
v___x_456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_456_, 0, v_head_446_);
return v___x_456_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___boxed(lean_object* v_x_457_){
_start:
{
lean_object* v_res_458_; 
v_res_458_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1(v_x_457_);
lean_dec(v_x_457_);
return v_res_458_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__4(lean_object* v_head_459_, lean_object* v_st_460_){
_start:
{
lean_object* v_caller_461_; lean_object* v_callee_462_; lean_object* v_pos_463_; lean_object* v_argws_464_; lean_object* v_srcs_465_; lean_object* v_lent_466_; lean_object* v_places_467_; lean_object* v_locks_468_; lean_object* v_flows_469_; lean_object* v_copies_470_; lean_object* v_consts_471_; lean_object* v_clos_472_; uint8_t v_used_473_; lean_object* v_given_474_; lean_object* v_muts_475_; lean_object* v___x_477_; uint8_t v_isShared_478_; uint8_t v_isSharedCheck_483_; 
v_caller_461_ = lean_ctor_get(v_st_460_, 0);
v_callee_462_ = lean_ctor_get(v_st_460_, 1);
v_pos_463_ = lean_ctor_get(v_st_460_, 2);
v_argws_464_ = lean_ctor_get(v_st_460_, 3);
v_srcs_465_ = lean_ctor_get(v_st_460_, 4);
v_lent_466_ = lean_ctor_get(v_st_460_, 5);
v_places_467_ = lean_ctor_get(v_st_460_, 6);
v_locks_468_ = lean_ctor_get(v_st_460_, 7);
v_flows_469_ = lean_ctor_get(v_st_460_, 8);
v_copies_470_ = lean_ctor_get(v_st_460_, 9);
v_consts_471_ = lean_ctor_get(v_st_460_, 10);
v_clos_472_ = lean_ctor_get(v_st_460_, 11);
v_used_473_ = lean_ctor_get_uint8(v_st_460_, sizeof(void*)*15);
v_given_474_ = lean_ctor_get(v_st_460_, 13);
v_muts_475_ = lean_ctor_get(v_st_460_, 14);
v_isSharedCheck_483_ = !lean_is_exclusive(v_st_460_);
if (v_isSharedCheck_483_ == 0)
{
lean_object* v_unused_484_; 
v_unused_484_ = lean_ctor_get(v_st_460_, 12);
lean_dec(v_unused_484_);
v___x_477_ = v_st_460_;
v_isShared_478_ = v_isSharedCheck_483_;
goto v_resetjp_476_;
}
else
{
lean_inc(v_muts_475_);
lean_inc(v_given_474_);
lean_inc(v_clos_472_);
lean_inc(v_consts_471_);
lean_inc(v_copies_470_);
lean_inc(v_flows_469_);
lean_inc(v_locks_468_);
lean_inc(v_places_467_);
lean_inc(v_lent_466_);
lean_inc(v_srcs_465_);
lean_inc(v_argws_464_);
lean_inc(v_pos_463_);
lean_inc(v_callee_462_);
lean_inc(v_caller_461_);
lean_dec(v_st_460_);
v___x_477_ = lean_box(0);
v_isShared_478_ = v_isSharedCheck_483_;
goto v_resetjp_476_;
}
v_resetjp_476_:
{
lean_object* v___x_479_; lean_object* v___x_481_; 
v___x_479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_479_, 0, v_head_459_);
if (v_isShared_478_ == 0)
{
lean_ctor_set(v___x_477_, 12, v___x_479_);
v___x_481_ = v___x_477_;
goto v_reusejp_480_;
}
else
{
lean_object* v_reuseFailAlloc_482_; 
v_reuseFailAlloc_482_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_482_, 0, v_caller_461_);
lean_ctor_set(v_reuseFailAlloc_482_, 1, v_callee_462_);
lean_ctor_set(v_reuseFailAlloc_482_, 2, v_pos_463_);
lean_ctor_set(v_reuseFailAlloc_482_, 3, v_argws_464_);
lean_ctor_set(v_reuseFailAlloc_482_, 4, v_srcs_465_);
lean_ctor_set(v_reuseFailAlloc_482_, 5, v_lent_466_);
lean_ctor_set(v_reuseFailAlloc_482_, 6, v_places_467_);
lean_ctor_set(v_reuseFailAlloc_482_, 7, v_locks_468_);
lean_ctor_set(v_reuseFailAlloc_482_, 8, v_flows_469_);
lean_ctor_set(v_reuseFailAlloc_482_, 9, v_copies_470_);
lean_ctor_set(v_reuseFailAlloc_482_, 10, v_consts_471_);
lean_ctor_set(v_reuseFailAlloc_482_, 11, v_clos_472_);
lean_ctor_set(v_reuseFailAlloc_482_, 12, v___x_479_);
lean_ctor_set(v_reuseFailAlloc_482_, 13, v_given_474_);
lean_ctor_set(v_reuseFailAlloc_482_, 14, v_muts_475_);
lean_ctor_set_uint8(v_reuseFailAlloc_482_, sizeof(void*)*15, v_used_473_);
v___x_481_ = v_reuseFailAlloc_482_;
goto v_reusejp_480_;
}
v_reusejp_480_:
{
return v___x_481_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5(lean_object* v_head_486_, lean_object* v_head_487_, lean_object* v_head_488_, lean_object* v_head_489_, lean_object* v_tail_490_, lean_object* v_st_491_){
_start:
{
lean_object* v_caller_492_; lean_object* v_callee_493_; lean_object* v_pos_494_; lean_object* v_argws_495_; lean_object* v_srcs_496_; lean_object* v_lent_497_; lean_object* v_places_498_; lean_object* v_locks_499_; lean_object* v_flows_500_; lean_object* v_copies_501_; lean_object* v_consts_502_; lean_object* v_clos_503_; uint8_t v_used_504_; lean_object* v_reads_505_; lean_object* v_given_506_; lean_object* v_muts_507_; lean_object* v___x_509_; uint8_t v_isShared_510_; uint8_t v_isSharedCheck_534_; 
v_caller_492_ = lean_ctor_get(v_st_491_, 0);
v_callee_493_ = lean_ctor_get(v_st_491_, 1);
v_pos_494_ = lean_ctor_get(v_st_491_, 2);
v_argws_495_ = lean_ctor_get(v_st_491_, 3);
v_srcs_496_ = lean_ctor_get(v_st_491_, 4);
v_lent_497_ = lean_ctor_get(v_st_491_, 5);
v_places_498_ = lean_ctor_get(v_st_491_, 6);
v_locks_499_ = lean_ctor_get(v_st_491_, 7);
v_flows_500_ = lean_ctor_get(v_st_491_, 8);
v_copies_501_ = lean_ctor_get(v_st_491_, 9);
v_consts_502_ = lean_ctor_get(v_st_491_, 10);
v_clos_503_ = lean_ctor_get(v_st_491_, 11);
v_used_504_ = lean_ctor_get_uint8(v_st_491_, sizeof(void*)*15);
v_reads_505_ = lean_ctor_get(v_st_491_, 12);
v_given_506_ = lean_ctor_get(v_st_491_, 13);
v_muts_507_ = lean_ctor_get(v_st_491_, 14);
v_isSharedCheck_534_ = !lean_is_exclusive(v_st_491_);
if (v_isSharedCheck_534_ == 0)
{
v___x_509_ = v_st_491_;
v_isShared_510_ = v_isSharedCheck_534_;
goto v_resetjp_508_;
}
else
{
lean_inc(v_muts_507_);
lean_inc(v_given_506_);
lean_inc(v_reads_505_);
lean_inc(v_clos_503_);
lean_inc(v_consts_502_);
lean_inc(v_copies_501_);
lean_inc(v_flows_500_);
lean_inc(v_locks_499_);
lean_inc(v_places_498_);
lean_inc(v_lent_497_);
lean_inc(v_srcs_496_);
lean_inc(v_argws_495_);
lean_inc(v_pos_494_);
lean_inc(v_callee_493_);
lean_inc(v_caller_492_);
lean_dec(v_st_491_);
v___x_509_ = lean_box(0);
v_isShared_510_ = v_isSharedCheck_534_;
goto v_resetjp_508_;
}
v_resetjp_508_:
{
lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___y_517_; lean_object* v___y_518_; lean_object* v___y_524_; 
lean_inc_ref_n(v_head_486_, 2);
v___x_511_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_511_, 0, v_head_486_);
lean_ctor_set(v___x_511_, 1, v_lent_497_);
v___x_512_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_487_);
v___x_513_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_513_, 0, v_head_488_);
lean_ctor_set(v___x_513_, 1, v___x_512_);
v___x_514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_514_, 0, v_head_486_);
lean_ctor_set(v___x_514_, 1, v___x_513_);
v___x_515_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_515_, 0, v___x_514_);
lean_ctor_set(v___x_515_, 1, v_places_498_);
if (lean_obj_tag(v_reads_505_) == 0)
{
lean_object* v___x_529_; 
v___x_529_ = lean_box(0);
v___y_524_ = v___x_529_;
goto v___jp_523_;
}
else
{
lean_object* v_val_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; 
v_val_530_ = lean_ctor_get(v_reads_505_, 0);
lean_inc(v_val_530_);
lean_inc_ref(v_head_486_);
v___x_531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_531_, 0, v_head_486_);
lean_ctor_set(v___x_531_, 1, v_val_530_);
v___x_532_ = lean_box(0);
v___x_533_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_533_, 0, v___x_531_);
lean_ctor_set(v___x_533_, 1, v___x_532_);
v___y_524_ = v___x_533_;
goto v___jp_523_;
}
v___jp_516_:
{
lean_object* v___x_519_; lean_object* v___x_521_; 
v___x_519_ = l_List_appendTR___redArg(v___y_518_, v_muts_507_);
if (v_isShared_510_ == 0)
{
lean_ctor_set(v___x_509_, 14, v___x_519_);
lean_ctor_set(v___x_509_, 13, v___y_517_);
lean_ctor_set(v___x_509_, 6, v___x_515_);
lean_ctor_set(v___x_509_, 5, v___x_511_);
v___x_521_ = v___x_509_;
goto v_reusejp_520_;
}
else
{
lean_object* v_reuseFailAlloc_522_; 
v_reuseFailAlloc_522_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_522_, 0, v_caller_492_);
lean_ctor_set(v_reuseFailAlloc_522_, 1, v_callee_493_);
lean_ctor_set(v_reuseFailAlloc_522_, 2, v_pos_494_);
lean_ctor_set(v_reuseFailAlloc_522_, 3, v_argws_495_);
lean_ctor_set(v_reuseFailAlloc_522_, 4, v_srcs_496_);
lean_ctor_set(v_reuseFailAlloc_522_, 5, v___x_511_);
lean_ctor_set(v_reuseFailAlloc_522_, 6, v___x_515_);
lean_ctor_set(v_reuseFailAlloc_522_, 7, v_locks_499_);
lean_ctor_set(v_reuseFailAlloc_522_, 8, v_flows_500_);
lean_ctor_set(v_reuseFailAlloc_522_, 9, v_copies_501_);
lean_ctor_set(v_reuseFailAlloc_522_, 10, v_consts_502_);
lean_ctor_set(v_reuseFailAlloc_522_, 11, v_clos_503_);
lean_ctor_set(v_reuseFailAlloc_522_, 12, v_reads_505_);
lean_ctor_set(v_reuseFailAlloc_522_, 13, v___y_517_);
lean_ctor_set(v_reuseFailAlloc_522_, 14, v___x_519_);
lean_ctor_set_uint8(v_reuseFailAlloc_522_, sizeof(void*)*15, v_used_504_);
v___x_521_ = v_reuseFailAlloc_522_;
goto v_reusejp_520_;
}
v_reusejp_520_:
{
return v___x_521_;
}
}
v___jp_523_:
{
lean_object* v___x_525_; lean_object* v___x_526_; uint8_t v___x_527_; 
v___x_525_ = l_List_appendTR___redArg(v___y_524_, v_given_506_);
v___x_526_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0));
v___x_527_ = lean_string_dec_eq(v_head_489_, v___x_526_);
if (v___x_527_ == 0)
{
lean_dec_ref(v_head_486_);
v___y_517_ = v___x_525_;
v___y_518_ = v_tail_490_;
goto v___jp_516_;
}
else
{
lean_object* v___x_528_; 
v___x_528_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_528_, 0, v_head_486_);
lean_ctor_set(v___x_528_, 1, v_tail_490_);
v___y_517_ = v___x_525_;
v___y_518_ = v___x_528_;
goto v___jp_516_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___boxed(lean_object* v_head_535_, lean_object* v_head_536_, lean_object* v_head_537_, lean_object* v_head_538_, lean_object* v_tail_539_, lean_object* v_st_540_){
_start:
{
lean_object* v_res_541_; 
v_res_541_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5(v_head_535_, v_head_536_, v_head_537_, v_head_538_, v_tail_539_, v_st_540_);
lean_dec_ref(v_head_538_);
return v_res_541_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1(void){
_start:
{
lean_object* v___x_543_; lean_object* v___x_544_; 
v___x_543_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__0));
v___x_544_ = lean_string_utf8_byte_size(v___x_543_);
return v___x_544_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(lean_object* v_x_545_){
_start:
{
if (lean_obj_tag(v_x_545_) == 0)
{
lean_object* v___x_546_; 
v___x_546_ = lean_box(0);
return v___x_546_;
}
else
{
lean_object* v_head_547_; lean_object* v_tail_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; uint8_t v___x_552_; 
v_head_547_ = lean_ctor_get(v_x_545_, 0);
v_tail_548_ = lean_ctor_get(v_x_545_, 1);
v___x_549_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__0));
v___x_550_ = lean_string_utf8_byte_size(v_head_547_);
v___x_551_ = lean_obj_once(&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1, &lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1_once, _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1);
v___x_552_ = lean_nat_dec_le(v___x_551_, v___x_550_);
if (v___x_552_ == 0)
{
v_x_545_ = v_tail_548_;
goto _start;
}
else
{
lean_object* v___x_554_; uint8_t v___x_555_; 
v___x_554_ = lean_unsigned_to_nat(0u);
v___x_555_ = lean_string_memcmp(v_head_547_, v___x_549_, v___x_554_, v___x_554_, v___x_551_);
if (v___x_555_ == 0)
{
v_x_545_ = v_tail_548_;
goto _start;
}
else
{
lean_object* v___x_557_; 
lean_inc(v_head_547_);
v___x_557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_557_, 0, v_head_547_);
return v___x_557_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___boxed(lean_object* v_x_558_){
_start:
{
lean_object* v_res_559_; 
v_res_559_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_x_558_);
lean_dec(v_x_558_);
return v_res_559_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__0(lean_object* v_head_560_, lean_object* v_header_561_, lean_object* v_st_562_){
_start:
{
lean_object* v_caller_563_; lean_object* v_callee_564_; lean_object* v_pos_565_; lean_object* v_argws_566_; lean_object* v_srcs_567_; lean_object* v_lent_568_; lean_object* v_places_569_; lean_object* v_locks_570_; lean_object* v_flows_571_; lean_object* v_copies_572_; lean_object* v_consts_573_; lean_object* v_clos_574_; uint8_t v_used_575_; lean_object* v_reads_576_; lean_object* v_given_577_; lean_object* v_muts_578_; lean_object* v___x_580_; uint8_t v_isShared_581_; uint8_t v_isSharedCheck_590_; 
v_caller_563_ = lean_ctor_get(v_st_562_, 0);
v_callee_564_ = lean_ctor_get(v_st_562_, 1);
v_pos_565_ = lean_ctor_get(v_st_562_, 2);
v_argws_566_ = lean_ctor_get(v_st_562_, 3);
v_srcs_567_ = lean_ctor_get(v_st_562_, 4);
v_lent_568_ = lean_ctor_get(v_st_562_, 5);
v_places_569_ = lean_ctor_get(v_st_562_, 6);
v_locks_570_ = lean_ctor_get(v_st_562_, 7);
v_flows_571_ = lean_ctor_get(v_st_562_, 8);
v_copies_572_ = lean_ctor_get(v_st_562_, 9);
v_consts_573_ = lean_ctor_get(v_st_562_, 10);
v_clos_574_ = lean_ctor_get(v_st_562_, 11);
v_used_575_ = lean_ctor_get_uint8(v_st_562_, sizeof(void*)*15);
v_reads_576_ = lean_ctor_get(v_st_562_, 12);
v_given_577_ = lean_ctor_get(v_st_562_, 13);
v_muts_578_ = lean_ctor_get(v_st_562_, 14);
v_isSharedCheck_590_ = !lean_is_exclusive(v_st_562_);
if (v_isSharedCheck_590_ == 0)
{
v___x_580_ = v_st_562_;
v_isShared_581_ = v_isSharedCheck_590_;
goto v_resetjp_579_;
}
else
{
lean_inc(v_muts_578_);
lean_inc(v_given_577_);
lean_inc(v_reads_576_);
lean_inc(v_clos_574_);
lean_inc(v_consts_573_);
lean_inc(v_copies_572_);
lean_inc(v_flows_571_);
lean_inc(v_locks_570_);
lean_inc(v_places_569_);
lean_inc(v_lent_568_);
lean_inc(v_srcs_567_);
lean_inc(v_argws_566_);
lean_inc(v_pos_565_);
lean_inc(v_callee_564_);
lean_inc(v_caller_563_);
lean_dec(v_st_562_);
v___x_580_ = lean_box(0);
v_isShared_581_ = v_isSharedCheck_590_;
goto v_resetjp_579_;
}
v_resetjp_579_:
{
lean_object* v___y_583_; lean_object* v___x_588_; 
v___x_588_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_head_560_);
if (lean_obj_tag(v___x_588_) == 0)
{
v___y_583_ = v_header_561_;
goto v___jp_582_;
}
else
{
lean_object* v_val_589_; 
lean_dec_ref(v_header_561_);
v_val_589_ = lean_ctor_get(v___x_588_, 0);
lean_inc(v_val_589_);
lean_dec_ref_known(v___x_588_, 1);
v___y_583_ = v_val_589_;
goto v___jp_582_;
}
v___jp_582_:
{
lean_object* v___x_584_; lean_object* v___x_586_; 
v___x_584_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_584_, 0, v___y_583_);
lean_ctor_set(v___x_584_, 1, v_clos_574_);
if (v_isShared_581_ == 0)
{
lean_ctor_set(v___x_580_, 11, v___x_584_);
v___x_586_ = v___x_580_;
goto v_reusejp_585_;
}
else
{
lean_object* v_reuseFailAlloc_587_; 
v_reuseFailAlloc_587_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_587_, 0, v_caller_563_);
lean_ctor_set(v_reuseFailAlloc_587_, 1, v_callee_564_);
lean_ctor_set(v_reuseFailAlloc_587_, 2, v_pos_565_);
lean_ctor_set(v_reuseFailAlloc_587_, 3, v_argws_566_);
lean_ctor_set(v_reuseFailAlloc_587_, 4, v_srcs_567_);
lean_ctor_set(v_reuseFailAlloc_587_, 5, v_lent_568_);
lean_ctor_set(v_reuseFailAlloc_587_, 6, v_places_569_);
lean_ctor_set(v_reuseFailAlloc_587_, 7, v_locks_570_);
lean_ctor_set(v_reuseFailAlloc_587_, 8, v_flows_571_);
lean_ctor_set(v_reuseFailAlloc_587_, 9, v_copies_572_);
lean_ctor_set(v_reuseFailAlloc_587_, 10, v_consts_573_);
lean_ctor_set(v_reuseFailAlloc_587_, 11, v___x_584_);
lean_ctor_set(v_reuseFailAlloc_587_, 12, v_reads_576_);
lean_ctor_set(v_reuseFailAlloc_587_, 13, v_given_577_);
lean_ctor_set(v_reuseFailAlloc_587_, 14, v_muts_578_);
lean_ctor_set_uint8(v_reuseFailAlloc_587_, sizeof(void*)*15, v_used_575_);
v___x_586_ = v_reuseFailAlloc_587_;
goto v_reusejp_585_;
}
v_reusejp_585_:
{
return v___x_586_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__0___boxed(lean_object* v_head_591_, lean_object* v_header_592_, lean_object* v_st_593_){
_start:
{
lean_object* v_res_594_; 
v_res_594_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__0(v_head_591_, v_header_592_, v_st_593_);
lean_dec(v_head_591_);
return v_res_594_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__1(void){
_start:
{
lean_object* v___x_596_; lean_object* v___x_597_; 
v___x_596_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__0));
v___x_597_ = lean_string_utf8_byte_size(v___x_596_);
return v___x_597_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2(lean_object* v_x_598_){
_start:
{
if (lean_obj_tag(v_x_598_) == 0)
{
lean_object* v___x_599_; 
v___x_599_ = lean_box(0);
return v___x_599_;
}
else
{
lean_object* v_head_600_; lean_object* v_tail_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; uint8_t v___x_605_; 
v_head_600_ = lean_ctor_get(v_x_598_, 0);
v_tail_601_ = lean_ctor_get(v_x_598_, 1);
v___x_602_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__0));
v___x_603_ = lean_string_utf8_byte_size(v_head_600_);
v___x_604_ = lean_obj_once(&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__1, &lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__1_once, _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__1);
v___x_605_ = lean_nat_dec_le(v___x_604_, v___x_603_);
if (v___x_605_ == 0)
{
v_x_598_ = v_tail_601_;
goto _start;
}
else
{
lean_object* v___x_607_; uint8_t v___x_608_; 
v___x_607_ = lean_unsigned_to_nat(0u);
v___x_608_ = lean_string_memcmp(v_head_600_, v___x_602_, v___x_607_, v___x_607_, v___x_604_);
if (v___x_608_ == 0)
{
v_x_598_ = v_tail_601_;
goto _start;
}
else
{
lean_object* v___x_610_; 
lean_inc(v_head_600_);
v___x_610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_610_, 0, v_head_600_);
return v___x_610_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___boxed(lean_object* v_x_611_){
_start:
{
lean_object* v_res_612_; 
v_res_612_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2(v_x_611_);
lean_dec(v_x_611_);
return v_res_612_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__2(lean_object* v_val_613_, lean_object* v_st_614_){
_start:
{
lean_object* v_caller_615_; lean_object* v_callee_616_; lean_object* v_pos_617_; lean_object* v_argws_618_; lean_object* v_srcs_619_; lean_object* v_lent_620_; lean_object* v_places_621_; lean_object* v_locks_622_; lean_object* v_flows_623_; lean_object* v_copies_624_; lean_object* v_consts_625_; lean_object* v_clos_626_; uint8_t v_used_627_; lean_object* v_reads_628_; lean_object* v_given_629_; lean_object* v_muts_630_; lean_object* v___x_632_; uint8_t v_isShared_633_; uint8_t v_isSharedCheck_645_; 
v_caller_615_ = lean_ctor_get(v_st_614_, 0);
v_callee_616_ = lean_ctor_get(v_st_614_, 1);
v_pos_617_ = lean_ctor_get(v_st_614_, 2);
v_argws_618_ = lean_ctor_get(v_st_614_, 3);
v_srcs_619_ = lean_ctor_get(v_st_614_, 4);
v_lent_620_ = lean_ctor_get(v_st_614_, 5);
v_places_621_ = lean_ctor_get(v_st_614_, 6);
v_locks_622_ = lean_ctor_get(v_st_614_, 7);
v_flows_623_ = lean_ctor_get(v_st_614_, 8);
v_copies_624_ = lean_ctor_get(v_st_614_, 9);
v_consts_625_ = lean_ctor_get(v_st_614_, 10);
v_clos_626_ = lean_ctor_get(v_st_614_, 11);
v_used_627_ = lean_ctor_get_uint8(v_st_614_, sizeof(void*)*15);
v_reads_628_ = lean_ctor_get(v_st_614_, 12);
v_given_629_ = lean_ctor_get(v_st_614_, 13);
v_muts_630_ = lean_ctor_get(v_st_614_, 14);
v_isSharedCheck_645_ = !lean_is_exclusive(v_st_614_);
if (v_isSharedCheck_645_ == 0)
{
v___x_632_ = v_st_614_;
v_isShared_633_ = v_isSharedCheck_645_;
goto v_resetjp_631_;
}
else
{
lean_inc(v_muts_630_);
lean_inc(v_given_629_);
lean_inc(v_reads_628_);
lean_inc(v_clos_626_);
lean_inc(v_consts_625_);
lean_inc(v_copies_624_);
lean_inc(v_flows_623_);
lean_inc(v_locks_622_);
lean_inc(v_places_621_);
lean_inc(v_lent_620_);
lean_inc(v_srcs_619_);
lean_inc(v_argws_618_);
lean_inc(v_pos_617_);
lean_inc(v_callee_616_);
lean_inc(v_caller_615_);
lean_dec(v_st_614_);
v___x_632_ = lean_box(0);
v_isShared_633_ = v_isSharedCheck_645_;
goto v_resetjp_631_;
}
v_resetjp_631_:
{
lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_643_; 
v___x_634_ = lean_unsigned_to_nat(2u);
v___x_635_ = lean_unsigned_to_nat(0u);
v___x_636_ = lean_string_utf8_byte_size(v_val_613_);
lean_inc_ref(v_val_613_);
v___x_637_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_637_, 0, v_val_613_);
lean_ctor_set(v___x_637_, 1, v___x_635_);
lean_ctor_set(v___x_637_, 2, v___x_636_);
v___x_638_ = l_String_Slice_Pos_nextn(v___x_637_, v___x_635_, v___x_634_);
lean_dec_ref_known(v___x_637_, 3);
v___x_639_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_639_, 0, v_val_613_);
lean_ctor_set(v___x_639_, 1, v___x_638_);
lean_ctor_set(v___x_639_, 2, v___x_636_);
v___x_640_ = l_String_Slice_toString(v___x_639_);
lean_dec_ref_known(v___x_639_, 3);
v___x_641_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_641_, 0, v___x_640_);
lean_ctor_set(v___x_641_, 1, v_consts_625_);
if (v_isShared_633_ == 0)
{
lean_ctor_set(v___x_632_, 10, v___x_641_);
v___x_643_ = v___x_632_;
goto v_reusejp_642_;
}
else
{
lean_object* v_reuseFailAlloc_644_; 
v_reuseFailAlloc_644_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_644_, 0, v_caller_615_);
lean_ctor_set(v_reuseFailAlloc_644_, 1, v_callee_616_);
lean_ctor_set(v_reuseFailAlloc_644_, 2, v_pos_617_);
lean_ctor_set(v_reuseFailAlloc_644_, 3, v_argws_618_);
lean_ctor_set(v_reuseFailAlloc_644_, 4, v_srcs_619_);
lean_ctor_set(v_reuseFailAlloc_644_, 5, v_lent_620_);
lean_ctor_set(v_reuseFailAlloc_644_, 6, v_places_621_);
lean_ctor_set(v_reuseFailAlloc_644_, 7, v_locks_622_);
lean_ctor_set(v_reuseFailAlloc_644_, 8, v_flows_623_);
lean_ctor_set(v_reuseFailAlloc_644_, 9, v_copies_624_);
lean_ctor_set(v_reuseFailAlloc_644_, 10, v___x_641_);
lean_ctor_set(v_reuseFailAlloc_644_, 11, v_clos_626_);
lean_ctor_set(v_reuseFailAlloc_644_, 12, v_reads_628_);
lean_ctor_set(v_reuseFailAlloc_644_, 13, v_given_629_);
lean_ctor_set(v_reuseFailAlloc_644_, 14, v_muts_630_);
lean_ctor_set_uint8(v_reuseFailAlloc_644_, sizeof(void*)*15, v_used_627_);
v___x_643_ = v_reuseFailAlloc_644_;
goto v_reusejp_642_;
}
v_reusejp_642_:
{
return v___x_643_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg(lean_object* v_as_x27_667_, lean_object* v_b_668_){
_start:
{
if (lean_obj_tag(v_as_x27_667_) == 0)
{
return v_b_668_;
}
else
{
lean_object* v_snd_669_; lean_object* v_snd_670_; lean_object* v_snd_671_; lean_object* v_head_672_; lean_object* v_tail_673_; lean_object* v_fst_674_; lean_object* v___x_676_; uint8_t v_isShared_677_; uint8_t v_isSharedCheck_1368_; 
v_snd_669_ = lean_ctor_get(v_b_668_, 1);
lean_inc(v_snd_669_);
v_snd_670_ = lean_ctor_get(v_snd_669_, 1);
lean_inc(v_snd_670_);
v_snd_671_ = lean_ctor_get(v_snd_670_, 1);
lean_inc(v_snd_671_);
v_head_672_ = lean_ctor_get(v_as_x27_667_, 0);
v_tail_673_ = lean_ctor_get(v_as_x27_667_, 1);
v_fst_674_ = lean_ctor_get(v_b_668_, 0);
v_isSharedCheck_1368_ = !lean_is_exclusive(v_b_668_);
if (v_isSharedCheck_1368_ == 0)
{
lean_object* v_unused_1369_; 
v_unused_1369_ = lean_ctor_get(v_b_668_, 1);
lean_dec(v_unused_1369_);
v___x_676_ = v_b_668_;
v_isShared_677_ = v_isSharedCheck_1368_;
goto v_resetjp_675_;
}
else
{
lean_inc(v_fst_674_);
lean_dec(v_b_668_);
v___x_676_ = lean_box(0);
v_isShared_677_ = v_isSharedCheck_1368_;
goto v_resetjp_675_;
}
v_resetjp_675_:
{
lean_object* v_fst_678_; lean_object* v___x_680_; uint8_t v_isShared_681_; uint8_t v_isSharedCheck_1366_; 
v_fst_678_ = lean_ctor_get(v_snd_669_, 0);
v_isSharedCheck_1366_ = !lean_is_exclusive(v_snd_669_);
if (v_isSharedCheck_1366_ == 0)
{
lean_object* v_unused_1367_; 
v_unused_1367_ = lean_ctor_get(v_snd_669_, 1);
lean_dec(v_unused_1367_);
v___x_680_ = v_snd_669_;
v_isShared_681_ = v_isSharedCheck_1366_;
goto v_resetjp_679_;
}
else
{
lean_inc(v_fst_678_);
lean_dec(v_snd_669_);
v___x_680_ = lean_box(0);
v_isShared_681_ = v_isSharedCheck_1366_;
goto v_resetjp_679_;
}
v_resetjp_679_:
{
lean_object* v_fst_682_; lean_object* v___x_684_; uint8_t v_isShared_685_; uint8_t v_isSharedCheck_1364_; 
v_fst_682_ = lean_ctor_get(v_snd_670_, 0);
v_isSharedCheck_1364_ = !lean_is_exclusive(v_snd_670_);
if (v_isSharedCheck_1364_ == 0)
{
lean_object* v_unused_1365_; 
v_unused_1365_ = lean_ctor_get(v_snd_670_, 1);
lean_dec(v_unused_1365_);
v___x_684_ = v_snd_670_;
v_isShared_685_ = v_isSharedCheck_1364_;
goto v_resetjp_683_;
}
else
{
lean_inc(v_fst_682_);
lean_dec(v_snd_670_);
v___x_684_ = lean_box(0);
v_isShared_685_ = v_isSharedCheck_1364_;
goto v_resetjp_683_;
}
v_resetjp_683_:
{
lean_object* v_fst_686_; lean_object* v_snd_687_; lean_object* v___x_689_; uint8_t v_isShared_690_; uint8_t v_isSharedCheck_1363_; 
v_fst_686_ = lean_ctor_get(v_snd_671_, 0);
v_snd_687_ = lean_ctor_get(v_snd_671_, 1);
v_isSharedCheck_1363_ = !lean_is_exclusive(v_snd_671_);
if (v_isSharedCheck_1363_ == 0)
{
v___x_689_ = v_snd_671_;
v_isShared_690_ = v_isSharedCheck_1363_;
goto v_resetjp_688_;
}
else
{
lean_inc(v_snd_687_);
lean_inc(v_fst_686_);
lean_dec(v_snd_671_);
v___x_689_ = lean_box(0);
v_isShared_690_ = v_isSharedCheck_1363_;
goto v_resetjp_688_;
}
v_resetjp_688_:
{
lean_object* v___y_692_; lean_object* v___y_693_; lean_object* v___y_708_; lean_object* v___y_709_; lean_object* v___y_710_; lean_object* v___y_711_; lean_object* v___y_712_; lean_object* v_header_726_; lean_object* v_pending_727_; lean_object* v_stack_728_; lean_object* v___f_729_; lean_object* v___x_730_; lean_object* v___y_732_; lean_object* v___y_733_; lean_object* v_out_900_; lean_object* v_last_901_; 
v_header_726_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v_pending_727_ = lean_box(0);
v_stack_728_ = lean_box(0);
lean_inc_n(v_head_672_, 2);
v___f_729_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_729_, 0, v_head_672_);
lean_closure_set(v___f_729_, 1, v_header_726_);
v___x_730_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_672_);
if (lean_obj_tag(v_snd_687_) == 0)
{
v_out_900_ = v_fst_674_;
v_last_901_ = v_snd_687_;
goto v___jp_899_;
}
else
{
lean_object* v_val_990_; 
v_val_990_ = lean_ctor_get(v_snd_687_, 0);
lean_inc(v_val_990_);
if (lean_obj_tag(v___x_730_) == 1)
{
lean_object* v_head_993_; lean_object* v_tail_994_; lean_object* v___x_995_; uint8_t v___x_996_; 
v_head_993_ = lean_ctor_get(v___x_730_, 0);
lean_inc(v_head_993_);
v_tail_994_ = lean_ctor_get(v___x_730_, 1);
lean_inc(v_tail_994_);
v___x_995_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13));
v___x_996_ = lean_string_dec_eq(v_head_993_, v___x_995_);
if (v___x_996_ == 0)
{
lean_object* v___x_997_; uint8_t v___x_998_; 
v___x_997_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__14));
v___x_998_ = lean_string_dec_eq(v_head_993_, v___x_997_);
if (v___x_998_ == 0)
{
lean_object* v___x_999_; uint8_t v___x_1000_; 
v___x_999_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__15));
v___x_1000_ = lean_string_dec_eq(v_head_993_, v___x_999_);
if (v___x_1000_ == 0)
{
lean_object* v___x_1001_; uint8_t v___x_1002_; 
v___x_1001_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__16));
v___x_1002_ = lean_string_dec_eq(v_head_993_, v___x_1001_);
if (v___x_1002_ == 0)
{
lean_object* v___x_1003_; uint8_t v___x_1004_; 
v___x_1003_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__4));
v___x_1004_ = lean_string_dec_eq(v_head_993_, v___x_1003_);
if (v___x_1004_ == 0)
{
lean_object* v___x_1005_; uint8_t v___x_1006_; 
lean_dec(v_tail_994_);
v___x_1005_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__17));
v___x_1006_ = lean_string_dec_eq(v_head_993_, v___x_1005_);
if (v___x_1006_ == 0)
{
lean_object* v___x_1007_; uint8_t v___x_1008_; 
v___x_1007_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__18));
v___x_1008_ = lean_string_dec_eq(v_head_993_, v___x_1007_);
if (v___x_1008_ == 0)
{
lean_object* v___x_1009_; uint8_t v___x_1010_; 
v___x_1009_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__19));
v___x_1010_ = lean_string_dec_eq(v_head_993_, v___x_1009_);
if (v___x_1010_ == 0)
{
lean_object* v___x_1011_; uint8_t v___x_1012_; 
v___x_1011_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__20));
v___x_1012_ = lean_string_dec_eq(v_head_993_, v___x_1011_);
lean_dec(v_head_993_);
if (v___x_1012_ == 0)
{
lean_dec_ref_known(v_snd_687_, 1);
goto v___jp_991_;
}
else
{
lean_dec_ref_known(v___x_730_, 2);
lean_dec(v_val_990_);
lean_dec_ref(v___f_729_);
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
goto v___jp_720_;
}
}
else
{
lean_dec_ref_known(v___x_730_, 2);
lean_dec(v_head_993_);
lean_dec(v_val_990_);
lean_dec_ref(v___f_729_);
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
goto v___jp_720_;
}
}
else
{
lean_dec_ref_known(v___x_730_, 2);
lean_dec(v_head_993_);
lean_dec(v_val_990_);
lean_dec_ref(v___f_729_);
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
goto v___jp_720_;
}
}
else
{
lean_object* v___x_1014_; uint8_t v_isShared_1015_; uint8_t v_isSharedCheck_1046_; 
lean_dec_ref_known(v___x_730_, 2);
lean_dec(v_head_993_);
lean_dec_ref(v___f_729_);
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
v_isSharedCheck_1046_ = !lean_is_exclusive(v_snd_687_);
if (v_isSharedCheck_1046_ == 0)
{
lean_object* v_unused_1047_; 
v_unused_1047_ = lean_ctor_get(v_snd_687_, 0);
lean_dec(v_unused_1047_);
v___x_1014_ = v_snd_687_;
v_isShared_1015_ = v_isSharedCheck_1046_;
goto v_resetjp_1013_;
}
else
{
lean_dec(v_snd_687_);
v___x_1014_ = lean_box(0);
v_isShared_1015_ = v_isSharedCheck_1046_;
goto v_resetjp_1013_;
}
v_resetjp_1013_:
{
lean_object* v_caller_1016_; lean_object* v_callee_1017_; lean_object* v_pos_1018_; lean_object* v_argws_1019_; lean_object* v_srcs_1020_; lean_object* v_lent_1021_; lean_object* v_places_1022_; lean_object* v_locks_1023_; lean_object* v_flows_1024_; lean_object* v_copies_1025_; lean_object* v_consts_1026_; lean_object* v_clos_1027_; lean_object* v_reads_1028_; lean_object* v_given_1029_; lean_object* v_muts_1030_; lean_object* v___x_1032_; uint8_t v_isShared_1033_; uint8_t v_isSharedCheck_1045_; 
v_caller_1016_ = lean_ctor_get(v_val_990_, 0);
v_callee_1017_ = lean_ctor_get(v_val_990_, 1);
v_pos_1018_ = lean_ctor_get(v_val_990_, 2);
v_argws_1019_ = lean_ctor_get(v_val_990_, 3);
v_srcs_1020_ = lean_ctor_get(v_val_990_, 4);
v_lent_1021_ = lean_ctor_get(v_val_990_, 5);
v_places_1022_ = lean_ctor_get(v_val_990_, 6);
v_locks_1023_ = lean_ctor_get(v_val_990_, 7);
v_flows_1024_ = lean_ctor_get(v_val_990_, 8);
v_copies_1025_ = lean_ctor_get(v_val_990_, 9);
v_consts_1026_ = lean_ctor_get(v_val_990_, 10);
v_clos_1027_ = lean_ctor_get(v_val_990_, 11);
v_reads_1028_ = lean_ctor_get(v_val_990_, 12);
v_given_1029_ = lean_ctor_get(v_val_990_, 13);
v_muts_1030_ = lean_ctor_get(v_val_990_, 14);
v_isSharedCheck_1045_ = !lean_is_exclusive(v_val_990_);
if (v_isSharedCheck_1045_ == 0)
{
v___x_1032_ = v_val_990_;
v_isShared_1033_ = v_isSharedCheck_1045_;
goto v_resetjp_1031_;
}
else
{
lean_inc(v_muts_1030_);
lean_inc(v_given_1029_);
lean_inc(v_reads_1028_);
lean_inc(v_clos_1027_);
lean_inc(v_consts_1026_);
lean_inc(v_copies_1025_);
lean_inc(v_flows_1024_);
lean_inc(v_locks_1023_);
lean_inc(v_places_1022_);
lean_inc(v_lent_1021_);
lean_inc(v_srcs_1020_);
lean_inc(v_argws_1019_);
lean_inc(v_pos_1018_);
lean_inc(v_callee_1017_);
lean_inc(v_caller_1016_);
lean_dec(v_val_990_);
v___x_1032_ = lean_box(0);
v_isShared_1033_ = v_isSharedCheck_1045_;
goto v_resetjp_1031_;
}
v_resetjp_1031_:
{
lean_object* v___x_1035_; 
if (v_isShared_1033_ == 0)
{
v___x_1035_ = v___x_1032_;
goto v_reusejp_1034_;
}
else
{
lean_object* v_reuseFailAlloc_1044_; 
v_reuseFailAlloc_1044_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1044_, 0, v_caller_1016_);
lean_ctor_set(v_reuseFailAlloc_1044_, 1, v_callee_1017_);
lean_ctor_set(v_reuseFailAlloc_1044_, 2, v_pos_1018_);
lean_ctor_set(v_reuseFailAlloc_1044_, 3, v_argws_1019_);
lean_ctor_set(v_reuseFailAlloc_1044_, 4, v_srcs_1020_);
lean_ctor_set(v_reuseFailAlloc_1044_, 5, v_lent_1021_);
lean_ctor_set(v_reuseFailAlloc_1044_, 6, v_places_1022_);
lean_ctor_set(v_reuseFailAlloc_1044_, 7, v_locks_1023_);
lean_ctor_set(v_reuseFailAlloc_1044_, 8, v_flows_1024_);
lean_ctor_set(v_reuseFailAlloc_1044_, 9, v_copies_1025_);
lean_ctor_set(v_reuseFailAlloc_1044_, 10, v_consts_1026_);
lean_ctor_set(v_reuseFailAlloc_1044_, 11, v_clos_1027_);
lean_ctor_set(v_reuseFailAlloc_1044_, 12, v_reads_1028_);
lean_ctor_set(v_reuseFailAlloc_1044_, 13, v_given_1029_);
lean_ctor_set(v_reuseFailAlloc_1044_, 14, v_muts_1030_);
v___x_1035_ = v_reuseFailAlloc_1044_;
goto v_reusejp_1034_;
}
v_reusejp_1034_:
{
lean_object* v___x_1037_; 
lean_ctor_set_uint8(v___x_1035_, sizeof(void*)*15, v___x_1006_);
if (v_isShared_1015_ == 0)
{
lean_ctor_set(v___x_1014_, 0, v___x_1035_);
v___x_1037_ = v___x_1014_;
goto v_reusejp_1036_;
}
else
{
lean_object* v_reuseFailAlloc_1043_; 
v_reuseFailAlloc_1043_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1043_, 0, v___x_1035_);
v___x_1037_ = v_reuseFailAlloc_1043_;
goto v_reusejp_1036_;
}
v_reusejp_1036_:
{
lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; 
v___x_1038_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1038_, 0, v_fst_686_);
lean_ctor_set(v___x_1038_, 1, v___x_1037_);
v___x_1039_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1039_, 0, v_fst_682_);
lean_ctor_set(v___x_1039_, 1, v___x_1038_);
v___x_1040_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1040_, 0, v_fst_678_);
lean_ctor_set(v___x_1040_, 1, v___x_1039_);
v___x_1041_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1041_, 0, v_fst_674_);
lean_ctor_set(v___x_1041_, 1, v___x_1040_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_1041_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v___x_1049_; uint8_t v_isShared_1050_; uint8_t v_isSharedCheck_1089_; 
lean_dec(v_head_993_);
v_isSharedCheck_1089_ = !lean_is_exclusive(v_snd_687_);
if (v_isSharedCheck_1089_ == 0)
{
lean_object* v_unused_1090_; 
v_unused_1090_ = lean_ctor_get(v_snd_687_, 0);
lean_dec(v_unused_1090_);
v___x_1049_ = v_snd_687_;
v_isShared_1050_ = v_isSharedCheck_1089_;
goto v_resetjp_1048_;
}
else
{
lean_dec(v_snd_687_);
v___x_1049_ = lean_box(0);
v_isShared_1050_ = v_isSharedCheck_1089_;
goto v_resetjp_1048_;
}
v_resetjp_1048_:
{
if (lean_obj_tag(v_tail_994_) == 1)
{
lean_object* v_tail_1051_; lean_object* v___x_1053_; uint8_t v_isShared_1054_; uint8_t v_isSharedCheck_1087_; 
v_tail_1051_ = lean_ctor_get(v_tail_994_, 1);
v_isSharedCheck_1087_ = !lean_is_exclusive(v_tail_994_);
if (v_isSharedCheck_1087_ == 0)
{
lean_object* v_unused_1088_; 
v_unused_1088_ = lean_ctor_get(v_tail_994_, 0);
lean_dec(v_unused_1088_);
v___x_1053_ = v_tail_994_;
v_isShared_1054_ = v_isSharedCheck_1087_;
goto v_resetjp_1052_;
}
else
{
lean_inc(v_tail_1051_);
lean_dec(v_tail_994_);
v___x_1053_ = lean_box(0);
v_isShared_1054_ = v_isSharedCheck_1087_;
goto v_resetjp_1052_;
}
v_resetjp_1052_:
{
if (lean_obj_tag(v_tail_1051_) == 0)
{
lean_object* v_caller_1055_; lean_object* v_callee_1056_; lean_object* v_pos_1057_; lean_object* v_argws_1058_; lean_object* v_srcs_1059_; lean_object* v_lent_1060_; lean_object* v_places_1061_; lean_object* v_locks_1062_; lean_object* v_flows_1063_; lean_object* v_copies_1064_; lean_object* v_consts_1065_; lean_object* v_clos_1066_; lean_object* v_reads_1067_; lean_object* v_given_1068_; lean_object* v_muts_1069_; lean_object* v___x_1071_; uint8_t v_isShared_1072_; uint8_t v_isSharedCheck_1086_; 
lean_dec_ref_known(v___x_730_, 2);
lean_dec_ref(v___f_729_);
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
v_caller_1055_ = lean_ctor_get(v_val_990_, 0);
v_callee_1056_ = lean_ctor_get(v_val_990_, 1);
v_pos_1057_ = lean_ctor_get(v_val_990_, 2);
v_argws_1058_ = lean_ctor_get(v_val_990_, 3);
v_srcs_1059_ = lean_ctor_get(v_val_990_, 4);
v_lent_1060_ = lean_ctor_get(v_val_990_, 5);
v_places_1061_ = lean_ctor_get(v_val_990_, 6);
v_locks_1062_ = lean_ctor_get(v_val_990_, 7);
v_flows_1063_ = lean_ctor_get(v_val_990_, 8);
v_copies_1064_ = lean_ctor_get(v_val_990_, 9);
v_consts_1065_ = lean_ctor_get(v_val_990_, 10);
v_clos_1066_ = lean_ctor_get(v_val_990_, 11);
v_reads_1067_ = lean_ctor_get(v_val_990_, 12);
v_given_1068_ = lean_ctor_get(v_val_990_, 13);
v_muts_1069_ = lean_ctor_get(v_val_990_, 14);
v_isSharedCheck_1086_ = !lean_is_exclusive(v_val_990_);
if (v_isSharedCheck_1086_ == 0)
{
v___x_1071_ = v_val_990_;
v_isShared_1072_ = v_isSharedCheck_1086_;
goto v_resetjp_1070_;
}
else
{
lean_inc(v_muts_1069_);
lean_inc(v_given_1068_);
lean_inc(v_reads_1067_);
lean_inc(v_clos_1066_);
lean_inc(v_consts_1065_);
lean_inc(v_copies_1064_);
lean_inc(v_flows_1063_);
lean_inc(v_locks_1062_);
lean_inc(v_places_1061_);
lean_inc(v_lent_1060_);
lean_inc(v_srcs_1059_);
lean_inc(v_argws_1058_);
lean_inc(v_pos_1057_);
lean_inc(v_callee_1056_);
lean_inc(v_caller_1055_);
lean_dec(v_val_990_);
v___x_1071_ = lean_box(0);
v_isShared_1072_ = v_isSharedCheck_1086_;
goto v_resetjp_1070_;
}
v_resetjp_1070_:
{
lean_object* v___x_1074_; 
if (v_isShared_1072_ == 0)
{
v___x_1074_ = v___x_1071_;
goto v_reusejp_1073_;
}
else
{
lean_object* v_reuseFailAlloc_1085_; 
v_reuseFailAlloc_1085_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1085_, 0, v_caller_1055_);
lean_ctor_set(v_reuseFailAlloc_1085_, 1, v_callee_1056_);
lean_ctor_set(v_reuseFailAlloc_1085_, 2, v_pos_1057_);
lean_ctor_set(v_reuseFailAlloc_1085_, 3, v_argws_1058_);
lean_ctor_set(v_reuseFailAlloc_1085_, 4, v_srcs_1059_);
lean_ctor_set(v_reuseFailAlloc_1085_, 5, v_lent_1060_);
lean_ctor_set(v_reuseFailAlloc_1085_, 6, v_places_1061_);
lean_ctor_set(v_reuseFailAlloc_1085_, 7, v_locks_1062_);
lean_ctor_set(v_reuseFailAlloc_1085_, 8, v_flows_1063_);
lean_ctor_set(v_reuseFailAlloc_1085_, 9, v_copies_1064_);
lean_ctor_set(v_reuseFailAlloc_1085_, 10, v_consts_1065_);
lean_ctor_set(v_reuseFailAlloc_1085_, 11, v_clos_1066_);
lean_ctor_set(v_reuseFailAlloc_1085_, 12, v_reads_1067_);
lean_ctor_set(v_reuseFailAlloc_1085_, 13, v_given_1068_);
lean_ctor_set(v_reuseFailAlloc_1085_, 14, v_muts_1069_);
v___x_1074_ = v_reuseFailAlloc_1085_;
goto v_reusejp_1073_;
}
v_reusejp_1073_:
{
lean_object* v___x_1076_; 
lean_ctor_set_uint8(v___x_1074_, sizeof(void*)*15, v___x_1004_);
if (v_isShared_1050_ == 0)
{
lean_ctor_set(v___x_1049_, 0, v___x_1074_);
v___x_1076_ = v___x_1049_;
goto v_reusejp_1075_;
}
else
{
lean_object* v_reuseFailAlloc_1084_; 
v_reuseFailAlloc_1084_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1084_, 0, v___x_1074_);
v___x_1076_ = v_reuseFailAlloc_1084_;
goto v_reusejp_1075_;
}
v_reusejp_1075_:
{
lean_object* v___x_1078_; 
if (v_isShared_1054_ == 0)
{
lean_ctor_set_tag(v___x_1053_, 0);
lean_ctor_set(v___x_1053_, 1, v___x_1076_);
lean_ctor_set(v___x_1053_, 0, v_fst_686_);
v___x_1078_ = v___x_1053_;
goto v_reusejp_1077_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v_fst_686_);
lean_ctor_set(v_reuseFailAlloc_1083_, 1, v___x_1076_);
v___x_1078_ = v_reuseFailAlloc_1083_;
goto v_reusejp_1077_;
}
v_reusejp_1077_:
{
lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; 
v___x_1079_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1079_, 0, v_fst_682_);
lean_ctor_set(v___x_1079_, 1, v___x_1078_);
v___x_1080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1080_, 0, v_fst_678_);
lean_ctor_set(v___x_1080_, 1, v___x_1079_);
v___x_1081_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1081_, 0, v_fst_674_);
lean_ctor_set(v___x_1081_, 1, v___x_1080_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_1081_;
goto _start;
}
}
}
}
}
else
{
lean_del_object(v___x_1053_);
lean_dec(v_tail_1051_);
lean_del_object(v___x_1049_);
goto v___jp_991_;
}
}
}
else
{
lean_del_object(v___x_1049_);
lean_dec(v_tail_994_);
goto v___jp_991_;
}
}
}
}
else
{
lean_object* v___x_1092_; uint8_t v_isShared_1093_; uint8_t v_isSharedCheck_1146_; 
lean_dec(v_head_993_);
v_isSharedCheck_1146_ = !lean_is_exclusive(v_snd_687_);
if (v_isSharedCheck_1146_ == 0)
{
lean_object* v_unused_1147_; 
v_unused_1147_ = lean_ctor_get(v_snd_687_, 0);
lean_dec(v_unused_1147_);
v___x_1092_ = v_snd_687_;
v_isShared_1093_ = v_isSharedCheck_1146_;
goto v_resetjp_1091_;
}
else
{
lean_dec(v_snd_687_);
v___x_1092_ = lean_box(0);
v_isShared_1093_ = v_isSharedCheck_1146_;
goto v_resetjp_1091_;
}
v_resetjp_1091_:
{
if (lean_obj_tag(v_tail_994_) == 1)
{
lean_object* v_tail_1094_; 
v_tail_1094_ = lean_ctor_get(v_tail_994_, 1);
lean_inc(v_tail_1094_);
if (lean_obj_tag(v_tail_1094_) == 1)
{
lean_object* v_tail_1095_; 
v_tail_1095_ = lean_ctor_get(v_tail_1094_, 1);
if (lean_obj_tag(v_tail_1095_) == 0)
{
lean_object* v_head_1096_; lean_object* v___x_1098_; uint8_t v_isShared_1099_; uint8_t v_isSharedCheck_1144_; 
lean_dec_ref_known(v___x_730_, 2);
lean_dec_ref(v___f_729_);
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
v_head_1096_ = lean_ctor_get(v_tail_994_, 0);
v_isSharedCheck_1144_ = !lean_is_exclusive(v_tail_994_);
if (v_isSharedCheck_1144_ == 0)
{
lean_object* v_unused_1145_; 
v_unused_1145_ = lean_ctor_get(v_tail_994_, 1);
lean_dec(v_unused_1145_);
v___x_1098_ = v_tail_994_;
v_isShared_1099_ = v_isSharedCheck_1144_;
goto v_resetjp_1097_;
}
else
{
lean_inc(v_head_1096_);
lean_dec(v_tail_994_);
v___x_1098_ = lean_box(0);
v_isShared_1099_ = v_isSharedCheck_1144_;
goto v_resetjp_1097_;
}
v_resetjp_1097_:
{
lean_object* v_head_1100_; lean_object* v___x_1102_; uint8_t v_isShared_1103_; uint8_t v_isSharedCheck_1142_; 
v_head_1100_ = lean_ctor_get(v_tail_1094_, 0);
v_isSharedCheck_1142_ = !lean_is_exclusive(v_tail_1094_);
if (v_isSharedCheck_1142_ == 0)
{
lean_object* v_unused_1143_; 
v_unused_1143_ = lean_ctor_get(v_tail_1094_, 1);
lean_dec(v_unused_1143_);
v___x_1102_ = v_tail_1094_;
v_isShared_1103_ = v_isSharedCheck_1142_;
goto v_resetjp_1101_;
}
else
{
lean_inc(v_head_1100_);
lean_dec(v_tail_1094_);
v___x_1102_ = lean_box(0);
v_isShared_1103_ = v_isSharedCheck_1142_;
goto v_resetjp_1101_;
}
v_resetjp_1101_:
{
lean_object* v_caller_1104_; lean_object* v_callee_1105_; lean_object* v_pos_1106_; lean_object* v_argws_1107_; lean_object* v_srcs_1108_; lean_object* v_lent_1109_; lean_object* v_places_1110_; lean_object* v_locks_1111_; lean_object* v_flows_1112_; lean_object* v_copies_1113_; lean_object* v_consts_1114_; lean_object* v_clos_1115_; uint8_t v_used_1116_; lean_object* v_reads_1117_; lean_object* v_given_1118_; lean_object* v_muts_1119_; lean_object* v___x_1121_; uint8_t v_isShared_1122_; uint8_t v_isSharedCheck_1141_; 
v_caller_1104_ = lean_ctor_get(v_val_990_, 0);
v_callee_1105_ = lean_ctor_get(v_val_990_, 1);
v_pos_1106_ = lean_ctor_get(v_val_990_, 2);
v_argws_1107_ = lean_ctor_get(v_val_990_, 3);
v_srcs_1108_ = lean_ctor_get(v_val_990_, 4);
v_lent_1109_ = lean_ctor_get(v_val_990_, 5);
v_places_1110_ = lean_ctor_get(v_val_990_, 6);
v_locks_1111_ = lean_ctor_get(v_val_990_, 7);
v_flows_1112_ = lean_ctor_get(v_val_990_, 8);
v_copies_1113_ = lean_ctor_get(v_val_990_, 9);
v_consts_1114_ = lean_ctor_get(v_val_990_, 10);
v_clos_1115_ = lean_ctor_get(v_val_990_, 11);
v_used_1116_ = lean_ctor_get_uint8(v_val_990_, sizeof(void*)*15);
v_reads_1117_ = lean_ctor_get(v_val_990_, 12);
v_given_1118_ = lean_ctor_get(v_val_990_, 13);
v_muts_1119_ = lean_ctor_get(v_val_990_, 14);
v_isSharedCheck_1141_ = !lean_is_exclusive(v_val_990_);
if (v_isSharedCheck_1141_ == 0)
{
v___x_1121_ = v_val_990_;
v_isShared_1122_ = v_isSharedCheck_1141_;
goto v_resetjp_1120_;
}
else
{
lean_inc(v_muts_1119_);
lean_inc(v_given_1118_);
lean_inc(v_reads_1117_);
lean_inc(v_clos_1115_);
lean_inc(v_consts_1114_);
lean_inc(v_copies_1113_);
lean_inc(v_flows_1112_);
lean_inc(v_locks_1111_);
lean_inc(v_places_1110_);
lean_inc(v_lent_1109_);
lean_inc(v_srcs_1108_);
lean_inc(v_argws_1107_);
lean_inc(v_pos_1106_);
lean_inc(v_callee_1105_);
lean_inc(v_caller_1104_);
lean_dec(v_val_990_);
v___x_1121_ = lean_box(0);
v_isShared_1122_ = v_isSharedCheck_1141_;
goto v_resetjp_1120_;
}
v_resetjp_1120_:
{
lean_object* v___x_1124_; 
if (v_isShared_1099_ == 0)
{
lean_ctor_set_tag(v___x_1098_, 0);
lean_ctor_set(v___x_1098_, 1, v_pending_727_);
lean_ctor_set(v___x_1098_, 0, v_head_1100_);
v___x_1124_ = v___x_1098_;
goto v_reusejp_1123_;
}
else
{
lean_object* v_reuseFailAlloc_1140_; 
v_reuseFailAlloc_1140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1140_, 0, v_head_1100_);
lean_ctor_set(v_reuseFailAlloc_1140_, 1, v_pending_727_);
v___x_1124_ = v_reuseFailAlloc_1140_;
goto v_reusejp_1123_;
}
v_reusejp_1123_:
{
lean_object* v___x_1125_; lean_object* v___x_1127_; 
v___x_1125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1125_, 0, v_head_1096_);
lean_ctor_set(v___x_1125_, 1, v___x_1124_);
if (v_isShared_1103_ == 0)
{
lean_ctor_set(v___x_1102_, 1, v_flows_1112_);
lean_ctor_set(v___x_1102_, 0, v___x_1125_);
v___x_1127_ = v___x_1102_;
goto v_reusejp_1126_;
}
else
{
lean_object* v_reuseFailAlloc_1139_; 
v_reuseFailAlloc_1139_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1139_, 0, v___x_1125_);
lean_ctor_set(v_reuseFailAlloc_1139_, 1, v_flows_1112_);
v___x_1127_ = v_reuseFailAlloc_1139_;
goto v_reusejp_1126_;
}
v_reusejp_1126_:
{
lean_object* v___x_1129_; 
if (v_isShared_1122_ == 0)
{
lean_ctor_set(v___x_1121_, 8, v___x_1127_);
v___x_1129_ = v___x_1121_;
goto v_reusejp_1128_;
}
else
{
lean_object* v_reuseFailAlloc_1138_; 
v_reuseFailAlloc_1138_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1138_, 0, v_caller_1104_);
lean_ctor_set(v_reuseFailAlloc_1138_, 1, v_callee_1105_);
lean_ctor_set(v_reuseFailAlloc_1138_, 2, v_pos_1106_);
lean_ctor_set(v_reuseFailAlloc_1138_, 3, v_argws_1107_);
lean_ctor_set(v_reuseFailAlloc_1138_, 4, v_srcs_1108_);
lean_ctor_set(v_reuseFailAlloc_1138_, 5, v_lent_1109_);
lean_ctor_set(v_reuseFailAlloc_1138_, 6, v_places_1110_);
lean_ctor_set(v_reuseFailAlloc_1138_, 7, v_locks_1111_);
lean_ctor_set(v_reuseFailAlloc_1138_, 8, v___x_1127_);
lean_ctor_set(v_reuseFailAlloc_1138_, 9, v_copies_1113_);
lean_ctor_set(v_reuseFailAlloc_1138_, 10, v_consts_1114_);
lean_ctor_set(v_reuseFailAlloc_1138_, 11, v_clos_1115_);
lean_ctor_set(v_reuseFailAlloc_1138_, 12, v_reads_1117_);
lean_ctor_set(v_reuseFailAlloc_1138_, 13, v_given_1118_);
lean_ctor_set(v_reuseFailAlloc_1138_, 14, v_muts_1119_);
lean_ctor_set_uint8(v_reuseFailAlloc_1138_, sizeof(void*)*15, v_used_1116_);
v___x_1129_ = v_reuseFailAlloc_1138_;
goto v_reusejp_1128_;
}
v_reusejp_1128_:
{
lean_object* v___x_1131_; 
if (v_isShared_1093_ == 0)
{
lean_ctor_set(v___x_1092_, 0, v___x_1129_);
v___x_1131_ = v___x_1092_;
goto v_reusejp_1130_;
}
else
{
lean_object* v_reuseFailAlloc_1137_; 
v_reuseFailAlloc_1137_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1137_, 0, v___x_1129_);
v___x_1131_ = v_reuseFailAlloc_1137_;
goto v_reusejp_1130_;
}
v_reusejp_1130_:
{
lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; 
v___x_1132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1132_, 0, v_fst_686_);
lean_ctor_set(v___x_1132_, 1, v___x_1131_);
v___x_1133_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1133_, 0, v_fst_682_);
lean_ctor_set(v___x_1133_, 1, v___x_1132_);
v___x_1134_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1134_, 0, v_fst_678_);
lean_ctor_set(v___x_1134_, 1, v___x_1133_);
v___x_1135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1135_, 0, v_fst_674_);
lean_ctor_set(v___x_1135_, 1, v___x_1134_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_1135_;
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
lean_dec_ref_known(v_tail_1094_, 2);
lean_dec_ref_known(v_tail_994_, 2);
lean_del_object(v___x_1092_);
goto v___jp_991_;
}
}
else
{
lean_dec(v_tail_1094_);
lean_dec_ref_known(v_tail_994_, 2);
lean_del_object(v___x_1092_);
goto v___jp_991_;
}
}
else
{
lean_del_object(v___x_1092_);
lean_dec(v_tail_994_);
goto v___jp_991_;
}
}
}
}
else
{
lean_object* v___x_1149_; uint8_t v_isShared_1150_; uint8_t v_isSharedCheck_1213_; 
lean_dec(v_head_993_);
v_isSharedCheck_1213_ = !lean_is_exclusive(v_snd_687_);
if (v_isSharedCheck_1213_ == 0)
{
lean_object* v_unused_1214_; 
v_unused_1214_ = lean_ctor_get(v_snd_687_, 0);
lean_dec(v_unused_1214_);
v___x_1149_ = v_snd_687_;
v_isShared_1150_ = v_isSharedCheck_1213_;
goto v_resetjp_1148_;
}
else
{
lean_dec(v_snd_687_);
v___x_1149_ = lean_box(0);
v_isShared_1150_ = v_isSharedCheck_1213_;
goto v_resetjp_1148_;
}
v_resetjp_1148_:
{
if (lean_obj_tag(v_tail_994_) == 1)
{
lean_object* v_tail_1151_; 
v_tail_1151_ = lean_ctor_get(v_tail_994_, 1);
lean_inc(v_tail_1151_);
if (lean_obj_tag(v_tail_1151_) == 1)
{
lean_object* v_tail_1152_; 
v_tail_1152_ = lean_ctor_get(v_tail_1151_, 1);
lean_inc(v_tail_1152_);
if (lean_obj_tag(v_tail_1152_) == 1)
{
lean_object* v_head_1153_; lean_object* v___x_1155_; uint8_t v_isShared_1156_; uint8_t v_isSharedCheck_1211_; 
lean_dec_ref_known(v___x_730_, 2);
lean_dec_ref(v___f_729_);
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
v_head_1153_ = lean_ctor_get(v_tail_994_, 0);
v_isSharedCheck_1211_ = !lean_is_exclusive(v_tail_994_);
if (v_isSharedCheck_1211_ == 0)
{
lean_object* v_unused_1212_; 
v_unused_1212_ = lean_ctor_get(v_tail_994_, 1);
lean_dec(v_unused_1212_);
v___x_1155_ = v_tail_994_;
v_isShared_1156_ = v_isSharedCheck_1211_;
goto v_resetjp_1154_;
}
else
{
lean_inc(v_head_1153_);
lean_dec(v_tail_994_);
v___x_1155_ = lean_box(0);
v_isShared_1156_ = v_isSharedCheck_1211_;
goto v_resetjp_1154_;
}
v_resetjp_1154_:
{
lean_object* v_head_1157_; lean_object* v___x_1159_; uint8_t v_isShared_1160_; uint8_t v_isSharedCheck_1209_; 
v_head_1157_ = lean_ctor_get(v_tail_1151_, 0);
v_isSharedCheck_1209_ = !lean_is_exclusive(v_tail_1151_);
if (v_isSharedCheck_1209_ == 0)
{
lean_object* v_unused_1210_; 
v_unused_1210_ = lean_ctor_get(v_tail_1151_, 1);
lean_dec(v_unused_1210_);
v___x_1159_ = v_tail_1151_;
v_isShared_1160_ = v_isSharedCheck_1209_;
goto v_resetjp_1158_;
}
else
{
lean_inc(v_head_1157_);
lean_dec(v_tail_1151_);
v___x_1159_ = lean_box(0);
v_isShared_1160_ = v_isSharedCheck_1209_;
goto v_resetjp_1158_;
}
v_resetjp_1158_:
{
lean_object* v_head_1161_; lean_object* v___x_1163_; uint8_t v_isShared_1164_; uint8_t v_isSharedCheck_1207_; 
v_head_1161_ = lean_ctor_get(v_tail_1152_, 0);
v_isSharedCheck_1207_ = !lean_is_exclusive(v_tail_1152_);
if (v_isSharedCheck_1207_ == 0)
{
lean_object* v_unused_1208_; 
v_unused_1208_ = lean_ctor_get(v_tail_1152_, 1);
lean_dec(v_unused_1208_);
v___x_1163_ = v_tail_1152_;
v_isShared_1164_ = v_isSharedCheck_1207_;
goto v_resetjp_1162_;
}
else
{
lean_inc(v_head_1161_);
lean_dec(v_tail_1152_);
v___x_1163_ = lean_box(0);
v_isShared_1164_ = v_isSharedCheck_1207_;
goto v_resetjp_1162_;
}
v_resetjp_1162_:
{
lean_object* v_caller_1165_; lean_object* v_callee_1166_; lean_object* v_pos_1167_; lean_object* v_argws_1168_; lean_object* v_srcs_1169_; lean_object* v_lent_1170_; lean_object* v_places_1171_; lean_object* v_locks_1172_; lean_object* v_flows_1173_; lean_object* v_copies_1174_; lean_object* v_consts_1175_; lean_object* v_clos_1176_; uint8_t v_used_1177_; lean_object* v_reads_1178_; lean_object* v_given_1179_; lean_object* v_muts_1180_; lean_object* v___x_1182_; uint8_t v_isShared_1183_; uint8_t v_isSharedCheck_1206_; 
v_caller_1165_ = lean_ctor_get(v_val_990_, 0);
v_callee_1166_ = lean_ctor_get(v_val_990_, 1);
v_pos_1167_ = lean_ctor_get(v_val_990_, 2);
v_argws_1168_ = lean_ctor_get(v_val_990_, 3);
v_srcs_1169_ = lean_ctor_get(v_val_990_, 4);
v_lent_1170_ = lean_ctor_get(v_val_990_, 5);
v_places_1171_ = lean_ctor_get(v_val_990_, 6);
v_locks_1172_ = lean_ctor_get(v_val_990_, 7);
v_flows_1173_ = lean_ctor_get(v_val_990_, 8);
v_copies_1174_ = lean_ctor_get(v_val_990_, 9);
v_consts_1175_ = lean_ctor_get(v_val_990_, 10);
v_clos_1176_ = lean_ctor_get(v_val_990_, 11);
v_used_1177_ = lean_ctor_get_uint8(v_val_990_, sizeof(void*)*15);
v_reads_1178_ = lean_ctor_get(v_val_990_, 12);
v_given_1179_ = lean_ctor_get(v_val_990_, 13);
v_muts_1180_ = lean_ctor_get(v_val_990_, 14);
v_isSharedCheck_1206_ = !lean_is_exclusive(v_val_990_);
if (v_isSharedCheck_1206_ == 0)
{
v___x_1182_ = v_val_990_;
v_isShared_1183_ = v_isSharedCheck_1206_;
goto v_resetjp_1181_;
}
else
{
lean_inc(v_muts_1180_);
lean_inc(v_given_1179_);
lean_inc(v_reads_1178_);
lean_inc(v_clos_1176_);
lean_inc(v_consts_1175_);
lean_inc(v_copies_1174_);
lean_inc(v_flows_1173_);
lean_inc(v_locks_1172_);
lean_inc(v_places_1171_);
lean_inc(v_lent_1170_);
lean_inc(v_srcs_1169_);
lean_inc(v_argws_1168_);
lean_inc(v_pos_1167_);
lean_inc(v_callee_1166_);
lean_inc(v_caller_1165_);
lean_dec(v_val_990_);
v___x_1182_ = lean_box(0);
v_isShared_1183_ = v_isSharedCheck_1206_;
goto v_resetjp_1181_;
}
v_resetjp_1181_:
{
lean_object* v___x_1184_; lean_object* v___x_1186_; 
v___x_1184_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1161_);
if (v_isShared_1150_ == 0)
{
lean_ctor_set(v___x_1149_, 0, v___x_1184_);
v___x_1186_ = v___x_1149_;
goto v_reusejp_1185_;
}
else
{
lean_object* v_reuseFailAlloc_1205_; 
v_reuseFailAlloc_1205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1205_, 0, v___x_1184_);
v___x_1186_ = v_reuseFailAlloc_1205_;
goto v_reusejp_1185_;
}
v_reusejp_1185_:
{
lean_object* v___x_1188_; 
if (v_isShared_1160_ == 0)
{
lean_ctor_set_tag(v___x_1159_, 0);
lean_ctor_set(v___x_1159_, 1, v___x_1186_);
v___x_1188_ = v___x_1159_;
goto v_reusejp_1187_;
}
else
{
lean_object* v_reuseFailAlloc_1204_; 
v_reuseFailAlloc_1204_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1204_, 0, v_head_1157_);
lean_ctor_set(v_reuseFailAlloc_1204_, 1, v___x_1186_);
v___x_1188_ = v_reuseFailAlloc_1204_;
goto v_reusejp_1187_;
}
v_reusejp_1187_:
{
lean_object* v___x_1190_; 
if (v_isShared_1156_ == 0)
{
lean_ctor_set_tag(v___x_1155_, 0);
lean_ctor_set(v___x_1155_, 1, v___x_1188_);
v___x_1190_ = v___x_1155_;
goto v_reusejp_1189_;
}
else
{
lean_object* v_reuseFailAlloc_1203_; 
v_reuseFailAlloc_1203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1203_, 0, v_head_1153_);
lean_ctor_set(v_reuseFailAlloc_1203_, 1, v___x_1188_);
v___x_1190_ = v_reuseFailAlloc_1203_;
goto v_reusejp_1189_;
}
v_reusejp_1189_:
{
lean_object* v___x_1192_; 
if (v_isShared_1164_ == 0)
{
lean_ctor_set(v___x_1163_, 1, v_flows_1173_);
lean_ctor_set(v___x_1163_, 0, v___x_1190_);
v___x_1192_ = v___x_1163_;
goto v_reusejp_1191_;
}
else
{
lean_object* v_reuseFailAlloc_1202_; 
v_reuseFailAlloc_1202_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1202_, 0, v___x_1190_);
lean_ctor_set(v_reuseFailAlloc_1202_, 1, v_flows_1173_);
v___x_1192_ = v_reuseFailAlloc_1202_;
goto v_reusejp_1191_;
}
v_reusejp_1191_:
{
lean_object* v___x_1194_; 
if (v_isShared_1183_ == 0)
{
lean_ctor_set(v___x_1182_, 8, v___x_1192_);
v___x_1194_ = v___x_1182_;
goto v_reusejp_1193_;
}
else
{
lean_object* v_reuseFailAlloc_1201_; 
v_reuseFailAlloc_1201_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1201_, 0, v_caller_1165_);
lean_ctor_set(v_reuseFailAlloc_1201_, 1, v_callee_1166_);
lean_ctor_set(v_reuseFailAlloc_1201_, 2, v_pos_1167_);
lean_ctor_set(v_reuseFailAlloc_1201_, 3, v_argws_1168_);
lean_ctor_set(v_reuseFailAlloc_1201_, 4, v_srcs_1169_);
lean_ctor_set(v_reuseFailAlloc_1201_, 5, v_lent_1170_);
lean_ctor_set(v_reuseFailAlloc_1201_, 6, v_places_1171_);
lean_ctor_set(v_reuseFailAlloc_1201_, 7, v_locks_1172_);
lean_ctor_set(v_reuseFailAlloc_1201_, 8, v___x_1192_);
lean_ctor_set(v_reuseFailAlloc_1201_, 9, v_copies_1174_);
lean_ctor_set(v_reuseFailAlloc_1201_, 10, v_consts_1175_);
lean_ctor_set(v_reuseFailAlloc_1201_, 11, v_clos_1176_);
lean_ctor_set(v_reuseFailAlloc_1201_, 12, v_reads_1178_);
lean_ctor_set(v_reuseFailAlloc_1201_, 13, v_given_1179_);
lean_ctor_set(v_reuseFailAlloc_1201_, 14, v_muts_1180_);
lean_ctor_set_uint8(v_reuseFailAlloc_1201_, sizeof(void*)*15, v_used_1177_);
v___x_1194_ = v_reuseFailAlloc_1201_;
goto v_reusejp_1193_;
}
v_reusejp_1193_:
{
lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; 
v___x_1195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1195_, 0, v___x_1194_);
v___x_1196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1196_, 0, v_fst_686_);
lean_ctor_set(v___x_1196_, 1, v___x_1195_);
v___x_1197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1197_, 0, v_fst_682_);
lean_ctor_set(v___x_1197_, 1, v___x_1196_);
v___x_1198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1198_, 0, v_fst_678_);
lean_ctor_set(v___x_1198_, 1, v___x_1197_);
v___x_1199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1199_, 0, v_fst_674_);
lean_ctor_set(v___x_1199_, 1, v___x_1198_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_1199_;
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
lean_dec_ref_known(v_tail_1151_, 2);
lean_dec(v_tail_1152_);
lean_dec_ref_known(v_tail_994_, 2);
lean_del_object(v___x_1149_);
goto v___jp_991_;
}
}
else
{
lean_dec_ref_known(v_tail_994_, 2);
lean_dec(v_tail_1151_);
lean_del_object(v___x_1149_);
goto v___jp_991_;
}
}
else
{
lean_del_object(v___x_1149_);
lean_dec(v_tail_994_);
goto v___jp_991_;
}
}
}
}
else
{
lean_object* v___x_1216_; uint8_t v_isShared_1217_; uint8_t v_isSharedCheck_1287_; 
lean_dec(v_head_993_);
v_isSharedCheck_1287_ = !lean_is_exclusive(v_snd_687_);
if (v_isSharedCheck_1287_ == 0)
{
lean_object* v_unused_1288_; 
v_unused_1288_ = lean_ctor_get(v_snd_687_, 0);
lean_dec(v_unused_1288_);
v___x_1216_ = v_snd_687_;
v_isShared_1217_ = v_isSharedCheck_1287_;
goto v_resetjp_1215_;
}
else
{
lean_dec(v_snd_687_);
v___x_1216_ = lean_box(0);
v_isShared_1217_ = v_isSharedCheck_1287_;
goto v_resetjp_1215_;
}
v_resetjp_1215_:
{
if (lean_obj_tag(v_tail_994_) == 1)
{
lean_object* v_tail_1218_; 
v_tail_1218_ = lean_ctor_get(v_tail_994_, 1);
lean_inc(v_tail_1218_);
if (lean_obj_tag(v_tail_1218_) == 1)
{
lean_object* v_tail_1219_; 
v_tail_1219_ = lean_ctor_get(v_tail_1218_, 1);
lean_inc(v_tail_1219_);
if (lean_obj_tag(v_tail_1219_) == 1)
{
lean_object* v_tail_1220_; 
v_tail_1220_ = lean_ctor_get(v_tail_1219_, 1);
if (lean_obj_tag(v_tail_1220_) == 0)
{
lean_object* v_head_1221_; lean_object* v___x_1223_; uint8_t v_isShared_1224_; uint8_t v_isSharedCheck_1285_; 
lean_dec_ref_known(v___x_730_, 2);
lean_dec_ref(v___f_729_);
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
v_head_1221_ = lean_ctor_get(v_tail_994_, 0);
v_isSharedCheck_1285_ = !lean_is_exclusive(v_tail_994_);
if (v_isSharedCheck_1285_ == 0)
{
lean_object* v_unused_1286_; 
v_unused_1286_ = lean_ctor_get(v_tail_994_, 1);
lean_dec(v_unused_1286_);
v___x_1223_ = v_tail_994_;
v_isShared_1224_ = v_isSharedCheck_1285_;
goto v_resetjp_1222_;
}
else
{
lean_inc(v_head_1221_);
lean_dec(v_tail_994_);
v___x_1223_ = lean_box(0);
v_isShared_1224_ = v_isSharedCheck_1285_;
goto v_resetjp_1222_;
}
v_resetjp_1222_:
{
lean_object* v_head_1225_; lean_object* v___x_1227_; uint8_t v_isShared_1228_; uint8_t v_isSharedCheck_1283_; 
v_head_1225_ = lean_ctor_get(v_tail_1218_, 0);
v_isSharedCheck_1283_ = !lean_is_exclusive(v_tail_1218_);
if (v_isSharedCheck_1283_ == 0)
{
lean_object* v_unused_1284_; 
v_unused_1284_ = lean_ctor_get(v_tail_1218_, 1);
lean_dec(v_unused_1284_);
v___x_1227_ = v_tail_1218_;
v_isShared_1228_ = v_isSharedCheck_1283_;
goto v_resetjp_1226_;
}
else
{
lean_inc(v_head_1225_);
lean_dec(v_tail_1218_);
v___x_1227_ = lean_box(0);
v_isShared_1228_ = v_isSharedCheck_1283_;
goto v_resetjp_1226_;
}
v_resetjp_1226_:
{
lean_object* v_head_1229_; lean_object* v___x_1231_; uint8_t v_isShared_1232_; uint8_t v_isSharedCheck_1281_; 
v_head_1229_ = lean_ctor_get(v_tail_1219_, 0);
v_isSharedCheck_1281_ = !lean_is_exclusive(v_tail_1219_);
if (v_isSharedCheck_1281_ == 0)
{
lean_object* v_unused_1282_; 
v_unused_1282_ = lean_ctor_get(v_tail_1219_, 1);
lean_dec(v_unused_1282_);
v___x_1231_ = v_tail_1219_;
v_isShared_1232_ = v_isSharedCheck_1281_;
goto v_resetjp_1230_;
}
else
{
lean_inc(v_head_1229_);
lean_dec(v_tail_1219_);
v___x_1231_ = lean_box(0);
v_isShared_1232_ = v_isSharedCheck_1281_;
goto v_resetjp_1230_;
}
v_resetjp_1230_:
{
lean_object* v_caller_1233_; lean_object* v_callee_1234_; lean_object* v_pos_1235_; lean_object* v_argws_1236_; lean_object* v_srcs_1237_; lean_object* v_lent_1238_; lean_object* v_places_1239_; lean_object* v_locks_1240_; lean_object* v_flows_1241_; lean_object* v_copies_1242_; lean_object* v_consts_1243_; lean_object* v_clos_1244_; uint8_t v_used_1245_; lean_object* v_reads_1246_; lean_object* v_given_1247_; lean_object* v_muts_1248_; lean_object* v___x_1250_; uint8_t v_isShared_1251_; uint8_t v_isSharedCheck_1280_; 
v_caller_1233_ = lean_ctor_get(v_val_990_, 0);
v_callee_1234_ = lean_ctor_get(v_val_990_, 1);
v_pos_1235_ = lean_ctor_get(v_val_990_, 2);
v_argws_1236_ = lean_ctor_get(v_val_990_, 3);
v_srcs_1237_ = lean_ctor_get(v_val_990_, 4);
v_lent_1238_ = lean_ctor_get(v_val_990_, 5);
v_places_1239_ = lean_ctor_get(v_val_990_, 6);
v_locks_1240_ = lean_ctor_get(v_val_990_, 7);
v_flows_1241_ = lean_ctor_get(v_val_990_, 8);
v_copies_1242_ = lean_ctor_get(v_val_990_, 9);
v_consts_1243_ = lean_ctor_get(v_val_990_, 10);
v_clos_1244_ = lean_ctor_get(v_val_990_, 11);
v_used_1245_ = lean_ctor_get_uint8(v_val_990_, sizeof(void*)*15);
v_reads_1246_ = lean_ctor_get(v_val_990_, 12);
v_given_1247_ = lean_ctor_get(v_val_990_, 13);
v_muts_1248_ = lean_ctor_get(v_val_990_, 14);
v_isSharedCheck_1280_ = !lean_is_exclusive(v_val_990_);
if (v_isSharedCheck_1280_ == 0)
{
v___x_1250_ = v_val_990_;
v_isShared_1251_ = v_isSharedCheck_1280_;
goto v_resetjp_1249_;
}
else
{
lean_inc(v_muts_1248_);
lean_inc(v_given_1247_);
lean_inc(v_reads_1246_);
lean_inc(v_clos_1244_);
lean_inc(v_consts_1243_);
lean_inc(v_copies_1242_);
lean_inc(v_flows_1241_);
lean_inc(v_locks_1240_);
lean_inc(v_places_1239_);
lean_inc(v_lent_1238_);
lean_inc(v_srcs_1237_);
lean_inc(v_argws_1236_);
lean_inc(v_pos_1235_);
lean_inc(v_callee_1234_);
lean_inc(v_caller_1233_);
lean_dec(v_val_990_);
v___x_1250_ = lean_box(0);
v_isShared_1251_ = v_isSharedCheck_1280_;
goto v_resetjp_1249_;
}
v_resetjp_1249_:
{
lean_object* v___y_1253_; 
if (v_used_1245_ == 0)
{
lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1278_; 
lean_inc(v_head_1229_);
v___x_1275_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1229_);
lean_inc(v_head_1225_);
v___x_1276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1276_, 0, v_head_1225_);
lean_ctor_set(v___x_1276_, 1, v___x_1275_);
if (v_isShared_1228_ == 0)
{
lean_ctor_set(v___x_1227_, 1, v_stack_728_);
lean_ctor_set(v___x_1227_, 0, v___x_1276_);
v___x_1278_ = v___x_1227_;
goto v_reusejp_1277_;
}
else
{
lean_object* v_reuseFailAlloc_1279_; 
v_reuseFailAlloc_1279_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1279_, 0, v___x_1276_);
lean_ctor_set(v_reuseFailAlloc_1279_, 1, v_stack_728_);
v___x_1278_ = v_reuseFailAlloc_1279_;
goto v_reusejp_1277_;
}
v_reusejp_1277_:
{
v___y_1253_ = v___x_1278_;
goto v___jp_1252_;
}
}
else
{
lean_del_object(v___x_1227_);
v___y_1253_ = v_stack_728_;
goto v___jp_1252_;
}
v___jp_1252_:
{
lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1257_; 
v___x_1254_ = l_List_appendTR___redArg(v___y_1253_, v_locks_1240_);
v___x_1255_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1229_);
if (v_isShared_1217_ == 0)
{
lean_ctor_set(v___x_1216_, 0, v___x_1255_);
v___x_1257_ = v___x_1216_;
goto v_reusejp_1256_;
}
else
{
lean_object* v_reuseFailAlloc_1274_; 
v_reuseFailAlloc_1274_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1274_, 0, v___x_1255_);
v___x_1257_ = v_reuseFailAlloc_1274_;
goto v_reusejp_1256_;
}
v_reusejp_1256_:
{
lean_object* v___x_1259_; 
if (v_isShared_1224_ == 0)
{
lean_ctor_set_tag(v___x_1223_, 0);
lean_ctor_set(v___x_1223_, 1, v___x_1257_);
lean_ctor_set(v___x_1223_, 0, v_head_1225_);
v___x_1259_ = v___x_1223_;
goto v_reusejp_1258_;
}
else
{
lean_object* v_reuseFailAlloc_1273_; 
v_reuseFailAlloc_1273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1273_, 0, v_head_1225_);
lean_ctor_set(v_reuseFailAlloc_1273_, 1, v___x_1257_);
v___x_1259_ = v_reuseFailAlloc_1273_;
goto v_reusejp_1258_;
}
v_reusejp_1258_:
{
lean_object* v___x_1260_; lean_object* v___x_1262_; 
v___x_1260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1260_, 0, v_head_1221_);
lean_ctor_set(v___x_1260_, 1, v___x_1259_);
if (v_isShared_1232_ == 0)
{
lean_ctor_set(v___x_1231_, 1, v_flows_1241_);
lean_ctor_set(v___x_1231_, 0, v___x_1260_);
v___x_1262_ = v___x_1231_;
goto v_reusejp_1261_;
}
else
{
lean_object* v_reuseFailAlloc_1272_; 
v_reuseFailAlloc_1272_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1272_, 0, v___x_1260_);
lean_ctor_set(v_reuseFailAlloc_1272_, 1, v_flows_1241_);
v___x_1262_ = v_reuseFailAlloc_1272_;
goto v_reusejp_1261_;
}
v_reusejp_1261_:
{
lean_object* v___x_1264_; 
if (v_isShared_1251_ == 0)
{
lean_ctor_set(v___x_1250_, 8, v___x_1262_);
lean_ctor_set(v___x_1250_, 7, v___x_1254_);
v___x_1264_ = v___x_1250_;
goto v_reusejp_1263_;
}
else
{
lean_object* v_reuseFailAlloc_1271_; 
v_reuseFailAlloc_1271_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1271_, 0, v_caller_1233_);
lean_ctor_set(v_reuseFailAlloc_1271_, 1, v_callee_1234_);
lean_ctor_set(v_reuseFailAlloc_1271_, 2, v_pos_1235_);
lean_ctor_set(v_reuseFailAlloc_1271_, 3, v_argws_1236_);
lean_ctor_set(v_reuseFailAlloc_1271_, 4, v_srcs_1237_);
lean_ctor_set(v_reuseFailAlloc_1271_, 5, v_lent_1238_);
lean_ctor_set(v_reuseFailAlloc_1271_, 6, v_places_1239_);
lean_ctor_set(v_reuseFailAlloc_1271_, 7, v___x_1254_);
lean_ctor_set(v_reuseFailAlloc_1271_, 8, v___x_1262_);
lean_ctor_set(v_reuseFailAlloc_1271_, 9, v_copies_1242_);
lean_ctor_set(v_reuseFailAlloc_1271_, 10, v_consts_1243_);
lean_ctor_set(v_reuseFailAlloc_1271_, 11, v_clos_1244_);
lean_ctor_set(v_reuseFailAlloc_1271_, 12, v_reads_1246_);
lean_ctor_set(v_reuseFailAlloc_1271_, 13, v_given_1247_);
lean_ctor_set(v_reuseFailAlloc_1271_, 14, v_muts_1248_);
lean_ctor_set_uint8(v_reuseFailAlloc_1271_, sizeof(void*)*15, v_used_1245_);
v___x_1264_ = v_reuseFailAlloc_1271_;
goto v_reusejp_1263_;
}
v_reusejp_1263_:
{
lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; 
v___x_1265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1265_, 0, v___x_1264_);
v___x_1266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1266_, 0, v_fst_686_);
lean_ctor_set(v___x_1266_, 1, v___x_1265_);
v___x_1267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1267_, 0, v_fst_682_);
lean_ctor_set(v___x_1267_, 1, v___x_1266_);
v___x_1268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1268_, 0, v_fst_678_);
lean_ctor_set(v___x_1268_, 1, v___x_1267_);
v___x_1269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1269_, 0, v_fst_674_);
lean_ctor_set(v___x_1269_, 1, v___x_1268_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_1269_;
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
lean_dec_ref_known(v_tail_1219_, 2);
lean_dec_ref_known(v_tail_1218_, 2);
lean_dec_ref_known(v_tail_994_, 2);
lean_del_object(v___x_1216_);
goto v___jp_991_;
}
}
else
{
lean_dec_ref_known(v_tail_1218_, 2);
lean_dec(v_tail_1219_);
lean_dec_ref_known(v_tail_994_, 2);
lean_del_object(v___x_1216_);
goto v___jp_991_;
}
}
else
{
lean_dec(v_tail_1218_);
lean_dec_ref_known(v_tail_994_, 2);
lean_del_object(v___x_1216_);
goto v___jp_991_;
}
}
else
{
lean_del_object(v___x_1216_);
lean_dec(v_tail_994_);
goto v___jp_991_;
}
}
}
}
else
{
lean_object* v___x_1290_; uint8_t v_isShared_1291_; uint8_t v_isSharedCheck_1361_; 
lean_dec(v_head_993_);
v_isSharedCheck_1361_ = !lean_is_exclusive(v_snd_687_);
if (v_isSharedCheck_1361_ == 0)
{
lean_object* v_unused_1362_; 
v_unused_1362_ = lean_ctor_get(v_snd_687_, 0);
lean_dec(v_unused_1362_);
v___x_1290_ = v_snd_687_;
v_isShared_1291_ = v_isSharedCheck_1361_;
goto v_resetjp_1289_;
}
else
{
lean_dec(v_snd_687_);
v___x_1290_ = lean_box(0);
v_isShared_1291_ = v_isSharedCheck_1361_;
goto v_resetjp_1289_;
}
v_resetjp_1289_:
{
if (lean_obj_tag(v_tail_994_) == 1)
{
lean_object* v_tail_1292_; lean_object* v___x_1294_; uint8_t v_isShared_1295_; uint8_t v_isSharedCheck_1359_; 
v_tail_1292_ = lean_ctor_get(v_tail_994_, 1);
v_isSharedCheck_1359_ = !lean_is_exclusive(v_tail_994_);
if (v_isSharedCheck_1359_ == 0)
{
lean_object* v_unused_1360_; 
v_unused_1360_ = lean_ctor_get(v_tail_994_, 0);
lean_dec(v_unused_1360_);
v___x_1294_ = v_tail_994_;
v_isShared_1295_ = v_isSharedCheck_1359_;
goto v_resetjp_1293_;
}
else
{
lean_inc(v_tail_1292_);
lean_dec(v_tail_994_);
v___x_1294_ = lean_box(0);
v_isShared_1295_ = v_isSharedCheck_1359_;
goto v_resetjp_1293_;
}
v_resetjp_1293_:
{
if (lean_obj_tag(v_tail_1292_) == 1)
{
lean_object* v_tail_1296_; 
v_tail_1296_ = lean_ctor_get(v_tail_1292_, 1);
lean_inc(v_tail_1296_);
if (lean_obj_tag(v_tail_1296_) == 1)
{
lean_object* v_tail_1297_; 
v_tail_1297_ = lean_ctor_get(v_tail_1296_, 1);
if (lean_obj_tag(v_tail_1297_) == 0)
{
uint8_t v_used_1298_; 
v_used_1298_ = lean_ctor_get_uint8(v_val_990_, sizeof(void*)*15);
if (v_used_1298_ == 0)
{
lean_object* v_head_1299_; lean_object* v___x_1301_; uint8_t v_isShared_1302_; uint8_t v_isSharedCheck_1348_; 
lean_dec_ref_known(v___x_730_, 2);
lean_dec_ref(v___f_729_);
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
v_head_1299_ = lean_ctor_get(v_tail_1292_, 0);
v_isSharedCheck_1348_ = !lean_is_exclusive(v_tail_1292_);
if (v_isSharedCheck_1348_ == 0)
{
lean_object* v_unused_1349_; 
v_unused_1349_ = lean_ctor_get(v_tail_1292_, 1);
lean_dec(v_unused_1349_);
v___x_1301_ = v_tail_1292_;
v_isShared_1302_ = v_isSharedCheck_1348_;
goto v_resetjp_1300_;
}
else
{
lean_inc(v_head_1299_);
lean_dec(v_tail_1292_);
v___x_1301_ = lean_box(0);
v_isShared_1302_ = v_isSharedCheck_1348_;
goto v_resetjp_1300_;
}
v_resetjp_1300_:
{
lean_object* v_head_1303_; lean_object* v___x_1305_; uint8_t v_isShared_1306_; uint8_t v_isSharedCheck_1346_; 
v_head_1303_ = lean_ctor_get(v_tail_1296_, 0);
v_isSharedCheck_1346_ = !lean_is_exclusive(v_tail_1296_);
if (v_isSharedCheck_1346_ == 0)
{
lean_object* v_unused_1347_; 
v_unused_1347_ = lean_ctor_get(v_tail_1296_, 1);
lean_dec(v_unused_1347_);
v___x_1305_ = v_tail_1296_;
v_isShared_1306_ = v_isSharedCheck_1346_;
goto v_resetjp_1304_;
}
else
{
lean_inc(v_head_1303_);
lean_dec(v_tail_1296_);
v___x_1305_ = lean_box(0);
v_isShared_1306_ = v_isSharedCheck_1346_;
goto v_resetjp_1304_;
}
v_resetjp_1304_:
{
lean_object* v_caller_1307_; lean_object* v_callee_1308_; lean_object* v_pos_1309_; lean_object* v_argws_1310_; lean_object* v_srcs_1311_; lean_object* v_lent_1312_; lean_object* v_places_1313_; lean_object* v_locks_1314_; lean_object* v_flows_1315_; lean_object* v_copies_1316_; lean_object* v_consts_1317_; lean_object* v_clos_1318_; lean_object* v_reads_1319_; lean_object* v_given_1320_; lean_object* v_muts_1321_; lean_object* v___x_1323_; uint8_t v_isShared_1324_; uint8_t v_isSharedCheck_1345_; 
v_caller_1307_ = lean_ctor_get(v_val_990_, 0);
v_callee_1308_ = lean_ctor_get(v_val_990_, 1);
v_pos_1309_ = lean_ctor_get(v_val_990_, 2);
v_argws_1310_ = lean_ctor_get(v_val_990_, 3);
v_srcs_1311_ = lean_ctor_get(v_val_990_, 4);
v_lent_1312_ = lean_ctor_get(v_val_990_, 5);
v_places_1313_ = lean_ctor_get(v_val_990_, 6);
v_locks_1314_ = lean_ctor_get(v_val_990_, 7);
v_flows_1315_ = lean_ctor_get(v_val_990_, 8);
v_copies_1316_ = lean_ctor_get(v_val_990_, 9);
v_consts_1317_ = lean_ctor_get(v_val_990_, 10);
v_clos_1318_ = lean_ctor_get(v_val_990_, 11);
v_reads_1319_ = lean_ctor_get(v_val_990_, 12);
v_given_1320_ = lean_ctor_get(v_val_990_, 13);
v_muts_1321_ = lean_ctor_get(v_val_990_, 14);
v_isSharedCheck_1345_ = !lean_is_exclusive(v_val_990_);
if (v_isSharedCheck_1345_ == 0)
{
v___x_1323_ = v_val_990_;
v_isShared_1324_ = v_isSharedCheck_1345_;
goto v_resetjp_1322_;
}
else
{
lean_inc(v_muts_1321_);
lean_inc(v_given_1320_);
lean_inc(v_reads_1319_);
lean_inc(v_clos_1318_);
lean_inc(v_consts_1317_);
lean_inc(v_copies_1316_);
lean_inc(v_flows_1315_);
lean_inc(v_locks_1314_);
lean_inc(v_places_1313_);
lean_inc(v_lent_1312_);
lean_inc(v_srcs_1311_);
lean_inc(v_argws_1310_);
lean_inc(v_pos_1309_);
lean_inc(v_callee_1308_);
lean_inc(v_caller_1307_);
lean_dec(v_val_990_);
v___x_1323_ = lean_box(0);
v_isShared_1324_ = v_isSharedCheck_1345_;
goto v_resetjp_1322_;
}
v_resetjp_1322_:
{
lean_object* v___x_1325_; lean_object* v___x_1327_; 
v___x_1325_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1303_);
if (v_isShared_1302_ == 0)
{
lean_ctor_set_tag(v___x_1301_, 0);
lean_ctor_set(v___x_1301_, 1, v___x_1325_);
v___x_1327_ = v___x_1301_;
goto v_reusejp_1326_;
}
else
{
lean_object* v_reuseFailAlloc_1344_; 
v_reuseFailAlloc_1344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1344_, 0, v_head_1299_);
lean_ctor_set(v_reuseFailAlloc_1344_, 1, v___x_1325_);
v___x_1327_ = v_reuseFailAlloc_1344_;
goto v_reusejp_1326_;
}
v_reusejp_1326_:
{
lean_object* v___x_1329_; 
if (v_isShared_1306_ == 0)
{
lean_ctor_set(v___x_1305_, 1, v_locks_1314_);
lean_ctor_set(v___x_1305_, 0, v___x_1327_);
v___x_1329_ = v___x_1305_;
goto v_reusejp_1328_;
}
else
{
lean_object* v_reuseFailAlloc_1343_; 
v_reuseFailAlloc_1343_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1343_, 0, v___x_1327_);
lean_ctor_set(v_reuseFailAlloc_1343_, 1, v_locks_1314_);
v___x_1329_ = v_reuseFailAlloc_1343_;
goto v_reusejp_1328_;
}
v_reusejp_1328_:
{
lean_object* v___x_1331_; 
if (v_isShared_1324_ == 0)
{
lean_ctor_set(v___x_1323_, 7, v___x_1329_);
v___x_1331_ = v___x_1323_;
goto v_reusejp_1330_;
}
else
{
lean_object* v_reuseFailAlloc_1342_; 
v_reuseFailAlloc_1342_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1342_, 0, v_caller_1307_);
lean_ctor_set(v_reuseFailAlloc_1342_, 1, v_callee_1308_);
lean_ctor_set(v_reuseFailAlloc_1342_, 2, v_pos_1309_);
lean_ctor_set(v_reuseFailAlloc_1342_, 3, v_argws_1310_);
lean_ctor_set(v_reuseFailAlloc_1342_, 4, v_srcs_1311_);
lean_ctor_set(v_reuseFailAlloc_1342_, 5, v_lent_1312_);
lean_ctor_set(v_reuseFailAlloc_1342_, 6, v_places_1313_);
lean_ctor_set(v_reuseFailAlloc_1342_, 7, v___x_1329_);
lean_ctor_set(v_reuseFailAlloc_1342_, 8, v_flows_1315_);
lean_ctor_set(v_reuseFailAlloc_1342_, 9, v_copies_1316_);
lean_ctor_set(v_reuseFailAlloc_1342_, 10, v_consts_1317_);
lean_ctor_set(v_reuseFailAlloc_1342_, 11, v_clos_1318_);
lean_ctor_set(v_reuseFailAlloc_1342_, 12, v_reads_1319_);
lean_ctor_set(v_reuseFailAlloc_1342_, 13, v_given_1320_);
lean_ctor_set(v_reuseFailAlloc_1342_, 14, v_muts_1321_);
lean_ctor_set_uint8(v_reuseFailAlloc_1342_, sizeof(void*)*15, v_used_1298_);
v___x_1331_ = v_reuseFailAlloc_1342_;
goto v_reusejp_1330_;
}
v_reusejp_1330_:
{
lean_object* v___x_1333_; 
if (v_isShared_1291_ == 0)
{
lean_ctor_set(v___x_1290_, 0, v___x_1331_);
v___x_1333_ = v___x_1290_;
goto v_reusejp_1332_;
}
else
{
lean_object* v_reuseFailAlloc_1341_; 
v_reuseFailAlloc_1341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1341_, 0, v___x_1331_);
v___x_1333_ = v_reuseFailAlloc_1341_;
goto v_reusejp_1332_;
}
v_reusejp_1332_:
{
lean_object* v___x_1335_; 
if (v_isShared_1295_ == 0)
{
lean_ctor_set_tag(v___x_1294_, 0);
lean_ctor_set(v___x_1294_, 1, v___x_1333_);
lean_ctor_set(v___x_1294_, 0, v_fst_686_);
v___x_1335_ = v___x_1294_;
goto v_reusejp_1334_;
}
else
{
lean_object* v_reuseFailAlloc_1340_; 
v_reuseFailAlloc_1340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1340_, 0, v_fst_686_);
lean_ctor_set(v_reuseFailAlloc_1340_, 1, v___x_1333_);
v___x_1335_ = v_reuseFailAlloc_1340_;
goto v_reusejp_1334_;
}
v_reusejp_1334_:
{
lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; 
v___x_1336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1336_, 0, v_fst_682_);
lean_ctor_set(v___x_1336_, 1, v___x_1335_);
v___x_1337_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1337_, 0, v_fst_678_);
lean_ctor_set(v___x_1337_, 1, v___x_1336_);
v___x_1338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1338_, 0, v_fst_674_);
lean_ctor_set(v___x_1338_, 1, v___x_1337_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_1338_;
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
lean_object* v___x_1351_; uint8_t v_isShared_1352_; uint8_t v_isSharedCheck_1356_; 
lean_dec_ref_known(v_tail_1292_, 2);
lean_del_object(v___x_1294_);
lean_del_object(v___x_1290_);
v_isSharedCheck_1356_ = !lean_is_exclusive(v_tail_1296_);
if (v_isSharedCheck_1356_ == 0)
{
lean_object* v_unused_1357_; lean_object* v_unused_1358_; 
v_unused_1357_ = lean_ctor_get(v_tail_1296_, 1);
lean_dec(v_unused_1357_);
v_unused_1358_ = lean_ctor_get(v_tail_1296_, 0);
lean_dec(v_unused_1358_);
v___x_1351_ = v_tail_1296_;
v_isShared_1352_ = v_isSharedCheck_1356_;
goto v_resetjp_1350_;
}
else
{
lean_dec(v_tail_1296_);
v___x_1351_ = lean_box(0);
v_isShared_1352_ = v_isSharedCheck_1356_;
goto v_resetjp_1350_;
}
v_resetjp_1350_:
{
lean_object* v___x_1354_; 
if (v_isShared_1352_ == 0)
{
lean_ctor_set(v___x_1351_, 1, v_fst_674_);
lean_ctor_set(v___x_1351_, 0, v_val_990_);
v___x_1354_ = v___x_1351_;
goto v_reusejp_1353_;
}
else
{
lean_object* v_reuseFailAlloc_1355_; 
v_reuseFailAlloc_1355_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1355_, 0, v_val_990_);
lean_ctor_set(v_reuseFailAlloc_1355_, 1, v_fst_674_);
v___x_1354_ = v_reuseFailAlloc_1355_;
goto v_reusejp_1353_;
}
v_reusejp_1353_:
{
v_out_900_ = v___x_1354_;
v_last_901_ = v_pending_727_;
goto v___jp_899_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1296_, 2);
lean_dec_ref_known(v_tail_1292_, 2);
lean_del_object(v___x_1294_);
lean_del_object(v___x_1290_);
goto v___jp_991_;
}
}
else
{
lean_dec(v_tail_1296_);
lean_dec_ref_known(v_tail_1292_, 2);
lean_del_object(v___x_1294_);
lean_del_object(v___x_1290_);
goto v___jp_991_;
}
}
else
{
lean_del_object(v___x_1294_);
lean_dec(v_tail_1292_);
lean_del_object(v___x_1290_);
goto v___jp_991_;
}
}
}
else
{
lean_del_object(v___x_1290_);
lean_dec(v_tail_994_);
goto v___jp_991_;
}
}
}
}
else
{
lean_dec_ref_known(v_snd_687_, 1);
goto v___jp_991_;
}
v___jp_991_:
{
lean_object* v___x_992_; 
v___x_992_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_992_, 0, v_val_990_);
lean_ctor_set(v___x_992_, 1, v_fst_674_);
v_out_900_ = v___x_992_;
v_last_901_ = v_pending_727_;
goto v___jp_899_;
}
}
v___jp_691_:
{
lean_object* v___x_695_; 
if (v_isShared_690_ == 0)
{
lean_ctor_set(v___x_689_, 1, v___y_693_);
v___x_695_ = v___x_689_;
goto v_reusejp_694_;
}
else
{
lean_object* v_reuseFailAlloc_706_; 
v_reuseFailAlloc_706_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_706_, 0, v_fst_686_);
lean_ctor_set(v_reuseFailAlloc_706_, 1, v___y_693_);
v___x_695_ = v_reuseFailAlloc_706_;
goto v_reusejp_694_;
}
v_reusejp_694_:
{
lean_object* v___x_697_; 
if (v_isShared_685_ == 0)
{
lean_ctor_set(v___x_684_, 1, v___x_695_);
v___x_697_ = v___x_684_;
goto v_reusejp_696_;
}
else
{
lean_object* v_reuseFailAlloc_705_; 
v_reuseFailAlloc_705_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_705_, 0, v_fst_682_);
lean_ctor_set(v_reuseFailAlloc_705_, 1, v___x_695_);
v___x_697_ = v_reuseFailAlloc_705_;
goto v_reusejp_696_;
}
v_reusejp_696_:
{
lean_object* v___x_699_; 
if (v_isShared_681_ == 0)
{
lean_ctor_set(v___x_680_, 1, v___x_697_);
v___x_699_ = v___x_680_;
goto v_reusejp_698_;
}
else
{
lean_object* v_reuseFailAlloc_704_; 
v_reuseFailAlloc_704_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_704_, 0, v_fst_678_);
lean_ctor_set(v_reuseFailAlloc_704_, 1, v___x_697_);
v___x_699_ = v_reuseFailAlloc_704_;
goto v_reusejp_698_;
}
v_reusejp_698_:
{
lean_object* v___x_701_; 
if (v_isShared_677_ == 0)
{
lean_ctor_set(v___x_676_, 1, v___x_699_);
lean_ctor_set(v___x_676_, 0, v___y_692_);
v___x_701_ = v___x_676_;
goto v_reusejp_700_;
}
else
{
lean_object* v_reuseFailAlloc_703_; 
v_reuseFailAlloc_703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_703_, 0, v___y_692_);
lean_ctor_set(v_reuseFailAlloc_703_, 1, v___x_699_);
v___x_701_ = v_reuseFailAlloc_703_;
goto v_reusejp_700_;
}
v_reusejp_700_:
{
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_701_;
goto _start;
}
}
}
}
}
v___jp_707_:
{
lean_object* v___f_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; 
v___f_713_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__3___boxed), 4, 3);
lean_closure_set(v___f_713_, 0, v___y_708_);
lean_closure_set(v___f_713_, 1, v___y_712_);
lean_closure_set(v___f_713_, 2, v___y_709_);
v___x_714_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_713_, v_fst_686_);
v___x_715_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_715_, 0, v___x_714_);
lean_ctor_set(v___x_715_, 1, v___y_711_);
v___x_716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_716_, 0, v_fst_682_);
lean_ctor_set(v___x_716_, 1, v___x_715_);
v___x_717_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_717_, 0, v_fst_678_);
lean_ctor_set(v___x_717_, 1, v___x_716_);
v___x_718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_718_, 0, v___y_710_);
lean_ctor_set(v___x_718_, 1, v___x_717_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_718_;
goto _start;
}
v___jp_720_:
{
lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; 
v___x_721_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_721_, 0, v_fst_686_);
lean_ctor_set(v___x_721_, 1, v_snd_687_);
v___x_722_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_722_, 0, v_fst_682_);
lean_ctor_set(v___x_722_, 1, v___x_721_);
v___x_723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_723_, 0, v_fst_678_);
lean_ctor_set(v___x_723_, 1, v___x_722_);
v___x_724_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_724_, 0, v_fst_674_);
lean_ctor_set(v___x_724_, 1, v___x_723_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_724_;
goto _start;
}
v___jp_731_:
{
if (lean_obj_tag(v___x_730_) == 1)
{
lean_object* v_head_734_; lean_object* v_tail_735_; lean_object* v___x_736_; uint8_t v___x_737_; 
v_head_734_ = lean_ctor_get(v___x_730_, 0);
lean_inc(v_head_734_);
v_tail_735_ = lean_ctor_get(v___x_730_, 1);
lean_inc(v_tail_735_);
lean_dec_ref_known(v___x_730_, 2);
v___x_736_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__1));
v___x_737_ = lean_string_dec_eq(v_head_734_, v___x_736_);
if (v___x_737_ == 0)
{
lean_object* v___x_738_; uint8_t v___x_739_; 
lean_dec_ref(v___f_729_);
v___x_738_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__2));
v___x_739_ = lean_string_dec_eq(v_head_734_, v___x_738_);
if (v___x_739_ == 0)
{
lean_object* v___x_740_; uint8_t v___x_741_; 
v___x_740_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__3));
v___x_741_ = lean_string_dec_eq(v_head_734_, v___x_740_);
if (v___x_741_ == 0)
{
lean_object* v___x_742_; uint8_t v___x_743_; 
v___x_742_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__4));
v___x_743_ = lean_string_dec_eq(v_head_734_, v___x_742_);
if (v___x_743_ == 0)
{
lean_object* v___x_744_; uint8_t v___x_745_; 
v___x_744_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__5));
v___x_745_ = lean_string_dec_eq(v_head_734_, v___x_744_);
if (v___x_745_ == 0)
{
lean_object* v___x_746_; uint8_t v___x_747_; 
v___x_746_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__6));
v___x_747_ = lean_string_dec_eq(v_head_734_, v___x_746_);
if (v___x_747_ == 0)
{
lean_object* v___x_748_; uint8_t v___x_749_; 
v___x_748_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__7));
v___x_749_ = lean_string_dec_eq(v_head_734_, v___x_748_);
lean_dec(v_head_734_);
if (v___x_749_ == 0)
{
lean_dec(v_tail_735_);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
else
{
lean_object* v___f_750_; lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; 
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
v___f_750_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__1), 2, 1);
lean_closure_set(v___f_750_, 0, v_tail_735_);
v___x_751_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_750_, v_fst_686_);
v___x_752_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_752_, 0, v___x_751_);
lean_ctor_set(v___x_752_, 1, v___y_732_);
v___x_753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_753_, 0, v_fst_682_);
lean_ctor_set(v___x_753_, 1, v___x_752_);
v___x_754_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_754_, 0, v_fst_678_);
lean_ctor_set(v___x_754_, 1, v___x_753_);
v___x_755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_755_, 0, v___y_733_);
lean_ctor_set(v___x_755_, 1, v___x_754_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_755_;
goto _start;
}
}
else
{
lean_dec(v_head_734_);
if (lean_obj_tag(v_tail_735_) == 0)
{
lean_object* v___x_757_; 
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
v___x_757_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1(v_head_672_);
if (lean_obj_tag(v___x_757_) == 1)
{
lean_object* v_val_758_; lean_object* v___f_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; 
v_val_758_ = lean_ctor_get(v___x_757_, 0);
lean_inc(v_val_758_);
lean_dec_ref_known(v___x_757_, 1);
v___f_759_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__2), 2, 1);
lean_closure_set(v___f_759_, 0, v_val_758_);
v___x_760_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_759_, v_fst_686_);
v___x_761_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_761_, 0, v___x_760_);
lean_ctor_set(v___x_761_, 1, v___y_732_);
v___x_762_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_762_, 0, v_fst_682_);
lean_ctor_set(v___x_762_, 1, v___x_761_);
v___x_763_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_763_, 0, v_fst_678_);
lean_ctor_set(v___x_763_, 1, v___x_762_);
v___x_764_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_764_, 0, v___y_733_);
lean_ctor_set(v___x_764_, 1, v___x_763_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_764_;
goto _start;
}
else
{
lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; 
lean_dec(v___x_757_);
v___x_766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_766_, 0, v_fst_686_);
lean_ctor_set(v___x_766_, 1, v___y_732_);
v___x_767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_767_, 0, v_fst_682_);
lean_ctor_set(v___x_767_, 1, v___x_766_);
v___x_768_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_768_, 0, v_fst_678_);
lean_ctor_set(v___x_768_, 1, v___x_767_);
v___x_769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_769_, 0, v___y_733_);
lean_ctor_set(v___x_769_, 1, v___x_768_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_769_;
goto _start;
}
}
else
{
lean_dec(v_tail_735_);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
}
else
{
lean_dec(v_head_734_);
if (lean_obj_tag(v_tail_735_) == 1)
{
lean_object* v_tail_771_; 
v_tail_771_ = lean_ctor_get(v_tail_735_, 1);
lean_inc(v_tail_771_);
if (lean_obj_tag(v_tail_771_) == 1)
{
lean_object* v_tail_772_; 
v_tail_772_ = lean_ctor_get(v_tail_771_, 1);
if (lean_obj_tag(v_tail_772_) == 0)
{
lean_object* v_head_773_; lean_object* v_head_774_; lean_object* v___x_775_; 
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
v_head_773_ = lean_ctor_get(v_tail_735_, 0);
lean_inc(v_head_773_);
lean_dec_ref_known(v_tail_735_, 2);
v_head_774_ = lean_ctor_get(v_tail_771_, 0);
lean_inc(v_head_774_);
lean_dec_ref_known(v_tail_771_, 2);
v___x_775_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2(v_head_672_);
if (lean_obj_tag(v___x_775_) == 0)
{
v___y_708_ = v_head_773_;
v___y_709_ = v_head_774_;
v___y_710_ = v___y_733_;
v___y_711_ = v___y_732_;
v___y_712_ = v___x_775_;
goto v___jp_707_;
}
else
{
lean_object* v_val_776_; lean_object* v___x_778_; uint8_t v_isShared_779_; uint8_t v_isSharedCheck_790_; 
v_val_776_ = lean_ctor_get(v___x_775_, 0);
v_isSharedCheck_790_ = !lean_is_exclusive(v___x_775_);
if (v_isSharedCheck_790_ == 0)
{
v___x_778_ = v___x_775_;
v_isShared_779_ = v_isSharedCheck_790_;
goto v_resetjp_777_;
}
else
{
lean_inc(v_val_776_);
lean_dec(v___x_775_);
v___x_778_ = lean_box(0);
v_isShared_779_ = v_isSharedCheck_790_;
goto v_resetjp_777_;
}
v_resetjp_777_:
{
lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_788_; 
v___x_780_ = lean_unsigned_to_nat(2u);
v___x_781_ = lean_unsigned_to_nat(0u);
v___x_782_ = lean_string_utf8_byte_size(v_val_776_);
lean_inc(v_val_776_);
v___x_783_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_783_, 0, v_val_776_);
lean_ctor_set(v___x_783_, 1, v___x_781_);
lean_ctor_set(v___x_783_, 2, v___x_782_);
v___x_784_ = l_String_Slice_Pos_nextn(v___x_783_, v___x_781_, v___x_780_);
lean_dec_ref_known(v___x_783_, 3);
v___x_785_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_785_, 0, v_val_776_);
lean_ctor_set(v___x_785_, 1, v___x_784_);
lean_ctor_set(v___x_785_, 2, v___x_782_);
v___x_786_ = l_String_Slice_toString(v___x_785_);
lean_dec_ref_known(v___x_785_, 3);
if (v_isShared_779_ == 0)
{
lean_ctor_set(v___x_778_, 0, v___x_786_);
v___x_788_ = v___x_778_;
goto v_reusejp_787_;
}
else
{
lean_object* v_reuseFailAlloc_789_; 
v_reuseFailAlloc_789_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_789_, 0, v___x_786_);
v___x_788_ = v_reuseFailAlloc_789_;
goto v_reusejp_787_;
}
v_reusejp_787_:
{
v___y_708_ = v_head_773_;
v___y_709_ = v_head_774_;
v___y_710_ = v___y_733_;
v___y_711_ = v___y_732_;
v___y_712_ = v___x_788_;
goto v___jp_707_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_771_, 2);
lean_dec_ref_known(v_tail_735_, 2);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
else
{
lean_dec(v_tail_771_);
lean_dec_ref_known(v_tail_735_, 2);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
else
{
lean_dec(v_tail_735_);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
}
else
{
lean_dec(v_head_734_);
if (lean_obj_tag(v_tail_735_) == 1)
{
lean_object* v_tail_791_; 
v_tail_791_ = lean_ctor_get(v_tail_735_, 1);
if (lean_obj_tag(v_tail_791_) == 0)
{
lean_object* v_head_792_; lean_object* v___x_794_; uint8_t v_isShared_795_; uint8_t v_isSharedCheck_805_; 
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
v_head_792_ = lean_ctor_get(v_tail_735_, 0);
v_isSharedCheck_805_ = !lean_is_exclusive(v_tail_735_);
if (v_isSharedCheck_805_ == 0)
{
lean_object* v_unused_806_; 
v_unused_806_ = lean_ctor_get(v_tail_735_, 1);
lean_dec(v_unused_806_);
v___x_794_ = v_tail_735_;
v_isShared_795_ = v_isSharedCheck_805_;
goto v_resetjp_793_;
}
else
{
lean_inc(v_head_792_);
lean_dec(v_tail_735_);
v___x_794_ = lean_box(0);
v_isShared_795_ = v_isSharedCheck_805_;
goto v_resetjp_793_;
}
v_resetjp_793_:
{
lean_object* v___f_796_; lean_object* v___x_797_; lean_object* v___x_799_; 
v___f_796_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__4), 2, 1);
lean_closure_set(v___f_796_, 0, v_head_792_);
v___x_797_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_796_, v_fst_686_);
if (v_isShared_795_ == 0)
{
lean_ctor_set_tag(v___x_794_, 0);
lean_ctor_set(v___x_794_, 1, v___y_732_);
lean_ctor_set(v___x_794_, 0, v___x_797_);
v___x_799_ = v___x_794_;
goto v_reusejp_798_;
}
else
{
lean_object* v_reuseFailAlloc_804_; 
v_reuseFailAlloc_804_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_804_, 0, v___x_797_);
lean_ctor_set(v_reuseFailAlloc_804_, 1, v___y_732_);
v___x_799_ = v_reuseFailAlloc_804_;
goto v_reusejp_798_;
}
v_reusejp_798_:
{
lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; 
v___x_800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_800_, 0, v_fst_682_);
lean_ctor_set(v___x_800_, 1, v___x_799_);
v___x_801_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_801_, 0, v_fst_678_);
lean_ctor_set(v___x_801_, 1, v___x_800_);
v___x_802_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_802_, 0, v___y_733_);
lean_ctor_set(v___x_802_, 1, v___x_801_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_802_;
goto _start;
}
}
}
else
{
lean_dec_ref_known(v_tail_735_, 2);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
else
{
lean_dec(v_tail_735_);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
}
else
{
lean_dec(v_head_734_);
if (lean_obj_tag(v_tail_735_) == 1)
{
lean_object* v_tail_807_; 
v_tail_807_ = lean_ctor_get(v_tail_735_, 1);
lean_inc(v_tail_807_);
if (lean_obj_tag(v_tail_807_) == 1)
{
lean_object* v_tail_808_; 
v_tail_808_ = lean_ctor_get(v_tail_807_, 1);
lean_inc(v_tail_808_);
if (lean_obj_tag(v_tail_808_) == 1)
{
lean_object* v_tail_809_; 
v_tail_809_ = lean_ctor_get(v_tail_808_, 1);
lean_inc(v_tail_809_);
if (lean_obj_tag(v_tail_809_) == 1)
{
lean_object* v_tail_810_; 
v_tail_810_ = lean_ctor_get(v_tail_809_, 1);
lean_inc(v_tail_810_);
if (lean_obj_tag(v_tail_810_) == 1)
{
lean_object* v_tail_811_; lean_object* v___x_813_; uint8_t v_isShared_814_; uint8_t v_isSharedCheck_849_; 
v_tail_811_ = lean_ctor_get(v_tail_810_, 1);
v_isSharedCheck_849_ = !lean_is_exclusive(v_tail_810_);
if (v_isSharedCheck_849_ == 0)
{
lean_object* v_unused_850_; 
v_unused_850_ = lean_ctor_get(v_tail_810_, 0);
lean_dec(v_unused_850_);
v___x_813_ = v_tail_810_;
v_isShared_814_ = v_isSharedCheck_849_;
goto v_resetjp_812_;
}
else
{
lean_inc(v_tail_811_);
lean_dec(v_tail_810_);
v___x_813_ = lean_box(0);
v_isShared_814_ = v_isSharedCheck_849_;
goto v_resetjp_812_;
}
v_resetjp_812_:
{
if (lean_obj_tag(v_tail_811_) == 0)
{
lean_object* v_head_815_; lean_object* v_head_816_; lean_object* v___x_818_; uint8_t v_isShared_819_; uint8_t v_isSharedCheck_847_; 
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
v_head_815_ = lean_ctor_get(v_tail_735_, 0);
lean_inc(v_head_815_);
lean_dec_ref_known(v_tail_735_, 2);
v_head_816_ = lean_ctor_get(v_tail_807_, 0);
v_isSharedCheck_847_ = !lean_is_exclusive(v_tail_807_);
if (v_isSharedCheck_847_ == 0)
{
lean_object* v_unused_848_; 
v_unused_848_ = lean_ctor_get(v_tail_807_, 1);
lean_dec(v_unused_848_);
v___x_818_ = v_tail_807_;
v_isShared_819_ = v_isSharedCheck_847_;
goto v_resetjp_817_;
}
else
{
lean_inc(v_head_816_);
lean_dec(v_tail_807_);
v___x_818_ = lean_box(0);
v_isShared_819_ = v_isSharedCheck_847_;
goto v_resetjp_817_;
}
v_resetjp_817_:
{
lean_object* v_head_820_; lean_object* v___x_822_; uint8_t v_isShared_823_; uint8_t v_isSharedCheck_845_; 
v_head_820_ = lean_ctor_get(v_tail_808_, 0);
v_isSharedCheck_845_ = !lean_is_exclusive(v_tail_808_);
if (v_isSharedCheck_845_ == 0)
{
lean_object* v_unused_846_; 
v_unused_846_ = lean_ctor_get(v_tail_808_, 1);
lean_dec(v_unused_846_);
v___x_822_ = v_tail_808_;
v_isShared_823_ = v_isSharedCheck_845_;
goto v_resetjp_821_;
}
else
{
lean_inc(v_head_820_);
lean_dec(v_tail_808_);
v___x_822_ = lean_box(0);
v_isShared_823_ = v_isSharedCheck_845_;
goto v_resetjp_821_;
}
v_resetjp_821_:
{
lean_object* v_head_824_; lean_object* v___x_826_; uint8_t v_isShared_827_; uint8_t v_isSharedCheck_843_; 
v_head_824_ = lean_ctor_get(v_tail_809_, 0);
v_isSharedCheck_843_ = !lean_is_exclusive(v_tail_809_);
if (v_isSharedCheck_843_ == 0)
{
lean_object* v_unused_844_; 
v_unused_844_ = lean_ctor_get(v_tail_809_, 1);
lean_dec(v_unused_844_);
v___x_826_ = v_tail_809_;
v_isShared_827_ = v_isSharedCheck_843_;
goto v_resetjp_825_;
}
else
{
lean_inc(v_head_824_);
lean_dec(v_tail_809_);
v___x_826_ = lean_box(0);
v_isShared_827_ = v_isSharedCheck_843_;
goto v_resetjp_825_;
}
v_resetjp_825_:
{
lean_object* v___f_828_; lean_object* v___x_829_; lean_object* v___x_831_; 
v___f_828_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___boxed), 6, 5);
lean_closure_set(v___f_828_, 0, v_head_824_);
lean_closure_set(v___f_828_, 1, v_head_820_);
lean_closure_set(v___f_828_, 2, v_head_816_);
lean_closure_set(v___f_828_, 3, v_head_815_);
lean_closure_set(v___f_828_, 4, v_tail_811_);
v___x_829_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_828_, v_fst_686_);
if (v_isShared_814_ == 0)
{
lean_ctor_set_tag(v___x_813_, 0);
lean_ctor_set(v___x_813_, 1, v___y_732_);
lean_ctor_set(v___x_813_, 0, v___x_829_);
v___x_831_ = v___x_813_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_842_; 
v_reuseFailAlloc_842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_842_, 0, v___x_829_);
lean_ctor_set(v_reuseFailAlloc_842_, 1, v___y_732_);
v___x_831_ = v_reuseFailAlloc_842_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
lean_object* v___x_833_; 
if (v_isShared_827_ == 0)
{
lean_ctor_set_tag(v___x_826_, 0);
lean_ctor_set(v___x_826_, 1, v___x_831_);
lean_ctor_set(v___x_826_, 0, v_fst_682_);
v___x_833_ = v___x_826_;
goto v_reusejp_832_;
}
else
{
lean_object* v_reuseFailAlloc_841_; 
v_reuseFailAlloc_841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_841_, 0, v_fst_682_);
lean_ctor_set(v_reuseFailAlloc_841_, 1, v___x_831_);
v___x_833_ = v_reuseFailAlloc_841_;
goto v_reusejp_832_;
}
v_reusejp_832_:
{
lean_object* v___x_835_; 
if (v_isShared_823_ == 0)
{
lean_ctor_set_tag(v___x_822_, 0);
lean_ctor_set(v___x_822_, 1, v___x_833_);
lean_ctor_set(v___x_822_, 0, v_fst_678_);
v___x_835_ = v___x_822_;
goto v_reusejp_834_;
}
else
{
lean_object* v_reuseFailAlloc_840_; 
v_reuseFailAlloc_840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_840_, 0, v_fst_678_);
lean_ctor_set(v_reuseFailAlloc_840_, 1, v___x_833_);
v___x_835_ = v_reuseFailAlloc_840_;
goto v_reusejp_834_;
}
v_reusejp_834_:
{
lean_object* v___x_837_; 
if (v_isShared_819_ == 0)
{
lean_ctor_set_tag(v___x_818_, 0);
lean_ctor_set(v___x_818_, 1, v___x_835_);
lean_ctor_set(v___x_818_, 0, v___y_733_);
v___x_837_ = v___x_818_;
goto v_reusejp_836_;
}
else
{
lean_object* v_reuseFailAlloc_839_; 
v_reuseFailAlloc_839_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_839_, 0, v___y_733_);
lean_ctor_set(v_reuseFailAlloc_839_, 1, v___x_835_);
v___x_837_ = v_reuseFailAlloc_839_;
goto v_reusejp_836_;
}
v_reusejp_836_:
{
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_837_;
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
lean_del_object(v___x_813_);
lean_dec(v_tail_811_);
lean_dec_ref_known(v_tail_809_, 2);
lean_dec_ref_known(v_tail_808_, 2);
lean_dec_ref_known(v_tail_807_, 2);
lean_dec_ref_known(v_tail_735_, 2);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
}
else
{
lean_dec_ref_known(v_tail_809_, 2);
lean_dec(v_tail_810_);
lean_dec_ref_known(v_tail_808_, 2);
lean_dec_ref_known(v_tail_807_, 2);
lean_dec_ref_known(v_tail_735_, 2);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
else
{
lean_dec_ref_known(v_tail_808_, 2);
lean_dec(v_tail_809_);
lean_dec_ref_known(v_tail_807_, 2);
lean_dec_ref_known(v_tail_735_, 2);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
else
{
lean_dec(v_tail_808_);
lean_dec_ref_known(v_tail_807_, 2);
lean_dec_ref_known(v_tail_735_, 2);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
else
{
lean_dec(v_tail_807_);
lean_dec_ref_known(v_tail_735_, 2);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
else
{
lean_dec(v_tail_735_);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
}
else
{
lean_dec(v_head_734_);
if (lean_obj_tag(v_tail_735_) == 1)
{
lean_object* v_tail_851_; 
v_tail_851_ = lean_ctor_get(v_tail_735_, 1);
lean_inc(v_tail_851_);
if (lean_obj_tag(v_tail_851_) == 1)
{
lean_object* v_tail_852_; 
v_tail_852_ = lean_ctor_get(v_tail_851_, 1);
lean_inc(v_tail_852_);
if (lean_obj_tag(v_tail_852_) == 1)
{
lean_object* v_tail_853_; 
v_tail_853_ = lean_ctor_get(v_tail_852_, 1);
lean_inc(v_tail_853_);
if (lean_obj_tag(v_tail_853_) == 1)
{
lean_object* v_head_854_; lean_object* v___x_856_; uint8_t v_isShared_857_; uint8_t v_isSharedCheck_891_; 
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
v_head_854_ = lean_ctor_get(v_tail_735_, 0);
v_isSharedCheck_891_ = !lean_is_exclusive(v_tail_735_);
if (v_isSharedCheck_891_ == 0)
{
lean_object* v_unused_892_; 
v_unused_892_ = lean_ctor_get(v_tail_735_, 1);
lean_dec(v_unused_892_);
v___x_856_ = v_tail_735_;
v_isShared_857_ = v_isSharedCheck_891_;
goto v_resetjp_855_;
}
else
{
lean_inc(v_head_854_);
lean_dec(v_tail_735_);
v___x_856_ = lean_box(0);
v_isShared_857_ = v_isSharedCheck_891_;
goto v_resetjp_855_;
}
v_resetjp_855_:
{
lean_object* v_head_858_; lean_object* v___x_860_; uint8_t v_isShared_861_; uint8_t v_isSharedCheck_889_; 
v_head_858_ = lean_ctor_get(v_tail_851_, 0);
v_isSharedCheck_889_ = !lean_is_exclusive(v_tail_851_);
if (v_isSharedCheck_889_ == 0)
{
lean_object* v_unused_890_; 
v_unused_890_ = lean_ctor_get(v_tail_851_, 1);
lean_dec(v_unused_890_);
v___x_860_ = v_tail_851_;
v_isShared_861_ = v_isSharedCheck_889_;
goto v_resetjp_859_;
}
else
{
lean_inc(v_head_858_);
lean_dec(v_tail_851_);
v___x_860_ = lean_box(0);
v_isShared_861_ = v_isSharedCheck_889_;
goto v_resetjp_859_;
}
v_resetjp_859_:
{
lean_object* v_head_862_; lean_object* v___x_864_; uint8_t v_isShared_865_; uint8_t v_isSharedCheck_887_; 
v_head_862_ = lean_ctor_get(v_tail_852_, 0);
v_isSharedCheck_887_ = !lean_is_exclusive(v_tail_852_);
if (v_isSharedCheck_887_ == 0)
{
lean_object* v_unused_888_; 
v_unused_888_ = lean_ctor_get(v_tail_852_, 1);
lean_dec(v_unused_888_);
v___x_864_ = v_tail_852_;
v_isShared_865_ = v_isSharedCheck_887_;
goto v_resetjp_863_;
}
else
{
lean_inc(v_head_862_);
lean_dec(v_tail_852_);
v___x_864_ = lean_box(0);
v_isShared_865_ = v_isSharedCheck_887_;
goto v_resetjp_863_;
}
v_resetjp_863_:
{
lean_object* v_tail_866_; lean_object* v___x_868_; uint8_t v_isShared_869_; uint8_t v_isSharedCheck_885_; 
v_tail_866_ = lean_ctor_get(v_tail_853_, 1);
v_isSharedCheck_885_ = !lean_is_exclusive(v_tail_853_);
if (v_isSharedCheck_885_ == 0)
{
lean_object* v_unused_886_; 
v_unused_886_ = lean_ctor_get(v_tail_853_, 0);
lean_dec(v_unused_886_);
v___x_868_ = v_tail_853_;
v_isShared_869_ = v_isSharedCheck_885_;
goto v_resetjp_867_;
}
else
{
lean_inc(v_tail_866_);
lean_dec(v_tail_853_);
v___x_868_ = lean_box(0);
v_isShared_869_ = v_isSharedCheck_885_;
goto v_resetjp_867_;
}
v_resetjp_867_:
{
lean_object* v___f_870_; lean_object* v___x_871_; lean_object* v___x_873_; 
v___f_870_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__6), 5, 4);
lean_closure_set(v___f_870_, 0, v_tail_866_);
lean_closure_set(v___f_870_, 1, v_head_862_);
lean_closure_set(v___f_870_, 2, v_head_858_);
lean_closure_set(v___f_870_, 3, v_head_854_);
v___x_871_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_870_, v_fst_686_);
if (v_isShared_869_ == 0)
{
lean_ctor_set_tag(v___x_868_, 0);
lean_ctor_set(v___x_868_, 1, v___y_732_);
lean_ctor_set(v___x_868_, 0, v___x_871_);
v___x_873_ = v___x_868_;
goto v_reusejp_872_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v___x_871_);
lean_ctor_set(v_reuseFailAlloc_884_, 1, v___y_732_);
v___x_873_ = v_reuseFailAlloc_884_;
goto v_reusejp_872_;
}
v_reusejp_872_:
{
lean_object* v___x_875_; 
if (v_isShared_865_ == 0)
{
lean_ctor_set_tag(v___x_864_, 0);
lean_ctor_set(v___x_864_, 1, v___x_873_);
lean_ctor_set(v___x_864_, 0, v_fst_682_);
v___x_875_ = v___x_864_;
goto v_reusejp_874_;
}
else
{
lean_object* v_reuseFailAlloc_883_; 
v_reuseFailAlloc_883_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_883_, 0, v_fst_682_);
lean_ctor_set(v_reuseFailAlloc_883_, 1, v___x_873_);
v___x_875_ = v_reuseFailAlloc_883_;
goto v_reusejp_874_;
}
v_reusejp_874_:
{
lean_object* v___x_877_; 
if (v_isShared_861_ == 0)
{
lean_ctor_set_tag(v___x_860_, 0);
lean_ctor_set(v___x_860_, 1, v___x_875_);
lean_ctor_set(v___x_860_, 0, v_fst_678_);
v___x_877_ = v___x_860_;
goto v_reusejp_876_;
}
else
{
lean_object* v_reuseFailAlloc_882_; 
v_reuseFailAlloc_882_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_882_, 0, v_fst_678_);
lean_ctor_set(v_reuseFailAlloc_882_, 1, v___x_875_);
v___x_877_ = v_reuseFailAlloc_882_;
goto v_reusejp_876_;
}
v_reusejp_876_:
{
lean_object* v___x_879_; 
if (v_isShared_857_ == 0)
{
lean_ctor_set_tag(v___x_856_, 0);
lean_ctor_set(v___x_856_, 1, v___x_877_);
lean_ctor_set(v___x_856_, 0, v___y_733_);
v___x_879_ = v___x_856_;
goto v_reusejp_878_;
}
else
{
lean_object* v_reuseFailAlloc_881_; 
v_reuseFailAlloc_881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_881_, 0, v___y_733_);
lean_ctor_set(v_reuseFailAlloc_881_, 1, v___x_877_);
v___x_879_ = v_reuseFailAlloc_881_;
goto v_reusejp_878_;
}
v_reusejp_878_:
{
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_879_;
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
lean_dec_ref_known(v_tail_852_, 2);
lean_dec(v_tail_853_);
lean_dec_ref_known(v_tail_851_, 2);
lean_dec_ref_known(v_tail_735_, 2);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
else
{
lean_dec(v_tail_852_);
lean_dec_ref_known(v_tail_851_, 2);
lean_dec_ref_known(v_tail_735_, 2);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
else
{
lean_dec(v_tail_851_);
lean_dec_ref_known(v_tail_735_, 2);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
else
{
lean_dec(v_tail_735_);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
}
else
{
lean_dec(v_head_734_);
if (lean_obj_tag(v_tail_735_) == 0)
{
lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; 
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
v___x_893_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_729_, v_fst_686_);
v___x_894_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_894_, 0, v___x_893_);
lean_ctor_set(v___x_894_, 1, v___y_732_);
v___x_895_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_895_, 0, v_fst_682_);
lean_ctor_set(v___x_895_, 1, v___x_894_);
v___x_896_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_896_, 0, v_fst_678_);
lean_ctor_set(v___x_896_, 1, v___x_895_);
v___x_897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_897_, 0, v___y_733_);
lean_ctor_set(v___x_897_, 1, v___x_896_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_897_;
goto _start;
}
else
{
lean_dec(v_tail_735_);
lean_dec_ref(v___f_729_);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
}
else
{
lean_dec(v___x_730_);
lean_dec_ref(v___f_729_);
v___y_692_ = v___y_733_;
v___y_693_ = v___y_732_;
goto v___jp_691_;
}
}
v___jp_899_:
{
if (lean_obj_tag(v___x_730_) == 1)
{
lean_object* v_head_902_; lean_object* v_tail_903_; lean_object* v___x_904_; uint8_t v___x_905_; 
v_head_902_ = lean_ctor_get(v___x_730_, 0);
lean_inc(v_head_902_);
v_tail_903_ = lean_ctor_get(v___x_730_, 1);
lean_inc(v_tail_903_);
v___x_904_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8));
v___x_905_ = lean_string_dec_eq(v_head_902_, v___x_904_);
if (v___x_905_ == 0)
{
lean_object* v___x_906_; uint8_t v___x_907_; 
v___x_906_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__9));
v___x_907_ = lean_string_dec_eq(v_head_902_, v___x_906_);
if (v___x_907_ == 0)
{
lean_object* v___x_908_; uint8_t v___x_909_; 
v___x_908_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__10));
v___x_909_ = lean_string_dec_eq(v_head_902_, v___x_908_);
if (v___x_909_ == 0)
{
lean_object* v___x_910_; uint8_t v___x_911_; 
v___x_910_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__11));
v___x_911_ = lean_string_dec_eq(v_head_902_, v___x_910_);
lean_dec(v_head_902_);
if (v___x_911_ == 0)
{
lean_dec(v_tail_903_);
v___y_732_ = v_last_901_;
v___y_733_ = v_out_900_;
goto v___jp_731_;
}
else
{
if (lean_obj_tag(v_tail_903_) == 0)
{
lean_dec_ref_known(v___x_730_, 2);
lean_dec_ref(v___f_729_);
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
if (lean_obj_tag(v_fst_686_) == 0)
{
lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; 
v___x_912_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_912_, 0, v_fst_686_);
lean_ctor_set(v___x_912_, 1, v_last_901_);
v___x_913_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_913_, 0, v_fst_682_);
lean_ctor_set(v___x_913_, 1, v___x_912_);
v___x_914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_914_, 0, v_fst_678_);
lean_ctor_set(v___x_914_, 1, v___x_913_);
v___x_915_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_915_, 0, v_out_900_);
lean_ctor_set(v___x_915_, 1, v___x_914_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_915_;
goto _start;
}
else
{
lean_object* v_head_917_; 
v_head_917_ = lean_ctor_get(v_fst_686_, 0);
if (lean_obj_tag(v_head_917_) == 1)
{
lean_object* v_tail_918_; lean_object* v___x_920_; uint8_t v_isShared_921_; uint8_t v_isSharedCheck_929_; 
lean_inc_ref(v_head_917_);
lean_dec(v_last_901_);
v_tail_918_ = lean_ctor_get(v_fst_686_, 1);
v_isSharedCheck_929_ = !lean_is_exclusive(v_fst_686_);
if (v_isSharedCheck_929_ == 0)
{
lean_object* v_unused_930_; 
v_unused_930_ = lean_ctor_get(v_fst_686_, 0);
lean_dec(v_unused_930_);
v___x_920_ = v_fst_686_;
v_isShared_921_ = v_isSharedCheck_929_;
goto v_resetjp_919_;
}
else
{
lean_inc(v_tail_918_);
lean_dec(v_fst_686_);
v___x_920_ = lean_box(0);
v_isShared_921_ = v_isSharedCheck_929_;
goto v_resetjp_919_;
}
v_resetjp_919_:
{
lean_object* v___x_923_; 
if (v_isShared_921_ == 0)
{
lean_ctor_set_tag(v___x_920_, 0);
lean_ctor_set(v___x_920_, 1, v_head_917_);
lean_ctor_set(v___x_920_, 0, v_tail_918_);
v___x_923_ = v___x_920_;
goto v_reusejp_922_;
}
else
{
lean_object* v_reuseFailAlloc_928_; 
v_reuseFailAlloc_928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_928_, 0, v_tail_918_);
lean_ctor_set(v_reuseFailAlloc_928_, 1, v_head_917_);
v___x_923_ = v_reuseFailAlloc_928_;
goto v_reusejp_922_;
}
v_reusejp_922_:
{
lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; 
v___x_924_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_924_, 0, v_fst_682_);
lean_ctor_set(v___x_924_, 1, v___x_923_);
v___x_925_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_925_, 0, v_fst_678_);
lean_ctor_set(v___x_925_, 1, v___x_924_);
v___x_926_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_926_, 0, v_out_900_);
lean_ctor_set(v___x_926_, 1, v___x_925_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_926_;
goto _start;
}
}
}
else
{
lean_object* v_tail_931_; lean_object* v___x_933_; uint8_t v_isShared_934_; uint8_t v_isSharedCheck_942_; 
v_tail_931_ = lean_ctor_get(v_fst_686_, 1);
v_isSharedCheck_942_ = !lean_is_exclusive(v_fst_686_);
if (v_isSharedCheck_942_ == 0)
{
lean_object* v_unused_943_; 
v_unused_943_ = lean_ctor_get(v_fst_686_, 0);
lean_dec(v_unused_943_);
v___x_933_ = v_fst_686_;
v_isShared_934_ = v_isSharedCheck_942_;
goto v_resetjp_932_;
}
else
{
lean_inc(v_tail_931_);
lean_dec(v_fst_686_);
v___x_933_ = lean_box(0);
v_isShared_934_ = v_isSharedCheck_942_;
goto v_resetjp_932_;
}
v_resetjp_932_:
{
lean_object* v___x_936_; 
if (v_isShared_934_ == 0)
{
lean_ctor_set_tag(v___x_933_, 0);
lean_ctor_set(v___x_933_, 1, v_last_901_);
lean_ctor_set(v___x_933_, 0, v_tail_931_);
v___x_936_ = v___x_933_;
goto v_reusejp_935_;
}
else
{
lean_object* v_reuseFailAlloc_941_; 
v_reuseFailAlloc_941_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_941_, 0, v_tail_931_);
lean_ctor_set(v_reuseFailAlloc_941_, 1, v_last_901_);
v___x_936_ = v_reuseFailAlloc_941_;
goto v_reusejp_935_;
}
v_reusejp_935_:
{
lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; 
v___x_937_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_937_, 0, v_fst_682_);
lean_ctor_set(v___x_937_, 1, v___x_936_);
v___x_938_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_938_, 0, v_fst_678_);
lean_ctor_set(v___x_938_, 1, v___x_937_);
v___x_939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_939_, 0, v_out_900_);
lean_ctor_set(v___x_939_, 1, v___x_938_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_939_;
goto _start;
}
}
}
}
}
else
{
lean_dec(v_tail_903_);
v___y_732_ = v_last_901_;
v___y_733_ = v_out_900_;
goto v___jp_731_;
}
}
}
else
{
lean_dec(v_head_902_);
if (lean_obj_tag(v_tail_903_) == 0)
{
lean_object* v___x_945_; uint8_t v_isShared_946_; uint8_t v_isSharedCheck_955_; 
lean_dec_ref(v___f_729_);
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
v_isSharedCheck_955_ = !lean_is_exclusive(v___x_730_);
if (v_isSharedCheck_955_ == 0)
{
lean_object* v_unused_956_; lean_object* v_unused_957_; 
v_unused_956_ = lean_ctor_get(v___x_730_, 1);
lean_dec(v_unused_956_);
v_unused_957_ = lean_ctor_get(v___x_730_, 0);
lean_dec(v_unused_957_);
v___x_945_ = v___x_730_;
v_isShared_946_ = v_isSharedCheck_955_;
goto v_resetjp_944_;
}
else
{
lean_dec(v___x_730_);
v___x_945_ = lean_box(0);
v_isShared_946_ = v_isSharedCheck_955_;
goto v_resetjp_944_;
}
v_resetjp_944_:
{
lean_object* v___x_948_; 
if (v_isShared_946_ == 0)
{
lean_ctor_set(v___x_945_, 1, v_fst_686_);
lean_ctor_set(v___x_945_, 0, v_fst_682_);
v___x_948_ = v___x_945_;
goto v_reusejp_947_;
}
else
{
lean_object* v_reuseFailAlloc_954_; 
v_reuseFailAlloc_954_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_954_, 0, v_fst_682_);
lean_ctor_set(v_reuseFailAlloc_954_, 1, v_fst_686_);
v___x_948_ = v_reuseFailAlloc_954_;
goto v_reusejp_947_;
}
v_reusejp_947_:
{
lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_952_; 
v___x_949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_949_, 0, v___x_948_);
lean_ctor_set(v___x_949_, 1, v_last_901_);
v___x_950_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_950_, 0, v_pending_727_);
lean_ctor_set(v___x_950_, 1, v___x_949_);
v___x_951_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_951_, 0, v_fst_678_);
lean_ctor_set(v___x_951_, 1, v___x_950_);
v___x_952_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_952_, 0, v_out_900_);
lean_ctor_set(v___x_952_, 1, v___x_951_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_952_;
goto _start;
}
}
}
else
{
lean_dec(v_tail_903_);
v___y_732_ = v_last_901_;
v___y_733_ = v_out_900_;
goto v___jp_731_;
}
}
}
else
{
lean_dec(v_head_902_);
if (lean_obj_tag(v_tail_903_) == 1)
{
lean_object* v_tail_958_; 
v_tail_958_ = lean_ctor_get(v_tail_903_, 1);
lean_inc(v_tail_958_);
if (lean_obj_tag(v_tail_958_) == 0)
{
lean_object* v_head_959_; lean_object* v___x_961_; uint8_t v_isShared_962_; uint8_t v_isSharedCheck_973_; 
lean_dec_ref_known(v___x_730_, 2);
lean_dec_ref(v___f_729_);
lean_del_object(v___x_689_);
lean_del_object(v___x_684_);
lean_dec(v_fst_682_);
lean_del_object(v___x_680_);
lean_del_object(v___x_676_);
v_head_959_ = lean_ctor_get(v_tail_903_, 0);
v_isSharedCheck_973_ = !lean_is_exclusive(v_tail_903_);
if (v_isSharedCheck_973_ == 0)
{
lean_object* v_unused_974_; 
v_unused_974_ = lean_ctor_get(v_tail_903_, 1);
lean_dec(v_unused_974_);
v___x_961_ = v_tail_903_;
v_isShared_962_ = v_isSharedCheck_973_;
goto v_resetjp_960_;
}
else
{
lean_inc(v_head_959_);
lean_dec(v_tail_903_);
v___x_961_ = lean_box(0);
v_isShared_962_ = v_isSharedCheck_973_;
goto v_resetjp_960_;
}
v_resetjp_960_:
{
lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_967_; 
lean_inc(v_head_672_);
v___x_963_ = lp_honk_x2dproof_Honk_Verify_posOf(v_head_672_);
lean_inc(v_fst_678_);
v___x_964_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v___x_964_, 0, v_fst_678_);
lean_ctor_set(v___x_964_, 1, v_head_959_);
lean_ctor_set(v___x_964_, 2, v___x_963_);
lean_ctor_set(v___x_964_, 3, v_stack_728_);
lean_ctor_set(v___x_964_, 4, v_pending_727_);
lean_ctor_set(v___x_964_, 5, v_tail_958_);
lean_ctor_set(v___x_964_, 6, v_stack_728_);
lean_ctor_set(v___x_964_, 7, v_stack_728_);
lean_ctor_set(v___x_964_, 8, v_stack_728_);
lean_ctor_set(v___x_964_, 9, v_stack_728_);
lean_ctor_set(v___x_964_, 10, v_tail_958_);
lean_ctor_set(v___x_964_, 11, v_tail_958_);
lean_ctor_set(v___x_964_, 12, v_pending_727_);
lean_ctor_set(v___x_964_, 13, v_stack_728_);
lean_ctor_set(v___x_964_, 14, v_tail_958_);
lean_ctor_set_uint8(v___x_964_, sizeof(void*)*15, v___x_905_);
v___x_965_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_965_, 0, v___x_964_);
if (v_isShared_962_ == 0)
{
lean_ctor_set_tag(v___x_961_, 0);
lean_ctor_set(v___x_961_, 1, v_last_901_);
lean_ctor_set(v___x_961_, 0, v_fst_686_);
v___x_967_ = v___x_961_;
goto v_reusejp_966_;
}
else
{
lean_object* v_reuseFailAlloc_972_; 
v_reuseFailAlloc_972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_972_, 0, v_fst_686_);
lean_ctor_set(v_reuseFailAlloc_972_, 1, v_last_901_);
v___x_967_ = v_reuseFailAlloc_972_;
goto v_reusejp_966_;
}
v_reusejp_966_:
{
lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; 
v___x_968_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_968_, 0, v___x_965_);
lean_ctor_set(v___x_968_, 1, v___x_967_);
v___x_969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_969_, 0, v_fst_678_);
lean_ctor_set(v___x_969_, 1, v___x_968_);
v___x_970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_970_, 0, v_out_900_);
lean_ctor_set(v___x_970_, 1, v___x_969_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_970_;
goto _start;
}
}
}
else
{
lean_dec_ref_known(v_tail_903_, 2);
lean_dec(v_tail_958_);
v___y_732_ = v_last_901_;
v___y_733_ = v_out_900_;
goto v___jp_731_;
}
}
else
{
lean_dec(v_tail_903_);
v___y_732_ = v_last_901_;
v___y_733_ = v_out_900_;
goto v___jp_731_;
}
}
}
else
{
lean_dec(v_head_902_);
if (lean_obj_tag(v_tail_903_) == 1)
{
lean_object* v_tail_975_; lean_object* v___x_977_; uint8_t v_isShared_978_; uint8_t v_isSharedCheck_988_; 
lean_dec_ref_known(v___x_730_, 2);
lean_dec_ref(v___f_729_);
lean_del_object(v___x_689_);
lean_dec(v_fst_686_);
lean_del_object(v___x_684_);
lean_del_object(v___x_680_);
lean_dec(v_fst_678_);
lean_del_object(v___x_676_);
v_tail_975_ = lean_ctor_get(v_tail_903_, 1);
v_isSharedCheck_988_ = !lean_is_exclusive(v_tail_903_);
if (v_isSharedCheck_988_ == 0)
{
lean_object* v_unused_989_; 
v_unused_989_ = lean_ctor_get(v_tail_903_, 0);
lean_dec(v_unused_989_);
v___x_977_ = v_tail_903_;
v_isShared_978_ = v_isSharedCheck_988_;
goto v_resetjp_976_;
}
else
{
lean_inc(v_tail_975_);
lean_dec(v_tail_903_);
v___x_977_ = lean_box(0);
v_isShared_978_ = v_isSharedCheck_988_;
goto v_resetjp_976_;
}
v_resetjp_976_:
{
lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_982_; 
v___x_979_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__12));
v___x_980_ = l_String_intercalate(v___x_979_, v_tail_975_);
if (v_isShared_978_ == 0)
{
lean_ctor_set_tag(v___x_977_, 0);
lean_ctor_set(v___x_977_, 1, v_last_901_);
lean_ctor_set(v___x_977_, 0, v_stack_728_);
v___x_982_ = v___x_977_;
goto v_reusejp_981_;
}
else
{
lean_object* v_reuseFailAlloc_987_; 
v_reuseFailAlloc_987_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_987_, 0, v_stack_728_);
lean_ctor_set(v_reuseFailAlloc_987_, 1, v_last_901_);
v___x_982_ = v_reuseFailAlloc_987_;
goto v_reusejp_981_;
}
v_reusejp_981_:
{
lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; 
v___x_983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_983_, 0, v_fst_682_);
lean_ctor_set(v___x_983_, 1, v___x_982_);
v___x_984_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_984_, 0, v___x_980_);
lean_ctor_set(v___x_984_, 1, v___x_983_);
v___x_985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_985_, 0, v_out_900_);
lean_ctor_set(v___x_985_, 1, v___x_984_);
v_as_x27_667_ = v_tail_673_;
v_b_668_ = v___x_985_;
goto _start;
}
}
}
else
{
lean_dec(v_tail_903_);
v___y_732_ = v_last_901_;
v___y_733_ = v_out_900_;
goto v___jp_731_;
}
}
}
else
{
v___y_732_ = v_last_901_;
v___y_733_ = v_out_900_;
goto v___jp_731_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___boxed(lean_object* v_as_x27_1370_, lean_object* v_b_1371_){
_start:
{
lean_object* v_res_1372_; 
v_res_1372_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg(v_as_x27_1370_, v_b_1371_);
lean_dec(v_as_x27_1370_);
return v_res_1372_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf(lean_object* v_ls_1385_){
_start:
{
lean_object* v___x_1386_; lean_object* v___x_1387_; lean_object* v_snd_1388_; lean_object* v_snd_1389_; lean_object* v_snd_1390_; lean_object* v_snd_1391_; lean_object* v___x_1393_; uint8_t v_isShared_1394_; uint8_t v_isSharedCheck_1403_; 
v___x_1386_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_sitesOf___closed__3));
v___x_1387_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg(v_ls_1385_, v___x_1386_);
v_snd_1388_ = lean_ctor_get(v___x_1387_, 1);
lean_inc(v_snd_1388_);
v_snd_1389_ = lean_ctor_get(v_snd_1388_, 1);
lean_inc(v_snd_1389_);
lean_dec(v_snd_1388_);
v_snd_1390_ = lean_ctor_get(v_snd_1389_, 1);
lean_inc(v_snd_1390_);
lean_dec(v_snd_1389_);
v_snd_1391_ = lean_ctor_get(v_snd_1390_, 1);
v_isSharedCheck_1403_ = !lean_is_exclusive(v_snd_1390_);
if (v_isSharedCheck_1403_ == 0)
{
lean_object* v_unused_1404_; 
v_unused_1404_ = lean_ctor_get(v_snd_1390_, 0);
lean_dec(v_unused_1404_);
v___x_1393_ = v_snd_1390_;
v_isShared_1394_ = v_isSharedCheck_1403_;
goto v_resetjp_1392_;
}
else
{
lean_inc(v_snd_1391_);
lean_dec(v_snd_1390_);
v___x_1393_ = lean_box(0);
v_isShared_1394_ = v_isSharedCheck_1403_;
goto v_resetjp_1392_;
}
v_resetjp_1392_:
{
if (lean_obj_tag(v_snd_1391_) == 1)
{
lean_object* v_fst_1395_; lean_object* v_val_1396_; lean_object* v___x_1398_; 
v_fst_1395_ = lean_ctor_get(v___x_1387_, 0);
lean_inc(v_fst_1395_);
lean_dec_ref(v___x_1387_);
v_val_1396_ = lean_ctor_get(v_snd_1391_, 0);
lean_inc(v_val_1396_);
lean_dec_ref_known(v_snd_1391_, 1);
if (v_isShared_1394_ == 0)
{
lean_ctor_set_tag(v___x_1393_, 1);
lean_ctor_set(v___x_1393_, 1, v_fst_1395_);
lean_ctor_set(v___x_1393_, 0, v_val_1396_);
v___x_1398_ = v___x_1393_;
goto v_reusejp_1397_;
}
else
{
lean_object* v_reuseFailAlloc_1400_; 
v_reuseFailAlloc_1400_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1400_, 0, v_val_1396_);
lean_ctor_set(v_reuseFailAlloc_1400_, 1, v_fst_1395_);
v___x_1398_ = v_reuseFailAlloc_1400_;
goto v_reusejp_1397_;
}
v_reusejp_1397_:
{
lean_object* v___x_1399_; 
v___x_1399_ = l_List_reverse___redArg(v___x_1398_);
return v___x_1399_;
}
}
else
{
lean_object* v_fst_1401_; lean_object* v___x_1402_; 
lean_del_object(v___x_1393_);
lean_dec(v_snd_1391_);
v_fst_1401_ = lean_ctor_get(v___x_1387_, 0);
lean_inc(v_fst_1401_);
lean_dec_ref(v___x_1387_);
v___x_1402_ = l_List_reverse___redArg(v_fst_1401_);
return v___x_1402_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___boxed(lean_object* v_ls_1405_){
_start:
{
lean_object* v_res_1406_; 
v_res_1406_ = lp_honk_x2dproof_Honk_Verify_sitesOf(v_ls_1405_);
lean_dec(v_ls_1405_);
return v_res_1406_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3(lean_object* v_as_1407_, lean_object* v_as_x27_1408_, lean_object* v_b_1409_, lean_object* v_a_1410_){
_start:
{
lean_object* v___x_1411_; 
v___x_1411_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg(v_as_x27_1408_, v_b_1409_);
return v___x_1411_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___boxed(lean_object* v_as_1412_, lean_object* v_as_x27_1413_, lean_object* v_b_1414_, lean_object* v_a_1415_){
_start:
{
lean_object* v_res_1416_; 
v_res_1416_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3(v_as_1412_, v_as_x27_1413_, v_b_1414_, v_a_1415_);
lean_dec(v_as_x27_1413_);
lean_dec(v_as_1412_);
return v_res_1416_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_lockCovers(lean_object* v_l_1419_, lean_object* v_x_1420_){
_start:
{
uint8_t v___x_1421_; 
v___x_1421_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v_l_1419_, v_x_1420_);
if (v___x_1421_ == 0)
{
lean_object* v___x_1422_; lean_object* v___x_1423_; uint8_t v___x_1424_; 
v___x_1422_ = l_List_getLast_x3f___redArg(v_l_1419_);
v___x_1423_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_lockCovers___closed__0));
v___x_1424_ = lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_retOk_spec__1(v___x_1422_, v___x_1423_);
lean_dec(v___x_1422_);
if (v___x_1424_ == 0)
{
lean_dec(v_l_1419_);
return v___x_1424_;
}
else
{
lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v___x_1427_; uint8_t v___x_1428_; 
v___x_1425_ = lean_array_mk(v_l_1419_);
v___x_1426_ = lean_array_pop(v___x_1425_);
v___x_1427_ = lean_array_to_list(v___x_1426_);
v___x_1428_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v___x_1427_, v_x_1420_);
lean_dec(v___x_1427_);
return v___x_1428_;
}
}
else
{
lean_dec(v_l_1419_);
return v___x_1421_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_lockCovers___boxed(lean_object* v_l_1429_, lean_object* v_x_1430_){
_start:
{
uint8_t v_res_1431_; lean_object* v_r_1432_; 
v_res_1431_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_l_1429_, v_x_1430_);
lean_dec(v_x_1430_);
v_r_1432_ = lean_box(v_res_1431_);
return v_r_1432_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1(lean_object* v_fst_1436_, uint8_t v___x_1437_, lean_object* v_snd_1438_, lean_object* v_snd_1439_, lean_object* v_x_1440_){
_start:
{
if (lean_obj_tag(v_x_1440_) == 0)
{
uint8_t v___x_1441_; 
lean_dec(v_snd_1439_);
lean_dec(v_snd_1438_);
v___x_1441_ = 0;
return v___x_1441_;
}
else
{
lean_object* v_head_1442_; lean_object* v_tail_1443_; uint8_t v___y_1445_; lean_object* v_fst_1447_; lean_object* v_snd_1448_; uint8_t v___x_1449_; 
v_head_1442_ = lean_ctor_get(v_x_1440_, 0);
lean_inc(v_head_1442_);
v_tail_1443_ = lean_ctor_get(v_x_1440_, 1);
lean_inc(v_tail_1443_);
lean_dec_ref_known(v_x_1440_, 2);
v_fst_1447_ = lean_ctor_get(v_head_1442_, 0);
lean_inc(v_fst_1447_);
v_snd_1448_ = lean_ctor_get(v_head_1442_, 1);
lean_inc(v_snd_1448_);
lean_dec(v_head_1442_);
v___x_1449_ = lean_string_dec_eq(v_fst_1447_, v_fst_1436_);
lean_dec(v_fst_1447_);
if (v___x_1449_ == 0)
{
lean_dec(v_snd_1448_);
v___y_1445_ = v___x_1437_;
goto v___jp_1444_;
}
else
{
lean_object* v___x_1450_; uint8_t v___x_1451_; 
lean_inc(v_snd_1439_);
lean_inc(v_snd_1438_);
v___x_1450_ = l_List_appendTR___redArg(v_snd_1438_, v_snd_1439_);
lean_inc(v_snd_1448_);
v___x_1451_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_snd_1448_, v___x_1450_);
lean_dec(v___x_1450_);
if (v___x_1451_ == 0)
{
lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; uint8_t v___x_1455_; 
v___x_1452_ = ((lean_object*)(lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___closed__0));
lean_inc(v_snd_1438_);
v___x_1453_ = l_List_appendTR___redArg(v_snd_1438_, v___x_1452_);
lean_inc(v_snd_1439_);
v___x_1454_ = l_List_appendTR___redArg(v___x_1453_, v_snd_1439_);
v___x_1455_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_snd_1448_, v___x_1454_);
lean_dec(v___x_1454_);
v___y_1445_ = v___x_1455_;
goto v___jp_1444_;
}
else
{
lean_dec(v_snd_1448_);
lean_dec(v_tail_1443_);
lean_dec(v_snd_1439_);
lean_dec(v_snd_1438_);
return v___x_1451_;
}
}
v___jp_1444_:
{
if (v___y_1445_ == 0)
{
v_x_1440_ = v_tail_1443_;
goto _start;
}
else
{
lean_dec(v_tail_1443_);
lean_dec(v_snd_1439_);
lean_dec(v_snd_1438_);
return v___y_1445_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___boxed(lean_object* v_fst_1456_, lean_object* v___x_1457_, lean_object* v_snd_1458_, lean_object* v_snd_1459_, lean_object* v_x_1460_){
_start:
{
uint8_t v___x_630__boxed_1461_; uint8_t v_res_1462_; lean_object* v_r_1463_; 
v___x_630__boxed_1461_ = lean_unbox(v___x_1457_);
v_res_1462_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1(v_fst_1456_, v___x_630__boxed_1461_, v_snd_1458_, v_snd_1459_, v_x_1460_);
lean_dec_ref(v_fst_1456_);
v_r_1463_ = lean_box(v_res_1462_);
return v_r_1463_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0(lean_object* v_fst_1464_, lean_object* v_x_1465_){
_start:
{
if (lean_obj_tag(v_x_1465_) == 0)
{
lean_object* v___x_1466_; 
v___x_1466_ = lean_box(0);
return v___x_1466_;
}
else
{
lean_object* v_head_1467_; lean_object* v_tail_1468_; lean_object* v_fst_1469_; uint8_t v___x_1470_; 
v_head_1467_ = lean_ctor_get(v_x_1465_, 0);
v_tail_1468_ = lean_ctor_get(v_x_1465_, 1);
v_fst_1469_ = lean_ctor_get(v_head_1467_, 0);
v___x_1470_ = lean_string_dec_eq(v_fst_1469_, v_fst_1464_);
if (v___x_1470_ == 0)
{
v_x_1465_ = v_tail_1468_;
goto _start;
}
else
{
lean_object* v___x_1472_; 
lean_inc(v_head_1467_);
v___x_1472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1472_, 0, v_head_1467_);
return v___x_1472_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0___boxed(lean_object* v_fst_1473_, lean_object* v_x_1474_){
_start:
{
lean_object* v_res_1475_; 
v_res_1475_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0(v_fst_1473_, v_x_1474_);
lean_dec(v_x_1474_);
lean_dec_ref(v_fst_1473_);
return v_res_1475_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2(lean_object* v_st_1479_, uint8_t v___x_1480_, lean_object* v___x_1481_, lean_object* v_a_1482_, lean_object* v_a_1483_){
_start:
{
if (lean_obj_tag(v_a_1482_) == 0)
{
lean_object* v___x_1484_; 
lean_dec(v___x_1481_);
lean_dec_ref(v_st_1479_);
v___x_1484_ = lean_array_to_list(v_a_1483_);
return v___x_1484_;
}
else
{
lean_object* v_head_1485_; lean_object* v_tail_1486_; lean_object* v_fst_1487_; lean_object* v_snd_1488_; lean_object* v_pos_1489_; lean_object* v_places_1490_; lean_object* v___x_1491_; 
v_head_1485_ = lean_ctor_get(v_a_1482_, 0);
lean_inc(v_head_1485_);
v_tail_1486_ = lean_ctor_get(v_a_1482_, 1);
lean_inc(v_tail_1486_);
lean_dec_ref_known(v_a_1482_, 2);
v_fst_1487_ = lean_ctor_get(v_head_1485_, 0);
lean_inc(v_fst_1487_);
v_snd_1488_ = lean_ctor_get(v_head_1485_, 1);
lean_inc(v_snd_1488_);
lean_dec(v_head_1485_);
v_pos_1489_ = lean_ctor_get(v_st_1479_, 2);
v_places_1490_ = lean_ctor_get(v_st_1479_, 6);
v___x_1491_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0(v_fst_1487_, v_places_1490_);
if (lean_obj_tag(v___x_1491_) == 0)
{
lean_dec(v_snd_1488_);
lean_dec(v_fst_1487_);
v_a_1482_ = v_tail_1486_;
goto _start;
}
else
{
lean_object* v_val_1493_; lean_object* v_snd_1494_; lean_object* v_fst_1495_; lean_object* v_snd_1496_; uint8_t v___x_1497_; 
v_val_1493_ = lean_ctor_get(v___x_1491_, 0);
lean_inc(v_val_1493_);
lean_dec_ref_known(v___x_1491_, 1);
v_snd_1494_ = lean_ctor_get(v_val_1493_, 1);
lean_inc(v_snd_1494_);
lean_dec(v_val_1493_);
v_fst_1495_ = lean_ctor_get(v_snd_1494_, 0);
lean_inc(v_fst_1495_);
v_snd_1496_ = lean_ctor_get(v_snd_1494_, 1);
lean_inc(v_snd_1496_);
lean_dec(v_snd_1494_);
lean_inc(v___x_1481_);
v___x_1497_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1(v_fst_1495_, v___x_1480_, v_snd_1496_, v_snd_1488_, v___x_1481_);
if (v___x_1497_ == 0)
{
lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___x_1500_; lean_object* v___x_1501_; lean_object* v___x_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; 
v___x_1498_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__0));
lean_inc_ref(v_pos_1489_);
v___x_1499_ = lean_string_append(v_pos_1489_, v___x_1498_);
v___x_1500_ = lean_string_append(v___x_1499_, v_fst_1487_);
lean_dec(v_fst_1487_);
v___x_1501_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__1));
v___x_1502_ = lean_string_append(v___x_1500_, v___x_1501_);
v___x_1503_ = lean_string_append(v___x_1502_, v_fst_1495_);
lean_dec(v_fst_1495_);
v___x_1504_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__2));
v___x_1505_ = lean_string_append(v___x_1503_, v___x_1504_);
v___x_1506_ = lean_array_push(v_a_1483_, v___x_1505_);
v_a_1482_ = v_tail_1486_;
v_a_1483_ = v___x_1506_;
goto _start;
}
else
{
lean_dec(v_fst_1495_);
lean_dec(v_fst_1487_);
v_a_1482_ = v_tail_1486_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___boxed(lean_object* v_st_1509_, lean_object* v___x_1510_, lean_object* v___x_1511_, lean_object* v_a_1512_, lean_object* v_a_1513_){
_start:
{
uint8_t v___x_701__boxed_1514_; lean_object* v_res_1515_; 
v___x_701__boxed_1514_ = lean_unbox(v___x_1510_);
v_res_1515_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2(v_st_1509_, v___x_701__boxed_1514_, v___x_1511_, v_a_1512_, v_a_1513_);
return v_res_1515_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_locksMatch(lean_object* v_st_1518_){
_start:
{
lean_object* v_srcs_1519_; 
v_srcs_1519_ = lean_ctor_get(v_st_1518_, 4);
if (lean_obj_tag(v_srcs_1519_) == 0)
{
lean_object* v___x_1520_; 
lean_dec_ref(v_st_1518_);
v___x_1520_ = lean_box(0);
return v___x_1520_;
}
else
{
lean_object* v_locks_1521_; lean_object* v_val_1522_; uint8_t v___x_1523_; 
v_locks_1521_ = lean_ctor_get(v_st_1518_, 7);
lean_inc(v_locks_1521_);
v_val_1522_ = lean_ctor_get(v_srcs_1519_, 0);
lean_inc(v_val_1522_);
v___x_1523_ = l_List_isEmpty___redArg(v_locks_1521_);
if (v___x_1523_ == 0)
{
lean_object* v___x_1524_; lean_object* v___x_1525_; 
v___x_1524_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v___x_1525_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2(v_st_1518_, v___x_1523_, v_locks_1521_, v_val_1522_, v___x_1524_);
return v___x_1525_;
}
else
{
lean_object* v___x_1526_; 
lean_dec(v_val_1522_);
lean_dec(v_locks_1521_);
lean_dec_ref(v_st_1518_);
v___x_1526_ = lean_box(0);
return v___x_1526_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1(lean_object* v_fst_1527_, lean_object* v_x_1528_){
_start:
{
if (lean_obj_tag(v_x_1528_) == 0)
{
lean_object* v___x_1529_; 
v___x_1529_ = lean_box(0);
return v___x_1529_;
}
else
{
lean_object* v_head_1530_; lean_object* v_tail_1531_; lean_object* v_fst_1532_; lean_object* v_id_1533_; uint8_t v___x_1534_; 
v_head_1530_ = lean_ctor_get(v_x_1528_, 0);
v_tail_1531_ = lean_ctor_get(v_x_1528_, 1);
v_fst_1532_ = lean_ctor_get(v_head_1530_, 0);
v_id_1533_ = lean_ctor_get(v_fst_1527_, 0);
v___x_1534_ = lean_int_dec_eq(v_fst_1532_, v_id_1533_);
if (v___x_1534_ == 0)
{
v_x_1528_ = v_tail_1531_;
goto _start;
}
else
{
lean_object* v___x_1536_; 
lean_inc(v_head_1530_);
v___x_1536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1536_, 0, v_head_1530_);
return v___x_1536_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1___boxed(lean_object* v_fst_1537_, lean_object* v_x_1538_){
_start:
{
lean_object* v_res_1539_; 
v_res_1539_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1(v_fst_1537_, v_x_1538_);
lean_dec(v_x_1538_);
lean_dec_ref(v_fst_1537_);
return v_res_1539_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0(lean_object* v_idx_1540_, lean_object* v_x_1541_){
_start:
{
if (lean_obj_tag(v_x_1541_) == 0)
{
lean_object* v___x_1542_; 
v___x_1542_ = lean_box(0);
return v___x_1542_;
}
else
{
lean_object* v_head_1543_; lean_object* v_snd_1544_; lean_object* v_tail_1545_; lean_object* v_fst_1546_; uint8_t v___x_1547_; 
v_head_1543_ = lean_ctor_get(v_x_1541_, 0);
v_snd_1544_ = lean_ctor_get(v_head_1543_, 1);
v_tail_1545_ = lean_ctor_get(v_x_1541_, 1);
v_fst_1546_ = lean_ctor_get(v_snd_1544_, 0);
v___x_1547_ = lean_string_dec_eq(v_fst_1546_, v_idx_1540_);
if (v___x_1547_ == 0)
{
v_x_1541_ = v_tail_1545_;
goto _start;
}
else
{
lean_object* v___x_1549_; 
lean_inc(v_head_1543_);
v___x_1549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1549_, 0, v_head_1543_);
return v___x_1549_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0___boxed(lean_object* v_idx_1550_, lean_object* v_x_1551_){
_start:
{
lean_object* v_res_1552_; 
v_res_1552_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0(v_idx_1550_, v_x_1551_);
lean_dec(v_x_1551_);
lean_dec_ref(v_idx_1550_);
return v_res_1552_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_writesOf(lean_object* v_f_1553_, lean_object* v_idx_1554_){
_start:
{
lean_object* v_params_1555_; lean_object* v_writes_1556_; lean_object* v___x_1557_; 
v_params_1555_ = lean_ctor_get(v_f_1553_, 2);
v_writes_1556_ = lean_ctor_get(v_f_1553_, 4);
v___x_1557_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0(v_idx_1554_, v_params_1555_);
if (lean_obj_tag(v___x_1557_) == 0)
{
lean_object* v___x_1558_; 
v___x_1558_ = lean_box(0);
return v___x_1558_;
}
else
{
lean_object* v_val_1559_; lean_object* v_fst_1560_; lean_object* v___x_1561_; 
v_val_1559_ = lean_ctor_get(v___x_1557_, 0);
lean_inc(v_val_1559_);
lean_dec_ref_known(v___x_1557_, 1);
v_fst_1560_ = lean_ctor_get(v_val_1559_, 0);
lean_inc(v_fst_1560_);
lean_dec(v_val_1559_);
v___x_1561_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1(v_fst_1560_, v_writes_1556_);
lean_dec(v_fst_1560_);
if (lean_obj_tag(v___x_1561_) == 0)
{
lean_object* v___x_1562_; 
v___x_1562_ = lean_box(0);
return v___x_1562_;
}
else
{
lean_object* v_val_1563_; lean_object* v___x_1565_; uint8_t v_isShared_1566_; uint8_t v_isSharedCheck_1571_; 
v_val_1563_ = lean_ctor_get(v___x_1561_, 0);
v_isSharedCheck_1571_ = !lean_is_exclusive(v___x_1561_);
if (v_isSharedCheck_1571_ == 0)
{
v___x_1565_ = v___x_1561_;
v_isShared_1566_ = v_isSharedCheck_1571_;
goto v_resetjp_1564_;
}
else
{
lean_inc(v_val_1563_);
lean_dec(v___x_1561_);
v___x_1565_ = lean_box(0);
v_isShared_1566_ = v_isSharedCheck_1571_;
goto v_resetjp_1564_;
}
v_resetjp_1564_:
{
lean_object* v_snd_1567_; lean_object* v___x_1569_; 
v_snd_1567_ = lean_ctor_get(v_val_1563_, 1);
lean_inc(v_snd_1567_);
lean_dec(v_val_1563_);
if (v_isShared_1566_ == 0)
{
lean_ctor_set(v___x_1565_, 0, v_snd_1567_);
v___x_1569_ = v___x_1565_;
goto v_reusejp_1568_;
}
else
{
lean_object* v_reuseFailAlloc_1570_; 
v_reuseFailAlloc_1570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1570_, 0, v_snd_1567_);
v___x_1569_ = v_reuseFailAlloc_1570_;
goto v_reusejp_1568_;
}
v_reusejp_1568_:
{
return v___x_1569_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_writesOf___boxed(lean_object* v_f_1572_, lean_object* v_idx_1573_){
_start:
{
lean_object* v_res_1574_; 
v_res_1574_ = lp_honk_x2dproof_Honk_Verify_writesOf(v_f_1572_, v_idx_1573_);
lean_dec_ref(v_idx_1573_);
lean_dec_ref(v_f_1572_);
return v_res_1574_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(lean_object* v_head_1575_, lean_object* v_x_1576_){
_start:
{
if (lean_obj_tag(v_x_1576_) == 0)
{
lean_object* v___x_1577_; 
v___x_1577_ = lean_box(0);
return v___x_1577_;
}
else
{
lean_object* v_head_1578_; lean_object* v_tail_1579_; lean_object* v_fst_1580_; uint8_t v___x_1581_; 
v_head_1578_ = lean_ctor_get(v_x_1576_, 0);
v_tail_1579_ = lean_ctor_get(v_x_1576_, 1);
v_fst_1580_ = lean_ctor_get(v_head_1578_, 0);
v___x_1581_ = lean_string_dec_eq(v_fst_1580_, v_head_1575_);
if (v___x_1581_ == 0)
{
v_x_1576_ = v_tail_1579_;
goto _start;
}
else
{
lean_object* v___x_1583_; 
lean_inc(v_head_1578_);
v___x_1583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1583_, 0, v_head_1578_);
return v___x_1583_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0___boxed(lean_object* v_head_1584_, lean_object* v_x_1585_){
_start:
{
lean_object* v_res_1586_; 
v_res_1586_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(v_head_1584_, v_x_1585_);
lean_dec(v_x_1585_);
lean_dec_ref(v_head_1584_);
return v_res_1586_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(lean_object* v_as_x27_1588_, lean_object* v_b_1589_){
_start:
{
if (lean_obj_tag(v_as_x27_1588_) == 0)
{
return v_b_1589_;
}
else
{
lean_object* v_snd_1590_; lean_object* v_head_1591_; lean_object* v_tail_1592_; lean_object* v_fst_1593_; lean_object* v___x_1595_; uint8_t v_isShared_1596_; uint8_t v_isSharedCheck_1704_; 
v_snd_1590_ = lean_ctor_get(v_b_1589_, 1);
lean_inc(v_snd_1590_);
v_head_1591_ = lean_ctor_get(v_as_x27_1588_, 0);
v_tail_1592_ = lean_ctor_get(v_as_x27_1588_, 1);
v_fst_1593_ = lean_ctor_get(v_b_1589_, 0);
v_isSharedCheck_1704_ = !lean_is_exclusive(v_b_1589_);
if (v_isSharedCheck_1704_ == 0)
{
lean_object* v_unused_1705_; 
v_unused_1705_ = lean_ctor_get(v_b_1589_, 1);
lean_dec(v_unused_1705_);
v___x_1595_ = v_b_1589_;
v_isShared_1596_ = v_isSharedCheck_1704_;
goto v_resetjp_1594_;
}
else
{
lean_inc(v_fst_1593_);
lean_dec(v_b_1589_);
v___x_1595_ = lean_box(0);
v_isShared_1596_ = v_isSharedCheck_1704_;
goto v_resetjp_1594_;
}
v_resetjp_1594_:
{
lean_object* v_fst_1597_; lean_object* v_snd_1598_; lean_object* v___x_1600_; uint8_t v_isShared_1601_; uint8_t v_isSharedCheck_1703_; 
v_fst_1597_ = lean_ctor_get(v_snd_1590_, 0);
v_snd_1598_ = lean_ctor_get(v_snd_1590_, 1);
v_isSharedCheck_1703_ = !lean_is_exclusive(v_snd_1590_);
if (v_isSharedCheck_1703_ == 0)
{
v___x_1600_ = v_snd_1590_;
v_isShared_1601_ = v_isSharedCheck_1703_;
goto v_resetjp_1599_;
}
else
{
lean_inc(v_snd_1598_);
lean_inc(v_fst_1597_);
lean_dec(v_snd_1590_);
v___x_1600_ = lean_box(0);
v_isShared_1601_ = v_isSharedCheck_1703_;
goto v_resetjp_1599_;
}
v_resetjp_1599_:
{
lean_object* v___x_1614_; 
lean_inc(v_head_1591_);
v___x_1614_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_1591_);
if (lean_obj_tag(v___x_1614_) == 1)
{
lean_object* v_head_1615_; lean_object* v_tail_1616_; lean_object* v___x_1618_; uint8_t v_isShared_1619_; uint8_t v_isSharedCheck_1702_; 
v_head_1615_ = lean_ctor_get(v___x_1614_, 0);
v_tail_1616_ = lean_ctor_get(v___x_1614_, 1);
v_isSharedCheck_1702_ = !lean_is_exclusive(v___x_1614_);
if (v_isSharedCheck_1702_ == 0)
{
v___x_1618_ = v___x_1614_;
v_isShared_1619_ = v_isSharedCheck_1702_;
goto v_resetjp_1617_;
}
else
{
lean_inc(v_tail_1616_);
lean_inc(v_head_1615_);
lean_dec(v___x_1614_);
v___x_1618_ = lean_box(0);
v_isShared_1619_ = v_isSharedCheck_1702_;
goto v_resetjp_1617_;
}
v_resetjp_1617_:
{
lean_object* v___x_1620_; uint8_t v___x_1621_; 
v___x_1620_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8));
v___x_1621_ = lean_string_dec_eq(v_head_1615_, v___x_1620_);
if (v___x_1621_ == 0)
{
lean_object* v___x_1622_; uint8_t v___x_1623_; 
v___x_1622_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg___closed__0));
v___x_1623_ = lean_string_dec_eq(v_head_1615_, v___x_1622_);
if (v___x_1623_ == 0)
{
lean_object* v___x_1624_; uint8_t v___x_1625_; 
lean_del_object(v___x_1618_);
v___x_1624_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__15));
v___x_1625_ = lean_string_dec_eq(v_head_1615_, v___x_1624_);
lean_dec(v_head_1615_);
if (v___x_1625_ == 0)
{
lean_dec(v_tail_1616_);
lean_del_object(v___x_1600_);
lean_del_object(v___x_1595_);
goto v___jp_1610_;
}
else
{
if (lean_obj_tag(v_tail_1616_) == 1)
{
lean_object* v_tail_1626_; 
v_tail_1626_ = lean_ctor_get(v_tail_1616_, 1);
lean_inc(v_tail_1626_);
if (lean_obj_tag(v_tail_1626_) == 1)
{
lean_object* v_tail_1627_; 
v_tail_1627_ = lean_ctor_get(v_tail_1626_, 1);
lean_inc(v_tail_1627_);
if (lean_obj_tag(v_tail_1627_) == 1)
{
lean_object* v_head_1628_; lean_object* v_head_1629_; lean_object* v_head_1630_; lean_object* v___x_1632_; uint8_t v_isShared_1633_; uint8_t v_isSharedCheck_1662_; 
v_head_1628_ = lean_ctor_get(v_tail_1616_, 0);
lean_inc(v_head_1628_);
lean_dec_ref_known(v_tail_1616_, 2);
v_head_1629_ = lean_ctor_get(v_tail_1626_, 0);
lean_inc(v_head_1629_);
lean_dec_ref_known(v_tail_1626_, 2);
v_head_1630_ = lean_ctor_get(v_tail_1627_, 0);
v_isSharedCheck_1662_ = !lean_is_exclusive(v_tail_1627_);
if (v_isSharedCheck_1662_ == 0)
{
lean_object* v_unused_1663_; 
v_unused_1663_ = lean_ctor_get(v_tail_1627_, 1);
lean_dec(v_unused_1663_);
v___x_1632_ = v_tail_1627_;
v_isShared_1633_ = v_isSharedCheck_1662_;
goto v_resetjp_1631_;
}
else
{
lean_inc(v_head_1630_);
lean_dec(v_tail_1627_);
v___x_1632_ = lean_box(0);
v_isShared_1633_ = v_isSharedCheck_1662_;
goto v_resetjp_1631_;
}
v_resetjp_1631_:
{
lean_object* v___x_1634_; 
v___x_1634_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(v_head_1628_, v_fst_1597_);
lean_dec(v_head_1628_);
if (lean_obj_tag(v___x_1634_) == 1)
{
lean_object* v_val_1635_; lean_object* v_snd_1636_; lean_object* v___x_1638_; uint8_t v_isShared_1639_; uint8_t v_isSharedCheck_1660_; 
v_val_1635_ = lean_ctor_get(v___x_1634_, 0);
lean_inc(v_val_1635_);
lean_dec_ref_known(v___x_1634_, 1);
v_snd_1636_ = lean_ctor_get(v_val_1635_, 1);
v_isSharedCheck_1660_ = !lean_is_exclusive(v_val_1635_);
if (v_isSharedCheck_1660_ == 0)
{
lean_object* v_unused_1661_; 
v_unused_1661_ = lean_ctor_get(v_val_1635_, 0);
lean_dec(v_unused_1661_);
v___x_1638_ = v_val_1635_;
v_isShared_1639_ = v_isSharedCheck_1660_;
goto v_resetjp_1637_;
}
else
{
lean_inc(v_snd_1636_);
lean_dec(v_val_1635_);
v___x_1638_ = lean_box(0);
v_isShared_1639_ = v_isSharedCheck_1660_;
goto v_resetjp_1637_;
}
v_resetjp_1637_:
{
lean_object* v___x_1640_; 
v___x_1640_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(v_head_1629_, v_fst_1597_);
lean_dec(v_head_1629_);
if (lean_obj_tag(v___x_1640_) == 1)
{
lean_object* v_val_1641_; lean_object* v_snd_1642_; lean_object* v___x_1644_; uint8_t v_isShared_1645_; uint8_t v_isSharedCheck_1658_; 
lean_del_object(v___x_1600_);
lean_del_object(v___x_1595_);
v_val_1641_ = lean_ctor_get(v___x_1640_, 0);
lean_inc(v_val_1641_);
lean_dec_ref_known(v___x_1640_, 1);
v_snd_1642_ = lean_ctor_get(v_val_1641_, 1);
v_isSharedCheck_1658_ = !lean_is_exclusive(v_val_1641_);
if (v_isSharedCheck_1658_ == 0)
{
lean_object* v_unused_1659_; 
v_unused_1659_ = lean_ctor_get(v_val_1641_, 0);
lean_dec(v_unused_1659_);
v___x_1644_ = v_val_1641_;
v_isShared_1645_ = v_isSharedCheck_1658_;
goto v_resetjp_1643_;
}
else
{
lean_inc(v_snd_1642_);
lean_dec(v_val_1641_);
v___x_1644_ = lean_box(0);
v_isShared_1645_ = v_isSharedCheck_1658_;
goto v_resetjp_1643_;
}
v_resetjp_1643_:
{
lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1649_; 
v___x_1646_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1630_);
lean_inc(v_fst_1593_);
v___x_1647_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1647_, 0, v_fst_1593_);
lean_ctor_set(v___x_1647_, 1, v_snd_1636_);
lean_ctor_set(v___x_1647_, 2, v_snd_1642_);
lean_ctor_set(v___x_1647_, 3, v___x_1646_);
if (v_isShared_1633_ == 0)
{
lean_ctor_set(v___x_1632_, 1, v_snd_1598_);
lean_ctor_set(v___x_1632_, 0, v___x_1647_);
v___x_1649_ = v___x_1632_;
goto v_reusejp_1648_;
}
else
{
lean_object* v_reuseFailAlloc_1657_; 
v_reuseFailAlloc_1657_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1657_, 0, v___x_1647_);
lean_ctor_set(v_reuseFailAlloc_1657_, 1, v_snd_1598_);
v___x_1649_ = v_reuseFailAlloc_1657_;
goto v_reusejp_1648_;
}
v_reusejp_1648_:
{
lean_object* v___x_1651_; 
if (v_isShared_1645_ == 0)
{
lean_ctor_set(v___x_1644_, 1, v___x_1649_);
lean_ctor_set(v___x_1644_, 0, v_fst_1597_);
v___x_1651_ = v___x_1644_;
goto v_reusejp_1650_;
}
else
{
lean_object* v_reuseFailAlloc_1656_; 
v_reuseFailAlloc_1656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1656_, 0, v_fst_1597_);
lean_ctor_set(v_reuseFailAlloc_1656_, 1, v___x_1649_);
v___x_1651_ = v_reuseFailAlloc_1656_;
goto v_reusejp_1650_;
}
v_reusejp_1650_:
{
lean_object* v___x_1653_; 
if (v_isShared_1639_ == 0)
{
lean_ctor_set(v___x_1638_, 1, v___x_1651_);
lean_ctor_set(v___x_1638_, 0, v_fst_1593_);
v___x_1653_ = v___x_1638_;
goto v_reusejp_1652_;
}
else
{
lean_object* v_reuseFailAlloc_1655_; 
v_reuseFailAlloc_1655_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1655_, 0, v_fst_1593_);
lean_ctor_set(v_reuseFailAlloc_1655_, 1, v___x_1651_);
v___x_1653_ = v_reuseFailAlloc_1655_;
goto v_reusejp_1652_;
}
v_reusejp_1652_:
{
v_as_x27_1588_ = v_tail_1592_;
v_b_1589_ = v___x_1653_;
goto _start;
}
}
}
}
}
else
{
lean_dec(v___x_1640_);
lean_del_object(v___x_1638_);
lean_dec(v_snd_1636_);
lean_del_object(v___x_1632_);
lean_dec(v_head_1630_);
goto v___jp_1602_;
}
}
}
else
{
lean_dec(v___x_1634_);
lean_del_object(v___x_1632_);
lean_dec(v_head_1630_);
lean_dec(v_head_1629_);
goto v___jp_1602_;
}
}
}
else
{
lean_dec_ref_known(v_tail_1626_, 2);
lean_dec(v_tail_1627_);
lean_dec_ref_known(v_tail_1616_, 2);
lean_del_object(v___x_1600_);
lean_del_object(v___x_1595_);
goto v___jp_1610_;
}
}
else
{
lean_dec_ref_known(v_tail_1616_, 2);
lean_dec(v_tail_1626_);
lean_del_object(v___x_1600_);
lean_del_object(v___x_1595_);
goto v___jp_1610_;
}
}
else
{
lean_dec(v_tail_1616_);
lean_del_object(v___x_1600_);
lean_del_object(v___x_1595_);
goto v___jp_1610_;
}
}
}
else
{
lean_dec(v_head_1615_);
lean_del_object(v___x_1600_);
lean_del_object(v___x_1595_);
if (lean_obj_tag(v_tail_1616_) == 1)
{
lean_object* v_tail_1664_; 
v_tail_1664_ = lean_ctor_get(v_tail_1616_, 1);
lean_inc(v_tail_1664_);
if (lean_obj_tag(v_tail_1664_) == 1)
{
lean_object* v_head_1665_; lean_object* v___x_1667_; uint8_t v_isShared_1668_; uint8_t v_isSharedCheck_1686_; 
v_head_1665_ = lean_ctor_get(v_tail_1616_, 0);
v_isSharedCheck_1686_ = !lean_is_exclusive(v_tail_1616_);
if (v_isSharedCheck_1686_ == 0)
{
lean_object* v_unused_1687_; 
v_unused_1687_ = lean_ctor_get(v_tail_1616_, 1);
lean_dec(v_unused_1687_);
v___x_1667_ = v_tail_1616_;
v_isShared_1668_ = v_isSharedCheck_1686_;
goto v_resetjp_1666_;
}
else
{
lean_inc(v_head_1665_);
lean_dec(v_tail_1616_);
v___x_1667_ = lean_box(0);
v_isShared_1668_ = v_isSharedCheck_1686_;
goto v_resetjp_1666_;
}
v_resetjp_1666_:
{
lean_object* v_head_1669_; lean_object* v___x_1671_; uint8_t v_isShared_1672_; uint8_t v_isSharedCheck_1684_; 
v_head_1669_ = lean_ctor_get(v_tail_1664_, 0);
v_isSharedCheck_1684_ = !lean_is_exclusive(v_tail_1664_);
if (v_isSharedCheck_1684_ == 0)
{
lean_object* v_unused_1685_; 
v_unused_1685_ = lean_ctor_get(v_tail_1664_, 1);
lean_dec(v_unused_1685_);
v___x_1671_ = v_tail_1664_;
v_isShared_1672_ = v_isSharedCheck_1684_;
goto v_resetjp_1670_;
}
else
{
lean_inc(v_head_1669_);
lean_dec(v_tail_1664_);
v___x_1671_ = lean_box(0);
v_isShared_1672_ = v_isSharedCheck_1684_;
goto v_resetjp_1670_;
}
v_resetjp_1670_:
{
lean_object* v___x_1674_; 
if (v_isShared_1668_ == 0)
{
lean_ctor_set_tag(v___x_1667_, 0);
lean_ctor_set(v___x_1667_, 1, v_head_1669_);
v___x_1674_ = v___x_1667_;
goto v_reusejp_1673_;
}
else
{
lean_object* v_reuseFailAlloc_1683_; 
v_reuseFailAlloc_1683_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1683_, 0, v_head_1665_);
lean_ctor_set(v_reuseFailAlloc_1683_, 1, v_head_1669_);
v___x_1674_ = v_reuseFailAlloc_1683_;
goto v_reusejp_1673_;
}
v_reusejp_1673_:
{
lean_object* v___x_1676_; 
if (v_isShared_1672_ == 0)
{
lean_ctor_set(v___x_1671_, 1, v_fst_1597_);
lean_ctor_set(v___x_1671_, 0, v___x_1674_);
v___x_1676_ = v___x_1671_;
goto v_reusejp_1675_;
}
else
{
lean_object* v_reuseFailAlloc_1682_; 
v_reuseFailAlloc_1682_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1682_, 0, v___x_1674_);
lean_ctor_set(v_reuseFailAlloc_1682_, 1, v_fst_1597_);
v___x_1676_ = v_reuseFailAlloc_1682_;
goto v_reusejp_1675_;
}
v_reusejp_1675_:
{
lean_object* v___x_1678_; 
if (v_isShared_1619_ == 0)
{
lean_ctor_set_tag(v___x_1618_, 0);
lean_ctor_set(v___x_1618_, 1, v_snd_1598_);
lean_ctor_set(v___x_1618_, 0, v___x_1676_);
v___x_1678_ = v___x_1618_;
goto v_reusejp_1677_;
}
else
{
lean_object* v_reuseFailAlloc_1681_; 
v_reuseFailAlloc_1681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1681_, 0, v___x_1676_);
lean_ctor_set(v_reuseFailAlloc_1681_, 1, v_snd_1598_);
v___x_1678_ = v_reuseFailAlloc_1681_;
goto v_reusejp_1677_;
}
v_reusejp_1677_:
{
lean_object* v___x_1679_; 
v___x_1679_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1679_, 0, v_fst_1593_);
lean_ctor_set(v___x_1679_, 1, v___x_1678_);
v_as_x27_1588_ = v_tail_1592_;
v_b_1589_ = v___x_1679_;
goto _start;
}
}
}
}
}
}
else
{
lean_dec(v_tail_1664_);
lean_dec_ref_known(v_tail_1616_, 2);
lean_del_object(v___x_1618_);
goto v___jp_1610_;
}
}
else
{
lean_del_object(v___x_1618_);
lean_dec(v_tail_1616_);
goto v___jp_1610_;
}
}
}
else
{
lean_dec(v_head_1615_);
lean_del_object(v___x_1600_);
lean_del_object(v___x_1595_);
if (lean_obj_tag(v_tail_1616_) == 1)
{
lean_object* v_head_1688_; lean_object* v___x_1690_; uint8_t v_isShared_1691_; uint8_t v_isSharedCheck_1700_; 
lean_dec(v_fst_1597_);
lean_dec(v_fst_1593_);
v_head_1688_ = lean_ctor_get(v_tail_1616_, 0);
v_isSharedCheck_1700_ = !lean_is_exclusive(v_tail_1616_);
if (v_isSharedCheck_1700_ == 0)
{
lean_object* v_unused_1701_; 
v_unused_1701_ = lean_ctor_get(v_tail_1616_, 1);
lean_dec(v_unused_1701_);
v___x_1690_ = v_tail_1616_;
v_isShared_1691_ = v_isSharedCheck_1700_;
goto v_resetjp_1689_;
}
else
{
lean_inc(v_head_1688_);
lean_dec(v_tail_1616_);
v___x_1690_ = lean_box(0);
v_isShared_1691_ = v_isSharedCheck_1700_;
goto v_resetjp_1689_;
}
v_resetjp_1689_:
{
lean_object* v_ps_1692_; lean_object* v___x_1694_; 
v_ps_1692_ = lean_box(0);
if (v_isShared_1691_ == 0)
{
lean_ctor_set_tag(v___x_1690_, 0);
lean_ctor_set(v___x_1690_, 1, v_snd_1598_);
lean_ctor_set(v___x_1690_, 0, v_ps_1692_);
v___x_1694_ = v___x_1690_;
goto v_reusejp_1693_;
}
else
{
lean_object* v_reuseFailAlloc_1699_; 
v_reuseFailAlloc_1699_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1699_, 0, v_ps_1692_);
lean_ctor_set(v_reuseFailAlloc_1699_, 1, v_snd_1598_);
v___x_1694_ = v_reuseFailAlloc_1699_;
goto v_reusejp_1693_;
}
v_reusejp_1693_:
{
lean_object* v___x_1696_; 
if (v_isShared_1619_ == 0)
{
lean_ctor_set_tag(v___x_1618_, 0);
lean_ctor_set(v___x_1618_, 1, v___x_1694_);
lean_ctor_set(v___x_1618_, 0, v_head_1688_);
v___x_1696_ = v___x_1618_;
goto v_reusejp_1695_;
}
else
{
lean_object* v_reuseFailAlloc_1698_; 
v_reuseFailAlloc_1698_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1698_, 0, v_head_1688_);
lean_ctor_set(v_reuseFailAlloc_1698_, 1, v___x_1694_);
v___x_1696_ = v_reuseFailAlloc_1698_;
goto v_reusejp_1695_;
}
v_reusejp_1695_:
{
v_as_x27_1588_ = v_tail_1592_;
v_b_1589_ = v___x_1696_;
goto _start;
}
}
}
}
else
{
lean_del_object(v___x_1618_);
lean_dec(v_tail_1616_);
goto v___jp_1610_;
}
}
}
}
else
{
lean_dec(v___x_1614_);
lean_del_object(v___x_1600_);
lean_del_object(v___x_1595_);
goto v___jp_1610_;
}
v___jp_1602_:
{
lean_object* v___x_1604_; 
if (v_isShared_1601_ == 0)
{
v___x_1604_ = v___x_1600_;
goto v_reusejp_1603_;
}
else
{
lean_object* v_reuseFailAlloc_1609_; 
v_reuseFailAlloc_1609_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1609_, 0, v_fst_1597_);
lean_ctor_set(v_reuseFailAlloc_1609_, 1, v_snd_1598_);
v___x_1604_ = v_reuseFailAlloc_1609_;
goto v_reusejp_1603_;
}
v_reusejp_1603_:
{
lean_object* v___x_1606_; 
if (v_isShared_1596_ == 0)
{
lean_ctor_set(v___x_1595_, 1, v___x_1604_);
v___x_1606_ = v___x_1595_;
goto v_reusejp_1605_;
}
else
{
lean_object* v_reuseFailAlloc_1608_; 
v_reuseFailAlloc_1608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1608_, 0, v_fst_1593_);
lean_ctor_set(v_reuseFailAlloc_1608_, 1, v___x_1604_);
v___x_1606_ = v_reuseFailAlloc_1608_;
goto v_reusejp_1605_;
}
v_reusejp_1605_:
{
v_as_x27_1588_ = v_tail_1592_;
v_b_1589_ = v___x_1606_;
goto _start;
}
}
}
v___jp_1610_:
{
lean_object* v___x_1611_; lean_object* v___x_1612_; 
v___x_1611_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1611_, 0, v_fst_1597_);
lean_ctor_set(v___x_1611_, 1, v_snd_1598_);
v___x_1612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1612_, 0, v_fst_1593_);
lean_ctor_set(v___x_1612_, 1, v___x_1611_);
v_as_x27_1588_ = v_tail_1592_;
v_b_1589_ = v___x_1612_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg___boxed(lean_object* v_as_x27_1706_, lean_object* v_b_1707_){
_start:
{
lean_object* v_res_1708_; 
v_res_1708_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(v_as_x27_1706_, v_b_1707_);
lean_dec(v_as_x27_1706_);
return v_res_1708_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesOf(lean_object* v_ls_1714_){
_start:
{
lean_object* v___x_1715_; lean_object* v___x_1716_; lean_object* v_snd_1717_; lean_object* v_snd_1718_; 
v___x_1715_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_storesOf___closed__1));
v___x_1716_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(v_ls_1714_, v___x_1715_);
v_snd_1717_ = lean_ctor_get(v___x_1716_, 1);
lean_inc(v_snd_1717_);
lean_dec_ref(v___x_1716_);
v_snd_1718_ = lean_ctor_get(v_snd_1717_, 1);
lean_inc(v_snd_1718_);
lean_dec(v_snd_1717_);
return v_snd_1718_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesOf___boxed(lean_object* v_ls_1719_){
_start:
{
lean_object* v_res_1720_; 
v_res_1720_ = lp_honk_x2dproof_Honk_Verify_storesOf(v_ls_1719_);
lean_dec(v_ls_1719_);
return v_res_1720_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1(lean_object* v_as_1721_, lean_object* v_as_x27_1722_, lean_object* v_b_1723_, lean_object* v_a_1724_){
_start:
{
lean_object* v___x_1725_; 
v___x_1725_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(v_as_x27_1722_, v_b_1723_);
return v___x_1725_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___boxed(lean_object* v_as_1726_, lean_object* v_as_x27_1727_, lean_object* v_b_1728_, lean_object* v_a_1729_){
_start:
{
lean_object* v_res_1730_; 
v_res_1730_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1(v_as_1726_, v_as_x27_1727_, v_b_1728_, v_a_1729_);
lean_dec(v_as_x27_1727_);
lean_dec(v_as_1726_);
return v_res_1730_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(lean_object* v_as_x27_1731_, lean_object* v_b_1732_){
_start:
{
if (lean_obj_tag(v_as_x27_1731_) == 0)
{
return v_b_1732_;
}
else
{
lean_object* v_head_1733_; lean_object* v_tail_1734_; lean_object* v_fst_1735_; lean_object* v_snd_1736_; lean_object* v___x_1738_; uint8_t v_isShared_1739_; uint8_t v_isSharedCheck_1781_; 
v_head_1733_ = lean_ctor_get(v_as_x27_1731_, 0);
v_tail_1734_ = lean_ctor_get(v_as_x27_1731_, 1);
v_fst_1735_ = lean_ctor_get(v_b_1732_, 0);
v_snd_1736_ = lean_ctor_get(v_b_1732_, 1);
v_isSharedCheck_1781_ = !lean_is_exclusive(v_b_1732_);
if (v_isSharedCheck_1781_ == 0)
{
v___x_1738_ = v_b_1732_;
v_isShared_1739_ = v_isSharedCheck_1781_;
goto v_resetjp_1737_;
}
else
{
lean_inc(v_snd_1736_);
lean_inc(v_fst_1735_);
lean_dec(v_b_1732_);
v___x_1738_ = lean_box(0);
v_isShared_1739_ = v_isSharedCheck_1781_;
goto v_resetjp_1737_;
}
v_resetjp_1737_:
{
lean_object* v___x_1745_; 
lean_inc(v_head_1733_);
v___x_1745_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_1733_);
if (lean_obj_tag(v___x_1745_) == 1)
{
lean_object* v_head_1746_; lean_object* v_tail_1747_; lean_object* v___x_1749_; uint8_t v_isShared_1750_; uint8_t v_isSharedCheck_1780_; 
v_head_1746_ = lean_ctor_get(v___x_1745_, 0);
v_tail_1747_ = lean_ctor_get(v___x_1745_, 1);
v_isSharedCheck_1780_ = !lean_is_exclusive(v___x_1745_);
if (v_isSharedCheck_1780_ == 0)
{
v___x_1749_ = v___x_1745_;
v_isShared_1750_ = v_isSharedCheck_1780_;
goto v_resetjp_1748_;
}
else
{
lean_inc(v_tail_1747_);
lean_inc(v_head_1746_);
lean_dec(v___x_1745_);
v___x_1749_ = lean_box(0);
v_isShared_1750_ = v_isSharedCheck_1780_;
goto v_resetjp_1748_;
}
v_resetjp_1748_:
{
lean_object* v___x_1751_; uint8_t v___x_1752_; 
v___x_1751_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8));
v___x_1752_ = lean_string_dec_eq(v_head_1746_, v___x_1751_);
if (v___x_1752_ == 0)
{
lean_object* v___x_1753_; uint8_t v___x_1754_; 
v___x_1753_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__20));
v___x_1754_ = lean_string_dec_eq(v_head_1746_, v___x_1753_);
lean_dec(v_head_1746_);
if (v___x_1754_ == 0)
{
lean_del_object(v___x_1749_);
lean_dec(v_tail_1747_);
goto v___jp_1740_;
}
else
{
if (lean_obj_tag(v_tail_1747_) == 1)
{
lean_object* v_tail_1755_; 
v_tail_1755_ = lean_ctor_get(v_tail_1747_, 1);
if (lean_obj_tag(v_tail_1755_) == 0)
{
lean_object* v_head_1756_; lean_object* v___x_1758_; uint8_t v_isShared_1759_; uint8_t v_isSharedCheck_1771_; 
lean_del_object(v___x_1738_);
v_head_1756_ = lean_ctor_get(v_tail_1747_, 0);
v_isSharedCheck_1771_ = !lean_is_exclusive(v_tail_1747_);
if (v_isSharedCheck_1771_ == 0)
{
lean_object* v_unused_1772_; 
v_unused_1772_ = lean_ctor_get(v_tail_1747_, 1);
lean_dec(v_unused_1772_);
v___x_1758_ = v_tail_1747_;
v_isShared_1759_ = v_isSharedCheck_1771_;
goto v_resetjp_1757_;
}
else
{
lean_inc(v_head_1756_);
lean_dec(v_tail_1747_);
v___x_1758_ = lean_box(0);
v_isShared_1759_ = v_isSharedCheck_1771_;
goto v_resetjp_1757_;
}
v_resetjp_1757_:
{
lean_object* v___x_1761_; 
lean_inc(v_fst_1735_);
if (v_isShared_1750_ == 0)
{
lean_ctor_set_tag(v___x_1749_, 0);
lean_ctor_set(v___x_1749_, 1, v_head_1756_);
lean_ctor_set(v___x_1749_, 0, v_fst_1735_);
v___x_1761_ = v___x_1749_;
goto v_reusejp_1760_;
}
else
{
lean_object* v_reuseFailAlloc_1770_; 
v_reuseFailAlloc_1770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1770_, 0, v_fst_1735_);
lean_ctor_set(v_reuseFailAlloc_1770_, 1, v_head_1756_);
v___x_1761_ = v_reuseFailAlloc_1770_;
goto v_reusejp_1760_;
}
v_reusejp_1760_:
{
uint8_t v___x_1762_; 
v___x_1762_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_1761_, v_snd_1736_);
if (v___x_1762_ == 0)
{
lean_object* v___x_1764_; 
if (v_isShared_1759_ == 0)
{
lean_ctor_set(v___x_1758_, 1, v_snd_1736_);
lean_ctor_set(v___x_1758_, 0, v___x_1761_);
v___x_1764_ = v___x_1758_;
goto v_reusejp_1763_;
}
else
{
lean_object* v_reuseFailAlloc_1767_; 
v_reuseFailAlloc_1767_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1767_, 0, v___x_1761_);
lean_ctor_set(v_reuseFailAlloc_1767_, 1, v_snd_1736_);
v___x_1764_ = v_reuseFailAlloc_1767_;
goto v_reusejp_1763_;
}
v_reusejp_1763_:
{
lean_object* v___x_1765_; 
v___x_1765_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1765_, 0, v_fst_1735_);
lean_ctor_set(v___x_1765_, 1, v___x_1764_);
v_as_x27_1731_ = v_tail_1734_;
v_b_1732_ = v___x_1765_;
goto _start;
}
}
else
{
lean_object* v___x_1768_; 
lean_dec_ref(v___x_1761_);
lean_del_object(v___x_1758_);
v___x_1768_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1768_, 0, v_fst_1735_);
lean_ctor_set(v___x_1768_, 1, v_snd_1736_);
v_as_x27_1731_ = v_tail_1734_;
v_b_1732_ = v___x_1768_;
goto _start;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1747_, 2);
lean_del_object(v___x_1749_);
goto v___jp_1740_;
}
}
else
{
lean_del_object(v___x_1749_);
lean_dec(v_tail_1747_);
goto v___jp_1740_;
}
}
}
else
{
lean_dec(v_head_1746_);
if (lean_obj_tag(v_tail_1747_) == 1)
{
lean_object* v_tail_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1777_; 
lean_del_object(v___x_1738_);
lean_dec(v_fst_1735_);
v_tail_1773_ = lean_ctor_get(v_tail_1747_, 1);
lean_inc(v_tail_1773_);
lean_dec_ref_known(v_tail_1747_, 2);
v___x_1774_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__12));
v___x_1775_ = l_String_intercalate(v___x_1774_, v_tail_1773_);
if (v_isShared_1750_ == 0)
{
lean_ctor_set_tag(v___x_1749_, 0);
lean_ctor_set(v___x_1749_, 1, v_snd_1736_);
lean_ctor_set(v___x_1749_, 0, v___x_1775_);
v___x_1777_ = v___x_1749_;
goto v_reusejp_1776_;
}
else
{
lean_object* v_reuseFailAlloc_1779_; 
v_reuseFailAlloc_1779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1779_, 0, v___x_1775_);
lean_ctor_set(v_reuseFailAlloc_1779_, 1, v_snd_1736_);
v___x_1777_ = v_reuseFailAlloc_1779_;
goto v_reusejp_1776_;
}
v_reusejp_1776_:
{
v_as_x27_1731_ = v_tail_1734_;
v_b_1732_ = v___x_1777_;
goto _start;
}
}
else
{
lean_del_object(v___x_1749_);
lean_dec(v_tail_1747_);
goto v___jp_1740_;
}
}
}
}
else
{
lean_dec(v___x_1745_);
goto v___jp_1740_;
}
v___jp_1740_:
{
lean_object* v___x_1742_; 
if (v_isShared_1739_ == 0)
{
v___x_1742_ = v___x_1738_;
goto v_reusejp_1741_;
}
else
{
lean_object* v_reuseFailAlloc_1744_; 
v_reuseFailAlloc_1744_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1744_, 0, v_fst_1735_);
lean_ctor_set(v_reuseFailAlloc_1744_, 1, v_snd_1736_);
v___x_1742_ = v_reuseFailAlloc_1744_;
goto v_reusejp_1741_;
}
v_reusejp_1741_:
{
v_as_x27_1731_ = v_tail_1734_;
v_b_1732_ = v___x_1742_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg___boxed(lean_object* v_as_x27_1782_, lean_object* v_b_1783_){
_start:
{
lean_object* v_res_1784_; 
v_res_1784_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(v_as_x27_1782_, v_b_1783_);
lean_dec(v_as_x27_1782_);
return v_res_1784_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_holdersOf(lean_object* v_ls_1788_){
_start:
{
lean_object* v___x_1789_; lean_object* v___x_1790_; lean_object* v_snd_1791_; 
v___x_1789_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_holdersOf___closed__0));
v___x_1790_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(v_ls_1788_, v___x_1789_);
v_snd_1791_ = lean_ctor_get(v___x_1790_, 1);
lean_inc(v_snd_1791_);
lean_dec_ref(v___x_1790_);
return v_snd_1791_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_holdersOf___boxed(lean_object* v_ls_1792_){
_start:
{
lean_object* v_res_1793_; 
v_res_1793_ = lp_honk_x2dproof_Honk_Verify_holdersOf(v_ls_1792_);
lean_dec(v_ls_1792_);
return v_res_1793_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0(lean_object* v_as_1794_, lean_object* v_as_x27_1795_, lean_object* v_b_1796_, lean_object* v_a_1797_){
_start:
{
lean_object* v___x_1798_; 
v___x_1798_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(v_as_x27_1795_, v_b_1796_);
return v___x_1798_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___boxed(lean_object* v_as_1799_, lean_object* v_as_x27_1800_, lean_object* v_b_1801_, lean_object* v_a_1802_){
_start:
{
lean_object* v_res_1803_; 
v_res_1803_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0(v_as_1799_, v_as_x27_1800_, v_b_1801_, v_a_1802_);
lean_dec(v_as_x27_1800_);
lean_dec(v_as_1799_);
return v_res_1803_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3(lean_object* v_w_1804_, lean_object* v_a_1805_, lean_object* v_a_1806_){
_start:
{
if (lean_obj_tag(v_a_1805_) == 0)
{
lean_object* v___x_1807_; 
v___x_1807_ = l_List_reverse___redArg(v_a_1806_);
return v___x_1807_;
}
else
{
lean_object* v_head_1808_; lean_object* v_tail_1809_; lean_object* v___x_1811_; uint8_t v_isShared_1812_; uint8_t v_isSharedCheck_1821_; 
v_head_1808_ = lean_ctor_get(v_a_1805_, 0);
v_tail_1809_ = lean_ctor_get(v_a_1805_, 1);
v_isSharedCheck_1821_ = !lean_is_exclusive(v_a_1805_);
if (v_isSharedCheck_1821_ == 0)
{
v___x_1811_ = v_a_1805_;
v_isShared_1812_ = v_isSharedCheck_1821_;
goto v_resetjp_1810_;
}
else
{
lean_inc(v_tail_1809_);
lean_inc(v_head_1808_);
lean_dec(v_a_1805_);
v___x_1811_ = lean_box(0);
v_isShared_1812_ = v_isSharedCheck_1821_;
goto v_resetjp_1810_;
}
v_resetjp_1810_:
{
lean_object* v_fst_1813_; lean_object* v_into_1814_; uint8_t v___x_1815_; 
v_fst_1813_ = lean_ctor_get(v_head_1808_, 0);
v_into_1814_ = lean_ctor_get(v_w_1804_, 1);
v___x_1815_ = lean_string_dec_eq(v_fst_1813_, v_into_1814_);
if (v___x_1815_ == 0)
{
lean_del_object(v___x_1811_);
lean_dec(v_head_1808_);
v_a_1805_ = v_tail_1809_;
goto _start;
}
else
{
lean_object* v___x_1818_; 
if (v_isShared_1812_ == 0)
{
lean_ctor_set(v___x_1811_, 1, v_a_1806_);
v___x_1818_ = v___x_1811_;
goto v_reusejp_1817_;
}
else
{
lean_object* v_reuseFailAlloc_1820_; 
v_reuseFailAlloc_1820_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1820_, 0, v_head_1808_);
lean_ctor_set(v_reuseFailAlloc_1820_, 1, v_a_1806_);
v___x_1818_ = v_reuseFailAlloc_1820_;
goto v_reusejp_1817_;
}
v_reusejp_1817_:
{
v_a_1805_ = v_tail_1809_;
v_a_1806_ = v___x_1818_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3___boxed(lean_object* v_w_1822_, lean_object* v_a_1823_, lean_object* v_a_1824_){
_start:
{
lean_object* v_res_1825_; 
v_res_1825_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3(v_w_1822_, v_a_1823_, v_a_1824_);
lean_dec_ref(v_w_1822_);
return v_res_1825_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__5(lean_object* v_w_1826_, lean_object* v_x_1827_){
_start:
{
if (lean_obj_tag(v_x_1827_) == 0)
{
uint8_t v___x_1828_; 
v___x_1828_ = 0;
return v___x_1828_;
}
else
{
lean_object* v_head_1829_; lean_object* v_tail_1830_; lean_object* v_fst_1831_; lean_object* v_src_1832_; uint8_t v___x_1833_; 
v_head_1829_ = lean_ctor_get(v_x_1827_, 0);
v_tail_1830_ = lean_ctor_get(v_x_1827_, 1);
v_fst_1831_ = lean_ctor_get(v_head_1829_, 0);
v_src_1832_ = lean_ctor_get(v_w_1826_, 2);
v___x_1833_ = lean_string_dec_eq(v_fst_1831_, v_src_1832_);
if (v___x_1833_ == 0)
{
v_x_1827_ = v_tail_1830_;
goto _start;
}
else
{
return v___x_1833_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__5___boxed(lean_object* v_w_1835_, lean_object* v_x_1836_){
_start:
{
uint8_t v_res_1837_; lean_object* v_r_1838_; 
v_res_1837_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__5(v_w_1835_, v_x_1836_);
lean_dec(v_x_1836_);
lean_dec_ref(v_w_1835_);
v_r_1838_ = lean_box(v_res_1837_);
return v_r_1838_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0(lean_object* v_fst_1839_, lean_object* v_fst_1840_, lean_object* v_st_1841_, lean_object* v_w_1842_, lean_object* v_snd_1843_, lean_object* v_x_1844_){
_start:
{
if (lean_obj_tag(v_x_1844_) == 0)
{
uint8_t v___x_1845_; 
lean_dec(v_snd_1843_);
lean_dec_ref(v_w_1842_);
v___x_1845_ = 0;
return v___x_1845_;
}
else
{
lean_object* v_head_1846_; lean_object* v_tail_1847_; uint8_t v___y_1849_; lean_object* v_snd_1851_; lean_object* v_fst_1852_; lean_object* v_fst_1853_; lean_object* v_snd_1854_; lean_object* v___x_1856_; uint8_t v_isShared_1857_; uint8_t v_isSharedCheck_1877_; 
v_head_1846_ = lean_ctor_get(v_x_1844_, 0);
lean_inc(v_head_1846_);
v_tail_1847_ = lean_ctor_get(v_x_1844_, 1);
lean_inc(v_tail_1847_);
lean_dec_ref_known(v_x_1844_, 2);
v_snd_1851_ = lean_ctor_get(v_head_1846_, 1);
lean_inc(v_snd_1851_);
v_fst_1852_ = lean_ctor_get(v_head_1846_, 0);
lean_inc(v_fst_1852_);
lean_dec(v_head_1846_);
v_fst_1853_ = lean_ctor_get(v_snd_1851_, 0);
v_snd_1854_ = lean_ctor_get(v_snd_1851_, 1);
v_isSharedCheck_1877_ = !lean_is_exclusive(v_snd_1851_);
if (v_isSharedCheck_1877_ == 0)
{
v___x_1856_ = v_snd_1851_;
v_isShared_1857_ = v_isSharedCheck_1877_;
goto v_resetjp_1855_;
}
else
{
lean_inc(v_snd_1854_);
lean_inc(v_fst_1853_);
lean_dec(v_snd_1851_);
v___x_1856_ = lean_box(0);
v_isShared_1857_ = v_isSharedCheck_1877_;
goto v_resetjp_1855_;
}
v___jp_1848_:
{
if (v___y_1849_ == 0)
{
v_x_1844_ = v_tail_1847_;
goto _start;
}
else
{
lean_dec(v_tail_1847_);
lean_dec(v_snd_1843_);
lean_dec_ref(v_w_1842_);
return v___y_1849_;
}
}
v_resetjp_1855_:
{
uint8_t v___x_1858_; 
v___x_1858_ = lean_string_dec_eq(v_fst_1852_, v_fst_1839_);
lean_dec(v_fst_1852_);
if (v___x_1858_ == 0)
{
lean_del_object(v___x_1856_);
lean_dec(v_snd_1854_);
lean_dec(v_fst_1853_);
v_x_1844_ = v_tail_1847_;
goto _start;
}
else
{
if (lean_obj_tag(v_snd_1854_) == 0)
{
uint8_t v___x_1860_; 
v___x_1860_ = lean_string_dec_eq(v_fst_1853_, v_fst_1840_);
if (v___x_1860_ == 0)
{
lean_object* v_given_1861_; lean_object* v_src_1862_; lean_object* v___x_1864_; 
v_given_1861_ = lean_ctor_get(v_st_1841_, 13);
v_src_1862_ = lean_ctor_get(v_w_1842_, 2);
lean_inc_ref(v_src_1862_);
if (v_isShared_1857_ == 0)
{
lean_ctor_set(v___x_1856_, 1, v_fst_1853_);
lean_ctor_set(v___x_1856_, 0, v_src_1862_);
v___x_1864_ = v___x_1856_;
goto v_reusejp_1863_;
}
else
{
lean_object* v_reuseFailAlloc_1866_; 
v_reuseFailAlloc_1866_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1866_, 0, v_src_1862_);
lean_ctor_set(v_reuseFailAlloc_1866_, 1, v_fst_1853_);
v___x_1864_ = v_reuseFailAlloc_1866_;
goto v_reusejp_1863_;
}
v_reusejp_1863_:
{
uint8_t v___x_1865_; 
v___x_1865_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_1864_, v_given_1861_);
lean_dec_ref(v___x_1864_);
v___y_1849_ = v___x_1865_;
goto v___jp_1848_;
}
}
else
{
lean_del_object(v___x_1856_);
lean_dec(v_fst_1853_);
lean_dec(v_tail_1847_);
lean_dec(v_snd_1843_);
lean_dec_ref(v_w_1842_);
return v___x_1860_;
}
}
else
{
lean_object* v_val_1867_; uint8_t v___x_1868_; 
lean_del_object(v___x_1856_);
v_val_1867_ = lean_ctor_get(v_snd_1854_, 0);
lean_inc(v_val_1867_);
lean_dec_ref_known(v_snd_1854_, 1);
v___x_1868_ = lean_string_dec_eq(v_fst_1853_, v_fst_1840_);
lean_dec(v_fst_1853_);
if (v___x_1868_ == 0)
{
lean_dec(v_val_1867_);
v_x_1844_ = v_tail_1847_;
goto _start;
}
else
{
lean_object* v_path_1870_; lean_object* v___x_1871_; uint8_t v___x_1872_; 
v_path_1870_ = lean_ctor_get(v_w_1842_, 3);
lean_inc(v_path_1870_);
lean_inc(v_snd_1843_);
v___x_1871_ = l_List_appendTR___redArg(v_snd_1843_, v_path_1870_);
lean_inc(v_val_1867_);
v___x_1872_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_val_1867_, v___x_1871_);
lean_dec(v___x_1871_);
if (v___x_1872_ == 0)
{
lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; uint8_t v___x_1876_; 
v___x_1873_ = ((lean_object*)(lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___closed__0));
lean_inc(v_snd_1843_);
v___x_1874_ = l_List_appendTR___redArg(v_snd_1843_, v___x_1873_);
lean_inc(v_path_1870_);
v___x_1875_ = l_List_appendTR___redArg(v___x_1874_, v_path_1870_);
v___x_1876_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_val_1867_, v___x_1875_);
lean_dec(v___x_1875_);
v___y_1849_ = v___x_1876_;
goto v___jp_1848_;
}
else
{
lean_dec(v_val_1867_);
v___y_1849_ = v___x_1872_;
goto v___jp_1848_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0___boxed(lean_object* v_fst_1878_, lean_object* v_fst_1879_, lean_object* v_st_1880_, lean_object* v_w_1881_, lean_object* v_snd_1882_, lean_object* v_x_1883_){
_start:
{
uint8_t v_res_1884_; lean_object* v_r_1885_; 
v_res_1884_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0(v_fst_1878_, v_fst_1879_, v_st_1880_, v_w_1881_, v_snd_1882_, v_x_1883_);
lean_dec_ref(v_st_1880_);
lean_dec_ref(v_fst_1879_);
lean_dec_ref(v_fst_1878_);
v_r_1885_ = lean_box(v_res_1884_);
return v_r_1885_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(lean_object* v_fst_1886_, lean_object* v_st_1887_, lean_object* v_w_1888_, lean_object* v_x_1889_){
_start:
{
if (lean_obj_tag(v_x_1889_) == 0)
{
uint8_t v___x_1890_; 
lean_dec_ref(v_w_1888_);
lean_dec_ref(v_st_1887_);
v___x_1890_ = 1;
return v___x_1890_;
}
else
{
lean_object* v_head_1891_; lean_object* v_snd_1892_; lean_object* v_tail_1893_; lean_object* v_fst_1894_; lean_object* v_snd_1895_; uint8_t v___x_1896_; 
v_head_1891_ = lean_ctor_get(v_x_1889_, 0);
v_snd_1892_ = lean_ctor_get(v_head_1891_, 1);
lean_inc(v_snd_1892_);
v_tail_1893_ = lean_ctor_get(v_x_1889_, 1);
lean_inc(v_tail_1893_);
lean_dec_ref_known(v_x_1889_, 2);
v_fst_1894_ = lean_ctor_get(v_snd_1892_, 0);
lean_inc(v_fst_1894_);
v_snd_1895_ = lean_ctor_get(v_snd_1892_, 1);
lean_inc(v_snd_1895_);
lean_dec(v_snd_1892_);
v___x_1896_ = lean_string_dec_eq(v_fst_1886_, v_fst_1894_);
if (v___x_1896_ == 0)
{
lean_object* v_flows_1897_; uint8_t v___x_1898_; 
v_flows_1897_ = lean_ctor_get(v_st_1887_, 8);
lean_inc(v_flows_1897_);
lean_inc_ref(v_w_1888_);
v___x_1898_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0(v_fst_1886_, v_fst_1894_, v_st_1887_, v_w_1888_, v_snd_1895_, v_flows_1897_);
lean_dec(v_fst_1894_);
if (v___x_1898_ == 0)
{
lean_dec(v_tail_1893_);
lean_dec_ref(v_w_1888_);
lean_dec_ref(v_st_1887_);
return v___x_1898_;
}
else
{
v_x_1889_ = v_tail_1893_;
goto _start;
}
}
else
{
lean_dec(v_snd_1895_);
lean_dec(v_fst_1894_);
v_x_1889_ = v_tail_1893_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2___boxed(lean_object* v_fst_1901_, lean_object* v_st_1902_, lean_object* v_w_1903_, lean_object* v_x_1904_){
_start:
{
uint8_t v_res_1905_; lean_object* v_r_1906_; 
v_res_1905_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(v_fst_1901_, v_st_1902_, v_w_1903_, v_x_1904_);
lean_dec_ref(v_fst_1901_);
v_r_1906_ = lean_box(v_res_1905_);
return v_r_1906_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(lean_object* v_w_1907_, lean_object* v_a_1908_, lean_object* v_a_1909_){
_start:
{
if (lean_obj_tag(v_a_1908_) == 0)
{
lean_object* v___x_1910_; 
v___x_1910_ = l_List_reverse___redArg(v_a_1909_);
return v___x_1910_;
}
else
{
lean_object* v_head_1911_; lean_object* v_tail_1912_; lean_object* v___x_1914_; uint8_t v_isShared_1915_; uint8_t v_isSharedCheck_1924_; 
v_head_1911_ = lean_ctor_get(v_a_1908_, 0);
v_tail_1912_ = lean_ctor_get(v_a_1908_, 1);
v_isSharedCheck_1924_ = !lean_is_exclusive(v_a_1908_);
if (v_isSharedCheck_1924_ == 0)
{
v___x_1914_ = v_a_1908_;
v_isShared_1915_ = v_isSharedCheck_1924_;
goto v_resetjp_1913_;
}
else
{
lean_inc(v_tail_1912_);
lean_inc(v_head_1911_);
lean_dec(v_a_1908_);
v___x_1914_ = lean_box(0);
v_isShared_1915_ = v_isSharedCheck_1924_;
goto v_resetjp_1913_;
}
v_resetjp_1913_:
{
lean_object* v_fst_1916_; lean_object* v_src_1917_; uint8_t v___x_1918_; 
v_fst_1916_ = lean_ctor_get(v_head_1911_, 0);
v_src_1917_ = lean_ctor_get(v_w_1907_, 2);
v___x_1918_ = lean_string_dec_eq(v_fst_1916_, v_src_1917_);
if (v___x_1918_ == 0)
{
lean_del_object(v___x_1914_);
lean_dec(v_head_1911_);
v_a_1908_ = v_tail_1912_;
goto _start;
}
else
{
lean_object* v___x_1921_; 
if (v_isShared_1915_ == 0)
{
lean_ctor_set(v___x_1914_, 1, v_a_1909_);
v___x_1921_ = v___x_1914_;
goto v_reusejp_1920_;
}
else
{
lean_object* v_reuseFailAlloc_1923_; 
v_reuseFailAlloc_1923_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1923_, 0, v_head_1911_);
lean_ctor_set(v_reuseFailAlloc_1923_, 1, v_a_1909_);
v___x_1921_ = v_reuseFailAlloc_1923_;
goto v_reusejp_1920_;
}
v_reusejp_1920_:
{
v_a_1908_ = v_tail_1912_;
v_a_1909_ = v___x_1921_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1___boxed(lean_object* v_w_1925_, lean_object* v_a_1926_, lean_object* v_a_1927_){
_start:
{
lean_object* v_res_1928_; 
v_res_1928_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(v_w_1925_, v_a_1926_, v_a_1927_);
lean_dec_ref(v_w_1925_);
return v_res_1928_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4(lean_object* v_st_1929_, lean_object* v___x_1930_, lean_object* v_w_1931_, lean_object* v_x_1932_){
_start:
{
if (lean_obj_tag(v_x_1932_) == 0)
{
uint8_t v___x_1933_; 
lean_dec_ref(v_w_1931_);
lean_dec(v___x_1930_);
lean_dec_ref(v_st_1929_);
v___x_1933_ = 1;
return v___x_1933_;
}
else
{
lean_object* v_head_1934_; lean_object* v_snd_1935_; lean_object* v_tail_1936_; lean_object* v_fst_1937_; lean_object* v_copies_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; lean_object* v___x_1941_; uint8_t v___x_1942_; 
v_head_1934_ = lean_ctor_get(v_x_1932_, 0);
v_snd_1935_ = lean_ctor_get(v_head_1934_, 1);
v_tail_1936_ = lean_ctor_get(v_x_1932_, 1);
v_fst_1937_ = lean_ctor_get(v_snd_1935_, 0);
v_copies_1938_ = lean_ctor_get(v_st_1929_, 9);
lean_inc(v_copies_1938_);
lean_inc(v___x_1930_);
v___x_1939_ = l_List_appendTR___redArg(v___x_1930_, v_copies_1938_);
v___x_1940_ = lean_box(0);
v___x_1941_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(v_w_1931_, v___x_1939_, v___x_1940_);
lean_inc_ref(v_w_1931_);
lean_inc_ref(v_st_1929_);
v___x_1942_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(v_fst_1937_, v_st_1929_, v_w_1931_, v___x_1941_);
if (v___x_1942_ == 0)
{
lean_dec_ref(v_w_1931_);
lean_dec(v___x_1930_);
lean_dec_ref(v_st_1929_);
return v___x_1942_;
}
else
{
v_x_1932_ = v_tail_1936_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4___boxed(lean_object* v_st_1944_, lean_object* v___x_1945_, lean_object* v_w_1946_, lean_object* v_x_1947_){
_start:
{
uint8_t v_res_1948_; lean_object* v_r_1949_; 
v_res_1948_ = lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4(v_st_1944_, v___x_1945_, v_w_1946_, v_x_1947_);
lean_dec(v_x_1947_);
v_r_1949_ = lean_box(v_res_1948_);
return v_r_1949_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4(lean_object* v_st_1950_, lean_object* v_w_1951_, lean_object* v___x_1952_, lean_object* v_x_1953_){
_start:
{
if (lean_obj_tag(v_x_1953_) == 0)
{
uint8_t v___x_1954_; 
lean_dec(v___x_1952_);
lean_dec_ref(v_w_1951_);
lean_dec_ref(v_st_1950_);
v___x_1954_ = 1;
return v___x_1954_;
}
else
{
lean_object* v_head_1955_; lean_object* v_snd_1956_; lean_object* v_tail_1957_; lean_object* v_fst_1958_; lean_object* v_copies_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; uint8_t v___x_1963_; 
v_head_1955_ = lean_ctor_get(v_x_1953_, 0);
v_snd_1956_ = lean_ctor_get(v_head_1955_, 1);
v_tail_1957_ = lean_ctor_get(v_x_1953_, 1);
v_fst_1958_ = lean_ctor_get(v_snd_1956_, 0);
v_copies_1959_ = lean_ctor_get(v_st_1950_, 9);
lean_inc(v_copies_1959_);
lean_inc(v___x_1952_);
v___x_1960_ = l_List_appendTR___redArg(v___x_1952_, v_copies_1959_);
v___x_1961_ = lean_box(0);
v___x_1962_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(v_w_1951_, v___x_1960_, v___x_1961_);
lean_inc_ref(v_w_1951_);
lean_inc_ref(v_st_1950_);
v___x_1963_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(v_fst_1958_, v_st_1950_, v_w_1951_, v___x_1962_);
if (v___x_1963_ == 0)
{
lean_dec(v___x_1952_);
lean_dec_ref(v_w_1951_);
lean_dec_ref(v_st_1950_);
return v___x_1963_;
}
else
{
uint8_t v___x_1964_; 
v___x_1964_ = lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4(v_st_1950_, v___x_1952_, v_w_1951_, v_tail_1957_);
return v___x_1964_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4___boxed(lean_object* v_st_1965_, lean_object* v_w_1966_, lean_object* v___x_1967_, lean_object* v_x_1968_){
_start:
{
uint8_t v_res_1969_; lean_object* v_r_1970_; 
v_res_1969_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4(v_st_1965_, v_w_1966_, v___x_1967_, v_x_1968_);
lean_dec(v_x_1968_);
v_r_1970_ = lean_box(v_res_1969_);
return v_r_1970_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_storeHeld(lean_object* v_st_1971_, lean_object* v_w_1972_){
_start:
{
lean_object* v_places_1973_; lean_object* v_copies_1974_; lean_object* v_consts_1975_; uint8_t v___y_1977_; lean_object* v_src_1981_; uint8_t v___x_1982_; 
v_places_1973_ = lean_ctor_get(v_st_1971_, 6);
lean_inc(v_places_1973_);
v_copies_1974_ = lean_ctor_get(v_st_1971_, 9);
v_consts_1975_ = lean_ctor_get(v_st_1971_, 10);
v_src_1981_ = lean_ctor_get(v_w_1972_, 2);
v___x_1982_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_src_1981_, v_consts_1975_);
if (v___x_1982_ == 0)
{
lean_object* v___x_1983_; uint8_t v___x_1984_; 
lean_inc(v_copies_1974_);
lean_inc(v_places_1973_);
v___x_1983_ = l_List_appendTR___redArg(v_places_1973_, v_copies_1974_);
v___x_1984_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__5(v_w_1972_, v___x_1983_);
lean_dec(v___x_1983_);
v___y_1977_ = v___x_1984_;
goto v___jp_1976_;
}
else
{
v___y_1977_ = v___x_1982_;
goto v___jp_1976_;
}
v___jp_1976_:
{
if (v___y_1977_ == 0)
{
lean_dec(v_places_1973_);
lean_dec_ref(v_w_1972_);
lean_dec_ref(v_st_1971_);
return v___y_1977_;
}
else
{
lean_object* v___x_1978_; lean_object* v___x_1979_; uint8_t v___x_1980_; 
v___x_1978_ = lean_box(0);
lean_inc(v_places_1973_);
v___x_1979_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3(v_w_1972_, v_places_1973_, v___x_1978_);
v___x_1980_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4(v_st_1971_, v_w_1972_, v_places_1973_, v___x_1979_);
lean_dec(v___x_1979_);
return v___x_1980_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storeHeld___boxed(lean_object* v_st_1985_, lean_object* v_w_1986_){
_start:
{
uint8_t v_res_1987_; lean_object* v_r_1988_; 
v_res_1987_ = lp_honk_x2dproof_Honk_Verify_storeHeld(v_st_1985_, v_w_1986_);
v_r_1988_ = lean_box(v_res_1987_);
return v_r_1988_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(lean_object* v_head_1989_, lean_object* v_head_1990_, lean_object* v_head_1991_, lean_object* v_as_x27_1992_, lean_object* v_b_1993_){
_start:
{
if (lean_obj_tag(v_as_x27_1992_) == 0)
{
lean_dec_ref(v_head_1991_);
lean_dec_ref(v_head_1990_);
lean_dec_ref(v_head_1989_);
return v_b_1993_;
}
else
{
lean_object* v_head_1994_; 
v_head_1994_ = lean_ctor_get(v_as_x27_1992_, 0);
if (lean_obj_tag(v_head_1994_) == 1)
{
lean_object* v_val_1995_; lean_object* v_tail_1996_; lean_object* v_fst_1997_; lean_object* v_snd_1998_; uint8_t v___x_1999_; 
v_val_1995_ = lean_ctor_get(v_head_1994_, 0);
v_tail_1996_ = lean_ctor_get(v_as_x27_1992_, 1);
v_fst_1997_ = lean_ctor_get(v_val_1995_, 0);
v_snd_1998_ = lean_ctor_get(v_val_1995_, 1);
v___x_1999_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_1989_, v_snd_1998_);
if (v___x_1999_ == 0)
{
uint8_t v___x_2000_; 
v___x_2000_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_1990_, v_snd_1998_);
if (v___x_2000_ == 0)
{
lean_object* v___x_2001_; lean_object* v___x_2002_; lean_object* v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; lean_object* v___x_2006_; 
lean_inc_ref(v_head_1991_);
v___x_2001_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1991_);
v___x_2002_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2002_, 0, v___x_2001_);
lean_inc_ref(v_head_1990_);
v___x_2003_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2003_, 0, v_head_1990_);
lean_ctor_set(v___x_2003_, 1, v___x_2002_);
lean_inc_ref(v_head_1989_);
v___x_2004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2004_, 0, v_head_1989_);
lean_ctor_set(v___x_2004_, 1, v___x_2003_);
lean_inc(v_fst_1997_);
v___x_2005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2005_, 0, v_fst_1997_);
lean_ctor_set(v___x_2005_, 1, v___x_2004_);
v___x_2006_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2006_, 0, v___x_2005_);
lean_ctor_set(v___x_2006_, 1, v_b_1993_);
v_as_x27_1992_ = v_tail_1996_;
v_b_1993_ = v___x_2006_;
goto _start;
}
else
{
v_as_x27_1992_ = v_tail_1996_;
goto _start;
}
}
else
{
v_as_x27_1992_ = v_tail_1996_;
goto _start;
}
}
else
{
lean_object* v_tail_2010_; 
v_tail_2010_ = lean_ctor_get(v_as_x27_1992_, 1);
v_as_x27_1992_ = v_tail_2010_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg___boxed(lean_object* v_head_2012_, lean_object* v_head_2013_, lean_object* v_head_2014_, lean_object* v_as_x27_2015_, lean_object* v_b_2016_){
_start:
{
lean_object* v_res_2017_; 
v_res_2017_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(v_head_2012_, v_head_2013_, v_head_2014_, v_as_x27_2015_, v_b_2016_);
lean_dec(v_as_x27_2015_);
return v_res_2017_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(lean_object* v_head_2018_, lean_object* v_head_2019_, lean_object* v_as_x27_2020_, lean_object* v_b_2021_){
_start:
{
if (lean_obj_tag(v_as_x27_2020_) == 0)
{
lean_dec_ref(v_head_2019_);
lean_dec_ref(v_head_2018_);
return v_b_2021_;
}
else
{
lean_object* v_head_2022_; 
v_head_2022_ = lean_ctor_get(v_as_x27_2020_, 0);
if (lean_obj_tag(v_head_2022_) == 1)
{
lean_object* v_val_2023_; lean_object* v_tail_2024_; lean_object* v_fst_2025_; lean_object* v_snd_2026_; uint8_t v___x_2027_; 
v_val_2023_ = lean_ctor_get(v_head_2022_, 0);
v_tail_2024_ = lean_ctor_get(v_as_x27_2020_, 1);
v_fst_2025_ = lean_ctor_get(v_val_2023_, 0);
v_snd_2026_ = lean_ctor_get(v_val_2023_, 1);
v___x_2027_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_2018_, v_snd_2026_);
if (v___x_2027_ == 0)
{
uint8_t v___x_2028_; 
v___x_2028_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_2019_, v_snd_2026_);
if (v___x_2028_ == 0)
{
lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; lean_object* v___x_2033_; 
v___x_2029_ = lean_box(0);
lean_inc_ref(v_head_2019_);
v___x_2030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2030_, 0, v_head_2019_);
lean_ctor_set(v___x_2030_, 1, v___x_2029_);
lean_inc_ref(v_head_2018_);
v___x_2031_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2031_, 0, v_head_2018_);
lean_ctor_set(v___x_2031_, 1, v___x_2030_);
lean_inc(v_fst_2025_);
v___x_2032_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2032_, 0, v_fst_2025_);
lean_ctor_set(v___x_2032_, 1, v___x_2031_);
v___x_2033_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2033_, 0, v___x_2032_);
lean_ctor_set(v___x_2033_, 1, v_b_2021_);
v_as_x27_2020_ = v_tail_2024_;
v_b_2021_ = v___x_2033_;
goto _start;
}
else
{
v_as_x27_2020_ = v_tail_2024_;
goto _start;
}
}
else
{
v_as_x27_2020_ = v_tail_2024_;
goto _start;
}
}
else
{
lean_object* v_tail_2037_; 
v_tail_2037_ = lean_ctor_get(v_as_x27_2020_, 1);
v_as_x27_2020_ = v_tail_2037_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg___boxed(lean_object* v_head_2039_, lean_object* v_head_2040_, lean_object* v_as_x27_2041_, lean_object* v_b_2042_){
_start:
{
lean_object* v_res_2043_; 
v_res_2043_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(v_head_2039_, v_head_2040_, v_as_x27_2041_, v_b_2042_);
lean_dec(v_as_x27_2041_);
return v_res_2043_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresOf_spec__2(lean_object* v_head_2044_, lean_object* v_a_2045_, lean_object* v_a_2046_){
_start:
{
if (lean_obj_tag(v_a_2045_) == 0)
{
lean_object* v___x_2047_; 
lean_dec_ref(v_head_2044_);
v___x_2047_ = l_List_reverse___redArg(v_a_2046_);
return v___x_2047_;
}
else
{
lean_object* v_head_2048_; lean_object* v_tail_2049_; lean_object* v___x_2051_; uint8_t v_isShared_2052_; uint8_t v_isSharedCheck_2077_; 
v_head_2048_ = lean_ctor_get(v_a_2045_, 0);
v_tail_2049_ = lean_ctor_get(v_a_2045_, 1);
v_isSharedCheck_2077_ = !lean_is_exclusive(v_a_2045_);
if (v_isSharedCheck_2077_ == 0)
{
v___x_2051_ = v_a_2045_;
v_isShared_2052_ = v_isSharedCheck_2077_;
goto v_resetjp_2050_;
}
else
{
lean_inc(v_tail_2049_);
lean_inc(v_head_2048_);
lean_dec(v_a_2045_);
v___x_2051_ = lean_box(0);
v_isShared_2052_ = v_isSharedCheck_2077_;
goto v_resetjp_2050_;
}
v_resetjp_2050_:
{
lean_object* v___y_2054_; 
if (lean_obj_tag(v_head_2048_) == 0)
{
v___y_2054_ = v_head_2048_;
goto v___jp_2053_;
}
else
{
lean_object* v_val_2059_; lean_object* v___x_2061_; uint8_t v_isShared_2062_; uint8_t v_isSharedCheck_2076_; 
v_val_2059_ = lean_ctor_get(v_head_2048_, 0);
v_isSharedCheck_2076_ = !lean_is_exclusive(v_head_2048_);
if (v_isSharedCheck_2076_ == 0)
{
v___x_2061_ = v_head_2048_;
v_isShared_2062_ = v_isSharedCheck_2076_;
goto v_resetjp_2060_;
}
else
{
lean_inc(v_val_2059_);
lean_dec(v_head_2048_);
v___x_2061_ = lean_box(0);
v_isShared_2062_ = v_isSharedCheck_2076_;
goto v_resetjp_2060_;
}
v_resetjp_2060_:
{
lean_object* v_fst_2063_; lean_object* v_snd_2064_; lean_object* v___x_2066_; uint8_t v_isShared_2067_; uint8_t v_isSharedCheck_2075_; 
v_fst_2063_ = lean_ctor_get(v_val_2059_, 0);
v_snd_2064_ = lean_ctor_get(v_val_2059_, 1);
v_isSharedCheck_2075_ = !lean_is_exclusive(v_val_2059_);
if (v_isSharedCheck_2075_ == 0)
{
v___x_2066_ = v_val_2059_;
v_isShared_2067_ = v_isSharedCheck_2075_;
goto v_resetjp_2065_;
}
else
{
lean_inc(v_snd_2064_);
lean_inc(v_fst_2063_);
lean_dec(v_val_2059_);
v___x_2066_ = lean_box(0);
v_isShared_2067_ = v_isSharedCheck_2075_;
goto v_resetjp_2065_;
}
v_resetjp_2065_:
{
lean_object* v___x_2068_; lean_object* v___x_2070_; 
lean_inc_ref(v_head_2044_);
v___x_2068_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2068_, 0, v_head_2044_);
lean_ctor_set(v___x_2068_, 1, v_snd_2064_);
if (v_isShared_2067_ == 0)
{
lean_ctor_set(v___x_2066_, 1, v___x_2068_);
v___x_2070_ = v___x_2066_;
goto v_reusejp_2069_;
}
else
{
lean_object* v_reuseFailAlloc_2074_; 
v_reuseFailAlloc_2074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2074_, 0, v_fst_2063_);
lean_ctor_set(v_reuseFailAlloc_2074_, 1, v___x_2068_);
v___x_2070_ = v_reuseFailAlloc_2074_;
goto v_reusejp_2069_;
}
v_reusejp_2069_:
{
lean_object* v___x_2072_; 
if (v_isShared_2062_ == 0)
{
lean_ctor_set(v___x_2061_, 0, v___x_2070_);
v___x_2072_ = v___x_2061_;
goto v_reusejp_2071_;
}
else
{
lean_object* v_reuseFailAlloc_2073_; 
v_reuseFailAlloc_2073_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2073_, 0, v___x_2070_);
v___x_2072_ = v_reuseFailAlloc_2073_;
goto v_reusejp_2071_;
}
v_reusejp_2071_:
{
v___y_2054_ = v___x_2072_;
goto v___jp_2053_;
}
}
}
}
}
v___jp_2053_:
{
lean_object* v___x_2056_; 
if (v_isShared_2052_ == 0)
{
lean_ctor_set(v___x_2051_, 1, v_a_2046_);
lean_ctor_set(v___x_2051_, 0, v___y_2054_);
v___x_2056_ = v___x_2051_;
goto v_reusejp_2055_;
}
else
{
lean_object* v_reuseFailAlloc_2058_; 
v_reuseFailAlloc_2058_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2058_, 0, v___y_2054_);
lean_ctor_set(v_reuseFailAlloc_2058_, 1, v_a_2046_);
v___x_2056_ = v_reuseFailAlloc_2058_;
goto v_reusejp_2055_;
}
v_reusejp_2055_:
{
v_a_2045_ = v_tail_2049_;
v_a_2046_ = v___x_2056_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(lean_object* v_as_x27_2079_, lean_object* v_b_2080_){
_start:
{
if (lean_obj_tag(v_as_x27_2079_) == 0)
{
return v_b_2080_;
}
else
{
lean_object* v_snd_2081_; lean_object* v_head_2082_; lean_object* v_tail_2083_; lean_object* v_fst_2084_; lean_object* v___x_2086_; uint8_t v_isShared_2087_; uint8_t v_isSharedCheck_2209_; 
v_snd_2081_ = lean_ctor_get(v_b_2080_, 1);
lean_inc(v_snd_2081_);
v_head_2082_ = lean_ctor_get(v_as_x27_2079_, 0);
v_tail_2083_ = lean_ctor_get(v_as_x27_2079_, 1);
v_fst_2084_ = lean_ctor_get(v_b_2080_, 0);
v_isSharedCheck_2209_ = !lean_is_exclusive(v_b_2080_);
if (v_isSharedCheck_2209_ == 0)
{
lean_object* v_unused_2210_; 
v_unused_2210_ = lean_ctor_get(v_b_2080_, 1);
lean_dec(v_unused_2210_);
v___x_2086_ = v_b_2080_;
v_isShared_2087_ = v_isSharedCheck_2209_;
goto v_resetjp_2085_;
}
else
{
lean_inc(v_fst_2084_);
lean_dec(v_b_2080_);
v___x_2086_ = lean_box(0);
v_isShared_2087_ = v_isSharedCheck_2209_;
goto v_resetjp_2085_;
}
v_resetjp_2085_:
{
lean_object* v_fst_2088_; lean_object* v_snd_2089_; lean_object* v___x_2091_; uint8_t v_isShared_2092_; uint8_t v_isSharedCheck_2208_; 
v_fst_2088_ = lean_ctor_get(v_snd_2081_, 0);
v_snd_2089_ = lean_ctor_get(v_snd_2081_, 1);
v_isSharedCheck_2208_ = !lean_is_exclusive(v_snd_2081_);
if (v_isSharedCheck_2208_ == 0)
{
v___x_2091_ = v_snd_2081_;
v_isShared_2092_ = v_isSharedCheck_2208_;
goto v_resetjp_2090_;
}
else
{
lean_inc(v_snd_2089_);
lean_inc(v_fst_2088_);
lean_dec(v_snd_2081_);
v___x_2091_ = lean_box(0);
v_isShared_2092_ = v_isSharedCheck_2208_;
goto v_resetjp_2090_;
}
v_resetjp_2090_:
{
lean_object* v___y_2094_; lean_object* v___x_2109_; 
lean_inc(v_head_2082_);
v___x_2109_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_2082_);
if (lean_obj_tag(v___x_2109_) == 1)
{
lean_object* v_head_2110_; lean_object* v_tail_2111_; lean_object* v___x_2113_; uint8_t v_isShared_2114_; uint8_t v_isSharedCheck_2207_; 
v_head_2110_ = lean_ctor_get(v___x_2109_, 0);
v_tail_2111_ = lean_ctor_get(v___x_2109_, 1);
v_isSharedCheck_2207_ = !lean_is_exclusive(v___x_2109_);
if (v_isSharedCheck_2207_ == 0)
{
v___x_2113_ = v___x_2109_;
v_isShared_2114_ = v_isSharedCheck_2207_;
goto v_resetjp_2112_;
}
else
{
lean_inc(v_tail_2111_);
lean_inc(v_head_2110_);
lean_dec(v___x_2109_);
v___x_2113_ = lean_box(0);
v_isShared_2114_ = v_isSharedCheck_2207_;
goto v_resetjp_2112_;
}
v_resetjp_2112_:
{
lean_object* v_next_2115_; lean_object* v_open___2116_; lean_object* v___x_2117_; uint8_t v___x_2118_; 
v_next_2115_ = lean_box(0);
v_open___2116_ = lean_box(0);
v___x_2117_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8));
v___x_2118_ = lean_string_dec_eq(v_head_2110_, v___x_2117_);
if (v___x_2118_ == 0)
{
lean_object* v___x_2119_; uint8_t v___x_2120_; 
v___x_2119_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_2120_ = lean_string_dec_eq(v_head_2110_, v___x_2119_);
if (v___x_2120_ == 0)
{
lean_object* v___x_2121_; uint8_t v___x_2122_; 
lean_del_object(v___x_2091_);
lean_del_object(v___x_2086_);
v___x_2121_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__10));
v___x_2122_ = lean_string_dec_eq(v_head_2110_, v___x_2121_);
if (v___x_2122_ == 0)
{
lean_object* v___x_2123_; uint8_t v___x_2124_; 
lean_del_object(v___x_2113_);
v___x_2123_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__11));
v___x_2124_ = lean_string_dec_eq(v_head_2110_, v___x_2123_);
if (v___x_2124_ == 0)
{
lean_object* v___x_2125_; uint8_t v___x_2126_; 
v___x_2125_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__18));
v___x_2126_ = lean_string_dec_eq(v_head_2110_, v___x_2125_);
if (v___x_2126_ == 0)
{
lean_object* v___x_2127_; uint8_t v___x_2128_; 
v___x_2127_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__14));
v___x_2128_ = lean_string_dec_eq(v_head_2110_, v___x_2127_);
if (v___x_2128_ == 0)
{
lean_object* v___x_2129_; uint8_t v___x_2130_; 
v___x_2129_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__16));
v___x_2130_ = lean_string_dec_eq(v_head_2110_, v___x_2129_);
lean_dec(v_head_2110_);
if (v___x_2130_ == 0)
{
lean_dec(v_tail_2111_);
goto v___jp_2105_;
}
else
{
if (lean_obj_tag(v_tail_2111_) == 1)
{
lean_object* v_tail_2131_; 
v_tail_2131_ = lean_ctor_get(v_tail_2111_, 1);
lean_inc(v_tail_2131_);
if (lean_obj_tag(v_tail_2131_) == 1)
{
lean_object* v_tail_2132_; 
v_tail_2132_ = lean_ctor_get(v_tail_2131_, 1);
if (lean_obj_tag(v_tail_2132_) == 0)
{
lean_object* v_head_2133_; lean_object* v___x_2135_; uint8_t v_isShared_2136_; uint8_t v_isSharedCheck_2151_; 
v_head_2133_ = lean_ctor_get(v_tail_2111_, 0);
v_isSharedCheck_2151_ = !lean_is_exclusive(v_tail_2111_);
if (v_isSharedCheck_2151_ == 0)
{
lean_object* v_unused_2152_; 
v_unused_2152_ = lean_ctor_get(v_tail_2111_, 1);
lean_dec(v_unused_2152_);
v___x_2135_ = v_tail_2111_;
v_isShared_2136_ = v_isSharedCheck_2151_;
goto v_resetjp_2134_;
}
else
{
lean_inc(v_head_2133_);
lean_dec(v_tail_2111_);
v___x_2135_ = lean_box(0);
v_isShared_2136_ = v_isSharedCheck_2151_;
goto v_resetjp_2134_;
}
v_resetjp_2134_:
{
lean_object* v_head_2137_; lean_object* v___x_2139_; uint8_t v_isShared_2140_; uint8_t v_isSharedCheck_2149_; 
v_head_2137_ = lean_ctor_get(v_tail_2131_, 0);
v_isSharedCheck_2149_ = !lean_is_exclusive(v_tail_2131_);
if (v_isSharedCheck_2149_ == 0)
{
lean_object* v_unused_2150_; 
v_unused_2150_ = lean_ctor_get(v_tail_2131_, 1);
lean_dec(v_unused_2150_);
v___x_2139_ = v_tail_2131_;
v_isShared_2140_ = v_isSharedCheck_2149_;
goto v_resetjp_2138_;
}
else
{
lean_inc(v_head_2137_);
lean_dec(v_tail_2131_);
v___x_2139_ = lean_box(0);
v_isShared_2140_ = v_isSharedCheck_2149_;
goto v_resetjp_2138_;
}
v_resetjp_2138_:
{
lean_object* v___x_2141_; lean_object* v___x_2143_; 
v___x_2141_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(v_head_2133_, v_head_2137_, v_fst_2084_, v_snd_2089_);
if (v_isShared_2140_ == 0)
{
lean_ctor_set_tag(v___x_2139_, 0);
lean_ctor_set(v___x_2139_, 1, v___x_2141_);
lean_ctor_set(v___x_2139_, 0, v_fst_2088_);
v___x_2143_ = v___x_2139_;
goto v_reusejp_2142_;
}
else
{
lean_object* v_reuseFailAlloc_2148_; 
v_reuseFailAlloc_2148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2148_, 0, v_fst_2088_);
lean_ctor_set(v_reuseFailAlloc_2148_, 1, v___x_2141_);
v___x_2143_ = v_reuseFailAlloc_2148_;
goto v_reusejp_2142_;
}
v_reusejp_2142_:
{
lean_object* v___x_2145_; 
if (v_isShared_2136_ == 0)
{
lean_ctor_set_tag(v___x_2135_, 0);
lean_ctor_set(v___x_2135_, 1, v___x_2143_);
lean_ctor_set(v___x_2135_, 0, v_fst_2084_);
v___x_2145_ = v___x_2135_;
goto v_reusejp_2144_;
}
else
{
lean_object* v_reuseFailAlloc_2147_; 
v_reuseFailAlloc_2147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2147_, 0, v_fst_2084_);
lean_ctor_set(v_reuseFailAlloc_2147_, 1, v___x_2143_);
v___x_2145_ = v_reuseFailAlloc_2147_;
goto v_reusejp_2144_;
}
v_reusejp_2144_:
{
v_as_x27_2079_ = v_tail_2083_;
v_b_2080_ = v___x_2145_;
goto _start;
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_2131_, 2);
lean_dec_ref_known(v_tail_2111_, 2);
goto v___jp_2105_;
}
}
else
{
lean_dec_ref_known(v_tail_2111_, 2);
lean_dec(v_tail_2131_);
goto v___jp_2105_;
}
}
else
{
lean_dec(v_tail_2111_);
goto v___jp_2105_;
}
}
}
else
{
lean_dec(v_head_2110_);
if (lean_obj_tag(v_tail_2111_) == 1)
{
lean_object* v_tail_2153_; 
v_tail_2153_ = lean_ctor_get(v_tail_2111_, 1);
lean_inc(v_tail_2153_);
if (lean_obj_tag(v_tail_2153_) == 1)
{
lean_object* v_tail_2154_; 
v_tail_2154_ = lean_ctor_get(v_tail_2153_, 1);
lean_inc(v_tail_2154_);
if (lean_obj_tag(v_tail_2154_) == 1)
{
lean_object* v_tail_2155_; 
v_tail_2155_ = lean_ctor_get(v_tail_2154_, 1);
if (lean_obj_tag(v_tail_2155_) == 0)
{
lean_object* v_head_2156_; lean_object* v_head_2157_; lean_object* v___x_2159_; uint8_t v_isShared_2160_; uint8_t v_isSharedCheck_2175_; 
v_head_2156_ = lean_ctor_get(v_tail_2111_, 0);
lean_inc(v_head_2156_);
lean_dec_ref_known(v_tail_2111_, 2);
v_head_2157_ = lean_ctor_get(v_tail_2153_, 0);
v_isSharedCheck_2175_ = !lean_is_exclusive(v_tail_2153_);
if (v_isSharedCheck_2175_ == 0)
{
lean_object* v_unused_2176_; 
v_unused_2176_ = lean_ctor_get(v_tail_2153_, 1);
lean_dec(v_unused_2176_);
v___x_2159_ = v_tail_2153_;
v_isShared_2160_ = v_isSharedCheck_2175_;
goto v_resetjp_2158_;
}
else
{
lean_inc(v_head_2157_);
lean_dec(v_tail_2153_);
v___x_2159_ = lean_box(0);
v_isShared_2160_ = v_isSharedCheck_2175_;
goto v_resetjp_2158_;
}
v_resetjp_2158_:
{
lean_object* v_head_2161_; lean_object* v___x_2163_; uint8_t v_isShared_2164_; uint8_t v_isSharedCheck_2173_; 
v_head_2161_ = lean_ctor_get(v_tail_2154_, 0);
v_isSharedCheck_2173_ = !lean_is_exclusive(v_tail_2154_);
if (v_isSharedCheck_2173_ == 0)
{
lean_object* v_unused_2174_; 
v_unused_2174_ = lean_ctor_get(v_tail_2154_, 1);
lean_dec(v_unused_2174_);
v___x_2163_ = v_tail_2154_;
v_isShared_2164_ = v_isSharedCheck_2173_;
goto v_resetjp_2162_;
}
else
{
lean_inc(v_head_2161_);
lean_dec(v_tail_2154_);
v___x_2163_ = lean_box(0);
v_isShared_2164_ = v_isSharedCheck_2173_;
goto v_resetjp_2162_;
}
v_resetjp_2162_:
{
lean_object* v___x_2165_; lean_object* v___x_2167_; 
v___x_2165_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(v_head_2156_, v_head_2157_, v_head_2161_, v_fst_2084_, v_snd_2089_);
if (v_isShared_2164_ == 0)
{
lean_ctor_set_tag(v___x_2163_, 0);
lean_ctor_set(v___x_2163_, 1, v___x_2165_);
lean_ctor_set(v___x_2163_, 0, v_fst_2088_);
v___x_2167_ = v___x_2163_;
goto v_reusejp_2166_;
}
else
{
lean_object* v_reuseFailAlloc_2172_; 
v_reuseFailAlloc_2172_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2172_, 0, v_fst_2088_);
lean_ctor_set(v_reuseFailAlloc_2172_, 1, v___x_2165_);
v___x_2167_ = v_reuseFailAlloc_2172_;
goto v_reusejp_2166_;
}
v_reusejp_2166_:
{
lean_object* v___x_2169_; 
if (v_isShared_2160_ == 0)
{
lean_ctor_set_tag(v___x_2159_, 0);
lean_ctor_set(v___x_2159_, 1, v___x_2167_);
lean_ctor_set(v___x_2159_, 0, v_fst_2084_);
v___x_2169_ = v___x_2159_;
goto v_reusejp_2168_;
}
else
{
lean_object* v_reuseFailAlloc_2171_; 
v_reuseFailAlloc_2171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2171_, 0, v_fst_2084_);
lean_ctor_set(v_reuseFailAlloc_2171_, 1, v___x_2167_);
v___x_2169_ = v_reuseFailAlloc_2171_;
goto v_reusejp_2168_;
}
v_reusejp_2168_:
{
v_as_x27_2079_ = v_tail_2083_;
v_b_2080_ = v___x_2169_;
goto _start;
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_2154_, 2);
lean_dec_ref_known(v_tail_2153_, 2);
lean_dec_ref_known(v_tail_2111_, 2);
goto v___jp_2105_;
}
}
else
{
lean_dec_ref_known(v_tail_2153_, 2);
lean_dec(v_tail_2154_);
lean_dec_ref_known(v_tail_2111_, 2);
goto v___jp_2105_;
}
}
else
{
lean_dec_ref_known(v_tail_2111_, 2);
lean_dec(v_tail_2153_);
goto v___jp_2105_;
}
}
else
{
lean_dec(v_tail_2111_);
goto v___jp_2105_;
}
}
}
else
{
lean_dec(v_head_2110_);
if (lean_obj_tag(v_tail_2111_) == 1)
{
lean_object* v_tail_2177_; 
v_tail_2177_ = lean_ctor_get(v_tail_2111_, 1);
if (lean_obj_tag(v_tail_2177_) == 0)
{
lean_object* v_head_2178_; lean_object* v___x_2180_; uint8_t v_isShared_2181_; uint8_t v_isSharedCheck_2188_; 
v_head_2178_ = lean_ctor_get(v_tail_2111_, 0);
v_isSharedCheck_2188_ = !lean_is_exclusive(v_tail_2111_);
if (v_isSharedCheck_2188_ == 0)
{
lean_object* v_unused_2189_; 
v_unused_2189_ = lean_ctor_get(v_tail_2111_, 1);
lean_dec(v_unused_2189_);
v___x_2180_ = v_tail_2111_;
v_isShared_2181_ = v_isSharedCheck_2188_;
goto v_resetjp_2179_;
}
else
{
lean_inc(v_head_2178_);
lean_dec(v_tail_2111_);
v___x_2180_ = lean_box(0);
v_isShared_2181_ = v_isSharedCheck_2188_;
goto v_resetjp_2179_;
}
v_resetjp_2179_:
{
lean_object* v___x_2182_; lean_object* v___x_2184_; 
v___x_2182_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresOf_spec__2(v_head_2178_, v_fst_2084_, v_open___2116_);
if (v_isShared_2181_ == 0)
{
lean_ctor_set_tag(v___x_2180_, 0);
lean_ctor_set(v___x_2180_, 1, v_snd_2089_);
lean_ctor_set(v___x_2180_, 0, v_fst_2088_);
v___x_2184_ = v___x_2180_;
goto v_reusejp_2183_;
}
else
{
lean_object* v_reuseFailAlloc_2187_; 
v_reuseFailAlloc_2187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2187_, 0, v_fst_2088_);
lean_ctor_set(v_reuseFailAlloc_2187_, 1, v_snd_2089_);
v___x_2184_ = v_reuseFailAlloc_2187_;
goto v_reusejp_2183_;
}
v_reusejp_2183_:
{
lean_object* v___x_2185_; 
v___x_2185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2185_, 0, v___x_2182_);
lean_ctor_set(v___x_2185_, 1, v___x_2184_);
v_as_x27_2079_ = v_tail_2083_;
v_b_2080_ = v___x_2185_;
goto _start;
}
}
}
else
{
lean_dec_ref_known(v_tail_2111_, 2);
goto v___jp_2105_;
}
}
else
{
lean_dec(v_tail_2111_);
goto v___jp_2105_;
}
}
}
else
{
lean_dec(v_head_2110_);
if (lean_obj_tag(v_tail_2111_) == 0)
{
lean_object* v___x_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; 
v___x_2190_ = lean_unsigned_to_nat(1u);
v___x_2191_ = l_List_drop___redArg(v___x_2190_, v_fst_2084_);
lean_dec(v_fst_2084_);
v___x_2192_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2192_, 0, v_fst_2088_);
lean_ctor_set(v___x_2192_, 1, v_snd_2089_);
v___x_2193_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2193_, 0, v___x_2191_);
lean_ctor_set(v___x_2193_, 1, v___x_2192_);
v_as_x27_2079_ = v_tail_2083_;
v_b_2080_ = v___x_2193_;
goto _start;
}
else
{
lean_dec(v_tail_2111_);
goto v___jp_2105_;
}
}
}
else
{
lean_dec(v_head_2110_);
if (lean_obj_tag(v_tail_2111_) == 0)
{
lean_object* v___x_2196_; 
if (v_isShared_2114_ == 0)
{
lean_ctor_set(v___x_2113_, 1, v_fst_2084_);
lean_ctor_set(v___x_2113_, 0, v_fst_2088_);
v___x_2196_ = v___x_2113_;
goto v_reusejp_2195_;
}
else
{
lean_object* v_reuseFailAlloc_2200_; 
v_reuseFailAlloc_2200_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2200_, 0, v_fst_2088_);
lean_ctor_set(v_reuseFailAlloc_2200_, 1, v_fst_2084_);
v___x_2196_ = v_reuseFailAlloc_2200_;
goto v_reusejp_2195_;
}
v_reusejp_2195_:
{
lean_object* v___x_2197_; lean_object* v___x_2198_; 
v___x_2197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2197_, 0, v_next_2115_);
lean_ctor_set(v___x_2197_, 1, v_snd_2089_);
v___x_2198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2198_, 0, v___x_2196_);
lean_ctor_set(v___x_2198_, 1, v___x_2197_);
v_as_x27_2079_ = v_tail_2083_;
v_b_2080_ = v___x_2198_;
goto _start;
}
}
else
{
lean_del_object(v___x_2113_);
lean_dec(v_tail_2111_);
goto v___jp_2105_;
}
}
}
else
{
lean_object* v___x_2201_; 
lean_del_object(v___x_2113_);
lean_dec(v_tail_2111_);
lean_dec(v_head_2110_);
lean_dec(v_fst_2088_);
v___x_2201_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_head_2082_);
if (lean_obj_tag(v___x_2201_) == 0)
{
lean_object* v___x_2202_; 
v___x_2202_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v___y_2094_ = v___x_2202_;
goto v___jp_2093_;
}
else
{
lean_object* v_val_2203_; 
v_val_2203_ = lean_ctor_get(v___x_2201_, 0);
lean_inc(v_val_2203_);
lean_dec_ref_known(v___x_2201_, 1);
v___y_2094_ = v_val_2203_;
goto v___jp_2093_;
}
}
}
else
{
lean_object* v___x_2204_; lean_object* v___x_2205_; 
lean_del_object(v___x_2113_);
lean_dec(v_tail_2111_);
lean_dec(v_head_2110_);
lean_del_object(v___x_2091_);
lean_dec(v_fst_2088_);
lean_del_object(v___x_2086_);
lean_dec(v_fst_2084_);
v___x_2204_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2204_, 0, v_next_2115_);
lean_ctor_set(v___x_2204_, 1, v_snd_2089_);
v___x_2205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2205_, 0, v_open___2116_);
lean_ctor_set(v___x_2205_, 1, v___x_2204_);
v_as_x27_2079_ = v_tail_2083_;
v_b_2080_ = v___x_2205_;
goto _start;
}
}
}
else
{
lean_dec(v___x_2109_);
lean_del_object(v___x_2091_);
lean_del_object(v___x_2086_);
goto v___jp_2105_;
}
v___jp_2093_:
{
lean_object* v___x_2095_; lean_object* v___x_2097_; 
v___x_2095_ = lean_box(0);
if (v_isShared_2092_ == 0)
{
lean_ctor_set(v___x_2091_, 1, v___x_2095_);
lean_ctor_set(v___x_2091_, 0, v___y_2094_);
v___x_2097_ = v___x_2091_;
goto v_reusejp_2096_;
}
else
{
lean_object* v_reuseFailAlloc_2104_; 
v_reuseFailAlloc_2104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2104_, 0, v___y_2094_);
lean_ctor_set(v_reuseFailAlloc_2104_, 1, v___x_2095_);
v___x_2097_ = v_reuseFailAlloc_2104_;
goto v_reusejp_2096_;
}
v_reusejp_2096_:
{
lean_object* v___x_2098_; lean_object* v___x_2100_; 
v___x_2098_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2098_, 0, v___x_2097_);
if (v_isShared_2087_ == 0)
{
lean_ctor_set(v___x_2086_, 1, v_snd_2089_);
lean_ctor_set(v___x_2086_, 0, v___x_2098_);
v___x_2100_ = v___x_2086_;
goto v_reusejp_2099_;
}
else
{
lean_object* v_reuseFailAlloc_2103_; 
v_reuseFailAlloc_2103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2103_, 0, v___x_2098_);
lean_ctor_set(v_reuseFailAlloc_2103_, 1, v_snd_2089_);
v___x_2100_ = v_reuseFailAlloc_2103_;
goto v_reusejp_2099_;
}
v_reusejp_2099_:
{
lean_object* v___x_2101_; 
v___x_2101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2101_, 0, v_fst_2084_);
lean_ctor_set(v___x_2101_, 1, v___x_2100_);
v_as_x27_2079_ = v_tail_2083_;
v_b_2080_ = v___x_2101_;
goto _start;
}
}
}
v___jp_2105_:
{
lean_object* v___x_2106_; lean_object* v___x_2107_; 
v___x_2106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2106_, 0, v_fst_2088_);
lean_ctor_set(v___x_2106_, 1, v_snd_2089_);
v___x_2107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2107_, 0, v_fst_2084_);
lean_ctor_set(v___x_2107_, 1, v___x_2106_);
v_as_x27_2079_ = v_tail_2083_;
v_b_2080_ = v___x_2107_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___boxed(lean_object* v_as_x27_2211_, lean_object* v_b_2212_){
_start:
{
lean_object* v_res_2213_; 
v_res_2213_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(v_as_x27_2211_, v_b_2212_);
lean_dec(v_as_x27_2211_);
return v_res_2213_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresOf(lean_object* v_ls_2220_){
_start:
{
lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v_snd_2223_; lean_object* v_snd_2224_; 
v___x_2221_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloStoresOf___closed__1));
v___x_2222_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(v_ls_2220_, v___x_2221_);
v_snd_2223_ = lean_ctor_get(v___x_2222_, 1);
lean_inc(v_snd_2223_);
lean_dec_ref(v___x_2222_);
v_snd_2224_ = lean_ctor_get(v_snd_2223_, 1);
lean_inc(v_snd_2224_);
lean_dec(v_snd_2223_);
return v_snd_2224_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresOf___boxed(lean_object* v_ls_2225_){
_start:
{
lean_object* v_res_2226_; 
v_res_2226_ = lp_honk_x2dproof_Honk_Verify_cloStoresOf(v_ls_2225_);
lean_dec(v_ls_2225_);
return v_res_2226_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0(lean_object* v_head_2227_, lean_object* v_head_2228_, lean_object* v_as_2229_, lean_object* v_as_x27_2230_, lean_object* v_b_2231_, lean_object* v_a_2232_){
_start:
{
lean_object* v___x_2233_; 
v___x_2233_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(v_head_2227_, v_head_2228_, v_as_x27_2230_, v_b_2231_);
return v___x_2233_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___boxed(lean_object* v_head_2234_, lean_object* v_head_2235_, lean_object* v_as_2236_, lean_object* v_as_x27_2237_, lean_object* v_b_2238_, lean_object* v_a_2239_){
_start:
{
lean_object* v_res_2240_; 
v_res_2240_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0(v_head_2234_, v_head_2235_, v_as_2236_, v_as_x27_2237_, v_b_2238_, v_a_2239_);
lean_dec(v_as_x27_2237_);
lean_dec(v_as_2236_);
return v_res_2240_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1(lean_object* v_head_2241_, lean_object* v_head_2242_, lean_object* v_head_2243_, lean_object* v_as_2244_, lean_object* v_as_x27_2245_, lean_object* v_b_2246_, lean_object* v_a_2247_){
_start:
{
lean_object* v___x_2248_; 
v___x_2248_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(v_head_2241_, v_head_2242_, v_head_2243_, v_as_x27_2245_, v_b_2246_);
return v___x_2248_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___boxed(lean_object* v_head_2249_, lean_object* v_head_2250_, lean_object* v_head_2251_, lean_object* v_as_2252_, lean_object* v_as_x27_2253_, lean_object* v_b_2254_, lean_object* v_a_2255_){
_start:
{
lean_object* v_res_2256_; 
v_res_2256_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1(v_head_2249_, v_head_2250_, v_head_2251_, v_as_2252_, v_as_x27_2253_, v_b_2254_, v_a_2255_);
lean_dec(v_as_x27_2253_);
lean_dec(v_as_2252_);
return v_res_2256_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3(lean_object* v_as_2257_, lean_object* v_as_x27_2258_, lean_object* v_b_2259_, lean_object* v_a_2260_){
_start:
{
lean_object* v___x_2261_; 
v___x_2261_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(v_as_x27_2258_, v_b_2259_);
return v___x_2261_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___boxed(lean_object* v_as_2262_, lean_object* v_as_x27_2263_, lean_object* v_b_2264_, lean_object* v_a_2265_){
_start:
{
lean_object* v_res_2266_; 
v_res_2266_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3(v_as_2262_, v_as_x27_2263_, v_b_2264_, v_a_2265_);
lean_dec(v_as_x27_2263_);
lean_dec(v_as_2262_);
return v_res_2266_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2(lean_object* v_st_2270_, lean_object* v_a_2271_, lean_object* v_a_2272_){
_start:
{
if (lean_obj_tag(v_a_2271_) == 0)
{
lean_object* v___x_2273_; 
lean_dec_ref(v_st_2270_);
v___x_2273_ = l_List_reverse___redArg(v_a_2272_);
return v___x_2273_;
}
else
{
lean_object* v_head_2274_; lean_object* v_snd_2275_; lean_object* v_snd_2276_; lean_object* v_tail_2277_; lean_object* v___x_2279_; uint8_t v_isShared_2280_; uint8_t v_isSharedCheck_2296_; 
v_head_2274_ = lean_ctor_get(v_a_2271_, 0);
v_snd_2275_ = lean_ctor_get(v_head_2274_, 1);
lean_inc(v_snd_2275_);
v_snd_2276_ = lean_ctor_get(v_snd_2275_, 1);
lean_inc(v_snd_2276_);
v_tail_2277_ = lean_ctor_get(v_a_2271_, 1);
v_isSharedCheck_2296_ = !lean_is_exclusive(v_a_2271_);
if (v_isSharedCheck_2296_ == 0)
{
lean_object* v_unused_2297_; 
v_unused_2297_ = lean_ctor_get(v_a_2271_, 0);
lean_dec(v_unused_2297_);
v___x_2279_ = v_a_2271_;
v_isShared_2280_ = v_isSharedCheck_2296_;
goto v_resetjp_2278_;
}
else
{
lean_inc(v_tail_2277_);
lean_dec(v_a_2271_);
v___x_2279_ = lean_box(0);
v_isShared_2280_ = v_isSharedCheck_2296_;
goto v_resetjp_2278_;
}
v_resetjp_2278_:
{
lean_object* v_fst_2281_; lean_object* v_fst_2282_; lean_object* v_pos_2283_; lean_object* v___x_2284_; lean_object* v___x_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; lean_object* v___x_2289_; lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2293_; 
v_fst_2281_ = lean_ctor_get(v_snd_2275_, 0);
lean_inc(v_fst_2281_);
lean_dec(v_snd_2275_);
v_fst_2282_ = lean_ctor_get(v_snd_2276_, 0);
lean_inc(v_fst_2282_);
lean_dec(v_snd_2276_);
v_pos_2283_ = lean_ctor_get(v_st_2270_, 2);
v___x_2284_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__0));
lean_inc_ref(v_pos_2283_);
v___x_2285_ = lean_string_append(v_pos_2283_, v___x_2284_);
v___x_2286_ = lean_string_append(v___x_2285_, v_fst_2282_);
lean_dec(v_fst_2282_);
v___x_2287_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__1));
v___x_2288_ = lean_string_append(v___x_2286_, v___x_2287_);
v___x_2289_ = lean_string_append(v___x_2288_, v_fst_2281_);
lean_dec(v_fst_2281_);
v___x_2290_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__2));
v___x_2291_ = lean_string_append(v___x_2289_, v___x_2290_);
if (v_isShared_2280_ == 0)
{
lean_ctor_set(v___x_2279_, 1, v_a_2272_);
lean_ctor_set(v___x_2279_, 0, v___x_2291_);
v___x_2293_ = v___x_2279_;
goto v_reusejp_2292_;
}
else
{
lean_object* v_reuseFailAlloc_2295_; 
v_reuseFailAlloc_2295_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2295_, 0, v___x_2291_);
lean_ctor_set(v_reuseFailAlloc_2295_, 1, v_a_2272_);
v___x_2293_ = v_reuseFailAlloc_2295_;
goto v_reusejp_2292_;
}
v_reusejp_2292_:
{
v_a_2271_ = v_tail_2277_;
v_a_2272_ = v___x_2293_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0(lean_object* v_fst_2298_, lean_object* v_fst_2299_, lean_object* v_snd_2300_, lean_object* v_x_2301_){
_start:
{
if (lean_obj_tag(v_x_2301_) == 0)
{
uint8_t v___x_2302_; 
v___x_2302_ = 0;
return v___x_2302_;
}
else
{
lean_object* v_head_2303_; lean_object* v_snd_2304_; lean_object* v_tail_2305_; lean_object* v_fst_2306_; lean_object* v_fst_2307_; lean_object* v_snd_2308_; uint8_t v___x_2309_; 
v_head_2303_ = lean_ctor_get(v_x_2301_, 0);
lean_inc(v_head_2303_);
v_snd_2304_ = lean_ctor_get(v_head_2303_, 1);
lean_inc(v_snd_2304_);
v_tail_2305_ = lean_ctor_get(v_x_2301_, 1);
lean_inc(v_tail_2305_);
lean_dec_ref_known(v_x_2301_, 2);
v_fst_2306_ = lean_ctor_get(v_head_2303_, 0);
lean_inc(v_fst_2306_);
lean_dec(v_head_2303_);
v_fst_2307_ = lean_ctor_get(v_snd_2304_, 0);
lean_inc(v_fst_2307_);
v_snd_2308_ = lean_ctor_get(v_snd_2304_, 1);
lean_inc(v_snd_2308_);
lean_dec(v_snd_2304_);
v___x_2309_ = lean_string_dec_eq(v_fst_2306_, v_fst_2298_);
lean_dec(v_fst_2306_);
if (v___x_2309_ == 0)
{
lean_dec(v_snd_2308_);
lean_dec(v_fst_2307_);
v_x_2301_ = v_tail_2305_;
goto _start;
}
else
{
uint8_t v___x_2311_; 
v___x_2311_ = lean_string_dec_eq(v_fst_2307_, v_fst_2299_);
lean_dec(v_fst_2307_);
if (v___x_2311_ == 0)
{
lean_dec(v_snd_2308_);
v_x_2301_ = v_tail_2305_;
goto _start;
}
else
{
if (lean_obj_tag(v_snd_2308_) == 0)
{
lean_dec(v_tail_2305_);
return v___x_2311_;
}
else
{
if (lean_obj_tag(v_snd_2300_) == 0)
{
lean_dec_ref_known(v_snd_2308_, 1);
lean_dec(v_tail_2305_);
return v___x_2311_;
}
else
{
lean_object* v_val_2313_; lean_object* v_val_2314_; uint8_t v___x_2315_; 
v_val_2313_ = lean_ctor_get(v_snd_2308_, 0);
lean_inc(v_val_2313_);
lean_dec_ref_known(v_snd_2308_, 1);
v_val_2314_ = lean_ctor_get(v_snd_2300_, 0);
v___x_2315_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_val_2313_, v_val_2314_);
if (v___x_2315_ == 0)
{
v_x_2301_ = v_tail_2305_;
goto _start;
}
else
{
lean_dec(v_tail_2305_);
return v___x_2315_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0___boxed(lean_object* v_fst_2317_, lean_object* v_fst_2318_, lean_object* v_snd_2319_, lean_object* v_x_2320_){
_start:
{
uint8_t v_res_2321_; lean_object* v_r_2322_; 
v_res_2321_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0(v_fst_2317_, v_fst_2318_, v_snd_2319_, v_x_2320_);
lean_dec(v_snd_2319_);
lean_dec_ref(v_fst_2318_);
lean_dec_ref(v_fst_2317_);
v_r_2322_ = lean_box(v_res_2321_);
return v_r_2322_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_cloStoresMatch_spec__1(lean_object* v_st_2323_, lean_object* v_a_2324_, lean_object* v_a_2325_){
_start:
{
if (lean_obj_tag(v_a_2324_) == 0)
{
lean_object* v___x_2326_; 
lean_dec_ref(v_st_2323_);
v___x_2326_ = l_List_reverse___redArg(v_a_2325_);
return v___x_2326_;
}
else
{
lean_object* v_head_2327_; lean_object* v_tail_2328_; lean_object* v___x_2330_; uint8_t v_isShared_2331_; uint8_t v_isSharedCheck_2350_; 
v_head_2327_ = lean_ctor_get(v_a_2324_, 0);
v_tail_2328_ = lean_ctor_get(v_a_2324_, 1);
v_isSharedCheck_2350_ = !lean_is_exclusive(v_a_2324_);
if (v_isSharedCheck_2350_ == 0)
{
v___x_2330_ = v_a_2324_;
v_isShared_2331_ = v_isSharedCheck_2350_;
goto v_resetjp_2329_;
}
else
{
lean_inc(v_tail_2328_);
lean_inc(v_head_2327_);
lean_dec(v_a_2324_);
v___x_2330_ = lean_box(0);
v_isShared_2331_ = v_isSharedCheck_2350_;
goto v_resetjp_2329_;
}
v_resetjp_2329_:
{
uint8_t v___y_2333_; lean_object* v_snd_2339_; lean_object* v_snd_2340_; lean_object* v_fst_2341_; lean_object* v_fst_2342_; lean_object* v_fst_2343_; lean_object* v_snd_2344_; lean_object* v_flows_2345_; lean_object* v_clos_2346_; uint8_t v___x_2347_; 
v_snd_2339_ = lean_ctor_get(v_head_2327_, 1);
v_snd_2340_ = lean_ctor_get(v_snd_2339_, 1);
v_fst_2341_ = lean_ctor_get(v_head_2327_, 0);
v_fst_2342_ = lean_ctor_get(v_snd_2339_, 0);
v_fst_2343_ = lean_ctor_get(v_snd_2340_, 0);
v_snd_2344_ = lean_ctor_get(v_snd_2340_, 1);
v_flows_2345_ = lean_ctor_get(v_st_2323_, 8);
v_clos_2346_ = lean_ctor_get(v_st_2323_, 11);
v___x_2347_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_fst_2341_, v_clos_2346_);
if (v___x_2347_ == 0)
{
v___y_2333_ = v___x_2347_;
goto v___jp_2332_;
}
else
{
uint8_t v___x_2348_; 
lean_inc(v_flows_2345_);
v___x_2348_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0(v_fst_2342_, v_fst_2343_, v_snd_2344_, v_flows_2345_);
if (v___x_2348_ == 0)
{
v___y_2333_ = v___x_2347_;
goto v___jp_2332_;
}
else
{
lean_del_object(v___x_2330_);
lean_dec(v_head_2327_);
v_a_2324_ = v_tail_2328_;
goto _start;
}
}
v___jp_2332_:
{
if (v___y_2333_ == 0)
{
lean_del_object(v___x_2330_);
lean_dec(v_head_2327_);
v_a_2324_ = v_tail_2328_;
goto _start;
}
else
{
lean_object* v___x_2336_; 
if (v_isShared_2331_ == 0)
{
lean_ctor_set(v___x_2330_, 1, v_a_2325_);
v___x_2336_ = v___x_2330_;
goto v_reusejp_2335_;
}
else
{
lean_object* v_reuseFailAlloc_2338_; 
v_reuseFailAlloc_2338_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2338_, 0, v_head_2327_);
lean_ctor_set(v_reuseFailAlloc_2338_, 1, v_a_2325_);
v___x_2336_ = v_reuseFailAlloc_2338_;
goto v_reusejp_2335_;
}
v_reusejp_2335_:
{
v_a_2324_ = v_tail_2328_;
v_a_2325_ = v___x_2336_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresMatch(lean_object* v_cs_2351_, lean_object* v_st_2352_){
_start:
{
lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2355_; 
v___x_2353_ = lean_box(0);
lean_inc_ref(v_st_2352_);
v___x_2354_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_cloStoresMatch_spec__1(v_st_2352_, v_cs_2351_, v___x_2353_);
v___x_2355_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2(v_st_2352_, v___x_2354_, v___x_2353_);
return v___x_2355_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3(lean_object* v_st_2356_, lean_object* v_holders_2357_, lean_object* v_a_2358_, lean_object* v_a_2359_){
_start:
{
if (lean_obj_tag(v_a_2358_) == 0)
{
lean_object* v___x_2360_; 
v___x_2360_ = l_List_reverse___redArg(v_a_2359_);
return v___x_2360_;
}
else
{
lean_object* v_head_2361_; lean_object* v_tail_2362_; lean_object* v___x_2364_; uint8_t v_isShared_2365_; uint8_t v_isSharedCheck_2388_; 
v_head_2361_ = lean_ctor_get(v_a_2358_, 0);
v_tail_2362_ = lean_ctor_get(v_a_2358_, 1);
v_isSharedCheck_2388_ = !lean_is_exclusive(v_a_2358_);
if (v_isSharedCheck_2388_ == 0)
{
v___x_2364_ = v_a_2358_;
v_isShared_2365_ = v_isSharedCheck_2388_;
goto v_resetjp_2363_;
}
else
{
lean_inc(v_tail_2362_);
lean_inc(v_head_2361_);
lean_dec(v_a_2358_);
v___x_2364_ = lean_box(0);
v_isShared_2365_ = v_isSharedCheck_2388_;
goto v_resetjp_2363_;
}
v_resetjp_2363_:
{
uint8_t v___y_2367_; lean_object* v_snd_2373_; lean_object* v_fst_2374_; lean_object* v_fst_2375_; lean_object* v___x_2377_; uint8_t v_isShared_2378_; uint8_t v_isSharedCheck_2386_; 
v_snd_2373_ = lean_ctor_get(v_head_2361_, 1);
lean_inc(v_snd_2373_);
v_fst_2374_ = lean_ctor_get(v_head_2361_, 0);
v_fst_2375_ = lean_ctor_get(v_snd_2373_, 0);
v_isSharedCheck_2386_ = !lean_is_exclusive(v_snd_2373_);
if (v_isSharedCheck_2386_ == 0)
{
lean_object* v_unused_2387_; 
v_unused_2387_ = lean_ctor_get(v_snd_2373_, 1);
lean_dec(v_unused_2387_);
v___x_2377_ = v_snd_2373_;
v_isShared_2378_ = v_isSharedCheck_2386_;
goto v_resetjp_2376_;
}
else
{
lean_inc(v_fst_2375_);
lean_dec(v_snd_2373_);
v___x_2377_ = lean_box(0);
v_isShared_2378_ = v_isSharedCheck_2386_;
goto v_resetjp_2376_;
}
v___jp_2366_:
{
if (v___y_2367_ == 0)
{
lean_del_object(v___x_2364_);
lean_dec(v_head_2361_);
v_a_2358_ = v_tail_2362_;
goto _start;
}
else
{
lean_object* v___x_2370_; 
if (v_isShared_2365_ == 0)
{
lean_ctor_set(v___x_2364_, 1, v_a_2359_);
v___x_2370_ = v___x_2364_;
goto v_reusejp_2369_;
}
else
{
lean_object* v_reuseFailAlloc_2372_; 
v_reuseFailAlloc_2372_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2372_, 0, v_head_2361_);
lean_ctor_set(v_reuseFailAlloc_2372_, 1, v_a_2359_);
v___x_2370_ = v_reuseFailAlloc_2372_;
goto v_reusejp_2369_;
}
v_reusejp_2369_:
{
v_a_2358_ = v_tail_2362_;
v_a_2359_ = v___x_2370_;
goto _start;
}
}
}
v_resetjp_2376_:
{
lean_object* v_caller_2379_; lean_object* v_muts_2380_; uint8_t v___x_2381_; 
v_caller_2379_ = lean_ctor_get(v_st_2356_, 0);
v_muts_2380_ = lean_ctor_get(v_st_2356_, 14);
v___x_2381_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_fst_2374_, v_muts_2380_);
if (v___x_2381_ == 0)
{
lean_del_object(v___x_2377_);
lean_dec(v_fst_2375_);
v___y_2367_ = v___x_2381_;
goto v___jp_2366_;
}
else
{
lean_object* v___x_2383_; 
lean_inc_ref(v_caller_2379_);
if (v_isShared_2378_ == 0)
{
lean_ctor_set(v___x_2377_, 1, v_fst_2375_);
lean_ctor_set(v___x_2377_, 0, v_caller_2379_);
v___x_2383_ = v___x_2377_;
goto v_reusejp_2382_;
}
else
{
lean_object* v_reuseFailAlloc_2385_; 
v_reuseFailAlloc_2385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2385_, 0, v_caller_2379_);
lean_ctor_set(v_reuseFailAlloc_2385_, 1, v_fst_2375_);
v___x_2383_ = v_reuseFailAlloc_2385_;
goto v_reusejp_2382_;
}
v_reusejp_2382_:
{
uint8_t v___x_2384_; 
v___x_2384_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_2383_, v_holders_2357_);
lean_dec_ref(v___x_2383_);
v___y_2367_ = v___x_2384_;
goto v___jp_2366_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3___boxed(lean_object* v_st_2389_, lean_object* v_holders_2390_, lean_object* v_a_2391_, lean_object* v_a_2392_){
_start:
{
lean_object* v_res_2393_; 
v_res_2393_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3(v_st_2389_, v_holders_2390_, v_a_2391_, v_a_2392_);
lean_dec(v_holders_2390_);
lean_dec_ref(v_st_2389_);
return v_res_2393_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(lean_object* v_fst_2394_, lean_object* v_fst_2395_, lean_object* v_st_2396_, lean_object* v_fst_2397_, lean_object* v_x_2398_){
_start:
{
if (lean_obj_tag(v_x_2398_) == 0)
{
uint8_t v___x_2399_; 
lean_dec_ref(v_fst_2397_);
v___x_2399_ = 0;
return v___x_2399_;
}
else
{
lean_object* v_head_2400_; lean_object* v_snd_2401_; lean_object* v_tail_2402_; lean_object* v_fst_2403_; lean_object* v_fst_2404_; lean_object* v_snd_2405_; lean_object* v___x_2407_; uint8_t v_isShared_2408_; uint8_t v_isSharedCheck_2419_; 
v_head_2400_ = lean_ctor_get(v_x_2398_, 0);
lean_inc(v_head_2400_);
v_snd_2401_ = lean_ctor_get(v_head_2400_, 1);
lean_inc(v_snd_2401_);
v_tail_2402_ = lean_ctor_get(v_x_2398_, 1);
lean_inc(v_tail_2402_);
lean_dec_ref_known(v_x_2398_, 2);
v_fst_2403_ = lean_ctor_get(v_head_2400_, 0);
lean_inc(v_fst_2403_);
lean_dec(v_head_2400_);
v_fst_2404_ = lean_ctor_get(v_snd_2401_, 0);
v_snd_2405_ = lean_ctor_get(v_snd_2401_, 1);
v_isSharedCheck_2419_ = !lean_is_exclusive(v_snd_2401_);
if (v_isSharedCheck_2419_ == 0)
{
v___x_2407_ = v_snd_2401_;
v_isShared_2408_ = v_isSharedCheck_2419_;
goto v_resetjp_2406_;
}
else
{
lean_inc(v_snd_2405_);
lean_inc(v_fst_2404_);
lean_dec(v_snd_2401_);
v___x_2407_ = lean_box(0);
v_isShared_2408_ = v_isSharedCheck_2419_;
goto v_resetjp_2406_;
}
v_resetjp_2406_:
{
uint8_t v___x_2409_; 
v___x_2409_ = lean_string_dec_eq(v_fst_2403_, v_fst_2394_);
lean_dec(v_fst_2403_);
if (v___x_2409_ == 0)
{
lean_del_object(v___x_2407_);
lean_dec(v_snd_2405_);
lean_dec(v_fst_2404_);
v_x_2398_ = v_tail_2402_;
goto _start;
}
else
{
uint8_t v___x_2411_; 
v___x_2411_ = lean_string_dec_eq(v_fst_2404_, v_fst_2395_);
if (v___x_2411_ == 0)
{
if (lean_obj_tag(v_snd_2405_) == 0)
{
lean_object* v_given_2412_; lean_object* v___x_2414_; 
v_given_2412_ = lean_ctor_get(v_st_2396_, 13);
lean_inc_ref(v_fst_2397_);
if (v_isShared_2408_ == 0)
{
lean_ctor_set(v___x_2407_, 1, v_fst_2404_);
lean_ctor_set(v___x_2407_, 0, v_fst_2397_);
v___x_2414_ = v___x_2407_;
goto v_reusejp_2413_;
}
else
{
lean_object* v_reuseFailAlloc_2417_; 
v_reuseFailAlloc_2417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2417_, 0, v_fst_2397_);
lean_ctor_set(v_reuseFailAlloc_2417_, 1, v_fst_2404_);
v___x_2414_ = v_reuseFailAlloc_2417_;
goto v_reusejp_2413_;
}
v_reusejp_2413_:
{
uint8_t v___x_2415_; 
v___x_2415_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_2414_, v_given_2412_);
lean_dec_ref(v___x_2414_);
if (v___x_2415_ == 0)
{
v_x_2398_ = v_tail_2402_;
goto _start;
}
else
{
lean_dec(v_tail_2402_);
lean_dec_ref(v_fst_2397_);
return v___x_2415_;
}
}
}
else
{
lean_dec_ref_known(v_snd_2405_, 1);
lean_del_object(v___x_2407_);
lean_dec(v_fst_2404_);
v_x_2398_ = v_tail_2402_;
goto _start;
}
}
else
{
lean_del_object(v___x_2407_);
lean_dec(v_snd_2405_);
lean_dec(v_fst_2404_);
lean_dec(v_tail_2402_);
lean_dec_ref(v_fst_2397_);
return v___x_2411_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0___boxed(lean_object* v_fst_2420_, lean_object* v_fst_2421_, lean_object* v_st_2422_, lean_object* v_fst_2423_, lean_object* v_x_2424_){
_start:
{
uint8_t v_res_2425_; lean_object* v_r_2426_; 
v_res_2425_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(v_fst_2420_, v_fst_2421_, v_st_2422_, v_fst_2423_, v_x_2424_);
lean_dec_ref(v_st_2422_);
lean_dec_ref(v_fst_2421_);
lean_dec_ref(v_fst_2420_);
v_r_2426_ = lean_box(v_res_2425_);
return v_r_2426_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(lean_object* v_st_2430_, lean_object* v_fst_2431_, lean_object* v_fst_2432_, lean_object* v_a_2433_, lean_object* v_a_2434_){
_start:
{
if (lean_obj_tag(v_a_2433_) == 0)
{
lean_object* v___x_2435_; 
lean_dec_ref(v_st_2430_);
v___x_2435_ = lean_array_to_list(v_a_2434_);
return v___x_2435_;
}
else
{
lean_object* v_head_2436_; lean_object* v_snd_2437_; lean_object* v_tail_2438_; lean_object* v_fst_2439_; lean_object* v_fst_2440_; lean_object* v_pos_2441_; lean_object* v_flows_2442_; uint8_t v___x_2443_; 
v_head_2436_ = lean_ctor_get(v_a_2433_, 0);
lean_inc(v_head_2436_);
v_snd_2437_ = lean_ctor_get(v_head_2436_, 1);
lean_inc(v_snd_2437_);
v_tail_2438_ = lean_ctor_get(v_a_2433_, 1);
lean_inc(v_tail_2438_);
lean_dec_ref_known(v_a_2433_, 2);
v_fst_2439_ = lean_ctor_get(v_head_2436_, 0);
lean_inc_n(v_fst_2439_, 2);
lean_dec(v_head_2436_);
v_fst_2440_ = lean_ctor_get(v_snd_2437_, 0);
lean_inc(v_fst_2440_);
lean_dec(v_snd_2437_);
v_pos_2441_ = lean_ctor_get(v_st_2430_, 2);
v_flows_2442_ = lean_ctor_get(v_st_2430_, 8);
lean_inc(v_flows_2442_);
v___x_2443_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(v_fst_2431_, v_fst_2440_, v_st_2430_, v_fst_2439_, v_flows_2442_);
if (v___x_2443_ == 0)
{
lean_object* v___x_2444_; lean_object* v___x_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; lean_object* v___x_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; lean_object* v___x_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; lean_object* v___x_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; 
v___x_2444_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__0));
lean_inc_ref(v_pos_2441_);
v___x_2445_ = lean_string_append(v_pos_2441_, v___x_2444_);
v___x_2446_ = lean_string_append(v___x_2445_, v_fst_2439_);
lean_dec(v_fst_2439_);
v___x_2447_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__1));
v___x_2448_ = lean_string_append(v___x_2446_, v___x_2447_);
v___x_2449_ = lean_string_append(v___x_2448_, v_fst_2440_);
lean_dec(v_fst_2440_);
v___x_2450_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__1));
v___x_2451_ = lean_string_append(v___x_2449_, v___x_2450_);
v___x_2452_ = lean_string_append(v___x_2451_, v_fst_2432_);
v___x_2453_ = lean_string_append(v___x_2452_, v___x_2447_);
v___x_2454_ = lean_string_append(v___x_2453_, v_fst_2431_);
v___x_2455_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__2));
v___x_2456_ = lean_string_append(v___x_2454_, v___x_2455_);
v___x_2457_ = lean_array_push(v_a_2434_, v___x_2456_);
v_a_2433_ = v_tail_2438_;
v_a_2434_ = v___x_2457_;
goto _start;
}
else
{
lean_dec(v_fst_2440_);
lean_dec(v_fst_2439_);
v_a_2433_ = v_tail_2438_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___boxed(lean_object* v_st_2460_, lean_object* v_fst_2461_, lean_object* v_fst_2462_, lean_object* v_a_2463_, lean_object* v_a_2464_){
_start:
{
lean_object* v_res_2465_; 
v_res_2465_ = lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(v_st_2460_, v_fst_2461_, v_fst_2462_, v_a_2463_, v_a_2464_);
lean_dec_ref(v_fst_2462_);
lean_dec_ref(v_fst_2461_);
return v_res_2465_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2(lean_object* v_fst_2466_, lean_object* v_st_2467_, lean_object* v_fst_2468_, lean_object* v_a_2469_, lean_object* v_a_2470_){
_start:
{
if (lean_obj_tag(v_a_2469_) == 0)
{
lean_object* v___x_2471_; 
lean_dec_ref(v_st_2467_);
v___x_2471_ = lean_array_to_list(v_a_2470_);
return v___x_2471_;
}
else
{
lean_object* v_head_2472_; lean_object* v_snd_2473_; lean_object* v_tail_2474_; lean_object* v_fst_2475_; lean_object* v_fst_2476_; lean_object* v_pos_2477_; lean_object* v_flows_2478_; uint8_t v___x_2479_; 
v_head_2472_ = lean_ctor_get(v_a_2469_, 0);
lean_inc(v_head_2472_);
v_snd_2473_ = lean_ctor_get(v_head_2472_, 1);
lean_inc(v_snd_2473_);
v_tail_2474_ = lean_ctor_get(v_a_2469_, 1);
lean_inc(v_tail_2474_);
lean_dec_ref_known(v_a_2469_, 2);
v_fst_2475_ = lean_ctor_get(v_head_2472_, 0);
lean_inc_n(v_fst_2475_, 2);
lean_dec(v_head_2472_);
v_fst_2476_ = lean_ctor_get(v_snd_2473_, 0);
lean_inc(v_fst_2476_);
lean_dec(v_snd_2473_);
v_pos_2477_ = lean_ctor_get(v_st_2467_, 2);
v_flows_2478_ = lean_ctor_get(v_st_2467_, 8);
lean_inc(v_flows_2478_);
v___x_2479_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(v_fst_2466_, v_fst_2476_, v_st_2467_, v_fst_2475_, v_flows_2478_);
if (v___x_2479_ == 0)
{
lean_object* v___x_2480_; lean_object* v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; lean_object* v___x_2486_; lean_object* v___x_2487_; lean_object* v___x_2488_; lean_object* v___x_2489_; lean_object* v___x_2490_; lean_object* v___x_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; lean_object* v___x_2494_; 
v___x_2480_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__0));
lean_inc_ref(v_pos_2477_);
v___x_2481_ = lean_string_append(v_pos_2477_, v___x_2480_);
v___x_2482_ = lean_string_append(v___x_2481_, v_fst_2475_);
lean_dec(v_fst_2475_);
v___x_2483_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__1));
v___x_2484_ = lean_string_append(v___x_2482_, v___x_2483_);
v___x_2485_ = lean_string_append(v___x_2484_, v_fst_2476_);
lean_dec(v_fst_2476_);
v___x_2486_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__1));
v___x_2487_ = lean_string_append(v___x_2485_, v___x_2486_);
v___x_2488_ = lean_string_append(v___x_2487_, v_fst_2468_);
v___x_2489_ = lean_string_append(v___x_2488_, v___x_2483_);
v___x_2490_ = lean_string_append(v___x_2489_, v_fst_2466_);
v___x_2491_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__2));
v___x_2492_ = lean_string_append(v___x_2490_, v___x_2491_);
v___x_2493_ = lean_array_push(v_a_2470_, v___x_2492_);
v___x_2494_ = lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(v_st_2467_, v_fst_2466_, v_fst_2468_, v_tail_2474_, v___x_2493_);
return v___x_2494_;
}
else
{
lean_object* v___x_2495_; 
lean_dec(v_fst_2476_);
lean_dec(v_fst_2475_);
v___x_2495_ = lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(v_st_2467_, v_fst_2466_, v_fst_2468_, v_tail_2474_, v_a_2470_);
return v___x_2495_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2___boxed(lean_object* v_fst_2496_, lean_object* v_st_2497_, lean_object* v_fst_2498_, lean_object* v_a_2499_, lean_object* v_a_2500_){
_start:
{
lean_object* v_res_2501_; 
v_res_2501_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2(v_fst_2496_, v_st_2497_, v_fst_2498_, v_a_2499_, v_a_2500_);
lean_dec_ref(v_fst_2498_);
lean_dec_ref(v_fst_2496_);
return v_res_2501_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1(lean_object* v_fst_2504_, lean_object* v_fst_2505_, lean_object* v_a_2506_, lean_object* v_a_2507_){
_start:
{
if (lean_obj_tag(v_a_2506_) == 0)
{
lean_object* v___x_2508_; 
v___x_2508_ = l_List_reverse___redArg(v_a_2507_);
return v___x_2508_;
}
else
{
lean_object* v_head_2509_; lean_object* v_snd_2510_; lean_object* v_tail_2511_; lean_object* v___x_2513_; uint8_t v_isShared_2514_; uint8_t v_isSharedCheck_2531_; 
v_head_2509_ = lean_ctor_get(v_a_2506_, 0);
lean_inc(v_head_2509_);
v_snd_2510_ = lean_ctor_get(v_head_2509_, 1);
v_tail_2511_ = lean_ctor_get(v_a_2506_, 1);
v_isSharedCheck_2531_ = !lean_is_exclusive(v_a_2506_);
if (v_isSharedCheck_2531_ == 0)
{
lean_object* v_unused_2532_; 
v_unused_2532_ = lean_ctor_get(v_a_2506_, 0);
lean_dec(v_unused_2532_);
v___x_2513_ = v_a_2506_;
v_isShared_2514_ = v_isSharedCheck_2531_;
goto v_resetjp_2512_;
}
else
{
lean_inc(v_tail_2511_);
lean_dec(v_a_2506_);
v___x_2513_ = lean_box(0);
v_isShared_2514_ = v_isSharedCheck_2531_;
goto v_resetjp_2512_;
}
v_resetjp_2512_:
{
lean_object* v_fst_2515_; lean_object* v_fst_2516_; uint8_t v___x_2517_; 
v_fst_2515_ = lean_ctor_get(v_head_2509_, 0);
v_fst_2516_ = lean_ctor_get(v_snd_2510_, 0);
v___x_2517_ = lean_string_dec_eq(v_fst_2515_, v_fst_2504_);
if (v___x_2517_ == 0)
{
lean_object* v___x_2518_; uint8_t v___x_2519_; 
v___x_2518_ = ((lean_object*)(lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___closed__0));
v___x_2519_ = lean_string_dec_eq(v_fst_2515_, v___x_2518_);
if (v___x_2519_ == 0)
{
lean_object* v___x_2520_; uint8_t v___x_2521_; 
v___x_2520_ = ((lean_object*)(lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___closed__1));
v___x_2521_ = lean_string_dec_eq(v_fst_2515_, v___x_2520_);
if (v___x_2521_ == 0)
{
uint8_t v___x_2522_; 
v___x_2522_ = lean_string_dec_eq(v_fst_2516_, v_fst_2505_);
if (v___x_2522_ == 0)
{
lean_object* v___x_2524_; 
if (v_isShared_2514_ == 0)
{
lean_ctor_set(v___x_2513_, 1, v_a_2507_);
v___x_2524_ = v___x_2513_;
goto v_reusejp_2523_;
}
else
{
lean_object* v_reuseFailAlloc_2526_; 
v_reuseFailAlloc_2526_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2526_, 0, v_head_2509_);
lean_ctor_set(v_reuseFailAlloc_2526_, 1, v_a_2507_);
v___x_2524_ = v_reuseFailAlloc_2526_;
goto v_reusejp_2523_;
}
v_reusejp_2523_:
{
v_a_2506_ = v_tail_2511_;
v_a_2507_ = v___x_2524_;
goto _start;
}
}
else
{
lean_del_object(v___x_2513_);
lean_dec(v_head_2509_);
v_a_2506_ = v_tail_2511_;
goto _start;
}
}
else
{
lean_del_object(v___x_2513_);
lean_dec(v_head_2509_);
v_a_2506_ = v_tail_2511_;
goto _start;
}
}
else
{
lean_del_object(v___x_2513_);
lean_dec(v_head_2509_);
v_a_2506_ = v_tail_2511_;
goto _start;
}
}
else
{
lean_del_object(v___x_2513_);
lean_dec(v_head_2509_);
v_a_2506_ = v_tail_2511_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___boxed(lean_object* v_fst_2533_, lean_object* v_fst_2534_, lean_object* v_a_2535_, lean_object* v_a_2536_){
_start:
{
lean_object* v_res_2537_; 
v_res_2537_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1(v_fst_2533_, v_fst_2534_, v_a_2535_, v_a_2536_);
lean_dec_ref(v_fst_2534_);
lean_dec_ref(v_fst_2533_);
return v_res_2537_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4(lean_object* v_st_2538_, lean_object* v___x_2539_, lean_object* v_a_2540_, lean_object* v_a_2541_){
_start:
{
if (lean_obj_tag(v_a_2540_) == 0)
{
lean_object* v___x_2542_; 
lean_dec(v___x_2539_);
lean_dec_ref(v_st_2538_);
v___x_2542_ = lean_array_to_list(v_a_2541_);
return v___x_2542_;
}
else
{
lean_object* v_head_2543_; lean_object* v_snd_2544_; lean_object* v_tail_2545_; lean_object* v_fst_2546_; lean_object* v_fst_2547_; lean_object* v_copies_2548_; lean_object* v___x_2549_; lean_object* v___x_2550_; lean_object* v___x_2551_; lean_object* v___x_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; 
v_head_2543_ = lean_ctor_get(v_a_2540_, 0);
v_snd_2544_ = lean_ctor_get(v_head_2543_, 1);
v_tail_2545_ = lean_ctor_get(v_a_2540_, 1);
v_fst_2546_ = lean_ctor_get(v_head_2543_, 0);
v_fst_2547_ = lean_ctor_get(v_snd_2544_, 0);
v_copies_2548_ = lean_ctor_get(v_st_2538_, 9);
lean_inc(v_copies_2548_);
lean_inc(v___x_2539_);
v___x_2549_ = l_List_appendTR___redArg(v___x_2539_, v_copies_2548_);
v___x_2550_ = lean_box(0);
v___x_2551_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1(v_fst_2546_, v_fst_2547_, v___x_2549_, v___x_2550_);
v___x_2552_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc_ref(v_st_2538_);
v___x_2553_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2(v_fst_2547_, v_st_2538_, v_fst_2546_, v___x_2551_, v___x_2552_);
v___x_2554_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_2541_, v___x_2553_);
v_a_2540_ = v_tail_2545_;
v_a_2541_ = v___x_2554_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4___boxed(lean_object* v_st_2556_, lean_object* v___x_2557_, lean_object* v_a_2558_, lean_object* v_a_2559_){
_start:
{
lean_object* v_res_2560_; 
v_res_2560_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4(v_st_2556_, v___x_2557_, v_a_2558_, v_a_2559_);
lean_dec(v_a_2558_);
return v_res_2560_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_dynStores(lean_object* v_holders_2561_, lean_object* v_st_2562_){
_start:
{
lean_object* v_places_2563_; lean_object* v___x_2564_; lean_object* v_muts_2565_; lean_object* v___x_2566_; lean_object* v___x_2567_; 
v_places_2563_ = lean_ctor_get(v_st_2562_, 6);
lean_inc_n(v_places_2563_, 2);
v___x_2564_ = lean_box(0);
v_muts_2565_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3(v_st_2562_, v_holders_2561_, v_places_2563_, v___x_2564_);
v___x_2566_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v___x_2567_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4(v_st_2562_, v_places_2563_, v_muts_2565_, v___x_2566_);
lean_dec(v_muts_2565_);
return v___x_2567_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_dynStores___boxed(lean_object* v_holders_2568_, lean_object* v_st_2569_){
_start:
{
lean_object* v_res_2570_; 
v_res_2570_ = lp_honk_x2dproof_Honk_Verify_dynStores(v_holders_2568_, v_st_2569_);
lean_dec(v_holders_2568_);
return v_res_2570_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_storeHeld_match__1_splitter___redArg(lean_object* v_l_2571_, lean_object* v_h__1_2572_, lean_object* v_h__2_2573_){
_start:
{
if (lean_obj_tag(v_l_2571_) == 0)
{
lean_object* v___x_2574_; lean_object* v___x_2575_; 
lean_dec(v_h__2_2573_);
v___x_2574_ = lean_box(0);
v___x_2575_ = lean_apply_1(v_h__1_2572_, v___x_2574_);
return v___x_2575_;
}
else
{
lean_object* v_val_2576_; lean_object* v___x_2577_; 
lean_dec(v_h__1_2572_);
v_val_2576_ = lean_ctor_get(v_l_2571_, 0);
lean_inc(v_val_2576_);
lean_dec_ref_known(v_l_2571_, 1);
v___x_2577_ = lean_apply_1(v_h__2_2573_, v_val_2576_);
return v___x_2577_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_storeHeld_match__1_splitter(lean_object* v_motive_2578_, lean_object* v_l_2579_, lean_object* v_h__1_2580_, lean_object* v_h__2_2581_){
_start:
{
if (lean_obj_tag(v_l_2579_) == 0)
{
lean_object* v___x_2582_; lean_object* v___x_2583_; 
lean_dec(v_h__2_2581_);
v___x_2582_ = lean_box(0);
v___x_2583_ = lean_apply_1(v_h__1_2580_, v___x_2582_);
return v___x_2583_;
}
else
{
lean_object* v_val_2584_; lean_object* v___x_2585_; 
lean_dec(v_h__1_2580_);
v_val_2584_ = lean_ctor_get(v_l_2579_, 0);
lean_inc(v_val_2584_);
lean_dec_ref_known(v_l_2579_, 1);
v___x_2585_ = lean_apply_1(v_h__2_2581_, v_val_2584_);
return v___x_2585_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0(lean_object* v_fid_2586_, lean_object* v_st_2587_, lean_object* v_a_2588_, lean_object* v_a_2589_){
_start:
{
if (lean_obj_tag(v_a_2588_) == 0)
{
lean_object* v___x_2590_; 
lean_dec_ref(v_st_2587_);
v___x_2590_ = l_List_reverse___redArg(v_a_2589_);
return v___x_2590_;
}
else
{
lean_object* v_head_2591_; lean_object* v_tail_2592_; lean_object* v___x_2594_; uint8_t v_isShared_2595_; uint8_t v_isSharedCheck_2605_; 
v_head_2591_ = lean_ctor_get(v_a_2588_, 0);
v_tail_2592_ = lean_ctor_get(v_a_2588_, 1);
v_isSharedCheck_2605_ = !lean_is_exclusive(v_a_2588_);
if (v_isSharedCheck_2605_ == 0)
{
v___x_2594_ = v_a_2588_;
v_isShared_2595_ = v_isSharedCheck_2605_;
goto v_resetjp_2593_;
}
else
{
lean_inc(v_tail_2592_);
lean_inc(v_head_2591_);
lean_dec(v_a_2588_);
v___x_2594_ = lean_box(0);
v_isShared_2595_ = v_isSharedCheck_2605_;
goto v_resetjp_2593_;
}
v_resetjp_2593_:
{
lean_object* v_fid_2596_; uint8_t v___x_2597_; 
v_fid_2596_ = lean_ctor_get(v_head_2591_, 0);
v___x_2597_ = lean_string_dec_eq(v_fid_2596_, v_fid_2586_);
if (v___x_2597_ == 0)
{
lean_del_object(v___x_2594_);
lean_dec(v_head_2591_);
v_a_2588_ = v_tail_2592_;
goto _start;
}
else
{
uint8_t v___x_2599_; 
lean_inc(v_head_2591_);
lean_inc_ref(v_st_2587_);
v___x_2599_ = lp_honk_x2dproof_Honk_Verify_storeHeld(v_st_2587_, v_head_2591_);
if (v___x_2599_ == 0)
{
lean_object* v___x_2601_; 
if (v_isShared_2595_ == 0)
{
lean_ctor_set(v___x_2594_, 1, v_a_2589_);
v___x_2601_ = v___x_2594_;
goto v_reusejp_2600_;
}
else
{
lean_object* v_reuseFailAlloc_2603_; 
v_reuseFailAlloc_2603_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2603_, 0, v_head_2591_);
lean_ctor_set(v_reuseFailAlloc_2603_, 1, v_a_2589_);
v___x_2601_ = v_reuseFailAlloc_2603_;
goto v_reusejp_2600_;
}
v_reusejp_2600_:
{
v_a_2588_ = v_tail_2592_;
v_a_2589_ = v___x_2601_;
goto _start;
}
}
else
{
lean_del_object(v___x_2594_);
lean_dec(v_head_2591_);
v_a_2588_ = v_tail_2592_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0___boxed(lean_object* v_fid_2606_, lean_object* v_st_2607_, lean_object* v_a_2608_, lean_object* v_a_2609_){
_start:
{
lean_object* v_res_2610_; 
v_res_2610_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0(v_fid_2606_, v_st_2607_, v_a_2608_, v_a_2609_);
lean_dec_ref(v_fid_2606_);
return v_res_2610_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1(lean_object* v_st_2613_, lean_object* v_a_2614_, lean_object* v_a_2615_){
_start:
{
if (lean_obj_tag(v_a_2614_) == 0)
{
lean_object* v___x_2616_; 
lean_dec_ref(v_st_2613_);
v___x_2616_ = l_List_reverse___redArg(v_a_2615_);
return v___x_2616_;
}
else
{
lean_object* v_head_2617_; lean_object* v_tail_2618_; lean_object* v___x_2620_; uint8_t v_isShared_2621_; uint8_t v_isSharedCheck_2637_; 
v_head_2617_ = lean_ctor_get(v_a_2614_, 0);
v_tail_2618_ = lean_ctor_get(v_a_2614_, 1);
v_isSharedCheck_2637_ = !lean_is_exclusive(v_a_2614_);
if (v_isSharedCheck_2637_ == 0)
{
v___x_2620_ = v_a_2614_;
v_isShared_2621_ = v_isSharedCheck_2637_;
goto v_resetjp_2619_;
}
else
{
lean_inc(v_tail_2618_);
lean_inc(v_head_2617_);
lean_dec(v_a_2614_);
v___x_2620_ = lean_box(0);
v_isShared_2621_ = v_isSharedCheck_2637_;
goto v_resetjp_2619_;
}
v_resetjp_2619_:
{
lean_object* v_pos_2622_; lean_object* v_into_2623_; lean_object* v_src_2624_; lean_object* v___x_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v___x_2628_; lean_object* v___x_2629_; lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v___x_2632_; lean_object* v___x_2634_; 
v_pos_2622_ = lean_ctor_get(v_st_2613_, 2);
v_into_2623_ = lean_ctor_get(v_head_2617_, 1);
lean_inc_ref(v_into_2623_);
v_src_2624_ = lean_ctor_get(v_head_2617_, 2);
lean_inc_ref(v_src_2624_);
lean_dec(v_head_2617_);
v___x_2625_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1___closed__0));
lean_inc_ref(v_pos_2622_);
v___x_2626_ = lean_string_append(v_pos_2622_, v___x_2625_);
v___x_2627_ = lean_string_append(v___x_2626_, v_src_2624_);
lean_dec_ref(v_src_2624_);
v___x_2628_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1___closed__1));
v___x_2629_ = lean_string_append(v___x_2627_, v___x_2628_);
v___x_2630_ = lean_string_append(v___x_2629_, v_into_2623_);
lean_dec_ref(v_into_2623_);
v___x_2631_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__2));
v___x_2632_ = lean_string_append(v___x_2630_, v___x_2631_);
if (v_isShared_2621_ == 0)
{
lean_ctor_set(v___x_2620_, 1, v_a_2615_);
lean_ctor_set(v___x_2620_, 0, v___x_2632_);
v___x_2634_ = v___x_2620_;
goto v_reusejp_2633_;
}
else
{
lean_object* v_reuseFailAlloc_2636_; 
v_reuseFailAlloc_2636_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2636_, 0, v___x_2632_);
lean_ctor_set(v_reuseFailAlloc_2636_, 1, v_a_2615_);
v___x_2634_ = v_reuseFailAlloc_2636_;
goto v_reusejp_2633_;
}
v_reusejp_2633_:
{
v_a_2614_ = v_tail_2618_;
v_a_2615_ = v___x_2634_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesMatch(lean_object* v_stores_2638_, lean_object* v_st_2639_, lean_object* v_fid_2640_){
_start:
{
lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; 
v___x_2641_ = lean_box(0);
lean_inc_ref(v_st_2639_);
v___x_2642_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0(v_fid_2640_, v_st_2639_, v_stores_2638_, v___x_2641_);
v___x_2643_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1(v_st_2639_, v___x_2642_, v___x_2641_);
return v___x_2643_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesMatch___boxed(lean_object* v_stores_2644_, lean_object* v_st_2645_, lean_object* v_fid_2646_){
_start:
{
lean_object* v_res_2647_; 
v_res_2647_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v_stores_2644_, v_st_2645_, v_fid_2646_);
lean_dec_ref(v_fid_2646_);
return v_res_2647_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3(lean_object* v_fst_2648_, lean_object* v_snd_2649_, lean_object* v_x_2650_){
_start:
{
if (lean_obj_tag(v_x_2650_) == 0)
{
uint8_t v___x_2651_; 
v___x_2651_ = 0;
return v___x_2651_;
}
else
{
lean_object* v_head_2652_; lean_object* v_tail_2653_; lean_object* v_fst_2654_; lean_object* v_snd_2655_; uint8_t v___x_2656_; 
v_head_2652_ = lean_ctor_get(v_x_2650_, 0);
v_tail_2653_ = lean_ctor_get(v_x_2650_, 1);
v_fst_2654_ = lean_ctor_get(v_head_2652_, 0);
v_snd_2655_ = lean_ctor_get(v_head_2652_, 1);
v___x_2656_ = lean_string_dec_eq(v_fst_2654_, v_fst_2648_);
if (v___x_2656_ == 0)
{
v_x_2650_ = v_tail_2653_;
goto _start;
}
else
{
uint8_t v___x_2658_; 
v___x_2658_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v_snd_2655_, v_snd_2649_);
if (v___x_2658_ == 0)
{
v_x_2650_ = v_tail_2653_;
goto _start;
}
else
{
return v___x_2658_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3___boxed(lean_object* v_fst_2660_, lean_object* v_snd_2661_, lean_object* v_x_2662_){
_start:
{
uint8_t v_res_2663_; lean_object* v_r_2664_; 
v_res_2663_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3(v_fst_2660_, v_snd_2661_, v_x_2662_);
lean_dec(v_x_2662_);
lean_dec(v_snd_2661_);
lean_dec_ref(v_fst_2660_);
v_r_2664_ = lean_box(v_res_2663_);
return v_r_2664_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(lean_object* v_site_2665_, lean_object* v_x_2666_){
_start:
{
if (lean_obj_tag(v_x_2666_) == 0)
{
uint8_t v___x_2667_; 
v___x_2667_ = 1;
return v___x_2667_;
}
else
{
lean_object* v_head_2668_; lean_object* v_tail_2669_; lean_object* v_fst_2670_; lean_object* v_snd_2671_; uint8_t v___x_2672_; 
v_head_2668_ = lean_ctor_get(v_x_2666_, 0);
v_tail_2669_ = lean_ctor_get(v_x_2666_, 1);
v_fst_2670_ = lean_ctor_get(v_head_2668_, 0);
v_snd_2671_ = lean_ctor_get(v_head_2668_, 1);
v___x_2672_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3(v_fst_2670_, v_snd_2671_, v_site_2665_);
if (v___x_2672_ == 0)
{
return v___x_2672_;
}
else
{
v_x_2666_ = v_tail_2669_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4___boxed(lean_object* v_site_2674_, lean_object* v_x_2675_){
_start:
{
uint8_t v_res_2676_; lean_object* v_r_2677_; 
v_res_2676_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(v_site_2674_, v_x_2675_);
lean_dec(v_x_2675_);
lean_dec(v_site_2674_);
v_r_2677_ = lean_box(v_res_2676_);
return v_r_2677_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1(lean_object* v_x_2678_){
_start:
{
if (lean_obj_tag(v_x_2678_) == 0)
{
uint8_t v___x_2679_; 
v___x_2679_ = 0;
return v___x_2679_;
}
else
{
lean_object* v_head_2680_; lean_object* v_tail_2681_; lean_object* v___x_2682_; uint8_t v___x_2683_; 
v_head_2680_ = lean_ctor_get(v_x_2678_, 0);
v_tail_2681_ = lean_ctor_get(v_x_2678_, 1);
v___x_2682_ = lean_box(0);
v___x_2683_ = lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0(v_head_2680_, v___x_2682_);
if (v___x_2683_ == 0)
{
v_x_2678_ = v_tail_2681_;
goto _start;
}
else
{
return v___x_2683_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1___boxed(lean_object* v_x_2685_){
_start:
{
uint8_t v_res_2686_; lean_object* v_r_2687_; 
v_res_2686_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1(v_x_2685_);
lean_dec(v_x_2685_);
v_r_2687_ = lean_box(v_res_2686_);
return v_r_2687_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2(lean_object* v_val_2692_, lean_object* v_st_2693_, lean_object* v_a_2694_, lean_object* v_a_2695_){
_start:
{
if (lean_obj_tag(v_a_2694_) == 0)
{
lean_object* v___x_2696_; 
lean_dec_ref(v_st_2693_);
v___x_2696_ = lean_array_to_list(v_a_2695_);
return v___x_2696_;
}
else
{
lean_object* v_head_2697_; lean_object* v_tail_2698_; lean_object* v_val_2700_; lean_object* v_fst_2703_; lean_object* v_snd_2704_; lean_object* v___x_2705_; 
v_head_2697_ = lean_ctor_get(v_a_2694_, 0);
v_tail_2698_ = lean_ctor_get(v_a_2694_, 1);
v_fst_2703_ = lean_ctor_get(v_head_2697_, 0);
v_snd_2704_ = lean_ctor_get(v_head_2697_, 1);
v___x_2705_ = lp_honk_x2dproof_Honk_Verify_writesOf(v_val_2692_, v_fst_2703_);
if (lean_obj_tag(v___x_2705_) == 0)
{
uint8_t v___x_2706_; 
v___x_2706_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1(v_snd_2704_);
if (v___x_2706_ == 0)
{
lean_object* v_pos_2707_; lean_object* v_header_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; lean_object* v___x_2713_; lean_object* v___x_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; 
v_pos_2707_ = lean_ctor_get(v_st_2693_, 2);
v_header_2708_ = lean_ctor_get(v_val_2692_, 1);
v___x_2709_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__0));
lean_inc_ref(v_pos_2707_);
v___x_2710_ = lean_string_append(v_pos_2707_, v___x_2709_);
v___x_2711_ = lean_string_append(v___x_2710_, v_fst_2703_);
v___x_2712_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__1));
v___x_2713_ = lean_string_append(v___x_2711_, v___x_2712_);
v___x_2714_ = lean_string_append(v___x_2713_, v_header_2708_);
v___x_2715_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__2));
v___x_2716_ = lean_string_append(v___x_2714_, v___x_2715_);
v_val_2700_ = v___x_2716_;
goto v___jp_2699_;
}
else
{
v_a_2694_ = v_tail_2698_;
goto _start;
}
}
else
{
lean_object* v_val_2718_; uint8_t v___x_2719_; 
v_val_2718_ = lean_ctor_get(v___x_2705_, 0);
lean_inc(v_val_2718_);
lean_dec_ref_known(v___x_2705_, 1);
v___x_2719_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_writesLinked_spec__1(v_snd_2704_, v_val_2718_);
lean_dec(v_val_2718_);
if (v___x_2719_ == 0)
{
lean_object* v_pos_2720_; lean_object* v_header_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; lean_object* v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v___x_2727_; lean_object* v___x_2728_; lean_object* v___x_2729_; 
v_pos_2720_ = lean_ctor_get(v_st_2693_, 2);
v_header_2721_ = lean_ctor_get(v_val_2692_, 1);
v___x_2722_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__0));
lean_inc_ref(v_pos_2720_);
v___x_2723_ = lean_string_append(v_pos_2720_, v___x_2722_);
v___x_2724_ = lean_string_append(v___x_2723_, v_fst_2703_);
v___x_2725_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__1));
v___x_2726_ = lean_string_append(v___x_2724_, v___x_2725_);
v___x_2727_ = lean_string_append(v___x_2726_, v_header_2721_);
v___x_2728_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__3));
v___x_2729_ = lean_string_append(v___x_2727_, v___x_2728_);
v_val_2700_ = v___x_2729_;
goto v___jp_2699_;
}
else
{
v_a_2694_ = v_tail_2698_;
goto _start;
}
}
v___jp_2699_:
{
lean_object* v___x_2701_; 
v___x_2701_ = lean_array_push(v_a_2695_, v_val_2700_);
v_a_2694_ = v_tail_2698_;
v_a_2695_ = v___x_2701_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___boxed(lean_object* v_val_2731_, lean_object* v_st_2732_, lean_object* v_a_2733_, lean_object* v_a_2734_){
_start:
{
lean_object* v_res_2735_; 
v_res_2735_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2(v_val_2731_, v_st_2732_, v_a_2733_, v_a_2734_);
lean_dec(v_a_2733_);
lean_dec_ref(v_val_2731_);
return v_res_2735_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4(lean_object* v_fid_2736_, lean_object* v_x_2737_){
_start:
{
if (lean_obj_tag(v_x_2737_) == 0)
{
lean_object* v___x_2738_; 
v___x_2738_ = lean_box(0);
return v___x_2738_;
}
else
{
lean_object* v_head_2739_; lean_object* v_tail_2740_; lean_object* v_fst_2741_; uint8_t v___x_2742_; 
v_head_2739_ = lean_ctor_get(v_x_2737_, 0);
v_tail_2740_ = lean_ctor_get(v_x_2737_, 1);
v_fst_2741_ = lean_ctor_get(v_head_2739_, 0);
v___x_2742_ = lean_string_dec_eq(v_fst_2741_, v_fid_2736_);
if (v___x_2742_ == 0)
{
v_x_2737_ = v_tail_2740_;
goto _start;
}
else
{
lean_object* v___x_2744_; 
lean_inc(v_head_2739_);
v___x_2744_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2744_, 0, v_head_2739_);
return v___x_2744_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4___boxed(lean_object* v_fid_2745_, lean_object* v_x_2746_){
_start:
{
lean_object* v_res_2747_; 
v_res_2747_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4(v_fid_2745_, v_x_2746_);
lean_dec(v_x_2746_);
lean_dec_ref(v_fid_2745_);
return v_res_2747_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0(lean_object* v_fid_2748_, lean_object* v_x_2749_){
_start:
{
if (lean_obj_tag(v_x_2749_) == 0)
{
lean_object* v___x_2750_; 
v___x_2750_ = lean_box(0);
return v___x_2750_;
}
else
{
lean_object* v_head_2751_; lean_object* v_tail_2752_; lean_object* v_id_2753_; uint8_t v___x_2754_; 
v_head_2751_ = lean_ctor_get(v_x_2749_, 0);
v_tail_2752_ = lean_ctor_get(v_x_2749_, 1);
v_id_2753_ = lean_ctor_get(v_head_2751_, 0);
v___x_2754_ = lean_string_dec_eq(v_id_2753_, v_fid_2748_);
if (v___x_2754_ == 0)
{
v_x_2749_ = v_tail_2752_;
goto _start;
}
else
{
lean_object* v___x_2756_; 
lean_inc(v_head_2751_);
v___x_2756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2756_, 0, v_head_2751_);
return v___x_2756_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0___boxed(lean_object* v_fid_2757_, lean_object* v_x_2758_){
_start:
{
lean_object* v_res_2759_; 
v_res_2759_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0(v_fid_2757_, v_x_2758_);
lean_dec(v_x_2758_);
lean_dec_ref(v_fid_2757_);
return v_res_2759_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_linkTo(lean_object* v_fns_2765_, lean_object* v_facts_2766_, lean_object* v_st_2767_, lean_object* v_fid_2768_){
_start:
{
lean_object* v___x_2769_; 
v___x_2769_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0(v_fid_2768_, v_fns_2765_);
if (lean_obj_tag(v___x_2769_) == 0)
{
lean_object* v_externs_2770_; uint8_t v___x_2771_; 
v_externs_2770_ = lean_ctor_get(v_facts_2766_, 5);
v___x_2771_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_fid_2768_, v_externs_2770_);
if (v___x_2771_ == 0)
{
lean_object* v_pos_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; lean_object* v___x_2779_; 
v_pos_2772_ = lean_ctor_get(v_st_2767_, 2);
lean_inc_ref(v_pos_2772_);
lean_dec_ref(v_st_2767_);
v___x_2773_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__0));
v___x_2774_ = lean_string_append(v_pos_2772_, v___x_2773_);
v___x_2775_ = lean_string_append(v___x_2774_, v_fid_2768_);
v___x_2776_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__1));
v___x_2777_ = lean_string_append(v___x_2775_, v___x_2776_);
v___x_2778_ = lean_box(0);
v___x_2779_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2779_, 0, v___x_2777_);
lean_ctor_set(v___x_2779_, 1, v___x_2778_);
return v___x_2779_;
}
else
{
lean_object* v___x_2780_; 
lean_dec_ref(v_st_2767_);
v___x_2780_ = lean_box(0);
return v___x_2780_;
}
}
else
{
lean_object* v_val_2781_; lean_object* v_pos_2782_; lean_object* v_argws_2783_; lean_object* v_srcs_2784_; lean_object* v_srcs_2785_; lean_object* v___x_2786_; lean_object* v_ws_2787_; lean_object* v___y_2789_; lean_object* v___x_2815_; 
v_val_2781_ = lean_ctor_get(v___x_2769_, 0);
lean_inc(v_val_2781_);
lean_dec_ref_known(v___x_2769_, 1);
v_pos_2782_ = lean_ctor_get(v_st_2767_, 2);
lean_inc_ref(v_pos_2782_);
v_argws_2783_ = lean_ctor_get(v_st_2767_, 3);
lean_inc(v_argws_2783_);
v_srcs_2784_ = lean_ctor_get(v_st_2767_, 4);
lean_inc(v_srcs_2784_);
v_srcs_2785_ = lean_ctor_get(v_facts_2766_, 4);
v___x_2786_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v_ws_2787_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2(v_val_2781_, v_st_2767_, v_argws_2783_, v___x_2786_);
lean_dec(v_argws_2783_);
v___x_2815_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4(v_fid_2768_, v_srcs_2785_);
if (lean_obj_tag(v___x_2815_) == 0)
{
lean_object* v___x_2816_; 
v___x_2816_ = lean_box(0);
v___y_2789_ = v___x_2816_;
goto v___jp_2788_;
}
else
{
lean_object* v_val_2817_; lean_object* v_snd_2818_; 
v_val_2817_ = lean_ctor_get(v___x_2815_, 0);
lean_inc(v_val_2817_);
lean_dec_ref_known(v___x_2815_, 1);
v_snd_2818_ = lean_ctor_get(v_val_2817_, 1);
lean_inc(v_snd_2818_);
lean_dec(v_val_2817_);
v___y_2789_ = v_snd_2818_;
goto v___jp_2788_;
}
v___jp_2788_:
{
if (lean_obj_tag(v_srcs_2784_) == 0)
{
uint8_t v___x_2790_; 
v___x_2790_ = l_List_isEmpty___redArg(v___y_2789_);
lean_dec(v___y_2789_);
if (v___x_2790_ == 0)
{
lean_object* v_header_2791_; lean_object* v___x_2792_; lean_object* v___x_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; lean_object* v___x_2799_; 
v_header_2791_ = lean_ctor_get(v_val_2781_, 1);
lean_inc_ref(v_header_2791_);
lean_dec(v_val_2781_);
v___x_2792_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__2));
v___x_2793_ = lean_string_append(v_pos_2782_, v___x_2792_);
v___x_2794_ = lean_string_append(v___x_2793_, v_header_2791_);
lean_dec_ref(v_header_2791_);
v___x_2795_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__3));
v___x_2796_ = lean_string_append(v___x_2794_, v___x_2795_);
v___x_2797_ = lean_box(0);
v___x_2798_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2798_, 0, v___x_2796_);
lean_ctor_set(v___x_2798_, 1, v___x_2797_);
v___x_2799_ = l_List_appendTR___redArg(v_ws_2787_, v___x_2798_);
return v___x_2799_;
}
else
{
lean_object* v___x_2800_; lean_object* v___x_2801_; 
lean_dec_ref(v_pos_2782_);
lean_dec(v_val_2781_);
v___x_2800_ = lean_box(0);
v___x_2801_ = l_List_appendTR___redArg(v_ws_2787_, v___x_2800_);
return v___x_2801_;
}
}
else
{
lean_object* v_val_2802_; uint8_t v___x_2803_; 
v_val_2802_ = lean_ctor_get(v_srcs_2784_, 0);
lean_inc(v_val_2802_);
lean_dec_ref_known(v_srcs_2784_, 1);
v___x_2803_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(v_val_2802_, v___y_2789_);
lean_dec(v___y_2789_);
lean_dec(v_val_2802_);
if (v___x_2803_ == 0)
{
lean_object* v_header_2804_; lean_object* v___x_2805_; lean_object* v___x_2806_; lean_object* v___x_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; lean_object* v___x_2810_; lean_object* v___x_2811_; lean_object* v___x_2812_; 
v_header_2804_ = lean_ctor_get(v_val_2781_, 1);
lean_inc_ref(v_header_2804_);
lean_dec(v_val_2781_);
v___x_2805_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__2));
v___x_2806_ = lean_string_append(v_pos_2782_, v___x_2805_);
v___x_2807_ = lean_string_append(v___x_2806_, v_header_2804_);
lean_dec_ref(v_header_2804_);
v___x_2808_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__4));
v___x_2809_ = lean_string_append(v___x_2807_, v___x_2808_);
v___x_2810_ = lean_box(0);
v___x_2811_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2811_, 0, v___x_2809_);
lean_ctor_set(v___x_2811_, 1, v___x_2810_);
v___x_2812_ = l_List_appendTR___redArg(v_ws_2787_, v___x_2811_);
return v___x_2812_;
}
else
{
lean_object* v___x_2813_; lean_object* v___x_2814_; 
lean_dec_ref(v_pos_2782_);
lean_dec(v_val_2781_);
v___x_2813_ = lean_box(0);
v___x_2814_ = l_List_appendTR___redArg(v_ws_2787_, v___x_2813_);
return v___x_2814_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_linkTo___boxed(lean_object* v_fns_2819_, lean_object* v_facts_2820_, lean_object* v_st_2821_, lean_object* v_fid_2822_){
_start:
{
lean_object* v_res_2823_; 
v_res_2823_ = lp_honk_x2dproof_Honk_Verify_linkTo(v_fns_2819_, v_facts_2820_, v_st_2821_, v_fid_2822_);
lean_dec_ref(v_fid_2822_);
lean_dec_ref(v_facts_2820_);
lean_dec(v_fns_2819_);
return v_res_2823_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3(lean_object* v_callee_2824_, lean_object* v_site_2825_){
_start:
{
uint8_t v___x_2826_; 
v___x_2826_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(v_site_2825_, v_callee_2824_);
return v___x_2826_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3___boxed(lean_object* v_callee_2827_, lean_object* v_site_2828_){
_start:
{
uint8_t v_res_2829_; lean_object* v_r_2830_; 
v_res_2829_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3(v_callee_2827_, v_site_2828_);
lean_dec(v_site_2828_);
lean_dec(v_callee_2827_);
v_r_2830_ = lean_box(v_res_2829_);
return v_r_2830_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(lean_object* v___x_2831_, lean_object* v_a_2832_, lean_object* v_a_2833_){
_start:
{
if (lean_obj_tag(v_a_2832_) == 0)
{
lean_object* v___x_2834_; 
v___x_2834_ = l_List_reverse___redArg(v_a_2833_);
return v___x_2834_;
}
else
{
lean_object* v_head_2835_; lean_object* v_tail_2836_; lean_object* v___x_2838_; uint8_t v_isShared_2839_; uint8_t v_isSharedCheck_2847_; 
v_head_2835_ = lean_ctor_get(v_a_2832_, 0);
v_tail_2836_ = lean_ctor_get(v_a_2832_, 1);
v_isSharedCheck_2847_ = !lean_is_exclusive(v_a_2832_);
if (v_isSharedCheck_2847_ == 0)
{
v___x_2838_ = v_a_2832_;
v_isShared_2839_ = v_isSharedCheck_2847_;
goto v_resetjp_2837_;
}
else
{
lean_inc(v_tail_2836_);
lean_inc(v_head_2835_);
lean_dec(v_a_2832_);
v___x_2838_ = lean_box(0);
v_isShared_2839_ = v_isSharedCheck_2847_;
goto v_resetjp_2837_;
}
v_resetjp_2837_:
{
lean_object* v_fst_2840_; uint8_t v___x_2841_; 
v_fst_2840_ = lean_ctor_get(v_head_2835_, 0);
v___x_2841_ = lean_string_dec_eq(v_fst_2840_, v___x_2831_);
if (v___x_2841_ == 0)
{
lean_del_object(v___x_2838_);
lean_dec(v_head_2835_);
v_a_2832_ = v_tail_2836_;
goto _start;
}
else
{
lean_object* v___x_2844_; 
if (v_isShared_2839_ == 0)
{
lean_ctor_set(v___x_2838_, 1, v_a_2833_);
v___x_2844_ = v___x_2838_;
goto v_reusejp_2843_;
}
else
{
lean_object* v_reuseFailAlloc_2846_; 
v_reuseFailAlloc_2846_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2846_, 0, v_head_2835_);
lean_ctor_set(v_reuseFailAlloc_2846_, 1, v_a_2833_);
v___x_2844_ = v_reuseFailAlloc_2846_;
goto v_reusejp_2843_;
}
v_reusejp_2843_:
{
v_a_2832_ = v_tail_2836_;
v_a_2833_ = v___x_2844_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1___boxed(lean_object* v___x_2848_, lean_object* v_a_2849_, lean_object* v_a_2850_){
_start:
{
lean_object* v_res_2851_; 
v_res_2851_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v___x_2848_, v_a_2849_, v_a_2850_);
lean_dec_ref(v___x_2848_);
return v_res_2851_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(lean_object* v_fns_2852_, lean_object* v_facts_2853_, lean_object* v_st_2854_, lean_object* v_stores_2855_, lean_object* v_a_2856_, lean_object* v_a_2857_){
_start:
{
if (lean_obj_tag(v_a_2856_) == 0)
{
lean_object* v___x_2858_; 
lean_dec(v_stores_2855_);
lean_dec_ref(v_st_2854_);
v___x_2858_ = lean_array_to_list(v_a_2857_);
return v___x_2858_;
}
else
{
lean_object* v_head_2859_; lean_object* v_tail_2860_; lean_object* v_snd_2861_; lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; 
v_head_2859_ = lean_ctor_get(v_a_2856_, 0);
v_tail_2860_ = lean_ctor_get(v_a_2856_, 1);
v_snd_2861_ = lean_ctor_get(v_head_2859_, 1);
lean_inc_ref_n(v_st_2854_, 2);
v___x_2862_ = lp_honk_x2dproof_Honk_Verify_linkTo(v_fns_2852_, v_facts_2853_, v_st_2854_, v_snd_2861_);
lean_inc(v_stores_2855_);
v___x_2863_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v_stores_2855_, v_st_2854_, v_snd_2861_);
v___x_2864_ = l_List_appendTR___redArg(v___x_2862_, v___x_2863_);
v___x_2865_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_2857_, v___x_2864_);
v_a_2856_ = v_tail_2860_;
v_a_2857_ = v___x_2865_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2___boxed(lean_object* v_fns_2867_, lean_object* v_facts_2868_, lean_object* v_st_2869_, lean_object* v_stores_2870_, lean_object* v_a_2871_, lean_object* v_a_2872_){
_start:
{
lean_object* v_res_2873_; 
v_res_2873_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fns_2867_, v_facts_2868_, v_st_2869_, v_stores_2870_, v_a_2871_, v_a_2872_);
lean_dec(v_a_2871_);
lean_dec_ref(v_facts_2868_);
lean_dec(v_fns_2867_);
return v_res_2873_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(lean_object* v_i_2874_, lean_object* v_x_2875_){
_start:
{
if (lean_obj_tag(v_x_2875_) == 0)
{
uint8_t v___x_2876_; 
v___x_2876_ = 0;
return v___x_2876_;
}
else
{
lean_object* v_head_2877_; lean_object* v_tail_2878_; lean_object* v_fst_2879_; uint8_t v___x_2880_; 
v_head_2877_ = lean_ctor_get(v_x_2875_, 0);
v_tail_2878_ = lean_ctor_get(v_x_2875_, 1);
v_fst_2879_ = lean_ctor_get(v_head_2877_, 0);
v___x_2880_ = lean_string_dec_eq(v_fst_2879_, v_i_2874_);
if (v___x_2880_ == 0)
{
v_x_2875_ = v_tail_2878_;
goto _start;
}
else
{
return v___x_2880_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3___boxed(lean_object* v_i_2882_, lean_object* v_x_2883_){
_start:
{
uint8_t v_res_2884_; lean_object* v_r_2885_; 
v_res_2884_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(v_i_2882_, v_x_2883_);
lean_dec(v_x_2883_);
lean_dec_ref(v_i_2882_);
v_r_2885_ = lean_box(v_res_2884_);
return v_r_2885_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(lean_object* v_val_2888_, lean_object* v_st_2889_, lean_object* v_a_2890_, lean_object* v_a_2891_){
_start:
{
if (lean_obj_tag(v_a_2890_) == 0)
{
lean_object* v___x_2892_; 
lean_dec_ref(v_st_2889_);
v___x_2892_ = lean_array_to_list(v_a_2891_);
return v___x_2892_;
}
else
{
lean_object* v_head_2893_; lean_object* v_tail_2894_; uint8_t v___x_2895_; 
v_head_2893_ = lean_ctor_get(v_a_2890_, 0);
v_tail_2894_ = lean_ctor_get(v_a_2890_, 1);
v___x_2895_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(v_head_2893_, v_val_2888_);
if (v___x_2895_ == 0)
{
lean_object* v_pos_2896_; lean_object* v___x_2897_; lean_object* v___x_2898_; lean_object* v___x_2899_; lean_object* v___x_2900_; lean_object* v___x_2901_; lean_object* v___x_2902_; 
v_pos_2896_ = lean_ctor_get(v_st_2889_, 2);
v___x_2897_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__0));
lean_inc_ref(v_pos_2896_);
v___x_2898_ = lean_string_append(v_pos_2896_, v___x_2897_);
v___x_2899_ = lean_string_append(v___x_2898_, v_head_2893_);
v___x_2900_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__1));
v___x_2901_ = lean_string_append(v___x_2899_, v___x_2900_);
v___x_2902_ = lean_array_push(v_a_2891_, v___x_2901_);
v_a_2890_ = v_tail_2894_;
v_a_2891_ = v___x_2902_;
goto _start;
}
else
{
v_a_2890_ = v_tail_2894_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___boxed(lean_object* v_val_2905_, lean_object* v_st_2906_, lean_object* v_a_2907_, lean_object* v_a_2908_){
_start:
{
lean_object* v_res_2909_; 
v_res_2909_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_2905_, v_st_2906_, v_a_2907_, v_a_2908_);
lean_dec(v_a_2907_);
lean_dec(v_val_2905_);
return v_res_2909_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(lean_object* v_st_2910_, lean_object* v_a_2911_, lean_object* v_a_2912_){
_start:
{
if (lean_obj_tag(v_a_2911_) == 0)
{
lean_object* v___x_2913_; 
v___x_2913_ = l_List_reverse___redArg(v_a_2912_);
return v___x_2913_;
}
else
{
lean_object* v_head_2914_; lean_object* v_tail_2915_; lean_object* v___x_2917_; uint8_t v_isShared_2918_; uint8_t v_isSharedCheck_2925_; 
v_head_2914_ = lean_ctor_get(v_a_2911_, 0);
v_tail_2915_ = lean_ctor_get(v_a_2911_, 1);
v_isSharedCheck_2925_ = !lean_is_exclusive(v_a_2911_);
if (v_isSharedCheck_2925_ == 0)
{
v___x_2917_ = v_a_2911_;
v_isShared_2918_ = v_isSharedCheck_2925_;
goto v_resetjp_2916_;
}
else
{
lean_inc(v_tail_2915_);
lean_inc(v_head_2914_);
lean_dec(v_a_2911_);
v___x_2917_ = lean_box(0);
v_isShared_2918_ = v_isSharedCheck_2925_;
goto v_resetjp_2916_;
}
v_resetjp_2916_:
{
lean_object* v_caller_2919_; lean_object* v___x_2920_; lean_object* v___x_2922_; 
v_caller_2919_ = lean_ctor_get(v_st_2910_, 0);
lean_inc_ref(v_caller_2919_);
v___x_2920_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2920_, 0, v_caller_2919_);
lean_ctor_set(v___x_2920_, 1, v_head_2914_);
if (v_isShared_2918_ == 0)
{
lean_ctor_set(v___x_2917_, 1, v_a_2912_);
lean_ctor_set(v___x_2917_, 0, v___x_2920_);
v___x_2922_ = v___x_2917_;
goto v_reusejp_2921_;
}
else
{
lean_object* v_reuseFailAlloc_2924_; 
v_reuseFailAlloc_2924_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2924_, 0, v___x_2920_);
lean_ctor_set(v_reuseFailAlloc_2924_, 1, v_a_2912_);
v___x_2922_ = v_reuseFailAlloc_2924_;
goto v_reusejp_2921_;
}
v_reusejp_2921_:
{
v_a_2911_ = v_tail_2915_;
v_a_2912_ = v___x_2922_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0___boxed(lean_object* v_st_2926_, lean_object* v_a_2927_, lean_object* v_a_2928_){
_start:
{
lean_object* v_res_2929_; 
v_res_2929_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_st_2926_, v_a_2927_, v_a_2928_);
lean_dec_ref(v_st_2926_);
return v_res_2929_;
}
}
static lean_object* _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2(void){
_start:
{
lean_object* v___x_2932_; lean_object* v___x_2933_; 
v___x_2932_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__1));
v___x_2933_ = lean_string_utf8_byte_size(v___x_2932_);
return v___x_2933_;
}
}
static lean_object* _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4(void){
_start:
{
lean_object* v___x_2935_; lean_object* v___x_2936_; 
v___x_2935_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__3));
v___x_2936_ = lean_string_utf8_byte_size(v___x_2935_);
return v___x_2936_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5(lean_object* v_clos_2937_, lean_object* v_holders_2938_, lean_object* v_fns_2939_, lean_object* v_facts_2940_, lean_object* v_stores_2941_, lean_object* v_a_2942_, lean_object* v_a_2943_){
_start:
{
if (lean_obj_tag(v_a_2942_) == 0)
{
lean_object* v___x_2944_; 
lean_dec(v_stores_2941_);
lean_dec_ref(v_facts_2940_);
lean_dec(v_clos_2937_);
v___x_2944_ = lean_array_to_list(v_a_2943_);
return v___x_2944_;
}
else
{
lean_object* v_head_2945_; lean_object* v_tail_2946_; lean_object* v___y_2948_; lean_object* v___y_2949_; lean_object* v___y_2960_; lean_object* v_callee_2962_; lean_object* v_srcs_2963_; lean_object* v_lent_2964_; lean_object* v_clos_2965_; lean_object* v___y_2967_; lean_object* v___x_2994_; lean_object* v___x_2995_; lean_object* v___x_2996_; uint8_t v___x_2997_; 
v_head_2945_ = lean_ctor_get(v_a_2942_, 0);
lean_inc(v_head_2945_);
v_tail_2946_ = lean_ctor_get(v_a_2942_, 1);
lean_inc(v_tail_2946_);
lean_dec_ref_known(v_a_2942_, 2);
v_callee_2962_ = lean_ctor_get(v_head_2945_, 1);
v_srcs_2963_ = lean_ctor_get(v_head_2945_, 4);
v_lent_2964_ = lean_ctor_get(v_head_2945_, 5);
v_clos_2965_ = lean_ctor_get(v_head_2945_, 11);
v___x_2994_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__3));
v___x_2995_ = lean_string_utf8_byte_size(v_callee_2962_);
v___x_2996_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4);
v___x_2997_ = lean_nat_dec_le(v___x_2996_, v___x_2995_);
if (v___x_2997_ == 0)
{
goto v___jp_2976_;
}
else
{
lean_object* v___x_2998_; uint8_t v___x_2999_; 
v___x_2998_ = lean_unsigned_to_nat(0u);
v___x_2999_ = lean_string_memcmp(v_callee_2962_, v___x_2994_, v___x_2998_, v___x_2998_, v___x_2996_);
if (v___x_2999_ == 0)
{
goto v___jp_2976_;
}
else
{
lean_object* v___x_3000_; 
v___x_3000_ = lean_box(0);
v___y_2967_ = v___x_3000_;
goto v___jp_2966_;
}
}
v___jp_2947_:
{
lean_object* v___x_2950_; lean_object* v___x_2951_; lean_object* v___x_2952_; lean_object* v___x_2953_; lean_object* v___x_2954_; lean_object* v___x_2955_; lean_object* v___x_2956_; lean_object* v___x_2957_; 
lean_inc_n(v_head_2945_, 2);
v___x_2950_ = lp_honk_x2dproof_Honk_Verify_locksMatch(v_head_2945_);
v___x_2951_ = l_List_appendTR___redArg(v___y_2948_, v___x_2950_);
lean_inc(v_clos_2937_);
v___x_2952_ = lp_honk_x2dproof_Honk_Verify_cloStoresMatch(v_clos_2937_, v_head_2945_);
v___x_2953_ = l_List_appendTR___redArg(v___x_2951_, v___x_2952_);
v___x_2954_ = l_List_appendTR___redArg(v___x_2953_, v___y_2949_);
v___x_2955_ = lean_box(0);
v___x_2956_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_head_2945_, v___x_2954_, v___x_2955_);
lean_dec(v_head_2945_);
v___x_2957_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_2943_, v___x_2956_);
v_a_2942_ = v_tail_2946_;
v_a_2943_ = v___x_2957_;
goto _start;
}
v___jp_2959_:
{
lean_object* v___x_2961_; 
v___x_2961_ = lean_box(0);
v___y_2948_ = v___y_2960_;
v___y_2949_ = v___x_2961_;
goto v___jp_2947_;
}
v___jp_2966_:
{
lean_object* v___x_2968_; uint8_t v___x_2969_; 
v___x_2968_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__0));
v___x_2969_ = lean_string_dec_eq(v_callee_2962_, v___x_2968_);
if (v___x_2969_ == 0)
{
v___y_2960_ = v___y_2967_;
goto v___jp_2959_;
}
else
{
uint8_t v___x_2970_; 
v___x_2970_ = l_List_isEmpty___redArg(v_clos_2965_);
if (v___x_2970_ == 0)
{
v___y_2960_ = v___y_2967_;
goto v___jp_2959_;
}
else
{
lean_object* v___x_2971_; 
lean_inc(v_head_2945_);
v___x_2971_ = lp_honk_x2dproof_Honk_Verify_dynStores(v_holders_2938_, v_head_2945_);
v___y_2948_ = v___y_2967_;
v___y_2949_ = v___x_2971_;
goto v___jp_2947_;
}
}
}
v___jp_2972_:
{
lean_object* v___x_2973_; lean_object* v___x_2974_; lean_object* v___x_2975_; 
lean_inc_n(v_head_2945_, 2);
v___x_2973_ = lp_honk_x2dproof_Honk_Verify_linkTo(v_fns_2939_, v_facts_2940_, v_head_2945_, v_callee_2962_);
lean_inc(v_stores_2941_);
v___x_2974_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v_stores_2941_, v_head_2945_, v_callee_2962_);
v___x_2975_ = l_List_appendTR___redArg(v___x_2973_, v___x_2974_);
v___y_2967_ = v___x_2975_;
goto v___jp_2966_;
}
v___jp_2976_:
{
lean_object* v___x_2977_; uint8_t v___x_2978_; 
v___x_2977_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__0));
v___x_2978_ = lean_string_dec_eq(v_callee_2962_, v___x_2977_);
if (v___x_2978_ == 0)
{
lean_object* v___x_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; uint8_t v___x_2982_; 
v___x_2979_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__1));
v___x_2980_ = lean_string_utf8_byte_size(v_callee_2962_);
v___x_2981_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2);
v___x_2982_ = lean_nat_dec_le(v___x_2981_, v___x_2980_);
if (v___x_2982_ == 0)
{
goto v___jp_2972_;
}
else
{
lean_object* v___x_2983_; uint8_t v___x_2984_; 
v___x_2983_ = lean_unsigned_to_nat(0u);
v___x_2984_ = lean_string_memcmp(v_callee_2962_, v___x_2979_, v___x_2983_, v___x_2983_, v___x_2981_);
if (v___x_2984_ == 0)
{
goto v___jp_2972_;
}
else
{
lean_object* v_impls_2985_; lean_object* v___x_2986_; lean_object* v___x_2987_; lean_object* v___x_2988_; lean_object* v___x_2989_; 
v_impls_2985_ = lean_ctor_get(v_facts_2940_, 1);
v___x_2986_ = lean_box(0);
lean_inc(v_impls_2985_);
v___x_2987_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v_callee_2962_, v_impls_2985_, v___x_2986_);
v___x_2988_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_stores_2941_);
lean_inc(v_head_2945_);
v___x_2989_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fns_2939_, v_facts_2940_, v_head_2945_, v_stores_2941_, v___x_2987_, v___x_2988_);
lean_dec(v___x_2987_);
v___y_2967_ = v___x_2989_;
goto v___jp_2966_;
}
}
}
else
{
if (lean_obj_tag(v_srcs_2963_) == 0)
{
lean_object* v___x_2990_; 
v___x_2990_ = lean_box(0);
v___y_2967_ = v___x_2990_;
goto v___jp_2966_;
}
else
{
lean_object* v_val_2991_; lean_object* v___x_2992_; lean_object* v___x_2993_; 
v_val_2991_ = lean_ctor_get(v_srcs_2963_, 0);
v___x_2992_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_head_2945_);
v___x_2993_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_2991_, v_head_2945_, v_lent_2964_, v___x_2992_);
v___y_2967_ = v___x_2993_;
goto v___jp_2966_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___boxed(lean_object* v_clos_3001_, lean_object* v_holders_3002_, lean_object* v_fns_3003_, lean_object* v_facts_3004_, lean_object* v_stores_3005_, lean_object* v_a_3006_, lean_object* v_a_3007_){
_start:
{
lean_object* v_res_3008_; 
v_res_3008_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5(v_clos_3001_, v_holders_3002_, v_fns_3003_, v_facts_3004_, v_stores_3005_, v_a_3006_, v_a_3007_);
lean_dec(v_fns_3003_);
lean_dec(v_holders_3002_);
return v_res_3008_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(lean_object* v_fns_3009_, lean_object* v_facts_3010_, lean_object* v_stores_3011_, lean_object* v_clos_3012_, lean_object* v_holders_3013_, lean_object* v_a_3014_, lean_object* v_a_3015_){
_start:
{
if (lean_obj_tag(v_a_3014_) == 0)
{
lean_object* v___x_3016_; 
lean_dec(v_clos_3012_);
lean_dec(v_stores_3011_);
lean_dec_ref(v_facts_3010_);
v___x_3016_ = lean_array_to_list(v_a_3015_);
return v___x_3016_;
}
else
{
lean_object* v_head_3017_; lean_object* v_tail_3018_; lean_object* v___y_3020_; lean_object* v___y_3021_; lean_object* v___y_3032_; lean_object* v_callee_3034_; lean_object* v_srcs_3035_; lean_object* v_lent_3036_; lean_object* v_clos_3037_; lean_object* v___y_3039_; lean_object* v___x_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; uint8_t v___x_3069_; 
v_head_3017_ = lean_ctor_get(v_a_3014_, 0);
lean_inc(v_head_3017_);
v_tail_3018_ = lean_ctor_get(v_a_3014_, 1);
lean_inc(v_tail_3018_);
lean_dec_ref_known(v_a_3014_, 2);
v_callee_3034_ = lean_ctor_get(v_head_3017_, 1);
v_srcs_3035_ = lean_ctor_get(v_head_3017_, 4);
v_lent_3036_ = lean_ctor_get(v_head_3017_, 5);
v_clos_3037_ = lean_ctor_get(v_head_3017_, 11);
v___x_3066_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__3));
v___x_3067_ = lean_string_utf8_byte_size(v_callee_3034_);
v___x_3068_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4);
v___x_3069_ = lean_nat_dec_le(v___x_3068_, v___x_3067_);
if (v___x_3069_ == 0)
{
goto v___jp_3048_;
}
else
{
lean_object* v___x_3070_; uint8_t v___x_3071_; 
v___x_3070_ = lean_unsigned_to_nat(0u);
v___x_3071_ = lean_string_memcmp(v_callee_3034_, v___x_3066_, v___x_3070_, v___x_3070_, v___x_3068_);
if (v___x_3071_ == 0)
{
goto v___jp_3048_;
}
else
{
lean_object* v___x_3072_; 
v___x_3072_ = lean_box(0);
v___y_3039_ = v___x_3072_;
goto v___jp_3038_;
}
}
v___jp_3019_:
{
lean_object* v___x_3022_; lean_object* v___x_3023_; lean_object* v___x_3024_; lean_object* v___x_3025_; lean_object* v___x_3026_; lean_object* v___x_3027_; lean_object* v___x_3028_; lean_object* v___x_3029_; lean_object* v___x_3030_; 
lean_inc_n(v_head_3017_, 2);
v___x_3022_ = lp_honk_x2dproof_Honk_Verify_locksMatch(v_head_3017_);
v___x_3023_ = l_List_appendTR___redArg(v___y_3020_, v___x_3022_);
lean_inc(v_clos_3012_);
v___x_3024_ = lp_honk_x2dproof_Honk_Verify_cloStoresMatch(v_clos_3012_, v_head_3017_);
v___x_3025_ = l_List_appendTR___redArg(v___x_3023_, v___x_3024_);
v___x_3026_ = l_List_appendTR___redArg(v___x_3025_, v___y_3021_);
v___x_3027_ = lean_box(0);
v___x_3028_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_head_3017_, v___x_3026_, v___x_3027_);
lean_dec(v_head_3017_);
v___x_3029_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3015_, v___x_3028_);
v___x_3030_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5(v_clos_3012_, v_holders_3013_, v_fns_3009_, v_facts_3010_, v_stores_3011_, v_tail_3018_, v___x_3029_);
return v___x_3030_;
}
v___jp_3031_:
{
lean_object* v___x_3033_; 
v___x_3033_ = lean_box(0);
v___y_3020_ = v___y_3032_;
v___y_3021_ = v___x_3033_;
goto v___jp_3019_;
}
v___jp_3038_:
{
lean_object* v___x_3040_; uint8_t v___x_3041_; 
v___x_3040_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__0));
v___x_3041_ = lean_string_dec_eq(v_callee_3034_, v___x_3040_);
if (v___x_3041_ == 0)
{
v___y_3032_ = v___y_3039_;
goto v___jp_3031_;
}
else
{
uint8_t v___x_3042_; 
v___x_3042_ = l_List_isEmpty___redArg(v_clos_3037_);
if (v___x_3042_ == 0)
{
v___y_3032_ = v___y_3039_;
goto v___jp_3031_;
}
else
{
lean_object* v___x_3043_; 
lean_inc(v_head_3017_);
v___x_3043_ = lp_honk_x2dproof_Honk_Verify_dynStores(v_holders_3013_, v_head_3017_);
v___y_3020_ = v___y_3039_;
v___y_3021_ = v___x_3043_;
goto v___jp_3019_;
}
}
}
v___jp_3044_:
{
lean_object* v___x_3045_; lean_object* v___x_3046_; lean_object* v___x_3047_; 
lean_inc_n(v_head_3017_, 2);
v___x_3045_ = lp_honk_x2dproof_Honk_Verify_linkTo(v_fns_3009_, v_facts_3010_, v_head_3017_, v_callee_3034_);
lean_inc(v_stores_3011_);
v___x_3046_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v_stores_3011_, v_head_3017_, v_callee_3034_);
v___x_3047_ = l_List_appendTR___redArg(v___x_3045_, v___x_3046_);
v___y_3039_ = v___x_3047_;
goto v___jp_3038_;
}
v___jp_3048_:
{
lean_object* v___x_3049_; uint8_t v___x_3050_; 
v___x_3049_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__0));
v___x_3050_ = lean_string_dec_eq(v_callee_3034_, v___x_3049_);
if (v___x_3050_ == 0)
{
lean_object* v___x_3051_; lean_object* v___x_3052_; lean_object* v___x_3053_; uint8_t v___x_3054_; 
v___x_3051_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__1));
v___x_3052_ = lean_string_utf8_byte_size(v_callee_3034_);
v___x_3053_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2);
v___x_3054_ = lean_nat_dec_le(v___x_3053_, v___x_3052_);
if (v___x_3054_ == 0)
{
goto v___jp_3044_;
}
else
{
lean_object* v___x_3055_; uint8_t v___x_3056_; 
v___x_3055_ = lean_unsigned_to_nat(0u);
v___x_3056_ = lean_string_memcmp(v_callee_3034_, v___x_3051_, v___x_3055_, v___x_3055_, v___x_3053_);
if (v___x_3056_ == 0)
{
goto v___jp_3044_;
}
else
{
lean_object* v_impls_3057_; lean_object* v___x_3058_; lean_object* v___x_3059_; lean_object* v___x_3060_; lean_object* v___x_3061_; 
v_impls_3057_ = lean_ctor_get(v_facts_3010_, 1);
v___x_3058_ = lean_box(0);
lean_inc(v_impls_3057_);
v___x_3059_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v_callee_3034_, v_impls_3057_, v___x_3058_);
v___x_3060_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_stores_3011_);
lean_inc(v_head_3017_);
v___x_3061_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fns_3009_, v_facts_3010_, v_head_3017_, v_stores_3011_, v___x_3059_, v___x_3060_);
lean_dec(v___x_3059_);
v___y_3039_ = v___x_3061_;
goto v___jp_3038_;
}
}
}
else
{
if (lean_obj_tag(v_srcs_3035_) == 0)
{
lean_object* v___x_3062_; 
v___x_3062_ = lean_box(0);
v___y_3039_ = v___x_3062_;
goto v___jp_3038_;
}
else
{
lean_object* v_val_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; 
v_val_3063_ = lean_ctor_get(v_srcs_3035_, 0);
v___x_3064_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_head_3017_);
v___x_3065_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_3063_, v_head_3017_, v_lent_3036_, v___x_3064_);
v___y_3039_ = v___x_3065_;
goto v___jp_3038_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___boxed(lean_object* v_fns_3073_, lean_object* v_facts_3074_, lean_object* v_stores_3075_, lean_object* v_clos_3076_, lean_object* v_holders_3077_, lean_object* v_a_3078_, lean_object* v_a_3079_){
_start:
{
lean_object* v_res_3080_; 
v_res_3080_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(v_fns_3073_, v_facts_3074_, v_stores_3075_, v_clos_3076_, v_holders_3077_, v_a_3078_, v_a_3079_);
lean_dec(v_holders_3077_);
lean_dec(v_fns_3073_);
return v_res_3080_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks(lean_object* v_ls_3083_, lean_object* v_fns_3084_, lean_object* v_facts_3085_){
_start:
{
lean_object* v_stores_3086_; lean_object* v_clos_3087_; lean_object* v_holders_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; lean_object* v___x_3091_; 
v_stores_3086_ = lp_honk_x2dproof_Honk_Verify_storesOf(v_ls_3083_);
v_clos_3087_ = lp_honk_x2dproof_Honk_Verify_cloStoresOf(v_ls_3083_);
v_holders_3088_ = lp_honk_x2dproof_Honk_Verify_holdersOf(v_ls_3083_);
v___x_3089_ = lp_honk_x2dproof_Honk_Verify_sitesOf(v_ls_3083_);
v___x_3090_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkLinks___closed__0));
v___x_3091_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(v_fns_3084_, v_facts_3085_, v_stores_3086_, v_clos_3087_, v_holders_3088_, v___x_3089_, v___x_3090_);
lean_dec(v_holders_3088_);
return v___x_3091_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___boxed(lean_object* v_ls_3092_, lean_object* v_fns_3093_, lean_object* v_facts_3094_){
_start:
{
lean_object* v_res_3095_; 
v_res_3095_ = lp_honk_x2dproof_Honk_Verify_checkLinks(v_ls_3092_, v_fns_3093_, v_facts_3094_);
lean_dec(v_fns_3093_);
lean_dec(v_ls_3092_);
return v_res_3095_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_CloSt_err(lean_object* v_st_3097_, lean_object* v_l_3098_, lean_object* v_e_3099_){
_start:
{
lean_object* v_header_3100_; lean_object* v_lits_3101_; lean_object* v_stack_3102_; lean_object* v_next_3103_; lean_object* v_alias_3104_; lean_object* v_owed_3105_; lean_object* v_errs_3106_; lean_object* v___x_3108_; uint8_t v_isShared_3109_; uint8_t v_isSharedCheck_3119_; 
v_header_3100_ = lean_ctor_get(v_st_3097_, 0);
v_lits_3101_ = lean_ctor_get(v_st_3097_, 1);
v_stack_3102_ = lean_ctor_get(v_st_3097_, 2);
v_next_3103_ = lean_ctor_get(v_st_3097_, 3);
v_alias_3104_ = lean_ctor_get(v_st_3097_, 4);
v_owed_3105_ = lean_ctor_get(v_st_3097_, 5);
v_errs_3106_ = lean_ctor_get(v_st_3097_, 6);
v_isSharedCheck_3119_ = !lean_is_exclusive(v_st_3097_);
if (v_isSharedCheck_3119_ == 0)
{
v___x_3108_ = v_st_3097_;
v_isShared_3109_ = v_isSharedCheck_3119_;
goto v_resetjp_3107_;
}
else
{
lean_inc(v_errs_3106_);
lean_inc(v_owed_3105_);
lean_inc(v_alias_3104_);
lean_inc(v_next_3103_);
lean_inc(v_stack_3102_);
lean_inc(v_lits_3101_);
lean_inc(v_header_3100_);
lean_dec(v_st_3097_);
v___x_3108_ = lean_box(0);
v_isShared_3109_ = v_isSharedCheck_3119_;
goto v_resetjp_3107_;
}
v_resetjp_3107_:
{
lean_object* v___x_3110_; lean_object* v___x_3111_; lean_object* v___x_3112_; lean_object* v___x_3113_; lean_object* v___x_3114_; lean_object* v___x_3115_; lean_object* v___x_3117_; 
v___x_3110_ = lp_honk_x2dproof_Honk_Verify_posOf(v_l_3098_);
v___x_3111_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_CloSt_err___closed__0));
v___x_3112_ = lean_string_append(v___x_3110_, v___x_3111_);
v___x_3113_ = lean_string_append(v___x_3112_, v_e_3099_);
lean_inc_ref(v_header_3100_);
v___x_3114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3114_, 0, v_header_3100_);
lean_ctor_set(v___x_3114_, 1, v___x_3113_);
v___x_3115_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3115_, 0, v___x_3114_);
lean_ctor_set(v___x_3115_, 1, v_errs_3106_);
if (v_isShared_3109_ == 0)
{
lean_ctor_set(v___x_3108_, 6, v___x_3115_);
v___x_3117_ = v___x_3108_;
goto v_reusejp_3116_;
}
else
{
lean_object* v_reuseFailAlloc_3118_; 
v_reuseFailAlloc_3118_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3118_, 0, v_header_3100_);
lean_ctor_set(v_reuseFailAlloc_3118_, 1, v_lits_3101_);
lean_ctor_set(v_reuseFailAlloc_3118_, 2, v_stack_3102_);
lean_ctor_set(v_reuseFailAlloc_3118_, 3, v_next_3103_);
lean_ctor_set(v_reuseFailAlloc_3118_, 4, v_alias_3104_);
lean_ctor_set(v_reuseFailAlloc_3118_, 5, v_owed_3105_);
lean_ctor_set(v_reuseFailAlloc_3118_, 6, v___x_3115_);
v___x_3117_ = v_reuseFailAlloc_3118_;
goto v_reusejp_3116_;
}
v_reusejp_3116_:
{
return v___x_3117_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_CloSt_err___boxed(lean_object* v_st_3120_, lean_object* v_l_3121_, lean_object* v_e_3122_){
_start:
{
lean_object* v_res_3123_; 
v_res_3123_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3120_, v_l_3121_, v_e_3122_);
lean_dec_ref(v_e_3122_);
return v_res_3123_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_aliases(lean_object* v_al_3124_, lean_object* v_x_3125_, lean_object* v_x_3126_){
_start:
{
lean_object* v_zero_3127_; uint8_t v_isZero_3128_; 
v_zero_3127_ = lean_unsigned_to_nat(0u);
v_isZero_3128_ = lean_nat_dec_eq(v_x_3125_, v_zero_3127_);
if (v_isZero_3128_ == 1)
{
lean_object* v___x_3129_; lean_object* v___x_3130_; 
lean_dec(v_al_3124_);
v___x_3129_ = lean_box(0);
v___x_3130_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3130_, 0, v_x_3126_);
lean_ctor_set(v___x_3130_, 1, v___x_3129_);
return v___x_3130_;
}
else
{
lean_object* v_one_3131_; lean_object* v_n_3132_; lean_object* v___x_3133_; lean_object* v___x_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; lean_object* v___x_3137_; 
v_one_3131_ = lean_unsigned_to_nat(1u);
v_n_3132_ = lean_nat_sub(v_x_3125_, v_one_3131_);
v___x_3133_ = lean_box(0);
lean_inc(v_al_3124_);
v___x_3134_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v_x_3126_, v_al_3124_, v___x_3133_);
v___x_3135_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v___x_3136_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0(v_al_3124_, v_n_3132_, v___x_3134_, v___x_3135_);
lean_dec(v_n_3132_);
v___x_3137_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3137_, 0, v_x_3126_);
lean_ctor_set(v___x_3137_, 1, v___x_3136_);
return v___x_3137_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0(lean_object* v_al_3138_, lean_object* v_n_3139_, lean_object* v_a_3140_, lean_object* v_a_3141_){
_start:
{
if (lean_obj_tag(v_a_3140_) == 0)
{
lean_object* v___x_3142_; 
lean_dec(v_al_3138_);
v___x_3142_ = lean_array_to_list(v_a_3141_);
return v___x_3142_;
}
else
{
lean_object* v_head_3143_; lean_object* v_tail_3144_; lean_object* v_snd_3145_; lean_object* v___x_3146_; lean_object* v___x_3147_; 
v_head_3143_ = lean_ctor_get(v_a_3140_, 0);
lean_inc(v_head_3143_);
v_tail_3144_ = lean_ctor_get(v_a_3140_, 1);
lean_inc(v_tail_3144_);
lean_dec_ref_known(v_a_3140_, 2);
v_snd_3145_ = lean_ctor_get(v_head_3143_, 1);
lean_inc(v_snd_3145_);
lean_dec(v_head_3143_);
lean_inc(v_al_3138_);
v___x_3146_ = lp_honk_x2dproof_Honk_Verify_aliases(v_al_3138_, v_n_3139_, v_snd_3145_);
v___x_3147_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3141_, v___x_3146_);
v_a_3140_ = v_tail_3144_;
v_a_3141_ = v___x_3147_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0___boxed(lean_object* v_al_3149_, lean_object* v_n_3150_, lean_object* v_a_3151_, lean_object* v_a_3152_){
_start:
{
lean_object* v_res_3153_; 
v_res_3153_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0(v_al_3149_, v_n_3150_, v_a_3151_, v_a_3152_);
lean_dec(v_n_3150_);
return v_res_3153_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_aliases___boxed(lean_object* v_al_3154_, lean_object* v_x_3155_, lean_object* v_x_3156_){
_start:
{
lean_object* v_res_3157_; 
v_res_3157_ = lp_honk_x2dproof_Honk_Verify_aliases(v_al_3154_, v_x_3155_, v_x_3156_);
lean_dec(v_x_3155_);
return v_res_3157_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_changedSyms(lean_object* v_x_3160_){
_start:
{
lean_object* v_s_3162_; 
if (lean_obj_tag(v_x_3160_) == 1)
{
lean_object* v_head_3165_; lean_object* v_tail_3166_; lean_object* v___x_3167_; uint8_t v___x_3168_; 
v_head_3165_ = lean_ctor_get(v_x_3160_, 0);
lean_inc(v_head_3165_);
v_tail_3166_ = lean_ctor_get(v_x_3160_, 1);
lean_inc(v_tail_3166_);
lean_dec_ref_known(v_x_3160_, 2);
v___x_3167_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__19));
v___x_3168_ = lean_string_dec_eq(v_head_3165_, v___x_3167_);
if (v___x_3168_ == 0)
{
lean_object* v___x_3169_; uint8_t v___x_3170_; 
v___x_3169_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_changedSyms___closed__0));
v___x_3170_ = lean_string_dec_eq(v_head_3165_, v___x_3169_);
if (v___x_3170_ == 0)
{
lean_object* v___x_3171_; uint8_t v___x_3172_; 
v___x_3171_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__3));
v___x_3172_ = lean_string_dec_eq(v_head_3165_, v___x_3171_);
if (v___x_3172_ == 0)
{
lean_object* v___x_3173_; uint8_t v___x_3174_; 
v___x_3173_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_changedSyms___closed__1));
v___x_3174_ = lean_string_dec_eq(v_head_3165_, v___x_3173_);
if (v___x_3174_ == 0)
{
lean_object* v___x_3175_; uint8_t v___x_3176_; 
v___x_3175_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__2));
v___x_3176_ = lean_string_dec_eq(v_head_3165_, v___x_3175_);
if (v___x_3176_ == 0)
{
lean_object* v___x_3177_; uint8_t v___x_3178_; 
v___x_3177_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__17));
v___x_3178_ = lean_string_dec_eq(v_head_3165_, v___x_3177_);
lean_dec(v_head_3165_);
if (v___x_3178_ == 0)
{
lean_object* v___x_3179_; 
lean_dec(v_tail_3166_);
v___x_3179_ = lean_box(0);
return v___x_3179_;
}
else
{
if (lean_obj_tag(v_tail_3166_) == 1)
{
lean_object* v_tail_3180_; 
v_tail_3180_ = lean_ctor_get(v_tail_3166_, 1);
lean_inc(v_tail_3180_);
lean_dec_ref_known(v_tail_3166_, 2);
return v_tail_3180_;
}
else
{
lean_object* v___x_3181_; 
lean_dec(v_tail_3166_);
v___x_3181_ = lean_box(0);
return v___x_3181_;
}
}
}
else
{
lean_dec(v_head_3165_);
if (lean_obj_tag(v_tail_3166_) == 1)
{
lean_object* v_tail_3182_; 
v_tail_3182_ = lean_ctor_get(v_tail_3166_, 1);
if (lean_obj_tag(v_tail_3182_) == 1)
{
lean_object* v_tail_3183_; 
v_tail_3183_ = lean_ctor_get(v_tail_3182_, 1);
if (lean_obj_tag(v_tail_3183_) == 1)
{
lean_object* v_tail_3184_; 
v_tail_3184_ = lean_ctor_get(v_tail_3183_, 1);
if (lean_obj_tag(v_tail_3184_) == 1)
{
lean_object* v_tail_3185_; 
v_tail_3185_ = lean_ctor_get(v_tail_3184_, 1);
lean_inc(v_tail_3185_);
if (lean_obj_tag(v_tail_3185_) == 1)
{
lean_object* v_head_3186_; lean_object* v___x_3188_; uint8_t v_isShared_3189_; uint8_t v_isSharedCheck_3194_; 
v_head_3186_ = lean_ctor_get(v_tail_3166_, 0);
lean_inc(v_head_3186_);
lean_dec_ref_known(v_tail_3166_, 2);
v_isSharedCheck_3194_ = !lean_is_exclusive(v_tail_3185_);
if (v_isSharedCheck_3194_ == 0)
{
lean_object* v_unused_3195_; lean_object* v_unused_3196_; 
v_unused_3195_ = lean_ctor_get(v_tail_3185_, 1);
lean_dec(v_unused_3195_);
v_unused_3196_ = lean_ctor_get(v_tail_3185_, 0);
lean_dec(v_unused_3196_);
v___x_3188_ = v_tail_3185_;
v_isShared_3189_ = v_isSharedCheck_3194_;
goto v_resetjp_3187_;
}
else
{
lean_dec(v_tail_3185_);
v___x_3188_ = lean_box(0);
v_isShared_3189_ = v_isSharedCheck_3194_;
goto v_resetjp_3187_;
}
v_resetjp_3187_:
{
lean_object* v___x_3190_; lean_object* v___x_3192_; 
v___x_3190_ = lean_box(0);
if (v_isShared_3189_ == 0)
{
lean_ctor_set(v___x_3188_, 1, v___x_3190_);
lean_ctor_set(v___x_3188_, 0, v_head_3186_);
v___x_3192_ = v___x_3188_;
goto v_reusejp_3191_;
}
else
{
lean_object* v_reuseFailAlloc_3193_; 
v_reuseFailAlloc_3193_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3193_, 0, v_head_3186_);
lean_ctor_set(v_reuseFailAlloc_3193_, 1, v___x_3190_);
v___x_3192_ = v_reuseFailAlloc_3193_;
goto v_reusejp_3191_;
}
v_reusejp_3191_:
{
return v___x_3192_;
}
}
}
else
{
lean_object* v___x_3197_; 
lean_dec(v_tail_3185_);
lean_dec_ref_known(v_tail_3166_, 2);
v___x_3197_ = lean_box(0);
return v___x_3197_;
}
}
else
{
lean_object* v___x_3198_; 
lean_dec_ref_known(v_tail_3166_, 2);
v___x_3198_ = lean_box(0);
return v___x_3198_;
}
}
else
{
lean_object* v___x_3199_; 
lean_dec_ref_known(v_tail_3166_, 2);
v___x_3199_ = lean_box(0);
return v___x_3199_;
}
}
else
{
lean_object* v___x_3200_; 
lean_dec_ref_known(v_tail_3166_, 2);
v___x_3200_ = lean_box(0);
return v___x_3200_;
}
}
else
{
lean_object* v___x_3201_; 
lean_dec(v_tail_3166_);
v___x_3201_ = lean_box(0);
return v___x_3201_;
}
}
}
else
{
lean_dec(v_head_3165_);
if (lean_obj_tag(v_tail_3166_) == 1)
{
lean_object* v_head_3202_; lean_object* v_tail_3203_; lean_object* v___x_3204_; uint8_t v___x_3205_; 
v_head_3202_ = lean_ctor_get(v_tail_3166_, 0);
lean_inc(v_head_3202_);
v_tail_3203_ = lean_ctor_get(v_tail_3166_, 1);
lean_inc(v_tail_3203_);
lean_dec_ref_known(v_tail_3166_, 2);
v___x_3204_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0));
v___x_3205_ = lean_string_dec_eq(v_head_3202_, v___x_3204_);
lean_dec(v_head_3202_);
if (v___x_3205_ == 0)
{
lean_object* v___x_3206_; 
lean_dec(v_tail_3203_);
v___x_3206_ = lean_box(0);
return v___x_3206_;
}
else
{
if (lean_obj_tag(v_tail_3203_) == 1)
{
lean_object* v_head_3207_; 
v_head_3207_ = lean_ctor_get(v_tail_3203_, 0);
lean_inc(v_head_3207_);
lean_dec_ref_known(v_tail_3203_, 2);
v_s_3162_ = v_head_3207_;
goto v___jp_3161_;
}
else
{
lean_object* v___x_3208_; 
lean_dec(v_tail_3203_);
v___x_3208_ = lean_box(0);
return v___x_3208_;
}
}
}
else
{
lean_object* v___x_3209_; 
lean_dec(v_tail_3166_);
v___x_3209_ = lean_box(0);
return v___x_3209_;
}
}
}
else
{
lean_dec(v_head_3165_);
if (lean_obj_tag(v_tail_3166_) == 1)
{
lean_object* v_head_3210_; lean_object* v_tail_3211_; lean_object* v___x_3212_; uint8_t v___x_3213_; 
v_head_3210_ = lean_ctor_get(v_tail_3166_, 0);
lean_inc(v_head_3210_);
v_tail_3211_ = lean_ctor_get(v_tail_3166_, 1);
lean_inc(v_tail_3211_);
lean_dec_ref_known(v_tail_3166_, 2);
v___x_3212_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0));
v___x_3213_ = lean_string_dec_eq(v_head_3210_, v___x_3212_);
lean_dec(v_head_3210_);
if (v___x_3213_ == 0)
{
lean_object* v___x_3214_; 
lean_dec(v_tail_3211_);
v___x_3214_ = lean_box(0);
return v___x_3214_;
}
else
{
if (lean_obj_tag(v_tail_3211_) == 1)
{
lean_object* v_head_3215_; 
v_head_3215_ = lean_ctor_get(v_tail_3211_, 0);
lean_inc(v_head_3215_);
lean_dec_ref_known(v_tail_3211_, 2);
v_s_3162_ = v_head_3215_;
goto v___jp_3161_;
}
else
{
lean_object* v___x_3216_; 
lean_dec(v_tail_3211_);
v___x_3216_ = lean_box(0);
return v___x_3216_;
}
}
}
else
{
lean_object* v___x_3217_; 
lean_dec(v_tail_3166_);
v___x_3217_ = lean_box(0);
return v___x_3217_;
}
}
}
else
{
lean_dec(v_head_3165_);
if (lean_obj_tag(v_tail_3166_) == 1)
{
lean_object* v_head_3218_; 
v_head_3218_ = lean_ctor_get(v_tail_3166_, 0);
lean_inc(v_head_3218_);
lean_dec_ref_known(v_tail_3166_, 2);
v_s_3162_ = v_head_3218_;
goto v___jp_3161_;
}
else
{
lean_object* v___x_3219_; 
lean_dec(v_tail_3166_);
v___x_3219_ = lean_box(0);
return v___x_3219_;
}
}
}
else
{
lean_dec(v_head_3165_);
if (lean_obj_tag(v_tail_3166_) == 1)
{
lean_object* v_head_3220_; 
v_head_3220_ = lean_ctor_get(v_tail_3166_, 0);
lean_inc(v_head_3220_);
lean_dec_ref_known(v_tail_3166_, 2);
v_s_3162_ = v_head_3220_;
goto v___jp_3161_;
}
else
{
lean_object* v___x_3221_; 
lean_dec(v_tail_3166_);
v___x_3221_ = lean_box(0);
return v___x_3221_;
}
}
}
else
{
lean_object* v___x_3222_; 
lean_dec(v_x_3160_);
v___x_3222_ = lean_box(0);
return v___x_3222_;
}
v___jp_3161_:
{
lean_object* v___x_3163_; lean_object* v___x_3164_; 
v___x_3163_ = lean_box(0);
v___x_3164_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3164_, 0, v_s_3162_);
lean_ctor_set(v___x_3164_, 1, v___x_3163_);
return v___x_3164_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloId(lean_object* v_l_3223_){
_start:
{
lean_object* v___x_3224_; 
v___x_3224_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_l_3223_);
if (lean_obj_tag(v___x_3224_) == 0)
{
lean_object* v___x_3225_; 
v___x_3225_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
return v___x_3225_;
}
else
{
lean_object* v_val_3226_; 
v_val_3226_ = lean_ctor_get(v___x_3224_, 0);
lean_inc(v_val_3226_);
lean_dec_ref_known(v___x_3224_, 1);
return v_val_3226_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloId___boxed(lean_object* v_l_3227_){
_start:
{
lean_object* v_res_3228_; 
v_res_3228_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l_3227_);
lean_dec(v_l_3227_);
return v_res_3228_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4(lean_object* v_a_3229_, lean_object* v_x_3230_){
_start:
{
if (lean_obj_tag(v_x_3230_) == 0)
{
uint8_t v___x_3231_; 
v___x_3231_ = 0;
return v___x_3231_;
}
else
{
lean_object* v_head_3232_; lean_object* v_tail_3233_; lean_object* v_snd_3234_; uint8_t v___x_3235_; 
v_head_3232_ = lean_ctor_get(v_x_3230_, 0);
v_tail_3233_ = lean_ctor_get(v_x_3230_, 1);
v_snd_3234_ = lean_ctor_get(v_head_3232_, 1);
v___x_3235_ = lean_string_dec_eq(v_snd_3234_, v_a_3229_);
if (v___x_3235_ == 0)
{
v_x_3230_ = v_tail_3233_;
goto _start;
}
else
{
return v___x_3235_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4___boxed(lean_object* v_a_3237_, lean_object* v_x_3238_){
_start:
{
uint8_t v_res_3239_; lean_object* v_r_3240_; 
v_res_3239_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4(v_a_3237_, v_x_3238_);
lean_dec(v_x_3238_);
lean_dec_ref(v_a_3237_);
v_r_3240_ = lean_box(v_res_3239_);
return v_r_3240_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1(void){
_start:
{
lean_object* v___x_3242_; lean_object* v___x_3243_; 
v___x_3242_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__0));
v___x_3243_ = lean_string_utf8_byte_size(v___x_3242_);
return v___x_3243_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(lean_object* v_head_3245_, lean_object* v_l0_3246_, lean_object* v_as_x27_3247_, lean_object* v_b_3248_){
_start:
{
if (lean_obj_tag(v_as_x27_3247_) == 0)
{
lean_dec(v_l0_3246_);
return v_b_3248_;
}
else
{
lean_object* v_head_3249_; lean_object* v_tail_3250_; lean_object* v___x_3251_; lean_object* v___x_3252_; lean_object* v___x_3253_; uint8_t v___x_3254_; 
v_head_3249_ = lean_ctor_get(v_as_x27_3247_, 0);
v_tail_3250_ = lean_ctor_get(v_as_x27_3247_, 1);
v___x_3251_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__0));
v___x_3252_ = lean_string_utf8_byte_size(v_head_3249_);
v___x_3253_ = lean_obj_once(&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1, &lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1_once, _init_lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1);
v___x_3254_ = lean_nat_dec_le(v___x_3253_, v___x_3252_);
if (v___x_3254_ == 0)
{
v_as_x27_3247_ = v_tail_3250_;
goto _start;
}
else
{
lean_object* v___x_3256_; lean_object* v___x_3257_; uint8_t v___x_3258_; 
v___x_3256_ = lean_unsigned_to_nat(0u);
v___x_3257_ = lean_nat_sub(v___x_3252_, v___x_3253_);
v___x_3258_ = lean_string_memcmp(v_head_3249_, v___x_3251_, v___x_3257_, v___x_3256_, v___x_3253_);
lean_dec(v___x_3257_);
if (v___x_3258_ == 0)
{
v_as_x27_3247_ = v_tail_3250_;
goto _start;
}
else
{
lean_object* v_caps_3260_; uint8_t v___x_3261_; 
v_caps_3260_ = lean_ctor_get(v_head_3245_, 2);
v___x_3261_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4(v_head_3249_, v_caps_3260_);
if (v___x_3261_ == 0)
{
lean_object* v___x_3262_; lean_object* v___x_3263_; lean_object* v___x_3264_; 
v___x_3262_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__2));
v___x_3263_ = lean_string_append(v___x_3262_, v_head_3249_);
lean_inc(v_l0_3246_);
v___x_3264_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_b_3248_, v_l0_3246_, v___x_3263_);
lean_dec_ref(v___x_3263_);
v_as_x27_3247_ = v_tail_3250_;
v_b_3248_ = v___x_3264_;
goto _start;
}
else
{
v_as_x27_3247_ = v_tail_3250_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___boxed(lean_object* v_head_3267_, lean_object* v_l0_3268_, lean_object* v_as_x27_3269_, lean_object* v_b_3270_){
_start:
{
lean_object* v_res_3271_; 
v_res_3271_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(v_head_3267_, v_l0_3268_, v_as_x27_3269_, v_b_3270_);
lean_dec(v_as_x27_3269_);
lean_dec_ref(v_head_3267_);
return v_res_3271_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(lean_object* v_a_3272_, lean_object* v_x_3273_){
_start:
{
if (lean_obj_tag(v_x_3273_) == 0)
{
lean_object* v___x_3274_; 
v___x_3274_ = lean_box(0);
return v___x_3274_;
}
else
{
lean_object* v_head_3275_; lean_object* v_tail_3276_; lean_object* v_id_3277_; lean_object* v_id_3278_; uint8_t v___x_3279_; 
v_head_3275_ = lean_ctor_get(v_x_3273_, 0);
v_tail_3276_ = lean_ctor_get(v_x_3273_, 1);
v_id_3277_ = lean_ctor_get(v_head_3275_, 0);
v_id_3278_ = lean_ctor_get(v_a_3272_, 1);
v___x_3279_ = lean_string_dec_eq(v_id_3277_, v_id_3278_);
if (v___x_3279_ == 0)
{
v_x_3273_ = v_tail_3276_;
goto _start;
}
else
{
lean_object* v___x_3281_; 
lean_inc(v_head_3275_);
v___x_3281_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3281_, 0, v_head_3275_);
return v___x_3281_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0___boxed(lean_object* v_a_3282_, lean_object* v_x_3283_){
_start:
{
lean_object* v_res_3284_; 
v_res_3284_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(v_a_3282_, v_x_3283_);
lean_dec(v_x_3283_);
lean_dec_ref(v_a_3282_);
return v_res_3284_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(lean_object* v_a_3287_, lean_object* v_l0_3288_, lean_object* v_as_x27_3289_, lean_object* v_b_3290_){
_start:
{
if (lean_obj_tag(v_as_x27_3289_) == 0)
{
lean_dec(v_l0_3288_);
return v_b_3290_;
}
else
{
lean_object* v_head_3291_; lean_object* v_tail_3292_; lean_object* v_what_3300_; lean_object* v___x_3301_; uint8_t v___x_3302_; 
v_head_3291_ = lean_ctor_get(v_as_x27_3289_, 0);
v_tail_3292_ = lean_ctor_get(v_as_x27_3289_, 1);
v_what_3300_ = lean_ctor_get(v_head_3291_, 0);
v___x_3301_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3302_ = lean_string_dec_eq(v_what_3300_, v___x_3301_);
if (v___x_3302_ == 0)
{
v_as_x27_3289_ = v_tail_3292_;
goto _start;
}
else
{
lean_object* v_lits_3304_; lean_object* v___x_3305_; 
v_lits_3304_ = lean_ctor_get(v_b_3290_, 1);
v___x_3305_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(v_head_3291_, v_lits_3304_);
if (lean_obj_tag(v___x_3305_) == 1)
{
lean_object* v_val_3306_; lean_object* v_caps_3307_; lean_object* v_muts_3308_; uint8_t v___x_3309_; 
v_val_3306_ = lean_ctor_get(v___x_3305_, 0);
lean_inc(v_val_3306_);
lean_dec_ref_known(v___x_3305_, 1);
v_caps_3307_ = lean_ctor_get(v_val_3306_, 1);
lean_inc(v_caps_3307_);
v_muts_3308_ = lean_ctor_get(v_val_3306_, 2);
lean_inc(v_muts_3308_);
lean_dec(v_val_3306_);
v___x_3309_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_a_3287_, v_caps_3307_);
lean_dec(v_caps_3307_);
if (v___x_3309_ == 0)
{
lean_dec(v_muts_3308_);
if (v___x_3309_ == 0)
{
v_as_x27_3289_ = v_tail_3292_;
goto _start;
}
else
{
goto v___jp_3293_;
}
}
else
{
uint8_t v___x_3311_; 
v___x_3311_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_a_3287_, v_muts_3308_);
lean_dec(v_muts_3308_);
if (v___x_3311_ == 0)
{
goto v___jp_3293_;
}
else
{
v_as_x27_3289_ = v_tail_3292_;
goto _start;
}
}
}
else
{
lean_dec(v___x_3305_);
v_as_x27_3289_ = v_tail_3292_;
goto _start;
}
}
v___jp_3293_:
{
lean_object* v___x_3294_; lean_object* v___x_3295_; lean_object* v___x_3296_; lean_object* v___x_3297_; lean_object* v___x_3298_; 
v___x_3294_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___closed__0));
v___x_3295_ = lean_string_append(v___x_3294_, v_a_3287_);
v___x_3296_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___closed__1));
v___x_3297_ = lean_string_append(v___x_3295_, v___x_3296_);
lean_inc(v_l0_3288_);
v___x_3298_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_b_3290_, v_l0_3288_, v___x_3297_);
lean_dec_ref(v___x_3297_);
v_as_x27_3289_ = v_tail_3292_;
v_b_3290_ = v___x_3298_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___boxed(lean_object* v_a_3314_, lean_object* v_l0_3315_, lean_object* v_as_x27_3316_, lean_object* v_b_3317_){
_start:
{
lean_object* v_res_3318_; 
v_res_3318_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(v_a_3314_, v_l0_3315_, v_as_x27_3316_, v_b_3317_);
lean_dec(v_as_x27_3316_);
lean_dec_ref(v_a_3314_);
return v_res_3318_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(lean_object* v_l0_3319_, lean_object* v_as_x27_3320_, lean_object* v_b_3321_){
_start:
{
if (lean_obj_tag(v_as_x27_3320_) == 0)
{
lean_dec(v_l0_3319_);
return v_b_3321_;
}
else
{
lean_object* v_head_3322_; lean_object* v_tail_3323_; lean_object* v_stack_3324_; lean_object* v___x_3325_; 
v_head_3322_ = lean_ctor_get(v_as_x27_3320_, 0);
v_tail_3323_ = lean_ctor_get(v_as_x27_3320_, 1);
v_stack_3324_ = lean_ctor_get(v_b_3321_, 2);
lean_inc(v_stack_3324_);
lean_inc(v_l0_3319_);
v___x_3325_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(v_head_3322_, v_l0_3319_, v_stack_3324_, v_b_3321_);
lean_dec(v_stack_3324_);
v_as_x27_3320_ = v_tail_3323_;
v_b_3321_ = v___x_3325_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg___boxed(lean_object* v_l0_3327_, lean_object* v_as_x27_3328_, lean_object* v_b_3329_){
_start:
{
lean_object* v_res_3330_; 
v_res_3330_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(v_l0_3327_, v_as_x27_3328_, v_b_3329_);
lean_dec(v_as_x27_3328_);
return v_res_3330_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(lean_object* v_l0_3331_, lean_object* v_as_x27_3332_, lean_object* v_b_3333_){
_start:
{
if (lean_obj_tag(v_as_x27_3332_) == 0)
{
lean_dec(v_l0_3331_);
return v_b_3333_;
}
else
{
lean_object* v_head_3334_; lean_object* v_tail_3335_; lean_object* v_alias_3336_; lean_object* v___x_3337_; lean_object* v___x_3338_; lean_object* v___x_3339_; 
v_head_3334_ = lean_ctor_get(v_as_x27_3332_, 0);
v_tail_3335_ = lean_ctor_get(v_as_x27_3332_, 1);
v_alias_3336_ = lean_ctor_get(v_b_3333_, 4);
v___x_3337_ = lean_unsigned_to_nat(8u);
lean_inc(v_head_3334_);
lean_inc(v_alias_3336_);
v___x_3338_ = lp_honk_x2dproof_Honk_Verify_aliases(v_alias_3336_, v___x_3337_, v_head_3334_);
lean_inc(v_l0_3331_);
v___x_3339_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(v_l0_3331_, v___x_3338_, v_b_3333_);
lean_dec(v___x_3338_);
v_as_x27_3332_ = v_tail_3335_;
v_b_3333_ = v___x_3339_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg___boxed(lean_object* v_l0_3341_, lean_object* v_as_x27_3342_, lean_object* v_b_3343_){
_start:
{
lean_object* v_res_3344_; 
v_res_3344_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(v_l0_3341_, v_as_x27_3342_, v_b_3343_);
lean_dec(v_as_x27_3342_);
return v_res_3344_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(lean_object* v_head_3347_, lean_object* v_l0_3348_, lean_object* v_as_x27_3349_, lean_object* v_b_3350_){
_start:
{
if (lean_obj_tag(v_as_x27_3349_) == 0)
{
lean_dec(v_l0_3348_);
return v_b_3350_;
}
else
{
lean_object* v_head_3351_; lean_object* v_tail_3352_; lean_object* v_caps_3353_; lean_object* v___x_3354_; lean_object* v___x_3355_; uint8_t v___x_3356_; 
v_head_3351_ = lean_ctor_get(v_as_x27_3349_, 0);
v_tail_3352_ = lean_ctor_get(v_as_x27_3349_, 1);
v_caps_3353_ = lean_ctor_get(v_head_3347_, 2);
v___x_3354_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0));
lean_inc(v_head_3351_);
v___x_3355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3355_, 0, v___x_3354_);
lean_ctor_set(v___x_3355_, 1, v_head_3351_);
v___x_3356_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_3355_, v_caps_3353_);
lean_dec_ref_known(v___x_3355_, 2);
if (v___x_3356_ == 0)
{
lean_object* v___x_3357_; lean_object* v___x_3358_; lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3361_; 
v___x_3357_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___closed__0));
v___x_3358_ = lean_string_append(v___x_3357_, v_head_3351_);
v___x_3359_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___closed__1));
v___x_3360_ = lean_string_append(v___x_3358_, v___x_3359_);
lean_inc(v_l0_3348_);
v___x_3361_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_b_3350_, v_l0_3348_, v___x_3360_);
lean_dec_ref(v___x_3360_);
v_as_x27_3349_ = v_tail_3352_;
v_b_3350_ = v___x_3361_;
goto _start;
}
else
{
v_as_x27_3349_ = v_tail_3352_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___boxed(lean_object* v_head_3364_, lean_object* v_l0_3365_, lean_object* v_as_x27_3366_, lean_object* v_b_3367_){
_start:
{
lean_object* v_res_3368_; 
v_res_3368_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(v_head_3364_, v_l0_3365_, v_as_x27_3366_, v_b_3367_);
lean_dec(v_as_x27_3366_);
lean_dec_ref(v_head_3364_);
return v_res_3368_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7(lean_object* v_as_3369_, size_t v_i_3370_, size_t v_stop_3371_, lean_object* v_b_3372_){
_start:
{
uint8_t v___x_3373_; 
v___x_3373_ = lean_usize_dec_eq(v_i_3370_, v_stop_3371_);
if (v___x_3373_ == 0)
{
size_t v___x_3374_; size_t v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; 
v___x_3374_ = ((size_t)1ULL);
v___x_3375_ = lean_usize_sub(v_i_3370_, v___x_3374_);
v___x_3376_ = lean_array_uget_borrowed(v_as_3369_, v___x_3375_);
lean_inc(v___x_3376_);
v___x_3377_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3377_, 0, v___x_3376_);
lean_ctor_set(v___x_3377_, 1, v_b_3372_);
v_i_3370_ = v___x_3375_;
v_b_3372_ = v___x_3377_;
goto _start;
}
else
{
return v_b_3372_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7___boxed(lean_object* v_as_3379_, lean_object* v_i_3380_, lean_object* v_stop_3381_, lean_object* v_b_3382_){
_start:
{
size_t v_i_boxed_3383_; size_t v_stop_boxed_3384_; lean_object* v_res_3385_; 
v_i_boxed_3383_ = lean_unbox_usize(v_i_3380_);
lean_dec(v_i_3380_);
v_stop_boxed_3384_ = lean_unbox_usize(v_stop_3381_);
lean_dec(v_stop_3381_);
v_res_3385_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7(v_as_3379_, v_i_boxed_3383_, v_stop_boxed_3384_, v_b_3382_);
lean_dec_ref(v_as_3379_);
return v_res_3385_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(lean_object* v_l_3386_, lean_object* v_a_3387_, lean_object* v_a_3388_, lean_object* v_a_3389_){
_start:
{
if (lean_obj_tag(v_a_3388_) == 0)
{
lean_dec_ref(v_a_3389_);
lean_inc(v_l_3386_);
return v_l_3386_;
}
else
{
lean_object* v_head_3390_; lean_object* v_tail_3391_; uint8_t v___x_3392_; 
v_head_3390_ = lean_ctor_get(v_a_3388_, 0);
lean_inc(v_head_3390_);
v_tail_3391_ = lean_ctor_get(v_a_3388_, 1);
lean_inc(v_tail_3391_);
lean_dec_ref_known(v_a_3388_, 2);
v___x_3392_ = lean_string_dec_eq(v_head_3390_, v_a_3387_);
if (v___x_3392_ == 0)
{
lean_object* v___x_3393_; 
v___x_3393_ = lean_array_push(v_a_3389_, v_head_3390_);
v_a_3388_ = v_tail_3391_;
v_a_3389_ = v___x_3393_;
goto _start;
}
else
{
lean_object* v___x_3395_; lean_object* v___x_3396_; uint8_t v___x_3397_; 
lean_dec(v_head_3390_);
v___x_3395_ = lean_array_get_size(v_a_3389_);
v___x_3396_ = lean_unsigned_to_nat(0u);
v___x_3397_ = lean_nat_dec_lt(v___x_3396_, v___x_3395_);
if (v___x_3397_ == 0)
{
lean_dec_ref(v_a_3389_);
return v_tail_3391_;
}
else
{
size_t v___x_3398_; size_t v___x_3399_; lean_object* v___x_3400_; 
v___x_3398_ = lean_usize_of_nat(v___x_3395_);
v___x_3399_ = ((size_t)0ULL);
v___x_3400_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7(v_a_3389_, v___x_3398_, v___x_3399_, v_tail_3391_);
lean_dec_ref(v_a_3389_);
return v___x_3400_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7___boxed(lean_object* v_l_3401_, lean_object* v_a_3402_, lean_object* v_a_3403_, lean_object* v_a_3404_){
_start:
{
lean_object* v_res_3405_; 
v_res_3405_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(v_l_3401_, v_a_3402_, v_a_3403_, v_a_3404_);
lean_dec_ref(v_a_3402_);
lean_dec(v_l_3401_);
return v_res_3405_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9(lean_object* v_head_3407_, lean_object* v_x_3408_){
_start:
{
if (lean_obj_tag(v_x_3408_) == 0)
{
return v_x_3408_;
}
else
{
lean_object* v_head_3409_; lean_object* v_tail_3410_; uint8_t v___y_3412_; lean_object* v___x_3414_; uint8_t v___x_3415_; 
v_head_3409_ = lean_ctor_get(v_x_3408_, 0);
v_tail_3410_ = lean_ctor_get(v_x_3408_, 1);
v___x_3414_ = ((lean_object*)(lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___closed__0));
v___x_3415_ = lean_string_dec_eq(v_head_3409_, v___x_3414_);
if (v___x_3415_ == 0)
{
lean_object* v___x_3416_; uint8_t v___x_3417_; 
v___x_3416_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3417_ = lean_string_dec_eq(v_head_3407_, v___x_3416_);
v___y_3412_ = v___x_3417_;
goto v___jp_3411_;
}
else
{
lean_object* v___x_3418_; uint8_t v___x_3419_; 
v___x_3418_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13));
v___x_3419_ = lean_string_dec_eq(v_head_3407_, v___x_3418_);
v___y_3412_ = v___x_3419_;
goto v___jp_3411_;
}
v___jp_3411_:
{
if (v___y_3412_ == 0)
{
lean_inc_ref(v_x_3408_);
return v_x_3408_;
}
else
{
v_x_3408_ = v_tail_3410_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___boxed(lean_object* v_head_3420_, lean_object* v_x_3421_){
_start:
{
lean_object* v_res_3422_; 
v_res_3422_ = lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9(v_head_3420_, v_x_3421_);
lean_dec(v_x_3421_);
lean_dec_ref(v_head_3420_);
return v_res_3422_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8(lean_object* v_head_3423_, lean_object* v_l_3424_, lean_object* v_a_3425_, lean_object* v_a_3426_){
_start:
{
if (lean_obj_tag(v_a_3425_) == 0)
{
lean_dec_ref(v_a_3426_);
lean_inc(v_l_3424_);
return v_l_3424_;
}
else
{
lean_object* v_head_3427_; lean_object* v_tail_3428_; uint8_t v___y_3430_; lean_object* v___x_3434_; uint8_t v___x_3435_; 
v_head_3427_ = lean_ctor_get(v_a_3425_, 0);
lean_inc(v_head_3427_);
v_tail_3428_ = lean_ctor_get(v_a_3425_, 1);
lean_inc(v_tail_3428_);
lean_dec_ref_known(v_a_3425_, 2);
v___x_3434_ = ((lean_object*)(lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___closed__0));
v___x_3435_ = lean_string_dec_eq(v_head_3427_, v___x_3434_);
if (v___x_3435_ == 0)
{
lean_object* v___x_3436_; uint8_t v___x_3437_; 
v___x_3436_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3437_ = lean_string_dec_eq(v_head_3423_, v___x_3436_);
v___y_3430_ = v___x_3437_;
goto v___jp_3429_;
}
else
{
lean_object* v___x_3438_; uint8_t v___x_3439_; 
v___x_3438_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13));
v___x_3439_ = lean_string_dec_eq(v_head_3423_, v___x_3438_);
v___y_3430_ = v___x_3439_;
goto v___jp_3429_;
}
v___jp_3429_:
{
if (v___y_3430_ == 0)
{
lean_object* v___x_3431_; 
lean_dec(v_tail_3428_);
lean_dec(v_head_3427_);
v___x_3431_ = lean_array_to_list(v_a_3426_);
return v___x_3431_;
}
else
{
lean_object* v___x_3432_; 
v___x_3432_ = lean_array_push(v_a_3426_, v_head_3427_);
v_a_3425_ = v_tail_3428_;
v_a_3426_ = v___x_3432_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8___boxed(lean_object* v_head_3440_, lean_object* v_l_3441_, lean_object* v_a_3442_, lean_object* v_a_3443_){
_start:
{
lean_object* v_res_3444_; 
v_res_3444_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8(v_head_3440_, v_l_3441_, v_a_3442_, v_a_3443_);
lean_dec(v_l_3441_);
lean_dec_ref(v_head_3440_);
return v_res_3444_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11(lean_object* v_id_3445_, lean_object* v_x_3446_){
_start:
{
if (lean_obj_tag(v_x_3446_) == 0)
{
lean_object* v___x_3447_; 
v___x_3447_ = lean_box(0);
return v___x_3447_;
}
else
{
lean_object* v_head_3448_; lean_object* v_tail_3449_; lean_object* v_id_3450_; uint8_t v___x_3451_; 
v_head_3448_ = lean_ctor_get(v_x_3446_, 0);
v_tail_3449_ = lean_ctor_get(v_x_3446_, 1);
v_id_3450_ = lean_ctor_get(v_head_3448_, 0);
v___x_3451_ = lean_string_dec_eq(v_id_3450_, v_id_3445_);
if (v___x_3451_ == 0)
{
v_x_3446_ = v_tail_3449_;
goto _start;
}
else
{
lean_object* v___x_3453_; 
lean_inc(v_head_3448_);
v___x_3453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3453_, 0, v_head_3448_);
return v___x_3453_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11___boxed(lean_object* v_id_3454_, lean_object* v_x_3455_){
_start:
{
lean_object* v_res_3456_; 
v_res_3456_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11(v_id_3454_, v_x_3455_);
lean_dec(v_x_3455_);
lean_dec_ref(v_id_3454_);
return v_res_3456_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10(lean_object* v_tail_3457_, lean_object* v_x_3458_){
_start:
{
if (lean_obj_tag(v_x_3458_) == 0)
{
uint8_t v___x_3459_; 
v___x_3459_ = 1;
return v___x_3459_;
}
else
{
lean_object* v_head_3460_; lean_object* v_tail_3461_; uint8_t v___x_3462_; 
v_head_3460_ = lean_ctor_get(v_x_3458_, 0);
v_tail_3461_ = lean_ctor_get(v_x_3458_, 1);
v___x_3462_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_3460_, v_tail_3457_);
if (v___x_3462_ == 0)
{
return v___x_3462_;
}
else
{
v_x_3458_ = v_tail_3461_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10___boxed(lean_object* v_tail_3464_, lean_object* v_x_3465_){
_start:
{
uint8_t v_res_3466_; lean_object* v_r_3467_; 
v_res_3466_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10(v_tail_3464_, v_x_3465_);
lean_dec(v_x_3465_);
lean_dec(v_tail_3464_);
v_r_3467_ = lean_box(v_res_3466_);
return v_r_3467_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloLine(lean_object* v_st_3478_, lean_object* v_l0_3479_){
_start:
{
lean_object* v___y_3481_; lean_object* v_header_3482_; lean_object* v_lits_3483_; lean_object* v_alias_3484_; lean_object* v_owed_3485_; lean_object* v_errs_3486_; lean_object* v___y_3487_; lean_object* v___y_3488_; lean_object* v___y_3489_; lean_object* v___y_3495_; lean_object* v___y_3496_; lean_object* v___y_3497_; lean_object* v___y_3498_; lean_object* v_st_3499_; lean_object* v___y_3542_; lean_object* v_st_3543_; lean_object* v___y_3560_; lean_object* v_what_3561_; lean_object* v_loose_3562_; lean_object* v___y_3563_; lean_object* v_st_3564_; lean_object* v___y_3570_; lean_object* v___y_3571_; lean_object* v_what_3572_; lean_object* v_loose_3573_; lean_object* v___y_3574_; lean_object* v___y_3575_; lean_object* v___y_3576_; lean_object* v___y_3577_; lean_object* v___y_3578_; lean_object* v___y_3579_; lean_object* v___y_3580_; lean_object* v___y_3583_; lean_object* v___y_3584_; lean_object* v___y_3585_; lean_object* v___y_3586_; lean_object* v___y_3587_; lean_object* v___y_3588_; lean_object* v___y_3589_; lean_object* v___y_3590_; lean_object* v___y_3591_; lean_object* v___y_3592_; lean_object* v___y_3593_; lean_object* v___y_3594_; lean_object* v___y_3595_; lean_object* v___y_3596_; lean_object* v___y_3597_; lean_object* v_header_3604_; lean_object* v_lits_3605_; lean_object* v_stack_3606_; lean_object* v_next_3607_; lean_object* v_alias_3608_; lean_object* v_owed_3609_; lean_object* v_errs_3610_; lean_object* v_l_3611_; lean_object* v_st_3613_; uint8_t v___x_3885_; 
v_header_3604_ = lean_ctor_get(v_st_3478_, 0);
v_lits_3605_ = lean_ctor_get(v_st_3478_, 1);
v_stack_3606_ = lean_ctor_get(v_st_3478_, 2);
v_next_3607_ = lean_ctor_get(v_st_3478_, 3);
v_alias_3608_ = lean_ctor_get(v_st_3478_, 4);
v_owed_3609_ = lean_ctor_get(v_st_3478_, 5);
v_errs_3610_ = lean_ctor_get(v_st_3478_, 6);
lean_inc(v_l0_3479_);
v_l_3611_ = lp_honk_x2dproof_Honk_Verify_noPos(v_l0_3479_);
v___x_3885_ = l_List_isEmpty___redArg(v_owed_3609_);
if (v___x_3885_ == 0)
{
if (lean_obj_tag(v_l_3611_) == 1)
{
lean_object* v_head_3886_; lean_object* v_tail_3887_; lean_object* v___x_3888_; uint8_t v___x_3889_; 
v_head_3886_ = lean_ctor_get(v_l_3611_, 0);
lean_inc(v_head_3886_);
v_tail_3887_ = lean_ctor_get(v_l_3611_, 1);
lean_inc(v_tail_3887_);
v___x_3888_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__17));
v___x_3889_ = lean_string_dec_eq(v_head_3886_, v___x_3888_);
lean_dec(v_head_3886_);
if (v___x_3889_ == 0)
{
lean_dec(v_tail_3887_);
goto v___jp_3867_;
}
else
{
if (lean_obj_tag(v_tail_3887_) == 1)
{
lean_object* v_tail_3890_; lean_object* v_id_3891_; lean_object* v_header_3893_; lean_object* v_lits_3894_; lean_object* v_stack_3895_; lean_object* v_next_3896_; lean_object* v_alias_3897_; lean_object* v_owed_3898_; lean_object* v_errs_3899_; lean_object* v_st_3905_; lean_object* v___y_3914_; lean_object* v___x_3921_; 
v_tail_3890_ = lean_ctor_get(v_tail_3887_, 1);
lean_inc(v_tail_3890_);
lean_dec_ref_known(v_tail_3887_, 2);
v_id_3891_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l0_3479_);
v___x_3921_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11(v_id_3891_, v_lits_3605_);
if (lean_obj_tag(v___x_3921_) == 0)
{
lean_object* v___x_3922_; 
v___x_3922_ = lean_box(0);
v___y_3914_ = v___x_3922_;
goto v___jp_3913_;
}
else
{
lean_object* v_val_3923_; lean_object* v_muts_3924_; 
v_val_3923_ = lean_ctor_get(v___x_3921_, 0);
lean_inc(v_val_3923_);
lean_dec_ref_known(v___x_3921_, 1);
v_muts_3924_ = lean_ctor_get(v_val_3923_, 2);
lean_inc(v_muts_3924_);
lean_dec(v_val_3923_);
v___y_3914_ = v_muts_3924_;
goto v___jp_3913_;
}
v___jp_3892_:
{
lean_object* v___x_3900_; lean_object* v___x_3901_; lean_object* v_st_3902_; uint8_t v___x_3903_; 
v___x_3900_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_owed_3898_);
v___x_3901_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(v_owed_3898_, v_id_3891_, v_owed_3898_, v___x_3900_);
lean_dec_ref(v_id_3891_);
lean_dec(v_owed_3898_);
lean_inc(v___x_3901_);
v_st_3902_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_st_3902_, 0, v_header_3893_);
lean_ctor_set(v_st_3902_, 1, v_lits_3894_);
lean_ctor_set(v_st_3902_, 2, v_stack_3895_);
lean_ctor_set(v_st_3902_, 3, v_next_3896_);
lean_ctor_set(v_st_3902_, 4, v_alias_3897_);
lean_ctor_set(v_st_3902_, 5, v___x_3901_);
lean_ctor_set(v_st_3902_, 6, v_errs_3899_);
v___x_3903_ = l_List_isEmpty___redArg(v___x_3901_);
lean_dec(v___x_3901_);
if (v___x_3903_ == 0)
{
v_st_3613_ = v_st_3902_;
goto v___jp_3612_;
}
else
{
lean_dec_ref_known(v_l_3611_, 2);
lean_dec(v_l0_3479_);
return v_st_3902_;
}
}
v___jp_3904_:
{
lean_object* v_header_3906_; lean_object* v_lits_3907_; lean_object* v_stack_3908_; lean_object* v_next_3909_; lean_object* v_alias_3910_; lean_object* v_owed_3911_; lean_object* v_errs_3912_; 
v_header_3906_ = lean_ctor_get(v_st_3905_, 0);
lean_inc_ref(v_header_3906_);
v_lits_3907_ = lean_ctor_get(v_st_3905_, 1);
lean_inc(v_lits_3907_);
v_stack_3908_ = lean_ctor_get(v_st_3905_, 2);
lean_inc(v_stack_3908_);
v_next_3909_ = lean_ctor_get(v_st_3905_, 3);
lean_inc_ref(v_next_3909_);
v_alias_3910_ = lean_ctor_get(v_st_3905_, 4);
lean_inc(v_alias_3910_);
v_owed_3911_ = lean_ctor_get(v_st_3905_, 5);
lean_inc(v_owed_3911_);
v_errs_3912_ = lean_ctor_get(v_st_3905_, 6);
lean_inc(v_errs_3912_);
lean_dec_ref(v_st_3905_);
v_header_3893_ = v_header_3906_;
v_lits_3894_ = v_lits_3907_;
v_stack_3895_ = v_stack_3908_;
v_next_3896_ = v_next_3909_;
v_alias_3897_ = v_alias_3910_;
v_owed_3898_ = v_owed_3911_;
v_errs_3899_ = v_errs_3912_;
goto v___jp_3892_;
}
v___jp_3913_:
{
uint8_t v___x_3915_; 
v___x_3915_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_id_3891_, v_owed_3609_);
if (v___x_3915_ == 0)
{
lean_object* v___x_3916_; lean_object* v_st_3917_; 
lean_dec(v___y_3914_);
lean_dec(v_tail_3890_);
v___x_3916_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__6));
lean_inc(v_l0_3479_);
v_st_3917_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3478_, v_l0_3479_, v___x_3916_);
v_st_3905_ = v_st_3917_;
goto v___jp_3904_;
}
else
{
uint8_t v___x_3918_; 
v___x_3918_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10(v_tail_3890_, v___y_3914_);
lean_dec(v___y_3914_);
lean_dec(v_tail_3890_);
if (v___x_3918_ == 0)
{
lean_object* v___x_3919_; lean_object* v_st_3920_; 
v___x_3919_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__7));
lean_inc(v_l0_3479_);
v_st_3920_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3478_, v_l0_3479_, v___x_3919_);
v_st_3905_ = v_st_3920_;
goto v___jp_3904_;
}
else
{
lean_inc(v_errs_3610_);
lean_inc(v_owed_3609_);
lean_inc(v_alias_3608_);
lean_inc_ref(v_next_3607_);
lean_inc(v_stack_3606_);
lean_inc(v_lits_3605_);
lean_inc_ref(v_header_3604_);
lean_dec_ref(v_st_3478_);
v_header_3893_ = v_header_3604_;
v_lits_3894_ = v_lits_3605_;
v_stack_3895_ = v_stack_3606_;
v_next_3896_ = v_next_3607_;
v_alias_3897_ = v_alias_3608_;
v_owed_3898_ = v_owed_3609_;
v_errs_3899_ = v_errs_3610_;
goto v___jp_3892_;
}
}
}
}
else
{
lean_dec(v_tail_3887_);
goto v___jp_3867_;
}
}
}
else
{
goto v___jp_3867_;
}
}
else
{
v_st_3613_ = v_st_3478_;
goto v___jp_3612_;
}
v___jp_3480_:
{
lean_object* v___x_3490_; lean_object* v___x_3491_; lean_object* v___x_3492_; lean_object* v___x_3493_; 
v___x_3490_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3490_, 0, v___y_3481_);
lean_ctor_set(v___x_3490_, 1, v_lits_3483_);
v___x_3491_ = lean_box(0);
lean_inc_ref(v___y_3488_);
v___x_3492_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3492_, 0, v___y_3488_);
lean_ctor_set(v___x_3492_, 1, v___y_3487_);
lean_ctor_set(v___x_3492_, 2, v___x_3491_);
lean_ctor_set(v___x_3492_, 3, v___x_3491_);
lean_ctor_set(v___x_3492_, 4, v___x_3491_);
v___x_3493_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_3493_, 0, v_header_3482_);
lean_ctor_set(v___x_3493_, 1, v___x_3490_);
lean_ctor_set(v___x_3493_, 2, v___y_3489_);
lean_ctor_set(v___x_3493_, 3, v___x_3492_);
lean_ctor_set(v___x_3493_, 4, v_alias_3484_);
lean_ctor_set(v___x_3493_, 5, v_owed_3485_);
lean_ctor_set(v___x_3493_, 6, v_errs_3486_);
return v___x_3493_;
}
v___jp_3494_:
{
lean_object* v___x_3500_; lean_object* v___x_3501_; lean_object* v_header_3502_; lean_object* v_lits_3503_; lean_object* v_stack_3504_; lean_object* v_alias_3505_; lean_object* v_owed_3506_; lean_object* v_errs_3507_; lean_object* v___x_3508_; lean_object* v___x_3509_; lean_object* v___x_3510_; lean_object* v___x_3511_; 
v___x_3500_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v___y_3497_);
v___x_3501_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8(v___y_3495_, v___y_3497_, v___y_3497_, v___x_3500_);
v_header_3502_ = lean_ctor_get(v_st_3499_, 0);
lean_inc_ref(v_header_3502_);
v_lits_3503_ = lean_ctor_get(v_st_3499_, 1);
lean_inc(v_lits_3503_);
v_stack_3504_ = lean_ctor_get(v_st_3499_, 2);
lean_inc(v_stack_3504_);
v_alias_3505_ = lean_ctor_get(v_st_3499_, 4);
lean_inc(v_alias_3505_);
v_owed_3506_ = lean_ctor_get(v_st_3499_, 5);
lean_inc(v_owed_3506_);
v_errs_3507_ = lean_ctor_get(v_st_3499_, 6);
lean_inc(v_errs_3507_);
lean_dec_ref(v_st_3499_);
v___x_3508_ = lean_unsigned_to_nat(1u);
v___x_3509_ = lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9(v___y_3495_, v___y_3497_);
lean_dec(v___y_3497_);
lean_dec_ref(v___y_3495_);
v___x_3510_ = l_List_drop___redArg(v___x_3508_, v___x_3509_);
lean_dec(v___x_3509_);
lean_inc(v___x_3501_);
lean_inc_ref(v___y_3496_);
v___x_3511_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3511_, 0, v___y_3496_);
lean_ctor_set(v___x_3511_, 1, v___x_3501_);
lean_ctor_set(v___x_3511_, 2, v___x_3510_);
if (lean_obj_tag(v_stack_3504_) == 0)
{
lean_dec(v___x_3501_);
lean_dec(v_l0_3479_);
v___y_3481_ = v___x_3511_;
v_header_3482_ = v_header_3502_;
v_lits_3483_ = v_lits_3503_;
v_alias_3484_ = v_alias_3505_;
v_owed_3485_ = v_owed_3506_;
v_errs_3486_ = v_errs_3507_;
v___y_3487_ = v___y_3496_;
v___y_3488_ = v___y_3498_;
v___y_3489_ = v_stack_3504_;
goto v___jp_3480_;
}
else
{
lean_object* v_head_3512_; lean_object* v_tail_3513_; lean_object* v_what_3514_; lean_object* v_id_3515_; lean_object* v_caps_3516_; lean_object* v_lent_3517_; lean_object* v_loose_3518_; lean_object* v___x_3520_; uint8_t v_isShared_3521_; uint8_t v_isSharedCheck_3540_; 
v_head_3512_ = lean_ctor_get(v_stack_3504_, 0);
lean_inc(v_head_3512_);
v_tail_3513_ = lean_ctor_get(v_stack_3504_, 1);
v_what_3514_ = lean_ctor_get(v_head_3512_, 0);
v_id_3515_ = lean_ctor_get(v_head_3512_, 1);
v_caps_3516_ = lean_ctor_get(v_head_3512_, 2);
v_lent_3517_ = lean_ctor_get(v_head_3512_, 3);
v_loose_3518_ = lean_ctor_get(v_head_3512_, 4);
v_isSharedCheck_3540_ = !lean_is_exclusive(v_head_3512_);
if (v_isSharedCheck_3540_ == 0)
{
v___x_3520_ = v_head_3512_;
v_isShared_3521_ = v_isSharedCheck_3540_;
goto v_resetjp_3519_;
}
else
{
lean_inc(v_loose_3518_);
lean_inc(v_lent_3517_);
lean_inc(v_caps_3516_);
lean_inc(v_id_3515_);
lean_inc(v_what_3514_);
lean_dec(v_head_3512_);
v___x_3520_ = lean_box(0);
v_isShared_3521_ = v_isSharedCheck_3540_;
goto v_resetjp_3519_;
}
v_resetjp_3519_:
{
lean_object* v___x_3522_; uint8_t v___x_3523_; 
v___x_3522_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__9));
v___x_3523_ = lean_string_dec_eq(v_what_3514_, v___x_3522_);
if (v___x_3523_ == 0)
{
lean_del_object(v___x_3520_);
lean_dec(v_loose_3518_);
lean_dec(v_lent_3517_);
lean_dec(v_caps_3516_);
lean_dec_ref(v_id_3515_);
lean_dec_ref(v_what_3514_);
lean_dec(v___x_3501_);
lean_dec(v_l0_3479_);
v___y_3481_ = v___x_3511_;
v_header_3482_ = v_header_3502_;
v_lits_3483_ = v_lits_3503_;
v_alias_3484_ = v_alias_3505_;
v_owed_3485_ = v_owed_3506_;
v_errs_3486_ = v_errs_3507_;
v___y_3487_ = v___y_3496_;
v___y_3488_ = v___y_3498_;
v___y_3489_ = v_stack_3504_;
goto v___jp_3480_;
}
else
{
uint8_t v___x_3524_; 
v___x_3524_ = l_List_isEmpty___redArg(v___x_3501_);
lean_dec(v___x_3501_);
if (v___x_3524_ == 0)
{
lean_object* v___x_3525_; uint8_t v___x_3526_; 
v___x_3525_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__0));
v___x_3526_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v___x_3525_, v_l0_3479_);
lean_dec(v_l0_3479_);
if (v___x_3526_ == 0)
{
lean_object* v___x_3528_; uint8_t v_isShared_3529_; uint8_t v_isSharedCheck_3537_; 
lean_inc(v_tail_3513_);
v_isSharedCheck_3537_ = !lean_is_exclusive(v_stack_3504_);
if (v_isSharedCheck_3537_ == 0)
{
lean_object* v_unused_3538_; lean_object* v_unused_3539_; 
v_unused_3538_ = lean_ctor_get(v_stack_3504_, 1);
lean_dec(v_unused_3538_);
v_unused_3539_ = lean_ctor_get(v_stack_3504_, 0);
lean_dec(v_unused_3539_);
v___x_3528_ = v_stack_3504_;
v_isShared_3529_ = v_isSharedCheck_3537_;
goto v_resetjp_3527_;
}
else
{
lean_dec(v_stack_3504_);
v___x_3528_ = lean_box(0);
v_isShared_3529_ = v_isSharedCheck_3537_;
goto v_resetjp_3527_;
}
v_resetjp_3527_:
{
lean_object* v___x_3531_; 
lean_inc_ref(v___y_3496_);
if (v_isShared_3529_ == 0)
{
lean_ctor_set(v___x_3528_, 1, v_loose_3518_);
lean_ctor_set(v___x_3528_, 0, v___y_3496_);
v___x_3531_ = v___x_3528_;
goto v_reusejp_3530_;
}
else
{
lean_object* v_reuseFailAlloc_3536_; 
v_reuseFailAlloc_3536_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3536_, 0, v___y_3496_);
lean_ctor_set(v_reuseFailAlloc_3536_, 1, v_loose_3518_);
v___x_3531_ = v_reuseFailAlloc_3536_;
goto v_reusejp_3530_;
}
v_reusejp_3530_:
{
lean_object* v___x_3533_; 
if (v_isShared_3521_ == 0)
{
lean_ctor_set(v___x_3520_, 4, v___x_3531_);
v___x_3533_ = v___x_3520_;
goto v_reusejp_3532_;
}
else
{
lean_object* v_reuseFailAlloc_3535_; 
v_reuseFailAlloc_3535_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3535_, 0, v_what_3514_);
lean_ctor_set(v_reuseFailAlloc_3535_, 1, v_id_3515_);
lean_ctor_set(v_reuseFailAlloc_3535_, 2, v_caps_3516_);
lean_ctor_set(v_reuseFailAlloc_3535_, 3, v_lent_3517_);
lean_ctor_set(v_reuseFailAlloc_3535_, 4, v___x_3531_);
v___x_3533_ = v_reuseFailAlloc_3535_;
goto v_reusejp_3532_;
}
v_reusejp_3532_:
{
lean_object* v___x_3534_; 
v___x_3534_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3534_, 0, v___x_3533_);
lean_ctor_set(v___x_3534_, 1, v_tail_3513_);
v___y_3481_ = v___x_3511_;
v_header_3482_ = v_header_3502_;
v_lits_3483_ = v_lits_3503_;
v_alias_3484_ = v_alias_3505_;
v_owed_3485_ = v_owed_3506_;
v_errs_3486_ = v_errs_3507_;
v___y_3487_ = v___y_3496_;
v___y_3488_ = v___y_3498_;
v___y_3489_ = v___x_3534_;
goto v___jp_3480_;
}
}
}
}
else
{
lean_del_object(v___x_3520_);
lean_dec(v_loose_3518_);
lean_dec(v_lent_3517_);
lean_dec(v_caps_3516_);
lean_dec_ref(v_id_3515_);
lean_dec_ref(v_what_3514_);
v___y_3481_ = v___x_3511_;
v_header_3482_ = v_header_3502_;
v_lits_3483_ = v_lits_3503_;
v_alias_3484_ = v_alias_3505_;
v_owed_3485_ = v_owed_3506_;
v_errs_3486_ = v_errs_3507_;
v___y_3487_ = v___y_3496_;
v___y_3488_ = v___y_3498_;
v___y_3489_ = v_stack_3504_;
goto v___jp_3480_;
}
}
else
{
lean_del_object(v___x_3520_);
lean_dec(v_loose_3518_);
lean_dec(v_lent_3517_);
lean_dec(v_caps_3516_);
lean_dec_ref(v_id_3515_);
lean_dec_ref(v_what_3514_);
lean_dec(v_l0_3479_);
v___y_3481_ = v___x_3511_;
v_header_3482_ = v_header_3502_;
v_lits_3483_ = v_lits_3503_;
v_alias_3484_ = v_alias_3505_;
v_owed_3485_ = v_owed_3506_;
v_errs_3486_ = v_errs_3507_;
v___y_3487_ = v___y_3496_;
v___y_3488_ = v___y_3498_;
v___y_3489_ = v_stack_3504_;
goto v___jp_3480_;
}
}
}
}
}
v___jp_3541_:
{
lean_object* v_header_3544_; lean_object* v_lits_3545_; lean_object* v_stack_3546_; lean_object* v_next_3547_; lean_object* v_alias_3548_; lean_object* v_errs_3549_; lean_object* v___x_3551_; uint8_t v_isShared_3552_; uint8_t v_isSharedCheck_3557_; 
v_header_3544_ = lean_ctor_get(v_st_3543_, 0);
v_lits_3545_ = lean_ctor_get(v_st_3543_, 1);
v_stack_3546_ = lean_ctor_get(v_st_3543_, 2);
v_next_3547_ = lean_ctor_get(v_st_3543_, 3);
v_alias_3548_ = lean_ctor_get(v_st_3543_, 4);
v_errs_3549_ = lean_ctor_get(v_st_3543_, 6);
v_isSharedCheck_3557_ = !lean_is_exclusive(v_st_3543_);
if (v_isSharedCheck_3557_ == 0)
{
lean_object* v_unused_3558_; 
v_unused_3558_ = lean_ctor_get(v_st_3543_, 5);
lean_dec(v_unused_3558_);
v___x_3551_ = v_st_3543_;
v_isShared_3552_ = v_isSharedCheck_3557_;
goto v_resetjp_3550_;
}
else
{
lean_inc(v_errs_3549_);
lean_inc(v_alias_3548_);
lean_inc(v_next_3547_);
lean_inc(v_stack_3546_);
lean_inc(v_lits_3545_);
lean_inc(v_header_3544_);
lean_dec(v_st_3543_);
v___x_3551_ = lean_box(0);
v_isShared_3552_ = v_isSharedCheck_3557_;
goto v_resetjp_3550_;
}
v_resetjp_3550_:
{
lean_object* v_lent_3553_; lean_object* v___x_3555_; 
v_lent_3553_ = lean_ctor_get(v___y_3542_, 3);
lean_inc(v_lent_3553_);
lean_dec_ref(v___y_3542_);
if (v_isShared_3552_ == 0)
{
lean_ctor_set(v___x_3551_, 5, v_lent_3553_);
v___x_3555_ = v___x_3551_;
goto v_reusejp_3554_;
}
else
{
lean_object* v_reuseFailAlloc_3556_; 
v_reuseFailAlloc_3556_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3556_, 0, v_header_3544_);
lean_ctor_set(v_reuseFailAlloc_3556_, 1, v_lits_3545_);
lean_ctor_set(v_reuseFailAlloc_3556_, 2, v_stack_3546_);
lean_ctor_set(v_reuseFailAlloc_3556_, 3, v_next_3547_);
lean_ctor_set(v_reuseFailAlloc_3556_, 4, v_alias_3548_);
lean_ctor_set(v_reuseFailAlloc_3556_, 5, v_lent_3553_);
lean_ctor_set(v_reuseFailAlloc_3556_, 6, v_errs_3549_);
v___x_3555_ = v_reuseFailAlloc_3556_;
goto v_reusejp_3554_;
}
v_reusejp_3554_:
{
return v___x_3555_;
}
}
}
v___jp_3559_:
{
uint8_t v___x_3565_; 
v___x_3565_ = lean_string_dec_eq(v_what_3561_, v___y_3563_);
lean_dec_ref(v_what_3561_);
if (v___x_3565_ == 0)
{
lean_dec(v_loose_3562_);
lean_dec_ref(v___y_3560_);
lean_dec(v_l0_3479_);
return v_st_3564_;
}
else
{
uint8_t v___x_3566_; 
v___x_3566_ = l_List_isEmpty___redArg(v_loose_3562_);
lean_dec(v_loose_3562_);
if (v___x_3566_ == 0)
{
lean_object* v___x_3567_; lean_object* v___x_3568_; 
v___x_3567_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__1));
v___x_3568_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3564_, v_l0_3479_, v___x_3567_);
v___y_3542_ = v___y_3560_;
v_st_3543_ = v___x_3568_;
goto v___jp_3541_;
}
else
{
lean_dec(v_l0_3479_);
v___y_3542_ = v___y_3560_;
v_st_3543_ = v_st_3564_;
goto v___jp_3541_;
}
}
}
v___jp_3569_:
{
lean_object* v___x_3581_; 
v___x_3581_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_3581_, 0, v___y_3578_);
lean_ctor_set(v___x_3581_, 1, v___y_3574_);
lean_ctor_set(v___x_3581_, 2, v___y_3580_);
lean_ctor_set(v___x_3581_, 3, v___y_3576_);
lean_ctor_set(v___x_3581_, 4, v___y_3570_);
lean_ctor_set(v___x_3581_, 5, v___y_3577_);
lean_ctor_set(v___x_3581_, 6, v___y_3579_);
v___y_3560_ = v___y_3571_;
v_what_3561_ = v_what_3572_;
v_loose_3562_ = v_loose_3573_;
v___y_3563_ = v___y_3575_;
v_st_3564_ = v___x_3581_;
goto v___jp_3559_;
}
v___jp_3582_:
{
lean_object* v___x_3598_; lean_object* v___x_3599_; lean_object* v_what_3600_; lean_object* v_loose_3601_; lean_object* v___x_3602_; lean_object* v___x_3603_; 
v___x_3598_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v___y_3584_);
v___x_3599_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(v___y_3584_, v___y_3586_, v___y_3584_, v___x_3598_);
lean_dec_ref(v___y_3586_);
lean_dec(v___y_3584_);
v_what_3600_ = lean_ctor_get(v___y_3593_, 0);
lean_inc_ref(v_what_3600_);
v_loose_3601_ = lean_ctor_get(v___y_3593_, 4);
lean_inc(v_loose_3601_);
v___x_3602_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3602_, 0, v___y_3589_);
lean_ctor_set(v___x_3602_, 1, v___y_3592_);
lean_ctor_set(v___x_3602_, 2, v___y_3590_);
lean_ctor_set(v___x_3602_, 3, v___y_3597_);
lean_ctor_set(v___x_3602_, 4, v___x_3599_);
v___x_3603_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3603_, 0, v___x_3602_);
lean_ctor_set(v___x_3603_, 1, v___y_3583_);
v___y_3570_ = v___y_3591_;
v___y_3571_ = v___y_3593_;
v_what_3572_ = v_what_3600_;
v_loose_3573_ = v_loose_3601_;
v___y_3574_ = v___y_3585_;
v___y_3575_ = v___y_3594_;
v___y_3576_ = v___y_3587_;
v___y_3577_ = v___y_3588_;
v___y_3578_ = v___y_3595_;
v___y_3579_ = v___y_3596_;
v___y_3580_ = v___x_3603_;
goto v___jp_3569_;
}
v___jp_3612_:
{
lean_object* v___x_3614_; lean_object* v___x_3615_; 
lean_inc(v_l_3611_);
v___x_3614_ = lp_honk_x2dproof_Honk_Verify_changedSyms(v_l_3611_);
lean_inc(v_l0_3479_);
v___x_3615_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(v_l0_3479_, v___x_3614_, v_st_3613_);
lean_dec(v___x_3614_);
if (lean_obj_tag(v_l_3611_) == 1)
{
lean_object* v_head_3616_; lean_object* v_tail_3617_; lean_object* v___x_3619_; uint8_t v_isShared_3620_; uint8_t v_isSharedCheck_3866_; 
v_head_3616_ = lean_ctor_get(v_l_3611_, 0);
v_tail_3617_ = lean_ctor_get(v_l_3611_, 1);
v_isSharedCheck_3866_ = !lean_is_exclusive(v_l_3611_);
if (v_isSharedCheck_3866_ == 0)
{
v___x_3619_ = v_l_3611_;
v_isShared_3620_ = v_isSharedCheck_3866_;
goto v_resetjp_3618_;
}
else
{
lean_inc(v_tail_3617_);
lean_inc(v_head_3616_);
lean_dec(v_l_3611_);
v___x_3619_ = lean_box(0);
v_isShared_3620_ = v_isSharedCheck_3866_;
goto v_resetjp_3618_;
}
v_resetjp_3618_:
{
lean_object* v___x_3621_; uint8_t v___x_3622_; 
v___x_3621_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8));
v___x_3622_ = lean_string_dec_eq(v_head_3616_, v___x_3621_);
if (v___x_3622_ == 0)
{
lean_object* v___x_3623_; uint8_t v___x_3624_; 
v___x_3623_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13));
v___x_3624_ = lean_string_dec_eq(v_head_3616_, v___x_3623_);
if (v___x_3624_ == 0)
{
lean_object* v___x_3625_; uint8_t v___x_3626_; 
v___x_3625_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3626_ = lean_string_dec_eq(v_head_3616_, v___x_3625_);
if (v___x_3626_ == 0)
{
lean_object* v___x_3627_; uint8_t v___x_3628_; 
v___x_3627_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__1));
v___x_3628_ = lean_string_dec_eq(v_head_3616_, v___x_3627_);
if (v___x_3628_ == 0)
{
lean_object* v___x_3629_; uint8_t v___x_3630_; 
v___x_3629_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_changedSyms___closed__1));
v___x_3630_ = lean_string_dec_eq(v_head_3616_, v___x_3629_);
if (v___x_3630_ == 0)
{
lean_object* v___x_3631_; uint8_t v___x_3632_; 
v___x_3631_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__9));
v___x_3632_ = lean_string_dec_eq(v_head_3616_, v___x_3631_);
if (v___x_3632_ == 0)
{
lean_object* v___x_3633_; uint8_t v___x_3634_; 
v___x_3633_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__10));
v___x_3634_ = lean_string_dec_eq(v_head_3616_, v___x_3633_);
if (v___x_3634_ == 0)
{
lean_object* v___x_3635_; uint8_t v___x_3636_; 
lean_del_object(v___x_3619_);
v___x_3635_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__11));
v___x_3636_ = lean_string_dec_eq(v_head_3616_, v___x_3635_);
lean_dec(v_head_3616_);
if (v___x_3636_ == 0)
{
lean_dec(v_tail_3617_);
lean_dec(v_l0_3479_);
return v___x_3615_;
}
else
{
if (lean_obj_tag(v_tail_3617_) == 0)
{
lean_object* v_stack_3637_; 
v_stack_3637_ = lean_ctor_get(v___x_3615_, 2);
lean_inc(v_stack_3637_);
if (lean_obj_tag(v_stack_3637_) == 0)
{
lean_dec(v_l0_3479_);
return v___x_3615_;
}
else
{
lean_object* v_head_3638_; lean_object* v_header_3639_; lean_object* v_lits_3640_; lean_object* v_next_3641_; lean_object* v_alias_3642_; lean_object* v_owed_3643_; lean_object* v_errs_3644_; lean_object* v___x_3646_; uint8_t v_isShared_3647_; uint8_t v_isSharedCheck_3693_; 
v_head_3638_ = lean_ctor_get(v_stack_3637_, 0);
lean_inc(v_head_3638_);
v_header_3639_ = lean_ctor_get(v___x_3615_, 0);
v_lits_3640_ = lean_ctor_get(v___x_3615_, 1);
v_next_3641_ = lean_ctor_get(v___x_3615_, 3);
v_alias_3642_ = lean_ctor_get(v___x_3615_, 4);
v_owed_3643_ = lean_ctor_get(v___x_3615_, 5);
v_errs_3644_ = lean_ctor_get(v___x_3615_, 6);
v_isSharedCheck_3693_ = !lean_is_exclusive(v___x_3615_);
if (v_isSharedCheck_3693_ == 0)
{
lean_object* v_unused_3694_; 
v_unused_3694_ = lean_ctor_get(v___x_3615_, 2);
lean_dec(v_unused_3694_);
v___x_3646_ = v___x_3615_;
v_isShared_3647_ = v_isSharedCheck_3693_;
goto v_resetjp_3645_;
}
else
{
lean_inc(v_errs_3644_);
lean_inc(v_owed_3643_);
lean_inc(v_alias_3642_);
lean_inc(v_next_3641_);
lean_inc(v_lits_3640_);
lean_inc(v_header_3639_);
lean_dec(v___x_3615_);
v___x_3646_ = lean_box(0);
v_isShared_3647_ = v_isSharedCheck_3693_;
goto v_resetjp_3645_;
}
v_resetjp_3645_:
{
lean_object* v_tail_3648_; lean_object* v_what_3649_; lean_object* v_id_3650_; lean_object* v_loose_3651_; lean_object* v___x_3653_; 
v_tail_3648_ = lean_ctor_get(v_stack_3637_, 1);
lean_inc(v_tail_3648_);
lean_dec_ref_known(v_stack_3637_, 2);
v_what_3649_ = lean_ctor_get(v_head_3638_, 0);
v_id_3650_ = lean_ctor_get(v_head_3638_, 1);
v_loose_3651_ = lean_ctor_get(v_head_3638_, 4);
lean_inc(v_lits_3640_);
if (v_isShared_3647_ == 0)
{
lean_ctor_set(v___x_3646_, 2, v_tail_3648_);
v___x_3653_ = v___x_3646_;
goto v_reusejp_3652_;
}
else
{
lean_object* v_reuseFailAlloc_3692_; 
v_reuseFailAlloc_3692_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3692_, 0, v_header_3639_);
lean_ctor_set(v_reuseFailAlloc_3692_, 1, v_lits_3640_);
lean_ctor_set(v_reuseFailAlloc_3692_, 2, v_tail_3648_);
lean_ctor_set(v_reuseFailAlloc_3692_, 3, v_next_3641_);
lean_ctor_set(v_reuseFailAlloc_3692_, 4, v_alias_3642_);
lean_ctor_set(v_reuseFailAlloc_3692_, 5, v_owed_3643_);
lean_ctor_set(v_reuseFailAlloc_3692_, 6, v_errs_3644_);
v___x_3653_ = v_reuseFailAlloc_3692_;
goto v_reusejp_3652_;
}
v_reusejp_3652_:
{
uint8_t v___x_3654_; 
v___x_3654_ = lean_string_dec_eq(v_what_3649_, v___x_3627_);
if (v___x_3654_ == 0)
{
lean_inc(v_loose_3651_);
lean_inc_ref(v_what_3649_);
lean_dec(v_lits_3640_);
v___y_3560_ = v_head_3638_;
v_what_3561_ = v_what_3649_;
v_loose_3562_ = v_loose_3651_;
v___y_3563_ = v___x_3631_;
v_st_3564_ = v___x_3653_;
goto v___jp_3559_;
}
else
{
lean_object* v___x_3655_; 
v___x_3655_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(v_head_3638_, v_lits_3640_);
lean_dec(v_lits_3640_);
if (lean_obj_tag(v___x_3655_) == 0)
{
lean_object* v___x_3656_; lean_object* v___x_3657_; 
lean_inc(v_loose_3651_);
lean_inc_ref(v_what_3649_);
v___x_3656_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__2));
lean_inc(v_l0_3479_);
v___x_3657_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v___x_3653_, v_l0_3479_, v___x_3656_);
v___y_3560_ = v_head_3638_;
v_what_3561_ = v_what_3649_;
v_loose_3562_ = v_loose_3651_;
v___y_3563_ = v___x_3631_;
v_st_3564_ = v___x_3657_;
goto v___jp_3559_;
}
else
{
lean_object* v_val_3658_; lean_object* v_caps_3659_; lean_object* v_muts_3660_; lean_object* v___x_3661_; lean_object* v___x_3662_; lean_object* v_stack_3663_; 
v_val_3658_ = lean_ctor_get(v___x_3655_, 0);
lean_inc(v_val_3658_);
lean_dec_ref_known(v___x_3655_, 1);
v_caps_3659_ = lean_ctor_get(v_val_3658_, 1);
lean_inc(v_caps_3659_);
v_muts_3660_ = lean_ctor_get(v_val_3658_, 2);
lean_inc(v_muts_3660_);
lean_dec(v_val_3658_);
lean_inc_n(v_l0_3479_, 2);
v___x_3661_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(v_head_3638_, v_l0_3479_, v_muts_3660_, v___x_3653_);
v___x_3662_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(v_head_3638_, v_l0_3479_, v_caps_3659_, v___x_3661_);
lean_dec(v_caps_3659_);
v_stack_3663_ = lean_ctor_get(v___x_3662_, 2);
lean_inc(v_stack_3663_);
if (lean_obj_tag(v_stack_3663_) == 0)
{
lean_object* v_header_3664_; lean_object* v_lits_3665_; lean_object* v_next_3666_; lean_object* v_alias_3667_; lean_object* v_owed_3668_; lean_object* v_errs_3669_; 
lean_inc(v_loose_3651_);
lean_inc_ref(v_what_3649_);
lean_dec(v_muts_3660_);
v_header_3664_ = lean_ctor_get(v___x_3662_, 0);
lean_inc_ref(v_header_3664_);
v_lits_3665_ = lean_ctor_get(v___x_3662_, 1);
lean_inc(v_lits_3665_);
v_next_3666_ = lean_ctor_get(v___x_3662_, 3);
lean_inc_ref(v_next_3666_);
v_alias_3667_ = lean_ctor_get(v___x_3662_, 4);
lean_inc(v_alias_3667_);
v_owed_3668_ = lean_ctor_get(v___x_3662_, 5);
lean_inc(v_owed_3668_);
v_errs_3669_ = lean_ctor_get(v___x_3662_, 6);
lean_inc(v_errs_3669_);
lean_dec_ref(v___x_3662_);
v___y_3570_ = v_alias_3667_;
v___y_3571_ = v_head_3638_;
v_what_3572_ = v_what_3649_;
v_loose_3573_ = v_loose_3651_;
v___y_3574_ = v_lits_3665_;
v___y_3575_ = v___x_3631_;
v___y_3576_ = v_next_3666_;
v___y_3577_ = v_owed_3668_;
v___y_3578_ = v_header_3664_;
v___y_3579_ = v_errs_3669_;
v___y_3580_ = v_stack_3663_;
goto v___jp_3569_;
}
else
{
lean_object* v_head_3670_; lean_object* v_header_3671_; lean_object* v_lits_3672_; lean_object* v_next_3673_; lean_object* v_alias_3674_; lean_object* v_owed_3675_; lean_object* v_errs_3676_; lean_object* v_tail_3677_; lean_object* v___x_3679_; uint8_t v_isShared_3680_; uint8_t v_isSharedCheck_3690_; 
lean_inc_ref(v_id_3650_);
v_head_3670_ = lean_ctor_get(v_stack_3663_, 0);
lean_inc(v_head_3670_);
v_header_3671_ = lean_ctor_get(v___x_3662_, 0);
lean_inc_ref(v_header_3671_);
v_lits_3672_ = lean_ctor_get(v___x_3662_, 1);
lean_inc(v_lits_3672_);
v_next_3673_ = lean_ctor_get(v___x_3662_, 3);
lean_inc_ref(v_next_3673_);
v_alias_3674_ = lean_ctor_get(v___x_3662_, 4);
lean_inc(v_alias_3674_);
v_owed_3675_ = lean_ctor_get(v___x_3662_, 5);
lean_inc(v_owed_3675_);
v_errs_3676_ = lean_ctor_get(v___x_3662_, 6);
lean_inc(v_errs_3676_);
lean_dec_ref(v___x_3662_);
v_tail_3677_ = lean_ctor_get(v_stack_3663_, 1);
v_isSharedCheck_3690_ = !lean_is_exclusive(v_stack_3663_);
if (v_isSharedCheck_3690_ == 0)
{
lean_object* v_unused_3691_; 
v_unused_3691_ = lean_ctor_get(v_stack_3663_, 0);
lean_dec(v_unused_3691_);
v___x_3679_ = v_stack_3663_;
v_isShared_3680_ = v_isSharedCheck_3690_;
goto v_resetjp_3678_;
}
else
{
lean_inc(v_tail_3677_);
lean_dec(v_stack_3663_);
v___x_3679_ = lean_box(0);
v_isShared_3680_ = v_isSharedCheck_3690_;
goto v_resetjp_3678_;
}
v_resetjp_3678_:
{
lean_object* v_what_3681_; lean_object* v_id_3682_; lean_object* v_caps_3683_; lean_object* v_lent_3684_; lean_object* v_loose_3685_; uint8_t v___x_3686_; 
v_what_3681_ = lean_ctor_get(v_head_3670_, 0);
lean_inc_ref(v_what_3681_);
v_id_3682_ = lean_ctor_get(v_head_3670_, 1);
lean_inc_ref(v_id_3682_);
v_caps_3683_ = lean_ctor_get(v_head_3670_, 2);
lean_inc(v_caps_3683_);
v_lent_3684_ = lean_ctor_get(v_head_3670_, 3);
lean_inc(v_lent_3684_);
v_loose_3685_ = lean_ctor_get(v_head_3670_, 4);
lean_inc(v_loose_3685_);
lean_dec(v_head_3670_);
v___x_3686_ = l_List_isEmpty___redArg(v_muts_3660_);
lean_dec(v_muts_3660_);
if (v___x_3686_ == 0)
{
lean_object* v___x_3688_; 
lean_inc_ref(v_id_3650_);
if (v_isShared_3680_ == 0)
{
lean_ctor_set(v___x_3679_, 1, v_lent_3684_);
lean_ctor_set(v___x_3679_, 0, v_id_3650_);
v___x_3688_ = v___x_3679_;
goto v_reusejp_3687_;
}
else
{
lean_object* v_reuseFailAlloc_3689_; 
v_reuseFailAlloc_3689_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3689_, 0, v_id_3650_);
lean_ctor_set(v_reuseFailAlloc_3689_, 1, v_lent_3684_);
v___x_3688_ = v_reuseFailAlloc_3689_;
goto v_reusejp_3687_;
}
v_reusejp_3687_:
{
v___y_3583_ = v_tail_3677_;
v___y_3584_ = v_loose_3685_;
v___y_3585_ = v_lits_3672_;
v___y_3586_ = v_id_3650_;
v___y_3587_ = v_next_3673_;
v___y_3588_ = v_owed_3675_;
v___y_3589_ = v_what_3681_;
v___y_3590_ = v_caps_3683_;
v___y_3591_ = v_alias_3674_;
v___y_3592_ = v_id_3682_;
v___y_3593_ = v_head_3638_;
v___y_3594_ = v___x_3631_;
v___y_3595_ = v_header_3671_;
v___y_3596_ = v_errs_3676_;
v___y_3597_ = v___x_3688_;
goto v___jp_3582_;
}
}
else
{
lean_del_object(v___x_3679_);
v___y_3583_ = v_tail_3677_;
v___y_3584_ = v_loose_3685_;
v___y_3585_ = v_lits_3672_;
v___y_3586_ = v_id_3650_;
v___y_3587_ = v_next_3673_;
v___y_3588_ = v_owed_3675_;
v___y_3589_ = v_what_3681_;
v___y_3590_ = v_caps_3683_;
v___y_3591_ = v_alias_3674_;
v___y_3592_ = v_id_3682_;
v___y_3593_ = v_head_3638_;
v___y_3594_ = v___x_3631_;
v___y_3595_ = v_header_3671_;
v___y_3596_ = v_errs_3676_;
v___y_3597_ = v_lent_3684_;
goto v___jp_3582_;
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
lean_dec(v_tail_3617_);
lean_dec(v_l0_3479_);
return v___x_3615_;
}
}
}
else
{
lean_dec(v_head_3616_);
lean_dec(v_l0_3479_);
if (lean_obj_tag(v_tail_3617_) == 0)
{
lean_object* v_header_3695_; lean_object* v_lits_3696_; lean_object* v_stack_3697_; lean_object* v_next_3698_; lean_object* v_alias_3699_; lean_object* v_owed_3700_; lean_object* v_errs_3701_; lean_object* v___x_3703_; uint8_t v_isShared_3704_; uint8_t v_isSharedCheck_3714_; 
v_header_3695_ = lean_ctor_get(v___x_3615_, 0);
v_lits_3696_ = lean_ctor_get(v___x_3615_, 1);
v_stack_3697_ = lean_ctor_get(v___x_3615_, 2);
v_next_3698_ = lean_ctor_get(v___x_3615_, 3);
v_alias_3699_ = lean_ctor_get(v___x_3615_, 4);
v_owed_3700_ = lean_ctor_get(v___x_3615_, 5);
v_errs_3701_ = lean_ctor_get(v___x_3615_, 6);
v_isSharedCheck_3714_ = !lean_is_exclusive(v___x_3615_);
if (v_isSharedCheck_3714_ == 0)
{
v___x_3703_ = v___x_3615_;
v_isShared_3704_ = v_isSharedCheck_3714_;
goto v_resetjp_3702_;
}
else
{
lean_inc(v_errs_3701_);
lean_inc(v_owed_3700_);
lean_inc(v_alias_3699_);
lean_inc(v_next_3698_);
lean_inc(v_stack_3697_);
lean_inc(v_lits_3696_);
lean_inc(v_header_3695_);
lean_dec(v___x_3615_);
v___x_3703_ = lean_box(0);
v_isShared_3704_ = v_isSharedCheck_3714_;
goto v_resetjp_3702_;
}
v_resetjp_3702_:
{
lean_object* v___x_3706_; 
if (v_isShared_3620_ == 0)
{
lean_ctor_set(v___x_3619_, 1, v_stack_3697_);
lean_ctor_set(v___x_3619_, 0, v_next_3698_);
v___x_3706_ = v___x_3619_;
goto v_reusejp_3705_;
}
else
{
lean_object* v_reuseFailAlloc_3713_; 
v_reuseFailAlloc_3713_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3713_, 0, v_next_3698_);
lean_ctor_set(v_reuseFailAlloc_3713_, 1, v_stack_3697_);
v___x_3706_ = v_reuseFailAlloc_3713_;
goto v_reusejp_3705_;
}
v_reusejp_3705_:
{
lean_object* v___x_3707_; lean_object* v___x_3708_; lean_object* v___x_3709_; lean_object* v___x_3711_; 
v___x_3707_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v___x_3708_ = lean_box(0);
v___x_3709_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3709_, 0, v___x_3707_);
lean_ctor_set(v___x_3709_, 1, v___x_3707_);
lean_ctor_set(v___x_3709_, 2, v___x_3708_);
lean_ctor_set(v___x_3709_, 3, v_tail_3617_);
lean_ctor_set(v___x_3709_, 4, v_tail_3617_);
if (v_isShared_3704_ == 0)
{
lean_ctor_set(v___x_3703_, 3, v___x_3709_);
lean_ctor_set(v___x_3703_, 2, v___x_3706_);
v___x_3711_ = v___x_3703_;
goto v_reusejp_3710_;
}
else
{
lean_object* v_reuseFailAlloc_3712_; 
v_reuseFailAlloc_3712_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3712_, 0, v_header_3695_);
lean_ctor_set(v_reuseFailAlloc_3712_, 1, v_lits_3696_);
lean_ctor_set(v_reuseFailAlloc_3712_, 2, v___x_3706_);
lean_ctor_set(v_reuseFailAlloc_3712_, 3, v___x_3709_);
lean_ctor_set(v_reuseFailAlloc_3712_, 4, v_alias_3699_);
lean_ctor_set(v_reuseFailAlloc_3712_, 5, v_owed_3700_);
lean_ctor_set(v_reuseFailAlloc_3712_, 6, v_errs_3701_);
v___x_3711_ = v_reuseFailAlloc_3712_;
goto v_reusejp_3710_;
}
v_reusejp_3710_:
{
return v___x_3711_;
}
}
}
}
else
{
lean_del_object(v___x_3619_);
lean_dec(v_tail_3617_);
return v___x_3615_;
}
}
}
else
{
lean_del_object(v___x_3619_);
lean_dec(v_head_3616_);
lean_dec(v_l0_3479_);
if (lean_obj_tag(v_tail_3617_) == 1)
{
lean_object* v_tail_3715_; 
v_tail_3715_ = lean_ctor_get(v_tail_3617_, 1);
lean_inc(v_tail_3715_);
lean_dec_ref_known(v_tail_3617_, 2);
if (lean_obj_tag(v_tail_3715_) == 0)
{
lean_object* v_header_3716_; lean_object* v_lits_3717_; lean_object* v_stack_3718_; lean_object* v_alias_3719_; lean_object* v_owed_3720_; lean_object* v_errs_3721_; lean_object* v___x_3723_; uint8_t v_isShared_3724_; uint8_t v_isSharedCheck_3731_; 
v_header_3716_ = lean_ctor_get(v___x_3615_, 0);
v_lits_3717_ = lean_ctor_get(v___x_3615_, 1);
v_stack_3718_ = lean_ctor_get(v___x_3615_, 2);
v_alias_3719_ = lean_ctor_get(v___x_3615_, 4);
v_owed_3720_ = lean_ctor_get(v___x_3615_, 5);
v_errs_3721_ = lean_ctor_get(v___x_3615_, 6);
v_isSharedCheck_3731_ = !lean_is_exclusive(v___x_3615_);
if (v_isSharedCheck_3731_ == 0)
{
lean_object* v_unused_3732_; 
v_unused_3732_ = lean_ctor_get(v___x_3615_, 3);
lean_dec(v_unused_3732_);
v___x_3723_ = v___x_3615_;
v_isShared_3724_ = v_isSharedCheck_3731_;
goto v_resetjp_3722_;
}
else
{
lean_inc(v_errs_3721_);
lean_inc(v_owed_3720_);
lean_inc(v_alias_3719_);
lean_inc(v_stack_3718_);
lean_inc(v_lits_3717_);
lean_inc(v_header_3716_);
lean_dec(v___x_3615_);
v___x_3723_ = lean_box(0);
v_isShared_3724_ = v_isSharedCheck_3731_;
goto v_resetjp_3722_;
}
v_resetjp_3722_:
{
lean_object* v___x_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; lean_object* v___x_3729_; 
v___x_3725_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v___x_3726_ = lean_box(0);
v___x_3727_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3727_, 0, v___x_3631_);
lean_ctor_set(v___x_3727_, 1, v___x_3725_);
lean_ctor_set(v___x_3727_, 2, v___x_3726_);
lean_ctor_set(v___x_3727_, 3, v_tail_3715_);
lean_ctor_set(v___x_3727_, 4, v_tail_3715_);
if (v_isShared_3724_ == 0)
{
lean_ctor_set(v___x_3723_, 3, v___x_3727_);
v___x_3729_ = v___x_3723_;
goto v_reusejp_3728_;
}
else
{
lean_object* v_reuseFailAlloc_3730_; 
v_reuseFailAlloc_3730_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3730_, 0, v_header_3716_);
lean_ctor_set(v_reuseFailAlloc_3730_, 1, v_lits_3717_);
lean_ctor_set(v_reuseFailAlloc_3730_, 2, v_stack_3718_);
lean_ctor_set(v_reuseFailAlloc_3730_, 3, v___x_3727_);
lean_ctor_set(v_reuseFailAlloc_3730_, 4, v_alias_3719_);
lean_ctor_set(v_reuseFailAlloc_3730_, 5, v_owed_3720_);
lean_ctor_set(v_reuseFailAlloc_3730_, 6, v_errs_3721_);
v___x_3729_ = v_reuseFailAlloc_3730_;
goto v_reusejp_3728_;
}
v_reusejp_3728_:
{
return v___x_3729_;
}
}
}
else
{
lean_dec(v_tail_3715_);
return v___x_3615_;
}
}
else
{
lean_dec(v_tail_3617_);
return v___x_3615_;
}
}
}
else
{
lean_del_object(v___x_3619_);
lean_dec(v_head_3616_);
lean_dec(v_l0_3479_);
if (lean_obj_tag(v_tail_3617_) == 1)
{
lean_object* v_tail_3733_; 
v_tail_3733_ = lean_ctor_get(v_tail_3617_, 1);
lean_inc(v_tail_3733_);
if (lean_obj_tag(v_tail_3733_) == 1)
{
lean_object* v_tail_3734_; 
v_tail_3734_ = lean_ctor_get(v_tail_3733_, 1);
if (lean_obj_tag(v_tail_3734_) == 0)
{
lean_object* v_stack_3735_; 
v_stack_3735_ = lean_ctor_get(v___x_3615_, 2);
lean_inc(v_stack_3735_);
if (lean_obj_tag(v_stack_3735_) == 0)
{
lean_dec_ref_known(v_tail_3733_, 2);
lean_dec_ref_known(v_tail_3617_, 2);
return v___x_3615_;
}
else
{
lean_object* v_head_3736_; lean_object* v_head_3737_; lean_object* v___x_3739_; uint8_t v_isShared_3740_; uint8_t v_isSharedCheck_3788_; 
v_head_3736_ = lean_ctor_get(v_stack_3735_, 0);
lean_inc(v_head_3736_);
v_head_3737_ = lean_ctor_get(v_tail_3617_, 0);
v_isSharedCheck_3788_ = !lean_is_exclusive(v_tail_3617_);
if (v_isSharedCheck_3788_ == 0)
{
lean_object* v_unused_3789_; 
v_unused_3789_ = lean_ctor_get(v_tail_3617_, 1);
lean_dec(v_unused_3789_);
v___x_3739_ = v_tail_3617_;
v_isShared_3740_ = v_isSharedCheck_3788_;
goto v_resetjp_3738_;
}
else
{
lean_inc(v_head_3737_);
lean_dec(v_tail_3617_);
v___x_3739_ = lean_box(0);
v_isShared_3740_ = v_isSharedCheck_3788_;
goto v_resetjp_3738_;
}
v_resetjp_3738_:
{
lean_object* v_head_3741_; lean_object* v___x_3743_; uint8_t v_isShared_3744_; uint8_t v_isSharedCheck_3786_; 
v_head_3741_ = lean_ctor_get(v_tail_3733_, 0);
v_isSharedCheck_3786_ = !lean_is_exclusive(v_tail_3733_);
if (v_isSharedCheck_3786_ == 0)
{
lean_object* v_unused_3787_; 
v_unused_3787_ = lean_ctor_get(v_tail_3733_, 1);
lean_dec(v_unused_3787_);
v___x_3743_ = v_tail_3733_;
v_isShared_3744_ = v_isSharedCheck_3786_;
goto v_resetjp_3742_;
}
else
{
lean_inc(v_head_3741_);
lean_dec(v_tail_3733_);
v___x_3743_ = lean_box(0);
v_isShared_3744_ = v_isSharedCheck_3786_;
goto v_resetjp_3742_;
}
v_resetjp_3742_:
{
lean_object* v_header_3745_; lean_object* v_lits_3746_; lean_object* v_next_3747_; lean_object* v_alias_3748_; lean_object* v_owed_3749_; lean_object* v_errs_3750_; lean_object* v___x_3752_; uint8_t v_isShared_3753_; uint8_t v_isSharedCheck_3784_; 
v_header_3745_ = lean_ctor_get(v___x_3615_, 0);
v_lits_3746_ = lean_ctor_get(v___x_3615_, 1);
v_next_3747_ = lean_ctor_get(v___x_3615_, 3);
v_alias_3748_ = lean_ctor_get(v___x_3615_, 4);
v_owed_3749_ = lean_ctor_get(v___x_3615_, 5);
v_errs_3750_ = lean_ctor_get(v___x_3615_, 6);
v_isSharedCheck_3784_ = !lean_is_exclusive(v___x_3615_);
if (v_isSharedCheck_3784_ == 0)
{
lean_object* v_unused_3785_; 
v_unused_3785_ = lean_ctor_get(v___x_3615_, 2);
lean_dec(v_unused_3785_);
v___x_3752_ = v___x_3615_;
v_isShared_3753_ = v_isSharedCheck_3784_;
goto v_resetjp_3751_;
}
else
{
lean_inc(v_errs_3750_);
lean_inc(v_owed_3749_);
lean_inc(v_alias_3748_);
lean_inc(v_next_3747_);
lean_inc(v_lits_3746_);
lean_inc(v_header_3745_);
lean_dec(v___x_3615_);
v___x_3752_ = lean_box(0);
v_isShared_3753_ = v_isSharedCheck_3784_;
goto v_resetjp_3751_;
}
v_resetjp_3751_:
{
lean_object* v_tail_3754_; lean_object* v___x_3756_; uint8_t v_isShared_3757_; uint8_t v_isSharedCheck_3782_; 
v_tail_3754_ = lean_ctor_get(v_stack_3735_, 1);
v_isSharedCheck_3782_ = !lean_is_exclusive(v_stack_3735_);
if (v_isSharedCheck_3782_ == 0)
{
lean_object* v_unused_3783_; 
v_unused_3783_ = lean_ctor_get(v_stack_3735_, 0);
lean_dec(v_unused_3783_);
v___x_3756_ = v_stack_3735_;
v_isShared_3757_ = v_isSharedCheck_3782_;
goto v_resetjp_3755_;
}
else
{
lean_inc(v_tail_3754_);
lean_dec(v_stack_3735_);
v___x_3756_ = lean_box(0);
v_isShared_3757_ = v_isSharedCheck_3782_;
goto v_resetjp_3755_;
}
v_resetjp_3755_:
{
lean_object* v_what_3758_; lean_object* v_id_3759_; lean_object* v_caps_3760_; lean_object* v_lent_3761_; lean_object* v_loose_3762_; lean_object* v___x_3764_; uint8_t v_isShared_3765_; uint8_t v_isSharedCheck_3781_; 
v_what_3758_ = lean_ctor_get(v_head_3736_, 0);
v_id_3759_ = lean_ctor_get(v_head_3736_, 1);
v_caps_3760_ = lean_ctor_get(v_head_3736_, 2);
v_lent_3761_ = lean_ctor_get(v_head_3736_, 3);
v_loose_3762_ = lean_ctor_get(v_head_3736_, 4);
v_isSharedCheck_3781_ = !lean_is_exclusive(v_head_3736_);
if (v_isSharedCheck_3781_ == 0)
{
v___x_3764_ = v_head_3736_;
v_isShared_3765_ = v_isSharedCheck_3781_;
goto v_resetjp_3763_;
}
else
{
lean_inc(v_loose_3762_);
lean_inc(v_lent_3761_);
lean_inc(v_caps_3760_);
lean_inc(v_id_3759_);
lean_inc(v_what_3758_);
lean_dec(v_head_3736_);
v___x_3764_ = lean_box(0);
v_isShared_3765_ = v_isSharedCheck_3781_;
goto v_resetjp_3763_;
}
v_resetjp_3763_:
{
lean_object* v___x_3767_; 
if (v_isShared_3740_ == 0)
{
lean_ctor_set_tag(v___x_3739_, 0);
lean_ctor_set(v___x_3739_, 1, v_head_3741_);
v___x_3767_ = v___x_3739_;
goto v_reusejp_3766_;
}
else
{
lean_object* v_reuseFailAlloc_3780_; 
v_reuseFailAlloc_3780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3780_, 0, v_head_3737_);
lean_ctor_set(v_reuseFailAlloc_3780_, 1, v_head_3741_);
v___x_3767_ = v_reuseFailAlloc_3780_;
goto v_reusejp_3766_;
}
v_reusejp_3766_:
{
lean_object* v___x_3769_; 
if (v_isShared_3757_ == 0)
{
lean_ctor_set(v___x_3756_, 1, v_caps_3760_);
lean_ctor_set(v___x_3756_, 0, v___x_3767_);
v___x_3769_ = v___x_3756_;
goto v_reusejp_3768_;
}
else
{
lean_object* v_reuseFailAlloc_3779_; 
v_reuseFailAlloc_3779_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3779_, 0, v___x_3767_);
lean_ctor_set(v_reuseFailAlloc_3779_, 1, v_caps_3760_);
v___x_3769_ = v_reuseFailAlloc_3779_;
goto v_reusejp_3768_;
}
v_reusejp_3768_:
{
lean_object* v___x_3771_; 
if (v_isShared_3765_ == 0)
{
lean_ctor_set(v___x_3764_, 2, v___x_3769_);
v___x_3771_ = v___x_3764_;
goto v_reusejp_3770_;
}
else
{
lean_object* v_reuseFailAlloc_3778_; 
v_reuseFailAlloc_3778_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3778_, 0, v_what_3758_);
lean_ctor_set(v_reuseFailAlloc_3778_, 1, v_id_3759_);
lean_ctor_set(v_reuseFailAlloc_3778_, 2, v___x_3769_);
lean_ctor_set(v_reuseFailAlloc_3778_, 3, v_lent_3761_);
lean_ctor_set(v_reuseFailAlloc_3778_, 4, v_loose_3762_);
v___x_3771_ = v_reuseFailAlloc_3778_;
goto v_reusejp_3770_;
}
v_reusejp_3770_:
{
lean_object* v___x_3773_; 
if (v_isShared_3744_ == 0)
{
lean_ctor_set(v___x_3743_, 1, v_tail_3754_);
lean_ctor_set(v___x_3743_, 0, v___x_3771_);
v___x_3773_ = v___x_3743_;
goto v_reusejp_3772_;
}
else
{
lean_object* v_reuseFailAlloc_3777_; 
v_reuseFailAlloc_3777_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3777_, 0, v___x_3771_);
lean_ctor_set(v_reuseFailAlloc_3777_, 1, v_tail_3754_);
v___x_3773_ = v_reuseFailAlloc_3777_;
goto v_reusejp_3772_;
}
v_reusejp_3772_:
{
lean_object* v___x_3775_; 
if (v_isShared_3753_ == 0)
{
lean_ctor_set(v___x_3752_, 2, v___x_3773_);
v___x_3775_ = v___x_3752_;
goto v_reusejp_3774_;
}
else
{
lean_object* v_reuseFailAlloc_3776_; 
v_reuseFailAlloc_3776_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3776_, 0, v_header_3745_);
lean_ctor_set(v_reuseFailAlloc_3776_, 1, v_lits_3746_);
lean_ctor_set(v_reuseFailAlloc_3776_, 2, v___x_3773_);
lean_ctor_set(v_reuseFailAlloc_3776_, 3, v_next_3747_);
lean_ctor_set(v_reuseFailAlloc_3776_, 4, v_alias_3748_);
lean_ctor_set(v_reuseFailAlloc_3776_, 5, v_owed_3749_);
lean_ctor_set(v_reuseFailAlloc_3776_, 6, v_errs_3750_);
v___x_3775_ = v_reuseFailAlloc_3776_;
goto v_reusejp_3774_;
}
v_reusejp_3774_:
{
return v___x_3775_;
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
lean_dec_ref_known(v_tail_3733_, 2);
lean_dec_ref_known(v_tail_3617_, 2);
return v___x_3615_;
}
}
else
{
lean_dec_ref_known(v_tail_3617_, 2);
lean_dec(v_tail_3733_);
return v___x_3615_;
}
}
else
{
lean_dec(v_tail_3617_);
return v___x_3615_;
}
}
}
else
{
lean_del_object(v___x_3619_);
lean_dec(v_head_3616_);
if (lean_obj_tag(v_tail_3617_) == 0)
{
lean_object* v_header_3790_; lean_object* v_lits_3791_; lean_object* v_stack_3792_; lean_object* v_alias_3793_; lean_object* v_owed_3794_; lean_object* v_errs_3795_; lean_object* v___x_3797_; uint8_t v_isShared_3798_; uint8_t v_isSharedCheck_3805_; 
v_header_3790_ = lean_ctor_get(v___x_3615_, 0);
v_lits_3791_ = lean_ctor_get(v___x_3615_, 1);
v_stack_3792_ = lean_ctor_get(v___x_3615_, 2);
v_alias_3793_ = lean_ctor_get(v___x_3615_, 4);
v_owed_3794_ = lean_ctor_get(v___x_3615_, 5);
v_errs_3795_ = lean_ctor_get(v___x_3615_, 6);
v_isSharedCheck_3805_ = !lean_is_exclusive(v___x_3615_);
if (v_isSharedCheck_3805_ == 0)
{
lean_object* v_unused_3806_; 
v_unused_3806_ = lean_ctor_get(v___x_3615_, 3);
lean_dec(v_unused_3806_);
v___x_3797_ = v___x_3615_;
v_isShared_3798_ = v_isSharedCheck_3805_;
goto v_resetjp_3796_;
}
else
{
lean_inc(v_errs_3795_);
lean_inc(v_owed_3794_);
lean_inc(v_alias_3793_);
lean_inc(v_stack_3792_);
lean_inc(v_lits_3791_);
lean_inc(v_header_3790_);
lean_dec(v___x_3615_);
v___x_3797_ = lean_box(0);
v_isShared_3798_ = v_isSharedCheck_3805_;
goto v_resetjp_3796_;
}
v_resetjp_3796_:
{
lean_object* v___x_3799_; lean_object* v___x_3800_; lean_object* v___x_3801_; lean_object* v___x_3803_; 
v___x_3799_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l0_3479_);
lean_dec(v_l0_3479_);
v___x_3800_ = lean_box(0);
v___x_3801_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3801_, 0, v___x_3627_);
lean_ctor_set(v___x_3801_, 1, v___x_3799_);
lean_ctor_set(v___x_3801_, 2, v___x_3800_);
lean_ctor_set(v___x_3801_, 3, v_tail_3617_);
lean_ctor_set(v___x_3801_, 4, v_tail_3617_);
if (v_isShared_3798_ == 0)
{
lean_ctor_set(v___x_3797_, 3, v___x_3801_);
v___x_3803_ = v___x_3797_;
goto v_reusejp_3802_;
}
else
{
lean_object* v_reuseFailAlloc_3804_; 
v_reuseFailAlloc_3804_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3804_, 0, v_header_3790_);
lean_ctor_set(v_reuseFailAlloc_3804_, 1, v_lits_3791_);
lean_ctor_set(v_reuseFailAlloc_3804_, 2, v_stack_3792_);
lean_ctor_set(v_reuseFailAlloc_3804_, 3, v___x_3801_);
lean_ctor_set(v_reuseFailAlloc_3804_, 4, v_alias_3793_);
lean_ctor_set(v_reuseFailAlloc_3804_, 5, v_owed_3794_);
lean_ctor_set(v_reuseFailAlloc_3804_, 6, v_errs_3795_);
v___x_3803_ = v_reuseFailAlloc_3804_;
goto v_reusejp_3802_;
}
v_reusejp_3802_:
{
return v___x_3803_;
}
}
}
else
{
lean_dec(v_tail_3617_);
lean_dec(v_l0_3479_);
return v___x_3615_;
}
}
}
else
{
lean_object* v___x_3807_; lean_object* v___x_3808_; uint8_t v___x_3809_; 
lean_del_object(v___x_3619_);
v___x_3807_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l0_3479_);
v___x_3808_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v___x_3809_ = lean_string_dec_eq(v___x_3807_, v___x_3808_);
if (v___x_3809_ == 0)
{
v___y_3495_ = v_head_3616_;
v___y_3496_ = v___x_3807_;
v___y_3497_ = v_tail_3617_;
v___y_3498_ = v___x_3625_;
v_st_3499_ = v___x_3615_;
goto v___jp_3494_;
}
else
{
lean_object* v___x_3810_; lean_object* v___x_3811_; 
v___x_3810_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__3));
lean_inc(v_l0_3479_);
v___x_3811_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v___x_3615_, v_l0_3479_, v___x_3810_);
v___y_3495_ = v_head_3616_;
v___y_3496_ = v___x_3807_;
v___y_3497_ = v_tail_3617_;
v___y_3498_ = v___x_3625_;
v_st_3499_ = v___x_3811_;
goto v___jp_3494_;
}
}
}
else
{
lean_del_object(v___x_3619_);
lean_dec(v_head_3616_);
lean_dec(v_l0_3479_);
if (lean_obj_tag(v_tail_3617_) == 1)
{
lean_object* v_tail_3812_; 
v_tail_3812_ = lean_ctor_get(v_tail_3617_, 1);
lean_inc(v_tail_3812_);
if (lean_obj_tag(v_tail_3812_) == 1)
{
lean_object* v_tail_3813_; 
v_tail_3813_ = lean_ctor_get(v_tail_3812_, 1);
lean_inc(v_tail_3813_);
if (lean_obj_tag(v_tail_3813_) == 1)
{
lean_object* v_tail_3814_; lean_object* v___x_3816_; uint8_t v_isShared_3817_; uint8_t v_isSharedCheck_3845_; 
v_tail_3814_ = lean_ctor_get(v_tail_3813_, 1);
v_isSharedCheck_3845_ = !lean_is_exclusive(v_tail_3813_);
if (v_isSharedCheck_3845_ == 0)
{
lean_object* v_unused_3846_; 
v_unused_3846_ = lean_ctor_get(v_tail_3813_, 0);
lean_dec(v_unused_3846_);
v___x_3816_ = v_tail_3813_;
v_isShared_3817_ = v_isSharedCheck_3845_;
goto v_resetjp_3815_;
}
else
{
lean_inc(v_tail_3814_);
lean_dec(v_tail_3813_);
v___x_3816_ = lean_box(0);
v_isShared_3817_ = v_isSharedCheck_3845_;
goto v_resetjp_3815_;
}
v_resetjp_3815_:
{
if (lean_obj_tag(v_tail_3814_) == 0)
{
lean_object* v_head_3818_; lean_object* v_head_3819_; lean_object* v___x_3821_; uint8_t v_isShared_3822_; uint8_t v_isSharedCheck_3843_; 
v_head_3818_ = lean_ctor_get(v_tail_3617_, 0);
lean_inc(v_head_3818_);
lean_dec_ref_known(v_tail_3617_, 2);
v_head_3819_ = lean_ctor_get(v_tail_3812_, 0);
v_isSharedCheck_3843_ = !lean_is_exclusive(v_tail_3812_);
if (v_isSharedCheck_3843_ == 0)
{
lean_object* v_unused_3844_; 
v_unused_3844_ = lean_ctor_get(v_tail_3812_, 1);
lean_dec(v_unused_3844_);
v___x_3821_ = v_tail_3812_;
v_isShared_3822_ = v_isSharedCheck_3843_;
goto v_resetjp_3820_;
}
else
{
lean_inc(v_head_3819_);
lean_dec(v_tail_3812_);
v___x_3821_ = lean_box(0);
v_isShared_3822_ = v_isSharedCheck_3843_;
goto v_resetjp_3820_;
}
v_resetjp_3820_:
{
lean_object* v_header_3823_; lean_object* v_lits_3824_; lean_object* v_stack_3825_; lean_object* v_next_3826_; lean_object* v_alias_3827_; lean_object* v_owed_3828_; lean_object* v_errs_3829_; lean_object* v___x_3831_; uint8_t v_isShared_3832_; uint8_t v_isSharedCheck_3842_; 
v_header_3823_ = lean_ctor_get(v___x_3615_, 0);
v_lits_3824_ = lean_ctor_get(v___x_3615_, 1);
v_stack_3825_ = lean_ctor_get(v___x_3615_, 2);
v_next_3826_ = lean_ctor_get(v___x_3615_, 3);
v_alias_3827_ = lean_ctor_get(v___x_3615_, 4);
v_owed_3828_ = lean_ctor_get(v___x_3615_, 5);
v_errs_3829_ = lean_ctor_get(v___x_3615_, 6);
v_isSharedCheck_3842_ = !lean_is_exclusive(v___x_3615_);
if (v_isSharedCheck_3842_ == 0)
{
v___x_3831_ = v___x_3615_;
v_isShared_3832_ = v_isSharedCheck_3842_;
goto v_resetjp_3830_;
}
else
{
lean_inc(v_errs_3829_);
lean_inc(v_owed_3828_);
lean_inc(v_alias_3827_);
lean_inc(v_next_3826_);
lean_inc(v_stack_3825_);
lean_inc(v_lits_3824_);
lean_inc(v_header_3823_);
lean_dec(v___x_3615_);
v___x_3831_ = lean_box(0);
v_isShared_3832_ = v_isSharedCheck_3842_;
goto v_resetjp_3830_;
}
v_resetjp_3830_:
{
lean_object* v___x_3834_; 
if (v_isShared_3822_ == 0)
{
lean_ctor_set_tag(v___x_3821_, 0);
lean_ctor_set(v___x_3821_, 1, v_head_3819_);
lean_ctor_set(v___x_3821_, 0, v_head_3818_);
v___x_3834_ = v___x_3821_;
goto v_reusejp_3833_;
}
else
{
lean_object* v_reuseFailAlloc_3841_; 
v_reuseFailAlloc_3841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3841_, 0, v_head_3818_);
lean_ctor_set(v_reuseFailAlloc_3841_, 1, v_head_3819_);
v___x_3834_ = v_reuseFailAlloc_3841_;
goto v_reusejp_3833_;
}
v_reusejp_3833_:
{
lean_object* v___x_3836_; 
if (v_isShared_3817_ == 0)
{
lean_ctor_set(v___x_3816_, 1, v_alias_3827_);
lean_ctor_set(v___x_3816_, 0, v___x_3834_);
v___x_3836_ = v___x_3816_;
goto v_reusejp_3835_;
}
else
{
lean_object* v_reuseFailAlloc_3840_; 
v_reuseFailAlloc_3840_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3840_, 0, v___x_3834_);
lean_ctor_set(v_reuseFailAlloc_3840_, 1, v_alias_3827_);
v___x_3836_ = v_reuseFailAlloc_3840_;
goto v_reusejp_3835_;
}
v_reusejp_3835_:
{
lean_object* v___x_3838_; 
if (v_isShared_3832_ == 0)
{
lean_ctor_set(v___x_3831_, 4, v___x_3836_);
v___x_3838_ = v___x_3831_;
goto v_reusejp_3837_;
}
else
{
lean_object* v_reuseFailAlloc_3839_; 
v_reuseFailAlloc_3839_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3839_, 0, v_header_3823_);
lean_ctor_set(v_reuseFailAlloc_3839_, 1, v_lits_3824_);
lean_ctor_set(v_reuseFailAlloc_3839_, 2, v_stack_3825_);
lean_ctor_set(v_reuseFailAlloc_3839_, 3, v_next_3826_);
lean_ctor_set(v_reuseFailAlloc_3839_, 4, v___x_3836_);
lean_ctor_set(v_reuseFailAlloc_3839_, 5, v_owed_3828_);
lean_ctor_set(v_reuseFailAlloc_3839_, 6, v_errs_3829_);
v___x_3838_ = v_reuseFailAlloc_3839_;
goto v_reusejp_3837_;
}
v_reusejp_3837_:
{
return v___x_3838_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_3816_);
lean_dec(v_tail_3814_);
lean_dec_ref_known(v_tail_3812_, 2);
lean_dec_ref_known(v_tail_3617_, 2);
return v___x_3615_;
}
}
}
else
{
lean_dec(v_tail_3813_);
lean_dec_ref_known(v_tail_3812_, 2);
lean_dec_ref_known(v_tail_3617_, 2);
return v___x_3615_;
}
}
else
{
lean_dec_ref_known(v_tail_3617_, 2);
lean_dec(v_tail_3812_);
return v___x_3615_;
}
}
else
{
lean_dec(v_tail_3617_);
return v___x_3615_;
}
}
}
else
{
lean_del_object(v___x_3619_);
lean_dec(v_head_3616_);
lean_dec(v_l0_3479_);
if (lean_obj_tag(v_tail_3617_) == 1)
{
lean_object* v_tail_3847_; lean_object* v___x_3848_; lean_object* v___x_3849_; lean_object* v_errs_3850_; lean_object* v___x_3852_; uint8_t v_isShared_3853_; uint8_t v_isSharedCheck_3859_; 
v_tail_3847_ = lean_ctor_get(v_tail_3617_, 1);
lean_inc(v_tail_3847_);
lean_dec_ref_known(v_tail_3617_, 2);
v___x_3848_ = lean_box(0);
v___x_3849_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__4));
v_errs_3850_ = lean_ctor_get(v___x_3615_, 6);
v_isSharedCheck_3859_ = !lean_is_exclusive(v___x_3615_);
if (v_isSharedCheck_3859_ == 0)
{
lean_object* v_unused_3860_; lean_object* v_unused_3861_; lean_object* v_unused_3862_; lean_object* v_unused_3863_; lean_object* v_unused_3864_; lean_object* v_unused_3865_; 
v_unused_3860_ = lean_ctor_get(v___x_3615_, 5);
lean_dec(v_unused_3860_);
v_unused_3861_ = lean_ctor_get(v___x_3615_, 4);
lean_dec(v_unused_3861_);
v_unused_3862_ = lean_ctor_get(v___x_3615_, 3);
lean_dec(v_unused_3862_);
v_unused_3863_ = lean_ctor_get(v___x_3615_, 2);
lean_dec(v_unused_3863_);
v_unused_3864_ = lean_ctor_get(v___x_3615_, 1);
lean_dec(v_unused_3864_);
v_unused_3865_ = lean_ctor_get(v___x_3615_, 0);
lean_dec(v_unused_3865_);
v___x_3852_ = v___x_3615_;
v_isShared_3853_ = v_isSharedCheck_3859_;
goto v_resetjp_3851_;
}
else
{
lean_inc(v_errs_3850_);
lean_dec(v___x_3615_);
v___x_3852_ = lean_box(0);
v_isShared_3853_ = v_isSharedCheck_3859_;
goto v_resetjp_3851_;
}
v_resetjp_3851_:
{
lean_object* v___x_3854_; lean_object* v___x_3855_; lean_object* v___x_3857_; 
v___x_3854_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__12));
v___x_3855_ = l_String_intercalate(v___x_3854_, v_tail_3847_);
if (v_isShared_3853_ == 0)
{
lean_ctor_set(v___x_3852_, 5, v___x_3848_);
lean_ctor_set(v___x_3852_, 4, v___x_3848_);
lean_ctor_set(v___x_3852_, 3, v___x_3849_);
lean_ctor_set(v___x_3852_, 2, v___x_3848_);
lean_ctor_set(v___x_3852_, 1, v___x_3848_);
lean_ctor_set(v___x_3852_, 0, v___x_3855_);
v___x_3857_ = v___x_3852_;
goto v_reusejp_3856_;
}
else
{
lean_object* v_reuseFailAlloc_3858_; 
v_reuseFailAlloc_3858_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3858_, 0, v___x_3855_);
lean_ctor_set(v_reuseFailAlloc_3858_, 1, v___x_3848_);
lean_ctor_set(v_reuseFailAlloc_3858_, 2, v___x_3848_);
lean_ctor_set(v_reuseFailAlloc_3858_, 3, v___x_3849_);
lean_ctor_set(v_reuseFailAlloc_3858_, 4, v___x_3848_);
lean_ctor_set(v_reuseFailAlloc_3858_, 5, v___x_3848_);
lean_ctor_set(v_reuseFailAlloc_3858_, 6, v_errs_3850_);
v___x_3857_ = v_reuseFailAlloc_3858_;
goto v_reusejp_3856_;
}
v_reusejp_3856_:
{
return v___x_3857_;
}
}
}
else
{
lean_dec(v_tail_3617_);
return v___x_3615_;
}
}
}
}
else
{
lean_dec(v_l_3611_);
lean_dec(v_l0_3479_);
return v___x_3615_;
}
}
v___jp_3867_:
{
lean_object* v___x_3868_; lean_object* v___x_3869_; lean_object* v_header_3870_; lean_object* v_lits_3871_; lean_object* v_stack_3872_; lean_object* v_next_3873_; lean_object* v_alias_3874_; lean_object* v_errs_3875_; lean_object* v___x_3877_; uint8_t v_isShared_3878_; uint8_t v_isSharedCheck_3883_; 
v___x_3868_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__5));
lean_inc(v_l0_3479_);
v___x_3869_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3478_, v_l0_3479_, v___x_3868_);
v_header_3870_ = lean_ctor_get(v___x_3869_, 0);
v_lits_3871_ = lean_ctor_get(v___x_3869_, 1);
v_stack_3872_ = lean_ctor_get(v___x_3869_, 2);
v_next_3873_ = lean_ctor_get(v___x_3869_, 3);
v_alias_3874_ = lean_ctor_get(v___x_3869_, 4);
v_errs_3875_ = lean_ctor_get(v___x_3869_, 6);
v_isSharedCheck_3883_ = !lean_is_exclusive(v___x_3869_);
if (v_isSharedCheck_3883_ == 0)
{
lean_object* v_unused_3884_; 
v_unused_3884_ = lean_ctor_get(v___x_3869_, 5);
lean_dec(v_unused_3884_);
v___x_3877_ = v___x_3869_;
v_isShared_3878_ = v_isSharedCheck_3883_;
goto v_resetjp_3876_;
}
else
{
lean_inc(v_errs_3875_);
lean_inc(v_alias_3874_);
lean_inc(v_next_3873_);
lean_inc(v_stack_3872_);
lean_inc(v_lits_3871_);
lean_inc(v_header_3870_);
lean_dec(v___x_3869_);
v___x_3877_ = lean_box(0);
v_isShared_3878_ = v_isSharedCheck_3883_;
goto v_resetjp_3876_;
}
v_resetjp_3876_:
{
lean_object* v___x_3879_; lean_object* v_st_3881_; 
v___x_3879_ = lean_box(0);
if (v_isShared_3878_ == 0)
{
lean_ctor_set(v___x_3877_, 5, v___x_3879_);
v_st_3881_ = v___x_3877_;
goto v_reusejp_3880_;
}
else
{
lean_object* v_reuseFailAlloc_3882_; 
v_reuseFailAlloc_3882_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3882_, 0, v_header_3870_);
lean_ctor_set(v_reuseFailAlloc_3882_, 1, v_lits_3871_);
lean_ctor_set(v_reuseFailAlloc_3882_, 2, v_stack_3872_);
lean_ctor_set(v_reuseFailAlloc_3882_, 3, v_next_3873_);
lean_ctor_set(v_reuseFailAlloc_3882_, 4, v_alias_3874_);
lean_ctor_set(v_reuseFailAlloc_3882_, 5, v___x_3879_);
lean_ctor_set(v_reuseFailAlloc_3882_, 6, v_errs_3875_);
v_st_3881_ = v_reuseFailAlloc_3882_;
goto v_reusejp_3880_;
}
v_reusejp_3880_:
{
v_st_3613_ = v_st_3881_;
goto v___jp_3612_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1(lean_object* v_a_3925_, lean_object* v_l0_3926_, lean_object* v_as_3927_, lean_object* v_as_x27_3928_, lean_object* v_b_3929_, lean_object* v_a_3930_){
_start:
{
lean_object* v___x_3931_; 
v___x_3931_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(v_a_3925_, v_l0_3926_, v_as_x27_3928_, v_b_3929_);
return v___x_3931_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___boxed(lean_object* v_a_3932_, lean_object* v_l0_3933_, lean_object* v_as_3934_, lean_object* v_as_x27_3935_, lean_object* v_b_3936_, lean_object* v_a_3937_){
_start:
{
lean_object* v_res_3938_; 
v_res_3938_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1(v_a_3932_, v_l0_3933_, v_as_3934_, v_as_x27_3935_, v_b_3936_, v_a_3937_);
lean_dec(v_as_x27_3935_);
lean_dec(v_as_3934_);
lean_dec_ref(v_a_3932_);
return v_res_3938_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2(lean_object* v_l0_3939_, lean_object* v_as_3940_, lean_object* v_as_x27_3941_, lean_object* v_b_3942_, lean_object* v_a_3943_){
_start:
{
lean_object* v___x_3944_; 
v___x_3944_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(v_l0_3939_, v_as_x27_3941_, v_b_3942_);
return v___x_3944_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___boxed(lean_object* v_l0_3945_, lean_object* v_as_3946_, lean_object* v_as_x27_3947_, lean_object* v_b_3948_, lean_object* v_a_3949_){
_start:
{
lean_object* v_res_3950_; 
v_res_3950_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2(v_l0_3945_, v_as_3946_, v_as_x27_3947_, v_b_3948_, v_a_3949_);
lean_dec(v_as_x27_3947_);
lean_dec(v_as_3946_);
return v_res_3950_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3(lean_object* v_l0_3951_, lean_object* v_as_3952_, lean_object* v_as_x27_3953_, lean_object* v_b_3954_, lean_object* v_a_3955_){
_start:
{
lean_object* v___x_3956_; 
v___x_3956_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(v_l0_3951_, v_as_x27_3953_, v_b_3954_);
return v___x_3956_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___boxed(lean_object* v_l0_3957_, lean_object* v_as_3958_, lean_object* v_as_x27_3959_, lean_object* v_b_3960_, lean_object* v_a_3961_){
_start:
{
lean_object* v_res_3962_; 
v_res_3962_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3(v_l0_3957_, v_as_3958_, v_as_x27_3959_, v_b_3960_, v_a_3961_);
lean_dec(v_as_x27_3959_);
lean_dec(v_as_3958_);
return v_res_3962_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5(lean_object* v_head_3963_, lean_object* v_l0_3964_, lean_object* v_as_3965_, lean_object* v_as_x27_3966_, lean_object* v_b_3967_, lean_object* v_a_3968_){
_start:
{
lean_object* v___x_3969_; 
v___x_3969_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(v_head_3963_, v_l0_3964_, v_as_x27_3966_, v_b_3967_);
return v___x_3969_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___boxed(lean_object* v_head_3970_, lean_object* v_l0_3971_, lean_object* v_as_3972_, lean_object* v_as_x27_3973_, lean_object* v_b_3974_, lean_object* v_a_3975_){
_start:
{
lean_object* v_res_3976_; 
v_res_3976_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5(v_head_3970_, v_l0_3971_, v_as_3972_, v_as_x27_3973_, v_b_3974_, v_a_3975_);
lean_dec(v_as_x27_3973_);
lean_dec(v_as_3972_);
lean_dec_ref(v_head_3970_);
return v_res_3976_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6(lean_object* v_head_3977_, lean_object* v_l0_3978_, lean_object* v_as_3979_, lean_object* v_as_x27_3980_, lean_object* v_b_3981_, lean_object* v_a_3982_){
_start:
{
lean_object* v___x_3983_; 
v___x_3983_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(v_head_3977_, v_l0_3978_, v_as_x27_3980_, v_b_3981_);
return v___x_3983_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___boxed(lean_object* v_head_3984_, lean_object* v_l0_3985_, lean_object* v_as_3986_, lean_object* v_as_x27_3987_, lean_object* v_b_3988_, lean_object* v_a_3989_){
_start:
{
lean_object* v_res_3990_; 
v_res_3990_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6(v_head_3984_, v_l0_3985_, v_as_3986_, v_as_x27_3987_, v_b_3988_, v_a_3989_);
lean_dec(v_as_x27_3987_);
lean_dec(v_as_3986_);
lean_dec_ref(v_head_3984_);
return v_res_3990_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_checkClosures_spec__0(lean_object* v_x_3991_, lean_object* v_x_3992_){
_start:
{
if (lean_obj_tag(v_x_3992_) == 0)
{
return v_x_3991_;
}
else
{
lean_object* v_head_3993_; lean_object* v_tail_3994_; lean_object* v___x_3995_; 
v_head_3993_ = lean_ctor_get(v_x_3992_, 0);
lean_inc(v_head_3993_);
v_tail_3994_ = lean_ctor_get(v_x_3992_, 1);
lean_inc(v_tail_3994_);
lean_dec_ref_known(v_x_3992_, 2);
v___x_3995_ = lp_honk_x2dproof_Honk_Verify_cloLine(v_x_3991_, v_head_3993_);
v_x_3991_ = v___x_3995_;
v_x_3992_ = v_tail_3994_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkClosures(lean_object* v_ls_4004_){
_start:
{
lean_object* v___x_4005_; lean_object* v___x_4006_; lean_object* v_errs_4007_; lean_object* v___x_4008_; 
v___x_4005_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkClosures___closed__1));
v___x_4006_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_checkClosures_spec__0(v___x_4005_, v_ls_4004_);
v_errs_4007_ = lean_ctor_get(v___x_4006_, 6);
lean_inc(v_errs_4007_);
lean_dec_ref(v___x_4006_);
v___x_4008_ = l_List_reverse___redArg(v_errs_4007_);
return v___x_4008_;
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
