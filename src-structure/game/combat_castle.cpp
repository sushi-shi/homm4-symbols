// combat_castle.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/8 (A:1 B:1 C:0); unaccounted 6; skipped std 17.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (6 symbols) ===

// confidence:A; read; reads version and count through streambuf slot +0x18, resizes the 0x18 byte item vector, read_string16 per item; map:20222
VA_CHS_1_1(0x005c0710, 0x266)
bool t_combat_castle::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20223
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_castle::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67899; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005c1070, 0x20, STATIC_INIT_DISPATCH, combat_castle)

// name:A; map symbol; map:20224
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_castle_item::t_combat_castle_item()
{
    // Body unavailable.
}

// name:A; map symbol; map:20241
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_castle_item& t_combat_castle_item::operator=(t_combat_castle_item const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20242
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_castle_item::t_combat_castle_item(t_combat_castle_item const& arg_0)
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// name:A; map symbol; map:43908
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_combat_castle>::prefix; // Initial value unavailable.

// name:A; map symbol; map:43909
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_combat_castle>::extension; // Initial value unavailable.
