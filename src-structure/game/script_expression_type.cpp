// script_expression_type.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\script_expression_type.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 13/20 (A:10 B:3 C:0); unaccounted 7; skipped std 133.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (18 symbols) ===

namespace {

// name:A; map symbol; map:34989
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<16> build_script_context_mask(t_script_context const* arg_0, unsigned int arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; fills the static string array a0ba18 once with creatures, exp_level, mastery, total_heroes, week and returns it; map:34990
VA_CHS_1_1(0x007a3f90, 0x3e6)
// std::string const (& get_numeric_keyword_table(void))[21]
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:63086; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007a4380, 0x14)
// $sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; fills the static map a0bb80 from the 0x15 numeric keywords by make_pair and insert, returns it; map:34991
VA_CHS_1_1(0x007a43a0, 0x189)
std::map<std::string, t_script_numeric_expression_type, t_string_insensitive_less, std::allocator<t_script_numeric_expression_type>> const& get_numeric_type_map(

)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:63087; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007a4530, 0xa)
// get_numeric_type_map$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; fills the static string array a0b878 once with has_alignment, has_hero, is_human, owns_town, true and returns it; map:34992
VA_CHS_1_1(0x007a4640, 0x422)
// std::string const (& get_boolean_keyword_table(void))[24]
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; eh vector dtor iterator over the 0x18 strings at a0b878, registered with atexit by get_boolean_keyword_table; map:63088; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007a4a70, 0x14)
// $sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; fills the static map a0ba00 from the 0x18 boolean keywords by make_pair and insert, returns it; map:34993
VA_CHS_1_1(0x007a4a90, 0x189)
std::map<std::string, t_script_boolean_expression_type, t_string_insensitive_less, std::allocator<t_script_boolean_expression_type>> const& get_boolean_type_map(

)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; destroys the static map a0ba00 through 3a4c30, registered with atexit by get_boolean_type_map; map:63089; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007a4c20, 0xa)
// get_boolean_type_map$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; returns element [type] of the numeric keyword table from 3a3f90, cached in a0ba10; map:34994
VA_CHS_1_1(0x007a4d30, 0x30)
std::string const& get_keyword(t_script_numeric_expression_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; looks the string up in the numeric type map (_Lbound and string_insensitive_compare), returns the value at node +0x1c or -1; map:34995
VA_CHS_1_1(0x007a4d60, 0x7d)
t_script_numeric_expression_type get_script_numeric_expression_type(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34996
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool available(t_script_numeric_expression_type arg_0, t_script_context arg_1)
{
    // Body unavailable.
}

// name:B; dyninit; see ledger; map:63090
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// available$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; returns element [type] of the boolean keyword table from 3a4640, cached in a0bb74: get_keyword, called by the boolean expression writes; map:34997
VA_CHS_1_1(0x007a4de0, 0x30)
std::string const& get_keyword(t_script_boolean_expression_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; looks the string up in the boolean type map from 3a4a90, returns the value at node +0x1c or -1; map:34998
VA_CHS_1_1(0x007a4e10, 0x7d)
t_script_boolean_expression_type get_script_boolean_expression_type(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34999
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool available(t_script_boolean_expression_type arg_0, t_script_context arg_1)
{
    // Body unavailable.
}

// name:B; dyninit; see ledger; map:63091
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// available$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63092; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a6870, 0x20, STATIC_INIT_DISPATCH, script_expression_type)

// === .bss (2 symbols) ===

// name:A; map symbol; map:60351
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<std::string, std::pair<std::string const, t_script_numeric_expression_type>, std::map<std::string, t_script_numeric_expression_type, t_string_insensitive_less, std::allocator<t_script_numeric_expression_type>>::_Kfn, t_string_insensitive_less, std::allocator<t_script_numeric_expression_type>>::_Node*std::_Tree<std::string, std::pair<std::string const, t_script_numeric_expression_type>, std::map<std::string, t_script_numeric_expression_type, t_string_insensitive_less, std::allocator<t_script_numeric_expression_type>>::_Kfn, t_string_insensitive_less, std::allocator<t_script_numeric_expression_type>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60353
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<std::string, std::pair<std::string const, t_script_boolean_expression_type>, std::map<std::string, t_script_boolean_expression_type, t_string_insensitive_less, std::allocator<t_script_boolean_expression_type>>::_Kfn, t_string_insensitive_less, std::allocator<t_script_boolean_expression_type>>::_Node*std::_Tree<std::string, std::pair<std::string const, t_script_boolean_expression_type>, std::map<std::string, t_script_boolean_expression_type, t_string_insensitive_less, std::allocator<t_script_boolean_expression_type>>::_Kfn, t_string_insensitive_less, std::allocator<t_script_boolean_expression_type>>::_Nil; // Initial value unavailable.
