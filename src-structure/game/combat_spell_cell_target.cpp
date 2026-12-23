// combat_spell_cell_target.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 21/28 (A:13 B:2 C:6); unaccounted 7; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (22 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67577; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e7e10, 0x15, STATIC_INIT_DISPATCH, "combat_spell_cell_target#1")

// name:C; dyninit; see ledger; map:67578
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_cell_target#1")

// confidence:C; dyninit-init; owner-conf-C; map:67579; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e7e30, 0x15, STATIC_INIT_DISPATCH, "combat_spell_cell_target#2")

// name:C; dyninit; see ledger; map:67580
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_cell_target#2")

// confidence:C; dyninit-init; owner-conf-C; map:67581; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e7e50, 0x15, STATIC_INIT_DISPATCH, "combat_spell_cell_target#3")

// name:C; dyninit; see ledger; map:67582
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_cell_target#3")

// confidence:C; dyninit-init; owner-conf-C; map:67583; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e7e70, 0x15, STATIC_INIT_DISPATCH, "combat_spell_cell_target#4")

// name:C; dyninit; see ledger; map:67584
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_cell_target#4")

// confidence:C; dyninit-init; owner-conf-C; map:67585; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e7e90, 0x10, STATIC_INIT_DISPATCH, "combat_spell_cell_target#5")

// name:C; dyninit; see ledger; map:67586
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_cell_target#5")

// confidence:C; dyninit-init; owner-conf-C; map:67587; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e7ea0, 0x15, STATIC_INIT_DISPATCH, "combat_spell_cell_target#6")

// name:C; dyninit; see ledger; map:67588
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_spell_cell_target#6")

// confidence:A; read; calls the t_combat_spell constructor, clears the target point at +0x38 and the shadow object at +0x40, stores vftable t_combat_spell_cell_target; map:21672
VA_CHS_1_1(0x005e7ec0, 0x2b)
t_combat_spell_cell_target::t_combat_spell_cell_target(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_combat_spell_cell_target, removes the shadow object at +0x40 from the battlefield, then destroys the t_combat_spell members; map:21673
VA_CHS_1_1(0x005e7f10, 0xd0)
t_combat_spell_cell_target::~t_combat_spell_cell_target()
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_combat_spell_cell_target vftable: loads the model "target_shadow.%i" by target size and creates the stationary shadow object at +0x40; map:21674
VA_CHS_1_1(0x005e7fe0, 0x1b4)
bool t_combat_spell_cell_target::begin_casting()
{
    // Body unavailable.
}

// confidence:A; read; slot 4: cell_hit_test, check_line_of_sight without message and the virtual cell test at +0x3c decide the result; map:21675
VA_CHS_1_1(0x005e81a0, 0x65)
bool t_combat_spell_cell_target::can_cast(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12: moves or places the target shadow at the hit cell, writes the cast spell text in the string argument and returns the spell or the blocked cursor; map:21676
VA_CHS_1_1(0x005e8210, 0x2be)
t_mouse_window* t_combat_spell_cell_target::mouse_move(t_screen_point const& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 14: tests the clicked cell, stores it at +0x38, removes the shadow and calls t_battlefield::begin_spell with the point; map:21677
VA_CHS_1_1(0x005e84d0, 0x9c)
bool t_combat_spell_cell_target::left_click(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67589; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005e8570, 0x20, STATIC_INIT_DISPATCH, combat_spell_cell_target)

// name:A; map symbol; map:21678
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_spell_cell_target)

// confidence:B; anchor; virtual; map:21679
VA_CHS_1_1_COMPGEN(0x005e7ef0, 0x1e, SCALAR_DELETING_DTOR, t_combat_spell_cell_target)

// confidence:A; read; thiscall ret 8 (object, 2D point): get_logical_point(object, point) gives the height, then calls move_object(object, 3D point) at 14f690; map:21680
VA_CHS_1_1(0x00600fc0, 0x3e)
void t_battlefield::move_object(t_abstract_combat_object& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44002
DATA_CHS_1_1_COMPGEN(0x008e9a5c, "const t_combat_spell_cell_target::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_spell_cell_target@@;bcd=513190;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50949
DATA_CHS_1_1_COMPGEN(0x00913190, "t_combat_spell_cell_target::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_spell_cell_target@@;vft=4e9a5c;col=5131c8;td=5b2fe8;chd=5131b8;offset=0;cdOffset=0;validated-hierarchy; map:50950
DATA_CHS_1_1_COMPGEN(0x009131a8, "t_combat_spell_cell_target::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_spell_cell_target@@;vft=4e9a5c;col=5131c8;td=5b2fe8;chd=5131b8;offset=0;cdOffset=0;validated-hierarchy; map:50951
DATA_CHS_1_1_COMPGEN(0x009131b8, "t_combat_spell_cell_target::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_spell_cell_target@@;vft=4e9a5c;col=5131c8;td=5b2fe8;chd=5131b8;offset=0;cdOffset=0;validated-hierarchy; map:50952
DATA_CHS_1_1_COMPGEN(0x009131c8, "const t_combat_spell_cell_target::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_combat_spell_cell_target@@;td=5b2fe8;validated-header; map:58253
DATA_CHS_1_1_COMPGEN(0x009b2fe8, "t_combat_spell_cell_target `RTTI Type Descriptor'")
