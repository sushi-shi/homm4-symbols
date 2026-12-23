// morale_icon_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 40/47 (A:20 B:11 C:9); unaccounted 7; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (33 symbols) ===

// confidence:B; dyninit-init; owner-conf-B; map:64219; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00734690, 0x11, STATIC_INIT_DISPATCH, k_morale_icons_44)

// confidence:B; dyninit-ctor; owner-conf-B; map:64220; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007346b0, 0xd8, STATIC_CTOR, k_morale_icons_44)

// name:A; dyninit; see ledger; map:64221
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_morale_icons_44)

// confidence:B; dyninit-dtor; owner-conf-B; map:64222; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00734790, 0xa, STATIC_DTOR, k_morale_icons_44)

// confidence:B; dyninit-init; owner-conf-B; map:64223; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007347a0, 0x11, STATIC_INIT_DISPATCH, k_morale_icons_34)

// confidence:B; dyninit-ctor; owner-conf-B; map:64224; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007347c0, 0xd8, STATIC_CTOR, k_morale_icons_34)

// name:A; dyninit; see ledger; map:64225
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_morale_icons_34)

// confidence:B; dyninit-dtor; owner-conf-B; map:64226; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007348a0, 0xa, STATIC_DTOR, k_morale_icons_34)

// confidence:C; dyninit-init; owner-conf-C; map:64227; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007348b0, 0x11, STATIC_INIT_DISPATCH, "morale_icon_window#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:64228; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007348d0, 0xd2, STATIC_CTOR, "morale_icon_window#3")

// name:C; dyninit; see ledger; map:64229
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "morale_icon_window#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:64230; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007349b0, 0xa, STATIC_DTOR, "morale_icon_window#3")

// confidence:C; dyninit-init; owner-conf-C; map:64231; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007349c0, 0x11, STATIC_INIT_DISPATCH, "morale_icon_window#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:64232; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007349e0, 0xd2, STATIC_CTOR, "morale_icon_window#4")

// name:C; dyninit; see ledger; map:64233
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "morale_icon_window#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:64234; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00734ac0, 0xa, STATIC_DTOR, "morale_icon_window#4")

// confidence:C; dyninit-init; owner-conf-C; map:64235; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00734ad0, 0x11, STATIC_INIT_DISPATCH, "morale_icon_window#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:64236; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00734af0, 0xd2, STATIC_CTOR, "morale_icon_window#5")

// name:C; dyninit; see ledger; map:64237
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "morale_icon_window#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:64238; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00734bd0, 0xa, STATIC_DTOR, "morale_icon_window#5")

