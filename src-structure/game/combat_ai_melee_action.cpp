// combat_ai_melee_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 33/70 (A:26 B:1 C:6); unaccounted 37; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (64 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68013; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc680, 0x15, STATIC_INIT_DISPATCH, "combat_ai_melee_action#1")

// name:C; dyninit; see ledger; map:68014
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_melee_action#1")

// confidence:C; dyninit-init; owner-conf-C; map:68015; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc6a0, 0x15, STATIC_INIT_DISPATCH, "combat_ai_melee_action#2")

// name:C; dyninit; see ledger; map:68016
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_melee_action#2")

// confidence:C; dyninit-init; owner-conf-C; map:68017; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc6c0, 0x15, STATIC_INIT_DISPATCH, "combat_ai_melee_action#3")

// name:C; dyninit; see ledger; map:68018
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_melee_action#3")

// confidence:C; dyninit-init; owner-conf-C; map:68019; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc6e0, 0x15, STATIC_INIT_DISPATCH, "combat_ai_melee_action#4")

// name:C; dyninit; see ledger; map:68020
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_melee_action#4")

// confidence:C; dyninit-init; owner-conf-C; map:68021; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc700, 0x10, STATIC_INIT_DISPATCH, "combat_ai_melee_action#5")

// name:C; dyninit; see ledger; map:68022
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_melee_action#5")

// confidence:C; dyninit-init; owner-conf-C; map:68023; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bc710, 0x15, STATIC_INIT_DISPATCH, "combat_ai_melee_action#6")

// name:C; dyninit; see ledger; map:68024
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_melee_action#6")

