// combat_footprint.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\combat_footprint.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 9/12 (A:9 B:0 C:0); unaccounted 3; skipped std 129.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (10 symbols) ===

// confidence:A; read; zeroes the vector at +4 and leaves the size at +0 unset; base constructor of t_threat_footprint; map:20685
VA_CHS_1_1(0x005d2670, 0x17)
t_combat_footprint::t_combat_footprint()
{
    // Body unavailable.
}

// confidence:A; read; stores the size, resizes the byte vector to size squared and marks the cells inside a circle; map:20686
VA_CHS_1_1(0x005d2690, 0x115)
t_combat_footprint::t_combat_footprint(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; size is the sum of both sizes minus one; fills every cell with overlaps() of the two footprints at that offset; map:20687
VA_CHS_1_1(0x005d27b0, 0x12d)
t_combat_footprint::t_combat_footprint(t_combat_footprint const& arg_0, t_combat_footprint const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; looks the int up in a function-static map, on a miss builds t_combat_footprint(int) and inserts it; returns the footprint in the node; map:20688
VA_CHS_1_1(0x005d28e0, 0x143)
t_combat_footprint const& get_combat_footprint(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; exit routine registered by get_combat_footprint: loads the static map 9f3668 and jumps to its destructor 1d2a40; map:67807; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005d2a30, 0xa)
// get_combat_footprint$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; clips the two footprints against each other at the point offset and returns true when a cell is set in both; map:20689
VA_CHS_1_1(0x005d2b70, 0xc7)
bool t_combat_footprint::overlaps(t_map_point_2d const& arg_0, t_combat_footprint const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; looks a pair of ints up in a function-static map, on a miss builds the footprint from get_combat_footprint of both and inserts it; map:20690
VA_CHS_1_1(0x005d2c40, 0x16f)
t_combat_footprint const& get_footprint_overlap(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; exit routine registered by get_footprint_overlap: loads the static map 9f3658 and jumps to its destructor 1d2dc0; map:67808; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005d2db0, 0xa)
// get_footprint_overlap$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// name:A; map symbol; map:20694
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_footprint_key::t_footprint_key(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; fastcall comparison of two int pairs, first member then second; the only key compare of the t_footprint_key tree; map:20754
VA_CHS_1_1(0x005d33e0, 0x25)
bool operator<(t_footprint_key const& arg_0, t_footprint_key const& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// === .bss (2 symbols) ===

// name:A; map symbol; map:60107
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<int, std::pair<int const, t_combat_footprint>, std::map<int, t_combat_footprint, std::less<int>, std::allocator<t_combat_footprint>>::_Kfn, std::less<int>, std::allocator<t_combat_footprint>>::_Node*std::_Tree<int, std::pair<int const, t_combat_footprint>, std::map<int, t_combat_footprint, std::less<int>, std::allocator<t_combat_footprint>>::_Kfn, std::less<int>, std::allocator<t_combat_footprint>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60109
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_footprint_key, std::pair<t_footprint_key const, t_combat_footprint>, std::map<t_footprint_key, t_combat_footprint, std::less<t_footprint_key>, std::allocator<t_combat_footprint>>::_Kfn, std::less<t_footprint_key>, std::allocator<t_combat_footprint>>::_Node*std::_Tree<t_footprint_key, std::pair<t_footprint_key const, t_combat_footprint>, std::map<t_footprint_key, t_combat_footprint, std::less<t_footprint_key>, std::allocator<t_combat_footprint>>::_Kfn, std::less<t_footprint_key>, std::allocator<t_combat_footprint>>::_Nil; // Initial value unavailable.
