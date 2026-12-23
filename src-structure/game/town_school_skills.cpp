// town_school_skills.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 5/5 (A:4 B:1 C:0); unaccounted 0; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (5 symbols) ===

// confidence:A; read; fills two static bitset<36> skill sets once by a switch over each skill and returns one for town type 0, one for 1, the empty one otherwise; map:39508
VA_CHS_1_1(0x0081f6d0, 0x1bc)
t_skill_set const& get_possible_town_school_skills(t_town_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; bare ret registered by get_possible_town_school_skills for its third static (guard bit 4, a18460); stubs run in reverse order _$E17, _$E16, _$E15; map:61634; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0081f890, 0x1)
// get_possible_town_school_skills$sdtor3
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; bare ret registered for the second static (guard bit 2, a18448), _$E16; map:61635; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0081f8a0, 0x1)
// get_possible_town_school_skills$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; bare ret registered for the first static (guard bit 1, a18458), _$E15; map:61636; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0081f8b0, 0x1)
// get_possible_town_school_skills$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:61637; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0081f8c0, 0x20, STATIC_INIT_DISPATCH, town_school_skills)
