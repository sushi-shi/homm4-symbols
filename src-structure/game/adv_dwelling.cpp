// adv_dwelling.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_dwelling.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 97/265 (A:62 B:31 C:4); unaccounted 168; skipped std 25.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (201 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71156; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00436d50, 0x15, STATIC_INIT_DISPATCH, "adv_dwelling#1")

// name:C; dyninit; see ledger; map:71157
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_dwelling#1")

// confidence:B; dyninit-init; owner-conf-B; map:71158; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00436d70, 0x1c, STATIC_INIT_DISPATCH, g_dwelling_registration)

// name:B; dyninit; see ledger; map:71159
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_dwelling_registration)

// confidence:B; dyninit-init; owner-conf-B; map:71160; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00436d90, 0x1c, STATIC_INIT_DISPATCH, g_random_dwelling_registration)

// name:B; dyninit; see ledger; map:71161
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_random_dwelling_registration)

namespace {

// confidence:A; read; returns "creature_generators." plus the generator name ("Altar_of_Air" table) of the creature type in EDX, through ECX; map:4242
VA_CHS_1_1(0x00436db0, 0xdf)
std::string create_model_name(t_creature_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds once five static vectors of creature types by level (get_traits +0x40), skipping 0x26, 0x32, 0x34, and returns a random type of the level in ECX; map:4243
VA_CHS_1_1(0x00436e90, 0xe9)
t_creature_type pick_creature_type(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:71162; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00436f80, 0x14)
// pick_creature_type$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; stores the t_adv_dwelling vftables, base name from create_model_name(type), player colour to +0x4c, fills the creature array with the initial growth; map:4244
VA_CHS_1_1(0x00436fc0, 0x21b)
t_adv_dwelling::t_adv_dwelling(t_creature_type arg_0, t_player_color arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_adv_dwelling vftables, takes the creature type from the qualified type (+4) and fills the creature array with the initial growth; called by the factory with type; map:4245
VA_CHS_1_1(0x004374f0, 0x1d9)
t_adv_dwelling::t_adv_dwelling(std::string const& arg_0, t_qualified_adv_object_type const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4246
VA_CHS_1_1(0x004376d0, 0x112)
bool t_adv_dwelling::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; returns 6 in slot 13 (get_version) of t_adv_dwelling and t_adv_garrison; stands between t_adv_dwelling::read_from_map and read; shares its body with map 4602; map:4247
VA_CHS_1_1(0x004377f0, 0x6)
int t_adv_dwelling::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4248
VA_CHS_1_1(0x00437800, 0x264)
bool t_adv_dwelling::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4249
VA_CHS_1_1(0x00437a70, 0x5d)
bool t_adv_dwelling::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4250
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_dwelling::set_initial_values(t_creature_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4251
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_dwelling::grow(int arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4252
VA_CHS_1_1(0x00437ad0, 0x45)
void t_adv_dwelling::process_new_day()
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:71163; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00437b20, 0x11, STATIC_INIT_DISPATCH, "adv_dwelling#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:71164; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00437b40, 0xd2, STATIC_CTOR, "adv_dwelling#4")

// name:C; dyninit; see ledger; map:71165
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_dwelling#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:71166; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00437c20, 0xa, STATIC_DTOR, "adv_dwelling#4")

// confidence:A; read; slot 3 of t_adv_dwelling: marks the visitor in the vector +0xb0, plays the dialog sound, "refused_ally" text for an allied owner, run_combat against the guards and visit; map:4253
VA_CHS_1_1(0x00437c30, 0x97c)
void t_adv_dwelling::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 23 of t_adv_dwelling: update_army, then visit(army, frame) for combat results above 3 except 8; map:4254
VA_CHS_1_1(0x004385b0, 0x32)
void t_adv_dwelling::on_combat_end(
    t_army* arg_0,
    t_combat_result arg_1,
    t_creature_array* arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; called by activate_trigger and on_combat_end: "no_heroes" and "empty" texts, takes ownership, sells creatures through t_creature_purchaser::go_shopping or the recruit dialog; map:4255
VA_CHS_1_1(0x004385f0, 0x5e5)
void t_adv_dwelling::visit(t_army* arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; news t_recruit_dialog with the creature type, growth / 14 available, the owner's funds and the discounted price; on accept adds the creatures and subtracts amount * cost (7 materials); map:4256
VA_CHS_1_1(0x00438be0, 0x20f)
void t_adv_dwelling::run_recruit_dialog(t_window* arg_0, t_creature_array& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4257
VA_CHS_1_1(0x00438df0, 0xa9c)
void t_adv_dwelling::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4258
VA_CHS_1_1(0x004398b0, 0x67)
void t_adv_dwelling::set_owner(int arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4259
VA_CHS_1_1(0x00439920, 0x3d)
void t_adv_dwelling::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4260
VA_CHS_1_1(0x00439960, 0x38)
void t_adv_dwelling::destroy()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4261
VA_CHS_1_1(0x004399a0, 0x5c)
bool t_adv_dwelling::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4262
VA_CHS_1_1(0x00439a00, 0x44)
void t_adv_dwelling::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4263
VA_CHS_1_1(0x00439a50, 0x283)
float t_adv_dwelling::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4264
VA_CHS_1_1(0x00439dc0, 0x60)
float t_adv_dwelling::ai_activation_value_drop(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4265
VA_CHS_1_1(0x00439e20, 0x8)
t_skill_mastery t_adv_dwelling::get_anti_stealth_level() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4266
VA_CHS_1_1(0x00439e30, 0x37)
bool t_adv_dwelling::is_triggered_by(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; stores the t_random_adv_dwelling vftables over t_owned_scriptable_adv_object and sets +0x64 = 0x2f; called by its object factory; map:4267
VA_CHS_1_1(0x00439e70, 0x182)
t_random_adv_dwelling::t_random_adv_dwelling(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4268
VA_CHS_1_1(0x0043a100, 0x9b)
bool t_random_adv_dwelling::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4269
VA_CHS_1_1(0x0043a1a0, 0xbb)
void t_random_adv_dwelling::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4270
VA_CHS_1_1(0x0043a260, 0x6d)
bool t_random_adv_dwelling::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71167; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0043a3b0, 0x20)
// adv_dwelling$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71169; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0043a3d0, 0x5c)
// adv_dwelling$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_dwelling$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71171
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_dwelling$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71172
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_dwelling$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4272
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_scriptable_adv_object::t_owned_scriptable_adv_object(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4273
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_owned_scriptable_adv_object)

// confidence:A; read; slot 0 of t_owned_scriptable_adv_object at all three vftables: calls 37340, destroys the virtual base at +0x68, tests bit 0, frees; shares its body with map 4273; map:4274
VA_CHS_1_1_COMPGEN(0x00437310, 0x2d, SCALAR_DELETING_DTOR, t_owned_scriptable_adv_object)

// name:A; map symbol; map:4275
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_owned_scriptable_adv_object::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_owned_scriptable_adv_object deleting dtor: releases the counted events of the vector at +0x54, then ~t_adventure_object and ~t_abstract_stationary_adv_object; map:4276
VA_CHS_1_1(0x00437340, 0xa0)
t_owned_scriptable_adv_object::~t_owned_scriptable_adv_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:4277
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_dwelling)

// confidence:A; read; slot 0 of t_adv_dwelling at all four vftables: calls 37420, destroys the virtual base at +0xc4, tests bit 0, frees; shares its body with map 4277; map:4278
VA_CHS_1_1_COMPGEN(0x004373e0, 0x33, VECTOR_DELETING_DTOR, t_adv_dwelling)

// name:A; map symbol; map:4279
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_dwelling::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_dwelling deleting dtor: frees the visited vector at +0xb4, ~t_creature_array at +0x64, then the event vector of the scriptable base; map:4280
VA_CHS_1_1(0x00437420, 0xcf)
t_adv_dwelling::~t_adv_dwelling()
{
    // Body unavailable.
}

// name:A; map symbol; map:4281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_type t_adv_dwelling::get_creature_type() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:4282
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_base_class_map_format_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4283
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_base_class_save_format_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:4284
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_ally(t_player const* arg_0, t_player const* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:4285
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material_array const& t_player::get_funds() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_player::spend(t_material_array const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material_array& t_material_array::operator-=(t_material_array const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_recruit_dialog::get_amount() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4289
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material_array t_recruit_dialog::get_total_cost() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4290
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material_array operator*(t_material_array arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:4291
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_recruit_dialog>::~t_counted_ptr<t_recruit_dialog>()
{
    // Body unavailable.
}

// confidence:A; read; subtracts the window's top left at +0x90/+0x94 from the given point and returns it through the hidden pointer; the inlined get_interface_origin calls it with the interface window's corner; map:4292
VA_CHS_1_1(0x00824110, 0x27)
t_screen_point t_window::to_client(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns players[+0x240].player from the 12-byte player vector at +0x5dc; +0x240 is the local player (current player is +0xe0, c7e60); map:4293
VA_CHS_1_1(0x004a4f70, 0x14)
t_player& t_adventure_map::get_local_player() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4294
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_ai::moving_last_army() const
{
    // Body unavailable.
}

// confidence:A; read; calls ~t_creature, then ~t_has_defense for the virtual base at +0xac without a delete: complete destructor of local t_creature objects in ai_value and t_basic_dialog::add_creature; map:4295
VA_CHS_1_1(0x00439ce0, 0x15)
// public: void t_creature::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_creature deleting dtor 20d210 before the virtual base +0xac: destroys the t_artifact vector (stride 0x58) at +0x78 of the inlined backpack base, then ~t_creature_stack; map:4296
VA_CHS_1_1(0x00439d00, 0xbb)
t_creature::~t_creature()
{
    // Body unavailable.
}

// confidence:A; read; destroys the 0x58-byte artifacts of the vector at +0x78 and calls ~t_creature_stack (body goes on at 20d290); called by the t_stack_with_backpack deleting dtor; map:4297
VA_CHS_1_1(0x0060d270, 0xc3)
t_stack_with_backpack::~t_stack_with_backpack()
{
    // Body unavailable.
}

// name:A; map symbol; map:4298
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_random_adv_dwelling)

// confidence:A; read; slot 0 of t_random_adv_dwelling at all three vftables: calls 3a040, destroys the virtual base at +0x88, tests bit 0, frees; shares its body with map 4298; map:4299
VA_CHS_1_1_COMPGEN(0x0043a000, 0x33, VECTOR_DELETING_DTOR, t_random_adv_dwelling)

// name:A; map symbol; map:4300
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_random_adv_dwelling::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_random_adv_dwelling deleting dtor before the virtual base: frees the string at +0x70, the event vector at +0x54, then ~t_adventure_object and ~t_abstract_stationary_adv_object; map:4301
VA_CHS_1_1(0x0043a040, 0xbb)
t_random_adv_dwelling::~t_random_adv_dwelling()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:4302
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int random_to_base_class_map_format_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:4303
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_dwelling>::~t_counted_ptr<t_adv_dwelling>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4304
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_random_adv_dwelling::get_creature_level() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4323
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_int_array<7>::operator[](int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; subtracts seven ints of the argument from this and returns this: t_int_array<7>::operator-=; map:4324
VA_CHS_1_1(0x0048e210, 0x27)
t_int_array<7>& t_int_array<7>::operator-=(t_int_array<7> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4325
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_int_array<7>& t_int_array<7>::operator*=(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4326
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_dwelling>::t_counted_ptr<t_adv_dwelling>(t_adv_dwelling* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_dwelling* t_counted_ptr<t_adv_dwelling>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4328
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_dwelling& t_counted_ptr<t_adv_dwelling>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4329
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_player& t_shared_ptr<t_player>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4330
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_register_with_type<t_adv_dwelling>::t_register_with_type<t_adv_dwelling>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4331
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_random_adv_dwelling>::t_object_registration<t_random_adv_dwelling>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4332
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_recruit_dialog>::t_counted_ptr<t_recruit_dialog>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4333
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_recruit_dialog>& t_counted_ptr<t_recruit_dialog>::operator=(t_recruit_dialog* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4334
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_recruit_dialog* t_counted_ptr<t_recruit_dialog>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4340
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory_with_type<t_adv_dwelling>::t_object_factory_with_type<t_adv_dwelling>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory_with_type<t_adv_dwelling>: news 0xd0 bytes and passes name and qualified type to the constructor; map:4341
VA_CHS_1_1(0x0043a2d0, 0x6a)
t_stationary_adventure_object* t_object_factory_with_type<t_adv_dwelling>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4342
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_random_adv_dwelling>::t_object_factory<t_random_adv_dwelling>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_random_adv_dwelling>: news 0x94 bytes and runs its constructor; map:4343
VA_CHS_1_1(0x0043a340, 0x65)
t_stationary_adventure_object* t_object_factory<t_random_adv_dwelling>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4344
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_owned_scriptable_adv_object)

// name:A; map symbol; map:4345
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_owned_scriptable_adv_object)

// name:A; map symbol; map:4346
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 28}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4347
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 28}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4348
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 28}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4349
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{36}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4350
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 28}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 28}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4352
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 28}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4353
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 28}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4354
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 28}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4355
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 28}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 28}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4357
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_player_color t_owned_adv_object::get_player_color`vtordisp{-4, 16}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4358
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 28}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 28}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 28}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4361
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 28}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4362
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 28}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4363
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 28}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4364
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 28}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4365
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 28}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4366
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 28}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4367
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 28}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4368
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 28}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4369
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 28}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4370
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 28}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4371
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 28}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x24 and jumps to e9020; map:4372
VA_CHS_1_1(0x0043a5f0, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{36}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4373
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 36}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4374
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 36}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4375
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 36}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4376
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 36}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4377
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_owned_adv_object::get_owner_number`vtordisp{-4, 16}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4378
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 36}'(void) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3a000; map:4379
VA_CHS_1_1_COMPGEN(0x0043a660, 0x8, VECTOR_DELETING_DTOR, t_random_adv_dwelling)

// name:A; map symbol; map:4380
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_adv_dwelling)

// name:A; map symbol; map:4381
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 60}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 60}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4383
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 60}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4384
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{68}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4385
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 60}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4386
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 60}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4387
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 60}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4388
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 60}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4389
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 60}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4390
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 60}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4391
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 60}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4392
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_player_color t_owned_adv_object::get_player_color`vtordisp{-4, 48}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4393
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 60}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4394
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 60}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4395
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 60}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4396
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 60}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4397
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 60}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4398
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 60}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4399
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 60}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4400
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 60}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4401
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 60}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4402
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 60}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4403
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 60}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4404
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 60}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4405
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 60}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4406
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 60}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x44 and jumps to e9020; map:4407
VA_CHS_1_1(0x0043a820, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{68}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4408
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 68}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4409
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 68}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4410
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 68}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4411
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 68}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4412
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_owned_adv_object::get_owner_number`vtordisp{-4, 48}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4413
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 68}'(void) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x8 and jumps to 373e0; map:4414
VA_CHS_1_1_COMPGEN(0x0043a890, 0x8, VECTOR_DELETING_DTOR, t_adv_dwelling)

