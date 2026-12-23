// table.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/6 (A:1 B:1 C:0); unaccounted 4; skipped std 4.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (4 symbols) ===

// name:A; map symbol; map:38645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_table::get_column_count() const
{
    // Body unavailable.
}

// confidence:A; read; reads a 4-byte count, resizes 16-byte rows and reads each as a string vector; called by t_ptr_cache_data<t_table>::do_read; map:38646
VA_CHS_1_1(0x007f4e80, 0x16f)
bool t_table::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38647
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_table::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62251; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f5840, 0x20, STATIC_INIT_DISPATCH, table)

// === .rdata (2 symbols) ===

// name:A; map symbol; map:45885
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_table>::prefix; // Initial value unavailable.

// name:A; map symbol; map:45886
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_table>::extension; // Initial value unavailable.
