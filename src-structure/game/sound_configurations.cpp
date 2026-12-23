// sound_configurations.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 4/7 (A:3 B:1 C:0); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (5 symbols) ===

// confidence:A; read; returns global a0f250, the one that 3d7130 stores under the config key sound_volume; map:37879
VA_CHS_1_1(0x007d7120, 0x6)
int get_sound_volume()
{
    // Body unavailable.
}

// confidence:A; read; stores ECX in a0f250 and calls set_config_value with "sound_volume"; map:37880
VA_CHS_1_1(0x007d7130, 0x15)
void set_sound_volume(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37881
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_bink_volume()
{
    // Body unavailable.
}

// confidence:A; read; clamps its argument to -10000..0 and stores it in a0f254, no config write; called by set_music_volume; map:37882
VA_CHS_1_1(0x007d7150, 0x28)
void set_bink_volume(int arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62644; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d7180, 0x20, STATIC_INIT_DISPATCH, sound_configurations)

// === .bss (2 symbols) ===

// name:A; map symbol; map:60374
DATA_CHS_1_1(UNACCOUNTED)
int g_sound_volume; // Initial value unavailable.

// name:A; map symbol; map:60375
DATA_CHS_1_1(UNACCOUNTED)
int g_bink_volume; // Initial value unavailable.
