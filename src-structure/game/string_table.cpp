// string_table.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\string_table.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 2/22 (A:1 B:1 C:0); unaccounted 20; skipped std 74.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (20 symbols) ===

// name:A; map symbol; map:38460
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<unsigned int, std::allocator<unsigned int>> t_string_table::create_index_vector(
    t_table const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:38461
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_string_table::t_string_table(t_string_table const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38462
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_string_table::t_string_table(t_string_table const& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:38463
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int const* t_string_table::do_find(std::string const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38464
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_string_table::import(t_table const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38465
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_string_table::insert(std::string const& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads a t_table, a count and that many 4 byte indices through streambuf slot +0x18 and swaps both into this; map:38466
VA_CHS_1_1(0x007f1070, 0x209)
bool t_string_table::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38467
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_string_table::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38468
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_string_table& t_string_table::operator=(t_string_table const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62306; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007f14b0, 0x20, STATIC_INIT_DISPATCH, string_table)

namespace {

// name:A; map symbol; map:38469
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_compare_keys::t_compare_keys(t_table const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38470
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool is_table_entry(t_string_vector const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:38471
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_table::t_table(t_table const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38472
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_table_row::t_table_row()
{
    // Body unavailable.
}

// name:A; map symbol; map:38524
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_table_row& t_table_row::operator=(t_table_row const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38525
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_table_row::t_table_row(t_table_row const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38526
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_string_vector& t_string_vector::operator=(t_string_vector const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:38527
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_string_vector::t_string_vector(t_string_vector const& arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:38532
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_compare_keys::operator()(unsigned int arg_0, std::string const& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:38537
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_compare_keys::operator()(unsigned int arg_0, unsigned int arg_1) const
{
    // Body unavailable.
}

} // anonymous namespace

// === .rdata (2 symbols) ===

// name:A; map symbol; map:45869
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_string_table>::prefix; // Initial value unavailable.

// name:A; map symbol; map:45870
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_string_table>::extension; // Initial value unavailable.
