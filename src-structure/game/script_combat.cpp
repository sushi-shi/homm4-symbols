// script_combat.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 54/106 (A:47 B:6 C:1); unaccounted 52; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (67 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63132; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a0f50, 0x15, STATIC_INIT_DISPATCH, "script_combat#1")

// name:C; dyninit; see ledger; map:63133
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_combat#1")

// name:A; map symbol; map:34641
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_result t_combat_context_script::get_result() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34642
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_combat::t_script_combat()
{
    // Body unavailable.
}

// name:A; map symbol; map:34643
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_combat::t_script_combat(t_script_combat const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_combat, releases the shared creature array at +0x14, then both subactions; map:34644
VA_CHS_1_1(0x007a1020, 0xb1)
t_script_combat::~t_script_combat()
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_combat: branch read, 4 byte target to +0x10, then creature array read or read_version for versions below 5; map:34645
VA_CHS_1_1(0x007a10e0, 0x97)
bool t_script_combat::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_combat: 1 byte target up to 2, t_creature_array::read_from_map, then the branch read_from_map; map:34646
VA_CHS_1_1(0x007a1180, 0x7e)
bool t_script_combat::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_combat: branch write, 4 byte target, t_creature_array::write; map:34647
VA_CHS_1_1(0x007a1200, 0x58)
bool t_script_combat::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34648
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_combat& t_script_combat::operator=(t_script_combat const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_combat: do_action with the hero context's army, player and point, then slot 8 of one subaction; map:34649
VA_CHS_1_1(0x007a1260, 0x42)
void t_script_combat::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_combat: picks the visiting army +0x18 or the garrison +0x1c, do_action, then slot 7 of a subaction: execute(town); map:34650
VA_CHS_1_1(0x007a12b0, 0x77)
void t_script_combat::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34651
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_combat::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_combat: do_action with the context's army, then slot 5 of a subaction: execute(army); the global one is the empty body in slot 4; map:34652
VA_CHS_1_1(0x007a1330, 0x42)
void t_script_combat::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34653
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_combat::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34654
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_context_script::t_combat_context_script(
    t_creature_array* arg_0,
    t_creature_array* arg_1,
    t_adv_map_point const& arg_2,
    t_town* arg_3,
    t_ownable_garrisonable_adv_object const* arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34655
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_context_type t_combat_context_script::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34656
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_context_script::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_adventure_map& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34657
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_context_script::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_combat_context_script: returns the address of a constant bool array; map:34658
VA_CHS_1_1(0x007a1390, 0x6)
bool const* t_combat_context_script::get_are_real_armies() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_combat_context_script: stores the result argument at +0xcc; map:34659
VA_CHS_1_1(0x007a13a0, 0xd)
void t_combat_context_script::on_combat_end(t_combat_result arg_0)
{
    // Body unavailable.
}

// confidence:A; read; halts movement, copies the opponents, builds a t_combat_context_script (0xd0) from army, player and point and calls run_combat; map:34660
VA_CHS_1_1(0x007a13b0, 0x230)
bool t_script_combat::do_action(
    t_adventure_map* arg_0,
    t_creature_array* arg_1,
    t_player* arg_2,
    t_adv_map_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63134; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007a15e0, 0x49)
// script_combat$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:63136
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<6,t_script_combat>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:63137; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007a18c0, 0x5c)
// script_combat$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63138
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_combat$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63139
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_combat$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_combat$tatexit5
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:34661
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_combat)

// confidence:B; anchor; virtual; map:34662
VA_CHS_1_1_COMPGEN(0x007a0f70, 0x1e, VECTOR_DELETING_DTOR, t_script_combat)

// name:A; map symbol; map:34663
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_branch_action::t_script_branch_action()
{
    // Body unavailable.
}

// confidence:A; read; releases +0xc and +8; called by the deleting dtor of t_script_branch_action and unwound by the classes derived from it; map:34664
VA_CHS_1_1(0x007a0f90, 0x6c)
t_script_branch_action::~t_script_branch_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:34665
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_branch_action)

// confidence:B; anchor; virtual; map:34666
VA_CHS_1_1_COMPGEN(0x007a1000, 0x1e, SCALAR_DELETING_DTOR, t_script_branch_action)

// name:A; map symbol; map:34667
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_branch_action& t_script_branch_action::operator=(t_script_branch_action const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34668
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_action& t_abstract_script_action::operator=(t_abstract_script_action const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34669
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_action const& t_script_branch_action::get_true_subaction() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34670
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_action const& t_script_branch_action::get_false_subaction() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34671
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_target t_script_combat::get_target() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34672
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_context_script)

// name:A; map symbol; map:34673
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_context_script)

// confidence:A; read; jumps to ~t_combat_context; called by the deleting dtor b59d0 in slot 0 of t_combat_context_script and t_combat_context_remote; shares its body with map 8744; map:34674
VA_CHS_1_1(0x007a1380, 0x5)
t_combat_context_script::~t_combat_context_script()
{
    // Body unavailable.
}

