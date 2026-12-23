// linkage_data.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/13 (A:5 B:2 C:1); unaccounted 5; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (13 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64837; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006f5f70, 0x15, STATIC_INIT_DISPATCH, "linkage_data#1")

// name:C; dyninit; see ledger; map:64838
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "linkage_data#1")

// name:A; map symbol; map:28220
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_linkage_data::t_link_alignment t_linkage_data::town_type_to_link_alignment(t_town_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; identity table for 0-5, else -1; all three callers pass the result of get_link_alignment and use the return value as town type (t_random_town stores it in +0x118, dwellings compare the creature trait +0x44); map:28221
VA_CHS_1_1(0x006f5f90, 0x4c)
t_town_type t_linkage_data::link_alignment_to_town_type(t_linkage_data::t_link_alignment arg_0)
{
    // Body unavailable.
}

// confidence:A; read; constructor: stores the bool argument at +0, link type 0 at +4, empty string at +8 and 6 at +0x18, the fields that read_from_map 2f6230 fills; map:28222
VA_CHS_1_1(0x006f5fe0, 0x143)
t_linkage_data::t_linkage_data(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; switches on the link type +4: alignment of the player with color +0x18, or of the mapped town named +8 (7 while the pass argument is 0), else 6; map:28223
VA_CHS_1_1(0x006f6130, 0xf8)
t_linkage_data::t_link_alignment t_linkage_data::get_link_alignment(t_adventure_map& arg_0, int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; reads a 2-byte version and a string through get_link_type, then by link type a color byte into +0x18 or a town name into +8; returns bool; map:28224
VA_CHS_1_1(0x006f6230, 0x265)
bool t_linkage_data::read_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; sets the link type +4 to 0, empties the string +8 and sets +0x18 to 6, the values the constructor 2f5fe0 sets; called from the read_from_map of the random objects; map:28225
VA_CHS_1_1(0x006f64a0, 0xea)
void t_linkage_data::reset()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64839; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006f6590, 0x20)
// linkage_data$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:64841; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006f65b0, 0x5c)
// linkage_data$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64842
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// linkage_data$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64843
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// linkage_data$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64844
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// linkage_data$tatexit4
// Function body not reconstructed; signature retained as a comment.
