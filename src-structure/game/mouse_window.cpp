// mouse_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/11 (A:7 B:1 C:0); unaccounted 3; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (7 symbols) ===

// confidence:A; read; t_window(2, 0), stores the point at +0xc4 and +0xc8, vftable t_mouse_window and clears the cursor; map:30339
VA_CHS_1_1(0x007354a0, 0x7b)
t_mouse_window::t_mouse_window(t_screen_point arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_mouse_window and jumps to ~t_window; called by the deleting destructor 335520; map:30340
VA_CHS_1_1(0x00735540, 0xb)
t_mouse_window::~t_mouse_window()
{
    // Body unavailable.
}

// name:A; map symbol; map:30341
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_mouse_window::is_contained(t_screen_point arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls t_window::open with its own rect at +0x90 and get_main_window; called by update_cursor on the cursor window; map:30342
VA_CHS_1_1(0x00735550, 0x19)
void t_mouse_window::open()
{
    // Body unavailable.
}

// name:A; map symbol; map:30343
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mouse_window::add_child(t_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30344
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_mouse_window)

// confidence:B; anchor; virtual; map:30345
VA_CHS_1_1_COMPGEN(0x00735520, 0x1e, VECTOR_DELETING_DTOR, t_mouse_window)

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44880
DATA_CHS_1_1_COMPGEN(0x008f302c, "const t_mouse_window::`vftable'")

// === .rdata$r (3 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mouse_window@@;vft=4f302c;col=51fd68;td=5b8388;chd=51fd58;offset=0;cdOffset=0;validated-hierarchy; map:53497
DATA_CHS_1_1_COMPGEN(0x0091fd40, "t_mouse_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mouse_window@@;vft=4f302c;col=51fd68;td=5b8388;chd=51fd58;offset=0;cdOffset=0;validated-hierarchy; map:53498
DATA_CHS_1_1_COMPGEN(0x0091fd58, "t_mouse_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_mouse_window@@;vft=4f302c;col=51fd68;td=5b8388;chd=51fd58;offset=0;cdOffset=0;validated-hierarchy; map:53499
DATA_CHS_1_1_COMPGEN(0x0091fd68, "const t_mouse_window::`RTTI Complete Object Locator'")
