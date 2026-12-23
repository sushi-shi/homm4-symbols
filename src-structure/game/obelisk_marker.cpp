// obelisk_marker.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\obelisk_marker.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 26/47 (A:17 B:8 C:1); unaccounted 21; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (26 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63943; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007511f0, 0x15, STATIC_INIT_DISPATCH, "obelisk_marker#1")

// name:C; dyninit; see ledger; map:63944
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "obelisk_marker#1")

// confidence:B; dyninit-init; owner-conf-B; map:63945; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00751210, 0x1c, STATIC_INIT_DISPATCH, k_registration)

// name:B; dyninit; see ledger; map:63946
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_registration)

// confidence:A; read; reads version 2 bytes, x and y 4 bytes each, level 1 byte and a 2-byte id at +0xc through streambuf slot +0x18; map:30923
VA_CHS_1_1(0x00751230, 0x12f)
bool t_obelisk_marker::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes version, +0, +4 (4 bytes), level byte and the 2-byte id at +0xc through streambuf slot +0x1c; map:30924
VA_CHS_1_1(0x00751360, 0x107)
bool t_obelisk_marker::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:30925
VA_CHS_1_1(0x00751470, 0xa2)
bool t_adv_obelisk_marker::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:30926
VA_CHS_1_1(0x00751520, 0x91)
void t_adv_obelisk_marker::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63947; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00751790, 0x20)
// obelisk_marker$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63949; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007517b0, 0x5c)
// obelisk_marker$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63950
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// obelisk_marker$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63951
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// obelisk_marker$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63952
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// obelisk_marker$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30927
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_obelisk_marker::t_obelisk_marker(t_level_map_point_2d const& arg_0, unsigned short arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:30928
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_obelisk_color t_adv_obelisk_marker::get_color() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30929
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::add_obelisk_marker(t_obelisk_color arg_0, t_obelisk_marker const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:30931
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_obelisk_marker>::t_object_registration<t_adv_obelisk_marker>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30932
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_obelisk_marker>::t_object_factory<t_adv_obelisk_marker>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_obelisk_marker>: news 0x5c bytes, constructs the stationary object with the name and stores the t_adv_obelisk_marker vftables; map:30933
VA_CHS_1_1(0x007515c0, 0x13c)
t_stationary_adventure_object* t_object_factory<t_adv_obelisk_marker>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:30934
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_obelisk_marker::t_adv_obelisk_marker(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30935
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_obelisk_marker)

// confidence:A; read; slot 0 of the three t_adv_obelisk_marker vftables: calls its destructor 351730, destroys the virtual base at +0x50, frees on bit 0; shares its body with map 30935; map:30936
VA_CHS_1_1_COMPGEN(0x00751700, 0x2d, SCALAR_DELETING_DTOR, t_adv_obelisk_marker)

// name:A; map symbol; map:30937
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_obelisk_marker::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called first by the t_adv_obelisk_marker deleting dtor: runs ~t_adventure_object and ~t_abstract_stationary_adv_object at +0x4c; map:30938
VA_CHS_1_1(0x00751730, 0x57)
t_adv_obelisk_marker::~t_adv_obelisk_marker()
{
    // Body unavailable.
}

// name:A; map symbol; map:30939
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_obelisk_marker)

// name:A; map symbol; map:30940
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_obelisk_marker)

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:44930
DATA_CHS_1_1_COMPGEN(0x008f3444, "const t_object_factory<t_adv_obelisk_marker>::`vftable'")

// name:A; map symbol; map:44931
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_obelisk_marker::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44932
DATA_CHS_1_1_COMPGEN(0x008f344c, "const t_adv_obelisk_marker::`vftable'")

// confidence:B; rtti-order; map:44933
DATA_CHS_1_1_COMPGEN(0x008f350c, "const t_adv_obelisk_marker::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44934
DATA_CHS_1_1_COMPGEN(0x008f3514, "const t_adv_obelisk_marker::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44935
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_obelisk_marker::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44936
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_obelisk_marker::`vbtable'{for `t_abstract_stationary_adv_object'}")

// === .rdata$r (11 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_obelisk_marker@@@@;bcd=5208a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53648
DATA_CHS_1_1_COMPGEN(0x009208a0, "t_object_factory<t_adv_obelisk_marker>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_obelisk_marker@@@@;vft=4f3444;col=5208d8;td=5c5830;chd=5208c8;offset=0;cdOffset=0;validated-hierarchy; map:53649
DATA_CHS_1_1_COMPGEN(0x009208b8, "t_object_factory<t_adv_obelisk_marker>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_obelisk_marker@@@@;vft=4f3444;col=5208d8;td=5c5830;chd=5208c8;offset=0;cdOffset=0;validated-hierarchy; map:53650
DATA_CHS_1_1_COMPGEN(0x009208c8, "t_object_factory<t_adv_obelisk_marker>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_obelisk_marker@@@@;vft=4f3444;col=5208d8;td=5c5830;chd=5208c8;offset=0;cdOffset=0;validated-hierarchy; map:53651
DATA_CHS_1_1_COMPGEN(0x009208d8, "const t_object_factory<t_adv_obelisk_marker>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53652
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_obelisk_marker::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_obelisk_marker@@;vft=4f344c;col=5208f0;td=5c5870;chd=520978;offset=88;cdOffset=0;validated-hierarchy; map:53653
DATA_CHS_1_1_COMPGEN(0x009208f0, "const t_adv_obelisk_marker::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53654
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_obelisk_marker::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_obelisk_marker@@;bcd=520938;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53655
DATA_CHS_1_1_COMPGEN(0x00920938, "t_adv_obelisk_marker::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_obelisk_marker@@;vft=4f344c;col=5208f0;td=5c5870;chd=520978;offset=88;cdOffset=0;validated-hierarchy; map:53656
DATA_CHS_1_1_COMPGEN(0x00920950, "t_adv_obelisk_marker::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_obelisk_marker@@;vft=4f344c;col=5208f0;td=5c5870;chd=520978;offset=88;cdOffset=0;validated-hierarchy; map:53657
DATA_CHS_1_1_COMPGEN(0x00920978, "t_adv_obelisk_marker::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53658
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_obelisk_marker::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_obelisk_marker@@@@;td=5c5830;validated-header; map:58902
DATA_CHS_1_1_COMPGEN(0x009c5830, "t_object_factory<t_adv_obelisk_marker> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_obelisk_marker@@;td=5c5870;validated-header; map:58903
DATA_CHS_1_1_COMPGEN(0x009c5870, "t_adv_obelisk_marker `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60320
DATA_CHS_1_1(0x00a097a0)
t_object_registration<t_adv_obelisk_marker> k_registration; // Initial value unavailable.

} // anonymous namespace
