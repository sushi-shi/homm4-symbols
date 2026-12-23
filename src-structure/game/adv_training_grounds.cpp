// adv_training_grounds.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 23/36 (A:16 B:5 C:2); unaccounted 13; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (16 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70728; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046e1b0, 0x1c, STATIC_INIT_DISPATCH, "adv_training_grounds#1")

// name:C; dyninit; see ledger; map:70729
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_training_grounds#1")

// confidence:A; read; builds t_stationary_adventure_object and t_single_use_object inline, then stores the t_adv_training_grounds vftables; map:6135
VA_CHS_1_1(0x0046e1d0, 0x157)
t_adv_training_grounds::t_adv_training_grounds(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6136
VA_CHS_1_1(0x0046e3c0, 0x146)
std::string t_adv_training_grounds::add_icons(
    t_basic_dialog* arg_0,
    std::string const& arg_1,
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6137
VA_CHS_1_1(0x0046e510, 0xb)
void t_adv_training_grounds::visit(t_hero* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6138
VA_CHS_1_1(0x0046e520, 0x5e)
float t_adv_training_grounds::ai_value(
    t_adventure_ai const& arg_0,
    t_creature_array const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:C; dyninit-tinit; owner-conf-C; map:70730; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046e5f0, 0x20, STATIC_INIT_DISPATCH, adv_training_grounds)

// name:A; map symbol; map:6139
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_training_grounds)

// confidence:A; read; slot 0 of the three t_adv_training_grounds vftables: calls 6e360, the virtual bases, and frees on bit 0; shares its body with map 6139; map:6140
VA_CHS_1_1_COMPGEN(0x0046e330, 0x2d, SCALAR_DELETING_DTOR, t_adv_training_grounds)

// name:A; map symbol; map:6141
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_training_grounds::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_training_grounds deleting dtor: ~t_adventure_object, then the stationary base at +0x4c; map:6142
VA_CHS_1_1(0x0046e360, 0x57)
t_adv_training_grounds::~t_adv_training_grounds()
{
    // Body unavailable.
}

// name:A; map symbol; map:6143
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_training_grounds>::t_object_registration<t_adv_training_grounds>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:6144
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_training_grounds>::t_object_factory<t_adv_training_grounds>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_training_grounds>: news 0x5c bytes and calls the t_adv_training_grounds ctor; map:6145
VA_CHS_1_1(0x0046e580, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_training_grounds>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:6146
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_training_grounds)

// name:A; map symbol; map:6147
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_training_grounds)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:43076
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_training_grounds::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43077
DATA_CHS_1_1_COMPGEN(0x008dfb9c, "const t_adv_training_grounds::`vftable'")

// confidence:B; rtti-order; map:43078
DATA_CHS_1_1_COMPGEN(0x008dfc5c, "const t_adv_training_grounds::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43079
DATA_CHS_1_1_COMPGEN(0x008dfc64, "const t_adv_training_grounds::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43080
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_training_grounds::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43081
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_training_grounds::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:43082
DATA_CHS_1_1_COMPGEN(0x008dfb94, "const t_object_factory<t_adv_training_grounds>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48436
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_training_grounds::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_training_grounds@@;vft=4dfb9c;col=506a10;td=5a4218;chd=506aa0;offset=88;cdOffset=0;validated-hierarchy; map:48437
DATA_CHS_1_1_COMPGEN(0x00906a10, "const t_adv_training_grounds::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48438
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_training_grounds::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_training_grounds@@;bcd=506a58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48439
DATA_CHS_1_1_COMPGEN(0x00906a58, "t_adv_training_grounds::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_training_grounds@@;vft=4dfb9c;col=506a10;td=5a4218;chd=506aa0;offset=88;cdOffset=0;validated-hierarchy; map:48440
DATA_CHS_1_1_COMPGEN(0x00906a70, "t_adv_training_grounds::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_training_grounds@@;vft=4dfb9c;col=506a10;td=5a4218;chd=506aa0;offset=88;cdOffset=0;validated-hierarchy; map:48441
DATA_CHS_1_1_COMPGEN(0x00906aa0, "t_adv_training_grounds::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48442
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_training_grounds::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_training_grounds@@@@;bcd=5069c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48443
DATA_CHS_1_1_COMPGEN(0x009069c0, "t_object_factory<t_adv_training_grounds>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_training_grounds@@@@;vft=4dfb94;col=5069f8;td=5a41d8;chd=5069e8;offset=0;cdOffset=0;validated-hierarchy; map:48444
DATA_CHS_1_1_COMPGEN(0x009069d8, "t_object_factory<t_adv_training_grounds>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_training_grounds@@@@;vft=4dfb94;col=5069f8;td=5a41d8;chd=5069e8;offset=0;cdOffset=0;validated-hierarchy; map:48445
DATA_CHS_1_1_COMPGEN(0x009069e8, "t_object_factory<t_adv_training_grounds>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_training_grounds@@@@;vft=4dfb94;col=5069f8;td=5a41d8;chd=5069e8;offset=0;cdOffset=0;validated-hierarchy; map:48446
DATA_CHS_1_1_COMPGEN(0x009069f8, "const t_object_factory<t_adv_training_grounds>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_training_grounds@@;td=5a4218;validated-header; map:57576
DATA_CHS_1_1_COMPGEN(0x009a4218, "t_adv_training_grounds `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_training_grounds@@@@;td=5a41d8;validated-header; map:57577
DATA_CHS_1_1_COMPGEN(0x009a41d8, "t_object_factory<t_adv_training_grounds> `RTTI Type Descriptor'")
