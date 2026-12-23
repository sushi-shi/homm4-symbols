// luck_object.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\luck_object.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 101/163 (A:75 B:16 C:10); unaccounted 62; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (83 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64800; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6ec0, 0x26, STATIC_INIT_DISPATCH, "luck_object#1")

// name:C; dyninit; see ledger; map:64801
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "luck_object#1")

// confidence:C; dyninit-init; owner-conf-C; map:64802; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6ef0, 0x26, STATIC_INIT_DISPATCH, "luck_object#2")

// name:C; dyninit; see ledger; map:64803
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "luck_object#2")

// confidence:C; dyninit-init; owner-conf-C; map:64804; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6f20, 0x26, STATIC_INIT_DISPATCH, "luck_object#3")

// name:C; dyninit; see ledger; map:64805
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "luck_object#3")

// confidence:C; dyninit-init; owner-conf-C; map:64806; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6f50, 0x26, STATIC_INIT_DISPATCH, "luck_object#4")

// name:C; dyninit; see ledger; map:64807
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "luck_object#4")

// confidence:C; dyninit-init; owner-conf-C; map:64808; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6f80, 0x28, STATIC_INIT_DISPATCH, "luck_object#5")

// name:C; dyninit; see ledger; map:64809
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "luck_object#5")

// confidence:C; dyninit-init; owner-conf-C; map:64810; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6fb0, 0x26, STATIC_INIT_DISPATCH, "luck_object#6")

// name:C; dyninit; see ledger; map:64811
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "luck_object#6")

// confidence:C; dyninit-init; owner-conf-C; map:64812; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f6fe0, 0x26, STATIC_INIT_DISPATCH, "luck_object#7")

// name:C; dyninit; see ledger; map:64813
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "luck_object#7")

// confidence:C; dyninit-init; owner-conf-C; map:64814; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f7010, 0x28, STATIC_INIT_DISPATCH, "luck_object#8")

// name:C; dyninit; see ledger; map:64815
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "luck_object#8")

// confidence:C; dyninit-init; owner-conf-C; map:64816; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f7040, 0x1c, STATIC_INIT_DISPATCH, "luck_object#9")

// name:C; dyninit; see ledger; map:64817
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "luck_object#9")

// confidence:C; dyninit-init; owner-conf-C; map:64818; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f7060, 0x1c, STATIC_INIT_DISPATCH, "luck_object#10")

// name:C; dyninit; see ledger; map:64819
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "luck_object#10")

