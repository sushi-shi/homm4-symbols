// fire_ring.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 39/66 (A:26 B:3 C:10); unaccounted 27; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (54 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65465; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b0c80, 0x15, STATIC_INIT_DISPATCH, "fire_ring#1")

// name:C; dyninit; see ledger; map:65466
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fire_ring#1")

// confidence:C; dyninit-init; owner-conf-C; map:65467; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b0ca0, 0x15, STATIC_INIT_DISPATCH, "fire_ring#2")

// name:C; dyninit; see ledger; map:65468
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fire_ring#2")

// confidence:C; dyninit-init; owner-conf-C; map:65469; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b0cc0, 0x15, STATIC_INIT_DISPATCH, "fire_ring#3")

// name:C; dyninit; see ledger; map:65470
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fire_ring#3")

// confidence:C; dyninit-init; owner-conf-C; map:65471; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b0ce0, 0x15, STATIC_INIT_DISPATCH, "fire_ring#4")

// name:C; dyninit; see ledger; map:65472
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fire_ring#4")

// confidence:C; dyninit-init; owner-conf-C; map:65473; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b0d00, 0x10, STATIC_INIT_DISPATCH, "fire_ring#5")

// name:C; dyninit; see ledger; map:65474
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fire_ring#5")

// confidence:C; dyninit-init; owner-conf-C; map:65475; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b0d10, 0x15, STATIC_INIT_DISPATCH, "fire_ring#6")

// name:C; dyninit; see ledger; map:65476
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fire_ring#6")

// confidence:C; dyninit-init; owner-conf-C; map:65477; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b0d30, 0x1c, STATIC_INIT_DISPATCH, "fire_ring#7")

// name:C; dyninit; see ledger; map:65478
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fire_ring#7")

