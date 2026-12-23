// scaled_adventure_map_drawer.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\scaled_adventure_map_drawer.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 22/39 (A:18 B:2 C:2); unaccounted 17; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (33 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63301; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00791380, 0x15, STATIC_INIT_DISPATCH, "scaled_adventure_map_drawer#1")

// name:C; dyninit; see ledger; map:63302
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "scaled_adventure_map_drawer#1")

// confidence:C; dyninit-init; owner-conf-C; map:63303; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007913a0, 0x10, STATIC_INIT_DISPATCH, "scaled_adventure_map_drawer#2")

// name:C; dyninit; see ledger; map:63304
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "scaled_adventure_map_drawer#2")

namespace {

// confidence:A; read; copies 16-bit pixels from source to target, stepping the source by the factor 8f6890[scale] in x and y; map:33527
VA_CHS_1_1(0x007913b0, 0xa6)
void scaled_blt(
    t_abstract_bitmap<unsigned short> const& arg_0,
    t_screen_point const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    t_screen_point const& arg_4,
    t_scaled_adventure_map_drawer::t_scale arg_5
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; builds t_map_renderer_client and t_map_renderer at +4, a t_memory_bitmap of the global size a0ab08 x a0ab0c held at +0xc, stores the t_impl vftable, then enable_animation(false), set_view_level and set_team_view; map:33528
VA_CHS_1_1(0x00791460, 0xff)
t_scaled_adventure_map_drawer::t_impl::t_impl(t_abstract_adventure_map const& arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of the t_impl vftable: returns a copy of the t_shared_ptr at +0xc, the bitmap made by the constructor, and ignores the size; map:33529
VA_CHS_1_1(0x00791560, 0x2c)
t_shared_ptr<t_abstract_bitmap<unsigned short>> t_scaled_adventure_map_drawer::t_impl::create_back_buffer(
    t_screen_point const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_impl vftable: calls t_map_renderer::update for every 16-byte rectangle of the vector; map:33530
VA_CHS_1_1(0x00791590, 0x29)
void t_scaled_adventure_map_drawer::t_impl::on_rects_dirtied(
    std::vector<t_screen_rect, std::allocator<t_screen_rect>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; news the 0x18-byte t_impl with the three arguments and stores the pointer at +0; map:33531
VA_CHS_1_1(0x007915c0, 0x63)
t_scaled_adventure_map_drawer::t_scaled_adventure_map_drawer(
    t_abstract_adventure_map const& arg_0,
    int arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; deletes the t_impl at +0: releases the shared bitmap at +0xc, destroys the t_map_renderer at +4 and frees it; called for t_map_pane's member at +0xd0; map:33532
VA_CHS_1_1(0x00791630, 0x8c)
t_scaled_adventure_map_drawer::~t_scaled_adventure_map_drawer()
{
    // Body unavailable.
}

// confidence:A; read; loads the t_impl and jumps to t_map_renderer::get_team_view 3174a0; map:33533
VA_CHS_1_1(0x007916c0, 0xa)
int t_scaled_adventure_map_drawer::get_team_view() const
{
    // Body unavailable.
}

// confidence:A; read; loads the t_impl and jumps to t_map_renderer::get_view_level 317680; map:33534
VA_CHS_1_1(0x007916d0, 0xa)
int t_scaled_adventure_map_drawer::get_view_level() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33535
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_scaled_adventure_map_drawer::set_team_view(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; passes its int to t_map_renderer::set_view_level 3194d0 of the t_impl; set_team_view (33535) would call another setter; map:33536
VA_CHS_1_1(0x007916e0, 0x12)
void t_scaled_adventure_map_drawer::set_view_level(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; scales the rectangle up, walks it in tiles of the back buffer size with move_view and copies each tile with scaled_blt, then moves the view to an empty rectangle; map:33537
VA_CHS_1_1(0x00791700, 0x1bd)
void t_scaled_adventure_map_drawer::operator()(
    t_scaled_adventure_map_drawer::t_scale arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33538
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_factor(t_scaled_adventure_map_drawer::t_scale arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33539
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_shift(t_scaled_adventure_map_drawer::t_scale arg_0)
{
    // Body unavailable.
}

// confidence:A; read; shifts the two ints of a point right by the scale's shift 8f6894[scale] into the hidden result; only a t_scale fits the table index, so not operator<< (33544); map:33540
VA_CHS_1_1(0x007918c0, 0x20)
t_screen_point scale(t_screen_point const& arg_0, t_scaled_adventure_map_drawer::t_scale arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:33541
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect scale(t_screen_rect const& arg_0, t_scaled_adventure_map_drawer::t_scale arg_1)
{
    // Body unavailable.
}

// confidence:A; read; shifts the two ints of a point left by 8f6894[scale]; writes two ints, not the four of the rect version (33543); map:33542
VA_CHS_1_1(0x007918e0, 0x20)
t_screen_point unscale(t_screen_point const& arg_0, t_scaled_adventure_map_drawer::t_scale arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:33543
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect unscale(t_screen_rect const& arg_0, t_scaled_adventure_map_drawer::t_scale arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63305; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00791900, 0x20)
// scaled_adventure_map_drawer$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63307; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00791920, 0x20)
// scaled_adventure_map_drawer$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63308
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// scaled_adventure_map_drawer$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33544
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect operator<<(t_screen_rect const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:33545
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect& t_screen_rect::operator<<=(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33546
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_scaled_adventure_map_drawer::t_impl>::t_owned_ptr<t_scaled_adventure_map_drawer::t_impl>(
    t_scaled_adventure_map_drawer::t_impl* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33547
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_scaled_adventure_map_drawer::t_impl>::~t_owned_ptr<t_scaled_adventure_map_drawer::t_impl>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33548
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scaled_adventure_map_drawer::t_impl& t_owned_ptr<t_scaled_adventure_map_drawer::t_impl>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33549
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scaled_adventure_map_drawer::t_impl* t_owned_ptr<t_scaled_adventure_map_drawer::t_impl>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33550
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_abstract_bitmap<unsigned short>>::t_shared_ptr<t_abstract_bitmap<unsigned short>>(
    t_abstract_bitmap<unsigned short>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33551
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_scaled_adventure_map_drawer::t_impl)

// name:A; map symbol; map:33552
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_scaled_adventure_map_drawer::t_impl::~t_impl()
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:45251
DATA_CHS_1_1_COMPGEN(0x008f68bc, "const t_scaled_adventure_map_drawer::t_impl::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_impl@t_scaled_adventure_map_drawer@@;bcd=524630;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54434
DATA_CHS_1_1_COMPGEN(0x00924630, "t_scaled_adventure_map_drawer::t_impl::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_impl@t_scaled_adventure_map_drawer@@;vft=4f68bc;col=524668;td=5c9998;chd=524658;offset=0;cdOffset=0;validated-hierarchy; map:54435
DATA_CHS_1_1_COMPGEN(0x00924648, "t_scaled_adventure_map_drawer::t_impl::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_impl@t_scaled_adventure_map_drawer@@;vft=4f68bc;col=524668;td=5c9998;chd=524658;offset=0;cdOffset=0;validated-hierarchy; map:54436
DATA_CHS_1_1_COMPGEN(0x00924658, "t_scaled_adventure_map_drawer::t_impl::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_impl@t_scaled_adventure_map_drawer@@;vft=4f68bc;col=524668;td=5c9998;chd=524658;offset=0;cdOffset=0;validated-hierarchy; map:54437
DATA_CHS_1_1_COMPGEN(0x00924668, "const t_scaled_adventure_map_drawer::t_impl::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_impl@t_scaled_adventure_map_drawer@@;td=5c9998;validated-header; map:59071
DATA_CHS_1_1_COMPGEN(0x009c9998, "t_scaled_adventure_map_drawer::t_impl `RTTI Type Descriptor'")
