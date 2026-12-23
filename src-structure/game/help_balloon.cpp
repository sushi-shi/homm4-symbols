// help_balloon.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 17/19 (A:14 B:3 C:0); unaccounted 2; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (11 symbols) ===

// confidence:A; read; stores vftable t_help_balloon over the t_text_window constructor, wraps the text at +0xf8 and places the balloon above or below the point it got; map:26867
VA_CHS_1_1(0x006c3c40, 0x20f)
t_help_balloon::t_help_balloon(t_screen_point arg_0, char const* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:26868
VA_CHS_1_1(0x006c4100, 0x271)
void t_help_balloon::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; one row test (y < height), clips x, fills a run of pixels in one row; map:65331
VA_CHS_1_1(0x006c4380, 0x5f)
static void draw_horizontal(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_point arg_1,
    int arg_2,
    unsigned short arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; one column test (x < width), clips y, steps by the pitch at +0xc per pixel; map:65332
VA_CHS_1_1(0x006c43e0, 0x57)
static void draw_vertical(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_point arg_1,
    int arg_2,
    unsigned short arg_3
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65333; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006c4440, 0x20, STATIC_INIT_DISPATCH, help_balloon)

// confidence:A; read; stores its argument in +0x118, slot 26 of t_text_window and its descendants; map:26869
VA_CHS_1_1(0x006c3e50, 0xd)
void t_text_window::set_scroll_position(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26870
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_help_balloon)

// confidence:B; anchor; virtual; map:26871
VA_CHS_1_1_COMPGEN(0x006c3e60, 0x1e, VECTOR_DELETING_DTOR, t_help_balloon)

// confidence:A; read; destroys +0x10c, string vector +0xf8, string +0xe0, font +0xd8, then t_window; called by the deleting dtor of t_text_window 3fd300 and by the unwinding of derived constructors; map:26872
VA_CHS_1_1(0x006c3e80, 0x131)
t_text_window::~t_text_window()
{
    // Body unavailable.
}

// confidence:A; read; the body of ~t_text_window inlined; the t_help_balloon deleting dtor 2c3e60 calls this copy; map:26873
VA_CHS_1_1(0x006c3fc0, 0x131)
t_help_balloon::~t_help_balloon()
{
    // Body unavailable.
}

// name:A; map symbol; map:26874
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_screen_rect::bottom_left() const
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44575
DATA_CHS_1_1_COMPGEN(0x008eef24, "const t_help_balloon::`vftable'")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_text_window@@;bcd=51be50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52720
DATA_CHS_1_1_COMPGEN(0x0091be50, "t_text_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_help_balloon@@;bcd=51be68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52721
DATA_CHS_1_1_COMPGEN(0x0091be68, "t_help_balloon::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_help_balloon@@;vft=4eef24;col=51bea8;td=5bef28;chd=51be98;offset=0;cdOffset=0;validated-hierarchy; map:52722
DATA_CHS_1_1_COMPGEN(0x0091be80, "t_help_balloon::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_help_balloon@@;vft=4eef24;col=51bea8;td=5bef28;chd=51be98;offset=0;cdOffset=0;validated-hierarchy; map:52723
DATA_CHS_1_1_COMPGEN(0x0091be98, "t_help_balloon::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_help_balloon@@;vft=4eef24;col=51bea8;td=5bef28;chd=51be98;offset=0;cdOffset=0;validated-hierarchy; map:52724
DATA_CHS_1_1_COMPGEN(0x0091bea8, "const t_help_balloon::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_text_window@@;td=5bef08;validated-header; map:58665
DATA_CHS_1_1_COMPGEN(0x009bef08, "t_text_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_help_balloon@@;td=5bef28;validated-header; map:58666
DATA_CHS_1_1_COMPGEN(0x009bef28, "t_help_balloon `RTTI Type Descriptor'")
