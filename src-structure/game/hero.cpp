// hero.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\hero.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 187/306 (A:139 B:5 C:43); unaccounted 119; skipped std 190.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (274 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65261; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c4460, 0x15, STATIC_INIT_DISPATCH, "hero#1")

// name:C; dyninit; see ledger; map:65262
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "hero#1")

// confidence:C; dyninit-init; owner-conf-C; map:65263; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c4480, 0x13, STATIC_INIT_DISPATCH, "hero#2")

// name:C; dyninit; see ledger; map:65264
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "hero#2")

// confidence:C; dyninit-init; owner-conf-C; map:65265; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c44a0, 0x1f, STATIC_INIT_DISPATCH, "hero#3")

// name:C; dyninit; see ledger; map:65266
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "hero#3")

namespace {

// name:A; map symbol; map:26875
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read_old_built_in_event(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    t_ownable_built_in_event& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; reads two 16-bit days into +0x38 and +0x3c of the event and from version 1 two flags, one kept at +0x48 (repeat); a built-in event keeps only its kind at +0x38; map:26876
VA_CHS_1_1(0x006c44c0, 0x1a4)
bool read_old_timed_event(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    t_ownable_timed_event& arg_2
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; resets all hero fields (class -1, level 1, experience 0) and fills the three built-in event pointers at +0x5a8; called by all three t_hero constructors; map:26877
VA_CHS_1_1(0x006c4670, 0x1ba)
void t_hero::initialize()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_hero, takes only the virtual base flag, ends with initialize; map:26878
VA_CHS_1_1(0x006c4830, 0x263)
t_hero::t_hero()
{
    // Body unavailable.
}

// confidence:A; read; copies name, biography, portrait and class from a t_default_hero, second argument goes to the alignment at +0xa8, learns the starting skills; map:26879
VA_CHS_1_1(0x006c4b10, 0x3cd)
t_hero::t_hero(t_default_hero const& arg_0, t_town_type arg_1)
{
    // Body unavailable.
}

// confidence:A; read; copies fields up to +0x560 of its argument (bonuses at +0x500, class +0x544, experience +0x540); called by t_carryover_hero::place; map:26880
VA_CHS_1_1(0x006c4ee0, 0x4dd)
t_hero::t_hero(t_hero_carryover_data const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_hero, leaves the nobility list of the town at +0x664, destroys members down to t_creature_stack; map:26881
VA_CHS_1_1(0x006c53c0, 0x2ad)
t_hero::~t_hero()
{
    // Body unavailable.
}

// confidence:A; read; stores its argument in the class field +0x5e0 and, unless -1, copies get_class_ability into the artifact at +0x5e4; map:26882
VA_CHS_1_1(0x006c5670, 0x20e)
void t_hero::set_class(t_hero_class arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns a copy of the string at hero +0x64c (name); ret 12 is hidden pointer, bool and int; update_class calls this slot 14 with (0, -1) for its %hero_name keyword; map:26883
VA_CHS_1_1(0x006c5880, 0x12e)
std::string t_hero::get_name(bool arg_0, int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; returns get_hero_portrait of the id at +0x678, or get_dead_portrait when the hero is dead and the bool is false; map:26884
VA_CHS_1_1(0x006c59b0, 0x4f)
t_cached_ptr<t_bitmap_layer> t_hero::get_portrait(int arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; collects (skill, mastery) pairs of all 0x24 masteries at +0x694 that are not negative; map:26885
VA_CHS_1_1(0x006c5a00, 0xf3)
std::vector<t_skill, std::allocator<t_skill>> t_hero::get_skills() const
{
    // Body unavailable.
}

// confidence:A; read; function-local static t_sound_cache "hero_horse_walk", returns its sound; map:26886
VA_CHS_1_1(0x006c5b00, 0x113)
t_cached_ptr<t_sound> t_hero::get_sound(t_adv_actor_action_id arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:65267; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006c5c20, 0xa)
// t_hero::get_sound$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; same loop as get_skills but only over the first 9 skills; map:26887
VA_CHS_1_1(0x006c5c30, 0xf2)
std::vector<t_skill, std::allocator<t_skill>> t_hero::get_primary_skills() const
{
    // Body unavailable.
}

// confidence:A; read; lists skills with mastery 0..3 whose requirements for the next level are met, with mastery + 1; called by t_war_institute::get_upgradable_skills; map:26888
VA_CHS_1_1(0x006c5d30, 0x14d)
std::vector<t_skill, std::allocator<t_skill>> t_hero::get_upgradable_skills() const
{
    // Body unavailable.
}

// confidence:A; read; returns hero +0x73c, which process_new_day refills up to the maximum spell points; map:26889
VA_CHS_1_1(0x006c5e80, 0x7)
int t_hero::get_spell_points() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26890
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::can_add(t_creature_type arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26891
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::can_add(t_creature_stack const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls knows_spell (slot 27) and compares get_spell_cost (slot 22) with the spell points at +0x73c; map:26892
VA_CHS_1_1(0x006c5e90, 0x33)
bool t_hero::can_cast(t_spell arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the t_hero itself (this - 8 from the t_abstract_creature part); get_number would return 1; map:26893
VA_CHS_1_1(0x006c5ed0, 0x4)
t_hero const* t_hero::get_const_hero() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26894
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_hero::get_number() const
{
    // Body unavailable.
}

// confidence:A; read; 10 plus 10 per mastery step of five magic skills plus artifact spell point modifier and the bonus at +0x2c, not below 0; map:26895
VA_CHS_1_1(0x006c5ee0, 0x49)
int t_hero::get_maximum_spell_points() const
{
    // Body unavailable.
}

// confidence:A; read; (level-1)*16/10 + 16 from its argument, a quarter more with ability 0x99; the high version uses 24; map:26896
VA_CHS_1_1(0x006c5f30, 0x42)
int t_hero::get_damage_low(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; same formula as 2c5f30 (base 16) with the hero's own level at +0x644; slot 9; map:26897
VA_CHS_1_1(0x006c5f80, 0x47)
int t_hero::get_damage_low() const
{
    // Body unavailable.
}

// confidence:A; read; (level-1)*24/10 + 24 from its argument, a quarter more with ability 0x99; map:26898
VA_CHS_1_1(0x006c5fd0, 0x47)
int t_hero::get_damage_high(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; same formula as 2c5fd0 (base 24) with the hero's own level at +0x644; slot 8; map:26899
VA_CHS_1_1(0x006c6020, 0x4c)
int t_hero::get_damage_high() const
{
    // Body unavailable.
}

// confidence:A; read; (level*100-100)/10+100 from its argument, scaled by get_artifact_health_bonus, a quarter more with ability 0x39; map:26900
VA_CHS_1_1(0x006c6070, 0x67)
int t_hero::get_hit_points(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; same formula as 2c6070 with the hero's own level at +0x644; slot 12, no argument; map:26901
VA_CHS_1_1(0x006c60e0, 0x6a)
int t_hero::get_hit_points() const
{
    // Body unavailable.
}

// confidence:A; read; returns the constant 2400, slot 6 of the t_abstract_creature part, between get_const_hero and get_damage_high; map:26902
VA_CHS_1_1(0x006c6150, 0x6)
int t_hero::get_combat_movement() const
{
    // Body unavailable.
}

// confidence:A; read; get_artifact_speed_modifier + speed bonus + 6, 3 more with ability 0x92, at least 1; map:26903
VA_CHS_1_1(0x006c6160, 0x3c)
int t_hero::get_speed() const
{
    // Body unavailable.
}

// confidence:A; read; 0 when dead, else skill 2 mastery + get_artifact_scouting_bonus + 10; map:26904
VA_CHS_1_1(0x006c61a0, 0x2f)
int t_hero::compute_scouting_range() const
{
    // Body unavailable.
}

// confidence:A; read; 0 without archery skill or artifact ability 0x33, else 12 or 24 shots by mastery; map:26905
VA_CHS_1_1(0x006c61d0, 0x37)
int t_hero::get_shots() const
{
    // Body unavailable.
}

// confidence:A; read; puts the artifact into the slot given as second argument when the slot is empty (and not blocked by a two-handed weapon); map:26906
VA_CHS_1_1(0x006c6210, 0x19d)
bool t_hero::equip(t_artifact const& arg_0, t_artifact_slot arg_1)
{
    // Body unavailable.
}

// confidence:A; read; picks the slot with get_slot, tries both hands and the misc slots 4..7; map:26907
VA_CHS_1_1(0x006c63b0, 0x21c)
bool t_hero::equip(t_artifact const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; when the bool is set tries equip(artifact), else t_stack_with_backpack::add; map:26908
VA_CHS_1_1(0x006c65d0, 0x32)
bool t_hero::add(t_artifact const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; walks the requirement list of a skill and compares each with the masteries at +0x694; map:26909
VA_CHS_1_1(0x006c6610, 0x3c)
bool t_hero::can_learn(t_skill const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; sums get_skill_weight over the vector (at least 2 for known skills), picks one by random number, returns {-1,-1} when empty; map:26910
VA_CHS_1_1(0x006c6650, 0xdf)
t_skill t_hero::choose_skill(std::vector<t_skill, std::allocator<t_skill>> const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; counts the masteries >= 0 among the first 9 skills; map:26911
VA_CHS_1_1(0x006c6730, 0x1a)
int t_hero::get_primary_skill_count() const
{
    // Body unavailable.
}

// confidence:A; read; collects unknown primary skills (first 9) that the map allows, calls choose_skill, marks it in the bool array and appends it; map:26912
VA_CHS_1_1(0x006c6750, 0x188)
void t_hero::add_primary_skill(
    std::vector<t_skill, std::allocator<t_skill>>& arg_0,
    t_adventure_map const& arg_1,
    bool* arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; calls increase_existing_skills two or three times and add_primary_skill to fill three choices, returns the vector; map:26913
VA_CHS_1_1(0x006c68e0, 0x5ef)
std::vector<t_skill, std::allocator<t_skill>> t_hero::get_skill_choices(t_adventure_map const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; collects known skills that can rise one level, chooses a primary group by bitset<9> and appends one skill; called three times by get_skill_choices; map:65268
VA_CHS_1_1(0x006c6ed0, 0x3fb)
static bool increase_existing_skills(
    t_hero const& arg_0,
    std::vector<t_skill, std::allocator<t_skill>>& arg_1,
    t_adventure_map const& arg_2,
    bool* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; passes the class at +0x5e0 to the class text table function 2d2320 and returns its string; update_class puts it into the %hero_class keyword; map:26914
VA_CHS_1_1(0x006c72d0, 0x22)
std::string t_hero::get_class_name() const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65269; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c7300, 0x29, STATIC_INIT_DISPATCH, "hero#4")

// name:C; dyninit; see ledger; map:65270
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "hero#4")

// name:C; dyninit; see ledger; map:65271
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:65272; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c7330, 0x20, STATIC_DTOR, "hero#4")

// confidence:A; read; returns table[level-1] with level capped at 0x46, extends the table 0, 1000, 2000 on demand; callers compare the result with the experience at +0x5d8; map:26915
VA_CHS_1_1(0x006c7350, 0xef)
int t_hero::get_experience(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26916
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_hero::get_level(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; fetches the class text 2d26c0 (field +0x28 of the class properties) and runs replace_keywords on it with the hero; map:26917
VA_CHS_1_1(0x006c7440, 0x94)
std::string t_hero::get_class_description() const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65273; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c74e0, 0x11, STATIC_INIT_DISPATCH, "hero#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:65274; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c7500, 0xd2, STATIC_CTOR, "hero#5")

// name:C; dyninit; see ledger; map:65275
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:65276; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c75e0, 0xa, STATIC_DTOR, "hero#5")

// confidence:A; read; get_best_class of the skills, sets +0x5e0 and the class ability when the weight is higher, optionally shows the hero_new_class_text dialog; map:26918
VA_CHS_1_1(0x006c75f0, 0x5b1)
bool t_hero::update_class(bool arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65277; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c7bb0, 0x11, STATIC_INIT_DISPATCH, k_max_level_reached)

// confidence:C; dyninit-ctor; owner-conf-C; map:65278; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c7bd0, 0xd2, STATIC_CTOR, k_max_level_reached)

// name:C; dyninit; see ledger; map:65279
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_max_level_reached)

// confidence:C; dyninit-dtor; owner-conf-C; map:65280; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c7cb0, 0xa, STATIC_DTOR, k_max_level_reached)

// confidence:C; dyninit-init; owner-conf-C; map:65281; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c7cc0, 0x11, STATIC_INIT_DISPATCH, k_max_level_reached_title)

// confidence:C; dyninit-ctor; owner-conf-C; map:65282; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c7ce0, 0xd2, STATIC_CTOR, k_max_level_reached_title)

// name:C; dyninit; see ledger; map:65283
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_max_level_reached_title)

// confidence:C; dyninit-dtor; owner-conf-C; map:65284; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c7dc0, 0xa, STATIC_DTOR, k_max_level_reached_title)

// confidence:A; read; loops while the level by experience exceeds +0x644, chooses skills by dialog or by itself, shows the max_level_reached dialog; map:26919
VA_CHS_1_1(0x006c7dd0, 0x4c4)
void t_hero::check_level(t_adventure_map const& arg_0, t_window* arg_1, t_player* arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:65285
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_skill ai_choose_skill(
    t_hero const& arg_0,
    std::vector<t_skill, std::allocator<t_skill>> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; false when experience has reached the player's level cap at +0x11c, else compares with the experience of level 0x46; map:26920
VA_CHS_1_1(0x006c82a0, 0x50)
bool t_hero::can_add_experience(t_player* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; get_experience(level + 1) - experience; map:26921
VA_CHS_1_1(0x006c82f0, 0x19)
int t_hero::get_experience_needed_for_next_level() const
{
    // Body unavailable.
}

// confidence:A; read; takes an object, reads its id at +0x48 and returns that entry of the bool vector at +0x77c; map:26922
VA_CHS_1_1(0x006c8310, 0x30)
bool t_hero::has_visited(t_single_use_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the entry of the bool vector at +0x77c for the int argument; map:26923
VA_CHS_1_1(0x006c8340, 0x2b)
bool t_hero::has_visited(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; takes an object, reads its id at +0x48, grows the bool vector at +0x77c and stores the bool; map:26924
VA_CHS_1_1(0x006c8370, 0x1f8)
void t_hero::set_visited(t_single_use_object const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; grows the bool vector at +0x77c to the int argument and stores the bool; map:26925
VA_CHS_1_1(0x006c8570, 0x1ea)
void t_hero::set_visited(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65286; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8760, 0x11, STATIC_INIT_DISPATCH, "hero#8")

// confidence:C; dyninit-ctor; owner-conf-C; map:65287; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8780, 0xd2, STATIC_CTOR, "hero#8")

// name:C; dyninit; see ledger; map:65288
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:65289; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8860, 0xa, STATIC_DTOR, "hero#8")

// confidence:C; dyninit-init; owner-conf-C; map:65290; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8870, 0x11, STATIC_INIT_DISPATCH, "hero#9")

// confidence:C; dyninit-ctor; owner-conf-C; map:65291; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8890, 0xd2, STATIC_CTOR, "hero#9")

// name:C; dyninit; see ledger; map:65292
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero#9")

// confidence:C; dyninit-dtor; owner-conf-C; map:65293; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8970, 0xa, STATIC_DTOR, "hero#9")

// confidence:A; read; returns the text "he.hero" or "she.hero" by gender at +0x5dc; map:26926
VA_CHS_1_1(0x006c8980, 0x155)
std::string t_hero::get_pronoun() const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65294; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8ae0, 0x11, STATIC_INIT_DISPATCH, "hero#10")

// confidence:C; dyninit-ctor; owner-conf-C; map:65295; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8b00, 0xd2, STATIC_CTOR, "hero#10")

// name:C; dyninit; see ledger; map:65296
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero#10")

// confidence:C; dyninit-dtor; owner-conf-C; map:65297; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8be0, 0xa, STATIC_DTOR, "hero#10")

// confidence:C; dyninit-init; owner-conf-C; map:65298; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8bf0, 0x11, STATIC_INIT_DISPATCH, "hero#11")

// confidence:C; dyninit-ctor; owner-conf-C; map:65299; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8c10, 0xd2, STATIC_CTOR, "hero#11")

// name:C; dyninit; see ledger; map:65300
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero#11")

// confidence:C; dyninit-dtor; owner-conf-C; map:65301; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8cf0, 0xa, STATIC_DTOR, "hero#11")

// confidence:A; read; returns the text "his.hero" or "her.hero" by gender at +0x5dc; map:26927
VA_CHS_1_1(0x006c8d00, 0x155)
std::string t_hero::get_possessive_pronoun() const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65302; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8e60, 0x11, STATIC_INIT_DISPATCH, "hero#12")

// confidence:C; dyninit-ctor; owner-conf-C; map:65303; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8e80, 0xd2, STATIC_CTOR, "hero#12")

// name:C; dyninit; see ledger; map:65304
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero#12")

// confidence:C; dyninit-dtor; owner-conf-C; map:65305; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8f60, 0xa, STATIC_DTOR, "hero#12")

// confidence:C; dyninit-init; owner-conf-C; map:65306; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8f70, 0x11, STATIC_INIT_DISPATCH, "hero#13")

// confidence:C; dyninit-ctor; owner-conf-C; map:65307; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c8f90, 0xd2, STATIC_CTOR, "hero#13")

// name:C; dyninit; see ledger; map:65308
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero#13")

// confidence:C; dyninit-dtor; owner-conf-C; map:65309; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c9070, 0xa, STATIC_DTOR, "hero#13")

// confidence:A; read; returns the text "him.hero" or "her.hero" by gender at +0x5dc; map:26928
VA_CHS_1_1(0x006c9080, 0x155)
std::string t_hero::get_accusative_pronoun() const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65310; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c91e0, 0x11, STATIC_INIT_DISPATCH, "hero#14")

// confidence:C; dyninit-ctor; owner-conf-C; map:65311; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c9200, 0xd2, STATIC_CTOR, "hero#14")

// name:C; dyninit; see ledger; map:65312
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero#14")

// confidence:C; dyninit-dtor; owner-conf-C; map:65313; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c92e0, 0xa, STATIC_DTOR, "hero#14")

// confidence:C; dyninit-init; owner-conf-C; map:65314; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c92f0, 0x11, STATIC_INIT_DISPATCH, "hero#15")

// confidence:C; dyninit-ctor; owner-conf-C; map:65315; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c9310, 0xd2, STATIC_CTOR, "hero#15")

// name:C; dyninit; see ledger; map:65316
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero#15")

// confidence:C; dyninit-dtor; owner-conf-C; map:65317; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c93f0, 0xa, STATIC_DTOR, "hero#15")

// confidence:A; read; returns the text "himself.hero" or "herself.hero" by gender at +0x5dc; map:26929
VA_CHS_1_1(0x006c9400, 0x155)
std::string t_hero::get_reflexive_pronoun() const
{
    // Body unavailable.
}

// confidence:A; read; adds get_artifact_income and the gold and resources of two skills (tables scaled by level + 9) to the t_material_array; map:26930
VA_CHS_1_1(0x006c9560, 0x172)
void t_hero::get_income(int arg_0, t_material_array& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; get_skill_power of skill 0x23 accumulates at +0x740, choose_summoned_creature, divides by the creature's cost and adds the creatures to the army; map:26931
VA_CHS_1_1(0x006c96e0, 0xa0)
void t_hero::do_summoning(t_creature_array& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; picks a random creature of the table for the given level that the army can take, -1 when none; called by do_summoning; map:65318
VA_CHS_1_1(0x006c9780, 0xed)
static t_creature_type choose_summoned_creature(t_creature_array& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls t_creature_stack::process_new_day, adds get_income to the player, do_summoning, recovers spell points; map:26932
VA_CHS_1_1(0x006c9870, 0x12c)
void t_hero::process_new_day(t_player* arg_0, bool arg_1, t_creature_array* arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; calls learn_spell for every available entry of the spell vector at +0x16c of the town; map:26933
VA_CHS_1_1(0x006c99a0, 0x43)
void t_hero::learn_spells(t_town const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; magic skill mastery, artifact and grail bonus put into get_basic_spell_power with the level; map:26934
VA_CHS_1_1(0x006c99f0, 0x77)
int t_hero::get_spell_power(t_spell arg_0, t_abstract_grail_data_source const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; tests the spell in the spellbooks at +0x67c, +0x724 and +0x590 and compares its level with the magic mastery; map:26935
VA_CHS_1_1(0x006c9a70, 0xa8)
bool t_hero::knows_spell(t_spell arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; false when the spellbook at +0x724 already has the spell, else compares its level with the magic mastery; map:26936
VA_CHS_1_1(0x006c9b20, 0x63)
bool t_hero::can_learn(t_spell arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; same test as can_learn, then sets the bit in the spellbook at +0x724; map:26937
VA_CHS_1_1(0x006c9b90, 0x91)
bool t_hero::learn_spell(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sets every spell with flag 0x8000000 in the spellbook at +0x724; called by the learn_spells cheat; map:26938
VA_CHS_1_1(0x006c9c30, 0x51)
void t_hero::learn_all_spells_cheat()
{
    // Body unavailable.
}

// confidence:A; read; passes the hero and the spell to get_artifact_spell_cost 2c1a60, slot 22, whose result can_cast compares with the spell points; map:26939
VA_CHS_1_1(0x006c9c90, 0xf)
int t_hero::get_spell_cost(t_spell arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls get_combat_actor_model with alignment, gender, archery and the spellcaster flag at +0x778; map:26940
VA_CHS_1_1(0x006c9ca0, 0x6f)
t_cached_ptr<t_combat_actor_model> t_hero::get_combat_model(double arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns 12 for a spellcaster model (+0x778) and 1 otherwise; map:26941
VA_CHS_1_1(0x006c9d10, 0xf)
t_missile_type t_hero::get_missile_type() const
{
    // Body unavailable.
}

// confidence:A; read; slot 57: t_stack_with_backpack::write_header, 14 artifacts, name, class, experience and events written through streambuf slot +0x1c; map:26942
VA_CHS_1_1(0x006c9d20, 0x6cc)
bool t_hero::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 51: t_stack_with_backpack::read_header, reads the same fields as write with version tests, calls set_class and read_events; map:26943
VA_CHS_1_1(0x006ca3f0, 0x97c)
bool t_hero::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 52: accepts map versions 8..10, checks portrait, class and gender ranges, calls t_stack_with_backpack::read_from_map and read_hero_built_in_events_from_map; map:26944
VA_CHS_1_1(0x006cad70, 0x41d)
bool t_hero::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:65319
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool read_skills_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    std::vector<t_skill, std::allocator<t_skill>>& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26945
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::read_name_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:26946
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::read_artifacts_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:26947
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::read_bonuses_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:26948
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::read_built_in_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26949
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::read_continuous_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26950
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::read_gender_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26951
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::read_hero_class_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26952
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::read_level_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:26953
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::read_portrait_id_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26954
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::read_spellbook_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:26955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::read_timed_events_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:26956
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::read_triggerable_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; called by t_hero::read with the version: creates three t_ownable_built_in_event, then reads timed, triggerable and continuous event vectors; map:26957
VA_CHS_1_1(0x006cb190, 0xb25)
bool t_hero::read_events(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads one byte into +0xa4, 0 below version 9; called by read_from_map after the events; map:26958
VA_CHS_1_1(0x006cbcc0, 0x68)
bool t_hero::read_ai_importance_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; writes the three built-in events at +0x5a8 and the event vectors at +0x74c, +0x75c and +0x5b8; called by t_hero::write; map:26959
VA_CHS_1_1(0x006cbd30, 0x1f6)
bool t_hero::write_events(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; (level + 1) * 100 from +0x644, ignores its int argument; slot 11 of the t_abstract_creature part; map:26960
VA_CHS_1_1(0x006cbf30, 0x13)
int t_hero::get_experience_value(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns 0.0 when is_dead (slot 43), else calls slot 60, which is the value without the dead test; slot 4 as in t_creature_stack; map:26961
VA_CHS_1_1(0x006cbf50, 0x23)
float t_hero::ai_value() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3: alignment modifier of the army into ai_bonus_for_morale, plus 1, times ai_value() (slot 4); map:26962
VA_CHS_1_1(0x006cbf80, 0x57)
float t_hero::ai_value(t_creature_array const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; sqrt(ai_get_total_offense * ai_get_total_defense) with no dead test; 2cbf50 adds that test in front; slot 60 is the first virtual t_hero adds; map:26963
VA_CHS_1_1(0x006cbfe0, 0x2a)
float t_hero::ai_value_including_dead() const
{
    // Body unavailable.
}

// confidence:A; read; averages t_creature_stack::ai_get_total_defense(true) and (false); slot 7; map:26964
VA_CHS_1_1(0x006cc010, 0x20)
int t_hero::ai_get_total_defense() const
{
    // Body unavailable.
}

// confidence:A; read; switch on the offense type: 0 and 1 call t_creature_stack::ai_get_total_offense(false/true), 2 returns twice +0xa0; map:26965
VA_CHS_1_1(0x006cc030, 0x33)
int t_hero::ai_get_total_offense(t_offense_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; combines t_creature_stack::ai_get_total_offense(true) and (false), no argument; slot 8; map:26966
VA_CHS_1_1(0x006cc070, 0x5f)
int t_hero::ai_get_total_offense() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero::ai_start_turn(t_creature_array const* arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65320; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006cc0d0, 0x11, STATIC_INIT_DISPATCH, "hero#16")

// confidence:C; dyninit-ctor; owner-conf-C; map:65321; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006cc0f0, 0xd2, STATIC_CTOR, "hero#16")

// name:C; dyninit; see ledger; map:65322
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "hero#16")

// confidence:C; dyninit-dtor; owner-conf-C; map:65323; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006cc1d0, 0xa, STATIC_DTOR, "hero#16")

// confidence:A; read; stores a higher mastery at +0x694, refuses a sixth primary skill, grants one of the get_automatic_spells and calls update_class when the bool is set; map:26968
VA_CHS_1_1(0x006cc1e0, 0x53e)
void t_hero::learn_skill(t_skill const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; artifact_gives_ability, then a switch from ability numbers to combat, archery and magic resistance masteries; map:26969
VA_CHS_1_1(0x006cc720, 0x140)
bool t_hero::has_ability(t_creature_ability arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 49 with pass number: pass 0 adds the mapped name and initializes from a default hero, pass 1 calls derandomize; map:26970
VA_CHS_1_1(0x006cc860, 0x29c)
bool t_hero::preplacement(t_adventure_map& arg_0, int arg_1, t_player* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; picks a random class (of the player's alignment), a random gender and one of get_unused_heroes, then calls initialize; map:26971
VA_CHS_1_1(0x006ccb30, 0x35a)
void t_hero::derandomize(t_adventure_map& arg_0, t_player* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; copies class, gender, portrait, biography and name from a t_default_hero, counts them as used in the map, sets level and experience; map:26972
VA_CHS_1_1(0x006cce90, 0x243)
void t_hero::initialize(t_adventure_map& arg_0, t_default_hero const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns +0x790, which is_active compares with the hit points and process_new_day clears; map:26973
VA_CHS_1_1(0x006cd0e0, 0x7)
int t_hero::get_wounds() const
{
    // Body unavailable.
}

// confidence:A; read; not dead (+0x5c4) and wounds (+0x790) below get_hit_points; slot 42; map:26974
VA_CHS_1_1(0x006cd0f0, 0x29)
bool t_hero::is_active() const
{
    // Body unavailable.
}

// confidence:A; read; returns the bool +0x5c4 that set_dead writes; slot 43; map:26975
VA_CHS_1_1(0x006cd120, 0x7)
bool t_hero::is_dead() const
{
    // Body unavailable.
}

// confidence:A; read; returns mastery[skill] from hero +0x694, slot 20 of the t_abstract_creature part; map:26976
VA_CHS_1_1(0x006cd130, 0xe)
t_skill_mastery t_hero::get_skill(t_skill_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; indexes a table by the mastery of skill 10 (defense), capped by seamanship at sea; slot 37 is first of the four tactics bonuses in alphabetical order and it comes first in the source; map:26977
VA_CHS_1_1(0x006cd140, 0x3e)
int t_hero::get_tactics_defense_bonus(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:65324
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_skill_mastery get_tactics_skill(t_hero const& arg_0, t_skill_type arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; indexes a table by the mastery of skill 9 (offense), capped by seamanship at sea; slot 39; map:26978
VA_CHS_1_1(0x006cd180, 0x3e)
int t_hero::get_tactics_offense_bonus(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; indexes its table by the mastery of skill 0 (tactics), capped by seamanship at sea; slot 40, last of the four in alphabetical order; map:26979
VA_CHS_1_1(0x006cd1c0, 0x3e)
int t_hero::get_tactics_speed_bonus(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; indexes its table by the mastery of skill 0 (tactics) and not of the defense skill 10; slot 38 between defense and offense, last of the four in the source; map:26980
VA_CHS_1_1(0x006cd200, 0x3e)
int t_hero::get_tactics_move_bonus(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; indexes a table by get_skill(11) (leadership); slot 24, before the morale bonus; map:26981
VA_CHS_1_1(0x006cd240, 0x13)
int t_hero::get_leadership_luck_bonus() const
{
    // Body unavailable.
}

// confidence:A; read; indexes another table directly by the leadership mastery at +0x6c0; slot 25; map:26982
VA_CHS_1_1(0x006cd260, 0xe)
int t_hero::get_leadership_morale_bonus() const
{
    // Body unavailable.
}

// confidence:A; read; at sea only: 1500 when dead, else (seamanship table + artifact bonus) * 1500 / 100; slot 16; map:26983
VA_CHS_1_1(0x006cd270, 0x6c)
int t_hero::get_army_move_bonus(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; 0.0 at sea, 1.0 when dead, else (pathfinding table + artifact bonus) * 0.01; slot 18; map:26984
VA_CHS_1_1(0x006cd2e0, 0x59)
float t_hero::get_army_move_multiplier(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; t_stack_with_backpack::get_army_move_cost less the pathfinding table value, 100 with terrain mastery or artifact; slot 17; map:26985
VA_CHS_1_1(0x006cd340, 0x62)
int t_hero::get_army_move_cost(t_terrain_type arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26986
VA_CHS_1_1(0x006cd3b0, 0x33)
bool t_hero::is_native_terrain(t_terrain_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; (level + 1) * 500, called by t_battlefield::calculate_surrender_cost; map:26987
VA_CHS_1_1(0x006cd3f0, 0x14)
int t_hero::get_resurrection_cost() const
{
    // Body unavailable.
}

// confidence:A; read; 500 / (level + 10); slot 35; map:26988
VA_CHS_1_1(0x006cd410, 0x12)
int t_hero::get_stoning_chance() const
{
    // Body unavailable.
}

// confidence:A; read; offers every effect of the 14 artifacts and of the class ability at +0x5e4 to the visitor, stops when one returns true; map:26989
VA_CHS_1_1(0x006cd430, 0xc5)
bool t_hero::accept(t_artifact_effect_visitor& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26990
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float t_hero::get_defense_basic(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the t_has_defense part: get_skill(1) table, stat * 0.1 and get_artifact_armor_value, at least 0.5; map:26991
VA_CHS_1_1(0x006cd500, 0x67)
float t_hero::get_defense_bonus(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; ranged: table by archery (13), melee: table by skill 12, returned as float; slot 10; map:26992
VA_CHS_1_1(0x006cd570, 0x2a)
float t_hero::get_defense_reduction(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; tables by skill 12 or 13, get_artifact_damage_modifier * 0.01 and stat * 0.1 or 0.07, at least 0.5; slot 17; map:26993
VA_CHS_1_1(0x006cd5a0, 0x81)
float t_hero::get_offense(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; tail jump to t_creature_stack::get_luck 220f50 from slot 13 of the t_abstract_creature part; map:26994
VA_CHS_1_1(0x006cd630, 0x5)
int t_hero::get_luck() const
{
    // Body unavailable.
}

// confidence:A; read; passes its army argument to t_creature_stack::get_morale(array) 220fd0; slot 27; map:26995
VA_CHS_1_1(0x006cd640, 0xd)
int t_hero::get_morale(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; switch on the skill type with a table per skill, adds get_artifact_skill_modifier; takes a t_skill by reference; map:26996
VA_CHS_1_1(0x006cd650, 0xf5)
int t_hero::get_skill_power(t_skill const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; builds a t_skill from its argument and the mastery at +0x694 and calls get_skill_power(t_skill const &); map:26997
VA_CHS_1_1(0x006cd750, 0x26)
int t_hero::get_skill_power(t_skill_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; takes the built-in event at +0x5a8 by event number, tests ownership, runs its script on the context and replaces a removed one; map:26998
VA_CHS_1_1(0x006cd780, 0x19c)
void t_hero::execute_script(t_hero_scriptable_event arg_0, t_script_context_hero const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; loops over the timed events at +0x74c with t_timed_event::is_active_on_day and the repeat flag; slot 64; map:26999
VA_CHS_1_1(0x006cd920, 0x264)
bool t_hero::process_timed_events(
    t_adventure_map& arg_0,
    t_creature_array* arg_1,
    t_player* arg_2,
    t_adv_map_point const* arg_3,
    bool arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; loops over the continuous events at +0x5b8, replaces a removed one by a new t_ownable_continuous_event; slot 63; map:27000
VA_CHS_1_1(0x006cdb90, 0x24d)
bool t_hero::process_continuous_events(
    t_adventure_map& arg_0,
    t_creature_array* arg_1,
    t_player* arg_2,
    t_adv_map_point const* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; loops over the triggerable events at +0x75c whose name equals the string argument without case; slot 65; map:27001
VA_CHS_1_1(0x006cdde0, 0x260)
bool t_hero::process_triggerable_events(
    t_adventure_map& arg_0,
    std::string const& arg_1,
    t_creature_array* arg_2,
    t_player* arg_3,
    t_adv_map_point const* arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; finds the nobility town from the saved id or map point, adds the hero to its nobility list; slot 53; map:27002
VA_CHS_1_1(0x006ce040, 0x26f)
void t_hero::read_postplacement(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; leaves the nobility list of the town at +0x664, releases it and zeroes +0x664 and +0x660; map:27003
VA_CHS_1_1(0x006ce2b0, 0x42)
void t_hero::clear_nobility_town()
{
    // Body unavailable.
}

// confidence:A; read; same owner as the town: compares the nobility skill power with the best noble there and moves the hero to this town with the lowest priority; map:27004
VA_CHS_1_1(0x006ce300, 0x16b)
void t_hero::visit_town(t_abstract_town* arg_0, t_creature_array const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; moves the hero from the nobility list of the old town at +0x664 to that of the argument; called by t_dialog_choose_lord::ok_clicked; map:27005
VA_CHS_1_1(0x006ce470, 0x59)
void t_hero::set_nobility_town(t_abstract_town* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sets +0x660 to t_abstract_town::get_highest_nobility_priority + 1 (15070 keeps the maximum); map:27006
VA_CHS_1_1(0x006ce4d0, 0x25)
void t_hero::raise_nobility_priority()
{
    // Body unavailable.
}

// name:A; map symbol; map:27007
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero::lower_nobility_priority()
{
    // Body unavailable.
}

// confidence:A; read; stores its bool in +0x5c4, which is_dead returns; map:27008
VA_CHS_1_1(0x006ce500, 0xd)
void t_hero::set_dead(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 13: news 0x79c bytes, copies every t_hero member, stores vftable t_hero, returns a counted pointer; map:27009
VA_CHS_1_1(0x006ce510, 0x388)
t_counted_ptr<t_creature_stack> t_hero::clone() const
{
    // Body unavailable.
}

// confidence:A; read; table by magic resistance (14), combined with get_artifact_magic_resistance and the player's bonus as percent of the rest; slot 26; map:27010
VA_CHS_1_1(0x006cee90, 0x6f)
int t_hero::get_magic_resistance(t_player const* arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; writes the fields that the constructor from t_hero_carryover_data reads (+0x54c, +0x4ec, +0x540, +0x564), strips temporary bonuses from the stats; map:27011
VA_CHS_1_1(0x006cef00, 0x2ad)
void t_hero::store(t_hero_carryover_data& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; copies three counted pointers from the argument into the built-in event array at +0x5a8; map:27012
VA_CHS_1_1(0x006cf1b0, 0x51)
void t_hero::set_built_in_events(t_counted_ptr<t_ownable_built_in_event> const (& arg_0)[3])
{
    // Body unavailable.
}

// confidence:A; read; swaps the argument with the vector at +0x5b4, which process_continuous_events walks; map:27013
VA_CHS_1_1(0x006cf210, 0x13)
void t_hero::take_continuous_events(
    std::vector<t_counted_ptr<t_ownable_continuous_event>, std::allocator<t_counted_ptr<t_ownable_continuous_event>>>& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; swaps the argument with the vector at +0x748, which process_timed_events walks; map:27014
VA_CHS_1_1(0x006cf230, 0x13)
void t_hero::take_timed_events(
    std::vector<t_counted_ptr<t_ownable_timed_event>, std::allocator<t_counted_ptr<t_ownable_timed_event>>>& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; swaps the argument with the vector at +0x758, which process_triggerable_events walks; map:27015
VA_CHS_1_1(0x006cf250, 0x13)
void t_hero::take_triggerable_events(
    std::vector<t_counted_ptr<t_ownable_triggerable_event>, std::allocator<t_counted_ptr<t_ownable_triggerable_event>>>& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; removes the artifact of all 14 slots into the backpack with add(artifact, false), then t_stack_with_backpack::redistribute_artifacts; slot 54; map:27016
VA_CHS_1_1(0x006cf270, 0x186)
void t_hero::redistribute_artifacts(t_creature_array& arg_0, t_artifact_list& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; mastery of skill 2 (scouting), at least 3 with ability 0xb7; slot 15, first of the get_ names; map:27017
VA_CHS_1_1(0x006cf400, 0x33)
t_skill_mastery t_hero::get_anti_stealth_level() const
{
    // Body unavailable.
}

// confidence:A; read; mastery of skill 0x11 (stealth); slot 33; map:27018
VA_CHS_1_1(0x006cf440, 0xc)
t_skill_mastery t_hero::get_stealth_level() const
{
    // Body unavailable.
}

// confidence:A; read; for an army without owner inserts its id into the set<int> at +0x5c8 and returns the bool of the insert; called by t_army_mover::mark_eluded_army; map:27019
VA_CHS_1_1(0x006cf450, 0x55)
bool t_hero::mark_eluded(t_army const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27020
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero::was_eluded(t_army const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 31, returns get_class_description through the hidden pointer; map:27021
VA_CHS_1_1(0x006cf4b0, 0x1b)
std::string t_hero::get_right_click_text() const
{
    // Body unavailable.
}

// confidence:A; read; clears the spell bitsets at +0x590 and +0x67c and jumps to set_artifact_spells; called after equipping and removing artifacts; map:27022
VA_CHS_1_1(0x006cf4d0, 0x33)
void t_hero::update_artifact_spells()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65325; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006d1410, 0x20)
// hero$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:65327; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006d1430, 0x5c)
// hero$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65328
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// hero$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65329
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// hero$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65330
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// hero$tatexit4
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; slot 1 of t_abstract_creature part, returns hero +0xa8, which the constructors set from the t_town_type argument; map:27023
VA_CHS_1_1(0x006c4aa0, 0x7)
t_town_type t_hero::get_alignment() const
{
    // Body unavailable.
}

// confidence:A; read; returns &artifacts[slot] with stride 0x58 from hero +0xac, slot 2 of the t_abstract_creature part; map:27024
VA_CHS_1_1(0x006c4ab0, 0x14)
t_artifact const& t_hero::get_artifact(t_artifact_slot arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the bool at +0x63c, t_hero slot 61; map:27025
VA_CHS_1_1(0x006c4ad0, 0x7)
bool t_hero::is_imprisoned() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27026
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_hero)

// confidence:A; read; calls ~t_hero 2c53c0 and ~t_has_defense on the virtual base, tests bit 0, frees; map:27027
VA_CHS_1_1_COMPGEN(0x006c4ae0, 0x29, VECTOR_DELETING_DTOR, t_hero)

// name:A; map symbol; map:27029
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_university_diploma_array::t_university_diploma_array()
{
    // Body unavailable.
}

// name:A; map symbol; map:27030
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_university_diploma_array::~t_university_diploma_array()
{
    // Body unavailable.
}

// name:A; map symbol; map:27031
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_hero::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:27033
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero_class t_hero::get_class() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27034
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_hero_carryover_data::get_biography() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27035
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_hero_carryover_data::get_biography_id() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27036
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_hero_carryover_data::get_bonus(t_stat_type arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:27037
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_hero_carryover_data::get_experience() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27038
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero_class t_hero_carryover_data::get_class() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27039
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_hero_carryover_data::get_portrait_id() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27040
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<188> const& t_hero_carryover_data::get_spellbook() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27041
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero_carryover_data::is_male() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27042
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_hero_carryover_data::use_spellcaster_model() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27043
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill const& t_skill_choice_dialog::get_choice() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27044
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_skill_choice_dialog>::~t_counted_ptr<t_skill_choice_dialog>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27045
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_single_use_object::get_single_use_id() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27046
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_town::is_hero_in_nobility_list(t_hero* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:27047
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_guild_spell, std::allocator<t_guild_spell>> const& t_town::get_spells() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27048
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_university_diploma::t_university_diploma()
{
    // Body unavailable.
}

// confidence:A; read; passes the int and the hidden result pointer to t_default_hero_list::get_generic on the list at t_adventure_map +0xec; map:27049
VA_CHS_1_1(0x006ccb00, 0x26)
t_default_hero t_adventure_map::get_generic_hero(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:27050
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::is_hero_portrait_used(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:27051
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_default_hero_list::is_portrait_used(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:27052
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator!=(t_level_map_point_2d const& arg_0, t_level_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:27053
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero::t_hero(t_hero const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27055
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_university_diploma_array::t_university_diploma_array(t_university_diploma_array const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27057
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero_carryover_data::set_alignment(t_town_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27058
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero_carryover_data::set_biography(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27059
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero_carryover_data::set_biography_id(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27060
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero_carryover_data::set_bonuses(int const (& arg_0)[16])
{
    // Body unavailable.
}

// name:A; map symbol; map:27061
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero_carryover_data::set_experience(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27062
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero_carryover_data::set_class(t_hero_class arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27063
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero_carryover_data::set_is_male(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27064
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero_carryover_data::set_name(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27065
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero_carryover_data::set_is_named_by_map(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27066
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero_carryover_data::set_portrait_id(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27067
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero_carryover_data::set_mastery(t_skill_type arg_0, t_skill_mastery arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:27068
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero_carryover_data::set_spellbook(std::bitset<188> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27069
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero_carryover_data::set_use_spellcaster_model(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27229
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_town>::t_counted_ptr<t_abstract_town>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27230
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_town>& t_counted_ptr<t_abstract_town>::operator=(t_abstract_town* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27231
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_skill_choice_dialog>::t_counted_ptr<t_skill_choice_dialog>()
{
    // Body unavailable.
}

// name:A; map symbol; map:27232
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_skill_choice_dialog>& t_counted_ptr<t_skill_choice_dialog>::operator=(
    t_skill_choice_dialog* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:27233
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_choice_dialog* t_counted_ptr<t_skill_choice_dialog>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:27234
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_hero_class const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:27235
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero_class get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero_scriptable_event enum_incr(t_hero_scriptable_event& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27239
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero_class t_random_number_generator::operator()(t_hero_class arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:27242
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void subtract_temporary_bonuses(
    int (& arg_0)[16],
    std::vector<t_temporary_bonus, std::allocator<t_temporary_bonus>> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:27243
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void subtract_temporary_bonuses(
    int (& arg_0)[16],
    std::vector<t_timed_bonus, std::allocator<t_timed_bonus>> const& arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:27264
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_hero)

// name:A; map symbol; map:27265
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_hero::get_defense_basic`vtordisp{-4, 0}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:27266
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_hero::get_defense_bonus`vtordisp{-4, 0}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (12 symbols) ===

// name:A; map symbol; map:44576
DATA_CHS_1_1(UNACCOUNTED)
int const* const k_tactics_defense_bonus; // Initial value unavailable.

// name:A; map symbol; map:44577
DATA_CHS_1_1(UNACCOUNTED)
int const* const k_tactics_offense_bonus; // Initial value unavailable.

// name:A; map symbol; map:44578
DATA_CHS_1_1(UNACCOUNTED)
int const* const k_tactics_speed; // Initial value unavailable.

// name:A; map symbol; map:44579
DATA_CHS_1_1(UNACCOUNTED)
int const* const k_leadership_morale_bonus; // Initial value unavailable.

// name:A; map symbol; map:44580
DATA_CHS_1_1(UNACCOUNTED)
int const* const k_tactics_move_bonus; // Initial value unavailable.

// name:A; map symbol; map:44581
DATA_CHS_1_1(UNACCOUNTED)
int const* const k_leadership_luck_bonus; // Initial value unavailable.

// name:A; map symbol; map:44582
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_hero::`vftable'{for `t_has_defense'}")

// confidence:B; rtti-order; map:44583
DATA_CHS_1_1_COMPGEN(0x008ef334, "const t_hero::`vftable'{for `t_abstract_creature'}")

// confidence:A; rtti-name; map:44584
DATA_CHS_1_1_COMPGEN(0x008ef2ac, "const t_hero::`vftable'")

// name:A; map symbol; map:44585
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_hero::`vbtable'")

// name:A; map symbol; map:44586
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3ff8c49ba5e353f7d000

// name:A; map symbol; map:44587
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3ffb8f5c28f5c28f6000

// === .rdata$r (6 symbols) ===

// name:A; map symbol; map:52725
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_hero::`RTTI Complete Object Locator'{for `t_has_defense'}")

// name:A; map symbol; map:52726
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_hero::`RTTI Complete Object Locator'{for `t_abstract_creature'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_hero@@;bcd=51bef0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52727
DATA_CHS_1_1_COMPGEN(0x0091bef0, "t_hero::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_hero@@;vft=4ef2ac;col=51bec0;td=5bef60;chd=51bf28;offset=1944;cdOffset=0;validated-hierarchy; map:52728
DATA_CHS_1_1_COMPGEN(0x0091bf08, "t_hero::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_hero@@;vft=4ef2ac;col=51bec0;td=5bef60;chd=51bf28;offset=1944;cdOffset=0;validated-hierarchy; map:52729
DATA_CHS_1_1_COMPGEN(0x0091bf28, "t_hero::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_hero@@;vft=4ef2ac;col=51bec0;td=5bef60;chd=51bf28;offset=1944;cdOffset=0;validated-hierarchy; map:52730
DATA_CHS_1_1_COMPGEN(0x0091bec0, "const t_hero::`RTTI Complete Object Locator'")

// === .data (8 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_hero@@;td=5bef60;validated-header; map:58667
DATA_CHS_1_1_COMPGEN(0x009bef60, "t_hero `RTTI Type Descriptor'")

// name:A; map symbol; map:58668
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "stat_type >= 0&& stat_type < k_...")

// name:A; map symbol; map:58669
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "portrait_id >= 0&& portrait_id ...")

// name:A; map symbol; map:58670
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\default_heroes.h")

// name:A; map symbol; map:58671
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "new_alignment >= 0&& new_alignm...")

// name:A; map symbol; map:58672
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "new_class >= 0&& new_class < k_...")

// name:A; map symbol; map:58673
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "new_mastery >= k_mastery_none&&...")

// name:A; map symbol; map:58674
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\hero.cpp")

// === .bss (6 symbols) ===

// name:A; map symbol; map:60232
DATA_CHS_1_1(UNACCOUNTED)
t_level_map_point_2d const t_hero::k_nobility_town_position_not_in_use; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60233
DATA_CHS_1_1(0x00a05300)
t_external_string const k_max_level_reached; // Initial value unavailable.

// name:A; map symbol; map:60234
DATA_CHS_1_1(UNACCOUNTED)
t_level_map_point_2d const t_hero::k_nobility_town_position_none; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60235
DATA_CHS_1_1(0x00a05328)
t_external_string const k_max_level_reached_title; // Initial value unavailable.

// name:A; map symbol; map:60236
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<int, std::pair<int const, t_university_diploma>, std::map<int, t_university_diploma, std::less<int>, std::allocator<t_university_diploma>>::_Kfn, std::less<int>, std::allocator<t_university_diploma>>::_Node*std::_Tree<int, std::pair<int const, t_university_diploma>, std::map<int, t_university_diploma, std::less<int>, std::allocator<t_university_diploma>>::_Kfn, std::less<int>, std::allocator<t_university_diploma>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60238
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<int, int, std::set<int, std::less<int>, std::allocator<int>>::_Kfn, std::less<int>, std::allocator<int>>::_Node*std::_Tree<int, int, std::set<int, std::less<int>, std::allocator<int>>::_Kfn, std::less<int>, std::allocator<int>>::_Nil; // Initial value unavailable.
