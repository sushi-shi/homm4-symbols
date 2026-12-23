// script_material_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 59/137 (A:54 B:4 C:1); unaccounted 78; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (77 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63039; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007aa450, 0x15, STATIC_INIT_DISPATCH, "script_material_action#1")

// name:C; dyninit; see ledger; map:63040
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_material_action#1")

// confidence:A; read; slot 9 of t_script_action<22> and <51>: 4 byte target, then seven 4 byte amounts to +0xc; map:35634
VA_CHS_1_1(0x007aa470, 0x87)
bool t_script_material_action::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_action<22> and <51>: base write, 4 byte target, then seven 4 byte amounts; map:35635
VA_CHS_1_1(0x007aa500, 0x94)
bool t_script_material_action::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_action<22> and <51>: t_basic_dialog::add_materials(+0xc, 1); map:35636
VA_CHS_1_1(0x007aa5a0, 0x12)
void t_script_material_action::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_action<51>: player target, old form below version 2, then seven amounts stored negated; map:35637
VA_CHS_1_1(0x007aa5c0, 0xc3)
bool t_script_take_material::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_action<22>: player target, old form below version 2, then seven amounts stored as read; map:35638
VA_CHS_1_1(0x007aa690, 0xc1)
bool t_script_give_material::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_action<22> and <51>: player from context +4 and +0x24 (hero context), adds seven amounts to player +0xac, at least 0; map:35639
VA_CHS_1_1(0x007aa760, 0x4c)
void t_script_material_action::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_action<22> and <51>: player from the owner of the town at context +0x18, adds seven amounts to player +0xac, at least 0; map:35640
VA_CHS_1_1(0x007aa7b0, 0x65)
void t_script_material_action::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slots 6 and 4 of t_script_action<22> and <51>: select_player_by_target with three zeros, adds seven amounts to player +0xac: object and global context; shares its body with map 35643; map:35641
VA_CHS_1_1(0x007aa820, 0x47)
void t_script_material_action::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_action<22> and <51>: player from context +4 and +0x20 (army context), adds seven amounts to player +0xac; map:35642
VA_CHS_1_1(0x007aa870, 0x4c)
void t_script_material_action::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35643
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_material_action::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63041; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007aa8c0, 0x70)
// script_material_action$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:63043
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<22,t_script_give_material>::k_factory")

// name:C; dyninit; see ledger; map:63044
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<51,t_script_take_material>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:63045; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007aab60, 0x5c)
// script_material_action$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63046
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_material_action$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63047
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_material_action$tatexit5
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63048
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_material_action$tatexit6
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:35644
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_target t_script_targeted_action<t_script_player_target>::get_target() const
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of all targeted actions and slot 8 of all targeted expressions: reads a 4 byte target to +8 and returns true: read; shares its body with map 33758,34042,34408,34746,34837,35157,35352,35712,35881; map:35645
VA_CHS_1_1(0x007aaa40, 0x43)
bool t_script_targeted_action<t_script_player_target>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35646
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_action<t_script_player_target>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35647
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_action<t_script_player_target>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:35648
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<22,t_script_give_material>::k_factory")

// name:A; dyninit; see ledger; map:35649
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<51,t_script_take_material>::k_factory")

// name:A; dyninit; see ledger; map:35650
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<51,t_script_take_material>::k_factory")

// name:A; dyninit; see ledger; map:35651
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<22,t_script_give_material>::k_factory")

