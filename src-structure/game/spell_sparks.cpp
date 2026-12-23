// spell_sparks.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\spell_sparks.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 63/89 (A:42 B:5 C:16); unaccounted 26; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (61 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62534; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007de6b0, 0x15, STATIC_INIT_DISPATCH, "spell_sparks#1")

// name:C; dyninit; see ledger; map:62535
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_sparks#1")

// confidence:C; dyninit-init; owner-conf-C; map:62536; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007de6d0, 0x15, STATIC_INIT_DISPATCH, "spell_sparks#2")

// name:C; dyninit; see ledger; map:62537
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_sparks#2")

// confidence:C; dyninit-init; owner-conf-C; map:62538; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007de6f0, 0x15, STATIC_INIT_DISPATCH, "spell_sparks#3")

// name:C; dyninit; see ledger; map:62539
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_sparks#3")

// confidence:C; dyninit-init; owner-conf-C; map:62540; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007de710, 0x15, STATIC_INIT_DISPATCH, "spell_sparks#4")

// name:C; dyninit; see ledger; map:62541
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_sparks#4")

// confidence:C; dyninit-init; owner-conf-C; map:62542; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007de730, 0x10, STATIC_INIT_DISPATCH, "spell_sparks#5")

// name:C; dyninit; see ledger; map:62543
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_sparks#5")

// confidence:C; dyninit-init; owner-conf-C; map:62544; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007de740, 0x15, STATIC_INIT_DISPATCH, "spell_sparks#6")

// name:C; dyninit; see ledger; map:62545
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_sparks#6")

// confidence:A; read; collects into the returned list the creatures under the footprint in the direction which can_affect(spell 0xe) accepts and whose angle is within range; map:38097
VA_CHS_1_1(0x007de760, 0x2e4)
t_combat_creature_list get_sparks_targets(t_combat_creature* arg_0, t_direction arg_1)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; stores both t_sparks_damage vftables, keeps the counted creature +0xc, message +0x10, list +0x28 and damage +0x34; map:38098
VA_CHS_1_1(0x007dea50, 0x191)
t_sparks_damage::t_sparks_damage(
    t_counted_ptr<t_combat_creature> arg_0,
    t_combat_creature_list const& arg_1,
    int arg_2,
    t_combat_action_message const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_sparks_damage: walks the target list, modify_spell_damage(damage, spell 0xe), deals it and calls check_flinch; map:38099
VA_CHS_1_1(0x007ded10, 0x88)
void t_sparks_damage::operator()()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:62546; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007deda0, 0x11, STATIC_INIT_DISPATCH, "spell_sparks#7")

// confidence:C; dyninit-ctor; owner-conf-C; map:62547; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007dedc0, 0xd2, STATIC_CTOR, "spell_sparks#7")

// name:C; dyninit; see ledger; map:62548
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "spell_sparks#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:62549; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007deea0, 0xa, STATIC_DTOR, "spell_sparks#7")

// confidence:C; dyninit-init; owner-conf-C; map:62550; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007deeb0, 0x1c, STATIC_INIT_DISPATCH, "spell_sparks#8")

// name:C; dyninit; see ledger; map:62551
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_sparks#8")

