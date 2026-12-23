// spell_icon_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 12/13 (A:10 B:2 C:0); unaccounted 1; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (7 symbols) ===

// confidence:A; read; stores vftable t_spell_icon_window, +0xd4 = the spell or -1, sets the bitmap from the spell and the help text +0x44 from the spell name; map:38034
VA_CHS_1_1(0x007dc030, 0x18d)
t_spell_icon_window::t_spell_icon_window(t_spell arg_0, t_screen_rect const& arg_1, t_window* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 20 of t_spell_icon_window: with a spell at +0xd4 it shows get_spell_help(spell) in show_popup_text at the event point; map:38035
VA_CHS_1_1(0x007dc280, 0x2d)
void t_spell_icon_window::right_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns when the argument equals +0xd4, else stores it, set_visible(spell != -1), new bitmap and spell name into +0x44; map:38036
VA_CHS_1_1(0x007dc2b0, 0x1cb)
void t_spell_icon_window::set_spell(t_spell arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62575; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007dc480, 0x20, STATIC_INIT_DISPATCH, spell_icon_window)

// name:A; map symbol; map:38037
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_icon_window)

// confidence:B; anchor; virtual; map:38038
VA_CHS_1_1_COMPGEN(0x007dc1c0, 0x1e, SCALAR_DELETING_DTOR, t_spell_icon_window)

// confidence:A; read; called by the t_spell_icon_window deleting destructor 3dc1c0; releases the cached bitmap at +0xc8 and runs ~t_window; map:38039
VA_CHS_1_1(0x007dc1e0, 0x93)
t_spell_icon_window::~t_spell_icon_window()
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:45821
DATA_CHS_1_1_COMPGEN(0x008fa394, "const t_spell_icon_window::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_icon_window@@;bcd=52c368;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56467
DATA_CHS_1_1_COMPGEN(0x0092c368, "t_spell_icon_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_icon_window@@;vft=4fa394;col=52c3b0;td=5d2200;chd=52c3a0;offset=0;cdOffset=0;validated-hierarchy; map:56468
DATA_CHS_1_1_COMPGEN(0x0092c380, "t_spell_icon_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_icon_window@@;vft=4fa394;col=52c3b0;td=5d2200;chd=52c3a0;offset=0;cdOffset=0;validated-hierarchy; map:56469
DATA_CHS_1_1_COMPGEN(0x0092c3a0, "t_spell_icon_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_icon_window@@;vft=4fa394;col=52c3b0;td=5d2200;chd=52c3a0;offset=0;cdOffset=0;validated-hierarchy; map:56470
DATA_CHS_1_1_COMPGEN(0x0092c3b0, "const t_spell_icon_window::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_spell_icon_window@@;td=5d2200;validated-header; map:59589
DATA_CHS_1_1_COMPGEN(0x009d2200, "t_spell_icon_window `RTTI Type Descriptor'")
