// dialog_beastmaster.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 44/66 (A:25 B:10 C:9); unaccounted 22; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (42 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:66761; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063ab90, 0x11, STATIC_INIT_DISPATCH, "dialog_beastmaster#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:66762; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063abb0, 0xd2, STATIC_CTOR, "dialog_beastmaster#1")

// name:C; dyninit; see ledger; map:66763
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_beastmaster#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:66764; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063ac90, 0xa, STATIC_DTOR, "dialog_beastmaster#1")

// confidence:C; dyninit-init; owner-conf-C; map:66765; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063aca0, 0x11, STATIC_INIT_DISPATCH, "dialog_beastmaster#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:66766; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063acc0, 0xd2, STATIC_CTOR, "dialog_beastmaster#2")

// name:C; dyninit; see ledger; map:66767
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_beastmaster#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:66768; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063ada0, 0xa, STATIC_DTOR, "dialog_beastmaster#2")

// confidence:C; dyninit-init; owner-conf-C; map:66769; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063adb0, 0x11, STATIC_INIT_DISPATCH, "dialog_beastmaster#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:66770; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063add0, 0xd8, STATIC_CTOR, "dialog_beastmaster#3")

// name:C; dyninit; see ledger; map:66771
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_beastmaster#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:66772; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063aeb0, 0xa, STATIC_DTOR, "dialog_beastmaster#3")

// confidence:B; dyninit-init; owner-conf-B; map:66773; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063aec0, 0x1b, STATIC_INIT_DISPATCH, k_learn_button)

// name:A; dyninit; see ledger; map:66774
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_learn_button)

// name:A; dyninit; see ledger; map:66775
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_learn_button)

// confidence:B; dyninit-dtor; owner-conf-B; map:66776; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063aee0, 0xa, STATIC_DTOR, k_learn_button)

// confidence:B; dyninit-init; owner-conf-B; map:66777; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063aef0, 0x1b, STATIC_INIT_DISPATCH, k_close_button)

// name:A; dyninit; see ledger; map:66778
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_close_button)

// name:A; dyninit; see ledger; map:66779
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_close_button)

// confidence:B; dyninit-dtor; owner-conf-B; map:66780; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063af10, 0xa, STATIC_DTOR, k_close_button)

// confidence:A; read; stores vftable t_dialog_beastmaster, copies the hero vector to +0xcc, keeps the skill type at +0xf4, builds the beastmaster windows; five stack arguments; map:23908
VA_CHS_1_1(0x0063af20, 0x1817)
t_dialog_beastmaster::t_dialog_beastmaster(
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_0,
    t_skill_type arg_1,
    std::string const& arg_2,
    t_window* arg_3,
    t_stationary_adventure_object const& arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23909
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_beastmaster::close_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for each selected hero of the select window +0xf0 pushes it to the +0xdc vector and calls t_hero::learn_skill with the skill at +0xf4, then close(true); map:23910
VA_CHS_1_1(0x0063c840, 0xb1)
void t_dialog_beastmaster::learn_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; looks for any selected creature in the select window +0xf0 and enables or disables the button at +0xec accordingly; two arguments; map:23911
VA_CHS_1_1(0x0063c900, 0x7e)
void t_dialog_beastmaster::selection_change(t_creature_select_window* arg_0, t_creature_stack* arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66781; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0063ca60, 0x20, STATIC_INIT_DISPATCH, dialog_beastmaster)

// name:A; map symbol; map:23912
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_dialog_beastmaster)

// confidence:B; anchor; virtual; map:23913
VA_CHS_1_1_COMPGEN(0x0063c740, 0x1e, SCALAR_DELETING_DTOR, t_dialog_beastmaster)

// confidence:A; read; called by the t_dialog_beastmaster deleting destructor; frees the arrays at +0xe0 and +0xd0, releases the bitmaps at +0xc4, then ~t_window; map:23914
VA_CHS_1_1(0x0063c760, 0xdd)
t_dialog_beastmaster::~t_dialog_beastmaster()
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x18 bytes and stores vftable t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window *, t_creature_stack *>; map:23915
VA_CHS_1_1(0x0063c980, 0x5e)
t_handler_2<t_creature_select_window*, t_creature_stack*> bound_handler(
    t_dialog_beastmaster& arg_0,
    void (t_dialog_beastmaster::*)(t_creature_select_window*, t_creature_stack*)
)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x18 bytes and stores vftable t_bound_handler_1<t_dialog_beastmaster, t_button *>; map:23916
VA_CHS_1_1(0x0063c9e0, 0x5e)
t_handler_1<t_button*> bound_handler(t_dialog_beastmaster& arg_0, void (t_dialog_beastmaster::*)(t_button*))
{
    // Body unavailable.
}

