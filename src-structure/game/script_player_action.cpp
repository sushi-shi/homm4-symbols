// script_player_action.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 79/162 (A:74 B:5 C:0); unaccounted 83; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (84 symbols) ===

// confidence:A; read; slot 8 of t_script_player_action: select_player_by_target with context +0x1c, +4 and +0x24 (hero context), then slot 12 do_action(map, player); map:35775
VA_CHS_1_1(0x007ab140, 0x32)
void t_script_player_action::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_player_action: takes the owner of the town at context +0x18 and the map at +0x10, then slot 12; map:35776
VA_CHS_1_1(0x007ab180, 0x4b)
void t_script_player_action::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slots 6 and 4 of t_script_player_action: only the map at context +0 and three zeros, so the object and global contexts, not the army; shares its body with map 35779; map:35777
VA_CHS_1_1(0x007ab1d0, 0x2c)
void t_script_player_action::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_player_action: player from context +0x18, +4 and +0x20, the army context, then slot 12; map:35778
VA_CHS_1_1(0x007ab200, 0x32)
void t_script_player_action::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35779
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_player_action::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35780
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_player_action::do_action(t_adventure_map* arg_0, t_player* arg_1) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63027; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ab240, 0xbe, STATIC_INIT_DISPATCH, script_player_action)

// name:C; dyninit; see ledger; map:63029
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<2,t_script_player_action>::k_factory")

// name:C; dyninit; see ledger; map:63030
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<3,t_script_player_action>::k_factory")

// name:C; dyninit; see ledger; map:63031
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<4,t_script_player_action>::k_factory")

// name:C; dyninit; see ledger; map:63032
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<5,t_script_player_action>::k_factory")

// name:A; dyninit; see ledger; map:35781
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<2,t_script_player_action>::k_factory")

// name:A; dyninit; see ledger; map:35782
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<3,t_script_player_action>::k_factory")

// name:A; dyninit; see ledger; map:35783
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<4,t_script_player_action>::k_factory")

// name:A; dyninit; see ledger; map:35784
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<5,t_script_player_action>::k_factory")

// name:A; dyninit; see ledger; map:35785
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<5,t_script_player_action>::k_factory")

// name:A; dyninit; see ledger; map:35786
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<4,t_script_player_action>::k_factory")

// name:A; dyninit; see ledger; map:35787
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<3,t_script_player_action>::k_factory")

// name:A; dyninit; see ledger; map:35788
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<2,t_script_player_action>::k_factory")

