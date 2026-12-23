// combat_ai.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 75/131 (A:52 B:2 C:21); unaccounted 56; skipped std 113.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (92 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68069; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b8cf0, 0x15, STATIC_INIT_DISPATCH, "combat_ai#1")

// name:C; dyninit; see ledger; map:68070
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai#1")

// confidence:C; dyninit-init; owner-conf-C; map:68071; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b8d10, 0x15, STATIC_INIT_DISPATCH, "combat_ai#2")

// name:C; dyninit; see ledger; map:68072
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai#2")

// confidence:C; dyninit-init; owner-conf-C; map:68073; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b8d30, 0x15, STATIC_INIT_DISPATCH, "combat_ai#3")

// name:C; dyninit; see ledger; map:68074
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai#3")

// confidence:C; dyninit-init; owner-conf-C; map:68075; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b8d50, 0x15, STATIC_INIT_DISPATCH, "combat_ai#4")

// name:C; dyninit; see ledger; map:68076
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai#4")

// confidence:C; dyninit-init; owner-conf-C; map:68077; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b8d70, 0x10, STATIC_INIT_DISPATCH, "combat_ai#5")

// name:C; dyninit; see ledger; map:68078
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai#5")

// confidence:C; dyninit-init; owner-conf-C; map:68079; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b8d80, 0x15, STATIC_INIT_DISPATCH, "combat_ai#6")

// name:C; dyninit; see ledger; map:68080
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai#6")

