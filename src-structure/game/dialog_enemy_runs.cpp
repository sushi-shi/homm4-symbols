// dialog_enemy_runs.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 36/49 (A:18 B:3 C:15); unaccounted 13; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (35 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:66022; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006729e0, 0x11, STATIC_INIT_DISPATCH, "dialog_enemy_runs#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:66023; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00672a00, 0xd8, STATIC_CTOR, "dialog_enemy_runs#1")

// name:C; dyninit; see ledger; map:66024
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_enemy_runs#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:66025; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00672ae0, 0xa, STATIC_DTOR, "dialog_enemy_runs#1")

// confidence:C; dyninit-init; owner-conf-C; map:66026; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00672af0, 0x11, STATIC_INIT_DISPATCH, "dialog_enemy_runs#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:66027; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00672b10, 0xd2, STATIC_CTOR, "dialog_enemy_runs#2")

// name:C; dyninit; see ledger; map:66028
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_enemy_runs#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:66029; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00672bf0, 0xa, STATIC_DTOR, "dialog_enemy_runs#2")

// confidence:C; dyninit-init; owner-conf-C; map:66030; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00672c00, 0x11, STATIC_INIT_DISPATCH, "dialog_enemy_runs#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:66031; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00672c20, 0xd2, STATIC_CTOR, "dialog_enemy_runs#3")

// name:C; dyninit; see ledger; map:66032
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_enemy_runs#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:66033; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00672d00, 0xa, STATIC_DTOR, "dialog_enemy_runs#3")

// confidence:C; dyninit-init; owner-conf-C; map:66034; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00672d10, 0x11, STATIC_INIT_DISPATCH, "dialog_enemy_runs#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:66035; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00672d30, 0xd2, STATIC_CTOR, "dialog_enemy_runs#4")

// name:C; dyninit; see ledger; map:66036
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_enemy_runs#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:66037; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00672e10, 0xa, STATIC_DTOR, "dialog_enemy_runs#4")

// confidence:C; dyninit-init; owner-conf-C; map:66038; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00672e20, 0x11, STATIC_INIT_DISPATCH, "dialog_enemy_runs#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:66039; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00672e40, 0xd2, STATIC_CTOR, "dialog_enemy_runs#5")

// name:C; dyninit; see ledger; map:66040
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_enemy_runs#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:66041; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00672f20, 0xa, STATIC_DTOR, "dialog_enemy_runs#5")

// confidence:A; read; stores vftable t_dialog_enemy_runs, makes "fight" and "quick_combat" buttons and the "run_text", "fight_text", "quick_combat_text" windows; called by t_army::touch_armies; map:24795
VA_CHS_1_1(0x00672f30, 0x8b4)
t_dialog_enemy_runs::t_dialog_enemy_runs(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sets result byte +0xcc = 1 and closes; the constructor binds it to the "run" button; map:24796
VA_CHS_1_1(0x006738b0, 0x11)
void t_dialog_enemy_runs::run_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clears result bytes +0xcc and +0xcd and closes; the constructor binds it to the "fight" button; map:24797
VA_CHS_1_1(0x006738d0, 0x18)
void t_dialog_enemy_runs::fight_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clears +0xcc, sets +0xcd = 1 and closes; the constructor binds it to the "quick_combat" button; map:24798
VA_CHS_1_1(0x006738f0, 0x18)
void t_dialog_enemy_runs::quick_combat_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66042; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00673970, 0x20, STATIC_INIT_DISPATCH, dialog_enemy_runs)

// name:A; map symbol; map:24799
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_dialog_enemy_runs)

// confidence:B; anchor; virtual; map:24800
VA_CHS_1_1_COMPGEN(0x006737f0, 0x1e, VECTOR_DELETING_DTOR, t_dialog_enemy_runs)

// confidence:A; read; called by the deleting destructor 2737f0 of t_dialog_enemy_runs; releases the cached bitmap group +0xc4 and calls ~t_window; map:24801
VA_CHS_1_1(0x00673810, 0x93)
t_dialog_enemy_runs::~t_dialog_enemy_runs()
{
    // Body unavailable.
}

