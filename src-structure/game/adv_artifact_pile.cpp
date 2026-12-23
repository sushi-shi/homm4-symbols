// adv_artifact_pile.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_artifact_pile.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 110/248 (A:97 B:12 C:1); unaccounted 138; skipped std 40.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (158 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71221; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00430df0, 0x15, STATIC_INIT_DISPATCH, "adv_artifact_pile#1")

// name:C; dyninit; see ledger; map:71222
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_artifact_pile#1")

// confidence:B; dyninit-init; owner-conf-B; map:71223; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00430e10, 0x1c, STATIC_INIT_DISPATCH, k_registration)

// name:B; dyninit; see ledger; map:71224
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_registration)

// confidence:A; read; ret 8 (string, vbase flag); empty artifact vector at +0x4c and visibility vector at +0x5c, stores the t_adv_artifact_pile vftables; map:3848
VA_CHS_1_1(0x00430e30, 0x12f)
t_adv_artifact_pile::t_adv_artifact_pile(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; ret 8 (bool, vbase flag); picks "Internal.Artifact_Pile.Ocean" or ".Land" by the bool and stores the t_adv_artifact_pile vftables; map:3849
VA_CHS_1_1(0x00431040, 0x199)
t_adv_artifact_pile::t_adv_artifact_pile(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_artifact_pile; "empty" text or a t_dialog_booty with the artifact list at +0x48, auto_distribute_booty for the computer; map:3850
VA_CHS_1_1(0x004311e0, 0x38c)
void t_adv_artifact_pile::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; ret 0xc (list, two players); appends the list's artifacts to +0x48 and sets the visibility byte at +0x58 for each player's number (+0x1b8): add_artifacts, not vector insert; map:3851
VA_CHS_1_1(0x00431570, 0x2e7)
void t_adv_artifact_pile::add_artifacts(t_artifact_list const& arg_0, t_player* arg_1, t_player* arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:3852
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_artifact_pile::add_player(t_player* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns int 0 in slot 13 of t_adv_artifact_pile and t_adventure_object, the slot where t_adv_abandoned_mine returns its version 4; shares its body with map 11902; map:3853
VA_CHS_1_1(0x00431a50, 0x3)
int t_adv_artifact_pile::get_version() const
{
    // Body unavailable.
}

// confidence:A; read; returns false in slot 42 of t_adv_artifact_pile, where t_single_use_object keeps the true-returning body, between read (41) and write (43); shares its body with map 352; map:3854
VA_CHS_1_1(0x00431a60, 0x3)
bool t_adv_artifact_pile::is_deleted_by_deletion_marker() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3855
VA_CHS_1_1(0x00431a70, 0x1db)
bool t_adv_artifact_pile::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 24 of the t_adv_artifact_pile virtual base vftable; true without shroud or when the tile is visible, else the player's byte in the pile's visibility array; map:3856
VA_CHS_1_1(0x00431ed0, 0xdb)
bool t_adv_artifact_pile::is_visible_to(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3857
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_artifact_pile::can_be_hidden() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3858
VA_CHS_1_1(0x00431fb0, 0xa0)
bool t_adv_artifact_pile::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; ECX counted pointer, EDX map, point by value (ret 0x10); true with the pile found on the tile by dynamic cast, else whether the tile is free; map:3859
VA_CHS_1_1(0x00432050, 0x167)
bool t_adv_artifact_pile::is_good_creation_point(
    t_adv_map_point arg_0,
    t_counted_ptr<t_adv_artifact_pile>& arg_1,
    t_adventure_map* arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; binds a scanner handler, calls t_adventure_object::scan_adjacent_spaces and returns the found point and pile through the two reference arguments; map:3860
VA_CHS_1_1(0x004321c0, 0x240)
bool t_adv_artifact_pile::scan_for_good_creation_point(
    t_adventure_object const& arg_0,
    t_creature_array const& arg_1,
    t_adv_map_point& arg_2,
    t_counted_ptr<t_adv_artifact_pile>& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; free function (point, bool&, data&): stops when tile +0x1c flag unset, calls is_good_creation_point, stores the point in data +8 and sets *found = 1; map:71225
VA_CHS_1_1(0x00432400, 0x179)
static void object_pile_scanner(t_adv_map_point const& arg_0, bool& arg_1, t_object_pile_scanner_data& arg_2)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71226; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00433780, 0x20)
// adv_artifact_pile$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71228; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004337a0, 0x5c)
// adv_artifact_pile$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71229
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_artifact_pile$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71230
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_artifact_pile$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71231
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_artifact_pile$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3861
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_artifact_pile)

// confidence:A; read; slot 0 of all three t_adv_artifact_pile vftables; calls 30f90, then the virtual base dtor at +0x6c, frees on bit 0; shares its body with map 3861; map:3862
VA_CHS_1_1_COMPGEN(0x00430f60, 0x2d, VECTOR_DELETING_DTOR, t_adv_artifact_pile)

// name:A; map symbol; map:3863
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_list::t_artifact_list()
{
    // Body unavailable.
}

// confidence:A; read; destroys 0x58-byte t_artifact elements (counted-pointer vector +8, strings +0x18/28/38/48), frees +4; cleans up the t_artifact_list copied by 15da10 in end_combat (42230 is the plain vector dtor); map:3864
VA_CHS_1_1(0x0047f0c0, 0xe2)
t_artifact_list::~t_artifact_list()
{
    // Body unavailable.
}

// name:A; map symbol; map:3865
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_artifact_pile::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_artifact_pile deleting dtor; frees +0x5c, destroys the 0x58-byte artifacts at +0x4c, then ~t_adventure_object and the stationary base; map:3866
VA_CHS_1_1(0x00430f90, 0xa7)
t_adv_artifact_pile::~t_adv_artifact_pile()
{
    // Body unavailable.
}

// name:A; map symbol; map:3867
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_booty>::~t_counted_ptr<t_dialog_booty>()
{
    // Body unavailable.
}

// confidence:A; read; returns t_player +0x1b8, the value adventure frame passes to set_team_view and is_allied tests compare; called on get_local_player() for the map renderer's int argument; map:3868
VA_CHS_1_1(0x00656bd0, 0x7)
int t_player::get_team() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3869
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_bool_array::operator[](int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3870
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_tile const& t_adventure_map::operator[](t_level_map_point_2d arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; free function returning whether *ECX and *EDX agree in three ints and the bool at +0xc, the layout of t_adv_map_point; only the gateway activate_trigger functions call it; map:3871
VA_CHS_1_1(0x0043b7d0, 0x30)
bool operator==(t_adv_map_point const& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; t_adventure_tile::is_blocked(bool): the bool picks !byte[+0x15] or byte[+0x14]!=0; ECX is the tile returned by get_tile, the argument is a bool, not a point; map:3872
VA_CHS_1_1(0x004771c0, 0x23)
bool t_adventure_tile::is_blocked(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3873
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_tile::has_bridge() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3874
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_object& t_adventure_map::get_adv_object(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3875
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_adv_map_point const&, bool&>::~t_handler_2<t_adv_map_point const&, bool&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3876
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_adv_map_point const&, bool&>>::~t_counted_ptr<t_handler_base_2<t_adv_map_point const&, bool&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3877
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_object::is_on_map() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3878
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_tile::has_ramp() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3879
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_tile& t_adventure_map::get_adv_tile(t_level_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3880
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_map::is_open(t_adv_map_point const& arg_0, t_creature_array const& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3881
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_tile const& t_adventure_map::get_adv_tile(t_level_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:3882
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_pile_scanner_data::t_object_pile_scanner_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:3883
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_pile_scanner_data::~t_object_pile_scanner_data()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:3884
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::~t_handler_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3885
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::t_handler_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>(
    t_handler_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3886
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::~t_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3887
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::t_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>(
    t_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3888
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_artifact_pile>::~t_counted_ptr<t_adv_artifact_pile>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3889
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>>::~t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3890
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>>::~t_counted_ptr<t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_adv_map_point const&, bool&>* t_handler_2<t_adv_map_point const&, bool&>::operator t_handler_base_2<t_adv_map_point const&, bool&>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3903
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::t_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>(
    t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3905
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_discard_2nd_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::t_discard_2nd_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>(
    t_handler_base_2<t_adv_map_point const&, bool&>* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_discard_2nd_handler_3: calls operator() of the wrapped 2-argument handler (+4) with arguments 1 and 3, dropping the 2nd; map:3906
VA_CHS_1_1(0x00432780, 0x1c)
void t_discard_2nd_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::operator()(
    t_adv_map_point const& arg_0,
    t_adv_map_point const& arg_1,
    bool& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3907
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_discard_2nd_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>")

// confidence:A; read; slot 0 of t_discard_2nd_handler_3 at both vftables: calls 32800, tests bit 0, frees; shares its body with map 3907; map:3908
VA_CHS_1_1_COMPGEN(0x004327a0, 0x1e, VECTOR_DELETING_DTOR, "t_discard_2nd_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>")

// confidence:A; read; zeroes refcount +4, stores t_abstract_function_3 then t_handler_base_3 (point, point, bool&) vftables and returns this; map:3909
VA_CHS_1_1(0x004327c0, 0x1e)
t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3910
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::~t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3911
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>::~t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3912
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>")

// confidence:A; read; slot 0 of t_abstract_function_3 (point, point, bool&): stores that vftable, tests bit 0, frees; shares its body with map 3912; map:3913
VA_CHS_1_1_COMPGEN(0x004327e0, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>")

// confidence:A; read; called by the t_discard_2nd_handler_3 deleting dtor: releases counted handler at +0xc, then restores t_abstract_function_3 (point, point, bool&) and t_counted_object vftables; map:3914
VA_CHS_1_1(0x00432800, 0x66)
t_discard_2nd_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::~t_discard_2nd_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3915
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>")

// name:A; map symbol; map:3916
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>")

// name:A; map symbol; map:3917
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>::t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3925
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_adv_map_point const&, bool&>::t_handler_2<t_adv_map_point const&, bool&>(
    t_handler_base_2<t_adv_map_point const&, bool&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3926
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_adv_map_point const&, bool&>::operator()(t_adv_map_point const& arg_0, bool& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3932
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_adv_map_point const&, bool&>>::t_counted_ptr<t_handler_base_2<t_adv_map_point const&, bool&>>(
    t_handler_base_2<t_adv_map_point const&, bool&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3933
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_adv_map_point const&, bool&>* t_counted_ptr<t_handler_base_2<t_adv_map_point const&, bool&>>::operator t_handler_base_2<t_adv_map_point const&, bool&>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3934
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_adv_map_point const&, bool&>& t_counted_ptr<t_handler_base_2<t_adv_map_point const&, bool&>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3935
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>>::t_counted_ptr<t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>>(
    t_counted_ptr<t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3936
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>>::t_counted_ptr<t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>>(
    t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3937
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_object& t_counted_ptr<t_adventure_object>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3938
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_tile const& t_basic_isometric_map<t_isometric_tile_map_base, t_adventure_tile>::get(
    t_level_map_point_2d const& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; index = levels[+0x14][level] + y*width(+8) + x, times 0x44 plus base at +0x20: t_basic_isometric_map<t_adventure_tile>::get(t_level_map_point_2d), same access set_dwelling inlines on map +0x2b4 (const twin 3938 would fold here); map:3939
VA_CHS_1_1(0x00444e20, 0x34)
t_adventure_tile& t_basic_isometric_map<t_isometric_tile_map_base, t_adventure_tile>::get(
    t_level_map_point_2d const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3940
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_artifact_pile>::t_object_registration<t_adv_artifact_pile>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3941
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_booty>::t_counted_ptr<t_dialog_booty>(t_dialog_booty* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3942
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_booty* t_counted_ptr<t_dialog_booty>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3943
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_artifact_pile>::t_counted_ptr<t_adv_artifact_pile>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3944
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_artifact_pile>& t_counted_ptr<t_adv_artifact_pile>::operator=(
    t_counted_ptr<t_adv_artifact_pile> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3945
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_artifact_pile>& t_counted_ptr<t_adv_artifact_pile>::operator=(t_adv_artifact_pile* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3946
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>>::t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>>(
    t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; news a 0x10 t_function_handler_3 with the t_object_pile_scanner_data vftables, stores the function pointer (EDX) at +0xc and returns the counted pointer through ECX; map:3947
VA_CHS_1_1(0x00432eb0, 0x4e)
t_handler_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&> function_3_handler(
    void (* arg_0)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&)
)
{
    // Body unavailable.
}

// confidence:A; read; news a 0x14 t_add_3rd_handler_2<..., t_object_pile_scanner_data&>, stores data reference (EDX) at +0xc and the handler at +0x10, returns it through ECX and releases the by-value handler; map:3948
VA_CHS_1_1(0x00432f00, 0xbb)
t_handler_2<t_adv_map_point const&, bool&> add_3rd_argument(
    t_handler_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&> arg_0,
    t_object_pile_scanner_data& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; copies two dwords, the counted-pointer vector at +8 and four strings at +0x18/+0x28/+0x38/+0x48: copy constructor of the 0x58-byte t_artifact, called 14 times over the hero's artifact array; map:3956
VA_CHS_1_1(0x0059c660, 0x129)
t_artifact::t_artifact(t_artifact const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_artifact_effect_list copy constructor with the vector copy expanded: allocator byte, news size * 4 bytes, copies pointers with add-ref; the plain vector copy constructor 3958 is merged into 2cf650, whose shape its three sibling vectors share; map:3957
VA_CHS_1_1(0x0050bdf0, 0x6c)
t_artifact_effect_list::t_artifact_effect_list(t_artifact_effect_list const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_artifact_pile>::t_object_factory<t_adv_artifact_pile>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_artifact_pile>: news 0x78 bytes and runs the t_adv_artifact_pile(string const&) constructor; map:3961
VA_CHS_1_1(0x00432e40, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_artifact_pile>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; calls be60 (t_artifact destructor), tests bit 0, frees: no vtable refers to it, loops with stride 0x58 call it with 0; map:3962
VA_CHS_1_1_COMPGEN(0x004335f0, 0x1e, SCALAR_DELETING_DTOR, t_artifact)

// name:A; map symbol; map:3965
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::t_handler_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>(
    t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3966
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>* t_handler_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::operator t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&), t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&), t_adv_map_point const&, bool&, t_object_pile_scanner_data&>(
    void (* arg_0)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_function_handler_3 for four signatures: passes the three arguments in ECX, EDX and stack to the function pointer at +0xc (this is adjusted by 8); shares its body with map 11988,26379,32116; map:3968
VA_CHS_1_1(0x00433610, 0x15)
void t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&), t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::operator()(
    t_adv_map_point const& arg_0,
    bool& arg_1,
    t_object_pile_scanner_data& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3969
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>(
    t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>* arg_0,
    t_object_pile_scanner_data& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3970
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::operator()(
    t_adv_map_point const& arg_0,
    bool& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3971
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&), t_adv_map_point const&, bool&, t_object_pile_scanner_data&>")

// confidence:A; read; slot 0 of t_function_handler_3 for t_object_pile_scanner_data at both vftables: calls 33690, tests bit 0, frees; shares its body with map 3971; map:3972
VA_CHS_1_1_COMPGEN(0x00433650, 0x1e, SCALAR_DELETING_DTOR, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&), t_adv_map_point const&, bool&, t_object_pile_scanner_data&>")

// name:A; map symbol; map:3973
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3974
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>")

// confidence:A; read; slot 0 of t_add_3rd_handler_2 for t_object_pile_scanner_data at both vftables: calls 336c0, tests bit 0, frees; shares its body with map 3974; map:3975
VA_CHS_1_1_COMPGEN(0x00433670, 0x1e, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>")

// name:A; map symbol; map:3976
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_adv_map_point const&, bool&>::t_handler_base_2<t_adv_map_point const&, bool&>()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_handler_base_2 (point, bool&) deleting dtor 33760: restores t_abstract_function_2 at +8 and t_counted_object; map:3977
VA_CHS_1_1(0x00433730, 0x21)
t_handler_base_2<t_adv_map_point const&, bool&>::~t_handler_base_2<t_adv_map_point const&, bool&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3978
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_adv_map_point const&, bool&>::~t_abstract_function_2<void, t_adv_map_point const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3979
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_adv_map_point const&, bool&>")

// confidence:A; read; slot 0 of t_abstract_function_2 (point, bool&): stores that vftable, tests bit 0, frees; shares its body with map 3979; map:3980
VA_CHS_1_1_COMPGEN(0x00432fc0, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_adv_map_point const&, bool&>")

// confidence:A; read; called by the t_function_handler_3 deleting dtor 33650: restores t_abstract_function_3<..., t_object_pile_scanner_data&> at +8 and t_counted_object; map:3981
VA_CHS_1_1(0x00433690, 0x21)
t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&), t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::~t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&), t_adv_map_point const&, bool&, t_object_pile_scanner_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3982
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::~t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3983
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::~t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3984
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&>")

// confidence:A; read; slot 0 of t_abstract_function_3 for t_object_pile_scanner_data: stores that vftable, tests bit 0, frees; shares its body with map 3984; map:3985
VA_CHS_1_1_COMPGEN(0x00433630, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&>")

// name:A; map symbol; map:3986
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>")

// name:A; map symbol; map:3987
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>")

// name:A; map symbol; map:3988
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_add_3rd_handler_2 deleting dtor: releases the wrapped handler at +0x10, then restores t_abstract_function_2 (point, bool&) and t_counted_object vftables; map:3989
VA_CHS_1_1(0x004336c0, 0x66)
t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::~t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3990
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_adv_map_point const&, bool&>")

// confidence:A; read; slot 0 of t_handler_base_2 (point, bool&) at both vftables: calls 33730, tests bit 0, frees; shares its body with map 3990; map:3991
VA_CHS_1_1_COMPGEN(0x00433760, 0x1e, SCALAR_DELETING_DTOR, "t_handler_base_2<t_adv_map_point const&, bool&>")

// name:A; map symbol; map:3992
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_adv_map_point const&, bool&>::t_abstract_function_2<void, t_adv_map_point const&, bool&>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:3995
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::operator()(
    t_adv_map_point const& arg_0,
    bool& arg_1,
    t_object_pile_scanner_data& arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3996
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>>::t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>>(
    t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3997
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>* t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>>::operator t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3998
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>& t_counted_ptr<t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4001
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>")

// name:A; map symbol; map:4002
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_adv_map_point const&, bool&>")

// name:A; map symbol; map:4003
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&), t_adv_map_point const&, bool&, t_object_pile_scanner_data&>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 30f60; map:4004
VA_CHS_1_1_COMPGEN(0x00433810, 0x8, VECTOR_DELETING_DTOR, t_adv_artifact_pile)

// name:A; map symbol; map:4005
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_artifact_pile)

// name:A; map symbol; map:4006
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 32}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4007
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 32}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4008
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 32}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4009
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adv_artifact_pile::can_be_hidden`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4010
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 32}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4011
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 32}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4012
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 32}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4013
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 32}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4014
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 32}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4015
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 32}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4016
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 32}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4017
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 32}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4018
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 32}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4019
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 32}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4020
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 32}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4021
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 32}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4022
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 32}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4023
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 32}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4024
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 32}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4025
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 32}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4026
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 32}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4027
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adv_artifact_pile::is_visible_to`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4028
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 32}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4029
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 32}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4030
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 32}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4031
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 32}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4032
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 33670; map:4033
VA_CHS_1_1_COMPGEN(0x004339c0, 0x8, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 327a0; map:4034
VA_CHS_1_1_COMPGEN(0x004339d0, 0x8, VECTOR_DELETING_DTOR, "t_discard_2nd_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>")

// === .rdata (22 symbols) ===

// name:A; map symbol; map:42727
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_artifact_pile::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42728
DATA_CHS_1_1_COMPGEN(0x008db0cc, "const t_adv_artifact_pile::`vftable'")

// confidence:B; rtti-order; map:42729
DATA_CHS_1_1_COMPGEN(0x008db18c, "const t_adv_artifact_pile::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42730
DATA_CHS_1_1_COMPGEN(0x008db194, "const t_adv_artifact_pile::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42731
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_artifact_pile::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42732
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_artifact_pile::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42733
DATA_CHS_1_1_COMPGEN(0x008db260, "const t_discard_2nd_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::`vftable'{for `t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>'}")

// confidence:B; rtti-order; map:42734
DATA_CHS_1_1_COMPGEN(0x008db26c, "const t_discard_2nd_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:42735
DATA_CHS_1_1_COMPGEN(0x008db274, "const t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::`vftable'{for `t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>'}")

// confidence:B; rtti-order; map:42736
DATA_CHS_1_1_COMPGEN(0x008db280, "const t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:42737
DATA_CHS_1_1_COMPGEN(0x008db288, "const t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>::`vftable'")

// confidence:A; rtti-name; map:42738
DATA_CHS_1_1_COMPGEN(0x008db0c4, "const t_object_factory<t_adv_artifact_pile>::`vftable'")

// name:A; map symbol; map:42739
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&), t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`vftable'{for `t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&>'}")

// name:A; map symbol; map:42740
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&), t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:42741
DATA_CHS_1_1_COMPGEN(0x008db2b4, "const t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`vftable'{for `t_abstract_function_2<void, t_adv_map_point const&, bool&>'}")

// confidence:B; rtti-order; map:42742
DATA_CHS_1_1_COMPGEN(0x008db2c0, "const t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42743
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`vftable'{for `t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&>'}")

// name:A; map symbol; map:42744
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:42745
DATA_CHS_1_1_COMPGEN(0x008db2c8, "const t_handler_base_2<t_adv_map_point const&, bool&>::`vftable'{for `t_abstract_function_2<void, t_adv_map_point const&, bool&>'}")

// confidence:B; rtti-order; map:42746
DATA_CHS_1_1_COMPGEN(0x008db2d4, "const t_handler_base_2<t_adv_map_point const&, bool&>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:42747
DATA_CHS_1_1_COMPGEN(0x008db2dc, "const t_abstract_function_2<void, t_adv_map_point const&, bool&>::`vftable'")

// confidence:A; rtti-name; map:42748
DATA_CHS_1_1_COMPGEN(0x008db2a8, "const t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`vftable'")

// === .rdata$r (56 symbols) ===

// name:A; map symbol; map:47854
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_artifact_pile::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_artifact_pile@@;vft=4db0cc;col=5036d8;td=5a0d60;chd=503760;offset=116;cdOffset=0;validated-hierarchy; map:47855
DATA_CHS_1_1_COMPGEN(0x009036d8, "const t_adv_artifact_pile::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47856
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_artifact_pile::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_artifact_pile@@;bcd=503720;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47857
DATA_CHS_1_1_COMPGEN(0x00903720, "t_adv_artifact_pile::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_artifact_pile@@;vft=4db0cc;col=5036d8;td=5a0d60;chd=503760;offset=116;cdOffset=0;validated-hierarchy; map:47858
DATA_CHS_1_1_COMPGEN(0x00903738, "t_adv_artifact_pile::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_artifact_pile@@;vft=4db0cc;col=5036d8;td=5a0d60;chd=503760;offset=116;cdOffset=0;validated-hierarchy; map:47859
DATA_CHS_1_1_COMPGEN(0x00903760, "t_adv_artifact_pile::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47860
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_artifact_pile::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_discard_2nd_handler_3@ABUt_adv_map_point@@ABU1@AA_N@@;vft=4db260;col=503788;td=5a0e50;chd=503800;offset=8;cdOffset=0;validated-hierarchy; map:47861
DATA_CHS_1_1_COMPGEN(0x00903788, "const t_discard_2nd_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@ABU1@AA_N@@;bcd=5037a0;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:47862
DATA_CHS_1_1_COMPGEN(0x009037a0, "t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_3@ABUt_adv_map_point@@ABU1@AA_N@@;bcd=5037b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47863
DATA_CHS_1_1_COMPGEN(0x009037b8, "t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_discard_2nd_handler_3@ABUt_adv_map_point@@ABU1@AA_N@@;bcd=5037d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47864
DATA_CHS_1_1_COMPGEN(0x009037d0, "t_discard_2nd_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_discard_2nd_handler_3@ABUt_adv_map_point@@ABU1@AA_N@@;vft=4db260;col=503788;td=5a0e50;chd=503800;offset=8;cdOffset=0;validated-hierarchy; map:47865
DATA_CHS_1_1_COMPGEN(0x009037e8, "t_discard_2nd_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_discard_2nd_handler_3@ABUt_adv_map_point@@ABU1@AA_N@@;vft=4db260;col=503788;td=5a0e50;chd=503800;offset=8;cdOffset=0;validated-hierarchy; map:47866
DATA_CHS_1_1_COMPGEN(0x00903800, "t_discard_2nd_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47867
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_discard_2nd_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_handler_base_3@ABUt_adv_map_point@@ABU1@AA_N@@;vft=4db274;col=503870;td=5a0e10;chd=503898;offset=8;cdOffset=0;validated-hierarchy; map:47868
DATA_CHS_1_1_COMPGEN(0x00903870, "const t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_handler_base_3@ABUt_adv_map_point@@ABU1@AA_N@@;vft=4db274;col=503870;td=5a0e10;chd=503898;offset=8;cdOffset=0;validated-hierarchy; map:47869
DATA_CHS_1_1_COMPGEN(0x00903888, "t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_handler_base_3@ABUt_adv_map_point@@ABU1@AA_N@@;vft=4db274;col=503870;td=5a0e10;chd=503898;offset=8;cdOffset=0;validated-hierarchy; map:47870
DATA_CHS_1_1_COMPGEN(0x00903898, "t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47871
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@ABU1@AA_N@@;bcd=503828;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47872
DATA_CHS_1_1_COMPGEN(0x00903828, "t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@ABU1@AA_N@@;vft=4db288;col=503858;td=5a0dc8;chd=503848;offset=0;cdOffset=0;validated-hierarchy; map:47873
DATA_CHS_1_1_COMPGEN(0x00903840, "t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@ABU1@AA_N@@;vft=4db288;col=503858;td=5a0dc8;chd=503848;offset=0;cdOffset=0;validated-hierarchy; map:47874
DATA_CHS_1_1_COMPGEN(0x00903848, "t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@ABU1@AA_N@@;vft=4db288;col=503858;td=5a0dc8;chd=503848;offset=0;cdOffset=0;validated-hierarchy; map:47875
DATA_CHS_1_1_COMPGEN(0x00903858, "const t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_artifact_pile@@@@;bcd=503688;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47876
DATA_CHS_1_1_COMPGEN(0x00903688, "t_object_factory<t_adv_artifact_pile>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_artifact_pile@@@@;vft=4db0c4;col=5036c0;td=5a0d28;chd=5036b0;offset=0;cdOffset=0;validated-hierarchy; map:47877
DATA_CHS_1_1_COMPGEN(0x009036a0, "t_object_factory<t_adv_artifact_pile>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_artifact_pile@@@@;vft=4db0c4;col=5036c0;td=5a0d28;chd=5036b0;offset=0;cdOffset=0;validated-hierarchy; map:47878
DATA_CHS_1_1_COMPGEN(0x009036b0, "t_object_factory<t_adv_artifact_pile>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_artifact_pile@@@@;vft=4db0c4;col=5036c0;td=5a0d28;chd=5036b0;offset=0;cdOffset=0;validated-hierarchy; map:47879
DATA_CHS_1_1_COMPGEN(0x009036c0, "const t_object_factory<t_adv_artifact_pile>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47880
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&), t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&>'}")

// name:A; map symbol; map:47881
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// name:A; map symbol; map:47882
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:47883
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&), t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:47884
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&), t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Base Class Array'")

// name:A; map symbol; map:47885
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&), t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47886
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&), t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_3rd_handler_2@ABUt_adv_map_point@@AA_NAAUt_object_pile_scanner_data@?%C:\work\game\adv_artifact_pile.cpp744017704@@@@;vft=4db2b4;col=5039f8;td=5a1090;chd=503a70;offset=8;cdOffset=0;validated-hierarchy; map:47887
DATA_CHS_1_1_COMPGEN(0x009039f8, "const t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_adv_map_point const&, bool&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XABUt_adv_map_point@@AA_N@@;bcd=503a10;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:47888
DATA_CHS_1_1_COMPGEN(0x00903a10, "t_abstract_function_2<void, t_adv_map_point const&, bool&>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@ABUt_adv_map_point@@AA_N@@;bcd=503a28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47889
DATA_CHS_1_1_COMPGEN(0x00903a28, "t_handler_base_2<t_adv_map_point const&, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_3rd_handler_2@ABUt_adv_map_point@@AA_NAAUt_object_pile_scanner_data@?%C:\work\game\adv_artifact_pile.cpp744017704@@@@;bcd=503a40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47890
DATA_CHS_1_1_COMPGEN(0x00903a40, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_3rd_handler_2@ABUt_adv_map_point@@AA_NAAUt_object_pile_scanner_data@?%C:\work\game\adv_artifact_pile.cpp744017704@@@@;vft=4db2b4;col=5039f8;td=5a1090;chd=503a70;offset=8;cdOffset=0;validated-hierarchy; map:47891
DATA_CHS_1_1_COMPGEN(0x00903a58, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_3rd_handler_2@ABUt_adv_map_point@@AA_NAAUt_object_pile_scanner_data@?%C:\work\game\adv_artifact_pile.cpp744017704@@@@;vft=4db2b4;col=5039f8;td=5a1090;chd=503a70;offset=8;cdOffset=0;validated-hierarchy; map:47892
DATA_CHS_1_1_COMPGEN(0x00903a70, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47893
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:47894
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&>'}")

// name:A; map symbol; map:47895
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Base Class Array'")

// name:A; map symbol; map:47896
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47897
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_handler_base_2@ABUt_adv_map_point@@AA_N@@;vft=4db2c8;col=5039a8;td=5a1050;chd=5039d0;offset=8;cdOffset=0;validated-hierarchy; map:47898
DATA_CHS_1_1_COMPGEN(0x009039a8, "const t_handler_base_2<t_adv_map_point const&, bool&>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_adv_map_point const&, bool&>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_handler_base_2@ABUt_adv_map_point@@AA_N@@;vft=4db2c8;col=5039a8;td=5a1050;chd=5039d0;offset=8;cdOffset=0;validated-hierarchy; map:47899
DATA_CHS_1_1_COMPGEN(0x009039c0, "t_handler_base_2<t_adv_map_point const&, bool&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_handler_base_2@ABUt_adv_map_point@@AA_N@@;vft=4db2c8;col=5039a8;td=5a1050;chd=5039d0;offset=8;cdOffset=0;validated-hierarchy; map:47900
DATA_CHS_1_1_COMPGEN(0x009039d0, "t_handler_base_2<t_adv_map_point const&, bool&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47901
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_adv_map_point const&, bool&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XABUt_adv_map_point@@AA_N@@;bcd=503a98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47902
DATA_CHS_1_1_COMPGEN(0x00903a98, "t_abstract_function_2<void, t_adv_map_point const&, bool&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XABUt_adv_map_point@@AA_N@@;vft=4db2dc;col=503ac8;td=5a1120;chd=503ab8;offset=0;cdOffset=0;validated-hierarchy; map:47903
DATA_CHS_1_1_COMPGEN(0x00903ab0, "t_abstract_function_2<void, t_adv_map_point const&, bool&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XABUt_adv_map_point@@AA_N@@;vft=4db2dc;col=503ac8;td=5a1120;chd=503ab8;offset=0;cdOffset=0;validated-hierarchy; map:47904
DATA_CHS_1_1_COMPGEN(0x00903ab8, "t_abstract_function_2<void, t_adv_map_point const&, bool&>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XABUt_adv_map_point@@AA_N@@;vft=4db2dc;col=503ac8;td=5a1120;chd=503ab8;offset=0;cdOffset=0;validated-hierarchy; map:47905
DATA_CHS_1_1_COMPGEN(0x00903ac8, "const t_abstract_function_2<void, t_adv_map_point const&, bool&>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@AA_NAAUt_object_pile_scanner_data@?%C:\work\game\adv_artifact_pile.cpp744017704@@@@;bcd=503960;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47906
DATA_CHS_1_1_COMPGEN(0x00903960, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@AA_NAAUt_object_pile_scanner_data@?%C:\work\game\adv_artifact_pile.cpp744017704@@@@;vft=4db2a8;col=503990;td=5a0fc0;chd=503980;offset=0;cdOffset=0;validated-hierarchy; map:47907
DATA_CHS_1_1_COMPGEN(0x00903978, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@AA_NAAUt_object_pile_scanner_data@?%C:\work\game\adv_artifact_pile.cpp744017704@@@@;vft=4db2a8;col=503990;td=5a0fc0;chd=503980;offset=0;cdOffset=0;validated-hierarchy; map:47908
DATA_CHS_1_1_COMPGEN(0x00903980, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@AA_NAAUt_object_pile_scanner_data@?%C:\work\game\adv_artifact_pile.cpp744017704@@@@;vft=4db2a8;col=503990;td=5a0fc0;chd=503980;offset=0;cdOffset=0;validated-hierarchy; map:47909
DATA_CHS_1_1_COMPGEN(0x00903990, "const t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&>::`RTTI Complete Object Locator'")

// === .data (11 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_artifact_pile@@;td=5a0d60;validated-header; map:57453
DATA_CHS_1_1_COMPGEN(0x009a0d60, "t_adv_artifact_pile `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@ABU1@AA_N@@;td=5a0dc8;validated-header; map:57454
DATA_CHS_1_1_COMPGEN(0x009a0dc8, "t_abstract_function_3<void, t_adv_map_point const&, t_adv_map_point const&, bool&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_3@ABUt_adv_map_point@@ABU1@AA_N@@;td=5a0e10;validated-header; map:57455
DATA_CHS_1_1_COMPGEN(0x009a0e10, "t_handler_base_3<t_adv_map_point const&, t_adv_map_point const&, bool&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_discard_2nd_handler_3@ABUt_adv_map_point@@ABU1@AA_N@@;td=5a0e50;validated-header; map:57456
DATA_CHS_1_1_COMPGEN(0x009a0e50, "t_discard_2nd_handler_3<t_adv_map_point const&, t_adv_map_point const&, bool&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_artifact_pile@@@@;td=5a0d28;validated-header; map:57457
DATA_CHS_1_1_COMPGEN(0x009a0d28, "t_object_factory<t_adv_artifact_pile> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_3@XABUt_adv_map_point@@AA_NAAUt_object_pile_scanner_data@?%C:\work\game\adv_artifact_pile.cpp744017704@@@@;td=5a0fc0;validated-header; map:57458
DATA_CHS_1_1_COMPGEN(0x009a0fc0, "t_abstract_function_3<void, t_adv_map_point const&, bool&, t_object_pile_scanner_data&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_3@ABUt_adv_map_point@@AA_NAAUt_object_pile_scanner_data@?%C:\work\game\adv_artifact_pile.cpp744017704@@@@;td=5a0e98;validated-header; map:57459
DATA_CHS_1_1_COMPGEN(0x009a0e98, "t_handler_base_3<t_adv_map_point const&, bool&, t_object_pile_scanner_data&> `RTTI Type Descriptor'")

// name:A; map symbol; map:57460
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_adv_map_point const&, bool&, t_object_pile_scanner_data&), t_adv_map_point const&, bool&, t_object_pile_scanner_data&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XABUt_adv_map_point@@AA_N@@;td=5a1120;validated-header; map:57461
DATA_CHS_1_1_COMPGEN(0x009a1120, "t_abstract_function_2<void, t_adv_map_point const&, bool&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@ABUt_adv_map_point@@AA_N@@;td=5a1050;validated-header; map:57462
DATA_CHS_1_1_COMPGEN(0x009a1050, "t_handler_base_2<t_adv_map_point const&, bool&> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_3rd_handler_2@ABUt_adv_map_point@@AA_NAAUt_object_pile_scanner_data@?%C:\work\game\adv_artifact_pile.cpp744017704@@@@;td=5a1090;validated-header; map:57463
DATA_CHS_1_1_COMPGEN(0x009a1090, "t_add_3rd_handler_2<t_adv_map_point const&, bool&, t_object_pile_scanner_data&> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59946
DATA_CHS_1_1(0x009dc7f8)
t_object_registration<t_adv_artifact_pile> k_registration; // Initial value unavailable.

} // anonymous namespace
