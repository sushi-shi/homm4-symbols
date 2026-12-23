// path_arrow.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 15/28 (A:12 B:3 C:0); unaccounted 13; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (14 symbols) ===

// confidence:A; read; passes the name from 362fb0 to the stationary object base and stores the t_path_arrow vftables; map:31728
VA_CHS_1_1(0x00762e50, 0x151)
t_path_arrow::t_path_arrow(t_direction arg_0, t_direction arg_1, t_path_arrow_color arg_2)
{
    // Body unavailable.
}

// confidence:A; read; indexes a table of green arrow names (straight_ne and so on) by direction, turn and colour and returns the string; map:63779
VA_CHS_1_1(0x00762fb0, 0xe1)
static std::string get_model_name(t_direction arg_0, t_direction arg_1, t_path_arrow_color arg_2)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x58 bytes, copy-constructs the bases, stores the t_path_arrow vftables and returns an auto_ptr; slot 5; map:31729
VA_CHS_1_1(0x00763130, 0x138)
std::auto_ptr<t_abstract_adv_object> t_path_arrow::clone() const
{
    // Body unavailable.
}

// confidence:A; read; returns the string constant at 9db1d8 through the hidden pointer without using this; slot 1 of t_path_arrow and t_selection_marker, slot 31 of t_creature_stack between get_offense and get_speed; shares its body with map 23524,36994; map:31730
VA_CHS_1_1(0x00763270, 0xc7)
std::string t_path_arrow::get_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:31731
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_path_arrow::is_event_recordable() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63780; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00763340, 0x20, STATIC_INIT_DISPATCH, path_arrow)

// name:A; map symbol; map:31732
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_path_arrow)

// confidence:A; read; slot 0 of t_path_arrow; calls 3630d0, destroys the virtual bases and frees on bit 0; shares its body with map 31732; map:31733
VA_CHS_1_1_COMPGEN(0x007630a0, 0x2d, SCALAR_DELETING_DTOR, t_path_arrow)

// name:A; map symbol; map:31734
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_path_arrow::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the deleting dtor of t_path_arrow; destroys t_adventure_object and the stationary object base at +0x40; map:31735
VA_CHS_1_1(0x007630d0, 0x57)
t_path_arrow::~t_path_arrow()
{
    // Body unavailable.
}

// name:A; map symbol; map:31736
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_path_arrow::t_path_arrow(t_path_arrow const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31737
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_path_arrow)

// name:A; map symbol; map:31738
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_path_arrow)

// name:A; map symbol; map:31739
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_path_arrow::clone`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (6 symbols) ===

// name:A; map symbol; map:45005
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_path_arrow::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:45006
DATA_CHS_1_1_COMPGEN(0x008f4024, "const t_path_arrow::`vftable'")

// confidence:B; rtti-order; map:45007
DATA_CHS_1_1_COMPGEN(0x008f40e4, "const t_path_arrow::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45008
DATA_CHS_1_1_COMPGEN(0x008f40ec, "const t_path_arrow::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45009
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_path_arrow::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45010
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_path_arrow::`vbtable'{for `t_abstract_stationary_adv_object'}")

// === .rdata$r (7 symbols) ===

// name:A; map symbol; map:53857
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_path_arrow::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_path_arrow@@;vft=4f4024;col=521938;td=5c7500;chd=5219c0;offset=84;cdOffset=0;validated-hierarchy; map:53858
DATA_CHS_1_1_COMPGEN(0x00921938, "const t_path_arrow::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53859
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_path_arrow::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_path_arrow@@;bcd=521980;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53860
DATA_CHS_1_1_COMPGEN(0x00921980, "t_path_arrow::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_path_arrow@@;vft=4f4024;col=521938;td=5c7500;chd=5219c0;offset=84;cdOffset=0;validated-hierarchy; map:53861
DATA_CHS_1_1_COMPGEN(0x00921998, "t_path_arrow::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_path_arrow@@;vft=4f4024;col=521938;td=5c7500;chd=5219c0;offset=84;cdOffset=0;validated-hierarchy; map:53862
DATA_CHS_1_1_COMPGEN(0x009219c0, "t_path_arrow::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53863
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_path_arrow::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_path_arrow@@;td=5c7500;validated-header; map:58947
DATA_CHS_1_1_COMPGEN(0x009c7500, "t_path_arrow `RTTI Type Descriptor'")
