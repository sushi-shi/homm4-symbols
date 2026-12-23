// sanctuary.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\sanctuary.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 86/149 (A:50 B:23 C:13); unaccounted 63; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (88 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63332; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078c980, 0x15, STATIC_INIT_DISPATCH, "sanctuary#1")

// name:C; dyninit; see ledger; map:63333
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "sanctuary#1")

// confidence:B; dyninit-init; owner-conf-B; map:63334; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078c9a0, 0x1c, STATIC_INIT_DISPATCH, k_registration)

// name:B; dyninit; see ledger; map:63335
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_registration)

// confidence:B; dyninit-init; owner-conf-B; map:63336; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078c9c0, 0x1c, STATIC_INIT_DISPATCH, k_sea_sanctuary_registration)

// name:B; dyninit; see ledger; map:63337
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_sea_sanctuary_registration)

// confidence:A; read; stores the t_sanctuary vftables, builds the garrison t_creature_array at +0x54 and clears the visited flags at +0x9c; string and virtual base flag give ret 8; map:33407
VA_CHS_1_1(0x0078c9e0, 0x19d)
t_sanctuary::t_sanctuary(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:63338; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078cc40, 0x11, STATIC_INIT_DISPATCH, "sanctuary#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:63339; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078cc60, 0xd2, STATIC_CTOR, "sanctuary#4")

// name:C; dyninit; see ledger; map:63340
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "sanctuary#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:63341; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078cd40, 0xa, STATIC_DTOR, "sanctuary#4")

// confidence:A; read; resurrect_heroes, opens t_dialog_sanctuary with the "initial", "paid" or "denied" text and a button that needs 200 gold; slot 3; map:33408
VA_CHS_1_1(0x0078cd50, 0x4ef)
void t_sanctuary::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33409
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_sanctuary::is_triggered_by(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33410
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_sanctuary::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33411
VA_CHS_1_1(0x0078d240, 0x17d)
void t_sanctuary::dump_visitors()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33412
VA_CHS_1_1(0x0078d3c0, 0xc7)
void t_sanctuary::process_new_day()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33413
VA_CHS_1_1(0x0078d490, 0x16e)
void t_sanctuary::left_double_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33414
VA_CHS_1_1(0x0078d600, 0x73)
bool t_sanctuary::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33415
VA_CHS_1_1(0x0078d680, 0x1ad)
void t_sanctuary::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33416
VA_CHS_1_1(0x0078d830, 0x2c)
bool t_sanctuary::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33417
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_sanctuary::compute_scouting_range() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33418
VA_CHS_1_1(0x0078d860, 0x19)
void t_sanctuary::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33419
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_sanctuary::is_deleted_by_deletion_marker() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33420
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_sanctuary::read_postplacement(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33421
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_sanctuary::on_begin_turn()
{
    // Body unavailable.
}

// name:A; map symbol; map:33422
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_sanctuary::on_end_turn()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33423
VA_CHS_1_1(0x0078d880, 0x67)
void t_sanctuary::set_owner(int arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33424
VA_CHS_1_1(0x0078d8f0, 0x44)
void t_sanctuary::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:33425
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_mastery t_sanctuary::get_anti_stealth_level() const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:63342; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078d940, 0x11, STATIC_INIT_DISPATCH, "sanctuary#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:63343; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078d960, 0xd8, STATIC_CTOR, "sanctuary#5")

// name:C; dyninit; see ledger; map:63344
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "sanctuary#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:63345; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078da40, 0xa, STATIC_DTOR, "sanctuary#5")

// confidence:C; dyninit-init; owner-conf-C; map:63346; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078da50, 0x11, STATIC_INIT_DISPATCH, "sanctuary#6")

// confidence:C; dyninit-ctor; owner-conf-C; map:63347; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078da70, 0xd2, STATIC_CTOR, "sanctuary#6")

// name:C; dyninit; see ledger; map:63348
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "sanctuary#6")

// confidence:C; dyninit-dtor; owner-conf-C; map:63349; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078db50, 0xa, STATIC_DTOR, "sanctuary#6")

// confidence:C; dyninit-init; owner-conf-C; map:63350; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078db60, 0x11, STATIC_INIT_DISPATCH, "sanctuary#7")

// confidence:C; dyninit-ctor; owner-conf-C; map:63351; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078db80, 0xd2, STATIC_CTOR, "sanctuary#7")

// name:C; dyninit; see ledger; map:63352
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "sanctuary#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:63353; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078dc60, 0xa, STATIC_DTOR, "sanctuary#7")

namespace {

// confidence:A; read; t_window constructor, stores the t_dialog_sanctuary vftable, loads the bitmap group and places "background", "title" and the other layers; map:33426
VA_CHS_1_1(0x0078dc70, 0xac7)
t_dialog_sanctuary::t_dialog_sanctuary(t_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33427
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_sanctuary::enable_entry(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33428
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_sanctuary::set_text(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33429
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_sanctuary::set_title(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33430
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_sanctuary::close_click(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; calls the t_sanctuary constructor, then stores the t_sea_sanctuary vftables; map:33431
VA_CHS_1_1(0x0078e800, 0xd4)
t_sea_sanctuary::t_sea_sanctuary(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33432
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_sea_sanctuary::is_triggered_by(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; new t_army from the garrison at +0x54, find_adjacent_space, places it, set_owner(-1) and selects it; slot 46 of t_sea_sanctuary; map:33433
VA_CHS_1_1(0x0078e9a0, 0x1de)
void t_sea_sanctuary::dump_visitors()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63354; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0078ecc0, 0x20)
// sanctuary$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63356; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0078ece0, 0x5c)
// sanctuary$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63357
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// sanctuary$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63358
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// sanctuary$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// sanctuary$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33434
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_sanctuary)

// confidence:A; read; slot 0 of the t_sanctuary vftables: calls ~t_sanctuary 38cbc0 and the virtual base destructors, frees on bit 0; shares its body with map 33434; map:33435
VA_CHS_1_1_COMPGEN(0x0078cb80, 0x33, SCALAR_DELETING_DTOR, t_sanctuary)

// name:A; map symbol; map:33436
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_sanctuary::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; destroys the creature array at +0x54, then the stationary object bases; called by the t_sanctuary deleting destructor; map:33437
VA_CHS_1_1(0x0078cbc0, 0x71)
t_sanctuary::~t_sanctuary()
{
    // Body unavailable.
}

// name:A; map symbol; map:33438
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_dialog_sanctuary)

// confidence:B; anchor; virtual; map:33439
VA_CHS_1_1_COMPGEN(0x0078e740, 0x1e, SCALAR_DELETING_DTOR, t_dialog_sanctuary)

namespace {

// confidence:A; read; releases the cached bitmap group at +0xc4 under its lock, then ~t_window; called by the t_dialog_sanctuary deleting destructor; map:33440
VA_CHS_1_1(0x0078e760, 0x93)
t_dialog_sanctuary::~t_dialog_sanctuary()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:33441
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_sea_sanctuary)

// confidence:A; read; slot 0 of the t_sea_sanctuary vftables: calls 38e920 and the virtual base destructors, frees on bit 0; shares its body with map 33441; map:33442
VA_CHS_1_1_COMPGEN(0x0078e8e0, 0x33, VECTOR_DELETING_DTOR, t_sea_sanctuary)

// name:A; map symbol; map:33443
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_sea_sanctuary::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; inlined ~t_sanctuary body called by the t_sea_sanctuary deleting destructor; map:33444
VA_CHS_1_1(0x0078e920, 0x71)
t_sea_sanctuary::~t_sea_sanctuary()
{
    // Body unavailable.
}

// name:A; map symbol; map:33445
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_sanctuary>::t_object_registration<t_sanctuary>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33446
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_sea_sanctuary>::t_object_registration<t_sea_sanctuary>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; allocates a handler with the t_bound_handler_2<t_dialog_sanctuary, t_button *, int> vftables and the 8-byte method pointer, returns it through ECX: the factory, not operator(); map:33447
VA_CHS_1_1(0x0078ec60, 0x5e)
t_handler_2<t_button*, int> bound_handler(
    t_dialog_sanctuary& arg_0,
    void (t_dialog_sanctuary::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33448
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_sanctuary>::t_object_factory<t_sanctuary>()
{
    // Body unavailable.
}

// confidence:A; read; new 0xb4 bytes and the t_sanctuary constructor; slot 0 of the t_object_factory<t_sanctuary> vftable; map:33449
VA_CHS_1_1(0x0078eb80, 0x65)
t_stationary_adventure_object* t_object_factory<t_sanctuary>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33450
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_sea_sanctuary>::t_object_factory<t_sea_sanctuary>()
{
    // Body unavailable.
}

// confidence:A; read; new 0xb4 bytes and the t_sea_sanctuary constructor; slot 0 of the t_object_factory<t_sea_sanctuary> vftable; map:33451
VA_CHS_1_1(0x0078ebf0, 0x65)
t_stationary_adventure_object* t_object_factory<t_sea_sanctuary>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33452
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_sanctuary, t_button*, int>::t_bound_handler_2<t_dialog_sanctuary, t_button*, int>(
    t_dialog_sanctuary& arg_0,
    void (t_dialog_sanctuary::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33453
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_sanctuary, t_button*, int>::operator()(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:33454
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_sanctuary, t_button*, int>")

// name:A; map symbol; map:33455
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_sanctuary, t_button*, int>")

// name:A; map symbol; map:33456
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_sanctuary, t_button*, int>::~t_bound_handler_2<t_dialog_sanctuary, t_button*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33457
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_sanctuary, t_button*, int>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 38e8e0; map:33458
VA_CHS_1_1_COMPGEN(0x0078ed40, 0x8, VECTOR_DELETING_DTOR, t_sea_sanctuary)

// confidence:A; thunk; adjusts this by 0x54 and jumps to 38e8e0; map:33459
VA_CHS_1_1_COMPGEN(0x0078ed50, 0x8, VECTOR_DELETING_DTOR, t_sea_sanctuary)

// name:A; map symbol; map:33460
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: protected: virtual int t_sanctuary::compute_scouting_range`adjustor{84}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33461
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_sea_sanctuary)

// name:A; map symbol; map:33462
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_player_color t_owned_adv_object::get_player_color`vtordisp{-4, 80}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33463
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_creature_array* t_creature_array::get_creature_array`adjustor{16}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33464
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_owned_adv_object::get_owner_number`vtordisp{-4, 80}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33465
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_sanctuary)

// name:A; map symbol; map:33466
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_sanctuary)

// name:A; map symbol; map:33467
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_sanctuary)

// === .rdata (21 symbols) ===

// name:A; map symbol; map:45227
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sanctuary::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:45228
DATA_CHS_1_1_COMPGEN(0x008f63f4, "const t_sanctuary::`vftable'")

// confidence:B; rtti-order; map:45229
DATA_CHS_1_1_COMPGEN(0x008f64b4, "const t_sanctuary::`vftable'{for `t_creature_array'}")

// confidence:B; rtti-order; map:45230
DATA_CHS_1_1_COMPGEN(0x008f64e8, "const t_sanctuary::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45231
DATA_CHS_1_1_COMPGEN(0x008f64f0, "const t_sanctuary::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45232
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sanctuary::`vbtable'")

// name:A; map symbol; map:45233
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sanctuary::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45234
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sanctuary::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:45235
DATA_CHS_1_1_COMPGEN(0x008f65d0, "const t_dialog_sanctuary::`vftable'")

// name:A; map symbol; map:45236
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sea_sanctuary::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:45237
DATA_CHS_1_1_COMPGEN(0x008f663c, "const t_sea_sanctuary::`vftable'")

// confidence:B; rtti-order; map:45238
DATA_CHS_1_1_COMPGEN(0x008f66fc, "const t_sea_sanctuary::`vftable'{for `t_creature_array'}")

// confidence:B; rtti-order; map:45239
DATA_CHS_1_1_COMPGEN(0x008f6730, "const t_sea_sanctuary::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45240
DATA_CHS_1_1_COMPGEN(0x008f6738, "const t_sea_sanctuary::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45241
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sea_sanctuary::`vbtable'")

// name:A; map symbol; map:45242
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sea_sanctuary::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45243
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sea_sanctuary::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:45244
DATA_CHS_1_1_COMPGEN(0x008f63e4, "const t_object_factory<t_sanctuary>::`vftable'")

// confidence:A; rtti-name; map:45245
DATA_CHS_1_1_COMPGEN(0x008f63ec, "const t_object_factory<t_sea_sanctuary>::`vftable'")

// confidence:A; rtti-name; map:45246
DATA_CHS_1_1_COMPGEN(0x008f6818, "const t_bound_handler_2<t_dialog_sanctuary, t_button*, int>::`vftable'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:B; rtti-order; map:45247
DATA_CHS_1_1_COMPGEN(0x008f6824, "const t_bound_handler_2<t_dialog_sanctuary, t_button*, int>::`vftable'{for `t_counted_object'}")

// === .rdata$r (33 symbols) ===

// name:A; map symbol; map:54395
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sanctuary::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_sanctuary@@;vft=4f63f4;col=524340;td=5c77d0;chd=5243f0;offset=176;cdOffset=0;validated-hierarchy; map:54396
DATA_CHS_1_1_COMPGEN(0x00924340, "const t_sanctuary::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54397
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sanctuary::`RTTI Complete Object Locator'{for `t_creature_array'}")

// name:A; map symbol; map:54398
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sanctuary::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_sanctuary@@;bcd=5243a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54399
DATA_CHS_1_1_COMPGEN(0x009243a0, "t_sanctuary::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_sanctuary@@;vft=4f63f4;col=524340;td=5c77d0;chd=5243f0;offset=176;cdOffset=0;validated-hierarchy; map:54400
DATA_CHS_1_1_COMPGEN(0x009243b8, "t_sanctuary::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_sanctuary@@;vft=4f63f4;col=524340;td=5c77d0;chd=5243f0;offset=176;cdOffset=0;validated-hierarchy; map:54401
DATA_CHS_1_1_COMPGEN(0x009243f0, "t_sanctuary::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54402
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sanctuary::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_sanctuary@?%C:\work\game\sanctuary.cpp1149732321@@;bcd=524418;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54403
DATA_CHS_1_1_COMPGEN(0x00924418, "t_dialog_sanctuary::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_sanctuary@?%C:\work\game\sanctuary.cpp1149732321@@;vft=4f65d0;col=524458;td=5c98a8;chd=524448;offset=0;cdOffset=0;validated-hierarchy; map:54404
DATA_CHS_1_1_COMPGEN(0x00924430, "t_dialog_sanctuary::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_sanctuary@?%C:\work\game\sanctuary.cpp1149732321@@;vft=4f65d0;col=524458;td=5c98a8;chd=524448;offset=0;cdOffset=0;validated-hierarchy; map:54405
DATA_CHS_1_1_COMPGEN(0x00924448, "t_dialog_sanctuary::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_sanctuary@?%C:\work\game\sanctuary.cpp1149732321@@;vft=4f65d0;col=524458;td=5c98a8;chd=524448;offset=0;cdOffset=0;validated-hierarchy; map:54406
DATA_CHS_1_1_COMPGEN(0x00924458, "const t_dialog_sanctuary::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54407
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sea_sanctuary::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_sea_sanctuary@@;vft=4f663c;col=524470;td=5c9908;chd=524528;offset=176;cdOffset=0;validated-hierarchy; map:54408
DATA_CHS_1_1_COMPGEN(0x00924470, "const t_sea_sanctuary::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54409
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sea_sanctuary::`RTTI Complete Object Locator'{for `t_creature_array'}")

// name:A; map symbol; map:54410
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sea_sanctuary::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_sea_sanctuary@@;bcd=5244d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54411
DATA_CHS_1_1_COMPGEN(0x009244d0, "t_sea_sanctuary::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_sea_sanctuary@@;vft=4f663c;col=524470;td=5c9908;chd=524528;offset=176;cdOffset=0;validated-hierarchy; map:54412
DATA_CHS_1_1_COMPGEN(0x009244e8, "t_sea_sanctuary::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_sea_sanctuary@@;vft=4f663c;col=524470;td=5c9908;chd=524528;offset=176;cdOffset=0;validated-hierarchy; map:54413
DATA_CHS_1_1_COMPGEN(0x00924528, "t_sea_sanctuary::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54414
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sea_sanctuary::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_sanctuary@@@@;bcd=5242a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54415
DATA_CHS_1_1_COMPGEN(0x009242a0, "t_object_factory<t_sanctuary>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_sanctuary@@@@;vft=4f63e4;col=5242d8;td=5c97c0;chd=5242c8;offset=0;cdOffset=0;validated-hierarchy; map:54416
DATA_CHS_1_1_COMPGEN(0x009242b8, "t_object_factory<t_sanctuary>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_sanctuary@@@@;vft=4f63e4;col=5242d8;td=5c97c0;chd=5242c8;offset=0;cdOffset=0;validated-hierarchy; map:54417
DATA_CHS_1_1_COMPGEN(0x009242c8, "t_object_factory<t_sanctuary>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_sanctuary@@@@;vft=4f63e4;col=5242d8;td=5c97c0;chd=5242c8;offset=0;cdOffset=0;validated-hierarchy; map:54418
DATA_CHS_1_1_COMPGEN(0x009242d8, "const t_object_factory<t_sanctuary>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_sea_sanctuary@@@@;bcd=5242f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54419
DATA_CHS_1_1_COMPGEN(0x009242f0, "t_object_factory<t_sea_sanctuary>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_sea_sanctuary@@@@;vft=4f63ec;col=524328;td=5c97f0;chd=524318;offset=0;cdOffset=0;validated-hierarchy; map:54420
DATA_CHS_1_1_COMPGEN(0x00924308, "t_object_factory<t_sea_sanctuary>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_sea_sanctuary@@@@;vft=4f63ec;col=524328;td=5c97f0;chd=524318;offset=0;cdOffset=0;validated-hierarchy; map:54421
DATA_CHS_1_1_COMPGEN(0x00924318, "t_object_factory<t_sea_sanctuary>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_sea_sanctuary@@@@;vft=4f63ec;col=524328;td=5c97f0;chd=524318;offset=0;cdOffset=0;validated-hierarchy; map:54422
DATA_CHS_1_1_COMPGEN(0x00924328, "const t_object_factory<t_sea_sanctuary>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_sanctuary@?%C:\work\game\sanctuary.cpp1149732321@@PAVt_button@@H@@;vft=4f6818;col=524550;td=5c9928;chd=524598;offset=8;cdOffset=0;validated-hierarchy; map:54423
DATA_CHS_1_1_COMPGEN(0x00924550, "const t_bound_handler_2<t_dialog_sanctuary, t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_sanctuary@?%C:\work\game\sanctuary.cpp1149732321@@PAVt_button@@H@@;bcd=524568;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54424
DATA_CHS_1_1_COMPGEN(0x00924568, "t_bound_handler_2<t_dialog_sanctuary, t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_sanctuary@?%C:\work\game\sanctuary.cpp1149732321@@PAVt_button@@H@@;vft=4f6818;col=524550;td=5c9928;chd=524598;offset=8;cdOffset=0;validated-hierarchy; map:54425
DATA_CHS_1_1_COMPGEN(0x00924580, "t_bound_handler_2<t_dialog_sanctuary, t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_sanctuary@?%C:\work\game\sanctuary.cpp1149732321@@PAVt_button@@H@@;vft=4f6818;col=524550;td=5c9928;chd=524598;offset=8;cdOffset=0;validated-hierarchy; map:54426
DATA_CHS_1_1_COMPGEN(0x00924598, "t_bound_handler_2<t_dialog_sanctuary, t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54427
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_sanctuary, t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (5 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_sanctuary@?%C:\work\game\sanctuary.cpp1149732321@@;td=5c98a8;validated-header; map:59066
DATA_CHS_1_1_COMPGEN(0x009c98a8, "t_dialog_sanctuary `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_sea_sanctuary@@;td=5c9908;validated-header; map:59067
DATA_CHS_1_1_COMPGEN(0x009c9908, "t_sea_sanctuary `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_sanctuary@@@@;td=5c97c0;validated-header; map:59068
DATA_CHS_1_1_COMPGEN(0x009c97c0, "t_object_factory<t_sanctuary> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_sea_sanctuary@@@@;td=5c97f0;validated-header; map:59069
DATA_CHS_1_1_COMPGEN(0x009c97f0, "t_object_factory<t_sea_sanctuary> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_sanctuary@?%C:\work\game\sanctuary.cpp1149732321@@PAVt_button@@H@@;td=5c9928;validated-header; map:59070
DATA_CHS_1_1_COMPGEN(0x009c9928, "t_bound_handler_2<t_dialog_sanctuary, t_button*, int> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60341
DATA_CHS_1_1(0x00a0aa8c)
t_object_registration<t_sea_sanctuary> k_sea_sanctuary_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60342
DATA_CHS_1_1(0x00a0aa90)
t_object_registration<t_sanctuary> k_registration; // Initial value unavailable.

} // anonymous namespace
