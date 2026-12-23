// dialog_box.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 12/17 (A:6 B:4 C:2); unaccounted 5; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (13 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:66743; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00641d10, 0x1b, STATIC_INIT_DISPATCH, "dialog_box#1")

// name:C; dyninit; see ledger; map:66744
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "dialog_box#1")

// name:C; dyninit; see ledger; map:66745
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_box#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:66746; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00641d30, 0xa, STATIC_DTOR, "dialog_box#1")

// confidence:A; read; gets the t_dialog_box_bitmaps, calls t_window_background(bitmaps, window), clears the drag flag +0xec and point +0xf0, stores vftable t_dialog_box; one argument, so not the rectangle overload; map:24007
VA_CHS_1_1(0x00641d40, 0xbf)
t_dialog_box::t_dialog_box(t_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:24008
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_box::t_dialog_box(t_screen_rect const& arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:24009
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_box::drag(t_screen_point arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:24010
VA_CHS_1_1(0x00641ec0, 0x2d)
void t_dialog_box::left_button_down(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of vtable t_dialog_box: finishes a drag (moves by the mouse delta), calls release_mouse and clears the drag flag +0xec; map:24011
VA_CHS_1_1(0x00641ef0, 0x132)
void t_dialog_box::left_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:24012
VA_CHS_1_1(0x00642030, 0x1f5)
void t_dialog_box::mouse_move(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66747; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00642230, 0x20, STATIC_INIT_DISPATCH, dialog_box)

// name:A; map symbol; map:24013
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_box)

// confidence:B; anchor; virtual; map:24014
VA_CHS_1_1_COMPGEN(0x00641e00, 0x1e, VECTOR_DELETING_DTOR, t_dialog_box)

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44237
DATA_CHS_1_1_COMPGEN(0x008ec57c, "const t_dialog_box::`vftable'")

// === .rdata$r (3 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_box@@;vft=4ec57c;col=517170;td=5a4628;chd=517160;offset=0;cdOffset=0;validated-hierarchy; map:51729
DATA_CHS_1_1_COMPGEN(0x00917148, "t_dialog_box::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_box@@;vft=4ec57c;col=517170;td=5a4628;chd=517160;offset=0;cdOffset=0;validated-hierarchy; map:51730
DATA_CHS_1_1_COMPGEN(0x00917160, "t_dialog_box::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_box@@;vft=4ec57c;col=517170;td=5a4628;chd=517160;offset=0;cdOffset=0;validated-hierarchy; map:51731
DATA_CHS_1_1_COMPGEN(0x00917170, "const t_dialog_box::`RTTI Complete Object Locator'")
