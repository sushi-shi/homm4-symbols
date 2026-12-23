// campfire.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 25/38 (A:18 B:6 C:1); unaccounted 13; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (18 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68767; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00591eb0, 0x1c, STATIC_INIT_DISPATCH, "campfire#1")

// name:C; dyninit; see ledger; map:68768
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "campfire#1")

// confidence:A; read; stores the t_campfire vftables and rolls the contents: gold 300-500 at +0x48, material 1-6 at +0x4c, amount gold/100 at +0x50; second dword is the virtual base flag; map:18935
VA_CHS_1_1(0x00591ed0, 0x1b6)
t_campfire::t_campfire(t_stationary_adventure_object const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_campfire: gives gold +0x48 and material +0x50 to the owner of the army, shows the "initial" text dialog with the materials, then removes the object; ret 16; map:18936
VA_CHS_1_1(0x00592120, 0x3a5)
void t_campfire::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18937
VA_CHS_1_1(0x005924d0, 0x4c)
bool t_campfire::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18938
VA_CHS_1_1(0x00592520, 0x54)
bool t_campfire::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18939
VA_CHS_1_1(0x00592580, 0x31)
float t_campfire::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68769; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00592720, 0x20, STATIC_INIT_DISPATCH, campfire)

// name:A; map symbol; map:18940
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_campfire)

// confidence:A; read; slot 0 of t_campfire: calls its destructor 1920c0, destroys the virtual bases at +0x58, deletes on bit 0; shares its body with map 18940; map:18941
VA_CHS_1_1_COMPGEN(0x00592090, 0x2d, VECTOR_DELETING_DTOR, t_campfire)

// name:A; map symbol; map:18942
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_campfire::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the deleting dtor of t_campfire before the virtual bases; destroys t_adventure_object and the t_abstract_stationary_adv_object part; map:18943
VA_CHS_1_1(0x005920c0, 0x57)
t_campfire::~t_campfire()
{
    // Body unavailable.
}

// name:A; map symbol; map:18944
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_campfire>::t_object_registration<t_campfire>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18945
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material t_random_number_generator::operator()(int arg_0, t_material arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:18946
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_campfire>::t_object_factory<t_campfire>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_campfire>: allocates 100 bytes, builds a temporary t_stationary_adventure_object from the arguments and constructs a t_campfire from it; map:18947
VA_CHS_1_1(0x005925c0, 0x157)
t_stationary_adventure_object* t_object_factory<t_campfire>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 192090; map:18948
VA_CHS_1_1_COMPGEN(0x00592740, 0x8, VECTOR_DELETING_DTOR, t_campfire)

// name:A; map symbol; map:18949
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_campfire)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:43820
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_campfire::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43821
DATA_CHS_1_1_COMPGEN(0x008e5914, "const t_campfire::`vftable'")

// confidence:B; rtti-order; map:43822
DATA_CHS_1_1_COMPGEN(0x008e59d4, "const t_campfire::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43823
DATA_CHS_1_1_COMPGEN(0x008e59dc, "const t_campfire::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43824
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_campfire::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43825
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_campfire::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:43826
DATA_CHS_1_1_COMPGEN(0x008e590c, "const t_object_factory<t_campfire>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:50478
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_campfire::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_campfire@@;vft=4e5914;col=510c20;td=5b0730;chd=510ca8;offset=96;cdOffset=0;validated-hierarchy; map:50479
DATA_CHS_1_1_COMPGEN(0x00910c20, "const t_campfire::`RTTI Complete Object Locator'")

// name:A; map symbol; map:50480
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_campfire::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_campfire@@;bcd=510c68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50481
DATA_CHS_1_1_COMPGEN(0x00910c68, "t_campfire::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_campfire@@;vft=4e5914;col=510c20;td=5b0730;chd=510ca8;offset=96;cdOffset=0;validated-hierarchy; map:50482
DATA_CHS_1_1_COMPGEN(0x00910c80, "t_campfire::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_campfire@@;vft=4e5914;col=510c20;td=5b0730;chd=510ca8;offset=96;cdOffset=0;validated-hierarchy; map:50483
DATA_CHS_1_1_COMPGEN(0x00910ca8, "t_campfire::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50484
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_campfire::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_campfire@@@@;bcd=510bd0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50485
DATA_CHS_1_1_COMPGEN(0x00910bd0, "t_object_factory<t_campfire>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_campfire@@@@;vft=4e590c;col=510c08;td=5b0700;chd=510bf8;offset=0;cdOffset=0;validated-hierarchy; map:50486
DATA_CHS_1_1_COMPGEN(0x00910be8, "t_object_factory<t_campfire>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_campfire@@@@;vft=4e590c;col=510c08;td=5b0700;chd=510bf8;offset=0;cdOffset=0;validated-hierarchy; map:50487
DATA_CHS_1_1_COMPGEN(0x00910bf8, "t_object_factory<t_campfire>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_campfire@@@@;vft=4e590c;col=510c08;td=5b0700;chd=510bf8;offset=0;cdOffset=0;validated-hierarchy; map:50488
DATA_CHS_1_1_COMPGEN(0x00910c08, "const t_object_factory<t_campfire>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_campfire@@;td=5b0730;validated-header; map:58136
DATA_CHS_1_1_COMPGEN(0x009b0730, "t_campfire `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_campfire@@@@;td=5b0700;validated-header; map:58137
DATA_CHS_1_1_COMPGEN(0x009b0700, "t_object_factory<t_campfire> `RTTI Type Descriptor'")
