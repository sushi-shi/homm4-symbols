// progress_bar_dialog.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 11/12 (A:9 B:2 C:0); unaccounted 1; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (6 symbols) ===

// confidence:A; read; t_basic_dialog constructor, vftable t_progress_bar_dialog, creates a t_progress_bar kept at +0x144 and shows it with the text argument; map:32237
VA_CHS_1_1(0x0076d440, 0x9d)
t_progress_bar_dialog::t_progress_bar_dialog(t_window* arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns the t_progress_handler part (+0xc4) of the progress bar at +0x144, or null; map:32238
VA_CHS_1_1(0x0076d700, 0x13)
t_progress_handler* t_progress_bar_dialog::get_handler()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63687; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076d720, 0x20, STATIC_INIT_DISPATCH, progress_bar_dialog)

// name:A; map symbol; map:32239
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_progress_bar_dialog)

// confidence:B; anchor; virtual; map:32240
VA_CHS_1_1_COMPGEN(0x0076d4e0, 0x1e, VECTOR_DELETING_DTOR, t_progress_bar_dialog)

// confidence:A; read; called by the deleting destructor in slot 0 of t_progress_bar_dialog; destroys the inlined t_basic_dialog members +0xf8 to +0x140 and t_window; map:32241
VA_CHS_1_1(0x0076d500, 0x1f8)
t_progress_bar_dialog::~t_progress_bar_dialog()
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:45062
DATA_CHS_1_1_COMPGEN(0x008f4a9c, "const t_progress_bar_dialog::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_progress_bar_dialog@@;bcd=5222b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53967
DATA_CHS_1_1_COMPGEN(0x009222b8, "t_progress_bar_dialog::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_progress_bar_dialog@@;vft=4f4a9c;col=522300;td=5c7b08;chd=5222f0;offset=0;cdOffset=0;validated-hierarchy; map:53968
DATA_CHS_1_1_COMPGEN(0x009222d0, "t_progress_bar_dialog::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_progress_bar_dialog@@;vft=4f4a9c;col=522300;td=5c7b08;chd=5222f0;offset=0;cdOffset=0;validated-hierarchy; map:53969
DATA_CHS_1_1_COMPGEN(0x009222f0, "t_progress_bar_dialog::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_progress_bar_dialog@@;vft=4f4a9c;col=522300;td=5c7b08;chd=5222f0;offset=0;cdOffset=0;validated-hierarchy; map:53970
DATA_CHS_1_1_COMPGEN(0x00922300, "const t_progress_bar_dialog::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_progress_bar_dialog@@;td=5c7b08;validated-header; map:58967
DATA_CHS_1_1_COMPGEN(0x009c7b08, "t_progress_bar_dialog `RTTI Type Descriptor'")
