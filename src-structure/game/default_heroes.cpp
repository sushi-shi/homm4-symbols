// default_heroes.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\default_heroes.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 22/40 (A:13 B:5 C:4); unaccounted 18; skipped std 39.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (36 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:66819; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00633c90, 0x29, STATIC_INIT_DISPATCH, "default_heroes#1")

// name:C; dyninit; see ledger; map:66820
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "default_heroes#1")

// name:C; dyninit; see ledger; map:66821
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "default_heroes#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:66822; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00633cc0, 0x42, STATIC_DTOR, "default_heroes#1")

// confidence:B; dyninit-init; owner-conf-B; map:66823; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00633d10, 0x11, STATIC_INIT_DISPATCH, g_hero_table)

// confidence:B; dyninit-ctor; owner-conf-B; map:66824; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00633d30, 0x122, STATIC_CTOR, g_hero_table)

// name:B; dyninit; see ledger; map:66825
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, g_hero_table)

// confidence:B; dyninit-dtor; owner-conf-B; map:66826; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00633e60, 0xa, STATIC_DTOR, g_hero_table)

// confidence:C; dyninit-init; owner-conf-C; map:66827; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00633e70, 0x29, STATIC_INIT_DISPATCH, "default_heroes#3")

// name:C; dyninit; see ledger; map:66828
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "default_heroes#3")

// name:C; dyninit; see ledger; map:66829
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "default_heroes#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:66830; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00633ea0, 0x25, STATIC_DTOR, "default_heroes#3")

namespace {

// confidence:A; read; reads g_hero_table, compares columns with "male" and "generic", calls find_hero_portrait and pushes 0x40-byte t_hero_biography records; map:23757
VA_CHS_1_1(0x00633ed0, 0x3dd)
void read_table_helper()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; constructs three empty vectors at +0, +0x10, +0x20, runs read_table once, resizes the first to the highest portrait number + 1 and the second to the biography count; map:23758
VA_CHS_1_1(0x00634350, 0x24a)
t_default_hero_list::t_default_hero_list()
{
    // Body unavailable.
}

// confidence:A; read; looks for the least used biography with the generic flag +0x25 and the sex of the given portrait, returns it as a t_default_hero through the hidden pointer; map:23759
VA_CHS_1_1(0x006345a0, 0x1fd)
t_default_hero t_default_hero_list::get_generic(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; (hidden, hero class, bool male): collects unused biographies with matching +0x28 class and +0x24 sex into a vector of 0x30-byte t_default_hero; map:23760
VA_CHS_1_1(0x006347a0, 0x575)
std::vector<t_default_hero, std::allocator<t_default_hero>> t_default_hero_list::get_unused(
    t_hero_class arg_0,
    bool arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; writes a 2-byte count and the dwords of the vectors at +0 and +0x10 through streambuf slot +0x1c, throws t_streambuf_write_failure, returns true; map:23761
VA_CHS_1_1(0x00634e60, 0xde)
bool t_default_hero_list::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads a 2-byte count through streambuf slot +0x18, resizes and fills the vectors at +0 and +0x10, throws t_streambuf_read_failure; map:23762
VA_CHS_1_1(0x00634f40, 0x169)
bool t_default_hero_list::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23763
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string get_default_biography(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads the table once, then returns the plain int entry of the portrait-to-biography vector at a02f94; map:23764
VA_CHS_1_1(0x006350b0, 0x2d)
int get_default_biography_id_from_portrait_id(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; (hidden, int): indexes the biography table with the argument and returns name, class, sex, biography text and portrait as a t_default_hero; map:23765
VA_CHS_1_1(0x006350e0, 0x1a0)
t_default_hero get_default_hero(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23766
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero_class get_default_hero_class(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23767
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool get_default_is_male(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23768
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string get_default_name(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23769
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_default_portrait_id(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns byte +0x3c of the biography found through the portrait table; read_table_helper sets +0x3c when the allowed column is not blank, while the male flag is +0x24; called by read_allowed_heroes and read_allowed_heroes_from_map; map:23770
VA_CHS_1_1(0x00635280, 0x49)
bool hero_allowed_by_default(int arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:66831; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00636910, 0x20, STATIC_INIT_DISPATCH, default_heroes)

namespace {

// name:A; map symbol; map:23771
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero_biography::t_hero_biography()
{
    // Body unavailable.
}

// confidence:A; read; releases the three strings at +0x2c, +0x14 and +0 of the 0x40-byte biography record; element destructor of the biography vector; map:23772
VA_CHS_1_1(0x006342b0, 0x9a)
t_hero_biography::~t_hero_biography()
{
    // Body unavailable.
}

// name:A; map symbol; map:23773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void read_table()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:23774
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_default_hero::t_default_hero()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:23775
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sort_biography::t_sort_biography(int const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; assigns over an existing biography (self test, string::assign on +0, +0x14, +0x2c, then +0x24, +0x25, +0x28, +0x3c): operator=, used by the vector assignment on live elements; map:23807
VA_CHS_1_1(0x006363d0, 0x26f)
t_hero_biography& t_hero_biography::operator=(t_hero_biography const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:23808
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero_biography::t_hero_biography(t_hero_biography const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; calls ~t_hero_biography 2342b0, tests bit 0, operator delete; map:23809
VA_CHS_1_1_COMPGEN(0x00636640, 0x1e, SCALAR_DELETING_DTOR, t_hero_biography)

namespace {

// confidence:A; read; compares table[a] with table[b] through the pointer in *this, ties broken by a < b; map:23814
VA_CHS_1_1(0x006368e0, 0x2d)
bool t_sort_biography::operator()(int arg_0, int arg_1) const
{
    // Body unavailable.
}

} // anonymous namespace

// === .bss (4 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60195
DATA_CHS_1_1(0x00a02f78)
t_pointer_cache<t_table> g_hero_table; // Initial value unavailable.

// name:A; map symbol; map:60196
DATA_CHS_1_1(UNACCOUNTED)
std::vector<t_hero_biography, std::allocator<t_hero_biography>> g_default_heroes; // Initial value unavailable.

// name:A; map symbol; map:60197
DATA_CHS_1_1(UNACCOUNTED)
std::vector<int, std::allocator<int>> g_portrait_to_biography_id_table; // Initial value unavailable.

} // anonymous namespace

// name:A; map symbol; map:60198
DATA_CHS_1_1(UNACCOUNTED)
// bool `void read_table(void)'::`2'::initialized
