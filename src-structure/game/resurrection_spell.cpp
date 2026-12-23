// resurrection_spell.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\resurrection_spell.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 234/331 (A:164 B:25 C:45); unaccounted 97; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (212 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63372; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00785d60, 0x15, STATIC_INIT_DISPATCH, "resurrection_spell#1")

// name:C; dyninit; see ledger; map:63373
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resurrection_spell#1")

// confidence:C; dyninit-init; owner-conf-C; map:63374; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00785d80, 0x15, STATIC_INIT_DISPATCH, "resurrection_spell#2")

// name:C; dyninit; see ledger; map:63375
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resurrection_spell#2")

// confidence:C; dyninit-init; owner-conf-C; map:63376; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00785da0, 0x15, STATIC_INIT_DISPATCH, "resurrection_spell#3")

// name:C; dyninit; see ledger; map:63377
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resurrection_spell#3")

// confidence:C; dyninit-init; owner-conf-C; map:63378; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00785dc0, 0x15, STATIC_INIT_DISPATCH, "resurrection_spell#4")

// name:C; dyninit; see ledger; map:63379
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resurrection_spell#4")

// confidence:C; dyninit-init; owner-conf-C; map:63380; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00785de0, 0x10, STATIC_INIT_DISPATCH, "resurrection_spell#5")

// name:C; dyninit; see ledger; map:63381
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resurrection_spell#5")

// confidence:C; dyninit-init; owner-conf-C; map:63382; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00785df0, 0x15, STATIC_INIT_DISPATCH, "resurrection_spell#6")

// name:C; dyninit; see ledger; map:63383
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resurrection_spell#6")

// confidence:C; dyninit-init; owner-conf-C; map:63384; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00785e10, 0x1f, STATIC_INIT_DISPATCH, "resurrection_spell#7")

// name:C; dyninit; see ledger; map:63385
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resurrection_spell#7")

