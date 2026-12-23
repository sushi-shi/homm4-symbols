// adv_object_icon_type.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_object_icon_type.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 3/5 (A:2 B:1 C:0); unaccounted 2; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (5 symbols) ===

// name:A; map symbol; map:5006
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// t_adv_object_type_info const (& get_adv_object_type_info_table(void))[102]
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; empty atexit routine registered for the static t_adv_object_type_info[102] table inside inlined get_adv_object_type_info_table (the 5-byte empty $E of adv_object_icon_type); map:71001; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00445f70, 0x1)
// $sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; takes a {type, subtype} pointer, builds the static 102-entry table (5006 inlined) and returns its icon or sub-table[subtype]; called by t_stationary_adventure_object::get_icon_type; map:5007
VA_CHS_1_1(0x00445f80, 0xc6)
t_adv_object_icon_type get_icon_type(t_qualified_adv_object_type const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71002; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00446050, 0x20, STATIC_INIT_DISPATCH, adv_object_icon_type)

namespace {

// name:A; map symbol; map:5008
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_type_info::t_adv_object_type_info()
{
    // Body unavailable.
}

} // anonymous namespace