// confidence:A; thunk; adjusts this by 0x64 and jumps to 373e0; map:4415
VA_CHS_1_1_COMPGEN(0x0043a8a0, 0x8, VECTOR_DELETING_DTOR, t_adv_dwelling)

// name:A; map symbol; map:4416
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_dwelling)

// name:A; map symbol; map:4417
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 120}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4418
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 120}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4419
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 120}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4420
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{128}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4421
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 120}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4422
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 120}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4423
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 120}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4424
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 120}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4425
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 120}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4426
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 120}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4427
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 120}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4428
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_player_color t_owned_adv_object::get_player_color`vtordisp{-4, 108}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4429
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 120}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4430
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 120}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4431
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 120}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4432
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 120}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4433
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 120}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4434
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 120}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4435
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 120}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4436
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 120}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4437
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 120}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4438
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 120}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4439
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 120}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4440
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 120}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4441
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 120}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4442
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 120}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x80 and jumps to e9020; map:4443
VA_CHS_1_1(0x0043aa60, 0xb)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{128}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4444
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 128}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4445
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 128}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4446
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 128}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4447
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_creature_array* t_creature_array::get_creature_array`adjustor{28}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4448
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 128}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4449
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_owned_adv_object::get_owner_number`vtordisp{-4, 108}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4450
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 128}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (25 symbols) ===

// name:A; map symbol; map:42777
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_dwelling::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42778
DATA_CHS_1_1_COMPGEN(0x008dbab8, "const t_adv_dwelling::`vftable'")

