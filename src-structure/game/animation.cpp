// animation.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 4/8 (A:3 B:1 C:0); unaccounted 4; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (6 symbols) ===

// confidence:A; read; clears the bitmap group vector and the frame vector, sets the delay at +0x18 to 100 and two flag bytes at +0x2c; both callers then call t_animation_24::read 10d240 on the object; map:13805
VA_CHS_1_1(0x0050d200, 0x3f)
t_animation_24::t_animation_24()
{
    // Body unavailable.
}

// confidence:A; read; calls t_bitmap_group_24::read, reads a version below 0xb, the delay, the frame count and the frame ints, fills 0..n-1 when the count is 0, throws t_streambuf_read_failure on short reads; map:13806
VA_CHS_1_1(0x0050d240, 0x379)
bool t_animation_24::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13807
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_animation_24::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls t_bitmap_group::t_bitmap_group(t_bitmap_group_24 const &) on this, copies the animation base from argument +0x10 to +0x14 and sets the t_animation vtable, so it is the converting constructor and not the base copy; map:13808
VA_CHS_1_1(0x0050d5c0, 0xcb)
t_animation::t_animation(t_animation_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69669; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0050d690, 0x20, STATIC_INIT_DISPATCH, animation)

// name:A; map symbol; map:13809
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_animation_base::t_animation_base(t_animation_base const& arg_0)
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// name:A; map symbol; map:43387
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_animation_24>::prefix; // Initial value unavailable.

// name:A; map symbol; map:43388
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_animation_24>::extension; // Initial value unavailable.
