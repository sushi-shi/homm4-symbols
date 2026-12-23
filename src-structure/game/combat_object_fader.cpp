// combat_object_fader.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 32/47 (A:22 B:4 C:6); unaccounted 15; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (27 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67745; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005db6f0, 0x15, STATIC_INIT_DISPATCH, "combat_object_fader#1")

// name:C; dyninit; see ledger; map:67746
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_object_fader#1")

// confidence:C; dyninit-init; owner-conf-C; map:67747; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005db710, 0x15, STATIC_INIT_DISPATCH, "combat_object_fader#2")

// name:C; dyninit; see ledger; map:67748
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_object_fader#2")

// confidence:C; dyninit-init; owner-conf-C; map:67749; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005db730, 0x15, STATIC_INIT_DISPATCH, "combat_object_fader#3")

// name:C; dyninit; see ledger; map:67750
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_object_fader#3")

// confidence:C; dyninit-init; owner-conf-C; map:67751; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005db750, 0x15, STATIC_INIT_DISPATCH, "combat_object_fader#4")

// name:C; dyninit; see ledger; map:67752
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_object_fader#4")

// confidence:C; dyninit-init; owner-conf-C; map:67753; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005db770, 0x10, STATIC_INIT_DISPATCH, "combat_object_fader#5")

// name:C; dyninit; see ledger; map:67754
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_object_fader#5")

// confidence:C; dyninit-init; owner-conf-C; map:67755; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005db780, 0x15, STATIC_INIT_DISPATCH, "combat_object_fader#6")

// name:C; dyninit; see ledger; map:67756
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_object_fader#6")

// confidence:A; read; builds t_counted_idle_processor and the t_counted_animation at +0x28 for the battlefield, stores object +0x50 and bool +0x54 and the t_combat_object_fader vftables; ret 12; map:21129
VA_CHS_1_1(0x005db7a0, 0xa9)
t_combat_object_fader::t_combat_object_fader(
    t_battlefield& arg_0,
    t_abstract_combat_object* arg_1,
    bool arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the idle processor vftable of t_combat_object_fader: moves the object's alpha one step up or down through slot 0x88, at the end detaches it and calls animation_ended; map:21130
VA_CHS_1_1(0x005db980, 0x1a0)
void t_combat_object_fader::on_idle()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67757; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005dbb20, 0x20, STATIC_INIT_DISPATCH, combat_object_fader)

// confidence:A; read; stores t_counted_object, builds the t_idle_processor part at +8 from its one argument and stores the t_counted_idle_processor vftables; execute uses it as base of t_quicksand_creator; map:21131
VA_CHS_1_1(0x00776cb0, 0x5e)
t_counted_idle_processor::t_counted_idle_processor(unsigned long arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21132
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_counted_idle_processor)

// confidence:A; read; deleting destructor in slot 0 of both t_counted_idle_processor vftables, calls 1db870; shares its body with map 21132; map:21133
VA_CHS_1_1_COMPGEN(0x005db850, 0x1e, VECTOR_DELETING_DTOR, t_counted_idle_processor)

// confidence:A; read; destroys the idle processor at +8 and stores the t_counted_object vftable; called by the t_counted_idle_processor deleting destructor; map:21134
VA_CHS_1_1(0x005db870, 0x45)
t_counted_idle_processor::~t_counted_idle_processor()
{
    // Body unavailable.
}

// name:A; map symbol; map:21135
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_object_fader)

// confidence:A; read; deleting destructor in slot 0 of the three t_combat_object_fader vftables, calls 1db8e0; shares its body with map 21135; map:21136
VA_CHS_1_1_COMPGEN(0x005db8c0, 0x1e, SCALAR_DELETING_DTOR, t_combat_object_fader)

// confidence:A; read; releases +0x58 and the object +0x50, then the t_counted_animation at +0x28 and the idle processor at +8; called by the t_combat_object_fader deleting destructor; map:21137
VA_CHS_1_1(0x005db8e0, 0x9b)
t_combat_object_fader::~t_combat_object_fader()
{
    // Body unavailable.
}

// name:A; map symbol; map:21138
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_combat_object::get_maximum_alpha() const
{
    // Body unavailable.
}