// name:A; map symbol; map:23917
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window*, t_creature_stack*>::t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window*, t_creature_stack*>(
    t_dialog_beastmaster& arg_0,
    void (t_dialog_beastmaster::*)(t_creature_select_window*, t_creature_stack*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23918
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window*, t_creature_stack*>::operator()(
    t_creature_select_window* arg_0,
    t_creature_stack* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23919
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_beastmaster, t_button*>::t_bound_handler_1<t_dialog_beastmaster, t_button*>(
    t_dialog_beastmaster& arg_0,
    void (t_dialog_beastmaster::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23920
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_beastmaster, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23921
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window*, t_creature_stack*>")

// confidence:A; read; slot 0 of the t_bound_handler_2<..., t_creature_select_window *, t_creature_stack *> vtables of beastmaster, altar, magic gem and others: calls the merged destructor 29a5b0, tests bit 0, operator delete; shares its body with map 23921,23891,23890; map:23922
VA_CHS_1_1_COMPGEN(0x0063ca40, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:23923
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_beastmaster, t_button*>")

// name:A; map symbol; map:23924
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_beastmaster, t_button*>")

// name:A; map symbol; map:23925
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window*, t_creature_stack*>::~t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window*, t_creature_stack*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23926
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_beastmaster, t_button*>::~t_bound_handler_1<t_dialog_beastmaster, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23927
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window*, t_creature_stack*>")

// name:A; map symbol; map:23928
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_beastmaster, t_button*>")

// === .rdata (5 symbols) ===

// confidence:A; rtti-name; map:44218
DATA_CHS_1_1_COMPGEN(0x008ec2e4, "const t_dialog_beastmaster::`vftable'")

// confidence:A; rtti-name; map:44219
DATA_CHS_1_1_COMPGEN(0x008ec350, "const t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window*, t_creature_stack*>::`vftable'{for `t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>'}")

// confidence:B; rtti-order; map:44220
DATA_CHS_1_1_COMPGEN(0x008ec35c, "const t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window*, t_creature_stack*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44221
DATA_CHS_1_1_COMPGEN(0x008ec364, "const t_bound_handler_1<t_dialog_beastmaster, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44222
DATA_CHS_1_1_COMPGEN(0x008ec370, "const t_bound_handler_1<t_dialog_beastmaster, t_button*>::`vftable'{for `t_counted_object'}")

// === .rdata$r (14 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_beastmaster@@;bcd=516c58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51673
DATA_CHS_1_1_COMPGEN(0x00916c58, "t_dialog_beastmaster::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_beastmaster@@;vft=4ec2e4;col=516c98;td=5b80b0;chd=516c88;offset=0;cdOffset=0;validated-hierarchy; map:51674
DATA_CHS_1_1_COMPGEN(0x00916c70, "t_dialog_beastmaster::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_beastmaster@@;vft=4ec2e4;col=516c98;td=5b80b0;chd=516c88;offset=0;cdOffset=0;validated-hierarchy; map:51675
DATA_CHS_1_1_COMPGEN(0x00916c88, "t_dialog_beastmaster::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_beastmaster@@;vft=4ec2e4;col=516c98;td=5b80b0;chd=516c88;offset=0;cdOffset=0;validated-hierarchy; map:51676
DATA_CHS_1_1_COMPGEN(0x00916c98, "const t_dialog_beastmaster::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_beastmaster@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ec350;col=516cb0;td=5b8120;chd=516cf8;offset=8;cdOffset=0;validated-hierarchy; map:51677
DATA_CHS_1_1_COMPGEN(0x00916cb0, "const t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_select_window*, t_creature_stack*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_beastmaster@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;bcd=516cc8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51678
DATA_CHS_1_1_COMPGEN(0x00916cc8, "t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_beastmaster@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ec350;col=516cb0;td=5b8120;chd=516cf8;offset=8;cdOffset=0;validated-hierarchy; map:51679
DATA_CHS_1_1_COMPGEN(0x00916ce0, "t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window*, t_creature_stack*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_beastmaster@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;vft=4ec350;col=516cb0;td=5b8120;chd=516cf8;offset=8;cdOffset=0;validated-hierarchy; map:51680
DATA_CHS_1_1_COMPGEN(0x00916cf8, "t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window*, t_creature_stack*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51681
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window*, t_creature_stack*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_beastmaster@@PAVt_button@@@@;vft=4ec364;col=516d20;td=5b8190;chd=516d68;offset=8;cdOffset=0;validated-hierarchy; map:51682
DATA_CHS_1_1_COMPGEN(0x00916d20, "const t_bound_handler_1<t_dialog_beastmaster, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_beastmaster@@PAVt_button@@@@;bcd=516d38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51683
DATA_CHS_1_1_COMPGEN(0x00916d38, "t_bound_handler_1<t_dialog_beastmaster, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_beastmaster@@PAVt_button@@@@;vft=4ec364;col=516d20;td=5b8190;chd=516d68;offset=8;cdOffset=0;validated-hierarchy; map:51684
DATA_CHS_1_1_COMPGEN(0x00916d50, "t_bound_handler_1<t_dialog_beastmaster, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_beastmaster@@PAVt_button@@@@;vft=4ec364;col=516d20;td=5b8190;chd=516d68;offset=8;cdOffset=0;validated-hierarchy; map:51685
DATA_CHS_1_1_COMPGEN(0x00916d68, "t_bound_handler_1<t_dialog_beastmaster, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51686
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_beastmaster, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_beastmaster@@;td=5b80b0;validated-header; map:58418
DATA_CHS_1_1_COMPGEN(0x009b80b0, "t_dialog_beastmaster `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_beastmaster@@PAVt_creature_select_window@@PAVt_creature_stack@@@@;td=5b8120;validated-header; map:58419
DATA_CHS_1_1_COMPGEN(0x009b8120, "t_bound_handler_2<t_dialog_beastmaster, t_creature_select_window*, t_creature_stack*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_beastmaster@@PAVt_button@@@@;td=5b8190;validated-header; map:58420
DATA_CHS_1_1_COMPGEN(0x009b8190, "t_bound_handler_1<t_dialog_beastmaster, t_button*> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60200
DATA_CHS_1_1(0x00a03040)
t_button_cache const k_learn_button; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60201
DATA_CHS_1_1(0x00a03070)
t_button_cache const k_close_button; // Initial value unavailable.
