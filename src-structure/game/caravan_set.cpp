// caravan_set.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\caravan_set.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 7/11 (A:6 B:1 C:0); unaccounted 4; skipped std 6.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (11 symbols) ===

// confidence:A; read; compares destinations, then get_owner_number, then arrival day +0x50, then origins; true for -1; called by the caravan _Tree; map:19007
VA_CHS_1_1(0x0059b670, 0x81)
bool t_caravan_sorting_predicate::operator()(
    t_counted_ptr<t_caravan> const& arg_0,
    t_counted_ptr<t_caravan> const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; builds a t_caravan for the town with arrival day -1 and does the _Tree lower bound; used by t_town::kill_arrived_caravans, which needs the non-const iterator; map:19008
VA_CHS_1_1(0x0059bb70, 0x10a)
std::_Tree<t_counted_ptr<t_caravan>, t_counted_ptr<t_caravan>, std::multiset<t_counted_ptr<t_caravan>, t_caravan_sorting_predicate, std::allocator<t_counted_ptr<t_caravan>>>::_Kfn, t_caravan_sorting_predicate, std::allocator<t_counted_ptr<t_caravan>>>::iterator t_caravan_set::get_lower_bound_of_destination(
    t_town* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; same lower bound code as 19bb70; its callers init_dialog and warn_of_approaching_caravans only read; map:19009
VA_CHS_1_1(0x0059bc80, 0x10a)
std::_Tree<t_counted_ptr<t_caravan>, t_counted_ptr<t_caravan>, std::multiset<t_counted_ptr<t_caravan>, t_caravan_sorting_predicate, std::allocator<t_counted_ptr<t_caravan>>>::_Kfn, t_caravan_sorting_predicate, std::allocator<t_counted_ptr<t_caravan>>>::const_iterator t_caravan_set::get_lower_bound_of_destination(
    t_town* arg_0
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68488; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0059bd90, 0x20, STATIC_INIT_DISPATCH, caravan_set)

namespace {

// name:A; map symbol; map:19010
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_compare compare_arrivals(t_counted_ptr<t_caravan> const& arg_0, t_counted_ptr<t_caravan> const& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:19011
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_caravan::get_arrival_day() const
{
    // Body unavailable.
}

namespace {

// confidence:A; read; both arguments are counted pointers to t_caravan: calls get_destination on each, then the object name comparison inlined, and releases both results; map:19012
VA_CHS_1_1(0x0059b700, 0x193)
t_compare compare_destinations(t_counted_ptr<t_caravan> const& arg_0, t_counted_ptr<t_caravan> const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:19013
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_compare compare_objects(t_adventure_object const* arg_0, t_adventure_object const* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls get_origin_name (19ba40) on both caravans and compares the strings both ways, returning -1, 1 or 0; map:19014
VA_CHS_1_1(0x0059b8a0, 0x196)
t_compare compare_origins(t_counted_ptr<t_caravan> const& arg_0, t_counted_ptr<t_caravan> const& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; returns by hidden pointer a copy of the string at t_caravan +0x5c, which the ctor fills with the origin's name; map:19015
VA_CHS_1_1(0x0059ba40, 0x128)
std::string t_caravan::get_origin_name() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:19016
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_compare compare_players(t_counted_ptr<t_caravan> const& arg_0, t_counted_ptr<t_caravan> const& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace
