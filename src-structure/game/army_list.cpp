// army_list.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/9 (A:8 B:0 C:0); unaccounted 1; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (3 symbols) ===

// confidence:A; read; only stores the t_list_viewer vftable; called at the end of ~t_army_list_window and ~t_town_list_window; map:14481
VA_CHS_1_1(0x0052d2c0, 0x7)
t_list_viewer::~t_list_viewer()
{
    // Body unavailable.
}

// name:A; map symbol; map:14482
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_list_viewer)

// confidence:A; read; stores the t_list_viewer vftable, tests bit 0, frees; slot 0 of that vftable; shares its body with map 14482; map:14483
VA_CHS_1_1_COMPGEN(0x0052d2d0, 0x20, VECTOR_DELETING_DTOR, t_list_viewer)

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43453
DATA_CHS_1_1_COMPGEN(0x008e2754, "const t_list_viewer::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_list_viewer@@;bcd=50b298;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49357
DATA_CHS_1_1_COMPGEN(0x0090b298, "t_list_viewer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_list_viewer@@;vft=4e2754;col=50b2c8;td=5a9868;chd=50b2b8;offset=0;cdOffset=0;validated-hierarchy; map:49358
DATA_CHS_1_1_COMPGEN(0x0090b2b0, "t_list_viewer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_list_viewer@@;vft=4e2754;col=50b2c8;td=5a9868;chd=50b2b8;offset=0;cdOffset=0;validated-hierarchy; map:49359
DATA_CHS_1_1_COMPGEN(0x0090b2b8, "t_list_viewer::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_list_viewer@@;vft=4e2754;col=50b2c8;td=5a9868;chd=50b2b8;offset=0;cdOffset=0;validated-hierarchy; map:49360
DATA_CHS_1_1_COMPGEN(0x0090b2c8, "const t_list_viewer::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_list_viewer@@;td=5a9868;validated-header; map:57850
DATA_CHS_1_1_COMPGEN(0x009a9868, "t_list_viewer `RTTI Type Descriptor'")
