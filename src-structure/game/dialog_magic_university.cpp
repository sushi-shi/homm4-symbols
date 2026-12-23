// dialog_magic_university.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/2 (A:1 B:1 C:0); unaccounted 0; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (2 symbols) ===

// confidence:A; read; t_basic_dialog with the text if not empty, add_skill, then one t_creature_icon_window with its name per hero of the vector, run modal; ret 8 with skill in ECX; map:25131
VA_CHS_1_1(0x00683bc0, 0x25f)
void display_skill(
    t_skill const& arg_0,
    t_window* arg_1,
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_2,
    std::string const& arg_3
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65886; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00683e20, 0x20, STATIC_INIT_DISPATCH, dialog_magic_university)
