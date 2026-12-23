// combat_ai_move_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 23/45 (A:11 B:2 C:10); unaccounted 22; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (38 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67990; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005befb0, 0x15, STATIC_INIT_DISPATCH, "combat_ai_move_action#1")

// name:C; dyninit; see ledger; map:67991
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_move_action#1")

// confidence:C; dyninit-init; owner-conf-C; map:67992; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005befd0, 0x15, STATIC_INIT_DISPATCH, "combat_ai_move_action#2")

// name:C; dyninit; see ledger; map:67993
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_move_action#2")

// confidence:C; dyninit-init; owner-conf-C; map:67994; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005beff0, 0x15, STATIC_INIT_DISPATCH, "combat_ai_move_action#3")

// name:C; dyninit; see ledger; map:67995
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_move_action#3")

// confidence:C; dyninit-init; owner-conf-C; map:67996; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bf010, 0x15, STATIC_INIT_DISPATCH, "combat_ai_move_action#4")

// name:C; dyninit; see ledger; map:67997
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_move_action#4")

// confidence:C; dyninit-init; owner-conf-C; map:67998; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bf030, 0x10, STATIC_INIT_DISPATCH, "combat_ai_move_action#5")

// name:C; dyninit; see ledger; map:67999
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_move_action#5")

// confidence:C; dyninit-init; owner-conf-C; map:68000; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bf040, 0x15, STATIC_INIT_DISPATCH, "combat_ai_move_action#6")

// name:C; dyninit; see ledger; map:68001
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_move_action#6")

// confidence:C; dyninit-init; owner-conf-C; map:68002; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bf060, 0x16, STATIC_INIT_DISPATCH, "combat_ai_move_action#7")

// name:C; dyninit; see ledger; map:68003
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_move_action#7")

// name:C; dyninit; see ledger; map:68004
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_ai_move_action#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:68005; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bf080, 0xa, STATIC_DTOR, "combat_ai_move_action#7")

// confidence:C; dyninit-init; owner-conf-C; map:68006; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bf090, 0x16, STATIC_INIT_DISPATCH, "combat_ai_move_action#8")

// name:C; dyninit; see ledger; map:68007
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_ai_move_action#8")

// name:C; dyninit; see ledger; map:68008
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_ai_move_action#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:68009; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bf0b0, 0xa, STATIC_DTOR, "combat_ai_move_action#8")

// name:A; map symbol; map:20196
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_ai_move_action::weigh_action(t_combat_ai const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:20197
VA_CHS_1_1(0x005bf0c0, 0x11)
void t_combat_ai_move_action::perform_action()
{
    // Body unavailable.
}

// confidence:A; read; defends if already at the point, else finds the path, walks it back to a cell in reach with the best influence weight and calls begin_move; ret 8 = point by value; map:20198
VA_CHS_1_1(0x005bf0e0, 0x296)
void t_combat_ai_move_action::perform_move(t_battlefield& arg_0, t_map_point_2d arg_1)
{
    // Body unavailable.
}

// confidence:A; read; only for creatures that neither shoot nor cast damage; nearest reachable cell inside the castle within one turn, new move action weight 0.1 * value; map:20199
VA_CHS_1_1(0x005bf380, 0x2bf)
t_counted_ptr<t_abstract_combat_ai_action> generate_hide_in_castle_action(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:68010
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool has_creatures_in_castle(t_battlefield& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; requires castle type 3, walks the castle objects for obstacle type 0x23 (tower) and weighs damage and defense increase; map:20200
VA_CHS_1_1(0x005bf640, 0x2c7)
t_counted_ptr<t_abstract_combat_ai_action> generate_move_to_tower_action(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; only for shooters or damage casters; scans rows from its own towards the wall thickness line, keeps the row nearest the wall; map:20201
VA_CHS_1_1(0x005bf910, 0x2e1)
t_counted_ptr<t_abstract_combat_ai_action> generate_move_to_wall_action(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls the hide in castle, move to tower and move to wall generators and passes each result to consider_action; map:20202
VA_CHS_1_1(0x005bfc00, 0x167)
void generate_move_actions(t_combat_ai& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68011; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005bfd70, 0x20, STATIC_INIT_DISPATCH, combat_ai_move_action)

// name:A; map symbol; map:20203
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_point::t_combat_path_point()
{
    // Body unavailable.
}

// name:A; map symbol; map:20204
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_path_data::t_combat_path_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:20205
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_ai_move_action::t_combat_ai_move_action(t_battlefield& arg_0, t_map_point_2d arg_1, double arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:20206
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_ai_move_action)

// name:A; map symbol; map:20207
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_ai_move_action)

// name:A; map symbol; map:20208
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_ai_move_action::~t_combat_ai_move_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:20209
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_battlefield::get_castle_row() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20210
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_stationary_combat_object>, std::allocator<t_counted_ptr<t_stationary_combat_object>>>::iterator t_battlefield::castle_begin(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:20211
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_stationary_combat_object>, std::allocator<t_counted_ptr<t_stationary_combat_object>>>::iterator t_battlefield::castle_end(

)
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43906
DATA_CHS_1_1_COMPGEN(0x008e9034, "const t_combat_ai_move_action::`vftable'")

// name:A; map symbol; map:43907
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3ffd8000000000000000

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_ai_move_action@@;bcd=511d30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50702
DATA_CHS_1_1_COMPGEN(0x00911d30, "t_combat_ai_move_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_ai_move_action@@;vft=4e9034;col=511d68;td=5b2090;chd=511d58;offset=0;cdOffset=0;validated-hierarchy; map:50703
DATA_CHS_1_1_COMPGEN(0x00911d48, "t_combat_ai_move_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_ai_move_action@@;vft=4e9034;col=511d68;td=5b2090;chd=511d58;offset=0;cdOffset=0;validated-hierarchy; map:50704
DATA_CHS_1_1_COMPGEN(0x00911d58, "t_combat_ai_move_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_ai_move_action@@;vft=4e9034;col=511d68;td=5b2090;chd=511d58;offset=0;cdOffset=0;validated-hierarchy; map:50705
DATA_CHS_1_1_COMPGEN(0x00911d68, "const t_combat_ai_move_action::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_combat_ai_move_action@@;td=5b2090;validated-header; map:58198
DATA_CHS_1_1_COMPGEN(0x009b2090, "t_combat_ai_move_action `RTTI Type Descriptor'")
