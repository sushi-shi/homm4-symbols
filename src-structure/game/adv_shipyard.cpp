// adv_shipyard.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_shipyard.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 32/64 (A:20 B:10 C:2); unaccounted 32; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (43 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70834; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00463d70, 0x15, STATIC_INIT_DISPATCH, "adv_shipyard#1")

// name:C; dyninit; see ledger; map:70835
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_shipyard#1")

// confidence:B; dyninit-init; owner-conf-B; map:70836; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00463d90, 0x1c, STATIC_INIT_DISPATCH, g_shipyard_registration)

// name:B; dyninit; see ledger; map:70837
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_shipyard_registration)

// name:A; map symbol; map:5729
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_shipyard::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; costs 1000 and 10 of two materials, finds a new ship position, shows "full"/"denied"/"initial" dialog, creates the boat army and subtracts the cost from the owner; map:5730
VA_CHS_1_1(0x00463db0, 0x712)
void t_adv_shipyard::build_ship(t_town_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_shipyard: "no_heroes" dialog for a foreign army without heroes, takes ownership, then build_ship with the leader's town type; map:5731
VA_CHS_1_1(0x004644d0, 0x24a)
void t_adv_shipyard::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5732
VA_CHS_1_1(0x00464720, 0x67)
void t_adv_shipyard::left_double_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; tries t_adventure_map::can_place_new_boat on four strips around the footprint, writes the point through its only argument, returns bool; map:5733
VA_CHS_1_1(0x00464790, 0x1eb)
bool t_adv_shipyard::find_new_ship_position(t_adv_map_point& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:70838
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool find_new_ship_position(
    t_adventure_map const* arg_0,
    t_adv_map_point& arg_1,
    t_map_rect_2d const& arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5734
VA_CHS_1_1(0x00464980, 0xd)
void t_adv_shipyard::read_postplacement(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5735
VA_CHS_1_1(0x00464990, 0x28)
bool t_adv_shipyard::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5736
VA_CHS_1_1(0x004649c0, 0x25)
void t_adv_shipyard::on_removed()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5737
VA_CHS_1_1(0x004649f0, 0x3c0)
void t_adv_shipyard::pathing_destination_query(
    t_adventure_path_point const& arg_0,
    t_adventure_path_finder& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:70839
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void add_pathing_destinations(
    t_adventure_map const* arg_0,
    int arg_1,
    t_adventure_path_point const& arg_2,
    t_adventure_path_finder& arg_3,
    t_map_rect_2d const& arg_4
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70840; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00465030, 0x20)
// adv_shipyard$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:C; dyninit-tinit; owner-conf-C; map:70842; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00465050, 0x5c)
// adv_shipyard$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70843
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_shipyard$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70844
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_shipyard$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70845
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_shipyard$tatexit4
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:5738
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int to_base_class_map_format_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:5739
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_material_array::operator<(t_material_array const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5740
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material_array::t_material_array()
{
    // Body unavailable.
}

// name:A; map symbol; map:5741
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_stack& t_creature_array::get_leader()
{
    // Body unavailable.
}

// name:A; map symbol; map:5742
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_type t_player::get_alignment() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5743
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_map_rect_2d::bottom() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5744
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_map_rect_2d::left() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5745
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_map_rect_2d::right() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5746
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_map_rect_2d::top() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5747
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_path_search_type t_adventure_enemy_marker::get_path_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5748
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_int_array<7>::t_int_array<7>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5749
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int const* t_int_array<7>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5750
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_shipyard>::t_object_registration<t_adv_shipyard>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5751
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_shipyard>::t_object_factory<t_adv_shipyard>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_shipyard>: news 0x74 bytes and stores the t_owned_scriptable_adv_object and t_adv_shipyard vftables inline; map:5752
VA_CHS_1_1(0x00464db0, 0x189)
t_stationary_adventure_object* t_object_factory<t_adv_shipyard>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5753
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_shipyard::t_adv_shipyard(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5754
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_shipyard)

// confidence:A; read; slot 0 of the three t_adv_shipyard vftables: calls 64f70, the virtual bases, and frees on bit 0; shares its body with map 5754; map:5755
VA_CHS_1_1_COMPGEN(0x00464f40, 0x2d, VECTOR_DELETING_DTOR, t_adv_shipyard)

// name:A; map symbol; map:5756
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_shipyard::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_shipyard deleting dtor: destroys the vector of counted pointers at +0x58, then ~t_adventure_object and the stationary base; map:5757
VA_CHS_1_1(0x00464f70, 0x92)
t_adv_shipyard::~t_adv_shipyard()
{
    // Body unavailable.
}

// confidence:A; read; rep stosd of the argument into 7 dwords at this; map:5758
VA_CHS_1_1(0x00465010, 0x12)
void t_int_array<7>::set(int arg_0)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 64f40; map:5759
VA_CHS_1_1_COMPGEN(0x004650b0, 0x8, VECTOR_DELETING_DTOR, t_adv_shipyard)

// name:A; map symbol; map:5760
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_shipyard)

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:42992
DATA_CHS_1_1_COMPGEN(0x008de7c4, "const t_object_factory<t_adv_shipyard>::`vftable'")

// name:A; map symbol; map:42993
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shipyard::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42994
DATA_CHS_1_1_COMPGEN(0x008de7cc, "const t_adv_shipyard::`vftable'")

// confidence:B; rtti-order; map:42995
DATA_CHS_1_1_COMPGEN(0x008de88c, "const t_adv_shipyard::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42996
DATA_CHS_1_1_COMPGEN(0x008de894, "const t_adv_shipyard::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42997
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shipyard::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42998
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shipyard::`vbtable'{for `t_abstract_stationary_adv_object'}")

// === .rdata$r (11 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_shipyard@@@@;bcd=505db0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48305
DATA_CHS_1_1_COMPGEN(0x00905db0, "t_object_factory<t_adv_shipyard>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_shipyard@@@@;vft=4de7c4;col=505de8;td=5a3bd0;chd=505dd8;offset=0;cdOffset=0;validated-hierarchy; map:48306
DATA_CHS_1_1_COMPGEN(0x00905dc8, "t_object_factory<t_adv_shipyard>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_shipyard@@@@;vft=4de7c4;col=505de8;td=5a3bd0;chd=505dd8;offset=0;cdOffset=0;validated-hierarchy; map:48307
DATA_CHS_1_1_COMPGEN(0x00905dd8, "t_object_factory<t_adv_shipyard>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_shipyard@@@@;vft=4de7c4;col=505de8;td=5a3bd0;chd=505dd8;offset=0;cdOffset=0;validated-hierarchy; map:48308
DATA_CHS_1_1_COMPGEN(0x00905de8, "const t_object_factory<t_adv_shipyard>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48309
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shipyard::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_shipyard@@;vft=4de7cc;col=505e00;td=5a3c10;chd=505e90;offset=112;cdOffset=0;validated-hierarchy; map:48310
DATA_CHS_1_1_COMPGEN(0x00905e00, "const t_adv_shipyard::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48311
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shipyard::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_shipyard@@;bcd=505e48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48312
DATA_CHS_1_1_COMPGEN(0x00905e48, "t_adv_shipyard::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_shipyard@@;vft=4de7cc;col=505e00;td=5a3c10;chd=505e90;offset=112;cdOffset=0;validated-hierarchy; map:48313
DATA_CHS_1_1_COMPGEN(0x00905e60, "t_adv_shipyard::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_shipyard@@;vft=4de7cc;col=505e00;td=5a3c10;chd=505e90;offset=112;cdOffset=0;validated-hierarchy; map:48314
DATA_CHS_1_1_COMPGEN(0x00905e90, "t_adv_shipyard::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48315
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shipyard::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_shipyard@@@@;td=5a3bd0;validated-header; map:57552
DATA_CHS_1_1_COMPGEN(0x009a3bd0, "t_object_factory<t_adv_shipyard> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_shipyard@@;td=5a3c10;validated-header; map:57553
DATA_CHS_1_1_COMPGEN(0x009a3c10, "t_adv_shipyard `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59962
DATA_CHS_1_1(0x009e5170)
t_object_registration<t_adv_shipyard> g_shipyard_registration; // Initial value unavailable.

} // anonymous namespace
