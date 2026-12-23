// script_player_boolean_expression.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 172/399 (A:162 B:9 C:1); unaccounted 227; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (213 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63012; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007ab680, 0x15, STATIC_INIT_DISPATCH, "script_player_boolean_expression#1")

// name:C; dyninit; see ledger; map:63013
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_player_boolean_expression#1")

// confidence:A; read; slot 6 of t_script_player_boolean_expression: select_player_by_target with context +0x1c, +4 and +0x24 (hero context), then slot 11 do_evaluate(map, player); map:35854
VA_CHS_1_1(0x007ab6a0, 0x2e)
bool t_script_player_boolean_expression::evaluate(t_expression_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_player_boolean_expression: takes the owner of the town at context +0, the map at +0x18, then slot 11: the town context; map:35855
VA_CHS_1_1(0x007ab6d0, 0x46)
bool t_script_player_boolean_expression::evaluate(t_expression_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slots 4 and 2 of t_script_player_boolean_expression: only the map at context +0 and three zeros: the object and global contexts; shares its body with map 35858; map:35856
VA_CHS_1_1(0x007ab720, 0x28)
bool t_script_player_boolean_expression::evaluate(t_expression_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_script_player_boolean_expression: player from context +0x18, +4 and +0x20, the army context, then slot 11; map:35857
VA_CHS_1_1(0x007ab750, 0x2e)
bool t_script_player_boolean_expression::evaluate(t_expression_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35858
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_player_boolean_expression::evaluate(t_expression_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_boolean_expression<17>: returns the byte at player +0x7c, false without a player; map:35859
VA_CHS_1_1(0x007ab780, 0x13)
bool t_script_player_is_computer::do_evaluate(t_adventure_map const* arg_0, t_player const* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_boolean_expression<19>: returns that the byte at player +0x7c is zero; map:35860
VA_CHS_1_1(0x007ab7a0, 0x1c)
bool t_script_player_is_human::do_evaluate(t_adventure_map const* arg_0, t_player const* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_boolean_expression<18>: calls t_player::is_eliminated; map:35861
VA_CHS_1_1(0x007ab7c0, 0x15)
bool t_script_player_is_eliminated::do_evaluate(t_adventure_map const* arg_0, t_player const* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_boolean_expression<15>: compares player +0x58 with the alignment +0xc; map:35862
VA_CHS_1_1(0x007ab7e0, 0x21)
bool t_script_player_is_alignment::do_evaluate(t_adventure_map const* arg_0, t_player const* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_boolean_expression<15>: 1 byte player target, old form below version 2, then a 1 byte alignment below 6; map:35863
VA_CHS_1_1(0x007ab810, 0xef)
bool t_script_player_is_alignment::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_boolean_expression<15>: 4 byte target, 4 byte alignment from 0 to 5; map:35864
VA_CHS_1_1(0x007ab900, 0x8f)
bool t_script_player_is_alignment::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_boolean_expression<15>, <16> and <1>: boolean keyword of get_type(), then the dwords +8 and +0xc: write; shares its body with map 35869,34390; map:35865
VA_CHS_1_1(0x007ab990, 0xca)
bool t_script_player_is_alignment::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_boolean_expression<16>: compares player +0x78 with the colour +0xc; map:35866
VA_CHS_1_1(0x007aba60, 0x21)
bool t_script_player_is_color::do_evaluate(t_adventure_map const* arg_0, t_player const* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_boolean_expression<16> and numeric <7>: player target, old form below version 2, then a 1 byte value below 7; shares its body with map 35702; map:35867
VA_CHS_1_1(0x007aba90, 0xef)
bool t_script_player_is_color::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_boolean_expression<16>: 4 byte target, 4 byte colour from 0 to 6; map:35868
VA_CHS_1_1(0x007abb80, 0x8f)
bool t_script_player_is_color::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:35869
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_player_is_color::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_boolean_expression<20>: get_mapped_hero(name +0xc), then looks for this hero in the 7 stacks of each army of the player; map:35870
VA_CHS_1_1(0x007abc10, 0x9e)
bool t_script_player_owns_hero::do_evaluate(t_adventure_map const* arg_0, t_player const* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of t_script_boolean_expression<20> and <21>, slot 10 of actions 44, 45, 47, 48: player target, old form below version 2, then read_string16 to +0xc; shares its body with map 35875,36308; map:35871
VA_CHS_1_1(0x007abcb0, 0xb5)
bool t_script_player_owns_hero::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_boolean_expression<20>, <21> and <2>: 4 byte target, then read_string16 to +0xc; shares its body with map 35876,34398; map:35872
VA_CHS_1_1(0x007abd70, 0x4f)
bool t_script_player_owns_hero::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_boolean_expression<20>, <21> and <2>: boolean keyword, 4 byte target, then length and text of the string +0xc; shares its body with map 35877,34399; map:35873
VA_CHS_1_1(0x007abdc0, 0xf4)
bool t_script_player_owns_hero::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_boolean_expression<21>: get_mapped_town(name +0xc), compares its owner with the player; map:35874
VA_CHS_1_1(0x007abec0, 0x44)
bool t_script_player_owns_town::do_evaluate(t_adventure_map const* arg_0, t_player const* arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35875
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_player_owns_town::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35876
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_player_owns_town::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:35877
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_player_owns_town::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63014; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007abf10, 0x133)
// script_player_boolean_expression$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:63016
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<17,t_script_player_is_computer>::k_factory")

// name:C; dyninit; see ledger; map:63017
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<19,t_script_player_is_human>::k_factory")

// name:C; dyninit; see ledger; map:63018
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<18,t_script_player_is_eliminated>::k_factory")

// name:C; dyninit; see ledger; map:63019
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<15,t_script_player_is_alignment>::k_factory")

// name:C; dyninit; see ledger; map:63020
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<16,t_script_player_is_color>::k_factory")

// name:C; dyninit; see ledger; map:63021
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<20,t_script_player_owns_hero>::k_factory")

// name:C; dyninit; see ledger; map:63022
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<21,t_script_player_owns_town>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:63023; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007aca50, 0x5c)
// script_player_boolean_expression$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63024
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_player_boolean_expression$tatexit9
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63025
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_player_boolean_expression$tatexit10
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63026
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_player_boolean_expression$tatexit11
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:35878
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_type t_script_player_is_alignment::get_alignment() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35879
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_player_color t_script_player_is_color::get_color() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35880
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_target t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>::get_target(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35881
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of the targeted player expressions and slot 10 of t_script_player_action: 1 byte target below 8 shifted by one before version 2, else below 9; shares its body with map 35646,35713; map:35882
VA_CHS_1_1(0x007ac200, 0xab)
bool t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35883
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:35884
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<17,t_script_player_is_computer>::k_factory")

// name:A; dyninit; see ledger; map:35885
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<19,t_script_player_is_human>::k_factory")

// name:A; dyninit; see ledger; map:35886
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<18,t_script_player_is_eliminated>::k_factory")

// name:A; dyninit; see ledger; map:35887
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<15,t_script_player_is_alignment>::k_factory")

// name:A; dyninit; see ledger; map:35888
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<16,t_script_player_is_color>::k_factory")

// name:A; dyninit; see ledger; map:35889
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<20,t_script_player_owns_hero>::k_factory")

// name:A; dyninit; see ledger; map:35890
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<21,t_script_player_owns_town>::k_factory")

// name:A; dyninit; see ledger; map:35891
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<21,t_script_player_owns_town>::k_factory")

// name:A; dyninit; see ledger; map:35892
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<20,t_script_player_owns_hero>::k_factory")

// name:A; dyninit; see ledger; map:35893
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<16,t_script_player_is_color>::k_factory")

// name:A; dyninit; see ledger; map:35894
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<15,t_script_player_is_alignment>::k_factory")

// name:A; dyninit; see ledger; map:35895
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<18,t_script_player_is_eliminated>::k_factory")

// name:A; dyninit; see ledger; map:35896
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<19,t_script_player_is_human>::k_factory")

// name:A; dyninit; see ledger; map:35897
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<17,t_script_player_is_computer>::k_factory")

// name:A; map symbol; map:35898
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<17>::~t_script_boolean_expression_factory<17>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35899
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<19>::~t_script_boolean_expression_factory<19>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35900
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<18>::~t_script_boolean_expression_factory<18>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35901
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<15>::~t_script_boolean_expression_factory<15>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<16>::~t_script_boolean_expression_factory<16>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35903
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<20>::~t_script_boolean_expression_factory<20>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35904
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<21>::~t_script_boolean_expression_factory<21>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_boolean_expression_factory<17>, register_factory(0x11, this); map:35905
VA_CHS_1_1(0x007ac130, 0x49)
t_script_boolean_expression_factory<17>::t_script_boolean_expression_factory<17>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35906
VA_CHS_1_1(0x007ac180, 0x72)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<17>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35907
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<17>::t_script_boolean_expression<17>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<17>: news 0xc, copies the target, stores vftable <17>: clone; map:35908
VA_CHS_1_1(0x007ac2b0, 0x7c)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<17, t_script_player_is_computer>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35909
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<17, t_script_player_is_computer>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35910
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<17>::t_script_boolean_expression<17>(t_script_boolean_expression<17> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35911
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression<17>")

// name:A; map symbol; map:35912
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<17>")

// name:A; map symbol; map:35913
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<17, t_script_player_is_computer>::t_script_boolean_expression_base<17, t_script_player_is_computer>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35914
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<17, t_script_player_is_computer>::t_script_boolean_expression_base<17, t_script_player_is_computer>(
    t_script_boolean_expression_base<17, t_script_player_is_computer> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35915
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<17>::~t_script_boolean_expression<17>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35916
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<17, t_script_player_is_computer>::~t_script_boolean_expression_base<17, t_script_player_is_computer>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35917
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<17, t_script_player_is_computer>")

// name:A; map symbol; map:35918
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<17, t_script_player_is_computer>")

// name:A; map symbol; map:35919
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_is_computer::t_script_player_is_computer()
{
    // Body unavailable.
}

// name:A; map symbol; map:35920
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_boolean_expression::t_script_player_boolean_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:35921
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_player_boolean_expression)

// name:A; map symbol; map:35922
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_player_boolean_expression)

// name:A; map symbol; map:35923
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_boolean_expression::~t_script_player_boolean_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:35924
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_boolean_expression<t_script_player_target>::t_script_targeted_boolean_expression<t_script_player_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35925
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_boolean_expression<t_script_player_target>::~t_script_targeted_boolean_expression<t_script_player_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35926
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_targeted_boolean_expression<t_script_player_target>")

// name:A; map symbol; map:35927
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_targeted_boolean_expression<t_script_player_target>")

// name:A; map symbol; map:35928
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>::~t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35929
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>::t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35930
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>")

// name:A; map symbol; map:35931
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>")

// name:A; map symbol; map:35932
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_is_computer::~t_script_player_is_computer()
{
    // Body unavailable.
}

// name:A; map symbol; map:35933
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_is_computer::t_script_player_is_computer(t_script_player_is_computer const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35934
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_player_is_computer)

// name:A; map symbol; map:35935
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_player_is_computer)

// name:A; map symbol; map:35936
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_boolean_expression::t_script_player_boolean_expression(
    t_script_player_boolean_expression const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35937
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_targeted_boolean_expression<t_script_player_target>::t_script_targeted_boolean_expression<t_script_player_target>(
    t_script_targeted_boolean_expression<t_script_player_target> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; ret 4: vftable t_abstract_script_boolean_expression, copies the target +8, leaves vftable t_script_targeted_expression<boolean, player>: its copy constructor, called by clone of <20> and <21>; map:35938
VA_CHS_1_1(0x007ac8c0, 0x22)
t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>::t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>(
    t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_boolean_expression_factory<19> and registers type 0x13, not 16; map:35939
VA_CHS_1_1(0x007ac330, 0x49)
t_script_boolean_expression_factory<19>::t_script_boolean_expression_factory<19>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35940
VA_CHS_1_1(0x007ac380, 0x44)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<19>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35941
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<19>::t_script_boolean_expression<19>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<19>: news 0xc, copies the target, stores vftable <19>: clone; map:35942
VA_CHS_1_1(0x007ac3d0, 0x4e)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<19, t_script_player_is_human>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35943
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<19, t_script_player_is_human>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35944
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<19>::t_script_boolean_expression<19>(t_script_boolean_expression<19> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35945
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression<19>")

// name:A; map symbol; map:35946
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<19>")

// name:A; map symbol; map:35947
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<19, t_script_player_is_human>::t_script_boolean_expression_base<19, t_script_player_is_human>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35948
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<19, t_script_player_is_human>::t_script_boolean_expression_base<19, t_script_player_is_human>(
    t_script_boolean_expression_base<19, t_script_player_is_human> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35949
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<19>::~t_script_boolean_expression<19>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35950
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<19, t_script_player_is_human>::~t_script_boolean_expression_base<19, t_script_player_is_human>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35951
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<19, t_script_player_is_human>")

// name:A; map symbol; map:35952
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<19, t_script_player_is_human>")

// name:A; map symbol; map:35953
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_is_human::t_script_player_is_human()
{
    // Body unavailable.
}

// name:A; map symbol; map:35954
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_is_human::~t_script_player_is_human()
{
    // Body unavailable.
}

// name:A; map symbol; map:35955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_is_human::t_script_player_is_human(t_script_player_is_human const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35956
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_player_is_human)

// name:A; map symbol; map:35957
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_player_is_human)

// confidence:A; read; stores vftable t_script_boolean_expression_factory<18>, register_factory(0x12, this); map:35958
VA_CHS_1_1(0x007ac420, 0x49)
t_script_boolean_expression_factory<18>::t_script_boolean_expression_factory<18>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35959
VA_CHS_1_1(0x007ac470, 0x44)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<18>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<18>::t_script_boolean_expression<18>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<18>: news 0xc, copies the target, stores vftable <18>: clone; map:35961
VA_CHS_1_1(0x007ac4c0, 0x4e)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<18, t_script_player_is_eliminated>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35962
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<18, t_script_player_is_eliminated>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35963
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<18>::t_script_boolean_expression<18>(t_script_boolean_expression<18> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35964
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<18>")

// name:A; map symbol; map:35965
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression<18>")

// name:A; map symbol; map:35966
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<18, t_script_player_is_eliminated>::t_script_boolean_expression_base<18, t_script_player_is_eliminated>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<18, t_script_player_is_eliminated>::t_script_boolean_expression_base<18, t_script_player_is_eliminated>(
    t_script_boolean_expression_base<18, t_script_player_is_eliminated> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35968
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<18>::~t_script_boolean_expression<18>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35969
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<18, t_script_player_is_eliminated>::~t_script_boolean_expression_base<18, t_script_player_is_eliminated>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35970
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<18, t_script_player_is_eliminated>")

// name:A; map symbol; map:35971
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<18, t_script_player_is_eliminated>")

// name:A; map symbol; map:35972
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_is_eliminated::t_script_player_is_eliminated()
{
    // Body unavailable.
}

// name:A; map symbol; map:35973
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_is_eliminated::~t_script_player_is_eliminated()
{
    // Body unavailable.
}

// name:A; map symbol; map:35974
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_is_eliminated::t_script_player_is_eliminated(t_script_player_is_eliminated const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35975
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_player_is_eliminated)

// name:A; map symbol; map:35976
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_player_is_eliminated)

// confidence:A; read; stores vftable t_script_boolean_expression_factory<15>, register_factory(15, this); map:35977
VA_CHS_1_1(0x007ac510, 0x49)
t_script_boolean_expression_factory<15>::t_script_boolean_expression_factory<15>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35978
VA_CHS_1_1(0x007ac560, 0x4b)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<15>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35979
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<15>::t_script_boolean_expression<15>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<15>: news 0x10, copies target and alignment, stores vftable <15>: clone; map:35980
VA_CHS_1_1(0x007ac5b0, 0x5a)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<15, t_script_player_is_alignment>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35981
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<15, t_script_player_is_alignment>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35982
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<15>::t_script_boolean_expression<15>(t_script_boolean_expression<15> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35983
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression<15>")

// name:A; map symbol; map:35984
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<15>")

// name:A; map symbol; map:35985
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<15, t_script_player_is_alignment>::t_script_boolean_expression_base<15, t_script_player_is_alignment>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35986
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_is_alignment::t_script_player_is_alignment()
{
    // Body unavailable.
}

// name:A; map symbol; map:35987
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_player_is_alignment)

// name:A; map symbol; map:35988
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_player_is_alignment)

// name:A; map symbol; map:35989
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_is_alignment::~t_script_player_is_alignment()
{
    // Body unavailable.
}

// name:A; map symbol; map:35990
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<15, t_script_player_is_alignment>::t_script_boolean_expression_base<15, t_script_player_is_alignment>(
    t_script_boolean_expression_base<15, t_script_player_is_alignment> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35991
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<15>::~t_script_boolean_expression<15>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35992
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<15, t_script_player_is_alignment>::~t_script_boolean_expression_base<15, t_script_player_is_alignment>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35993
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<15, t_script_player_is_alignment>")

// name:A; map symbol; map:35994
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<15, t_script_player_is_alignment>")

// name:A; map symbol; map:35995
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_is_alignment::t_script_player_is_alignment(t_script_player_is_alignment const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_boolean_expression_factory<16> and registers type 0x10, not 19; map:35996
VA_CHS_1_1(0x007ac610, 0x49)
t_script_boolean_expression_factory<16>::t_script_boolean_expression_factory<16>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35997
VA_CHS_1_1(0x007ac660, 0x4b)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<16>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35998
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<16>::t_script_boolean_expression<16>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<16>: news 0x10, copies target and colour, stores vftable <16>: clone; map:35999
VA_CHS_1_1(0x007ac6b0, 0x5a)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<16, t_script_player_is_color>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36000
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<16, t_script_player_is_color>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36001
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<16>::t_script_boolean_expression<16>(t_script_boolean_expression<16> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36002
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<16>")

// name:A; map symbol; map:36003
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression<16>")

// name:A; map symbol; map:36004
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<16, t_script_player_is_color>::t_script_boolean_expression_base<16, t_script_player_is_color>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36005
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_is_color::t_script_player_is_color()
{
    // Body unavailable.
}

// name:A; map symbol; map:36006
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_player_is_color)

// name:A; map symbol; map:36007
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_player_is_color)

// name:A; map symbol; map:36008
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_is_color::~t_script_player_is_color()
{
    // Body unavailable.
}

// name:A; map symbol; map:36009
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<16, t_script_player_is_color>::t_script_boolean_expression_base<16, t_script_player_is_color>(
    t_script_boolean_expression_base<16, t_script_player_is_color> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36010
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<16>::~t_script_boolean_expression<16>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36011
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<16, t_script_player_is_color>::~t_script_boolean_expression_base<16, t_script_player_is_color>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36012
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<16, t_script_player_is_color>")

// name:A; map symbol; map:36013
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<16, t_script_player_is_color>")

// name:A; map symbol; map:36014
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_is_color::t_script_player_is_color(t_script_player_is_color const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_boolean_expression_factory<20>, register_factory(0x14, this); map:36015
VA_CHS_1_1(0x007ac710, 0x49)
t_script_boolean_expression_factory<20>::t_script_boolean_expression_factory<20>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36016
VA_CHS_1_1(0x007ac760, 0x8d)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<20>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36017
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<20>::t_script_boolean_expression<20>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<20>: news 0x1c, copies target and hero name, stores vftable <20>: clone; map:36018
VA_CHS_1_1(0x007ac7f0, 0xa2)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<20, t_script_player_owns_hero>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36019
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<20, t_script_player_owns_hero>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36020
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<20>::t_script_boolean_expression<20>(t_script_boolean_expression<20> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36021
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<20>")

// confidence:A; read; slot 0 of t_script_boolean_expression<20>, <21>, <2> and actions 44, 45, 47, 48: calls the destructor 3af6a0, tests bit 0, frees: a deleting destructor; shares its body with map 36021,34461,34462,36040,36041,36334,36335,36358,36359,36372,36373,36391,36392; map:36022
VA_CHS_1_1_COMPGEN(0x007ac8a0, 0x1e, VECTOR_DELETING_DTOR, "t_script_boolean_expression<20>")

// name:A; map symbol; map:36023
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<20, t_script_player_owns_hero>::t_script_boolean_expression_base<20, t_script_player_owns_hero>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36024
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<20, t_script_player_owns_hero>::t_script_boolean_expression_base<20, t_script_player_owns_hero>(
    t_script_boolean_expression_base<20, t_script_player_owns_hero> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36025
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<20>::~t_script_boolean_expression<20>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36026
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<20, t_script_player_owns_hero>::~t_script_boolean_expression_base<20, t_script_player_owns_hero>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36027
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<20, t_script_player_owns_hero>")

// name:A; map symbol; map:36028
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<20, t_script_player_owns_hero>")

// name:A; map symbol; map:36029
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_owns_hero::t_script_player_owns_hero()
{
    // Body unavailable.
}

// name:A; map symbol; map:36030
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_owns_hero::~t_script_player_owns_hero()
{
    // Body unavailable.
}

// name:A; map symbol; map:36031
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_owns_hero::t_script_player_owns_hero(t_script_player_owns_hero const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36032
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_player_owns_hero)

// name:A; map symbol; map:36033
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_player_owns_hero)

// confidence:A; read; stores vftable t_script_boolean_expression_factory<21>, register_factory(0x15, this); map:36034
VA_CHS_1_1(0x007ac8f0, 0x49)
t_script_boolean_expression_factory<21>::t_script_boolean_expression_factory<21>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36035
VA_CHS_1_1(0x007ac940, 0x5a)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<21>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36036
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<21>::t_script_boolean_expression<21>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<21>: news 0x1c, copies target and town name, stores vftable <21>: clone; map:36037
VA_CHS_1_1(0x007ac9a0, 0xa2)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<21, t_script_player_owns_town>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36038
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<21, t_script_player_owns_town>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36039
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<21>::t_script_boolean_expression<21>(t_script_boolean_expression<21> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36040
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<21>")

// name:A; map symbol; map:36041
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression<21>")

// name:A; map symbol; map:36042
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<21, t_script_player_owns_town>::t_script_boolean_expression_base<21, t_script_player_owns_town>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36043
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<21, t_script_player_owns_town>::t_script_boolean_expression_base<21, t_script_player_owns_town>(
    t_script_boolean_expression_base<21, t_script_player_owns_town> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36044
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<21>::~t_script_boolean_expression<21>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36045
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<21, t_script_player_owns_town>::~t_script_boolean_expression_base<21, t_script_player_owns_town>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36046
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<21, t_script_player_owns_town>")

// name:A; map symbol; map:36047
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<21, t_script_player_owns_town>")

// name:A; map symbol; map:36048
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_owns_town::t_script_player_owns_town()
{
    // Body unavailable.
}

// name:A; map symbol; map:36049
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_owns_town::~t_script_player_owns_town()
{
    // Body unavailable.
}

// name:A; map symbol; map:36050
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_player_owns_town::t_script_player_owns_town(t_script_player_owns_town const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36051
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_player_owns_town)

// name:A; map symbol; map:36052
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_player_owns_town)

// === .rdata (31 symbols) ===

// confidence:A; rtti-name; map:45550
DATA_CHS_1_1_COMPGEN(0x008f8464, "const t_script_boolean_expression_factory<17>::`vftable'")

// confidence:A; rtti-name; map:45551
DATA_CHS_1_1_COMPGEN(0x008f846c, "const t_script_boolean_expression<17>::`vftable'")

// name:A; map symbol; map:45552
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<17, t_script_player_is_computer>::`vftable'")

// name:A; map symbol; map:45553
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_player_is_computer::`vftable'")

// confidence:A; rtti-name; map:45554
DATA_CHS_1_1_COMPGEN(0x008f8554, "const t_script_player_boolean_expression::`vftable'")

// name:A; map symbol; map:45555
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_targeted_boolean_expression<t_script_player_target>::`vftable'")

// confidence:A; rtti-name; map:45556
DATA_CHS_1_1_COMPGEN(0x008f8600, "const t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>::`vftable'")

// confidence:A; rtti-name; map:45557
DATA_CHS_1_1_COMPGEN(0x008f84a0, "const t_script_boolean_expression_factory<19>::`vftable'")

// confidence:A; rtti-name; map:45558
DATA_CHS_1_1_COMPGEN(0x008f84a8, "const t_script_boolean_expression<19>::`vftable'")

// name:A; map symbol; map:45559
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<19, t_script_player_is_human>::`vftable'")

// name:A; map symbol; map:45560
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_player_is_human::`vftable'")

// confidence:A; rtti-name; map:45561
DATA_CHS_1_1_COMPGEN(0x008f84dc, "const t_script_boolean_expression_factory<18>::`vftable'")

// confidence:A; rtti-name; map:45562
DATA_CHS_1_1_COMPGEN(0x008f84e4, "const t_script_boolean_expression<18>::`vftable'")

// name:A; map symbol; map:45563
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<18, t_script_player_is_eliminated>::`vftable'")

// name:A; map symbol; map:45564
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_player_is_eliminated::`vftable'")

// confidence:A; rtti-name; map:45565
DATA_CHS_1_1_COMPGEN(0x008f8518, "const t_script_boolean_expression_factory<15>::`vftable'")

// confidence:A; rtti-name; map:45566
DATA_CHS_1_1_COMPGEN(0x008f8520, "const t_script_boolean_expression<15>::`vftable'")

// name:A; map symbol; map:45567
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<15, t_script_player_is_alignment>::`vftable'")

// name:A; map symbol; map:45568
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_player_is_alignment::`vftable'")

// confidence:A; rtti-name; map:45569
DATA_CHS_1_1_COMPGEN(0x008f8588, "const t_script_boolean_expression_factory<16>::`vftable'")

// confidence:A; rtti-name; map:45570
DATA_CHS_1_1_COMPGEN(0x008f8590, "const t_script_boolean_expression<16>::`vftable'")

// name:A; map symbol; map:45571
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<16, t_script_player_is_color>::`vftable'")

// name:A; map symbol; map:45572
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_player_is_color::`vftable'")

// confidence:A; rtti-name; map:45573
DATA_CHS_1_1_COMPGEN(0x008f85c4, "const t_script_boolean_expression_factory<20>::`vftable'")

// confidence:A; rtti-name; map:45574
DATA_CHS_1_1_COMPGEN(0x008f85cc, "const t_script_boolean_expression<20>::`vftable'")

// name:A; map symbol; map:45575
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<20, t_script_player_owns_hero>::`vftable'")

// name:A; map symbol; map:45576
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_player_owns_hero::`vftable'")

// confidence:A; rtti-name; map:45577
DATA_CHS_1_1_COMPGEN(0x008f8630, "const t_script_boolean_expression_factory<21>::`vftable'")

// confidence:A; rtti-name; map:45578
DATA_CHS_1_1_COMPGEN(0x008f8638, "const t_script_boolean_expression<21>::`vftable'")

// name:A; map symbol; map:45579
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<21, t_script_player_owns_town>::`vftable'")

// name:A; map symbol; map:45580
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_player_owns_town::`vftable'")

// === .rdata$r (124 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$0BB@@@;bcd=528918;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55577
DATA_CHS_1_1_COMPGEN(0x00928918, "t_script_boolean_expression_factory<17>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BB@@@;vft=4f8464;col=528950;td=5ce368;chd=528940;offset=0;cdOffset=0;validated-hierarchy; map:55578
DATA_CHS_1_1_COMPGEN(0x00928930, "t_script_boolean_expression_factory<17>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BB@@@;vft=4f8464;col=528950;td=5ce368;chd=528940;offset=0;cdOffset=0;validated-hierarchy; map:55579
DATA_CHS_1_1_COMPGEN(0x00928940, "t_script_boolean_expression_factory<17>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BB@@@;vft=4f8464;col=528950;td=5ce368;chd=528940;offset=0;cdOffset=0;validated-hierarchy; map:55580
DATA_CHS_1_1_COMPGEN(0x00928950, "const t_script_boolean_expression_factory<17>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_boolean_expression@@W4t_script_player_target@@@@;bcd=528968;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55581
DATA_CHS_1_1_COMPGEN(0x00928968, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_targeted_boolean_expression@W4t_script_player_target@@@@;bcd=528980;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55582
DATA_CHS_1_1_COMPGEN(0x00928980, "t_script_targeted_boolean_expression<t_script_player_target>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_player_boolean_expression@@;bcd=528998;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55583
DATA_CHS_1_1_COMPGEN(0x00928998, "t_script_player_boolean_expression::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_player_is_computer@@;bcd=5289b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55584
DATA_CHS_1_1_COMPGEN(0x009289b0, "t_script_player_is_computer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$0BB@Vt_script_player_is_computer@@@@;bcd=5289c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55585
DATA_CHS_1_1_COMPGEN(0x009289c8, "t_script_boolean_expression_base<17, t_script_player_is_computer>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$0BB@@@;bcd=5289e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55586
DATA_CHS_1_1_COMPGEN(0x009289e0, "t_script_boolean_expression<17>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$0BB@@@;vft=4f846c;col=528a30;td=5ce528;chd=528a20;offset=0;cdOffset=0;validated-hierarchy; map:55587
DATA_CHS_1_1_COMPGEN(0x009289f8, "t_script_boolean_expression<17>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$0BB@@@;vft=4f846c;col=528a30;td=5ce528;chd=528a20;offset=0;cdOffset=0;validated-hierarchy; map:55588
DATA_CHS_1_1_COMPGEN(0x00928a20, "t_script_boolean_expression<17>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$0BB@@@;vft=4f846c;col=528a30;td=5ce528;chd=528a20;offset=0;cdOffset=0;validated-hierarchy; map:55589
DATA_CHS_1_1_COMPGEN(0x00928a30, "const t_script_boolean_expression<17>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55590
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<17, t_script_player_is_computer>::`RTTI Base Class Array'")

// name:A; map symbol; map:55591
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<17, t_script_player_is_computer>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55592
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<17, t_script_player_is_computer>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55593
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_player_is_computer::`RTTI Base Class Array'")

// name:A; map symbol; map:55594
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_player_is_computer::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55595
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_player_is_computer::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_script_player_boolean_expression@@;vft=4f8554;col=528d30;td=5ce468;chd=528d20;offset=0;cdOffset=0;validated-hierarchy; map:55596
DATA_CHS_1_1_COMPGEN(0x00928d00, "t_script_player_boolean_expression::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_script_player_boolean_expression@@;vft=4f8554;col=528d30;td=5ce468;chd=528d20;offset=0;cdOffset=0;validated-hierarchy; map:55597
DATA_CHS_1_1_COMPGEN(0x00928d20, "t_script_player_boolean_expression::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_script_player_boolean_expression@@;vft=4f8554;col=528d30;td=5ce468;chd=528d20;offset=0;cdOffset=0;validated-hierarchy; map:55598
DATA_CHS_1_1_COMPGEN(0x00928d30, "const t_script_player_boolean_expression::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55599
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_targeted_boolean_expression<t_script_player_target>::`RTTI Base Class Array'")

// name:A; map symbol; map:55600
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_targeted_boolean_expression<t_script_player_target>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55601
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_targeted_boolean_expression<t_script_player_target>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_boolean_expression@@W4t_script_player_target@@@@;vft=4f8600;col=528f40;td=5ce3a8;chd=528f30;offset=0;cdOffset=0;validated-hierarchy; map:55602
DATA_CHS_1_1_COMPGEN(0x00928f18, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_boolean_expression@@W4t_script_player_target@@@@;vft=4f8600;col=528f40;td=5ce3a8;chd=528f30;offset=0;cdOffset=0;validated-hierarchy; map:55603
DATA_CHS_1_1_COMPGEN(0x00928f30, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_boolean_expression@@W4t_script_player_target@@@@;vft=4f8600;col=528f40;td=5ce3a8;chd=528f30;offset=0;cdOffset=0;validated-hierarchy; map:55604
DATA_CHS_1_1_COMPGEN(0x00928f40, "const t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$0BD@@@;bcd=528a48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55605
DATA_CHS_1_1_COMPGEN(0x00928a48, "t_script_boolean_expression_factory<19>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BD@@@;vft=4f84a0;col=528a80;td=5ce560;chd=528a70;offset=0;cdOffset=0;validated-hierarchy; map:55606
DATA_CHS_1_1_COMPGEN(0x00928a60, "t_script_boolean_expression_factory<19>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BD@@@;vft=4f84a0;col=528a80;td=5ce560;chd=528a70;offset=0;cdOffset=0;validated-hierarchy; map:55607
DATA_CHS_1_1_COMPGEN(0x00928a70, "t_script_boolean_expression_factory<19>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BD@@@;vft=4f84a0;col=528a80;td=5ce560;chd=528a70;offset=0;cdOffset=0;validated-hierarchy; map:55608
DATA_CHS_1_1_COMPGEN(0x00928a80, "const t_script_boolean_expression_factory<19>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_player_is_human@@;bcd=528a98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55609
DATA_CHS_1_1_COMPGEN(0x00928a98, "t_script_player_is_human::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$0BD@Vt_script_player_is_human@@@@;bcd=528ab0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55610
DATA_CHS_1_1_COMPGEN(0x00928ab0, "t_script_boolean_expression_base<19, t_script_player_is_human>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$0BD@@@;bcd=528ac8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55611
DATA_CHS_1_1_COMPGEN(0x00928ac8, "t_script_boolean_expression<19>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$0BD@@@;vft=4f84a8;col=528b18;td=5ce620;chd=528b08;offset=0;cdOffset=0;validated-hierarchy; map:55612
DATA_CHS_1_1_COMPGEN(0x00928ae0, "t_script_boolean_expression<19>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$0BD@@@;vft=4f84a8;col=528b18;td=5ce620;chd=528b08;offset=0;cdOffset=0;validated-hierarchy; map:55613
DATA_CHS_1_1_COMPGEN(0x00928b08, "t_script_boolean_expression<19>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$0BD@@@;vft=4f84a8;col=528b18;td=5ce620;chd=528b08;offset=0;cdOffset=0;validated-hierarchy; map:55614
DATA_CHS_1_1_COMPGEN(0x00928b18, "const t_script_boolean_expression<19>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55615
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<19, t_script_player_is_human>::`RTTI Base Class Array'")

// name:A; map symbol; map:55616
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<19, t_script_player_is_human>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55617
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<19, t_script_player_is_human>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55618
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_player_is_human::`RTTI Base Class Array'")

// name:A; map symbol; map:55619
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_player_is_human::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55620
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_player_is_human::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$0BC@@@;bcd=528b30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55621
DATA_CHS_1_1_COMPGEN(0x00928b30, "t_script_boolean_expression_factory<18>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BC@@@;vft=4f84dc;col=528b68;td=5ce658;chd=528b58;offset=0;cdOffset=0;validated-hierarchy; map:55622
DATA_CHS_1_1_COMPGEN(0x00928b48, "t_script_boolean_expression_factory<18>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BC@@@;vft=4f84dc;col=528b68;td=5ce658;chd=528b58;offset=0;cdOffset=0;validated-hierarchy; map:55623
DATA_CHS_1_1_COMPGEN(0x00928b58, "t_script_boolean_expression_factory<18>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BC@@@;vft=4f84dc;col=528b68;td=5ce658;chd=528b58;offset=0;cdOffset=0;validated-hierarchy; map:55624
DATA_CHS_1_1_COMPGEN(0x00928b68, "const t_script_boolean_expression_factory<18>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_player_is_eliminated@@;bcd=528b80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55625
DATA_CHS_1_1_COMPGEN(0x00928b80, "t_script_player_is_eliminated::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$0BC@Vt_script_player_is_eliminated@@@@;bcd=528b98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55626
DATA_CHS_1_1_COMPGEN(0x00928b98, "t_script_boolean_expression_base<18, t_script_player_is_eliminated>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$0BC@@@;bcd=528bb0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55627
DATA_CHS_1_1_COMPGEN(0x00928bb0, "t_script_boolean_expression<18>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$0BC@@@;vft=4f84e4;col=528c00;td=5ce720;chd=528bf0;offset=0;cdOffset=0;validated-hierarchy; map:55628
DATA_CHS_1_1_COMPGEN(0x00928bc8, "t_script_boolean_expression<18>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$0BC@@@;vft=4f84e4;col=528c00;td=5ce720;chd=528bf0;offset=0;cdOffset=0;validated-hierarchy; map:55629
DATA_CHS_1_1_COMPGEN(0x00928bf0, "t_script_boolean_expression<18>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$0BC@@@;vft=4f84e4;col=528c00;td=5ce720;chd=528bf0;offset=0;cdOffset=0;validated-hierarchy; map:55630
DATA_CHS_1_1_COMPGEN(0x00928c00, "const t_script_boolean_expression<18>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55631
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<18, t_script_player_is_eliminated>::`RTTI Base Class Array'")

// name:A; map symbol; map:55632
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<18, t_script_player_is_eliminated>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55633
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<18, t_script_player_is_eliminated>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55634
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_player_is_eliminated::`RTTI Base Class Array'")

// name:A; map symbol; map:55635
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_player_is_eliminated::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55636
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_player_is_eliminated::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$0P@@@;bcd=528c18;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55637
DATA_CHS_1_1_COMPGEN(0x00928c18, "t_script_boolean_expression_factory<15>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0P@@@;vft=4f8518;col=528c50;td=5ce758;chd=528c40;offset=0;cdOffset=0;validated-hierarchy; map:55638
DATA_CHS_1_1_COMPGEN(0x00928c30, "t_script_boolean_expression_factory<15>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0P@@@;vft=4f8518;col=528c50;td=5ce758;chd=528c40;offset=0;cdOffset=0;validated-hierarchy; map:55639
DATA_CHS_1_1_COMPGEN(0x00928c40, "t_script_boolean_expression_factory<15>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0P@@@;vft=4f8518;col=528c50;td=5ce758;chd=528c40;offset=0;cdOffset=0;validated-hierarchy; map:55640
DATA_CHS_1_1_COMPGEN(0x00928c50, "const t_script_boolean_expression_factory<15>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_player_is_alignment@@;bcd=528c68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55641
DATA_CHS_1_1_COMPGEN(0x00928c68, "t_script_player_is_alignment::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$0P@Vt_script_player_is_alignment@@@@;bcd=528c80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55642
DATA_CHS_1_1_COMPGEN(0x00928c80, "t_script_boolean_expression_base<15, t_script_player_is_alignment>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$0P@@@;bcd=528c98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55643
DATA_CHS_1_1_COMPGEN(0x00928c98, "t_script_boolean_expression<15>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$0P@@@;vft=4f8520;col=528ce8;td=5ce820;chd=528cd8;offset=0;cdOffset=0;validated-hierarchy; map:55644
DATA_CHS_1_1_COMPGEN(0x00928cb0, "t_script_boolean_expression<15>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$0P@@@;vft=4f8520;col=528ce8;td=5ce820;chd=528cd8;offset=0;cdOffset=0;validated-hierarchy; map:55645
DATA_CHS_1_1_COMPGEN(0x00928cd8, "t_script_boolean_expression<15>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$0P@@@;vft=4f8520;col=528ce8;td=5ce820;chd=528cd8;offset=0;cdOffset=0;validated-hierarchy; map:55646
DATA_CHS_1_1_COMPGEN(0x00928ce8, "const t_script_boolean_expression<15>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55647
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<15, t_script_player_is_alignment>::`RTTI Base Class Array'")

// name:A; map symbol; map:55648
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<15, t_script_player_is_alignment>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55649
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<15, t_script_player_is_alignment>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55650
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_player_is_alignment::`RTTI Base Class Array'")

// name:A; map symbol; map:55651
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_player_is_alignment::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55652
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_player_is_alignment::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$0BA@@@;bcd=528d48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55653
DATA_CHS_1_1_COMPGEN(0x00928d48, "t_script_boolean_expression_factory<16>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BA@@@;vft=4f8588;col=528d80;td=5ce858;chd=528d70;offset=0;cdOffset=0;validated-hierarchy; map:55654
DATA_CHS_1_1_COMPGEN(0x00928d60, "t_script_boolean_expression_factory<16>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BA@@@;vft=4f8588;col=528d80;td=5ce858;chd=528d70;offset=0;cdOffset=0;validated-hierarchy; map:55655
DATA_CHS_1_1_COMPGEN(0x00928d70, "t_script_boolean_expression_factory<16>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BA@@@;vft=4f8588;col=528d80;td=5ce858;chd=528d70;offset=0;cdOffset=0;validated-hierarchy; map:55656
DATA_CHS_1_1_COMPGEN(0x00928d80, "const t_script_boolean_expression_factory<16>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_player_is_color@@;bcd=528d98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55657
DATA_CHS_1_1_COMPGEN(0x00928d98, "t_script_player_is_color::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$0BA@Vt_script_player_is_color@@@@;bcd=528db0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55658
DATA_CHS_1_1_COMPGEN(0x00928db0, "t_script_boolean_expression_base<16, t_script_player_is_color>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$0BA@@@;bcd=528dc8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55659
DATA_CHS_1_1_COMPGEN(0x00928dc8, "t_script_boolean_expression<16>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$0BA@@@;vft=4f8590;col=528e18;td=5ce918;chd=528e08;offset=0;cdOffset=0;validated-hierarchy; map:55660
DATA_CHS_1_1_COMPGEN(0x00928de0, "t_script_boolean_expression<16>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$0BA@@@;vft=4f8590;col=528e18;td=5ce918;chd=528e08;offset=0;cdOffset=0;validated-hierarchy; map:55661
DATA_CHS_1_1_COMPGEN(0x00928e08, "t_script_boolean_expression<16>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$0BA@@@;vft=4f8590;col=528e18;td=5ce918;chd=528e08;offset=0;cdOffset=0;validated-hierarchy; map:55662
DATA_CHS_1_1_COMPGEN(0x00928e18, "const t_script_boolean_expression<16>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55663
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<16, t_script_player_is_color>::`RTTI Base Class Array'")

// name:A; map symbol; map:55664
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<16, t_script_player_is_color>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55665
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<16, t_script_player_is_color>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55666
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_player_is_color::`RTTI Base Class Array'")

// name:A; map symbol; map:55667
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_player_is_color::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55668
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_player_is_color::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$0BE@@@;bcd=528e30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55669
DATA_CHS_1_1_COMPGEN(0x00928e30, "t_script_boolean_expression_factory<20>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BE@@@;vft=4f85c4;col=528e68;td=5ce950;chd=528e58;offset=0;cdOffset=0;validated-hierarchy; map:55670
DATA_CHS_1_1_COMPGEN(0x00928e48, "t_script_boolean_expression_factory<20>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BE@@@;vft=4f85c4;col=528e68;td=5ce950;chd=528e58;offset=0;cdOffset=0;validated-hierarchy; map:55671
DATA_CHS_1_1_COMPGEN(0x00928e58, "t_script_boolean_expression_factory<20>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BE@@@;vft=4f85c4;col=528e68;td=5ce950;chd=528e58;offset=0;cdOffset=0;validated-hierarchy; map:55672
DATA_CHS_1_1_COMPGEN(0x00928e68, "const t_script_boolean_expression_factory<20>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_player_owns_hero@@;bcd=528e80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55673
DATA_CHS_1_1_COMPGEN(0x00928e80, "t_script_player_owns_hero::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$0BE@Vt_script_player_owns_hero@@@@;bcd=528e98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55674
DATA_CHS_1_1_COMPGEN(0x00928e98, "t_script_boolean_expression_base<20, t_script_player_owns_hero>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$0BE@@@;bcd=528eb0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55675
DATA_CHS_1_1_COMPGEN(0x00928eb0, "t_script_boolean_expression<20>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$0BE@@@;vft=4f85cc;col=528f00;td=5cea10;chd=528ef0;offset=0;cdOffset=0;validated-hierarchy; map:55676
DATA_CHS_1_1_COMPGEN(0x00928ec8, "t_script_boolean_expression<20>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$0BE@@@;vft=4f85cc;col=528f00;td=5cea10;chd=528ef0;offset=0;cdOffset=0;validated-hierarchy; map:55677
DATA_CHS_1_1_COMPGEN(0x00928ef0, "t_script_boolean_expression<20>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$0BE@@@;vft=4f85cc;col=528f00;td=5cea10;chd=528ef0;offset=0;cdOffset=0;validated-hierarchy; map:55678
DATA_CHS_1_1_COMPGEN(0x00928f00, "const t_script_boolean_expression<20>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55679
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<20, t_script_player_owns_hero>::`RTTI Base Class Array'")

// name:A; map symbol; map:55680
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<20, t_script_player_owns_hero>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55681
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<20, t_script_player_owns_hero>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55682
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_player_owns_hero::`RTTI Base Class Array'")

// name:A; map symbol; map:55683
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_player_owns_hero::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55684
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_player_owns_hero::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$0BF@@@;bcd=528f58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55685
DATA_CHS_1_1_COMPGEN(0x00928f58, "t_script_boolean_expression_factory<21>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BF@@@;vft=4f8630;col=528f90;td=5cea48;chd=528f80;offset=0;cdOffset=0;validated-hierarchy; map:55686
DATA_CHS_1_1_COMPGEN(0x00928f70, "t_script_boolean_expression_factory<21>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BF@@@;vft=4f8630;col=528f90;td=5cea48;chd=528f80;offset=0;cdOffset=0;validated-hierarchy; map:55687
DATA_CHS_1_1_COMPGEN(0x00928f80, "t_script_boolean_expression_factory<21>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BF@@@;vft=4f8630;col=528f90;td=5cea48;chd=528f80;offset=0;cdOffset=0;validated-hierarchy; map:55688
DATA_CHS_1_1_COMPGEN(0x00928f90, "const t_script_boolean_expression_factory<21>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_player_owns_town@@;bcd=528fa8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55689
DATA_CHS_1_1_COMPGEN(0x00928fa8, "t_script_player_owns_town::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$0BF@Vt_script_player_owns_town@@@@;bcd=528fc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55690
DATA_CHS_1_1_COMPGEN(0x00928fc0, "t_script_boolean_expression_base<21, t_script_player_owns_town>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$0BF@@@;bcd=528fd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55691
DATA_CHS_1_1_COMPGEN(0x00928fd8, "t_script_boolean_expression<21>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$0BF@@@;vft=4f8638;col=529028;td=5ceb08;chd=529018;offset=0;cdOffset=0;validated-hierarchy; map:55692
DATA_CHS_1_1_COMPGEN(0x00928ff0, "t_script_boolean_expression<21>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$0BF@@@;vft=4f8638;col=529028;td=5ceb08;chd=529018;offset=0;cdOffset=0;validated-hierarchy; map:55693
DATA_CHS_1_1_COMPGEN(0x00929018, "t_script_boolean_expression<21>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$0BF@@@;vft=4f8638;col=529028;td=5ceb08;chd=529018;offset=0;cdOffset=0;validated-hierarchy; map:55694
DATA_CHS_1_1_COMPGEN(0x00929028, "const t_script_boolean_expression<21>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55695
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<21, t_script_player_owns_town>::`RTTI Base Class Array'")

// name:A; map symbol; map:55696
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<21, t_script_player_owns_town>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55697
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<21, t_script_player_owns_town>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55698
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_player_owns_town::`RTTI Base Class Array'")

// name:A; map symbol; map:55699
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_player_owns_town::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55700
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_player_owns_town::`RTTI Complete Object Locator'")

// === .data (31 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$0BB@@@;td=5ce368;validated-header; map:59371
DATA_CHS_1_1_COMPGEN(0x009ce368, "t_script_boolean_expression_factory<17> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_targeted_expression@Vt_abstract_script_boolean_expression@@W4t_script_player_target@@@@;td=5ce3a8;validated-header; map:59372
DATA_CHS_1_1_COMPGEN(0x009ce3a8, "t_script_targeted_expression<t_abstract_script_boolean_expression, t_script_player_target> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_targeted_boolean_expression@W4t_script_player_target@@@@;td=5ce418;validated-header; map:59373
DATA_CHS_1_1_COMPGEN(0x009ce418, "t_script_targeted_boolean_expression<t_script_player_target> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_player_boolean_expression@@;td=5ce468;validated-header; map:59374
DATA_CHS_1_1_COMPGEN(0x009ce468, "t_script_player_boolean_expression `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_player_is_computer@@;td=5ce4a0;validated-header; map:59375
DATA_CHS_1_1_COMPGEN(0x009ce4a0, "t_script_player_is_computer `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$0BB@Vt_script_player_is_computer@@@@;td=5ce4d0;validated-header; map:59376
DATA_CHS_1_1_COMPGEN(0x009ce4d0, "t_script_boolean_expression_base<17, t_script_player_is_computer> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$0BB@@@;td=5ce528;validated-header; map:59377
DATA_CHS_1_1_COMPGEN(0x009ce528, "t_script_boolean_expression<17> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$0BD@@@;td=5ce560;validated-header; map:59378
DATA_CHS_1_1_COMPGEN(0x009ce560, "t_script_boolean_expression_factory<19> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_player_is_human@@;td=5ce5a0;validated-header; map:59379
DATA_CHS_1_1_COMPGEN(0x009ce5a0, "t_script_player_is_human `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$0BD@Vt_script_player_is_human@@@@;td=5ce5c8;validated-header; map:59380
DATA_CHS_1_1_COMPGEN(0x009ce5c8, "t_script_boolean_expression_base<19, t_script_player_is_human> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$0BD@@@;td=5ce620;validated-header; map:59381
DATA_CHS_1_1_COMPGEN(0x009ce620, "t_script_boolean_expression<19> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$0BC@@@;td=5ce658;validated-header; map:59382
DATA_CHS_1_1_COMPGEN(0x009ce658, "t_script_boolean_expression_factory<18> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_player_is_eliminated@@;td=5ce698;validated-header; map:59383
DATA_CHS_1_1_COMPGEN(0x009ce698, "t_script_player_is_eliminated `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$0BC@Vt_script_player_is_eliminated@@@@;td=5ce6c8;validated-header; map:59384
DATA_CHS_1_1_COMPGEN(0x009ce6c8, "t_script_boolean_expression_base<18, t_script_player_is_eliminated> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$0BC@@@;td=5ce720;validated-header; map:59385
DATA_CHS_1_1_COMPGEN(0x009ce720, "t_script_boolean_expression<18> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$0P@@@;td=5ce758;validated-header; map:59386
DATA_CHS_1_1_COMPGEN(0x009ce758, "t_script_boolean_expression_factory<15> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_player_is_alignment@@;td=5ce798;validated-header; map:59387
DATA_CHS_1_1_COMPGEN(0x009ce798, "t_script_player_is_alignment `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$0P@Vt_script_player_is_alignment@@@@;td=5ce7c8;validated-header; map:59388
DATA_CHS_1_1_COMPGEN(0x009ce7c8, "t_script_boolean_expression_base<15, t_script_player_is_alignment> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$0P@@@;td=5ce820;validated-header; map:59389
DATA_CHS_1_1_COMPGEN(0x009ce820, "t_script_boolean_expression<15> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$0BA@@@;td=5ce858;validated-header; map:59390
DATA_CHS_1_1_COMPGEN(0x009ce858, "t_script_boolean_expression_factory<16> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_player_is_color@@;td=5ce898;validated-header; map:59391
DATA_CHS_1_1_COMPGEN(0x009ce898, "t_script_player_is_color `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$0BA@Vt_script_player_is_color@@@@;td=5ce8c0;validated-header; map:59392
DATA_CHS_1_1_COMPGEN(0x009ce8c0, "t_script_boolean_expression_base<16, t_script_player_is_color> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$0BA@@@;td=5ce918;validated-header; map:59393
DATA_CHS_1_1_COMPGEN(0x009ce918, "t_script_boolean_expression<16> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$0BE@@@;td=5ce950;validated-header; map:59394
DATA_CHS_1_1_COMPGEN(0x009ce950, "t_script_boolean_expression_factory<20> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_player_owns_hero@@;td=5ce990;validated-header; map:59395
DATA_CHS_1_1_COMPGEN(0x009ce990, "t_script_player_owns_hero `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$0BE@Vt_script_player_owns_hero@@@@;td=5ce9b8;validated-header; map:59396
DATA_CHS_1_1_COMPGEN(0x009ce9b8, "t_script_boolean_expression_base<20, t_script_player_owns_hero> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$0BE@@@;td=5cea10;validated-header; map:59397
DATA_CHS_1_1_COMPGEN(0x009cea10, "t_script_boolean_expression<20> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$0BF@@@;td=5cea48;validated-header; map:59398
DATA_CHS_1_1_COMPGEN(0x009cea48, "t_script_boolean_expression_factory<21> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_player_owns_town@@;td=5cea88;validated-header; map:59399
DATA_CHS_1_1_COMPGEN(0x009cea88, "t_script_player_owns_town `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$0BF@Vt_script_player_owns_town@@@@;td=5ceab0;validated-header; map:59400
DATA_CHS_1_1_COMPGEN(0x009ceab0, "t_script_boolean_expression_base<21, t_script_player_owns_town> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$0BF@@@;td=5ceb08;validated-header; map:59401
DATA_CHS_1_1_COMPGEN(0x009ceb08, "t_script_boolean_expression<21> `RTTI Type Descriptor'")
