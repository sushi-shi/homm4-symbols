// creature_info_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\creature_info_window.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 25/41 (A:23 B:2 C:0); unaccounted 16; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (29 symbols) ===

namespace {

// name:A; map symbol; map:23336
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_portrait_window::t_portrait_window(t_screen_rect const& arg_0, t_creature_info_window* arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:23337
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_portrait_window::left_button_down(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slots 9 and 10 of t_portrait_window share this body: the inlined select(), which highlights portrait index +0xc8 of the parent at +0xc4 if that stack has a number; ret 4 is the mouse event; shares its body with map 23337; map:23338
VA_CHS_1_1(0x0061db20, 0x91)
void t_portrait_window::left_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23339
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_portrait_window::left_double_click(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23340
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_portrait_window::select()
{
    // Body unavailable.
}

// name:A; map symbol; map:23341
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_portrait_window::mouse_move(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23342
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_portrait_window::mouse_leaving(t_window* arg_0, t_window* arg_1, t_mouse_event const& arg_2)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; installs t_creature_info_window's vftable, stores the array at +0xc4 and the scouting level at +0xec, constructs the 7 portrait windows of 0x14 bytes at +0xf0 and calls update; ret 20; map:23343
VA_CHS_1_1(0x0061dbc0, 0xcbd)
t_creature_info_window::t_creature_info_window(
    t_screen_point const& arg_0,
    t_creature_array const* arg_1,
    t_skill_mastery arg_2,
    t_creature_info_window::t_layout arg_3,
    t_window* arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:23344
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_creature_info_window::get_frame_height() const
{
    // Body unavailable.
}

// confidence:A; read; returns the stack of the array at +0xc4 at the selected index +0xe8, or 0 if the index is negative or the stack's get_number (+0x40) is 0; map:23345
VA_CHS_1_1(0x0061eae0, 0x3a)
t_creature_stack const* t_creature_info_window::get_selected_army()
{
    // Body unavailable.
}

// confidence:A; read; clears all 7 portraits, highlights and the selection when the array +0xc4 is null, otherwise sets each portrait, and a count text that depends on the scouting level +0xec; map:23346
VA_CHS_1_1(0x0061eb20, 0x72f)
void t_creature_info_window::update()
{
    // Body unavailable.
}

// confidence:A; read; for portrait index*0x14 shows either the window at +0xf4 (flag false) or the one at +0xf8 (flag true); ret 8 (int, bool); map:23347
VA_CHS_1_1(0x0061f250, 0x2d)
void t_creature_info_window::set_highlight(int arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores a different array pointer at +0xc4, selects the first stack with a number (inlined select_first) and calls update; ret 4; map:23348
VA_CHS_1_1(0x0061f280, 0xae)
void t_creature_info_window::set_army(t_creature_array const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores a changed value into the scouting level +0xec (passed to the constructor as t_skill_mastery) and calls update; ret 4; map:23349
VA_CHS_1_1(0x0061f330, 0x1c)
void t_creature_info_window::set_scouting_level(t_skill_mastery arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the first of the 7 stacks with get_number > 0, or -1, and applies the inlined select_creature to it; no arguments; map:23350
VA_CHS_1_1(0x0061f350, 0x98)
void t_creature_info_window::select_first()
{
    // Body unavailable.
}

// confidence:A; read; switches the highlight windows of the 7 portraits to the given index, stores it at +0xe8 and calls the selection handler at +0xe4; ret 4; map:23351
VA_CHS_1_1(0x0061f3f0, 0x60)
void t_creature_info_window::select_creature(int arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66968; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0061f450, 0x20, STATIC_INIT_DISPATCH, creature_info_window)

// name:A; map symbol; map:23352
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_portrait_window)

// name:A; map symbol; map:23353
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_portrait_window)

namespace {

// name:A; map symbol; map:23354
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_portrait_window::~t_portrait_window()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:23355
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_creature_info_window)

// confidence:B; anchor; virtual; map:23356
VA_CHS_1_1_COMPGEN(0x0061e880, 0x1e, VECTOR_DELETING_DTOR, t_creature_info_window)

// name:A; map symbol; map:23357
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_info_window::t_creature_portrait_window::t_creature_portrait_window()
{
    // Body unavailable.
}

// confidence:A; read; releases five t_counted_ptr at +0..+0x10; passed as destructor to the eh vector iterators over the 7 elements of 0x14 bytes at +0xf0; map:23358
VA_CHS_1_1(0x0061e8a0, 0xb9)
t_creature_info_window::t_creature_portrait_window::~t_creature_portrait_window()
{
    // Body unavailable.
}

// confidence:A; read; eh vector destructor over the 7 portrait windows at +0xf0, then the handler at +0xe4, three t_cached_ptr<t_bitmap_group> and ~t_window; called by 21e880; map:23359
VA_CHS_1_1(0x0061e960, 0x172)
t_creature_info_window::~t_creature_info_window()
{
    // Body unavailable.
}

// name:A; map symbol; map:23360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_creature_info_window*, int>::t_handler_2<t_creature_info_window*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:23361
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_creature_info_window*, int>::operator()(t_creature_info_window* arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:23362
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_creature_info_window*, int>>::t_counted_ptr<t_handler_base_2<t_creature_info_window*, int>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:23363
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_creature_info_window*, int>& t_counted_ptr<t_handler_base_2<t_creature_info_window*, int>>::operator*(

) const
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:44187
DATA_CHS_1_1_COMPGEN(0x008ebb14, "const t_portrait_window::`vftable'")

// confidence:A; rtti-name; map:44188
DATA_CHS_1_1_COMPGEN(0x008ebb80, "const t_creature_info_window::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_portrait_window@?%C:\work\game\creature_info_window.cpp3235925335@@;bcd=5164e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51584
DATA_CHS_1_1_COMPGEN(0x009164e8, "t_portrait_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_portrait_window@?%C:\work\game\creature_info_window.cpp3235925335@@;vft=4ebb14;col=516528;td=5b7480;chd=516518;offset=0;cdOffset=0;validated-hierarchy; map:51585
DATA_CHS_1_1_COMPGEN(0x00916500, "t_portrait_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_portrait_window@?%C:\work\game\creature_info_window.cpp3235925335@@;vft=4ebb14;col=516528;td=5b7480;chd=516518;offset=0;cdOffset=0;validated-hierarchy; map:51586
DATA_CHS_1_1_COMPGEN(0x00916518, "t_portrait_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_portrait_window@?%C:\work\game\creature_info_window.cpp3235925335@@;vft=4ebb14;col=516528;td=5b7480;chd=516518;offset=0;cdOffset=0;validated-hierarchy; map:51587
DATA_CHS_1_1_COMPGEN(0x00916528, "const t_portrait_window::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_creature_info_window@@;bcd=516540;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51588
DATA_CHS_1_1_COMPGEN(0x00916540, "t_creature_info_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_creature_info_window@@;vft=4ebb80;col=516580;td=5b74d8;chd=516570;offset=0;cdOffset=0;validated-hierarchy; map:51589
DATA_CHS_1_1_COMPGEN(0x00916558, "t_creature_info_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_creature_info_window@@;vft=4ebb80;col=516580;td=5b74d8;chd=516570;offset=0;cdOffset=0;validated-hierarchy; map:51590
DATA_CHS_1_1_COMPGEN(0x00916570, "t_creature_info_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_creature_info_window@@;vft=4ebb80;col=516580;td=5b74d8;chd=516570;offset=0;cdOffset=0;validated-hierarchy; map:51591
DATA_CHS_1_1_COMPGEN(0x00916580, "const t_creature_info_window::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_portrait_window@?%C:\work\game\creature_info_window.cpp3235925335@@;td=5b7480;validated-header; map:58399
DATA_CHS_1_1_COMPGEN(0x009b7480, "t_portrait_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_creature_info_window@@;td=5b74d8;validated-header; map:58400
DATA_CHS_1_1_COMPGEN(0x009b74d8, "t_creature_info_window `RTTI Type Descriptor'")
