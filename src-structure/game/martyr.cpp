// martyr.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 58/79 (A:28 B:5 C:25); unaccounted 21; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (59 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64485; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071dd10, 0x15, STATIC_INIT_DISPATCH, "martyr#1")

// name:C; dyninit; see ledger; map:64486
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "martyr#1")

// confidence:C; dyninit-init; owner-conf-C; map:64487; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071dd30, 0x15, STATIC_INIT_DISPATCH, "martyr#2")

// name:C; dyninit; see ledger; map:64488
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "martyr#2")

// confidence:C; dyninit-init; owner-conf-C; map:64489; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071dd50, 0x15, STATIC_INIT_DISPATCH, "martyr#3")

// name:C; dyninit; see ledger; map:64490
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "martyr#3")

// confidence:C; dyninit-init; owner-conf-C; map:64491; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071dd70, 0x15, STATIC_INIT_DISPATCH, "martyr#4")

// name:C; dyninit; see ledger; map:64492
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "martyr#4")

// confidence:C; dyninit-init; owner-conf-C; map:64493; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071dd90, 0x10, STATIC_INIT_DISPATCH, "martyr#5")

// name:C; dyninit; see ledger; map:64494
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "martyr#5")

// confidence:C; dyninit-init; owner-conf-C; map:64495; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071dda0, 0x15, STATIC_INIT_DISPATCH, "martyr#6")

// name:C; dyninit; see ledger; map:64496
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "martyr#6")

// confidence:C; dyninit-init; owner-conf-C; map:64497; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071ddc0, 0x1c, STATIC_INIT_DISPATCH, "martyr#7")

// name:C; dyninit; see ledger; map:64498
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "martyr#7")

// confidence:C; dyninit-init; owner-conf-C; map:64499; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071dde0, 0x11, STATIC_INIT_DISPATCH, "martyr#8")

// confidence:C; dyninit-ctor; owner-conf-C; map:64500; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071de00, 0xd8, STATIC_CTOR, "martyr#8")

// name:C; dyninit; see ledger; map:64501
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "martyr#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:64502; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071dee0, 0xa, STATIC_DTOR, "martyr#8")

// confidence:C; dyninit-init; owner-conf-C; map:64503; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071def0, 0x11, STATIC_INIT_DISPATCH, "martyr#9")

// confidence:C; dyninit-ctor; owner-conf-C; map:64504; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071df10, 0xd8, STATIC_CTOR, "martyr#9")

// name:C; dyninit; see ledger; map:64505
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "martyr#9")

// confidence:C; dyninit-dtor; owner-conf-C; map:64506; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071dff0, 0xa, STATIC_DTOR, "martyr#9")

// confidence:A; read; calls the t_combat_spell constructor, stores the t_spell_martyr vftable, sets +0x50 and creates two bitmap cursors at +0x40 and +0x48; map:29406
VA_CHS_1_1(0x0071e000, 0x11e)
t_spell_martyr::t_spell_martyr(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:29407
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_spell_martyr::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29408
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_spell_martyr::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; starts animations 0xc1 and 0x4f on the two chosen creatures and calls set_martyr_protector; returns true; map:29409
VA_CHS_1_1(0x0071e320, 0x151)
bool t_spell_martyr::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29410
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_abstract_combat_ai_action>, std::allocator<t_counted_ptr<t_abstract_combat_ai_action>>> t_spell_martyr::generate_combat_ai_action_list(
    t_combat_ai& arg_0
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29411
VA_CHS_1_1(0x0071e480, 0xf)
t_mouse_window* t_spell_martyr::get_spell_cursor() const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:64507; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071e490, 0x11, STATIC_INIT_DISPATCH, "martyr#10")

// confidence:C; dyninit-ctor; owner-conf-C; map:64508; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071e4b0, 0xd2, STATIC_CTOR, "martyr#10")

// name:C; dyninit; see ledger; map:64509
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "martyr#10")

// confidence:C; dyninit-dtor; owner-conf-C; map:64510; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071e590, 0xa, STATIC_DTOR, "martyr#10")

