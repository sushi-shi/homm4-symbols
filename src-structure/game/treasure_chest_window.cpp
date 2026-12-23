// treasure_chest_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 29/41 (A:19 B:7 C:3); unaccounted 12; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (26 symbols) ===

// confidence:B; dyninit-init; owner-conf-B; map:61295; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083b980, 0x11, STATIC_INIT_DISPATCH, k_text_gold)

// confidence:B; dyninit-ctor; owner-conf-B; map:61296; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083b9a0, 0xd2, STATIC_CTOR, k_text_gold)

// name:A; dyninit; see ledger; map:61297
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_gold)

// confidence:B; dyninit-dtor; owner-conf-B; map:61298; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083ba80, 0xa, STATIC_DTOR, k_text_gold)

// confidence:C; dyninit-init; owner-conf-C; map:61299; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083ba90, 0x11, STATIC_INIT_DISPATCH, "treasure_chest_window#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:61300; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083bab0, 0xd8, STATIC_CTOR, "treasure_chest_window#2")

// name:C; dyninit; see ledger; map:61301
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "treasure_chest_window#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:61302; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083bb90, 0xa, STATIC_DTOR, "treasure_chest_window#2")

// confidence:A; read; stores the t_treasure_chest_window vftable, keeps the chest at +0xe8, then calls create_buttons and create_labels; map:40422
VA_CHS_1_1(0x0083bba0, 0x8e3)
t_treasure_chest_window::t_treasure_chest_window(t_window* arg_0, t_adv_treasure_chest* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; makes the toggle buttons "gold_icon" (+0xd0) and "experience_icon" (+0xcc), binds a handler to each and adds them to the button group; map:40423
VA_CHS_1_1(0x0083c590, 0x57e)
void t_treasure_chest_window::create_buttons(t_screen_point arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the "title" and "dialog_text" rectangles and creates the text windows with the chest's get_text strings; map:40424
VA_CHS_1_1(0x0083cb10, 0xa7c)
void t_treasure_chest_window::create_labels(t_screen_point arg_0)
{
    // Body unavailable.
}

// confidence:A; read; handler bound to the "experience" toggle button (+0xcc): sets the window result +0xc to 1 when the button is pressed, else 0; map:40425
VA_CHS_1_1(0x0083d590, 0x22)
void t_treasure_chest_window::exp_change(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; handler bound to the "gold" toggle button (+0xd0): sets the window result +0xc to 0 when the button is pressed, else 1; map:40426
VA_CHS_1_1(0x0083d5c0, 0x22)
void t_treasure_chest_window::gold_change(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40427
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_treasure_chest_window::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61303; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083d650, 0x20, STATIC_INIT_DISPATCH, treasure_chest_window)

// name:A; map symbol; map:40428
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_treasure_chest_window)

// confidence:B; anchor; virtual; map:40429
VA_CHS_1_1_COMPGEN(0x0083c490, 0x1e, VECTOR_DELETING_DTOR, t_treasure_chest_window)

// confidence:A; read; called by the deleting destructor: destroys the button group at +0xd8, the bitmap group cache pointer at +0xc4 and the t_window base; map:40430
VA_CHS_1_1(0x0083c4b0, 0xd9)
t_treasure_chest_window::~t_treasure_chest_window()
{
    // Body unavailable.
}

// name:A; map symbol; map:40431
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_treasure_chest::get_gold()
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes, stores the t_bound_handler_1<t_treasure_chest_window, t_button *> vftables and returns the counted pointer through ECX; map:40432
VA_CHS_1_1(0x0083d5f0, 0x5e)
t_handler_1<t_button*> bound_handler(
    t_treasure_chest_window& arg_0,
    void (t_treasure_chest_window::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40433
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_treasure_chest_window, t_button*>::t_bound_handler_1<t_treasure_chest_window, t_button*>(
    t_treasure_chest_window& arg_0,
    void (t_treasure_chest_window::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40434
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_treasure_chest_window, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40435
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_treasure_chest_window, t_button*>")

// name:A; map symbol; map:40436
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_treasure_chest_window, t_button*>")

// name:A; map symbol; map:40437
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_treasure_chest_window, t_button*>::~t_bound_handler_1<t_treasure_chest_window, t_button*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:40438
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_treasure_chest_window, t_button*>")

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:46005
DATA_CHS_1_1_COMPGEN(0x008fd4e4, "const t_treasure_chest_window::`vftable'")

// confidence:A; rtti-name; map:46006
DATA_CHS_1_1_COMPGEN(0x008fd550, "const t_bound_handler_1<t_treasure_chest_window, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:46007
DATA_CHS_1_1_COMPGEN(0x008fd55c, "const t_bound_handler_1<t_treasure_chest_window, t_button*>::`vftable'{for `t_counted_object'}")

// === .rdata$r (9 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_treasure_chest_window@@;bcd=52e850;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56914
DATA_CHS_1_1_COMPGEN(0x0092e850, "t_treasure_chest_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_treasure_chest_window@@;vft=4fd4e4;col=52e890;td=5d6ab8;chd=52e880;offset=0;cdOffset=0;validated-hierarchy; map:56915
DATA_CHS_1_1_COMPGEN(0x0092e868, "t_treasure_chest_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_treasure_chest_window@@;vft=4fd4e4;col=52e890;td=5d6ab8;chd=52e880;offset=0;cdOffset=0;validated-hierarchy; map:56916
DATA_CHS_1_1_COMPGEN(0x0092e880, "t_treasure_chest_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_treasure_chest_window@@;vft=4fd4e4;col=52e890;td=5d6ab8;chd=52e880;offset=0;cdOffset=0;validated-hierarchy; map:56917
DATA_CHS_1_1_COMPGEN(0x0092e890, "const t_treasure_chest_window::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_treasure_chest_window@@PAVt_button@@@@;vft=4fd550;col=52e8a8;td=5d6b10;chd=52e8f0;offset=8;cdOffset=0;validated-hierarchy; map:56918
DATA_CHS_1_1_COMPGEN(0x0092e8a8, "const t_bound_handler_1<t_treasure_chest_window, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_treasure_chest_window@@PAVt_button@@@@;bcd=52e8c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56919
DATA_CHS_1_1_COMPGEN(0x0092e8c0, "t_bound_handler_1<t_treasure_chest_window, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_treasure_chest_window@@PAVt_button@@@@;vft=4fd550;col=52e8a8;td=5d6b10;chd=52e8f0;offset=8;cdOffset=0;validated-hierarchy; map:56920
DATA_CHS_1_1_COMPGEN(0x0092e8d8, "t_bound_handler_1<t_treasure_chest_window, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_treasure_chest_window@@PAVt_button@@@@;vft=4fd550;col=52e8a8;td=5d6b10;chd=52e8f0;offset=8;cdOffset=0;validated-hierarchy; map:56921
DATA_CHS_1_1_COMPGEN(0x0092e8f0, "t_bound_handler_1<t_treasure_chest_window, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56922
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_treasure_chest_window, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_treasure_chest_window@@;td=5d6ab8;validated-header; map:59698
DATA_CHS_1_1_COMPGEN(0x009d6ab8, "t_treasure_chest_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_treasure_chest_window@@PAVt_button@@@@;td=5d6b10;validated-header; map:59699
DATA_CHS_1_1_COMPGEN(0x009d6b10, "t_bound_handler_1<t_treasure_chest_window, t_button*> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60437
DATA_CHS_1_1(0x00a1a0b0)
t_external_string k_text_gold; // Initial value unavailable.
