// drag_object.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 6/8 (A:5 B:1 C:0); unaccounted 2; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (4 symbols) ===

// confidence:A; read; passes the by-value point to t_mouse_window and stores the t_drag_object vftable; ret 8; map:25819
VA_CHS_1_1(0x006a4470, 0x20)
t_drag_object::t_drag_object(t_screen_point arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25820
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_drag_object::accepted(t_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25821
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_drag_object)

// confidence:B; anchor; virtual; map:25822
VA_CHS_1_1_COMPGEN(0x006a4490, 0x1e, VECTOR_DELETING_DTOR, t_drag_object)

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44471
DATA_CHS_1_1_COMPGEN(0x008ee204, "const t_drag_object::`vftable'")

// === .rdata$r (3 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_drag_object@@;vft=4ee204;col=51a798;td=5a8788;chd=51a788;offset=0;cdOffset=0;validated-hierarchy; map:52407
DATA_CHS_1_1_COMPGEN(0x0091a770, "t_drag_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_drag_object@@;vft=4ee204;col=51a798;td=5a8788;chd=51a788;offset=0;cdOffset=0;validated-hierarchy; map:52408
DATA_CHS_1_1_COMPGEN(0x0091a788, "t_drag_object::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_drag_object@@;vft=4ee204;col=51a798;td=5a8788;chd=51a788;offset=0;cdOffset=0;validated-hierarchy; map:52409
DATA_CHS_1_1_COMPGEN(0x0091a798, "const t_drag_object::`RTTI Complete Object Locator'")