// name:A; map symbol; map:38100
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_sparks::t_spell_sparks(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_spell_sparks: if the battlefield is computer controlled for the caster calls move_to_attack(+0x38), returns true; map:38101
VA_CHS_1_1(0x007def90, 0x22)
bool t_spell_sparks::begin_casting()
{
    // Body unavailable.
}

// name:A; map symbol; map:38102
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_spell_sparks::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_spell_sparks: only releases its two counted creature arguments and returns true, ret 0x10; map:38103
VA_CHS_1_1(0x007defc0, 0x66)
bool t_spell_sparks::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; creates the action message, a t_sparks_damage handler and three effect actors in directions -1 to 1 around the given one; map:38104
VA_CHS_1_1(0x007df030, 0x439)
void t_spell_sparks::cast(
    t_counted_ptr<t_combat_creature> arg_0,
    t_direction arg_1,
    int arg_2,
    t_combat_creature_list const& arg_3,
    bool arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_spell_sparks: get_sparks_targets(caster, direction), pay_cost, get_spell_power, cast, then mirror actions for reflecting targets; map:38105
VA_CHS_1_1(0x007df470, 0x1c0)
void t_spell_sparks::execute(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 15 of t_spell_sparks, returns the constant 100 with one argument; map:38106
VA_CHS_1_1(0x007df630, 0x8)
int t_spell_sparks::get_value(t_combat_creature* arg_0) const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:62552; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007df640, 0x11, STATIC_INIT_DISPATCH, "spell_sparks#9")

// confidence:C; dyninit-ctor; owner-conf-C; map:62553; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007df660, 0xd2, STATIC_CTOR, "spell_sparks#9")

// name:C; dyninit; see ledger; map:62554
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "spell_sparks#9")

// confidence:C; dyninit-dtor; owner-conf-C; map:62555; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007df740, 0xa, STATIC_DTOR, "spell_sparks#9")

// confidence:C; dyninit-init; owner-conf-C; map:62556; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007df750, 0x11, STATIC_INIT_DISPATCH, "spell_sparks#10")

// confidence:C; dyninit-ctor; owner-conf-C; map:62557; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007df770, 0xd2, STATIC_CTOR, "spell_sparks#10")

// name:C; dyninit; see ledger; map:62558
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "spell_sparks#10")

// confidence:C; dyninit-dtor; owner-conf-C; map:62559; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007df850, 0xa, STATIC_DTOR, "spell_sparks#10")

