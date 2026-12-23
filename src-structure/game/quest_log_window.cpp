// quest_log_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\quest_log_window.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 49/81 (A:35 B:10 C:4); unaccounted 32; skipped std 45.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (50 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63639; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076f870, 0x15, STATIC_INIT_DISPATCH, "quest_log_window#1")

// name:C; dyninit; see ledger; map:63640
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "quest_log_window#1")

// confidence:B; dyninit-init; owner-conf-B; map:63641; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076f890, 0x11, STATIC_INIT_DISPATCH, k_quest_log_bitmaps)

// confidence:B; dyninit-ctor; owner-conf-B; map:63642; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076f8b0, 0xd8, STATIC_CTOR, k_quest_log_bitmaps)

// name:B; dyninit; see ledger; map:63643
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_quest_log_bitmaps)

// confidence:B; dyninit-dtor; owner-conf-B; map:63644; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076f990, 0xa, STATIC_DTOR, k_quest_log_bitmaps)

// confidence:C; dyninit-init; owner-conf-C; map:63645; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076f9a0, 0x11, STATIC_INIT_DISPATCH, "quest_log_window#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:63646; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076f9c0, 0xd2, STATIC_CTOR, "quest_log_window#3")

// name:C; dyninit; see ledger; map:63647
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "quest_log_window#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:63648; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076faa0, 0xa, STATIC_DTOR, "quest_log_window#3")