// name:A; map symbol; map:35652
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<22>::~t_script_action_factory<22>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35653
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<51>::~t_script_action_factory<51>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0x16), then stores vftable t_script_action_factory<22>; map:35654
VA_CHS_1_1(0x007aa970, 0x14)
t_script_action_factory<22>::t_script_action_factory<22>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35655
VA_CHS_1_1(0x007aa990, 0x50)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<22>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35656
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<22>::t_script_action<22>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<22>: news 0x28, copies target and seven amounts, stores vftable t_script_action<22>: clone; map:35657
VA_CHS_1_1(0x007aa9e0, 0x60)
t_counted_ptr<t_abstract_script_action> t_script_action_base<22, t_script_give_material>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35658
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<22, t_script_give_material>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35659
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<22>::t_script_action<22>(t_script_action<22> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35660
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<22>")

// name:A; map symbol; map:35661
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<22>")

// name:A; map symbol; map:35662
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<22, t_script_give_material>::t_script_action_base<22, t_script_give_material>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35663
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<22, t_script_give_material>::t_script_action_base<22, t_script_give_material>(
    t_script_action_base<22, t_script_give_material> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35664
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<22>::~t_script_action<22>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35665
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<22, t_script_give_material>::~t_script_action_base<22, t_script_give_material>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35666
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<22, t_script_give_material>")

// name:A; map symbol; map:35667
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<22, t_script_give_material>")

// name:A; map symbol; map:35668
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_give_material::t_script_give_material()
{
    // Body unavailable.
}

// name:A; map symbol; map:35669
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_give_material::~t_script_give_material()
{
    // Body unavailable.
}

// name:A; map symbol; map:35670
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_give_material::t_script_give_material(t_script_give_material const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35671
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_give_material)

// name:A; map symbol; map:35672
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_give_material)

// name:A; map symbol; map:35673
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_material_action::t_script_material_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:35674
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_material_action::~t_script_material_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:35675
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_material_action::t_script_material_action(t_script_material_action const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35676
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_material_action)

// name:A; map symbol; map:35677
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_material_action)

