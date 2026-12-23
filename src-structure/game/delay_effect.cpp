// delay_effect.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 11/17 (A:10 B:1 C:0); unaccounted 6; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (9 symbols) ===

// confidence:A; read; stores vftables t_delay_effect at +0 and +8 and add-references the t_delayed_effect argument at +0xc; map:23818
VA_CHS_1_1(0x00636ae0, 0x3b)
t_delay_effect::t_delay_effect(t_delayed_effect* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the +8 vtable of t_delay_effect: forwards the t_window * to slot 1 of the delayed effect at +0xc; map:23819
VA_CHS_1_1(0x00636bb0, 0x10)
void t_delay_effect::operator()(t_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23820
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_delay_effect)

// confidence:A; read; slot 0 of vtable t_delay_effect: calls ~t_delay_effect, tests bit 0, operator delete; shares its body with map 23820; map:23821
VA_CHS_1_1_COMPGEN(0x00636b20, 0x1e, SCALAR_DELETING_DTOR, t_delay_effect)

// confidence:A; read; releases the counted pointer at +0xc, restores the t_abstract_function_1<void, t_window *> and t_counted_object vftables; map:23822
VA_CHS_1_1(0x00636b40, 0x66)
t_delay_effect::~t_delay_effect()
{
    // Body unavailable.
}

// name:A; map symbol; map:23823
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_delayed_effect>::~t_counted_ptr<t_delayed_effect>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23824
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_delayed_effect>::t_counted_ptr<t_delayed_effect>(t_delayed_effect* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23825
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_delayed_effect* t_counted_ptr<t_delayed_effect>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:23826
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_delay_effect)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:44201
DATA_CHS_1_1_COMPGEN(0x008ec1dc, "const t_delay_effect::`vftable'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:B; rtti-order; map:44202
DATA_CHS_1_1_COMPGEN(0x008ec1e8, "const t_delay_effect::`vftable'{for `t_counted_object'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_delay_effect@@;vft=4ec1dc;col=5168e0;td=5b7c78;chd=516928;offset=8;cdOffset=0;validated-hierarchy; map:51624
DATA_CHS_1_1_COMPGEN(0x009168e0, "const t_delay_effect::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_window*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_delay_effect@@;bcd=5168f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51625
DATA_CHS_1_1_COMPGEN(0x009168f8, "t_delay_effect::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_delay_effect@@;vft=4ec1dc;col=5168e0;td=5b7c78;chd=516928;offset=8;cdOffset=0;validated-hierarchy; map:51626
DATA_CHS_1_1_COMPGEN(0x00916910, "t_delay_effect::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_delay_effect@@;vft=4ec1dc;col=5168e0;td=5b7c78;chd=516928;offset=8;cdOffset=0;validated-hierarchy; map:51627
DATA_CHS_1_1_COMPGEN(0x00916928, "t_delay_effect::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51628
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_delay_effect::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_delay_effect@@;td=5b7c78;validated-header; map:58408
DATA_CHS_1_1_COMPGEN(0x009b7c78, "t_delay_effect `RTTI Type Descriptor'")