// confidence:A; read; allocates a handler and stores the t_bound_handler_1<t_dialog_enemy_runs, t_button *> vftable; map:24802
VA_CHS_1_1(0x00673910, 0x5e)
t_handler_1<t_button*> bound_handler(t_dialog_enemy_runs& arg_0, void (t_dialog_enemy_runs::*)(t_button*))
{
    // Body unavailable.
}

// name:A; map symbol; map:24803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_enemy_runs, t_button*>::t_bound_handler_1<t_dialog_enemy_runs, t_button*>(
    t_dialog_enemy_runs& arg_0,
    void (t_dialog_enemy_runs::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24804
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_enemy_runs, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:24805
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_enemy_runs, t_button*>")

// name:A; map symbol; map:24806
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_enemy_runs, t_button*>")

// name:A; map symbol; map:24807
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_enemy_runs, t_button*>::~t_bound_handler_1<t_dialog_enemy_runs, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24808
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_enemy_runs, t_button*>")

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:44325
DATA_CHS_1_1_COMPGEN(0x008ecfcc, "const t_dialog_enemy_runs::`vftable'")

// confidence:A; rtti-name; map:44326
DATA_CHS_1_1_COMPGEN(0x008ed038, "const t_bound_handler_1<t_dialog_enemy_runs, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44327
DATA_CHS_1_1_COMPGEN(0x008ed044, "const t_bound_handler_1<t_dialog_enemy_runs, t_button*>::`vftable'{for `t_counted_object'}")

// === .rdata$r (9 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_enemy_runs@@;bcd=5186a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51984
DATA_CHS_1_1_COMPGEN(0x009186a0, "t_dialog_enemy_runs::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_enemy_runs@@;vft=4ecfcc;col=5186e0;td=5bb120;chd=5186d0;offset=0;cdOffset=0;validated-hierarchy; map:51985
DATA_CHS_1_1_COMPGEN(0x009186b8, "t_dialog_enemy_runs::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_enemy_runs@@;vft=4ecfcc;col=5186e0;td=5bb120;chd=5186d0;offset=0;cdOffset=0;validated-hierarchy; map:51986
DATA_CHS_1_1_COMPGEN(0x009186d0, "t_dialog_enemy_runs::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_enemy_runs@@;vft=4ecfcc;col=5186e0;td=5bb120;chd=5186d0;offset=0;cdOffset=0;validated-hierarchy; map:51987
DATA_CHS_1_1_COMPGEN(0x009186e0, "const t_dialog_enemy_runs::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_enemy_runs@@PAVt_button@@@@;vft=4ed038;col=5186f8;td=5bb190;chd=518740;offset=8;cdOffset=0;validated-hierarchy; map:51988
DATA_CHS_1_1_COMPGEN(0x009186f8, "const t_bound_handler_1<t_dialog_enemy_runs, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_enemy_runs@@PAVt_button@@@@;bcd=518710;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:51989
DATA_CHS_1_1_COMPGEN(0x00918710, "t_bound_handler_1<t_dialog_enemy_runs, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_enemy_runs@@PAVt_button@@@@;vft=4ed038;col=5186f8;td=5bb190;chd=518740;offset=8;cdOffset=0;validated-hierarchy; map:51990
DATA_CHS_1_1_COMPGEN(0x00918728, "t_bound_handler_1<t_dialog_enemy_runs, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_enemy_runs@@PAVt_button@@@@;vft=4ed038;col=5186f8;td=5bb190;chd=518740;offset=8;cdOffset=0;validated-hierarchy; map:51991
DATA_CHS_1_1_COMPGEN(0x00918740, "t_bound_handler_1<t_dialog_enemy_runs, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:51992
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_enemy_runs, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_enemy_runs@@;td=5bb120;validated-header; map:58490
DATA_CHS_1_1_COMPGEN(0x009bb120, "t_dialog_enemy_runs `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_enemy_runs@@PAVt_button@@@@;td=5bb190;validated-header; map:58491
DATA_CHS_1_1_COMPGEN(0x009bb190, "t_bound_handler_1<t_dialog_enemy_runs, t_button*> `RTTI Type Descriptor'")
