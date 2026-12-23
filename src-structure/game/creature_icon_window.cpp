// creature_icon_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 9/10 (A:7 B:2 C:0); unaccounted 1; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (6 symbols) ===

// confidence:A; read; installs t_creature_icon_window's vftable, finds the layers "ring_released" and "hero_icon", creates the portrait window at +0xcc and calls set_creature when the creature is not null; ret 16; map:23331
VA_CHS_1_1(0x0061d520, 0x2c6)
t_creature_icon_window::t_creature_icon_window(
    t_screen_rect const& arg_0,
    t_window* arg_1,
    t_abstract_creature const* arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; sets the portrait window's help text (+0xcc, +0x44) to "" and its bitmap to an empty t_cached_ptr<t_bitmap_layer>; no arguments; map:23332
VA_CHS_1_1(0x0061d810, 0x119)
void t_creature_icon_window::clear_creature()
{
    // Body unavailable.
}

// confidence:A; read; puts the creature's get_portrait (slot +0x48, size from +0xd0) and get_name (slot +0x38) into the window at +0xcc; ret 8; map:23333
VA_CHS_1_1(0x0061d930, 0x1ca)
void t_creature_icon_window::set_creature(t_abstract_creature const* arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66970; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0061db00, 0x20, STATIC_INIT_DISPATCH, creature_icon_window)

// name:A; map symbol; map:23334
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_creature_icon_window)

// confidence:B; anchor; virtual; map:23335
VA_CHS_1_1_COMPGEN(0x0061d7f0, 0x1e, SCALAR_DELETING_DTOR, t_creature_icon_window)

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44186
DATA_CHS_1_1_COMPGEN(0x008eb9bc, "const t_creature_icon_window::`vftable'")

// === .rdata$r (3 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_creature_icon_window@@;vft=4eb9bc;col=5164d0;td=5b2488;chd=5164c0;offset=0;cdOffset=0;validated-hierarchy; map:51581
DATA_CHS_1_1_COMPGEN(0x009164a8, "t_creature_icon_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_creature_icon_window@@;vft=4eb9bc;col=5164d0;td=5b2488;chd=5164c0;offset=0;cdOffset=0;validated-hierarchy; map:51582
DATA_CHS_1_1_COMPGEN(0x009164c0, "t_creature_icon_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_creature_icon_window@@;vft=4eb9bc;col=5164d0;td=5b2488;chd=5164c0;offset=0;cdOffset=0;validated-hierarchy; map:51583
DATA_CHS_1_1_COMPGEN(0x009164d0, "const t_creature_icon_window::`RTTI Complete Object Locator'")
