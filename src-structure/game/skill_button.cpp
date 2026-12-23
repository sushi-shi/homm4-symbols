// skill_button.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/9 (A:3 B:5 C:0); unaccounted 1; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (8 symbols) ===

// confidence:B; dyninit-init; owner-conf-B; map:62718; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c6470, 0x11, STATIC_INIT_DISPATCH, k_skill_frames)

// confidence:B; dyninit-ctor; owner-conf-B; map:62719; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c6490, 0xd8, STATIC_CTOR, k_skill_frames)

// name:B; dyninit; see ledger; map:62720
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_skill_frames)

// confidence:B; dyninit-dtor; owner-conf-B; map:62721; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c6570, 0xa, STATIC_DTOR, k_skill_frames)

// confidence:A; read; finds "icon" and "released", builds windows with a t_skill_icon (only when the bool argument is false) and the frame bitmap and sets them as button images; ret 8; map:37413
VA_CHS_1_1(0x007c6580, 0x3ff)
void create_skill_button(
    t_button* arg_0,
    t_skill const& arg_1,
    t_cached_ptr<t_bitmap_group> const& arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; finds "icon", "released", "pressed" and "highlighted" in the first bitmap group and name + "_released" etc. in the second, sets the layered windows as button images; the treasure chest calls it; ret 8; map:37414
VA_CHS_1_1(0x007c6980, 0x5f7)
void create_frame_button(
    t_button* arg_0,
    t_cached_ptr<t_bitmap_group> const& arg_1,
    t_cached_ptr<t_bitmap_group> const& arg_2,
    std::string const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; finds "icon" and "released", creates one t_skill_icon at the point and a t_bitmap_layer_window frame around it in the window argument, no button; ret 8; map:37415
VA_CHS_1_1(0x007c6f80, 0x21b)
void create_framed_skill(
    t_skill const& arg_0,
    t_screen_point const& arg_1,
    t_cached_ptr<t_bitmap_group> const& arg_2,
    t_window* arg_3
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62722; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007c71a0, 0x20, STATIC_INIT_DISPATCH, skill_button)

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60361
DATA_CHS_1_1(0x00a0bf20)
t_bitmap_group_cache const k_skill_frames; // Initial value unavailable.
