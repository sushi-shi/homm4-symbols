// null_grail_data_source.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 10/13 (A:10 B:0 C:0); unaccounted 3; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (7 symbols) ===

// confidence:A; read; guards a function static t_null_grail_data_source at a0978c, constructs it, registers 350980 with atexit and returns it; called by t_creature_array::get_grail_data; map:30895
VA_CHS_1_1(0x00750920, 0x33)
t_null_grail_data_source& t_null_grail_data_source::get()
{
    // Body unavailable.
}

// confidence:A; read; exit routine that t_null_grail_data_source::get hands to atexit: loads the static a0978c and jumps to its destructor; map:63955; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00750980, 0xa)
// t_null_grail_data_source::get$sdtor
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30896
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_null_grail_data_source::gets_global_grail_effects(t_town_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_null_grail_data_source and returns this; builds the static in t_null_grail_data_source::get; map:30897
VA_CHS_1_1(0x00750960, 0x9)
t_null_grail_data_source::t_null_grail_data_source()
{
    // Body unavailable.
}

// name:A; map symbol; map:30898
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_null_grail_data_source)

// name:A; map symbol; map:30899
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_null_grail_data_source)

// confidence:A; read; stores the base vftable t_abstract_grail_data_source; called by the exit stub of the static null source, by the t_cached_grail_data_source deleting dtor and as base unwind of t_abstract_town; shares its body with map 8672,1890; map:30900
VA_CHS_1_1(0x00750970, 0x7)
t_null_grail_data_source::~t_null_grail_data_source()
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44929
DATA_CHS_1_1_COMPGEN(0x008f3428, "const t_null_grail_data_source::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_null_grail_data_source@@;bcd=520850;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53644
DATA_CHS_1_1_COMPGEN(0x00920850, "t_null_grail_data_source::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_null_grail_data_source@@;vft=4f3428;col=520888;td=5c5808;chd=520878;offset=0;cdOffset=0;validated-hierarchy; map:53645
DATA_CHS_1_1_COMPGEN(0x00920868, "t_null_grail_data_source::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_null_grail_data_source@@;vft=4f3428;col=520888;td=5c5808;chd=520878;offset=0;cdOffset=0;validated-hierarchy; map:53646
DATA_CHS_1_1_COMPGEN(0x00920878, "t_null_grail_data_source::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_null_grail_data_source@@;vft=4f3428;col=520888;td=5c5808;chd=520878;offset=0;cdOffset=0;validated-hierarchy; map:53647
DATA_CHS_1_1_COMPGEN(0x00920888, "const t_null_grail_data_source::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_null_grail_data_source@@;td=5c5808;validated-header; map:58901
DATA_CHS_1_1_COMPGEN(0x009c5808, "t_null_grail_data_source `RTTI Type Descriptor'")
