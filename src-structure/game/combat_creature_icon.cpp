// combat_creature_icon.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 22/29 (A:13 B:3 C:6); unaccounted 7; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (21 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67823; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d2010, 0x15, STATIC_INIT_DISPATCH, "combat_creature_icon#1")

// name:C; dyninit; see ledger; map:67824
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_creature_icon#1")

// confidence:C; dyninit-init; owner-conf-C; map:67825; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d2030, 0x15, STATIC_INIT_DISPATCH, "combat_creature_icon#2")

// name:C; dyninit; see ledger; map:67826
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_creature_icon#2")

// confidence:C; dyninit-init; owner-conf-C; map:67827; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d2050, 0x15, STATIC_INIT_DISPATCH, "combat_creature_icon#3")

// name:C; dyninit; see ledger; map:67828
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_creature_icon#3")

// confidence:C; dyninit-init; owner-conf-C; map:67829; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d2070, 0x15, STATIC_INIT_DISPATCH, "combat_creature_icon#4")

// name:C; dyninit; see ledger; map:67830
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_creature_icon#4")

// confidence:C; dyninit-init; owner-conf-C; map:67831; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d2090, 0x10, STATIC_INIT_DISPATCH, "combat_creature_icon#5")

// name:C; dyninit; see ledger; map:67832
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_creature_icon#5")

// confidence:C; dyninit-init; owner-conf-C; map:67833; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d20a0, 0x15, STATIC_INIT_DISPATCH, "combat_creature_icon#6")

// name:C; dyninit; see ledger; map:67834
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_creature_icon#6")

// confidence:A; read; calls the t_creature_icon_window constructor, zeroes the creature +0xd4, keeps the combat window at +0xd8 and stores the t_combat_creature_icon vftable; map:20667
VA_CHS_1_1(0x005d20c0, 0x38)
t_combat_creature_icon::t_combat_creature_icon(
    t_screen_rect const& arg_0,
    t_window* arg_1,
    t_combat_window* arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:20668
VA_CHS_1_1(0x005d2280, 0xd7)
void t_combat_creature_icon::right_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the creature with a new reference at +0xd4 and calls t_creature_icon_window::set_creature with its abstract creature base or null; map:20669
VA_CHS_1_1(0x005d2360, 0x5e)
void t_combat_creature_icon::set_creature(t_combat_creature const* arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; releases and zeroes the creature +0xd4 and calls t_creature_icon_window::clear_creature; map:20670
VA_CHS_1_1(0x005d23c0, 0x2f)
void t_combat_creature_icon::clear_creature()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67835; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d23f0, 0x20, STATIC_INIT_DISPATCH, combat_creature_icon)

// name:A; map symbol; map:20671
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_creature_icon)

// confidence:B; anchor; virtual; map:20672
VA_CHS_1_1_COMPGEN(0x005d2100, 0x1e, VECTOR_DELETING_DTOR, t_combat_creature_icon)

// confidence:A; read; releases the cached pointer +0xc4 under its lock and calls ~t_window; called by the deleting destructor of t_creature_icon_window; map:20673
VA_CHS_1_1(0x005d21e0, 0x93)
t_creature_icon_window::~t_creature_icon_window()
{
    // Body unavailable.
}

// confidence:A; read; releases the creature +0xd4, then runs the inlined ~t_creature_icon_window (cached pointer +0xc4) and ~t_window; called by its deleting destructor; map:20674
VA_CHS_1_1(0x005d2120, 0xb4)
t_combat_creature_icon::~t_combat_creature_icon()
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43939
DATA_CHS_1_1_COMPGEN(0x008e937c, "const t_combat_creature_icon::`vftable'")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_creature_icon_window@@;bcd=512288;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50766
DATA_CHS_1_1_COMPGEN(0x00912288, "t_creature_icon_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_creature_icon@@;bcd=5122a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50767
DATA_CHS_1_1_COMPGEN(0x009122a0, "t_combat_creature_icon::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_creature_icon@@;vft=4e937c;col=5122e0;td=5b24b0;chd=5122d0;offset=0;cdOffset=0;validated-hierarchy; map:50768
DATA_CHS_1_1_COMPGEN(0x009122b8, "t_combat_creature_icon::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_creature_icon@@;vft=4e937c;col=5122e0;td=5b24b0;chd=5122d0;offset=0;cdOffset=0;validated-hierarchy; map:50769
DATA_CHS_1_1_COMPGEN(0x009122d0, "t_combat_creature_icon::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_creature_icon@@;vft=4e937c;col=5122e0;td=5b24b0;chd=5122d0;offset=0;cdOffset=0;validated-hierarchy; map:50770
DATA_CHS_1_1_COMPGEN(0x009122e0, "const t_combat_creature_icon::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_creature_icon_window@@;td=5b2488;validated-header; map:58213
DATA_CHS_1_1_COMPGEN(0x009b2488, "t_creature_icon_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_creature_icon@@;td=5b24b0;validated-header; map:58214
DATA_CHS_1_1_COMPGEN(0x009b24b0, "t_combat_creature_icon `RTTI Type Descriptor'")
