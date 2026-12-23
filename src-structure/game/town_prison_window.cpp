// town_prison_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\town_prison_window.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 55/86 (A:34 B:14 C:7); unaccounted 31; skipped std 19.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (54 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:61645; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081c100, 0x15, STATIC_INIT_DISPATCH, "town_prison_window#1")

// name:C; dyninit; see ledger; map:61646
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "town_prison_window#1")

// confidence:B; dyninit-init; owner-conf-B; map:61647; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081c120, 0x11, STATIC_INIT_DISPATCH, k_text_class_level)

// confidence:B; dyninit-ctor; owner-conf-B; map:61648; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081c140, 0xd2, STATIC_CTOR, k_text_class_level)

// name:A; dyninit; see ledger; map:61649
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_class_level)

// confidence:B; dyninit-dtor; owner-conf-B; map:61650; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081c220, 0xa, STATIC_DTOR, k_text_class_level)

// confidence:C; dyninit-init; owner-conf-C; map:61651; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081c230, 0x11, STATIC_INIT_DISPATCH, "town_prison_window#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:61652; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081c250, 0xd2, STATIC_CTOR, "town_prison_window#3")

// name:C; dyninit; see ledger; map:61653
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town_prison_window#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:61654; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081c330, 0xa, STATIC_DTOR, "town_prison_window#3")

// confidence:C; dyninit-init; owner-conf-C; map:61655; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081c340, 0x11, STATIC_INIT_DISPATCH, "town_prison_window#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:61656; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081c360, 0xd2, STATIC_CTOR, "town_prison_window#4")

// name:C; dyninit; see ledger; map:61657
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "town_prison_window#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:61658; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081c440, 0xa, STATIC_DTOR, "town_prison_window#4")

// confidence:B; dyninit-init; owner-conf-B; map:61659; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081c450, 0x11, STATIC_INIT_DISPATCH, k_prison_bitmaps)

// confidence:B; dyninit-ctor; owner-conf-B; map:61660; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081c470, 0xd8, STATIC_CTOR, k_prison_bitmaps)

// name:B; dyninit; see ledger; map:61661
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_prison_bitmaps)

// confidence:B; dyninit-dtor; owner-conf-B; map:61662; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081c550, 0xa, STATIC_DTOR, k_prison_bitmaps)

