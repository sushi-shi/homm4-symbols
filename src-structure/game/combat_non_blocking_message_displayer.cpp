// combat_non_blocking_message_displayer.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 17/20 (A:14 B:3 C:0); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (10 symbols) ===

// confidence:A; read; t_combat_action_message_displayer constructor with the battlefield, idle processor at +0x24, flag +0x40 cleared, stores the t_combat_non_blocking_message_displayer vftables; ret 4; map:21120
VA_CHS_1_1(0x005db530, 0x63)
t_combat_non_blocking_message_displayer::t_combat_non_blocking_message_displayer(t_battlefield& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns when the shown message has a better priority, else calls the base display_action_message, sets the time from the duration over the animation speed and resumes the idle processor; ret 8; map:21121
VA_CHS_1_1(0x005db610, 0x77)
void t_combat_non_blocking_message_displayer::display_action_message(
    t_combat_action_message const& arg_0,
    unsigned long arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21122
VA_CHS_1_1(0x005db690, 0x18)
void t_combat_non_blocking_message_displayer::erase_action_message()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the idle processor vftable at +0x24: adjusts this by -0x24 and jumps to slot 2, erase_action_message; map:21123
VA_CHS_1_1(0x005db6b0, 0x9)
void t_combat_non_blocking_message_displayer::on_idle()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67759; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005db6c0, 0x20, STATIC_INIT_DISPATCH, combat_non_blocking_message_displayer)

// name:A; map symbol; map:21124
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_non_blocking_message_displayer)

// confidence:A; read; deleting destructor in slot 0 of both t_combat_non_blocking_message_displayer vftables, calls 1db5c0; shares its body with map 21124; map:21125
VA_CHS_1_1_COMPGEN(0x005db5a0, 0x1e, VECTOR_DELETING_DTOR, t_combat_non_blocking_message_displayer)

// confidence:A; read; destroys the idle processor at +0x24, then ~t_combat_action_message_displayer; called by the class's deleting destructor; map:21126
VA_CHS_1_1(0x005db5c0, 0x4e)
t_combat_non_blocking_message_displayer::~t_combat_non_blocking_message_displayer()
{
    // Body unavailable.
}

// name:A; map symbol; map:21127
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_action_message const& t_combat_action_message_displayer::get_action_message() const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x24 and jumps to 1db5a0; map:21128
VA_CHS_1_1_COMPGEN(0x005db6e0, 0x8, VECTOR_DELETING_DTOR, t_combat_non_blocking_message_displayer)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43951
DATA_CHS_1_1_COMPGEN(0x008e962c, "const t_combat_non_blocking_message_displayer::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:43952
DATA_CHS_1_1_COMPGEN(0x008e961c, "const t_combat_non_blocking_message_displayer::`vftable'{for `t_combat_action_message_displayer'}")

// === .rdata$r (7 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_non_blocking_message_displayer@@;vft=4e962c;col=512540;td=5b2650;chd=5125b8;offset=36;cdOffset=0;validated-hierarchy; map:50797
DATA_CHS_1_1_COMPGEN(0x00912540, "const t_combat_non_blocking_message_displayer::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_idle_processor@@;bcd=512558;pmd=36,-1,0;attributes=9;validated-hierarchy-link; map:50798
DATA_CHS_1_1_COMPGEN(0x00912558, "t_idle_processor::`RTTI Base Class Descriptor at (36, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_action_message_displayer@@;bcd=512570;pmd=0,-1,0;attributes=9;validated-hierarchy-link; map:50799
DATA_CHS_1_1_COMPGEN(0x00912570, "t_combat_action_message_displayer::`RTTI Base Class Descriptor at (0, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_non_blocking_message_displayer@@;bcd=512588;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50800
DATA_CHS_1_1_COMPGEN(0x00912588, "t_combat_non_blocking_message_displayer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_non_blocking_message_displayer@@;vft=4e962c;col=512540;td=5b2650;chd=5125b8;offset=36;cdOffset=0;validated-hierarchy; map:50801
DATA_CHS_1_1_COMPGEN(0x009125a0, "t_combat_non_blocking_message_displayer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_non_blocking_message_displayer@@;vft=4e962c;col=512540;td=5b2650;chd=5125b8;offset=36;cdOffset=0;validated-hierarchy; map:50802
DATA_CHS_1_1_COMPGEN(0x009125b8, "t_combat_non_blocking_message_displayer::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50803
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_non_blocking_message_displayer::`RTTI Complete Object Locator'{for `t_combat_action_message_displayer'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_combat_non_blocking_message_displayer@@;td=5b2650;validated-header; map:58220
DATA_CHS_1_1_COMPGEN(0x009b2650, "t_combat_non_blocking_message_displayer `RTTI Type Descriptor'")
