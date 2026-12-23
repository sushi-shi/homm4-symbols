// text_edit_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\text_edit_window.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 31/41 (A:25 B:6 C:0); unaccounted 10; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (27 symbols) ===

namespace {

// name:A; map symbol; map:38697
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_caret_window::set_color(t_pixel_24 arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38698
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_caret_window::t_caret_window(t_screen_rect const& arg_0, t_window* arg_1, t_pixel_24 const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; toggles the visible flag +0x1c and invalidates the window from the idle slot; map:38699
VA_CHS_1_1(0x007fc190, 0x18)
void t_caret_window::on_idle()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38700
VA_CHS_1_1(0x007fc1b0, 0x185)
void t_caret_window::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; calls the t_text_window ctor, stores the t_text_edit_window vftable, line count +0x144 and color +0x138; map:38701
VA_CHS_1_1(0x007fc340, 0x97)
t_text_edit_window::t_text_edit_window(
    t_cached_ptr<t_font>& arg_0,
    t_screen_rect const& arg_1,
    t_window* arg_2,
    std::string const& arg_3,
    t_pixel_24 const& arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; joins the substr before and after the caret position +0x12c and calls set_text; map:38702
VA_CHS_1_1(0x007fc570, 0x1b2)
void t_text_edit_window::delete_char()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38703
VA_CHS_1_1(0x007fc730, 0x1cf)
bool t_text_edit_window::key_down(t_key_event arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 7: inserts a character >= ' ' at the caret and undoes it with delete_char when there are too many lines; map:38704
VA_CHS_1_1(0x007fc900, 0x21f)
bool t_text_edit_window::key_press(char arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 16: if editing (+0x13b), clears it and hides the caret window; map:38705
VA_CHS_1_1(0x007fcb20, 0x1f)
void t_text_edit_window::on_keyboard_focus_lost()
{
    // Body unavailable.
}

// confidence:A; read; slot 28: if enabled, builds, positions and shows the caret and takes the keyboard focus; map:38706
VA_CHS_1_1(0x007fcb40, 0x4a)
void t_text_edit_window::begin_edit()
{
    // Body unavailable.
}

// name:A; map symbol; map:38707
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_text_edit_window::left_button_down(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 10: sets the caret from the mouse row and the font's get_column; map:38708
VA_CHS_1_1(0x007fcb90, 0x119)
void t_text_edit_window::left_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:38709
VA_CHS_1_1(0x007fccb0, 0x2e)
void t_text_edit_window::on_size_change(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; closes the old caret, news a 0xe8-byte t_caret_window into +0x130; map:38710
VA_CHS_1_1(0x007fcce0, 0xf9)
void t_text_edit_window::build_caret_window()
{
    // Body unavailable.
}

// confidence:A; read; slot 27: recomputes the visible line count +0x144, position_caret if editing; map:38711
VA_CHS_1_1(0x007fcde0, 0x33)
void t_text_edit_window::on_text_change()
{
    // Body unavailable.
}

// confidence:A; read; finds the caret's row, measures the text width before it and moves the caret window there; map:38712
VA_CHS_1_1(0x007fce20, 0x12f)
void t_text_edit_window::position_caret()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61901; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007fcf50, 0x20, STATIC_INIT_DISPATCH, text_edit_window)

// name:A; map symbol; map:38713
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_caret_window)

// confidence:A; read; slot 0 of t_caret_window: calls 3fc130, tests bit 0, frees; shares its body with map 38713; map:38714
VA_CHS_1_1_COMPGEN(0x007fc110, 0x1e, SCALAR_DELETING_DTOR, t_caret_window)

namespace {

// confidence:A; read; called by t_caret_window's deleting dtor; ~t_idle_processor at +0xc4, then ~t_window; map:38715
VA_CHS_1_1(0x007fc130, 0x51)
t_caret_window::~t_caret_window()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:38716
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long t_pixel_24::operator unsigned long() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38717
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_text_edit_window)

// confidence:B; anchor; virtual; map:38718
VA_CHS_1_1_COMPGEN(0x007fc3e0, 0x1e, VECTOR_DELETING_DTOR, t_text_edit_window)

// confidence:A; read; releases the handlers +0x140 and +0x134, then the text window members; map:38719
VA_CHS_1_1(0x007fc400, 0x16f)
t_text_edit_window::~t_text_edit_window()
{
    // Body unavailable.
}

// name:A; map symbol; map:38720
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_1<t_text_edit_window*>::operator()(t_text_edit_window* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38721
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_text_edit_window*>& t_counted_ptr<t_handler_base_1<t_text_edit_window*>>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:38722
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_caret_window)

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:45895
DATA_CHS_1_1_COMPGEN(0x008fb258, "const t_caret_window::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:45896
DATA_CHS_1_1_COMPGEN(0x008fb1ec, "const t_caret_window::`vftable'{for `t_window'}")

// confidence:A; rtti-name; map:45897
DATA_CHS_1_1_COMPGEN(0x008fb264, "const t_text_edit_window::`vftable'")

// === .rdata$r (9 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_caret_window@?%C:\work\game\text_edit_window.cpp229107744@@;vft=4fb258;col=52d390;td=5d4dd0;chd=52d3d8;offset=196;cdOffset=0;validated-hierarchy; map:56671
DATA_CHS_1_1_COMPGEN(0x0092d390, "const t_caret_window::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_caret_window@?%C:\work\game\text_edit_window.cpp229107744@@;bcd=52d3a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56672
DATA_CHS_1_1_COMPGEN(0x0092d3a8, "t_caret_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_caret_window@?%C:\work\game\text_edit_window.cpp229107744@@;vft=4fb258;col=52d390;td=5d4dd0;chd=52d3d8;offset=196;cdOffset=0;validated-hierarchy; map:56673
DATA_CHS_1_1_COMPGEN(0x0092d3c0, "t_caret_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_caret_window@?%C:\work\game\text_edit_window.cpp229107744@@;vft=4fb258;col=52d390;td=5d4dd0;chd=52d3d8;offset=196;cdOffset=0;validated-hierarchy; map:56674
DATA_CHS_1_1_COMPGEN(0x0092d3d8, "t_caret_window::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56675
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_caret_window::`RTTI Complete Object Locator'{for `t_window'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_text_edit_window@@;bcd=52d400;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56676
DATA_CHS_1_1_COMPGEN(0x0092d400, "t_text_edit_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_text_edit_window@@;vft=4fb264;col=52d440;td=5d4e20;chd=52d430;offset=0;cdOffset=0;validated-hierarchy; map:56677
DATA_CHS_1_1_COMPGEN(0x0092d418, "t_text_edit_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_text_edit_window@@;vft=4fb264;col=52d440;td=5d4e20;chd=52d430;offset=0;cdOffset=0;validated-hierarchy; map:56678
DATA_CHS_1_1_COMPGEN(0x0092d430, "t_text_edit_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_text_edit_window@@;vft=4fb264;col=52d440;td=5d4e20;chd=52d430;offset=0;cdOffset=0;validated-hierarchy; map:56679
DATA_CHS_1_1_COMPGEN(0x0092d440, "const t_text_edit_window::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_caret_window@?%C:\work\game\text_edit_window.cpp229107744@@;td=5d4dd0;validated-header; map:59638
DATA_CHS_1_1_COMPGEN(0x009d4dd0, "t_caret_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_text_edit_window@@;td=5d4e20;validated-header; map:59639
DATA_CHS_1_1_COMPGEN(0x009d4e20, "t_text_edit_window `RTTI Type Descriptor'")
