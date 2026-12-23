// obelisk_data.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 6/10 (A:5 B:1 C:0); unaccounted 4; skipped std 14.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (10 symbols) ===

// confidence:A; read; constructor used as array element constructor by both t_adventure_map constructors: vector at +4 emptied, needed count = 0xffff, inserts a default t_obelisk_reward_artifact(0xe7, 1); map:30901
VA_CHS_1_1(0x00750990, 0xff)
t_obelisk_data::t_obelisk_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:30902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_obelisk_data::clear_needed_count()
{
    // Body unavailable.
}

// confidence:A; read; version < 10 gives the default artifact reward, else reads needed count and reward count and appends rewards from t_obelisk_reward::read 351a10; called by t_adventure_map::read_obelisk_data; map:30903
VA_CHS_1_1(0x00750a90, 0x292)
bool t_obelisk_data::read(
    t_obelisk_color arg_0,
    std::basic_streambuf<char, std::char_traits<char>>& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; map version < 13 gives defaults, else reads flag, needed count and rewards from 351b00 (read_from_map), calling 351000 when the custom flag is 0; map:30904
VA_CHS_1_1(0x00750d30, 0x2c2)
bool t_obelisk_data::read_from_map(
    t_obelisk_color arg_0,
    std::basic_streambuf<char, std::char_traits<char>>& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; clears the reward vector and inserts one t_obelisk_reward_artifact with the default artifact table 4ec1a8[color], amount 1; map:30905
VA_CHS_1_1(0x00751000, 0xeb)
void t_obelisk_data::set_reward_list_to_defaults(t_obelisk_color arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes version, needed count and vector size as 2 bytes each, then calls slot 3 (write) of every reward; map:30906
VA_CHS_1_1(0x007510f0, 0xd8)
bool t_obelisk_data::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63953; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007511d0, 0x20, STATIC_INIT_DISPATCH, obelisk_data)

// name:A; map symbol; map:30917
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_obelisk_reward>::t_counted_ptr<t_obelisk_reward>(t_obelisk_reward* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30918
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_obelisk_reward* t_counted_ptr<t_obelisk_reward>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30922
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_obelisk_reward>& t_counted_ptr<t_obelisk_reward>::operator=(
    t_counted_ptr<t_obelisk_reward> const& arg_0
)
{
    // Body unavailable.
}