// confidence:C; dyninit-init; owner-conf-C; map:64511; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071e5a0, 0x11, STATIC_INIT_DISPATCH, "martyr#11")

// confidence:C; dyninit-ctor; owner-conf-C; map:64512; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071e5c0, 0xd2, STATIC_CTOR, "martyr#11")

// name:C; dyninit; see ledger; map:64513
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "martyr#11")

// confidence:C; dyninit-dtor; owner-conf-C; map:64514; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071e6a0, 0xa, STATIC_DTOR, "martyr#11")

// confidence:A; read; screen point and string arguments; hit test, can_cast and help text built from "the_creatures" and "the_client", else the base mouse_move; map:29412
VA_CHS_1_1(0x0071e6b0, 0x39d)
t_mouse_window* t_spell_martyr::mouse_move(t_screen_point const& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:64515; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071ea50, 0x11, STATIC_INIT_DISPATCH, "martyr#12")

// confidence:C; dyninit-ctor; owner-conf-C; map:64516; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071ea70, 0xd2, STATIC_CTOR, "martyr#12")

// name:C; dyninit; see ledger; map:64517
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "martyr#12")

// confidence:C; dyninit-dtor; owner-conf-C; map:64518; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071eb50, 0xa, STATIC_DTOR, "martyr#12")

// confidence:A; read; hit test, stores the first creature with add_prompt and update_cursor, then the second one and calls begin_spell; map:29413
VA_CHS_1_1(0x0071eb60, 0xd5)
bool t_spell_martyr::left_click(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_martyr_action vftables, two counted creatures at +0xc and +0x10, an int at +0x14 and a bool at +0x18; map:29414
VA_CHS_1_1(0x0071ec40, 0xec)
t_martyr_action::t_martyr_action(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:64519; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071ede0, 0x11, STATIC_INIT_DISPATCH, "martyr#13")

// confidence:C; dyninit-ctor; owner-conf-C; map:64520; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071ee00, 0xd2, STATIC_CTOR, "martyr#13")

// name:C; dyninit; see ledger; map:64521
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "martyr#13")

// confidence:C; dyninit-dtor; owner-conf-C; map:64522; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071eee0, 0xa, STATIC_DTOR, "martyr#13")

// confidence:A; read; slot 1 of the t_martyr_action function vftable at +8: action message, start_animation 0x4f, damage call and check_flinch; map:29415
VA_CHS_1_1(0x0071eef0, 0x127)
void t_martyr_action::operator()()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64523; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0071f090, 0x20, STATIC_INIT_DISPATCH, martyr)

// name:A; map symbol; map:29416
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_martyr)

// confidence:B; anchor; virtual; map:29417
VA_CHS_1_1_COMPGEN(0x0071e1c0, 0x1e, SCALAR_DELETING_DTOR, t_spell_martyr)

// confidence:A; read; called by the t_spell_martyr deleting destructor; releases the two cursors at +0x40 and +0x48, the pointer at +0x3c, then the single target base members; map:29418
VA_CHS_1_1(0x0071e1e0, 0x13a)
t_spell_martyr::~t_spell_martyr()
{
    // Body unavailable.
}

// name:A; map symbol; map:29419
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_martyr_action)

// confidence:A; read; calls ~t_martyr_action 31ed50 and frees on flag 1; slot 0 of both t_martyr_action vftables; shares its body with map 29419; map:29420
VA_CHS_1_1_COMPGEN(0x0071ed30, 0x1e, VECTOR_DELETING_DTOR, t_martyr_action)

// confidence:A; read; releases the creatures at +0x10 and +0xc and restores the t_abstract_function_0 vftable at +8 and the counted object vftable; map:29421
VA_CHS_1_1(0x0071ed50, 0x81)
t_martyr_action::~t_martyr_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:29422
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_martyr>::t_combat_spell_registration<t_spell_martyr>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29423
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_martyr>::t_spell_factory<t_spell_martyr>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29424
VA_CHS_1_1(0x0071f020, 0x65)
t_combat_spell* t_spell_factory<t_spell_martyr>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 31ed30; map:29425
VA_CHS_1_1_COMPGEN(0x0071f0b0, 0x8, VECTOR_DELETING_DTOR, t_martyr_action)

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:44792
DATA_CHS_1_1_COMPGEN(0x008f1dd4, "const t_spell_martyr::`vftable'")

