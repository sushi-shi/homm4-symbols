// dialog_save_game.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 45/67 (A:27 B:4 C:14); unaccounted 22; skipped std 5.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (45 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65793; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068c150, 0x11, STATIC_INIT_DISPATCH, "dialog_save_game#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:65794; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068c170, 0xd8, STATIC_CTOR, "dialog_save_game#1")

// name:C; dyninit; see ledger; map:65795
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_save_game#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:65796; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068c250, 0xa, STATIC_DTOR, "dialog_save_game#1")

// confidence:C; dyninit-init; owner-conf-C; map:65797; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068c260, 0x11, STATIC_INIT_DISPATCH, "dialog_save_game#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:65798; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068c280, 0xd2, STATIC_CTOR, "dialog_save_game#2")

// name:C; dyninit; see ledger; map:65799
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_save_game#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:65800; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068c360, 0xa, STATIC_DTOR, "dialog_save_game#2")

// confidence:C; dyninit-init; owner-conf-C; map:65801; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068c370, 0x11, STATIC_INIT_DISPATCH, "dialog_save_game#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:65802; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068c390, 0xd2, STATIC_CTOR, "dialog_save_game#3")

// name:C; dyninit; see ledger; map:65803
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_save_game#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:65804; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068c470, 0xa, STATIC_DTOR, "dialog_save_game#3")

// confidence:C; dyninit-init; owner-conf-C; map:65805; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068c480, 0x89, STATIC_INIT_DISPATCH, "dialog_save_game#4")

// name:C; dyninit; see ledger; map:65806
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "dialog_save_game#4")

// name:C; dyninit; see ledger; map:65807
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_save_game#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:65808; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068c510, 0x45, STATIC_DTOR, "dialog_save_game#4")

