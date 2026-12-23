// fireball.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\fireball.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 252/384 (A:213 B:23 C:16); unaccounted 132; skipped std 38.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (218 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65427; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b2580, 0x15, STATIC_INIT_DISPATCH, "fireball#1")

// name:C; dyninit; see ledger; map:65428
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fireball#1")

// confidence:C; dyninit-init; owner-conf-C; map:65429; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b25a0, 0x15, STATIC_INIT_DISPATCH, "fireball#2")

// name:C; dyninit; see ledger; map:65430
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fireball#2")

// confidence:C; dyninit-init; owner-conf-C; map:65431; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b25c0, 0x15, STATIC_INIT_DISPATCH, "fireball#3")

// name:C; dyninit; see ledger; map:65432
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fireball#3")

// confidence:C; dyninit-init; owner-conf-C; map:65433; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b25e0, 0x15, STATIC_INIT_DISPATCH, "fireball#4")

// name:C; dyninit; see ledger; map:65434
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fireball#4")

// confidence:C; dyninit-init; owner-conf-C; map:65435; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b2600, 0x10, STATIC_INIT_DISPATCH, "fireball#5")

// name:C; dyninit; see ledger; map:65436
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fireball#5")

// confidence:C; dyninit-init; owner-conf-C; map:65437; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b2610, 0x15, STATIC_INIT_DISPATCH, "fireball#6")

// name:C; dyninit; see ledger; map:65438
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fireball#6")

// confidence:C; dyninit-init; owner-conf-C; map:65439; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b2630, 0x1c, STATIC_INIT_DISPATCH, "fireball#7")

// name:C; dyninit; see ledger; map:65440
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fireball#7")

// confidence:C; dyninit-init; owner-conf-C; map:65441; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b2650, 0x1c, STATIC_INIT_DISPATCH, "fireball#8")

// name:C; dyninit; see ledger; map:65442
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fireball#8")

