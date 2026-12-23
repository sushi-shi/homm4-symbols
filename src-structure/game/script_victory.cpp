// script_victory.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 84/204 (A:78 B:5 C:1); unaccounted 120; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (108 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62880; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b1f60, 0x15, STATIC_INIT_DISPATCH, "script_victory#1")

// name:C; dyninit; see ledger; map:62881
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_victory#1")

// confidence:A; read; slot 12 of t_script_action<53>: t_adventure_frame::game_over(won, team), won if the current player is the player or on the same team; map:36733
VA_CHS_1_1(0x007b1f80, 0x78)
void t_script_win_game::do_action(t_adventure_map* arg_0, t_player* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<38>: t_player::force_elimination, then evaluate_victory_condition of the adventure frame; map:36734
VA_CHS_1_1(0x007b2000, 0x35)
void t_script_lose_game::do_action(t_adventure_map* arg_0, t_player* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<17>: clears the map byte +0xa2c, which 3b2050 sets: disable the standard victory condition; map:36735
VA_CHS_1_1(0x007b2040, 0xe)
void t_script_action_disable_std_victory_condition::do_action(t_adventure_map* arg_0, t_player* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<19>: sets the map byte +0xa2c, which 3b2040 clears: enable the standard victory condition; map:36736
VA_CHS_1_1(0x007b2050, 0xe)
void t_script_action_enable_std_victory_condition::do_action(t_adventure_map* arg_0, t_player* arg_1) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62882; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007b2060, 0x15a)
// script_victory$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:62884
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<2,t_script_player_action>::k_factory")

// name:C; dyninit; see ledger; map:62885
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<3,t_script_player_action>::k_factory")

// name:C; dyninit; see ledger; map:62886
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<4,t_script_player_action>::k_factory")

// name:C; dyninit; see ledger; map:62887
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<5,t_script_player_action>::k_factory")

// name:C; dyninit; see ledger; map:62888
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<53,t_script_win_game>::k_factory")

// name:C; dyninit; see ledger; map:62889
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<38,t_script_lose_game>::k_factory")

// name:C; dyninit; see ledger; map:62890
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<17,t_script_action_disable_std_victory_condition>::k_factory")

// name:C; dyninit; see ledger; map:62891
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<19,t_script_action_enable_std_victory_condition>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:62892; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007b2550, 0x5c)
// script_victory$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62893
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_victory$tatexit10
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62894
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_victory$tatexit11
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62895
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_victory$tatexit12
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:36737
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::set_standard_victory_condition(bool arg_0)
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:36738
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<53,t_script_win_game>::k_factory")

// name:A; dyninit; see ledger; map:36739
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<38,t_script_lose_game>::k_factory")

// name:A; dyninit; see ledger; map:36740
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<17,t_script_action_disable_std_victory_condition>::k_factory")

// name:A; dyninit; see ledger; map:36741
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<19,t_script_action_enable_std_victory_condition>::k_factory")

// name:A; dyninit; see ledger; map:36742
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<19,t_script_action_enable_std_victory_condition>::k_factory")

// name:A; dyninit; see ledger; map:36743
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<17,t_script_action_disable_std_victory_condition>::k_factory")

// name:A; dyninit; see ledger; map:36744
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<38,t_script_lose_game>::k_factory")

// name:A; dyninit; see ledger; map:36745
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<53,t_script_win_game>::k_factory")

// confidence:A; read; only stores the vftable of t_abstract_script_action::t_factory; called by the exit routine of each of the 54 action k_factory objects: factory destructor, not an exit routine; shares its body with map 32588,33752,33753,33852,33853,33854,33855,33856,33857,33858,33859,34033,34034,34035,34036,34161,34162,34517,34518,34588,34621,34685,34715,34753,34754,34927,34960,35174,35176,35277,35419,35469,35470,35652,35653,35789,35790,35791,35792,36087,36324,36325,36326,36327,36417,36418,36492,36493,36494,36649,36747,36748,36749; map:36746
VA_CHS_1_1(0x007b2240, 0x7)
t_script_action_factory<53>::~t_script_action_factory<53>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36747
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<38>::~t_script_action_factory<38>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36748
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<17>::~t_script_action_factory<17>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36749
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<19>::~t_script_action_factory<19>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0x35), then stores vftable t_script_action_factory<53>; map:36750
VA_CHS_1_1(0x007b2250, 0x14)
t_script_action_factory<53>::t_script_action_factory<53>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36751
VA_CHS_1_1(0x007b2270, 0x42)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<53>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36752
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<53>::t_script_action<53>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<53>: news 0xc, copies the target, stores vftable t_script_action<53>: clone; map:36753
VA_CHS_1_1(0x007b22c0, 0x4b)
t_counted_ptr<t_abstract_script_action> t_script_action_base<53, t_script_win_game>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36754
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<53, t_script_win_game>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36755
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<53>::t_script_action<53>(t_script_action<53> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36756
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<53>")

// name:A; map symbol; map:36757
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<53>")

// name:A; map symbol; map:36758
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<53, t_script_win_game>::t_script_action_base<53, t_script_win_game>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36759
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<53, t_script_win_game>::t_script_action_base<53, t_script_win_game>(
    t_script_action_base<53, t_script_win_game> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36760
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<53>::~t_script_action<53>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36761
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<53, t_script_win_game>::~t_script_action_base<53, t_script_win_game>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36762
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<53, t_script_win_game>")

// name:A; map symbol; map:36763
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<53, t_script_win_game>")

// name:A; map symbol; map:36764
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_win_game::t_script_win_game()
{
    // Body unavailable.
}

// name:A; map symbol; map:36765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_win_game::~t_script_win_game()
{
    // Body unavailable.
}

// name:A; map symbol; map:36766
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_win_game::t_script_win_game(t_script_win_game const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36767
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_win_game)

// name:A; map symbol; map:36768
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_win_game)

// confidence:A; read; t_factory(0x26), then stores vftable t_script_action_factory<38>; map:36769
VA_CHS_1_1(0x007b2310, 0x14)
t_script_action_factory<38>::t_script_action_factory<38>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36770
VA_CHS_1_1(0x007b2330, 0x42)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<38>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36771
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<38>::t_script_action<38>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<38>: news 0xc, copies the target, stores vftable t_script_action<38>: clone; map:36772
VA_CHS_1_1(0x007b2380, 0x4b)
t_counted_ptr<t_abstract_script_action> t_script_action_base<38, t_script_lose_game>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<38, t_script_lose_game>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36774
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<38>::t_script_action<38>(t_script_action<38> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36775
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<38>")

// name:A; map symbol; map:36776
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<38>")

// name:A; map symbol; map:36777
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<38, t_script_lose_game>::t_script_action_base<38, t_script_lose_game>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36778
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<38, t_script_lose_game>::t_script_action_base<38, t_script_lose_game>(
    t_script_action_base<38, t_script_lose_game> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36779
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<38>::~t_script_action<38>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36780
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<38, t_script_lose_game>::~t_script_action_base<38, t_script_lose_game>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36781
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<38, t_script_lose_game>")

// name:A; map symbol; map:36782
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<38, t_script_lose_game>")

// name:A; map symbol; map:36783
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_lose_game::t_script_lose_game()
{
    // Body unavailable.
}

// name:A; map symbol; map:36784
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_lose_game::~t_script_lose_game()
{
    // Body unavailable.
}

// name:A; map symbol; map:36785
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_lose_game::t_script_lose_game(t_script_lose_game const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36786
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_lose_game)

// name:A; map symbol; map:36787
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_lose_game)

// confidence:A; read; t_factory(0x11), then stores vftable t_script_action_factory<17>; map:36788
VA_CHS_1_1(0x007b23d0, 0x14)
t_script_action_factory<17>::t_script_action_factory<17>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36789
VA_CHS_1_1(0x007b23f0, 0x42)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<17>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36790
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<17>::t_script_action<17>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<17>: news 0xc, copies the target, stores vftable t_script_action<17>: clone; map:36791
VA_CHS_1_1(0x007b2440, 0x4b)
t_counted_ptr<t_abstract_script_action> t_script_action_base<17, t_script_action_disable_std_victory_condition>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36792
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<17, t_script_action_disable_std_victory_condition>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36793
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<17>::t_script_action<17>(t_script_action<17> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36794
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<17>")

// name:A; map symbol; map:36795
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<17>")

// name:A; map symbol; map:36796
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<17, t_script_action_disable_std_victory_condition>::t_script_action_base<17, t_script_action_disable_std_victory_condition>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<17, t_script_action_disable_std_victory_condition>::t_script_action_base<17, t_script_action_disable_std_victory_condition>(
    t_script_action_base<17, t_script_action_disable_std_victory_condition> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36798
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<17>::~t_script_action<17>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36799
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<17, t_script_action_disable_std_victory_condition>::~t_script_action_base<17, t_script_action_disable_std_victory_condition>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36800
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<17, t_script_action_disable_std_victory_condition>")

// name:A; map symbol; map:36801
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<17, t_script_action_disable_std_victory_condition>")

// name:A; map symbol; map:36802
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_disable_std_victory_condition::t_script_action_disable_std_victory_condition()
{
    // Body unavailable.
}

// name:A; map symbol; map:36803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_disable_std_victory_condition::~t_script_action_disable_std_victory_condition()
{
    // Body unavailable.
}

// name:A; map symbol; map:36804
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_disable_std_victory_condition::t_script_action_disable_std_victory_condition(
    t_script_action_disable_std_victory_condition const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36805
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_action_disable_std_victory_condition)

// name:A; map symbol; map:36806
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_action_disable_std_victory_condition)

// confidence:A; read; t_factory(0x13), then stores vftable t_script_action_factory<19>; map:36807
VA_CHS_1_1(0x007b2490, 0x14)
t_script_action_factory<19>::t_script_action_factory<19>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_script_action_factory<19>: news 0xc, target 0, stores vftable t_script_action<19>: create; map:36808
VA_CHS_1_1(0x007b24b0, 0x42)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<19>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36809
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<19>::t_script_action<19>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<19>: news 0xc, copies the target, stores vftable t_script_action<19>: clone; map:36810
VA_CHS_1_1(0x007b2500, 0x4b)
t_counted_ptr<t_abstract_script_action> t_script_action_base<19, t_script_action_enable_std_victory_condition>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36811
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<19, t_script_action_enable_std_victory_condition>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36812
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<19>::t_script_action<19>(t_script_action<19> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36813
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<19>")

// name:A; map symbol; map:36814
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<19>")

// name:A; map symbol; map:36815
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<19, t_script_action_enable_std_victory_condition>::t_script_action_base<19, t_script_action_enable_std_victory_condition>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36816
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<19, t_script_action_enable_std_victory_condition>::t_script_action_base<19, t_script_action_enable_std_victory_condition>(
    t_script_action_base<19, t_script_action_enable_std_victory_condition> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36817
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<19>::~t_script_action<19>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36818
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<19, t_script_action_enable_std_victory_condition>::~t_script_action_base<19, t_script_action_enable_std_victory_condition>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36819
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<19, t_script_action_enable_std_victory_condition>")

// name:A; map symbol; map:36820
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<19, t_script_action_enable_std_victory_condition>")

// name:A; map symbol; map:36821
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_enable_std_victory_condition::t_script_action_enable_std_victory_condition()
{
    // Body unavailable.
}

// name:A; map symbol; map:36822
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_enable_std_victory_condition::~t_script_action_enable_std_victory_condition()
{
    // Body unavailable.
}

// name:A; map symbol; map:36823
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_enable_std_victory_condition::t_script_action_enable_std_victory_condition(
    t_script_action_enable_std_victory_condition const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36824
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_action_enable_std_victory_condition)

// name:A; map symbol; map:36825
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_action_enable_std_victory_condition)

// === .rdata (16 symbols) ===

// confidence:A; rtti-name; map:45676
DATA_CHS_1_1_COMPGEN(0x008f8dcc, "const t_script_action_factory<53>::`vftable'")

// confidence:A; rtti-name; map:45677
DATA_CHS_1_1_COMPGEN(0x008f8dd4, "const t_script_action<53>::`vftable'")

// name:A; map symbol; map:45678
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<53, t_script_win_game>::`vftable'")

// name:A; map symbol; map:45679
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_win_game::`vftable'")

// confidence:A; rtti-name; map:45680
DATA_CHS_1_1_COMPGEN(0x008f8e0c, "const t_script_action_factory<38>::`vftable'")

// confidence:A; rtti-name; map:45681
DATA_CHS_1_1_COMPGEN(0x008f8e14, "const t_script_action<38>::`vftable'")

// name:A; map symbol; map:45682
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<38, t_script_lose_game>::`vftable'")

// name:A; map symbol; map:45683
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_lose_game::`vftable'")

// confidence:A; rtti-name; map:45684
DATA_CHS_1_1_COMPGEN(0x008f8e4c, "const t_script_action_factory<17>::`vftable'")

// confidence:A; rtti-name; map:45685
DATA_CHS_1_1_COMPGEN(0x008f8e54, "const t_script_action<17>::`vftable'")

// name:A; map symbol; map:45686
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<17, t_script_action_disable_std_victory_condition>::`vftable'")

// name:A; map symbol; map:45687
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_disable_std_victory_condition::`vftable'")

// confidence:A; rtti-name; map:45688
DATA_CHS_1_1_COMPGEN(0x008f8e8c, "const t_script_action_factory<19>::`vftable'")

// confidence:A; rtti-name; map:45689
DATA_CHS_1_1_COMPGEN(0x008f8e94, "const t_script_action<19>::`vftable'")

// name:A; map symbol; map:45690
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<19, t_script_action_enable_std_victory_condition>::`vftable'")

// name:A; map symbol; map:45691
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_enable_std_victory_condition::`vftable'")

// === .rdata$r (64 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0DF@@@;bcd=52a4e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56081
DATA_CHS_1_1_COMPGEN(0x0092a4e0, "t_script_action_factory<53>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0DF@@@;vft=4f8dcc;col=52a518;td=5d00e8;chd=52a508;offset=0;cdOffset=0;validated-hierarchy; map:56082
DATA_CHS_1_1_COMPGEN(0x0092a4f8, "t_script_action_factory<53>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0DF@@@;vft=4f8dcc;col=52a518;td=5d00e8;chd=52a508;offset=0;cdOffset=0;validated-hierarchy; map:56083
DATA_CHS_1_1_COMPGEN(0x0092a508, "t_script_action_factory<53>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0DF@@@;vft=4f8dcc;col=52a518;td=5d00e8;chd=52a508;offset=0;cdOffset=0;validated-hierarchy; map:56084
DATA_CHS_1_1_COMPGEN(0x0092a518, "const t_script_action_factory<53>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_win_game@@;bcd=52a530;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56085
DATA_CHS_1_1_COMPGEN(0x0092a530, "t_script_win_game::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0DF@Vt_script_win_game@@@@;bcd=52a548;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56086
DATA_CHS_1_1_COMPGEN(0x0092a548, "t_script_action_base<53, t_script_win_game>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0DF@@@;bcd=52a560;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56087
DATA_CHS_1_1_COMPGEN(0x0092a560, "t_script_action<53>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0DF@@@;vft=4f8dd4;col=52a5a8;td=5d0178;chd=52a598;offset=0;cdOffset=0;validated-hierarchy; map:56088
DATA_CHS_1_1_COMPGEN(0x0092a578, "t_script_action<53>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0DF@@@;vft=4f8dd4;col=52a5a8;td=5d0178;chd=52a598;offset=0;cdOffset=0;validated-hierarchy; map:56089
DATA_CHS_1_1_COMPGEN(0x0092a598, "t_script_action<53>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0DF@@@;vft=4f8dd4;col=52a5a8;td=5d0178;chd=52a598;offset=0;cdOffset=0;validated-hierarchy; map:56090
DATA_CHS_1_1_COMPGEN(0x0092a5a8, "const t_script_action<53>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56091
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<53, t_script_win_game>::`RTTI Base Class Array'")

// name:A; map symbol; map:56092
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<53, t_script_win_game>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56093
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<53, t_script_win_game>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56094
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_win_game::`RTTI Base Class Array'")

// name:A; map symbol; map:56095
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_win_game::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56096
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_win_game::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0CG@@@;bcd=52a5c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56097
DATA_CHS_1_1_COMPGEN(0x0092a5c0, "t_script_action_factory<38>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0CG@@@;vft=4f8e0c;col=52a5f8;td=5d01a0;chd=52a5e8;offset=0;cdOffset=0;validated-hierarchy; map:56098
DATA_CHS_1_1_COMPGEN(0x0092a5d8, "t_script_action_factory<38>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0CG@@@;vft=4f8e0c;col=52a5f8;td=5d01a0;chd=52a5e8;offset=0;cdOffset=0;validated-hierarchy; map:56099
DATA_CHS_1_1_COMPGEN(0x0092a5e8, "t_script_action_factory<38>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0CG@@@;vft=4f8e0c;col=52a5f8;td=5d01a0;chd=52a5e8;offset=0;cdOffset=0;validated-hierarchy; map:56100
DATA_CHS_1_1_COMPGEN(0x0092a5f8, "const t_script_action_factory<38>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_lose_game@@;bcd=52a610;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56101
DATA_CHS_1_1_COMPGEN(0x0092a610, "t_script_lose_game::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0CG@Vt_script_lose_game@@@@;bcd=52a628;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56102
DATA_CHS_1_1_COMPGEN(0x0092a628, "t_script_action_base<38, t_script_lose_game>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0CG@@@;bcd=52a640;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56103
DATA_CHS_1_1_COMPGEN(0x0092a640, "t_script_action<38>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0CG@@@;vft=4f8e14;col=52a688;td=5d0238;chd=52a678;offset=0;cdOffset=0;validated-hierarchy; map:56104
DATA_CHS_1_1_COMPGEN(0x0092a658, "t_script_action<38>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0CG@@@;vft=4f8e14;col=52a688;td=5d0238;chd=52a678;offset=0;cdOffset=0;validated-hierarchy; map:56105
DATA_CHS_1_1_COMPGEN(0x0092a678, "t_script_action<38>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0CG@@@;vft=4f8e14;col=52a688;td=5d0238;chd=52a678;offset=0;cdOffset=0;validated-hierarchy; map:56106
DATA_CHS_1_1_COMPGEN(0x0092a688, "const t_script_action<38>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56107
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<38, t_script_lose_game>::`RTTI Base Class Array'")

// name:A; map symbol; map:56108
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<38, t_script_lose_game>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56109
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<38, t_script_lose_game>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56110
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_lose_game::`RTTI Base Class Array'")

// name:A; map symbol; map:56111
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_lose_game::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56112
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_lose_game::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0BB@@@;bcd=52a6a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56113
DATA_CHS_1_1_COMPGEN(0x0092a6a0, "t_script_action_factory<17>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0BB@@@;vft=4f8e4c;col=52a6d8;td=5d0260;chd=52a6c8;offset=0;cdOffset=0;validated-hierarchy; map:56114
DATA_CHS_1_1_COMPGEN(0x0092a6b8, "t_script_action_factory<17>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0BB@@@;vft=4f8e4c;col=52a6d8;td=5d0260;chd=52a6c8;offset=0;cdOffset=0;validated-hierarchy; map:56115
DATA_CHS_1_1_COMPGEN(0x0092a6c8, "t_script_action_factory<17>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0BB@@@;vft=4f8e4c;col=52a6d8;td=5d0260;chd=52a6c8;offset=0;cdOffset=0;validated-hierarchy; map:56116
DATA_CHS_1_1_COMPGEN(0x0092a6d8, "const t_script_action_factory<17>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_action_disable_std_victory_condition@@;bcd=52a6f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56117
DATA_CHS_1_1_COMPGEN(0x0092a6f0, "t_script_action_disable_std_victory_condition::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0BB@Vt_script_action_disable_std_victory_condition@@@@;bcd=52a708;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56118
DATA_CHS_1_1_COMPGEN(0x0092a708, "t_script_action_base<17, t_script_action_disable_std_victory_condition>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0BB@@@;bcd=52a720;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56119
DATA_CHS_1_1_COMPGEN(0x0092a720, "t_script_action<17>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0BB@@@;vft=4f8e54;col=52a768;td=5d0330;chd=52a758;offset=0;cdOffset=0;validated-hierarchy; map:56120
DATA_CHS_1_1_COMPGEN(0x0092a738, "t_script_action<17>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0BB@@@;vft=4f8e54;col=52a768;td=5d0330;chd=52a758;offset=0;cdOffset=0;validated-hierarchy; map:56121
DATA_CHS_1_1_COMPGEN(0x0092a758, "t_script_action<17>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0BB@@@;vft=4f8e54;col=52a768;td=5d0330;chd=52a758;offset=0;cdOffset=0;validated-hierarchy; map:56122
DATA_CHS_1_1_COMPGEN(0x0092a768, "const t_script_action<17>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56123
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<17, t_script_action_disable_std_victory_condition>::`RTTI Base Class Array'")

// name:A; map symbol; map:56124
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<17, t_script_action_disable_std_victory_condition>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56125
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<17, t_script_action_disable_std_victory_condition>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56126
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_disable_std_victory_condition::`RTTI Base Class Array'")

// name:A; map symbol; map:56127
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_disable_std_victory_condition::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56128
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_disable_std_victory_condition::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0BD@@@;bcd=52a780;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56129
DATA_CHS_1_1_COMPGEN(0x0092a780, "t_script_action_factory<19>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0BD@@@;vft=4f8e8c;col=52a7b8;td=5d0358;chd=52a7a8;offset=0;cdOffset=0;validated-hierarchy; map:56130
DATA_CHS_1_1_COMPGEN(0x0092a798, "t_script_action_factory<19>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0BD@@@;vft=4f8e8c;col=52a7b8;td=5d0358;chd=52a7a8;offset=0;cdOffset=0;validated-hierarchy; map:56131
DATA_CHS_1_1_COMPGEN(0x0092a7a8, "t_script_action_factory<19>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0BD@@@;vft=4f8e8c;col=52a7b8;td=5d0358;chd=52a7a8;offset=0;cdOffset=0;validated-hierarchy; map:56132
DATA_CHS_1_1_COMPGEN(0x0092a7b8, "const t_script_action_factory<19>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_action_enable_std_victory_condition@@;bcd=52a7d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56133
DATA_CHS_1_1_COMPGEN(0x0092a7d0, "t_script_action_enable_std_victory_condition::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0BD@Vt_script_action_enable_std_victory_condition@@@@;bcd=52a7e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56134
DATA_CHS_1_1_COMPGEN(0x0092a7e8, "t_script_action_base<19, t_script_action_enable_std_victory_condition>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0BD@@@;bcd=52a800;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56135
DATA_CHS_1_1_COMPGEN(0x0092a800, "t_script_action<19>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0BD@@@;vft=4f8e94;col=52a848;td=5d0428;chd=52a838;offset=0;cdOffset=0;validated-hierarchy; map:56136
DATA_CHS_1_1_COMPGEN(0x0092a818, "t_script_action<19>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0BD@@@;vft=4f8e94;col=52a848;td=5d0428;chd=52a838;offset=0;cdOffset=0;validated-hierarchy; map:56137
DATA_CHS_1_1_COMPGEN(0x0092a838, "t_script_action<19>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0BD@@@;vft=4f8e94;col=52a848;td=5d0428;chd=52a838;offset=0;cdOffset=0;validated-hierarchy; map:56138
DATA_CHS_1_1_COMPGEN(0x0092a848, "const t_script_action<19>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56139
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<19, t_script_action_enable_std_victory_condition>::`RTTI Base Class Array'")

// name:A; map symbol; map:56140
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<19, t_script_action_enable_std_victory_condition>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56141
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<19, t_script_action_enable_std_victory_condition>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56142
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_enable_std_victory_condition::`RTTI Base Class Array'")

// name:A; map symbol; map:56143
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_enable_std_victory_condition::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56144
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_enable_std_victory_condition::`RTTI Complete Object Locator'")

// === .data (16 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0DF@@@;td=5d00e8;validated-header; map:59503
DATA_CHS_1_1_COMPGEN(0x009d00e8, "t_script_action_factory<53> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_win_game@@;td=5d0118;validated-header; map:59504
DATA_CHS_1_1_COMPGEN(0x009d0118, "t_script_win_game `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0DF@Vt_script_win_game@@@@;td=5d0138;validated-header; map:59505
DATA_CHS_1_1_COMPGEN(0x009d0138, "t_script_action_base<53, t_script_win_game> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0DF@@@;td=5d0178;validated-header; map:59506
DATA_CHS_1_1_COMPGEN(0x009d0178, "t_script_action<53> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0CG@@@;td=5d01a0;validated-header; map:59507
DATA_CHS_1_1_COMPGEN(0x009d01a0, "t_script_action_factory<38> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_lose_game@@;td=5d01d0;validated-header; map:59508
DATA_CHS_1_1_COMPGEN(0x009d01d0, "t_script_lose_game `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0CG@Vt_script_lose_game@@@@;td=5d01f8;validated-header; map:59509
DATA_CHS_1_1_COMPGEN(0x009d01f8, "t_script_action_base<38, t_script_lose_game> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0CG@@@;td=5d0238;validated-header; map:59510
DATA_CHS_1_1_COMPGEN(0x009d0238, "t_script_action<38> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0BB@@@;td=5d0260;validated-header; map:59511
DATA_CHS_1_1_COMPGEN(0x009d0260, "t_script_action_factory<17> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_action_disable_std_victory_condition@@;td=5d0290;validated-header; map:59512
DATA_CHS_1_1_COMPGEN(0x009d0290, "t_script_action_disable_std_victory_condition `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0BB@Vt_script_action_disable_std_victory_condition@@@@;td=5d02d0;validated-header; map:59513
DATA_CHS_1_1_COMPGEN(0x009d02d0, "t_script_action_base<17, t_script_action_disable_std_victory_condition> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0BB@@@;td=5d0330;validated-header; map:59514
DATA_CHS_1_1_COMPGEN(0x009d0330, "t_script_action<17> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0BD@@@;td=5d0358;validated-header; map:59515
DATA_CHS_1_1_COMPGEN(0x009d0358, "t_script_action_factory<19> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_action_enable_std_victory_condition@@;td=5d0388;validated-header; map:59516
DATA_CHS_1_1_COMPGEN(0x009d0388, "t_script_action_enable_std_victory_condition `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0BD@Vt_script_action_enable_std_victory_condition@@@@;td=5d03c8;validated-header; map:59517
DATA_CHS_1_1_COMPGEN(0x009d03c8, "t_script_action_base<19, t_script_action_enable_std_victory_condition> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0BD@@@;td=5d0428;validated-header; map:59518
DATA_CHS_1_1_COMPGEN(0x009d0428, "t_script_action<19> `RTTI Type Descriptor'")
