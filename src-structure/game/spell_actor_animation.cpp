// spell_actor_animation.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/30 (A:10 B:3 C:6); unaccounted 11; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (20 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62630; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d71a0, 0x15, STATIC_INIT_DISPATCH, "spell_actor_animation#1")

// name:C; dyninit; see ledger; map:62631
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_actor_animation#1")

// confidence:C; dyninit-init; owner-conf-C; map:62632; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d71c0, 0x15, STATIC_INIT_DISPATCH, "spell_actor_animation#2")

// name:C; dyninit; see ledger; map:62633
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_actor_animation#2")

// confidence:C; dyninit-init; owner-conf-C; map:62634; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d71e0, 0x15, STATIC_INIT_DISPATCH, "spell_actor_animation#3")

// name:C; dyninit; see ledger; map:62635
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_actor_animation#3")

// confidence:C; dyninit-init; owner-conf-C; map:62636; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d7200, 0x15, STATIC_INIT_DISPATCH, "spell_actor_animation#4")

// name:C; dyninit; see ledger; map:62637
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_actor_animation#4")

// confidence:C; dyninit-init; owner-conf-C; map:62638; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d7220, 0x10, STATIC_INIT_DISPATCH, "spell_actor_animation#5")

// name:C; dyninit; see ledger; map:62639
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_actor_animation#5")

// confidence:C; dyninit-init; owner-conf-C; map:62640; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d7230, 0x15, STATIC_INIT_DISPATCH, "spell_actor_animation#6")

// name:C; dyninit; see ledger; map:62641
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_actor_animation#6")

// confidence:A; read; stores the t_spell_actor_animation vftables, keeps the handler at +0x54 and the spell caster pointer at +0x58; ret 16; map:37883
VA_CHS_1_1(0x007d7250, 0x136)
t_spell_actor_animation::t_spell_actor_animation(
    t_battlefield& arg_0,
    t_combat_actor& arg_1,
    t_counted_ptr<t_combat_spell> arg_2,
    t_handler arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the idle-processor part (+8): advances the actor frame, calls the handler at the key frame and ends the animation at the last one; map:37884
VA_CHS_1_1(0x007d7450, 0x11b)
void t_spell_actor_animation::on_idle()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62642; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d7570, 0x20, STATIC_INIT_DISPATCH, spell_actor_animation)

// name:A; map symbol; map:37885
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_actor_animation)

// confidence:A; read; slot 0 of the t_spell_actor_animation vftables, calls 3d73b0 and tests bit 0; shares its body with map 37885; map:37886
VA_CHS_1_1_COMPGEN(0x007d7390, 0x1e, SCALAR_DELETING_DTOR, t_spell_actor_animation)

// confidence:A; read; releases the counted pointers at +0x58 and +0x54, then ~t_counted_animation at +0x28 and ~t_idle_processor at +8; map:37887
VA_CHS_1_1(0x007d73b0, 0x9b)
t_spell_actor_animation::~t_spell_actor_animation()
{
    // Body unavailable.
}

// name:A; map symbol; map:37888
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_actor_animation)

// name:A; map symbol; map:37889
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_actor_animation)

// === .rdata (3 symbols) ===

// confidence:B; rtti-order; map:45801
DATA_CHS_1_1_COMPGEN(0x008fa208, "const t_spell_actor_animation::`vftable'")

// confidence:A; rtti-name; map:45802
DATA_CHS_1_1_COMPGEN(0x008fa1fc, "const t_spell_actor_animation::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:45803
DATA_CHS_1_1_COMPGEN(0x008fa210, "const t_spell_actor_animation::`vftable'{for `t_counted_object'}")

// === .rdata$r (6 symbols) ===

// name:A; map symbol; map:56409
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_spell_actor_animation::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_actor_animation@@;vft=4fa1fc;col=52bed0;td=5d1ba8;chd=52bf20;offset=8;cdOffset=0;validated-hierarchy; map:56410
DATA_CHS_1_1_COMPGEN(0x0092bed0, "const t_spell_actor_animation::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_actor_animation@@;bcd=52bee8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56411
DATA_CHS_1_1_COMPGEN(0x0092bee8, "t_spell_actor_animation::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_actor_animation@@;vft=4fa1fc;col=52bed0;td=5d1ba8;chd=52bf20;offset=8;cdOffset=0;validated-hierarchy; map:56412
DATA_CHS_1_1_COMPGEN(0x0092bf00, "t_spell_actor_animation::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_actor_animation@@;vft=4fa1fc;col=52bed0;td=5d1ba8;chd=52bf20;offset=8;cdOffset=0;validated-hierarchy; map:56413
DATA_CHS_1_1_COMPGEN(0x0092bf20, "t_spell_actor_animation::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56414
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_spell_actor_animation::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_spell_actor_animation@@;td=5d1ba8;validated-header; map:59578
DATA_CHS_1_1_COMPGEN(0x009d1ba8, "t_spell_actor_animation `RTTI Type Descriptor'")
