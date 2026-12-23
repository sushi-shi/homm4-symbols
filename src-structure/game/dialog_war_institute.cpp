// dialog_war_institute.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 36/54 (A:26 B:4 C:6); unaccounted 18; skipped std 5.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (32 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65556; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a06d0, 0x11, STATIC_INIT_DISPATCH, "dialog_war_institute#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:65557; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a06f0, 0xd8, STATIC_CTOR, "dialog_war_institute#1")

// name:C; dyninit; see ledger; map:65558
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_war_institute#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:65559; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a07d0, 0xa, STATIC_DTOR, "dialog_war_institute#1")

// confidence:C; dyninit-init; owner-conf-C; map:65560; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a07e0, 0x11, STATIC_INIT_DISPATCH, "dialog_war_institute#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:65561; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a0800, 0xd8, STATIC_CTOR, "dialog_war_institute#2")

// name:C; dyninit; see ledger; map:65562
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_war_institute#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:65563; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a08e0, 0xa, STATIC_DTOR, "dialog_war_institute#2")

// confidence:A; read; base t_window(2, parent), zeroes the cached layout +0xc4 and the vectors at +0xd8, +0xf8 and +0x108, stores the t_dialog_war_institute vftable; map:25705
VA_CHS_1_1(0x006a08f0, 0xa0)
t_dialog_war_institute::t_dialog_war_institute(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds the dialog: keeps the army owner and his gold at +0xf0/+0xec and the object at +0xf4, loads "left", "bottom", "shared" layers and binds the handlers; ret 20; map:25706
VA_CHS_1_1(0x006a0ab0, 0x15b6)
void t_dialog_war_institute::init_dialog(
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_0,
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_1,
    t_single_use_object const& arg_2,
    t_window* arg_3,
    t_army* arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; sums 2000 gold for each selected and enabled slot of the select window into +0xd4, prints it and enables the buy button if the owner can pay; ret 8; map:25707
VA_CHS_1_1(0x006a2070, 0x12c)
void t_dialog_war_institute::selection_change(t_creature_select_window* arg_0, t_creature_stack* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; clears the hero vector +0xf8, pushes the hero of each selected slot, subtracts the cost from the owner's gold and closes with true; map:25708
VA_CHS_1_1(0x006a21a0, 0xef)
void t_dialog_war_institute::buy_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25709
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_war_institute::close_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the dword vector at this+0xf8 (the heroes buy_clicked collected) into the hidden result; called by select_heroes_dialog; map:25710
VA_CHS_1_1(0x006a2290, 0x7d)
std::vector<t_hero*, std::allocator<t_hero*>> t_dialog_war_institute::get_selected_heroes()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65564; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a23d0, 0x20, STATIC_INIT_DISPATCH, dialog_war_institute)

// name:A; map symbol; map:25711
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_dialog_war_institute)

// confidence:B; anchor; virtual; map:25712
VA_CHS_1_1_COMPGEN(0x006a0990, 0x1e, SCALAR_DELETING_DTOR, t_dialog_war_institute)

// confidence:A; read; called by the t_dialog_war_institute deleting dtor; frees arrays +0x10c, +0xfc, +0xdc, releases the cached layout +0xc4, then ~t_window; map:25713
VA_CHS_1_1(0x006a09b0, 0xff)
t_dialog_war_institute::~t_dialog_war_institute()
{
    // Body unavailable.
}

// confidence:A; read; news a t_bound_handler_2<t_dialog_war_institute, t_creature_select_window *, t_creature_stack *> and writes the counted result through ECX; map:25717
VA_CHS_1_1(0x006a2310, 0x5e)
t_handler_2<t_creature_select_window*, t_creature_stack*> bound_handler(
    t_dialog_war_institute& arg_0,
    void (t_dialog_war_institute::*)(t_creature_select_window*, t_creature_stack*)
)
{
    // Body unavailable.
}

// confidence:A; read; news a t_bound_handler_1<t_dialog_war_institute, t_button *> and writes the counted result through ECX; map:25718
VA_CHS_1_1(0x006a2370, 0x5e)
t_handler_1<t_button*> bound_handler(
    t_dialog_war_institute& arg_0,
    void (t_dialog_war_institute::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25720
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_war_institute, t_creature_select_window*, t_creature_stack*>::t_bound_handler_2<t_dialog_war_institute, t_creature_select_window*, t_creature_stack*>(
    t_dialog_war_institute& arg_0,
    void (t_dialog_war_institute::*)(t_creature_select_window*, t_creature_stack*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25721
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_war_institute, t_creature_select_window*, t_creature_stack*>::operator()(
    t_creature_select_window* arg_0,
    t_creature_stack* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25722
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_war_institute, t_button*>::t_bound_handler_1<t_dialog_war_institute, t_button*>(
    t_dialog_war_institute& arg_0,
    void (t_dialog_war_institute::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25723
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_war_institute, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25724
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_war_institute, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:25725
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_war_institute, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:25726
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_war_institute, t_button*>")

// name:A; map symbol; map:25727
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_war_institute, t_button*>")

// name:A; map symbol; map:25728
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_war_institute, t_creature_select_window*, t_creature_stack*>::~t_bound_handler_2<t_dialog_war_institute, t_creature_select_window*, t_creature_stack*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25729
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_war_institute, t_button*>::~t_bound_handler_1<t_dialog_war_institute, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25730
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_war_institute, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:25731
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_war_institute, t_button*>")

// === .rdata (5 symbols) ===

// confidence:A; rtti-name; map:44455
DATA_CHS_1_1_COMPGEN(0x008edf9c, "const t_dialog_war_institute::`vftable'")

// confidence:A; rtti-name; map:44456
DATA_CHS_1_1_COMPGEN(0x008ee008, "const t_bound_handler_2<t_dialog_war_institute, t_creature_select_window*, t_creature_stack*>::`vftable'{for `t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>'}")

// confidence:B; rtti-order; map:44457
DATA_CHS_1_1_COMPGEN(0x008ee014, "const t_bound_handler_2<t_dialog_war_institute, t_creature_select_window*, t_creature_stack*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44458
DATA_CHS_1_1_COMPGEN(0x008ee01c, "const t_bound_handler_1<t_dialog_war_institute, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44459
DATA_CHS_1_1_COMPGEN(0x008ee028, "const t_bound_handler_1<t_dialog_war_institute, t_button*>::`vftable'{for `t_counted_object'}")

// === .rdata$r (14 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_war_institute@@;bcd=51a3e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52349
DATA_CHS_1_1_COMPGEN(0x0091a3e0, "t_dialog_war_institute::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_war_institute@@;vft=4edf9c;col=51a420;td=5bd690;chd=51a410;offset=0;cdOffset=0;validated-hierarchy; map:52350
DATA_CHS_1_1_COMPGEN(0x0091a3f8, "t_dialog_war_institute::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_war_institute@@;vft=4edf9c;col=51a420;td=5bd690;chd=51a410;offset=0;cdOffset=0;validated-hierarchy; map:52351
DATA_CHS_1_1_COMPGEN(0x0091a410, "t_dialog_war_institute::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_war_institute@@;vft=4edf9c;col=51a420;td=5bd690;chd=51a410;offset=0;cdOffset=0;validated-hierarchy; map:52352
DATA_CHS_1_1_COMPGEN(0x0091a420, "const t_dialog_war_institute::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_war_institute@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ee008;col=51a438;td=5bd6b8;chd=51a480;offset=8;cdOffset=0;validated-hierarchy; map:52353
DATA_CHS_1_1_COMPGEN(0x0091a438, "const t_bound_handler_2<t_dialog_war_institute, t_creature_select_window*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_war_institute@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;bcd=51a450;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52354
DATA_CHS_1_1_COMPGEN(0x0091a450, "t_bound_handler_2<t_dialog_war_institute, t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_war_institute@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ee008;col=51a438;td=5bd6b8;chd=51a480;offset=8;cdOffset=0;validated-hierarchy; map:52355
DATA_CHS_1_1_COMPGEN(0x0091a468, "t_bound_handler_2<t_dialog_war_institute, t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_war_institute@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ee008;col=51a438;td=5bd6b8;chd=51a480;offset=8;cdOffset=0;validated-hierarchy; map:52356
DATA_CHS_1_1_COMPGEN(0x0091a480, "t_bound_handler_2<t_dialog_war_institute, t_creature_select_window*, t_creature_stack*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52357
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_war_institute, t_creature_select_window*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_war_institute@@PAVt_button@@@@;vft=4ee01c;col=51a4a8;td=5bd728;chd=51a4f0;offset=8;cdOffset=0;validated-hierarchy; map:52358
DATA_CHS_1_1_COMPGEN(0x0091a4a8, "const t_bound_handler_1<t_dialog_war_institute, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_war_institute@@PAVt_button@@@@;bcd=51a4c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52359
DATA_CHS_1_1_COMPGEN(0x0091a4c0, "t_bound_handler_1<t_dialog_war_institute, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_war_institute@@PAVt_button@@@@;vft=4ee01c;col=51a4a8;td=5bd728;chd=51a4f0;offset=8;cdOffset=0;validated-hierarchy; map:52360
DATA_CHS_1_1_COMPGEN(0x0091a4d8, "t_bound_handler_1<t_dialog_war_institute, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_war_institute@@PAVt_button@@@@;vft=4ee01c;col=51a4a8;td=5bd728;chd=51a4f0;offset=8;cdOffset=0;validated-hierarchy; map:52361
DATA_CHS_1_1_COMPGEN(0x0091a4f0, "t_bound_handler_1<t_dialog_war_institute, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52362
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_war_institute, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_war_institute@@;td=5bd690;validated-header; map:58570
DATA_CHS_1_1_COMPGEN(0x009bd690, "t_dialog_war_institute `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_war_institute@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;td=5bd6b8;validated-header; map:58571
DATA_CHS_1_1_COMPGEN(0x009bd6b8, "t_bound_handler_2<t_dialog_war_institute, t_creature_select_window*, t_creature_stack*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_war_institute@@PAVt_button@@@@;td=5bd728;validated-header; map:58572
DATA_CHS_1_1_COMPGEN(0x009bd728, "t_bound_handler_1<t_dialog_war_institute, t_button*> `RTTI Type Descriptor'")