// confidence:A; rtti-name; map:44793
DATA_CHS_1_1_COMPGEN(0x008f1e18, "const t_martyr_action::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:44794
DATA_CHS_1_1_COMPGEN(0x008f1e24, "const t_martyr_action::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44795
DATA_CHS_1_1_COMPGEN(0x008f1dcc, "const t_spell_factory<t_spell_martyr>::`vftable'")

// === .rdata$r (13 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_martyr@@;bcd=51e8c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53251
DATA_CHS_1_1_COMPGEN(0x0091e8c8, "t_spell_martyr::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_martyr@@;vft=4f1dd4;col=51e908;td=5c2f48;chd=51e8f8;offset=0;cdOffset=0;validated-hierarchy; map:53252
DATA_CHS_1_1_COMPGEN(0x0091e8e0, "t_spell_martyr::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_martyr@@;vft=4f1dd4;col=51e908;td=5c2f48;chd=51e8f8;offset=0;cdOffset=0;validated-hierarchy; map:53253
DATA_CHS_1_1_COMPGEN(0x0091e8f8, "t_spell_martyr::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_martyr@@;vft=4f1dd4;col=51e908;td=5c2f48;chd=51e8f8;offset=0;cdOffset=0;validated-hierarchy; map:53254
DATA_CHS_1_1_COMPGEN(0x0091e908, "const t_spell_martyr::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_martyr_action@@;vft=4f1e18;col=51e920;td=5c2fc0;chd=51e968;offset=8;cdOffset=0;validated-hierarchy; map:53255
DATA_CHS_1_1_COMPGEN(0x0091e920, "const t_martyr_action::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_martyr_action@@;bcd=51e938;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53256
DATA_CHS_1_1_COMPGEN(0x0091e938, "t_martyr_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_martyr_action@@;vft=4f1e18;col=51e920;td=5c2fc0;chd=51e968;offset=8;cdOffset=0;validated-hierarchy; map:53257
DATA_CHS_1_1_COMPGEN(0x0091e950, "t_martyr_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_martyr_action@@;vft=4f1e18;col=51e920;td=5c2fc0;chd=51e968;offset=8;cdOffset=0;validated-hierarchy; map:53258
DATA_CHS_1_1_COMPGEN(0x0091e968, "t_martyr_action::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53259
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_martyr_action::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_martyr@@@@;bcd=51e878;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53260
DATA_CHS_1_1_COMPGEN(0x0091e878, "t_spell_factory<t_spell_martyr>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_martyr@@@@;vft=4f1dcc;col=51e8b0;td=5c2ee0;chd=51e8a0;offset=0;cdOffset=0;validated-hierarchy; map:53261
DATA_CHS_1_1_COMPGEN(0x0091e890, "t_spell_factory<t_spell_martyr>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_martyr@@@@;vft=4f1dcc;col=51e8b0;td=5c2ee0;chd=51e8a0;offset=0;cdOffset=0;validated-hierarchy; map:53262
DATA_CHS_1_1_COMPGEN(0x0091e8a0, "t_spell_factory<t_spell_martyr>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_martyr@@@@;vft=4f1dcc;col=51e8b0;td=5c2ee0;chd=51e8a0;offset=0;cdOffset=0;validated-hierarchy; map:53263
DATA_CHS_1_1_COMPGEN(0x0091e8b0, "const t_spell_factory<t_spell_martyr>::`RTTI Complete Object Locator'")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_spell_martyr@@;td=5c2f48;validated-header; map:58800
DATA_CHS_1_1_COMPGEN(0x009c2f48, "t_spell_martyr `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_martyr_action@@;td=5c2fc0;validated-header; map:58801
DATA_CHS_1_1_COMPGEN(0x009c2fc0, "t_martyr_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_martyr@@@@;td=5c2ee0;validated-header; map:58802
DATA_CHS_1_1_COMPGEN(0x009c2ee0, "t_spell_factory<t_spell_martyr> `RTTI Type Descriptor'")
