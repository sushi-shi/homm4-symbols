// gateway.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\gateway.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 27/49 (A:17 B:9 C:1); unaccounted 22; skipped std 3.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (28 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65361; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006bee10, 0x15, STATIC_INIT_DISPATCH, "gateway#1")

// name:C; dyninit; see ledger; map:65362
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "gateway#1")

// confidence:B; dyninit-init; owner-conf-B; map:65363; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006bee30, 0x1c, STATIC_INIT_DISPATCH, g_gateway_registration)

// name:B; dyninit; see ledger; map:65364
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_gateway_registration)

// confidence:A; read; constructs the virtual bases, t_adventure_object, a string at +0x48 and stores the t_gateway_base and then the t_gateway vftables; ret 8 = string and virtual base flag; map:26664
VA_CHS_1_1(0x006bee50, 0x15e)
t_gateway::t_gateway(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_gateway: get_gateways, builds the lists of exits, opens t_dialog_teleporter_entrance for a human player and calls teleport_army; ret 0x10; map:26665
VA_CHS_1_1(0x006bf070, 0x9d9)
void t_gateway::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26666
VA_CHS_1_1(0x006bfa50, 0x75)
void t_gateway::destroy()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26667
VA_CHS_1_1(0x006bfad0, 0x81)
void t_gateway::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26668
VA_CHS_1_1(0x006bfb60, 0x106)
void t_gateway::pathing_destination_query(
    t_adventure_path_point const& arg_0,
    t_adventure_path_finder& arg_1
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65365; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006bfcf0, 0x20)
// gateway$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:65367; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006bfd10, 0x5c)
// gateway$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65368
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// gateway$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65369
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// gateway$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65370
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// gateway$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:26669
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_gateway)

// confidence:A; read; slot 0 of t_gateway: calls ~t_gateway, destroys the virtual bases at +0x5c and +0x64, tests bit 0 and frees; shares its body with map 26669; map:26670
VA_CHS_1_1_COMPGEN(0x006befb0, 0x2d, SCALAR_DELETING_DTOR, t_gateway)

// name:A; map symbol; map:26671
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_gateway::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; releases the string at +0x48, then calls ~t_adventure_object and ~t_abstract_stationary_adv_object at +0x4c; only caller is the t_gateway deleting destructor; map:26672
VA_CHS_1_1(0x006befe0, 0x86)
t_gateway::~t_gateway()
{
    // Body unavailable.
}

// name:A; map symbol; map:26675
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_gateway>::t_object_registration<t_gateway>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26676
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_gateway_base const* ai_select_gateway_exit(
    t_adventure_path const& arg_0,
    std::vector<t_counted_ptr<t_gateway>, std::allocator<t_counted_ptr<t_gateway>>>& arg_1,
    t_gateway_base const* arg_2,
    t_creature_array* arg_3,
    t_adv_map_point arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26677
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_gateway>::t_counted_ptr<t_gateway>(t_gateway* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26678
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_gateway* t_counted_ptr<t_gateway>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26679
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_gateway& t_counted_ptr<t_gateway>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26680
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_gateway>::t_object_factory<t_gateway>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_gateway>: news 0x68 bytes and calls t_gateway::t_gateway with the string and virtual base flag 1; map:26681
VA_CHS_1_1(0x006bfc80, 0x62)
t_stationary_adventure_object* t_object_factory<t_gateway>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_gateway* t_counted_ptr<t_gateway>::operator t_gateway*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26683
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_gateway)

// name:A; map symbol; map:26684
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_gateway)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:44550
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_gateway::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44551
DATA_CHS_1_1_COMPGEN(0x008ee954, "const t_gateway::`vftable'")

// confidence:B; rtti-order; map:44552
DATA_CHS_1_1_COMPGEN(0x008eea14, "const t_gateway::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44553
DATA_CHS_1_1_COMPGEN(0x008eea1c, "const t_gateway::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44554
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_gateway::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44555
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_gateway::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:44556
DATA_CHS_1_1_COMPGEN(0x008ee94c, "const t_object_factory<t_gateway>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:52640
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_gateway::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_gateway@@;vft=4ee954;col=51b828;td=5be790;chd=51b8b8;offset=100;cdOffset=0;validated-hierarchy; map:52641
DATA_CHS_1_1_COMPGEN(0x0091b828, "const t_gateway::`RTTI Complete Object Locator'")

// name:A; map symbol; map:52642
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_gateway::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_gateway@@;bcd=51b870;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52643
DATA_CHS_1_1_COMPGEN(0x0091b870, "t_gateway::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_gateway@@;vft=4ee954;col=51b828;td=5be790;chd=51b8b8;offset=100;cdOffset=0;validated-hierarchy; map:52644
DATA_CHS_1_1_COMPGEN(0x0091b888, "t_gateway::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_gateway@@;vft=4ee954;col=51b828;td=5be790;chd=51b8b8;offset=100;cdOffset=0;validated-hierarchy; map:52645
DATA_CHS_1_1_COMPGEN(0x0091b8b8, "t_gateway::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52646
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_gateway::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_gateway@@@@;bcd=51b7d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52647
DATA_CHS_1_1_COMPGEN(0x0091b7d8, "t_object_factory<t_gateway>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_gateway@@@@;vft=4ee94c;col=51b810;td=5be760;chd=51b800;offset=0;cdOffset=0;validated-hierarchy; map:52648
DATA_CHS_1_1_COMPGEN(0x0091b7f0, "t_object_factory<t_gateway>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_gateway@@@@;vft=4ee94c;col=51b810;td=5be760;chd=51b800;offset=0;cdOffset=0;validated-hierarchy; map:52649
DATA_CHS_1_1_COMPGEN(0x0091b800, "t_object_factory<t_gateway>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_gateway@@@@;vft=4ee94c;col=51b810;td=5be760;chd=51b800;offset=0;cdOffset=0;validated-hierarchy; map:52650
DATA_CHS_1_1_COMPGEN(0x0091b810, "const t_object_factory<t_gateway>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_gateway@@;td=5be790;validated-header; map:58646
DATA_CHS_1_1_COMPGEN(0x009be790, "t_gateway `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_gateway@@@@;td=5be760;validated-header; map:58647
DATA_CHS_1_1_COMPGEN(0x009be760, "t_object_factory<t_gateway> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60231
DATA_CHS_1_1(0x00a05174)
t_object_registration<t_gateway> g_gateway_registration; // Initial value unavailable.

} // anonymous namespace
