// threat_footprint.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\threat_footprint.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 6/9 (A:5 B:1 C:0); unaccounted 3; skipped std 91.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (8 symbols) ===

// confidence:A; read; ctor: collects cells within size squared whose angle is inside the arc, direction 8 outside; ret 12; map:38798
VA_CHS_1_1(0x00801e10, 0x269)
t_threat_footprint::t_threat_footprint(int arg_0, t_direction arg_1, int arg_2)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; compares three ints of two keys lexicographically; map:38799
VA_CHS_1_1(0x00802080, 0x3a)
bool operator<(t_key const& arg_0, t_key const& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; looks up size, arc and direction in a static map, constructs and inserts the footprint on a miss; map:38800
VA_CHS_1_1(0x008020c0, 0x217)
t_threat_footprint const& get_threat_footprint(int arg_0, t_direction arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:A; read; mov ecx, a179a8; jmp dtor: the exit stub of the static map in get_threat_footprint; map:61858; name:B (dyninit; see ledger)
VA_CHS_1_1(0x008022e0, 0xa)
// get_threat_footprint$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:61859; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008033f0, 0x20, STATIC_INIT_DISPATCH, threat_footprint)

namespace {

// name:A; map symbol; map:38801
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_key::t_key(int arg_0, t_direction arg_1, int arg_2)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; frees the vectors at +0x18 and +8, the t_threat_footprint layout; get_threat_footprint destroys its local with it; shares its body with map 1084; map:38803
VA_CHS_1_1(0x008023f0, 0x3a)
t_threat_footprint::~t_threat_footprint()
{
    // Body unavailable.
}

// name:A; map symbol; map:38887
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_threat_footprint::t_threat_footprint(t_threat_footprint const& arg_0)
{
    // Body unavailable.
}

// === .bss (1 symbols) ===

// name:A; map symbol; map:60396
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<t_key, std::pair<t_key const, t_threat_footprint>, std::map<t_key, t_threat_footprint, std::less<t_key>, std::allocator<t_threat_footprint>>::_Kfn, std::less<t_key>, std::allocator<t_threat_footprint>>::_Node*std::_Tree<t_key, std::pair<t_key const, t_threat_footprint>, std::map<t_key, t_threat_footprint, std::less<t_key>, std::allocator<t_threat_footprint>>::_Kfn, std::less<t_key>, std::allocator<t_threat_footprint>>::_Nil; // Initial value unavailable.
