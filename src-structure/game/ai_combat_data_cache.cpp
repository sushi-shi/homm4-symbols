// ai_combat_data_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\ai_combat_data_cache.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 73/215 (A:65 B:2 C:6); unaccounted 142; skipped std 757.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (183 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69685; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f9370, 0x15, STATIC_INIT_DISPATCH, "ai_combat_data_cache#1")

// name:C; dyninit; see ledger; map:69686
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "ai_combat_data_cache#1")

// confidence:C; dyninit-init; owner-conf-C; map:69687; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f9390, 0x15, STATIC_INIT_DISPATCH, "ai_combat_data_cache#2")

// name:C; dyninit; see ledger; map:69688
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "ai_combat_data_cache#2")

// confidence:C; dyninit-init; owner-conf-C; map:69689; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f93b0, 0x15, STATIC_INIT_DISPATCH, "ai_combat_data_cache#3")

// name:C; dyninit; see ledger; map:69690
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "ai_combat_data_cache#3")

// confidence:C; dyninit-init; owner-conf-C; map:69691; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f93d0, 0x15, STATIC_INIT_DISPATCH, "ai_combat_data_cache#4")

// name:C; dyninit; see ledger; map:69692
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "ai_combat_data_cache#4")

// confidence:C; dyninit-init; owner-conf-C; map:69693; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f93f0, 0x10, STATIC_INIT_DISPATCH, "ai_combat_data_cache#5")

// name:C; dyninit; see ledger; map:69694
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "ai_combat_data_cache#5")

// confidence:C; dyninit-init; owner-conf-C; map:69695; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004f9400, 0x15, STATIC_INIT_DISPATCH, "ai_combat_data_cache#6")

// name:C; dyninit; see ledger; map:69696
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "ai_combat_data_cache#6")