// confidence:A; read; slot 12 of t_spell_sparks: hit test, melee or cannot-cast cursor, help text into the string argument; map:38107
VA_CHS_1_1(0x007df860, 0x25a)
t_mouse_window* t_spell_sparks::mouse_move(t_screen_point const& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls t_battlefield::begin_spell(+0x40 target); move_to_attack binds its address as the arrival handler; map:38108
VA_CHS_1_1(0x007dfac0, 0xf)
void t_spell_sparks::begin_attack(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; begin_action, get_path_point, then begin_spell at once or begin_move with the begin_attack handler; map:38109
VA_CHS_1_1(0x007dfad0, 0x1db)
void t_spell_sparks::move_to_attack(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 14 of t_spell_sparks: hit test, can_cast, attack angle, stores the target at +0x40 and calls move_to_attack; map:38110
VA_CHS_1_1(0x007dfcb0, 0x182)
bool t_spell_sparks::left_click(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_spell_sparks: get_sparks_targets with the direction from the mirroring creature back to the caster, then cast with the given power; map:38111
VA_CHS_1_1(0x007dfe40, 0x163)
void t_spell_sparks::execute_mirror_spell(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:38112
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_abstract_combat_ai_action>, std::allocator<t_counted_ptr<t_abstract_combat_ai_action>>> t_spell_sparks::generate_combat_ai_action_list(
    t_combat_ai& arg_0
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62560; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007e0090, 0x20, STATIC_INIT_DISPATCH, spell_sparks)

// name:A; map symbol; map:38113
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_sparks_damage)

// confidence:A; read; slot 0 of t_sparks_damage: calls its destructor 3dec10, frees on bit 0; shares its body with map 38113; map:38114
VA_CHS_1_1_COMPGEN(0x007debf0, 0x1e, VECTOR_DELETING_DTOR, t_sparks_damage)

namespace {

// confidence:A; read; called by the t_sparks_damage deleting destructor: frees the list +0x28, the message +0x10 and the counted creature +0xc; map:38115
VA_CHS_1_1(0x007dec10, 0xf1)
t_sparks_damage::~t_sparks_damage()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:38116
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_sparks)

// confidence:B; anchor; virtual; map:38117
VA_CHS_1_1_COMPGEN(0x007deed0, 0x1e, SCALAR_DELETING_DTOR, t_spell_sparks)

// confidence:A; read; called by the t_spell_sparks deleting destructor 3deed0; releases the target +0x40, the caster +0x2c and the string +8; map:38118
VA_CHS_1_1(0x007deef0, 0x9c)
t_spell_sparks::~t_spell_sparks()
{
    // Body unavailable.
}

// name:A; map symbol; map:38119
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_sparks>::t_combat_spell_registration<t_spell_sparks>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38120
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_spell_actor_animation>::t_counted_ptr<t_spell_actor_animation>(t_spell_actor_animation* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; news 0x14, stores the vftables of t_bound_handler_1<t_spell_sparks, t_combat_creature &> with object and method, returns it counted through ECX; map:38121
VA_CHS_1_1(0x007e0030, 0x57)
t_handler_1<t_combat_creature&> bound_handler(
    t_spell_sparks& arg_0,
    void (t_spell_sparks::*)(t_combat_creature&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:38122
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_sparks>::t_spell_factory<t_spell_sparks>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38123
VA_CHS_1_1(0x007dffb0, 0x7c)
t_combat_spell* t_spell_factory<t_spell_sparks>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38124
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_spell_sparks, t_combat_creature&>::t_bound_handler_1<t_spell_sparks, t_combat_creature&>(
    t_spell_sparks& arg_0,
    void (t_spell_sparks::*)(t_combat_creature&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:38125
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_spell_sparks, t_combat_creature&>::operator()(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38126
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_spell_sparks, t_combat_creature&>")

// name:A; map symbol; map:38127
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_spell_sparks, t_combat_creature&>")

// name:A; map symbol; map:38128
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_spell_sparks, t_combat_creature&>::~t_bound_handler_1<t_spell_sparks, t_combat_creature&>(

)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3debf0; map:38129
VA_CHS_1_1_COMPGEN(0x007e00b0, 0x8, VECTOR_DELETING_DTOR, t_sparks_damage)

// name:A; map symbol; map:38130
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_spell_sparks, t_combat_creature&>")

// === .rdata (6 symbols) ===

// confidence:A; rtti-name; map:45822
DATA_CHS_1_1_COMPGEN(0x008fab44, "const t_sparks_damage::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:45823
DATA_CHS_1_1_COMPGEN(0x008fab50, "const t_sparks_damage::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45824
DATA_CHS_1_1_COMPGEN(0x008fab60, "const t_spell_sparks::`vftable'")

// confidence:A; rtti-name; map:45825
DATA_CHS_1_1_COMPGEN(0x008fab58, "const t_spell_factory<t_spell_sparks>::`vftable'")

// confidence:A; rtti-name; map:45826
DATA_CHS_1_1_COMPGEN(0x008faba4, "const t_bound_handler_1<t_spell_sparks, t_combat_creature&>::`vftable'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:B; rtti-order; map:45827
DATA_CHS_1_1_COMPGEN(0x008fabb0, "const t_bound_handler_1<t_spell_sparks, t_combat_creature&>::`vftable'{for `t_counted_object'}")

// === .rdata$r (18 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_sparks_damage@?%C:\work\game\spell_sparks.cpp1180011136@@;vft=4fab44;col=52c3c8;td=5d38b8;chd=52c410;offset=8;cdOffset=0;validated-hierarchy; map:56471
DATA_CHS_1_1_COMPGEN(0x0092c3c8, "const t_sparks_damage::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_sparks_damage@?%C:\work\game\spell_sparks.cpp1180011136@@;bcd=52c3e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56472
DATA_CHS_1_1_COMPGEN(0x0092c3e0, "t_sparks_damage::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_sparks_damage@?%C:\work\game\spell_sparks.cpp1180011136@@;vft=4fab44;col=52c3c8;td=5d38b8;chd=52c410;offset=8;cdOffset=0;validated-hierarchy; map:56473
DATA_CHS_1_1_COMPGEN(0x0092c3f8, "t_sparks_damage::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_sparks_damage@?%C:\work\game\spell_sparks.cpp1180011136@@;vft=4fab44;col=52c3c8;td=5d38b8;chd=52c410;offset=8;cdOffset=0;validated-hierarchy; map:56474
DATA_CHS_1_1_COMPGEN(0x0092c410, "t_sparks_damage::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56475
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sparks_damage::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_sparks@@;bcd=52c488;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56476
DATA_CHS_1_1_COMPGEN(0x0092c488, "t_spell_sparks::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_sparks@@;vft=4fab60;col=52c4c0;td=5d3948;chd=52c4b0;offset=0;cdOffset=0;validated-hierarchy; map:56477
DATA_CHS_1_1_COMPGEN(0x0092c4a0, "t_spell_sparks::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_sparks@@;vft=4fab60;col=52c4c0;td=5d3948;chd=52c4b0;offset=0;cdOffset=0;validated-hierarchy; map:56478
DATA_CHS_1_1_COMPGEN(0x0092c4b0, "t_spell_sparks::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_sparks@@;vft=4fab60;col=52c4c0;td=5d3948;chd=52c4b0;offset=0;cdOffset=0;validated-hierarchy; map:56479
DATA_CHS_1_1_COMPGEN(0x0092c4c0, "const t_spell_sparks::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_sparks@@@@;bcd=52c438;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56480
DATA_CHS_1_1_COMPGEN(0x0092c438, "t_spell_factory<t_spell_sparks>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_sparks@@@@;vft=4fab58;col=52c470;td=5d3910;chd=52c460;offset=0;cdOffset=0;validated-hierarchy; map:56481
DATA_CHS_1_1_COMPGEN(0x0092c450, "t_spell_factory<t_spell_sparks>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_sparks@@@@;vft=4fab58;col=52c470;td=5d3910;chd=52c460;offset=0;cdOffset=0;validated-hierarchy; map:56482
DATA_CHS_1_1_COMPGEN(0x0092c460, "t_spell_factory<t_spell_sparks>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_sparks@@@@;vft=4fab58;col=52c470;td=5d3910;chd=52c460;offset=0;cdOffset=0;validated-hierarchy; map:56483
DATA_CHS_1_1_COMPGEN(0x0092c470, "const t_spell_factory<t_spell_sparks>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_spell_sparks@@AAVt_combat_creature@@@@;vft=4faba4;col=52c4d8;td=5d3988;chd=52c520;offset=8;cdOffset=0;validated-hierarchy; map:56484
DATA_CHS_1_1_COMPGEN(0x0092c4d8, "const t_bound_handler_1<t_spell_sparks, t_combat_creature&>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_spell_sparks@@AAVt_combat_creature@@@@;bcd=52c4f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56485
DATA_CHS_1_1_COMPGEN(0x0092c4f0, "t_bound_handler_1<t_spell_sparks, t_combat_creature&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_spell_sparks@@AAVt_combat_creature@@@@;vft=4faba4;col=52c4d8;td=5d3988;chd=52c520;offset=8;cdOffset=0;validated-hierarchy; map:56486
DATA_CHS_1_1_COMPGEN(0x0092c508, "t_bound_handler_1<t_spell_sparks, t_combat_creature&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_spell_sparks@@AAVt_combat_creature@@@@;vft=4faba4;col=52c4d8;td=5d3988;chd=52c520;offset=8;cdOffset=0;validated-hierarchy; map:56487
DATA_CHS_1_1_COMPGEN(0x0092c520, "t_bound_handler_1<t_spell_sparks, t_combat_creature&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56488
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_spell_sparks, t_combat_creature&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_sparks_damage@?%C:\work\game\spell_sparks.cpp1180011136@@;td=5d38b8;validated-header; map:59590
DATA_CHS_1_1_COMPGEN(0x009d38b8, "t_sparks_damage `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_sparks@@;td=5d3948;validated-header; map:59591
DATA_CHS_1_1_COMPGEN(0x009d3948, "t_spell_sparks `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_sparks@@@@;td=5d3910;validated-header; map:59592
DATA_CHS_1_1_COMPGEN(0x009d3910, "t_spell_factory<t_spell_sparks> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_spell_sparks@@AAVt_combat_creature@@@@;td=5d3988;validated-header; map:59593
DATA_CHS_1_1_COMPGEN(0x009d3988, "t_bound_handler_1<t_spell_sparks, t_combat_creature&> `RTTI Type Descriptor'")
