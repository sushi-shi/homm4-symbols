// adventure_enemy_marker.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adventure_enemy_marker.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 42/71 (A:38 B:3 C:1); unaccounted 29; skipped std 36.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (47 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70641; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00491410, 0x15, STATIC_INIT_DISPATCH, "adventure_enemy_marker#1")

// name:C; dyninit; see ledger; map:70642
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_enemy_marker#1")

namespace {

// confidence:A; read; slot 0 of t_actual_enemy_data_view: tests bits 0x100 and 0x80000 and compares the 5-bit cost, returns bool; map:8165
VA_CHS_1_1(0x00491430, 0x4c)
bool t_actual_enemy_data_view::compare_point(
    t_adventure_path_data const& arg_0,
    t_adventure_path_data const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_actual_enemy_data_view: writes direction, flag and cost into bits 9 to 19 of the path data; map:8166
VA_CHS_1_1(0x00491480, 0x49)
void t_actual_enemy_data_view::set_point(
    t_adventure_path_data& arg_0,
    t_adventure_path_data const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_visible_enemy_data_view: tests bit 0x200000 and compares the cost in the top 5 bits; map:8167
VA_CHS_1_1(0x004914d0, 0x4c)
bool t_visible_enemy_data_view::compare_point(
    t_adventure_path_data const& arg_0,
    t_adventure_path_data const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_visible_enemy_data_view: writes direction, flag and cost into bits 21 to 31; map:8168
VA_CHS_1_1(0x00491520, 0x4a)
void t_visible_enemy_data_view::set_point(
    t_adventure_path_data& arg_0,
    t_adventure_path_data const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:8169
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool blocked_by_shroud(t_creature_array const& arg_0, t_adventure_tile const& arg_1, t_path_search_type arg_2)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:8170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_path_sector::t_adv_path_sector()
{
    // Body unavailable.
}

// name:A; map symbol; map:8171
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_path_map::t_adv_path_map(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; empties the sector vector and resizes it to size*size*levels*2 null pointers; map:8172
VA_CHS_1_1(0x00491570, 0x12a)
void t_adv_path_map::clear()
{
    // Body unavailable.
}

// confidence:A; read; indexes sectors by coordinate >> 4, news the 0x3c0c-byte t_adv_path_sector and calls mark_enemies when enemies are not marked yet; map:8173
VA_CHS_1_1(0x004916a0, 0x180)
t_adv_path_sector* t_adv_path_map::get_sector(t_adv_map_point const& arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; sizes the path map from the map's levels and size, keeps the map at +0x24, clears flag +0x20 and path type +0x28; map:8174
VA_CHS_1_1(0x00491820, 0x114)
t_adventure_enemy_marker::t_adventure_enemy_marker(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; if not initialised and an army is set, sets flag +0x20 and clears the path map at +4; map:8175
VA_CHS_1_1(0x00491940, 0x19)
void t_adventure_enemy_marker::initialize()
{
    // Body unavailable.
}

// confidence:A; read; loops over 8 directions, checks is_valid, blocks_army, shroud and is_blocked, fills the point, blocked and valid arrays; map:8176
VA_CHS_1_1(0x00491960, 0x1b7)
void t_adventure_enemy_marker::find_blocked_directions(
    t_adventure_path_point const& arg_0,
    t_creature_array const& arg_1,
    bool arg_2,
    t_adv_map_point* arg_3,
    bool* arg_4,
    bool* arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; searches outward from one army with a vector of t_adventure_path_point and marks cells through the data view argument; map:8177
VA_CHS_1_1(0x00491b20, 0x9f4)
void t_adventure_enemy_marker::mark_enemy(
    t_army const* arg_0,
    t_adventure_path_finder_enemy_data_view const& arg_1,
    t_skill_mastery arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; profile string "mark_enemies"; loops the map's armies in range and calls mark_enemy with the actual and visible views; map:8178
VA_CHS_1_1(0x00492520, 0x3a0)
void t_adventure_enemy_marker::mark_enemies(t_adv_map_point const& arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:70643; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004928c0, 0xa)
// t_adventure_enemy_marker::mark_enemies$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; stores the army at 0 and clears the initialised flag +0x20 when it changes; map:8179
VA_CHS_1_1(0x004928e0, 0x13)
void t_adventure_enemy_marker::set_army(t_creature_array* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the path type at +0x28 and clears the initialised flag +0x20 when it changes; map:8180
VA_CHS_1_1(0x00492900, 0x15)
void t_adventure_enemy_marker::set_path_type(t_path_search_type arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70644; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00492e20, 0x20)
// adventure_enemy_marker$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70646; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00492e40, 0x5c)
// adventure_enemy_marker$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70647
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_enemy_marker$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70648
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_enemy_marker$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70649
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_enemy_marker$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:8181
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_path_sector)

// name:A; map symbol; map:8182
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_path_sector)

// name:A; map symbol; map:8183
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_path_sector::~t_adv_path_sector()
{
    // Body unavailable.
}

// name:A; map symbol; map:8184
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_path_sector::enemies_are_marked() const
{
    // Body unavailable.
}

// name:A; map symbol; map:8185
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_path_sector::set_enemies_marked(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:8186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_path_map::set_parent(t_adventure_enemy_marker* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:8187
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direction opposite(t_direction arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:8188
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direction clockwise(t_direction arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:8189
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_direction counter_clockwise(t_direction arg_0, int arg_1)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:8190
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actual_enemy_data_view::t_actual_enemy_data_view()
{
    // Body unavailable.
}

// name:A; map symbol; map:8191
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actual_enemy_data_view::~t_actual_enemy_data_view()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; only stores vftable t_adventure_path_finder_enemy_data_view and returns nothing: its dtor, unwound by mark_enemies; map:8192
VA_CHS_1_1(0x004928d0, 0x7)
t_adventure_path_finder_enemy_data_view::~t_adventure_path_finder_enemy_data_view()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:8193
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_visible_enemy_data_view::t_visible_enemy_data_view()
{
    // Body unavailable.
}

// name:A; map symbol; map:8194
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_visible_enemy_data_view::~t_visible_enemy_data_view()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:8195
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_path_finder_enemy_data_view::t_adventure_path_finder_enemy_data_view()
{
    // Body unavailable.
}

// name:A; map symbol; map:8216
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_path_sector>::t_counted_ptr<t_adv_path_sector>()
{
    // Body unavailable.
}

// name:A; map symbol; map:8217
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_path_sector* t_counted_ptr<t_adv_path_sector>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:8218
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_path_sector>& t_counted_ptr<t_adv_path_sector>::operator=(t_adv_path_sector* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:8219
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_path_sector* t_counted_ptr<t_adv_path_sector>::operator t_adv_path_sector*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:8220
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_path_sector* t_counted_ptr<t_adv_path_sector>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:8229
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_path_sector>::t_counted_ptr<t_adv_path_sector>(
    t_counted_ptr<t_adv_path_sector> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:8230
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_path_sector>& t_counted_ptr<t_adv_path_sector>::operator=(
    t_counted_ptr<t_adv_path_sector> const& arg_0
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:8233
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_compare_move_cost::operator()(
    t_adventure_path_point const& arg_0,
    t_adventure_path_point const& arg_1
) const
{
    // Body unavailable.
}

} // anonymous namespace

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:43164
DATA_CHS_1_1_COMPGEN(0x008e07b4, "const t_adv_path_sector::`vftable'")

// confidence:A; rtti-name; map:43165
DATA_CHS_1_1_COMPGEN(0x008e07c8, "const t_actual_enemy_data_view::`vftable'")

// confidence:A; rtti-name; map:43166
DATA_CHS_1_1_COMPGEN(0x008e07d4, "const t_adventure_path_finder_enemy_data_view::`vftable'")

// confidence:A; rtti-name; map:43167
DATA_CHS_1_1_COMPGEN(0x008e07bc, "const t_visible_enemy_data_view::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_path_sector@@;bcd=507a20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48638
DATA_CHS_1_1_COMPGEN(0x00907a20, "t_adv_path_sector::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_path_sector@@;vft=4e07b4;col=507a58;td=5a5018;chd=507a48;offset=0;cdOffset=0;validated-hierarchy; map:48639
DATA_CHS_1_1_COMPGEN(0x00907a38, "t_adv_path_sector::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_path_sector@@;vft=4e07b4;col=507a58;td=5a5018;chd=507a48;offset=0;cdOffset=0;validated-hierarchy; map:48640
DATA_CHS_1_1_COMPGEN(0x00907a48, "t_adv_path_sector::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_path_sector@@;vft=4e07b4;col=507a58;td=5a5018;chd=507a48;offset=0;cdOffset=0;validated-hierarchy; map:48641
DATA_CHS_1_1_COMPGEN(0x00907a58, "const t_adv_path_sector::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_path_finder_enemy_data_view@@;bcd=507af0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48642
DATA_CHS_1_1_COMPGEN(0x00907af0, "t_adventure_path_finder_enemy_data_view::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_actual_enemy_data_view@?%C:\work\game\adventure_enemy_marker.cpp2848429183@@;bcd=507b08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48643
DATA_CHS_1_1_COMPGEN(0x00907b08, "t_actual_enemy_data_view::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_actual_enemy_data_view@?%C:\work\game\adventure_enemy_marker.cpp2848429183@@;vft=4e07c8;col=507b40;td=5a50d0;chd=507b30;offset=0;cdOffset=0;validated-hierarchy; map:48644
DATA_CHS_1_1_COMPGEN(0x00907b20, "t_actual_enemy_data_view::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_actual_enemy_data_view@?%C:\work\game\adventure_enemy_marker.cpp2848429183@@;vft=4e07c8;col=507b40;td=5a50d0;chd=507b30;offset=0;cdOffset=0;validated-hierarchy; map:48645
DATA_CHS_1_1_COMPGEN(0x00907b30, "t_actual_enemy_data_view::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_actual_enemy_data_view@?%C:\work\game\adventure_enemy_marker.cpp2848429183@@;vft=4e07c8;col=507b40;td=5a50d0;chd=507b30;offset=0;cdOffset=0;validated-hierarchy; map:48646
DATA_CHS_1_1_COMPGEN(0x00907b40, "const t_actual_enemy_data_view::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_path_finder_enemy_data_view@@;vft=4e07d4;col=507a88;td=5a5098;chd=507a78;offset=0;cdOffset=0;validated-hierarchy; map:48647
DATA_CHS_1_1_COMPGEN(0x00907a6c, "t_adventure_path_finder_enemy_data_view::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_path_finder_enemy_data_view@@;vft=4e07d4;col=507a88;td=5a5098;chd=507a78;offset=0;cdOffset=0;validated-hierarchy; map:48648
DATA_CHS_1_1_COMPGEN(0x00907a78, "t_adventure_path_finder_enemy_data_view::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_path_finder_enemy_data_view@@;vft=4e07d4;col=507a88;td=5a5098;chd=507a78;offset=0;cdOffset=0;validated-hierarchy; map:48649
DATA_CHS_1_1_COMPGEN(0x00907a88, "const t_adventure_path_finder_enemy_data_view::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_visible_enemy_data_view@?%C:\work\game\adventure_enemy_marker.cpp2848429183@@;bcd=507aa0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48650
DATA_CHS_1_1_COMPGEN(0x00907aa0, "t_visible_enemy_data_view::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_visible_enemy_data_view@?%C:\work\game\adventure_enemy_marker.cpp2848429183@@;vft=4e07bc;col=507ad8;td=5a5038;chd=507ac8;offset=0;cdOffset=0;validated-hierarchy; map:48651
DATA_CHS_1_1_COMPGEN(0x00907ab8, "t_visible_enemy_data_view::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_visible_enemy_data_view@?%C:\work\game\adventure_enemy_marker.cpp2848429183@@;vft=4e07bc;col=507ad8;td=5a5038;chd=507ac8;offset=0;cdOffset=0;validated-hierarchy; map:48652
DATA_CHS_1_1_COMPGEN(0x00907ac8, "t_visible_enemy_data_view::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_visible_enemy_data_view@?%C:\work\game\adventure_enemy_marker.cpp2848429183@@;vft=4e07bc;col=507ad8;td=5a5038;chd=507ac8;offset=0;cdOffset=0;validated-hierarchy; map:48653
DATA_CHS_1_1_COMPGEN(0x00907ad8, "const t_visible_enemy_data_view::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_path_sector@@;td=5a5018;validated-header; map:57641
DATA_CHS_1_1_COMPGEN(0x009a5018, "t_adv_path_sector `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_path_finder_enemy_data_view@@;td=5a5098;validated-header; map:57642
DATA_CHS_1_1_COMPGEN(0x009a5098, "t_adventure_path_finder_enemy_data_view `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_actual_enemy_data_view@?%C:\work\game\adventure_enemy_marker.cpp2848429183@@;td=5a50d0;validated-header; map:57643
DATA_CHS_1_1_COMPGEN(0x009a50d0, "t_actual_enemy_data_view `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_visible_enemy_data_view@?%C:\work\game\adventure_enemy_marker.cpp2848429183@@;td=5a5038;validated-header; map:57644
DATA_CHS_1_1_COMPGEN(0x009a5038, "t_visible_enemy_data_view `RTTI Type Descriptor'")
