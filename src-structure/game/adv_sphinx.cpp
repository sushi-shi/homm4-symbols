// adv_sphinx.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 25/39 (A:18 B:6 C:1); unaccounted 14; skipped std 3.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (19 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70796; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00468010, 0x1c, STATIC_INIT_DISPATCH, "adv_sphinx#1")

// name:C; dyninit; see ledger; map:70797
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_sphinx#1")

// confidence:A; read; builds t_stationary_adventure_object and t_single_use_object inline, then stores the t_adv_sphinx vftables; map:5877
VA_CHS_1_1(0x00468030, 0x157)
t_adv_sphinx::t_adv_sphinx(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 45 of t_adv_sphinx and of t_academy (bodies merged): true when the army has heroes and t_hero::can_add_experience fails for all seven slots; shares its body with map 2316; map:5878
VA_CHS_1_1(0x00468220, 0x73)
bool t_adv_sphinx::are_all_heroes_ineligible(t_army* arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5879
VA_CHS_1_1(0x004682a0, 0x184)
std::string t_adv_sphinx::add_icons(
    t_basic_dialog* arg_0,
    std::string const& arg_1,
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5880
VA_CHS_1_1(0x00468430, 0x2e)
void t_adv_sphinx::visit(t_hero* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5881
VA_CHS_1_1(0x00468460, 0x84)
float t_adv_sphinx::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70798; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00468560, 0x20, STATIC_INIT_DISPATCH, adv_sphinx)

// name:A; map symbol; map:5882
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_sphinx)

// confidence:A; read; slot 0 of the three t_adv_sphinx vftables: calls 681c0, the virtual bases, and frees on bit 0; shares its body with map 5882; map:5883
VA_CHS_1_1_COMPGEN(0x00468190, 0x2d, VECTOR_DELETING_DTOR, t_adv_sphinx)

// name:A; map symbol; map:5884
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_sphinx::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_sphinx deleting dtor: ~t_adventure_object, then ~t_abstract_stationary_adv_object at +0x4c; map:5885
VA_CHS_1_1(0x004681c0, 0x57)
t_adv_sphinx::~t_adv_sphinx()
{
    // Body unavailable.
}

// name:A; map symbol; map:5886
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_hero::get_sphinx_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5887
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero::visit_sphinx()
{
    // Body unavailable.
}

// name:A; map symbol; map:5890
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_sphinx>::t_object_registration<t_adv_sphinx>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5891
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_sphinx>::t_object_factory<t_adv_sphinx>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_sphinx>: news 0x5c bytes and calls the t_adv_sphinx ctor; map:5892
VA_CHS_1_1(0x004684f0, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_sphinx>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 68190; map:5893
VA_CHS_1_1_COMPGEN(0x00468580, 0x8, VECTOR_DELETING_DTOR, t_adv_sphinx)

// name:A; map symbol; map:5894
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_sphinx)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:43020
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sphinx::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43021
DATA_CHS_1_1_COMPGEN(0x008dee64, "const t_adv_sphinx::`vftable'")

// confidence:B; rtti-order; map:43022
DATA_CHS_1_1_COMPGEN(0x008def24, "const t_adv_sphinx::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43023
DATA_CHS_1_1_COMPGEN(0x008def2c, "const t_adv_sphinx::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43024
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sphinx::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43025
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sphinx::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:43026
DATA_CHS_1_1_COMPGEN(0x008dee5c, "const t_object_factory<t_adv_sphinx>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48348
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sphinx::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_sphinx@@;vft=4dee64;col=5061f0;td=5a3dc0;chd=506280;offset=88;cdOffset=0;validated-hierarchy; map:48349
DATA_CHS_1_1_COMPGEN(0x009061f0, "const t_adv_sphinx::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48350
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sphinx::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_sphinx@@;bcd=506238;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48351
DATA_CHS_1_1_COMPGEN(0x00906238, "t_adv_sphinx::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_sphinx@@;vft=4dee64;col=5061f0;td=5a3dc0;chd=506280;offset=88;cdOffset=0;validated-hierarchy; map:48352
DATA_CHS_1_1_COMPGEN(0x00906250, "t_adv_sphinx::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_sphinx@@;vft=4dee64;col=5061f0;td=5a3dc0;chd=506280;offset=88;cdOffset=0;validated-hierarchy; map:48353
DATA_CHS_1_1_COMPGEN(0x00906280, "t_adv_sphinx::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48354
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sphinx::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_sphinx@@@@;bcd=5061a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48355
DATA_CHS_1_1_COMPGEN(0x009061a0, "t_object_factory<t_adv_sphinx>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_sphinx@@@@;vft=4dee5c;col=5061d8;td=5a3d88;chd=5061c8;offset=0;cdOffset=0;validated-hierarchy; map:48356
DATA_CHS_1_1_COMPGEN(0x009061b8, "t_object_factory<t_adv_sphinx>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_sphinx@@@@;vft=4dee5c;col=5061d8;td=5a3d88;chd=5061c8;offset=0;cdOffset=0;validated-hierarchy; map:48357
DATA_CHS_1_1_COMPGEN(0x009061c8, "t_object_factory<t_adv_sphinx>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_sphinx@@@@;vft=4dee5c;col=5061d8;td=5a3d88;chd=5061c8;offset=0;cdOffset=0;validated-hierarchy; map:48358
DATA_CHS_1_1_COMPGEN(0x009061d8, "const t_object_factory<t_adv_sphinx>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_sphinx@@;td=5a3dc0;validated-header; map:57559
DATA_CHS_1_1_COMPGEN(0x009a3dc0, "t_adv_sphinx `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_sphinx@@@@;td=5a3d88;validated-header; map:57560
DATA_CHS_1_1_COMPGEN(0x009a3d88, "t_object_factory<t_adv_sphinx> `RTTI Type Descriptor'")