// confidence:A; read; stores the double at +0x10 and a random part at +0x18 (random * weight * 0.15), or 0 when the weight is NaN; map:20001
VA_CHS_1_1(0x005b8da0, 0x74)
void t_abstract_combat_ai_action::set_weight(double arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the creature reference at +0 and a null best action at +4; map:20002
VA_CHS_1_1(0x005b8e20, 0x12)
t_combat_ai::t_combat_ai(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; checks can_shoot, walks the area effect point set and the enemies, creates ranged area and ranged single actions and considers them; map:20003
VA_CHS_1_1(0x005b8e40, 0x836)
void t_combat_ai::generate_ranged()
{
    // Body unavailable.
}

// confidence:A; read; loops over spells up to 0xbb, tests can-cast, create_combat_spell, asks it for an action list and keeps get_best_of_list; map:20004
VA_CHS_1_1(0x005b9a00, 0x259)
void t_combat_ai::generate_spell()
{
    // Body unavailable.
}

// confidence:A; read; compares the weight of the argument with the current best at +4 (weighing both on NaN) and replaces the best with a new reference; map:20005
VA_CHS_1_1(0x005b9c60, 0x8a)
void t_combat_ai::consider_action(t_abstract_combat_ai_action* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; walks the action list, skips never-use actions, keeps the one with the largest weight and returns it as counted pointer; map:20006
VA_CHS_1_1(0x005b9cf0, 0x17b)
t_counted_ptr<t_abstract_combat_ai_action> t_combat_ai::get_best_of_list(
    std::list<t_counted_ptr<t_abstract_combat_ai_action>, std::allocator<t_counted_ptr<t_abstract_combat_ai_action>>>& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; resets the best action, runs melee, ranged, spell and move generators and returns the best, or a new wait or defend action; map:20007
VA_CHS_1_1(0x005b9e70, 0x1c6)
t_counted_ptr<t_abstract_combat_ai_action> t_combat_ai::get_best_action()
{
    // Body unavailable.
}

// confidence:A; read; walks both creature sets in parallel and compares their sides with the side of the acting creature; map:20008
VA_CHS_1_1(0x005ba040, 0x19a)
bool t_combat_ai::area_effect_point_is_better(
    t_area_effect_point const& arg_0,
    t_area_effect_point const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; returns 0.0 or 1.0 from is_friendly, abilities, edge distance and angle against get_arc_threat: whether creature 1 would interfere with creature 2 at its position; map:20009
VA_CHS_1_1(0x005ba1e0, 0x1d1)
double t_combat_ai::would_interfere(
    t_combat_creature const& arg_0,
    t_combat_creature const& arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; sums interference bonuses over the creatures interfering with the target, scaled by strength lost, and calls 1ba1e0 as the would_interfere test; map:20010
VA_CHS_1_1(0x005ba3c0, 0x145)
double t_combat_ai::get_zoc_change_weight(int arg_0, t_combat_creature const& arg_1, bool arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; returns true if the creature can shoot, has damage spells or reaches an enemy's attack angle within its movement; map:20011
VA_CHS_1_1(0x005ba510, 0x11f)
bool threatens_enemies(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:68081; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ba630, 0x11, STATIC_INIT_DISPATCH, "combat_ai#7")

// confidence:C; dyninit-ctor; owner-conf-C; map:68082; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ba650, 0xd2, STATIC_CTOR, "combat_ai#7")

// name:C; dyninit; see ledger; map:68083
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_ai#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:68084; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ba730, 0xa, STATIC_DTOR, "combat_ai#7")

// confidence:C; dyninit-init; owner-conf-C; map:68085; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ba740, 0x11, STATIC_INIT_DISPATCH, "combat_ai#8")

// confidence:C; dyninit-ctor; owner-conf-C; map:68086; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ba760, 0xd2, STATIC_CTOR, "combat_ai#8")

// name:C; dyninit; see ledger; map:68087
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_ai#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:68088; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ba840, 0xa, STATIC_DTOR, "combat_ai#8")

// confidence:C; dyninit-init; owner-conf-C; map:68089; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ba850, 0x11, STATIC_INIT_DISPATCH, "combat_ai#9")

// confidence:C; dyninit-ctor; owner-conf-C; map:68090; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ba870, 0xd2, STATIC_CTOR, "combat_ai#9")

// name:C; dyninit; see ledger; map:68091
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_ai#9")

// confidence:C; dyninit-dtor; owner-conf-C; map:68092; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ba950, 0xa, STATIC_DTOR, "combat_ai#9")

// confidence:C; dyninit-init; owner-conf-C; map:68093; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ba960, 0x11, STATIC_INIT_DISPATCH, "combat_ai#10")

// confidence:C; dyninit-ctor; owner-conf-C; map:68094; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005ba980, 0xd2, STATIC_CTOR, "combat_ai#10")

// name:C; dyninit; see ledger; map:68095
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_ai#10")

// confidence:C; dyninit-dtor; owner-conf-C; map:68096; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005baa60, 0xa, STATIC_DTOR, "combat_ai#10")

// confidence:C; dyninit-init; owner-conf-C; map:68097; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005baa70, 0x11, STATIC_INIT_DISPATCH, "combat_ai#11")

// confidence:C; dyninit-ctor; owner-conf-C; map:68098; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005baa90, 0xd2, STATIC_CTOR, "combat_ai#11")

// name:C; dyninit; see ledger; map:68099
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_ai#11")

// confidence:C; dyninit-dtor; owner-conf-C; map:68100; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bab70, 0xa, STATIC_DTOR, "combat_ai#11")

// confidence:A; read; tests the retreat-checked flag of the acting side, compares total combat values of both sides, then retreats or surrenders through force_combat_termination; map:20012
VA_CHS_1_1(0x005bab80, 0x915)
bool ai_check_retreat(t_battlefield& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:68101
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool should_retreat(t_battlefield& arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:68102
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool suggest_retreat(t_battlefield& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns false on finding a creature of the given side with a hero (slot 0x14 not null), else true; map:68103
VA_CHS_1_1(0x005bb4d0, 0x4b)
static bool no_heroes(t_battlefield& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; looks for the hero of the side with the highest level in skills 0x1a and 0x14, writes skill and level to the t_skill argument and returns the hero; map:68104
VA_CHS_1_1(0x005bb520, 0xe7)
static t_hero const* get_charm(t_battlefield& arg_0, bool arg_1, t_skill& arg_2)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68105; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005bc4b0, 0x20)
// combat_ai$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:68107; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005bc4d0, 0x5c)
// combat_ai$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:68108
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// combat_ai$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:68109
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// combat_ai$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:68110
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// combat_ai$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:20013
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_random_number_generator::operator()(double arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20015
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_area_effect_point::set_range_factor(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20016
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d_list const& t_area_effect_point::get_point_list() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20017
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::set<t_counted_ptr<t_area_effect_point>, t_area_effect_set_predicate, std::allocator<t_counted_ptr<t_area_effect_point>>> const& t_ai_combat_data_cache::get_base_area_effect_point_set(
    t_area_effect_shape arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:20018
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_ai_ranged_area_action::t_combat_ai_ranged_area_action(
    t_battlefield& arg_0,
    t_counted_ptr<t_area_effect_point> const& arg_1,
    bool arg_2,
    double arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; stores battlefield +8, never-use flag +0xc and the weight double with its random part, sets the t_abstract_combat_ai_action vftable; map:20019
VA_CHS_1_1(0x005b9680, 0x8e)
t_abstract_combat_ai_action::t_abstract_combat_ai_action(t_battlefield& arg_0, bool arg_1, double arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:20020
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_abstract_combat_ai_action)

// name:A; map symbol; map:20021
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_abstract_combat_ai_action)

// name:A; map symbol; map:20022
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_combat_ai_action::~t_abstract_combat_ai_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:20023
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_ai_ranged_area_action)

// confidence:A; read; deleting destructor in slot 0 of t_combat_ai_ranged_area_action; shares its body with map 20023; map:20024
VA_CHS_1_1_COMPGEN(0x005b9740, 0x1e, SCALAR_DELETING_DTOR, t_combat_ai_ranged_area_action)

// confidence:A; read; releases the counted area effect point at +0x20 and stores the t_counted_object vftable; called by the class's deleting destructor; map:20025
VA_CHS_1_1(0x005b9760, 0x51)
t_combat_ai_ranged_area_action::~t_combat_ai_ranged_area_action()
{
    // Body unavailable.
}

// confidence:A; read; abstract action constructor inlined, then stores the target creature pointer at +0x20, int at +0x24 and the t_combat_ai_ranged_single_action vftable; map:20026
VA_CHS_1_1(0x005b97c0, 0xbb)
t_combat_ai_ranged_single_action::t_combat_ai_ranged_single_action(
    t_battlefield& arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3,
    double arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:20027
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_ai_ranged_single_action)

// confidence:A; read; deleting destructor in slot 0 of t_combat_ai_ranged_single_action; shares its body with map 20027; map:20028
VA_CHS_1_1_COMPGEN(0x005b9880, 0x1e, VECTOR_DELETING_DTOR, t_combat_ai_ranged_single_action)

// confidence:A; read; releases the counted target at +0x20 and stores the t_counted_object vftable; called by the deleting destructor of t_combat_ai_ranged_single_action; map:20029
VA_CHS_1_1(0x005b98a0, 0x51)
t_combat_ai_ranged_single_action::~t_combat_ai_ranged_single_action()
{
    // Body unavailable.
}

// confidence:A; read; if the weight at +0x10 is NaN calls slot 2 (weigh_action) with the ai argument, then returns double +0x18 plus +0x10; map:20032
VA_CHS_1_1(0x005b9710, 0x2d)
double t_abstract_combat_ai_action::get_weight(t_combat_ai const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20033
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_combat_ai_action::has_been_weighed() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20034
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_combat_ai_action::get_never_use(t_combat_ai const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20035
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_ai_defend_action::t_combat_ai_defend_action(t_battlefield& arg_0, bool arg_1, double arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:20036
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_ai_defend_action)

// name:A; map symbol; map:20037
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_ai_defend_action)

// name:A; map symbol; map:20038
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_ai_defend_action::~t_combat_ai_defend_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:20039
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_ai_wait_action::t_combat_ai_wait_action(t_battlefield& arg_0, bool arg_1, double arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:20040
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_ai_wait_action)

// name:A; map symbol; map:20041
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_ai_wait_action)

// name:A; map symbol; map:20042
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_ai_wait_action::~t_combat_ai_wait_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:20043
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield::get_retreat_checked(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20044
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_battlefield::set_retreat_checked(bool arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns the double at +0x160 indexed by the bool argument, computing both first while the value is negative; no vtable and no weight fields; map:20045
VA_CHS_1_1(0x005bb4a0, 0x2f)
double t_ai_combat_data_cache::get_total_combat_value(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20147
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_area_effect_point>& t_counted_ptr<t_area_effect_point>::operator=(t_area_effect_point* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20148
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_spell>::t_counted_ptr<t_combat_spell>(t_combat_spell* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20149
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_combat_ai_action>::t_counted_ptr<t_abstract_combat_ai_action>(
    t_counted_ptr<t_abstract_combat_ai_action> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:20150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_combat_ai_action>::t_counted_ptr<t_abstract_combat_ai_action>(
    t_abstract_combat_ai_action* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:20151
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_combat_ai_action>::t_counted_ptr<t_abstract_combat_ai_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:20152
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_combat_ai_action>& t_counted_ptr<t_abstract_combat_ai_action>::operator=(
    t_counted_ptr<t_abstract_combat_ai_action> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:20153
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_combat_ai_action>& t_counted_ptr<t_abstract_combat_ai_action>::operator=(
    t_abstract_combat_ai_action* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:20154
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_combat_ai_action* t_counted_ptr<t_abstract_combat_ai_action>::operator t_abstract_combat_ai_action*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20162
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_abstract_combat_ai_action>")

// === .rdata (7 symbols) ===

// name:A; map symbol; map:43898
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3ffc9999999999999800

// name:A; map symbol; map:43899
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@400dfffe000000000000

// confidence:A; rtti-name; map:43900
DATA_CHS_1_1_COMPGEN(0x008e8fb4, "const t_combat_ai_ranged_area_action::`vftable'")

// confidence:A; rtti-name; map:43901
DATA_CHS_1_1_COMPGEN(0x008e8fc4, "const t_abstract_combat_ai_action::`vftable'")

// confidence:A; rtti-name; map:43902
DATA_CHS_1_1_COMPGEN(0x008e8fd4, "const t_combat_ai_ranged_single_action::`vftable'")

// confidence:A; rtti-name; map:43903
DATA_CHS_1_1_COMPGEN(0x008e8fe4, "const t_combat_ai_defend_action::`vftable'")

// confidence:A; rtti-name; map:43904
DATA_CHS_1_1_COMPGEN(0x008e8ff4, "const t_combat_ai_wait_action::`vftable'")

// === .rdata$r (20 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_combat_ai_action@@;bcd=511b50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50678
DATA_CHS_1_1_COMPGEN(0x00911b50, "t_abstract_combat_ai_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_ai_ranged_area_action@@;bcd=511b68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50679
DATA_CHS_1_1_COMPGEN(0x00911b68, "t_combat_ai_ranged_area_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_ai_ranged_area_action@@;vft=4e8fb4;col=511ba0;td=5b1f38;chd=511b90;offset=0;cdOffset=0;validated-hierarchy; map:50680
DATA_CHS_1_1_COMPGEN(0x00911b80, "t_combat_ai_ranged_area_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_ai_ranged_area_action@@;vft=4e8fb4;col=511ba0;td=5b1f38;chd=511b90;offset=0;cdOffset=0;validated-hierarchy; map:50681
DATA_CHS_1_1_COMPGEN(0x00911b90, "t_combat_ai_ranged_area_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_ai_ranged_area_action@@;vft=4e8fb4;col=511ba0;td=5b1f38;chd=511b90;offset=0;cdOffset=0;validated-hierarchy; map:50682
DATA_CHS_1_1_COMPGEN(0x00911ba0, "const t_combat_ai_ranged_area_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_combat_ai_action@@;vft=4e8fc4;col=511bd8;td=5b1f08;chd=511bc8;offset=0;cdOffset=0;validated-hierarchy; map:50683
DATA_CHS_1_1_COMPGEN(0x00911bb8, "t_abstract_combat_ai_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_combat_ai_action@@;vft=4e8fc4;col=511bd8;td=5b1f08;chd=511bc8;offset=0;cdOffset=0;validated-hierarchy; map:50684
DATA_CHS_1_1_COMPGEN(0x00911bc8, "t_abstract_combat_ai_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_combat_ai_action@@;vft=4e8fc4;col=511bd8;td=5b1f08;chd=511bc8;offset=0;cdOffset=0;validated-hierarchy; map:50685
DATA_CHS_1_1_COMPGEN(0x00911bd8, "const t_abstract_combat_ai_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_ai_ranged_single_action@@;bcd=511bf0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50686
DATA_CHS_1_1_COMPGEN(0x00911bf0, "t_combat_ai_ranged_single_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_ai_ranged_single_action@@;vft=4e8fd4;col=511c28;td=5b1f68;chd=511c18;offset=0;cdOffset=0;validated-hierarchy; map:50687
DATA_CHS_1_1_COMPGEN(0x00911c08, "t_combat_ai_ranged_single_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_ai_ranged_single_action@@;vft=4e8fd4;col=511c28;td=5b1f68;chd=511c18;offset=0;cdOffset=0;validated-hierarchy; map:50688
DATA_CHS_1_1_COMPGEN(0x00911c18, "t_combat_ai_ranged_single_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_ai_ranged_single_action@@;vft=4e8fd4;col=511c28;td=5b1f68;chd=511c18;offset=0;cdOffset=0;validated-hierarchy; map:50689
DATA_CHS_1_1_COMPGEN(0x00911c28, "const t_combat_ai_ranged_single_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_ai_defend_action@@;bcd=511c40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50690
DATA_CHS_1_1_COMPGEN(0x00911c40, "t_combat_ai_defend_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_ai_defend_action@@;vft=4e8fe4;col=511c78;td=5b1f98;chd=511c68;offset=0;cdOffset=0;validated-hierarchy; map:50691
DATA_CHS_1_1_COMPGEN(0x00911c58, "t_combat_ai_defend_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_ai_defend_action@@;vft=4e8fe4;col=511c78;td=5b1f98;chd=511c68;offset=0;cdOffset=0;validated-hierarchy; map:50692
DATA_CHS_1_1_COMPGEN(0x00911c68, "t_combat_ai_defend_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_ai_defend_action@@;vft=4e8fe4;col=511c78;td=5b1f98;chd=511c68;offset=0;cdOffset=0;validated-hierarchy; map:50693
DATA_CHS_1_1_COMPGEN(0x00911c78, "const t_combat_ai_defend_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_ai_wait_action@@;bcd=511c90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50694
DATA_CHS_1_1_COMPGEN(0x00911c90, "t_combat_ai_wait_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_ai_wait_action@@;vft=4e8ff4;col=511cc8;td=5b1fc0;chd=511cb8;offset=0;cdOffset=0;validated-hierarchy; map:50695
DATA_CHS_1_1_COMPGEN(0x00911ca8, "t_combat_ai_wait_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_ai_wait_action@@;vft=4e8ff4;col=511cc8;td=5b1fc0;chd=511cb8;offset=0;cdOffset=0;validated-hierarchy; map:50696
DATA_CHS_1_1_COMPGEN(0x00911cb8, "t_combat_ai_wait_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_ai_wait_action@@;vft=4e8ff4;col=511cc8;td=5b1fc0;chd=511cb8;offset=0;cdOffset=0;validated-hierarchy; map:50697
DATA_CHS_1_1_COMPGEN(0x00911cc8, "const t_combat_ai_wait_action::`RTTI Complete Object Locator'")

// === .data (11 symbols) ===

// name:A; map symbol; map:58186
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "div >= 0.0")

// name:A; map symbol; map:58187
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "div <= 1.0")

// name:A; map symbol; map:58188
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\random_number_gener...")

// name:A; map symbol; map:58189
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "shape < k_num_area_effect_shapes...")

// name:A; map symbol; map:58190
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "shape >= 0")

// name:A; map symbol; map:58191
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\ai_combat_data_cach...")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_combat_ai_action@@;td=5b1f08;validated-header; map:58192
DATA_CHS_1_1_COMPGEN(0x009b1f08, "t_abstract_combat_ai_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_ai_ranged_area_action@@;td=5b1f38;validated-header; map:58193
DATA_CHS_1_1_COMPGEN(0x009b1f38, "t_combat_ai_ranged_area_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_ai_ranged_single_action@@;td=5b1f68;validated-header; map:58194
DATA_CHS_1_1_COMPGEN(0x009b1f68, "t_combat_ai_ranged_single_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_ai_defend_action@@;td=5b1f98;validated-header; map:58195
DATA_CHS_1_1_COMPGEN(0x009b1f98, "t_combat_ai_defend_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_ai_wait_action@@;td=5b1fc0;validated-header; map:58196
DATA_CHS_1_1_COMPGEN(0x009b1fc0, "t_combat_ai_wait_action `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// name:A; map symbol; map:60105
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<int, std::pair<int const, t_counted_ptr<t_area_effect_point>>, std::map<int, t_counted_ptr<t_area_effect_point>, std::less<int>, std::allocator<t_counted_ptr<t_area_effect_point>>>::_Kfn, std::less<int>, std::allocator<t_counted_ptr<t_area_effect_point>>>::_Node*std::_Tree<int, std::pair<int const, t_counted_ptr<t_area_effect_point>>, std::map<int, t_counted_ptr<t_area_effect_point>, std::less<int>, std::allocator<t_counted_ptr<t_area_effect_point>>>::_Kfn, std::less<int>, std::allocator<t_counted_ptr<t_area_effect_point>>>::_Nil; // Initial value unavailable.
