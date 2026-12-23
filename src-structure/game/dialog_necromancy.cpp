// dialog_necromancy.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 25/30 (A:14 B:2 C:9); unaccounted 5; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (24 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65844; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00688b80, 0x11, STATIC_INIT_DISPATCH, "dialog_necromancy#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:65845; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00688ba0, 0xd8, STATIC_CTOR, "dialog_necromancy#1")

// name:C; dyninit; see ledger; map:65846
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_necromancy#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:65847; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00688c80, 0xa, STATIC_DTOR, "dialog_necromancy#1")

// confidence:A; read; t_dialog_box ctor, loads its own bitmap group +0xf8 and k_skill_frames +0x110, zeroes the hero fields, stores vftable t_dialog_necromancy; map:25192
VA_CHS_1_1(0x00688c90, 0x13d)
t_dialog_necromancy::t_dialog_necromancy(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; picks the layout "necromancy", "resurrection" or both joined with "_and_" from +0x100 and +0x108, creates the items and the button, then open_around; map:25193
VA_CHS_1_1(0x00688f40, 0x483)
void t_dialog_necromancy::open()
{
    // Body unavailable.
}

// confidence:A; read; stores the hero at +0x100 and a counted t_creature_stack at +0x104, the pair open() shows as "necromancy"; map:25194
VA_CHS_1_1(0x006893d0, 0x3d)
void t_dialog_necromancy::set_necromancy(t_hero* arg_0, t_creature_stack* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the hero at +0x108 and the creature array pointer at +0x10c, the pair create_resurrection reads; map:25195
VA_CHS_1_1(0x00689410, 0x17)
void t_dialog_necromancy::set_resurrection(t_hero* arg_0, t_creature_array const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; makes the framed skill of the hero, the skill name text and the text with replaced hero keywords at the prefix's rectangles (ret 20, no creature); map:25196
VA_CHS_1_1(0x00689430, 0x55b)
void t_dialog_necromancy::create_item(
    t_screen_point const& arg_0,
    std::string const& arg_1,
    t_skill_type arg_2,
    t_hero const* arg_3,
    std::string const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; adds a t_creature_icon_window with count and name of the t_creature_stack argument, then calls the five-argument create_item 289430 (ret 24); map:25197
VA_CHS_1_1(0x00689990, 0x57b)
void t_dialog_necromancy::create_item(
    t_screen_point const& arg_0,
    std::string const& arg_1,
    t_skill_type arg_2,
    t_hero const* arg_3,
    t_creature_stack const* arg_4,
    std::string const& arg_5
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65848; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00689f10, 0x11, STATIC_INIT_DISPATCH, "dialog_necromancy#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:65849; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00689f30, 0xd2, STATIC_CTOR, "dialog_necromancy#2")

// name:C; dyninit; see ledger; map:65850
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_necromancy#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:65851; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068a010, 0xa, STATIC_DTOR, "dialog_necromancy#2")

// name:A; map symbol; map:25198
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_necromancy::create_necromancy(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65852; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068a020, 0x11, STATIC_INIT_DISPATCH, "dialog_necromancy#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:65853; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068a040, 0xd2, STATIC_CTOR, "dialog_necromancy#3")

// name:C; dyninit; see ledger; map:65854
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_necromancy#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:65855; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068a120, 0xa, STATIC_DTOR, "dialog_necromancy#3")

// confidence:A; read; create_item for "resurrection" with skill 0x17 and hero +0x108, then a t_creature_select_window at "resurrection_creatures" with the stacks of array +0x10c; map:25199
VA_CHS_1_1(0x0068a130, 0x279)
void t_dialog_necromancy::create_resurrection(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65856; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068a3b0, 0x20, STATIC_INIT_DISPATCH, dialog_necromancy)

// name:A; map symbol; map:25200
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_dialog_necromancy)

// confidence:B; anchor; virtual; map:25201
VA_CHS_1_1_COMPGEN(0x00688dd0, 0x1e, SCALAR_DELETING_DTOR, t_dialog_necromancy)

// confidence:A; read; called by the t_dialog_necromancy deleting dtor: releases +0x110, +0x104, +0xf8, then the inlined ~t_dialog_box with +0xc4 and ~t_window; map:25202
VA_CHS_1_1(0x00688df0, 0x147)
t_dialog_necromancy::~t_dialog_necromancy()
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44386
DATA_CHS_1_1_COMPGEN(0x008ed684, "const t_dialog_necromancy::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_necromancy@@;bcd=519508;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52154
DATA_CHS_1_1_COMPGEN(0x00919508, "t_dialog_necromancy::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_necromancy@@;vft=4ed684;col=519550;td=5bc028;chd=519540;offset=0;cdOffset=0;validated-hierarchy; map:52155
DATA_CHS_1_1_COMPGEN(0x00919520, "t_dialog_necromancy::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_necromancy@@;vft=4ed684;col=519550;td=5bc028;chd=519540;offset=0;cdOffset=0;validated-hierarchy; map:52156
DATA_CHS_1_1_COMPGEN(0x00919540, "t_dialog_necromancy::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_necromancy@@;vft=4ed684;col=519550;td=5bc028;chd=519540;offset=0;cdOffset=0;validated-hierarchy; map:52157
DATA_CHS_1_1_COMPGEN(0x00919550, "const t_dialog_necromancy::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_necromancy@@;td=5bc028;validated-header; map:58526
DATA_CHS_1_1_COMPGEN(0x009bc028, "t_dialog_necromancy `RTTI Type Descriptor'")
