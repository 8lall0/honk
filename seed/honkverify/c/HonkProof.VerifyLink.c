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
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mod(uint64_t, uint64_t);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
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
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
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
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldrTR___at___00Honk_Verify_parts_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_honk_x2dproof_Honk_Verify_parts___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof_Honk_Verify_parts___redArg___closed__0;
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parts___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parts(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldrTR___at___00Honk_Verify_parts_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_part___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_part___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_part(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_part___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__1(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__2(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__2___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__3(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__3___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
static const lean_string_object lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "v"};
static const lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__0 = (const lean_object*)&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__0_value;
static const lean_string_object lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "i"};
static const lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__1 = (const lean_object*)&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__1_value;
static lean_once_cell_t lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__2;
static const lean_string_object lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "b:"};
static const lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__3 = (const lean_object*)&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__3_value;
static lean_once_cell_t lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__4;
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object lp_honk_x2dproof_Honk_Verify_checkLinks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_honk_x2dproof_Honk_Verify_checkLinks___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_checkLinks___closed__0_value;
static const lean_closure_object lp_honk_x2dproof_Honk_Verify_checkLinks___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_honk_x2dproof_Honk_Verify_checkLinks___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_checkLinks___closed__1_value;
static const lean_closure_object lp_honk_x2dproof_Honk_Verify_checkLinks___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_honk_x2dproof_Honk_Verify_checkLinks___lam__2___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___closed__2 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_checkLinks___closed__2_value;
static const lean_closure_object lp_honk_x2dproof_Honk_Verify_checkLinks___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_honk_x2dproof_Honk_Verify_checkLinks___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___closed__3 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_checkLinks___closed__3_value;
static const lean_array_object lp_honk_x2dproof_Honk_Verify_checkLinks___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___closed__4 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_checkLinks___closed__4_value;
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
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0___redArg(lean_object* v_key_2901_, lean_object* v_as_2902_, size_t v_i_2903_, size_t v_stop_2904_, lean_object* v_b_2905_){
_start:
{
uint8_t v___x_2906_; 
v___x_2906_ = lean_usize_dec_eq(v_i_2903_, v_stop_2904_);
if (v___x_2906_ == 0)
{
size_t v___x_2907_; size_t v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; uint64_t v___x_2911_; uint64_t v___x_2912_; uint64_t v___x_2913_; lean_object* v___x_2914_; lean_object* v___x_2915_; uint8_t v___x_2916_; 
v___x_2907_ = ((size_t)1ULL);
v___x_2908_ = lean_usize_sub(v_i_2903_, v___x_2907_);
v___x_2909_ = lean_array_uget_borrowed(v_as_2902_, v___x_2908_);
lean_inc_ref(v_key_2901_);
lean_inc(v___x_2909_);
v___x_2910_ = lean_apply_1(v_key_2901_, v___x_2909_);
v___x_2911_ = lean_string_hash(v___x_2910_);
lean_dec_ref(v___x_2910_);
v___x_2912_ = 1024ULL;
v___x_2913_ = lean_uint64_mod(v___x_2911_, v___x_2912_);
v___x_2914_ = lean_uint64_to_nat(v___x_2913_);
v___x_2915_ = lean_array_get_size(v_b_2905_);
v___x_2916_ = lean_nat_dec_lt(v___x_2914_, v___x_2915_);
if (v___x_2916_ == 0)
{
lean_dec(v___x_2914_);
v_i_2903_ = v___x_2908_;
goto _start;
}
else
{
lean_object* v_v_2918_; lean_object* v___x_2919_; lean_object* v_xs_x27_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; 
v_v_2918_ = lean_array_fget(v_b_2905_, v___x_2914_);
v___x_2919_ = lean_box(0);
v_xs_x27_2920_ = lean_array_fset(v_b_2905_, v___x_2914_, v___x_2919_);
lean_inc(v___x_2909_);
v___x_2921_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2921_, 0, v___x_2909_);
lean_ctor_set(v___x_2921_, 1, v_v_2918_);
v___x_2922_ = lean_array_fset(v_xs_x27_2920_, v___x_2914_, v___x_2921_);
lean_dec(v___x_2914_);
v_i_2903_ = v___x_2908_;
v_b_2905_ = v___x_2922_;
goto _start;
}
}
else
{
lean_dec_ref(v_key_2901_);
return v_b_2905_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0___redArg___boxed(lean_object* v_key_2924_, lean_object* v_as_2925_, lean_object* v_i_2926_, lean_object* v_stop_2927_, lean_object* v_b_2928_){
_start:
{
size_t v_i_boxed_2929_; size_t v_stop_boxed_2930_; lean_object* v_res_2931_; 
v_i_boxed_2929_ = lean_unbox_usize(v_i_2926_);
lean_dec(v_i_2926_);
v_stop_boxed_2930_ = lean_unbox_usize(v_stop_2927_);
lean_dec(v_stop_2927_);
v_res_2931_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0___redArg(v_key_2924_, v_as_2925_, v_i_boxed_2929_, v_stop_boxed_2930_, v_b_2928_);
lean_dec_ref(v_as_2925_);
return v_res_2931_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldrTR___at___00Honk_Verify_parts_spec__0___redArg(lean_object* v_key_2932_, lean_object* v_init_2933_, lean_object* v_l_2934_){
_start:
{
lean_object* v___x_2935_; lean_object* v___x_2936_; lean_object* v___x_2937_; uint8_t v___x_2938_; 
v___x_2935_ = lean_array_mk(v_l_2934_);
v___x_2936_ = lean_array_get_size(v___x_2935_);
v___x_2937_ = lean_unsigned_to_nat(0u);
v___x_2938_ = lean_nat_dec_lt(v___x_2937_, v___x_2936_);
if (v___x_2938_ == 0)
{
lean_dec_ref(v___x_2935_);
lean_dec_ref(v_key_2932_);
return v_init_2933_;
}
else
{
size_t v___x_2939_; size_t v___x_2940_; lean_object* v___x_2941_; 
v___x_2939_ = lean_usize_of_nat(v___x_2936_);
v___x_2940_ = ((size_t)0ULL);
v___x_2941_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0___redArg(v_key_2932_, v___x_2935_, v___x_2939_, v___x_2940_, v_init_2933_);
lean_dec_ref(v___x_2935_);
return v___x_2941_;
}
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_parts___redArg___closed__0(void){
_start:
{
lean_object* v___x_2942_; lean_object* v___x_2943_; lean_object* v___x_2944_; 
v___x_2942_ = lean_box(0);
v___x_2943_ = lean_unsigned_to_nat(1024u);
v___x_2944_ = lean_mk_array(v___x_2943_, v___x_2942_);
return v___x_2944_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parts___redArg(lean_object* v_key_2945_, lean_object* v_xs_2946_){
_start:
{
lean_object* v___x_2947_; lean_object* v___x_2948_; 
v___x_2947_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_parts___redArg___closed__0, &lp_honk_x2dproof_Honk_Verify_parts___redArg___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_parts___redArg___closed__0);
v___x_2948_ = lp_honk_x2dproof_List_foldrTR___at___00Honk_Verify_parts_spec__0___redArg(v_key_2945_, v___x_2947_, v_xs_2946_);
return v___x_2948_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parts(lean_object* v_00_u03b1_2949_, lean_object* v_key_2950_, lean_object* v_xs_2951_){
_start:
{
lean_object* v___x_2952_; 
v___x_2952_ = lp_honk_x2dproof_Honk_Verify_parts___redArg(v_key_2950_, v_xs_2951_);
return v___x_2952_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldrTR___at___00Honk_Verify_parts_spec__0(lean_object* v_00_u03b1_2953_, lean_object* v_key_2954_, lean_object* v_init_2955_, lean_object* v_l_2956_){
_start:
{
lean_object* v___x_2957_; 
v___x_2957_ = lp_honk_x2dproof_List_foldrTR___at___00Honk_Verify_parts_spec__0___redArg(v_key_2954_, v_init_2955_, v_l_2956_);
return v___x_2957_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0(lean_object* v_00_u03b1_2958_, lean_object* v_key_2959_, lean_object* v_as_2960_, size_t v_i_2961_, size_t v_stop_2962_, lean_object* v_b_2963_){
_start:
{
lean_object* v___x_2964_; 
v___x_2964_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0___redArg(v_key_2959_, v_as_2960_, v_i_2961_, v_stop_2962_, v_b_2963_);
return v___x_2964_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0___boxed(lean_object* v_00_u03b1_2965_, lean_object* v_key_2966_, lean_object* v_as_2967_, lean_object* v_i_2968_, lean_object* v_stop_2969_, lean_object* v_b_2970_){
_start:
{
size_t v_i_boxed_2971_; size_t v_stop_boxed_2972_; lean_object* v_res_2973_; 
v_i_boxed_2971_ = lean_unbox_usize(v_i_2968_);
lean_dec(v_i_2968_);
v_stop_boxed_2972_ = lean_unbox_usize(v_stop_2969_);
lean_dec(v_stop_2969_);
v_res_2973_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0(v_00_u03b1_2965_, v_key_2966_, v_as_2967_, v_i_boxed_2971_, v_stop_boxed_2972_, v_b_2970_);
lean_dec_ref(v_as_2967_);
return v_res_2973_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_part___redArg(lean_object* v_a_2974_, lean_object* v_key_2975_){
_start:
{
uint64_t v___x_2976_; uint64_t v___x_2977_; uint64_t v___x_2978_; lean_object* v___x_2979_; lean_object* v___x_2980_; uint8_t v___x_2981_; 
v___x_2976_ = lean_string_hash(v_key_2975_);
v___x_2977_ = 1024ULL;
v___x_2978_ = lean_uint64_mod(v___x_2976_, v___x_2977_);
v___x_2979_ = lean_uint64_to_nat(v___x_2978_);
v___x_2980_ = lean_array_get_size(v_a_2974_);
v___x_2981_ = lean_nat_dec_lt(v___x_2979_, v___x_2980_);
if (v___x_2981_ == 0)
{
lean_object* v___x_2982_; 
lean_dec(v___x_2979_);
v___x_2982_ = lean_box(0);
return v___x_2982_;
}
else
{
lean_object* v___x_2983_; 
v___x_2983_ = lean_array_fget_borrowed(v_a_2974_, v___x_2979_);
lean_dec(v___x_2979_);
lean_inc(v___x_2983_);
return v___x_2983_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_part___redArg___boxed(lean_object* v_a_2984_, lean_object* v_key_2985_){
_start:
{
lean_object* v_res_2986_; 
v_res_2986_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_a_2984_, v_key_2985_);
lean_dec_ref(v_key_2985_);
lean_dec_ref(v_a_2984_);
return v_res_2986_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_part(lean_object* v_00_u03b1_2987_, lean_object* v_a_2988_, lean_object* v_key_2989_){
_start:
{
lean_object* v___x_2990_; 
v___x_2990_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_a_2988_, v_key_2989_);
return v___x_2990_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_part___boxed(lean_object* v_00_u03b1_2991_, lean_object* v_a_2992_, lean_object* v_key_2993_){
_start:
{
lean_object* v_res_2994_; 
v_res_2994_ = lp_honk_x2dproof_Honk_Verify_part(v_00_u03b1_2991_, v_a_2992_, v_key_2993_);
lean_dec_ref(v_key_2993_);
lean_dec_ref(v_a_2992_);
return v_res_2994_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__0(lean_object* v_x_2995_){
_start:
{
lean_object* v_id_2996_; 
v_id_2996_ = lean_ctor_get(v_x_2995_, 0);
lean_inc_ref(v_id_2996_);
return v_id_2996_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__0___boxed(lean_object* v_x_2997_){
_start:
{
lean_object* v_res_2998_; 
v_res_2998_ = lp_honk_x2dproof_Honk_Verify_checkLinks___lam__0(v_x_2997_);
lean_dec_ref(v_x_2997_);
return v_res_2998_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__1(lean_object* v_x_2999_){
_start:
{
lean_object* v_fst_3000_; 
v_fst_3000_ = lean_ctor_get(v_x_2999_, 0);
lean_inc(v_fst_3000_);
return v_fst_3000_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__1___boxed(lean_object* v_x_3001_){
_start:
{
lean_object* v_res_3002_; 
v_res_3002_ = lp_honk_x2dproof_Honk_Verify_checkLinks___lam__1(v_x_3001_);
lean_dec_ref(v_x_3001_);
return v_res_3002_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__2(lean_object* v_x_3003_){
_start:
{
lean_object* v_fid_3004_; 
v_fid_3004_ = lean_ctor_get(v_x_3003_, 0);
lean_inc_ref(v_fid_3004_);
return v_fid_3004_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__2___boxed(lean_object* v_x_3005_){
_start:
{
lean_object* v_res_3006_; 
v_res_3006_ = lp_honk_x2dproof_Honk_Verify_checkLinks___lam__2(v_x_3005_);
lean_dec_ref(v_x_3005_);
return v_res_3006_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__3(lean_object* v_x_3007_){
_start:
{
lean_object* v_fst_3008_; 
v_fst_3008_ = lean_ctor_get(v_x_3007_, 0);
lean_inc(v_fst_3008_);
return v_fst_3008_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__3___boxed(lean_object* v_x_3009_){
_start:
{
lean_object* v_res_3010_; 
v_res_3010_ = lp_honk_x2dproof_Honk_Verify_checkLinks___lam__3(v_x_3009_);
lean_dec_ref(v_x_3009_);
return v_res_3010_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(lean_object* v___x_3011_, lean_object* v_a_3012_, lean_object* v_a_3013_){
_start:
{
if (lean_obj_tag(v_a_3012_) == 0)
{
lean_object* v___x_3014_; 
v___x_3014_ = l_List_reverse___redArg(v_a_3013_);
return v___x_3014_;
}
else
{
lean_object* v_head_3015_; lean_object* v_tail_3016_; lean_object* v___x_3018_; uint8_t v_isShared_3019_; uint8_t v_isSharedCheck_3027_; 
v_head_3015_ = lean_ctor_get(v_a_3012_, 0);
v_tail_3016_ = lean_ctor_get(v_a_3012_, 1);
v_isSharedCheck_3027_ = !lean_is_exclusive(v_a_3012_);
if (v_isSharedCheck_3027_ == 0)
{
v___x_3018_ = v_a_3012_;
v_isShared_3019_ = v_isSharedCheck_3027_;
goto v_resetjp_3017_;
}
else
{
lean_inc(v_tail_3016_);
lean_inc(v_head_3015_);
lean_dec(v_a_3012_);
v___x_3018_ = lean_box(0);
v_isShared_3019_ = v_isSharedCheck_3027_;
goto v_resetjp_3017_;
}
v_resetjp_3017_:
{
lean_object* v_fst_3020_; uint8_t v___x_3021_; 
v_fst_3020_ = lean_ctor_get(v_head_3015_, 0);
v___x_3021_ = lean_string_dec_eq(v_fst_3020_, v___x_3011_);
if (v___x_3021_ == 0)
{
lean_del_object(v___x_3018_);
lean_dec(v_head_3015_);
v_a_3012_ = v_tail_3016_;
goto _start;
}
else
{
lean_object* v___x_3024_; 
if (v_isShared_3019_ == 0)
{
lean_ctor_set(v___x_3018_, 1, v_a_3013_);
v___x_3024_ = v___x_3018_;
goto v_reusejp_3023_;
}
else
{
lean_object* v_reuseFailAlloc_3026_; 
v_reuseFailAlloc_3026_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3026_, 0, v_head_3015_);
lean_ctor_set(v_reuseFailAlloc_3026_, 1, v_a_3013_);
v___x_3024_ = v_reuseFailAlloc_3026_;
goto v_reusejp_3023_;
}
v_reusejp_3023_:
{
v_a_3012_ = v_tail_3016_;
v_a_3013_ = v___x_3024_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1___boxed(lean_object* v___x_3028_, lean_object* v_a_3029_, lean_object* v_a_3030_){
_start:
{
lean_object* v_res_3031_; 
v_res_3031_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v___x_3028_, v_a_3029_, v_a_3030_);
lean_dec_ref(v___x_3028_);
return v_res_3031_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2_spec__2(lean_object* v_fnsOf_3032_, lean_object* v_facts_3033_, lean_object* v_srcsOf_3034_, lean_object* v___x_3035_, lean_object* v_st_3036_, lean_object* v_storesBy_3037_, lean_object* v_a_3038_, lean_object* v_a_3039_){
_start:
{
if (lean_obj_tag(v_a_3038_) == 0)
{
lean_object* v___x_3040_; 
lean_dec_ref(v_st_3036_);
lean_dec(v___x_3035_);
v___x_3040_ = lean_array_to_list(v_a_3039_);
return v___x_3040_;
}
else
{
lean_object* v_head_3041_; lean_object* v_tail_3042_; lean_object* v_snd_3043_; lean_object* v_natives_3044_; lean_object* v_values_3045_; lean_object* v_pending_3046_; lean_object* v_externs_3047_; lean_object* v___x_3048_; lean_object* v___x_3049_; lean_object* v___x_3050_; lean_object* v___x_3051_; lean_object* v___x_3052_; lean_object* v___x_3053_; lean_object* v___x_3054_; lean_object* v___x_3055_; 
v_head_3041_ = lean_ctor_get(v_a_3038_, 0);
v_tail_3042_ = lean_ctor_get(v_a_3038_, 1);
v_snd_3043_ = lean_ctor_get(v_head_3041_, 1);
v_natives_3044_ = lean_ctor_get(v_facts_3033_, 0);
v_values_3045_ = lean_ctor_get(v_facts_3033_, 2);
v_pending_3046_ = lean_ctor_get(v_facts_3033_, 3);
v_externs_3047_ = lean_ctor_get(v_facts_3033_, 5);
v___x_3048_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_fnsOf_3032_, v_snd_3043_);
v___x_3049_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_srcsOf_3034_, v_snd_3043_);
lean_inc(v_externs_3047_);
lean_inc(v_pending_3046_);
lean_inc(v_values_3045_);
lean_inc(v___x_3035_);
lean_inc(v_natives_3044_);
v___x_3050_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3050_, 0, v_natives_3044_);
lean_ctor_set(v___x_3050_, 1, v___x_3035_);
lean_ctor_set(v___x_3050_, 2, v_values_3045_);
lean_ctor_set(v___x_3050_, 3, v_pending_3046_);
lean_ctor_set(v___x_3050_, 4, v___x_3049_);
lean_ctor_set(v___x_3050_, 5, v_externs_3047_);
lean_inc_ref_n(v_st_3036_, 2);
v___x_3051_ = lp_honk_x2dproof_Honk_Verify_linkTo(v___x_3048_, v___x_3050_, v_st_3036_, v_snd_3043_);
lean_dec_ref_known(v___x_3050_, 6);
lean_dec(v___x_3048_);
v___x_3052_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_storesBy_3037_, v_snd_3043_);
v___x_3053_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v___x_3052_, v_st_3036_, v_snd_3043_);
v___x_3054_ = l_List_appendTR___redArg(v___x_3051_, v___x_3053_);
v___x_3055_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3039_, v___x_3054_);
v_a_3038_ = v_tail_3042_;
v_a_3039_ = v___x_3055_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2_spec__2___boxed(lean_object* v_fnsOf_3057_, lean_object* v_facts_3058_, lean_object* v_srcsOf_3059_, lean_object* v___x_3060_, lean_object* v_st_3061_, lean_object* v_storesBy_3062_, lean_object* v_a_3063_, lean_object* v_a_3064_){
_start:
{
lean_object* v_res_3065_; 
v_res_3065_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2_spec__2(v_fnsOf_3057_, v_facts_3058_, v_srcsOf_3059_, v___x_3060_, v_st_3061_, v_storesBy_3062_, v_a_3063_, v_a_3064_);
lean_dec(v_a_3063_);
lean_dec_ref(v_storesBy_3062_);
lean_dec_ref(v_srcsOf_3059_);
lean_dec_ref(v_facts_3058_);
lean_dec_ref(v_fnsOf_3057_);
return v_res_3065_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(lean_object* v_fnsOf_3066_, lean_object* v_facts_3067_, lean_object* v_srcsOf_3068_, lean_object* v___x_3069_, lean_object* v_storesBy_3070_, lean_object* v_st_3071_, lean_object* v_a_3072_, lean_object* v_a_3073_){
_start:
{
if (lean_obj_tag(v_a_3072_) == 0)
{
lean_object* v___x_3074_; 
lean_dec_ref(v_st_3071_);
lean_dec(v___x_3069_);
v___x_3074_ = lean_array_to_list(v_a_3073_);
return v___x_3074_;
}
else
{
lean_object* v_head_3075_; lean_object* v_tail_3076_; lean_object* v_snd_3077_; lean_object* v_natives_3078_; lean_object* v_values_3079_; lean_object* v_pending_3080_; lean_object* v_externs_3081_; lean_object* v___x_3082_; lean_object* v___x_3083_; lean_object* v___x_3084_; lean_object* v___x_3085_; lean_object* v___x_3086_; lean_object* v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; 
v_head_3075_ = lean_ctor_get(v_a_3072_, 0);
v_tail_3076_ = lean_ctor_get(v_a_3072_, 1);
v_snd_3077_ = lean_ctor_get(v_head_3075_, 1);
v_natives_3078_ = lean_ctor_get(v_facts_3067_, 0);
v_values_3079_ = lean_ctor_get(v_facts_3067_, 2);
v_pending_3080_ = lean_ctor_get(v_facts_3067_, 3);
v_externs_3081_ = lean_ctor_get(v_facts_3067_, 5);
v___x_3082_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_fnsOf_3066_, v_snd_3077_);
v___x_3083_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_srcsOf_3068_, v_snd_3077_);
lean_inc(v_externs_3081_);
lean_inc(v_pending_3080_);
lean_inc(v_values_3079_);
lean_inc(v___x_3069_);
lean_inc(v_natives_3078_);
v___x_3084_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3084_, 0, v_natives_3078_);
lean_ctor_set(v___x_3084_, 1, v___x_3069_);
lean_ctor_set(v___x_3084_, 2, v_values_3079_);
lean_ctor_set(v___x_3084_, 3, v_pending_3080_);
lean_ctor_set(v___x_3084_, 4, v___x_3083_);
lean_ctor_set(v___x_3084_, 5, v_externs_3081_);
lean_inc_ref_n(v_st_3071_, 2);
v___x_3085_ = lp_honk_x2dproof_Honk_Verify_linkTo(v___x_3082_, v___x_3084_, v_st_3071_, v_snd_3077_);
lean_dec_ref_known(v___x_3084_, 6);
lean_dec(v___x_3082_);
v___x_3086_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_storesBy_3070_, v_snd_3077_);
v___x_3087_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v___x_3086_, v_st_3071_, v_snd_3077_);
v___x_3088_ = l_List_appendTR___redArg(v___x_3085_, v___x_3087_);
v___x_3089_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3073_, v___x_3088_);
v___x_3090_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2_spec__2(v_fnsOf_3066_, v_facts_3067_, v_srcsOf_3068_, v___x_3069_, v_st_3071_, v_storesBy_3070_, v_tail_3076_, v___x_3089_);
return v___x_3090_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2___boxed(lean_object* v_fnsOf_3091_, lean_object* v_facts_3092_, lean_object* v_srcsOf_3093_, lean_object* v___x_3094_, lean_object* v_storesBy_3095_, lean_object* v_st_3096_, lean_object* v_a_3097_, lean_object* v_a_3098_){
_start:
{
lean_object* v_res_3099_; 
v_res_3099_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fnsOf_3091_, v_facts_3092_, v_srcsOf_3093_, v___x_3094_, v_storesBy_3095_, v_st_3096_, v_a_3097_, v_a_3098_);
lean_dec(v_a_3097_);
lean_dec_ref(v_storesBy_3095_);
lean_dec_ref(v_srcsOf_3093_);
lean_dec_ref(v_facts_3092_);
lean_dec_ref(v_fnsOf_3091_);
return v_res_3099_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(lean_object* v_i_3100_, lean_object* v_x_3101_){
_start:
{
if (lean_obj_tag(v_x_3101_) == 0)
{
uint8_t v___x_3102_; 
v___x_3102_ = 0;
return v___x_3102_;
}
else
{
lean_object* v_head_3103_; lean_object* v_tail_3104_; lean_object* v_fst_3105_; uint8_t v___x_3106_; 
v_head_3103_ = lean_ctor_get(v_x_3101_, 0);
v_tail_3104_ = lean_ctor_get(v_x_3101_, 1);
v_fst_3105_ = lean_ctor_get(v_head_3103_, 0);
v___x_3106_ = lean_string_dec_eq(v_fst_3105_, v_i_3100_);
if (v___x_3106_ == 0)
{
v_x_3101_ = v_tail_3104_;
goto _start;
}
else
{
return v___x_3106_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3___boxed(lean_object* v_i_3108_, lean_object* v_x_3109_){
_start:
{
uint8_t v_res_3110_; lean_object* v_r_3111_; 
v_res_3110_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(v_i_3108_, v_x_3109_);
lean_dec(v_x_3109_);
lean_dec_ref(v_i_3108_);
v_r_3111_ = lean_box(v_res_3110_);
return v_r_3111_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(lean_object* v_val_3114_, lean_object* v_st_3115_, lean_object* v_a_3116_, lean_object* v_a_3117_){
_start:
{
if (lean_obj_tag(v_a_3116_) == 0)
{
lean_object* v___x_3118_; 
lean_dec_ref(v_st_3115_);
v___x_3118_ = lean_array_to_list(v_a_3117_);
return v___x_3118_;
}
else
{
lean_object* v_head_3119_; lean_object* v_tail_3120_; uint8_t v___x_3121_; 
v_head_3119_ = lean_ctor_get(v_a_3116_, 0);
v_tail_3120_ = lean_ctor_get(v_a_3116_, 1);
v___x_3121_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(v_head_3119_, v_val_3114_);
if (v___x_3121_ == 0)
{
lean_object* v_pos_3122_; lean_object* v___x_3123_; lean_object* v___x_3124_; lean_object* v___x_3125_; lean_object* v___x_3126_; lean_object* v___x_3127_; lean_object* v___x_3128_; 
v_pos_3122_ = lean_ctor_get(v_st_3115_, 2);
v___x_3123_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__0));
lean_inc_ref(v_pos_3122_);
v___x_3124_ = lean_string_append(v_pos_3122_, v___x_3123_);
v___x_3125_ = lean_string_append(v___x_3124_, v_head_3119_);
v___x_3126_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__1));
v___x_3127_ = lean_string_append(v___x_3125_, v___x_3126_);
v___x_3128_ = lean_array_push(v_a_3117_, v___x_3127_);
v_a_3116_ = v_tail_3120_;
v_a_3117_ = v___x_3128_;
goto _start;
}
else
{
v_a_3116_ = v_tail_3120_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___boxed(lean_object* v_val_3131_, lean_object* v_st_3132_, lean_object* v_a_3133_, lean_object* v_a_3134_){
_start:
{
lean_object* v_res_3135_; 
v_res_3135_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_3131_, v_st_3132_, v_a_3133_, v_a_3134_);
lean_dec(v_a_3133_);
lean_dec(v_val_3131_);
return v_res_3135_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(lean_object* v_st_3136_, lean_object* v_a_3137_, lean_object* v_a_3138_){
_start:
{
if (lean_obj_tag(v_a_3137_) == 0)
{
lean_object* v___x_3139_; 
v___x_3139_ = l_List_reverse___redArg(v_a_3138_);
return v___x_3139_;
}
else
{
lean_object* v_head_3140_; lean_object* v_tail_3141_; lean_object* v___x_3143_; uint8_t v_isShared_3144_; uint8_t v_isSharedCheck_3151_; 
v_head_3140_ = lean_ctor_get(v_a_3137_, 0);
v_tail_3141_ = lean_ctor_get(v_a_3137_, 1);
v_isSharedCheck_3151_ = !lean_is_exclusive(v_a_3137_);
if (v_isSharedCheck_3151_ == 0)
{
v___x_3143_ = v_a_3137_;
v_isShared_3144_ = v_isSharedCheck_3151_;
goto v_resetjp_3142_;
}
else
{
lean_inc(v_tail_3141_);
lean_inc(v_head_3140_);
lean_dec(v_a_3137_);
v___x_3143_ = lean_box(0);
v_isShared_3144_ = v_isSharedCheck_3151_;
goto v_resetjp_3142_;
}
v_resetjp_3142_:
{
lean_object* v_caller_3145_; lean_object* v___x_3146_; lean_object* v___x_3148_; 
v_caller_3145_ = lean_ctor_get(v_st_3136_, 0);
lean_inc_ref(v_caller_3145_);
v___x_3146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3146_, 0, v_caller_3145_);
lean_ctor_set(v___x_3146_, 1, v_head_3140_);
if (v_isShared_3144_ == 0)
{
lean_ctor_set(v___x_3143_, 1, v_a_3138_);
lean_ctor_set(v___x_3143_, 0, v___x_3146_);
v___x_3148_ = v___x_3143_;
goto v_reusejp_3147_;
}
else
{
lean_object* v_reuseFailAlloc_3150_; 
v_reuseFailAlloc_3150_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3150_, 0, v___x_3146_);
lean_ctor_set(v_reuseFailAlloc_3150_, 1, v_a_3138_);
v___x_3148_ = v_reuseFailAlloc_3150_;
goto v_reusejp_3147_;
}
v_reusejp_3147_:
{
v_a_3137_ = v_tail_3141_;
v_a_3138_ = v___x_3148_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0___boxed(lean_object* v_st_3152_, lean_object* v_a_3153_, lean_object* v_a_3154_){
_start:
{
lean_object* v_res_3155_; 
v_res_3155_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_st_3152_, v_a_3153_, v_a_3154_);
lean_dec_ref(v_st_3152_);
return v_res_3155_;
}
}
static lean_object* _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__2(void){
_start:
{
lean_object* v___x_3158_; lean_object* v___x_3159_; 
v___x_3158_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__1));
v___x_3159_ = lean_string_utf8_byte_size(v___x_3158_);
return v___x_3159_;
}
}
static lean_object* _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__4(void){
_start:
{
lean_object* v___x_3161_; lean_object* v___x_3162_; 
v___x_3161_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__3));
v___x_3162_ = lean_string_utf8_byte_size(v___x_3161_);
return v___x_3162_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6(lean_object* v_clos_3163_, lean_object* v_holders_3164_, lean_object* v_fnsOf_3165_, lean_object* v_facts_3166_, lean_object* v_srcsOf_3167_, lean_object* v___x_3168_, lean_object* v_storesBy_3169_, lean_object* v_implsOf_3170_, lean_object* v_a_3171_, lean_object* v_a_3172_){
_start:
{
if (lean_obj_tag(v_a_3171_) == 0)
{
lean_object* v___x_3173_; 
lean_dec(v___x_3168_);
lean_dec(v_clos_3163_);
v___x_3173_ = lean_array_to_list(v_a_3172_);
return v___x_3173_;
}
else
{
lean_object* v_head_3174_; lean_object* v_tail_3175_; lean_object* v___y_3177_; lean_object* v___y_3178_; lean_object* v___y_3189_; lean_object* v_callee_3191_; lean_object* v_srcs_3192_; lean_object* v_lent_3193_; lean_object* v_clos_3194_; lean_object* v___y_3196_; lean_object* v___x_3231_; lean_object* v___x_3232_; lean_object* v___x_3233_; uint8_t v___x_3234_; 
v_head_3174_ = lean_ctor_get(v_a_3171_, 0);
lean_inc(v_head_3174_);
v_tail_3175_ = lean_ctor_get(v_a_3171_, 1);
lean_inc(v_tail_3175_);
lean_dec_ref_known(v_a_3171_, 2);
v_callee_3191_ = lean_ctor_get(v_head_3174_, 1);
v_srcs_3192_ = lean_ctor_get(v_head_3174_, 4);
v_lent_3193_ = lean_ctor_get(v_head_3174_, 5);
v_clos_3194_ = lean_ctor_get(v_head_3174_, 11);
v___x_3231_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__3));
v___x_3232_ = lean_string_utf8_byte_size(v_callee_3191_);
v___x_3233_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__4, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__4_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__4);
v___x_3234_ = lean_nat_dec_le(v___x_3233_, v___x_3232_);
if (v___x_3234_ == 0)
{
goto v___jp_3213_;
}
else
{
lean_object* v___x_3235_; uint8_t v___x_3236_; 
v___x_3235_ = lean_unsigned_to_nat(0u);
v___x_3236_ = lean_string_memcmp(v_callee_3191_, v___x_3231_, v___x_3235_, v___x_3235_, v___x_3233_);
if (v___x_3236_ == 0)
{
goto v___jp_3213_;
}
else
{
lean_object* v___x_3237_; 
v___x_3237_ = lean_box(0);
v___y_3196_ = v___x_3237_;
goto v___jp_3195_;
}
}
v___jp_3176_:
{
lean_object* v___x_3179_; lean_object* v___x_3180_; lean_object* v___x_3181_; lean_object* v___x_3182_; lean_object* v___x_3183_; lean_object* v___x_3184_; lean_object* v___x_3185_; lean_object* v___x_3186_; 
lean_inc_n(v_head_3174_, 2);
v___x_3179_ = lp_honk_x2dproof_Honk_Verify_locksMatch(v_head_3174_);
v___x_3180_ = l_List_appendTR___redArg(v___y_3177_, v___x_3179_);
lean_inc(v_clos_3163_);
v___x_3181_ = lp_honk_x2dproof_Honk_Verify_cloStoresMatch(v_clos_3163_, v_head_3174_);
v___x_3182_ = l_List_appendTR___redArg(v___x_3180_, v___x_3181_);
v___x_3183_ = l_List_appendTR___redArg(v___x_3182_, v___y_3178_);
v___x_3184_ = lean_box(0);
v___x_3185_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_head_3174_, v___x_3183_, v___x_3184_);
lean_dec(v_head_3174_);
v___x_3186_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3172_, v___x_3185_);
v_a_3171_ = v_tail_3175_;
v_a_3172_ = v___x_3186_;
goto _start;
}
v___jp_3188_:
{
lean_object* v___x_3190_; 
v___x_3190_ = lean_box(0);
v___y_3177_ = v___y_3189_;
v___y_3178_ = v___x_3190_;
goto v___jp_3176_;
}
v___jp_3195_:
{
lean_object* v___x_3197_; uint8_t v___x_3198_; 
v___x_3197_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__0));
v___x_3198_ = lean_string_dec_eq(v_callee_3191_, v___x_3197_);
if (v___x_3198_ == 0)
{
v___y_3189_ = v___y_3196_;
goto v___jp_3188_;
}
else
{
uint8_t v___x_3199_; 
v___x_3199_ = l_List_isEmpty___redArg(v_clos_3194_);
if (v___x_3199_ == 0)
{
v___y_3189_ = v___y_3196_;
goto v___jp_3188_;
}
else
{
lean_object* v___x_3200_; 
lean_inc(v_head_3174_);
v___x_3200_ = lp_honk_x2dproof_Honk_Verify_dynStores(v_holders_3164_, v_head_3174_);
v___y_3177_ = v___y_3196_;
v___y_3178_ = v___x_3200_;
goto v___jp_3176_;
}
}
}
v___jp_3201_:
{
lean_object* v_natives_3202_; lean_object* v_values_3203_; lean_object* v_pending_3204_; lean_object* v_externs_3205_; lean_object* v___x_3206_; lean_object* v___x_3207_; lean_object* v___x_3208_; lean_object* v___x_3209_; lean_object* v___x_3210_; lean_object* v___x_3211_; lean_object* v___x_3212_; 
v_natives_3202_ = lean_ctor_get(v_facts_3166_, 0);
v_values_3203_ = lean_ctor_get(v_facts_3166_, 2);
v_pending_3204_ = lean_ctor_get(v_facts_3166_, 3);
v_externs_3205_ = lean_ctor_get(v_facts_3166_, 5);
v___x_3206_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_fnsOf_3165_, v_callee_3191_);
v___x_3207_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_srcsOf_3167_, v_callee_3191_);
lean_inc(v_externs_3205_);
lean_inc(v_pending_3204_);
lean_inc(v_values_3203_);
lean_inc(v___x_3168_);
lean_inc(v_natives_3202_);
v___x_3208_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3208_, 0, v_natives_3202_);
lean_ctor_set(v___x_3208_, 1, v___x_3168_);
lean_ctor_set(v___x_3208_, 2, v_values_3203_);
lean_ctor_set(v___x_3208_, 3, v_pending_3204_);
lean_ctor_set(v___x_3208_, 4, v___x_3207_);
lean_ctor_set(v___x_3208_, 5, v_externs_3205_);
lean_inc_n(v_head_3174_, 2);
v___x_3209_ = lp_honk_x2dproof_Honk_Verify_linkTo(v___x_3206_, v___x_3208_, v_head_3174_, v_callee_3191_);
lean_dec_ref_known(v___x_3208_, 6);
lean_dec(v___x_3206_);
v___x_3210_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_storesBy_3169_, v_callee_3191_);
v___x_3211_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v___x_3210_, v_head_3174_, v_callee_3191_);
v___x_3212_ = l_List_appendTR___redArg(v___x_3209_, v___x_3211_);
v___y_3196_ = v___x_3212_;
goto v___jp_3195_;
}
v___jp_3213_:
{
lean_object* v___x_3214_; uint8_t v___x_3215_; 
v___x_3214_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__0));
v___x_3215_ = lean_string_dec_eq(v_callee_3191_, v___x_3214_);
if (v___x_3215_ == 0)
{
lean_object* v___x_3216_; lean_object* v___x_3217_; lean_object* v___x_3218_; uint8_t v___x_3219_; 
v___x_3216_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__1));
v___x_3217_ = lean_string_utf8_byte_size(v_callee_3191_);
v___x_3218_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__2, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__2_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__2);
v___x_3219_ = lean_nat_dec_le(v___x_3218_, v___x_3217_);
if (v___x_3219_ == 0)
{
goto v___jp_3201_;
}
else
{
lean_object* v___x_3220_; uint8_t v___x_3221_; 
v___x_3220_ = lean_unsigned_to_nat(0u);
v___x_3221_ = lean_string_memcmp(v_callee_3191_, v___x_3216_, v___x_3220_, v___x_3220_, v___x_3218_);
if (v___x_3221_ == 0)
{
goto v___jp_3201_;
}
else
{
lean_object* v___x_3222_; lean_object* v___x_3223_; lean_object* v___x_3224_; lean_object* v___x_3225_; lean_object* v___x_3226_; 
v___x_3222_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_implsOf_3170_, v_callee_3191_);
v___x_3223_ = lean_box(0);
v___x_3224_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v_callee_3191_, v___x_3222_, v___x_3223_);
v___x_3225_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_head_3174_);
lean_inc(v___x_3168_);
v___x_3226_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fnsOf_3165_, v_facts_3166_, v_srcsOf_3167_, v___x_3168_, v_storesBy_3169_, v_head_3174_, v___x_3224_, v___x_3225_);
lean_dec(v___x_3224_);
v___y_3196_ = v___x_3226_;
goto v___jp_3195_;
}
}
}
else
{
if (lean_obj_tag(v_srcs_3192_) == 0)
{
lean_object* v___x_3227_; 
v___x_3227_ = lean_box(0);
v___y_3196_ = v___x_3227_;
goto v___jp_3195_;
}
else
{
lean_object* v_val_3228_; lean_object* v___x_3229_; lean_object* v___x_3230_; 
v_val_3228_ = lean_ctor_get(v_srcs_3192_, 0);
v___x_3229_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_head_3174_);
v___x_3230_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_3228_, v_head_3174_, v_lent_3193_, v___x_3229_);
v___y_3196_ = v___x_3230_;
goto v___jp_3195_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___boxed(lean_object* v_clos_3238_, lean_object* v_holders_3239_, lean_object* v_fnsOf_3240_, lean_object* v_facts_3241_, lean_object* v_srcsOf_3242_, lean_object* v___x_3243_, lean_object* v_storesBy_3244_, lean_object* v_implsOf_3245_, lean_object* v_a_3246_, lean_object* v_a_3247_){
_start:
{
lean_object* v_res_3248_; 
v_res_3248_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6(v_clos_3238_, v_holders_3239_, v_fnsOf_3240_, v_facts_3241_, v_srcsOf_3242_, v___x_3243_, v_storesBy_3244_, v_implsOf_3245_, v_a_3246_, v_a_3247_);
lean_dec_ref(v_implsOf_3245_);
lean_dec_ref(v_storesBy_3244_);
lean_dec_ref(v_srcsOf_3242_);
lean_dec_ref(v_facts_3241_);
lean_dec_ref(v_fnsOf_3240_);
lean_dec(v_holders_3239_);
return v_res_3248_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(lean_object* v_fnsOf_3249_, lean_object* v_facts_3250_, lean_object* v_srcsOf_3251_, lean_object* v___x_3252_, lean_object* v_storesBy_3253_, lean_object* v_clos_3254_, lean_object* v_holders_3255_, lean_object* v_implsOf_3256_, lean_object* v_a_3257_, lean_object* v_a_3258_){
_start:
{
if (lean_obj_tag(v_a_3257_) == 0)
{
lean_object* v___x_3259_; 
lean_dec(v_clos_3254_);
lean_dec(v___x_3252_);
v___x_3259_ = lean_array_to_list(v_a_3258_);
return v___x_3259_;
}
else
{
lean_object* v_head_3260_; lean_object* v_tail_3261_; lean_object* v___y_3263_; lean_object* v___y_3264_; lean_object* v___y_3275_; lean_object* v_callee_3277_; lean_object* v_srcs_3278_; lean_object* v_lent_3279_; lean_object* v_clos_3280_; lean_object* v___y_3282_; lean_object* v___x_3317_; lean_object* v___x_3318_; lean_object* v___x_3319_; uint8_t v___x_3320_; 
v_head_3260_ = lean_ctor_get(v_a_3257_, 0);
lean_inc(v_head_3260_);
v_tail_3261_ = lean_ctor_get(v_a_3257_, 1);
lean_inc(v_tail_3261_);
lean_dec_ref_known(v_a_3257_, 2);
v_callee_3277_ = lean_ctor_get(v_head_3260_, 1);
v_srcs_3278_ = lean_ctor_get(v_head_3260_, 4);
v_lent_3279_ = lean_ctor_get(v_head_3260_, 5);
v_clos_3280_ = lean_ctor_get(v_head_3260_, 11);
v___x_3317_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__3));
v___x_3318_ = lean_string_utf8_byte_size(v_callee_3277_);
v___x_3319_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__4, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__4_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__4);
v___x_3320_ = lean_nat_dec_le(v___x_3319_, v___x_3318_);
if (v___x_3320_ == 0)
{
goto v___jp_3299_;
}
else
{
lean_object* v___x_3321_; uint8_t v___x_3322_; 
v___x_3321_ = lean_unsigned_to_nat(0u);
v___x_3322_ = lean_string_memcmp(v_callee_3277_, v___x_3317_, v___x_3321_, v___x_3321_, v___x_3319_);
if (v___x_3322_ == 0)
{
goto v___jp_3299_;
}
else
{
lean_object* v___x_3323_; 
v___x_3323_ = lean_box(0);
v___y_3282_ = v___x_3323_;
goto v___jp_3281_;
}
}
v___jp_3262_:
{
lean_object* v___x_3265_; lean_object* v___x_3266_; lean_object* v___x_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; lean_object* v___x_3270_; lean_object* v___x_3271_; lean_object* v___x_3272_; lean_object* v___x_3273_; 
lean_inc_n(v_head_3260_, 2);
v___x_3265_ = lp_honk_x2dproof_Honk_Verify_locksMatch(v_head_3260_);
v___x_3266_ = l_List_appendTR___redArg(v___y_3263_, v___x_3265_);
lean_inc(v_clos_3254_);
v___x_3267_ = lp_honk_x2dproof_Honk_Verify_cloStoresMatch(v_clos_3254_, v_head_3260_);
v___x_3268_ = l_List_appendTR___redArg(v___x_3266_, v___x_3267_);
v___x_3269_ = l_List_appendTR___redArg(v___x_3268_, v___y_3264_);
v___x_3270_ = lean_box(0);
v___x_3271_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_head_3260_, v___x_3269_, v___x_3270_);
lean_dec(v_head_3260_);
v___x_3272_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3258_, v___x_3271_);
v___x_3273_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6(v_clos_3254_, v_holders_3255_, v_fnsOf_3249_, v_facts_3250_, v_srcsOf_3251_, v___x_3252_, v_storesBy_3253_, v_implsOf_3256_, v_tail_3261_, v___x_3272_);
return v___x_3273_;
}
v___jp_3274_:
{
lean_object* v___x_3276_; 
v___x_3276_ = lean_box(0);
v___y_3263_ = v___y_3275_;
v___y_3264_ = v___x_3276_;
goto v___jp_3262_;
}
v___jp_3281_:
{
lean_object* v___x_3283_; uint8_t v___x_3284_; 
v___x_3283_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__0));
v___x_3284_ = lean_string_dec_eq(v_callee_3277_, v___x_3283_);
if (v___x_3284_ == 0)
{
v___y_3275_ = v___y_3282_;
goto v___jp_3274_;
}
else
{
uint8_t v___x_3285_; 
v___x_3285_ = l_List_isEmpty___redArg(v_clos_3280_);
if (v___x_3285_ == 0)
{
v___y_3275_ = v___y_3282_;
goto v___jp_3274_;
}
else
{
lean_object* v___x_3286_; 
lean_inc(v_head_3260_);
v___x_3286_ = lp_honk_x2dproof_Honk_Verify_dynStores(v_holders_3255_, v_head_3260_);
v___y_3263_ = v___y_3282_;
v___y_3264_ = v___x_3286_;
goto v___jp_3262_;
}
}
}
v___jp_3287_:
{
lean_object* v_natives_3288_; lean_object* v_values_3289_; lean_object* v_pending_3290_; lean_object* v_externs_3291_; lean_object* v___x_3292_; lean_object* v___x_3293_; lean_object* v___x_3294_; lean_object* v___x_3295_; lean_object* v___x_3296_; lean_object* v___x_3297_; lean_object* v___x_3298_; 
v_natives_3288_ = lean_ctor_get(v_facts_3250_, 0);
v_values_3289_ = lean_ctor_get(v_facts_3250_, 2);
v_pending_3290_ = lean_ctor_get(v_facts_3250_, 3);
v_externs_3291_ = lean_ctor_get(v_facts_3250_, 5);
v___x_3292_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_fnsOf_3249_, v_callee_3277_);
v___x_3293_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_srcsOf_3251_, v_callee_3277_);
lean_inc(v_externs_3291_);
lean_inc(v_pending_3290_);
lean_inc(v_values_3289_);
lean_inc(v___x_3252_);
lean_inc(v_natives_3288_);
v___x_3294_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3294_, 0, v_natives_3288_);
lean_ctor_set(v___x_3294_, 1, v___x_3252_);
lean_ctor_set(v___x_3294_, 2, v_values_3289_);
lean_ctor_set(v___x_3294_, 3, v_pending_3290_);
lean_ctor_set(v___x_3294_, 4, v___x_3293_);
lean_ctor_set(v___x_3294_, 5, v_externs_3291_);
lean_inc_n(v_head_3260_, 2);
v___x_3295_ = lp_honk_x2dproof_Honk_Verify_linkTo(v___x_3292_, v___x_3294_, v_head_3260_, v_callee_3277_);
lean_dec_ref_known(v___x_3294_, 6);
lean_dec(v___x_3292_);
v___x_3296_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_storesBy_3253_, v_callee_3277_);
v___x_3297_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v___x_3296_, v_head_3260_, v_callee_3277_);
v___x_3298_ = l_List_appendTR___redArg(v___x_3295_, v___x_3297_);
v___y_3282_ = v___x_3298_;
goto v___jp_3281_;
}
v___jp_3299_:
{
lean_object* v___x_3300_; uint8_t v___x_3301_; 
v___x_3300_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__0));
v___x_3301_ = lean_string_dec_eq(v_callee_3277_, v___x_3300_);
if (v___x_3301_ == 0)
{
lean_object* v___x_3302_; lean_object* v___x_3303_; lean_object* v___x_3304_; uint8_t v___x_3305_; 
v___x_3302_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__1));
v___x_3303_ = lean_string_utf8_byte_size(v_callee_3277_);
v___x_3304_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__2, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__2_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__2);
v___x_3305_ = lean_nat_dec_le(v___x_3304_, v___x_3303_);
if (v___x_3305_ == 0)
{
goto v___jp_3287_;
}
else
{
lean_object* v___x_3306_; uint8_t v___x_3307_; 
v___x_3306_ = lean_unsigned_to_nat(0u);
v___x_3307_ = lean_string_memcmp(v_callee_3277_, v___x_3302_, v___x_3306_, v___x_3306_, v___x_3304_);
if (v___x_3307_ == 0)
{
goto v___jp_3287_;
}
else
{
lean_object* v___x_3308_; lean_object* v___x_3309_; lean_object* v___x_3310_; lean_object* v___x_3311_; lean_object* v___x_3312_; 
v___x_3308_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_implsOf_3256_, v_callee_3277_);
v___x_3309_ = lean_box(0);
v___x_3310_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v_callee_3277_, v___x_3308_, v___x_3309_);
v___x_3311_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_head_3260_);
lean_inc(v___x_3252_);
v___x_3312_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fnsOf_3249_, v_facts_3250_, v_srcsOf_3251_, v___x_3252_, v_storesBy_3253_, v_head_3260_, v___x_3310_, v___x_3311_);
lean_dec(v___x_3310_);
v___y_3282_ = v___x_3312_;
goto v___jp_3281_;
}
}
}
else
{
if (lean_obj_tag(v_srcs_3278_) == 0)
{
lean_object* v___x_3313_; 
v___x_3313_ = lean_box(0);
v___y_3282_ = v___x_3313_;
goto v___jp_3281_;
}
else
{
lean_object* v_val_3314_; lean_object* v___x_3315_; lean_object* v___x_3316_; 
v_val_3314_ = lean_ctor_get(v_srcs_3278_, 0);
v___x_3315_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_head_3260_);
v___x_3316_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_3314_, v_head_3260_, v_lent_3279_, v___x_3315_);
v___y_3282_ = v___x_3316_;
goto v___jp_3281_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___boxed(lean_object* v_fnsOf_3324_, lean_object* v_facts_3325_, lean_object* v_srcsOf_3326_, lean_object* v___x_3327_, lean_object* v_storesBy_3328_, lean_object* v_clos_3329_, lean_object* v_holders_3330_, lean_object* v_implsOf_3331_, lean_object* v_a_3332_, lean_object* v_a_3333_){
_start:
{
lean_object* v_res_3334_; 
v_res_3334_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(v_fnsOf_3324_, v_facts_3325_, v_srcsOf_3326_, v___x_3327_, v_storesBy_3328_, v_clos_3329_, v_holders_3330_, v_implsOf_3331_, v_a_3332_, v_a_3333_);
lean_dec_ref(v_implsOf_3331_);
lean_dec(v_holders_3330_);
lean_dec_ref(v_storesBy_3328_);
lean_dec_ref(v_srcsOf_3326_);
lean_dec_ref(v_facts_3325_);
lean_dec_ref(v_fnsOf_3324_);
return v_res_3334_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks(lean_object* v_ls_3341_, lean_object* v_fns_3342_, lean_object* v_facts_3343_){
_start:
{
lean_object* v_impls_3344_; lean_object* v_srcs_3345_; lean_object* v___f_3346_; lean_object* v___f_3347_; lean_object* v___f_3348_; lean_object* v___f_3349_; lean_object* v_stores_3350_; lean_object* v_clos_3351_; lean_object* v_holders_3352_; lean_object* v_fnsOf_3353_; lean_object* v_srcsOf_3354_; lean_object* v_storesBy_3355_; lean_object* v_implsOf_3356_; lean_object* v___x_3357_; lean_object* v___x_3358_; lean_object* v___x_3359_; 
v_impls_3344_ = lean_ctor_get(v_facts_3343_, 1);
lean_inc_n(v_impls_3344_, 2);
v_srcs_3345_ = lean_ctor_get(v_facts_3343_, 4);
v___f_3346_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkLinks___closed__0));
v___f_3347_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkLinks___closed__1));
v___f_3348_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkLinks___closed__2));
v___f_3349_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkLinks___closed__3));
v_stores_3350_ = lp_honk_x2dproof_Honk_Verify_storesOf(v_ls_3341_);
v_clos_3351_ = lp_honk_x2dproof_Honk_Verify_cloStoresOf(v_ls_3341_);
v_holders_3352_ = lp_honk_x2dproof_Honk_Verify_holdersOf(v_ls_3341_);
v_fnsOf_3353_ = lp_honk_x2dproof_Honk_Verify_parts___redArg(v___f_3346_, v_fns_3342_);
lean_inc(v_srcs_3345_);
v_srcsOf_3354_ = lp_honk_x2dproof_Honk_Verify_parts___redArg(v___f_3347_, v_srcs_3345_);
v_storesBy_3355_ = lp_honk_x2dproof_Honk_Verify_parts___redArg(v___f_3348_, v_stores_3350_);
v_implsOf_3356_ = lp_honk_x2dproof_Honk_Verify_parts___redArg(v___f_3349_, v_impls_3344_);
v___x_3357_ = lp_honk_x2dproof_Honk_Verify_sitesOf(v_ls_3341_);
v___x_3358_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkLinks___closed__4));
v___x_3359_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(v_fnsOf_3353_, v_facts_3343_, v_srcsOf_3354_, v_impls_3344_, v_storesBy_3355_, v_clos_3351_, v_holders_3352_, v_implsOf_3356_, v___x_3357_, v___x_3358_);
lean_dec_ref(v_implsOf_3356_);
lean_dec(v_holders_3352_);
lean_dec_ref(v_storesBy_3355_);
lean_dec_ref(v_srcsOf_3354_);
lean_dec_ref(v_facts_3343_);
lean_dec_ref(v_fnsOf_3353_);
return v___x_3359_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___boxed(lean_object* v_ls_3360_, lean_object* v_fns_3361_, lean_object* v_facts_3362_){
_start:
{
lean_object* v_res_3363_; 
v_res_3363_ = lp_honk_x2dproof_Honk_Verify_checkLinks(v_ls_3360_, v_fns_3361_, v_facts_3362_);
lean_dec(v_ls_3360_);
return v_res_3363_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_CloSt_err(lean_object* v_st_3365_, lean_object* v_l_3366_, lean_object* v_e_3367_){
_start:
{
lean_object* v_header_3368_; lean_object* v_lits_3369_; lean_object* v_stack_3370_; lean_object* v_next_3371_; lean_object* v_alias_3372_; lean_object* v_owed_3373_; lean_object* v_errs_3374_; lean_object* v___x_3376_; uint8_t v_isShared_3377_; uint8_t v_isSharedCheck_3387_; 
v_header_3368_ = lean_ctor_get(v_st_3365_, 0);
v_lits_3369_ = lean_ctor_get(v_st_3365_, 1);
v_stack_3370_ = lean_ctor_get(v_st_3365_, 2);
v_next_3371_ = lean_ctor_get(v_st_3365_, 3);
v_alias_3372_ = lean_ctor_get(v_st_3365_, 4);
v_owed_3373_ = lean_ctor_get(v_st_3365_, 5);
v_errs_3374_ = lean_ctor_get(v_st_3365_, 6);
v_isSharedCheck_3387_ = !lean_is_exclusive(v_st_3365_);
if (v_isSharedCheck_3387_ == 0)
{
v___x_3376_ = v_st_3365_;
v_isShared_3377_ = v_isSharedCheck_3387_;
goto v_resetjp_3375_;
}
else
{
lean_inc(v_errs_3374_);
lean_inc(v_owed_3373_);
lean_inc(v_alias_3372_);
lean_inc(v_next_3371_);
lean_inc(v_stack_3370_);
lean_inc(v_lits_3369_);
lean_inc(v_header_3368_);
lean_dec(v_st_3365_);
v___x_3376_ = lean_box(0);
v_isShared_3377_ = v_isSharedCheck_3387_;
goto v_resetjp_3375_;
}
v_resetjp_3375_:
{
lean_object* v___x_3378_; lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; lean_object* v___x_3383_; lean_object* v___x_3385_; 
v___x_3378_ = lp_honk_x2dproof_Honk_Verify_posOf(v_l_3366_);
v___x_3379_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_CloSt_err___closed__0));
v___x_3380_ = lean_string_append(v___x_3378_, v___x_3379_);
v___x_3381_ = lean_string_append(v___x_3380_, v_e_3367_);
lean_inc_ref(v_header_3368_);
v___x_3382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3382_, 0, v_header_3368_);
lean_ctor_set(v___x_3382_, 1, v___x_3381_);
v___x_3383_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3383_, 0, v___x_3382_);
lean_ctor_set(v___x_3383_, 1, v_errs_3374_);
if (v_isShared_3377_ == 0)
{
lean_ctor_set(v___x_3376_, 6, v___x_3383_);
v___x_3385_ = v___x_3376_;
goto v_reusejp_3384_;
}
else
{
lean_object* v_reuseFailAlloc_3386_; 
v_reuseFailAlloc_3386_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3386_, 0, v_header_3368_);
lean_ctor_set(v_reuseFailAlloc_3386_, 1, v_lits_3369_);
lean_ctor_set(v_reuseFailAlloc_3386_, 2, v_stack_3370_);
lean_ctor_set(v_reuseFailAlloc_3386_, 3, v_next_3371_);
lean_ctor_set(v_reuseFailAlloc_3386_, 4, v_alias_3372_);
lean_ctor_set(v_reuseFailAlloc_3386_, 5, v_owed_3373_);
lean_ctor_set(v_reuseFailAlloc_3386_, 6, v___x_3383_);
v___x_3385_ = v_reuseFailAlloc_3386_;
goto v_reusejp_3384_;
}
v_reusejp_3384_:
{
return v___x_3385_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_CloSt_err___boxed(lean_object* v_st_3388_, lean_object* v_l_3389_, lean_object* v_e_3390_){
_start:
{
lean_object* v_res_3391_; 
v_res_3391_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3388_, v_l_3389_, v_e_3390_);
lean_dec_ref(v_e_3390_);
return v_res_3391_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_aliases(lean_object* v_al_3392_, lean_object* v_x_3393_, lean_object* v_x_3394_){
_start:
{
lean_object* v_zero_3395_; uint8_t v_isZero_3396_; 
v_zero_3395_ = lean_unsigned_to_nat(0u);
v_isZero_3396_ = lean_nat_dec_eq(v_x_3393_, v_zero_3395_);
if (v_isZero_3396_ == 1)
{
lean_object* v___x_3397_; lean_object* v___x_3398_; 
lean_dec(v_al_3392_);
v___x_3397_ = lean_box(0);
v___x_3398_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3398_, 0, v_x_3394_);
lean_ctor_set(v___x_3398_, 1, v___x_3397_);
return v___x_3398_;
}
else
{
lean_object* v_one_3399_; lean_object* v_n_3400_; lean_object* v___x_3401_; lean_object* v___x_3402_; lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; 
v_one_3399_ = lean_unsigned_to_nat(1u);
v_n_3400_ = lean_nat_sub(v_x_3393_, v_one_3399_);
v___x_3401_ = lean_box(0);
lean_inc(v_al_3392_);
v___x_3402_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v_x_3394_, v_al_3392_, v___x_3401_);
v___x_3403_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v___x_3404_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0(v_al_3392_, v_n_3400_, v___x_3402_, v___x_3403_);
lean_dec(v_n_3400_);
v___x_3405_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3405_, 0, v_x_3394_);
lean_ctor_set(v___x_3405_, 1, v___x_3404_);
return v___x_3405_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0(lean_object* v_al_3406_, lean_object* v_n_3407_, lean_object* v_a_3408_, lean_object* v_a_3409_){
_start:
{
if (lean_obj_tag(v_a_3408_) == 0)
{
lean_object* v___x_3410_; 
lean_dec(v_al_3406_);
v___x_3410_ = lean_array_to_list(v_a_3409_);
return v___x_3410_;
}
else
{
lean_object* v_head_3411_; lean_object* v_tail_3412_; lean_object* v_snd_3413_; lean_object* v___x_3414_; lean_object* v___x_3415_; 
v_head_3411_ = lean_ctor_get(v_a_3408_, 0);
lean_inc(v_head_3411_);
v_tail_3412_ = lean_ctor_get(v_a_3408_, 1);
lean_inc(v_tail_3412_);
lean_dec_ref_known(v_a_3408_, 2);
v_snd_3413_ = lean_ctor_get(v_head_3411_, 1);
lean_inc(v_snd_3413_);
lean_dec(v_head_3411_);
lean_inc(v_al_3406_);
v___x_3414_ = lp_honk_x2dproof_Honk_Verify_aliases(v_al_3406_, v_n_3407_, v_snd_3413_);
v___x_3415_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3409_, v___x_3414_);
v_a_3408_ = v_tail_3412_;
v_a_3409_ = v___x_3415_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0___boxed(lean_object* v_al_3417_, lean_object* v_n_3418_, lean_object* v_a_3419_, lean_object* v_a_3420_){
_start:
{
lean_object* v_res_3421_; 
v_res_3421_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0(v_al_3417_, v_n_3418_, v_a_3419_, v_a_3420_);
lean_dec(v_n_3418_);
return v_res_3421_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_aliases___boxed(lean_object* v_al_3422_, lean_object* v_x_3423_, lean_object* v_x_3424_){
_start:
{
lean_object* v_res_3425_; 
v_res_3425_ = lp_honk_x2dproof_Honk_Verify_aliases(v_al_3422_, v_x_3423_, v_x_3424_);
lean_dec(v_x_3423_);
return v_res_3425_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_changedSyms(lean_object* v_x_3428_){
_start:
{
lean_object* v_s_3430_; 
if (lean_obj_tag(v_x_3428_) == 1)
{
lean_object* v_head_3433_; lean_object* v_tail_3434_; lean_object* v___x_3435_; uint8_t v___x_3436_; 
v_head_3433_ = lean_ctor_get(v_x_3428_, 0);
lean_inc(v_head_3433_);
v_tail_3434_ = lean_ctor_get(v_x_3428_, 1);
lean_inc(v_tail_3434_);
lean_dec_ref_known(v_x_3428_, 2);
v___x_3435_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__19));
v___x_3436_ = lean_string_dec_eq(v_head_3433_, v___x_3435_);
if (v___x_3436_ == 0)
{
lean_object* v___x_3437_; uint8_t v___x_3438_; 
v___x_3437_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_changedSyms___closed__0));
v___x_3438_ = lean_string_dec_eq(v_head_3433_, v___x_3437_);
if (v___x_3438_ == 0)
{
lean_object* v___x_3439_; uint8_t v___x_3440_; 
v___x_3439_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__3));
v___x_3440_ = lean_string_dec_eq(v_head_3433_, v___x_3439_);
if (v___x_3440_ == 0)
{
lean_object* v___x_3441_; uint8_t v___x_3442_; 
v___x_3441_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_changedSyms___closed__1));
v___x_3442_ = lean_string_dec_eq(v_head_3433_, v___x_3441_);
if (v___x_3442_ == 0)
{
lean_object* v___x_3443_; uint8_t v___x_3444_; 
v___x_3443_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__2));
v___x_3444_ = lean_string_dec_eq(v_head_3433_, v___x_3443_);
if (v___x_3444_ == 0)
{
lean_object* v___x_3445_; uint8_t v___x_3446_; 
v___x_3445_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__17));
v___x_3446_ = lean_string_dec_eq(v_head_3433_, v___x_3445_);
lean_dec(v_head_3433_);
if (v___x_3446_ == 0)
{
lean_object* v___x_3447_; 
lean_dec(v_tail_3434_);
v___x_3447_ = lean_box(0);
return v___x_3447_;
}
else
{
if (lean_obj_tag(v_tail_3434_) == 1)
{
lean_object* v_tail_3448_; 
v_tail_3448_ = lean_ctor_get(v_tail_3434_, 1);
lean_inc(v_tail_3448_);
lean_dec_ref_known(v_tail_3434_, 2);
return v_tail_3448_;
}
else
{
lean_object* v___x_3449_; 
lean_dec(v_tail_3434_);
v___x_3449_ = lean_box(0);
return v___x_3449_;
}
}
}
else
{
lean_dec(v_head_3433_);
if (lean_obj_tag(v_tail_3434_) == 1)
{
lean_object* v_tail_3450_; 
v_tail_3450_ = lean_ctor_get(v_tail_3434_, 1);
if (lean_obj_tag(v_tail_3450_) == 1)
{
lean_object* v_tail_3451_; 
v_tail_3451_ = lean_ctor_get(v_tail_3450_, 1);
if (lean_obj_tag(v_tail_3451_) == 1)
{
lean_object* v_tail_3452_; 
v_tail_3452_ = lean_ctor_get(v_tail_3451_, 1);
if (lean_obj_tag(v_tail_3452_) == 1)
{
lean_object* v_tail_3453_; 
v_tail_3453_ = lean_ctor_get(v_tail_3452_, 1);
lean_inc(v_tail_3453_);
if (lean_obj_tag(v_tail_3453_) == 1)
{
lean_object* v_head_3454_; lean_object* v___x_3456_; uint8_t v_isShared_3457_; uint8_t v_isSharedCheck_3462_; 
v_head_3454_ = lean_ctor_get(v_tail_3434_, 0);
lean_inc(v_head_3454_);
lean_dec_ref_known(v_tail_3434_, 2);
v_isSharedCheck_3462_ = !lean_is_exclusive(v_tail_3453_);
if (v_isSharedCheck_3462_ == 0)
{
lean_object* v_unused_3463_; lean_object* v_unused_3464_; 
v_unused_3463_ = lean_ctor_get(v_tail_3453_, 1);
lean_dec(v_unused_3463_);
v_unused_3464_ = lean_ctor_get(v_tail_3453_, 0);
lean_dec(v_unused_3464_);
v___x_3456_ = v_tail_3453_;
v_isShared_3457_ = v_isSharedCheck_3462_;
goto v_resetjp_3455_;
}
else
{
lean_dec(v_tail_3453_);
v___x_3456_ = lean_box(0);
v_isShared_3457_ = v_isSharedCheck_3462_;
goto v_resetjp_3455_;
}
v_resetjp_3455_:
{
lean_object* v___x_3458_; lean_object* v___x_3460_; 
v___x_3458_ = lean_box(0);
if (v_isShared_3457_ == 0)
{
lean_ctor_set(v___x_3456_, 1, v___x_3458_);
lean_ctor_set(v___x_3456_, 0, v_head_3454_);
v___x_3460_ = v___x_3456_;
goto v_reusejp_3459_;
}
else
{
lean_object* v_reuseFailAlloc_3461_; 
v_reuseFailAlloc_3461_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3461_, 0, v_head_3454_);
lean_ctor_set(v_reuseFailAlloc_3461_, 1, v___x_3458_);
v___x_3460_ = v_reuseFailAlloc_3461_;
goto v_reusejp_3459_;
}
v_reusejp_3459_:
{
return v___x_3460_;
}
}
}
else
{
lean_object* v___x_3465_; 
lean_dec(v_tail_3453_);
lean_dec_ref_known(v_tail_3434_, 2);
v___x_3465_ = lean_box(0);
return v___x_3465_;
}
}
else
{
lean_object* v___x_3466_; 
lean_dec_ref_known(v_tail_3434_, 2);
v___x_3466_ = lean_box(0);
return v___x_3466_;
}
}
else
{
lean_object* v___x_3467_; 
lean_dec_ref_known(v_tail_3434_, 2);
v___x_3467_ = lean_box(0);
return v___x_3467_;
}
}
else
{
lean_object* v___x_3468_; 
lean_dec_ref_known(v_tail_3434_, 2);
v___x_3468_ = lean_box(0);
return v___x_3468_;
}
}
else
{
lean_object* v___x_3469_; 
lean_dec(v_tail_3434_);
v___x_3469_ = lean_box(0);
return v___x_3469_;
}
}
}
else
{
lean_dec(v_head_3433_);
if (lean_obj_tag(v_tail_3434_) == 1)
{
lean_object* v_head_3470_; lean_object* v_tail_3471_; lean_object* v___x_3472_; uint8_t v___x_3473_; 
v_head_3470_ = lean_ctor_get(v_tail_3434_, 0);
lean_inc(v_head_3470_);
v_tail_3471_ = lean_ctor_get(v_tail_3434_, 1);
lean_inc(v_tail_3471_);
lean_dec_ref_known(v_tail_3434_, 2);
v___x_3472_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0));
v___x_3473_ = lean_string_dec_eq(v_head_3470_, v___x_3472_);
lean_dec(v_head_3470_);
if (v___x_3473_ == 0)
{
lean_object* v___x_3474_; 
lean_dec(v_tail_3471_);
v___x_3474_ = lean_box(0);
return v___x_3474_;
}
else
{
if (lean_obj_tag(v_tail_3471_) == 1)
{
lean_object* v_head_3475_; 
v_head_3475_ = lean_ctor_get(v_tail_3471_, 0);
lean_inc(v_head_3475_);
lean_dec_ref_known(v_tail_3471_, 2);
v_s_3430_ = v_head_3475_;
goto v___jp_3429_;
}
else
{
lean_object* v___x_3476_; 
lean_dec(v_tail_3471_);
v___x_3476_ = lean_box(0);
return v___x_3476_;
}
}
}
else
{
lean_object* v___x_3477_; 
lean_dec(v_tail_3434_);
v___x_3477_ = lean_box(0);
return v___x_3477_;
}
}
}
else
{
lean_dec(v_head_3433_);
if (lean_obj_tag(v_tail_3434_) == 1)
{
lean_object* v_head_3478_; lean_object* v_tail_3479_; lean_object* v___x_3480_; uint8_t v___x_3481_; 
v_head_3478_ = lean_ctor_get(v_tail_3434_, 0);
lean_inc(v_head_3478_);
v_tail_3479_ = lean_ctor_get(v_tail_3434_, 1);
lean_inc(v_tail_3479_);
lean_dec_ref_known(v_tail_3434_, 2);
v___x_3480_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0));
v___x_3481_ = lean_string_dec_eq(v_head_3478_, v___x_3480_);
lean_dec(v_head_3478_);
if (v___x_3481_ == 0)
{
lean_object* v___x_3482_; 
lean_dec(v_tail_3479_);
v___x_3482_ = lean_box(0);
return v___x_3482_;
}
else
{
if (lean_obj_tag(v_tail_3479_) == 1)
{
lean_object* v_head_3483_; 
v_head_3483_ = lean_ctor_get(v_tail_3479_, 0);
lean_inc(v_head_3483_);
lean_dec_ref_known(v_tail_3479_, 2);
v_s_3430_ = v_head_3483_;
goto v___jp_3429_;
}
else
{
lean_object* v___x_3484_; 
lean_dec(v_tail_3479_);
v___x_3484_ = lean_box(0);
return v___x_3484_;
}
}
}
else
{
lean_object* v___x_3485_; 
lean_dec(v_tail_3434_);
v___x_3485_ = lean_box(0);
return v___x_3485_;
}
}
}
else
{
lean_dec(v_head_3433_);
if (lean_obj_tag(v_tail_3434_) == 1)
{
lean_object* v_head_3486_; 
v_head_3486_ = lean_ctor_get(v_tail_3434_, 0);
lean_inc(v_head_3486_);
lean_dec_ref_known(v_tail_3434_, 2);
v_s_3430_ = v_head_3486_;
goto v___jp_3429_;
}
else
{
lean_object* v___x_3487_; 
lean_dec(v_tail_3434_);
v___x_3487_ = lean_box(0);
return v___x_3487_;
}
}
}
else
{
lean_dec(v_head_3433_);
if (lean_obj_tag(v_tail_3434_) == 1)
{
lean_object* v_head_3488_; 
v_head_3488_ = lean_ctor_get(v_tail_3434_, 0);
lean_inc(v_head_3488_);
lean_dec_ref_known(v_tail_3434_, 2);
v_s_3430_ = v_head_3488_;
goto v___jp_3429_;
}
else
{
lean_object* v___x_3489_; 
lean_dec(v_tail_3434_);
v___x_3489_ = lean_box(0);
return v___x_3489_;
}
}
}
else
{
lean_object* v___x_3490_; 
lean_dec(v_x_3428_);
v___x_3490_ = lean_box(0);
return v___x_3490_;
}
v___jp_3429_:
{
lean_object* v___x_3431_; lean_object* v___x_3432_; 
v___x_3431_ = lean_box(0);
v___x_3432_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3432_, 0, v_s_3430_);
lean_ctor_set(v___x_3432_, 1, v___x_3431_);
return v___x_3432_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloId(lean_object* v_l_3491_){
_start:
{
lean_object* v___x_3492_; 
v___x_3492_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_l_3491_);
if (lean_obj_tag(v___x_3492_) == 0)
{
lean_object* v___x_3493_; 
v___x_3493_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
return v___x_3493_;
}
else
{
lean_object* v_val_3494_; 
v_val_3494_ = lean_ctor_get(v___x_3492_, 0);
lean_inc(v_val_3494_);
lean_dec_ref_known(v___x_3492_, 1);
return v_val_3494_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloId___boxed(lean_object* v_l_3495_){
_start:
{
lean_object* v_res_3496_; 
v_res_3496_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l_3495_);
lean_dec(v_l_3495_);
return v_res_3496_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4(lean_object* v_a_3497_, lean_object* v_x_3498_){
_start:
{
if (lean_obj_tag(v_x_3498_) == 0)
{
uint8_t v___x_3499_; 
v___x_3499_ = 0;
return v___x_3499_;
}
else
{
lean_object* v_head_3500_; lean_object* v_tail_3501_; lean_object* v_snd_3502_; uint8_t v___x_3503_; 
v_head_3500_ = lean_ctor_get(v_x_3498_, 0);
v_tail_3501_ = lean_ctor_get(v_x_3498_, 1);
v_snd_3502_ = lean_ctor_get(v_head_3500_, 1);
v___x_3503_ = lean_string_dec_eq(v_snd_3502_, v_a_3497_);
if (v___x_3503_ == 0)
{
v_x_3498_ = v_tail_3501_;
goto _start;
}
else
{
return v___x_3503_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4___boxed(lean_object* v_a_3505_, lean_object* v_x_3506_){
_start:
{
uint8_t v_res_3507_; lean_object* v_r_3508_; 
v_res_3507_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4(v_a_3505_, v_x_3506_);
lean_dec(v_x_3506_);
lean_dec_ref(v_a_3505_);
v_r_3508_ = lean_box(v_res_3507_);
return v_r_3508_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1(void){
_start:
{
lean_object* v___x_3510_; lean_object* v___x_3511_; 
v___x_3510_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__0));
v___x_3511_ = lean_string_utf8_byte_size(v___x_3510_);
return v___x_3511_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(lean_object* v_head_3513_, lean_object* v_l0_3514_, lean_object* v_as_x27_3515_, lean_object* v_b_3516_){
_start:
{
if (lean_obj_tag(v_as_x27_3515_) == 0)
{
lean_dec(v_l0_3514_);
return v_b_3516_;
}
else
{
lean_object* v_head_3517_; lean_object* v_tail_3518_; lean_object* v___x_3519_; lean_object* v___x_3520_; lean_object* v___x_3521_; uint8_t v___x_3522_; 
v_head_3517_ = lean_ctor_get(v_as_x27_3515_, 0);
v_tail_3518_ = lean_ctor_get(v_as_x27_3515_, 1);
v___x_3519_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__0));
v___x_3520_ = lean_string_utf8_byte_size(v_head_3517_);
v___x_3521_ = lean_obj_once(&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1, &lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1_once, _init_lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1);
v___x_3522_ = lean_nat_dec_le(v___x_3521_, v___x_3520_);
if (v___x_3522_ == 0)
{
v_as_x27_3515_ = v_tail_3518_;
goto _start;
}
else
{
lean_object* v___x_3524_; lean_object* v___x_3525_; uint8_t v___x_3526_; 
v___x_3524_ = lean_unsigned_to_nat(0u);
v___x_3525_ = lean_nat_sub(v___x_3520_, v___x_3521_);
v___x_3526_ = lean_string_memcmp(v_head_3517_, v___x_3519_, v___x_3525_, v___x_3524_, v___x_3521_);
lean_dec(v___x_3525_);
if (v___x_3526_ == 0)
{
v_as_x27_3515_ = v_tail_3518_;
goto _start;
}
else
{
lean_object* v_caps_3528_; uint8_t v___x_3529_; 
v_caps_3528_ = lean_ctor_get(v_head_3513_, 2);
v___x_3529_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4(v_head_3517_, v_caps_3528_);
if (v___x_3529_ == 0)
{
lean_object* v___x_3530_; lean_object* v___x_3531_; lean_object* v___x_3532_; 
v___x_3530_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__2));
v___x_3531_ = lean_string_append(v___x_3530_, v_head_3517_);
lean_inc(v_l0_3514_);
v___x_3532_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_b_3516_, v_l0_3514_, v___x_3531_);
lean_dec_ref(v___x_3531_);
v_as_x27_3515_ = v_tail_3518_;
v_b_3516_ = v___x_3532_;
goto _start;
}
else
{
v_as_x27_3515_ = v_tail_3518_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___boxed(lean_object* v_head_3535_, lean_object* v_l0_3536_, lean_object* v_as_x27_3537_, lean_object* v_b_3538_){
_start:
{
lean_object* v_res_3539_; 
v_res_3539_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(v_head_3535_, v_l0_3536_, v_as_x27_3537_, v_b_3538_);
lean_dec(v_as_x27_3537_);
lean_dec_ref(v_head_3535_);
return v_res_3539_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(lean_object* v_a_3540_, lean_object* v_x_3541_){
_start:
{
if (lean_obj_tag(v_x_3541_) == 0)
{
lean_object* v___x_3542_; 
v___x_3542_ = lean_box(0);
return v___x_3542_;
}
else
{
lean_object* v_head_3543_; lean_object* v_tail_3544_; lean_object* v_id_3545_; lean_object* v_id_3546_; uint8_t v___x_3547_; 
v_head_3543_ = lean_ctor_get(v_x_3541_, 0);
v_tail_3544_ = lean_ctor_get(v_x_3541_, 1);
v_id_3545_ = lean_ctor_get(v_head_3543_, 0);
v_id_3546_ = lean_ctor_get(v_a_3540_, 1);
v___x_3547_ = lean_string_dec_eq(v_id_3545_, v_id_3546_);
if (v___x_3547_ == 0)
{
v_x_3541_ = v_tail_3544_;
goto _start;
}
else
{
lean_object* v___x_3549_; 
lean_inc(v_head_3543_);
v___x_3549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3549_, 0, v_head_3543_);
return v___x_3549_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0___boxed(lean_object* v_a_3550_, lean_object* v_x_3551_){
_start:
{
lean_object* v_res_3552_; 
v_res_3552_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(v_a_3550_, v_x_3551_);
lean_dec(v_x_3551_);
lean_dec_ref(v_a_3550_);
return v_res_3552_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(lean_object* v_a_3555_, lean_object* v_l0_3556_, lean_object* v_as_x27_3557_, lean_object* v_b_3558_){
_start:
{
if (lean_obj_tag(v_as_x27_3557_) == 0)
{
lean_dec(v_l0_3556_);
return v_b_3558_;
}
else
{
lean_object* v_head_3559_; lean_object* v_tail_3560_; lean_object* v_what_3568_; lean_object* v___x_3569_; uint8_t v___x_3570_; 
v_head_3559_ = lean_ctor_get(v_as_x27_3557_, 0);
v_tail_3560_ = lean_ctor_get(v_as_x27_3557_, 1);
v_what_3568_ = lean_ctor_get(v_head_3559_, 0);
v___x_3569_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3570_ = lean_string_dec_eq(v_what_3568_, v___x_3569_);
if (v___x_3570_ == 0)
{
v_as_x27_3557_ = v_tail_3560_;
goto _start;
}
else
{
lean_object* v_lits_3572_; lean_object* v___x_3573_; 
v_lits_3572_ = lean_ctor_get(v_b_3558_, 1);
v___x_3573_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(v_head_3559_, v_lits_3572_);
if (lean_obj_tag(v___x_3573_) == 1)
{
lean_object* v_val_3574_; lean_object* v_caps_3575_; lean_object* v_muts_3576_; uint8_t v___x_3577_; 
v_val_3574_ = lean_ctor_get(v___x_3573_, 0);
lean_inc(v_val_3574_);
lean_dec_ref_known(v___x_3573_, 1);
v_caps_3575_ = lean_ctor_get(v_val_3574_, 1);
lean_inc(v_caps_3575_);
v_muts_3576_ = lean_ctor_get(v_val_3574_, 2);
lean_inc(v_muts_3576_);
lean_dec(v_val_3574_);
v___x_3577_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_a_3555_, v_caps_3575_);
lean_dec(v_caps_3575_);
if (v___x_3577_ == 0)
{
lean_dec(v_muts_3576_);
if (v___x_3577_ == 0)
{
v_as_x27_3557_ = v_tail_3560_;
goto _start;
}
else
{
goto v___jp_3561_;
}
}
else
{
uint8_t v___x_3579_; 
v___x_3579_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_a_3555_, v_muts_3576_);
lean_dec(v_muts_3576_);
if (v___x_3579_ == 0)
{
goto v___jp_3561_;
}
else
{
v_as_x27_3557_ = v_tail_3560_;
goto _start;
}
}
}
else
{
lean_dec(v___x_3573_);
v_as_x27_3557_ = v_tail_3560_;
goto _start;
}
}
v___jp_3561_:
{
lean_object* v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___x_3566_; 
v___x_3562_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___closed__0));
v___x_3563_ = lean_string_append(v___x_3562_, v_a_3555_);
v___x_3564_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___closed__1));
v___x_3565_ = lean_string_append(v___x_3563_, v___x_3564_);
lean_inc(v_l0_3556_);
v___x_3566_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_b_3558_, v_l0_3556_, v___x_3565_);
lean_dec_ref(v___x_3565_);
v_as_x27_3557_ = v_tail_3560_;
v_b_3558_ = v___x_3566_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___boxed(lean_object* v_a_3582_, lean_object* v_l0_3583_, lean_object* v_as_x27_3584_, lean_object* v_b_3585_){
_start:
{
lean_object* v_res_3586_; 
v_res_3586_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(v_a_3582_, v_l0_3583_, v_as_x27_3584_, v_b_3585_);
lean_dec(v_as_x27_3584_);
lean_dec_ref(v_a_3582_);
return v_res_3586_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(lean_object* v_l0_3587_, lean_object* v_as_x27_3588_, lean_object* v_b_3589_){
_start:
{
if (lean_obj_tag(v_as_x27_3588_) == 0)
{
lean_dec(v_l0_3587_);
return v_b_3589_;
}
else
{
lean_object* v_head_3590_; lean_object* v_tail_3591_; lean_object* v_stack_3592_; lean_object* v___x_3593_; 
v_head_3590_ = lean_ctor_get(v_as_x27_3588_, 0);
v_tail_3591_ = lean_ctor_get(v_as_x27_3588_, 1);
v_stack_3592_ = lean_ctor_get(v_b_3589_, 2);
lean_inc(v_stack_3592_);
lean_inc(v_l0_3587_);
v___x_3593_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(v_head_3590_, v_l0_3587_, v_stack_3592_, v_b_3589_);
lean_dec(v_stack_3592_);
v_as_x27_3588_ = v_tail_3591_;
v_b_3589_ = v___x_3593_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg___boxed(lean_object* v_l0_3595_, lean_object* v_as_x27_3596_, lean_object* v_b_3597_){
_start:
{
lean_object* v_res_3598_; 
v_res_3598_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(v_l0_3595_, v_as_x27_3596_, v_b_3597_);
lean_dec(v_as_x27_3596_);
return v_res_3598_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(lean_object* v_l0_3599_, lean_object* v_as_x27_3600_, lean_object* v_b_3601_){
_start:
{
if (lean_obj_tag(v_as_x27_3600_) == 0)
{
lean_dec(v_l0_3599_);
return v_b_3601_;
}
else
{
lean_object* v_head_3602_; lean_object* v_tail_3603_; lean_object* v_alias_3604_; lean_object* v___x_3605_; lean_object* v___x_3606_; lean_object* v___x_3607_; 
v_head_3602_ = lean_ctor_get(v_as_x27_3600_, 0);
v_tail_3603_ = lean_ctor_get(v_as_x27_3600_, 1);
v_alias_3604_ = lean_ctor_get(v_b_3601_, 4);
v___x_3605_ = lean_unsigned_to_nat(8u);
lean_inc(v_head_3602_);
lean_inc(v_alias_3604_);
v___x_3606_ = lp_honk_x2dproof_Honk_Verify_aliases(v_alias_3604_, v___x_3605_, v_head_3602_);
lean_inc(v_l0_3599_);
v___x_3607_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(v_l0_3599_, v___x_3606_, v_b_3601_);
lean_dec(v___x_3606_);
v_as_x27_3600_ = v_tail_3603_;
v_b_3601_ = v___x_3607_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg___boxed(lean_object* v_l0_3609_, lean_object* v_as_x27_3610_, lean_object* v_b_3611_){
_start:
{
lean_object* v_res_3612_; 
v_res_3612_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(v_l0_3609_, v_as_x27_3610_, v_b_3611_);
lean_dec(v_as_x27_3610_);
return v_res_3612_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(lean_object* v_head_3615_, lean_object* v_l0_3616_, lean_object* v_as_x27_3617_, lean_object* v_b_3618_){
_start:
{
if (lean_obj_tag(v_as_x27_3617_) == 0)
{
lean_dec(v_l0_3616_);
return v_b_3618_;
}
else
{
lean_object* v_head_3619_; lean_object* v_tail_3620_; lean_object* v_caps_3621_; lean_object* v___x_3622_; lean_object* v___x_3623_; uint8_t v___x_3624_; 
v_head_3619_ = lean_ctor_get(v_as_x27_3617_, 0);
v_tail_3620_ = lean_ctor_get(v_as_x27_3617_, 1);
v_caps_3621_ = lean_ctor_get(v_head_3615_, 2);
v___x_3622_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0));
lean_inc(v_head_3619_);
v___x_3623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3623_, 0, v___x_3622_);
lean_ctor_set(v___x_3623_, 1, v_head_3619_);
v___x_3624_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_3623_, v_caps_3621_);
lean_dec_ref_known(v___x_3623_, 2);
if (v___x_3624_ == 0)
{
lean_object* v___x_3625_; lean_object* v___x_3626_; lean_object* v___x_3627_; lean_object* v___x_3628_; lean_object* v___x_3629_; 
v___x_3625_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___closed__0));
v___x_3626_ = lean_string_append(v___x_3625_, v_head_3619_);
v___x_3627_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___closed__1));
v___x_3628_ = lean_string_append(v___x_3626_, v___x_3627_);
lean_inc(v_l0_3616_);
v___x_3629_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_b_3618_, v_l0_3616_, v___x_3628_);
lean_dec_ref(v___x_3628_);
v_as_x27_3617_ = v_tail_3620_;
v_b_3618_ = v___x_3629_;
goto _start;
}
else
{
v_as_x27_3617_ = v_tail_3620_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___boxed(lean_object* v_head_3632_, lean_object* v_l0_3633_, lean_object* v_as_x27_3634_, lean_object* v_b_3635_){
_start:
{
lean_object* v_res_3636_; 
v_res_3636_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(v_head_3632_, v_l0_3633_, v_as_x27_3634_, v_b_3635_);
lean_dec(v_as_x27_3634_);
lean_dec_ref(v_head_3632_);
return v_res_3636_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7(lean_object* v_as_3637_, size_t v_i_3638_, size_t v_stop_3639_, lean_object* v_b_3640_){
_start:
{
uint8_t v___x_3641_; 
v___x_3641_ = lean_usize_dec_eq(v_i_3638_, v_stop_3639_);
if (v___x_3641_ == 0)
{
size_t v___x_3642_; size_t v___x_3643_; lean_object* v___x_3644_; lean_object* v___x_3645_; 
v___x_3642_ = ((size_t)1ULL);
v___x_3643_ = lean_usize_sub(v_i_3638_, v___x_3642_);
v___x_3644_ = lean_array_uget_borrowed(v_as_3637_, v___x_3643_);
lean_inc(v___x_3644_);
v___x_3645_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3645_, 0, v___x_3644_);
lean_ctor_set(v___x_3645_, 1, v_b_3640_);
v_i_3638_ = v___x_3643_;
v_b_3640_ = v___x_3645_;
goto _start;
}
else
{
return v_b_3640_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7___boxed(lean_object* v_as_3647_, lean_object* v_i_3648_, lean_object* v_stop_3649_, lean_object* v_b_3650_){
_start:
{
size_t v_i_boxed_3651_; size_t v_stop_boxed_3652_; lean_object* v_res_3653_; 
v_i_boxed_3651_ = lean_unbox_usize(v_i_3648_);
lean_dec(v_i_3648_);
v_stop_boxed_3652_ = lean_unbox_usize(v_stop_3649_);
lean_dec(v_stop_3649_);
v_res_3653_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7(v_as_3647_, v_i_boxed_3651_, v_stop_boxed_3652_, v_b_3650_);
lean_dec_ref(v_as_3647_);
return v_res_3653_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(lean_object* v_l_3654_, lean_object* v_a_3655_, lean_object* v_a_3656_, lean_object* v_a_3657_){
_start:
{
if (lean_obj_tag(v_a_3656_) == 0)
{
lean_dec_ref(v_a_3657_);
lean_inc(v_l_3654_);
return v_l_3654_;
}
else
{
lean_object* v_head_3658_; lean_object* v_tail_3659_; uint8_t v___x_3660_; 
v_head_3658_ = lean_ctor_get(v_a_3656_, 0);
lean_inc(v_head_3658_);
v_tail_3659_ = lean_ctor_get(v_a_3656_, 1);
lean_inc(v_tail_3659_);
lean_dec_ref_known(v_a_3656_, 2);
v___x_3660_ = lean_string_dec_eq(v_head_3658_, v_a_3655_);
if (v___x_3660_ == 0)
{
lean_object* v___x_3661_; 
v___x_3661_ = lean_array_push(v_a_3657_, v_head_3658_);
v_a_3656_ = v_tail_3659_;
v_a_3657_ = v___x_3661_;
goto _start;
}
else
{
lean_object* v___x_3663_; lean_object* v___x_3664_; uint8_t v___x_3665_; 
lean_dec(v_head_3658_);
v___x_3663_ = lean_array_get_size(v_a_3657_);
v___x_3664_ = lean_unsigned_to_nat(0u);
v___x_3665_ = lean_nat_dec_lt(v___x_3664_, v___x_3663_);
if (v___x_3665_ == 0)
{
lean_dec_ref(v_a_3657_);
return v_tail_3659_;
}
else
{
size_t v___x_3666_; size_t v___x_3667_; lean_object* v___x_3668_; 
v___x_3666_ = lean_usize_of_nat(v___x_3663_);
v___x_3667_ = ((size_t)0ULL);
v___x_3668_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7(v_a_3657_, v___x_3666_, v___x_3667_, v_tail_3659_);
lean_dec_ref(v_a_3657_);
return v___x_3668_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7___boxed(lean_object* v_l_3669_, lean_object* v_a_3670_, lean_object* v_a_3671_, lean_object* v_a_3672_){
_start:
{
lean_object* v_res_3673_; 
v_res_3673_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(v_l_3669_, v_a_3670_, v_a_3671_, v_a_3672_);
lean_dec_ref(v_a_3670_);
lean_dec(v_l_3669_);
return v_res_3673_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9(lean_object* v_head_3675_, lean_object* v_x_3676_){
_start:
{
if (lean_obj_tag(v_x_3676_) == 0)
{
return v_x_3676_;
}
else
{
lean_object* v_head_3677_; lean_object* v_tail_3678_; uint8_t v___y_3680_; lean_object* v___x_3682_; uint8_t v___x_3683_; 
v_head_3677_ = lean_ctor_get(v_x_3676_, 0);
v_tail_3678_ = lean_ctor_get(v_x_3676_, 1);
v___x_3682_ = ((lean_object*)(lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___closed__0));
v___x_3683_ = lean_string_dec_eq(v_head_3677_, v___x_3682_);
if (v___x_3683_ == 0)
{
lean_object* v___x_3684_; uint8_t v___x_3685_; 
v___x_3684_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3685_ = lean_string_dec_eq(v_head_3675_, v___x_3684_);
v___y_3680_ = v___x_3685_;
goto v___jp_3679_;
}
else
{
lean_object* v___x_3686_; uint8_t v___x_3687_; 
v___x_3686_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13));
v___x_3687_ = lean_string_dec_eq(v_head_3675_, v___x_3686_);
v___y_3680_ = v___x_3687_;
goto v___jp_3679_;
}
v___jp_3679_:
{
if (v___y_3680_ == 0)
{
lean_inc_ref(v_x_3676_);
return v_x_3676_;
}
else
{
v_x_3676_ = v_tail_3678_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___boxed(lean_object* v_head_3688_, lean_object* v_x_3689_){
_start:
{
lean_object* v_res_3690_; 
v_res_3690_ = lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9(v_head_3688_, v_x_3689_);
lean_dec(v_x_3689_);
lean_dec_ref(v_head_3688_);
return v_res_3690_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8(lean_object* v_head_3691_, lean_object* v_l_3692_, lean_object* v_a_3693_, lean_object* v_a_3694_){
_start:
{
if (lean_obj_tag(v_a_3693_) == 0)
{
lean_dec_ref(v_a_3694_);
lean_inc(v_l_3692_);
return v_l_3692_;
}
else
{
lean_object* v_head_3695_; lean_object* v_tail_3696_; uint8_t v___y_3698_; lean_object* v___x_3702_; uint8_t v___x_3703_; 
v_head_3695_ = lean_ctor_get(v_a_3693_, 0);
lean_inc(v_head_3695_);
v_tail_3696_ = lean_ctor_get(v_a_3693_, 1);
lean_inc(v_tail_3696_);
lean_dec_ref_known(v_a_3693_, 2);
v___x_3702_ = ((lean_object*)(lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___closed__0));
v___x_3703_ = lean_string_dec_eq(v_head_3695_, v___x_3702_);
if (v___x_3703_ == 0)
{
lean_object* v___x_3704_; uint8_t v___x_3705_; 
v___x_3704_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3705_ = lean_string_dec_eq(v_head_3691_, v___x_3704_);
v___y_3698_ = v___x_3705_;
goto v___jp_3697_;
}
else
{
lean_object* v___x_3706_; uint8_t v___x_3707_; 
v___x_3706_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13));
v___x_3707_ = lean_string_dec_eq(v_head_3691_, v___x_3706_);
v___y_3698_ = v___x_3707_;
goto v___jp_3697_;
}
v___jp_3697_:
{
if (v___y_3698_ == 0)
{
lean_object* v___x_3699_; 
lean_dec(v_tail_3696_);
lean_dec(v_head_3695_);
v___x_3699_ = lean_array_to_list(v_a_3694_);
return v___x_3699_;
}
else
{
lean_object* v___x_3700_; 
v___x_3700_ = lean_array_push(v_a_3694_, v_head_3695_);
v_a_3693_ = v_tail_3696_;
v_a_3694_ = v___x_3700_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8___boxed(lean_object* v_head_3708_, lean_object* v_l_3709_, lean_object* v_a_3710_, lean_object* v_a_3711_){
_start:
{
lean_object* v_res_3712_; 
v_res_3712_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8(v_head_3708_, v_l_3709_, v_a_3710_, v_a_3711_);
lean_dec(v_l_3709_);
lean_dec_ref(v_head_3708_);
return v_res_3712_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11(lean_object* v_id_3713_, lean_object* v_x_3714_){
_start:
{
if (lean_obj_tag(v_x_3714_) == 0)
{
lean_object* v___x_3715_; 
v___x_3715_ = lean_box(0);
return v___x_3715_;
}
else
{
lean_object* v_head_3716_; lean_object* v_tail_3717_; lean_object* v_id_3718_; uint8_t v___x_3719_; 
v_head_3716_ = lean_ctor_get(v_x_3714_, 0);
v_tail_3717_ = lean_ctor_get(v_x_3714_, 1);
v_id_3718_ = lean_ctor_get(v_head_3716_, 0);
v___x_3719_ = lean_string_dec_eq(v_id_3718_, v_id_3713_);
if (v___x_3719_ == 0)
{
v_x_3714_ = v_tail_3717_;
goto _start;
}
else
{
lean_object* v___x_3721_; 
lean_inc(v_head_3716_);
v___x_3721_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3721_, 0, v_head_3716_);
return v___x_3721_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11___boxed(lean_object* v_id_3722_, lean_object* v_x_3723_){
_start:
{
lean_object* v_res_3724_; 
v_res_3724_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11(v_id_3722_, v_x_3723_);
lean_dec(v_x_3723_);
lean_dec_ref(v_id_3722_);
return v_res_3724_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10(lean_object* v_tail_3725_, lean_object* v_x_3726_){
_start:
{
if (lean_obj_tag(v_x_3726_) == 0)
{
uint8_t v___x_3727_; 
v___x_3727_ = 1;
return v___x_3727_;
}
else
{
lean_object* v_head_3728_; lean_object* v_tail_3729_; uint8_t v___x_3730_; 
v_head_3728_ = lean_ctor_get(v_x_3726_, 0);
v_tail_3729_ = lean_ctor_get(v_x_3726_, 1);
v___x_3730_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_3728_, v_tail_3725_);
if (v___x_3730_ == 0)
{
return v___x_3730_;
}
else
{
v_x_3726_ = v_tail_3729_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10___boxed(lean_object* v_tail_3732_, lean_object* v_x_3733_){
_start:
{
uint8_t v_res_3734_; lean_object* v_r_3735_; 
v_res_3734_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10(v_tail_3732_, v_x_3733_);
lean_dec(v_x_3733_);
lean_dec(v_tail_3732_);
v_r_3735_ = lean_box(v_res_3734_);
return v_r_3735_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloLine(lean_object* v_st_3746_, lean_object* v_l0_3747_){
_start:
{
lean_object* v___y_3749_; lean_object* v_header_3750_; lean_object* v_lits_3751_; lean_object* v_alias_3752_; lean_object* v_owed_3753_; lean_object* v_errs_3754_; lean_object* v___y_3755_; lean_object* v___y_3756_; lean_object* v___y_3757_; lean_object* v___y_3763_; lean_object* v___y_3764_; lean_object* v___y_3765_; lean_object* v___y_3766_; lean_object* v_st_3767_; lean_object* v___y_3810_; lean_object* v_st_3811_; lean_object* v___y_3828_; lean_object* v___y_3829_; lean_object* v_what_3830_; lean_object* v_loose_3831_; lean_object* v_st_3832_; lean_object* v___y_3838_; lean_object* v___y_3839_; lean_object* v_what_3840_; lean_object* v_loose_3841_; lean_object* v___y_3842_; lean_object* v___y_3843_; lean_object* v___y_3844_; lean_object* v___y_3845_; lean_object* v___y_3846_; lean_object* v___y_3847_; lean_object* v___y_3848_; lean_object* v___y_3851_; lean_object* v___y_3852_; lean_object* v___y_3853_; lean_object* v___y_3854_; lean_object* v___y_3855_; lean_object* v___y_3856_; lean_object* v___y_3857_; lean_object* v___y_3858_; lean_object* v___y_3859_; lean_object* v___y_3860_; lean_object* v___y_3861_; lean_object* v___y_3862_; lean_object* v___y_3863_; lean_object* v___y_3864_; lean_object* v___y_3865_; lean_object* v_header_3872_; lean_object* v_lits_3873_; lean_object* v_stack_3874_; lean_object* v_next_3875_; lean_object* v_alias_3876_; lean_object* v_owed_3877_; lean_object* v_errs_3878_; lean_object* v_l_3879_; lean_object* v_st_3881_; uint8_t v___x_4153_; 
v_header_3872_ = lean_ctor_get(v_st_3746_, 0);
v_lits_3873_ = lean_ctor_get(v_st_3746_, 1);
v_stack_3874_ = lean_ctor_get(v_st_3746_, 2);
v_next_3875_ = lean_ctor_get(v_st_3746_, 3);
v_alias_3876_ = lean_ctor_get(v_st_3746_, 4);
v_owed_3877_ = lean_ctor_get(v_st_3746_, 5);
v_errs_3878_ = lean_ctor_get(v_st_3746_, 6);
lean_inc(v_l0_3747_);
v_l_3879_ = lp_honk_x2dproof_Honk_Verify_noPos(v_l0_3747_);
v___x_4153_ = l_List_isEmpty___redArg(v_owed_3877_);
if (v___x_4153_ == 0)
{
if (lean_obj_tag(v_l_3879_) == 1)
{
lean_object* v_head_4154_; lean_object* v_tail_4155_; lean_object* v___x_4156_; uint8_t v___x_4157_; 
v_head_4154_ = lean_ctor_get(v_l_3879_, 0);
lean_inc(v_head_4154_);
v_tail_4155_ = lean_ctor_get(v_l_3879_, 1);
lean_inc(v_tail_4155_);
v___x_4156_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__17));
v___x_4157_ = lean_string_dec_eq(v_head_4154_, v___x_4156_);
lean_dec(v_head_4154_);
if (v___x_4157_ == 0)
{
lean_dec(v_tail_4155_);
goto v___jp_4135_;
}
else
{
if (lean_obj_tag(v_tail_4155_) == 1)
{
lean_object* v_tail_4158_; lean_object* v_id_4159_; lean_object* v_header_4161_; lean_object* v_lits_4162_; lean_object* v_stack_4163_; lean_object* v_next_4164_; lean_object* v_alias_4165_; lean_object* v_owed_4166_; lean_object* v_errs_4167_; lean_object* v_st_4173_; lean_object* v___y_4182_; lean_object* v___x_4189_; 
v_tail_4158_ = lean_ctor_get(v_tail_4155_, 1);
lean_inc(v_tail_4158_);
lean_dec_ref_known(v_tail_4155_, 2);
v_id_4159_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l0_3747_);
v___x_4189_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11(v_id_4159_, v_lits_3873_);
if (lean_obj_tag(v___x_4189_) == 0)
{
lean_object* v___x_4190_; 
v___x_4190_ = lean_box(0);
v___y_4182_ = v___x_4190_;
goto v___jp_4181_;
}
else
{
lean_object* v_val_4191_; lean_object* v_muts_4192_; 
v_val_4191_ = lean_ctor_get(v___x_4189_, 0);
lean_inc(v_val_4191_);
lean_dec_ref_known(v___x_4189_, 1);
v_muts_4192_ = lean_ctor_get(v_val_4191_, 2);
lean_inc(v_muts_4192_);
lean_dec(v_val_4191_);
v___y_4182_ = v_muts_4192_;
goto v___jp_4181_;
}
v___jp_4160_:
{
lean_object* v___x_4168_; lean_object* v___x_4169_; lean_object* v_st_4170_; uint8_t v___x_4171_; 
v___x_4168_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_owed_4166_);
v___x_4169_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(v_owed_4166_, v_id_4159_, v_owed_4166_, v___x_4168_);
lean_dec_ref(v_id_4159_);
lean_dec(v_owed_4166_);
lean_inc(v___x_4169_);
v_st_4170_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_st_4170_, 0, v_header_4161_);
lean_ctor_set(v_st_4170_, 1, v_lits_4162_);
lean_ctor_set(v_st_4170_, 2, v_stack_4163_);
lean_ctor_set(v_st_4170_, 3, v_next_4164_);
lean_ctor_set(v_st_4170_, 4, v_alias_4165_);
lean_ctor_set(v_st_4170_, 5, v___x_4169_);
lean_ctor_set(v_st_4170_, 6, v_errs_4167_);
v___x_4171_ = l_List_isEmpty___redArg(v___x_4169_);
lean_dec(v___x_4169_);
if (v___x_4171_ == 0)
{
v_st_3881_ = v_st_4170_;
goto v___jp_3880_;
}
else
{
lean_dec_ref_known(v_l_3879_, 2);
lean_dec(v_l0_3747_);
return v_st_4170_;
}
}
v___jp_4172_:
{
lean_object* v_header_4174_; lean_object* v_lits_4175_; lean_object* v_stack_4176_; lean_object* v_next_4177_; lean_object* v_alias_4178_; lean_object* v_owed_4179_; lean_object* v_errs_4180_; 
v_header_4174_ = lean_ctor_get(v_st_4173_, 0);
lean_inc_ref(v_header_4174_);
v_lits_4175_ = lean_ctor_get(v_st_4173_, 1);
lean_inc(v_lits_4175_);
v_stack_4176_ = lean_ctor_get(v_st_4173_, 2);
lean_inc(v_stack_4176_);
v_next_4177_ = lean_ctor_get(v_st_4173_, 3);
lean_inc_ref(v_next_4177_);
v_alias_4178_ = lean_ctor_get(v_st_4173_, 4);
lean_inc(v_alias_4178_);
v_owed_4179_ = lean_ctor_get(v_st_4173_, 5);
lean_inc(v_owed_4179_);
v_errs_4180_ = lean_ctor_get(v_st_4173_, 6);
lean_inc(v_errs_4180_);
lean_dec_ref(v_st_4173_);
v_header_4161_ = v_header_4174_;
v_lits_4162_ = v_lits_4175_;
v_stack_4163_ = v_stack_4176_;
v_next_4164_ = v_next_4177_;
v_alias_4165_ = v_alias_4178_;
v_owed_4166_ = v_owed_4179_;
v_errs_4167_ = v_errs_4180_;
goto v___jp_4160_;
}
v___jp_4181_:
{
uint8_t v___x_4183_; 
v___x_4183_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_id_4159_, v_owed_3877_);
if (v___x_4183_ == 0)
{
lean_object* v___x_4184_; lean_object* v_st_4185_; 
lean_dec(v___y_4182_);
lean_dec(v_tail_4158_);
v___x_4184_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__6));
lean_inc(v_l0_3747_);
v_st_4185_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3746_, v_l0_3747_, v___x_4184_);
v_st_4173_ = v_st_4185_;
goto v___jp_4172_;
}
else
{
uint8_t v___x_4186_; 
v___x_4186_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10(v_tail_4158_, v___y_4182_);
lean_dec(v___y_4182_);
lean_dec(v_tail_4158_);
if (v___x_4186_ == 0)
{
lean_object* v___x_4187_; lean_object* v_st_4188_; 
v___x_4187_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__7));
lean_inc(v_l0_3747_);
v_st_4188_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3746_, v_l0_3747_, v___x_4187_);
v_st_4173_ = v_st_4188_;
goto v___jp_4172_;
}
else
{
lean_inc(v_errs_3878_);
lean_inc(v_owed_3877_);
lean_inc(v_alias_3876_);
lean_inc_ref(v_next_3875_);
lean_inc(v_stack_3874_);
lean_inc(v_lits_3873_);
lean_inc_ref(v_header_3872_);
lean_dec_ref(v_st_3746_);
v_header_4161_ = v_header_3872_;
v_lits_4162_ = v_lits_3873_;
v_stack_4163_ = v_stack_3874_;
v_next_4164_ = v_next_3875_;
v_alias_4165_ = v_alias_3876_;
v_owed_4166_ = v_owed_3877_;
v_errs_4167_ = v_errs_3878_;
goto v___jp_4160_;
}
}
}
}
else
{
lean_dec(v_tail_4155_);
goto v___jp_4135_;
}
}
}
else
{
goto v___jp_4135_;
}
}
else
{
v_st_3881_ = v_st_3746_;
goto v___jp_3880_;
}
v___jp_3748_:
{
lean_object* v___x_3758_; lean_object* v___x_3759_; lean_object* v___x_3760_; lean_object* v___x_3761_; 
v___x_3758_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3758_, 0, v___y_3749_);
lean_ctor_set(v___x_3758_, 1, v_lits_3751_);
v___x_3759_ = lean_box(0);
lean_inc_ref(v___y_3756_);
v___x_3760_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3760_, 0, v___y_3756_);
lean_ctor_set(v___x_3760_, 1, v___y_3755_);
lean_ctor_set(v___x_3760_, 2, v___x_3759_);
lean_ctor_set(v___x_3760_, 3, v___x_3759_);
lean_ctor_set(v___x_3760_, 4, v___x_3759_);
v___x_3761_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_3761_, 0, v_header_3750_);
lean_ctor_set(v___x_3761_, 1, v___x_3758_);
lean_ctor_set(v___x_3761_, 2, v___y_3757_);
lean_ctor_set(v___x_3761_, 3, v___x_3760_);
lean_ctor_set(v___x_3761_, 4, v_alias_3752_);
lean_ctor_set(v___x_3761_, 5, v_owed_3753_);
lean_ctor_set(v___x_3761_, 6, v_errs_3754_);
return v___x_3761_;
}
v___jp_3762_:
{
lean_object* v___x_3768_; lean_object* v___x_3769_; lean_object* v_header_3770_; lean_object* v_lits_3771_; lean_object* v_stack_3772_; lean_object* v_alias_3773_; lean_object* v_owed_3774_; lean_object* v_errs_3775_; lean_object* v___x_3776_; lean_object* v___x_3777_; lean_object* v___x_3778_; lean_object* v___x_3779_; 
v___x_3768_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v___y_3764_);
v___x_3769_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8(v___y_3763_, v___y_3764_, v___y_3764_, v___x_3768_);
v_header_3770_ = lean_ctor_get(v_st_3767_, 0);
lean_inc_ref(v_header_3770_);
v_lits_3771_ = lean_ctor_get(v_st_3767_, 1);
lean_inc(v_lits_3771_);
v_stack_3772_ = lean_ctor_get(v_st_3767_, 2);
lean_inc(v_stack_3772_);
v_alias_3773_ = lean_ctor_get(v_st_3767_, 4);
lean_inc(v_alias_3773_);
v_owed_3774_ = lean_ctor_get(v_st_3767_, 5);
lean_inc(v_owed_3774_);
v_errs_3775_ = lean_ctor_get(v_st_3767_, 6);
lean_inc(v_errs_3775_);
lean_dec_ref(v_st_3767_);
v___x_3776_ = lean_unsigned_to_nat(1u);
v___x_3777_ = lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9(v___y_3763_, v___y_3764_);
lean_dec(v___y_3764_);
lean_dec_ref(v___y_3763_);
v___x_3778_ = l_List_drop___redArg(v___x_3776_, v___x_3777_);
lean_dec(v___x_3777_);
lean_inc(v___x_3769_);
lean_inc_ref(v___y_3765_);
v___x_3779_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3779_, 0, v___y_3765_);
lean_ctor_set(v___x_3779_, 1, v___x_3769_);
lean_ctor_set(v___x_3779_, 2, v___x_3778_);
if (lean_obj_tag(v_stack_3772_) == 0)
{
lean_dec(v___x_3769_);
lean_dec(v_l0_3747_);
v___y_3749_ = v___x_3779_;
v_header_3750_ = v_header_3770_;
v_lits_3751_ = v_lits_3771_;
v_alias_3752_ = v_alias_3773_;
v_owed_3753_ = v_owed_3774_;
v_errs_3754_ = v_errs_3775_;
v___y_3755_ = v___y_3765_;
v___y_3756_ = v___y_3766_;
v___y_3757_ = v_stack_3772_;
goto v___jp_3748_;
}
else
{
lean_object* v_head_3780_; lean_object* v_tail_3781_; lean_object* v_what_3782_; lean_object* v_id_3783_; lean_object* v_caps_3784_; lean_object* v_lent_3785_; lean_object* v_loose_3786_; lean_object* v___x_3788_; uint8_t v_isShared_3789_; uint8_t v_isSharedCheck_3808_; 
v_head_3780_ = lean_ctor_get(v_stack_3772_, 0);
lean_inc(v_head_3780_);
v_tail_3781_ = lean_ctor_get(v_stack_3772_, 1);
v_what_3782_ = lean_ctor_get(v_head_3780_, 0);
v_id_3783_ = lean_ctor_get(v_head_3780_, 1);
v_caps_3784_ = lean_ctor_get(v_head_3780_, 2);
v_lent_3785_ = lean_ctor_get(v_head_3780_, 3);
v_loose_3786_ = lean_ctor_get(v_head_3780_, 4);
v_isSharedCheck_3808_ = !lean_is_exclusive(v_head_3780_);
if (v_isSharedCheck_3808_ == 0)
{
v___x_3788_ = v_head_3780_;
v_isShared_3789_ = v_isSharedCheck_3808_;
goto v_resetjp_3787_;
}
else
{
lean_inc(v_loose_3786_);
lean_inc(v_lent_3785_);
lean_inc(v_caps_3784_);
lean_inc(v_id_3783_);
lean_inc(v_what_3782_);
lean_dec(v_head_3780_);
v___x_3788_ = lean_box(0);
v_isShared_3789_ = v_isSharedCheck_3808_;
goto v_resetjp_3787_;
}
v_resetjp_3787_:
{
lean_object* v___x_3790_; uint8_t v___x_3791_; 
v___x_3790_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__9));
v___x_3791_ = lean_string_dec_eq(v_what_3782_, v___x_3790_);
if (v___x_3791_ == 0)
{
lean_del_object(v___x_3788_);
lean_dec(v_loose_3786_);
lean_dec(v_lent_3785_);
lean_dec(v_caps_3784_);
lean_dec_ref(v_id_3783_);
lean_dec_ref(v_what_3782_);
lean_dec(v___x_3769_);
lean_dec(v_l0_3747_);
v___y_3749_ = v___x_3779_;
v_header_3750_ = v_header_3770_;
v_lits_3751_ = v_lits_3771_;
v_alias_3752_ = v_alias_3773_;
v_owed_3753_ = v_owed_3774_;
v_errs_3754_ = v_errs_3775_;
v___y_3755_ = v___y_3765_;
v___y_3756_ = v___y_3766_;
v___y_3757_ = v_stack_3772_;
goto v___jp_3748_;
}
else
{
uint8_t v___x_3792_; 
v___x_3792_ = l_List_isEmpty___redArg(v___x_3769_);
lean_dec(v___x_3769_);
if (v___x_3792_ == 0)
{
lean_object* v___x_3793_; uint8_t v___x_3794_; 
v___x_3793_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__0));
v___x_3794_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v___x_3793_, v_l0_3747_);
lean_dec(v_l0_3747_);
if (v___x_3794_ == 0)
{
lean_object* v___x_3796_; uint8_t v_isShared_3797_; uint8_t v_isSharedCheck_3805_; 
lean_inc(v_tail_3781_);
v_isSharedCheck_3805_ = !lean_is_exclusive(v_stack_3772_);
if (v_isSharedCheck_3805_ == 0)
{
lean_object* v_unused_3806_; lean_object* v_unused_3807_; 
v_unused_3806_ = lean_ctor_get(v_stack_3772_, 1);
lean_dec(v_unused_3806_);
v_unused_3807_ = lean_ctor_get(v_stack_3772_, 0);
lean_dec(v_unused_3807_);
v___x_3796_ = v_stack_3772_;
v_isShared_3797_ = v_isSharedCheck_3805_;
goto v_resetjp_3795_;
}
else
{
lean_dec(v_stack_3772_);
v___x_3796_ = lean_box(0);
v_isShared_3797_ = v_isSharedCheck_3805_;
goto v_resetjp_3795_;
}
v_resetjp_3795_:
{
lean_object* v___x_3799_; 
lean_inc_ref(v___y_3765_);
if (v_isShared_3797_ == 0)
{
lean_ctor_set(v___x_3796_, 1, v_loose_3786_);
lean_ctor_set(v___x_3796_, 0, v___y_3765_);
v___x_3799_ = v___x_3796_;
goto v_reusejp_3798_;
}
else
{
lean_object* v_reuseFailAlloc_3804_; 
v_reuseFailAlloc_3804_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3804_, 0, v___y_3765_);
lean_ctor_set(v_reuseFailAlloc_3804_, 1, v_loose_3786_);
v___x_3799_ = v_reuseFailAlloc_3804_;
goto v_reusejp_3798_;
}
v_reusejp_3798_:
{
lean_object* v___x_3801_; 
if (v_isShared_3789_ == 0)
{
lean_ctor_set(v___x_3788_, 4, v___x_3799_);
v___x_3801_ = v___x_3788_;
goto v_reusejp_3800_;
}
else
{
lean_object* v_reuseFailAlloc_3803_; 
v_reuseFailAlloc_3803_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3803_, 0, v_what_3782_);
lean_ctor_set(v_reuseFailAlloc_3803_, 1, v_id_3783_);
lean_ctor_set(v_reuseFailAlloc_3803_, 2, v_caps_3784_);
lean_ctor_set(v_reuseFailAlloc_3803_, 3, v_lent_3785_);
lean_ctor_set(v_reuseFailAlloc_3803_, 4, v___x_3799_);
v___x_3801_ = v_reuseFailAlloc_3803_;
goto v_reusejp_3800_;
}
v_reusejp_3800_:
{
lean_object* v___x_3802_; 
v___x_3802_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3802_, 0, v___x_3801_);
lean_ctor_set(v___x_3802_, 1, v_tail_3781_);
v___y_3749_ = v___x_3779_;
v_header_3750_ = v_header_3770_;
v_lits_3751_ = v_lits_3771_;
v_alias_3752_ = v_alias_3773_;
v_owed_3753_ = v_owed_3774_;
v_errs_3754_ = v_errs_3775_;
v___y_3755_ = v___y_3765_;
v___y_3756_ = v___y_3766_;
v___y_3757_ = v___x_3802_;
goto v___jp_3748_;
}
}
}
}
else
{
lean_del_object(v___x_3788_);
lean_dec(v_loose_3786_);
lean_dec(v_lent_3785_);
lean_dec(v_caps_3784_);
lean_dec_ref(v_id_3783_);
lean_dec_ref(v_what_3782_);
v___y_3749_ = v___x_3779_;
v_header_3750_ = v_header_3770_;
v_lits_3751_ = v_lits_3771_;
v_alias_3752_ = v_alias_3773_;
v_owed_3753_ = v_owed_3774_;
v_errs_3754_ = v_errs_3775_;
v___y_3755_ = v___y_3765_;
v___y_3756_ = v___y_3766_;
v___y_3757_ = v_stack_3772_;
goto v___jp_3748_;
}
}
else
{
lean_del_object(v___x_3788_);
lean_dec(v_loose_3786_);
lean_dec(v_lent_3785_);
lean_dec(v_caps_3784_);
lean_dec_ref(v_id_3783_);
lean_dec_ref(v_what_3782_);
lean_dec(v_l0_3747_);
v___y_3749_ = v___x_3779_;
v_header_3750_ = v_header_3770_;
v_lits_3751_ = v_lits_3771_;
v_alias_3752_ = v_alias_3773_;
v_owed_3753_ = v_owed_3774_;
v_errs_3754_ = v_errs_3775_;
v___y_3755_ = v___y_3765_;
v___y_3756_ = v___y_3766_;
v___y_3757_ = v_stack_3772_;
goto v___jp_3748_;
}
}
}
}
}
v___jp_3809_:
{
lean_object* v_header_3812_; lean_object* v_lits_3813_; lean_object* v_stack_3814_; lean_object* v_next_3815_; lean_object* v_alias_3816_; lean_object* v_errs_3817_; lean_object* v___x_3819_; uint8_t v_isShared_3820_; uint8_t v_isSharedCheck_3825_; 
v_header_3812_ = lean_ctor_get(v_st_3811_, 0);
v_lits_3813_ = lean_ctor_get(v_st_3811_, 1);
v_stack_3814_ = lean_ctor_get(v_st_3811_, 2);
v_next_3815_ = lean_ctor_get(v_st_3811_, 3);
v_alias_3816_ = lean_ctor_get(v_st_3811_, 4);
v_errs_3817_ = lean_ctor_get(v_st_3811_, 6);
v_isSharedCheck_3825_ = !lean_is_exclusive(v_st_3811_);
if (v_isSharedCheck_3825_ == 0)
{
lean_object* v_unused_3826_; 
v_unused_3826_ = lean_ctor_get(v_st_3811_, 5);
lean_dec(v_unused_3826_);
v___x_3819_ = v_st_3811_;
v_isShared_3820_ = v_isSharedCheck_3825_;
goto v_resetjp_3818_;
}
else
{
lean_inc(v_errs_3817_);
lean_inc(v_alias_3816_);
lean_inc(v_next_3815_);
lean_inc(v_stack_3814_);
lean_inc(v_lits_3813_);
lean_inc(v_header_3812_);
lean_dec(v_st_3811_);
v___x_3819_ = lean_box(0);
v_isShared_3820_ = v_isSharedCheck_3825_;
goto v_resetjp_3818_;
}
v_resetjp_3818_:
{
lean_object* v_lent_3821_; lean_object* v___x_3823_; 
v_lent_3821_ = lean_ctor_get(v___y_3810_, 3);
lean_inc(v_lent_3821_);
lean_dec_ref(v___y_3810_);
if (v_isShared_3820_ == 0)
{
lean_ctor_set(v___x_3819_, 5, v_lent_3821_);
v___x_3823_ = v___x_3819_;
goto v_reusejp_3822_;
}
else
{
lean_object* v_reuseFailAlloc_3824_; 
v_reuseFailAlloc_3824_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3824_, 0, v_header_3812_);
lean_ctor_set(v_reuseFailAlloc_3824_, 1, v_lits_3813_);
lean_ctor_set(v_reuseFailAlloc_3824_, 2, v_stack_3814_);
lean_ctor_set(v_reuseFailAlloc_3824_, 3, v_next_3815_);
lean_ctor_set(v_reuseFailAlloc_3824_, 4, v_alias_3816_);
lean_ctor_set(v_reuseFailAlloc_3824_, 5, v_lent_3821_);
lean_ctor_set(v_reuseFailAlloc_3824_, 6, v_errs_3817_);
v___x_3823_ = v_reuseFailAlloc_3824_;
goto v_reusejp_3822_;
}
v_reusejp_3822_:
{
return v___x_3823_;
}
}
}
v___jp_3827_:
{
uint8_t v___x_3833_; 
v___x_3833_ = lean_string_dec_eq(v_what_3830_, v___y_3828_);
lean_dec_ref(v_what_3830_);
if (v___x_3833_ == 0)
{
lean_dec(v_loose_3831_);
lean_dec_ref(v___y_3829_);
lean_dec(v_l0_3747_);
return v_st_3832_;
}
else
{
uint8_t v___x_3834_; 
v___x_3834_ = l_List_isEmpty___redArg(v_loose_3831_);
lean_dec(v_loose_3831_);
if (v___x_3834_ == 0)
{
lean_object* v___x_3835_; lean_object* v___x_3836_; 
v___x_3835_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__1));
v___x_3836_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3832_, v_l0_3747_, v___x_3835_);
v___y_3810_ = v___y_3829_;
v_st_3811_ = v___x_3836_;
goto v___jp_3809_;
}
else
{
lean_dec(v_l0_3747_);
v___y_3810_ = v___y_3829_;
v_st_3811_ = v_st_3832_;
goto v___jp_3809_;
}
}
}
v___jp_3837_:
{
lean_object* v___x_3849_; 
v___x_3849_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_3849_, 0, v___y_3845_);
lean_ctor_set(v___x_3849_, 1, v___y_3847_);
lean_ctor_set(v___x_3849_, 2, v___y_3848_);
lean_ctor_set(v___x_3849_, 3, v___y_3844_);
lean_ctor_set(v___x_3849_, 4, v___y_3842_);
lean_ctor_set(v___x_3849_, 5, v___y_3846_);
lean_ctor_set(v___x_3849_, 6, v___y_3843_);
v___y_3828_ = v___y_3838_;
v___y_3829_ = v___y_3839_;
v_what_3830_ = v_what_3840_;
v_loose_3831_ = v_loose_3841_;
v_st_3832_ = v___x_3849_;
goto v___jp_3827_;
}
v___jp_3850_:
{
lean_object* v___x_3866_; lean_object* v___x_3867_; lean_object* v_what_3868_; lean_object* v_loose_3869_; lean_object* v___x_3870_; lean_object* v___x_3871_; 
v___x_3866_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v___y_3856_);
v___x_3867_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(v___y_3856_, v___y_3855_, v___y_3856_, v___x_3866_);
lean_dec_ref(v___y_3855_);
lean_dec(v___y_3856_);
v_what_3868_ = lean_ctor_get(v___y_3858_, 0);
lean_inc_ref(v_what_3868_);
v_loose_3869_ = lean_ctor_get(v___y_3858_, 4);
lean_inc(v_loose_3869_);
v___x_3870_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3870_, 0, v___y_3862_);
lean_ctor_set(v___x_3870_, 1, v___y_3859_);
lean_ctor_set(v___x_3870_, 2, v___y_3853_);
lean_ctor_set(v___x_3870_, 3, v___y_3865_);
lean_ctor_set(v___x_3870_, 4, v___x_3867_);
v___x_3871_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3871_, 0, v___x_3870_);
lean_ctor_set(v___x_3871_, 1, v___y_3857_);
v___y_3838_ = v___y_3851_;
v___y_3839_ = v___y_3858_;
v_what_3840_ = v_what_3868_;
v_loose_3841_ = v_loose_3869_;
v___y_3842_ = v___y_3852_;
v___y_3843_ = v___y_3860_;
v___y_3844_ = v___y_3861_;
v___y_3845_ = v___y_3854_;
v___y_3846_ = v___y_3864_;
v___y_3847_ = v___y_3863_;
v___y_3848_ = v___x_3871_;
goto v___jp_3837_;
}
v___jp_3880_:
{
lean_object* v___x_3882_; lean_object* v___x_3883_; 
lean_inc(v_l_3879_);
v___x_3882_ = lp_honk_x2dproof_Honk_Verify_changedSyms(v_l_3879_);
lean_inc(v_l0_3747_);
v___x_3883_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(v_l0_3747_, v___x_3882_, v_st_3881_);
lean_dec(v___x_3882_);
if (lean_obj_tag(v_l_3879_) == 1)
{
lean_object* v_head_3884_; lean_object* v_tail_3885_; lean_object* v___x_3887_; uint8_t v_isShared_3888_; uint8_t v_isSharedCheck_4134_; 
v_head_3884_ = lean_ctor_get(v_l_3879_, 0);
v_tail_3885_ = lean_ctor_get(v_l_3879_, 1);
v_isSharedCheck_4134_ = !lean_is_exclusive(v_l_3879_);
if (v_isSharedCheck_4134_ == 0)
{
v___x_3887_ = v_l_3879_;
v_isShared_3888_ = v_isSharedCheck_4134_;
goto v_resetjp_3886_;
}
else
{
lean_inc(v_tail_3885_);
lean_inc(v_head_3884_);
lean_dec(v_l_3879_);
v___x_3887_ = lean_box(0);
v_isShared_3888_ = v_isSharedCheck_4134_;
goto v_resetjp_3886_;
}
v_resetjp_3886_:
{
lean_object* v___x_3889_; uint8_t v___x_3890_; 
v___x_3889_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8));
v___x_3890_ = lean_string_dec_eq(v_head_3884_, v___x_3889_);
if (v___x_3890_ == 0)
{
lean_object* v___x_3891_; uint8_t v___x_3892_; 
v___x_3891_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13));
v___x_3892_ = lean_string_dec_eq(v_head_3884_, v___x_3891_);
if (v___x_3892_ == 0)
{
lean_object* v___x_3893_; uint8_t v___x_3894_; 
v___x_3893_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3894_ = lean_string_dec_eq(v_head_3884_, v___x_3893_);
if (v___x_3894_ == 0)
{
lean_object* v___x_3895_; uint8_t v___x_3896_; 
v___x_3895_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__1));
v___x_3896_ = lean_string_dec_eq(v_head_3884_, v___x_3895_);
if (v___x_3896_ == 0)
{
lean_object* v___x_3897_; uint8_t v___x_3898_; 
v___x_3897_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_changedSyms___closed__1));
v___x_3898_ = lean_string_dec_eq(v_head_3884_, v___x_3897_);
if (v___x_3898_ == 0)
{
lean_object* v___x_3899_; uint8_t v___x_3900_; 
v___x_3899_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__9));
v___x_3900_ = lean_string_dec_eq(v_head_3884_, v___x_3899_);
if (v___x_3900_ == 0)
{
lean_object* v___x_3901_; uint8_t v___x_3902_; 
v___x_3901_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__10));
v___x_3902_ = lean_string_dec_eq(v_head_3884_, v___x_3901_);
if (v___x_3902_ == 0)
{
lean_object* v___x_3903_; uint8_t v___x_3904_; 
lean_del_object(v___x_3887_);
v___x_3903_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__11));
v___x_3904_ = lean_string_dec_eq(v_head_3884_, v___x_3903_);
lean_dec(v_head_3884_);
if (v___x_3904_ == 0)
{
lean_dec(v_tail_3885_);
lean_dec(v_l0_3747_);
return v___x_3883_;
}
else
{
if (lean_obj_tag(v_tail_3885_) == 0)
{
lean_object* v_stack_3905_; 
v_stack_3905_ = lean_ctor_get(v___x_3883_, 2);
lean_inc(v_stack_3905_);
if (lean_obj_tag(v_stack_3905_) == 0)
{
lean_dec(v_l0_3747_);
return v___x_3883_;
}
else
{
lean_object* v_head_3906_; lean_object* v_header_3907_; lean_object* v_lits_3908_; lean_object* v_next_3909_; lean_object* v_alias_3910_; lean_object* v_owed_3911_; lean_object* v_errs_3912_; lean_object* v___x_3914_; uint8_t v_isShared_3915_; uint8_t v_isSharedCheck_3961_; 
v_head_3906_ = lean_ctor_get(v_stack_3905_, 0);
lean_inc(v_head_3906_);
v_header_3907_ = lean_ctor_get(v___x_3883_, 0);
v_lits_3908_ = lean_ctor_get(v___x_3883_, 1);
v_next_3909_ = lean_ctor_get(v___x_3883_, 3);
v_alias_3910_ = lean_ctor_get(v___x_3883_, 4);
v_owed_3911_ = lean_ctor_get(v___x_3883_, 5);
v_errs_3912_ = lean_ctor_get(v___x_3883_, 6);
v_isSharedCheck_3961_ = !lean_is_exclusive(v___x_3883_);
if (v_isSharedCheck_3961_ == 0)
{
lean_object* v_unused_3962_; 
v_unused_3962_ = lean_ctor_get(v___x_3883_, 2);
lean_dec(v_unused_3962_);
v___x_3914_ = v___x_3883_;
v_isShared_3915_ = v_isSharedCheck_3961_;
goto v_resetjp_3913_;
}
else
{
lean_inc(v_errs_3912_);
lean_inc(v_owed_3911_);
lean_inc(v_alias_3910_);
lean_inc(v_next_3909_);
lean_inc(v_lits_3908_);
lean_inc(v_header_3907_);
lean_dec(v___x_3883_);
v___x_3914_ = lean_box(0);
v_isShared_3915_ = v_isSharedCheck_3961_;
goto v_resetjp_3913_;
}
v_resetjp_3913_:
{
lean_object* v_tail_3916_; lean_object* v_what_3917_; lean_object* v_id_3918_; lean_object* v_loose_3919_; lean_object* v___x_3921_; 
v_tail_3916_ = lean_ctor_get(v_stack_3905_, 1);
lean_inc(v_tail_3916_);
lean_dec_ref_known(v_stack_3905_, 2);
v_what_3917_ = lean_ctor_get(v_head_3906_, 0);
v_id_3918_ = lean_ctor_get(v_head_3906_, 1);
v_loose_3919_ = lean_ctor_get(v_head_3906_, 4);
lean_inc(v_lits_3908_);
if (v_isShared_3915_ == 0)
{
lean_ctor_set(v___x_3914_, 2, v_tail_3916_);
v___x_3921_ = v___x_3914_;
goto v_reusejp_3920_;
}
else
{
lean_object* v_reuseFailAlloc_3960_; 
v_reuseFailAlloc_3960_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3960_, 0, v_header_3907_);
lean_ctor_set(v_reuseFailAlloc_3960_, 1, v_lits_3908_);
lean_ctor_set(v_reuseFailAlloc_3960_, 2, v_tail_3916_);
lean_ctor_set(v_reuseFailAlloc_3960_, 3, v_next_3909_);
lean_ctor_set(v_reuseFailAlloc_3960_, 4, v_alias_3910_);
lean_ctor_set(v_reuseFailAlloc_3960_, 5, v_owed_3911_);
lean_ctor_set(v_reuseFailAlloc_3960_, 6, v_errs_3912_);
v___x_3921_ = v_reuseFailAlloc_3960_;
goto v_reusejp_3920_;
}
v_reusejp_3920_:
{
uint8_t v___x_3922_; 
v___x_3922_ = lean_string_dec_eq(v_what_3917_, v___x_3895_);
if (v___x_3922_ == 0)
{
lean_inc(v_loose_3919_);
lean_inc_ref(v_what_3917_);
lean_dec(v_lits_3908_);
v___y_3828_ = v___x_3899_;
v___y_3829_ = v_head_3906_;
v_what_3830_ = v_what_3917_;
v_loose_3831_ = v_loose_3919_;
v_st_3832_ = v___x_3921_;
goto v___jp_3827_;
}
else
{
lean_object* v___x_3923_; 
v___x_3923_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(v_head_3906_, v_lits_3908_);
lean_dec(v_lits_3908_);
if (lean_obj_tag(v___x_3923_) == 0)
{
lean_object* v___x_3924_; lean_object* v___x_3925_; 
lean_inc(v_loose_3919_);
lean_inc_ref(v_what_3917_);
v___x_3924_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__2));
lean_inc(v_l0_3747_);
v___x_3925_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v___x_3921_, v_l0_3747_, v___x_3924_);
v___y_3828_ = v___x_3899_;
v___y_3829_ = v_head_3906_;
v_what_3830_ = v_what_3917_;
v_loose_3831_ = v_loose_3919_;
v_st_3832_ = v___x_3925_;
goto v___jp_3827_;
}
else
{
lean_object* v_val_3926_; lean_object* v_caps_3927_; lean_object* v_muts_3928_; lean_object* v___x_3929_; lean_object* v___x_3930_; lean_object* v_stack_3931_; 
v_val_3926_ = lean_ctor_get(v___x_3923_, 0);
lean_inc(v_val_3926_);
lean_dec_ref_known(v___x_3923_, 1);
v_caps_3927_ = lean_ctor_get(v_val_3926_, 1);
lean_inc(v_caps_3927_);
v_muts_3928_ = lean_ctor_get(v_val_3926_, 2);
lean_inc(v_muts_3928_);
lean_dec(v_val_3926_);
lean_inc_n(v_l0_3747_, 2);
v___x_3929_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(v_head_3906_, v_l0_3747_, v_muts_3928_, v___x_3921_);
v___x_3930_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(v_head_3906_, v_l0_3747_, v_caps_3927_, v___x_3929_);
lean_dec(v_caps_3927_);
v_stack_3931_ = lean_ctor_get(v___x_3930_, 2);
lean_inc(v_stack_3931_);
if (lean_obj_tag(v_stack_3931_) == 0)
{
lean_object* v_header_3932_; lean_object* v_lits_3933_; lean_object* v_next_3934_; lean_object* v_alias_3935_; lean_object* v_owed_3936_; lean_object* v_errs_3937_; 
lean_inc(v_loose_3919_);
lean_inc_ref(v_what_3917_);
lean_dec(v_muts_3928_);
v_header_3932_ = lean_ctor_get(v___x_3930_, 0);
lean_inc_ref(v_header_3932_);
v_lits_3933_ = lean_ctor_get(v___x_3930_, 1);
lean_inc(v_lits_3933_);
v_next_3934_ = lean_ctor_get(v___x_3930_, 3);
lean_inc_ref(v_next_3934_);
v_alias_3935_ = lean_ctor_get(v___x_3930_, 4);
lean_inc(v_alias_3935_);
v_owed_3936_ = lean_ctor_get(v___x_3930_, 5);
lean_inc(v_owed_3936_);
v_errs_3937_ = lean_ctor_get(v___x_3930_, 6);
lean_inc(v_errs_3937_);
lean_dec_ref(v___x_3930_);
v___y_3838_ = v___x_3899_;
v___y_3839_ = v_head_3906_;
v_what_3840_ = v_what_3917_;
v_loose_3841_ = v_loose_3919_;
v___y_3842_ = v_alias_3935_;
v___y_3843_ = v_errs_3937_;
v___y_3844_ = v_next_3934_;
v___y_3845_ = v_header_3932_;
v___y_3846_ = v_owed_3936_;
v___y_3847_ = v_lits_3933_;
v___y_3848_ = v_stack_3931_;
goto v___jp_3837_;
}
else
{
lean_object* v_head_3938_; lean_object* v_header_3939_; lean_object* v_lits_3940_; lean_object* v_next_3941_; lean_object* v_alias_3942_; lean_object* v_owed_3943_; lean_object* v_errs_3944_; lean_object* v_tail_3945_; lean_object* v___x_3947_; uint8_t v_isShared_3948_; uint8_t v_isSharedCheck_3958_; 
lean_inc_ref(v_id_3918_);
v_head_3938_ = lean_ctor_get(v_stack_3931_, 0);
lean_inc(v_head_3938_);
v_header_3939_ = lean_ctor_get(v___x_3930_, 0);
lean_inc_ref(v_header_3939_);
v_lits_3940_ = lean_ctor_get(v___x_3930_, 1);
lean_inc(v_lits_3940_);
v_next_3941_ = lean_ctor_get(v___x_3930_, 3);
lean_inc_ref(v_next_3941_);
v_alias_3942_ = lean_ctor_get(v___x_3930_, 4);
lean_inc(v_alias_3942_);
v_owed_3943_ = lean_ctor_get(v___x_3930_, 5);
lean_inc(v_owed_3943_);
v_errs_3944_ = lean_ctor_get(v___x_3930_, 6);
lean_inc(v_errs_3944_);
lean_dec_ref(v___x_3930_);
v_tail_3945_ = lean_ctor_get(v_stack_3931_, 1);
v_isSharedCheck_3958_ = !lean_is_exclusive(v_stack_3931_);
if (v_isSharedCheck_3958_ == 0)
{
lean_object* v_unused_3959_; 
v_unused_3959_ = lean_ctor_get(v_stack_3931_, 0);
lean_dec(v_unused_3959_);
v___x_3947_ = v_stack_3931_;
v_isShared_3948_ = v_isSharedCheck_3958_;
goto v_resetjp_3946_;
}
else
{
lean_inc(v_tail_3945_);
lean_dec(v_stack_3931_);
v___x_3947_ = lean_box(0);
v_isShared_3948_ = v_isSharedCheck_3958_;
goto v_resetjp_3946_;
}
v_resetjp_3946_:
{
lean_object* v_what_3949_; lean_object* v_id_3950_; lean_object* v_caps_3951_; lean_object* v_lent_3952_; lean_object* v_loose_3953_; uint8_t v___x_3954_; 
v_what_3949_ = lean_ctor_get(v_head_3938_, 0);
lean_inc_ref(v_what_3949_);
v_id_3950_ = lean_ctor_get(v_head_3938_, 1);
lean_inc_ref(v_id_3950_);
v_caps_3951_ = lean_ctor_get(v_head_3938_, 2);
lean_inc(v_caps_3951_);
v_lent_3952_ = lean_ctor_get(v_head_3938_, 3);
lean_inc(v_lent_3952_);
v_loose_3953_ = lean_ctor_get(v_head_3938_, 4);
lean_inc(v_loose_3953_);
lean_dec(v_head_3938_);
v___x_3954_ = l_List_isEmpty___redArg(v_muts_3928_);
lean_dec(v_muts_3928_);
if (v___x_3954_ == 0)
{
lean_object* v___x_3956_; 
lean_inc_ref(v_id_3918_);
if (v_isShared_3948_ == 0)
{
lean_ctor_set(v___x_3947_, 1, v_lent_3952_);
lean_ctor_set(v___x_3947_, 0, v_id_3918_);
v___x_3956_ = v___x_3947_;
goto v_reusejp_3955_;
}
else
{
lean_object* v_reuseFailAlloc_3957_; 
v_reuseFailAlloc_3957_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3957_, 0, v_id_3918_);
lean_ctor_set(v_reuseFailAlloc_3957_, 1, v_lent_3952_);
v___x_3956_ = v_reuseFailAlloc_3957_;
goto v_reusejp_3955_;
}
v_reusejp_3955_:
{
v___y_3851_ = v___x_3899_;
v___y_3852_ = v_alias_3942_;
v___y_3853_ = v_caps_3951_;
v___y_3854_ = v_header_3939_;
v___y_3855_ = v_id_3918_;
v___y_3856_ = v_loose_3953_;
v___y_3857_ = v_tail_3945_;
v___y_3858_ = v_head_3906_;
v___y_3859_ = v_id_3950_;
v___y_3860_ = v_errs_3944_;
v___y_3861_ = v_next_3941_;
v___y_3862_ = v_what_3949_;
v___y_3863_ = v_lits_3940_;
v___y_3864_ = v_owed_3943_;
v___y_3865_ = v___x_3956_;
goto v___jp_3850_;
}
}
else
{
lean_del_object(v___x_3947_);
v___y_3851_ = v___x_3899_;
v___y_3852_ = v_alias_3942_;
v___y_3853_ = v_caps_3951_;
v___y_3854_ = v_header_3939_;
v___y_3855_ = v_id_3918_;
v___y_3856_ = v_loose_3953_;
v___y_3857_ = v_tail_3945_;
v___y_3858_ = v_head_3906_;
v___y_3859_ = v_id_3950_;
v___y_3860_ = v_errs_3944_;
v___y_3861_ = v_next_3941_;
v___y_3862_ = v_what_3949_;
v___y_3863_ = v_lits_3940_;
v___y_3864_ = v_owed_3943_;
v___y_3865_ = v_lent_3952_;
goto v___jp_3850_;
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
lean_dec(v_tail_3885_);
lean_dec(v_l0_3747_);
return v___x_3883_;
}
}
}
else
{
lean_dec(v_head_3884_);
lean_dec(v_l0_3747_);
if (lean_obj_tag(v_tail_3885_) == 0)
{
lean_object* v_header_3963_; lean_object* v_lits_3964_; lean_object* v_stack_3965_; lean_object* v_next_3966_; lean_object* v_alias_3967_; lean_object* v_owed_3968_; lean_object* v_errs_3969_; lean_object* v___x_3971_; uint8_t v_isShared_3972_; uint8_t v_isSharedCheck_3982_; 
v_header_3963_ = lean_ctor_get(v___x_3883_, 0);
v_lits_3964_ = lean_ctor_get(v___x_3883_, 1);
v_stack_3965_ = lean_ctor_get(v___x_3883_, 2);
v_next_3966_ = lean_ctor_get(v___x_3883_, 3);
v_alias_3967_ = lean_ctor_get(v___x_3883_, 4);
v_owed_3968_ = lean_ctor_get(v___x_3883_, 5);
v_errs_3969_ = lean_ctor_get(v___x_3883_, 6);
v_isSharedCheck_3982_ = !lean_is_exclusive(v___x_3883_);
if (v_isSharedCheck_3982_ == 0)
{
v___x_3971_ = v___x_3883_;
v_isShared_3972_ = v_isSharedCheck_3982_;
goto v_resetjp_3970_;
}
else
{
lean_inc(v_errs_3969_);
lean_inc(v_owed_3968_);
lean_inc(v_alias_3967_);
lean_inc(v_next_3966_);
lean_inc(v_stack_3965_);
lean_inc(v_lits_3964_);
lean_inc(v_header_3963_);
lean_dec(v___x_3883_);
v___x_3971_ = lean_box(0);
v_isShared_3972_ = v_isSharedCheck_3982_;
goto v_resetjp_3970_;
}
v_resetjp_3970_:
{
lean_object* v___x_3974_; 
if (v_isShared_3888_ == 0)
{
lean_ctor_set(v___x_3887_, 1, v_stack_3965_);
lean_ctor_set(v___x_3887_, 0, v_next_3966_);
v___x_3974_ = v___x_3887_;
goto v_reusejp_3973_;
}
else
{
lean_object* v_reuseFailAlloc_3981_; 
v_reuseFailAlloc_3981_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3981_, 0, v_next_3966_);
lean_ctor_set(v_reuseFailAlloc_3981_, 1, v_stack_3965_);
v___x_3974_ = v_reuseFailAlloc_3981_;
goto v_reusejp_3973_;
}
v_reusejp_3973_:
{
lean_object* v___x_3975_; lean_object* v___x_3976_; lean_object* v___x_3977_; lean_object* v___x_3979_; 
v___x_3975_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v___x_3976_ = lean_box(0);
v___x_3977_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3977_, 0, v___x_3975_);
lean_ctor_set(v___x_3977_, 1, v___x_3975_);
lean_ctor_set(v___x_3977_, 2, v___x_3976_);
lean_ctor_set(v___x_3977_, 3, v_tail_3885_);
lean_ctor_set(v___x_3977_, 4, v_tail_3885_);
if (v_isShared_3972_ == 0)
{
lean_ctor_set(v___x_3971_, 3, v___x_3977_);
lean_ctor_set(v___x_3971_, 2, v___x_3974_);
v___x_3979_ = v___x_3971_;
goto v_reusejp_3978_;
}
else
{
lean_object* v_reuseFailAlloc_3980_; 
v_reuseFailAlloc_3980_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3980_, 0, v_header_3963_);
lean_ctor_set(v_reuseFailAlloc_3980_, 1, v_lits_3964_);
lean_ctor_set(v_reuseFailAlloc_3980_, 2, v___x_3974_);
lean_ctor_set(v_reuseFailAlloc_3980_, 3, v___x_3977_);
lean_ctor_set(v_reuseFailAlloc_3980_, 4, v_alias_3967_);
lean_ctor_set(v_reuseFailAlloc_3980_, 5, v_owed_3968_);
lean_ctor_set(v_reuseFailAlloc_3980_, 6, v_errs_3969_);
v___x_3979_ = v_reuseFailAlloc_3980_;
goto v_reusejp_3978_;
}
v_reusejp_3978_:
{
return v___x_3979_;
}
}
}
}
else
{
lean_del_object(v___x_3887_);
lean_dec(v_tail_3885_);
return v___x_3883_;
}
}
}
else
{
lean_del_object(v___x_3887_);
lean_dec(v_head_3884_);
lean_dec(v_l0_3747_);
if (lean_obj_tag(v_tail_3885_) == 1)
{
lean_object* v_tail_3983_; 
v_tail_3983_ = lean_ctor_get(v_tail_3885_, 1);
lean_inc(v_tail_3983_);
lean_dec_ref_known(v_tail_3885_, 2);
if (lean_obj_tag(v_tail_3983_) == 0)
{
lean_object* v_header_3984_; lean_object* v_lits_3985_; lean_object* v_stack_3986_; lean_object* v_alias_3987_; lean_object* v_owed_3988_; lean_object* v_errs_3989_; lean_object* v___x_3991_; uint8_t v_isShared_3992_; uint8_t v_isSharedCheck_3999_; 
v_header_3984_ = lean_ctor_get(v___x_3883_, 0);
v_lits_3985_ = lean_ctor_get(v___x_3883_, 1);
v_stack_3986_ = lean_ctor_get(v___x_3883_, 2);
v_alias_3987_ = lean_ctor_get(v___x_3883_, 4);
v_owed_3988_ = lean_ctor_get(v___x_3883_, 5);
v_errs_3989_ = lean_ctor_get(v___x_3883_, 6);
v_isSharedCheck_3999_ = !lean_is_exclusive(v___x_3883_);
if (v_isSharedCheck_3999_ == 0)
{
lean_object* v_unused_4000_; 
v_unused_4000_ = lean_ctor_get(v___x_3883_, 3);
lean_dec(v_unused_4000_);
v___x_3991_ = v___x_3883_;
v_isShared_3992_ = v_isSharedCheck_3999_;
goto v_resetjp_3990_;
}
else
{
lean_inc(v_errs_3989_);
lean_inc(v_owed_3988_);
lean_inc(v_alias_3987_);
lean_inc(v_stack_3986_);
lean_inc(v_lits_3985_);
lean_inc(v_header_3984_);
lean_dec(v___x_3883_);
v___x_3991_ = lean_box(0);
v_isShared_3992_ = v_isSharedCheck_3999_;
goto v_resetjp_3990_;
}
v_resetjp_3990_:
{
lean_object* v___x_3993_; lean_object* v___x_3994_; lean_object* v___x_3995_; lean_object* v___x_3997_; 
v___x_3993_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v___x_3994_ = lean_box(0);
v___x_3995_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3995_, 0, v___x_3899_);
lean_ctor_set(v___x_3995_, 1, v___x_3993_);
lean_ctor_set(v___x_3995_, 2, v___x_3994_);
lean_ctor_set(v___x_3995_, 3, v_tail_3983_);
lean_ctor_set(v___x_3995_, 4, v_tail_3983_);
if (v_isShared_3992_ == 0)
{
lean_ctor_set(v___x_3991_, 3, v___x_3995_);
v___x_3997_ = v___x_3991_;
goto v_reusejp_3996_;
}
else
{
lean_object* v_reuseFailAlloc_3998_; 
v_reuseFailAlloc_3998_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3998_, 0, v_header_3984_);
lean_ctor_set(v_reuseFailAlloc_3998_, 1, v_lits_3985_);
lean_ctor_set(v_reuseFailAlloc_3998_, 2, v_stack_3986_);
lean_ctor_set(v_reuseFailAlloc_3998_, 3, v___x_3995_);
lean_ctor_set(v_reuseFailAlloc_3998_, 4, v_alias_3987_);
lean_ctor_set(v_reuseFailAlloc_3998_, 5, v_owed_3988_);
lean_ctor_set(v_reuseFailAlloc_3998_, 6, v_errs_3989_);
v___x_3997_ = v_reuseFailAlloc_3998_;
goto v_reusejp_3996_;
}
v_reusejp_3996_:
{
return v___x_3997_;
}
}
}
else
{
lean_dec(v_tail_3983_);
return v___x_3883_;
}
}
else
{
lean_dec(v_tail_3885_);
return v___x_3883_;
}
}
}
else
{
lean_del_object(v___x_3887_);
lean_dec(v_head_3884_);
lean_dec(v_l0_3747_);
if (lean_obj_tag(v_tail_3885_) == 1)
{
lean_object* v_tail_4001_; 
v_tail_4001_ = lean_ctor_get(v_tail_3885_, 1);
lean_inc(v_tail_4001_);
if (lean_obj_tag(v_tail_4001_) == 1)
{
lean_object* v_tail_4002_; 
v_tail_4002_ = lean_ctor_get(v_tail_4001_, 1);
if (lean_obj_tag(v_tail_4002_) == 0)
{
lean_object* v_stack_4003_; 
v_stack_4003_ = lean_ctor_get(v___x_3883_, 2);
lean_inc(v_stack_4003_);
if (lean_obj_tag(v_stack_4003_) == 0)
{
lean_dec_ref_known(v_tail_4001_, 2);
lean_dec_ref_known(v_tail_3885_, 2);
return v___x_3883_;
}
else
{
lean_object* v_head_4004_; lean_object* v_head_4005_; lean_object* v___x_4007_; uint8_t v_isShared_4008_; uint8_t v_isSharedCheck_4056_; 
v_head_4004_ = lean_ctor_get(v_stack_4003_, 0);
lean_inc(v_head_4004_);
v_head_4005_ = lean_ctor_get(v_tail_3885_, 0);
v_isSharedCheck_4056_ = !lean_is_exclusive(v_tail_3885_);
if (v_isSharedCheck_4056_ == 0)
{
lean_object* v_unused_4057_; 
v_unused_4057_ = lean_ctor_get(v_tail_3885_, 1);
lean_dec(v_unused_4057_);
v___x_4007_ = v_tail_3885_;
v_isShared_4008_ = v_isSharedCheck_4056_;
goto v_resetjp_4006_;
}
else
{
lean_inc(v_head_4005_);
lean_dec(v_tail_3885_);
v___x_4007_ = lean_box(0);
v_isShared_4008_ = v_isSharedCheck_4056_;
goto v_resetjp_4006_;
}
v_resetjp_4006_:
{
lean_object* v_head_4009_; lean_object* v___x_4011_; uint8_t v_isShared_4012_; uint8_t v_isSharedCheck_4054_; 
v_head_4009_ = lean_ctor_get(v_tail_4001_, 0);
v_isSharedCheck_4054_ = !lean_is_exclusive(v_tail_4001_);
if (v_isSharedCheck_4054_ == 0)
{
lean_object* v_unused_4055_; 
v_unused_4055_ = lean_ctor_get(v_tail_4001_, 1);
lean_dec(v_unused_4055_);
v___x_4011_ = v_tail_4001_;
v_isShared_4012_ = v_isSharedCheck_4054_;
goto v_resetjp_4010_;
}
else
{
lean_inc(v_head_4009_);
lean_dec(v_tail_4001_);
v___x_4011_ = lean_box(0);
v_isShared_4012_ = v_isSharedCheck_4054_;
goto v_resetjp_4010_;
}
v_resetjp_4010_:
{
lean_object* v_header_4013_; lean_object* v_lits_4014_; lean_object* v_next_4015_; lean_object* v_alias_4016_; lean_object* v_owed_4017_; lean_object* v_errs_4018_; lean_object* v___x_4020_; uint8_t v_isShared_4021_; uint8_t v_isSharedCheck_4052_; 
v_header_4013_ = lean_ctor_get(v___x_3883_, 0);
v_lits_4014_ = lean_ctor_get(v___x_3883_, 1);
v_next_4015_ = lean_ctor_get(v___x_3883_, 3);
v_alias_4016_ = lean_ctor_get(v___x_3883_, 4);
v_owed_4017_ = lean_ctor_get(v___x_3883_, 5);
v_errs_4018_ = lean_ctor_get(v___x_3883_, 6);
v_isSharedCheck_4052_ = !lean_is_exclusive(v___x_3883_);
if (v_isSharedCheck_4052_ == 0)
{
lean_object* v_unused_4053_; 
v_unused_4053_ = lean_ctor_get(v___x_3883_, 2);
lean_dec(v_unused_4053_);
v___x_4020_ = v___x_3883_;
v_isShared_4021_ = v_isSharedCheck_4052_;
goto v_resetjp_4019_;
}
else
{
lean_inc(v_errs_4018_);
lean_inc(v_owed_4017_);
lean_inc(v_alias_4016_);
lean_inc(v_next_4015_);
lean_inc(v_lits_4014_);
lean_inc(v_header_4013_);
lean_dec(v___x_3883_);
v___x_4020_ = lean_box(0);
v_isShared_4021_ = v_isSharedCheck_4052_;
goto v_resetjp_4019_;
}
v_resetjp_4019_:
{
lean_object* v_tail_4022_; lean_object* v___x_4024_; uint8_t v_isShared_4025_; uint8_t v_isSharedCheck_4050_; 
v_tail_4022_ = lean_ctor_get(v_stack_4003_, 1);
v_isSharedCheck_4050_ = !lean_is_exclusive(v_stack_4003_);
if (v_isSharedCheck_4050_ == 0)
{
lean_object* v_unused_4051_; 
v_unused_4051_ = lean_ctor_get(v_stack_4003_, 0);
lean_dec(v_unused_4051_);
v___x_4024_ = v_stack_4003_;
v_isShared_4025_ = v_isSharedCheck_4050_;
goto v_resetjp_4023_;
}
else
{
lean_inc(v_tail_4022_);
lean_dec(v_stack_4003_);
v___x_4024_ = lean_box(0);
v_isShared_4025_ = v_isSharedCheck_4050_;
goto v_resetjp_4023_;
}
v_resetjp_4023_:
{
lean_object* v_what_4026_; lean_object* v_id_4027_; lean_object* v_caps_4028_; lean_object* v_lent_4029_; lean_object* v_loose_4030_; lean_object* v___x_4032_; uint8_t v_isShared_4033_; uint8_t v_isSharedCheck_4049_; 
v_what_4026_ = lean_ctor_get(v_head_4004_, 0);
v_id_4027_ = lean_ctor_get(v_head_4004_, 1);
v_caps_4028_ = lean_ctor_get(v_head_4004_, 2);
v_lent_4029_ = lean_ctor_get(v_head_4004_, 3);
v_loose_4030_ = lean_ctor_get(v_head_4004_, 4);
v_isSharedCheck_4049_ = !lean_is_exclusive(v_head_4004_);
if (v_isSharedCheck_4049_ == 0)
{
v___x_4032_ = v_head_4004_;
v_isShared_4033_ = v_isSharedCheck_4049_;
goto v_resetjp_4031_;
}
else
{
lean_inc(v_loose_4030_);
lean_inc(v_lent_4029_);
lean_inc(v_caps_4028_);
lean_inc(v_id_4027_);
lean_inc(v_what_4026_);
lean_dec(v_head_4004_);
v___x_4032_ = lean_box(0);
v_isShared_4033_ = v_isSharedCheck_4049_;
goto v_resetjp_4031_;
}
v_resetjp_4031_:
{
lean_object* v___x_4035_; 
if (v_isShared_4008_ == 0)
{
lean_ctor_set_tag(v___x_4007_, 0);
lean_ctor_set(v___x_4007_, 1, v_head_4009_);
v___x_4035_ = v___x_4007_;
goto v_reusejp_4034_;
}
else
{
lean_object* v_reuseFailAlloc_4048_; 
v_reuseFailAlloc_4048_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4048_, 0, v_head_4005_);
lean_ctor_set(v_reuseFailAlloc_4048_, 1, v_head_4009_);
v___x_4035_ = v_reuseFailAlloc_4048_;
goto v_reusejp_4034_;
}
v_reusejp_4034_:
{
lean_object* v___x_4037_; 
if (v_isShared_4025_ == 0)
{
lean_ctor_set(v___x_4024_, 1, v_caps_4028_);
lean_ctor_set(v___x_4024_, 0, v___x_4035_);
v___x_4037_ = v___x_4024_;
goto v_reusejp_4036_;
}
else
{
lean_object* v_reuseFailAlloc_4047_; 
v_reuseFailAlloc_4047_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4047_, 0, v___x_4035_);
lean_ctor_set(v_reuseFailAlloc_4047_, 1, v_caps_4028_);
v___x_4037_ = v_reuseFailAlloc_4047_;
goto v_reusejp_4036_;
}
v_reusejp_4036_:
{
lean_object* v___x_4039_; 
if (v_isShared_4033_ == 0)
{
lean_ctor_set(v___x_4032_, 2, v___x_4037_);
v___x_4039_ = v___x_4032_;
goto v_reusejp_4038_;
}
else
{
lean_object* v_reuseFailAlloc_4046_; 
v_reuseFailAlloc_4046_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4046_, 0, v_what_4026_);
lean_ctor_set(v_reuseFailAlloc_4046_, 1, v_id_4027_);
lean_ctor_set(v_reuseFailAlloc_4046_, 2, v___x_4037_);
lean_ctor_set(v_reuseFailAlloc_4046_, 3, v_lent_4029_);
lean_ctor_set(v_reuseFailAlloc_4046_, 4, v_loose_4030_);
v___x_4039_ = v_reuseFailAlloc_4046_;
goto v_reusejp_4038_;
}
v_reusejp_4038_:
{
lean_object* v___x_4041_; 
if (v_isShared_4012_ == 0)
{
lean_ctor_set(v___x_4011_, 1, v_tail_4022_);
lean_ctor_set(v___x_4011_, 0, v___x_4039_);
v___x_4041_ = v___x_4011_;
goto v_reusejp_4040_;
}
else
{
lean_object* v_reuseFailAlloc_4045_; 
v_reuseFailAlloc_4045_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4045_, 0, v___x_4039_);
lean_ctor_set(v_reuseFailAlloc_4045_, 1, v_tail_4022_);
v___x_4041_ = v_reuseFailAlloc_4045_;
goto v_reusejp_4040_;
}
v_reusejp_4040_:
{
lean_object* v___x_4043_; 
if (v_isShared_4021_ == 0)
{
lean_ctor_set(v___x_4020_, 2, v___x_4041_);
v___x_4043_ = v___x_4020_;
goto v_reusejp_4042_;
}
else
{
lean_object* v_reuseFailAlloc_4044_; 
v_reuseFailAlloc_4044_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4044_, 0, v_header_4013_);
lean_ctor_set(v_reuseFailAlloc_4044_, 1, v_lits_4014_);
lean_ctor_set(v_reuseFailAlloc_4044_, 2, v___x_4041_);
lean_ctor_set(v_reuseFailAlloc_4044_, 3, v_next_4015_);
lean_ctor_set(v_reuseFailAlloc_4044_, 4, v_alias_4016_);
lean_ctor_set(v_reuseFailAlloc_4044_, 5, v_owed_4017_);
lean_ctor_set(v_reuseFailAlloc_4044_, 6, v_errs_4018_);
v___x_4043_ = v_reuseFailAlloc_4044_;
goto v_reusejp_4042_;
}
v_reusejp_4042_:
{
return v___x_4043_;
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
lean_dec_ref_known(v_tail_4001_, 2);
lean_dec_ref_known(v_tail_3885_, 2);
return v___x_3883_;
}
}
else
{
lean_dec_ref_known(v_tail_3885_, 2);
lean_dec(v_tail_4001_);
return v___x_3883_;
}
}
else
{
lean_dec(v_tail_3885_);
return v___x_3883_;
}
}
}
else
{
lean_del_object(v___x_3887_);
lean_dec(v_head_3884_);
if (lean_obj_tag(v_tail_3885_) == 0)
{
lean_object* v_header_4058_; lean_object* v_lits_4059_; lean_object* v_stack_4060_; lean_object* v_alias_4061_; lean_object* v_owed_4062_; lean_object* v_errs_4063_; lean_object* v___x_4065_; uint8_t v_isShared_4066_; uint8_t v_isSharedCheck_4073_; 
v_header_4058_ = lean_ctor_get(v___x_3883_, 0);
v_lits_4059_ = lean_ctor_get(v___x_3883_, 1);
v_stack_4060_ = lean_ctor_get(v___x_3883_, 2);
v_alias_4061_ = lean_ctor_get(v___x_3883_, 4);
v_owed_4062_ = lean_ctor_get(v___x_3883_, 5);
v_errs_4063_ = lean_ctor_get(v___x_3883_, 6);
v_isSharedCheck_4073_ = !lean_is_exclusive(v___x_3883_);
if (v_isSharedCheck_4073_ == 0)
{
lean_object* v_unused_4074_; 
v_unused_4074_ = lean_ctor_get(v___x_3883_, 3);
lean_dec(v_unused_4074_);
v___x_4065_ = v___x_3883_;
v_isShared_4066_ = v_isSharedCheck_4073_;
goto v_resetjp_4064_;
}
else
{
lean_inc(v_errs_4063_);
lean_inc(v_owed_4062_);
lean_inc(v_alias_4061_);
lean_inc(v_stack_4060_);
lean_inc(v_lits_4059_);
lean_inc(v_header_4058_);
lean_dec(v___x_3883_);
v___x_4065_ = lean_box(0);
v_isShared_4066_ = v_isSharedCheck_4073_;
goto v_resetjp_4064_;
}
v_resetjp_4064_:
{
lean_object* v___x_4067_; lean_object* v___x_4068_; lean_object* v___x_4069_; lean_object* v___x_4071_; 
v___x_4067_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l0_3747_);
lean_dec(v_l0_3747_);
v___x_4068_ = lean_box(0);
v___x_4069_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4069_, 0, v___x_3895_);
lean_ctor_set(v___x_4069_, 1, v___x_4067_);
lean_ctor_set(v___x_4069_, 2, v___x_4068_);
lean_ctor_set(v___x_4069_, 3, v_tail_3885_);
lean_ctor_set(v___x_4069_, 4, v_tail_3885_);
if (v_isShared_4066_ == 0)
{
lean_ctor_set(v___x_4065_, 3, v___x_4069_);
v___x_4071_ = v___x_4065_;
goto v_reusejp_4070_;
}
else
{
lean_object* v_reuseFailAlloc_4072_; 
v_reuseFailAlloc_4072_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4072_, 0, v_header_4058_);
lean_ctor_set(v_reuseFailAlloc_4072_, 1, v_lits_4059_);
lean_ctor_set(v_reuseFailAlloc_4072_, 2, v_stack_4060_);
lean_ctor_set(v_reuseFailAlloc_4072_, 3, v___x_4069_);
lean_ctor_set(v_reuseFailAlloc_4072_, 4, v_alias_4061_);
lean_ctor_set(v_reuseFailAlloc_4072_, 5, v_owed_4062_);
lean_ctor_set(v_reuseFailAlloc_4072_, 6, v_errs_4063_);
v___x_4071_ = v_reuseFailAlloc_4072_;
goto v_reusejp_4070_;
}
v_reusejp_4070_:
{
return v___x_4071_;
}
}
}
else
{
lean_dec(v_tail_3885_);
lean_dec(v_l0_3747_);
return v___x_3883_;
}
}
}
else
{
lean_object* v___x_4075_; lean_object* v___x_4076_; uint8_t v___x_4077_; 
lean_del_object(v___x_3887_);
v___x_4075_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l0_3747_);
v___x_4076_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v___x_4077_ = lean_string_dec_eq(v___x_4075_, v___x_4076_);
if (v___x_4077_ == 0)
{
v___y_3763_ = v_head_3884_;
v___y_3764_ = v_tail_3885_;
v___y_3765_ = v___x_4075_;
v___y_3766_ = v___x_3893_;
v_st_3767_ = v___x_3883_;
goto v___jp_3762_;
}
else
{
lean_object* v___x_4078_; lean_object* v___x_4079_; 
v___x_4078_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__3));
lean_inc(v_l0_3747_);
v___x_4079_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v___x_3883_, v_l0_3747_, v___x_4078_);
v___y_3763_ = v_head_3884_;
v___y_3764_ = v_tail_3885_;
v___y_3765_ = v___x_4075_;
v___y_3766_ = v___x_3893_;
v_st_3767_ = v___x_4079_;
goto v___jp_3762_;
}
}
}
else
{
lean_del_object(v___x_3887_);
lean_dec(v_head_3884_);
lean_dec(v_l0_3747_);
if (lean_obj_tag(v_tail_3885_) == 1)
{
lean_object* v_tail_4080_; 
v_tail_4080_ = lean_ctor_get(v_tail_3885_, 1);
lean_inc(v_tail_4080_);
if (lean_obj_tag(v_tail_4080_) == 1)
{
lean_object* v_tail_4081_; 
v_tail_4081_ = lean_ctor_get(v_tail_4080_, 1);
lean_inc(v_tail_4081_);
if (lean_obj_tag(v_tail_4081_) == 1)
{
lean_object* v_tail_4082_; lean_object* v___x_4084_; uint8_t v_isShared_4085_; uint8_t v_isSharedCheck_4113_; 
v_tail_4082_ = lean_ctor_get(v_tail_4081_, 1);
v_isSharedCheck_4113_ = !lean_is_exclusive(v_tail_4081_);
if (v_isSharedCheck_4113_ == 0)
{
lean_object* v_unused_4114_; 
v_unused_4114_ = lean_ctor_get(v_tail_4081_, 0);
lean_dec(v_unused_4114_);
v___x_4084_ = v_tail_4081_;
v_isShared_4085_ = v_isSharedCheck_4113_;
goto v_resetjp_4083_;
}
else
{
lean_inc(v_tail_4082_);
lean_dec(v_tail_4081_);
v___x_4084_ = lean_box(0);
v_isShared_4085_ = v_isSharedCheck_4113_;
goto v_resetjp_4083_;
}
v_resetjp_4083_:
{
if (lean_obj_tag(v_tail_4082_) == 0)
{
lean_object* v_head_4086_; lean_object* v_head_4087_; lean_object* v___x_4089_; uint8_t v_isShared_4090_; uint8_t v_isSharedCheck_4111_; 
v_head_4086_ = lean_ctor_get(v_tail_3885_, 0);
lean_inc(v_head_4086_);
lean_dec_ref_known(v_tail_3885_, 2);
v_head_4087_ = lean_ctor_get(v_tail_4080_, 0);
v_isSharedCheck_4111_ = !lean_is_exclusive(v_tail_4080_);
if (v_isSharedCheck_4111_ == 0)
{
lean_object* v_unused_4112_; 
v_unused_4112_ = lean_ctor_get(v_tail_4080_, 1);
lean_dec(v_unused_4112_);
v___x_4089_ = v_tail_4080_;
v_isShared_4090_ = v_isSharedCheck_4111_;
goto v_resetjp_4088_;
}
else
{
lean_inc(v_head_4087_);
lean_dec(v_tail_4080_);
v___x_4089_ = lean_box(0);
v_isShared_4090_ = v_isSharedCheck_4111_;
goto v_resetjp_4088_;
}
v_resetjp_4088_:
{
lean_object* v_header_4091_; lean_object* v_lits_4092_; lean_object* v_stack_4093_; lean_object* v_next_4094_; lean_object* v_alias_4095_; lean_object* v_owed_4096_; lean_object* v_errs_4097_; lean_object* v___x_4099_; uint8_t v_isShared_4100_; uint8_t v_isSharedCheck_4110_; 
v_header_4091_ = lean_ctor_get(v___x_3883_, 0);
v_lits_4092_ = lean_ctor_get(v___x_3883_, 1);
v_stack_4093_ = lean_ctor_get(v___x_3883_, 2);
v_next_4094_ = lean_ctor_get(v___x_3883_, 3);
v_alias_4095_ = lean_ctor_get(v___x_3883_, 4);
v_owed_4096_ = lean_ctor_get(v___x_3883_, 5);
v_errs_4097_ = lean_ctor_get(v___x_3883_, 6);
v_isSharedCheck_4110_ = !lean_is_exclusive(v___x_3883_);
if (v_isSharedCheck_4110_ == 0)
{
v___x_4099_ = v___x_3883_;
v_isShared_4100_ = v_isSharedCheck_4110_;
goto v_resetjp_4098_;
}
else
{
lean_inc(v_errs_4097_);
lean_inc(v_owed_4096_);
lean_inc(v_alias_4095_);
lean_inc(v_next_4094_);
lean_inc(v_stack_4093_);
lean_inc(v_lits_4092_);
lean_inc(v_header_4091_);
lean_dec(v___x_3883_);
v___x_4099_ = lean_box(0);
v_isShared_4100_ = v_isSharedCheck_4110_;
goto v_resetjp_4098_;
}
v_resetjp_4098_:
{
lean_object* v___x_4102_; 
if (v_isShared_4090_ == 0)
{
lean_ctor_set_tag(v___x_4089_, 0);
lean_ctor_set(v___x_4089_, 1, v_head_4087_);
lean_ctor_set(v___x_4089_, 0, v_head_4086_);
v___x_4102_ = v___x_4089_;
goto v_reusejp_4101_;
}
else
{
lean_object* v_reuseFailAlloc_4109_; 
v_reuseFailAlloc_4109_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4109_, 0, v_head_4086_);
lean_ctor_set(v_reuseFailAlloc_4109_, 1, v_head_4087_);
v___x_4102_ = v_reuseFailAlloc_4109_;
goto v_reusejp_4101_;
}
v_reusejp_4101_:
{
lean_object* v___x_4104_; 
if (v_isShared_4085_ == 0)
{
lean_ctor_set(v___x_4084_, 1, v_alias_4095_);
lean_ctor_set(v___x_4084_, 0, v___x_4102_);
v___x_4104_ = v___x_4084_;
goto v_reusejp_4103_;
}
else
{
lean_object* v_reuseFailAlloc_4108_; 
v_reuseFailAlloc_4108_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4108_, 0, v___x_4102_);
lean_ctor_set(v_reuseFailAlloc_4108_, 1, v_alias_4095_);
v___x_4104_ = v_reuseFailAlloc_4108_;
goto v_reusejp_4103_;
}
v_reusejp_4103_:
{
lean_object* v___x_4106_; 
if (v_isShared_4100_ == 0)
{
lean_ctor_set(v___x_4099_, 4, v___x_4104_);
v___x_4106_ = v___x_4099_;
goto v_reusejp_4105_;
}
else
{
lean_object* v_reuseFailAlloc_4107_; 
v_reuseFailAlloc_4107_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4107_, 0, v_header_4091_);
lean_ctor_set(v_reuseFailAlloc_4107_, 1, v_lits_4092_);
lean_ctor_set(v_reuseFailAlloc_4107_, 2, v_stack_4093_);
lean_ctor_set(v_reuseFailAlloc_4107_, 3, v_next_4094_);
lean_ctor_set(v_reuseFailAlloc_4107_, 4, v___x_4104_);
lean_ctor_set(v_reuseFailAlloc_4107_, 5, v_owed_4096_);
lean_ctor_set(v_reuseFailAlloc_4107_, 6, v_errs_4097_);
v___x_4106_ = v_reuseFailAlloc_4107_;
goto v_reusejp_4105_;
}
v_reusejp_4105_:
{
return v___x_4106_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_4084_);
lean_dec(v_tail_4082_);
lean_dec_ref_known(v_tail_4080_, 2);
lean_dec_ref_known(v_tail_3885_, 2);
return v___x_3883_;
}
}
}
else
{
lean_dec(v_tail_4081_);
lean_dec_ref_known(v_tail_4080_, 2);
lean_dec_ref_known(v_tail_3885_, 2);
return v___x_3883_;
}
}
else
{
lean_dec_ref_known(v_tail_3885_, 2);
lean_dec(v_tail_4080_);
return v___x_3883_;
}
}
else
{
lean_dec(v_tail_3885_);
return v___x_3883_;
}
}
}
else
{
lean_del_object(v___x_3887_);
lean_dec(v_head_3884_);
lean_dec(v_l0_3747_);
if (lean_obj_tag(v_tail_3885_) == 1)
{
lean_object* v_tail_4115_; lean_object* v___x_4116_; lean_object* v___x_4117_; lean_object* v_errs_4118_; lean_object* v___x_4120_; uint8_t v_isShared_4121_; uint8_t v_isSharedCheck_4127_; 
v_tail_4115_ = lean_ctor_get(v_tail_3885_, 1);
lean_inc(v_tail_4115_);
lean_dec_ref_known(v_tail_3885_, 2);
v___x_4116_ = lean_box(0);
v___x_4117_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__4));
v_errs_4118_ = lean_ctor_get(v___x_3883_, 6);
v_isSharedCheck_4127_ = !lean_is_exclusive(v___x_3883_);
if (v_isSharedCheck_4127_ == 0)
{
lean_object* v_unused_4128_; lean_object* v_unused_4129_; lean_object* v_unused_4130_; lean_object* v_unused_4131_; lean_object* v_unused_4132_; lean_object* v_unused_4133_; 
v_unused_4128_ = lean_ctor_get(v___x_3883_, 5);
lean_dec(v_unused_4128_);
v_unused_4129_ = lean_ctor_get(v___x_3883_, 4);
lean_dec(v_unused_4129_);
v_unused_4130_ = lean_ctor_get(v___x_3883_, 3);
lean_dec(v_unused_4130_);
v_unused_4131_ = lean_ctor_get(v___x_3883_, 2);
lean_dec(v_unused_4131_);
v_unused_4132_ = lean_ctor_get(v___x_3883_, 1);
lean_dec(v_unused_4132_);
v_unused_4133_ = lean_ctor_get(v___x_3883_, 0);
lean_dec(v_unused_4133_);
v___x_4120_ = v___x_3883_;
v_isShared_4121_ = v_isSharedCheck_4127_;
goto v_resetjp_4119_;
}
else
{
lean_inc(v_errs_4118_);
lean_dec(v___x_3883_);
v___x_4120_ = lean_box(0);
v_isShared_4121_ = v_isSharedCheck_4127_;
goto v_resetjp_4119_;
}
v_resetjp_4119_:
{
lean_object* v___x_4122_; lean_object* v___x_4123_; lean_object* v___x_4125_; 
v___x_4122_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__12));
v___x_4123_ = l_String_intercalate(v___x_4122_, v_tail_4115_);
if (v_isShared_4121_ == 0)
{
lean_ctor_set(v___x_4120_, 5, v___x_4116_);
lean_ctor_set(v___x_4120_, 4, v___x_4116_);
lean_ctor_set(v___x_4120_, 3, v___x_4117_);
lean_ctor_set(v___x_4120_, 2, v___x_4116_);
lean_ctor_set(v___x_4120_, 1, v___x_4116_);
lean_ctor_set(v___x_4120_, 0, v___x_4123_);
v___x_4125_ = v___x_4120_;
goto v_reusejp_4124_;
}
else
{
lean_object* v_reuseFailAlloc_4126_; 
v_reuseFailAlloc_4126_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4126_, 0, v___x_4123_);
lean_ctor_set(v_reuseFailAlloc_4126_, 1, v___x_4116_);
lean_ctor_set(v_reuseFailAlloc_4126_, 2, v___x_4116_);
lean_ctor_set(v_reuseFailAlloc_4126_, 3, v___x_4117_);
lean_ctor_set(v_reuseFailAlloc_4126_, 4, v___x_4116_);
lean_ctor_set(v_reuseFailAlloc_4126_, 5, v___x_4116_);
lean_ctor_set(v_reuseFailAlloc_4126_, 6, v_errs_4118_);
v___x_4125_ = v_reuseFailAlloc_4126_;
goto v_reusejp_4124_;
}
v_reusejp_4124_:
{
return v___x_4125_;
}
}
}
else
{
lean_dec(v_tail_3885_);
return v___x_3883_;
}
}
}
}
else
{
lean_dec(v_l_3879_);
lean_dec(v_l0_3747_);
return v___x_3883_;
}
}
v___jp_4135_:
{
lean_object* v___x_4136_; lean_object* v___x_4137_; lean_object* v_header_4138_; lean_object* v_lits_4139_; lean_object* v_stack_4140_; lean_object* v_next_4141_; lean_object* v_alias_4142_; lean_object* v_errs_4143_; lean_object* v___x_4145_; uint8_t v_isShared_4146_; uint8_t v_isSharedCheck_4151_; 
v___x_4136_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__5));
lean_inc(v_l0_3747_);
v___x_4137_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3746_, v_l0_3747_, v___x_4136_);
v_header_4138_ = lean_ctor_get(v___x_4137_, 0);
v_lits_4139_ = lean_ctor_get(v___x_4137_, 1);
v_stack_4140_ = lean_ctor_get(v___x_4137_, 2);
v_next_4141_ = lean_ctor_get(v___x_4137_, 3);
v_alias_4142_ = lean_ctor_get(v___x_4137_, 4);
v_errs_4143_ = lean_ctor_get(v___x_4137_, 6);
v_isSharedCheck_4151_ = !lean_is_exclusive(v___x_4137_);
if (v_isSharedCheck_4151_ == 0)
{
lean_object* v_unused_4152_; 
v_unused_4152_ = lean_ctor_get(v___x_4137_, 5);
lean_dec(v_unused_4152_);
v___x_4145_ = v___x_4137_;
v_isShared_4146_ = v_isSharedCheck_4151_;
goto v_resetjp_4144_;
}
else
{
lean_inc(v_errs_4143_);
lean_inc(v_alias_4142_);
lean_inc(v_next_4141_);
lean_inc(v_stack_4140_);
lean_inc(v_lits_4139_);
lean_inc(v_header_4138_);
lean_dec(v___x_4137_);
v___x_4145_ = lean_box(0);
v_isShared_4146_ = v_isSharedCheck_4151_;
goto v_resetjp_4144_;
}
v_resetjp_4144_:
{
lean_object* v___x_4147_; lean_object* v_st_4149_; 
v___x_4147_ = lean_box(0);
if (v_isShared_4146_ == 0)
{
lean_ctor_set(v___x_4145_, 5, v___x_4147_);
v_st_4149_ = v___x_4145_;
goto v_reusejp_4148_;
}
else
{
lean_object* v_reuseFailAlloc_4150_; 
v_reuseFailAlloc_4150_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4150_, 0, v_header_4138_);
lean_ctor_set(v_reuseFailAlloc_4150_, 1, v_lits_4139_);
lean_ctor_set(v_reuseFailAlloc_4150_, 2, v_stack_4140_);
lean_ctor_set(v_reuseFailAlloc_4150_, 3, v_next_4141_);
lean_ctor_set(v_reuseFailAlloc_4150_, 4, v_alias_4142_);
lean_ctor_set(v_reuseFailAlloc_4150_, 5, v___x_4147_);
lean_ctor_set(v_reuseFailAlloc_4150_, 6, v_errs_4143_);
v_st_4149_ = v_reuseFailAlloc_4150_;
goto v_reusejp_4148_;
}
v_reusejp_4148_:
{
v_st_3881_ = v_st_4149_;
goto v___jp_3880_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1(lean_object* v_a_4193_, lean_object* v_l0_4194_, lean_object* v_as_4195_, lean_object* v_as_x27_4196_, lean_object* v_b_4197_, lean_object* v_a_4198_){
_start:
{
lean_object* v___x_4199_; 
v___x_4199_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(v_a_4193_, v_l0_4194_, v_as_x27_4196_, v_b_4197_);
return v___x_4199_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___boxed(lean_object* v_a_4200_, lean_object* v_l0_4201_, lean_object* v_as_4202_, lean_object* v_as_x27_4203_, lean_object* v_b_4204_, lean_object* v_a_4205_){
_start:
{
lean_object* v_res_4206_; 
v_res_4206_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1(v_a_4200_, v_l0_4201_, v_as_4202_, v_as_x27_4203_, v_b_4204_, v_a_4205_);
lean_dec(v_as_x27_4203_);
lean_dec(v_as_4202_);
lean_dec_ref(v_a_4200_);
return v_res_4206_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2(lean_object* v_l0_4207_, lean_object* v_as_4208_, lean_object* v_as_x27_4209_, lean_object* v_b_4210_, lean_object* v_a_4211_){
_start:
{
lean_object* v___x_4212_; 
v___x_4212_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(v_l0_4207_, v_as_x27_4209_, v_b_4210_);
return v___x_4212_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___boxed(lean_object* v_l0_4213_, lean_object* v_as_4214_, lean_object* v_as_x27_4215_, lean_object* v_b_4216_, lean_object* v_a_4217_){
_start:
{
lean_object* v_res_4218_; 
v_res_4218_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2(v_l0_4213_, v_as_4214_, v_as_x27_4215_, v_b_4216_, v_a_4217_);
lean_dec(v_as_x27_4215_);
lean_dec(v_as_4214_);
return v_res_4218_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3(lean_object* v_l0_4219_, lean_object* v_as_4220_, lean_object* v_as_x27_4221_, lean_object* v_b_4222_, lean_object* v_a_4223_){
_start:
{
lean_object* v___x_4224_; 
v___x_4224_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(v_l0_4219_, v_as_x27_4221_, v_b_4222_);
return v___x_4224_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___boxed(lean_object* v_l0_4225_, lean_object* v_as_4226_, lean_object* v_as_x27_4227_, lean_object* v_b_4228_, lean_object* v_a_4229_){
_start:
{
lean_object* v_res_4230_; 
v_res_4230_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3(v_l0_4225_, v_as_4226_, v_as_x27_4227_, v_b_4228_, v_a_4229_);
lean_dec(v_as_x27_4227_);
lean_dec(v_as_4226_);
return v_res_4230_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5(lean_object* v_head_4231_, lean_object* v_l0_4232_, lean_object* v_as_4233_, lean_object* v_as_x27_4234_, lean_object* v_b_4235_, lean_object* v_a_4236_){
_start:
{
lean_object* v___x_4237_; 
v___x_4237_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(v_head_4231_, v_l0_4232_, v_as_x27_4234_, v_b_4235_);
return v___x_4237_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___boxed(lean_object* v_head_4238_, lean_object* v_l0_4239_, lean_object* v_as_4240_, lean_object* v_as_x27_4241_, lean_object* v_b_4242_, lean_object* v_a_4243_){
_start:
{
lean_object* v_res_4244_; 
v_res_4244_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5(v_head_4238_, v_l0_4239_, v_as_4240_, v_as_x27_4241_, v_b_4242_, v_a_4243_);
lean_dec(v_as_x27_4241_);
lean_dec(v_as_4240_);
lean_dec_ref(v_head_4238_);
return v_res_4244_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6(lean_object* v_head_4245_, lean_object* v_l0_4246_, lean_object* v_as_4247_, lean_object* v_as_x27_4248_, lean_object* v_b_4249_, lean_object* v_a_4250_){
_start:
{
lean_object* v___x_4251_; 
v___x_4251_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(v_head_4245_, v_l0_4246_, v_as_x27_4248_, v_b_4249_);
return v___x_4251_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___boxed(lean_object* v_head_4252_, lean_object* v_l0_4253_, lean_object* v_as_4254_, lean_object* v_as_x27_4255_, lean_object* v_b_4256_, lean_object* v_a_4257_){
_start:
{
lean_object* v_res_4258_; 
v_res_4258_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6(v_head_4252_, v_l0_4253_, v_as_4254_, v_as_x27_4255_, v_b_4256_, v_a_4257_);
lean_dec(v_as_x27_4255_);
lean_dec(v_as_4254_);
lean_dec_ref(v_head_4252_);
return v_res_4258_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_checkClosures_spec__0(lean_object* v_x_4259_, lean_object* v_x_4260_){
_start:
{
if (lean_obj_tag(v_x_4260_) == 0)
{
return v_x_4259_;
}
else
{
lean_object* v_head_4261_; lean_object* v_tail_4262_; lean_object* v___x_4263_; 
v_head_4261_ = lean_ctor_get(v_x_4260_, 0);
lean_inc(v_head_4261_);
v_tail_4262_ = lean_ctor_get(v_x_4260_, 1);
lean_inc(v_tail_4262_);
lean_dec_ref_known(v_x_4260_, 2);
v___x_4263_ = lp_honk_x2dproof_Honk_Verify_cloLine(v_x_4259_, v_head_4261_);
v_x_4259_ = v___x_4263_;
v_x_4260_ = v_tail_4262_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkClosures(lean_object* v_ls_4272_){
_start:
{
lean_object* v___x_4273_; lean_object* v___x_4274_; lean_object* v_errs_4275_; lean_object* v___x_4276_; 
v___x_4273_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkClosures___closed__1));
v___x_4274_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_checkClosures_spec__0(v___x_4273_, v_ls_4272_);
v_errs_4275_ = lean_ctor_get(v___x_4274_, 6);
lean_inc(v_errs_4275_);
lean_dec_ref(v___x_4274_);
v___x_4276_ = l_List_reverse___redArg(v_errs_4275_);
return v___x_4276_;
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
