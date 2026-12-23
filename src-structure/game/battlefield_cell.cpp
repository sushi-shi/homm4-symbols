// battlefield_cell.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 24/32 (A:16 B:2 C:6); unaccounted 8; skipped std 3.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (32 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69052; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056b8d0, 0x15, STATIC_INIT_DISPATCH, "battlefield_cell#1")

// name:C; dyninit; see ledger; map:69053
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_cell#1")

// confidence:C; dyninit-init; owner-conf-C; map:69054; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056b8f0, 0x15, STATIC_INIT_DISPATCH, "battlefield_cell#2")

// name:C; dyninit; see ledger; map:69055
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_cell#2")

// confidence:C; dyninit-init; owner-conf-C; map:69056; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056b910, 0x15, STATIC_INIT_DISPATCH, "battlefield_cell#3")

// name:C; dyninit; see ledger; map:69057
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_cell#3")

// confidence:C; dyninit-init; owner-conf-C; map:69058; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056b930, 0x15, STATIC_INIT_DISPATCH, "battlefield_cell#4")

// name:C; dyninit; see ledger; map:69059
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_cell#4")

// confidence:C; dyninit-init; owner-conf-C; map:69060; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056b950, 0x10, STATIC_INIT_DISPATCH, "battlefield_cell#5")

// name:C; dyninit; see ledger; map:69061
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_cell#5")

// confidence:C; dyninit-init; owner-conf-C; map:69062; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056b960, 0x15, STATIC_INIT_DISPATCH, "battlefield_cell#6")

// name:C; dyninit; see ledger; map:69063
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "battlefield_cell#6")

// confidence:A; read; sets the terrain byte to 1, allocates the head nodes of the lists at +4 and +0x10 and sets the flag bits of byte 1; the t_battlefield constructor uses it for the default cell; map:17461
VA_CHS_1_1(0x0056b980, 0x85)
t_battlefield_cell::t_battlefield_cell()
{
    // Body unavailable.
}

// confidence:A; read; appends a counted pointer node to the second list at +0x10 and touches no flags; called by t_battlefield::add_threat; map:17462
VA_CHS_1_1(0x0056ba10, 0xc1)
void t_battlefield_cell::add_threat(t_combat_creature* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the creature in the second list at +0x10, unlinks and frees its node; called by t_battlefield::remove_threat; map:17463
VA_CHS_1_1(0x0056bae0, 0x4d)
void t_battlefield_cell::remove_threat(t_combat_creature* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; clears flag bits 0 and 1 and sets bits 0, 1 and 4 again from three virtual tests on each object of the first list; add and remove run it after a list change; map:17464
VA_CHS_1_1(0x0056bb30, 0x52)
void t_battlefield_cell::update_obstacles()
{
    // Body unavailable.
}

// confidence:A; read; stores the first argument in the low five bits and the second in the high three bits of byte 0; place_castle and initialize_cell_map use it; map:17465
VA_CHS_1_1(0x0056bb90, 0x1d)
void t_battlefield_cell::set_terrain_type(t_terrain_type arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; appends a counted object to the first list at +4 and calls update_obstacles 16bb30; called by t_battlefield::stamp; map:17466
VA_CHS_1_1(0x0056bbb0, 0xb8)
void t_battlefield_cell::add(t_abstract_combat_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; walks the first list with a dynamic cast to t_combat_creature and returns the first with a nonzero count from slot +0x40; map:17467
VA_CHS_1_1(0x0056bc70, 0x56)
t_combat_creature* t_battlefield_cell::get_creature() const
{
    // Body unavailable.
}

// confidence:A; read; no argument, returns the first list object whose dynamic cast to the t_stationary_combat_object type 9ad1e0 works; map:17468
VA_CHS_1_1(0x0056bcd0, 0x39)
t_stationary_combat_object* t_battlefield_cell::get_obstacle() const
{
    // Body unavailable.
}

// confidence:A; read; walks the object list with a dynamic cast to t_stationary_combat_object and compares get_obstacle_type with its argument; no streambuf use, called by get_tower; map:17469
VA_CHS_1_1(0x0056bd10, 0x59)
t_stationary_combat_object* t_battlefield_cell::get_obstacle(t_obstacle_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the first list object that slot +0x24 and the test in its base at +8 accept; called by attackable_hit_test; map:17470
VA_CHS_1_1(0x0056bd70, 0x3e)
t_abstract_combat_object* t_battlefield_cell::get_attackable_object() const
{
    // Body unavailable.
}

// confidence:A; read; finds the object in the first list, unlinks and frees its node, then calls update_obstacles 16bb30; called by t_battlefield::unstamp; map:17471
VA_CHS_1_1(0x0056bdb0, 0x54)
void t_battlefield_cell::remove(t_abstract_combat_object* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17472
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_battlefield_cell::is_blocked(
    t_combat_object_base const* arg_0,
    t_combat_object_base const* arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; returns true for flag bit 2 or for a blocking object other than its one argument, ret 4; called by can_place; map:17473
VA_CHS_1_1(0x0056be10, 0x5b)
bool t_battlefield_cell::is_blocked(t_combat_object_base const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads three bytes through streambuf slot +0x18 into the terrain bits, the variant bits and flag bit 2; called by t_battlefield::read; map:17474
VA_CHS_1_1(0x0056be70, 0xd0)
bool t_battlefield_cell::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes the low five bits, the high three bits and flag bit 2 as bytes through streambuf slot +0x1c with t_streambuf_write_failure; called by t_battlefield::write; map:17475
VA_CHS_1_1(0x0056bf40, 0xb3)
bool t_battlefield_cell::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; zeroes the one byte height and returns this; the t_battlefield constructor uses it for the default vertex; map:17476
VA_CHS_1_1(0x0056c000, 0x6)
t_battlefield_cell_vertex::t_battlefield_cell_vertex()
{
    // Body unavailable.
}

// confidence:A; read; stores the argument as the one byte height, ret 4; called by initialize_cell_vertex_map and read; map:17477
VA_CHS_1_1(0x0056c010, 0x9)
void t_battlefield_cell_vertex::set_height(int arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69064; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0056c020, 0x20)
// battlefield_cell$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:69066; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0056c040, 0x20)
// battlefield_cell$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:69067
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// battlefield_cell$tatexit2
// Function body not reconstructed; signature retained as a comment.
