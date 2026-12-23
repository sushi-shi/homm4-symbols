// random_monster_experience.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 3/5 (A:3 B:0 C:0); unaccounted 2; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (3 symbols) ===

// confidence:A; read; returns the double at index ecx of the table 8f5d30; creature preplacement and t_random_monster_base::place use it as difficulty factor; map:32966
VA_CHS_1_1(0x00778870, 0x8)
double get_monster_difficulty(t_difficulty arg_0)
{
    // Body unavailable.
}

// confidence:A; read; int table 8f5d54 times double table 8f5d60 at the level, scaled by two factors into the two out references; called by both get_default_experience_range; map:32967
VA_CHS_1_1(0x00778880, 0x35)
void get_random_monster_experience_range(int arg_0, int& arg_1, int& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; the same two level tables as 378880, two scaled bounds and a random number between them; called by t_creature::read_from_map; map:32968
VA_CHS_1_1(0x007788c0, 0x69)
int get_random_monster_experience(int arg_0)
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// name:A; map symbol; map:45183
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3fff9999999999999800

// name:A; map symbol; map:45184
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3ffeccccccccccccd000