// name:A; map symbol; map:26050
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_fire_ring::t_fire_ring(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:26051
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_fire_ring::begin_casting()
{
    // Body unavailable.
}

// confidence:A; read; makes local creature pointer, map point and creature list and passes them with the screen point and a null string to the five-argument can_cast; slot 4, ret 4; map:26052
VA_CHS_1_1(0x006b0e50, 0xee)
bool t_fire_ring::can_cast(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; get_action_text into a t_combat_action_message, modify_spell_damage on the int argument, applies it to the target and check_flinch, returns true; two counted pointers, int, bool = ret 16; map:26053
VA_CHS_1_1(0x006b0f40, 0x15e)
bool t_fire_ring::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65479; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b10a0, 0x11, STATIC_INIT_DISPATCH, "fire_ring#8")

// confidence:C; dyninit-ctor; owner-conf-C; map:65480; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b10c0, 0xd2, STATIC_CTOR, "fire_ring#8")

// name:C; dyninit; see ledger; map:65481
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "fire_ring#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:65482; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b11a0, 0xa, STATIC_DTOR, "fire_ring#8")

// confidence:A; read; pay_cost, get_spell_power, then over the target list at +0x44 adds a t_mirror_spell_action for reflecting creatures, places the ring actor and starts its animations; one reference argument, ret 4; map:26054
VA_CHS_1_1(0x006b11b0, 0x6b0)
void t_fire_ring::execute(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; no pay_cost: play_sound, cast_on through slot +0x18 with the by-value creature and the int, then the ring actor placed at the caster (+0x2c); ret 8; map:26055
VA_CHS_1_1(0x006b1860, 0x39f)
void t_fire_ring::execute_mirror_spell(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:26056
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_abstract_combat_ai_action>, std::allocator<t_counted_ptr<t_abstract_combat_ai_action>>> t_fire_ring::generate_combat_ai_action_list(
    t_combat_ai& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26057
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_fire_ring::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; can_cast into the members +0x40, +0x38 and +0x44, then t_battlefield::begin_spell with the creature or the map point; returns bool, ret 4; map:26058
VA_CHS_1_1(0x006b1c00, 0x51)
bool t_fire_ring::left_click(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; creature_hit_test into the counted pointer argument, else cell_hit_test into the point; check_line_of_sight, get_targets into the list argument, contains_enemies with the string; ret 20; map:26059
VA_CHS_1_1(0x006b1c60, 0x1fb)
bool t_fire_ring::can_cast(
    t_screen_point const& arg_0,
    t_counted_ptr<t_combat_creature>& arg_1,
    t_map_point_2d& arg_2,
    t_combat_creature_list& arg_3,
    std::string* arg_4
) const
{
    // Body unavailable.
}

// confidence:A; read; can_cast with the string argument, then select_targets and get_spell_cursor, or select_target and get_blocked_cursor; returns the cursor window, ret 8; map:26060
VA_CHS_1_1(0x006b1e60, 0x1b6)
t_mouse_window* t_fire_ring::mouse_move(t_screen_point const& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; walks the battlefield creatures at +0xdc and keeps live ones other than the creature argument with edge distance under radius*8 + 0x30 that can_affect accepts; hidden list + 3 arguments, ret 16; map:26061
VA_CHS_1_1(0x006b2020, 0x1c5)
t_combat_creature_list t_fire_ring::get_targets(
    t_map_point_2d const& arg_0,
    t_combat_creature* arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; takes the centre and half size of the creature argument (virtual size * 8) and passes point, creature and size to the three-argument get_targets; hidden list, ret 8; map:26062
VA_CHS_1_1(0x006b21f0, 0x67)
t_combat_creature_list t_fire_ring::get_targets(t_combat_creature* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; turns the cell argument into a subcell point (x16 plus the half-cell constant) and calls the three-argument get_targets with no creature and size 3; hidden list, ret 8; map:26063
VA_CHS_1_1(0x006b2260, 0x53)
t_combat_creature_list t_fire_ring::get_targets(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; no this: battlefield in ECX, point in EDX; clears the list argument and adds live creatures by edge distance, with no can_affect test; ret 12; map:26064
VA_CHS_1_1(0x006b22c0, 0x14d)
void t_fire_ring::get_basic_target_list(
    t_battlefield& arg_0,
    t_map_point_2d const& arg_1,
    t_combat_creature const* arg_2,
    int arg_3,
    t_combat_creature_list& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; battlefield stays in ECX, the cell in EDX becomes a subcell centre; calls the five-argument get_basic_target_list with no creature and size 3; ret 4; map:26065
VA_CHS_1_1(0x006b2410, 0x44)
void t_fire_ring::get_basic_target_list(
    t_battlefield& arg_0,
    t_map_point_2d const& arg_1,
    t_combat_creature_list& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; battlefield in ECX, creature in EDX: passes its centre, itself and its size to the five-argument get_basic_target_list; ret 4; map:26066
VA_CHS_1_1(0x006b2460, 0x5a)
void t_fire_ring::get_basic_target_list(
    t_battlefield& arg_0,
    t_combat_creature const* arg_1,
    t_combat_creature_list& arg_2
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65483; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b2560, 0x20, STATIC_INIT_DISPATCH, fire_ring)

// name:A; map symbol; map:26067
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_fire_ring)

// confidence:B; anchor; virtual; map:26068
VA_CHS_1_1_COMPGEN(0x006b0d50, 0x1e, VECTOR_DELETING_DTOR, t_fire_ring)

// confidence:A; read; called by the t_fire_ring deleting dtor; destroys the creature list at +0x44 and the counted pointer at +0x40, then the inlined t_combat_spell part (+0x2c, string at +8); map:26069
VA_CHS_1_1(0x006b0d70, 0xde)
t_fire_ring::~t_fire_ring()
{
    // Body unavailable.
}

// name:A; map symbol; map:26070
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_actor>::~t_counted_ptr<t_combat_actor>()
{
    // Body unavailable.
}

// name:A; map symbol; map:26071
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_spell_actor_animation>::~t_counted_ptr<t_spell_actor_animation>()
{
    // Body unavailable.
}

// name:A; map symbol; map:26072
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_fire_ring>::t_combat_spell_registration<t_fire_ring>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26073
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_actor>::t_counted_ptr<t_combat_actor>()
{
    // Body unavailable.
}

// name:A; map symbol; map:26074
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_actor>& t_counted_ptr<t_combat_actor>::operator=(t_combat_actor* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26075
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor* t_counted_ptr<t_combat_actor>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26076
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor& t_counted_ptr<t_combat_actor>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26077
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_spell_actor_animation>::t_counted_ptr<t_spell_actor_animation>()
{
    // Body unavailable.
}

// name:A; map symbol; map:26078
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_spell_actor_animation>& t_counted_ptr<t_spell_actor_animation>::operator=(
    t_spell_actor_animation* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26079
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_actor_animation* t_counted_ptr<t_spell_actor_animation>::operator t_spell_actor_animation*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26080
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_actor_animation* t_counted_ptr<t_spell_actor_animation>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26081
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_combat_object>::t_counted_ptr<t_abstract_combat_object>(
    t_counted_ptr<t_combat_actor> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26082
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_fire_ring>::t_spell_factory<t_fire_ring>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26083
VA_CHS_1_1(0x006b24c0, 0x9d)
t_combat_spell* t_spell_factory<t_fire_ring>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26084
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor* t_counted_ptr<t_combat_actor>::get() const
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:44486
DATA_CHS_1_1_COMPGEN(0x008ee32c, "const t_fire_ring::`vftable'")

// confidence:A; rtti-name; map:44487
DATA_CHS_1_1_COMPGEN(0x008ee324, "const t_spell_factory<t_fire_ring>::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_fire_ring@@;bcd=51a9d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52449
DATA_CHS_1_1_COMPGEN(0x0091a9d8, "t_fire_ring::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_fire_ring@@;vft=4ee32c;col=51aa10;td=5bdac8;chd=51aa00;offset=0;cdOffset=0;validated-hierarchy; map:52450
DATA_CHS_1_1_COMPGEN(0x0091a9f0, "t_fire_ring::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_fire_ring@@;vft=4ee32c;col=51aa10;td=5bdac8;chd=51aa00;offset=0;cdOffset=0;validated-hierarchy; map:52451
DATA_CHS_1_1_COMPGEN(0x0091aa00, "t_fire_ring::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_fire_ring@@;vft=4ee32c;col=51aa10;td=5bdac8;chd=51aa00;offset=0;cdOffset=0;validated-hierarchy; map:52452
DATA_CHS_1_1_COMPGEN(0x0091aa10, "const t_fire_ring::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_fire_ring@@@@;bcd=51a988;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52453
DATA_CHS_1_1_COMPGEN(0x0091a988, "t_spell_factory<t_fire_ring>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_fire_ring@@@@;vft=4ee324;col=51a9c0;td=5bda98;chd=51a9b0;offset=0;cdOffset=0;validated-hierarchy; map:52454
DATA_CHS_1_1_COMPGEN(0x0091a9a0, "t_spell_factory<t_fire_ring>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_fire_ring@@@@;vft=4ee324;col=51a9c0;td=5bda98;chd=51a9b0;offset=0;cdOffset=0;validated-hierarchy; map:52455
DATA_CHS_1_1_COMPGEN(0x0091a9b0, "t_spell_factory<t_fire_ring>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_fire_ring@@@@;vft=4ee324;col=51a9c0;td=5bda98;chd=51a9b0;offset=0;cdOffset=0;validated-hierarchy; map:52456
DATA_CHS_1_1_COMPGEN(0x0091a9c0, "const t_spell_factory<t_fire_ring>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_fire_ring@@;td=5bdac8;validated-header; map:58603
DATA_CHS_1_1_COMPGEN(0x009bdac8, "t_fire_ring `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_fire_ring@@@@;td=5bda98;validated-header; map:58604
DATA_CHS_1_1_COMPGEN(0x009bda98, "t_spell_factory<t_fire_ring> `RTTI Type Descriptor'")
