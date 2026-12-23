// skill_choice_dialog.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 38/57 (A:25 B:4 C:9); unaccounted 19; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (35 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62704; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c71c0, 0x11, STATIC_INIT_DISPATCH, "skill_choice_dialog#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:62705; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c71e0, 0xd8, STATIC_CTOR, "skill_choice_dialog#1")

// name:C; dyninit; see ledger; map:62706
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "skill_choice_dialog#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:62707; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c72c0, 0xa, STATIC_DTOR, "skill_choice_dialog#1")

// confidence:C; dyninit-init; owner-conf-C; map:62708; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c72d0, 0x11, STATIC_INIT_DISPATCH, "skill_choice_dialog#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:62709; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c72f0, 0xd2, STATIC_CTOR, "skill_choice_dialog#2")

// name:C; dyninit; see ledger; map:62710
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "skill_choice_dialog#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:62711; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c73d0, 0xa, STATIC_DTOR, "skill_choice_dialog#2")

// confidence:C; dyninit-init; owner-conf-C; map:62712; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c73e0, 0x11, STATIC_INIT_DISPATCH, "skill_choice_dialog#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:62713; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c7400, 0xd2, STATIC_CTOR, "skill_choice_dialog#3")

// name:C; dyninit; see ledger; map:62714
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "skill_choice_dialog#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:62715; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c74e0, 0xa, STATIC_DTOR, "skill_choice_dialog#3")

