// adv_abandoned_mine.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_abandoned_mine.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 83/183 (A:61 B:21 C:1); unaccounted 100; skipped std 51.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (138 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71303; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004223a0, 0x15, STATIC_INIT_DISPATCH, "adv_abandoned_mine#1")

// name:C; dyninit; see ledger; map:71304
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_abandoned_mine#1")

// confidence:B; dyninit-init; owner-conf-B; map:71305; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004223c0, 0x1c, STATIC_INIT_DISPATCH, registration)

// name:B; dyninit; see ledger; map:71306
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, registration)

// confidence:A; read; ctor for a class with virtual bases; stores the t_adv_abandoned_mine vftables and news four t_ownable_built_in_event into +0x90; called by the factory's create; map:3095
VA_CHS_1_1(0x004223e0, 0x295)
t_adv_abandoned_mine::t_adv_abandoned_mine(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_abandoned_mine, ret 0x10; marks the owner in the visited flags at +0xd0, visits an empty mine directly or starts run_combat with the garrison; map:3096
VA_CHS_1_1(0x00422840, 0x6be)
void t_adv_abandoned_mine::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 23; update_army, then by combat result (<4 or 8) execute_script(2), else execute_script(1) and visit with the enemy creature array; map:3097
VA_CHS_1_1(0x00423080, 0x54)
void t_adv_abandoned_mine::on_combat_end(
    t_army* arg_0,
    t_combat_result arg_1,
    t_creature_array* arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; execute_script(3), replaces the mine by a new t_mine via copy_events and place, shows the "no_heroes" text; ret 0xc for army, frame, creature array; map:3098
VA_CHS_1_1(0x004230e0, 0x9e9)
void t_adv_abandoned_mine::visit(t_army* arg_0, t_adventure_frame* arg_1, t_creature_array& arg_2)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3099
VA_CHS_1_1(0x00423ad0, 0x5ad)
void t_adv_abandoned_mine::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; clears the garrison at +0x48 and switches on the material subtype to add random creature stacks; map:3100
VA_CHS_1_1(0x00424080, 0x6c0)
void t_adv_abandoned_mine::default_garrison()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3101
VA_CHS_1_1(0x00424740, 0x39)
bool t_adv_abandoned_mine::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; writes the version, 4 built-in events at +0x90 and the counted event vectors at +0xb0, +0xc0, +0xa0 through streambuf slot 0x1c; called by write; map:3102
VA_CHS_1_1(0x00424780, 0x1f7)
bool t_adv_abandoned_mine::write_events(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3103
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_abandoned_mine::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3104
VA_CHS_1_1(0x00424980, 0xf1)
bool t_adv_abandoned_mine::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; reads 4 built-in events and three counted lists of new timed, triggerable and continuous events, passing the version on; called by read; map:3105
VA_CHS_1_1(0x00424a80, 0x63f)
bool t_adv_abandoned_mine::read_events(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3106
VA_CHS_1_1(0x00425100, 0x122)
bool t_adv_abandoned_mine::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3107
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_abandoned_mine::read_built_in_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned short arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; clears the vector at +0xa0 and fills it with count new 0x28-byte t_ownable_continuous_event objects read from the map stream; map:3108
VA_CHS_1_1(0x00425230, 0x230)
bool t_adv_abandoned_mine::read_continuous_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned short arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3109
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_abandoned_mine::read_garrison_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned short arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; clears the vector at +0xb0 and fills it with count new 0x4c-byte t_ownable_timed_event objects read from the map stream; map:3110
VA_CHS_1_1(0x00425460, 0x215)
bool t_adv_abandoned_mine::read_timed_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned short arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; clears the vector at +0xc0 and fills it with count new 0x50-byte t_ownable_triggerable_event objects read from the map stream; map:3111
VA_CHS_1_1(0x00425680, 0x222)
bool t_adv_abandoned_mine::read_triggerable_events_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned short arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3112
VA_CHS_1_1(0x004258b0, 0xc4)
float t_adv_abandoned_mine::ai_value(
    t_adventure_ai const& arg_0,
    t_creature_array const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3113
VA_CHS_1_1(0x00425980, 0x3c)
bool t_adv_abandoned_mine::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 34 of t_adv_abandoned_mine and t_creature_bank; forwards the map to t_creature_array::read_postplacement of the garrison at +0x48; shares its body with map 23210; map:3114
VA_CHS_1_1(0x004259c0, 0x10)
void t_adv_abandoned_mine::read_postplacement(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3115
VA_CHS_1_1(0x004259d0, 0x19)
void t_adv_abandoned_mine::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3116
VA_CHS_1_1(0x004259f0, 0x38)
void t_adv_abandoned_mine::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3117
VA_CHS_1_1(0x00425a30, 0x16)
void t_adv_abandoned_mine::process_new_day()
{
    // Body unavailable.
}

// confidence:A; read; takes event +0x90[param], tests ownership, runs execute_effects for the army and replaces the event if pending_removal; called by activate_trigger, on_combat_end and visit; map:3118
VA_CHS_1_1(0x00425a50, 0x263)
void t_adv_abandoned_mine::execute_script(t_garrison_scriptable_event arg_0, t_army* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3119
VA_CHS_1_1(0x00425cc0, 0x2be)
bool t_adv_abandoned_mine::process_timed_events(t_adventure_map& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3120
VA_CHS_1_1(0x00425f80, 0x24c)
bool t_adv_abandoned_mine::process_continuous_events(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3121
VA_CHS_1_1(0x004261d0, 0x262)
bool t_adv_abandoned_mine::process_triggerable_events(t_adventure_map& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 22, just before on_combat_end in the alphabetical slot run; calls the garrison's 2125e0, which runs creature slot 0xbc (on_begin_turn), then the empty base method; map:3122
VA_CHS_1_1(0x00426440, 0x14)
void t_adv_abandoned_mine::on_begin_turn()
{
    // Body unavailable.
}

// confidence:A; read; slot 24, just after on_combat_end; calls the garrison's 212620, which runs creature slot 0xc0 (on_end_turn), then the empty base method; map:3123
VA_CHS_1_1(0x00426460, 0x14)
void t_adv_abandoned_mine::on_end_turn()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3124
VA_CHS_1_1(0x00426480, 0x24)
float t_adv_abandoned_mine::ai_activation_value_drop(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; jumps to t_creature_array::get_anti_stealth_level with this+0x48; slot 9 of t_adv_abandoned_mine and t_creature_bank, both hold their t_creature_array at +0x48; shares its body with map 23224; map:3125
VA_CHS_1_1(0x004264b0, 0x8)
t_skill_mastery t_adv_abandoned_mine::get_anti_stealth_level() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71307; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00426d40, 0x20)
// adv_abandoned_mine$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71309; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00426d60, 0x5c)
// adv_abandoned_mine$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71310
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_abandoned_mine$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71311
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_abandoned_mine$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71312
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_abandoned_mine$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3126
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_abandoned_mine)

// confidence:A; read; slot 0 of all four t_adv_abandoned_mine vftables; calls 226c0, then the t_abstract_adv_object virtual base dtor, frees on bit 0; shares its body with map 3126; map:3127
VA_CHS_1_1_COMPGEN(0x00422680, 0x33, SCALAR_DELETING_DTOR, t_adv_abandoned_mine)

// name:A; map symbol; map:3128
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bool_array::t_bool_array()
{
    // Body unavailable.
}

// name:A; map symbol; map:3129
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bool_array::~t_bool_array()
{
    // Body unavailable.
}

// name:A; map symbol; map:3130
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_abandoned_mine::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_abandoned_mine deleting dtor before the virtual base dtor; destroys +0xd0, +0xc0, +0xb0, +0xa0 vectors, the 4-event array +0x90 and the garrison at +0x48; map:3131
VA_CHS_1_1(0x004226c0, 0x17f)
t_adv_abandoned_mine::~t_adv_abandoned_mine()
{
    // Body unavailable.
}

// confidence:A; read; grows the byte vector to index + 1 with zeros if needed and returns begin + index as a reference: non-const t_bool_array::operator[]; map:3132
VA_CHS_1_1(0x00431860, 0x1e1)
bool& t_bool_array::operator[](int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_cache<t_sound> vftable and releases +4; called by the deleting dtor f0840 shared by t_sound_cache and its base; activate_trigger destroys its local t_sound_cache with it; shares its body with map 3205; map:3133
VA_CHS_1_1(0x00422f00, 0x1d)
t_sound_cache::~t_sound_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:3134
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_playing_sound>::~t_counted_ptr<t_playing_sound>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3135
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_dialog::open(t_screen_point arg_0, bool arg_1, t_vertical_alignment arg_2, bool arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:3136
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_window* t_window::get_parent() const
{
    // Body unavailable.
}

// confidence:A; read; returns through the hidden pointer a rect {0, 0, +0x98 - +0x90, +0x9c - +0x94}, the window rect moved to the origin: get_client_rect; map:3137
VA_CHS_1_1(0x00422f20, 0x3a)
t_screen_rect t_window::get_client_rect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3138
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero_keyword_replacer::t_hero_keyword_replacer()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_keyword_replacer vftable after building an empty string map (nil 0x9db574, 0x30-byte nodes) at +0xc and clearing +4 and +8; map:3139
VA_CHS_1_1(0x00422f60, 0xcc)
t_keyword_replacer::t_keyword_replacer()
{
    // Body unavailable.
}

// name:A; map symbol; map:3140
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_keyword_replacer)

// confidence:B; anchor; virtual; map:3141
VA_CHS_1_1_COMPGEN(0x00423030, 0x1e, SCALAR_DELETING_DTOR, t_keyword_replacer)

// name:A; map symbol; map:3142
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_hero_keyword_replacer)

// confidence:A; read; calls ~t_hero_keyword_replacer 23070, tests bit 0, frees; slot 0 of that class; shares its body with map 3142; map:3143
VA_CHS_1_1_COMPGEN(0x00423050, 0x1e, SCALAR_DELETING_DTOR, t_hero_keyword_replacer)

// confidence:A; read; called by the t_hero_keyword_replacer deleting dtor before the bit 0 test; jumps to the base ~t_keyword_replacer; map:3144
VA_CHS_1_1(0x00423070, 0x5)
t_hero_keyword_replacer::~t_hero_keyword_replacer()
{
    // Body unavailable.
}

// name:A; map symbol; map:3145
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_player::is_computer() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3146
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_basic_dialog>::~t_counted_ptr<t_basic_dialog>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3147
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_context>::~t_counted_ptr<t_combat_context>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3148
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool attacker_lost(t_combat_result arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3149
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_map_point::t_adv_map_point()
{
    // Body unavailable.
}

// name:A; map symbol; map:3150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material t_adv_abandoned_mine::get_material() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3151
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_qualified_adv_object_type::major_subtype() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3152
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_keyword_replacer::add_keyword(std::string const& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:3153
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_mine>::~t_counted_ptr<t_mine>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3154
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_abandoned_mine>::~t_counted_ptr<t_adv_abandoned_mine>()
{
    // Body unavailable.
}

// confidence:A; read; returns t_adventure_map +0x240, the index t_adventure_map::get_local_player (a4f70) uses; passed as owner to the t_caravan constructor (get_current_player_number is +0xe0); map:3155
VA_CHS_1_1(0x006570f0, 0x7)
int t_adventure_map::get_local_player_number() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3156
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_context_town::t_script_context_town(
    t_adventure_map* arg_0,
    t_owned_adv_object* arg_1,
    t_creature_array* arg_2,
    t_creature_array* arg_3,
    t_player* arg_4,
    t_adv_map_point const* arg_5,
    t_town* arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; returns int +0xe8 of the t_adventure_map (ai+0x28c), the day counter that consider_caravans takes % 5; map:3157
VA_CHS_1_1(0x0047d7e0, 0x7)
int t_adventure_map::get_day() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3158
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_ownable_timed_event::has_executed() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3159
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_ownable_continuous_event::get_run_only_during_owners_turn() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3160
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_triggerable_event::get_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3205
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_sound>::~t_abstract_cache<t_sound>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3206
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_built_in_event>& t_counted_ptr<t_ownable_built_in_event>::operator=(
    t_ownable_built_in_event* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; calls slot 3 remove_reference under lock, then releases the counted pointer; destroys the t_cached_ptr<t_sound> locals of the get_sound family and of activate_trigger; map:3207
VA_CHS_1_1(0x00426b00, 0x74)
t_cached_ptr<t_sound>::~t_cached_ptr<t_sound>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3208
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound* t_cached_ptr<t_sound>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3209
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_abandoned_mine>::t_object_registration<t_adv_abandoned_mine>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3210
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_basic_dialog>::t_counted_ptr<t_basic_dialog>(t_basic_dialog* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3211
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_basic_dialog>::t_counted_ptr<t_basic_dialog>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3212
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_basic_dialog>& t_counted_ptr<t_basic_dialog>::operator=(t_basic_dialog* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3213
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_dialog* t_counted_ptr<t_basic_dialog>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3214
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_context>::t_counted_ptr<t_combat_context>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3215
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_context>& t_counted_ptr<t_combat_context>::operator=(t_combat_context* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3216
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_context& t_counted_ptr<t_combat_context>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3217
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_mine>::t_counted_ptr<t_mine>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3218
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_mine>& t_counted_ptr<t_mine>::operator=(t_mine* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3219
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mine* t_counted_ptr<t_mine>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3220
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_abandoned_mine>::t_counted_ptr<t_adv_abandoned_mine>(t_adv_abandoned_mine* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3221
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_random_number_generator::operator()(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; seed = seed * 0x343fd + 0x269ec3, returns (seed >> 16) & 0x7fff: t_random_number_generator::operator()(), no bit counting; map:3222
VA_CHS_1_1(0x0042d260, 0x24)
int t_random_number_generator::operator()()
{
    // Body unavailable.
}

// name:A; map symbol; map:3223
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_garrison_scriptable_event enum_incr(t_garrison_scriptable_event& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3224
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_timed_event>& t_counted_ptr<t_ownable_timed_event>::operator=(
    t_ownable_timed_event* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3225
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_triggerable_event>& t_counted_ptr<t_ownable_triggerable_event>::operator=(
    t_ownable_triggerable_event* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3226
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_ownable_continuous_event>& t_counted_ptr<t_ownable_continuous_event>::operator=(
    t_ownable_continuous_event* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3227
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3232
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache<t_sound>")

// name:A; map symbol; map:3233
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache<t_sound>")

// name:A; map symbol; map:3234
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_sound>>::~t_counted_ptr<t_abstract_cache_data<t_sound>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3235
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_abandoned_mine>::t_object_factory<t_adv_abandoned_mine>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_abandoned_mine>; news 0xf0 bytes and calls the t_adv_abandoned_mine ctor with the string; map:3236
VA_CHS_1_1(0x00426b80, 0x65)
t_stationary_adventure_object* t_object_factory<t_adv_abandoned_mine>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3238
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_abandoned_mine)

// name:A; map symbol; map:3239
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_abandoned_mine)

// name:A; map symbol; map:3240
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_abandoned_mine)

// name:A; map symbol; map:3241
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 152}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3242
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 152}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3243
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 152}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3244
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{160}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3245
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 152}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3246
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 152}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3247
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 152}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3248
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 152}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3249
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 152}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3250
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 152}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3251
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 152}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3252
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 152}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3253
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 152}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3254
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 152}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3255
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 152}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3256
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 152}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3257
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 152}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3258
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 152}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3259
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 152}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3260
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 152}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3261
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 152}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3262
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 152}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3263
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 152}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3264
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 152}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3265
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 152}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0xa0 and jumps to e9020; map:3266
VA_CHS_1_1(0x00426f80, 0xb)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{160}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3267
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 160}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3268
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 160}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3269
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 160}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3270
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_creature_array* t_creature_array::get_creature_array`adjustor{88}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3271
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 160}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3272
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 160}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (12 symbols) ===

// name:A; map symbol; map:42630
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_abandoned_mine::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42631
DATA_CHS_1_1_COMPGEN(0x008d9948, "const t_adv_abandoned_mine::`vftable'")

