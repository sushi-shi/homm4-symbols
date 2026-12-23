// creature.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 82/124 (A:75 B:6 C:1); unaccounted 42; skipped std 43.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (92 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67043; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060d0a0, 0x15, STATIC_INIT_DISPATCH, "creature#1")

// name:C; dyninit; see ledger; map:67044
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "creature#1")

// confidence:A; read; stores the t_creature vftables with type -1 at +0x9c and count 0 at +0xa0; ret 4 is only the virtual base flag; map:22825
VA_CHS_1_1(0x0060d0c0, 0xf4)
t_creature::t_creature()
{
    // Body unavailable.
}

// confidence:A; read; same setup as 20d0c0 but stores the type argument at +0x9c and the count argument at +0xa0; map:22826
VA_CHS_1_1(0x0060d340, 0xf8)
t_creature::t_creature(t_creature_type arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; takes the smaller +0x70 value, adds the counts at +0xa0, appends the other's artifacts, ands the flag words and keeps only common bonuses; map:22827
VA_CHS_1_1(0x0060d440, 0x2f0)
void t_creature::add(t_creature const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; compares the type argument with +0x9c, slot 12; map:22828
VA_CHS_1_1(0x0060d730, 0x16)
bool t_creature::can_add(t_creature_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; gets the other stack's creature through slot 21, false if null, else compares its type with +0x9c; map:22829
VA_CHS_1_1(0x0060d750, 0x3e)
bool t_creature::can_add(t_creature_stack const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns traits +0x50, the damage field right after the low damage +0x4c, slot 8; map:22830
VA_CHS_1_1(0x0060d790, 0xf)
int t_creature::get_damage_high() const
{
    // Body unavailable.
}

// confidence:A; read; returns the float traits +0x54, halved in melee when ability 0x33 is present without 0x2f; map:22831
VA_CHS_1_1(0x0060d7a0, 0x50)
float t_creature::get_offense(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; takes the best hero tactics offense plus artifact attack bonus over 7 slots and scales get_offense(bool) by (100+bonus)/100; map:22832
VA_CHS_1_1(0x0060d7f0, 0xa4)
float t_creature::get_offense(bool arg_0, t_creature_array const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; returns the float traits +0x58 through the t_has_defense base, slot 1; map:22833
VA_CHS_1_1(0x0060d8a0, 0xe)
float t_creature::get_defense_basic(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; multiplier doubled for ability 0x21 and doubled again for ability 0x3e when the bool is set, slot 2 of t_has_defense; map:22834
VA_CHS_1_1(0x0060d8b0, 0x52)
float t_creature::get_defense_bonus(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; best hero defense plus artifact defense bonus over 7 slots, times get_defense_bonus and get_defense_basic; map:22835
VA_CHS_1_1(0x0060d910, 0xd4)
float t_creature::get_defense(bool arg_0, t_creature_array const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; returns a float constant and ignores its bool; slot 10 of the creature base vftable, between damage_low (9) and experience_value (11); shares its body with map 23479,23480,23481,23482; map:22836
VA_CHS_1_1(0x0060d9f0, 0x9)
float t_creature::get_defense_reduction(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns traits +0x4c, the field before the high damage +0x50, slot 9; map:22837
VA_CHS_1_1(0x0060da00, 0xf)
int t_creature::get_damage_low() const
{
    // Body unavailable.
}

// confidence:A; read; traits +0x74 times the count argument, own count when it is negative; map:22838
VA_CHS_1_1(0x0060da10, 0x24)
int t_creature::get_experience_value(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns this, slot 21 used by can_add to get the creature; map:22839
VA_CHS_1_1(0x0060da40, 0x3)
t_creature const* t_creature::get_const_creature() const
{
    // Body unavailable.
}

// confidence:A; read; returns traits +0x48, slot 12 of the creature base; map:22840
VA_CHS_1_1(0x0060da50, 0xf)
int t_creature::get_hit_points() const
{
    // Body unavailable.
}

// confidence:A; read; returns 0 for abilities 0x4d (undead) and 0x2a, else calls t_creature_stack::get_morale; map:22841
VA_CHS_1_1(0x0060da60, 0x3a)
int t_creature::get_morale(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; adds the hero's slot +0x64 to t_creature_stack::get_morale_bonus, which calls get_artifact_morale; map:22842
VA_CHS_1_1(0x0060daa0, 0x1c)
int t_creature::get_morale_bonus(t_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; adds the hero's slot +0x60 to t_creature_stack::get_luck_bonus, which calls get_artifact_luck; map:22843
VA_CHS_1_1(0x0060dac0, 0x1c)
int t_creature::get_luck_bonus(t_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; takes t_creature_stack::get_move_cost and lowers it by 0x32 to at least 0x64 when the terrain is native; map:22844
VA_CHS_1_1(0x0060dae0, 0x38)
int t_creature::get_move_cost(t_terrain_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; bounds-checks against 82 and tests the ability bit in the traits bitset at +0xcc; map:22845
VA_CHS_1_1(0x0060db20, 0x44)
bool t_creature::has_ability(t_creature_ability arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22846
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature::is_active() const
{
    // Body unavailable.
}

// confidence:A; read; returns traits +0x5c times 100, slot 6; map:22847
VA_CHS_1_1(0x0060db70, 0x18)
int t_creature::get_combat_movement() const
{
    // Body unavailable.
}

// confidence:A; read; joins get_army_size_name of the count, a separator string and the plural get_creature_name; map:22848
VA_CHS_1_1(0x0060db90, 0x113)
std::string t_creature::get_army_name() const
{
    // Body unavailable.
}

// confidence:A; read; calls get_creature_name with the type, own count when the argument is negative, and the bool; ret 12 with the hidden string; map:22849
VA_CHS_1_1(0x0060dcb0, 0x38)
std::string t_creature::get_name(bool arg_0, int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; returns the count member (+0xa0 of the object), slot 16; map:22850
VA_CHS_1_1(0x0060dcf0, 0x7)
int t_creature::get_number() const
{
    // Body unavailable.
}

// confidence:A; read; calls get_creature_portrait with the type and the size argument; ret 12 with the hidden pointer; map:22851
VA_CHS_1_1(0x0060dd00, 0x27)
t_cached_ptr<t_bitmap_layer> t_creature::get_portrait(int arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; returns traits +0x64, slot 19; get_speed(array) uses slot 21 for speed instead; map:22852
VA_CHS_1_1(0x0060dd30, 0xf)
int t_creature::get_shots() const
{
    // Body unavailable.
}

// confidence:A; read; returns traits +0x60, slot 21, the slot that get_speed(t_creature_array) calls for the base speed; map:22853
VA_CHS_1_1(0x0060dd40, 0xf)
int t_creature::get_speed() const
{
    // Body unavailable.
}

// confidence:A; read; best hero tactics speed bonus plus artifact speed modifier over 7 slots, added to slot 21 get_speed; map:22854
VA_CHS_1_1(0x0060dd50, 0x95)
int t_creature::get_speed(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns traits +0x68 and sits in both spell point slots 15 and 24 of t_creature; shares its body with map 22856; map:22855
VA_CHS_1_1(0x0060ddf0, 0xf)
int t_creature::get_maximum_spell_points() const
{
    // Body unavailable.
}

// name:A; map symbol; map:22856
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature::get_spell_points() const
{
    // Body unavailable.
}

// confidence:A; read; subtracts the argument from the count at +0xa0; map:22857
VA_CHS_1_1(0x0060de00, 0x15)
void t_creature::remove(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; tail-jumps to get_traits with the type at +0x9c and returns the traits pointer; map:22858
VA_CHS_1_1(0x0060de20, 0xb)
t_creature_traits const& t_creature::get_traits() const
{
    // Body unavailable.
}

// confidence:A; read; calls the free knows_spell with the type and the spell argument; map:22859
VA_CHS_1_1(0x0060de30, 0x12)
bool t_creature::knows_spell(t_spell arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; grail spell bonus plus 100, then get_basic_spell_power with traits +0x6c times the count (own count when negative); map:22860
VA_CHS_1_1(0x0060de50, 0xb1)
int t_creature::get_spell_power(t_spell arg_0, t_abstract_grail_data_source const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; returns traits +0x44, which is_native_terrain uses as index of the town terrain table; map:22861
VA_CHS_1_1(0x0060df10, 0xf)
t_town_type t_creature::get_alignment() const
{
    // Body unavailable.
}

// confidence:A; read; false above terrain 8, true for has_terrain_mastery, else compares with the terrain of the traits' alignment; map:22862
VA_CHS_1_1(0x0060df20, 0x4b)
bool t_creature::is_native_terrain(t_terrain_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; tests ability bit 77 (0x4d) of the traits bitset, slot 44; map:22863
VA_CHS_1_1(0x0060df70, 0x1a)
bool t_creature::is_undead() const
{
    // Body unavailable.
}

// confidence:A; read; calls get_combat_actor_model with the type and the double; ret 12 with the hidden pointer; map:22864
VA_CHS_1_1(0x0060df90, 0x2c)
t_cached_ptr<t_combat_actor_model> t_creature::get_combat_model(double arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; tail-jumps to the free get_missile_type with the type at +0x9c; map:22865
VA_CHS_1_1(0x0060dfc0, 0xb)
t_missile_type t_creature::get_missile_type() const
{
    // Body unavailable.
}

// confidence:A; read; writes the base, then 4 bytes +0x9c, 4 bytes +0xa0 and 2 bytes +0xa4 through streambuf slot 7; map:22866
VA_CHS_1_1(0x0060dfd0, 0xab)
bool t_creature::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls read_header, reads type and count, and the 2-byte +0xa4 only when the version is at least 2; map:22867
VA_CHS_1_1(0x0060e080, 0xe2)
bool t_creature::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads 2-byte version, creature type and count through streambuf slot +0x18, derives a random count from get_random_monster_experience when 0, stores type/number/hit fraction at +0x9c/+0xa0/+0xa4; slot 52 of t_creature; map:22868
VA_CHS_1_1(0x0060e170, 0x149)
bool t_creature::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls t_creature_stack::preplacement, then with no owner scales the number at +0xa0/+0xa4 by get_monster_difficulty(map+0x5e8); map:22869
VA_CHS_1_1(0x0060e2c0, 0x7c)
bool t_creature::preplacement(t_adventure_map& arg_0, int arg_1, t_player* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; creature type 0x2f adds its number (+0xa0) to dword 0 of the material array argument, ret 8; map:22870
VA_CHS_1_1(0x0060e340, 0x18)
void t_creature::get_income(int arg_0, t_material_array& arg_1) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:22871
VA_CHS_1_1(0x0060e360, 0xca)
void t_creature::process_new_day(t_player* arg_0, bool arg_1, t_creature_array* arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; traits level (+0x40) indexes a constant int table; slot 35 directly after get_stealth_level (33); compute_scouting_range is a constant return in the map (no relocations); map:22872
VA_CHS_1_1(0x0060e430, 0x16)
int t_creature::get_stoning_chance() const
{
    // Body unavailable.
}

// name:A; map symbol; map:22873
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature::compute_scouting_range() const
{
    // Body unavailable.
}

// confidence:A; read; allocates 0xb0, inlines the t_creature copy constructor over 20e5b0, stores t_creature vftables and returns it counted through the hidden pointer; slot 13; map:22874
VA_CHS_1_1(0x0060e450, 0x15e)
t_counted_ptr<t_creature_stack> t_creature::clone() const
{
    // Body unavailable.
}

// confidence:A; read; returns 100 for the traits magic immunity bit (+0xd0 & 0x40), 50 for types 0x11-0x12, 75 for 0x1b, else 0; ret 8 for player and spell; map:22875
VA_CHS_1_1(0x0060e790, 0x54)
int t_creature::get_magic_resistance(t_player const* arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; returns traits level (+0x40) minus 2 as a mastery; slot 15 of t_creature; map:22876
VA_CHS_1_1(0x0060e7f0, 0x12)
t_skill_mastery t_creature::get_anti_stealth_level() const
{
    // Body unavailable.
}

// confidence:A; read; tests ability bit 1 of the traits bitset at +0xcc and returns mastery 1 or -1; slot 33; map:22877
VA_CHS_1_1(0x0060e810, 0x1e)
t_skill_mastery t_creature::get_stealth_level() const
{
    // Body unavailable.
}

// confidence:A; read; copies the string at traits +0xa4 into the hidden string result, ret 4; slot 31, before get_stealth_level at slot 33; map:22878
VA_CHS_1_1(0x0060e830, 0x13b)
std::string t_creature::get_right_click_text() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67045; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0060ea50, 0x20)
// creature$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:67047; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0060ea70, 0x5c)
// creature$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:67048
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// creature$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:67049
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// creature$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:67050
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// creature$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:22879
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_stack::ai_start_turn()
{
    // Body unavailable.
}

// confidence:A; read; returns the element count of the 0x58-byte artifact vector at +0x70, slot 3 of the t_stack_with_backpack creature base; map:22880
VA_CHS_1_1(0x0060d1c0, 0x21)
int t_stack_with_backpack::get_backpack_count() const
{
    // Body unavailable.
}

// confidence:A; read; returns the address of element n (n*0x58) in the backpack vector at +0x70, slot 4; map:22881
VA_CHS_1_1(0x0060d1f0, 0x13)
t_artifact const& t_stack_with_backpack::get_backpack_slot(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22882
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_type t_creature::get_creature_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:22883
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_creature)

// confidence:A; read; slot 0 of the t_creature vftables; destroys the stack part and t_has_defense at +0xac, frees on bit 0; shares its body with map 22883; map:22884
VA_CHS_1_1_COMPGEN(0x0060d210, 0x29, SCALAR_DELETING_DTOR, t_creature)

// name:A; map symbol; map:22885
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_stack_with_backpack::t_stack_with_backpack()
{
    // Body unavailable.
}

// name:A; map symbol; map:22886
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_stack_with_backpack)

// confidence:A; read; slot 0 of the t_stack_with_backpack vftables; calls 20d270 and ~t_has_defense at +0xa0, frees on bit 0; shares its body with map 22886; map:22887
VA_CHS_1_1_COMPGEN(0x0060d240, 0x29, SCALAR_DELETING_DTOR, t_stack_with_backpack)

// name:A; map symbol; map:22888
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_stack_with_backpack::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:22889
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool has_ability(t_creature_type arg_0, t_creature_ability arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22890
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_traits::has_ability(t_creature_ability arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22891
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature::t_creature(t_creature const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:22892
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_has_defense::t_has_defense(t_has_defense const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies t_creature_stack members, the artifact list at +0x74 and the bitset at +0x84 from its argument, stores vftable t_stack_with_backpack; called by the inlined t_hero copy constructor; map:22893
VA_CHS_1_1(0x006ce8a0, 0x209)
t_stack_with_backpack::t_stack_with_backpack(t_stack_with_backpack const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copy constructor that stores the t_creature_stack vftables last (+0, +8 and virtual base), copies the 0x14 and 0x18 stride bonus vectors and +0x70; clone adds the artifact vector and t_stack_with_backpack vftable itself; ret 8 = reference + virtual base flag; map:22894
VA_CHS_1_1(0x0060e5b0, 0x1b0)
t_creature_stack::t_creature_stack(t_creature_stack const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:22895
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_creature_stack)

// confidence:A; read; slot 0 of t_creature_stack: calls ~t_creature_stack, then ~t_has_defense on the virtual base at +0x78, deletes on bit 0; shares its body with map 22895; map:22896
VA_CHS_1_1_COMPGEN(0x0060e760, 0x26, VECTOR_DELETING_DTOR, t_creature_stack)

// confidence:A; read; stores the t_abstract_creature vftables and, by the virtual base flag, that of t_has_defense; ret 8 = unused source and flag, called by the inlined t_abstract_combat_creature copy: t_abstract_creature copy constructor; map:22897
VA_CHS_1_1(0x007bec20, 0x39)
t_abstract_creature::t_abstract_creature(t_abstract_creature const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:22898
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_creature_stack::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:22933
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_creature_type const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22934
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_type get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:22943
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_creature)

// name:A; map symbol; map:22944
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_creature::get_defense_basic`vtordisp{-4, 0}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:22945
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_creature::get_defense_bonus`vtordisp{-4, 0}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:22946
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_stack_with_backpack)

// name:A; map symbol; map:22947
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_creature_stack::get_defense_basic`vtordisp{-4, 40}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:22948
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_creature_stack::get_defense_bonus`vtordisp{-4, 40}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:22949
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_creature_stack)

// name:A; map symbol; map:22950
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_creature_stack::get_defense_basic`vtordisp{-4, 0}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:22951
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_creature_stack::get_defense_bonus`vtordisp{-4, 0}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (12 symbols) ===

// name:A; map symbol; map:44158
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature::`vftable'{for `t_has_defense'}")

// confidence:B; rtti-order; map:44159
DATA_CHS_1_1_COMPGEN(0x008eb10c, "const t_creature::`vftable'{for `t_abstract_creature'}")

// confidence:A; rtti-name; map:44160
DATA_CHS_1_1_COMPGEN(0x008eb084, "const t_creature::`vftable'")

// name:A; map symbol; map:44161
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature::`vbtable'")

// name:A; map symbol; map:44162
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_stack_with_backpack::`vftable'{for `t_has_defense'}")

// confidence:B; rtti-order; map:44163
DATA_CHS_1_1_COMPGEN(0x008eb288, "const t_stack_with_backpack::`vftable'{for `t_abstract_creature'}")

// confidence:A; rtti-name; map:44164
DATA_CHS_1_1_COMPGEN(0x008eb200, "const t_stack_with_backpack::`vftable'")

// name:A; map symbol; map:44165
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_stack_with_backpack::`vbtable'")

// name:A; map symbol; map:44166
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature_stack::`vftable'{for `t_has_defense'}")

// confidence:B; rtti-order; map:44167
DATA_CHS_1_1_COMPGEN(0x008eb40c, "const t_creature_stack::`vftable'{for `t_abstract_creature'}")

// confidence:A; rtti-name; map:44168
DATA_CHS_1_1_COMPGEN(0x008eb384, "const t_creature_stack::`vftable'")

// name:A; map symbol; map:44169
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature_stack::`vbtable'")

// === .rdata$r (20 symbols) ===

// name:A; map symbol; map:51532
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature::`RTTI Complete Object Locator'{for `t_has_defense'}")

// name:A; map symbol; map:51533
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature::`RTTI Complete Object Locator'{for `t_abstract_creature'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_has_defense@@;bcd=5160e8;pmd=0,12,4;attributes=16;validated-hierarchy-link; map:51534
DATA_CHS_1_1_COMPGEN(0x009160e8, "t_has_defense::`RTTI Base Class Descriptor at (0, 12, 4, 16)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_creature@@;bcd=516100;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:51535
DATA_CHS_1_1_COMPGEN(0x00916100, "t_abstract_creature::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_creature_stack@@;bcd=516118;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51536
DATA_CHS_1_1_COMPGEN(0x00916118, "t_creature_stack::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_stack_with_backpack@@;bcd=516130;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51537
DATA_CHS_1_1_COMPGEN(0x00916130, "t_stack_with_backpack::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_creature@@;bcd=516148;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51538
DATA_CHS_1_1_COMPGEN(0x00916148, "t_creature::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_creature@@;vft=4eb084;col=5160b8;td=5b22d8;chd=516180;offset=172;cdOffset=0;validated-hierarchy; map:51539
DATA_CHS_1_1_COMPGEN(0x00916160, "t_creature::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_creature@@;vft=4eb084;col=5160b8;td=5b22d8;chd=516180;offset=172;cdOffset=0;validated-hierarchy; map:51540
DATA_CHS_1_1_COMPGEN(0x00916180, "t_creature::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_creature@@;vft=4eb084;col=5160b8;td=5b22d8;chd=516180;offset=172;cdOffset=0;validated-hierarchy; map:51541
DATA_CHS_1_1_COMPGEN(0x009160b8, "const t_creature::`RTTI Complete Object Locator'")

// name:A; map symbol; map:51542
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_stack_with_backpack::`RTTI Complete Object Locator'{for `t_has_defense'}")

// name:A; map symbol; map:51543
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_stack_with_backpack::`RTTI Complete Object Locator'{for `t_abstract_creature'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_stack_with_backpack@@;vft=4eb200;col=516048;td=5a93b8;chd=516090;offset=160;cdOffset=0;validated-hierarchy; map:51544
DATA_CHS_1_1_COMPGEN(0x00916078, "t_stack_with_backpack::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_stack_with_backpack@@;vft=4eb200;col=516048;td=5a93b8;chd=516090;offset=160;cdOffset=0;validated-hierarchy; map:51545
DATA_CHS_1_1_COMPGEN(0x00916090, "t_stack_with_backpack::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_stack_with_backpack@@;vft=4eb200;col=516048;td=5a93b8;chd=516090;offset=160;cdOffset=0;validated-hierarchy; map:51546
DATA_CHS_1_1_COMPGEN(0x00916048, "const t_stack_with_backpack::`RTTI Complete Object Locator'")

// name:A; map symbol; map:51547
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature_stack::`RTTI Complete Object Locator'{for `t_has_defense'}")

// name:A; map symbol; map:51548
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature_stack::`RTTI Complete Object Locator'{for `t_abstract_creature'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_creature_stack@@;vft=4eb384;col=5161a8;td=5a9398;chd=5161f0;offset=120;cdOffset=0;validated-hierarchy; map:51549
DATA_CHS_1_1_COMPGEN(0x009161d8, "t_creature_stack::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_creature_stack@@;vft=4eb384;col=5161a8;td=5a9398;chd=5161f0;offset=120;cdOffset=0;validated-hierarchy; map:51550
DATA_CHS_1_1_COMPGEN(0x009161f0, "t_creature_stack::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_creature_stack@@;vft=4eb384;col=5161a8;td=5a9398;chd=5161f0;offset=120;cdOffset=0;validated-hierarchy; map:51551
DATA_CHS_1_1_COMPGEN(0x009161a8, "const t_creature_stack::`RTTI Complete Object Locator'")