// confidence:A; read; gets the icons for the rect size, builds t_bitmap_group_window, stores vftable t_morale_icon_display and calls set_value(param_3); map:30328
VA_CHS_1_1(0x00734be0, 0x215)
t_morale_icon_display::t_morale_icon_display(t_screen_rect const& arg_0, t_window* arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; hidden result in ECX, size in EDX: returns the bitmap group of one of two caches, chosen by size >= 0x2c; called by the morale display constructors; map:64239
VA_CHS_1_1(0x00734e00, 0x28)
static t_cached_ptr<t_bitmap_group> get_icons(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clamps the value to -10..10, formats "%i_morale" for set_frame and "%+i " for the balloon text at +0x44; map:30329
VA_CHS_1_1(0x00734ef0, 0x243)
void t_morale_icon_display::set_value(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; inlined t_morale_icon_display constructor with set_value(0), clears creature and array at +0xe0 and +0xdc and stores vftable t_morale_icon_window; map:30330
VA_CHS_1_1(0x00735140, 0x1f9)
t_morale_icon_window::t_morale_icon_window(t_screen_rect const& arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; compares and stores the stack at +0xe0 and the array at +0xdc, then calls set_value with the morale from slot 0x6c of the stack; map:30331
VA_CHS_1_1(0x00735400, 0x43)
void t_morale_icon_window::set_creature(t_creature_stack const* arg_0, t_creature_array const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; no arguments: when +0xe0 and +0xdc are set, calls slot 0x6c of the stack with the array and passes the morale to set_value; map:30332
VA_CHS_1_1(0x00735450, 0x27)
void t_morale_icon_window::update()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64240; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00735480, 0x20, STATIC_INIT_DISPATCH, morale_icon_window)

// name:A; map symbol; map:30333
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_morale_icon_display)

// confidence:B; anchor; virtual; map:30334
VA_CHS_1_1_COMPGEN(0x00734e30, 0x1e, SCALAR_DELETING_DTOR, t_morale_icon_display)

// confidence:A; read; called by the t_morale_icon_display deleting destructor 334e30: releases the cached bitmap group at +0xc0/+0xc4 and calls ~t_window; map:30335
VA_CHS_1_1(0x00734e50, 0x93)
t_morale_icon_display::~t_morale_icon_display()
{
    // Body unavailable.
}

// name:A; map symbol; map:30336
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_morale_icon_window)

// confidence:B; anchor; virtual; map:30337
VA_CHS_1_1_COMPGEN(0x00735340, 0x1e, VECTOR_DELETING_DTOR, t_morale_icon_window)

// confidence:A; read; called by the t_morale_icon_window deleting destructor 335340: releases the cached bitmap group at +0xc4 and calls ~t_window; map:30338
VA_CHS_1_1(0x00735360, 0x93)
t_morale_icon_window::~t_morale_icon_window()
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:44878
DATA_CHS_1_1_COMPGEN(0x008f2f4c, "const t_morale_icon_display::`vftable'")

// confidence:A; rtti-name; map:44879
DATA_CHS_1_1_COMPGEN(0x008f2fb8, "const t_morale_icon_window::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_morale_icon_display@@;bcd=51fc88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53489
DATA_CHS_1_1_COMPGEN(0x0091fc88, "t_morale_icon_display::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_morale_icon_display@@;vft=4f2f4c;col=51fcc8;td=5c4600;chd=51fcb8;offset=0;cdOffset=0;validated-hierarchy; map:53490
DATA_CHS_1_1_COMPGEN(0x0091fca0, "t_morale_icon_display::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_morale_icon_display@@;vft=4f2f4c;col=51fcc8;td=5c4600;chd=51fcb8;offset=0;cdOffset=0;validated-hierarchy; map:53491
DATA_CHS_1_1_COMPGEN(0x0091fcb8, "t_morale_icon_display::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_morale_icon_display@@;vft=4f2f4c;col=51fcc8;td=5c4600;chd=51fcb8;offset=0;cdOffset=0;validated-hierarchy; map:53492
DATA_CHS_1_1_COMPGEN(0x0091fcc8, "const t_morale_icon_display::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_morale_icon_window@@;bcd=51fce0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53493
DATA_CHS_1_1_COMPGEN(0x0091fce0, "t_morale_icon_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_morale_icon_window@@;vft=4f2fb8;col=51fd28;td=5c4630;chd=51fd18;offset=0;cdOffset=0;validated-hierarchy; map:53494
DATA_CHS_1_1_COMPGEN(0x0091fcf8, "t_morale_icon_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_morale_icon_window@@;vft=4f2fb8;col=51fd28;td=5c4630;chd=51fd18;offset=0;cdOffset=0;validated-hierarchy; map:53495
DATA_CHS_1_1_COMPGEN(0x0091fd18, "t_morale_icon_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_morale_icon_window@@;vft=4f2fb8;col=51fd28;td=5c4630;chd=51fd18;offset=0;cdOffset=0;validated-hierarchy; map:53496
DATA_CHS_1_1_COMPGEN(0x0091fd28, "const t_morale_icon_window::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_morale_icon_display@@;td=5c4600;validated-header; map:58861
DATA_CHS_1_1_COMPGEN(0x009c4600, "t_morale_icon_display `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_morale_icon_window@@;td=5c4630;validated-header; map:58862
DATA_CHS_1_1_COMPGEN(0x009c4630, "t_morale_icon_window `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60290
DATA_CHS_1_1(0x00a09078)
t_bitmap_group_cache const k_morale_icons_34; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60291
DATA_CHS_1_1(0x00a09080)
t_bitmap_group_cache const k_morale_icons_44; // Initial value unavailable.
