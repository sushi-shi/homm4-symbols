// adv_magi_eye.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_magi_eye.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 23/41 (A:15 B:7 C:1); unaccounted 18; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (20 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71086; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043f780, 0x15, STATIC_INIT_DISPATCH, "adv_magi_eye#1")

// name:C; dyninit; see ledger; map:71087
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_magi_eye#1")

// confidence:B; dyninit-init; owner-conf-B; map:71088; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043f7a0, 0x1c, STATIC_INIT_DISPATCH, g_adv_magi_eye_registration)

// name:B; dyninit; see ledger; map:71089
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_adv_magi_eye_registration)

// confidence:B; anchor; virtual; map:4747
VA_CHS_1_1(0x0043f7c0, 0x20)
void t_adv_magi_eye::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71090; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0043f9b0, 0x20)
// adv_magi_eye$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71092; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0043f9d0, 0x5c)
// adv_magi_eye$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71093
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_magi_eye$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71094
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_magi_eye$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71095
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_magi_eye$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4748
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_magi_eye>::t_object_registration<t_adv_magi_eye>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4749
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_magi_eye>::t_object_factory<t_adv_magi_eye>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_magi_eye>: news 0x58 bytes and stores the t_adv_magi_eye vftables of the inlined constructor; map:4750
VA_CHS_1_1(0x0043f7e0, 0x136)
t_stationary_adventure_object* t_object_factory<t_adv_magi_eye>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4751
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_magi_eye::t_adv_magi_eye(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4752
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_magi_eye)

// confidence:A; read; slot 0 of t_adv_magi_eye at all three vftables: calls 3f950, destroys the virtual base at +0x4c, tests bit 0, frees; shares its body with map 4752; map:4753
VA_CHS_1_1_COMPGEN(0x0043f920, 0x2d, SCALAR_DELETING_DTOR, t_adv_magi_eye)

// name:A; map symbol; map:4754
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_magi_eye::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_magi_eye deleting dtor before the virtual base: ~t_adventure_object, then ~t_abstract_stationary_adv_object; map:4755
VA_CHS_1_1(0x0043f950, 0x57)
t_adv_magi_eye::~t_adv_magi_eye()
{
    // Body unavailable.
}

// name:A; map symbol; map:4756
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_magi_eye)

// name:A; map symbol; map:4757
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_magi_eye)

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:42869
DATA_CHS_1_1_COMPGEN(0x008dced4, "const t_object_factory<t_adv_magi_eye>::`vftable'")

// name:A; map symbol; map:42870
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magi_eye::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42871
DATA_CHS_1_1_COMPGEN(0x008dcedc, "const t_adv_magi_eye::`vftable'")

// confidence:B; rtti-order; map:42872
DATA_CHS_1_1_COMPGEN(0x008dcf9c, "const t_adv_magi_eye::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42873
DATA_CHS_1_1_COMPGEN(0x008dcfa4, "const t_adv_magi_eye::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42874
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magi_eye::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42875
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magi_eye::`vbtable'{for `t_abstract_stationary_adv_object'}")

// === .rdata$r (11 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_magi_eye@@@@;bcd=504b28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48083
DATA_CHS_1_1_COMPGEN(0x00904b28, "t_object_factory<t_adv_magi_eye>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_magi_eye@@@@;vft=4dced4;col=504b60;td=5a1bf0;chd=504b50;offset=0;cdOffset=0;validated-hierarchy; map:48084
DATA_CHS_1_1_COMPGEN(0x00904b40, "t_object_factory<t_adv_magi_eye>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_magi_eye@@@@;vft=4dced4;col=504b60;td=5a1bf0;chd=504b50;offset=0;cdOffset=0;validated-hierarchy; map:48085
DATA_CHS_1_1_COMPGEN(0x00904b50, "t_object_factory<t_adv_magi_eye>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_magi_eye@@@@;vft=4dced4;col=504b60;td=5a1bf0;chd=504b50;offset=0;cdOffset=0;validated-hierarchy; map:48086
DATA_CHS_1_1_COMPGEN(0x00904b60, "const t_object_factory<t_adv_magi_eye>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48087
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magi_eye::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_magi_eye@@;vft=4dcedc;col=504b78;td=5a1c28;chd=504c00;offset=84;cdOffset=0;validated-hierarchy; map:48088
DATA_CHS_1_1_COMPGEN(0x00904b78, "const t_adv_magi_eye::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48089
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magi_eye::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_magi_eye@@;bcd=504bc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48090
DATA_CHS_1_1_COMPGEN(0x00904bc0, "t_adv_magi_eye::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_magi_eye@@;vft=4dcedc;col=504b78;td=5a1c28;chd=504c00;offset=84;cdOffset=0;validated-hierarchy; map:48091
DATA_CHS_1_1_COMPGEN(0x00904bd8, "t_adv_magi_eye::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_magi_eye@@;vft=4dcedc;col=504b78;td=5a1c28;chd=504c00;offset=84;cdOffset=0;validated-hierarchy; map:48092
DATA_CHS_1_1_COMPGEN(0x00904c00, "t_adv_magi_eye::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48093
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magi_eye::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_magi_eye@@@@;td=5a1bf0;validated-header; map:57495
DATA_CHS_1_1_COMPGEN(0x009a1bf0, "t_object_factory<t_adv_magi_eye> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_magi_eye@@;td=5a1c28;validated-header; map:57496
DATA_CHS_1_1_COMPGEN(0x009a1c28, "t_adv_magi_eye `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59952
DATA_CHS_1_1(0x009dc968)
t_object_registration<t_adv_magi_eye> g_adv_magi_eye_registration; // Initial value unavailable.

} // anonymous namespace
