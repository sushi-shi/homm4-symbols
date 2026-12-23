// caravan.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 25/37 (A:20 B:4 C:1); unaccounted 12; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (24 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68490; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0059ab00, 0x15, STATIC_INIT_DISPATCH, "caravan#1")

// name:C; dyninit; see ledger; map:68491
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "caravan#1")

// confidence:A; read; stores the t_caravan vftables and builds t_creature_array at +8, map at +0x58, town pointer at +0x54, owner at +0x6c; ret 24 = 5 args + virtual base flag; map:18990
VA_CHS_1_1(0x0059ab20, 0x1da)
t_caravan::t_caravan(
    t_adventure_map* arg_0,
    int arg_1,
    t_adventure_object* arg_2,
    t_counted_ptr<t_town> arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; moves stacks from the creature array at +8 to the argument with t_creature_array::add, consolidate and a second pass; map:18991
VA_CHS_1_1(0x0059add0, 0x1ce)
bool t_caravan::add_caravan_to_army(t_creature_array& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; static, returns the short 2; called by t_adventure_map::write_caravans; read accepts versions below 3; map:18992
VA_CHS_1_1(0x0059afa0, 0x5)
unsigned short t_caravan::get_caravan_version()
{
    // Body unavailable.
}

// confidence:A; read; virtual base slot; returns +0x74-0x1c = +0x58, where the ctor stores the t_adventure_map*; map:18993
VA_CHS_1_1(0x0059afb0, 0x4)
t_adventure_map* t_caravan::get_map() const
{
    // Body unavailable.
}

// confidence:A; read; compares arrival day +0x50 with the map's day, and owner +0x6c with get_current_player_number on the same day; map:18994
VA_CHS_1_1(0x0059afc0, 0x2a)
bool t_caravan::has_arrived() const
{
    // Body unavailable.
}

// confidence:A; read; adjusts this to the creature array at +8 and calls t_creature_array::process_new_day; called by t_adventure_map::process_new_day; map:18995
VA_CHS_1_1(0x0059aff0, 0xb)
void t_caravan::process_new_day()
{
    // Body unavailable.
}

// confidence:A; read; t_creature_array::read, then arrival day, owner byte, town and origin name read_string16 from the streambuf; version < 3 test; map:18996
VA_CHS_1_1(0x0059b000, 0x4a3)
bool t_caravan::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, unsigned short arg_1)
{
    // Body unavailable.
}

// confidence:A; read; t_creature_array::write, then arrival day (4), owner (1), write_adventure_global_id of the town and the name with a 16-bit length; map:18997
VA_CHS_1_1(0x0059b4b0, 0xe3)
bool t_caravan::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68492; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0059b5a0, 0x20)
// caravan$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:68494; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0059b5c0, 0x5c)
// caravan$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:68495
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// caravan$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:68496
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// caravan$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:68497
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// caravan$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:18998
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_caravan)

// confidence:A; read; calls ~t_caravan, stores the t_adv_object_map_info virtual base vftable at +0x74, tests bit 0 and deletes; in the t_caravan vftables; shares its body with map 18998; map:18999
VA_CHS_1_1_COMPGEN(0x0059ad00, 0x26, VECTOR_DELETING_DTOR, t_caravan)

// name:A; map symbol; map:19000
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_caravan::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; frees the origin name at +0x5c, releases the town at +0x54, calls ~t_creature_array on +8 and stores the t_counted_object vftable; map:19001
VA_CHS_1_1(0x0059ad30, 0x98)
t_caravan::~t_caravan()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 19ad00; map:19002
VA_CHS_1_1_COMPGEN(0x0059b620, 0x8, VECTOR_DELETING_DTOR, t_caravan)

// name:A; map symbol; map:19003
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_creature_array* t_creature_array::get_creature_array`vtordisp{-4, 32}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19004
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_caravan::get_map`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19005
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_caravan::get_owner_number`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; virtual base slot; returns +0x74-8 = +0x6c, the owner number stored by the ctor's last int; map:19006
VA_CHS_1_1(0x0059b660, 0x4)
int t_caravan::get_owner_number() const
{
    // Body unavailable.
}

// === .rdata (4 symbols) ===

// confidence:B; rtti-order; map:43827
DATA_CHS_1_1_COMPGEN(0x008e5afc, "const t_caravan::`vftable'{for `t_adv_object_map_info'}")

// confidence:B; rtti-order; map:43828
DATA_CHS_1_1_COMPGEN(0x008e5b30, "const t_caravan::`vftable'{for `t_creature_array'}")

// confidence:A; rtti-name; map:43829
DATA_CHS_1_1_COMPGEN(0x008e5abc, "const t_caravan::`vftable'")

// name:A; map symbol; map:43830
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_caravan::`vbtable'")

// === .rdata$r (8 symbols) ===

// name:A; map symbol; map:50489
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_caravan::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// name:A; map symbol; map:50490
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_caravan::`RTTI Complete Object Locator'{for `t_creature_array'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_object_map_info@@;bcd=510d00;pmd=0,12,4;attributes=16;validated-hierarchy-link; map:50491
DATA_CHS_1_1_COMPGEN(0x00910d00, "t_adv_object_map_info::`RTTI Base Class Descriptor at (0, 12, 4, 16)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_creature_array@@;bcd=510d18;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:50492
DATA_CHS_1_1_COMPGEN(0x00910d18, "t_creature_array::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_caravan@@;bcd=510d30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50493
DATA_CHS_1_1_COMPGEN(0x00910d30, "t_caravan::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_caravan@@;vft=4e5abc;col=510cd0;td=5b0d28;chd=510d60;offset=116;cdOffset=0;validated-hierarchy; map:50494
DATA_CHS_1_1_COMPGEN(0x00910d48, "t_caravan::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_caravan@@;vft=4e5abc;col=510cd0;td=5b0d28;chd=510d60;offset=116;cdOffset=0;validated-hierarchy; map:50495
DATA_CHS_1_1_COMPGEN(0x00910d60, "t_caravan::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_caravan@@;vft=4e5abc;col=510cd0;td=5b0d28;chd=510d60;offset=116;cdOffset=0;validated-hierarchy; map:50496
DATA_CHS_1_1_COMPGEN(0x00910cd0, "const t_caravan::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_caravan@@;td=5b0d28;validated-header; map:58139
DATA_CHS_1_1_COMPGEN(0x009b0d28, "t_caravan `RTTI Type Descriptor'")
