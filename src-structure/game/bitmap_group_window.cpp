// bitmap_group_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 14/17 (A:10 B:4 C:0); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (13 symbols) ===

// confidence:A; read; stores vftable t_bitmap_group_window and uses its frame argument as an int index (+0xcc) into the 12-byte layer pointers; map:18072
VA_CHS_1_1(0x005777c0, 0x13a)
t_bitmap_group_window::t_bitmap_group_window(
    t_cached_ptr<t_bitmap_group> const& arg_0,
    t_screen_point arg_1,
    int arg_2,
    t_window* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_bitmap_group_window and finds the frame by calling the by-name search 176330 with the string argument, index = (found - begin) / 12; map:18073
VA_CHS_1_1(0x00577920, 0x139)
t_bitmap_group_window::t_bitmap_group_window(
    t_cached_ptr<t_bitmap_group> const& arg_0,
    t_screen_point arg_1,
    std::string const& arg_2,
    t_window* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; returns the number of 12-byte layer pointers in the vector at +4 of the group held at +0xc8, 0 when empty; map:18074
VA_CHS_1_1(0x00577a60, 0x2b)
int t_bitmap_group_window::get_frame_count() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18075
VA_CHS_1_1(0x00577a90, 0x6d)
bool t_bitmap_group_window::is_contained(t_screen_point arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18076
VA_CHS_1_1(0x00577b00, 0xf4)
void t_bitmap_group_window::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18077
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bitmap_group_window::set_bitmaps(t_cached_ptr<t_bitmap_group> const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; int argument compared with the frame index +0xcc; invalidates the old layer rect, stores index and layer (+0xd8), invalidates the new rect; map:18078
VA_CHS_1_1(0x00577c00, 0xc5)
void t_bitmap_group_window::set_frame(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; looks the argument up with the by-name search 176330, returns when it is the vector end, then does the same frame change as set_frame(int); map:18079
VA_CHS_1_1(0x00577cd0, 0xf9)
void t_bitmap_group_window::set_frame(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; moves the offset +0xd0/+0xd4 to the current layer's rect origin and calls move_screen_rect with the layer's size; map:18080
VA_CHS_1_1(0x00577dd0, 0xa9)
void t_bitmap_group_window::set_size_from_frame()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68967; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00577e80, 0x20, STATIC_INIT_DISPATCH, bitmap_group_window)

// name:A; map symbol; map:18081
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_bitmap_group_window)

// confidence:B; anchor; virtual; map:18082
VA_CHS_1_1_COMPGEN(0x00577900, 0x1e, VECTOR_DELETING_DTOR, t_bitmap_group_window)

// name:A; map symbol; map:18083
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group& t_cached_ptr<t_bitmap_group>::operator*() const
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43746
DATA_CHS_1_1_COMPGEN(0x008e49b4, "const t_bitmap_group_window::`vftable'")

// === .rdata$r (3 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bitmap_group_window@@;vft=4e49b4;col=50f8e0;td=5a8598;chd=50f8d0;offset=0;cdOffset=0;validated-hierarchy; map:50243
DATA_CHS_1_1_COMPGEN(0x0090f8b8, "t_bitmap_group_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bitmap_group_window@@;vft=4e49b4;col=50f8e0;td=5a8598;chd=50f8d0;offset=0;cdOffset=0;validated-hierarchy; map:50244
DATA_CHS_1_1_COMPGEN(0x0090f8d0, "t_bitmap_group_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_bitmap_group_window@@;vft=4e49b4;col=50f8e0;td=5a8598;chd=50f8d0;offset=0;cdOffset=0;validated-hierarchy; map:50245
DATA_CHS_1_1_COMPGEN(0x0090f8e0, "const t_bitmap_group_window::`RTTI Complete Object Locator'")
