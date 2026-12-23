// bitmap_raw_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 10/19 (A:7 B:3 C:0); unaccounted 9; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (13 symbols) ===

// confidence:A; read; stores vftable t_bitmap_raw_window, keeps the raw bitmap of the cached ptr at +0xc4 and inits the rect from its width and height plus the point; ret 20; map:18348
VA_CHS_1_1(0x005815d0, 0xdd)
t_bitmap_raw_window::t_bitmap_raw_window(
    t_cached_ptr<t_bitmap_raw_16> const& arg_0,
    t_screen_point arg_1,
    t_window* arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18349
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bitmap_raw_window::set_bitmap(t_bitmap_raw_16 const* arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:18350
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bitmap_raw_window::on_bitmap_changed()
{
    // Body unavailable.
}

// name:A; map symbol; map:18351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bitmap_raw_window::set_bitmap(t_bitmap_raw_16 const* arg_0, t_screen_point arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18352
VA_CHS_1_1(0x005816b0, 0x40)
bool t_bitmap_raw_window::is_contained(t_screen_point arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18353
VA_CHS_1_1(0x005816f0, 0xe0)
void t_bitmap_raw_window::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68943; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005817d0, 0x20, STATIC_INIT_DISPATCH, bitmap_raw_window)

// name:A; map symbol; map:18354
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_bitmap_raw_window)

// name:A; map symbol; map:18355
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_bitmap_raw_window)

// name:A; map symbol; map:18356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_raw_window::~t_bitmap_raw_window()
{
    // Body unavailable.
}

// name:A; map symbol; map:18357
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_raw_16* t_cached_ptr<t_bitmap_raw_16>::operator t_bitmap_raw_16*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18358
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_raw_16* t_cached_ptr<t_bitmap_raw_16>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_cached_ptr<t_bitmap_raw_16>::operator==(t_bitmap_raw_16 const* arg_0) const
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43766
DATA_CHS_1_1_COMPGEN(0x008e4c7c, "const t_bitmap_raw_window::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bitmap_raw_window@@;bcd=50fe20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50307
DATA_CHS_1_1_COMPGEN(0x0090fe20, "t_bitmap_raw_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bitmap_raw_window@@;vft=4e4c7c;col=50fe60;td=5aec68;chd=50fe50;offset=0;cdOffset=0;validated-hierarchy; map:50308
DATA_CHS_1_1_COMPGEN(0x0090fe38, "t_bitmap_raw_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bitmap_raw_window@@;vft=4e4c7c;col=50fe60;td=5aec68;chd=50fe50;offset=0;cdOffset=0;validated-hierarchy; map:50309
DATA_CHS_1_1_COMPGEN(0x0090fe50, "t_bitmap_raw_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_bitmap_raw_window@@;vft=4e4c7c;col=50fe60;td=5aec68;chd=50fe50;offset=0;cdOffset=0;validated-hierarchy; map:50310
DATA_CHS_1_1_COMPGEN(0x0090fe60, "const t_bitmap_raw_window::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_bitmap_raw_window@@;td=5aec68;validated-header; map:58092
DATA_CHS_1_1_COMPGEN(0x009aec68, "t_bitmap_raw_window `RTTI Type Descriptor'")
