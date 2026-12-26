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
lean_object* lp_honk_x2dproof_Honk_Verify_norm(lean_object*);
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
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_segMatch_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_segMatch_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_isIndex_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_isIndex_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_wild_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_wild_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_lockCovers___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(7) << 1) | 1))}};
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
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_segMatch_match__1_splitter___redArg(lean_object* v_x_54_, lean_object* v_x_55_, lean_object* v_h__1_56_, lean_object* v_h__2_57_, lean_object* v_h__3_58_, lean_object* v_h__4_59_, lean_object* v_h__5_60_){
_start:
{
switch(lean_obj_tag(v_x_54_))
{
case 5:
{
lean_dec(v_h__4_59_);
lean_dec(v_h__3_58_);
switch(lean_obj_tag(v_x_55_))
{
case 5:
{
lean_object* v_g_61_; lean_object* v_n_62_; lean_object* v_g_63_; lean_object* v_n_64_; lean_object* v___x_65_; 
lean_dec(v_h__5_60_);
lean_dec(v_h__2_57_);
v_g_61_ = lean_ctor_get(v_x_54_, 0);
lean_inc(v_g_61_);
v_n_62_ = lean_ctor_get(v_x_54_, 1);
lean_inc(v_n_62_);
lean_dec_ref_known(v_x_54_, 2);
v_g_63_ = lean_ctor_get(v_x_55_, 0);
lean_inc(v_g_63_);
v_n_64_ = lean_ctor_get(v_x_55_, 1);
lean_inc(v_n_64_);
lean_dec_ref_known(v_x_55_, 2);
v___x_65_ = lean_apply_4(v_h__1_56_, v_g_61_, v_n_62_, v_g_63_, v_n_64_);
return v___x_65_;
}
case 6:
{
lean_object* v_g_66_; lean_object* v_n_67_; lean_object* v_g_68_; lean_object* v_n_69_; lean_object* v___x_70_; 
lean_dec(v_h__5_60_);
lean_dec(v_h__1_56_);
v_g_66_ = lean_ctor_get(v_x_54_, 0);
lean_inc(v_g_66_);
v_n_67_ = lean_ctor_get(v_x_54_, 1);
lean_inc(v_n_67_);
lean_dec_ref_known(v_x_54_, 2);
v_g_68_ = lean_ctor_get(v_x_55_, 0);
lean_inc(v_g_68_);
v_n_69_ = lean_ctor_get(v_x_55_, 1);
lean_inc(v_n_69_);
lean_dec_ref_known(v_x_55_, 2);
v___x_70_ = lean_apply_4(v_h__2_57_, v_g_66_, v_n_67_, v_g_68_, v_n_69_);
return v___x_70_;
}
default: 
{
lean_object* v___x_71_; 
lean_dec(v_h__2_57_);
lean_dec(v_h__1_56_);
v___x_71_ = lean_apply_6(v_h__5_60_, v_x_54_, v_x_55_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_71_;
}
}
}
case 6:
{
lean_dec(v_h__2_57_);
lean_dec(v_h__1_56_);
switch(lean_obj_tag(v_x_55_))
{
case 5:
{
lean_object* v_g_72_; lean_object* v_n_73_; lean_object* v_g_74_; lean_object* v_n_75_; lean_object* v___x_76_; 
lean_dec(v_h__5_60_);
lean_dec(v_h__4_59_);
v_g_72_ = lean_ctor_get(v_x_54_, 0);
lean_inc(v_g_72_);
v_n_73_ = lean_ctor_get(v_x_54_, 1);
lean_inc(v_n_73_);
lean_dec_ref_known(v_x_54_, 2);
v_g_74_ = lean_ctor_get(v_x_55_, 0);
lean_inc(v_g_74_);
v_n_75_ = lean_ctor_get(v_x_55_, 1);
lean_inc(v_n_75_);
lean_dec_ref_known(v_x_55_, 2);
v___x_76_ = lean_apply_4(v_h__3_58_, v_g_72_, v_n_73_, v_g_74_, v_n_75_);
return v___x_76_;
}
case 6:
{
lean_object* v_g_77_; lean_object* v_n_78_; lean_object* v_g_79_; lean_object* v_n_80_; lean_object* v___x_81_; 
lean_dec(v_h__5_60_);
lean_dec(v_h__3_58_);
v_g_77_ = lean_ctor_get(v_x_54_, 0);
lean_inc(v_g_77_);
v_n_78_ = lean_ctor_get(v_x_54_, 1);
lean_inc(v_n_78_);
lean_dec_ref_known(v_x_54_, 2);
v_g_79_ = lean_ctor_get(v_x_55_, 0);
lean_inc(v_g_79_);
v_n_80_ = lean_ctor_get(v_x_55_, 1);
lean_inc(v_n_80_);
lean_dec_ref_known(v_x_55_, 2);
v___x_81_ = lean_apply_4(v_h__4_59_, v_g_77_, v_n_78_, v_g_79_, v_n_80_);
return v___x_81_;
}
default: 
{
lean_object* v___x_82_; 
lean_dec(v_h__4_59_);
lean_dec(v_h__3_58_);
v___x_82_ = lean_apply_6(v_h__5_60_, v_x_54_, v_x_55_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_82_;
}
}
}
default: 
{
lean_object* v___x_83_; 
lean_dec(v_h__4_59_);
lean_dec(v_h__3_58_);
lean_dec(v_h__2_57_);
lean_dec(v_h__1_56_);
v___x_83_ = lean_apply_6(v_h__5_60_, v_x_54_, v_x_55_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_83_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_segMatch_match__1_splitter(lean_object* v_motive_84_, lean_object* v_x_85_, lean_object* v_x_86_, lean_object* v_h__1_87_, lean_object* v_h__2_88_, lean_object* v_h__3_89_, lean_object* v_h__4_90_, lean_object* v_h__5_91_){
_start:
{
switch(lean_obj_tag(v_x_85_))
{
case 5:
{
lean_dec(v_h__4_90_);
lean_dec(v_h__3_89_);
switch(lean_obj_tag(v_x_86_))
{
case 5:
{
lean_object* v_g_92_; lean_object* v_n_93_; lean_object* v_g_94_; lean_object* v_n_95_; lean_object* v___x_96_; 
lean_dec(v_h__5_91_);
lean_dec(v_h__2_88_);
v_g_92_ = lean_ctor_get(v_x_85_, 0);
lean_inc(v_g_92_);
v_n_93_ = lean_ctor_get(v_x_85_, 1);
lean_inc(v_n_93_);
lean_dec_ref_known(v_x_85_, 2);
v_g_94_ = lean_ctor_get(v_x_86_, 0);
lean_inc(v_g_94_);
v_n_95_ = lean_ctor_get(v_x_86_, 1);
lean_inc(v_n_95_);
lean_dec_ref_known(v_x_86_, 2);
v___x_96_ = lean_apply_4(v_h__1_87_, v_g_92_, v_n_93_, v_g_94_, v_n_95_);
return v___x_96_;
}
case 6:
{
lean_object* v_g_97_; lean_object* v_n_98_; lean_object* v_g_99_; lean_object* v_n_100_; lean_object* v___x_101_; 
lean_dec(v_h__5_91_);
lean_dec(v_h__1_87_);
v_g_97_ = lean_ctor_get(v_x_85_, 0);
lean_inc(v_g_97_);
v_n_98_ = lean_ctor_get(v_x_85_, 1);
lean_inc(v_n_98_);
lean_dec_ref_known(v_x_85_, 2);
v_g_99_ = lean_ctor_get(v_x_86_, 0);
lean_inc(v_g_99_);
v_n_100_ = lean_ctor_get(v_x_86_, 1);
lean_inc(v_n_100_);
lean_dec_ref_known(v_x_86_, 2);
v___x_101_ = lean_apply_4(v_h__2_88_, v_g_97_, v_n_98_, v_g_99_, v_n_100_);
return v___x_101_;
}
default: 
{
lean_object* v___x_102_; 
lean_dec(v_h__2_88_);
lean_dec(v_h__1_87_);
v___x_102_ = lean_apply_6(v_h__5_91_, v_x_85_, v_x_86_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_102_;
}
}
}
case 6:
{
lean_dec(v_h__2_88_);
lean_dec(v_h__1_87_);
switch(lean_obj_tag(v_x_86_))
{
case 5:
{
lean_object* v_g_103_; lean_object* v_n_104_; lean_object* v_g_105_; lean_object* v_n_106_; lean_object* v___x_107_; 
lean_dec(v_h__5_91_);
lean_dec(v_h__4_90_);
v_g_103_ = lean_ctor_get(v_x_85_, 0);
lean_inc(v_g_103_);
v_n_104_ = lean_ctor_get(v_x_85_, 1);
lean_inc(v_n_104_);
lean_dec_ref_known(v_x_85_, 2);
v_g_105_ = lean_ctor_get(v_x_86_, 0);
lean_inc(v_g_105_);
v_n_106_ = lean_ctor_get(v_x_86_, 1);
lean_inc(v_n_106_);
lean_dec_ref_known(v_x_86_, 2);
v___x_107_ = lean_apply_4(v_h__3_89_, v_g_103_, v_n_104_, v_g_105_, v_n_106_);
return v___x_107_;
}
case 6:
{
lean_object* v_g_108_; lean_object* v_n_109_; lean_object* v_g_110_; lean_object* v_n_111_; lean_object* v___x_112_; 
lean_dec(v_h__5_91_);
lean_dec(v_h__3_89_);
v_g_108_ = lean_ctor_get(v_x_85_, 0);
lean_inc(v_g_108_);
v_n_109_ = lean_ctor_get(v_x_85_, 1);
lean_inc(v_n_109_);
lean_dec_ref_known(v_x_85_, 2);
v_g_110_ = lean_ctor_get(v_x_86_, 0);
lean_inc(v_g_110_);
v_n_111_ = lean_ctor_get(v_x_86_, 1);
lean_inc(v_n_111_);
lean_dec_ref_known(v_x_86_, 2);
v___x_112_ = lean_apply_4(v_h__4_90_, v_g_108_, v_n_109_, v_g_110_, v_n_111_);
return v___x_112_;
}
default: 
{
lean_object* v___x_113_; 
lean_dec(v_h__4_90_);
lean_dec(v_h__3_89_);
v___x_113_ = lean_apply_6(v_h__5_91_, v_x_85_, v_x_86_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_113_;
}
}
}
default: 
{
lean_object* v___x_114_; 
lean_dec(v_h__4_90_);
lean_dec(v_h__3_89_);
lean_dec(v_h__2_88_);
lean_dec(v_h__1_87_);
v___x_114_ = lean_apply_6(v_h__5_91_, v_x_85_, v_x_86_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_114_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_isIndex_match__1_splitter___redArg(lean_object* v_x_115_, lean_object* v_h__1_116_, lean_object* v_h__2_117_, lean_object* v_h__3_118_, lean_object* v_h__4_119_, lean_object* v_h__5_120_, lean_object* v_h__6_121_){
_start:
{
switch(lean_obj_tag(v_x_115_))
{
case 1:
{
lean_object* v_n_122_; lean_object* v___x_123_; 
lean_dec(v_h__6_121_);
lean_dec(v_h__5_120_);
lean_dec(v_h__4_119_);
lean_dec(v_h__3_118_);
lean_dec(v_h__2_117_);
v_n_122_ = lean_ctor_get(v_x_115_, 0);
lean_inc(v_n_122_);
lean_dec_ref_known(v_x_115_, 1);
v___x_123_ = lean_apply_1(v_h__1_116_, v_n_122_);
return v___x_123_;
}
case 2:
{
lean_object* v___x_124_; lean_object* v___x_125_; 
lean_dec(v_h__6_121_);
lean_dec(v_h__5_120_);
lean_dec(v_h__4_119_);
lean_dec(v_h__3_118_);
lean_dec(v_h__1_116_);
v___x_124_ = lean_box(0);
v___x_125_ = lean_apply_1(v_h__2_117_, v___x_124_);
return v___x_125_;
}
case 3:
{
lean_object* v___x_126_; lean_object* v___x_127_; 
lean_dec(v_h__6_121_);
lean_dec(v_h__5_120_);
lean_dec(v_h__4_119_);
lean_dec(v_h__2_117_);
lean_dec(v_h__1_116_);
v___x_126_ = lean_box(0);
v___x_127_ = lean_apply_1(v_h__3_118_, v___x_126_);
return v___x_127_;
}
case 5:
{
lean_object* v_g_128_; lean_object* v_n_129_; lean_object* v___x_130_; 
lean_dec(v_h__6_121_);
lean_dec(v_h__5_120_);
lean_dec(v_h__3_118_);
lean_dec(v_h__2_117_);
lean_dec(v_h__1_116_);
v_g_128_ = lean_ctor_get(v_x_115_, 0);
lean_inc(v_g_128_);
v_n_129_ = lean_ctor_get(v_x_115_, 1);
lean_inc(v_n_129_);
lean_dec_ref_known(v_x_115_, 2);
v___x_130_ = lean_apply_2(v_h__4_119_, v_g_128_, v_n_129_);
return v___x_130_;
}
case 6:
{
lean_object* v_g_131_; lean_object* v_n_132_; lean_object* v___x_133_; 
lean_dec(v_h__6_121_);
lean_dec(v_h__4_119_);
lean_dec(v_h__3_118_);
lean_dec(v_h__2_117_);
lean_dec(v_h__1_116_);
v_g_131_ = lean_ctor_get(v_x_115_, 0);
lean_inc(v_g_131_);
v_n_132_ = lean_ctor_get(v_x_115_, 1);
lean_inc(v_n_132_);
lean_dec_ref_known(v_x_115_, 2);
v___x_133_ = lean_apply_2(v_h__5_120_, v_g_131_, v_n_132_);
return v___x_133_;
}
default: 
{
lean_object* v___x_134_; 
lean_dec(v_h__5_120_);
lean_dec(v_h__4_119_);
lean_dec(v_h__3_118_);
lean_dec(v_h__2_117_);
lean_dec(v_h__1_116_);
v___x_134_ = lean_apply_6(v_h__6_121_, v_x_115_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_134_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_isIndex_match__1_splitter(lean_object* v_motive_135_, lean_object* v_x_136_, lean_object* v_h__1_137_, lean_object* v_h__2_138_, lean_object* v_h__3_139_, lean_object* v_h__4_140_, lean_object* v_h__5_141_, lean_object* v_h__6_142_){
_start:
{
switch(lean_obj_tag(v_x_136_))
{
case 1:
{
lean_object* v_n_143_; lean_object* v___x_144_; 
lean_dec(v_h__6_142_);
lean_dec(v_h__5_141_);
lean_dec(v_h__4_140_);
lean_dec(v_h__3_139_);
lean_dec(v_h__2_138_);
v_n_143_ = lean_ctor_get(v_x_136_, 0);
lean_inc(v_n_143_);
lean_dec_ref_known(v_x_136_, 1);
v___x_144_ = lean_apply_1(v_h__1_137_, v_n_143_);
return v___x_144_;
}
case 2:
{
lean_object* v___x_145_; lean_object* v___x_146_; 
lean_dec(v_h__6_142_);
lean_dec(v_h__5_141_);
lean_dec(v_h__4_140_);
lean_dec(v_h__3_139_);
lean_dec(v_h__1_137_);
v___x_145_ = lean_box(0);
v___x_146_ = lean_apply_1(v_h__2_138_, v___x_145_);
return v___x_146_;
}
case 3:
{
lean_object* v___x_147_; lean_object* v___x_148_; 
lean_dec(v_h__6_142_);
lean_dec(v_h__5_141_);
lean_dec(v_h__4_140_);
lean_dec(v_h__2_138_);
lean_dec(v_h__1_137_);
v___x_147_ = lean_box(0);
v___x_148_ = lean_apply_1(v_h__3_139_, v___x_147_);
return v___x_148_;
}
case 5:
{
lean_object* v_g_149_; lean_object* v_n_150_; lean_object* v___x_151_; 
lean_dec(v_h__6_142_);
lean_dec(v_h__5_141_);
lean_dec(v_h__3_139_);
lean_dec(v_h__2_138_);
lean_dec(v_h__1_137_);
v_g_149_ = lean_ctor_get(v_x_136_, 0);
lean_inc(v_g_149_);
v_n_150_ = lean_ctor_get(v_x_136_, 1);
lean_inc(v_n_150_);
lean_dec_ref_known(v_x_136_, 2);
v___x_151_ = lean_apply_2(v_h__4_140_, v_g_149_, v_n_150_);
return v___x_151_;
}
case 6:
{
lean_object* v_g_152_; lean_object* v_n_153_; lean_object* v___x_154_; 
lean_dec(v_h__6_142_);
lean_dec(v_h__4_140_);
lean_dec(v_h__3_139_);
lean_dec(v_h__2_138_);
lean_dec(v_h__1_137_);
v_g_152_ = lean_ctor_get(v_x_136_, 0);
lean_inc(v_g_152_);
v_n_153_ = lean_ctor_get(v_x_136_, 1);
lean_inc(v_n_153_);
lean_dec_ref_known(v_x_136_, 2);
v___x_154_ = lean_apply_2(v_h__5_141_, v_g_152_, v_n_153_);
return v___x_154_;
}
default: 
{
lean_object* v___x_155_; 
lean_dec(v_h__5_141_);
lean_dec(v_h__4_140_);
lean_dec(v_h__3_139_);
lean_dec(v_h__2_138_);
lean_dec(v_h__1_137_);
v___x_155_ = lean_apply_6(v_h__6_142_, v_x_136_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_155_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_wild_match__1_splitter___redArg(lean_object* v_x_156_, lean_object* v_h__1_157_, lean_object* v_h__2_158_, lean_object* v_h__3_159_, lean_object* v_h__4_160_, lean_object* v_h__5_161_){
_start:
{
switch(lean_obj_tag(v_x_156_))
{
case 2:
{
lean_object* v___x_162_; lean_object* v___x_163_; 
lean_dec(v_h__5_161_);
lean_dec(v_h__4_160_);
lean_dec(v_h__3_159_);
lean_dec(v_h__2_158_);
v___x_162_ = lean_box(0);
v___x_163_ = lean_apply_1(v_h__1_157_, v___x_162_);
return v___x_163_;
}
case 3:
{
lean_object* v___x_164_; lean_object* v___x_165_; 
lean_dec(v_h__5_161_);
lean_dec(v_h__4_160_);
lean_dec(v_h__3_159_);
lean_dec(v_h__1_157_);
v___x_164_ = lean_box(0);
v___x_165_ = lean_apply_1(v_h__2_158_, v___x_164_);
return v___x_165_;
}
case 5:
{
lean_object* v_g_166_; lean_object* v_n_167_; lean_object* v___x_168_; 
lean_dec(v_h__5_161_);
lean_dec(v_h__4_160_);
lean_dec(v_h__2_158_);
lean_dec(v_h__1_157_);
v_g_166_ = lean_ctor_get(v_x_156_, 0);
lean_inc(v_g_166_);
v_n_167_ = lean_ctor_get(v_x_156_, 1);
lean_inc(v_n_167_);
lean_dec_ref_known(v_x_156_, 2);
v___x_168_ = lean_apply_2(v_h__3_159_, v_g_166_, v_n_167_);
return v___x_168_;
}
case 6:
{
lean_object* v_g_169_; lean_object* v_n_170_; lean_object* v___x_171_; 
lean_dec(v_h__5_161_);
lean_dec(v_h__3_159_);
lean_dec(v_h__2_158_);
lean_dec(v_h__1_157_);
v_g_169_ = lean_ctor_get(v_x_156_, 0);
lean_inc(v_g_169_);
v_n_170_ = lean_ctor_get(v_x_156_, 1);
lean_inc(v_n_170_);
lean_dec_ref_known(v_x_156_, 2);
v___x_171_ = lean_apply_2(v_h__4_160_, v_g_169_, v_n_170_);
return v___x_171_;
}
default: 
{
lean_object* v___x_172_; 
lean_dec(v_h__4_160_);
lean_dec(v_h__3_159_);
lean_dec(v_h__2_158_);
lean_dec(v_h__1_157_);
v___x_172_ = lean_apply_5(v_h__5_161_, v_x_156_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_172_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_wild_match__1_splitter(lean_object* v_motive_173_, lean_object* v_x_174_, lean_object* v_h__1_175_, lean_object* v_h__2_176_, lean_object* v_h__3_177_, lean_object* v_h__4_178_, lean_object* v_h__5_179_){
_start:
{
switch(lean_obj_tag(v_x_174_))
{
case 2:
{
lean_object* v___x_180_; lean_object* v___x_181_; 
lean_dec(v_h__5_179_);
lean_dec(v_h__4_178_);
lean_dec(v_h__3_177_);
lean_dec(v_h__2_176_);
v___x_180_ = lean_box(0);
v___x_181_ = lean_apply_1(v_h__1_175_, v___x_180_);
return v___x_181_;
}
case 3:
{
lean_object* v___x_182_; lean_object* v___x_183_; 
lean_dec(v_h__5_179_);
lean_dec(v_h__4_178_);
lean_dec(v_h__3_177_);
lean_dec(v_h__1_175_);
v___x_182_ = lean_box(0);
v___x_183_ = lean_apply_1(v_h__2_176_, v___x_182_);
return v___x_183_;
}
case 5:
{
lean_object* v_g_184_; lean_object* v_n_185_; lean_object* v___x_186_; 
lean_dec(v_h__5_179_);
lean_dec(v_h__4_178_);
lean_dec(v_h__2_176_);
lean_dec(v_h__1_175_);
v_g_184_ = lean_ctor_get(v_x_174_, 0);
lean_inc(v_g_184_);
v_n_185_ = lean_ctor_get(v_x_174_, 1);
lean_inc(v_n_185_);
lean_dec_ref_known(v_x_174_, 2);
v___x_186_ = lean_apply_2(v_h__3_177_, v_g_184_, v_n_185_);
return v___x_186_;
}
case 6:
{
lean_object* v_g_187_; lean_object* v_n_188_; lean_object* v___x_189_; 
lean_dec(v_h__5_179_);
lean_dec(v_h__3_177_);
lean_dec(v_h__2_176_);
lean_dec(v_h__1_175_);
v_g_187_ = lean_ctor_get(v_x_174_, 0);
lean_inc(v_g_187_);
v_n_188_ = lean_ctor_get(v_x_174_, 1);
lean_inc(v_n_188_);
lean_dec_ref_known(v_x_174_, 2);
v___x_189_ = lean_apply_2(v_h__4_178_, v_g_187_, v_n_188_);
return v___x_189_;
}
default: 
{
lean_object* v___x_190_; 
lean_dec(v_h__4_178_);
lean_dec(v_h__3_177_);
lean_dec(v_h__2_176_);
lean_dec(v_h__1_175_);
v___x_190_ = lean_apply_5(v_h__5_179_, v_x_174_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_190_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_overlap_match__1_splitter___redArg(lean_object* v_x_191_, lean_object* v_x_192_, lean_object* v_h__1_193_, lean_object* v_h__2_194_){
_start:
{
if (lean_obj_tag(v_x_191_) == 1)
{
if (lean_obj_tag(v_x_192_) == 1)
{
lean_object* v_head_195_; lean_object* v_tail_196_; lean_object* v_head_197_; lean_object* v_tail_198_; lean_object* v___x_199_; 
lean_dec(v_h__2_194_);
v_head_195_ = lean_ctor_get(v_x_191_, 0);
lean_inc(v_head_195_);
v_tail_196_ = lean_ctor_get(v_x_191_, 1);
lean_inc(v_tail_196_);
lean_dec_ref_known(v_x_191_, 2);
v_head_197_ = lean_ctor_get(v_x_192_, 0);
lean_inc(v_head_197_);
v_tail_198_ = lean_ctor_get(v_x_192_, 1);
lean_inc(v_tail_198_);
lean_dec_ref_known(v_x_192_, 2);
v___x_199_ = lean_apply_4(v_h__1_193_, v_head_195_, v_tail_196_, v_head_197_, v_tail_198_);
return v___x_199_;
}
else
{
lean_object* v___x_200_; 
lean_dec(v_h__1_193_);
v___x_200_ = lean_apply_3(v_h__2_194_, v_x_191_, v_x_192_, lean_box(0));
return v___x_200_;
}
}
else
{
lean_object* v___x_201_; 
lean_dec(v_h__1_193_);
v___x_201_ = lean_apply_3(v_h__2_194_, v_x_191_, v_x_192_, lean_box(0));
return v___x_201_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_overlap_match__1_splitter(lean_object* v_motive_202_, lean_object* v_x_203_, lean_object* v_x_204_, lean_object* v_h__1_205_, lean_object* v_h__2_206_){
_start:
{
if (lean_obj_tag(v_x_203_) == 1)
{
if (lean_obj_tag(v_x_204_) == 1)
{
lean_object* v_head_207_; lean_object* v_tail_208_; lean_object* v_head_209_; lean_object* v_tail_210_; lean_object* v___x_211_; 
lean_dec(v_h__2_206_);
v_head_207_ = lean_ctor_get(v_x_203_, 0);
lean_inc(v_head_207_);
v_tail_208_ = lean_ctor_get(v_x_203_, 1);
lean_inc(v_tail_208_);
lean_dec_ref_known(v_x_203_, 2);
v_head_209_ = lean_ctor_get(v_x_204_, 0);
lean_inc(v_head_209_);
v_tail_210_ = lean_ctor_get(v_x_204_, 1);
lean_inc(v_tail_210_);
lean_dec_ref_known(v_x_204_, 2);
v___x_211_ = lean_apply_4(v_h__1_205_, v_head_207_, v_tail_208_, v_head_209_, v_tail_210_);
return v___x_211_;
}
else
{
lean_object* v___x_212_; 
lean_dec(v_h__1_205_);
v___x_212_ = lean_apply_3(v_h__2_206_, v_x_203_, v_x_204_, lean_box(0));
return v___x_212_;
}
}
else
{
lean_object* v___x_213_; 
lean_dec(v_h__1_205_);
v___x_213_ = lean_apply_3(v_h__2_206_, v_x_203_, v_x_204_, lean_box(0));
return v___x_213_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_pathSub_match__1_splitter___redArg(lean_object* v_x_214_, lean_object* v_x_215_, lean_object* v_h__1_216_, lean_object* v_h__2_217_, lean_object* v_h__3_218_){
_start:
{
if (lean_obj_tag(v_x_214_) == 0)
{
lean_object* v___x_219_; 
lean_dec(v_h__3_218_);
lean_dec(v_h__2_217_);
v___x_219_ = lean_apply_1(v_h__1_216_, v_x_215_);
return v___x_219_;
}
else
{
lean_dec(v_h__1_216_);
if (lean_obj_tag(v_x_215_) == 0)
{
lean_object* v_head_220_; lean_object* v_tail_221_; lean_object* v___x_222_; 
lean_dec(v_h__2_217_);
v_head_220_ = lean_ctor_get(v_x_214_, 0);
lean_inc(v_head_220_);
v_tail_221_ = lean_ctor_get(v_x_214_, 1);
lean_inc(v_tail_221_);
lean_dec_ref_known(v_x_214_, 2);
v___x_222_ = lean_apply_2(v_h__3_218_, v_head_220_, v_tail_221_);
return v___x_222_;
}
else
{
lean_object* v_head_223_; lean_object* v_tail_224_; lean_object* v_head_225_; lean_object* v_tail_226_; lean_object* v___x_227_; 
lean_dec(v_h__3_218_);
v_head_223_ = lean_ctor_get(v_x_214_, 0);
lean_inc(v_head_223_);
v_tail_224_ = lean_ctor_get(v_x_214_, 1);
lean_inc(v_tail_224_);
lean_dec_ref_known(v_x_214_, 2);
v_head_225_ = lean_ctor_get(v_x_215_, 0);
lean_inc(v_head_225_);
v_tail_226_ = lean_ctor_get(v_x_215_, 1);
lean_inc(v_tail_226_);
lean_dec_ref_known(v_x_215_, 2);
v___x_227_ = lean_apply_4(v_h__2_217_, v_head_223_, v_tail_224_, v_head_225_, v_tail_226_);
return v___x_227_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_pathSub_match__1_splitter(lean_object* v_motive_228_, lean_object* v_x_229_, lean_object* v_x_230_, lean_object* v_h__1_231_, lean_object* v_h__2_232_, lean_object* v_h__3_233_){
_start:
{
if (lean_obj_tag(v_x_229_) == 0)
{
lean_object* v___x_234_; 
lean_dec(v_h__3_233_);
lean_dec(v_h__2_232_);
v___x_234_ = lean_apply_1(v_h__1_231_, v_x_230_);
return v___x_234_;
}
else
{
lean_dec(v_h__1_231_);
if (lean_obj_tag(v_x_230_) == 0)
{
lean_object* v_head_235_; lean_object* v_tail_236_; lean_object* v___x_237_; 
lean_dec(v_h__2_232_);
v_head_235_ = lean_ctor_get(v_x_229_, 0);
lean_inc(v_head_235_);
v_tail_236_ = lean_ctor_get(v_x_229_, 1);
lean_inc(v_tail_236_);
lean_dec_ref_known(v_x_229_, 2);
v___x_237_ = lean_apply_2(v_h__3_233_, v_head_235_, v_tail_236_);
return v___x_237_;
}
else
{
lean_object* v_head_238_; lean_object* v_tail_239_; lean_object* v_head_240_; lean_object* v_tail_241_; lean_object* v___x_242_; 
lean_dec(v_h__3_233_);
v_head_238_ = lean_ctor_get(v_x_229_, 0);
lean_inc(v_head_238_);
v_tail_239_ = lean_ctor_get(v_x_229_, 1);
lean_inc(v_tail_239_);
lean_dec_ref_known(v_x_229_, 2);
v_head_240_ = lean_ctor_get(v_x_230_, 0);
lean_inc(v_head_240_);
v_tail_241_ = lean_ctor_get(v_x_230_, 1);
lean_inc(v_tail_241_);
lean_dec_ref_known(v_x_230_, 2);
v___x_242_ = lean_apply_4(v_h__2_232_, v_head_238_, v_tail_239_, v_head_240_, v_tail_241_);
return v___x_242_;
}
}
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_243_; lean_object* v___f_244_; 
v___x_243_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg___boxed), 2, 0);
v___f_244_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_244_, 0, v___x_243_);
return v___f_244_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0(lean_object* v_inst_250_, lean_object* v_k_251_, lean_object* v_q_252_, lean_object* v_x_253_){
_start:
{
lean_object* v_fst_254_; lean_object* v_snd_255_; uint8_t v___y_257_; lean_object* v___x_266_; uint8_t v___x_267_; 
v_fst_254_ = lean_ctor_get(v_x_253_, 0);
lean_inc(v_fst_254_);
v_snd_255_ = lean_ctor_get(v_x_253_, 1);
lean_inc(v_snd_255_);
lean_dec_ref(v_x_253_);
v___x_266_ = lean_apply_2(v_inst_250_, v_fst_254_, v_k_251_);
v___x_267_ = lean_unbox(v___x_266_);
if (v___x_267_ == 0)
{
uint8_t v___x_268_; 
lean_dec(v_snd_255_);
lean_dec(v_q_252_);
v___x_268_ = lean_unbox(v___x_266_);
return v___x_268_;
}
else
{
lean_object* v___f_269_; uint8_t v___x_270_; 
v___f_269_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0, &lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0);
lean_inc(v_q_252_);
lean_inc(v_snd_255_);
v___x_270_ = l_List_isPrefixOf___redArg(v___f_269_, v_snd_255_, v_q_252_);
if (v___x_270_ == 0)
{
lean_object* v___x_271_; lean_object* v___x_272_; uint8_t v___x_273_; 
v___x_271_ = l_List_getLast_x3f___redArg(v_snd_255_);
v___x_272_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__3));
v___x_273_ = l_Option_instBEq_beq___redArg(v___f_269_, v___x_271_, v___x_272_);
if (v___x_273_ == 0)
{
v___y_257_ = v___x_273_;
goto v___jp_256_;
}
else
{
lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; uint8_t v___x_277_; 
lean_inc(v_snd_255_);
v___x_274_ = lean_array_mk(v_snd_255_);
v___x_275_ = lean_array_pop(v___x_274_);
v___x_276_ = lean_array_to_list(v___x_275_);
lean_inc(v_q_252_);
v___x_277_ = l_List_isPrefixOf___redArg(v___f_269_, v___x_276_, v_q_252_);
v___y_257_ = v___x_277_;
goto v___jp_256_;
}
}
else
{
lean_dec(v_snd_255_);
lean_dec(v_q_252_);
return v___x_270_;
}
}
v___jp_256_:
{
if (v___y_257_ == 0)
{
lean_dec(v_snd_255_);
lean_dec(v_q_252_);
return v___y_257_;
}
else
{
lean_object* v___f_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; uint8_t v___x_265_; 
v___f_258_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0, &lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0);
v___x_259_ = lean_array_mk(v_snd_255_);
v___x_260_ = lean_array_pop(v___x_259_);
v___x_261_ = lean_array_to_list(v___x_260_);
v___x_262_ = l_List_lengthTR___redArg(v___x_261_);
lean_dec(v___x_261_);
v___x_263_ = l_List_drop___redArg(v___x_262_, v_q_252_);
lean_dec(v_q_252_);
v___x_264_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__2));
v___x_265_ = l_List_elem___redArg(v___f_258_, v___x_264_, v___x_263_);
return v___x_265_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___boxed(lean_object* v_inst_278_, lean_object* v_k_279_, lean_object* v_q_280_, lean_object* v_x_281_){
_start:
{
uint8_t v_res_282_; lean_object* v_r_283_; 
v_res_282_ = lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0(v_inst_278_, v_k_279_, v_q_280_, v_x_281_);
v_r_283_ = lean_box(v_res_282_);
return v_r_283_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_inSrc___redArg(lean_object* v_inst_284_, lean_object* v_k_285_, lean_object* v_q_286_, lean_object* v_srcs_287_){
_start:
{
lean_object* v___f_288_; uint8_t v___x_289_; 
v___f_288_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_288_, 0, v_inst_284_);
lean_closure_set(v___f_288_, 1, v_k_285_);
lean_closure_set(v___f_288_, 2, v_q_286_);
v___x_289_ = l_List_any___redArg(v_srcs_287_, v___f_288_);
return v___x_289_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_inSrc___redArg___boxed(lean_object* v_inst_290_, lean_object* v_k_291_, lean_object* v_q_292_, lean_object* v_srcs_293_){
_start:
{
uint8_t v_res_294_; lean_object* v_r_295_; 
v_res_294_ = lp_honk_x2dproof_Honk_Verify_inSrc___redArg(v_inst_290_, v_k_291_, v_q_292_, v_srcs_293_);
v_r_295_ = lean_box(v_res_294_);
return v_r_295_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_inSrc(lean_object* v_00_u03b1_296_, lean_object* v_inst_297_, lean_object* v_k_298_, lean_object* v_q_299_, lean_object* v_srcs_300_){
_start:
{
uint8_t v___x_301_; 
v___x_301_ = lp_honk_x2dproof_Honk_Verify_inSrc___redArg(v_inst_297_, v_k_298_, v_q_299_, v_srcs_300_);
return v___x_301_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_inSrc___boxed(lean_object* v_00_u03b1_302_, lean_object* v_inst_303_, lean_object* v_k_304_, lean_object* v_q_305_, lean_object* v_srcs_306_){
_start:
{
uint8_t v_res_307_; lean_object* v_r_308_; 
v_res_307_ = lp_honk_x2dproof_Honk_Verify_inSrc(v_00_u03b1_302_, v_inst_303_, v_k_304_, v_q_305_, v_srcs_306_);
v_r_308_ = lean_box(v_res_307_);
return v_r_308_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__0(lean_object* v_inst_309_, lean_object* v_fst_310_, lean_object* v_snd_311_, lean_object* v_x_312_){
_start:
{
lean_object* v_fst_313_; lean_object* v_snd_314_; lean_object* v___x_315_; uint8_t v___x_316_; 
v_fst_313_ = lean_ctor_get(v_x_312_, 0);
lean_inc(v_fst_313_);
v_snd_314_ = lean_ctor_get(v_x_312_, 1);
lean_inc(v_snd_314_);
lean_dec_ref(v_x_312_);
v___x_315_ = lean_apply_2(v_inst_309_, v_fst_313_, v_fst_310_);
v___x_316_ = lean_unbox(v___x_315_);
if (v___x_316_ == 0)
{
uint8_t v___x_317_; 
lean_dec(v_snd_314_);
lean_dec(v_snd_311_);
v___x_317_ = lean_unbox(v___x_315_);
return v___x_317_;
}
else
{
lean_object* v___f_318_; uint8_t v___x_319_; 
v___f_318_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0, &lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0);
v___x_319_ = l_List_isPrefixOf___redArg(v___f_318_, v_snd_314_, v_snd_311_);
return v___x_319_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__0___boxed(lean_object* v_inst_320_, lean_object* v_fst_321_, lean_object* v_snd_322_, lean_object* v_x_323_){
_start:
{
uint8_t v_res_324_; lean_object* v_r_325_; 
v_res_324_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__0(v_inst_320_, v_fst_321_, v_snd_322_, v_x_323_);
v_r_325_ = lean_box(v_res_324_);
return v_r_325_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__1(lean_object* v_inst_326_, lean_object* v_site_327_, lean_object* v_x_328_){
_start:
{
lean_object* v_fst_329_; lean_object* v_snd_330_; lean_object* v___f_331_; uint8_t v___x_332_; 
v_fst_329_ = lean_ctor_get(v_x_328_, 0);
lean_inc(v_fst_329_);
v_snd_330_ = lean_ctor_get(v_x_328_, 1);
lean_inc(v_snd_330_);
lean_dec_ref(v_x_328_);
v___f_331_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_331_, 0, v_inst_326_);
lean_closure_set(v___f_331_, 1, v_fst_329_);
lean_closure_set(v___f_331_, 2, v_snd_330_);
v___x_332_ = l_List_any___redArg(v_site_327_, v___f_331_);
return v___x_332_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__1___boxed(lean_object* v_inst_333_, lean_object* v_site_334_, lean_object* v_x_335_){
_start:
{
uint8_t v_res_336_; lean_object* v_r_337_; 
v_res_336_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__1(v_inst_333_, v_site_334_, v_x_335_);
v_r_337_ = lean_box(v_res_336_);
return v_r_337_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg(lean_object* v_inst_338_, lean_object* v_callee_339_, lean_object* v_site_340_){
_start:
{
lean_object* v___f_341_; uint8_t v___x_342_; 
v___f_341_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_341_, 0, v_inst_338_);
lean_closure_set(v___f_341_, 1, v_site_340_);
v___x_342_ = l_List_all___redArg(v_callee_339_, v___f_341_);
return v___x_342_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___boxed(lean_object* v_inst_343_, lean_object* v_callee_344_, lean_object* v_site_345_){
_start:
{
uint8_t v_res_346_; lean_object* v_r_347_; 
v_res_346_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg(v_inst_343_, v_callee_344_, v_site_345_);
v_r_347_ = lean_box(v_res_346_);
return v_r_347_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked(lean_object* v_00_u03b1_348_, lean_object* v_inst_349_, lean_object* v_callee_350_, lean_object* v_site_351_){
_start:
{
uint8_t v___x_352_; 
v___x_352_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg(v_inst_349_, v_callee_350_, v_site_351_);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___boxed(lean_object* v_00_u03b1_353_, lean_object* v_inst_354_, lean_object* v_callee_355_, lean_object* v_site_356_){
_start:
{
uint8_t v_res_357_; lean_object* v_r_358_; 
v_res_357_ = lp_honk_x2dproof_Honk_Verify_srcsLinked(v_00_u03b1_353_, v_inst_354_, v_callee_355_, v_site_356_);
v_r_358_ = lean_box(v_res_357_);
return v_r_358_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf_go(lean_object* v_f_359_, lean_object* v_a_360_){
_start:
{
if (lean_obj_tag(v_a_360_) == 0)
{
lean_dec_ref(v_f_359_);
return v_a_360_;
}
else
{
lean_object* v_head_361_; 
v_head_361_ = lean_ctor_get(v_a_360_, 0);
lean_inc(v_head_361_);
if (lean_obj_tag(v_head_361_) == 0)
{
lean_object* v_tail_362_; lean_object* v___x_364_; uint8_t v_isShared_365_; uint8_t v_isSharedCheck_370_; 
v_tail_362_ = lean_ctor_get(v_a_360_, 1);
v_isSharedCheck_370_ = !lean_is_exclusive(v_a_360_);
if (v_isSharedCheck_370_ == 0)
{
lean_object* v_unused_371_; 
v_unused_371_ = lean_ctor_get(v_a_360_, 0);
lean_dec(v_unused_371_);
v___x_364_ = v_a_360_;
v_isShared_365_ = v_isSharedCheck_370_;
goto v_resetjp_363_;
}
else
{
lean_inc(v_tail_362_);
lean_dec(v_a_360_);
v___x_364_ = lean_box(0);
v_isShared_365_ = v_isSharedCheck_370_;
goto v_resetjp_363_;
}
v_resetjp_363_:
{
lean_object* v___x_366_; lean_object* v___x_368_; 
v___x_366_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v_f_359_, v_tail_362_);
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 1, v___x_366_);
v___x_368_ = v___x_364_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v_head_361_);
lean_ctor_set(v_reuseFailAlloc_369_, 1, v___x_366_);
v___x_368_ = v_reuseFailAlloc_369_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
return v___x_368_;
}
}
}
else
{
lean_object* v_tail_372_; lean_object* v___x_374_; uint8_t v_isShared_375_; uint8_t v_isSharedCheck_388_; 
v_tail_372_ = lean_ctor_get(v_a_360_, 1);
v_isSharedCheck_388_ = !lean_is_exclusive(v_a_360_);
if (v_isSharedCheck_388_ == 0)
{
lean_object* v_unused_389_; 
v_unused_389_ = lean_ctor_get(v_a_360_, 0);
lean_dec(v_unused_389_);
v___x_374_ = v_a_360_;
v_isShared_375_ = v_isSharedCheck_388_;
goto v_resetjp_373_;
}
else
{
lean_inc(v_tail_372_);
lean_dec(v_a_360_);
v___x_374_ = lean_box(0);
v_isShared_375_ = v_isSharedCheck_388_;
goto v_resetjp_373_;
}
v_resetjp_373_:
{
lean_object* v_val_376_; lean_object* v___x_378_; uint8_t v_isShared_379_; uint8_t v_isSharedCheck_387_; 
v_val_376_ = lean_ctor_get(v_head_361_, 0);
v_isSharedCheck_387_ = !lean_is_exclusive(v_head_361_);
if (v_isSharedCheck_387_ == 0)
{
v___x_378_ = v_head_361_;
v_isShared_379_ = v_isSharedCheck_387_;
goto v_resetjp_377_;
}
else
{
lean_inc(v_val_376_);
lean_dec(v_head_361_);
v___x_378_ = lean_box(0);
v_isShared_379_ = v_isSharedCheck_387_;
goto v_resetjp_377_;
}
v_resetjp_377_:
{
lean_object* v___x_380_; lean_object* v___x_382_; 
v___x_380_ = lean_apply_1(v_f_359_, v_val_376_);
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 0, v___x_380_);
v___x_382_ = v___x_378_;
goto v_reusejp_381_;
}
else
{
lean_object* v_reuseFailAlloc_386_; 
v_reuseFailAlloc_386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_386_, 0, v___x_380_);
v___x_382_ = v_reuseFailAlloc_386_;
goto v_reusejp_381_;
}
v_reusejp_381_:
{
lean_object* v___x_384_; 
if (v_isShared_375_ == 0)
{
lean_ctor_set(v___x_374_, 0, v___x_382_);
v___x_384_ = v___x_374_;
goto v_reusejp_383_;
}
else
{
lean_object* v_reuseFailAlloc_385_; 
v_reuseFailAlloc_385_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_385_, 0, v___x_382_);
lean_ctor_set(v_reuseFailAlloc_385_, 1, v_tail_372_);
v___x_384_ = v_reuseFailAlloc_385_;
goto v_reusejp_383_;
}
v_reusejp_383_:
{
return v___x_384_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__1(lean_object* v_tail_390_, lean_object* v_s_391_){
_start:
{
lean_object* v_caller_392_; lean_object* v_callee_393_; lean_object* v_pos_394_; lean_object* v_argws_395_; lean_object* v_lent_396_; lean_object* v_places_397_; lean_object* v_locks_398_; lean_object* v_flows_399_; lean_object* v_copies_400_; lean_object* v_consts_401_; lean_object* v_clos_402_; uint8_t v_used_403_; lean_object* v_reads_404_; lean_object* v_given_405_; lean_object* v_muts_406_; lean_object* v___x_408_; uint8_t v_isShared_409_; uint8_t v_isSharedCheck_416_; 
v_caller_392_ = lean_ctor_get(v_s_391_, 0);
v_callee_393_ = lean_ctor_get(v_s_391_, 1);
v_pos_394_ = lean_ctor_get(v_s_391_, 2);
v_argws_395_ = lean_ctor_get(v_s_391_, 3);
v_lent_396_ = lean_ctor_get(v_s_391_, 5);
v_places_397_ = lean_ctor_get(v_s_391_, 6);
v_locks_398_ = lean_ctor_get(v_s_391_, 7);
v_flows_399_ = lean_ctor_get(v_s_391_, 8);
v_copies_400_ = lean_ctor_get(v_s_391_, 9);
v_consts_401_ = lean_ctor_get(v_s_391_, 10);
v_clos_402_ = lean_ctor_get(v_s_391_, 11);
v_used_403_ = lean_ctor_get_uint8(v_s_391_, sizeof(void*)*15);
v_reads_404_ = lean_ctor_get(v_s_391_, 12);
v_given_405_ = lean_ctor_get(v_s_391_, 13);
v_muts_406_ = lean_ctor_get(v_s_391_, 14);
v_isSharedCheck_416_ = !lean_is_exclusive(v_s_391_);
if (v_isSharedCheck_416_ == 0)
{
lean_object* v_unused_417_; 
v_unused_417_ = lean_ctor_get(v_s_391_, 4);
lean_dec(v_unused_417_);
v___x_408_ = v_s_391_;
v_isShared_409_ = v_isSharedCheck_416_;
goto v_resetjp_407_;
}
else
{
lean_inc(v_muts_406_);
lean_inc(v_given_405_);
lean_inc(v_reads_404_);
lean_inc(v_clos_402_);
lean_inc(v_consts_401_);
lean_inc(v_copies_400_);
lean_inc(v_flows_399_);
lean_inc(v_locks_398_);
lean_inc(v_places_397_);
lean_inc(v_lent_396_);
lean_inc(v_argws_395_);
lean_inc(v_pos_394_);
lean_inc(v_callee_393_);
lean_inc(v_caller_392_);
lean_dec(v_s_391_);
v___x_408_ = lean_box(0);
v_isShared_409_ = v_isSharedCheck_416_;
goto v_resetjp_407_;
}
v_resetjp_407_:
{
lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_414_; 
v___x_410_ = lean_box(0);
v___x_411_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__5(v_tail_390_, v___x_410_);
v___x_412_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_412_, 0, v___x_411_);
if (v_isShared_409_ == 0)
{
lean_ctor_set(v___x_408_, 4, v___x_412_);
v___x_414_ = v___x_408_;
goto v_reusejp_413_;
}
else
{
lean_object* v_reuseFailAlloc_415_; 
v_reuseFailAlloc_415_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_415_, 0, v_caller_392_);
lean_ctor_set(v_reuseFailAlloc_415_, 1, v_callee_393_);
lean_ctor_set(v_reuseFailAlloc_415_, 2, v_pos_394_);
lean_ctor_set(v_reuseFailAlloc_415_, 3, v_argws_395_);
lean_ctor_set(v_reuseFailAlloc_415_, 4, v___x_412_);
lean_ctor_set(v_reuseFailAlloc_415_, 5, v_lent_396_);
lean_ctor_set(v_reuseFailAlloc_415_, 6, v_places_397_);
lean_ctor_set(v_reuseFailAlloc_415_, 7, v_locks_398_);
lean_ctor_set(v_reuseFailAlloc_415_, 8, v_flows_399_);
lean_ctor_set(v_reuseFailAlloc_415_, 9, v_copies_400_);
lean_ctor_set(v_reuseFailAlloc_415_, 10, v_consts_401_);
lean_ctor_set(v_reuseFailAlloc_415_, 11, v_clos_402_);
lean_ctor_set(v_reuseFailAlloc_415_, 12, v_reads_404_);
lean_ctor_set(v_reuseFailAlloc_415_, 13, v_given_405_);
lean_ctor_set(v_reuseFailAlloc_415_, 14, v_muts_406_);
lean_ctor_set_uint8(v_reuseFailAlloc_415_, sizeof(void*)*15, v_used_403_);
v___x_414_ = v_reuseFailAlloc_415_;
goto v_reusejp_413_;
}
v_reusejp_413_:
{
return v___x_414_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__6(lean_object* v_tail_418_, lean_object* v_head_419_, lean_object* v_head_420_, lean_object* v_head_421_, lean_object* v_st_422_){
_start:
{
lean_object* v_caller_423_; lean_object* v_callee_424_; lean_object* v_pos_425_; lean_object* v_argws_426_; lean_object* v_srcs_427_; lean_object* v_lent_428_; lean_object* v_places_429_; lean_object* v_locks_430_; lean_object* v_flows_431_; lean_object* v_copies_432_; lean_object* v_consts_433_; lean_object* v_clos_434_; uint8_t v_used_435_; lean_object* v_reads_436_; lean_object* v_given_437_; lean_object* v_muts_438_; lean_object* v___x_440_; uint8_t v_isShared_441_; uint8_t v_isSharedCheck_455_; 
v_caller_423_ = lean_ctor_get(v_st_422_, 0);
v_callee_424_ = lean_ctor_get(v_st_422_, 1);
v_pos_425_ = lean_ctor_get(v_st_422_, 2);
v_argws_426_ = lean_ctor_get(v_st_422_, 3);
v_srcs_427_ = lean_ctor_get(v_st_422_, 4);
v_lent_428_ = lean_ctor_get(v_st_422_, 5);
v_places_429_ = lean_ctor_get(v_st_422_, 6);
v_locks_430_ = lean_ctor_get(v_st_422_, 7);
v_flows_431_ = lean_ctor_get(v_st_422_, 8);
v_copies_432_ = lean_ctor_get(v_st_422_, 9);
v_consts_433_ = lean_ctor_get(v_st_422_, 10);
v_clos_434_ = lean_ctor_get(v_st_422_, 11);
v_used_435_ = lean_ctor_get_uint8(v_st_422_, sizeof(void*)*15);
v_reads_436_ = lean_ctor_get(v_st_422_, 12);
v_given_437_ = lean_ctor_get(v_st_422_, 13);
v_muts_438_ = lean_ctor_get(v_st_422_, 14);
v_isSharedCheck_455_ = !lean_is_exclusive(v_st_422_);
if (v_isSharedCheck_455_ == 0)
{
v___x_440_ = v_st_422_;
v_isShared_441_ = v_isSharedCheck_455_;
goto v_resetjp_439_;
}
else
{
lean_inc(v_muts_438_);
lean_inc(v_given_437_);
lean_inc(v_reads_436_);
lean_inc(v_clos_434_);
lean_inc(v_consts_433_);
lean_inc(v_copies_432_);
lean_inc(v_flows_431_);
lean_inc(v_locks_430_);
lean_inc(v_places_429_);
lean_inc(v_lent_428_);
lean_inc(v_srcs_427_);
lean_inc(v_argws_426_);
lean_inc(v_pos_425_);
lean_inc(v_callee_424_);
lean_inc(v_caller_423_);
lean_dec(v_st_422_);
v___x_440_ = lean_box(0);
v_isShared_441_ = v_isSharedCheck_455_;
goto v_resetjp_439_;
}
v_resetjp_439_:
{
lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_453_; 
v___x_442_ = lean_box(0);
v___x_443_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__6(v_tail_418_, v___x_442_);
lean_inc_ref_n(v_head_419_, 3);
v___x_444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_444_, 0, v_head_419_);
lean_ctor_set(v___x_444_, 1, v___x_443_);
v___x_445_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_445_, 0, v___x_444_);
lean_ctor_set(v___x_445_, 1, v_argws_426_);
v___x_446_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_446_, 0, v_head_419_);
lean_ctor_set(v___x_446_, 1, v_lent_428_);
v___x_447_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_420_);
v___x_448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_448_, 0, v_head_421_);
lean_ctor_set(v___x_448_, 1, v___x_447_);
v___x_449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_449_, 0, v_head_419_);
lean_ctor_set(v___x_449_, 1, v___x_448_);
v___x_450_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_450_, 0, v___x_449_);
lean_ctor_set(v___x_450_, 1, v_places_429_);
v___x_451_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_451_, 0, v_head_419_);
lean_ctor_set(v___x_451_, 1, v_muts_438_);
if (v_isShared_441_ == 0)
{
lean_ctor_set(v___x_440_, 14, v___x_451_);
lean_ctor_set(v___x_440_, 6, v___x_450_);
lean_ctor_set(v___x_440_, 5, v___x_446_);
lean_ctor_set(v___x_440_, 3, v___x_445_);
v___x_453_ = v___x_440_;
goto v_reusejp_452_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v_caller_423_);
lean_ctor_set(v_reuseFailAlloc_454_, 1, v_callee_424_);
lean_ctor_set(v_reuseFailAlloc_454_, 2, v_pos_425_);
lean_ctor_set(v_reuseFailAlloc_454_, 3, v___x_445_);
lean_ctor_set(v_reuseFailAlloc_454_, 4, v_srcs_427_);
lean_ctor_set(v_reuseFailAlloc_454_, 5, v___x_446_);
lean_ctor_set(v_reuseFailAlloc_454_, 6, v___x_450_);
lean_ctor_set(v_reuseFailAlloc_454_, 7, v_locks_430_);
lean_ctor_set(v_reuseFailAlloc_454_, 8, v_flows_431_);
lean_ctor_set(v_reuseFailAlloc_454_, 9, v_copies_432_);
lean_ctor_set(v_reuseFailAlloc_454_, 10, v_consts_433_);
lean_ctor_set(v_reuseFailAlloc_454_, 11, v_clos_434_);
lean_ctor_set(v_reuseFailAlloc_454_, 12, v_reads_436_);
lean_ctor_set(v_reuseFailAlloc_454_, 13, v_given_437_);
lean_ctor_set(v_reuseFailAlloc_454_, 14, v___x_451_);
lean_ctor_set_uint8(v_reuseFailAlloc_454_, sizeof(void*)*15, v_used_435_);
v___x_453_ = v_reuseFailAlloc_454_;
goto v_reusejp_452_;
}
v_reusejp_452_:
{
return v___x_453_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__3(lean_object* v_head_456_, lean_object* v___y_457_, lean_object* v_head_458_, lean_object* v_st_459_){
_start:
{
lean_object* v_caller_460_; lean_object* v_callee_461_; lean_object* v_pos_462_; lean_object* v_argws_463_; lean_object* v_srcs_464_; lean_object* v_lent_465_; lean_object* v_places_466_; lean_object* v_locks_467_; lean_object* v_flows_468_; lean_object* v_copies_469_; lean_object* v_consts_470_; lean_object* v_clos_471_; uint8_t v_used_472_; lean_object* v_reads_473_; lean_object* v_given_474_; lean_object* v_muts_475_; lean_object* v___x_477_; uint8_t v_isShared_478_; uint8_t v_isSharedCheck_501_; 
v_caller_460_ = lean_ctor_get(v_st_459_, 0);
v_callee_461_ = lean_ctor_get(v_st_459_, 1);
v_pos_462_ = lean_ctor_get(v_st_459_, 2);
v_argws_463_ = lean_ctor_get(v_st_459_, 3);
v_srcs_464_ = lean_ctor_get(v_st_459_, 4);
v_lent_465_ = lean_ctor_get(v_st_459_, 5);
v_places_466_ = lean_ctor_get(v_st_459_, 6);
v_locks_467_ = lean_ctor_get(v_st_459_, 7);
v_flows_468_ = lean_ctor_get(v_st_459_, 8);
v_copies_469_ = lean_ctor_get(v_st_459_, 9);
v_consts_470_ = lean_ctor_get(v_st_459_, 10);
v_clos_471_ = lean_ctor_get(v_st_459_, 11);
v_used_472_ = lean_ctor_get_uint8(v_st_459_, sizeof(void*)*15);
v_reads_473_ = lean_ctor_get(v_st_459_, 12);
v_given_474_ = lean_ctor_get(v_st_459_, 13);
v_muts_475_ = lean_ctor_get(v_st_459_, 14);
v_isSharedCheck_501_ = !lean_is_exclusive(v_st_459_);
if (v_isSharedCheck_501_ == 0)
{
v___x_477_ = v_st_459_;
v_isShared_478_ = v_isSharedCheck_501_;
goto v_resetjp_476_;
}
else
{
lean_inc(v_muts_475_);
lean_inc(v_given_474_);
lean_inc(v_reads_473_);
lean_inc(v_clos_471_);
lean_inc(v_consts_470_);
lean_inc(v_copies_469_);
lean_inc(v_flows_468_);
lean_inc(v_locks_467_);
lean_inc(v_places_466_);
lean_inc(v_lent_465_);
lean_inc(v_srcs_464_);
lean_inc(v_argws_463_);
lean_inc(v_pos_462_);
lean_inc(v_callee_461_);
lean_inc(v_caller_460_);
lean_dec(v_st_459_);
v___x_477_ = lean_box(0);
v_isShared_478_ = v_isSharedCheck_501_;
goto v_resetjp_476_;
}
v_resetjp_476_:
{
lean_object* v___y_480_; 
if (lean_obj_tag(v___y_457_) == 0)
{
lean_object* v___x_494_; 
lean_dec_ref(v_head_458_);
v___x_494_ = lean_box(0);
v___y_480_ = v___x_494_;
goto v___jp_479_;
}
else
{
lean_object* v_val_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; 
v_val_495_ = lean_ctor_get(v___y_457_, 0);
v___x_496_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_458_);
lean_inc_ref(v_head_456_);
v___x_497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_497_, 0, v_head_456_);
lean_ctor_set(v___x_497_, 1, v___x_496_);
lean_inc(v_val_495_);
v___x_498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_498_, 0, v_val_495_);
lean_ctor_set(v___x_498_, 1, v___x_497_);
v___x_499_ = lean_box(0);
v___x_500_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_500_, 0, v___x_498_);
lean_ctor_set(v___x_500_, 1, v___x_499_);
v___y_480_ = v___x_500_;
goto v___jp_479_;
}
v___jp_479_:
{
lean_object* v___x_481_; 
v___x_481_ = l_List_appendTR___redArg(v___y_480_, v_copies_469_);
if (lean_obj_tag(v_reads_473_) == 0)
{
lean_object* v___x_483_; 
lean_dec_ref(v_head_456_);
if (v_isShared_478_ == 0)
{
lean_ctor_set(v___x_477_, 9, v___x_481_);
v___x_483_ = v___x_477_;
goto v_reusejp_482_;
}
else
{
lean_object* v_reuseFailAlloc_484_; 
v_reuseFailAlloc_484_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_484_, 0, v_caller_460_);
lean_ctor_set(v_reuseFailAlloc_484_, 1, v_callee_461_);
lean_ctor_set(v_reuseFailAlloc_484_, 2, v_pos_462_);
lean_ctor_set(v_reuseFailAlloc_484_, 3, v_argws_463_);
lean_ctor_set(v_reuseFailAlloc_484_, 4, v_srcs_464_);
lean_ctor_set(v_reuseFailAlloc_484_, 5, v_lent_465_);
lean_ctor_set(v_reuseFailAlloc_484_, 6, v_places_466_);
lean_ctor_set(v_reuseFailAlloc_484_, 7, v_locks_467_);
lean_ctor_set(v_reuseFailAlloc_484_, 8, v_flows_468_);
lean_ctor_set(v_reuseFailAlloc_484_, 9, v___x_481_);
lean_ctor_set(v_reuseFailAlloc_484_, 10, v_consts_470_);
lean_ctor_set(v_reuseFailAlloc_484_, 11, v_clos_471_);
lean_ctor_set(v_reuseFailAlloc_484_, 12, v_reads_473_);
lean_ctor_set(v_reuseFailAlloc_484_, 13, v_given_474_);
lean_ctor_set(v_reuseFailAlloc_484_, 14, v_muts_475_);
lean_ctor_set_uint8(v_reuseFailAlloc_484_, sizeof(void*)*15, v_used_472_);
v___x_483_ = v_reuseFailAlloc_484_;
goto v_reusejp_482_;
}
v_reusejp_482_:
{
return v___x_483_;
}
}
else
{
lean_object* v_val_485_; uint8_t v___x_486_; 
v_val_485_ = lean_ctor_get(v_reads_473_, 0);
v___x_486_ = lean_string_dec_eq(v_val_485_, v_head_456_);
lean_dec_ref(v_head_456_);
if (v___x_486_ == 0)
{
lean_object* v___x_487_; lean_object* v___x_489_; 
lean_dec_ref_known(v_reads_473_, 1);
v___x_487_ = lean_box(0);
if (v_isShared_478_ == 0)
{
lean_ctor_set(v___x_477_, 12, v___x_487_);
lean_ctor_set(v___x_477_, 9, v___x_481_);
v___x_489_ = v___x_477_;
goto v_reusejp_488_;
}
else
{
lean_object* v_reuseFailAlloc_490_; 
v_reuseFailAlloc_490_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_490_, 0, v_caller_460_);
lean_ctor_set(v_reuseFailAlloc_490_, 1, v_callee_461_);
lean_ctor_set(v_reuseFailAlloc_490_, 2, v_pos_462_);
lean_ctor_set(v_reuseFailAlloc_490_, 3, v_argws_463_);
lean_ctor_set(v_reuseFailAlloc_490_, 4, v_srcs_464_);
lean_ctor_set(v_reuseFailAlloc_490_, 5, v_lent_465_);
lean_ctor_set(v_reuseFailAlloc_490_, 6, v_places_466_);
lean_ctor_set(v_reuseFailAlloc_490_, 7, v_locks_467_);
lean_ctor_set(v_reuseFailAlloc_490_, 8, v_flows_468_);
lean_ctor_set(v_reuseFailAlloc_490_, 9, v___x_481_);
lean_ctor_set(v_reuseFailAlloc_490_, 10, v_consts_470_);
lean_ctor_set(v_reuseFailAlloc_490_, 11, v_clos_471_);
lean_ctor_set(v_reuseFailAlloc_490_, 12, v___x_487_);
lean_ctor_set(v_reuseFailAlloc_490_, 13, v_given_474_);
lean_ctor_set(v_reuseFailAlloc_490_, 14, v_muts_475_);
lean_ctor_set_uint8(v_reuseFailAlloc_490_, sizeof(void*)*15, v_used_472_);
v___x_489_ = v_reuseFailAlloc_490_;
goto v_reusejp_488_;
}
v_reusejp_488_:
{
return v___x_489_;
}
}
else
{
lean_object* v___x_492_; 
if (v_isShared_478_ == 0)
{
lean_ctor_set(v___x_477_, 9, v___x_481_);
v___x_492_ = v___x_477_;
goto v_reusejp_491_;
}
else
{
lean_object* v_reuseFailAlloc_493_; 
v_reuseFailAlloc_493_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_493_, 0, v_caller_460_);
lean_ctor_set(v_reuseFailAlloc_493_, 1, v_callee_461_);
lean_ctor_set(v_reuseFailAlloc_493_, 2, v_pos_462_);
lean_ctor_set(v_reuseFailAlloc_493_, 3, v_argws_463_);
lean_ctor_set(v_reuseFailAlloc_493_, 4, v_srcs_464_);
lean_ctor_set(v_reuseFailAlloc_493_, 5, v_lent_465_);
lean_ctor_set(v_reuseFailAlloc_493_, 6, v_places_466_);
lean_ctor_set(v_reuseFailAlloc_493_, 7, v_locks_467_);
lean_ctor_set(v_reuseFailAlloc_493_, 8, v_flows_468_);
lean_ctor_set(v_reuseFailAlloc_493_, 9, v___x_481_);
lean_ctor_set(v_reuseFailAlloc_493_, 10, v_consts_470_);
lean_ctor_set(v_reuseFailAlloc_493_, 11, v_clos_471_);
lean_ctor_set(v_reuseFailAlloc_493_, 12, v_reads_473_);
lean_ctor_set(v_reuseFailAlloc_493_, 13, v_given_474_);
lean_ctor_set(v_reuseFailAlloc_493_, 14, v_muts_475_);
lean_ctor_set_uint8(v_reuseFailAlloc_493_, sizeof(void*)*15, v_used_472_);
v___x_492_ = v_reuseFailAlloc_493_;
goto v_reusejp_491_;
}
v_reusejp_491_:
{
return v___x_492_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__3___boxed(lean_object* v_head_502_, lean_object* v___y_503_, lean_object* v_head_504_, lean_object* v_st_505_){
_start:
{
lean_object* v_res_506_; 
v_res_506_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__3(v_head_502_, v___y_503_, v_head_504_, v_st_505_);
lean_dec(v___y_503_);
return v_res_506_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__1(void){
_start:
{
lean_object* v___x_508_; lean_object* v___x_509_; 
v___x_508_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__0));
v___x_509_ = lean_string_utf8_byte_size(v___x_508_);
return v___x_509_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1(lean_object* v_x_510_){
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
v___x_514_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__0));
v___x_515_ = lean_string_utf8_byte_size(v_head_512_);
v___x_516_ = lean_obj_once(&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__1, &lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__1_once, _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__1);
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
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___boxed(lean_object* v_x_523_){
_start:
{
lean_object* v_res_524_; 
v_res_524_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1(v_x_523_);
lean_dec(v_x_523_);
return v_res_524_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__4(lean_object* v_head_525_, lean_object* v_st_526_){
_start:
{
lean_object* v_caller_527_; lean_object* v_callee_528_; lean_object* v_pos_529_; lean_object* v_argws_530_; lean_object* v_srcs_531_; lean_object* v_lent_532_; lean_object* v_places_533_; lean_object* v_locks_534_; lean_object* v_flows_535_; lean_object* v_copies_536_; lean_object* v_consts_537_; lean_object* v_clos_538_; uint8_t v_used_539_; lean_object* v_given_540_; lean_object* v_muts_541_; lean_object* v___x_543_; uint8_t v_isShared_544_; uint8_t v_isSharedCheck_549_; 
v_caller_527_ = lean_ctor_get(v_st_526_, 0);
v_callee_528_ = lean_ctor_get(v_st_526_, 1);
v_pos_529_ = lean_ctor_get(v_st_526_, 2);
v_argws_530_ = lean_ctor_get(v_st_526_, 3);
v_srcs_531_ = lean_ctor_get(v_st_526_, 4);
v_lent_532_ = lean_ctor_get(v_st_526_, 5);
v_places_533_ = lean_ctor_get(v_st_526_, 6);
v_locks_534_ = lean_ctor_get(v_st_526_, 7);
v_flows_535_ = lean_ctor_get(v_st_526_, 8);
v_copies_536_ = lean_ctor_get(v_st_526_, 9);
v_consts_537_ = lean_ctor_get(v_st_526_, 10);
v_clos_538_ = lean_ctor_get(v_st_526_, 11);
v_used_539_ = lean_ctor_get_uint8(v_st_526_, sizeof(void*)*15);
v_given_540_ = lean_ctor_get(v_st_526_, 13);
v_muts_541_ = lean_ctor_get(v_st_526_, 14);
v_isSharedCheck_549_ = !lean_is_exclusive(v_st_526_);
if (v_isSharedCheck_549_ == 0)
{
lean_object* v_unused_550_; 
v_unused_550_ = lean_ctor_get(v_st_526_, 12);
lean_dec(v_unused_550_);
v___x_543_ = v_st_526_;
v_isShared_544_ = v_isSharedCheck_549_;
goto v_resetjp_542_;
}
else
{
lean_inc(v_muts_541_);
lean_inc(v_given_540_);
lean_inc(v_clos_538_);
lean_inc(v_consts_537_);
lean_inc(v_copies_536_);
lean_inc(v_flows_535_);
lean_inc(v_locks_534_);
lean_inc(v_places_533_);
lean_inc(v_lent_532_);
lean_inc(v_srcs_531_);
lean_inc(v_argws_530_);
lean_inc(v_pos_529_);
lean_inc(v_callee_528_);
lean_inc(v_caller_527_);
lean_dec(v_st_526_);
v___x_543_ = lean_box(0);
v_isShared_544_ = v_isSharedCheck_549_;
goto v_resetjp_542_;
}
v_resetjp_542_:
{
lean_object* v___x_545_; lean_object* v___x_547_; 
v___x_545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_545_, 0, v_head_525_);
if (v_isShared_544_ == 0)
{
lean_ctor_set(v___x_543_, 12, v___x_545_);
v___x_547_ = v___x_543_;
goto v_reusejp_546_;
}
else
{
lean_object* v_reuseFailAlloc_548_; 
v_reuseFailAlloc_548_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_548_, 0, v_caller_527_);
lean_ctor_set(v_reuseFailAlloc_548_, 1, v_callee_528_);
lean_ctor_set(v_reuseFailAlloc_548_, 2, v_pos_529_);
lean_ctor_set(v_reuseFailAlloc_548_, 3, v_argws_530_);
lean_ctor_set(v_reuseFailAlloc_548_, 4, v_srcs_531_);
lean_ctor_set(v_reuseFailAlloc_548_, 5, v_lent_532_);
lean_ctor_set(v_reuseFailAlloc_548_, 6, v_places_533_);
lean_ctor_set(v_reuseFailAlloc_548_, 7, v_locks_534_);
lean_ctor_set(v_reuseFailAlloc_548_, 8, v_flows_535_);
lean_ctor_set(v_reuseFailAlloc_548_, 9, v_copies_536_);
lean_ctor_set(v_reuseFailAlloc_548_, 10, v_consts_537_);
lean_ctor_set(v_reuseFailAlloc_548_, 11, v_clos_538_);
lean_ctor_set(v_reuseFailAlloc_548_, 12, v___x_545_);
lean_ctor_set(v_reuseFailAlloc_548_, 13, v_given_540_);
lean_ctor_set(v_reuseFailAlloc_548_, 14, v_muts_541_);
lean_ctor_set_uint8(v_reuseFailAlloc_548_, sizeof(void*)*15, v_used_539_);
v___x_547_ = v_reuseFailAlloc_548_;
goto v_reusejp_546_;
}
v_reusejp_546_:
{
return v___x_547_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5(lean_object* v_head_552_, lean_object* v_head_553_, lean_object* v_head_554_, lean_object* v_head_555_, lean_object* v_tail_556_, lean_object* v_st_557_){
_start:
{
lean_object* v_caller_558_; lean_object* v_callee_559_; lean_object* v_pos_560_; lean_object* v_argws_561_; lean_object* v_srcs_562_; lean_object* v_lent_563_; lean_object* v_places_564_; lean_object* v_locks_565_; lean_object* v_flows_566_; lean_object* v_copies_567_; lean_object* v_consts_568_; lean_object* v_clos_569_; uint8_t v_used_570_; lean_object* v_reads_571_; lean_object* v_given_572_; lean_object* v_muts_573_; lean_object* v___x_575_; uint8_t v_isShared_576_; uint8_t v_isSharedCheck_600_; 
v_caller_558_ = lean_ctor_get(v_st_557_, 0);
v_callee_559_ = lean_ctor_get(v_st_557_, 1);
v_pos_560_ = lean_ctor_get(v_st_557_, 2);
v_argws_561_ = lean_ctor_get(v_st_557_, 3);
v_srcs_562_ = lean_ctor_get(v_st_557_, 4);
v_lent_563_ = lean_ctor_get(v_st_557_, 5);
v_places_564_ = lean_ctor_get(v_st_557_, 6);
v_locks_565_ = lean_ctor_get(v_st_557_, 7);
v_flows_566_ = lean_ctor_get(v_st_557_, 8);
v_copies_567_ = lean_ctor_get(v_st_557_, 9);
v_consts_568_ = lean_ctor_get(v_st_557_, 10);
v_clos_569_ = lean_ctor_get(v_st_557_, 11);
v_used_570_ = lean_ctor_get_uint8(v_st_557_, sizeof(void*)*15);
v_reads_571_ = lean_ctor_get(v_st_557_, 12);
v_given_572_ = lean_ctor_get(v_st_557_, 13);
v_muts_573_ = lean_ctor_get(v_st_557_, 14);
v_isSharedCheck_600_ = !lean_is_exclusive(v_st_557_);
if (v_isSharedCheck_600_ == 0)
{
v___x_575_ = v_st_557_;
v_isShared_576_ = v_isSharedCheck_600_;
goto v_resetjp_574_;
}
else
{
lean_inc(v_muts_573_);
lean_inc(v_given_572_);
lean_inc(v_reads_571_);
lean_inc(v_clos_569_);
lean_inc(v_consts_568_);
lean_inc(v_copies_567_);
lean_inc(v_flows_566_);
lean_inc(v_locks_565_);
lean_inc(v_places_564_);
lean_inc(v_lent_563_);
lean_inc(v_srcs_562_);
lean_inc(v_argws_561_);
lean_inc(v_pos_560_);
lean_inc(v_callee_559_);
lean_inc(v_caller_558_);
lean_dec(v_st_557_);
v___x_575_ = lean_box(0);
v_isShared_576_ = v_isSharedCheck_600_;
goto v_resetjp_574_;
}
v_resetjp_574_:
{
lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___y_583_; lean_object* v___y_584_; lean_object* v___y_590_; 
lean_inc_ref_n(v_head_552_, 2);
v___x_577_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_577_, 0, v_head_552_);
lean_ctor_set(v___x_577_, 1, v_lent_563_);
v___x_578_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_553_);
v___x_579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_579_, 0, v_head_554_);
lean_ctor_set(v___x_579_, 1, v___x_578_);
v___x_580_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_580_, 0, v_head_552_);
lean_ctor_set(v___x_580_, 1, v___x_579_);
v___x_581_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_581_, 0, v___x_580_);
lean_ctor_set(v___x_581_, 1, v_places_564_);
if (lean_obj_tag(v_reads_571_) == 0)
{
lean_object* v___x_595_; 
v___x_595_ = lean_box(0);
v___y_590_ = v___x_595_;
goto v___jp_589_;
}
else
{
lean_object* v_val_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; 
v_val_596_ = lean_ctor_get(v_reads_571_, 0);
lean_inc(v_val_596_);
lean_inc_ref(v_head_552_);
v___x_597_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_597_, 0, v_head_552_);
lean_ctor_set(v___x_597_, 1, v_val_596_);
v___x_598_ = lean_box(0);
v___x_599_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_599_, 0, v___x_597_);
lean_ctor_set(v___x_599_, 1, v___x_598_);
v___y_590_ = v___x_599_;
goto v___jp_589_;
}
v___jp_582_:
{
lean_object* v___x_585_; lean_object* v___x_587_; 
v___x_585_ = l_List_appendTR___redArg(v___y_584_, v_muts_573_);
if (v_isShared_576_ == 0)
{
lean_ctor_set(v___x_575_, 14, v___x_585_);
lean_ctor_set(v___x_575_, 13, v___y_583_);
lean_ctor_set(v___x_575_, 6, v___x_581_);
lean_ctor_set(v___x_575_, 5, v___x_577_);
v___x_587_ = v___x_575_;
goto v_reusejp_586_;
}
else
{
lean_object* v_reuseFailAlloc_588_; 
v_reuseFailAlloc_588_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_588_, 0, v_caller_558_);
lean_ctor_set(v_reuseFailAlloc_588_, 1, v_callee_559_);
lean_ctor_set(v_reuseFailAlloc_588_, 2, v_pos_560_);
lean_ctor_set(v_reuseFailAlloc_588_, 3, v_argws_561_);
lean_ctor_set(v_reuseFailAlloc_588_, 4, v_srcs_562_);
lean_ctor_set(v_reuseFailAlloc_588_, 5, v___x_577_);
lean_ctor_set(v_reuseFailAlloc_588_, 6, v___x_581_);
lean_ctor_set(v_reuseFailAlloc_588_, 7, v_locks_565_);
lean_ctor_set(v_reuseFailAlloc_588_, 8, v_flows_566_);
lean_ctor_set(v_reuseFailAlloc_588_, 9, v_copies_567_);
lean_ctor_set(v_reuseFailAlloc_588_, 10, v_consts_568_);
lean_ctor_set(v_reuseFailAlloc_588_, 11, v_clos_569_);
lean_ctor_set(v_reuseFailAlloc_588_, 12, v_reads_571_);
lean_ctor_set(v_reuseFailAlloc_588_, 13, v___y_583_);
lean_ctor_set(v_reuseFailAlloc_588_, 14, v___x_585_);
lean_ctor_set_uint8(v_reuseFailAlloc_588_, sizeof(void*)*15, v_used_570_);
v___x_587_ = v_reuseFailAlloc_588_;
goto v_reusejp_586_;
}
v_reusejp_586_:
{
return v___x_587_;
}
}
v___jp_589_:
{
lean_object* v___x_591_; lean_object* v___x_592_; uint8_t v___x_593_; 
v___x_591_ = l_List_appendTR___redArg(v___y_590_, v_given_572_);
v___x_592_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0));
v___x_593_ = lean_string_dec_eq(v_head_555_, v___x_592_);
if (v___x_593_ == 0)
{
lean_dec_ref(v_head_552_);
v___y_583_ = v___x_591_;
v___y_584_ = v_tail_556_;
goto v___jp_582_;
}
else
{
lean_object* v___x_594_; 
v___x_594_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_594_, 0, v_head_552_);
lean_ctor_set(v___x_594_, 1, v_tail_556_);
v___y_583_ = v___x_591_;
v___y_584_ = v___x_594_;
goto v___jp_582_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___boxed(lean_object* v_head_601_, lean_object* v_head_602_, lean_object* v_head_603_, lean_object* v_head_604_, lean_object* v_tail_605_, lean_object* v_st_606_){
_start:
{
lean_object* v_res_607_; 
v_res_607_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5(v_head_601_, v_head_602_, v_head_603_, v_head_604_, v_tail_605_, v_st_606_);
lean_dec_ref(v_head_604_);
return v_res_607_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1(void){
_start:
{
lean_object* v___x_609_; lean_object* v___x_610_; 
v___x_609_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__0));
v___x_610_ = lean_string_utf8_byte_size(v___x_609_);
return v___x_610_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(lean_object* v_x_611_){
_start:
{
if (lean_obj_tag(v_x_611_) == 0)
{
lean_object* v___x_612_; 
v___x_612_ = lean_box(0);
return v___x_612_;
}
else
{
lean_object* v_head_613_; lean_object* v_tail_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; uint8_t v___x_618_; 
v_head_613_ = lean_ctor_get(v_x_611_, 0);
v_tail_614_ = lean_ctor_get(v_x_611_, 1);
v___x_615_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__0));
v___x_616_ = lean_string_utf8_byte_size(v_head_613_);
v___x_617_ = lean_obj_once(&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1, &lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1_once, _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1);
v___x_618_ = lean_nat_dec_le(v___x_617_, v___x_616_);
if (v___x_618_ == 0)
{
v_x_611_ = v_tail_614_;
goto _start;
}
else
{
lean_object* v___x_620_; uint8_t v___x_621_; 
v___x_620_ = lean_unsigned_to_nat(0u);
v___x_621_ = lean_string_memcmp(v_head_613_, v___x_615_, v___x_620_, v___x_620_, v___x_617_);
if (v___x_621_ == 0)
{
v_x_611_ = v_tail_614_;
goto _start;
}
else
{
lean_object* v___x_623_; 
lean_inc(v_head_613_);
v___x_623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_623_, 0, v_head_613_);
return v___x_623_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___boxed(lean_object* v_x_624_){
_start:
{
lean_object* v_res_625_; 
v_res_625_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_x_624_);
lean_dec(v_x_624_);
return v_res_625_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__0(lean_object* v_head_626_, lean_object* v_header_627_, lean_object* v_st_628_){
_start:
{
lean_object* v_caller_629_; lean_object* v_callee_630_; lean_object* v_pos_631_; lean_object* v_argws_632_; lean_object* v_srcs_633_; lean_object* v_lent_634_; lean_object* v_places_635_; lean_object* v_locks_636_; lean_object* v_flows_637_; lean_object* v_copies_638_; lean_object* v_consts_639_; lean_object* v_clos_640_; uint8_t v_used_641_; lean_object* v_reads_642_; lean_object* v_given_643_; lean_object* v_muts_644_; lean_object* v___x_646_; uint8_t v_isShared_647_; uint8_t v_isSharedCheck_656_; 
v_caller_629_ = lean_ctor_get(v_st_628_, 0);
v_callee_630_ = lean_ctor_get(v_st_628_, 1);
v_pos_631_ = lean_ctor_get(v_st_628_, 2);
v_argws_632_ = lean_ctor_get(v_st_628_, 3);
v_srcs_633_ = lean_ctor_get(v_st_628_, 4);
v_lent_634_ = lean_ctor_get(v_st_628_, 5);
v_places_635_ = lean_ctor_get(v_st_628_, 6);
v_locks_636_ = lean_ctor_get(v_st_628_, 7);
v_flows_637_ = lean_ctor_get(v_st_628_, 8);
v_copies_638_ = lean_ctor_get(v_st_628_, 9);
v_consts_639_ = lean_ctor_get(v_st_628_, 10);
v_clos_640_ = lean_ctor_get(v_st_628_, 11);
v_used_641_ = lean_ctor_get_uint8(v_st_628_, sizeof(void*)*15);
v_reads_642_ = lean_ctor_get(v_st_628_, 12);
v_given_643_ = lean_ctor_get(v_st_628_, 13);
v_muts_644_ = lean_ctor_get(v_st_628_, 14);
v_isSharedCheck_656_ = !lean_is_exclusive(v_st_628_);
if (v_isSharedCheck_656_ == 0)
{
v___x_646_ = v_st_628_;
v_isShared_647_ = v_isSharedCheck_656_;
goto v_resetjp_645_;
}
else
{
lean_inc(v_muts_644_);
lean_inc(v_given_643_);
lean_inc(v_reads_642_);
lean_inc(v_clos_640_);
lean_inc(v_consts_639_);
lean_inc(v_copies_638_);
lean_inc(v_flows_637_);
lean_inc(v_locks_636_);
lean_inc(v_places_635_);
lean_inc(v_lent_634_);
lean_inc(v_srcs_633_);
lean_inc(v_argws_632_);
lean_inc(v_pos_631_);
lean_inc(v_callee_630_);
lean_inc(v_caller_629_);
lean_dec(v_st_628_);
v___x_646_ = lean_box(0);
v_isShared_647_ = v_isSharedCheck_656_;
goto v_resetjp_645_;
}
v_resetjp_645_:
{
lean_object* v___y_649_; lean_object* v___x_654_; 
v___x_654_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_head_626_);
if (lean_obj_tag(v___x_654_) == 0)
{
v___y_649_ = v_header_627_;
goto v___jp_648_;
}
else
{
lean_object* v_val_655_; 
lean_dec_ref(v_header_627_);
v_val_655_ = lean_ctor_get(v___x_654_, 0);
lean_inc(v_val_655_);
lean_dec_ref_known(v___x_654_, 1);
v___y_649_ = v_val_655_;
goto v___jp_648_;
}
v___jp_648_:
{
lean_object* v___x_650_; lean_object* v___x_652_; 
v___x_650_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_650_, 0, v___y_649_);
lean_ctor_set(v___x_650_, 1, v_clos_640_);
if (v_isShared_647_ == 0)
{
lean_ctor_set(v___x_646_, 11, v___x_650_);
v___x_652_ = v___x_646_;
goto v_reusejp_651_;
}
else
{
lean_object* v_reuseFailAlloc_653_; 
v_reuseFailAlloc_653_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_653_, 0, v_caller_629_);
lean_ctor_set(v_reuseFailAlloc_653_, 1, v_callee_630_);
lean_ctor_set(v_reuseFailAlloc_653_, 2, v_pos_631_);
lean_ctor_set(v_reuseFailAlloc_653_, 3, v_argws_632_);
lean_ctor_set(v_reuseFailAlloc_653_, 4, v_srcs_633_);
lean_ctor_set(v_reuseFailAlloc_653_, 5, v_lent_634_);
lean_ctor_set(v_reuseFailAlloc_653_, 6, v_places_635_);
lean_ctor_set(v_reuseFailAlloc_653_, 7, v_locks_636_);
lean_ctor_set(v_reuseFailAlloc_653_, 8, v_flows_637_);
lean_ctor_set(v_reuseFailAlloc_653_, 9, v_copies_638_);
lean_ctor_set(v_reuseFailAlloc_653_, 10, v_consts_639_);
lean_ctor_set(v_reuseFailAlloc_653_, 11, v___x_650_);
lean_ctor_set(v_reuseFailAlloc_653_, 12, v_reads_642_);
lean_ctor_set(v_reuseFailAlloc_653_, 13, v_given_643_);
lean_ctor_set(v_reuseFailAlloc_653_, 14, v_muts_644_);
lean_ctor_set_uint8(v_reuseFailAlloc_653_, sizeof(void*)*15, v_used_641_);
v___x_652_ = v_reuseFailAlloc_653_;
goto v_reusejp_651_;
}
v_reusejp_651_:
{
return v___x_652_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__0___boxed(lean_object* v_head_657_, lean_object* v_header_658_, lean_object* v_st_659_){
_start:
{
lean_object* v_res_660_; 
v_res_660_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__0(v_head_657_, v_header_658_, v_st_659_);
lean_dec(v_head_657_);
return v_res_660_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__1(void){
_start:
{
lean_object* v___x_662_; lean_object* v___x_663_; 
v___x_662_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__0));
v___x_663_ = lean_string_utf8_byte_size(v___x_662_);
return v___x_663_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2(lean_object* v_x_664_){
_start:
{
if (lean_obj_tag(v_x_664_) == 0)
{
lean_object* v___x_665_; 
v___x_665_ = lean_box(0);
return v___x_665_;
}
else
{
lean_object* v_head_666_; lean_object* v_tail_667_; lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; uint8_t v___x_671_; 
v_head_666_ = lean_ctor_get(v_x_664_, 0);
v_tail_667_ = lean_ctor_get(v_x_664_, 1);
v___x_668_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__0));
v___x_669_ = lean_string_utf8_byte_size(v_head_666_);
v___x_670_ = lean_obj_once(&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__1, &lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__1_once, _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__1);
v___x_671_ = lean_nat_dec_le(v___x_670_, v___x_669_);
if (v___x_671_ == 0)
{
v_x_664_ = v_tail_667_;
goto _start;
}
else
{
lean_object* v___x_673_; uint8_t v___x_674_; 
v___x_673_ = lean_unsigned_to_nat(0u);
v___x_674_ = lean_string_memcmp(v_head_666_, v___x_668_, v___x_673_, v___x_673_, v___x_670_);
if (v___x_674_ == 0)
{
v_x_664_ = v_tail_667_;
goto _start;
}
else
{
lean_object* v___x_676_; 
lean_inc(v_head_666_);
v___x_676_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_676_, 0, v_head_666_);
return v___x_676_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___boxed(lean_object* v_x_677_){
_start:
{
lean_object* v_res_678_; 
v_res_678_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2(v_x_677_);
lean_dec(v_x_677_);
return v_res_678_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__2(lean_object* v_val_679_, lean_object* v_st_680_){
_start:
{
lean_object* v_caller_681_; lean_object* v_callee_682_; lean_object* v_pos_683_; lean_object* v_argws_684_; lean_object* v_srcs_685_; lean_object* v_lent_686_; lean_object* v_places_687_; lean_object* v_locks_688_; lean_object* v_flows_689_; lean_object* v_copies_690_; lean_object* v_consts_691_; lean_object* v_clos_692_; uint8_t v_used_693_; lean_object* v_reads_694_; lean_object* v_given_695_; lean_object* v_muts_696_; lean_object* v___x_698_; uint8_t v_isShared_699_; uint8_t v_isSharedCheck_711_; 
v_caller_681_ = lean_ctor_get(v_st_680_, 0);
v_callee_682_ = lean_ctor_get(v_st_680_, 1);
v_pos_683_ = lean_ctor_get(v_st_680_, 2);
v_argws_684_ = lean_ctor_get(v_st_680_, 3);
v_srcs_685_ = lean_ctor_get(v_st_680_, 4);
v_lent_686_ = lean_ctor_get(v_st_680_, 5);
v_places_687_ = lean_ctor_get(v_st_680_, 6);
v_locks_688_ = lean_ctor_get(v_st_680_, 7);
v_flows_689_ = lean_ctor_get(v_st_680_, 8);
v_copies_690_ = lean_ctor_get(v_st_680_, 9);
v_consts_691_ = lean_ctor_get(v_st_680_, 10);
v_clos_692_ = lean_ctor_get(v_st_680_, 11);
v_used_693_ = lean_ctor_get_uint8(v_st_680_, sizeof(void*)*15);
v_reads_694_ = lean_ctor_get(v_st_680_, 12);
v_given_695_ = lean_ctor_get(v_st_680_, 13);
v_muts_696_ = lean_ctor_get(v_st_680_, 14);
v_isSharedCheck_711_ = !lean_is_exclusive(v_st_680_);
if (v_isSharedCheck_711_ == 0)
{
v___x_698_ = v_st_680_;
v_isShared_699_ = v_isSharedCheck_711_;
goto v_resetjp_697_;
}
else
{
lean_inc(v_muts_696_);
lean_inc(v_given_695_);
lean_inc(v_reads_694_);
lean_inc(v_clos_692_);
lean_inc(v_consts_691_);
lean_inc(v_copies_690_);
lean_inc(v_flows_689_);
lean_inc(v_locks_688_);
lean_inc(v_places_687_);
lean_inc(v_lent_686_);
lean_inc(v_srcs_685_);
lean_inc(v_argws_684_);
lean_inc(v_pos_683_);
lean_inc(v_callee_682_);
lean_inc(v_caller_681_);
lean_dec(v_st_680_);
v___x_698_ = lean_box(0);
v_isShared_699_ = v_isSharedCheck_711_;
goto v_resetjp_697_;
}
v_resetjp_697_:
{
lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_709_; 
v___x_700_ = lean_unsigned_to_nat(2u);
v___x_701_ = lean_unsigned_to_nat(0u);
v___x_702_ = lean_string_utf8_byte_size(v_val_679_);
lean_inc_ref(v_val_679_);
v___x_703_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_703_, 0, v_val_679_);
lean_ctor_set(v___x_703_, 1, v___x_701_);
lean_ctor_set(v___x_703_, 2, v___x_702_);
v___x_704_ = l_String_Slice_Pos_nextn(v___x_703_, v___x_701_, v___x_700_);
lean_dec_ref_known(v___x_703_, 3);
v___x_705_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_705_, 0, v_val_679_);
lean_ctor_set(v___x_705_, 1, v___x_704_);
lean_ctor_set(v___x_705_, 2, v___x_702_);
v___x_706_ = l_String_Slice_toString(v___x_705_);
lean_dec_ref_known(v___x_705_, 3);
v___x_707_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_707_, 0, v___x_706_);
lean_ctor_set(v___x_707_, 1, v_consts_691_);
if (v_isShared_699_ == 0)
{
lean_ctor_set(v___x_698_, 10, v___x_707_);
v___x_709_ = v___x_698_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v_caller_681_);
lean_ctor_set(v_reuseFailAlloc_710_, 1, v_callee_682_);
lean_ctor_set(v_reuseFailAlloc_710_, 2, v_pos_683_);
lean_ctor_set(v_reuseFailAlloc_710_, 3, v_argws_684_);
lean_ctor_set(v_reuseFailAlloc_710_, 4, v_srcs_685_);
lean_ctor_set(v_reuseFailAlloc_710_, 5, v_lent_686_);
lean_ctor_set(v_reuseFailAlloc_710_, 6, v_places_687_);
lean_ctor_set(v_reuseFailAlloc_710_, 7, v_locks_688_);
lean_ctor_set(v_reuseFailAlloc_710_, 8, v_flows_689_);
lean_ctor_set(v_reuseFailAlloc_710_, 9, v_copies_690_);
lean_ctor_set(v_reuseFailAlloc_710_, 10, v___x_707_);
lean_ctor_set(v_reuseFailAlloc_710_, 11, v_clos_692_);
lean_ctor_set(v_reuseFailAlloc_710_, 12, v_reads_694_);
lean_ctor_set(v_reuseFailAlloc_710_, 13, v_given_695_);
lean_ctor_set(v_reuseFailAlloc_710_, 14, v_muts_696_);
lean_ctor_set_uint8(v_reuseFailAlloc_710_, sizeof(void*)*15, v_used_693_);
v___x_709_ = v_reuseFailAlloc_710_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
return v___x_709_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg(lean_object* v_as_x27_733_, lean_object* v_b_734_){
_start:
{
if (lean_obj_tag(v_as_x27_733_) == 0)
{
return v_b_734_;
}
else
{
lean_object* v_snd_735_; lean_object* v_snd_736_; lean_object* v_snd_737_; lean_object* v_head_738_; lean_object* v_tail_739_; lean_object* v_fst_740_; lean_object* v___x_742_; uint8_t v_isShared_743_; uint8_t v_isSharedCheck_1434_; 
v_snd_735_ = lean_ctor_get(v_b_734_, 1);
lean_inc(v_snd_735_);
v_snd_736_ = lean_ctor_get(v_snd_735_, 1);
lean_inc(v_snd_736_);
v_snd_737_ = lean_ctor_get(v_snd_736_, 1);
lean_inc(v_snd_737_);
v_head_738_ = lean_ctor_get(v_as_x27_733_, 0);
v_tail_739_ = lean_ctor_get(v_as_x27_733_, 1);
v_fst_740_ = lean_ctor_get(v_b_734_, 0);
v_isSharedCheck_1434_ = !lean_is_exclusive(v_b_734_);
if (v_isSharedCheck_1434_ == 0)
{
lean_object* v_unused_1435_; 
v_unused_1435_ = lean_ctor_get(v_b_734_, 1);
lean_dec(v_unused_1435_);
v___x_742_ = v_b_734_;
v_isShared_743_ = v_isSharedCheck_1434_;
goto v_resetjp_741_;
}
else
{
lean_inc(v_fst_740_);
lean_dec(v_b_734_);
v___x_742_ = lean_box(0);
v_isShared_743_ = v_isSharedCheck_1434_;
goto v_resetjp_741_;
}
v_resetjp_741_:
{
lean_object* v_fst_744_; lean_object* v___x_746_; uint8_t v_isShared_747_; uint8_t v_isSharedCheck_1432_; 
v_fst_744_ = lean_ctor_get(v_snd_735_, 0);
v_isSharedCheck_1432_ = !lean_is_exclusive(v_snd_735_);
if (v_isSharedCheck_1432_ == 0)
{
lean_object* v_unused_1433_; 
v_unused_1433_ = lean_ctor_get(v_snd_735_, 1);
lean_dec(v_unused_1433_);
v___x_746_ = v_snd_735_;
v_isShared_747_ = v_isSharedCheck_1432_;
goto v_resetjp_745_;
}
else
{
lean_inc(v_fst_744_);
lean_dec(v_snd_735_);
v___x_746_ = lean_box(0);
v_isShared_747_ = v_isSharedCheck_1432_;
goto v_resetjp_745_;
}
v_resetjp_745_:
{
lean_object* v_fst_748_; lean_object* v___x_750_; uint8_t v_isShared_751_; uint8_t v_isSharedCheck_1430_; 
v_fst_748_ = lean_ctor_get(v_snd_736_, 0);
v_isSharedCheck_1430_ = !lean_is_exclusive(v_snd_736_);
if (v_isSharedCheck_1430_ == 0)
{
lean_object* v_unused_1431_; 
v_unused_1431_ = lean_ctor_get(v_snd_736_, 1);
lean_dec(v_unused_1431_);
v___x_750_ = v_snd_736_;
v_isShared_751_ = v_isSharedCheck_1430_;
goto v_resetjp_749_;
}
else
{
lean_inc(v_fst_748_);
lean_dec(v_snd_736_);
v___x_750_ = lean_box(0);
v_isShared_751_ = v_isSharedCheck_1430_;
goto v_resetjp_749_;
}
v_resetjp_749_:
{
lean_object* v_fst_752_; lean_object* v_snd_753_; lean_object* v___x_755_; uint8_t v_isShared_756_; uint8_t v_isSharedCheck_1429_; 
v_fst_752_ = lean_ctor_get(v_snd_737_, 0);
v_snd_753_ = lean_ctor_get(v_snd_737_, 1);
v_isSharedCheck_1429_ = !lean_is_exclusive(v_snd_737_);
if (v_isSharedCheck_1429_ == 0)
{
v___x_755_ = v_snd_737_;
v_isShared_756_ = v_isSharedCheck_1429_;
goto v_resetjp_754_;
}
else
{
lean_inc(v_snd_753_);
lean_inc(v_fst_752_);
lean_dec(v_snd_737_);
v___x_755_ = lean_box(0);
v_isShared_756_ = v_isSharedCheck_1429_;
goto v_resetjp_754_;
}
v_resetjp_754_:
{
lean_object* v___y_758_; lean_object* v___y_759_; lean_object* v___y_774_; lean_object* v___y_775_; lean_object* v___y_776_; lean_object* v___y_777_; lean_object* v___y_778_; lean_object* v_header_792_; lean_object* v_pending_793_; lean_object* v_stack_794_; lean_object* v___f_795_; lean_object* v___x_796_; lean_object* v___y_798_; lean_object* v___y_799_; lean_object* v_out_966_; lean_object* v_last_967_; 
v_header_792_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v_pending_793_ = lean_box(0);
v_stack_794_ = lean_box(0);
lean_inc_n(v_head_738_, 2);
v___f_795_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_795_, 0, v_head_738_);
lean_closure_set(v___f_795_, 1, v_header_792_);
v___x_796_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_738_);
if (lean_obj_tag(v_snd_753_) == 0)
{
v_out_966_ = v_fst_740_;
v_last_967_ = v_snd_753_;
goto v___jp_965_;
}
else
{
lean_object* v_val_1056_; 
v_val_1056_ = lean_ctor_get(v_snd_753_, 0);
lean_inc(v_val_1056_);
if (lean_obj_tag(v___x_796_) == 1)
{
lean_object* v_head_1059_; lean_object* v_tail_1060_; lean_object* v___x_1061_; uint8_t v___x_1062_; 
v_head_1059_ = lean_ctor_get(v___x_796_, 0);
lean_inc(v_head_1059_);
v_tail_1060_ = lean_ctor_get(v___x_796_, 1);
lean_inc(v_tail_1060_);
v___x_1061_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13));
v___x_1062_ = lean_string_dec_eq(v_head_1059_, v___x_1061_);
if (v___x_1062_ == 0)
{
lean_object* v___x_1063_; uint8_t v___x_1064_; 
v___x_1063_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__14));
v___x_1064_ = lean_string_dec_eq(v_head_1059_, v___x_1063_);
if (v___x_1064_ == 0)
{
lean_object* v___x_1065_; uint8_t v___x_1066_; 
v___x_1065_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__15));
v___x_1066_ = lean_string_dec_eq(v_head_1059_, v___x_1065_);
if (v___x_1066_ == 0)
{
lean_object* v___x_1067_; uint8_t v___x_1068_; 
v___x_1067_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__16));
v___x_1068_ = lean_string_dec_eq(v_head_1059_, v___x_1067_);
if (v___x_1068_ == 0)
{
lean_object* v___x_1069_; uint8_t v___x_1070_; 
v___x_1069_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__4));
v___x_1070_ = lean_string_dec_eq(v_head_1059_, v___x_1069_);
if (v___x_1070_ == 0)
{
lean_object* v___x_1071_; uint8_t v___x_1072_; 
lean_dec(v_tail_1060_);
v___x_1071_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__17));
v___x_1072_ = lean_string_dec_eq(v_head_1059_, v___x_1071_);
if (v___x_1072_ == 0)
{
lean_object* v___x_1073_; uint8_t v___x_1074_; 
v___x_1073_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__18));
v___x_1074_ = lean_string_dec_eq(v_head_1059_, v___x_1073_);
if (v___x_1074_ == 0)
{
lean_object* v___x_1075_; uint8_t v___x_1076_; 
v___x_1075_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__19));
v___x_1076_ = lean_string_dec_eq(v_head_1059_, v___x_1075_);
if (v___x_1076_ == 0)
{
lean_object* v___x_1077_; uint8_t v___x_1078_; 
v___x_1077_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__20));
v___x_1078_ = lean_string_dec_eq(v_head_1059_, v___x_1077_);
lean_dec(v_head_1059_);
if (v___x_1078_ == 0)
{
lean_dec_ref_known(v_snd_753_, 1);
goto v___jp_1057_;
}
else
{
lean_dec_ref_known(v___x_796_, 2);
lean_dec(v_val_1056_);
lean_dec_ref(v___f_795_);
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
goto v___jp_786_;
}
}
else
{
lean_dec_ref_known(v___x_796_, 2);
lean_dec(v_head_1059_);
lean_dec(v_val_1056_);
lean_dec_ref(v___f_795_);
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
goto v___jp_786_;
}
}
else
{
lean_dec_ref_known(v___x_796_, 2);
lean_dec(v_head_1059_);
lean_dec(v_val_1056_);
lean_dec_ref(v___f_795_);
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
goto v___jp_786_;
}
}
else
{
lean_object* v___x_1080_; uint8_t v_isShared_1081_; uint8_t v_isSharedCheck_1112_; 
lean_dec_ref_known(v___x_796_, 2);
lean_dec(v_head_1059_);
lean_dec_ref(v___f_795_);
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
v_isSharedCheck_1112_ = !lean_is_exclusive(v_snd_753_);
if (v_isSharedCheck_1112_ == 0)
{
lean_object* v_unused_1113_; 
v_unused_1113_ = lean_ctor_get(v_snd_753_, 0);
lean_dec(v_unused_1113_);
v___x_1080_ = v_snd_753_;
v_isShared_1081_ = v_isSharedCheck_1112_;
goto v_resetjp_1079_;
}
else
{
lean_dec(v_snd_753_);
v___x_1080_ = lean_box(0);
v_isShared_1081_ = v_isSharedCheck_1112_;
goto v_resetjp_1079_;
}
v_resetjp_1079_:
{
lean_object* v_caller_1082_; lean_object* v_callee_1083_; lean_object* v_pos_1084_; lean_object* v_argws_1085_; lean_object* v_srcs_1086_; lean_object* v_lent_1087_; lean_object* v_places_1088_; lean_object* v_locks_1089_; lean_object* v_flows_1090_; lean_object* v_copies_1091_; lean_object* v_consts_1092_; lean_object* v_clos_1093_; lean_object* v_reads_1094_; lean_object* v_given_1095_; lean_object* v_muts_1096_; lean_object* v___x_1098_; uint8_t v_isShared_1099_; uint8_t v_isSharedCheck_1111_; 
v_caller_1082_ = lean_ctor_get(v_val_1056_, 0);
v_callee_1083_ = lean_ctor_get(v_val_1056_, 1);
v_pos_1084_ = lean_ctor_get(v_val_1056_, 2);
v_argws_1085_ = lean_ctor_get(v_val_1056_, 3);
v_srcs_1086_ = lean_ctor_get(v_val_1056_, 4);
v_lent_1087_ = lean_ctor_get(v_val_1056_, 5);
v_places_1088_ = lean_ctor_get(v_val_1056_, 6);
v_locks_1089_ = lean_ctor_get(v_val_1056_, 7);
v_flows_1090_ = lean_ctor_get(v_val_1056_, 8);
v_copies_1091_ = lean_ctor_get(v_val_1056_, 9);
v_consts_1092_ = lean_ctor_get(v_val_1056_, 10);
v_clos_1093_ = lean_ctor_get(v_val_1056_, 11);
v_reads_1094_ = lean_ctor_get(v_val_1056_, 12);
v_given_1095_ = lean_ctor_get(v_val_1056_, 13);
v_muts_1096_ = lean_ctor_get(v_val_1056_, 14);
v_isSharedCheck_1111_ = !lean_is_exclusive(v_val_1056_);
if (v_isSharedCheck_1111_ == 0)
{
v___x_1098_ = v_val_1056_;
v_isShared_1099_ = v_isSharedCheck_1111_;
goto v_resetjp_1097_;
}
else
{
lean_inc(v_muts_1096_);
lean_inc(v_given_1095_);
lean_inc(v_reads_1094_);
lean_inc(v_clos_1093_);
lean_inc(v_consts_1092_);
lean_inc(v_copies_1091_);
lean_inc(v_flows_1090_);
lean_inc(v_locks_1089_);
lean_inc(v_places_1088_);
lean_inc(v_lent_1087_);
lean_inc(v_srcs_1086_);
lean_inc(v_argws_1085_);
lean_inc(v_pos_1084_);
lean_inc(v_callee_1083_);
lean_inc(v_caller_1082_);
lean_dec(v_val_1056_);
v___x_1098_ = lean_box(0);
v_isShared_1099_ = v_isSharedCheck_1111_;
goto v_resetjp_1097_;
}
v_resetjp_1097_:
{
lean_object* v___x_1101_; 
if (v_isShared_1099_ == 0)
{
v___x_1101_ = v___x_1098_;
goto v_reusejp_1100_;
}
else
{
lean_object* v_reuseFailAlloc_1110_; 
v_reuseFailAlloc_1110_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1110_, 0, v_caller_1082_);
lean_ctor_set(v_reuseFailAlloc_1110_, 1, v_callee_1083_);
lean_ctor_set(v_reuseFailAlloc_1110_, 2, v_pos_1084_);
lean_ctor_set(v_reuseFailAlloc_1110_, 3, v_argws_1085_);
lean_ctor_set(v_reuseFailAlloc_1110_, 4, v_srcs_1086_);
lean_ctor_set(v_reuseFailAlloc_1110_, 5, v_lent_1087_);
lean_ctor_set(v_reuseFailAlloc_1110_, 6, v_places_1088_);
lean_ctor_set(v_reuseFailAlloc_1110_, 7, v_locks_1089_);
lean_ctor_set(v_reuseFailAlloc_1110_, 8, v_flows_1090_);
lean_ctor_set(v_reuseFailAlloc_1110_, 9, v_copies_1091_);
lean_ctor_set(v_reuseFailAlloc_1110_, 10, v_consts_1092_);
lean_ctor_set(v_reuseFailAlloc_1110_, 11, v_clos_1093_);
lean_ctor_set(v_reuseFailAlloc_1110_, 12, v_reads_1094_);
lean_ctor_set(v_reuseFailAlloc_1110_, 13, v_given_1095_);
lean_ctor_set(v_reuseFailAlloc_1110_, 14, v_muts_1096_);
v___x_1101_ = v_reuseFailAlloc_1110_;
goto v_reusejp_1100_;
}
v_reusejp_1100_:
{
lean_object* v___x_1103_; 
lean_ctor_set_uint8(v___x_1101_, sizeof(void*)*15, v___x_1072_);
if (v_isShared_1081_ == 0)
{
lean_ctor_set(v___x_1080_, 0, v___x_1101_);
v___x_1103_ = v___x_1080_;
goto v_reusejp_1102_;
}
else
{
lean_object* v_reuseFailAlloc_1109_; 
v_reuseFailAlloc_1109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1109_, 0, v___x_1101_);
v___x_1103_ = v_reuseFailAlloc_1109_;
goto v_reusejp_1102_;
}
v_reusejp_1102_:
{
lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; 
v___x_1104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1104_, 0, v_fst_752_);
lean_ctor_set(v___x_1104_, 1, v___x_1103_);
v___x_1105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1105_, 0, v_fst_748_);
lean_ctor_set(v___x_1105_, 1, v___x_1104_);
v___x_1106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1106_, 0, v_fst_744_);
lean_ctor_set(v___x_1106_, 1, v___x_1105_);
v___x_1107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1107_, 0, v_fst_740_);
lean_ctor_set(v___x_1107_, 1, v___x_1106_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_1107_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v___x_1115_; uint8_t v_isShared_1116_; uint8_t v_isSharedCheck_1155_; 
lean_dec(v_head_1059_);
v_isSharedCheck_1155_ = !lean_is_exclusive(v_snd_753_);
if (v_isSharedCheck_1155_ == 0)
{
lean_object* v_unused_1156_; 
v_unused_1156_ = lean_ctor_get(v_snd_753_, 0);
lean_dec(v_unused_1156_);
v___x_1115_ = v_snd_753_;
v_isShared_1116_ = v_isSharedCheck_1155_;
goto v_resetjp_1114_;
}
else
{
lean_dec(v_snd_753_);
v___x_1115_ = lean_box(0);
v_isShared_1116_ = v_isSharedCheck_1155_;
goto v_resetjp_1114_;
}
v_resetjp_1114_:
{
if (lean_obj_tag(v_tail_1060_) == 1)
{
lean_object* v_tail_1117_; lean_object* v___x_1119_; uint8_t v_isShared_1120_; uint8_t v_isSharedCheck_1153_; 
v_tail_1117_ = lean_ctor_get(v_tail_1060_, 1);
v_isSharedCheck_1153_ = !lean_is_exclusive(v_tail_1060_);
if (v_isSharedCheck_1153_ == 0)
{
lean_object* v_unused_1154_; 
v_unused_1154_ = lean_ctor_get(v_tail_1060_, 0);
lean_dec(v_unused_1154_);
v___x_1119_ = v_tail_1060_;
v_isShared_1120_ = v_isSharedCheck_1153_;
goto v_resetjp_1118_;
}
else
{
lean_inc(v_tail_1117_);
lean_dec(v_tail_1060_);
v___x_1119_ = lean_box(0);
v_isShared_1120_ = v_isSharedCheck_1153_;
goto v_resetjp_1118_;
}
v_resetjp_1118_:
{
if (lean_obj_tag(v_tail_1117_) == 0)
{
lean_object* v_caller_1121_; lean_object* v_callee_1122_; lean_object* v_pos_1123_; lean_object* v_argws_1124_; lean_object* v_srcs_1125_; lean_object* v_lent_1126_; lean_object* v_places_1127_; lean_object* v_locks_1128_; lean_object* v_flows_1129_; lean_object* v_copies_1130_; lean_object* v_consts_1131_; lean_object* v_clos_1132_; lean_object* v_reads_1133_; lean_object* v_given_1134_; lean_object* v_muts_1135_; lean_object* v___x_1137_; uint8_t v_isShared_1138_; uint8_t v_isSharedCheck_1152_; 
lean_dec_ref_known(v___x_796_, 2);
lean_dec_ref(v___f_795_);
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
v_caller_1121_ = lean_ctor_get(v_val_1056_, 0);
v_callee_1122_ = lean_ctor_get(v_val_1056_, 1);
v_pos_1123_ = lean_ctor_get(v_val_1056_, 2);
v_argws_1124_ = lean_ctor_get(v_val_1056_, 3);
v_srcs_1125_ = lean_ctor_get(v_val_1056_, 4);
v_lent_1126_ = lean_ctor_get(v_val_1056_, 5);
v_places_1127_ = lean_ctor_get(v_val_1056_, 6);
v_locks_1128_ = lean_ctor_get(v_val_1056_, 7);
v_flows_1129_ = lean_ctor_get(v_val_1056_, 8);
v_copies_1130_ = lean_ctor_get(v_val_1056_, 9);
v_consts_1131_ = lean_ctor_get(v_val_1056_, 10);
v_clos_1132_ = lean_ctor_get(v_val_1056_, 11);
v_reads_1133_ = lean_ctor_get(v_val_1056_, 12);
v_given_1134_ = lean_ctor_get(v_val_1056_, 13);
v_muts_1135_ = lean_ctor_get(v_val_1056_, 14);
v_isSharedCheck_1152_ = !lean_is_exclusive(v_val_1056_);
if (v_isSharedCheck_1152_ == 0)
{
v___x_1137_ = v_val_1056_;
v_isShared_1138_ = v_isSharedCheck_1152_;
goto v_resetjp_1136_;
}
else
{
lean_inc(v_muts_1135_);
lean_inc(v_given_1134_);
lean_inc(v_reads_1133_);
lean_inc(v_clos_1132_);
lean_inc(v_consts_1131_);
lean_inc(v_copies_1130_);
lean_inc(v_flows_1129_);
lean_inc(v_locks_1128_);
lean_inc(v_places_1127_);
lean_inc(v_lent_1126_);
lean_inc(v_srcs_1125_);
lean_inc(v_argws_1124_);
lean_inc(v_pos_1123_);
lean_inc(v_callee_1122_);
lean_inc(v_caller_1121_);
lean_dec(v_val_1056_);
v___x_1137_ = lean_box(0);
v_isShared_1138_ = v_isSharedCheck_1152_;
goto v_resetjp_1136_;
}
v_resetjp_1136_:
{
lean_object* v___x_1140_; 
if (v_isShared_1138_ == 0)
{
v___x_1140_ = v___x_1137_;
goto v_reusejp_1139_;
}
else
{
lean_object* v_reuseFailAlloc_1151_; 
v_reuseFailAlloc_1151_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1151_, 0, v_caller_1121_);
lean_ctor_set(v_reuseFailAlloc_1151_, 1, v_callee_1122_);
lean_ctor_set(v_reuseFailAlloc_1151_, 2, v_pos_1123_);
lean_ctor_set(v_reuseFailAlloc_1151_, 3, v_argws_1124_);
lean_ctor_set(v_reuseFailAlloc_1151_, 4, v_srcs_1125_);
lean_ctor_set(v_reuseFailAlloc_1151_, 5, v_lent_1126_);
lean_ctor_set(v_reuseFailAlloc_1151_, 6, v_places_1127_);
lean_ctor_set(v_reuseFailAlloc_1151_, 7, v_locks_1128_);
lean_ctor_set(v_reuseFailAlloc_1151_, 8, v_flows_1129_);
lean_ctor_set(v_reuseFailAlloc_1151_, 9, v_copies_1130_);
lean_ctor_set(v_reuseFailAlloc_1151_, 10, v_consts_1131_);
lean_ctor_set(v_reuseFailAlloc_1151_, 11, v_clos_1132_);
lean_ctor_set(v_reuseFailAlloc_1151_, 12, v_reads_1133_);
lean_ctor_set(v_reuseFailAlloc_1151_, 13, v_given_1134_);
lean_ctor_set(v_reuseFailAlloc_1151_, 14, v_muts_1135_);
v___x_1140_ = v_reuseFailAlloc_1151_;
goto v_reusejp_1139_;
}
v_reusejp_1139_:
{
lean_object* v___x_1142_; 
lean_ctor_set_uint8(v___x_1140_, sizeof(void*)*15, v___x_1070_);
if (v_isShared_1116_ == 0)
{
lean_ctor_set(v___x_1115_, 0, v___x_1140_);
v___x_1142_ = v___x_1115_;
goto v_reusejp_1141_;
}
else
{
lean_object* v_reuseFailAlloc_1150_; 
v_reuseFailAlloc_1150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1150_, 0, v___x_1140_);
v___x_1142_ = v_reuseFailAlloc_1150_;
goto v_reusejp_1141_;
}
v_reusejp_1141_:
{
lean_object* v___x_1144_; 
if (v_isShared_1120_ == 0)
{
lean_ctor_set_tag(v___x_1119_, 0);
lean_ctor_set(v___x_1119_, 1, v___x_1142_);
lean_ctor_set(v___x_1119_, 0, v_fst_752_);
v___x_1144_ = v___x_1119_;
goto v_reusejp_1143_;
}
else
{
lean_object* v_reuseFailAlloc_1149_; 
v_reuseFailAlloc_1149_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1149_, 0, v_fst_752_);
lean_ctor_set(v_reuseFailAlloc_1149_, 1, v___x_1142_);
v___x_1144_ = v_reuseFailAlloc_1149_;
goto v_reusejp_1143_;
}
v_reusejp_1143_:
{
lean_object* v___x_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; 
v___x_1145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1145_, 0, v_fst_748_);
lean_ctor_set(v___x_1145_, 1, v___x_1144_);
v___x_1146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1146_, 0, v_fst_744_);
lean_ctor_set(v___x_1146_, 1, v___x_1145_);
v___x_1147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1147_, 0, v_fst_740_);
lean_ctor_set(v___x_1147_, 1, v___x_1146_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_1147_;
goto _start;
}
}
}
}
}
else
{
lean_del_object(v___x_1119_);
lean_dec(v_tail_1117_);
lean_del_object(v___x_1115_);
goto v___jp_1057_;
}
}
}
else
{
lean_del_object(v___x_1115_);
lean_dec(v_tail_1060_);
goto v___jp_1057_;
}
}
}
}
else
{
lean_object* v___x_1158_; uint8_t v_isShared_1159_; uint8_t v_isSharedCheck_1212_; 
lean_dec(v_head_1059_);
v_isSharedCheck_1212_ = !lean_is_exclusive(v_snd_753_);
if (v_isSharedCheck_1212_ == 0)
{
lean_object* v_unused_1213_; 
v_unused_1213_ = lean_ctor_get(v_snd_753_, 0);
lean_dec(v_unused_1213_);
v___x_1158_ = v_snd_753_;
v_isShared_1159_ = v_isSharedCheck_1212_;
goto v_resetjp_1157_;
}
else
{
lean_dec(v_snd_753_);
v___x_1158_ = lean_box(0);
v_isShared_1159_ = v_isSharedCheck_1212_;
goto v_resetjp_1157_;
}
v_resetjp_1157_:
{
if (lean_obj_tag(v_tail_1060_) == 1)
{
lean_object* v_tail_1160_; 
v_tail_1160_ = lean_ctor_get(v_tail_1060_, 1);
lean_inc(v_tail_1160_);
if (lean_obj_tag(v_tail_1160_) == 1)
{
lean_object* v_tail_1161_; 
v_tail_1161_ = lean_ctor_get(v_tail_1160_, 1);
if (lean_obj_tag(v_tail_1161_) == 0)
{
lean_object* v_head_1162_; lean_object* v___x_1164_; uint8_t v_isShared_1165_; uint8_t v_isSharedCheck_1210_; 
lean_dec_ref_known(v___x_796_, 2);
lean_dec_ref(v___f_795_);
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
v_head_1162_ = lean_ctor_get(v_tail_1060_, 0);
v_isSharedCheck_1210_ = !lean_is_exclusive(v_tail_1060_);
if (v_isSharedCheck_1210_ == 0)
{
lean_object* v_unused_1211_; 
v_unused_1211_ = lean_ctor_get(v_tail_1060_, 1);
lean_dec(v_unused_1211_);
v___x_1164_ = v_tail_1060_;
v_isShared_1165_ = v_isSharedCheck_1210_;
goto v_resetjp_1163_;
}
else
{
lean_inc(v_head_1162_);
lean_dec(v_tail_1060_);
v___x_1164_ = lean_box(0);
v_isShared_1165_ = v_isSharedCheck_1210_;
goto v_resetjp_1163_;
}
v_resetjp_1163_:
{
lean_object* v_head_1166_; lean_object* v___x_1168_; uint8_t v_isShared_1169_; uint8_t v_isSharedCheck_1208_; 
v_head_1166_ = lean_ctor_get(v_tail_1160_, 0);
v_isSharedCheck_1208_ = !lean_is_exclusive(v_tail_1160_);
if (v_isSharedCheck_1208_ == 0)
{
lean_object* v_unused_1209_; 
v_unused_1209_ = lean_ctor_get(v_tail_1160_, 1);
lean_dec(v_unused_1209_);
v___x_1168_ = v_tail_1160_;
v_isShared_1169_ = v_isSharedCheck_1208_;
goto v_resetjp_1167_;
}
else
{
lean_inc(v_head_1166_);
lean_dec(v_tail_1160_);
v___x_1168_ = lean_box(0);
v_isShared_1169_ = v_isSharedCheck_1208_;
goto v_resetjp_1167_;
}
v_resetjp_1167_:
{
lean_object* v_caller_1170_; lean_object* v_callee_1171_; lean_object* v_pos_1172_; lean_object* v_argws_1173_; lean_object* v_srcs_1174_; lean_object* v_lent_1175_; lean_object* v_places_1176_; lean_object* v_locks_1177_; lean_object* v_flows_1178_; lean_object* v_copies_1179_; lean_object* v_consts_1180_; lean_object* v_clos_1181_; uint8_t v_used_1182_; lean_object* v_reads_1183_; lean_object* v_given_1184_; lean_object* v_muts_1185_; lean_object* v___x_1187_; uint8_t v_isShared_1188_; uint8_t v_isSharedCheck_1207_; 
v_caller_1170_ = lean_ctor_get(v_val_1056_, 0);
v_callee_1171_ = lean_ctor_get(v_val_1056_, 1);
v_pos_1172_ = lean_ctor_get(v_val_1056_, 2);
v_argws_1173_ = lean_ctor_get(v_val_1056_, 3);
v_srcs_1174_ = lean_ctor_get(v_val_1056_, 4);
v_lent_1175_ = lean_ctor_get(v_val_1056_, 5);
v_places_1176_ = lean_ctor_get(v_val_1056_, 6);
v_locks_1177_ = lean_ctor_get(v_val_1056_, 7);
v_flows_1178_ = lean_ctor_get(v_val_1056_, 8);
v_copies_1179_ = lean_ctor_get(v_val_1056_, 9);
v_consts_1180_ = lean_ctor_get(v_val_1056_, 10);
v_clos_1181_ = lean_ctor_get(v_val_1056_, 11);
v_used_1182_ = lean_ctor_get_uint8(v_val_1056_, sizeof(void*)*15);
v_reads_1183_ = lean_ctor_get(v_val_1056_, 12);
v_given_1184_ = lean_ctor_get(v_val_1056_, 13);
v_muts_1185_ = lean_ctor_get(v_val_1056_, 14);
v_isSharedCheck_1207_ = !lean_is_exclusive(v_val_1056_);
if (v_isSharedCheck_1207_ == 0)
{
v___x_1187_ = v_val_1056_;
v_isShared_1188_ = v_isSharedCheck_1207_;
goto v_resetjp_1186_;
}
else
{
lean_inc(v_muts_1185_);
lean_inc(v_given_1184_);
lean_inc(v_reads_1183_);
lean_inc(v_clos_1181_);
lean_inc(v_consts_1180_);
lean_inc(v_copies_1179_);
lean_inc(v_flows_1178_);
lean_inc(v_locks_1177_);
lean_inc(v_places_1176_);
lean_inc(v_lent_1175_);
lean_inc(v_srcs_1174_);
lean_inc(v_argws_1173_);
lean_inc(v_pos_1172_);
lean_inc(v_callee_1171_);
lean_inc(v_caller_1170_);
lean_dec(v_val_1056_);
v___x_1187_ = lean_box(0);
v_isShared_1188_ = v_isSharedCheck_1207_;
goto v_resetjp_1186_;
}
v_resetjp_1186_:
{
lean_object* v___x_1190_; 
if (v_isShared_1165_ == 0)
{
lean_ctor_set_tag(v___x_1164_, 0);
lean_ctor_set(v___x_1164_, 1, v_pending_793_);
lean_ctor_set(v___x_1164_, 0, v_head_1166_);
v___x_1190_ = v___x_1164_;
goto v_reusejp_1189_;
}
else
{
lean_object* v_reuseFailAlloc_1206_; 
v_reuseFailAlloc_1206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1206_, 0, v_head_1166_);
lean_ctor_set(v_reuseFailAlloc_1206_, 1, v_pending_793_);
v___x_1190_ = v_reuseFailAlloc_1206_;
goto v_reusejp_1189_;
}
v_reusejp_1189_:
{
lean_object* v___x_1191_; lean_object* v___x_1193_; 
v___x_1191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1191_, 0, v_head_1162_);
lean_ctor_set(v___x_1191_, 1, v___x_1190_);
if (v_isShared_1169_ == 0)
{
lean_ctor_set(v___x_1168_, 1, v_flows_1178_);
lean_ctor_set(v___x_1168_, 0, v___x_1191_);
v___x_1193_ = v___x_1168_;
goto v_reusejp_1192_;
}
else
{
lean_object* v_reuseFailAlloc_1205_; 
v_reuseFailAlloc_1205_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1205_, 0, v___x_1191_);
lean_ctor_set(v_reuseFailAlloc_1205_, 1, v_flows_1178_);
v___x_1193_ = v_reuseFailAlloc_1205_;
goto v_reusejp_1192_;
}
v_reusejp_1192_:
{
lean_object* v___x_1195_; 
if (v_isShared_1188_ == 0)
{
lean_ctor_set(v___x_1187_, 8, v___x_1193_);
v___x_1195_ = v___x_1187_;
goto v_reusejp_1194_;
}
else
{
lean_object* v_reuseFailAlloc_1204_; 
v_reuseFailAlloc_1204_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1204_, 0, v_caller_1170_);
lean_ctor_set(v_reuseFailAlloc_1204_, 1, v_callee_1171_);
lean_ctor_set(v_reuseFailAlloc_1204_, 2, v_pos_1172_);
lean_ctor_set(v_reuseFailAlloc_1204_, 3, v_argws_1173_);
lean_ctor_set(v_reuseFailAlloc_1204_, 4, v_srcs_1174_);
lean_ctor_set(v_reuseFailAlloc_1204_, 5, v_lent_1175_);
lean_ctor_set(v_reuseFailAlloc_1204_, 6, v_places_1176_);
lean_ctor_set(v_reuseFailAlloc_1204_, 7, v_locks_1177_);
lean_ctor_set(v_reuseFailAlloc_1204_, 8, v___x_1193_);
lean_ctor_set(v_reuseFailAlloc_1204_, 9, v_copies_1179_);
lean_ctor_set(v_reuseFailAlloc_1204_, 10, v_consts_1180_);
lean_ctor_set(v_reuseFailAlloc_1204_, 11, v_clos_1181_);
lean_ctor_set(v_reuseFailAlloc_1204_, 12, v_reads_1183_);
lean_ctor_set(v_reuseFailAlloc_1204_, 13, v_given_1184_);
lean_ctor_set(v_reuseFailAlloc_1204_, 14, v_muts_1185_);
lean_ctor_set_uint8(v_reuseFailAlloc_1204_, sizeof(void*)*15, v_used_1182_);
v___x_1195_ = v_reuseFailAlloc_1204_;
goto v_reusejp_1194_;
}
v_reusejp_1194_:
{
lean_object* v___x_1197_; 
if (v_isShared_1159_ == 0)
{
lean_ctor_set(v___x_1158_, 0, v___x_1195_);
v___x_1197_ = v___x_1158_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1203_; 
v_reuseFailAlloc_1203_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1203_, 0, v___x_1195_);
v___x_1197_ = v_reuseFailAlloc_1203_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; 
v___x_1198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1198_, 0, v_fst_752_);
lean_ctor_set(v___x_1198_, 1, v___x_1197_);
v___x_1199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1199_, 0, v_fst_748_);
lean_ctor_set(v___x_1199_, 1, v___x_1198_);
v___x_1200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1200_, 0, v_fst_744_);
lean_ctor_set(v___x_1200_, 1, v___x_1199_);
v___x_1201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1201_, 0, v_fst_740_);
lean_ctor_set(v___x_1201_, 1, v___x_1200_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_1201_;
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
lean_dec_ref_known(v_tail_1160_, 2);
lean_dec_ref_known(v_tail_1060_, 2);
lean_del_object(v___x_1158_);
goto v___jp_1057_;
}
}
else
{
lean_dec(v_tail_1160_);
lean_dec_ref_known(v_tail_1060_, 2);
lean_del_object(v___x_1158_);
goto v___jp_1057_;
}
}
else
{
lean_del_object(v___x_1158_);
lean_dec(v_tail_1060_);
goto v___jp_1057_;
}
}
}
}
else
{
lean_object* v___x_1215_; uint8_t v_isShared_1216_; uint8_t v_isSharedCheck_1279_; 
lean_dec(v_head_1059_);
v_isSharedCheck_1279_ = !lean_is_exclusive(v_snd_753_);
if (v_isSharedCheck_1279_ == 0)
{
lean_object* v_unused_1280_; 
v_unused_1280_ = lean_ctor_get(v_snd_753_, 0);
lean_dec(v_unused_1280_);
v___x_1215_ = v_snd_753_;
v_isShared_1216_ = v_isSharedCheck_1279_;
goto v_resetjp_1214_;
}
else
{
lean_dec(v_snd_753_);
v___x_1215_ = lean_box(0);
v_isShared_1216_ = v_isSharedCheck_1279_;
goto v_resetjp_1214_;
}
v_resetjp_1214_:
{
if (lean_obj_tag(v_tail_1060_) == 1)
{
lean_object* v_tail_1217_; 
v_tail_1217_ = lean_ctor_get(v_tail_1060_, 1);
lean_inc(v_tail_1217_);
if (lean_obj_tag(v_tail_1217_) == 1)
{
lean_object* v_tail_1218_; 
v_tail_1218_ = lean_ctor_get(v_tail_1217_, 1);
lean_inc(v_tail_1218_);
if (lean_obj_tag(v_tail_1218_) == 1)
{
lean_object* v_head_1219_; lean_object* v___x_1221_; uint8_t v_isShared_1222_; uint8_t v_isSharedCheck_1277_; 
lean_dec_ref_known(v___x_796_, 2);
lean_dec_ref(v___f_795_);
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
v_head_1219_ = lean_ctor_get(v_tail_1060_, 0);
v_isSharedCheck_1277_ = !lean_is_exclusive(v_tail_1060_);
if (v_isSharedCheck_1277_ == 0)
{
lean_object* v_unused_1278_; 
v_unused_1278_ = lean_ctor_get(v_tail_1060_, 1);
lean_dec(v_unused_1278_);
v___x_1221_ = v_tail_1060_;
v_isShared_1222_ = v_isSharedCheck_1277_;
goto v_resetjp_1220_;
}
else
{
lean_inc(v_head_1219_);
lean_dec(v_tail_1060_);
v___x_1221_ = lean_box(0);
v_isShared_1222_ = v_isSharedCheck_1277_;
goto v_resetjp_1220_;
}
v_resetjp_1220_:
{
lean_object* v_head_1223_; lean_object* v___x_1225_; uint8_t v_isShared_1226_; uint8_t v_isSharedCheck_1275_; 
v_head_1223_ = lean_ctor_get(v_tail_1217_, 0);
v_isSharedCheck_1275_ = !lean_is_exclusive(v_tail_1217_);
if (v_isSharedCheck_1275_ == 0)
{
lean_object* v_unused_1276_; 
v_unused_1276_ = lean_ctor_get(v_tail_1217_, 1);
lean_dec(v_unused_1276_);
v___x_1225_ = v_tail_1217_;
v_isShared_1226_ = v_isSharedCheck_1275_;
goto v_resetjp_1224_;
}
else
{
lean_inc(v_head_1223_);
lean_dec(v_tail_1217_);
v___x_1225_ = lean_box(0);
v_isShared_1226_ = v_isSharedCheck_1275_;
goto v_resetjp_1224_;
}
v_resetjp_1224_:
{
lean_object* v_head_1227_; lean_object* v___x_1229_; uint8_t v_isShared_1230_; uint8_t v_isSharedCheck_1273_; 
v_head_1227_ = lean_ctor_get(v_tail_1218_, 0);
v_isSharedCheck_1273_ = !lean_is_exclusive(v_tail_1218_);
if (v_isSharedCheck_1273_ == 0)
{
lean_object* v_unused_1274_; 
v_unused_1274_ = lean_ctor_get(v_tail_1218_, 1);
lean_dec(v_unused_1274_);
v___x_1229_ = v_tail_1218_;
v_isShared_1230_ = v_isSharedCheck_1273_;
goto v_resetjp_1228_;
}
else
{
lean_inc(v_head_1227_);
lean_dec(v_tail_1218_);
v___x_1229_ = lean_box(0);
v_isShared_1230_ = v_isSharedCheck_1273_;
goto v_resetjp_1228_;
}
v_resetjp_1228_:
{
lean_object* v_caller_1231_; lean_object* v_callee_1232_; lean_object* v_pos_1233_; lean_object* v_argws_1234_; lean_object* v_srcs_1235_; lean_object* v_lent_1236_; lean_object* v_places_1237_; lean_object* v_locks_1238_; lean_object* v_flows_1239_; lean_object* v_copies_1240_; lean_object* v_consts_1241_; lean_object* v_clos_1242_; uint8_t v_used_1243_; lean_object* v_reads_1244_; lean_object* v_given_1245_; lean_object* v_muts_1246_; lean_object* v___x_1248_; uint8_t v_isShared_1249_; uint8_t v_isSharedCheck_1272_; 
v_caller_1231_ = lean_ctor_get(v_val_1056_, 0);
v_callee_1232_ = lean_ctor_get(v_val_1056_, 1);
v_pos_1233_ = lean_ctor_get(v_val_1056_, 2);
v_argws_1234_ = lean_ctor_get(v_val_1056_, 3);
v_srcs_1235_ = lean_ctor_get(v_val_1056_, 4);
v_lent_1236_ = lean_ctor_get(v_val_1056_, 5);
v_places_1237_ = lean_ctor_get(v_val_1056_, 6);
v_locks_1238_ = lean_ctor_get(v_val_1056_, 7);
v_flows_1239_ = lean_ctor_get(v_val_1056_, 8);
v_copies_1240_ = lean_ctor_get(v_val_1056_, 9);
v_consts_1241_ = lean_ctor_get(v_val_1056_, 10);
v_clos_1242_ = lean_ctor_get(v_val_1056_, 11);
v_used_1243_ = lean_ctor_get_uint8(v_val_1056_, sizeof(void*)*15);
v_reads_1244_ = lean_ctor_get(v_val_1056_, 12);
v_given_1245_ = lean_ctor_get(v_val_1056_, 13);
v_muts_1246_ = lean_ctor_get(v_val_1056_, 14);
v_isSharedCheck_1272_ = !lean_is_exclusive(v_val_1056_);
if (v_isSharedCheck_1272_ == 0)
{
v___x_1248_ = v_val_1056_;
v_isShared_1249_ = v_isSharedCheck_1272_;
goto v_resetjp_1247_;
}
else
{
lean_inc(v_muts_1246_);
lean_inc(v_given_1245_);
lean_inc(v_reads_1244_);
lean_inc(v_clos_1242_);
lean_inc(v_consts_1241_);
lean_inc(v_copies_1240_);
lean_inc(v_flows_1239_);
lean_inc(v_locks_1238_);
lean_inc(v_places_1237_);
lean_inc(v_lent_1236_);
lean_inc(v_srcs_1235_);
lean_inc(v_argws_1234_);
lean_inc(v_pos_1233_);
lean_inc(v_callee_1232_);
lean_inc(v_caller_1231_);
lean_dec(v_val_1056_);
v___x_1248_ = lean_box(0);
v_isShared_1249_ = v_isSharedCheck_1272_;
goto v_resetjp_1247_;
}
v_resetjp_1247_:
{
lean_object* v___x_1250_; lean_object* v___x_1252_; 
v___x_1250_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1227_);
if (v_isShared_1216_ == 0)
{
lean_ctor_set(v___x_1215_, 0, v___x_1250_);
v___x_1252_ = v___x_1215_;
goto v_reusejp_1251_;
}
else
{
lean_object* v_reuseFailAlloc_1271_; 
v_reuseFailAlloc_1271_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1271_, 0, v___x_1250_);
v___x_1252_ = v_reuseFailAlloc_1271_;
goto v_reusejp_1251_;
}
v_reusejp_1251_:
{
lean_object* v___x_1254_; 
if (v_isShared_1226_ == 0)
{
lean_ctor_set_tag(v___x_1225_, 0);
lean_ctor_set(v___x_1225_, 1, v___x_1252_);
v___x_1254_ = v___x_1225_;
goto v_reusejp_1253_;
}
else
{
lean_object* v_reuseFailAlloc_1270_; 
v_reuseFailAlloc_1270_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1270_, 0, v_head_1223_);
lean_ctor_set(v_reuseFailAlloc_1270_, 1, v___x_1252_);
v___x_1254_ = v_reuseFailAlloc_1270_;
goto v_reusejp_1253_;
}
v_reusejp_1253_:
{
lean_object* v___x_1256_; 
if (v_isShared_1222_ == 0)
{
lean_ctor_set_tag(v___x_1221_, 0);
lean_ctor_set(v___x_1221_, 1, v___x_1254_);
v___x_1256_ = v___x_1221_;
goto v_reusejp_1255_;
}
else
{
lean_object* v_reuseFailAlloc_1269_; 
v_reuseFailAlloc_1269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1269_, 0, v_head_1219_);
lean_ctor_set(v_reuseFailAlloc_1269_, 1, v___x_1254_);
v___x_1256_ = v_reuseFailAlloc_1269_;
goto v_reusejp_1255_;
}
v_reusejp_1255_:
{
lean_object* v___x_1258_; 
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 1, v_flows_1239_);
lean_ctor_set(v___x_1229_, 0, v___x_1256_);
v___x_1258_ = v___x_1229_;
goto v_reusejp_1257_;
}
else
{
lean_object* v_reuseFailAlloc_1268_; 
v_reuseFailAlloc_1268_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1268_, 0, v___x_1256_);
lean_ctor_set(v_reuseFailAlloc_1268_, 1, v_flows_1239_);
v___x_1258_ = v_reuseFailAlloc_1268_;
goto v_reusejp_1257_;
}
v_reusejp_1257_:
{
lean_object* v___x_1260_; 
if (v_isShared_1249_ == 0)
{
lean_ctor_set(v___x_1248_, 8, v___x_1258_);
v___x_1260_ = v___x_1248_;
goto v_reusejp_1259_;
}
else
{
lean_object* v_reuseFailAlloc_1267_; 
v_reuseFailAlloc_1267_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1267_, 0, v_caller_1231_);
lean_ctor_set(v_reuseFailAlloc_1267_, 1, v_callee_1232_);
lean_ctor_set(v_reuseFailAlloc_1267_, 2, v_pos_1233_);
lean_ctor_set(v_reuseFailAlloc_1267_, 3, v_argws_1234_);
lean_ctor_set(v_reuseFailAlloc_1267_, 4, v_srcs_1235_);
lean_ctor_set(v_reuseFailAlloc_1267_, 5, v_lent_1236_);
lean_ctor_set(v_reuseFailAlloc_1267_, 6, v_places_1237_);
lean_ctor_set(v_reuseFailAlloc_1267_, 7, v_locks_1238_);
lean_ctor_set(v_reuseFailAlloc_1267_, 8, v___x_1258_);
lean_ctor_set(v_reuseFailAlloc_1267_, 9, v_copies_1240_);
lean_ctor_set(v_reuseFailAlloc_1267_, 10, v_consts_1241_);
lean_ctor_set(v_reuseFailAlloc_1267_, 11, v_clos_1242_);
lean_ctor_set(v_reuseFailAlloc_1267_, 12, v_reads_1244_);
lean_ctor_set(v_reuseFailAlloc_1267_, 13, v_given_1245_);
lean_ctor_set(v_reuseFailAlloc_1267_, 14, v_muts_1246_);
lean_ctor_set_uint8(v_reuseFailAlloc_1267_, sizeof(void*)*15, v_used_1243_);
v___x_1260_ = v_reuseFailAlloc_1267_;
goto v_reusejp_1259_;
}
v_reusejp_1259_:
{
lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; 
v___x_1261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1261_, 0, v___x_1260_);
v___x_1262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1262_, 0, v_fst_752_);
lean_ctor_set(v___x_1262_, 1, v___x_1261_);
v___x_1263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1263_, 0, v_fst_748_);
lean_ctor_set(v___x_1263_, 1, v___x_1262_);
v___x_1264_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1264_, 0, v_fst_744_);
lean_ctor_set(v___x_1264_, 1, v___x_1263_);
v___x_1265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1265_, 0, v_fst_740_);
lean_ctor_set(v___x_1265_, 1, v___x_1264_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_1265_;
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
lean_dec_ref_known(v_tail_1217_, 2);
lean_dec(v_tail_1218_);
lean_dec_ref_known(v_tail_1060_, 2);
lean_del_object(v___x_1215_);
goto v___jp_1057_;
}
}
else
{
lean_dec_ref_known(v_tail_1060_, 2);
lean_dec(v_tail_1217_);
lean_del_object(v___x_1215_);
goto v___jp_1057_;
}
}
else
{
lean_del_object(v___x_1215_);
lean_dec(v_tail_1060_);
goto v___jp_1057_;
}
}
}
}
else
{
lean_object* v___x_1282_; uint8_t v_isShared_1283_; uint8_t v_isSharedCheck_1353_; 
lean_dec(v_head_1059_);
v_isSharedCheck_1353_ = !lean_is_exclusive(v_snd_753_);
if (v_isSharedCheck_1353_ == 0)
{
lean_object* v_unused_1354_; 
v_unused_1354_ = lean_ctor_get(v_snd_753_, 0);
lean_dec(v_unused_1354_);
v___x_1282_ = v_snd_753_;
v_isShared_1283_ = v_isSharedCheck_1353_;
goto v_resetjp_1281_;
}
else
{
lean_dec(v_snd_753_);
v___x_1282_ = lean_box(0);
v_isShared_1283_ = v_isSharedCheck_1353_;
goto v_resetjp_1281_;
}
v_resetjp_1281_:
{
if (lean_obj_tag(v_tail_1060_) == 1)
{
lean_object* v_tail_1284_; 
v_tail_1284_ = lean_ctor_get(v_tail_1060_, 1);
lean_inc(v_tail_1284_);
if (lean_obj_tag(v_tail_1284_) == 1)
{
lean_object* v_tail_1285_; 
v_tail_1285_ = lean_ctor_get(v_tail_1284_, 1);
lean_inc(v_tail_1285_);
if (lean_obj_tag(v_tail_1285_) == 1)
{
lean_object* v_tail_1286_; 
v_tail_1286_ = lean_ctor_get(v_tail_1285_, 1);
if (lean_obj_tag(v_tail_1286_) == 0)
{
lean_object* v_head_1287_; lean_object* v___x_1289_; uint8_t v_isShared_1290_; uint8_t v_isSharedCheck_1351_; 
lean_dec_ref_known(v___x_796_, 2);
lean_dec_ref(v___f_795_);
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
v_head_1287_ = lean_ctor_get(v_tail_1060_, 0);
v_isSharedCheck_1351_ = !lean_is_exclusive(v_tail_1060_);
if (v_isSharedCheck_1351_ == 0)
{
lean_object* v_unused_1352_; 
v_unused_1352_ = lean_ctor_get(v_tail_1060_, 1);
lean_dec(v_unused_1352_);
v___x_1289_ = v_tail_1060_;
v_isShared_1290_ = v_isSharedCheck_1351_;
goto v_resetjp_1288_;
}
else
{
lean_inc(v_head_1287_);
lean_dec(v_tail_1060_);
v___x_1289_ = lean_box(0);
v_isShared_1290_ = v_isSharedCheck_1351_;
goto v_resetjp_1288_;
}
v_resetjp_1288_:
{
lean_object* v_head_1291_; lean_object* v___x_1293_; uint8_t v_isShared_1294_; uint8_t v_isSharedCheck_1349_; 
v_head_1291_ = lean_ctor_get(v_tail_1284_, 0);
v_isSharedCheck_1349_ = !lean_is_exclusive(v_tail_1284_);
if (v_isSharedCheck_1349_ == 0)
{
lean_object* v_unused_1350_; 
v_unused_1350_ = lean_ctor_get(v_tail_1284_, 1);
lean_dec(v_unused_1350_);
v___x_1293_ = v_tail_1284_;
v_isShared_1294_ = v_isSharedCheck_1349_;
goto v_resetjp_1292_;
}
else
{
lean_inc(v_head_1291_);
lean_dec(v_tail_1284_);
v___x_1293_ = lean_box(0);
v_isShared_1294_ = v_isSharedCheck_1349_;
goto v_resetjp_1292_;
}
v_resetjp_1292_:
{
lean_object* v_head_1295_; lean_object* v___x_1297_; uint8_t v_isShared_1298_; uint8_t v_isSharedCheck_1347_; 
v_head_1295_ = lean_ctor_get(v_tail_1285_, 0);
v_isSharedCheck_1347_ = !lean_is_exclusive(v_tail_1285_);
if (v_isSharedCheck_1347_ == 0)
{
lean_object* v_unused_1348_; 
v_unused_1348_ = lean_ctor_get(v_tail_1285_, 1);
lean_dec(v_unused_1348_);
v___x_1297_ = v_tail_1285_;
v_isShared_1298_ = v_isSharedCheck_1347_;
goto v_resetjp_1296_;
}
else
{
lean_inc(v_head_1295_);
lean_dec(v_tail_1285_);
v___x_1297_ = lean_box(0);
v_isShared_1298_ = v_isSharedCheck_1347_;
goto v_resetjp_1296_;
}
v_resetjp_1296_:
{
lean_object* v_caller_1299_; lean_object* v_callee_1300_; lean_object* v_pos_1301_; lean_object* v_argws_1302_; lean_object* v_srcs_1303_; lean_object* v_lent_1304_; lean_object* v_places_1305_; lean_object* v_locks_1306_; lean_object* v_flows_1307_; lean_object* v_copies_1308_; lean_object* v_consts_1309_; lean_object* v_clos_1310_; uint8_t v_used_1311_; lean_object* v_reads_1312_; lean_object* v_given_1313_; lean_object* v_muts_1314_; lean_object* v___x_1316_; uint8_t v_isShared_1317_; uint8_t v_isSharedCheck_1346_; 
v_caller_1299_ = lean_ctor_get(v_val_1056_, 0);
v_callee_1300_ = lean_ctor_get(v_val_1056_, 1);
v_pos_1301_ = lean_ctor_get(v_val_1056_, 2);
v_argws_1302_ = lean_ctor_get(v_val_1056_, 3);
v_srcs_1303_ = lean_ctor_get(v_val_1056_, 4);
v_lent_1304_ = lean_ctor_get(v_val_1056_, 5);
v_places_1305_ = lean_ctor_get(v_val_1056_, 6);
v_locks_1306_ = lean_ctor_get(v_val_1056_, 7);
v_flows_1307_ = lean_ctor_get(v_val_1056_, 8);
v_copies_1308_ = lean_ctor_get(v_val_1056_, 9);
v_consts_1309_ = lean_ctor_get(v_val_1056_, 10);
v_clos_1310_ = lean_ctor_get(v_val_1056_, 11);
v_used_1311_ = lean_ctor_get_uint8(v_val_1056_, sizeof(void*)*15);
v_reads_1312_ = lean_ctor_get(v_val_1056_, 12);
v_given_1313_ = lean_ctor_get(v_val_1056_, 13);
v_muts_1314_ = lean_ctor_get(v_val_1056_, 14);
v_isSharedCheck_1346_ = !lean_is_exclusive(v_val_1056_);
if (v_isSharedCheck_1346_ == 0)
{
v___x_1316_ = v_val_1056_;
v_isShared_1317_ = v_isSharedCheck_1346_;
goto v_resetjp_1315_;
}
else
{
lean_inc(v_muts_1314_);
lean_inc(v_given_1313_);
lean_inc(v_reads_1312_);
lean_inc(v_clos_1310_);
lean_inc(v_consts_1309_);
lean_inc(v_copies_1308_);
lean_inc(v_flows_1307_);
lean_inc(v_locks_1306_);
lean_inc(v_places_1305_);
lean_inc(v_lent_1304_);
lean_inc(v_srcs_1303_);
lean_inc(v_argws_1302_);
lean_inc(v_pos_1301_);
lean_inc(v_callee_1300_);
lean_inc(v_caller_1299_);
lean_dec(v_val_1056_);
v___x_1316_ = lean_box(0);
v_isShared_1317_ = v_isSharedCheck_1346_;
goto v_resetjp_1315_;
}
v_resetjp_1315_:
{
lean_object* v___y_1319_; 
if (v_used_1311_ == 0)
{
lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1344_; 
lean_inc(v_head_1295_);
v___x_1341_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1295_);
lean_inc(v_head_1291_);
v___x_1342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1342_, 0, v_head_1291_);
lean_ctor_set(v___x_1342_, 1, v___x_1341_);
if (v_isShared_1294_ == 0)
{
lean_ctor_set(v___x_1293_, 1, v_stack_794_);
lean_ctor_set(v___x_1293_, 0, v___x_1342_);
v___x_1344_ = v___x_1293_;
goto v_reusejp_1343_;
}
else
{
lean_object* v_reuseFailAlloc_1345_; 
v_reuseFailAlloc_1345_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1345_, 0, v___x_1342_);
lean_ctor_set(v_reuseFailAlloc_1345_, 1, v_stack_794_);
v___x_1344_ = v_reuseFailAlloc_1345_;
goto v_reusejp_1343_;
}
v_reusejp_1343_:
{
v___y_1319_ = v___x_1344_;
goto v___jp_1318_;
}
}
else
{
lean_del_object(v___x_1293_);
v___y_1319_ = v_stack_794_;
goto v___jp_1318_;
}
v___jp_1318_:
{
lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1323_; 
v___x_1320_ = l_List_appendTR___redArg(v___y_1319_, v_locks_1306_);
v___x_1321_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1295_);
if (v_isShared_1283_ == 0)
{
lean_ctor_set(v___x_1282_, 0, v___x_1321_);
v___x_1323_ = v___x_1282_;
goto v_reusejp_1322_;
}
else
{
lean_object* v_reuseFailAlloc_1340_; 
v_reuseFailAlloc_1340_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1340_, 0, v___x_1321_);
v___x_1323_ = v_reuseFailAlloc_1340_;
goto v_reusejp_1322_;
}
v_reusejp_1322_:
{
lean_object* v___x_1325_; 
if (v_isShared_1290_ == 0)
{
lean_ctor_set_tag(v___x_1289_, 0);
lean_ctor_set(v___x_1289_, 1, v___x_1323_);
lean_ctor_set(v___x_1289_, 0, v_head_1291_);
v___x_1325_ = v___x_1289_;
goto v_reusejp_1324_;
}
else
{
lean_object* v_reuseFailAlloc_1339_; 
v_reuseFailAlloc_1339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1339_, 0, v_head_1291_);
lean_ctor_set(v_reuseFailAlloc_1339_, 1, v___x_1323_);
v___x_1325_ = v_reuseFailAlloc_1339_;
goto v_reusejp_1324_;
}
v_reusejp_1324_:
{
lean_object* v___x_1326_; lean_object* v___x_1328_; 
v___x_1326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1326_, 0, v_head_1287_);
lean_ctor_set(v___x_1326_, 1, v___x_1325_);
if (v_isShared_1298_ == 0)
{
lean_ctor_set(v___x_1297_, 1, v_flows_1307_);
lean_ctor_set(v___x_1297_, 0, v___x_1326_);
v___x_1328_ = v___x_1297_;
goto v_reusejp_1327_;
}
else
{
lean_object* v_reuseFailAlloc_1338_; 
v_reuseFailAlloc_1338_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1338_, 0, v___x_1326_);
lean_ctor_set(v_reuseFailAlloc_1338_, 1, v_flows_1307_);
v___x_1328_ = v_reuseFailAlloc_1338_;
goto v_reusejp_1327_;
}
v_reusejp_1327_:
{
lean_object* v___x_1330_; 
if (v_isShared_1317_ == 0)
{
lean_ctor_set(v___x_1316_, 8, v___x_1328_);
lean_ctor_set(v___x_1316_, 7, v___x_1320_);
v___x_1330_ = v___x_1316_;
goto v_reusejp_1329_;
}
else
{
lean_object* v_reuseFailAlloc_1337_; 
v_reuseFailAlloc_1337_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1337_, 0, v_caller_1299_);
lean_ctor_set(v_reuseFailAlloc_1337_, 1, v_callee_1300_);
lean_ctor_set(v_reuseFailAlloc_1337_, 2, v_pos_1301_);
lean_ctor_set(v_reuseFailAlloc_1337_, 3, v_argws_1302_);
lean_ctor_set(v_reuseFailAlloc_1337_, 4, v_srcs_1303_);
lean_ctor_set(v_reuseFailAlloc_1337_, 5, v_lent_1304_);
lean_ctor_set(v_reuseFailAlloc_1337_, 6, v_places_1305_);
lean_ctor_set(v_reuseFailAlloc_1337_, 7, v___x_1320_);
lean_ctor_set(v_reuseFailAlloc_1337_, 8, v___x_1328_);
lean_ctor_set(v_reuseFailAlloc_1337_, 9, v_copies_1308_);
lean_ctor_set(v_reuseFailAlloc_1337_, 10, v_consts_1309_);
lean_ctor_set(v_reuseFailAlloc_1337_, 11, v_clos_1310_);
lean_ctor_set(v_reuseFailAlloc_1337_, 12, v_reads_1312_);
lean_ctor_set(v_reuseFailAlloc_1337_, 13, v_given_1313_);
lean_ctor_set(v_reuseFailAlloc_1337_, 14, v_muts_1314_);
lean_ctor_set_uint8(v_reuseFailAlloc_1337_, sizeof(void*)*15, v_used_1311_);
v___x_1330_ = v_reuseFailAlloc_1337_;
goto v_reusejp_1329_;
}
v_reusejp_1329_:
{
lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; 
v___x_1331_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1331_, 0, v___x_1330_);
v___x_1332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1332_, 0, v_fst_752_);
lean_ctor_set(v___x_1332_, 1, v___x_1331_);
v___x_1333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1333_, 0, v_fst_748_);
lean_ctor_set(v___x_1333_, 1, v___x_1332_);
v___x_1334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1334_, 0, v_fst_744_);
lean_ctor_set(v___x_1334_, 1, v___x_1333_);
v___x_1335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1335_, 0, v_fst_740_);
lean_ctor_set(v___x_1335_, 1, v___x_1334_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_1335_;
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
lean_dec_ref_known(v_tail_1285_, 2);
lean_dec_ref_known(v_tail_1284_, 2);
lean_dec_ref_known(v_tail_1060_, 2);
lean_del_object(v___x_1282_);
goto v___jp_1057_;
}
}
else
{
lean_dec_ref_known(v_tail_1284_, 2);
lean_dec(v_tail_1285_);
lean_dec_ref_known(v_tail_1060_, 2);
lean_del_object(v___x_1282_);
goto v___jp_1057_;
}
}
else
{
lean_dec(v_tail_1284_);
lean_dec_ref_known(v_tail_1060_, 2);
lean_del_object(v___x_1282_);
goto v___jp_1057_;
}
}
else
{
lean_del_object(v___x_1282_);
lean_dec(v_tail_1060_);
goto v___jp_1057_;
}
}
}
}
else
{
lean_object* v___x_1356_; uint8_t v_isShared_1357_; uint8_t v_isSharedCheck_1427_; 
lean_dec(v_head_1059_);
v_isSharedCheck_1427_ = !lean_is_exclusive(v_snd_753_);
if (v_isSharedCheck_1427_ == 0)
{
lean_object* v_unused_1428_; 
v_unused_1428_ = lean_ctor_get(v_snd_753_, 0);
lean_dec(v_unused_1428_);
v___x_1356_ = v_snd_753_;
v_isShared_1357_ = v_isSharedCheck_1427_;
goto v_resetjp_1355_;
}
else
{
lean_dec(v_snd_753_);
v___x_1356_ = lean_box(0);
v_isShared_1357_ = v_isSharedCheck_1427_;
goto v_resetjp_1355_;
}
v_resetjp_1355_:
{
if (lean_obj_tag(v_tail_1060_) == 1)
{
lean_object* v_tail_1358_; lean_object* v___x_1360_; uint8_t v_isShared_1361_; uint8_t v_isSharedCheck_1425_; 
v_tail_1358_ = lean_ctor_get(v_tail_1060_, 1);
v_isSharedCheck_1425_ = !lean_is_exclusive(v_tail_1060_);
if (v_isSharedCheck_1425_ == 0)
{
lean_object* v_unused_1426_; 
v_unused_1426_ = lean_ctor_get(v_tail_1060_, 0);
lean_dec(v_unused_1426_);
v___x_1360_ = v_tail_1060_;
v_isShared_1361_ = v_isSharedCheck_1425_;
goto v_resetjp_1359_;
}
else
{
lean_inc(v_tail_1358_);
lean_dec(v_tail_1060_);
v___x_1360_ = lean_box(0);
v_isShared_1361_ = v_isSharedCheck_1425_;
goto v_resetjp_1359_;
}
v_resetjp_1359_:
{
if (lean_obj_tag(v_tail_1358_) == 1)
{
lean_object* v_tail_1362_; 
v_tail_1362_ = lean_ctor_get(v_tail_1358_, 1);
lean_inc(v_tail_1362_);
if (lean_obj_tag(v_tail_1362_) == 1)
{
lean_object* v_tail_1363_; 
v_tail_1363_ = lean_ctor_get(v_tail_1362_, 1);
if (lean_obj_tag(v_tail_1363_) == 0)
{
uint8_t v_used_1364_; 
v_used_1364_ = lean_ctor_get_uint8(v_val_1056_, sizeof(void*)*15);
if (v_used_1364_ == 0)
{
lean_object* v_head_1365_; lean_object* v___x_1367_; uint8_t v_isShared_1368_; uint8_t v_isSharedCheck_1414_; 
lean_dec_ref_known(v___x_796_, 2);
lean_dec_ref(v___f_795_);
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
v_head_1365_ = lean_ctor_get(v_tail_1358_, 0);
v_isSharedCheck_1414_ = !lean_is_exclusive(v_tail_1358_);
if (v_isSharedCheck_1414_ == 0)
{
lean_object* v_unused_1415_; 
v_unused_1415_ = lean_ctor_get(v_tail_1358_, 1);
lean_dec(v_unused_1415_);
v___x_1367_ = v_tail_1358_;
v_isShared_1368_ = v_isSharedCheck_1414_;
goto v_resetjp_1366_;
}
else
{
lean_inc(v_head_1365_);
lean_dec(v_tail_1358_);
v___x_1367_ = lean_box(0);
v_isShared_1368_ = v_isSharedCheck_1414_;
goto v_resetjp_1366_;
}
v_resetjp_1366_:
{
lean_object* v_head_1369_; lean_object* v___x_1371_; uint8_t v_isShared_1372_; uint8_t v_isSharedCheck_1412_; 
v_head_1369_ = lean_ctor_get(v_tail_1362_, 0);
v_isSharedCheck_1412_ = !lean_is_exclusive(v_tail_1362_);
if (v_isSharedCheck_1412_ == 0)
{
lean_object* v_unused_1413_; 
v_unused_1413_ = lean_ctor_get(v_tail_1362_, 1);
lean_dec(v_unused_1413_);
v___x_1371_ = v_tail_1362_;
v_isShared_1372_ = v_isSharedCheck_1412_;
goto v_resetjp_1370_;
}
else
{
lean_inc(v_head_1369_);
lean_dec(v_tail_1362_);
v___x_1371_ = lean_box(0);
v_isShared_1372_ = v_isSharedCheck_1412_;
goto v_resetjp_1370_;
}
v_resetjp_1370_:
{
lean_object* v_caller_1373_; lean_object* v_callee_1374_; lean_object* v_pos_1375_; lean_object* v_argws_1376_; lean_object* v_srcs_1377_; lean_object* v_lent_1378_; lean_object* v_places_1379_; lean_object* v_locks_1380_; lean_object* v_flows_1381_; lean_object* v_copies_1382_; lean_object* v_consts_1383_; lean_object* v_clos_1384_; lean_object* v_reads_1385_; lean_object* v_given_1386_; lean_object* v_muts_1387_; lean_object* v___x_1389_; uint8_t v_isShared_1390_; uint8_t v_isSharedCheck_1411_; 
v_caller_1373_ = lean_ctor_get(v_val_1056_, 0);
v_callee_1374_ = lean_ctor_get(v_val_1056_, 1);
v_pos_1375_ = lean_ctor_get(v_val_1056_, 2);
v_argws_1376_ = lean_ctor_get(v_val_1056_, 3);
v_srcs_1377_ = lean_ctor_get(v_val_1056_, 4);
v_lent_1378_ = lean_ctor_get(v_val_1056_, 5);
v_places_1379_ = lean_ctor_get(v_val_1056_, 6);
v_locks_1380_ = lean_ctor_get(v_val_1056_, 7);
v_flows_1381_ = lean_ctor_get(v_val_1056_, 8);
v_copies_1382_ = lean_ctor_get(v_val_1056_, 9);
v_consts_1383_ = lean_ctor_get(v_val_1056_, 10);
v_clos_1384_ = lean_ctor_get(v_val_1056_, 11);
v_reads_1385_ = lean_ctor_get(v_val_1056_, 12);
v_given_1386_ = lean_ctor_get(v_val_1056_, 13);
v_muts_1387_ = lean_ctor_get(v_val_1056_, 14);
v_isSharedCheck_1411_ = !lean_is_exclusive(v_val_1056_);
if (v_isSharedCheck_1411_ == 0)
{
v___x_1389_ = v_val_1056_;
v_isShared_1390_ = v_isSharedCheck_1411_;
goto v_resetjp_1388_;
}
else
{
lean_inc(v_muts_1387_);
lean_inc(v_given_1386_);
lean_inc(v_reads_1385_);
lean_inc(v_clos_1384_);
lean_inc(v_consts_1383_);
lean_inc(v_copies_1382_);
lean_inc(v_flows_1381_);
lean_inc(v_locks_1380_);
lean_inc(v_places_1379_);
lean_inc(v_lent_1378_);
lean_inc(v_srcs_1377_);
lean_inc(v_argws_1376_);
lean_inc(v_pos_1375_);
lean_inc(v_callee_1374_);
lean_inc(v_caller_1373_);
lean_dec(v_val_1056_);
v___x_1389_ = lean_box(0);
v_isShared_1390_ = v_isSharedCheck_1411_;
goto v_resetjp_1388_;
}
v_resetjp_1388_:
{
lean_object* v___x_1391_; lean_object* v___x_1393_; 
v___x_1391_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1369_);
if (v_isShared_1368_ == 0)
{
lean_ctor_set_tag(v___x_1367_, 0);
lean_ctor_set(v___x_1367_, 1, v___x_1391_);
v___x_1393_ = v___x_1367_;
goto v_reusejp_1392_;
}
else
{
lean_object* v_reuseFailAlloc_1410_; 
v_reuseFailAlloc_1410_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1410_, 0, v_head_1365_);
lean_ctor_set(v_reuseFailAlloc_1410_, 1, v___x_1391_);
v___x_1393_ = v_reuseFailAlloc_1410_;
goto v_reusejp_1392_;
}
v_reusejp_1392_:
{
lean_object* v___x_1395_; 
if (v_isShared_1372_ == 0)
{
lean_ctor_set(v___x_1371_, 1, v_locks_1380_);
lean_ctor_set(v___x_1371_, 0, v___x_1393_);
v___x_1395_ = v___x_1371_;
goto v_reusejp_1394_;
}
else
{
lean_object* v_reuseFailAlloc_1409_; 
v_reuseFailAlloc_1409_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1409_, 0, v___x_1393_);
lean_ctor_set(v_reuseFailAlloc_1409_, 1, v_locks_1380_);
v___x_1395_ = v_reuseFailAlloc_1409_;
goto v_reusejp_1394_;
}
v_reusejp_1394_:
{
lean_object* v___x_1397_; 
if (v_isShared_1390_ == 0)
{
lean_ctor_set(v___x_1389_, 7, v___x_1395_);
v___x_1397_ = v___x_1389_;
goto v_reusejp_1396_;
}
else
{
lean_object* v_reuseFailAlloc_1408_; 
v_reuseFailAlloc_1408_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1408_, 0, v_caller_1373_);
lean_ctor_set(v_reuseFailAlloc_1408_, 1, v_callee_1374_);
lean_ctor_set(v_reuseFailAlloc_1408_, 2, v_pos_1375_);
lean_ctor_set(v_reuseFailAlloc_1408_, 3, v_argws_1376_);
lean_ctor_set(v_reuseFailAlloc_1408_, 4, v_srcs_1377_);
lean_ctor_set(v_reuseFailAlloc_1408_, 5, v_lent_1378_);
lean_ctor_set(v_reuseFailAlloc_1408_, 6, v_places_1379_);
lean_ctor_set(v_reuseFailAlloc_1408_, 7, v___x_1395_);
lean_ctor_set(v_reuseFailAlloc_1408_, 8, v_flows_1381_);
lean_ctor_set(v_reuseFailAlloc_1408_, 9, v_copies_1382_);
lean_ctor_set(v_reuseFailAlloc_1408_, 10, v_consts_1383_);
lean_ctor_set(v_reuseFailAlloc_1408_, 11, v_clos_1384_);
lean_ctor_set(v_reuseFailAlloc_1408_, 12, v_reads_1385_);
lean_ctor_set(v_reuseFailAlloc_1408_, 13, v_given_1386_);
lean_ctor_set(v_reuseFailAlloc_1408_, 14, v_muts_1387_);
lean_ctor_set_uint8(v_reuseFailAlloc_1408_, sizeof(void*)*15, v_used_1364_);
v___x_1397_ = v_reuseFailAlloc_1408_;
goto v_reusejp_1396_;
}
v_reusejp_1396_:
{
lean_object* v___x_1399_; 
if (v_isShared_1357_ == 0)
{
lean_ctor_set(v___x_1356_, 0, v___x_1397_);
v___x_1399_ = v___x_1356_;
goto v_reusejp_1398_;
}
else
{
lean_object* v_reuseFailAlloc_1407_; 
v_reuseFailAlloc_1407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1407_, 0, v___x_1397_);
v___x_1399_ = v_reuseFailAlloc_1407_;
goto v_reusejp_1398_;
}
v_reusejp_1398_:
{
lean_object* v___x_1401_; 
if (v_isShared_1361_ == 0)
{
lean_ctor_set_tag(v___x_1360_, 0);
lean_ctor_set(v___x_1360_, 1, v___x_1399_);
lean_ctor_set(v___x_1360_, 0, v_fst_752_);
v___x_1401_ = v___x_1360_;
goto v_reusejp_1400_;
}
else
{
lean_object* v_reuseFailAlloc_1406_; 
v_reuseFailAlloc_1406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1406_, 0, v_fst_752_);
lean_ctor_set(v_reuseFailAlloc_1406_, 1, v___x_1399_);
v___x_1401_ = v_reuseFailAlloc_1406_;
goto v_reusejp_1400_;
}
v_reusejp_1400_:
{
lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; 
v___x_1402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1402_, 0, v_fst_748_);
lean_ctor_set(v___x_1402_, 1, v___x_1401_);
v___x_1403_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1403_, 0, v_fst_744_);
lean_ctor_set(v___x_1403_, 1, v___x_1402_);
v___x_1404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1404_, 0, v_fst_740_);
lean_ctor_set(v___x_1404_, 1, v___x_1403_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_1404_;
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
lean_object* v___x_1417_; uint8_t v_isShared_1418_; uint8_t v_isSharedCheck_1422_; 
lean_dec_ref_known(v_tail_1358_, 2);
lean_del_object(v___x_1360_);
lean_del_object(v___x_1356_);
v_isSharedCheck_1422_ = !lean_is_exclusive(v_tail_1362_);
if (v_isSharedCheck_1422_ == 0)
{
lean_object* v_unused_1423_; lean_object* v_unused_1424_; 
v_unused_1423_ = lean_ctor_get(v_tail_1362_, 1);
lean_dec(v_unused_1423_);
v_unused_1424_ = lean_ctor_get(v_tail_1362_, 0);
lean_dec(v_unused_1424_);
v___x_1417_ = v_tail_1362_;
v_isShared_1418_ = v_isSharedCheck_1422_;
goto v_resetjp_1416_;
}
else
{
lean_dec(v_tail_1362_);
v___x_1417_ = lean_box(0);
v_isShared_1418_ = v_isSharedCheck_1422_;
goto v_resetjp_1416_;
}
v_resetjp_1416_:
{
lean_object* v___x_1420_; 
if (v_isShared_1418_ == 0)
{
lean_ctor_set(v___x_1417_, 1, v_fst_740_);
lean_ctor_set(v___x_1417_, 0, v_val_1056_);
v___x_1420_ = v___x_1417_;
goto v_reusejp_1419_;
}
else
{
lean_object* v_reuseFailAlloc_1421_; 
v_reuseFailAlloc_1421_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1421_, 0, v_val_1056_);
lean_ctor_set(v_reuseFailAlloc_1421_, 1, v_fst_740_);
v___x_1420_ = v_reuseFailAlloc_1421_;
goto v_reusejp_1419_;
}
v_reusejp_1419_:
{
v_out_966_ = v___x_1420_;
v_last_967_ = v_pending_793_;
goto v___jp_965_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1362_, 2);
lean_dec_ref_known(v_tail_1358_, 2);
lean_del_object(v___x_1360_);
lean_del_object(v___x_1356_);
goto v___jp_1057_;
}
}
else
{
lean_dec(v_tail_1362_);
lean_dec_ref_known(v_tail_1358_, 2);
lean_del_object(v___x_1360_);
lean_del_object(v___x_1356_);
goto v___jp_1057_;
}
}
else
{
lean_del_object(v___x_1360_);
lean_dec(v_tail_1358_);
lean_del_object(v___x_1356_);
goto v___jp_1057_;
}
}
}
else
{
lean_del_object(v___x_1356_);
lean_dec(v_tail_1060_);
goto v___jp_1057_;
}
}
}
}
else
{
lean_dec_ref_known(v_snd_753_, 1);
goto v___jp_1057_;
}
v___jp_1057_:
{
lean_object* v___x_1058_; 
v___x_1058_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1058_, 0, v_val_1056_);
lean_ctor_set(v___x_1058_, 1, v_fst_740_);
v_out_966_ = v___x_1058_;
v_last_967_ = v_pending_793_;
goto v___jp_965_;
}
}
v___jp_757_:
{
lean_object* v___x_761_; 
if (v_isShared_756_ == 0)
{
lean_ctor_set(v___x_755_, 1, v___y_759_);
v___x_761_ = v___x_755_;
goto v_reusejp_760_;
}
else
{
lean_object* v_reuseFailAlloc_772_; 
v_reuseFailAlloc_772_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_772_, 0, v_fst_752_);
lean_ctor_set(v_reuseFailAlloc_772_, 1, v___y_759_);
v___x_761_ = v_reuseFailAlloc_772_;
goto v_reusejp_760_;
}
v_reusejp_760_:
{
lean_object* v___x_763_; 
if (v_isShared_751_ == 0)
{
lean_ctor_set(v___x_750_, 1, v___x_761_);
v___x_763_ = v___x_750_;
goto v_reusejp_762_;
}
else
{
lean_object* v_reuseFailAlloc_771_; 
v_reuseFailAlloc_771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_771_, 0, v_fst_748_);
lean_ctor_set(v_reuseFailAlloc_771_, 1, v___x_761_);
v___x_763_ = v_reuseFailAlloc_771_;
goto v_reusejp_762_;
}
v_reusejp_762_:
{
lean_object* v___x_765_; 
if (v_isShared_747_ == 0)
{
lean_ctor_set(v___x_746_, 1, v___x_763_);
v___x_765_ = v___x_746_;
goto v_reusejp_764_;
}
else
{
lean_object* v_reuseFailAlloc_770_; 
v_reuseFailAlloc_770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_770_, 0, v_fst_744_);
lean_ctor_set(v_reuseFailAlloc_770_, 1, v___x_763_);
v___x_765_ = v_reuseFailAlloc_770_;
goto v_reusejp_764_;
}
v_reusejp_764_:
{
lean_object* v___x_767_; 
if (v_isShared_743_ == 0)
{
lean_ctor_set(v___x_742_, 1, v___x_765_);
lean_ctor_set(v___x_742_, 0, v___y_758_);
v___x_767_ = v___x_742_;
goto v_reusejp_766_;
}
else
{
lean_object* v_reuseFailAlloc_769_; 
v_reuseFailAlloc_769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_769_, 0, v___y_758_);
lean_ctor_set(v_reuseFailAlloc_769_, 1, v___x_765_);
v___x_767_ = v_reuseFailAlloc_769_;
goto v_reusejp_766_;
}
v_reusejp_766_:
{
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_767_;
goto _start;
}
}
}
}
}
v___jp_773_:
{
lean_object* v___f_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; 
v___f_779_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__3___boxed), 4, 3);
lean_closure_set(v___f_779_, 0, v___y_774_);
lean_closure_set(v___f_779_, 1, v___y_778_);
lean_closure_set(v___f_779_, 2, v___y_775_);
v___x_780_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_779_, v_fst_752_);
v___x_781_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_781_, 0, v___x_780_);
lean_ctor_set(v___x_781_, 1, v___y_777_);
v___x_782_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_782_, 0, v_fst_748_);
lean_ctor_set(v___x_782_, 1, v___x_781_);
v___x_783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_783_, 0, v_fst_744_);
lean_ctor_set(v___x_783_, 1, v___x_782_);
v___x_784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_784_, 0, v___y_776_);
lean_ctor_set(v___x_784_, 1, v___x_783_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_784_;
goto _start;
}
v___jp_786_:
{
lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; 
v___x_787_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_787_, 0, v_fst_752_);
lean_ctor_set(v___x_787_, 1, v_snd_753_);
v___x_788_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_788_, 0, v_fst_748_);
lean_ctor_set(v___x_788_, 1, v___x_787_);
v___x_789_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_789_, 0, v_fst_744_);
lean_ctor_set(v___x_789_, 1, v___x_788_);
v___x_790_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_790_, 0, v_fst_740_);
lean_ctor_set(v___x_790_, 1, v___x_789_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_790_;
goto _start;
}
v___jp_797_:
{
if (lean_obj_tag(v___x_796_) == 1)
{
lean_object* v_head_800_; lean_object* v_tail_801_; lean_object* v___x_802_; uint8_t v___x_803_; 
v_head_800_ = lean_ctor_get(v___x_796_, 0);
lean_inc(v_head_800_);
v_tail_801_ = lean_ctor_get(v___x_796_, 1);
lean_inc(v_tail_801_);
lean_dec_ref_known(v___x_796_, 2);
v___x_802_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__1));
v___x_803_ = lean_string_dec_eq(v_head_800_, v___x_802_);
if (v___x_803_ == 0)
{
lean_object* v___x_804_; uint8_t v___x_805_; 
lean_dec_ref(v___f_795_);
v___x_804_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__2));
v___x_805_ = lean_string_dec_eq(v_head_800_, v___x_804_);
if (v___x_805_ == 0)
{
lean_object* v___x_806_; uint8_t v___x_807_; 
v___x_806_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__3));
v___x_807_ = lean_string_dec_eq(v_head_800_, v___x_806_);
if (v___x_807_ == 0)
{
lean_object* v___x_808_; uint8_t v___x_809_; 
v___x_808_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__4));
v___x_809_ = lean_string_dec_eq(v_head_800_, v___x_808_);
if (v___x_809_ == 0)
{
lean_object* v___x_810_; uint8_t v___x_811_; 
v___x_810_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__5));
v___x_811_ = lean_string_dec_eq(v_head_800_, v___x_810_);
if (v___x_811_ == 0)
{
lean_object* v___x_812_; uint8_t v___x_813_; 
v___x_812_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__6));
v___x_813_ = lean_string_dec_eq(v_head_800_, v___x_812_);
if (v___x_813_ == 0)
{
lean_object* v___x_814_; uint8_t v___x_815_; 
v___x_814_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__7));
v___x_815_ = lean_string_dec_eq(v_head_800_, v___x_814_);
lean_dec(v_head_800_);
if (v___x_815_ == 0)
{
lean_dec(v_tail_801_);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
else
{
lean_object* v___f_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; 
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
v___f_816_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__1), 2, 1);
lean_closure_set(v___f_816_, 0, v_tail_801_);
v___x_817_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_816_, v_fst_752_);
v___x_818_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_818_, 0, v___x_817_);
lean_ctor_set(v___x_818_, 1, v___y_798_);
v___x_819_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_819_, 0, v_fst_748_);
lean_ctor_set(v___x_819_, 1, v___x_818_);
v___x_820_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_820_, 0, v_fst_744_);
lean_ctor_set(v___x_820_, 1, v___x_819_);
v___x_821_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_821_, 0, v___y_799_);
lean_ctor_set(v___x_821_, 1, v___x_820_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_821_;
goto _start;
}
}
else
{
lean_dec(v_head_800_);
if (lean_obj_tag(v_tail_801_) == 0)
{
lean_object* v___x_823_; 
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
v___x_823_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1(v_head_738_);
if (lean_obj_tag(v___x_823_) == 1)
{
lean_object* v_val_824_; lean_object* v___f_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; 
v_val_824_ = lean_ctor_get(v___x_823_, 0);
lean_inc(v_val_824_);
lean_dec_ref_known(v___x_823_, 1);
v___f_825_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__2), 2, 1);
lean_closure_set(v___f_825_, 0, v_val_824_);
v___x_826_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_825_, v_fst_752_);
v___x_827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_827_, 0, v___x_826_);
lean_ctor_set(v___x_827_, 1, v___y_798_);
v___x_828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_828_, 0, v_fst_748_);
lean_ctor_set(v___x_828_, 1, v___x_827_);
v___x_829_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_829_, 0, v_fst_744_);
lean_ctor_set(v___x_829_, 1, v___x_828_);
v___x_830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_830_, 0, v___y_799_);
lean_ctor_set(v___x_830_, 1, v___x_829_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_830_;
goto _start;
}
else
{
lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; 
lean_dec(v___x_823_);
v___x_832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_832_, 0, v_fst_752_);
lean_ctor_set(v___x_832_, 1, v___y_798_);
v___x_833_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_833_, 0, v_fst_748_);
lean_ctor_set(v___x_833_, 1, v___x_832_);
v___x_834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_834_, 0, v_fst_744_);
lean_ctor_set(v___x_834_, 1, v___x_833_);
v___x_835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_835_, 0, v___y_799_);
lean_ctor_set(v___x_835_, 1, v___x_834_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_835_;
goto _start;
}
}
else
{
lean_dec(v_tail_801_);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
}
else
{
lean_dec(v_head_800_);
if (lean_obj_tag(v_tail_801_) == 1)
{
lean_object* v_tail_837_; 
v_tail_837_ = lean_ctor_get(v_tail_801_, 1);
lean_inc(v_tail_837_);
if (lean_obj_tag(v_tail_837_) == 1)
{
lean_object* v_tail_838_; 
v_tail_838_ = lean_ctor_get(v_tail_837_, 1);
if (lean_obj_tag(v_tail_838_) == 0)
{
lean_object* v_head_839_; lean_object* v_head_840_; lean_object* v___x_841_; 
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
v_head_839_ = lean_ctor_get(v_tail_801_, 0);
lean_inc(v_head_839_);
lean_dec_ref_known(v_tail_801_, 2);
v_head_840_ = lean_ctor_get(v_tail_837_, 0);
lean_inc(v_head_840_);
lean_dec_ref_known(v_tail_837_, 2);
v___x_841_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2(v_head_738_);
if (lean_obj_tag(v___x_841_) == 0)
{
v___y_774_ = v_head_839_;
v___y_775_ = v_head_840_;
v___y_776_ = v___y_799_;
v___y_777_ = v___y_798_;
v___y_778_ = v___x_841_;
goto v___jp_773_;
}
else
{
lean_object* v_val_842_; lean_object* v___x_844_; uint8_t v_isShared_845_; uint8_t v_isSharedCheck_856_; 
v_val_842_ = lean_ctor_get(v___x_841_, 0);
v_isSharedCheck_856_ = !lean_is_exclusive(v___x_841_);
if (v_isSharedCheck_856_ == 0)
{
v___x_844_ = v___x_841_;
v_isShared_845_ = v_isSharedCheck_856_;
goto v_resetjp_843_;
}
else
{
lean_inc(v_val_842_);
lean_dec(v___x_841_);
v___x_844_ = lean_box(0);
v_isShared_845_ = v_isSharedCheck_856_;
goto v_resetjp_843_;
}
v_resetjp_843_:
{
lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_854_; 
v___x_846_ = lean_unsigned_to_nat(2u);
v___x_847_ = lean_unsigned_to_nat(0u);
v___x_848_ = lean_string_utf8_byte_size(v_val_842_);
lean_inc(v_val_842_);
v___x_849_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_849_, 0, v_val_842_);
lean_ctor_set(v___x_849_, 1, v___x_847_);
lean_ctor_set(v___x_849_, 2, v___x_848_);
v___x_850_ = l_String_Slice_Pos_nextn(v___x_849_, v___x_847_, v___x_846_);
lean_dec_ref_known(v___x_849_, 3);
v___x_851_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_851_, 0, v_val_842_);
lean_ctor_set(v___x_851_, 1, v___x_850_);
lean_ctor_set(v___x_851_, 2, v___x_848_);
v___x_852_ = l_String_Slice_toString(v___x_851_);
lean_dec_ref_known(v___x_851_, 3);
if (v_isShared_845_ == 0)
{
lean_ctor_set(v___x_844_, 0, v___x_852_);
v___x_854_ = v___x_844_;
goto v_reusejp_853_;
}
else
{
lean_object* v_reuseFailAlloc_855_; 
v_reuseFailAlloc_855_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_855_, 0, v___x_852_);
v___x_854_ = v_reuseFailAlloc_855_;
goto v_reusejp_853_;
}
v_reusejp_853_:
{
v___y_774_ = v_head_839_;
v___y_775_ = v_head_840_;
v___y_776_ = v___y_799_;
v___y_777_ = v___y_798_;
v___y_778_ = v___x_854_;
goto v___jp_773_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_837_, 2);
lean_dec_ref_known(v_tail_801_, 2);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
else
{
lean_dec(v_tail_837_);
lean_dec_ref_known(v_tail_801_, 2);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
else
{
lean_dec(v_tail_801_);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
}
else
{
lean_dec(v_head_800_);
if (lean_obj_tag(v_tail_801_) == 1)
{
lean_object* v_tail_857_; 
v_tail_857_ = lean_ctor_get(v_tail_801_, 1);
if (lean_obj_tag(v_tail_857_) == 0)
{
lean_object* v_head_858_; lean_object* v___x_860_; uint8_t v_isShared_861_; uint8_t v_isSharedCheck_871_; 
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
v_head_858_ = lean_ctor_get(v_tail_801_, 0);
v_isSharedCheck_871_ = !lean_is_exclusive(v_tail_801_);
if (v_isSharedCheck_871_ == 0)
{
lean_object* v_unused_872_; 
v_unused_872_ = lean_ctor_get(v_tail_801_, 1);
lean_dec(v_unused_872_);
v___x_860_ = v_tail_801_;
v_isShared_861_ = v_isSharedCheck_871_;
goto v_resetjp_859_;
}
else
{
lean_inc(v_head_858_);
lean_dec(v_tail_801_);
v___x_860_ = lean_box(0);
v_isShared_861_ = v_isSharedCheck_871_;
goto v_resetjp_859_;
}
v_resetjp_859_:
{
lean_object* v___f_862_; lean_object* v___x_863_; lean_object* v___x_865_; 
v___f_862_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__4), 2, 1);
lean_closure_set(v___f_862_, 0, v_head_858_);
v___x_863_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_862_, v_fst_752_);
if (v_isShared_861_ == 0)
{
lean_ctor_set_tag(v___x_860_, 0);
lean_ctor_set(v___x_860_, 1, v___y_798_);
lean_ctor_set(v___x_860_, 0, v___x_863_);
v___x_865_ = v___x_860_;
goto v_reusejp_864_;
}
else
{
lean_object* v_reuseFailAlloc_870_; 
v_reuseFailAlloc_870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_870_, 0, v___x_863_);
lean_ctor_set(v_reuseFailAlloc_870_, 1, v___y_798_);
v___x_865_ = v_reuseFailAlloc_870_;
goto v_reusejp_864_;
}
v_reusejp_864_:
{
lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; 
v___x_866_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_866_, 0, v_fst_748_);
lean_ctor_set(v___x_866_, 1, v___x_865_);
v___x_867_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_867_, 0, v_fst_744_);
lean_ctor_set(v___x_867_, 1, v___x_866_);
v___x_868_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_868_, 0, v___y_799_);
lean_ctor_set(v___x_868_, 1, v___x_867_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_868_;
goto _start;
}
}
}
else
{
lean_dec_ref_known(v_tail_801_, 2);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
else
{
lean_dec(v_tail_801_);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
}
else
{
lean_dec(v_head_800_);
if (lean_obj_tag(v_tail_801_) == 1)
{
lean_object* v_tail_873_; 
v_tail_873_ = lean_ctor_get(v_tail_801_, 1);
lean_inc(v_tail_873_);
if (lean_obj_tag(v_tail_873_) == 1)
{
lean_object* v_tail_874_; 
v_tail_874_ = lean_ctor_get(v_tail_873_, 1);
lean_inc(v_tail_874_);
if (lean_obj_tag(v_tail_874_) == 1)
{
lean_object* v_tail_875_; 
v_tail_875_ = lean_ctor_get(v_tail_874_, 1);
lean_inc(v_tail_875_);
if (lean_obj_tag(v_tail_875_) == 1)
{
lean_object* v_tail_876_; 
v_tail_876_ = lean_ctor_get(v_tail_875_, 1);
lean_inc(v_tail_876_);
if (lean_obj_tag(v_tail_876_) == 1)
{
lean_object* v_tail_877_; lean_object* v___x_879_; uint8_t v_isShared_880_; uint8_t v_isSharedCheck_915_; 
v_tail_877_ = lean_ctor_get(v_tail_876_, 1);
v_isSharedCheck_915_ = !lean_is_exclusive(v_tail_876_);
if (v_isSharedCheck_915_ == 0)
{
lean_object* v_unused_916_; 
v_unused_916_ = lean_ctor_get(v_tail_876_, 0);
lean_dec(v_unused_916_);
v___x_879_ = v_tail_876_;
v_isShared_880_ = v_isSharedCheck_915_;
goto v_resetjp_878_;
}
else
{
lean_inc(v_tail_877_);
lean_dec(v_tail_876_);
v___x_879_ = lean_box(0);
v_isShared_880_ = v_isSharedCheck_915_;
goto v_resetjp_878_;
}
v_resetjp_878_:
{
if (lean_obj_tag(v_tail_877_) == 0)
{
lean_object* v_head_881_; lean_object* v_head_882_; lean_object* v___x_884_; uint8_t v_isShared_885_; uint8_t v_isSharedCheck_913_; 
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
v_head_881_ = lean_ctor_get(v_tail_801_, 0);
lean_inc(v_head_881_);
lean_dec_ref_known(v_tail_801_, 2);
v_head_882_ = lean_ctor_get(v_tail_873_, 0);
v_isSharedCheck_913_ = !lean_is_exclusive(v_tail_873_);
if (v_isSharedCheck_913_ == 0)
{
lean_object* v_unused_914_; 
v_unused_914_ = lean_ctor_get(v_tail_873_, 1);
lean_dec(v_unused_914_);
v___x_884_ = v_tail_873_;
v_isShared_885_ = v_isSharedCheck_913_;
goto v_resetjp_883_;
}
else
{
lean_inc(v_head_882_);
lean_dec(v_tail_873_);
v___x_884_ = lean_box(0);
v_isShared_885_ = v_isSharedCheck_913_;
goto v_resetjp_883_;
}
v_resetjp_883_:
{
lean_object* v_head_886_; lean_object* v___x_888_; uint8_t v_isShared_889_; uint8_t v_isSharedCheck_911_; 
v_head_886_ = lean_ctor_get(v_tail_874_, 0);
v_isSharedCheck_911_ = !lean_is_exclusive(v_tail_874_);
if (v_isSharedCheck_911_ == 0)
{
lean_object* v_unused_912_; 
v_unused_912_ = lean_ctor_get(v_tail_874_, 1);
lean_dec(v_unused_912_);
v___x_888_ = v_tail_874_;
v_isShared_889_ = v_isSharedCheck_911_;
goto v_resetjp_887_;
}
else
{
lean_inc(v_head_886_);
lean_dec(v_tail_874_);
v___x_888_ = lean_box(0);
v_isShared_889_ = v_isSharedCheck_911_;
goto v_resetjp_887_;
}
v_resetjp_887_:
{
lean_object* v_head_890_; lean_object* v___x_892_; uint8_t v_isShared_893_; uint8_t v_isSharedCheck_909_; 
v_head_890_ = lean_ctor_get(v_tail_875_, 0);
v_isSharedCheck_909_ = !lean_is_exclusive(v_tail_875_);
if (v_isSharedCheck_909_ == 0)
{
lean_object* v_unused_910_; 
v_unused_910_ = lean_ctor_get(v_tail_875_, 1);
lean_dec(v_unused_910_);
v___x_892_ = v_tail_875_;
v_isShared_893_ = v_isSharedCheck_909_;
goto v_resetjp_891_;
}
else
{
lean_inc(v_head_890_);
lean_dec(v_tail_875_);
v___x_892_ = lean_box(0);
v_isShared_893_ = v_isSharedCheck_909_;
goto v_resetjp_891_;
}
v_resetjp_891_:
{
lean_object* v___f_894_; lean_object* v___x_895_; lean_object* v___x_897_; 
v___f_894_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___boxed), 6, 5);
lean_closure_set(v___f_894_, 0, v_head_890_);
lean_closure_set(v___f_894_, 1, v_head_886_);
lean_closure_set(v___f_894_, 2, v_head_882_);
lean_closure_set(v___f_894_, 3, v_head_881_);
lean_closure_set(v___f_894_, 4, v_tail_877_);
v___x_895_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_894_, v_fst_752_);
if (v_isShared_880_ == 0)
{
lean_ctor_set_tag(v___x_879_, 0);
lean_ctor_set(v___x_879_, 1, v___y_798_);
lean_ctor_set(v___x_879_, 0, v___x_895_);
v___x_897_ = v___x_879_;
goto v_reusejp_896_;
}
else
{
lean_object* v_reuseFailAlloc_908_; 
v_reuseFailAlloc_908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_908_, 0, v___x_895_);
lean_ctor_set(v_reuseFailAlloc_908_, 1, v___y_798_);
v___x_897_ = v_reuseFailAlloc_908_;
goto v_reusejp_896_;
}
v_reusejp_896_:
{
lean_object* v___x_899_; 
if (v_isShared_893_ == 0)
{
lean_ctor_set_tag(v___x_892_, 0);
lean_ctor_set(v___x_892_, 1, v___x_897_);
lean_ctor_set(v___x_892_, 0, v_fst_748_);
v___x_899_ = v___x_892_;
goto v_reusejp_898_;
}
else
{
lean_object* v_reuseFailAlloc_907_; 
v_reuseFailAlloc_907_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_907_, 0, v_fst_748_);
lean_ctor_set(v_reuseFailAlloc_907_, 1, v___x_897_);
v___x_899_ = v_reuseFailAlloc_907_;
goto v_reusejp_898_;
}
v_reusejp_898_:
{
lean_object* v___x_901_; 
if (v_isShared_889_ == 0)
{
lean_ctor_set_tag(v___x_888_, 0);
lean_ctor_set(v___x_888_, 1, v___x_899_);
lean_ctor_set(v___x_888_, 0, v_fst_744_);
v___x_901_ = v___x_888_;
goto v_reusejp_900_;
}
else
{
lean_object* v_reuseFailAlloc_906_; 
v_reuseFailAlloc_906_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_906_, 0, v_fst_744_);
lean_ctor_set(v_reuseFailAlloc_906_, 1, v___x_899_);
v___x_901_ = v_reuseFailAlloc_906_;
goto v_reusejp_900_;
}
v_reusejp_900_:
{
lean_object* v___x_903_; 
if (v_isShared_885_ == 0)
{
lean_ctor_set_tag(v___x_884_, 0);
lean_ctor_set(v___x_884_, 1, v___x_901_);
lean_ctor_set(v___x_884_, 0, v___y_799_);
v___x_903_ = v___x_884_;
goto v_reusejp_902_;
}
else
{
lean_object* v_reuseFailAlloc_905_; 
v_reuseFailAlloc_905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_905_, 0, v___y_799_);
lean_ctor_set(v_reuseFailAlloc_905_, 1, v___x_901_);
v___x_903_ = v_reuseFailAlloc_905_;
goto v_reusejp_902_;
}
v_reusejp_902_:
{
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_903_;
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
lean_del_object(v___x_879_);
lean_dec(v_tail_877_);
lean_dec_ref_known(v_tail_875_, 2);
lean_dec_ref_known(v_tail_874_, 2);
lean_dec_ref_known(v_tail_873_, 2);
lean_dec_ref_known(v_tail_801_, 2);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
}
else
{
lean_dec_ref_known(v_tail_875_, 2);
lean_dec(v_tail_876_);
lean_dec_ref_known(v_tail_874_, 2);
lean_dec_ref_known(v_tail_873_, 2);
lean_dec_ref_known(v_tail_801_, 2);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
else
{
lean_dec_ref_known(v_tail_874_, 2);
lean_dec(v_tail_875_);
lean_dec_ref_known(v_tail_873_, 2);
lean_dec_ref_known(v_tail_801_, 2);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
else
{
lean_dec(v_tail_874_);
lean_dec_ref_known(v_tail_873_, 2);
lean_dec_ref_known(v_tail_801_, 2);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
else
{
lean_dec(v_tail_873_);
lean_dec_ref_known(v_tail_801_, 2);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
else
{
lean_dec(v_tail_801_);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
}
else
{
lean_dec(v_head_800_);
if (lean_obj_tag(v_tail_801_) == 1)
{
lean_object* v_tail_917_; 
v_tail_917_ = lean_ctor_get(v_tail_801_, 1);
lean_inc(v_tail_917_);
if (lean_obj_tag(v_tail_917_) == 1)
{
lean_object* v_tail_918_; 
v_tail_918_ = lean_ctor_get(v_tail_917_, 1);
lean_inc(v_tail_918_);
if (lean_obj_tag(v_tail_918_) == 1)
{
lean_object* v_tail_919_; 
v_tail_919_ = lean_ctor_get(v_tail_918_, 1);
lean_inc(v_tail_919_);
if (lean_obj_tag(v_tail_919_) == 1)
{
lean_object* v_head_920_; lean_object* v___x_922_; uint8_t v_isShared_923_; uint8_t v_isSharedCheck_957_; 
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
v_head_920_ = lean_ctor_get(v_tail_801_, 0);
v_isSharedCheck_957_ = !lean_is_exclusive(v_tail_801_);
if (v_isSharedCheck_957_ == 0)
{
lean_object* v_unused_958_; 
v_unused_958_ = lean_ctor_get(v_tail_801_, 1);
lean_dec(v_unused_958_);
v___x_922_ = v_tail_801_;
v_isShared_923_ = v_isSharedCheck_957_;
goto v_resetjp_921_;
}
else
{
lean_inc(v_head_920_);
lean_dec(v_tail_801_);
v___x_922_ = lean_box(0);
v_isShared_923_ = v_isSharedCheck_957_;
goto v_resetjp_921_;
}
v_resetjp_921_:
{
lean_object* v_head_924_; lean_object* v___x_926_; uint8_t v_isShared_927_; uint8_t v_isSharedCheck_955_; 
v_head_924_ = lean_ctor_get(v_tail_917_, 0);
v_isSharedCheck_955_ = !lean_is_exclusive(v_tail_917_);
if (v_isSharedCheck_955_ == 0)
{
lean_object* v_unused_956_; 
v_unused_956_ = lean_ctor_get(v_tail_917_, 1);
lean_dec(v_unused_956_);
v___x_926_ = v_tail_917_;
v_isShared_927_ = v_isSharedCheck_955_;
goto v_resetjp_925_;
}
else
{
lean_inc(v_head_924_);
lean_dec(v_tail_917_);
v___x_926_ = lean_box(0);
v_isShared_927_ = v_isSharedCheck_955_;
goto v_resetjp_925_;
}
v_resetjp_925_:
{
lean_object* v_head_928_; lean_object* v___x_930_; uint8_t v_isShared_931_; uint8_t v_isSharedCheck_953_; 
v_head_928_ = lean_ctor_get(v_tail_918_, 0);
v_isSharedCheck_953_ = !lean_is_exclusive(v_tail_918_);
if (v_isSharedCheck_953_ == 0)
{
lean_object* v_unused_954_; 
v_unused_954_ = lean_ctor_get(v_tail_918_, 1);
lean_dec(v_unused_954_);
v___x_930_ = v_tail_918_;
v_isShared_931_ = v_isSharedCheck_953_;
goto v_resetjp_929_;
}
else
{
lean_inc(v_head_928_);
lean_dec(v_tail_918_);
v___x_930_ = lean_box(0);
v_isShared_931_ = v_isSharedCheck_953_;
goto v_resetjp_929_;
}
v_resetjp_929_:
{
lean_object* v_tail_932_; lean_object* v___x_934_; uint8_t v_isShared_935_; uint8_t v_isSharedCheck_951_; 
v_tail_932_ = lean_ctor_get(v_tail_919_, 1);
v_isSharedCheck_951_ = !lean_is_exclusive(v_tail_919_);
if (v_isSharedCheck_951_ == 0)
{
lean_object* v_unused_952_; 
v_unused_952_ = lean_ctor_get(v_tail_919_, 0);
lean_dec(v_unused_952_);
v___x_934_ = v_tail_919_;
v_isShared_935_ = v_isSharedCheck_951_;
goto v_resetjp_933_;
}
else
{
lean_inc(v_tail_932_);
lean_dec(v_tail_919_);
v___x_934_ = lean_box(0);
v_isShared_935_ = v_isSharedCheck_951_;
goto v_resetjp_933_;
}
v_resetjp_933_:
{
lean_object* v___f_936_; lean_object* v___x_937_; lean_object* v___x_939_; 
v___f_936_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__6), 5, 4);
lean_closure_set(v___f_936_, 0, v_tail_932_);
lean_closure_set(v___f_936_, 1, v_head_928_);
lean_closure_set(v___f_936_, 2, v_head_924_);
lean_closure_set(v___f_936_, 3, v_head_920_);
v___x_937_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_936_, v_fst_752_);
if (v_isShared_935_ == 0)
{
lean_ctor_set_tag(v___x_934_, 0);
lean_ctor_set(v___x_934_, 1, v___y_798_);
lean_ctor_set(v___x_934_, 0, v___x_937_);
v___x_939_ = v___x_934_;
goto v_reusejp_938_;
}
else
{
lean_object* v_reuseFailAlloc_950_; 
v_reuseFailAlloc_950_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_950_, 0, v___x_937_);
lean_ctor_set(v_reuseFailAlloc_950_, 1, v___y_798_);
v___x_939_ = v_reuseFailAlloc_950_;
goto v_reusejp_938_;
}
v_reusejp_938_:
{
lean_object* v___x_941_; 
if (v_isShared_931_ == 0)
{
lean_ctor_set_tag(v___x_930_, 0);
lean_ctor_set(v___x_930_, 1, v___x_939_);
lean_ctor_set(v___x_930_, 0, v_fst_748_);
v___x_941_ = v___x_930_;
goto v_reusejp_940_;
}
else
{
lean_object* v_reuseFailAlloc_949_; 
v_reuseFailAlloc_949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_949_, 0, v_fst_748_);
lean_ctor_set(v_reuseFailAlloc_949_, 1, v___x_939_);
v___x_941_ = v_reuseFailAlloc_949_;
goto v_reusejp_940_;
}
v_reusejp_940_:
{
lean_object* v___x_943_; 
if (v_isShared_927_ == 0)
{
lean_ctor_set_tag(v___x_926_, 0);
lean_ctor_set(v___x_926_, 1, v___x_941_);
lean_ctor_set(v___x_926_, 0, v_fst_744_);
v___x_943_ = v___x_926_;
goto v_reusejp_942_;
}
else
{
lean_object* v_reuseFailAlloc_948_; 
v_reuseFailAlloc_948_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_948_, 0, v_fst_744_);
lean_ctor_set(v_reuseFailAlloc_948_, 1, v___x_941_);
v___x_943_ = v_reuseFailAlloc_948_;
goto v_reusejp_942_;
}
v_reusejp_942_:
{
lean_object* v___x_945_; 
if (v_isShared_923_ == 0)
{
lean_ctor_set_tag(v___x_922_, 0);
lean_ctor_set(v___x_922_, 1, v___x_943_);
lean_ctor_set(v___x_922_, 0, v___y_799_);
v___x_945_ = v___x_922_;
goto v_reusejp_944_;
}
else
{
lean_object* v_reuseFailAlloc_947_; 
v_reuseFailAlloc_947_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_947_, 0, v___y_799_);
lean_ctor_set(v_reuseFailAlloc_947_, 1, v___x_943_);
v___x_945_ = v_reuseFailAlloc_947_;
goto v_reusejp_944_;
}
v_reusejp_944_:
{
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_945_;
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
lean_dec_ref_known(v_tail_918_, 2);
lean_dec(v_tail_919_);
lean_dec_ref_known(v_tail_917_, 2);
lean_dec_ref_known(v_tail_801_, 2);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
else
{
lean_dec(v_tail_918_);
lean_dec_ref_known(v_tail_917_, 2);
lean_dec_ref_known(v_tail_801_, 2);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
else
{
lean_dec(v_tail_917_);
lean_dec_ref_known(v_tail_801_, 2);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
else
{
lean_dec(v_tail_801_);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
}
else
{
lean_dec(v_head_800_);
if (lean_obj_tag(v_tail_801_) == 0)
{
lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; 
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
v___x_959_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_795_, v_fst_752_);
v___x_960_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_960_, 0, v___x_959_);
lean_ctor_set(v___x_960_, 1, v___y_798_);
v___x_961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_961_, 0, v_fst_748_);
lean_ctor_set(v___x_961_, 1, v___x_960_);
v___x_962_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_962_, 0, v_fst_744_);
lean_ctor_set(v___x_962_, 1, v___x_961_);
v___x_963_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_963_, 0, v___y_799_);
lean_ctor_set(v___x_963_, 1, v___x_962_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_963_;
goto _start;
}
else
{
lean_dec(v_tail_801_);
lean_dec_ref(v___f_795_);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
}
else
{
lean_dec(v___x_796_);
lean_dec_ref(v___f_795_);
v___y_758_ = v___y_799_;
v___y_759_ = v___y_798_;
goto v___jp_757_;
}
}
v___jp_965_:
{
if (lean_obj_tag(v___x_796_) == 1)
{
lean_object* v_head_968_; lean_object* v_tail_969_; lean_object* v___x_970_; uint8_t v___x_971_; 
v_head_968_ = lean_ctor_get(v___x_796_, 0);
lean_inc(v_head_968_);
v_tail_969_ = lean_ctor_get(v___x_796_, 1);
lean_inc(v_tail_969_);
v___x_970_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8));
v___x_971_ = lean_string_dec_eq(v_head_968_, v___x_970_);
if (v___x_971_ == 0)
{
lean_object* v___x_972_; uint8_t v___x_973_; 
v___x_972_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__9));
v___x_973_ = lean_string_dec_eq(v_head_968_, v___x_972_);
if (v___x_973_ == 0)
{
lean_object* v___x_974_; uint8_t v___x_975_; 
v___x_974_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__10));
v___x_975_ = lean_string_dec_eq(v_head_968_, v___x_974_);
if (v___x_975_ == 0)
{
lean_object* v___x_976_; uint8_t v___x_977_; 
v___x_976_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__11));
v___x_977_ = lean_string_dec_eq(v_head_968_, v___x_976_);
lean_dec(v_head_968_);
if (v___x_977_ == 0)
{
lean_dec(v_tail_969_);
v___y_798_ = v_last_967_;
v___y_799_ = v_out_966_;
goto v___jp_797_;
}
else
{
if (lean_obj_tag(v_tail_969_) == 0)
{
lean_dec_ref_known(v___x_796_, 2);
lean_dec_ref(v___f_795_);
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
if (lean_obj_tag(v_fst_752_) == 0)
{
lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; 
v___x_978_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_978_, 0, v_fst_752_);
lean_ctor_set(v___x_978_, 1, v_last_967_);
v___x_979_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_979_, 0, v_fst_748_);
lean_ctor_set(v___x_979_, 1, v___x_978_);
v___x_980_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_980_, 0, v_fst_744_);
lean_ctor_set(v___x_980_, 1, v___x_979_);
v___x_981_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_981_, 0, v_out_966_);
lean_ctor_set(v___x_981_, 1, v___x_980_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_981_;
goto _start;
}
else
{
lean_object* v_head_983_; 
v_head_983_ = lean_ctor_get(v_fst_752_, 0);
if (lean_obj_tag(v_head_983_) == 1)
{
lean_object* v_tail_984_; lean_object* v___x_986_; uint8_t v_isShared_987_; uint8_t v_isSharedCheck_995_; 
lean_inc_ref(v_head_983_);
lean_dec(v_last_967_);
v_tail_984_ = lean_ctor_get(v_fst_752_, 1);
v_isSharedCheck_995_ = !lean_is_exclusive(v_fst_752_);
if (v_isSharedCheck_995_ == 0)
{
lean_object* v_unused_996_; 
v_unused_996_ = lean_ctor_get(v_fst_752_, 0);
lean_dec(v_unused_996_);
v___x_986_ = v_fst_752_;
v_isShared_987_ = v_isSharedCheck_995_;
goto v_resetjp_985_;
}
else
{
lean_inc(v_tail_984_);
lean_dec(v_fst_752_);
v___x_986_ = lean_box(0);
v_isShared_987_ = v_isSharedCheck_995_;
goto v_resetjp_985_;
}
v_resetjp_985_:
{
lean_object* v___x_989_; 
if (v_isShared_987_ == 0)
{
lean_ctor_set_tag(v___x_986_, 0);
lean_ctor_set(v___x_986_, 1, v_head_983_);
lean_ctor_set(v___x_986_, 0, v_tail_984_);
v___x_989_ = v___x_986_;
goto v_reusejp_988_;
}
else
{
lean_object* v_reuseFailAlloc_994_; 
v_reuseFailAlloc_994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_994_, 0, v_tail_984_);
lean_ctor_set(v_reuseFailAlloc_994_, 1, v_head_983_);
v___x_989_ = v_reuseFailAlloc_994_;
goto v_reusejp_988_;
}
v_reusejp_988_:
{
lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; 
v___x_990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_990_, 0, v_fst_748_);
lean_ctor_set(v___x_990_, 1, v___x_989_);
v___x_991_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_991_, 0, v_fst_744_);
lean_ctor_set(v___x_991_, 1, v___x_990_);
v___x_992_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_992_, 0, v_out_966_);
lean_ctor_set(v___x_992_, 1, v___x_991_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_992_;
goto _start;
}
}
}
else
{
lean_object* v_tail_997_; lean_object* v___x_999_; uint8_t v_isShared_1000_; uint8_t v_isSharedCheck_1008_; 
v_tail_997_ = lean_ctor_get(v_fst_752_, 1);
v_isSharedCheck_1008_ = !lean_is_exclusive(v_fst_752_);
if (v_isSharedCheck_1008_ == 0)
{
lean_object* v_unused_1009_; 
v_unused_1009_ = lean_ctor_get(v_fst_752_, 0);
lean_dec(v_unused_1009_);
v___x_999_ = v_fst_752_;
v_isShared_1000_ = v_isSharedCheck_1008_;
goto v_resetjp_998_;
}
else
{
lean_inc(v_tail_997_);
lean_dec(v_fst_752_);
v___x_999_ = lean_box(0);
v_isShared_1000_ = v_isSharedCheck_1008_;
goto v_resetjp_998_;
}
v_resetjp_998_:
{
lean_object* v___x_1002_; 
if (v_isShared_1000_ == 0)
{
lean_ctor_set_tag(v___x_999_, 0);
lean_ctor_set(v___x_999_, 1, v_last_967_);
lean_ctor_set(v___x_999_, 0, v_tail_997_);
v___x_1002_ = v___x_999_;
goto v_reusejp_1001_;
}
else
{
lean_object* v_reuseFailAlloc_1007_; 
v_reuseFailAlloc_1007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1007_, 0, v_tail_997_);
lean_ctor_set(v_reuseFailAlloc_1007_, 1, v_last_967_);
v___x_1002_ = v_reuseFailAlloc_1007_;
goto v_reusejp_1001_;
}
v_reusejp_1001_:
{
lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; 
v___x_1003_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1003_, 0, v_fst_748_);
lean_ctor_set(v___x_1003_, 1, v___x_1002_);
v___x_1004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1004_, 0, v_fst_744_);
lean_ctor_set(v___x_1004_, 1, v___x_1003_);
v___x_1005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1005_, 0, v_out_966_);
lean_ctor_set(v___x_1005_, 1, v___x_1004_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_1005_;
goto _start;
}
}
}
}
}
else
{
lean_dec(v_tail_969_);
v___y_798_ = v_last_967_;
v___y_799_ = v_out_966_;
goto v___jp_797_;
}
}
}
else
{
lean_dec(v_head_968_);
if (lean_obj_tag(v_tail_969_) == 0)
{
lean_object* v___x_1011_; uint8_t v_isShared_1012_; uint8_t v_isSharedCheck_1021_; 
lean_dec_ref(v___f_795_);
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
v_isSharedCheck_1021_ = !lean_is_exclusive(v___x_796_);
if (v_isSharedCheck_1021_ == 0)
{
lean_object* v_unused_1022_; lean_object* v_unused_1023_; 
v_unused_1022_ = lean_ctor_get(v___x_796_, 1);
lean_dec(v_unused_1022_);
v_unused_1023_ = lean_ctor_get(v___x_796_, 0);
lean_dec(v_unused_1023_);
v___x_1011_ = v___x_796_;
v_isShared_1012_ = v_isSharedCheck_1021_;
goto v_resetjp_1010_;
}
else
{
lean_dec(v___x_796_);
v___x_1011_ = lean_box(0);
v_isShared_1012_ = v_isSharedCheck_1021_;
goto v_resetjp_1010_;
}
v_resetjp_1010_:
{
lean_object* v___x_1014_; 
if (v_isShared_1012_ == 0)
{
lean_ctor_set(v___x_1011_, 1, v_fst_752_);
lean_ctor_set(v___x_1011_, 0, v_fst_748_);
v___x_1014_ = v___x_1011_;
goto v_reusejp_1013_;
}
else
{
lean_object* v_reuseFailAlloc_1020_; 
v_reuseFailAlloc_1020_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1020_, 0, v_fst_748_);
lean_ctor_set(v_reuseFailAlloc_1020_, 1, v_fst_752_);
v___x_1014_ = v_reuseFailAlloc_1020_;
goto v_reusejp_1013_;
}
v_reusejp_1013_:
{
lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; 
v___x_1015_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1015_, 0, v___x_1014_);
lean_ctor_set(v___x_1015_, 1, v_last_967_);
v___x_1016_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1016_, 0, v_pending_793_);
lean_ctor_set(v___x_1016_, 1, v___x_1015_);
v___x_1017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1017_, 0, v_fst_744_);
lean_ctor_set(v___x_1017_, 1, v___x_1016_);
v___x_1018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1018_, 0, v_out_966_);
lean_ctor_set(v___x_1018_, 1, v___x_1017_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_1018_;
goto _start;
}
}
}
else
{
lean_dec(v_tail_969_);
v___y_798_ = v_last_967_;
v___y_799_ = v_out_966_;
goto v___jp_797_;
}
}
}
else
{
lean_dec(v_head_968_);
if (lean_obj_tag(v_tail_969_) == 1)
{
lean_object* v_tail_1024_; 
v_tail_1024_ = lean_ctor_get(v_tail_969_, 1);
lean_inc(v_tail_1024_);
if (lean_obj_tag(v_tail_1024_) == 0)
{
lean_object* v_head_1025_; lean_object* v___x_1027_; uint8_t v_isShared_1028_; uint8_t v_isSharedCheck_1039_; 
lean_dec_ref_known(v___x_796_, 2);
lean_dec_ref(v___f_795_);
lean_del_object(v___x_755_);
lean_del_object(v___x_750_);
lean_dec(v_fst_748_);
lean_del_object(v___x_746_);
lean_del_object(v___x_742_);
v_head_1025_ = lean_ctor_get(v_tail_969_, 0);
v_isSharedCheck_1039_ = !lean_is_exclusive(v_tail_969_);
if (v_isSharedCheck_1039_ == 0)
{
lean_object* v_unused_1040_; 
v_unused_1040_ = lean_ctor_get(v_tail_969_, 1);
lean_dec(v_unused_1040_);
v___x_1027_ = v_tail_969_;
v_isShared_1028_ = v_isSharedCheck_1039_;
goto v_resetjp_1026_;
}
else
{
lean_inc(v_head_1025_);
lean_dec(v_tail_969_);
v___x_1027_ = lean_box(0);
v_isShared_1028_ = v_isSharedCheck_1039_;
goto v_resetjp_1026_;
}
v_resetjp_1026_:
{
lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1033_; 
lean_inc(v_head_738_);
v___x_1029_ = lp_honk_x2dproof_Honk_Verify_posOf(v_head_738_);
lean_inc(v_fst_744_);
v___x_1030_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v___x_1030_, 0, v_fst_744_);
lean_ctor_set(v___x_1030_, 1, v_head_1025_);
lean_ctor_set(v___x_1030_, 2, v___x_1029_);
lean_ctor_set(v___x_1030_, 3, v_stack_794_);
lean_ctor_set(v___x_1030_, 4, v_pending_793_);
lean_ctor_set(v___x_1030_, 5, v_tail_1024_);
lean_ctor_set(v___x_1030_, 6, v_stack_794_);
lean_ctor_set(v___x_1030_, 7, v_stack_794_);
lean_ctor_set(v___x_1030_, 8, v_stack_794_);
lean_ctor_set(v___x_1030_, 9, v_stack_794_);
lean_ctor_set(v___x_1030_, 10, v_tail_1024_);
lean_ctor_set(v___x_1030_, 11, v_tail_1024_);
lean_ctor_set(v___x_1030_, 12, v_pending_793_);
lean_ctor_set(v___x_1030_, 13, v_stack_794_);
lean_ctor_set(v___x_1030_, 14, v_tail_1024_);
lean_ctor_set_uint8(v___x_1030_, sizeof(void*)*15, v___x_971_);
v___x_1031_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1031_, 0, v___x_1030_);
if (v_isShared_1028_ == 0)
{
lean_ctor_set_tag(v___x_1027_, 0);
lean_ctor_set(v___x_1027_, 1, v_last_967_);
lean_ctor_set(v___x_1027_, 0, v_fst_752_);
v___x_1033_ = v___x_1027_;
goto v_reusejp_1032_;
}
else
{
lean_object* v_reuseFailAlloc_1038_; 
v_reuseFailAlloc_1038_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1038_, 0, v_fst_752_);
lean_ctor_set(v_reuseFailAlloc_1038_, 1, v_last_967_);
v___x_1033_ = v_reuseFailAlloc_1038_;
goto v_reusejp_1032_;
}
v_reusejp_1032_:
{
lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; 
v___x_1034_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1034_, 0, v___x_1031_);
lean_ctor_set(v___x_1034_, 1, v___x_1033_);
v___x_1035_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1035_, 0, v_fst_744_);
lean_ctor_set(v___x_1035_, 1, v___x_1034_);
v___x_1036_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1036_, 0, v_out_966_);
lean_ctor_set(v___x_1036_, 1, v___x_1035_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_1036_;
goto _start;
}
}
}
else
{
lean_dec_ref_known(v_tail_969_, 2);
lean_dec(v_tail_1024_);
v___y_798_ = v_last_967_;
v___y_799_ = v_out_966_;
goto v___jp_797_;
}
}
else
{
lean_dec(v_tail_969_);
v___y_798_ = v_last_967_;
v___y_799_ = v_out_966_;
goto v___jp_797_;
}
}
}
else
{
lean_dec(v_head_968_);
if (lean_obj_tag(v_tail_969_) == 1)
{
lean_object* v_tail_1041_; lean_object* v___x_1043_; uint8_t v_isShared_1044_; uint8_t v_isSharedCheck_1054_; 
lean_dec_ref_known(v___x_796_, 2);
lean_dec_ref(v___f_795_);
lean_del_object(v___x_755_);
lean_dec(v_fst_752_);
lean_del_object(v___x_750_);
lean_del_object(v___x_746_);
lean_dec(v_fst_744_);
lean_del_object(v___x_742_);
v_tail_1041_ = lean_ctor_get(v_tail_969_, 1);
v_isSharedCheck_1054_ = !lean_is_exclusive(v_tail_969_);
if (v_isSharedCheck_1054_ == 0)
{
lean_object* v_unused_1055_; 
v_unused_1055_ = lean_ctor_get(v_tail_969_, 0);
lean_dec(v_unused_1055_);
v___x_1043_ = v_tail_969_;
v_isShared_1044_ = v_isSharedCheck_1054_;
goto v_resetjp_1042_;
}
else
{
lean_inc(v_tail_1041_);
lean_dec(v_tail_969_);
v___x_1043_ = lean_box(0);
v_isShared_1044_ = v_isSharedCheck_1054_;
goto v_resetjp_1042_;
}
v_resetjp_1042_:
{
lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1048_; 
v___x_1045_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__12));
v___x_1046_ = l_String_intercalate(v___x_1045_, v_tail_1041_);
if (v_isShared_1044_ == 0)
{
lean_ctor_set_tag(v___x_1043_, 0);
lean_ctor_set(v___x_1043_, 1, v_last_967_);
lean_ctor_set(v___x_1043_, 0, v_stack_794_);
v___x_1048_ = v___x_1043_;
goto v_reusejp_1047_;
}
else
{
lean_object* v_reuseFailAlloc_1053_; 
v_reuseFailAlloc_1053_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1053_, 0, v_stack_794_);
lean_ctor_set(v_reuseFailAlloc_1053_, 1, v_last_967_);
v___x_1048_ = v_reuseFailAlloc_1053_;
goto v_reusejp_1047_;
}
v_reusejp_1047_:
{
lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; 
v___x_1049_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1049_, 0, v_fst_748_);
lean_ctor_set(v___x_1049_, 1, v___x_1048_);
v___x_1050_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1050_, 0, v___x_1046_);
lean_ctor_set(v___x_1050_, 1, v___x_1049_);
v___x_1051_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1051_, 0, v_out_966_);
lean_ctor_set(v___x_1051_, 1, v___x_1050_);
v_as_x27_733_ = v_tail_739_;
v_b_734_ = v___x_1051_;
goto _start;
}
}
}
else
{
lean_dec(v_tail_969_);
v___y_798_ = v_last_967_;
v___y_799_ = v_out_966_;
goto v___jp_797_;
}
}
}
else
{
v___y_798_ = v_last_967_;
v___y_799_ = v_out_966_;
goto v___jp_797_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___boxed(lean_object* v_as_x27_1436_, lean_object* v_b_1437_){
_start:
{
lean_object* v_res_1438_; 
v_res_1438_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg(v_as_x27_1436_, v_b_1437_);
lean_dec(v_as_x27_1436_);
return v_res_1438_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf(lean_object* v_ls_1451_){
_start:
{
lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v_snd_1454_; lean_object* v_snd_1455_; lean_object* v_snd_1456_; lean_object* v_snd_1457_; lean_object* v___x_1459_; uint8_t v_isShared_1460_; uint8_t v_isSharedCheck_1469_; 
v___x_1452_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_sitesOf___closed__3));
v___x_1453_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg(v_ls_1451_, v___x_1452_);
v_snd_1454_ = lean_ctor_get(v___x_1453_, 1);
lean_inc(v_snd_1454_);
v_snd_1455_ = lean_ctor_get(v_snd_1454_, 1);
lean_inc(v_snd_1455_);
lean_dec(v_snd_1454_);
v_snd_1456_ = lean_ctor_get(v_snd_1455_, 1);
lean_inc(v_snd_1456_);
lean_dec(v_snd_1455_);
v_snd_1457_ = lean_ctor_get(v_snd_1456_, 1);
v_isSharedCheck_1469_ = !lean_is_exclusive(v_snd_1456_);
if (v_isSharedCheck_1469_ == 0)
{
lean_object* v_unused_1470_; 
v_unused_1470_ = lean_ctor_get(v_snd_1456_, 0);
lean_dec(v_unused_1470_);
v___x_1459_ = v_snd_1456_;
v_isShared_1460_ = v_isSharedCheck_1469_;
goto v_resetjp_1458_;
}
else
{
lean_inc(v_snd_1457_);
lean_dec(v_snd_1456_);
v___x_1459_ = lean_box(0);
v_isShared_1460_ = v_isSharedCheck_1469_;
goto v_resetjp_1458_;
}
v_resetjp_1458_:
{
if (lean_obj_tag(v_snd_1457_) == 1)
{
lean_object* v_fst_1461_; lean_object* v_val_1462_; lean_object* v___x_1464_; 
v_fst_1461_ = lean_ctor_get(v___x_1453_, 0);
lean_inc(v_fst_1461_);
lean_dec_ref(v___x_1453_);
v_val_1462_ = lean_ctor_get(v_snd_1457_, 0);
lean_inc(v_val_1462_);
lean_dec_ref_known(v_snd_1457_, 1);
if (v_isShared_1460_ == 0)
{
lean_ctor_set_tag(v___x_1459_, 1);
lean_ctor_set(v___x_1459_, 1, v_fst_1461_);
lean_ctor_set(v___x_1459_, 0, v_val_1462_);
v___x_1464_ = v___x_1459_;
goto v_reusejp_1463_;
}
else
{
lean_object* v_reuseFailAlloc_1466_; 
v_reuseFailAlloc_1466_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1466_, 0, v_val_1462_);
lean_ctor_set(v_reuseFailAlloc_1466_, 1, v_fst_1461_);
v___x_1464_ = v_reuseFailAlloc_1466_;
goto v_reusejp_1463_;
}
v_reusejp_1463_:
{
lean_object* v___x_1465_; 
v___x_1465_ = l_List_reverse___redArg(v___x_1464_);
return v___x_1465_;
}
}
else
{
lean_object* v_fst_1467_; lean_object* v___x_1468_; 
lean_del_object(v___x_1459_);
lean_dec(v_snd_1457_);
v_fst_1467_ = lean_ctor_get(v___x_1453_, 0);
lean_inc(v_fst_1467_);
lean_dec_ref(v___x_1453_);
v___x_1468_ = l_List_reverse___redArg(v_fst_1467_);
return v___x_1468_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___boxed(lean_object* v_ls_1471_){
_start:
{
lean_object* v_res_1472_; 
v_res_1472_ = lp_honk_x2dproof_Honk_Verify_sitesOf(v_ls_1471_);
lean_dec(v_ls_1471_);
return v_res_1472_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3(lean_object* v_as_1473_, lean_object* v_as_x27_1474_, lean_object* v_b_1475_, lean_object* v_a_1476_){
_start:
{
lean_object* v___x_1477_; 
v___x_1477_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg(v_as_x27_1474_, v_b_1475_);
return v___x_1477_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___boxed(lean_object* v_as_1478_, lean_object* v_as_x27_1479_, lean_object* v_b_1480_, lean_object* v_a_1481_){
_start:
{
lean_object* v_res_1482_; 
v_res_1482_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3(v_as_1478_, v_as_x27_1479_, v_b_1480_, v_a_1481_);
lean_dec(v_as_x27_1479_);
lean_dec(v_as_1478_);
return v_res_1482_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_lockCovers(lean_object* v_l_1485_, lean_object* v_x_1486_){
_start:
{
uint8_t v___x_1487_; 
v___x_1487_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v_l_1485_, v_x_1486_);
if (v___x_1487_ == 0)
{
lean_object* v___x_1488_; lean_object* v___x_1489_; uint8_t v___x_1490_; 
v___x_1488_ = l_List_getLast_x3f___redArg(v_l_1485_);
v___x_1489_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_lockCovers___closed__0));
v___x_1490_ = lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_retOk_spec__1(v___x_1488_, v___x_1489_);
lean_dec(v___x_1488_);
if (v___x_1490_ == 0)
{
lean_dec(v_l_1485_);
return v___x_1490_;
}
else
{
lean_object* v___x_1491_; lean_object* v___x_1492_; lean_object* v___x_1493_; uint8_t v___x_1494_; 
v___x_1491_ = lean_array_mk(v_l_1485_);
v___x_1492_ = lean_array_pop(v___x_1491_);
v___x_1493_ = lean_array_to_list(v___x_1492_);
v___x_1494_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v___x_1493_, v_x_1486_);
lean_dec(v___x_1493_);
return v___x_1494_;
}
}
else
{
lean_dec(v_l_1485_);
return v___x_1487_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_lockCovers___boxed(lean_object* v_l_1495_, lean_object* v_x_1496_){
_start:
{
uint8_t v_res_1497_; lean_object* v_r_1498_; 
v_res_1497_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_l_1495_, v_x_1496_);
lean_dec(v_x_1496_);
v_r_1498_ = lean_box(v_res_1497_);
return v_r_1498_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1(lean_object* v_fst_1502_, uint8_t v___x_1503_, lean_object* v_snd_1504_, lean_object* v_snd_1505_, lean_object* v_x_1506_){
_start:
{
if (lean_obj_tag(v_x_1506_) == 0)
{
uint8_t v___x_1507_; 
lean_dec(v_snd_1505_);
lean_dec(v_snd_1504_);
v___x_1507_ = 0;
return v___x_1507_;
}
else
{
lean_object* v_head_1508_; lean_object* v_tail_1509_; uint8_t v___y_1511_; lean_object* v_fst_1513_; lean_object* v_snd_1514_; uint8_t v___x_1515_; 
v_head_1508_ = lean_ctor_get(v_x_1506_, 0);
lean_inc(v_head_1508_);
v_tail_1509_ = lean_ctor_get(v_x_1506_, 1);
lean_inc(v_tail_1509_);
lean_dec_ref_known(v_x_1506_, 2);
v_fst_1513_ = lean_ctor_get(v_head_1508_, 0);
lean_inc(v_fst_1513_);
v_snd_1514_ = lean_ctor_get(v_head_1508_, 1);
lean_inc(v_snd_1514_);
lean_dec(v_head_1508_);
v___x_1515_ = lean_string_dec_eq(v_fst_1513_, v_fst_1502_);
lean_dec(v_fst_1513_);
if (v___x_1515_ == 0)
{
lean_dec(v_snd_1514_);
v___y_1511_ = v___x_1503_;
goto v___jp_1510_;
}
else
{
lean_object* v___x_1516_; lean_object* v___x_1517_; uint8_t v___x_1518_; 
lean_inc(v_snd_1505_);
lean_inc(v_snd_1504_);
v___x_1516_ = l_List_appendTR___redArg(v_snd_1504_, v_snd_1505_);
v___x_1517_ = lp_honk_x2dproof_Honk_Verify_norm(v___x_1516_);
lean_inc(v_snd_1514_);
v___x_1518_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_snd_1514_, v___x_1517_);
lean_dec(v___x_1517_);
if (v___x_1518_ == 0)
{
lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; lean_object* v___x_1522_; uint8_t v___x_1523_; 
v___x_1519_ = ((lean_object*)(lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___closed__0));
lean_inc(v_snd_1504_);
v___x_1520_ = l_List_appendTR___redArg(v_snd_1504_, v___x_1519_);
lean_inc(v_snd_1505_);
v___x_1521_ = l_List_appendTR___redArg(v___x_1520_, v_snd_1505_);
v___x_1522_ = lp_honk_x2dproof_Honk_Verify_norm(v___x_1521_);
v___x_1523_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_snd_1514_, v___x_1522_);
lean_dec(v___x_1522_);
v___y_1511_ = v___x_1523_;
goto v___jp_1510_;
}
else
{
lean_dec(v_snd_1514_);
lean_dec(v_tail_1509_);
lean_dec(v_snd_1505_);
lean_dec(v_snd_1504_);
return v___x_1518_;
}
}
v___jp_1510_:
{
if (v___y_1511_ == 0)
{
v_x_1506_ = v_tail_1509_;
goto _start;
}
else
{
lean_dec(v_tail_1509_);
lean_dec(v_snd_1505_);
lean_dec(v_snd_1504_);
return v___y_1511_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___boxed(lean_object* v_fst_1524_, lean_object* v___x_1525_, lean_object* v_snd_1526_, lean_object* v_snd_1527_, lean_object* v_x_1528_){
_start:
{
uint8_t v___x_649__boxed_1529_; uint8_t v_res_1530_; lean_object* v_r_1531_; 
v___x_649__boxed_1529_ = lean_unbox(v___x_1525_);
v_res_1530_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1(v_fst_1524_, v___x_649__boxed_1529_, v_snd_1526_, v_snd_1527_, v_x_1528_);
lean_dec_ref(v_fst_1524_);
v_r_1531_ = lean_box(v_res_1530_);
return v_r_1531_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0(lean_object* v_fst_1532_, lean_object* v_x_1533_){
_start:
{
if (lean_obj_tag(v_x_1533_) == 0)
{
lean_object* v___x_1534_; 
v___x_1534_ = lean_box(0);
return v___x_1534_;
}
else
{
lean_object* v_head_1535_; lean_object* v_tail_1536_; lean_object* v_fst_1537_; uint8_t v___x_1538_; 
v_head_1535_ = lean_ctor_get(v_x_1533_, 0);
v_tail_1536_ = lean_ctor_get(v_x_1533_, 1);
v_fst_1537_ = lean_ctor_get(v_head_1535_, 0);
v___x_1538_ = lean_string_dec_eq(v_fst_1537_, v_fst_1532_);
if (v___x_1538_ == 0)
{
v_x_1533_ = v_tail_1536_;
goto _start;
}
else
{
lean_object* v___x_1540_; 
lean_inc(v_head_1535_);
v___x_1540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1540_, 0, v_head_1535_);
return v___x_1540_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0___boxed(lean_object* v_fst_1541_, lean_object* v_x_1542_){
_start:
{
lean_object* v_res_1543_; 
v_res_1543_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0(v_fst_1541_, v_x_1542_);
lean_dec(v_x_1542_);
lean_dec_ref(v_fst_1541_);
return v_res_1543_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2(lean_object* v_st_1547_, uint8_t v___x_1548_, lean_object* v___x_1549_, lean_object* v_a_1550_, lean_object* v_a_1551_){
_start:
{
if (lean_obj_tag(v_a_1550_) == 0)
{
lean_object* v___x_1552_; 
lean_dec(v___x_1549_);
lean_dec_ref(v_st_1547_);
v___x_1552_ = lean_array_to_list(v_a_1551_);
return v___x_1552_;
}
else
{
lean_object* v_head_1553_; lean_object* v_tail_1554_; lean_object* v_fst_1555_; lean_object* v_snd_1556_; lean_object* v_pos_1557_; lean_object* v_places_1558_; lean_object* v___x_1559_; 
v_head_1553_ = lean_ctor_get(v_a_1550_, 0);
lean_inc(v_head_1553_);
v_tail_1554_ = lean_ctor_get(v_a_1550_, 1);
lean_inc(v_tail_1554_);
lean_dec_ref_known(v_a_1550_, 2);
v_fst_1555_ = lean_ctor_get(v_head_1553_, 0);
lean_inc(v_fst_1555_);
v_snd_1556_ = lean_ctor_get(v_head_1553_, 1);
lean_inc(v_snd_1556_);
lean_dec(v_head_1553_);
v_pos_1557_ = lean_ctor_get(v_st_1547_, 2);
v_places_1558_ = lean_ctor_get(v_st_1547_, 6);
v___x_1559_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0(v_fst_1555_, v_places_1558_);
if (lean_obj_tag(v___x_1559_) == 0)
{
lean_dec(v_snd_1556_);
lean_dec(v_fst_1555_);
v_a_1550_ = v_tail_1554_;
goto _start;
}
else
{
lean_object* v_val_1561_; lean_object* v_snd_1562_; lean_object* v_fst_1563_; lean_object* v_snd_1564_; uint8_t v___x_1565_; 
v_val_1561_ = lean_ctor_get(v___x_1559_, 0);
lean_inc(v_val_1561_);
lean_dec_ref_known(v___x_1559_, 1);
v_snd_1562_ = lean_ctor_get(v_val_1561_, 1);
lean_inc(v_snd_1562_);
lean_dec(v_val_1561_);
v_fst_1563_ = lean_ctor_get(v_snd_1562_, 0);
lean_inc(v_fst_1563_);
v_snd_1564_ = lean_ctor_get(v_snd_1562_, 1);
lean_inc(v_snd_1564_);
lean_dec(v_snd_1562_);
lean_inc(v___x_1549_);
v___x_1565_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1(v_fst_1563_, v___x_1548_, v_snd_1564_, v_snd_1556_, v___x_1549_);
if (v___x_1565_ == 0)
{
lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; 
v___x_1566_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__0));
lean_inc_ref(v_pos_1557_);
v___x_1567_ = lean_string_append(v_pos_1557_, v___x_1566_);
v___x_1568_ = lean_string_append(v___x_1567_, v_fst_1555_);
lean_dec(v_fst_1555_);
v___x_1569_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__1));
v___x_1570_ = lean_string_append(v___x_1568_, v___x_1569_);
v___x_1571_ = lean_string_append(v___x_1570_, v_fst_1563_);
lean_dec(v_fst_1563_);
v___x_1572_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__2));
v___x_1573_ = lean_string_append(v___x_1571_, v___x_1572_);
v___x_1574_ = lean_array_push(v_a_1551_, v___x_1573_);
v_a_1550_ = v_tail_1554_;
v_a_1551_ = v___x_1574_;
goto _start;
}
else
{
lean_dec(v_fst_1563_);
lean_dec(v_fst_1555_);
v_a_1550_ = v_tail_1554_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___boxed(lean_object* v_st_1577_, lean_object* v___x_1578_, lean_object* v___x_1579_, lean_object* v_a_1580_, lean_object* v_a_1581_){
_start:
{
uint8_t v___x_724__boxed_1582_; lean_object* v_res_1583_; 
v___x_724__boxed_1582_ = lean_unbox(v___x_1578_);
v_res_1583_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2(v_st_1577_, v___x_724__boxed_1582_, v___x_1579_, v_a_1580_, v_a_1581_);
return v_res_1583_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_locksMatch(lean_object* v_st_1586_){
_start:
{
lean_object* v_srcs_1587_; 
v_srcs_1587_ = lean_ctor_get(v_st_1586_, 4);
if (lean_obj_tag(v_srcs_1587_) == 0)
{
lean_object* v___x_1588_; 
lean_dec_ref(v_st_1586_);
v___x_1588_ = lean_box(0);
return v___x_1588_;
}
else
{
lean_object* v_locks_1589_; lean_object* v_val_1590_; uint8_t v___x_1591_; 
v_locks_1589_ = lean_ctor_get(v_st_1586_, 7);
lean_inc(v_locks_1589_);
v_val_1590_ = lean_ctor_get(v_srcs_1587_, 0);
lean_inc(v_val_1590_);
v___x_1591_ = l_List_isEmpty___redArg(v_locks_1589_);
if (v___x_1591_ == 0)
{
lean_object* v___x_1592_; lean_object* v___x_1593_; 
v___x_1592_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v___x_1593_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2(v_st_1586_, v___x_1591_, v_locks_1589_, v_val_1590_, v___x_1592_);
return v___x_1593_;
}
else
{
lean_object* v___x_1594_; 
lean_dec(v_val_1590_);
lean_dec(v_locks_1589_);
lean_dec_ref(v_st_1586_);
v___x_1594_ = lean_box(0);
return v___x_1594_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1(lean_object* v_fst_1595_, lean_object* v_x_1596_){
_start:
{
if (lean_obj_tag(v_x_1596_) == 0)
{
lean_object* v___x_1597_; 
v___x_1597_ = lean_box(0);
return v___x_1597_;
}
else
{
lean_object* v_head_1598_; lean_object* v_tail_1599_; lean_object* v_fst_1600_; lean_object* v_id_1601_; uint8_t v___x_1602_; 
v_head_1598_ = lean_ctor_get(v_x_1596_, 0);
v_tail_1599_ = lean_ctor_get(v_x_1596_, 1);
v_fst_1600_ = lean_ctor_get(v_head_1598_, 0);
v_id_1601_ = lean_ctor_get(v_fst_1595_, 0);
v___x_1602_ = lean_int_dec_eq(v_fst_1600_, v_id_1601_);
if (v___x_1602_ == 0)
{
v_x_1596_ = v_tail_1599_;
goto _start;
}
else
{
lean_object* v___x_1604_; 
lean_inc(v_head_1598_);
v___x_1604_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1604_, 0, v_head_1598_);
return v___x_1604_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1___boxed(lean_object* v_fst_1605_, lean_object* v_x_1606_){
_start:
{
lean_object* v_res_1607_; 
v_res_1607_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1(v_fst_1605_, v_x_1606_);
lean_dec(v_x_1606_);
lean_dec_ref(v_fst_1605_);
return v_res_1607_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0(lean_object* v_idx_1608_, lean_object* v_x_1609_){
_start:
{
if (lean_obj_tag(v_x_1609_) == 0)
{
lean_object* v___x_1610_; 
v___x_1610_ = lean_box(0);
return v___x_1610_;
}
else
{
lean_object* v_head_1611_; lean_object* v_snd_1612_; lean_object* v_tail_1613_; lean_object* v_fst_1614_; uint8_t v___x_1615_; 
v_head_1611_ = lean_ctor_get(v_x_1609_, 0);
v_snd_1612_ = lean_ctor_get(v_head_1611_, 1);
v_tail_1613_ = lean_ctor_get(v_x_1609_, 1);
v_fst_1614_ = lean_ctor_get(v_snd_1612_, 0);
v___x_1615_ = lean_string_dec_eq(v_fst_1614_, v_idx_1608_);
if (v___x_1615_ == 0)
{
v_x_1609_ = v_tail_1613_;
goto _start;
}
else
{
lean_object* v___x_1617_; 
lean_inc(v_head_1611_);
v___x_1617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1617_, 0, v_head_1611_);
return v___x_1617_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0___boxed(lean_object* v_idx_1618_, lean_object* v_x_1619_){
_start:
{
lean_object* v_res_1620_; 
v_res_1620_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0(v_idx_1618_, v_x_1619_);
lean_dec(v_x_1619_);
lean_dec_ref(v_idx_1618_);
return v_res_1620_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_writesOf(lean_object* v_f_1621_, lean_object* v_idx_1622_){
_start:
{
lean_object* v_params_1623_; lean_object* v_writes_1624_; lean_object* v___x_1625_; 
v_params_1623_ = lean_ctor_get(v_f_1621_, 2);
v_writes_1624_ = lean_ctor_get(v_f_1621_, 4);
v___x_1625_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0(v_idx_1622_, v_params_1623_);
if (lean_obj_tag(v___x_1625_) == 0)
{
lean_object* v___x_1626_; 
v___x_1626_ = lean_box(0);
return v___x_1626_;
}
else
{
lean_object* v_val_1627_; lean_object* v_fst_1628_; lean_object* v___x_1629_; 
v_val_1627_ = lean_ctor_get(v___x_1625_, 0);
lean_inc(v_val_1627_);
lean_dec_ref_known(v___x_1625_, 1);
v_fst_1628_ = lean_ctor_get(v_val_1627_, 0);
lean_inc(v_fst_1628_);
lean_dec(v_val_1627_);
v___x_1629_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1(v_fst_1628_, v_writes_1624_);
lean_dec(v_fst_1628_);
if (lean_obj_tag(v___x_1629_) == 0)
{
lean_object* v___x_1630_; 
v___x_1630_ = lean_box(0);
return v___x_1630_;
}
else
{
lean_object* v_val_1631_; lean_object* v___x_1633_; uint8_t v_isShared_1634_; uint8_t v_isSharedCheck_1639_; 
v_val_1631_ = lean_ctor_get(v___x_1629_, 0);
v_isSharedCheck_1639_ = !lean_is_exclusive(v___x_1629_);
if (v_isSharedCheck_1639_ == 0)
{
v___x_1633_ = v___x_1629_;
v_isShared_1634_ = v_isSharedCheck_1639_;
goto v_resetjp_1632_;
}
else
{
lean_inc(v_val_1631_);
lean_dec(v___x_1629_);
v___x_1633_ = lean_box(0);
v_isShared_1634_ = v_isSharedCheck_1639_;
goto v_resetjp_1632_;
}
v_resetjp_1632_:
{
lean_object* v_snd_1635_; lean_object* v___x_1637_; 
v_snd_1635_ = lean_ctor_get(v_val_1631_, 1);
lean_inc(v_snd_1635_);
lean_dec(v_val_1631_);
if (v_isShared_1634_ == 0)
{
lean_ctor_set(v___x_1633_, 0, v_snd_1635_);
v___x_1637_ = v___x_1633_;
goto v_reusejp_1636_;
}
else
{
lean_object* v_reuseFailAlloc_1638_; 
v_reuseFailAlloc_1638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1638_, 0, v_snd_1635_);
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
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_writesOf___boxed(lean_object* v_f_1640_, lean_object* v_idx_1641_){
_start:
{
lean_object* v_res_1642_; 
v_res_1642_ = lp_honk_x2dproof_Honk_Verify_writesOf(v_f_1640_, v_idx_1641_);
lean_dec_ref(v_idx_1641_);
lean_dec_ref(v_f_1640_);
return v_res_1642_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(lean_object* v_head_1643_, lean_object* v_x_1644_){
_start:
{
if (lean_obj_tag(v_x_1644_) == 0)
{
lean_object* v___x_1645_; 
v___x_1645_ = lean_box(0);
return v___x_1645_;
}
else
{
lean_object* v_head_1646_; lean_object* v_tail_1647_; lean_object* v_fst_1648_; uint8_t v___x_1649_; 
v_head_1646_ = lean_ctor_get(v_x_1644_, 0);
v_tail_1647_ = lean_ctor_get(v_x_1644_, 1);
v_fst_1648_ = lean_ctor_get(v_head_1646_, 0);
v___x_1649_ = lean_string_dec_eq(v_fst_1648_, v_head_1643_);
if (v___x_1649_ == 0)
{
v_x_1644_ = v_tail_1647_;
goto _start;
}
else
{
lean_object* v___x_1651_; 
lean_inc(v_head_1646_);
v___x_1651_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1651_, 0, v_head_1646_);
return v___x_1651_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0___boxed(lean_object* v_head_1652_, lean_object* v_x_1653_){
_start:
{
lean_object* v_res_1654_; 
v_res_1654_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(v_head_1652_, v_x_1653_);
lean_dec(v_x_1653_);
lean_dec_ref(v_head_1652_);
return v_res_1654_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(lean_object* v_as_x27_1656_, lean_object* v_b_1657_){
_start:
{
if (lean_obj_tag(v_as_x27_1656_) == 0)
{
return v_b_1657_;
}
else
{
lean_object* v_snd_1658_; lean_object* v_head_1659_; lean_object* v_tail_1660_; lean_object* v_fst_1661_; lean_object* v___x_1663_; uint8_t v_isShared_1664_; uint8_t v_isSharedCheck_1772_; 
v_snd_1658_ = lean_ctor_get(v_b_1657_, 1);
lean_inc(v_snd_1658_);
v_head_1659_ = lean_ctor_get(v_as_x27_1656_, 0);
v_tail_1660_ = lean_ctor_get(v_as_x27_1656_, 1);
v_fst_1661_ = lean_ctor_get(v_b_1657_, 0);
v_isSharedCheck_1772_ = !lean_is_exclusive(v_b_1657_);
if (v_isSharedCheck_1772_ == 0)
{
lean_object* v_unused_1773_; 
v_unused_1773_ = lean_ctor_get(v_b_1657_, 1);
lean_dec(v_unused_1773_);
v___x_1663_ = v_b_1657_;
v_isShared_1664_ = v_isSharedCheck_1772_;
goto v_resetjp_1662_;
}
else
{
lean_inc(v_fst_1661_);
lean_dec(v_b_1657_);
v___x_1663_ = lean_box(0);
v_isShared_1664_ = v_isSharedCheck_1772_;
goto v_resetjp_1662_;
}
v_resetjp_1662_:
{
lean_object* v_fst_1665_; lean_object* v_snd_1666_; lean_object* v___x_1668_; uint8_t v_isShared_1669_; uint8_t v_isSharedCheck_1771_; 
v_fst_1665_ = lean_ctor_get(v_snd_1658_, 0);
v_snd_1666_ = lean_ctor_get(v_snd_1658_, 1);
v_isSharedCheck_1771_ = !lean_is_exclusive(v_snd_1658_);
if (v_isSharedCheck_1771_ == 0)
{
v___x_1668_ = v_snd_1658_;
v_isShared_1669_ = v_isSharedCheck_1771_;
goto v_resetjp_1667_;
}
else
{
lean_inc(v_snd_1666_);
lean_inc(v_fst_1665_);
lean_dec(v_snd_1658_);
v___x_1668_ = lean_box(0);
v_isShared_1669_ = v_isSharedCheck_1771_;
goto v_resetjp_1667_;
}
v_resetjp_1667_:
{
lean_object* v___x_1682_; 
lean_inc(v_head_1659_);
v___x_1682_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_1659_);
if (lean_obj_tag(v___x_1682_) == 1)
{
lean_object* v_head_1683_; lean_object* v_tail_1684_; lean_object* v___x_1686_; uint8_t v_isShared_1687_; uint8_t v_isSharedCheck_1770_; 
v_head_1683_ = lean_ctor_get(v___x_1682_, 0);
v_tail_1684_ = lean_ctor_get(v___x_1682_, 1);
v_isSharedCheck_1770_ = !lean_is_exclusive(v___x_1682_);
if (v_isSharedCheck_1770_ == 0)
{
v___x_1686_ = v___x_1682_;
v_isShared_1687_ = v_isSharedCheck_1770_;
goto v_resetjp_1685_;
}
else
{
lean_inc(v_tail_1684_);
lean_inc(v_head_1683_);
lean_dec(v___x_1682_);
v___x_1686_ = lean_box(0);
v_isShared_1687_ = v_isSharedCheck_1770_;
goto v_resetjp_1685_;
}
v_resetjp_1685_:
{
lean_object* v___x_1688_; uint8_t v___x_1689_; 
v___x_1688_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8));
v___x_1689_ = lean_string_dec_eq(v_head_1683_, v___x_1688_);
if (v___x_1689_ == 0)
{
lean_object* v___x_1690_; uint8_t v___x_1691_; 
v___x_1690_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg___closed__0));
v___x_1691_ = lean_string_dec_eq(v_head_1683_, v___x_1690_);
if (v___x_1691_ == 0)
{
lean_object* v___x_1692_; uint8_t v___x_1693_; 
lean_del_object(v___x_1686_);
v___x_1692_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__15));
v___x_1693_ = lean_string_dec_eq(v_head_1683_, v___x_1692_);
lean_dec(v_head_1683_);
if (v___x_1693_ == 0)
{
lean_dec(v_tail_1684_);
lean_del_object(v___x_1668_);
lean_del_object(v___x_1663_);
goto v___jp_1678_;
}
else
{
if (lean_obj_tag(v_tail_1684_) == 1)
{
lean_object* v_tail_1694_; 
v_tail_1694_ = lean_ctor_get(v_tail_1684_, 1);
lean_inc(v_tail_1694_);
if (lean_obj_tag(v_tail_1694_) == 1)
{
lean_object* v_tail_1695_; 
v_tail_1695_ = lean_ctor_get(v_tail_1694_, 1);
lean_inc(v_tail_1695_);
if (lean_obj_tag(v_tail_1695_) == 1)
{
lean_object* v_head_1696_; lean_object* v_head_1697_; lean_object* v_head_1698_; lean_object* v___x_1700_; uint8_t v_isShared_1701_; uint8_t v_isSharedCheck_1730_; 
v_head_1696_ = lean_ctor_get(v_tail_1684_, 0);
lean_inc(v_head_1696_);
lean_dec_ref_known(v_tail_1684_, 2);
v_head_1697_ = lean_ctor_get(v_tail_1694_, 0);
lean_inc(v_head_1697_);
lean_dec_ref_known(v_tail_1694_, 2);
v_head_1698_ = lean_ctor_get(v_tail_1695_, 0);
v_isSharedCheck_1730_ = !lean_is_exclusive(v_tail_1695_);
if (v_isSharedCheck_1730_ == 0)
{
lean_object* v_unused_1731_; 
v_unused_1731_ = lean_ctor_get(v_tail_1695_, 1);
lean_dec(v_unused_1731_);
v___x_1700_ = v_tail_1695_;
v_isShared_1701_ = v_isSharedCheck_1730_;
goto v_resetjp_1699_;
}
else
{
lean_inc(v_head_1698_);
lean_dec(v_tail_1695_);
v___x_1700_ = lean_box(0);
v_isShared_1701_ = v_isSharedCheck_1730_;
goto v_resetjp_1699_;
}
v_resetjp_1699_:
{
lean_object* v___x_1702_; 
v___x_1702_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(v_head_1696_, v_fst_1665_);
lean_dec(v_head_1696_);
if (lean_obj_tag(v___x_1702_) == 1)
{
lean_object* v_val_1703_; lean_object* v_snd_1704_; lean_object* v___x_1706_; uint8_t v_isShared_1707_; uint8_t v_isSharedCheck_1728_; 
v_val_1703_ = lean_ctor_get(v___x_1702_, 0);
lean_inc(v_val_1703_);
lean_dec_ref_known(v___x_1702_, 1);
v_snd_1704_ = lean_ctor_get(v_val_1703_, 1);
v_isSharedCheck_1728_ = !lean_is_exclusive(v_val_1703_);
if (v_isSharedCheck_1728_ == 0)
{
lean_object* v_unused_1729_; 
v_unused_1729_ = lean_ctor_get(v_val_1703_, 0);
lean_dec(v_unused_1729_);
v___x_1706_ = v_val_1703_;
v_isShared_1707_ = v_isSharedCheck_1728_;
goto v_resetjp_1705_;
}
else
{
lean_inc(v_snd_1704_);
lean_dec(v_val_1703_);
v___x_1706_ = lean_box(0);
v_isShared_1707_ = v_isSharedCheck_1728_;
goto v_resetjp_1705_;
}
v_resetjp_1705_:
{
lean_object* v___x_1708_; 
v___x_1708_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(v_head_1697_, v_fst_1665_);
lean_dec(v_head_1697_);
if (lean_obj_tag(v___x_1708_) == 1)
{
lean_object* v_val_1709_; lean_object* v_snd_1710_; lean_object* v___x_1712_; uint8_t v_isShared_1713_; uint8_t v_isSharedCheck_1726_; 
lean_del_object(v___x_1668_);
lean_del_object(v___x_1663_);
v_val_1709_ = lean_ctor_get(v___x_1708_, 0);
lean_inc(v_val_1709_);
lean_dec_ref_known(v___x_1708_, 1);
v_snd_1710_ = lean_ctor_get(v_val_1709_, 1);
v_isSharedCheck_1726_ = !lean_is_exclusive(v_val_1709_);
if (v_isSharedCheck_1726_ == 0)
{
lean_object* v_unused_1727_; 
v_unused_1727_ = lean_ctor_get(v_val_1709_, 0);
lean_dec(v_unused_1727_);
v___x_1712_ = v_val_1709_;
v_isShared_1713_ = v_isSharedCheck_1726_;
goto v_resetjp_1711_;
}
else
{
lean_inc(v_snd_1710_);
lean_dec(v_val_1709_);
v___x_1712_ = lean_box(0);
v_isShared_1713_ = v_isSharedCheck_1726_;
goto v_resetjp_1711_;
}
v_resetjp_1711_:
{
lean_object* v___x_1714_; lean_object* v___x_1715_; lean_object* v___x_1717_; 
v___x_1714_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1698_);
lean_inc(v_fst_1661_);
v___x_1715_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1715_, 0, v_fst_1661_);
lean_ctor_set(v___x_1715_, 1, v_snd_1704_);
lean_ctor_set(v___x_1715_, 2, v_snd_1710_);
lean_ctor_set(v___x_1715_, 3, v___x_1714_);
if (v_isShared_1701_ == 0)
{
lean_ctor_set(v___x_1700_, 1, v_snd_1666_);
lean_ctor_set(v___x_1700_, 0, v___x_1715_);
v___x_1717_ = v___x_1700_;
goto v_reusejp_1716_;
}
else
{
lean_object* v_reuseFailAlloc_1725_; 
v_reuseFailAlloc_1725_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1725_, 0, v___x_1715_);
lean_ctor_set(v_reuseFailAlloc_1725_, 1, v_snd_1666_);
v___x_1717_ = v_reuseFailAlloc_1725_;
goto v_reusejp_1716_;
}
v_reusejp_1716_:
{
lean_object* v___x_1719_; 
if (v_isShared_1713_ == 0)
{
lean_ctor_set(v___x_1712_, 1, v___x_1717_);
lean_ctor_set(v___x_1712_, 0, v_fst_1665_);
v___x_1719_ = v___x_1712_;
goto v_reusejp_1718_;
}
else
{
lean_object* v_reuseFailAlloc_1724_; 
v_reuseFailAlloc_1724_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1724_, 0, v_fst_1665_);
lean_ctor_set(v_reuseFailAlloc_1724_, 1, v___x_1717_);
v___x_1719_ = v_reuseFailAlloc_1724_;
goto v_reusejp_1718_;
}
v_reusejp_1718_:
{
lean_object* v___x_1721_; 
if (v_isShared_1707_ == 0)
{
lean_ctor_set(v___x_1706_, 1, v___x_1719_);
lean_ctor_set(v___x_1706_, 0, v_fst_1661_);
v___x_1721_ = v___x_1706_;
goto v_reusejp_1720_;
}
else
{
lean_object* v_reuseFailAlloc_1723_; 
v_reuseFailAlloc_1723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1723_, 0, v_fst_1661_);
lean_ctor_set(v_reuseFailAlloc_1723_, 1, v___x_1719_);
v___x_1721_ = v_reuseFailAlloc_1723_;
goto v_reusejp_1720_;
}
v_reusejp_1720_:
{
v_as_x27_1656_ = v_tail_1660_;
v_b_1657_ = v___x_1721_;
goto _start;
}
}
}
}
}
else
{
lean_dec(v___x_1708_);
lean_del_object(v___x_1706_);
lean_dec(v_snd_1704_);
lean_del_object(v___x_1700_);
lean_dec(v_head_1698_);
goto v___jp_1670_;
}
}
}
else
{
lean_dec(v___x_1702_);
lean_del_object(v___x_1700_);
lean_dec(v_head_1698_);
lean_dec(v_head_1697_);
goto v___jp_1670_;
}
}
}
else
{
lean_dec_ref_known(v_tail_1694_, 2);
lean_dec(v_tail_1695_);
lean_dec_ref_known(v_tail_1684_, 2);
lean_del_object(v___x_1668_);
lean_del_object(v___x_1663_);
goto v___jp_1678_;
}
}
else
{
lean_dec_ref_known(v_tail_1684_, 2);
lean_dec(v_tail_1694_);
lean_del_object(v___x_1668_);
lean_del_object(v___x_1663_);
goto v___jp_1678_;
}
}
else
{
lean_dec(v_tail_1684_);
lean_del_object(v___x_1668_);
lean_del_object(v___x_1663_);
goto v___jp_1678_;
}
}
}
else
{
lean_dec(v_head_1683_);
lean_del_object(v___x_1668_);
lean_del_object(v___x_1663_);
if (lean_obj_tag(v_tail_1684_) == 1)
{
lean_object* v_tail_1732_; 
v_tail_1732_ = lean_ctor_get(v_tail_1684_, 1);
lean_inc(v_tail_1732_);
if (lean_obj_tag(v_tail_1732_) == 1)
{
lean_object* v_head_1733_; lean_object* v___x_1735_; uint8_t v_isShared_1736_; uint8_t v_isSharedCheck_1754_; 
v_head_1733_ = lean_ctor_get(v_tail_1684_, 0);
v_isSharedCheck_1754_ = !lean_is_exclusive(v_tail_1684_);
if (v_isSharedCheck_1754_ == 0)
{
lean_object* v_unused_1755_; 
v_unused_1755_ = lean_ctor_get(v_tail_1684_, 1);
lean_dec(v_unused_1755_);
v___x_1735_ = v_tail_1684_;
v_isShared_1736_ = v_isSharedCheck_1754_;
goto v_resetjp_1734_;
}
else
{
lean_inc(v_head_1733_);
lean_dec(v_tail_1684_);
v___x_1735_ = lean_box(0);
v_isShared_1736_ = v_isSharedCheck_1754_;
goto v_resetjp_1734_;
}
v_resetjp_1734_:
{
lean_object* v_head_1737_; lean_object* v___x_1739_; uint8_t v_isShared_1740_; uint8_t v_isSharedCheck_1752_; 
v_head_1737_ = lean_ctor_get(v_tail_1732_, 0);
v_isSharedCheck_1752_ = !lean_is_exclusive(v_tail_1732_);
if (v_isSharedCheck_1752_ == 0)
{
lean_object* v_unused_1753_; 
v_unused_1753_ = lean_ctor_get(v_tail_1732_, 1);
lean_dec(v_unused_1753_);
v___x_1739_ = v_tail_1732_;
v_isShared_1740_ = v_isSharedCheck_1752_;
goto v_resetjp_1738_;
}
else
{
lean_inc(v_head_1737_);
lean_dec(v_tail_1732_);
v___x_1739_ = lean_box(0);
v_isShared_1740_ = v_isSharedCheck_1752_;
goto v_resetjp_1738_;
}
v_resetjp_1738_:
{
lean_object* v___x_1742_; 
if (v_isShared_1736_ == 0)
{
lean_ctor_set_tag(v___x_1735_, 0);
lean_ctor_set(v___x_1735_, 1, v_head_1737_);
v___x_1742_ = v___x_1735_;
goto v_reusejp_1741_;
}
else
{
lean_object* v_reuseFailAlloc_1751_; 
v_reuseFailAlloc_1751_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1751_, 0, v_head_1733_);
lean_ctor_set(v_reuseFailAlloc_1751_, 1, v_head_1737_);
v___x_1742_ = v_reuseFailAlloc_1751_;
goto v_reusejp_1741_;
}
v_reusejp_1741_:
{
lean_object* v___x_1744_; 
if (v_isShared_1740_ == 0)
{
lean_ctor_set(v___x_1739_, 1, v_fst_1665_);
lean_ctor_set(v___x_1739_, 0, v___x_1742_);
v___x_1744_ = v___x_1739_;
goto v_reusejp_1743_;
}
else
{
lean_object* v_reuseFailAlloc_1750_; 
v_reuseFailAlloc_1750_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1750_, 0, v___x_1742_);
lean_ctor_set(v_reuseFailAlloc_1750_, 1, v_fst_1665_);
v___x_1744_ = v_reuseFailAlloc_1750_;
goto v_reusejp_1743_;
}
v_reusejp_1743_:
{
lean_object* v___x_1746_; 
if (v_isShared_1687_ == 0)
{
lean_ctor_set_tag(v___x_1686_, 0);
lean_ctor_set(v___x_1686_, 1, v_snd_1666_);
lean_ctor_set(v___x_1686_, 0, v___x_1744_);
v___x_1746_ = v___x_1686_;
goto v_reusejp_1745_;
}
else
{
lean_object* v_reuseFailAlloc_1749_; 
v_reuseFailAlloc_1749_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1749_, 0, v___x_1744_);
lean_ctor_set(v_reuseFailAlloc_1749_, 1, v_snd_1666_);
v___x_1746_ = v_reuseFailAlloc_1749_;
goto v_reusejp_1745_;
}
v_reusejp_1745_:
{
lean_object* v___x_1747_; 
v___x_1747_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1747_, 0, v_fst_1661_);
lean_ctor_set(v___x_1747_, 1, v___x_1746_);
v_as_x27_1656_ = v_tail_1660_;
v_b_1657_ = v___x_1747_;
goto _start;
}
}
}
}
}
}
else
{
lean_dec(v_tail_1732_);
lean_dec_ref_known(v_tail_1684_, 2);
lean_del_object(v___x_1686_);
goto v___jp_1678_;
}
}
else
{
lean_del_object(v___x_1686_);
lean_dec(v_tail_1684_);
goto v___jp_1678_;
}
}
}
else
{
lean_dec(v_head_1683_);
lean_del_object(v___x_1668_);
lean_del_object(v___x_1663_);
if (lean_obj_tag(v_tail_1684_) == 1)
{
lean_object* v_head_1756_; lean_object* v___x_1758_; uint8_t v_isShared_1759_; uint8_t v_isSharedCheck_1768_; 
lean_dec(v_fst_1665_);
lean_dec(v_fst_1661_);
v_head_1756_ = lean_ctor_get(v_tail_1684_, 0);
v_isSharedCheck_1768_ = !lean_is_exclusive(v_tail_1684_);
if (v_isSharedCheck_1768_ == 0)
{
lean_object* v_unused_1769_; 
v_unused_1769_ = lean_ctor_get(v_tail_1684_, 1);
lean_dec(v_unused_1769_);
v___x_1758_ = v_tail_1684_;
v_isShared_1759_ = v_isSharedCheck_1768_;
goto v_resetjp_1757_;
}
else
{
lean_inc(v_head_1756_);
lean_dec(v_tail_1684_);
v___x_1758_ = lean_box(0);
v_isShared_1759_ = v_isSharedCheck_1768_;
goto v_resetjp_1757_;
}
v_resetjp_1757_:
{
lean_object* v_ps_1760_; lean_object* v___x_1762_; 
v_ps_1760_ = lean_box(0);
if (v_isShared_1759_ == 0)
{
lean_ctor_set_tag(v___x_1758_, 0);
lean_ctor_set(v___x_1758_, 1, v_snd_1666_);
lean_ctor_set(v___x_1758_, 0, v_ps_1760_);
v___x_1762_ = v___x_1758_;
goto v_reusejp_1761_;
}
else
{
lean_object* v_reuseFailAlloc_1767_; 
v_reuseFailAlloc_1767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1767_, 0, v_ps_1760_);
lean_ctor_set(v_reuseFailAlloc_1767_, 1, v_snd_1666_);
v___x_1762_ = v_reuseFailAlloc_1767_;
goto v_reusejp_1761_;
}
v_reusejp_1761_:
{
lean_object* v___x_1764_; 
if (v_isShared_1687_ == 0)
{
lean_ctor_set_tag(v___x_1686_, 0);
lean_ctor_set(v___x_1686_, 1, v___x_1762_);
lean_ctor_set(v___x_1686_, 0, v_head_1756_);
v___x_1764_ = v___x_1686_;
goto v_reusejp_1763_;
}
else
{
lean_object* v_reuseFailAlloc_1766_; 
v_reuseFailAlloc_1766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1766_, 0, v_head_1756_);
lean_ctor_set(v_reuseFailAlloc_1766_, 1, v___x_1762_);
v___x_1764_ = v_reuseFailAlloc_1766_;
goto v_reusejp_1763_;
}
v_reusejp_1763_:
{
v_as_x27_1656_ = v_tail_1660_;
v_b_1657_ = v___x_1764_;
goto _start;
}
}
}
}
else
{
lean_del_object(v___x_1686_);
lean_dec(v_tail_1684_);
goto v___jp_1678_;
}
}
}
}
else
{
lean_dec(v___x_1682_);
lean_del_object(v___x_1668_);
lean_del_object(v___x_1663_);
goto v___jp_1678_;
}
v___jp_1670_:
{
lean_object* v___x_1672_; 
if (v_isShared_1669_ == 0)
{
v___x_1672_ = v___x_1668_;
goto v_reusejp_1671_;
}
else
{
lean_object* v_reuseFailAlloc_1677_; 
v_reuseFailAlloc_1677_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1677_, 0, v_fst_1665_);
lean_ctor_set(v_reuseFailAlloc_1677_, 1, v_snd_1666_);
v___x_1672_ = v_reuseFailAlloc_1677_;
goto v_reusejp_1671_;
}
v_reusejp_1671_:
{
lean_object* v___x_1674_; 
if (v_isShared_1664_ == 0)
{
lean_ctor_set(v___x_1663_, 1, v___x_1672_);
v___x_1674_ = v___x_1663_;
goto v_reusejp_1673_;
}
else
{
lean_object* v_reuseFailAlloc_1676_; 
v_reuseFailAlloc_1676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1676_, 0, v_fst_1661_);
lean_ctor_set(v_reuseFailAlloc_1676_, 1, v___x_1672_);
v___x_1674_ = v_reuseFailAlloc_1676_;
goto v_reusejp_1673_;
}
v_reusejp_1673_:
{
v_as_x27_1656_ = v_tail_1660_;
v_b_1657_ = v___x_1674_;
goto _start;
}
}
}
v___jp_1678_:
{
lean_object* v___x_1679_; lean_object* v___x_1680_; 
v___x_1679_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1679_, 0, v_fst_1665_);
lean_ctor_set(v___x_1679_, 1, v_snd_1666_);
v___x_1680_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1680_, 0, v_fst_1661_);
lean_ctor_set(v___x_1680_, 1, v___x_1679_);
v_as_x27_1656_ = v_tail_1660_;
v_b_1657_ = v___x_1680_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg___boxed(lean_object* v_as_x27_1774_, lean_object* v_b_1775_){
_start:
{
lean_object* v_res_1776_; 
v_res_1776_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(v_as_x27_1774_, v_b_1775_);
lean_dec(v_as_x27_1774_);
return v_res_1776_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesOf(lean_object* v_ls_1782_){
_start:
{
lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v_snd_1785_; lean_object* v_snd_1786_; 
v___x_1783_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_storesOf___closed__1));
v___x_1784_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(v_ls_1782_, v___x_1783_);
v_snd_1785_ = lean_ctor_get(v___x_1784_, 1);
lean_inc(v_snd_1785_);
lean_dec_ref(v___x_1784_);
v_snd_1786_ = lean_ctor_get(v_snd_1785_, 1);
lean_inc(v_snd_1786_);
lean_dec(v_snd_1785_);
return v_snd_1786_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesOf___boxed(lean_object* v_ls_1787_){
_start:
{
lean_object* v_res_1788_; 
v_res_1788_ = lp_honk_x2dproof_Honk_Verify_storesOf(v_ls_1787_);
lean_dec(v_ls_1787_);
return v_res_1788_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1(lean_object* v_as_1789_, lean_object* v_as_x27_1790_, lean_object* v_b_1791_, lean_object* v_a_1792_){
_start:
{
lean_object* v___x_1793_; 
v___x_1793_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(v_as_x27_1790_, v_b_1791_);
return v___x_1793_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___boxed(lean_object* v_as_1794_, lean_object* v_as_x27_1795_, lean_object* v_b_1796_, lean_object* v_a_1797_){
_start:
{
lean_object* v_res_1798_; 
v_res_1798_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1(v_as_1794_, v_as_x27_1795_, v_b_1796_, v_a_1797_);
lean_dec(v_as_x27_1795_);
lean_dec(v_as_1794_);
return v_res_1798_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(lean_object* v_as_x27_1799_, lean_object* v_b_1800_){
_start:
{
if (lean_obj_tag(v_as_x27_1799_) == 0)
{
return v_b_1800_;
}
else
{
lean_object* v_head_1801_; lean_object* v_tail_1802_; lean_object* v_fst_1803_; lean_object* v_snd_1804_; lean_object* v___x_1806_; uint8_t v_isShared_1807_; uint8_t v_isSharedCheck_1849_; 
v_head_1801_ = lean_ctor_get(v_as_x27_1799_, 0);
v_tail_1802_ = lean_ctor_get(v_as_x27_1799_, 1);
v_fst_1803_ = lean_ctor_get(v_b_1800_, 0);
v_snd_1804_ = lean_ctor_get(v_b_1800_, 1);
v_isSharedCheck_1849_ = !lean_is_exclusive(v_b_1800_);
if (v_isSharedCheck_1849_ == 0)
{
v___x_1806_ = v_b_1800_;
v_isShared_1807_ = v_isSharedCheck_1849_;
goto v_resetjp_1805_;
}
else
{
lean_inc(v_snd_1804_);
lean_inc(v_fst_1803_);
lean_dec(v_b_1800_);
v___x_1806_ = lean_box(0);
v_isShared_1807_ = v_isSharedCheck_1849_;
goto v_resetjp_1805_;
}
v_resetjp_1805_:
{
lean_object* v___x_1813_; 
lean_inc(v_head_1801_);
v___x_1813_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_1801_);
if (lean_obj_tag(v___x_1813_) == 1)
{
lean_object* v_head_1814_; lean_object* v_tail_1815_; lean_object* v___x_1817_; uint8_t v_isShared_1818_; uint8_t v_isSharedCheck_1848_; 
v_head_1814_ = lean_ctor_get(v___x_1813_, 0);
v_tail_1815_ = lean_ctor_get(v___x_1813_, 1);
v_isSharedCheck_1848_ = !lean_is_exclusive(v___x_1813_);
if (v_isSharedCheck_1848_ == 0)
{
v___x_1817_ = v___x_1813_;
v_isShared_1818_ = v_isSharedCheck_1848_;
goto v_resetjp_1816_;
}
else
{
lean_inc(v_tail_1815_);
lean_inc(v_head_1814_);
lean_dec(v___x_1813_);
v___x_1817_ = lean_box(0);
v_isShared_1818_ = v_isSharedCheck_1848_;
goto v_resetjp_1816_;
}
v_resetjp_1816_:
{
lean_object* v___x_1819_; uint8_t v___x_1820_; 
v___x_1819_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8));
v___x_1820_ = lean_string_dec_eq(v_head_1814_, v___x_1819_);
if (v___x_1820_ == 0)
{
lean_object* v___x_1821_; uint8_t v___x_1822_; 
v___x_1821_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__20));
v___x_1822_ = lean_string_dec_eq(v_head_1814_, v___x_1821_);
lean_dec(v_head_1814_);
if (v___x_1822_ == 0)
{
lean_del_object(v___x_1817_);
lean_dec(v_tail_1815_);
goto v___jp_1808_;
}
else
{
if (lean_obj_tag(v_tail_1815_) == 1)
{
lean_object* v_tail_1823_; 
v_tail_1823_ = lean_ctor_get(v_tail_1815_, 1);
if (lean_obj_tag(v_tail_1823_) == 0)
{
lean_object* v_head_1824_; lean_object* v___x_1826_; uint8_t v_isShared_1827_; uint8_t v_isSharedCheck_1839_; 
lean_del_object(v___x_1806_);
v_head_1824_ = lean_ctor_get(v_tail_1815_, 0);
v_isSharedCheck_1839_ = !lean_is_exclusive(v_tail_1815_);
if (v_isSharedCheck_1839_ == 0)
{
lean_object* v_unused_1840_; 
v_unused_1840_ = lean_ctor_get(v_tail_1815_, 1);
lean_dec(v_unused_1840_);
v___x_1826_ = v_tail_1815_;
v_isShared_1827_ = v_isSharedCheck_1839_;
goto v_resetjp_1825_;
}
else
{
lean_inc(v_head_1824_);
lean_dec(v_tail_1815_);
v___x_1826_ = lean_box(0);
v_isShared_1827_ = v_isSharedCheck_1839_;
goto v_resetjp_1825_;
}
v_resetjp_1825_:
{
lean_object* v___x_1829_; 
lean_inc(v_fst_1803_);
if (v_isShared_1818_ == 0)
{
lean_ctor_set_tag(v___x_1817_, 0);
lean_ctor_set(v___x_1817_, 1, v_head_1824_);
lean_ctor_set(v___x_1817_, 0, v_fst_1803_);
v___x_1829_ = v___x_1817_;
goto v_reusejp_1828_;
}
else
{
lean_object* v_reuseFailAlloc_1838_; 
v_reuseFailAlloc_1838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1838_, 0, v_fst_1803_);
lean_ctor_set(v_reuseFailAlloc_1838_, 1, v_head_1824_);
v___x_1829_ = v_reuseFailAlloc_1838_;
goto v_reusejp_1828_;
}
v_reusejp_1828_:
{
uint8_t v___x_1830_; 
v___x_1830_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_1829_, v_snd_1804_);
if (v___x_1830_ == 0)
{
lean_object* v___x_1832_; 
if (v_isShared_1827_ == 0)
{
lean_ctor_set(v___x_1826_, 1, v_snd_1804_);
lean_ctor_set(v___x_1826_, 0, v___x_1829_);
v___x_1832_ = v___x_1826_;
goto v_reusejp_1831_;
}
else
{
lean_object* v_reuseFailAlloc_1835_; 
v_reuseFailAlloc_1835_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1835_, 0, v___x_1829_);
lean_ctor_set(v_reuseFailAlloc_1835_, 1, v_snd_1804_);
v___x_1832_ = v_reuseFailAlloc_1835_;
goto v_reusejp_1831_;
}
v_reusejp_1831_:
{
lean_object* v___x_1833_; 
v___x_1833_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1833_, 0, v_fst_1803_);
lean_ctor_set(v___x_1833_, 1, v___x_1832_);
v_as_x27_1799_ = v_tail_1802_;
v_b_1800_ = v___x_1833_;
goto _start;
}
}
else
{
lean_object* v___x_1836_; 
lean_dec_ref(v___x_1829_);
lean_del_object(v___x_1826_);
v___x_1836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1836_, 0, v_fst_1803_);
lean_ctor_set(v___x_1836_, 1, v_snd_1804_);
v_as_x27_1799_ = v_tail_1802_;
v_b_1800_ = v___x_1836_;
goto _start;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1815_, 2);
lean_del_object(v___x_1817_);
goto v___jp_1808_;
}
}
else
{
lean_del_object(v___x_1817_);
lean_dec(v_tail_1815_);
goto v___jp_1808_;
}
}
}
else
{
lean_dec(v_head_1814_);
if (lean_obj_tag(v_tail_1815_) == 1)
{
lean_object* v_tail_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1845_; 
lean_del_object(v___x_1806_);
lean_dec(v_fst_1803_);
v_tail_1841_ = lean_ctor_get(v_tail_1815_, 1);
lean_inc(v_tail_1841_);
lean_dec_ref_known(v_tail_1815_, 2);
v___x_1842_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__12));
v___x_1843_ = l_String_intercalate(v___x_1842_, v_tail_1841_);
if (v_isShared_1818_ == 0)
{
lean_ctor_set_tag(v___x_1817_, 0);
lean_ctor_set(v___x_1817_, 1, v_snd_1804_);
lean_ctor_set(v___x_1817_, 0, v___x_1843_);
v___x_1845_ = v___x_1817_;
goto v_reusejp_1844_;
}
else
{
lean_object* v_reuseFailAlloc_1847_; 
v_reuseFailAlloc_1847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1847_, 0, v___x_1843_);
lean_ctor_set(v_reuseFailAlloc_1847_, 1, v_snd_1804_);
v___x_1845_ = v_reuseFailAlloc_1847_;
goto v_reusejp_1844_;
}
v_reusejp_1844_:
{
v_as_x27_1799_ = v_tail_1802_;
v_b_1800_ = v___x_1845_;
goto _start;
}
}
else
{
lean_del_object(v___x_1817_);
lean_dec(v_tail_1815_);
goto v___jp_1808_;
}
}
}
}
else
{
lean_dec(v___x_1813_);
goto v___jp_1808_;
}
v___jp_1808_:
{
lean_object* v___x_1810_; 
if (v_isShared_1807_ == 0)
{
v___x_1810_ = v___x_1806_;
goto v_reusejp_1809_;
}
else
{
lean_object* v_reuseFailAlloc_1812_; 
v_reuseFailAlloc_1812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1812_, 0, v_fst_1803_);
lean_ctor_set(v_reuseFailAlloc_1812_, 1, v_snd_1804_);
v___x_1810_ = v_reuseFailAlloc_1812_;
goto v_reusejp_1809_;
}
v_reusejp_1809_:
{
v_as_x27_1799_ = v_tail_1802_;
v_b_1800_ = v___x_1810_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg___boxed(lean_object* v_as_x27_1850_, lean_object* v_b_1851_){
_start:
{
lean_object* v_res_1852_; 
v_res_1852_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(v_as_x27_1850_, v_b_1851_);
lean_dec(v_as_x27_1850_);
return v_res_1852_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_holdersOf(lean_object* v_ls_1856_){
_start:
{
lean_object* v___x_1857_; lean_object* v___x_1858_; lean_object* v_snd_1859_; 
v___x_1857_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_holdersOf___closed__0));
v___x_1858_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(v_ls_1856_, v___x_1857_);
v_snd_1859_ = lean_ctor_get(v___x_1858_, 1);
lean_inc(v_snd_1859_);
lean_dec_ref(v___x_1858_);
return v_snd_1859_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_holdersOf___boxed(lean_object* v_ls_1860_){
_start:
{
lean_object* v_res_1861_; 
v_res_1861_ = lp_honk_x2dproof_Honk_Verify_holdersOf(v_ls_1860_);
lean_dec(v_ls_1860_);
return v_res_1861_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0(lean_object* v_as_1862_, lean_object* v_as_x27_1863_, lean_object* v_b_1864_, lean_object* v_a_1865_){
_start:
{
lean_object* v___x_1866_; 
v___x_1866_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(v_as_x27_1863_, v_b_1864_);
return v___x_1866_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___boxed(lean_object* v_as_1867_, lean_object* v_as_x27_1868_, lean_object* v_b_1869_, lean_object* v_a_1870_){
_start:
{
lean_object* v_res_1871_; 
v_res_1871_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0(v_as_1867_, v_as_x27_1868_, v_b_1869_, v_a_1870_);
lean_dec(v_as_x27_1868_);
lean_dec(v_as_1867_);
return v_res_1871_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3(lean_object* v_w_1872_, lean_object* v_a_1873_, lean_object* v_a_1874_){
_start:
{
if (lean_obj_tag(v_a_1873_) == 0)
{
lean_object* v___x_1875_; 
v___x_1875_ = l_List_reverse___redArg(v_a_1874_);
return v___x_1875_;
}
else
{
lean_object* v_head_1876_; lean_object* v_tail_1877_; lean_object* v___x_1879_; uint8_t v_isShared_1880_; uint8_t v_isSharedCheck_1889_; 
v_head_1876_ = lean_ctor_get(v_a_1873_, 0);
v_tail_1877_ = lean_ctor_get(v_a_1873_, 1);
v_isSharedCheck_1889_ = !lean_is_exclusive(v_a_1873_);
if (v_isSharedCheck_1889_ == 0)
{
v___x_1879_ = v_a_1873_;
v_isShared_1880_ = v_isSharedCheck_1889_;
goto v_resetjp_1878_;
}
else
{
lean_inc(v_tail_1877_);
lean_inc(v_head_1876_);
lean_dec(v_a_1873_);
v___x_1879_ = lean_box(0);
v_isShared_1880_ = v_isSharedCheck_1889_;
goto v_resetjp_1878_;
}
v_resetjp_1878_:
{
lean_object* v_fst_1881_; lean_object* v_into_1882_; uint8_t v___x_1883_; 
v_fst_1881_ = lean_ctor_get(v_head_1876_, 0);
v_into_1882_ = lean_ctor_get(v_w_1872_, 1);
v___x_1883_ = lean_string_dec_eq(v_fst_1881_, v_into_1882_);
if (v___x_1883_ == 0)
{
lean_del_object(v___x_1879_);
lean_dec(v_head_1876_);
v_a_1873_ = v_tail_1877_;
goto _start;
}
else
{
lean_object* v___x_1886_; 
if (v_isShared_1880_ == 0)
{
lean_ctor_set(v___x_1879_, 1, v_a_1874_);
v___x_1886_ = v___x_1879_;
goto v_reusejp_1885_;
}
else
{
lean_object* v_reuseFailAlloc_1888_; 
v_reuseFailAlloc_1888_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1888_, 0, v_head_1876_);
lean_ctor_set(v_reuseFailAlloc_1888_, 1, v_a_1874_);
v___x_1886_ = v_reuseFailAlloc_1888_;
goto v_reusejp_1885_;
}
v_reusejp_1885_:
{
v_a_1873_ = v_tail_1877_;
v_a_1874_ = v___x_1886_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3___boxed(lean_object* v_w_1890_, lean_object* v_a_1891_, lean_object* v_a_1892_){
_start:
{
lean_object* v_res_1893_; 
v_res_1893_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3(v_w_1890_, v_a_1891_, v_a_1892_);
lean_dec_ref(v_w_1890_);
return v_res_1893_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__5(lean_object* v_w_1894_, lean_object* v_x_1895_){
_start:
{
if (lean_obj_tag(v_x_1895_) == 0)
{
uint8_t v___x_1896_; 
v___x_1896_ = 0;
return v___x_1896_;
}
else
{
lean_object* v_head_1897_; lean_object* v_tail_1898_; lean_object* v_fst_1899_; lean_object* v_src_1900_; uint8_t v___x_1901_; 
v_head_1897_ = lean_ctor_get(v_x_1895_, 0);
v_tail_1898_ = lean_ctor_get(v_x_1895_, 1);
v_fst_1899_ = lean_ctor_get(v_head_1897_, 0);
v_src_1900_ = lean_ctor_get(v_w_1894_, 2);
v___x_1901_ = lean_string_dec_eq(v_fst_1899_, v_src_1900_);
if (v___x_1901_ == 0)
{
v_x_1895_ = v_tail_1898_;
goto _start;
}
else
{
return v___x_1901_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__5___boxed(lean_object* v_w_1903_, lean_object* v_x_1904_){
_start:
{
uint8_t v_res_1905_; lean_object* v_r_1906_; 
v_res_1905_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__5(v_w_1903_, v_x_1904_);
lean_dec(v_x_1904_);
lean_dec_ref(v_w_1903_);
v_r_1906_ = lean_box(v_res_1905_);
return v_r_1906_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0(lean_object* v_fst_1907_, lean_object* v_fst_1908_, lean_object* v_st_1909_, lean_object* v_w_1910_, lean_object* v_snd_1911_, lean_object* v_x_1912_){
_start:
{
if (lean_obj_tag(v_x_1912_) == 0)
{
uint8_t v___x_1913_; 
lean_dec(v_snd_1911_);
lean_dec_ref(v_w_1910_);
v___x_1913_ = 0;
return v___x_1913_;
}
else
{
lean_object* v_head_1914_; lean_object* v_tail_1915_; uint8_t v___y_1917_; lean_object* v_snd_1919_; lean_object* v_fst_1920_; lean_object* v_fst_1921_; lean_object* v_snd_1922_; lean_object* v___x_1924_; uint8_t v_isShared_1925_; uint8_t v_isSharedCheck_1947_; 
v_head_1914_ = lean_ctor_get(v_x_1912_, 0);
lean_inc(v_head_1914_);
v_tail_1915_ = lean_ctor_get(v_x_1912_, 1);
lean_inc(v_tail_1915_);
lean_dec_ref_known(v_x_1912_, 2);
v_snd_1919_ = lean_ctor_get(v_head_1914_, 1);
lean_inc(v_snd_1919_);
v_fst_1920_ = lean_ctor_get(v_head_1914_, 0);
lean_inc(v_fst_1920_);
lean_dec(v_head_1914_);
v_fst_1921_ = lean_ctor_get(v_snd_1919_, 0);
v_snd_1922_ = lean_ctor_get(v_snd_1919_, 1);
v_isSharedCheck_1947_ = !lean_is_exclusive(v_snd_1919_);
if (v_isSharedCheck_1947_ == 0)
{
v___x_1924_ = v_snd_1919_;
v_isShared_1925_ = v_isSharedCheck_1947_;
goto v_resetjp_1923_;
}
else
{
lean_inc(v_snd_1922_);
lean_inc(v_fst_1921_);
lean_dec(v_snd_1919_);
v___x_1924_ = lean_box(0);
v_isShared_1925_ = v_isSharedCheck_1947_;
goto v_resetjp_1923_;
}
v___jp_1916_:
{
if (v___y_1917_ == 0)
{
v_x_1912_ = v_tail_1915_;
goto _start;
}
else
{
lean_dec(v_tail_1915_);
lean_dec(v_snd_1911_);
lean_dec_ref(v_w_1910_);
return v___y_1917_;
}
}
v_resetjp_1923_:
{
uint8_t v___x_1926_; 
v___x_1926_ = lean_string_dec_eq(v_fst_1920_, v_fst_1907_);
lean_dec(v_fst_1920_);
if (v___x_1926_ == 0)
{
lean_del_object(v___x_1924_);
lean_dec(v_snd_1922_);
lean_dec(v_fst_1921_);
v_x_1912_ = v_tail_1915_;
goto _start;
}
else
{
if (lean_obj_tag(v_snd_1922_) == 0)
{
uint8_t v___x_1928_; 
v___x_1928_ = lean_string_dec_eq(v_fst_1921_, v_fst_1908_);
if (v___x_1928_ == 0)
{
lean_object* v_given_1929_; lean_object* v_src_1930_; lean_object* v___x_1932_; 
v_given_1929_ = lean_ctor_get(v_st_1909_, 13);
v_src_1930_ = lean_ctor_get(v_w_1910_, 2);
lean_inc_ref(v_src_1930_);
if (v_isShared_1925_ == 0)
{
lean_ctor_set(v___x_1924_, 1, v_fst_1921_);
lean_ctor_set(v___x_1924_, 0, v_src_1930_);
v___x_1932_ = v___x_1924_;
goto v_reusejp_1931_;
}
else
{
lean_object* v_reuseFailAlloc_1934_; 
v_reuseFailAlloc_1934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1934_, 0, v_src_1930_);
lean_ctor_set(v_reuseFailAlloc_1934_, 1, v_fst_1921_);
v___x_1932_ = v_reuseFailAlloc_1934_;
goto v_reusejp_1931_;
}
v_reusejp_1931_:
{
uint8_t v___x_1933_; 
v___x_1933_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_1932_, v_given_1929_);
lean_dec_ref(v___x_1932_);
v___y_1917_ = v___x_1933_;
goto v___jp_1916_;
}
}
else
{
lean_del_object(v___x_1924_);
lean_dec(v_fst_1921_);
lean_dec(v_tail_1915_);
lean_dec(v_snd_1911_);
lean_dec_ref(v_w_1910_);
return v___x_1928_;
}
}
else
{
lean_object* v_val_1935_; uint8_t v___x_1936_; 
lean_del_object(v___x_1924_);
v_val_1935_ = lean_ctor_get(v_snd_1922_, 0);
lean_inc(v_val_1935_);
lean_dec_ref_known(v_snd_1922_, 1);
v___x_1936_ = lean_string_dec_eq(v_fst_1921_, v_fst_1908_);
lean_dec(v_fst_1921_);
if (v___x_1936_ == 0)
{
lean_dec(v_val_1935_);
v_x_1912_ = v_tail_1915_;
goto _start;
}
else
{
lean_object* v_path_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; uint8_t v___x_1941_; 
v_path_1938_ = lean_ctor_get(v_w_1910_, 3);
lean_inc(v_path_1938_);
lean_inc(v_snd_1911_);
v___x_1939_ = l_List_appendTR___redArg(v_snd_1911_, v_path_1938_);
v___x_1940_ = lp_honk_x2dproof_Honk_Verify_norm(v___x_1939_);
lean_inc(v_val_1935_);
v___x_1941_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_val_1935_, v___x_1940_);
lean_dec(v___x_1940_);
if (v___x_1941_ == 0)
{
lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v___x_1945_; uint8_t v___x_1946_; 
v___x_1942_ = ((lean_object*)(lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___closed__0));
lean_inc(v_snd_1911_);
v___x_1943_ = l_List_appendTR___redArg(v_snd_1911_, v___x_1942_);
lean_inc(v_path_1938_);
v___x_1944_ = l_List_appendTR___redArg(v___x_1943_, v_path_1938_);
v___x_1945_ = lp_honk_x2dproof_Honk_Verify_norm(v___x_1944_);
v___x_1946_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_val_1935_, v___x_1945_);
lean_dec(v___x_1945_);
v___y_1917_ = v___x_1946_;
goto v___jp_1916_;
}
else
{
lean_dec(v_val_1935_);
v___y_1917_ = v___x_1941_;
goto v___jp_1916_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0___boxed(lean_object* v_fst_1948_, lean_object* v_fst_1949_, lean_object* v_st_1950_, lean_object* v_w_1951_, lean_object* v_snd_1952_, lean_object* v_x_1953_){
_start:
{
uint8_t v_res_1954_; lean_object* v_r_1955_; 
v_res_1954_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0(v_fst_1948_, v_fst_1949_, v_st_1950_, v_w_1951_, v_snd_1952_, v_x_1953_);
lean_dec_ref(v_st_1950_);
lean_dec_ref(v_fst_1949_);
lean_dec_ref(v_fst_1948_);
v_r_1955_ = lean_box(v_res_1954_);
return v_r_1955_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(lean_object* v_fst_1956_, lean_object* v_st_1957_, lean_object* v_w_1958_, lean_object* v_x_1959_){
_start:
{
if (lean_obj_tag(v_x_1959_) == 0)
{
uint8_t v___x_1960_; 
lean_dec_ref(v_w_1958_);
lean_dec_ref(v_st_1957_);
v___x_1960_ = 1;
return v___x_1960_;
}
else
{
lean_object* v_head_1961_; lean_object* v_snd_1962_; lean_object* v_tail_1963_; lean_object* v_fst_1964_; lean_object* v_snd_1965_; uint8_t v___x_1966_; 
v_head_1961_ = lean_ctor_get(v_x_1959_, 0);
v_snd_1962_ = lean_ctor_get(v_head_1961_, 1);
lean_inc(v_snd_1962_);
v_tail_1963_ = lean_ctor_get(v_x_1959_, 1);
lean_inc(v_tail_1963_);
lean_dec_ref_known(v_x_1959_, 2);
v_fst_1964_ = lean_ctor_get(v_snd_1962_, 0);
lean_inc(v_fst_1964_);
v_snd_1965_ = lean_ctor_get(v_snd_1962_, 1);
lean_inc(v_snd_1965_);
lean_dec(v_snd_1962_);
v___x_1966_ = lean_string_dec_eq(v_fst_1956_, v_fst_1964_);
if (v___x_1966_ == 0)
{
lean_object* v_flows_1967_; uint8_t v___x_1968_; 
v_flows_1967_ = lean_ctor_get(v_st_1957_, 8);
lean_inc(v_flows_1967_);
lean_inc_ref(v_w_1958_);
v___x_1968_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0(v_fst_1956_, v_fst_1964_, v_st_1957_, v_w_1958_, v_snd_1965_, v_flows_1967_);
lean_dec(v_fst_1964_);
if (v___x_1968_ == 0)
{
lean_dec(v_tail_1963_);
lean_dec_ref(v_w_1958_);
lean_dec_ref(v_st_1957_);
return v___x_1968_;
}
else
{
v_x_1959_ = v_tail_1963_;
goto _start;
}
}
else
{
lean_dec(v_snd_1965_);
lean_dec(v_fst_1964_);
v_x_1959_ = v_tail_1963_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2___boxed(lean_object* v_fst_1971_, lean_object* v_st_1972_, lean_object* v_w_1973_, lean_object* v_x_1974_){
_start:
{
uint8_t v_res_1975_; lean_object* v_r_1976_; 
v_res_1975_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(v_fst_1971_, v_st_1972_, v_w_1973_, v_x_1974_);
lean_dec_ref(v_fst_1971_);
v_r_1976_ = lean_box(v_res_1975_);
return v_r_1976_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(lean_object* v_w_1977_, lean_object* v_a_1978_, lean_object* v_a_1979_){
_start:
{
if (lean_obj_tag(v_a_1978_) == 0)
{
lean_object* v___x_1980_; 
v___x_1980_ = l_List_reverse___redArg(v_a_1979_);
return v___x_1980_;
}
else
{
lean_object* v_head_1981_; lean_object* v_tail_1982_; lean_object* v___x_1984_; uint8_t v_isShared_1985_; uint8_t v_isSharedCheck_1994_; 
v_head_1981_ = lean_ctor_get(v_a_1978_, 0);
v_tail_1982_ = lean_ctor_get(v_a_1978_, 1);
v_isSharedCheck_1994_ = !lean_is_exclusive(v_a_1978_);
if (v_isSharedCheck_1994_ == 0)
{
v___x_1984_ = v_a_1978_;
v_isShared_1985_ = v_isSharedCheck_1994_;
goto v_resetjp_1983_;
}
else
{
lean_inc(v_tail_1982_);
lean_inc(v_head_1981_);
lean_dec(v_a_1978_);
v___x_1984_ = lean_box(0);
v_isShared_1985_ = v_isSharedCheck_1994_;
goto v_resetjp_1983_;
}
v_resetjp_1983_:
{
lean_object* v_fst_1986_; lean_object* v_src_1987_; uint8_t v___x_1988_; 
v_fst_1986_ = lean_ctor_get(v_head_1981_, 0);
v_src_1987_ = lean_ctor_get(v_w_1977_, 2);
v___x_1988_ = lean_string_dec_eq(v_fst_1986_, v_src_1987_);
if (v___x_1988_ == 0)
{
lean_del_object(v___x_1984_);
lean_dec(v_head_1981_);
v_a_1978_ = v_tail_1982_;
goto _start;
}
else
{
lean_object* v___x_1991_; 
if (v_isShared_1985_ == 0)
{
lean_ctor_set(v___x_1984_, 1, v_a_1979_);
v___x_1991_ = v___x_1984_;
goto v_reusejp_1990_;
}
else
{
lean_object* v_reuseFailAlloc_1993_; 
v_reuseFailAlloc_1993_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1993_, 0, v_head_1981_);
lean_ctor_set(v_reuseFailAlloc_1993_, 1, v_a_1979_);
v___x_1991_ = v_reuseFailAlloc_1993_;
goto v_reusejp_1990_;
}
v_reusejp_1990_:
{
v_a_1978_ = v_tail_1982_;
v_a_1979_ = v___x_1991_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1___boxed(lean_object* v_w_1995_, lean_object* v_a_1996_, lean_object* v_a_1997_){
_start:
{
lean_object* v_res_1998_; 
v_res_1998_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(v_w_1995_, v_a_1996_, v_a_1997_);
lean_dec_ref(v_w_1995_);
return v_res_1998_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4(lean_object* v_st_1999_, lean_object* v___x_2000_, lean_object* v_w_2001_, lean_object* v_x_2002_){
_start:
{
if (lean_obj_tag(v_x_2002_) == 0)
{
uint8_t v___x_2003_; 
lean_dec_ref(v_w_2001_);
lean_dec(v___x_2000_);
lean_dec_ref(v_st_1999_);
v___x_2003_ = 1;
return v___x_2003_;
}
else
{
lean_object* v_head_2004_; lean_object* v_snd_2005_; lean_object* v_tail_2006_; lean_object* v_fst_2007_; lean_object* v_copies_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; uint8_t v___x_2012_; 
v_head_2004_ = lean_ctor_get(v_x_2002_, 0);
v_snd_2005_ = lean_ctor_get(v_head_2004_, 1);
v_tail_2006_ = lean_ctor_get(v_x_2002_, 1);
v_fst_2007_ = lean_ctor_get(v_snd_2005_, 0);
v_copies_2008_ = lean_ctor_get(v_st_1999_, 9);
lean_inc(v_copies_2008_);
lean_inc(v___x_2000_);
v___x_2009_ = l_List_appendTR___redArg(v___x_2000_, v_copies_2008_);
v___x_2010_ = lean_box(0);
v___x_2011_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(v_w_2001_, v___x_2009_, v___x_2010_);
lean_inc_ref(v_w_2001_);
lean_inc_ref(v_st_1999_);
v___x_2012_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(v_fst_2007_, v_st_1999_, v_w_2001_, v___x_2011_);
if (v___x_2012_ == 0)
{
lean_dec_ref(v_w_2001_);
lean_dec(v___x_2000_);
lean_dec_ref(v_st_1999_);
return v___x_2012_;
}
else
{
v_x_2002_ = v_tail_2006_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4___boxed(lean_object* v_st_2014_, lean_object* v___x_2015_, lean_object* v_w_2016_, lean_object* v_x_2017_){
_start:
{
uint8_t v_res_2018_; lean_object* v_r_2019_; 
v_res_2018_ = lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4(v_st_2014_, v___x_2015_, v_w_2016_, v_x_2017_);
lean_dec(v_x_2017_);
v_r_2019_ = lean_box(v_res_2018_);
return v_r_2019_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4(lean_object* v_st_2020_, lean_object* v_w_2021_, lean_object* v___x_2022_, lean_object* v_x_2023_){
_start:
{
if (lean_obj_tag(v_x_2023_) == 0)
{
uint8_t v___x_2024_; 
lean_dec(v___x_2022_);
lean_dec_ref(v_w_2021_);
lean_dec_ref(v_st_2020_);
v___x_2024_ = 1;
return v___x_2024_;
}
else
{
lean_object* v_head_2025_; lean_object* v_snd_2026_; lean_object* v_tail_2027_; lean_object* v_fst_2028_; lean_object* v_copies_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; uint8_t v___x_2033_; 
v_head_2025_ = lean_ctor_get(v_x_2023_, 0);
v_snd_2026_ = lean_ctor_get(v_head_2025_, 1);
v_tail_2027_ = lean_ctor_get(v_x_2023_, 1);
v_fst_2028_ = lean_ctor_get(v_snd_2026_, 0);
v_copies_2029_ = lean_ctor_get(v_st_2020_, 9);
lean_inc(v_copies_2029_);
lean_inc(v___x_2022_);
v___x_2030_ = l_List_appendTR___redArg(v___x_2022_, v_copies_2029_);
v___x_2031_ = lean_box(0);
v___x_2032_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(v_w_2021_, v___x_2030_, v___x_2031_);
lean_inc_ref(v_w_2021_);
lean_inc_ref(v_st_2020_);
v___x_2033_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(v_fst_2028_, v_st_2020_, v_w_2021_, v___x_2032_);
if (v___x_2033_ == 0)
{
lean_dec(v___x_2022_);
lean_dec_ref(v_w_2021_);
lean_dec_ref(v_st_2020_);
return v___x_2033_;
}
else
{
uint8_t v___x_2034_; 
v___x_2034_ = lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4(v_st_2020_, v___x_2022_, v_w_2021_, v_tail_2027_);
return v___x_2034_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4___boxed(lean_object* v_st_2035_, lean_object* v_w_2036_, lean_object* v___x_2037_, lean_object* v_x_2038_){
_start:
{
uint8_t v_res_2039_; lean_object* v_r_2040_; 
v_res_2039_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4(v_st_2035_, v_w_2036_, v___x_2037_, v_x_2038_);
lean_dec(v_x_2038_);
v_r_2040_ = lean_box(v_res_2039_);
return v_r_2040_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_storeHeld(lean_object* v_st_2041_, lean_object* v_w_2042_){
_start:
{
lean_object* v_places_2043_; lean_object* v_copies_2044_; lean_object* v_consts_2045_; uint8_t v___y_2047_; lean_object* v_src_2051_; uint8_t v___x_2052_; 
v_places_2043_ = lean_ctor_get(v_st_2041_, 6);
lean_inc(v_places_2043_);
v_copies_2044_ = lean_ctor_get(v_st_2041_, 9);
v_consts_2045_ = lean_ctor_get(v_st_2041_, 10);
v_src_2051_ = lean_ctor_get(v_w_2042_, 2);
v___x_2052_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_src_2051_, v_consts_2045_);
if (v___x_2052_ == 0)
{
lean_object* v___x_2053_; uint8_t v___x_2054_; 
lean_inc(v_copies_2044_);
lean_inc(v_places_2043_);
v___x_2053_ = l_List_appendTR___redArg(v_places_2043_, v_copies_2044_);
v___x_2054_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__5(v_w_2042_, v___x_2053_);
lean_dec(v___x_2053_);
v___y_2047_ = v___x_2054_;
goto v___jp_2046_;
}
else
{
v___y_2047_ = v___x_2052_;
goto v___jp_2046_;
}
v___jp_2046_:
{
if (v___y_2047_ == 0)
{
lean_dec(v_places_2043_);
lean_dec_ref(v_w_2042_);
lean_dec_ref(v_st_2041_);
return v___y_2047_;
}
else
{
lean_object* v___x_2048_; lean_object* v___x_2049_; uint8_t v___x_2050_; 
v___x_2048_ = lean_box(0);
lean_inc(v_places_2043_);
v___x_2049_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3(v_w_2042_, v_places_2043_, v___x_2048_);
v___x_2050_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4(v_st_2041_, v_w_2042_, v_places_2043_, v___x_2049_);
lean_dec(v___x_2049_);
return v___x_2050_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storeHeld___boxed(lean_object* v_st_2055_, lean_object* v_w_2056_){
_start:
{
uint8_t v_res_2057_; lean_object* v_r_2058_; 
v_res_2057_ = lp_honk_x2dproof_Honk_Verify_storeHeld(v_st_2055_, v_w_2056_);
v_r_2058_ = lean_box(v_res_2057_);
return v_r_2058_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(lean_object* v_head_2059_, lean_object* v_head_2060_, lean_object* v_head_2061_, lean_object* v_as_x27_2062_, lean_object* v_b_2063_){
_start:
{
if (lean_obj_tag(v_as_x27_2062_) == 0)
{
lean_dec_ref(v_head_2061_);
lean_dec_ref(v_head_2060_);
lean_dec_ref(v_head_2059_);
return v_b_2063_;
}
else
{
lean_object* v_head_2064_; 
v_head_2064_ = lean_ctor_get(v_as_x27_2062_, 0);
if (lean_obj_tag(v_head_2064_) == 1)
{
lean_object* v_val_2065_; lean_object* v_tail_2066_; lean_object* v_fst_2067_; lean_object* v_snd_2068_; uint8_t v___x_2069_; 
v_val_2065_ = lean_ctor_get(v_head_2064_, 0);
v_tail_2066_ = lean_ctor_get(v_as_x27_2062_, 1);
v_fst_2067_ = lean_ctor_get(v_val_2065_, 0);
v_snd_2068_ = lean_ctor_get(v_val_2065_, 1);
v___x_2069_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_2059_, v_snd_2068_);
if (v___x_2069_ == 0)
{
uint8_t v___x_2070_; 
v___x_2070_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_2060_, v_snd_2068_);
if (v___x_2070_ == 0)
{
lean_object* v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; lean_object* v___x_2075_; lean_object* v___x_2076_; 
lean_inc_ref(v_head_2061_);
v___x_2071_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_2061_);
v___x_2072_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2072_, 0, v___x_2071_);
lean_inc_ref(v_head_2060_);
v___x_2073_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2073_, 0, v_head_2060_);
lean_ctor_set(v___x_2073_, 1, v___x_2072_);
lean_inc_ref(v_head_2059_);
v___x_2074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2074_, 0, v_head_2059_);
lean_ctor_set(v___x_2074_, 1, v___x_2073_);
lean_inc(v_fst_2067_);
v___x_2075_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2075_, 0, v_fst_2067_);
lean_ctor_set(v___x_2075_, 1, v___x_2074_);
v___x_2076_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2076_, 0, v___x_2075_);
lean_ctor_set(v___x_2076_, 1, v_b_2063_);
v_as_x27_2062_ = v_tail_2066_;
v_b_2063_ = v___x_2076_;
goto _start;
}
else
{
v_as_x27_2062_ = v_tail_2066_;
goto _start;
}
}
else
{
v_as_x27_2062_ = v_tail_2066_;
goto _start;
}
}
else
{
lean_object* v_tail_2080_; 
v_tail_2080_ = lean_ctor_get(v_as_x27_2062_, 1);
v_as_x27_2062_ = v_tail_2080_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg___boxed(lean_object* v_head_2082_, lean_object* v_head_2083_, lean_object* v_head_2084_, lean_object* v_as_x27_2085_, lean_object* v_b_2086_){
_start:
{
lean_object* v_res_2087_; 
v_res_2087_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(v_head_2082_, v_head_2083_, v_head_2084_, v_as_x27_2085_, v_b_2086_);
lean_dec(v_as_x27_2085_);
return v_res_2087_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(lean_object* v_head_2088_, lean_object* v_head_2089_, lean_object* v_as_x27_2090_, lean_object* v_b_2091_){
_start:
{
if (lean_obj_tag(v_as_x27_2090_) == 0)
{
lean_dec_ref(v_head_2089_);
lean_dec_ref(v_head_2088_);
return v_b_2091_;
}
else
{
lean_object* v_head_2092_; 
v_head_2092_ = lean_ctor_get(v_as_x27_2090_, 0);
if (lean_obj_tag(v_head_2092_) == 1)
{
lean_object* v_val_2093_; lean_object* v_tail_2094_; lean_object* v_fst_2095_; lean_object* v_snd_2096_; uint8_t v___x_2097_; 
v_val_2093_ = lean_ctor_get(v_head_2092_, 0);
v_tail_2094_ = lean_ctor_get(v_as_x27_2090_, 1);
v_fst_2095_ = lean_ctor_get(v_val_2093_, 0);
v_snd_2096_ = lean_ctor_get(v_val_2093_, 1);
v___x_2097_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_2088_, v_snd_2096_);
if (v___x_2097_ == 0)
{
uint8_t v___x_2098_; 
v___x_2098_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_2089_, v_snd_2096_);
if (v___x_2098_ == 0)
{
lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; 
v___x_2099_ = lean_box(0);
lean_inc_ref(v_head_2089_);
v___x_2100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2100_, 0, v_head_2089_);
lean_ctor_set(v___x_2100_, 1, v___x_2099_);
lean_inc_ref(v_head_2088_);
v___x_2101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2101_, 0, v_head_2088_);
lean_ctor_set(v___x_2101_, 1, v___x_2100_);
lean_inc(v_fst_2095_);
v___x_2102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2102_, 0, v_fst_2095_);
lean_ctor_set(v___x_2102_, 1, v___x_2101_);
v___x_2103_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2103_, 0, v___x_2102_);
lean_ctor_set(v___x_2103_, 1, v_b_2091_);
v_as_x27_2090_ = v_tail_2094_;
v_b_2091_ = v___x_2103_;
goto _start;
}
else
{
v_as_x27_2090_ = v_tail_2094_;
goto _start;
}
}
else
{
v_as_x27_2090_ = v_tail_2094_;
goto _start;
}
}
else
{
lean_object* v_tail_2107_; 
v_tail_2107_ = lean_ctor_get(v_as_x27_2090_, 1);
v_as_x27_2090_ = v_tail_2107_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg___boxed(lean_object* v_head_2109_, lean_object* v_head_2110_, lean_object* v_as_x27_2111_, lean_object* v_b_2112_){
_start:
{
lean_object* v_res_2113_; 
v_res_2113_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(v_head_2109_, v_head_2110_, v_as_x27_2111_, v_b_2112_);
lean_dec(v_as_x27_2111_);
return v_res_2113_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresOf_spec__2(lean_object* v_head_2114_, lean_object* v_a_2115_, lean_object* v_a_2116_){
_start:
{
if (lean_obj_tag(v_a_2115_) == 0)
{
lean_object* v___x_2117_; 
lean_dec_ref(v_head_2114_);
v___x_2117_ = l_List_reverse___redArg(v_a_2116_);
return v___x_2117_;
}
else
{
lean_object* v_head_2118_; lean_object* v_tail_2119_; lean_object* v___x_2121_; uint8_t v_isShared_2122_; uint8_t v_isSharedCheck_2147_; 
v_head_2118_ = lean_ctor_get(v_a_2115_, 0);
v_tail_2119_ = lean_ctor_get(v_a_2115_, 1);
v_isSharedCheck_2147_ = !lean_is_exclusive(v_a_2115_);
if (v_isSharedCheck_2147_ == 0)
{
v___x_2121_ = v_a_2115_;
v_isShared_2122_ = v_isSharedCheck_2147_;
goto v_resetjp_2120_;
}
else
{
lean_inc(v_tail_2119_);
lean_inc(v_head_2118_);
lean_dec(v_a_2115_);
v___x_2121_ = lean_box(0);
v_isShared_2122_ = v_isSharedCheck_2147_;
goto v_resetjp_2120_;
}
v_resetjp_2120_:
{
lean_object* v___y_2124_; 
if (lean_obj_tag(v_head_2118_) == 0)
{
v___y_2124_ = v_head_2118_;
goto v___jp_2123_;
}
else
{
lean_object* v_val_2129_; lean_object* v___x_2131_; uint8_t v_isShared_2132_; uint8_t v_isSharedCheck_2146_; 
v_val_2129_ = lean_ctor_get(v_head_2118_, 0);
v_isSharedCheck_2146_ = !lean_is_exclusive(v_head_2118_);
if (v_isSharedCheck_2146_ == 0)
{
v___x_2131_ = v_head_2118_;
v_isShared_2132_ = v_isSharedCheck_2146_;
goto v_resetjp_2130_;
}
else
{
lean_inc(v_val_2129_);
lean_dec(v_head_2118_);
v___x_2131_ = lean_box(0);
v_isShared_2132_ = v_isSharedCheck_2146_;
goto v_resetjp_2130_;
}
v_resetjp_2130_:
{
lean_object* v_fst_2133_; lean_object* v_snd_2134_; lean_object* v___x_2136_; uint8_t v_isShared_2137_; uint8_t v_isSharedCheck_2145_; 
v_fst_2133_ = lean_ctor_get(v_val_2129_, 0);
v_snd_2134_ = lean_ctor_get(v_val_2129_, 1);
v_isSharedCheck_2145_ = !lean_is_exclusive(v_val_2129_);
if (v_isSharedCheck_2145_ == 0)
{
v___x_2136_ = v_val_2129_;
v_isShared_2137_ = v_isSharedCheck_2145_;
goto v_resetjp_2135_;
}
else
{
lean_inc(v_snd_2134_);
lean_inc(v_fst_2133_);
lean_dec(v_val_2129_);
v___x_2136_ = lean_box(0);
v_isShared_2137_ = v_isSharedCheck_2145_;
goto v_resetjp_2135_;
}
v_resetjp_2135_:
{
lean_object* v___x_2138_; lean_object* v___x_2140_; 
lean_inc_ref(v_head_2114_);
v___x_2138_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2138_, 0, v_head_2114_);
lean_ctor_set(v___x_2138_, 1, v_snd_2134_);
if (v_isShared_2137_ == 0)
{
lean_ctor_set(v___x_2136_, 1, v___x_2138_);
v___x_2140_ = v___x_2136_;
goto v_reusejp_2139_;
}
else
{
lean_object* v_reuseFailAlloc_2144_; 
v_reuseFailAlloc_2144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2144_, 0, v_fst_2133_);
lean_ctor_set(v_reuseFailAlloc_2144_, 1, v___x_2138_);
v___x_2140_ = v_reuseFailAlloc_2144_;
goto v_reusejp_2139_;
}
v_reusejp_2139_:
{
lean_object* v___x_2142_; 
if (v_isShared_2132_ == 0)
{
lean_ctor_set(v___x_2131_, 0, v___x_2140_);
v___x_2142_ = v___x_2131_;
goto v_reusejp_2141_;
}
else
{
lean_object* v_reuseFailAlloc_2143_; 
v_reuseFailAlloc_2143_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2143_, 0, v___x_2140_);
v___x_2142_ = v_reuseFailAlloc_2143_;
goto v_reusejp_2141_;
}
v_reusejp_2141_:
{
v___y_2124_ = v___x_2142_;
goto v___jp_2123_;
}
}
}
}
}
v___jp_2123_:
{
lean_object* v___x_2126_; 
if (v_isShared_2122_ == 0)
{
lean_ctor_set(v___x_2121_, 1, v_a_2116_);
lean_ctor_set(v___x_2121_, 0, v___y_2124_);
v___x_2126_ = v___x_2121_;
goto v_reusejp_2125_;
}
else
{
lean_object* v_reuseFailAlloc_2128_; 
v_reuseFailAlloc_2128_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2128_, 0, v___y_2124_);
lean_ctor_set(v_reuseFailAlloc_2128_, 1, v_a_2116_);
v___x_2126_ = v_reuseFailAlloc_2128_;
goto v_reusejp_2125_;
}
v_reusejp_2125_:
{
v_a_2115_ = v_tail_2119_;
v_a_2116_ = v___x_2126_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(lean_object* v_as_x27_2149_, lean_object* v_b_2150_){
_start:
{
if (lean_obj_tag(v_as_x27_2149_) == 0)
{
return v_b_2150_;
}
else
{
lean_object* v_snd_2151_; lean_object* v_head_2152_; lean_object* v_tail_2153_; lean_object* v_fst_2154_; lean_object* v___x_2156_; uint8_t v_isShared_2157_; uint8_t v_isSharedCheck_2279_; 
v_snd_2151_ = lean_ctor_get(v_b_2150_, 1);
lean_inc(v_snd_2151_);
v_head_2152_ = lean_ctor_get(v_as_x27_2149_, 0);
v_tail_2153_ = lean_ctor_get(v_as_x27_2149_, 1);
v_fst_2154_ = lean_ctor_get(v_b_2150_, 0);
v_isSharedCheck_2279_ = !lean_is_exclusive(v_b_2150_);
if (v_isSharedCheck_2279_ == 0)
{
lean_object* v_unused_2280_; 
v_unused_2280_ = lean_ctor_get(v_b_2150_, 1);
lean_dec(v_unused_2280_);
v___x_2156_ = v_b_2150_;
v_isShared_2157_ = v_isSharedCheck_2279_;
goto v_resetjp_2155_;
}
else
{
lean_inc(v_fst_2154_);
lean_dec(v_b_2150_);
v___x_2156_ = lean_box(0);
v_isShared_2157_ = v_isSharedCheck_2279_;
goto v_resetjp_2155_;
}
v_resetjp_2155_:
{
lean_object* v_fst_2158_; lean_object* v_snd_2159_; lean_object* v___x_2161_; uint8_t v_isShared_2162_; uint8_t v_isSharedCheck_2278_; 
v_fst_2158_ = lean_ctor_get(v_snd_2151_, 0);
v_snd_2159_ = lean_ctor_get(v_snd_2151_, 1);
v_isSharedCheck_2278_ = !lean_is_exclusive(v_snd_2151_);
if (v_isSharedCheck_2278_ == 0)
{
v___x_2161_ = v_snd_2151_;
v_isShared_2162_ = v_isSharedCheck_2278_;
goto v_resetjp_2160_;
}
else
{
lean_inc(v_snd_2159_);
lean_inc(v_fst_2158_);
lean_dec(v_snd_2151_);
v___x_2161_ = lean_box(0);
v_isShared_2162_ = v_isSharedCheck_2278_;
goto v_resetjp_2160_;
}
v_resetjp_2160_:
{
lean_object* v___y_2164_; lean_object* v___x_2179_; 
lean_inc(v_head_2152_);
v___x_2179_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_2152_);
if (lean_obj_tag(v___x_2179_) == 1)
{
lean_object* v_head_2180_; lean_object* v_tail_2181_; lean_object* v___x_2183_; uint8_t v_isShared_2184_; uint8_t v_isSharedCheck_2277_; 
v_head_2180_ = lean_ctor_get(v___x_2179_, 0);
v_tail_2181_ = lean_ctor_get(v___x_2179_, 1);
v_isSharedCheck_2277_ = !lean_is_exclusive(v___x_2179_);
if (v_isSharedCheck_2277_ == 0)
{
v___x_2183_ = v___x_2179_;
v_isShared_2184_ = v_isSharedCheck_2277_;
goto v_resetjp_2182_;
}
else
{
lean_inc(v_tail_2181_);
lean_inc(v_head_2180_);
lean_dec(v___x_2179_);
v___x_2183_ = lean_box(0);
v_isShared_2184_ = v_isSharedCheck_2277_;
goto v_resetjp_2182_;
}
v_resetjp_2182_:
{
lean_object* v_next_2185_; lean_object* v_open___2186_; lean_object* v___x_2187_; uint8_t v___x_2188_; 
v_next_2185_ = lean_box(0);
v_open___2186_ = lean_box(0);
v___x_2187_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8));
v___x_2188_ = lean_string_dec_eq(v_head_2180_, v___x_2187_);
if (v___x_2188_ == 0)
{
lean_object* v___x_2189_; uint8_t v___x_2190_; 
v___x_2189_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_2190_ = lean_string_dec_eq(v_head_2180_, v___x_2189_);
if (v___x_2190_ == 0)
{
lean_object* v___x_2191_; uint8_t v___x_2192_; 
lean_del_object(v___x_2161_);
lean_del_object(v___x_2156_);
v___x_2191_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__10));
v___x_2192_ = lean_string_dec_eq(v_head_2180_, v___x_2191_);
if (v___x_2192_ == 0)
{
lean_object* v___x_2193_; uint8_t v___x_2194_; 
lean_del_object(v___x_2183_);
v___x_2193_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__11));
v___x_2194_ = lean_string_dec_eq(v_head_2180_, v___x_2193_);
if (v___x_2194_ == 0)
{
lean_object* v___x_2195_; uint8_t v___x_2196_; 
v___x_2195_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__18));
v___x_2196_ = lean_string_dec_eq(v_head_2180_, v___x_2195_);
if (v___x_2196_ == 0)
{
lean_object* v___x_2197_; uint8_t v___x_2198_; 
v___x_2197_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__14));
v___x_2198_ = lean_string_dec_eq(v_head_2180_, v___x_2197_);
if (v___x_2198_ == 0)
{
lean_object* v___x_2199_; uint8_t v___x_2200_; 
v___x_2199_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__16));
v___x_2200_ = lean_string_dec_eq(v_head_2180_, v___x_2199_);
lean_dec(v_head_2180_);
if (v___x_2200_ == 0)
{
lean_dec(v_tail_2181_);
goto v___jp_2175_;
}
else
{
if (lean_obj_tag(v_tail_2181_) == 1)
{
lean_object* v_tail_2201_; 
v_tail_2201_ = lean_ctor_get(v_tail_2181_, 1);
lean_inc(v_tail_2201_);
if (lean_obj_tag(v_tail_2201_) == 1)
{
lean_object* v_tail_2202_; 
v_tail_2202_ = lean_ctor_get(v_tail_2201_, 1);
if (lean_obj_tag(v_tail_2202_) == 0)
{
lean_object* v_head_2203_; lean_object* v___x_2205_; uint8_t v_isShared_2206_; uint8_t v_isSharedCheck_2221_; 
v_head_2203_ = lean_ctor_get(v_tail_2181_, 0);
v_isSharedCheck_2221_ = !lean_is_exclusive(v_tail_2181_);
if (v_isSharedCheck_2221_ == 0)
{
lean_object* v_unused_2222_; 
v_unused_2222_ = lean_ctor_get(v_tail_2181_, 1);
lean_dec(v_unused_2222_);
v___x_2205_ = v_tail_2181_;
v_isShared_2206_ = v_isSharedCheck_2221_;
goto v_resetjp_2204_;
}
else
{
lean_inc(v_head_2203_);
lean_dec(v_tail_2181_);
v___x_2205_ = lean_box(0);
v_isShared_2206_ = v_isSharedCheck_2221_;
goto v_resetjp_2204_;
}
v_resetjp_2204_:
{
lean_object* v_head_2207_; lean_object* v___x_2209_; uint8_t v_isShared_2210_; uint8_t v_isSharedCheck_2219_; 
v_head_2207_ = lean_ctor_get(v_tail_2201_, 0);
v_isSharedCheck_2219_ = !lean_is_exclusive(v_tail_2201_);
if (v_isSharedCheck_2219_ == 0)
{
lean_object* v_unused_2220_; 
v_unused_2220_ = lean_ctor_get(v_tail_2201_, 1);
lean_dec(v_unused_2220_);
v___x_2209_ = v_tail_2201_;
v_isShared_2210_ = v_isSharedCheck_2219_;
goto v_resetjp_2208_;
}
else
{
lean_inc(v_head_2207_);
lean_dec(v_tail_2201_);
v___x_2209_ = lean_box(0);
v_isShared_2210_ = v_isSharedCheck_2219_;
goto v_resetjp_2208_;
}
v_resetjp_2208_:
{
lean_object* v___x_2211_; lean_object* v___x_2213_; 
v___x_2211_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(v_head_2203_, v_head_2207_, v_fst_2154_, v_snd_2159_);
if (v_isShared_2210_ == 0)
{
lean_ctor_set_tag(v___x_2209_, 0);
lean_ctor_set(v___x_2209_, 1, v___x_2211_);
lean_ctor_set(v___x_2209_, 0, v_fst_2158_);
v___x_2213_ = v___x_2209_;
goto v_reusejp_2212_;
}
else
{
lean_object* v_reuseFailAlloc_2218_; 
v_reuseFailAlloc_2218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2218_, 0, v_fst_2158_);
lean_ctor_set(v_reuseFailAlloc_2218_, 1, v___x_2211_);
v___x_2213_ = v_reuseFailAlloc_2218_;
goto v_reusejp_2212_;
}
v_reusejp_2212_:
{
lean_object* v___x_2215_; 
if (v_isShared_2206_ == 0)
{
lean_ctor_set_tag(v___x_2205_, 0);
lean_ctor_set(v___x_2205_, 1, v___x_2213_);
lean_ctor_set(v___x_2205_, 0, v_fst_2154_);
v___x_2215_ = v___x_2205_;
goto v_reusejp_2214_;
}
else
{
lean_object* v_reuseFailAlloc_2217_; 
v_reuseFailAlloc_2217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2217_, 0, v_fst_2154_);
lean_ctor_set(v_reuseFailAlloc_2217_, 1, v___x_2213_);
v___x_2215_ = v_reuseFailAlloc_2217_;
goto v_reusejp_2214_;
}
v_reusejp_2214_:
{
v_as_x27_2149_ = v_tail_2153_;
v_b_2150_ = v___x_2215_;
goto _start;
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_2201_, 2);
lean_dec_ref_known(v_tail_2181_, 2);
goto v___jp_2175_;
}
}
else
{
lean_dec_ref_known(v_tail_2181_, 2);
lean_dec(v_tail_2201_);
goto v___jp_2175_;
}
}
else
{
lean_dec(v_tail_2181_);
goto v___jp_2175_;
}
}
}
else
{
lean_dec(v_head_2180_);
if (lean_obj_tag(v_tail_2181_) == 1)
{
lean_object* v_tail_2223_; 
v_tail_2223_ = lean_ctor_get(v_tail_2181_, 1);
lean_inc(v_tail_2223_);
if (lean_obj_tag(v_tail_2223_) == 1)
{
lean_object* v_tail_2224_; 
v_tail_2224_ = lean_ctor_get(v_tail_2223_, 1);
lean_inc(v_tail_2224_);
if (lean_obj_tag(v_tail_2224_) == 1)
{
lean_object* v_tail_2225_; 
v_tail_2225_ = lean_ctor_get(v_tail_2224_, 1);
if (lean_obj_tag(v_tail_2225_) == 0)
{
lean_object* v_head_2226_; lean_object* v_head_2227_; lean_object* v___x_2229_; uint8_t v_isShared_2230_; uint8_t v_isSharedCheck_2245_; 
v_head_2226_ = lean_ctor_get(v_tail_2181_, 0);
lean_inc(v_head_2226_);
lean_dec_ref_known(v_tail_2181_, 2);
v_head_2227_ = lean_ctor_get(v_tail_2223_, 0);
v_isSharedCheck_2245_ = !lean_is_exclusive(v_tail_2223_);
if (v_isSharedCheck_2245_ == 0)
{
lean_object* v_unused_2246_; 
v_unused_2246_ = lean_ctor_get(v_tail_2223_, 1);
lean_dec(v_unused_2246_);
v___x_2229_ = v_tail_2223_;
v_isShared_2230_ = v_isSharedCheck_2245_;
goto v_resetjp_2228_;
}
else
{
lean_inc(v_head_2227_);
lean_dec(v_tail_2223_);
v___x_2229_ = lean_box(0);
v_isShared_2230_ = v_isSharedCheck_2245_;
goto v_resetjp_2228_;
}
v_resetjp_2228_:
{
lean_object* v_head_2231_; lean_object* v___x_2233_; uint8_t v_isShared_2234_; uint8_t v_isSharedCheck_2243_; 
v_head_2231_ = lean_ctor_get(v_tail_2224_, 0);
v_isSharedCheck_2243_ = !lean_is_exclusive(v_tail_2224_);
if (v_isSharedCheck_2243_ == 0)
{
lean_object* v_unused_2244_; 
v_unused_2244_ = lean_ctor_get(v_tail_2224_, 1);
lean_dec(v_unused_2244_);
v___x_2233_ = v_tail_2224_;
v_isShared_2234_ = v_isSharedCheck_2243_;
goto v_resetjp_2232_;
}
else
{
lean_inc(v_head_2231_);
lean_dec(v_tail_2224_);
v___x_2233_ = lean_box(0);
v_isShared_2234_ = v_isSharedCheck_2243_;
goto v_resetjp_2232_;
}
v_resetjp_2232_:
{
lean_object* v___x_2235_; lean_object* v___x_2237_; 
v___x_2235_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(v_head_2226_, v_head_2227_, v_head_2231_, v_fst_2154_, v_snd_2159_);
if (v_isShared_2234_ == 0)
{
lean_ctor_set_tag(v___x_2233_, 0);
lean_ctor_set(v___x_2233_, 1, v___x_2235_);
lean_ctor_set(v___x_2233_, 0, v_fst_2158_);
v___x_2237_ = v___x_2233_;
goto v_reusejp_2236_;
}
else
{
lean_object* v_reuseFailAlloc_2242_; 
v_reuseFailAlloc_2242_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2242_, 0, v_fst_2158_);
lean_ctor_set(v_reuseFailAlloc_2242_, 1, v___x_2235_);
v___x_2237_ = v_reuseFailAlloc_2242_;
goto v_reusejp_2236_;
}
v_reusejp_2236_:
{
lean_object* v___x_2239_; 
if (v_isShared_2230_ == 0)
{
lean_ctor_set_tag(v___x_2229_, 0);
lean_ctor_set(v___x_2229_, 1, v___x_2237_);
lean_ctor_set(v___x_2229_, 0, v_fst_2154_);
v___x_2239_ = v___x_2229_;
goto v_reusejp_2238_;
}
else
{
lean_object* v_reuseFailAlloc_2241_; 
v_reuseFailAlloc_2241_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2241_, 0, v_fst_2154_);
lean_ctor_set(v_reuseFailAlloc_2241_, 1, v___x_2237_);
v___x_2239_ = v_reuseFailAlloc_2241_;
goto v_reusejp_2238_;
}
v_reusejp_2238_:
{
v_as_x27_2149_ = v_tail_2153_;
v_b_2150_ = v___x_2239_;
goto _start;
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_2224_, 2);
lean_dec_ref_known(v_tail_2223_, 2);
lean_dec_ref_known(v_tail_2181_, 2);
goto v___jp_2175_;
}
}
else
{
lean_dec_ref_known(v_tail_2223_, 2);
lean_dec(v_tail_2224_);
lean_dec_ref_known(v_tail_2181_, 2);
goto v___jp_2175_;
}
}
else
{
lean_dec_ref_known(v_tail_2181_, 2);
lean_dec(v_tail_2223_);
goto v___jp_2175_;
}
}
else
{
lean_dec(v_tail_2181_);
goto v___jp_2175_;
}
}
}
else
{
lean_dec(v_head_2180_);
if (lean_obj_tag(v_tail_2181_) == 1)
{
lean_object* v_tail_2247_; 
v_tail_2247_ = lean_ctor_get(v_tail_2181_, 1);
if (lean_obj_tag(v_tail_2247_) == 0)
{
lean_object* v_head_2248_; lean_object* v___x_2250_; uint8_t v_isShared_2251_; uint8_t v_isSharedCheck_2258_; 
v_head_2248_ = lean_ctor_get(v_tail_2181_, 0);
v_isSharedCheck_2258_ = !lean_is_exclusive(v_tail_2181_);
if (v_isSharedCheck_2258_ == 0)
{
lean_object* v_unused_2259_; 
v_unused_2259_ = lean_ctor_get(v_tail_2181_, 1);
lean_dec(v_unused_2259_);
v___x_2250_ = v_tail_2181_;
v_isShared_2251_ = v_isSharedCheck_2258_;
goto v_resetjp_2249_;
}
else
{
lean_inc(v_head_2248_);
lean_dec(v_tail_2181_);
v___x_2250_ = lean_box(0);
v_isShared_2251_ = v_isSharedCheck_2258_;
goto v_resetjp_2249_;
}
v_resetjp_2249_:
{
lean_object* v___x_2252_; lean_object* v___x_2254_; 
v___x_2252_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresOf_spec__2(v_head_2248_, v_fst_2154_, v_open___2186_);
if (v_isShared_2251_ == 0)
{
lean_ctor_set_tag(v___x_2250_, 0);
lean_ctor_set(v___x_2250_, 1, v_snd_2159_);
lean_ctor_set(v___x_2250_, 0, v_fst_2158_);
v___x_2254_ = v___x_2250_;
goto v_reusejp_2253_;
}
else
{
lean_object* v_reuseFailAlloc_2257_; 
v_reuseFailAlloc_2257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2257_, 0, v_fst_2158_);
lean_ctor_set(v_reuseFailAlloc_2257_, 1, v_snd_2159_);
v___x_2254_ = v_reuseFailAlloc_2257_;
goto v_reusejp_2253_;
}
v_reusejp_2253_:
{
lean_object* v___x_2255_; 
v___x_2255_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2255_, 0, v___x_2252_);
lean_ctor_set(v___x_2255_, 1, v___x_2254_);
v_as_x27_2149_ = v_tail_2153_;
v_b_2150_ = v___x_2255_;
goto _start;
}
}
}
else
{
lean_dec_ref_known(v_tail_2181_, 2);
goto v___jp_2175_;
}
}
else
{
lean_dec(v_tail_2181_);
goto v___jp_2175_;
}
}
}
else
{
lean_dec(v_head_2180_);
if (lean_obj_tag(v_tail_2181_) == 0)
{
lean_object* v___x_2260_; lean_object* v___x_2261_; lean_object* v___x_2262_; lean_object* v___x_2263_; 
v___x_2260_ = lean_unsigned_to_nat(1u);
v___x_2261_ = l_List_drop___redArg(v___x_2260_, v_fst_2154_);
lean_dec(v_fst_2154_);
v___x_2262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2262_, 0, v_fst_2158_);
lean_ctor_set(v___x_2262_, 1, v_snd_2159_);
v___x_2263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2263_, 0, v___x_2261_);
lean_ctor_set(v___x_2263_, 1, v___x_2262_);
v_as_x27_2149_ = v_tail_2153_;
v_b_2150_ = v___x_2263_;
goto _start;
}
else
{
lean_dec(v_tail_2181_);
goto v___jp_2175_;
}
}
}
else
{
lean_dec(v_head_2180_);
if (lean_obj_tag(v_tail_2181_) == 0)
{
lean_object* v___x_2266_; 
if (v_isShared_2184_ == 0)
{
lean_ctor_set(v___x_2183_, 1, v_fst_2154_);
lean_ctor_set(v___x_2183_, 0, v_fst_2158_);
v___x_2266_ = v___x_2183_;
goto v_reusejp_2265_;
}
else
{
lean_object* v_reuseFailAlloc_2270_; 
v_reuseFailAlloc_2270_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2270_, 0, v_fst_2158_);
lean_ctor_set(v_reuseFailAlloc_2270_, 1, v_fst_2154_);
v___x_2266_ = v_reuseFailAlloc_2270_;
goto v_reusejp_2265_;
}
v_reusejp_2265_:
{
lean_object* v___x_2267_; lean_object* v___x_2268_; 
v___x_2267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2267_, 0, v_next_2185_);
lean_ctor_set(v___x_2267_, 1, v_snd_2159_);
v___x_2268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2268_, 0, v___x_2266_);
lean_ctor_set(v___x_2268_, 1, v___x_2267_);
v_as_x27_2149_ = v_tail_2153_;
v_b_2150_ = v___x_2268_;
goto _start;
}
}
else
{
lean_del_object(v___x_2183_);
lean_dec(v_tail_2181_);
goto v___jp_2175_;
}
}
}
else
{
lean_object* v___x_2271_; 
lean_del_object(v___x_2183_);
lean_dec(v_tail_2181_);
lean_dec(v_head_2180_);
lean_dec(v_fst_2158_);
v___x_2271_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_head_2152_);
if (lean_obj_tag(v___x_2271_) == 0)
{
lean_object* v___x_2272_; 
v___x_2272_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v___y_2164_ = v___x_2272_;
goto v___jp_2163_;
}
else
{
lean_object* v_val_2273_; 
v_val_2273_ = lean_ctor_get(v___x_2271_, 0);
lean_inc(v_val_2273_);
lean_dec_ref_known(v___x_2271_, 1);
v___y_2164_ = v_val_2273_;
goto v___jp_2163_;
}
}
}
else
{
lean_object* v___x_2274_; lean_object* v___x_2275_; 
lean_del_object(v___x_2183_);
lean_dec(v_tail_2181_);
lean_dec(v_head_2180_);
lean_del_object(v___x_2161_);
lean_dec(v_fst_2158_);
lean_del_object(v___x_2156_);
lean_dec(v_fst_2154_);
v___x_2274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2274_, 0, v_next_2185_);
lean_ctor_set(v___x_2274_, 1, v_snd_2159_);
v___x_2275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2275_, 0, v_open___2186_);
lean_ctor_set(v___x_2275_, 1, v___x_2274_);
v_as_x27_2149_ = v_tail_2153_;
v_b_2150_ = v___x_2275_;
goto _start;
}
}
}
else
{
lean_dec(v___x_2179_);
lean_del_object(v___x_2161_);
lean_del_object(v___x_2156_);
goto v___jp_2175_;
}
v___jp_2163_:
{
lean_object* v___x_2165_; lean_object* v___x_2167_; 
v___x_2165_ = lean_box(0);
if (v_isShared_2162_ == 0)
{
lean_ctor_set(v___x_2161_, 1, v___x_2165_);
lean_ctor_set(v___x_2161_, 0, v___y_2164_);
v___x_2167_ = v___x_2161_;
goto v_reusejp_2166_;
}
else
{
lean_object* v_reuseFailAlloc_2174_; 
v_reuseFailAlloc_2174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2174_, 0, v___y_2164_);
lean_ctor_set(v_reuseFailAlloc_2174_, 1, v___x_2165_);
v___x_2167_ = v_reuseFailAlloc_2174_;
goto v_reusejp_2166_;
}
v_reusejp_2166_:
{
lean_object* v___x_2168_; lean_object* v___x_2170_; 
v___x_2168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2168_, 0, v___x_2167_);
if (v_isShared_2157_ == 0)
{
lean_ctor_set(v___x_2156_, 1, v_snd_2159_);
lean_ctor_set(v___x_2156_, 0, v___x_2168_);
v___x_2170_ = v___x_2156_;
goto v_reusejp_2169_;
}
else
{
lean_object* v_reuseFailAlloc_2173_; 
v_reuseFailAlloc_2173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2173_, 0, v___x_2168_);
lean_ctor_set(v_reuseFailAlloc_2173_, 1, v_snd_2159_);
v___x_2170_ = v_reuseFailAlloc_2173_;
goto v_reusejp_2169_;
}
v_reusejp_2169_:
{
lean_object* v___x_2171_; 
v___x_2171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2171_, 0, v_fst_2154_);
lean_ctor_set(v___x_2171_, 1, v___x_2170_);
v_as_x27_2149_ = v_tail_2153_;
v_b_2150_ = v___x_2171_;
goto _start;
}
}
}
v___jp_2175_:
{
lean_object* v___x_2176_; lean_object* v___x_2177_; 
v___x_2176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2176_, 0, v_fst_2158_);
lean_ctor_set(v___x_2176_, 1, v_snd_2159_);
v___x_2177_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2177_, 0, v_fst_2154_);
lean_ctor_set(v___x_2177_, 1, v___x_2176_);
v_as_x27_2149_ = v_tail_2153_;
v_b_2150_ = v___x_2177_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___boxed(lean_object* v_as_x27_2281_, lean_object* v_b_2282_){
_start:
{
lean_object* v_res_2283_; 
v_res_2283_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(v_as_x27_2281_, v_b_2282_);
lean_dec(v_as_x27_2281_);
return v_res_2283_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresOf(lean_object* v_ls_2290_){
_start:
{
lean_object* v___x_2291_; lean_object* v___x_2292_; lean_object* v_snd_2293_; lean_object* v_snd_2294_; 
v___x_2291_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloStoresOf___closed__1));
v___x_2292_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(v_ls_2290_, v___x_2291_);
v_snd_2293_ = lean_ctor_get(v___x_2292_, 1);
lean_inc(v_snd_2293_);
lean_dec_ref(v___x_2292_);
v_snd_2294_ = lean_ctor_get(v_snd_2293_, 1);
lean_inc(v_snd_2294_);
lean_dec(v_snd_2293_);
return v_snd_2294_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresOf___boxed(lean_object* v_ls_2295_){
_start:
{
lean_object* v_res_2296_; 
v_res_2296_ = lp_honk_x2dproof_Honk_Verify_cloStoresOf(v_ls_2295_);
lean_dec(v_ls_2295_);
return v_res_2296_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0(lean_object* v_head_2297_, lean_object* v_head_2298_, lean_object* v_as_2299_, lean_object* v_as_x27_2300_, lean_object* v_b_2301_, lean_object* v_a_2302_){
_start:
{
lean_object* v___x_2303_; 
v___x_2303_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(v_head_2297_, v_head_2298_, v_as_x27_2300_, v_b_2301_);
return v___x_2303_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___boxed(lean_object* v_head_2304_, lean_object* v_head_2305_, lean_object* v_as_2306_, lean_object* v_as_x27_2307_, lean_object* v_b_2308_, lean_object* v_a_2309_){
_start:
{
lean_object* v_res_2310_; 
v_res_2310_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0(v_head_2304_, v_head_2305_, v_as_2306_, v_as_x27_2307_, v_b_2308_, v_a_2309_);
lean_dec(v_as_x27_2307_);
lean_dec(v_as_2306_);
return v_res_2310_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1(lean_object* v_head_2311_, lean_object* v_head_2312_, lean_object* v_head_2313_, lean_object* v_as_2314_, lean_object* v_as_x27_2315_, lean_object* v_b_2316_, lean_object* v_a_2317_){
_start:
{
lean_object* v___x_2318_; 
v___x_2318_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(v_head_2311_, v_head_2312_, v_head_2313_, v_as_x27_2315_, v_b_2316_);
return v___x_2318_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___boxed(lean_object* v_head_2319_, lean_object* v_head_2320_, lean_object* v_head_2321_, lean_object* v_as_2322_, lean_object* v_as_x27_2323_, lean_object* v_b_2324_, lean_object* v_a_2325_){
_start:
{
lean_object* v_res_2326_; 
v_res_2326_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1(v_head_2319_, v_head_2320_, v_head_2321_, v_as_2322_, v_as_x27_2323_, v_b_2324_, v_a_2325_);
lean_dec(v_as_x27_2323_);
lean_dec(v_as_2322_);
return v_res_2326_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3(lean_object* v_as_2327_, lean_object* v_as_x27_2328_, lean_object* v_b_2329_, lean_object* v_a_2330_){
_start:
{
lean_object* v___x_2331_; 
v___x_2331_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(v_as_x27_2328_, v_b_2329_);
return v___x_2331_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___boxed(lean_object* v_as_2332_, lean_object* v_as_x27_2333_, lean_object* v_b_2334_, lean_object* v_a_2335_){
_start:
{
lean_object* v_res_2336_; 
v_res_2336_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3(v_as_2332_, v_as_x27_2333_, v_b_2334_, v_a_2335_);
lean_dec(v_as_x27_2333_);
lean_dec(v_as_2332_);
return v_res_2336_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2(lean_object* v_st_2340_, lean_object* v_a_2341_, lean_object* v_a_2342_){
_start:
{
if (lean_obj_tag(v_a_2341_) == 0)
{
lean_object* v___x_2343_; 
lean_dec_ref(v_st_2340_);
v___x_2343_ = l_List_reverse___redArg(v_a_2342_);
return v___x_2343_;
}
else
{
lean_object* v_head_2344_; lean_object* v_snd_2345_; lean_object* v_snd_2346_; lean_object* v_tail_2347_; lean_object* v___x_2349_; uint8_t v_isShared_2350_; uint8_t v_isSharedCheck_2366_; 
v_head_2344_ = lean_ctor_get(v_a_2341_, 0);
v_snd_2345_ = lean_ctor_get(v_head_2344_, 1);
lean_inc(v_snd_2345_);
v_snd_2346_ = lean_ctor_get(v_snd_2345_, 1);
lean_inc(v_snd_2346_);
v_tail_2347_ = lean_ctor_get(v_a_2341_, 1);
v_isSharedCheck_2366_ = !lean_is_exclusive(v_a_2341_);
if (v_isSharedCheck_2366_ == 0)
{
lean_object* v_unused_2367_; 
v_unused_2367_ = lean_ctor_get(v_a_2341_, 0);
lean_dec(v_unused_2367_);
v___x_2349_ = v_a_2341_;
v_isShared_2350_ = v_isSharedCheck_2366_;
goto v_resetjp_2348_;
}
else
{
lean_inc(v_tail_2347_);
lean_dec(v_a_2341_);
v___x_2349_ = lean_box(0);
v_isShared_2350_ = v_isSharedCheck_2366_;
goto v_resetjp_2348_;
}
v_resetjp_2348_:
{
lean_object* v_fst_2351_; lean_object* v_fst_2352_; lean_object* v_pos_2353_; lean_object* v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2358_; lean_object* v___x_2359_; lean_object* v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2363_; 
v_fst_2351_ = lean_ctor_get(v_snd_2345_, 0);
lean_inc(v_fst_2351_);
lean_dec(v_snd_2345_);
v_fst_2352_ = lean_ctor_get(v_snd_2346_, 0);
lean_inc(v_fst_2352_);
lean_dec(v_snd_2346_);
v_pos_2353_ = lean_ctor_get(v_st_2340_, 2);
v___x_2354_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__0));
lean_inc_ref(v_pos_2353_);
v___x_2355_ = lean_string_append(v_pos_2353_, v___x_2354_);
v___x_2356_ = lean_string_append(v___x_2355_, v_fst_2352_);
lean_dec(v_fst_2352_);
v___x_2357_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__1));
v___x_2358_ = lean_string_append(v___x_2356_, v___x_2357_);
v___x_2359_ = lean_string_append(v___x_2358_, v_fst_2351_);
lean_dec(v_fst_2351_);
v___x_2360_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__2));
v___x_2361_ = lean_string_append(v___x_2359_, v___x_2360_);
if (v_isShared_2350_ == 0)
{
lean_ctor_set(v___x_2349_, 1, v_a_2342_);
lean_ctor_set(v___x_2349_, 0, v___x_2361_);
v___x_2363_ = v___x_2349_;
goto v_reusejp_2362_;
}
else
{
lean_object* v_reuseFailAlloc_2365_; 
v_reuseFailAlloc_2365_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2365_, 0, v___x_2361_);
lean_ctor_set(v_reuseFailAlloc_2365_, 1, v_a_2342_);
v___x_2363_ = v_reuseFailAlloc_2365_;
goto v_reusejp_2362_;
}
v_reusejp_2362_:
{
v_a_2341_ = v_tail_2347_;
v_a_2342_ = v___x_2363_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0(lean_object* v_fst_2368_, lean_object* v_fst_2369_, lean_object* v_snd_2370_, lean_object* v_x_2371_){
_start:
{
if (lean_obj_tag(v_x_2371_) == 0)
{
uint8_t v___x_2372_; 
v___x_2372_ = 0;
return v___x_2372_;
}
else
{
lean_object* v_head_2373_; lean_object* v_snd_2374_; lean_object* v_tail_2375_; lean_object* v_fst_2376_; lean_object* v_fst_2377_; lean_object* v_snd_2378_; uint8_t v___x_2379_; 
v_head_2373_ = lean_ctor_get(v_x_2371_, 0);
lean_inc(v_head_2373_);
v_snd_2374_ = lean_ctor_get(v_head_2373_, 1);
lean_inc(v_snd_2374_);
v_tail_2375_ = lean_ctor_get(v_x_2371_, 1);
lean_inc(v_tail_2375_);
lean_dec_ref_known(v_x_2371_, 2);
v_fst_2376_ = lean_ctor_get(v_head_2373_, 0);
lean_inc(v_fst_2376_);
lean_dec(v_head_2373_);
v_fst_2377_ = lean_ctor_get(v_snd_2374_, 0);
lean_inc(v_fst_2377_);
v_snd_2378_ = lean_ctor_get(v_snd_2374_, 1);
lean_inc(v_snd_2378_);
lean_dec(v_snd_2374_);
v___x_2379_ = lean_string_dec_eq(v_fst_2376_, v_fst_2368_);
lean_dec(v_fst_2376_);
if (v___x_2379_ == 0)
{
lean_dec(v_snd_2378_);
lean_dec(v_fst_2377_);
v_x_2371_ = v_tail_2375_;
goto _start;
}
else
{
uint8_t v___x_2381_; 
v___x_2381_ = lean_string_dec_eq(v_fst_2377_, v_fst_2369_);
lean_dec(v_fst_2377_);
if (v___x_2381_ == 0)
{
lean_dec(v_snd_2378_);
v_x_2371_ = v_tail_2375_;
goto _start;
}
else
{
if (lean_obj_tag(v_snd_2378_) == 0)
{
lean_dec(v_tail_2375_);
return v___x_2381_;
}
else
{
if (lean_obj_tag(v_snd_2370_) == 0)
{
lean_dec_ref_known(v_snd_2378_, 1);
lean_dec(v_tail_2375_);
return v___x_2381_;
}
else
{
lean_object* v_val_2383_; lean_object* v_val_2384_; uint8_t v___x_2385_; 
v_val_2383_ = lean_ctor_get(v_snd_2378_, 0);
lean_inc(v_val_2383_);
lean_dec_ref_known(v_snd_2378_, 1);
v_val_2384_ = lean_ctor_get(v_snd_2370_, 0);
v___x_2385_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_val_2383_, v_val_2384_);
if (v___x_2385_ == 0)
{
v_x_2371_ = v_tail_2375_;
goto _start;
}
else
{
lean_dec(v_tail_2375_);
return v___x_2385_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0___boxed(lean_object* v_fst_2387_, lean_object* v_fst_2388_, lean_object* v_snd_2389_, lean_object* v_x_2390_){
_start:
{
uint8_t v_res_2391_; lean_object* v_r_2392_; 
v_res_2391_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0(v_fst_2387_, v_fst_2388_, v_snd_2389_, v_x_2390_);
lean_dec(v_snd_2389_);
lean_dec_ref(v_fst_2388_);
lean_dec_ref(v_fst_2387_);
v_r_2392_ = lean_box(v_res_2391_);
return v_r_2392_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_cloStoresMatch_spec__1(lean_object* v_st_2393_, lean_object* v_a_2394_, lean_object* v_a_2395_){
_start:
{
if (lean_obj_tag(v_a_2394_) == 0)
{
lean_object* v___x_2396_; 
lean_dec_ref(v_st_2393_);
v___x_2396_ = l_List_reverse___redArg(v_a_2395_);
return v___x_2396_;
}
else
{
lean_object* v_head_2397_; lean_object* v_tail_2398_; lean_object* v___x_2400_; uint8_t v_isShared_2401_; uint8_t v_isSharedCheck_2420_; 
v_head_2397_ = lean_ctor_get(v_a_2394_, 0);
v_tail_2398_ = lean_ctor_get(v_a_2394_, 1);
v_isSharedCheck_2420_ = !lean_is_exclusive(v_a_2394_);
if (v_isSharedCheck_2420_ == 0)
{
v___x_2400_ = v_a_2394_;
v_isShared_2401_ = v_isSharedCheck_2420_;
goto v_resetjp_2399_;
}
else
{
lean_inc(v_tail_2398_);
lean_inc(v_head_2397_);
lean_dec(v_a_2394_);
v___x_2400_ = lean_box(0);
v_isShared_2401_ = v_isSharedCheck_2420_;
goto v_resetjp_2399_;
}
v_resetjp_2399_:
{
uint8_t v___y_2403_; lean_object* v_snd_2409_; lean_object* v_snd_2410_; lean_object* v_fst_2411_; lean_object* v_fst_2412_; lean_object* v_fst_2413_; lean_object* v_snd_2414_; lean_object* v_flows_2415_; lean_object* v_clos_2416_; uint8_t v___x_2417_; 
v_snd_2409_ = lean_ctor_get(v_head_2397_, 1);
v_snd_2410_ = lean_ctor_get(v_snd_2409_, 1);
v_fst_2411_ = lean_ctor_get(v_head_2397_, 0);
v_fst_2412_ = lean_ctor_get(v_snd_2409_, 0);
v_fst_2413_ = lean_ctor_get(v_snd_2410_, 0);
v_snd_2414_ = lean_ctor_get(v_snd_2410_, 1);
v_flows_2415_ = lean_ctor_get(v_st_2393_, 8);
v_clos_2416_ = lean_ctor_get(v_st_2393_, 11);
v___x_2417_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_fst_2411_, v_clos_2416_);
if (v___x_2417_ == 0)
{
v___y_2403_ = v___x_2417_;
goto v___jp_2402_;
}
else
{
uint8_t v___x_2418_; 
lean_inc(v_flows_2415_);
v___x_2418_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0(v_fst_2412_, v_fst_2413_, v_snd_2414_, v_flows_2415_);
if (v___x_2418_ == 0)
{
v___y_2403_ = v___x_2417_;
goto v___jp_2402_;
}
else
{
lean_del_object(v___x_2400_);
lean_dec(v_head_2397_);
v_a_2394_ = v_tail_2398_;
goto _start;
}
}
v___jp_2402_:
{
if (v___y_2403_ == 0)
{
lean_del_object(v___x_2400_);
lean_dec(v_head_2397_);
v_a_2394_ = v_tail_2398_;
goto _start;
}
else
{
lean_object* v___x_2406_; 
if (v_isShared_2401_ == 0)
{
lean_ctor_set(v___x_2400_, 1, v_a_2395_);
v___x_2406_ = v___x_2400_;
goto v_reusejp_2405_;
}
else
{
lean_object* v_reuseFailAlloc_2408_; 
v_reuseFailAlloc_2408_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2408_, 0, v_head_2397_);
lean_ctor_set(v_reuseFailAlloc_2408_, 1, v_a_2395_);
v___x_2406_ = v_reuseFailAlloc_2408_;
goto v_reusejp_2405_;
}
v_reusejp_2405_:
{
v_a_2394_ = v_tail_2398_;
v_a_2395_ = v___x_2406_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresMatch(lean_object* v_cs_2421_, lean_object* v_st_2422_){
_start:
{
lean_object* v___x_2423_; lean_object* v___x_2424_; lean_object* v___x_2425_; 
v___x_2423_ = lean_box(0);
lean_inc_ref(v_st_2422_);
v___x_2424_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_cloStoresMatch_spec__1(v_st_2422_, v_cs_2421_, v___x_2423_);
v___x_2425_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2(v_st_2422_, v___x_2424_, v___x_2423_);
return v___x_2425_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3(lean_object* v_st_2426_, lean_object* v_holders_2427_, lean_object* v_a_2428_, lean_object* v_a_2429_){
_start:
{
if (lean_obj_tag(v_a_2428_) == 0)
{
lean_object* v___x_2430_; 
v___x_2430_ = l_List_reverse___redArg(v_a_2429_);
return v___x_2430_;
}
else
{
lean_object* v_head_2431_; lean_object* v_tail_2432_; lean_object* v___x_2434_; uint8_t v_isShared_2435_; uint8_t v_isSharedCheck_2458_; 
v_head_2431_ = lean_ctor_get(v_a_2428_, 0);
v_tail_2432_ = lean_ctor_get(v_a_2428_, 1);
v_isSharedCheck_2458_ = !lean_is_exclusive(v_a_2428_);
if (v_isSharedCheck_2458_ == 0)
{
v___x_2434_ = v_a_2428_;
v_isShared_2435_ = v_isSharedCheck_2458_;
goto v_resetjp_2433_;
}
else
{
lean_inc(v_tail_2432_);
lean_inc(v_head_2431_);
lean_dec(v_a_2428_);
v___x_2434_ = lean_box(0);
v_isShared_2435_ = v_isSharedCheck_2458_;
goto v_resetjp_2433_;
}
v_resetjp_2433_:
{
uint8_t v___y_2437_; lean_object* v_snd_2443_; lean_object* v_fst_2444_; lean_object* v_fst_2445_; lean_object* v___x_2447_; uint8_t v_isShared_2448_; uint8_t v_isSharedCheck_2456_; 
v_snd_2443_ = lean_ctor_get(v_head_2431_, 1);
lean_inc(v_snd_2443_);
v_fst_2444_ = lean_ctor_get(v_head_2431_, 0);
v_fst_2445_ = lean_ctor_get(v_snd_2443_, 0);
v_isSharedCheck_2456_ = !lean_is_exclusive(v_snd_2443_);
if (v_isSharedCheck_2456_ == 0)
{
lean_object* v_unused_2457_; 
v_unused_2457_ = lean_ctor_get(v_snd_2443_, 1);
lean_dec(v_unused_2457_);
v___x_2447_ = v_snd_2443_;
v_isShared_2448_ = v_isSharedCheck_2456_;
goto v_resetjp_2446_;
}
else
{
lean_inc(v_fst_2445_);
lean_dec(v_snd_2443_);
v___x_2447_ = lean_box(0);
v_isShared_2448_ = v_isSharedCheck_2456_;
goto v_resetjp_2446_;
}
v___jp_2436_:
{
if (v___y_2437_ == 0)
{
lean_del_object(v___x_2434_);
lean_dec(v_head_2431_);
v_a_2428_ = v_tail_2432_;
goto _start;
}
else
{
lean_object* v___x_2440_; 
if (v_isShared_2435_ == 0)
{
lean_ctor_set(v___x_2434_, 1, v_a_2429_);
v___x_2440_ = v___x_2434_;
goto v_reusejp_2439_;
}
else
{
lean_object* v_reuseFailAlloc_2442_; 
v_reuseFailAlloc_2442_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2442_, 0, v_head_2431_);
lean_ctor_set(v_reuseFailAlloc_2442_, 1, v_a_2429_);
v___x_2440_ = v_reuseFailAlloc_2442_;
goto v_reusejp_2439_;
}
v_reusejp_2439_:
{
v_a_2428_ = v_tail_2432_;
v_a_2429_ = v___x_2440_;
goto _start;
}
}
}
v_resetjp_2446_:
{
lean_object* v_caller_2449_; lean_object* v_muts_2450_; uint8_t v___x_2451_; 
v_caller_2449_ = lean_ctor_get(v_st_2426_, 0);
v_muts_2450_ = lean_ctor_get(v_st_2426_, 14);
v___x_2451_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_fst_2444_, v_muts_2450_);
if (v___x_2451_ == 0)
{
lean_del_object(v___x_2447_);
lean_dec(v_fst_2445_);
v___y_2437_ = v___x_2451_;
goto v___jp_2436_;
}
else
{
lean_object* v___x_2453_; 
lean_inc_ref(v_caller_2449_);
if (v_isShared_2448_ == 0)
{
lean_ctor_set(v___x_2447_, 1, v_fst_2445_);
lean_ctor_set(v___x_2447_, 0, v_caller_2449_);
v___x_2453_ = v___x_2447_;
goto v_reusejp_2452_;
}
else
{
lean_object* v_reuseFailAlloc_2455_; 
v_reuseFailAlloc_2455_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2455_, 0, v_caller_2449_);
lean_ctor_set(v_reuseFailAlloc_2455_, 1, v_fst_2445_);
v___x_2453_ = v_reuseFailAlloc_2455_;
goto v_reusejp_2452_;
}
v_reusejp_2452_:
{
uint8_t v___x_2454_; 
v___x_2454_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_2453_, v_holders_2427_);
lean_dec_ref(v___x_2453_);
v___y_2437_ = v___x_2454_;
goto v___jp_2436_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3___boxed(lean_object* v_st_2459_, lean_object* v_holders_2460_, lean_object* v_a_2461_, lean_object* v_a_2462_){
_start:
{
lean_object* v_res_2463_; 
v_res_2463_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3(v_st_2459_, v_holders_2460_, v_a_2461_, v_a_2462_);
lean_dec(v_holders_2460_);
lean_dec_ref(v_st_2459_);
return v_res_2463_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(lean_object* v_fst_2464_, lean_object* v_fst_2465_, lean_object* v_st_2466_, lean_object* v_fst_2467_, lean_object* v_x_2468_){
_start:
{
if (lean_obj_tag(v_x_2468_) == 0)
{
uint8_t v___x_2469_; 
lean_dec_ref(v_fst_2467_);
v___x_2469_ = 0;
return v___x_2469_;
}
else
{
lean_object* v_head_2470_; lean_object* v_snd_2471_; lean_object* v_tail_2472_; lean_object* v_fst_2473_; lean_object* v_fst_2474_; lean_object* v_snd_2475_; lean_object* v___x_2477_; uint8_t v_isShared_2478_; uint8_t v_isSharedCheck_2489_; 
v_head_2470_ = lean_ctor_get(v_x_2468_, 0);
lean_inc(v_head_2470_);
v_snd_2471_ = lean_ctor_get(v_head_2470_, 1);
lean_inc(v_snd_2471_);
v_tail_2472_ = lean_ctor_get(v_x_2468_, 1);
lean_inc(v_tail_2472_);
lean_dec_ref_known(v_x_2468_, 2);
v_fst_2473_ = lean_ctor_get(v_head_2470_, 0);
lean_inc(v_fst_2473_);
lean_dec(v_head_2470_);
v_fst_2474_ = lean_ctor_get(v_snd_2471_, 0);
v_snd_2475_ = lean_ctor_get(v_snd_2471_, 1);
v_isSharedCheck_2489_ = !lean_is_exclusive(v_snd_2471_);
if (v_isSharedCheck_2489_ == 0)
{
v___x_2477_ = v_snd_2471_;
v_isShared_2478_ = v_isSharedCheck_2489_;
goto v_resetjp_2476_;
}
else
{
lean_inc(v_snd_2475_);
lean_inc(v_fst_2474_);
lean_dec(v_snd_2471_);
v___x_2477_ = lean_box(0);
v_isShared_2478_ = v_isSharedCheck_2489_;
goto v_resetjp_2476_;
}
v_resetjp_2476_:
{
uint8_t v___x_2479_; 
v___x_2479_ = lean_string_dec_eq(v_fst_2473_, v_fst_2464_);
lean_dec(v_fst_2473_);
if (v___x_2479_ == 0)
{
lean_del_object(v___x_2477_);
lean_dec(v_snd_2475_);
lean_dec(v_fst_2474_);
v_x_2468_ = v_tail_2472_;
goto _start;
}
else
{
uint8_t v___x_2481_; 
v___x_2481_ = lean_string_dec_eq(v_fst_2474_, v_fst_2465_);
if (v___x_2481_ == 0)
{
if (lean_obj_tag(v_snd_2475_) == 0)
{
lean_object* v_given_2482_; lean_object* v___x_2484_; 
v_given_2482_ = lean_ctor_get(v_st_2466_, 13);
lean_inc_ref(v_fst_2467_);
if (v_isShared_2478_ == 0)
{
lean_ctor_set(v___x_2477_, 1, v_fst_2474_);
lean_ctor_set(v___x_2477_, 0, v_fst_2467_);
v___x_2484_ = v___x_2477_;
goto v_reusejp_2483_;
}
else
{
lean_object* v_reuseFailAlloc_2487_; 
v_reuseFailAlloc_2487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2487_, 0, v_fst_2467_);
lean_ctor_set(v_reuseFailAlloc_2487_, 1, v_fst_2474_);
v___x_2484_ = v_reuseFailAlloc_2487_;
goto v_reusejp_2483_;
}
v_reusejp_2483_:
{
uint8_t v___x_2485_; 
v___x_2485_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_2484_, v_given_2482_);
lean_dec_ref(v___x_2484_);
if (v___x_2485_ == 0)
{
v_x_2468_ = v_tail_2472_;
goto _start;
}
else
{
lean_dec(v_tail_2472_);
lean_dec_ref(v_fst_2467_);
return v___x_2485_;
}
}
}
else
{
lean_dec_ref_known(v_snd_2475_, 1);
lean_del_object(v___x_2477_);
lean_dec(v_fst_2474_);
v_x_2468_ = v_tail_2472_;
goto _start;
}
}
else
{
lean_del_object(v___x_2477_);
lean_dec(v_snd_2475_);
lean_dec(v_fst_2474_);
lean_dec(v_tail_2472_);
lean_dec_ref(v_fst_2467_);
return v___x_2481_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0___boxed(lean_object* v_fst_2490_, lean_object* v_fst_2491_, lean_object* v_st_2492_, lean_object* v_fst_2493_, lean_object* v_x_2494_){
_start:
{
uint8_t v_res_2495_; lean_object* v_r_2496_; 
v_res_2495_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(v_fst_2490_, v_fst_2491_, v_st_2492_, v_fst_2493_, v_x_2494_);
lean_dec_ref(v_st_2492_);
lean_dec_ref(v_fst_2491_);
lean_dec_ref(v_fst_2490_);
v_r_2496_ = lean_box(v_res_2495_);
return v_r_2496_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(lean_object* v_st_2500_, lean_object* v_fst_2501_, lean_object* v_fst_2502_, lean_object* v_a_2503_, lean_object* v_a_2504_){
_start:
{
if (lean_obj_tag(v_a_2503_) == 0)
{
lean_object* v___x_2505_; 
lean_dec_ref(v_st_2500_);
v___x_2505_ = lean_array_to_list(v_a_2504_);
return v___x_2505_;
}
else
{
lean_object* v_head_2506_; lean_object* v_snd_2507_; lean_object* v_tail_2508_; lean_object* v_fst_2509_; lean_object* v_fst_2510_; lean_object* v_pos_2511_; lean_object* v_flows_2512_; uint8_t v___x_2513_; 
v_head_2506_ = lean_ctor_get(v_a_2503_, 0);
lean_inc(v_head_2506_);
v_snd_2507_ = lean_ctor_get(v_head_2506_, 1);
lean_inc(v_snd_2507_);
v_tail_2508_ = lean_ctor_get(v_a_2503_, 1);
lean_inc(v_tail_2508_);
lean_dec_ref_known(v_a_2503_, 2);
v_fst_2509_ = lean_ctor_get(v_head_2506_, 0);
lean_inc_n(v_fst_2509_, 2);
lean_dec(v_head_2506_);
v_fst_2510_ = lean_ctor_get(v_snd_2507_, 0);
lean_inc(v_fst_2510_);
lean_dec(v_snd_2507_);
v_pos_2511_ = lean_ctor_get(v_st_2500_, 2);
v_flows_2512_ = lean_ctor_get(v_st_2500_, 8);
lean_inc(v_flows_2512_);
v___x_2513_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(v_fst_2501_, v_fst_2510_, v_st_2500_, v_fst_2509_, v_flows_2512_);
if (v___x_2513_ == 0)
{
lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v___x_2516_; lean_object* v___x_2517_; lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; lean_object* v___x_2527_; 
v___x_2514_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__0));
lean_inc_ref(v_pos_2511_);
v___x_2515_ = lean_string_append(v_pos_2511_, v___x_2514_);
v___x_2516_ = lean_string_append(v___x_2515_, v_fst_2509_);
lean_dec(v_fst_2509_);
v___x_2517_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__1));
v___x_2518_ = lean_string_append(v___x_2516_, v___x_2517_);
v___x_2519_ = lean_string_append(v___x_2518_, v_fst_2510_);
lean_dec(v_fst_2510_);
v___x_2520_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__1));
v___x_2521_ = lean_string_append(v___x_2519_, v___x_2520_);
v___x_2522_ = lean_string_append(v___x_2521_, v_fst_2502_);
v___x_2523_ = lean_string_append(v___x_2522_, v___x_2517_);
v___x_2524_ = lean_string_append(v___x_2523_, v_fst_2501_);
v___x_2525_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__2));
v___x_2526_ = lean_string_append(v___x_2524_, v___x_2525_);
v___x_2527_ = lean_array_push(v_a_2504_, v___x_2526_);
v_a_2503_ = v_tail_2508_;
v_a_2504_ = v___x_2527_;
goto _start;
}
else
{
lean_dec(v_fst_2510_);
lean_dec(v_fst_2509_);
v_a_2503_ = v_tail_2508_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___boxed(lean_object* v_st_2530_, lean_object* v_fst_2531_, lean_object* v_fst_2532_, lean_object* v_a_2533_, lean_object* v_a_2534_){
_start:
{
lean_object* v_res_2535_; 
v_res_2535_ = lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(v_st_2530_, v_fst_2531_, v_fst_2532_, v_a_2533_, v_a_2534_);
lean_dec_ref(v_fst_2532_);
lean_dec_ref(v_fst_2531_);
return v_res_2535_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2(lean_object* v_fst_2536_, lean_object* v_st_2537_, lean_object* v_fst_2538_, lean_object* v_a_2539_, lean_object* v_a_2540_){
_start:
{
if (lean_obj_tag(v_a_2539_) == 0)
{
lean_object* v___x_2541_; 
lean_dec_ref(v_st_2537_);
v___x_2541_ = lean_array_to_list(v_a_2540_);
return v___x_2541_;
}
else
{
lean_object* v_head_2542_; lean_object* v_snd_2543_; lean_object* v_tail_2544_; lean_object* v_fst_2545_; lean_object* v_fst_2546_; lean_object* v_pos_2547_; lean_object* v_flows_2548_; uint8_t v___x_2549_; 
v_head_2542_ = lean_ctor_get(v_a_2539_, 0);
lean_inc(v_head_2542_);
v_snd_2543_ = lean_ctor_get(v_head_2542_, 1);
lean_inc(v_snd_2543_);
v_tail_2544_ = lean_ctor_get(v_a_2539_, 1);
lean_inc(v_tail_2544_);
lean_dec_ref_known(v_a_2539_, 2);
v_fst_2545_ = lean_ctor_get(v_head_2542_, 0);
lean_inc_n(v_fst_2545_, 2);
lean_dec(v_head_2542_);
v_fst_2546_ = lean_ctor_get(v_snd_2543_, 0);
lean_inc(v_fst_2546_);
lean_dec(v_snd_2543_);
v_pos_2547_ = lean_ctor_get(v_st_2537_, 2);
v_flows_2548_ = lean_ctor_get(v_st_2537_, 8);
lean_inc(v_flows_2548_);
v___x_2549_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(v_fst_2536_, v_fst_2546_, v_st_2537_, v_fst_2545_, v_flows_2548_);
if (v___x_2549_ == 0)
{
lean_object* v___x_2550_; lean_object* v___x_2551_; lean_object* v___x_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; lean_object* v___x_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; lean_object* v___x_2564_; 
v___x_2550_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__0));
lean_inc_ref(v_pos_2547_);
v___x_2551_ = lean_string_append(v_pos_2547_, v___x_2550_);
v___x_2552_ = lean_string_append(v___x_2551_, v_fst_2545_);
lean_dec(v_fst_2545_);
v___x_2553_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__1));
v___x_2554_ = lean_string_append(v___x_2552_, v___x_2553_);
v___x_2555_ = lean_string_append(v___x_2554_, v_fst_2546_);
lean_dec(v_fst_2546_);
v___x_2556_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__1));
v___x_2557_ = lean_string_append(v___x_2555_, v___x_2556_);
v___x_2558_ = lean_string_append(v___x_2557_, v_fst_2538_);
v___x_2559_ = lean_string_append(v___x_2558_, v___x_2553_);
v___x_2560_ = lean_string_append(v___x_2559_, v_fst_2536_);
v___x_2561_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__2));
v___x_2562_ = lean_string_append(v___x_2560_, v___x_2561_);
v___x_2563_ = lean_array_push(v_a_2540_, v___x_2562_);
v___x_2564_ = lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(v_st_2537_, v_fst_2536_, v_fst_2538_, v_tail_2544_, v___x_2563_);
return v___x_2564_;
}
else
{
lean_object* v___x_2565_; 
lean_dec(v_fst_2546_);
lean_dec(v_fst_2545_);
v___x_2565_ = lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(v_st_2537_, v_fst_2536_, v_fst_2538_, v_tail_2544_, v_a_2540_);
return v___x_2565_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2___boxed(lean_object* v_fst_2566_, lean_object* v_st_2567_, lean_object* v_fst_2568_, lean_object* v_a_2569_, lean_object* v_a_2570_){
_start:
{
lean_object* v_res_2571_; 
v_res_2571_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2(v_fst_2566_, v_st_2567_, v_fst_2568_, v_a_2569_, v_a_2570_);
lean_dec_ref(v_fst_2568_);
lean_dec_ref(v_fst_2566_);
return v_res_2571_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1(lean_object* v_fst_2574_, lean_object* v_fst_2575_, lean_object* v_a_2576_, lean_object* v_a_2577_){
_start:
{
if (lean_obj_tag(v_a_2576_) == 0)
{
lean_object* v___x_2578_; 
v___x_2578_ = l_List_reverse___redArg(v_a_2577_);
return v___x_2578_;
}
else
{
lean_object* v_head_2579_; lean_object* v_snd_2580_; lean_object* v_tail_2581_; lean_object* v___x_2583_; uint8_t v_isShared_2584_; uint8_t v_isSharedCheck_2601_; 
v_head_2579_ = lean_ctor_get(v_a_2576_, 0);
lean_inc(v_head_2579_);
v_snd_2580_ = lean_ctor_get(v_head_2579_, 1);
v_tail_2581_ = lean_ctor_get(v_a_2576_, 1);
v_isSharedCheck_2601_ = !lean_is_exclusive(v_a_2576_);
if (v_isSharedCheck_2601_ == 0)
{
lean_object* v_unused_2602_; 
v_unused_2602_ = lean_ctor_get(v_a_2576_, 0);
lean_dec(v_unused_2602_);
v___x_2583_ = v_a_2576_;
v_isShared_2584_ = v_isSharedCheck_2601_;
goto v_resetjp_2582_;
}
else
{
lean_inc(v_tail_2581_);
lean_dec(v_a_2576_);
v___x_2583_ = lean_box(0);
v_isShared_2584_ = v_isSharedCheck_2601_;
goto v_resetjp_2582_;
}
v_resetjp_2582_:
{
lean_object* v_fst_2585_; lean_object* v_fst_2586_; uint8_t v___x_2587_; 
v_fst_2585_ = lean_ctor_get(v_head_2579_, 0);
v_fst_2586_ = lean_ctor_get(v_snd_2580_, 0);
v___x_2587_ = lean_string_dec_eq(v_fst_2585_, v_fst_2574_);
if (v___x_2587_ == 0)
{
lean_object* v___x_2588_; uint8_t v___x_2589_; 
v___x_2588_ = ((lean_object*)(lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___closed__0));
v___x_2589_ = lean_string_dec_eq(v_fst_2585_, v___x_2588_);
if (v___x_2589_ == 0)
{
lean_object* v___x_2590_; uint8_t v___x_2591_; 
v___x_2590_ = ((lean_object*)(lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___closed__1));
v___x_2591_ = lean_string_dec_eq(v_fst_2585_, v___x_2590_);
if (v___x_2591_ == 0)
{
uint8_t v___x_2592_; 
v___x_2592_ = lean_string_dec_eq(v_fst_2586_, v_fst_2575_);
if (v___x_2592_ == 0)
{
lean_object* v___x_2594_; 
if (v_isShared_2584_ == 0)
{
lean_ctor_set(v___x_2583_, 1, v_a_2577_);
v___x_2594_ = v___x_2583_;
goto v_reusejp_2593_;
}
else
{
lean_object* v_reuseFailAlloc_2596_; 
v_reuseFailAlloc_2596_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2596_, 0, v_head_2579_);
lean_ctor_set(v_reuseFailAlloc_2596_, 1, v_a_2577_);
v___x_2594_ = v_reuseFailAlloc_2596_;
goto v_reusejp_2593_;
}
v_reusejp_2593_:
{
v_a_2576_ = v_tail_2581_;
v_a_2577_ = v___x_2594_;
goto _start;
}
}
else
{
lean_del_object(v___x_2583_);
lean_dec(v_head_2579_);
v_a_2576_ = v_tail_2581_;
goto _start;
}
}
else
{
lean_del_object(v___x_2583_);
lean_dec(v_head_2579_);
v_a_2576_ = v_tail_2581_;
goto _start;
}
}
else
{
lean_del_object(v___x_2583_);
lean_dec(v_head_2579_);
v_a_2576_ = v_tail_2581_;
goto _start;
}
}
else
{
lean_del_object(v___x_2583_);
lean_dec(v_head_2579_);
v_a_2576_ = v_tail_2581_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___boxed(lean_object* v_fst_2603_, lean_object* v_fst_2604_, lean_object* v_a_2605_, lean_object* v_a_2606_){
_start:
{
lean_object* v_res_2607_; 
v_res_2607_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1(v_fst_2603_, v_fst_2604_, v_a_2605_, v_a_2606_);
lean_dec_ref(v_fst_2604_);
lean_dec_ref(v_fst_2603_);
return v_res_2607_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4(lean_object* v_st_2608_, lean_object* v___x_2609_, lean_object* v_a_2610_, lean_object* v_a_2611_){
_start:
{
if (lean_obj_tag(v_a_2610_) == 0)
{
lean_object* v___x_2612_; 
lean_dec(v___x_2609_);
lean_dec_ref(v_st_2608_);
v___x_2612_ = lean_array_to_list(v_a_2611_);
return v___x_2612_;
}
else
{
lean_object* v_head_2613_; lean_object* v_snd_2614_; lean_object* v_tail_2615_; lean_object* v_fst_2616_; lean_object* v_fst_2617_; lean_object* v_copies_2618_; lean_object* v___x_2619_; lean_object* v___x_2620_; lean_object* v___x_2621_; lean_object* v___x_2622_; lean_object* v___x_2623_; lean_object* v___x_2624_; 
v_head_2613_ = lean_ctor_get(v_a_2610_, 0);
v_snd_2614_ = lean_ctor_get(v_head_2613_, 1);
v_tail_2615_ = lean_ctor_get(v_a_2610_, 1);
v_fst_2616_ = lean_ctor_get(v_head_2613_, 0);
v_fst_2617_ = lean_ctor_get(v_snd_2614_, 0);
v_copies_2618_ = lean_ctor_get(v_st_2608_, 9);
lean_inc(v_copies_2618_);
lean_inc(v___x_2609_);
v___x_2619_ = l_List_appendTR___redArg(v___x_2609_, v_copies_2618_);
v___x_2620_ = lean_box(0);
v___x_2621_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1(v_fst_2616_, v_fst_2617_, v___x_2619_, v___x_2620_);
v___x_2622_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc_ref(v_st_2608_);
v___x_2623_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2(v_fst_2617_, v_st_2608_, v_fst_2616_, v___x_2621_, v___x_2622_);
v___x_2624_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_2611_, v___x_2623_);
v_a_2610_ = v_tail_2615_;
v_a_2611_ = v___x_2624_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4___boxed(lean_object* v_st_2626_, lean_object* v___x_2627_, lean_object* v_a_2628_, lean_object* v_a_2629_){
_start:
{
lean_object* v_res_2630_; 
v_res_2630_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4(v_st_2626_, v___x_2627_, v_a_2628_, v_a_2629_);
lean_dec(v_a_2628_);
return v_res_2630_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_dynStores(lean_object* v_holders_2631_, lean_object* v_st_2632_){
_start:
{
lean_object* v_places_2633_; lean_object* v___x_2634_; lean_object* v_muts_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; 
v_places_2633_ = lean_ctor_get(v_st_2632_, 6);
lean_inc_n(v_places_2633_, 2);
v___x_2634_ = lean_box(0);
v_muts_2635_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3(v_st_2632_, v_holders_2631_, v_places_2633_, v___x_2634_);
v___x_2636_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v___x_2637_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4(v_st_2632_, v_places_2633_, v_muts_2635_, v___x_2636_);
lean_dec(v_muts_2635_);
return v___x_2637_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_dynStores___boxed(lean_object* v_holders_2638_, lean_object* v_st_2639_){
_start:
{
lean_object* v_res_2640_; 
v_res_2640_ = lp_honk_x2dproof_Honk_Verify_dynStores(v_holders_2638_, v_st_2639_);
lean_dec(v_holders_2638_);
return v_res_2640_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_storeHeld_match__1_splitter___redArg(lean_object* v_l_2641_, lean_object* v_h__1_2642_, lean_object* v_h__2_2643_){
_start:
{
if (lean_obj_tag(v_l_2641_) == 0)
{
lean_object* v___x_2644_; lean_object* v___x_2645_; 
lean_dec(v_h__2_2643_);
v___x_2644_ = lean_box(0);
v___x_2645_ = lean_apply_1(v_h__1_2642_, v___x_2644_);
return v___x_2645_;
}
else
{
lean_object* v_val_2646_; lean_object* v___x_2647_; 
lean_dec(v_h__1_2642_);
v_val_2646_ = lean_ctor_get(v_l_2641_, 0);
lean_inc(v_val_2646_);
lean_dec_ref_known(v_l_2641_, 1);
v___x_2647_ = lean_apply_1(v_h__2_2643_, v_val_2646_);
return v___x_2647_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_storeHeld_match__1_splitter(lean_object* v_motive_2648_, lean_object* v_l_2649_, lean_object* v_h__1_2650_, lean_object* v_h__2_2651_){
_start:
{
if (lean_obj_tag(v_l_2649_) == 0)
{
lean_object* v___x_2652_; lean_object* v___x_2653_; 
lean_dec(v_h__2_2651_);
v___x_2652_ = lean_box(0);
v___x_2653_ = lean_apply_1(v_h__1_2650_, v___x_2652_);
return v___x_2653_;
}
else
{
lean_object* v_val_2654_; lean_object* v___x_2655_; 
lean_dec(v_h__1_2650_);
v_val_2654_ = lean_ctor_get(v_l_2649_, 0);
lean_inc(v_val_2654_);
lean_dec_ref_known(v_l_2649_, 1);
v___x_2655_ = lean_apply_1(v_h__2_2651_, v_val_2654_);
return v___x_2655_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0(lean_object* v_fid_2656_, lean_object* v_st_2657_, lean_object* v_a_2658_, lean_object* v_a_2659_){
_start:
{
if (lean_obj_tag(v_a_2658_) == 0)
{
lean_object* v___x_2660_; 
lean_dec_ref(v_st_2657_);
v___x_2660_ = l_List_reverse___redArg(v_a_2659_);
return v___x_2660_;
}
else
{
lean_object* v_head_2661_; lean_object* v_tail_2662_; lean_object* v___x_2664_; uint8_t v_isShared_2665_; uint8_t v_isSharedCheck_2675_; 
v_head_2661_ = lean_ctor_get(v_a_2658_, 0);
v_tail_2662_ = lean_ctor_get(v_a_2658_, 1);
v_isSharedCheck_2675_ = !lean_is_exclusive(v_a_2658_);
if (v_isSharedCheck_2675_ == 0)
{
v___x_2664_ = v_a_2658_;
v_isShared_2665_ = v_isSharedCheck_2675_;
goto v_resetjp_2663_;
}
else
{
lean_inc(v_tail_2662_);
lean_inc(v_head_2661_);
lean_dec(v_a_2658_);
v___x_2664_ = lean_box(0);
v_isShared_2665_ = v_isSharedCheck_2675_;
goto v_resetjp_2663_;
}
v_resetjp_2663_:
{
lean_object* v_fid_2666_; uint8_t v___x_2667_; 
v_fid_2666_ = lean_ctor_get(v_head_2661_, 0);
v___x_2667_ = lean_string_dec_eq(v_fid_2666_, v_fid_2656_);
if (v___x_2667_ == 0)
{
lean_del_object(v___x_2664_);
lean_dec(v_head_2661_);
v_a_2658_ = v_tail_2662_;
goto _start;
}
else
{
uint8_t v___x_2669_; 
lean_inc(v_head_2661_);
lean_inc_ref(v_st_2657_);
v___x_2669_ = lp_honk_x2dproof_Honk_Verify_storeHeld(v_st_2657_, v_head_2661_);
if (v___x_2669_ == 0)
{
lean_object* v___x_2671_; 
if (v_isShared_2665_ == 0)
{
lean_ctor_set(v___x_2664_, 1, v_a_2659_);
v___x_2671_ = v___x_2664_;
goto v_reusejp_2670_;
}
else
{
lean_object* v_reuseFailAlloc_2673_; 
v_reuseFailAlloc_2673_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2673_, 0, v_head_2661_);
lean_ctor_set(v_reuseFailAlloc_2673_, 1, v_a_2659_);
v___x_2671_ = v_reuseFailAlloc_2673_;
goto v_reusejp_2670_;
}
v_reusejp_2670_:
{
v_a_2658_ = v_tail_2662_;
v_a_2659_ = v___x_2671_;
goto _start;
}
}
else
{
lean_del_object(v___x_2664_);
lean_dec(v_head_2661_);
v_a_2658_ = v_tail_2662_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0___boxed(lean_object* v_fid_2676_, lean_object* v_st_2677_, lean_object* v_a_2678_, lean_object* v_a_2679_){
_start:
{
lean_object* v_res_2680_; 
v_res_2680_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0(v_fid_2676_, v_st_2677_, v_a_2678_, v_a_2679_);
lean_dec_ref(v_fid_2676_);
return v_res_2680_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1(lean_object* v_st_2683_, lean_object* v_a_2684_, lean_object* v_a_2685_){
_start:
{
if (lean_obj_tag(v_a_2684_) == 0)
{
lean_object* v___x_2686_; 
lean_dec_ref(v_st_2683_);
v___x_2686_ = l_List_reverse___redArg(v_a_2685_);
return v___x_2686_;
}
else
{
lean_object* v_head_2687_; lean_object* v_tail_2688_; lean_object* v___x_2690_; uint8_t v_isShared_2691_; uint8_t v_isSharedCheck_2707_; 
v_head_2687_ = lean_ctor_get(v_a_2684_, 0);
v_tail_2688_ = lean_ctor_get(v_a_2684_, 1);
v_isSharedCheck_2707_ = !lean_is_exclusive(v_a_2684_);
if (v_isSharedCheck_2707_ == 0)
{
v___x_2690_ = v_a_2684_;
v_isShared_2691_ = v_isSharedCheck_2707_;
goto v_resetjp_2689_;
}
else
{
lean_inc(v_tail_2688_);
lean_inc(v_head_2687_);
lean_dec(v_a_2684_);
v___x_2690_ = lean_box(0);
v_isShared_2691_ = v_isSharedCheck_2707_;
goto v_resetjp_2689_;
}
v_resetjp_2689_:
{
lean_object* v_pos_2692_; lean_object* v_into_2693_; lean_object* v_src_2694_; lean_object* v___x_2695_; lean_object* v___x_2696_; lean_object* v___x_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; lean_object* v___x_2704_; 
v_pos_2692_ = lean_ctor_get(v_st_2683_, 2);
v_into_2693_ = lean_ctor_get(v_head_2687_, 1);
lean_inc_ref(v_into_2693_);
v_src_2694_ = lean_ctor_get(v_head_2687_, 2);
lean_inc_ref(v_src_2694_);
lean_dec(v_head_2687_);
v___x_2695_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1___closed__0));
lean_inc_ref(v_pos_2692_);
v___x_2696_ = lean_string_append(v_pos_2692_, v___x_2695_);
v___x_2697_ = lean_string_append(v___x_2696_, v_src_2694_);
lean_dec_ref(v_src_2694_);
v___x_2698_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1___closed__1));
v___x_2699_ = lean_string_append(v___x_2697_, v___x_2698_);
v___x_2700_ = lean_string_append(v___x_2699_, v_into_2693_);
lean_dec_ref(v_into_2693_);
v___x_2701_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__2));
v___x_2702_ = lean_string_append(v___x_2700_, v___x_2701_);
if (v_isShared_2691_ == 0)
{
lean_ctor_set(v___x_2690_, 1, v_a_2685_);
lean_ctor_set(v___x_2690_, 0, v___x_2702_);
v___x_2704_ = v___x_2690_;
goto v_reusejp_2703_;
}
else
{
lean_object* v_reuseFailAlloc_2706_; 
v_reuseFailAlloc_2706_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2706_, 0, v___x_2702_);
lean_ctor_set(v_reuseFailAlloc_2706_, 1, v_a_2685_);
v___x_2704_ = v_reuseFailAlloc_2706_;
goto v_reusejp_2703_;
}
v_reusejp_2703_:
{
v_a_2684_ = v_tail_2688_;
v_a_2685_ = v___x_2704_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesMatch(lean_object* v_stores_2708_, lean_object* v_st_2709_, lean_object* v_fid_2710_){
_start:
{
lean_object* v___x_2711_; lean_object* v___x_2712_; lean_object* v___x_2713_; 
v___x_2711_ = lean_box(0);
lean_inc_ref(v_st_2709_);
v___x_2712_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0(v_fid_2710_, v_st_2709_, v_stores_2708_, v___x_2711_);
v___x_2713_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1(v_st_2709_, v___x_2712_, v___x_2711_);
return v___x_2713_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesMatch___boxed(lean_object* v_stores_2714_, lean_object* v_st_2715_, lean_object* v_fid_2716_){
_start:
{
lean_object* v_res_2717_; 
v_res_2717_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v_stores_2714_, v_st_2715_, v_fid_2716_);
lean_dec_ref(v_fid_2716_);
return v_res_2717_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3(lean_object* v_fst_2718_, lean_object* v_snd_2719_, lean_object* v_x_2720_){
_start:
{
if (lean_obj_tag(v_x_2720_) == 0)
{
uint8_t v___x_2721_; 
v___x_2721_ = 0;
return v___x_2721_;
}
else
{
lean_object* v_head_2722_; lean_object* v_tail_2723_; lean_object* v_fst_2724_; lean_object* v_snd_2725_; uint8_t v___x_2726_; 
v_head_2722_ = lean_ctor_get(v_x_2720_, 0);
v_tail_2723_ = lean_ctor_get(v_x_2720_, 1);
v_fst_2724_ = lean_ctor_get(v_head_2722_, 0);
v_snd_2725_ = lean_ctor_get(v_head_2722_, 1);
v___x_2726_ = lean_string_dec_eq(v_fst_2724_, v_fst_2718_);
if (v___x_2726_ == 0)
{
v_x_2720_ = v_tail_2723_;
goto _start;
}
else
{
uint8_t v___x_2728_; 
v___x_2728_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v_snd_2725_, v_snd_2719_);
if (v___x_2728_ == 0)
{
v_x_2720_ = v_tail_2723_;
goto _start;
}
else
{
return v___x_2728_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3___boxed(lean_object* v_fst_2730_, lean_object* v_snd_2731_, lean_object* v_x_2732_){
_start:
{
uint8_t v_res_2733_; lean_object* v_r_2734_; 
v_res_2733_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3(v_fst_2730_, v_snd_2731_, v_x_2732_);
lean_dec(v_x_2732_);
lean_dec(v_snd_2731_);
lean_dec_ref(v_fst_2730_);
v_r_2734_ = lean_box(v_res_2733_);
return v_r_2734_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(lean_object* v_site_2735_, lean_object* v_x_2736_){
_start:
{
if (lean_obj_tag(v_x_2736_) == 0)
{
uint8_t v___x_2737_; 
v___x_2737_ = 1;
return v___x_2737_;
}
else
{
lean_object* v_head_2738_; lean_object* v_tail_2739_; lean_object* v_fst_2740_; lean_object* v_snd_2741_; uint8_t v___x_2742_; 
v_head_2738_ = lean_ctor_get(v_x_2736_, 0);
v_tail_2739_ = lean_ctor_get(v_x_2736_, 1);
v_fst_2740_ = lean_ctor_get(v_head_2738_, 0);
v_snd_2741_ = lean_ctor_get(v_head_2738_, 1);
v___x_2742_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3(v_fst_2740_, v_snd_2741_, v_site_2735_);
if (v___x_2742_ == 0)
{
return v___x_2742_;
}
else
{
v_x_2736_ = v_tail_2739_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4___boxed(lean_object* v_site_2744_, lean_object* v_x_2745_){
_start:
{
uint8_t v_res_2746_; lean_object* v_r_2747_; 
v_res_2746_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(v_site_2744_, v_x_2745_);
lean_dec(v_x_2745_);
lean_dec(v_site_2744_);
v_r_2747_ = lean_box(v_res_2746_);
return v_r_2747_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1(lean_object* v_x_2748_){
_start:
{
if (lean_obj_tag(v_x_2748_) == 0)
{
uint8_t v___x_2749_; 
v___x_2749_ = 0;
return v___x_2749_;
}
else
{
lean_object* v_head_2750_; lean_object* v_tail_2751_; lean_object* v___x_2752_; uint8_t v___x_2753_; 
v_head_2750_ = lean_ctor_get(v_x_2748_, 0);
v_tail_2751_ = lean_ctor_get(v_x_2748_, 1);
v___x_2752_ = lean_box(0);
v___x_2753_ = lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0(v_head_2750_, v___x_2752_);
if (v___x_2753_ == 0)
{
v_x_2748_ = v_tail_2751_;
goto _start;
}
else
{
return v___x_2753_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1___boxed(lean_object* v_x_2755_){
_start:
{
uint8_t v_res_2756_; lean_object* v_r_2757_; 
v_res_2756_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1(v_x_2755_);
lean_dec(v_x_2755_);
v_r_2757_ = lean_box(v_res_2756_);
return v_r_2757_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2(lean_object* v_val_2762_, lean_object* v_st_2763_, lean_object* v_a_2764_, lean_object* v_a_2765_){
_start:
{
if (lean_obj_tag(v_a_2764_) == 0)
{
lean_object* v___x_2766_; 
lean_dec_ref(v_st_2763_);
v___x_2766_ = lean_array_to_list(v_a_2765_);
return v___x_2766_;
}
else
{
lean_object* v_head_2767_; lean_object* v_tail_2768_; lean_object* v_val_2770_; lean_object* v_fst_2773_; lean_object* v_snd_2774_; lean_object* v___x_2775_; 
v_head_2767_ = lean_ctor_get(v_a_2764_, 0);
v_tail_2768_ = lean_ctor_get(v_a_2764_, 1);
v_fst_2773_ = lean_ctor_get(v_head_2767_, 0);
v_snd_2774_ = lean_ctor_get(v_head_2767_, 1);
v___x_2775_ = lp_honk_x2dproof_Honk_Verify_writesOf(v_val_2762_, v_fst_2773_);
if (lean_obj_tag(v___x_2775_) == 0)
{
uint8_t v___x_2776_; 
v___x_2776_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1(v_snd_2774_);
if (v___x_2776_ == 0)
{
lean_object* v_pos_2777_; lean_object* v_header_2778_; lean_object* v___x_2779_; lean_object* v___x_2780_; lean_object* v___x_2781_; lean_object* v___x_2782_; lean_object* v___x_2783_; lean_object* v___x_2784_; lean_object* v___x_2785_; lean_object* v___x_2786_; 
v_pos_2777_ = lean_ctor_get(v_st_2763_, 2);
v_header_2778_ = lean_ctor_get(v_val_2762_, 1);
v___x_2779_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__0));
lean_inc_ref(v_pos_2777_);
v___x_2780_ = lean_string_append(v_pos_2777_, v___x_2779_);
v___x_2781_ = lean_string_append(v___x_2780_, v_fst_2773_);
v___x_2782_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__1));
v___x_2783_ = lean_string_append(v___x_2781_, v___x_2782_);
v___x_2784_ = lean_string_append(v___x_2783_, v_header_2778_);
v___x_2785_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__2));
v___x_2786_ = lean_string_append(v___x_2784_, v___x_2785_);
v_val_2770_ = v___x_2786_;
goto v___jp_2769_;
}
else
{
v_a_2764_ = v_tail_2768_;
goto _start;
}
}
else
{
lean_object* v_val_2788_; uint8_t v___x_2789_; 
v_val_2788_ = lean_ctor_get(v___x_2775_, 0);
lean_inc(v_val_2788_);
lean_dec_ref_known(v___x_2775_, 1);
v___x_2789_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_writesLinked_spec__1(v_snd_2774_, v_val_2788_);
lean_dec(v_val_2788_);
if (v___x_2789_ == 0)
{
lean_object* v_pos_2790_; lean_object* v_header_2791_; lean_object* v___x_2792_; lean_object* v___x_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; lean_object* v___x_2799_; 
v_pos_2790_ = lean_ctor_get(v_st_2763_, 2);
v_header_2791_ = lean_ctor_get(v_val_2762_, 1);
v___x_2792_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__0));
lean_inc_ref(v_pos_2790_);
v___x_2793_ = lean_string_append(v_pos_2790_, v___x_2792_);
v___x_2794_ = lean_string_append(v___x_2793_, v_fst_2773_);
v___x_2795_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__1));
v___x_2796_ = lean_string_append(v___x_2794_, v___x_2795_);
v___x_2797_ = lean_string_append(v___x_2796_, v_header_2791_);
v___x_2798_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__3));
v___x_2799_ = lean_string_append(v___x_2797_, v___x_2798_);
v_val_2770_ = v___x_2799_;
goto v___jp_2769_;
}
else
{
v_a_2764_ = v_tail_2768_;
goto _start;
}
}
v___jp_2769_:
{
lean_object* v___x_2771_; 
v___x_2771_ = lean_array_push(v_a_2765_, v_val_2770_);
v_a_2764_ = v_tail_2768_;
v_a_2765_ = v___x_2771_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___boxed(lean_object* v_val_2801_, lean_object* v_st_2802_, lean_object* v_a_2803_, lean_object* v_a_2804_){
_start:
{
lean_object* v_res_2805_; 
v_res_2805_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2(v_val_2801_, v_st_2802_, v_a_2803_, v_a_2804_);
lean_dec(v_a_2803_);
lean_dec_ref(v_val_2801_);
return v_res_2805_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4(lean_object* v_fid_2806_, lean_object* v_x_2807_){
_start:
{
if (lean_obj_tag(v_x_2807_) == 0)
{
lean_object* v___x_2808_; 
v___x_2808_ = lean_box(0);
return v___x_2808_;
}
else
{
lean_object* v_head_2809_; lean_object* v_tail_2810_; lean_object* v_fst_2811_; uint8_t v___x_2812_; 
v_head_2809_ = lean_ctor_get(v_x_2807_, 0);
v_tail_2810_ = lean_ctor_get(v_x_2807_, 1);
v_fst_2811_ = lean_ctor_get(v_head_2809_, 0);
v___x_2812_ = lean_string_dec_eq(v_fst_2811_, v_fid_2806_);
if (v___x_2812_ == 0)
{
v_x_2807_ = v_tail_2810_;
goto _start;
}
else
{
lean_object* v___x_2814_; 
lean_inc(v_head_2809_);
v___x_2814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2814_, 0, v_head_2809_);
return v___x_2814_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4___boxed(lean_object* v_fid_2815_, lean_object* v_x_2816_){
_start:
{
lean_object* v_res_2817_; 
v_res_2817_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4(v_fid_2815_, v_x_2816_);
lean_dec(v_x_2816_);
lean_dec_ref(v_fid_2815_);
return v_res_2817_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0(lean_object* v_fid_2818_, lean_object* v_x_2819_){
_start:
{
if (lean_obj_tag(v_x_2819_) == 0)
{
lean_object* v___x_2820_; 
v___x_2820_ = lean_box(0);
return v___x_2820_;
}
else
{
lean_object* v_head_2821_; lean_object* v_tail_2822_; lean_object* v_id_2823_; uint8_t v___x_2824_; 
v_head_2821_ = lean_ctor_get(v_x_2819_, 0);
v_tail_2822_ = lean_ctor_get(v_x_2819_, 1);
v_id_2823_ = lean_ctor_get(v_head_2821_, 0);
v___x_2824_ = lean_string_dec_eq(v_id_2823_, v_fid_2818_);
if (v___x_2824_ == 0)
{
v_x_2819_ = v_tail_2822_;
goto _start;
}
else
{
lean_object* v___x_2826_; 
lean_inc(v_head_2821_);
v___x_2826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2826_, 0, v_head_2821_);
return v___x_2826_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0___boxed(lean_object* v_fid_2827_, lean_object* v_x_2828_){
_start:
{
lean_object* v_res_2829_; 
v_res_2829_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0(v_fid_2827_, v_x_2828_);
lean_dec(v_x_2828_);
lean_dec_ref(v_fid_2827_);
return v_res_2829_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_linkTo(lean_object* v_fns_2835_, lean_object* v_facts_2836_, lean_object* v_st_2837_, lean_object* v_fid_2838_){
_start:
{
lean_object* v___x_2839_; 
v___x_2839_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0(v_fid_2838_, v_fns_2835_);
if (lean_obj_tag(v___x_2839_) == 0)
{
lean_object* v_externs_2840_; uint8_t v___x_2841_; 
v_externs_2840_ = lean_ctor_get(v_facts_2836_, 5);
v___x_2841_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_fid_2838_, v_externs_2840_);
if (v___x_2841_ == 0)
{
lean_object* v_pos_2842_; lean_object* v___x_2843_; lean_object* v___x_2844_; lean_object* v___x_2845_; lean_object* v___x_2846_; lean_object* v___x_2847_; lean_object* v___x_2848_; lean_object* v___x_2849_; 
v_pos_2842_ = lean_ctor_get(v_st_2837_, 2);
lean_inc_ref(v_pos_2842_);
lean_dec_ref(v_st_2837_);
v___x_2843_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__0));
v___x_2844_ = lean_string_append(v_pos_2842_, v___x_2843_);
v___x_2845_ = lean_string_append(v___x_2844_, v_fid_2838_);
v___x_2846_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__1));
v___x_2847_ = lean_string_append(v___x_2845_, v___x_2846_);
v___x_2848_ = lean_box(0);
v___x_2849_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2849_, 0, v___x_2847_);
lean_ctor_set(v___x_2849_, 1, v___x_2848_);
return v___x_2849_;
}
else
{
lean_object* v___x_2850_; 
lean_dec_ref(v_st_2837_);
v___x_2850_ = lean_box(0);
return v___x_2850_;
}
}
else
{
lean_object* v_val_2851_; lean_object* v_pos_2852_; lean_object* v_argws_2853_; lean_object* v_srcs_2854_; lean_object* v_srcs_2855_; lean_object* v___x_2856_; lean_object* v_ws_2857_; lean_object* v___y_2859_; lean_object* v___x_2885_; 
v_val_2851_ = lean_ctor_get(v___x_2839_, 0);
lean_inc(v_val_2851_);
lean_dec_ref_known(v___x_2839_, 1);
v_pos_2852_ = lean_ctor_get(v_st_2837_, 2);
lean_inc_ref(v_pos_2852_);
v_argws_2853_ = lean_ctor_get(v_st_2837_, 3);
lean_inc(v_argws_2853_);
v_srcs_2854_ = lean_ctor_get(v_st_2837_, 4);
lean_inc(v_srcs_2854_);
v_srcs_2855_ = lean_ctor_get(v_facts_2836_, 4);
v___x_2856_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v_ws_2857_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2(v_val_2851_, v_st_2837_, v_argws_2853_, v___x_2856_);
lean_dec(v_argws_2853_);
v___x_2885_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4(v_fid_2838_, v_srcs_2855_);
if (lean_obj_tag(v___x_2885_) == 0)
{
lean_object* v___x_2886_; 
v___x_2886_ = lean_box(0);
v___y_2859_ = v___x_2886_;
goto v___jp_2858_;
}
else
{
lean_object* v_val_2887_; lean_object* v_snd_2888_; 
v_val_2887_ = lean_ctor_get(v___x_2885_, 0);
lean_inc(v_val_2887_);
lean_dec_ref_known(v___x_2885_, 1);
v_snd_2888_ = lean_ctor_get(v_val_2887_, 1);
lean_inc(v_snd_2888_);
lean_dec(v_val_2887_);
v___y_2859_ = v_snd_2888_;
goto v___jp_2858_;
}
v___jp_2858_:
{
if (lean_obj_tag(v_srcs_2854_) == 0)
{
uint8_t v___x_2860_; 
v___x_2860_ = l_List_isEmpty___redArg(v___y_2859_);
lean_dec(v___y_2859_);
if (v___x_2860_ == 0)
{
lean_object* v_header_2861_; lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; lean_object* v___x_2866_; lean_object* v___x_2867_; lean_object* v___x_2868_; lean_object* v___x_2869_; 
v_header_2861_ = lean_ctor_get(v_val_2851_, 1);
lean_inc_ref(v_header_2861_);
lean_dec(v_val_2851_);
v___x_2862_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__2));
v___x_2863_ = lean_string_append(v_pos_2852_, v___x_2862_);
v___x_2864_ = lean_string_append(v___x_2863_, v_header_2861_);
lean_dec_ref(v_header_2861_);
v___x_2865_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__3));
v___x_2866_ = lean_string_append(v___x_2864_, v___x_2865_);
v___x_2867_ = lean_box(0);
v___x_2868_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2868_, 0, v___x_2866_);
lean_ctor_set(v___x_2868_, 1, v___x_2867_);
v___x_2869_ = l_List_appendTR___redArg(v_ws_2857_, v___x_2868_);
return v___x_2869_;
}
else
{
lean_object* v___x_2870_; lean_object* v___x_2871_; 
lean_dec_ref(v_pos_2852_);
lean_dec(v_val_2851_);
v___x_2870_ = lean_box(0);
v___x_2871_ = l_List_appendTR___redArg(v_ws_2857_, v___x_2870_);
return v___x_2871_;
}
}
else
{
lean_object* v_val_2872_; uint8_t v___x_2873_; 
v_val_2872_ = lean_ctor_get(v_srcs_2854_, 0);
lean_inc(v_val_2872_);
lean_dec_ref_known(v_srcs_2854_, 1);
v___x_2873_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(v_val_2872_, v___y_2859_);
lean_dec(v___y_2859_);
lean_dec(v_val_2872_);
if (v___x_2873_ == 0)
{
lean_object* v_header_2874_; lean_object* v___x_2875_; lean_object* v___x_2876_; lean_object* v___x_2877_; lean_object* v___x_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; lean_object* v___x_2881_; lean_object* v___x_2882_; 
v_header_2874_ = lean_ctor_get(v_val_2851_, 1);
lean_inc_ref(v_header_2874_);
lean_dec(v_val_2851_);
v___x_2875_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__2));
v___x_2876_ = lean_string_append(v_pos_2852_, v___x_2875_);
v___x_2877_ = lean_string_append(v___x_2876_, v_header_2874_);
lean_dec_ref(v_header_2874_);
v___x_2878_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__4));
v___x_2879_ = lean_string_append(v___x_2877_, v___x_2878_);
v___x_2880_ = lean_box(0);
v___x_2881_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2881_, 0, v___x_2879_);
lean_ctor_set(v___x_2881_, 1, v___x_2880_);
v___x_2882_ = l_List_appendTR___redArg(v_ws_2857_, v___x_2881_);
return v___x_2882_;
}
else
{
lean_object* v___x_2883_; lean_object* v___x_2884_; 
lean_dec_ref(v_pos_2852_);
lean_dec(v_val_2851_);
v___x_2883_ = lean_box(0);
v___x_2884_ = l_List_appendTR___redArg(v_ws_2857_, v___x_2883_);
return v___x_2884_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_linkTo___boxed(lean_object* v_fns_2889_, lean_object* v_facts_2890_, lean_object* v_st_2891_, lean_object* v_fid_2892_){
_start:
{
lean_object* v_res_2893_; 
v_res_2893_ = lp_honk_x2dproof_Honk_Verify_linkTo(v_fns_2889_, v_facts_2890_, v_st_2891_, v_fid_2892_);
lean_dec_ref(v_fid_2892_);
lean_dec_ref(v_facts_2890_);
lean_dec(v_fns_2889_);
return v_res_2893_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3(lean_object* v_callee_2894_, lean_object* v_site_2895_){
_start:
{
uint8_t v___x_2896_; 
v___x_2896_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(v_site_2895_, v_callee_2894_);
return v___x_2896_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3___boxed(lean_object* v_callee_2897_, lean_object* v_site_2898_){
_start:
{
uint8_t v_res_2899_; lean_object* v_r_2900_; 
v_res_2899_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3(v_callee_2897_, v_site_2898_);
lean_dec(v_site_2898_);
lean_dec(v_callee_2897_);
v_r_2900_ = lean_box(v_res_2899_);
return v_r_2900_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(lean_object* v___x_2901_, lean_object* v_a_2902_, lean_object* v_a_2903_){
_start:
{
if (lean_obj_tag(v_a_2902_) == 0)
{
lean_object* v___x_2904_; 
v___x_2904_ = l_List_reverse___redArg(v_a_2903_);
return v___x_2904_;
}
else
{
lean_object* v_head_2905_; lean_object* v_tail_2906_; lean_object* v___x_2908_; uint8_t v_isShared_2909_; uint8_t v_isSharedCheck_2917_; 
v_head_2905_ = lean_ctor_get(v_a_2902_, 0);
v_tail_2906_ = lean_ctor_get(v_a_2902_, 1);
v_isSharedCheck_2917_ = !lean_is_exclusive(v_a_2902_);
if (v_isSharedCheck_2917_ == 0)
{
v___x_2908_ = v_a_2902_;
v_isShared_2909_ = v_isSharedCheck_2917_;
goto v_resetjp_2907_;
}
else
{
lean_inc(v_tail_2906_);
lean_inc(v_head_2905_);
lean_dec(v_a_2902_);
v___x_2908_ = lean_box(0);
v_isShared_2909_ = v_isSharedCheck_2917_;
goto v_resetjp_2907_;
}
v_resetjp_2907_:
{
lean_object* v_fst_2910_; uint8_t v___x_2911_; 
v_fst_2910_ = lean_ctor_get(v_head_2905_, 0);
v___x_2911_ = lean_string_dec_eq(v_fst_2910_, v___x_2901_);
if (v___x_2911_ == 0)
{
lean_del_object(v___x_2908_);
lean_dec(v_head_2905_);
v_a_2902_ = v_tail_2906_;
goto _start;
}
else
{
lean_object* v___x_2914_; 
if (v_isShared_2909_ == 0)
{
lean_ctor_set(v___x_2908_, 1, v_a_2903_);
v___x_2914_ = v___x_2908_;
goto v_reusejp_2913_;
}
else
{
lean_object* v_reuseFailAlloc_2916_; 
v_reuseFailAlloc_2916_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2916_, 0, v_head_2905_);
lean_ctor_set(v_reuseFailAlloc_2916_, 1, v_a_2903_);
v___x_2914_ = v_reuseFailAlloc_2916_;
goto v_reusejp_2913_;
}
v_reusejp_2913_:
{
v_a_2902_ = v_tail_2906_;
v_a_2903_ = v___x_2914_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1___boxed(lean_object* v___x_2918_, lean_object* v_a_2919_, lean_object* v_a_2920_){
_start:
{
lean_object* v_res_2921_; 
v_res_2921_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v___x_2918_, v_a_2919_, v_a_2920_);
lean_dec_ref(v___x_2918_);
return v_res_2921_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(lean_object* v_fns_2922_, lean_object* v_facts_2923_, lean_object* v_st_2924_, lean_object* v_stores_2925_, lean_object* v_a_2926_, lean_object* v_a_2927_){
_start:
{
if (lean_obj_tag(v_a_2926_) == 0)
{
lean_object* v___x_2928_; 
lean_dec(v_stores_2925_);
lean_dec_ref(v_st_2924_);
v___x_2928_ = lean_array_to_list(v_a_2927_);
return v___x_2928_;
}
else
{
lean_object* v_head_2929_; lean_object* v_tail_2930_; lean_object* v_snd_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; lean_object* v___x_2934_; lean_object* v___x_2935_; 
v_head_2929_ = lean_ctor_get(v_a_2926_, 0);
v_tail_2930_ = lean_ctor_get(v_a_2926_, 1);
v_snd_2931_ = lean_ctor_get(v_head_2929_, 1);
lean_inc_ref_n(v_st_2924_, 2);
v___x_2932_ = lp_honk_x2dproof_Honk_Verify_linkTo(v_fns_2922_, v_facts_2923_, v_st_2924_, v_snd_2931_);
lean_inc(v_stores_2925_);
v___x_2933_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v_stores_2925_, v_st_2924_, v_snd_2931_);
v___x_2934_ = l_List_appendTR___redArg(v___x_2932_, v___x_2933_);
v___x_2935_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_2927_, v___x_2934_);
v_a_2926_ = v_tail_2930_;
v_a_2927_ = v___x_2935_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2___boxed(lean_object* v_fns_2937_, lean_object* v_facts_2938_, lean_object* v_st_2939_, lean_object* v_stores_2940_, lean_object* v_a_2941_, lean_object* v_a_2942_){
_start:
{
lean_object* v_res_2943_; 
v_res_2943_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fns_2937_, v_facts_2938_, v_st_2939_, v_stores_2940_, v_a_2941_, v_a_2942_);
lean_dec(v_a_2941_);
lean_dec_ref(v_facts_2938_);
lean_dec(v_fns_2937_);
return v_res_2943_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(lean_object* v_i_2944_, lean_object* v_x_2945_){
_start:
{
if (lean_obj_tag(v_x_2945_) == 0)
{
uint8_t v___x_2946_; 
v___x_2946_ = 0;
return v___x_2946_;
}
else
{
lean_object* v_head_2947_; lean_object* v_tail_2948_; lean_object* v_fst_2949_; uint8_t v___x_2950_; 
v_head_2947_ = lean_ctor_get(v_x_2945_, 0);
v_tail_2948_ = lean_ctor_get(v_x_2945_, 1);
v_fst_2949_ = lean_ctor_get(v_head_2947_, 0);
v___x_2950_ = lean_string_dec_eq(v_fst_2949_, v_i_2944_);
if (v___x_2950_ == 0)
{
v_x_2945_ = v_tail_2948_;
goto _start;
}
else
{
return v___x_2950_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3___boxed(lean_object* v_i_2952_, lean_object* v_x_2953_){
_start:
{
uint8_t v_res_2954_; lean_object* v_r_2955_; 
v_res_2954_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(v_i_2952_, v_x_2953_);
lean_dec(v_x_2953_);
lean_dec_ref(v_i_2952_);
v_r_2955_ = lean_box(v_res_2954_);
return v_r_2955_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(lean_object* v_val_2958_, lean_object* v_st_2959_, lean_object* v_a_2960_, lean_object* v_a_2961_){
_start:
{
if (lean_obj_tag(v_a_2960_) == 0)
{
lean_object* v___x_2962_; 
lean_dec_ref(v_st_2959_);
v___x_2962_ = lean_array_to_list(v_a_2961_);
return v___x_2962_;
}
else
{
lean_object* v_head_2963_; lean_object* v_tail_2964_; uint8_t v___x_2965_; 
v_head_2963_ = lean_ctor_get(v_a_2960_, 0);
v_tail_2964_ = lean_ctor_get(v_a_2960_, 1);
v___x_2965_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(v_head_2963_, v_val_2958_);
if (v___x_2965_ == 0)
{
lean_object* v_pos_2966_; lean_object* v___x_2967_; lean_object* v___x_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; 
v_pos_2966_ = lean_ctor_get(v_st_2959_, 2);
v___x_2967_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__0));
lean_inc_ref(v_pos_2966_);
v___x_2968_ = lean_string_append(v_pos_2966_, v___x_2967_);
v___x_2969_ = lean_string_append(v___x_2968_, v_head_2963_);
v___x_2970_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__1));
v___x_2971_ = lean_string_append(v___x_2969_, v___x_2970_);
v___x_2972_ = lean_array_push(v_a_2961_, v___x_2971_);
v_a_2960_ = v_tail_2964_;
v_a_2961_ = v___x_2972_;
goto _start;
}
else
{
v_a_2960_ = v_tail_2964_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___boxed(lean_object* v_val_2975_, lean_object* v_st_2976_, lean_object* v_a_2977_, lean_object* v_a_2978_){
_start:
{
lean_object* v_res_2979_; 
v_res_2979_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_2975_, v_st_2976_, v_a_2977_, v_a_2978_);
lean_dec(v_a_2977_);
lean_dec(v_val_2975_);
return v_res_2979_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(lean_object* v_st_2980_, lean_object* v_a_2981_, lean_object* v_a_2982_){
_start:
{
if (lean_obj_tag(v_a_2981_) == 0)
{
lean_object* v___x_2983_; 
v___x_2983_ = l_List_reverse___redArg(v_a_2982_);
return v___x_2983_;
}
else
{
lean_object* v_head_2984_; lean_object* v_tail_2985_; lean_object* v___x_2987_; uint8_t v_isShared_2988_; uint8_t v_isSharedCheck_2995_; 
v_head_2984_ = lean_ctor_get(v_a_2981_, 0);
v_tail_2985_ = lean_ctor_get(v_a_2981_, 1);
v_isSharedCheck_2995_ = !lean_is_exclusive(v_a_2981_);
if (v_isSharedCheck_2995_ == 0)
{
v___x_2987_ = v_a_2981_;
v_isShared_2988_ = v_isSharedCheck_2995_;
goto v_resetjp_2986_;
}
else
{
lean_inc(v_tail_2985_);
lean_inc(v_head_2984_);
lean_dec(v_a_2981_);
v___x_2987_ = lean_box(0);
v_isShared_2988_ = v_isSharedCheck_2995_;
goto v_resetjp_2986_;
}
v_resetjp_2986_:
{
lean_object* v_caller_2989_; lean_object* v___x_2990_; lean_object* v___x_2992_; 
v_caller_2989_ = lean_ctor_get(v_st_2980_, 0);
lean_inc_ref(v_caller_2989_);
v___x_2990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2990_, 0, v_caller_2989_);
lean_ctor_set(v___x_2990_, 1, v_head_2984_);
if (v_isShared_2988_ == 0)
{
lean_ctor_set(v___x_2987_, 1, v_a_2982_);
lean_ctor_set(v___x_2987_, 0, v___x_2990_);
v___x_2992_ = v___x_2987_;
goto v_reusejp_2991_;
}
else
{
lean_object* v_reuseFailAlloc_2994_; 
v_reuseFailAlloc_2994_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2994_, 0, v___x_2990_);
lean_ctor_set(v_reuseFailAlloc_2994_, 1, v_a_2982_);
v___x_2992_ = v_reuseFailAlloc_2994_;
goto v_reusejp_2991_;
}
v_reusejp_2991_:
{
v_a_2981_ = v_tail_2985_;
v_a_2982_ = v___x_2992_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0___boxed(lean_object* v_st_2996_, lean_object* v_a_2997_, lean_object* v_a_2998_){
_start:
{
lean_object* v_res_2999_; 
v_res_2999_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_st_2996_, v_a_2997_, v_a_2998_);
lean_dec_ref(v_st_2996_);
return v_res_2999_;
}
}
static lean_object* _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2(void){
_start:
{
lean_object* v___x_3002_; lean_object* v___x_3003_; 
v___x_3002_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__1));
v___x_3003_ = lean_string_utf8_byte_size(v___x_3002_);
return v___x_3003_;
}
}
static lean_object* _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4(void){
_start:
{
lean_object* v___x_3005_; lean_object* v___x_3006_; 
v___x_3005_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__3));
v___x_3006_ = lean_string_utf8_byte_size(v___x_3005_);
return v___x_3006_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5(lean_object* v_clos_3007_, lean_object* v_holders_3008_, lean_object* v_fns_3009_, lean_object* v_facts_3010_, lean_object* v_stores_3011_, lean_object* v_a_3012_, lean_object* v_a_3013_){
_start:
{
if (lean_obj_tag(v_a_3012_) == 0)
{
lean_object* v___x_3014_; 
lean_dec(v_stores_3011_);
lean_dec_ref(v_facts_3010_);
lean_dec(v_clos_3007_);
v___x_3014_ = lean_array_to_list(v_a_3013_);
return v___x_3014_;
}
else
{
lean_object* v_head_3015_; lean_object* v_tail_3016_; lean_object* v___y_3018_; lean_object* v___y_3019_; lean_object* v___y_3030_; lean_object* v_callee_3032_; lean_object* v_srcs_3033_; lean_object* v_lent_3034_; lean_object* v_clos_3035_; lean_object* v___y_3037_; lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; uint8_t v___x_3067_; 
v_head_3015_ = lean_ctor_get(v_a_3012_, 0);
lean_inc(v_head_3015_);
v_tail_3016_ = lean_ctor_get(v_a_3012_, 1);
lean_inc(v_tail_3016_);
lean_dec_ref_known(v_a_3012_, 2);
v_callee_3032_ = lean_ctor_get(v_head_3015_, 1);
v_srcs_3033_ = lean_ctor_get(v_head_3015_, 4);
v_lent_3034_ = lean_ctor_get(v_head_3015_, 5);
v_clos_3035_ = lean_ctor_get(v_head_3015_, 11);
v___x_3064_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__3));
v___x_3065_ = lean_string_utf8_byte_size(v_callee_3032_);
v___x_3066_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4);
v___x_3067_ = lean_nat_dec_le(v___x_3066_, v___x_3065_);
if (v___x_3067_ == 0)
{
goto v___jp_3046_;
}
else
{
lean_object* v___x_3068_; uint8_t v___x_3069_; 
v___x_3068_ = lean_unsigned_to_nat(0u);
v___x_3069_ = lean_string_memcmp(v_callee_3032_, v___x_3064_, v___x_3068_, v___x_3068_, v___x_3066_);
if (v___x_3069_ == 0)
{
goto v___jp_3046_;
}
else
{
lean_object* v___x_3070_; 
v___x_3070_ = lean_box(0);
v___y_3037_ = v___x_3070_;
goto v___jp_3036_;
}
}
v___jp_3017_:
{
lean_object* v___x_3020_; lean_object* v___x_3021_; lean_object* v___x_3022_; lean_object* v___x_3023_; lean_object* v___x_3024_; lean_object* v___x_3025_; lean_object* v___x_3026_; lean_object* v___x_3027_; 
lean_inc_n(v_head_3015_, 2);
v___x_3020_ = lp_honk_x2dproof_Honk_Verify_locksMatch(v_head_3015_);
v___x_3021_ = l_List_appendTR___redArg(v___y_3018_, v___x_3020_);
lean_inc(v_clos_3007_);
v___x_3022_ = lp_honk_x2dproof_Honk_Verify_cloStoresMatch(v_clos_3007_, v_head_3015_);
v___x_3023_ = l_List_appendTR___redArg(v___x_3021_, v___x_3022_);
v___x_3024_ = l_List_appendTR___redArg(v___x_3023_, v___y_3019_);
v___x_3025_ = lean_box(0);
v___x_3026_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_head_3015_, v___x_3024_, v___x_3025_);
lean_dec(v_head_3015_);
v___x_3027_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3013_, v___x_3026_);
v_a_3012_ = v_tail_3016_;
v_a_3013_ = v___x_3027_;
goto _start;
}
v___jp_3029_:
{
lean_object* v___x_3031_; 
v___x_3031_ = lean_box(0);
v___y_3018_ = v___y_3030_;
v___y_3019_ = v___x_3031_;
goto v___jp_3017_;
}
v___jp_3036_:
{
lean_object* v___x_3038_; uint8_t v___x_3039_; 
v___x_3038_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__0));
v___x_3039_ = lean_string_dec_eq(v_callee_3032_, v___x_3038_);
if (v___x_3039_ == 0)
{
v___y_3030_ = v___y_3037_;
goto v___jp_3029_;
}
else
{
uint8_t v___x_3040_; 
v___x_3040_ = l_List_isEmpty___redArg(v_clos_3035_);
if (v___x_3040_ == 0)
{
v___y_3030_ = v___y_3037_;
goto v___jp_3029_;
}
else
{
lean_object* v___x_3041_; 
lean_inc(v_head_3015_);
v___x_3041_ = lp_honk_x2dproof_Honk_Verify_dynStores(v_holders_3008_, v_head_3015_);
v___y_3018_ = v___y_3037_;
v___y_3019_ = v___x_3041_;
goto v___jp_3017_;
}
}
}
v___jp_3042_:
{
lean_object* v___x_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; 
lean_inc_n(v_head_3015_, 2);
v___x_3043_ = lp_honk_x2dproof_Honk_Verify_linkTo(v_fns_3009_, v_facts_3010_, v_head_3015_, v_callee_3032_);
lean_inc(v_stores_3011_);
v___x_3044_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v_stores_3011_, v_head_3015_, v_callee_3032_);
v___x_3045_ = l_List_appendTR___redArg(v___x_3043_, v___x_3044_);
v___y_3037_ = v___x_3045_;
goto v___jp_3036_;
}
v___jp_3046_:
{
lean_object* v___x_3047_; uint8_t v___x_3048_; 
v___x_3047_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__0));
v___x_3048_ = lean_string_dec_eq(v_callee_3032_, v___x_3047_);
if (v___x_3048_ == 0)
{
lean_object* v___x_3049_; lean_object* v___x_3050_; lean_object* v___x_3051_; uint8_t v___x_3052_; 
v___x_3049_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__1));
v___x_3050_ = lean_string_utf8_byte_size(v_callee_3032_);
v___x_3051_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2);
v___x_3052_ = lean_nat_dec_le(v___x_3051_, v___x_3050_);
if (v___x_3052_ == 0)
{
goto v___jp_3042_;
}
else
{
lean_object* v___x_3053_; uint8_t v___x_3054_; 
v___x_3053_ = lean_unsigned_to_nat(0u);
v___x_3054_ = lean_string_memcmp(v_callee_3032_, v___x_3049_, v___x_3053_, v___x_3053_, v___x_3051_);
if (v___x_3054_ == 0)
{
goto v___jp_3042_;
}
else
{
lean_object* v_impls_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; lean_object* v___x_3058_; lean_object* v___x_3059_; 
v_impls_3055_ = lean_ctor_get(v_facts_3010_, 1);
v___x_3056_ = lean_box(0);
lean_inc(v_impls_3055_);
v___x_3057_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v_callee_3032_, v_impls_3055_, v___x_3056_);
v___x_3058_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_stores_3011_);
lean_inc(v_head_3015_);
v___x_3059_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fns_3009_, v_facts_3010_, v_head_3015_, v_stores_3011_, v___x_3057_, v___x_3058_);
lean_dec(v___x_3057_);
v___y_3037_ = v___x_3059_;
goto v___jp_3036_;
}
}
}
else
{
if (lean_obj_tag(v_srcs_3033_) == 0)
{
lean_object* v___x_3060_; 
v___x_3060_ = lean_box(0);
v___y_3037_ = v___x_3060_;
goto v___jp_3036_;
}
else
{
lean_object* v_val_3061_; lean_object* v___x_3062_; lean_object* v___x_3063_; 
v_val_3061_ = lean_ctor_get(v_srcs_3033_, 0);
v___x_3062_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_head_3015_);
v___x_3063_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_3061_, v_head_3015_, v_lent_3034_, v___x_3062_);
v___y_3037_ = v___x_3063_;
goto v___jp_3036_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___boxed(lean_object* v_clos_3071_, lean_object* v_holders_3072_, lean_object* v_fns_3073_, lean_object* v_facts_3074_, lean_object* v_stores_3075_, lean_object* v_a_3076_, lean_object* v_a_3077_){
_start:
{
lean_object* v_res_3078_; 
v_res_3078_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5(v_clos_3071_, v_holders_3072_, v_fns_3073_, v_facts_3074_, v_stores_3075_, v_a_3076_, v_a_3077_);
lean_dec(v_fns_3073_);
lean_dec(v_holders_3072_);
return v_res_3078_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(lean_object* v_fns_3079_, lean_object* v_facts_3080_, lean_object* v_stores_3081_, lean_object* v_clos_3082_, lean_object* v_holders_3083_, lean_object* v_a_3084_, lean_object* v_a_3085_){
_start:
{
if (lean_obj_tag(v_a_3084_) == 0)
{
lean_object* v___x_3086_; 
lean_dec(v_clos_3082_);
lean_dec(v_stores_3081_);
lean_dec_ref(v_facts_3080_);
v___x_3086_ = lean_array_to_list(v_a_3085_);
return v___x_3086_;
}
else
{
lean_object* v_head_3087_; lean_object* v_tail_3088_; lean_object* v___y_3090_; lean_object* v___y_3091_; lean_object* v___y_3102_; lean_object* v_callee_3104_; lean_object* v_srcs_3105_; lean_object* v_lent_3106_; lean_object* v_clos_3107_; lean_object* v___y_3109_; lean_object* v___x_3136_; lean_object* v___x_3137_; lean_object* v___x_3138_; uint8_t v___x_3139_; 
v_head_3087_ = lean_ctor_get(v_a_3084_, 0);
lean_inc(v_head_3087_);
v_tail_3088_ = lean_ctor_get(v_a_3084_, 1);
lean_inc(v_tail_3088_);
lean_dec_ref_known(v_a_3084_, 2);
v_callee_3104_ = lean_ctor_get(v_head_3087_, 1);
v_srcs_3105_ = lean_ctor_get(v_head_3087_, 4);
v_lent_3106_ = lean_ctor_get(v_head_3087_, 5);
v_clos_3107_ = lean_ctor_get(v_head_3087_, 11);
v___x_3136_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__3));
v___x_3137_ = lean_string_utf8_byte_size(v_callee_3104_);
v___x_3138_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__4);
v___x_3139_ = lean_nat_dec_le(v___x_3138_, v___x_3137_);
if (v___x_3139_ == 0)
{
goto v___jp_3118_;
}
else
{
lean_object* v___x_3140_; uint8_t v___x_3141_; 
v___x_3140_ = lean_unsigned_to_nat(0u);
v___x_3141_ = lean_string_memcmp(v_callee_3104_, v___x_3136_, v___x_3140_, v___x_3140_, v___x_3138_);
if (v___x_3141_ == 0)
{
goto v___jp_3118_;
}
else
{
lean_object* v___x_3142_; 
v___x_3142_ = lean_box(0);
v___y_3109_ = v___x_3142_;
goto v___jp_3108_;
}
}
v___jp_3089_:
{
lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; lean_object* v___x_3095_; lean_object* v___x_3096_; lean_object* v___x_3097_; lean_object* v___x_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; 
lean_inc_n(v_head_3087_, 2);
v___x_3092_ = lp_honk_x2dproof_Honk_Verify_locksMatch(v_head_3087_);
v___x_3093_ = l_List_appendTR___redArg(v___y_3090_, v___x_3092_);
lean_inc(v_clos_3082_);
v___x_3094_ = lp_honk_x2dproof_Honk_Verify_cloStoresMatch(v_clos_3082_, v_head_3087_);
v___x_3095_ = l_List_appendTR___redArg(v___x_3093_, v___x_3094_);
v___x_3096_ = l_List_appendTR___redArg(v___x_3095_, v___y_3091_);
v___x_3097_ = lean_box(0);
v___x_3098_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_head_3087_, v___x_3096_, v___x_3097_);
lean_dec(v_head_3087_);
v___x_3099_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3085_, v___x_3098_);
v___x_3100_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5(v_clos_3082_, v_holders_3083_, v_fns_3079_, v_facts_3080_, v_stores_3081_, v_tail_3088_, v___x_3099_);
return v___x_3100_;
}
v___jp_3101_:
{
lean_object* v___x_3103_; 
v___x_3103_ = lean_box(0);
v___y_3090_ = v___y_3102_;
v___y_3091_ = v___x_3103_;
goto v___jp_3089_;
}
v___jp_3108_:
{
lean_object* v___x_3110_; uint8_t v___x_3111_; 
v___x_3110_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__0));
v___x_3111_ = lean_string_dec_eq(v_callee_3104_, v___x_3110_);
if (v___x_3111_ == 0)
{
v___y_3102_ = v___y_3109_;
goto v___jp_3101_;
}
else
{
uint8_t v___x_3112_; 
v___x_3112_ = l_List_isEmpty___redArg(v_clos_3107_);
if (v___x_3112_ == 0)
{
v___y_3102_ = v___y_3109_;
goto v___jp_3101_;
}
else
{
lean_object* v___x_3113_; 
lean_inc(v_head_3087_);
v___x_3113_ = lp_honk_x2dproof_Honk_Verify_dynStores(v_holders_3083_, v_head_3087_);
v___y_3090_ = v___y_3109_;
v___y_3091_ = v___x_3113_;
goto v___jp_3089_;
}
}
}
v___jp_3114_:
{
lean_object* v___x_3115_; lean_object* v___x_3116_; lean_object* v___x_3117_; 
lean_inc_n(v_head_3087_, 2);
v___x_3115_ = lp_honk_x2dproof_Honk_Verify_linkTo(v_fns_3079_, v_facts_3080_, v_head_3087_, v_callee_3104_);
lean_inc(v_stores_3081_);
v___x_3116_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v_stores_3081_, v_head_3087_, v_callee_3104_);
v___x_3117_ = l_List_appendTR___redArg(v___x_3115_, v___x_3116_);
v___y_3109_ = v___x_3117_;
goto v___jp_3108_;
}
v___jp_3118_:
{
lean_object* v___x_3119_; uint8_t v___x_3120_; 
v___x_3119_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__0));
v___x_3120_ = lean_string_dec_eq(v_callee_3104_, v___x_3119_);
if (v___x_3120_ == 0)
{
lean_object* v___x_3121_; lean_object* v___x_3122_; lean_object* v___x_3123_; uint8_t v___x_3124_; 
v___x_3121_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__1));
v___x_3122_ = lean_string_utf8_byte_size(v_callee_3104_);
v___x_3123_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__5___closed__2);
v___x_3124_ = lean_nat_dec_le(v___x_3123_, v___x_3122_);
if (v___x_3124_ == 0)
{
goto v___jp_3114_;
}
else
{
lean_object* v___x_3125_; uint8_t v___x_3126_; 
v___x_3125_ = lean_unsigned_to_nat(0u);
v___x_3126_ = lean_string_memcmp(v_callee_3104_, v___x_3121_, v___x_3125_, v___x_3125_, v___x_3123_);
if (v___x_3126_ == 0)
{
goto v___jp_3114_;
}
else
{
lean_object* v_impls_3127_; lean_object* v___x_3128_; lean_object* v___x_3129_; lean_object* v___x_3130_; lean_object* v___x_3131_; 
v_impls_3127_ = lean_ctor_get(v_facts_3080_, 1);
v___x_3128_ = lean_box(0);
lean_inc(v_impls_3127_);
v___x_3129_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v_callee_3104_, v_impls_3127_, v___x_3128_);
v___x_3130_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_stores_3081_);
lean_inc(v_head_3087_);
v___x_3131_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fns_3079_, v_facts_3080_, v_head_3087_, v_stores_3081_, v___x_3129_, v___x_3130_);
lean_dec(v___x_3129_);
v___y_3109_ = v___x_3131_;
goto v___jp_3108_;
}
}
}
else
{
if (lean_obj_tag(v_srcs_3105_) == 0)
{
lean_object* v___x_3132_; 
v___x_3132_ = lean_box(0);
v___y_3109_ = v___x_3132_;
goto v___jp_3108_;
}
else
{
lean_object* v_val_3133_; lean_object* v___x_3134_; lean_object* v___x_3135_; 
v_val_3133_ = lean_ctor_get(v_srcs_3105_, 0);
v___x_3134_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_head_3087_);
v___x_3135_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_3133_, v_head_3087_, v_lent_3106_, v___x_3134_);
v___y_3109_ = v___x_3135_;
goto v___jp_3108_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___boxed(lean_object* v_fns_3143_, lean_object* v_facts_3144_, lean_object* v_stores_3145_, lean_object* v_clos_3146_, lean_object* v_holders_3147_, lean_object* v_a_3148_, lean_object* v_a_3149_){
_start:
{
lean_object* v_res_3150_; 
v_res_3150_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(v_fns_3143_, v_facts_3144_, v_stores_3145_, v_clos_3146_, v_holders_3147_, v_a_3148_, v_a_3149_);
lean_dec(v_holders_3147_);
lean_dec(v_fns_3143_);
return v_res_3150_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks(lean_object* v_ls_3153_, lean_object* v_fns_3154_, lean_object* v_facts_3155_){
_start:
{
lean_object* v_stores_3156_; lean_object* v_clos_3157_; lean_object* v_holders_3158_; lean_object* v___x_3159_; lean_object* v___x_3160_; lean_object* v___x_3161_; 
v_stores_3156_ = lp_honk_x2dproof_Honk_Verify_storesOf(v_ls_3153_);
v_clos_3157_ = lp_honk_x2dproof_Honk_Verify_cloStoresOf(v_ls_3153_);
v_holders_3158_ = lp_honk_x2dproof_Honk_Verify_holdersOf(v_ls_3153_);
v___x_3159_ = lp_honk_x2dproof_Honk_Verify_sitesOf(v_ls_3153_);
v___x_3160_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkLinks___closed__0));
v___x_3161_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(v_fns_3154_, v_facts_3155_, v_stores_3156_, v_clos_3157_, v_holders_3158_, v___x_3159_, v___x_3160_);
lean_dec(v_holders_3158_);
return v___x_3161_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___boxed(lean_object* v_ls_3162_, lean_object* v_fns_3163_, lean_object* v_facts_3164_){
_start:
{
lean_object* v_res_3165_; 
v_res_3165_ = lp_honk_x2dproof_Honk_Verify_checkLinks(v_ls_3162_, v_fns_3163_, v_facts_3164_);
lean_dec(v_fns_3163_);
lean_dec(v_ls_3162_);
return v_res_3165_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_CloSt_err(lean_object* v_st_3167_, lean_object* v_l_3168_, lean_object* v_e_3169_){
_start:
{
lean_object* v_header_3170_; lean_object* v_lits_3171_; lean_object* v_stack_3172_; lean_object* v_next_3173_; lean_object* v_alias_3174_; lean_object* v_owed_3175_; lean_object* v_errs_3176_; lean_object* v___x_3178_; uint8_t v_isShared_3179_; uint8_t v_isSharedCheck_3189_; 
v_header_3170_ = lean_ctor_get(v_st_3167_, 0);
v_lits_3171_ = lean_ctor_get(v_st_3167_, 1);
v_stack_3172_ = lean_ctor_get(v_st_3167_, 2);
v_next_3173_ = lean_ctor_get(v_st_3167_, 3);
v_alias_3174_ = lean_ctor_get(v_st_3167_, 4);
v_owed_3175_ = lean_ctor_get(v_st_3167_, 5);
v_errs_3176_ = lean_ctor_get(v_st_3167_, 6);
v_isSharedCheck_3189_ = !lean_is_exclusive(v_st_3167_);
if (v_isSharedCheck_3189_ == 0)
{
v___x_3178_ = v_st_3167_;
v_isShared_3179_ = v_isSharedCheck_3189_;
goto v_resetjp_3177_;
}
else
{
lean_inc(v_errs_3176_);
lean_inc(v_owed_3175_);
lean_inc(v_alias_3174_);
lean_inc(v_next_3173_);
lean_inc(v_stack_3172_);
lean_inc(v_lits_3171_);
lean_inc(v_header_3170_);
lean_dec(v_st_3167_);
v___x_3178_ = lean_box(0);
v_isShared_3179_ = v_isSharedCheck_3189_;
goto v_resetjp_3177_;
}
v_resetjp_3177_:
{
lean_object* v___x_3180_; lean_object* v___x_3181_; lean_object* v___x_3182_; lean_object* v___x_3183_; lean_object* v___x_3184_; lean_object* v___x_3185_; lean_object* v___x_3187_; 
v___x_3180_ = lp_honk_x2dproof_Honk_Verify_posOf(v_l_3168_);
v___x_3181_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_CloSt_err___closed__0));
v___x_3182_ = lean_string_append(v___x_3180_, v___x_3181_);
v___x_3183_ = lean_string_append(v___x_3182_, v_e_3169_);
lean_inc_ref(v_header_3170_);
v___x_3184_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3184_, 0, v_header_3170_);
lean_ctor_set(v___x_3184_, 1, v___x_3183_);
v___x_3185_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3185_, 0, v___x_3184_);
lean_ctor_set(v___x_3185_, 1, v_errs_3176_);
if (v_isShared_3179_ == 0)
{
lean_ctor_set(v___x_3178_, 6, v___x_3185_);
v___x_3187_ = v___x_3178_;
goto v_reusejp_3186_;
}
else
{
lean_object* v_reuseFailAlloc_3188_; 
v_reuseFailAlloc_3188_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3188_, 0, v_header_3170_);
lean_ctor_set(v_reuseFailAlloc_3188_, 1, v_lits_3171_);
lean_ctor_set(v_reuseFailAlloc_3188_, 2, v_stack_3172_);
lean_ctor_set(v_reuseFailAlloc_3188_, 3, v_next_3173_);
lean_ctor_set(v_reuseFailAlloc_3188_, 4, v_alias_3174_);
lean_ctor_set(v_reuseFailAlloc_3188_, 5, v_owed_3175_);
lean_ctor_set(v_reuseFailAlloc_3188_, 6, v___x_3185_);
v___x_3187_ = v_reuseFailAlloc_3188_;
goto v_reusejp_3186_;
}
v_reusejp_3186_:
{
return v___x_3187_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_CloSt_err___boxed(lean_object* v_st_3190_, lean_object* v_l_3191_, lean_object* v_e_3192_){
_start:
{
lean_object* v_res_3193_; 
v_res_3193_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3190_, v_l_3191_, v_e_3192_);
lean_dec_ref(v_e_3192_);
return v_res_3193_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_aliases(lean_object* v_al_3194_, lean_object* v_x_3195_, lean_object* v_x_3196_){
_start:
{
lean_object* v_zero_3197_; uint8_t v_isZero_3198_; 
v_zero_3197_ = lean_unsigned_to_nat(0u);
v_isZero_3198_ = lean_nat_dec_eq(v_x_3195_, v_zero_3197_);
if (v_isZero_3198_ == 1)
{
lean_object* v___x_3199_; lean_object* v___x_3200_; 
lean_dec(v_al_3194_);
v___x_3199_ = lean_box(0);
v___x_3200_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3200_, 0, v_x_3196_);
lean_ctor_set(v___x_3200_, 1, v___x_3199_);
return v___x_3200_;
}
else
{
lean_object* v_one_3201_; lean_object* v_n_3202_; lean_object* v___x_3203_; lean_object* v___x_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; lean_object* v___x_3207_; 
v_one_3201_ = lean_unsigned_to_nat(1u);
v_n_3202_ = lean_nat_sub(v_x_3195_, v_one_3201_);
v___x_3203_ = lean_box(0);
lean_inc(v_al_3194_);
v___x_3204_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v_x_3196_, v_al_3194_, v___x_3203_);
v___x_3205_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v___x_3206_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0(v_al_3194_, v_n_3202_, v___x_3204_, v___x_3205_);
lean_dec(v_n_3202_);
v___x_3207_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3207_, 0, v_x_3196_);
lean_ctor_set(v___x_3207_, 1, v___x_3206_);
return v___x_3207_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0(lean_object* v_al_3208_, lean_object* v_n_3209_, lean_object* v_a_3210_, lean_object* v_a_3211_){
_start:
{
if (lean_obj_tag(v_a_3210_) == 0)
{
lean_object* v___x_3212_; 
lean_dec(v_al_3208_);
v___x_3212_ = lean_array_to_list(v_a_3211_);
return v___x_3212_;
}
else
{
lean_object* v_head_3213_; lean_object* v_tail_3214_; lean_object* v_snd_3215_; lean_object* v___x_3216_; lean_object* v___x_3217_; 
v_head_3213_ = lean_ctor_get(v_a_3210_, 0);
lean_inc(v_head_3213_);
v_tail_3214_ = lean_ctor_get(v_a_3210_, 1);
lean_inc(v_tail_3214_);
lean_dec_ref_known(v_a_3210_, 2);
v_snd_3215_ = lean_ctor_get(v_head_3213_, 1);
lean_inc(v_snd_3215_);
lean_dec(v_head_3213_);
lean_inc(v_al_3208_);
v___x_3216_ = lp_honk_x2dproof_Honk_Verify_aliases(v_al_3208_, v_n_3209_, v_snd_3215_);
v___x_3217_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3211_, v___x_3216_);
v_a_3210_ = v_tail_3214_;
v_a_3211_ = v___x_3217_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0___boxed(lean_object* v_al_3219_, lean_object* v_n_3220_, lean_object* v_a_3221_, lean_object* v_a_3222_){
_start:
{
lean_object* v_res_3223_; 
v_res_3223_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0(v_al_3219_, v_n_3220_, v_a_3221_, v_a_3222_);
lean_dec(v_n_3220_);
return v_res_3223_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_aliases___boxed(lean_object* v_al_3224_, lean_object* v_x_3225_, lean_object* v_x_3226_){
_start:
{
lean_object* v_res_3227_; 
v_res_3227_ = lp_honk_x2dproof_Honk_Verify_aliases(v_al_3224_, v_x_3225_, v_x_3226_);
lean_dec(v_x_3225_);
return v_res_3227_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_changedSyms(lean_object* v_x_3230_){
_start:
{
lean_object* v_s_3232_; 
if (lean_obj_tag(v_x_3230_) == 1)
{
lean_object* v_head_3235_; lean_object* v_tail_3236_; lean_object* v___x_3237_; uint8_t v___x_3238_; 
v_head_3235_ = lean_ctor_get(v_x_3230_, 0);
lean_inc(v_head_3235_);
v_tail_3236_ = lean_ctor_get(v_x_3230_, 1);
lean_inc(v_tail_3236_);
lean_dec_ref_known(v_x_3230_, 2);
v___x_3237_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__19));
v___x_3238_ = lean_string_dec_eq(v_head_3235_, v___x_3237_);
if (v___x_3238_ == 0)
{
lean_object* v___x_3239_; uint8_t v___x_3240_; 
v___x_3239_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_changedSyms___closed__0));
v___x_3240_ = lean_string_dec_eq(v_head_3235_, v___x_3239_);
if (v___x_3240_ == 0)
{
lean_object* v___x_3241_; uint8_t v___x_3242_; 
v___x_3241_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__3));
v___x_3242_ = lean_string_dec_eq(v_head_3235_, v___x_3241_);
if (v___x_3242_ == 0)
{
lean_object* v___x_3243_; uint8_t v___x_3244_; 
v___x_3243_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_changedSyms___closed__1));
v___x_3244_ = lean_string_dec_eq(v_head_3235_, v___x_3243_);
if (v___x_3244_ == 0)
{
lean_object* v___x_3245_; uint8_t v___x_3246_; 
v___x_3245_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__2));
v___x_3246_ = lean_string_dec_eq(v_head_3235_, v___x_3245_);
if (v___x_3246_ == 0)
{
lean_object* v___x_3247_; uint8_t v___x_3248_; 
v___x_3247_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__17));
v___x_3248_ = lean_string_dec_eq(v_head_3235_, v___x_3247_);
lean_dec(v_head_3235_);
if (v___x_3248_ == 0)
{
lean_object* v___x_3249_; 
lean_dec(v_tail_3236_);
v___x_3249_ = lean_box(0);
return v___x_3249_;
}
else
{
if (lean_obj_tag(v_tail_3236_) == 1)
{
lean_object* v_tail_3250_; 
v_tail_3250_ = lean_ctor_get(v_tail_3236_, 1);
lean_inc(v_tail_3250_);
lean_dec_ref_known(v_tail_3236_, 2);
return v_tail_3250_;
}
else
{
lean_object* v___x_3251_; 
lean_dec(v_tail_3236_);
v___x_3251_ = lean_box(0);
return v___x_3251_;
}
}
}
else
{
lean_dec(v_head_3235_);
if (lean_obj_tag(v_tail_3236_) == 1)
{
lean_object* v_tail_3252_; 
v_tail_3252_ = lean_ctor_get(v_tail_3236_, 1);
if (lean_obj_tag(v_tail_3252_) == 1)
{
lean_object* v_tail_3253_; 
v_tail_3253_ = lean_ctor_get(v_tail_3252_, 1);
if (lean_obj_tag(v_tail_3253_) == 1)
{
lean_object* v_tail_3254_; 
v_tail_3254_ = lean_ctor_get(v_tail_3253_, 1);
if (lean_obj_tag(v_tail_3254_) == 1)
{
lean_object* v_tail_3255_; 
v_tail_3255_ = lean_ctor_get(v_tail_3254_, 1);
lean_inc(v_tail_3255_);
if (lean_obj_tag(v_tail_3255_) == 1)
{
lean_object* v_head_3256_; lean_object* v___x_3258_; uint8_t v_isShared_3259_; uint8_t v_isSharedCheck_3264_; 
v_head_3256_ = lean_ctor_get(v_tail_3236_, 0);
lean_inc(v_head_3256_);
lean_dec_ref_known(v_tail_3236_, 2);
v_isSharedCheck_3264_ = !lean_is_exclusive(v_tail_3255_);
if (v_isSharedCheck_3264_ == 0)
{
lean_object* v_unused_3265_; lean_object* v_unused_3266_; 
v_unused_3265_ = lean_ctor_get(v_tail_3255_, 1);
lean_dec(v_unused_3265_);
v_unused_3266_ = lean_ctor_get(v_tail_3255_, 0);
lean_dec(v_unused_3266_);
v___x_3258_ = v_tail_3255_;
v_isShared_3259_ = v_isSharedCheck_3264_;
goto v_resetjp_3257_;
}
else
{
lean_dec(v_tail_3255_);
v___x_3258_ = lean_box(0);
v_isShared_3259_ = v_isSharedCheck_3264_;
goto v_resetjp_3257_;
}
v_resetjp_3257_:
{
lean_object* v___x_3260_; lean_object* v___x_3262_; 
v___x_3260_ = lean_box(0);
if (v_isShared_3259_ == 0)
{
lean_ctor_set(v___x_3258_, 1, v___x_3260_);
lean_ctor_set(v___x_3258_, 0, v_head_3256_);
v___x_3262_ = v___x_3258_;
goto v_reusejp_3261_;
}
else
{
lean_object* v_reuseFailAlloc_3263_; 
v_reuseFailAlloc_3263_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3263_, 0, v_head_3256_);
lean_ctor_set(v_reuseFailAlloc_3263_, 1, v___x_3260_);
v___x_3262_ = v_reuseFailAlloc_3263_;
goto v_reusejp_3261_;
}
v_reusejp_3261_:
{
return v___x_3262_;
}
}
}
else
{
lean_object* v___x_3267_; 
lean_dec(v_tail_3255_);
lean_dec_ref_known(v_tail_3236_, 2);
v___x_3267_ = lean_box(0);
return v___x_3267_;
}
}
else
{
lean_object* v___x_3268_; 
lean_dec_ref_known(v_tail_3236_, 2);
v___x_3268_ = lean_box(0);
return v___x_3268_;
}
}
else
{
lean_object* v___x_3269_; 
lean_dec_ref_known(v_tail_3236_, 2);
v___x_3269_ = lean_box(0);
return v___x_3269_;
}
}
else
{
lean_object* v___x_3270_; 
lean_dec_ref_known(v_tail_3236_, 2);
v___x_3270_ = lean_box(0);
return v___x_3270_;
}
}
else
{
lean_object* v___x_3271_; 
lean_dec(v_tail_3236_);
v___x_3271_ = lean_box(0);
return v___x_3271_;
}
}
}
else
{
lean_dec(v_head_3235_);
if (lean_obj_tag(v_tail_3236_) == 1)
{
lean_object* v_head_3272_; lean_object* v_tail_3273_; lean_object* v___x_3274_; uint8_t v___x_3275_; 
v_head_3272_ = lean_ctor_get(v_tail_3236_, 0);
lean_inc(v_head_3272_);
v_tail_3273_ = lean_ctor_get(v_tail_3236_, 1);
lean_inc(v_tail_3273_);
lean_dec_ref_known(v_tail_3236_, 2);
v___x_3274_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0));
v___x_3275_ = lean_string_dec_eq(v_head_3272_, v___x_3274_);
lean_dec(v_head_3272_);
if (v___x_3275_ == 0)
{
lean_object* v___x_3276_; 
lean_dec(v_tail_3273_);
v___x_3276_ = lean_box(0);
return v___x_3276_;
}
else
{
if (lean_obj_tag(v_tail_3273_) == 1)
{
lean_object* v_head_3277_; 
v_head_3277_ = lean_ctor_get(v_tail_3273_, 0);
lean_inc(v_head_3277_);
lean_dec_ref_known(v_tail_3273_, 2);
v_s_3232_ = v_head_3277_;
goto v___jp_3231_;
}
else
{
lean_object* v___x_3278_; 
lean_dec(v_tail_3273_);
v___x_3278_ = lean_box(0);
return v___x_3278_;
}
}
}
else
{
lean_object* v___x_3279_; 
lean_dec(v_tail_3236_);
v___x_3279_ = lean_box(0);
return v___x_3279_;
}
}
}
else
{
lean_dec(v_head_3235_);
if (lean_obj_tag(v_tail_3236_) == 1)
{
lean_object* v_head_3280_; lean_object* v_tail_3281_; lean_object* v___x_3282_; uint8_t v___x_3283_; 
v_head_3280_ = lean_ctor_get(v_tail_3236_, 0);
lean_inc(v_head_3280_);
v_tail_3281_ = lean_ctor_get(v_tail_3236_, 1);
lean_inc(v_tail_3281_);
lean_dec_ref_known(v_tail_3236_, 2);
v___x_3282_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0));
v___x_3283_ = lean_string_dec_eq(v_head_3280_, v___x_3282_);
lean_dec(v_head_3280_);
if (v___x_3283_ == 0)
{
lean_object* v___x_3284_; 
lean_dec(v_tail_3281_);
v___x_3284_ = lean_box(0);
return v___x_3284_;
}
else
{
if (lean_obj_tag(v_tail_3281_) == 1)
{
lean_object* v_head_3285_; 
v_head_3285_ = lean_ctor_get(v_tail_3281_, 0);
lean_inc(v_head_3285_);
lean_dec_ref_known(v_tail_3281_, 2);
v_s_3232_ = v_head_3285_;
goto v___jp_3231_;
}
else
{
lean_object* v___x_3286_; 
lean_dec(v_tail_3281_);
v___x_3286_ = lean_box(0);
return v___x_3286_;
}
}
}
else
{
lean_object* v___x_3287_; 
lean_dec(v_tail_3236_);
v___x_3287_ = lean_box(0);
return v___x_3287_;
}
}
}
else
{
lean_dec(v_head_3235_);
if (lean_obj_tag(v_tail_3236_) == 1)
{
lean_object* v_head_3288_; 
v_head_3288_ = lean_ctor_get(v_tail_3236_, 0);
lean_inc(v_head_3288_);
lean_dec_ref_known(v_tail_3236_, 2);
v_s_3232_ = v_head_3288_;
goto v___jp_3231_;
}
else
{
lean_object* v___x_3289_; 
lean_dec(v_tail_3236_);
v___x_3289_ = lean_box(0);
return v___x_3289_;
}
}
}
else
{
lean_dec(v_head_3235_);
if (lean_obj_tag(v_tail_3236_) == 1)
{
lean_object* v_head_3290_; 
v_head_3290_ = lean_ctor_get(v_tail_3236_, 0);
lean_inc(v_head_3290_);
lean_dec_ref_known(v_tail_3236_, 2);
v_s_3232_ = v_head_3290_;
goto v___jp_3231_;
}
else
{
lean_object* v___x_3291_; 
lean_dec(v_tail_3236_);
v___x_3291_ = lean_box(0);
return v___x_3291_;
}
}
}
else
{
lean_object* v___x_3292_; 
lean_dec(v_x_3230_);
v___x_3292_ = lean_box(0);
return v___x_3292_;
}
v___jp_3231_:
{
lean_object* v___x_3233_; lean_object* v___x_3234_; 
v___x_3233_ = lean_box(0);
v___x_3234_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3234_, 0, v_s_3232_);
lean_ctor_set(v___x_3234_, 1, v___x_3233_);
return v___x_3234_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloId(lean_object* v_l_3293_){
_start:
{
lean_object* v___x_3294_; 
v___x_3294_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_l_3293_);
if (lean_obj_tag(v___x_3294_) == 0)
{
lean_object* v___x_3295_; 
v___x_3295_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
return v___x_3295_;
}
else
{
lean_object* v_val_3296_; 
v_val_3296_ = lean_ctor_get(v___x_3294_, 0);
lean_inc(v_val_3296_);
lean_dec_ref_known(v___x_3294_, 1);
return v_val_3296_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloId___boxed(lean_object* v_l_3297_){
_start:
{
lean_object* v_res_3298_; 
v_res_3298_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l_3297_);
lean_dec(v_l_3297_);
return v_res_3298_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4(lean_object* v_a_3299_, lean_object* v_x_3300_){
_start:
{
if (lean_obj_tag(v_x_3300_) == 0)
{
uint8_t v___x_3301_; 
v___x_3301_ = 0;
return v___x_3301_;
}
else
{
lean_object* v_head_3302_; lean_object* v_tail_3303_; lean_object* v_snd_3304_; uint8_t v___x_3305_; 
v_head_3302_ = lean_ctor_get(v_x_3300_, 0);
v_tail_3303_ = lean_ctor_get(v_x_3300_, 1);
v_snd_3304_ = lean_ctor_get(v_head_3302_, 1);
v___x_3305_ = lean_string_dec_eq(v_snd_3304_, v_a_3299_);
if (v___x_3305_ == 0)
{
v_x_3300_ = v_tail_3303_;
goto _start;
}
else
{
return v___x_3305_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4___boxed(lean_object* v_a_3307_, lean_object* v_x_3308_){
_start:
{
uint8_t v_res_3309_; lean_object* v_r_3310_; 
v_res_3309_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4(v_a_3307_, v_x_3308_);
lean_dec(v_x_3308_);
lean_dec_ref(v_a_3307_);
v_r_3310_ = lean_box(v_res_3309_);
return v_r_3310_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1(void){
_start:
{
lean_object* v___x_3312_; lean_object* v___x_3313_; 
v___x_3312_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__0));
v___x_3313_ = lean_string_utf8_byte_size(v___x_3312_);
return v___x_3313_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(lean_object* v_head_3315_, lean_object* v_l0_3316_, lean_object* v_as_x27_3317_, lean_object* v_b_3318_){
_start:
{
if (lean_obj_tag(v_as_x27_3317_) == 0)
{
lean_dec(v_l0_3316_);
return v_b_3318_;
}
else
{
lean_object* v_head_3319_; lean_object* v_tail_3320_; lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___x_3323_; uint8_t v___x_3324_; 
v_head_3319_ = lean_ctor_get(v_as_x27_3317_, 0);
v_tail_3320_ = lean_ctor_get(v_as_x27_3317_, 1);
v___x_3321_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__0));
v___x_3322_ = lean_string_utf8_byte_size(v_head_3319_);
v___x_3323_ = lean_obj_once(&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1, &lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1_once, _init_lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1);
v___x_3324_ = lean_nat_dec_le(v___x_3323_, v___x_3322_);
if (v___x_3324_ == 0)
{
v_as_x27_3317_ = v_tail_3320_;
goto _start;
}
else
{
lean_object* v___x_3326_; lean_object* v___x_3327_; uint8_t v___x_3328_; 
v___x_3326_ = lean_unsigned_to_nat(0u);
v___x_3327_ = lean_nat_sub(v___x_3322_, v___x_3323_);
v___x_3328_ = lean_string_memcmp(v_head_3319_, v___x_3321_, v___x_3327_, v___x_3326_, v___x_3323_);
lean_dec(v___x_3327_);
if (v___x_3328_ == 0)
{
v_as_x27_3317_ = v_tail_3320_;
goto _start;
}
else
{
lean_object* v_caps_3330_; uint8_t v___x_3331_; 
v_caps_3330_ = lean_ctor_get(v_head_3315_, 2);
v___x_3331_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4(v_head_3319_, v_caps_3330_);
if (v___x_3331_ == 0)
{
lean_object* v___x_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; 
v___x_3332_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__2));
v___x_3333_ = lean_string_append(v___x_3332_, v_head_3319_);
lean_inc(v_l0_3316_);
v___x_3334_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_b_3318_, v_l0_3316_, v___x_3333_);
lean_dec_ref(v___x_3333_);
v_as_x27_3317_ = v_tail_3320_;
v_b_3318_ = v___x_3334_;
goto _start;
}
else
{
v_as_x27_3317_ = v_tail_3320_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___boxed(lean_object* v_head_3337_, lean_object* v_l0_3338_, lean_object* v_as_x27_3339_, lean_object* v_b_3340_){
_start:
{
lean_object* v_res_3341_; 
v_res_3341_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(v_head_3337_, v_l0_3338_, v_as_x27_3339_, v_b_3340_);
lean_dec(v_as_x27_3339_);
lean_dec_ref(v_head_3337_);
return v_res_3341_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(lean_object* v_a_3342_, lean_object* v_x_3343_){
_start:
{
if (lean_obj_tag(v_x_3343_) == 0)
{
lean_object* v___x_3344_; 
v___x_3344_ = lean_box(0);
return v___x_3344_;
}
else
{
lean_object* v_head_3345_; lean_object* v_tail_3346_; lean_object* v_id_3347_; lean_object* v_id_3348_; uint8_t v___x_3349_; 
v_head_3345_ = lean_ctor_get(v_x_3343_, 0);
v_tail_3346_ = lean_ctor_get(v_x_3343_, 1);
v_id_3347_ = lean_ctor_get(v_head_3345_, 0);
v_id_3348_ = lean_ctor_get(v_a_3342_, 1);
v___x_3349_ = lean_string_dec_eq(v_id_3347_, v_id_3348_);
if (v___x_3349_ == 0)
{
v_x_3343_ = v_tail_3346_;
goto _start;
}
else
{
lean_object* v___x_3351_; 
lean_inc(v_head_3345_);
v___x_3351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3351_, 0, v_head_3345_);
return v___x_3351_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0___boxed(lean_object* v_a_3352_, lean_object* v_x_3353_){
_start:
{
lean_object* v_res_3354_; 
v_res_3354_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(v_a_3352_, v_x_3353_);
lean_dec(v_x_3353_);
lean_dec_ref(v_a_3352_);
return v_res_3354_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(lean_object* v_a_3357_, lean_object* v_l0_3358_, lean_object* v_as_x27_3359_, lean_object* v_b_3360_){
_start:
{
if (lean_obj_tag(v_as_x27_3359_) == 0)
{
lean_dec(v_l0_3358_);
return v_b_3360_;
}
else
{
lean_object* v_head_3361_; lean_object* v_tail_3362_; lean_object* v_what_3370_; lean_object* v___x_3371_; uint8_t v___x_3372_; 
v_head_3361_ = lean_ctor_get(v_as_x27_3359_, 0);
v_tail_3362_ = lean_ctor_get(v_as_x27_3359_, 1);
v_what_3370_ = lean_ctor_get(v_head_3361_, 0);
v___x_3371_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3372_ = lean_string_dec_eq(v_what_3370_, v___x_3371_);
if (v___x_3372_ == 0)
{
v_as_x27_3359_ = v_tail_3362_;
goto _start;
}
else
{
lean_object* v_lits_3374_; lean_object* v___x_3375_; 
v_lits_3374_ = lean_ctor_get(v_b_3360_, 1);
v___x_3375_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(v_head_3361_, v_lits_3374_);
if (lean_obj_tag(v___x_3375_) == 1)
{
lean_object* v_val_3376_; lean_object* v_caps_3377_; lean_object* v_muts_3378_; uint8_t v___x_3379_; 
v_val_3376_ = lean_ctor_get(v___x_3375_, 0);
lean_inc(v_val_3376_);
lean_dec_ref_known(v___x_3375_, 1);
v_caps_3377_ = lean_ctor_get(v_val_3376_, 1);
lean_inc(v_caps_3377_);
v_muts_3378_ = lean_ctor_get(v_val_3376_, 2);
lean_inc(v_muts_3378_);
lean_dec(v_val_3376_);
v___x_3379_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_a_3357_, v_caps_3377_);
lean_dec(v_caps_3377_);
if (v___x_3379_ == 0)
{
lean_dec(v_muts_3378_);
if (v___x_3379_ == 0)
{
v_as_x27_3359_ = v_tail_3362_;
goto _start;
}
else
{
goto v___jp_3363_;
}
}
else
{
uint8_t v___x_3381_; 
v___x_3381_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_a_3357_, v_muts_3378_);
lean_dec(v_muts_3378_);
if (v___x_3381_ == 0)
{
goto v___jp_3363_;
}
else
{
v_as_x27_3359_ = v_tail_3362_;
goto _start;
}
}
}
else
{
lean_dec(v___x_3375_);
v_as_x27_3359_ = v_tail_3362_;
goto _start;
}
}
v___jp_3363_:
{
lean_object* v___x_3364_; lean_object* v___x_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; 
v___x_3364_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___closed__0));
v___x_3365_ = lean_string_append(v___x_3364_, v_a_3357_);
v___x_3366_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___closed__1));
v___x_3367_ = lean_string_append(v___x_3365_, v___x_3366_);
lean_inc(v_l0_3358_);
v___x_3368_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_b_3360_, v_l0_3358_, v___x_3367_);
lean_dec_ref(v___x_3367_);
v_as_x27_3359_ = v_tail_3362_;
v_b_3360_ = v___x_3368_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___boxed(lean_object* v_a_3384_, lean_object* v_l0_3385_, lean_object* v_as_x27_3386_, lean_object* v_b_3387_){
_start:
{
lean_object* v_res_3388_; 
v_res_3388_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(v_a_3384_, v_l0_3385_, v_as_x27_3386_, v_b_3387_);
lean_dec(v_as_x27_3386_);
lean_dec_ref(v_a_3384_);
return v_res_3388_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(lean_object* v_l0_3389_, lean_object* v_as_x27_3390_, lean_object* v_b_3391_){
_start:
{
if (lean_obj_tag(v_as_x27_3390_) == 0)
{
lean_dec(v_l0_3389_);
return v_b_3391_;
}
else
{
lean_object* v_head_3392_; lean_object* v_tail_3393_; lean_object* v_stack_3394_; lean_object* v___x_3395_; 
v_head_3392_ = lean_ctor_get(v_as_x27_3390_, 0);
v_tail_3393_ = lean_ctor_get(v_as_x27_3390_, 1);
v_stack_3394_ = lean_ctor_get(v_b_3391_, 2);
lean_inc(v_stack_3394_);
lean_inc(v_l0_3389_);
v___x_3395_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(v_head_3392_, v_l0_3389_, v_stack_3394_, v_b_3391_);
lean_dec(v_stack_3394_);
v_as_x27_3390_ = v_tail_3393_;
v_b_3391_ = v___x_3395_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg___boxed(lean_object* v_l0_3397_, lean_object* v_as_x27_3398_, lean_object* v_b_3399_){
_start:
{
lean_object* v_res_3400_; 
v_res_3400_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(v_l0_3397_, v_as_x27_3398_, v_b_3399_);
lean_dec(v_as_x27_3398_);
return v_res_3400_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(lean_object* v_l0_3401_, lean_object* v_as_x27_3402_, lean_object* v_b_3403_){
_start:
{
if (lean_obj_tag(v_as_x27_3402_) == 0)
{
lean_dec(v_l0_3401_);
return v_b_3403_;
}
else
{
lean_object* v_head_3404_; lean_object* v_tail_3405_; lean_object* v_alias_3406_; lean_object* v___x_3407_; lean_object* v___x_3408_; lean_object* v___x_3409_; 
v_head_3404_ = lean_ctor_get(v_as_x27_3402_, 0);
v_tail_3405_ = lean_ctor_get(v_as_x27_3402_, 1);
v_alias_3406_ = lean_ctor_get(v_b_3403_, 4);
v___x_3407_ = lean_unsigned_to_nat(8u);
lean_inc(v_head_3404_);
lean_inc(v_alias_3406_);
v___x_3408_ = lp_honk_x2dproof_Honk_Verify_aliases(v_alias_3406_, v___x_3407_, v_head_3404_);
lean_inc(v_l0_3401_);
v___x_3409_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(v_l0_3401_, v___x_3408_, v_b_3403_);
lean_dec(v___x_3408_);
v_as_x27_3402_ = v_tail_3405_;
v_b_3403_ = v___x_3409_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg___boxed(lean_object* v_l0_3411_, lean_object* v_as_x27_3412_, lean_object* v_b_3413_){
_start:
{
lean_object* v_res_3414_; 
v_res_3414_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(v_l0_3411_, v_as_x27_3412_, v_b_3413_);
lean_dec(v_as_x27_3412_);
return v_res_3414_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(lean_object* v_head_3417_, lean_object* v_l0_3418_, lean_object* v_as_x27_3419_, lean_object* v_b_3420_){
_start:
{
if (lean_obj_tag(v_as_x27_3419_) == 0)
{
lean_dec(v_l0_3418_);
return v_b_3420_;
}
else
{
lean_object* v_head_3421_; lean_object* v_tail_3422_; lean_object* v_caps_3423_; lean_object* v___x_3424_; lean_object* v___x_3425_; uint8_t v___x_3426_; 
v_head_3421_ = lean_ctor_get(v_as_x27_3419_, 0);
v_tail_3422_ = lean_ctor_get(v_as_x27_3419_, 1);
v_caps_3423_ = lean_ctor_get(v_head_3417_, 2);
v___x_3424_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0));
lean_inc(v_head_3421_);
v___x_3425_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3425_, 0, v___x_3424_);
lean_ctor_set(v___x_3425_, 1, v_head_3421_);
v___x_3426_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_3425_, v_caps_3423_);
lean_dec_ref_known(v___x_3425_, 2);
if (v___x_3426_ == 0)
{
lean_object* v___x_3427_; lean_object* v___x_3428_; lean_object* v___x_3429_; lean_object* v___x_3430_; lean_object* v___x_3431_; 
v___x_3427_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___closed__0));
v___x_3428_ = lean_string_append(v___x_3427_, v_head_3421_);
v___x_3429_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___closed__1));
v___x_3430_ = lean_string_append(v___x_3428_, v___x_3429_);
lean_inc(v_l0_3418_);
v___x_3431_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_b_3420_, v_l0_3418_, v___x_3430_);
lean_dec_ref(v___x_3430_);
v_as_x27_3419_ = v_tail_3422_;
v_b_3420_ = v___x_3431_;
goto _start;
}
else
{
v_as_x27_3419_ = v_tail_3422_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___boxed(lean_object* v_head_3434_, lean_object* v_l0_3435_, lean_object* v_as_x27_3436_, lean_object* v_b_3437_){
_start:
{
lean_object* v_res_3438_; 
v_res_3438_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(v_head_3434_, v_l0_3435_, v_as_x27_3436_, v_b_3437_);
lean_dec(v_as_x27_3436_);
lean_dec_ref(v_head_3434_);
return v_res_3438_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7(lean_object* v_as_3439_, size_t v_i_3440_, size_t v_stop_3441_, lean_object* v_b_3442_){
_start:
{
uint8_t v___x_3443_; 
v___x_3443_ = lean_usize_dec_eq(v_i_3440_, v_stop_3441_);
if (v___x_3443_ == 0)
{
size_t v___x_3444_; size_t v___x_3445_; lean_object* v___x_3446_; lean_object* v___x_3447_; 
v___x_3444_ = ((size_t)1ULL);
v___x_3445_ = lean_usize_sub(v_i_3440_, v___x_3444_);
v___x_3446_ = lean_array_uget_borrowed(v_as_3439_, v___x_3445_);
lean_inc(v___x_3446_);
v___x_3447_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3447_, 0, v___x_3446_);
lean_ctor_set(v___x_3447_, 1, v_b_3442_);
v_i_3440_ = v___x_3445_;
v_b_3442_ = v___x_3447_;
goto _start;
}
else
{
return v_b_3442_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7___boxed(lean_object* v_as_3449_, lean_object* v_i_3450_, lean_object* v_stop_3451_, lean_object* v_b_3452_){
_start:
{
size_t v_i_boxed_3453_; size_t v_stop_boxed_3454_; lean_object* v_res_3455_; 
v_i_boxed_3453_ = lean_unbox_usize(v_i_3450_);
lean_dec(v_i_3450_);
v_stop_boxed_3454_ = lean_unbox_usize(v_stop_3451_);
lean_dec(v_stop_3451_);
v_res_3455_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7(v_as_3449_, v_i_boxed_3453_, v_stop_boxed_3454_, v_b_3452_);
lean_dec_ref(v_as_3449_);
return v_res_3455_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(lean_object* v_l_3456_, lean_object* v_a_3457_, lean_object* v_a_3458_, lean_object* v_a_3459_){
_start:
{
if (lean_obj_tag(v_a_3458_) == 0)
{
lean_dec_ref(v_a_3459_);
lean_inc(v_l_3456_);
return v_l_3456_;
}
else
{
lean_object* v_head_3460_; lean_object* v_tail_3461_; uint8_t v___x_3462_; 
v_head_3460_ = lean_ctor_get(v_a_3458_, 0);
lean_inc(v_head_3460_);
v_tail_3461_ = lean_ctor_get(v_a_3458_, 1);
lean_inc(v_tail_3461_);
lean_dec_ref_known(v_a_3458_, 2);
v___x_3462_ = lean_string_dec_eq(v_head_3460_, v_a_3457_);
if (v___x_3462_ == 0)
{
lean_object* v___x_3463_; 
v___x_3463_ = lean_array_push(v_a_3459_, v_head_3460_);
v_a_3458_ = v_tail_3461_;
v_a_3459_ = v___x_3463_;
goto _start;
}
else
{
lean_object* v___x_3465_; lean_object* v___x_3466_; uint8_t v___x_3467_; 
lean_dec(v_head_3460_);
v___x_3465_ = lean_array_get_size(v_a_3459_);
v___x_3466_ = lean_unsigned_to_nat(0u);
v___x_3467_ = lean_nat_dec_lt(v___x_3466_, v___x_3465_);
if (v___x_3467_ == 0)
{
lean_dec_ref(v_a_3459_);
return v_tail_3461_;
}
else
{
size_t v___x_3468_; size_t v___x_3469_; lean_object* v___x_3470_; 
v___x_3468_ = lean_usize_of_nat(v___x_3465_);
v___x_3469_ = ((size_t)0ULL);
v___x_3470_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7(v_a_3459_, v___x_3468_, v___x_3469_, v_tail_3461_);
lean_dec_ref(v_a_3459_);
return v___x_3470_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7___boxed(lean_object* v_l_3471_, lean_object* v_a_3472_, lean_object* v_a_3473_, lean_object* v_a_3474_){
_start:
{
lean_object* v_res_3475_; 
v_res_3475_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(v_l_3471_, v_a_3472_, v_a_3473_, v_a_3474_);
lean_dec_ref(v_a_3472_);
lean_dec(v_l_3471_);
return v_res_3475_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9(lean_object* v_head_3477_, lean_object* v_x_3478_){
_start:
{
if (lean_obj_tag(v_x_3478_) == 0)
{
return v_x_3478_;
}
else
{
lean_object* v_head_3479_; lean_object* v_tail_3480_; uint8_t v___y_3482_; lean_object* v___x_3484_; uint8_t v___x_3485_; 
v_head_3479_ = lean_ctor_get(v_x_3478_, 0);
v_tail_3480_ = lean_ctor_get(v_x_3478_, 1);
v___x_3484_ = ((lean_object*)(lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___closed__0));
v___x_3485_ = lean_string_dec_eq(v_head_3479_, v___x_3484_);
if (v___x_3485_ == 0)
{
lean_object* v___x_3486_; uint8_t v___x_3487_; 
v___x_3486_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3487_ = lean_string_dec_eq(v_head_3477_, v___x_3486_);
v___y_3482_ = v___x_3487_;
goto v___jp_3481_;
}
else
{
lean_object* v___x_3488_; uint8_t v___x_3489_; 
v___x_3488_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13));
v___x_3489_ = lean_string_dec_eq(v_head_3477_, v___x_3488_);
v___y_3482_ = v___x_3489_;
goto v___jp_3481_;
}
v___jp_3481_:
{
if (v___y_3482_ == 0)
{
lean_inc_ref(v_x_3478_);
return v_x_3478_;
}
else
{
v_x_3478_ = v_tail_3480_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___boxed(lean_object* v_head_3490_, lean_object* v_x_3491_){
_start:
{
lean_object* v_res_3492_; 
v_res_3492_ = lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9(v_head_3490_, v_x_3491_);
lean_dec(v_x_3491_);
lean_dec_ref(v_head_3490_);
return v_res_3492_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8(lean_object* v_head_3493_, lean_object* v_l_3494_, lean_object* v_a_3495_, lean_object* v_a_3496_){
_start:
{
if (lean_obj_tag(v_a_3495_) == 0)
{
lean_dec_ref(v_a_3496_);
lean_inc(v_l_3494_);
return v_l_3494_;
}
else
{
lean_object* v_head_3497_; lean_object* v_tail_3498_; uint8_t v___y_3500_; lean_object* v___x_3504_; uint8_t v___x_3505_; 
v_head_3497_ = lean_ctor_get(v_a_3495_, 0);
lean_inc(v_head_3497_);
v_tail_3498_ = lean_ctor_get(v_a_3495_, 1);
lean_inc(v_tail_3498_);
lean_dec_ref_known(v_a_3495_, 2);
v___x_3504_ = ((lean_object*)(lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___closed__0));
v___x_3505_ = lean_string_dec_eq(v_head_3497_, v___x_3504_);
if (v___x_3505_ == 0)
{
lean_object* v___x_3506_; uint8_t v___x_3507_; 
v___x_3506_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3507_ = lean_string_dec_eq(v_head_3493_, v___x_3506_);
v___y_3500_ = v___x_3507_;
goto v___jp_3499_;
}
else
{
lean_object* v___x_3508_; uint8_t v___x_3509_; 
v___x_3508_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13));
v___x_3509_ = lean_string_dec_eq(v_head_3493_, v___x_3508_);
v___y_3500_ = v___x_3509_;
goto v___jp_3499_;
}
v___jp_3499_:
{
if (v___y_3500_ == 0)
{
lean_object* v___x_3501_; 
lean_dec(v_tail_3498_);
lean_dec(v_head_3497_);
v___x_3501_ = lean_array_to_list(v_a_3496_);
return v___x_3501_;
}
else
{
lean_object* v___x_3502_; 
v___x_3502_ = lean_array_push(v_a_3496_, v_head_3497_);
v_a_3495_ = v_tail_3498_;
v_a_3496_ = v___x_3502_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8___boxed(lean_object* v_head_3510_, lean_object* v_l_3511_, lean_object* v_a_3512_, lean_object* v_a_3513_){
_start:
{
lean_object* v_res_3514_; 
v_res_3514_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8(v_head_3510_, v_l_3511_, v_a_3512_, v_a_3513_);
lean_dec(v_l_3511_);
lean_dec_ref(v_head_3510_);
return v_res_3514_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11(lean_object* v_id_3515_, lean_object* v_x_3516_){
_start:
{
if (lean_obj_tag(v_x_3516_) == 0)
{
lean_object* v___x_3517_; 
v___x_3517_ = lean_box(0);
return v___x_3517_;
}
else
{
lean_object* v_head_3518_; lean_object* v_tail_3519_; lean_object* v_id_3520_; uint8_t v___x_3521_; 
v_head_3518_ = lean_ctor_get(v_x_3516_, 0);
v_tail_3519_ = lean_ctor_get(v_x_3516_, 1);
v_id_3520_ = lean_ctor_get(v_head_3518_, 0);
v___x_3521_ = lean_string_dec_eq(v_id_3520_, v_id_3515_);
if (v___x_3521_ == 0)
{
v_x_3516_ = v_tail_3519_;
goto _start;
}
else
{
lean_object* v___x_3523_; 
lean_inc(v_head_3518_);
v___x_3523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3523_, 0, v_head_3518_);
return v___x_3523_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11___boxed(lean_object* v_id_3524_, lean_object* v_x_3525_){
_start:
{
lean_object* v_res_3526_; 
v_res_3526_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11(v_id_3524_, v_x_3525_);
lean_dec(v_x_3525_);
lean_dec_ref(v_id_3524_);
return v_res_3526_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10(lean_object* v_tail_3527_, lean_object* v_x_3528_){
_start:
{
if (lean_obj_tag(v_x_3528_) == 0)
{
uint8_t v___x_3529_; 
v___x_3529_ = 1;
return v___x_3529_;
}
else
{
lean_object* v_head_3530_; lean_object* v_tail_3531_; uint8_t v___x_3532_; 
v_head_3530_ = lean_ctor_get(v_x_3528_, 0);
v_tail_3531_ = lean_ctor_get(v_x_3528_, 1);
v___x_3532_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_3530_, v_tail_3527_);
if (v___x_3532_ == 0)
{
return v___x_3532_;
}
else
{
v_x_3528_ = v_tail_3531_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10___boxed(lean_object* v_tail_3534_, lean_object* v_x_3535_){
_start:
{
uint8_t v_res_3536_; lean_object* v_r_3537_; 
v_res_3536_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10(v_tail_3534_, v_x_3535_);
lean_dec(v_x_3535_);
lean_dec(v_tail_3534_);
v_r_3537_ = lean_box(v_res_3536_);
return v_r_3537_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloLine(lean_object* v_st_3548_, lean_object* v_l0_3549_){
_start:
{
lean_object* v___y_3551_; lean_object* v___y_3552_; lean_object* v___y_3553_; lean_object* v_header_3554_; lean_object* v_lits_3555_; lean_object* v_alias_3556_; lean_object* v_owed_3557_; lean_object* v_errs_3558_; lean_object* v___y_3559_; lean_object* v___y_3565_; lean_object* v___y_3566_; lean_object* v___y_3567_; lean_object* v___y_3568_; lean_object* v_st_3569_; lean_object* v___y_3612_; lean_object* v_st_3613_; lean_object* v___y_3630_; lean_object* v___y_3631_; lean_object* v_what_3632_; lean_object* v_loose_3633_; lean_object* v_st_3634_; lean_object* v___y_3640_; lean_object* v___y_3641_; lean_object* v___y_3642_; lean_object* v___y_3643_; lean_object* v_what_3644_; lean_object* v_loose_3645_; lean_object* v___y_3646_; lean_object* v___y_3647_; lean_object* v___y_3648_; lean_object* v___y_3649_; lean_object* v___y_3650_; lean_object* v___y_3653_; lean_object* v___y_3654_; lean_object* v___y_3655_; lean_object* v___y_3656_; lean_object* v___y_3657_; lean_object* v___y_3658_; lean_object* v___y_3659_; lean_object* v___y_3660_; lean_object* v___y_3661_; lean_object* v___y_3662_; lean_object* v___y_3663_; lean_object* v___y_3664_; lean_object* v___y_3665_; lean_object* v___y_3666_; lean_object* v___y_3667_; lean_object* v_header_3674_; lean_object* v_lits_3675_; lean_object* v_stack_3676_; lean_object* v_next_3677_; lean_object* v_alias_3678_; lean_object* v_owed_3679_; lean_object* v_errs_3680_; lean_object* v_l_3681_; lean_object* v_st_3683_; uint8_t v___x_3955_; 
v_header_3674_ = lean_ctor_get(v_st_3548_, 0);
v_lits_3675_ = lean_ctor_get(v_st_3548_, 1);
v_stack_3676_ = lean_ctor_get(v_st_3548_, 2);
v_next_3677_ = lean_ctor_get(v_st_3548_, 3);
v_alias_3678_ = lean_ctor_get(v_st_3548_, 4);
v_owed_3679_ = lean_ctor_get(v_st_3548_, 5);
v_errs_3680_ = lean_ctor_get(v_st_3548_, 6);
lean_inc(v_l0_3549_);
v_l_3681_ = lp_honk_x2dproof_Honk_Verify_noPos(v_l0_3549_);
v___x_3955_ = l_List_isEmpty___redArg(v_owed_3679_);
if (v___x_3955_ == 0)
{
if (lean_obj_tag(v_l_3681_) == 1)
{
lean_object* v_head_3956_; lean_object* v_tail_3957_; lean_object* v___x_3958_; uint8_t v___x_3959_; 
v_head_3956_ = lean_ctor_get(v_l_3681_, 0);
lean_inc(v_head_3956_);
v_tail_3957_ = lean_ctor_get(v_l_3681_, 1);
lean_inc(v_tail_3957_);
v___x_3958_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__17));
v___x_3959_ = lean_string_dec_eq(v_head_3956_, v___x_3958_);
lean_dec(v_head_3956_);
if (v___x_3959_ == 0)
{
lean_dec(v_tail_3957_);
goto v___jp_3937_;
}
else
{
if (lean_obj_tag(v_tail_3957_) == 1)
{
lean_object* v_tail_3960_; lean_object* v_id_3961_; lean_object* v_header_3963_; lean_object* v_lits_3964_; lean_object* v_stack_3965_; lean_object* v_next_3966_; lean_object* v_alias_3967_; lean_object* v_owed_3968_; lean_object* v_errs_3969_; lean_object* v_st_3975_; lean_object* v___y_3984_; lean_object* v___x_3991_; 
v_tail_3960_ = lean_ctor_get(v_tail_3957_, 1);
lean_inc(v_tail_3960_);
lean_dec_ref_known(v_tail_3957_, 2);
v_id_3961_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l0_3549_);
v___x_3991_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11(v_id_3961_, v_lits_3675_);
if (lean_obj_tag(v___x_3991_) == 0)
{
lean_object* v___x_3992_; 
v___x_3992_ = lean_box(0);
v___y_3984_ = v___x_3992_;
goto v___jp_3983_;
}
else
{
lean_object* v_val_3993_; lean_object* v_muts_3994_; 
v_val_3993_ = lean_ctor_get(v___x_3991_, 0);
lean_inc(v_val_3993_);
lean_dec_ref_known(v___x_3991_, 1);
v_muts_3994_ = lean_ctor_get(v_val_3993_, 2);
lean_inc(v_muts_3994_);
lean_dec(v_val_3993_);
v___y_3984_ = v_muts_3994_;
goto v___jp_3983_;
}
v___jp_3962_:
{
lean_object* v___x_3970_; lean_object* v___x_3971_; lean_object* v_st_3972_; uint8_t v___x_3973_; 
v___x_3970_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_owed_3968_);
v___x_3971_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(v_owed_3968_, v_id_3961_, v_owed_3968_, v___x_3970_);
lean_dec_ref(v_id_3961_);
lean_dec(v_owed_3968_);
lean_inc(v___x_3971_);
v_st_3972_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_st_3972_, 0, v_header_3963_);
lean_ctor_set(v_st_3972_, 1, v_lits_3964_);
lean_ctor_set(v_st_3972_, 2, v_stack_3965_);
lean_ctor_set(v_st_3972_, 3, v_next_3966_);
lean_ctor_set(v_st_3972_, 4, v_alias_3967_);
lean_ctor_set(v_st_3972_, 5, v___x_3971_);
lean_ctor_set(v_st_3972_, 6, v_errs_3969_);
v___x_3973_ = l_List_isEmpty___redArg(v___x_3971_);
lean_dec(v___x_3971_);
if (v___x_3973_ == 0)
{
v_st_3683_ = v_st_3972_;
goto v___jp_3682_;
}
else
{
lean_dec_ref_known(v_l_3681_, 2);
lean_dec(v_l0_3549_);
return v_st_3972_;
}
}
v___jp_3974_:
{
lean_object* v_header_3976_; lean_object* v_lits_3977_; lean_object* v_stack_3978_; lean_object* v_next_3979_; lean_object* v_alias_3980_; lean_object* v_owed_3981_; lean_object* v_errs_3982_; 
v_header_3976_ = lean_ctor_get(v_st_3975_, 0);
lean_inc_ref(v_header_3976_);
v_lits_3977_ = lean_ctor_get(v_st_3975_, 1);
lean_inc(v_lits_3977_);
v_stack_3978_ = lean_ctor_get(v_st_3975_, 2);
lean_inc(v_stack_3978_);
v_next_3979_ = lean_ctor_get(v_st_3975_, 3);
lean_inc_ref(v_next_3979_);
v_alias_3980_ = lean_ctor_get(v_st_3975_, 4);
lean_inc(v_alias_3980_);
v_owed_3981_ = lean_ctor_get(v_st_3975_, 5);
lean_inc(v_owed_3981_);
v_errs_3982_ = lean_ctor_get(v_st_3975_, 6);
lean_inc(v_errs_3982_);
lean_dec_ref(v_st_3975_);
v_header_3963_ = v_header_3976_;
v_lits_3964_ = v_lits_3977_;
v_stack_3965_ = v_stack_3978_;
v_next_3966_ = v_next_3979_;
v_alias_3967_ = v_alias_3980_;
v_owed_3968_ = v_owed_3981_;
v_errs_3969_ = v_errs_3982_;
goto v___jp_3962_;
}
v___jp_3983_:
{
uint8_t v___x_3985_; 
v___x_3985_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_id_3961_, v_owed_3679_);
if (v___x_3985_ == 0)
{
lean_object* v___x_3986_; lean_object* v_st_3987_; 
lean_dec(v___y_3984_);
lean_dec(v_tail_3960_);
v___x_3986_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__6));
lean_inc(v_l0_3549_);
v_st_3987_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3548_, v_l0_3549_, v___x_3986_);
v_st_3975_ = v_st_3987_;
goto v___jp_3974_;
}
else
{
uint8_t v___x_3988_; 
v___x_3988_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10(v_tail_3960_, v___y_3984_);
lean_dec(v___y_3984_);
lean_dec(v_tail_3960_);
if (v___x_3988_ == 0)
{
lean_object* v___x_3989_; lean_object* v_st_3990_; 
v___x_3989_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__7));
lean_inc(v_l0_3549_);
v_st_3990_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3548_, v_l0_3549_, v___x_3989_);
v_st_3975_ = v_st_3990_;
goto v___jp_3974_;
}
else
{
lean_inc(v_errs_3680_);
lean_inc(v_owed_3679_);
lean_inc(v_alias_3678_);
lean_inc_ref(v_next_3677_);
lean_inc(v_stack_3676_);
lean_inc(v_lits_3675_);
lean_inc_ref(v_header_3674_);
lean_dec_ref(v_st_3548_);
v_header_3963_ = v_header_3674_;
v_lits_3964_ = v_lits_3675_;
v_stack_3965_ = v_stack_3676_;
v_next_3966_ = v_next_3677_;
v_alias_3967_ = v_alias_3678_;
v_owed_3968_ = v_owed_3679_;
v_errs_3969_ = v_errs_3680_;
goto v___jp_3962_;
}
}
}
}
else
{
lean_dec(v_tail_3957_);
goto v___jp_3937_;
}
}
}
else
{
goto v___jp_3937_;
}
}
else
{
v_st_3683_ = v_st_3548_;
goto v___jp_3682_;
}
v___jp_3550_:
{
lean_object* v___x_3560_; lean_object* v___x_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; 
v___x_3560_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3560_, 0, v___y_3552_);
lean_ctor_set(v___x_3560_, 1, v_lits_3555_);
v___x_3561_ = lean_box(0);
lean_inc_ref(v___y_3553_);
v___x_3562_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3562_, 0, v___y_3553_);
lean_ctor_set(v___x_3562_, 1, v___y_3551_);
lean_ctor_set(v___x_3562_, 2, v___x_3561_);
lean_ctor_set(v___x_3562_, 3, v___x_3561_);
lean_ctor_set(v___x_3562_, 4, v___x_3561_);
v___x_3563_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_3563_, 0, v_header_3554_);
lean_ctor_set(v___x_3563_, 1, v___x_3560_);
lean_ctor_set(v___x_3563_, 2, v___y_3559_);
lean_ctor_set(v___x_3563_, 3, v___x_3562_);
lean_ctor_set(v___x_3563_, 4, v_alias_3556_);
lean_ctor_set(v___x_3563_, 5, v_owed_3557_);
lean_ctor_set(v___x_3563_, 6, v_errs_3558_);
return v___x_3563_;
}
v___jp_3564_:
{
lean_object* v___x_3570_; lean_object* v___x_3571_; lean_object* v_header_3572_; lean_object* v_lits_3573_; lean_object* v_stack_3574_; lean_object* v_alias_3575_; lean_object* v_owed_3576_; lean_object* v_errs_3577_; lean_object* v___x_3578_; lean_object* v___x_3579_; lean_object* v___x_3580_; lean_object* v___x_3581_; 
v___x_3570_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v___y_3566_);
v___x_3571_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8(v___y_3568_, v___y_3566_, v___y_3566_, v___x_3570_);
v_header_3572_ = lean_ctor_get(v_st_3569_, 0);
lean_inc_ref(v_header_3572_);
v_lits_3573_ = lean_ctor_get(v_st_3569_, 1);
lean_inc(v_lits_3573_);
v_stack_3574_ = lean_ctor_get(v_st_3569_, 2);
lean_inc(v_stack_3574_);
v_alias_3575_ = lean_ctor_get(v_st_3569_, 4);
lean_inc(v_alias_3575_);
v_owed_3576_ = lean_ctor_get(v_st_3569_, 5);
lean_inc(v_owed_3576_);
v_errs_3577_ = lean_ctor_get(v_st_3569_, 6);
lean_inc(v_errs_3577_);
lean_dec_ref(v_st_3569_);
v___x_3578_ = lean_unsigned_to_nat(1u);
v___x_3579_ = lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9(v___y_3568_, v___y_3566_);
lean_dec(v___y_3566_);
lean_dec_ref(v___y_3568_);
v___x_3580_ = l_List_drop___redArg(v___x_3578_, v___x_3579_);
lean_dec(v___x_3579_);
lean_inc(v___x_3571_);
lean_inc_ref(v___y_3565_);
v___x_3581_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3581_, 0, v___y_3565_);
lean_ctor_set(v___x_3581_, 1, v___x_3571_);
lean_ctor_set(v___x_3581_, 2, v___x_3580_);
if (lean_obj_tag(v_stack_3574_) == 0)
{
lean_dec(v___x_3571_);
lean_dec(v_l0_3549_);
v___y_3551_ = v___y_3565_;
v___y_3552_ = v___x_3581_;
v___y_3553_ = v___y_3567_;
v_header_3554_ = v_header_3572_;
v_lits_3555_ = v_lits_3573_;
v_alias_3556_ = v_alias_3575_;
v_owed_3557_ = v_owed_3576_;
v_errs_3558_ = v_errs_3577_;
v___y_3559_ = v_stack_3574_;
goto v___jp_3550_;
}
else
{
lean_object* v_head_3582_; lean_object* v_tail_3583_; lean_object* v_what_3584_; lean_object* v_id_3585_; lean_object* v_caps_3586_; lean_object* v_lent_3587_; lean_object* v_loose_3588_; lean_object* v___x_3590_; uint8_t v_isShared_3591_; uint8_t v_isSharedCheck_3610_; 
v_head_3582_ = lean_ctor_get(v_stack_3574_, 0);
lean_inc(v_head_3582_);
v_tail_3583_ = lean_ctor_get(v_stack_3574_, 1);
v_what_3584_ = lean_ctor_get(v_head_3582_, 0);
v_id_3585_ = lean_ctor_get(v_head_3582_, 1);
v_caps_3586_ = lean_ctor_get(v_head_3582_, 2);
v_lent_3587_ = lean_ctor_get(v_head_3582_, 3);
v_loose_3588_ = lean_ctor_get(v_head_3582_, 4);
v_isSharedCheck_3610_ = !lean_is_exclusive(v_head_3582_);
if (v_isSharedCheck_3610_ == 0)
{
v___x_3590_ = v_head_3582_;
v_isShared_3591_ = v_isSharedCheck_3610_;
goto v_resetjp_3589_;
}
else
{
lean_inc(v_loose_3588_);
lean_inc(v_lent_3587_);
lean_inc(v_caps_3586_);
lean_inc(v_id_3585_);
lean_inc(v_what_3584_);
lean_dec(v_head_3582_);
v___x_3590_ = lean_box(0);
v_isShared_3591_ = v_isSharedCheck_3610_;
goto v_resetjp_3589_;
}
v_resetjp_3589_:
{
lean_object* v___x_3592_; uint8_t v___x_3593_; 
v___x_3592_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__9));
v___x_3593_ = lean_string_dec_eq(v_what_3584_, v___x_3592_);
if (v___x_3593_ == 0)
{
lean_del_object(v___x_3590_);
lean_dec(v_loose_3588_);
lean_dec(v_lent_3587_);
lean_dec(v_caps_3586_);
lean_dec_ref(v_id_3585_);
lean_dec_ref(v_what_3584_);
lean_dec(v___x_3571_);
lean_dec(v_l0_3549_);
v___y_3551_ = v___y_3565_;
v___y_3552_ = v___x_3581_;
v___y_3553_ = v___y_3567_;
v_header_3554_ = v_header_3572_;
v_lits_3555_ = v_lits_3573_;
v_alias_3556_ = v_alias_3575_;
v_owed_3557_ = v_owed_3576_;
v_errs_3558_ = v_errs_3577_;
v___y_3559_ = v_stack_3574_;
goto v___jp_3550_;
}
else
{
uint8_t v___x_3594_; 
v___x_3594_ = l_List_isEmpty___redArg(v___x_3571_);
lean_dec(v___x_3571_);
if (v___x_3594_ == 0)
{
lean_object* v___x_3595_; uint8_t v___x_3596_; 
v___x_3595_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__0));
v___x_3596_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v___x_3595_, v_l0_3549_);
lean_dec(v_l0_3549_);
if (v___x_3596_ == 0)
{
lean_object* v___x_3598_; uint8_t v_isShared_3599_; uint8_t v_isSharedCheck_3607_; 
lean_inc(v_tail_3583_);
v_isSharedCheck_3607_ = !lean_is_exclusive(v_stack_3574_);
if (v_isSharedCheck_3607_ == 0)
{
lean_object* v_unused_3608_; lean_object* v_unused_3609_; 
v_unused_3608_ = lean_ctor_get(v_stack_3574_, 1);
lean_dec(v_unused_3608_);
v_unused_3609_ = lean_ctor_get(v_stack_3574_, 0);
lean_dec(v_unused_3609_);
v___x_3598_ = v_stack_3574_;
v_isShared_3599_ = v_isSharedCheck_3607_;
goto v_resetjp_3597_;
}
else
{
lean_dec(v_stack_3574_);
v___x_3598_ = lean_box(0);
v_isShared_3599_ = v_isSharedCheck_3607_;
goto v_resetjp_3597_;
}
v_resetjp_3597_:
{
lean_object* v___x_3601_; 
lean_inc_ref(v___y_3565_);
if (v_isShared_3599_ == 0)
{
lean_ctor_set(v___x_3598_, 1, v_loose_3588_);
lean_ctor_set(v___x_3598_, 0, v___y_3565_);
v___x_3601_ = v___x_3598_;
goto v_reusejp_3600_;
}
else
{
lean_object* v_reuseFailAlloc_3606_; 
v_reuseFailAlloc_3606_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3606_, 0, v___y_3565_);
lean_ctor_set(v_reuseFailAlloc_3606_, 1, v_loose_3588_);
v___x_3601_ = v_reuseFailAlloc_3606_;
goto v_reusejp_3600_;
}
v_reusejp_3600_:
{
lean_object* v___x_3603_; 
if (v_isShared_3591_ == 0)
{
lean_ctor_set(v___x_3590_, 4, v___x_3601_);
v___x_3603_ = v___x_3590_;
goto v_reusejp_3602_;
}
else
{
lean_object* v_reuseFailAlloc_3605_; 
v_reuseFailAlloc_3605_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3605_, 0, v_what_3584_);
lean_ctor_set(v_reuseFailAlloc_3605_, 1, v_id_3585_);
lean_ctor_set(v_reuseFailAlloc_3605_, 2, v_caps_3586_);
lean_ctor_set(v_reuseFailAlloc_3605_, 3, v_lent_3587_);
lean_ctor_set(v_reuseFailAlloc_3605_, 4, v___x_3601_);
v___x_3603_ = v_reuseFailAlloc_3605_;
goto v_reusejp_3602_;
}
v_reusejp_3602_:
{
lean_object* v___x_3604_; 
v___x_3604_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3604_, 0, v___x_3603_);
lean_ctor_set(v___x_3604_, 1, v_tail_3583_);
v___y_3551_ = v___y_3565_;
v___y_3552_ = v___x_3581_;
v___y_3553_ = v___y_3567_;
v_header_3554_ = v_header_3572_;
v_lits_3555_ = v_lits_3573_;
v_alias_3556_ = v_alias_3575_;
v_owed_3557_ = v_owed_3576_;
v_errs_3558_ = v_errs_3577_;
v___y_3559_ = v___x_3604_;
goto v___jp_3550_;
}
}
}
}
else
{
lean_del_object(v___x_3590_);
lean_dec(v_loose_3588_);
lean_dec(v_lent_3587_);
lean_dec(v_caps_3586_);
lean_dec_ref(v_id_3585_);
lean_dec_ref(v_what_3584_);
v___y_3551_ = v___y_3565_;
v___y_3552_ = v___x_3581_;
v___y_3553_ = v___y_3567_;
v_header_3554_ = v_header_3572_;
v_lits_3555_ = v_lits_3573_;
v_alias_3556_ = v_alias_3575_;
v_owed_3557_ = v_owed_3576_;
v_errs_3558_ = v_errs_3577_;
v___y_3559_ = v_stack_3574_;
goto v___jp_3550_;
}
}
else
{
lean_del_object(v___x_3590_);
lean_dec(v_loose_3588_);
lean_dec(v_lent_3587_);
lean_dec(v_caps_3586_);
lean_dec_ref(v_id_3585_);
lean_dec_ref(v_what_3584_);
lean_dec(v_l0_3549_);
v___y_3551_ = v___y_3565_;
v___y_3552_ = v___x_3581_;
v___y_3553_ = v___y_3567_;
v_header_3554_ = v_header_3572_;
v_lits_3555_ = v_lits_3573_;
v_alias_3556_ = v_alias_3575_;
v_owed_3557_ = v_owed_3576_;
v_errs_3558_ = v_errs_3577_;
v___y_3559_ = v_stack_3574_;
goto v___jp_3550_;
}
}
}
}
}
v___jp_3611_:
{
lean_object* v_header_3614_; lean_object* v_lits_3615_; lean_object* v_stack_3616_; lean_object* v_next_3617_; lean_object* v_alias_3618_; lean_object* v_errs_3619_; lean_object* v___x_3621_; uint8_t v_isShared_3622_; uint8_t v_isSharedCheck_3627_; 
v_header_3614_ = lean_ctor_get(v_st_3613_, 0);
v_lits_3615_ = lean_ctor_get(v_st_3613_, 1);
v_stack_3616_ = lean_ctor_get(v_st_3613_, 2);
v_next_3617_ = lean_ctor_get(v_st_3613_, 3);
v_alias_3618_ = lean_ctor_get(v_st_3613_, 4);
v_errs_3619_ = lean_ctor_get(v_st_3613_, 6);
v_isSharedCheck_3627_ = !lean_is_exclusive(v_st_3613_);
if (v_isSharedCheck_3627_ == 0)
{
lean_object* v_unused_3628_; 
v_unused_3628_ = lean_ctor_get(v_st_3613_, 5);
lean_dec(v_unused_3628_);
v___x_3621_ = v_st_3613_;
v_isShared_3622_ = v_isSharedCheck_3627_;
goto v_resetjp_3620_;
}
else
{
lean_inc(v_errs_3619_);
lean_inc(v_alias_3618_);
lean_inc(v_next_3617_);
lean_inc(v_stack_3616_);
lean_inc(v_lits_3615_);
lean_inc(v_header_3614_);
lean_dec(v_st_3613_);
v___x_3621_ = lean_box(0);
v_isShared_3622_ = v_isSharedCheck_3627_;
goto v_resetjp_3620_;
}
v_resetjp_3620_:
{
lean_object* v_lent_3623_; lean_object* v___x_3625_; 
v_lent_3623_ = lean_ctor_get(v___y_3612_, 3);
lean_inc(v_lent_3623_);
lean_dec_ref(v___y_3612_);
if (v_isShared_3622_ == 0)
{
lean_ctor_set(v___x_3621_, 5, v_lent_3623_);
v___x_3625_ = v___x_3621_;
goto v_reusejp_3624_;
}
else
{
lean_object* v_reuseFailAlloc_3626_; 
v_reuseFailAlloc_3626_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3626_, 0, v_header_3614_);
lean_ctor_set(v_reuseFailAlloc_3626_, 1, v_lits_3615_);
lean_ctor_set(v_reuseFailAlloc_3626_, 2, v_stack_3616_);
lean_ctor_set(v_reuseFailAlloc_3626_, 3, v_next_3617_);
lean_ctor_set(v_reuseFailAlloc_3626_, 4, v_alias_3618_);
lean_ctor_set(v_reuseFailAlloc_3626_, 5, v_lent_3623_);
lean_ctor_set(v_reuseFailAlloc_3626_, 6, v_errs_3619_);
v___x_3625_ = v_reuseFailAlloc_3626_;
goto v_reusejp_3624_;
}
v_reusejp_3624_:
{
return v___x_3625_;
}
}
}
v___jp_3629_:
{
uint8_t v___x_3635_; 
v___x_3635_ = lean_string_dec_eq(v_what_3632_, v___y_3630_);
lean_dec_ref(v_what_3632_);
if (v___x_3635_ == 0)
{
lean_dec(v_loose_3633_);
lean_dec_ref(v___y_3631_);
lean_dec(v_l0_3549_);
return v_st_3634_;
}
else
{
uint8_t v___x_3636_; 
v___x_3636_ = l_List_isEmpty___redArg(v_loose_3633_);
lean_dec(v_loose_3633_);
if (v___x_3636_ == 0)
{
lean_object* v___x_3637_; lean_object* v___x_3638_; 
v___x_3637_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__1));
v___x_3638_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3634_, v_l0_3549_, v___x_3637_);
v___y_3612_ = v___y_3631_;
v_st_3613_ = v___x_3638_;
goto v___jp_3611_;
}
else
{
lean_dec(v_l0_3549_);
v___y_3612_ = v___y_3631_;
v_st_3613_ = v_st_3634_;
goto v___jp_3611_;
}
}
}
v___jp_3639_:
{
lean_object* v___x_3651_; 
v___x_3651_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_3651_, 0, v___y_3646_);
lean_ctor_set(v___x_3651_, 1, v___y_3647_);
lean_ctor_set(v___x_3651_, 2, v___y_3650_);
lean_ctor_set(v___x_3651_, 3, v___y_3648_);
lean_ctor_set(v___x_3651_, 4, v___y_3649_);
lean_ctor_set(v___x_3651_, 5, v___y_3641_);
lean_ctor_set(v___x_3651_, 6, v___y_3642_);
v___y_3630_ = v___y_3640_;
v___y_3631_ = v___y_3643_;
v_what_3632_ = v_what_3644_;
v_loose_3633_ = v_loose_3645_;
v_st_3634_ = v___x_3651_;
goto v___jp_3629_;
}
v___jp_3652_:
{
lean_object* v___x_3668_; lean_object* v___x_3669_; lean_object* v_what_3670_; lean_object* v_loose_3671_; lean_object* v___x_3672_; lean_object* v___x_3673_; 
v___x_3668_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v___y_3663_);
v___x_3669_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(v___y_3663_, v___y_3660_, v___y_3663_, v___x_3668_);
lean_dec_ref(v___y_3660_);
lean_dec(v___y_3663_);
v_what_3670_ = lean_ctor_get(v___y_3656_, 0);
lean_inc_ref(v_what_3670_);
v_loose_3671_ = lean_ctor_get(v___y_3656_, 4);
lean_inc(v_loose_3671_);
v___x_3672_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3672_, 0, v___y_3665_);
lean_ctor_set(v___x_3672_, 1, v___y_3666_);
lean_ctor_set(v___x_3672_, 2, v___y_3658_);
lean_ctor_set(v___x_3672_, 3, v___y_3667_);
lean_ctor_set(v___x_3672_, 4, v___x_3669_);
v___x_3673_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3673_, 0, v___x_3672_);
lean_ctor_set(v___x_3673_, 1, v___y_3654_);
v___y_3640_ = v___y_3659_;
v___y_3641_ = v___y_3653_;
v___y_3642_ = v___y_3655_;
v___y_3643_ = v___y_3656_;
v_what_3644_ = v_what_3670_;
v_loose_3645_ = v_loose_3671_;
v___y_3646_ = v___y_3661_;
v___y_3647_ = v___y_3662_;
v___y_3648_ = v___y_3657_;
v___y_3649_ = v___y_3664_;
v___y_3650_ = v___x_3673_;
goto v___jp_3639_;
}
v___jp_3682_:
{
lean_object* v___x_3684_; lean_object* v___x_3685_; 
lean_inc(v_l_3681_);
v___x_3684_ = lp_honk_x2dproof_Honk_Verify_changedSyms(v_l_3681_);
lean_inc(v_l0_3549_);
v___x_3685_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(v_l0_3549_, v___x_3684_, v_st_3683_);
lean_dec(v___x_3684_);
if (lean_obj_tag(v_l_3681_) == 1)
{
lean_object* v_head_3686_; lean_object* v_tail_3687_; lean_object* v___x_3689_; uint8_t v_isShared_3690_; uint8_t v_isSharedCheck_3936_; 
v_head_3686_ = lean_ctor_get(v_l_3681_, 0);
v_tail_3687_ = lean_ctor_get(v_l_3681_, 1);
v_isSharedCheck_3936_ = !lean_is_exclusive(v_l_3681_);
if (v_isSharedCheck_3936_ == 0)
{
v___x_3689_ = v_l_3681_;
v_isShared_3690_ = v_isSharedCheck_3936_;
goto v_resetjp_3688_;
}
else
{
lean_inc(v_tail_3687_);
lean_inc(v_head_3686_);
lean_dec(v_l_3681_);
v___x_3689_ = lean_box(0);
v_isShared_3690_ = v_isSharedCheck_3936_;
goto v_resetjp_3688_;
}
v_resetjp_3688_:
{
lean_object* v___x_3691_; uint8_t v___x_3692_; 
v___x_3691_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8));
v___x_3692_ = lean_string_dec_eq(v_head_3686_, v___x_3691_);
if (v___x_3692_ == 0)
{
lean_object* v___x_3693_; uint8_t v___x_3694_; 
v___x_3693_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13));
v___x_3694_ = lean_string_dec_eq(v_head_3686_, v___x_3693_);
if (v___x_3694_ == 0)
{
lean_object* v___x_3695_; uint8_t v___x_3696_; 
v___x_3695_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3696_ = lean_string_dec_eq(v_head_3686_, v___x_3695_);
if (v___x_3696_ == 0)
{
lean_object* v___x_3697_; uint8_t v___x_3698_; 
v___x_3697_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__1));
v___x_3698_ = lean_string_dec_eq(v_head_3686_, v___x_3697_);
if (v___x_3698_ == 0)
{
lean_object* v___x_3699_; uint8_t v___x_3700_; 
v___x_3699_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_changedSyms___closed__1));
v___x_3700_ = lean_string_dec_eq(v_head_3686_, v___x_3699_);
if (v___x_3700_ == 0)
{
lean_object* v___x_3701_; uint8_t v___x_3702_; 
v___x_3701_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__9));
v___x_3702_ = lean_string_dec_eq(v_head_3686_, v___x_3701_);
if (v___x_3702_ == 0)
{
lean_object* v___x_3703_; uint8_t v___x_3704_; 
v___x_3703_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__10));
v___x_3704_ = lean_string_dec_eq(v_head_3686_, v___x_3703_);
if (v___x_3704_ == 0)
{
lean_object* v___x_3705_; uint8_t v___x_3706_; 
lean_del_object(v___x_3689_);
v___x_3705_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__11));
v___x_3706_ = lean_string_dec_eq(v_head_3686_, v___x_3705_);
lean_dec(v_head_3686_);
if (v___x_3706_ == 0)
{
lean_dec(v_tail_3687_);
lean_dec(v_l0_3549_);
return v___x_3685_;
}
else
{
if (lean_obj_tag(v_tail_3687_) == 0)
{
lean_object* v_stack_3707_; 
v_stack_3707_ = lean_ctor_get(v___x_3685_, 2);
lean_inc(v_stack_3707_);
if (lean_obj_tag(v_stack_3707_) == 0)
{
lean_dec(v_l0_3549_);
return v___x_3685_;
}
else
{
lean_object* v_head_3708_; lean_object* v_header_3709_; lean_object* v_lits_3710_; lean_object* v_next_3711_; lean_object* v_alias_3712_; lean_object* v_owed_3713_; lean_object* v_errs_3714_; lean_object* v___x_3716_; uint8_t v_isShared_3717_; uint8_t v_isSharedCheck_3763_; 
v_head_3708_ = lean_ctor_get(v_stack_3707_, 0);
lean_inc(v_head_3708_);
v_header_3709_ = lean_ctor_get(v___x_3685_, 0);
v_lits_3710_ = lean_ctor_get(v___x_3685_, 1);
v_next_3711_ = lean_ctor_get(v___x_3685_, 3);
v_alias_3712_ = lean_ctor_get(v___x_3685_, 4);
v_owed_3713_ = lean_ctor_get(v___x_3685_, 5);
v_errs_3714_ = lean_ctor_get(v___x_3685_, 6);
v_isSharedCheck_3763_ = !lean_is_exclusive(v___x_3685_);
if (v_isSharedCheck_3763_ == 0)
{
lean_object* v_unused_3764_; 
v_unused_3764_ = lean_ctor_get(v___x_3685_, 2);
lean_dec(v_unused_3764_);
v___x_3716_ = v___x_3685_;
v_isShared_3717_ = v_isSharedCheck_3763_;
goto v_resetjp_3715_;
}
else
{
lean_inc(v_errs_3714_);
lean_inc(v_owed_3713_);
lean_inc(v_alias_3712_);
lean_inc(v_next_3711_);
lean_inc(v_lits_3710_);
lean_inc(v_header_3709_);
lean_dec(v___x_3685_);
v___x_3716_ = lean_box(0);
v_isShared_3717_ = v_isSharedCheck_3763_;
goto v_resetjp_3715_;
}
v_resetjp_3715_:
{
lean_object* v_tail_3718_; lean_object* v_what_3719_; lean_object* v_id_3720_; lean_object* v_loose_3721_; lean_object* v___x_3723_; 
v_tail_3718_ = lean_ctor_get(v_stack_3707_, 1);
lean_inc(v_tail_3718_);
lean_dec_ref_known(v_stack_3707_, 2);
v_what_3719_ = lean_ctor_get(v_head_3708_, 0);
v_id_3720_ = lean_ctor_get(v_head_3708_, 1);
v_loose_3721_ = lean_ctor_get(v_head_3708_, 4);
lean_inc(v_lits_3710_);
if (v_isShared_3717_ == 0)
{
lean_ctor_set(v___x_3716_, 2, v_tail_3718_);
v___x_3723_ = v___x_3716_;
goto v_reusejp_3722_;
}
else
{
lean_object* v_reuseFailAlloc_3762_; 
v_reuseFailAlloc_3762_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3762_, 0, v_header_3709_);
lean_ctor_set(v_reuseFailAlloc_3762_, 1, v_lits_3710_);
lean_ctor_set(v_reuseFailAlloc_3762_, 2, v_tail_3718_);
lean_ctor_set(v_reuseFailAlloc_3762_, 3, v_next_3711_);
lean_ctor_set(v_reuseFailAlloc_3762_, 4, v_alias_3712_);
lean_ctor_set(v_reuseFailAlloc_3762_, 5, v_owed_3713_);
lean_ctor_set(v_reuseFailAlloc_3762_, 6, v_errs_3714_);
v___x_3723_ = v_reuseFailAlloc_3762_;
goto v_reusejp_3722_;
}
v_reusejp_3722_:
{
uint8_t v___x_3724_; 
v___x_3724_ = lean_string_dec_eq(v_what_3719_, v___x_3697_);
if (v___x_3724_ == 0)
{
lean_inc(v_loose_3721_);
lean_inc_ref(v_what_3719_);
lean_dec(v_lits_3710_);
v___y_3630_ = v___x_3701_;
v___y_3631_ = v_head_3708_;
v_what_3632_ = v_what_3719_;
v_loose_3633_ = v_loose_3721_;
v_st_3634_ = v___x_3723_;
goto v___jp_3629_;
}
else
{
lean_object* v___x_3725_; 
v___x_3725_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(v_head_3708_, v_lits_3710_);
lean_dec(v_lits_3710_);
if (lean_obj_tag(v___x_3725_) == 0)
{
lean_object* v___x_3726_; lean_object* v___x_3727_; 
lean_inc(v_loose_3721_);
lean_inc_ref(v_what_3719_);
v___x_3726_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__2));
lean_inc(v_l0_3549_);
v___x_3727_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v___x_3723_, v_l0_3549_, v___x_3726_);
v___y_3630_ = v___x_3701_;
v___y_3631_ = v_head_3708_;
v_what_3632_ = v_what_3719_;
v_loose_3633_ = v_loose_3721_;
v_st_3634_ = v___x_3727_;
goto v___jp_3629_;
}
else
{
lean_object* v_val_3728_; lean_object* v_caps_3729_; lean_object* v_muts_3730_; lean_object* v___x_3731_; lean_object* v___x_3732_; lean_object* v_stack_3733_; 
v_val_3728_ = lean_ctor_get(v___x_3725_, 0);
lean_inc(v_val_3728_);
lean_dec_ref_known(v___x_3725_, 1);
v_caps_3729_ = lean_ctor_get(v_val_3728_, 1);
lean_inc(v_caps_3729_);
v_muts_3730_ = lean_ctor_get(v_val_3728_, 2);
lean_inc(v_muts_3730_);
lean_dec(v_val_3728_);
lean_inc_n(v_l0_3549_, 2);
v___x_3731_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(v_head_3708_, v_l0_3549_, v_muts_3730_, v___x_3723_);
v___x_3732_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(v_head_3708_, v_l0_3549_, v_caps_3729_, v___x_3731_);
lean_dec(v_caps_3729_);
v_stack_3733_ = lean_ctor_get(v___x_3732_, 2);
lean_inc(v_stack_3733_);
if (lean_obj_tag(v_stack_3733_) == 0)
{
lean_object* v_header_3734_; lean_object* v_lits_3735_; lean_object* v_next_3736_; lean_object* v_alias_3737_; lean_object* v_owed_3738_; lean_object* v_errs_3739_; 
lean_inc(v_loose_3721_);
lean_inc_ref(v_what_3719_);
lean_dec(v_muts_3730_);
v_header_3734_ = lean_ctor_get(v___x_3732_, 0);
lean_inc_ref(v_header_3734_);
v_lits_3735_ = lean_ctor_get(v___x_3732_, 1);
lean_inc(v_lits_3735_);
v_next_3736_ = lean_ctor_get(v___x_3732_, 3);
lean_inc_ref(v_next_3736_);
v_alias_3737_ = lean_ctor_get(v___x_3732_, 4);
lean_inc(v_alias_3737_);
v_owed_3738_ = lean_ctor_get(v___x_3732_, 5);
lean_inc(v_owed_3738_);
v_errs_3739_ = lean_ctor_get(v___x_3732_, 6);
lean_inc(v_errs_3739_);
lean_dec_ref(v___x_3732_);
v___y_3640_ = v___x_3701_;
v___y_3641_ = v_owed_3738_;
v___y_3642_ = v_errs_3739_;
v___y_3643_ = v_head_3708_;
v_what_3644_ = v_what_3719_;
v_loose_3645_ = v_loose_3721_;
v___y_3646_ = v_header_3734_;
v___y_3647_ = v_lits_3735_;
v___y_3648_ = v_next_3736_;
v___y_3649_ = v_alias_3737_;
v___y_3650_ = v_stack_3733_;
goto v___jp_3639_;
}
else
{
lean_object* v_head_3740_; lean_object* v_header_3741_; lean_object* v_lits_3742_; lean_object* v_next_3743_; lean_object* v_alias_3744_; lean_object* v_owed_3745_; lean_object* v_errs_3746_; lean_object* v_tail_3747_; lean_object* v___x_3749_; uint8_t v_isShared_3750_; uint8_t v_isSharedCheck_3760_; 
lean_inc_ref(v_id_3720_);
v_head_3740_ = lean_ctor_get(v_stack_3733_, 0);
lean_inc(v_head_3740_);
v_header_3741_ = lean_ctor_get(v___x_3732_, 0);
lean_inc_ref(v_header_3741_);
v_lits_3742_ = lean_ctor_get(v___x_3732_, 1);
lean_inc(v_lits_3742_);
v_next_3743_ = lean_ctor_get(v___x_3732_, 3);
lean_inc_ref(v_next_3743_);
v_alias_3744_ = lean_ctor_get(v___x_3732_, 4);
lean_inc(v_alias_3744_);
v_owed_3745_ = lean_ctor_get(v___x_3732_, 5);
lean_inc(v_owed_3745_);
v_errs_3746_ = lean_ctor_get(v___x_3732_, 6);
lean_inc(v_errs_3746_);
lean_dec_ref(v___x_3732_);
v_tail_3747_ = lean_ctor_get(v_stack_3733_, 1);
v_isSharedCheck_3760_ = !lean_is_exclusive(v_stack_3733_);
if (v_isSharedCheck_3760_ == 0)
{
lean_object* v_unused_3761_; 
v_unused_3761_ = lean_ctor_get(v_stack_3733_, 0);
lean_dec(v_unused_3761_);
v___x_3749_ = v_stack_3733_;
v_isShared_3750_ = v_isSharedCheck_3760_;
goto v_resetjp_3748_;
}
else
{
lean_inc(v_tail_3747_);
lean_dec(v_stack_3733_);
v___x_3749_ = lean_box(0);
v_isShared_3750_ = v_isSharedCheck_3760_;
goto v_resetjp_3748_;
}
v_resetjp_3748_:
{
lean_object* v_what_3751_; lean_object* v_id_3752_; lean_object* v_caps_3753_; lean_object* v_lent_3754_; lean_object* v_loose_3755_; uint8_t v___x_3756_; 
v_what_3751_ = lean_ctor_get(v_head_3740_, 0);
lean_inc_ref(v_what_3751_);
v_id_3752_ = lean_ctor_get(v_head_3740_, 1);
lean_inc_ref(v_id_3752_);
v_caps_3753_ = lean_ctor_get(v_head_3740_, 2);
lean_inc(v_caps_3753_);
v_lent_3754_ = lean_ctor_get(v_head_3740_, 3);
lean_inc(v_lent_3754_);
v_loose_3755_ = lean_ctor_get(v_head_3740_, 4);
lean_inc(v_loose_3755_);
lean_dec(v_head_3740_);
v___x_3756_ = l_List_isEmpty___redArg(v_muts_3730_);
lean_dec(v_muts_3730_);
if (v___x_3756_ == 0)
{
lean_object* v___x_3758_; 
lean_inc_ref(v_id_3720_);
if (v_isShared_3750_ == 0)
{
lean_ctor_set(v___x_3749_, 1, v_lent_3754_);
lean_ctor_set(v___x_3749_, 0, v_id_3720_);
v___x_3758_ = v___x_3749_;
goto v_reusejp_3757_;
}
else
{
lean_object* v_reuseFailAlloc_3759_; 
v_reuseFailAlloc_3759_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3759_, 0, v_id_3720_);
lean_ctor_set(v_reuseFailAlloc_3759_, 1, v_lent_3754_);
v___x_3758_ = v_reuseFailAlloc_3759_;
goto v_reusejp_3757_;
}
v_reusejp_3757_:
{
v___y_3653_ = v_owed_3745_;
v___y_3654_ = v_tail_3747_;
v___y_3655_ = v_errs_3746_;
v___y_3656_ = v_head_3708_;
v___y_3657_ = v_next_3743_;
v___y_3658_ = v_caps_3753_;
v___y_3659_ = v___x_3701_;
v___y_3660_ = v_id_3720_;
v___y_3661_ = v_header_3741_;
v___y_3662_ = v_lits_3742_;
v___y_3663_ = v_loose_3755_;
v___y_3664_ = v_alias_3744_;
v___y_3665_ = v_what_3751_;
v___y_3666_ = v_id_3752_;
v___y_3667_ = v___x_3758_;
goto v___jp_3652_;
}
}
else
{
lean_del_object(v___x_3749_);
v___y_3653_ = v_owed_3745_;
v___y_3654_ = v_tail_3747_;
v___y_3655_ = v_errs_3746_;
v___y_3656_ = v_head_3708_;
v___y_3657_ = v_next_3743_;
v___y_3658_ = v_caps_3753_;
v___y_3659_ = v___x_3701_;
v___y_3660_ = v_id_3720_;
v___y_3661_ = v_header_3741_;
v___y_3662_ = v_lits_3742_;
v___y_3663_ = v_loose_3755_;
v___y_3664_ = v_alias_3744_;
v___y_3665_ = v_what_3751_;
v___y_3666_ = v_id_3752_;
v___y_3667_ = v_lent_3754_;
goto v___jp_3652_;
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
lean_dec(v_tail_3687_);
lean_dec(v_l0_3549_);
return v___x_3685_;
}
}
}
else
{
lean_dec(v_head_3686_);
lean_dec(v_l0_3549_);
if (lean_obj_tag(v_tail_3687_) == 0)
{
lean_object* v_header_3765_; lean_object* v_lits_3766_; lean_object* v_stack_3767_; lean_object* v_next_3768_; lean_object* v_alias_3769_; lean_object* v_owed_3770_; lean_object* v_errs_3771_; lean_object* v___x_3773_; uint8_t v_isShared_3774_; uint8_t v_isSharedCheck_3784_; 
v_header_3765_ = lean_ctor_get(v___x_3685_, 0);
v_lits_3766_ = lean_ctor_get(v___x_3685_, 1);
v_stack_3767_ = lean_ctor_get(v___x_3685_, 2);
v_next_3768_ = lean_ctor_get(v___x_3685_, 3);
v_alias_3769_ = lean_ctor_get(v___x_3685_, 4);
v_owed_3770_ = lean_ctor_get(v___x_3685_, 5);
v_errs_3771_ = lean_ctor_get(v___x_3685_, 6);
v_isSharedCheck_3784_ = !lean_is_exclusive(v___x_3685_);
if (v_isSharedCheck_3784_ == 0)
{
v___x_3773_ = v___x_3685_;
v_isShared_3774_ = v_isSharedCheck_3784_;
goto v_resetjp_3772_;
}
else
{
lean_inc(v_errs_3771_);
lean_inc(v_owed_3770_);
lean_inc(v_alias_3769_);
lean_inc(v_next_3768_);
lean_inc(v_stack_3767_);
lean_inc(v_lits_3766_);
lean_inc(v_header_3765_);
lean_dec(v___x_3685_);
v___x_3773_ = lean_box(0);
v_isShared_3774_ = v_isSharedCheck_3784_;
goto v_resetjp_3772_;
}
v_resetjp_3772_:
{
lean_object* v___x_3776_; 
if (v_isShared_3690_ == 0)
{
lean_ctor_set(v___x_3689_, 1, v_stack_3767_);
lean_ctor_set(v___x_3689_, 0, v_next_3768_);
v___x_3776_ = v___x_3689_;
goto v_reusejp_3775_;
}
else
{
lean_object* v_reuseFailAlloc_3783_; 
v_reuseFailAlloc_3783_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3783_, 0, v_next_3768_);
lean_ctor_set(v_reuseFailAlloc_3783_, 1, v_stack_3767_);
v___x_3776_ = v_reuseFailAlloc_3783_;
goto v_reusejp_3775_;
}
v_reusejp_3775_:
{
lean_object* v___x_3777_; lean_object* v___x_3778_; lean_object* v___x_3779_; lean_object* v___x_3781_; 
v___x_3777_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v___x_3778_ = lean_box(0);
v___x_3779_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3779_, 0, v___x_3777_);
lean_ctor_set(v___x_3779_, 1, v___x_3777_);
lean_ctor_set(v___x_3779_, 2, v___x_3778_);
lean_ctor_set(v___x_3779_, 3, v_tail_3687_);
lean_ctor_set(v___x_3779_, 4, v_tail_3687_);
if (v_isShared_3774_ == 0)
{
lean_ctor_set(v___x_3773_, 3, v___x_3779_);
lean_ctor_set(v___x_3773_, 2, v___x_3776_);
v___x_3781_ = v___x_3773_;
goto v_reusejp_3780_;
}
else
{
lean_object* v_reuseFailAlloc_3782_; 
v_reuseFailAlloc_3782_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3782_, 0, v_header_3765_);
lean_ctor_set(v_reuseFailAlloc_3782_, 1, v_lits_3766_);
lean_ctor_set(v_reuseFailAlloc_3782_, 2, v___x_3776_);
lean_ctor_set(v_reuseFailAlloc_3782_, 3, v___x_3779_);
lean_ctor_set(v_reuseFailAlloc_3782_, 4, v_alias_3769_);
lean_ctor_set(v_reuseFailAlloc_3782_, 5, v_owed_3770_);
lean_ctor_set(v_reuseFailAlloc_3782_, 6, v_errs_3771_);
v___x_3781_ = v_reuseFailAlloc_3782_;
goto v_reusejp_3780_;
}
v_reusejp_3780_:
{
return v___x_3781_;
}
}
}
}
else
{
lean_del_object(v___x_3689_);
lean_dec(v_tail_3687_);
return v___x_3685_;
}
}
}
else
{
lean_del_object(v___x_3689_);
lean_dec(v_head_3686_);
lean_dec(v_l0_3549_);
if (lean_obj_tag(v_tail_3687_) == 1)
{
lean_object* v_tail_3785_; 
v_tail_3785_ = lean_ctor_get(v_tail_3687_, 1);
lean_inc(v_tail_3785_);
lean_dec_ref_known(v_tail_3687_, 2);
if (lean_obj_tag(v_tail_3785_) == 0)
{
lean_object* v_header_3786_; lean_object* v_lits_3787_; lean_object* v_stack_3788_; lean_object* v_alias_3789_; lean_object* v_owed_3790_; lean_object* v_errs_3791_; lean_object* v___x_3793_; uint8_t v_isShared_3794_; uint8_t v_isSharedCheck_3801_; 
v_header_3786_ = lean_ctor_get(v___x_3685_, 0);
v_lits_3787_ = lean_ctor_get(v___x_3685_, 1);
v_stack_3788_ = lean_ctor_get(v___x_3685_, 2);
v_alias_3789_ = lean_ctor_get(v___x_3685_, 4);
v_owed_3790_ = lean_ctor_get(v___x_3685_, 5);
v_errs_3791_ = lean_ctor_get(v___x_3685_, 6);
v_isSharedCheck_3801_ = !lean_is_exclusive(v___x_3685_);
if (v_isSharedCheck_3801_ == 0)
{
lean_object* v_unused_3802_; 
v_unused_3802_ = lean_ctor_get(v___x_3685_, 3);
lean_dec(v_unused_3802_);
v___x_3793_ = v___x_3685_;
v_isShared_3794_ = v_isSharedCheck_3801_;
goto v_resetjp_3792_;
}
else
{
lean_inc(v_errs_3791_);
lean_inc(v_owed_3790_);
lean_inc(v_alias_3789_);
lean_inc(v_stack_3788_);
lean_inc(v_lits_3787_);
lean_inc(v_header_3786_);
lean_dec(v___x_3685_);
v___x_3793_ = lean_box(0);
v_isShared_3794_ = v_isSharedCheck_3801_;
goto v_resetjp_3792_;
}
v_resetjp_3792_:
{
lean_object* v___x_3795_; lean_object* v___x_3796_; lean_object* v___x_3797_; lean_object* v___x_3799_; 
v___x_3795_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v___x_3796_ = lean_box(0);
v___x_3797_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3797_, 0, v___x_3701_);
lean_ctor_set(v___x_3797_, 1, v___x_3795_);
lean_ctor_set(v___x_3797_, 2, v___x_3796_);
lean_ctor_set(v___x_3797_, 3, v_tail_3785_);
lean_ctor_set(v___x_3797_, 4, v_tail_3785_);
if (v_isShared_3794_ == 0)
{
lean_ctor_set(v___x_3793_, 3, v___x_3797_);
v___x_3799_ = v___x_3793_;
goto v_reusejp_3798_;
}
else
{
lean_object* v_reuseFailAlloc_3800_; 
v_reuseFailAlloc_3800_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3800_, 0, v_header_3786_);
lean_ctor_set(v_reuseFailAlloc_3800_, 1, v_lits_3787_);
lean_ctor_set(v_reuseFailAlloc_3800_, 2, v_stack_3788_);
lean_ctor_set(v_reuseFailAlloc_3800_, 3, v___x_3797_);
lean_ctor_set(v_reuseFailAlloc_3800_, 4, v_alias_3789_);
lean_ctor_set(v_reuseFailAlloc_3800_, 5, v_owed_3790_);
lean_ctor_set(v_reuseFailAlloc_3800_, 6, v_errs_3791_);
v___x_3799_ = v_reuseFailAlloc_3800_;
goto v_reusejp_3798_;
}
v_reusejp_3798_:
{
return v___x_3799_;
}
}
}
else
{
lean_dec(v_tail_3785_);
return v___x_3685_;
}
}
else
{
lean_dec(v_tail_3687_);
return v___x_3685_;
}
}
}
else
{
lean_del_object(v___x_3689_);
lean_dec(v_head_3686_);
lean_dec(v_l0_3549_);
if (lean_obj_tag(v_tail_3687_) == 1)
{
lean_object* v_tail_3803_; 
v_tail_3803_ = lean_ctor_get(v_tail_3687_, 1);
lean_inc(v_tail_3803_);
if (lean_obj_tag(v_tail_3803_) == 1)
{
lean_object* v_tail_3804_; 
v_tail_3804_ = lean_ctor_get(v_tail_3803_, 1);
if (lean_obj_tag(v_tail_3804_) == 0)
{
lean_object* v_stack_3805_; 
v_stack_3805_ = lean_ctor_get(v___x_3685_, 2);
lean_inc(v_stack_3805_);
if (lean_obj_tag(v_stack_3805_) == 0)
{
lean_dec_ref_known(v_tail_3803_, 2);
lean_dec_ref_known(v_tail_3687_, 2);
return v___x_3685_;
}
else
{
lean_object* v_head_3806_; lean_object* v_head_3807_; lean_object* v___x_3809_; uint8_t v_isShared_3810_; uint8_t v_isSharedCheck_3858_; 
v_head_3806_ = lean_ctor_get(v_stack_3805_, 0);
lean_inc(v_head_3806_);
v_head_3807_ = lean_ctor_get(v_tail_3687_, 0);
v_isSharedCheck_3858_ = !lean_is_exclusive(v_tail_3687_);
if (v_isSharedCheck_3858_ == 0)
{
lean_object* v_unused_3859_; 
v_unused_3859_ = lean_ctor_get(v_tail_3687_, 1);
lean_dec(v_unused_3859_);
v___x_3809_ = v_tail_3687_;
v_isShared_3810_ = v_isSharedCheck_3858_;
goto v_resetjp_3808_;
}
else
{
lean_inc(v_head_3807_);
lean_dec(v_tail_3687_);
v___x_3809_ = lean_box(0);
v_isShared_3810_ = v_isSharedCheck_3858_;
goto v_resetjp_3808_;
}
v_resetjp_3808_:
{
lean_object* v_head_3811_; lean_object* v___x_3813_; uint8_t v_isShared_3814_; uint8_t v_isSharedCheck_3856_; 
v_head_3811_ = lean_ctor_get(v_tail_3803_, 0);
v_isSharedCheck_3856_ = !lean_is_exclusive(v_tail_3803_);
if (v_isSharedCheck_3856_ == 0)
{
lean_object* v_unused_3857_; 
v_unused_3857_ = lean_ctor_get(v_tail_3803_, 1);
lean_dec(v_unused_3857_);
v___x_3813_ = v_tail_3803_;
v_isShared_3814_ = v_isSharedCheck_3856_;
goto v_resetjp_3812_;
}
else
{
lean_inc(v_head_3811_);
lean_dec(v_tail_3803_);
v___x_3813_ = lean_box(0);
v_isShared_3814_ = v_isSharedCheck_3856_;
goto v_resetjp_3812_;
}
v_resetjp_3812_:
{
lean_object* v_header_3815_; lean_object* v_lits_3816_; lean_object* v_next_3817_; lean_object* v_alias_3818_; lean_object* v_owed_3819_; lean_object* v_errs_3820_; lean_object* v___x_3822_; uint8_t v_isShared_3823_; uint8_t v_isSharedCheck_3854_; 
v_header_3815_ = lean_ctor_get(v___x_3685_, 0);
v_lits_3816_ = lean_ctor_get(v___x_3685_, 1);
v_next_3817_ = lean_ctor_get(v___x_3685_, 3);
v_alias_3818_ = lean_ctor_get(v___x_3685_, 4);
v_owed_3819_ = lean_ctor_get(v___x_3685_, 5);
v_errs_3820_ = lean_ctor_get(v___x_3685_, 6);
v_isSharedCheck_3854_ = !lean_is_exclusive(v___x_3685_);
if (v_isSharedCheck_3854_ == 0)
{
lean_object* v_unused_3855_; 
v_unused_3855_ = lean_ctor_get(v___x_3685_, 2);
lean_dec(v_unused_3855_);
v___x_3822_ = v___x_3685_;
v_isShared_3823_ = v_isSharedCheck_3854_;
goto v_resetjp_3821_;
}
else
{
lean_inc(v_errs_3820_);
lean_inc(v_owed_3819_);
lean_inc(v_alias_3818_);
lean_inc(v_next_3817_);
lean_inc(v_lits_3816_);
lean_inc(v_header_3815_);
lean_dec(v___x_3685_);
v___x_3822_ = lean_box(0);
v_isShared_3823_ = v_isSharedCheck_3854_;
goto v_resetjp_3821_;
}
v_resetjp_3821_:
{
lean_object* v_tail_3824_; lean_object* v___x_3826_; uint8_t v_isShared_3827_; uint8_t v_isSharedCheck_3852_; 
v_tail_3824_ = lean_ctor_get(v_stack_3805_, 1);
v_isSharedCheck_3852_ = !lean_is_exclusive(v_stack_3805_);
if (v_isSharedCheck_3852_ == 0)
{
lean_object* v_unused_3853_; 
v_unused_3853_ = lean_ctor_get(v_stack_3805_, 0);
lean_dec(v_unused_3853_);
v___x_3826_ = v_stack_3805_;
v_isShared_3827_ = v_isSharedCheck_3852_;
goto v_resetjp_3825_;
}
else
{
lean_inc(v_tail_3824_);
lean_dec(v_stack_3805_);
v___x_3826_ = lean_box(0);
v_isShared_3827_ = v_isSharedCheck_3852_;
goto v_resetjp_3825_;
}
v_resetjp_3825_:
{
lean_object* v_what_3828_; lean_object* v_id_3829_; lean_object* v_caps_3830_; lean_object* v_lent_3831_; lean_object* v_loose_3832_; lean_object* v___x_3834_; uint8_t v_isShared_3835_; uint8_t v_isSharedCheck_3851_; 
v_what_3828_ = lean_ctor_get(v_head_3806_, 0);
v_id_3829_ = lean_ctor_get(v_head_3806_, 1);
v_caps_3830_ = lean_ctor_get(v_head_3806_, 2);
v_lent_3831_ = lean_ctor_get(v_head_3806_, 3);
v_loose_3832_ = lean_ctor_get(v_head_3806_, 4);
v_isSharedCheck_3851_ = !lean_is_exclusive(v_head_3806_);
if (v_isSharedCheck_3851_ == 0)
{
v___x_3834_ = v_head_3806_;
v_isShared_3835_ = v_isSharedCheck_3851_;
goto v_resetjp_3833_;
}
else
{
lean_inc(v_loose_3832_);
lean_inc(v_lent_3831_);
lean_inc(v_caps_3830_);
lean_inc(v_id_3829_);
lean_inc(v_what_3828_);
lean_dec(v_head_3806_);
v___x_3834_ = lean_box(0);
v_isShared_3835_ = v_isSharedCheck_3851_;
goto v_resetjp_3833_;
}
v_resetjp_3833_:
{
lean_object* v___x_3837_; 
if (v_isShared_3810_ == 0)
{
lean_ctor_set_tag(v___x_3809_, 0);
lean_ctor_set(v___x_3809_, 1, v_head_3811_);
v___x_3837_ = v___x_3809_;
goto v_reusejp_3836_;
}
else
{
lean_object* v_reuseFailAlloc_3850_; 
v_reuseFailAlloc_3850_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3850_, 0, v_head_3807_);
lean_ctor_set(v_reuseFailAlloc_3850_, 1, v_head_3811_);
v___x_3837_ = v_reuseFailAlloc_3850_;
goto v_reusejp_3836_;
}
v_reusejp_3836_:
{
lean_object* v___x_3839_; 
if (v_isShared_3827_ == 0)
{
lean_ctor_set(v___x_3826_, 1, v_caps_3830_);
lean_ctor_set(v___x_3826_, 0, v___x_3837_);
v___x_3839_ = v___x_3826_;
goto v_reusejp_3838_;
}
else
{
lean_object* v_reuseFailAlloc_3849_; 
v_reuseFailAlloc_3849_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3849_, 0, v___x_3837_);
lean_ctor_set(v_reuseFailAlloc_3849_, 1, v_caps_3830_);
v___x_3839_ = v_reuseFailAlloc_3849_;
goto v_reusejp_3838_;
}
v_reusejp_3838_:
{
lean_object* v___x_3841_; 
if (v_isShared_3835_ == 0)
{
lean_ctor_set(v___x_3834_, 2, v___x_3839_);
v___x_3841_ = v___x_3834_;
goto v_reusejp_3840_;
}
else
{
lean_object* v_reuseFailAlloc_3848_; 
v_reuseFailAlloc_3848_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3848_, 0, v_what_3828_);
lean_ctor_set(v_reuseFailAlloc_3848_, 1, v_id_3829_);
lean_ctor_set(v_reuseFailAlloc_3848_, 2, v___x_3839_);
lean_ctor_set(v_reuseFailAlloc_3848_, 3, v_lent_3831_);
lean_ctor_set(v_reuseFailAlloc_3848_, 4, v_loose_3832_);
v___x_3841_ = v_reuseFailAlloc_3848_;
goto v_reusejp_3840_;
}
v_reusejp_3840_:
{
lean_object* v___x_3843_; 
if (v_isShared_3814_ == 0)
{
lean_ctor_set(v___x_3813_, 1, v_tail_3824_);
lean_ctor_set(v___x_3813_, 0, v___x_3841_);
v___x_3843_ = v___x_3813_;
goto v_reusejp_3842_;
}
else
{
lean_object* v_reuseFailAlloc_3847_; 
v_reuseFailAlloc_3847_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3847_, 0, v___x_3841_);
lean_ctor_set(v_reuseFailAlloc_3847_, 1, v_tail_3824_);
v___x_3843_ = v_reuseFailAlloc_3847_;
goto v_reusejp_3842_;
}
v_reusejp_3842_:
{
lean_object* v___x_3845_; 
if (v_isShared_3823_ == 0)
{
lean_ctor_set(v___x_3822_, 2, v___x_3843_);
v___x_3845_ = v___x_3822_;
goto v_reusejp_3844_;
}
else
{
lean_object* v_reuseFailAlloc_3846_; 
v_reuseFailAlloc_3846_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3846_, 0, v_header_3815_);
lean_ctor_set(v_reuseFailAlloc_3846_, 1, v_lits_3816_);
lean_ctor_set(v_reuseFailAlloc_3846_, 2, v___x_3843_);
lean_ctor_set(v_reuseFailAlloc_3846_, 3, v_next_3817_);
lean_ctor_set(v_reuseFailAlloc_3846_, 4, v_alias_3818_);
lean_ctor_set(v_reuseFailAlloc_3846_, 5, v_owed_3819_);
lean_ctor_set(v_reuseFailAlloc_3846_, 6, v_errs_3820_);
v___x_3845_ = v_reuseFailAlloc_3846_;
goto v_reusejp_3844_;
}
v_reusejp_3844_:
{
return v___x_3845_;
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
lean_dec_ref_known(v_tail_3803_, 2);
lean_dec_ref_known(v_tail_3687_, 2);
return v___x_3685_;
}
}
else
{
lean_dec_ref_known(v_tail_3687_, 2);
lean_dec(v_tail_3803_);
return v___x_3685_;
}
}
else
{
lean_dec(v_tail_3687_);
return v___x_3685_;
}
}
}
else
{
lean_del_object(v___x_3689_);
lean_dec(v_head_3686_);
if (lean_obj_tag(v_tail_3687_) == 0)
{
lean_object* v_header_3860_; lean_object* v_lits_3861_; lean_object* v_stack_3862_; lean_object* v_alias_3863_; lean_object* v_owed_3864_; lean_object* v_errs_3865_; lean_object* v___x_3867_; uint8_t v_isShared_3868_; uint8_t v_isSharedCheck_3875_; 
v_header_3860_ = lean_ctor_get(v___x_3685_, 0);
v_lits_3861_ = lean_ctor_get(v___x_3685_, 1);
v_stack_3862_ = lean_ctor_get(v___x_3685_, 2);
v_alias_3863_ = lean_ctor_get(v___x_3685_, 4);
v_owed_3864_ = lean_ctor_get(v___x_3685_, 5);
v_errs_3865_ = lean_ctor_get(v___x_3685_, 6);
v_isSharedCheck_3875_ = !lean_is_exclusive(v___x_3685_);
if (v_isSharedCheck_3875_ == 0)
{
lean_object* v_unused_3876_; 
v_unused_3876_ = lean_ctor_get(v___x_3685_, 3);
lean_dec(v_unused_3876_);
v___x_3867_ = v___x_3685_;
v_isShared_3868_ = v_isSharedCheck_3875_;
goto v_resetjp_3866_;
}
else
{
lean_inc(v_errs_3865_);
lean_inc(v_owed_3864_);
lean_inc(v_alias_3863_);
lean_inc(v_stack_3862_);
lean_inc(v_lits_3861_);
lean_inc(v_header_3860_);
lean_dec(v___x_3685_);
v___x_3867_ = lean_box(0);
v_isShared_3868_ = v_isSharedCheck_3875_;
goto v_resetjp_3866_;
}
v_resetjp_3866_:
{
lean_object* v___x_3869_; lean_object* v___x_3870_; lean_object* v___x_3871_; lean_object* v___x_3873_; 
v___x_3869_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l0_3549_);
lean_dec(v_l0_3549_);
v___x_3870_ = lean_box(0);
v___x_3871_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3871_, 0, v___x_3697_);
lean_ctor_set(v___x_3871_, 1, v___x_3869_);
lean_ctor_set(v___x_3871_, 2, v___x_3870_);
lean_ctor_set(v___x_3871_, 3, v_tail_3687_);
lean_ctor_set(v___x_3871_, 4, v_tail_3687_);
if (v_isShared_3868_ == 0)
{
lean_ctor_set(v___x_3867_, 3, v___x_3871_);
v___x_3873_ = v___x_3867_;
goto v_reusejp_3872_;
}
else
{
lean_object* v_reuseFailAlloc_3874_; 
v_reuseFailAlloc_3874_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3874_, 0, v_header_3860_);
lean_ctor_set(v_reuseFailAlloc_3874_, 1, v_lits_3861_);
lean_ctor_set(v_reuseFailAlloc_3874_, 2, v_stack_3862_);
lean_ctor_set(v_reuseFailAlloc_3874_, 3, v___x_3871_);
lean_ctor_set(v_reuseFailAlloc_3874_, 4, v_alias_3863_);
lean_ctor_set(v_reuseFailAlloc_3874_, 5, v_owed_3864_);
lean_ctor_set(v_reuseFailAlloc_3874_, 6, v_errs_3865_);
v___x_3873_ = v_reuseFailAlloc_3874_;
goto v_reusejp_3872_;
}
v_reusejp_3872_:
{
return v___x_3873_;
}
}
}
else
{
lean_dec(v_tail_3687_);
lean_dec(v_l0_3549_);
return v___x_3685_;
}
}
}
else
{
lean_object* v___x_3877_; lean_object* v___x_3878_; uint8_t v___x_3879_; 
lean_del_object(v___x_3689_);
v___x_3877_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l0_3549_);
v___x_3878_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v___x_3879_ = lean_string_dec_eq(v___x_3877_, v___x_3878_);
if (v___x_3879_ == 0)
{
v___y_3565_ = v___x_3877_;
v___y_3566_ = v_tail_3687_;
v___y_3567_ = v___x_3695_;
v___y_3568_ = v_head_3686_;
v_st_3569_ = v___x_3685_;
goto v___jp_3564_;
}
else
{
lean_object* v___x_3880_; lean_object* v___x_3881_; 
v___x_3880_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__3));
lean_inc(v_l0_3549_);
v___x_3881_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v___x_3685_, v_l0_3549_, v___x_3880_);
v___y_3565_ = v___x_3877_;
v___y_3566_ = v_tail_3687_;
v___y_3567_ = v___x_3695_;
v___y_3568_ = v_head_3686_;
v_st_3569_ = v___x_3881_;
goto v___jp_3564_;
}
}
}
else
{
lean_del_object(v___x_3689_);
lean_dec(v_head_3686_);
lean_dec(v_l0_3549_);
if (lean_obj_tag(v_tail_3687_) == 1)
{
lean_object* v_tail_3882_; 
v_tail_3882_ = lean_ctor_get(v_tail_3687_, 1);
lean_inc(v_tail_3882_);
if (lean_obj_tag(v_tail_3882_) == 1)
{
lean_object* v_tail_3883_; 
v_tail_3883_ = lean_ctor_get(v_tail_3882_, 1);
lean_inc(v_tail_3883_);
if (lean_obj_tag(v_tail_3883_) == 1)
{
lean_object* v_tail_3884_; lean_object* v___x_3886_; uint8_t v_isShared_3887_; uint8_t v_isSharedCheck_3915_; 
v_tail_3884_ = lean_ctor_get(v_tail_3883_, 1);
v_isSharedCheck_3915_ = !lean_is_exclusive(v_tail_3883_);
if (v_isSharedCheck_3915_ == 0)
{
lean_object* v_unused_3916_; 
v_unused_3916_ = lean_ctor_get(v_tail_3883_, 0);
lean_dec(v_unused_3916_);
v___x_3886_ = v_tail_3883_;
v_isShared_3887_ = v_isSharedCheck_3915_;
goto v_resetjp_3885_;
}
else
{
lean_inc(v_tail_3884_);
lean_dec(v_tail_3883_);
v___x_3886_ = lean_box(0);
v_isShared_3887_ = v_isSharedCheck_3915_;
goto v_resetjp_3885_;
}
v_resetjp_3885_:
{
if (lean_obj_tag(v_tail_3884_) == 0)
{
lean_object* v_head_3888_; lean_object* v_head_3889_; lean_object* v___x_3891_; uint8_t v_isShared_3892_; uint8_t v_isSharedCheck_3913_; 
v_head_3888_ = lean_ctor_get(v_tail_3687_, 0);
lean_inc(v_head_3888_);
lean_dec_ref_known(v_tail_3687_, 2);
v_head_3889_ = lean_ctor_get(v_tail_3882_, 0);
v_isSharedCheck_3913_ = !lean_is_exclusive(v_tail_3882_);
if (v_isSharedCheck_3913_ == 0)
{
lean_object* v_unused_3914_; 
v_unused_3914_ = lean_ctor_get(v_tail_3882_, 1);
lean_dec(v_unused_3914_);
v___x_3891_ = v_tail_3882_;
v_isShared_3892_ = v_isSharedCheck_3913_;
goto v_resetjp_3890_;
}
else
{
lean_inc(v_head_3889_);
lean_dec(v_tail_3882_);
v___x_3891_ = lean_box(0);
v_isShared_3892_ = v_isSharedCheck_3913_;
goto v_resetjp_3890_;
}
v_resetjp_3890_:
{
lean_object* v_header_3893_; lean_object* v_lits_3894_; lean_object* v_stack_3895_; lean_object* v_next_3896_; lean_object* v_alias_3897_; lean_object* v_owed_3898_; lean_object* v_errs_3899_; lean_object* v___x_3901_; uint8_t v_isShared_3902_; uint8_t v_isSharedCheck_3912_; 
v_header_3893_ = lean_ctor_get(v___x_3685_, 0);
v_lits_3894_ = lean_ctor_get(v___x_3685_, 1);
v_stack_3895_ = lean_ctor_get(v___x_3685_, 2);
v_next_3896_ = lean_ctor_get(v___x_3685_, 3);
v_alias_3897_ = lean_ctor_get(v___x_3685_, 4);
v_owed_3898_ = lean_ctor_get(v___x_3685_, 5);
v_errs_3899_ = lean_ctor_get(v___x_3685_, 6);
v_isSharedCheck_3912_ = !lean_is_exclusive(v___x_3685_);
if (v_isSharedCheck_3912_ == 0)
{
v___x_3901_ = v___x_3685_;
v_isShared_3902_ = v_isSharedCheck_3912_;
goto v_resetjp_3900_;
}
else
{
lean_inc(v_errs_3899_);
lean_inc(v_owed_3898_);
lean_inc(v_alias_3897_);
lean_inc(v_next_3896_);
lean_inc(v_stack_3895_);
lean_inc(v_lits_3894_);
lean_inc(v_header_3893_);
lean_dec(v___x_3685_);
v___x_3901_ = lean_box(0);
v_isShared_3902_ = v_isSharedCheck_3912_;
goto v_resetjp_3900_;
}
v_resetjp_3900_:
{
lean_object* v___x_3904_; 
if (v_isShared_3892_ == 0)
{
lean_ctor_set_tag(v___x_3891_, 0);
lean_ctor_set(v___x_3891_, 1, v_head_3889_);
lean_ctor_set(v___x_3891_, 0, v_head_3888_);
v___x_3904_ = v___x_3891_;
goto v_reusejp_3903_;
}
else
{
lean_object* v_reuseFailAlloc_3911_; 
v_reuseFailAlloc_3911_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3911_, 0, v_head_3888_);
lean_ctor_set(v_reuseFailAlloc_3911_, 1, v_head_3889_);
v___x_3904_ = v_reuseFailAlloc_3911_;
goto v_reusejp_3903_;
}
v_reusejp_3903_:
{
lean_object* v___x_3906_; 
if (v_isShared_3887_ == 0)
{
lean_ctor_set(v___x_3886_, 1, v_alias_3897_);
lean_ctor_set(v___x_3886_, 0, v___x_3904_);
v___x_3906_ = v___x_3886_;
goto v_reusejp_3905_;
}
else
{
lean_object* v_reuseFailAlloc_3910_; 
v_reuseFailAlloc_3910_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3910_, 0, v___x_3904_);
lean_ctor_set(v_reuseFailAlloc_3910_, 1, v_alias_3897_);
v___x_3906_ = v_reuseFailAlloc_3910_;
goto v_reusejp_3905_;
}
v_reusejp_3905_:
{
lean_object* v___x_3908_; 
if (v_isShared_3902_ == 0)
{
lean_ctor_set(v___x_3901_, 4, v___x_3906_);
v___x_3908_ = v___x_3901_;
goto v_reusejp_3907_;
}
else
{
lean_object* v_reuseFailAlloc_3909_; 
v_reuseFailAlloc_3909_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3909_, 0, v_header_3893_);
lean_ctor_set(v_reuseFailAlloc_3909_, 1, v_lits_3894_);
lean_ctor_set(v_reuseFailAlloc_3909_, 2, v_stack_3895_);
lean_ctor_set(v_reuseFailAlloc_3909_, 3, v_next_3896_);
lean_ctor_set(v_reuseFailAlloc_3909_, 4, v___x_3906_);
lean_ctor_set(v_reuseFailAlloc_3909_, 5, v_owed_3898_);
lean_ctor_set(v_reuseFailAlloc_3909_, 6, v_errs_3899_);
v___x_3908_ = v_reuseFailAlloc_3909_;
goto v_reusejp_3907_;
}
v_reusejp_3907_:
{
return v___x_3908_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_3886_);
lean_dec(v_tail_3884_);
lean_dec_ref_known(v_tail_3882_, 2);
lean_dec_ref_known(v_tail_3687_, 2);
return v___x_3685_;
}
}
}
else
{
lean_dec_ref_known(v_tail_3882_, 2);
lean_dec(v_tail_3883_);
lean_dec_ref_known(v_tail_3687_, 2);
return v___x_3685_;
}
}
else
{
lean_dec(v_tail_3882_);
lean_dec_ref_known(v_tail_3687_, 2);
return v___x_3685_;
}
}
else
{
lean_dec(v_tail_3687_);
return v___x_3685_;
}
}
}
else
{
lean_del_object(v___x_3689_);
lean_dec(v_head_3686_);
lean_dec(v_l0_3549_);
if (lean_obj_tag(v_tail_3687_) == 1)
{
lean_object* v_tail_3917_; lean_object* v___x_3918_; lean_object* v___x_3919_; lean_object* v_errs_3920_; lean_object* v___x_3922_; uint8_t v_isShared_3923_; uint8_t v_isSharedCheck_3929_; 
v_tail_3917_ = lean_ctor_get(v_tail_3687_, 1);
lean_inc(v_tail_3917_);
lean_dec_ref_known(v_tail_3687_, 2);
v___x_3918_ = lean_box(0);
v___x_3919_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__4));
v_errs_3920_ = lean_ctor_get(v___x_3685_, 6);
v_isSharedCheck_3929_ = !lean_is_exclusive(v___x_3685_);
if (v_isSharedCheck_3929_ == 0)
{
lean_object* v_unused_3930_; lean_object* v_unused_3931_; lean_object* v_unused_3932_; lean_object* v_unused_3933_; lean_object* v_unused_3934_; lean_object* v_unused_3935_; 
v_unused_3930_ = lean_ctor_get(v___x_3685_, 5);
lean_dec(v_unused_3930_);
v_unused_3931_ = lean_ctor_get(v___x_3685_, 4);
lean_dec(v_unused_3931_);
v_unused_3932_ = lean_ctor_get(v___x_3685_, 3);
lean_dec(v_unused_3932_);
v_unused_3933_ = lean_ctor_get(v___x_3685_, 2);
lean_dec(v_unused_3933_);
v_unused_3934_ = lean_ctor_get(v___x_3685_, 1);
lean_dec(v_unused_3934_);
v_unused_3935_ = lean_ctor_get(v___x_3685_, 0);
lean_dec(v_unused_3935_);
v___x_3922_ = v___x_3685_;
v_isShared_3923_ = v_isSharedCheck_3929_;
goto v_resetjp_3921_;
}
else
{
lean_inc(v_errs_3920_);
lean_dec(v___x_3685_);
v___x_3922_ = lean_box(0);
v_isShared_3923_ = v_isSharedCheck_3929_;
goto v_resetjp_3921_;
}
v_resetjp_3921_:
{
lean_object* v___x_3924_; lean_object* v___x_3925_; lean_object* v___x_3927_; 
v___x_3924_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__12));
v___x_3925_ = l_String_intercalate(v___x_3924_, v_tail_3917_);
if (v_isShared_3923_ == 0)
{
lean_ctor_set(v___x_3922_, 5, v___x_3918_);
lean_ctor_set(v___x_3922_, 4, v___x_3918_);
lean_ctor_set(v___x_3922_, 3, v___x_3919_);
lean_ctor_set(v___x_3922_, 2, v___x_3918_);
lean_ctor_set(v___x_3922_, 1, v___x_3918_);
lean_ctor_set(v___x_3922_, 0, v___x_3925_);
v___x_3927_ = v___x_3922_;
goto v_reusejp_3926_;
}
else
{
lean_object* v_reuseFailAlloc_3928_; 
v_reuseFailAlloc_3928_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3928_, 0, v___x_3925_);
lean_ctor_set(v_reuseFailAlloc_3928_, 1, v___x_3918_);
lean_ctor_set(v_reuseFailAlloc_3928_, 2, v___x_3918_);
lean_ctor_set(v_reuseFailAlloc_3928_, 3, v___x_3919_);
lean_ctor_set(v_reuseFailAlloc_3928_, 4, v___x_3918_);
lean_ctor_set(v_reuseFailAlloc_3928_, 5, v___x_3918_);
lean_ctor_set(v_reuseFailAlloc_3928_, 6, v_errs_3920_);
v___x_3927_ = v_reuseFailAlloc_3928_;
goto v_reusejp_3926_;
}
v_reusejp_3926_:
{
return v___x_3927_;
}
}
}
else
{
lean_dec(v_tail_3687_);
return v___x_3685_;
}
}
}
}
else
{
lean_dec(v_l_3681_);
lean_dec(v_l0_3549_);
return v___x_3685_;
}
}
v___jp_3937_:
{
lean_object* v___x_3938_; lean_object* v___x_3939_; lean_object* v_header_3940_; lean_object* v_lits_3941_; lean_object* v_stack_3942_; lean_object* v_next_3943_; lean_object* v_alias_3944_; lean_object* v_errs_3945_; lean_object* v___x_3947_; uint8_t v_isShared_3948_; uint8_t v_isSharedCheck_3953_; 
v___x_3938_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__5));
lean_inc(v_l0_3549_);
v___x_3939_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3548_, v_l0_3549_, v___x_3938_);
v_header_3940_ = lean_ctor_get(v___x_3939_, 0);
v_lits_3941_ = lean_ctor_get(v___x_3939_, 1);
v_stack_3942_ = lean_ctor_get(v___x_3939_, 2);
v_next_3943_ = lean_ctor_get(v___x_3939_, 3);
v_alias_3944_ = lean_ctor_get(v___x_3939_, 4);
v_errs_3945_ = lean_ctor_get(v___x_3939_, 6);
v_isSharedCheck_3953_ = !lean_is_exclusive(v___x_3939_);
if (v_isSharedCheck_3953_ == 0)
{
lean_object* v_unused_3954_; 
v_unused_3954_ = lean_ctor_get(v___x_3939_, 5);
lean_dec(v_unused_3954_);
v___x_3947_ = v___x_3939_;
v_isShared_3948_ = v_isSharedCheck_3953_;
goto v_resetjp_3946_;
}
else
{
lean_inc(v_errs_3945_);
lean_inc(v_alias_3944_);
lean_inc(v_next_3943_);
lean_inc(v_stack_3942_);
lean_inc(v_lits_3941_);
lean_inc(v_header_3940_);
lean_dec(v___x_3939_);
v___x_3947_ = lean_box(0);
v_isShared_3948_ = v_isSharedCheck_3953_;
goto v_resetjp_3946_;
}
v_resetjp_3946_:
{
lean_object* v___x_3949_; lean_object* v_st_3951_; 
v___x_3949_ = lean_box(0);
if (v_isShared_3948_ == 0)
{
lean_ctor_set(v___x_3947_, 5, v___x_3949_);
v_st_3951_ = v___x_3947_;
goto v_reusejp_3950_;
}
else
{
lean_object* v_reuseFailAlloc_3952_; 
v_reuseFailAlloc_3952_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3952_, 0, v_header_3940_);
lean_ctor_set(v_reuseFailAlloc_3952_, 1, v_lits_3941_);
lean_ctor_set(v_reuseFailAlloc_3952_, 2, v_stack_3942_);
lean_ctor_set(v_reuseFailAlloc_3952_, 3, v_next_3943_);
lean_ctor_set(v_reuseFailAlloc_3952_, 4, v_alias_3944_);
lean_ctor_set(v_reuseFailAlloc_3952_, 5, v___x_3949_);
lean_ctor_set(v_reuseFailAlloc_3952_, 6, v_errs_3945_);
v_st_3951_ = v_reuseFailAlloc_3952_;
goto v_reusejp_3950_;
}
v_reusejp_3950_:
{
v_st_3683_ = v_st_3951_;
goto v___jp_3682_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1(lean_object* v_a_3995_, lean_object* v_l0_3996_, lean_object* v_as_3997_, lean_object* v_as_x27_3998_, lean_object* v_b_3999_, lean_object* v_a_4000_){
_start:
{
lean_object* v___x_4001_; 
v___x_4001_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(v_a_3995_, v_l0_3996_, v_as_x27_3998_, v_b_3999_);
return v___x_4001_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___boxed(lean_object* v_a_4002_, lean_object* v_l0_4003_, lean_object* v_as_4004_, lean_object* v_as_x27_4005_, lean_object* v_b_4006_, lean_object* v_a_4007_){
_start:
{
lean_object* v_res_4008_; 
v_res_4008_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1(v_a_4002_, v_l0_4003_, v_as_4004_, v_as_x27_4005_, v_b_4006_, v_a_4007_);
lean_dec(v_as_x27_4005_);
lean_dec(v_as_4004_);
lean_dec_ref(v_a_4002_);
return v_res_4008_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2(lean_object* v_l0_4009_, lean_object* v_as_4010_, lean_object* v_as_x27_4011_, lean_object* v_b_4012_, lean_object* v_a_4013_){
_start:
{
lean_object* v___x_4014_; 
v___x_4014_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(v_l0_4009_, v_as_x27_4011_, v_b_4012_);
return v___x_4014_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___boxed(lean_object* v_l0_4015_, lean_object* v_as_4016_, lean_object* v_as_x27_4017_, lean_object* v_b_4018_, lean_object* v_a_4019_){
_start:
{
lean_object* v_res_4020_; 
v_res_4020_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2(v_l0_4015_, v_as_4016_, v_as_x27_4017_, v_b_4018_, v_a_4019_);
lean_dec(v_as_x27_4017_);
lean_dec(v_as_4016_);
return v_res_4020_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3(lean_object* v_l0_4021_, lean_object* v_as_4022_, lean_object* v_as_x27_4023_, lean_object* v_b_4024_, lean_object* v_a_4025_){
_start:
{
lean_object* v___x_4026_; 
v___x_4026_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(v_l0_4021_, v_as_x27_4023_, v_b_4024_);
return v___x_4026_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___boxed(lean_object* v_l0_4027_, lean_object* v_as_4028_, lean_object* v_as_x27_4029_, lean_object* v_b_4030_, lean_object* v_a_4031_){
_start:
{
lean_object* v_res_4032_; 
v_res_4032_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3(v_l0_4027_, v_as_4028_, v_as_x27_4029_, v_b_4030_, v_a_4031_);
lean_dec(v_as_x27_4029_);
lean_dec(v_as_4028_);
return v_res_4032_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5(lean_object* v_head_4033_, lean_object* v_l0_4034_, lean_object* v_as_4035_, lean_object* v_as_x27_4036_, lean_object* v_b_4037_, lean_object* v_a_4038_){
_start:
{
lean_object* v___x_4039_; 
v___x_4039_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(v_head_4033_, v_l0_4034_, v_as_x27_4036_, v_b_4037_);
return v___x_4039_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___boxed(lean_object* v_head_4040_, lean_object* v_l0_4041_, lean_object* v_as_4042_, lean_object* v_as_x27_4043_, lean_object* v_b_4044_, lean_object* v_a_4045_){
_start:
{
lean_object* v_res_4046_; 
v_res_4046_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5(v_head_4040_, v_l0_4041_, v_as_4042_, v_as_x27_4043_, v_b_4044_, v_a_4045_);
lean_dec(v_as_x27_4043_);
lean_dec(v_as_4042_);
lean_dec_ref(v_head_4040_);
return v_res_4046_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6(lean_object* v_head_4047_, lean_object* v_l0_4048_, lean_object* v_as_4049_, lean_object* v_as_x27_4050_, lean_object* v_b_4051_, lean_object* v_a_4052_){
_start:
{
lean_object* v___x_4053_; 
v___x_4053_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(v_head_4047_, v_l0_4048_, v_as_x27_4050_, v_b_4051_);
return v___x_4053_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___boxed(lean_object* v_head_4054_, lean_object* v_l0_4055_, lean_object* v_as_4056_, lean_object* v_as_x27_4057_, lean_object* v_b_4058_, lean_object* v_a_4059_){
_start:
{
lean_object* v_res_4060_; 
v_res_4060_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6(v_head_4054_, v_l0_4055_, v_as_4056_, v_as_x27_4057_, v_b_4058_, v_a_4059_);
lean_dec(v_as_x27_4057_);
lean_dec(v_as_4056_);
lean_dec_ref(v_head_4054_);
return v_res_4060_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_checkClosures_spec__0(lean_object* v_x_4061_, lean_object* v_x_4062_){
_start:
{
if (lean_obj_tag(v_x_4062_) == 0)
{
return v_x_4061_;
}
else
{
lean_object* v_head_4063_; lean_object* v_tail_4064_; lean_object* v___x_4065_; 
v_head_4063_ = lean_ctor_get(v_x_4062_, 0);
lean_inc(v_head_4063_);
v_tail_4064_ = lean_ctor_get(v_x_4062_, 1);
lean_inc(v_tail_4064_);
lean_dec_ref_known(v_x_4062_, 2);
v___x_4065_ = lp_honk_x2dproof_Honk_Verify_cloLine(v_x_4061_, v_head_4063_);
v_x_4061_ = v___x_4065_;
v_x_4062_ = v_tail_4064_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkClosures(lean_object* v_ls_4074_){
_start:
{
lean_object* v___x_4075_; lean_object* v___x_4076_; lean_object* v_errs_4077_; lean_object* v___x_4078_; 
v___x_4075_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkClosures___closed__1));
v___x_4076_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_checkClosures_spec__0(v___x_4075_, v_ls_4074_);
v_errs_4077_ = lean_ctor_get(v___x_4076_, 6);
lean_inc(v_errs_4077_);
lean_dec_ref(v___x_4076_);
v___x_4078_ = l_List_reverse___redArg(v_errs_4077_);
return v___x_4078_;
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
