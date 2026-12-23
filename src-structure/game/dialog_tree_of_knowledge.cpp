// dialog_tree_of_knowledge.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 42/60 (A:28 B:4 C:10); unaccounted 18; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (37 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65605; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00698090, 0x11, STATIC_INIT_DISPATCH, k_large_material_bitmaps)

// confidence:C; dyninit-ctor; owner-conf-C; map:65606; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006980b0, 0xd8, STATIC_CTOR, k_large_material_bitmaps)

// name:C; dyninit; see ledger; map:65607
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_large_material_bitmaps)

// confidence:C; dyninit-dtor; owner-conf-C; map:65608; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00698190, 0xa, STATIC_DTOR, k_large_material_bitmaps)

// confidence:C; dyninit-init; owner-conf-C; map:65609; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006981a0, 0x11, STATIC_INIT_DISPATCH, "dialog_tree_of_knowledge#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:65610; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006981c0, 0xd8, STATIC_CTOR, "dialog_tree_of_knowledge#2")

// name:C; dyninit; see ledger; map:65611
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_tree_of_knowledge#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:65612; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006982a0, 0xa, STATIC_DTOR, "dialog_tree_of_knowledge#2")

// confidence:C; dyninit-init; owner-conf-C; map:65613; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006982b0, 0x11, STATIC_INIT_DISPATCH, "dialog_tree_of_knowledge#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:65614; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006982d0, 0xd2, STATIC_CTOR, "dialog_tree_of_knowledge#3")

// name:C; dyninit; see ledger; map:65615
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_tree_of_knowledge#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:65616; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006983b0, 0xa, STATIC_DTOR, "dialog_tree_of_knowledge#3")

// confidence:A; read; t_window ctor with style 2, zeroes the bitmap group +0xc4 and the vectors +0xcc and +0xdc, stores vftable t_dialog_tree_of_knowledge; map:25476
VA_CHS_1_1(0x006983c0, 0x84)
t_dialog_tree_of_knowledge::t_dialog_tree_of_knowledge(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores payment type +0x104 and the single use object +0x108, takes the owner's gold or gems as funds +0x100, binds selection_change, buy_clicked and the cancel body; map:25477
VA_CHS_1_1(0x00698550, 0x1bd7)
int t_dialog_tree_of_knowledge::init_dialog(
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_0,
    std::string const& arg_1,
    std::string const& arg_2,
    std::string const& arg_3,
    t_window* arg_4,
    t_single_use_object const& arg_5,
    t_army* arg_6,
    int arg_7
)
{
    // Body unavailable.
}

// confidence:A; read; adds 2500 or 5 per selected and enabled hero into the cost +0xf8, writes it into the text +0xf4 and enables the buy button +0xf0 only when 0 < cost <= funds; map:25478
VA_CHS_1_1(0x0069a130, 0x149)
void t_dialog_tree_of_knowledge::selection_change(t_creature_select_window* arg_0, t_creature_stack* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; bound to the buy button: raises the experience +0x5d8 of every selected hero by one level, collects hero and gain in the vectors +0xcc and +0xdc, takes the cost from the player and closes; map:25479
VA_CHS_1_1(0x0069a280, 0x16b)
void t_dialog_tree_of_knowledge::buy_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25480
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_tree_of_knowledge::close_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns a copy of the vector of dwords at +0xcc, into which buy_clicked puts the hero pointers; map:25481
VA_CHS_1_1(0x0069a3f0, 0x7d)
std::vector<t_hero*, std::allocator<t_hero*>> t_dialog_tree_of_knowledge::get_selected_heroes()
{
    // Body unavailable.
}

// confidence:A; read; returns a copy of the vector of dwords at +0xdc, into which buy_clicked puts the experience each hero gained; map:25482
VA_CHS_1_1(0x0069a470, 0x7d)
std::vector<int, std::allocator<int>> t_dialog_tree_of_knowledge::get_gained_experience()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65617; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0069a5e0, 0x20, STATIC_INIT_DISPATCH, dialog_tree_of_knowledge)

// name:A; map symbol; map:25483
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_tree_of_knowledge)

