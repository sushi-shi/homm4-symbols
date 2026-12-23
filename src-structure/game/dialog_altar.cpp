// dialog_altar.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 49/91 (A:36 B:9 C:4); unaccounted 42; skipped std 8.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (53 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:66783; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00638d40, 0x15, STATIC_INIT_DISPATCH, "dialog_altar#1")

// name:C; dyninit; see ledger; map:66784
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "dialog_altar#1")

// confidence:B; dyninit-init; owner-conf-B; map:66785; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00638d60, 0x11, STATIC_INIT_DISPATCH, k_altars_bitmaps)

// confidence:B; dyninit-ctor; owner-conf-B; map:66786; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00638d80, 0xd8, STATIC_CTOR, k_altars_bitmaps)

// name:B; dyninit; see ledger; map:66787
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_altars_bitmaps)

// confidence:B; dyninit-dtor; owner-conf-B; map:66788; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00638e60, 0xa, STATIC_DTOR, k_altars_bitmaps)

// confidence:A; read; calls t_window(2, parent), zeroes the bitmap pointer at +0xc4 and the string at +0xd4, stores vftable t_dialog_altar; map:23863
VA_CHS_1_1(0x00638e70, 0x68)
t_dialog_altar::t_dialog_altar(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; uses k_altars_bitmaps, "background" and "hero_rings" layers and the name/Initial texts of the adventure object, three stack arguments; map:23864
VA_CHS_1_1(0x00638fd0, 0x12aa)
int t_dialog_altar::init_dialog(
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_0,
    t_skill_type arg_1,
    t_stationary_adventure_object* arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; loops over the creature select window at +0xcc with is_enabled and is_selected, keeps the selected hero at +0xd0 and its index at +0xe8; map:23865
VA_CHS_1_1(0x0063a300, 0x6e)
void t_dialog_altar::hero_selection_change(t_creature_select_window* arg_0, t_creature_stack* arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:66789; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063a370, 0x11, STATIC_INIT_DISPATCH, "dialog_altar#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:66790; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063a390, 0xd2, STATIC_CTOR, "dialog_altar#3")

// name:C; dyninit; see ledger; map:66791
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_altar#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:66792; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063a470, 0xa, STATIC_DTOR, "dialog_altar#3")

// confidence:A; read; collects the skills the hero at +0xd0 can_learn for the altar skill, sets the result at +0xc and calls t_window::close(true); map:23866
VA_CHS_1_1(0x0063a480, 0x4a4)
void t_dialog_altar::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23867
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_altar::cancel_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66793; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0063aaf0, 0x20)
// dialog_altar$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:66795; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0063ab10, 0x5c)
// dialog_altar$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:66796
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_altar$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:66797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_altar$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:66798
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dialog_altar$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23868
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_altar)

// confidence:B; anchor; virtual; map:23869
VA_CHS_1_1_COMPGEN(0x00638ee0, 0x1e, VECTOR_DELETING_DTOR, t_dialog_altar)

// confidence:A; read; called by the t_dialog_altar deleting destructor; frees the string at +0xd4, releases the cached bitmaps at +0xc4, then ~t_window; map:23870
VA_CHS_1_1(0x00638f00, 0xcf)
t_dialog_altar::~t_dialog_altar()
{
    // Body unavailable.
}

// confidence:A; read; takes a counted handler by value and stores it at +0xfc of the creature select window with release of the old one; called by all dialogs that build such a window: set_handler; map:23871
VA_CHS_1_1(0x0063a280, 0x7b)
void t_creature_select_window::set_handler(t_handler_2<t_creature_select_window*, t_creature_stack*> arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23872
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_creature_select_window*, t_creature_stack*>& t_handler_2<t_creature_select_window*, t_creature_stack*>::operator=(
    t_handler_2<t_creature_select_window*, t_creature_stack*> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23873
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_select_window::get_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23874
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_stack* t_creature_select_window::get_creature(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23881
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_creature_select_window*, t_creature_stack*>>& t_counted_ptr<t_handler_base_2<t_creature_select_window*, t_creature_stack*>>::operator=(
    t_counted_ptr<t_handler_base_2<t_creature_select_window*, t_creature_stack*>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x18 bytes, stores vftable t_bound_handler_2<t_dialog_altar, t_creature_select_window *, t_creature_stack *> and returns a counted pointer; map:23882
VA_CHS_1_1(0x0063aa10, 0x5e)
t_handler_2<t_creature_select_window*, t_creature_stack*> bound_handler(
    t_dialog_altar& arg_0,
    void (t_dialog_altar::*)(t_creature_select_window*, t_creature_stack*)
)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x18 bytes, stores vftable t_bound_handler_1<t_dialog_altar, t_button *> and returns a counted pointer; map:23883
VA_CHS_1_1(0x0063aa70, 0x5e)
t_handler_1<t_button*> bound_handler(t_dialog_altar& arg_0, void (t_dialog_altar::*)(t_button*))
{
    // Body unavailable.
}

// name:A; map symbol; map:23885
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_creature_select_window*, t_creature_stack*>::t_handler_2<t_creature_select_window*, t_creature_stack*>(
    t_handler_base_2<t_creature_select_window*, t_creature_stack*>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23886
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_altar, t_creature_select_window*, t_creature_stack*>::t_bound_handler_2<t_dialog_altar, t_creature_select_window*, t_creature_stack*>(
    t_dialog_altar& arg_0,
    void (t_dialog_altar::*)(t_creature_select_window*, t_creature_stack*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23887
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_altar, t_creature_select_window*, t_creature_stack*>::operator()(
    t_creature_select_window* arg_0,
    t_creature_stack* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23888
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_altar, t_button*>::t_bound_handler_1<t_dialog_altar, t_button*>(
    t_dialog_altar& arg_0,
    void (t_dialog_altar::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23889
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_altar, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23890
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_altar, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:23891
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_altar, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:23892
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_creature_select_window*, t_creature_stack*>::t_handler_base_2<t_creature_select_window*, t_creature_stack*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23893
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_altar, t_button*>")

// name:A; map symbol; map:23894
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_altar, t_button*>")

// name:A; map symbol; map:23895
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_altar, t_creature_select_window*, t_creature_stack*>::~t_bound_handler_2<t_dialog_altar, t_creature_select_window*, t_creature_stack*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23896
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_creature_select_window*, t_creature_stack*>::~t_handler_base_2<t_creature_select_window*, t_creature_stack*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23897
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>::~t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23898
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>")

// confidence:A; read; slot 0 of vtable t_abstract_function_2<void, t_creature_select_window *, t_creature_stack *>: stores that vftable itself, tests bit 0, operator delete; shares its body with map 23898; map:23899
VA_CHS_1_1_COMPGEN(0x0063aad0, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:23900
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:23901
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:23902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>::t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23903
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_altar, t_button*>::~t_bound_handler_1<t_dialog_altar, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23904
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_creature_select_window*, t_creature_stack*>>::t_counted_ptr<t_handler_base_2<t_creature_select_window*, t_creature_stack*>>(
    t_handler_base_2<t_creature_select_window*, t_creature_stack*>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23905
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_altar, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:23906
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:23907
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_altar, t_button*>")

// === .rdata (8 symbols) ===

// confidence:A; rtti-name; map:44210
DATA_CHS_1_1_COMPGEN(0x008ec23c, "const t_dialog_altar::`vftable'")

// confidence:A; rtti-name; map:44211
DATA_CHS_1_1_COMPGEN(0x008ec2a8, "const t_bound_handler_2<t_dialog_altar, t_creature_select_window*, t_creature_stack*>::`vftable'{for `t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>'}")

// confidence:B; rtti-order; map:44212
DATA_CHS_1_1_COMPGEN(0x008ec2b4, "const t_bound_handler_2<t_dialog_altar, t_creature_select_window*, t_creature_stack*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44213
DATA_CHS_1_1_COMPGEN(0x008ec2c8, "const t_bound_handler_1<t_dialog_altar, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44214
DATA_CHS_1_1_COMPGEN(0x008ec2d4, "const t_bound_handler_1<t_dialog_altar, t_button*>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44215
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_creature_select_window*, t_creature_stack*>::`vftable'{for `t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>'}")

// name:A; map symbol; map:44216
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_creature_select_window*, t_creature_stack*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44217
DATA_CHS_1_1_COMPGEN(0x008ec2bc, "const t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>::`vftable'")

// === .rdata$r (24 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_altar@@;bcd=516aa8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51649
DATA_CHS_1_1_COMPGEN(0x00916aa8, "t_dialog_altar::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_altar@@;vft=4ec23c;col=516ae8;td=5b7e88;chd=516ad8;offset=0;cdOffset=0;validated-hierarchy; map:51650
DATA_CHS_1_1_COMPGEN(0x00916ac0, "t_dialog_altar::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_altar@@;vft=4ec23c;col=516ae8;td=5b7e88;chd=516ad8;offset=0;cdOffset=0;validated-hierarchy; map:51651
DATA_CHS_1_1_COMPGEN(0x00916ad8, "t_dialog_altar::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_altar@@;vft=4ec23c;col=516ae8;td=5b7e88;chd=516ad8;offset=0;cdOffset=0;validated-hierarchy; map:51652
DATA_CHS_1_1_COMPGEN(0x00916ae8, "const t_dialog_altar::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_altar@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ec2a8;col=516b00;td=5b7f38;chd=516b78;offset=8;cdOffset=0;validated-hierarchy; map:51653
DATA_CHS_1_1_COMPGEN(0x00916b00, "const t_bound_handler_2<t_dialog_altar, t_creature_select_window*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_creature_select_window@@PAVt_creature_stack@@@@;bcd=516b18;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:51654
DATA_CHS_1_1_COMPGEN(0x00916b18, "t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_creature_select_window@@PAVt_creature_stack@@@@;bcd=516b30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51655
DATA_CHS_1_1_COMPGEN(0x00916b30, "t_handler_base_2<t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_altar@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;bcd=516b48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51656
DATA_CHS_1_1_COMPGEN(0x00916b48, "t_bound_handler_2<t_dialog_altar, t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_altar@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ec2a8;col=516b00;td=5b7f38;chd=516b78;offset=8;cdOffset=0;validated-hierarchy; map:51657
DATA_CHS_1_1_COMPGEN(0x00916b60, "t_bound_handler_2<t_dialog_altar, t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_altar@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ec2a8;col=516b00;td=5b7f38;chd=516b78;offset=8;cdOffset=0;validated-hierarchy; map:51658
DATA_CHS_1_1_COMPGEN(0x00916b78, "t_bound_handler_2<t_dialog_altar, t_creature_select_window*, t_creature_stack*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51659
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_altar, t_creature_select_window*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_altar@@PAVt_button@@@@;vft=4ec2c8;col=516be8;td=5b8000;chd=516c30;offset=8;cdOffset=0;validated-hierarchy; map:51660
DATA_CHS_1_1_COMPGEN(0x00916be8, "const t_bound_handler_1<t_dialog_altar, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_altar@@PAVt_button@@@@;bcd=516c00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51661
DATA_CHS_1_1_COMPGEN(0x00916c00, "t_bound_handler_1<t_dialog_altar, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_altar@@PAVt_button@@@@;vft=4ec2c8;col=516be8;td=5b8000;chd=516c30;offset=8;cdOffset=0;validated-hierarchy; map:51662
DATA_CHS_1_1_COMPGEN(0x00916c18, "t_bound_handler_1<t_dialog_altar, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_altar@@PAVt_button@@@@;vft=4ec2c8;col=516be8;td=5b8000;chd=516c30;offset=8;cdOffset=0;validated-hierarchy; map:51663
DATA_CHS_1_1_COMPGEN(0x00916c30, "t_bound_handler_1<t_dialog_altar, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51664
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_altar, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:51665
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_creature_select_window*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>'}")

// name:A; map symbol; map:51666
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Array'")

// name:A; map symbol; map:51667
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_creature_select_window*, t_creature_stack*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51668
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_creature_select_window*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_creature_select_window@@PAVt_creature_stack@@@@;bcd=516ba0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51669
DATA_CHS_1_1_COMPGEN(0x00916ba0, "t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ec2bc;col=516bd0;td=5b7fa0;chd=516bc0;offset=0;cdOffset=0;validated-hierarchy; map:51670
DATA_CHS_1_1_COMPGEN(0x00916bb8, "t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ec2bc;col=516bd0;td=5b7fa0;chd=516bc0;offset=0;cdOffset=0;validated-hierarchy; map:51671
DATA_CHS_1_1_COMPGEN(0x00916bc0, "t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ec2bc;col=516bd0;td=5b7fa0;chd=516bc0;offset=0;cdOffset=0;validated-hierarchy; map:51672
DATA_CHS_1_1_COMPGEN(0x00916bd0, "const t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_altar@@;td=5b7e88;validated-header; map:58413
DATA_CHS_1_1_COMPGEN(0x009b7e88, "t_dialog_altar `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_creature_select_window@@PAVt_creature_stack@@@@;td=5b7fa0;validated-header; map:58414
DATA_CHS_1_1_COMPGEN(0x009b7fa0, "t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_creature_select_window@@PAVt_creature_stack@@@@;td=5b7ee0;validated-header; map:58415
DATA_CHS_1_1_COMPGEN(0x009b7ee0, "t_handler_base_2<t_creature_select_window*, t_creature_stack*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_altar@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;td=5b7f38;validated-header; map:58416
DATA_CHS_1_1_COMPGEN(0x009b7f38, "t_bound_handler_2<t_dialog_altar, t_creature_select_window*, t_creature_stack*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_altar@@PAVt_button@@@@;td=5b8000;validated-header; map:58417
DATA_CHS_1_1_COMPGEN(0x009b8000, "t_bound_handler_1<t_dialog_altar, t_button*> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60199
DATA_CHS_1_1(0x00a03018)
t_bitmap_group_cache k_altars_bitmaps; // Initial value unavailable.