// confidence:A; read; stores vftable t_quest_log_window, loads the quest log bitmaps, then calls gather_data, create_quests_windows and show_quests(0); map:32321
VA_CHS_1_1(0x0076fab0, 0x7ba)
t_quest_log_window::t_quest_log_window(t_window* arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; appends text and position of the current player's quest sites and of each keymaster tent whose key the player has to the 0x14-byte entries at +0xd4; map:32322
VA_CHS_1_1(0x007703f0, 0x37b)
void t_quest_log_window::gather_data()
{
    // Body unavailable.
}

// confidence:A; read; creates marker, text background and mini map windows for "quest_1" on and pushes them to the window vectors; builds the scrollbar and mini map handlers; map:32323
VA_CHS_1_1(0x00770770, 0x1009)
void t_quest_log_window::create_quests_windows()
{
    // Body unavailable.
}

// confidence:A; read; fills up to three quest texts and mini maps from entry argument + i of the vector +0xd4 and moves the center markers; ret 4; map:32324
VA_CHS_1_1(0x00771780, 0x1c1)
void t_quest_log_window::show_quests(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the scrollbar position argument at +0xd0 and calls show_quests with it; ret 8; map:32325
VA_CHS_1_1(0x00771950, 0x13)
void t_quest_log_window::scrollbar_move(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; converts the map point of entry +0xd0 + index into a screen point and centers the adventure map view on it; ret 8 (button, int); map:32326
VA_CHS_1_1(0x00771970, 0x59)
void t_quest_log_window::mini_map_clicked(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:32327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_quest_log_window::close_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63649; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00771af0, 0x20)
// quest_log_window$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63651; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00771b10, 0x5c)
// quest_log_window$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63652
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// quest_log_window$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63653
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// quest_log_window$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63654
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// quest_log_window$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32328
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_quest_log_window)

// confidence:B; anchor; virtual; map:32329
VA_CHS_1_1_COMPGEN(0x00770270, 0x1e, VECTOR_DELETING_DTOR, t_quest_log_window)

// confidence:A; read; called by the t_quest_log_window deleting destructor: frees the seven vectors +0x140 to +0xd4, the cached bitmap group +0xc8 and ~t_window; map:32330
VA_CHS_1_1(0x00770290, 0x154)
t_quest_log_window::~t_quest_log_window()
{
    // Body unavailable.
}

// name:A; map symbol; map:32331
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_counted_ptr<t_quest_origin_site>, std::allocator<t_counted_ptr<t_quest_origin_site>>> const& t_player::get_quest_origin_sites(

) const
{
    // Body unavailable.
}

// confidence:A; read; returns the string at +0x70: right_click shows it for a visited, unfinished quest and quest log gather_data takes the same string as its entry; the site name is +0x84, proposal +0x60, progress +0x50; map:32332
VA_CHS_1_1(0x00772b80, 0x4)
std::string const& t_quest_origin_site::get_quest_log_entry() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32333
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quest_log_window::t_quest_entry::t_quest_entry()
{
    // Body unavailable.
}

// confidence:A; read; factory: operator new(0x18), stores the t_bound_handler_1<t_quest_log_window, t_button *> vftables, object and member pointer; map:32368
VA_CHS_1_1(0x007719d0, 0x5e)
t_handler_1<t_button*> bound_handler(t_quest_log_window& arg_0, void (t_quest_log_window::*)(t_button*))
{
    // Body unavailable.
}

// name:A; map symbol; map:32369
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quest_origin_site* t_counted_ptr<t_quest_origin_site>::operator->() const
{
    // Body unavailable.
}

// confidence:A; read; factory: operator new(0x18), stores the t_bound_handler_2<t_quest_log_window, t_button *, int> vftables, object and member pointer; map:32370
VA_CHS_1_1(0x00771a30, 0x5e)
t_handler_2<t_button*, int> bound_handler(
    t_quest_log_window& arg_0,
    void (t_quest_log_window::*)(t_button*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; factory: operator new(0x18), stores the t_bound_handler_2<t_quest_log_window, t_scrollbar *, int> vftables, object and member pointer; map:32371
VA_CHS_1_1(0x00771a90, 0x5e)
t_handler_2<t_scrollbar*, int> bound_handler(
    t_quest_log_window& arg_0,
    void (t_quest_log_window::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_quest_log_window, t_button*>::t_bound_handler_1<t_quest_log_window, t_button*>(
    t_quest_log_window& arg_0,
    void (t_quest_log_window::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32383
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_quest_log_window, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32384
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_quest_log_window, t_button*, int>::t_bound_handler_2<t_quest_log_window, t_button*, int>(
    t_quest_log_window& arg_0,
    void (t_quest_log_window::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32385
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_quest_log_window, t_button*, int>::operator()(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:32386
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_quest_log_window, t_scrollbar*, int>::t_bound_handler_2<t_quest_log_window, t_scrollbar*, int>(
    t_quest_log_window& arg_0,
    void (t_quest_log_window::*)(t_scrollbar*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32387
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_quest_log_window, t_scrollbar*, int>::operator()(t_scrollbar* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:32388
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_quest_log_window, t_button*>")

// name:A; map symbol; map:32389
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_quest_log_window, t_button*>")

// name:A; map symbol; map:32390
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_quest_log_window, t_button*, int>")

// name:A; map symbol; map:32391
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_quest_log_window, t_button*, int>")

// name:A; map symbol; map:32392
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_quest_log_window, t_scrollbar*, int>")

// name:A; map symbol; map:32393
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_quest_log_window, t_scrollbar*, int>")

// name:A; map symbol; map:32394
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_quest_log_window, t_button*>::~t_bound_handler_1<t_quest_log_window, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32395
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_quest_log_window, t_button*, int>::~t_bound_handler_2<t_quest_log_window, t_button*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32396
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_quest_log_window, t_scrollbar*, int>::~t_bound_handler_2<t_quest_log_window, t_scrollbar*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32397
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_quest_log_window, t_button*>")

// name:A; map symbol; map:32398
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_quest_log_window, t_scrollbar*, int>")

// name:A; map symbol; map:32399
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_quest_log_window, t_button*, int>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:45074
DATA_CHS_1_1_COMPGEN(0x008f4bdc, "const t_quest_log_window::`vftable'")

// confidence:A; rtti-name; map:45075
DATA_CHS_1_1_COMPGEN(0x008f4c48, "const t_bound_handler_1<t_quest_log_window, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:45076
DATA_CHS_1_1_COMPGEN(0x008f4c54, "const t_bound_handler_1<t_quest_log_window, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45077
DATA_CHS_1_1_COMPGEN(0x008f4c5c, "const t_bound_handler_2<t_quest_log_window, t_button*, int>::`vftable'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:B; rtti-order; map:45078
DATA_CHS_1_1_COMPGEN(0x008f4c68, "const t_bound_handler_2<t_quest_log_window, t_button*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45079
DATA_CHS_1_1_COMPGEN(0x008f4c70, "const t_bound_handler_2<t_quest_log_window, t_scrollbar*, int>::`vftable'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:B; rtti-order; map:45080
DATA_CHS_1_1_COMPGEN(0x008f4c7c, "const t_bound_handler_2<t_quest_log_window, t_scrollbar*, int>::`vftable'{for `t_counted_object'}")

// === .rdata$r (19 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_quest_log_window@@;bcd=522588;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54004
DATA_CHS_1_1_COMPGEN(0x00922588, "t_quest_log_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_quest_log_window@@;vft=4f4bdc;col=5225c8;td=5c7de0;chd=5225b8;offset=0;cdOffset=0;validated-hierarchy; map:54005
DATA_CHS_1_1_COMPGEN(0x009225a0, "t_quest_log_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_quest_log_window@@;vft=4f4bdc;col=5225c8;td=5c7de0;chd=5225b8;offset=0;cdOffset=0;validated-hierarchy; map:54006
DATA_CHS_1_1_COMPGEN(0x009225b8, "t_quest_log_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_quest_log_window@@;vft=4f4bdc;col=5225c8;td=5c7de0;chd=5225b8;offset=0;cdOffset=0;validated-hierarchy; map:54007
DATA_CHS_1_1_COMPGEN(0x009225c8, "const t_quest_log_window::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_quest_log_window@@PAVt_button@@@@;vft=4f4c48;col=5225e0;td=5c7e28;chd=522628;offset=8;cdOffset=0;validated-hierarchy; map:54008
DATA_CHS_1_1_COMPGEN(0x009225e0, "const t_bound_handler_1<t_quest_log_window, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_quest_log_window@@PAVt_button@@@@;bcd=5225f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54009
DATA_CHS_1_1_COMPGEN(0x009225f8, "t_bound_handler_1<t_quest_log_window, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_quest_log_window@@PAVt_button@@@@;vft=4f4c48;col=5225e0;td=5c7e28;chd=522628;offset=8;cdOffset=0;validated-hierarchy; map:54010
DATA_CHS_1_1_COMPGEN(0x00922610, "t_bound_handler_1<t_quest_log_window, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_quest_log_window@@PAVt_button@@@@;vft=4f4c48;col=5225e0;td=5c7e28;chd=522628;offset=8;cdOffset=0;validated-hierarchy; map:54011
DATA_CHS_1_1_COMPGEN(0x00922628, "t_bound_handler_1<t_quest_log_window, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54012
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_quest_log_window, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_quest_log_window@@PAVt_button@@H@@;vft=4f4c5c;col=522650;td=5c7e70;chd=522698;offset=8;cdOffset=0;validated-hierarchy; map:54013
DATA_CHS_1_1_COMPGEN(0x00922650, "const t_bound_handler_2<t_quest_log_window, t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_quest_log_window@@PAVt_button@@H@@;bcd=522668;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54014
DATA_CHS_1_1_COMPGEN(0x00922668, "t_bound_handler_2<t_quest_log_window, t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_quest_log_window@@PAVt_button@@H@@;vft=4f4c5c;col=522650;td=5c7e70;chd=522698;offset=8;cdOffset=0;validated-hierarchy; map:54015
DATA_CHS_1_1_COMPGEN(0x00922680, "t_bound_handler_2<t_quest_log_window, t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_quest_log_window@@PAVt_button@@H@@;vft=4f4c5c;col=522650;td=5c7e70;chd=522698;offset=8;cdOffset=0;validated-hierarchy; map:54016
DATA_CHS_1_1_COMPGEN(0x00922698, "t_bound_handler_2<t_quest_log_window, t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54017
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_quest_log_window, t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_quest_log_window@@PAVt_scrollbar@@H@@;vft=4f4c70;col=5226c0;td=5c7eb8;chd=522708;offset=8;cdOffset=0;validated-hierarchy; map:54018
DATA_CHS_1_1_COMPGEN(0x009226c0, "const t_bound_handler_2<t_quest_log_window, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_scrollbar*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_quest_log_window@@PAVt_scrollbar@@H@@;bcd=5226d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54019
DATA_CHS_1_1_COMPGEN(0x009226d8, "t_bound_handler_2<t_quest_log_window, t_scrollbar*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_quest_log_window@@PAVt_scrollbar@@H@@;vft=4f4c70;col=5226c0;td=5c7eb8;chd=522708;offset=8;cdOffset=0;validated-hierarchy; map:54020
DATA_CHS_1_1_COMPGEN(0x009226f0, "t_bound_handler_2<t_quest_log_window, t_scrollbar*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_quest_log_window@@PAVt_scrollbar@@H@@;vft=4f4c70;col=5226c0;td=5c7eb8;chd=522708;offset=8;cdOffset=0;validated-hierarchy; map:54021
DATA_CHS_1_1_COMPGEN(0x00922708, "t_bound_handler_2<t_quest_log_window, t_scrollbar*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54022
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_quest_log_window, t_scrollbar*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_quest_log_window@@;td=5c7de0;validated-header; map:58975
DATA_CHS_1_1_COMPGEN(0x009c7de0, "t_quest_log_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_quest_log_window@@PAVt_button@@@@;td=5c7e28;validated-header; map:58976
DATA_CHS_1_1_COMPGEN(0x009c7e28, "t_bound_handler_1<t_quest_log_window, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_quest_log_window@@PAVt_button@@H@@;td=5c7e70;validated-header; map:58977
DATA_CHS_1_1_COMPGEN(0x009c7e70, "t_bound_handler_2<t_quest_log_window, t_button*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_quest_log_window@@PAVt_scrollbar@@H@@;td=5c7eb8;validated-header; map:58978
DATA_CHS_1_1_COMPGEN(0x009c7eb8, "t_bound_handler_2<t_quest_log_window, t_scrollbar*, int> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60328
DATA_CHS_1_1(0x00a0a4d8)
t_bitmap_group_cache k_quest_log_bitmaps; // Initial value unavailable.

} // anonymous namespace
