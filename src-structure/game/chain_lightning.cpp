// chain_lightning.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\chain_lightning.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 84/145 (A:73 B:4 C:7); unaccounted 61; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (80 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68399; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005a76d0, 0x15, STATIC_INIT_DISPATCH, "chain_lightning#1")

// name:C; dyninit; see ledger; map:68400
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "chain_lightning#1")

// confidence:C; dyninit-init; owner-conf-C; map:68401; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005a76f0, 0x15, STATIC_INIT_DISPATCH, "chain_lightning#2")

// name:C; dyninit; see ledger; map:68402
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "chain_lightning#2")

// confidence:C; dyninit-init; owner-conf-C; map:68403; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005a7710, 0x15, STATIC_INIT_DISPATCH, "chain_lightning#3")

// name:C; dyninit; see ledger; map:68404
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "chain_lightning#3")

// confidence:C; dyninit-init; owner-conf-C; map:68405; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005a7730, 0x15, STATIC_INIT_DISPATCH, "chain_lightning#4")

// name:C; dyninit; see ledger; map:68406
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "chain_lightning#4")

// confidence:C; dyninit-init; owner-conf-C; map:68407; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005a7750, 0x10, STATIC_INIT_DISPATCH, "chain_lightning#5")

// name:C; dyninit; see ledger; map:68408
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "chain_lightning#5")

// confidence:C; dyninit-init; owner-conf-C; map:68409; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005a7760, 0x15, STATIC_INIT_DISPATCH, "chain_lightning#6")

// name:C; dyninit; see ledger; map:68410
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "chain_lightning#6")

// confidence:C; dyninit-init; owner-conf-C; map:68411; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005a7780, 0x1c, STATIC_INIT_DISPATCH, "chain_lightning#7")

// name:C; dyninit; see ledger; map:68412
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "chain_lightning#7")

