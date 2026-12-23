// timed_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 13/16 (A:11 B:2 C:0); unaccounted 3; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (8 symbols) ===

// confidence:A; read; ret 28; stores the t_timed_window vftables, the velocity +0xe0/+0xe4 and the times; map:38900
VA_CHS_1_1(0x00803700, 0xd4)
t_timed_window::t_timed_window(
    t_screen_point arg_0,
    t_window* arg_1,
    int arg_2,
    t_screen_point arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38901
VA_CHS_1_1(0x00803880, 0x5)
void t_timed_window::update_size()
{
    // Body unavailable.
}

// name:A; map symbol; map:38902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_timed_window::add_child(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; counts the time down and closes the window at 0, otherwise moves the rect by the velocity; map:38903
VA_CHS_1_1(0x00803890, 0xc2)
void t_timed_window::on_idle()
{
    // Body unavailable.
}

// name:A; map symbol; map:38904
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_timed_window)

// confidence:A; read; slot 0 of t_timed_window: calls 403800, tests bit 0, frees; shares its body with map 38904; map:38905
VA_CHS_1_1_COMPGEN(0x008037e0, 0x1e, VECTOR_DELETING_DTOR, t_timed_window)

// confidence:A; read; called by t_timed_window's deleting dtor; releases +0xec, ~t_idle_processor +0xc4, ~t_window; map:38906
VA_CHS_1_1(0x00803800, 0x77)
t_timed_window::~t_timed_window()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0xc4 and jumps to 4037e0; map:38907
VA_CHS_1_1_COMPGEN(0x00803960, 0xb, VECTOR_DELETING_DTOR, t_timed_window)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:45909
DATA_CHS_1_1_COMPGEN(0x008fb4ac, "const t_timed_window::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:45910
DATA_CHS_1_1_COMPGEN(0x008fb4b8, "const t_timed_window::`vftable'{for `t_window'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_timed_window@@;vft=4fb4ac;col=52d6e8;td=5d50b0;chd=52d730;offset=196;cdOffset=0;validated-hierarchy; map:56710
DATA_CHS_1_1_COMPGEN(0x0092d6e8, "const t_timed_window::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_timed_window@@;bcd=52d700;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56711
DATA_CHS_1_1_COMPGEN(0x0092d700, "t_timed_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_timed_window@@;vft=4fb4ac;col=52d6e8;td=5d50b0;chd=52d730;offset=196;cdOffset=0;validated-hierarchy; map:56712
DATA_CHS_1_1_COMPGEN(0x0092d718, "t_timed_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_timed_window@@;vft=4fb4ac;col=52d6e8;td=5d50b0;chd=52d730;offset=196;cdOffset=0;validated-hierarchy; map:56713
DATA_CHS_1_1_COMPGEN(0x0092d730, "t_timed_window::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56714
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_timed_window::`RTTI Complete Object Locator'{for `t_window'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_timed_window@@;td=5d50b0;validated-header; map:59645
DATA_CHS_1_1_COMPGEN(0x009d50b0, "t_timed_window `RTTI Type Descriptor'")