// name:A; map symbol; map:35789
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<2>::~t_script_action_factory<2>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35790
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<3>::~t_script_action_factory<3>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35791
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<4>::~t_script_action_factory<4>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35792
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<5>::~t_script_action_factory<5>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(2), then stores vftable t_script_action_factory<2>; map:35793
VA_CHS_1_1(0x007ab380, 0x14)
t_script_action_factory<2>::t_script_action_factory<2>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35794
VA_CHS_1_1(0x007ab3a0, 0x42)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<2>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35795
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<2>::t_script_action<2>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<2>: news 0xc, copies the target, stores vftable t_script_action<2>: clone; map:35796
VA_CHS_1_1(0x007ab3f0, 0x4b)
t_counted_ptr<t_abstract_script_action> t_script_action_base<2, t_script_player_action>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<2, t_script_player_action>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35798
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<2>::t_script_action<2>(t_script_action<2> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35799
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<2>")

// name:A; map symbol; map:35800
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<2>")

// name:A; map symbol; map:35801
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<2, t_script_player_action>::t_script_action_base<2, t_script_player_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35802
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<2, t_script_player_action>::t_script_action_base<2, t_script_player_action>(
    t_script_action_base<2, t_script_player_action> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<2>::~t_script_action<2>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35804
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<2, t_script_player_action>::~t_script_action_base<2, t_script_player_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35805
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<2, t_script_player_action>")

// name:A; map symbol; map:35806
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<2, t_script_player_action>")

// name:A; map symbol; map:35807
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_action::t_script_player_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:35808
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_action::~t_script_player_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:35809
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_action::t_script_player_action(t_script_player_action const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35810
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_player_action)

// name:A; map symbol; map:35811
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_player_action)

// confidence:A; read; t_factory(3), then stores vftable t_script_action_factory<3>; map:35812
VA_CHS_1_1(0x007ab440, 0x14)
t_script_action_factory<3>::t_script_action_factory<3>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35813
VA_CHS_1_1(0x007ab460, 0x42)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<3>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35814
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<3>::t_script_action<3>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<3>: news 0xc, copies the target, stores vftable t_script_action<3>: clone; map:35815
VA_CHS_1_1(0x007ab4b0, 0x4b)
t_counted_ptr<t_abstract_script_action> t_script_action_base<3, t_script_player_action>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35816
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<3, t_script_player_action>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35817
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<3>::t_script_action<3>(t_script_action<3> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35818
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<3>")

// name:A; map symbol; map:35819
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<3>")

// name:A; map symbol; map:35820
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<3, t_script_player_action>::t_script_action_base<3, t_script_player_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35821
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<3, t_script_player_action>::t_script_action_base<3, t_script_player_action>(
    t_script_action_base<3, t_script_player_action> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35822
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<3>::~t_script_action<3>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35823
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<3, t_script_player_action>::~t_script_action_base<3, t_script_player_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35824
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<3, t_script_player_action>")

// name:A; map symbol; map:35825
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<3, t_script_player_action>")

// confidence:A; read; t_factory(4), then stores vftable t_script_action_factory<4>; map:35826
VA_CHS_1_1(0x007ab500, 0x14)
t_script_action_factory<4>::t_script_action_factory<4>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35827
VA_CHS_1_1(0x007ab520, 0x42)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<4>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35828
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<4>::t_script_action<4>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<4>: news 0xc, copies the target, stores vftable t_script_action<4>: clone; map:35829
VA_CHS_1_1(0x007ab570, 0x4b)
t_counted_ptr<t_abstract_script_action> t_script_action_base<4, t_script_player_action>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35830
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<4, t_script_player_action>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35831
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<4>::t_script_action<4>(t_script_action<4> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35832
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<4>")

// name:A; map symbol; map:35833
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<4>")

// name:A; map symbol; map:35834
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<4, t_script_player_action>::t_script_action_base<4, t_script_player_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35835
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<4, t_script_player_action>::t_script_action_base<4, t_script_player_action>(
    t_script_action_base<4, t_script_player_action> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35836
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<4>::~t_script_action<4>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35837
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<4, t_script_player_action>::~t_script_action_base<4, t_script_player_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35838
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<4, t_script_player_action>")

// name:A; map symbol; map:35839
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<4, t_script_player_action>")

// confidence:A; read; t_factory(5), then stores vftable t_script_action_factory<5>; map:35840
VA_CHS_1_1(0x007ab5c0, 0x14)
t_script_action_factory<5>::t_script_action_factory<5>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35841
VA_CHS_1_1(0x007ab5e0, 0x42)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<5>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35842
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<5>::t_script_action<5>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<5>: news 0xc, copies the target, stores vftable t_script_action<5>: clone; map:35843
VA_CHS_1_1(0x007ab630, 0x4b)
t_counted_ptr<t_abstract_script_action> t_script_action_base<5, t_script_player_action>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35844
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<5, t_script_player_action>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35845
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<5>::t_script_action<5>(t_script_action<5> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35846
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<5>")

// name:A; map symbol; map:35847
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<5>")

// name:A; map symbol; map:35848
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<5, t_script_player_action>::t_script_action_base<5, t_script_player_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35849
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<5, t_script_player_action>::t_script_action_base<5, t_script_player_action>(
    t_script_action_base<5, t_script_player_action> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35850
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<5>::~t_script_action<5>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35851
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<5, t_script_player_action>::~t_script_action_base<5, t_script_player_action>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35852
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<5, t_script_player_action>")

// name:A; map symbol; map:35853
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<5, t_script_player_action>")

// === .rdata (13 symbols) ===

// confidence:A; rtti-name; map:45537
DATA_CHS_1_1_COMPGEN(0x008f835c, "const t_script_action_factory<2>::`vftable'")

// confidence:A; rtti-name; map:45538
DATA_CHS_1_1_COMPGEN(0x008f8364, "const t_script_action<2>::`vftable'")

// name:A; map symbol; map:45539
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<2, t_script_player_action>::`vftable'")

// confidence:A; rtti-name; map:45540
DATA_CHS_1_1_COMPGEN(0x008f88ec, "const t_script_player_action::`vftable'")

// confidence:A; rtti-name; map:45541
DATA_CHS_1_1_COMPGEN(0x008f839c, "const t_script_action_factory<3>::`vftable'")

// confidence:A; rtti-name; map:45542
DATA_CHS_1_1_COMPGEN(0x008f83a4, "const t_script_action<3>::`vftable'")

// name:A; map symbol; map:45543
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<3, t_script_player_action>::`vftable'")

// confidence:A; rtti-name; map:45544
DATA_CHS_1_1_COMPGEN(0x008f83dc, "const t_script_action_factory<4>::`vftable'")

// confidence:A; rtti-name; map:45545
DATA_CHS_1_1_COMPGEN(0x008f83e4, "const t_script_action<4>::`vftable'")

// name:A; map symbol; map:45546
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<4, t_script_player_action>::`vftable'")

// confidence:A; rtti-name; map:45547
DATA_CHS_1_1_COMPGEN(0x008f841c, "const t_script_action_factory<5>::`vftable'")

// confidence:A; rtti-name; map:45548
DATA_CHS_1_1_COMPGEN(0x008f8424, "const t_script_action<5>::`vftable'")

// name:A; map symbol; map:45549
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<5, t_script_player_action>::`vftable'")

// === .rdata$r (52 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$01@@;bcd=5285e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55525
DATA_CHS_1_1_COMPGEN(0x009285e0, "t_script_action_factory<2>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$01@@;vft=4f835c;col=528618;td=5ce0c0;chd=528608;offset=0;cdOffset=0;validated-hierarchy; map:55526
DATA_CHS_1_1_COMPGEN(0x009285f8, "t_script_action_factory<2>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$01@@;vft=4f835c;col=528618;td=5ce0c0;chd=528608;offset=0;cdOffset=0;validated-hierarchy; map:55527
DATA_CHS_1_1_COMPGEN(0x00928608, "t_script_action_factory<2>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$01@@;vft=4f835c;col=528618;td=5ce0c0;chd=528608;offset=0;cdOffset=0;validated-hierarchy; map:55528
DATA_CHS_1_1_COMPGEN(0x00928618, "const t_script_action_factory<2>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_player_action@@;bcd=528630;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55529
DATA_CHS_1_1_COMPGEN(0x00928630, "t_script_player_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$01Vt_script_player_action@@@@;bcd=528648;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55530
DATA_CHS_1_1_COMPGEN(0x00928648, "t_script_action_base<2, t_script_player_action>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$01@@;bcd=528660;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55531
DATA_CHS_1_1_COMPGEN(0x00928660, "t_script_action<2>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$01@@;vft=4f8364;col=5286a8;td=5ce160;chd=528698;offset=0;cdOffset=0;validated-hierarchy; map:55532
DATA_CHS_1_1_COMPGEN(0x00928678, "t_script_action<2>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$01@@;vft=4f8364;col=5286a8;td=5ce160;chd=528698;offset=0;cdOffset=0;validated-hierarchy; map:55533
DATA_CHS_1_1_COMPGEN(0x00928698, "t_script_action<2>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$01@@;vft=4f8364;col=5286a8;td=5ce160;chd=528698;offset=0;cdOffset=0;validated-hierarchy; map:55534
DATA_CHS_1_1_COMPGEN(0x009286a8, "const t_script_action<2>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55535
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<2, t_script_player_action>::`RTTI Base Class Array'")

// name:A; map symbol; map:55536
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<2, t_script_player_action>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55537
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<2, t_script_player_action>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_script_player_action@@;vft=4f88ec;col=529908;td=5ce0f0;chd=5298f8;offset=0;cdOffset=0;validated-hierarchy; map:55538
DATA_CHS_1_1_COMPGEN(0x009298e0, "t_script_player_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_script_player_action@@;vft=4f88ec;col=529908;td=5ce0f0;chd=5298f8;offset=0;cdOffset=0;validated-hierarchy; map:55539
DATA_CHS_1_1_COMPGEN(0x009298f8, "t_script_player_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_script_player_action@@;vft=4f88ec;col=529908;td=5ce0f0;chd=5298f8;offset=0;cdOffset=0;validated-hierarchy; map:55540
DATA_CHS_1_1_COMPGEN(0x00929908, "const t_script_player_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$02@@;bcd=5286c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55541
DATA_CHS_1_1_COMPGEN(0x009286c0, "t_script_action_factory<3>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$02@@;vft=4f839c;col=5286f8;td=5ce188;chd=5286e8;offset=0;cdOffset=0;validated-hierarchy; map:55542
DATA_CHS_1_1_COMPGEN(0x009286d8, "t_script_action_factory<3>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$02@@;vft=4f839c;col=5286f8;td=5ce188;chd=5286e8;offset=0;cdOffset=0;validated-hierarchy; map:55543
DATA_CHS_1_1_COMPGEN(0x009286e8, "t_script_action_factory<3>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$02@@;vft=4f839c;col=5286f8;td=5ce188;chd=5286e8;offset=0;cdOffset=0;validated-hierarchy; map:55544
DATA_CHS_1_1_COMPGEN(0x009286f8, "const t_script_action_factory<3>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$02Vt_script_player_action@@@@;bcd=528710;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55545
DATA_CHS_1_1_COMPGEN(0x00928710, "t_script_action_base<3, t_script_player_action>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$02@@;bcd=528728;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55546
DATA_CHS_1_1_COMPGEN(0x00928728, "t_script_action<3>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$02@@;vft=4f83a4;col=528770;td=5ce200;chd=528760;offset=0;cdOffset=0;validated-hierarchy; map:55547
DATA_CHS_1_1_COMPGEN(0x00928740, "t_script_action<3>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$02@@;vft=4f83a4;col=528770;td=5ce200;chd=528760;offset=0;cdOffset=0;validated-hierarchy; map:55548
DATA_CHS_1_1_COMPGEN(0x00928760, "t_script_action<3>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$02@@;vft=4f83a4;col=528770;td=5ce200;chd=528760;offset=0;cdOffset=0;validated-hierarchy; map:55549
DATA_CHS_1_1_COMPGEN(0x00928770, "const t_script_action<3>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55550
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<3, t_script_player_action>::`RTTI Base Class Array'")

// name:A; map symbol; map:55551
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<3, t_script_player_action>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55552
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<3, t_script_player_action>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$03@@;bcd=528788;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55553
DATA_CHS_1_1_COMPGEN(0x00928788, "t_script_action_factory<4>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$03@@;vft=4f83dc;col=5287c0;td=5ce228;chd=5287b0;offset=0;cdOffset=0;validated-hierarchy; map:55554
DATA_CHS_1_1_COMPGEN(0x009287a0, "t_script_action_factory<4>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$03@@;vft=4f83dc;col=5287c0;td=5ce228;chd=5287b0;offset=0;cdOffset=0;validated-hierarchy; map:55555
DATA_CHS_1_1_COMPGEN(0x009287b0, "t_script_action_factory<4>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$03@@;vft=4f83dc;col=5287c0;td=5ce228;chd=5287b0;offset=0;cdOffset=0;validated-hierarchy; map:55556
DATA_CHS_1_1_COMPGEN(0x009287c0, "const t_script_action_factory<4>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$03Vt_script_player_action@@@@;bcd=5287d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55557
DATA_CHS_1_1_COMPGEN(0x009287d8, "t_script_action_base<4, t_script_player_action>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$03@@;bcd=5287f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55558
DATA_CHS_1_1_COMPGEN(0x009287f0, "t_script_action<4>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$03@@;vft=4f83e4;col=528838;td=5ce2a0;chd=528828;offset=0;cdOffset=0;validated-hierarchy; map:55559
DATA_CHS_1_1_COMPGEN(0x00928808, "t_script_action<4>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$03@@;vft=4f83e4;col=528838;td=5ce2a0;chd=528828;offset=0;cdOffset=0;validated-hierarchy; map:55560
DATA_CHS_1_1_COMPGEN(0x00928828, "t_script_action<4>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$03@@;vft=4f83e4;col=528838;td=5ce2a0;chd=528828;offset=0;cdOffset=0;validated-hierarchy; map:55561
DATA_CHS_1_1_COMPGEN(0x00928838, "const t_script_action<4>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55562
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<4, t_script_player_action>::`RTTI Base Class Array'")

// name:A; map symbol; map:55563
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<4, t_script_player_action>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55564
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<4, t_script_player_action>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$04@@;bcd=528850;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55565
DATA_CHS_1_1_COMPGEN(0x00928850, "t_script_action_factory<5>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$04@@;vft=4f841c;col=528888;td=5ce2c8;chd=528878;offset=0;cdOffset=0;validated-hierarchy; map:55566
DATA_CHS_1_1_COMPGEN(0x00928868, "t_script_action_factory<5>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$04@@;vft=4f841c;col=528888;td=5ce2c8;chd=528878;offset=0;cdOffset=0;validated-hierarchy; map:55567
DATA_CHS_1_1_COMPGEN(0x00928878, "t_script_action_factory<5>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$04@@;vft=4f841c;col=528888;td=5ce2c8;chd=528878;offset=0;cdOffset=0;validated-hierarchy; map:55568
DATA_CHS_1_1_COMPGEN(0x00928888, "const t_script_action_factory<5>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$04Vt_script_player_action@@@@;bcd=5288a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55569
DATA_CHS_1_1_COMPGEN(0x009288a0, "t_script_action_base<5, t_script_player_action>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$04@@;bcd=5288b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55570
DATA_CHS_1_1_COMPGEN(0x009288b8, "t_script_action<5>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$04@@;vft=4f8424;col=528900;td=5ce340;chd=5288f0;offset=0;cdOffset=0;validated-hierarchy; map:55571
DATA_CHS_1_1_COMPGEN(0x009288d0, "t_script_action<5>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$04@@;vft=4f8424;col=528900;td=5ce340;chd=5288f0;offset=0;cdOffset=0;validated-hierarchy; map:55572
DATA_CHS_1_1_COMPGEN(0x009288f0, "t_script_action<5>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$04@@;vft=4f8424;col=528900;td=5ce340;chd=5288f0;offset=0;cdOffset=0;validated-hierarchy; map:55573
DATA_CHS_1_1_COMPGEN(0x00928900, "const t_script_action<5>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55574
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<5, t_script_player_action>::`RTTI Base Class Array'")

// name:A; map symbol; map:55575
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<5, t_script_player_action>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55576
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<5, t_script_player_action>::`RTTI Complete Object Locator'")

// === .data (13 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$01@@;td=5ce0c0;validated-header; map:59358
DATA_CHS_1_1_COMPGEN(0x009ce0c0, "t_script_action_factory<2> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_player_action@@;td=5ce0f0;validated-header; map:59359
DATA_CHS_1_1_COMPGEN(0x009ce0f0, "t_script_player_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$01Vt_script_player_action@@@@;td=5ce118;validated-header; map:59360
DATA_CHS_1_1_COMPGEN(0x009ce118, "t_script_action_base<2, t_script_player_action> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$01@@;td=5ce160;validated-header; map:59361
DATA_CHS_1_1_COMPGEN(0x009ce160, "t_script_action<2> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$02@@;td=5ce188;validated-header; map:59362
DATA_CHS_1_1_COMPGEN(0x009ce188, "t_script_action_factory<3> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$02Vt_script_player_action@@@@;td=5ce1b8;validated-header; map:59363
DATA_CHS_1_1_COMPGEN(0x009ce1b8, "t_script_action_base<3, t_script_player_action> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$02@@;td=5ce200;validated-header; map:59364
DATA_CHS_1_1_COMPGEN(0x009ce200, "t_script_action<3> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$03@@;td=5ce228;validated-header; map:59365
DATA_CHS_1_1_COMPGEN(0x009ce228, "t_script_action_factory<4> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$03Vt_script_player_action@@@@;td=5ce258;validated-header; map:59366
DATA_CHS_1_1_COMPGEN(0x009ce258, "t_script_action_base<4, t_script_player_action> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$03@@;td=5ce2a0;validated-header; map:59367
DATA_CHS_1_1_COMPGEN(0x009ce2a0, "t_script_action<4> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$04@@;td=5ce2c8;validated-header; map:59368
DATA_CHS_1_1_COMPGEN(0x009ce2c8, "t_script_action_factory<5> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$04Vt_script_player_action@@@@;td=5ce2f8;validated-header; map:59369
DATA_CHS_1_1_COMPGEN(0x009ce2f8, "t_script_action_base<5, t_script_player_action> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$04@@;td=5ce340;validated-header; map:59370
DATA_CHS_1_1_COMPGEN(0x009ce340, "t_script_action<5> `RTTI Type Descriptor'")
