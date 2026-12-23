// abbreviate_number.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 4/4 (A:3 B:0 C:1); unaccounted 0; skipped std 47.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (4 symbols) ===

// confidence:A; read; hidden string result in ECX, int in EDX, one stack int compared with the string length in the 'K/M' suffix loop; calls insert_commas, no t_font used; map:39
VA_CHS_1_1(0x00401000, 0x43f)
std::string abbreviate_number(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; formats value % 1000 with "%03i" and prefixes it with the separator in a loop while value > 999; map:71481
VA_CHS_1_1(0x00401440, 0x20e)
static std::string insert_commas(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; same suffix loop as 1000 but limit is tested with t_font::get_width(text) <= max width, ret 8 = font + width; map:40
VA_CHS_1_1(0x00401650, 0x472)
std::string abbreviate_number(int arg_0, t_font const& arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:C; dyninit-tinit; owner-conf-C; map:71482; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004024a0, 0x20, STATIC_INIT_DISPATCH, abbreviate_number)