// name:A; map symbol; map:34675
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array const& t_script_combat::get_opponents() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34676
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_context_script>::~t_counted_ptr<t_combat_context_script>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34677
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_action>::t_counted_ptr<t_abstract_script_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34678
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_creature_array>::t_shared_ptr<t_creature_array>(t_shared_ptr<t_creature_array> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34679
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_creature_array>::t_shared_ptr<t_creature_array>(t_creature_array* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34680
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_context_script>::t_counted_ptr<t_combat_context_script>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34681
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_context_script>& t_counted_ptr<t_combat_context_script>::operator=(
    t_combat_context_script* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_context_script& t_counted_ptr<t_combat_context_script>::operator*() const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:34683
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<6,t_script_combat>::k_factory")

// name:A; dyninit; see ledger; map:34684
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<6,t_script_combat>::k_factory")

// name:A; map symbol; map:34685
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<6>::~t_script_action_factory<6>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(6), then stores vftable t_script_action_factory<6>; map:34686
VA_CHS_1_1(0x007a1650, 0x14)
t_script_action_factory<6>::t_script_action_factory<6>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34687
VA_CHS_1_1(0x007a1670, 0xc2)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<6>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34688
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<6>::t_script_action<6>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<6>: news 0x20, empty subactions, copies target and shared creature array, stores vftable t_script_action<6>: clone; map:34689
VA_CHS_1_1(0x007a1740, 0x96)
t_counted_ptr<t_abstract_script_action> t_script_action_base<6, t_script_combat>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34690
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<6, t_script_combat>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34691
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<6>::t_script_action<6>(t_script_action<6> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34692
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<6>")

// confidence:B; anchor; virtual; map:34693
VA_CHS_1_1_COMPGEN(0x007a17e0, 0x1e, SCALAR_DELETING_DTOR, "t_script_action<6>")

// name:A; map symbol; map:34694
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<6, t_script_combat>::t_script_action_base<6, t_script_combat>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34695
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<6, t_script_combat>::t_script_action_base<6, t_script_combat>(
    t_script_action_base<6, t_script_combat> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_combat and undoes it all; called by the deleting dtor 3a17e0 in slot 0 of t_script_action<6>; map:34696
VA_CHS_1_1(0x007a1800, 0xb1)
t_script_action<6>::~t_script_action<6>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34697
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<6, t_script_combat>::~t_script_action_base<6, t_script_combat>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34698
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<6, t_script_combat>")

// name:A; map symbol; map:34699
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<6, t_script_combat>")

// === .rdata (6 symbols) ===

// confidence:A; rtti-name; map:45405
DATA_CHS_1_1_COMPGEN(0x008f7938, "const t_script_combat::`vftable'")

// confidence:A; rtti-name; map:45406
DATA_CHS_1_1_COMPGEN(0x008f796c, "const t_script_branch_action::`vftable'")

// confidence:A; rtti-name; map:45407
DATA_CHS_1_1_COMPGEN(0x008f79a0, "const t_combat_context_script::`vftable'")

// confidence:A; rtti-name; map:45408
DATA_CHS_1_1_COMPGEN(0x008f79c0, "const t_script_action_factory<6>::`vftable'")

// confidence:A; rtti-name; map:45409
DATA_CHS_1_1_COMPGEN(0x008f79c8, "const t_script_action<6>::`vftable'")

// name:A; map symbol; map:45410
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<6, t_script_combat>::`vftable'")

// === .rdata$r (24 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_branch_action@@;bcd=526880;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54998
DATA_CHS_1_1_COMPGEN(0x00926880, "t_script_branch_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_combat@@;bcd=526898;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54999
DATA_CHS_1_1_COMPGEN(0x00926898, "t_script_combat::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_script_combat@@;vft=4f7938;col=5268d8;td=5cc1d0;chd=5268c8;offset=0;cdOffset=0;validated-hierarchy; map:55000
DATA_CHS_1_1_COMPGEN(0x009268b0, "t_script_combat::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_script_combat@@;vft=4f7938;col=5268d8;td=5cc1d0;chd=5268c8;offset=0;cdOffset=0;validated-hierarchy; map:55001
DATA_CHS_1_1_COMPGEN(0x009268c8, "t_script_combat::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_script_combat@@;vft=4f7938;col=5268d8;td=5cc1d0;chd=5268c8;offset=0;cdOffset=0;validated-hierarchy; map:55002
DATA_CHS_1_1_COMPGEN(0x009268d8, "const t_script_combat::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_script_branch_action@@;vft=4f796c;col=526868;td=5cc1a8;chd=526858;offset=0;cdOffset=0;validated-hierarchy; map:55003
DATA_CHS_1_1_COMPGEN(0x00926848, "t_script_branch_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_script_branch_action@@;vft=4f796c;col=526868;td=5cc1a8;chd=526858;offset=0;cdOffset=0;validated-hierarchy; map:55004
DATA_CHS_1_1_COMPGEN(0x00926858, "t_script_branch_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_script_branch_action@@;vft=4f796c;col=526868;td=5cc1a8;chd=526858;offset=0;cdOffset=0;validated-hierarchy; map:55005
DATA_CHS_1_1_COMPGEN(0x00926868, "const t_script_branch_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_context_script@@;bcd=5268f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55006
DATA_CHS_1_1_COMPGEN(0x009268f0, "t_combat_context_script::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_context_script@@;vft=4f79a0;col=526928;td=5cc1f0;chd=526918;offset=0;cdOffset=0;validated-hierarchy; map:55007
DATA_CHS_1_1_COMPGEN(0x00926908, "t_combat_context_script::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_context_script@@;vft=4f79a0;col=526928;td=5cc1f0;chd=526918;offset=0;cdOffset=0;validated-hierarchy; map:55008
DATA_CHS_1_1_COMPGEN(0x00926918, "t_combat_context_script::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_context_script@@;vft=4f79a0;col=526928;td=5cc1f0;chd=526918;offset=0;cdOffset=0;validated-hierarchy; map:55009
DATA_CHS_1_1_COMPGEN(0x00926928, "const t_combat_context_script::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$05@@;bcd=526940;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55010
DATA_CHS_1_1_COMPGEN(0x00926940, "t_script_action_factory<6>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$05@@;vft=4f79c0;col=526978;td=5cc218;chd=526968;offset=0;cdOffset=0;validated-hierarchy; map:55011
DATA_CHS_1_1_COMPGEN(0x00926958, "t_script_action_factory<6>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$05@@;vft=4f79c0;col=526978;td=5cc218;chd=526968;offset=0;cdOffset=0;validated-hierarchy; map:55012
DATA_CHS_1_1_COMPGEN(0x00926968, "t_script_action_factory<6>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$05@@;vft=4f79c0;col=526978;td=5cc218;chd=526968;offset=0;cdOffset=0;validated-hierarchy; map:55013
DATA_CHS_1_1_COMPGEN(0x00926978, "const t_script_action_factory<6>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$05Vt_script_combat@@@@;bcd=526990;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55014
DATA_CHS_1_1_COMPGEN(0x00926990, "t_script_action_base<6, t_script_combat>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$05@@;bcd=5269a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55015
DATA_CHS_1_1_COMPGEN(0x009269a8, "t_script_action<6>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$05@@;vft=4f79c8;col=5269f0;td=5cc288;chd=5269e0;offset=0;cdOffset=0;validated-hierarchy; map:55016
DATA_CHS_1_1_COMPGEN(0x009269c0, "t_script_action<6>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$05@@;vft=4f79c8;col=5269f0;td=5cc288;chd=5269e0;offset=0;cdOffset=0;validated-hierarchy; map:55017
DATA_CHS_1_1_COMPGEN(0x009269e0, "t_script_action<6>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$05@@;vft=4f79c8;col=5269f0;td=5cc288;chd=5269e0;offset=0;cdOffset=0;validated-hierarchy; map:55018
DATA_CHS_1_1_COMPGEN(0x009269f0, "const t_script_action<6>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55019
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<6, t_script_combat>::`RTTI Base Class Array'")

// name:A; map symbol; map:55020
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<6, t_script_combat>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55021
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<6, t_script_combat>::`RTTI Complete Object Locator'")

// === .data (9 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_script_branch_action@@;td=5cc1a8;validated-header; map:59219
DATA_CHS_1_1_COMPGEN(0x009cc1a8, "t_script_branch_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_combat@@;td=5cc1d0;validated-header; map:59220
DATA_CHS_1_1_COMPGEN(0x009cc1d0, "t_script_combat `RTTI Type Descriptor'")

// name:A; map symbol; map:59221
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_true_subaction_ptr.get() != 0")

// name:A; map symbol; map:59222
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\script_branch_actio...")

// name:A; map symbol; map:59223
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_false_subaction_ptr.get() != 0...")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_context_script@@;td=5cc1f0;validated-header; map:59224
DATA_CHS_1_1_COMPGEN(0x009cc1f0, "t_combat_context_script `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$05@@;td=5cc218;validated-header; map:59225
DATA_CHS_1_1_COMPGEN(0x009cc218, "t_script_action_factory<6> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$05Vt_script_combat@@@@;td=5cc248;validated-header; map:59226
DATA_CHS_1_1_COMPGEN(0x009cc248, "t_script_action_base<6, t_script_combat> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$05@@;td=5cc288;validated-header; map:59227
DATA_CHS_1_1_COMPGEN(0x009cc288, "t_script_action<6> `RTTI Type Descriptor'")
