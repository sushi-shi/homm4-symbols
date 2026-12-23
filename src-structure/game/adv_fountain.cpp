// adv_fountain.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_fountain.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 22/39 (A:17 B:4 C:1); unaccounted 17; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (17 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71142; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043c410, 0x1c, STATIC_INIT_DISPATCH, "adv_fountain#1")

// name:C; dyninit; see ledger; map:71143
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_fountain#1")

namespace {

// name:A; map symbol; map:4588
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_additional_hit_point_value(t_hero const* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4589
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float ai_additional_damage_value(t_hero const* arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores the t_adv_fountain vftables over t_stationary_adventure_object, no own fields; called by its object factory; map:4590
VA_CHS_1_1(0x0043c430, 0x111)
t_adv_fountain::t_adv_fountain(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_fountain: by fountain subtype gives each creature of the army one of the abilities 0x99, 0x92, 0x39 and adds damage, speed or hit point icons to a t_basic_dialog; map:4591
VA_CHS_1_1(0x0043c5e0, 0x668)
void t_adv_fountain::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4592
VA_CHS_1_1(0x0043cc50, 0x2a4)
float t_adv_fountain::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71144; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043cf70, 0x20, STATIC_INIT_DISPATCH, adv_fountain)

// name:A; map symbol; map:4593
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_fountain)

// confidence:A; read; slot 0 of t_adv_fountain at all three vftables: calls 3c580, destroys the virtual base at +0x4c, tests bit 0, frees; shares its body with map 4593; map:4594
VA_CHS_1_1_COMPGEN(0x0043c550, 0x2d, SCALAR_DELETING_DTOR, t_adv_fountain)

// name:A; map symbol; map:4595
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_fountain::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_fountain deleting dtor before the virtual base: ~t_adventure_object, then ~t_abstract_stationary_adv_object; map:4596
VA_CHS_1_1(0x0043c580, 0x57)
t_adv_fountain::~t_adv_fountain()
{
    // Body unavailable.
}

// name:A; map symbol; map:4597
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_fountain>::t_object_registration<t_adv_fountain>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4598
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_fountain>::t_object_factory<t_adv_fountain>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_fountain>: news 0x58 bytes and runs its constructor; map:4599
VA_CHS_1_1(0x0043cf00, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_fountain>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4600
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_fountain)

// name:A; map symbol; map:4601
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_fountain)

// === .rdata (9 symbols) ===

// name:A; map symbol; map:42815
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffccccccd0000000000

// name:A; map symbol; map:42816
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3ffcccccccccccccd000

// name:A; map symbol; map:42817
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_fountain::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42818
DATA_CHS_1_1_COMPGEN(0x008dc314, "const t_adv_fountain::`vftable'")

// confidence:B; rtti-order; map:42819
DATA_CHS_1_1_COMPGEN(0x008dc3d4, "const t_adv_fountain::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42820
DATA_CHS_1_1_COMPGEN(0x008dc3dc, "const t_adv_fountain::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42821
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_fountain::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42822
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_fountain::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42823
DATA_CHS_1_1_COMPGEN(0x008dc2fc, "const t_object_factory<t_adv_fountain>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48004
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_fountain::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_fountain@@;vft=4dc314;col=504410;td=5a1920;chd=504498;offset=84;cdOffset=0;validated-hierarchy; map:48005
DATA_CHS_1_1_COMPGEN(0x00904410, "const t_adv_fountain::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48006
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_fountain::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_fountain@@;bcd=504458;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48007
DATA_CHS_1_1_COMPGEN(0x00904458, "t_adv_fountain::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_fountain@@;vft=4dc314;col=504410;td=5a1920;chd=504498;offset=84;cdOffset=0;validated-hierarchy; map:48008
DATA_CHS_1_1_COMPGEN(0x00904470, "t_adv_fountain::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_fountain@@;vft=4dc314;col=504410;td=5a1920;chd=504498;offset=84;cdOffset=0;validated-hierarchy; map:48009
DATA_CHS_1_1_COMPGEN(0x00904498, "t_adv_fountain::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48010
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_fountain::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_fountain@@@@;bcd=5043c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48011
DATA_CHS_1_1_COMPGEN(0x009043c0, "t_object_factory<t_adv_fountain>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_fountain@@@@;vft=4dc2fc;col=5043f8;td=5a18e8;chd=5043e8;offset=0;cdOffset=0;validated-hierarchy; map:48012
DATA_CHS_1_1_COMPGEN(0x009043d8, "t_object_factory<t_adv_fountain>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_fountain@@@@;vft=4dc2fc;col=5043f8;td=5a18e8;chd=5043e8;offset=0;cdOffset=0;validated-hierarchy; map:48013
DATA_CHS_1_1_COMPGEN(0x009043e8, "t_object_factory<t_adv_fountain>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_fountain@@@@;vft=4dc2fc;col=5043f8;td=5a18e8;chd=5043e8;offset=0;cdOffset=0;validated-hierarchy; map:48014
DATA_CHS_1_1_COMPGEN(0x009043f8, "const t_object_factory<t_adv_fountain>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_fountain@@;td=5a1920;validated-header; map:57480
DATA_CHS_1_1_COMPGEN(0x009a1920, "t_adv_fountain `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_fountain@@@@;td=5a18e8;validated-header; map:57481
DATA_CHS_1_1_COMPGEN(0x009a18e8, "t_object_factory<t_adv_fountain> `RTTI Type Descriptor'")
