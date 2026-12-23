// adv_arena.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 24/37 (A:17 B:5 C:2); unaccounted 13; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (17 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71265; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0042d890, 0x1c, STATIC_INIT_DISPATCH, "adv_arena#1")

// name:C; dyninit; see ledger; map:71266
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_arena#1")

// confidence:A; read; ret 8 (string, vbase flag); passes through the t_single_use_object vftables with -1 at +0x48 and ends with the t_adv_arena ones; map:3700
VA_CHS_1_1(0x0042d8b0, 0x157)
t_adv_arena::t_adv_arena(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3701
VA_CHS_1_1(0x0042daa0, 0x146)
std::string t_adv_arena::add_icons(
    t_basic_dialog* arg_0,
    std::string const& arg_1,
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3702
VA_CHS_1_1(0x0042dbf0, 0xb)
void t_adv_arena::visit(t_hero* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3703
VA_CHS_1_1(0x0042dc00, 0x5e)
float t_adv_arena::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:C; dyninit-tinit; owner-conf-C; map:71267; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0042dcd0, 0x20, STATIC_INIT_DISPATCH, adv_arena)

// name:A; map symbol; map:3704
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_arena)

// confidence:A; read; slot 0 of all three t_adv_arena vftables; calls 2da40, then the virtual base dtor at +0x50, frees on bit 0; shares its body with map 3704; map:3705
VA_CHS_1_1_COMPGEN(0x0042da10, 0x2d, VECTOR_DELETING_DTOR, t_adv_arena)

// name:A; map symbol; map:3706
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_arena::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_arena deleting dtor; runs ~t_adventure_object and ~t_abstract_stationary_adv_object on this; map:3707
VA_CHS_1_1(0x0042da40, 0x57)
t_adv_arena::~t_adv_arena()
{
    // Body unavailable.
}

// name:A; map symbol; map:3708
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_stack::add_bonus(t_stat_type arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:3709
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_arena>::t_object_registration<t_adv_arena>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3710
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_arena>::t_object_factory<t_adv_arena>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_arena>; news 0x5c bytes and calls the t_adv_arena ctor; map:3711
VA_CHS_1_1(0x0042dc60, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_arena>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 2da10; map:3712
VA_CHS_1_1_COMPGEN(0x0042dcf0, 0x8, VECTOR_DELETING_DTOR, t_adv_arena)

// name:A; map symbol; map:3713
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_arena)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:42678
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_arena::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42679
DATA_CHS_1_1_COMPGEN(0x008da084, "const t_adv_arena::`vftable'")

// confidence:B; rtti-order; map:42680
DATA_CHS_1_1_COMPGEN(0x008da144, "const t_adv_arena::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42681
DATA_CHS_1_1_COMPGEN(0x008da14c, "const t_adv_arena::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42682
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_arena::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42683
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_arena::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42684
DATA_CHS_1_1_COMPGEN(0x008da07c, "const t_object_factory<t_adv_arena>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:47777
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_arena::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_arena@@;vft=4da084;col=502fc8;td=59fa68;chd=503058;offset=88;cdOffset=0;validated-hierarchy; map:47778
DATA_CHS_1_1_COMPGEN(0x00902fc8, "const t_adv_arena::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47779
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_arena::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_arena@@;bcd=503010;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47780
DATA_CHS_1_1_COMPGEN(0x00903010, "t_adv_arena::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_arena@@;vft=4da084;col=502fc8;td=59fa68;chd=503058;offset=88;cdOffset=0;validated-hierarchy; map:47781
DATA_CHS_1_1_COMPGEN(0x00903028, "t_adv_arena::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_arena@@;vft=4da084;col=502fc8;td=59fa68;chd=503058;offset=88;cdOffset=0;validated-hierarchy; map:47782
DATA_CHS_1_1_COMPGEN(0x00903058, "t_adv_arena::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47783
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_arena::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_arena@@@@;bcd=502f78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47784
DATA_CHS_1_1_COMPGEN(0x00902f78, "t_object_factory<t_adv_arena>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_arena@@@@;vft=4da07c;col=502fb0;td=59fa38;chd=502fa0;offset=0;cdOffset=0;validated-hierarchy; map:47785
DATA_CHS_1_1_COMPGEN(0x00902f90, "t_object_factory<t_adv_arena>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_arena@@@@;vft=4da07c;col=502fb0;td=59fa38;chd=502fa0;offset=0;cdOffset=0;validated-hierarchy; map:47786
DATA_CHS_1_1_COMPGEN(0x00902fa0, "t_object_factory<t_adv_arena>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_arena@@@@;vft=4da07c;col=502fb0;td=59fa38;chd=502fa0;offset=0;cdOffset=0;validated-hierarchy; map:47787
DATA_CHS_1_1_COMPGEN(0x00902fb0, "const t_object_factory<t_adv_arena>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_arena@@;td=59fa68;validated-header; map:57439
DATA_CHS_1_1_COMPGEN(0x0099fa68, "t_adv_arena `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_arena@@@@;td=59fa38;validated-header; map:57440
DATA_CHS_1_1_COMPGEN(0x0099fa38, "t_object_factory<t_adv_arena> `RTTI Type Descriptor'")
