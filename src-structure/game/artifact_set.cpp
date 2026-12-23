// artifact_set.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 5/9 (A:4 B:1 C:0); unaccounted 4; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (9 symbols) ===

// confidence:A; read; read_impl, then sets or clears all bits from the returned position up to 0xe8 by the bool argument; map:15455
VA_CHS_1_1(0x0053d660, 0x8b)
bool t_artifact_set::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; read_impl, then asks the by-value handler for a bool for each position up to 0xe8 and sets or clears the bit; map:15456
VA_CHS_1_1(0x0053d6f0, 0x19e)
bool t_artifact_set::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_handler_2<t_artifact_type, bool&> arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; writes the version 0 and the size 0xe8 as words, packs the 232 bits into 0x1d bytes and writes them (streambuf slot +0x1c); map:15457
VA_CHS_1_1(0x0053d890, 0x188)
bool t_artifact_set::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads version and size words, rejects sizes above 0xe8, reads the packed bits into the set and returns the size through the int reference; map:15458
VA_CHS_1_1(0x0053da20, 0x207)
bool t_artifact_set::read_impl(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69450; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053dc30, 0x20, STATIC_INIT_DISPATCH, artifact_set)

// name:A; map symbol; map:15459
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_artifact_type, bool&>::~t_handler_2<t_artifact_type, bool&>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15460
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_artifact_type, bool&>>::~t_counted_ptr<t_handler_base_2<t_artifact_type, bool&>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:15462
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_artifact_type, bool&>::operator()(t_artifact_type arg_0, bool& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:15463
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_artifact_type, bool&>& t_counted_ptr<t_handler_base_2<t_artifact_type, bool&>>::operator*(

) const
{
    // Body unavailable.
}
