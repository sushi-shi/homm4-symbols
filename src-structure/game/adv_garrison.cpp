// adv_garrison.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_garrison.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 40/80 (A:27 B:11 C:2); unaccounted 40; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (53 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71132; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043cfb0, 0x15, STATIC_INIT_DISPATCH, "adv_garrison#1")

// name:C; dyninit; see ledger; map:71133
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_garrison#1")

// confidence:B; dyninit-init; owner-conf-B; map:71134; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043cfd0, 0x1c, STATIC_INIT_DISPATCH, g_garrison_registration)

// name:B; dyninit; see ledger; map:71135
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_garrison_registration)

// name:A; map symbol; map:4602
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_garrison::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4603
VA_CHS_1_1(0x0043cff0, 0x39)
bool t_adv_garrison::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4604
VA_CHS_1_1(0x0043d030, 0xd)
bool t_adv_garrison::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_garrison: for a non-allied army runs the script, then starts combat with the garrison at +0x54 when it is alive, else ends in visit; map:4605
VA_CHS_1_1(0x0043d040, 0x23e)
void t_adv_garrison::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 23 of t_adv_garrison: script 2 when the attacker lost, else script 1, gravestone and set_owner to the army's owner; map:4606
VA_CHS_1_1(0x0043d280, 0x72)
void t_adv_garrison::on_combat_end(
    t_army* arg_0,
    t_combat_result arg_1,
    t_creature_array* arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; called by activate_trigger: script 3, set_owner when not on the same team, run_garrison_dialog for a human owner; map:4607
VA_CHS_1_1(0x0043d300, 0xa0)
void t_adv_garrison::visit(t_army* arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:4608
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_image_level t_adv_garrison::get_castle_level() const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_adv_garrison and t_mine: returns the attack cursor (+0xfc) for a hostile garrison, else the boat (+0xec) or activate (+0xe4) cursor of the map window; shares its body with map 30004; map:4609
VA_CHS_1_1(0x0043d3a0, 0x7e)
t_bitmap_cursor const& t_adv_garrison::get_cursor(
    t_adventure_map_window const& arg_0,
    t_army const* arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 20 of t_adv_garrison and t_mine, while right_click is slot 36 (t_adv_dwelling, t_adv_blacksmith): opens the garrison dialog when the local player owns the object; shares its body with map 30003; map:4610
VA_CHS_1_1(0x0043d420, 0x30)
void t_adv_garrison::left_double_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:4611
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_garrison::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4612
VA_CHS_1_1(0x0043d450, 0x9f)
bool t_adv_garrison::blocks_army(t_creature_array const& arg_0, t_path_search_type arg_1) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4613
VA_CHS_1_1(0x0043d4f0, 0x109)
bool t_adv_garrison::is_triggered_by(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4614
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float t_adv_garrison::ai_activation_value_drop(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4615
VA_CHS_1_1(0x0043d600, 0xd3)
float t_adv_garrison::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71136; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0043d990, 0x20)
// adv_garrison$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:C; dyninit-tinit; owner-conf-C; map:71138; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0043d9b0, 0x5c)
// adv_garrison$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71139
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_garrison$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_garrison$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71141
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_garrison$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4616
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array& t_ownable_garrisonable_adv_object::get_garrison()
{
    // Body unavailable.
}

// confidence:A; read; true for equal players, false if one is null, else compares the team numbers at +0x1b8; pointer test, two get_team calls and the stack check give exactly the map's 60/3, is_ally has 5 relocations; map:4617
VA_CHS_1_1(0x00810700, 0x28)
bool same_team(t_player const* arg_0, t_player const* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:4618
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_context_hero::t_script_context_hero(
    t_adventure_map* arg_0,
    t_hero* arg_1,
    t_creature_array* arg_2,
    t_player* arg_3,
    t_creature_array* arg_4,
    t_player* arg_5,
    t_adv_map_point const* arg_6
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4619
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_ownable_garrisonable_adv_object::set_can_remove_garrison(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4620
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool defender_lost(t_combat_result arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4621
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_cursor const& t_adventure_map_window::get_activate_cursor() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4622
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_cursor const& t_adventure_map_window::get_attack_cursor() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4623
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_map_point const& t_army::get_destination() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4624
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array const& t_ownable_garrisonable_adv_object::get_garrison() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4625
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float t_ai_army_data_cache::get_bounty() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4626
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_ai_army_data_cache* t_counted_ptr<t_ai_army_data_cache>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4627
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_garrison>::t_object_registration<t_adv_garrison>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4628
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_garrison>::t_object_factory<t_adv_garrison>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_garrison>: news 0xf0 bytes and stores the t_adv_garrison vftables of the inlined constructor; map:4629
VA_CHS_1_1(0x0043d6e0, 0x103)
t_stationary_adventure_object* t_object_factory<t_adv_garrison>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4630
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_garrison::t_adv_garrison(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4631
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_garrison)

// confidence:A; read; slot 0 of t_adv_garrison at all four vftables: calls 3d830, destroys the virtual base at +0xe4, tests bit 0, frees; shares its body with map 4631; map:4632
VA_CHS_1_1_COMPGEN(0x0043d7f0, 0x33, VECTOR_DELETING_DTOR, t_adv_garrison)

// name:A; map symbol; map:4633
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_garrison::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; the call the t_adv_garrison deleting dtor makes before the virtual base, so ~t_adv_garrison with the base cleanup inlined (three event vectors, 4 counted pointers at +0x9c, creature array at +0x54); map:4634
VA_CHS_1_1(0x0043d830, 0x15a)
t_adv_garrison::~t_adv_garrison()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor 35e2f0; destroys three event vectors at +0xac, +0xbc, +0xcc, the four pointers at +0x9c, the creature array at +0x54 and t_owned_adv_object; map:4635
VA_CHS_1_1(0x0075e330, 0x15a)
t_ownable_garrisonable_adv_object::~t_ownable_garrisonable_adv_object()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3d7f0; map:4636
VA_CHS_1_1_COMPGEN(0x0043da10, 0x8, VECTOR_DELETING_DTOR, t_adv_garrison)

// confidence:A; thunk; adjusts this by 0x54 and jumps to 3d7f0; map:4637
VA_CHS_1_1_COMPGEN(0x0043da20, 0x8, VECTOR_DELETING_DTOR, t_adv_garrison)

// confidence:A; thunk; adjusts this by 0x54 and jumps to 35f920; map:4638
VA_CHS_1_1(0x0078ed60, 0x8)
// [thunk]: protected: virtual int t_ownable_garrisonable_adv_object::compute_scouting_range`adjustor{84}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4639
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_garrison)

// name:A; map symbol; map:4640
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_player_color t_owned_adv_object::get_player_color`vtordisp{-4, 140}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4641
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_town_image_level t_adv_garrison::get_castle_level`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4642
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_creature_array* t_creature_array::get_creature_array`adjustor{76}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4643
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_ownable_garrisonable_adv_object* t_ownable_garrisonable_adv_object::get_ownable_garrison`vtordisp{-4, 0}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4644
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_owned_adv_object::get_owner_number`vtordisp{-4, 140}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_ownable_garrisonable_adv_object::get_virtual_position`vtordisp{-4, 0}'(t_adv_map_point&) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (10 symbols) ===

// name:A; map symbol; map:42824
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@400b9c40000000000000

// confidence:A; rtti-name; map:42825
DATA_CHS_1_1_COMPGEN(0x008dc4b4, "const t_object_factory<t_adv_garrison>::`vftable'")

// name:A; map symbol; map:42826
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_garrison::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42827
DATA_CHS_1_1_COMPGEN(0x008dc4c0, "const t_adv_garrison::`vftable'")

// confidence:B; rtti-order; map:42828
DATA_CHS_1_1_COMPGEN(0x008dc580, "const t_adv_garrison::`vftable'{for `t_creature_array'}")

// confidence:B; rtti-order; map:42829
DATA_CHS_1_1_COMPGEN(0x008dc5b4, "const t_adv_garrison::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42830
DATA_CHS_1_1_COMPGEN(0x008dc5bc, "const t_adv_garrison::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42831
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_garrison::`vbtable'")

// name:A; map symbol; map:42832
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_garrison::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42833
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_garrison::`vbtable'{for `t_abstract_stationary_adv_object'}")

// === .rdata$r (13 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_garrison@@@@;bcd=5044c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48015
DATA_CHS_1_1_COMPGEN(0x009044c0, "t_object_factory<t_adv_garrison>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_garrison@@@@;vft=4dc4b4;col=5044f8;td=5a1940;chd=5044e8;offset=0;cdOffset=0;validated-hierarchy; map:48016
DATA_CHS_1_1_COMPGEN(0x009044d8, "t_object_factory<t_adv_garrison>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_garrison@@@@;vft=4dc4b4;col=5044f8;td=5a1940;chd=5044e8;offset=0;cdOffset=0;validated-hierarchy; map:48017
DATA_CHS_1_1_COMPGEN(0x009044e8, "t_object_factory<t_adv_garrison>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_garrison@@@@;vft=4dc4b4;col=5044f8;td=5a1940;chd=5044e8;offset=0;cdOffset=0;validated-hierarchy; map:48018
DATA_CHS_1_1_COMPGEN(0x009044f8, "const t_object_factory<t_adv_garrison>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48019
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_garrison::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_garrison@@;vft=4dc4c0;col=504510;td=5a19a8;chd=5045e0;offset=236;cdOffset=0;validated-hierarchy; map:48020
DATA_CHS_1_1_COMPGEN(0x00904510, "const t_adv_garrison::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48021
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_garrison::`RTTI Complete Object Locator'{for `t_creature_array'}")

// name:A; map symbol; map:48022
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_garrison::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_ownable_garrisonable_adv_object@@;bcd=504570;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48023
DATA_CHS_1_1_COMPGEN(0x00904570, "t_ownable_garrisonable_adv_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_garrison@@;bcd=504588;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48024
DATA_CHS_1_1_COMPGEN(0x00904588, "t_adv_garrison::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_garrison@@;vft=4dc4c0;col=504510;td=5a19a8;chd=5045e0;offset=236;cdOffset=0;validated-hierarchy; map:48025
DATA_CHS_1_1_COMPGEN(0x009045a0, "t_adv_garrison::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_garrison@@;vft=4dc4c0;col=504510;td=5a19a8;chd=5045e0;offset=236;cdOffset=0;validated-hierarchy; map:48026
DATA_CHS_1_1_COMPGEN(0x009045e0, "t_adv_garrison::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48027
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_garrison::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_garrison@@@@;td=5a1940;validated-header; map:57482
DATA_CHS_1_1_COMPGEN(0x009a1940, "t_object_factory<t_adv_garrison> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_ownable_garrisonable_adv_object@@;td=5a1978;validated-header; map:57483
DATA_CHS_1_1_COMPGEN(0x009a1978, "t_ownable_garrisonable_adv_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_garrison@@;td=5a19a8;validated-header; map:57484
DATA_CHS_1_1_COMPGEN(0x009a19a8, "t_adv_garrison `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59951
DATA_CHS_1_1(0x009dc930)
t_object_registration<t_adv_garrison> g_garrison_registration; // Initial value unavailable.

} // anonymous namespace