// name:A; map symbol; map:21139
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_object_fader>::t_counted_ptr<t_combat_object_fader>(t_combat_object_fader* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21140
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_object_fader)

// name:A; map symbol; map:21141
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_object_fader)

// confidence:A; thunk; adjusts this by 0x8 and jumps to 1db850; map:21142
VA_CHS_1_1_COMPGEN(0x005dbb40, 0x8, VECTOR_DELETING_DTOR, t_counted_idle_processor)

// === .rdata (5 symbols) ===

// confidence:A; rtti-name; map:43953
DATA_CHS_1_1_COMPGEN(0x008e9654, "const t_combat_object_fader::`vftable'")

// confidence:B; rtti-order; map:43954
DATA_CHS_1_1_COMPGEN(0x008e9644, "const t_combat_object_fader::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:43955
DATA_CHS_1_1_COMPGEN(0x008e965c, "const t_combat_object_fader::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:43956
DATA_CHS_1_1_COMPGEN(0x008e9668, "const t_counted_idle_processor::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:43957
DATA_CHS_1_1_COMPGEN(0x008e9674, "const t_counted_idle_processor::`vftable'{for `t_counted_object'}")

// === .rdata$r (14 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_object_fader@@;vft=4e9654;col=5126a0;td=5b2688;chd=512690;offset=0;cdOffset=0;validated-hierarchy; map:50804
DATA_CHS_1_1_COMPGEN(0x009126a0, "const t_combat_object_fader::`RTTI Complete Object Locator'")

// name:A; map symbol; map:50805
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_object_fader::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=512610;pmd=44,-1,0;attributes=9;validated-hierarchy-link; map:50806
DATA_CHS_1_1_COMPGEN(0x00912610, "t_uncopyable::`RTTI Base Class Descriptor at (44, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_action_message_displayer@@;bcd=512628;pmd=40,-1,0;attributes=0;validated-hierarchy-link; map:50807
DATA_CHS_1_1_COMPGEN(0x00912628, "t_combat_action_message_displayer::`RTTI Base Class Descriptor at (40, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_counted_animation@@;bcd=512640;pmd=40,-1,0;attributes=0;validated-hierarchy-link; map:50808
DATA_CHS_1_1_COMPGEN(0x00912640, "t_counted_animation::`RTTI Base Class Descriptor at (40, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_counted_idle_processor@@;bcd=5126d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50809
DATA_CHS_1_1_COMPGEN(0x009126d0, "t_counted_idle_processor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_object_fader@@;bcd=512658;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50810
DATA_CHS_1_1_COMPGEN(0x00912658, "t_combat_object_fader::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_object_fader@@;vft=4e9654;col=5126a0;td=5b2688;chd=512690;offset=0;cdOffset=0;validated-hierarchy; map:50811
DATA_CHS_1_1_COMPGEN(0x00912670, "t_combat_object_fader::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_object_fader@@;vft=4e9654;col=5126a0;td=5b2688;chd=512690;offset=0;cdOffset=0;validated-hierarchy; map:50812
DATA_CHS_1_1_COMPGEN(0x00912690, "t_combat_object_fader::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50813
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_object_fader::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_counted_idle_processor@@;vft=4e9668;col=5126b8;td=5b2190;chd=5126f8;offset=8;cdOffset=0;validated-hierarchy; map:50814
DATA_CHS_1_1_COMPGEN(0x009126b8, "const t_counted_idle_processor::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_counted_idle_processor@@;vft=4e9668;col=5126b8;td=5b2190;chd=5126f8;offset=8;cdOffset=0;validated-hierarchy; map:50815
DATA_CHS_1_1_COMPGEN(0x009126e8, "t_counted_idle_processor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_counted_idle_processor@@;vft=4e9668;col=5126b8;td=5b2190;chd=5126f8;offset=8;cdOffset=0;validated-hierarchy; map:50816
DATA_CHS_1_1_COMPGEN(0x009126f8, "t_counted_idle_processor::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50817
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_counted_idle_processor::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_combat_object_fader@@;td=5b2688;validated-header; map:58221
DATA_CHS_1_1_COMPGEN(0x009b2688, "t_combat_object_fader `RTTI Type Descriptor'")
