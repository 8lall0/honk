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
uint8_t lp_honk_x2dproof_Honk_Verify_Seg_isPart(lean_object*);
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
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_isPart_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_isPart_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_lockCovers_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_lockCovers_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_lockCovers_spec__1(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_lockCovers_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object lp_honk_x2dproof_Honk_Verify_lockCovers___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_lockCovers___closed__0 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_lockCovers___closed__0_value;
static const lean_ctor_object lp_honk_x2dproof_Honk_Verify_lockCovers___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* lp_honk_x2dproof_Honk_Verify_lockCovers___closed__1 = (const lean_object*)&lp_honk_x2dproof_Honk_Verify_lockCovers___closed__1_value;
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
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_isPart_match__1_splitter___redArg(lean_object* v_x_191_, lean_object* v_h__1_192_, lean_object* v_h__2_193_){
_start:
{
if (lean_obj_tag(v_x_191_) == 8)
{
lean_object* v_n_194_; lean_object* v___x_195_; 
lean_dec(v_h__2_193_);
v_n_194_ = lean_ctor_get(v_x_191_, 0);
lean_inc(v_n_194_);
lean_dec_ref_known(v_x_191_, 1);
v___x_195_ = lean_apply_1(v_h__1_192_, v_n_194_);
return v___x_195_;
}
else
{
lean_object* v___x_196_; 
lean_dec(v_h__1_192_);
v___x_196_ = lean_apply_2(v_h__2_193_, v_x_191_, lean_box(0));
return v___x_196_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_Seg_isPart_match__1_splitter(lean_object* v_motive_197_, lean_object* v_x_198_, lean_object* v_h__1_199_, lean_object* v_h__2_200_){
_start:
{
if (lean_obj_tag(v_x_198_) == 8)
{
lean_object* v_n_201_; lean_object* v___x_202_; 
lean_dec(v_h__2_200_);
v_n_201_ = lean_ctor_get(v_x_198_, 0);
lean_inc(v_n_201_);
lean_dec_ref_known(v_x_198_, 1);
v___x_202_ = lean_apply_1(v_h__1_199_, v_n_201_);
return v___x_202_;
}
else
{
lean_object* v___x_203_; 
lean_dec(v_h__1_199_);
v___x_203_ = lean_apply_2(v_h__2_200_, v_x_198_, lean_box(0));
return v___x_203_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_overlap_match__1_splitter___redArg(lean_object* v_x_204_, lean_object* v_x_205_, lean_object* v_h__1_206_, lean_object* v_h__2_207_){
_start:
{
if (lean_obj_tag(v_x_204_) == 1)
{
if (lean_obj_tag(v_x_205_) == 1)
{
lean_object* v_head_208_; lean_object* v_tail_209_; lean_object* v_head_210_; lean_object* v_tail_211_; lean_object* v___x_212_; 
lean_dec(v_h__2_207_);
v_head_208_ = lean_ctor_get(v_x_204_, 0);
lean_inc(v_head_208_);
v_tail_209_ = lean_ctor_get(v_x_204_, 1);
lean_inc(v_tail_209_);
lean_dec_ref_known(v_x_204_, 2);
v_head_210_ = lean_ctor_get(v_x_205_, 0);
lean_inc(v_head_210_);
v_tail_211_ = lean_ctor_get(v_x_205_, 1);
lean_inc(v_tail_211_);
lean_dec_ref_known(v_x_205_, 2);
v___x_212_ = lean_apply_4(v_h__1_206_, v_head_208_, v_tail_209_, v_head_210_, v_tail_211_);
return v___x_212_;
}
else
{
lean_object* v___x_213_; 
lean_dec(v_h__1_206_);
v___x_213_ = lean_apply_3(v_h__2_207_, v_x_204_, v_x_205_, lean_box(0));
return v___x_213_;
}
}
else
{
lean_object* v___x_214_; 
lean_dec(v_h__1_206_);
v___x_214_ = lean_apply_3(v_h__2_207_, v_x_204_, v_x_205_, lean_box(0));
return v___x_214_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_overlap_match__1_splitter(lean_object* v_motive_215_, lean_object* v_x_216_, lean_object* v_x_217_, lean_object* v_h__1_218_, lean_object* v_h__2_219_){
_start:
{
if (lean_obj_tag(v_x_216_) == 1)
{
if (lean_obj_tag(v_x_217_) == 1)
{
lean_object* v_head_220_; lean_object* v_tail_221_; lean_object* v_head_222_; lean_object* v_tail_223_; lean_object* v___x_224_; 
lean_dec(v_h__2_219_);
v_head_220_ = lean_ctor_get(v_x_216_, 0);
lean_inc(v_head_220_);
v_tail_221_ = lean_ctor_get(v_x_216_, 1);
lean_inc(v_tail_221_);
lean_dec_ref_known(v_x_216_, 2);
v_head_222_ = lean_ctor_get(v_x_217_, 0);
lean_inc(v_head_222_);
v_tail_223_ = lean_ctor_get(v_x_217_, 1);
lean_inc(v_tail_223_);
lean_dec_ref_known(v_x_217_, 2);
v___x_224_ = lean_apply_4(v_h__1_218_, v_head_220_, v_tail_221_, v_head_222_, v_tail_223_);
return v___x_224_;
}
else
{
lean_object* v___x_225_; 
lean_dec(v_h__1_218_);
v___x_225_ = lean_apply_3(v_h__2_219_, v_x_216_, v_x_217_, lean_box(0));
return v___x_225_;
}
}
else
{
lean_object* v___x_226_; 
lean_dec(v_h__1_218_);
v___x_226_ = lean_apply_3(v_h__2_219_, v_x_216_, v_x_217_, lean_box(0));
return v___x_226_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_pathSub_match__1_splitter___redArg(lean_object* v_x_227_, lean_object* v_x_228_, lean_object* v_h__1_229_, lean_object* v_h__2_230_, lean_object* v_h__3_231_){
_start:
{
if (lean_obj_tag(v_x_227_) == 0)
{
lean_object* v___x_232_; 
lean_dec(v_h__3_231_);
lean_dec(v_h__2_230_);
v___x_232_ = lean_apply_1(v_h__1_229_, v_x_228_);
return v___x_232_;
}
else
{
lean_dec(v_h__1_229_);
if (lean_obj_tag(v_x_228_) == 0)
{
lean_object* v_head_233_; lean_object* v_tail_234_; lean_object* v___x_235_; 
lean_dec(v_h__2_230_);
v_head_233_ = lean_ctor_get(v_x_227_, 0);
lean_inc(v_head_233_);
v_tail_234_ = lean_ctor_get(v_x_227_, 1);
lean_inc(v_tail_234_);
lean_dec_ref_known(v_x_227_, 2);
v___x_235_ = lean_apply_2(v_h__3_231_, v_head_233_, v_tail_234_);
return v___x_235_;
}
else
{
lean_object* v_head_236_; lean_object* v_tail_237_; lean_object* v_head_238_; lean_object* v_tail_239_; lean_object* v___x_240_; 
lean_dec(v_h__3_231_);
v_head_236_ = lean_ctor_get(v_x_227_, 0);
lean_inc(v_head_236_);
v_tail_237_ = lean_ctor_get(v_x_227_, 1);
lean_inc(v_tail_237_);
lean_dec_ref_known(v_x_227_, 2);
v_head_238_ = lean_ctor_get(v_x_228_, 0);
lean_inc(v_head_238_);
v_tail_239_ = lean_ctor_get(v_x_228_, 1);
lean_inc(v_tail_239_);
lean_dec_ref_known(v_x_228_, 2);
v___x_240_ = lean_apply_4(v_h__2_230_, v_head_236_, v_tail_237_, v_head_238_, v_tail_239_);
return v___x_240_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_pathSub_match__1_splitter(lean_object* v_motive_241_, lean_object* v_x_242_, lean_object* v_x_243_, lean_object* v_h__1_244_, lean_object* v_h__2_245_, lean_object* v_h__3_246_){
_start:
{
if (lean_obj_tag(v_x_242_) == 0)
{
lean_object* v___x_247_; 
lean_dec(v_h__3_246_);
lean_dec(v_h__2_245_);
v___x_247_ = lean_apply_1(v_h__1_244_, v_x_243_);
return v___x_247_;
}
else
{
lean_dec(v_h__1_244_);
if (lean_obj_tag(v_x_243_) == 0)
{
lean_object* v_head_248_; lean_object* v_tail_249_; lean_object* v___x_250_; 
lean_dec(v_h__2_245_);
v_head_248_ = lean_ctor_get(v_x_242_, 0);
lean_inc(v_head_248_);
v_tail_249_ = lean_ctor_get(v_x_242_, 1);
lean_inc(v_tail_249_);
lean_dec_ref_known(v_x_242_, 2);
v___x_250_ = lean_apply_2(v_h__3_246_, v_head_248_, v_tail_249_);
return v___x_250_;
}
else
{
lean_object* v_head_251_; lean_object* v_tail_252_; lean_object* v_head_253_; lean_object* v_tail_254_; lean_object* v___x_255_; 
lean_dec(v_h__3_246_);
v_head_251_ = lean_ctor_get(v_x_242_, 0);
lean_inc(v_head_251_);
v_tail_252_ = lean_ctor_get(v_x_242_, 1);
lean_inc(v_tail_252_);
lean_dec_ref_known(v_x_242_, 2);
v_head_253_ = lean_ctor_get(v_x_243_, 0);
lean_inc(v_head_253_);
v_tail_254_ = lean_ctor_get(v_x_243_, 1);
lean_inc(v_tail_254_);
lean_dec_ref_known(v_x_243_, 2);
v___x_255_ = lean_apply_4(v_h__2_245_, v_head_251_, v_tail_252_, v_head_253_, v_tail_254_);
return v___x_255_;
}
}
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_256_; lean_object* v___f_257_; 
v___x_256_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_instDecidableEqSeg___boxed), 2, 0);
v___f_257_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_257_, 0, v___x_256_);
return v___f_257_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0(lean_object* v_inst_263_, lean_object* v_k_264_, lean_object* v_q_265_, lean_object* v_x_266_){
_start:
{
lean_object* v_fst_267_; lean_object* v_snd_268_; uint8_t v___y_270_; lean_object* v___x_279_; uint8_t v___x_280_; 
v_fst_267_ = lean_ctor_get(v_x_266_, 0);
lean_inc(v_fst_267_);
v_snd_268_ = lean_ctor_get(v_x_266_, 1);
lean_inc(v_snd_268_);
lean_dec_ref(v_x_266_);
v___x_279_ = lean_apply_2(v_inst_263_, v_fst_267_, v_k_264_);
v___x_280_ = lean_unbox(v___x_279_);
if (v___x_280_ == 0)
{
uint8_t v___x_281_; 
lean_dec(v_snd_268_);
lean_dec(v_q_265_);
v___x_281_ = lean_unbox(v___x_279_);
return v___x_281_;
}
else
{
lean_object* v___f_282_; uint8_t v___x_283_; 
v___f_282_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0, &lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0);
lean_inc(v_q_265_);
lean_inc(v_snd_268_);
v___x_283_ = l_List_isPrefixOf___redArg(v___f_282_, v_snd_268_, v_q_265_);
if (v___x_283_ == 0)
{
lean_object* v___x_284_; lean_object* v___x_285_; uint8_t v___x_286_; 
v___x_284_ = l_List_getLast_x3f___redArg(v_snd_268_);
v___x_285_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__3));
v___x_286_ = l_Option_instBEq_beq___redArg(v___f_282_, v___x_284_, v___x_285_);
if (v___x_286_ == 0)
{
v___y_270_ = v___x_286_;
goto v___jp_269_;
}
else
{
lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; uint8_t v___x_290_; 
lean_inc(v_snd_268_);
v___x_287_ = lean_array_mk(v_snd_268_);
v___x_288_ = lean_array_pop(v___x_287_);
v___x_289_ = lean_array_to_list(v___x_288_);
lean_inc(v_q_265_);
v___x_290_ = l_List_isPrefixOf___redArg(v___f_282_, v___x_289_, v_q_265_);
v___y_270_ = v___x_290_;
goto v___jp_269_;
}
}
else
{
lean_dec(v_snd_268_);
lean_dec(v_q_265_);
return v___x_283_;
}
}
v___jp_269_:
{
if (v___y_270_ == 0)
{
lean_dec(v_snd_268_);
lean_dec(v_q_265_);
return v___y_270_;
}
else
{
lean_object* v___f_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; uint8_t v___x_278_; 
v___f_271_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0, &lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0);
v___x_272_ = lean_array_mk(v_snd_268_);
v___x_273_ = lean_array_pop(v___x_272_);
v___x_274_ = lean_array_to_list(v___x_273_);
v___x_275_ = l_List_lengthTR___redArg(v___x_274_);
lean_dec(v___x_274_);
v___x_276_ = l_List_drop___redArg(v___x_275_, v_q_265_);
lean_dec(v_q_265_);
v___x_277_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__2));
v___x_278_ = l_List_elem___redArg(v___f_271_, v___x_277_, v___x_276_);
return v___x_278_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___boxed(lean_object* v_inst_291_, lean_object* v_k_292_, lean_object* v_q_293_, lean_object* v_x_294_){
_start:
{
uint8_t v_res_295_; lean_object* v_r_296_; 
v_res_295_ = lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0(v_inst_291_, v_k_292_, v_q_293_, v_x_294_);
v_r_296_ = lean_box(v_res_295_);
return v_r_296_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_inSrc___redArg(lean_object* v_inst_297_, lean_object* v_k_298_, lean_object* v_q_299_, lean_object* v_srcs_300_){
_start:
{
lean_object* v___f_301_; uint8_t v___x_302_; 
v___f_301_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_301_, 0, v_inst_297_);
lean_closure_set(v___f_301_, 1, v_k_298_);
lean_closure_set(v___f_301_, 2, v_q_299_);
v___x_302_ = l_List_any___redArg(v_srcs_300_, v___f_301_);
return v___x_302_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_inSrc___redArg___boxed(lean_object* v_inst_303_, lean_object* v_k_304_, lean_object* v_q_305_, lean_object* v_srcs_306_){
_start:
{
uint8_t v_res_307_; lean_object* v_r_308_; 
v_res_307_ = lp_honk_x2dproof_Honk_Verify_inSrc___redArg(v_inst_303_, v_k_304_, v_q_305_, v_srcs_306_);
v_r_308_ = lean_box(v_res_307_);
return v_r_308_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_inSrc(lean_object* v_00_u03b1_309_, lean_object* v_inst_310_, lean_object* v_k_311_, lean_object* v_q_312_, lean_object* v_srcs_313_){
_start:
{
uint8_t v___x_314_; 
v___x_314_ = lp_honk_x2dproof_Honk_Verify_inSrc___redArg(v_inst_310_, v_k_311_, v_q_312_, v_srcs_313_);
return v___x_314_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_inSrc___boxed(lean_object* v_00_u03b1_315_, lean_object* v_inst_316_, lean_object* v_k_317_, lean_object* v_q_318_, lean_object* v_srcs_319_){
_start:
{
uint8_t v_res_320_; lean_object* v_r_321_; 
v_res_320_ = lp_honk_x2dproof_Honk_Verify_inSrc(v_00_u03b1_315_, v_inst_316_, v_k_317_, v_q_318_, v_srcs_319_);
v_r_321_ = lean_box(v_res_320_);
return v_r_321_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__0(lean_object* v_inst_322_, lean_object* v_fst_323_, lean_object* v_snd_324_, lean_object* v_x_325_){
_start:
{
lean_object* v_fst_326_; lean_object* v_snd_327_; lean_object* v___x_328_; uint8_t v___x_329_; 
v_fst_326_ = lean_ctor_get(v_x_325_, 0);
lean_inc(v_fst_326_);
v_snd_327_ = lean_ctor_get(v_x_325_, 1);
lean_inc(v_snd_327_);
lean_dec_ref(v_x_325_);
v___x_328_ = lean_apply_2(v_inst_322_, v_fst_326_, v_fst_323_);
v___x_329_ = lean_unbox(v___x_328_);
if (v___x_329_ == 0)
{
uint8_t v___x_330_; 
lean_dec(v_snd_327_);
lean_dec(v_snd_324_);
v___x_330_ = lean_unbox(v___x_328_);
return v___x_330_;
}
else
{
lean_object* v___f_331_; uint8_t v___x_332_; 
v___f_331_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0, &lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_inSrc___redArg___lam__0___closed__0);
v___x_332_ = l_List_isPrefixOf___redArg(v___f_331_, v_snd_327_, v_snd_324_);
return v___x_332_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__0___boxed(lean_object* v_inst_333_, lean_object* v_fst_334_, lean_object* v_snd_335_, lean_object* v_x_336_){
_start:
{
uint8_t v_res_337_; lean_object* v_r_338_; 
v_res_337_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__0(v_inst_333_, v_fst_334_, v_snd_335_, v_x_336_);
v_r_338_ = lean_box(v_res_337_);
return v_r_338_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__1(lean_object* v_inst_339_, lean_object* v_site_340_, lean_object* v_x_341_){
_start:
{
lean_object* v_fst_342_; lean_object* v_snd_343_; lean_object* v___f_344_; uint8_t v___x_345_; 
v_fst_342_ = lean_ctor_get(v_x_341_, 0);
lean_inc(v_fst_342_);
v_snd_343_ = lean_ctor_get(v_x_341_, 1);
lean_inc(v_snd_343_);
lean_dec_ref(v_x_341_);
v___f_344_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_344_, 0, v_inst_339_);
lean_closure_set(v___f_344_, 1, v_fst_342_);
lean_closure_set(v___f_344_, 2, v_snd_343_);
v___x_345_ = l_List_any___redArg(v_site_340_, v___f_344_);
return v___x_345_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__1___boxed(lean_object* v_inst_346_, lean_object* v_site_347_, lean_object* v_x_348_){
_start:
{
uint8_t v_res_349_; lean_object* v_r_350_; 
v_res_349_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__1(v_inst_346_, v_site_347_, v_x_348_);
v_r_350_ = lean_box(v_res_349_);
return v_r_350_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg(lean_object* v_inst_351_, lean_object* v_callee_352_, lean_object* v_site_353_){
_start:
{
lean_object* v___f_354_; uint8_t v___x_355_; 
v___f_354_ = lean_alloc_closure((void*)(lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_354_, 0, v_inst_351_);
lean_closure_set(v___f_354_, 1, v_site_353_);
v___x_355_ = l_List_all___redArg(v_callee_352_, v___f_354_);
return v___x_355_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg___boxed(lean_object* v_inst_356_, lean_object* v_callee_357_, lean_object* v_site_358_){
_start:
{
uint8_t v_res_359_; lean_object* v_r_360_; 
v_res_359_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg(v_inst_356_, v_callee_357_, v_site_358_);
v_r_360_ = lean_box(v_res_359_);
return v_r_360_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked(lean_object* v_00_u03b1_361_, lean_object* v_inst_362_, lean_object* v_callee_363_, lean_object* v_site_364_){
_start:
{
uint8_t v___x_365_; 
v___x_365_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___redArg(v_inst_362_, v_callee_363_, v_site_364_);
return v___x_365_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___boxed(lean_object* v_00_u03b1_366_, lean_object* v_inst_367_, lean_object* v_callee_368_, lean_object* v_site_369_){
_start:
{
uint8_t v_res_370_; lean_object* v_r_371_; 
v_res_370_ = lp_honk_x2dproof_Honk_Verify_srcsLinked(v_00_u03b1_366_, v_inst_367_, v_callee_368_, v_site_369_);
v_r_371_ = lean_box(v_res_370_);
return v_r_371_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf_go(lean_object* v_f_372_, lean_object* v_a_373_){
_start:
{
if (lean_obj_tag(v_a_373_) == 0)
{
lean_dec_ref(v_f_372_);
return v_a_373_;
}
else
{
lean_object* v_head_374_; 
v_head_374_ = lean_ctor_get(v_a_373_, 0);
lean_inc(v_head_374_);
if (lean_obj_tag(v_head_374_) == 0)
{
lean_object* v_tail_375_; lean_object* v___x_377_; uint8_t v_isShared_378_; uint8_t v_isSharedCheck_383_; 
v_tail_375_ = lean_ctor_get(v_a_373_, 1);
v_isSharedCheck_383_ = !lean_is_exclusive(v_a_373_);
if (v_isSharedCheck_383_ == 0)
{
lean_object* v_unused_384_; 
v_unused_384_ = lean_ctor_get(v_a_373_, 0);
lean_dec(v_unused_384_);
v___x_377_ = v_a_373_;
v_isShared_378_ = v_isSharedCheck_383_;
goto v_resetjp_376_;
}
else
{
lean_inc(v_tail_375_);
lean_dec(v_a_373_);
v___x_377_ = lean_box(0);
v_isShared_378_ = v_isSharedCheck_383_;
goto v_resetjp_376_;
}
v_resetjp_376_:
{
lean_object* v___x_379_; lean_object* v___x_381_; 
v___x_379_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v_f_372_, v_tail_375_);
if (v_isShared_378_ == 0)
{
lean_ctor_set(v___x_377_, 1, v___x_379_);
v___x_381_ = v___x_377_;
goto v_reusejp_380_;
}
else
{
lean_object* v_reuseFailAlloc_382_; 
v_reuseFailAlloc_382_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_382_, 0, v_head_374_);
lean_ctor_set(v_reuseFailAlloc_382_, 1, v___x_379_);
v___x_381_ = v_reuseFailAlloc_382_;
goto v_reusejp_380_;
}
v_reusejp_380_:
{
return v___x_381_;
}
}
}
else
{
lean_object* v_tail_385_; lean_object* v___x_387_; uint8_t v_isShared_388_; uint8_t v_isSharedCheck_401_; 
v_tail_385_ = lean_ctor_get(v_a_373_, 1);
v_isSharedCheck_401_ = !lean_is_exclusive(v_a_373_);
if (v_isSharedCheck_401_ == 0)
{
lean_object* v_unused_402_; 
v_unused_402_ = lean_ctor_get(v_a_373_, 0);
lean_dec(v_unused_402_);
v___x_387_ = v_a_373_;
v_isShared_388_ = v_isSharedCheck_401_;
goto v_resetjp_386_;
}
else
{
lean_inc(v_tail_385_);
lean_dec(v_a_373_);
v___x_387_ = lean_box(0);
v_isShared_388_ = v_isSharedCheck_401_;
goto v_resetjp_386_;
}
v_resetjp_386_:
{
lean_object* v_val_389_; lean_object* v___x_391_; uint8_t v_isShared_392_; uint8_t v_isSharedCheck_400_; 
v_val_389_ = lean_ctor_get(v_head_374_, 0);
v_isSharedCheck_400_ = !lean_is_exclusive(v_head_374_);
if (v_isSharedCheck_400_ == 0)
{
v___x_391_ = v_head_374_;
v_isShared_392_ = v_isSharedCheck_400_;
goto v_resetjp_390_;
}
else
{
lean_inc(v_val_389_);
lean_dec(v_head_374_);
v___x_391_ = lean_box(0);
v_isShared_392_ = v_isSharedCheck_400_;
goto v_resetjp_390_;
}
v_resetjp_390_:
{
lean_object* v___x_393_; lean_object* v___x_395_; 
v___x_393_ = lean_apply_1(v_f_372_, v_val_389_);
if (v_isShared_392_ == 0)
{
lean_ctor_set(v___x_391_, 0, v___x_393_);
v___x_395_ = v___x_391_;
goto v_reusejp_394_;
}
else
{
lean_object* v_reuseFailAlloc_399_; 
v_reuseFailAlloc_399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_399_, 0, v___x_393_);
v___x_395_ = v_reuseFailAlloc_399_;
goto v_reusejp_394_;
}
v_reusejp_394_:
{
lean_object* v___x_397_; 
if (v_isShared_388_ == 0)
{
lean_ctor_set(v___x_387_, 0, v___x_395_);
v___x_397_ = v___x_387_;
goto v_reusejp_396_;
}
else
{
lean_object* v_reuseFailAlloc_398_; 
v_reuseFailAlloc_398_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_398_, 0, v___x_395_);
lean_ctor_set(v_reuseFailAlloc_398_, 1, v_tail_385_);
v___x_397_ = v_reuseFailAlloc_398_;
goto v_reusejp_396_;
}
v_reusejp_396_:
{
return v___x_397_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__1(lean_object* v_tail_403_, lean_object* v_s_404_){
_start:
{
lean_object* v_caller_405_; lean_object* v_callee_406_; lean_object* v_pos_407_; lean_object* v_argws_408_; lean_object* v_lent_409_; lean_object* v_places_410_; lean_object* v_locks_411_; lean_object* v_flows_412_; lean_object* v_copies_413_; lean_object* v_consts_414_; lean_object* v_clos_415_; uint8_t v_used_416_; lean_object* v_reads_417_; lean_object* v_given_418_; lean_object* v_muts_419_; lean_object* v___x_421_; uint8_t v_isShared_422_; uint8_t v_isSharedCheck_429_; 
v_caller_405_ = lean_ctor_get(v_s_404_, 0);
v_callee_406_ = lean_ctor_get(v_s_404_, 1);
v_pos_407_ = lean_ctor_get(v_s_404_, 2);
v_argws_408_ = lean_ctor_get(v_s_404_, 3);
v_lent_409_ = lean_ctor_get(v_s_404_, 5);
v_places_410_ = lean_ctor_get(v_s_404_, 6);
v_locks_411_ = lean_ctor_get(v_s_404_, 7);
v_flows_412_ = lean_ctor_get(v_s_404_, 8);
v_copies_413_ = lean_ctor_get(v_s_404_, 9);
v_consts_414_ = lean_ctor_get(v_s_404_, 10);
v_clos_415_ = lean_ctor_get(v_s_404_, 11);
v_used_416_ = lean_ctor_get_uint8(v_s_404_, sizeof(void*)*15);
v_reads_417_ = lean_ctor_get(v_s_404_, 12);
v_given_418_ = lean_ctor_get(v_s_404_, 13);
v_muts_419_ = lean_ctor_get(v_s_404_, 14);
v_isSharedCheck_429_ = !lean_is_exclusive(v_s_404_);
if (v_isSharedCheck_429_ == 0)
{
lean_object* v_unused_430_; 
v_unused_430_ = lean_ctor_get(v_s_404_, 4);
lean_dec(v_unused_430_);
v___x_421_ = v_s_404_;
v_isShared_422_ = v_isSharedCheck_429_;
goto v_resetjp_420_;
}
else
{
lean_inc(v_muts_419_);
lean_inc(v_given_418_);
lean_inc(v_reads_417_);
lean_inc(v_clos_415_);
lean_inc(v_consts_414_);
lean_inc(v_copies_413_);
lean_inc(v_flows_412_);
lean_inc(v_locks_411_);
lean_inc(v_places_410_);
lean_inc(v_lent_409_);
lean_inc(v_argws_408_);
lean_inc(v_pos_407_);
lean_inc(v_callee_406_);
lean_inc(v_caller_405_);
lean_dec(v_s_404_);
v___x_421_ = lean_box(0);
v_isShared_422_ = v_isSharedCheck_429_;
goto v_resetjp_420_;
}
v_resetjp_420_:
{
lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_427_; 
v___x_423_ = lean_box(0);
v___x_424_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseFns_spec__5(v_tail_403_, v___x_423_);
v___x_425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_425_, 0, v___x_424_);
if (v_isShared_422_ == 0)
{
lean_ctor_set(v___x_421_, 4, v___x_425_);
v___x_427_ = v___x_421_;
goto v_reusejp_426_;
}
else
{
lean_object* v_reuseFailAlloc_428_; 
v_reuseFailAlloc_428_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_428_, 0, v_caller_405_);
lean_ctor_set(v_reuseFailAlloc_428_, 1, v_callee_406_);
lean_ctor_set(v_reuseFailAlloc_428_, 2, v_pos_407_);
lean_ctor_set(v_reuseFailAlloc_428_, 3, v_argws_408_);
lean_ctor_set(v_reuseFailAlloc_428_, 4, v___x_425_);
lean_ctor_set(v_reuseFailAlloc_428_, 5, v_lent_409_);
lean_ctor_set(v_reuseFailAlloc_428_, 6, v_places_410_);
lean_ctor_set(v_reuseFailAlloc_428_, 7, v_locks_411_);
lean_ctor_set(v_reuseFailAlloc_428_, 8, v_flows_412_);
lean_ctor_set(v_reuseFailAlloc_428_, 9, v_copies_413_);
lean_ctor_set(v_reuseFailAlloc_428_, 10, v_consts_414_);
lean_ctor_set(v_reuseFailAlloc_428_, 11, v_clos_415_);
lean_ctor_set(v_reuseFailAlloc_428_, 12, v_reads_417_);
lean_ctor_set(v_reuseFailAlloc_428_, 13, v_given_418_);
lean_ctor_set(v_reuseFailAlloc_428_, 14, v_muts_419_);
lean_ctor_set_uint8(v_reuseFailAlloc_428_, sizeof(void*)*15, v_used_416_);
v___x_427_ = v_reuseFailAlloc_428_;
goto v_reusejp_426_;
}
v_reusejp_426_:
{
return v___x_427_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__6(lean_object* v_tail_431_, lean_object* v_head_432_, lean_object* v_head_433_, lean_object* v_head_434_, lean_object* v_st_435_){
_start:
{
lean_object* v_caller_436_; lean_object* v_callee_437_; lean_object* v_pos_438_; lean_object* v_argws_439_; lean_object* v_srcs_440_; lean_object* v_lent_441_; lean_object* v_places_442_; lean_object* v_locks_443_; lean_object* v_flows_444_; lean_object* v_copies_445_; lean_object* v_consts_446_; lean_object* v_clos_447_; uint8_t v_used_448_; lean_object* v_reads_449_; lean_object* v_given_450_; lean_object* v_muts_451_; lean_object* v___x_453_; uint8_t v_isShared_454_; uint8_t v_isSharedCheck_468_; 
v_caller_436_ = lean_ctor_get(v_st_435_, 0);
v_callee_437_ = lean_ctor_get(v_st_435_, 1);
v_pos_438_ = lean_ctor_get(v_st_435_, 2);
v_argws_439_ = lean_ctor_get(v_st_435_, 3);
v_srcs_440_ = lean_ctor_get(v_st_435_, 4);
v_lent_441_ = lean_ctor_get(v_st_435_, 5);
v_places_442_ = lean_ctor_get(v_st_435_, 6);
v_locks_443_ = lean_ctor_get(v_st_435_, 7);
v_flows_444_ = lean_ctor_get(v_st_435_, 8);
v_copies_445_ = lean_ctor_get(v_st_435_, 9);
v_consts_446_ = lean_ctor_get(v_st_435_, 10);
v_clos_447_ = lean_ctor_get(v_st_435_, 11);
v_used_448_ = lean_ctor_get_uint8(v_st_435_, sizeof(void*)*15);
v_reads_449_ = lean_ctor_get(v_st_435_, 12);
v_given_450_ = lean_ctor_get(v_st_435_, 13);
v_muts_451_ = lean_ctor_get(v_st_435_, 14);
v_isSharedCheck_468_ = !lean_is_exclusive(v_st_435_);
if (v_isSharedCheck_468_ == 0)
{
v___x_453_ = v_st_435_;
v_isShared_454_ = v_isSharedCheck_468_;
goto v_resetjp_452_;
}
else
{
lean_inc(v_muts_451_);
lean_inc(v_given_450_);
lean_inc(v_reads_449_);
lean_inc(v_clos_447_);
lean_inc(v_consts_446_);
lean_inc(v_copies_445_);
lean_inc(v_flows_444_);
lean_inc(v_locks_443_);
lean_inc(v_places_442_);
lean_inc(v_lent_441_);
lean_inc(v_srcs_440_);
lean_inc(v_argws_439_);
lean_inc(v_pos_438_);
lean_inc(v_callee_437_);
lean_inc(v_caller_436_);
lean_dec(v_st_435_);
v___x_453_ = lean_box(0);
v_isShared_454_ = v_isSharedCheck_468_;
goto v_resetjp_452_;
}
v_resetjp_452_:
{
lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_466_; 
v___x_455_ = lean_box(0);
v___x_456_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_parseEv_spec__6(v_tail_431_, v___x_455_);
lean_inc_ref_n(v_head_432_, 3);
v___x_457_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_457_, 0, v_head_432_);
lean_ctor_set(v___x_457_, 1, v___x_456_);
v___x_458_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_458_, 0, v___x_457_);
lean_ctor_set(v___x_458_, 1, v_argws_439_);
v___x_459_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_459_, 0, v_head_432_);
lean_ctor_set(v___x_459_, 1, v_lent_441_);
v___x_460_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_433_);
v___x_461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_461_, 0, v_head_434_);
lean_ctor_set(v___x_461_, 1, v___x_460_);
v___x_462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_462_, 0, v_head_432_);
lean_ctor_set(v___x_462_, 1, v___x_461_);
v___x_463_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_463_, 0, v___x_462_);
lean_ctor_set(v___x_463_, 1, v_places_442_);
v___x_464_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_464_, 0, v_head_432_);
lean_ctor_set(v___x_464_, 1, v_muts_451_);
if (v_isShared_454_ == 0)
{
lean_ctor_set(v___x_453_, 14, v___x_464_);
lean_ctor_set(v___x_453_, 6, v___x_463_);
lean_ctor_set(v___x_453_, 5, v___x_459_);
lean_ctor_set(v___x_453_, 3, v___x_458_);
v___x_466_ = v___x_453_;
goto v_reusejp_465_;
}
else
{
lean_object* v_reuseFailAlloc_467_; 
v_reuseFailAlloc_467_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_467_, 0, v_caller_436_);
lean_ctor_set(v_reuseFailAlloc_467_, 1, v_callee_437_);
lean_ctor_set(v_reuseFailAlloc_467_, 2, v_pos_438_);
lean_ctor_set(v_reuseFailAlloc_467_, 3, v___x_458_);
lean_ctor_set(v_reuseFailAlloc_467_, 4, v_srcs_440_);
lean_ctor_set(v_reuseFailAlloc_467_, 5, v___x_459_);
lean_ctor_set(v_reuseFailAlloc_467_, 6, v___x_463_);
lean_ctor_set(v_reuseFailAlloc_467_, 7, v_locks_443_);
lean_ctor_set(v_reuseFailAlloc_467_, 8, v_flows_444_);
lean_ctor_set(v_reuseFailAlloc_467_, 9, v_copies_445_);
lean_ctor_set(v_reuseFailAlloc_467_, 10, v_consts_446_);
lean_ctor_set(v_reuseFailAlloc_467_, 11, v_clos_447_);
lean_ctor_set(v_reuseFailAlloc_467_, 12, v_reads_449_);
lean_ctor_set(v_reuseFailAlloc_467_, 13, v_given_450_);
lean_ctor_set(v_reuseFailAlloc_467_, 14, v___x_464_);
lean_ctor_set_uint8(v_reuseFailAlloc_467_, sizeof(void*)*15, v_used_448_);
v___x_466_ = v_reuseFailAlloc_467_;
goto v_reusejp_465_;
}
v_reusejp_465_:
{
return v___x_466_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__3(lean_object* v_head_469_, lean_object* v___y_470_, lean_object* v_head_471_, lean_object* v_st_472_){
_start:
{
lean_object* v_caller_473_; lean_object* v_callee_474_; lean_object* v_pos_475_; lean_object* v_argws_476_; lean_object* v_srcs_477_; lean_object* v_lent_478_; lean_object* v_places_479_; lean_object* v_locks_480_; lean_object* v_flows_481_; lean_object* v_copies_482_; lean_object* v_consts_483_; lean_object* v_clos_484_; uint8_t v_used_485_; lean_object* v_reads_486_; lean_object* v_given_487_; lean_object* v_muts_488_; lean_object* v___x_490_; uint8_t v_isShared_491_; uint8_t v_isSharedCheck_514_; 
v_caller_473_ = lean_ctor_get(v_st_472_, 0);
v_callee_474_ = lean_ctor_get(v_st_472_, 1);
v_pos_475_ = lean_ctor_get(v_st_472_, 2);
v_argws_476_ = lean_ctor_get(v_st_472_, 3);
v_srcs_477_ = lean_ctor_get(v_st_472_, 4);
v_lent_478_ = lean_ctor_get(v_st_472_, 5);
v_places_479_ = lean_ctor_get(v_st_472_, 6);
v_locks_480_ = lean_ctor_get(v_st_472_, 7);
v_flows_481_ = lean_ctor_get(v_st_472_, 8);
v_copies_482_ = lean_ctor_get(v_st_472_, 9);
v_consts_483_ = lean_ctor_get(v_st_472_, 10);
v_clos_484_ = lean_ctor_get(v_st_472_, 11);
v_used_485_ = lean_ctor_get_uint8(v_st_472_, sizeof(void*)*15);
v_reads_486_ = lean_ctor_get(v_st_472_, 12);
v_given_487_ = lean_ctor_get(v_st_472_, 13);
v_muts_488_ = lean_ctor_get(v_st_472_, 14);
v_isSharedCheck_514_ = !lean_is_exclusive(v_st_472_);
if (v_isSharedCheck_514_ == 0)
{
v___x_490_ = v_st_472_;
v_isShared_491_ = v_isSharedCheck_514_;
goto v_resetjp_489_;
}
else
{
lean_inc(v_muts_488_);
lean_inc(v_given_487_);
lean_inc(v_reads_486_);
lean_inc(v_clos_484_);
lean_inc(v_consts_483_);
lean_inc(v_copies_482_);
lean_inc(v_flows_481_);
lean_inc(v_locks_480_);
lean_inc(v_places_479_);
lean_inc(v_lent_478_);
lean_inc(v_srcs_477_);
lean_inc(v_argws_476_);
lean_inc(v_pos_475_);
lean_inc(v_callee_474_);
lean_inc(v_caller_473_);
lean_dec(v_st_472_);
v___x_490_ = lean_box(0);
v_isShared_491_ = v_isSharedCheck_514_;
goto v_resetjp_489_;
}
v_resetjp_489_:
{
lean_object* v___y_493_; 
if (lean_obj_tag(v___y_470_) == 0)
{
lean_object* v___x_507_; 
lean_dec_ref(v_head_471_);
v___x_507_ = lean_box(0);
v___y_493_ = v___x_507_;
goto v___jp_492_;
}
else
{
lean_object* v_val_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; 
v_val_508_ = lean_ctor_get(v___y_470_, 0);
v___x_509_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_471_);
lean_inc_ref(v_head_469_);
v___x_510_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_510_, 0, v_head_469_);
lean_ctor_set(v___x_510_, 1, v___x_509_);
lean_inc(v_val_508_);
v___x_511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_511_, 0, v_val_508_);
lean_ctor_set(v___x_511_, 1, v___x_510_);
v___x_512_ = lean_box(0);
v___x_513_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_513_, 0, v___x_511_);
lean_ctor_set(v___x_513_, 1, v___x_512_);
v___y_493_ = v___x_513_;
goto v___jp_492_;
}
v___jp_492_:
{
lean_object* v___x_494_; 
v___x_494_ = l_List_appendTR___redArg(v___y_493_, v_copies_482_);
if (lean_obj_tag(v_reads_486_) == 0)
{
lean_object* v___x_496_; 
lean_dec_ref(v_head_469_);
if (v_isShared_491_ == 0)
{
lean_ctor_set(v___x_490_, 9, v___x_494_);
v___x_496_ = v___x_490_;
goto v_reusejp_495_;
}
else
{
lean_object* v_reuseFailAlloc_497_; 
v_reuseFailAlloc_497_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_497_, 0, v_caller_473_);
lean_ctor_set(v_reuseFailAlloc_497_, 1, v_callee_474_);
lean_ctor_set(v_reuseFailAlloc_497_, 2, v_pos_475_);
lean_ctor_set(v_reuseFailAlloc_497_, 3, v_argws_476_);
lean_ctor_set(v_reuseFailAlloc_497_, 4, v_srcs_477_);
lean_ctor_set(v_reuseFailAlloc_497_, 5, v_lent_478_);
lean_ctor_set(v_reuseFailAlloc_497_, 6, v_places_479_);
lean_ctor_set(v_reuseFailAlloc_497_, 7, v_locks_480_);
lean_ctor_set(v_reuseFailAlloc_497_, 8, v_flows_481_);
lean_ctor_set(v_reuseFailAlloc_497_, 9, v___x_494_);
lean_ctor_set(v_reuseFailAlloc_497_, 10, v_consts_483_);
lean_ctor_set(v_reuseFailAlloc_497_, 11, v_clos_484_);
lean_ctor_set(v_reuseFailAlloc_497_, 12, v_reads_486_);
lean_ctor_set(v_reuseFailAlloc_497_, 13, v_given_487_);
lean_ctor_set(v_reuseFailAlloc_497_, 14, v_muts_488_);
lean_ctor_set_uint8(v_reuseFailAlloc_497_, sizeof(void*)*15, v_used_485_);
v___x_496_ = v_reuseFailAlloc_497_;
goto v_reusejp_495_;
}
v_reusejp_495_:
{
return v___x_496_;
}
}
else
{
lean_object* v_val_498_; uint8_t v___x_499_; 
v_val_498_ = lean_ctor_get(v_reads_486_, 0);
v___x_499_ = lean_string_dec_eq(v_val_498_, v_head_469_);
lean_dec_ref(v_head_469_);
if (v___x_499_ == 0)
{
lean_object* v___x_500_; lean_object* v___x_502_; 
lean_dec_ref_known(v_reads_486_, 1);
v___x_500_ = lean_box(0);
if (v_isShared_491_ == 0)
{
lean_ctor_set(v___x_490_, 12, v___x_500_);
lean_ctor_set(v___x_490_, 9, v___x_494_);
v___x_502_ = v___x_490_;
goto v_reusejp_501_;
}
else
{
lean_object* v_reuseFailAlloc_503_; 
v_reuseFailAlloc_503_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_503_, 0, v_caller_473_);
lean_ctor_set(v_reuseFailAlloc_503_, 1, v_callee_474_);
lean_ctor_set(v_reuseFailAlloc_503_, 2, v_pos_475_);
lean_ctor_set(v_reuseFailAlloc_503_, 3, v_argws_476_);
lean_ctor_set(v_reuseFailAlloc_503_, 4, v_srcs_477_);
lean_ctor_set(v_reuseFailAlloc_503_, 5, v_lent_478_);
lean_ctor_set(v_reuseFailAlloc_503_, 6, v_places_479_);
lean_ctor_set(v_reuseFailAlloc_503_, 7, v_locks_480_);
lean_ctor_set(v_reuseFailAlloc_503_, 8, v_flows_481_);
lean_ctor_set(v_reuseFailAlloc_503_, 9, v___x_494_);
lean_ctor_set(v_reuseFailAlloc_503_, 10, v_consts_483_);
lean_ctor_set(v_reuseFailAlloc_503_, 11, v_clos_484_);
lean_ctor_set(v_reuseFailAlloc_503_, 12, v___x_500_);
lean_ctor_set(v_reuseFailAlloc_503_, 13, v_given_487_);
lean_ctor_set(v_reuseFailAlloc_503_, 14, v_muts_488_);
lean_ctor_set_uint8(v_reuseFailAlloc_503_, sizeof(void*)*15, v_used_485_);
v___x_502_ = v_reuseFailAlloc_503_;
goto v_reusejp_501_;
}
v_reusejp_501_:
{
return v___x_502_;
}
}
else
{
lean_object* v___x_505_; 
if (v_isShared_491_ == 0)
{
lean_ctor_set(v___x_490_, 9, v___x_494_);
v___x_505_ = v___x_490_;
goto v_reusejp_504_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v_caller_473_);
lean_ctor_set(v_reuseFailAlloc_506_, 1, v_callee_474_);
lean_ctor_set(v_reuseFailAlloc_506_, 2, v_pos_475_);
lean_ctor_set(v_reuseFailAlloc_506_, 3, v_argws_476_);
lean_ctor_set(v_reuseFailAlloc_506_, 4, v_srcs_477_);
lean_ctor_set(v_reuseFailAlloc_506_, 5, v_lent_478_);
lean_ctor_set(v_reuseFailAlloc_506_, 6, v_places_479_);
lean_ctor_set(v_reuseFailAlloc_506_, 7, v_locks_480_);
lean_ctor_set(v_reuseFailAlloc_506_, 8, v_flows_481_);
lean_ctor_set(v_reuseFailAlloc_506_, 9, v___x_494_);
lean_ctor_set(v_reuseFailAlloc_506_, 10, v_consts_483_);
lean_ctor_set(v_reuseFailAlloc_506_, 11, v_clos_484_);
lean_ctor_set(v_reuseFailAlloc_506_, 12, v_reads_486_);
lean_ctor_set(v_reuseFailAlloc_506_, 13, v_given_487_);
lean_ctor_set(v_reuseFailAlloc_506_, 14, v_muts_488_);
lean_ctor_set_uint8(v_reuseFailAlloc_506_, sizeof(void*)*15, v_used_485_);
v___x_505_ = v_reuseFailAlloc_506_;
goto v_reusejp_504_;
}
v_reusejp_504_:
{
return v___x_505_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__3___boxed(lean_object* v_head_515_, lean_object* v___y_516_, lean_object* v_head_517_, lean_object* v_st_518_){
_start:
{
lean_object* v_res_519_; 
v_res_519_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__3(v_head_515_, v___y_516_, v_head_517_, v_st_518_);
lean_dec(v___y_516_);
return v_res_519_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__1(void){
_start:
{
lean_object* v___x_521_; lean_object* v___x_522_; 
v___x_521_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__0));
v___x_522_ = lean_string_utf8_byte_size(v___x_521_);
return v___x_522_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1(lean_object* v_x_523_){
_start:
{
if (lean_obj_tag(v_x_523_) == 0)
{
lean_object* v___x_524_; 
v___x_524_ = lean_box(0);
return v___x_524_;
}
else
{
lean_object* v_head_525_; lean_object* v_tail_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; uint8_t v___x_530_; 
v_head_525_ = lean_ctor_get(v_x_523_, 0);
v_tail_526_ = lean_ctor_get(v_x_523_, 1);
v___x_527_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__0));
v___x_528_ = lean_string_utf8_byte_size(v_head_525_);
v___x_529_ = lean_obj_once(&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__1, &lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__1_once, _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___closed__1);
v___x_530_ = lean_nat_dec_le(v___x_529_, v___x_528_);
if (v___x_530_ == 0)
{
v_x_523_ = v_tail_526_;
goto _start;
}
else
{
lean_object* v___x_532_; uint8_t v___x_533_; 
v___x_532_ = lean_unsigned_to_nat(0u);
v___x_533_ = lean_string_memcmp(v_head_525_, v___x_527_, v___x_532_, v___x_532_, v___x_529_);
if (v___x_533_ == 0)
{
v_x_523_ = v_tail_526_;
goto _start;
}
else
{
lean_object* v___x_535_; 
lean_inc(v_head_525_);
v___x_535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_535_, 0, v_head_525_);
return v___x_535_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1___boxed(lean_object* v_x_536_){
_start:
{
lean_object* v_res_537_; 
v_res_537_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1(v_x_536_);
lean_dec(v_x_536_);
return v_res_537_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__4(lean_object* v_head_538_, lean_object* v_st_539_){
_start:
{
lean_object* v_caller_540_; lean_object* v_callee_541_; lean_object* v_pos_542_; lean_object* v_argws_543_; lean_object* v_srcs_544_; lean_object* v_lent_545_; lean_object* v_places_546_; lean_object* v_locks_547_; lean_object* v_flows_548_; lean_object* v_copies_549_; lean_object* v_consts_550_; lean_object* v_clos_551_; uint8_t v_used_552_; lean_object* v_given_553_; lean_object* v_muts_554_; lean_object* v___x_556_; uint8_t v_isShared_557_; uint8_t v_isSharedCheck_562_; 
v_caller_540_ = lean_ctor_get(v_st_539_, 0);
v_callee_541_ = lean_ctor_get(v_st_539_, 1);
v_pos_542_ = lean_ctor_get(v_st_539_, 2);
v_argws_543_ = lean_ctor_get(v_st_539_, 3);
v_srcs_544_ = lean_ctor_get(v_st_539_, 4);
v_lent_545_ = lean_ctor_get(v_st_539_, 5);
v_places_546_ = lean_ctor_get(v_st_539_, 6);
v_locks_547_ = lean_ctor_get(v_st_539_, 7);
v_flows_548_ = lean_ctor_get(v_st_539_, 8);
v_copies_549_ = lean_ctor_get(v_st_539_, 9);
v_consts_550_ = lean_ctor_get(v_st_539_, 10);
v_clos_551_ = lean_ctor_get(v_st_539_, 11);
v_used_552_ = lean_ctor_get_uint8(v_st_539_, sizeof(void*)*15);
v_given_553_ = lean_ctor_get(v_st_539_, 13);
v_muts_554_ = lean_ctor_get(v_st_539_, 14);
v_isSharedCheck_562_ = !lean_is_exclusive(v_st_539_);
if (v_isSharedCheck_562_ == 0)
{
lean_object* v_unused_563_; 
v_unused_563_ = lean_ctor_get(v_st_539_, 12);
lean_dec(v_unused_563_);
v___x_556_ = v_st_539_;
v_isShared_557_ = v_isSharedCheck_562_;
goto v_resetjp_555_;
}
else
{
lean_inc(v_muts_554_);
lean_inc(v_given_553_);
lean_inc(v_clos_551_);
lean_inc(v_consts_550_);
lean_inc(v_copies_549_);
lean_inc(v_flows_548_);
lean_inc(v_locks_547_);
lean_inc(v_places_546_);
lean_inc(v_lent_545_);
lean_inc(v_srcs_544_);
lean_inc(v_argws_543_);
lean_inc(v_pos_542_);
lean_inc(v_callee_541_);
lean_inc(v_caller_540_);
lean_dec(v_st_539_);
v___x_556_ = lean_box(0);
v_isShared_557_ = v_isSharedCheck_562_;
goto v_resetjp_555_;
}
v_resetjp_555_:
{
lean_object* v___x_558_; lean_object* v___x_560_; 
v___x_558_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_558_, 0, v_head_538_);
if (v_isShared_557_ == 0)
{
lean_ctor_set(v___x_556_, 12, v___x_558_);
v___x_560_ = v___x_556_;
goto v_reusejp_559_;
}
else
{
lean_object* v_reuseFailAlloc_561_; 
v_reuseFailAlloc_561_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_561_, 0, v_caller_540_);
lean_ctor_set(v_reuseFailAlloc_561_, 1, v_callee_541_);
lean_ctor_set(v_reuseFailAlloc_561_, 2, v_pos_542_);
lean_ctor_set(v_reuseFailAlloc_561_, 3, v_argws_543_);
lean_ctor_set(v_reuseFailAlloc_561_, 4, v_srcs_544_);
lean_ctor_set(v_reuseFailAlloc_561_, 5, v_lent_545_);
lean_ctor_set(v_reuseFailAlloc_561_, 6, v_places_546_);
lean_ctor_set(v_reuseFailAlloc_561_, 7, v_locks_547_);
lean_ctor_set(v_reuseFailAlloc_561_, 8, v_flows_548_);
lean_ctor_set(v_reuseFailAlloc_561_, 9, v_copies_549_);
lean_ctor_set(v_reuseFailAlloc_561_, 10, v_consts_550_);
lean_ctor_set(v_reuseFailAlloc_561_, 11, v_clos_551_);
lean_ctor_set(v_reuseFailAlloc_561_, 12, v___x_558_);
lean_ctor_set(v_reuseFailAlloc_561_, 13, v_given_553_);
lean_ctor_set(v_reuseFailAlloc_561_, 14, v_muts_554_);
lean_ctor_set_uint8(v_reuseFailAlloc_561_, sizeof(void*)*15, v_used_552_);
v___x_560_ = v_reuseFailAlloc_561_;
goto v_reusejp_559_;
}
v_reusejp_559_:
{
return v___x_560_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5(lean_object* v_head_565_, lean_object* v_head_566_, lean_object* v_head_567_, lean_object* v_head_568_, lean_object* v_tail_569_, lean_object* v_st_570_){
_start:
{
lean_object* v_caller_571_; lean_object* v_callee_572_; lean_object* v_pos_573_; lean_object* v_argws_574_; lean_object* v_srcs_575_; lean_object* v_lent_576_; lean_object* v_places_577_; lean_object* v_locks_578_; lean_object* v_flows_579_; lean_object* v_copies_580_; lean_object* v_consts_581_; lean_object* v_clos_582_; uint8_t v_used_583_; lean_object* v_reads_584_; lean_object* v_given_585_; lean_object* v_muts_586_; lean_object* v___x_588_; uint8_t v_isShared_589_; uint8_t v_isSharedCheck_613_; 
v_caller_571_ = lean_ctor_get(v_st_570_, 0);
v_callee_572_ = lean_ctor_get(v_st_570_, 1);
v_pos_573_ = lean_ctor_get(v_st_570_, 2);
v_argws_574_ = lean_ctor_get(v_st_570_, 3);
v_srcs_575_ = lean_ctor_get(v_st_570_, 4);
v_lent_576_ = lean_ctor_get(v_st_570_, 5);
v_places_577_ = lean_ctor_get(v_st_570_, 6);
v_locks_578_ = lean_ctor_get(v_st_570_, 7);
v_flows_579_ = lean_ctor_get(v_st_570_, 8);
v_copies_580_ = lean_ctor_get(v_st_570_, 9);
v_consts_581_ = lean_ctor_get(v_st_570_, 10);
v_clos_582_ = lean_ctor_get(v_st_570_, 11);
v_used_583_ = lean_ctor_get_uint8(v_st_570_, sizeof(void*)*15);
v_reads_584_ = lean_ctor_get(v_st_570_, 12);
v_given_585_ = lean_ctor_get(v_st_570_, 13);
v_muts_586_ = lean_ctor_get(v_st_570_, 14);
v_isSharedCheck_613_ = !lean_is_exclusive(v_st_570_);
if (v_isSharedCheck_613_ == 0)
{
v___x_588_ = v_st_570_;
v_isShared_589_ = v_isSharedCheck_613_;
goto v_resetjp_587_;
}
else
{
lean_inc(v_muts_586_);
lean_inc(v_given_585_);
lean_inc(v_reads_584_);
lean_inc(v_clos_582_);
lean_inc(v_consts_581_);
lean_inc(v_copies_580_);
lean_inc(v_flows_579_);
lean_inc(v_locks_578_);
lean_inc(v_places_577_);
lean_inc(v_lent_576_);
lean_inc(v_srcs_575_);
lean_inc(v_argws_574_);
lean_inc(v_pos_573_);
lean_inc(v_callee_572_);
lean_inc(v_caller_571_);
lean_dec(v_st_570_);
v___x_588_ = lean_box(0);
v_isShared_589_ = v_isSharedCheck_613_;
goto v_resetjp_587_;
}
v_resetjp_587_:
{
lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___y_596_; lean_object* v___y_597_; lean_object* v___y_603_; 
lean_inc_ref_n(v_head_565_, 2);
v___x_590_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_590_, 0, v_head_565_);
lean_ctor_set(v___x_590_, 1, v_lent_576_);
v___x_591_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_566_);
v___x_592_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_592_, 0, v_head_567_);
lean_ctor_set(v___x_592_, 1, v___x_591_);
v___x_593_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_593_, 0, v_head_565_);
lean_ctor_set(v___x_593_, 1, v___x_592_);
v___x_594_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_594_, 0, v___x_593_);
lean_ctor_set(v___x_594_, 1, v_places_577_);
if (lean_obj_tag(v_reads_584_) == 0)
{
lean_object* v___x_608_; 
v___x_608_ = lean_box(0);
v___y_603_ = v___x_608_;
goto v___jp_602_;
}
else
{
lean_object* v_val_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; 
v_val_609_ = lean_ctor_get(v_reads_584_, 0);
lean_inc(v_val_609_);
lean_inc_ref(v_head_565_);
v___x_610_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_610_, 0, v_head_565_);
lean_ctor_set(v___x_610_, 1, v_val_609_);
v___x_611_ = lean_box(0);
v___x_612_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_612_, 0, v___x_610_);
lean_ctor_set(v___x_612_, 1, v___x_611_);
v___y_603_ = v___x_612_;
goto v___jp_602_;
}
v___jp_595_:
{
lean_object* v___x_598_; lean_object* v___x_600_; 
v___x_598_ = l_List_appendTR___redArg(v___y_597_, v_muts_586_);
if (v_isShared_589_ == 0)
{
lean_ctor_set(v___x_588_, 14, v___x_598_);
lean_ctor_set(v___x_588_, 13, v___y_596_);
lean_ctor_set(v___x_588_, 6, v___x_594_);
lean_ctor_set(v___x_588_, 5, v___x_590_);
v___x_600_ = v___x_588_;
goto v_reusejp_599_;
}
else
{
lean_object* v_reuseFailAlloc_601_; 
v_reuseFailAlloc_601_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_601_, 0, v_caller_571_);
lean_ctor_set(v_reuseFailAlloc_601_, 1, v_callee_572_);
lean_ctor_set(v_reuseFailAlloc_601_, 2, v_pos_573_);
lean_ctor_set(v_reuseFailAlloc_601_, 3, v_argws_574_);
lean_ctor_set(v_reuseFailAlloc_601_, 4, v_srcs_575_);
lean_ctor_set(v_reuseFailAlloc_601_, 5, v___x_590_);
lean_ctor_set(v_reuseFailAlloc_601_, 6, v___x_594_);
lean_ctor_set(v_reuseFailAlloc_601_, 7, v_locks_578_);
lean_ctor_set(v_reuseFailAlloc_601_, 8, v_flows_579_);
lean_ctor_set(v_reuseFailAlloc_601_, 9, v_copies_580_);
lean_ctor_set(v_reuseFailAlloc_601_, 10, v_consts_581_);
lean_ctor_set(v_reuseFailAlloc_601_, 11, v_clos_582_);
lean_ctor_set(v_reuseFailAlloc_601_, 12, v_reads_584_);
lean_ctor_set(v_reuseFailAlloc_601_, 13, v___y_596_);
lean_ctor_set(v_reuseFailAlloc_601_, 14, v___x_598_);
lean_ctor_set_uint8(v_reuseFailAlloc_601_, sizeof(void*)*15, v_used_583_);
v___x_600_ = v_reuseFailAlloc_601_;
goto v_reusejp_599_;
}
v_reusejp_599_:
{
return v___x_600_;
}
}
v___jp_602_:
{
lean_object* v___x_604_; lean_object* v___x_605_; uint8_t v___x_606_; 
v___x_604_ = l_List_appendTR___redArg(v___y_603_, v_given_585_);
v___x_605_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0));
v___x_606_ = lean_string_dec_eq(v_head_568_, v___x_605_);
if (v___x_606_ == 0)
{
lean_dec_ref(v_head_565_);
v___y_596_ = v___x_604_;
v___y_597_ = v_tail_569_;
goto v___jp_595_;
}
else
{
lean_object* v___x_607_; 
v___x_607_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_607_, 0, v_head_565_);
lean_ctor_set(v___x_607_, 1, v_tail_569_);
v___y_596_ = v___x_604_;
v___y_597_ = v___x_607_;
goto v___jp_595_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___boxed(lean_object* v_head_614_, lean_object* v_head_615_, lean_object* v_head_616_, lean_object* v_head_617_, lean_object* v_tail_618_, lean_object* v_st_619_){
_start:
{
lean_object* v_res_620_; 
v_res_620_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5(v_head_614_, v_head_615_, v_head_616_, v_head_617_, v_tail_618_, v_st_619_);
lean_dec_ref(v_head_617_);
return v_res_620_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1(void){
_start:
{
lean_object* v___x_622_; lean_object* v___x_623_; 
v___x_622_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__0));
v___x_623_ = lean_string_utf8_byte_size(v___x_622_);
return v___x_623_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(lean_object* v_x_624_){
_start:
{
if (lean_obj_tag(v_x_624_) == 0)
{
lean_object* v___x_625_; 
v___x_625_ = lean_box(0);
return v___x_625_;
}
else
{
lean_object* v_head_626_; lean_object* v_tail_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; uint8_t v___x_631_; 
v_head_626_ = lean_ctor_get(v_x_624_, 0);
v_tail_627_ = lean_ctor_get(v_x_624_, 1);
v___x_628_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__0));
v___x_629_ = lean_string_utf8_byte_size(v_head_626_);
v___x_630_ = lean_obj_once(&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1, &lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1_once, _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___closed__1);
v___x_631_ = lean_nat_dec_le(v___x_630_, v___x_629_);
if (v___x_631_ == 0)
{
v_x_624_ = v_tail_627_;
goto _start;
}
else
{
lean_object* v___x_633_; uint8_t v___x_634_; 
v___x_633_ = lean_unsigned_to_nat(0u);
v___x_634_ = lean_string_memcmp(v_head_626_, v___x_628_, v___x_633_, v___x_633_, v___x_630_);
if (v___x_634_ == 0)
{
v_x_624_ = v_tail_627_;
goto _start;
}
else
{
lean_object* v___x_636_; 
lean_inc(v_head_626_);
v___x_636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_636_, 0, v_head_626_);
return v___x_636_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0___boxed(lean_object* v_x_637_){
_start:
{
lean_object* v_res_638_; 
v_res_638_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_x_637_);
lean_dec(v_x_637_);
return v_res_638_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__0(lean_object* v_head_639_, lean_object* v_header_640_, lean_object* v_st_641_){
_start:
{
lean_object* v_caller_642_; lean_object* v_callee_643_; lean_object* v_pos_644_; lean_object* v_argws_645_; lean_object* v_srcs_646_; lean_object* v_lent_647_; lean_object* v_places_648_; lean_object* v_locks_649_; lean_object* v_flows_650_; lean_object* v_copies_651_; lean_object* v_consts_652_; lean_object* v_clos_653_; uint8_t v_used_654_; lean_object* v_reads_655_; lean_object* v_given_656_; lean_object* v_muts_657_; lean_object* v___x_659_; uint8_t v_isShared_660_; uint8_t v_isSharedCheck_669_; 
v_caller_642_ = lean_ctor_get(v_st_641_, 0);
v_callee_643_ = lean_ctor_get(v_st_641_, 1);
v_pos_644_ = lean_ctor_get(v_st_641_, 2);
v_argws_645_ = lean_ctor_get(v_st_641_, 3);
v_srcs_646_ = lean_ctor_get(v_st_641_, 4);
v_lent_647_ = lean_ctor_get(v_st_641_, 5);
v_places_648_ = lean_ctor_get(v_st_641_, 6);
v_locks_649_ = lean_ctor_get(v_st_641_, 7);
v_flows_650_ = lean_ctor_get(v_st_641_, 8);
v_copies_651_ = lean_ctor_get(v_st_641_, 9);
v_consts_652_ = lean_ctor_get(v_st_641_, 10);
v_clos_653_ = lean_ctor_get(v_st_641_, 11);
v_used_654_ = lean_ctor_get_uint8(v_st_641_, sizeof(void*)*15);
v_reads_655_ = lean_ctor_get(v_st_641_, 12);
v_given_656_ = lean_ctor_get(v_st_641_, 13);
v_muts_657_ = lean_ctor_get(v_st_641_, 14);
v_isSharedCheck_669_ = !lean_is_exclusive(v_st_641_);
if (v_isSharedCheck_669_ == 0)
{
v___x_659_ = v_st_641_;
v_isShared_660_ = v_isSharedCheck_669_;
goto v_resetjp_658_;
}
else
{
lean_inc(v_muts_657_);
lean_inc(v_given_656_);
lean_inc(v_reads_655_);
lean_inc(v_clos_653_);
lean_inc(v_consts_652_);
lean_inc(v_copies_651_);
lean_inc(v_flows_650_);
lean_inc(v_locks_649_);
lean_inc(v_places_648_);
lean_inc(v_lent_647_);
lean_inc(v_srcs_646_);
lean_inc(v_argws_645_);
lean_inc(v_pos_644_);
lean_inc(v_callee_643_);
lean_inc(v_caller_642_);
lean_dec(v_st_641_);
v___x_659_ = lean_box(0);
v_isShared_660_ = v_isSharedCheck_669_;
goto v_resetjp_658_;
}
v_resetjp_658_:
{
lean_object* v___y_662_; lean_object* v___x_667_; 
v___x_667_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_head_639_);
if (lean_obj_tag(v___x_667_) == 0)
{
v___y_662_ = v_header_640_;
goto v___jp_661_;
}
else
{
lean_object* v_val_668_; 
lean_dec_ref(v_header_640_);
v_val_668_ = lean_ctor_get(v___x_667_, 0);
lean_inc(v_val_668_);
lean_dec_ref_known(v___x_667_, 1);
v___y_662_ = v_val_668_;
goto v___jp_661_;
}
v___jp_661_:
{
lean_object* v___x_663_; lean_object* v___x_665_; 
v___x_663_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_663_, 0, v___y_662_);
lean_ctor_set(v___x_663_, 1, v_clos_653_);
if (v_isShared_660_ == 0)
{
lean_ctor_set(v___x_659_, 11, v___x_663_);
v___x_665_ = v___x_659_;
goto v_reusejp_664_;
}
else
{
lean_object* v_reuseFailAlloc_666_; 
v_reuseFailAlloc_666_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_666_, 0, v_caller_642_);
lean_ctor_set(v_reuseFailAlloc_666_, 1, v_callee_643_);
lean_ctor_set(v_reuseFailAlloc_666_, 2, v_pos_644_);
lean_ctor_set(v_reuseFailAlloc_666_, 3, v_argws_645_);
lean_ctor_set(v_reuseFailAlloc_666_, 4, v_srcs_646_);
lean_ctor_set(v_reuseFailAlloc_666_, 5, v_lent_647_);
lean_ctor_set(v_reuseFailAlloc_666_, 6, v_places_648_);
lean_ctor_set(v_reuseFailAlloc_666_, 7, v_locks_649_);
lean_ctor_set(v_reuseFailAlloc_666_, 8, v_flows_650_);
lean_ctor_set(v_reuseFailAlloc_666_, 9, v_copies_651_);
lean_ctor_set(v_reuseFailAlloc_666_, 10, v_consts_652_);
lean_ctor_set(v_reuseFailAlloc_666_, 11, v___x_663_);
lean_ctor_set(v_reuseFailAlloc_666_, 12, v_reads_655_);
lean_ctor_set(v_reuseFailAlloc_666_, 13, v_given_656_);
lean_ctor_set(v_reuseFailAlloc_666_, 14, v_muts_657_);
lean_ctor_set_uint8(v_reuseFailAlloc_666_, sizeof(void*)*15, v_used_654_);
v___x_665_ = v_reuseFailAlloc_666_;
goto v_reusejp_664_;
}
v_reusejp_664_:
{
return v___x_665_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__0___boxed(lean_object* v_head_670_, lean_object* v_header_671_, lean_object* v_st_672_){
_start:
{
lean_object* v_res_673_; 
v_res_673_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__0(v_head_670_, v_header_671_, v_st_672_);
lean_dec(v_head_670_);
return v_res_673_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__1(void){
_start:
{
lean_object* v___x_675_; lean_object* v___x_676_; 
v___x_675_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__0));
v___x_676_ = lean_string_utf8_byte_size(v___x_675_);
return v___x_676_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2(lean_object* v_x_677_){
_start:
{
if (lean_obj_tag(v_x_677_) == 0)
{
lean_object* v___x_678_; 
v___x_678_ = lean_box(0);
return v___x_678_;
}
else
{
lean_object* v_head_679_; lean_object* v_tail_680_; lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; uint8_t v___x_684_; 
v_head_679_ = lean_ctor_get(v_x_677_, 0);
v_tail_680_ = lean_ctor_get(v_x_677_, 1);
v___x_681_ = ((lean_object*)(lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__0));
v___x_682_ = lean_string_utf8_byte_size(v_head_679_);
v___x_683_ = lean_obj_once(&lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__1, &lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__1_once, _init_lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___closed__1);
v___x_684_ = lean_nat_dec_le(v___x_683_, v___x_682_);
if (v___x_684_ == 0)
{
v_x_677_ = v_tail_680_;
goto _start;
}
else
{
lean_object* v___x_686_; uint8_t v___x_687_; 
v___x_686_ = lean_unsigned_to_nat(0u);
v___x_687_ = lean_string_memcmp(v_head_679_, v___x_681_, v___x_686_, v___x_686_, v___x_683_);
if (v___x_687_ == 0)
{
v_x_677_ = v_tail_680_;
goto _start;
}
else
{
lean_object* v___x_689_; 
lean_inc(v_head_679_);
v___x_689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_689_, 0, v_head_679_);
return v___x_689_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2___boxed(lean_object* v_x_690_){
_start:
{
lean_object* v_res_691_; 
v_res_691_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2(v_x_690_);
lean_dec(v_x_690_);
return v_res_691_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__2(lean_object* v_val_692_, lean_object* v_st_693_){
_start:
{
lean_object* v_caller_694_; lean_object* v_callee_695_; lean_object* v_pos_696_; lean_object* v_argws_697_; lean_object* v_srcs_698_; lean_object* v_lent_699_; lean_object* v_places_700_; lean_object* v_locks_701_; lean_object* v_flows_702_; lean_object* v_copies_703_; lean_object* v_consts_704_; lean_object* v_clos_705_; uint8_t v_used_706_; lean_object* v_reads_707_; lean_object* v_given_708_; lean_object* v_muts_709_; lean_object* v___x_711_; uint8_t v_isShared_712_; uint8_t v_isSharedCheck_724_; 
v_caller_694_ = lean_ctor_get(v_st_693_, 0);
v_callee_695_ = lean_ctor_get(v_st_693_, 1);
v_pos_696_ = lean_ctor_get(v_st_693_, 2);
v_argws_697_ = lean_ctor_get(v_st_693_, 3);
v_srcs_698_ = lean_ctor_get(v_st_693_, 4);
v_lent_699_ = lean_ctor_get(v_st_693_, 5);
v_places_700_ = lean_ctor_get(v_st_693_, 6);
v_locks_701_ = lean_ctor_get(v_st_693_, 7);
v_flows_702_ = lean_ctor_get(v_st_693_, 8);
v_copies_703_ = lean_ctor_get(v_st_693_, 9);
v_consts_704_ = lean_ctor_get(v_st_693_, 10);
v_clos_705_ = lean_ctor_get(v_st_693_, 11);
v_used_706_ = lean_ctor_get_uint8(v_st_693_, sizeof(void*)*15);
v_reads_707_ = lean_ctor_get(v_st_693_, 12);
v_given_708_ = lean_ctor_get(v_st_693_, 13);
v_muts_709_ = lean_ctor_get(v_st_693_, 14);
v_isSharedCheck_724_ = !lean_is_exclusive(v_st_693_);
if (v_isSharedCheck_724_ == 0)
{
v___x_711_ = v_st_693_;
v_isShared_712_ = v_isSharedCheck_724_;
goto v_resetjp_710_;
}
else
{
lean_inc(v_muts_709_);
lean_inc(v_given_708_);
lean_inc(v_reads_707_);
lean_inc(v_clos_705_);
lean_inc(v_consts_704_);
lean_inc(v_copies_703_);
lean_inc(v_flows_702_);
lean_inc(v_locks_701_);
lean_inc(v_places_700_);
lean_inc(v_lent_699_);
lean_inc(v_srcs_698_);
lean_inc(v_argws_697_);
lean_inc(v_pos_696_);
lean_inc(v_callee_695_);
lean_inc(v_caller_694_);
lean_dec(v_st_693_);
v___x_711_ = lean_box(0);
v_isShared_712_ = v_isSharedCheck_724_;
goto v_resetjp_710_;
}
v_resetjp_710_:
{
lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_722_; 
v___x_713_ = lean_unsigned_to_nat(2u);
v___x_714_ = lean_unsigned_to_nat(0u);
v___x_715_ = lean_string_utf8_byte_size(v_val_692_);
lean_inc_ref(v_val_692_);
v___x_716_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_716_, 0, v_val_692_);
lean_ctor_set(v___x_716_, 1, v___x_714_);
lean_ctor_set(v___x_716_, 2, v___x_715_);
v___x_717_ = l_String_Slice_Pos_nextn(v___x_716_, v___x_714_, v___x_713_);
lean_dec_ref_known(v___x_716_, 3);
v___x_718_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_718_, 0, v_val_692_);
lean_ctor_set(v___x_718_, 1, v___x_717_);
lean_ctor_set(v___x_718_, 2, v___x_715_);
v___x_719_ = l_String_Slice_toString(v___x_718_);
lean_dec_ref_known(v___x_718_, 3);
v___x_720_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_720_, 0, v___x_719_);
lean_ctor_set(v___x_720_, 1, v_consts_704_);
if (v_isShared_712_ == 0)
{
lean_ctor_set(v___x_711_, 10, v___x_720_);
v___x_722_ = v___x_711_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v_caller_694_);
lean_ctor_set(v_reuseFailAlloc_723_, 1, v_callee_695_);
lean_ctor_set(v_reuseFailAlloc_723_, 2, v_pos_696_);
lean_ctor_set(v_reuseFailAlloc_723_, 3, v_argws_697_);
lean_ctor_set(v_reuseFailAlloc_723_, 4, v_srcs_698_);
lean_ctor_set(v_reuseFailAlloc_723_, 5, v_lent_699_);
lean_ctor_set(v_reuseFailAlloc_723_, 6, v_places_700_);
lean_ctor_set(v_reuseFailAlloc_723_, 7, v_locks_701_);
lean_ctor_set(v_reuseFailAlloc_723_, 8, v_flows_702_);
lean_ctor_set(v_reuseFailAlloc_723_, 9, v_copies_703_);
lean_ctor_set(v_reuseFailAlloc_723_, 10, v___x_720_);
lean_ctor_set(v_reuseFailAlloc_723_, 11, v_clos_705_);
lean_ctor_set(v_reuseFailAlloc_723_, 12, v_reads_707_);
lean_ctor_set(v_reuseFailAlloc_723_, 13, v_given_708_);
lean_ctor_set(v_reuseFailAlloc_723_, 14, v_muts_709_);
lean_ctor_set_uint8(v_reuseFailAlloc_723_, sizeof(void*)*15, v_used_706_);
v___x_722_ = v_reuseFailAlloc_723_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
return v___x_722_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg(lean_object* v_as_x27_746_, lean_object* v_b_747_){
_start:
{
if (lean_obj_tag(v_as_x27_746_) == 0)
{
return v_b_747_;
}
else
{
lean_object* v_snd_748_; lean_object* v_snd_749_; lean_object* v_snd_750_; lean_object* v_head_751_; lean_object* v_tail_752_; lean_object* v_fst_753_; lean_object* v___x_755_; uint8_t v_isShared_756_; uint8_t v_isSharedCheck_1447_; 
v_snd_748_ = lean_ctor_get(v_b_747_, 1);
lean_inc(v_snd_748_);
v_snd_749_ = lean_ctor_get(v_snd_748_, 1);
lean_inc(v_snd_749_);
v_snd_750_ = lean_ctor_get(v_snd_749_, 1);
lean_inc(v_snd_750_);
v_head_751_ = lean_ctor_get(v_as_x27_746_, 0);
v_tail_752_ = lean_ctor_get(v_as_x27_746_, 1);
v_fst_753_ = lean_ctor_get(v_b_747_, 0);
v_isSharedCheck_1447_ = !lean_is_exclusive(v_b_747_);
if (v_isSharedCheck_1447_ == 0)
{
lean_object* v_unused_1448_; 
v_unused_1448_ = lean_ctor_get(v_b_747_, 1);
lean_dec(v_unused_1448_);
v___x_755_ = v_b_747_;
v_isShared_756_ = v_isSharedCheck_1447_;
goto v_resetjp_754_;
}
else
{
lean_inc(v_fst_753_);
lean_dec(v_b_747_);
v___x_755_ = lean_box(0);
v_isShared_756_ = v_isSharedCheck_1447_;
goto v_resetjp_754_;
}
v_resetjp_754_:
{
lean_object* v_fst_757_; lean_object* v___x_759_; uint8_t v_isShared_760_; uint8_t v_isSharedCheck_1445_; 
v_fst_757_ = lean_ctor_get(v_snd_748_, 0);
v_isSharedCheck_1445_ = !lean_is_exclusive(v_snd_748_);
if (v_isSharedCheck_1445_ == 0)
{
lean_object* v_unused_1446_; 
v_unused_1446_ = lean_ctor_get(v_snd_748_, 1);
lean_dec(v_unused_1446_);
v___x_759_ = v_snd_748_;
v_isShared_760_ = v_isSharedCheck_1445_;
goto v_resetjp_758_;
}
else
{
lean_inc(v_fst_757_);
lean_dec(v_snd_748_);
v___x_759_ = lean_box(0);
v_isShared_760_ = v_isSharedCheck_1445_;
goto v_resetjp_758_;
}
v_resetjp_758_:
{
lean_object* v_fst_761_; lean_object* v___x_763_; uint8_t v_isShared_764_; uint8_t v_isSharedCheck_1443_; 
v_fst_761_ = lean_ctor_get(v_snd_749_, 0);
v_isSharedCheck_1443_ = !lean_is_exclusive(v_snd_749_);
if (v_isSharedCheck_1443_ == 0)
{
lean_object* v_unused_1444_; 
v_unused_1444_ = lean_ctor_get(v_snd_749_, 1);
lean_dec(v_unused_1444_);
v___x_763_ = v_snd_749_;
v_isShared_764_ = v_isSharedCheck_1443_;
goto v_resetjp_762_;
}
else
{
lean_inc(v_fst_761_);
lean_dec(v_snd_749_);
v___x_763_ = lean_box(0);
v_isShared_764_ = v_isSharedCheck_1443_;
goto v_resetjp_762_;
}
v_resetjp_762_:
{
lean_object* v_fst_765_; lean_object* v_snd_766_; lean_object* v___x_768_; uint8_t v_isShared_769_; uint8_t v_isSharedCheck_1442_; 
v_fst_765_ = lean_ctor_get(v_snd_750_, 0);
v_snd_766_ = lean_ctor_get(v_snd_750_, 1);
v_isSharedCheck_1442_ = !lean_is_exclusive(v_snd_750_);
if (v_isSharedCheck_1442_ == 0)
{
v___x_768_ = v_snd_750_;
v_isShared_769_ = v_isSharedCheck_1442_;
goto v_resetjp_767_;
}
else
{
lean_inc(v_snd_766_);
lean_inc(v_fst_765_);
lean_dec(v_snd_750_);
v___x_768_ = lean_box(0);
v_isShared_769_ = v_isSharedCheck_1442_;
goto v_resetjp_767_;
}
v_resetjp_767_:
{
lean_object* v___y_771_; lean_object* v___y_772_; lean_object* v___y_787_; lean_object* v___y_788_; lean_object* v___y_789_; lean_object* v___y_790_; lean_object* v___y_791_; lean_object* v_header_805_; lean_object* v_pending_806_; lean_object* v_stack_807_; lean_object* v___f_808_; lean_object* v___x_809_; lean_object* v___y_811_; lean_object* v___y_812_; lean_object* v_out_979_; lean_object* v_last_980_; 
v_header_805_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v_pending_806_ = lean_box(0);
v_stack_807_ = lean_box(0);
lean_inc_n(v_head_751_, 2);
v___f_808_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_808_, 0, v_head_751_);
lean_closure_set(v___f_808_, 1, v_header_805_);
v___x_809_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_751_);
if (lean_obj_tag(v_snd_766_) == 0)
{
v_out_979_ = v_fst_753_;
v_last_980_ = v_snd_766_;
goto v___jp_978_;
}
else
{
lean_object* v_val_1069_; 
v_val_1069_ = lean_ctor_get(v_snd_766_, 0);
lean_inc(v_val_1069_);
if (lean_obj_tag(v___x_809_) == 1)
{
lean_object* v_head_1072_; lean_object* v_tail_1073_; lean_object* v___x_1074_; uint8_t v___x_1075_; 
v_head_1072_ = lean_ctor_get(v___x_809_, 0);
lean_inc(v_head_1072_);
v_tail_1073_ = lean_ctor_get(v___x_809_, 1);
lean_inc(v_tail_1073_);
v___x_1074_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13));
v___x_1075_ = lean_string_dec_eq(v_head_1072_, v___x_1074_);
if (v___x_1075_ == 0)
{
lean_object* v___x_1076_; uint8_t v___x_1077_; 
v___x_1076_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__14));
v___x_1077_ = lean_string_dec_eq(v_head_1072_, v___x_1076_);
if (v___x_1077_ == 0)
{
lean_object* v___x_1078_; uint8_t v___x_1079_; 
v___x_1078_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__15));
v___x_1079_ = lean_string_dec_eq(v_head_1072_, v___x_1078_);
if (v___x_1079_ == 0)
{
lean_object* v___x_1080_; uint8_t v___x_1081_; 
v___x_1080_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__16));
v___x_1081_ = lean_string_dec_eq(v_head_1072_, v___x_1080_);
if (v___x_1081_ == 0)
{
lean_object* v___x_1082_; uint8_t v___x_1083_; 
v___x_1082_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__4));
v___x_1083_ = lean_string_dec_eq(v_head_1072_, v___x_1082_);
if (v___x_1083_ == 0)
{
lean_object* v___x_1084_; uint8_t v___x_1085_; 
lean_dec(v_tail_1073_);
v___x_1084_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__17));
v___x_1085_ = lean_string_dec_eq(v_head_1072_, v___x_1084_);
if (v___x_1085_ == 0)
{
lean_object* v___x_1086_; uint8_t v___x_1087_; 
v___x_1086_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__18));
v___x_1087_ = lean_string_dec_eq(v_head_1072_, v___x_1086_);
if (v___x_1087_ == 0)
{
lean_object* v___x_1088_; uint8_t v___x_1089_; 
v___x_1088_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__19));
v___x_1089_ = lean_string_dec_eq(v_head_1072_, v___x_1088_);
if (v___x_1089_ == 0)
{
lean_object* v___x_1090_; uint8_t v___x_1091_; 
v___x_1090_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__20));
v___x_1091_ = lean_string_dec_eq(v_head_1072_, v___x_1090_);
lean_dec(v_head_1072_);
if (v___x_1091_ == 0)
{
lean_dec_ref_known(v_snd_766_, 1);
goto v___jp_1070_;
}
else
{
lean_dec_ref_known(v___x_809_, 2);
lean_dec(v_val_1069_);
lean_dec_ref(v___f_808_);
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
goto v___jp_799_;
}
}
else
{
lean_dec_ref_known(v___x_809_, 2);
lean_dec(v_head_1072_);
lean_dec(v_val_1069_);
lean_dec_ref(v___f_808_);
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
goto v___jp_799_;
}
}
else
{
lean_dec_ref_known(v___x_809_, 2);
lean_dec(v_head_1072_);
lean_dec(v_val_1069_);
lean_dec_ref(v___f_808_);
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
goto v___jp_799_;
}
}
else
{
lean_object* v___x_1093_; uint8_t v_isShared_1094_; uint8_t v_isSharedCheck_1125_; 
lean_dec_ref_known(v___x_809_, 2);
lean_dec(v_head_1072_);
lean_dec_ref(v___f_808_);
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
v_isSharedCheck_1125_ = !lean_is_exclusive(v_snd_766_);
if (v_isSharedCheck_1125_ == 0)
{
lean_object* v_unused_1126_; 
v_unused_1126_ = lean_ctor_get(v_snd_766_, 0);
lean_dec(v_unused_1126_);
v___x_1093_ = v_snd_766_;
v_isShared_1094_ = v_isSharedCheck_1125_;
goto v_resetjp_1092_;
}
else
{
lean_dec(v_snd_766_);
v___x_1093_ = lean_box(0);
v_isShared_1094_ = v_isSharedCheck_1125_;
goto v_resetjp_1092_;
}
v_resetjp_1092_:
{
lean_object* v_caller_1095_; lean_object* v_callee_1096_; lean_object* v_pos_1097_; lean_object* v_argws_1098_; lean_object* v_srcs_1099_; lean_object* v_lent_1100_; lean_object* v_places_1101_; lean_object* v_locks_1102_; lean_object* v_flows_1103_; lean_object* v_copies_1104_; lean_object* v_consts_1105_; lean_object* v_clos_1106_; lean_object* v_reads_1107_; lean_object* v_given_1108_; lean_object* v_muts_1109_; lean_object* v___x_1111_; uint8_t v_isShared_1112_; uint8_t v_isSharedCheck_1124_; 
v_caller_1095_ = lean_ctor_get(v_val_1069_, 0);
v_callee_1096_ = lean_ctor_get(v_val_1069_, 1);
v_pos_1097_ = lean_ctor_get(v_val_1069_, 2);
v_argws_1098_ = lean_ctor_get(v_val_1069_, 3);
v_srcs_1099_ = lean_ctor_get(v_val_1069_, 4);
v_lent_1100_ = lean_ctor_get(v_val_1069_, 5);
v_places_1101_ = lean_ctor_get(v_val_1069_, 6);
v_locks_1102_ = lean_ctor_get(v_val_1069_, 7);
v_flows_1103_ = lean_ctor_get(v_val_1069_, 8);
v_copies_1104_ = lean_ctor_get(v_val_1069_, 9);
v_consts_1105_ = lean_ctor_get(v_val_1069_, 10);
v_clos_1106_ = lean_ctor_get(v_val_1069_, 11);
v_reads_1107_ = lean_ctor_get(v_val_1069_, 12);
v_given_1108_ = lean_ctor_get(v_val_1069_, 13);
v_muts_1109_ = lean_ctor_get(v_val_1069_, 14);
v_isSharedCheck_1124_ = !lean_is_exclusive(v_val_1069_);
if (v_isSharedCheck_1124_ == 0)
{
v___x_1111_ = v_val_1069_;
v_isShared_1112_ = v_isSharedCheck_1124_;
goto v_resetjp_1110_;
}
else
{
lean_inc(v_muts_1109_);
lean_inc(v_given_1108_);
lean_inc(v_reads_1107_);
lean_inc(v_clos_1106_);
lean_inc(v_consts_1105_);
lean_inc(v_copies_1104_);
lean_inc(v_flows_1103_);
lean_inc(v_locks_1102_);
lean_inc(v_places_1101_);
lean_inc(v_lent_1100_);
lean_inc(v_srcs_1099_);
lean_inc(v_argws_1098_);
lean_inc(v_pos_1097_);
lean_inc(v_callee_1096_);
lean_inc(v_caller_1095_);
lean_dec(v_val_1069_);
v___x_1111_ = lean_box(0);
v_isShared_1112_ = v_isSharedCheck_1124_;
goto v_resetjp_1110_;
}
v_resetjp_1110_:
{
lean_object* v___x_1114_; 
if (v_isShared_1112_ == 0)
{
v___x_1114_ = v___x_1111_;
goto v_reusejp_1113_;
}
else
{
lean_object* v_reuseFailAlloc_1123_; 
v_reuseFailAlloc_1123_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1123_, 0, v_caller_1095_);
lean_ctor_set(v_reuseFailAlloc_1123_, 1, v_callee_1096_);
lean_ctor_set(v_reuseFailAlloc_1123_, 2, v_pos_1097_);
lean_ctor_set(v_reuseFailAlloc_1123_, 3, v_argws_1098_);
lean_ctor_set(v_reuseFailAlloc_1123_, 4, v_srcs_1099_);
lean_ctor_set(v_reuseFailAlloc_1123_, 5, v_lent_1100_);
lean_ctor_set(v_reuseFailAlloc_1123_, 6, v_places_1101_);
lean_ctor_set(v_reuseFailAlloc_1123_, 7, v_locks_1102_);
lean_ctor_set(v_reuseFailAlloc_1123_, 8, v_flows_1103_);
lean_ctor_set(v_reuseFailAlloc_1123_, 9, v_copies_1104_);
lean_ctor_set(v_reuseFailAlloc_1123_, 10, v_consts_1105_);
lean_ctor_set(v_reuseFailAlloc_1123_, 11, v_clos_1106_);
lean_ctor_set(v_reuseFailAlloc_1123_, 12, v_reads_1107_);
lean_ctor_set(v_reuseFailAlloc_1123_, 13, v_given_1108_);
lean_ctor_set(v_reuseFailAlloc_1123_, 14, v_muts_1109_);
v___x_1114_ = v_reuseFailAlloc_1123_;
goto v_reusejp_1113_;
}
v_reusejp_1113_:
{
lean_object* v___x_1116_; 
lean_ctor_set_uint8(v___x_1114_, sizeof(void*)*15, v___x_1085_);
if (v_isShared_1094_ == 0)
{
lean_ctor_set(v___x_1093_, 0, v___x_1114_);
v___x_1116_ = v___x_1093_;
goto v_reusejp_1115_;
}
else
{
lean_object* v_reuseFailAlloc_1122_; 
v_reuseFailAlloc_1122_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1122_, 0, v___x_1114_);
v___x_1116_ = v_reuseFailAlloc_1122_;
goto v_reusejp_1115_;
}
v_reusejp_1115_:
{
lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; 
v___x_1117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1117_, 0, v_fst_765_);
lean_ctor_set(v___x_1117_, 1, v___x_1116_);
v___x_1118_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1118_, 0, v_fst_761_);
lean_ctor_set(v___x_1118_, 1, v___x_1117_);
v___x_1119_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1119_, 0, v_fst_757_);
lean_ctor_set(v___x_1119_, 1, v___x_1118_);
v___x_1120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1120_, 0, v_fst_753_);
lean_ctor_set(v___x_1120_, 1, v___x_1119_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_1120_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v___x_1128_; uint8_t v_isShared_1129_; uint8_t v_isSharedCheck_1168_; 
lean_dec(v_head_1072_);
v_isSharedCheck_1168_ = !lean_is_exclusive(v_snd_766_);
if (v_isSharedCheck_1168_ == 0)
{
lean_object* v_unused_1169_; 
v_unused_1169_ = lean_ctor_get(v_snd_766_, 0);
lean_dec(v_unused_1169_);
v___x_1128_ = v_snd_766_;
v_isShared_1129_ = v_isSharedCheck_1168_;
goto v_resetjp_1127_;
}
else
{
lean_dec(v_snd_766_);
v___x_1128_ = lean_box(0);
v_isShared_1129_ = v_isSharedCheck_1168_;
goto v_resetjp_1127_;
}
v_resetjp_1127_:
{
if (lean_obj_tag(v_tail_1073_) == 1)
{
lean_object* v_tail_1130_; lean_object* v___x_1132_; uint8_t v_isShared_1133_; uint8_t v_isSharedCheck_1166_; 
v_tail_1130_ = lean_ctor_get(v_tail_1073_, 1);
v_isSharedCheck_1166_ = !lean_is_exclusive(v_tail_1073_);
if (v_isSharedCheck_1166_ == 0)
{
lean_object* v_unused_1167_; 
v_unused_1167_ = lean_ctor_get(v_tail_1073_, 0);
lean_dec(v_unused_1167_);
v___x_1132_ = v_tail_1073_;
v_isShared_1133_ = v_isSharedCheck_1166_;
goto v_resetjp_1131_;
}
else
{
lean_inc(v_tail_1130_);
lean_dec(v_tail_1073_);
v___x_1132_ = lean_box(0);
v_isShared_1133_ = v_isSharedCheck_1166_;
goto v_resetjp_1131_;
}
v_resetjp_1131_:
{
if (lean_obj_tag(v_tail_1130_) == 0)
{
lean_object* v_caller_1134_; lean_object* v_callee_1135_; lean_object* v_pos_1136_; lean_object* v_argws_1137_; lean_object* v_srcs_1138_; lean_object* v_lent_1139_; lean_object* v_places_1140_; lean_object* v_locks_1141_; lean_object* v_flows_1142_; lean_object* v_copies_1143_; lean_object* v_consts_1144_; lean_object* v_clos_1145_; lean_object* v_reads_1146_; lean_object* v_given_1147_; lean_object* v_muts_1148_; lean_object* v___x_1150_; uint8_t v_isShared_1151_; uint8_t v_isSharedCheck_1165_; 
lean_dec_ref_known(v___x_809_, 2);
lean_dec_ref(v___f_808_);
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
v_caller_1134_ = lean_ctor_get(v_val_1069_, 0);
v_callee_1135_ = lean_ctor_get(v_val_1069_, 1);
v_pos_1136_ = lean_ctor_get(v_val_1069_, 2);
v_argws_1137_ = lean_ctor_get(v_val_1069_, 3);
v_srcs_1138_ = lean_ctor_get(v_val_1069_, 4);
v_lent_1139_ = lean_ctor_get(v_val_1069_, 5);
v_places_1140_ = lean_ctor_get(v_val_1069_, 6);
v_locks_1141_ = lean_ctor_get(v_val_1069_, 7);
v_flows_1142_ = lean_ctor_get(v_val_1069_, 8);
v_copies_1143_ = lean_ctor_get(v_val_1069_, 9);
v_consts_1144_ = lean_ctor_get(v_val_1069_, 10);
v_clos_1145_ = lean_ctor_get(v_val_1069_, 11);
v_reads_1146_ = lean_ctor_get(v_val_1069_, 12);
v_given_1147_ = lean_ctor_get(v_val_1069_, 13);
v_muts_1148_ = lean_ctor_get(v_val_1069_, 14);
v_isSharedCheck_1165_ = !lean_is_exclusive(v_val_1069_);
if (v_isSharedCheck_1165_ == 0)
{
v___x_1150_ = v_val_1069_;
v_isShared_1151_ = v_isSharedCheck_1165_;
goto v_resetjp_1149_;
}
else
{
lean_inc(v_muts_1148_);
lean_inc(v_given_1147_);
lean_inc(v_reads_1146_);
lean_inc(v_clos_1145_);
lean_inc(v_consts_1144_);
lean_inc(v_copies_1143_);
lean_inc(v_flows_1142_);
lean_inc(v_locks_1141_);
lean_inc(v_places_1140_);
lean_inc(v_lent_1139_);
lean_inc(v_srcs_1138_);
lean_inc(v_argws_1137_);
lean_inc(v_pos_1136_);
lean_inc(v_callee_1135_);
lean_inc(v_caller_1134_);
lean_dec(v_val_1069_);
v___x_1150_ = lean_box(0);
v_isShared_1151_ = v_isSharedCheck_1165_;
goto v_resetjp_1149_;
}
v_resetjp_1149_:
{
lean_object* v___x_1153_; 
if (v_isShared_1151_ == 0)
{
v___x_1153_ = v___x_1150_;
goto v_reusejp_1152_;
}
else
{
lean_object* v_reuseFailAlloc_1164_; 
v_reuseFailAlloc_1164_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1164_, 0, v_caller_1134_);
lean_ctor_set(v_reuseFailAlloc_1164_, 1, v_callee_1135_);
lean_ctor_set(v_reuseFailAlloc_1164_, 2, v_pos_1136_);
lean_ctor_set(v_reuseFailAlloc_1164_, 3, v_argws_1137_);
lean_ctor_set(v_reuseFailAlloc_1164_, 4, v_srcs_1138_);
lean_ctor_set(v_reuseFailAlloc_1164_, 5, v_lent_1139_);
lean_ctor_set(v_reuseFailAlloc_1164_, 6, v_places_1140_);
lean_ctor_set(v_reuseFailAlloc_1164_, 7, v_locks_1141_);
lean_ctor_set(v_reuseFailAlloc_1164_, 8, v_flows_1142_);
lean_ctor_set(v_reuseFailAlloc_1164_, 9, v_copies_1143_);
lean_ctor_set(v_reuseFailAlloc_1164_, 10, v_consts_1144_);
lean_ctor_set(v_reuseFailAlloc_1164_, 11, v_clos_1145_);
lean_ctor_set(v_reuseFailAlloc_1164_, 12, v_reads_1146_);
lean_ctor_set(v_reuseFailAlloc_1164_, 13, v_given_1147_);
lean_ctor_set(v_reuseFailAlloc_1164_, 14, v_muts_1148_);
v___x_1153_ = v_reuseFailAlloc_1164_;
goto v_reusejp_1152_;
}
v_reusejp_1152_:
{
lean_object* v___x_1155_; 
lean_ctor_set_uint8(v___x_1153_, sizeof(void*)*15, v___x_1083_);
if (v_isShared_1129_ == 0)
{
lean_ctor_set(v___x_1128_, 0, v___x_1153_);
v___x_1155_ = v___x_1128_;
goto v_reusejp_1154_;
}
else
{
lean_object* v_reuseFailAlloc_1163_; 
v_reuseFailAlloc_1163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1163_, 0, v___x_1153_);
v___x_1155_ = v_reuseFailAlloc_1163_;
goto v_reusejp_1154_;
}
v_reusejp_1154_:
{
lean_object* v___x_1157_; 
if (v_isShared_1133_ == 0)
{
lean_ctor_set_tag(v___x_1132_, 0);
lean_ctor_set(v___x_1132_, 1, v___x_1155_);
lean_ctor_set(v___x_1132_, 0, v_fst_765_);
v___x_1157_ = v___x_1132_;
goto v_reusejp_1156_;
}
else
{
lean_object* v_reuseFailAlloc_1162_; 
v_reuseFailAlloc_1162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1162_, 0, v_fst_765_);
lean_ctor_set(v_reuseFailAlloc_1162_, 1, v___x_1155_);
v___x_1157_ = v_reuseFailAlloc_1162_;
goto v_reusejp_1156_;
}
v_reusejp_1156_:
{
lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; 
v___x_1158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1158_, 0, v_fst_761_);
lean_ctor_set(v___x_1158_, 1, v___x_1157_);
v___x_1159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1159_, 0, v_fst_757_);
lean_ctor_set(v___x_1159_, 1, v___x_1158_);
v___x_1160_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1160_, 0, v_fst_753_);
lean_ctor_set(v___x_1160_, 1, v___x_1159_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_1160_;
goto _start;
}
}
}
}
}
else
{
lean_del_object(v___x_1132_);
lean_dec(v_tail_1130_);
lean_del_object(v___x_1128_);
goto v___jp_1070_;
}
}
}
else
{
lean_del_object(v___x_1128_);
lean_dec(v_tail_1073_);
goto v___jp_1070_;
}
}
}
}
else
{
lean_object* v___x_1171_; uint8_t v_isShared_1172_; uint8_t v_isSharedCheck_1225_; 
lean_dec(v_head_1072_);
v_isSharedCheck_1225_ = !lean_is_exclusive(v_snd_766_);
if (v_isSharedCheck_1225_ == 0)
{
lean_object* v_unused_1226_; 
v_unused_1226_ = lean_ctor_get(v_snd_766_, 0);
lean_dec(v_unused_1226_);
v___x_1171_ = v_snd_766_;
v_isShared_1172_ = v_isSharedCheck_1225_;
goto v_resetjp_1170_;
}
else
{
lean_dec(v_snd_766_);
v___x_1171_ = lean_box(0);
v_isShared_1172_ = v_isSharedCheck_1225_;
goto v_resetjp_1170_;
}
v_resetjp_1170_:
{
if (lean_obj_tag(v_tail_1073_) == 1)
{
lean_object* v_tail_1173_; 
v_tail_1173_ = lean_ctor_get(v_tail_1073_, 1);
lean_inc(v_tail_1173_);
if (lean_obj_tag(v_tail_1173_) == 1)
{
lean_object* v_tail_1174_; 
v_tail_1174_ = lean_ctor_get(v_tail_1173_, 1);
if (lean_obj_tag(v_tail_1174_) == 0)
{
lean_object* v_head_1175_; lean_object* v___x_1177_; uint8_t v_isShared_1178_; uint8_t v_isSharedCheck_1223_; 
lean_dec_ref_known(v___x_809_, 2);
lean_dec_ref(v___f_808_);
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
v_head_1175_ = lean_ctor_get(v_tail_1073_, 0);
v_isSharedCheck_1223_ = !lean_is_exclusive(v_tail_1073_);
if (v_isSharedCheck_1223_ == 0)
{
lean_object* v_unused_1224_; 
v_unused_1224_ = lean_ctor_get(v_tail_1073_, 1);
lean_dec(v_unused_1224_);
v___x_1177_ = v_tail_1073_;
v_isShared_1178_ = v_isSharedCheck_1223_;
goto v_resetjp_1176_;
}
else
{
lean_inc(v_head_1175_);
lean_dec(v_tail_1073_);
v___x_1177_ = lean_box(0);
v_isShared_1178_ = v_isSharedCheck_1223_;
goto v_resetjp_1176_;
}
v_resetjp_1176_:
{
lean_object* v_head_1179_; lean_object* v___x_1181_; uint8_t v_isShared_1182_; uint8_t v_isSharedCheck_1221_; 
v_head_1179_ = lean_ctor_get(v_tail_1173_, 0);
v_isSharedCheck_1221_ = !lean_is_exclusive(v_tail_1173_);
if (v_isSharedCheck_1221_ == 0)
{
lean_object* v_unused_1222_; 
v_unused_1222_ = lean_ctor_get(v_tail_1173_, 1);
lean_dec(v_unused_1222_);
v___x_1181_ = v_tail_1173_;
v_isShared_1182_ = v_isSharedCheck_1221_;
goto v_resetjp_1180_;
}
else
{
lean_inc(v_head_1179_);
lean_dec(v_tail_1173_);
v___x_1181_ = lean_box(0);
v_isShared_1182_ = v_isSharedCheck_1221_;
goto v_resetjp_1180_;
}
v_resetjp_1180_:
{
lean_object* v_caller_1183_; lean_object* v_callee_1184_; lean_object* v_pos_1185_; lean_object* v_argws_1186_; lean_object* v_srcs_1187_; lean_object* v_lent_1188_; lean_object* v_places_1189_; lean_object* v_locks_1190_; lean_object* v_flows_1191_; lean_object* v_copies_1192_; lean_object* v_consts_1193_; lean_object* v_clos_1194_; uint8_t v_used_1195_; lean_object* v_reads_1196_; lean_object* v_given_1197_; lean_object* v_muts_1198_; lean_object* v___x_1200_; uint8_t v_isShared_1201_; uint8_t v_isSharedCheck_1220_; 
v_caller_1183_ = lean_ctor_get(v_val_1069_, 0);
v_callee_1184_ = lean_ctor_get(v_val_1069_, 1);
v_pos_1185_ = lean_ctor_get(v_val_1069_, 2);
v_argws_1186_ = lean_ctor_get(v_val_1069_, 3);
v_srcs_1187_ = lean_ctor_get(v_val_1069_, 4);
v_lent_1188_ = lean_ctor_get(v_val_1069_, 5);
v_places_1189_ = lean_ctor_get(v_val_1069_, 6);
v_locks_1190_ = lean_ctor_get(v_val_1069_, 7);
v_flows_1191_ = lean_ctor_get(v_val_1069_, 8);
v_copies_1192_ = lean_ctor_get(v_val_1069_, 9);
v_consts_1193_ = lean_ctor_get(v_val_1069_, 10);
v_clos_1194_ = lean_ctor_get(v_val_1069_, 11);
v_used_1195_ = lean_ctor_get_uint8(v_val_1069_, sizeof(void*)*15);
v_reads_1196_ = lean_ctor_get(v_val_1069_, 12);
v_given_1197_ = lean_ctor_get(v_val_1069_, 13);
v_muts_1198_ = lean_ctor_get(v_val_1069_, 14);
v_isSharedCheck_1220_ = !lean_is_exclusive(v_val_1069_);
if (v_isSharedCheck_1220_ == 0)
{
v___x_1200_ = v_val_1069_;
v_isShared_1201_ = v_isSharedCheck_1220_;
goto v_resetjp_1199_;
}
else
{
lean_inc(v_muts_1198_);
lean_inc(v_given_1197_);
lean_inc(v_reads_1196_);
lean_inc(v_clos_1194_);
lean_inc(v_consts_1193_);
lean_inc(v_copies_1192_);
lean_inc(v_flows_1191_);
lean_inc(v_locks_1190_);
lean_inc(v_places_1189_);
lean_inc(v_lent_1188_);
lean_inc(v_srcs_1187_);
lean_inc(v_argws_1186_);
lean_inc(v_pos_1185_);
lean_inc(v_callee_1184_);
lean_inc(v_caller_1183_);
lean_dec(v_val_1069_);
v___x_1200_ = lean_box(0);
v_isShared_1201_ = v_isSharedCheck_1220_;
goto v_resetjp_1199_;
}
v_resetjp_1199_:
{
lean_object* v___x_1203_; 
if (v_isShared_1178_ == 0)
{
lean_ctor_set_tag(v___x_1177_, 0);
lean_ctor_set(v___x_1177_, 1, v_pending_806_);
lean_ctor_set(v___x_1177_, 0, v_head_1179_);
v___x_1203_ = v___x_1177_;
goto v_reusejp_1202_;
}
else
{
lean_object* v_reuseFailAlloc_1219_; 
v_reuseFailAlloc_1219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1219_, 0, v_head_1179_);
lean_ctor_set(v_reuseFailAlloc_1219_, 1, v_pending_806_);
v___x_1203_ = v_reuseFailAlloc_1219_;
goto v_reusejp_1202_;
}
v_reusejp_1202_:
{
lean_object* v___x_1204_; lean_object* v___x_1206_; 
v___x_1204_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1204_, 0, v_head_1175_);
lean_ctor_set(v___x_1204_, 1, v___x_1203_);
if (v_isShared_1182_ == 0)
{
lean_ctor_set(v___x_1181_, 1, v_flows_1191_);
lean_ctor_set(v___x_1181_, 0, v___x_1204_);
v___x_1206_ = v___x_1181_;
goto v_reusejp_1205_;
}
else
{
lean_object* v_reuseFailAlloc_1218_; 
v_reuseFailAlloc_1218_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1218_, 0, v___x_1204_);
lean_ctor_set(v_reuseFailAlloc_1218_, 1, v_flows_1191_);
v___x_1206_ = v_reuseFailAlloc_1218_;
goto v_reusejp_1205_;
}
v_reusejp_1205_:
{
lean_object* v___x_1208_; 
if (v_isShared_1201_ == 0)
{
lean_ctor_set(v___x_1200_, 8, v___x_1206_);
v___x_1208_ = v___x_1200_;
goto v_reusejp_1207_;
}
else
{
lean_object* v_reuseFailAlloc_1217_; 
v_reuseFailAlloc_1217_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1217_, 0, v_caller_1183_);
lean_ctor_set(v_reuseFailAlloc_1217_, 1, v_callee_1184_);
lean_ctor_set(v_reuseFailAlloc_1217_, 2, v_pos_1185_);
lean_ctor_set(v_reuseFailAlloc_1217_, 3, v_argws_1186_);
lean_ctor_set(v_reuseFailAlloc_1217_, 4, v_srcs_1187_);
lean_ctor_set(v_reuseFailAlloc_1217_, 5, v_lent_1188_);
lean_ctor_set(v_reuseFailAlloc_1217_, 6, v_places_1189_);
lean_ctor_set(v_reuseFailAlloc_1217_, 7, v_locks_1190_);
lean_ctor_set(v_reuseFailAlloc_1217_, 8, v___x_1206_);
lean_ctor_set(v_reuseFailAlloc_1217_, 9, v_copies_1192_);
lean_ctor_set(v_reuseFailAlloc_1217_, 10, v_consts_1193_);
lean_ctor_set(v_reuseFailAlloc_1217_, 11, v_clos_1194_);
lean_ctor_set(v_reuseFailAlloc_1217_, 12, v_reads_1196_);
lean_ctor_set(v_reuseFailAlloc_1217_, 13, v_given_1197_);
lean_ctor_set(v_reuseFailAlloc_1217_, 14, v_muts_1198_);
lean_ctor_set_uint8(v_reuseFailAlloc_1217_, sizeof(void*)*15, v_used_1195_);
v___x_1208_ = v_reuseFailAlloc_1217_;
goto v_reusejp_1207_;
}
v_reusejp_1207_:
{
lean_object* v___x_1210_; 
if (v_isShared_1172_ == 0)
{
lean_ctor_set(v___x_1171_, 0, v___x_1208_);
v___x_1210_ = v___x_1171_;
goto v_reusejp_1209_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v___x_1208_);
v___x_1210_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1209_;
}
v_reusejp_1209_:
{
lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; 
v___x_1211_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1211_, 0, v_fst_765_);
lean_ctor_set(v___x_1211_, 1, v___x_1210_);
v___x_1212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1212_, 0, v_fst_761_);
lean_ctor_set(v___x_1212_, 1, v___x_1211_);
v___x_1213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1213_, 0, v_fst_757_);
lean_ctor_set(v___x_1213_, 1, v___x_1212_);
v___x_1214_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1214_, 0, v_fst_753_);
lean_ctor_set(v___x_1214_, 1, v___x_1213_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_1214_;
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
lean_dec_ref_known(v_tail_1173_, 2);
lean_dec_ref_known(v_tail_1073_, 2);
lean_del_object(v___x_1171_);
goto v___jp_1070_;
}
}
else
{
lean_dec(v_tail_1173_);
lean_dec_ref_known(v_tail_1073_, 2);
lean_del_object(v___x_1171_);
goto v___jp_1070_;
}
}
else
{
lean_del_object(v___x_1171_);
lean_dec(v_tail_1073_);
goto v___jp_1070_;
}
}
}
}
else
{
lean_object* v___x_1228_; uint8_t v_isShared_1229_; uint8_t v_isSharedCheck_1292_; 
lean_dec(v_head_1072_);
v_isSharedCheck_1292_ = !lean_is_exclusive(v_snd_766_);
if (v_isSharedCheck_1292_ == 0)
{
lean_object* v_unused_1293_; 
v_unused_1293_ = lean_ctor_get(v_snd_766_, 0);
lean_dec(v_unused_1293_);
v___x_1228_ = v_snd_766_;
v_isShared_1229_ = v_isSharedCheck_1292_;
goto v_resetjp_1227_;
}
else
{
lean_dec(v_snd_766_);
v___x_1228_ = lean_box(0);
v_isShared_1229_ = v_isSharedCheck_1292_;
goto v_resetjp_1227_;
}
v_resetjp_1227_:
{
if (lean_obj_tag(v_tail_1073_) == 1)
{
lean_object* v_tail_1230_; 
v_tail_1230_ = lean_ctor_get(v_tail_1073_, 1);
lean_inc(v_tail_1230_);
if (lean_obj_tag(v_tail_1230_) == 1)
{
lean_object* v_tail_1231_; 
v_tail_1231_ = lean_ctor_get(v_tail_1230_, 1);
lean_inc(v_tail_1231_);
if (lean_obj_tag(v_tail_1231_) == 1)
{
lean_object* v_head_1232_; lean_object* v___x_1234_; uint8_t v_isShared_1235_; uint8_t v_isSharedCheck_1290_; 
lean_dec_ref_known(v___x_809_, 2);
lean_dec_ref(v___f_808_);
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
v_head_1232_ = lean_ctor_get(v_tail_1073_, 0);
v_isSharedCheck_1290_ = !lean_is_exclusive(v_tail_1073_);
if (v_isSharedCheck_1290_ == 0)
{
lean_object* v_unused_1291_; 
v_unused_1291_ = lean_ctor_get(v_tail_1073_, 1);
lean_dec(v_unused_1291_);
v___x_1234_ = v_tail_1073_;
v_isShared_1235_ = v_isSharedCheck_1290_;
goto v_resetjp_1233_;
}
else
{
lean_inc(v_head_1232_);
lean_dec(v_tail_1073_);
v___x_1234_ = lean_box(0);
v_isShared_1235_ = v_isSharedCheck_1290_;
goto v_resetjp_1233_;
}
v_resetjp_1233_:
{
lean_object* v_head_1236_; lean_object* v___x_1238_; uint8_t v_isShared_1239_; uint8_t v_isSharedCheck_1288_; 
v_head_1236_ = lean_ctor_get(v_tail_1230_, 0);
v_isSharedCheck_1288_ = !lean_is_exclusive(v_tail_1230_);
if (v_isSharedCheck_1288_ == 0)
{
lean_object* v_unused_1289_; 
v_unused_1289_ = lean_ctor_get(v_tail_1230_, 1);
lean_dec(v_unused_1289_);
v___x_1238_ = v_tail_1230_;
v_isShared_1239_ = v_isSharedCheck_1288_;
goto v_resetjp_1237_;
}
else
{
lean_inc(v_head_1236_);
lean_dec(v_tail_1230_);
v___x_1238_ = lean_box(0);
v_isShared_1239_ = v_isSharedCheck_1288_;
goto v_resetjp_1237_;
}
v_resetjp_1237_:
{
lean_object* v_head_1240_; lean_object* v___x_1242_; uint8_t v_isShared_1243_; uint8_t v_isSharedCheck_1286_; 
v_head_1240_ = lean_ctor_get(v_tail_1231_, 0);
v_isSharedCheck_1286_ = !lean_is_exclusive(v_tail_1231_);
if (v_isSharedCheck_1286_ == 0)
{
lean_object* v_unused_1287_; 
v_unused_1287_ = lean_ctor_get(v_tail_1231_, 1);
lean_dec(v_unused_1287_);
v___x_1242_ = v_tail_1231_;
v_isShared_1243_ = v_isSharedCheck_1286_;
goto v_resetjp_1241_;
}
else
{
lean_inc(v_head_1240_);
lean_dec(v_tail_1231_);
v___x_1242_ = lean_box(0);
v_isShared_1243_ = v_isSharedCheck_1286_;
goto v_resetjp_1241_;
}
v_resetjp_1241_:
{
lean_object* v_caller_1244_; lean_object* v_callee_1245_; lean_object* v_pos_1246_; lean_object* v_argws_1247_; lean_object* v_srcs_1248_; lean_object* v_lent_1249_; lean_object* v_places_1250_; lean_object* v_locks_1251_; lean_object* v_flows_1252_; lean_object* v_copies_1253_; lean_object* v_consts_1254_; lean_object* v_clos_1255_; uint8_t v_used_1256_; lean_object* v_reads_1257_; lean_object* v_given_1258_; lean_object* v_muts_1259_; lean_object* v___x_1261_; uint8_t v_isShared_1262_; uint8_t v_isSharedCheck_1285_; 
v_caller_1244_ = lean_ctor_get(v_val_1069_, 0);
v_callee_1245_ = lean_ctor_get(v_val_1069_, 1);
v_pos_1246_ = lean_ctor_get(v_val_1069_, 2);
v_argws_1247_ = lean_ctor_get(v_val_1069_, 3);
v_srcs_1248_ = lean_ctor_get(v_val_1069_, 4);
v_lent_1249_ = lean_ctor_get(v_val_1069_, 5);
v_places_1250_ = lean_ctor_get(v_val_1069_, 6);
v_locks_1251_ = lean_ctor_get(v_val_1069_, 7);
v_flows_1252_ = lean_ctor_get(v_val_1069_, 8);
v_copies_1253_ = lean_ctor_get(v_val_1069_, 9);
v_consts_1254_ = lean_ctor_get(v_val_1069_, 10);
v_clos_1255_ = lean_ctor_get(v_val_1069_, 11);
v_used_1256_ = lean_ctor_get_uint8(v_val_1069_, sizeof(void*)*15);
v_reads_1257_ = lean_ctor_get(v_val_1069_, 12);
v_given_1258_ = lean_ctor_get(v_val_1069_, 13);
v_muts_1259_ = lean_ctor_get(v_val_1069_, 14);
v_isSharedCheck_1285_ = !lean_is_exclusive(v_val_1069_);
if (v_isSharedCheck_1285_ == 0)
{
v___x_1261_ = v_val_1069_;
v_isShared_1262_ = v_isSharedCheck_1285_;
goto v_resetjp_1260_;
}
else
{
lean_inc(v_muts_1259_);
lean_inc(v_given_1258_);
lean_inc(v_reads_1257_);
lean_inc(v_clos_1255_);
lean_inc(v_consts_1254_);
lean_inc(v_copies_1253_);
lean_inc(v_flows_1252_);
lean_inc(v_locks_1251_);
lean_inc(v_places_1250_);
lean_inc(v_lent_1249_);
lean_inc(v_srcs_1248_);
lean_inc(v_argws_1247_);
lean_inc(v_pos_1246_);
lean_inc(v_callee_1245_);
lean_inc(v_caller_1244_);
lean_dec(v_val_1069_);
v___x_1261_ = lean_box(0);
v_isShared_1262_ = v_isSharedCheck_1285_;
goto v_resetjp_1260_;
}
v_resetjp_1260_:
{
lean_object* v___x_1263_; lean_object* v___x_1265_; 
v___x_1263_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1240_);
if (v_isShared_1229_ == 0)
{
lean_ctor_set(v___x_1228_, 0, v___x_1263_);
v___x_1265_ = v___x_1228_;
goto v_reusejp_1264_;
}
else
{
lean_object* v_reuseFailAlloc_1284_; 
v_reuseFailAlloc_1284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1284_, 0, v___x_1263_);
v___x_1265_ = v_reuseFailAlloc_1284_;
goto v_reusejp_1264_;
}
v_reusejp_1264_:
{
lean_object* v___x_1267_; 
if (v_isShared_1239_ == 0)
{
lean_ctor_set_tag(v___x_1238_, 0);
lean_ctor_set(v___x_1238_, 1, v___x_1265_);
v___x_1267_ = v___x_1238_;
goto v_reusejp_1266_;
}
else
{
lean_object* v_reuseFailAlloc_1283_; 
v_reuseFailAlloc_1283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1283_, 0, v_head_1236_);
lean_ctor_set(v_reuseFailAlloc_1283_, 1, v___x_1265_);
v___x_1267_ = v_reuseFailAlloc_1283_;
goto v_reusejp_1266_;
}
v_reusejp_1266_:
{
lean_object* v___x_1269_; 
if (v_isShared_1235_ == 0)
{
lean_ctor_set_tag(v___x_1234_, 0);
lean_ctor_set(v___x_1234_, 1, v___x_1267_);
v___x_1269_ = v___x_1234_;
goto v_reusejp_1268_;
}
else
{
lean_object* v_reuseFailAlloc_1282_; 
v_reuseFailAlloc_1282_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1282_, 0, v_head_1232_);
lean_ctor_set(v_reuseFailAlloc_1282_, 1, v___x_1267_);
v___x_1269_ = v_reuseFailAlloc_1282_;
goto v_reusejp_1268_;
}
v_reusejp_1268_:
{
lean_object* v___x_1271_; 
if (v_isShared_1243_ == 0)
{
lean_ctor_set(v___x_1242_, 1, v_flows_1252_);
lean_ctor_set(v___x_1242_, 0, v___x_1269_);
v___x_1271_ = v___x_1242_;
goto v_reusejp_1270_;
}
else
{
lean_object* v_reuseFailAlloc_1281_; 
v_reuseFailAlloc_1281_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1281_, 0, v___x_1269_);
lean_ctor_set(v_reuseFailAlloc_1281_, 1, v_flows_1252_);
v___x_1271_ = v_reuseFailAlloc_1281_;
goto v_reusejp_1270_;
}
v_reusejp_1270_:
{
lean_object* v___x_1273_; 
if (v_isShared_1262_ == 0)
{
lean_ctor_set(v___x_1261_, 8, v___x_1271_);
v___x_1273_ = v___x_1261_;
goto v_reusejp_1272_;
}
else
{
lean_object* v_reuseFailAlloc_1280_; 
v_reuseFailAlloc_1280_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1280_, 0, v_caller_1244_);
lean_ctor_set(v_reuseFailAlloc_1280_, 1, v_callee_1245_);
lean_ctor_set(v_reuseFailAlloc_1280_, 2, v_pos_1246_);
lean_ctor_set(v_reuseFailAlloc_1280_, 3, v_argws_1247_);
lean_ctor_set(v_reuseFailAlloc_1280_, 4, v_srcs_1248_);
lean_ctor_set(v_reuseFailAlloc_1280_, 5, v_lent_1249_);
lean_ctor_set(v_reuseFailAlloc_1280_, 6, v_places_1250_);
lean_ctor_set(v_reuseFailAlloc_1280_, 7, v_locks_1251_);
lean_ctor_set(v_reuseFailAlloc_1280_, 8, v___x_1271_);
lean_ctor_set(v_reuseFailAlloc_1280_, 9, v_copies_1253_);
lean_ctor_set(v_reuseFailAlloc_1280_, 10, v_consts_1254_);
lean_ctor_set(v_reuseFailAlloc_1280_, 11, v_clos_1255_);
lean_ctor_set(v_reuseFailAlloc_1280_, 12, v_reads_1257_);
lean_ctor_set(v_reuseFailAlloc_1280_, 13, v_given_1258_);
lean_ctor_set(v_reuseFailAlloc_1280_, 14, v_muts_1259_);
lean_ctor_set_uint8(v_reuseFailAlloc_1280_, sizeof(void*)*15, v_used_1256_);
v___x_1273_ = v_reuseFailAlloc_1280_;
goto v_reusejp_1272_;
}
v_reusejp_1272_:
{
lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; 
v___x_1274_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1274_, 0, v___x_1273_);
v___x_1275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1275_, 0, v_fst_765_);
lean_ctor_set(v___x_1275_, 1, v___x_1274_);
v___x_1276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1276_, 0, v_fst_761_);
lean_ctor_set(v___x_1276_, 1, v___x_1275_);
v___x_1277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1277_, 0, v_fst_757_);
lean_ctor_set(v___x_1277_, 1, v___x_1276_);
v___x_1278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1278_, 0, v_fst_753_);
lean_ctor_set(v___x_1278_, 1, v___x_1277_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_1278_;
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
lean_dec_ref_known(v_tail_1230_, 2);
lean_dec(v_tail_1231_);
lean_dec_ref_known(v_tail_1073_, 2);
lean_del_object(v___x_1228_);
goto v___jp_1070_;
}
}
else
{
lean_dec_ref_known(v_tail_1073_, 2);
lean_dec(v_tail_1230_);
lean_del_object(v___x_1228_);
goto v___jp_1070_;
}
}
else
{
lean_del_object(v___x_1228_);
lean_dec(v_tail_1073_);
goto v___jp_1070_;
}
}
}
}
else
{
lean_object* v___x_1295_; uint8_t v_isShared_1296_; uint8_t v_isSharedCheck_1366_; 
lean_dec(v_head_1072_);
v_isSharedCheck_1366_ = !lean_is_exclusive(v_snd_766_);
if (v_isSharedCheck_1366_ == 0)
{
lean_object* v_unused_1367_; 
v_unused_1367_ = lean_ctor_get(v_snd_766_, 0);
lean_dec(v_unused_1367_);
v___x_1295_ = v_snd_766_;
v_isShared_1296_ = v_isSharedCheck_1366_;
goto v_resetjp_1294_;
}
else
{
lean_dec(v_snd_766_);
v___x_1295_ = lean_box(0);
v_isShared_1296_ = v_isSharedCheck_1366_;
goto v_resetjp_1294_;
}
v_resetjp_1294_:
{
if (lean_obj_tag(v_tail_1073_) == 1)
{
lean_object* v_tail_1297_; 
v_tail_1297_ = lean_ctor_get(v_tail_1073_, 1);
lean_inc(v_tail_1297_);
if (lean_obj_tag(v_tail_1297_) == 1)
{
lean_object* v_tail_1298_; 
v_tail_1298_ = lean_ctor_get(v_tail_1297_, 1);
lean_inc(v_tail_1298_);
if (lean_obj_tag(v_tail_1298_) == 1)
{
lean_object* v_tail_1299_; 
v_tail_1299_ = lean_ctor_get(v_tail_1298_, 1);
if (lean_obj_tag(v_tail_1299_) == 0)
{
lean_object* v_head_1300_; lean_object* v___x_1302_; uint8_t v_isShared_1303_; uint8_t v_isSharedCheck_1364_; 
lean_dec_ref_known(v___x_809_, 2);
lean_dec_ref(v___f_808_);
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
v_head_1300_ = lean_ctor_get(v_tail_1073_, 0);
v_isSharedCheck_1364_ = !lean_is_exclusive(v_tail_1073_);
if (v_isSharedCheck_1364_ == 0)
{
lean_object* v_unused_1365_; 
v_unused_1365_ = lean_ctor_get(v_tail_1073_, 1);
lean_dec(v_unused_1365_);
v___x_1302_ = v_tail_1073_;
v_isShared_1303_ = v_isSharedCheck_1364_;
goto v_resetjp_1301_;
}
else
{
lean_inc(v_head_1300_);
lean_dec(v_tail_1073_);
v___x_1302_ = lean_box(0);
v_isShared_1303_ = v_isSharedCheck_1364_;
goto v_resetjp_1301_;
}
v_resetjp_1301_:
{
lean_object* v_head_1304_; lean_object* v___x_1306_; uint8_t v_isShared_1307_; uint8_t v_isSharedCheck_1362_; 
v_head_1304_ = lean_ctor_get(v_tail_1297_, 0);
v_isSharedCheck_1362_ = !lean_is_exclusive(v_tail_1297_);
if (v_isSharedCheck_1362_ == 0)
{
lean_object* v_unused_1363_; 
v_unused_1363_ = lean_ctor_get(v_tail_1297_, 1);
lean_dec(v_unused_1363_);
v___x_1306_ = v_tail_1297_;
v_isShared_1307_ = v_isSharedCheck_1362_;
goto v_resetjp_1305_;
}
else
{
lean_inc(v_head_1304_);
lean_dec(v_tail_1297_);
v___x_1306_ = lean_box(0);
v_isShared_1307_ = v_isSharedCheck_1362_;
goto v_resetjp_1305_;
}
v_resetjp_1305_:
{
lean_object* v_head_1308_; lean_object* v___x_1310_; uint8_t v_isShared_1311_; uint8_t v_isSharedCheck_1360_; 
v_head_1308_ = lean_ctor_get(v_tail_1298_, 0);
v_isSharedCheck_1360_ = !lean_is_exclusive(v_tail_1298_);
if (v_isSharedCheck_1360_ == 0)
{
lean_object* v_unused_1361_; 
v_unused_1361_ = lean_ctor_get(v_tail_1298_, 1);
lean_dec(v_unused_1361_);
v___x_1310_ = v_tail_1298_;
v_isShared_1311_ = v_isSharedCheck_1360_;
goto v_resetjp_1309_;
}
else
{
lean_inc(v_head_1308_);
lean_dec(v_tail_1298_);
v___x_1310_ = lean_box(0);
v_isShared_1311_ = v_isSharedCheck_1360_;
goto v_resetjp_1309_;
}
v_resetjp_1309_:
{
lean_object* v_caller_1312_; lean_object* v_callee_1313_; lean_object* v_pos_1314_; lean_object* v_argws_1315_; lean_object* v_srcs_1316_; lean_object* v_lent_1317_; lean_object* v_places_1318_; lean_object* v_locks_1319_; lean_object* v_flows_1320_; lean_object* v_copies_1321_; lean_object* v_consts_1322_; lean_object* v_clos_1323_; uint8_t v_used_1324_; lean_object* v_reads_1325_; lean_object* v_given_1326_; lean_object* v_muts_1327_; lean_object* v___x_1329_; uint8_t v_isShared_1330_; uint8_t v_isSharedCheck_1359_; 
v_caller_1312_ = lean_ctor_get(v_val_1069_, 0);
v_callee_1313_ = lean_ctor_get(v_val_1069_, 1);
v_pos_1314_ = lean_ctor_get(v_val_1069_, 2);
v_argws_1315_ = lean_ctor_get(v_val_1069_, 3);
v_srcs_1316_ = lean_ctor_get(v_val_1069_, 4);
v_lent_1317_ = lean_ctor_get(v_val_1069_, 5);
v_places_1318_ = lean_ctor_get(v_val_1069_, 6);
v_locks_1319_ = lean_ctor_get(v_val_1069_, 7);
v_flows_1320_ = lean_ctor_get(v_val_1069_, 8);
v_copies_1321_ = lean_ctor_get(v_val_1069_, 9);
v_consts_1322_ = lean_ctor_get(v_val_1069_, 10);
v_clos_1323_ = lean_ctor_get(v_val_1069_, 11);
v_used_1324_ = lean_ctor_get_uint8(v_val_1069_, sizeof(void*)*15);
v_reads_1325_ = lean_ctor_get(v_val_1069_, 12);
v_given_1326_ = lean_ctor_get(v_val_1069_, 13);
v_muts_1327_ = lean_ctor_get(v_val_1069_, 14);
v_isSharedCheck_1359_ = !lean_is_exclusive(v_val_1069_);
if (v_isSharedCheck_1359_ == 0)
{
v___x_1329_ = v_val_1069_;
v_isShared_1330_ = v_isSharedCheck_1359_;
goto v_resetjp_1328_;
}
else
{
lean_inc(v_muts_1327_);
lean_inc(v_given_1326_);
lean_inc(v_reads_1325_);
lean_inc(v_clos_1323_);
lean_inc(v_consts_1322_);
lean_inc(v_copies_1321_);
lean_inc(v_flows_1320_);
lean_inc(v_locks_1319_);
lean_inc(v_places_1318_);
lean_inc(v_lent_1317_);
lean_inc(v_srcs_1316_);
lean_inc(v_argws_1315_);
lean_inc(v_pos_1314_);
lean_inc(v_callee_1313_);
lean_inc(v_caller_1312_);
lean_dec(v_val_1069_);
v___x_1329_ = lean_box(0);
v_isShared_1330_ = v_isSharedCheck_1359_;
goto v_resetjp_1328_;
}
v_resetjp_1328_:
{
lean_object* v___y_1332_; 
if (v_used_1324_ == 0)
{
lean_object* v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1357_; 
lean_inc(v_head_1308_);
v___x_1354_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1308_);
lean_inc(v_head_1304_);
v___x_1355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1355_, 0, v_head_1304_);
lean_ctor_set(v___x_1355_, 1, v___x_1354_);
if (v_isShared_1307_ == 0)
{
lean_ctor_set(v___x_1306_, 1, v_stack_807_);
lean_ctor_set(v___x_1306_, 0, v___x_1355_);
v___x_1357_ = v___x_1306_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v___x_1355_);
lean_ctor_set(v_reuseFailAlloc_1358_, 1, v_stack_807_);
v___x_1357_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
v___y_1332_ = v___x_1357_;
goto v___jp_1331_;
}
}
else
{
lean_del_object(v___x_1306_);
v___y_1332_ = v_stack_807_;
goto v___jp_1331_;
}
v___jp_1331_:
{
lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1336_; 
v___x_1333_ = l_List_appendTR___redArg(v___y_1332_, v_locks_1319_);
v___x_1334_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1308_);
if (v_isShared_1296_ == 0)
{
lean_ctor_set(v___x_1295_, 0, v___x_1334_);
v___x_1336_ = v___x_1295_;
goto v_reusejp_1335_;
}
else
{
lean_object* v_reuseFailAlloc_1353_; 
v_reuseFailAlloc_1353_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1353_, 0, v___x_1334_);
v___x_1336_ = v_reuseFailAlloc_1353_;
goto v_reusejp_1335_;
}
v_reusejp_1335_:
{
lean_object* v___x_1338_; 
if (v_isShared_1303_ == 0)
{
lean_ctor_set_tag(v___x_1302_, 0);
lean_ctor_set(v___x_1302_, 1, v___x_1336_);
lean_ctor_set(v___x_1302_, 0, v_head_1304_);
v___x_1338_ = v___x_1302_;
goto v_reusejp_1337_;
}
else
{
lean_object* v_reuseFailAlloc_1352_; 
v_reuseFailAlloc_1352_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1352_, 0, v_head_1304_);
lean_ctor_set(v_reuseFailAlloc_1352_, 1, v___x_1336_);
v___x_1338_ = v_reuseFailAlloc_1352_;
goto v_reusejp_1337_;
}
v_reusejp_1337_:
{
lean_object* v___x_1339_; lean_object* v___x_1341_; 
v___x_1339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1339_, 0, v_head_1300_);
lean_ctor_set(v___x_1339_, 1, v___x_1338_);
if (v_isShared_1311_ == 0)
{
lean_ctor_set(v___x_1310_, 1, v_flows_1320_);
lean_ctor_set(v___x_1310_, 0, v___x_1339_);
v___x_1341_ = v___x_1310_;
goto v_reusejp_1340_;
}
else
{
lean_object* v_reuseFailAlloc_1351_; 
v_reuseFailAlloc_1351_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1351_, 0, v___x_1339_);
lean_ctor_set(v_reuseFailAlloc_1351_, 1, v_flows_1320_);
v___x_1341_ = v_reuseFailAlloc_1351_;
goto v_reusejp_1340_;
}
v_reusejp_1340_:
{
lean_object* v___x_1343_; 
if (v_isShared_1330_ == 0)
{
lean_ctor_set(v___x_1329_, 8, v___x_1341_);
lean_ctor_set(v___x_1329_, 7, v___x_1333_);
v___x_1343_ = v___x_1329_;
goto v_reusejp_1342_;
}
else
{
lean_object* v_reuseFailAlloc_1350_; 
v_reuseFailAlloc_1350_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1350_, 0, v_caller_1312_);
lean_ctor_set(v_reuseFailAlloc_1350_, 1, v_callee_1313_);
lean_ctor_set(v_reuseFailAlloc_1350_, 2, v_pos_1314_);
lean_ctor_set(v_reuseFailAlloc_1350_, 3, v_argws_1315_);
lean_ctor_set(v_reuseFailAlloc_1350_, 4, v_srcs_1316_);
lean_ctor_set(v_reuseFailAlloc_1350_, 5, v_lent_1317_);
lean_ctor_set(v_reuseFailAlloc_1350_, 6, v_places_1318_);
lean_ctor_set(v_reuseFailAlloc_1350_, 7, v___x_1333_);
lean_ctor_set(v_reuseFailAlloc_1350_, 8, v___x_1341_);
lean_ctor_set(v_reuseFailAlloc_1350_, 9, v_copies_1321_);
lean_ctor_set(v_reuseFailAlloc_1350_, 10, v_consts_1322_);
lean_ctor_set(v_reuseFailAlloc_1350_, 11, v_clos_1323_);
lean_ctor_set(v_reuseFailAlloc_1350_, 12, v_reads_1325_);
lean_ctor_set(v_reuseFailAlloc_1350_, 13, v_given_1326_);
lean_ctor_set(v_reuseFailAlloc_1350_, 14, v_muts_1327_);
lean_ctor_set_uint8(v_reuseFailAlloc_1350_, sizeof(void*)*15, v_used_1324_);
v___x_1343_ = v_reuseFailAlloc_1350_;
goto v_reusejp_1342_;
}
v_reusejp_1342_:
{
lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; 
v___x_1344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1344_, 0, v___x_1343_);
v___x_1345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1345_, 0, v_fst_765_);
lean_ctor_set(v___x_1345_, 1, v___x_1344_);
v___x_1346_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1346_, 0, v_fst_761_);
lean_ctor_set(v___x_1346_, 1, v___x_1345_);
v___x_1347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1347_, 0, v_fst_757_);
lean_ctor_set(v___x_1347_, 1, v___x_1346_);
v___x_1348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1348_, 0, v_fst_753_);
lean_ctor_set(v___x_1348_, 1, v___x_1347_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_1348_;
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
lean_dec_ref_known(v_tail_1298_, 2);
lean_dec_ref_known(v_tail_1297_, 2);
lean_dec_ref_known(v_tail_1073_, 2);
lean_del_object(v___x_1295_);
goto v___jp_1070_;
}
}
else
{
lean_dec(v_tail_1298_);
lean_dec_ref_known(v_tail_1297_, 2);
lean_dec_ref_known(v_tail_1073_, 2);
lean_del_object(v___x_1295_);
goto v___jp_1070_;
}
}
else
{
lean_dec_ref_known(v_tail_1073_, 2);
lean_dec(v_tail_1297_);
lean_del_object(v___x_1295_);
goto v___jp_1070_;
}
}
else
{
lean_del_object(v___x_1295_);
lean_dec(v_tail_1073_);
goto v___jp_1070_;
}
}
}
}
else
{
lean_object* v___x_1369_; uint8_t v_isShared_1370_; uint8_t v_isSharedCheck_1440_; 
lean_dec(v_head_1072_);
v_isSharedCheck_1440_ = !lean_is_exclusive(v_snd_766_);
if (v_isSharedCheck_1440_ == 0)
{
lean_object* v_unused_1441_; 
v_unused_1441_ = lean_ctor_get(v_snd_766_, 0);
lean_dec(v_unused_1441_);
v___x_1369_ = v_snd_766_;
v_isShared_1370_ = v_isSharedCheck_1440_;
goto v_resetjp_1368_;
}
else
{
lean_dec(v_snd_766_);
v___x_1369_ = lean_box(0);
v_isShared_1370_ = v_isSharedCheck_1440_;
goto v_resetjp_1368_;
}
v_resetjp_1368_:
{
if (lean_obj_tag(v_tail_1073_) == 1)
{
lean_object* v_tail_1371_; lean_object* v___x_1373_; uint8_t v_isShared_1374_; uint8_t v_isSharedCheck_1438_; 
v_tail_1371_ = lean_ctor_get(v_tail_1073_, 1);
v_isSharedCheck_1438_ = !lean_is_exclusive(v_tail_1073_);
if (v_isSharedCheck_1438_ == 0)
{
lean_object* v_unused_1439_; 
v_unused_1439_ = lean_ctor_get(v_tail_1073_, 0);
lean_dec(v_unused_1439_);
v___x_1373_ = v_tail_1073_;
v_isShared_1374_ = v_isSharedCheck_1438_;
goto v_resetjp_1372_;
}
else
{
lean_inc(v_tail_1371_);
lean_dec(v_tail_1073_);
v___x_1373_ = lean_box(0);
v_isShared_1374_ = v_isSharedCheck_1438_;
goto v_resetjp_1372_;
}
v_resetjp_1372_:
{
if (lean_obj_tag(v_tail_1371_) == 1)
{
lean_object* v_tail_1375_; 
v_tail_1375_ = lean_ctor_get(v_tail_1371_, 1);
lean_inc(v_tail_1375_);
if (lean_obj_tag(v_tail_1375_) == 1)
{
lean_object* v_tail_1376_; 
v_tail_1376_ = lean_ctor_get(v_tail_1375_, 1);
if (lean_obj_tag(v_tail_1376_) == 0)
{
uint8_t v_used_1377_; 
v_used_1377_ = lean_ctor_get_uint8(v_val_1069_, sizeof(void*)*15);
if (v_used_1377_ == 0)
{
lean_object* v_head_1378_; lean_object* v___x_1380_; uint8_t v_isShared_1381_; uint8_t v_isSharedCheck_1427_; 
lean_dec_ref_known(v___x_809_, 2);
lean_dec_ref(v___f_808_);
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
v_head_1378_ = lean_ctor_get(v_tail_1371_, 0);
v_isSharedCheck_1427_ = !lean_is_exclusive(v_tail_1371_);
if (v_isSharedCheck_1427_ == 0)
{
lean_object* v_unused_1428_; 
v_unused_1428_ = lean_ctor_get(v_tail_1371_, 1);
lean_dec(v_unused_1428_);
v___x_1380_ = v_tail_1371_;
v_isShared_1381_ = v_isSharedCheck_1427_;
goto v_resetjp_1379_;
}
else
{
lean_inc(v_head_1378_);
lean_dec(v_tail_1371_);
v___x_1380_ = lean_box(0);
v_isShared_1381_ = v_isSharedCheck_1427_;
goto v_resetjp_1379_;
}
v_resetjp_1379_:
{
lean_object* v_head_1382_; lean_object* v___x_1384_; uint8_t v_isShared_1385_; uint8_t v_isSharedCheck_1425_; 
v_head_1382_ = lean_ctor_get(v_tail_1375_, 0);
v_isSharedCheck_1425_ = !lean_is_exclusive(v_tail_1375_);
if (v_isSharedCheck_1425_ == 0)
{
lean_object* v_unused_1426_; 
v_unused_1426_ = lean_ctor_get(v_tail_1375_, 1);
lean_dec(v_unused_1426_);
v___x_1384_ = v_tail_1375_;
v_isShared_1385_ = v_isSharedCheck_1425_;
goto v_resetjp_1383_;
}
else
{
lean_inc(v_head_1382_);
lean_dec(v_tail_1375_);
v___x_1384_ = lean_box(0);
v_isShared_1385_ = v_isSharedCheck_1425_;
goto v_resetjp_1383_;
}
v_resetjp_1383_:
{
lean_object* v_caller_1386_; lean_object* v_callee_1387_; lean_object* v_pos_1388_; lean_object* v_argws_1389_; lean_object* v_srcs_1390_; lean_object* v_lent_1391_; lean_object* v_places_1392_; lean_object* v_locks_1393_; lean_object* v_flows_1394_; lean_object* v_copies_1395_; lean_object* v_consts_1396_; lean_object* v_clos_1397_; lean_object* v_reads_1398_; lean_object* v_given_1399_; lean_object* v_muts_1400_; lean_object* v___x_1402_; uint8_t v_isShared_1403_; uint8_t v_isSharedCheck_1424_; 
v_caller_1386_ = lean_ctor_get(v_val_1069_, 0);
v_callee_1387_ = lean_ctor_get(v_val_1069_, 1);
v_pos_1388_ = lean_ctor_get(v_val_1069_, 2);
v_argws_1389_ = lean_ctor_get(v_val_1069_, 3);
v_srcs_1390_ = lean_ctor_get(v_val_1069_, 4);
v_lent_1391_ = lean_ctor_get(v_val_1069_, 5);
v_places_1392_ = lean_ctor_get(v_val_1069_, 6);
v_locks_1393_ = lean_ctor_get(v_val_1069_, 7);
v_flows_1394_ = lean_ctor_get(v_val_1069_, 8);
v_copies_1395_ = lean_ctor_get(v_val_1069_, 9);
v_consts_1396_ = lean_ctor_get(v_val_1069_, 10);
v_clos_1397_ = lean_ctor_get(v_val_1069_, 11);
v_reads_1398_ = lean_ctor_get(v_val_1069_, 12);
v_given_1399_ = lean_ctor_get(v_val_1069_, 13);
v_muts_1400_ = lean_ctor_get(v_val_1069_, 14);
v_isSharedCheck_1424_ = !lean_is_exclusive(v_val_1069_);
if (v_isSharedCheck_1424_ == 0)
{
v___x_1402_ = v_val_1069_;
v_isShared_1403_ = v_isSharedCheck_1424_;
goto v_resetjp_1401_;
}
else
{
lean_inc(v_muts_1400_);
lean_inc(v_given_1399_);
lean_inc(v_reads_1398_);
lean_inc(v_clos_1397_);
lean_inc(v_consts_1396_);
lean_inc(v_copies_1395_);
lean_inc(v_flows_1394_);
lean_inc(v_locks_1393_);
lean_inc(v_places_1392_);
lean_inc(v_lent_1391_);
lean_inc(v_srcs_1390_);
lean_inc(v_argws_1389_);
lean_inc(v_pos_1388_);
lean_inc(v_callee_1387_);
lean_inc(v_caller_1386_);
lean_dec(v_val_1069_);
v___x_1402_ = lean_box(0);
v_isShared_1403_ = v_isSharedCheck_1424_;
goto v_resetjp_1401_;
}
v_resetjp_1401_:
{
lean_object* v___x_1404_; lean_object* v___x_1406_; 
v___x_1404_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1382_);
if (v_isShared_1381_ == 0)
{
lean_ctor_set_tag(v___x_1380_, 0);
lean_ctor_set(v___x_1380_, 1, v___x_1404_);
v___x_1406_ = v___x_1380_;
goto v_reusejp_1405_;
}
else
{
lean_object* v_reuseFailAlloc_1423_; 
v_reuseFailAlloc_1423_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1423_, 0, v_head_1378_);
lean_ctor_set(v_reuseFailAlloc_1423_, 1, v___x_1404_);
v___x_1406_ = v_reuseFailAlloc_1423_;
goto v_reusejp_1405_;
}
v_reusejp_1405_:
{
lean_object* v___x_1408_; 
if (v_isShared_1385_ == 0)
{
lean_ctor_set(v___x_1384_, 1, v_locks_1393_);
lean_ctor_set(v___x_1384_, 0, v___x_1406_);
v___x_1408_ = v___x_1384_;
goto v_reusejp_1407_;
}
else
{
lean_object* v_reuseFailAlloc_1422_; 
v_reuseFailAlloc_1422_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1422_, 0, v___x_1406_);
lean_ctor_set(v_reuseFailAlloc_1422_, 1, v_locks_1393_);
v___x_1408_ = v_reuseFailAlloc_1422_;
goto v_reusejp_1407_;
}
v_reusejp_1407_:
{
lean_object* v___x_1410_; 
if (v_isShared_1403_ == 0)
{
lean_ctor_set(v___x_1402_, 7, v___x_1408_);
v___x_1410_ = v___x_1402_;
goto v_reusejp_1409_;
}
else
{
lean_object* v_reuseFailAlloc_1421_; 
v_reuseFailAlloc_1421_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v_reuseFailAlloc_1421_, 0, v_caller_1386_);
lean_ctor_set(v_reuseFailAlloc_1421_, 1, v_callee_1387_);
lean_ctor_set(v_reuseFailAlloc_1421_, 2, v_pos_1388_);
lean_ctor_set(v_reuseFailAlloc_1421_, 3, v_argws_1389_);
lean_ctor_set(v_reuseFailAlloc_1421_, 4, v_srcs_1390_);
lean_ctor_set(v_reuseFailAlloc_1421_, 5, v_lent_1391_);
lean_ctor_set(v_reuseFailAlloc_1421_, 6, v_places_1392_);
lean_ctor_set(v_reuseFailAlloc_1421_, 7, v___x_1408_);
lean_ctor_set(v_reuseFailAlloc_1421_, 8, v_flows_1394_);
lean_ctor_set(v_reuseFailAlloc_1421_, 9, v_copies_1395_);
lean_ctor_set(v_reuseFailAlloc_1421_, 10, v_consts_1396_);
lean_ctor_set(v_reuseFailAlloc_1421_, 11, v_clos_1397_);
lean_ctor_set(v_reuseFailAlloc_1421_, 12, v_reads_1398_);
lean_ctor_set(v_reuseFailAlloc_1421_, 13, v_given_1399_);
lean_ctor_set(v_reuseFailAlloc_1421_, 14, v_muts_1400_);
lean_ctor_set_uint8(v_reuseFailAlloc_1421_, sizeof(void*)*15, v_used_1377_);
v___x_1410_ = v_reuseFailAlloc_1421_;
goto v_reusejp_1409_;
}
v_reusejp_1409_:
{
lean_object* v___x_1412_; 
if (v_isShared_1370_ == 0)
{
lean_ctor_set(v___x_1369_, 0, v___x_1410_);
v___x_1412_ = v___x_1369_;
goto v_reusejp_1411_;
}
else
{
lean_object* v_reuseFailAlloc_1420_; 
v_reuseFailAlloc_1420_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1420_, 0, v___x_1410_);
v___x_1412_ = v_reuseFailAlloc_1420_;
goto v_reusejp_1411_;
}
v_reusejp_1411_:
{
lean_object* v___x_1414_; 
if (v_isShared_1374_ == 0)
{
lean_ctor_set_tag(v___x_1373_, 0);
lean_ctor_set(v___x_1373_, 1, v___x_1412_);
lean_ctor_set(v___x_1373_, 0, v_fst_765_);
v___x_1414_ = v___x_1373_;
goto v_reusejp_1413_;
}
else
{
lean_object* v_reuseFailAlloc_1419_; 
v_reuseFailAlloc_1419_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1419_, 0, v_fst_765_);
lean_ctor_set(v_reuseFailAlloc_1419_, 1, v___x_1412_);
v___x_1414_ = v_reuseFailAlloc_1419_;
goto v_reusejp_1413_;
}
v_reusejp_1413_:
{
lean_object* v___x_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; 
v___x_1415_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1415_, 0, v_fst_761_);
lean_ctor_set(v___x_1415_, 1, v___x_1414_);
v___x_1416_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1416_, 0, v_fst_757_);
lean_ctor_set(v___x_1416_, 1, v___x_1415_);
v___x_1417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1417_, 0, v_fst_753_);
lean_ctor_set(v___x_1417_, 1, v___x_1416_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_1417_;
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
lean_object* v___x_1430_; uint8_t v_isShared_1431_; uint8_t v_isSharedCheck_1435_; 
lean_dec_ref_known(v_tail_1371_, 2);
lean_del_object(v___x_1373_);
lean_del_object(v___x_1369_);
v_isSharedCheck_1435_ = !lean_is_exclusive(v_tail_1375_);
if (v_isSharedCheck_1435_ == 0)
{
lean_object* v_unused_1436_; lean_object* v_unused_1437_; 
v_unused_1436_ = lean_ctor_get(v_tail_1375_, 1);
lean_dec(v_unused_1436_);
v_unused_1437_ = lean_ctor_get(v_tail_1375_, 0);
lean_dec(v_unused_1437_);
v___x_1430_ = v_tail_1375_;
v_isShared_1431_ = v_isSharedCheck_1435_;
goto v_resetjp_1429_;
}
else
{
lean_dec(v_tail_1375_);
v___x_1430_ = lean_box(0);
v_isShared_1431_ = v_isSharedCheck_1435_;
goto v_resetjp_1429_;
}
v_resetjp_1429_:
{
lean_object* v___x_1433_; 
if (v_isShared_1431_ == 0)
{
lean_ctor_set(v___x_1430_, 1, v_fst_753_);
lean_ctor_set(v___x_1430_, 0, v_val_1069_);
v___x_1433_ = v___x_1430_;
goto v_reusejp_1432_;
}
else
{
lean_object* v_reuseFailAlloc_1434_; 
v_reuseFailAlloc_1434_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1434_, 0, v_val_1069_);
lean_ctor_set(v_reuseFailAlloc_1434_, 1, v_fst_753_);
v___x_1433_ = v_reuseFailAlloc_1434_;
goto v_reusejp_1432_;
}
v_reusejp_1432_:
{
v_out_979_ = v___x_1433_;
v_last_980_ = v_pending_806_;
goto v___jp_978_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1375_, 2);
lean_dec_ref_known(v_tail_1371_, 2);
lean_del_object(v___x_1373_);
lean_del_object(v___x_1369_);
goto v___jp_1070_;
}
}
else
{
lean_dec(v_tail_1375_);
lean_dec_ref_known(v_tail_1371_, 2);
lean_del_object(v___x_1373_);
lean_del_object(v___x_1369_);
goto v___jp_1070_;
}
}
else
{
lean_del_object(v___x_1373_);
lean_dec(v_tail_1371_);
lean_del_object(v___x_1369_);
goto v___jp_1070_;
}
}
}
else
{
lean_del_object(v___x_1369_);
lean_dec(v_tail_1073_);
goto v___jp_1070_;
}
}
}
}
else
{
lean_dec_ref_known(v_snd_766_, 1);
goto v___jp_1070_;
}
v___jp_1070_:
{
lean_object* v___x_1071_; 
v___x_1071_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1071_, 0, v_val_1069_);
lean_ctor_set(v___x_1071_, 1, v_fst_753_);
v_out_979_ = v___x_1071_;
v_last_980_ = v_pending_806_;
goto v___jp_978_;
}
}
v___jp_770_:
{
lean_object* v___x_774_; 
if (v_isShared_769_ == 0)
{
lean_ctor_set(v___x_768_, 1, v___y_772_);
v___x_774_ = v___x_768_;
goto v_reusejp_773_;
}
else
{
lean_object* v_reuseFailAlloc_785_; 
v_reuseFailAlloc_785_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_785_, 0, v_fst_765_);
lean_ctor_set(v_reuseFailAlloc_785_, 1, v___y_772_);
v___x_774_ = v_reuseFailAlloc_785_;
goto v_reusejp_773_;
}
v_reusejp_773_:
{
lean_object* v___x_776_; 
if (v_isShared_764_ == 0)
{
lean_ctor_set(v___x_763_, 1, v___x_774_);
v___x_776_ = v___x_763_;
goto v_reusejp_775_;
}
else
{
lean_object* v_reuseFailAlloc_784_; 
v_reuseFailAlloc_784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_784_, 0, v_fst_761_);
lean_ctor_set(v_reuseFailAlloc_784_, 1, v___x_774_);
v___x_776_ = v_reuseFailAlloc_784_;
goto v_reusejp_775_;
}
v_reusejp_775_:
{
lean_object* v___x_778_; 
if (v_isShared_760_ == 0)
{
lean_ctor_set(v___x_759_, 1, v___x_776_);
v___x_778_ = v___x_759_;
goto v_reusejp_777_;
}
else
{
lean_object* v_reuseFailAlloc_783_; 
v_reuseFailAlloc_783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_783_, 0, v_fst_757_);
lean_ctor_set(v_reuseFailAlloc_783_, 1, v___x_776_);
v___x_778_ = v_reuseFailAlloc_783_;
goto v_reusejp_777_;
}
v_reusejp_777_:
{
lean_object* v___x_780_; 
if (v_isShared_756_ == 0)
{
lean_ctor_set(v___x_755_, 1, v___x_778_);
lean_ctor_set(v___x_755_, 0, v___y_771_);
v___x_780_ = v___x_755_;
goto v_reusejp_779_;
}
else
{
lean_object* v_reuseFailAlloc_782_; 
v_reuseFailAlloc_782_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_782_, 0, v___y_771_);
lean_ctor_set(v_reuseFailAlloc_782_, 1, v___x_778_);
v___x_780_ = v_reuseFailAlloc_782_;
goto v_reusejp_779_;
}
v_reusejp_779_:
{
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_780_;
goto _start;
}
}
}
}
}
v___jp_786_:
{
lean_object* v___f_792_; lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; 
v___f_792_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__3___boxed), 4, 3);
lean_closure_set(v___f_792_, 0, v___y_788_);
lean_closure_set(v___f_792_, 1, v___y_791_);
lean_closure_set(v___f_792_, 2, v___y_787_);
v___x_793_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_792_, v_fst_765_);
v___x_794_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_794_, 0, v___x_793_);
lean_ctor_set(v___x_794_, 1, v___y_790_);
v___x_795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_795_, 0, v_fst_761_);
lean_ctor_set(v___x_795_, 1, v___x_794_);
v___x_796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_796_, 0, v_fst_757_);
lean_ctor_set(v___x_796_, 1, v___x_795_);
v___x_797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_797_, 0, v___y_789_);
lean_ctor_set(v___x_797_, 1, v___x_796_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_797_;
goto _start;
}
v___jp_799_:
{
lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; 
v___x_800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_800_, 0, v_fst_765_);
lean_ctor_set(v___x_800_, 1, v_snd_766_);
v___x_801_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_801_, 0, v_fst_761_);
lean_ctor_set(v___x_801_, 1, v___x_800_);
v___x_802_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_802_, 0, v_fst_757_);
lean_ctor_set(v___x_802_, 1, v___x_801_);
v___x_803_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_803_, 0, v_fst_753_);
lean_ctor_set(v___x_803_, 1, v___x_802_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_803_;
goto _start;
}
v___jp_810_:
{
if (lean_obj_tag(v___x_809_) == 1)
{
lean_object* v_head_813_; lean_object* v_tail_814_; lean_object* v___x_815_; uint8_t v___x_816_; 
v_head_813_ = lean_ctor_get(v___x_809_, 0);
lean_inc(v_head_813_);
v_tail_814_ = lean_ctor_get(v___x_809_, 1);
lean_inc(v_tail_814_);
lean_dec_ref_known(v___x_809_, 2);
v___x_815_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__1));
v___x_816_ = lean_string_dec_eq(v_head_813_, v___x_815_);
if (v___x_816_ == 0)
{
lean_object* v___x_817_; uint8_t v___x_818_; 
lean_dec_ref(v___f_808_);
v___x_817_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__2));
v___x_818_ = lean_string_dec_eq(v_head_813_, v___x_817_);
if (v___x_818_ == 0)
{
lean_object* v___x_819_; uint8_t v___x_820_; 
v___x_819_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__3));
v___x_820_ = lean_string_dec_eq(v_head_813_, v___x_819_);
if (v___x_820_ == 0)
{
lean_object* v___x_821_; uint8_t v___x_822_; 
v___x_821_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__4));
v___x_822_ = lean_string_dec_eq(v_head_813_, v___x_821_);
if (v___x_822_ == 0)
{
lean_object* v___x_823_; uint8_t v___x_824_; 
v___x_823_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__5));
v___x_824_ = lean_string_dec_eq(v_head_813_, v___x_823_);
if (v___x_824_ == 0)
{
lean_object* v___x_825_; uint8_t v___x_826_; 
v___x_825_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__6));
v___x_826_ = lean_string_dec_eq(v_head_813_, v___x_825_);
if (v___x_826_ == 0)
{
lean_object* v___x_827_; uint8_t v___x_828_; 
v___x_827_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__7));
v___x_828_ = lean_string_dec_eq(v_head_813_, v___x_827_);
lean_dec(v_head_813_);
if (v___x_828_ == 0)
{
lean_dec(v_tail_814_);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
else
{
lean_object* v___f_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; 
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
v___f_829_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__1), 2, 1);
lean_closure_set(v___f_829_, 0, v_tail_814_);
v___x_830_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_829_, v_fst_765_);
v___x_831_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_831_, 0, v___x_830_);
lean_ctor_set(v___x_831_, 1, v___y_812_);
v___x_832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_832_, 0, v_fst_761_);
lean_ctor_set(v___x_832_, 1, v___x_831_);
v___x_833_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_833_, 0, v_fst_757_);
lean_ctor_set(v___x_833_, 1, v___x_832_);
v___x_834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_834_, 0, v___y_811_);
lean_ctor_set(v___x_834_, 1, v___x_833_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_834_;
goto _start;
}
}
else
{
lean_dec(v_head_813_);
if (lean_obj_tag(v_tail_814_) == 0)
{
lean_object* v___x_836_; 
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
v___x_836_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__1(v_head_751_);
if (lean_obj_tag(v___x_836_) == 1)
{
lean_object* v_val_837_; lean_object* v___f_838_; lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; 
v_val_837_ = lean_ctor_get(v___x_836_, 0);
lean_inc(v_val_837_);
lean_dec_ref_known(v___x_836_, 1);
v___f_838_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__2), 2, 1);
lean_closure_set(v___f_838_, 0, v_val_837_);
v___x_839_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_838_, v_fst_765_);
v___x_840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_840_, 0, v___x_839_);
lean_ctor_set(v___x_840_, 1, v___y_812_);
v___x_841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_841_, 0, v_fst_761_);
lean_ctor_set(v___x_841_, 1, v___x_840_);
v___x_842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_842_, 0, v_fst_757_);
lean_ctor_set(v___x_842_, 1, v___x_841_);
v___x_843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_843_, 0, v___y_811_);
lean_ctor_set(v___x_843_, 1, v___x_842_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_843_;
goto _start;
}
else
{
lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; 
lean_dec(v___x_836_);
v___x_845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_845_, 0, v_fst_765_);
lean_ctor_set(v___x_845_, 1, v___y_812_);
v___x_846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_846_, 0, v_fst_761_);
lean_ctor_set(v___x_846_, 1, v___x_845_);
v___x_847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_847_, 0, v_fst_757_);
lean_ctor_set(v___x_847_, 1, v___x_846_);
v___x_848_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_848_, 0, v___y_811_);
lean_ctor_set(v___x_848_, 1, v___x_847_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_848_;
goto _start;
}
}
else
{
lean_dec(v_tail_814_);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
}
else
{
lean_dec(v_head_813_);
if (lean_obj_tag(v_tail_814_) == 1)
{
lean_object* v_tail_850_; 
v_tail_850_ = lean_ctor_get(v_tail_814_, 1);
lean_inc(v_tail_850_);
if (lean_obj_tag(v_tail_850_) == 1)
{
lean_object* v_tail_851_; 
v_tail_851_ = lean_ctor_get(v_tail_850_, 1);
if (lean_obj_tag(v_tail_851_) == 0)
{
lean_object* v_head_852_; lean_object* v_head_853_; lean_object* v___x_854_; 
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
v_head_852_ = lean_ctor_get(v_tail_814_, 0);
lean_inc(v_head_852_);
lean_dec_ref_known(v_tail_814_, 2);
v_head_853_ = lean_ctor_get(v_tail_850_, 0);
lean_inc(v_head_853_);
lean_dec_ref_known(v_tail_850_, 2);
v___x_854_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__2(v_head_751_);
if (lean_obj_tag(v___x_854_) == 0)
{
v___y_787_ = v_head_853_;
v___y_788_ = v_head_852_;
v___y_789_ = v___y_811_;
v___y_790_ = v___y_812_;
v___y_791_ = v___x_854_;
goto v___jp_786_;
}
else
{
lean_object* v_val_855_; lean_object* v___x_857_; uint8_t v_isShared_858_; uint8_t v_isSharedCheck_869_; 
v_val_855_ = lean_ctor_get(v___x_854_, 0);
v_isSharedCheck_869_ = !lean_is_exclusive(v___x_854_);
if (v_isSharedCheck_869_ == 0)
{
v___x_857_ = v___x_854_;
v_isShared_858_ = v_isSharedCheck_869_;
goto v_resetjp_856_;
}
else
{
lean_inc(v_val_855_);
lean_dec(v___x_854_);
v___x_857_ = lean_box(0);
v_isShared_858_ = v_isSharedCheck_869_;
goto v_resetjp_856_;
}
v_resetjp_856_:
{
lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_867_; 
v___x_859_ = lean_unsigned_to_nat(2u);
v___x_860_ = lean_unsigned_to_nat(0u);
v___x_861_ = lean_string_utf8_byte_size(v_val_855_);
lean_inc(v_val_855_);
v___x_862_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_862_, 0, v_val_855_);
lean_ctor_set(v___x_862_, 1, v___x_860_);
lean_ctor_set(v___x_862_, 2, v___x_861_);
v___x_863_ = l_String_Slice_Pos_nextn(v___x_862_, v___x_860_, v___x_859_);
lean_dec_ref_known(v___x_862_, 3);
v___x_864_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_864_, 0, v_val_855_);
lean_ctor_set(v___x_864_, 1, v___x_863_);
lean_ctor_set(v___x_864_, 2, v___x_861_);
v___x_865_ = l_String_Slice_toString(v___x_864_);
lean_dec_ref_known(v___x_864_, 3);
if (v_isShared_858_ == 0)
{
lean_ctor_set(v___x_857_, 0, v___x_865_);
v___x_867_ = v___x_857_;
goto v_reusejp_866_;
}
else
{
lean_object* v_reuseFailAlloc_868_; 
v_reuseFailAlloc_868_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_868_, 0, v___x_865_);
v___x_867_ = v_reuseFailAlloc_868_;
goto v_reusejp_866_;
}
v_reusejp_866_:
{
v___y_787_ = v_head_853_;
v___y_788_ = v_head_852_;
v___y_789_ = v___y_811_;
v___y_790_ = v___y_812_;
v___y_791_ = v___x_867_;
goto v___jp_786_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_850_, 2);
lean_dec_ref_known(v_tail_814_, 2);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
else
{
lean_dec(v_tail_850_);
lean_dec_ref_known(v_tail_814_, 2);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
else
{
lean_dec(v_tail_814_);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
}
else
{
lean_dec(v_head_813_);
if (lean_obj_tag(v_tail_814_) == 1)
{
lean_object* v_tail_870_; 
v_tail_870_ = lean_ctor_get(v_tail_814_, 1);
if (lean_obj_tag(v_tail_870_) == 0)
{
lean_object* v_head_871_; lean_object* v___x_873_; uint8_t v_isShared_874_; uint8_t v_isSharedCheck_884_; 
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
v_head_871_ = lean_ctor_get(v_tail_814_, 0);
v_isSharedCheck_884_ = !lean_is_exclusive(v_tail_814_);
if (v_isSharedCheck_884_ == 0)
{
lean_object* v_unused_885_; 
v_unused_885_ = lean_ctor_get(v_tail_814_, 1);
lean_dec(v_unused_885_);
v___x_873_ = v_tail_814_;
v_isShared_874_ = v_isSharedCheck_884_;
goto v_resetjp_872_;
}
else
{
lean_inc(v_head_871_);
lean_dec(v_tail_814_);
v___x_873_ = lean_box(0);
v_isShared_874_ = v_isSharedCheck_884_;
goto v_resetjp_872_;
}
v_resetjp_872_:
{
lean_object* v___f_875_; lean_object* v___x_876_; lean_object* v___x_878_; 
v___f_875_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__4), 2, 1);
lean_closure_set(v___f_875_, 0, v_head_871_);
v___x_876_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_875_, v_fst_765_);
if (v_isShared_874_ == 0)
{
lean_ctor_set_tag(v___x_873_, 0);
lean_ctor_set(v___x_873_, 1, v___y_812_);
lean_ctor_set(v___x_873_, 0, v___x_876_);
v___x_878_ = v___x_873_;
goto v_reusejp_877_;
}
else
{
lean_object* v_reuseFailAlloc_883_; 
v_reuseFailAlloc_883_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_883_, 0, v___x_876_);
lean_ctor_set(v_reuseFailAlloc_883_, 1, v___y_812_);
v___x_878_ = v_reuseFailAlloc_883_;
goto v_reusejp_877_;
}
v_reusejp_877_:
{
lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; 
v___x_879_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_879_, 0, v_fst_761_);
lean_ctor_set(v___x_879_, 1, v___x_878_);
v___x_880_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_880_, 0, v_fst_757_);
lean_ctor_set(v___x_880_, 1, v___x_879_);
v___x_881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_881_, 0, v___y_811_);
lean_ctor_set(v___x_881_, 1, v___x_880_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_881_;
goto _start;
}
}
}
else
{
lean_dec_ref_known(v_tail_814_, 2);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
else
{
lean_dec(v_tail_814_);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
}
else
{
lean_dec(v_head_813_);
if (lean_obj_tag(v_tail_814_) == 1)
{
lean_object* v_tail_886_; 
v_tail_886_ = lean_ctor_get(v_tail_814_, 1);
lean_inc(v_tail_886_);
if (lean_obj_tag(v_tail_886_) == 1)
{
lean_object* v_tail_887_; 
v_tail_887_ = lean_ctor_get(v_tail_886_, 1);
lean_inc(v_tail_887_);
if (lean_obj_tag(v_tail_887_) == 1)
{
lean_object* v_tail_888_; 
v_tail_888_ = lean_ctor_get(v_tail_887_, 1);
lean_inc(v_tail_888_);
if (lean_obj_tag(v_tail_888_) == 1)
{
lean_object* v_tail_889_; 
v_tail_889_ = lean_ctor_get(v_tail_888_, 1);
lean_inc(v_tail_889_);
if (lean_obj_tag(v_tail_889_) == 1)
{
lean_object* v_tail_890_; lean_object* v___x_892_; uint8_t v_isShared_893_; uint8_t v_isSharedCheck_928_; 
v_tail_890_ = lean_ctor_get(v_tail_889_, 1);
v_isSharedCheck_928_ = !lean_is_exclusive(v_tail_889_);
if (v_isSharedCheck_928_ == 0)
{
lean_object* v_unused_929_; 
v_unused_929_ = lean_ctor_get(v_tail_889_, 0);
lean_dec(v_unused_929_);
v___x_892_ = v_tail_889_;
v_isShared_893_ = v_isSharedCheck_928_;
goto v_resetjp_891_;
}
else
{
lean_inc(v_tail_890_);
lean_dec(v_tail_889_);
v___x_892_ = lean_box(0);
v_isShared_893_ = v_isSharedCheck_928_;
goto v_resetjp_891_;
}
v_resetjp_891_:
{
if (lean_obj_tag(v_tail_890_) == 0)
{
lean_object* v_head_894_; lean_object* v_head_895_; lean_object* v___x_897_; uint8_t v_isShared_898_; uint8_t v_isSharedCheck_926_; 
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
v_head_894_ = lean_ctor_get(v_tail_814_, 0);
lean_inc(v_head_894_);
lean_dec_ref_known(v_tail_814_, 2);
v_head_895_ = lean_ctor_get(v_tail_886_, 0);
v_isSharedCheck_926_ = !lean_is_exclusive(v_tail_886_);
if (v_isSharedCheck_926_ == 0)
{
lean_object* v_unused_927_; 
v_unused_927_ = lean_ctor_get(v_tail_886_, 1);
lean_dec(v_unused_927_);
v___x_897_ = v_tail_886_;
v_isShared_898_ = v_isSharedCheck_926_;
goto v_resetjp_896_;
}
else
{
lean_inc(v_head_895_);
lean_dec(v_tail_886_);
v___x_897_ = lean_box(0);
v_isShared_898_ = v_isSharedCheck_926_;
goto v_resetjp_896_;
}
v_resetjp_896_:
{
lean_object* v_head_899_; lean_object* v___x_901_; uint8_t v_isShared_902_; uint8_t v_isSharedCheck_924_; 
v_head_899_ = lean_ctor_get(v_tail_887_, 0);
v_isSharedCheck_924_ = !lean_is_exclusive(v_tail_887_);
if (v_isSharedCheck_924_ == 0)
{
lean_object* v_unused_925_; 
v_unused_925_ = lean_ctor_get(v_tail_887_, 1);
lean_dec(v_unused_925_);
v___x_901_ = v_tail_887_;
v_isShared_902_ = v_isSharedCheck_924_;
goto v_resetjp_900_;
}
else
{
lean_inc(v_head_899_);
lean_dec(v_tail_887_);
v___x_901_ = lean_box(0);
v_isShared_902_ = v_isSharedCheck_924_;
goto v_resetjp_900_;
}
v_resetjp_900_:
{
lean_object* v_head_903_; lean_object* v___x_905_; uint8_t v_isShared_906_; uint8_t v_isSharedCheck_922_; 
v_head_903_ = lean_ctor_get(v_tail_888_, 0);
v_isSharedCheck_922_ = !lean_is_exclusive(v_tail_888_);
if (v_isSharedCheck_922_ == 0)
{
lean_object* v_unused_923_; 
v_unused_923_ = lean_ctor_get(v_tail_888_, 1);
lean_dec(v_unused_923_);
v___x_905_ = v_tail_888_;
v_isShared_906_ = v_isSharedCheck_922_;
goto v_resetjp_904_;
}
else
{
lean_inc(v_head_903_);
lean_dec(v_tail_888_);
v___x_905_ = lean_box(0);
v_isShared_906_ = v_isSharedCheck_922_;
goto v_resetjp_904_;
}
v_resetjp_904_:
{
lean_object* v___f_907_; lean_object* v___x_908_; lean_object* v___x_910_; 
v___f_907_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___boxed), 6, 5);
lean_closure_set(v___f_907_, 0, v_head_903_);
lean_closure_set(v___f_907_, 1, v_head_899_);
lean_closure_set(v___f_907_, 2, v_head_895_);
lean_closure_set(v___f_907_, 3, v_head_894_);
lean_closure_set(v___f_907_, 4, v_tail_890_);
v___x_908_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_907_, v_fst_765_);
if (v_isShared_893_ == 0)
{
lean_ctor_set_tag(v___x_892_, 0);
lean_ctor_set(v___x_892_, 1, v___y_812_);
lean_ctor_set(v___x_892_, 0, v___x_908_);
v___x_910_ = v___x_892_;
goto v_reusejp_909_;
}
else
{
lean_object* v_reuseFailAlloc_921_; 
v_reuseFailAlloc_921_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_921_, 0, v___x_908_);
lean_ctor_set(v_reuseFailAlloc_921_, 1, v___y_812_);
v___x_910_ = v_reuseFailAlloc_921_;
goto v_reusejp_909_;
}
v_reusejp_909_:
{
lean_object* v___x_912_; 
if (v_isShared_906_ == 0)
{
lean_ctor_set_tag(v___x_905_, 0);
lean_ctor_set(v___x_905_, 1, v___x_910_);
lean_ctor_set(v___x_905_, 0, v_fst_761_);
v___x_912_ = v___x_905_;
goto v_reusejp_911_;
}
else
{
lean_object* v_reuseFailAlloc_920_; 
v_reuseFailAlloc_920_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_920_, 0, v_fst_761_);
lean_ctor_set(v_reuseFailAlloc_920_, 1, v___x_910_);
v___x_912_ = v_reuseFailAlloc_920_;
goto v_reusejp_911_;
}
v_reusejp_911_:
{
lean_object* v___x_914_; 
if (v_isShared_902_ == 0)
{
lean_ctor_set_tag(v___x_901_, 0);
lean_ctor_set(v___x_901_, 1, v___x_912_);
lean_ctor_set(v___x_901_, 0, v_fst_757_);
v___x_914_ = v___x_901_;
goto v_reusejp_913_;
}
else
{
lean_object* v_reuseFailAlloc_919_; 
v_reuseFailAlloc_919_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_919_, 0, v_fst_757_);
lean_ctor_set(v_reuseFailAlloc_919_, 1, v___x_912_);
v___x_914_ = v_reuseFailAlloc_919_;
goto v_reusejp_913_;
}
v_reusejp_913_:
{
lean_object* v___x_916_; 
if (v_isShared_898_ == 0)
{
lean_ctor_set_tag(v___x_897_, 0);
lean_ctor_set(v___x_897_, 1, v___x_914_);
lean_ctor_set(v___x_897_, 0, v___y_811_);
v___x_916_ = v___x_897_;
goto v_reusejp_915_;
}
else
{
lean_object* v_reuseFailAlloc_918_; 
v_reuseFailAlloc_918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_918_, 0, v___y_811_);
lean_ctor_set(v_reuseFailAlloc_918_, 1, v___x_914_);
v___x_916_ = v_reuseFailAlloc_918_;
goto v_reusejp_915_;
}
v_reusejp_915_:
{
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_916_;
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
lean_del_object(v___x_892_);
lean_dec(v_tail_890_);
lean_dec_ref_known(v_tail_888_, 2);
lean_dec_ref_known(v_tail_887_, 2);
lean_dec_ref_known(v_tail_886_, 2);
lean_dec_ref_known(v_tail_814_, 2);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
}
else
{
lean_dec_ref_known(v_tail_888_, 2);
lean_dec(v_tail_889_);
lean_dec_ref_known(v_tail_887_, 2);
lean_dec_ref_known(v_tail_886_, 2);
lean_dec_ref_known(v_tail_814_, 2);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
else
{
lean_dec(v_tail_888_);
lean_dec_ref_known(v_tail_887_, 2);
lean_dec_ref_known(v_tail_886_, 2);
lean_dec_ref_known(v_tail_814_, 2);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
else
{
lean_dec(v_tail_887_);
lean_dec_ref_known(v_tail_886_, 2);
lean_dec_ref_known(v_tail_814_, 2);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
else
{
lean_dec(v_tail_886_);
lean_dec_ref_known(v_tail_814_, 2);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
else
{
lean_dec(v_tail_814_);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
}
else
{
lean_dec(v_head_813_);
if (lean_obj_tag(v_tail_814_) == 1)
{
lean_object* v_tail_930_; 
v_tail_930_ = lean_ctor_get(v_tail_814_, 1);
lean_inc(v_tail_930_);
if (lean_obj_tag(v_tail_930_) == 1)
{
lean_object* v_tail_931_; 
v_tail_931_ = lean_ctor_get(v_tail_930_, 1);
lean_inc(v_tail_931_);
if (lean_obj_tag(v_tail_931_) == 1)
{
lean_object* v_tail_932_; 
v_tail_932_ = lean_ctor_get(v_tail_931_, 1);
lean_inc(v_tail_932_);
if (lean_obj_tag(v_tail_932_) == 1)
{
lean_object* v_head_933_; lean_object* v___x_935_; uint8_t v_isShared_936_; uint8_t v_isSharedCheck_970_; 
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
v_head_933_ = lean_ctor_get(v_tail_814_, 0);
v_isSharedCheck_970_ = !lean_is_exclusive(v_tail_814_);
if (v_isSharedCheck_970_ == 0)
{
lean_object* v_unused_971_; 
v_unused_971_ = lean_ctor_get(v_tail_814_, 1);
lean_dec(v_unused_971_);
v___x_935_ = v_tail_814_;
v_isShared_936_ = v_isSharedCheck_970_;
goto v_resetjp_934_;
}
else
{
lean_inc(v_head_933_);
lean_dec(v_tail_814_);
v___x_935_ = lean_box(0);
v_isShared_936_ = v_isSharedCheck_970_;
goto v_resetjp_934_;
}
v_resetjp_934_:
{
lean_object* v_head_937_; lean_object* v___x_939_; uint8_t v_isShared_940_; uint8_t v_isSharedCheck_968_; 
v_head_937_ = lean_ctor_get(v_tail_930_, 0);
v_isSharedCheck_968_ = !lean_is_exclusive(v_tail_930_);
if (v_isSharedCheck_968_ == 0)
{
lean_object* v_unused_969_; 
v_unused_969_ = lean_ctor_get(v_tail_930_, 1);
lean_dec(v_unused_969_);
v___x_939_ = v_tail_930_;
v_isShared_940_ = v_isSharedCheck_968_;
goto v_resetjp_938_;
}
else
{
lean_inc(v_head_937_);
lean_dec(v_tail_930_);
v___x_939_ = lean_box(0);
v_isShared_940_ = v_isSharedCheck_968_;
goto v_resetjp_938_;
}
v_resetjp_938_:
{
lean_object* v_head_941_; lean_object* v___x_943_; uint8_t v_isShared_944_; uint8_t v_isSharedCheck_966_; 
v_head_941_ = lean_ctor_get(v_tail_931_, 0);
v_isSharedCheck_966_ = !lean_is_exclusive(v_tail_931_);
if (v_isSharedCheck_966_ == 0)
{
lean_object* v_unused_967_; 
v_unused_967_ = lean_ctor_get(v_tail_931_, 1);
lean_dec(v_unused_967_);
v___x_943_ = v_tail_931_;
v_isShared_944_ = v_isSharedCheck_966_;
goto v_resetjp_942_;
}
else
{
lean_inc(v_head_941_);
lean_dec(v_tail_931_);
v___x_943_ = lean_box(0);
v_isShared_944_ = v_isSharedCheck_966_;
goto v_resetjp_942_;
}
v_resetjp_942_:
{
lean_object* v_tail_945_; lean_object* v___x_947_; uint8_t v_isShared_948_; uint8_t v_isSharedCheck_964_; 
v_tail_945_ = lean_ctor_get(v_tail_932_, 1);
v_isSharedCheck_964_ = !lean_is_exclusive(v_tail_932_);
if (v_isSharedCheck_964_ == 0)
{
lean_object* v_unused_965_; 
v_unused_965_ = lean_ctor_get(v_tail_932_, 0);
lean_dec(v_unused_965_);
v___x_947_ = v_tail_932_;
v_isShared_948_ = v_isSharedCheck_964_;
goto v_resetjp_946_;
}
else
{
lean_inc(v_tail_945_);
lean_dec(v_tail_932_);
v___x_947_ = lean_box(0);
v_isShared_948_ = v_isSharedCheck_964_;
goto v_resetjp_946_;
}
v_resetjp_946_:
{
lean_object* v___f_949_; lean_object* v___x_950_; lean_object* v___x_952_; 
v___f_949_ = lean_alloc_closure((void*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__6), 5, 4);
lean_closure_set(v___f_949_, 0, v_tail_945_);
lean_closure_set(v___f_949_, 1, v_head_941_);
lean_closure_set(v___f_949_, 2, v_head_937_);
lean_closure_set(v___f_949_, 3, v_head_933_);
v___x_950_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_949_, v_fst_765_);
if (v_isShared_948_ == 0)
{
lean_ctor_set_tag(v___x_947_, 0);
lean_ctor_set(v___x_947_, 1, v___y_812_);
lean_ctor_set(v___x_947_, 0, v___x_950_);
v___x_952_ = v___x_947_;
goto v_reusejp_951_;
}
else
{
lean_object* v_reuseFailAlloc_963_; 
v_reuseFailAlloc_963_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_963_, 0, v___x_950_);
lean_ctor_set(v_reuseFailAlloc_963_, 1, v___y_812_);
v___x_952_ = v_reuseFailAlloc_963_;
goto v_reusejp_951_;
}
v_reusejp_951_:
{
lean_object* v___x_954_; 
if (v_isShared_944_ == 0)
{
lean_ctor_set_tag(v___x_943_, 0);
lean_ctor_set(v___x_943_, 1, v___x_952_);
lean_ctor_set(v___x_943_, 0, v_fst_761_);
v___x_954_ = v___x_943_;
goto v_reusejp_953_;
}
else
{
lean_object* v_reuseFailAlloc_962_; 
v_reuseFailAlloc_962_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_962_, 0, v_fst_761_);
lean_ctor_set(v_reuseFailAlloc_962_, 1, v___x_952_);
v___x_954_ = v_reuseFailAlloc_962_;
goto v_reusejp_953_;
}
v_reusejp_953_:
{
lean_object* v___x_956_; 
if (v_isShared_940_ == 0)
{
lean_ctor_set_tag(v___x_939_, 0);
lean_ctor_set(v___x_939_, 1, v___x_954_);
lean_ctor_set(v___x_939_, 0, v_fst_757_);
v___x_956_ = v___x_939_;
goto v_reusejp_955_;
}
else
{
lean_object* v_reuseFailAlloc_961_; 
v_reuseFailAlloc_961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_961_, 0, v_fst_757_);
lean_ctor_set(v_reuseFailAlloc_961_, 1, v___x_954_);
v___x_956_ = v_reuseFailAlloc_961_;
goto v_reusejp_955_;
}
v_reusejp_955_:
{
lean_object* v___x_958_; 
if (v_isShared_936_ == 0)
{
lean_ctor_set_tag(v___x_935_, 0);
lean_ctor_set(v___x_935_, 1, v___x_956_);
lean_ctor_set(v___x_935_, 0, v___y_811_);
v___x_958_ = v___x_935_;
goto v_reusejp_957_;
}
else
{
lean_object* v_reuseFailAlloc_960_; 
v_reuseFailAlloc_960_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_960_, 0, v___y_811_);
lean_ctor_set(v_reuseFailAlloc_960_, 1, v___x_956_);
v___x_958_ = v_reuseFailAlloc_960_;
goto v_reusejp_957_;
}
v_reusejp_957_:
{
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_958_;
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
lean_dec_ref_known(v_tail_931_, 2);
lean_dec(v_tail_932_);
lean_dec_ref_known(v_tail_930_, 2);
lean_dec_ref_known(v_tail_814_, 2);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
else
{
lean_dec(v_tail_931_);
lean_dec_ref_known(v_tail_930_, 2);
lean_dec_ref_known(v_tail_814_, 2);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
else
{
lean_dec(v_tail_930_);
lean_dec_ref_known(v_tail_814_, 2);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
else
{
lean_dec(v_tail_814_);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
}
else
{
lean_dec(v_head_813_);
if (lean_obj_tag(v_tail_814_) == 0)
{
lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; 
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
v___x_972_ = lp_honk_x2dproof_Honk_Verify_sitesOf_go(v___f_808_, v_fst_765_);
v___x_973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_973_, 0, v___x_972_);
lean_ctor_set(v___x_973_, 1, v___y_812_);
v___x_974_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_974_, 0, v_fst_761_);
lean_ctor_set(v___x_974_, 1, v___x_973_);
v___x_975_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_975_, 0, v_fst_757_);
lean_ctor_set(v___x_975_, 1, v___x_974_);
v___x_976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_976_, 0, v___y_811_);
lean_ctor_set(v___x_976_, 1, v___x_975_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_976_;
goto _start;
}
else
{
lean_dec(v_tail_814_);
lean_dec_ref(v___f_808_);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
}
else
{
lean_dec(v___x_809_);
lean_dec_ref(v___f_808_);
v___y_771_ = v___y_811_;
v___y_772_ = v___y_812_;
goto v___jp_770_;
}
}
v___jp_978_:
{
if (lean_obj_tag(v___x_809_) == 1)
{
lean_object* v_head_981_; lean_object* v_tail_982_; lean_object* v___x_983_; uint8_t v___x_984_; 
v_head_981_ = lean_ctor_get(v___x_809_, 0);
lean_inc(v_head_981_);
v_tail_982_ = lean_ctor_get(v___x_809_, 1);
lean_inc(v_tail_982_);
v___x_983_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8));
v___x_984_ = lean_string_dec_eq(v_head_981_, v___x_983_);
if (v___x_984_ == 0)
{
lean_object* v___x_985_; uint8_t v___x_986_; 
v___x_985_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__9));
v___x_986_ = lean_string_dec_eq(v_head_981_, v___x_985_);
if (v___x_986_ == 0)
{
lean_object* v___x_987_; uint8_t v___x_988_; 
v___x_987_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__10));
v___x_988_ = lean_string_dec_eq(v_head_981_, v___x_987_);
if (v___x_988_ == 0)
{
lean_object* v___x_989_; uint8_t v___x_990_; 
v___x_989_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__11));
v___x_990_ = lean_string_dec_eq(v_head_981_, v___x_989_);
lean_dec(v_head_981_);
if (v___x_990_ == 0)
{
lean_dec(v_tail_982_);
v___y_811_ = v_out_979_;
v___y_812_ = v_last_980_;
goto v___jp_810_;
}
else
{
if (lean_obj_tag(v_tail_982_) == 0)
{
lean_dec_ref_known(v___x_809_, 2);
lean_dec_ref(v___f_808_);
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
if (lean_obj_tag(v_fst_765_) == 0)
{
lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; 
v___x_991_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_991_, 0, v_fst_765_);
lean_ctor_set(v___x_991_, 1, v_last_980_);
v___x_992_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_992_, 0, v_fst_761_);
lean_ctor_set(v___x_992_, 1, v___x_991_);
v___x_993_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_993_, 0, v_fst_757_);
lean_ctor_set(v___x_993_, 1, v___x_992_);
v___x_994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_994_, 0, v_out_979_);
lean_ctor_set(v___x_994_, 1, v___x_993_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_994_;
goto _start;
}
else
{
lean_object* v_head_996_; 
v_head_996_ = lean_ctor_get(v_fst_765_, 0);
if (lean_obj_tag(v_head_996_) == 1)
{
lean_object* v_tail_997_; lean_object* v___x_999_; uint8_t v_isShared_1000_; uint8_t v_isSharedCheck_1008_; 
lean_inc_ref(v_head_996_);
lean_dec(v_last_980_);
v_tail_997_ = lean_ctor_get(v_fst_765_, 1);
v_isSharedCheck_1008_ = !lean_is_exclusive(v_fst_765_);
if (v_isSharedCheck_1008_ == 0)
{
lean_object* v_unused_1009_; 
v_unused_1009_ = lean_ctor_get(v_fst_765_, 0);
lean_dec(v_unused_1009_);
v___x_999_ = v_fst_765_;
v_isShared_1000_ = v_isSharedCheck_1008_;
goto v_resetjp_998_;
}
else
{
lean_inc(v_tail_997_);
lean_dec(v_fst_765_);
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
lean_ctor_set(v___x_999_, 1, v_head_996_);
lean_ctor_set(v___x_999_, 0, v_tail_997_);
v___x_1002_ = v___x_999_;
goto v_reusejp_1001_;
}
else
{
lean_object* v_reuseFailAlloc_1007_; 
v_reuseFailAlloc_1007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1007_, 0, v_tail_997_);
lean_ctor_set(v_reuseFailAlloc_1007_, 1, v_head_996_);
v___x_1002_ = v_reuseFailAlloc_1007_;
goto v_reusejp_1001_;
}
v_reusejp_1001_:
{
lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; 
v___x_1003_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1003_, 0, v_fst_761_);
lean_ctor_set(v___x_1003_, 1, v___x_1002_);
v___x_1004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1004_, 0, v_fst_757_);
lean_ctor_set(v___x_1004_, 1, v___x_1003_);
v___x_1005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1005_, 0, v_out_979_);
lean_ctor_set(v___x_1005_, 1, v___x_1004_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_1005_;
goto _start;
}
}
}
else
{
lean_object* v_tail_1010_; lean_object* v___x_1012_; uint8_t v_isShared_1013_; uint8_t v_isSharedCheck_1021_; 
v_tail_1010_ = lean_ctor_get(v_fst_765_, 1);
v_isSharedCheck_1021_ = !lean_is_exclusive(v_fst_765_);
if (v_isSharedCheck_1021_ == 0)
{
lean_object* v_unused_1022_; 
v_unused_1022_ = lean_ctor_get(v_fst_765_, 0);
lean_dec(v_unused_1022_);
v___x_1012_ = v_fst_765_;
v_isShared_1013_ = v_isSharedCheck_1021_;
goto v_resetjp_1011_;
}
else
{
lean_inc(v_tail_1010_);
lean_dec(v_fst_765_);
v___x_1012_ = lean_box(0);
v_isShared_1013_ = v_isSharedCheck_1021_;
goto v_resetjp_1011_;
}
v_resetjp_1011_:
{
lean_object* v___x_1015_; 
if (v_isShared_1013_ == 0)
{
lean_ctor_set_tag(v___x_1012_, 0);
lean_ctor_set(v___x_1012_, 1, v_last_980_);
lean_ctor_set(v___x_1012_, 0, v_tail_1010_);
v___x_1015_ = v___x_1012_;
goto v_reusejp_1014_;
}
else
{
lean_object* v_reuseFailAlloc_1020_; 
v_reuseFailAlloc_1020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1020_, 0, v_tail_1010_);
lean_ctor_set(v_reuseFailAlloc_1020_, 1, v_last_980_);
v___x_1015_ = v_reuseFailAlloc_1020_;
goto v_reusejp_1014_;
}
v_reusejp_1014_:
{
lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; 
v___x_1016_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1016_, 0, v_fst_761_);
lean_ctor_set(v___x_1016_, 1, v___x_1015_);
v___x_1017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1017_, 0, v_fst_757_);
lean_ctor_set(v___x_1017_, 1, v___x_1016_);
v___x_1018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1018_, 0, v_out_979_);
lean_ctor_set(v___x_1018_, 1, v___x_1017_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_1018_;
goto _start;
}
}
}
}
}
else
{
lean_dec(v_tail_982_);
v___y_811_ = v_out_979_;
v___y_812_ = v_last_980_;
goto v___jp_810_;
}
}
}
else
{
lean_dec(v_head_981_);
if (lean_obj_tag(v_tail_982_) == 0)
{
lean_object* v___x_1024_; uint8_t v_isShared_1025_; uint8_t v_isSharedCheck_1034_; 
lean_dec_ref(v___f_808_);
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
v_isSharedCheck_1034_ = !lean_is_exclusive(v___x_809_);
if (v_isSharedCheck_1034_ == 0)
{
lean_object* v_unused_1035_; lean_object* v_unused_1036_; 
v_unused_1035_ = lean_ctor_get(v___x_809_, 1);
lean_dec(v_unused_1035_);
v_unused_1036_ = lean_ctor_get(v___x_809_, 0);
lean_dec(v_unused_1036_);
v___x_1024_ = v___x_809_;
v_isShared_1025_ = v_isSharedCheck_1034_;
goto v_resetjp_1023_;
}
else
{
lean_dec(v___x_809_);
v___x_1024_ = lean_box(0);
v_isShared_1025_ = v_isSharedCheck_1034_;
goto v_resetjp_1023_;
}
v_resetjp_1023_:
{
lean_object* v___x_1027_; 
if (v_isShared_1025_ == 0)
{
lean_ctor_set(v___x_1024_, 1, v_fst_765_);
lean_ctor_set(v___x_1024_, 0, v_fst_761_);
v___x_1027_ = v___x_1024_;
goto v_reusejp_1026_;
}
else
{
lean_object* v_reuseFailAlloc_1033_; 
v_reuseFailAlloc_1033_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1033_, 0, v_fst_761_);
lean_ctor_set(v_reuseFailAlloc_1033_, 1, v_fst_765_);
v___x_1027_ = v_reuseFailAlloc_1033_;
goto v_reusejp_1026_;
}
v_reusejp_1026_:
{
lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; 
v___x_1028_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1028_, 0, v___x_1027_);
lean_ctor_set(v___x_1028_, 1, v_last_980_);
v___x_1029_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1029_, 0, v_pending_806_);
lean_ctor_set(v___x_1029_, 1, v___x_1028_);
v___x_1030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1030_, 0, v_fst_757_);
lean_ctor_set(v___x_1030_, 1, v___x_1029_);
v___x_1031_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1031_, 0, v_out_979_);
lean_ctor_set(v___x_1031_, 1, v___x_1030_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_1031_;
goto _start;
}
}
}
else
{
lean_dec(v_tail_982_);
v___y_811_ = v_out_979_;
v___y_812_ = v_last_980_;
goto v___jp_810_;
}
}
}
else
{
lean_dec(v_head_981_);
if (lean_obj_tag(v_tail_982_) == 1)
{
lean_object* v_tail_1037_; 
v_tail_1037_ = lean_ctor_get(v_tail_982_, 1);
lean_inc(v_tail_1037_);
if (lean_obj_tag(v_tail_1037_) == 0)
{
lean_object* v_head_1038_; lean_object* v___x_1040_; uint8_t v_isShared_1041_; uint8_t v_isSharedCheck_1052_; 
lean_dec_ref_known(v___x_809_, 2);
lean_dec_ref(v___f_808_);
lean_del_object(v___x_768_);
lean_del_object(v___x_763_);
lean_dec(v_fst_761_);
lean_del_object(v___x_759_);
lean_del_object(v___x_755_);
v_head_1038_ = lean_ctor_get(v_tail_982_, 0);
v_isSharedCheck_1052_ = !lean_is_exclusive(v_tail_982_);
if (v_isSharedCheck_1052_ == 0)
{
lean_object* v_unused_1053_; 
v_unused_1053_ = lean_ctor_get(v_tail_982_, 1);
lean_dec(v_unused_1053_);
v___x_1040_ = v_tail_982_;
v_isShared_1041_ = v_isSharedCheck_1052_;
goto v_resetjp_1039_;
}
else
{
lean_inc(v_head_1038_);
lean_dec(v_tail_982_);
v___x_1040_ = lean_box(0);
v_isShared_1041_ = v_isSharedCheck_1052_;
goto v_resetjp_1039_;
}
v_resetjp_1039_:
{
lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1046_; 
lean_inc(v_head_751_);
v___x_1042_ = lp_honk_x2dproof_Honk_Verify_posOf(v_head_751_);
lean_inc(v_fst_757_);
v___x_1043_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v___x_1043_, 0, v_fst_757_);
lean_ctor_set(v___x_1043_, 1, v_head_1038_);
lean_ctor_set(v___x_1043_, 2, v___x_1042_);
lean_ctor_set(v___x_1043_, 3, v_stack_807_);
lean_ctor_set(v___x_1043_, 4, v_pending_806_);
lean_ctor_set(v___x_1043_, 5, v_tail_1037_);
lean_ctor_set(v___x_1043_, 6, v_stack_807_);
lean_ctor_set(v___x_1043_, 7, v_stack_807_);
lean_ctor_set(v___x_1043_, 8, v_stack_807_);
lean_ctor_set(v___x_1043_, 9, v_stack_807_);
lean_ctor_set(v___x_1043_, 10, v_tail_1037_);
lean_ctor_set(v___x_1043_, 11, v_tail_1037_);
lean_ctor_set(v___x_1043_, 12, v_pending_806_);
lean_ctor_set(v___x_1043_, 13, v_stack_807_);
lean_ctor_set(v___x_1043_, 14, v_tail_1037_);
lean_ctor_set_uint8(v___x_1043_, sizeof(void*)*15, v___x_984_);
v___x_1044_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1044_, 0, v___x_1043_);
if (v_isShared_1041_ == 0)
{
lean_ctor_set_tag(v___x_1040_, 0);
lean_ctor_set(v___x_1040_, 1, v_last_980_);
lean_ctor_set(v___x_1040_, 0, v_fst_765_);
v___x_1046_ = v___x_1040_;
goto v_reusejp_1045_;
}
else
{
lean_object* v_reuseFailAlloc_1051_; 
v_reuseFailAlloc_1051_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1051_, 0, v_fst_765_);
lean_ctor_set(v_reuseFailAlloc_1051_, 1, v_last_980_);
v___x_1046_ = v_reuseFailAlloc_1051_;
goto v_reusejp_1045_;
}
v_reusejp_1045_:
{
lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; 
v___x_1047_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1047_, 0, v___x_1044_);
lean_ctor_set(v___x_1047_, 1, v___x_1046_);
v___x_1048_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1048_, 0, v_fst_757_);
lean_ctor_set(v___x_1048_, 1, v___x_1047_);
v___x_1049_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1049_, 0, v_out_979_);
lean_ctor_set(v___x_1049_, 1, v___x_1048_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_1049_;
goto _start;
}
}
}
else
{
lean_dec_ref_known(v_tail_982_, 2);
lean_dec(v_tail_1037_);
v___y_811_ = v_out_979_;
v___y_812_ = v_last_980_;
goto v___jp_810_;
}
}
else
{
lean_dec(v_tail_982_);
v___y_811_ = v_out_979_;
v___y_812_ = v_last_980_;
goto v___jp_810_;
}
}
}
else
{
lean_dec(v_head_981_);
if (lean_obj_tag(v_tail_982_) == 1)
{
lean_object* v_tail_1054_; lean_object* v___x_1056_; uint8_t v_isShared_1057_; uint8_t v_isSharedCheck_1067_; 
lean_dec_ref_known(v___x_809_, 2);
lean_dec_ref(v___f_808_);
lean_del_object(v___x_768_);
lean_dec(v_fst_765_);
lean_del_object(v___x_763_);
lean_del_object(v___x_759_);
lean_dec(v_fst_757_);
lean_del_object(v___x_755_);
v_tail_1054_ = lean_ctor_get(v_tail_982_, 1);
v_isSharedCheck_1067_ = !lean_is_exclusive(v_tail_982_);
if (v_isSharedCheck_1067_ == 0)
{
lean_object* v_unused_1068_; 
v_unused_1068_ = lean_ctor_get(v_tail_982_, 0);
lean_dec(v_unused_1068_);
v___x_1056_ = v_tail_982_;
v_isShared_1057_ = v_isSharedCheck_1067_;
goto v_resetjp_1055_;
}
else
{
lean_inc(v_tail_1054_);
lean_dec(v_tail_982_);
v___x_1056_ = lean_box(0);
v_isShared_1057_ = v_isSharedCheck_1067_;
goto v_resetjp_1055_;
}
v_resetjp_1055_:
{
lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1061_; 
v___x_1058_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__12));
v___x_1059_ = l_String_intercalate(v___x_1058_, v_tail_1054_);
if (v_isShared_1057_ == 0)
{
lean_ctor_set_tag(v___x_1056_, 0);
lean_ctor_set(v___x_1056_, 1, v_last_980_);
lean_ctor_set(v___x_1056_, 0, v_stack_807_);
v___x_1061_ = v___x_1056_;
goto v_reusejp_1060_;
}
else
{
lean_object* v_reuseFailAlloc_1066_; 
v_reuseFailAlloc_1066_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1066_, 0, v_stack_807_);
lean_ctor_set(v_reuseFailAlloc_1066_, 1, v_last_980_);
v___x_1061_ = v_reuseFailAlloc_1066_;
goto v_reusejp_1060_;
}
v_reusejp_1060_:
{
lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; 
v___x_1062_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1062_, 0, v_fst_761_);
lean_ctor_set(v___x_1062_, 1, v___x_1061_);
v___x_1063_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1063_, 0, v___x_1059_);
lean_ctor_set(v___x_1063_, 1, v___x_1062_);
v___x_1064_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1064_, 0, v_out_979_);
lean_ctor_set(v___x_1064_, 1, v___x_1063_);
v_as_x27_746_ = v_tail_752_;
v_b_747_ = v___x_1064_;
goto _start;
}
}
}
else
{
lean_dec(v_tail_982_);
v___y_811_ = v_out_979_;
v___y_812_ = v_last_980_;
goto v___jp_810_;
}
}
}
else
{
v___y_811_ = v_out_979_;
v___y_812_ = v_last_980_;
goto v___jp_810_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___boxed(lean_object* v_as_x27_1449_, lean_object* v_b_1450_){
_start:
{
lean_object* v_res_1451_; 
v_res_1451_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg(v_as_x27_1449_, v_b_1450_);
lean_dec(v_as_x27_1449_);
return v_res_1451_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf(lean_object* v_ls_1464_){
_start:
{
lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v_snd_1467_; lean_object* v_snd_1468_; lean_object* v_snd_1469_; lean_object* v_snd_1470_; lean_object* v___x_1472_; uint8_t v_isShared_1473_; uint8_t v_isSharedCheck_1482_; 
v___x_1465_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_sitesOf___closed__3));
v___x_1466_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg(v_ls_1464_, v___x_1465_);
v_snd_1467_ = lean_ctor_get(v___x_1466_, 1);
lean_inc(v_snd_1467_);
v_snd_1468_ = lean_ctor_get(v_snd_1467_, 1);
lean_inc(v_snd_1468_);
lean_dec(v_snd_1467_);
v_snd_1469_ = lean_ctor_get(v_snd_1468_, 1);
lean_inc(v_snd_1469_);
lean_dec(v_snd_1468_);
v_snd_1470_ = lean_ctor_get(v_snd_1469_, 1);
v_isSharedCheck_1482_ = !lean_is_exclusive(v_snd_1469_);
if (v_isSharedCheck_1482_ == 0)
{
lean_object* v_unused_1483_; 
v_unused_1483_ = lean_ctor_get(v_snd_1469_, 0);
lean_dec(v_unused_1483_);
v___x_1472_ = v_snd_1469_;
v_isShared_1473_ = v_isSharedCheck_1482_;
goto v_resetjp_1471_;
}
else
{
lean_inc(v_snd_1470_);
lean_dec(v_snd_1469_);
v___x_1472_ = lean_box(0);
v_isShared_1473_ = v_isSharedCheck_1482_;
goto v_resetjp_1471_;
}
v_resetjp_1471_:
{
if (lean_obj_tag(v_snd_1470_) == 1)
{
lean_object* v_fst_1474_; lean_object* v_val_1475_; lean_object* v___x_1477_; 
v_fst_1474_ = lean_ctor_get(v___x_1466_, 0);
lean_inc(v_fst_1474_);
lean_dec_ref(v___x_1466_);
v_val_1475_ = lean_ctor_get(v_snd_1470_, 0);
lean_inc(v_val_1475_);
lean_dec_ref_known(v_snd_1470_, 1);
if (v_isShared_1473_ == 0)
{
lean_ctor_set_tag(v___x_1472_, 1);
lean_ctor_set(v___x_1472_, 1, v_fst_1474_);
lean_ctor_set(v___x_1472_, 0, v_val_1475_);
v___x_1477_ = v___x_1472_;
goto v_reusejp_1476_;
}
else
{
lean_object* v_reuseFailAlloc_1479_; 
v_reuseFailAlloc_1479_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1479_, 0, v_val_1475_);
lean_ctor_set(v_reuseFailAlloc_1479_, 1, v_fst_1474_);
v___x_1477_ = v_reuseFailAlloc_1479_;
goto v_reusejp_1476_;
}
v_reusejp_1476_:
{
lean_object* v___x_1478_; 
v___x_1478_ = l_List_reverse___redArg(v___x_1477_);
return v___x_1478_;
}
}
else
{
lean_object* v_fst_1480_; lean_object* v___x_1481_; 
lean_del_object(v___x_1472_);
lean_dec(v_snd_1470_);
v_fst_1480_ = lean_ctor_get(v___x_1466_, 0);
lean_inc(v_fst_1480_);
lean_dec_ref(v___x_1466_);
v___x_1481_ = l_List_reverse___redArg(v_fst_1480_);
return v___x_1481_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_sitesOf___boxed(lean_object* v_ls_1484_){
_start:
{
lean_object* v_res_1485_; 
v_res_1485_ = lp_honk_x2dproof_Honk_Verify_sitesOf(v_ls_1484_);
lean_dec(v_ls_1484_);
return v_res_1485_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3(lean_object* v_as_1486_, lean_object* v_as_x27_1487_, lean_object* v_b_1488_, lean_object* v_a_1489_){
_start:
{
lean_object* v___x_1490_; 
v___x_1490_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg(v_as_x27_1487_, v_b_1488_);
return v___x_1490_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___boxed(lean_object* v_as_1491_, lean_object* v_as_x27_1492_, lean_object* v_b_1493_, lean_object* v_a_1494_){
_start:
{
lean_object* v_res_1495_; 
v_res_1495_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3(v_as_1491_, v_as_x27_1492_, v_b_1493_, v_a_1494_);
lean_dec(v_as_x27_1492_);
lean_dec(v_as_1491_);
return v_res_1495_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_lockCovers_spec__0(lean_object* v_x_1496_){
_start:
{
if (lean_obj_tag(v_x_1496_) == 0)
{
uint8_t v___x_1497_; 
v___x_1497_ = 0;
return v___x_1497_;
}
else
{
lean_object* v_head_1498_; lean_object* v_tail_1499_; uint8_t v___x_1500_; 
v_head_1498_ = lean_ctor_get(v_x_1496_, 0);
v_tail_1499_ = lean_ctor_get(v_x_1496_, 1);
v___x_1500_ = lp_honk_x2dproof_Honk_Verify_Seg_isPart(v_head_1498_);
if (v___x_1500_ == 0)
{
v_x_1496_ = v_tail_1499_;
goto _start;
}
else
{
return v___x_1500_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_lockCovers_spec__0___boxed(lean_object* v_x_1502_){
_start:
{
uint8_t v_res_1503_; lean_object* v_r_1504_; 
v_res_1503_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_lockCovers_spec__0(v_x_1502_);
lean_dec(v_x_1502_);
v_r_1504_ = lean_box(v_res_1503_);
return v_r_1504_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_lockCovers_spec__1(uint8_t v___x_1505_, uint8_t v___y_1506_, lean_object* v_l_1507_, lean_object* v_a_1508_, lean_object* v_a_1509_){
_start:
{
if (lean_obj_tag(v_a_1508_) == 0)
{
lean_dec_ref(v_a_1509_);
lean_inc(v_l_1507_);
return v_l_1507_;
}
else
{
lean_object* v_head_1510_; lean_object* v_tail_1511_; uint8_t v___y_1513_; uint8_t v___x_1517_; 
v_head_1510_ = lean_ctor_get(v_a_1508_, 0);
lean_inc(v_head_1510_);
v_tail_1511_ = lean_ctor_get(v_a_1508_, 1);
lean_inc(v_tail_1511_);
lean_dec_ref_known(v_a_1508_, 2);
v___x_1517_ = lp_honk_x2dproof_Honk_Verify_Seg_isPart(v_head_1510_);
if (v___x_1517_ == 0)
{
v___y_1513_ = v___x_1505_;
goto v___jp_1512_;
}
else
{
v___y_1513_ = v___y_1506_;
goto v___jp_1512_;
}
v___jp_1512_:
{
if (v___y_1513_ == 0)
{
lean_object* v___x_1514_; 
lean_dec(v_tail_1511_);
lean_dec(v_head_1510_);
v___x_1514_ = lean_array_to_list(v_a_1509_);
return v___x_1514_;
}
else
{
lean_object* v___x_1515_; 
v___x_1515_ = lean_array_push(v_a_1509_, v_head_1510_);
v_a_1508_ = v_tail_1511_;
v_a_1509_ = v___x_1515_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_lockCovers_spec__1___boxed(lean_object* v___x_1518_, lean_object* v___y_1519_, lean_object* v_l_1520_, lean_object* v_a_1521_, lean_object* v_a_1522_){
_start:
{
uint8_t v___x_200__boxed_1523_; uint8_t v___y_201__boxed_1524_; lean_object* v_res_1525_; 
v___x_200__boxed_1523_ = lean_unbox(v___x_1518_);
v___y_201__boxed_1524_ = lean_unbox(v___y_1519_);
v_res_1525_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_lockCovers_spec__1(v___x_200__boxed_1523_, v___y_201__boxed_1524_, v_l_1520_, v_a_1521_, v_a_1522_);
lean_dec(v_l_1520_);
return v_res_1525_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_lockCovers(lean_object* v_l_1530_, lean_object* v_x_1531_){
_start:
{
uint8_t v___y_1533_; uint8_t v___x_1538_; 
v___x_1538_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v_l_1530_, v_x_1531_);
if (v___x_1538_ == 0)
{
lean_object* v___x_1539_; lean_object* v___x_1540_; uint8_t v___x_1541_; 
v___x_1539_ = l_List_getLast_x3f___redArg(v_l_1530_);
v___x_1540_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_lockCovers___closed__1));
v___x_1541_ = lp_honk_x2dproof_Option_instBEq_beq___at___00Honk_Verify_retOk_spec__1(v___x_1539_, v___x_1540_);
lean_dec(v___x_1539_);
if (v___x_1541_ == 0)
{
v___y_1533_ = v___x_1541_;
goto v___jp_1532_;
}
else
{
lean_object* v___x_1542_; lean_object* v___x_1543_; lean_object* v___x_1544_; uint8_t v___x_1545_; 
lean_inc(v_l_1530_);
v___x_1542_ = lean_array_mk(v_l_1530_);
v___x_1543_ = lean_array_pop(v___x_1542_);
v___x_1544_ = lean_array_to_list(v___x_1543_);
v___x_1545_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v___x_1544_, v_x_1531_);
lean_dec(v___x_1544_);
v___y_1533_ = v___x_1545_;
goto v___jp_1532_;
}
}
else
{
v___y_1533_ = v___x_1538_;
goto v___jp_1532_;
}
v___jp_1532_:
{
if (v___y_1533_ == 0)
{
uint8_t v___x_1534_; 
v___x_1534_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_lockCovers_spec__0(v_l_1530_);
if (v___x_1534_ == 0)
{
lean_dec(v_l_1530_);
return v___x_1534_;
}
else
{
lean_object* v___x_1535_; lean_object* v___x_1536_; uint8_t v___x_1537_; 
v___x_1535_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_lockCovers___closed__0));
lean_inc(v_l_1530_);
v___x_1536_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_lockCovers_spec__1(v___x_1534_, v___y_1533_, v_l_1530_, v_l_1530_, v___x_1535_);
lean_dec(v_l_1530_);
v___x_1537_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v___x_1536_, v_x_1531_);
lean_dec(v___x_1536_);
return v___x_1537_;
}
}
else
{
lean_dec(v_l_1530_);
return v___y_1533_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_lockCovers___boxed(lean_object* v_l_1546_, lean_object* v_x_1547_){
_start:
{
uint8_t v_res_1548_; lean_object* v_r_1549_; 
v_res_1548_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_l_1546_, v_x_1547_);
lean_dec(v_x_1547_);
v_r_1549_ = lean_box(v_res_1548_);
return v_r_1549_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1(lean_object* v_fst_1553_, uint8_t v___x_1554_, lean_object* v_snd_1555_, lean_object* v_snd_1556_, lean_object* v_x_1557_){
_start:
{
if (lean_obj_tag(v_x_1557_) == 0)
{
uint8_t v___x_1558_; 
lean_dec(v_snd_1556_);
lean_dec(v_snd_1555_);
v___x_1558_ = 0;
return v___x_1558_;
}
else
{
lean_object* v_head_1559_; lean_object* v_tail_1560_; uint8_t v___y_1562_; lean_object* v_fst_1564_; lean_object* v_snd_1565_; uint8_t v___x_1566_; 
v_head_1559_ = lean_ctor_get(v_x_1557_, 0);
lean_inc(v_head_1559_);
v_tail_1560_ = lean_ctor_get(v_x_1557_, 1);
lean_inc(v_tail_1560_);
lean_dec_ref_known(v_x_1557_, 2);
v_fst_1564_ = lean_ctor_get(v_head_1559_, 0);
lean_inc(v_fst_1564_);
v_snd_1565_ = lean_ctor_get(v_head_1559_, 1);
lean_inc(v_snd_1565_);
lean_dec(v_head_1559_);
v___x_1566_ = lean_string_dec_eq(v_fst_1564_, v_fst_1553_);
lean_dec(v_fst_1564_);
if (v___x_1566_ == 0)
{
lean_dec(v_snd_1565_);
v___y_1562_ = v___x_1554_;
goto v___jp_1561_;
}
else
{
lean_object* v___x_1567_; lean_object* v___x_1568_; uint8_t v___x_1569_; 
lean_inc(v_snd_1556_);
lean_inc(v_snd_1555_);
v___x_1567_ = l_List_appendTR___redArg(v_snd_1555_, v_snd_1556_);
v___x_1568_ = lp_honk_x2dproof_Honk_Verify_norm(v___x_1567_);
lean_inc(v_snd_1565_);
v___x_1569_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_snd_1565_, v___x_1568_);
lean_dec(v___x_1568_);
if (v___x_1569_ == 0)
{
lean_object* v___x_1570_; lean_object* v___x_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; uint8_t v___x_1574_; 
v___x_1570_ = ((lean_object*)(lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___closed__0));
lean_inc(v_snd_1555_);
v___x_1571_ = l_List_appendTR___redArg(v_snd_1555_, v___x_1570_);
lean_inc(v_snd_1556_);
v___x_1572_ = l_List_appendTR___redArg(v___x_1571_, v_snd_1556_);
v___x_1573_ = lp_honk_x2dproof_Honk_Verify_norm(v___x_1572_);
v___x_1574_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_snd_1565_, v___x_1573_);
lean_dec(v___x_1573_);
v___y_1562_ = v___x_1574_;
goto v___jp_1561_;
}
else
{
lean_dec(v_snd_1565_);
lean_dec(v_tail_1560_);
lean_dec(v_snd_1556_);
lean_dec(v_snd_1555_);
return v___x_1569_;
}
}
v___jp_1561_:
{
if (v___y_1562_ == 0)
{
v_x_1557_ = v_tail_1560_;
goto _start;
}
else
{
lean_dec(v_tail_1560_);
lean_dec(v_snd_1556_);
lean_dec(v_snd_1555_);
return v___y_1562_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___boxed(lean_object* v_fst_1575_, lean_object* v___x_1576_, lean_object* v_snd_1577_, lean_object* v_snd_1578_, lean_object* v_x_1579_){
_start:
{
uint8_t v___x_649__boxed_1580_; uint8_t v_res_1581_; lean_object* v_r_1582_; 
v___x_649__boxed_1580_ = lean_unbox(v___x_1576_);
v_res_1581_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1(v_fst_1575_, v___x_649__boxed_1580_, v_snd_1577_, v_snd_1578_, v_x_1579_);
lean_dec_ref(v_fst_1575_);
v_r_1582_ = lean_box(v_res_1581_);
return v_r_1582_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0(lean_object* v_fst_1583_, lean_object* v_x_1584_){
_start:
{
if (lean_obj_tag(v_x_1584_) == 0)
{
lean_object* v___x_1585_; 
v___x_1585_ = lean_box(0);
return v___x_1585_;
}
else
{
lean_object* v_head_1586_; lean_object* v_tail_1587_; lean_object* v_fst_1588_; uint8_t v___x_1589_; 
v_head_1586_ = lean_ctor_get(v_x_1584_, 0);
v_tail_1587_ = lean_ctor_get(v_x_1584_, 1);
v_fst_1588_ = lean_ctor_get(v_head_1586_, 0);
v___x_1589_ = lean_string_dec_eq(v_fst_1588_, v_fst_1583_);
if (v___x_1589_ == 0)
{
v_x_1584_ = v_tail_1587_;
goto _start;
}
else
{
lean_object* v___x_1591_; 
lean_inc(v_head_1586_);
v___x_1591_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1591_, 0, v_head_1586_);
return v___x_1591_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0___boxed(lean_object* v_fst_1592_, lean_object* v_x_1593_){
_start:
{
lean_object* v_res_1594_; 
v_res_1594_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0(v_fst_1592_, v_x_1593_);
lean_dec(v_x_1593_);
lean_dec_ref(v_fst_1592_);
return v_res_1594_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2(lean_object* v_st_1598_, uint8_t v___x_1599_, lean_object* v___x_1600_, lean_object* v_a_1601_, lean_object* v_a_1602_){
_start:
{
if (lean_obj_tag(v_a_1601_) == 0)
{
lean_object* v___x_1603_; 
lean_dec(v___x_1600_);
lean_dec_ref(v_st_1598_);
v___x_1603_ = lean_array_to_list(v_a_1602_);
return v___x_1603_;
}
else
{
lean_object* v_head_1604_; lean_object* v_tail_1605_; lean_object* v_fst_1606_; lean_object* v_snd_1607_; lean_object* v_pos_1608_; lean_object* v_places_1609_; lean_object* v___x_1610_; 
v_head_1604_ = lean_ctor_get(v_a_1601_, 0);
lean_inc(v_head_1604_);
v_tail_1605_ = lean_ctor_get(v_a_1601_, 1);
lean_inc(v_tail_1605_);
lean_dec_ref_known(v_a_1601_, 2);
v_fst_1606_ = lean_ctor_get(v_head_1604_, 0);
lean_inc(v_fst_1606_);
v_snd_1607_ = lean_ctor_get(v_head_1604_, 1);
lean_inc(v_snd_1607_);
lean_dec(v_head_1604_);
v_pos_1608_ = lean_ctor_get(v_st_1598_, 2);
v_places_1609_ = lean_ctor_get(v_st_1598_, 6);
v___x_1610_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_locksMatch_spec__0(v_fst_1606_, v_places_1609_);
if (lean_obj_tag(v___x_1610_) == 0)
{
lean_dec(v_snd_1607_);
lean_dec(v_fst_1606_);
v_a_1601_ = v_tail_1605_;
goto _start;
}
else
{
lean_object* v_val_1612_; lean_object* v_snd_1613_; lean_object* v_fst_1614_; lean_object* v_snd_1615_; uint8_t v___x_1616_; 
v_val_1612_ = lean_ctor_get(v___x_1610_, 0);
lean_inc(v_val_1612_);
lean_dec_ref_known(v___x_1610_, 1);
v_snd_1613_ = lean_ctor_get(v_val_1612_, 1);
lean_inc(v_snd_1613_);
lean_dec(v_val_1612_);
v_fst_1614_ = lean_ctor_get(v_snd_1613_, 0);
lean_inc(v_fst_1614_);
v_snd_1615_ = lean_ctor_get(v_snd_1613_, 1);
lean_inc(v_snd_1615_);
lean_dec(v_snd_1613_);
lean_inc(v___x_1600_);
v___x_1616_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1(v_fst_1614_, v___x_1599_, v_snd_1615_, v_snd_1607_, v___x_1600_);
if (v___x_1616_ == 0)
{
lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; lean_object* v___x_1625_; 
v___x_1617_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__0));
lean_inc_ref(v_pos_1608_);
v___x_1618_ = lean_string_append(v_pos_1608_, v___x_1617_);
v___x_1619_ = lean_string_append(v___x_1618_, v_fst_1606_);
lean_dec(v_fst_1606_);
v___x_1620_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__1));
v___x_1621_ = lean_string_append(v___x_1619_, v___x_1620_);
v___x_1622_ = lean_string_append(v___x_1621_, v_fst_1614_);
lean_dec(v_fst_1614_);
v___x_1623_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__2));
v___x_1624_ = lean_string_append(v___x_1622_, v___x_1623_);
v___x_1625_ = lean_array_push(v_a_1602_, v___x_1624_);
v_a_1601_ = v_tail_1605_;
v_a_1602_ = v___x_1625_;
goto _start;
}
else
{
lean_dec(v_fst_1614_);
lean_dec(v_fst_1606_);
v_a_1601_ = v_tail_1605_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___boxed(lean_object* v_st_1628_, lean_object* v___x_1629_, lean_object* v___x_1630_, lean_object* v_a_1631_, lean_object* v_a_1632_){
_start:
{
uint8_t v___x_724__boxed_1633_; lean_object* v_res_1634_; 
v___x_724__boxed_1633_ = lean_unbox(v___x_1629_);
v_res_1634_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2(v_st_1628_, v___x_724__boxed_1633_, v___x_1630_, v_a_1631_, v_a_1632_);
return v_res_1634_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_locksMatch(lean_object* v_st_1637_){
_start:
{
lean_object* v_srcs_1638_; 
v_srcs_1638_ = lean_ctor_get(v_st_1637_, 4);
if (lean_obj_tag(v_srcs_1638_) == 0)
{
lean_object* v___x_1639_; 
lean_dec_ref(v_st_1637_);
v___x_1639_ = lean_box(0);
return v___x_1639_;
}
else
{
lean_object* v_locks_1640_; lean_object* v_val_1641_; uint8_t v___x_1642_; 
v_locks_1640_ = lean_ctor_get(v_st_1637_, 7);
lean_inc(v_locks_1640_);
v_val_1641_ = lean_ctor_get(v_srcs_1638_, 0);
lean_inc(v_val_1641_);
v___x_1642_ = l_List_isEmpty___redArg(v_locks_1640_);
if (v___x_1642_ == 0)
{
lean_object* v___x_1643_; lean_object* v___x_1644_; 
v___x_1643_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v___x_1644_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2(v_st_1637_, v___x_1642_, v_locks_1640_, v_val_1641_, v___x_1643_);
return v___x_1644_;
}
else
{
lean_object* v___x_1645_; 
lean_dec(v_val_1641_);
lean_dec(v_locks_1640_);
lean_dec_ref(v_st_1637_);
v___x_1645_ = lean_box(0);
return v___x_1645_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1(lean_object* v_fst_1646_, lean_object* v_x_1647_){
_start:
{
if (lean_obj_tag(v_x_1647_) == 0)
{
lean_object* v___x_1648_; 
v___x_1648_ = lean_box(0);
return v___x_1648_;
}
else
{
lean_object* v_head_1649_; lean_object* v_tail_1650_; lean_object* v_fst_1651_; lean_object* v_id_1652_; uint8_t v___x_1653_; 
v_head_1649_ = lean_ctor_get(v_x_1647_, 0);
v_tail_1650_ = lean_ctor_get(v_x_1647_, 1);
v_fst_1651_ = lean_ctor_get(v_head_1649_, 0);
v_id_1652_ = lean_ctor_get(v_fst_1646_, 0);
v___x_1653_ = lean_int_dec_eq(v_fst_1651_, v_id_1652_);
if (v___x_1653_ == 0)
{
v_x_1647_ = v_tail_1650_;
goto _start;
}
else
{
lean_object* v___x_1655_; 
lean_inc(v_head_1649_);
v___x_1655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1655_, 0, v_head_1649_);
return v___x_1655_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1___boxed(lean_object* v_fst_1656_, lean_object* v_x_1657_){
_start:
{
lean_object* v_res_1658_; 
v_res_1658_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1(v_fst_1656_, v_x_1657_);
lean_dec(v_x_1657_);
lean_dec_ref(v_fst_1656_);
return v_res_1658_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0(lean_object* v_idx_1659_, lean_object* v_x_1660_){
_start:
{
if (lean_obj_tag(v_x_1660_) == 0)
{
lean_object* v___x_1661_; 
v___x_1661_ = lean_box(0);
return v___x_1661_;
}
else
{
lean_object* v_head_1662_; lean_object* v_snd_1663_; lean_object* v_tail_1664_; lean_object* v_fst_1665_; uint8_t v___x_1666_; 
v_head_1662_ = lean_ctor_get(v_x_1660_, 0);
v_snd_1663_ = lean_ctor_get(v_head_1662_, 1);
v_tail_1664_ = lean_ctor_get(v_x_1660_, 1);
v_fst_1665_ = lean_ctor_get(v_snd_1663_, 0);
v___x_1666_ = lean_string_dec_eq(v_fst_1665_, v_idx_1659_);
if (v___x_1666_ == 0)
{
v_x_1660_ = v_tail_1664_;
goto _start;
}
else
{
lean_object* v___x_1668_; 
lean_inc(v_head_1662_);
v___x_1668_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1668_, 0, v_head_1662_);
return v___x_1668_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0___boxed(lean_object* v_idx_1669_, lean_object* v_x_1670_){
_start:
{
lean_object* v_res_1671_; 
v_res_1671_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0(v_idx_1669_, v_x_1670_);
lean_dec(v_x_1670_);
lean_dec_ref(v_idx_1669_);
return v_res_1671_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_writesOf(lean_object* v_f_1672_, lean_object* v_idx_1673_){
_start:
{
lean_object* v_params_1674_; lean_object* v_writes_1675_; lean_object* v___x_1676_; 
v_params_1674_ = lean_ctor_get(v_f_1672_, 2);
v_writes_1675_ = lean_ctor_get(v_f_1672_, 4);
v___x_1676_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__0(v_idx_1673_, v_params_1674_);
if (lean_obj_tag(v___x_1676_) == 0)
{
lean_object* v___x_1677_; 
v___x_1677_ = lean_box(0);
return v___x_1677_;
}
else
{
lean_object* v_val_1678_; lean_object* v_fst_1679_; lean_object* v___x_1680_; 
v_val_1678_ = lean_ctor_get(v___x_1676_, 0);
lean_inc(v_val_1678_);
lean_dec_ref_known(v___x_1676_, 1);
v_fst_1679_ = lean_ctor_get(v_val_1678_, 0);
lean_inc(v_fst_1679_);
lean_dec(v_val_1678_);
v___x_1680_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_writesOf_spec__1(v_fst_1679_, v_writes_1675_);
lean_dec(v_fst_1679_);
if (lean_obj_tag(v___x_1680_) == 0)
{
lean_object* v___x_1681_; 
v___x_1681_ = lean_box(0);
return v___x_1681_;
}
else
{
lean_object* v_val_1682_; lean_object* v___x_1684_; uint8_t v_isShared_1685_; uint8_t v_isSharedCheck_1690_; 
v_val_1682_ = lean_ctor_get(v___x_1680_, 0);
v_isSharedCheck_1690_ = !lean_is_exclusive(v___x_1680_);
if (v_isSharedCheck_1690_ == 0)
{
v___x_1684_ = v___x_1680_;
v_isShared_1685_ = v_isSharedCheck_1690_;
goto v_resetjp_1683_;
}
else
{
lean_inc(v_val_1682_);
lean_dec(v___x_1680_);
v___x_1684_ = lean_box(0);
v_isShared_1685_ = v_isSharedCheck_1690_;
goto v_resetjp_1683_;
}
v_resetjp_1683_:
{
lean_object* v_snd_1686_; lean_object* v___x_1688_; 
v_snd_1686_ = lean_ctor_get(v_val_1682_, 1);
lean_inc(v_snd_1686_);
lean_dec(v_val_1682_);
if (v_isShared_1685_ == 0)
{
lean_ctor_set(v___x_1684_, 0, v_snd_1686_);
v___x_1688_ = v___x_1684_;
goto v_reusejp_1687_;
}
else
{
lean_object* v_reuseFailAlloc_1689_; 
v_reuseFailAlloc_1689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1689_, 0, v_snd_1686_);
v___x_1688_ = v_reuseFailAlloc_1689_;
goto v_reusejp_1687_;
}
v_reusejp_1687_:
{
return v___x_1688_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_writesOf___boxed(lean_object* v_f_1691_, lean_object* v_idx_1692_){
_start:
{
lean_object* v_res_1693_; 
v_res_1693_ = lp_honk_x2dproof_Honk_Verify_writesOf(v_f_1691_, v_idx_1692_);
lean_dec_ref(v_idx_1692_);
lean_dec_ref(v_f_1691_);
return v_res_1693_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(lean_object* v_head_1694_, lean_object* v_x_1695_){
_start:
{
if (lean_obj_tag(v_x_1695_) == 0)
{
lean_object* v___x_1696_; 
v___x_1696_ = lean_box(0);
return v___x_1696_;
}
else
{
lean_object* v_head_1697_; lean_object* v_tail_1698_; lean_object* v_fst_1699_; uint8_t v___x_1700_; 
v_head_1697_ = lean_ctor_get(v_x_1695_, 0);
v_tail_1698_ = lean_ctor_get(v_x_1695_, 1);
v_fst_1699_ = lean_ctor_get(v_head_1697_, 0);
v___x_1700_ = lean_string_dec_eq(v_fst_1699_, v_head_1694_);
if (v___x_1700_ == 0)
{
v_x_1695_ = v_tail_1698_;
goto _start;
}
else
{
lean_object* v___x_1702_; 
lean_inc(v_head_1697_);
v___x_1702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1702_, 0, v_head_1697_);
return v___x_1702_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0___boxed(lean_object* v_head_1703_, lean_object* v_x_1704_){
_start:
{
lean_object* v_res_1705_; 
v_res_1705_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(v_head_1703_, v_x_1704_);
lean_dec(v_x_1704_);
lean_dec_ref(v_head_1703_);
return v_res_1705_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(lean_object* v_as_x27_1707_, lean_object* v_b_1708_){
_start:
{
if (lean_obj_tag(v_as_x27_1707_) == 0)
{
return v_b_1708_;
}
else
{
lean_object* v_snd_1709_; lean_object* v_head_1710_; lean_object* v_tail_1711_; lean_object* v_fst_1712_; lean_object* v___x_1714_; uint8_t v_isShared_1715_; uint8_t v_isSharedCheck_1823_; 
v_snd_1709_ = lean_ctor_get(v_b_1708_, 1);
lean_inc(v_snd_1709_);
v_head_1710_ = lean_ctor_get(v_as_x27_1707_, 0);
v_tail_1711_ = lean_ctor_get(v_as_x27_1707_, 1);
v_fst_1712_ = lean_ctor_get(v_b_1708_, 0);
v_isSharedCheck_1823_ = !lean_is_exclusive(v_b_1708_);
if (v_isSharedCheck_1823_ == 0)
{
lean_object* v_unused_1824_; 
v_unused_1824_ = lean_ctor_get(v_b_1708_, 1);
lean_dec(v_unused_1824_);
v___x_1714_ = v_b_1708_;
v_isShared_1715_ = v_isSharedCheck_1823_;
goto v_resetjp_1713_;
}
else
{
lean_inc(v_fst_1712_);
lean_dec(v_b_1708_);
v___x_1714_ = lean_box(0);
v_isShared_1715_ = v_isSharedCheck_1823_;
goto v_resetjp_1713_;
}
v_resetjp_1713_:
{
lean_object* v_fst_1716_; lean_object* v_snd_1717_; lean_object* v___x_1719_; uint8_t v_isShared_1720_; uint8_t v_isSharedCheck_1822_; 
v_fst_1716_ = lean_ctor_get(v_snd_1709_, 0);
v_snd_1717_ = lean_ctor_get(v_snd_1709_, 1);
v_isSharedCheck_1822_ = !lean_is_exclusive(v_snd_1709_);
if (v_isSharedCheck_1822_ == 0)
{
v___x_1719_ = v_snd_1709_;
v_isShared_1720_ = v_isSharedCheck_1822_;
goto v_resetjp_1718_;
}
else
{
lean_inc(v_snd_1717_);
lean_inc(v_fst_1716_);
lean_dec(v_snd_1709_);
v___x_1719_ = lean_box(0);
v_isShared_1720_ = v_isSharedCheck_1822_;
goto v_resetjp_1718_;
}
v_resetjp_1718_:
{
lean_object* v___x_1733_; 
lean_inc(v_head_1710_);
v___x_1733_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_1710_);
if (lean_obj_tag(v___x_1733_) == 1)
{
lean_object* v_head_1734_; lean_object* v_tail_1735_; lean_object* v___x_1737_; uint8_t v_isShared_1738_; uint8_t v_isSharedCheck_1821_; 
v_head_1734_ = lean_ctor_get(v___x_1733_, 0);
v_tail_1735_ = lean_ctor_get(v___x_1733_, 1);
v_isSharedCheck_1821_ = !lean_is_exclusive(v___x_1733_);
if (v_isSharedCheck_1821_ == 0)
{
v___x_1737_ = v___x_1733_;
v_isShared_1738_ = v_isSharedCheck_1821_;
goto v_resetjp_1736_;
}
else
{
lean_inc(v_tail_1735_);
lean_inc(v_head_1734_);
lean_dec(v___x_1733_);
v___x_1737_ = lean_box(0);
v_isShared_1738_ = v_isSharedCheck_1821_;
goto v_resetjp_1736_;
}
v_resetjp_1736_:
{
lean_object* v___x_1739_; uint8_t v___x_1740_; 
v___x_1739_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8));
v___x_1740_ = lean_string_dec_eq(v_head_1734_, v___x_1739_);
if (v___x_1740_ == 0)
{
lean_object* v___x_1741_; uint8_t v___x_1742_; 
v___x_1741_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg___closed__0));
v___x_1742_ = lean_string_dec_eq(v_head_1734_, v___x_1741_);
if (v___x_1742_ == 0)
{
lean_object* v___x_1743_; uint8_t v___x_1744_; 
lean_del_object(v___x_1737_);
v___x_1743_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__15));
v___x_1744_ = lean_string_dec_eq(v_head_1734_, v___x_1743_);
lean_dec(v_head_1734_);
if (v___x_1744_ == 0)
{
lean_dec(v_tail_1735_);
lean_del_object(v___x_1719_);
lean_del_object(v___x_1714_);
goto v___jp_1729_;
}
else
{
if (lean_obj_tag(v_tail_1735_) == 1)
{
lean_object* v_tail_1745_; 
v_tail_1745_ = lean_ctor_get(v_tail_1735_, 1);
lean_inc(v_tail_1745_);
if (lean_obj_tag(v_tail_1745_) == 1)
{
lean_object* v_tail_1746_; 
v_tail_1746_ = lean_ctor_get(v_tail_1745_, 1);
lean_inc(v_tail_1746_);
if (lean_obj_tag(v_tail_1746_) == 1)
{
lean_object* v_head_1747_; lean_object* v_head_1748_; lean_object* v_head_1749_; lean_object* v___x_1751_; uint8_t v_isShared_1752_; uint8_t v_isSharedCheck_1781_; 
v_head_1747_ = lean_ctor_get(v_tail_1735_, 0);
lean_inc(v_head_1747_);
lean_dec_ref_known(v_tail_1735_, 2);
v_head_1748_ = lean_ctor_get(v_tail_1745_, 0);
lean_inc(v_head_1748_);
lean_dec_ref_known(v_tail_1745_, 2);
v_head_1749_ = lean_ctor_get(v_tail_1746_, 0);
v_isSharedCheck_1781_ = !lean_is_exclusive(v_tail_1746_);
if (v_isSharedCheck_1781_ == 0)
{
lean_object* v_unused_1782_; 
v_unused_1782_ = lean_ctor_get(v_tail_1746_, 1);
lean_dec(v_unused_1782_);
v___x_1751_ = v_tail_1746_;
v_isShared_1752_ = v_isSharedCheck_1781_;
goto v_resetjp_1750_;
}
else
{
lean_inc(v_head_1749_);
lean_dec(v_tail_1746_);
v___x_1751_ = lean_box(0);
v_isShared_1752_ = v_isSharedCheck_1781_;
goto v_resetjp_1750_;
}
v_resetjp_1750_:
{
lean_object* v___x_1753_; 
v___x_1753_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(v_head_1747_, v_fst_1716_);
lean_dec(v_head_1747_);
if (lean_obj_tag(v___x_1753_) == 1)
{
lean_object* v_val_1754_; lean_object* v_snd_1755_; lean_object* v___x_1757_; uint8_t v_isShared_1758_; uint8_t v_isSharedCheck_1779_; 
v_val_1754_ = lean_ctor_get(v___x_1753_, 0);
lean_inc(v_val_1754_);
lean_dec_ref_known(v___x_1753_, 1);
v_snd_1755_ = lean_ctor_get(v_val_1754_, 1);
v_isSharedCheck_1779_ = !lean_is_exclusive(v_val_1754_);
if (v_isSharedCheck_1779_ == 0)
{
lean_object* v_unused_1780_; 
v_unused_1780_ = lean_ctor_get(v_val_1754_, 0);
lean_dec(v_unused_1780_);
v___x_1757_ = v_val_1754_;
v_isShared_1758_ = v_isSharedCheck_1779_;
goto v_resetjp_1756_;
}
else
{
lean_inc(v_snd_1755_);
lean_dec(v_val_1754_);
v___x_1757_ = lean_box(0);
v_isShared_1758_ = v_isSharedCheck_1779_;
goto v_resetjp_1756_;
}
v_resetjp_1756_:
{
lean_object* v___x_1759_; 
v___x_1759_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_storesOf_spec__0(v_head_1748_, v_fst_1716_);
lean_dec(v_head_1748_);
if (lean_obj_tag(v___x_1759_) == 1)
{
lean_object* v_val_1760_; lean_object* v_snd_1761_; lean_object* v___x_1763_; uint8_t v_isShared_1764_; uint8_t v_isSharedCheck_1777_; 
lean_del_object(v___x_1719_);
lean_del_object(v___x_1714_);
v_val_1760_ = lean_ctor_get(v___x_1759_, 0);
lean_inc(v_val_1760_);
lean_dec_ref_known(v___x_1759_, 1);
v_snd_1761_ = lean_ctor_get(v_val_1760_, 1);
v_isSharedCheck_1777_ = !lean_is_exclusive(v_val_1760_);
if (v_isSharedCheck_1777_ == 0)
{
lean_object* v_unused_1778_; 
v_unused_1778_ = lean_ctor_get(v_val_1760_, 0);
lean_dec(v_unused_1778_);
v___x_1763_ = v_val_1760_;
v_isShared_1764_ = v_isSharedCheck_1777_;
goto v_resetjp_1762_;
}
else
{
lean_inc(v_snd_1761_);
lean_dec(v_val_1760_);
v___x_1763_ = lean_box(0);
v_isShared_1764_ = v_isSharedCheck_1777_;
goto v_resetjp_1762_;
}
v_resetjp_1762_:
{
lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1768_; 
v___x_1765_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_1749_);
lean_inc(v_fst_1712_);
v___x_1766_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1766_, 0, v_fst_1712_);
lean_ctor_set(v___x_1766_, 1, v_snd_1755_);
lean_ctor_set(v___x_1766_, 2, v_snd_1761_);
lean_ctor_set(v___x_1766_, 3, v___x_1765_);
if (v_isShared_1752_ == 0)
{
lean_ctor_set(v___x_1751_, 1, v_snd_1717_);
lean_ctor_set(v___x_1751_, 0, v___x_1766_);
v___x_1768_ = v___x_1751_;
goto v_reusejp_1767_;
}
else
{
lean_object* v_reuseFailAlloc_1776_; 
v_reuseFailAlloc_1776_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1776_, 0, v___x_1766_);
lean_ctor_set(v_reuseFailAlloc_1776_, 1, v_snd_1717_);
v___x_1768_ = v_reuseFailAlloc_1776_;
goto v_reusejp_1767_;
}
v_reusejp_1767_:
{
lean_object* v___x_1770_; 
if (v_isShared_1764_ == 0)
{
lean_ctor_set(v___x_1763_, 1, v___x_1768_);
lean_ctor_set(v___x_1763_, 0, v_fst_1716_);
v___x_1770_ = v___x_1763_;
goto v_reusejp_1769_;
}
else
{
lean_object* v_reuseFailAlloc_1775_; 
v_reuseFailAlloc_1775_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1775_, 0, v_fst_1716_);
lean_ctor_set(v_reuseFailAlloc_1775_, 1, v___x_1768_);
v___x_1770_ = v_reuseFailAlloc_1775_;
goto v_reusejp_1769_;
}
v_reusejp_1769_:
{
lean_object* v___x_1772_; 
if (v_isShared_1758_ == 0)
{
lean_ctor_set(v___x_1757_, 1, v___x_1770_);
lean_ctor_set(v___x_1757_, 0, v_fst_1712_);
v___x_1772_ = v___x_1757_;
goto v_reusejp_1771_;
}
else
{
lean_object* v_reuseFailAlloc_1774_; 
v_reuseFailAlloc_1774_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1774_, 0, v_fst_1712_);
lean_ctor_set(v_reuseFailAlloc_1774_, 1, v___x_1770_);
v___x_1772_ = v_reuseFailAlloc_1774_;
goto v_reusejp_1771_;
}
v_reusejp_1771_:
{
v_as_x27_1707_ = v_tail_1711_;
v_b_1708_ = v___x_1772_;
goto _start;
}
}
}
}
}
else
{
lean_dec(v___x_1759_);
lean_del_object(v___x_1757_);
lean_dec(v_snd_1755_);
lean_del_object(v___x_1751_);
lean_dec(v_head_1749_);
goto v___jp_1721_;
}
}
}
else
{
lean_dec(v___x_1753_);
lean_del_object(v___x_1751_);
lean_dec(v_head_1749_);
lean_dec(v_head_1748_);
goto v___jp_1721_;
}
}
}
else
{
lean_dec(v_tail_1746_);
lean_dec_ref_known(v_tail_1745_, 2);
lean_dec_ref_known(v_tail_1735_, 2);
lean_del_object(v___x_1719_);
lean_del_object(v___x_1714_);
goto v___jp_1729_;
}
}
else
{
lean_dec_ref_known(v_tail_1735_, 2);
lean_dec(v_tail_1745_);
lean_del_object(v___x_1719_);
lean_del_object(v___x_1714_);
goto v___jp_1729_;
}
}
else
{
lean_dec(v_tail_1735_);
lean_del_object(v___x_1719_);
lean_del_object(v___x_1714_);
goto v___jp_1729_;
}
}
}
else
{
lean_dec(v_head_1734_);
lean_del_object(v___x_1719_);
lean_del_object(v___x_1714_);
if (lean_obj_tag(v_tail_1735_) == 1)
{
lean_object* v_tail_1783_; 
v_tail_1783_ = lean_ctor_get(v_tail_1735_, 1);
lean_inc(v_tail_1783_);
if (lean_obj_tag(v_tail_1783_) == 1)
{
lean_object* v_head_1784_; lean_object* v___x_1786_; uint8_t v_isShared_1787_; uint8_t v_isSharedCheck_1805_; 
v_head_1784_ = lean_ctor_get(v_tail_1735_, 0);
v_isSharedCheck_1805_ = !lean_is_exclusive(v_tail_1735_);
if (v_isSharedCheck_1805_ == 0)
{
lean_object* v_unused_1806_; 
v_unused_1806_ = lean_ctor_get(v_tail_1735_, 1);
lean_dec(v_unused_1806_);
v___x_1786_ = v_tail_1735_;
v_isShared_1787_ = v_isSharedCheck_1805_;
goto v_resetjp_1785_;
}
else
{
lean_inc(v_head_1784_);
lean_dec(v_tail_1735_);
v___x_1786_ = lean_box(0);
v_isShared_1787_ = v_isSharedCheck_1805_;
goto v_resetjp_1785_;
}
v_resetjp_1785_:
{
lean_object* v_head_1788_; lean_object* v___x_1790_; uint8_t v_isShared_1791_; uint8_t v_isSharedCheck_1803_; 
v_head_1788_ = lean_ctor_get(v_tail_1783_, 0);
v_isSharedCheck_1803_ = !lean_is_exclusive(v_tail_1783_);
if (v_isSharedCheck_1803_ == 0)
{
lean_object* v_unused_1804_; 
v_unused_1804_ = lean_ctor_get(v_tail_1783_, 1);
lean_dec(v_unused_1804_);
v___x_1790_ = v_tail_1783_;
v_isShared_1791_ = v_isSharedCheck_1803_;
goto v_resetjp_1789_;
}
else
{
lean_inc(v_head_1788_);
lean_dec(v_tail_1783_);
v___x_1790_ = lean_box(0);
v_isShared_1791_ = v_isSharedCheck_1803_;
goto v_resetjp_1789_;
}
v_resetjp_1789_:
{
lean_object* v___x_1793_; 
if (v_isShared_1787_ == 0)
{
lean_ctor_set_tag(v___x_1786_, 0);
lean_ctor_set(v___x_1786_, 1, v_head_1788_);
v___x_1793_ = v___x_1786_;
goto v_reusejp_1792_;
}
else
{
lean_object* v_reuseFailAlloc_1802_; 
v_reuseFailAlloc_1802_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1802_, 0, v_head_1784_);
lean_ctor_set(v_reuseFailAlloc_1802_, 1, v_head_1788_);
v___x_1793_ = v_reuseFailAlloc_1802_;
goto v_reusejp_1792_;
}
v_reusejp_1792_:
{
lean_object* v___x_1795_; 
if (v_isShared_1791_ == 0)
{
lean_ctor_set(v___x_1790_, 1, v_fst_1716_);
lean_ctor_set(v___x_1790_, 0, v___x_1793_);
v___x_1795_ = v___x_1790_;
goto v_reusejp_1794_;
}
else
{
lean_object* v_reuseFailAlloc_1801_; 
v_reuseFailAlloc_1801_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1801_, 0, v___x_1793_);
lean_ctor_set(v_reuseFailAlloc_1801_, 1, v_fst_1716_);
v___x_1795_ = v_reuseFailAlloc_1801_;
goto v_reusejp_1794_;
}
v_reusejp_1794_:
{
lean_object* v___x_1797_; 
if (v_isShared_1738_ == 0)
{
lean_ctor_set_tag(v___x_1737_, 0);
lean_ctor_set(v___x_1737_, 1, v_snd_1717_);
lean_ctor_set(v___x_1737_, 0, v___x_1795_);
v___x_1797_ = v___x_1737_;
goto v_reusejp_1796_;
}
else
{
lean_object* v_reuseFailAlloc_1800_; 
v_reuseFailAlloc_1800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1800_, 0, v___x_1795_);
lean_ctor_set(v_reuseFailAlloc_1800_, 1, v_snd_1717_);
v___x_1797_ = v_reuseFailAlloc_1800_;
goto v_reusejp_1796_;
}
v_reusejp_1796_:
{
lean_object* v___x_1798_; 
v___x_1798_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1798_, 0, v_fst_1712_);
lean_ctor_set(v___x_1798_, 1, v___x_1797_);
v_as_x27_1707_ = v_tail_1711_;
v_b_1708_ = v___x_1798_;
goto _start;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1735_, 2);
lean_dec(v_tail_1783_);
lean_del_object(v___x_1737_);
goto v___jp_1729_;
}
}
else
{
lean_del_object(v___x_1737_);
lean_dec(v_tail_1735_);
goto v___jp_1729_;
}
}
}
else
{
lean_dec(v_head_1734_);
lean_del_object(v___x_1719_);
lean_del_object(v___x_1714_);
if (lean_obj_tag(v_tail_1735_) == 1)
{
lean_object* v_head_1807_; lean_object* v___x_1809_; uint8_t v_isShared_1810_; uint8_t v_isSharedCheck_1819_; 
lean_dec(v_fst_1716_);
lean_dec(v_fst_1712_);
v_head_1807_ = lean_ctor_get(v_tail_1735_, 0);
v_isSharedCheck_1819_ = !lean_is_exclusive(v_tail_1735_);
if (v_isSharedCheck_1819_ == 0)
{
lean_object* v_unused_1820_; 
v_unused_1820_ = lean_ctor_get(v_tail_1735_, 1);
lean_dec(v_unused_1820_);
v___x_1809_ = v_tail_1735_;
v_isShared_1810_ = v_isSharedCheck_1819_;
goto v_resetjp_1808_;
}
else
{
lean_inc(v_head_1807_);
lean_dec(v_tail_1735_);
v___x_1809_ = lean_box(0);
v_isShared_1810_ = v_isSharedCheck_1819_;
goto v_resetjp_1808_;
}
v_resetjp_1808_:
{
lean_object* v_ps_1811_; lean_object* v___x_1813_; 
v_ps_1811_ = lean_box(0);
if (v_isShared_1810_ == 0)
{
lean_ctor_set_tag(v___x_1809_, 0);
lean_ctor_set(v___x_1809_, 1, v_snd_1717_);
lean_ctor_set(v___x_1809_, 0, v_ps_1811_);
v___x_1813_ = v___x_1809_;
goto v_reusejp_1812_;
}
else
{
lean_object* v_reuseFailAlloc_1818_; 
v_reuseFailAlloc_1818_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1818_, 0, v_ps_1811_);
lean_ctor_set(v_reuseFailAlloc_1818_, 1, v_snd_1717_);
v___x_1813_ = v_reuseFailAlloc_1818_;
goto v_reusejp_1812_;
}
v_reusejp_1812_:
{
lean_object* v___x_1815_; 
if (v_isShared_1738_ == 0)
{
lean_ctor_set_tag(v___x_1737_, 0);
lean_ctor_set(v___x_1737_, 1, v___x_1813_);
lean_ctor_set(v___x_1737_, 0, v_head_1807_);
v___x_1815_ = v___x_1737_;
goto v_reusejp_1814_;
}
else
{
lean_object* v_reuseFailAlloc_1817_; 
v_reuseFailAlloc_1817_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1817_, 0, v_head_1807_);
lean_ctor_set(v_reuseFailAlloc_1817_, 1, v___x_1813_);
v___x_1815_ = v_reuseFailAlloc_1817_;
goto v_reusejp_1814_;
}
v_reusejp_1814_:
{
v_as_x27_1707_ = v_tail_1711_;
v_b_1708_ = v___x_1815_;
goto _start;
}
}
}
}
else
{
lean_del_object(v___x_1737_);
lean_dec(v_tail_1735_);
goto v___jp_1729_;
}
}
}
}
else
{
lean_dec(v___x_1733_);
lean_del_object(v___x_1719_);
lean_del_object(v___x_1714_);
goto v___jp_1729_;
}
v___jp_1721_:
{
lean_object* v___x_1723_; 
if (v_isShared_1720_ == 0)
{
v___x_1723_ = v___x_1719_;
goto v_reusejp_1722_;
}
else
{
lean_object* v_reuseFailAlloc_1728_; 
v_reuseFailAlloc_1728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1728_, 0, v_fst_1716_);
lean_ctor_set(v_reuseFailAlloc_1728_, 1, v_snd_1717_);
v___x_1723_ = v_reuseFailAlloc_1728_;
goto v_reusejp_1722_;
}
v_reusejp_1722_:
{
lean_object* v___x_1725_; 
if (v_isShared_1715_ == 0)
{
lean_ctor_set(v___x_1714_, 1, v___x_1723_);
v___x_1725_ = v___x_1714_;
goto v_reusejp_1724_;
}
else
{
lean_object* v_reuseFailAlloc_1727_; 
v_reuseFailAlloc_1727_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1727_, 0, v_fst_1712_);
lean_ctor_set(v_reuseFailAlloc_1727_, 1, v___x_1723_);
v___x_1725_ = v_reuseFailAlloc_1727_;
goto v_reusejp_1724_;
}
v_reusejp_1724_:
{
v_as_x27_1707_ = v_tail_1711_;
v_b_1708_ = v___x_1725_;
goto _start;
}
}
}
v___jp_1729_:
{
lean_object* v___x_1730_; lean_object* v___x_1731_; 
v___x_1730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1730_, 0, v_fst_1716_);
lean_ctor_set(v___x_1730_, 1, v_snd_1717_);
v___x_1731_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1731_, 0, v_fst_1712_);
lean_ctor_set(v___x_1731_, 1, v___x_1730_);
v_as_x27_1707_ = v_tail_1711_;
v_b_1708_ = v___x_1731_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg___boxed(lean_object* v_as_x27_1825_, lean_object* v_b_1826_){
_start:
{
lean_object* v_res_1827_; 
v_res_1827_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(v_as_x27_1825_, v_b_1826_);
lean_dec(v_as_x27_1825_);
return v_res_1827_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesOf(lean_object* v_ls_1833_){
_start:
{
lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v_snd_1836_; lean_object* v_snd_1837_; 
v___x_1834_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_storesOf___closed__1));
v___x_1835_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(v_ls_1833_, v___x_1834_);
v_snd_1836_ = lean_ctor_get(v___x_1835_, 1);
lean_inc(v_snd_1836_);
lean_dec_ref(v___x_1835_);
v_snd_1837_ = lean_ctor_get(v_snd_1836_, 1);
lean_inc(v_snd_1837_);
lean_dec(v_snd_1836_);
return v_snd_1837_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesOf___boxed(lean_object* v_ls_1838_){
_start:
{
lean_object* v_res_1839_; 
v_res_1839_ = lp_honk_x2dproof_Honk_Verify_storesOf(v_ls_1838_);
lean_dec(v_ls_1838_);
return v_res_1839_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1(lean_object* v_as_1840_, lean_object* v_as_x27_1841_, lean_object* v_b_1842_, lean_object* v_a_1843_){
_start:
{
lean_object* v___x_1844_; 
v___x_1844_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___redArg(v_as_x27_1841_, v_b_1842_);
return v___x_1844_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1___boxed(lean_object* v_as_1845_, lean_object* v_as_x27_1846_, lean_object* v_b_1847_, lean_object* v_a_1848_){
_start:
{
lean_object* v_res_1849_; 
v_res_1849_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_storesOf_spec__1(v_as_1845_, v_as_x27_1846_, v_b_1847_, v_a_1848_);
lean_dec(v_as_x27_1846_);
lean_dec(v_as_1845_);
return v_res_1849_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(lean_object* v_as_x27_1850_, lean_object* v_b_1851_){
_start:
{
if (lean_obj_tag(v_as_x27_1850_) == 0)
{
return v_b_1851_;
}
else
{
lean_object* v_head_1852_; lean_object* v_tail_1853_; lean_object* v_fst_1854_; lean_object* v_snd_1855_; lean_object* v___x_1857_; uint8_t v_isShared_1858_; uint8_t v_isSharedCheck_1900_; 
v_head_1852_ = lean_ctor_get(v_as_x27_1850_, 0);
v_tail_1853_ = lean_ctor_get(v_as_x27_1850_, 1);
v_fst_1854_ = lean_ctor_get(v_b_1851_, 0);
v_snd_1855_ = lean_ctor_get(v_b_1851_, 1);
v_isSharedCheck_1900_ = !lean_is_exclusive(v_b_1851_);
if (v_isSharedCheck_1900_ == 0)
{
v___x_1857_ = v_b_1851_;
v_isShared_1858_ = v_isSharedCheck_1900_;
goto v_resetjp_1856_;
}
else
{
lean_inc(v_snd_1855_);
lean_inc(v_fst_1854_);
lean_dec(v_b_1851_);
v___x_1857_ = lean_box(0);
v_isShared_1858_ = v_isSharedCheck_1900_;
goto v_resetjp_1856_;
}
v_resetjp_1856_:
{
lean_object* v___x_1864_; 
lean_inc(v_head_1852_);
v___x_1864_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_1852_);
if (lean_obj_tag(v___x_1864_) == 1)
{
lean_object* v_head_1865_; lean_object* v_tail_1866_; lean_object* v___x_1868_; uint8_t v_isShared_1869_; uint8_t v_isSharedCheck_1899_; 
v_head_1865_ = lean_ctor_get(v___x_1864_, 0);
v_tail_1866_ = lean_ctor_get(v___x_1864_, 1);
v_isSharedCheck_1899_ = !lean_is_exclusive(v___x_1864_);
if (v_isSharedCheck_1899_ == 0)
{
v___x_1868_ = v___x_1864_;
v_isShared_1869_ = v_isSharedCheck_1899_;
goto v_resetjp_1867_;
}
else
{
lean_inc(v_tail_1866_);
lean_inc(v_head_1865_);
lean_dec(v___x_1864_);
v___x_1868_ = lean_box(0);
v_isShared_1869_ = v_isSharedCheck_1899_;
goto v_resetjp_1867_;
}
v_resetjp_1867_:
{
lean_object* v___x_1870_; uint8_t v___x_1871_; 
v___x_1870_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8));
v___x_1871_ = lean_string_dec_eq(v_head_1865_, v___x_1870_);
if (v___x_1871_ == 0)
{
lean_object* v___x_1872_; uint8_t v___x_1873_; 
v___x_1872_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__20));
v___x_1873_ = lean_string_dec_eq(v_head_1865_, v___x_1872_);
lean_dec(v_head_1865_);
if (v___x_1873_ == 0)
{
lean_del_object(v___x_1868_);
lean_dec(v_tail_1866_);
goto v___jp_1859_;
}
else
{
if (lean_obj_tag(v_tail_1866_) == 1)
{
lean_object* v_tail_1874_; 
v_tail_1874_ = lean_ctor_get(v_tail_1866_, 1);
if (lean_obj_tag(v_tail_1874_) == 0)
{
lean_object* v_head_1875_; lean_object* v___x_1877_; uint8_t v_isShared_1878_; uint8_t v_isSharedCheck_1890_; 
lean_del_object(v___x_1857_);
v_head_1875_ = lean_ctor_get(v_tail_1866_, 0);
v_isSharedCheck_1890_ = !lean_is_exclusive(v_tail_1866_);
if (v_isSharedCheck_1890_ == 0)
{
lean_object* v_unused_1891_; 
v_unused_1891_ = lean_ctor_get(v_tail_1866_, 1);
lean_dec(v_unused_1891_);
v___x_1877_ = v_tail_1866_;
v_isShared_1878_ = v_isSharedCheck_1890_;
goto v_resetjp_1876_;
}
else
{
lean_inc(v_head_1875_);
lean_dec(v_tail_1866_);
v___x_1877_ = lean_box(0);
v_isShared_1878_ = v_isSharedCheck_1890_;
goto v_resetjp_1876_;
}
v_resetjp_1876_:
{
lean_object* v___x_1880_; 
lean_inc(v_fst_1854_);
if (v_isShared_1869_ == 0)
{
lean_ctor_set_tag(v___x_1868_, 0);
lean_ctor_set(v___x_1868_, 1, v_head_1875_);
lean_ctor_set(v___x_1868_, 0, v_fst_1854_);
v___x_1880_ = v___x_1868_;
goto v_reusejp_1879_;
}
else
{
lean_object* v_reuseFailAlloc_1889_; 
v_reuseFailAlloc_1889_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1889_, 0, v_fst_1854_);
lean_ctor_set(v_reuseFailAlloc_1889_, 1, v_head_1875_);
v___x_1880_ = v_reuseFailAlloc_1889_;
goto v_reusejp_1879_;
}
v_reusejp_1879_:
{
uint8_t v___x_1881_; 
v___x_1881_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_1880_, v_snd_1855_);
if (v___x_1881_ == 0)
{
lean_object* v___x_1883_; 
if (v_isShared_1878_ == 0)
{
lean_ctor_set(v___x_1877_, 1, v_snd_1855_);
lean_ctor_set(v___x_1877_, 0, v___x_1880_);
v___x_1883_ = v___x_1877_;
goto v_reusejp_1882_;
}
else
{
lean_object* v_reuseFailAlloc_1886_; 
v_reuseFailAlloc_1886_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1886_, 0, v___x_1880_);
lean_ctor_set(v_reuseFailAlloc_1886_, 1, v_snd_1855_);
v___x_1883_ = v_reuseFailAlloc_1886_;
goto v_reusejp_1882_;
}
v_reusejp_1882_:
{
lean_object* v___x_1884_; 
v___x_1884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1884_, 0, v_fst_1854_);
lean_ctor_set(v___x_1884_, 1, v___x_1883_);
v_as_x27_1850_ = v_tail_1853_;
v_b_1851_ = v___x_1884_;
goto _start;
}
}
else
{
lean_object* v___x_1887_; 
lean_dec_ref(v___x_1880_);
lean_del_object(v___x_1877_);
v___x_1887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1887_, 0, v_fst_1854_);
lean_ctor_set(v___x_1887_, 1, v_snd_1855_);
v_as_x27_1850_ = v_tail_1853_;
v_b_1851_ = v___x_1887_;
goto _start;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1866_, 2);
lean_del_object(v___x_1868_);
goto v___jp_1859_;
}
}
else
{
lean_del_object(v___x_1868_);
lean_dec(v_tail_1866_);
goto v___jp_1859_;
}
}
}
else
{
lean_dec(v_head_1865_);
if (lean_obj_tag(v_tail_1866_) == 1)
{
lean_object* v_tail_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1896_; 
lean_del_object(v___x_1857_);
lean_dec(v_fst_1854_);
v_tail_1892_ = lean_ctor_get(v_tail_1866_, 1);
lean_inc(v_tail_1892_);
lean_dec_ref_known(v_tail_1866_, 2);
v___x_1893_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__12));
v___x_1894_ = l_String_intercalate(v___x_1893_, v_tail_1892_);
if (v_isShared_1869_ == 0)
{
lean_ctor_set_tag(v___x_1868_, 0);
lean_ctor_set(v___x_1868_, 1, v_snd_1855_);
lean_ctor_set(v___x_1868_, 0, v___x_1894_);
v___x_1896_ = v___x_1868_;
goto v_reusejp_1895_;
}
else
{
lean_object* v_reuseFailAlloc_1898_; 
v_reuseFailAlloc_1898_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1898_, 0, v___x_1894_);
lean_ctor_set(v_reuseFailAlloc_1898_, 1, v_snd_1855_);
v___x_1896_ = v_reuseFailAlloc_1898_;
goto v_reusejp_1895_;
}
v_reusejp_1895_:
{
v_as_x27_1850_ = v_tail_1853_;
v_b_1851_ = v___x_1896_;
goto _start;
}
}
else
{
lean_del_object(v___x_1868_);
lean_dec(v_tail_1866_);
goto v___jp_1859_;
}
}
}
}
else
{
lean_dec(v___x_1864_);
goto v___jp_1859_;
}
v___jp_1859_:
{
lean_object* v___x_1861_; 
if (v_isShared_1858_ == 0)
{
v___x_1861_ = v___x_1857_;
goto v_reusejp_1860_;
}
else
{
lean_object* v_reuseFailAlloc_1863_; 
v_reuseFailAlloc_1863_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1863_, 0, v_fst_1854_);
lean_ctor_set(v_reuseFailAlloc_1863_, 1, v_snd_1855_);
v___x_1861_ = v_reuseFailAlloc_1863_;
goto v_reusejp_1860_;
}
v_reusejp_1860_:
{
v_as_x27_1850_ = v_tail_1853_;
v_b_1851_ = v___x_1861_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg___boxed(lean_object* v_as_x27_1901_, lean_object* v_b_1902_){
_start:
{
lean_object* v_res_1903_; 
v_res_1903_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(v_as_x27_1901_, v_b_1902_);
lean_dec(v_as_x27_1901_);
return v_res_1903_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_holdersOf(lean_object* v_ls_1907_){
_start:
{
lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v_snd_1910_; 
v___x_1908_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_holdersOf___closed__0));
v___x_1909_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(v_ls_1907_, v___x_1908_);
v_snd_1910_ = lean_ctor_get(v___x_1909_, 1);
lean_inc(v_snd_1910_);
lean_dec_ref(v___x_1909_);
return v_snd_1910_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_holdersOf___boxed(lean_object* v_ls_1911_){
_start:
{
lean_object* v_res_1912_; 
v_res_1912_ = lp_honk_x2dproof_Honk_Verify_holdersOf(v_ls_1911_);
lean_dec(v_ls_1911_);
return v_res_1912_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0(lean_object* v_as_1913_, lean_object* v_as_x27_1914_, lean_object* v_b_1915_, lean_object* v_a_1916_){
_start:
{
lean_object* v___x_1917_; 
v___x_1917_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___redArg(v_as_x27_1914_, v_b_1915_);
return v___x_1917_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0___boxed(lean_object* v_as_1918_, lean_object* v_as_x27_1919_, lean_object* v_b_1920_, lean_object* v_a_1921_){
_start:
{
lean_object* v_res_1922_; 
v_res_1922_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_holdersOf_spec__0(v_as_1918_, v_as_x27_1919_, v_b_1920_, v_a_1921_);
lean_dec(v_as_x27_1919_);
lean_dec(v_as_1918_);
return v_res_1922_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3(lean_object* v_w_1923_, lean_object* v_a_1924_, lean_object* v_a_1925_){
_start:
{
if (lean_obj_tag(v_a_1924_) == 0)
{
lean_object* v___x_1926_; 
v___x_1926_ = l_List_reverse___redArg(v_a_1925_);
return v___x_1926_;
}
else
{
lean_object* v_head_1927_; lean_object* v_tail_1928_; lean_object* v___x_1930_; uint8_t v_isShared_1931_; uint8_t v_isSharedCheck_1940_; 
v_head_1927_ = lean_ctor_get(v_a_1924_, 0);
v_tail_1928_ = lean_ctor_get(v_a_1924_, 1);
v_isSharedCheck_1940_ = !lean_is_exclusive(v_a_1924_);
if (v_isSharedCheck_1940_ == 0)
{
v___x_1930_ = v_a_1924_;
v_isShared_1931_ = v_isSharedCheck_1940_;
goto v_resetjp_1929_;
}
else
{
lean_inc(v_tail_1928_);
lean_inc(v_head_1927_);
lean_dec(v_a_1924_);
v___x_1930_ = lean_box(0);
v_isShared_1931_ = v_isSharedCheck_1940_;
goto v_resetjp_1929_;
}
v_resetjp_1929_:
{
lean_object* v_fst_1932_; lean_object* v_into_1933_; uint8_t v___x_1934_; 
v_fst_1932_ = lean_ctor_get(v_head_1927_, 0);
v_into_1933_ = lean_ctor_get(v_w_1923_, 1);
v___x_1934_ = lean_string_dec_eq(v_fst_1932_, v_into_1933_);
if (v___x_1934_ == 0)
{
lean_del_object(v___x_1930_);
lean_dec(v_head_1927_);
v_a_1924_ = v_tail_1928_;
goto _start;
}
else
{
lean_object* v___x_1937_; 
if (v_isShared_1931_ == 0)
{
lean_ctor_set(v___x_1930_, 1, v_a_1925_);
v___x_1937_ = v___x_1930_;
goto v_reusejp_1936_;
}
else
{
lean_object* v_reuseFailAlloc_1939_; 
v_reuseFailAlloc_1939_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1939_, 0, v_head_1927_);
lean_ctor_set(v_reuseFailAlloc_1939_, 1, v_a_1925_);
v___x_1937_ = v_reuseFailAlloc_1939_;
goto v_reusejp_1936_;
}
v_reusejp_1936_:
{
v_a_1924_ = v_tail_1928_;
v_a_1925_ = v___x_1937_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3___boxed(lean_object* v_w_1941_, lean_object* v_a_1942_, lean_object* v_a_1943_){
_start:
{
lean_object* v_res_1944_; 
v_res_1944_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3(v_w_1941_, v_a_1942_, v_a_1943_);
lean_dec_ref(v_w_1941_);
return v_res_1944_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__5(lean_object* v_w_1945_, lean_object* v_x_1946_){
_start:
{
if (lean_obj_tag(v_x_1946_) == 0)
{
uint8_t v___x_1947_; 
v___x_1947_ = 0;
return v___x_1947_;
}
else
{
lean_object* v_head_1948_; lean_object* v_tail_1949_; lean_object* v_fst_1950_; lean_object* v_src_1951_; uint8_t v___x_1952_; 
v_head_1948_ = lean_ctor_get(v_x_1946_, 0);
v_tail_1949_ = lean_ctor_get(v_x_1946_, 1);
v_fst_1950_ = lean_ctor_get(v_head_1948_, 0);
v_src_1951_ = lean_ctor_get(v_w_1945_, 2);
v___x_1952_ = lean_string_dec_eq(v_fst_1950_, v_src_1951_);
if (v___x_1952_ == 0)
{
v_x_1946_ = v_tail_1949_;
goto _start;
}
else
{
return v___x_1952_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__5___boxed(lean_object* v_w_1954_, lean_object* v_x_1955_){
_start:
{
uint8_t v_res_1956_; lean_object* v_r_1957_; 
v_res_1956_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__5(v_w_1954_, v_x_1955_);
lean_dec(v_x_1955_);
lean_dec_ref(v_w_1954_);
v_r_1957_ = lean_box(v_res_1956_);
return v_r_1957_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0(lean_object* v_fst_1958_, lean_object* v_fst_1959_, lean_object* v_st_1960_, lean_object* v_w_1961_, lean_object* v_snd_1962_, lean_object* v_x_1963_){
_start:
{
if (lean_obj_tag(v_x_1963_) == 0)
{
uint8_t v___x_1964_; 
lean_dec(v_snd_1962_);
lean_dec_ref(v_w_1961_);
v___x_1964_ = 0;
return v___x_1964_;
}
else
{
lean_object* v_head_1965_; lean_object* v_tail_1966_; uint8_t v___y_1968_; lean_object* v_snd_1970_; lean_object* v_fst_1971_; lean_object* v_fst_1972_; lean_object* v_snd_1973_; lean_object* v___x_1975_; uint8_t v_isShared_1976_; uint8_t v_isSharedCheck_1998_; 
v_head_1965_ = lean_ctor_get(v_x_1963_, 0);
lean_inc(v_head_1965_);
v_tail_1966_ = lean_ctor_get(v_x_1963_, 1);
lean_inc(v_tail_1966_);
lean_dec_ref_known(v_x_1963_, 2);
v_snd_1970_ = lean_ctor_get(v_head_1965_, 1);
lean_inc(v_snd_1970_);
v_fst_1971_ = lean_ctor_get(v_head_1965_, 0);
lean_inc(v_fst_1971_);
lean_dec(v_head_1965_);
v_fst_1972_ = lean_ctor_get(v_snd_1970_, 0);
v_snd_1973_ = lean_ctor_get(v_snd_1970_, 1);
v_isSharedCheck_1998_ = !lean_is_exclusive(v_snd_1970_);
if (v_isSharedCheck_1998_ == 0)
{
v___x_1975_ = v_snd_1970_;
v_isShared_1976_ = v_isSharedCheck_1998_;
goto v_resetjp_1974_;
}
else
{
lean_inc(v_snd_1973_);
lean_inc(v_fst_1972_);
lean_dec(v_snd_1970_);
v___x_1975_ = lean_box(0);
v_isShared_1976_ = v_isSharedCheck_1998_;
goto v_resetjp_1974_;
}
v___jp_1967_:
{
if (v___y_1968_ == 0)
{
v_x_1963_ = v_tail_1966_;
goto _start;
}
else
{
lean_dec(v_tail_1966_);
lean_dec(v_snd_1962_);
lean_dec_ref(v_w_1961_);
return v___y_1968_;
}
}
v_resetjp_1974_:
{
uint8_t v___x_1977_; 
v___x_1977_ = lean_string_dec_eq(v_fst_1971_, v_fst_1958_);
lean_dec(v_fst_1971_);
if (v___x_1977_ == 0)
{
lean_del_object(v___x_1975_);
lean_dec(v_snd_1973_);
lean_dec(v_fst_1972_);
v_x_1963_ = v_tail_1966_;
goto _start;
}
else
{
if (lean_obj_tag(v_snd_1973_) == 0)
{
uint8_t v___x_1979_; 
v___x_1979_ = lean_string_dec_eq(v_fst_1972_, v_fst_1959_);
if (v___x_1979_ == 0)
{
lean_object* v_given_1980_; lean_object* v_src_1981_; lean_object* v___x_1983_; 
v_given_1980_ = lean_ctor_get(v_st_1960_, 13);
v_src_1981_ = lean_ctor_get(v_w_1961_, 2);
lean_inc_ref(v_src_1981_);
if (v_isShared_1976_ == 0)
{
lean_ctor_set(v___x_1975_, 1, v_fst_1972_);
lean_ctor_set(v___x_1975_, 0, v_src_1981_);
v___x_1983_ = v___x_1975_;
goto v_reusejp_1982_;
}
else
{
lean_object* v_reuseFailAlloc_1985_; 
v_reuseFailAlloc_1985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1985_, 0, v_src_1981_);
lean_ctor_set(v_reuseFailAlloc_1985_, 1, v_fst_1972_);
v___x_1983_ = v_reuseFailAlloc_1985_;
goto v_reusejp_1982_;
}
v_reusejp_1982_:
{
uint8_t v___x_1984_; 
v___x_1984_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_1983_, v_given_1980_);
lean_dec_ref(v___x_1983_);
v___y_1968_ = v___x_1984_;
goto v___jp_1967_;
}
}
else
{
lean_del_object(v___x_1975_);
lean_dec(v_fst_1972_);
lean_dec(v_tail_1966_);
lean_dec(v_snd_1962_);
lean_dec_ref(v_w_1961_);
return v___x_1979_;
}
}
else
{
lean_object* v_val_1986_; uint8_t v___x_1987_; 
lean_del_object(v___x_1975_);
v_val_1986_ = lean_ctor_get(v_snd_1973_, 0);
lean_inc(v_val_1986_);
lean_dec_ref_known(v_snd_1973_, 1);
v___x_1987_ = lean_string_dec_eq(v_fst_1972_, v_fst_1959_);
lean_dec(v_fst_1972_);
if (v___x_1987_ == 0)
{
lean_dec(v_val_1986_);
v_x_1963_ = v_tail_1966_;
goto _start;
}
else
{
lean_object* v_path_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; uint8_t v___x_1992_; 
v_path_1989_ = lean_ctor_get(v_w_1961_, 3);
lean_inc(v_path_1989_);
lean_inc(v_snd_1962_);
v___x_1990_ = l_List_appendTR___redArg(v_snd_1962_, v_path_1989_);
v___x_1991_ = lp_honk_x2dproof_Honk_Verify_norm(v___x_1990_);
lean_inc(v_val_1986_);
v___x_1992_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_val_1986_, v___x_1991_);
lean_dec(v___x_1991_);
if (v___x_1992_ == 0)
{
lean_object* v___x_1993_; lean_object* v___x_1994_; lean_object* v___x_1995_; lean_object* v___x_1996_; uint8_t v___x_1997_; 
v___x_1993_ = ((lean_object*)(lp_honk_x2dproof_List_any___at___00Honk_Verify_locksMatch_spec__1___closed__0));
lean_inc(v_snd_1962_);
v___x_1994_ = l_List_appendTR___redArg(v_snd_1962_, v___x_1993_);
lean_inc(v_path_1989_);
v___x_1995_ = l_List_appendTR___redArg(v___x_1994_, v_path_1989_);
v___x_1996_ = lp_honk_x2dproof_Honk_Verify_norm(v___x_1995_);
v___x_1997_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_val_1986_, v___x_1996_);
lean_dec(v___x_1996_);
v___y_1968_ = v___x_1997_;
goto v___jp_1967_;
}
else
{
lean_dec(v_val_1986_);
v___y_1968_ = v___x_1992_;
goto v___jp_1967_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0___boxed(lean_object* v_fst_1999_, lean_object* v_fst_2000_, lean_object* v_st_2001_, lean_object* v_w_2002_, lean_object* v_snd_2003_, lean_object* v_x_2004_){
_start:
{
uint8_t v_res_2005_; lean_object* v_r_2006_; 
v_res_2005_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0(v_fst_1999_, v_fst_2000_, v_st_2001_, v_w_2002_, v_snd_2003_, v_x_2004_);
lean_dec_ref(v_st_2001_);
lean_dec_ref(v_fst_2000_);
lean_dec_ref(v_fst_1999_);
v_r_2006_ = lean_box(v_res_2005_);
return v_r_2006_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(lean_object* v_fst_2007_, lean_object* v_st_2008_, lean_object* v_w_2009_, lean_object* v_x_2010_){
_start:
{
if (lean_obj_tag(v_x_2010_) == 0)
{
uint8_t v___x_2011_; 
lean_dec_ref(v_w_2009_);
lean_dec_ref(v_st_2008_);
v___x_2011_ = 1;
return v___x_2011_;
}
else
{
lean_object* v_head_2012_; lean_object* v_snd_2013_; lean_object* v_tail_2014_; lean_object* v_fst_2015_; lean_object* v_snd_2016_; uint8_t v___x_2017_; 
v_head_2012_ = lean_ctor_get(v_x_2010_, 0);
v_snd_2013_ = lean_ctor_get(v_head_2012_, 1);
lean_inc(v_snd_2013_);
v_tail_2014_ = lean_ctor_get(v_x_2010_, 1);
lean_inc(v_tail_2014_);
lean_dec_ref_known(v_x_2010_, 2);
v_fst_2015_ = lean_ctor_get(v_snd_2013_, 0);
lean_inc(v_fst_2015_);
v_snd_2016_ = lean_ctor_get(v_snd_2013_, 1);
lean_inc(v_snd_2016_);
lean_dec(v_snd_2013_);
v___x_2017_ = lean_string_dec_eq(v_fst_2007_, v_fst_2015_);
if (v___x_2017_ == 0)
{
lean_object* v_flows_2018_; uint8_t v___x_2019_; 
v_flows_2018_ = lean_ctor_get(v_st_2008_, 8);
lean_inc(v_flows_2018_);
lean_inc_ref(v_w_2009_);
v___x_2019_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__0(v_fst_2007_, v_fst_2015_, v_st_2008_, v_w_2009_, v_snd_2016_, v_flows_2018_);
lean_dec(v_fst_2015_);
if (v___x_2019_ == 0)
{
lean_dec(v_tail_2014_);
lean_dec_ref(v_w_2009_);
lean_dec_ref(v_st_2008_);
return v___x_2019_;
}
else
{
v_x_2010_ = v_tail_2014_;
goto _start;
}
}
else
{
lean_dec(v_snd_2016_);
lean_dec(v_fst_2015_);
v_x_2010_ = v_tail_2014_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2___boxed(lean_object* v_fst_2022_, lean_object* v_st_2023_, lean_object* v_w_2024_, lean_object* v_x_2025_){
_start:
{
uint8_t v_res_2026_; lean_object* v_r_2027_; 
v_res_2026_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(v_fst_2022_, v_st_2023_, v_w_2024_, v_x_2025_);
lean_dec_ref(v_fst_2022_);
v_r_2027_ = lean_box(v_res_2026_);
return v_r_2027_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(lean_object* v_w_2028_, lean_object* v_a_2029_, lean_object* v_a_2030_){
_start:
{
if (lean_obj_tag(v_a_2029_) == 0)
{
lean_object* v___x_2031_; 
v___x_2031_ = l_List_reverse___redArg(v_a_2030_);
return v___x_2031_;
}
else
{
lean_object* v_head_2032_; lean_object* v_tail_2033_; lean_object* v___x_2035_; uint8_t v_isShared_2036_; uint8_t v_isSharedCheck_2045_; 
v_head_2032_ = lean_ctor_get(v_a_2029_, 0);
v_tail_2033_ = lean_ctor_get(v_a_2029_, 1);
v_isSharedCheck_2045_ = !lean_is_exclusive(v_a_2029_);
if (v_isSharedCheck_2045_ == 0)
{
v___x_2035_ = v_a_2029_;
v_isShared_2036_ = v_isSharedCheck_2045_;
goto v_resetjp_2034_;
}
else
{
lean_inc(v_tail_2033_);
lean_inc(v_head_2032_);
lean_dec(v_a_2029_);
v___x_2035_ = lean_box(0);
v_isShared_2036_ = v_isSharedCheck_2045_;
goto v_resetjp_2034_;
}
v_resetjp_2034_:
{
lean_object* v_fst_2037_; lean_object* v_src_2038_; uint8_t v___x_2039_; 
v_fst_2037_ = lean_ctor_get(v_head_2032_, 0);
v_src_2038_ = lean_ctor_get(v_w_2028_, 2);
v___x_2039_ = lean_string_dec_eq(v_fst_2037_, v_src_2038_);
if (v___x_2039_ == 0)
{
lean_del_object(v___x_2035_);
lean_dec(v_head_2032_);
v_a_2029_ = v_tail_2033_;
goto _start;
}
else
{
lean_object* v___x_2042_; 
if (v_isShared_2036_ == 0)
{
lean_ctor_set(v___x_2035_, 1, v_a_2030_);
v___x_2042_ = v___x_2035_;
goto v_reusejp_2041_;
}
else
{
lean_object* v_reuseFailAlloc_2044_; 
v_reuseFailAlloc_2044_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2044_, 0, v_head_2032_);
lean_ctor_set(v_reuseFailAlloc_2044_, 1, v_a_2030_);
v___x_2042_ = v_reuseFailAlloc_2044_;
goto v_reusejp_2041_;
}
v_reusejp_2041_:
{
v_a_2029_ = v_tail_2033_;
v_a_2030_ = v___x_2042_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1___boxed(lean_object* v_w_2046_, lean_object* v_a_2047_, lean_object* v_a_2048_){
_start:
{
lean_object* v_res_2049_; 
v_res_2049_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(v_w_2046_, v_a_2047_, v_a_2048_);
lean_dec_ref(v_w_2046_);
return v_res_2049_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4(lean_object* v_st_2050_, lean_object* v___x_2051_, lean_object* v_w_2052_, lean_object* v_x_2053_){
_start:
{
if (lean_obj_tag(v_x_2053_) == 0)
{
uint8_t v___x_2054_; 
lean_dec_ref(v_w_2052_);
lean_dec(v___x_2051_);
lean_dec_ref(v_st_2050_);
v___x_2054_ = 1;
return v___x_2054_;
}
else
{
lean_object* v_head_2055_; lean_object* v_snd_2056_; lean_object* v_tail_2057_; lean_object* v_fst_2058_; lean_object* v_copies_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; uint8_t v___x_2063_; 
v_head_2055_ = lean_ctor_get(v_x_2053_, 0);
v_snd_2056_ = lean_ctor_get(v_head_2055_, 1);
v_tail_2057_ = lean_ctor_get(v_x_2053_, 1);
v_fst_2058_ = lean_ctor_get(v_snd_2056_, 0);
v_copies_2059_ = lean_ctor_get(v_st_2050_, 9);
lean_inc(v_copies_2059_);
lean_inc(v___x_2051_);
v___x_2060_ = l_List_appendTR___redArg(v___x_2051_, v_copies_2059_);
v___x_2061_ = lean_box(0);
v___x_2062_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(v_w_2052_, v___x_2060_, v___x_2061_);
lean_inc_ref(v_w_2052_);
lean_inc_ref(v_st_2050_);
v___x_2063_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(v_fst_2058_, v_st_2050_, v_w_2052_, v___x_2062_);
if (v___x_2063_ == 0)
{
lean_dec_ref(v_w_2052_);
lean_dec(v___x_2051_);
lean_dec_ref(v_st_2050_);
return v___x_2063_;
}
else
{
v_x_2053_ = v_tail_2057_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4___boxed(lean_object* v_st_2065_, lean_object* v___x_2066_, lean_object* v_w_2067_, lean_object* v_x_2068_){
_start:
{
uint8_t v_res_2069_; lean_object* v_r_2070_; 
v_res_2069_ = lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4(v_st_2065_, v___x_2066_, v_w_2067_, v_x_2068_);
lean_dec(v_x_2068_);
v_r_2070_ = lean_box(v_res_2069_);
return v_r_2070_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4(lean_object* v_st_2071_, lean_object* v_w_2072_, lean_object* v___x_2073_, lean_object* v_x_2074_){
_start:
{
if (lean_obj_tag(v_x_2074_) == 0)
{
uint8_t v___x_2075_; 
lean_dec(v___x_2073_);
lean_dec_ref(v_w_2072_);
lean_dec_ref(v_st_2071_);
v___x_2075_ = 1;
return v___x_2075_;
}
else
{
lean_object* v_head_2076_; lean_object* v_snd_2077_; lean_object* v_tail_2078_; lean_object* v_fst_2079_; lean_object* v_copies_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; uint8_t v___x_2084_; 
v_head_2076_ = lean_ctor_get(v_x_2074_, 0);
v_snd_2077_ = lean_ctor_get(v_head_2076_, 1);
v_tail_2078_ = lean_ctor_get(v_x_2074_, 1);
v_fst_2079_ = lean_ctor_get(v_snd_2077_, 0);
v_copies_2080_ = lean_ctor_get(v_st_2071_, 9);
lean_inc(v_copies_2080_);
lean_inc(v___x_2073_);
v___x_2081_ = l_List_appendTR___redArg(v___x_2073_, v_copies_2080_);
v___x_2082_ = lean_box(0);
v___x_2083_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__1(v_w_2072_, v___x_2081_, v___x_2082_);
lean_inc_ref(v_w_2072_);
lean_inc_ref(v_st_2071_);
v___x_2084_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__2(v_fst_2079_, v_st_2071_, v_w_2072_, v___x_2083_);
if (v___x_2084_ == 0)
{
lean_dec(v___x_2073_);
lean_dec_ref(v_w_2072_);
lean_dec_ref(v_st_2071_);
return v___x_2084_;
}
else
{
uint8_t v___x_2085_; 
v___x_2085_ = lp_honk_x2dproof_List_all___at___00List_all___at___00Honk_Verify_storeHeld_spec__4_spec__4(v_st_2071_, v___x_2073_, v_w_2072_, v_tail_2078_);
return v___x_2085_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4___boxed(lean_object* v_st_2086_, lean_object* v_w_2087_, lean_object* v___x_2088_, lean_object* v_x_2089_){
_start:
{
uint8_t v_res_2090_; lean_object* v_r_2091_; 
v_res_2090_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4(v_st_2086_, v_w_2087_, v___x_2088_, v_x_2089_);
lean_dec(v_x_2089_);
v_r_2091_ = lean_box(v_res_2090_);
return v_r_2091_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_storeHeld(lean_object* v_st_2092_, lean_object* v_w_2093_){
_start:
{
lean_object* v_places_2094_; lean_object* v_copies_2095_; lean_object* v_consts_2096_; uint8_t v___y_2098_; lean_object* v_src_2102_; uint8_t v___x_2103_; 
v_places_2094_ = lean_ctor_get(v_st_2092_, 6);
lean_inc(v_places_2094_);
v_copies_2095_ = lean_ctor_get(v_st_2092_, 9);
v_consts_2096_ = lean_ctor_get(v_st_2092_, 10);
v_src_2102_ = lean_ctor_get(v_w_2093_, 2);
v___x_2103_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_src_2102_, v_consts_2096_);
if (v___x_2103_ == 0)
{
lean_object* v___x_2104_; uint8_t v___x_2105_; 
lean_inc(v_copies_2095_);
lean_inc(v_places_2094_);
v___x_2104_ = l_List_appendTR___redArg(v_places_2094_, v_copies_2095_);
v___x_2105_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_storeHeld_spec__5(v_w_2093_, v___x_2104_);
lean_dec(v___x_2104_);
v___y_2098_ = v___x_2105_;
goto v___jp_2097_;
}
else
{
v___y_2098_ = v___x_2103_;
goto v___jp_2097_;
}
v___jp_2097_:
{
if (v___y_2098_ == 0)
{
lean_dec(v_places_2094_);
lean_dec_ref(v_w_2093_);
lean_dec_ref(v_st_2092_);
return v___y_2098_;
}
else
{
lean_object* v___x_2099_; lean_object* v___x_2100_; uint8_t v___x_2101_; 
v___x_2099_ = lean_box(0);
lean_inc(v_places_2094_);
v___x_2100_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storeHeld_spec__3(v_w_2093_, v_places_2094_, v___x_2099_);
v___x_2101_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_storeHeld_spec__4(v_st_2092_, v_w_2093_, v_places_2094_, v___x_2100_);
lean_dec(v___x_2100_);
return v___x_2101_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storeHeld___boxed(lean_object* v_st_2106_, lean_object* v_w_2107_){
_start:
{
uint8_t v_res_2108_; lean_object* v_r_2109_; 
v_res_2108_ = lp_honk_x2dproof_Honk_Verify_storeHeld(v_st_2106_, v_w_2107_);
v_r_2109_ = lean_box(v_res_2108_);
return v_r_2109_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(lean_object* v_head_2110_, lean_object* v_head_2111_, lean_object* v_head_2112_, lean_object* v_as_x27_2113_, lean_object* v_b_2114_){
_start:
{
if (lean_obj_tag(v_as_x27_2113_) == 0)
{
lean_dec_ref(v_head_2112_);
lean_dec_ref(v_head_2111_);
lean_dec_ref(v_head_2110_);
return v_b_2114_;
}
else
{
lean_object* v_head_2115_; 
v_head_2115_ = lean_ctor_get(v_as_x27_2113_, 0);
if (lean_obj_tag(v_head_2115_) == 1)
{
lean_object* v_val_2116_; lean_object* v_tail_2117_; lean_object* v_fst_2118_; lean_object* v_snd_2119_; uint8_t v___x_2120_; 
v_val_2116_ = lean_ctor_get(v_head_2115_, 0);
v_tail_2117_ = lean_ctor_get(v_as_x27_2113_, 1);
v_fst_2118_ = lean_ctor_get(v_val_2116_, 0);
v_snd_2119_ = lean_ctor_get(v_val_2116_, 1);
v___x_2120_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_2110_, v_snd_2119_);
if (v___x_2120_ == 0)
{
uint8_t v___x_2121_; 
v___x_2121_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_2111_, v_snd_2119_);
if (v___x_2121_ == 0)
{
lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; 
lean_inc_ref(v_head_2112_);
v___x_2122_ = lp_honk_x2dproof_Honk_Verify_parsePath(v_head_2112_);
v___x_2123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2123_, 0, v___x_2122_);
lean_inc_ref(v_head_2111_);
v___x_2124_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2124_, 0, v_head_2111_);
lean_ctor_set(v___x_2124_, 1, v___x_2123_);
lean_inc_ref(v_head_2110_);
v___x_2125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2125_, 0, v_head_2110_);
lean_ctor_set(v___x_2125_, 1, v___x_2124_);
lean_inc(v_fst_2118_);
v___x_2126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2126_, 0, v_fst_2118_);
lean_ctor_set(v___x_2126_, 1, v___x_2125_);
v___x_2127_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2127_, 0, v___x_2126_);
lean_ctor_set(v___x_2127_, 1, v_b_2114_);
v_as_x27_2113_ = v_tail_2117_;
v_b_2114_ = v___x_2127_;
goto _start;
}
else
{
v_as_x27_2113_ = v_tail_2117_;
goto _start;
}
}
else
{
v_as_x27_2113_ = v_tail_2117_;
goto _start;
}
}
else
{
lean_object* v_tail_2131_; 
v_tail_2131_ = lean_ctor_get(v_as_x27_2113_, 1);
v_as_x27_2113_ = v_tail_2131_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg___boxed(lean_object* v_head_2133_, lean_object* v_head_2134_, lean_object* v_head_2135_, lean_object* v_as_x27_2136_, lean_object* v_b_2137_){
_start:
{
lean_object* v_res_2138_; 
v_res_2138_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(v_head_2133_, v_head_2134_, v_head_2135_, v_as_x27_2136_, v_b_2137_);
lean_dec(v_as_x27_2136_);
return v_res_2138_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(lean_object* v_head_2139_, lean_object* v_head_2140_, lean_object* v_as_x27_2141_, lean_object* v_b_2142_){
_start:
{
if (lean_obj_tag(v_as_x27_2141_) == 0)
{
lean_dec_ref(v_head_2140_);
lean_dec_ref(v_head_2139_);
return v_b_2142_;
}
else
{
lean_object* v_head_2143_; 
v_head_2143_ = lean_ctor_get(v_as_x27_2141_, 0);
if (lean_obj_tag(v_head_2143_) == 1)
{
lean_object* v_val_2144_; lean_object* v_tail_2145_; lean_object* v_fst_2146_; lean_object* v_snd_2147_; uint8_t v___x_2148_; 
v_val_2144_ = lean_ctor_get(v_head_2143_, 0);
v_tail_2145_ = lean_ctor_get(v_as_x27_2141_, 1);
v_fst_2146_ = lean_ctor_get(v_val_2144_, 0);
v_snd_2147_ = lean_ctor_get(v_val_2144_, 1);
v___x_2148_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_2139_, v_snd_2147_);
if (v___x_2148_ == 0)
{
uint8_t v___x_2149_; 
v___x_2149_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_2140_, v_snd_2147_);
if (v___x_2149_ == 0)
{
lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; 
v___x_2150_ = lean_box(0);
lean_inc_ref(v_head_2140_);
v___x_2151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2151_, 0, v_head_2140_);
lean_ctor_set(v___x_2151_, 1, v___x_2150_);
lean_inc_ref(v_head_2139_);
v___x_2152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2152_, 0, v_head_2139_);
lean_ctor_set(v___x_2152_, 1, v___x_2151_);
lean_inc(v_fst_2146_);
v___x_2153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2153_, 0, v_fst_2146_);
lean_ctor_set(v___x_2153_, 1, v___x_2152_);
v___x_2154_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2154_, 0, v___x_2153_);
lean_ctor_set(v___x_2154_, 1, v_b_2142_);
v_as_x27_2141_ = v_tail_2145_;
v_b_2142_ = v___x_2154_;
goto _start;
}
else
{
v_as_x27_2141_ = v_tail_2145_;
goto _start;
}
}
else
{
v_as_x27_2141_ = v_tail_2145_;
goto _start;
}
}
else
{
lean_object* v_tail_2158_; 
v_tail_2158_ = lean_ctor_get(v_as_x27_2141_, 1);
v_as_x27_2141_ = v_tail_2158_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg___boxed(lean_object* v_head_2160_, lean_object* v_head_2161_, lean_object* v_as_x27_2162_, lean_object* v_b_2163_){
_start:
{
lean_object* v_res_2164_; 
v_res_2164_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(v_head_2160_, v_head_2161_, v_as_x27_2162_, v_b_2163_);
lean_dec(v_as_x27_2162_);
return v_res_2164_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresOf_spec__2(lean_object* v_head_2165_, lean_object* v_a_2166_, lean_object* v_a_2167_){
_start:
{
if (lean_obj_tag(v_a_2166_) == 0)
{
lean_object* v___x_2168_; 
lean_dec_ref(v_head_2165_);
v___x_2168_ = l_List_reverse___redArg(v_a_2167_);
return v___x_2168_;
}
else
{
lean_object* v_head_2169_; lean_object* v_tail_2170_; lean_object* v___x_2172_; uint8_t v_isShared_2173_; uint8_t v_isSharedCheck_2198_; 
v_head_2169_ = lean_ctor_get(v_a_2166_, 0);
v_tail_2170_ = lean_ctor_get(v_a_2166_, 1);
v_isSharedCheck_2198_ = !lean_is_exclusive(v_a_2166_);
if (v_isSharedCheck_2198_ == 0)
{
v___x_2172_ = v_a_2166_;
v_isShared_2173_ = v_isSharedCheck_2198_;
goto v_resetjp_2171_;
}
else
{
lean_inc(v_tail_2170_);
lean_inc(v_head_2169_);
lean_dec(v_a_2166_);
v___x_2172_ = lean_box(0);
v_isShared_2173_ = v_isSharedCheck_2198_;
goto v_resetjp_2171_;
}
v_resetjp_2171_:
{
lean_object* v___y_2175_; 
if (lean_obj_tag(v_head_2169_) == 0)
{
v___y_2175_ = v_head_2169_;
goto v___jp_2174_;
}
else
{
lean_object* v_val_2180_; lean_object* v___x_2182_; uint8_t v_isShared_2183_; uint8_t v_isSharedCheck_2197_; 
v_val_2180_ = lean_ctor_get(v_head_2169_, 0);
v_isSharedCheck_2197_ = !lean_is_exclusive(v_head_2169_);
if (v_isSharedCheck_2197_ == 0)
{
v___x_2182_ = v_head_2169_;
v_isShared_2183_ = v_isSharedCheck_2197_;
goto v_resetjp_2181_;
}
else
{
lean_inc(v_val_2180_);
lean_dec(v_head_2169_);
v___x_2182_ = lean_box(0);
v_isShared_2183_ = v_isSharedCheck_2197_;
goto v_resetjp_2181_;
}
v_resetjp_2181_:
{
lean_object* v_fst_2184_; lean_object* v_snd_2185_; lean_object* v___x_2187_; uint8_t v_isShared_2188_; uint8_t v_isSharedCheck_2196_; 
v_fst_2184_ = lean_ctor_get(v_val_2180_, 0);
v_snd_2185_ = lean_ctor_get(v_val_2180_, 1);
v_isSharedCheck_2196_ = !lean_is_exclusive(v_val_2180_);
if (v_isSharedCheck_2196_ == 0)
{
v___x_2187_ = v_val_2180_;
v_isShared_2188_ = v_isSharedCheck_2196_;
goto v_resetjp_2186_;
}
else
{
lean_inc(v_snd_2185_);
lean_inc(v_fst_2184_);
lean_dec(v_val_2180_);
v___x_2187_ = lean_box(0);
v_isShared_2188_ = v_isSharedCheck_2196_;
goto v_resetjp_2186_;
}
v_resetjp_2186_:
{
lean_object* v___x_2189_; lean_object* v___x_2191_; 
lean_inc_ref(v_head_2165_);
v___x_2189_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2189_, 0, v_head_2165_);
lean_ctor_set(v___x_2189_, 1, v_snd_2185_);
if (v_isShared_2188_ == 0)
{
lean_ctor_set(v___x_2187_, 1, v___x_2189_);
v___x_2191_ = v___x_2187_;
goto v_reusejp_2190_;
}
else
{
lean_object* v_reuseFailAlloc_2195_; 
v_reuseFailAlloc_2195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2195_, 0, v_fst_2184_);
lean_ctor_set(v_reuseFailAlloc_2195_, 1, v___x_2189_);
v___x_2191_ = v_reuseFailAlloc_2195_;
goto v_reusejp_2190_;
}
v_reusejp_2190_:
{
lean_object* v___x_2193_; 
if (v_isShared_2183_ == 0)
{
lean_ctor_set(v___x_2182_, 0, v___x_2191_);
v___x_2193_ = v___x_2182_;
goto v_reusejp_2192_;
}
else
{
lean_object* v_reuseFailAlloc_2194_; 
v_reuseFailAlloc_2194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2194_, 0, v___x_2191_);
v___x_2193_ = v_reuseFailAlloc_2194_;
goto v_reusejp_2192_;
}
v_reusejp_2192_:
{
v___y_2175_ = v___x_2193_;
goto v___jp_2174_;
}
}
}
}
}
v___jp_2174_:
{
lean_object* v___x_2177_; 
if (v_isShared_2173_ == 0)
{
lean_ctor_set(v___x_2172_, 1, v_a_2167_);
lean_ctor_set(v___x_2172_, 0, v___y_2175_);
v___x_2177_ = v___x_2172_;
goto v_reusejp_2176_;
}
else
{
lean_object* v_reuseFailAlloc_2179_; 
v_reuseFailAlloc_2179_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2179_, 0, v___y_2175_);
lean_ctor_set(v_reuseFailAlloc_2179_, 1, v_a_2167_);
v___x_2177_ = v_reuseFailAlloc_2179_;
goto v_reusejp_2176_;
}
v_reusejp_2176_:
{
v_a_2166_ = v_tail_2170_;
v_a_2167_ = v___x_2177_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(lean_object* v_as_x27_2200_, lean_object* v_b_2201_){
_start:
{
if (lean_obj_tag(v_as_x27_2200_) == 0)
{
return v_b_2201_;
}
else
{
lean_object* v_snd_2202_; lean_object* v_head_2203_; lean_object* v_tail_2204_; lean_object* v_fst_2205_; lean_object* v___x_2207_; uint8_t v_isShared_2208_; uint8_t v_isSharedCheck_2330_; 
v_snd_2202_ = lean_ctor_get(v_b_2201_, 1);
lean_inc(v_snd_2202_);
v_head_2203_ = lean_ctor_get(v_as_x27_2200_, 0);
v_tail_2204_ = lean_ctor_get(v_as_x27_2200_, 1);
v_fst_2205_ = lean_ctor_get(v_b_2201_, 0);
v_isSharedCheck_2330_ = !lean_is_exclusive(v_b_2201_);
if (v_isSharedCheck_2330_ == 0)
{
lean_object* v_unused_2331_; 
v_unused_2331_ = lean_ctor_get(v_b_2201_, 1);
lean_dec(v_unused_2331_);
v___x_2207_ = v_b_2201_;
v_isShared_2208_ = v_isSharedCheck_2330_;
goto v_resetjp_2206_;
}
else
{
lean_inc(v_fst_2205_);
lean_dec(v_b_2201_);
v___x_2207_ = lean_box(0);
v_isShared_2208_ = v_isSharedCheck_2330_;
goto v_resetjp_2206_;
}
v_resetjp_2206_:
{
lean_object* v_fst_2209_; lean_object* v_snd_2210_; lean_object* v___x_2212_; uint8_t v_isShared_2213_; uint8_t v_isSharedCheck_2329_; 
v_fst_2209_ = lean_ctor_get(v_snd_2202_, 0);
v_snd_2210_ = lean_ctor_get(v_snd_2202_, 1);
v_isSharedCheck_2329_ = !lean_is_exclusive(v_snd_2202_);
if (v_isSharedCheck_2329_ == 0)
{
v___x_2212_ = v_snd_2202_;
v_isShared_2213_ = v_isSharedCheck_2329_;
goto v_resetjp_2211_;
}
else
{
lean_inc(v_snd_2210_);
lean_inc(v_fst_2209_);
lean_dec(v_snd_2202_);
v___x_2212_ = lean_box(0);
v_isShared_2213_ = v_isSharedCheck_2329_;
goto v_resetjp_2211_;
}
v_resetjp_2211_:
{
lean_object* v___y_2215_; lean_object* v___x_2230_; 
lean_inc(v_head_2203_);
v___x_2230_ = lp_honk_x2dproof_Honk_Verify_noPos(v_head_2203_);
if (lean_obj_tag(v___x_2230_) == 1)
{
lean_object* v_head_2231_; lean_object* v_tail_2232_; lean_object* v___x_2234_; uint8_t v_isShared_2235_; uint8_t v_isSharedCheck_2328_; 
v_head_2231_ = lean_ctor_get(v___x_2230_, 0);
v_tail_2232_ = lean_ctor_get(v___x_2230_, 1);
v_isSharedCheck_2328_ = !lean_is_exclusive(v___x_2230_);
if (v_isSharedCheck_2328_ == 0)
{
v___x_2234_ = v___x_2230_;
v_isShared_2235_ = v_isSharedCheck_2328_;
goto v_resetjp_2233_;
}
else
{
lean_inc(v_tail_2232_);
lean_inc(v_head_2231_);
lean_dec(v___x_2230_);
v___x_2234_ = lean_box(0);
v_isShared_2235_ = v_isSharedCheck_2328_;
goto v_resetjp_2233_;
}
v_resetjp_2233_:
{
lean_object* v_next_2236_; lean_object* v_open___2237_; lean_object* v___x_2238_; uint8_t v___x_2239_; 
v_next_2236_ = lean_box(0);
v_open___2237_ = lean_box(0);
v___x_2238_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8));
v___x_2239_ = lean_string_dec_eq(v_head_2231_, v___x_2238_);
if (v___x_2239_ == 0)
{
lean_object* v___x_2240_; uint8_t v___x_2241_; 
v___x_2240_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_2241_ = lean_string_dec_eq(v_head_2231_, v___x_2240_);
if (v___x_2241_ == 0)
{
lean_object* v___x_2242_; uint8_t v___x_2243_; 
lean_del_object(v___x_2212_);
lean_del_object(v___x_2207_);
v___x_2242_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__10));
v___x_2243_ = lean_string_dec_eq(v_head_2231_, v___x_2242_);
if (v___x_2243_ == 0)
{
lean_object* v___x_2244_; uint8_t v___x_2245_; 
lean_del_object(v___x_2234_);
v___x_2244_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__11));
v___x_2245_ = lean_string_dec_eq(v_head_2231_, v___x_2244_);
if (v___x_2245_ == 0)
{
lean_object* v___x_2246_; uint8_t v___x_2247_; 
v___x_2246_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__18));
v___x_2247_ = lean_string_dec_eq(v_head_2231_, v___x_2246_);
if (v___x_2247_ == 0)
{
lean_object* v___x_2248_; uint8_t v___x_2249_; 
v___x_2248_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__14));
v___x_2249_ = lean_string_dec_eq(v_head_2231_, v___x_2248_);
if (v___x_2249_ == 0)
{
lean_object* v___x_2250_; uint8_t v___x_2251_; 
v___x_2250_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__16));
v___x_2251_ = lean_string_dec_eq(v_head_2231_, v___x_2250_);
lean_dec(v_head_2231_);
if (v___x_2251_ == 0)
{
lean_dec(v_tail_2232_);
goto v___jp_2226_;
}
else
{
if (lean_obj_tag(v_tail_2232_) == 1)
{
lean_object* v_tail_2252_; 
v_tail_2252_ = lean_ctor_get(v_tail_2232_, 1);
lean_inc(v_tail_2252_);
if (lean_obj_tag(v_tail_2252_) == 1)
{
lean_object* v_tail_2253_; 
v_tail_2253_ = lean_ctor_get(v_tail_2252_, 1);
if (lean_obj_tag(v_tail_2253_) == 0)
{
lean_object* v_head_2254_; lean_object* v___x_2256_; uint8_t v_isShared_2257_; uint8_t v_isSharedCheck_2272_; 
v_head_2254_ = lean_ctor_get(v_tail_2232_, 0);
v_isSharedCheck_2272_ = !lean_is_exclusive(v_tail_2232_);
if (v_isSharedCheck_2272_ == 0)
{
lean_object* v_unused_2273_; 
v_unused_2273_ = lean_ctor_get(v_tail_2232_, 1);
lean_dec(v_unused_2273_);
v___x_2256_ = v_tail_2232_;
v_isShared_2257_ = v_isSharedCheck_2272_;
goto v_resetjp_2255_;
}
else
{
lean_inc(v_head_2254_);
lean_dec(v_tail_2232_);
v___x_2256_ = lean_box(0);
v_isShared_2257_ = v_isSharedCheck_2272_;
goto v_resetjp_2255_;
}
v_resetjp_2255_:
{
lean_object* v_head_2258_; lean_object* v___x_2260_; uint8_t v_isShared_2261_; uint8_t v_isSharedCheck_2270_; 
v_head_2258_ = lean_ctor_get(v_tail_2252_, 0);
v_isSharedCheck_2270_ = !lean_is_exclusive(v_tail_2252_);
if (v_isSharedCheck_2270_ == 0)
{
lean_object* v_unused_2271_; 
v_unused_2271_ = lean_ctor_get(v_tail_2252_, 1);
lean_dec(v_unused_2271_);
v___x_2260_ = v_tail_2252_;
v_isShared_2261_ = v_isSharedCheck_2270_;
goto v_resetjp_2259_;
}
else
{
lean_inc(v_head_2258_);
lean_dec(v_tail_2252_);
v___x_2260_ = lean_box(0);
v_isShared_2261_ = v_isSharedCheck_2270_;
goto v_resetjp_2259_;
}
v_resetjp_2259_:
{
lean_object* v___x_2262_; lean_object* v___x_2264_; 
v___x_2262_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(v_head_2254_, v_head_2258_, v_fst_2205_, v_snd_2210_);
if (v_isShared_2261_ == 0)
{
lean_ctor_set_tag(v___x_2260_, 0);
lean_ctor_set(v___x_2260_, 1, v___x_2262_);
lean_ctor_set(v___x_2260_, 0, v_fst_2209_);
v___x_2264_ = v___x_2260_;
goto v_reusejp_2263_;
}
else
{
lean_object* v_reuseFailAlloc_2269_; 
v_reuseFailAlloc_2269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2269_, 0, v_fst_2209_);
lean_ctor_set(v_reuseFailAlloc_2269_, 1, v___x_2262_);
v___x_2264_ = v_reuseFailAlloc_2269_;
goto v_reusejp_2263_;
}
v_reusejp_2263_:
{
lean_object* v___x_2266_; 
if (v_isShared_2257_ == 0)
{
lean_ctor_set_tag(v___x_2256_, 0);
lean_ctor_set(v___x_2256_, 1, v___x_2264_);
lean_ctor_set(v___x_2256_, 0, v_fst_2205_);
v___x_2266_ = v___x_2256_;
goto v_reusejp_2265_;
}
else
{
lean_object* v_reuseFailAlloc_2268_; 
v_reuseFailAlloc_2268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2268_, 0, v_fst_2205_);
lean_ctor_set(v_reuseFailAlloc_2268_, 1, v___x_2264_);
v___x_2266_ = v_reuseFailAlloc_2268_;
goto v_reusejp_2265_;
}
v_reusejp_2265_:
{
v_as_x27_2200_ = v_tail_2204_;
v_b_2201_ = v___x_2266_;
goto _start;
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_2252_, 2);
lean_dec_ref_known(v_tail_2232_, 2);
goto v___jp_2226_;
}
}
else
{
lean_dec_ref_known(v_tail_2232_, 2);
lean_dec(v_tail_2252_);
goto v___jp_2226_;
}
}
else
{
lean_dec(v_tail_2232_);
goto v___jp_2226_;
}
}
}
else
{
lean_dec(v_head_2231_);
if (lean_obj_tag(v_tail_2232_) == 1)
{
lean_object* v_tail_2274_; 
v_tail_2274_ = lean_ctor_get(v_tail_2232_, 1);
lean_inc(v_tail_2274_);
if (lean_obj_tag(v_tail_2274_) == 1)
{
lean_object* v_tail_2275_; 
v_tail_2275_ = lean_ctor_get(v_tail_2274_, 1);
lean_inc(v_tail_2275_);
if (lean_obj_tag(v_tail_2275_) == 1)
{
lean_object* v_tail_2276_; 
v_tail_2276_ = lean_ctor_get(v_tail_2275_, 1);
if (lean_obj_tag(v_tail_2276_) == 0)
{
lean_object* v_head_2277_; lean_object* v_head_2278_; lean_object* v___x_2280_; uint8_t v_isShared_2281_; uint8_t v_isSharedCheck_2296_; 
v_head_2277_ = lean_ctor_get(v_tail_2232_, 0);
lean_inc(v_head_2277_);
lean_dec_ref_known(v_tail_2232_, 2);
v_head_2278_ = lean_ctor_get(v_tail_2274_, 0);
v_isSharedCheck_2296_ = !lean_is_exclusive(v_tail_2274_);
if (v_isSharedCheck_2296_ == 0)
{
lean_object* v_unused_2297_; 
v_unused_2297_ = lean_ctor_get(v_tail_2274_, 1);
lean_dec(v_unused_2297_);
v___x_2280_ = v_tail_2274_;
v_isShared_2281_ = v_isSharedCheck_2296_;
goto v_resetjp_2279_;
}
else
{
lean_inc(v_head_2278_);
lean_dec(v_tail_2274_);
v___x_2280_ = lean_box(0);
v_isShared_2281_ = v_isSharedCheck_2296_;
goto v_resetjp_2279_;
}
v_resetjp_2279_:
{
lean_object* v_head_2282_; lean_object* v___x_2284_; uint8_t v_isShared_2285_; uint8_t v_isSharedCheck_2294_; 
v_head_2282_ = lean_ctor_get(v_tail_2275_, 0);
v_isSharedCheck_2294_ = !lean_is_exclusive(v_tail_2275_);
if (v_isSharedCheck_2294_ == 0)
{
lean_object* v_unused_2295_; 
v_unused_2295_ = lean_ctor_get(v_tail_2275_, 1);
lean_dec(v_unused_2295_);
v___x_2284_ = v_tail_2275_;
v_isShared_2285_ = v_isSharedCheck_2294_;
goto v_resetjp_2283_;
}
else
{
lean_inc(v_head_2282_);
lean_dec(v_tail_2275_);
v___x_2284_ = lean_box(0);
v_isShared_2285_ = v_isSharedCheck_2294_;
goto v_resetjp_2283_;
}
v_resetjp_2283_:
{
lean_object* v___x_2286_; lean_object* v___x_2288_; 
v___x_2286_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(v_head_2277_, v_head_2278_, v_head_2282_, v_fst_2205_, v_snd_2210_);
if (v_isShared_2285_ == 0)
{
lean_ctor_set_tag(v___x_2284_, 0);
lean_ctor_set(v___x_2284_, 1, v___x_2286_);
lean_ctor_set(v___x_2284_, 0, v_fst_2209_);
v___x_2288_ = v___x_2284_;
goto v_reusejp_2287_;
}
else
{
lean_object* v_reuseFailAlloc_2293_; 
v_reuseFailAlloc_2293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2293_, 0, v_fst_2209_);
lean_ctor_set(v_reuseFailAlloc_2293_, 1, v___x_2286_);
v___x_2288_ = v_reuseFailAlloc_2293_;
goto v_reusejp_2287_;
}
v_reusejp_2287_:
{
lean_object* v___x_2290_; 
if (v_isShared_2281_ == 0)
{
lean_ctor_set_tag(v___x_2280_, 0);
lean_ctor_set(v___x_2280_, 1, v___x_2288_);
lean_ctor_set(v___x_2280_, 0, v_fst_2205_);
v___x_2290_ = v___x_2280_;
goto v_reusejp_2289_;
}
else
{
lean_object* v_reuseFailAlloc_2292_; 
v_reuseFailAlloc_2292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2292_, 0, v_fst_2205_);
lean_ctor_set(v_reuseFailAlloc_2292_, 1, v___x_2288_);
v___x_2290_ = v_reuseFailAlloc_2292_;
goto v_reusejp_2289_;
}
v_reusejp_2289_:
{
v_as_x27_2200_ = v_tail_2204_;
v_b_2201_ = v___x_2290_;
goto _start;
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_2275_, 2);
lean_dec_ref_known(v_tail_2274_, 2);
lean_dec_ref_known(v_tail_2232_, 2);
goto v___jp_2226_;
}
}
else
{
lean_dec_ref_known(v_tail_2274_, 2);
lean_dec(v_tail_2275_);
lean_dec_ref_known(v_tail_2232_, 2);
goto v___jp_2226_;
}
}
else
{
lean_dec_ref_known(v_tail_2232_, 2);
lean_dec(v_tail_2274_);
goto v___jp_2226_;
}
}
else
{
lean_dec(v_tail_2232_);
goto v___jp_2226_;
}
}
}
else
{
lean_dec(v_head_2231_);
if (lean_obj_tag(v_tail_2232_) == 1)
{
lean_object* v_tail_2298_; 
v_tail_2298_ = lean_ctor_get(v_tail_2232_, 1);
if (lean_obj_tag(v_tail_2298_) == 0)
{
lean_object* v_head_2299_; lean_object* v___x_2301_; uint8_t v_isShared_2302_; uint8_t v_isSharedCheck_2309_; 
v_head_2299_ = lean_ctor_get(v_tail_2232_, 0);
v_isSharedCheck_2309_ = !lean_is_exclusive(v_tail_2232_);
if (v_isSharedCheck_2309_ == 0)
{
lean_object* v_unused_2310_; 
v_unused_2310_ = lean_ctor_get(v_tail_2232_, 1);
lean_dec(v_unused_2310_);
v___x_2301_ = v_tail_2232_;
v_isShared_2302_ = v_isSharedCheck_2309_;
goto v_resetjp_2300_;
}
else
{
lean_inc(v_head_2299_);
lean_dec(v_tail_2232_);
v___x_2301_ = lean_box(0);
v_isShared_2302_ = v_isSharedCheck_2309_;
goto v_resetjp_2300_;
}
v_resetjp_2300_:
{
lean_object* v___x_2303_; lean_object* v___x_2305_; 
v___x_2303_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresOf_spec__2(v_head_2299_, v_fst_2205_, v_open___2237_);
if (v_isShared_2302_ == 0)
{
lean_ctor_set_tag(v___x_2301_, 0);
lean_ctor_set(v___x_2301_, 1, v_snd_2210_);
lean_ctor_set(v___x_2301_, 0, v_fst_2209_);
v___x_2305_ = v___x_2301_;
goto v_reusejp_2304_;
}
else
{
lean_object* v_reuseFailAlloc_2308_; 
v_reuseFailAlloc_2308_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2308_, 0, v_fst_2209_);
lean_ctor_set(v_reuseFailAlloc_2308_, 1, v_snd_2210_);
v___x_2305_ = v_reuseFailAlloc_2308_;
goto v_reusejp_2304_;
}
v_reusejp_2304_:
{
lean_object* v___x_2306_; 
v___x_2306_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2306_, 0, v___x_2303_);
lean_ctor_set(v___x_2306_, 1, v___x_2305_);
v_as_x27_2200_ = v_tail_2204_;
v_b_2201_ = v___x_2306_;
goto _start;
}
}
}
else
{
lean_dec_ref_known(v_tail_2232_, 2);
goto v___jp_2226_;
}
}
else
{
lean_dec(v_tail_2232_);
goto v___jp_2226_;
}
}
}
else
{
lean_dec(v_head_2231_);
if (lean_obj_tag(v_tail_2232_) == 0)
{
lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; 
v___x_2311_ = lean_unsigned_to_nat(1u);
v___x_2312_ = l_List_drop___redArg(v___x_2311_, v_fst_2205_);
lean_dec(v_fst_2205_);
v___x_2313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2313_, 0, v_fst_2209_);
lean_ctor_set(v___x_2313_, 1, v_snd_2210_);
v___x_2314_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2314_, 0, v___x_2312_);
lean_ctor_set(v___x_2314_, 1, v___x_2313_);
v_as_x27_2200_ = v_tail_2204_;
v_b_2201_ = v___x_2314_;
goto _start;
}
else
{
lean_dec(v_tail_2232_);
goto v___jp_2226_;
}
}
}
else
{
lean_dec(v_head_2231_);
if (lean_obj_tag(v_tail_2232_) == 0)
{
lean_object* v___x_2317_; 
if (v_isShared_2235_ == 0)
{
lean_ctor_set(v___x_2234_, 1, v_fst_2205_);
lean_ctor_set(v___x_2234_, 0, v_fst_2209_);
v___x_2317_ = v___x_2234_;
goto v_reusejp_2316_;
}
else
{
lean_object* v_reuseFailAlloc_2321_; 
v_reuseFailAlloc_2321_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2321_, 0, v_fst_2209_);
lean_ctor_set(v_reuseFailAlloc_2321_, 1, v_fst_2205_);
v___x_2317_ = v_reuseFailAlloc_2321_;
goto v_reusejp_2316_;
}
v_reusejp_2316_:
{
lean_object* v___x_2318_; lean_object* v___x_2319_; 
v___x_2318_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2318_, 0, v_next_2236_);
lean_ctor_set(v___x_2318_, 1, v_snd_2210_);
v___x_2319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2319_, 0, v___x_2317_);
lean_ctor_set(v___x_2319_, 1, v___x_2318_);
v_as_x27_2200_ = v_tail_2204_;
v_b_2201_ = v___x_2319_;
goto _start;
}
}
else
{
lean_del_object(v___x_2234_);
lean_dec(v_tail_2232_);
goto v___jp_2226_;
}
}
}
else
{
lean_object* v___x_2322_; 
lean_del_object(v___x_2234_);
lean_dec(v_tail_2232_);
lean_dec(v_head_2231_);
lean_dec(v_fst_2209_);
v___x_2322_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_head_2203_);
if (lean_obj_tag(v___x_2322_) == 0)
{
lean_object* v___x_2323_; 
v___x_2323_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v___y_2215_ = v___x_2323_;
goto v___jp_2214_;
}
else
{
lean_object* v_val_2324_; 
v_val_2324_ = lean_ctor_get(v___x_2322_, 0);
lean_inc(v_val_2324_);
lean_dec_ref_known(v___x_2322_, 1);
v___y_2215_ = v_val_2324_;
goto v___jp_2214_;
}
}
}
else
{
lean_object* v___x_2325_; lean_object* v___x_2326_; 
lean_del_object(v___x_2234_);
lean_dec(v_tail_2232_);
lean_dec(v_head_2231_);
lean_del_object(v___x_2212_);
lean_dec(v_fst_2209_);
lean_del_object(v___x_2207_);
lean_dec(v_fst_2205_);
v___x_2325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2325_, 0, v_next_2236_);
lean_ctor_set(v___x_2325_, 1, v_snd_2210_);
v___x_2326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2326_, 0, v_open___2237_);
lean_ctor_set(v___x_2326_, 1, v___x_2325_);
v_as_x27_2200_ = v_tail_2204_;
v_b_2201_ = v___x_2326_;
goto _start;
}
}
}
else
{
lean_dec(v___x_2230_);
lean_del_object(v___x_2212_);
lean_del_object(v___x_2207_);
goto v___jp_2226_;
}
v___jp_2214_:
{
lean_object* v___x_2216_; lean_object* v___x_2218_; 
v___x_2216_ = lean_box(0);
if (v_isShared_2213_ == 0)
{
lean_ctor_set(v___x_2212_, 1, v___x_2216_);
lean_ctor_set(v___x_2212_, 0, v___y_2215_);
v___x_2218_ = v___x_2212_;
goto v_reusejp_2217_;
}
else
{
lean_object* v_reuseFailAlloc_2225_; 
v_reuseFailAlloc_2225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2225_, 0, v___y_2215_);
lean_ctor_set(v_reuseFailAlloc_2225_, 1, v___x_2216_);
v___x_2218_ = v_reuseFailAlloc_2225_;
goto v_reusejp_2217_;
}
v_reusejp_2217_:
{
lean_object* v___x_2219_; lean_object* v___x_2221_; 
v___x_2219_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2219_, 0, v___x_2218_);
if (v_isShared_2208_ == 0)
{
lean_ctor_set(v___x_2207_, 1, v_snd_2210_);
lean_ctor_set(v___x_2207_, 0, v___x_2219_);
v___x_2221_ = v___x_2207_;
goto v_reusejp_2220_;
}
else
{
lean_object* v_reuseFailAlloc_2224_; 
v_reuseFailAlloc_2224_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2224_, 0, v___x_2219_);
lean_ctor_set(v_reuseFailAlloc_2224_, 1, v_snd_2210_);
v___x_2221_ = v_reuseFailAlloc_2224_;
goto v_reusejp_2220_;
}
v_reusejp_2220_:
{
lean_object* v___x_2222_; 
v___x_2222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2222_, 0, v_fst_2205_);
lean_ctor_set(v___x_2222_, 1, v___x_2221_);
v_as_x27_2200_ = v_tail_2204_;
v_b_2201_ = v___x_2222_;
goto _start;
}
}
}
v___jp_2226_:
{
lean_object* v___x_2227_; lean_object* v___x_2228_; 
v___x_2227_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2227_, 0, v_fst_2209_);
lean_ctor_set(v___x_2227_, 1, v_snd_2210_);
v___x_2228_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2228_, 0, v_fst_2205_);
lean_ctor_set(v___x_2228_, 1, v___x_2227_);
v_as_x27_2200_ = v_tail_2204_;
v_b_2201_ = v___x_2228_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___boxed(lean_object* v_as_x27_2332_, lean_object* v_b_2333_){
_start:
{
lean_object* v_res_2334_; 
v_res_2334_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(v_as_x27_2332_, v_b_2333_);
lean_dec(v_as_x27_2332_);
return v_res_2334_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresOf(lean_object* v_ls_2341_){
_start:
{
lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v_snd_2344_; lean_object* v_snd_2345_; 
v___x_2342_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloStoresOf___closed__1));
v___x_2343_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(v_ls_2341_, v___x_2342_);
v_snd_2344_ = lean_ctor_get(v___x_2343_, 1);
lean_inc(v_snd_2344_);
lean_dec_ref(v___x_2343_);
v_snd_2345_ = lean_ctor_get(v_snd_2344_, 1);
lean_inc(v_snd_2345_);
lean_dec(v_snd_2344_);
return v_snd_2345_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresOf___boxed(lean_object* v_ls_2346_){
_start:
{
lean_object* v_res_2347_; 
v_res_2347_ = lp_honk_x2dproof_Honk_Verify_cloStoresOf(v_ls_2346_);
lean_dec(v_ls_2346_);
return v_res_2347_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0(lean_object* v_head_2348_, lean_object* v_head_2349_, lean_object* v_as_2350_, lean_object* v_as_x27_2351_, lean_object* v_b_2352_, lean_object* v_a_2353_){
_start:
{
lean_object* v___x_2354_; 
v___x_2354_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___redArg(v_head_2348_, v_head_2349_, v_as_x27_2351_, v_b_2352_);
return v___x_2354_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0___boxed(lean_object* v_head_2355_, lean_object* v_head_2356_, lean_object* v_as_2357_, lean_object* v_as_x27_2358_, lean_object* v_b_2359_, lean_object* v_a_2360_){
_start:
{
lean_object* v_res_2361_; 
v_res_2361_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__0(v_head_2355_, v_head_2356_, v_as_2357_, v_as_x27_2358_, v_b_2359_, v_a_2360_);
lean_dec(v_as_x27_2358_);
lean_dec(v_as_2357_);
return v_res_2361_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1(lean_object* v_head_2362_, lean_object* v_head_2363_, lean_object* v_head_2364_, lean_object* v_as_2365_, lean_object* v_as_x27_2366_, lean_object* v_b_2367_, lean_object* v_a_2368_){
_start:
{
lean_object* v___x_2369_; 
v___x_2369_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___redArg(v_head_2362_, v_head_2363_, v_head_2364_, v_as_x27_2366_, v_b_2367_);
return v___x_2369_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1___boxed(lean_object* v_head_2370_, lean_object* v_head_2371_, lean_object* v_head_2372_, lean_object* v_as_2373_, lean_object* v_as_x27_2374_, lean_object* v_b_2375_, lean_object* v_a_2376_){
_start:
{
lean_object* v_res_2377_; 
v_res_2377_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__1(v_head_2370_, v_head_2371_, v_head_2372_, v_as_2373_, v_as_x27_2374_, v_b_2375_, v_a_2376_);
lean_dec(v_as_x27_2374_);
lean_dec(v_as_2373_);
return v_res_2377_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3(lean_object* v_as_2378_, lean_object* v_as_x27_2379_, lean_object* v_b_2380_, lean_object* v_a_2381_){
_start:
{
lean_object* v___x_2382_; 
v___x_2382_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg(v_as_x27_2379_, v_b_2380_);
return v___x_2382_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___boxed(lean_object* v_as_2383_, lean_object* v_as_x27_2384_, lean_object* v_b_2385_, lean_object* v_a_2386_){
_start:
{
lean_object* v_res_2387_; 
v_res_2387_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3(v_as_2383_, v_as_x27_2384_, v_b_2385_, v_a_2386_);
lean_dec(v_as_x27_2384_);
lean_dec(v_as_2383_);
return v_res_2387_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2(lean_object* v_st_2391_, lean_object* v_a_2392_, lean_object* v_a_2393_){
_start:
{
if (lean_obj_tag(v_a_2392_) == 0)
{
lean_object* v___x_2394_; 
lean_dec_ref(v_st_2391_);
v___x_2394_ = l_List_reverse___redArg(v_a_2393_);
return v___x_2394_;
}
else
{
lean_object* v_head_2395_; lean_object* v_snd_2396_; lean_object* v_snd_2397_; lean_object* v_tail_2398_; lean_object* v___x_2400_; uint8_t v_isShared_2401_; uint8_t v_isSharedCheck_2417_; 
v_head_2395_ = lean_ctor_get(v_a_2392_, 0);
v_snd_2396_ = lean_ctor_get(v_head_2395_, 1);
lean_inc(v_snd_2396_);
v_snd_2397_ = lean_ctor_get(v_snd_2396_, 1);
lean_inc(v_snd_2397_);
v_tail_2398_ = lean_ctor_get(v_a_2392_, 1);
v_isSharedCheck_2417_ = !lean_is_exclusive(v_a_2392_);
if (v_isSharedCheck_2417_ == 0)
{
lean_object* v_unused_2418_; 
v_unused_2418_ = lean_ctor_get(v_a_2392_, 0);
lean_dec(v_unused_2418_);
v___x_2400_ = v_a_2392_;
v_isShared_2401_ = v_isSharedCheck_2417_;
goto v_resetjp_2399_;
}
else
{
lean_inc(v_tail_2398_);
lean_dec(v_a_2392_);
v___x_2400_ = lean_box(0);
v_isShared_2401_ = v_isSharedCheck_2417_;
goto v_resetjp_2399_;
}
v_resetjp_2399_:
{
lean_object* v_fst_2402_; lean_object* v_fst_2403_; lean_object* v_pos_2404_; lean_object* v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2412_; lean_object* v___x_2414_; 
v_fst_2402_ = lean_ctor_get(v_snd_2396_, 0);
lean_inc(v_fst_2402_);
lean_dec(v_snd_2396_);
v_fst_2403_ = lean_ctor_get(v_snd_2397_, 0);
lean_inc(v_fst_2403_);
lean_dec(v_snd_2397_);
v_pos_2404_ = lean_ctor_get(v_st_2391_, 2);
v___x_2405_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__0));
lean_inc_ref(v_pos_2404_);
v___x_2406_ = lean_string_append(v_pos_2404_, v___x_2405_);
v___x_2407_ = lean_string_append(v___x_2406_, v_fst_2403_);
lean_dec(v_fst_2403_);
v___x_2408_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__1));
v___x_2409_ = lean_string_append(v___x_2407_, v___x_2408_);
v___x_2410_ = lean_string_append(v___x_2409_, v_fst_2402_);
lean_dec(v_fst_2402_);
v___x_2411_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__2));
v___x_2412_ = lean_string_append(v___x_2410_, v___x_2411_);
if (v_isShared_2401_ == 0)
{
lean_ctor_set(v___x_2400_, 1, v_a_2393_);
lean_ctor_set(v___x_2400_, 0, v___x_2412_);
v___x_2414_ = v___x_2400_;
goto v_reusejp_2413_;
}
else
{
lean_object* v_reuseFailAlloc_2416_; 
v_reuseFailAlloc_2416_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2416_, 0, v___x_2412_);
lean_ctor_set(v_reuseFailAlloc_2416_, 1, v_a_2393_);
v___x_2414_ = v_reuseFailAlloc_2416_;
goto v_reusejp_2413_;
}
v_reusejp_2413_:
{
v_a_2392_ = v_tail_2398_;
v_a_2393_ = v___x_2414_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0(lean_object* v_fst_2419_, lean_object* v_fst_2420_, lean_object* v_snd_2421_, lean_object* v_x_2422_){
_start:
{
if (lean_obj_tag(v_x_2422_) == 0)
{
uint8_t v___x_2423_; 
v___x_2423_ = 0;
return v___x_2423_;
}
else
{
lean_object* v_head_2424_; lean_object* v_snd_2425_; lean_object* v_tail_2426_; lean_object* v_fst_2427_; lean_object* v_fst_2428_; lean_object* v_snd_2429_; uint8_t v___x_2430_; 
v_head_2424_ = lean_ctor_get(v_x_2422_, 0);
lean_inc(v_head_2424_);
v_snd_2425_ = lean_ctor_get(v_head_2424_, 1);
lean_inc(v_snd_2425_);
v_tail_2426_ = lean_ctor_get(v_x_2422_, 1);
lean_inc(v_tail_2426_);
lean_dec_ref_known(v_x_2422_, 2);
v_fst_2427_ = lean_ctor_get(v_head_2424_, 0);
lean_inc(v_fst_2427_);
lean_dec(v_head_2424_);
v_fst_2428_ = lean_ctor_get(v_snd_2425_, 0);
lean_inc(v_fst_2428_);
v_snd_2429_ = lean_ctor_get(v_snd_2425_, 1);
lean_inc(v_snd_2429_);
lean_dec(v_snd_2425_);
v___x_2430_ = lean_string_dec_eq(v_fst_2427_, v_fst_2419_);
lean_dec(v_fst_2427_);
if (v___x_2430_ == 0)
{
lean_dec(v_snd_2429_);
lean_dec(v_fst_2428_);
v_x_2422_ = v_tail_2426_;
goto _start;
}
else
{
uint8_t v___x_2432_; 
v___x_2432_ = lean_string_dec_eq(v_fst_2428_, v_fst_2420_);
lean_dec(v_fst_2428_);
if (v___x_2432_ == 0)
{
lean_dec(v_snd_2429_);
v_x_2422_ = v_tail_2426_;
goto _start;
}
else
{
if (lean_obj_tag(v_snd_2429_) == 0)
{
lean_dec(v_tail_2426_);
return v___x_2432_;
}
else
{
if (lean_obj_tag(v_snd_2421_) == 0)
{
lean_dec_ref_known(v_snd_2429_, 1);
lean_dec(v_tail_2426_);
return v___x_2432_;
}
else
{
lean_object* v_val_2434_; lean_object* v_val_2435_; uint8_t v___x_2436_; 
v_val_2434_ = lean_ctor_get(v_snd_2429_, 0);
lean_inc(v_val_2434_);
lean_dec_ref_known(v_snd_2429_, 1);
v_val_2435_ = lean_ctor_get(v_snd_2421_, 0);
v___x_2436_ = lp_honk_x2dproof_Honk_Verify_lockCovers(v_val_2434_, v_val_2435_);
if (v___x_2436_ == 0)
{
v_x_2422_ = v_tail_2426_;
goto _start;
}
else
{
lean_dec(v_tail_2426_);
return v___x_2436_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0___boxed(lean_object* v_fst_2438_, lean_object* v_fst_2439_, lean_object* v_snd_2440_, lean_object* v_x_2441_){
_start:
{
uint8_t v_res_2442_; lean_object* v_r_2443_; 
v_res_2442_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0(v_fst_2438_, v_fst_2439_, v_snd_2440_, v_x_2441_);
lean_dec(v_snd_2440_);
lean_dec_ref(v_fst_2439_);
lean_dec_ref(v_fst_2438_);
v_r_2443_ = lean_box(v_res_2442_);
return v_r_2443_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_cloStoresMatch_spec__1(lean_object* v_st_2444_, lean_object* v_a_2445_, lean_object* v_a_2446_){
_start:
{
if (lean_obj_tag(v_a_2445_) == 0)
{
lean_object* v___x_2447_; 
lean_dec_ref(v_st_2444_);
v___x_2447_ = l_List_reverse___redArg(v_a_2446_);
return v___x_2447_;
}
else
{
lean_object* v_head_2448_; lean_object* v_tail_2449_; lean_object* v___x_2451_; uint8_t v_isShared_2452_; uint8_t v_isSharedCheck_2471_; 
v_head_2448_ = lean_ctor_get(v_a_2445_, 0);
v_tail_2449_ = lean_ctor_get(v_a_2445_, 1);
v_isSharedCheck_2471_ = !lean_is_exclusive(v_a_2445_);
if (v_isSharedCheck_2471_ == 0)
{
v___x_2451_ = v_a_2445_;
v_isShared_2452_ = v_isSharedCheck_2471_;
goto v_resetjp_2450_;
}
else
{
lean_inc(v_tail_2449_);
lean_inc(v_head_2448_);
lean_dec(v_a_2445_);
v___x_2451_ = lean_box(0);
v_isShared_2452_ = v_isSharedCheck_2471_;
goto v_resetjp_2450_;
}
v_resetjp_2450_:
{
uint8_t v___y_2454_; lean_object* v_snd_2460_; lean_object* v_snd_2461_; lean_object* v_fst_2462_; lean_object* v_fst_2463_; lean_object* v_fst_2464_; lean_object* v_snd_2465_; lean_object* v_flows_2466_; lean_object* v_clos_2467_; uint8_t v___x_2468_; 
v_snd_2460_ = lean_ctor_get(v_head_2448_, 1);
v_snd_2461_ = lean_ctor_get(v_snd_2460_, 1);
v_fst_2462_ = lean_ctor_get(v_head_2448_, 0);
v_fst_2463_ = lean_ctor_get(v_snd_2460_, 0);
v_fst_2464_ = lean_ctor_get(v_snd_2461_, 0);
v_snd_2465_ = lean_ctor_get(v_snd_2461_, 1);
v_flows_2466_ = lean_ctor_get(v_st_2444_, 8);
v_clos_2467_ = lean_ctor_get(v_st_2444_, 11);
v___x_2468_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_fst_2462_, v_clos_2467_);
if (v___x_2468_ == 0)
{
v___y_2454_ = v___x_2468_;
goto v___jp_2453_;
}
else
{
uint8_t v___x_2469_; 
lean_inc(v_flows_2466_);
v___x_2469_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloStoresMatch_spec__0(v_fst_2463_, v_fst_2464_, v_snd_2465_, v_flows_2466_);
if (v___x_2469_ == 0)
{
v___y_2454_ = v___x_2468_;
goto v___jp_2453_;
}
else
{
lean_del_object(v___x_2451_);
lean_dec(v_head_2448_);
v_a_2445_ = v_tail_2449_;
goto _start;
}
}
v___jp_2453_:
{
if (v___y_2454_ == 0)
{
lean_del_object(v___x_2451_);
lean_dec(v_head_2448_);
v_a_2445_ = v_tail_2449_;
goto _start;
}
else
{
lean_object* v___x_2457_; 
if (v_isShared_2452_ == 0)
{
lean_ctor_set(v___x_2451_, 1, v_a_2446_);
v___x_2457_ = v___x_2451_;
goto v_reusejp_2456_;
}
else
{
lean_object* v_reuseFailAlloc_2459_; 
v_reuseFailAlloc_2459_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2459_, 0, v_head_2448_);
lean_ctor_set(v_reuseFailAlloc_2459_, 1, v_a_2446_);
v___x_2457_ = v_reuseFailAlloc_2459_;
goto v_reusejp_2456_;
}
v_reusejp_2456_:
{
v_a_2445_ = v_tail_2449_;
v_a_2446_ = v___x_2457_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloStoresMatch(lean_object* v_cs_2472_, lean_object* v_st_2473_){
_start:
{
lean_object* v___x_2474_; lean_object* v___x_2475_; lean_object* v___x_2476_; 
v___x_2474_ = lean_box(0);
lean_inc_ref(v_st_2473_);
v___x_2475_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_cloStoresMatch_spec__1(v_st_2473_, v_cs_2472_, v___x_2474_);
v___x_2476_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2(v_st_2473_, v___x_2475_, v___x_2474_);
return v___x_2476_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3(lean_object* v_st_2477_, lean_object* v_holders_2478_, lean_object* v_a_2479_, lean_object* v_a_2480_){
_start:
{
if (lean_obj_tag(v_a_2479_) == 0)
{
lean_object* v___x_2481_; 
v___x_2481_ = l_List_reverse___redArg(v_a_2480_);
return v___x_2481_;
}
else
{
lean_object* v_head_2482_; lean_object* v_tail_2483_; lean_object* v___x_2485_; uint8_t v_isShared_2486_; uint8_t v_isSharedCheck_2509_; 
v_head_2482_ = lean_ctor_get(v_a_2479_, 0);
v_tail_2483_ = lean_ctor_get(v_a_2479_, 1);
v_isSharedCheck_2509_ = !lean_is_exclusive(v_a_2479_);
if (v_isSharedCheck_2509_ == 0)
{
v___x_2485_ = v_a_2479_;
v_isShared_2486_ = v_isSharedCheck_2509_;
goto v_resetjp_2484_;
}
else
{
lean_inc(v_tail_2483_);
lean_inc(v_head_2482_);
lean_dec(v_a_2479_);
v___x_2485_ = lean_box(0);
v_isShared_2486_ = v_isSharedCheck_2509_;
goto v_resetjp_2484_;
}
v_resetjp_2484_:
{
uint8_t v___y_2488_; lean_object* v_snd_2494_; lean_object* v_fst_2495_; lean_object* v_fst_2496_; lean_object* v___x_2498_; uint8_t v_isShared_2499_; uint8_t v_isSharedCheck_2507_; 
v_snd_2494_ = lean_ctor_get(v_head_2482_, 1);
lean_inc(v_snd_2494_);
v_fst_2495_ = lean_ctor_get(v_head_2482_, 0);
v_fst_2496_ = lean_ctor_get(v_snd_2494_, 0);
v_isSharedCheck_2507_ = !lean_is_exclusive(v_snd_2494_);
if (v_isSharedCheck_2507_ == 0)
{
lean_object* v_unused_2508_; 
v_unused_2508_ = lean_ctor_get(v_snd_2494_, 1);
lean_dec(v_unused_2508_);
v___x_2498_ = v_snd_2494_;
v_isShared_2499_ = v_isSharedCheck_2507_;
goto v_resetjp_2497_;
}
else
{
lean_inc(v_fst_2496_);
lean_dec(v_snd_2494_);
v___x_2498_ = lean_box(0);
v_isShared_2499_ = v_isSharedCheck_2507_;
goto v_resetjp_2497_;
}
v___jp_2487_:
{
if (v___y_2488_ == 0)
{
lean_del_object(v___x_2485_);
lean_dec(v_head_2482_);
v_a_2479_ = v_tail_2483_;
goto _start;
}
else
{
lean_object* v___x_2491_; 
if (v_isShared_2486_ == 0)
{
lean_ctor_set(v___x_2485_, 1, v_a_2480_);
v___x_2491_ = v___x_2485_;
goto v_reusejp_2490_;
}
else
{
lean_object* v_reuseFailAlloc_2493_; 
v_reuseFailAlloc_2493_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2493_, 0, v_head_2482_);
lean_ctor_set(v_reuseFailAlloc_2493_, 1, v_a_2480_);
v___x_2491_ = v_reuseFailAlloc_2493_;
goto v_reusejp_2490_;
}
v_reusejp_2490_:
{
v_a_2479_ = v_tail_2483_;
v_a_2480_ = v___x_2491_;
goto _start;
}
}
}
v_resetjp_2497_:
{
lean_object* v_caller_2500_; lean_object* v_muts_2501_; uint8_t v___x_2502_; 
v_caller_2500_ = lean_ctor_get(v_st_2477_, 0);
v_muts_2501_ = lean_ctor_get(v_st_2477_, 14);
v___x_2502_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_fst_2495_, v_muts_2501_);
if (v___x_2502_ == 0)
{
lean_del_object(v___x_2498_);
lean_dec(v_fst_2496_);
v___y_2488_ = v___x_2502_;
goto v___jp_2487_;
}
else
{
lean_object* v___x_2504_; 
lean_inc_ref(v_caller_2500_);
if (v_isShared_2499_ == 0)
{
lean_ctor_set(v___x_2498_, 1, v_fst_2496_);
lean_ctor_set(v___x_2498_, 0, v_caller_2500_);
v___x_2504_ = v___x_2498_;
goto v_reusejp_2503_;
}
else
{
lean_object* v_reuseFailAlloc_2506_; 
v_reuseFailAlloc_2506_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2506_, 0, v_caller_2500_);
lean_ctor_set(v_reuseFailAlloc_2506_, 1, v_fst_2496_);
v___x_2504_ = v_reuseFailAlloc_2506_;
goto v_reusejp_2503_;
}
v_reusejp_2503_:
{
uint8_t v___x_2505_; 
v___x_2505_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_2504_, v_holders_2478_);
lean_dec_ref(v___x_2504_);
v___y_2488_ = v___x_2505_;
goto v___jp_2487_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3___boxed(lean_object* v_st_2510_, lean_object* v_holders_2511_, lean_object* v_a_2512_, lean_object* v_a_2513_){
_start:
{
lean_object* v_res_2514_; 
v_res_2514_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3(v_st_2510_, v_holders_2511_, v_a_2512_, v_a_2513_);
lean_dec(v_holders_2511_);
lean_dec_ref(v_st_2510_);
return v_res_2514_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(lean_object* v_fst_2515_, lean_object* v_fst_2516_, lean_object* v_st_2517_, lean_object* v_fst_2518_, lean_object* v_x_2519_){
_start:
{
if (lean_obj_tag(v_x_2519_) == 0)
{
uint8_t v___x_2520_; 
lean_dec_ref(v_fst_2518_);
v___x_2520_ = 0;
return v___x_2520_;
}
else
{
lean_object* v_head_2521_; lean_object* v_snd_2522_; lean_object* v_tail_2523_; lean_object* v_fst_2524_; lean_object* v_fst_2525_; lean_object* v_snd_2526_; lean_object* v___x_2528_; uint8_t v_isShared_2529_; uint8_t v_isSharedCheck_2540_; 
v_head_2521_ = lean_ctor_get(v_x_2519_, 0);
lean_inc(v_head_2521_);
v_snd_2522_ = lean_ctor_get(v_head_2521_, 1);
lean_inc(v_snd_2522_);
v_tail_2523_ = lean_ctor_get(v_x_2519_, 1);
lean_inc(v_tail_2523_);
lean_dec_ref_known(v_x_2519_, 2);
v_fst_2524_ = lean_ctor_get(v_head_2521_, 0);
lean_inc(v_fst_2524_);
lean_dec(v_head_2521_);
v_fst_2525_ = lean_ctor_get(v_snd_2522_, 0);
v_snd_2526_ = lean_ctor_get(v_snd_2522_, 1);
v_isSharedCheck_2540_ = !lean_is_exclusive(v_snd_2522_);
if (v_isSharedCheck_2540_ == 0)
{
v___x_2528_ = v_snd_2522_;
v_isShared_2529_ = v_isSharedCheck_2540_;
goto v_resetjp_2527_;
}
else
{
lean_inc(v_snd_2526_);
lean_inc(v_fst_2525_);
lean_dec(v_snd_2522_);
v___x_2528_ = lean_box(0);
v_isShared_2529_ = v_isSharedCheck_2540_;
goto v_resetjp_2527_;
}
v_resetjp_2527_:
{
uint8_t v___x_2530_; 
v___x_2530_ = lean_string_dec_eq(v_fst_2524_, v_fst_2515_);
lean_dec(v_fst_2524_);
if (v___x_2530_ == 0)
{
lean_del_object(v___x_2528_);
lean_dec(v_snd_2526_);
lean_dec(v_fst_2525_);
v_x_2519_ = v_tail_2523_;
goto _start;
}
else
{
uint8_t v___x_2532_; 
v___x_2532_ = lean_string_dec_eq(v_fst_2525_, v_fst_2516_);
if (v___x_2532_ == 0)
{
if (lean_obj_tag(v_snd_2526_) == 0)
{
lean_object* v_given_2533_; lean_object* v___x_2535_; 
v_given_2533_ = lean_ctor_get(v_st_2517_, 13);
lean_inc_ref(v_fst_2518_);
if (v_isShared_2529_ == 0)
{
lean_ctor_set(v___x_2528_, 1, v_fst_2525_);
lean_ctor_set(v___x_2528_, 0, v_fst_2518_);
v___x_2535_ = v___x_2528_;
goto v_reusejp_2534_;
}
else
{
lean_object* v_reuseFailAlloc_2538_; 
v_reuseFailAlloc_2538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2538_, 0, v_fst_2518_);
lean_ctor_set(v_reuseFailAlloc_2538_, 1, v_fst_2525_);
v___x_2535_ = v_reuseFailAlloc_2538_;
goto v_reusejp_2534_;
}
v_reusejp_2534_:
{
uint8_t v___x_2536_; 
v___x_2536_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_2535_, v_given_2533_);
lean_dec_ref(v___x_2535_);
if (v___x_2536_ == 0)
{
v_x_2519_ = v_tail_2523_;
goto _start;
}
else
{
lean_dec(v_tail_2523_);
lean_dec_ref(v_fst_2518_);
return v___x_2536_;
}
}
}
else
{
lean_dec_ref_known(v_snd_2526_, 1);
lean_del_object(v___x_2528_);
lean_dec(v_fst_2525_);
v_x_2519_ = v_tail_2523_;
goto _start;
}
}
else
{
lean_del_object(v___x_2528_);
lean_dec(v_snd_2526_);
lean_dec(v_fst_2525_);
lean_dec(v_tail_2523_);
lean_dec_ref(v_fst_2518_);
return v___x_2532_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0___boxed(lean_object* v_fst_2541_, lean_object* v_fst_2542_, lean_object* v_st_2543_, lean_object* v_fst_2544_, lean_object* v_x_2545_){
_start:
{
uint8_t v_res_2546_; lean_object* v_r_2547_; 
v_res_2546_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(v_fst_2541_, v_fst_2542_, v_st_2543_, v_fst_2544_, v_x_2545_);
lean_dec_ref(v_st_2543_);
lean_dec_ref(v_fst_2542_);
lean_dec_ref(v_fst_2541_);
v_r_2547_ = lean_box(v_res_2546_);
return v_r_2547_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(lean_object* v_st_2551_, lean_object* v_fst_2552_, lean_object* v_fst_2553_, lean_object* v_a_2554_, lean_object* v_a_2555_){
_start:
{
if (lean_obj_tag(v_a_2554_) == 0)
{
lean_object* v___x_2556_; 
lean_dec_ref(v_st_2551_);
v___x_2556_ = lean_array_to_list(v_a_2555_);
return v___x_2556_;
}
else
{
lean_object* v_head_2557_; lean_object* v_snd_2558_; lean_object* v_tail_2559_; lean_object* v_fst_2560_; lean_object* v_fst_2561_; lean_object* v_pos_2562_; lean_object* v_flows_2563_; uint8_t v___x_2564_; 
v_head_2557_ = lean_ctor_get(v_a_2554_, 0);
lean_inc(v_head_2557_);
v_snd_2558_ = lean_ctor_get(v_head_2557_, 1);
lean_inc(v_snd_2558_);
v_tail_2559_ = lean_ctor_get(v_a_2554_, 1);
lean_inc(v_tail_2559_);
lean_dec_ref_known(v_a_2554_, 2);
v_fst_2560_ = lean_ctor_get(v_head_2557_, 0);
lean_inc_n(v_fst_2560_, 2);
lean_dec(v_head_2557_);
v_fst_2561_ = lean_ctor_get(v_snd_2558_, 0);
lean_inc(v_fst_2561_);
lean_dec(v_snd_2558_);
v_pos_2562_ = lean_ctor_get(v_st_2551_, 2);
v_flows_2563_ = lean_ctor_get(v_st_2551_, 8);
lean_inc(v_flows_2563_);
v___x_2564_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(v_fst_2552_, v_fst_2561_, v_st_2551_, v_fst_2560_, v_flows_2563_);
if (v___x_2564_ == 0)
{
lean_object* v___x_2565_; lean_object* v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; lean_object* v___x_2578_; 
v___x_2565_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__0));
lean_inc_ref(v_pos_2562_);
v___x_2566_ = lean_string_append(v_pos_2562_, v___x_2565_);
v___x_2567_ = lean_string_append(v___x_2566_, v_fst_2560_);
lean_dec(v_fst_2560_);
v___x_2568_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__1));
v___x_2569_ = lean_string_append(v___x_2567_, v___x_2568_);
v___x_2570_ = lean_string_append(v___x_2569_, v_fst_2561_);
lean_dec(v_fst_2561_);
v___x_2571_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__1));
v___x_2572_ = lean_string_append(v___x_2570_, v___x_2571_);
v___x_2573_ = lean_string_append(v___x_2572_, v_fst_2553_);
v___x_2574_ = lean_string_append(v___x_2573_, v___x_2568_);
v___x_2575_ = lean_string_append(v___x_2574_, v_fst_2552_);
v___x_2576_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__2));
v___x_2577_ = lean_string_append(v___x_2575_, v___x_2576_);
v___x_2578_ = lean_array_push(v_a_2555_, v___x_2577_);
v_a_2554_ = v_tail_2559_;
v_a_2555_ = v___x_2578_;
goto _start;
}
else
{
lean_dec(v_fst_2561_);
lean_dec(v_fst_2560_);
v_a_2554_ = v_tail_2559_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___boxed(lean_object* v_st_2581_, lean_object* v_fst_2582_, lean_object* v_fst_2583_, lean_object* v_a_2584_, lean_object* v_a_2585_){
_start:
{
lean_object* v_res_2586_; 
v_res_2586_ = lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(v_st_2581_, v_fst_2582_, v_fst_2583_, v_a_2584_, v_a_2585_);
lean_dec_ref(v_fst_2583_);
lean_dec_ref(v_fst_2582_);
return v_res_2586_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2(lean_object* v_fst_2587_, lean_object* v_st_2588_, lean_object* v_fst_2589_, lean_object* v_a_2590_, lean_object* v_a_2591_){
_start:
{
if (lean_obj_tag(v_a_2590_) == 0)
{
lean_object* v___x_2592_; 
lean_dec_ref(v_st_2588_);
v___x_2592_ = lean_array_to_list(v_a_2591_);
return v___x_2592_;
}
else
{
lean_object* v_head_2593_; lean_object* v_snd_2594_; lean_object* v_tail_2595_; lean_object* v_fst_2596_; lean_object* v_fst_2597_; lean_object* v_pos_2598_; lean_object* v_flows_2599_; uint8_t v___x_2600_; 
v_head_2593_ = lean_ctor_get(v_a_2590_, 0);
lean_inc(v_head_2593_);
v_snd_2594_ = lean_ctor_get(v_head_2593_, 1);
lean_inc(v_snd_2594_);
v_tail_2595_ = lean_ctor_get(v_a_2590_, 1);
lean_inc(v_tail_2595_);
lean_dec_ref_known(v_a_2590_, 2);
v_fst_2596_ = lean_ctor_get(v_head_2593_, 0);
lean_inc_n(v_fst_2596_, 2);
lean_dec(v_head_2593_);
v_fst_2597_ = lean_ctor_get(v_snd_2594_, 0);
lean_inc(v_fst_2597_);
lean_dec(v_snd_2594_);
v_pos_2598_ = lean_ctor_get(v_st_2588_, 2);
v_flows_2599_ = lean_ctor_get(v_st_2588_, 8);
lean_inc(v_flows_2599_);
v___x_2600_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_dynStores_spec__0(v_fst_2587_, v_fst_2597_, v_st_2588_, v_fst_2596_, v_flows_2599_);
if (v___x_2600_ == 0)
{
lean_object* v___x_2601_; lean_object* v___x_2602_; lean_object* v___x_2603_; lean_object* v___x_2604_; lean_object* v___x_2605_; lean_object* v___x_2606_; lean_object* v___x_2607_; lean_object* v___x_2608_; lean_object* v___x_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; lean_object* v___x_2613_; lean_object* v___x_2614_; lean_object* v___x_2615_; 
v___x_2601_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__0));
lean_inc_ref(v_pos_2598_);
v___x_2602_ = lean_string_append(v_pos_2598_, v___x_2601_);
v___x_2603_ = lean_string_append(v___x_2602_, v_fst_2596_);
lean_dec(v_fst_2596_);
v___x_2604_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_locksMatch_spec__2___closed__1));
v___x_2605_ = lean_string_append(v___x_2603_, v___x_2604_);
v___x_2606_ = lean_string_append(v___x_2605_, v_fst_2597_);
lean_dec(v_fst_2597_);
v___x_2607_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__1));
v___x_2608_ = lean_string_append(v___x_2606_, v___x_2607_);
v___x_2609_ = lean_string_append(v___x_2608_, v_fst_2589_);
v___x_2610_ = lean_string_append(v___x_2609_, v___x_2604_);
v___x_2611_ = lean_string_append(v___x_2610_, v_fst_2587_);
v___x_2612_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2___closed__2));
v___x_2613_ = lean_string_append(v___x_2611_, v___x_2612_);
v___x_2614_ = lean_array_push(v_a_2591_, v___x_2613_);
v___x_2615_ = lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(v_st_2588_, v_fst_2587_, v_fst_2589_, v_tail_2595_, v___x_2614_);
return v___x_2615_;
}
else
{
lean_object* v___x_2616_; 
lean_dec(v_fst_2597_);
lean_dec(v_fst_2596_);
v___x_2616_ = lp_honk_x2dproof_List_filterMapTR_go___at___00List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2_spec__2(v_st_2588_, v_fst_2587_, v_fst_2589_, v_tail_2595_, v_a_2591_);
return v___x_2616_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2___boxed(lean_object* v_fst_2617_, lean_object* v_st_2618_, lean_object* v_fst_2619_, lean_object* v_a_2620_, lean_object* v_a_2621_){
_start:
{
lean_object* v_res_2622_; 
v_res_2622_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2(v_fst_2617_, v_st_2618_, v_fst_2619_, v_a_2620_, v_a_2621_);
lean_dec_ref(v_fst_2619_);
lean_dec_ref(v_fst_2617_);
return v_res_2622_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1(lean_object* v_fst_2625_, lean_object* v_fst_2626_, lean_object* v_a_2627_, lean_object* v_a_2628_){
_start:
{
if (lean_obj_tag(v_a_2627_) == 0)
{
lean_object* v___x_2629_; 
v___x_2629_ = l_List_reverse___redArg(v_a_2628_);
return v___x_2629_;
}
else
{
lean_object* v_head_2630_; lean_object* v_snd_2631_; lean_object* v_tail_2632_; lean_object* v___x_2634_; uint8_t v_isShared_2635_; uint8_t v_isSharedCheck_2652_; 
v_head_2630_ = lean_ctor_get(v_a_2627_, 0);
lean_inc(v_head_2630_);
v_snd_2631_ = lean_ctor_get(v_head_2630_, 1);
v_tail_2632_ = lean_ctor_get(v_a_2627_, 1);
v_isSharedCheck_2652_ = !lean_is_exclusive(v_a_2627_);
if (v_isSharedCheck_2652_ == 0)
{
lean_object* v_unused_2653_; 
v_unused_2653_ = lean_ctor_get(v_a_2627_, 0);
lean_dec(v_unused_2653_);
v___x_2634_ = v_a_2627_;
v_isShared_2635_ = v_isSharedCheck_2652_;
goto v_resetjp_2633_;
}
else
{
lean_inc(v_tail_2632_);
lean_dec(v_a_2627_);
v___x_2634_ = lean_box(0);
v_isShared_2635_ = v_isSharedCheck_2652_;
goto v_resetjp_2633_;
}
v_resetjp_2633_:
{
lean_object* v_fst_2636_; lean_object* v_fst_2637_; uint8_t v___x_2638_; 
v_fst_2636_ = lean_ctor_get(v_head_2630_, 0);
v_fst_2637_ = lean_ctor_get(v_snd_2631_, 0);
v___x_2638_ = lean_string_dec_eq(v_fst_2636_, v_fst_2625_);
if (v___x_2638_ == 0)
{
lean_object* v___x_2639_; uint8_t v___x_2640_; 
v___x_2639_ = ((lean_object*)(lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___closed__0));
v___x_2640_ = lean_string_dec_eq(v_fst_2636_, v___x_2639_);
if (v___x_2640_ == 0)
{
lean_object* v___x_2641_; uint8_t v___x_2642_; 
v___x_2641_ = ((lean_object*)(lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___closed__1));
v___x_2642_ = lean_string_dec_eq(v_fst_2636_, v___x_2641_);
if (v___x_2642_ == 0)
{
uint8_t v___x_2643_; 
v___x_2643_ = lean_string_dec_eq(v_fst_2637_, v_fst_2626_);
if (v___x_2643_ == 0)
{
lean_object* v___x_2645_; 
if (v_isShared_2635_ == 0)
{
lean_ctor_set(v___x_2634_, 1, v_a_2628_);
v___x_2645_ = v___x_2634_;
goto v_reusejp_2644_;
}
else
{
lean_object* v_reuseFailAlloc_2647_; 
v_reuseFailAlloc_2647_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2647_, 0, v_head_2630_);
lean_ctor_set(v_reuseFailAlloc_2647_, 1, v_a_2628_);
v___x_2645_ = v_reuseFailAlloc_2647_;
goto v_reusejp_2644_;
}
v_reusejp_2644_:
{
v_a_2627_ = v_tail_2632_;
v_a_2628_ = v___x_2645_;
goto _start;
}
}
else
{
lean_del_object(v___x_2634_);
lean_dec(v_head_2630_);
v_a_2627_ = v_tail_2632_;
goto _start;
}
}
else
{
lean_del_object(v___x_2634_);
lean_dec(v_head_2630_);
v_a_2627_ = v_tail_2632_;
goto _start;
}
}
else
{
lean_del_object(v___x_2634_);
lean_dec(v_head_2630_);
v_a_2627_ = v_tail_2632_;
goto _start;
}
}
else
{
lean_del_object(v___x_2634_);
lean_dec(v_head_2630_);
v_a_2627_ = v_tail_2632_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1___boxed(lean_object* v_fst_2654_, lean_object* v_fst_2655_, lean_object* v_a_2656_, lean_object* v_a_2657_){
_start:
{
lean_object* v_res_2658_; 
v_res_2658_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1(v_fst_2654_, v_fst_2655_, v_a_2656_, v_a_2657_);
lean_dec_ref(v_fst_2655_);
lean_dec_ref(v_fst_2654_);
return v_res_2658_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4(lean_object* v_st_2659_, lean_object* v___x_2660_, lean_object* v_a_2661_, lean_object* v_a_2662_){
_start:
{
if (lean_obj_tag(v_a_2661_) == 0)
{
lean_object* v___x_2663_; 
lean_dec(v___x_2660_);
lean_dec_ref(v_st_2659_);
v___x_2663_ = lean_array_to_list(v_a_2662_);
return v___x_2663_;
}
else
{
lean_object* v_head_2664_; lean_object* v_snd_2665_; lean_object* v_tail_2666_; lean_object* v_fst_2667_; lean_object* v_fst_2668_; lean_object* v_copies_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; 
v_head_2664_ = lean_ctor_get(v_a_2661_, 0);
v_snd_2665_ = lean_ctor_get(v_head_2664_, 1);
v_tail_2666_ = lean_ctor_get(v_a_2661_, 1);
v_fst_2667_ = lean_ctor_get(v_head_2664_, 0);
v_fst_2668_ = lean_ctor_get(v_snd_2665_, 0);
v_copies_2669_ = lean_ctor_get(v_st_2659_, 9);
lean_inc(v_copies_2669_);
lean_inc(v___x_2660_);
v___x_2670_ = l_List_appendTR___redArg(v___x_2660_, v_copies_2669_);
v___x_2671_ = lean_box(0);
v___x_2672_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__1(v_fst_2667_, v_fst_2668_, v___x_2670_, v___x_2671_);
v___x_2673_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc_ref(v_st_2659_);
v___x_2674_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_dynStores_spec__2(v_fst_2668_, v_st_2659_, v_fst_2667_, v___x_2672_, v___x_2673_);
v___x_2675_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_2662_, v___x_2674_);
v_a_2661_ = v_tail_2666_;
v_a_2662_ = v___x_2675_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4___boxed(lean_object* v_st_2677_, lean_object* v___x_2678_, lean_object* v_a_2679_, lean_object* v_a_2680_){
_start:
{
lean_object* v_res_2681_; 
v_res_2681_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4(v_st_2677_, v___x_2678_, v_a_2679_, v_a_2680_);
lean_dec(v_a_2679_);
return v_res_2681_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_dynStores(lean_object* v_holders_2682_, lean_object* v_st_2683_){
_start:
{
lean_object* v_places_2684_; lean_object* v___x_2685_; lean_object* v_muts_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; 
v_places_2684_ = lean_ctor_get(v_st_2683_, 6);
lean_inc_n(v_places_2684_, 2);
v___x_2685_ = lean_box(0);
v_muts_2686_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_dynStores_spec__3(v_st_2683_, v_holders_2682_, v_places_2684_, v___x_2685_);
v___x_2687_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v___x_2688_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_dynStores_spec__4(v_st_2683_, v_places_2684_, v_muts_2686_, v___x_2687_);
lean_dec(v_muts_2686_);
return v___x_2688_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_dynStores___boxed(lean_object* v_holders_2689_, lean_object* v_st_2690_){
_start:
{
lean_object* v_res_2691_; 
v_res_2691_ = lp_honk_x2dproof_Honk_Verify_dynStores(v_holders_2689_, v_st_2690_);
lean_dec(v_holders_2689_);
return v_res_2691_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_storeHeld_match__1_splitter___redArg(lean_object* v_l_2692_, lean_object* v_h__1_2693_, lean_object* v_h__2_2694_){
_start:
{
if (lean_obj_tag(v_l_2692_) == 0)
{
lean_object* v___x_2695_; lean_object* v___x_2696_; 
lean_dec(v_h__2_2694_);
v___x_2695_ = lean_box(0);
v___x_2696_ = lean_apply_1(v_h__1_2693_, v___x_2695_);
return v___x_2696_;
}
else
{
lean_object* v_val_2697_; lean_object* v___x_2698_; 
lean_dec(v_h__1_2693_);
v_val_2697_ = lean_ctor_get(v_l_2692_, 0);
lean_inc(v_val_2697_);
lean_dec_ref_known(v_l_2692_, 1);
v___x_2698_ = lean_apply_1(v_h__2_2694_, v_val_2697_);
return v___x_2698_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_HonkProof_VerifyLink_0__Honk_Verify_storeHeld_match__1_splitter(lean_object* v_motive_2699_, lean_object* v_l_2700_, lean_object* v_h__1_2701_, lean_object* v_h__2_2702_){
_start:
{
if (lean_obj_tag(v_l_2700_) == 0)
{
lean_object* v___x_2703_; lean_object* v___x_2704_; 
lean_dec(v_h__2_2702_);
v___x_2703_ = lean_box(0);
v___x_2704_ = lean_apply_1(v_h__1_2701_, v___x_2703_);
return v___x_2704_;
}
else
{
lean_object* v_val_2705_; lean_object* v___x_2706_; 
lean_dec(v_h__1_2701_);
v_val_2705_ = lean_ctor_get(v_l_2700_, 0);
lean_inc(v_val_2705_);
lean_dec_ref_known(v_l_2700_, 1);
v___x_2706_ = lean_apply_1(v_h__2_2702_, v_val_2705_);
return v___x_2706_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0(lean_object* v_fid_2707_, lean_object* v_st_2708_, lean_object* v_a_2709_, lean_object* v_a_2710_){
_start:
{
if (lean_obj_tag(v_a_2709_) == 0)
{
lean_object* v___x_2711_; 
lean_dec_ref(v_st_2708_);
v___x_2711_ = l_List_reverse___redArg(v_a_2710_);
return v___x_2711_;
}
else
{
lean_object* v_head_2712_; lean_object* v_tail_2713_; lean_object* v___x_2715_; uint8_t v_isShared_2716_; uint8_t v_isSharedCheck_2726_; 
v_head_2712_ = lean_ctor_get(v_a_2709_, 0);
v_tail_2713_ = lean_ctor_get(v_a_2709_, 1);
v_isSharedCheck_2726_ = !lean_is_exclusive(v_a_2709_);
if (v_isSharedCheck_2726_ == 0)
{
v___x_2715_ = v_a_2709_;
v_isShared_2716_ = v_isSharedCheck_2726_;
goto v_resetjp_2714_;
}
else
{
lean_inc(v_tail_2713_);
lean_inc(v_head_2712_);
lean_dec(v_a_2709_);
v___x_2715_ = lean_box(0);
v_isShared_2716_ = v_isSharedCheck_2726_;
goto v_resetjp_2714_;
}
v_resetjp_2714_:
{
lean_object* v_fid_2717_; uint8_t v___x_2718_; 
v_fid_2717_ = lean_ctor_get(v_head_2712_, 0);
v___x_2718_ = lean_string_dec_eq(v_fid_2717_, v_fid_2707_);
if (v___x_2718_ == 0)
{
lean_del_object(v___x_2715_);
lean_dec(v_head_2712_);
v_a_2709_ = v_tail_2713_;
goto _start;
}
else
{
uint8_t v___x_2720_; 
lean_inc(v_head_2712_);
lean_inc_ref(v_st_2708_);
v___x_2720_ = lp_honk_x2dproof_Honk_Verify_storeHeld(v_st_2708_, v_head_2712_);
if (v___x_2720_ == 0)
{
lean_object* v___x_2722_; 
if (v_isShared_2716_ == 0)
{
lean_ctor_set(v___x_2715_, 1, v_a_2710_);
v___x_2722_ = v___x_2715_;
goto v_reusejp_2721_;
}
else
{
lean_object* v_reuseFailAlloc_2724_; 
v_reuseFailAlloc_2724_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2724_, 0, v_head_2712_);
lean_ctor_set(v_reuseFailAlloc_2724_, 1, v_a_2710_);
v___x_2722_ = v_reuseFailAlloc_2724_;
goto v_reusejp_2721_;
}
v_reusejp_2721_:
{
v_a_2709_ = v_tail_2713_;
v_a_2710_ = v___x_2722_;
goto _start;
}
}
else
{
lean_del_object(v___x_2715_);
lean_dec(v_head_2712_);
v_a_2709_ = v_tail_2713_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0___boxed(lean_object* v_fid_2727_, lean_object* v_st_2728_, lean_object* v_a_2729_, lean_object* v_a_2730_){
_start:
{
lean_object* v_res_2731_; 
v_res_2731_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0(v_fid_2727_, v_st_2728_, v_a_2729_, v_a_2730_);
lean_dec_ref(v_fid_2727_);
return v_res_2731_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1(lean_object* v_st_2734_, lean_object* v_a_2735_, lean_object* v_a_2736_){
_start:
{
if (lean_obj_tag(v_a_2735_) == 0)
{
lean_object* v___x_2737_; 
lean_dec_ref(v_st_2734_);
v___x_2737_ = l_List_reverse___redArg(v_a_2736_);
return v___x_2737_;
}
else
{
lean_object* v_head_2738_; lean_object* v_tail_2739_; lean_object* v___x_2741_; uint8_t v_isShared_2742_; uint8_t v_isSharedCheck_2758_; 
v_head_2738_ = lean_ctor_get(v_a_2735_, 0);
v_tail_2739_ = lean_ctor_get(v_a_2735_, 1);
v_isSharedCheck_2758_ = !lean_is_exclusive(v_a_2735_);
if (v_isSharedCheck_2758_ == 0)
{
v___x_2741_ = v_a_2735_;
v_isShared_2742_ = v_isSharedCheck_2758_;
goto v_resetjp_2740_;
}
else
{
lean_inc(v_tail_2739_);
lean_inc(v_head_2738_);
lean_dec(v_a_2735_);
v___x_2741_ = lean_box(0);
v_isShared_2742_ = v_isSharedCheck_2758_;
goto v_resetjp_2740_;
}
v_resetjp_2740_:
{
lean_object* v_pos_2743_; lean_object* v_into_2744_; lean_object* v_src_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; lean_object* v___x_2755_; 
v_pos_2743_ = lean_ctor_get(v_st_2734_, 2);
v_into_2744_ = lean_ctor_get(v_head_2738_, 1);
lean_inc_ref(v_into_2744_);
v_src_2745_ = lean_ctor_get(v_head_2738_, 2);
lean_inc_ref(v_src_2745_);
lean_dec(v_head_2738_);
v___x_2746_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1___closed__0));
lean_inc_ref(v_pos_2743_);
v___x_2747_ = lean_string_append(v_pos_2743_, v___x_2746_);
v___x_2748_ = lean_string_append(v___x_2747_, v_src_2745_);
lean_dec_ref(v_src_2745_);
v___x_2749_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1___closed__1));
v___x_2750_ = lean_string_append(v___x_2748_, v___x_2749_);
v___x_2751_ = lean_string_append(v___x_2750_, v_into_2744_);
lean_dec_ref(v_into_2744_);
v___x_2752_ = ((lean_object*)(lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_cloStoresMatch_spec__2___closed__2));
v___x_2753_ = lean_string_append(v___x_2751_, v___x_2752_);
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 1, v_a_2736_);
lean_ctor_set(v___x_2741_, 0, v___x_2753_);
v___x_2755_ = v___x_2741_;
goto v_reusejp_2754_;
}
else
{
lean_object* v_reuseFailAlloc_2757_; 
v_reuseFailAlloc_2757_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2757_, 0, v___x_2753_);
lean_ctor_set(v_reuseFailAlloc_2757_, 1, v_a_2736_);
v___x_2755_ = v_reuseFailAlloc_2757_;
goto v_reusejp_2754_;
}
v_reusejp_2754_:
{
v_a_2735_ = v_tail_2739_;
v_a_2736_ = v___x_2755_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesMatch(lean_object* v_stores_2759_, lean_object* v_st_2760_, lean_object* v_fid_2761_){
_start:
{
lean_object* v___x_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; 
v___x_2762_ = lean_box(0);
lean_inc_ref(v_st_2760_);
v___x_2763_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_storesMatch_spec__0(v_fid_2761_, v_st_2760_, v_stores_2759_, v___x_2762_);
v___x_2764_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_storesMatch_spec__1(v_st_2760_, v___x_2763_, v___x_2762_);
return v___x_2764_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_storesMatch___boxed(lean_object* v_stores_2765_, lean_object* v_st_2766_, lean_object* v_fid_2767_){
_start:
{
lean_object* v_res_2768_; 
v_res_2768_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v_stores_2765_, v_st_2766_, v_fid_2767_);
lean_dec_ref(v_fid_2767_);
return v_res_2768_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3(lean_object* v_fst_2769_, lean_object* v_snd_2770_, lean_object* v_x_2771_){
_start:
{
if (lean_obj_tag(v_x_2771_) == 0)
{
uint8_t v___x_2772_; 
v___x_2772_ = 0;
return v___x_2772_;
}
else
{
lean_object* v_head_2773_; lean_object* v_tail_2774_; lean_object* v_fst_2775_; lean_object* v_snd_2776_; uint8_t v___x_2777_; 
v_head_2773_ = lean_ctor_get(v_x_2771_, 0);
v_tail_2774_ = lean_ctor_get(v_x_2771_, 1);
v_fst_2775_ = lean_ctor_get(v_head_2773_, 0);
v_snd_2776_ = lean_ctor_get(v_head_2773_, 1);
v___x_2777_ = lean_string_dec_eq(v_fst_2775_, v_fst_2769_);
if (v___x_2777_ == 0)
{
v_x_2771_ = v_tail_2774_;
goto _start;
}
else
{
uint8_t v___x_2779_; 
v___x_2779_ = lp_honk_x2dproof_List_isPrefixOf___at___00Honk_Verify_retOk_spec__0(v_snd_2776_, v_snd_2770_);
if (v___x_2779_ == 0)
{
v_x_2771_ = v_tail_2774_;
goto _start;
}
else
{
return v___x_2779_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3___boxed(lean_object* v_fst_2781_, lean_object* v_snd_2782_, lean_object* v_x_2783_){
_start:
{
uint8_t v_res_2784_; lean_object* v_r_2785_; 
v_res_2784_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3(v_fst_2781_, v_snd_2782_, v_x_2783_);
lean_dec(v_x_2783_);
lean_dec(v_snd_2782_);
lean_dec_ref(v_fst_2781_);
v_r_2785_ = lean_box(v_res_2784_);
return v_r_2785_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(lean_object* v_site_2786_, lean_object* v_x_2787_){
_start:
{
if (lean_obj_tag(v_x_2787_) == 0)
{
uint8_t v___x_2788_; 
v___x_2788_ = 1;
return v___x_2788_;
}
else
{
lean_object* v_head_2789_; lean_object* v_tail_2790_; lean_object* v_fst_2791_; lean_object* v_snd_2792_; uint8_t v___x_2793_; 
v_head_2789_ = lean_ctor_get(v_x_2787_, 0);
v_tail_2790_ = lean_ctor_get(v_x_2787_, 1);
v_fst_2791_ = lean_ctor_get(v_head_2789_, 0);
v_snd_2792_ = lean_ctor_get(v_head_2789_, 1);
v___x_2793_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__3(v_fst_2791_, v_snd_2792_, v_site_2786_);
if (v___x_2793_ == 0)
{
return v___x_2793_;
}
else
{
v_x_2787_ = v_tail_2790_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4___boxed(lean_object* v_site_2795_, lean_object* v_x_2796_){
_start:
{
uint8_t v_res_2797_; lean_object* v_r_2798_; 
v_res_2797_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(v_site_2795_, v_x_2796_);
lean_dec(v_x_2796_);
lean_dec(v_site_2795_);
v_r_2798_ = lean_box(v_res_2797_);
return v_r_2798_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1(lean_object* v_x_2799_){
_start:
{
if (lean_obj_tag(v_x_2799_) == 0)
{
uint8_t v___x_2800_; 
v___x_2800_ = 0;
return v___x_2800_;
}
else
{
lean_object* v_head_2801_; lean_object* v_tail_2802_; lean_object* v___x_2803_; uint8_t v___x_2804_; 
v_head_2801_ = lean_ctor_get(v_x_2799_, 0);
v_tail_2802_ = lean_ctor_get(v_x_2799_, 1);
v___x_2803_ = lean_box(0);
v___x_2804_ = lp_honk_x2dproof_List_beq___at___00Honk_Verify_VS_hvGet_spec__0(v_head_2801_, v___x_2803_);
if (v___x_2804_ == 0)
{
v_x_2799_ = v_tail_2802_;
goto _start;
}
else
{
return v___x_2804_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1___boxed(lean_object* v_x_2806_){
_start:
{
uint8_t v_res_2807_; lean_object* v_r_2808_; 
v_res_2807_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1(v_x_2806_);
lean_dec(v_x_2806_);
v_r_2808_ = lean_box(v_res_2807_);
return v_r_2808_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2(lean_object* v_val_2813_, lean_object* v_st_2814_, lean_object* v_a_2815_, lean_object* v_a_2816_){
_start:
{
if (lean_obj_tag(v_a_2815_) == 0)
{
lean_object* v___x_2817_; 
lean_dec_ref(v_st_2814_);
v___x_2817_ = lean_array_to_list(v_a_2816_);
return v___x_2817_;
}
else
{
lean_object* v_head_2818_; lean_object* v_tail_2819_; lean_object* v_val_2821_; lean_object* v_fst_2824_; lean_object* v_snd_2825_; lean_object* v___x_2826_; 
v_head_2818_ = lean_ctor_get(v_a_2815_, 0);
v_tail_2819_ = lean_ctor_get(v_a_2815_, 1);
v_fst_2824_ = lean_ctor_get(v_head_2818_, 0);
v_snd_2825_ = lean_ctor_get(v_head_2818_, 1);
v___x_2826_ = lp_honk_x2dproof_Honk_Verify_writesOf(v_val_2813_, v_fst_2824_);
if (lean_obj_tag(v___x_2826_) == 0)
{
uint8_t v___x_2827_; 
v___x_2827_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_linkTo_spec__1(v_snd_2825_);
if (v___x_2827_ == 0)
{
lean_object* v_pos_2828_; lean_object* v_header_2829_; lean_object* v___x_2830_; lean_object* v___x_2831_; lean_object* v___x_2832_; lean_object* v___x_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; lean_object* v___x_2836_; lean_object* v___x_2837_; 
v_pos_2828_ = lean_ctor_get(v_st_2814_, 2);
v_header_2829_ = lean_ctor_get(v_val_2813_, 1);
v___x_2830_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__0));
lean_inc_ref(v_pos_2828_);
v___x_2831_ = lean_string_append(v_pos_2828_, v___x_2830_);
v___x_2832_ = lean_string_append(v___x_2831_, v_fst_2824_);
v___x_2833_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__1));
v___x_2834_ = lean_string_append(v___x_2832_, v___x_2833_);
v___x_2835_ = lean_string_append(v___x_2834_, v_header_2829_);
v___x_2836_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__2));
v___x_2837_ = lean_string_append(v___x_2835_, v___x_2836_);
v_val_2821_ = v___x_2837_;
goto v___jp_2820_;
}
else
{
v_a_2815_ = v_tail_2819_;
goto _start;
}
}
else
{
lean_object* v_val_2839_; uint8_t v___x_2840_; 
v_val_2839_ = lean_ctor_get(v___x_2826_, 0);
lean_inc(v_val_2839_);
lean_dec_ref_known(v___x_2826_, 1);
v___x_2840_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_writesLinked_spec__1(v_snd_2825_, v_val_2839_);
lean_dec(v_val_2839_);
if (v___x_2840_ == 0)
{
lean_object* v_pos_2841_; lean_object* v_header_2842_; lean_object* v___x_2843_; lean_object* v___x_2844_; lean_object* v___x_2845_; lean_object* v___x_2846_; lean_object* v___x_2847_; lean_object* v___x_2848_; lean_object* v___x_2849_; lean_object* v___x_2850_; 
v_pos_2841_ = lean_ctor_get(v_st_2814_, 2);
v_header_2842_ = lean_ctor_get(v_val_2813_, 1);
v___x_2843_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__0));
lean_inc_ref(v_pos_2841_);
v___x_2844_ = lean_string_append(v_pos_2841_, v___x_2843_);
v___x_2845_ = lean_string_append(v___x_2844_, v_fst_2824_);
v___x_2846_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__1));
v___x_2847_ = lean_string_append(v___x_2845_, v___x_2846_);
v___x_2848_ = lean_string_append(v___x_2847_, v_header_2842_);
v___x_2849_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___closed__3));
v___x_2850_ = lean_string_append(v___x_2848_, v___x_2849_);
v_val_2821_ = v___x_2850_;
goto v___jp_2820_;
}
else
{
v_a_2815_ = v_tail_2819_;
goto _start;
}
}
v___jp_2820_:
{
lean_object* v___x_2822_; 
v___x_2822_ = lean_array_push(v_a_2816_, v_val_2821_);
v_a_2815_ = v_tail_2819_;
v_a_2816_ = v___x_2822_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2___boxed(lean_object* v_val_2852_, lean_object* v_st_2853_, lean_object* v_a_2854_, lean_object* v_a_2855_){
_start:
{
lean_object* v_res_2856_; 
v_res_2856_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2(v_val_2852_, v_st_2853_, v_a_2854_, v_a_2855_);
lean_dec(v_a_2854_);
lean_dec_ref(v_val_2852_);
return v_res_2856_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4(lean_object* v_fid_2857_, lean_object* v_x_2858_){
_start:
{
if (lean_obj_tag(v_x_2858_) == 0)
{
lean_object* v___x_2859_; 
v___x_2859_ = lean_box(0);
return v___x_2859_;
}
else
{
lean_object* v_head_2860_; lean_object* v_tail_2861_; lean_object* v_fst_2862_; uint8_t v___x_2863_; 
v_head_2860_ = lean_ctor_get(v_x_2858_, 0);
v_tail_2861_ = lean_ctor_get(v_x_2858_, 1);
v_fst_2862_ = lean_ctor_get(v_head_2860_, 0);
v___x_2863_ = lean_string_dec_eq(v_fst_2862_, v_fid_2857_);
if (v___x_2863_ == 0)
{
v_x_2858_ = v_tail_2861_;
goto _start;
}
else
{
lean_object* v___x_2865_; 
lean_inc(v_head_2860_);
v___x_2865_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2865_, 0, v_head_2860_);
return v___x_2865_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4___boxed(lean_object* v_fid_2866_, lean_object* v_x_2867_){
_start:
{
lean_object* v_res_2868_; 
v_res_2868_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4(v_fid_2866_, v_x_2867_);
lean_dec(v_x_2867_);
lean_dec_ref(v_fid_2866_);
return v_res_2868_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0(lean_object* v_fid_2869_, lean_object* v_x_2870_){
_start:
{
if (lean_obj_tag(v_x_2870_) == 0)
{
lean_object* v___x_2871_; 
v___x_2871_ = lean_box(0);
return v___x_2871_;
}
else
{
lean_object* v_head_2872_; lean_object* v_tail_2873_; lean_object* v_id_2874_; uint8_t v___x_2875_; 
v_head_2872_ = lean_ctor_get(v_x_2870_, 0);
v_tail_2873_ = lean_ctor_get(v_x_2870_, 1);
v_id_2874_ = lean_ctor_get(v_head_2872_, 0);
v___x_2875_ = lean_string_dec_eq(v_id_2874_, v_fid_2869_);
if (v___x_2875_ == 0)
{
v_x_2870_ = v_tail_2873_;
goto _start;
}
else
{
lean_object* v___x_2877_; 
lean_inc(v_head_2872_);
v___x_2877_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2877_, 0, v_head_2872_);
return v___x_2877_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0___boxed(lean_object* v_fid_2878_, lean_object* v_x_2879_){
_start:
{
lean_object* v_res_2880_; 
v_res_2880_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0(v_fid_2878_, v_x_2879_);
lean_dec(v_x_2879_);
lean_dec_ref(v_fid_2878_);
return v_res_2880_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_linkTo(lean_object* v_fns_2886_, lean_object* v_facts_2887_, lean_object* v_st_2888_, lean_object* v_fid_2889_){
_start:
{
lean_object* v___x_2890_; 
v___x_2890_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__0(v_fid_2889_, v_fns_2886_);
if (lean_obj_tag(v___x_2890_) == 0)
{
lean_object* v_externs_2891_; uint8_t v___x_2892_; 
v_externs_2891_ = lean_ctor_get(v_facts_2887_, 5);
v___x_2892_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_fid_2889_, v_externs_2891_);
if (v___x_2892_ == 0)
{
lean_object* v_pos_2893_; lean_object* v___x_2894_; lean_object* v___x_2895_; lean_object* v___x_2896_; lean_object* v___x_2897_; lean_object* v___x_2898_; lean_object* v___x_2899_; lean_object* v___x_2900_; 
v_pos_2893_ = lean_ctor_get(v_st_2888_, 2);
lean_inc_ref(v_pos_2893_);
lean_dec_ref(v_st_2888_);
v___x_2894_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__0));
v___x_2895_ = lean_string_append(v_pos_2893_, v___x_2894_);
v___x_2896_ = lean_string_append(v___x_2895_, v_fid_2889_);
v___x_2897_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__1));
v___x_2898_ = lean_string_append(v___x_2896_, v___x_2897_);
v___x_2899_ = lean_box(0);
v___x_2900_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2900_, 0, v___x_2898_);
lean_ctor_set(v___x_2900_, 1, v___x_2899_);
return v___x_2900_;
}
else
{
lean_object* v___x_2901_; 
lean_dec_ref(v_st_2888_);
v___x_2901_ = lean_box(0);
return v___x_2901_;
}
}
else
{
lean_object* v_val_2902_; lean_object* v_pos_2903_; lean_object* v_argws_2904_; lean_object* v_srcs_2905_; lean_object* v_srcs_2906_; lean_object* v___x_2907_; lean_object* v_ws_2908_; lean_object* v___y_2910_; lean_object* v___x_2936_; 
v_val_2902_ = lean_ctor_get(v___x_2890_, 0);
lean_inc(v_val_2902_);
lean_dec_ref_known(v___x_2890_, 1);
v_pos_2903_ = lean_ctor_get(v_st_2888_, 2);
lean_inc_ref(v_pos_2903_);
v_argws_2904_ = lean_ctor_get(v_st_2888_, 3);
lean_inc(v_argws_2904_);
v_srcs_2905_ = lean_ctor_get(v_st_2888_, 4);
lean_inc(v_srcs_2905_);
v_srcs_2906_ = lean_ctor_get(v_facts_2887_, 4);
v___x_2907_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v_ws_2908_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_linkTo_spec__2(v_val_2902_, v_st_2888_, v_argws_2904_, v___x_2907_);
lean_dec(v_argws_2904_);
v___x_2936_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_linkTo_spec__4(v_fid_2889_, v_srcs_2906_);
if (lean_obj_tag(v___x_2936_) == 0)
{
lean_object* v___x_2937_; 
v___x_2937_ = lean_box(0);
v___y_2910_ = v___x_2937_;
goto v___jp_2909_;
}
else
{
lean_object* v_val_2938_; lean_object* v_snd_2939_; 
v_val_2938_ = lean_ctor_get(v___x_2936_, 0);
lean_inc(v_val_2938_);
lean_dec_ref_known(v___x_2936_, 1);
v_snd_2939_ = lean_ctor_get(v_val_2938_, 1);
lean_inc(v_snd_2939_);
lean_dec(v_val_2938_);
v___y_2910_ = v_snd_2939_;
goto v___jp_2909_;
}
v___jp_2909_:
{
if (lean_obj_tag(v_srcs_2905_) == 0)
{
uint8_t v___x_2911_; 
v___x_2911_ = l_List_isEmpty___redArg(v___y_2910_);
lean_dec(v___y_2910_);
if (v___x_2911_ == 0)
{
lean_object* v_header_2912_; lean_object* v___x_2913_; lean_object* v___x_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; lean_object* v___x_2917_; lean_object* v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; 
v_header_2912_ = lean_ctor_get(v_val_2902_, 1);
lean_inc_ref(v_header_2912_);
lean_dec(v_val_2902_);
v___x_2913_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__2));
v___x_2914_ = lean_string_append(v_pos_2903_, v___x_2913_);
v___x_2915_ = lean_string_append(v___x_2914_, v_header_2912_);
lean_dec_ref(v_header_2912_);
v___x_2916_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__3));
v___x_2917_ = lean_string_append(v___x_2915_, v___x_2916_);
v___x_2918_ = lean_box(0);
v___x_2919_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2919_, 0, v___x_2917_);
lean_ctor_set(v___x_2919_, 1, v___x_2918_);
v___x_2920_ = l_List_appendTR___redArg(v_ws_2908_, v___x_2919_);
return v___x_2920_;
}
else
{
lean_object* v___x_2921_; lean_object* v___x_2922_; 
lean_dec_ref(v_pos_2903_);
lean_dec(v_val_2902_);
v___x_2921_ = lean_box(0);
v___x_2922_ = l_List_appendTR___redArg(v_ws_2908_, v___x_2921_);
return v___x_2922_;
}
}
else
{
lean_object* v_val_2923_; uint8_t v___x_2924_; 
v_val_2923_ = lean_ctor_get(v_srcs_2905_, 0);
lean_inc(v_val_2923_);
lean_dec_ref_known(v_srcs_2905_, 1);
v___x_2924_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(v_val_2923_, v___y_2910_);
lean_dec(v___y_2910_);
lean_dec(v_val_2923_);
if (v___x_2924_ == 0)
{
lean_object* v_header_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; lean_object* v___x_2928_; lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; 
v_header_2925_ = lean_ctor_get(v_val_2902_, 1);
lean_inc_ref(v_header_2925_);
lean_dec(v_val_2902_);
v___x_2926_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__2));
v___x_2927_ = lean_string_append(v_pos_2903_, v___x_2926_);
v___x_2928_ = lean_string_append(v___x_2927_, v_header_2925_);
lean_dec_ref(v_header_2925_);
v___x_2929_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_linkTo___closed__4));
v___x_2930_ = lean_string_append(v___x_2928_, v___x_2929_);
v___x_2931_ = lean_box(0);
v___x_2932_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2932_, 0, v___x_2930_);
lean_ctor_set(v___x_2932_, 1, v___x_2931_);
v___x_2933_ = l_List_appendTR___redArg(v_ws_2908_, v___x_2932_);
return v___x_2933_;
}
else
{
lean_object* v___x_2934_; lean_object* v___x_2935_; 
lean_dec_ref(v_pos_2903_);
lean_dec(v_val_2902_);
v___x_2934_ = lean_box(0);
v___x_2935_ = l_List_appendTR___redArg(v_ws_2908_, v___x_2934_);
return v___x_2935_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_linkTo___boxed(lean_object* v_fns_2940_, lean_object* v_facts_2941_, lean_object* v_st_2942_, lean_object* v_fid_2943_){
_start:
{
lean_object* v_res_2944_; 
v_res_2944_ = lp_honk_x2dproof_Honk_Verify_linkTo(v_fns_2940_, v_facts_2941_, v_st_2942_, v_fid_2943_);
lean_dec_ref(v_fid_2943_);
lean_dec_ref(v_facts_2941_);
lean_dec(v_fns_2940_);
return v_res_2944_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3(lean_object* v_callee_2945_, lean_object* v_site_2946_){
_start:
{
uint8_t v___x_2947_; 
v___x_2947_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3_spec__4(v_site_2946_, v_callee_2945_);
return v___x_2947_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3___boxed(lean_object* v_callee_2948_, lean_object* v_site_2949_){
_start:
{
uint8_t v_res_2950_; lean_object* v_r_2951_; 
v_res_2950_ = lp_honk_x2dproof_Honk_Verify_srcsLinked___at___00Honk_Verify_linkTo_spec__3(v_callee_2948_, v_site_2949_);
lean_dec(v_site_2949_);
lean_dec(v_callee_2948_);
v_r_2951_ = lean_box(v_res_2950_);
return v_r_2951_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0___redArg(lean_object* v_key_2952_, lean_object* v_as_2953_, size_t v_i_2954_, size_t v_stop_2955_, lean_object* v_b_2956_){
_start:
{
uint8_t v___x_2957_; 
v___x_2957_ = lean_usize_dec_eq(v_i_2954_, v_stop_2955_);
if (v___x_2957_ == 0)
{
size_t v___x_2958_; size_t v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; uint64_t v___x_2962_; uint64_t v___x_2963_; uint64_t v___x_2964_; lean_object* v___x_2965_; lean_object* v___x_2966_; uint8_t v___x_2967_; 
v___x_2958_ = ((size_t)1ULL);
v___x_2959_ = lean_usize_sub(v_i_2954_, v___x_2958_);
v___x_2960_ = lean_array_uget_borrowed(v_as_2953_, v___x_2959_);
lean_inc_ref(v_key_2952_);
lean_inc(v___x_2960_);
v___x_2961_ = lean_apply_1(v_key_2952_, v___x_2960_);
v___x_2962_ = lean_string_hash(v___x_2961_);
lean_dec_ref(v___x_2961_);
v___x_2963_ = 1024ULL;
v___x_2964_ = lean_uint64_mod(v___x_2962_, v___x_2963_);
v___x_2965_ = lean_uint64_to_nat(v___x_2964_);
v___x_2966_ = lean_array_get_size(v_b_2956_);
v___x_2967_ = lean_nat_dec_lt(v___x_2965_, v___x_2966_);
if (v___x_2967_ == 0)
{
lean_dec(v___x_2965_);
v_i_2954_ = v___x_2959_;
goto _start;
}
else
{
lean_object* v_v_2969_; lean_object* v___x_2970_; lean_object* v_xs_x27_2971_; lean_object* v___x_2972_; lean_object* v___x_2973_; 
v_v_2969_ = lean_array_fget(v_b_2956_, v___x_2965_);
v___x_2970_ = lean_box(0);
v_xs_x27_2971_ = lean_array_fset(v_b_2956_, v___x_2965_, v___x_2970_);
lean_inc(v___x_2960_);
v___x_2972_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2972_, 0, v___x_2960_);
lean_ctor_set(v___x_2972_, 1, v_v_2969_);
v___x_2973_ = lean_array_fset(v_xs_x27_2971_, v___x_2965_, v___x_2972_);
lean_dec(v___x_2965_);
v_i_2954_ = v___x_2959_;
v_b_2956_ = v___x_2973_;
goto _start;
}
}
else
{
lean_dec_ref(v_key_2952_);
return v_b_2956_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0___redArg___boxed(lean_object* v_key_2975_, lean_object* v_as_2976_, lean_object* v_i_2977_, lean_object* v_stop_2978_, lean_object* v_b_2979_){
_start:
{
size_t v_i_boxed_2980_; size_t v_stop_boxed_2981_; lean_object* v_res_2982_; 
v_i_boxed_2980_ = lean_unbox_usize(v_i_2977_);
lean_dec(v_i_2977_);
v_stop_boxed_2981_ = lean_unbox_usize(v_stop_2978_);
lean_dec(v_stop_2978_);
v_res_2982_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0___redArg(v_key_2975_, v_as_2976_, v_i_boxed_2980_, v_stop_boxed_2981_, v_b_2979_);
lean_dec_ref(v_as_2976_);
return v_res_2982_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldrTR___at___00Honk_Verify_parts_spec__0___redArg(lean_object* v_key_2983_, lean_object* v_init_2984_, lean_object* v_l_2985_){
_start:
{
lean_object* v___x_2986_; lean_object* v___x_2987_; lean_object* v___x_2988_; uint8_t v___x_2989_; 
v___x_2986_ = lean_array_mk(v_l_2985_);
v___x_2987_ = lean_array_get_size(v___x_2986_);
v___x_2988_ = lean_unsigned_to_nat(0u);
v___x_2989_ = lean_nat_dec_lt(v___x_2988_, v___x_2987_);
if (v___x_2989_ == 0)
{
lean_dec_ref(v___x_2986_);
lean_dec_ref(v_key_2983_);
return v_init_2984_;
}
else
{
size_t v___x_2990_; size_t v___x_2991_; lean_object* v___x_2992_; 
v___x_2990_ = lean_usize_of_nat(v___x_2987_);
v___x_2991_ = ((size_t)0ULL);
v___x_2992_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0___redArg(v_key_2983_, v___x_2986_, v___x_2990_, v___x_2991_, v_init_2984_);
lean_dec_ref(v___x_2986_);
return v___x_2992_;
}
}
}
static lean_object* _init_lp_honk_x2dproof_Honk_Verify_parts___redArg___closed__0(void){
_start:
{
lean_object* v___x_2993_; lean_object* v___x_2994_; lean_object* v___x_2995_; 
v___x_2993_ = lean_box(0);
v___x_2994_ = lean_unsigned_to_nat(1024u);
v___x_2995_ = lean_mk_array(v___x_2994_, v___x_2993_);
return v___x_2995_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parts___redArg(lean_object* v_key_2996_, lean_object* v_xs_2997_){
_start:
{
lean_object* v___x_2998_; lean_object* v___x_2999_; 
v___x_2998_ = lean_obj_once(&lp_honk_x2dproof_Honk_Verify_parts___redArg___closed__0, &lp_honk_x2dproof_Honk_Verify_parts___redArg___closed__0_once, _init_lp_honk_x2dproof_Honk_Verify_parts___redArg___closed__0);
v___x_2999_ = lp_honk_x2dproof_List_foldrTR___at___00Honk_Verify_parts_spec__0___redArg(v_key_2996_, v___x_2998_, v_xs_2997_);
return v___x_2999_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_parts(lean_object* v_00_u03b1_3000_, lean_object* v_key_3001_, lean_object* v_xs_3002_){
_start:
{
lean_object* v___x_3003_; 
v___x_3003_ = lp_honk_x2dproof_Honk_Verify_parts___redArg(v_key_3001_, v_xs_3002_);
return v___x_3003_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldrTR___at___00Honk_Verify_parts_spec__0(lean_object* v_00_u03b1_3004_, lean_object* v_key_3005_, lean_object* v_init_3006_, lean_object* v_l_3007_){
_start:
{
lean_object* v___x_3008_; 
v___x_3008_ = lp_honk_x2dproof_List_foldrTR___at___00Honk_Verify_parts_spec__0___redArg(v_key_3005_, v_init_3006_, v_l_3007_);
return v___x_3008_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0(lean_object* v_00_u03b1_3009_, lean_object* v_key_3010_, lean_object* v_as_3011_, size_t v_i_3012_, size_t v_stop_3013_, lean_object* v_b_3014_){
_start:
{
lean_object* v___x_3015_; 
v___x_3015_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0___redArg(v_key_3010_, v_as_3011_, v_i_3012_, v_stop_3013_, v_b_3014_);
return v___x_3015_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0___boxed(lean_object* v_00_u03b1_3016_, lean_object* v_key_3017_, lean_object* v_as_3018_, lean_object* v_i_3019_, lean_object* v_stop_3020_, lean_object* v_b_3021_){
_start:
{
size_t v_i_boxed_3022_; size_t v_stop_boxed_3023_; lean_object* v_res_3024_; 
v_i_boxed_3022_ = lean_unbox_usize(v_i_3019_);
lean_dec(v_i_3019_);
v_stop_boxed_3023_ = lean_unbox_usize(v_stop_3020_);
lean_dec(v_stop_3020_);
v_res_3024_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Honk_Verify_parts_spec__0_spec__0(v_00_u03b1_3016_, v_key_3017_, v_as_3018_, v_i_boxed_3022_, v_stop_boxed_3023_, v_b_3021_);
lean_dec_ref(v_as_3018_);
return v_res_3024_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_part___redArg(lean_object* v_a_3025_, lean_object* v_key_3026_){
_start:
{
uint64_t v___x_3027_; uint64_t v___x_3028_; uint64_t v___x_3029_; lean_object* v___x_3030_; lean_object* v___x_3031_; uint8_t v___x_3032_; 
v___x_3027_ = lean_string_hash(v_key_3026_);
v___x_3028_ = 1024ULL;
v___x_3029_ = lean_uint64_mod(v___x_3027_, v___x_3028_);
v___x_3030_ = lean_uint64_to_nat(v___x_3029_);
v___x_3031_ = lean_array_get_size(v_a_3025_);
v___x_3032_ = lean_nat_dec_lt(v___x_3030_, v___x_3031_);
if (v___x_3032_ == 0)
{
lean_object* v___x_3033_; 
lean_dec(v___x_3030_);
v___x_3033_ = lean_box(0);
return v___x_3033_;
}
else
{
lean_object* v___x_3034_; 
v___x_3034_ = lean_array_fget_borrowed(v_a_3025_, v___x_3030_);
lean_dec(v___x_3030_);
lean_inc(v___x_3034_);
return v___x_3034_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_part___redArg___boxed(lean_object* v_a_3035_, lean_object* v_key_3036_){
_start:
{
lean_object* v_res_3037_; 
v_res_3037_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_a_3035_, v_key_3036_);
lean_dec_ref(v_key_3036_);
lean_dec_ref(v_a_3035_);
return v_res_3037_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_part(lean_object* v_00_u03b1_3038_, lean_object* v_a_3039_, lean_object* v_key_3040_){
_start:
{
lean_object* v___x_3041_; 
v___x_3041_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_a_3039_, v_key_3040_);
return v___x_3041_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_part___boxed(lean_object* v_00_u03b1_3042_, lean_object* v_a_3043_, lean_object* v_key_3044_){
_start:
{
lean_object* v_res_3045_; 
v_res_3045_ = lp_honk_x2dproof_Honk_Verify_part(v_00_u03b1_3042_, v_a_3043_, v_key_3044_);
lean_dec_ref(v_key_3044_);
lean_dec_ref(v_a_3043_);
return v_res_3045_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__0(lean_object* v_x_3046_){
_start:
{
lean_object* v_id_3047_; 
v_id_3047_ = lean_ctor_get(v_x_3046_, 0);
lean_inc_ref(v_id_3047_);
return v_id_3047_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__0___boxed(lean_object* v_x_3048_){
_start:
{
lean_object* v_res_3049_; 
v_res_3049_ = lp_honk_x2dproof_Honk_Verify_checkLinks___lam__0(v_x_3048_);
lean_dec_ref(v_x_3048_);
return v_res_3049_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__1(lean_object* v_x_3050_){
_start:
{
lean_object* v_fst_3051_; 
v_fst_3051_ = lean_ctor_get(v_x_3050_, 0);
lean_inc(v_fst_3051_);
return v_fst_3051_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__1___boxed(lean_object* v_x_3052_){
_start:
{
lean_object* v_res_3053_; 
v_res_3053_ = lp_honk_x2dproof_Honk_Verify_checkLinks___lam__1(v_x_3052_);
lean_dec_ref(v_x_3052_);
return v_res_3053_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__2(lean_object* v_x_3054_){
_start:
{
lean_object* v_fid_3055_; 
v_fid_3055_ = lean_ctor_get(v_x_3054_, 0);
lean_inc_ref(v_fid_3055_);
return v_fid_3055_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__2___boxed(lean_object* v_x_3056_){
_start:
{
lean_object* v_res_3057_; 
v_res_3057_ = lp_honk_x2dproof_Honk_Verify_checkLinks___lam__2(v_x_3056_);
lean_dec_ref(v_x_3056_);
return v_res_3057_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__3(lean_object* v_x_3058_){
_start:
{
lean_object* v_fst_3059_; 
v_fst_3059_ = lean_ctor_get(v_x_3058_, 0);
lean_inc(v_fst_3059_);
return v_fst_3059_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___lam__3___boxed(lean_object* v_x_3060_){
_start:
{
lean_object* v_res_3061_; 
v_res_3061_ = lp_honk_x2dproof_Honk_Verify_checkLinks___lam__3(v_x_3060_);
lean_dec_ref(v_x_3060_);
return v_res_3061_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(lean_object* v___x_3062_, lean_object* v_a_3063_, lean_object* v_a_3064_){
_start:
{
if (lean_obj_tag(v_a_3063_) == 0)
{
lean_object* v___x_3065_; 
v___x_3065_ = l_List_reverse___redArg(v_a_3064_);
return v___x_3065_;
}
else
{
lean_object* v_head_3066_; lean_object* v_tail_3067_; lean_object* v___x_3069_; uint8_t v_isShared_3070_; uint8_t v_isSharedCheck_3078_; 
v_head_3066_ = lean_ctor_get(v_a_3063_, 0);
v_tail_3067_ = lean_ctor_get(v_a_3063_, 1);
v_isSharedCheck_3078_ = !lean_is_exclusive(v_a_3063_);
if (v_isSharedCheck_3078_ == 0)
{
v___x_3069_ = v_a_3063_;
v_isShared_3070_ = v_isSharedCheck_3078_;
goto v_resetjp_3068_;
}
else
{
lean_inc(v_tail_3067_);
lean_inc(v_head_3066_);
lean_dec(v_a_3063_);
v___x_3069_ = lean_box(0);
v_isShared_3070_ = v_isSharedCheck_3078_;
goto v_resetjp_3068_;
}
v_resetjp_3068_:
{
lean_object* v_fst_3071_; uint8_t v___x_3072_; 
v_fst_3071_ = lean_ctor_get(v_head_3066_, 0);
v___x_3072_ = lean_string_dec_eq(v_fst_3071_, v___x_3062_);
if (v___x_3072_ == 0)
{
lean_del_object(v___x_3069_);
lean_dec(v_head_3066_);
v_a_3063_ = v_tail_3067_;
goto _start;
}
else
{
lean_object* v___x_3075_; 
if (v_isShared_3070_ == 0)
{
lean_ctor_set(v___x_3069_, 1, v_a_3064_);
v___x_3075_ = v___x_3069_;
goto v_reusejp_3074_;
}
else
{
lean_object* v_reuseFailAlloc_3077_; 
v_reuseFailAlloc_3077_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3077_, 0, v_head_3066_);
lean_ctor_set(v_reuseFailAlloc_3077_, 1, v_a_3064_);
v___x_3075_ = v_reuseFailAlloc_3077_;
goto v_reusejp_3074_;
}
v_reusejp_3074_:
{
v_a_3063_ = v_tail_3067_;
v_a_3064_ = v___x_3075_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1___boxed(lean_object* v___x_3079_, lean_object* v_a_3080_, lean_object* v_a_3081_){
_start:
{
lean_object* v_res_3082_; 
v_res_3082_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v___x_3079_, v_a_3080_, v_a_3081_);
lean_dec_ref(v___x_3079_);
return v_res_3082_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2_spec__2(lean_object* v_fnsOf_3083_, lean_object* v_facts_3084_, lean_object* v_srcsOf_3085_, lean_object* v___x_3086_, lean_object* v_st_3087_, lean_object* v_storesBy_3088_, lean_object* v_a_3089_, lean_object* v_a_3090_){
_start:
{
if (lean_obj_tag(v_a_3089_) == 0)
{
lean_object* v___x_3091_; 
lean_dec_ref(v_st_3087_);
lean_dec(v___x_3086_);
v___x_3091_ = lean_array_to_list(v_a_3090_);
return v___x_3091_;
}
else
{
lean_object* v_head_3092_; lean_object* v_tail_3093_; lean_object* v_snd_3094_; lean_object* v_natives_3095_; lean_object* v_values_3096_; lean_object* v_pending_3097_; lean_object* v_externs_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; lean_object* v___x_3101_; lean_object* v___x_3102_; lean_object* v___x_3103_; lean_object* v___x_3104_; lean_object* v___x_3105_; lean_object* v___x_3106_; 
v_head_3092_ = lean_ctor_get(v_a_3089_, 0);
v_tail_3093_ = lean_ctor_get(v_a_3089_, 1);
v_snd_3094_ = lean_ctor_get(v_head_3092_, 1);
v_natives_3095_ = lean_ctor_get(v_facts_3084_, 0);
v_values_3096_ = lean_ctor_get(v_facts_3084_, 2);
v_pending_3097_ = lean_ctor_get(v_facts_3084_, 3);
v_externs_3098_ = lean_ctor_get(v_facts_3084_, 5);
v___x_3099_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_fnsOf_3083_, v_snd_3094_);
v___x_3100_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_srcsOf_3085_, v_snd_3094_);
lean_inc(v_externs_3098_);
lean_inc(v_pending_3097_);
lean_inc(v_values_3096_);
lean_inc(v___x_3086_);
lean_inc(v_natives_3095_);
v___x_3101_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3101_, 0, v_natives_3095_);
lean_ctor_set(v___x_3101_, 1, v___x_3086_);
lean_ctor_set(v___x_3101_, 2, v_values_3096_);
lean_ctor_set(v___x_3101_, 3, v_pending_3097_);
lean_ctor_set(v___x_3101_, 4, v___x_3100_);
lean_ctor_set(v___x_3101_, 5, v_externs_3098_);
lean_inc_ref_n(v_st_3087_, 2);
v___x_3102_ = lp_honk_x2dproof_Honk_Verify_linkTo(v___x_3099_, v___x_3101_, v_st_3087_, v_snd_3094_);
lean_dec_ref_known(v___x_3101_, 6);
lean_dec(v___x_3099_);
v___x_3103_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_storesBy_3088_, v_snd_3094_);
v___x_3104_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v___x_3103_, v_st_3087_, v_snd_3094_);
v___x_3105_ = l_List_appendTR___redArg(v___x_3102_, v___x_3104_);
v___x_3106_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3090_, v___x_3105_);
v_a_3089_ = v_tail_3093_;
v_a_3090_ = v___x_3106_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2_spec__2___boxed(lean_object* v_fnsOf_3108_, lean_object* v_facts_3109_, lean_object* v_srcsOf_3110_, lean_object* v___x_3111_, lean_object* v_st_3112_, lean_object* v_storesBy_3113_, lean_object* v_a_3114_, lean_object* v_a_3115_){
_start:
{
lean_object* v_res_3116_; 
v_res_3116_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2_spec__2(v_fnsOf_3108_, v_facts_3109_, v_srcsOf_3110_, v___x_3111_, v_st_3112_, v_storesBy_3113_, v_a_3114_, v_a_3115_);
lean_dec(v_a_3114_);
lean_dec_ref(v_storesBy_3113_);
lean_dec_ref(v_srcsOf_3110_);
lean_dec_ref(v_facts_3109_);
lean_dec_ref(v_fnsOf_3108_);
return v_res_3116_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(lean_object* v_fnsOf_3117_, lean_object* v_facts_3118_, lean_object* v_srcsOf_3119_, lean_object* v___x_3120_, lean_object* v_storesBy_3121_, lean_object* v_st_3122_, lean_object* v_a_3123_, lean_object* v_a_3124_){
_start:
{
if (lean_obj_tag(v_a_3123_) == 0)
{
lean_object* v___x_3125_; 
lean_dec_ref(v_st_3122_);
lean_dec(v___x_3120_);
v___x_3125_ = lean_array_to_list(v_a_3124_);
return v___x_3125_;
}
else
{
lean_object* v_head_3126_; lean_object* v_tail_3127_; lean_object* v_snd_3128_; lean_object* v_natives_3129_; lean_object* v_values_3130_; lean_object* v_pending_3131_; lean_object* v_externs_3132_; lean_object* v___x_3133_; lean_object* v___x_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; lean_object* v___x_3137_; lean_object* v___x_3138_; lean_object* v___x_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; 
v_head_3126_ = lean_ctor_get(v_a_3123_, 0);
v_tail_3127_ = lean_ctor_get(v_a_3123_, 1);
v_snd_3128_ = lean_ctor_get(v_head_3126_, 1);
v_natives_3129_ = lean_ctor_get(v_facts_3118_, 0);
v_values_3130_ = lean_ctor_get(v_facts_3118_, 2);
v_pending_3131_ = lean_ctor_get(v_facts_3118_, 3);
v_externs_3132_ = lean_ctor_get(v_facts_3118_, 5);
v___x_3133_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_fnsOf_3117_, v_snd_3128_);
v___x_3134_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_srcsOf_3119_, v_snd_3128_);
lean_inc(v_externs_3132_);
lean_inc(v_pending_3131_);
lean_inc(v_values_3130_);
lean_inc(v___x_3120_);
lean_inc(v_natives_3129_);
v___x_3135_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3135_, 0, v_natives_3129_);
lean_ctor_set(v___x_3135_, 1, v___x_3120_);
lean_ctor_set(v___x_3135_, 2, v_values_3130_);
lean_ctor_set(v___x_3135_, 3, v_pending_3131_);
lean_ctor_set(v___x_3135_, 4, v___x_3134_);
lean_ctor_set(v___x_3135_, 5, v_externs_3132_);
lean_inc_ref_n(v_st_3122_, 2);
v___x_3136_ = lp_honk_x2dproof_Honk_Verify_linkTo(v___x_3133_, v___x_3135_, v_st_3122_, v_snd_3128_);
lean_dec_ref_known(v___x_3135_, 6);
lean_dec(v___x_3133_);
v___x_3137_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_storesBy_3121_, v_snd_3128_);
v___x_3138_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v___x_3137_, v_st_3122_, v_snd_3128_);
v___x_3139_ = l_List_appendTR___redArg(v___x_3136_, v___x_3138_);
v___x_3140_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3124_, v___x_3139_);
v___x_3141_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2_spec__2(v_fnsOf_3117_, v_facts_3118_, v_srcsOf_3119_, v___x_3120_, v_st_3122_, v_storesBy_3121_, v_tail_3127_, v___x_3140_);
return v___x_3141_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2___boxed(lean_object* v_fnsOf_3142_, lean_object* v_facts_3143_, lean_object* v_srcsOf_3144_, lean_object* v___x_3145_, lean_object* v_storesBy_3146_, lean_object* v_st_3147_, lean_object* v_a_3148_, lean_object* v_a_3149_){
_start:
{
lean_object* v_res_3150_; 
v_res_3150_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fnsOf_3142_, v_facts_3143_, v_srcsOf_3144_, v___x_3145_, v_storesBy_3146_, v_st_3147_, v_a_3148_, v_a_3149_);
lean_dec(v_a_3148_);
lean_dec_ref(v_storesBy_3146_);
lean_dec_ref(v_srcsOf_3144_);
lean_dec_ref(v_facts_3143_);
lean_dec_ref(v_fnsOf_3142_);
return v_res_3150_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(lean_object* v_i_3151_, lean_object* v_x_3152_){
_start:
{
if (lean_obj_tag(v_x_3152_) == 0)
{
uint8_t v___x_3153_; 
v___x_3153_ = 0;
return v___x_3153_;
}
else
{
lean_object* v_head_3154_; lean_object* v_tail_3155_; lean_object* v_fst_3156_; uint8_t v___x_3157_; 
v_head_3154_ = lean_ctor_get(v_x_3152_, 0);
v_tail_3155_ = lean_ctor_get(v_x_3152_, 1);
v_fst_3156_ = lean_ctor_get(v_head_3154_, 0);
v___x_3157_ = lean_string_dec_eq(v_fst_3156_, v_i_3151_);
if (v___x_3157_ == 0)
{
v_x_3152_ = v_tail_3155_;
goto _start;
}
else
{
return v___x_3157_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3___boxed(lean_object* v_i_3159_, lean_object* v_x_3160_){
_start:
{
uint8_t v_res_3161_; lean_object* v_r_3162_; 
v_res_3161_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(v_i_3159_, v_x_3160_);
lean_dec(v_x_3160_);
lean_dec_ref(v_i_3159_);
v_r_3162_ = lean_box(v_res_3161_);
return v_r_3162_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(lean_object* v_val_3165_, lean_object* v_st_3166_, lean_object* v_a_3167_, lean_object* v_a_3168_){
_start:
{
if (lean_obj_tag(v_a_3167_) == 0)
{
lean_object* v___x_3169_; 
lean_dec_ref(v_st_3166_);
v___x_3169_ = lean_array_to_list(v_a_3168_);
return v___x_3169_;
}
else
{
lean_object* v_head_3170_; lean_object* v_tail_3171_; uint8_t v___x_3172_; 
v_head_3170_ = lean_ctor_get(v_a_3167_, 0);
v_tail_3171_ = lean_ctor_get(v_a_3167_, 1);
v___x_3172_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_checkLinks_spec__3(v_head_3170_, v_val_3165_);
if (v___x_3172_ == 0)
{
lean_object* v_pos_3173_; lean_object* v___x_3174_; lean_object* v___x_3175_; lean_object* v___x_3176_; lean_object* v___x_3177_; lean_object* v___x_3178_; lean_object* v___x_3179_; 
v_pos_3173_ = lean_ctor_get(v_st_3166_, 2);
v___x_3174_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__0));
lean_inc_ref(v_pos_3173_);
v___x_3175_ = lean_string_append(v_pos_3173_, v___x_3174_);
v___x_3176_ = lean_string_append(v___x_3175_, v_head_3170_);
v___x_3177_ = ((lean_object*)(lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___closed__1));
v___x_3178_ = lean_string_append(v___x_3176_, v___x_3177_);
v___x_3179_ = lean_array_push(v_a_3168_, v___x_3178_);
v_a_3167_ = v_tail_3171_;
v_a_3168_ = v___x_3179_;
goto _start;
}
else
{
v_a_3167_ = v_tail_3171_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4___boxed(lean_object* v_val_3182_, lean_object* v_st_3183_, lean_object* v_a_3184_, lean_object* v_a_3185_){
_start:
{
lean_object* v_res_3186_; 
v_res_3186_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_3182_, v_st_3183_, v_a_3184_, v_a_3185_);
lean_dec(v_a_3184_);
lean_dec(v_val_3182_);
return v_res_3186_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(lean_object* v_st_3187_, lean_object* v_a_3188_, lean_object* v_a_3189_){
_start:
{
if (lean_obj_tag(v_a_3188_) == 0)
{
lean_object* v___x_3190_; 
v___x_3190_ = l_List_reverse___redArg(v_a_3189_);
return v___x_3190_;
}
else
{
lean_object* v_head_3191_; lean_object* v_tail_3192_; lean_object* v___x_3194_; uint8_t v_isShared_3195_; uint8_t v_isSharedCheck_3202_; 
v_head_3191_ = lean_ctor_get(v_a_3188_, 0);
v_tail_3192_ = lean_ctor_get(v_a_3188_, 1);
v_isSharedCheck_3202_ = !lean_is_exclusive(v_a_3188_);
if (v_isSharedCheck_3202_ == 0)
{
v___x_3194_ = v_a_3188_;
v_isShared_3195_ = v_isSharedCheck_3202_;
goto v_resetjp_3193_;
}
else
{
lean_inc(v_tail_3192_);
lean_inc(v_head_3191_);
lean_dec(v_a_3188_);
v___x_3194_ = lean_box(0);
v_isShared_3195_ = v_isSharedCheck_3202_;
goto v_resetjp_3193_;
}
v_resetjp_3193_:
{
lean_object* v_caller_3196_; lean_object* v___x_3197_; lean_object* v___x_3199_; 
v_caller_3196_ = lean_ctor_get(v_st_3187_, 0);
lean_inc_ref(v_caller_3196_);
v___x_3197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3197_, 0, v_caller_3196_);
lean_ctor_set(v___x_3197_, 1, v_head_3191_);
if (v_isShared_3195_ == 0)
{
lean_ctor_set(v___x_3194_, 1, v_a_3189_);
lean_ctor_set(v___x_3194_, 0, v___x_3197_);
v___x_3199_ = v___x_3194_;
goto v_reusejp_3198_;
}
else
{
lean_object* v_reuseFailAlloc_3201_; 
v_reuseFailAlloc_3201_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3201_, 0, v___x_3197_);
lean_ctor_set(v_reuseFailAlloc_3201_, 1, v_a_3189_);
v___x_3199_ = v_reuseFailAlloc_3201_;
goto v_reusejp_3198_;
}
v_reusejp_3198_:
{
v_a_3188_ = v_tail_3192_;
v_a_3189_ = v___x_3199_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0___boxed(lean_object* v_st_3203_, lean_object* v_a_3204_, lean_object* v_a_3205_){
_start:
{
lean_object* v_res_3206_; 
v_res_3206_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_st_3203_, v_a_3204_, v_a_3205_);
lean_dec_ref(v_st_3203_);
return v_res_3206_;
}
}
static lean_object* _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__2(void){
_start:
{
lean_object* v___x_3209_; lean_object* v___x_3210_; 
v___x_3209_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__1));
v___x_3210_ = lean_string_utf8_byte_size(v___x_3209_);
return v___x_3210_;
}
}
static lean_object* _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__4(void){
_start:
{
lean_object* v___x_3212_; lean_object* v___x_3213_; 
v___x_3212_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__3));
v___x_3213_ = lean_string_utf8_byte_size(v___x_3212_);
return v___x_3213_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6(lean_object* v_clos_3214_, lean_object* v_holders_3215_, lean_object* v_fnsOf_3216_, lean_object* v_facts_3217_, lean_object* v_srcsOf_3218_, lean_object* v___x_3219_, lean_object* v_storesBy_3220_, lean_object* v_implsOf_3221_, lean_object* v_a_3222_, lean_object* v_a_3223_){
_start:
{
if (lean_obj_tag(v_a_3222_) == 0)
{
lean_object* v___x_3224_; 
lean_dec(v___x_3219_);
lean_dec(v_clos_3214_);
v___x_3224_ = lean_array_to_list(v_a_3223_);
return v___x_3224_;
}
else
{
lean_object* v_head_3225_; lean_object* v_tail_3226_; lean_object* v___y_3228_; lean_object* v___y_3229_; lean_object* v___y_3240_; lean_object* v_callee_3242_; lean_object* v_srcs_3243_; lean_object* v_lent_3244_; lean_object* v_clos_3245_; lean_object* v___y_3247_; lean_object* v___x_3282_; lean_object* v___x_3283_; lean_object* v___x_3284_; uint8_t v___x_3285_; 
v_head_3225_ = lean_ctor_get(v_a_3222_, 0);
lean_inc(v_head_3225_);
v_tail_3226_ = lean_ctor_get(v_a_3222_, 1);
lean_inc(v_tail_3226_);
lean_dec_ref_known(v_a_3222_, 2);
v_callee_3242_ = lean_ctor_get(v_head_3225_, 1);
v_srcs_3243_ = lean_ctor_get(v_head_3225_, 4);
v_lent_3244_ = lean_ctor_get(v_head_3225_, 5);
v_clos_3245_ = lean_ctor_get(v_head_3225_, 11);
v___x_3282_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__3));
v___x_3283_ = lean_string_utf8_byte_size(v_callee_3242_);
v___x_3284_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__4, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__4_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__4);
v___x_3285_ = lean_nat_dec_le(v___x_3284_, v___x_3283_);
if (v___x_3285_ == 0)
{
goto v___jp_3264_;
}
else
{
lean_object* v___x_3286_; uint8_t v___x_3287_; 
v___x_3286_ = lean_unsigned_to_nat(0u);
v___x_3287_ = lean_string_memcmp(v_callee_3242_, v___x_3282_, v___x_3286_, v___x_3286_, v___x_3284_);
if (v___x_3287_ == 0)
{
goto v___jp_3264_;
}
else
{
lean_object* v___x_3288_; 
v___x_3288_ = lean_box(0);
v___y_3247_ = v___x_3288_;
goto v___jp_3246_;
}
}
v___jp_3227_:
{
lean_object* v___x_3230_; lean_object* v___x_3231_; lean_object* v___x_3232_; lean_object* v___x_3233_; lean_object* v___x_3234_; lean_object* v___x_3235_; lean_object* v___x_3236_; lean_object* v___x_3237_; 
lean_inc_n(v_head_3225_, 2);
v___x_3230_ = lp_honk_x2dproof_Honk_Verify_locksMatch(v_head_3225_);
v___x_3231_ = l_List_appendTR___redArg(v___y_3228_, v___x_3230_);
lean_inc(v_clos_3214_);
v___x_3232_ = lp_honk_x2dproof_Honk_Verify_cloStoresMatch(v_clos_3214_, v_head_3225_);
v___x_3233_ = l_List_appendTR___redArg(v___x_3231_, v___x_3232_);
v___x_3234_ = l_List_appendTR___redArg(v___x_3233_, v___y_3229_);
v___x_3235_ = lean_box(0);
v___x_3236_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_head_3225_, v___x_3234_, v___x_3235_);
lean_dec(v_head_3225_);
v___x_3237_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3223_, v___x_3236_);
v_a_3222_ = v_tail_3226_;
v_a_3223_ = v___x_3237_;
goto _start;
}
v___jp_3239_:
{
lean_object* v___x_3241_; 
v___x_3241_ = lean_box(0);
v___y_3228_ = v___y_3240_;
v___y_3229_ = v___x_3241_;
goto v___jp_3227_;
}
v___jp_3246_:
{
lean_object* v___x_3248_; uint8_t v___x_3249_; 
v___x_3248_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__0));
v___x_3249_ = lean_string_dec_eq(v_callee_3242_, v___x_3248_);
if (v___x_3249_ == 0)
{
v___y_3240_ = v___y_3247_;
goto v___jp_3239_;
}
else
{
uint8_t v___x_3250_; 
v___x_3250_ = l_List_isEmpty___redArg(v_clos_3245_);
if (v___x_3250_ == 0)
{
v___y_3240_ = v___y_3247_;
goto v___jp_3239_;
}
else
{
lean_object* v___x_3251_; 
lean_inc(v_head_3225_);
v___x_3251_ = lp_honk_x2dproof_Honk_Verify_dynStores(v_holders_3215_, v_head_3225_);
v___y_3228_ = v___y_3247_;
v___y_3229_ = v___x_3251_;
goto v___jp_3227_;
}
}
}
v___jp_3252_:
{
lean_object* v_natives_3253_; lean_object* v_values_3254_; lean_object* v_pending_3255_; lean_object* v_externs_3256_; lean_object* v___x_3257_; lean_object* v___x_3258_; lean_object* v___x_3259_; lean_object* v___x_3260_; lean_object* v___x_3261_; lean_object* v___x_3262_; lean_object* v___x_3263_; 
v_natives_3253_ = lean_ctor_get(v_facts_3217_, 0);
v_values_3254_ = lean_ctor_get(v_facts_3217_, 2);
v_pending_3255_ = lean_ctor_get(v_facts_3217_, 3);
v_externs_3256_ = lean_ctor_get(v_facts_3217_, 5);
v___x_3257_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_fnsOf_3216_, v_callee_3242_);
v___x_3258_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_srcsOf_3218_, v_callee_3242_);
lean_inc(v_externs_3256_);
lean_inc(v_pending_3255_);
lean_inc(v_values_3254_);
lean_inc(v___x_3219_);
lean_inc(v_natives_3253_);
v___x_3259_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3259_, 0, v_natives_3253_);
lean_ctor_set(v___x_3259_, 1, v___x_3219_);
lean_ctor_set(v___x_3259_, 2, v_values_3254_);
lean_ctor_set(v___x_3259_, 3, v_pending_3255_);
lean_ctor_set(v___x_3259_, 4, v___x_3258_);
lean_ctor_set(v___x_3259_, 5, v_externs_3256_);
lean_inc_n(v_head_3225_, 2);
v___x_3260_ = lp_honk_x2dproof_Honk_Verify_linkTo(v___x_3257_, v___x_3259_, v_head_3225_, v_callee_3242_);
lean_dec_ref_known(v___x_3259_, 6);
lean_dec(v___x_3257_);
v___x_3261_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_storesBy_3220_, v_callee_3242_);
v___x_3262_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v___x_3261_, v_head_3225_, v_callee_3242_);
v___x_3263_ = l_List_appendTR___redArg(v___x_3260_, v___x_3262_);
v___y_3247_ = v___x_3263_;
goto v___jp_3246_;
}
v___jp_3264_:
{
lean_object* v___x_3265_; uint8_t v___x_3266_; 
v___x_3265_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__0));
v___x_3266_ = lean_string_dec_eq(v_callee_3242_, v___x_3265_);
if (v___x_3266_ == 0)
{
lean_object* v___x_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; uint8_t v___x_3270_; 
v___x_3267_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__1));
v___x_3268_ = lean_string_utf8_byte_size(v_callee_3242_);
v___x_3269_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__2, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__2_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__2);
v___x_3270_ = lean_nat_dec_le(v___x_3269_, v___x_3268_);
if (v___x_3270_ == 0)
{
goto v___jp_3252_;
}
else
{
lean_object* v___x_3271_; uint8_t v___x_3272_; 
v___x_3271_ = lean_unsigned_to_nat(0u);
v___x_3272_ = lean_string_memcmp(v_callee_3242_, v___x_3267_, v___x_3271_, v___x_3271_, v___x_3269_);
if (v___x_3272_ == 0)
{
goto v___jp_3252_;
}
else
{
lean_object* v___x_3273_; lean_object* v___x_3274_; lean_object* v___x_3275_; lean_object* v___x_3276_; lean_object* v___x_3277_; 
v___x_3273_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_implsOf_3221_, v_callee_3242_);
v___x_3274_ = lean_box(0);
v___x_3275_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v_callee_3242_, v___x_3273_, v___x_3274_);
v___x_3276_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_head_3225_);
lean_inc(v___x_3219_);
v___x_3277_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fnsOf_3216_, v_facts_3217_, v_srcsOf_3218_, v___x_3219_, v_storesBy_3220_, v_head_3225_, v___x_3275_, v___x_3276_);
lean_dec(v___x_3275_);
v___y_3247_ = v___x_3277_;
goto v___jp_3246_;
}
}
}
else
{
if (lean_obj_tag(v_srcs_3243_) == 0)
{
lean_object* v___x_3278_; 
v___x_3278_ = lean_box(0);
v___y_3247_ = v___x_3278_;
goto v___jp_3246_;
}
else
{
lean_object* v_val_3279_; lean_object* v___x_3280_; lean_object* v___x_3281_; 
v_val_3279_ = lean_ctor_get(v_srcs_3243_, 0);
v___x_3280_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_head_3225_);
v___x_3281_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_3279_, v_head_3225_, v_lent_3244_, v___x_3280_);
v___y_3247_ = v___x_3281_;
goto v___jp_3246_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___boxed(lean_object* v_clos_3289_, lean_object* v_holders_3290_, lean_object* v_fnsOf_3291_, lean_object* v_facts_3292_, lean_object* v_srcsOf_3293_, lean_object* v___x_3294_, lean_object* v_storesBy_3295_, lean_object* v_implsOf_3296_, lean_object* v_a_3297_, lean_object* v_a_3298_){
_start:
{
lean_object* v_res_3299_; 
v_res_3299_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6(v_clos_3289_, v_holders_3290_, v_fnsOf_3291_, v_facts_3292_, v_srcsOf_3293_, v___x_3294_, v_storesBy_3295_, v_implsOf_3296_, v_a_3297_, v_a_3298_);
lean_dec_ref(v_implsOf_3296_);
lean_dec_ref(v_storesBy_3295_);
lean_dec_ref(v_srcsOf_3293_);
lean_dec_ref(v_facts_3292_);
lean_dec_ref(v_fnsOf_3291_);
lean_dec(v_holders_3290_);
return v_res_3299_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(lean_object* v_fnsOf_3300_, lean_object* v_facts_3301_, lean_object* v_srcsOf_3302_, lean_object* v___x_3303_, lean_object* v_storesBy_3304_, lean_object* v_clos_3305_, lean_object* v_holders_3306_, lean_object* v_implsOf_3307_, lean_object* v_a_3308_, lean_object* v_a_3309_){
_start:
{
if (lean_obj_tag(v_a_3308_) == 0)
{
lean_object* v___x_3310_; 
lean_dec(v_clos_3305_);
lean_dec(v___x_3303_);
v___x_3310_ = lean_array_to_list(v_a_3309_);
return v___x_3310_;
}
else
{
lean_object* v_head_3311_; lean_object* v_tail_3312_; lean_object* v___y_3314_; lean_object* v___y_3315_; lean_object* v___y_3326_; lean_object* v_callee_3328_; lean_object* v_srcs_3329_; lean_object* v_lent_3330_; lean_object* v_clos_3331_; lean_object* v___y_3333_; lean_object* v___x_3368_; lean_object* v___x_3369_; lean_object* v___x_3370_; uint8_t v___x_3371_; 
v_head_3311_ = lean_ctor_get(v_a_3308_, 0);
lean_inc(v_head_3311_);
v_tail_3312_ = lean_ctor_get(v_a_3308_, 1);
lean_inc(v_tail_3312_);
lean_dec_ref_known(v_a_3308_, 2);
v_callee_3328_ = lean_ctor_get(v_head_3311_, 1);
v_srcs_3329_ = lean_ctor_get(v_head_3311_, 4);
v_lent_3330_ = lean_ctor_get(v_head_3311_, 5);
v_clos_3331_ = lean_ctor_get(v_head_3311_, 11);
v___x_3368_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__3));
v___x_3369_ = lean_string_utf8_byte_size(v_callee_3328_);
v___x_3370_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__4, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__4_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__4);
v___x_3371_ = lean_nat_dec_le(v___x_3370_, v___x_3369_);
if (v___x_3371_ == 0)
{
goto v___jp_3350_;
}
else
{
lean_object* v___x_3372_; uint8_t v___x_3373_; 
v___x_3372_ = lean_unsigned_to_nat(0u);
v___x_3373_ = lean_string_memcmp(v_callee_3328_, v___x_3368_, v___x_3372_, v___x_3372_, v___x_3370_);
if (v___x_3373_ == 0)
{
goto v___jp_3350_;
}
else
{
lean_object* v___x_3374_; 
v___x_3374_ = lean_box(0);
v___y_3333_ = v___x_3374_;
goto v___jp_3332_;
}
}
v___jp_3313_:
{
lean_object* v___x_3316_; lean_object* v___x_3317_; lean_object* v___x_3318_; lean_object* v___x_3319_; lean_object* v___x_3320_; lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___x_3323_; lean_object* v___x_3324_; 
lean_inc_n(v_head_3311_, 2);
v___x_3316_ = lp_honk_x2dproof_Honk_Verify_locksMatch(v_head_3311_);
v___x_3317_ = l_List_appendTR___redArg(v___y_3314_, v___x_3316_);
lean_inc(v_clos_3305_);
v___x_3318_ = lp_honk_x2dproof_Honk_Verify_cloStoresMatch(v_clos_3305_, v_head_3311_);
v___x_3319_ = l_List_appendTR___redArg(v___x_3317_, v___x_3318_);
v___x_3320_ = l_List_appendTR___redArg(v___x_3319_, v___y_3315_);
v___x_3321_ = lean_box(0);
v___x_3322_ = lp_honk_x2dproof_List_mapTR_loop___at___00Honk_Verify_checkLinks_spec__0(v_head_3311_, v___x_3320_, v___x_3321_);
lean_dec(v_head_3311_);
v___x_3323_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3309_, v___x_3322_);
v___x_3324_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6(v_clos_3305_, v_holders_3306_, v_fnsOf_3300_, v_facts_3301_, v_srcsOf_3302_, v___x_3303_, v_storesBy_3304_, v_implsOf_3307_, v_tail_3312_, v___x_3323_);
return v___x_3324_;
}
v___jp_3325_:
{
lean_object* v___x_3327_; 
v___x_3327_ = lean_box(0);
v___y_3314_ = v___y_3326_;
v___y_3315_ = v___x_3327_;
goto v___jp_3313_;
}
v___jp_3332_:
{
lean_object* v___x_3334_; uint8_t v___x_3335_; 
v___x_3334_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__0));
v___x_3335_ = lean_string_dec_eq(v_callee_3328_, v___x_3334_);
if (v___x_3335_ == 0)
{
v___y_3326_ = v___y_3333_;
goto v___jp_3325_;
}
else
{
uint8_t v___x_3336_; 
v___x_3336_ = l_List_isEmpty___redArg(v_clos_3331_);
if (v___x_3336_ == 0)
{
v___y_3326_ = v___y_3333_;
goto v___jp_3325_;
}
else
{
lean_object* v___x_3337_; 
lean_inc(v_head_3311_);
v___x_3337_ = lp_honk_x2dproof_Honk_Verify_dynStores(v_holders_3306_, v_head_3311_);
v___y_3314_ = v___y_3333_;
v___y_3315_ = v___x_3337_;
goto v___jp_3313_;
}
}
}
v___jp_3338_:
{
lean_object* v_natives_3339_; lean_object* v_values_3340_; lean_object* v_pending_3341_; lean_object* v_externs_3342_; lean_object* v___x_3343_; lean_object* v___x_3344_; lean_object* v___x_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; 
v_natives_3339_ = lean_ctor_get(v_facts_3301_, 0);
v_values_3340_ = lean_ctor_get(v_facts_3301_, 2);
v_pending_3341_ = lean_ctor_get(v_facts_3301_, 3);
v_externs_3342_ = lean_ctor_get(v_facts_3301_, 5);
v___x_3343_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_fnsOf_3300_, v_callee_3328_);
v___x_3344_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_srcsOf_3302_, v_callee_3328_);
lean_inc(v_externs_3342_);
lean_inc(v_pending_3341_);
lean_inc(v_values_3340_);
lean_inc(v___x_3303_);
lean_inc(v_natives_3339_);
v___x_3345_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3345_, 0, v_natives_3339_);
lean_ctor_set(v___x_3345_, 1, v___x_3303_);
lean_ctor_set(v___x_3345_, 2, v_values_3340_);
lean_ctor_set(v___x_3345_, 3, v_pending_3341_);
lean_ctor_set(v___x_3345_, 4, v___x_3344_);
lean_ctor_set(v___x_3345_, 5, v_externs_3342_);
lean_inc_n(v_head_3311_, 2);
v___x_3346_ = lp_honk_x2dproof_Honk_Verify_linkTo(v___x_3343_, v___x_3345_, v_head_3311_, v_callee_3328_);
lean_dec_ref_known(v___x_3345_, 6);
lean_dec(v___x_3343_);
v___x_3347_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_storesBy_3304_, v_callee_3328_);
v___x_3348_ = lp_honk_x2dproof_Honk_Verify_storesMatch(v___x_3347_, v_head_3311_, v_callee_3328_);
v___x_3349_ = l_List_appendTR___redArg(v___x_3346_, v___x_3348_);
v___y_3333_ = v___x_3349_;
goto v___jp_3332_;
}
v___jp_3350_:
{
lean_object* v___x_3351_; uint8_t v___x_3352_; 
v___x_3351_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__0));
v___x_3352_ = lean_string_dec_eq(v_callee_3328_, v___x_3351_);
if (v___x_3352_ == 0)
{
lean_object* v___x_3353_; lean_object* v___x_3354_; lean_object* v___x_3355_; uint8_t v___x_3356_; 
v___x_3353_ = ((lean_object*)(lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__1));
v___x_3354_ = lean_string_utf8_byte_size(v_callee_3328_);
v___x_3355_ = lean_obj_once(&lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__2, &lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__2_once, _init_lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5_spec__6___closed__2);
v___x_3356_ = lean_nat_dec_le(v___x_3355_, v___x_3354_);
if (v___x_3356_ == 0)
{
goto v___jp_3338_;
}
else
{
lean_object* v___x_3357_; uint8_t v___x_3358_; 
v___x_3357_ = lean_unsigned_to_nat(0u);
v___x_3358_ = lean_string_memcmp(v_callee_3328_, v___x_3353_, v___x_3357_, v___x_3357_, v___x_3355_);
if (v___x_3358_ == 0)
{
goto v___jp_3338_;
}
else
{
lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3361_; lean_object* v___x_3362_; lean_object* v___x_3363_; 
v___x_3359_ = lp_honk_x2dproof_Honk_Verify_part___redArg(v_implsOf_3307_, v_callee_3328_);
v___x_3360_ = lean_box(0);
v___x_3361_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v_callee_3328_, v___x_3359_, v___x_3360_);
v___x_3362_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_head_3311_);
lean_inc(v___x_3303_);
v___x_3363_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__2(v_fnsOf_3300_, v_facts_3301_, v_srcsOf_3302_, v___x_3303_, v_storesBy_3304_, v_head_3311_, v___x_3361_, v___x_3362_);
lean_dec(v___x_3361_);
v___y_3333_ = v___x_3363_;
goto v___jp_3332_;
}
}
}
else
{
if (lean_obj_tag(v_srcs_3329_) == 0)
{
lean_object* v___x_3364_; 
v___x_3364_ = lean_box(0);
v___y_3333_ = v___x_3364_;
goto v___jp_3332_;
}
else
{
lean_object* v_val_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; 
v_val_3365_ = lean_ctor_get(v_srcs_3329_, 0);
v___x_3366_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_head_3311_);
v___x_3367_ = lp_honk_x2dproof_List_filterMapTR_go___at___00Honk_Verify_checkLinks_spec__4(v_val_3365_, v_head_3311_, v_lent_3330_, v___x_3366_);
v___y_3333_ = v___x_3367_;
goto v___jp_3332_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5___boxed(lean_object* v_fnsOf_3375_, lean_object* v_facts_3376_, lean_object* v_srcsOf_3377_, lean_object* v___x_3378_, lean_object* v_storesBy_3379_, lean_object* v_clos_3380_, lean_object* v_holders_3381_, lean_object* v_implsOf_3382_, lean_object* v_a_3383_, lean_object* v_a_3384_){
_start:
{
lean_object* v_res_3385_; 
v_res_3385_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(v_fnsOf_3375_, v_facts_3376_, v_srcsOf_3377_, v___x_3378_, v_storesBy_3379_, v_clos_3380_, v_holders_3381_, v_implsOf_3382_, v_a_3383_, v_a_3384_);
lean_dec_ref(v_implsOf_3382_);
lean_dec(v_holders_3381_);
lean_dec_ref(v_storesBy_3379_);
lean_dec_ref(v_srcsOf_3377_);
lean_dec_ref(v_facts_3376_);
lean_dec_ref(v_fnsOf_3375_);
return v_res_3385_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks(lean_object* v_ls_3392_, lean_object* v_fns_3393_, lean_object* v_facts_3394_){
_start:
{
lean_object* v_impls_3395_; lean_object* v_srcs_3396_; lean_object* v___f_3397_; lean_object* v___f_3398_; lean_object* v___f_3399_; lean_object* v___f_3400_; lean_object* v_stores_3401_; lean_object* v_clos_3402_; lean_object* v_holders_3403_; lean_object* v_fnsOf_3404_; lean_object* v_srcsOf_3405_; lean_object* v_storesBy_3406_; lean_object* v_implsOf_3407_; lean_object* v___x_3408_; lean_object* v___x_3409_; lean_object* v___x_3410_; 
v_impls_3395_ = lean_ctor_get(v_facts_3394_, 1);
lean_inc_n(v_impls_3395_, 2);
v_srcs_3396_ = lean_ctor_get(v_facts_3394_, 4);
v___f_3397_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkLinks___closed__0));
v___f_3398_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkLinks___closed__1));
v___f_3399_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkLinks___closed__2));
v___f_3400_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkLinks___closed__3));
v_stores_3401_ = lp_honk_x2dproof_Honk_Verify_storesOf(v_ls_3392_);
v_clos_3402_ = lp_honk_x2dproof_Honk_Verify_cloStoresOf(v_ls_3392_);
v_holders_3403_ = lp_honk_x2dproof_Honk_Verify_holdersOf(v_ls_3392_);
v_fnsOf_3404_ = lp_honk_x2dproof_Honk_Verify_parts___redArg(v___f_3397_, v_fns_3393_);
lean_inc(v_srcs_3396_);
v_srcsOf_3405_ = lp_honk_x2dproof_Honk_Verify_parts___redArg(v___f_3398_, v_srcs_3396_);
v_storesBy_3406_ = lp_honk_x2dproof_Honk_Verify_parts___redArg(v___f_3399_, v_stores_3401_);
v_implsOf_3407_ = lp_honk_x2dproof_Honk_Verify_parts___redArg(v___f_3400_, v_impls_3395_);
v___x_3408_ = lp_honk_x2dproof_Honk_Verify_sitesOf(v_ls_3392_);
v___x_3409_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkLinks___closed__4));
v___x_3410_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_checkLinks_spec__5(v_fnsOf_3404_, v_facts_3394_, v_srcsOf_3405_, v_impls_3395_, v_storesBy_3406_, v_clos_3402_, v_holders_3403_, v_implsOf_3407_, v___x_3408_, v___x_3409_);
lean_dec_ref(v_implsOf_3407_);
lean_dec(v_holders_3403_);
lean_dec_ref(v_storesBy_3406_);
lean_dec_ref(v_srcsOf_3405_);
lean_dec_ref(v_facts_3394_);
lean_dec_ref(v_fnsOf_3404_);
return v___x_3410_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkLinks___boxed(lean_object* v_ls_3411_, lean_object* v_fns_3412_, lean_object* v_facts_3413_){
_start:
{
lean_object* v_res_3414_; 
v_res_3414_ = lp_honk_x2dproof_Honk_Verify_checkLinks(v_ls_3411_, v_fns_3412_, v_facts_3413_);
lean_dec(v_ls_3411_);
return v_res_3414_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_CloSt_err(lean_object* v_st_3416_, lean_object* v_l_3417_, lean_object* v_e_3418_){
_start:
{
lean_object* v_header_3419_; lean_object* v_lits_3420_; lean_object* v_stack_3421_; lean_object* v_next_3422_; lean_object* v_alias_3423_; lean_object* v_owed_3424_; lean_object* v_errs_3425_; lean_object* v___x_3427_; uint8_t v_isShared_3428_; uint8_t v_isSharedCheck_3438_; 
v_header_3419_ = lean_ctor_get(v_st_3416_, 0);
v_lits_3420_ = lean_ctor_get(v_st_3416_, 1);
v_stack_3421_ = lean_ctor_get(v_st_3416_, 2);
v_next_3422_ = lean_ctor_get(v_st_3416_, 3);
v_alias_3423_ = lean_ctor_get(v_st_3416_, 4);
v_owed_3424_ = lean_ctor_get(v_st_3416_, 5);
v_errs_3425_ = lean_ctor_get(v_st_3416_, 6);
v_isSharedCheck_3438_ = !lean_is_exclusive(v_st_3416_);
if (v_isSharedCheck_3438_ == 0)
{
v___x_3427_ = v_st_3416_;
v_isShared_3428_ = v_isSharedCheck_3438_;
goto v_resetjp_3426_;
}
else
{
lean_inc(v_errs_3425_);
lean_inc(v_owed_3424_);
lean_inc(v_alias_3423_);
lean_inc(v_next_3422_);
lean_inc(v_stack_3421_);
lean_inc(v_lits_3420_);
lean_inc(v_header_3419_);
lean_dec(v_st_3416_);
v___x_3427_ = lean_box(0);
v_isShared_3428_ = v_isSharedCheck_3438_;
goto v_resetjp_3426_;
}
v_resetjp_3426_:
{
lean_object* v___x_3429_; lean_object* v___x_3430_; lean_object* v___x_3431_; lean_object* v___x_3432_; lean_object* v___x_3433_; lean_object* v___x_3434_; lean_object* v___x_3436_; 
v___x_3429_ = lp_honk_x2dproof_Honk_Verify_posOf(v_l_3417_);
v___x_3430_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_CloSt_err___closed__0));
v___x_3431_ = lean_string_append(v___x_3429_, v___x_3430_);
v___x_3432_ = lean_string_append(v___x_3431_, v_e_3418_);
lean_inc_ref(v_header_3419_);
v___x_3433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3433_, 0, v_header_3419_);
lean_ctor_set(v___x_3433_, 1, v___x_3432_);
v___x_3434_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3434_, 0, v___x_3433_);
lean_ctor_set(v___x_3434_, 1, v_errs_3425_);
if (v_isShared_3428_ == 0)
{
lean_ctor_set(v___x_3427_, 6, v___x_3434_);
v___x_3436_ = v___x_3427_;
goto v_reusejp_3435_;
}
else
{
lean_object* v_reuseFailAlloc_3437_; 
v_reuseFailAlloc_3437_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3437_, 0, v_header_3419_);
lean_ctor_set(v_reuseFailAlloc_3437_, 1, v_lits_3420_);
lean_ctor_set(v_reuseFailAlloc_3437_, 2, v_stack_3421_);
lean_ctor_set(v_reuseFailAlloc_3437_, 3, v_next_3422_);
lean_ctor_set(v_reuseFailAlloc_3437_, 4, v_alias_3423_);
lean_ctor_set(v_reuseFailAlloc_3437_, 5, v_owed_3424_);
lean_ctor_set(v_reuseFailAlloc_3437_, 6, v___x_3434_);
v___x_3436_ = v_reuseFailAlloc_3437_;
goto v_reusejp_3435_;
}
v_reusejp_3435_:
{
return v___x_3436_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_CloSt_err___boxed(lean_object* v_st_3439_, lean_object* v_l_3440_, lean_object* v_e_3441_){
_start:
{
lean_object* v_res_3442_; 
v_res_3442_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3439_, v_l_3440_, v_e_3441_);
lean_dec_ref(v_e_3441_);
return v_res_3442_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_aliases(lean_object* v_al_3443_, lean_object* v_x_3444_, lean_object* v_x_3445_){
_start:
{
lean_object* v_zero_3446_; uint8_t v_isZero_3447_; 
v_zero_3446_ = lean_unsigned_to_nat(0u);
v_isZero_3447_ = lean_nat_dec_eq(v_x_3444_, v_zero_3446_);
if (v_isZero_3447_ == 1)
{
lean_object* v___x_3448_; lean_object* v___x_3449_; 
lean_dec(v_al_3443_);
v___x_3448_ = lean_box(0);
v___x_3449_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3449_, 0, v_x_3445_);
lean_ctor_set(v___x_3449_, 1, v___x_3448_);
return v___x_3449_;
}
else
{
lean_object* v_one_3450_; lean_object* v_n_3451_; lean_object* v___x_3452_; lean_object* v___x_3453_; lean_object* v___x_3454_; lean_object* v___x_3455_; lean_object* v___x_3456_; 
v_one_3450_ = lean_unsigned_to_nat(1u);
v_n_3451_ = lean_nat_sub(v_x_3444_, v_one_3450_);
v___x_3452_ = lean_box(0);
lean_inc(v_al_3443_);
v___x_3453_ = lp_honk_x2dproof_List_filterTR_loop___at___00Honk_Verify_checkLinks_spec__1(v_x_3445_, v_al_3443_, v___x_3452_);
v___x_3454_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
v___x_3455_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0(v_al_3443_, v_n_3451_, v___x_3453_, v___x_3454_);
lean_dec(v_n_3451_);
v___x_3456_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3456_, 0, v_x_3445_);
lean_ctor_set(v___x_3456_, 1, v___x_3455_);
return v___x_3456_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0(lean_object* v_al_3457_, lean_object* v_n_3458_, lean_object* v_a_3459_, lean_object* v_a_3460_){
_start:
{
if (lean_obj_tag(v_a_3459_) == 0)
{
lean_object* v___x_3461_; 
lean_dec(v_al_3457_);
v___x_3461_ = lean_array_to_list(v_a_3460_);
return v___x_3461_;
}
else
{
lean_object* v_head_3462_; lean_object* v_tail_3463_; lean_object* v_snd_3464_; lean_object* v___x_3465_; lean_object* v___x_3466_; 
v_head_3462_ = lean_ctor_get(v_a_3459_, 0);
lean_inc(v_head_3462_);
v_tail_3463_ = lean_ctor_get(v_a_3459_, 1);
lean_inc(v_tail_3463_);
lean_dec_ref_known(v_a_3459_, 2);
v_snd_3464_ = lean_ctor_get(v_head_3462_, 1);
lean_inc(v_snd_3464_);
lean_dec(v_head_3462_);
lean_inc(v_al_3457_);
v___x_3465_ = lp_honk_x2dproof_Honk_Verify_aliases(v_al_3457_, v_n_3458_, v_snd_3464_);
v___x_3466_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_3460_, v___x_3465_);
v_a_3459_ = v_tail_3463_;
v_a_3460_ = v___x_3466_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0___boxed(lean_object* v_al_3468_, lean_object* v_n_3469_, lean_object* v_a_3470_, lean_object* v_a_3471_){
_start:
{
lean_object* v_res_3472_; 
v_res_3472_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Honk_Verify_aliases_spec__0(v_al_3468_, v_n_3469_, v_a_3470_, v_a_3471_);
lean_dec(v_n_3469_);
return v_res_3472_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_aliases___boxed(lean_object* v_al_3473_, lean_object* v_x_3474_, lean_object* v_x_3475_){
_start:
{
lean_object* v_res_3476_; 
v_res_3476_ = lp_honk_x2dproof_Honk_Verify_aliases(v_al_3473_, v_x_3474_, v_x_3475_);
lean_dec(v_x_3474_);
return v_res_3476_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_changedSyms(lean_object* v_x_3479_){
_start:
{
lean_object* v_s_3481_; 
if (lean_obj_tag(v_x_3479_) == 1)
{
lean_object* v_head_3484_; lean_object* v_tail_3485_; lean_object* v___x_3486_; uint8_t v___x_3487_; 
v_head_3484_ = lean_ctor_get(v_x_3479_, 0);
lean_inc(v_head_3484_);
v_tail_3485_ = lean_ctor_get(v_x_3479_, 1);
lean_inc(v_tail_3485_);
lean_dec_ref_known(v_x_3479_, 2);
v___x_3486_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__19));
v___x_3487_ = lean_string_dec_eq(v_head_3484_, v___x_3486_);
if (v___x_3487_ == 0)
{
lean_object* v___x_3488_; uint8_t v___x_3489_; 
v___x_3488_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_changedSyms___closed__0));
v___x_3489_ = lean_string_dec_eq(v_head_3484_, v___x_3488_);
if (v___x_3489_ == 0)
{
lean_object* v___x_3490_; uint8_t v___x_3491_; 
v___x_3490_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__3));
v___x_3491_ = lean_string_dec_eq(v_head_3484_, v___x_3490_);
if (v___x_3491_ == 0)
{
lean_object* v___x_3492_; uint8_t v___x_3493_; 
v___x_3492_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_changedSyms___closed__1));
v___x_3493_ = lean_string_dec_eq(v_head_3484_, v___x_3492_);
if (v___x_3493_ == 0)
{
lean_object* v___x_3494_; uint8_t v___x_3495_; 
v___x_3494_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__2));
v___x_3495_ = lean_string_dec_eq(v_head_3484_, v___x_3494_);
if (v___x_3495_ == 0)
{
lean_object* v___x_3496_; uint8_t v___x_3497_; 
v___x_3496_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__17));
v___x_3497_ = lean_string_dec_eq(v_head_3484_, v___x_3496_);
lean_dec(v_head_3484_);
if (v___x_3497_ == 0)
{
lean_object* v___x_3498_; 
lean_dec(v_tail_3485_);
v___x_3498_ = lean_box(0);
return v___x_3498_;
}
else
{
if (lean_obj_tag(v_tail_3485_) == 1)
{
lean_object* v_tail_3499_; 
v_tail_3499_ = lean_ctor_get(v_tail_3485_, 1);
lean_inc(v_tail_3499_);
lean_dec_ref_known(v_tail_3485_, 2);
return v_tail_3499_;
}
else
{
lean_object* v___x_3500_; 
lean_dec(v_tail_3485_);
v___x_3500_ = lean_box(0);
return v___x_3500_;
}
}
}
else
{
lean_dec(v_head_3484_);
if (lean_obj_tag(v_tail_3485_) == 1)
{
lean_object* v_tail_3501_; 
v_tail_3501_ = lean_ctor_get(v_tail_3485_, 1);
if (lean_obj_tag(v_tail_3501_) == 1)
{
lean_object* v_tail_3502_; 
v_tail_3502_ = lean_ctor_get(v_tail_3501_, 1);
if (lean_obj_tag(v_tail_3502_) == 1)
{
lean_object* v_tail_3503_; 
v_tail_3503_ = lean_ctor_get(v_tail_3502_, 1);
if (lean_obj_tag(v_tail_3503_) == 1)
{
lean_object* v_tail_3504_; 
v_tail_3504_ = lean_ctor_get(v_tail_3503_, 1);
lean_inc(v_tail_3504_);
if (lean_obj_tag(v_tail_3504_) == 1)
{
lean_object* v_head_3505_; lean_object* v___x_3507_; uint8_t v_isShared_3508_; uint8_t v_isSharedCheck_3513_; 
v_head_3505_ = lean_ctor_get(v_tail_3485_, 0);
lean_inc(v_head_3505_);
lean_dec_ref_known(v_tail_3485_, 2);
v_isSharedCheck_3513_ = !lean_is_exclusive(v_tail_3504_);
if (v_isSharedCheck_3513_ == 0)
{
lean_object* v_unused_3514_; lean_object* v_unused_3515_; 
v_unused_3514_ = lean_ctor_get(v_tail_3504_, 1);
lean_dec(v_unused_3514_);
v_unused_3515_ = lean_ctor_get(v_tail_3504_, 0);
lean_dec(v_unused_3515_);
v___x_3507_ = v_tail_3504_;
v_isShared_3508_ = v_isSharedCheck_3513_;
goto v_resetjp_3506_;
}
else
{
lean_dec(v_tail_3504_);
v___x_3507_ = lean_box(0);
v_isShared_3508_ = v_isSharedCheck_3513_;
goto v_resetjp_3506_;
}
v_resetjp_3506_:
{
lean_object* v___x_3509_; lean_object* v___x_3511_; 
v___x_3509_ = lean_box(0);
if (v_isShared_3508_ == 0)
{
lean_ctor_set(v___x_3507_, 1, v___x_3509_);
lean_ctor_set(v___x_3507_, 0, v_head_3505_);
v___x_3511_ = v___x_3507_;
goto v_reusejp_3510_;
}
else
{
lean_object* v_reuseFailAlloc_3512_; 
v_reuseFailAlloc_3512_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3512_, 0, v_head_3505_);
lean_ctor_set(v_reuseFailAlloc_3512_, 1, v___x_3509_);
v___x_3511_ = v_reuseFailAlloc_3512_;
goto v_reusejp_3510_;
}
v_reusejp_3510_:
{
return v___x_3511_;
}
}
}
else
{
lean_object* v___x_3516_; 
lean_dec(v_tail_3504_);
lean_dec_ref_known(v_tail_3485_, 2);
v___x_3516_ = lean_box(0);
return v___x_3516_;
}
}
else
{
lean_object* v___x_3517_; 
lean_dec_ref_known(v_tail_3485_, 2);
v___x_3517_ = lean_box(0);
return v___x_3517_;
}
}
else
{
lean_object* v___x_3518_; 
lean_dec_ref_known(v_tail_3485_, 2);
v___x_3518_ = lean_box(0);
return v___x_3518_;
}
}
else
{
lean_object* v___x_3519_; 
lean_dec_ref_known(v_tail_3485_, 2);
v___x_3519_ = lean_box(0);
return v___x_3519_;
}
}
else
{
lean_object* v___x_3520_; 
lean_dec(v_tail_3485_);
v___x_3520_ = lean_box(0);
return v___x_3520_;
}
}
}
else
{
lean_dec(v_head_3484_);
if (lean_obj_tag(v_tail_3485_) == 1)
{
lean_object* v_head_3521_; lean_object* v_tail_3522_; lean_object* v___x_3523_; uint8_t v___x_3524_; 
v_head_3521_ = lean_ctor_get(v_tail_3485_, 0);
lean_inc(v_head_3521_);
v_tail_3522_ = lean_ctor_get(v_tail_3485_, 1);
lean_inc(v_tail_3522_);
lean_dec_ref_known(v_tail_3485_, 2);
v___x_3523_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0));
v___x_3524_ = lean_string_dec_eq(v_head_3521_, v___x_3523_);
lean_dec(v_head_3521_);
if (v___x_3524_ == 0)
{
lean_object* v___x_3525_; 
lean_dec(v_tail_3522_);
v___x_3525_ = lean_box(0);
return v___x_3525_;
}
else
{
if (lean_obj_tag(v_tail_3522_) == 1)
{
lean_object* v_head_3526_; 
v_head_3526_ = lean_ctor_get(v_tail_3522_, 0);
lean_inc(v_head_3526_);
lean_dec_ref_known(v_tail_3522_, 2);
v_s_3481_ = v_head_3526_;
goto v___jp_3480_;
}
else
{
lean_object* v___x_3527_; 
lean_dec(v_tail_3522_);
v___x_3527_ = lean_box(0);
return v___x_3527_;
}
}
}
else
{
lean_object* v___x_3528_; 
lean_dec(v_tail_3485_);
v___x_3528_ = lean_box(0);
return v___x_3528_;
}
}
}
else
{
lean_dec(v_head_3484_);
if (lean_obj_tag(v_tail_3485_) == 1)
{
lean_object* v_head_3529_; lean_object* v_tail_3530_; lean_object* v___x_3531_; uint8_t v___x_3532_; 
v_head_3529_ = lean_ctor_get(v_tail_3485_, 0);
lean_inc(v_head_3529_);
v_tail_3530_ = lean_ctor_get(v_tail_3485_, 1);
lean_inc(v_tail_3530_);
lean_dec_ref_known(v_tail_3485_, 2);
v___x_3531_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0));
v___x_3532_ = lean_string_dec_eq(v_head_3529_, v___x_3531_);
lean_dec(v_head_3529_);
if (v___x_3532_ == 0)
{
lean_object* v___x_3533_; 
lean_dec(v_tail_3530_);
v___x_3533_ = lean_box(0);
return v___x_3533_;
}
else
{
if (lean_obj_tag(v_tail_3530_) == 1)
{
lean_object* v_head_3534_; 
v_head_3534_ = lean_ctor_get(v_tail_3530_, 0);
lean_inc(v_head_3534_);
lean_dec_ref_known(v_tail_3530_, 2);
v_s_3481_ = v_head_3534_;
goto v___jp_3480_;
}
else
{
lean_object* v___x_3535_; 
lean_dec(v_tail_3530_);
v___x_3535_ = lean_box(0);
return v___x_3535_;
}
}
}
else
{
lean_object* v___x_3536_; 
lean_dec(v_tail_3485_);
v___x_3536_ = lean_box(0);
return v___x_3536_;
}
}
}
else
{
lean_dec(v_head_3484_);
if (lean_obj_tag(v_tail_3485_) == 1)
{
lean_object* v_head_3537_; 
v_head_3537_ = lean_ctor_get(v_tail_3485_, 0);
lean_inc(v_head_3537_);
lean_dec_ref_known(v_tail_3485_, 2);
v_s_3481_ = v_head_3537_;
goto v___jp_3480_;
}
else
{
lean_object* v___x_3538_; 
lean_dec(v_tail_3485_);
v___x_3538_ = lean_box(0);
return v___x_3538_;
}
}
}
else
{
lean_dec(v_head_3484_);
if (lean_obj_tag(v_tail_3485_) == 1)
{
lean_object* v_head_3539_; 
v_head_3539_ = lean_ctor_get(v_tail_3485_, 0);
lean_inc(v_head_3539_);
lean_dec_ref_known(v_tail_3485_, 2);
v_s_3481_ = v_head_3539_;
goto v___jp_3480_;
}
else
{
lean_object* v___x_3540_; 
lean_dec(v_tail_3485_);
v___x_3540_ = lean_box(0);
return v___x_3540_;
}
}
}
else
{
lean_object* v___x_3541_; 
lean_dec(v_x_3479_);
v___x_3541_ = lean_box(0);
return v___x_3541_;
}
v___jp_3480_:
{
lean_object* v___x_3482_; lean_object* v___x_3483_; 
v___x_3482_ = lean_box(0);
v___x_3483_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3483_, 0, v_s_3481_);
lean_ctor_set(v___x_3483_, 1, v___x_3482_);
return v___x_3483_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloId(lean_object* v_l_3542_){
_start:
{
lean_object* v___x_3543_; 
v___x_3543_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_sitesOf_spec__0(v_l_3542_);
if (lean_obj_tag(v___x_3543_) == 0)
{
lean_object* v___x_3544_; 
v___x_3544_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
return v___x_3544_;
}
else
{
lean_object* v_val_3545_; 
v_val_3545_ = lean_ctor_get(v___x_3543_, 0);
lean_inc(v_val_3545_);
lean_dec_ref_known(v___x_3543_, 1);
return v_val_3545_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloId___boxed(lean_object* v_l_3546_){
_start:
{
lean_object* v_res_3547_; 
v_res_3547_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l_3546_);
lean_dec(v_l_3546_);
return v_res_3547_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4(lean_object* v_a_3548_, lean_object* v_x_3549_){
_start:
{
if (lean_obj_tag(v_x_3549_) == 0)
{
uint8_t v___x_3550_; 
v___x_3550_ = 0;
return v___x_3550_;
}
else
{
lean_object* v_head_3551_; lean_object* v_tail_3552_; lean_object* v_snd_3553_; uint8_t v___x_3554_; 
v_head_3551_ = lean_ctor_get(v_x_3549_, 0);
v_tail_3552_ = lean_ctor_get(v_x_3549_, 1);
v_snd_3553_ = lean_ctor_get(v_head_3551_, 1);
v___x_3554_ = lean_string_dec_eq(v_snd_3553_, v_a_3548_);
if (v___x_3554_ == 0)
{
v_x_3549_ = v_tail_3552_;
goto _start;
}
else
{
return v___x_3554_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4___boxed(lean_object* v_a_3556_, lean_object* v_x_3557_){
_start:
{
uint8_t v_res_3558_; lean_object* v_r_3559_; 
v_res_3558_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4(v_a_3556_, v_x_3557_);
lean_dec(v_x_3557_);
lean_dec_ref(v_a_3556_);
v_r_3559_ = lean_box(v_res_3558_);
return v_r_3559_;
}
}
static lean_object* _init_lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1(void){
_start:
{
lean_object* v___x_3561_; lean_object* v___x_3562_; 
v___x_3561_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__0));
v___x_3562_ = lean_string_utf8_byte_size(v___x_3561_);
return v___x_3562_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(lean_object* v_head_3564_, lean_object* v_l0_3565_, lean_object* v_as_x27_3566_, lean_object* v_b_3567_){
_start:
{
if (lean_obj_tag(v_as_x27_3566_) == 0)
{
lean_dec(v_l0_3565_);
return v_b_3567_;
}
else
{
lean_object* v_head_3568_; lean_object* v_tail_3569_; lean_object* v___x_3570_; lean_object* v___x_3571_; lean_object* v___x_3572_; uint8_t v___x_3573_; 
v_head_3568_ = lean_ctor_get(v_as_x27_3566_, 0);
v_tail_3569_ = lean_ctor_get(v_as_x27_3566_, 1);
v___x_3570_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__0));
v___x_3571_ = lean_string_utf8_byte_size(v_head_3568_);
v___x_3572_ = lean_obj_once(&lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1, &lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1_once, _init_lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__1);
v___x_3573_ = lean_nat_dec_le(v___x_3572_, v___x_3571_);
if (v___x_3573_ == 0)
{
v_as_x27_3566_ = v_tail_3569_;
goto _start;
}
else
{
lean_object* v___x_3575_; lean_object* v___x_3576_; uint8_t v___x_3577_; 
v___x_3575_ = lean_unsigned_to_nat(0u);
v___x_3576_ = lean_nat_sub(v___x_3571_, v___x_3572_);
v___x_3577_ = lean_string_memcmp(v_head_3568_, v___x_3570_, v___x_3576_, v___x_3575_, v___x_3572_);
lean_dec(v___x_3576_);
if (v___x_3577_ == 0)
{
v_as_x27_3566_ = v_tail_3569_;
goto _start;
}
else
{
lean_object* v_caps_3579_; uint8_t v___x_3580_; 
v_caps_3579_ = lean_ctor_get(v_head_3564_, 2);
v___x_3580_ = lp_honk_x2dproof_List_any___at___00Honk_Verify_cloLine_spec__4(v_head_3568_, v_caps_3579_);
if (v___x_3580_ == 0)
{
lean_object* v___x_3581_; lean_object* v___x_3582_; lean_object* v___x_3583_; 
v___x_3581_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___closed__2));
v___x_3582_ = lean_string_append(v___x_3581_, v_head_3568_);
lean_inc(v_l0_3565_);
v___x_3583_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_b_3567_, v_l0_3565_, v___x_3582_);
lean_dec_ref(v___x_3582_);
v_as_x27_3566_ = v_tail_3569_;
v_b_3567_ = v___x_3583_;
goto _start;
}
else
{
v_as_x27_3566_ = v_tail_3569_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg___boxed(lean_object* v_head_3586_, lean_object* v_l0_3587_, lean_object* v_as_x27_3588_, lean_object* v_b_3589_){
_start:
{
lean_object* v_res_3590_; 
v_res_3590_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(v_head_3586_, v_l0_3587_, v_as_x27_3588_, v_b_3589_);
lean_dec(v_as_x27_3588_);
lean_dec_ref(v_head_3586_);
return v_res_3590_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(lean_object* v_a_3591_, lean_object* v_x_3592_){
_start:
{
if (lean_obj_tag(v_x_3592_) == 0)
{
lean_object* v___x_3593_; 
v___x_3593_ = lean_box(0);
return v___x_3593_;
}
else
{
lean_object* v_head_3594_; lean_object* v_tail_3595_; lean_object* v_id_3596_; lean_object* v_id_3597_; uint8_t v___x_3598_; 
v_head_3594_ = lean_ctor_get(v_x_3592_, 0);
v_tail_3595_ = lean_ctor_get(v_x_3592_, 1);
v_id_3596_ = lean_ctor_get(v_head_3594_, 0);
v_id_3597_ = lean_ctor_get(v_a_3591_, 1);
v___x_3598_ = lean_string_dec_eq(v_id_3596_, v_id_3597_);
if (v___x_3598_ == 0)
{
v_x_3592_ = v_tail_3595_;
goto _start;
}
else
{
lean_object* v___x_3600_; 
lean_inc(v_head_3594_);
v___x_3600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3600_, 0, v_head_3594_);
return v___x_3600_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0___boxed(lean_object* v_a_3601_, lean_object* v_x_3602_){
_start:
{
lean_object* v_res_3603_; 
v_res_3603_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(v_a_3601_, v_x_3602_);
lean_dec(v_x_3602_);
lean_dec_ref(v_a_3601_);
return v_res_3603_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(lean_object* v_a_3606_, lean_object* v_l0_3607_, lean_object* v_as_x27_3608_, lean_object* v_b_3609_){
_start:
{
if (lean_obj_tag(v_as_x27_3608_) == 0)
{
lean_dec(v_l0_3607_);
return v_b_3609_;
}
else
{
lean_object* v_head_3610_; lean_object* v_tail_3611_; lean_object* v_what_3619_; lean_object* v___x_3620_; uint8_t v___x_3621_; 
v_head_3610_ = lean_ctor_get(v_as_x27_3608_, 0);
v_tail_3611_ = lean_ctor_get(v_as_x27_3608_, 1);
v_what_3619_ = lean_ctor_get(v_head_3610_, 0);
v___x_3620_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3621_ = lean_string_dec_eq(v_what_3619_, v___x_3620_);
if (v___x_3621_ == 0)
{
v_as_x27_3608_ = v_tail_3611_;
goto _start;
}
else
{
lean_object* v_lits_3623_; lean_object* v___x_3624_; 
v_lits_3623_ = lean_ctor_get(v_b_3609_, 1);
v___x_3624_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(v_head_3610_, v_lits_3623_);
if (lean_obj_tag(v___x_3624_) == 1)
{
lean_object* v_val_3625_; lean_object* v_caps_3626_; lean_object* v_muts_3627_; uint8_t v___x_3628_; 
v_val_3625_ = lean_ctor_get(v___x_3624_, 0);
lean_inc(v_val_3625_);
lean_dec_ref_known(v___x_3624_, 1);
v_caps_3626_ = lean_ctor_get(v_val_3625_, 1);
lean_inc(v_caps_3626_);
v_muts_3627_ = lean_ctor_get(v_val_3625_, 2);
lean_inc(v_muts_3627_);
lean_dec(v_val_3625_);
v___x_3628_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_a_3606_, v_caps_3626_);
lean_dec(v_caps_3626_);
if (v___x_3628_ == 0)
{
lean_dec(v_muts_3627_);
if (v___x_3628_ == 0)
{
v_as_x27_3608_ = v_tail_3611_;
goto _start;
}
else
{
goto v___jp_3612_;
}
}
else
{
uint8_t v___x_3630_; 
v___x_3630_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_a_3606_, v_muts_3627_);
lean_dec(v_muts_3627_);
if (v___x_3630_ == 0)
{
goto v___jp_3612_;
}
else
{
v_as_x27_3608_ = v_tail_3611_;
goto _start;
}
}
}
else
{
lean_dec(v___x_3624_);
v_as_x27_3608_ = v_tail_3611_;
goto _start;
}
}
v___jp_3612_:
{
lean_object* v___x_3613_; lean_object* v___x_3614_; lean_object* v___x_3615_; lean_object* v___x_3616_; lean_object* v___x_3617_; 
v___x_3613_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___closed__0));
v___x_3614_ = lean_string_append(v___x_3613_, v_a_3606_);
v___x_3615_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___closed__1));
v___x_3616_ = lean_string_append(v___x_3614_, v___x_3615_);
lean_inc(v_l0_3607_);
v___x_3617_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_b_3609_, v_l0_3607_, v___x_3616_);
lean_dec_ref(v___x_3616_);
v_as_x27_3608_ = v_tail_3611_;
v_b_3609_ = v___x_3617_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg___boxed(lean_object* v_a_3633_, lean_object* v_l0_3634_, lean_object* v_as_x27_3635_, lean_object* v_b_3636_){
_start:
{
lean_object* v_res_3637_; 
v_res_3637_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(v_a_3633_, v_l0_3634_, v_as_x27_3635_, v_b_3636_);
lean_dec(v_as_x27_3635_);
lean_dec_ref(v_a_3633_);
return v_res_3637_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(lean_object* v_l0_3638_, lean_object* v_as_x27_3639_, lean_object* v_b_3640_){
_start:
{
if (lean_obj_tag(v_as_x27_3639_) == 0)
{
lean_dec(v_l0_3638_);
return v_b_3640_;
}
else
{
lean_object* v_head_3641_; lean_object* v_tail_3642_; lean_object* v_stack_3643_; lean_object* v___x_3644_; 
v_head_3641_ = lean_ctor_get(v_as_x27_3639_, 0);
v_tail_3642_ = lean_ctor_get(v_as_x27_3639_, 1);
v_stack_3643_ = lean_ctor_get(v_b_3640_, 2);
lean_inc(v_stack_3643_);
lean_inc(v_l0_3638_);
v___x_3644_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(v_head_3641_, v_l0_3638_, v_stack_3643_, v_b_3640_);
lean_dec(v_stack_3643_);
v_as_x27_3639_ = v_tail_3642_;
v_b_3640_ = v___x_3644_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg___boxed(lean_object* v_l0_3646_, lean_object* v_as_x27_3647_, lean_object* v_b_3648_){
_start:
{
lean_object* v_res_3649_; 
v_res_3649_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(v_l0_3646_, v_as_x27_3647_, v_b_3648_);
lean_dec(v_as_x27_3647_);
return v_res_3649_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(lean_object* v_l0_3650_, lean_object* v_as_x27_3651_, lean_object* v_b_3652_){
_start:
{
if (lean_obj_tag(v_as_x27_3651_) == 0)
{
lean_dec(v_l0_3650_);
return v_b_3652_;
}
else
{
lean_object* v_head_3653_; lean_object* v_tail_3654_; lean_object* v_alias_3655_; lean_object* v___x_3656_; lean_object* v___x_3657_; lean_object* v___x_3658_; 
v_head_3653_ = lean_ctor_get(v_as_x27_3651_, 0);
v_tail_3654_ = lean_ctor_get(v_as_x27_3651_, 1);
v_alias_3655_ = lean_ctor_get(v_b_3652_, 4);
v___x_3656_ = lean_unsigned_to_nat(8u);
lean_inc(v_head_3653_);
lean_inc(v_alias_3655_);
v___x_3657_ = lp_honk_x2dproof_Honk_Verify_aliases(v_alias_3655_, v___x_3656_, v_head_3653_);
lean_inc(v_l0_3650_);
v___x_3658_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(v_l0_3650_, v___x_3657_, v_b_3652_);
lean_dec(v___x_3657_);
v_as_x27_3651_ = v_tail_3654_;
v_b_3652_ = v___x_3658_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg___boxed(lean_object* v_l0_3660_, lean_object* v_as_x27_3661_, lean_object* v_b_3662_){
_start:
{
lean_object* v_res_3663_; 
v_res_3663_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(v_l0_3660_, v_as_x27_3661_, v_b_3662_);
lean_dec(v_as_x27_3661_);
return v_res_3663_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(lean_object* v_head_3666_, lean_object* v_l0_3667_, lean_object* v_as_x27_3668_, lean_object* v_b_3669_){
_start:
{
if (lean_obj_tag(v_as_x27_3668_) == 0)
{
lean_dec(v_l0_3667_);
return v_b_3669_;
}
else
{
lean_object* v_head_3670_; lean_object* v_tail_3671_; lean_object* v_caps_3672_; lean_object* v___x_3673_; lean_object* v___x_3674_; uint8_t v___x_3675_; 
v_head_3670_ = lean_ctor_get(v_as_x27_3668_, 0);
v_tail_3671_ = lean_ctor_get(v_as_x27_3668_, 1);
v_caps_3672_ = lean_ctor_get(v_head_3666_, 2);
v___x_3673_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___lam__5___closed__0));
lean_inc(v_head_3670_);
v___x_3674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3674_, 0, v___x_3673_);
lean_ctor_set(v___x_3674_, 1, v_head_3670_);
v___x_3675_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_growStep_spec__0(v___x_3674_, v_caps_3672_);
lean_dec_ref_known(v___x_3674_, 2);
if (v___x_3675_ == 0)
{
lean_object* v___x_3676_; lean_object* v___x_3677_; lean_object* v___x_3678_; lean_object* v___x_3679_; lean_object* v___x_3680_; 
v___x_3676_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___closed__0));
v___x_3677_ = lean_string_append(v___x_3676_, v_head_3670_);
v___x_3678_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___closed__1));
v___x_3679_ = lean_string_append(v___x_3677_, v___x_3678_);
lean_inc(v_l0_3667_);
v___x_3680_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_b_3669_, v_l0_3667_, v___x_3679_);
lean_dec_ref(v___x_3679_);
v_as_x27_3668_ = v_tail_3671_;
v_b_3669_ = v___x_3680_;
goto _start;
}
else
{
v_as_x27_3668_ = v_tail_3671_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg___boxed(lean_object* v_head_3683_, lean_object* v_l0_3684_, lean_object* v_as_x27_3685_, lean_object* v_b_3686_){
_start:
{
lean_object* v_res_3687_; 
v_res_3687_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(v_head_3683_, v_l0_3684_, v_as_x27_3685_, v_b_3686_);
lean_dec(v_as_x27_3685_);
lean_dec_ref(v_head_3683_);
return v_res_3687_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7(lean_object* v_as_3688_, size_t v_i_3689_, size_t v_stop_3690_, lean_object* v_b_3691_){
_start:
{
uint8_t v___x_3692_; 
v___x_3692_ = lean_usize_dec_eq(v_i_3689_, v_stop_3690_);
if (v___x_3692_ == 0)
{
size_t v___x_3693_; size_t v___x_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; 
v___x_3693_ = ((size_t)1ULL);
v___x_3694_ = lean_usize_sub(v_i_3689_, v___x_3693_);
v___x_3695_ = lean_array_uget_borrowed(v_as_3688_, v___x_3694_);
lean_inc(v___x_3695_);
v___x_3696_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3696_, 0, v___x_3695_);
lean_ctor_set(v___x_3696_, 1, v_b_3691_);
v_i_3689_ = v___x_3694_;
v_b_3691_ = v___x_3696_;
goto _start;
}
else
{
return v_b_3691_;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7___boxed(lean_object* v_as_3698_, lean_object* v_i_3699_, lean_object* v_stop_3700_, lean_object* v_b_3701_){
_start:
{
size_t v_i_boxed_3702_; size_t v_stop_boxed_3703_; lean_object* v_res_3704_; 
v_i_boxed_3702_ = lean_unbox_usize(v_i_3699_);
lean_dec(v_i_3699_);
v_stop_boxed_3703_ = lean_unbox_usize(v_stop_3700_);
lean_dec(v_stop_3700_);
v_res_3704_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7(v_as_3698_, v_i_boxed_3702_, v_stop_boxed_3703_, v_b_3701_);
lean_dec_ref(v_as_3698_);
return v_res_3704_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(lean_object* v_l_3705_, lean_object* v_a_3706_, lean_object* v_a_3707_, lean_object* v_a_3708_){
_start:
{
if (lean_obj_tag(v_a_3707_) == 0)
{
lean_dec_ref(v_a_3708_);
lean_inc(v_l_3705_);
return v_l_3705_;
}
else
{
lean_object* v_head_3709_; lean_object* v_tail_3710_; uint8_t v___x_3711_; 
v_head_3709_ = lean_ctor_get(v_a_3707_, 0);
lean_inc(v_head_3709_);
v_tail_3710_ = lean_ctor_get(v_a_3707_, 1);
lean_inc(v_tail_3710_);
lean_dec_ref_known(v_a_3707_, 2);
v___x_3711_ = lean_string_dec_eq(v_head_3709_, v_a_3706_);
if (v___x_3711_ == 0)
{
lean_object* v___x_3712_; 
v___x_3712_ = lean_array_push(v_a_3708_, v_head_3709_);
v_a_3707_ = v_tail_3710_;
v_a_3708_ = v___x_3712_;
goto _start;
}
else
{
lean_object* v___x_3714_; lean_object* v___x_3715_; uint8_t v___x_3716_; 
lean_dec(v_head_3709_);
v___x_3714_ = lean_array_get_size(v_a_3708_);
v___x_3715_ = lean_unsigned_to_nat(0u);
v___x_3716_ = lean_nat_dec_lt(v___x_3715_, v___x_3714_);
if (v___x_3716_ == 0)
{
lean_dec_ref(v_a_3708_);
return v_tail_3710_;
}
else
{
size_t v___x_3717_; size_t v___x_3718_; lean_object* v___x_3719_; 
v___x_3717_ = lean_usize_of_nat(v___x_3714_);
v___x_3718_ = ((size_t)0ULL);
v___x_3719_ = lp_honk_x2dproof___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7_spec__7(v_a_3708_, v___x_3717_, v___x_3718_, v_tail_3710_);
lean_dec_ref(v_a_3708_);
return v___x_3719_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7___boxed(lean_object* v_l_3720_, lean_object* v_a_3721_, lean_object* v_a_3722_, lean_object* v_a_3723_){
_start:
{
lean_object* v_res_3724_; 
v_res_3724_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(v_l_3720_, v_a_3721_, v_a_3722_, v_a_3723_);
lean_dec_ref(v_a_3721_);
lean_dec(v_l_3720_);
return v_res_3724_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9(lean_object* v_head_3726_, lean_object* v_x_3727_){
_start:
{
if (lean_obj_tag(v_x_3727_) == 0)
{
return v_x_3727_;
}
else
{
lean_object* v_head_3728_; lean_object* v_tail_3729_; uint8_t v___y_3731_; lean_object* v___x_3733_; uint8_t v___x_3734_; 
v_head_3728_ = lean_ctor_get(v_x_3727_, 0);
v_tail_3729_ = lean_ctor_get(v_x_3727_, 1);
v___x_3733_ = ((lean_object*)(lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___closed__0));
v___x_3734_ = lean_string_dec_eq(v_head_3728_, v___x_3733_);
if (v___x_3734_ == 0)
{
lean_object* v___x_3735_; uint8_t v___x_3736_; 
v___x_3735_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3736_ = lean_string_dec_eq(v_head_3726_, v___x_3735_);
v___y_3731_ = v___x_3736_;
goto v___jp_3730_;
}
else
{
lean_object* v___x_3737_; uint8_t v___x_3738_; 
v___x_3737_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13));
v___x_3738_ = lean_string_dec_eq(v_head_3726_, v___x_3737_);
v___y_3731_ = v___x_3738_;
goto v___jp_3730_;
}
v___jp_3730_:
{
if (v___y_3731_ == 0)
{
lean_inc_ref(v_x_3727_);
return v_x_3727_;
}
else
{
v_x_3727_ = v_tail_3729_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___boxed(lean_object* v_head_3739_, lean_object* v_x_3740_){
_start:
{
lean_object* v_res_3741_; 
v_res_3741_ = lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9(v_head_3739_, v_x_3740_);
lean_dec(v_x_3740_);
lean_dec_ref(v_head_3739_);
return v_res_3741_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8(lean_object* v_head_3742_, lean_object* v_l_3743_, lean_object* v_a_3744_, lean_object* v_a_3745_){
_start:
{
if (lean_obj_tag(v_a_3744_) == 0)
{
lean_dec_ref(v_a_3745_);
lean_inc(v_l_3743_);
return v_l_3743_;
}
else
{
lean_object* v_head_3746_; lean_object* v_tail_3747_; uint8_t v___y_3749_; lean_object* v___x_3753_; uint8_t v___x_3754_; 
v_head_3746_ = lean_ctor_get(v_a_3744_, 0);
lean_inc(v_head_3746_);
v_tail_3747_ = lean_ctor_get(v_a_3744_, 1);
lean_inc(v_tail_3747_);
lean_dec_ref_known(v_a_3744_, 2);
v___x_3753_ = ((lean_object*)(lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9___closed__0));
v___x_3754_ = lean_string_dec_eq(v_head_3746_, v___x_3753_);
if (v___x_3754_ == 0)
{
lean_object* v___x_3755_; uint8_t v___x_3756_; 
v___x_3755_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3756_ = lean_string_dec_eq(v_head_3742_, v___x_3755_);
v___y_3749_ = v___x_3756_;
goto v___jp_3748_;
}
else
{
lean_object* v___x_3757_; uint8_t v___x_3758_; 
v___x_3757_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13));
v___x_3758_ = lean_string_dec_eq(v_head_3742_, v___x_3757_);
v___y_3749_ = v___x_3758_;
goto v___jp_3748_;
}
v___jp_3748_:
{
if (v___y_3749_ == 0)
{
lean_object* v___x_3750_; 
lean_dec(v_tail_3747_);
lean_dec(v_head_3746_);
v___x_3750_ = lean_array_to_list(v_a_3745_);
return v___x_3750_;
}
else
{
lean_object* v___x_3751_; 
v___x_3751_ = lean_array_push(v_a_3745_, v_head_3746_);
v_a_3744_ = v_tail_3747_;
v_a_3745_ = v___x_3751_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8___boxed(lean_object* v_head_3759_, lean_object* v_l_3760_, lean_object* v_a_3761_, lean_object* v_a_3762_){
_start:
{
lean_object* v_res_3763_; 
v_res_3763_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8(v_head_3759_, v_l_3760_, v_a_3761_, v_a_3762_);
lean_dec(v_l_3760_);
lean_dec_ref(v_head_3759_);
return v_res_3763_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11(lean_object* v_id_3764_, lean_object* v_x_3765_){
_start:
{
if (lean_obj_tag(v_x_3765_) == 0)
{
lean_object* v___x_3766_; 
v___x_3766_ = lean_box(0);
return v___x_3766_;
}
else
{
lean_object* v_head_3767_; lean_object* v_tail_3768_; lean_object* v_id_3769_; uint8_t v___x_3770_; 
v_head_3767_ = lean_ctor_get(v_x_3765_, 0);
v_tail_3768_ = lean_ctor_get(v_x_3765_, 1);
v_id_3769_ = lean_ctor_get(v_head_3767_, 0);
v___x_3770_ = lean_string_dec_eq(v_id_3769_, v_id_3764_);
if (v___x_3770_ == 0)
{
v_x_3765_ = v_tail_3768_;
goto _start;
}
else
{
lean_object* v___x_3772_; 
lean_inc(v_head_3767_);
v___x_3772_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3772_, 0, v_head_3767_);
return v___x_3772_;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11___boxed(lean_object* v_id_3773_, lean_object* v_x_3774_){
_start:
{
lean_object* v_res_3775_; 
v_res_3775_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11(v_id_3773_, v_x_3774_);
lean_dec(v_x_3774_);
lean_dec_ref(v_id_3773_);
return v_res_3775_;
}
}
LEAN_EXPORT uint8_t lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10(lean_object* v_tail_3776_, lean_object* v_x_3777_){
_start:
{
if (lean_obj_tag(v_x_3777_) == 0)
{
uint8_t v___x_3778_; 
v___x_3778_ = 1;
return v___x_3778_;
}
else
{
lean_object* v_head_3779_; lean_object* v_tail_3780_; uint8_t v___x_3781_; 
v_head_3779_ = lean_ctor_get(v_x_3777_, 0);
v_tail_3780_ = lean_ctor_get(v_x_3777_, 1);
v___x_3781_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_head_3779_, v_tail_3776_);
if (v___x_3781_ == 0)
{
return v___x_3781_;
}
else
{
v_x_3777_ = v_tail_3780_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10___boxed(lean_object* v_tail_3783_, lean_object* v_x_3784_){
_start:
{
uint8_t v_res_3785_; lean_object* v_r_3786_; 
v_res_3785_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10(v_tail_3783_, v_x_3784_);
lean_dec(v_x_3784_);
lean_dec(v_tail_3783_);
v_r_3786_ = lean_box(v_res_3785_);
return v_r_3786_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_cloLine(lean_object* v_st_3797_, lean_object* v_l0_3798_){
_start:
{
lean_object* v___y_3800_; lean_object* v_header_3801_; lean_object* v_lits_3802_; lean_object* v_alias_3803_; lean_object* v_owed_3804_; lean_object* v_errs_3805_; lean_object* v___y_3806_; lean_object* v___y_3807_; lean_object* v___y_3808_; lean_object* v___y_3814_; lean_object* v___y_3815_; lean_object* v___y_3816_; lean_object* v___y_3817_; lean_object* v_st_3818_; lean_object* v___y_3861_; lean_object* v_st_3862_; lean_object* v___y_3879_; lean_object* v___y_3880_; lean_object* v_what_3881_; lean_object* v_loose_3882_; lean_object* v_st_3883_; lean_object* v___y_3889_; lean_object* v___y_3890_; lean_object* v___y_3891_; lean_object* v_what_3892_; lean_object* v_loose_3893_; lean_object* v___y_3894_; lean_object* v___y_3895_; lean_object* v___y_3896_; lean_object* v___y_3897_; lean_object* v___y_3898_; lean_object* v___y_3899_; lean_object* v___y_3902_; lean_object* v___y_3903_; lean_object* v___y_3904_; lean_object* v___y_3905_; lean_object* v___y_3906_; lean_object* v___y_3907_; lean_object* v___y_3908_; lean_object* v___y_3909_; lean_object* v___y_3910_; lean_object* v___y_3911_; lean_object* v___y_3912_; lean_object* v___y_3913_; lean_object* v___y_3914_; lean_object* v___y_3915_; lean_object* v___y_3916_; lean_object* v_header_3923_; lean_object* v_lits_3924_; lean_object* v_stack_3925_; lean_object* v_next_3926_; lean_object* v_alias_3927_; lean_object* v_owed_3928_; lean_object* v_errs_3929_; lean_object* v_l_3930_; lean_object* v_st_3932_; uint8_t v___x_4204_; 
v_header_3923_ = lean_ctor_get(v_st_3797_, 0);
v_lits_3924_ = lean_ctor_get(v_st_3797_, 1);
v_stack_3925_ = lean_ctor_get(v_st_3797_, 2);
v_next_3926_ = lean_ctor_get(v_st_3797_, 3);
v_alias_3927_ = lean_ctor_get(v_st_3797_, 4);
v_owed_3928_ = lean_ctor_get(v_st_3797_, 5);
v_errs_3929_ = lean_ctor_get(v_st_3797_, 6);
lean_inc(v_l0_3798_);
v_l_3930_ = lp_honk_x2dproof_Honk_Verify_noPos(v_l0_3798_);
v___x_4204_ = l_List_isEmpty___redArg(v_owed_3928_);
if (v___x_4204_ == 0)
{
if (lean_obj_tag(v_l_3930_) == 1)
{
lean_object* v_head_4205_; lean_object* v_tail_4206_; lean_object* v___x_4207_; uint8_t v___x_4208_; 
v_head_4205_ = lean_ctor_get(v_l_3930_, 0);
lean_inc(v_head_4205_);
v_tail_4206_ = lean_ctor_get(v_l_3930_, 1);
lean_inc(v_tail_4206_);
v___x_4207_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__17));
v___x_4208_ = lean_string_dec_eq(v_head_4205_, v___x_4207_);
lean_dec(v_head_4205_);
if (v___x_4208_ == 0)
{
lean_dec(v_tail_4206_);
goto v___jp_4186_;
}
else
{
if (lean_obj_tag(v_tail_4206_) == 1)
{
lean_object* v_tail_4209_; lean_object* v_id_4210_; lean_object* v_header_4212_; lean_object* v_lits_4213_; lean_object* v_stack_4214_; lean_object* v_next_4215_; lean_object* v_alias_4216_; lean_object* v_owed_4217_; lean_object* v_errs_4218_; lean_object* v_st_4224_; lean_object* v___y_4233_; lean_object* v___x_4240_; 
v_tail_4209_ = lean_ctor_get(v_tail_4206_, 1);
lean_inc(v_tail_4209_);
lean_dec_ref_known(v_tail_4206_, 2);
v_id_4210_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l0_3798_);
v___x_4240_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__11(v_id_4210_, v_lits_3924_);
if (lean_obj_tag(v___x_4240_) == 0)
{
lean_object* v___x_4241_; 
v___x_4241_ = lean_box(0);
v___y_4233_ = v___x_4241_;
goto v___jp_4232_;
}
else
{
lean_object* v_val_4242_; lean_object* v_muts_4243_; 
v_val_4242_ = lean_ctor_get(v___x_4240_, 0);
lean_inc(v_val_4242_);
lean_dec_ref_known(v___x_4240_, 1);
v_muts_4243_ = lean_ctor_get(v_val_4242_, 2);
lean_inc(v_muts_4243_);
lean_dec(v_val_4242_);
v___y_4233_ = v_muts_4243_;
goto v___jp_4232_;
}
v___jp_4211_:
{
lean_object* v___x_4219_; lean_object* v___x_4220_; lean_object* v_st_4221_; uint8_t v___x_4222_; 
v___x_4219_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v_owed_4217_);
v___x_4220_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(v_owed_4217_, v_id_4210_, v_owed_4217_, v___x_4219_);
lean_dec_ref(v_id_4210_);
lean_dec(v_owed_4217_);
lean_inc(v___x_4220_);
v_st_4221_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_st_4221_, 0, v_header_4212_);
lean_ctor_set(v_st_4221_, 1, v_lits_4213_);
lean_ctor_set(v_st_4221_, 2, v_stack_4214_);
lean_ctor_set(v_st_4221_, 3, v_next_4215_);
lean_ctor_set(v_st_4221_, 4, v_alias_4216_);
lean_ctor_set(v_st_4221_, 5, v___x_4220_);
lean_ctor_set(v_st_4221_, 6, v_errs_4218_);
v___x_4222_ = l_List_isEmpty___redArg(v___x_4220_);
lean_dec(v___x_4220_);
if (v___x_4222_ == 0)
{
v_st_3932_ = v_st_4221_;
goto v___jp_3931_;
}
else
{
lean_dec_ref_known(v_l_3930_, 2);
lean_dec(v_l0_3798_);
return v_st_4221_;
}
}
v___jp_4223_:
{
lean_object* v_header_4225_; lean_object* v_lits_4226_; lean_object* v_stack_4227_; lean_object* v_next_4228_; lean_object* v_alias_4229_; lean_object* v_owed_4230_; lean_object* v_errs_4231_; 
v_header_4225_ = lean_ctor_get(v_st_4224_, 0);
lean_inc_ref(v_header_4225_);
v_lits_4226_ = lean_ctor_get(v_st_4224_, 1);
lean_inc(v_lits_4226_);
v_stack_4227_ = lean_ctor_get(v_st_4224_, 2);
lean_inc(v_stack_4227_);
v_next_4228_ = lean_ctor_get(v_st_4224_, 3);
lean_inc_ref(v_next_4228_);
v_alias_4229_ = lean_ctor_get(v_st_4224_, 4);
lean_inc(v_alias_4229_);
v_owed_4230_ = lean_ctor_get(v_st_4224_, 5);
lean_inc(v_owed_4230_);
v_errs_4231_ = lean_ctor_get(v_st_4224_, 6);
lean_inc(v_errs_4231_);
lean_dec_ref(v_st_4224_);
v_header_4212_ = v_header_4225_;
v_lits_4213_ = v_lits_4226_;
v_stack_4214_ = v_stack_4227_;
v_next_4215_ = v_next_4228_;
v_alias_4216_ = v_alias_4229_;
v_owed_4217_ = v_owed_4230_;
v_errs_4218_ = v_errs_4231_;
goto v___jp_4211_;
}
v___jp_4232_:
{
uint8_t v___x_4234_; 
v___x_4234_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v_id_4210_, v_owed_3928_);
if (v___x_4234_ == 0)
{
lean_object* v___x_4235_; lean_object* v_st_4236_; 
lean_dec(v___y_4233_);
lean_dec(v_tail_4209_);
v___x_4235_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__6));
lean_inc(v_l0_3798_);
v_st_4236_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3797_, v_l0_3798_, v___x_4235_);
v_st_4224_ = v_st_4236_;
goto v___jp_4223_;
}
else
{
uint8_t v___x_4237_; 
v___x_4237_ = lp_honk_x2dproof_List_all___at___00Honk_Verify_cloLine_spec__10(v_tail_4209_, v___y_4233_);
lean_dec(v___y_4233_);
lean_dec(v_tail_4209_);
if (v___x_4237_ == 0)
{
lean_object* v___x_4238_; lean_object* v_st_4239_; 
v___x_4238_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__7));
lean_inc(v_l0_3798_);
v_st_4239_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3797_, v_l0_3798_, v___x_4238_);
v_st_4224_ = v_st_4239_;
goto v___jp_4223_;
}
else
{
lean_inc(v_errs_3929_);
lean_inc(v_owed_3928_);
lean_inc(v_alias_3927_);
lean_inc_ref(v_next_3926_);
lean_inc(v_stack_3925_);
lean_inc(v_lits_3924_);
lean_inc_ref(v_header_3923_);
lean_dec_ref(v_st_3797_);
v_header_4212_ = v_header_3923_;
v_lits_4213_ = v_lits_3924_;
v_stack_4214_ = v_stack_3925_;
v_next_4215_ = v_next_3926_;
v_alias_4216_ = v_alias_3927_;
v_owed_4217_ = v_owed_3928_;
v_errs_4218_ = v_errs_3929_;
goto v___jp_4211_;
}
}
}
}
else
{
lean_dec(v_tail_4206_);
goto v___jp_4186_;
}
}
}
else
{
goto v___jp_4186_;
}
}
else
{
v_st_3932_ = v_st_3797_;
goto v___jp_3931_;
}
v___jp_3799_:
{
lean_object* v___x_3809_; lean_object* v___x_3810_; lean_object* v___x_3811_; lean_object* v___x_3812_; 
v___x_3809_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3809_, 0, v___y_3806_);
lean_ctor_set(v___x_3809_, 1, v_lits_3802_);
v___x_3810_ = lean_box(0);
lean_inc_ref(v___y_3800_);
v___x_3811_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3811_, 0, v___y_3800_);
lean_ctor_set(v___x_3811_, 1, v___y_3807_);
lean_ctor_set(v___x_3811_, 2, v___x_3810_);
lean_ctor_set(v___x_3811_, 3, v___x_3810_);
lean_ctor_set(v___x_3811_, 4, v___x_3810_);
v___x_3812_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_3812_, 0, v_header_3801_);
lean_ctor_set(v___x_3812_, 1, v___x_3809_);
lean_ctor_set(v___x_3812_, 2, v___y_3808_);
lean_ctor_set(v___x_3812_, 3, v___x_3811_);
lean_ctor_set(v___x_3812_, 4, v_alias_3803_);
lean_ctor_set(v___x_3812_, 5, v_owed_3804_);
lean_ctor_set(v___x_3812_, 6, v_errs_3805_);
return v___x_3812_;
}
v___jp_3813_:
{
lean_object* v___x_3819_; lean_object* v___x_3820_; lean_object* v_header_3821_; lean_object* v_lits_3822_; lean_object* v_stack_3823_; lean_object* v_alias_3824_; lean_object* v_owed_3825_; lean_object* v_errs_3826_; lean_object* v___x_3827_; lean_object* v___x_3828_; lean_object* v___x_3829_; lean_object* v___x_3830_; 
v___x_3819_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v___y_3816_);
v___x_3820_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Honk_Verify_cloLine_spec__8(v___y_3814_, v___y_3816_, v___y_3816_, v___x_3819_);
v_header_3821_ = lean_ctor_get(v_st_3818_, 0);
lean_inc_ref(v_header_3821_);
v_lits_3822_ = lean_ctor_get(v_st_3818_, 1);
lean_inc(v_lits_3822_);
v_stack_3823_ = lean_ctor_get(v_st_3818_, 2);
lean_inc(v_stack_3823_);
v_alias_3824_ = lean_ctor_get(v_st_3818_, 4);
lean_inc(v_alias_3824_);
v_owed_3825_ = lean_ctor_get(v_st_3818_, 5);
lean_inc(v_owed_3825_);
v_errs_3826_ = lean_ctor_get(v_st_3818_, 6);
lean_inc(v_errs_3826_);
lean_dec_ref(v_st_3818_);
v___x_3827_ = lean_unsigned_to_nat(1u);
v___x_3828_ = lp_honk_x2dproof_List_dropWhile___at___00Honk_Verify_cloLine_spec__9(v___y_3814_, v___y_3816_);
lean_dec(v___y_3816_);
lean_dec_ref(v___y_3814_);
v___x_3829_ = l_List_drop___redArg(v___x_3827_, v___x_3828_);
lean_dec(v___x_3828_);
lean_inc(v___x_3820_);
lean_inc_ref(v___y_3817_);
v___x_3830_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3830_, 0, v___y_3817_);
lean_ctor_set(v___x_3830_, 1, v___x_3820_);
lean_ctor_set(v___x_3830_, 2, v___x_3829_);
if (lean_obj_tag(v_stack_3823_) == 0)
{
lean_dec(v___x_3820_);
lean_dec(v_l0_3798_);
v___y_3800_ = v___y_3815_;
v_header_3801_ = v_header_3821_;
v_lits_3802_ = v_lits_3822_;
v_alias_3803_ = v_alias_3824_;
v_owed_3804_ = v_owed_3825_;
v_errs_3805_ = v_errs_3826_;
v___y_3806_ = v___x_3830_;
v___y_3807_ = v___y_3817_;
v___y_3808_ = v_stack_3823_;
goto v___jp_3799_;
}
else
{
lean_object* v_head_3831_; lean_object* v_tail_3832_; lean_object* v_what_3833_; lean_object* v_id_3834_; lean_object* v_caps_3835_; lean_object* v_lent_3836_; lean_object* v_loose_3837_; lean_object* v___x_3839_; uint8_t v_isShared_3840_; uint8_t v_isSharedCheck_3859_; 
v_head_3831_ = lean_ctor_get(v_stack_3823_, 0);
lean_inc(v_head_3831_);
v_tail_3832_ = lean_ctor_get(v_stack_3823_, 1);
v_what_3833_ = lean_ctor_get(v_head_3831_, 0);
v_id_3834_ = lean_ctor_get(v_head_3831_, 1);
v_caps_3835_ = lean_ctor_get(v_head_3831_, 2);
v_lent_3836_ = lean_ctor_get(v_head_3831_, 3);
v_loose_3837_ = lean_ctor_get(v_head_3831_, 4);
v_isSharedCheck_3859_ = !lean_is_exclusive(v_head_3831_);
if (v_isSharedCheck_3859_ == 0)
{
v___x_3839_ = v_head_3831_;
v_isShared_3840_ = v_isSharedCheck_3859_;
goto v_resetjp_3838_;
}
else
{
lean_inc(v_loose_3837_);
lean_inc(v_lent_3836_);
lean_inc(v_caps_3835_);
lean_inc(v_id_3834_);
lean_inc(v_what_3833_);
lean_dec(v_head_3831_);
v___x_3839_ = lean_box(0);
v_isShared_3840_ = v_isSharedCheck_3859_;
goto v_resetjp_3838_;
}
v_resetjp_3838_:
{
lean_object* v___x_3841_; uint8_t v___x_3842_; 
v___x_3841_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__9));
v___x_3842_ = lean_string_dec_eq(v_what_3833_, v___x_3841_);
if (v___x_3842_ == 0)
{
lean_del_object(v___x_3839_);
lean_dec(v_loose_3837_);
lean_dec(v_lent_3836_);
lean_dec(v_caps_3835_);
lean_dec_ref(v_id_3834_);
lean_dec_ref(v_what_3833_);
lean_dec(v___x_3820_);
lean_dec(v_l0_3798_);
v___y_3800_ = v___y_3815_;
v_header_3801_ = v_header_3821_;
v_lits_3802_ = v_lits_3822_;
v_alias_3803_ = v_alias_3824_;
v_owed_3804_ = v_owed_3825_;
v_errs_3805_ = v_errs_3826_;
v___y_3806_ = v___x_3830_;
v___y_3807_ = v___y_3817_;
v___y_3808_ = v_stack_3823_;
goto v___jp_3799_;
}
else
{
uint8_t v___x_3843_; 
v___x_3843_ = l_List_isEmpty___redArg(v___x_3820_);
lean_dec(v___x_3820_);
if (v___x_3843_ == 0)
{
lean_object* v___x_3844_; uint8_t v___x_3845_; 
v___x_3844_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__0));
v___x_3845_ = lp_honk_x2dproof_List_elem___at___00Honk_Verify_flowEv_spec__0(v___x_3844_, v_l0_3798_);
lean_dec(v_l0_3798_);
if (v___x_3845_ == 0)
{
lean_object* v___x_3847_; uint8_t v_isShared_3848_; uint8_t v_isSharedCheck_3856_; 
lean_inc(v_tail_3832_);
v_isSharedCheck_3856_ = !lean_is_exclusive(v_stack_3823_);
if (v_isSharedCheck_3856_ == 0)
{
lean_object* v_unused_3857_; lean_object* v_unused_3858_; 
v_unused_3857_ = lean_ctor_get(v_stack_3823_, 1);
lean_dec(v_unused_3857_);
v_unused_3858_ = lean_ctor_get(v_stack_3823_, 0);
lean_dec(v_unused_3858_);
v___x_3847_ = v_stack_3823_;
v_isShared_3848_ = v_isSharedCheck_3856_;
goto v_resetjp_3846_;
}
else
{
lean_dec(v_stack_3823_);
v___x_3847_ = lean_box(0);
v_isShared_3848_ = v_isSharedCheck_3856_;
goto v_resetjp_3846_;
}
v_resetjp_3846_:
{
lean_object* v___x_3850_; 
lean_inc_ref(v___y_3817_);
if (v_isShared_3848_ == 0)
{
lean_ctor_set(v___x_3847_, 1, v_loose_3837_);
lean_ctor_set(v___x_3847_, 0, v___y_3817_);
v___x_3850_ = v___x_3847_;
goto v_reusejp_3849_;
}
else
{
lean_object* v_reuseFailAlloc_3855_; 
v_reuseFailAlloc_3855_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3855_, 0, v___y_3817_);
lean_ctor_set(v_reuseFailAlloc_3855_, 1, v_loose_3837_);
v___x_3850_ = v_reuseFailAlloc_3855_;
goto v_reusejp_3849_;
}
v_reusejp_3849_:
{
lean_object* v___x_3852_; 
if (v_isShared_3840_ == 0)
{
lean_ctor_set(v___x_3839_, 4, v___x_3850_);
v___x_3852_ = v___x_3839_;
goto v_reusejp_3851_;
}
else
{
lean_object* v_reuseFailAlloc_3854_; 
v_reuseFailAlloc_3854_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3854_, 0, v_what_3833_);
lean_ctor_set(v_reuseFailAlloc_3854_, 1, v_id_3834_);
lean_ctor_set(v_reuseFailAlloc_3854_, 2, v_caps_3835_);
lean_ctor_set(v_reuseFailAlloc_3854_, 3, v_lent_3836_);
lean_ctor_set(v_reuseFailAlloc_3854_, 4, v___x_3850_);
v___x_3852_ = v_reuseFailAlloc_3854_;
goto v_reusejp_3851_;
}
v_reusejp_3851_:
{
lean_object* v___x_3853_; 
v___x_3853_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3853_, 0, v___x_3852_);
lean_ctor_set(v___x_3853_, 1, v_tail_3832_);
v___y_3800_ = v___y_3815_;
v_header_3801_ = v_header_3821_;
v_lits_3802_ = v_lits_3822_;
v_alias_3803_ = v_alias_3824_;
v_owed_3804_ = v_owed_3825_;
v_errs_3805_ = v_errs_3826_;
v___y_3806_ = v___x_3830_;
v___y_3807_ = v___y_3817_;
v___y_3808_ = v___x_3853_;
goto v___jp_3799_;
}
}
}
}
else
{
lean_del_object(v___x_3839_);
lean_dec(v_loose_3837_);
lean_dec(v_lent_3836_);
lean_dec(v_caps_3835_);
lean_dec_ref(v_id_3834_);
lean_dec_ref(v_what_3833_);
v___y_3800_ = v___y_3815_;
v_header_3801_ = v_header_3821_;
v_lits_3802_ = v_lits_3822_;
v_alias_3803_ = v_alias_3824_;
v_owed_3804_ = v_owed_3825_;
v_errs_3805_ = v_errs_3826_;
v___y_3806_ = v___x_3830_;
v___y_3807_ = v___y_3817_;
v___y_3808_ = v_stack_3823_;
goto v___jp_3799_;
}
}
else
{
lean_del_object(v___x_3839_);
lean_dec(v_loose_3837_);
lean_dec(v_lent_3836_);
lean_dec(v_caps_3835_);
lean_dec_ref(v_id_3834_);
lean_dec_ref(v_what_3833_);
lean_dec(v_l0_3798_);
v___y_3800_ = v___y_3815_;
v_header_3801_ = v_header_3821_;
v_lits_3802_ = v_lits_3822_;
v_alias_3803_ = v_alias_3824_;
v_owed_3804_ = v_owed_3825_;
v_errs_3805_ = v_errs_3826_;
v___y_3806_ = v___x_3830_;
v___y_3807_ = v___y_3817_;
v___y_3808_ = v_stack_3823_;
goto v___jp_3799_;
}
}
}
}
}
v___jp_3860_:
{
lean_object* v_header_3863_; lean_object* v_lits_3864_; lean_object* v_stack_3865_; lean_object* v_next_3866_; lean_object* v_alias_3867_; lean_object* v_errs_3868_; lean_object* v___x_3870_; uint8_t v_isShared_3871_; uint8_t v_isSharedCheck_3876_; 
v_header_3863_ = lean_ctor_get(v_st_3862_, 0);
v_lits_3864_ = lean_ctor_get(v_st_3862_, 1);
v_stack_3865_ = lean_ctor_get(v_st_3862_, 2);
v_next_3866_ = lean_ctor_get(v_st_3862_, 3);
v_alias_3867_ = lean_ctor_get(v_st_3862_, 4);
v_errs_3868_ = lean_ctor_get(v_st_3862_, 6);
v_isSharedCheck_3876_ = !lean_is_exclusive(v_st_3862_);
if (v_isSharedCheck_3876_ == 0)
{
lean_object* v_unused_3877_; 
v_unused_3877_ = lean_ctor_get(v_st_3862_, 5);
lean_dec(v_unused_3877_);
v___x_3870_ = v_st_3862_;
v_isShared_3871_ = v_isSharedCheck_3876_;
goto v_resetjp_3869_;
}
else
{
lean_inc(v_errs_3868_);
lean_inc(v_alias_3867_);
lean_inc(v_next_3866_);
lean_inc(v_stack_3865_);
lean_inc(v_lits_3864_);
lean_inc(v_header_3863_);
lean_dec(v_st_3862_);
v___x_3870_ = lean_box(0);
v_isShared_3871_ = v_isSharedCheck_3876_;
goto v_resetjp_3869_;
}
v_resetjp_3869_:
{
lean_object* v_lent_3872_; lean_object* v___x_3874_; 
v_lent_3872_ = lean_ctor_get(v___y_3861_, 3);
lean_inc(v_lent_3872_);
lean_dec_ref(v___y_3861_);
if (v_isShared_3871_ == 0)
{
lean_ctor_set(v___x_3870_, 5, v_lent_3872_);
v___x_3874_ = v___x_3870_;
goto v_reusejp_3873_;
}
else
{
lean_object* v_reuseFailAlloc_3875_; 
v_reuseFailAlloc_3875_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3875_, 0, v_header_3863_);
lean_ctor_set(v_reuseFailAlloc_3875_, 1, v_lits_3864_);
lean_ctor_set(v_reuseFailAlloc_3875_, 2, v_stack_3865_);
lean_ctor_set(v_reuseFailAlloc_3875_, 3, v_next_3866_);
lean_ctor_set(v_reuseFailAlloc_3875_, 4, v_alias_3867_);
lean_ctor_set(v_reuseFailAlloc_3875_, 5, v_lent_3872_);
lean_ctor_set(v_reuseFailAlloc_3875_, 6, v_errs_3868_);
v___x_3874_ = v_reuseFailAlloc_3875_;
goto v_reusejp_3873_;
}
v_reusejp_3873_:
{
return v___x_3874_;
}
}
}
v___jp_3878_:
{
uint8_t v___x_3884_; 
v___x_3884_ = lean_string_dec_eq(v_what_3881_, v___y_3879_);
lean_dec_ref(v_what_3881_);
if (v___x_3884_ == 0)
{
lean_dec(v_loose_3882_);
lean_dec_ref(v___y_3880_);
lean_dec(v_l0_3798_);
return v_st_3883_;
}
else
{
uint8_t v___x_3885_; 
v___x_3885_ = l_List_isEmpty___redArg(v_loose_3882_);
lean_dec(v_loose_3882_);
if (v___x_3885_ == 0)
{
lean_object* v___x_3886_; lean_object* v___x_3887_; 
v___x_3886_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__1));
v___x_3887_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3883_, v_l0_3798_, v___x_3886_);
v___y_3861_ = v___y_3880_;
v_st_3862_ = v___x_3887_;
goto v___jp_3860_;
}
else
{
lean_dec(v_l0_3798_);
v___y_3861_ = v___y_3880_;
v_st_3862_ = v_st_3883_;
goto v___jp_3860_;
}
}
}
v___jp_3888_:
{
lean_object* v___x_3900_; 
v___x_3900_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_3900_, 0, v___y_3896_);
lean_ctor_set(v___x_3900_, 1, v___y_3889_);
lean_ctor_set(v___x_3900_, 2, v___y_3899_);
lean_ctor_set(v___x_3900_, 3, v___y_3897_);
lean_ctor_set(v___x_3900_, 4, v___y_3895_);
lean_ctor_set(v___x_3900_, 5, v___y_3894_);
lean_ctor_set(v___x_3900_, 6, v___y_3898_);
v___y_3879_ = v___y_3890_;
v___y_3880_ = v___y_3891_;
v_what_3881_ = v_what_3892_;
v_loose_3882_ = v_loose_3893_;
v_st_3883_ = v___x_3900_;
goto v___jp_3878_;
}
v___jp_3901_:
{
lean_object* v___x_3917_; lean_object* v___x_3918_; lean_object* v_what_3919_; lean_object* v_loose_3920_; lean_object* v___x_3921_; lean_object* v___x_3922_; 
v___x_3917_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_locksMatch___closed__0));
lean_inc(v___y_3905_);
v___x_3918_ = lp_honk_x2dproof___private_Init_Data_List_Impl_0__List_eraseTR_go___at___00Honk_Verify_cloLine_spec__7(v___y_3905_, v___y_3904_, v___y_3905_, v___x_3917_);
lean_dec_ref(v___y_3904_);
lean_dec(v___y_3905_);
v_what_3919_ = lean_ctor_get(v___y_3910_, 0);
lean_inc_ref(v_what_3919_);
v_loose_3920_ = lean_ctor_get(v___y_3910_, 4);
lean_inc(v_loose_3920_);
v___x_3921_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3921_, 0, v___y_3902_);
lean_ctor_set(v___x_3921_, 1, v___y_3907_);
lean_ctor_set(v___x_3921_, 2, v___y_3911_);
lean_ctor_set(v___x_3921_, 3, v___y_3916_);
lean_ctor_set(v___x_3921_, 4, v___x_3918_);
v___x_3922_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3922_, 0, v___x_3921_);
lean_ctor_set(v___x_3922_, 1, v___y_3906_);
v___y_3889_ = v___y_3908_;
v___y_3890_ = v___y_3909_;
v___y_3891_ = v___y_3910_;
v_what_3892_ = v_what_3919_;
v_loose_3893_ = v_loose_3920_;
v___y_3894_ = v___y_3903_;
v___y_3895_ = v___y_3912_;
v___y_3896_ = v___y_3913_;
v___y_3897_ = v___y_3914_;
v___y_3898_ = v___y_3915_;
v___y_3899_ = v___x_3922_;
goto v___jp_3888_;
}
v___jp_3931_:
{
lean_object* v___x_3933_; lean_object* v___x_3934_; 
lean_inc(v_l_3930_);
v___x_3933_ = lp_honk_x2dproof_Honk_Verify_changedSyms(v_l_3930_);
lean_inc(v_l0_3798_);
v___x_3934_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(v_l0_3798_, v___x_3933_, v_st_3932_);
lean_dec(v___x_3933_);
if (lean_obj_tag(v_l_3930_) == 1)
{
lean_object* v_head_3935_; lean_object* v_tail_3936_; lean_object* v___x_3938_; uint8_t v_isShared_3939_; uint8_t v_isSharedCheck_4185_; 
v_head_3935_ = lean_ctor_get(v_l_3930_, 0);
v_tail_3936_ = lean_ctor_get(v_l_3930_, 1);
v_isSharedCheck_4185_ = !lean_is_exclusive(v_l_3930_);
if (v_isSharedCheck_4185_ == 0)
{
v___x_3938_ = v_l_3930_;
v_isShared_3939_ = v_isSharedCheck_4185_;
goto v_resetjp_3937_;
}
else
{
lean_inc(v_tail_3936_);
lean_inc(v_head_3935_);
lean_dec(v_l_3930_);
v___x_3938_ = lean_box(0);
v_isShared_3939_ = v_isSharedCheck_4185_;
goto v_resetjp_3937_;
}
v_resetjp_3937_:
{
lean_object* v___x_3940_; uint8_t v___x_3941_; 
v___x_3940_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__8));
v___x_3941_ = lean_string_dec_eq(v_head_3935_, v___x_3940_);
if (v___x_3941_ == 0)
{
lean_object* v___x_3942_; uint8_t v___x_3943_; 
v___x_3942_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__13));
v___x_3943_ = lean_string_dec_eq(v_head_3935_, v___x_3942_);
if (v___x_3943_ == 0)
{
lean_object* v___x_3944_; uint8_t v___x_3945_; 
v___x_3944_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloStoresOf_spec__3___redArg___closed__0));
v___x_3945_ = lean_string_dec_eq(v_head_3935_, v___x_3944_);
if (v___x_3945_ == 0)
{
lean_object* v___x_3946_; uint8_t v___x_3947_; 
v___x_3946_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__1));
v___x_3947_ = lean_string_dec_eq(v_head_3935_, v___x_3946_);
if (v___x_3947_ == 0)
{
lean_object* v___x_3948_; uint8_t v___x_3949_; 
v___x_3948_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_changedSyms___closed__1));
v___x_3949_ = lean_string_dec_eq(v_head_3935_, v___x_3948_);
if (v___x_3949_ == 0)
{
lean_object* v___x_3950_; uint8_t v___x_3951_; 
v___x_3950_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__9));
v___x_3951_ = lean_string_dec_eq(v_head_3935_, v___x_3950_);
if (v___x_3951_ == 0)
{
lean_object* v___x_3952_; uint8_t v___x_3953_; 
v___x_3952_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__10));
v___x_3953_ = lean_string_dec_eq(v_head_3935_, v___x_3952_);
if (v___x_3953_ == 0)
{
lean_object* v___x_3954_; uint8_t v___x_3955_; 
lean_del_object(v___x_3938_);
v___x_3954_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__11));
v___x_3955_ = lean_string_dec_eq(v_head_3935_, v___x_3954_);
lean_dec(v_head_3935_);
if (v___x_3955_ == 0)
{
lean_dec(v_tail_3936_);
lean_dec(v_l0_3798_);
return v___x_3934_;
}
else
{
if (lean_obj_tag(v_tail_3936_) == 0)
{
lean_object* v_stack_3956_; 
v_stack_3956_ = lean_ctor_get(v___x_3934_, 2);
lean_inc(v_stack_3956_);
if (lean_obj_tag(v_stack_3956_) == 0)
{
lean_dec(v_l0_3798_);
return v___x_3934_;
}
else
{
lean_object* v_head_3957_; lean_object* v_header_3958_; lean_object* v_lits_3959_; lean_object* v_next_3960_; lean_object* v_alias_3961_; lean_object* v_owed_3962_; lean_object* v_errs_3963_; lean_object* v___x_3965_; uint8_t v_isShared_3966_; uint8_t v_isSharedCheck_4012_; 
v_head_3957_ = lean_ctor_get(v_stack_3956_, 0);
lean_inc(v_head_3957_);
v_header_3958_ = lean_ctor_get(v___x_3934_, 0);
v_lits_3959_ = lean_ctor_get(v___x_3934_, 1);
v_next_3960_ = lean_ctor_get(v___x_3934_, 3);
v_alias_3961_ = lean_ctor_get(v___x_3934_, 4);
v_owed_3962_ = lean_ctor_get(v___x_3934_, 5);
v_errs_3963_ = lean_ctor_get(v___x_3934_, 6);
v_isSharedCheck_4012_ = !lean_is_exclusive(v___x_3934_);
if (v_isSharedCheck_4012_ == 0)
{
lean_object* v_unused_4013_; 
v_unused_4013_ = lean_ctor_get(v___x_3934_, 2);
lean_dec(v_unused_4013_);
v___x_3965_ = v___x_3934_;
v_isShared_3966_ = v_isSharedCheck_4012_;
goto v_resetjp_3964_;
}
else
{
lean_inc(v_errs_3963_);
lean_inc(v_owed_3962_);
lean_inc(v_alias_3961_);
lean_inc(v_next_3960_);
lean_inc(v_lits_3959_);
lean_inc(v_header_3958_);
lean_dec(v___x_3934_);
v___x_3965_ = lean_box(0);
v_isShared_3966_ = v_isSharedCheck_4012_;
goto v_resetjp_3964_;
}
v_resetjp_3964_:
{
lean_object* v_tail_3967_; lean_object* v_what_3968_; lean_object* v_id_3969_; lean_object* v_loose_3970_; lean_object* v___x_3972_; 
v_tail_3967_ = lean_ctor_get(v_stack_3956_, 1);
lean_inc(v_tail_3967_);
lean_dec_ref_known(v_stack_3956_, 2);
v_what_3968_ = lean_ctor_get(v_head_3957_, 0);
v_id_3969_ = lean_ctor_get(v_head_3957_, 1);
v_loose_3970_ = lean_ctor_get(v_head_3957_, 4);
lean_inc(v_lits_3959_);
if (v_isShared_3966_ == 0)
{
lean_ctor_set(v___x_3965_, 2, v_tail_3967_);
v___x_3972_ = v___x_3965_;
goto v_reusejp_3971_;
}
else
{
lean_object* v_reuseFailAlloc_4011_; 
v_reuseFailAlloc_4011_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4011_, 0, v_header_3958_);
lean_ctor_set(v_reuseFailAlloc_4011_, 1, v_lits_3959_);
lean_ctor_set(v_reuseFailAlloc_4011_, 2, v_tail_3967_);
lean_ctor_set(v_reuseFailAlloc_4011_, 3, v_next_3960_);
lean_ctor_set(v_reuseFailAlloc_4011_, 4, v_alias_3961_);
lean_ctor_set(v_reuseFailAlloc_4011_, 5, v_owed_3962_);
lean_ctor_set(v_reuseFailAlloc_4011_, 6, v_errs_3963_);
v___x_3972_ = v_reuseFailAlloc_4011_;
goto v_reusejp_3971_;
}
v_reusejp_3971_:
{
uint8_t v___x_3973_; 
v___x_3973_ = lean_string_dec_eq(v_what_3968_, v___x_3946_);
if (v___x_3973_ == 0)
{
lean_inc(v_loose_3970_);
lean_inc_ref(v_what_3968_);
lean_dec(v_lits_3959_);
v___y_3879_ = v___x_3950_;
v___y_3880_ = v_head_3957_;
v_what_3881_ = v_what_3968_;
v_loose_3882_ = v_loose_3970_;
v_st_3883_ = v___x_3972_;
goto v___jp_3878_;
}
else
{
lean_object* v___x_3974_; 
v___x_3974_ = lp_honk_x2dproof_List_find_x3f___at___00Honk_Verify_cloLine_spec__0(v_head_3957_, v_lits_3959_);
lean_dec(v_lits_3959_);
if (lean_obj_tag(v___x_3974_) == 0)
{
lean_object* v___x_3975_; lean_object* v___x_3976_; 
lean_inc(v_loose_3970_);
lean_inc_ref(v_what_3968_);
v___x_3975_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__2));
lean_inc(v_l0_3798_);
v___x_3976_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v___x_3972_, v_l0_3798_, v___x_3975_);
v___y_3879_ = v___x_3950_;
v___y_3880_ = v_head_3957_;
v_what_3881_ = v_what_3968_;
v_loose_3882_ = v_loose_3970_;
v_st_3883_ = v___x_3976_;
goto v___jp_3878_;
}
else
{
lean_object* v_val_3977_; lean_object* v_caps_3978_; lean_object* v_muts_3979_; lean_object* v___x_3980_; lean_object* v___x_3981_; lean_object* v_stack_3982_; 
v_val_3977_ = lean_ctor_get(v___x_3974_, 0);
lean_inc(v_val_3977_);
lean_dec_ref_known(v___x_3974_, 1);
v_caps_3978_ = lean_ctor_get(v_val_3977_, 1);
lean_inc(v_caps_3978_);
v_muts_3979_ = lean_ctor_get(v_val_3977_, 2);
lean_inc(v_muts_3979_);
lean_dec(v_val_3977_);
lean_inc_n(v_l0_3798_, 2);
v___x_3980_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(v_head_3957_, v_l0_3798_, v_muts_3979_, v___x_3972_);
v___x_3981_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(v_head_3957_, v_l0_3798_, v_caps_3978_, v___x_3980_);
lean_dec(v_caps_3978_);
v_stack_3982_ = lean_ctor_get(v___x_3981_, 2);
lean_inc(v_stack_3982_);
if (lean_obj_tag(v_stack_3982_) == 0)
{
lean_object* v_header_3983_; lean_object* v_lits_3984_; lean_object* v_next_3985_; lean_object* v_alias_3986_; lean_object* v_owed_3987_; lean_object* v_errs_3988_; 
lean_inc(v_loose_3970_);
lean_inc_ref(v_what_3968_);
lean_dec(v_muts_3979_);
v_header_3983_ = lean_ctor_get(v___x_3981_, 0);
lean_inc_ref(v_header_3983_);
v_lits_3984_ = lean_ctor_get(v___x_3981_, 1);
lean_inc(v_lits_3984_);
v_next_3985_ = lean_ctor_get(v___x_3981_, 3);
lean_inc_ref(v_next_3985_);
v_alias_3986_ = lean_ctor_get(v___x_3981_, 4);
lean_inc(v_alias_3986_);
v_owed_3987_ = lean_ctor_get(v___x_3981_, 5);
lean_inc(v_owed_3987_);
v_errs_3988_ = lean_ctor_get(v___x_3981_, 6);
lean_inc(v_errs_3988_);
lean_dec_ref(v___x_3981_);
v___y_3889_ = v_lits_3984_;
v___y_3890_ = v___x_3950_;
v___y_3891_ = v_head_3957_;
v_what_3892_ = v_what_3968_;
v_loose_3893_ = v_loose_3970_;
v___y_3894_ = v_owed_3987_;
v___y_3895_ = v_alias_3986_;
v___y_3896_ = v_header_3983_;
v___y_3897_ = v_next_3985_;
v___y_3898_ = v_errs_3988_;
v___y_3899_ = v_stack_3982_;
goto v___jp_3888_;
}
else
{
lean_object* v_head_3989_; lean_object* v_header_3990_; lean_object* v_lits_3991_; lean_object* v_next_3992_; lean_object* v_alias_3993_; lean_object* v_owed_3994_; lean_object* v_errs_3995_; lean_object* v_tail_3996_; lean_object* v___x_3998_; uint8_t v_isShared_3999_; uint8_t v_isSharedCheck_4009_; 
lean_inc_ref(v_id_3969_);
v_head_3989_ = lean_ctor_get(v_stack_3982_, 0);
lean_inc(v_head_3989_);
v_header_3990_ = lean_ctor_get(v___x_3981_, 0);
lean_inc_ref(v_header_3990_);
v_lits_3991_ = lean_ctor_get(v___x_3981_, 1);
lean_inc(v_lits_3991_);
v_next_3992_ = lean_ctor_get(v___x_3981_, 3);
lean_inc_ref(v_next_3992_);
v_alias_3993_ = lean_ctor_get(v___x_3981_, 4);
lean_inc(v_alias_3993_);
v_owed_3994_ = lean_ctor_get(v___x_3981_, 5);
lean_inc(v_owed_3994_);
v_errs_3995_ = lean_ctor_get(v___x_3981_, 6);
lean_inc(v_errs_3995_);
lean_dec_ref(v___x_3981_);
v_tail_3996_ = lean_ctor_get(v_stack_3982_, 1);
v_isSharedCheck_4009_ = !lean_is_exclusive(v_stack_3982_);
if (v_isSharedCheck_4009_ == 0)
{
lean_object* v_unused_4010_; 
v_unused_4010_ = lean_ctor_get(v_stack_3982_, 0);
lean_dec(v_unused_4010_);
v___x_3998_ = v_stack_3982_;
v_isShared_3999_ = v_isSharedCheck_4009_;
goto v_resetjp_3997_;
}
else
{
lean_inc(v_tail_3996_);
lean_dec(v_stack_3982_);
v___x_3998_ = lean_box(0);
v_isShared_3999_ = v_isSharedCheck_4009_;
goto v_resetjp_3997_;
}
v_resetjp_3997_:
{
lean_object* v_what_4000_; lean_object* v_id_4001_; lean_object* v_caps_4002_; lean_object* v_lent_4003_; lean_object* v_loose_4004_; uint8_t v___x_4005_; 
v_what_4000_ = lean_ctor_get(v_head_3989_, 0);
lean_inc_ref(v_what_4000_);
v_id_4001_ = lean_ctor_get(v_head_3989_, 1);
lean_inc_ref(v_id_4001_);
v_caps_4002_ = lean_ctor_get(v_head_3989_, 2);
lean_inc(v_caps_4002_);
v_lent_4003_ = lean_ctor_get(v_head_3989_, 3);
lean_inc(v_lent_4003_);
v_loose_4004_ = lean_ctor_get(v_head_3989_, 4);
lean_inc(v_loose_4004_);
lean_dec(v_head_3989_);
v___x_4005_ = l_List_isEmpty___redArg(v_muts_3979_);
lean_dec(v_muts_3979_);
if (v___x_4005_ == 0)
{
lean_object* v___x_4007_; 
lean_inc_ref(v_id_3969_);
if (v_isShared_3999_ == 0)
{
lean_ctor_set(v___x_3998_, 1, v_lent_4003_);
lean_ctor_set(v___x_3998_, 0, v_id_3969_);
v___x_4007_ = v___x_3998_;
goto v_reusejp_4006_;
}
else
{
lean_object* v_reuseFailAlloc_4008_; 
v_reuseFailAlloc_4008_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4008_, 0, v_id_3969_);
lean_ctor_set(v_reuseFailAlloc_4008_, 1, v_lent_4003_);
v___x_4007_ = v_reuseFailAlloc_4008_;
goto v_reusejp_4006_;
}
v_reusejp_4006_:
{
v___y_3902_ = v_what_4000_;
v___y_3903_ = v_owed_3994_;
v___y_3904_ = v_id_3969_;
v___y_3905_ = v_loose_4004_;
v___y_3906_ = v_tail_3996_;
v___y_3907_ = v_id_4001_;
v___y_3908_ = v_lits_3991_;
v___y_3909_ = v___x_3950_;
v___y_3910_ = v_head_3957_;
v___y_3911_ = v_caps_4002_;
v___y_3912_ = v_alias_3993_;
v___y_3913_ = v_header_3990_;
v___y_3914_ = v_next_3992_;
v___y_3915_ = v_errs_3995_;
v___y_3916_ = v___x_4007_;
goto v___jp_3901_;
}
}
else
{
lean_del_object(v___x_3998_);
v___y_3902_ = v_what_4000_;
v___y_3903_ = v_owed_3994_;
v___y_3904_ = v_id_3969_;
v___y_3905_ = v_loose_4004_;
v___y_3906_ = v_tail_3996_;
v___y_3907_ = v_id_4001_;
v___y_3908_ = v_lits_3991_;
v___y_3909_ = v___x_3950_;
v___y_3910_ = v_head_3957_;
v___y_3911_ = v_caps_4002_;
v___y_3912_ = v_alias_3993_;
v___y_3913_ = v_header_3990_;
v___y_3914_ = v_next_3992_;
v___y_3915_ = v_errs_3995_;
v___y_3916_ = v_lent_4003_;
goto v___jp_3901_;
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
lean_dec(v_tail_3936_);
lean_dec(v_l0_3798_);
return v___x_3934_;
}
}
}
else
{
lean_dec(v_head_3935_);
lean_dec(v_l0_3798_);
if (lean_obj_tag(v_tail_3936_) == 0)
{
lean_object* v_header_4014_; lean_object* v_lits_4015_; lean_object* v_stack_4016_; lean_object* v_next_4017_; lean_object* v_alias_4018_; lean_object* v_owed_4019_; lean_object* v_errs_4020_; lean_object* v___x_4022_; uint8_t v_isShared_4023_; uint8_t v_isSharedCheck_4033_; 
v_header_4014_ = lean_ctor_get(v___x_3934_, 0);
v_lits_4015_ = lean_ctor_get(v___x_3934_, 1);
v_stack_4016_ = lean_ctor_get(v___x_3934_, 2);
v_next_4017_ = lean_ctor_get(v___x_3934_, 3);
v_alias_4018_ = lean_ctor_get(v___x_3934_, 4);
v_owed_4019_ = lean_ctor_get(v___x_3934_, 5);
v_errs_4020_ = lean_ctor_get(v___x_3934_, 6);
v_isSharedCheck_4033_ = !lean_is_exclusive(v___x_3934_);
if (v_isSharedCheck_4033_ == 0)
{
v___x_4022_ = v___x_3934_;
v_isShared_4023_ = v_isSharedCheck_4033_;
goto v_resetjp_4021_;
}
else
{
lean_inc(v_errs_4020_);
lean_inc(v_owed_4019_);
lean_inc(v_alias_4018_);
lean_inc(v_next_4017_);
lean_inc(v_stack_4016_);
lean_inc(v_lits_4015_);
lean_inc(v_header_4014_);
lean_dec(v___x_3934_);
v___x_4022_ = lean_box(0);
v_isShared_4023_ = v_isSharedCheck_4033_;
goto v_resetjp_4021_;
}
v_resetjp_4021_:
{
lean_object* v___x_4025_; 
if (v_isShared_3939_ == 0)
{
lean_ctor_set(v___x_3938_, 1, v_stack_4016_);
lean_ctor_set(v___x_3938_, 0, v_next_4017_);
v___x_4025_ = v___x_3938_;
goto v_reusejp_4024_;
}
else
{
lean_object* v_reuseFailAlloc_4032_; 
v_reuseFailAlloc_4032_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4032_, 0, v_next_4017_);
lean_ctor_set(v_reuseFailAlloc_4032_, 1, v_stack_4016_);
v___x_4025_ = v_reuseFailAlloc_4032_;
goto v_reusejp_4024_;
}
v_reusejp_4024_:
{
lean_object* v___x_4026_; lean_object* v___x_4027_; lean_object* v___x_4028_; lean_object* v___x_4030_; 
v___x_4026_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v___x_4027_ = lean_box(0);
v___x_4028_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4028_, 0, v___x_4026_);
lean_ctor_set(v___x_4028_, 1, v___x_4026_);
lean_ctor_set(v___x_4028_, 2, v___x_4027_);
lean_ctor_set(v___x_4028_, 3, v_tail_3936_);
lean_ctor_set(v___x_4028_, 4, v_tail_3936_);
if (v_isShared_4023_ == 0)
{
lean_ctor_set(v___x_4022_, 3, v___x_4028_);
lean_ctor_set(v___x_4022_, 2, v___x_4025_);
v___x_4030_ = v___x_4022_;
goto v_reusejp_4029_;
}
else
{
lean_object* v_reuseFailAlloc_4031_; 
v_reuseFailAlloc_4031_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4031_, 0, v_header_4014_);
lean_ctor_set(v_reuseFailAlloc_4031_, 1, v_lits_4015_);
lean_ctor_set(v_reuseFailAlloc_4031_, 2, v___x_4025_);
lean_ctor_set(v_reuseFailAlloc_4031_, 3, v___x_4028_);
lean_ctor_set(v_reuseFailAlloc_4031_, 4, v_alias_4018_);
lean_ctor_set(v_reuseFailAlloc_4031_, 5, v_owed_4019_);
lean_ctor_set(v_reuseFailAlloc_4031_, 6, v_errs_4020_);
v___x_4030_ = v_reuseFailAlloc_4031_;
goto v_reusejp_4029_;
}
v_reusejp_4029_:
{
return v___x_4030_;
}
}
}
}
else
{
lean_del_object(v___x_3938_);
lean_dec(v_tail_3936_);
return v___x_3934_;
}
}
}
else
{
lean_del_object(v___x_3938_);
lean_dec(v_head_3935_);
lean_dec(v_l0_3798_);
if (lean_obj_tag(v_tail_3936_) == 1)
{
lean_object* v_tail_4034_; 
v_tail_4034_ = lean_ctor_get(v_tail_3936_, 1);
lean_inc(v_tail_4034_);
lean_dec_ref_known(v_tail_3936_, 2);
if (lean_obj_tag(v_tail_4034_) == 0)
{
lean_object* v_header_4035_; lean_object* v_lits_4036_; lean_object* v_stack_4037_; lean_object* v_alias_4038_; lean_object* v_owed_4039_; lean_object* v_errs_4040_; lean_object* v___x_4042_; uint8_t v_isShared_4043_; uint8_t v_isSharedCheck_4050_; 
v_header_4035_ = lean_ctor_get(v___x_3934_, 0);
v_lits_4036_ = lean_ctor_get(v___x_3934_, 1);
v_stack_4037_ = lean_ctor_get(v___x_3934_, 2);
v_alias_4038_ = lean_ctor_get(v___x_3934_, 4);
v_owed_4039_ = lean_ctor_get(v___x_3934_, 5);
v_errs_4040_ = lean_ctor_get(v___x_3934_, 6);
v_isSharedCheck_4050_ = !lean_is_exclusive(v___x_3934_);
if (v_isSharedCheck_4050_ == 0)
{
lean_object* v_unused_4051_; 
v_unused_4051_ = lean_ctor_get(v___x_3934_, 3);
lean_dec(v_unused_4051_);
v___x_4042_ = v___x_3934_;
v_isShared_4043_ = v_isSharedCheck_4050_;
goto v_resetjp_4041_;
}
else
{
lean_inc(v_errs_4040_);
lean_inc(v_owed_4039_);
lean_inc(v_alias_4038_);
lean_inc(v_stack_4037_);
lean_inc(v_lits_4036_);
lean_inc(v_header_4035_);
lean_dec(v___x_3934_);
v___x_4042_ = lean_box(0);
v_isShared_4043_ = v_isSharedCheck_4050_;
goto v_resetjp_4041_;
}
v_resetjp_4041_:
{
lean_object* v___x_4044_; lean_object* v___x_4045_; lean_object* v___x_4046_; lean_object* v___x_4048_; 
v___x_4044_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v___x_4045_ = lean_box(0);
v___x_4046_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4046_, 0, v___x_3950_);
lean_ctor_set(v___x_4046_, 1, v___x_4044_);
lean_ctor_set(v___x_4046_, 2, v___x_4045_);
lean_ctor_set(v___x_4046_, 3, v_tail_4034_);
lean_ctor_set(v___x_4046_, 4, v_tail_4034_);
if (v_isShared_4043_ == 0)
{
lean_ctor_set(v___x_4042_, 3, v___x_4046_);
v___x_4048_ = v___x_4042_;
goto v_reusejp_4047_;
}
else
{
lean_object* v_reuseFailAlloc_4049_; 
v_reuseFailAlloc_4049_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4049_, 0, v_header_4035_);
lean_ctor_set(v_reuseFailAlloc_4049_, 1, v_lits_4036_);
lean_ctor_set(v_reuseFailAlloc_4049_, 2, v_stack_4037_);
lean_ctor_set(v_reuseFailAlloc_4049_, 3, v___x_4046_);
lean_ctor_set(v_reuseFailAlloc_4049_, 4, v_alias_4038_);
lean_ctor_set(v_reuseFailAlloc_4049_, 5, v_owed_4039_);
lean_ctor_set(v_reuseFailAlloc_4049_, 6, v_errs_4040_);
v___x_4048_ = v_reuseFailAlloc_4049_;
goto v_reusejp_4047_;
}
v_reusejp_4047_:
{
return v___x_4048_;
}
}
}
else
{
lean_dec(v_tail_4034_);
return v___x_3934_;
}
}
else
{
lean_dec(v_tail_3936_);
return v___x_3934_;
}
}
}
else
{
lean_del_object(v___x_3938_);
lean_dec(v_head_3935_);
lean_dec(v_l0_3798_);
if (lean_obj_tag(v_tail_3936_) == 1)
{
lean_object* v_tail_4052_; 
v_tail_4052_ = lean_ctor_get(v_tail_3936_, 1);
lean_inc(v_tail_4052_);
if (lean_obj_tag(v_tail_4052_) == 1)
{
lean_object* v_tail_4053_; 
v_tail_4053_ = lean_ctor_get(v_tail_4052_, 1);
if (lean_obj_tag(v_tail_4053_) == 0)
{
lean_object* v_stack_4054_; 
v_stack_4054_ = lean_ctor_get(v___x_3934_, 2);
lean_inc(v_stack_4054_);
if (lean_obj_tag(v_stack_4054_) == 0)
{
lean_dec_ref_known(v_tail_4052_, 2);
lean_dec_ref_known(v_tail_3936_, 2);
return v___x_3934_;
}
else
{
lean_object* v_head_4055_; lean_object* v_head_4056_; lean_object* v___x_4058_; uint8_t v_isShared_4059_; uint8_t v_isSharedCheck_4107_; 
v_head_4055_ = lean_ctor_get(v_stack_4054_, 0);
lean_inc(v_head_4055_);
v_head_4056_ = lean_ctor_get(v_tail_3936_, 0);
v_isSharedCheck_4107_ = !lean_is_exclusive(v_tail_3936_);
if (v_isSharedCheck_4107_ == 0)
{
lean_object* v_unused_4108_; 
v_unused_4108_ = lean_ctor_get(v_tail_3936_, 1);
lean_dec(v_unused_4108_);
v___x_4058_ = v_tail_3936_;
v_isShared_4059_ = v_isSharedCheck_4107_;
goto v_resetjp_4057_;
}
else
{
lean_inc(v_head_4056_);
lean_dec(v_tail_3936_);
v___x_4058_ = lean_box(0);
v_isShared_4059_ = v_isSharedCheck_4107_;
goto v_resetjp_4057_;
}
v_resetjp_4057_:
{
lean_object* v_head_4060_; lean_object* v___x_4062_; uint8_t v_isShared_4063_; uint8_t v_isSharedCheck_4105_; 
v_head_4060_ = lean_ctor_get(v_tail_4052_, 0);
v_isSharedCheck_4105_ = !lean_is_exclusive(v_tail_4052_);
if (v_isSharedCheck_4105_ == 0)
{
lean_object* v_unused_4106_; 
v_unused_4106_ = lean_ctor_get(v_tail_4052_, 1);
lean_dec(v_unused_4106_);
v___x_4062_ = v_tail_4052_;
v_isShared_4063_ = v_isSharedCheck_4105_;
goto v_resetjp_4061_;
}
else
{
lean_inc(v_head_4060_);
lean_dec(v_tail_4052_);
v___x_4062_ = lean_box(0);
v_isShared_4063_ = v_isSharedCheck_4105_;
goto v_resetjp_4061_;
}
v_resetjp_4061_:
{
lean_object* v_header_4064_; lean_object* v_lits_4065_; lean_object* v_next_4066_; lean_object* v_alias_4067_; lean_object* v_owed_4068_; lean_object* v_errs_4069_; lean_object* v___x_4071_; uint8_t v_isShared_4072_; uint8_t v_isSharedCheck_4103_; 
v_header_4064_ = lean_ctor_get(v___x_3934_, 0);
v_lits_4065_ = lean_ctor_get(v___x_3934_, 1);
v_next_4066_ = lean_ctor_get(v___x_3934_, 3);
v_alias_4067_ = lean_ctor_get(v___x_3934_, 4);
v_owed_4068_ = lean_ctor_get(v___x_3934_, 5);
v_errs_4069_ = lean_ctor_get(v___x_3934_, 6);
v_isSharedCheck_4103_ = !lean_is_exclusive(v___x_3934_);
if (v_isSharedCheck_4103_ == 0)
{
lean_object* v_unused_4104_; 
v_unused_4104_ = lean_ctor_get(v___x_3934_, 2);
lean_dec(v_unused_4104_);
v___x_4071_ = v___x_3934_;
v_isShared_4072_ = v_isSharedCheck_4103_;
goto v_resetjp_4070_;
}
else
{
lean_inc(v_errs_4069_);
lean_inc(v_owed_4068_);
lean_inc(v_alias_4067_);
lean_inc(v_next_4066_);
lean_inc(v_lits_4065_);
lean_inc(v_header_4064_);
lean_dec(v___x_3934_);
v___x_4071_ = lean_box(0);
v_isShared_4072_ = v_isSharedCheck_4103_;
goto v_resetjp_4070_;
}
v_resetjp_4070_:
{
lean_object* v_tail_4073_; lean_object* v___x_4075_; uint8_t v_isShared_4076_; uint8_t v_isSharedCheck_4101_; 
v_tail_4073_ = lean_ctor_get(v_stack_4054_, 1);
v_isSharedCheck_4101_ = !lean_is_exclusive(v_stack_4054_);
if (v_isSharedCheck_4101_ == 0)
{
lean_object* v_unused_4102_; 
v_unused_4102_ = lean_ctor_get(v_stack_4054_, 0);
lean_dec(v_unused_4102_);
v___x_4075_ = v_stack_4054_;
v_isShared_4076_ = v_isSharedCheck_4101_;
goto v_resetjp_4074_;
}
else
{
lean_inc(v_tail_4073_);
lean_dec(v_stack_4054_);
v___x_4075_ = lean_box(0);
v_isShared_4076_ = v_isSharedCheck_4101_;
goto v_resetjp_4074_;
}
v_resetjp_4074_:
{
lean_object* v_what_4077_; lean_object* v_id_4078_; lean_object* v_caps_4079_; lean_object* v_lent_4080_; lean_object* v_loose_4081_; lean_object* v___x_4083_; uint8_t v_isShared_4084_; uint8_t v_isSharedCheck_4100_; 
v_what_4077_ = lean_ctor_get(v_head_4055_, 0);
v_id_4078_ = lean_ctor_get(v_head_4055_, 1);
v_caps_4079_ = lean_ctor_get(v_head_4055_, 2);
v_lent_4080_ = lean_ctor_get(v_head_4055_, 3);
v_loose_4081_ = lean_ctor_get(v_head_4055_, 4);
v_isSharedCheck_4100_ = !lean_is_exclusive(v_head_4055_);
if (v_isSharedCheck_4100_ == 0)
{
v___x_4083_ = v_head_4055_;
v_isShared_4084_ = v_isSharedCheck_4100_;
goto v_resetjp_4082_;
}
else
{
lean_inc(v_loose_4081_);
lean_inc(v_lent_4080_);
lean_inc(v_caps_4079_);
lean_inc(v_id_4078_);
lean_inc(v_what_4077_);
lean_dec(v_head_4055_);
v___x_4083_ = lean_box(0);
v_isShared_4084_ = v_isSharedCheck_4100_;
goto v_resetjp_4082_;
}
v_resetjp_4082_:
{
lean_object* v___x_4086_; 
if (v_isShared_4059_ == 0)
{
lean_ctor_set_tag(v___x_4058_, 0);
lean_ctor_set(v___x_4058_, 1, v_head_4060_);
v___x_4086_ = v___x_4058_;
goto v_reusejp_4085_;
}
else
{
lean_object* v_reuseFailAlloc_4099_; 
v_reuseFailAlloc_4099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4099_, 0, v_head_4056_);
lean_ctor_set(v_reuseFailAlloc_4099_, 1, v_head_4060_);
v___x_4086_ = v_reuseFailAlloc_4099_;
goto v_reusejp_4085_;
}
v_reusejp_4085_:
{
lean_object* v___x_4088_; 
if (v_isShared_4076_ == 0)
{
lean_ctor_set(v___x_4075_, 1, v_caps_4079_);
lean_ctor_set(v___x_4075_, 0, v___x_4086_);
v___x_4088_ = v___x_4075_;
goto v_reusejp_4087_;
}
else
{
lean_object* v_reuseFailAlloc_4098_; 
v_reuseFailAlloc_4098_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4098_, 0, v___x_4086_);
lean_ctor_set(v_reuseFailAlloc_4098_, 1, v_caps_4079_);
v___x_4088_ = v_reuseFailAlloc_4098_;
goto v_reusejp_4087_;
}
v_reusejp_4087_:
{
lean_object* v___x_4090_; 
if (v_isShared_4084_ == 0)
{
lean_ctor_set(v___x_4083_, 2, v___x_4088_);
v___x_4090_ = v___x_4083_;
goto v_reusejp_4089_;
}
else
{
lean_object* v_reuseFailAlloc_4097_; 
v_reuseFailAlloc_4097_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4097_, 0, v_what_4077_);
lean_ctor_set(v_reuseFailAlloc_4097_, 1, v_id_4078_);
lean_ctor_set(v_reuseFailAlloc_4097_, 2, v___x_4088_);
lean_ctor_set(v_reuseFailAlloc_4097_, 3, v_lent_4080_);
lean_ctor_set(v_reuseFailAlloc_4097_, 4, v_loose_4081_);
v___x_4090_ = v_reuseFailAlloc_4097_;
goto v_reusejp_4089_;
}
v_reusejp_4089_:
{
lean_object* v___x_4092_; 
if (v_isShared_4063_ == 0)
{
lean_ctor_set(v___x_4062_, 1, v_tail_4073_);
lean_ctor_set(v___x_4062_, 0, v___x_4090_);
v___x_4092_ = v___x_4062_;
goto v_reusejp_4091_;
}
else
{
lean_object* v_reuseFailAlloc_4096_; 
v_reuseFailAlloc_4096_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4096_, 0, v___x_4090_);
lean_ctor_set(v_reuseFailAlloc_4096_, 1, v_tail_4073_);
v___x_4092_ = v_reuseFailAlloc_4096_;
goto v_reusejp_4091_;
}
v_reusejp_4091_:
{
lean_object* v___x_4094_; 
if (v_isShared_4072_ == 0)
{
lean_ctor_set(v___x_4071_, 2, v___x_4092_);
v___x_4094_ = v___x_4071_;
goto v_reusejp_4093_;
}
else
{
lean_object* v_reuseFailAlloc_4095_; 
v_reuseFailAlloc_4095_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4095_, 0, v_header_4064_);
lean_ctor_set(v_reuseFailAlloc_4095_, 1, v_lits_4065_);
lean_ctor_set(v_reuseFailAlloc_4095_, 2, v___x_4092_);
lean_ctor_set(v_reuseFailAlloc_4095_, 3, v_next_4066_);
lean_ctor_set(v_reuseFailAlloc_4095_, 4, v_alias_4067_);
lean_ctor_set(v_reuseFailAlloc_4095_, 5, v_owed_4068_);
lean_ctor_set(v_reuseFailAlloc_4095_, 6, v_errs_4069_);
v___x_4094_ = v_reuseFailAlloc_4095_;
goto v_reusejp_4093_;
}
v_reusejp_4093_:
{
return v___x_4094_;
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
lean_dec_ref_known(v_tail_4052_, 2);
lean_dec_ref_known(v_tail_3936_, 2);
return v___x_3934_;
}
}
else
{
lean_dec(v_tail_4052_);
lean_dec_ref_known(v_tail_3936_, 2);
return v___x_3934_;
}
}
else
{
lean_dec(v_tail_3936_);
return v___x_3934_;
}
}
}
else
{
lean_del_object(v___x_3938_);
lean_dec(v_head_3935_);
if (lean_obj_tag(v_tail_3936_) == 0)
{
lean_object* v_header_4109_; lean_object* v_lits_4110_; lean_object* v_stack_4111_; lean_object* v_alias_4112_; lean_object* v_owed_4113_; lean_object* v_errs_4114_; lean_object* v___x_4116_; uint8_t v_isShared_4117_; uint8_t v_isSharedCheck_4124_; 
v_header_4109_ = lean_ctor_get(v___x_3934_, 0);
v_lits_4110_ = lean_ctor_get(v___x_3934_, 1);
v_stack_4111_ = lean_ctor_get(v___x_3934_, 2);
v_alias_4112_ = lean_ctor_get(v___x_3934_, 4);
v_owed_4113_ = lean_ctor_get(v___x_3934_, 5);
v_errs_4114_ = lean_ctor_get(v___x_3934_, 6);
v_isSharedCheck_4124_ = !lean_is_exclusive(v___x_3934_);
if (v_isSharedCheck_4124_ == 0)
{
lean_object* v_unused_4125_; 
v_unused_4125_ = lean_ctor_get(v___x_3934_, 3);
lean_dec(v_unused_4125_);
v___x_4116_ = v___x_3934_;
v_isShared_4117_ = v_isSharedCheck_4124_;
goto v_resetjp_4115_;
}
else
{
lean_inc(v_errs_4114_);
lean_inc(v_owed_4113_);
lean_inc(v_alias_4112_);
lean_inc(v_stack_4111_);
lean_inc(v_lits_4110_);
lean_inc(v_header_4109_);
lean_dec(v___x_3934_);
v___x_4116_ = lean_box(0);
v_isShared_4117_ = v_isSharedCheck_4124_;
goto v_resetjp_4115_;
}
v_resetjp_4115_:
{
lean_object* v___x_4118_; lean_object* v___x_4119_; lean_object* v___x_4120_; lean_object* v___x_4122_; 
v___x_4118_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l0_3798_);
lean_dec(v_l0_3798_);
v___x_4119_ = lean_box(0);
v___x_4120_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4120_, 0, v___x_3946_);
lean_ctor_set(v___x_4120_, 1, v___x_4118_);
lean_ctor_set(v___x_4120_, 2, v___x_4119_);
lean_ctor_set(v___x_4120_, 3, v_tail_3936_);
lean_ctor_set(v___x_4120_, 4, v_tail_3936_);
if (v_isShared_4117_ == 0)
{
lean_ctor_set(v___x_4116_, 3, v___x_4120_);
v___x_4122_ = v___x_4116_;
goto v_reusejp_4121_;
}
else
{
lean_object* v_reuseFailAlloc_4123_; 
v_reuseFailAlloc_4123_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4123_, 0, v_header_4109_);
lean_ctor_set(v_reuseFailAlloc_4123_, 1, v_lits_4110_);
lean_ctor_set(v_reuseFailAlloc_4123_, 2, v_stack_4111_);
lean_ctor_set(v_reuseFailAlloc_4123_, 3, v___x_4120_);
lean_ctor_set(v_reuseFailAlloc_4123_, 4, v_alias_4112_);
lean_ctor_set(v_reuseFailAlloc_4123_, 5, v_owed_4113_);
lean_ctor_set(v_reuseFailAlloc_4123_, 6, v_errs_4114_);
v___x_4122_ = v_reuseFailAlloc_4123_;
goto v_reusejp_4121_;
}
v_reusejp_4121_:
{
return v___x_4122_;
}
}
}
else
{
lean_dec(v_tail_3936_);
lean_dec(v_l0_3798_);
return v___x_3934_;
}
}
}
else
{
lean_object* v___x_4126_; lean_object* v___x_4127_; uint8_t v___x_4128_; 
lean_del_object(v___x_3938_);
v___x_4126_ = lp_honk_x2dproof_Honk_Verify_cloId(v_l0_3798_);
v___x_4127_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__0));
v___x_4128_ = lean_string_dec_eq(v___x_4126_, v___x_4127_);
if (v___x_4128_ == 0)
{
v___y_3814_ = v_head_3935_;
v___y_3815_ = v___x_3944_;
v___y_3816_ = v_tail_3936_;
v___y_3817_ = v___x_4126_;
v_st_3818_ = v___x_3934_;
goto v___jp_3813_;
}
else
{
lean_object* v___x_4129_; lean_object* v___x_4130_; 
v___x_4129_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__3));
lean_inc(v_l0_3798_);
v___x_4130_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v___x_3934_, v_l0_3798_, v___x_4129_);
v___y_3814_ = v_head_3935_;
v___y_3815_ = v___x_3944_;
v___y_3816_ = v_tail_3936_;
v___y_3817_ = v___x_4126_;
v_st_3818_ = v___x_4130_;
goto v___jp_3813_;
}
}
}
else
{
lean_del_object(v___x_3938_);
lean_dec(v_head_3935_);
lean_dec(v_l0_3798_);
if (lean_obj_tag(v_tail_3936_) == 1)
{
lean_object* v_tail_4131_; 
v_tail_4131_ = lean_ctor_get(v_tail_3936_, 1);
lean_inc(v_tail_4131_);
if (lean_obj_tag(v_tail_4131_) == 1)
{
lean_object* v_tail_4132_; 
v_tail_4132_ = lean_ctor_get(v_tail_4131_, 1);
lean_inc(v_tail_4132_);
if (lean_obj_tag(v_tail_4132_) == 1)
{
lean_object* v_tail_4133_; lean_object* v___x_4135_; uint8_t v_isShared_4136_; uint8_t v_isSharedCheck_4164_; 
v_tail_4133_ = lean_ctor_get(v_tail_4132_, 1);
v_isSharedCheck_4164_ = !lean_is_exclusive(v_tail_4132_);
if (v_isSharedCheck_4164_ == 0)
{
lean_object* v_unused_4165_; 
v_unused_4165_ = lean_ctor_get(v_tail_4132_, 0);
lean_dec(v_unused_4165_);
v___x_4135_ = v_tail_4132_;
v_isShared_4136_ = v_isSharedCheck_4164_;
goto v_resetjp_4134_;
}
else
{
lean_inc(v_tail_4133_);
lean_dec(v_tail_4132_);
v___x_4135_ = lean_box(0);
v_isShared_4136_ = v_isSharedCheck_4164_;
goto v_resetjp_4134_;
}
v_resetjp_4134_:
{
if (lean_obj_tag(v_tail_4133_) == 0)
{
lean_object* v_head_4137_; lean_object* v_head_4138_; lean_object* v___x_4140_; uint8_t v_isShared_4141_; uint8_t v_isSharedCheck_4162_; 
v_head_4137_ = lean_ctor_get(v_tail_3936_, 0);
lean_inc(v_head_4137_);
lean_dec_ref_known(v_tail_3936_, 2);
v_head_4138_ = lean_ctor_get(v_tail_4131_, 0);
v_isSharedCheck_4162_ = !lean_is_exclusive(v_tail_4131_);
if (v_isSharedCheck_4162_ == 0)
{
lean_object* v_unused_4163_; 
v_unused_4163_ = lean_ctor_get(v_tail_4131_, 1);
lean_dec(v_unused_4163_);
v___x_4140_ = v_tail_4131_;
v_isShared_4141_ = v_isSharedCheck_4162_;
goto v_resetjp_4139_;
}
else
{
lean_inc(v_head_4138_);
lean_dec(v_tail_4131_);
v___x_4140_ = lean_box(0);
v_isShared_4141_ = v_isSharedCheck_4162_;
goto v_resetjp_4139_;
}
v_resetjp_4139_:
{
lean_object* v_header_4142_; lean_object* v_lits_4143_; lean_object* v_stack_4144_; lean_object* v_next_4145_; lean_object* v_alias_4146_; lean_object* v_owed_4147_; lean_object* v_errs_4148_; lean_object* v___x_4150_; uint8_t v_isShared_4151_; uint8_t v_isSharedCheck_4161_; 
v_header_4142_ = lean_ctor_get(v___x_3934_, 0);
v_lits_4143_ = lean_ctor_get(v___x_3934_, 1);
v_stack_4144_ = lean_ctor_get(v___x_3934_, 2);
v_next_4145_ = lean_ctor_get(v___x_3934_, 3);
v_alias_4146_ = lean_ctor_get(v___x_3934_, 4);
v_owed_4147_ = lean_ctor_get(v___x_3934_, 5);
v_errs_4148_ = lean_ctor_get(v___x_3934_, 6);
v_isSharedCheck_4161_ = !lean_is_exclusive(v___x_3934_);
if (v_isSharedCheck_4161_ == 0)
{
v___x_4150_ = v___x_3934_;
v_isShared_4151_ = v_isSharedCheck_4161_;
goto v_resetjp_4149_;
}
else
{
lean_inc(v_errs_4148_);
lean_inc(v_owed_4147_);
lean_inc(v_alias_4146_);
lean_inc(v_next_4145_);
lean_inc(v_stack_4144_);
lean_inc(v_lits_4143_);
lean_inc(v_header_4142_);
lean_dec(v___x_3934_);
v___x_4150_ = lean_box(0);
v_isShared_4151_ = v_isSharedCheck_4161_;
goto v_resetjp_4149_;
}
v_resetjp_4149_:
{
lean_object* v___x_4153_; 
if (v_isShared_4141_ == 0)
{
lean_ctor_set_tag(v___x_4140_, 0);
lean_ctor_set(v___x_4140_, 1, v_head_4138_);
lean_ctor_set(v___x_4140_, 0, v_head_4137_);
v___x_4153_ = v___x_4140_;
goto v_reusejp_4152_;
}
else
{
lean_object* v_reuseFailAlloc_4160_; 
v_reuseFailAlloc_4160_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4160_, 0, v_head_4137_);
lean_ctor_set(v_reuseFailAlloc_4160_, 1, v_head_4138_);
v___x_4153_ = v_reuseFailAlloc_4160_;
goto v_reusejp_4152_;
}
v_reusejp_4152_:
{
lean_object* v___x_4155_; 
if (v_isShared_4136_ == 0)
{
lean_ctor_set(v___x_4135_, 1, v_alias_4146_);
lean_ctor_set(v___x_4135_, 0, v___x_4153_);
v___x_4155_ = v___x_4135_;
goto v_reusejp_4154_;
}
else
{
lean_object* v_reuseFailAlloc_4159_; 
v_reuseFailAlloc_4159_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4159_, 0, v___x_4153_);
lean_ctor_set(v_reuseFailAlloc_4159_, 1, v_alias_4146_);
v___x_4155_ = v_reuseFailAlloc_4159_;
goto v_reusejp_4154_;
}
v_reusejp_4154_:
{
lean_object* v___x_4157_; 
if (v_isShared_4151_ == 0)
{
lean_ctor_set(v___x_4150_, 4, v___x_4155_);
v___x_4157_ = v___x_4150_;
goto v_reusejp_4156_;
}
else
{
lean_object* v_reuseFailAlloc_4158_; 
v_reuseFailAlloc_4158_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4158_, 0, v_header_4142_);
lean_ctor_set(v_reuseFailAlloc_4158_, 1, v_lits_4143_);
lean_ctor_set(v_reuseFailAlloc_4158_, 2, v_stack_4144_);
lean_ctor_set(v_reuseFailAlloc_4158_, 3, v_next_4145_);
lean_ctor_set(v_reuseFailAlloc_4158_, 4, v___x_4155_);
lean_ctor_set(v_reuseFailAlloc_4158_, 5, v_owed_4147_);
lean_ctor_set(v_reuseFailAlloc_4158_, 6, v_errs_4148_);
v___x_4157_ = v_reuseFailAlloc_4158_;
goto v_reusejp_4156_;
}
v_reusejp_4156_:
{
return v___x_4157_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_4135_);
lean_dec(v_tail_4133_);
lean_dec_ref_known(v_tail_4131_, 2);
lean_dec_ref_known(v_tail_3936_, 2);
return v___x_3934_;
}
}
}
else
{
lean_dec_ref_known(v_tail_4131_, 2);
lean_dec(v_tail_4132_);
lean_dec_ref_known(v_tail_3936_, 2);
return v___x_3934_;
}
}
else
{
lean_dec(v_tail_4131_);
lean_dec_ref_known(v_tail_3936_, 2);
return v___x_3934_;
}
}
else
{
lean_dec(v_tail_3936_);
return v___x_3934_;
}
}
}
else
{
lean_del_object(v___x_3938_);
lean_dec(v_head_3935_);
lean_dec(v_l0_3798_);
if (lean_obj_tag(v_tail_3936_) == 1)
{
lean_object* v_tail_4166_; lean_object* v___x_4167_; lean_object* v___x_4168_; lean_object* v_errs_4169_; lean_object* v___x_4171_; uint8_t v_isShared_4172_; uint8_t v_isSharedCheck_4178_; 
v_tail_4166_ = lean_ctor_get(v_tail_3936_, 1);
lean_inc(v_tail_4166_);
lean_dec_ref_known(v_tail_3936_, 2);
v___x_4167_ = lean_box(0);
v___x_4168_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__4));
v_errs_4169_ = lean_ctor_get(v___x_3934_, 6);
v_isSharedCheck_4178_ = !lean_is_exclusive(v___x_3934_);
if (v_isSharedCheck_4178_ == 0)
{
lean_object* v_unused_4179_; lean_object* v_unused_4180_; lean_object* v_unused_4181_; lean_object* v_unused_4182_; lean_object* v_unused_4183_; lean_object* v_unused_4184_; 
v_unused_4179_ = lean_ctor_get(v___x_3934_, 5);
lean_dec(v_unused_4179_);
v_unused_4180_ = lean_ctor_get(v___x_3934_, 4);
lean_dec(v_unused_4180_);
v_unused_4181_ = lean_ctor_get(v___x_3934_, 3);
lean_dec(v_unused_4181_);
v_unused_4182_ = lean_ctor_get(v___x_3934_, 2);
lean_dec(v_unused_4182_);
v_unused_4183_ = lean_ctor_get(v___x_3934_, 1);
lean_dec(v_unused_4183_);
v_unused_4184_ = lean_ctor_get(v___x_3934_, 0);
lean_dec(v_unused_4184_);
v___x_4171_ = v___x_3934_;
v_isShared_4172_ = v_isSharedCheck_4178_;
goto v_resetjp_4170_;
}
else
{
lean_inc(v_errs_4169_);
lean_dec(v___x_3934_);
v___x_4171_ = lean_box(0);
v_isShared_4172_ = v_isSharedCheck_4178_;
goto v_resetjp_4170_;
}
v_resetjp_4170_:
{
lean_object* v___x_4173_; lean_object* v___x_4174_; lean_object* v___x_4176_; 
v___x_4173_ = ((lean_object*)(lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_sitesOf_spec__3___redArg___closed__12));
v___x_4174_ = l_String_intercalate(v___x_4173_, v_tail_4166_);
if (v_isShared_4172_ == 0)
{
lean_ctor_set(v___x_4171_, 5, v___x_4167_);
lean_ctor_set(v___x_4171_, 4, v___x_4167_);
lean_ctor_set(v___x_4171_, 3, v___x_4168_);
lean_ctor_set(v___x_4171_, 2, v___x_4167_);
lean_ctor_set(v___x_4171_, 1, v___x_4167_);
lean_ctor_set(v___x_4171_, 0, v___x_4174_);
v___x_4176_ = v___x_4171_;
goto v_reusejp_4175_;
}
else
{
lean_object* v_reuseFailAlloc_4177_; 
v_reuseFailAlloc_4177_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4177_, 0, v___x_4174_);
lean_ctor_set(v_reuseFailAlloc_4177_, 1, v___x_4167_);
lean_ctor_set(v_reuseFailAlloc_4177_, 2, v___x_4167_);
lean_ctor_set(v_reuseFailAlloc_4177_, 3, v___x_4168_);
lean_ctor_set(v_reuseFailAlloc_4177_, 4, v___x_4167_);
lean_ctor_set(v_reuseFailAlloc_4177_, 5, v___x_4167_);
lean_ctor_set(v_reuseFailAlloc_4177_, 6, v_errs_4169_);
v___x_4176_ = v_reuseFailAlloc_4177_;
goto v_reusejp_4175_;
}
v_reusejp_4175_:
{
return v___x_4176_;
}
}
}
else
{
lean_dec(v_tail_3936_);
return v___x_3934_;
}
}
}
}
else
{
lean_dec(v_l_3930_);
lean_dec(v_l0_3798_);
return v___x_3934_;
}
}
v___jp_4186_:
{
lean_object* v___x_4187_; lean_object* v___x_4188_; lean_object* v_header_4189_; lean_object* v_lits_4190_; lean_object* v_stack_4191_; lean_object* v_next_4192_; lean_object* v_alias_4193_; lean_object* v_errs_4194_; lean_object* v___x_4196_; uint8_t v_isShared_4197_; uint8_t v_isSharedCheck_4202_; 
v___x_4187_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_cloLine___closed__5));
lean_inc(v_l0_3798_);
v___x_4188_ = lp_honk_x2dproof_Honk_Verify_CloSt_err(v_st_3797_, v_l0_3798_, v___x_4187_);
v_header_4189_ = lean_ctor_get(v___x_4188_, 0);
v_lits_4190_ = lean_ctor_get(v___x_4188_, 1);
v_stack_4191_ = lean_ctor_get(v___x_4188_, 2);
v_next_4192_ = lean_ctor_get(v___x_4188_, 3);
v_alias_4193_ = lean_ctor_get(v___x_4188_, 4);
v_errs_4194_ = lean_ctor_get(v___x_4188_, 6);
v_isSharedCheck_4202_ = !lean_is_exclusive(v___x_4188_);
if (v_isSharedCheck_4202_ == 0)
{
lean_object* v_unused_4203_; 
v_unused_4203_ = lean_ctor_get(v___x_4188_, 5);
lean_dec(v_unused_4203_);
v___x_4196_ = v___x_4188_;
v_isShared_4197_ = v_isSharedCheck_4202_;
goto v_resetjp_4195_;
}
else
{
lean_inc(v_errs_4194_);
lean_inc(v_alias_4193_);
lean_inc(v_next_4192_);
lean_inc(v_stack_4191_);
lean_inc(v_lits_4190_);
lean_inc(v_header_4189_);
lean_dec(v___x_4188_);
v___x_4196_ = lean_box(0);
v_isShared_4197_ = v_isSharedCheck_4202_;
goto v_resetjp_4195_;
}
v_resetjp_4195_:
{
lean_object* v___x_4198_; lean_object* v_st_4200_; 
v___x_4198_ = lean_box(0);
if (v_isShared_4197_ == 0)
{
lean_ctor_set(v___x_4196_, 5, v___x_4198_);
v_st_4200_ = v___x_4196_;
goto v_reusejp_4199_;
}
else
{
lean_object* v_reuseFailAlloc_4201_; 
v_reuseFailAlloc_4201_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4201_, 0, v_header_4189_);
lean_ctor_set(v_reuseFailAlloc_4201_, 1, v_lits_4190_);
lean_ctor_set(v_reuseFailAlloc_4201_, 2, v_stack_4191_);
lean_ctor_set(v_reuseFailAlloc_4201_, 3, v_next_4192_);
lean_ctor_set(v_reuseFailAlloc_4201_, 4, v_alias_4193_);
lean_ctor_set(v_reuseFailAlloc_4201_, 5, v___x_4198_);
lean_ctor_set(v_reuseFailAlloc_4201_, 6, v_errs_4194_);
v_st_4200_ = v_reuseFailAlloc_4201_;
goto v_reusejp_4199_;
}
v_reusejp_4199_:
{
v_st_3932_ = v_st_4200_;
goto v___jp_3931_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1(lean_object* v_a_4244_, lean_object* v_l0_4245_, lean_object* v_as_4246_, lean_object* v_as_x27_4247_, lean_object* v_b_4248_, lean_object* v_a_4249_){
_start:
{
lean_object* v___x_4250_; 
v___x_4250_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___redArg(v_a_4244_, v_l0_4245_, v_as_x27_4247_, v_b_4248_);
return v___x_4250_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1___boxed(lean_object* v_a_4251_, lean_object* v_l0_4252_, lean_object* v_as_4253_, lean_object* v_as_x27_4254_, lean_object* v_b_4255_, lean_object* v_a_4256_){
_start:
{
lean_object* v_res_4257_; 
v_res_4257_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__1(v_a_4251_, v_l0_4252_, v_as_4253_, v_as_x27_4254_, v_b_4255_, v_a_4256_);
lean_dec(v_as_x27_4254_);
lean_dec(v_as_4253_);
lean_dec_ref(v_a_4251_);
return v_res_4257_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2(lean_object* v_l0_4258_, lean_object* v_as_4259_, lean_object* v_as_x27_4260_, lean_object* v_b_4261_, lean_object* v_a_4262_){
_start:
{
lean_object* v___x_4263_; 
v___x_4263_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___redArg(v_l0_4258_, v_as_x27_4260_, v_b_4261_);
return v___x_4263_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2___boxed(lean_object* v_l0_4264_, lean_object* v_as_4265_, lean_object* v_as_x27_4266_, lean_object* v_b_4267_, lean_object* v_a_4268_){
_start:
{
lean_object* v_res_4269_; 
v_res_4269_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__2(v_l0_4264_, v_as_4265_, v_as_x27_4266_, v_b_4267_, v_a_4268_);
lean_dec(v_as_x27_4266_);
lean_dec(v_as_4265_);
return v_res_4269_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3(lean_object* v_l0_4270_, lean_object* v_as_4271_, lean_object* v_as_x27_4272_, lean_object* v_b_4273_, lean_object* v_a_4274_){
_start:
{
lean_object* v___x_4275_; 
v___x_4275_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___redArg(v_l0_4270_, v_as_x27_4272_, v_b_4273_);
return v___x_4275_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3___boxed(lean_object* v_l0_4276_, lean_object* v_as_4277_, lean_object* v_as_x27_4278_, lean_object* v_b_4279_, lean_object* v_a_4280_){
_start:
{
lean_object* v_res_4281_; 
v_res_4281_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__3(v_l0_4276_, v_as_4277_, v_as_x27_4278_, v_b_4279_, v_a_4280_);
lean_dec(v_as_x27_4278_);
lean_dec(v_as_4277_);
return v_res_4281_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5(lean_object* v_head_4282_, lean_object* v_l0_4283_, lean_object* v_as_4284_, lean_object* v_as_x27_4285_, lean_object* v_b_4286_, lean_object* v_a_4287_){
_start:
{
lean_object* v___x_4288_; 
v___x_4288_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___redArg(v_head_4282_, v_l0_4283_, v_as_x27_4285_, v_b_4286_);
return v___x_4288_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5___boxed(lean_object* v_head_4289_, lean_object* v_l0_4290_, lean_object* v_as_4291_, lean_object* v_as_x27_4292_, lean_object* v_b_4293_, lean_object* v_a_4294_){
_start:
{
lean_object* v_res_4295_; 
v_res_4295_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__5(v_head_4289_, v_l0_4290_, v_as_4291_, v_as_x27_4292_, v_b_4293_, v_a_4294_);
lean_dec(v_as_x27_4292_);
lean_dec(v_as_4291_);
lean_dec_ref(v_head_4289_);
return v_res_4295_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6(lean_object* v_head_4296_, lean_object* v_l0_4297_, lean_object* v_as_4298_, lean_object* v_as_x27_4299_, lean_object* v_b_4300_, lean_object* v_a_4301_){
_start:
{
lean_object* v___x_4302_; 
v___x_4302_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___redArg(v_head_4296_, v_l0_4297_, v_as_x27_4299_, v_b_4300_);
return v___x_4302_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6___boxed(lean_object* v_head_4303_, lean_object* v_l0_4304_, lean_object* v_as_4305_, lean_object* v_as_x27_4306_, lean_object* v_b_4307_, lean_object* v_a_4308_){
_start:
{
lean_object* v_res_4309_; 
v_res_4309_ = lp_honk_x2dproof_List_forIn_x27_loop___at___00Honk_Verify_cloLine_spec__6(v_head_4303_, v_l0_4304_, v_as_4305_, v_as_x27_4306_, v_b_4307_, v_a_4308_);
lean_dec(v_as_x27_4306_);
lean_dec(v_as_4305_);
lean_dec_ref(v_head_4303_);
return v_res_4309_;
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_List_foldl___at___00Honk_Verify_checkClosures_spec__0(lean_object* v_x_4310_, lean_object* v_x_4311_){
_start:
{
if (lean_obj_tag(v_x_4311_) == 0)
{
return v_x_4310_;
}
else
{
lean_object* v_head_4312_; lean_object* v_tail_4313_; lean_object* v___x_4314_; 
v_head_4312_ = lean_ctor_get(v_x_4311_, 0);
lean_inc(v_head_4312_);
v_tail_4313_ = lean_ctor_get(v_x_4311_, 1);
lean_inc(v_tail_4313_);
lean_dec_ref_known(v_x_4311_, 2);
v___x_4314_ = lp_honk_x2dproof_Honk_Verify_cloLine(v_x_4310_, v_head_4312_);
v_x_4310_ = v___x_4314_;
v_x_4311_ = v_tail_4313_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_honk_x2dproof_Honk_Verify_checkClosures(lean_object* v_ls_4323_){
_start:
{
lean_object* v___x_4324_; lean_object* v___x_4325_; lean_object* v_errs_4326_; lean_object* v___x_4327_; 
v___x_4324_ = ((lean_object*)(lp_honk_x2dproof_Honk_Verify_checkClosures___closed__1));
v___x_4325_ = lp_honk_x2dproof_List_foldl___at___00Honk_Verify_checkClosures_spec__0(v___x_4324_, v_ls_4323_);
v_errs_4326_ = lean_ctor_get(v___x_4325_, 6);
lean_inc(v_errs_4326_);
lean_dec_ref(v___x_4325_);
v___x_4327_ = l_List_reverse___redArg(v_errs_4326_);
return v___x_4327_;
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
