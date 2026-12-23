// luck_icon_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/24 (A:8 B:2 C:9); unaccounted 5; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (20 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64822; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6610, 0x11, STATIC_INIT_DISPATCH, "luck_icon_window#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:64823; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6630, 0xd2, STATIC_CTOR, "luck_icon_window#1")

// name:C; dyninit; see ledger; map:64824
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "luck_icon_window#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:64825; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6710, 0xa, STATIC_DTOR, "luck_icon_window#1")

// confidence:C; dyninit-init; owner-conf-C; map:64826; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6720, 0x11, STATIC_INIT_DISPATCH, "luck_icon_window#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:64827; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6740, 0xd2, STATIC_CTOR, "luck_icon_window#2")

// name:C; dyninit; see ledger; map:64828
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "luck_icon_window#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:64829; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6820, 0xa, STATIC_DTOR, "luck_icon_window#2")

// confidence:C; dyninit-init; owner-conf-C; map:64830; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6830, 0x11, STATIC_INIT_DISPATCH, "luck_icon_window#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:64831; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6850, 0xd2, STATIC_CTOR, "luck_icon_window#3")

// name:C; dyninit; see ledger; map:64832
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "luck_icon_window#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:64833; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6930, 0xa, STATIC_DTOR, "luck_icon_window#3")

// confidence:A; read; builds t_bitmap_group_window from a cached icon group and the rectangle, stores the t_luck_icon_display vftable and calls set_value with the third argument; map:28226
VA_CHS_1_1(0x006f6940, 0x215)
t_luck_icon_display::t_luck_icon_display(t_screen_rect const& arg_0, t_window* arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:64834
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_cached_ptr<t_bitmap_group> get_icons(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; set_frame("%i_luck") and builds the help text at +0x44 from a loaded string, with "%+i " when the value is not 0; map:28227
VA_CHS_1_1(0x006f6c20, 0x22d)
void t_luck_icon_display::set_value(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the stack argument in +0xdc if it changed and calls set_value with the luck virtual (+0x34) of its creature; map:28228
VA_CHS_1_1(0x006f6e50, 0x2e)
void t_luck_icon_window::set_creature(t_creature_stack const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; no argument: if a stack is stored in +0xdc, calls set_value with the luck virtual (+0x34) of its creature again; map:28229
VA_CHS_1_1(0x006f6e80, 0x20)
void t_luck_icon_window::update()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64835; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6ea0, 0x20, STATIC_INIT_DISPATCH, luck_icon_window)

// name:A; map symbol; map:28230
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_luck_icon_display)

// confidence:B; anchor; virtual; map:28231
VA_CHS_1_1_COMPGEN(0x006f6b60, 0x1e, SCALAR_DELETING_DTOR, t_luck_icon_display)

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44670
DATA_CHS_1_1_COMPGEN(0x008f0cfc, "const t_luck_icon_display::`vftable'")

// === .rdata$r (3 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_luck_icon_display@@;vft=4f0cfc;col=51d120;td=5a8f58;chd=51d110;offset=0;cdOffset=0;validated-hierarchy; map:52954
DATA_CHS_1_1_COMPGEN(0x0091d0f8, "t_luck_icon_display::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_luck_icon_display@@;vft=4f0cfc;col=51d120;td=5a8f58;chd=51d110;offset=0;cdOffset=0;validated-hierarchy; map:52955
DATA_CHS_1_1_COMPGEN(0x0091d110, "t_luck_icon_display::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_luck_icon_display@@;vft=4f0cfc;col=51d120;td=5a8f58;chd=51d110;offset=0;cdOffset=0;validated-hierarchy; map:52956
DATA_CHS_1_1_COMPGEN(0x0091d120, "const t_luck_icon_display::`RTTI Complete Object Locator'")
