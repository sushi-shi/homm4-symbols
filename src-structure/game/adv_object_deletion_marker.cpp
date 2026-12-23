// adv_object_deletion_marker.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_object_deletion_marker.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 23/42 (A:16 B:6 C:1); unaccounted 19; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (21 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71008; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00444f70, 0x15, STATIC_INIT_DISPATCH, "adv_object_deletion_marker#1")

// name:C; dyninit; see ledger; map:71009
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_object_deletion_marker#1")

// confidence:B; dyninit-init; owner-conf-B; map:71010; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00444f90, 0x1c, STATIC_INIT_DISPATCH, g_registration)

// name:B; dyninit; see ledger; map:71011
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_registration)

// confidence:A; read; slot 27 of t_adv_object_deletion_marker; calls t_adventure_map::add_deletion_marker(name at +0x48, point); map:4975
VA_CHS_1_1(0x00444fb0, 0x15)
void t_adv_object_deletion_marker::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:4976
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_object_deletion_marker::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71012; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004451e0, 0x20)
// adv_object_deletion_marker$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71014; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00445200, 0x5c)
// adv_object_deletion_marker$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71015
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_object_deletion_marker$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71016
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_object_deletion_marker$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71017
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_object_deletion_marker$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4977
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_object_deletion_marker>::t_object_registration<t_adv_object_deletion_marker>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4978
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_object_deletion_marker>::t_object_factory<t_adv_object_deletion_marker>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_object_deletion_marker>; new(0x68) with the inlined ctor storing t_adv_object_deletion_marker vftables; map:4979
VA_CHS_1_1(0x00444fd0, 0x141)
t_stationary_adventure_object* t_object_factory<t_adv_object_deletion_marker>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4980
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_deletion_marker::t_adv_object_deletion_marker(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4981
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_object_deletion_marker)

// confidence:A; read; slot 0 of t_adv_object_deletion_marker; calls 45150 and virtual base dtor at +0x5c, frees on bit 0; shares its body with map 4981; map:4982
VA_CHS_1_1_COMPGEN(0x00445120, 0x2d, SCALAR_DELETING_DTOR, t_adv_object_deletion_marker)

// name:A; map symbol; map:4983
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_object_deletion_marker::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the deletion marker deleting dtor; releases the string at +0x48, then ~t_adventure_object and stationary base dtors; map:4984
VA_CHS_1_1(0x00445150, 0x86)
t_adv_object_deletion_marker::~t_adv_object_deletion_marker()
{
    // Body unavailable.
}

// name:A; map symbol; map:4985
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_object_deletion_marker)

// name:A; map symbol; map:4986
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_object_deletion_marker)

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:42930
DATA_CHS_1_1_COMPGEN(0x008ddc2c, "const t_object_factory<t_adv_object_deletion_marker>::`vftable'")

// name:A; map symbol; map:42931
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_deletion_marker::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42932
DATA_CHS_1_1_COMPGEN(0x008ddc34, "const t_adv_object_deletion_marker::`vftable'")

// confidence:B; rtti-order; map:42933
DATA_CHS_1_1_COMPGEN(0x008ddcf4, "const t_adv_object_deletion_marker::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42934
DATA_CHS_1_1_COMPGEN(0x008ddcfc, "const t_adv_object_deletion_marker::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42935
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_deletion_marker::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42936
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_deletion_marker::`vbtable'{for `t_abstract_stationary_adv_object'}")

// === .rdata$r (11 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_object_deletion_marker@@@@;bcd=505338;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48171
DATA_CHS_1_1_COMPGEN(0x00905338, "t_object_factory<t_adv_object_deletion_marker>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_object_deletion_marker@@@@;vft=4ddc2c;col=505370;td=5a1f38;chd=505360;offset=0;cdOffset=0;validated-hierarchy; map:48172
DATA_CHS_1_1_COMPGEN(0x00905350, "t_object_factory<t_adv_object_deletion_marker>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_object_deletion_marker@@@@;vft=4ddc2c;col=505370;td=5a1f38;chd=505360;offset=0;cdOffset=0;validated-hierarchy; map:48173
DATA_CHS_1_1_COMPGEN(0x00905360, "t_object_factory<t_adv_object_deletion_marker>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_object_deletion_marker@@@@;vft=4ddc2c;col=505370;td=5a1f38;chd=505360;offset=0;cdOffset=0;validated-hierarchy; map:48174
DATA_CHS_1_1_COMPGEN(0x00905370, "const t_object_factory<t_adv_object_deletion_marker>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48175
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_deletion_marker::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_object_deletion_marker@@;vft=4ddc34;col=505388;td=5a1f80;chd=505410;offset=100;cdOffset=0;validated-hierarchy; map:48176
DATA_CHS_1_1_COMPGEN(0x00905388, "const t_adv_object_deletion_marker::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48177
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_deletion_marker::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_object_deletion_marker@@;bcd=5053d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48178
DATA_CHS_1_1_COMPGEN(0x009053d0, "t_adv_object_deletion_marker::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_object_deletion_marker@@;vft=4ddc34;col=505388;td=5a1f80;chd=505410;offset=100;cdOffset=0;validated-hierarchy; map:48179
DATA_CHS_1_1_COMPGEN(0x009053e8, "t_adv_object_deletion_marker::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_object_deletion_marker@@;vft=4ddc34;col=505388;td=5a1f80;chd=505410;offset=100;cdOffset=0;validated-hierarchy; map:48180
DATA_CHS_1_1_COMPGEN(0x00905410, "t_adv_object_deletion_marker::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48181
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_deletion_marker::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_object_deletion_marker@@@@;td=5a1f38;validated-header; map:57511
DATA_CHS_1_1_COMPGEN(0x009a1f38, "t_object_factory<t_adv_object_deletion_marker> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_object_deletion_marker@@;td=5a1f80;validated-header; map:57512
DATA_CHS_1_1_COMPGEN(0x009a1f80, "t_adv_object_deletion_marker `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59956
DATA_CHS_1_1(0x009dca08)
t_object_registration<t_adv_object_deletion_marker> g_registration; // Initial value unavailable.

} // anonymous namespace
