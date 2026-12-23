// bitmap_group.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\bitmap_group.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 10/23 (A:9 B:1 C:0); unaccounted 13; skipped std 14.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (21 symbols) ===

// name:A; map symbol; map:18012
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_bitmap_group_24::get_rect() const
{
    // Body unavailable.
}

// confidence:A; read; adds the by-value point to the rect at +0x18 of every 0x68-byte t_bitmap_layer_24 in the vector at this; map:18013
VA_CHS_1_1(0x00575bf0, 0x49)
void t_bitmap_group_24::offset(t_screen_point arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads a 2-byte layer count from the streambuf, resizes the 0x68-byte layer vector, reads each t_bitmap_layer_24 and sorts them by name; map:18014
VA_CHS_1_1(0x00575c40, 0x221)
bool t_bitmap_group_24::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18015
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_bitmap_group_24::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_bitmap_group, reserves the vector and appends a new t_paletted_16_layer in a shared pointer for each 0x68-byte t_bitmap_layer_24; map:18016
VA_CHS_1_1(0x00575e70, 0x1e4)
t_bitmap_group::t_bitmap_group(t_bitmap_group_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_bitmap_group and destroys the vector of 12-byte shared layer pointers at +4; map:18017
VA_CHS_1_1(0x00576060, 0x6e)
t_bitmap_group::~t_bitmap_group()
{
    // Body unavailable.
}

// confidence:A; read; returns the union of the layers' rects (+0x18 to +0x24) through the hidden pointer; map:18018
VA_CHS_1_1(0x005760d0, 0x87)
t_screen_rect t_bitmap_group::get_rect() const
{
    // Body unavailable.
}

// confidence:A; read; adds the by-value point to the rect of each layer behind the 12-byte shared pointers of the vector at +4; map:18019
VA_CHS_1_1(0x00576160, 0x49)
void t_bitmap_group::offset(t_screen_point arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the largest layer value at +0x14, at least 1 when the layer rects differ, and stops at 4; map:18020
VA_CHS_1_1(0x005761b0, 0x93)
int t_bitmap_group::get_alpha_depth() const
{
    // Body unavailable.
}

// confidence:A; read; binary search of the layers by name with strcmpi, returns the layer pointer or null; shares its body with map 18022; map:18021
VA_CHS_1_1(0x00576250, 0xdb)
t_bitmap_layer* t_bitmap_group::find(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18022
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_bitmap_group::find(std::string const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; the same binary search by name, but returns the 12-byte shared pointer element, or the vector's end when the name differs; shares its body with map 18024; map:18023
VA_CHS_1_1(0x00576330, 0xdc)
t_shared_ptr<t_bitmap_layer>* t_bitmap_group::find_iterator(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18024
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_bitmap_layer> const* t_bitmap_group::find_iterator(std::string const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68971; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00576650, 0x20, STATIC_INIT_DISPATCH, bitmap_group)

// name:A; map symbol; map:18025
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bitmap_layer::offset(t_screen_point arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18026
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group_base::~t_bitmap_group_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:18027
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_bitmap_layer::get_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18031
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_bitmap_layer>* binary_find(
    t_shared_ptr<t_bitmap_layer>* arg_0,
    int arg_1,
    char const* arg_2,
    t_find_operator arg_3
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:18032
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_find_operator::operator()(t_shared_ptr<t_bitmap_layer> const& arg_0, char const* arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:18033
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_bitmap_layer> const* binary_find(
    t_shared_ptr<t_bitmap_layer> const* arg_0,
    int arg_1,
    char const* arg_2,
    t_find_operator arg_3
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:18039
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_sort_by_name::operator()(t_bitmap_layer_24 const& arg_0, t_bitmap_layer_24 const& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// === .rdata (2 symbols) ===

// name:A; map symbol; map:43738
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_bitmap_group_24>::prefix; // Initial value unavailable.

// name:A; map symbol; map:43739
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_bitmap_group_24>::extension; // Initial value unavailable.
