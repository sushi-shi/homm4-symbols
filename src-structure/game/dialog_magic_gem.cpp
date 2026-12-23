// dialog_magic_gem.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 31/47 (A:27 B:4 C:0); unaccounted 16; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (25 symbols) ===

// confidence:A; read; adds the EDX amount to the hero's spell point bonus +0x2c and, when below the maximum of slot 0x3c, raises the current points +0x73c capped to it; map:25107
VA_CHS_1_1(0x00682390, 0x3a)
void add_to_spell_points(t_hero* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; switches on the gem type: +6 spell points, +6 defense, +6 attack or +2 speed on the hero, with the matching t_basic_dialog::add_ call when a dialog is given; map:25108
VA_CHS_1_1(0x006823d0, 0xc0)
void give_hero_gem_bonus(t_hero* arg_0, t_magic_gem_type arg_1, t_basic_dialog* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; t_window ctor with style 2, zeroes the bitmap group +0xc4 and the string +0xd8, stores vftable t_dialog_magic_gem; map:25109
VA_CHS_1_1(0x00682490, 0x68)
t_dialog_magic_gem::t_dialog_magic_gem(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the gem type at +0xcc, loads k_pick_hero_bitmaps, adds every hero of the vector to a t_creature_toggle_window at "hero_rings" and binds the selection handler; map:25110
VA_CHS_1_1(0x006825f0, 0x1348)
int t_dialog_magic_gem::init_dialog(
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_0,
    t_magic_gem_type arg_1,
    t_stationary_adventure_object& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; walks the select window +0xd0 for the enabled and selected entry and stores its hero at +0xd4 and its index at +0xec; map:25111
VA_CHS_1_1(0x00683940, 0x6e)
void t_dialog_magic_gem::hero_selection_change(t_creature_select_window* arg_0, t_creature_stack* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; makes a t_basic_dialog, calls give_hero_gem_bonus with hero +0xd4 and gem type +0xcc, sets result +0xc to 1 and closes; map:25112
VA_CHS_1_1(0x006839b0, 0x110)
void t_dialog_magic_gem::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25113
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_magic_gem::cancel_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65888; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00683b80, 0x20, STATIC_INIT_DISPATCH, dialog_magic_gem)

// name:A; map symbol; map:25114
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_dialog_magic_gem)

// confidence:B; anchor; virtual; map:25115
VA_CHS_1_1_COMPGEN(0x00682500, 0x1e, SCALAR_DELETING_DTOR, t_dialog_magic_gem)

// confidence:A; read; called by the t_dialog_magic_gem deleting dtor: frees string +0xd8, releases bitmap group +0xc4, then ~t_window; map:25116
VA_CHS_1_1(0x00682520, 0xcf)
t_dialog_magic_gem::~t_dialog_magic_gem()
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window *, t_creature_stack *> in a new 0x18 node; map:25117
VA_CHS_1_1(0x00683ac0, 0x5e)
t_handler_2<t_creature_select_window*, t_creature_stack*> bound_handler(
    t_dialog_magic_gem& arg_0,
    void (t_dialog_magic_gem::*)(t_creature_select_window*, t_creature_stack*)
)
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_1<t_dialog_magic_gem, t_button *> in a new 0x18 node; map:25118
VA_CHS_1_1(0x00683b20, 0x5e)
t_handler_1<t_button*> bound_handler(t_dialog_magic_gem& arg_0, void (t_dialog_magic_gem::*)(t_button*))
{
    // Body unavailable.
}

// name:A; map symbol; map:25119
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window*, t_creature_stack*>::t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window*, t_creature_stack*>(
    t_dialog_magic_gem& arg_0,
    void (t_dialog_magic_gem::*)(t_creature_select_window*, t_creature_stack*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25120
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window*, t_creature_stack*>::operator()(
    t_creature_select_window* arg_0,
    t_creature_stack* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25121
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_magic_gem, t_button*>::t_bound_handler_1<t_dialog_magic_gem, t_button*>(
    t_dialog_magic_gem& arg_0,
    void (t_dialog_magic_gem::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25122
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_magic_gem, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25123
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:25124
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:25125
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_magic_gem, t_button*>")

// name:A; map symbol; map:25126
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_magic_gem, t_button*>")

// name:A; map symbol; map:25127
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window*, t_creature_stack*>::~t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window*, t_creature_stack*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25128
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_magic_gem, t_button*>::~t_bound_handler_1<t_dialog_magic_gem, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25129
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:25130
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_magic_gem, t_button*>")

// === .rdata (5 symbols) ===

// confidence:A; rtti-name; map:44369
DATA_CHS_1_1_COMPGEN(0x008ed48c, "const t_dialog_magic_gem::`vftable'")

// confidence:A; rtti-name; map:44370
DATA_CHS_1_1_COMPGEN(0x008ed4f8, "const t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window*, t_creature_stack*>::`vftable'{for `t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>'}")

// confidence:B; rtti-order; map:44371
DATA_CHS_1_1_COMPGEN(0x008ed504, "const t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window*, t_creature_stack*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44372
DATA_CHS_1_1_COMPGEN(0x008ed50c, "const t_bound_handler_1<t_dialog_magic_gem, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44373
DATA_CHS_1_1_COMPGEN(0x008ed518, "const t_bound_handler_1<t_dialog_magic_gem, t_button*>::`vftable'{for `t_counted_object'}")

// === .rdata$r (14 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_magic_gem@@;bcd=5190f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52107
DATA_CHS_1_1_COMPGEN(0x009190f0, "t_dialog_magic_gem::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_magic_gem@@;vft=4ed48c;col=519130;td=5bbc28;chd=519120;offset=0;cdOffset=0;validated-hierarchy; map:52108
DATA_CHS_1_1_COMPGEN(0x00919108, "t_dialog_magic_gem::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_magic_gem@@;vft=4ed48c;col=519130;td=5bbc28;chd=519120;offset=0;cdOffset=0;validated-hierarchy; map:52109
DATA_CHS_1_1_COMPGEN(0x00919120, "t_dialog_magic_gem::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_magic_gem@@;vft=4ed48c;col=519130;td=5bbc28;chd=519120;offset=0;cdOffset=0;validated-hierarchy; map:52110
DATA_CHS_1_1_COMPGEN(0x00919130, "const t_dialog_magic_gem::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_magic_gem@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ed4f8;col=519148;td=5bbc60;chd=519190;offset=8;cdOffset=0;validated-hierarchy; map:52111
DATA_CHS_1_1_COMPGEN(0x00919148, "const t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_magic_gem@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;bcd=519160;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52112
DATA_CHS_1_1_COMPGEN(0x00919160, "t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_magic_gem@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ed4f8;col=519148;td=5bbc60;chd=519190;offset=8;cdOffset=0;validated-hierarchy; map:52113
DATA_CHS_1_1_COMPGEN(0x00919178, "t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_magic_gem@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ed4f8;col=519148;td=5bbc60;chd=519190;offset=8;cdOffset=0;validated-hierarchy; map:52114
DATA_CHS_1_1_COMPGEN(0x00919190, "t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window*, t_creature_stack*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52115
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_magic_gem@@PAVt_button@@@@;vft=4ed50c;col=5191b8;td=5bbcd0;chd=519200;offset=8;cdOffset=0;validated-hierarchy; map:52116
DATA_CHS_1_1_COMPGEN(0x009191b8, "const t_bound_handler_1<t_dialog_magic_gem, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_magic_gem@@PAVt_button@@@@;bcd=5191d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52117
DATA_CHS_1_1_COMPGEN(0x009191d0, "t_bound_handler_1<t_dialog_magic_gem, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_magic_gem@@PAVt_button@@@@;vft=4ed50c;col=5191b8;td=5bbcd0;chd=519200;offset=8;cdOffset=0;validated-hierarchy; map:52118
DATA_CHS_1_1_COMPGEN(0x009191e8, "t_bound_handler_1<t_dialog_magic_gem, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_magic_gem@@PAVt_button@@@@;vft=4ed50c;col=5191b8;td=5bbcd0;chd=519200;offset=8;cdOffset=0;validated-hierarchy; map:52119
DATA_CHS_1_1_COMPGEN(0x00919200, "t_bound_handler_1<t_dialog_magic_gem, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52120
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_magic_gem, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_magic_gem@@;td=5bbc28;validated-header; map:58516
DATA_CHS_1_1_COMPGEN(0x009bbc28, "t_dialog_magic_gem `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_magic_gem@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;td=5bbc60;validated-header; map:58517
DATA_CHS_1_1_COMPGEN(0x009bbc60, "t_bound_handler_2<t_dialog_magic_gem, t_creature_select_window*, t_creature_stack*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_magic_gem@@PAVt_button@@@@;td=5bbcd0;validated-header; map:58518
DATA_CHS_1_1_COMPGEN(0x009bbcd0, "t_bound_handler_1<t_dialog_magic_gem, t_button*> `RTTI Type Descriptor'")