// confidence:B; rtti-order; map:42632
DATA_CHS_1_1_COMPGEN(0x008d9a08, "const t_adv_abandoned_mine::`vftable'{for `t_creature_array'}")

// confidence:B; rtti-order; map:42633
DATA_CHS_1_1_COMPGEN(0x008d9a3c, "const t_adv_abandoned_mine::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42634
DATA_CHS_1_1_COMPGEN(0x008d9a44, "const t_adv_abandoned_mine::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42635
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_abandoned_mine::`vbtable'")

// name:A; map symbol; map:42636
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_abandoned_mine::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42637
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_abandoned_mine::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42638
DATA_CHS_1_1_COMPGEN(0x008d9b20, "const t_hero_keyword_replacer::`vftable'")

// confidence:A; rtti-name; map:42639
DATA_CHS_1_1_COMPGEN(0x008d9b2c, "const t_keyword_replacer::`vftable'")

// confidence:A; rtti-name; map:42640
DATA_CHS_1_1_COMPGEN(0x008d9b18, "const t_abstract_cache<t_sound>::`vftable'")

// confidence:A; rtti-name; map:42641
DATA_CHS_1_1_COMPGEN(0x008d9940, "const t_object_factory<t_adv_abandoned_mine>::`vftable'")

// === .rdata$r (26 symbols) ===

// name:A; map symbol; map:47660
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_abandoned_mine::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_abandoned_mine@@;vft=4d9948;col=5025b0;td=59f390;chd=502690;offset=236;cdOffset=0;validated-hierarchy; map:47661
DATA_CHS_1_1_COMPGEN(0x009025b0, "const t_adv_abandoned_mine::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47662
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_abandoned_mine::`RTTI Complete Object Locator'{for `t_creature_array'}")

// name:A; map symbol; map:47663
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_abandoned_mine::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=502610;pmd=80,-1,0;attributes=9;validated-hierarchy-link; map:47664
DATA_CHS_1_1_COMPGEN(0x00902610, "t_uncopyable::`RTTI Base Class Descriptor at (80, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_creature_array@@;bcd=502628;pmd=72,-1,0;attributes=0;validated-hierarchy-link; map:47665
DATA_CHS_1_1_COMPGEN(0x00902628, "t_creature_array::`RTTI Base Class Descriptor at (72, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_abandoned_mine@@;bcd=502640;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47666
DATA_CHS_1_1_COMPGEN(0x00902640, "t_adv_abandoned_mine::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_abandoned_mine@@;vft=4d9948;col=5025b0;td=59f390;chd=502690;offset=236;cdOffset=0;validated-hierarchy; map:47667
DATA_CHS_1_1_COMPGEN(0x00902658, "t_adv_abandoned_mine::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_abandoned_mine@@;vft=4d9948;col=5025b0;td=59f390;chd=502690;offset=236;cdOffset=0;validated-hierarchy; map:47668
DATA_CHS_1_1_COMPGEN(0x00902690, "t_adv_abandoned_mine::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47669
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_abandoned_mine::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_keyword_replacer@@;bcd=5026b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47670
DATA_CHS_1_1_COMPGEN(0x009026b8, "t_keyword_replacer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_hero_keyword_replacer@@;bcd=5026d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47671
DATA_CHS_1_1_COMPGEN(0x009026d0, "t_hero_keyword_replacer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_hero_keyword_replacer@@;vft=4d9b20;col=502708;td=59f3e0;chd=5026f8;offset=0;cdOffset=0;validated-hierarchy; map:47672
DATA_CHS_1_1_COMPGEN(0x009026e8, "t_hero_keyword_replacer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_hero_keyword_replacer@@;vft=4d9b20;col=502708;td=59f3e0;chd=5026f8;offset=0;cdOffset=0;validated-hierarchy; map:47673
DATA_CHS_1_1_COMPGEN(0x009026f8, "t_hero_keyword_replacer::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_hero_keyword_replacer@@;vft=4d9b20;col=502708;td=59f3e0;chd=5026f8;offset=0;cdOffset=0;validated-hierarchy; map:47674
DATA_CHS_1_1_COMPGEN(0x00902708, "const t_hero_keyword_replacer::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_keyword_replacer@@;vft=4d9b2c;col=502780;td=59f3b8;chd=502770;offset=0;cdOffset=0;validated-hierarchy; map:47675
DATA_CHS_1_1_COMPGEN(0x00902764, "t_keyword_replacer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_keyword_replacer@@;vft=4d9b2c;col=502780;td=59f3b8;chd=502770;offset=0;cdOffset=0;validated-hierarchy; map:47676
DATA_CHS_1_1_COMPGEN(0x00902770, "t_keyword_replacer::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_keyword_replacer@@;vft=4d9b2c;col=502780;td=59f3b8;chd=502770;offset=0;cdOffset=0;validated-hierarchy; map:47677
DATA_CHS_1_1_COMPGEN(0x00902780, "const t_keyword_replacer::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_sound@@@@;bcd=502720;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47678
DATA_CHS_1_1_COMPGEN(0x00902720, "t_abstract_cache<t_sound>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_sound@@@@;vft=4d9b18;col=502750;td=59f408;chd=502740;offset=0;cdOffset=0;validated-hierarchy; map:47679
DATA_CHS_1_1_COMPGEN(0x00902738, "t_abstract_cache<t_sound>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_sound@@@@;vft=4d9b18;col=502750;td=59f408;chd=502740;offset=0;cdOffset=0;validated-hierarchy; map:47680
DATA_CHS_1_1_COMPGEN(0x00902740, "t_abstract_cache<t_sound>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_sound@@@@;vft=4d9b18;col=502750;td=59f408;chd=502740;offset=0;cdOffset=0;validated-hierarchy; map:47681
DATA_CHS_1_1_COMPGEN(0x00902750, "const t_abstract_cache<t_sound>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_abandoned_mine@@@@;bcd=502560;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47682
DATA_CHS_1_1_COMPGEN(0x00902560, "t_object_factory<t_adv_abandoned_mine>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_abandoned_mine@@@@;vft=4d9940;col=502598;td=59f350;chd=502588;offset=0;cdOffset=0;validated-hierarchy; map:47683
DATA_CHS_1_1_COMPGEN(0x00902578, "t_object_factory<t_adv_abandoned_mine>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_abandoned_mine@@@@;vft=4d9940;col=502598;td=59f350;chd=502588;offset=0;cdOffset=0;validated-hierarchy; map:47684
DATA_CHS_1_1_COMPGEN(0x00902588, "t_object_factory<t_adv_abandoned_mine>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_abandoned_mine@@@@;vft=4d9940;col=502598;td=59f350;chd=502588;offset=0;cdOffset=0;validated-hierarchy; map:47685
DATA_CHS_1_1_COMPGEN(0x00902598, "const t_object_factory<t_adv_abandoned_mine>::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_abandoned_mine@@;td=59f390;validated-header; map:57396
DATA_CHS_1_1_COMPGEN(0x0099f390, "t_adv_abandoned_mine `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_keyword_replacer@@;td=59f3b8;validated-header; map:57397
DATA_CHS_1_1_COMPGEN(0x0099f3b8, "t_keyword_replacer `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_hero_keyword_replacer@@;td=59f3e0;validated-header; map:57398
DATA_CHS_1_1_COMPGEN(0x0099f3e0, "t_hero_keyword_replacer `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_sound@@@@;td=59f408;validated-header; map:57399
DATA_CHS_1_1_COMPGEN(0x0099f408, "t_abstract_cache<t_sound> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_abandoned_mine@@@@;td=59f350;validated-header; map:57400
DATA_CHS_1_1_COMPGEN(0x0099f350, "t_object_factory<t_adv_abandoned_mine> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59938
DATA_CHS_1_1(0x009db568)
t_object_registration<t_adv_abandoned_mine> registration; // Initial value unavailable.

} // anonymous namespace

// name:A; map symbol; map:59939
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<std::string, std::pair<std::string const, std::string>, std::map<std::string, std::string, t_string_insensitive_less, std::allocator<std::string>>::_Kfn, t_string_insensitive_less, std::allocator<std::string>>::_Node*std::_Tree<std::string, std::pair<std::string const, std::string>, std::map<std::string, std::string, t_string_insensitive_less, std::allocator<std::string>>::_Kfn, t_string_insensitive_less, std::allocator<std::string>>::_Nil; // Initial value unavailable.