namespace {

// confidence:A; read; stores the three t_cloud_animation vftables, idle time 100000 / (frame rate * animation speed), preloads actions 0xd and 8 of the actor; ret 8; map:26085
VA_CHS_1_1(0x006b2670, 0xec)
t_cloud_animation::t_cloud_animation(t_battlefield& arg_0, t_combat_actor& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:26086
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cloud_animation::end_animation()
{
    // Body unavailable.
}

// confidence:A; read; idle slot of t_cloud_animation: steps the frame by elapsed time and switches the action 9 -> 0xd -> 8, then animation_ended and remove_object (end_animation inlined twice); map:26087
VA_CHS_1_1(0x006b27f0, 0x21f)
void t_cloud_animation::on_idle()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26088
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_area_spell::t_area_spell(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; only calls t_battlefield::begin_spell(map point) with the point at +0x38 that generate_combat_ai_action_list stored; slot 1 of all the area spells; map:26089
VA_CHS_1_1(0x006b2a10, 0xd)
void t_area_spell::ai_cast_spell()
{
    // Body unavailable.
}

// confidence:A; read; check_song_of_peace(caster, spell, string), and on failure ok_dialog with the string and returns false; slot 3 of all the area spells, no arguments; map:26090
VA_CHS_1_1(0x006b2a20, 0x146)
bool t_area_spell::begin_casting()
{
    // Body unavailable.
}

// confidence:A; read; can_see_cell, get_targets at the point, sums the virtual ai value of the targets and, if above 0, compares with the entries of the list argument and inserts; ret 8; map:26091
VA_CHS_1_1(0x006b2b70, 0x23d)
void t_area_spell::evaluate_target(t_map_point_2d const& arg_0, t_ai_area_target_list& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:65443
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void insert_target(t_ai_area_target_list& arg_0, t_ai_area_target const& arg_1, bool arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:65444
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool is_better(t_ai_area_target const& arg_0, t_ai_area_target const& arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; returns true if every creature of the EDX list whose side byte +0xa4 equals the bool argument is also in the ECX list, else false; ret 4; map:65445
VA_CHS_1_1(0x006b2db0, 0x6b)
static bool contains(t_ai_area_target const& arg_0, t_ai_area_target const& arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; intersects the target extents of the two creatures and calls evaluate_target for each on-map cell of the overlap; ret 12; map:26092
VA_CHS_1_1(0x006b2e20, 0x105)
void t_area_spell::evaluate_overlap(
    t_combat_creature const& arg_0,
    t_combat_creature const& arg_1,
    t_ai_area_target_list& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; centre of the creature minus and plus (size*8 + the int argument), rounded to cells (>> 4), into the hidden four-int rect; ret 4; map:65446
VA_CHS_1_1(0x006b2f30, 0x74)
static t_map_rect_2d get_target_extent(t_combat_creature const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; for each live enemy that can_see accepts calls evaluate_target at its impact point, and evaluate_overlap with each later enemy; ret 4; map:26093
VA_CHS_1_1(0x006b2fb0, 0x1f3)
void t_area_spell::evaluate_targets(t_ai_area_target_list& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; spellcasting_is_worthwhile, evaluate_targets, keeps the entry with the highest value, stores its cell at +0x38 and returns a list with one t_combat_ai_spell_action; hidden list, ret 8; map:26094
VA_CHS_1_1(0x006b31b0, 0x3ae)
std::list<t_counted_ptr<t_abstract_combat_ai_action>, std::allocator<t_counted_ptr<t_abstract_combat_ai_action>>> t_area_spell::generate_combat_ai_action_list(
    t_combat_ai& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; by-value caster pointer and cell: collects creatures within the virtual radius (+0x40) that can_affect accepts, skipping castle targets when the cell is outside; hidden list, ret 12; map:26095
VA_CHS_1_1(0x006b36e0, 0x242)
t_combat_creature_list t_area_spell::get_targets(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; can_see_cell and get_targets for the map point, returns true at the first target that is_friendly rejects; ret 4; map:26096
VA_CHS_1_1(0x006b3930, 0x17e)
bool t_area_spell::can_cast(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; cell_hit_test and creature_hit_test on the screen point, get_area_range_target with the virtual radius, then can_cast(map point); slot 4, ret 4; map:26097
VA_CHS_1_1(0x006b3ab0, 0x70)
bool t_area_spell::can_cast(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of the t_fireball family: collects get_targets, pay_cost, queues a t_mirror_spell_action per mirroring target, then calls cast through slot 15 with the caster and the point at +0x38; map:26098
VA_CHS_1_1(0x006b3b20, 0x211)
void t_area_spell::execute(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; called by t_fireball::cast with missile type 6 or 0x11; preloads flinches of get_targets, binds t_area_spell::impact and calls launch_missile; its tail at 2b3f50 ends in ret 0x18; map:26099
VA_CHS_1_1(0x006b3d40, 0x3c9)
void t_area_spell::launch(
    t_missile_type arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    t_map_point_2d arg_2,
    int arg_3,
    bool arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of the t_fireball family: takes the mirroring creature and a power, finds its cell, calls set_spell on the battlefield and casts through slot 15; ret 8; map:26100
VA_CHS_1_1(0x006b4110, 0xca)
void t_area_spell::execute_mirror_spell(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:26101
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_area_spell::get_square_value(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26102
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_area_spell::get_map_point(t_screen_point const& arg_0, t_map_point_2d& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12: get_blocked_cursor, cell_hit_test, creature_hit_test, select_targets, returns the spell cursor and writes the help text "cannot see cell"; map:26103
VA_CHS_1_1(0x006b41e0, 0x27b)
t_mouse_window* t_area_spell::mouse_move(t_screen_point const& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 14: hit tests the point, get_area_range_target with get_radius, can_cast, stores the cell at +0x38 and calls begin_spell; returns bool; map:26104
VA_CHS_1_1(0x006b4460, 0x99)
bool t_area_spell::left_click(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds a t_unsaved_combat_actor from the cached model, places it on the battlefield and gives it a new 0x54-byte t_cloud_animation; ret 0x14; map:26105
VA_CHS_1_1(0x006b4500, 0x300)
void t_area_spell::place_spell(t_cached_ptr<t_combat_actor_model> arg_0, t_map_point_2d arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; plays the sound, calls cast_on (slot 6) for every creature of get_targets, then show_impact (slot 17) and set_spell(0); the function launch binds; ret 0x14; map:26106
VA_CHS_1_1(0x006b4800, 0x1aa)
void t_area_spell::impact(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    t_area_spell::t_impact_data arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 16 of t_fireball, t_armageddon and the clouds, returns the constant 0x40; begin_casting and mouse_move pass it as the radius; map:26107
VA_CHS_1_1(0x006b49b0, 0x6)
int t_area_spell::get_radius() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26108
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_fireball::t_fireball(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_fireball, t_inferno and t_armageddon: modify_spell_damage, applies the damage to the target with the action message and calls check_flinch; ret 0x10; map:26109
VA_CHS_1_1(0x006b4a70, 0x166)
bool t_fireball::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 15 of t_fireball: picks missile 6 or 0x11 and calls t_area_spell::launch with the same creature, point, power and flag; ret 0x14; map:26110
VA_CHS_1_1(0x006b4be0, 0xa0)
void t_fireball::cast(t_counted_ptr<t_combat_creature> arg_0, t_map_point_2d arg_1, int arg_2, bool arg_3)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_fireball, which generate_combat_ai_action_list sums as a weight: 0.0 unless can_affect, else the spell value of caster, target and spell; map:26111
VA_CHS_1_1(0x006b4c80, 0x36)
double t_fireball::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26112
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_fireball::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; builds the static model set "spells.fireball", scales it with get_model_scale and calls place_spell; called by the show_impact methods; ret 0xc; map:26113
VA_CHS_1_1(0x006b4cc0, 0x140)
void t_fireball::place_fireball(t_map_point_2d arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; atexit stub for the static model cache set 0xa04c90 ("spells.fireball") that place_fireball builds; jumps to ~t_combat_actor_model_cache_set; map:65447; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006b4e00, 0xa)
// t_fireball::place_fireball$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; virtual; map:26114
VA_CHS_1_1(0x006b4e10, 0x17)
void t_fireball::show_impact(t_map_point_2d arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65448; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b4e30, 0x1c, STATIC_INIT_DISPATCH, "fireball#9")

// name:C; dyninit; see ledger; map:65449
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fireball#9")

namespace {

// name:A; map symbol; map:26115
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_inferno::t_inferno(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 16 of t_inferno only, returns the constant 0x70 where the other fireballs return 0x40; map:26116
VA_CHS_1_1(0x006b4f00, 0x6)
int t_inferno::get_radius() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26117
VA_CHS_1_1(0x006b4f10, 0x7e)
void t_inferno::show_impact(t_map_point_2d arg_0, bool arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:65450; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b4f90, 0x1c, STATIC_INIT_DISPATCH, "fireball#10")

// name:C; dyninit; see ledger; map:65451
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fireball#10")

namespace {

// name:A; map symbol; map:26118
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_armageddon::t_armageddon(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_armageddon, calls t_battlefield::begin_spell(0) because the spell has no target; map:26119
VA_CHS_1_1(0x006b50a0, 0xb)
void t_armageddon::ai_cast_spell()
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_armageddon: looks for one creature that can_affect accepts and calls begin_spell(0), otherwise shows the "no effect" dialog and returns 0; map:26120
VA_CHS_1_1(0x006b50b0, 0x25d)
bool t_armageddon::begin_casting()
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_armageddon: starts the fireball releaser at +0x40, adds the cell of every affected creature to its vector at +0x8c and plays the sound; map:26121
VA_CHS_1_1(0x006b5310, 0x15e)
void t_armageddon::execute(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_armageddon: sums ai_weight (slot 2) over all affected creatures and returns a list with one t_combat_ai_spell_action, or an empty list; ret 8; map:26122
VA_CHS_1_1(0x006b5470, 0x251)
std::list<t_counted_ptr<t_abstract_combat_ai_action>, std::allocator<t_counted_ptr<t_abstract_combat_ai_action>>> t_armageddon::generate_combat_ai_action_list(
    t_combat_ai& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; ret 0x10 (counted caster, point, bool): casts on the creature at the cell through slot 6 and places the "spells.fireball" model; the function on_idle binds with t_armageddon; map:26123
VA_CHS_1_1(0x006b56d0, 0x1b4)
void t_armageddon::impact(t_counted_ptr<t_combat_creature> arg_0, t_map_point_2d arg_1, bool arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:26124
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_fireball_releaser::t_fireball_releaser(t_battlefield& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26125
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_fireball_releaser::add(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26126
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_fireball_releaser::set(t_armageddon* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_fireball_releaser: takes random points out of the vector at +0x50, launches a missile bound to t_armageddon::impact for each and ends the animation when none is left; map:26127
VA_CHS_1_1(0x006b5920, 0x32e)
void t_fireball_releaser::on_idle()
{
    // Body unavailable.
}

// confidence:A; read; steps back from the target along a direction in cells while still inside the map row limits and returns the last 3d point; called by on_idle before launch_missile; map:26128
VA_CHS_1_1(0x006b5c50, 0x162)
t_map_point_3d t_fireball_releaser::compute_origin(
    t_map_point_3d const& arg_0,
    t_map_point_3d const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26129
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_fireball_releaser::start()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:65452; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b5dc0, 0x1c, STATIC_INIT_DISPATCH, "fireball#11")

// name:C; dyninit; see ledger; map:65453
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fireball#11")

namespace {

// name:A; map symbol; map:26130
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cloud_of_confusion::t_cloud_of_confusion(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_cloud_of_confusion: builds the action message and calls t_battlefield::cast_spell with effect 0x15; ret 0x10; map:26131
VA_CHS_1_1(0x006b5e90, 0x127)
bool t_cloud_of_confusion::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_cloud_of_confusion: 0 for incapacitated or friendly targets, else spell chance times get_ai_value_per_action times 0.01; map:26132
VA_CHS_1_1(0x006b5fc0, 0xe3)
double t_cloud_of_confusion::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26133
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_cloud_of_confusion::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 15 of t_cloud_of_confusion: no missile, calls t_area_spell::impact at once with the centre of the target cell; ret 0x14; map:26134
VA_CHS_1_1(0x006b60b0, 0x9a)
void t_cloud_of_confusion::cast(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:65454; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b6180, 0x11, STATIC_INIT_DISPATCH, "fireball#12")

// confidence:C; dyninit-ctor; owner-conf-C; map:65455; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b61a0, 0xd2, STATIC_CTOR, "fireball#12")

// name:C; dyninit; see ledger; map:65456
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "fireball#12")

// confidence:C; dyninit-dtor; owner-conf-C; map:65457; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b6280, 0xa, STATIC_DTOR, "fireball#12")

namespace {

// confidence:A; read; slot 17 of t_cloud_of_confusion: get_model_scale, model from the set 0xa04c30, place_spell; ret 0xc; map:26135
VA_CHS_1_1(0x006b6290, 0x3f)
void t_cloud_of_confusion::show_impact(t_map_point_2d arg_0, bool arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:65458; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b62d0, 0x1c, STATIC_INIT_DISPATCH, "fireball#13")

// name:C; dyninit; see ledger; map:65459
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fireball#13")

namespace {

// name:A; map symbol; map:26136
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_choking_gas::t_choking_gas(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_choking_gas and t_cloud_of_despair: check_resistance, spell animation, flinch animation 4, then adds the spell effect to the target; ret 0x10; map:26137
VA_CHS_1_1(0x006b63a0, 0x187)
bool t_choking_gas::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; returns 0.0 and pops one argument; slot 2 (ai_weight) of t_choking_gas and slot 11 (get_cancel_weight) of t_fireball and other spells; shares its body with map 26112,26133,26141; map:26138
VA_CHS_1_1(0x006b6530, 0x9)
double t_choking_gas::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26139
VA_CHS_1_1(0x006b6540, 0x140)
void t_choking_gas::show_impact(t_map_point_2d arg_0, bool arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub for the static model cache set 0xa04cc8 that t_choking_gas::show_impact builds; jumps to ~t_combat_actor_model_cache_set; map:65460; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006b6680, 0xa)
// t_choking_gas::show_impact$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:C; dyninit-init; owner-conf-C; map:65461; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b6690, 0x1c, STATIC_INIT_DISPATCH, "fireball#14")

// name:C; dyninit; see ledger; map:65462
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "fireball#14")

namespace {

// name:A; map symbol; map:26140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cloud_of_despair::t_cloud_of_despair(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:26141
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_cloud_of_despair::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 17 of t_cloud_of_despair: get_model_scale, model from the set 0xa04c30, place_spell; ret 0xc; map:26142
VA_CHS_1_1(0x006b6760, 0x3f)
void t_cloud_of_despair::show_impact(t_map_point_2d arg_0, bool arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-tinit; owner-conf-B; map:65463; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b74b0, 0x20, STATIC_INIT_DISPATCH, fireball)

// name:A; map symbol; map:26143
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_cloud_animation)

// confidence:A; read; in the t_cloud_animation vftables; calls 2b2780, tests bit 0 of the flag and frees; shares its body with map 26143; map:26144
VA_CHS_1_1_COMPGEN(0x006b2760, 0x1e, SCALAR_DELETING_DTOR, t_cloud_animation)

namespace {

// confidence:A; read; called by the t_cloud_animation deleting dtor; ~t_counted_animation at +0x28, ~t_idle_processor at +8, then the t_counted_object vftable; map:26145
VA_CHS_1_1(0x006b2780, 0x63)
t_cloud_animation::~t_cloud_animation()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26146
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_area_spell)

// name:A; map symbol; map:26147
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_area_spell)

// name:A; map symbol; map:26148
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_area_spell::~t_area_spell()
{
    // Body unavailable.
}

// name:A; map symbol; map:26149
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ai_area_target::t_ai_area_target()
{
    // Body unavailable.
}

// name:A; map symbol; map:26150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ai_area_target::~t_ai_area_target()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_combat_ai_spell_action vftable after the t_abstract_combat_ai_spell_action constructor; battlefield, by-value spell pointer and double = ret 16; map:26151
VA_CHS_1_1(0x006b3560, 0x95)
t_combat_ai_spell_action::t_combat_ai_spell_action(
    t_battlefield& arg_0,
    t_counted_ptr<t_combat_spell> arg_1,
    double arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26152
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_ai_spell_action)

// confidence:B; anchor; virtual; map:26153
VA_CHS_1_1_COMPGEN(0x006b3600, 0x1e, VECTOR_DELETING_DTOR, t_combat_ai_spell_action)

// confidence:A; read; called by the t_combat_ai_spell_action deleting dtor; releases the spell pointer at +0x20 and stores the t_counted_object vftable; map:26154
VA_CHS_1_1(0x006b3620, 0x51)
t_combat_ai_spell_action::~t_combat_ai_spell_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:26155
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ai_area_target_list::t_ai_area_target_list()
{
    // Body unavailable.
}

// confidence:A; read; frees each list node after destroying the creature list at node+8 (the t_ai_area_target), then the head; destroys the local target list of generate_combat_ai_action_list; map:26156
VA_CHS_1_1(0x006b3680, 0x58)
t_ai_area_target_list::~t_ai_area_target_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:26157
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_fireball)

// confidence:B; anchor; virtual; map:26158
VA_CHS_1_1_COMPGEN(0x006b49c0, 0x1e, VECTOR_DELETING_DTOR, t_fireball)

// confidence:A; read; called by the t_fireball deleting destructor 2b49c0 and by the t_armageddon destructor's unwinder: releases the counted caster at +0x2c and the string at +8; map:26159
VA_CHS_1_1(0x006b49e0, 0x8a)
t_fireball::~t_fireball()
{
    // Body unavailable.
}

// name:A; map symbol; map:26160
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_inferno)

// confidence:B; anchor; virtual; map:26161
VA_CHS_1_1_COMPGEN(0x006b4e50, 0x1e, VECTOR_DELETING_DTOR, t_inferno)

namespace {

// confidence:A; read; called by slot 0 of t_inferno (2b4e50): releases the caster at +0x2c and the string at +8, ends as t_counted_object; map:26162
VA_CHS_1_1(0x006b4e70, 0x8a)
t_inferno::~t_inferno()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26163
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_armageddon)

// confidence:B; anchor; virtual; map:26164
VA_CHS_1_1_COMPGEN(0x006b4fb0, 0x1e, SCALAR_DELETING_DTOR, t_armageddon)

namespace {

// confidence:A; read; called by the t_fireball_releaser deleting destructor: frees the point vector at +0x50, destroys the counted animation at +0x20 and the idle processor; map:26165
VA_CHS_1_1(0x006b58b0, 0x6f)
t_fireball_releaser::~t_fireball_releaser()
{
    // Body unavailable.
}

// confidence:A; read; called by slot 0 of t_armageddon: frees the vector at +0x90, destroys the counted animation and idle processor of the t_fireball_releaser at +0x40, then the t_fireball part; map:26166
VA_CHS_1_1(0x006b4fd0, 0xca)
t_armageddon::~t_armageddon()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26167
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_fireball_releaser)

// confidence:A; read; slot 0 of t_fireball_releaser: calls 2b58b0, tests bit 0 and frees; shares its body with map 26167; map:26168
VA_CHS_1_1_COMPGEN(0x006b5890, 0x1e, VECTOR_DELETING_DTOR, t_fireball_releaser)

// name:A; map symbol; map:26169
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d operator/(t_map_point_3d const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:26170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d& t_map_point_3d::operator/=(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26171
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_cloud_of_confusion)

// confidence:B; anchor; virtual; map:26172
VA_CHS_1_1_COMPGEN(0x006b5de0, 0x1e, SCALAR_DELETING_DTOR, t_cloud_of_confusion)

namespace {

// confidence:A; read; called by slot 0 of t_cloud_of_confusion (2b5de0): releases the caster at +0x2c and the string at +8; map:26173
VA_CHS_1_1(0x006b5e00, 0x8a)
t_cloud_of_confusion::~t_cloud_of_confusion()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26174
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_choking_gas)

// confidence:B; anchor; virtual; map:26175
VA_CHS_1_1_COMPGEN(0x006b62f0, 0x1e, SCALAR_DELETING_DTOR, t_choking_gas)

namespace {

// confidence:A; read; called by slot 0 of t_choking_gas (2b62f0): releases the caster at +0x2c and the string at +8; map:26176
VA_CHS_1_1(0x006b6310, 0x8a)
t_choking_gas::~t_choking_gas()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26177
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_cloud_of_despair)

// confidence:B; anchor; virtual; map:26178
VA_CHS_1_1_COMPGEN(0x006b66b0, 0x1e, VECTOR_DELETING_DTOR, t_cloud_of_despair)

namespace {

// confidence:A; read; called by slot 0 of t_cloud_of_despair (2b66b0): releases the caster at +0x2c and the string at +8; map:26179
VA_CHS_1_1(0x006b66d0, 0x8a)
t_cloud_of_despair::~t_cloud_of_despair()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26215
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_counted_idle_processor>::t_counted_ptr<t_counted_idle_processor>(
    t_counted_idle_processor* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26216
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_fireball>::t_combat_spell_registration<t_fireball>(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; factory: operator new(0x14), stores the t_bound_handler_3<t_area_spell, ..., t_impact_data> vftables, object and method, returns a counted pointer through ECX; map:26217
VA_CHS_1_1(0x006b6940, 0x57)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data> bound_handler(
    t_area_spell& arg_0,
    void (t_area_spell::*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data)
)
{
    // Body unavailable.
}

// confidence:A; read; factory: operator new(0x18), stores the t_add_3rd_handler_2 vftables with t_impact_data and the 8-byte impact data, releases the by-value handler; ret 0xc; map:26218
VA_CHS_1_1(0x006b69a0, 0xc2)
t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d> add_3rd_argument(
    t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data> arg_0,
    t_area_spell::t_impact_data arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26219
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::~t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26220
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>>::~t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26221
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_inferno>::t_combat_spell_registration<t_inferno>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26222
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_armageddon>::t_combat_spell_registration<t_armageddon>(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; factory: operator new(0x14), stores the t_bound_handler_3<t_armageddon, ..., bool> vftables, object and method, returns a counted pointer through ECX; map:26223
VA_CHS_1_1(0x006b6bd0, 0x57)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool> bound_handler(
    t_armageddon& arg_0,
    void (t_armageddon::*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, bool)
)
{
    // Body unavailable.
}

// confidence:A; read; factory: operator new(0x14), stores the t_add_3rd_handler_2 vftables with bool and the flag from DL, releases the by-value handler; ret 4; map:26224
VA_CHS_1_1(0x006b6c30, 0xbb)
t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d> add_3rd_argument(
    t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool> arg_0,
    bool arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26225
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::~t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26226
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>>::~t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26227
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_cloud_of_confusion>::t_combat_spell_registration<t_cloud_of_confusion>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26228
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_choking_gas>::t_combat_spell_registration<t_choking_gas>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26229
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_cloud_of_despair>::t_combat_spell_registration<t_cloud_of_despair>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26232
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_fireball>::t_spell_factory<t_fireball>()
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x40 bytes, calls the t_combat_spell ctor with both arguments and stores vftable t_fireball; slot 0 of t_spell_factory<t_fireball>; map:26233
VA_CHS_1_1(0x006b68c0, 0x80)
t_combat_spell* t_spell_factory<t_fireball>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26234
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_inferno>::t_spell_factory<t_inferno>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26235
VA_CHS_1_1(0x006b6a70, 0x80)
t_combat_spell* t_spell_factory<t_inferno>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26236
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_armageddon>::t_spell_factory<t_armageddon>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26237
VA_CHS_1_1(0x006b6af0, 0xd7)
t_combat_spell* t_spell_factory<t_armageddon>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_cloud_of_confusion>::t_spell_factory<t_cloud_of_confusion>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26239
VA_CHS_1_1(0x006b6cf0, 0x80)
t_combat_spell* t_spell_factory<t_cloud_of_confusion>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26240
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_choking_gas>::t_spell_factory<t_choking_gas>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26241
VA_CHS_1_1(0x006b6d70, 0x80)
t_combat_spell* t_spell_factory<t_choking_gas>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26242
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_cloud_of_despair>::t_spell_factory<t_cloud_of_despair>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26243
VA_CHS_1_1(0x006b6df0, 0x80)
t_combat_spell* t_spell_factory<t_cloud_of_despair>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26244
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_ai_area_target)

// name:A; map symbol; map:26245
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ai_area_target::t_ai_area_target(t_ai_area_target const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26246
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26247
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>* t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::operator t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26248
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26249
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>* t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::operator t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26250
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_3<t_area_spell, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::t_bound_handler_3<t_area_spell, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>(
    t_area_spell& arg_0,
    void (t_area_spell::*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_bound_handler_3<t_area_spell, ..., t_impact_data>: copies creature, point and impact data and calls the bound method; ret 0x14; map:26251
VA_CHS_1_1(0x006b6f50, 0x84)
void t_bound_handler_3<t_area_spell, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    t_area_spell::t_impact_data arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26252
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>* arg_0,
    t_area_spell::t_impact_data arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_add_3rd_handler_2 with t_impact_data: passes the stored 8-byte impact data on to the t_handler_3 operator() 2b7370; ret 0xc; map:26253
VA_CHS_1_1(0x006b6fe0, 0x84)
void t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26254
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_3<t_armageddon, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::t_bound_handler_3<t_armageddon, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>(
    t_armageddon& arg_0,
    void (t_armageddon::*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, bool)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_bound_handler_3<t_armageddon, ..., bool>: copies creature, point and flag and calls the bound method; ret 0x10; map:26255
VA_CHS_1_1(0x006b7070, 0x7f)
void t_bound_handler_3<t_armageddon, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    bool arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26256
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>* arg_0,
    bool arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_add_3rd_handler_2 with bool: passes the stored flag byte on to the t_handler_3 operator() 2b7410; ret 0xc; map:26257
VA_CHS_1_1(0x006b70f0, 0x80)
void t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26258
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_area_spell, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>")

// confidence:A; read; slot 0 of t_bound_handler_3<t_area_spell, ..., t_impact_data>: calls 2b7230, tests bit 0 and frees; shares its body with map 26258; map:26259
VA_CHS_1_1_COMPGEN(0x006b7170, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_3<t_area_spell, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>")

// name:A; map symbol; map:26260
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26261
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>")

// confidence:A; read; slot 0 of t_add_3rd_handler_2 with t_impact_data: calls 2b7260, tests bit 0 and frees; shares its body with map 26261; map:26262
VA_CHS_1_1_COMPGEN(0x006b71b0, 0x1e, SCALAR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>")

// name:A; map symbol; map:26263
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_armageddon, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>")

// confidence:A; read; slot 0 of t_bound_handler_3 with bool for t_armageddon and for t_acid: calls 2b72d0, tests bit 0 and frees; shares its body with map 26263,33372,33373; map:26264
VA_CHS_1_1_COMPGEN(0x006b71d0, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_3<t_armageddon, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>")

// name:A; map symbol; map:26265
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26266
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>")

// confidence:A; read; slot 0 of t_add_3rd_handler_2 with bool: calls 2b7300, tests bit 0 and frees; shares its body with map 26266; map:26267
VA_CHS_1_1_COMPGEN(0x006b7210, 0x1e, SCALAR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>")

// confidence:A; read; called by slot 0 of t_bound_handler_3<t_area_spell, ..., t_impact_data>: stores the t_abstract_function_3 vftable with t_impact_data at +8 and t_counted_object; map:26268
VA_CHS_1_1(0x006b7230, 0x21)
t_bound_handler_3<t_area_spell, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::~t_bound_handler_3<t_area_spell, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26269
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::~t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26270
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::~t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26271
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>")

// confidence:A; read; slot 0 of t_abstract_function_3<void, ..., t_impact_data>: stores that vftable, tests bit 0 and frees; shares its body with map 26271; map:26272
VA_CHS_1_1_COMPGEN(0x006b7190, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>")

// name:A; map symbol; map:26273
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>")

// name:A; map symbol; map:26274
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>")

// name:A; map symbol; map:26275
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by slot 0 of t_add_3rd_handler_2 with t_impact_data: releases the handler at +0x14, behind the 8-byte impact data; map:26276
VA_CHS_1_1(0x006b7260, 0x66)
t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::~t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by slot 0 of the t_bound_handler_3 classes of t_armageddon and t_acid: stores the t_abstract_function_3 vftable with bool at +8 and t_counted_object; shares its body with map 33380; map:26277
VA_CHS_1_1(0x006b72d0, 0x21)
t_bound_handler_3<t_armageddon, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::~t_bound_handler_3<t_armageddon, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26278
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::~t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26279
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::~t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26280
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>")

// confidence:A; read; slot 0 of t_abstract_function_3<void, ..., bool>: stores that vftable, tests bit 0 and frees; shares its body with map 26280; map:26281
VA_CHS_1_1_COMPGEN(0x006b71f0, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>")

// name:A; map symbol; map:26282
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>")

// name:A; map symbol; map:26283
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>")

// name:A; map symbol; map:26284
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by slot 0 of t_add_3rd_handler_2 with bool: releases the handler at +0x10, behind the flag; map:26285
VA_CHS_1_1(0x006b7300, 0x66)
t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::~t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by t_add_3rd_handler_2 with t_impact_data: when the handler is set, copies creature, point and 8-byte data and calls slot 1 of the handler; ret 0x14; map:26286
VA_CHS_1_1(0x006b7370, 0x9d)
void t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    t_area_spell::t_impact_data arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; called by t_add_3rd_handler_2 with bool: when the handler is set, copies creature, point and flag and calls slot 1 of the handler; ret 0x10; map:26287
VA_CHS_1_1(0x006b7410, 0x99)
void t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    bool arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>>::t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26289
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>* t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>>::operator t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26290
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>& t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26291
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>>::t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26292
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>* t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>>::operator t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26293
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>& t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26294
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>")

// name:A; map symbol; map:26295
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>")

// confidence:A; thunk; adjusts this by 0x20 and jumps to 2b5890; map:26296
VA_CHS_1_1_COMPGEN(0x006b7510, 0x8, VECTOR_DELETING_DTOR, t_fireball_releaser)

// name:A; map symbol; map:26297
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>")

// name:A; map symbol; map:26298
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_area_spell, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>")

// name:A; map symbol; map:26299
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>")

// name:A; map symbol; map:26300
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_cloud_animation)

// name:A; map symbol; map:26301
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_cloud_animation)

// name:A; map symbol; map:26302
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_armageddon, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>")

// === .rdata (33 symbols) ===

// confidence:B; rtti-order; map:44488
DATA_CHS_1_1_COMPGEN(0x008ee37c, "const t_cloud_animation::`vftable'")

// confidence:A; rtti-name; map:44489
DATA_CHS_1_1_COMPGEN(0x008ee38c, "const t_cloud_animation::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:44490
DATA_CHS_1_1_COMPGEN(0x008ee398, "const t_cloud_animation::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44491
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_area_spell::`vftable'")

// confidence:A; rtti-name; map:44492
DATA_CHS_1_1_COMPGEN(0x008ee3a0, "const t_combat_ai_spell_action::`vftable'")

// confidence:A; rtti-name; map:44493
DATA_CHS_1_1_COMPGEN(0x008ee3b0, "const t_fireball::`vftable'")

// confidence:A; rtti-name; map:44494
DATA_CHS_1_1_COMPGEN(0x008ee404, "const t_inferno::`vftable'")

// confidence:A; rtti-name; map:44495
DATA_CHS_1_1_COMPGEN(0x008ee458, "const t_armageddon::`vftable'")

// confidence:A; rtti-name; map:44496
DATA_CHS_1_1_COMPGEN(0x008ee4a4, "const t_fireball_releaser::`vftable'{for `t_counted_animation'}")

// confidence:B; rtti-order; map:44497
DATA_CHS_1_1_COMPGEN(0x008ee4b4, "const t_fireball_releaser::`vftable'{for `t_idle_processor'}")

// confidence:A; rtti-name; map:44498
DATA_CHS_1_1_COMPGEN(0x008ee4dc, "const t_cloud_of_confusion::`vftable'")

// confidence:A; rtti-name; map:44499
DATA_CHS_1_1_COMPGEN(0x008ee530, "const t_choking_gas::`vftable'")

// confidence:A; rtti-name; map:44500
DATA_CHS_1_1_COMPGEN(0x008ee584, "const t_cloud_of_despair::`vftable'")

// confidence:A; rtti-name; map:44501
DATA_CHS_1_1_COMPGEN(0x008ee374, "const t_spell_factory<t_fireball>::`vftable'")

// confidence:A; rtti-name; map:44502
DATA_CHS_1_1_COMPGEN(0x008ee3fc, "const t_spell_factory<t_inferno>::`vftable'")

// confidence:A; rtti-name; map:44503
DATA_CHS_1_1_COMPGEN(0x008ee450, "const t_spell_factory<t_armageddon>::`vftable'")

// confidence:A; rtti-name; map:44504
DATA_CHS_1_1_COMPGEN(0x008ee4d4, "const t_spell_factory<t_cloud_of_confusion>::`vftable'")

// confidence:A; rtti-name; map:44505
DATA_CHS_1_1_COMPGEN(0x008ee528, "const t_spell_factory<t_choking_gas>::`vftable'")

// confidence:A; rtti-name; map:44506
DATA_CHS_1_1_COMPGEN(0x008ee57c, "const t_spell_factory<t_cloud_of_despair>::`vftable'")

// confidence:A; rtti-name; map:44507
DATA_CHS_1_1_COMPGEN(0x008ee5d0, "const t_bound_handler_3<t_area_spell, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>'}")

// confidence:B; rtti-order; map:44508
DATA_CHS_1_1_COMPGEN(0x008ee5dc, "const t_bound_handler_3<t_area_spell, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44509
DATA_CHS_1_1_COMPGEN(0x008ee5f0, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`vftable'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:B; rtti-order; map:44510
DATA_CHS_1_1_COMPGEN(0x008ee5fc, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44511
DATA_CHS_1_1_COMPGEN(0x008ee604, "const t_bound_handler_3<t_armageddon, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>'}")

// confidence:B; rtti-order; map:44512
DATA_CHS_1_1_COMPGEN(0x008ee610, "const t_bound_handler_3<t_armageddon, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44513
DATA_CHS_1_1_COMPGEN(0x008ee624, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`vftable'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:B; rtti-order; map:44514
DATA_CHS_1_1_COMPGEN(0x008ee630, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44515
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>'}")

// name:A; map symbol; map:44516
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44517
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>'}")

// name:A; map symbol; map:44518
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44519
DATA_CHS_1_1_COMPGEN(0x008ee5e4, "const t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`vftable'")

// confidence:A; rtti-name; map:44520
DATA_CHS_1_1_COMPGEN(0x008ee618, "const t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`vftable'")

// === .rdata$r (109 symbols) ===

// name:A; map symbol; map:52457
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_cloud_animation::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_cloud_animation@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee38c;col=51aa90;td=5bdb28;chd=51aae0;offset=8;cdOffset=0;validated-hierarchy; map:52458
DATA_CHS_1_1_COMPGEN(0x0091aa90, "const t_cloud_animation::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_cloud_animation@?%C:\work\game\fireball.cpp3266328928@@;bcd=51aaa8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52459
DATA_CHS_1_1_COMPGEN(0x0091aaa8, "t_cloud_animation::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_cloud_animation@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee38c;col=51aa90;td=5bdb28;chd=51aae0;offset=8;cdOffset=0;validated-hierarchy; map:52460
DATA_CHS_1_1_COMPGEN(0x0091aac0, "t_cloud_animation::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_cloud_animation@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee38c;col=51aa90;td=5bdb28;chd=51aae0;offset=8;cdOffset=0;validated-hierarchy; map:52461
DATA_CHS_1_1_COMPGEN(0x0091aae0, "t_cloud_animation::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52462
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_cloud_animation::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_area_spell@@;bcd=51ab08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52463
DATA_CHS_1_1_COMPGEN(0x0091ab08, "t_area_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:52464
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_area_spell::`RTTI Base Class Array'")

// name:A; map symbol; map:52465
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_area_spell::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52466
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_area_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_ai_spell_action@@;bcd=51ab20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52467
DATA_CHS_1_1_COMPGEN(0x0091ab20, "t_combat_ai_spell_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_ai_spell_action@@;vft=4ee3a0;col=51ab60;td=5bdb90;chd=51ab50;offset=0;cdOffset=0;validated-hierarchy; map:52468
DATA_CHS_1_1_COMPGEN(0x0091ab38, "t_combat_ai_spell_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_ai_spell_action@@;vft=4ee3a0;col=51ab60;td=5bdb90;chd=51ab50;offset=0;cdOffset=0;validated-hierarchy; map:52469
DATA_CHS_1_1_COMPGEN(0x0091ab50, "t_combat_ai_spell_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_ai_spell_action@@;vft=4ee3a0;col=51ab60;td=5bdb90;chd=51ab50;offset=0;cdOffset=0;validated-hierarchy; map:52470
DATA_CHS_1_1_COMPGEN(0x0091ab60, "const t_combat_ai_spell_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_fireball@@;bcd=51ab78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52471
DATA_CHS_1_1_COMPGEN(0x0091ab78, "t_fireball::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_fireball@@;vft=4ee3b0;col=51abb8;td=5bdbb8;chd=51aba8;offset=0;cdOffset=0;validated-hierarchy; map:52472
DATA_CHS_1_1_COMPGEN(0x0091ab90, "t_fireball::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_fireball@@;vft=4ee3b0;col=51abb8;td=5bdbb8;chd=51aba8;offset=0;cdOffset=0;validated-hierarchy; map:52473
DATA_CHS_1_1_COMPGEN(0x0091aba8, "t_fireball::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_fireball@@;vft=4ee3b0;col=51abb8;td=5bdbb8;chd=51aba8;offset=0;cdOffset=0;validated-hierarchy; map:52474
DATA_CHS_1_1_COMPGEN(0x0091abb8, "const t_fireball::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_inferno@?%C:\work\game\fireball.cpp3266328928@@;bcd=51ac20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52475
DATA_CHS_1_1_COMPGEN(0x0091ac20, "t_inferno::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_inferno@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee404;col=51ac60;td=5bdc40;chd=51ac50;offset=0;cdOffset=0;validated-hierarchy; map:52476
DATA_CHS_1_1_COMPGEN(0x0091ac38, "t_inferno::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_inferno@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee404;col=51ac60;td=5bdc40;chd=51ac50;offset=0;cdOffset=0;validated-hierarchy; map:52477
DATA_CHS_1_1_COMPGEN(0x0091ac50, "t_inferno::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_inferno@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee404;col=51ac60;td=5bdc40;chd=51ac50;offset=0;cdOffset=0;validated-hierarchy; map:52478
DATA_CHS_1_1_COMPGEN(0x0091ac60, "const t_inferno::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_armageddon@?%C:\work\game\fireball.cpp3266328928@@;bcd=51ad68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52479
DATA_CHS_1_1_COMPGEN(0x0091ad68, "t_armageddon::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_armageddon@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee458;col=51ada8;td=5bdd20;chd=51ad98;offset=0;cdOffset=0;validated-hierarchy; map:52480
DATA_CHS_1_1_COMPGEN(0x0091ad80, "t_armageddon::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_armageddon@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee458;col=51ada8;td=5bdd20;chd=51ad98;offset=0;cdOffset=0;validated-hierarchy; map:52481
DATA_CHS_1_1_COMPGEN(0x0091ad98, "t_armageddon::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_armageddon@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee458;col=51ada8;td=5bdd20;chd=51ad98;offset=0;cdOffset=0;validated-hierarchy; map:52482
DATA_CHS_1_1_COMPGEN(0x0091ada8, "const t_armageddon::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_fireball_releaser@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee4a4;col=51acc8;td=5bdcd8;chd=51ad40;offset=32;cdOffset=0;validated-hierarchy; map:52483
DATA_CHS_1_1_COMPGEN(0x0091acc8, "const t_fireball_releaser::`RTTI Complete Object Locator'{for `t_counted_animation'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_action_message_displayer@@;bcd=51ace0;pmd=32,-1,0;attributes=0;validated-hierarchy-link; map:52484
DATA_CHS_1_1_COMPGEN(0x0091ace0, "t_combat_action_message_displayer::`RTTI Base Class Descriptor at (32, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_counted_animation@@;bcd=51acf8;pmd=32,-1,0;attributes=0;validated-hierarchy-link; map:52485
DATA_CHS_1_1_COMPGEN(0x0091acf8, "t_counted_animation::`RTTI Base Class Descriptor at (32, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_fireball_releaser@?%C:\work\game\fireball.cpp3266328928@@;bcd=51ad10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52486
DATA_CHS_1_1_COMPGEN(0x0091ad10, "t_fireball_releaser::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_fireball_releaser@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee4a4;col=51acc8;td=5bdcd8;chd=51ad40;offset=32;cdOffset=0;validated-hierarchy; map:52487
DATA_CHS_1_1_COMPGEN(0x0091ad28, "t_fireball_releaser::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_fireball_releaser@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee4a4;col=51acc8;td=5bdcd8;chd=51ad40;offset=32;cdOffset=0;validated-hierarchy; map:52488
DATA_CHS_1_1_COMPGEN(0x0091ad40, "t_fireball_releaser::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52489
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_fireball_releaser::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_cloud_of_confusion@?%C:\work\game\fireball.cpp3266328928@@;bcd=51ae10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52490
DATA_CHS_1_1_COMPGEN(0x0091ae10, "t_cloud_of_confusion::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_cloud_of_confusion@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee4dc;col=51ae50;td=5bddc8;chd=51ae40;offset=0;cdOffset=0;validated-hierarchy; map:52491
DATA_CHS_1_1_COMPGEN(0x0091ae28, "t_cloud_of_confusion::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_cloud_of_confusion@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee4dc;col=51ae50;td=5bddc8;chd=51ae40;offset=0;cdOffset=0;validated-hierarchy; map:52492
DATA_CHS_1_1_COMPGEN(0x0091ae40, "t_cloud_of_confusion::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_cloud_of_confusion@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee4dc;col=51ae50;td=5bddc8;chd=51ae40;offset=0;cdOffset=0;validated-hierarchy; map:52493
DATA_CHS_1_1_COMPGEN(0x0091ae50, "const t_cloud_of_confusion::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_choking_gas@?%C:\work\game\fireball.cpp3266328928@@;bcd=51aeb8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52494
DATA_CHS_1_1_COMPGEN(0x0091aeb8, "t_choking_gas::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_choking_gas@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee530;col=51aef8;td=5bde88;chd=51aee8;offset=0;cdOffset=0;validated-hierarchy; map:52495
DATA_CHS_1_1_COMPGEN(0x0091aed0, "t_choking_gas::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_choking_gas@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee530;col=51aef8;td=5bde88;chd=51aee8;offset=0;cdOffset=0;validated-hierarchy; map:52496
DATA_CHS_1_1_COMPGEN(0x0091aee8, "t_choking_gas::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_choking_gas@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee530;col=51aef8;td=5bde88;chd=51aee8;offset=0;cdOffset=0;validated-hierarchy; map:52497
DATA_CHS_1_1_COMPGEN(0x0091aef8, "const t_choking_gas::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_cloud_of_despair@?%C:\work\game\fireball.cpp3266328928@@;bcd=51af60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52498
DATA_CHS_1_1_COMPGEN(0x0091af60, "t_cloud_of_despair::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_cloud_of_despair@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee584;col=51afa8;td=5bdf40;chd=51af98;offset=0;cdOffset=0;validated-hierarchy; map:52499
DATA_CHS_1_1_COMPGEN(0x0091af78, "t_cloud_of_despair::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_cloud_of_despair@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee584;col=51afa8;td=5bdf40;chd=51af98;offset=0;cdOffset=0;validated-hierarchy; map:52500
DATA_CHS_1_1_COMPGEN(0x0091af98, "t_cloud_of_despair::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_cloud_of_despair@?%C:\work\game\fireball.cpp3266328928@@;vft=4ee584;col=51afa8;td=5bdf40;chd=51af98;offset=0;cdOffset=0;validated-hierarchy; map:52501
DATA_CHS_1_1_COMPGEN(0x0091afa8, "const t_cloud_of_despair::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_fireball@@@@;bcd=51aa28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52502
DATA_CHS_1_1_COMPGEN(0x0091aa28, "t_spell_factory<t_fireball>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_fireball@@@@;vft=4ee374;col=51aa60;td=5bdaf8;chd=51aa50;offset=0;cdOffset=0;validated-hierarchy; map:52503
DATA_CHS_1_1_COMPGEN(0x0091aa40, "t_spell_factory<t_fireball>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_fireball@@@@;vft=4ee374;col=51aa60;td=5bdaf8;chd=51aa50;offset=0;cdOffset=0;validated-hierarchy; map:52504
DATA_CHS_1_1_COMPGEN(0x0091aa50, "t_spell_factory<t_fireball>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_fireball@@@@;vft=4ee374;col=51aa60;td=5bdaf8;chd=51aa50;offset=0;cdOffset=0;validated-hierarchy; map:52505
DATA_CHS_1_1_COMPGEN(0x0091aa60, "const t_spell_factory<t_fireball>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_inferno@?%C:\work\game\fireball.cpp3266328928@@@@;bcd=51abd0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52506
DATA_CHS_1_1_COMPGEN(0x0091abd0, "t_spell_factory<t_inferno>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_inferno@?%C:\work\game\fireball.cpp3266328928@@@@;vft=4ee3fc;col=51ac08;td=5bdbe8;chd=51abf8;offset=0;cdOffset=0;validated-hierarchy; map:52507
DATA_CHS_1_1_COMPGEN(0x0091abe8, "t_spell_factory<t_inferno>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_inferno@?%C:\work\game\fireball.cpp3266328928@@@@;vft=4ee3fc;col=51ac08;td=5bdbe8;chd=51abf8;offset=0;cdOffset=0;validated-hierarchy; map:52508
DATA_CHS_1_1_COMPGEN(0x0091abf8, "t_spell_factory<t_inferno>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_inferno@?%C:\work\game\fireball.cpp3266328928@@@@;vft=4ee3fc;col=51ac08;td=5bdbe8;chd=51abf8;offset=0;cdOffset=0;validated-hierarchy; map:52509
DATA_CHS_1_1_COMPGEN(0x0091ac08, "const t_spell_factory<t_inferno>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_armageddon@?%C:\work\game\fireball.cpp3266328928@@@@;bcd=51ac78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52510
DATA_CHS_1_1_COMPGEN(0x0091ac78, "t_spell_factory<t_armageddon>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_armageddon@?%C:\work\game\fireball.cpp3266328928@@@@;vft=4ee450;col=51acb0;td=5bdc80;chd=51aca0;offset=0;cdOffset=0;validated-hierarchy; map:52511
DATA_CHS_1_1_COMPGEN(0x0091ac90, "t_spell_factory<t_armageddon>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_armageddon@?%C:\work\game\fireball.cpp3266328928@@@@;vft=4ee450;col=51acb0;td=5bdc80;chd=51aca0;offset=0;cdOffset=0;validated-hierarchy; map:52512
DATA_CHS_1_1_COMPGEN(0x0091aca0, "t_spell_factory<t_armageddon>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_armageddon@?%C:\work\game\fireball.cpp3266328928@@@@;vft=4ee450;col=51acb0;td=5bdc80;chd=51aca0;offset=0;cdOffset=0;validated-hierarchy; map:52513
DATA_CHS_1_1_COMPGEN(0x0091acb0, "const t_spell_factory<t_armageddon>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_cloud_of_confusion@?%C:\work\game\fireball.cpp3266328928@@@@;bcd=51adc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52514
DATA_CHS_1_1_COMPGEN(0x0091adc0, "t_spell_factory<t_cloud_of_confusion>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_cloud_of_confusion@?%C:\work\game\fireball.cpp3266328928@@@@;vft=4ee4d4;col=51adf8;td=5bdd68;chd=51ade8;offset=0;cdOffset=0;validated-hierarchy; map:52515
DATA_CHS_1_1_COMPGEN(0x0091add8, "t_spell_factory<t_cloud_of_confusion>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_cloud_of_confusion@?%C:\work\game\fireball.cpp3266328928@@@@;vft=4ee4d4;col=51adf8;td=5bdd68;chd=51ade8;offset=0;cdOffset=0;validated-hierarchy; map:52516
DATA_CHS_1_1_COMPGEN(0x0091ade8, "t_spell_factory<t_cloud_of_confusion>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_cloud_of_confusion@?%C:\work\game\fireball.cpp3266328928@@@@;vft=4ee4d4;col=51adf8;td=5bdd68;chd=51ade8;offset=0;cdOffset=0;validated-hierarchy; map:52517
DATA_CHS_1_1_COMPGEN(0x0091adf8, "const t_spell_factory<t_cloud_of_confusion>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_choking_gas@?%C:\work\game\fireball.cpp3266328928@@@@;bcd=51ae68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52518
DATA_CHS_1_1_COMPGEN(0x0091ae68, "t_spell_factory<t_choking_gas>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_choking_gas@?%C:\work\game\fireball.cpp3266328928@@@@;vft=4ee528;col=51aea0;td=5bde30;chd=51ae90;offset=0;cdOffset=0;validated-hierarchy; map:52519
DATA_CHS_1_1_COMPGEN(0x0091ae80, "t_spell_factory<t_choking_gas>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_choking_gas@?%C:\work\game\fireball.cpp3266328928@@@@;vft=4ee528;col=51aea0;td=5bde30;chd=51ae90;offset=0;cdOffset=0;validated-hierarchy; map:52520
DATA_CHS_1_1_COMPGEN(0x0091ae90, "t_spell_factory<t_choking_gas>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_choking_gas@?%C:\work\game\fireball.cpp3266328928@@@@;vft=4ee528;col=51aea0;td=5bde30;chd=51ae90;offset=0;cdOffset=0;validated-hierarchy; map:52521
DATA_CHS_1_1_COMPGEN(0x0091aea0, "const t_spell_factory<t_choking_gas>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_cloud_of_despair@?%C:\work\game\fireball.cpp3266328928@@@@;bcd=51af10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52522
DATA_CHS_1_1_COMPGEN(0x0091af10, "t_spell_factory<t_cloud_of_despair>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_cloud_of_despair@?%C:\work\game\fireball.cpp3266328928@@@@;vft=4ee57c;col=51af48;td=5bdee0;chd=51af38;offset=0;cdOffset=0;validated-hierarchy; map:52523
DATA_CHS_1_1_COMPGEN(0x0091af28, "t_spell_factory<t_cloud_of_despair>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_cloud_of_despair@?%C:\work\game\fireball.cpp3266328928@@@@;vft=4ee57c;col=51af48;td=5bdee0;chd=51af38;offset=0;cdOffset=0;validated-hierarchy; map:52524
DATA_CHS_1_1_COMPGEN(0x0091af38, "t_spell_factory<t_cloud_of_despair>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_cloud_of_despair@?%C:\work\game\fireball.cpp3266328928@@@@;vft=4ee57c;col=51af48;td=5bdee0;chd=51af38;offset=0;cdOffset=0;validated-hierarchy; map:52525
DATA_CHS_1_1_COMPGEN(0x0091af48, "const t_spell_factory<t_cloud_of_despair>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_3@Vt_area_spell@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@1@@@;vft=4ee5d0;col=51b008;td=5be080;chd=51b080;offset=8;cdOffset=0;validated-hierarchy; map:52526
DATA_CHS_1_1_COMPGEN(0x0091b008, "const t_bound_handler_3<t_area_spell, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@t_area_spell@@@@;bcd=51b020;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:52527
DATA_CHS_1_1_COMPGEN(0x0091b020, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_3@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@t_area_spell@@@@;bcd=51b038;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52528
DATA_CHS_1_1_COMPGEN(0x0091b038, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_3@Vt_area_spell@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@1@@@;bcd=51b050;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52529
DATA_CHS_1_1_COMPGEN(0x0091b050, "t_bound_handler_3<t_area_spell, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_3@Vt_area_spell@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@1@@@;vft=4ee5d0;col=51b008;td=5be080;chd=51b080;offset=8;cdOffset=0;validated-hierarchy; map:52530
DATA_CHS_1_1_COMPGEN(0x0091b068, "t_bound_handler_3<t_area_spell, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_3@Vt_area_spell@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@1@@@;vft=4ee5d0;col=51b008;td=5be080;chd=51b080;offset=8;cdOffset=0;validated-hierarchy; map:52531
DATA_CHS_1_1_COMPGEN(0x0091b080, "t_bound_handler_3<t_area_spell, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52532
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_3<t_area_spell, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@t_area_spell@@@@;vft=4ee5f0;col=51b0a8;td=5be100;chd=51b0f0;offset=8;cdOffset=0;validated-hierarchy; map:52533
DATA_CHS_1_1_COMPGEN(0x0091b0a8, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@t_area_spell@@@@;bcd=51b0c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52534
DATA_CHS_1_1_COMPGEN(0x0091b0c0, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@t_area_spell@@@@;vft=4ee5f0;col=51b0a8;td=5be100;chd=51b0f0;offset=8;cdOffset=0;validated-hierarchy; map:52535
DATA_CHS_1_1_COMPGEN(0x0091b0d8, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@t_area_spell@@@@;vft=4ee5f0;col=51b0a8;td=5be100;chd=51b0f0;offset=8;cdOffset=0;validated-hierarchy; map:52536
DATA_CHS_1_1_COMPGEN(0x0091b0f0, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52537
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_3@Vt_armageddon@?%C:\work\game\fireball.cpp3266328928@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;vft=4ee604;col=51b160;td=5be248;chd=51b1d8;offset=8;cdOffset=0;validated-hierarchy; map:52538
DATA_CHS_1_1_COMPGEN(0x0091b160, "const t_bound_handler_3<t_armageddon, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;bcd=51b178;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:52539
DATA_CHS_1_1_COMPGEN(0x0091b178, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_3@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;bcd=51b190;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52540
DATA_CHS_1_1_COMPGEN(0x0091b190, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_3@Vt_armageddon@?%C:\work\game\fireball.cpp3266328928@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;bcd=51b1a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52541
DATA_CHS_1_1_COMPGEN(0x0091b1a8, "t_bound_handler_3<t_armageddon, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_3@Vt_armageddon@?%C:\work\game\fireball.cpp3266328928@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;vft=4ee604;col=51b160;td=5be248;chd=51b1d8;offset=8;cdOffset=0;validated-hierarchy; map:52542
DATA_CHS_1_1_COMPGEN(0x0091b1c0, "t_bound_handler_3<t_armageddon, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_3@Vt_armageddon@?%C:\work\game\fireball.cpp3266328928@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;vft=4ee604;col=51b160;td=5be248;chd=51b1d8;offset=8;cdOffset=0;validated-hierarchy; map:52543
DATA_CHS_1_1_COMPGEN(0x0091b1d8, "t_bound_handler_3<t_armageddon, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52544
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_3<t_armageddon, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;vft=4ee624;col=51b200;td=5be2e0;chd=51b248;offset=8;cdOffset=0;validated-hierarchy; map:52545
DATA_CHS_1_1_COMPGEN(0x0091b200, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;bcd=51b218;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52546
DATA_CHS_1_1_COMPGEN(0x0091b218, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;vft=4ee624;col=51b200;td=5be2e0;chd=51b248;offset=8;cdOffset=0;validated-hierarchy; map:52547
DATA_CHS_1_1_COMPGEN(0x0091b230, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;vft=4ee624;col=51b200;td=5be2e0;chd=51b248;offset=8;cdOffset=0;validated-hierarchy; map:52548
DATA_CHS_1_1_COMPGEN(0x0091b248, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52549
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:52550
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>'}")

// name:A; map symbol; map:52551
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Base Class Array'")

// name:A; map symbol; map:52552
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52553
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:52554
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>'}")

// name:A; map symbol; map:52555
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Base Class Array'")

// name:A; map symbol; map:52556
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52557
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@t_area_spell@@@@;bcd=51afc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52558
DATA_CHS_1_1_COMPGEN(0x0091afc0, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@t_area_spell@@@@;vft=4ee5e4;col=51aff0;td=5bdf88;chd=51afe0;offset=0;cdOffset=0;validated-hierarchy; map:52559
DATA_CHS_1_1_COMPGEN(0x0091afd8, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@t_area_spell@@@@;vft=4ee5e4;col=51aff0;td=5bdf88;chd=51afe0;offset=0;cdOffset=0;validated-hierarchy; map:52560
DATA_CHS_1_1_COMPGEN(0x0091afe0, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@t_area_spell@@@@;vft=4ee5e4;col=51aff0;td=5bdf88;chd=51afe0;offset=0;cdOffset=0;validated-hierarchy; map:52561
DATA_CHS_1_1_COMPGEN(0x0091aff0, "const t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;bcd=51b118;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52562
DATA_CHS_1_1_COMPGEN(0x0091b118, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;vft=4ee618;col=51b148;td=5be180;chd=51b138;offset=0;cdOffset=0;validated-hierarchy; map:52563
DATA_CHS_1_1_COMPGEN(0x0091b130, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;vft=4ee618;col=51b148;td=5be180;chd=51b138;offset=0;cdOffset=0;validated-hierarchy; map:52564
DATA_CHS_1_1_COMPGEN(0x0091b138, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;vft=4ee618;col=51b148;td=5be180;chd=51b138;offset=0;cdOffset=0;validated-hierarchy; map:52565
DATA_CHS_1_1_COMPGEN(0x0091b148, "const t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Complete Object Locator'")

// === .data (24 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_cloud_animation@?%C:\work\game\fireball.cpp3266328928@@;td=5bdb28;validated-header; map:58605
DATA_CHS_1_1_COMPGEN(0x009bdb28, "t_cloud_animation `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_area_spell@@;td=5bdb70;validated-header; map:58606
DATA_CHS_1_1_COMPGEN(0x009bdb70, "t_area_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_ai_spell_action@@;td=5bdb90;validated-header; map:58607
DATA_CHS_1_1_COMPGEN(0x009bdb90, "t_combat_ai_spell_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_fireball@@;td=5bdbb8;validated-header; map:58608
DATA_CHS_1_1_COMPGEN(0x009bdbb8, "t_fireball `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_inferno@?%C:\work\game\fireball.cpp3266328928@@;td=5bdc40;validated-header; map:58609
DATA_CHS_1_1_COMPGEN(0x009bdc40, "t_inferno `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_armageddon@?%C:\work\game\fireball.cpp3266328928@@;td=5bdd20;validated-header; map:58610
DATA_CHS_1_1_COMPGEN(0x009bdd20, "t_armageddon `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_fireball_releaser@?%C:\work\game\fireball.cpp3266328928@@;td=5bdcd8;validated-header; map:58611
DATA_CHS_1_1_COMPGEN(0x009bdcd8, "t_fireball_releaser `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_cloud_of_confusion@?%C:\work\game\fireball.cpp3266328928@@;td=5bddc8;validated-header; map:58612
DATA_CHS_1_1_COMPGEN(0x009bddc8, "t_cloud_of_confusion `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_choking_gas@?%C:\work\game\fireball.cpp3266328928@@;td=5bde88;validated-header; map:58613
DATA_CHS_1_1_COMPGEN(0x009bde88, "t_choking_gas `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_cloud_of_despair@?%C:\work\game\fireball.cpp3266328928@@;td=5bdf40;validated-header; map:58614
DATA_CHS_1_1_COMPGEN(0x009bdf40, "t_cloud_of_despair `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_fireball@@@@;td=5bdaf8;validated-header; map:58615
DATA_CHS_1_1_COMPGEN(0x009bdaf8, "t_spell_factory<t_fireball> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_inferno@?%C:\work\game\fireball.cpp3266328928@@@@;td=5bdbe8;validated-header; map:58616
DATA_CHS_1_1_COMPGEN(0x009bdbe8, "t_spell_factory<t_inferno> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_armageddon@?%C:\work\game\fireball.cpp3266328928@@@@;td=5bdc80;validated-header; map:58617
DATA_CHS_1_1_COMPGEN(0x009bdc80, "t_spell_factory<t_armageddon> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_cloud_of_confusion@?%C:\work\game\fireball.cpp3266328928@@@@;td=5bdd68;validated-header; map:58618
DATA_CHS_1_1_COMPGEN(0x009bdd68, "t_spell_factory<t_cloud_of_confusion> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_choking_gas@?%C:\work\game\fireball.cpp3266328928@@@@;td=5bde30;validated-header; map:58619
DATA_CHS_1_1_COMPGEN(0x009bde30, "t_spell_factory<t_choking_gas> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_cloud_of_despair@?%C:\work\game\fireball.cpp3266328928@@@@;td=5bdee0;validated-header; map:58620
DATA_CHS_1_1_COMPGEN(0x009bdee0, "t_spell_factory<t_cloud_of_despair> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@t_area_spell@@@@;td=5bdf88;validated-header; map:58621
DATA_CHS_1_1_COMPGEN(0x009bdf88, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_3@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@t_area_spell@@@@;td=5be008;validated-header; map:58622
DATA_CHS_1_1_COMPGEN(0x009be008, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_3@Vt_area_spell@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@1@@@;td=5be080;validated-header; map:58623
DATA_CHS_1_1_COMPGEN(0x009be080, "t_bound_handler_3<t_area_spell, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Ut_impact_data@t_area_spell@@@@;td=5be100;validated-header; map:58624
DATA_CHS_1_1_COMPGEN(0x009be100, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_area_spell::t_impact_data> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;td=5be180;validated-header; map:58625
DATA_CHS_1_1_COMPGEN(0x009be180, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_3@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;td=5be1e8;validated-header; map:58626
DATA_CHS_1_1_COMPGEN(0x009be1e8, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_3@Vt_armageddon@?%C:\work\game\fireball.cpp3266328928@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;td=5be248;validated-header; map:58627
DATA_CHS_1_1_COMPGEN(0x009be248, "t_bound_handler_3<t_armageddon, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;td=5be2e0;validated-header; map:58628
DATA_CHS_1_1_COMPGEN(0x009be2e0, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool> `RTTI Type Descriptor'")