// confidence:A; read; true entry of the constructor: EH prologue, continues at 1bc750 with the abstract action part, attack angle at +0x20, target at +0x44; called by generate_melee_action; map:20165
VA_CHS_1_1(0x005bc730, 0x2ab)
t_combat_ai_melee_action::t_combat_ai_melee_action(
    t_battlefield& arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    t_attack_angle const& arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; compares walking and direct path of the creature to the point, returns the move time and stores the obstacle and the intermediate point in the reference arguments; map:68025
VA_CHS_1_1(0x005bc9e0, 0x43c)
static int get_alternate_move_time(
    t_combat_creature const& arg_0,
    t_map_point_2d const& arg_1,
    t_counted_ptr<t_abstract_combat_object>& arg_2,
    t_map_point_2d& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:68026
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_abstract_combat_object* get_attackable_obstacle(
    t_combat_creature const& arg_0,
    t_map_point_2d const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_combat_ai_melee_action: only while the weight is NaN, computes get_action_weight(ai, bool) and calls set_weight; map:20166
VA_CHS_1_1(0x005bceb0, 0x73)
void t_combat_ai_melee_action::weigh_action(t_combat_ai const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; melee exchange effect, zone of control removal and add values and path data combined to a double, divided by the turns at +0x48; map:20167
VA_CHS_1_1(0x005bcf30, 0x496)
double t_combat_ai_melee_action::get_action_weight(t_combat_ai const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:68027
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static double get_zoc_change(
    t_combat_creature const& arg_0,
    t_combat_creature const& arg_1,
    t_attack_angle const& arg_2,
    std::map<t_combat_creature const* const, int, std::less<t_combat_creature const* const>, std::allocator<int>>& arg_3,
    bool arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; returns true if any creature in the list is not the one in EDX; map:68028
VA_CHS_1_1(0x005bd410, 0x1a)
static bool contains_other_members(t_combat_creature_list const& arg_0, t_combat_creature const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; for every creature this one alone interferes with adds get_interference_bonus, subtracts the own bonus if it is interfered with; map:68029
VA_CHS_1_1(0x005bd430, 0xcf)
static double get_zoc_removal_value(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for every creature of the list that only the excluded creature interferes with adds get_interference_bonus; map:68030
VA_CHS_1_1(0x005bd500, 0x69)
static double get_zoc_add_value(
    t_battlefield& arg_0,
    t_combat_creature_list const& arg_1,
    t_combat_creature const* arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_combat_ai_melee_action: waits, nudges creatures, unblocks paths, moves to attack or defends; map:20168
VA_CHS_1_1(0x005bd570, 0x608)
void t_combat_ai_melee_action::perform_action()
{
    // Body unavailable.
}

// confidence:A; read; if the attack angle's distance exceeds the acting creature's movement calls perform_move, else move_to_attack at the angle's point; map:68031
VA_CHS_1_1(0x005bdbd0, 0x48)
static void attack(t_battlefield& arg_0, t_abstract_combat_object* arg_1, t_attack_angle const& arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:68032
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool attack_obstacle(t_combat_creature const& arg_0, t_abstract_combat_object& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns false if the gate is open or the creature flies, computes the damage to the gate against the value of attacking the target and attacks the gate; map:68033
VA_CHS_1_1(0x005bdc20, 0x3cc)
static bool attack_gate(
    t_combat_creature const& arg_0,
    t_combat_creature const& arg_1,
    t_attack_angle const& arg_2,
    double arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:68034
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static double gate_destruction_value(t_battlefield& arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:68035
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool unblock_paths(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; walks the creatures of the actor's side that have a melee action, gets each path and sets the footprint cells to 1 in the bool map in ECX; returns whether any was marked; map:68036
VA_CHS_1_1(0x005be010, 0x241)
static bool mark_all_paths(t_isometric_map<bool>& arg_0, t_combat_creature const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:68037
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void mark_path_area(
    t_isometric_map<bool>& arg_0,
    t_combat_creature const& arg_1,
    t_map_point_2d const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:68038
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void mark_path_cell(
    t_isometric_map<bool>& arg_0,
    t_combat_creature const& arg_1,
    t_map_point_2d const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; tests the bool map in ECX under each footprint cell at the given point and returns true on the first marked one; map:68039
VA_CHS_1_1(0x005be280, 0x76)
static bool contains_path(
    t_isometric_map<bool>& arg_0,
    t_combat_creature const& arg_1,
    t_map_point_2d const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:68040
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void nudge_creatures_on_path(t_combat_creature const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; for each footprint cell at the point casts the attackable object to t_combat_creature and flags same-side ones in their ai data (+0x18); no path is computed; map:68041
VA_CHS_1_1(0x005be300, 0x135)
static void nudge_creatures(t_combat_creature const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:20169
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool less_than(t_combat_ai_melee_action& arg_0, t_combat_ai_melee_action& arg_1, t_combat_ai const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; loops over all creatures, skips own side and dead ones, calls check_cowardice and generate_melee_action, keeps the best cptr; map:20170
VA_CHS_1_1(0x005be440, 0x472)
t_counted_ptr<t_abstract_combat_ai_action> generate_best_melee_action(t_combat_ai& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; get_attack_angles of the target, get_closest, turns = distance / speed, new 0x50 byte t_combat_ai_melee_action; ret 8 = ai and bool; map:68042
VA_CHS_1_1(0x005be8c0, 0x434)
static t_counted_ptr<t_combat_ai_melee_action> generate_melee_action(
    t_combat_creature* arg_0,
    t_combat_ai const& arg_1,
    bool arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:68043
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static int get_move_time(int arg_0, t_combat_creature const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:68044
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool has_creatures_outside_castle(t_battlefield& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68045; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bef90, 0x20, STATIC_INIT_DISPATCH, combat_ai_melee_action)

// name:A; map symbol; map:20171
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_ai_melee_action)

// confidence:A; read; deleting destructor in slot 0 of t_combat_ai_melee_action; shares its body with map 20171; map:20172
VA_CHS_1_1_COMPGEN(0x005bce20, 0x1e, SCALAR_DELETING_DTOR, t_combat_ai_melee_action)

// confidence:A; read; releases the counted pointers at +0x44 and +0x40 and stores the t_counted_object vftable; called by the deleting destructor of t_combat_ai_melee_action; map:20173
VA_CHS_1_1(0x005bce40, 0x6c)
t_combat_ai_melee_action::~t_combat_ai_melee_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:20174
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature const& t_combat_ai::get_actor() const
{
    // Body unavailable.
}

// confidence:A; read; converts the creature's own position (+0xc) to a cell and calls get_wait_direction(direction, point); map:20175
VA_CHS_1_1(0x005bd3d0, 0x39)
t_direction t_combat_creature::get_wait_direction(t_direction arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20176
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_circle_calculator::t_circle_calculator(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the counted pointer at battlefield+0x2a8 by value; attack_gate calls it on the creature's battlefield and uses the result as the gate; map:20177
VA_CHS_1_1(0x005bdff0, 0x20)
t_counted_ptr<t_castle_gate> t_battlefield::get_gate() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20178
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_path_finder_base::get_row_end(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20179
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_path_finder_base::get_row_start(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20180
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_path_finder_base::get_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20181
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_attack_angle const& t_combat_ai_melee_action::get_attack_angle() const
{
    // Body unavailable.
}

// confidence:A; read; returns by value the counted pointer at +0xa00 of t_combat_creature, whose target cell (+0x24, +0x28) mark_all_paths then paths to; map:20182
VA_CHS_1_1(0x005be260, 0x20)
t_counted_ptr<t_combat_ai_melee_action> t_combat_creature::get_melee_action() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20183
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_ai_melee_action::get_turns() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20184
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_ai_melee_action::get_unreachable() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20185
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_creature& t_combat_ai::get_actor()
{
    // Body unavailable.
}

// name:A; map symbol; map:20186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_ai_melee_action>::t_counted_ptr<t_combat_ai_melee_action>(
    t_counted_ptr<t_combat_ai_melee_action> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:20187
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_ai_melee_action>::t_counted_ptr<t_combat_ai_melee_action>(
    t_combat_ai_melee_action* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:20188
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_ai_melee_action>& t_counted_ptr<t_combat_ai_melee_action>::operator=(
    t_combat_ai_melee_action* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:20189
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_ai_melee_action* t_counted_ptr<t_combat_ai_melee_action>::operator t_combat_ai_melee_action*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20190
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_ai_melee_action* t_counted_ptr<t_combat_ai_melee_action>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20191
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_ai_melee_action& t_counted_ptr<t_combat_ai_melee_action>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20192
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_castle_gate>::t_counted_ptr<t_castle_gate>(t_counted_ptr<t_castle_gate> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20193
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_combat_ai_action>::t_counted_ptr<t_abstract_combat_ai_action>(
    t_counted_ptr<t_combat_ai_melee_action> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:20194
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_ai_melee_action* t_counted_ptr<t_combat_ai_melee_action>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20195
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_combat_ai_action* implicit_cast(t_abstract_combat_ai_action* arg_0)
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43905
DATA_CHS_1_1_COMPGEN(0x008e9014, "const t_combat_ai_melee_action::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_ai_melee_action@@;bcd=511ce0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50698
DATA_CHS_1_1_COMPGEN(0x00911ce0, "t_combat_ai_melee_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_ai_melee_action@@;vft=4e9014;col=511d18;td=5b2068;chd=511d08;offset=0;cdOffset=0;validated-hierarchy; map:50699
DATA_CHS_1_1_COMPGEN(0x00911cf8, "t_combat_ai_melee_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_ai_melee_action@@;vft=4e9014;col=511d18;td=5b2068;chd=511d08;offset=0;cdOffset=0;validated-hierarchy; map:50700
DATA_CHS_1_1_COMPGEN(0x00911d08, "t_combat_ai_melee_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_ai_melee_action@@;vft=4e9014;col=511d18;td=5b2068;chd=511d08;offset=0;cdOffset=0;validated-hierarchy; map:50701
DATA_CHS_1_1_COMPGEN(0x00911d18, "const t_combat_ai_melee_action::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_combat_ai_melee_action@@;td=5b2068;validated-header; map:58197
DATA_CHS_1_1_COMPGEN(0x009b2068, "t_combat_ai_melee_action `RTTI Type Descriptor'")
