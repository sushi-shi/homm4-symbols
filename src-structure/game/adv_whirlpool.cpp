// adv_whirlpool.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_whirlpool.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 47/93 (A:37 B:9 C:1); unaccounted 46; skipped std 47.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (49 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70696; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00470e10, 0x15, STATIC_INIT_DISPATCH, "adv_whirlpool#1")

// name:C; dyninit; see ledger; map:70697
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_whirlpool#1")

// confidence:B; dyninit-init; owner-conf-B; map:70698; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00470e30, 0x1c, STATIC_INIT_DISPATCH, g_adv_whirlpool_registration)

// name:B; dyninit; see ledger; map:70699
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_adv_whirlpool_registration)

// confidence:A; read; stores the t_gateway_base vftables inline, then the t_adv_whirlpool ones; map:6194
VA_CHS_1_1(0x00470e50, 0x15e)
t_adv_whirlpool::t_adv_whirlpool(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_whirlpool: walks the other whirlpools with find_adjacent_space, "name"/"denied" dialog, binds a member of this with 71930; map:6195
VA_CHS_1_1(0x00471070, 0x4ab)
void t_adv_whirlpool::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; groups the army's stacks by creature type into 8-byte pairs and removes (n+9)/10 of each, damages heroes by a tenth of the maximum; map:6196
VA_CHS_1_1(0x00471520, 0x286)
void t_adv_whirlpool::cause_damage_to_army(t_army* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6197
VA_CHS_1_1(0x004717b0, 0x75)
void t_adv_whirlpool::destroy()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6198
VA_CHS_1_1(0x00471830, 0x81)
void t_adv_whirlpool::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70700; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00471a20, 0x20)
// adv_whirlpool$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70702; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00471a40, 0x5c)
// adv_whirlpool$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70703
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_whirlpool$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70704
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_whirlpool$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70705
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_whirlpool$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6199
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_whirlpool)

// confidence:A; read; slot 0 of the three t_adv_whirlpool vftables: calls 70fe0, the virtual bases, and frees on bit 0; shares its body with map 6199; map:6200
VA_CHS_1_1_COMPGEN(0x00470fb0, 0x2d, SCALAR_DELETING_DTOR, t_adv_whirlpool)

// name:A; map symbol; map:6201
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_whirlpool::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_whirlpool deleting dtor: inlines ~t_gateway_base (string at +0x4c), then ~t_adventure_object and the stationary base; not a vector dtor; map:6202
VA_CHS_1_1(0x00470fe0, 0x86)
t_adv_whirlpool::~t_adv_whirlpool()
{
    // Body unavailable.
}

// name:A; map symbol; map:6203
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_whirlpool>::~t_counted_ptr<t_adv_whirlpool>()
{
    // Body unavailable.
}