// confidence:B; rtti-order; map:42779
DATA_CHS_1_1_COMPGEN(0x008dbb78, "const t_adv_dwelling::`vftable'{for `t_creature_array'}")

// confidence:B; rtti-order; map:42780
DATA_CHS_1_1_COMPGEN(0x008dbbac, "const t_adv_dwelling::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42781
DATA_CHS_1_1_COMPGEN(0x008dbbb4, "const t_adv_dwelling::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42782
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_dwelling::`vbtable'")

// name:A; map symbol; map:42783
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_dwelling::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42784
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_dwelling::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42785
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_owned_scriptable_adv_object::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42786
DATA_CHS_1_1_COMPGEN(0x008dbc70, "const t_owned_scriptable_adv_object::`vftable'")

// confidence:B; rtti-order; map:42787
DATA_CHS_1_1_COMPGEN(0x008dbd30, "const t_owned_scriptable_adv_object::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42788
DATA_CHS_1_1_COMPGEN(0x008dbd38, "const t_owned_scriptable_adv_object::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42789
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_owned_scriptable_adv_object::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42790
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_owned_scriptable_adv_object::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42791
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffacccccd0000000000

// name:A; map symbol; map:42792
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@40018000000000000000

// name:A; map symbol; map:42793
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffef333330000000000

// name:A; map symbol; map:42794
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_adv_dwelling::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42795
DATA_CHS_1_1_COMPGEN(0x008dbe38, "const t_random_adv_dwelling::`vftable'")

// confidence:B; rtti-order; map:42796
DATA_CHS_1_1_COMPGEN(0x008dbef8, "const t_random_adv_dwelling::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42797
DATA_CHS_1_1_COMPGEN(0x008dbf00, "const t_random_adv_dwelling::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42798
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_adv_dwelling::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42799
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_adv_dwelling::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42800
DATA_CHS_1_1_COMPGEN(0x008dbaa8, "const t_object_factory_with_type<t_adv_dwelling>::`vftable'")

// confidence:A; rtti-name; map:42801
DATA_CHS_1_1_COMPGEN(0x008dbab0, "const t_object_factory<t_random_adv_dwelling>::`vftable'")

// === .rdata$r (32 symbols) ===

// name:A; map symbol; map:47954
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_dwelling::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_dwelling@@;vft=4dbab8;col=503f88;td=5a1788;chd=504070;offset=204;cdOffset=0;validated-hierarchy; map:47955
DATA_CHS_1_1_COMPGEN(0x00903f88, "const t_adv_dwelling::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47956
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_dwelling::`RTTI Complete Object Locator'{for `t_creature_array'}")

// name:A; map symbol; map:47957
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_dwelling::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=503fe8;pmd=108,-1,0;attributes=9;validated-hierarchy-link; map:47958
DATA_CHS_1_1_COMPGEN(0x00903fe8, "t_uncopyable::`RTTI Base Class Descriptor at (108, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_creature_array@@;bcd=504000;pmd=100,-1,0;attributes=0;validated-hierarchy-link; map:47959
DATA_CHS_1_1_COMPGEN(0x00904000, "t_creature_array::`RTTI Base Class Descriptor at (100, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_owned_scriptable_adv_object@@;bcd=5040e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47960
DATA_CHS_1_1_COMPGEN(0x009040e0, "t_owned_scriptable_adv_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_dwelling@@;bcd=504018;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47961
DATA_CHS_1_1_COMPGEN(0x00904018, "t_adv_dwelling::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_dwelling@@;vft=4dbab8;col=503f88;td=5a1788;chd=504070;offset=204;cdOffset=0;validated-hierarchy; map:47962
DATA_CHS_1_1_COMPGEN(0x00904030, "t_adv_dwelling::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_dwelling@@;vft=4dbab8;col=503f88;td=5a1788;chd=504070;offset=204;cdOffset=0;validated-hierarchy; map:47963
DATA_CHS_1_1_COMPGEN(0x00904070, "t_adv_dwelling::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47964
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_dwelling::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:47965
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_owned_scriptable_adv_object::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_owned_scriptable_adv_object@@;vft=4dbc70;col=504098;td=5a17a8;chd=504128;offset=112;cdOffset=0;validated-hierarchy; map:47966
DATA_CHS_1_1_COMPGEN(0x00904098, "const t_owned_scriptable_adv_object::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47967
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_owned_scriptable_adv_object::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_owned_scriptable_adv_object@@;vft=4dbc70;col=504098;td=5a17a8;chd=504128;offset=112;cdOffset=0;validated-hierarchy; map:47968
DATA_CHS_1_1_COMPGEN(0x009040f8, "t_owned_scriptable_adv_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_owned_scriptable_adv_object@@;vft=4dbc70;col=504098;td=5a17a8;chd=504128;offset=112;cdOffset=0;validated-hierarchy; map:47969
DATA_CHS_1_1_COMPGEN(0x00904128, "t_owned_scriptable_adv_object::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47970
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_owned_scriptable_adv_object::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:47971
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_adv_dwelling::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_random_adv_dwelling@@;vft=4dbe38;col=504150;td=5a1840;chd=5041e0;offset=144;cdOffset=0;validated-hierarchy; map:47972
DATA_CHS_1_1_COMPGEN(0x00904150, "const t_random_adv_dwelling::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47973
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_adv_dwelling::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_random_adv_dwelling@@;bcd=504198;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47974
DATA_CHS_1_1_COMPGEN(0x00904198, "t_random_adv_dwelling::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_random_adv_dwelling@@;vft=4dbe38;col=504150;td=5a1840;chd=5041e0;offset=144;cdOffset=0;validated-hierarchy; map:47975
DATA_CHS_1_1_COMPGEN(0x009041b0, "t_random_adv_dwelling::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_random_adv_dwelling@@;vft=4dbe38;col=504150;td=5a1840;chd=5041e0;offset=144;cdOffset=0;validated-hierarchy; map:47976
DATA_CHS_1_1_COMPGEN(0x009041e0, "t_random_adv_dwelling::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47977
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_adv_dwelling::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory_with_type@Vt_adv_dwelling@@@@;bcd=503ee8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47978
DATA_CHS_1_1_COMPGEN(0x00903ee8, "t_object_factory_with_type<t_adv_dwelling>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_dwelling@@@@;vft=4dbaa8;col=503f20;td=5a16f0;chd=503f10;offset=0;cdOffset=0;validated-hierarchy; map:47979
DATA_CHS_1_1_COMPGEN(0x00903f00, "t_object_factory_with_type<t_adv_dwelling>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_dwelling@@@@;vft=4dbaa8;col=503f20;td=5a16f0;chd=503f10;offset=0;cdOffset=0;validated-hierarchy; map:47980
DATA_CHS_1_1_COMPGEN(0x00903f10, "t_object_factory_with_type<t_adv_dwelling>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_dwelling@@@@;vft=4dbaa8;col=503f20;td=5a16f0;chd=503f10;offset=0;cdOffset=0;validated-hierarchy; map:47981
DATA_CHS_1_1_COMPGEN(0x00903f20, "const t_object_factory_with_type<t_adv_dwelling>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_random_adv_dwelling@@@@;bcd=503f38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47982
DATA_CHS_1_1_COMPGEN(0x00903f38, "t_object_factory<t_random_adv_dwelling>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_random_adv_dwelling@@@@;vft=4dbab0;col=503f70;td=5a1730;chd=503f60;offset=0;cdOffset=0;validated-hierarchy; map:47983
DATA_CHS_1_1_COMPGEN(0x00903f50, "t_object_factory<t_random_adv_dwelling>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_random_adv_dwelling@@@@;vft=4dbab0;col=503f70;td=5a1730;chd=503f60;offset=0;cdOffset=0;validated-hierarchy; map:47984
DATA_CHS_1_1_COMPGEN(0x00903f60, "t_object_factory<t_random_adv_dwelling>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_random_adv_dwelling@@@@;vft=4dbab0;col=503f70;td=5a1730;chd=503f60;offset=0;cdOffset=0;validated-hierarchy; map:47985
DATA_CHS_1_1_COMPGEN(0x00903f70, "const t_object_factory<t_random_adv_dwelling>::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_owned_scriptable_adv_object@@;td=5a17a8;validated-header; map:57472
DATA_CHS_1_1_COMPGEN(0x009a17a8, "t_owned_scriptable_adv_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_dwelling@@;td=5a1788;validated-header; map:57473
DATA_CHS_1_1_COMPGEN(0x009a1788, "t_adv_dwelling `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_random_adv_dwelling@@;td=5a1840;validated-header; map:57474
DATA_CHS_1_1_COMPGEN(0x009a1840, "t_random_adv_dwelling `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory_with_type@Vt_adv_dwelling@@@@;td=5a16f0;validated-header; map:57475
DATA_CHS_1_1_COMPGEN(0x009a16f0, "t_object_factory_with_type<t_adv_dwelling> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_random_adv_dwelling@@@@;td=5a1730;validated-header; map:57476
DATA_CHS_1_1_COMPGEN(0x009a1730, "t_object_factory<t_random_adv_dwelling> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59948
DATA_CHS_1_1(0x009dc874)
t_object_registration<t_random_adv_dwelling> g_random_dwelling_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:59949
DATA_CHS_1_1(0x009dc878)
t_register_with_type<t_adv_dwelling> g_dwelling_registration; // Initial value unavailable.

} // anonymous namespace
