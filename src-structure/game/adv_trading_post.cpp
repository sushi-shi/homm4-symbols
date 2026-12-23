// adv_trading_post.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_trading_post.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 26/39 (A:18 B:5 C:3); unaccounted 13; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (18 symbols) ===

// confidence:B; dyninit-init; owner-conf-B; map:70732; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046dbf0, 0x1c, STATIC_INIT_DISPATCH, k_registration)

// name:B; dyninit; see ledger; map:70733
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_registration)

// confidence:A; read; stores the t_adv_trading_post vftables; ret 8 = string and base flag; map:6124
VA_CHS_1_1(0x0046dc10, 0x111)
t_adv_trading_post::t_adv_trading_post(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:70734; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046ddc0, 0x11, STATIC_INIT_DISPATCH, "adv_trading_post#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:70735; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046dde0, 0xd2, STATIC_CTOR, "adv_trading_post#2")

// name:C; dyninit; see ledger; map:70736
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_trading_post#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:70737; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046dec0, 0xa, STATIC_DTOR, "adv_trading_post#2")

// confidence:A; read; slot 3 of t_adv_trading_post: news a 0x1b0 t_dialog_marketplace, init_dialog with the "name" text, plays the sound and run_modal; map:6125
VA_CHS_1_1(0x0046ded0, 0x229)
void t_adv_trading_post::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70738; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046e170, 0x20, STATIC_INIT_DISPATCH, adv_trading_post)

// name:A; map symbol; map:6126
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_trading_post)

// confidence:A; read; slot 0 of the three t_adv_trading_post vftables: calls 6dd60, the virtual bases, and frees on bit 0; shares its body with map 6126; map:6127
VA_CHS_1_1_COMPGEN(0x0046dd30, 0x2d, VECTOR_DELETING_DTOR, t_adv_trading_post)

// name:A; map symbol; map:6128
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_trading_post::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_trading_post deleting dtor: ~t_adventure_object, then ~t_abstract_stationary_adv_object at +0x4c; map:6129
VA_CHS_1_1(0x0046dd60, 0x57)
t_adv_trading_post::~t_adv_trading_post()
{
    // Body unavailable.
}

// name:A; map symbol; map:6130
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_trading_post>::t_object_registration<t_adv_trading_post>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6131
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_trading_post>::t_object_factory<t_adv_trading_post>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_trading_post>: news 0x58 bytes and calls the t_adv_trading_post ctor; map:6132
VA_CHS_1_1(0x0046e100, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_trading_post>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 6dd30; map:6133
VA_CHS_1_1_COMPGEN(0x0046e190, 0x8, VECTOR_DELETING_DTOR, t_adv_trading_post)

// name:A; map symbol; map:6134
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_trading_post)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:43069
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_trading_post::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43070
DATA_CHS_1_1_COMPGEN(0x008df9f4, "const t_adv_trading_post::`vftable'")

// confidence:B; rtti-order; map:43071
DATA_CHS_1_1_COMPGEN(0x008dfab4, "const t_adv_trading_post::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43072
DATA_CHS_1_1_COMPGEN(0x008dfabc, "const t_adv_trading_post::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43073
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_trading_post::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43074
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_trading_post::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:43075
DATA_CHS_1_1_COMPGEN(0x008df9ec, "const t_object_factory<t_adv_trading_post>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48425
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_trading_post::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_trading_post@@;vft=4df9f4;col=506910;td=5a41a0;chd=506998;offset=84;cdOffset=0;validated-hierarchy; map:48426
DATA_CHS_1_1_COMPGEN(0x00906910, "const t_adv_trading_post::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48427
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_trading_post::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_trading_post@@;bcd=506958;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48428
DATA_CHS_1_1_COMPGEN(0x00906958, "t_adv_trading_post::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_trading_post@@;vft=4df9f4;col=506910;td=5a41a0;chd=506998;offset=84;cdOffset=0;validated-hierarchy; map:48429
DATA_CHS_1_1_COMPGEN(0x00906970, "t_adv_trading_post::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_trading_post@@;vft=4df9f4;col=506910;td=5a41a0;chd=506998;offset=84;cdOffset=0;validated-hierarchy; map:48430
DATA_CHS_1_1_COMPGEN(0x00906998, "t_adv_trading_post::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48431
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_trading_post::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_trading_post@@@@;bcd=5068c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48432
DATA_CHS_1_1_COMPGEN(0x009068c0, "t_object_factory<t_adv_trading_post>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_trading_post@@@@;vft=4df9ec;col=5068f8;td=5a4168;chd=5068e8;offset=0;cdOffset=0;validated-hierarchy; map:48433
DATA_CHS_1_1_COMPGEN(0x009068d8, "t_object_factory<t_adv_trading_post>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_trading_post@@@@;vft=4df9ec;col=5068f8;td=5a4168;chd=5068e8;offset=0;cdOffset=0;validated-hierarchy; map:48434
DATA_CHS_1_1_COMPGEN(0x009068e8, "t_object_factory<t_adv_trading_post>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_trading_post@@@@;vft=4df9ec;col=5068f8;td=5a4168;chd=5068e8;offset=0;cdOffset=0;validated-hierarchy; map:48435
DATA_CHS_1_1_COMPGEN(0x009068f8, "const t_object_factory<t_adv_trading_post>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_trading_post@@;td=5a41a0;validated-header; map:57574
DATA_CHS_1_1_COMPGEN(0x009a41a0, "t_adv_trading_post `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_trading_post@@@@;td=5a4168;validated-header; map:57575
DATA_CHS_1_1_COMPGEN(0x009a4168, "t_object_factory<t_adv_trading_post> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59970
DATA_CHS_1_1(0x009e5230)
t_object_registration<t_adv_trading_post> k_registration; // Initial value unavailable.

} // anonymous namespace