// confidence:A; read; constructs six t_area_effect_point sets and the ten maps of the cache, sets the cached losses and turns to -1 and the battlefield pointer +0x88 to 0; called by the t_battlefield ctors; map:12630
VA_CHS_1_1(0x004f9420, 0x1b6)
t_ai_combat_data_cache::t_ai_combat_data_cache()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_battlefield argument in +0x88, then the inlined clear_paths; called by t_battlefield::initialize; map:12631
VA_CHS_1_1(0x004f9dd0, 0x53)
void t_ai_combat_data_cache::initialize(t_battlefield& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clears the attack angle map +0x64 and +0x148 and calls 1c27c0 for every creature of the battlefield; called when objects are placed, moved or removed; map:12632
VA_CHS_1_1(0x004f9e30, 0x49)
void t_ai_combat_data_cache::clear_paths()
{
    // Body unavailable.
}

// confidence:A; read; resets the battle length to -1, clears the damage, effect, interference and turn maps and the six sets, sets the per-side caches to -1; called by set_acting; map:12633
VA_CHS_1_1(0x004f9e80, 0x1c5)
void t_ai_combat_data_cache::new_action()
{
    // Body unavailable.
}

// confidence:A; read; inserts {attacker, defender, bool} with an empty angle list in the map at +0x64, calls generate_attack_angles for a new key and returns the list; map:12634
VA_CHS_1_1(0x004fa050, 0xe3)
t_attack_angle_list const& t_ai_combat_data_cache::get_attack_angles(
    t_combat_creature const& arg_0,
    t_attackable_object const& arg_1,
    bool arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; runs predict_combat(battlefield, true, true, list), stores the turns in *this and first casualty time, lifespan and losses in each creature's AI data; map:12635
VA_CHS_1_1(0x004fa140, 0x110)
void t_ai_combat_data_cache::calculate_approximate_battle_length()
{
    // Body unavailable.
}

// confidence:A; read; builds a t_simulated_combat with armies, players, town and grail data, adds a t_simulated_combat_creature per living creature and an index entry to the list, sets the two spellcasting flags and runs it; map:69697
VA_CHS_1_1(0x004fa250, 0x211)
static int predict_combat(
    t_battlefield& arg_0,
    bool arg_1,
    bool arg_2,
    std::list<t_simulated_creature_index, std::allocator<t_simulated_creature_index>>& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; bool argument: caches in +0xcc[side] the losses predict_combat gives with spellcasting enabled for one side only (flags param, !param) and returns losses > 0; asked by the spell AI code; map:12636
VA_CHS_1_1(0x004fa500, 0x13a)
bool t_ai_combat_data_cache::spellcasting_is_worthwhile(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; computes on demand and returns AI data +0x24, which fa140 fills from the simulated creature's +0x940 (lifespan); losses are +0x1c; map:12637
VA_CHS_1_1(0x004fa640, 0x2a)
int t_ai_combat_data_cache::get_approximate_lifespan(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; computes on demand and returns AI data +0x1c, which fa140 fills with original number minus surviving number: the losses; map:12638
VA_CHS_1_1(0x004fa670, 0x2a)
int t_ai_combat_data_cache::get_approximate_losses(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; computes on demand and returns AI data +0x20, which fa140 fills from +0x938, the field before the lifespan; map:12639
VA_CHS_1_1(0x004fa6a0, 0x2a)
int t_ai_combat_data_cache::get_approximate_first_casualty_time(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clears the angle list +4..+8, returns for abilities 0x90/0x89, tries the positions round each cell of the target, records angle, cell and distance, sorts and trims the list; map:12640
VA_CHS_1_1(0x004fa6d0, 0x76b)
void t_ai_combat_data_cache::generate_attack_angles(
    t_combat_creature const& arg_0,
    t_attackable_object const& arg_1,
    t_combat_path_finder& arg_2,
    t_attack_angle_list& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:69698
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void trim(t_attack_angle_list& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; inserts the creature with an empty list in the map at +0xd4 and for a new key calls get_interfere_with_list with the creature's cell and direction; map:12641
VA_CHS_1_1(0x004faea0, 0x13a)
t_combat_creature_list const& t_ai_combat_data_cache::get_creature_interferes_with_list(
    t_combat_creature const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; as faea0 with the map at +0x114 and get_interfered_by_list, the opposite relation; map:12642
VA_CHS_1_1(0x004fb040, 0x133)
t_combat_creature_list const& t_ai_combat_data_cache::get_interferes_with_creature_list(
    t_combat_creature const& arg_0
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:12643
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void add_creatures_for_point(
    t_battlefield& arg_0,
    t_map_point_2d arg_1,
    int arg_2,
    t_area_effect_point& arg_3
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; clears the argument set of t_area_effect_point, maps area shapes 2 to 5 to spell ids 9, 8, 10, 0xe, marks the occupied cells and allocates t_area_effect_point objects for each shape; called by t_combat_ai::generate_ranged; map:12644
VA_CHS_1_1(0x004fb2d0, 0xa74)
void t_ai_combat_data_cache::generate_base_area_effect_point_set(
    t_area_effect_shape arg_0,
    std::set<t_counted_ptr<t_area_effect_point>, t_area_effect_set_predicate, std::allocator<t_counted_ptr<t_area_effect_point>>>& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; zeroes the two doubles at +0x160 and adds t_combat_creature::get_combat_value of every battlefield creature to the one of its side; called by get_total_combat_value; map:12645
VA_CHS_1_1(0x004fc240, 0x68)
void t_ai_combat_data_cache::generate_total_combat_values()
{
    // Body unavailable.
}

// confidence:A; read; looks the int up in the t_combat_path_map map at +0x138; if missing it builds the t_combat_path_blockage_map at +0x124, marks obstacles, runs t_combat_path_map::init_map and inserts; map:12646
VA_CHS_1_1(0x004fc2b0, 0x281)
t_combat_path_map const& t_ai_combat_data_cache::get_obstacle_map(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; looks the int up in the t_combat_terrain_map map at +0x14c, else constructs t_combat_terrain_map(int, battlefield) and inserts it; map:12647
VA_CHS_1_1(0x004fc590, 0x1f9)
t_combat_terrain_map const& t_ai_combat_data_cache::get_terrain_map(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls get_attack_angles, returns false for an empty list, else writes (first angle distance + movement - 1) / movement, at least 1, to the int reference; map:12648
VA_CHS_1_1(0x004fc790, 0x95)
bool t_ai_combat_data_cache::get_attack_time(
    t_combat_creature const& arg_0,
    t_combat_creature const& arg_1,
    int& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; tests the flag +0x148[side*2 + bool], calls compute_retaliation_weight_reductions if clear, returns the double at creature +0xa08[bool]; map:12649
VA_CHS_1_1(0x004fc830, 0x42)
double t_ai_combat_data_cache::get_retaliation_weight_reduction(t_combat_creature const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; sets the flag +0x148[side*2 + bool], zeroes creature +0xa08[bool] for that side and walks the enemies: can_shoot, can_see and project_ranged_damage for ranged, get_attack_time for melee; map:12650
VA_CHS_1_1(0x004fc880, 0x5e3)
void t_ai_combat_data_cache::compute_retaliation_weight_reductions(bool arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:69699
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static double get_lowest_melee_retaliation(
    t_battlefield& arg_0,
    t_combat_creature const& arg_1,
    t_combat_creature_list& arg_2,
    t_ai_combat_data_cache& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:69700
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static double get_lowest_ranged_retaliation(
    t_battlefield& arg_0,
    t_combat_creature const& arg_1,
    t_combat_creature_list& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; creates the influence map if +0x110 is clear, takes the minimum of the double map at +0xe4 under the footprint of the acting creature, limited by minus its ai value; map:12651
VA_CHS_1_1(0x004fcea0, 0x112)
double t_ai_combat_data_cache::get_influence_weight(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:69701
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static double get_lowest_value(
    t_isometric_map<double> const& arg_0,
    t_combat_footprint const& arg_1,
    t_map_point_2d const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; sets +0x110, initializes and clears the double map at +0xe4, then calls mark_melee_ranges, mark_circles with get_area_effect_weight and mark_all_multi_headed_attacks; map:12652
VA_CHS_1_1(0x004fcfc0, 0x311)
void t_ai_combat_data_cache::create_influence_map()
{
    // Body unavailable.
}

// confidence:A; read; for each awake enemy takes get_melee_exchange_effect and adds the ai value difference to every cell its path finder data marks with bit 0x80; no area effect code; map:69702
VA_CHS_1_1(0x004fd2e0, 0x378)
static void mark_melee_ranges(
    t_battlefield& arg_0,
    t_isometric_map<double>& arg_1,
    t_combat_creature const& arg_2,
    t_ai_combat_data_cache& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:69703
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void mark_area_effects(
    t_battlefield& arg_0,
    t_isometric_map<double>& arg_1,
    t_combat_creature const& arg_2,
    t_ai_combat_data_cache& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; maximum of the ai value of ranged damage (ability 2 and can_shoot) and of get_spell_damage over the area spells in table 0x8e1cf8 that can_affect the target; map:69704
VA_CHS_1_1(0x004fd660, 0xed)
static double get_area_effect_weight(
    t_battlefield& arg_0,
    t_combat_creature const& arg_1,
    t_combat_creature const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; for each friend of the creature marks a circle footprint around its cell through mark_footprint with weight and weight * 0.1, using a local isometric map of bool; map:69705
VA_CHS_1_1(0x004fd750, 0x214)
static void mark_circles(
    t_battlefield& arg_0,
    t_isometric_map<double>& arg_1,
    t_combat_creature const& arg_2,
    double arg_3,
    int arg_4,
    int arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; for each set cell of the footprint inside the map adds the first double if the bool map cell was clear (and sets it), else the second double; map:69706
VA_CHS_1_1(0x004fd980, 0x101)
static void mark_footprint(
    t_combat_footprint const& arg_0,
    t_map_point_2d const& arg_1,
    t_isometric_map<double>& arg_2,
    t_isometric_map<bool>& arg_3,
    double arg_4,
    double arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; for each awake enemy with ability 0x1d or 0 computes minus the ai value of its melee damage times attacks and calls mark_multi_headed_attacks; map:69707
VA_CHS_1_1(0x004fda90, 0x12a)
static void mark_all_multi_headed_attacks(
    t_battlefield& arg_0,
    t_isometric_map<double>& arg_1,
    t_combat_creature const& arg_2,
    t_ai_combat_data_cache& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; uses the attack arc of the attacker, attack angles to each friend of the target, get_threat_footprint and mark_footprint; called only by mark_all_multi_headed_attacks; map:69708
VA_CHS_1_1(0x004fdbc0, 0x36f)
static void mark_multi_headed_attacks(
    t_battlefield& arg_0,
    t_isometric_map<double>& arg_1,
    t_combat_creature const& arg_2,
    t_combat_creature const& arg_3,
    double arg_4,
    t_ai_combat_data_cache& arg_5
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69709; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00505df0, 0x20, STATIC_INIT_DISPATCH, ai_combat_data_cache)

// name:A; map symbol; map:12659
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<double>::~t_isometric_map<double>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12663
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_combat_creature>, std::allocator<t_counted_ptr<t_combat_creature>>>::iterator t_battlefield::creatures_begin(

)
{
    // Body unavailable.
}

// confidence:A; read; returns the head node of the creature list at battlefield+0xd8 through the hidden pointer; get_summoning_value ends its creature loop with it; map:12664
VA_CHS_1_1(0x007f3e50, 0xf)
std::list<t_counted_ptr<t_combat_creature>, std::allocator<t_counted_ptr<t_combat_creature>>>::iterator t_battlefield::creatures_end(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:12665
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_attack_angle_list::t_attack_angle_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:12666
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_attack_angle_list::~t_attack_angle_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:12668
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature_ai_data& t_combat_creature::get_ai_data() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12669
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_simulated_combat_creature::get_first_casualty_time() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12670
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_simulated_combat_creature::get_lifespan() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12671
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array** t_battlefield::get_armies()
{
    // Body unavailable.
}

// name:A; map symbol; map:12672
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_player** t_battlefield::get_players()
{
    // Body unavailable.
}

// name:A; map symbol; map:12673
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield::is_sea_battle() const
{
    // Body unavailable.
}

// confidence:A; read; called on a t_combat_context; returns +0xc4, where the constructor 38f540 stores its t_town argument; map:12674
VA_CHS_1_1(0x0055d990, 0x7)
t_town* t_combat_context::get_town() const
{
    // Body unavailable.
}

// confidence:A; read; returns the counted pointer at +0x12c through the hidden pointer; predict_combat calls it on get_combat_window() and reads the town at +0xc4 of the result; map:12675
VA_CHS_1_1(0x004fa470, 0x20)
t_counted_ptr<t_combat_context> t_combat_window::get_context() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12676
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_simulated_combat::enable_spellcasting(bool arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:12677
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_simulated_combat::get_turns() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:12678
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simulated_creature_index::t_simulated_creature_index()
{
    // Body unavailable.
}

// confidence:A; read; releases two counted pointers, +4 then +0: the {creature, simulated creature} pair predict_combat adds to its list, a local of that function; map:12679
VA_CHS_1_1(0x004fa490, 0x68)
t_simulated_creature_index::~t_simulated_creature_index()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:12680
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_simulated_combat_creature>::~t_counted_ptr<t_simulated_combat_creature>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12681
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d operator>>(t_map_point_2d const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:12682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d& t_map_point_2d::operator>>=(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls own slot 0 (generate_paths), then returns address of the 0x1c-byte path cell at the x, y of the point argument; map:12683
VA_CHS_1_1(0x005bdb90, 0x31)
t_combat_path_data const& t_combat_path_finder_base::get_data(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; virtual +8 of a t_combat_object_base (footprint size) times 8 is added to x and y of the position +4, z +0xc is copied to a hidden result of three ints; fb2d0 passes creature +8; map:12684
VA_CHS_1_1(0x004fbfe0, 0x2e)
t_map_point_3d t_combat_object_base::get_footprint_center() const
{
    // Body unavailable.
}

// confidence:A; read; hidden result of three ints: x and y are the sums of the 3d point in edx and the 2d point on the stack, z is copied; fb2d0 adds a half footprint offset (x, x) to the creature position; map:12685
VA_CHS_1_1(0x004fbd90, 0x2a)
t_map_point_3d operator+(t_map_point_3d const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:12686
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d& t_map_point_3d::operator+=(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12687
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_attackable_object::is_in_tower() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12688
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield::is_valid(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the 0x1c-byte cell of the isometric map member at +0x70 (row table +0x84, cells +0x90) for a row and column point; map:12689
VA_CHS_1_1(0x0054e220, 0x31)
t_battlefield_cell& t_battlefield::get_cell(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12690
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_list::~t_combat_object_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:12691
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_attack_angle::t_attack_angle()
{
    // Body unavailable.
}

// name:A; map symbol; map:12692
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::get_interfere_with_list(t_combat_creature_list& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12693
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direction t_combat_actor::get_current_direction() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12694
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature_list::t_combat_creature_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:12695
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature_list::~t_combat_creature_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:12697
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::get_interfered_by_list(t_combat_creature_list& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; by-value counted creature inserted in the set at +0x14 of the area effect point, then released; called by generate_base_area_effect_point_set; map:12698
VA_CHS_1_1(0x004fb180, 0x14d)
void t_area_effect_point::add_creature(t_counted_ptr<t_combat_creature> arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12699
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_area_effect_point::t_area_effect_point()
{
    // Body unavailable.
}

// name:A; map symbol; map:12700
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_area_effect_point)

// confidence:B; anchor; virtual; map:12701
VA_CHS_1_1_COMPGEN(0x004fbdf0, 0x1e, SCALAR_DELETING_DTOR, t_area_effect_point)

// confidence:A; read; constructor without arguments of a list whose node is 0x10 bytes (8-byte value), used for the member +8 of the new t_area_effect_point in fb2d0; map:12702
VA_CHS_1_1(0x004fbe10, 0x28)
t_map_point_2d_list::t_map_point_2d_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:12703
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d_list::~t_map_point_2d_list()
{
    // Body unavailable.
}

// confidence:A; read; constructor without arguments of a set with the t_counted_ptr<t_combat_creature> nil node 0x9e6c1c, used for the member +0x14 of the new t_area_effect_point; map:12704
VA_CHS_1_1(0x004fbe40, 0xa8)
t_combat_creature_set::t_combat_creature_set()
{
    // Body unavailable.
}

// confidence:A; read; destroys the creature set at +0x14 and the point list at +8, then stores the t_counted_object vftable; called by the deleting destructor fbdf0; map:12705
VA_CHS_1_1(0x004fbef0, 0xe2)
t_area_effect_point::~t_area_effect_point()
{
    // Body unavailable.
}

// name:A; map symbol; map:12706
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature_set::~t_combat_creature_set()
{
    // Body unavailable.
}

// name:A; map symbol; map:12708
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_area_effect_point::add_point(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12709
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature_set const& t_area_effect_point::get_affected_list() const
{
    // Body unavailable.
}

// confidence:A; read; returns the cell point shifted left by 4 plus the static half cell 0xa04d00 through the hidden pointer; cast uses it to turn a cell into a map position; map:12710
VA_CHS_1_1(0x006b6150, 0x2f)
t_map_point_2d get_cell_center(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12711
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_battlefield::get_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12712
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_footprint::get_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12713
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool const* t_combat_footprint::get() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:12714
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_circle_point_generator::t_circle_point_generator(
    t_battlefield& arg_0,
    t_combat_creature const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; constructor with a point and two radii: +0 gets the end index of the outer radius (0x8e8bdc), +0xc the table start for the inner one (0x8e8a40), eight points zeroed; the object is then read by t_circle_calculator::get_next_point; map:12715
VA_CHS_1_1(0x004fc1d0, 0x6d)
t_ring_calculator::t_ring_calculator(t_map_point_2d const& arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:12716
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_circle_calculator::t_circle_calculator(t_map_point_2d const& arg_0, short arg_1)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:12717
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_circle_point_generator::get_next_point(t_map_point_2d& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; returns the next of up to eight mirrored points kept at +0x10, reads the next offset byte pair at +0xc and returns false at the end of the radius table 0x8e6068; map:12718
VA_CHS_1_1(0x004fc010, 0x1bc)
bool t_circle_calculator::get_next_point(t_map_point_2d& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12719
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_area_effect_point>::~t_counted_ptr<t_area_effect_point>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12720
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_blockage_map::t_combat_path_blockage_map(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    t_combat_path_blockage const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:12721
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_map::~t_combat_path_map()
{
    // Body unavailable.
}

// confidence:A; read; copies an int and the byte vector at +4: the t_combat_footprint base of the footprint inside the pair; map:12722
VA_CHS_1_1(0x00803320, 0x5e)
t_combat_footprint::t_combat_footprint(t_combat_footprint const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12723
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_footprint::~t_combat_footprint()
{
    // Body unavailable.
}

// name:A; map symbol; map:12726
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<t_combat_path_data>::~t_isometric_map<t_combat_path_data>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12727
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_terrain_map::~t_combat_terrain_map()
{
    // Body unavailable.
}

// name:A; map symbol; map:12730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<unsigned long>::~t_isometric_map<unsigned long>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12731
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_combat_creature::get_retaliation_weight_reduction(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12732
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_retaliation_weight_reduction(bool arg_0, double arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:12733
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_combat_creature::has_moved() const
{
    // Body unavailable.
}

// name:A; map symbol; map:12734
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<bool>::~t_isometric_map<bool>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12735
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_attack_angle_list& t_attack_angle_list::operator=(t_attack_angle_list const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_data>::~t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_data>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:12774
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, unsigned long>::~t_basic_isometric_map<t_isometric_tile_map_base, unsigned long>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:12799
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<double>::t_isometric_map<double>()
{
    // Body unavailable.
}

// name:A; map symbol; map:12800
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, double>::~t_basic_isometric_map<t_isometric_tile_map_base, double>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:12834
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, bool>::~t_basic_isometric_map<t_isometric_tile_map_base, bool>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:12835
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_attack_angle_list::t_attack_angle_list(t_attack_angle_list const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:12836
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature_list::t_combat_creature_list(t_combat_creature_list const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; compares the creature sets at +0x18 of two t_area_effect_point pointers element by element, less by the creature pointer; map:12880
VA_CHS_1_1(0x004fec60, 0x70)
bool t_area_effect_set_predicate::operator()(
    t_counted_ptr<t_area_effect_point> const& arg_0,
    t_counted_ptr<t_area_effect_point> const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:12881
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_area_effect_point::get_range_factor() const
{
    // Body unavailable.
}

// confidence:A; read; bool with one key argument: compares the defender pointer +4, the attacker pointer +0 and the bool +8; used by all inserts of the t_attacker_defender_key tree; map:13027
VA_CHS_1_1(0x004fe420, 0x43)
bool t_ai_combat_data_cache::t_attacker_defender_key::operator<(
    t_ai_combat_data_cache::t_attacker_defender_key const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:13337
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_creature>::t_counted_ptr<t_combat_creature>(
    t_counted_ptr<t_combat_creature> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13338
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_creature>::t_counted_ptr<t_combat_creature>()
{
    // Body unavailable.
}

// name:A; map symbol; map:13339
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature* t_counted_ptr<t_combat_creature>::operator t_combat_creature*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13340
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature* t_counted_ptr<t_combat_creature>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13341
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature& t_counted_ptr<t_combat_creature>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13342
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_area_effect_point>::t_counted_ptr<t_area_effect_point>(t_area_effect_point* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13343
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_area_effect_point* t_counted_ptr<t_area_effect_point>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13344
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_area_effect_point& t_counted_ptr<t_area_effect_point>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13346
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<t_combat_path_blockage>::t_isometric_map<t_combat_path_blockage>(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    t_combat_path_blockage const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13347
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_data& t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_data>::get(
    t_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13348
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double const& t_basic_isometric_map<t_isometric_tile_map_base, double>::get(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:13349
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double& t_basic_isometric_map<t_isometric_tile_map_base, double>::get(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13350
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_isometric_map<t_isometric_tile_map_base, double>::initialize(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    double const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_isometric_tile_map_base::initialize(int arg_0, int arg_1, t_screen_point const& arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:13352
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_basic_isometric_map<t_isometric_tile_map_base, double>::is_valid(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:13353
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, double>::t_basic_isometric_map<t_isometric_tile_map_base, double>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:13354
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_combat_path_blockage_map>::t_owned_ptr<t_combat_path_blockage_map>(
    t_combat_path_blockage_map* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; if the owned pointer is set, runs the path blockage map destructor 105490 on it and frees it; ~t_battlefield calls it for its member; map:13355
VA_CHS_1_1(0x00504df0, 0x19)
t_owned_ptr<t_combat_path_blockage_map>::~t_owned_ptr<t_combat_path_blockage_map>()
{
    // Body unavailable.
}

// name:A; map symbol; map:13356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_blockage_map* t_owned_ptr<t_combat_path_blockage_map>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13357
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_combat_path_blockage_map>::reset(t_combat_path_blockage_map* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13358
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_blockage_map& t_owned_ptr<t_combat_path_blockage_map>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_blockage_map* t_owned_ptr<t_combat_path_blockage_map>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_combat_object& t_counted_ptr<t_abstract_combat_object>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13361
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature_ai_data& t_owned_ptr<t_combat_creature_ai_data>::operator*() const
{
    // Body unavailable.
}

// confidence:A; read; row offset [y] + level * level size + x, times 0x1c into the cell vector; called on the battlefield's cell map at +0x70 before get_attackable_object; shares its body with map 21479; map:13362
VA_CHS_1_1(0x005bed20, 0x36)
t_battlefield_cell& t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_cell>::get(
    t_level_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13363
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_basic_isometric_map<t_isometric_tile_map_base, t_battlefield_cell>::is_valid(
    t_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:13364
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_context>::t_counted_ptr<t_combat_context>(t_counted_ptr<t_combat_context> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13365
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_simulated_combat_creature>::t_counted_ptr<t_simulated_combat_creature>()
{
    // Body unavailable.
}

// name:A; map symbol; map:13366
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_simulated_combat_creature>& t_counted_ptr<t_simulated_combat_creature>::operator=(
    t_simulated_combat_creature* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13367
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simulated_combat_creature* t_counted_ptr<t_simulated_combat_creature>::operator t_simulated_combat_creature*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:13368
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simulated_combat_creature& t_counted_ptr<t_simulated_combat_creature>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13374
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool& t_basic_isometric_map<t_isometric_tile_map_base, bool>::get(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; base constructor, base_initialize with one level, resize of a one byte vector; the t_basic_isometric_map<bool> twin is 105bd0, so this is the derived class's copy; map:13375
VA_CHS_1_1(0x005bed60, 0x22d)
t_isometric_map<bool>::t_isometric_map<bool>(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    bool const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13416
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_path_blockage_map)

// name:A; map symbol; map:13417
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_map::t_combat_path_map(t_combat_path_map const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13418
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_terrain_map::t_combat_terrain_map(t_combat_terrain_map const& arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:13419
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simulated_creature_index::t_simulated_creature_index(t_simulated_creature_index const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:13420
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_combat_creature>")

// name:A; map symbol; map:13421
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_area_effect_point>")

// name:A; map symbol; map:13430
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_abstract_combat_object>")

// confidence:A; read; deleting destructor: calls ~t_simulated_creature_index fa490 and tests flag 1; the two functions that hold a list of t_simulated_creature_index run it on the list values; map:13431
VA_CHS_1_1_COMPGEN(0x00505470, 0x1e, SCALAR_DELETING_DTOR, t_simulated_creature_index)

// confidence:A; read; frees the vector at +0x20 and releases the shared row table at +0x14; ~t_owned_ptr<t_combat_path_blockage_map> 104df0 calls it before the delete; shares its body with map 13433,13434; map:13432
VA_CHS_1_1(0x00505490, 0x80)
t_combat_path_blockage_map::~t_combat_path_blockage_map()
{
    // Body unavailable.
}

// name:A; map symbol; map:13433
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<t_combat_path_blockage>::~t_isometric_map<t_combat_path_blockage>()
{
    // Body unavailable.
}

// name:A; map symbol; map:13434
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_blockage>::~t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_blockage>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:13440
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<t_combat_path_data>::t_isometric_map<t_combat_path_data>(
    t_isometric_map<t_combat_path_data> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; copy constructor of a 4 byte cell map: base with add-ref of the row table, then the vector at +0x1c; initialize copies get_terrain_map() with it. 105600 has the same code, and bodies with an exception frame are never merged, so the two are the two copy constructors; map:13441
VA_CHS_1_1(0x005e2510, 0xbd)
t_isometric_map<unsigned long>::t_isometric_map<unsigned long>(t_isometric_map<unsigned long> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copy constructor: map base with add-ref of the row table, then a vector of 0x1c-byte cells; get_obstacle_map copies the t_combat_path_map base with it (exception frame, so not merged); map:13442
VA_CHS_1_1(0x00505510, 0xe1)
t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_data>::t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_data>(
    t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_data> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; copy constructor: map base with add-ref of the row table, then a vector of 4-byte cells (shift by 2, no cell copy call); get_terrain_map copies the unsigned long map with it (exception frame, so not merged); map:13443
VA_CHS_1_1(0x00505600, 0xbd)
t_basic_isometric_map<t_isometric_tile_map_base, unsigned long>::t_basic_isometric_map<t_isometric_tile_map_base, unsigned long>(
    t_basic_isometric_map<t_isometric_tile_map_base, unsigned long> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13444
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_tile_map_base::t_isometric_tile_map_base(t_isometric_tile_map_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13445
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map_base_base::t_isometric_map_base_base(t_isometric_map_base_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13485
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_area_effect_point>::t_counted_ptr<t_area_effect_point>(
    t_counted_ptr<t_area_effect_point> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13487
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>::t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>>(
    t_copy_on_write_ptr<std::vector<t_isometric_map_row_data, std::allocator<t_isometric_map_row_data>>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; map constructor (width, height, origin, value): base constructor, base_initialize with one level, then resizes a vector of 4-byte cells; t_combat_obstruction_finder::initialize and get_obstacle_map use it; map:13488
VA_CHS_1_1(0x00505980, 0x24c)
t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_blockage>::t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_blockage>(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    t_combat_path_blockage const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13490
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_simulated_combat_creature>::t_counted_ptr<t_simulated_combat_creature>(
    t_counted_ptr<t_simulated_combat_creature> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; map constructor (width, height, origin, value): base constructor, base_initialize with one level, then resizes a vector of 1-byte cells; mark_multi_headed_attacks builds its bool map with it; map:13493
VA_CHS_1_1(0x00505bd0, 0x21d)
t_basic_isometric_map<t_isometric_tile_map_base, bool>::t_basic_isometric_map<t_isometric_tile_map_base, bool>(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    bool const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13508
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_isometric_map<t_isometric_tile_map_base, t_combat_path_blockage>::initialize(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    t_combat_path_blockage const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; free function on two references: compares dwords 0, 1, 2 in turn with <; called by generate_attack_angles and the std::_Sort it uses for its t_attack_angle elements (angle, x, y first); map:13512
VA_CHS_1_1(0x004fae60, 0x38)
bool operator<(t_attack_angle const& arg_0, t_attack_angle const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; ret 0x10: calls base_initialize with one level and the row table, then grows or shrinks a vector of bytes to the cell count; a vector insert would be ret 0xc; mark_circles initializes its bool map with it; map:13513
VA_CHS_1_1(0x00506030, 0x202)
void t_basic_isometric_map<t_isometric_tile_map_base, bool>::initialize(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    bool const& arg_3
)
{
    // Body unavailable.
}

// === .rdata (3 symbols) ===

// name:A; map symbol; map:43355
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@4002c000000000000000

// confidence:A; rtti-name; map:43356
DATA_CHS_1_1_COMPGEN(0x008e1d14, "const t_area_effect_point::`vftable'")

// name:A; map symbol; map:43357
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3ffbccccccccccccd000

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_area_effect_point@@;bcd=50a3f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49169
DATA_CHS_1_1_COMPGEN(0x0090a3f8, "t_area_effect_point::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_area_effect_point@@;vft=4e1d14;col=50a430;td=5a8510;chd=50a420;offset=0;cdOffset=0;validated-hierarchy; map:49170
DATA_CHS_1_1_COMPGEN(0x0090a410, "t_area_effect_point::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_area_effect_point@@;vft=4e1d14;col=50a430;td=5a8510;chd=50a420;offset=0;cdOffset=0;validated-hierarchy; map:49171
DATA_CHS_1_1_COMPGEN(0x0090a420, "t_area_effect_point::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_area_effect_point@@;vft=4e1d14;col=50a430;td=5a8510;chd=50a420;offset=0;cdOffset=0;validated-hierarchy; map:49172
DATA_CHS_1_1_COMPGEN(0x0090a430, "const t_area_effect_point::`RTTI Complete Object Locator'")

// === .data (15 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_area_effect_point@@;td=5a8510;validated-header; map:57786
DATA_CHS_1_1_COMPGEN(0x009a8510, "t_area_effect_point `RTTI Type Descriptor'")

// name:A; map symbol; map:57787
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "sqrt(square((int)(k_offsets[m_st...")

// name:A; map symbol; map:57788
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "k_stop_points[outer_diameter] ==...")

// name:A; map symbol; map:57789
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "sqrt(square((int)((m_cur_offset ...")

// name:A; map symbol; map:57790
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_cur_offset == k_offsets - 1 ||...")

// name:A; map symbol; map:57791
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "outer_diameter >= inner_diameter...")

// name:A; map symbol; map:57792
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "outer_diameter >= 0")

// name:A; map symbol; map:57793
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "outer_diameter < ELEMENTS_OF(k_s...")

// name:A; map symbol; map:57794
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "inner_diameter >= 0")

// name:A; map symbol; map:57795
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "inner_diameter < ELEMENTS_OF(k_s...")

// name:A; map symbol; map:57796
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "k_stop_points[ELEMENTS_OF(k_stop...")

// name:A; map symbol; map:57797
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\circle_calculator.h...")

// name:A; map symbol; map:57798
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "k_offsets[ELEMENTS_OF(k_offsets)...")

// name:A; map symbol; map:57799
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "k_offsets[ELEMENTS_OF(k_offsets)...")

// name:A; map symbol; map:57800
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_levels == 1")

// === .bss (10 symbols) ===

// name:A; map symbol; map:60032
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, std::set<t_counted_ptr<t_combat_creature>, std::less<t_counted_ptr<t_combat_creature>>, std::allocator<t_counted_ptr<t_combat_creature>>>::_Kfn, std::less<t_counted_ptr<t_combat_creature>>, std::allocator<t_counted_ptr<t_combat_creature>>>::_Node*std::_Tree<t_counted_ptr<t_combat_creature>, t_counted_ptr<t_combat_creature>, std::set<t_counted_ptr<t_combat_creature>, std::less<t_counted_ptr<t_combat_creature>>, std::allocator<t_counted_ptr<t_combat_creature>>>::_Kfn, std::less<t_counted_ptr<t_combat_creature>>, std::allocator<t_counted_ptr<t_combat_creature>>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60034
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_counted_ptr<t_area_effect_point>, t_counted_ptr<t_area_effect_point>, std::set<t_counted_ptr<t_area_effect_point>, t_area_effect_set_predicate, std::allocator<t_counted_ptr<t_area_effect_point>>>::_Kfn, t_area_effect_set_predicate, std::allocator<t_counted_ptr<t_area_effect_point>>>::_Node*std::_Tree<t_counted_ptr<t_area_effect_point>, t_counted_ptr<t_area_effect_point>, std::set<t_counted_ptr<t_area_effect_point>, t_area_effect_set_predicate, std::allocator<t_counted_ptr<t_area_effect_point>>>::_Kfn, t_area_effect_set_predicate, std::allocator<t_counted_ptr<t_area_effect_point>>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60036
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_ai_combat_data_cache::t_attacker_defender_key, std::pair<t_ai_combat_data_cache::t_attacker_defender_key const, t_attack_angle_list>, std::map<t_ai_combat_data_cache::t_attacker_defender_key, t_attack_angle_list, std::less<t_ai_combat_data_cache::t_attacker_defender_key>, std::allocator<t_attack_angle_list>>::_Kfn, std::less<t_ai_combat_data_cache::t_attacker_defender_key>, std::allocator<t_attack_angle_list>>::_Node*std::_Tree<t_ai_combat_data_cache::t_attacker_defender_key, std::pair<t_ai_combat_data_cache::t_attacker_defender_key const, t_attack_angle_list>, std::map<t_ai_combat_data_cache::t_attacker_defender_key, t_attack_angle_list, std::less<t_ai_combat_data_cache::t_attacker_defender_key>, std::allocator<t_attack_angle_list>>::_Kfn, std::less<t_ai_combat_data_cache::t_attacker_defender_key>, std::allocator<t_attack_angle_list>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60038
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_combat_creature const*, std::pair<t_combat_creature const* const, t_ai_combat_data_cache::t_best_damage_data>, std::map<t_combat_creature const*, t_ai_combat_data_cache::t_best_damage_data, std::less<t_combat_creature const*>, std::allocator<t_ai_combat_data_cache::t_best_damage_data>>::_Kfn, std::less<t_combat_creature const*>, std::allocator<t_ai_combat_data_cache::t_best_damage_data>>::_Node*std::_Tree<t_combat_creature const*, std::pair<t_combat_creature const* const, t_ai_combat_data_cache::t_best_damage_data>, std::map<t_combat_creature const*, t_ai_combat_data_cache::t_best_damage_data, std::less<t_combat_creature const*>, std::allocator<t_ai_combat_data_cache::t_best_damage_data>>::_Kfn, std::less<t_combat_creature const*>, std::allocator<t_ai_combat_data_cache::t_best_damage_data>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60040
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_ai_combat_data_cache::t_creature_effect_key, std::pair<t_ai_combat_data_cache::t_creature_effect_key const, t_ai_combat_data_cache::t_best_damage_data>, std::map<t_ai_combat_data_cache::t_creature_effect_key, t_ai_combat_data_cache::t_best_damage_data, t_ai_combat_data_cache::t_creature_effect_predicate, std::allocator<t_ai_combat_data_cache::t_best_damage_data>>::_Kfn, t_ai_combat_data_cache::t_creature_effect_predicate, std::allocator<t_ai_combat_data_cache::t_best_damage_data>>::_Node*std::_Tree<t_ai_combat_data_cache::t_creature_effect_key, std::pair<t_ai_combat_data_cache::t_creature_effect_key const, t_ai_combat_data_cache::t_best_damage_data>, std::map<t_ai_combat_data_cache::t_creature_effect_key, t_ai_combat_data_cache::t_best_damage_data, t_ai_combat_data_cache::t_creature_effect_predicate, std::allocator<t_ai_combat_data_cache::t_best_damage_data>>::_Kfn, t_ai_combat_data_cache::t_creature_effect_predicate, std::allocator<t_ai_combat_data_cache::t_best_damage_data>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60042
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_combat_creature const*, std::pair<t_combat_creature const* const, t_combat_creature_list>, std::map<t_combat_creature const*, t_combat_creature_list, std::less<t_combat_creature const*>, std::allocator<t_combat_creature_list>>::_Kfn, std::less<t_combat_creature const*>, std::allocator<t_combat_creature_list>>::_Node*std::_Tree<t_combat_creature const*, std::pair<t_combat_creature const* const, t_combat_creature_list>, std::map<t_combat_creature const*, t_combat_creature_list, std::less<t_combat_creature const*>, std::allocator<t_combat_creature_list>>::_Kfn, std::less<t_combat_creature const*>, std::allocator<t_combat_creature_list>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60044
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_combat_creature const* const, std::pair<t_combat_creature const* const, int>, std::map<t_combat_creature const* const, int, std::less<t_combat_creature const* const>, std::allocator<int>>::_Kfn, std::less<t_combat_creature const* const>, std::allocator<int>>::_Node*std::_Tree<t_combat_creature const* const, std::pair<t_combat_creature const* const, int>, std::map<t_combat_creature const* const, int, std::less<t_combat_creature const* const>, std::allocator<int>>::_Kfn, std::less<t_combat_creature const* const>, std::allocator<int>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60046
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<int, std::pair<int const, t_combat_path_map>, std::map<int, t_combat_path_map, std::less<int>, std::allocator<t_combat_path_map>>::_Kfn, std::less<int>, std::allocator<t_combat_path_map>>::_Node*std::_Tree<int, std::pair<int const, t_combat_path_map>, std::map<int, t_combat_path_map, std::less<int>, std::allocator<t_combat_path_map>>::_Kfn, std::less<int>, std::allocator<t_combat_path_map>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60048
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<int, std::pair<int const, t_combat_terrain_map>, std::map<int, t_combat_terrain_map, std::less<int>, std::allocator<t_combat_terrain_map>>::_Kfn, std::less<int>, std::allocator<t_combat_terrain_map>>::_Node*std::_Tree<int, std::pair<int const, t_combat_terrain_map>, std::map<int, t_combat_terrain_map, std::less<int>, std::allocator<t_combat_terrain_map>>::_Kfn, std::less<int>, std::allocator<t_combat_terrain_map>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60050
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_ai_combat_data_cache::t_turns_to_combat_key, std::pair<t_ai_combat_data_cache::t_turns_to_combat_key const, int>, std::map<t_ai_combat_data_cache::t_turns_to_combat_key, int, t_ai_combat_data_cache::t_turns_to_combat_predicate, std::allocator<int>>::_Kfn, t_ai_combat_data_cache::t_turns_to_combat_predicate, std::allocator<int>>::_Node*std::_Tree<t_ai_combat_data_cache::t_turns_to_combat_key, std::pair<t_ai_combat_data_cache::t_turns_to_combat_key const, int>, std::map<t_ai_combat_data_cache::t_turns_to_combat_key, int, t_ai_combat_data_cache::t_turns_to_combat_predicate, std::allocator<int>>::_Kfn, t_ai_combat_data_cache::t_turns_to_combat_predicate, std::allocator<int>>::_Nil; // Initial value unavailable.
