// creature_bank.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\creature_bank.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 44/109 (A:29 B:14 C:1); unaccounted 65; skipped std 28.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (84 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:66988; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006178f0, 0x15, STATIC_INIT_DISPATCH, "creature_bank#1")

// name:C; dyninit; see ledger; map:66989
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "creature_bank#1")

// confidence:B; dyninit-init; owner-conf-B; map:66990; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00617910, 0x1c, STATIC_INIT_DISPATCH, registration)

// name:B; dyninit; see ledger; map:66991
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, registration)

namespace {

// confidence:A; read; constructs 0x15 records of 0xb4 bytes and fills them from the "creature_banks" table rows; map:23204
VA_CHS_1_1(0x00617930, 0x458)
t_bank_traits_table::t_bank_traits_table()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores the t_creature_bank vftables, constructs the bases from the stationary object argument and copies the bank's creature list from the traits table; ret 8 with virtual base flag; map:23205
VA_CHS_1_1(0x00617e30, 0x236)
t_creature_bank::t_creature_bank(t_stationary_adventure_object const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:66992
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_bank_traits const& get_traits(t_creature_bank_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; mov ecx, 9fb8a0; jmp 218080: exit routine of the function-local static t_bank_traits_table, passed to atexit by the inlined get_traits; map:66993; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00618070, 0xa)
// get_traits$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; marks the visiting player in the visited vector at +0xd8, plays the dialog sound, shows the bank's text with hero keywords and starts combat; slot 3, ret 16; map:23206
VA_CHS_1_1(0x006181e0, 0x8a0)
void t_creature_bank::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; on a won result gives the materials (+0xb0) and artifacts (+0x90) to the army, shows a dialog with the "defeat" text and empties the bank; slot 23, ret 16; map:23207
VA_CHS_1_1(0x00618a80, 0x458)
void t_creature_bank::on_combat_end(
    t_army* arg_0,
    t_combat_result arg_1,
    t_creature_array* arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23208
VA_CHS_1_1(0x00618ee0, 0x124)
void t_creature_bank::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23209
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_creature_bank::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23210
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_bank::read_postplacement(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23211
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_bank::reset()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23212
VA_CHS_1_1(0x00619010, 0x33)
void t_creature_bank::process_new_day()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23213
VA_CHS_1_1(0x00619050, 0x53b)
void t_creature_bank::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; maps slot 0x11 with the bool to 2, artifact types 0x7c and 0xa6 by the level of their effect, other artifacts by their level to a reward type 0-14; map:23214
VA_CHS_1_1(0x00619590, 0x120)
t_reward_artifact_type get_artifact_type(t_artifact const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; spends the value argument over 15 artifact kinds between the bank's minimum and maximum counts, calls create_artifacts(int *) and returns the amount spent; map:23215
VA_CHS_1_1(0x006196b0, 0x219)
int t_creature_bank::create_artifacts(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; keeps or returns the present artifacts by get_artifact_type against the 15 wanted counts, then creates missing ones per kind (parchment, potion, ...); map:23216
VA_CHS_1_1(0x006198d0, 0xcb8)
void t_creature_bank::create_artifacts(int* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; grows the 24.8 creature numbers at +0xa0 by get_monster_difficulty of the map argument, adds whole creatures to the array and calls set_reward; map:23217
VA_CHS_1_1(0x0061a590, 0x13d)
void t_creature_bank::add_value(int arg_0, t_adventure_map& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; splits the value by the creature traits' material weights into the 7 materials at +0xb0, rounds gold down to multiples of 250 and calls create_artifacts(int) for the artifact share; map:23218
VA_CHS_1_1(0x0061a6d0, 0x1ea)
void t_creature_bank::set_reward()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23219
VA_CHS_1_1(0x0061a8c0, 0x24f)
bool t_creature_bank::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23220
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_bank::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23221
VA_CHS_1_1(0x0061ab10, 0x410)
bool t_creature_bank::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23222
VA_CHS_1_1(0x0061af20, 0x1b6)
float t_creature_bank::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:23223
VA_CHS_1_1(0x0061b0e0, 0x101)
float t_creature_bank::ai_activation_value_drop(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23224
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_mastery t_creature_bank::get_anti_stealth_level() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66994; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0061b3d0, 0x20)
// creature_bank$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:66996; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0061b3f0, 0x5c)
// creature_bank$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:66997
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// creature_bank$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:66998
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// creature_bank$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:66999
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// creature_bank$tatexit4
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; zeroes three vectors at +0, +0x10, +0x20 and two 7-int arrays at +0x30 and +0x4c; element constructor of the table's 0xb4-byte records; map:23225
VA_CHS_1_1(0x00617d90, 0x4e)
t_bank_traits::t_bank_traits()
{
    // Body unavailable.
}

// confidence:A; read; frees the three vectors at +0x20, +0x10 and +0; element destructor given to the eh vector iterators of the 0xb4-byte bank traits; map:23226
VA_CHS_1_1(0x00617de0, 0x50)
t_bank_traits::~t_bank_traits()
{
    // Body unavailable.
}

// name:A; map symbol; map:23227
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bank_traits const& t_bank_traits_table::operator[](t_creature_bank_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; eh vector destructor over 0x15 elements of 0xb4 bytes with ~t_bank_traits; reached from the exit stub of the static table; map:23228
VA_CHS_1_1(0x00618080, 0x13)
t_bank_traits_table::~t_bank_traits_table()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:23229
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_creature_bank)

// confidence:A; read; slot 0 of t_creature_bank: calls ~t_creature_bank, destroys the virtual bases at +0xec and +0xf4, deletes on bit 0; shares its body with map 23229; map:23230
VA_CHS_1_1_COMPGEN(0x006180a0, 0x33, SCALAR_DELETING_DTOR, t_creature_bank)

// name:A; map symbol; map:23231
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_creature_bank::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; frees the vectors at +0xd8, +0xa0 and the artifacts (0x58 stride) at +0x90, then ~t_creature_array at +0x48 and the stationary object base; map:23232
VA_CHS_1_1(0x006180e0, 0xff)
t_creature_bank::~t_creature_bank()
{
    // Body unavailable.
}

// name:A; map symbol; map:23233
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_player::gain(t_material_array const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23234
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_level t_artifact::get_level() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23256
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_effect& t_counted_ptr<t_artifact_effect>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23257
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_creature_bank>::t_object_registration<t_creature_bank>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23258
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_creature_bank_type const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:23259
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_bank_type get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23260
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_pair get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23267
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_creature_bank>::t_object_factory<t_creature_bank>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of the bank factory: new 0xf8, a temporary t_stationary_adventure_object, then the t_creature_bank constructor; ret 8; map:23268
VA_CHS_1_1(0x0061b270, 0x15a)
t_stationary_adventure_object* t_object_factory<t_creature_bank>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23269
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_creature_bank)

// name:A; map symbol; map:23270
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_creature_bank)

// name:A; map symbol; map:23271
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_creature_bank)

// name:A; map symbol; map:23272
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 160}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23273
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 160}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23274
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 160}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23275
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{168}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23276
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 160}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23277
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 160}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23278
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 160}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23279
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 160}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23280
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 160}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 160}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23282
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 160}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23283
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 160}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23284
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 160}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23285
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 160}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 160}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 160}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 160}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23289
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 160}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23290
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 160}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23291
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 160}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23292
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 160}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23293
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 160}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23294
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 160}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23295
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 160}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23296
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 160}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0xa8 and jumps to e9020; map:23297
VA_CHS_1_1(0x0061b610, 0xb)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{168}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23298
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 168}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23299
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 168}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23300
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 168}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23301
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_creature_array* t_creature_array::get_creature_array`adjustor{96}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23302
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 168}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:23303
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 168}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (10 symbols) ===

// name:A; map symbol; map:44176
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@40078000000000000000

// name:A; map symbol; map:44177
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature_bank::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44178
DATA_CHS_1_1_COMPGEN(0x008eb7dc, "const t_creature_bank::`vftable'")

