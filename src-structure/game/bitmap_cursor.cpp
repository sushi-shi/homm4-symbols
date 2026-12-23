// bitmap_cursor.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 4/5 (A:3 B:1 C:0); unaccounted 1; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (5 symbols) ===

// confidence:A; read; creates a t_mouse_window and a t_bitmap_group_window for the bitmap group, then takes the hot spot from its "hot_spot" layer; map:18008
VA_CHS_1_1(0x005758a0, 0x18c)
void t_bitmap_cursor::create(t_cached_ptr<t_bitmap_group> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sets the group window's frame, then looks up the frame's hot spot layer in get_bitmaps() and stores its offset in the mouse window; map:18009
VA_CHS_1_1(0x00575a30, 0x103)
void t_bitmap_cursor::set_frame(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68973; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00575bd0, 0x20, STATIC_INIT_DISPATCH, bitmap_cursor)

// confidence:A; read; returns a cached pointer copy of the members +0xc4 and +0xc8, locking the cache data and calling its add-reference slot; set_frame calls it on the bitmap group window; map:18010
VA_CHS_1_1(0x00575b40, 0x88)
t_cached_ptr<t_bitmap_group> t_bitmap_group_window::get_bitmaps() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18011
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_bitmap_group_window>& t_counted_ptr<t_bitmap_group_window>::operator=(
    t_bitmap_group_window* arg_0
)
{
    // Body unavailable.
}