namespace {

// confidence:A; read; stores the t_chain_bolt vftables, copies the action message to +0xc, starts the list +0x24 with the first target, keeps battlefield +0x30, caster +0x34 and power +0x38; ret 20; map:19251
VA_CHS_1_1(0x005a77a0, 0x154)
t_chain_bolt::t_chain_bolt(
    t_battlefield& arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    t_counted_ptr<t_combat_creature> arg_2,
    int arg_3,
    t_combat_action_message const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_abstract_function_1<void, t_window *> part of t_chain_bolt: adjusts this by -8 and calls get_next_target; map:19252
VA_CHS_1_1(0x005a7a20, 0xb)
void t_chain_bolt::operator()(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; halves the power +0x38, stops at five targets, picks a random entry of get_next_target_list, adds it to the list and launches missile 5 with a bolt_impact handler; map:19253
VA_CHS_1_1(0x005a7a30, 0x2f0)
void t_chain_bolt::get_next_target()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; clears the output list, walks the battlefield's creatures not in the hit list, keeps those can_affect accepts at the smallest squared distance from the source creature; map:68413
VA_CHS_1_1(0x005a7d20, 0x1aa)
static void get_next_target_list(
    t_battlefield& arg_0,
    t_combat_creature const* arg_1,
    t_counted_ptr<t_combat_creature> const& arg_2,
    t_combat_creature_list const& arg_3,
    t_combat_creature_list& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; no register arguments, ret 16 = creature, point and bolt by value; the inlined impact does modify_spell_damage(+0x38, 0x45), damages, check_flinch, get_next_target; map:68414
VA_CHS_1_1(0x005a7ed0, 0x101)
static void bolt_impact(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    t_counted_ptr<t_chain_bolt> arg_2
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:19254
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_chain_bolt::impact()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:19255
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_chain_lightning::t_chain_lightning(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; vtable slot 2 of t_chain_lightning: get_spell_power of the caster, an empty creature list and ai_weight_recurse on the target; map:19256
VA_CHS_1_1(0x005a8130, 0x91)
double t_chain_lightning::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls itself for each creature of get_next_target_list with half the power, up to depth 4, averaging the value of the damage; ret 20 with the list by value; map:68415
VA_CHS_1_1(0x005a81d0, 0x2cf)
static double ai_weight_recurse(
    t_battlefield& arg_0,
    t_combat_creature const& arg_1,
    t_combat_creature* arg_2,
    int arg_3,
    t_combat_creature_list arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19257
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_chain_lightning::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; vtable slot 6 of t_chain_lightning: news the 0x3c-byte t_chain_bolt, applies modify_spell_damage, starts animation 0x45 and the caster's animation with the bolt as handler; map:19258
VA_CHS_1_1(0x005a84a0, 0x260)
bool t_chain_lightning::cast_on(
    t_counted_ptr<t_combat_creature> arg_0,
    t_counted_ptr<t_combat_creature> arg_1,
    int arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68416; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005a8c40, 0x20, STATIC_INIT_DISPATCH, chain_lightning)

// name:A; map symbol; map:19259
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_chain_bolt)

// confidence:A; read; in the t_chain_bolt vtables: calls ~t_chain_bolt, frees on bit 0; shares its body with map 19259; map:19260
VA_CHS_1_1_COMPGEN(0x005a7900, 0x1e, SCALAR_DELETING_DTOR, t_chain_bolt)

namespace {

// confidence:A; read; called by the t_chain_bolt deleting dtor: releases the caster +0x34, clears the creature list +0x24, destroys the message at +0xc, restores t_abstract_function_1<void, t_window *>; map:19261
VA_CHS_1_1(0x005a7920, 0xf1)
t_chain_bolt::~t_chain_bolt()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:19262
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d operator-(t_map_point_3d const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:19263
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d& t_map_point_3d::operator-=(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19264
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_chain_bolt>::~t_counted_ptr<t_chain_bolt>()
{
    // Body unavailable.
}

// confidence:A; read; calls t_combat_spell::t_combat_spell with both arguments, zeroes +0x38 and stores vftable t_combat_spell_single_target; map:19265
VA_CHS_1_1(0x007f04e0, 0x27)
t_combat_spell_single_target::t_combat_spell_single_target(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:19266
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_spell_single_target)

// confidence:A; read; slot 0 of the t_combat_spell_single_target vftable: calls that class's destructor 31e120, frees on bit 0; shares its body with map 19266; map:19267
VA_CHS_1_1_COMPGEN(0x00789cf0, 0x1e, VECTOR_DELETING_DTOR, t_combat_spell_single_target)

// confidence:A; read; called by the t_combat_spell deleting dtor and unwound as base by the spell destructors: releases caster +0x2c, frees string +8, restores t_counted_object; map:19268
VA_CHS_1_1(0x005a80a0, 0x8a)
t_combat_spell::~t_combat_spell()
{
    // Body unavailable.
}

// confidence:A; read; releases counted pointers at +0x38 and +0x2c and the string at +0xc; called by 389cf0, slot 0 of the t_combat_spell_single_target vftable, and unwound from the t_spell_martyr constructor; map:19269
VA_CHS_1_1(0x0071e120, 0x9c)
t_combat_spell_single_target::~t_combat_spell_single_target()
{
    // Body unavailable.
}

// name:A; map symbol; map:19270
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_chain_lightning)

// confidence:B; anchor; virtual; map:19271
VA_CHS_1_1_COMPGEN(0x005a7fe0, 0x1e, VECTOR_DELETING_DTOR, t_chain_lightning)

// confidence:A; read; called by the t_chain_lightning deleting dtor: releases the target +0x38, then the inlined ~t_combat_spell (caster +0x2c, string +8); map:19272
VA_CHS_1_1(0x005a8000, 0x9c)
t_chain_lightning::~t_chain_lightning()
{
    // Body unavailable.
}

// name:A; map symbol; map:19273
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_animation(t_combat_actor_action_id arg_0, t_combat_action_message const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:19275
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_chain_lightning>::t_combat_spell_registration<t_chain_lightning>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19276
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_chain_bolt>::t_counted_ptr<t_chain_bolt>(t_chain_bolt* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19277
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_chain_bolt* t_counted_ptr<t_chain_bolt>::operator->() const
{
    // Body unavailable.
}

// confidence:A; read; news 0x10 bytes, stores the t_function_handler_3 vftables for (creature, point, t_chain_bolt) and the function pointer from EDX, returns the counted handler through ECX; map:19278
VA_CHS_1_1(0x005a8780, 0x4e)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>> function_3_handler(
    void (* arg_0)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>)
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x14 bytes, runs the t_add_3rd_handler_2 constructor with the handler and the bolt arguments, returns the counted handler through ECX, releases both arguments; map:19279
VA_CHS_1_1(0x005a87d0, 0xd9)
t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d> add_3rd_argument(
    t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>> arg_0,
    t_counted_ptr<t_chain_bolt> arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19280
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::~t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:19281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>>::~t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:19282
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_chain_lightning>::t_spell_factory<t_chain_lightning>()
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x3c bytes, calls the t_combat_spell ctor with both arguments and stores vftable t_chain_lightning; slot 0 of t_spell_factory<t_chain_lightning>; map:19283
VA_CHS_1_1(0x005a8700, 0x79)
t_combat_spell* t_spell_factory<t_chain_lightning>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19284
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory_base::t_spell_factory_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:19285
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>* t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::operator t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>(
    void (* arg_0)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the function part of t_function_handler_3 for t_chain_bolt: copies creature, point and bolt to the stack and calls the pointer stored at +4 from there; map:19288
VA_CHS_1_1(0x005a88b0, 0xa8)
void t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    t_counted_ptr<t_chain_bolt> arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_3rd_handler_2 vftables for t_chain_bolt, wrapped handler from the first argument at +0x10, bolt at +0xc, releases the by-value bolt; map:19289
VA_CHS_1_1(0x005a8960, 0x60)
t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>* arg_0,
    t_counted_ptr<t_chain_bolt> arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the function part of t_add_3rd_handler_2 for t_chain_bolt: adds the stored bolt as third argument and calls t_handler_3::operator(); map:19290
VA_CHS_1_1(0x005a89c0, 0x90)
void t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19291
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>")

// confidence:A; read; slot 0 of the t_function_handler_3 vtables for t_chain_bolt: calls its destructor 1a8ab0, frees on bit 0; shares its body with map 19291; map:19292
VA_CHS_1_1_COMPGEN(0x005a8a50, 0x1e, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>")

// name:A; map symbol; map:19293
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:19294
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>")

// confidence:A; read; slot 0 of the t_add_3rd_handler_2 vtables for t_chain_bolt: calls ~t_add_3rd_handler_2, frees on bit 0; t_handler_base_3 is never in that vtable; shares its body with map 19294; map:19295
VA_CHS_1_1_COMPGEN(0x005a8a90, 0x1e, SCALAR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>")

// confidence:A; read; called by the t_function_handler_3 deleting dtor 1a8a50: resets t_abstract_function_3 at +8 (null-checked base) and t_counted_object at 0; map:19296
VA_CHS_1_1(0x005a8ab0, 0x21)
t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::~t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:19297
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::~t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:19298
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::~t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:19299
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>")

// confidence:A; read; slot 0 of t_abstract_function_3<void, creature, point, t_chain_bolt>: stores that vftable, frees on bit 0; shares its body with map 19299; map:19300
VA_CHS_1_1_COMPGEN(0x005a8a70, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>")

// name:A; map symbol; map:19301
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>")

// name:A; map symbol; map:19302
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>")

// name:A; map symbol; map:19303
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_add_3rd_handler_2 deleting dtor: releases +0x10 and +0xc, resets t_abstract_function_2<void, creature, point> and t_counted_object; map:19304
VA_CHS_1_1(0x005a8ae0, 0x81)
t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::~t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>(

)
{
    // Body unavailable.
}

// confidence:A; read; if the handler is not null copies creature, point and bolt and calls slot 1 of the function part at +8; releases its by-value arguments, ret 16; map:19305
VA_CHS_1_1(0x005a8b70, 0xc4)
void t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    t_counted_ptr<t_chain_bolt> arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19306
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_chain_bolt>::t_counted_ptr<t_chain_bolt>(t_counted_ptr<t_chain_bolt> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19307
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>>::t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19308
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>* t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>>::operator t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19309
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>& t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19310
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_chain_bolt)

// confidence:A; thunk; adjusts this by 0x8 and jumps to 1a8a50; map:19311
VA_CHS_1_1_COMPGEN(0x005a8c80, 0x8, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>")

// name:A; map symbol; map:19312
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>")

// name:A; map symbol; map:19313
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>")

// === .rdata (13 symbols) ===

// confidence:A; rtti-name; map:43850
DATA_CHS_1_1_COMPGEN(0x008e5e74, "const t_chain_bolt::`vftable'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:B; rtti-order; map:43851
DATA_CHS_1_1_COMPGEN(0x008e5e80, "const t_chain_bolt::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43852
DATA_CHS_1_1_COMPGEN(0x008e5e88, "const t_chain_lightning::`vftable'")

// confidence:A; rtti-name; map:43853
DATA_CHS_1_1_COMPGEN(0x008f6270, "const t_combat_spell_single_target::`vftable'")

// confidence:A; rtti-name; map:43854
DATA_CHS_1_1_COMPGEN(0x008e5e6c, "const t_spell_factory<t_chain_lightning>::`vftable'")

// confidence:A; rtti-name; map:43855
DATA_CHS_1_1_COMPGEN(0x008f2260, "const t_spell_factory_base::`vftable'")

// name:A; map symbol; map:43856
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>'}")

// name:A; map symbol; map:43857
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43858
DATA_CHS_1_1_COMPGEN(0x008e5eec, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`vftable'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:B; rtti-order; map:43859
DATA_CHS_1_1_COMPGEN(0x008e5ef8, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43860
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>'}")

// name:A; map symbol; map:43861
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43862
DATA_CHS_1_1_COMPGEN(0x008e5ee0, "const t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`vftable'")

// === .rdata$r (42 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_chain_bolt@?%C:\work\game\chain_lightning.cpp1863019942@@;vft=4e5e74;col=511140;td=5b1150;chd=511188;offset=8;cdOffset=0;validated-hierarchy; map:50534
DATA_CHS_1_1_COMPGEN(0x00911140, "const t_chain_bolt::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_chain_bolt@?%C:\work\game\chain_lightning.cpp1863019942@@;bcd=511158;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50535
DATA_CHS_1_1_COMPGEN(0x00911158, "t_chain_bolt::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_chain_bolt@?%C:\work\game\chain_lightning.cpp1863019942@@;vft=4e5e74;col=511140;td=5b1150;chd=511188;offset=8;cdOffset=0;validated-hierarchy; map:50536
DATA_CHS_1_1_COMPGEN(0x00911170, "t_chain_bolt::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_chain_bolt@?%C:\work\game\chain_lightning.cpp1863019942@@;vft=4e5e74;col=511140;td=5b1150;chd=511188;offset=8;cdOffset=0;validated-hierarchy; map:50537
DATA_CHS_1_1_COMPGEN(0x00911188, "t_chain_bolt::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50538
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_chain_bolt::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_spell@@;bcd=5111b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50539
DATA_CHS_1_1_COMPGEN(0x009111b0, "t_combat_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_spell_single_target@@;bcd=5111c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50540
DATA_CHS_1_1_COMPGEN(0x009111c8, "t_combat_spell_single_target::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_chain_lightning@@;bcd=5111e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50541
DATA_CHS_1_1_COMPGEN(0x009111e0, "t_chain_lightning::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_chain_lightning@@;vft=4e5e88;col=511220;td=5b11e8;chd=511210;offset=0;cdOffset=0;validated-hierarchy; map:50542
DATA_CHS_1_1_COMPGEN(0x009111f8, "t_chain_lightning::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_chain_lightning@@;vft=4e5e88;col=511220;td=5b11e8;chd=511210;offset=0;cdOffset=0;validated-hierarchy; map:50543
DATA_CHS_1_1_COMPGEN(0x00911210, "t_chain_lightning::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_chain_lightning@@;vft=4e5e88;col=511220;td=5b11e8;chd=511210;offset=0;cdOffset=0;validated-hierarchy; map:50544
DATA_CHS_1_1_COMPGEN(0x00911220, "const t_chain_lightning::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_spell_single_target@@;vft=4f6270;col=523f38;td=5b11b8;chd=523f28;offset=0;cdOffset=0;validated-hierarchy; map:50545
DATA_CHS_1_1_COMPGEN(0x00923f18, "t_combat_spell_single_target::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_spell_single_target@@;vft=4f6270;col=523f38;td=5b11b8;chd=523f28;offset=0;cdOffset=0;validated-hierarchy; map:50546
DATA_CHS_1_1_COMPGEN(0x00923f28, "t_combat_spell_single_target::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_spell_single_target@@;vft=4f6270;col=523f38;td=5b11b8;chd=523f28;offset=0;cdOffset=0;validated-hierarchy; map:50547
DATA_CHS_1_1_COMPGEN(0x00923f38, "const t_combat_spell_single_target::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_factory_base@@;bcd=5110d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50548
DATA_CHS_1_1_COMPGEN(0x009110d8, "t_spell_factory_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_chain_lightning@@@@;bcd=5110f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50549
DATA_CHS_1_1_COMPGEN(0x009110f0, "t_spell_factory<t_chain_lightning>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_chain_lightning@@@@;vft=4e5e6c;col=511128;td=5b1118;chd=511118;offset=0;cdOffset=0;validated-hierarchy; map:50550
DATA_CHS_1_1_COMPGEN(0x00911108, "t_spell_factory<t_chain_lightning>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_chain_lightning@@@@;vft=4e5e6c;col=511128;td=5b1118;chd=511118;offset=0;cdOffset=0;validated-hierarchy; map:50551
DATA_CHS_1_1_COMPGEN(0x00911118, "t_spell_factory<t_chain_lightning>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_chain_lightning@@@@;vft=4e5e6c;col=511128;td=5b1118;chd=511118;offset=0;cdOffset=0;validated-hierarchy; map:50552
DATA_CHS_1_1_COMPGEN(0x00911128, "const t_spell_factory<t_chain_lightning>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_factory_base@@;vft=4f2260;col=51f138;td=5b10f0;chd=51f128;offset=0;cdOffset=0;validated-hierarchy; map:50553
DATA_CHS_1_1_COMPGEN(0x0091f11c, "t_spell_factory_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_factory_base@@;vft=4f2260;col=51f138;td=5b10f0;chd=51f128;offset=0;cdOffset=0;validated-hierarchy; map:50554
DATA_CHS_1_1_COMPGEN(0x0091f128, "t_spell_factory_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_factory_base@@;vft=4f2260;col=51f138;td=5b10f0;chd=51f128;offset=0;cdOffset=0;validated-hierarchy; map:50555
DATA_CHS_1_1_COMPGEN(0x0091f138, "const t_spell_factory_base::`RTTI Complete Object Locator'")

// name:A; map symbol; map:50556
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>'}")

// name:A; map symbol; map:50557
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// name:A; map symbol; map:50558
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:50559
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:50560
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Base Class Array'")

// name:A; map symbol; map:50561
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50562
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@V?$t_counted_ptr@Vt_chain_bolt@?%C:\work\game\chain_lightning.cpp1863019942@@@@@@;vft=4e5eec;col=511320;td=5b1428;chd=511368;offset=8;cdOffset=0;validated-hierarchy; map:50563
DATA_CHS_1_1_COMPGEN(0x00911320, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@V?$t_counted_ptr@Vt_chain_bolt@?%C:\work\game\chain_lightning.cpp1863019942@@@@@@;bcd=511338;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50564
DATA_CHS_1_1_COMPGEN(0x00911338, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@V?$t_counted_ptr@Vt_chain_bolt@?%C:\work\game\chain_lightning.cpp1863019942@@@@@@;vft=4e5eec;col=511320;td=5b1428;chd=511368;offset=8;cdOffset=0;validated-hierarchy; map:50565
DATA_CHS_1_1_COMPGEN(0x00911350, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@V?$t_counted_ptr@Vt_chain_bolt@?%C:\work\game\chain_lightning.cpp1863019942@@@@@@;vft=4e5eec;col=511320;td=5b1428;chd=511368;offset=8;cdOffset=0;validated-hierarchy; map:50566
DATA_CHS_1_1_COMPGEN(0x00911368, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50567
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:50568
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>'}")

// name:A; map symbol; map:50569
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Base Class Array'")

// name:A; map symbol; map:50570
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50571
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@V?$t_counted_ptr@Vt_chain_bolt@?%C:\work\game\chain_lightning.cpp1863019942@@@@@@;bcd=5112d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50572
DATA_CHS_1_1_COMPGEN(0x009112d8, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@V?$t_counted_ptr@Vt_chain_bolt@?%C:\work\game\chain_lightning.cpp1863019942@@@@@@;vft=4e5ee0;col=511308;td=5b1378;chd=5112f8;offset=0;cdOffset=0;validated-hierarchy; map:50573
DATA_CHS_1_1_COMPGEN(0x009112f0, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@V?$t_counted_ptr@Vt_chain_bolt@?%C:\work\game\chain_lightning.cpp1863019942@@@@@@;vft=4e5ee0;col=511308;td=5b1378;chd=5112f8;offset=0;cdOffset=0;validated-hierarchy; map:50574
DATA_CHS_1_1_COMPGEN(0x009112f8, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@V?$t_counted_ptr@Vt_chain_bolt@?%C:\work\game\chain_lightning.cpp1863019942@@@@@@;vft=4e5ee0;col=511308;td=5b1378;chd=5112f8;offset=0;cdOffset=0;validated-hierarchy; map:50575
DATA_CHS_1_1_COMPGEN(0x00911308, "const t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>>::`RTTI Complete Object Locator'")

// === .data (10 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_chain_bolt@?%C:\work\game\chain_lightning.cpp1863019942@@;td=5b1150;validated-header; map:58151
DATA_CHS_1_1_COMPGEN(0x009b1150, "t_chain_bolt `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_spell@@;td=5b1198;validated-header; map:58152
DATA_CHS_1_1_COMPGEN(0x009b1198, "t_combat_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_spell_single_target@@;td=5b11b8;validated-header; map:58153
DATA_CHS_1_1_COMPGEN(0x009b11b8, "t_combat_spell_single_target `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_chain_lightning@@;td=5b11e8;validated-header; map:58154
DATA_CHS_1_1_COMPGEN(0x009b11e8, "t_chain_lightning `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_spell_factory_base@@;td=5b10f0;validated-header; map:58155
DATA_CHS_1_1_COMPGEN(0x009b10f0, "t_spell_factory_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_chain_lightning@@@@;td=5b1118;validated-header; map:58156
DATA_CHS_1_1_COMPGEN(0x009b1118, "t_spell_factory<t_chain_lightning> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@V?$t_counted_ptr@Vt_chain_bolt@?%C:\work\game\chain_lightning.cpp1863019942@@@@@@;td=5b1378;validated-header; map:58157
DATA_CHS_1_1_COMPGEN(0x009b1378, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_3@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@V?$t_counted_ptr@Vt_chain_bolt@?%C:\work\game\chain_lightning.cpp1863019942@@@@@@;td=5b1208;validated-header; map:58158
DATA_CHS_1_1_COMPGEN(0x009b1208, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>> `RTTI Type Descriptor'")

// name:A; map symbol; map:58159
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@V?$t_counted_ptr@Vt_chain_bolt@?%C:\work\game\chain_lightning.cpp1863019942@@@@@@;td=5b1428;validated-header; map:58160
DATA_CHS_1_1_COMPGEN(0x009b1428, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_counted_ptr<t_chain_bolt>> `RTTI Type Descriptor'")
