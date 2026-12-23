// toggle_button.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 15/17 (A:12 B:3 C:0); unaccounted 2; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (11 symbols) ===

// confidence:A; read; calls the 5-argument t_button ctor, stores the t_toggle_button vftable and the bool +0x174, ret 24; map:38908
VA_CHS_1_1(0x00803970, 0x39)
t_toggle_button::t_toggle_button(
    t_cached_ptr<t_button_bitmaps>& arg_0,
    t_screen_point arg_1,
    t_window* arg_2,
    bool arg_3,
    std::string const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; calls the 3-argument t_button ctor, stores the t_toggle_button vftable and the bool +0x174, ret 16; map:38909
VA_CHS_1_1(0x00803ba0, 0x2f)
t_toggle_button::t_toggle_button(t_screen_point arg_0, t_window* arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38910
VA_CHS_1_1(0x00803bd0, 0x129)
bool t_toggle_button::key_down(t_key_event arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 9: flips pressed +0x134, set_image, calls the click handler; map:38911
VA_CHS_1_1(0x00803d00, 0x51)
void t_toggle_button::left_button_down(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38912
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_toggle_button::left_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 13: if the other window is no child, clears hover +0xf8 and calls set_image, ret 12; map:38913
VA_CHS_1_1(0x00803d60, 0x2d)
void t_toggle_button::mouse_leaving(t_window* arg_0, t_window* arg_1, t_mouse_event const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; sets pressed +0x134 to its bool argument if different, set_image and handler; map:38914
VA_CHS_1_1(0x00803d90, 0x33)
void t_toggle_button::set_pressed(bool arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61854; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00803dd0, 0x20, STATIC_INIT_DISPATCH, toggle_button)

// name:A; map symbol; map:38915
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_toggle_button)

// confidence:B; anchor; virtual; map:38916
VA_CHS_1_1_COMPGEN(0x008039b0, 0x1e, SCALAR_DELETING_DTOR, t_toggle_button)

// confidence:A; read; called by t_toggle_button's deleting dtor; destroys all t_button members, then ~t_window; map:38917
VA_CHS_1_1(0x008039d0, 0x1d0)
t_toggle_button::~t_toggle_button()
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:45911
DATA_CHS_1_1_COMPGEN(0x008fb52c, "const t_toggle_button::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_toggle_button@@;bcd=52d758;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56715
DATA_CHS_1_1_COMPGEN(0x0092d758, "t_toggle_button::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_toggle_button@@;vft=4fb52c;col=52d798;td=5d50d0;chd=52d788;offset=0;cdOffset=0;validated-hierarchy; map:56716
DATA_CHS_1_1_COMPGEN(0x0092d770, "t_toggle_button::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_toggle_button@@;vft=4fb52c;col=52d798;td=5d50d0;chd=52d788;offset=0;cdOffset=0;validated-hierarchy; map:56717
DATA_CHS_1_1_COMPGEN(0x0092d788, "t_toggle_button::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_toggle_button@@;vft=4fb52c;col=52d798;td=5d50d0;chd=52d788;offset=0;cdOffset=0;validated-hierarchy; map:56718
DATA_CHS_1_1_COMPGEN(0x0092d798, "const t_toggle_button::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_toggle_button@@;td=5d50d0;validated-header; map:59646
DATA_CHS_1_1_COMPGEN(0x009d50d0, "t_toggle_button `RTTI Type Descriptor'")
