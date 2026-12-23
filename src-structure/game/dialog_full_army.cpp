// dialog_full_army.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 41/59 (A:28 B:4 C:9); unaccounted 18; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (37 symbols) ===

// confidence:A; read; t_window ctor with style 2, zeroes +0xc4..+0xd8 and stores vftable t_dialog_full_army; map:24912
VA_CHS_1_1(0x006787f0, 0x58)
t_dialog_full_army::t_dialog_full_army(t_window* arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:65994; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00678910, 0x11, STATIC_INIT_DISPATCH, "dialog_full_army#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:65995; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00678930, 0xd2, STATIC_CTOR, "dialog_full_army#1")

// name:C; dyninit; see ledger; map:65996
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_full_army#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:65997; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00678a10, 0xa, STATIC_DTOR, "dialog_full_army#1")

// confidence:C; dyninit-init; owner-conf-C; map:65998; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00678a20, 0x11, STATIC_INIT_DISPATCH, "dialog_full_army#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:65999; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00678a40, 0xd2, STATIC_CTOR, "dialog_full_army#2")

// name:C; dyninit; see ledger; map:66000
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_full_army#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:66001; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00678b20, 0xa, STATIC_DTOR, "dialog_full_army#2")

// confidence:C; dyninit-init; owner-conf-C; map:66002; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00678b30, 0x11, STATIC_INIT_DISPATCH, "dialog_full_army#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:66003; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00678b50, 0xd2, STATIC_CTOR, "dialog_full_army#3")

// name:C; dyninit; see ledger; map:66004
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "dialog_full_army#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:66005; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00678c30, 0xa, STATIC_DTOR, "dialog_full_army#3")

// confidence:A; read; stores the two t_creature_array arguments at +0xd0 and +0xd8, loads k_garrison_bitmaps, calls create_full_army_window, builds title and text, then t_window::init; map:24913
VA_CHS_1_1(0x00678c40, 0x8d6)
void t_dialog_full_army::init_dialog(t_creature_array& arg_0, t_creature_array& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:66006
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool can_create_army(t_creature_array& arg_0, t_adv_map_point& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; makes two t_creature_array_windows from +0xd0 and +0xd8 at "garrison_rings", links their selection and sets both drag validate handlers; map:24914
VA_CHS_1_1(0x00679520, 0x1f2)
void t_dialog_full_army::create_full_army_window()
{
    // Body unavailable.
}

// confidence:A; read; casts the dragged object to t_drag_creature, compares its window with +0xd4 and writes the bool & result; map:24915
VA_CHS_1_1(0x00679720, 0x9b)
void t_dialog_full_army::check_drag_drop(
    t_creature_array_window::t_drag_drop_validate_data const& arg_0,
    bool& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; for creature slots 0x10..0x2c of the array +0xd8 moves things into +0xd0, calls create_army when the new array is not empty, then t_window::close; click handler of t_dialog_full_army; map:24916
VA_CHS_1_1(0x006797c0, 0x141)
void t_dialog_full_army::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; tests t_player::can_create_army and find_adjacent_space of the first array's owner, news a t_army from the second array, sets owner and places it, returns bool; map:24917
VA_CHS_1_1(0x00679910, 0x19a)
bool create_army(t_creature_array& arg_0, t_creature_array& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66007; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00679b90, 0x20, STATIC_INIT_DISPATCH, dialog_full_army)

// name:A; map symbol; map:24918
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_dialog_full_army)

// confidence:B; anchor; virtual; map:24919
VA_CHS_1_1_COMPGEN(0x00678850, 0x1e, SCALAR_DELETING_DTOR, t_dialog_full_army)

// confidence:A; read; called by the t_dialog_full_army deleting dtor: releases the cached bitmap group at +0xc4, then ~t_window; map:24920
VA_CHS_1_1(0x00678870, 0x93)
t_dialog_full_army::~t_dialog_full_army()
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_1<t_dialog_full_army, t_button *> in a new 0x18 node returned through ECX; map:24921
VA_CHS_1_1(0x00679ab0, 0x5e)
t_handler_1<t_button*> bound_handler(t_dialog_full_army& arg_0, void (t_dialog_full_army::*)(t_button*))
{
    // Body unavailable.
}

// confidence:A; read; stores the vftables of t_bound_handler_2<t_dialog_full_army, drag_drop_validate_data, bool &> in a new 0x18 node returned through ECX; map:24922
VA_CHS_1_1(0x00679b10, 0x5e)
t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&> bound_handler(
    t_dialog_full_army& arg_0,
    void (t_dialog_full_army::*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24923
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_full_army, t_button*>::t_bound_handler_1<t_dialog_full_army, t_button*>(
    t_dialog_full_army& arg_0,
    void (t_dialog_full_army::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24924
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_dialog_full_army, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:24925
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_full_army, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::t_bound_handler_2<t_dialog_full_army, t_creature_array_window::t_drag_drop_validate_data const&, bool&>(
    t_dialog_full_army& arg_0,
    void (t_dialog_full_army::*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24926
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_dialog_full_army, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::operator()(
    t_creature_array_window::t_drag_drop_validate_data const& arg_0,
    bool& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:24927
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_full_army, t_button*>")

// name:A; map symbol; map:24928
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_dialog_full_army, t_button*>")

// name:A; map symbol; map:24929
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_full_army, t_creature_array_window::t_drag_drop_validate_data const&, bool&>")

// confidence:A; read; slot 0 of the drag_drop_validate_data, bool & vftables of t_dialog_full_army, t_army_dialog, t_dialog_garrison and t_handler_base_2: calls dtor 27c040, frees on bit 0; shares its body with map 24929,14166,14167,14188,14189,24978,24979; map:24930
VA_CHS_1_1_COMPGEN(0x00679b70, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_dialog_full_army, t_creature_array_window::t_drag_drop_validate_data const&, bool&>")

// name:A; map symbol; map:24931
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_dialog_full_army, t_button*>::~t_bound_handler_1<t_dialog_full_army, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:24932
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_dialog_full_army, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::~t_bound_handler_2<t_dialog_full_army, t_creature_array_window::t_drag_drop_validate_data const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:24933
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_dialog_full_army, t_creature_array_window::t_drag_drop_validate_data const&, bool&>")

// name:A; map symbol; map:24934
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_dialog_full_army, t_button*>")

// === .rdata (5 symbols) ===

// confidence:A; rtti-name; map:44335
DATA_CHS_1_1_COMPGEN(0x008ed124, "const t_dialog_full_army::`vftable'")

// confidence:A; rtti-name; map:44336
DATA_CHS_1_1_COMPGEN(0x008ed190, "const t_bound_handler_1<t_dialog_full_army, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:44337
DATA_CHS_1_1_COMPGEN(0x008ed19c, "const t_bound_handler_1<t_dialog_full_army, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44338
DATA_CHS_1_1_COMPGEN(0x008ed1a4, "const t_bound_handler_2<t_dialog_full_army, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`vftable'{for `t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>'}")

// confidence:B; rtti-order; map:44339
DATA_CHS_1_1_COMPGEN(0x008ed1b0, "const t_bound_handler_2<t_dialog_full_army, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`vftable'{for `t_counted_object'}")

// === .rdata$r (14 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_dialog_full_army@@;bcd=518910;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52012
DATA_CHS_1_1_COMPGEN(0x00918910, "t_dialog_full_army::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_dialog_full_army@@;vft=4ed124;col=518950;td=5bb348;chd=518940;offset=0;cdOffset=0;validated-hierarchy; map:52013
DATA_CHS_1_1_COMPGEN(0x00918928, "t_dialog_full_army::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_dialog_full_army@@;vft=4ed124;col=518950;td=5bb348;chd=518940;offset=0;cdOffset=0;validated-hierarchy; map:52014
DATA_CHS_1_1_COMPGEN(0x00918940, "t_dialog_full_army::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_dialog_full_army@@;vft=4ed124;col=518950;td=5bb348;chd=518940;offset=0;cdOffset=0;validated-hierarchy; map:52015
DATA_CHS_1_1_COMPGEN(0x00918950, "const t_dialog_full_army::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_full_army@@PAVt_button@@@@;vft=4ed190;col=518968;td=5bb3c0;chd=5189b0;offset=8;cdOffset=0;validated-hierarchy; map:52016
DATA_CHS_1_1_COMPGEN(0x00918968, "const t_bound_handler_1<t_dialog_full_army, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_dialog_full_army@@PAVt_button@@@@;bcd=518980;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52017
DATA_CHS_1_1_COMPGEN(0x00918980, "t_bound_handler_1<t_dialog_full_army, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_full_army@@PAVt_button@@@@;vft=4ed190;col=518968;td=5bb3c0;chd=5189b0;offset=8;cdOffset=0;validated-hierarchy; map:52018
DATA_CHS_1_1_COMPGEN(0x00918998, "t_bound_handler_1<t_dialog_full_army, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_dialog_full_army@@PAVt_button@@@@;vft=4ed190;col=518968;td=5bb3c0;chd=5189b0;offset=8;cdOffset=0;validated-hierarchy; map:52019
DATA_CHS_1_1_COMPGEN(0x009189b0, "t_bound_handler_1<t_dialog_full_army, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52020
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_dialog_full_army, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_full_army@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;vft=4ed1a4;col=5189d8;td=5bb408;chd=518a20;offset=8;cdOffset=0;validated-hierarchy; map:52021
DATA_CHS_1_1_COMPGEN(0x009189d8, "const t_bound_handler_2<t_dialog_full_army, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_dialog_full_army@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;bcd=5189f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52022
DATA_CHS_1_1_COMPGEN(0x009189f0, "t_bound_handler_2<t_dialog_full_army, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_full_army@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;vft=4ed1a4;col=5189d8;td=5bb408;chd=518a20;offset=8;cdOffset=0;validated-hierarchy; map:52023
DATA_CHS_1_1_COMPGEN(0x00918a08, "t_bound_handler_2<t_dialog_full_army, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_dialog_full_army@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;vft=4ed1a4;col=5189d8;td=5bb408;chd=518a20;offset=8;cdOffset=0;validated-hierarchy; map:52024
DATA_CHS_1_1_COMPGEN(0x00918a20, "t_bound_handler_2<t_dialog_full_army, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52025
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_dialog_full_army, t_creature_array_window::t_drag_drop_validate_data const&, bool&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_dialog_full_army@@;td=5bb348;validated-header; map:58496
DATA_CHS_1_1_COMPGEN(0x009bb348, "t_dialog_full_army `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_dialog_full_army@@PAVt_button@@@@;td=5bb3c0;validated-header; map:58497
DATA_CHS_1_1_COMPGEN(0x009bb3c0, "t_bound_handler_1<t_dialog_full_army, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_dialog_full_army@@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_N@@;td=5bb408;validated-header; map:58498
DATA_CHS_1_1_COMPGEN(0x009bb408, "t_bound_handler_2<t_dialog_full_army, t_creature_array_window::t_drag_drop_validate_data const&, bool&> `RTTI Type Descriptor'")
