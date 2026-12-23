// bitmap_layer_cache_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 10/12 (A:9 B:1 C:0); unaccounted 2; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (6 symbols) ===

// confidence:A; read; builds a t_bitmap_layer_window from the pointer of the cached ptr, copies the cached ptr to +0xc8, stores vftable t_bitmap_layer_cache_window; ret 20; map:18224
VA_CHS_1_1(0x0057f370, 0xbd)
t_bitmap_layer_cache_window::t_bitmap_layer_cache_window(
    t_cached_ptr<t_bitmap_layer> const& arg_0,
    t_screen_point arg_1,
    t_window* arg_2,
    bool arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; passes the layer of the cached ptr and one bool to t_bitmap_layer_window::set_bitmap, then assigns the cached ptr at +0xc8; ret 8 rules out the overload with a point; map:18225
VA_CHS_1_1(0x0057f4f0, 0x94)
void t_bitmap_layer_cache_window::set_bitmap(t_cached_ptr<t_bitmap_layer> const& arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:18226
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bitmap_layer_cache_window::set_bitmap(t_cached_ptr<t_bitmap_layer> const& arg_0, t_screen_point arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:18227
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_bitmap_layer_cache_window)

// confidence:B; anchor; virtual; map:18228
VA_CHS_1_1_COMPGEN(0x0057f430, 0x1e, VECTOR_DELETING_DTOR, t_bitmap_layer_cache_window)

// confidence:A; read; called by the deleting dtor of t_bitmap_layer_cache_window; releases the cached ptr at +0xc8, then the window base; map:18229
VA_CHS_1_1(0x0057f450, 0x93)
t_bitmap_layer_cache_window::~t_bitmap_layer_cache_window()
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43751
DATA_CHS_1_1_COMPGEN(0x008e4abc, "const t_bitmap_layer_cache_window::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bitmap_layer_cache_window@@;bcd=50fa48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50262
DATA_CHS_1_1_COMPGEN(0x0090fa48, "t_bitmap_layer_cache_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bitmap_layer_cache_window@@;vft=4e4abc;col=50fa88;td=5aea88;chd=50fa78;offset=0;cdOffset=0;validated-hierarchy; map:50263
DATA_CHS_1_1_COMPGEN(0x0090fa60, "t_bitmap_layer_cache_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bitmap_layer_cache_window@@;vft=4e4abc;col=50fa88;td=5aea88;chd=50fa78;offset=0;cdOffset=0;validated-hierarchy; map:50264
DATA_CHS_1_1_COMPGEN(0x0090fa78, "t_bitmap_layer_cache_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_bitmap_layer_cache_window@@;vft=4e4abc;col=50fa88;td=5aea88;chd=50fa78;offset=0;cdOffset=0;validated-hierarchy; map:50265
DATA_CHS_1_1_COMPGEN(0x0090fa88, "const t_bitmap_layer_cache_window::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_bitmap_layer_cache_window@@;td=5aea88;validated-header; map:58081
DATA_CHS_1_1_COMPGEN(0x009aea88, "t_bitmap_layer_cache_window `RTTI Type Descriptor'")