// name:A; map symbol; map:6239
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_whirlpool>::t_object_registration<t_adv_whirlpool>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6240
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_whirlpool>::t_counted_ptr<t_adv_whirlpool>(t_counted_ptr<t_adv_whirlpool> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6241
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_whirlpool>::t_counted_ptr<t_adv_whirlpool>(t_adv_whirlpool* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6242
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_whirlpool* t_counted_ptr<t_adv_whirlpool>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6243
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_whirlpool* t_counted_ptr<t_adv_whirlpool>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6244
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_whirlpool& t_counted_ptr<t_adv_whirlpool>::operator*() const
{
    // Body unavailable.
}

// confidence:A; read; news a 0x20 t_bound_handler_1<t_adv_whirlpool,t_army *> and stores it in the t_handler_1 returned through ECX; EDX = the whirlpool, ret 12 = member pointer of a class with virtual bases; map:6245
VA_CHS_1_1(0x00471930, 0x67)
t_handler_1<t_army*> bound_handler(t_adv_whirlpool& arg_0, void (t_adv_whirlpool::*)(t_army*))
{
    // Body unavailable.
}

// name:A; map symbol; map:6257
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_whirlpool>::t_object_factory<t_adv_whirlpool>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_whirlpool>: news 0x68 bytes and calls the t_adv_whirlpool ctor; map:6258
VA_CHS_1_1(0x004718c0, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_whirlpool>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:6259
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_adv_whirlpool>")

// name:A; map symbol; map:6260
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_army*>::t_handler_1<t_army*>(t_handler_base_1<t_army*>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6261
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_adv_whirlpool, t_army*>::t_bound_handler_1<t_adv_whirlpool, t_army*>(
    t_adv_whirlpool& arg_0,
    void (t_adv_whirlpool::*)(t_army*)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_abstract_function_1 part of t_bound_handler_1<t_adv_whirlpool,t_army *>: adjusts the object through its vbtable and calls the member pointer with the army; map:6262
VA_CHS_1_1(0x004719a0, 0x24)
void t_bound_handler_1<t_adv_whirlpool, t_army*>::operator()(t_army* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6263
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_adv_whirlpool, t_army*>")

// name:A; map symbol; map:6264
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_adv_whirlpool, t_army*>")

// name:A; map symbol; map:6265
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_army*>::t_handler_base_1<t_army*>()
{
    // Body unavailable.
}

// confidence:A; read; called only by 118cc0, slot 0 of t_bound_handler_1 for t_adv_whirlpool, t_adventure_frame and t_army_dialog: resets t_abstract_function_1 at +8 and t_counted_object at +0; shares its body with map 9248,14169; map:6266
VA_CHS_1_1(0x004719f0, 0x21)
t_bound_handler_1<t_adv_whirlpool, t_army*>::~t_bound_handler_1<t_adv_whirlpool, t_army*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:6267
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_army*>::~t_handler_base_1<t_army*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:6268
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_army*>::~t_abstract_function_1<void, t_army*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:6269
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_1<void, t_army*>")

// confidence:A; read; slot 0 of the t_abstract_function_1<void,t_army *> vftable: stores that vftable and frees on bit 0; shares its body with map 6269; map:6270
VA_CHS_1_1_COMPGEN(0x004719d0, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_1<void, t_army*>")

// name:A; map symbol; map:6271
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_1<t_army*>")

// name:A; map symbol; map:6272
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_1<t_army*>")

// name:A; map symbol; map:6273
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_army*>::t_abstract_function_1<void, t_army*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:6274
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_whirlpool>& t_counted_ptr<t_adv_whirlpool>::operator=(
    t_counted_ptr<t_adv_whirlpool> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:6275
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_army*>>::t_counted_ptr<t_handler_base_1<t_army*>>(
    t_handler_base_1<t_army*>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:6276
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_1<t_army*>")

// name:A; map symbol; map:6277
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_adv_whirlpool, t_army*>")

// name:A; map symbol; map:6278
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_whirlpool)

// name:A; map symbol; map:6279
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_whirlpool)

// === .rdata (12 symbols) ===

// name:A; map symbol; map:43097
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_whirlpool::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43098
DATA_CHS_1_1_COMPGEN(0x008e00ac, "const t_adv_whirlpool::`vftable'")

// confidence:B; rtti-order; map:43099
DATA_CHS_1_1_COMPGEN(0x008e016c, "const t_adv_whirlpool::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43100
DATA_CHS_1_1_COMPGEN(0x008e0174, "const t_adv_whirlpool::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43101
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_whirlpool::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43102
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_whirlpool::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:43103
DATA_CHS_1_1_COMPGEN(0x008e00a4, "const t_object_factory<t_adv_whirlpool>::`vftable'")

// confidence:A; rtti-name; map:43104
DATA_CHS_1_1_COMPGEN(0x008e0240, "const t_bound_handler_1<t_adv_whirlpool, t_army*>::`vftable'{for `t_abstract_function_1<void, t_army*>'}")

// confidence:B; rtti-order; map:43105
DATA_CHS_1_1_COMPGEN(0x008e024c, "const t_bound_handler_1<t_adv_whirlpool, t_army*>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43106
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_army*>::`vftable'{for `t_abstract_function_1<void, t_army*>'}")

// name:A; map symbol; map:43107
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_army*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43108
DATA_CHS_1_1_COMPGEN(0x008e0254, "const t_abstract_function_1<void, t_army*>::`vftable'")

// === .rdata$r (26 symbols) ===

// name:A; map symbol; map:48469
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_whirlpool::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_whirlpool@@;vft=4e00ac;col=506d20;td=5a4388;chd=506db0;offset=100;cdOffset=0;validated-hierarchy; map:48470
DATA_CHS_1_1_COMPGEN(0x00906d20, "const t_adv_whirlpool::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48471
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_whirlpool::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_whirlpool@@;bcd=506d68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48472
DATA_CHS_1_1_COMPGEN(0x00906d68, "t_adv_whirlpool::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_whirlpool@@;vft=4e00ac;col=506d20;td=5a4388;chd=506db0;offset=100;cdOffset=0;validated-hierarchy; map:48473
DATA_CHS_1_1_COMPGEN(0x00906d80, "t_adv_whirlpool::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_whirlpool@@;vft=4e00ac;col=506d20;td=5a4388;chd=506db0;offset=100;cdOffset=0;validated-hierarchy; map:48474
DATA_CHS_1_1_COMPGEN(0x00906db0, "t_adv_whirlpool::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48475
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_whirlpool::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_whirlpool@@@@;bcd=506cd0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48476
DATA_CHS_1_1_COMPGEN(0x00906cd0, "t_object_factory<t_adv_whirlpool>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_whirlpool@@@@;vft=4e00a4;col=506d08;td=5a4350;chd=506cf8;offset=0;cdOffset=0;validated-hierarchy; map:48477
DATA_CHS_1_1_COMPGEN(0x00906ce8, "t_object_factory<t_adv_whirlpool>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_whirlpool@@@@;vft=4e00a4;col=506d08;td=5a4350;chd=506cf8;offset=0;cdOffset=0;validated-hierarchy; map:48478
DATA_CHS_1_1_COMPGEN(0x00906cf8, "t_object_factory<t_adv_whirlpool>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_whirlpool@@@@;vft=4e00a4;col=506d08;td=5a4350;chd=506cf8;offset=0;cdOffset=0;validated-hierarchy; map:48479
DATA_CHS_1_1_COMPGEN(0x00906d08, "const t_object_factory<t_adv_whirlpool>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_adv_whirlpool@@PAVt_army@@@@;vft=4e0240;col=506e20;td=5a4410;chd=506e98;offset=8;cdOffset=0;validated-hierarchy; map:48480
DATA_CHS_1_1_COMPGEN(0x00906e20, "const t_bound_handler_1<t_adv_whirlpool, t_army*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_army*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XPAVt_army@@@@;bcd=506e38;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:48481
DATA_CHS_1_1_COMPGEN(0x00906e38, "t_abstract_function_1<void, t_army*>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_1@PAVt_army@@@@;bcd=506e50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48482
DATA_CHS_1_1_COMPGEN(0x00906e50, "t_handler_base_1<t_army*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_adv_whirlpool@@PAVt_army@@@@;bcd=506e68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48483
DATA_CHS_1_1_COMPGEN(0x00906e68, "t_bound_handler_1<t_adv_whirlpool, t_army*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_adv_whirlpool@@PAVt_army@@@@;vft=4e0240;col=506e20;td=5a4410;chd=506e98;offset=8;cdOffset=0;validated-hierarchy; map:48484
DATA_CHS_1_1_COMPGEN(0x00906e80, "t_bound_handler_1<t_adv_whirlpool, t_army*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_adv_whirlpool@@PAVt_army@@@@;vft=4e0240;col=506e20;td=5a4410;chd=506e98;offset=8;cdOffset=0;validated-hierarchy; map:48485
DATA_CHS_1_1_COMPGEN(0x00906e98, "t_bound_handler_1<t_adv_whirlpool, t_army*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48486
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_adv_whirlpool, t_army*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:48487
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_army*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_army*>'}")

// name:A; map symbol; map:48488
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_1<t_army*>::`RTTI Base Class Array'")

// name:A; map symbol; map:48489
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_1<t_army*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48490
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_army*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XPAVt_army@@@@;bcd=506dd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48491
DATA_CHS_1_1_COMPGEN(0x00906dd8, "t_abstract_function_1<void, t_army*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_1@XPAVt_army@@@@;vft=4e0254;col=506e08;td=5a43a8;chd=506df8;offset=0;cdOffset=0;validated-hierarchy; map:48492
DATA_CHS_1_1_COMPGEN(0x00906df0, "t_abstract_function_1<void, t_army*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_1@XPAVt_army@@@@;vft=4e0254;col=506e08;td=5a43a8;chd=506df8;offset=0;cdOffset=0;validated-hierarchy; map:48493
DATA_CHS_1_1_COMPGEN(0x00906df8, "t_abstract_function_1<void, t_army*>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_1@XPAVt_army@@@@;vft=4e0254;col=506e08;td=5a43a8;chd=506df8;offset=0;cdOffset=0;validated-hierarchy; map:48494
DATA_CHS_1_1_COMPGEN(0x00906e08, "const t_abstract_function_1<void, t_army*>::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_whirlpool@@;td=5a4388;validated-header; map:57582
DATA_CHS_1_1_COMPGEN(0x009a4388, "t_adv_whirlpool `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_whirlpool@@@@;td=5a4350;validated-header; map:57583
DATA_CHS_1_1_COMPGEN(0x009a4350, "t_object_factory<t_adv_whirlpool> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_1@XPAVt_army@@@@;td=5a43a8;validated-header; map:57584
DATA_CHS_1_1_COMPGEN(0x009a43a8, "t_abstract_function_1<void, t_army*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_1@PAVt_army@@@@;td=5a43e0;validated-header; map:57585
DATA_CHS_1_1_COMPGEN(0x009a43e0, "t_handler_base_1<t_army*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_adv_whirlpool@@PAVt_army@@@@;td=5a4410;validated-header; map:57586
DATA_CHS_1_1_COMPGEN(0x009a4410, "t_bound_handler_1<t_adv_whirlpool, t_army*> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59972
DATA_CHS_1_1(0x009e5280)
t_object_registration<t_adv_whirlpool> g_adv_whirlpool_registration; // Initial value unavailable.

} // anonymous namespace