// name:A; map symbol; map:33259
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resurrection_spell::t_resurrection_spell(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_resurrection_spell, closes the menu window at +0x3c, releases +0x3c, +0x38 and +0x2c; called by its deleting destructor; map:33260
VA_CHS_1_1(0x00785e50, 0xd6)
t_resurrection_spell::~t_resurrection_spell()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33261
VA_CHS_1_1(0x00785f30, 0x15)
int t_resurrection_spell::get_basic_health_power() const
{
    // Body unavailable.
}

// confidence:A; read; min of virtual get_basic_health_power (+0x44) and the hit points missing from the original number; map:33262
VA_CHS_1_1(0x00785f50, 0x60)
int t_resurrection_spell::get_health_power(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; get_resurrection_targets for the caster's side, else the creature under the point if can_cast; returns the list; map:33263
VA_CHS_1_1(0x00785fb0, 0x203)
t_combat_creature_list t_resurrection_spell::get_targets(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33264
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_resurrection_spell::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; get_health_power (+0x48) times get_ai_value_per_hit, scaled by the total combat value ratio; returns double; map:33265
VA_CHS_1_1(0x007861c0, 0x138)
double t_resurrection_spell::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; cell_hit_test, can_see_cell for the caster, then get_targets (+0x40) not empty; map:33266
VA_CHS_1_1(0x00786300, 0x10a)
bool t_resurrection_spell::can_cast(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33267
VA_CHS_1_1(0x00786410, 0x11f)
void t_resurrection_spell::cast_and_mirror(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:63386; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00786530, 0x11, STATIC_INIT_DISPATCH, "resurrection_spell#8")

// confidence:C; dyninit-ctor; owner-conf-C; map:63387; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00786550, 0xd2, STATIC_CTOR, "resurrection_spell#8")

// name:C; dyninit; see ledger; map:63388
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "resurrection_spell#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:63389; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00786630, 0xa, STATIC_DTOR, "resurrection_spell#8")

// confidence:C; dyninit-init; owner-conf-C; map:63390; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00786640, 0x11, STATIC_INIT_DISPATCH, "resurrection_spell#9")

// confidence:C; dyninit-ctor; owner-conf-C; map:63391; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00786660, 0xd2, STATIC_CTOR, "resurrection_spell#9")

// name:C; dyninit; see ledger; map:63392
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "resurrection_spell#9")

// confidence:C; dyninit-dtor; owner-conf-C; map:63393; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00786740, 0xa, STATIC_DTOR, "resurrection_spell#9")

// confidence:B; anchor; virtual; map:33268
VA_CHS_1_1(0x00786750, 0x284)
std::string t_resurrection_spell::get_text(t_combat_creature* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; get_name of the creature (+0x38), with the number argument put in front by format_string when it is not a hero; map:63394
VA_CHS_1_1(0x007869e0, 0xef)
static std::string get_name_text(t_combat_creature* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; picks the target under the mouse, fills the string argument with get_text (+0x4c), returns the cursor window; map:33269
VA_CHS_1_1(0x00786ad0, 0x278)
t_mouse_window* t_resurrection_spell::mouse_move(t_screen_point const& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; drops duplicate targets of one cell, casts through a bound handler on a single target, else opens a t_scroll_menu at +0x3c; map:33270
VA_CHS_1_1(0x00786d50, 0x45c)
bool t_resurrection_spell::left_click(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:63395
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void eliminate_duplicates(t_combat_creature_list& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; keeps the counted target at +0x38, sets the caster's spell and action 3, then t_battlefield::begin_spell; slot 20; map:33271
VA_CHS_1_1(0x007871b0, 0xc4)
void t_resurrection_spell::resurrect(t_counted_ptr<t_combat_creature> arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:63396; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00787280, 0x1f, STATIC_INIT_DISPATCH, "resurrection_spell#10")

// name:C; dyninit; see ledger; map:63397
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resurrection_spell#10")

// name:A; map symbol; map:33272
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_rebirth_spell::t_rebirth_spell(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; makes the caster its own target at +0x38, can_cast or ok_dialog with the reason, begin_action, casts; slot 3; map:33273
VA_CHS_1_1(0x007873a0, 0x20b)
bool t_rebirth_spell::begin_casting()
{
    // Body unavailable.
}

// confidence:A; read; one t_combat_ai_spell_single_action with the caster as target if can_cast; slot 10 of t_rebirth_spell; map:33274
VA_CHS_1_1(0x007875b0, 0x1ae)
std::list<t_counted_ptr<t_abstract_combat_ai_action>, std::allocator<t_counted_ptr<t_abstract_combat_ai_action>>> t_rebirth_spell::generate_combat_ai_action_list(
    t_combat_ai& arg_0
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:63398; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00787760, 0x1c, STATIC_INIT_DISPATCH, "resurrection_spell#11")

// name:C; dyninit; see ledger; map:63399
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resurrection_spell#11")

// confidence:C; dyninit-init; owner-conf-C; map:63400; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00787780, 0x1c, STATIC_INIT_DISPATCH, "resurrection_spell#12")

// name:C; dyninit; see ledger; map:63401
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resurrection_spell#12")

namespace {

// name:A; map symbol; map:33275
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_animate_dead::t_animate_dead(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_animate_dead and t_acid: 0 when the spell is not worthwhile or the battle lasts under 2 turns, then the inlined t_resurrection_spell::ai_weight; returns double; map:33276
VA_CHS_1_1(0x007878a0, 0x19d)
double t_animate_dead::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns get_creature_type (+0x1c) of the argument's abstract creature at +0x9c; slot 21, which t_raise_undead overrides with get_summoned_creature; map:33277
VA_CHS_1_1(0x00787a40, 0x16)
t_creature_type t_animate_dead::get_creature_type(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; min of get_basic_health_power (+0x44) and lost creatures times hit points, without the wound damage the base adds; slot 18; map:33278
VA_CHS_1_1(0x00787a60, 0x4c)
int t_animate_dead::get_health_power(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33279
VA_CHS_1_1(0x00787ab0, 0x504)
void t_animate_dead::cast_and_mirror(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:33280
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_animate_dead::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; get_creatures_with_casualties at the point, drops those can_cast refuses, returns the list; slot 16 of t_animate_dead and t_raise_undead; map:33281
VA_CHS_1_1(0x00787fc0, 0x191)
t_combat_creature_list t_animate_dead::get_targets(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33282
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_animate_dead::get_bodies_affected(t_combat_creature* arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:63402; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00788160, 0x11, STATIC_INIT_DISPATCH, "resurrection_spell#13")

// confidence:C; dyninit-ctor; owner-conf-C; map:63403; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00788180, 0xd2, STATIC_CTOR, "resurrection_spell#13")

// name:C; dyninit; see ledger; map:63404
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "resurrection_spell#13")

// confidence:C; dyninit-dtor; owner-conf-C; map:63405; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00788260, 0xa, STATIC_DTOR, "resurrection_spell#13")

namespace {

// confidence:B; anchor; virtual; map:33283
VA_CHS_1_1(0x00788270, 0x1bf)
std::string t_animate_dead::get_text(t_combat_creature* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds a t_creature of the dead stack's own type with min(health power, lost number), wraps it in a new t_combat_creature; pointer, double and bool give ret 20; map:33284
VA_CHS_1_1(0x00788430, 0x1b6)
t_counted_ptr<t_combat_creature> t_animate_dead::create_creature(
    t_counted_ptr<t_combat_creature> arg_0,
    double arg_1,
    bool arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; calls create_creature (+0x58) with the model scale, place_summoned_creature, then begin_spell; slot 20 of t_animate_dead and t_raise_undead; map:33285
VA_CHS_1_1(0x007885f0, 0x1dc)
void t_animate_dead::resurrect(t_counted_ptr<t_combat_creature> arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:63406; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007887d0, 0x1c, STATIC_INIT_DISPATCH, "resurrection_spell#14")

// name:C; dyninit; see ledger; map:63407
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resurrection_spell#14")

// confidence:C; dyninit-init; owner-conf-C; map:63408; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007887f0, 0x1c, STATIC_INIT_DISPATCH, "resurrection_spell#15")

// name:C; dyninit; see ledger; map:63409
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resurrection_spell#15")

// confidence:C; dyninit-init; owner-conf-C; map:63410; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00788810, 0x1c, STATIC_INIT_DISPATCH, "resurrection_spell#16")

// name:C; dyninit; see ledger; map:63411
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resurrection_spell#16")

namespace {

// confidence:A; read; returns get_summoned_creature(this+0x34); slot 21 of t_raise_undead; map:33286
VA_CHS_1_1(0x00788830, 0xb)
t_creature_type t_raise_undead::get_creature_type(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; as t_animate_dead::create_creature but the type is get_summoned_creature and the number is limited by get_spell_power; slot 22 of t_raise_undead; map:33287
VA_CHS_1_1(0x00788840, 0x1c4)
t_counted_ptr<t_combat_creature> t_raise_undead::create_creature(
    t_counted_ptr<t_combat_creature> arg_0,
    double arg_1,
    bool arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; get_summoning_value of the summoned creature and the raised number, 0 when not worthwhile; slot 2 of t_raise_undead; map:33288
VA_CHS_1_1(0x00788a10, 0x10d)
double t_raise_undead::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; get_spell_power times hit points (+0x48) of the summoned creature's traits; slot 17 of t_raise_undead; map:33289
VA_CHS_1_1(0x00788b20, 0x30)
int t_raise_undead::get_basic_health_power() const
{
    // Body unavailable.
}

// confidence:A; read; raised number (limited by spell power, casualties and their hit points) times the summoned creature's hit points; slot 18 of t_raise_undead; map:33290
VA_CHS_1_1(0x00788b50, 0x9d)
int t_raise_undead::get_health_power(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33291
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_raise_undead::get_undead_number(t_combat_creature const* arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:63412; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00788bf0, 0x11, STATIC_INIT_DISPATCH, "resurrection_spell#17")

// confidence:C; dyninit-ctor; owner-conf-C; map:63413; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00788c10, 0xd2, STATIC_CTOR, "resurrection_spell#17")

// name:C; dyninit; see ledger; map:63414
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "resurrection_spell#17")

// confidence:C; dyninit-dtor; owner-conf-C; map:63415; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00788cf0, 0xa, STATIC_DTOR, "resurrection_spell#17")

namespace {

// confidence:B; anchor; virtual; map:33292
VA_CHS_1_1(0x00788d00, 0x2e3)
std::string t_raise_undead::get_text(t_combat_creature* arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:63416; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00788ff0, 0x1c, STATIC_INIT_DISPATCH, "resurrection_spell#18")

// name:C; dyninit; see ledger; map:63417
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resurrection_spell#18")

namespace {

// confidence:B; anchor; virtual; map:33293
VA_CHS_1_1(0x00789010, 0x1ea)
void t_acid::cast_and_mirror(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; walks the battlefield's creatures, takes live ones the spell can_affect and dead ones with casualties under the point; slot 16 of t_acid; map:33294
VA_CHS_1_1(0x00789200, 0x228)
t_combat_creature_list t_acid::get_targets(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; potion hit: get_action_text message, start_animation, then marks all casualties as removed (+0xbc) and fades out, or casts on a living stack; pointer, 2d point and bool give ret 16; map:33295
VA_CHS_1_1(0x00789430, 0x1ef)
void t_acid::potion_impact(t_counted_ptr<t_combat_creature> arg_0, t_map_point_2d arg_1, bool arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:33296
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_acid::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:63418; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00789620, 0x11, STATIC_INIT_DISPATCH, "resurrection_spell#19")

// confidence:C; dyninit-ctor; owner-conf-C; map:63419; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00789640, 0xd2, STATIC_CTOR, "resurrection_spell#19")

// name:C; dyninit; see ledger; map:63420
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "resurrection_spell#19")

// confidence:C; dyninit-dtor; owner-conf-C; map:63421; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00789720, 0xa, STATIC_DTOR, "resurrection_spell#19")

namespace {

// confidence:A; read; can_cast text for a living target, else get_name_text and " creatures" through replace_keywords; slot 19 of t_acid; map:33297
VA_CHS_1_1(0x00789730, 0x1c7)
std::string t_acid::get_text(t_combat_creature* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; keeps the counted target at +0x38 and calls begin_spell without the caster bookkeeping of the base; slot 20 of t_acid; map:33298
VA_CHS_1_1(0x00789900, 0x7e)
void t_acid::resurrect(t_counted_ptr<t_combat_creature> arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:63422; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00789980, 0x1f, STATIC_INIT_DISPATCH, "resurrection_spell#20")

// name:C; dyninit; see ledger; map:63423
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resurrection_spell#20")

// confidence:C; dyninit-init; owner-conf-C; map:63424; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007899a0, 0x11, STATIC_INIT_DISPATCH, "resurrection_spell#21")

// confidence:C; dyninit-ctor; owner-conf-C; map:63425; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007899c0, 0xd8, STATIC_CTOR, "resurrection_spell#21")

// name:C; dyninit; see ledger; map:63426
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "resurrection_spell#21")

// confidence:C; dyninit-dtor; owner-conf-C; map:63427; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00789aa0, 0xa, STATIC_DTOR, "resurrection_spell#21")

// confidence:C; dyninit-init; owner-conf-C; map:63428; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00789ab0, 0x11, STATIC_INIT_DISPATCH, "resurrection_spell#22")

// confidence:C; dyninit-ctor; owner-conf-C; map:63429; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00789ad0, 0xd8, STATIC_CTOR, "resurrection_spell#22")

// name:C; dyninit; see ledger; map:63430
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "resurrection_spell#22")

// confidence:C; dyninit-dtor; owner-conf-C; map:63431; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00789bb0, 0xa, STATIC_DTOR, "resurrection_spell#22")

namespace {

// confidence:A; read; stores the t_sacrifice vftable, zeroes +0x40..+0x54, sets +0x58 and creates two t_bitmap_cursors; map:33299
VA_CHS_1_1(0x00789bc0, 0x129)
t_sacrifice::t_sacrifice(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; while +0x58 (choosing the victim) is set uses t_combat_spell_single_target::can_cast, else t_resurrection_spell::can_cast; slot 4 of t_sacrifice; map:33300
VA_CHS_1_1(0x00789e90, 0x22)
bool t_sacrifice::can_cast(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33301
VA_CHS_1_1(0x00789ec0, 0x4)
int t_sacrifice::get_basic_health_power() const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:63432; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00789ed0, 0x11, STATIC_INIT_DISPATCH, "resurrection_spell#23")

// confidence:C; dyninit-ctor; owner-conf-C; map:63433; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00789ef0, 0xd2, STATIC_CTOR, "resurrection_spell#23")

// name:C; dyninit; see ledger; map:63434
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "resurrection_spell#23")

// confidence:C; dyninit-dtor; owner-conf-C; map:63435; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00789fd0, 0xa, STATIC_DTOR, "resurrection_spell#23")

// confidence:C; dyninit-init; owner-conf-C; map:63436; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00789fe0, 0x11, STATIC_INIT_DISPATCH, "resurrection_spell#24")

// confidence:C; dyninit-ctor; owner-conf-C; map:63437; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078a000, 0xd2, STATIC_CTOR, "resurrection_spell#24")

// name:C; dyninit; see ledger; map:63438
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "resurrection_spell#24")

// confidence:C; dyninit-dtor; owner-conf-C; map:63439; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078a0e0, 0xa, STATIC_DTOR, "resurrection_spell#24")

namespace {

// confidence:A; read; can_cast of its own spell or spell 0xc2, refuses the victim at +0x40 with a text built from "the creature"/"the creatures"; slot 5 of t_sacrifice; map:33302
VA_CHS_1_1(0x0078a0f0, 0x344)
bool t_sacrifice::can_cast_on(t_combat_creature* arg_0, std::string* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; start_animation 0x85 on +0x40, show_resurrection if it was dead, t_combat_creature::resurrect with the health at +0x44; window and by-value message give ret 28; map:33303
VA_CHS_1_1(0x0078a440, 0xd1)
void t_sacrifice::do_resurrection(t_window* arg_0, t_combat_action_message arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33304
VA_CHS_1_1(0x0078a520, 0x218)
void t_sacrifice::cast_and_mirror(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls t_resurrection_spell::get_targets and erases the victim at +0x38 from the result; slot 16 of t_sacrifice; map:33305
VA_CHS_1_1(0x0078a740, 0x14f)
t_combat_creature_list t_sacrifice::get_targets(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33306
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_sacrifice::get_value(t_combat_creature* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns an empty list; slot 10 (generate_combat_ai_action_list) of t_sacrifice and of eight other spells that define this method; shares its body with map 26056,29410,32860,37916,38112,38574,38579,38662; map:33307
VA_CHS_1_1(0x0078a890, 0x34)
std::list<t_counted_ptr<t_abstract_combat_ai_action>, std::allocator<t_counted_ptr<t_abstract_combat_ai_action>>> t_sacrifice::generate_combat_ai_action_list(
    t_combat_ai& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; returns the cursor at +0x50 or +0x48 by the flag +0x58; slot 15 of t_sacrifice; map:33308
VA_CHS_1_1(0x0078a8d0, 0xf)
t_mouse_window* t_sacrifice::get_spell_cursor() const
{
    // Body unavailable.
}

// confidence:A; read; forwards both arguments to t_combat_spell_single_target::mouse_move or t_resurrection_spell::mouse_move by the flag +0x58; slot 12; map:33309
VA_CHS_1_1(0x0078a8e0, 0x21)
t_mouse_window* t_sacrifice::mouse_move(t_screen_point const& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:63440; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078a910, 0x11, STATIC_INIT_DISPATCH, "resurrection_spell#25")

// confidence:C; dyninit-ctor; owner-conf-C; map:63441; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078a930, 0xd2, STATIC_CTOR, "resurrection_spell#25")

// name:C; dyninit; see ledger; map:63442
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "resurrection_spell#25")

// confidence:C; dyninit-dtor; owner-conf-C; map:63443; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078aa10, 0xa, STATIC_DTOR, "resurrection_spell#25")

namespace {

// confidence:A; read; first click stores the victim at +0x38, add_prompt, switches to spell 0xc2 and clears +0x58; second goes to t_resurrection_spell::left_click; slot 14; map:33310
VA_CHS_1_1(0x0078aa20, 0xb2)
bool t_sacrifice::left_click(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the target at +0x40 and calls begin_spell on the victim at +0x38; slot 20 of t_sacrifice; map:33311
VA_CHS_1_1(0x0078aae0, 0x81)
void t_sacrifice::resurrect(t_counted_ptr<t_combat_creature> arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-tinit; owner-conf-B; map:63444; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078bab0, 0x20, STATIC_INIT_DISPATCH, resurrection_spell)

// name:A; map symbol; map:33312
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_resurrection_spell)

// confidence:B; anchor; virtual; map:33313
VA_CHS_1_1_COMPGEN(0x00785e30, 0x1e, VECTOR_DELETING_DTOR, t_resurrection_spell)

// name:A; map symbol; map:33314
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_rebirth_spell)

// confidence:B; anchor; virtual; map:33315
VA_CHS_1_1_COMPGEN(0x007872a0, 0x1e, SCALAR_DELETING_DTOR, t_rebirth_spell)

// confidence:A; read; inlined ~t_resurrection_spell body called by the deleting destructor of t_rebirth_spell; map:33316
VA_CHS_1_1(0x007872c0, 0xd6)
t_rebirth_spell::~t_rebirth_spell()
{
    // Body unavailable.
}

// name:A; map symbol; map:33317
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_animate_dead)

// confidence:B; anchor; virtual; map:33318
VA_CHS_1_1_COMPGEN(0x007877a0, 0x1e, VECTOR_DELETING_DTOR, t_animate_dead)

namespace {

// confidence:A; read; inlined ~t_resurrection_spell body called by the deleting destructor of t_animate_dead; map:33319
VA_CHS_1_1(0x007877c0, 0xd6)
t_animate_dead::~t_animate_dead()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:33320
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::remove_bodies(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33321
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_normal_alpha(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33322
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_sacrifice)

// confidence:B; anchor; virtual; map:33323
VA_CHS_1_1_COMPGEN(0x00789d10, 0x1e, VECTOR_DELETING_DTOR, t_sacrifice)

namespace {

// confidence:A; read; releases the two cursors at +0x48/+0x50 and +0x40, then the inlined ~t_resurrection_spell; called by the t_sacrifice deleting destructor; map:33324
VA_CHS_1_1(0x00789d30, 0x154)
t_sacrifice::~t_sacrifice()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:33325
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_scroll_menu>::t_counted_ptr<t_scroll_menu>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33326
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_scroll_menu>& t_counted_ptr<t_scroll_menu>::operator=(t_scroll_menu* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_resurrection_spell>::t_combat_spell_registration<t_resurrection_spell>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; allocates a handler, stores the t_bound_handler_1<t_resurrection_spell, creature> vftables, object and method, returns it through ECX; map:33329
VA_CHS_1_1(0x0078acb0, 0x57)
t_handler_1<t_counted_ptr<t_combat_creature>> bound_handler(
    t_resurrection_spell& arg_0,
    void (t_resurrection_spell::*)(t_counted_ptr<t_combat_creature>)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33330
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_rebirth_spell>::t_combat_spell_registration<t_rebirth_spell>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33331
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_animate_dead>::t_combat_spell_registration<t_animate_dead>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33332
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_raise_undead>::t_combat_spell_registration<t_raise_undead>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33333
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_acid>::t_combat_spell_registration<t_acid>(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; allocates a handler with the t_bound_handler_3<t_acid, creature, point, bool> vftables and returns it through ECX; t_acid::cast_and_mirror uses it for potion_impact; map:33334
VA_CHS_1_1(0x0078b110, 0x57)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, bool> bound_handler(
    t_acid& arg_0,
    void (t_acid::*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, bool)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33335
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_sacrifice>::t_combat_spell_registration<t_sacrifice>(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:A; read; allocates a handler with the t_bound_handler_2<t_sacrifice, t_window *, message> vftables and returns it through ECX: the factory, not a t_handler_2 constructor; map:33336
VA_CHS_1_1(0x0078b1e0, 0x57)
t_handler_2<t_window*, t_combat_action_message> bound_handler(
    t_sacrifice& arg_0,
    void (t_sacrifice::*)(t_window*, t_combat_action_message)
)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x28 bytes, constructs t_add_2nd_handler_1<t_window *, message> (38b580) from the by-value handler and message, returns it through ECX; map:33337
VA_CHS_1_1(0x0078b240, 0x151)
t_handler_1<t_window*> add_2nd_argument(
    t_handler_2<t_window*, t_combat_action_message> arg_0,
    t_combat_action_message arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33338
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_window*, t_combat_action_message>::~t_handler_2<t_window*, t_combat_action_message>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33339
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_window*, t_combat_action_message>>::~t_counted_ptr<t_handler_base_2<t_window*, t_combat_action_message>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33340
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_resurrection_spell>::t_spell_factory<t_resurrection_spell>()
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x40 bytes, calls the t_combat_spell ctor with both arguments and stores vftable t_resurrection_spell; slot 0 of t_spell_factory<t_resurrection_spell>; map:33341
VA_CHS_1_1(0x0078ab80, 0x80)
t_combat_spell* t_spell_factory<t_resurrection_spell>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33342
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_rebirth_spell>::t_spell_factory<t_rebirth_spell>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33343
VA_CHS_1_1(0x0078ad10, 0x80)
t_combat_spell* t_spell_factory<t_rebirth_spell>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33344
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_animate_dead>::t_spell_factory<t_animate_dead>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33345
VA_CHS_1_1(0x0078ad90, 0x80)
t_combat_spell* t_spell_factory<t_animate_dead>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33346
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_raise_undead>::t_spell_factory<t_raise_undead>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33347
VA_CHS_1_1(0x0078ae10, 0x80)
t_combat_spell* t_spell_factory<t_raise_undead>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:33348
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_raise_undead::t_raise_undead(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:33349
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_raise_undead)

// confidence:B; anchor; virtual; map:33350
VA_CHS_1_1_COMPGEN(0x0078ae90, 0x1e, VECTOR_DELETING_DTOR, t_raise_undead)

namespace {

// confidence:A; read; inlined ~t_resurrection_spell body called by the deleting destructor of t_raise_undead; map:33351
VA_CHS_1_1(0x0078aeb0, 0xd6)
t_raise_undead::~t_raise_undead()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:33352
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_acid>::t_spell_factory<t_acid>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33353
VA_CHS_1_1(0x0078af90, 0x80)
t_combat_spell* t_spell_factory<t_acid>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:33354
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_acid::t_acid(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:33355
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_acid)

// confidence:B; anchor; virtual; map:33356
VA_CHS_1_1_COMPGEN(0x0078b010, 0x1e, VECTOR_DELETING_DTOR, t_acid)

namespace {

// confidence:A; read; inlined ~t_resurrection_spell body called by the deleting destructor of t_acid; map:33357
VA_CHS_1_1(0x0078b030, 0xd6)
t_acid::~t_acid()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:33358
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_sacrifice>::t_spell_factory<t_sacrifice>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33359
VA_CHS_1_1(0x0078b170, 0x65)
t_combat_spell* t_spell_factory<t_sacrifice>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_window*, t_combat_action_message>::t_handler_2<t_window*, t_combat_action_message>(
    t_handler_base_2<t_window*, t_combat_action_message>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33361
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, t_combat_action_message>* t_handler_2<t_window*, t_combat_action_message>::operator t_handler_base_2<t_window*, t_combat_action_message>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33362
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_resurrection_spell, t_counted_ptr<t_combat_creature>>::t_bound_handler_1<t_resurrection_spell, t_counted_ptr<t_combat_creature>>(
    t_resurrection_spell& arg_0,
    void (t_resurrection_spell::*)(t_counted_ptr<t_combat_creature>)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_bound_handler_1<t_resurrection_spell, creature> vftable: copies the counted pointer and calls the stored method; map:33363
VA_CHS_1_1(0x0078b3a0, 0x6a)
void t_bound_handler_1<t_resurrection_spell, t_counted_ptr<t_combat_creature>>::operator()(
    t_counted_ptr<t_combat_creature> arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33364
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_3<t_acid, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::t_bound_handler_3<t_acid, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>(
    t_acid& arg_0,
    void (t_acid::*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, bool)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_bound_handler_3<t_acid, creature, point, bool> vftable: calls the stored method with all three arguments; map:33365
VA_CHS_1_1(0x0078b410, 0x7f)
void t_bound_handler_3<t_acid, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    bool arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33366
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_sacrifice, t_window*, t_combat_action_message>::t_bound_handler_2<t_sacrifice, t_window*, t_combat_action_message>(
    t_sacrifice& arg_0,
    void (t_sacrifice::*)(t_window*, t_combat_action_message)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_bound_handler_2<t_sacrifice, t_window *, message> vftable: copies the message and calls the stored method; map:33367
VA_CHS_1_1(0x0078b490, 0xe9)
void t_bound_handler_2<t_sacrifice, t_window*, t_combat_action_message>::operator()(
    t_window* arg_0,
    t_combat_action_message arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_2nd_handler_1<t_window *, message> vftables, the message at +0xc and the counted inner handler at +0x24; map:33368
VA_CHS_1_1(0x0078b580, 0x10f)
t_add_2nd_handler_1<t_window*, t_combat_action_message>::t_add_2nd_handler_1<t_window*, t_combat_action_message>(
    t_handler_base_2<t_window*, t_combat_action_message>* arg_0,
    t_combat_action_message arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_add_2nd_handler_1<t_window *, message> vftable: copies the stored message and calls t_handler_2::operator() with the window; map:33369
VA_CHS_1_1(0x0078b690, 0x181)
void t_add_2nd_handler_1<t_window*, t_combat_action_message>::operator()(t_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33370
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_resurrection_spell, t_counted_ptr<t_combat_creature>>")

// name:A; map symbol; map:33371
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_resurrection_spell, t_counted_ptr<t_combat_creature>>")

// name:A; map symbol; map:33372
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_3<t_acid, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>")

// name:A; map symbol; map:33373
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_acid, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>")

// name:A; map symbol; map:33374
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_sacrifice, t_window*, t_combat_action_message>")

// confidence:A; read; slot 0 of the t_bound_handler_2<t_sacrifice, t_window *, message> vftables: calls 38b8b0, frees on bit 0; shares its body with map 33374; map:33375
VA_CHS_1_1_COMPGEN(0x0078b820, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_sacrifice, t_window*, t_combat_action_message>")

// name:A; map symbol; map:33376
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, t_combat_action_message>::t_handler_base_2<t_window*, t_combat_action_message>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33377
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_window*, t_combat_action_message>")

// confidence:A; read; slot 0 of the t_add_2nd_handler_1<t_window *, message> vftables: calls 38b8e0, frees on bit 0; shares its body with map 33377; map:33378
VA_CHS_1_1_COMPGEN(0x0078b860, 0x1e, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_window*, t_combat_action_message>")

// confidence:A; read; restores t_abstract_function_1<void, creature> at +8 and t_counted_object at 0; stands among the bound handler destructors here and is what the t_handler_base_1<creature> deleting destructor 1415a0 calls; shares its body with map 15580; map:33379
VA_CHS_1_1(0x0078b880, 0x21)
t_bound_handler_1<t_resurrection_spell, t_counted_ptr<t_combat_creature>>::~t_bound_handler_1<t_resurrection_spell, t_counted_ptr<t_combat_creature>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33380
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_3<t_acid, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::~t_bound_handler_3<t_acid, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>(

)
{
    // Body unavailable.
}

// confidence:A; read; restores t_abstract_function_2<void, t_window *, message> at +8 and t_counted_object at 0; called by the deleting destructor in the t_bound_handler_2<t_sacrifice> vftable; map:33381
VA_CHS_1_1(0x0078b8b0, 0x21)
t_bound_handler_2<t_sacrifice, t_window*, t_combat_action_message>::~t_bound_handler_2<t_sacrifice, t_window*, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, t_combat_action_message>::~t_handler_base_2<t_window*, t_combat_action_message>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33383
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_window*, t_combat_action_message>::~t_abstract_function_2<void, t_window*, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:33384
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_window*, t_combat_action_message>")

// confidence:A; read; stores the t_abstract_function_2<void, t_window *, message> vftable, frees on bit 0; slot 0 of that vftable; shares its body with map 33384; map:33385
VA_CHS_1_1_COMPGEN(0x0078b840, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_window*, t_combat_action_message>")

// name:A; map symbol; map:33386
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_window*, t_combat_action_message>")

// name:A; map symbol; map:33387
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_window*, t_combat_action_message>")

// name:A; map symbol; map:33388
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_window*, t_combat_action_message>::t_abstract_function_2<void, t_window*, t_combat_action_message>(

)
{
    // Body unavailable.
}

// confidence:A; read; releases the handler at +0x24, destroys the message at +0xc, restores the base vftables; called by its deleting destructor 38b860; map:33389
VA_CHS_1_1(0x0078b8e0, 0xb1)
t_add_2nd_handler_1<t_window*, t_combat_action_message>::~t_add_2nd_handler_1<t_window*, t_combat_action_message>(

)
{
    // Body unavailable.
}

// confidence:A; read; if the handler is set copies the by-value message and calls slot 1 of its function base at +8 with the window; map:33390
VA_CHS_1_1(0x0078b9a0, 0x105)
void t_handler_2<t_window*, t_combat_action_message>::operator()(
    t_window* arg_0,
    t_combat_action_message arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33391
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_window*, t_combat_action_message>>::t_counted_ptr<t_handler_base_2<t_window*, t_combat_action_message>>(
    t_handler_base_2<t_window*, t_combat_action_message>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33392
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, t_combat_action_message>* t_counted_ptr<t_handler_base_2<t_window*, t_combat_action_message>>::operator t_handler_base_2<t_window*, t_combat_action_message>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33393
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_window*, t_combat_action_message>& t_counted_ptr<t_handler_base_2<t_window*, t_combat_action_message>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33394
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_resurrection_spell, t_counted_ptr<t_combat_creature>>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 38b860; map:33395
VA_CHS_1_1_COMPGEN(0x0078bad0, 0x8, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_window*, t_combat_action_message>")

// name:A; map symbol; map:33396
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_window*, t_combat_action_message>")

// name:A; map symbol; map:33397
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_sacrifice, t_window*, t_combat_action_message>")

// name:A; map symbol; map:33398
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_3<t_acid, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>")

// === .rdata (23 symbols) ===

// confidence:A; rtti-name; map:45204
DATA_CHS_1_1_COMPGEN(0x008f60dc, "const t_resurrection_spell::`vftable'")

// confidence:A; rtti-name; map:45205
DATA_CHS_1_1_COMPGEN(0x008f613c, "const t_rebirth_spell::`vftable'")

// confidence:A; rtti-name; map:45206
DATA_CHS_1_1_COMPGEN(0x008f619c, "const t_animate_dead::`vftable'")

// confidence:A; rtti-name; map:45207
DATA_CHS_1_1_COMPGEN(0x008f6214, "const t_sacrifice::`vftable'")

// confidence:A; rtti-name; map:45208
DATA_CHS_1_1_COMPGEN(0x008f60d4, "const t_spell_factory<t_resurrection_spell>::`vftable'")

// confidence:A; rtti-name; map:45209
DATA_CHS_1_1_COMPGEN(0x008f6134, "const t_spell_factory<t_rebirth_spell>::`vftable'")

// confidence:A; rtti-name; map:45210
DATA_CHS_1_1_COMPGEN(0x008f6194, "const t_spell_factory<t_animate_dead>::`vftable'")

// confidence:A; rtti-name; map:45211
DATA_CHS_1_1_COMPGEN(0x008f61fc, "const t_spell_factory<t_raise_undead>::`vftable'")

// confidence:A; rtti-name; map:45212
DATA_CHS_1_1_COMPGEN(0x008f62c8, "const t_raise_undead::`vftable'")

// confidence:A; rtti-name; map:45213
DATA_CHS_1_1_COMPGEN(0x008f6204, "const t_spell_factory<t_acid>::`vftable'")

// confidence:A; rtti-name; map:45214
DATA_CHS_1_1_COMPGEN(0x008f6328, "const t_acid::`vftable'")

// confidence:A; rtti-name; map:45215
DATA_CHS_1_1_COMPGEN(0x008f620c, "const t_spell_factory<t_sacrifice>::`vftable'")

// confidence:A; rtti-name; map:45216
DATA_CHS_1_1_COMPGEN(0x008f62b4, "const t_bound_handler_1<t_resurrection_spell, t_counted_ptr<t_combat_creature>>::`vftable'{for `t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>'}")

// confidence:B; rtti-order; map:45217
DATA_CHS_1_1_COMPGEN(0x008f62c0, "const t_bound_handler_1<t_resurrection_spell, t_counted_ptr<t_combat_creature>>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45218
DATA_CHS_1_1_COMPGEN(0x008f6388, "const t_bound_handler_3<t_acid, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>'}")

// confidence:B; rtti-order; map:45219
DATA_CHS_1_1_COMPGEN(0x008f6394, "const t_bound_handler_3<t_acid, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45220
DATA_CHS_1_1_COMPGEN(0x008f639c, "const t_bound_handler_2<t_sacrifice, t_window*, t_combat_action_message>::`vftable'{for `t_abstract_function_2<void, t_window*, t_combat_action_message>'}")

// confidence:B; rtti-order; map:45221
DATA_CHS_1_1_COMPGEN(0x008f63a8, "const t_bound_handler_2<t_sacrifice, t_window*, t_combat_action_message>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45222
DATA_CHS_1_1_COMPGEN(0x008f63bc, "const t_add_2nd_handler_1<t_window*, t_combat_action_message>::`vftable'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:B; rtti-order; map:45223
DATA_CHS_1_1_COMPGEN(0x008f63c8, "const t_add_2nd_handler_1<t_window*, t_combat_action_message>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45224
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_window*, t_combat_action_message>::`vftable'{for `t_abstract_function_2<void, t_window*, t_combat_action_message>'}")

// name:A; map symbol; map:45225
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_window*, t_combat_action_message>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45226
DATA_CHS_1_1_COMPGEN(0x008f63b0, "const t_abstract_function_2<void, t_window*, t_combat_action_message>::`vftable'")

// === .rdata$r (78 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_resurrection_spell@@;bcd=523c80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54317
DATA_CHS_1_1_COMPGEN(0x00923c80, "t_resurrection_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_resurrection_spell@@;vft=4f60dc;col=523cc0;td=5c90f8;chd=523cb0;offset=0;cdOffset=0;validated-hierarchy; map:54318
DATA_CHS_1_1_COMPGEN(0x00923c98, "t_resurrection_spell::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_resurrection_spell@@;vft=4f60dc;col=523cc0;td=5c90f8;chd=523cb0;offset=0;cdOffset=0;validated-hierarchy; map:54319
DATA_CHS_1_1_COMPGEN(0x00923cb0, "t_resurrection_spell::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_resurrection_spell@@;vft=4f60dc;col=523cc0;td=5c90f8;chd=523cb0;offset=0;cdOffset=0;validated-hierarchy; map:54320
DATA_CHS_1_1_COMPGEN(0x00923cc0, "const t_resurrection_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_rebirth_spell@@;bcd=523d28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54321
DATA_CHS_1_1_COMPGEN(0x00923d28, "t_rebirth_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_rebirth_spell@@;vft=4f613c;col=523d68;td=5c9178;chd=523d58;offset=0;cdOffset=0;validated-hierarchy; map:54322
DATA_CHS_1_1_COMPGEN(0x00923d40, "t_rebirth_spell::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_rebirth_spell@@;vft=4f613c;col=523d68;td=5c9178;chd=523d58;offset=0;cdOffset=0;validated-hierarchy; map:54323
DATA_CHS_1_1_COMPGEN(0x00923d58, "t_rebirth_spell::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_rebirth_spell@@;vft=4f613c;col=523d68;td=5c9178;chd=523d58;offset=0;cdOffset=0;validated-hierarchy; map:54324
DATA_CHS_1_1_COMPGEN(0x00923d68, "const t_rebirth_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_animate_dead@?%C:\work\game\resurrection_spell.cpp208718542@@;bcd=523dd0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54325
DATA_CHS_1_1_COMPGEN(0x00923dd0, "t_animate_dead::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_animate_dead@?%C:\work\game\resurrection_spell.cpp208718542@@;vft=4f619c;col=523e10;td=5c9200;chd=523e00;offset=0;cdOffset=0;validated-hierarchy; map:54326
DATA_CHS_1_1_COMPGEN(0x00923de8, "t_animate_dead::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_animate_dead@?%C:\work\game\resurrection_spell.cpp208718542@@;vft=4f619c;col=523e10;td=5c9200;chd=523e00;offset=0;cdOffset=0;validated-hierarchy; map:54327
DATA_CHS_1_1_COMPGEN(0x00923e00, "t_animate_dead::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_animate_dead@?%C:\work\game\resurrection_spell.cpp208718542@@;vft=4f619c;col=523e10;td=5c9200;chd=523e00;offset=0;cdOffset=0;validated-hierarchy; map:54328
DATA_CHS_1_1_COMPGEN(0x00923e10, "const t_animate_dead::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_sacrifice@?%C:\work\game\resurrection_spell.cpp208718542@@;bcd=523f50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54329
DATA_CHS_1_1_COMPGEN(0x00923f50, "t_sacrifice::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_sacrifice@?%C:\work\game\resurrection_spell.cpp208718542@@;vft=4f6214;col=523f90;td=5c93e8;chd=523f80;offset=0;cdOffset=0;validated-hierarchy; map:54330
DATA_CHS_1_1_COMPGEN(0x00923f68, "t_sacrifice::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_sacrifice@?%C:\work\game\resurrection_spell.cpp208718542@@;vft=4f6214;col=523f90;td=5c93e8;chd=523f80;offset=0;cdOffset=0;validated-hierarchy; map:54331
DATA_CHS_1_1_COMPGEN(0x00923f80, "t_sacrifice::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_sacrifice@?%C:\work\game\resurrection_spell.cpp208718542@@;vft=4f6214;col=523f90;td=5c93e8;chd=523f80;offset=0;cdOffset=0;validated-hierarchy; map:54332
DATA_CHS_1_1_COMPGEN(0x00923f90, "const t_sacrifice::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_resurrection_spell@@@@;bcd=523c30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54333
DATA_CHS_1_1_COMPGEN(0x00923c30, "t_spell_factory<t_resurrection_spell>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_resurrection_spell@@@@;vft=4f60d4;col=523c68;td=5c90c0;chd=523c58;offset=0;cdOffset=0;validated-hierarchy; map:54334
DATA_CHS_1_1_COMPGEN(0x00923c48, "t_spell_factory<t_resurrection_spell>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_resurrection_spell@@@@;vft=4f60d4;col=523c68;td=5c90c0;chd=523c58;offset=0;cdOffset=0;validated-hierarchy; map:54335
DATA_CHS_1_1_COMPGEN(0x00923c58, "t_spell_factory<t_resurrection_spell>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_resurrection_spell@@@@;vft=4f60d4;col=523c68;td=5c90c0;chd=523c58;offset=0;cdOffset=0;validated-hierarchy; map:54336
DATA_CHS_1_1_COMPGEN(0x00923c68, "const t_spell_factory<t_resurrection_spell>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_rebirth_spell@@@@;bcd=523cd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54337
DATA_CHS_1_1_COMPGEN(0x00923cd8, "t_spell_factory<t_rebirth_spell>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_rebirth_spell@@@@;vft=4f6134;col=523d10;td=5c9140;chd=523d00;offset=0;cdOffset=0;validated-hierarchy; map:54338
DATA_CHS_1_1_COMPGEN(0x00923cf0, "t_spell_factory<t_rebirth_spell>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_rebirth_spell@@@@;vft=4f6134;col=523d10;td=5c9140;chd=523d00;offset=0;cdOffset=0;validated-hierarchy; map:54339
DATA_CHS_1_1_COMPGEN(0x00923d00, "t_spell_factory<t_rebirth_spell>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_rebirth_spell@@@@;vft=4f6134;col=523d10;td=5c9140;chd=523d00;offset=0;cdOffset=0;validated-hierarchy; map:54340
DATA_CHS_1_1_COMPGEN(0x00923d10, "const t_spell_factory<t_rebirth_spell>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_animate_dead@?%C:\work\game\resurrection_spell.cpp208718542@@@@;bcd=523d80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54341
DATA_CHS_1_1_COMPGEN(0x00923d80, "t_spell_factory<t_animate_dead>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_animate_dead@?%C:\work\game\resurrection_spell.cpp208718542@@@@;vft=4f6194;col=523db8;td=5c9198;chd=523da8;offset=0;cdOffset=0;validated-hierarchy; map:54342
DATA_CHS_1_1_COMPGEN(0x00923d98, "t_spell_factory<t_animate_dead>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_animate_dead@?%C:\work\game\resurrection_spell.cpp208718542@@@@;vft=4f6194;col=523db8;td=5c9198;chd=523da8;offset=0;cdOffset=0;validated-hierarchy; map:54343
DATA_CHS_1_1_COMPGEN(0x00923da8, "t_spell_factory<t_animate_dead>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_animate_dead@?%C:\work\game\resurrection_spell.cpp208718542@@@@;vft=4f6194;col=523db8;td=5c9198;chd=523da8;offset=0;cdOffset=0;validated-hierarchy; map:54344
DATA_CHS_1_1_COMPGEN(0x00923db8, "const t_spell_factory<t_animate_dead>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_raise_undead@?%C:\work\game\resurrection_spell.cpp208718542@@@@;bcd=523e28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54345
DATA_CHS_1_1_COMPGEN(0x00923e28, "t_spell_factory<t_raise_undead>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_raise_undead@?%C:\work\game\resurrection_spell.cpp208718542@@@@;vft=4f61fc;col=523e60;td=5c9260;chd=523e50;offset=0;cdOffset=0;validated-hierarchy; map:54346
DATA_CHS_1_1_COMPGEN(0x00923e40, "t_spell_factory<t_raise_undead>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_raise_undead@?%C:\work\game\resurrection_spell.cpp208718542@@@@;vft=4f61fc;col=523e60;td=5c9260;chd=523e50;offset=0;cdOffset=0;validated-hierarchy; map:54347
DATA_CHS_1_1_COMPGEN(0x00923e50, "t_spell_factory<t_raise_undead>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_raise_undead@?%C:\work\game\resurrection_spell.cpp208718542@@@@;vft=4f61fc;col=523e60;td=5c9260;chd=523e50;offset=0;cdOffset=0;validated-hierarchy; map:54348
DATA_CHS_1_1_COMPGEN(0x00923e60, "const t_spell_factory<t_raise_undead>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_raise_undead@?%C:\work\game\resurrection_spell.cpp208718542@@;bcd=524018;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54349
DATA_CHS_1_1_COMPGEN(0x00924018, "t_raise_undead::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_raise_undead@?%C:\work\game\resurrection_spell.cpp208718542@@;vft=4f62c8;col=524060;td=5c94e0;chd=524050;offset=0;cdOffset=0;validated-hierarchy; map:54350
DATA_CHS_1_1_COMPGEN(0x00924030, "t_raise_undead::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_raise_undead@?%C:\work\game\resurrection_spell.cpp208718542@@;vft=4f62c8;col=524060;td=5c94e0;chd=524050;offset=0;cdOffset=0;validated-hierarchy; map:54351
DATA_CHS_1_1_COMPGEN(0x00924050, "t_raise_undead::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_raise_undead@?%C:\work\game\resurrection_spell.cpp208718542@@;vft=4f62c8;col=524060;td=5c94e0;chd=524050;offset=0;cdOffset=0;validated-hierarchy; map:54352
DATA_CHS_1_1_COMPGEN(0x00924060, "const t_raise_undead::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_acid@?%C:\work\game\resurrection_spell.cpp208718542@@@@;bcd=523e78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54353
DATA_CHS_1_1_COMPGEN(0x00923e78, "t_spell_factory<t_acid>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_acid@?%C:\work\game\resurrection_spell.cpp208718542@@@@;vft=4f6204;col=523eb0;td=5c92e0;chd=523ea0;offset=0;cdOffset=0;validated-hierarchy; map:54354
DATA_CHS_1_1_COMPGEN(0x00923e90, "t_spell_factory<t_acid>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_acid@?%C:\work\game\resurrection_spell.cpp208718542@@@@;vft=4f6204;col=523eb0;td=5c92e0;chd=523ea0;offset=0;cdOffset=0;validated-hierarchy; map:54355
DATA_CHS_1_1_COMPGEN(0x00923ea0, "t_spell_factory<t_acid>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_acid@?%C:\work\game\resurrection_spell.cpp208718542@@@@;vft=4f6204;col=523eb0;td=5c92e0;chd=523ea0;offset=0;cdOffset=0;validated-hierarchy; map:54356
DATA_CHS_1_1_COMPGEN(0x00923eb0, "const t_spell_factory<t_acid>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_acid@?%C:\work\game\resurrection_spell.cpp208718542@@;bcd=524078;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54357
DATA_CHS_1_1_COMPGEN(0x00924078, "t_acid::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_acid@?%C:\work\game\resurrection_spell.cpp208718542@@;vft=4f6328;col=5240c0;td=5c9530;chd=5240b0;offset=0;cdOffset=0;validated-hierarchy; map:54358
DATA_CHS_1_1_COMPGEN(0x00924090, "t_acid::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_acid@?%C:\work\game\resurrection_spell.cpp208718542@@;vft=4f6328;col=5240c0;td=5c9530;chd=5240b0;offset=0;cdOffset=0;validated-hierarchy; map:54359
DATA_CHS_1_1_COMPGEN(0x009240b0, "t_acid::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_acid@?%C:\work\game\resurrection_spell.cpp208718542@@;vft=4f6328;col=5240c0;td=5c9530;chd=5240b0;offset=0;cdOffset=0;validated-hierarchy; map:54360
DATA_CHS_1_1_COMPGEN(0x009240c0, "const t_acid::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_sacrifice@?%C:\work\game\resurrection_spell.cpp208718542@@@@;bcd=523ec8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54361
DATA_CHS_1_1_COMPGEN(0x00923ec8, "t_spell_factory<t_sacrifice>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_sacrifice@?%C:\work\game\resurrection_spell.cpp208718542@@@@;vft=4f620c;col=523f00;td=5c9350;chd=523ef0;offset=0;cdOffset=0;validated-hierarchy; map:54362
DATA_CHS_1_1_COMPGEN(0x00923ee0, "t_spell_factory<t_sacrifice>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_sacrifice@?%C:\work\game\resurrection_spell.cpp208718542@@@@;vft=4f620c;col=523f00;td=5c9350;chd=523ef0;offset=0;cdOffset=0;validated-hierarchy; map:54363
DATA_CHS_1_1_COMPGEN(0x00923ef0, "t_spell_factory<t_sacrifice>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_sacrifice@?%C:\work\game\resurrection_spell.cpp208718542@@@@;vft=4f620c;col=523f00;td=5c9350;chd=523ef0;offset=0;cdOffset=0;validated-hierarchy; map:54364
DATA_CHS_1_1_COMPGEN(0x00923f00, "const t_spell_factory<t_sacrifice>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_resurrection_spell@@V?$t_counted_ptr@Vt_combat_creature@@@@@@;vft=4f62b4;col=523fa8;td=5c9478;chd=523ff0;offset=8;cdOffset=0;validated-hierarchy; map:54365
DATA_CHS_1_1_COMPGEN(0x00923fa8, "const t_bound_handler_1<t_resurrection_spell, t_counted_ptr<t_combat_creature>>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_counted_ptr<t_combat_creature>>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_resurrection_spell@@V?$t_counted_ptr@Vt_combat_creature@@@@@@;bcd=523fc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54366
DATA_CHS_1_1_COMPGEN(0x00923fc0, "t_bound_handler_1<t_resurrection_spell, t_counted_ptr<t_combat_creature>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_resurrection_spell@@V?$t_counted_ptr@Vt_combat_creature@@@@@@;vft=4f62b4;col=523fa8;td=5c9478;chd=523ff0;offset=8;cdOffset=0;validated-hierarchy; map:54367
DATA_CHS_1_1_COMPGEN(0x00923fd8, "t_bound_handler_1<t_resurrection_spell, t_counted_ptr<t_combat_creature>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_resurrection_spell@@V?$t_counted_ptr@Vt_combat_creature@@@@@@;vft=4f62b4;col=523fa8;td=5c9478;chd=523ff0;offset=8;cdOffset=0;validated-hierarchy; map:54368
DATA_CHS_1_1_COMPGEN(0x00923ff0, "t_bound_handler_1<t_resurrection_spell, t_counted_ptr<t_combat_creature>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54369
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_resurrection_spell, t_counted_ptr<t_combat_creature>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_3@Vt_acid@?%C:\work\game\resurrection_spell.cpp208718542@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;vft=4f6388;col=5240d8;td=5c9578;chd=524120;offset=8;cdOffset=0;validated-hierarchy; map:54370
DATA_CHS_1_1_COMPGEN(0x009240d8, "const t_bound_handler_3<t_acid, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_3@Vt_acid@?%C:\work\game\resurrection_spell.cpp208718542@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;bcd=5240f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54371
DATA_CHS_1_1_COMPGEN(0x009240f0, "t_bound_handler_3<t_acid, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_3@Vt_acid@?%C:\work\game\resurrection_spell.cpp208718542@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;vft=4f6388;col=5240d8;td=5c9578;chd=524120;offset=8;cdOffset=0;validated-hierarchy; map:54372
DATA_CHS_1_1_COMPGEN(0x00924108, "t_bound_handler_3<t_acid, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_3@Vt_acid@?%C:\work\game\resurrection_spell.cpp208718542@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;vft=4f6388;col=5240d8;td=5c9578;chd=524120;offset=8;cdOffset=0;validated-hierarchy; map:54373
DATA_CHS_1_1_COMPGEN(0x00924120, "t_bound_handler_3<t_acid, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54374
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_3<t_acid, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_sacrifice@?%C:\work\game\resurrection_spell.cpp208718542@@PAVt_window@@Vt_combat_action_message@@@@;vft=4f639c;col=524190;td=5c96b0;chd=524208;offset=8;cdOffset=0;validated-hierarchy; map:54375
DATA_CHS_1_1_COMPGEN(0x00924190, "const t_bound_handler_2<t_sacrifice, t_window*, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_window*, t_combat_action_message>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@Vt_combat_action_message@@@@;bcd=5241a8;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:54376
DATA_CHS_1_1_COMPGEN(0x009241a8, "t_abstract_function_2<void, t_window*, t_combat_action_message>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_window@@Vt_combat_action_message@@@@;bcd=5241c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54377
DATA_CHS_1_1_COMPGEN(0x009241c0, "t_handler_base_2<t_window*, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_sacrifice@?%C:\work\game\resurrection_spell.cpp208718542@@PAVt_window@@Vt_combat_action_message@@@@;bcd=5241d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54378
DATA_CHS_1_1_COMPGEN(0x009241d8, "t_bound_handler_2<t_sacrifice, t_window*, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_sacrifice@?%C:\work\game\resurrection_spell.cpp208718542@@PAVt_window@@Vt_combat_action_message@@@@;vft=4f639c;col=524190;td=5c96b0;chd=524208;offset=8;cdOffset=0;validated-hierarchy; map:54379
DATA_CHS_1_1_COMPGEN(0x009241f0, "t_bound_handler_2<t_sacrifice, t_window*, t_combat_action_message>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_sacrifice@?%C:\work\game\resurrection_spell.cpp208718542@@PAVt_window@@Vt_combat_action_message@@@@;vft=4f639c;col=524190;td=5c96b0;chd=524208;offset=8;cdOffset=0;validated-hierarchy; map:54380
DATA_CHS_1_1_COMPGEN(0x00924208, "t_bound_handler_2<t_sacrifice, t_window*, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54381
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_sacrifice, t_window*, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@Vt_combat_action_message@@@@;vft=4f63bc;col=524230;td=5c9738;chd=524278;offset=8;cdOffset=0;validated-hierarchy; map:54382
DATA_CHS_1_1_COMPGEN(0x00924230, "const t_add_2nd_handler_1<t_window*, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@Vt_combat_action_message@@@@;bcd=524248;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54383
DATA_CHS_1_1_COMPGEN(0x00924248, "t_add_2nd_handler_1<t_window*, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@Vt_combat_action_message@@@@;vft=4f63bc;col=524230;td=5c9738;chd=524278;offset=8;cdOffset=0;validated-hierarchy; map:54384
DATA_CHS_1_1_COMPGEN(0x00924260, "t_add_2nd_handler_1<t_window*, t_combat_action_message>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@Vt_combat_action_message@@@@;vft=4f63bc;col=524230;td=5c9738;chd=524278;offset=8;cdOffset=0;validated-hierarchy; map:54385
DATA_CHS_1_1_COMPGEN(0x00924278, "t_add_2nd_handler_1<t_window*, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54386
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_window*, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:54387
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_window*, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_window*, t_combat_action_message>'}")

// name:A; map symbol; map:54388
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_window*, t_combat_action_message>::`RTTI Base Class Array'")

// name:A; map symbol; map:54389
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_window*, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54390
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_window*, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@Vt_combat_action_message@@@@;bcd=524148;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54391
DATA_CHS_1_1_COMPGEN(0x00924148, "t_abstract_function_2<void, t_window*, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@Vt_combat_action_message@@@@;vft=4f63b0;col=524178;td=5c9610;chd=524168;offset=0;cdOffset=0;validated-hierarchy; map:54392
DATA_CHS_1_1_COMPGEN(0x00924160, "t_abstract_function_2<void, t_window*, t_combat_action_message>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@Vt_combat_action_message@@@@;vft=4f63b0;col=524178;td=5c9610;chd=524168;offset=0;cdOffset=0;validated-hierarchy; map:54393
DATA_CHS_1_1_COMPGEN(0x00924168, "t_abstract_function_2<void, t_window*, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@Vt_combat_action_message@@@@;vft=4f63b0;col=524178;td=5c9610;chd=524168;offset=0;cdOffset=0;validated-hierarchy; map:54394
DATA_CHS_1_1_COMPGEN(0x00924178, "const t_abstract_function_2<void, t_window*, t_combat_action_message>::`RTTI Complete Object Locator'")

// === .data (18 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_resurrection_spell@@;td=5c90f8;validated-header; map:59046
DATA_CHS_1_1_COMPGEN(0x009c90f8, "t_resurrection_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_rebirth_spell@@;td=5c9178;validated-header; map:59047
DATA_CHS_1_1_COMPGEN(0x009c9178, "t_rebirth_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_animate_dead@?%C:\work\game\resurrection_spell.cpp208718542@@;td=5c9200;validated-header; map:59048
DATA_CHS_1_1_COMPGEN(0x009c9200, "t_animate_dead `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_sacrifice@?%C:\work\game\resurrection_spell.cpp208718542@@;td=5c93e8;validated-header; map:59049
DATA_CHS_1_1_COMPGEN(0x009c93e8, "t_sacrifice `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_resurrection_spell@@@@;td=5c90c0;validated-header; map:59050
DATA_CHS_1_1_COMPGEN(0x009c90c0, "t_spell_factory<t_resurrection_spell> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_rebirth_spell@@@@;td=5c9140;validated-header; map:59051
DATA_CHS_1_1_COMPGEN(0x009c9140, "t_spell_factory<t_rebirth_spell> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_animate_dead@?%C:\work\game\resurrection_spell.cpp208718542@@@@;td=5c9198;validated-header; map:59052
DATA_CHS_1_1_COMPGEN(0x009c9198, "t_spell_factory<t_animate_dead> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_raise_undead@?%C:\work\game\resurrection_spell.cpp208718542@@@@;td=5c9260;validated-header; map:59053
DATA_CHS_1_1_COMPGEN(0x009c9260, "t_spell_factory<t_raise_undead> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_raise_undead@?%C:\work\game\resurrection_spell.cpp208718542@@;td=5c94e0;validated-header; map:59054
DATA_CHS_1_1_COMPGEN(0x009c94e0, "t_raise_undead `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_acid@?%C:\work\game\resurrection_spell.cpp208718542@@@@;td=5c92e0;validated-header; map:59055
DATA_CHS_1_1_COMPGEN(0x009c92e0, "t_spell_factory<t_acid> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_acid@?%C:\work\game\resurrection_spell.cpp208718542@@;td=5c9530;validated-header; map:59056
DATA_CHS_1_1_COMPGEN(0x009c9530, "t_acid `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_sacrifice@?%C:\work\game\resurrection_spell.cpp208718542@@@@;td=5c9350;validated-header; map:59057
DATA_CHS_1_1_COMPGEN(0x009c9350, "t_spell_factory<t_sacrifice> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_resurrection_spell@@V?$t_counted_ptr@Vt_combat_creature@@@@@@;td=5c9478;validated-header; map:59058
DATA_CHS_1_1_COMPGEN(0x009c9478, "t_bound_handler_1<t_resurrection_spell, t_counted_ptr<t_combat_creature>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_3@Vt_acid@?%C:\work\game\resurrection_spell.cpp208718542@@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@_N@@;td=5c9578;validated-header; map:59059
DATA_CHS_1_1_COMPGEN(0x009c9578, "t_bound_handler_3<t_acid, t_counted_ptr<t_combat_creature>, t_map_point_2d, bool> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_window@@Vt_combat_action_message@@@@;td=5c9610;validated-header; map:59060
DATA_CHS_1_1_COMPGEN(0x009c9610, "t_abstract_function_2<void, t_window*, t_combat_action_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_window@@Vt_combat_action_message@@@@;td=5c9660;validated-header; map:59061
DATA_CHS_1_1_COMPGEN(0x009c9660, "t_handler_base_2<t_window*, t_combat_action_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_sacrifice@?%C:\work\game\resurrection_spell.cpp208718542@@PAVt_window@@Vt_combat_action_message@@@@;td=5c96b0;validated-header; map:59062
DATA_CHS_1_1_COMPGEN(0x009c96b0, "t_bound_handler_2<t_sacrifice, t_window*, t_combat_action_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@PAVt_window@@Vt_combat_action_message@@@@;td=5c9738;validated-header; map:59063
DATA_CHS_1_1_COMPGEN(0x009c9738, "t_add_2nd_handler_1<t_window*, t_combat_action_message> `RTTI Type Descriptor'")
