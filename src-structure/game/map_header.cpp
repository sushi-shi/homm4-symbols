// map_header.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 10/12 (A:1 B:9 C:0); unaccounted 2; skipped std 3.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (10 symbols) ===

// confidence:B; dyninit-init; owner-conf-B; map:64541; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070dc00, 0x11, STATIC_INIT_DISPATCH, k_default_loss_condition)

// confidence:B; dyninit-ctor; owner-conf-B; map:64542; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070dc20, 0xd2, STATIC_CTOR, k_default_loss_condition)

// name:A; dyninit; see ledger; map:64543
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_default_loss_condition)

// confidence:B; dyninit-dtor; owner-conf-B; map:64544; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070dd00, 0xa, STATIC_DTOR, k_default_loss_condition)

// confidence:B; dyninit-init; owner-conf-B; map:64545; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070dd10, 0x11, STATIC_INIT_DISPATCH, k_default_victory_condition)

// confidence:B; dyninit-ctor; owner-conf-B; map:64546; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070dd30, 0xd2, STATIC_CTOR, k_default_victory_condition)

// name:A; dyninit; see ledger; map:64547
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_default_victory_condition)

// confidence:B; dyninit-dtor; owner-conf-B; map:64548; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070de10, 0xa, STATIC_DTOR, k_default_victory_condition)

// confidence:A; read; reads the map header: version word 0x14..0x1b to +0x20, size, up to 6 player colours with human and computer flags, name and description, then advances the progress handler; throws t_streambuf_read_failure; map:28850
VA_CHS_1_1(0x0070de20, 0x7f1)
bool read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_map_header& arg_1,
    t_progress_handler* arg_2
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64549; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070e620, 0x20, STATIC_INIT_DISPATCH, map_header)

// === .bss (2 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60275
DATA_CHS_1_1(0x00a086a0)
t_external_string const k_default_loss_condition; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60276
DATA_CHS_1_1(0x00a086b8)
t_external_string const k_default_victory_condition; // Initial value unavailable.