// confidence:B; anchor; virtual; map:25484
VA_CHS_1_1_COMPGEN(0x00698450, 0x1e, VECTOR_DELETING_DTOR, t_dialog_tree_of_knowledge)

// confidence:A; read; called by the t_dialog_tree_of_knowledge deleting dtor: frees the vectors +0xdc and +0xcc, releases bitmap group +0xc4, then ~t_window; map:25485
VA_CHS_1_1(0x00698470, 0xdd)
t_dialog_tree_of_knowledge::~t_dialog_tree_of_knowledge()
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window *, t_creature_stack *> in a new 0x18 node; map:25486
VA_CHS_1_1(0x0069a4f0, 0x5e)
t_handler_2<t_creature_select_window*, t_creature_stack*> bound_handler(
    t_dialog_tree_of_knowledge& arg_0,
    void (t_dialog_tree_of_knowledge::*)(t_creature_select_window*, t_creature_stack*)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_1<t_dialog_tree_of_knowledge, t_button *> in a new 0x18 node; map:25487
VA_CHS_1_1(0x0069a550, 0x5e)
t_handler_1<t_button*> bound_handler(
    t_dialog_tree_of_knowledge& arg_0,
    void (t_dialog_tree_of_knowledge::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25488
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window*, t_creature_stack*>::t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window*, t_creature_stack*>(
    t_dialog_tree_of_knowledge& arg_0,
    void (t_dialog_tree_of_knowledge::*)(t_creature_select_window*, t_creature_stack*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25489
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window*, t_creature_stack*>::operator()(
    t_creature_select_window* arg_0,
    t_creature_stack* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25490
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_tree_of_knowledge, t_button*>::t_bound_handler_1<t_dialog_tree_of_knowledge, t_button*>(
    t_dialog_tree_of_knowledge& arg_0,
    void (t_dialog_tree_of_knowledge::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25491
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_tree_of_knowledge, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25492
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:25493
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:25494
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_tree_of_knowledge, t_button*>")

// name:A; map symbol; map:25495
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_tree_of_knowledge, t_button*>")

// confidence:A; read; called by deleting dtor 23ca40, slot 0 of all six t_bound_handler_2<X, t_creature_select_window *, t_creature_stack *> vftables: resets t_abstract_function_2 at +8 and t_counted_object; shares its body with map 23895,23925,25127,25306,25728; map:25496
VA_CHS_1_1(0x0069a5b0, 0x21)
t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window*, t_creature_stack*>::~t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window*, t_creature_stack*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25497
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_tree_of_knowledge, t_button*>::~t_bound_handler_1<t_dialog_tree_of_knowledge, t_button*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25498
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:25499
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_tree_of_knowledge, t_button*>")

// === .rdata (5 symbols) ===

// confidence:A; rtti-name; map:44425
DATA_CHS_1_1_COMPGEN(0x008edb0c, "const t_dialog_tree_of_knowledge::`vftable'")

// confidence:A; rtti-name; map:44426
DATA_CHS_1_1_COMPGEN(0x008edb78, "const t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window*, t_creature_stack*>::`vftable'{for `t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>'}")

// confidence:B; rtti-order; map:44427
DATA_CHS_1_1_COMPGEN(0x008edb84, "const t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window*, t_creature_stack*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44428
DATA_CHS_1_1_COMPGEN(0x008edb8c, "const t_bound_handler_1<t_dialog_tree_of_knowledge, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44429
DATA_CHS_1_1_COMPGEN(0x008edb98, "const t_bound_handler_1<t_dialog_tree_of_knowledge, t_button*>::`vftable'{for `t_counted_object'}")

// === .rdata$r (14 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_tree_of_knowledge@@;bcd=519cd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52257
DATA_CHS_1_1_COMPGEN(0x00919cd8, "t_dialog_tree_of_knowledge::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_tree_of_knowledge@@;vft=4edb0c;col=519d18;td=5bcdd0;chd=519d08;offset=0;cdOffset=0;validated-hierarchy; map:52258
DATA_CHS_1_1_COMPGEN(0x00919cf0, "t_dialog_tree_of_knowledge::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_tree_of_knowledge@@;vft=4edb0c;col=519d18;td=5bcdd0;chd=519d08;offset=0;cdOffset=0;validated-hierarchy; map:52259
DATA_CHS_1_1_COMPGEN(0x00919d08, "t_dialog_tree_of_knowledge::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_tree_of_knowledge@@;vft=4edb0c;col=519d18;td=5bcdd0;chd=519d08;offset=0;cdOffset=0;validated-hierarchy; map:52260
DATA_CHS_1_1_COMPGEN(0x00919d18, "const t_dialog_tree_of_knowledge::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_tree_of_knowledge@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4edb78;col=519d30;td=5bce18;chd=519d78;offset=8;cdOffset=0;validated-hierarchy; map:52261
DATA_CHS_1_1_COMPGEN(0x00919d30, "const t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_tree_of_knowledge@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;bcd=519d48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52262
DATA_CHS_1_1_COMPGEN(0x00919d48, "t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_tree_of_knowledge@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4edb78;col=519d30;td=5bce18;chd=519d78;offset=8;cdOffset=0;validated-hierarchy; map:52263
DATA_CHS_1_1_COMPGEN(0x00919d60, "t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_tree_of_knowledge@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4edb78;col=519d30;td=5bce18;chd=519d78;offset=8;cdOffset=0;validated-hierarchy; map:52264
DATA_CHS_1_1_COMPGEN(0x00919d78, "t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window*, t_creature_stack*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52265
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_tree_of_knowledge@@PAVt_button@@@@;vft=4edb8c;col=519da0;td=5bce90;chd=519de8;offset=8;cdOffset=0;validated-hierarchy; map:52266
DATA_CHS_1_1_COMPGEN(0x00919da0, "const t_bound_handler_1<t_dialog_tree_of_knowledge, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_tree_of_knowledge@@PAVt_button@@@@;bcd=519db8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52267
DATA_CHS_1_1_COMPGEN(0x00919db8, "t_bound_handler_1<t_dialog_tree_of_knowledge, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_tree_of_knowledge@@PAVt_button@@@@;vft=4edb8c;col=519da0;td=5bce90;chd=519de8;offset=8;cdOffset=0;validated-hierarchy; map:52268
DATA_CHS_1_1_COMPGEN(0x00919dd0, "t_bound_handler_1<t_dialog_tree_of_knowledge, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_tree_of_knowledge@@PAVt_button@@@@;vft=4edb8c;col=519da0;td=5bce90;chd=519de8;offset=8;cdOffset=0;validated-hierarchy; map:52269
DATA_CHS_1_1_COMPGEN(0x00919de8, "t_bound_handler_1<t_dialog_tree_of_knowledge, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52270
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_tree_of_knowledge, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_tree_of_knowledge@@;td=5bcdd0;validated-header; map:58548
DATA_CHS_1_1_COMPGEN(0x009bcdd0, "t_dialog_tree_of_knowledge `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_tree_of_knowledge@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;td=5bce18;validated-header; map:58549
DATA_CHS_1_1_COMPGEN(0x009bce18, "t_bound_handler_2<t_dialog_tree_of_knowledge, t_creature_select_window*, t_creature_stack*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_tree_of_knowledge@@PAVt_button@@@@;td=5bce90;validated-header; map:58550
DATA_CHS_1_1_COMPGEN(0x009bce90, "t_bound_handler_1<t_dialog_tree_of_knowledge, t_button*> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:C; dyninit-global; owner-conf-C; map:60215
DATA_CHS_1_1(0x00a04570)
t_bitmap_group_cache const k_large_material_bitmaps; // Initial value unavailable.
