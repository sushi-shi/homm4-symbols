// dialog_load_game.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 31/44 (A:17 B:5 C:9); unaccounted 13; skipped std 3.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (30 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65890; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00681a50, 0x11, STATIC_INIT_DISPATCH, "dialog_load_game#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:65891; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00681a70, 0xd8, STATIC_CTOR, "dialog_load_game#1")

// name:C; dyninit; see ledger; map:65892
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_load_game#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:65893; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00681b50, 0xa, STATIC_DTOR, "dialog_load_game#1")

// confidence:C; dyninit-init; owner-conf-C; map:65894; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00681b60, 0x11, STATIC_INIT_DISPATCH, "dialog_load_game#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:65895; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00681b80, 0xd2, STATIC_CTOR, "dialog_load_game#2")

// name:C; dyninit; see ledger; map:65896
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_load_game#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:65897; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00681c60, 0xa, STATIC_DTOR, "dialog_load_game#2")

// confidence:C; dyninit-init; owner-conf-C; map:65898; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00681c70, 0x11, STATIC_INIT_DISPATCH, "dialog_load_game#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:65899; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00681c90, 0xd2, STATIC_CTOR, "dialog_load_game#3")

// name:C; dyninit; see ledger; map:65900
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_load_game#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:65901; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00681d70, 0xa, STATIC_DTOR, "dialog_load_game#3")

// confidence:A; read; t_dialog_file ctor, stores vftable t_dialog_load_game, makes the load button at "load_location", create_title and read_directory("games"); map:25088
VA_CHS_1_1(0x00681d80, 0x265)
t_dialog_load_game::t_dialog_load_game(t_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25089
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string t_dialog_load_game::get_file_name() const
{
    // Body unavailable.
}

// confidence:A; read; returns directory string +0x10c + name of the selected entry +0x120 + ".h4s", or an empty string when nothing is selected; map:25090
VA_CHS_1_1(0x00682190, 0x10a)
std::string t_dialog_load_game::get_full_name() const
{
    // Body unavailable.
}

// confidence:A; read; returns entry[+0x120] of the 0x68-byte vector +0x100 plus 0x18, the t_saved_game_header in t_file_dialog_data; map:25091
VA_CHS_1_1(0x006822a0, 0x17)
t_saved_game_header const& t_dialog_load_game::get_header() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25092
VA_CHS_1_1(0x006822c0, 0x2d)
void t_dialog_load_game::select_file(t_file_dialog_data& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25093
VA_CHS_1_1(0x006822f0, 0xf)
void t_dialog_load_game::finish()
{
    // Body unavailable.
}

// name:A; map symbol; map:25094
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_dialog_load_game::load_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65902; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00682360, 0x20, STATIC_INIT_DISPATCH, dialog_load_game)

// name:A; map symbol; map:25095
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_load_game)

// confidence:B; anchor; virtual; map:25096
VA_CHS_1_1_COMPGEN(0x00681ff0, 0x1e, VECTOR_DELETING_DTOR, t_dialog_load_game)

// confidence:A; read; called by the t_dialog_load_game deleting dtor: inlined ~t_dialog_file frees string +0x10c, the 0x68-byte entries +0x100, button vector and bitmap group, then ~t_window; map:25097
VA_CHS_1_1(0x00682010, 0x179)
t_dialog_load_game::~t_dialog_load_game()
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_1<t_dialog_load_game, t_button *> in a new 0x18 node; map:25100
VA_CHS_1_1(0x00682300, 0x5e)
t_handler_1<t_button*> bound_handler(t_dialog_load_game& arg_0, void (t_dialog_load_game::*)(t_button*))
{
    // Body unavailable.
}

// name:A; map symbol; map:25101
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_load_game, t_button*>::t_bound_handler_1<t_dialog_load_game, t_button*>(
    t_dialog_load_game& arg_0,
    void (t_dialog_load_game::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25102
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_load_game, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25103
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_load_game, t_button*>")

// name:A; map symbol; map:25104
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_load_game, t_button*>")

// name:A; map symbol; map:25105
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_load_game, t_button*>::~t_bound_handler_1<t_dialog_load_game, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25106
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_load_game, t_button*>")

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:44366
DATA_CHS_1_1_COMPGEN(0x008ed3fc, "const t_dialog_load_game::`vftable'")

// confidence:A; rtti-name; map:44367
DATA_CHS_1_1_COMPGEN(0x008ed470, "const t_bound_handler_1<t_dialog_load_game, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44368
DATA_CHS_1_1_COMPGEN(0x008ed47c, "const t_bound_handler_1<t_dialog_load_game, t_button*>::`vftable'{for `t_counted_object'}")

// === .rdata$r (9 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_load_game@@;bcd=519028;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52098
DATA_CHS_1_1_COMPGEN(0x00919028, "t_dialog_load_game::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_load_game@@;vft=4ed3fc;col=519068;td=5bbba0;chd=519058;offset=0;cdOffset=0;validated-hierarchy; map:52099
DATA_CHS_1_1_COMPGEN(0x00919040, "t_dialog_load_game::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_load_game@@;vft=4ed3fc;col=519068;td=5bbba0;chd=519058;offset=0;cdOffset=0;validated-hierarchy; map:52100
DATA_CHS_1_1_COMPGEN(0x00919058, "t_dialog_load_game::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_load_game@@;vft=4ed3fc;col=519068;td=5bbba0;chd=519058;offset=0;cdOffset=0;validated-hierarchy; map:52101
DATA_CHS_1_1_COMPGEN(0x00919068, "const t_dialog_load_game::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_load_game@@PAVt_button@@@@;vft=4ed470;col=519080;td=5bbbe0;chd=5190c8;offset=8;cdOffset=0;validated-hierarchy; map:52102
DATA_CHS_1_1_COMPGEN(0x00919080, "const t_bound_handler_1<t_dialog_load_game, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_load_game@@PAVt_button@@@@;bcd=519098;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52103
DATA_CHS_1_1_COMPGEN(0x00919098, "t_bound_handler_1<t_dialog_load_game, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_load_game@@PAVt_button@@@@;vft=4ed470;col=519080;td=5bbbe0;chd=5190c8;offset=8;cdOffset=0;validated-hierarchy; map:52104
DATA_CHS_1_1_COMPGEN(0x009190b0, "t_bound_handler_1<t_dialog_load_game, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_load_game@@PAVt_button@@@@;vft=4ed470;col=519080;td=5bbbe0;chd=5190c8;offset=8;cdOffset=0;validated-hierarchy; map:52105
DATA_CHS_1_1_COMPGEN(0x009190c8, "t_bound_handler_1<t_dialog_load_game, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52106
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_load_game, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_load_game@@;td=5bbba0;validated-header; map:58514
DATA_CHS_1_1_COMPGEN(0x009bbba0, "t_dialog_load_game `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_load_game@@PAVt_button@@@@;td=5bbbe0;validated-header; map:58515
DATA_CHS_1_1_COMPGEN(0x009bbbe0, "t_bound_handler_1<t_dialog_load_game, t_button*> `RTTI Type Descriptor'")
