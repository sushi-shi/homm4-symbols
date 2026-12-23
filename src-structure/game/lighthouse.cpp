// lighthouse.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\lighthouse.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 26/47 (A:16 B:9 C:1); unaccounted 21; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (25 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64847; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f5670, 0x15, STATIC_INIT_DISPATCH, "lighthouse#1")

// name:C; dyninit; see ledger; map:64848
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "lighthouse#1")

// confidence:B; dyninit-init; owner-conf-B; map:64849; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f5690, 0x1c, STATIC_INIT_DISPATCH, g_lighthouse_registration)

// name:B; dyninit; see ledger; map:64850
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_lighthouse_registration)

// name:A; map symbol; map:28201
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_lighthouse::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_lighthouse: compares the owners of army and lighthouse, picks the text "empty", "refused_ally" or "no_heroes" with get_text; map:28202
VA_CHS_1_1(0x006f56b0, 0x3e8)
void t_lighthouse::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28203
VA_CHS_1_1(0x006f5aa0, 0xab)
float t_lighthouse::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28204
VA_CHS_1_1(0x006f5b50, 0x42)
void t_lighthouse::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28205
VA_CHS_1_1(0x006f5ba0, 0x67)
void t_lighthouse::set_owner(int arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64851; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006f5e70, 0x20)
// lighthouse$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:64853; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006f5e90, 0x5c)
// lighthouse$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64854
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// lighthouse$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64855
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// lighthouse$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64856
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// lighthouse$tatexit4
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:28206
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:28207
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_lighthouse>::t_object_registration<t_lighthouse>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28208
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_lighthouse>::t_object_factory<t_lighthouse>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_lighthouse>: news 0x74 bytes and builds t_owned_adv_object, t_owned_scriptable_adv_object and t_lighthouse vftables in turn; map:28209
VA_CHS_1_1(0x006f5c10, 0x189)
t_stationary_adventure_object* t_object_factory<t_lighthouse>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28210
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_lighthouse::t_lighthouse(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28211
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_lighthouse)

// confidence:A; read; slot 0 of the t_lighthouse vftables: calls 2f5dd0, destroys the virtual base at +0x68, frees on bit 0; shares its body with map 28211; map:28212
VA_CHS_1_1_COMPGEN(0x006f5da0, 0x2d, SCALAR_DELETING_DTOR, t_lighthouse)

// name:A; map symbol; map:28213
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_lighthouse::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_lighthouse deleting destructor: releases the vector of counted pointers +0x58, then ~t_adventure_object and ~t_abstract_stationary_adv_object; map:28214
VA_CHS_1_1(0x006f5dd0, 0x92)
t_lighthouse::~t_lighthouse()
{
    // Body unavailable.
}

// name:A; map symbol; map:28215
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_lighthouse)

// name:A; map symbol; map:28216
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_lighthouse)

// === .rdata (8 symbols) ===

// name:A; map symbol; map:44661
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffc887fcc0000000000

// confidence:A; rtti-name; map:44662
DATA_CHS_1_1_COMPGEN(0x008f0b34, "const t_object_factory<t_lighthouse>::`vftable'")

// name:A; map symbol; map:44663
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_lighthouse::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44664
DATA_CHS_1_1_COMPGEN(0x008f0b40, "const t_lighthouse::`vftable'")

// confidence:B; rtti-order; map:44665
DATA_CHS_1_1_COMPGEN(0x008f0c00, "const t_lighthouse::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44666
DATA_CHS_1_1_COMPGEN(0x008f0c08, "const t_lighthouse::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44667
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_lighthouse::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44668
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_lighthouse::`vbtable'{for `t_abstract_stationary_adv_object'}")

// === .rdata$r (11 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_lighthouse@@@@;bcd=51cff0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52943
DATA_CHS_1_1_COMPGEN(0x0091cff0, "t_object_factory<t_lighthouse>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_lighthouse@@@@;vft=4f0b34;col=51d028;td=5c1518;chd=51d018;offset=0;cdOffset=0;validated-hierarchy; map:52944
DATA_CHS_1_1_COMPGEN(0x0091d008, "t_object_factory<t_lighthouse>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_lighthouse@@@@;vft=4f0b34;col=51d028;td=5c1518;chd=51d018;offset=0;cdOffset=0;validated-hierarchy; map:52945
DATA_CHS_1_1_COMPGEN(0x0091d018, "t_object_factory<t_lighthouse>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_lighthouse@@@@;vft=4f0b34;col=51d028;td=5c1518;chd=51d018;offset=0;cdOffset=0;validated-hierarchy; map:52946
DATA_CHS_1_1_COMPGEN(0x0091d028, "const t_object_factory<t_lighthouse>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:52947
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_lighthouse::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_lighthouse@@;vft=4f0b40;col=51d040;td=5c1550;chd=51d0d0;offset=112;cdOffset=0;validated-hierarchy; map:52948
DATA_CHS_1_1_COMPGEN(0x0091d040, "const t_lighthouse::`RTTI Complete Object Locator'")

// name:A; map symbol; map:52949
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_lighthouse::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_lighthouse@@;bcd=51d088;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52950
DATA_CHS_1_1_COMPGEN(0x0091d088, "t_lighthouse::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_lighthouse@@;vft=4f0b40;col=51d040;td=5c1550;chd=51d0d0;offset=112;cdOffset=0;validated-hierarchy; map:52951
DATA_CHS_1_1_COMPGEN(0x0091d0a0, "t_lighthouse::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_lighthouse@@;vft=4f0b40;col=51d040;td=5c1550;chd=51d0d0;offset=112;cdOffset=0;validated-hierarchy; map:52952
DATA_CHS_1_1_COMPGEN(0x0091d0d0, "t_lighthouse::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52953
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_lighthouse::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_lighthouse@@@@;td=5c1518;validated-header; map:58725
DATA_CHS_1_1_COMPGEN(0x009c1518, "t_object_factory<t_lighthouse> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_lighthouse@@;td=5c1550;validated-header; map:58726
DATA_CHS_1_1_COMPGEN(0x009c1550, "t_lighthouse `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60265
DATA_CHS_1_1(0x00a081f0)
t_object_registration<t_lighthouse> g_lighthouse_registration; // Initial value unavailable.

} // anonymous namespace
