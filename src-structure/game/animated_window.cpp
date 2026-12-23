// animated_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 17/27 (A:15 B:2 C:0); unaccounted 10; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (16 symbols) ===

// confidence:A; read; constructor, ret 0x14: builds the bitmap group window from the animation cache pointer, the idle processor at +0xdc, sets the t_animated_window vtables and copies the frame list of the animation to +0x10c; map:13790
VA_CHS_1_1(0x0050ccb0, 0x26d)
t_animated_window::t_animated_window(
    t_cached_ptr<t_animation> const& arg_0,
    t_screen_point arg_1,
    int arg_2,
    t_window* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:13791
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_animated_window::on_animation_end()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the idle processor vtable: advances the frame index at +0x2c, wraps when looping, else suspends idle processing, calls virtual on_animation_end +0x68 and the handler, then set_frame; map:13792
VA_CHS_1_1(0x0050d0e0, 0xe2)
void t_animated_window::on_idle()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69671; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0050d1d0, 0x20, STATIC_INIT_DISPATCH, animated_window)

// name:A; map symbol; map:13793
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_idle_processor::set_delay(unsigned long arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13794
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_animated_window)

// confidence:A; read; calls ~t_animated_window 10cfe0, tests flag 1, deletes; slot 0 of both t_animated_window vtables; map:13795
VA_CHS_1_1_COMPGEN(0x0050cf20, 0x1e, VECTOR_DELETING_DTOR, t_animated_window)

// confidence:A; read; releases the cached bitmap group at +0xc4 with lock and unlock, then runs ~t_window; the constructor and destructor of t_animated_window unwind through it; map:13796
VA_CHS_1_1(0x0050cf40, 0x93)
t_bitmap_group_window::~t_bitmap_group_window()
{
    // Body unavailable.
}

// confidence:A; read; frees the frame vector at +0x110, releases the end handler at +0x104, destroys the idle processor at +0xdc, then the bitmap group window parts; map:13797
VA_CHS_1_1(0x0050cfe0, 0xf7)
t_animated_window::~t_animated_window()
{
    // Body unavailable.
}

// name:A; map symbol; map:13798
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_window*>::t_handler_1<t_window*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:13799
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_1<t_window*>::operator()(t_window* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:13800
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_window*>>::t_counted_ptr<t_handler_base_1<t_window*>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:13801
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_window*>& t_counted_ptr<t_handler_base_1<t_window*>>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:13802
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_bitmap_group>::t_cached_ptr<t_bitmap_group>(t_cached_ptr<t_animation> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:13803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_animated_window>::t_counted_ptr<t_animated_window>(t_animated_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0xdc and jumps to 10cf20; map:13804
VA_CHS_1_1_COMPGEN(0x0050d1f0, 0xb, VECTOR_DELETING_DTOR, t_animated_window)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43385
DATA_CHS_1_1_COMPGEN(0x008e1f5c, "const t_animated_window::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:43386
DATA_CHS_1_1_COMPGEN(0x008e1f68, "const t_animated_window::`vftable'{for `t_bitmap_group_window'}")

// === .rdata$r (7 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_animated_window@@;vft=4e1f5c;col=50a4b0;td=5a85c0;chd=50a530;offset=220;cdOffset=0;validated-hierarchy; map:49181
DATA_CHS_1_1_COMPGEN(0x0090a4b0, "const t_animated_window::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_idle_processor@@;bcd=50a4c8;pmd=220,-1,0;attributes=0;validated-hierarchy-link; map:49182
DATA_CHS_1_1_COMPGEN(0x0090a4c8, "t_idle_processor::`RTTI Base Class Descriptor at (220, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bitmap_group_window@@;bcd=50a4e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49183
DATA_CHS_1_1_COMPGEN(0x0090a4e0, "t_bitmap_group_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_animated_window@@;bcd=50a4f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49184
DATA_CHS_1_1_COMPGEN(0x0090a4f8, "t_animated_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_animated_window@@;vft=4e1f5c;col=50a4b0;td=5a85c0;chd=50a530;offset=220;cdOffset=0;validated-hierarchy; map:49185
DATA_CHS_1_1_COMPGEN(0x0090a510, "t_animated_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_animated_window@@;vft=4e1f5c;col=50a4b0;td=5a85c0;chd=50a530;offset=220;cdOffset=0;validated-hierarchy; map:49186
DATA_CHS_1_1_COMPGEN(0x0090a530, "t_animated_window::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49187
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_animated_window::`RTTI Complete Object Locator'{for `t_bitmap_group_window'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_bitmap_group_window@@;td=5a8598;validated-header; map:57803
DATA_CHS_1_1_COMPGEN(0x009a8598, "t_bitmap_group_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_animated_window@@;td=5a85c0;validated-header; map:57804
DATA_CHS_1_1_COMPGEN(0x009a85c0, "t_animated_window `RTTI Type Descriptor'")
