// adv_chain_link.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 20/33 (A:16 B:3 C:1); unaccounted 13; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (13 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71173; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00436ad0, 0x1c, STATIC_INIT_DISPATCH, "adv_chain_link#1")

// name:C; dyninit; see ledger; map:71174
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_chain_link#1")

// confidence:A; read; stores the t_adv_chain_link vftables over t_stationary_adventure_object, no own fields; called by its object factory; map:4232
VA_CHS_1_1(0x00436af0, 0x111)
t_adv_chain_link::t_adv_chain_link(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71175; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00436d10, 0x20, STATIC_INIT_DISPATCH, adv_chain_link)

// name:A; map symbol; map:4233
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_chain_link)

// confidence:A; read; slot 0 of t_adv_chain_link at all three vftables: calls 36c40, destroys the virtual base at +0x4c, tests bit 0, frees; shares its body with map 4233; map:4234
VA_CHS_1_1_COMPGEN(0x00436c10, 0x2d, SCALAR_DELETING_DTOR, t_adv_chain_link)

// name:A; map symbol; map:4235
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_chain_link::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_chain_link deleting dtor before the virtual base: ~t_adventure_object, then ~t_abstract_stationary_adv_object; map:4236
VA_CHS_1_1(0x00436c40, 0x57)
t_adv_chain_link::~t_adv_chain_link()
{
    // Body unavailable.
}

// name:A; map symbol; map:4237
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_chain_link>::t_object_registration<t_adv_chain_link>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_chain_link>::t_object_factory<t_adv_chain_link>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_chain_link>: news 0x58 bytes and runs its constructor; map:4239
VA_CHS_1_1(0x00436ca0, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_chain_link>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4240
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_chain_link)

// name:A; map symbol; map:4241
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_chain_link)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:42770
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_chain_link::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42771
DATA_CHS_1_1_COMPGEN(0x008db7fc, "const t_adv_chain_link::`vftable'")

// confidence:B; rtti-order; map:42772
DATA_CHS_1_1_COMPGEN(0x008db8bc, "const t_adv_chain_link::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42773
DATA_CHS_1_1_COMPGEN(0x008db8c4, "const t_adv_chain_link::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42774
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_chain_link::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42775
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_chain_link::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42776
DATA_CHS_1_1_COMPGEN(0x008db7f4, "const t_object_factory<t_adv_chain_link>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:47943
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_chain_link::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_chain_link@@;vft=4db7fc;col=503e38;td=5a1318;chd=503ec0;offset=84;cdOffset=0;validated-hierarchy; map:47944
DATA_CHS_1_1_COMPGEN(0x00903e38, "const t_adv_chain_link::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47945
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_chain_link::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_chain_link@@;bcd=503e80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47946
DATA_CHS_1_1_COMPGEN(0x00903e80, "t_adv_chain_link::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_chain_link@@;vft=4db7fc;col=503e38;td=5a1318;chd=503ec0;offset=84;cdOffset=0;validated-hierarchy; map:47947
DATA_CHS_1_1_COMPGEN(0x00903e98, "t_adv_chain_link::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_chain_link@@;vft=4db7fc;col=503e38;td=5a1318;chd=503ec0;offset=84;cdOffset=0;validated-hierarchy; map:47948
DATA_CHS_1_1_COMPGEN(0x00903ec0, "t_adv_chain_link::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47949
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_chain_link::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_chain_link@@@@;bcd=503de8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47950
DATA_CHS_1_1_COMPGEN(0x00903de8, "t_object_factory<t_adv_chain_link>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_chain_link@@@@;vft=4db7f4;col=503e20;td=5a12e0;chd=503e10;offset=0;cdOffset=0;validated-hierarchy; map:47951
DATA_CHS_1_1_COMPGEN(0x00903e00, "t_object_factory<t_adv_chain_link>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_chain_link@@@@;vft=4db7f4;col=503e20;td=5a12e0;chd=503e10;offset=0;cdOffset=0;validated-hierarchy; map:47952
DATA_CHS_1_1_COMPGEN(0x00903e10, "t_object_factory<t_adv_chain_link>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_chain_link@@@@;vft=4db7f4;col=503e20;td=5a12e0;chd=503e10;offset=0;cdOffset=0;validated-hierarchy; map:47953
DATA_CHS_1_1_COMPGEN(0x00903e20, "const t_object_factory<t_adv_chain_link>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_chain_link@@;td=5a1318;validated-header; map:57470
DATA_CHS_1_1_COMPGEN(0x009a1318, "t_adv_chain_link `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_chain_link@@@@;td=5a12e0;validated-header; map:57471
DATA_CHS_1_1_COMPGEN(0x009a12e0, "t_object_factory<t_adv_chain_link> `RTTI Type Descriptor'")