// confidence:A; read; constructs t_window, stores vftable t_town_prison_window, copies the prisoner vector of the town at +0x158 to +0x14c, creates the frames and binds the handlers; map:39456
VA_CHS_1_1(0x0081c560, 0x12cd)
t_town_prison_window::t_town_prison_window(t_town* arg_0, t_adventure_frame* arg_1, t_window* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; finds the vertical_top frame layers with their _highlight versions and the portrait rectangle, then creates the button and layer windows for param_2 rows; map:39457
VA_CHS_1_1(0x0081d9e0, 0x74b)
void t_town_prison_window::create_frames(t_screen_point const& arg_0, int arg_1, t_window* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; stores the first index in +0xdc and sets portrait, name and hero_%i_flag position for each visible prisoner; map:39458
VA_CHS_1_1(0x0081e130, 0x21a)
void t_town_prison_window::update_frames(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the row in +0xd0, switches the highlighted frames and fills the portrait, name, class, %level and town flag of the selected hero; map:39459
VA_CHS_1_1(0x0081e350, 0x3a3)
void t_town_prison_window::set_highlight(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; adds the button index to the first index +0xdc, stores the selection +0x148 and calls set_highlight; map:39460
VA_CHS_1_1(0x0081e700, 0x1b)
void t_town_prison_window::portrait_clicked(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls update_frames with the scroll position, recomputes the selection +0x148 and calls set_highlight with the old row; map:39461
VA_CHS_1_1(0x0081e720, 0x2d)
void t_town_prison_window::scrollbar_move(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:39462
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_town_prison_window::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61663; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0081ea90, 0x20)
// town_prison_window$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:61665; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0081eab0, 0x5c)
// town_prison_window$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61666
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// town_prison_window$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61667
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// town_prison_window$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:61668
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// town_prison_window$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:39463
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_town_prison_window)

// confidence:B; anchor; virtual; map:39464
VA_CHS_1_1_COMPGEN(0x0081d830, 0x1e, VECTOR_DELETING_DTOR, t_town_prison_window)

// confidence:A; read; called by the t_town_prison_window deleting destructor; destroys the prisoners at +0x14c, five plain vectors and two cached bitmap groups, then ~t_window; map:39465
VA_CHS_1_1(0x0081d850, 0x181)
t_town_prison_window::~t_town_prison_window()
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes, stores vftable t_bound_handler_2<t_town_prison_window, t_scrollbar *, int> and returns the handler through ECX; map:39479
VA_CHS_1_1(0x0081e910, 0x5e)
t_handler_2<t_scrollbar*, int> bound_handler(
    t_town_prison_window& arg_0,
    void (t_town_prison_window::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes, stores vftable t_bound_handler_1<t_town_prison_window, t_button *> and returns the handler through ECX; map:39480
VA_CHS_1_1(0x0081e970, 0x5e)
t_handler_1<t_button*> bound_handler(t_town_prison_window& arg_0, void (t_town_prison_window::*)(t_button*))
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes, stores vftable t_bound_handler_2<t_town_prison_window, t_button *, int> and returns the handler through ECX; called by create_frames; map:39481
VA_CHS_1_1(0x0081e9d0, 0x5e)
t_handler_2<t_button*, int> bound_handler(
    t_town_prison_window& arg_0,
    void (t_town_prison_window::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:39487
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_town_prison_window, t_scrollbar*, int>::t_bound_handler_2<t_town_prison_window, t_scrollbar*, int>(
    t_town_prison_window& arg_0,
    void (t_town_prison_window::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:39488
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_town_prison_window, t_scrollbar*, int>::operator()(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:39489
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_town_prison_window, t_button*>::t_bound_handler_1<t_town_prison_window, t_button*>(
    t_town_prison_window& arg_0,
    void (t_town_prison_window::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:39490
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_town_prison_window, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:39491
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_town_prison_window, t_button*, int>::t_bound_handler_2<t_town_prison_window, t_button*, int>(
    t_town_prison_window& arg_0,
    void (t_town_prison_window::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:39492
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_town_prison_window, t_button*, int>::operator()(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:39493
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_town_prison_window, t_scrollbar*, int>")

// name:A; map symbol; map:39494
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_town_prison_window, t_scrollbar*, int>")

// name:A; map symbol; map:39495
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_town_prison_window, t_button*>")

// name:A; map symbol; map:39496
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_town_prison_window, t_button*>")

// name:A; map symbol; map:39497
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_town_prison_window, t_button*, int>")

// name:A; map symbol; map:39498
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_town_prison_window, t_button*, int>")

// name:A; map symbol; map:39499
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_town_prison_window, t_scrollbar*, int>::~t_bound_handler_2<t_town_prison_window, t_scrollbar*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:39500
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_town_prison_window, t_button*>::~t_bound_handler_1<t_town_prison_window, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:39501
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_town_prison_window, t_button*, int>::~t_bound_handler_2<t_town_prison_window, t_button*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:39502
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_town_prison_window, t_scrollbar*, int>")

// name:A; map symbol; map:39503
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_town_prison_window, t_button*>")

// name:A; map symbol; map:39504
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_town_prison_window, t_button*, int>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:45942
DATA_CHS_1_1_COMPGEN(0x008fbdfc, "const t_town_prison_window::`vftable'")

// confidence:A; rtti-name; map:45943
DATA_CHS_1_1_COMPGEN(0x008fbe68, "const t_bound_handler_2<t_town_prison_window, t_scrollbar*, int>::`vftable'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:B; rtti-order; map:45944
DATA_CHS_1_1_COMPGEN(0x008fbe74, "const t_bound_handler_2<t_town_prison_window, t_scrollbar*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45945
DATA_CHS_1_1_COMPGEN(0x008fbe7c, "const t_bound_handler_1<t_town_prison_window, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:45946
DATA_CHS_1_1_COMPGEN(0x008fbe88, "const t_bound_handler_1<t_town_prison_window, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45947
DATA_CHS_1_1_COMPGEN(0x008fbe90, "const t_bound_handler_2<t_town_prison_window, t_button*, int>::`vftable'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:B; rtti-order; map:45948
DATA_CHS_1_1_COMPGEN(0x008fbe9c, "const t_bound_handler_2<t_town_prison_window, t_button*, int>::`vftable'{for `t_counted_object'}")

// === .rdata$r (19 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_town_prison_window@@;bcd=52dd30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56782
DATA_CHS_1_1_COMPGEN(0x0092dd30, "t_town_prison_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_town_prison_window@@;vft=4fbdfc;col=52dd70;td=5d58c8;chd=52dd60;offset=0;cdOffset=0;validated-hierarchy; map:56783
DATA_CHS_1_1_COMPGEN(0x0092dd48, "t_town_prison_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_town_prison_window@@;vft=4fbdfc;col=52dd70;td=5d58c8;chd=52dd60;offset=0;cdOffset=0;validated-hierarchy; map:56784
DATA_CHS_1_1_COMPGEN(0x0092dd60, "t_town_prison_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_town_prison_window@@;vft=4fbdfc;col=52dd70;td=5d58c8;chd=52dd60;offset=0;cdOffset=0;validated-hierarchy; map:56785
DATA_CHS_1_1_COMPGEN(0x0092dd70, "const t_town_prison_window::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_town_prison_window@@PAVt_scrollbar@@H@@;vft=4fbe68;col=52dd88;td=5d5948;chd=52ddd0;offset=8;cdOffset=0;validated-hierarchy; map:56786
DATA_CHS_1_1_COMPGEN(0x0092dd88, "const t_bound_handler_2<t_town_prison_window, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_town_prison_window@@PAVt_scrollbar@@H@@;bcd=52dda0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56787
DATA_CHS_1_1_COMPGEN(0x0092dda0, "t_bound_handler_2<t_town_prison_window, t_scrollbar*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_town_prison_window@@PAVt_scrollbar@@H@@;vft=4fbe68;col=52dd88;td=5d5948;chd=52ddd0;offset=8;cdOffset=0;validated-hierarchy; map:56788
DATA_CHS_1_1_COMPGEN(0x0092ddb8, "t_bound_handler_2<t_town_prison_window, t_scrollbar*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_town_prison_window@@PAVt_scrollbar@@H@@;vft=4fbe68;col=52dd88;td=5d5948;chd=52ddd0;offset=8;cdOffset=0;validated-hierarchy; map:56789
DATA_CHS_1_1_COMPGEN(0x0092ddd0, "t_bound_handler_2<t_town_prison_window, t_scrollbar*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56790
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_town_prison_window, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_town_prison_window@@PAVt_button@@@@;vft=4fbe7c;col=52ddf8;td=5d5998;chd=52de40;offset=8;cdOffset=0;validated-hierarchy; map:56791
DATA_CHS_1_1_COMPGEN(0x0092ddf8, "const t_bound_handler_1<t_town_prison_window, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_town_prison_window@@PAVt_button@@@@;bcd=52de10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56792
DATA_CHS_1_1_COMPGEN(0x0092de10, "t_bound_handler_1<t_town_prison_window, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_town_prison_window@@PAVt_button@@@@;vft=4fbe7c;col=52ddf8;td=5d5998;chd=52de40;offset=8;cdOffset=0;validated-hierarchy; map:56793
DATA_CHS_1_1_COMPGEN(0x0092de28, "t_bound_handler_1<t_town_prison_window, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_town_prison_window@@PAVt_button@@@@;vft=4fbe7c;col=52ddf8;td=5d5998;chd=52de40;offset=8;cdOffset=0;validated-hierarchy; map:56794
DATA_CHS_1_1_COMPGEN(0x0092de40, "t_bound_handler_1<t_town_prison_window, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56795
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_town_prison_window, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_town_prison_window@@PAVt_button@@H@@;vft=4fbe90;col=52de68;td=5d59e0;chd=52deb0;offset=8;cdOffset=0;validated-hierarchy; map:56796
DATA_CHS_1_1_COMPGEN(0x0092de68, "const t_bound_handler_2<t_town_prison_window, t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_town_prison_window@@PAVt_button@@H@@;bcd=52de80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56797
DATA_CHS_1_1_COMPGEN(0x0092de80, "t_bound_handler_2<t_town_prison_window, t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_town_prison_window@@PAVt_button@@H@@;vft=4fbe90;col=52de68;td=5d59e0;chd=52deb0;offset=8;cdOffset=0;validated-hierarchy; map:56798
DATA_CHS_1_1_COMPGEN(0x0092de98, "t_bound_handler_2<t_town_prison_window, t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_town_prison_window@@PAVt_button@@H@@;vft=4fbe90;col=52de68;td=5d59e0;chd=52deb0;offset=8;cdOffset=0;validated-hierarchy; map:56799
DATA_CHS_1_1_COMPGEN(0x0092deb0, "t_bound_handler_2<t_town_prison_window, t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56800
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_town_prison_window, t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_town_prison_window@@;td=5d58c8;validated-header; map:59660
DATA_CHS_1_1_COMPGEN(0x009d58c8, "t_town_prison_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_town_prison_window@@PAVt_scrollbar@@H@@;td=5d5948;validated-header; map:59661
DATA_CHS_1_1_COMPGEN(0x009d5948, "t_bound_handler_2<t_town_prison_window, t_scrollbar*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_town_prison_window@@PAVt_button@@@@;td=5d5998;validated-header; map:59662
DATA_CHS_1_1_COMPGEN(0x009d5998, "t_bound_handler_1<t_town_prison_window, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_town_prison_window@@PAVt_button@@H@@;td=5d59e0;validated-header; map:59663
DATA_CHS_1_1_COMPGEN(0x009d59e0, "t_bound_handler_2<t_town_prison_window, t_button*, int> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60413
DATA_CHS_1_1(0x00a182f0)
t_bitmap_group_cache k_prison_bitmaps; // Initial value unavailable.

} // anonymous namespace

// confidence:B; dyninit-global; owner-conf-B; map:60414
DATA_CHS_1_1(0x00a182a8)
t_external_string const k_text_class_level; // Initial value unavailable.