// confidence:A; read; t_dialog_file ctor, stores vftable t_dialog_save_game, builds the button at "save_location" and the edit window +0x128, then read_directory of "games"; map:25253
VA_CHS_1_1(0x0068c560, 0x5e4)
t_dialog_save_game::t_dialog_save_game(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns through a hidden pointer the directory, the text of the edit window +0x128 and the extension joined by two operator+; map:25254
VA_CHS_1_1(0x0068cd10, 0xcb)
std::string t_dialog_save_game::get_file_name() const
{
    // Body unavailable.
}

// confidence:A; read; slot 27 of vftable t_dialog_save_game: writes the chosen entry's name into the edit window +0x128, empty for a directory, and sets the state of the save button +0x12c; map:25255
VA_CHS_1_1(0x0068cde0, 0x133)
void t_dialog_save_game::select_file(t_file_dialog_data& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; bound as change handler of the edit window: searches the text for forbidden characters and a leading space, limits get_file_name to 0xff characters, sets the disabled flag of the save button; map:25256
VA_CHS_1_1(0x0068cf20, 0x1ac)
void t_dialog_save_game::name_change(t_text_edit_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25257
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_save_game::name_finished(t_text_edit_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; only calls virtual slot 26, finish; 28c560 binds it to the save button and as end-edit handler, 281d80 to the load button; shares its body with map 25257,25094; map:25258
VA_CHS_1_1(0x0068d0d0, 0x8)
void t_dialog_save_game::save_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65809; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068d0e0, 0x11, STATIC_INIT_DISPATCH, "dialog_save_game#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:65810; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068d100, 0xd2, STATIC_CTOR, "dialog_save_game#5")

// name:C; dyninit; see ledger; map:65811
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_save_game#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:65812; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068d1e0, 0xa, STATIC_DTOR, "dialog_save_game#5")

// confidence:A; read; slot 26 of vftable t_dialog_save_game: opens a filebuf on get_file_name, asks with a yes/no dialog containing "%file_name" before overwriting, sets result +0xc to 1 and closes; map:25259
VA_CHS_1_1(0x0068d1f0, 0x348)
void t_dialog_save_game::finish()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65813; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0068d620, 0x3f, STATIC_INIT_DISPATCH, dialog_save_game)

// name:A; map symbol; map:25260
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_save_game)

// confidence:B; anchor; virtual; map:25261
VA_CHS_1_1_COMPGEN(0x0068cb50, 0x1e, VECTOR_DELETING_DTOR, t_dialog_save_game)

// confidence:A; read; called by the t_dialog_save_game deleting dtor: releases the edit window +0x128, then the inlined ~t_dialog_file with its 0x68-byte entries at +0x100; map:25262
VA_CHS_1_1(0x0068cb70, 0x198)
t_dialog_save_game::~t_dialog_save_game()
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_1<t_dialog_save_game, t_button *> in a new 0x18 node; map:25266
VA_CHS_1_1(0x0068d540, 0x5e)
t_handler_1<t_button*> bound_handler(t_dialog_save_game& arg_0, void (t_dialog_save_game::*)(t_button*))
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_1<t_dialog_save_game, t_text_edit_window *> in a new 0x18 node; map:25267
VA_CHS_1_1(0x0068d5a0, 0x5e)
t_handler_1<t_text_edit_window*> bound_handler(
    t_dialog_save_game& arg_0,
    void (t_dialog_save_game::*)(t_text_edit_window*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25268
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_save_game, t_button*>::t_bound_handler_1<t_dialog_save_game, t_button*>(
    t_dialog_save_game& arg_0,
    void (t_dialog_save_game::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25269
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_save_game, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25270
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_save_game, t_text_edit_window*>::t_bound_handler_1<t_dialog_save_game, t_text_edit_window*>(
    t_dialog_save_game& arg_0,
    void (t_dialog_save_game::*)(t_text_edit_window*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25271
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_save_game, t_text_edit_window*>::operator()(t_text_edit_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25272
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_save_game, t_button*>")

// name:A; map symbol; map:25273
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_save_game, t_button*>")

// name:A; map symbol; map:25274
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_save_game, t_text_edit_window*>")

// name:A; map symbol; map:25275
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_save_game, t_text_edit_window*>")

// name:A; map symbol; map:25276
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_save_game, t_button*>::~t_bound_handler_1<t_dialog_save_game, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25277
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_save_game, t_text_edit_window*>::~t_bound_handler_1<t_dialog_save_game, t_text_edit_window*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:25278
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_save_game, t_button*>")

// name:A; map symbol; map:25279
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_save_game, t_text_edit_window*>")

// === .rdata (5 symbols) ===

// confidence:A; rtti-name; map:44397
DATA_CHS_1_1_COMPGEN(0x008ed7b4, "const t_dialog_save_game::`vftable'")

// confidence:A; rtti-name; map:44398
DATA_CHS_1_1_COMPGEN(0x008ed828, "const t_bound_handler_1<t_dialog_save_game, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44399
DATA_CHS_1_1_COMPGEN(0x008ed834, "const t_bound_handler_1<t_dialog_save_game, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44400
DATA_CHS_1_1_COMPGEN(0x008ed83c, "const t_bound_handler_1<t_dialog_save_game, t_text_edit_window*>::`vftable'{for `t_abstract_function_1<void, t_text_edit_window*>'}")

// confidence:B; rtti-order; map:44401
DATA_CHS_1_1_COMPGEN(0x008ed848, "const t_bound_handler_1<t_dialog_save_game, t_text_edit_window*>::`vftable'{for `t_counted_object'}")

// === .rdata$r (14 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_save_game@@;bcd=519688;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52185
DATA_CHS_1_1_COMPGEN(0x00919688, "t_dialog_save_game::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_save_game@@;vft=4ed7b4;col=5196c8;td=5bc320;chd=5196b8;offset=0;cdOffset=0;validated-hierarchy; map:52186
DATA_CHS_1_1_COMPGEN(0x009196a0, "t_dialog_save_game::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_save_game@@;vft=4ed7b4;col=5196c8;td=5bc320;chd=5196b8;offset=0;cdOffset=0;validated-hierarchy; map:52187
DATA_CHS_1_1_COMPGEN(0x009196b8, "t_dialog_save_game::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_save_game@@;vft=4ed7b4;col=5196c8;td=5bc320;chd=5196b8;offset=0;cdOffset=0;validated-hierarchy; map:52188
DATA_CHS_1_1_COMPGEN(0x009196c8, "const t_dialog_save_game::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_save_game@@PAVt_button@@@@;vft=4ed828;col=5196e0;td=5bc378;chd=519728;offset=8;cdOffset=0;validated-hierarchy; map:52189
DATA_CHS_1_1_COMPGEN(0x009196e0, "const t_bound_handler_1<t_dialog_save_game, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_save_game@@PAVt_button@@@@;bcd=5196f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52190
DATA_CHS_1_1_COMPGEN(0x009196f8, "t_bound_handler_1<t_dialog_save_game, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_save_game@@PAVt_button@@@@;vft=4ed828;col=5196e0;td=5bc378;chd=519728;offset=8;cdOffset=0;validated-hierarchy; map:52191
DATA_CHS_1_1_COMPGEN(0x00919710, "t_bound_handler_1<t_dialog_save_game, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_save_game@@PAVt_button@@@@;vft=4ed828;col=5196e0;td=5bc378;chd=519728;offset=8;cdOffset=0;validated-hierarchy; map:52192
DATA_CHS_1_1_COMPGEN(0x00919728, "t_bound_handler_1<t_dialog_save_game, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52193
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_save_game, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_save_game@@PAVt_text_edit_window@@@@;vft=4ed83c;col=519750;td=5bc3c0;chd=519798;offset=8;cdOffset=0;validated-hierarchy; map:52194
DATA_CHS_1_1_COMPGEN(0x00919750, "const t_bound_handler_1<t_dialog_save_game, t_text_edit_window*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_text_edit_window*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_save_game@@PAVt_text_edit_window@@@@;bcd=519768;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52195
DATA_CHS_1_1_COMPGEN(0x00919768, "t_bound_handler_1<t_dialog_save_game, t_text_edit_window*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_save_game@@PAVt_text_edit_window@@@@;vft=4ed83c;col=519750;td=5bc3c0;chd=519798;offset=8;cdOffset=0;validated-hierarchy; map:52196
DATA_CHS_1_1_COMPGEN(0x00919780, "t_bound_handler_1<t_dialog_save_game, t_text_edit_window*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_save_game@@PAVt_text_edit_window@@@@;vft=4ed83c;col=519750;td=5bc3c0;chd=519798;offset=8;cdOffset=0;validated-hierarchy; map:52197
DATA_CHS_1_1_COMPGEN(0x00919798, "t_bound_handler_1<t_dialog_save_game, t_text_edit_window*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52198
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_save_game, t_text_edit_window*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_save_game@@;td=5bc320;validated-header; map:58532
DATA_CHS_1_1_COMPGEN(0x009bc320, "t_dialog_save_game `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_save_game@@PAVt_button@@@@;td=5bc378;validated-header; map:58533
DATA_CHS_1_1_COMPGEN(0x009bc378, "t_bound_handler_1<t_dialog_save_game, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_save_game@@PAVt_text_edit_window@@@@;td=5bc3c0;validated-header; map:58534
DATA_CHS_1_1_COMPGEN(0x009bc3c0, "t_bound_handler_1<t_dialog_save_game, t_text_edit_window*> `RTTI Type Descriptor'")
