// drag_artifact.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 23/28 (A:18 B:5 C:0); unaccounted 5; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (18 symbols) ===

// confidence:A; read; stores the t_drag_artifact_source vftable, slot at +0x120 and holder at +0x128, news a t_artifact_icon into +0x12c; ret 16; map:25791
VA_CHS_1_1(0x006a3110, 0x203)
t_drag_artifact_source::t_drag_artifact_source(
    t_screen_rect const& arg_0,
    t_artifact_slot arg_1,
    t_drag_artifact_source_holder* arg_2,
    t_window* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; assigns the artifact to +0xc4, the int to +0x11c and the counted stack to +0x124, then icon->set_artifact; ret 12; map:25792
VA_CHS_1_1(0x006a34f0, 0xcd)
void t_drag_artifact_source::set(t_artifact const& arg_0, t_creature_stack* arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 1: dynamic_casts the drag object to t_drag_artifact, passes it to the holder's virtual +4, else falls back to t_window::accept_drag; map:25793
VA_CHS_1_1(0x006a35c0, 0xab)
bool t_drag_artifact_source::accept_drag(t_drag_object* arg_0, t_mouse_event const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; assigns the artifact argument to +0xc4 and notifies the holder's virtual +0x10; the same code is inlined in ~t_drag_artifact to give an undropped artifact back; map:25794
VA_CHS_1_1(0x006a3670, 0x231)
void t_drag_artifact_source::restore(t_artifact const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25795
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_drag_artifact_source::drag_accepted(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25796
VA_CHS_1_1(0x006a38b0, 0x1a)
void t_drag_artifact_source::drag_event(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_drag_artifact_source::update()
{
    // Body unavailable.
}

// confidence:A; read; base t_drag_object, counted source at +0xcc, copies the t_artifact to +0xd0, stores the t_drag_artifact vftable and makes an icon window; ret 8; map:25798
VA_CHS_1_1(0x006a38d0, 0x195)
t_drag_artifact::t_drag_artifact(t_artifact const& arg_0, t_drag_artifact_source* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_drag_artifact vftable, returns the artifact to the source if its type is not -1, tells the holder the drag ended, destroys +0xd0 and +0xcc; map:25799
VA_CHS_1_1(0x006a3aa0, 0x1b1)
t_drag_artifact::~t_drag_artifact()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25800
VA_CHS_1_1(0x006a3c60, 0x155)
void t_drag_artifact::accepted(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65540; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006a3dc0, 0x20, STATIC_INIT_DISPATCH, drag_artifact)

// name:A; map symbol; map:25801
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_drag_artifact_source)

// confidence:B; anchor; virtual; map:25802
VA_CHS_1_1_COMPGEN(0x006a3320, 0x1e, VECTOR_DELETING_DTOR, t_drag_artifact_source)

// confidence:A; read; called by the t_drag_artifact_source deleting dtor; releases icon +0x12c and stack +0x124, destroys the t_artifact at +0xc4, then ~t_window; map:25803
VA_CHS_1_1(0x006a3340, 0x1ab)
t_drag_artifact_source::~t_drag_artifact_source()
{
    // Body unavailable.
}

// name:A; map symbol; map:25804
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_drag_artifact)

// confidence:B; anchor; virtual; map:25805
VA_CHS_1_1_COMPGEN(0x006a3a70, 0x1e, SCALAR_DELETING_DTOR, t_drag_artifact)

// confidence:A; read; jumps to ~t_mouse_window; called by the t_drag_object deleting dtor and unwinds both derived constructors; map:25806
VA_CHS_1_1(0x006a3a90, 0x5)
t_drag_object::~t_drag_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:25807
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_drag_artifact_source>::t_counted_ptr<t_drag_artifact_source>(t_drag_artifact_source* arg_0)
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:44467
DATA_CHS_1_1_COMPGEN(0x008ee09c, "const t_drag_artifact_source::`vftable'")

// confidence:A; rtti-name; map:44468
DATA_CHS_1_1_COMPGEN(0x008ee108, "const t_drag_artifact::`vftable'")

// === .rdata$r (7 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_drag_artifact_source@@;bcd=51a670;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52392
DATA_CHS_1_1_COMPGEN(0x0091a670, "t_drag_artifact_source::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_drag_artifact_source@@;vft=4ee09c;col=51a6b0;td=5bd890;chd=51a6a0;offset=0;cdOffset=0;validated-hierarchy; map:52393
DATA_CHS_1_1_COMPGEN(0x0091a688, "t_drag_artifact_source::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_drag_artifact_source@@;vft=4ee09c;col=51a6b0;td=5bd890;chd=51a6a0;offset=0;cdOffset=0;validated-hierarchy; map:52394
DATA_CHS_1_1_COMPGEN(0x0091a6a0, "t_drag_artifact_source::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_drag_artifact_source@@;vft=4ee09c;col=51a6b0;td=5bd890;chd=51a6a0;offset=0;cdOffset=0;validated-hierarchy; map:52395
DATA_CHS_1_1_COMPGEN(0x0091a6b0, "const t_drag_artifact_source::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_drag_artifact@@;vft=4ee108;col=51a6f8;td=5a93e0;chd=51a6e8;offset=0;cdOffset=0;validated-hierarchy; map:52396
DATA_CHS_1_1_COMPGEN(0x0091a6c8, "t_drag_artifact::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_drag_artifact@@;vft=4ee108;col=51a6f8;td=5a93e0;chd=51a6e8;offset=0;cdOffset=0;validated-hierarchy; map:52397
DATA_CHS_1_1_COMPGEN(0x0091a6e8, "t_drag_artifact::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_drag_artifact@@;vft=4ee108;col=51a6f8;td=5a93e0;chd=51a6e8;offset=0;cdOffset=0;validated-hierarchy; map:52398
DATA_CHS_1_1_COMPGEN(0x0091a6f8, "const t_drag_artifact::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_drag_artifact_source@@;td=5bd890;validated-header; map:58590
DATA_CHS_1_1_COMPGEN(0x009bd890, "t_drag_artifact_source `RTTI Type Descriptor'")
