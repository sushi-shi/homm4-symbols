// selection_marker.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 14/28 (A:11 B:3 C:0); unaccounted 14; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (14 symbols) ===

// confidence:A; read; stores the t_selection_marker vftables after building t_stationary_adventure_object with the name from 3b6600; ret 8 = int and virtual base flag; map:36992
VA_CHS_1_1(0x007b64b0, 0x147)
t_selection_marker::t_selection_marker(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes the string "internal_selected_army" to the hidden result in ECX, no this and ret 0; the t_selection_marker constructor passes it to its base: get_selection_marker_name; map:62856
VA_CHS_1_1(0x007b6600, 0xc7)
static std::string get_selection_marker_name(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_selection_marker: news 0x58 bytes, copy-constructs, stores the t_selection_marker vftables and returns an auto_ptr of the virtual base; map:36993
VA_CHS_1_1(0x007b6760, 0x138)
std::auto_ptr<t_abstract_adv_object> t_selection_marker::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36994
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string t_selection_marker::get_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36995
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_selection_marker::is_event_recordable() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62857; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b68a0, 0x20, STATIC_INIT_DISPATCH, selection_marker)

// name:A; map symbol; map:36996
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_selection_marker)

// confidence:A; read; slot 0 of the t_selection_marker vftables: calls 3b6700, destroys the virtual base at +0x4c, frees on bit 0; shares its body with map 36996; map:36997
VA_CHS_1_1_COMPGEN(0x007b66d0, 0x2d, SCALAR_DELETING_DTOR, t_selection_marker)

// name:A; map symbol; map:36998
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_selection_marker::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_selection_marker deleting dtor: only ~t_adventure_object and ~t_abstract_stationary_adv_object at +0x4c, as the class adds nothing; map:36999
VA_CHS_1_1(0x007b6700, 0x57)
t_selection_marker::~t_selection_marker()
{
    // Body unavailable.
}

// name:A; map symbol; map:37000
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_selection_marker::t_selection_marker(t_selection_marker const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37001
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_selection_marker)

// name:A; map symbol; map:37002
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_selection_marker)

// name:A; map symbol; map:37003
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_selection_marker::clone`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (6 symbols) ===

// name:A; map symbol; map:45715
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_selection_marker::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:45716
DATA_CHS_1_1_COMPGEN(0x008f90cc, "const t_selection_marker::`vftable'")

// confidence:B; rtti-order; map:45717
DATA_CHS_1_1_COMPGEN(0x008f918c, "const t_selection_marker::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45718
DATA_CHS_1_1_COMPGEN(0x008f9194, "const t_selection_marker::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45719
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_selection_marker::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45720
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_selection_marker::`vbtable'{for `t_abstract_stationary_adv_object'}")

// === .rdata$r (7 symbols) ===

// name:A; map symbol; map:56217
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_selection_marker::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_selection_marker@@;vft=4f90cc;col=52adf8;td=5d08b0;chd=52ae80;offset=84;cdOffset=0;validated-hierarchy; map:56218
DATA_CHS_1_1_COMPGEN(0x0092adf8, "const t_selection_marker::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56219
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_selection_marker::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_selection_marker@@;bcd=52ae40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56220
DATA_CHS_1_1_COMPGEN(0x0092ae40, "t_selection_marker::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_selection_marker@@;vft=4f90cc;col=52adf8;td=5d08b0;chd=52ae80;offset=84;cdOffset=0;validated-hierarchy; map:56221
DATA_CHS_1_1_COMPGEN(0x0092ae58, "t_selection_marker::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_selection_marker@@;vft=4f90cc;col=52adf8;td=5d08b0;chd=52ae80;offset=84;cdOffset=0;validated-hierarchy; map:56222
DATA_CHS_1_1_COMPGEN(0x0092ae80, "t_selection_marker::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56223
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_selection_marker::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_selection_marker@@;td=5d08b0;validated-header; map:59535
DATA_CHS_1_1_COMPGEN(0x009d08b0, "t_selection_marker `RTTI Type Descriptor'")
