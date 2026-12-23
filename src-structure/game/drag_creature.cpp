// drag_creature.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 11/12 (A:9 B:2 C:0); unaccounted 1; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (7 symbols) ===

// confidence:A; read; stores the t_drag_creature vftable, keeps stack +0xe0, window +0xe4, slot, count and flag, builds portrait and "drag_border" windows; ret 20; map:25808
VA_CHS_1_1(0x006a3de0, 0x31b)
t_drag_creature::t_drag_creature(
    t_creature_stack* arg_0,
    t_creature_array_window* arg_1,
    int arg_2,
    int arg_3,
    bool arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_drag_creature vftable, puts the stack back into the source window with add() and update() if it was not taken, then releases the members; map:25809
VA_CHS_1_1(0x006a4120, 0x171)
t_drag_creature::~t_drag_creature()
{
    // Body unavailable.
}

// confidence:A; read; slot 26 of t_drag_creature: drops the source window +0xe4, replaces the stack +0xe0 with a new empty t_creature_stack and closes; map:25810
VA_CHS_1_1(0x006a42a0, 0xb0)
void t_drag_creature::accepted(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; exchanges the stack reference with +0xe0, stores the count at +0xec and clears the source slot once; ret 8; map:25811
VA_CHS_1_1(0x006a4350, 0xdd)
void t_drag_creature::swap(t_counted_ptr<t_creature_stack>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65538; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a4430, 0x20, STATIC_INIT_DISPATCH, drag_creature)

// name:A; map symbol; map:25812
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_drag_creature)

// confidence:B; anchor; virtual; map:25813
VA_CHS_1_1_COMPGEN(0x006a4100, 0x1e, VECTOR_DELETING_DTOR, t_drag_creature)

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44469
DATA_CHS_1_1_COMPGEN(0x008ee184, "const t_drag_creature::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_drag_creature@@;bcd=51a710;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52399
DATA_CHS_1_1_COMPGEN(0x0091a710, "t_drag_creature::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_drag_creature@@;vft=4ee184;col=51a758;td=5a87a8;chd=51a748;offset=0;cdOffset=0;validated-hierarchy; map:52400
DATA_CHS_1_1_COMPGEN(0x0091a728, "t_drag_creature::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_drag_creature@@;vft=4ee184;col=51a758;td=5a87a8;chd=51a748;offset=0;cdOffset=0;validated-hierarchy; map:52401
DATA_CHS_1_1_COMPGEN(0x0091a748, "t_drag_creature::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_drag_creature@@;vft=4ee184;col=51a758;td=5a87a8;chd=51a748;offset=0;cdOffset=0;validated-hierarchy; map:52402
DATA_CHS_1_1_COMPGEN(0x0091a758, "const t_drag_creature::`RTTI Complete Object Locator'")
