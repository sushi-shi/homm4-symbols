// abstract_script_expression.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\abstract_script_expression.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 13/38 (A:12 B:0 C:1); unaccounted 25; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (33 symbols) ===

// name:A; map symbol; map:1568
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_numeric_expression> t_abstract_script_numeric_expression::reconstruct_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; wraps 104e0 (numeric factory table, virtual read_from_map) with stream and version; map:1569
VA_CHS_1_1(0x004102b0, 0x1d)
t_counted_ptr<t_abstract_script_numeric_expression> t_abstract_script_numeric_expression::reconstruct_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; wraps 10370 (numeric factory table, virtual read) with stream and version; map:1570
VA_CHS_1_1(0x004102d0, 0x1d)
t_counted_ptr<t_abstract_script_numeric_expression> t_abstract_script_numeric_expression::reconstruct(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores the factory in the numeric table a1dea0; called by the t_script_numeric_expression_factory constructors; map:1571
VA_CHS_1_1(0x004102f0, 0x8)
void t_abstract_script_numeric_expression::register_factory(
    t_script_numeric_expression_type arg_0,
    t_abstract_script_expression_factory<t_abstract_script_numeric_expression> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; one-argument wrapper of 10900, which reads the version and builds a boolean expression from the map; map:1572
VA_CHS_1_1(0x00410300, 0x16)
t_counted_ptr<t_abstract_script_boolean_expression> t_abstract_script_boolean_expression::reconstruct_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; wraps 107a0 (boolean factory table, virtual read_from_map) with stream and version; map:1573
VA_CHS_1_1(0x00410320, 0x1d)
t_counted_ptr<t_abstract_script_boolean_expression> t_abstract_script_boolean_expression::reconstruct_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; wraps 10640 (boolean factory table, virtual read) with stream and version; used by quest read; map:1574
VA_CHS_1_1(0x00410340, 0x1d)
t_counted_ptr<t_abstract_script_boolean_expression> t_abstract_script_boolean_expression::reconstruct(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores the factory in the boolean table a1de40; called by the t_script_boolean_expression_factory constructors; map:1575
VA_CHS_1_1(0x00410360, 0x8)
void t_abstract_script_boolean_expression::register_factory(
    t_script_boolean_expression_type arg_0,
    t_abstract_script_expression_factory<t_abstract_script_boolean_expression> const& arg_1
)
{
    // Body unavailable.
}

// confidence:C; dyninit-tinit; owner-conf-C; map:71379; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00410960, 0x20, STATIC_INIT_DISPATCH, abstract_script_expression)

namespace {

// confidence:A; read; keyword to numeric type (0x15 entries, table a1dea0), then virtual 0x20 = read; map:1576
VA_CHS_1_1(0x00410370, 0x161)
t_counted_ptr<t_abstract_script_numeric_expression> t_expression_type_details<t_abstract_script_numeric_expression>::reconstruct(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:1577
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_expression_type_type_traits<t_script_numeric_expression_type>::get_type(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1578
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_numeric_expression>::~t_counted_ptr<t_abstract_script_numeric_expression>()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; keyword to numeric type (0x15 entries, table a1dea0), then virtual 0x24 = read_from_map; map:1579
VA_CHS_1_1(0x004104e0, 0x154)
t_counted_ptr<t_abstract_script_numeric_expression> t_expression_type_details<t_abstract_script_numeric_expression>::reconstruct_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1580
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_numeric_expression> t_expression_type_details<t_abstract_script_numeric_expression>::reconstruct_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1581
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_expression_type_details<t_abstract_script_numeric_expression>::register_factory(
    t_script_numeric_expression_type arg_0,
    t_abstract_script_expression_factory<t_abstract_script_numeric_expression> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; keyword to boolean type (0x18 entries, table a1de40), then virtual 0x20 = read; map:1582
VA_CHS_1_1(0x00410640, 0x154)
t_counted_ptr<t_abstract_script_boolean_expression> t_expression_type_details<t_abstract_script_boolean_expression>::reconstruct(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:1583
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_expression_type_type_traits<t_script_boolean_expression_type>::get_type(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1584
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_boolean_expression>::~t_counted_ptr<t_abstract_script_boolean_expression>()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; keyword to boolean type (0x18 entries, table a1de40), then virtual 0x24 = read_from_map; map:1585
VA_CHS_1_1(0x004107a0, 0x154)
t_counted_ptr<t_abstract_script_boolean_expression> t_expression_type_details<t_abstract_script_boolean_expression>::reconstruct_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; reads a 16-bit version and calls the boolean reconstruct_from_map(stream, version) 107a0; map:1586
VA_CHS_1_1(0x00410900, 0x5f)
t_counted_ptr<t_abstract_script_boolean_expression> t_expression_type_details<t_abstract_script_boolean_expression>::reconstruct_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1587
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_expression_type_details<t_abstract_script_boolean_expression>::register_factory(
    t_script_boolean_expression_type arg_0,
    t_abstract_script_expression_factory<t_abstract_script_boolean_expression> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1588
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_expression_factory<t_abstract_script_numeric_expression> const& t_expression_type_details<t_abstract_script_numeric_expression>::get_factory(
    t_script_numeric_expression_type arg_0
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:1589
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_numeric_expression>::t_counted_ptr<t_abstract_script_numeric_expression>(
    t_counted_ptr<t_abstract_script_numeric_expression> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1590
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_numeric_expression>::t_counted_ptr<t_abstract_script_numeric_expression>(
    t_abstract_script_numeric_expression* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1591
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_numeric_expression* t_counted_ptr<t_abstract_script_numeric_expression>::operator->() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:1592
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_expression_factory<t_abstract_script_boolean_expression> const& t_expression_type_details<t_abstract_script_boolean_expression>::get_factory(
    t_script_boolean_expression_type arg_0
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:1593
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_boolean_expression>::t_counted_ptr<t_abstract_script_boolean_expression>(
    t_counted_ptr<t_abstract_script_boolean_expression> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1594
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_boolean_expression>::t_counted_ptr<t_abstract_script_boolean_expression>(
    t_abstract_script_boolean_expression* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1595
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_boolean_expression* t_counted_ptr<t_abstract_script_boolean_expression>::operator->() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:1596
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_expression_type_details<t_abstract_script_numeric_expression>::has_missing_entries(
    t_abstract_script_expression_factory<t_abstract_script_numeric_expression> const** arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1597
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_expression_type_details<t_abstract_script_boolean_expression>::has_missing_entries(
    t_abstract_script_expression_factory<t_abstract_script_boolean_expression> const** arg_0
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:1598
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type enum_incr(t_script_numeric_expression_type& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1599
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type enum_incr(t_script_boolean_expression_type& arg_0)
{
    // Body unavailable.
}

// === .data (5 symbols) ===

// name:A; map symbol; map:57310
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "g_factory_ptr_table[ type ] == 0...")

// name:A; map symbol; map:57311
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "type >= 0&& type < k_expression...")

// name:A; map symbol; map:57312
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\abstract_script_exp...")

// name:A; map symbol; map:57313
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "!has_missing_entries( g_factory_...")

// name:A; map symbol; map:57314
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "table[type] != 0")