// name:A; map symbol; map:35678
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_action<t_script_player_target>::~t_script_targeted_action<t_script_player_target>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35679
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_action<t_script_player_target>::t_script_targeted_action<t_script_player_target>(
    t_script_targeted_action<t_script_player_target> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35680
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_targeted_action<t_script_player_target>")

// name:A; map symbol; map:35681
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_targeted_action<t_script_player_target>")

// name:A; map symbol; map:35682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_action<t_script_player_target>::t_script_targeted_action<t_script_player_target>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0x33), then stores vftable t_script_action_factory<51>; map:35683
VA_CHS_1_1(0x007aaa90, 0x14)
t_script_action_factory<51>::t_script_action_factory<51>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35684
VA_CHS_1_1(0x007aaab0, 0x50)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<51>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35685
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<51>::t_script_action<51>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<51>: news 0x28, copies target and seven amounts, stores vftable t_script_action<51>: clone; map:35686
VA_CHS_1_1(0x007aab00, 0x60)
t_counted_ptr<t_abstract_script_action> t_script_action_base<51, t_script_take_material>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35687
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<51, t_script_take_material>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35688
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<51>::t_script_action<51>(t_script_action<51> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35689
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<51>")

// name:A; map symbol; map:35690
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<51>")

// name:A; map symbol; map:35691
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<51, t_script_take_material>::t_script_action_base<51, t_script_take_material>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35692
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<51, t_script_take_material>::t_script_action_base<51, t_script_take_material>(
    t_script_action_base<51, t_script_take_material> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35693
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<51>::~t_script_action<51>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35694
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<51, t_script_take_material>::~t_script_action_base<51, t_script_take_material>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35695
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<51, t_script_take_material>")

// name:A; map symbol; map:35696
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<51, t_script_take_material>")

// name:A; map symbol; map:35697
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_take_material::t_script_take_material()
{
    // Body unavailable.
}

// name:A; map symbol; map:35698
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_take_material::~t_script_take_material()
{
    // Body unavailable.
}

// name:A; map symbol; map:35699
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_take_material::t_script_take_material(t_script_take_material const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35700
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_take_material)

// name:A; map symbol; map:35701
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_take_material)

// === .rdata (10 symbols) ===

// confidence:A; rtti-name; map:45517
DATA_CHS_1_1_COMPGEN(0x008f81f4, "const t_script_action_factory<22>::`vftable'")

// confidence:A; rtti-name; map:45518
DATA_CHS_1_1_COMPGEN(0x008f81fc, "const t_script_action<22>::`vftable'")

// name:A; map symbol; map:45519
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<22, t_script_give_material>::`vftable'")

// name:A; map symbol; map:45520
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_give_material::`vftable'")

// name:A; map symbol; map:45521
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_material_action::`vftable'")

// confidence:A; rtti-name; map:45522
DATA_CHS_1_1_COMPGEN(0x008f8230, "const t_script_targeted_action<t_script_player_target>::`vftable'")

// confidence:A; rtti-name; map:45523
DATA_CHS_1_1_COMPGEN(0x008f8264, "const t_script_action_factory<51>::`vftable'")

// confidence:A; rtti-name; map:45524
DATA_CHS_1_1_COMPGEN(0x008f826c, "const t_script_action<51>::`vftable'")

// name:A; map symbol; map:45525
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<51, t_script_take_material>::`vftable'")

// name:A; map symbol; map:45526
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_take_material::`vftable'")

// === .rdata$r (40 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0BG@@@;bcd=528180;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55445
DATA_CHS_1_1_COMPGEN(0x00928180, "t_script_action_factory<22>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0BG@@@;vft=4f81f4;col=5281b8;td=5cdc30;chd=5281a8;offset=0;cdOffset=0;validated-hierarchy; map:55446
DATA_CHS_1_1_COMPGEN(0x00928198, "t_script_action_factory<22>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0BG@@@;vft=4f81f4;col=5281b8;td=5cdc30;chd=5281a8;offset=0;cdOffset=0;validated-hierarchy; map:55447
DATA_CHS_1_1_COMPGEN(0x009281a8, "t_script_action_factory<22>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0BG@@@;vft=4f81f4;col=5281b8;td=5cdc30;chd=5281a8;offset=0;cdOffset=0;validated-hierarchy; map:55448
DATA_CHS_1_1_COMPGEN(0x009281b8, "const t_script_action_factory<22>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_targeted_action@W4t_script_player_target@@@@;bcd=5281d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55449
DATA_CHS_1_1_COMPGEN(0x009281d0, "t_script_targeted_action<t_script_player_target>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_material_action@@;bcd=5281e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55450
DATA_CHS_1_1_COMPGEN(0x009281e8, "t_script_material_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_give_material@@;bcd=528200;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55451
DATA_CHS_1_1_COMPGEN(0x00928200, "t_script_give_material::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0BG@Vt_script_give_material@@@@;bcd=528218;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55452
DATA_CHS_1_1_COMPGEN(0x00928218, "t_script_action_base<22, t_script_give_material>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0BG@@@;bcd=528230;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55453
DATA_CHS_1_1_COMPGEN(0x00928230, "t_script_action<22>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0BG@@@;vft=4f81fc;col=528278;td=5cdd40;chd=528268;offset=0;cdOffset=0;validated-hierarchy; map:55454
DATA_CHS_1_1_COMPGEN(0x00928248, "t_script_action<22>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0BG@@@;vft=4f81fc;col=528278;td=5cdd40;chd=528268;offset=0;cdOffset=0;validated-hierarchy; map:55455
DATA_CHS_1_1_COMPGEN(0x00928268, "t_script_action<22>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0BG@@@;vft=4f81fc;col=528278;td=5cdd40;chd=528268;offset=0;cdOffset=0;validated-hierarchy; map:55456
DATA_CHS_1_1_COMPGEN(0x00928278, "const t_script_action<22>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55457
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<22, t_script_give_material>::`RTTI Base Class Array'")

// name:A; map symbol; map:55458
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<22, t_script_give_material>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55459
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<22, t_script_give_material>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55460
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_give_material::`RTTI Base Class Array'")

// name:A; map symbol; map:55461
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_give_material::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55462
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_give_material::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55463
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_material_action::`RTTI Base Class Array'")

// name:A; map symbol; map:55464
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_material_action::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55465
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_material_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_targeted_action@W4t_script_player_target@@@@;vft=4f8230;col=5282b0;td=5cdc60;chd=5282a0;offset=0;cdOffset=0;validated-hierarchy; map:55466
DATA_CHS_1_1_COMPGEN(0x00928290, "t_script_targeted_action<t_script_player_target>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_targeted_action@W4t_script_player_target@@@@;vft=4f8230;col=5282b0;td=5cdc60;chd=5282a0;offset=0;cdOffset=0;validated-hierarchy; map:55467
DATA_CHS_1_1_COMPGEN(0x009282a0, "t_script_targeted_action<t_script_player_target>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_targeted_action@W4t_script_player_target@@@@;vft=4f8230;col=5282b0;td=5cdc60;chd=5282a0;offset=0;cdOffset=0;validated-hierarchy; map:55468
DATA_CHS_1_1_COMPGEN(0x009282b0, "const t_script_targeted_action<t_script_player_target>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0DD@@@;bcd=5282c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55469
DATA_CHS_1_1_COMPGEN(0x009282c8, "t_script_action_factory<51>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0DD@@@;vft=4f8264;col=528300;td=5cdd68;chd=5282f0;offset=0;cdOffset=0;validated-hierarchy; map:55470
DATA_CHS_1_1_COMPGEN(0x009282e0, "t_script_action_factory<51>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0DD@@@;vft=4f8264;col=528300;td=5cdd68;chd=5282f0;offset=0;cdOffset=0;validated-hierarchy; map:55471
DATA_CHS_1_1_COMPGEN(0x009282f0, "t_script_action_factory<51>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0DD@@@;vft=4f8264;col=528300;td=5cdd68;chd=5282f0;offset=0;cdOffset=0;validated-hierarchy; map:55472
DATA_CHS_1_1_COMPGEN(0x00928300, "const t_script_action_factory<51>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_take_material@@;bcd=528318;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55473
DATA_CHS_1_1_COMPGEN(0x00928318, "t_script_take_material::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0DD@Vt_script_take_material@@@@;bcd=528330;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55474
DATA_CHS_1_1_COMPGEN(0x00928330, "t_script_action_base<51, t_script_take_material>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0DD@@@;bcd=528348;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55475
DATA_CHS_1_1_COMPGEN(0x00928348, "t_script_action<51>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0DD@@@;vft=4f826c;col=528390;td=5cde08;chd=528380;offset=0;cdOffset=0;validated-hierarchy; map:55476
DATA_CHS_1_1_COMPGEN(0x00928360, "t_script_action<51>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0DD@@@;vft=4f826c;col=528390;td=5cde08;chd=528380;offset=0;cdOffset=0;validated-hierarchy; map:55477
DATA_CHS_1_1_COMPGEN(0x00928380, "t_script_action<51>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0DD@@@;vft=4f826c;col=528390;td=5cde08;chd=528380;offset=0;cdOffset=0;validated-hierarchy; map:55478
DATA_CHS_1_1_COMPGEN(0x00928390, "const t_script_action<51>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55479
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<51, t_script_take_material>::`RTTI Base Class Array'")

// name:A; map symbol; map:55480
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<51, t_script_take_material>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55481
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<51, t_script_take_material>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55482
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_take_material::`RTTI Base Class Array'")

// name:A; map symbol; map:55483
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_take_material::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55484
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_take_material::`RTTI Complete Object Locator'")

// === .data (10 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0BG@@@;td=5cdc30;validated-header; map:59338
DATA_CHS_1_1_COMPGEN(0x009cdc30, "t_script_action_factory<22> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_targeted_action@W4t_script_player_target@@@@;td=5cdc60;validated-header; map:59339
DATA_CHS_1_1_COMPGEN(0x009cdc60, "t_script_targeted_action<t_script_player_target> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_material_action@@;td=5cdca8;validated-header; map:59340
DATA_CHS_1_1_COMPGEN(0x009cdca8, "t_script_material_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_give_material@@;td=5cdcd0;validated-header; map:59341
DATA_CHS_1_1_COMPGEN(0x009cdcd0, "t_script_give_material `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0BG@Vt_script_give_material@@@@;td=5cdcf8;validated-header; map:59342
DATA_CHS_1_1_COMPGEN(0x009cdcf8, "t_script_action_base<22, t_script_give_material> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0BG@@@;td=5cdd40;validated-header; map:59343
DATA_CHS_1_1_COMPGEN(0x009cdd40, "t_script_action<22> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0DD@@@;td=5cdd68;validated-header; map:59344
DATA_CHS_1_1_COMPGEN(0x009cdd68, "t_script_action_factory<51> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_take_material@@;td=5cdd98;validated-header; map:59345
DATA_CHS_1_1_COMPGEN(0x009cdd98, "t_script_take_material `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0DD@Vt_script_take_material@@@@;td=5cddc0;validated-header; map:59346
DATA_CHS_1_1_COMPGEN(0x009cddc0, "t_script_action_base<51, t_script_take_material> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0DD@@@;td=5cde08;validated-header; map:59347
DATA_CHS_1_1_COMPGEN(0x009cde08, "t_script_action<51> `RTTI Type Descriptor'")
