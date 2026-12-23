// script_action_type.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\script_action_type.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 7/17 (A:4 B:3 C:0); unaccounted 10; skipped std 74.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (16 symbols) ===

namespace {

// name:A; map symbol; map:33664
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<16> build_script_context_mask(t_script_context const* arg_0, unsigned int arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; guarded static array of 54 strings "build", "change_owner", "clear_lc_text"... "gosub" at a0b428, returned: get_keyword_table; map:33665
VA_CHS_1_1(0x00799b70, 0x862)
// std::string const (& get_keyword_table(void))[54]
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:63199; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0079a3e0, 0x14)
// $sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; guarded static map at a0b410, inserts make_pair(keyword table[i], i) for i < 0x36 and returns it; map:33666
VA_CHS_1_1(0x0079a400, 0x189)
std::map<std::string, t_script_action_type, t_string_insensitive_less, std::allocator<t_script_action_type>> const& get_type_map(

)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:63200; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0079a590, 0xa)
// get_type_map$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; returns get_keyword_table() + type * 16 through a guarded static pointer; map:33667
VA_CHS_1_1(0x0079a6a0, 0x30)
std::string const& get_keyword(t_script_action_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the string in get_type_map() by _Lbound and string_insensitive_compare, returns node+0x1c or -1; map:33668
VA_CHS_1_1(0x0079a6d0, 0x7d)
t_script_action_type get_script_action_type(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33669
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool available(t_script_action_type arg_0, t_script_context arg_1)
{
    // Body unavailable.
}

// name:B; dyninit; see ledger; map:63201
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// available$sdtor6
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63202
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// available$sdtor5
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63203
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// available$sdtor4
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63204
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// available$sdtor3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63205
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// available$sdtor2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63206
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// available$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63207; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0079b460, 0x20, STATIC_INIT_DISPATCH, script_action_type)

// name:A; map symbol; map:33734
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type enum_incr(t_script_action_type& arg_0)
{
    // Body unavailable.
}

// === .bss (1 symbols) ===

// name:A; map symbol; map:60349
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<std::string, std::pair<std::string const, t_script_action_type>, std::map<std::string, t_script_action_type, t_string_insensitive_less, std::allocator<t_script_action_type>>::_Kfn, t_string_insensitive_less, std::allocator<t_script_action_type>>::_Node*std::_Tree<std::string, std::pair<std::string const, t_script_action_type>, std::map<std::string, t_script_action_type, t_string_insensitive_less, std::allocator<t_script_action_type>>::_Kfn, t_string_insensitive_less, std::allocator<t_script_action_type>>::_Nil; // Initial value unavailable.