// confidence:A; read; copies the stationary object, stores the t_luck_object vftables and the int argument in +0x48; map:28232
VA_CHS_1_1(0x006f7080, 0x1c5)
t_luck_object::t_luck_object(t_stationary_adventure_object const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 44 of t_luck_object: t_creature_stack::add_bonus(0, +0x48, get_type()); 0 is luck, morale_object passes 1; map:28233
VA_CHS_1_1(0x006f72e0, 0x1c)
void t_luck_object::add_bonus(t_creature_stack& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 45 of t_luck_object: t_basic_dialog::add_luck(+0x48); map:28234
VA_CHS_1_1(0x006f7300, 0x10)
void t_luck_object::add_icons(t_basic_dialog* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_luck_object: calls slot 44 for each stack without this temporary bonus, then a dialog with text "initial" or "empty", slot 45 for the icons and a sound; map:28235
VA_CHS_1_1(0x006f7310, 0x404)
void t_luck_object::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28236
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_luck_object::visited(t_army const* arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28237
VA_CHS_1_1(0x006f7720, 0x17)
float t_luck_object::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28238
VA_CHS_1_1(0x006f7740, 0x228)
std::string t_luck_object::get_balloon_help() const
{
    // Body unavailable.
}

// name:A; map symbol; map:28239
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_luck_object::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28240
VA_CHS_1_1(0x006f7970, 0x62)
bool t_luck_object::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28241
VA_CHS_1_1(0x006f79e0, 0x24e)
void t_luck_object::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:28242
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_luck_object::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 44 of t_morale_object: t_creature_stack::add_bonus(1, +0x48, get_type()); map:28243
VA_CHS_1_1(0x006f7c30, 0x1c)
void t_morale_object::add_bonus(t_creature_stack& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 45 of t_morale_object: t_basic_dialog::add_morale(+0x48); map:28244
VA_CHS_1_1(0x006f7c50, 0x10)
void t_morale_object::add_icons(t_basic_dialog* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28245
VA_CHS_1_1(0x006f7c60, 0x17)
float t_morale_object::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; slot 44 of t_adv_blattner_stone: add_bonus of kind 1 and then of kind 0, so both morale and luck; map:28246
VA_CHS_1_1(0x006f7c80, 0x35)
void t_adv_blattner_stone::add_bonus(t_creature_stack& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 45 of t_adv_blattner_stone: add_morale and add_luck on the dialog; map:28247
VA_CHS_1_1(0x006f7cc0, 0x23)
void t_adv_blattner_stone::add_icons(t_basic_dialog* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28248
VA_CHS_1_1(0x006f7cf0, 0x3b)
float t_adv_blattner_stone::ai_value(
    t_adventure_ai const& arg_0,
    t_creature_array const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_idol_of_fortune: random bit into +0x4c, then t_luck_object::activate_trigger with the same four arguments; map:28249
VA_CHS_1_1(0x006f7d30, 0x5a)
void t_adv_idol_of_fortune::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 44 of t_adv_idol_of_fortune: add_bonus of kind 0 or 1 by the random flag +0x4c; map:28250
VA_CHS_1_1(0x006f7d90, 0x3c)
void t_adv_idol_of_fortune::add_bonus(t_creature_stack& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 45 of t_adv_idol_of_fortune: add_luck or add_morale by the random flag +0x4c; map:28251
VA_CHS_1_1(0x006f7dd0, 0x27)
void t_adv_idol_of_fortune::add_icons(t_basic_dialog* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28252
VA_CHS_1_1(0x006f7e00, 0x35)
float t_adv_idol_of_fortune::ai_value(
    t_adventure_ai const& arg_0,
    t_creature_array const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64820; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f86b0, 0x20, STATIC_INIT_DISPATCH, luck_object)

// name:A; map symbol; map:28253
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_luck_object)

// confidence:A; read; slot 0 of the t_luck_object vftables: calls 2f7280, destroys the virtual base at +0x50, frees on bit 0; shares its body with map 28253; map:28254
VA_CHS_1_1_COMPGEN(0x006f7250, 0x2d, VECTOR_DELETING_DTOR, t_luck_object)

// name:A; map symbol; map:28255
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_luck_object::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_luck_object deleting destructor: ~t_adventure_object, then ~t_abstract_stationary_adv_object of +0x4c; map:28256
VA_CHS_1_1(0x006f7280, 0x57)
t_luck_object::~t_luck_object()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:28257
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_register_object<t_luck_object>::t_register_object<t_luck_object>(
    int arg_0,
    t_adv_object_type arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28258
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_register_object<t_luck_object>::t_register_object<t_luck_object>(int arg_0, t_adv_object_type arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:28259
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_register_object<t_morale_object>::t_register_object<t_morale_object>(
    int arg_0,
    t_adv_object_type arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28260
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_register_object<t_morale_object>::t_register_object<t_morale_object>(int arg_0, t_adv_object_type arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:28261
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_blattner_stone>::t_object_registration<t_adv_blattner_stone>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28262
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_idol_of_fortune>::t_object_registration<t_adv_idol_of_fortune>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28263
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_blattner_stone>::t_object_factory<t_adv_blattner_stone>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_blattner_stone>: news 0x5c bytes, t_luck_object constructor with bonus 1, then the t_adv_blattner_stone vftables; map:28264
VA_CHS_1_1(0x006f8210, 0x1bb)
t_stationary_adventure_object* t_object_factory<t_adv_blattner_stone>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28265
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_blattner_stone::t_adv_blattner_stone(t_stationary_adventure_object const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28266
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_blattner_stone)

// confidence:A; read; slot 0 of the t_adv_blattner_stone vftables: calls 2f8400, destroys the virtual base at +0x50, frees on bit 0; shares its body with map 28266; map:28267
VA_CHS_1_1_COMPGEN(0x006f83d0, 0x2d, VECTOR_DELETING_DTOR, t_adv_blattner_stone)

// name:A; map symbol; map:28268
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_blattner_stone::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_blattner_stone deleting destructor: ~t_adventure_object, then ~t_abstract_stationary_adv_object of +0x4c; map:28269
VA_CHS_1_1(0x006f8400, 0x57)
t_adv_blattner_stone::~t_adv_blattner_stone()
{
    // Body unavailable.
}

// name:A; map symbol; map:28270
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_idol_of_fortune>::t_object_factory<t_adv_idol_of_fortune>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_idol_of_fortune>: news 0x60 bytes, t_luck_object constructor with bonus 1, then the t_adv_idol_of_fortune vftables; map:28271
VA_CHS_1_1(0x006f8460, 0x1bb)
t_stationary_adventure_object* t_object_factory<t_adv_idol_of_fortune>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28272
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_idol_of_fortune::t_adv_idol_of_fortune(t_stationary_adventure_object const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28273
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_idol_of_fortune)

// confidence:A; read; slot 0 of the t_adv_idol_of_fortune vftables: calls 2f8650, destroys the virtual base at +0x54, frees on bit 0; shares its body with map 28273; map:28274
VA_CHS_1_1_COMPGEN(0x006f8620, 0x2d, VECTOR_DELETING_DTOR, t_adv_idol_of_fortune)

// name:A; map symbol; map:28275
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_idol_of_fortune::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_idol_of_fortune deleting destructor 2f8620: ~t_adventure_object, then ~t_abstract_stationary_adv_object of +0x4c; map:28276
VA_CHS_1_1(0x006f8650, 0x57)
t_adv_idol_of_fortune::~t_adv_idol_of_fortune()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:28277
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bonus_factory<t_luck_object>::t_bonus_factory<t_luck_object>(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_bonus_factory<t_luck_object>: news 0x5c bytes and calls the t_luck_object constructor with a temporary stationary object and the bonus +4; map:28278
VA_CHS_1_1(0x006f7e40, 0x163)
t_stationary_adventure_object* t_bonus_factory<t_luck_object>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28279
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bonus_factory<t_morale_object>::t_bonus_factory<t_morale_object>(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_bonus_factory<t_morale_object>: like the luck factory with the bonus +4, then stores the t_morale_object vftables; map:28280
VA_CHS_1_1(0x006f7fb0, 0x1c2)
t_stationary_adventure_object* t_bonus_factory<t_morale_object>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:28281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_morale_object::t_morale_object(t_stationary_adventure_object const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:28282
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_morale_object)

// confidence:A; read; slot 0 of the t_morale_object vftables: calls 2f81b0, destroys the virtual base at +0x50, frees on bit 0; shares its body with map 28282; map:28283
VA_CHS_1_1_COMPGEN(0x006f8180, 0x2d, VECTOR_DELETING_DTOR, t_morale_object)

// name:A; map symbol; map:28284
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_morale_object::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_morale_object deleting destructor 2f8180: ~t_adventure_object, then ~t_abstract_stationary_adv_object of +0x4c; map:28285
VA_CHS_1_1(0x006f81b0, 0x57)
t_morale_object::~t_morale_object()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 2f8620; map:28286
VA_CHS_1_1_COMPGEN(0x006f8710, 0x8, VECTOR_DELETING_DTOR, t_adv_idol_of_fortune)

// name:A; map symbol; map:28287
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_idol_of_fortune)

// confidence:A; thunk; adjusts this by 0x8 and jumps to 2f7250; map:28288
VA_CHS_1_1_COMPGEN(0x006f86f0, 0x8, VECTOR_DELETING_DTOR, t_luck_object)

// name:A; map symbol; map:28289
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_luck_object)

// confidence:A; thunk; adjusts this by 0x8 and jumps to 2f8180; map:28290
VA_CHS_1_1_COMPGEN(0x006f8730, 0x8, VECTOR_DELETING_DTOR, t_morale_object)

// name:A; map symbol; map:28291
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_morale_object)

// confidence:A; thunk; adjusts this by 0x8 and jumps to 2f83d0; map:28292
VA_CHS_1_1_COMPGEN(0x006f86d0, 0x8, VECTOR_DELETING_DTOR, t_adv_blattner_stone)

// name:A; map symbol; map:28293
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_blattner_stone)

// === .rdata (28 symbols) ===

// name:A; map symbol; map:44671
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_luck_object::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44672
DATA_CHS_1_1_COMPGEN(0x008f0d94, "const t_luck_object::`vftable'")

// confidence:B; rtti-order; map:44673
DATA_CHS_1_1_COMPGEN(0x008f0e54, "const t_luck_object::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44674
DATA_CHS_1_1_COMPGEN(0x008f0e5c, "const t_luck_object::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44675
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_luck_object::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44676
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_luck_object::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:44677
DATA_CHS_1_1_COMPGEN(0x008f0d84, "const t_object_factory<t_adv_blattner_stone>::`vftable'")

// name:A; map symbol; map:44678
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_blattner_stone::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44679
DATA_CHS_1_1_COMPGEN(0x008f10cc, "const t_adv_blattner_stone::`vftable'")

// confidence:B; rtti-order; map:44680
DATA_CHS_1_1_COMPGEN(0x008f118c, "const t_adv_blattner_stone::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44681
DATA_CHS_1_1_COMPGEN(0x008f1194, "const t_adv_blattner_stone::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44682
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_blattner_stone::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44683
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_blattner_stone::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:44684
DATA_CHS_1_1_COMPGEN(0x008f0d8c, "const t_object_factory<t_adv_idol_of_fortune>::`vftable'")

// name:A; map symbol; map:44685
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_idol_of_fortune::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44686
DATA_CHS_1_1_COMPGEN(0x008f1268, "const t_adv_idol_of_fortune::`vftable'")

// confidence:B; rtti-order; map:44687
DATA_CHS_1_1_COMPGEN(0x008f1328, "const t_adv_idol_of_fortune::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44688
DATA_CHS_1_1_COMPGEN(0x008f1330, "const t_adv_idol_of_fortune::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44689
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_idol_of_fortune::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44690
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_idol_of_fortune::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:44691
DATA_CHS_1_1_COMPGEN(0x008f0d74, "const t_bonus_factory<t_luck_object>::`vftable'")

// confidence:A; rtti-name; map:44692
DATA_CHS_1_1_COMPGEN(0x008f0d7c, "const t_bonus_factory<t_morale_object>::`vftable'")

// name:A; map symbol; map:44693
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_morale_object::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44694
DATA_CHS_1_1_COMPGEN(0x008f0f30, "const t_morale_object::`vftable'")

// confidence:B; rtti-order; map:44695
DATA_CHS_1_1_COMPGEN(0x008f0ff0, "const t_morale_object::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44696
DATA_CHS_1_1_COMPGEN(0x008f0ff8, "const t_morale_object::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44697
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_morale_object::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44698
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_morale_object::`vbtable'{for `t_abstract_stationary_adv_object'}")

// === .rdata$r (44 symbols) ===

// name:A; map symbol; map:52957
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_luck_object::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_luck_object@@;vft=4f0d94;col=51d278;td=5c16f0;chd=51d300;offset=88;cdOffset=0;validated-hierarchy; map:52958
DATA_CHS_1_1_COMPGEN(0x0091d278, "const t_luck_object::`RTTI Complete Object Locator'")

// name:A; map symbol; map:52959
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_luck_object::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_luck_object@@;bcd=51d2c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52960
DATA_CHS_1_1_COMPGEN(0x0091d2c0, "t_luck_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_luck_object@@;vft=4f0d94;col=51d278;td=5c16f0;chd=51d300;offset=88;cdOffset=0;validated-hierarchy; map:52961
DATA_CHS_1_1_COMPGEN(0x0091d2d8, "t_luck_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_luck_object@@;vft=4f0d94;col=51d278;td=5c16f0;chd=51d300;offset=88;cdOffset=0;validated-hierarchy; map:52962
DATA_CHS_1_1_COMPGEN(0x0091d300, "t_luck_object::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52963
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_luck_object::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_blattner_stone@@@@;bcd=51d1d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52964
DATA_CHS_1_1_COMPGEN(0x0091d1d8, "t_object_factory<t_adv_blattner_stone>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_blattner_stone@@@@;vft=4f0d84;col=51d210;td=5c1670;chd=51d200;offset=0;cdOffset=0;validated-hierarchy; map:52965
DATA_CHS_1_1_COMPGEN(0x0091d1f0, "t_object_factory<t_adv_blattner_stone>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_blattner_stone@@@@;vft=4f0d84;col=51d210;td=5c1670;chd=51d200;offset=0;cdOffset=0;validated-hierarchy; map:52966
DATA_CHS_1_1_COMPGEN(0x0091d200, "t_object_factory<t_adv_blattner_stone>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_blattner_stone@@@@;vft=4f0d84;col=51d210;td=5c1670;chd=51d200;offset=0;cdOffset=0;validated-hierarchy; map:52967
DATA_CHS_1_1_COMPGEN(0x0091d210, "const t_object_factory<t_adv_blattner_stone>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:52968
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_blattner_stone::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_blattner_stone@@;vft=4f10cc;col=51d3e0;td=5c1738;chd=51d470;offset=88;cdOffset=0;validated-hierarchy; map:52969
DATA_CHS_1_1_COMPGEN(0x0091d3e0, "const t_adv_blattner_stone::`RTTI Complete Object Locator'")

// name:A; map symbol; map:52970
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_blattner_stone::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_blattner_stone@@;bcd=51d428;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52971
DATA_CHS_1_1_COMPGEN(0x0091d428, "t_adv_blattner_stone::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_blattner_stone@@;vft=4f10cc;col=51d3e0;td=5c1738;chd=51d470;offset=88;cdOffset=0;validated-hierarchy; map:52972
DATA_CHS_1_1_COMPGEN(0x0091d440, "t_adv_blattner_stone::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_blattner_stone@@;vft=4f10cc;col=51d3e0;td=5c1738;chd=51d470;offset=88;cdOffset=0;validated-hierarchy; map:52973
DATA_CHS_1_1_COMPGEN(0x0091d470, "t_adv_blattner_stone::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52974
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_blattner_stone::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_idol_of_fortune@@@@;bcd=51d228;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52975
DATA_CHS_1_1_COMPGEN(0x0091d228, "t_object_factory<t_adv_idol_of_fortune>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_idol_of_fortune@@@@;vft=4f0d8c;col=51d260;td=5c16b0;chd=51d250;offset=0;cdOffset=0;validated-hierarchy; map:52976
DATA_CHS_1_1_COMPGEN(0x0091d240, "t_object_factory<t_adv_idol_of_fortune>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_idol_of_fortune@@@@;vft=4f0d8c;col=51d260;td=5c16b0;chd=51d250;offset=0;cdOffset=0;validated-hierarchy; map:52977
DATA_CHS_1_1_COMPGEN(0x0091d250, "t_object_factory<t_adv_idol_of_fortune>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_idol_of_fortune@@@@;vft=4f0d8c;col=51d260;td=5c16b0;chd=51d250;offset=0;cdOffset=0;validated-hierarchy; map:52978
DATA_CHS_1_1_COMPGEN(0x0091d260, "const t_object_factory<t_adv_idol_of_fortune>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:52979
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_idol_of_fortune::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_idol_of_fortune@@;vft=4f1268;col=51d498;td=5c1760;chd=51d528;offset=92;cdOffset=0;validated-hierarchy; map:52980
DATA_CHS_1_1_COMPGEN(0x0091d498, "const t_adv_idol_of_fortune::`RTTI Complete Object Locator'")

// name:A; map symbol; map:52981
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_idol_of_fortune::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_idol_of_fortune@@;bcd=51d4e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52982
DATA_CHS_1_1_COMPGEN(0x0091d4e0, "t_adv_idol_of_fortune::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_idol_of_fortune@@;vft=4f1268;col=51d498;td=5c1760;chd=51d528;offset=92;cdOffset=0;validated-hierarchy; map:52983
DATA_CHS_1_1_COMPGEN(0x0091d4f8, "t_adv_idol_of_fortune::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_idol_of_fortune@@;vft=4f1268;col=51d498;td=5c1760;chd=51d528;offset=92;cdOffset=0;validated-hierarchy; map:52984
DATA_CHS_1_1_COMPGEN(0x0091d528, "t_adv_idol_of_fortune::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52985
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_idol_of_fortune::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bonus_factory@Vt_luck_object@@@?%C:\work\game\luck_object.cpp1032821737@@;bcd=51d138;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52986
DATA_CHS_1_1_COMPGEN(0x0091d138, "t_bonus_factory<t_luck_object>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bonus_factory@Vt_luck_object@@@?%C:\work\game\luck_object.cpp1032821737@@;vft=4f0d74;col=51d170;td=5c15b0;chd=51d160;offset=0;cdOffset=0;validated-hierarchy; map:52987
DATA_CHS_1_1_COMPGEN(0x0091d150, "t_bonus_factory<t_luck_object>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bonus_factory@Vt_luck_object@@@?%C:\work\game\luck_object.cpp1032821737@@;vft=4f0d74;col=51d170;td=5c15b0;chd=51d160;offset=0;cdOffset=0;validated-hierarchy; map:52988
DATA_CHS_1_1_COMPGEN(0x0091d160, "t_bonus_factory<t_luck_object>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bonus_factory@Vt_luck_object@@@?%C:\work\game\luck_object.cpp1032821737@@;vft=4f0d74;col=51d170;td=5c15b0;chd=51d160;offset=0;cdOffset=0;validated-hierarchy; map:52989
DATA_CHS_1_1_COMPGEN(0x0091d170, "const t_bonus_factory<t_luck_object>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bonus_factory@Vt_morale_object@@@?%C:\work\game\luck_object.cpp1032821737@@;bcd=51d188;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52990
DATA_CHS_1_1_COMPGEN(0x0091d188, "t_bonus_factory<t_morale_object>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bonus_factory@Vt_morale_object@@@?%C:\work\game\luck_object.cpp1032821737@@;vft=4f0d7c;col=51d1c0;td=5c1610;chd=51d1b0;offset=0;cdOffset=0;validated-hierarchy; map:52991
DATA_CHS_1_1_COMPGEN(0x0091d1a0, "t_bonus_factory<t_morale_object>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bonus_factory@Vt_morale_object@@@?%C:\work\game\luck_object.cpp1032821737@@;vft=4f0d7c;col=51d1c0;td=5c1610;chd=51d1b0;offset=0;cdOffset=0;validated-hierarchy; map:52992
DATA_CHS_1_1_COMPGEN(0x0091d1b0, "t_bonus_factory<t_morale_object>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bonus_factory@Vt_morale_object@@@?%C:\work\game\luck_object.cpp1032821737@@;vft=4f0d7c;col=51d1c0;td=5c1610;chd=51d1b0;offset=0;cdOffset=0;validated-hierarchy; map:52993
DATA_CHS_1_1_COMPGEN(0x0091d1c0, "const t_bonus_factory<t_morale_object>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:52994
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_morale_object::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_morale_object@@;vft=4f0f30;col=51d328;td=5c1718;chd=51d3b8;offset=88;cdOffset=0;validated-hierarchy; map:52995
DATA_CHS_1_1_COMPGEN(0x0091d328, "const t_morale_object::`RTTI Complete Object Locator'")

// name:A; map symbol; map:52996
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_morale_object::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_morale_object@@;bcd=51d370;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52997
DATA_CHS_1_1_COMPGEN(0x0091d370, "t_morale_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_morale_object@@;vft=4f0f30;col=51d328;td=5c1718;chd=51d3b8;offset=88;cdOffset=0;validated-hierarchy; map:52998
DATA_CHS_1_1_COMPGEN(0x0091d388, "t_morale_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_morale_object@@;vft=4f0f30;col=51d328;td=5c1718;chd=51d3b8;offset=88;cdOffset=0;validated-hierarchy; map:52999
DATA_CHS_1_1_COMPGEN(0x0091d3b8, "t_morale_object::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53000
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_morale_object::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (8 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_luck_object@@;td=5c16f0;validated-header; map:58727
DATA_CHS_1_1_COMPGEN(0x009c16f0, "t_luck_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_blattner_stone@@@@;td=5c1670;validated-header; map:58728
DATA_CHS_1_1_COMPGEN(0x009c1670, "t_object_factory<t_adv_blattner_stone> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_blattner_stone@@;td=5c1738;validated-header; map:58729
DATA_CHS_1_1_COMPGEN(0x009c1738, "t_adv_blattner_stone `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_idol_of_fortune@@@@;td=5c16b0;validated-header; map:58730
DATA_CHS_1_1_COMPGEN(0x009c16b0, "t_object_factory<t_adv_idol_of_fortune> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_idol_of_fortune@@;td=5c1760;validated-header; map:58731
DATA_CHS_1_1_COMPGEN(0x009c1760, "t_adv_idol_of_fortune `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bonus_factory@Vt_luck_object@@@?%C:\work\game\luck_object.cpp1032821737@@;td=5c15b0;validated-header; map:58732
DATA_CHS_1_1_COMPGEN(0x009c15b0, "t_bonus_factory<t_luck_object> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bonus_factory@Vt_morale_object@@@?%C:\work\game\luck_object.cpp1032821737@@;td=5c1610;validated-header; map:58733
DATA_CHS_1_1_COMPGEN(0x009c1610, "t_bonus_factory<t_morale_object> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_morale_object@@;td=5c1718;validated-header; map:58734
DATA_CHS_1_1_COMPGEN(0x009c1718, "t_morale_object `RTTI Type Descriptor'")