// confidence:A; read; stores the t_skill_choice_dialog vftable and the hero at +0xf0, plays a dialog sound, calls t_hero::get_skill_choices into the vector +0xc4; called by t_hero::check_level; ret 12; map:37416
VA_CHS_1_1(0x007c74f0, 0x2289)
t_skill_choice_dialog::t_skill_choice_dialog(t_hero& arg_0, t_window* arg_1, t_adventure_map const& arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:37417
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_skill_choice_dialog::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; walks the mastery array, groups skills into 5 rows of 4 t_skill_icons at +0x104, calls t_skill_icon::set_skill and finds "skill_location_highlight" for the chosen skill +0xd8; ret 4; map:37418
VA_CHS_1_1(0x007c98f0, 0x358)
void t_skill_choice_dialog::set_skill_icons(t_skill_mastery const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the skill at +0xd8/+0xdc, collects the hero's 36 masteries, compares get_best_class, formats %hero_class/%level/%hero_name and calls set_skill_icons; ret 4; map:37419
VA_CHS_1_1(0x007c9c50, 0x5f0)
void t_skill_choice_dialog::set_skill(t_skill const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; if the button is pressed (+0x134) calls set_skill with element n of the choice vector +0xc8; ret 8; map:37420
VA_CHS_1_1(0x007ca240, 0x24)
void t_skill_choice_dialog::choose_skill(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62716; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ca330, 0x20, STATIC_INIT_DISPATCH, skill_choice_dialog)

// name:A; map symbol; map:37421
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_skill_choice_dialog)

// confidence:B; anchor; virtual; map:37422
VA_CHS_1_1_COMPGEN(0x007c9780, 0x1e, SCALAR_DELETING_DTOR, t_skill_choice_dialog)

// confidence:A; read; called by the deleting dtor 3c9780 of t_skill_choice_dialog; destroys the button group +0xf4, both bitmap pointers +0xe8/+0xe0 and the vector +0xc4, then ~t_window; map:37423
VA_CHS_1_1(0x007c97a0, 0x148)
t_skill_choice_dialog::~t_skill_choice_dialog()
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes with the vftables of t_bound_handler_2<t_skill_choice_dialog,t_button *,int>, returns the counted handler through ECX; ret 8; map:37424
VA_CHS_1_1(0x007ca270, 0x5e)
t_handler_2<t_button*, int> bound_handler(
    t_skill_choice_dialog& arg_0,
    void (t_skill_choice_dialog::*)(t_button*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes with the vftables of t_bound_handler_1<t_skill_choice_dialog,t_button *>, returns the counted handler through ECX; ret 8; map:37425
VA_CHS_1_1(0x007ca2d0, 0x5e)
t_handler_1<t_button*> bound_handler(t_skill_choice_dialog& arg_0, void (t_skill_choice_dialog::*)(t_button*))
{
    // Body unavailable.
}

// name:A; map symbol; map:37426
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_skill_choice_dialog, t_button*, int>::t_bound_handler_2<t_skill_choice_dialog, t_button*, int>(
    t_skill_choice_dialog& arg_0,
    void (t_skill_choice_dialog::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37427
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_skill_choice_dialog, t_button*, int>::operator()(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:37428
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_skill_choice_dialog, t_button*>::t_bound_handler_1<t_skill_choice_dialog, t_button*>(
    t_skill_choice_dialog& arg_0,
    void (t_skill_choice_dialog::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37429
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_skill_choice_dialog, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37430
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_skill_choice_dialog, t_button*, int>")

// name:A; map symbol; map:37431
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_skill_choice_dialog, t_button*, int>")

// name:A; map symbol; map:37432
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_skill_choice_dialog, t_button*>")

// name:A; map symbol; map:37433
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_skill_choice_dialog, t_button*>")

// name:A; map symbol; map:37434
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_skill_choice_dialog, t_button*, int>::~t_bound_handler_2<t_skill_choice_dialog, t_button*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:37435
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_skill_choice_dialog, t_button*>::~t_bound_handler_1<t_skill_choice_dialog, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37436
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_skill_choice_dialog, t_button*, int>")

// name:A; map symbol; map:37437
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_skill_choice_dialog, t_button*>")

// === .rdata (5 symbols) ===

// confidence:A; rtti-name; map:45771
DATA_CHS_1_1_COMPGEN(0x008f9d24, "const t_skill_choice_dialog::`vftable'")

// confidence:A; rtti-name; map:45772
DATA_CHS_1_1_COMPGEN(0x008f9d90, "const t_bound_handler_2<t_skill_choice_dialog, t_button*, int>::`vftable'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:B; rtti-order; map:45773
DATA_CHS_1_1_COMPGEN(0x008f9d9c, "const t_bound_handler_2<t_skill_choice_dialog, t_button*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45774
DATA_CHS_1_1_COMPGEN(0x008f9da4, "const t_bound_handler_1<t_skill_choice_dialog, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:45775
DATA_CHS_1_1_COMPGEN(0x008f9db0, "const t_bound_handler_1<t_skill_choice_dialog, t_button*>::`vftable'{for `t_counted_object'}")

// === .rdata$r (14 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_skill_choice_dialog@@;bcd=52b750;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56324
DATA_CHS_1_1_COMPGEN(0x0092b750, "t_skill_choice_dialog::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_skill_choice_dialog@@;vft=4f9d24;col=52b790;td=5d1040;chd=52b780;offset=0;cdOffset=0;validated-hierarchy; map:56325
DATA_CHS_1_1_COMPGEN(0x0092b768, "t_skill_choice_dialog::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_skill_choice_dialog@@;vft=4f9d24;col=52b790;td=5d1040;chd=52b780;offset=0;cdOffset=0;validated-hierarchy; map:56326
DATA_CHS_1_1_COMPGEN(0x0092b780, "t_skill_choice_dialog::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_skill_choice_dialog@@;vft=4f9d24;col=52b790;td=5d1040;chd=52b780;offset=0;cdOffset=0;validated-hierarchy; map:56327
DATA_CHS_1_1_COMPGEN(0x0092b790, "const t_skill_choice_dialog::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_skill_choice_dialog@@PAVt_button@@H@@;vft=4f9d90;col=52b7a8;td=5d1110;chd=52b7f0;offset=8;cdOffset=0;validated-hierarchy; map:56328
DATA_CHS_1_1_COMPGEN(0x0092b7a8, "const t_bound_handler_2<t_skill_choice_dialog, t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_skill_choice_dialog@@PAVt_button@@H@@;bcd=52b7c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56329
DATA_CHS_1_1_COMPGEN(0x0092b7c0, "t_bound_handler_2<t_skill_choice_dialog, t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_skill_choice_dialog@@PAVt_button@@H@@;vft=4f9d90;col=52b7a8;td=5d1110;chd=52b7f0;offset=8;cdOffset=0;validated-hierarchy; map:56330
DATA_CHS_1_1_COMPGEN(0x0092b7d8, "t_bound_handler_2<t_skill_choice_dialog, t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_skill_choice_dialog@@PAVt_button@@H@@;vft=4f9d90;col=52b7a8;td=5d1110;chd=52b7f0;offset=8;cdOffset=0;validated-hierarchy; map:56331
DATA_CHS_1_1_COMPGEN(0x0092b7f0, "t_bound_handler_2<t_skill_choice_dialog, t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56332
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_skill_choice_dialog, t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_skill_choice_dialog@@PAVt_button@@@@;vft=4f9da4;col=52b818;td=5d1160;chd=52b860;offset=8;cdOffset=0;validated-hierarchy; map:56333
DATA_CHS_1_1_COMPGEN(0x0092b818, "const t_bound_handler_1<t_skill_choice_dialog, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_skill_choice_dialog@@PAVt_button@@@@;bcd=52b830;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56334
DATA_CHS_1_1_COMPGEN(0x0092b830, "t_bound_handler_1<t_skill_choice_dialog, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_skill_choice_dialog@@PAVt_button@@@@;vft=4f9da4;col=52b818;td=5d1160;chd=52b860;offset=8;cdOffset=0;validated-hierarchy; map:56335
DATA_CHS_1_1_COMPGEN(0x0092b848, "t_bound_handler_1<t_skill_choice_dialog, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_skill_choice_dialog@@PAVt_button@@@@;vft=4f9da4;col=52b818;td=5d1160;chd=52b860;offset=8;cdOffset=0;validated-hierarchy; map:56336
DATA_CHS_1_1_COMPGEN(0x0092b860, "t_bound_handler_1<t_skill_choice_dialog, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56337
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_skill_choice_dialog, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_skill_choice_dialog@@;td=5d1040;validated-header; map:59554
DATA_CHS_1_1_COMPGEN(0x009d1040, "t_skill_choice_dialog `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_skill_choice_dialog@@PAVt_button@@H@@;td=5d1110;validated-header; map:59555
DATA_CHS_1_1_COMPGEN(0x009d1110, "t_bound_handler_2<t_skill_choice_dialog, t_button*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_skill_choice_dialog@@PAVt_button@@@@;td=5d1160;validated-header; map:59556
DATA_CHS_1_1_COMPGEN(0x009d1160, "t_bound_handler_1<t_skill_choice_dialog, t_button*> `RTTI Type Descriptor'")
