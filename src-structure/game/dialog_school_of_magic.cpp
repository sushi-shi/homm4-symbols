// dialog_school_of_magic.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 42/66 (A:34 B:5 C:3); unaccounted 24; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (36 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65787; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068d680, 0x11, STATIC_INIT_DISPATCH, "dialog_school_of_magic#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:65788; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068d6a0, 0xd8, STATIC_CTOR, "dialog_school_of_magic#1")

// name:C; dyninit; see ledger; map:65789
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_school_of_magic#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:65790; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068d780, 0xa, STATIC_DTOR, "dialog_school_of_magic#1")

// confidence:A; read; t_window ctor, loads k_skill_frames at +0x110, stores vftable t_dialog_school_of_magic; map:25280
VA_CHS_1_1(0x0068d790, 0x13c)
t_dialog_school_of_magic::t_dialog_school_of_magic(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; makes a t_toggle_button for a skill, binds the toggle handler with the index as second argument and adds it to the t_button_group +0x100; map:25281
VA_CHS_1_1(0x0068da50, 0x12d)
void t_dialog_school_of_magic::create_skill_toggle_buttons(
    t_screen_rect arg_0,
    t_skill arg_1,
    t_window* arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; stores player +0xe4, building +0xdc and the two skill types +0xf8 and +0xfc, creates both skill toggle rows, the hero window, buy and cancel buttons; map:25282
VA_CHS_1_1(0x0068db80, 0x1ba4)
int t_dialog_school_of_magic::init_dialog(
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_0,
    t_window* arg_1,
    t_single_use_object const& arg_2,
    t_army* arg_3,
    t_skill_type arg_4,
    t_skill_type arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; selects the button of the t_button_group, stores the skill index +0x118, zeroes the cost +0xd4 and sets "help_rejected" or "help_visited" and the enabled state per hero; map:25283
VA_CHS_1_1(0x0068f730, 0x46a)
void t_dialog_school_of_magic::choose_skill(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; bound to the buy button: learn_skill for every selected hero, takes the cost +0xd4 from the player's gold and refreshes the skill choice; map:25284
VA_CHS_1_1(0x0068fba0, 0x30b)
void t_dialog_school_of_magic::buy_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; adds 2000 gold per selected hero into +0xd4, writes the cost text, enables the buy button +0xcc when the player can pay; map:25285
VA_CHS_1_1(0x0068feb0, 0x381)
void t_dialog_school_of_magic::hero_selection_change(t_creature_select_window* arg_0, t_creature_stack* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:25286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_school_of_magic::close_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65791; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00690360, 0x20, STATIC_INIT_DISPATCH, dialog_school_of_magic)

// name:A; map symbol; map:25287
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_dialog_school_of_magic)

// confidence:B; anchor; virtual; map:25288
VA_CHS_1_1_COMPGEN(0x0068d8d0, 0x1e, SCALAR_DELETING_DTOR, t_dialog_school_of_magic)

// confidence:A; read; called by the t_dialog_school_of_magic deleting dtor: releases the skill frames +0x110, the group +0x100 and the bitmap group, then ~t_window; map:25289
VA_CHS_1_1(0x0068d8f0, 0x15d)
t_dialog_school_of_magic::~t_dialog_school_of_magic()
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_2<t_dialog_school_of_magic, t_button *, int> in a new 0x18 node; map:25290
VA_CHS_1_1(0x00690240, 0x5e)
t_handler_2<t_button*, int> bound_handler(
    t_dialog_school_of_magic& arg_0,
    void (t_dialog_school_of_magic::*)(t_button*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window *, t_creature_stack *> in a new 0x18 node; map:25291
VA_CHS_1_1(0x006902a0, 0x5e)
t_handler_2<t_creature_select_window*, t_creature_stack*> bound_handler(
    t_dialog_school_of_magic& arg_0,
    void (t_dialog_school_of_magic::*)(t_creature_select_window*, t_creature_stack*)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_1<t_dialog_school_of_magic, t_button *> in a new 0x18 node; map:25292
VA_CHS_1_1(0x00690300, 0x5e)
t_handler_1<t_button*> bound_handler(
    t_dialog_school_of_magic& arg_0,
    void (t_dialog_school_of_magic::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25293
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_school_of_magic, t_button*, int>::t_bound_handler_2<t_dialog_school_of_magic, t_button*, int>(
    t_dialog_school_of_magic& arg_0,
    void (t_dialog_school_of_magic::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25294
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_school_of_magic, t_button*, int>::operator()(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:25295
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window*, t_creature_stack*>::t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window*, t_creature_stack*>(
    t_dialog_school_of_magic& arg_0,
    void (t_dialog_school_of_magic::*)(t_creature_select_window*, t_creature_stack*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25296
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window*, t_creature_stack*>::operator()(
    t_creature_select_window* arg_0,
    t_creature_stack* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25297
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_school_of_magic, t_button*>::t_bound_handler_1<t_dialog_school_of_magic, t_button*>(
    t_dialog_school_of_magic& arg_0,
    void (t_dialog_school_of_magic::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25298
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_school_of_magic, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25299
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_school_of_magic, t_button*, int>")

// name:A; map symbol; map:25300
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_school_of_magic, t_button*, int>")

// name:A; map symbol; map:25301
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:25302
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:25303
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_school_of_magic, t_button*>")

// name:A; map symbol; map:25304
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_school_of_magic, t_button*>")

// name:A; map symbol; map:25305
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_school_of_magic, t_button*, int>::~t_bound_handler_2<t_dialog_school_of_magic, t_button*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25306
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window*, t_creature_stack*>::~t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window*, t_creature_stack*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25307
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_school_of_magic, t_button*>::~t_bound_handler_1<t_dialog_school_of_magic, t_button*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25308
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_school_of_magic, t_button*, int>")

// name:A; map symbol; map:25309
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:25310
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_school_of_magic, t_button*>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:44402
DATA_CHS_1_1_COMPGEN(0x008ed85c, "const t_dialog_school_of_magic::`vftable'")

// confidence:A; rtti-name; map:44403
DATA_CHS_1_1_COMPGEN(0x008ed8c8, "const t_bound_handler_2<t_dialog_school_of_magic, t_button*, int>::`vftable'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:B; rtti-order; map:44404
DATA_CHS_1_1_COMPGEN(0x008ed8d4, "const t_bound_handler_2<t_dialog_school_of_magic, t_button*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44405
DATA_CHS_1_1_COMPGEN(0x008ed8dc, "const t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window*, t_creature_stack*>::`vftable'{for `t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>'}")

// confidence:B; rtti-order; map:44406
DATA_CHS_1_1_COMPGEN(0x008ed8e8, "const t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window*, t_creature_stack*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44407
DATA_CHS_1_1_COMPGEN(0x008ed8f0, "const t_bound_handler_1<t_dialog_school_of_magic, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44408
DATA_CHS_1_1_COMPGEN(0x008ed8fc, "const t_bound_handler_1<t_dialog_school_of_magic, t_button*>::`vftable'{for `t_counted_object'}")

// === .rdata$r (19 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_school_of_magic@@;bcd=5197c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52199
DATA_CHS_1_1_COMPGEN(0x009197c0, "t_dialog_school_of_magic::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_school_of_magic@@;vft=4ed85c;col=519800;td=5bc428;chd=5197f0;offset=0;cdOffset=0;validated-hierarchy; map:52200
DATA_CHS_1_1_COMPGEN(0x009197d8, "t_dialog_school_of_magic::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_school_of_magic@@;vft=4ed85c;col=519800;td=5bc428;chd=5197f0;offset=0;cdOffset=0;validated-hierarchy; map:52201
DATA_CHS_1_1_COMPGEN(0x009197f0, "t_dialog_school_of_magic::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_school_of_magic@@;vft=4ed85c;col=519800;td=5bc428;chd=5197f0;offset=0;cdOffset=0;validated-hierarchy; map:52202
DATA_CHS_1_1_COMPGEN(0x00919800, "const t_dialog_school_of_magic::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_school_of_magic@@PAVt_button@@H@@;vft=4ed8c8;col=519818;td=5bc4c8;chd=519860;offset=8;cdOffset=0;validated-hierarchy; map:52203
DATA_CHS_1_1_COMPGEN(0x00919818, "const t_bound_handler_2<t_dialog_school_of_magic, t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_school_of_magic@@PAVt_button@@H@@;bcd=519830;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52204
DATA_CHS_1_1_COMPGEN(0x00919830, "t_bound_handler_2<t_dialog_school_of_magic, t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_school_of_magic@@PAVt_button@@H@@;vft=4ed8c8;col=519818;td=5bc4c8;chd=519860;offset=8;cdOffset=0;validated-hierarchy; map:52205
DATA_CHS_1_1_COMPGEN(0x00919848, "t_bound_handler_2<t_dialog_school_of_magic, t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_school_of_magic@@PAVt_button@@H@@;vft=4ed8c8;col=519818;td=5bc4c8;chd=519860;offset=8;cdOffset=0;validated-hierarchy; map:52206
DATA_CHS_1_1_COMPGEN(0x00919860, "t_bound_handler_2<t_dialog_school_of_magic, t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52207
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_school_of_magic, t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_school_of_magic@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ed8dc;col=519888;td=5bc518;chd=5198d0;offset=8;cdOffset=0;validated-hierarchy; map:52208
DATA_CHS_1_1_COMPGEN(0x00919888, "const t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_school_of_magic@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;bcd=5198a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52209
DATA_CHS_1_1_COMPGEN(0x009198a0, "t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_school_of_magic@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ed8dc;col=519888;td=5bc518;chd=5198d0;offset=8;cdOffset=0;validated-hierarchy; map:52210
DATA_CHS_1_1_COMPGEN(0x009198b8, "t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_school_of_magic@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ed8dc;col=519888;td=5bc518;chd=5198d0;offset=8;cdOffset=0;validated-hierarchy; map:52211
DATA_CHS_1_1_COMPGEN(0x009198d0, "t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window*, t_creature_stack*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52212
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_school_of_magic@@PAVt_button@@@@;vft=4ed8f0;col=5198f8;td=5bc588;chd=519940;offset=8;cdOffset=0;validated-hierarchy; map:52213
DATA_CHS_1_1_COMPGEN(0x009198f8, "const t_bound_handler_1<t_dialog_school_of_magic, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_school_of_magic@@PAVt_button@@@@;bcd=519910;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52214
DATA_CHS_1_1_COMPGEN(0x00919910, "t_bound_handler_1<t_dialog_school_of_magic, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_school_of_magic@@PAVt_button@@@@;vft=4ed8f0;col=5198f8;td=5bc588;chd=519940;offset=8;cdOffset=0;validated-hierarchy; map:52215
DATA_CHS_1_1_COMPGEN(0x00919928, "t_bound_handler_1<t_dialog_school_of_magic, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_school_of_magic@@PAVt_button@@@@;vft=4ed8f0;col=5198f8;td=5bc588;chd=519940;offset=8;cdOffset=0;validated-hierarchy; map:52216
DATA_CHS_1_1_COMPGEN(0x00919940, "t_bound_handler_1<t_dialog_school_of_magic, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52217
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_school_of_magic, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_school_of_magic@@;td=5bc428;validated-header; map:58535
DATA_CHS_1_1_COMPGEN(0x009bc428, "t_dialog_school_of_magic `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_school_of_magic@@PAVt_button@@H@@;td=5bc4c8;validated-header; map:58536
DATA_CHS_1_1_COMPGEN(0x009bc4c8, "t_bound_handler_2<t_dialog_school_of_magic, t_button*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_school_of_magic@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;td=5bc518;validated-header; map:58537
DATA_CHS_1_1_COMPGEN(0x009bc518, "t_bound_handler_2<t_dialog_school_of_magic, t_creature_select_window*, t_creature_stack*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_school_of_magic@@PAVt_button@@@@;td=5bc588;validated-header; map:58538
DATA_CHS_1_1_COMPGEN(0x009bc588, "t_bound_handler_1<t_dialog_school_of_magic, t_button*> `RTTI Type Descriptor'")
