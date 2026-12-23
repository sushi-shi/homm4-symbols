// artifact_icon.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 12/14 (A:10 B:2 C:0); unaccounted 2; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (8 symbols) ===

// confidence:A; read; 0x2c square rect at the point argument, t_window base, t_artifact at +0xc4, vftable t_artifact_icon, bitmap window into +0x11c, then set_artifact with the first argument; ret 12; map:15343
VA_CHS_1_1(0x0053a860, 0x136)
t_artifact_icon::t_artifact_icon(t_artifact const& arg_0, t_screen_point const& arg_1, t_window* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; same construction as 13a860 without an artifact argument (ret 8): builds a default t_artifact on the stack and hands it to set_artifact; map:15344
VA_CHS_1_1(0x0053ab30, 0x212)
t_artifact_icon::t_artifact_icon(t_screen_point const& arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:15345
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_artifact_icon::create_image()
{
    // Body unavailable.
}

// confidence:A; read; copies type, ids, effect list and the four strings of the t_artifact into +0xc4, clears bitmap and help texts when the type is -1, else sets icon and texts; map:15346
VA_CHS_1_1(0x0053ad50, 0x4c5)
void t_artifact_icon::set_artifact(t_artifact const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69475; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053b220, 0x20, STATIC_INIT_DISPATCH, artifact_icon)

// name:A; map symbol; map:15347
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_artifact_icon)

// confidence:B; anchor; virtual; map:15348
VA_CHS_1_1_COMPGEN(0x0053a9a0, 0x1e, SCALAR_DELETING_DTOR, t_artifact_icon)

// confidence:A; read; called by the t_artifact_icon deleting dtor; releases the four strings and the effect vector of the t_artifact at +0xc4, then ~t_window; map:15349
VA_CHS_1_1(0x0053a9c0, 0x16b)
t_artifact_icon::~t_artifact_icon()
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43543
DATA_CHS_1_1_COMPGEN(0x008e311c, "const t_artifact_icon::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_artifact_icon@@;bcd=50cc08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49692
DATA_CHS_1_1_COMPGEN(0x0090cc08, "t_artifact_icon::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_artifact_icon@@;vft=4e311c;col=50cc48;td=5aafd8;chd=50cc38;offset=0;cdOffset=0;validated-hierarchy; map:49693
DATA_CHS_1_1_COMPGEN(0x0090cc20, "t_artifact_icon::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_artifact_icon@@;vft=4e311c;col=50cc48;td=5aafd8;chd=50cc38;offset=0;cdOffset=0;validated-hierarchy; map:49694
DATA_CHS_1_1_COMPGEN(0x0090cc38, "t_artifact_icon::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_artifact_icon@@;vft=4e311c;col=50cc48;td=5aafd8;chd=50cc38;offset=0;cdOffset=0;validated-hierarchy; map:49695
DATA_CHS_1_1_COMPGEN(0x0090cc48, "const t_artifact_icon::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_artifact_icon@@;td=5aafd8;validated-header; map:57929
DATA_CHS_1_1_COMPGEN(0x009aafd8, "t_artifact_icon `RTTI Type Descriptor'")