// confidence:B; rtti-order; map:44179
DATA_CHS_1_1_COMPGEN(0x008eb89c, "const t_creature_bank::`vftable'{for `t_creature_array'}")

// confidence:B; rtti-order; map:44180
DATA_CHS_1_1_COMPGEN(0x008eb8d0, "const t_creature_bank::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44181
DATA_CHS_1_1_COMPGEN(0x008eb8d8, "const t_creature_bank::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44182
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature_bank::`vbtable'")

// name:A; map symbol; map:44183
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature_bank::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44184
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature_bank::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:44185
DATA_CHS_1_1_COMPGEN(0x008eb7c8, "const t_object_factory<t_creature_bank>::`vftable'")

// === .rdata$r (12 symbols) ===

// name:A; map symbol; map:51569
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature_bank::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_creature_bank@@;vft=4eb7dc;col=5163d0;td=5b72e0;chd=516480;offset=244;cdOffset=0;validated-hierarchy; map:51570
DATA_CHS_1_1_COMPGEN(0x009163d0, "const t_creature_bank::`RTTI Complete Object Locator'")

// name:A; map symbol; map:51571
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature_bank::`RTTI Complete Object Locator'{for `t_creature_array'}")

// name:A; map symbol; map:51572
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature_bank::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_creature_bank@@;bcd=516430;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51573
DATA_CHS_1_1_COMPGEN(0x00916430, "t_creature_bank::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_creature_bank@@;vft=4eb7dc;col=5163d0;td=5b72e0;chd=516480;offset=244;cdOffset=0;validated-hierarchy; map:51574
DATA_CHS_1_1_COMPGEN(0x00916448, "t_creature_bank::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_creature_bank@@;vft=4eb7dc;col=5163d0;td=5b72e0;chd=516480;offset=244;cdOffset=0;validated-hierarchy; map:51575
DATA_CHS_1_1_COMPGEN(0x00916480, "t_creature_bank::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51576
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_creature_bank::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_creature_bank@@@@;bcd=516380;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51577
DATA_CHS_1_1_COMPGEN(0x00916380, "t_object_factory<t_creature_bank>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_creature_bank@@@@;vft=4eb7c8;col=5163b8;td=5b7298;chd=5163a8;offset=0;cdOffset=0;validated-hierarchy; map:51578
DATA_CHS_1_1_COMPGEN(0x00916398, "t_object_factory<t_creature_bank>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_creature_bank@@@@;vft=4eb7c8;col=5163b8;td=5b7298;chd=5163a8;offset=0;cdOffset=0;validated-hierarchy; map:51579
DATA_CHS_1_1_COMPGEN(0x009163a8, "t_object_factory<t_creature_bank>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_creature_bank@@@@;vft=4eb7c8;col=5163b8;td=5b7298;chd=5163a8;offset=0;cdOffset=0;validated-hierarchy; map:51580
DATA_CHS_1_1_COMPGEN(0x009163b8, "const t_object_factory<t_creature_bank>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_creature_bank@@;td=5b72e0;validated-header; map:58396
DATA_CHS_1_1_COMPGEN(0x009b72e0, "t_creature_bank `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_creature_bank@@@@;td=5b7298;validated-header; map:58397
DATA_CHS_1_1_COMPGEN(0x009b7298, "t_object_factory<t_creature_bank> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60186
DATA_CHS_1_1(0x009fb89c)
t_object_registration<t_creature_bank> registration; // Initial value unavailable.

} // anonymous namespace
