// transition_mask.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 11/29 (A:9 B:1 C:1); unaccounted 18; skipped std 49.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (24 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:61335; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x008396c0, 0x15, STATIC_INIT_DISPATCH, "transition_mask#1")

// name:C; dyninit; see ledger; map:61336
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "transition_mask#1")

// name:A; map symbol; map:40290
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_transition_mask::t_transition_mask()
{
    // Body unavailable.
}

// name:A; map symbol; map:40291
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_transition_mask::t_transition_mask(t_transition_mask const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; frees the old data at +8, copies width, type byte and a table-sized buffer, returns this; vector<t_transition_mask>::operator= calls it per 12-byte element; map:40292
VA_CHS_1_1(0x008396e0, 0x78)
t_transition_mask& t_transition_mask::operator=(t_transition_mask const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; same field and buffer copy without freeing and without returning this; resize calls it right after deleting the old data in the inlined operator=; map:40293
VA_CHS_1_1(0x00839760, 0x5f)
void t_transition_mask::copy(t_transition_mask const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; frees the data pointer at +8 and nothing else; unwound for a local mask in the array reader; map:40294
VA_CHS_1_1(0x008397c0, 0xf)
t_transition_mask::~t_transition_mask()
{
    // Body unavailable.
}

// name:A; map symbol; map:40295
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_transition_mask::create(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; streambuf slot +0x18 reads the 4-byte field and the type byte, reallocates when the type changed, then reads the data block; map:40296
VA_CHS_1_1(0x008397d0, 0xac)
bool t_transition_mask::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40297
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_transition_mask::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40298
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_transition_set::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40299
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_transition_set::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads a byte count, resizes the vector of 0x20-byte sets, then for each reads the name string +0x10, a mask count capped at 1000 and the masks through 4397d0; map:40300
VA_CHS_1_1(0x00839880, 0x24b)
bool read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_transition_set_array& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:40301
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool write(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_transition_set_array const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61337; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083a7e0, 0x20, STATIC_INIT_DISPATCH, transition_mask)

// name:A; map symbol; map:40302
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_transition_mask::get_data_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:40303
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& operator>>(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned char& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40304
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& operator<<(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned char const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; zeroes a vector at +0 and a string at +0x10; constructor given to the eh vector constructor iterator of the 20 static sets of 0x20 bytes (_$E26), also builds the two-vector t_automatic_spell_set locals of get_automatic_spells; shares its body with map 15739; map:40305
VA_CHS_1_1(0x0083a870, 0x26)
t_transition_set::t_transition_set()
{
    // Body unavailable.
}

// confidence:A; read; releases the string at +0x10 and then destroys the vector of 12-byte masks at +0; passed to the eh vector constructor iterator of the 0x20-byte t_transition_set array; map:40306
VA_CHS_1_1(0x00839ad0, 0x70)
t_transition_set::~t_transition_set()
{
    // Body unavailable.
}

// name:A; map symbol; map:40351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_transition_set& t_transition_set::operator=(t_transition_set const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; frees the data at +8, tests bit 0 and frees this; used for each 12-byte mask; map:40352
VA_CHS_1_1_COMPGEN(0x0083a530, 0x29, SCALAR_DELETING_DTOR, t_transition_mask)

// name:A; map symbol; map:40353
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_transition_set::t_transition_set(t_transition_set const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls ~t_transition_set 439ad0, tests bit 0 and frees; do_read calls it for each 0x20-byte set; map:40354
VA_CHS_1_1_COMPGEN(0x0083b500, 0x1e, SCALAR_DELETING_DTOR, t_transition_set)

// === .rdata (5 symbols) ===

// name:A; map symbol; map:45990
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_transition_set_array>::prefix; // Initial value unavailable.

// name:A; map symbol; map:45991
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_transition_set_array>::extension; // Initial value unavailable.

// name:A; map symbol; map:45992
DATA_CHS_1_1(UNACCOUNTED)
// protected: static int const (* const t_transition_mask::k_offsets)[64]

// name:A; map symbol; map:45993
DATA_CHS_1_1(UNACCOUNTED)
int const* const t_transition_mask::k_column_start; // Initial value unavailable.

// name:A; map symbol; map:45994
DATA_CHS_1_1(UNACCOUNTED)
int const* const t_transition_mask::k_column_stop; // Initial value unavailable.
