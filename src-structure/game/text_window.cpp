// text_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 53/76 (A:42 B:7 C:4); unaccounted 23; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (47 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:61895; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007fcf80, 0x11, STATIC_INIT_DISPATCH, k_arrow_button_bitmaps)

// confidence:C; dyninit-ctor; owner-conf-C; map:61896; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007fcfa0, 0xd8, STATIC_CTOR, k_arrow_button_bitmaps)

// name:C; dyninit; see ledger; map:61897
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_arrow_button_bitmaps)

// confidence:C; dyninit-dtor; owner-conf-C; map:61898; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007fd080, 0xa, STATIC_DTOR, k_arrow_button_bitmaps)

// confidence:A; read; ctor with ret 28; its two bool arguments go to +0xd5 and +0xf4; map:38723
VA_CHS_1_1(0x007fd090, 0x267)
t_text_window::t_text_window(
    t_cached_ptr<t_font>& arg_0,
    t_screen_rect const& arg_1,
    t_window* arg_2,
    std::string const& arg_3,
    t_pixel_24 const& arg_4,
    bool arg_5,
    bool arg_6
)
{
    // Body unavailable.
}

// confidence:A; read; ctor with ret 24; builds its rect from a point plus the text width and the font height; map:38724
VA_CHS_1_1(0x007fd320, 0x1f8)
t_text_window::t_text_window(
    t_cached_ptr<t_font>& arg_0,
    t_screen_point arg_1,
    t_window* arg_2,
    std::string const& arg_3,
    t_pixel_24 const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; ctor with ret 16 taking a char const *, sets +0x120 and does no wrapping; map:38725
VA_CHS_1_1(0x007fd520, 0x16d)
t_text_window::t_text_window(
    t_cached_ptr<t_font>& arg_0,
    t_window* arg_1,
    char const* arg_2,
    t_pixel_24 arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; creates the t_scrollbar at +0x10c with a bound handler and wraps the text again; map:38726
VA_CHS_1_1(0x007fd690, 0x761)
void t_text_window::init_scrollbar()
{
    // Body unavailable.
}

// confidence:A; read; copies the scrollbar's position to +0x118 and invalidates, ret 8; map:38727
VA_CHS_1_1(0x007fde00, 0x18)
void t_text_window::slider_change(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; decrements the scroll line +0x118 if it is > 0; map:38728
VA_CHS_1_1(0x007fde20, 0x19)
void t_text_window::button_scroll_up_arrow(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; increments the scroll line +0x118 while below the maximum +0x114; map:38729
VA_CHS_1_1(0x007fde40, 0x1f)
void t_text_window::button_scroll_down_arrow(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_text_window::on_text_change()
{
    // Body unavailable.
}

// confidence:A; read; replaces the cached font at +0xd8 and wraps the text again; map:38731
VA_CHS_1_1(0x007fde60, 0xa0)
void t_text_window::set_font(t_cached_ptr<t_font>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; assigns the string +0xe0, wraps, init_scrollbar, on_text_change; map:38732
VA_CHS_1_1(0x007fdf00, 0x73)
void t_text_window::set_text(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies a line vector to +0xf8, takes the width +0x108 and joins the lines into +0xe0; map:38733
VA_CHS_1_1(0x007fdf80, 0x208)
void t_text_window::set_wrapped_text(t_string_vector const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; converts a 24-bit pixel passed by value to the 16-bit color at +0xf0 and invalidates; map:38734
VA_CHS_1_1(0x007fe190, 0x57)
void t_text_window::set_color(t_pixel_24 arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sets the shadow flag +0xd6 and the shadow color +0xf2; map:38735
VA_CHS_1_1(0x007fe1f0, 0x62)
void t_text_window::set_drop_shadow(bool arg_0, t_pixel_24 const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; x from the alignment +0xc4, y = row * line height, returned through the hidden pointer; map:38736
VA_CHS_1_1(0x007fe260, 0xf2)
t_screen_point t_text_window::get_row_start(int arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38737
VA_CHS_1_1(0x007fe360, 0x356)
void t_text_window::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38738
VA_CHS_1_1(0x007fe6c0, 0x4d)
void t_text_window::on_size_change(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; multiplies the line count by the font height (+0xe4); map:38739
VA_CHS_1_1(0x007fe710, 0x37)
int t_text_window::get_text_height() const
{
    // Body unavailable.
}

// confidence:A; read; calls the text window ctor, adds an idle processor at +0x124 with delay = duration / lines that do not fit; map:38740
VA_CHS_1_1(0x007fe750, 0x113)
t_scrolling_text_window::t_scrolling_text_window(
    t_cached_ptr<t_font>& arg_0,
    t_screen_rect const& arg_1,
    t_window* arg_2,
    std::string const& arg_3,
    t_pixel_24 const& arg_4,
    int arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; advances the scroll line until the maximum, then suspends itself and calls the end handler +0x148; map:38741
VA_CHS_1_1(0x007fea00, 0xf1)
void t_scrolling_text_window::on_idle()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61899; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007febc0, 0x20, STATIC_INIT_DISPATCH, text_window)

// name:A; map symbol; map:38742
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_text_window)

// confidence:B; anchor; virtual; map:38743
VA_CHS_1_1_COMPGEN(0x007fd300, 0x1e, SCALAR_DELETING_DTOR, t_text_window)

// name:A; map symbol; map:38744
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_font::get_rect(char const* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38745
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_scrollbar::set_max_value(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38746
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_scrollbar::get_position() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38747
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_scrolling_text_window)

// confidence:A; read; slot 0 of t_scrolling_text_window: calls 3fe890, tests bit 0, frees; shares its body with map 38747; map:38748
VA_CHS_1_1_COMPGEN(0x007fe870, 0x1e, VECTOR_DELETING_DTOR, t_scrolling_text_window)

// confidence:A; read; called by t_scrolling_text_window's deleting dtor; releases +0x148, ~t_idle_processor +0x124, text window members; map:38749
VA_CHS_1_1(0x007fe890, 0x16a)
t_scrolling_text_window::~t_scrolling_text_window()
{
    // Body unavailable.
}

// confidence:A; read; news a 0x18-byte t_bound_handler_2<t_text_window, t_scrollbar *, int>; map:38750
VA_CHS_1_1(0x007feb00, 0x5e)
t_handler_2<t_scrollbar*, int> bound_handler(t_text_window& arg_0, void (t_text_window::*)(t_scrollbar*, int))
{
    // Body unavailable.
}

// confidence:A; read; news a 0x18-byte t_bound_handler_1<t_text_window, t_button *>; map:38751
VA_CHS_1_1(0x007feb60, 0x5e)
t_handler_1<t_button*> bound_handler(t_text_window& arg_0, void (t_text_window::*)(t_button*))
{
    // Body unavailable.
}

// name:A; map symbol; map:38752
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_text_window, t_scrollbar*, int>::t_bound_handler_2<t_text_window, t_scrollbar*, int>(
    t_text_window& arg_0,
    void (t_text_window::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:38753
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_text_window, t_scrollbar*, int>::operator()(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:38754
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_text_window, t_button*>::t_bound_handler_1<t_text_window, t_button*>(
    t_text_window& arg_0,
    void (t_text_window::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:38755
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_text_window, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38756
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_text_window, t_scrollbar*, int>")

// name:A; map symbol; map:38757
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_text_window, t_scrollbar*, int>")

// name:A; map symbol; map:38758
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_text_window, t_button*>")

// name:A; map symbol; map:38759
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_text_window, t_button*>")

// name:A; map symbol; map:38760
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_text_window, t_scrollbar*, int>::~t_bound_handler_2<t_text_window, t_scrollbar*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:38761
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_text_window, t_button*>::~t_bound_handler_1<t_text_window, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:38762
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_text_window, t_button*>")

// name:A; map symbol; map:38763
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_scrolling_text_window)

// name:A; map symbol; map:38764
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_text_window, t_scrollbar*, int>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:45898
DATA_CHS_1_1_COMPGEN(0x008fb2e4, "const t_text_window::`vftable'")

// confidence:A; rtti-name; map:45899
DATA_CHS_1_1_COMPGEN(0x008fb358, "const t_scrolling_text_window::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:45900
DATA_CHS_1_1_COMPGEN(0x008fb364, "const t_scrolling_text_window::`vftable'{for `t_text_window'}")

// confidence:A; rtti-name; map:45901
DATA_CHS_1_1_COMPGEN(0x008fb3d8, "const t_bound_handler_2<t_text_window, t_scrollbar*, int>::`vftable'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:B; rtti-order; map:45902
DATA_CHS_1_1_COMPGEN(0x008fb3e4, "const t_bound_handler_2<t_text_window, t_scrollbar*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45903
DATA_CHS_1_1_COMPGEN(0x008fb3ec, "const t_bound_handler_1<t_text_window, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:45904
DATA_CHS_1_1_COMPGEN(0x008fb3f8, "const t_bound_handler_1<t_text_window, t_button*>::`vftable'{for `t_counted_object'}")

// === .rdata$r (18 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_text_window@@;vft=4fb2e4;col=52d480;td=5bef08;chd=52d470;offset=0;cdOffset=0;validated-hierarchy; map:56680
DATA_CHS_1_1_COMPGEN(0x0092d458, "t_text_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_text_window@@;vft=4fb2e4;col=52d480;td=5bef08;chd=52d470;offset=0;cdOffset=0;validated-hierarchy; map:56681
DATA_CHS_1_1_COMPGEN(0x0092d470, "t_text_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_text_window@@;vft=4fb2e4;col=52d480;td=5bef08;chd=52d470;offset=0;cdOffset=0;validated-hierarchy; map:56682
DATA_CHS_1_1_COMPGEN(0x0092d480, "const t_text_window::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_scrolling_text_window@@;vft=4fb358;col=52d498;td=5d4e60;chd=52d4e8;offset=292;cdOffset=0;validated-hierarchy; map:56683
DATA_CHS_1_1_COMPGEN(0x0092d498, "const t_scrolling_text_window::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_scrolling_text_window@@;bcd=52d4b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56684
DATA_CHS_1_1_COMPGEN(0x0092d4b0, "t_scrolling_text_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_scrolling_text_window@@;vft=4fb358;col=52d498;td=5d4e60;chd=52d4e8;offset=292;cdOffset=0;validated-hierarchy; map:56685
DATA_CHS_1_1_COMPGEN(0x0092d4c8, "t_scrolling_text_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_scrolling_text_window@@;vft=4fb358;col=52d498;td=5d4e60;chd=52d4e8;offset=292;cdOffset=0;validated-hierarchy; map:56686
DATA_CHS_1_1_COMPGEN(0x0092d4e8, "t_scrolling_text_window::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56687
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_scrolling_text_window::`RTTI Complete Object Locator'{for `t_text_window'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_text_window@@PAVt_scrollbar@@H@@;vft=4fb3d8;col=52d510;td=5d4e88;chd=52d558;offset=8;cdOffset=0;validated-hierarchy; map:56688
DATA_CHS_1_1_COMPGEN(0x0092d510, "const t_bound_handler_2<t_text_window, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_text_window@@PAVt_scrollbar@@H@@;bcd=52d528;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56689
DATA_CHS_1_1_COMPGEN(0x0092d528, "t_bound_handler_2<t_text_window, t_scrollbar*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_text_window@@PAVt_scrollbar@@H@@;vft=4fb3d8;col=52d510;td=5d4e88;chd=52d558;offset=8;cdOffset=0;validated-hierarchy; map:56690
DATA_CHS_1_1_COMPGEN(0x0092d540, "t_bound_handler_2<t_text_window, t_scrollbar*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_text_window@@PAVt_scrollbar@@H@@;vft=4fb3d8;col=52d510;td=5d4e88;chd=52d558;offset=8;cdOffset=0;validated-hierarchy; map:56691
DATA_CHS_1_1_COMPGEN(0x0092d558, "t_bound_handler_2<t_text_window, t_scrollbar*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56692
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_text_window, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_text_window@@PAVt_button@@@@;vft=4fb3ec;col=52d580;td=5d4ed0;chd=52d5c8;offset=8;cdOffset=0;validated-hierarchy; map:56693
DATA_CHS_1_1_COMPGEN(0x0092d580, "const t_bound_handler_1<t_text_window, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_text_window@@PAVt_button@@@@;bcd=52d598;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56694
DATA_CHS_1_1_COMPGEN(0x0092d598, "t_bound_handler_1<t_text_window, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_text_window@@PAVt_button@@@@;vft=4fb3ec;col=52d580;td=5d4ed0;chd=52d5c8;offset=8;cdOffset=0;validated-hierarchy; map:56695
DATA_CHS_1_1_COMPGEN(0x0092d5b0, "t_bound_handler_1<t_text_window, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_text_window@@PAVt_button@@@@;vft=4fb3ec;col=52d580;td=5d4ed0;chd=52d5c8;offset=8;cdOffset=0;validated-hierarchy; map:56696
DATA_CHS_1_1_COMPGEN(0x0092d5c8, "t_bound_handler_1<t_text_window, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56697
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_text_window, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_scrolling_text_window@@;td=5d4e60;validated-header; map:59640
DATA_CHS_1_1_COMPGEN(0x009d4e60, "t_scrolling_text_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_text_window@@PAVt_scrollbar@@H@@;td=5d4e88;validated-header; map:59641
DATA_CHS_1_1_COMPGEN(0x009d4e88, "t_bound_handler_2<t_text_window, t_scrollbar*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_text_window@@PAVt_button@@@@;td=5d4ed0;validated-header; map:59642
DATA_CHS_1_1_COMPGEN(0x009d4ed0, "t_bound_handler_1<t_text_window, t_button*> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:C; dyninit-global; owner-conf-C; map:60394
DATA_CHS_1_1(0x00a17908)
t_bitmap_group_cache const k_arrow_button_bitmaps; // Initial value unavailable.
