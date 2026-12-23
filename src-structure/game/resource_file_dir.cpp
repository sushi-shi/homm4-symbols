// resource_file_dir.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 5/20 (A:4 B:1 C:0); unaccounted 15; skipped std 32.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (19 symbols) ===

// confidence:A; read; builds the entry vector at +0xc and block list at +0x1c, then the inlined clear: version 5, offset 8, one free block {8, 1000000000}; map:33201
VA_CHS_1_1(0x007841f0, 0x137)
t_resource_file_dir::t_resource_file_dir()
{
    // Body unavailable.
}

// name:A; map symbol; map:33202
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_resource_file_dir::add(t_resource_dir_entry& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33203
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_resource_file_dir::clear()
{
    // Body unavailable.
}

// confidence:A; read; reads the H4R magic, version 2..5, directory offset and count, then the entries; throws t_streambuf_read_failure; map:33204
VA_CHS_1_1(0x00784450, 0x5be)
bool t_resource_file_dir::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; finds the free block holding the offset in the list at +0x1c and shrinks, splits or erases it; map:33205
VA_CHS_1_1(0x00784a10, 0xdf)
void t_resource_file_dir::allocate(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:33206
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_resource_file_dir::allocate(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33207
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_resource_file_dir::dispose(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:33208
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_resource_file_dir::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33209
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_resource_file_dir::remove(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33210
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_resource_file_dir::rename(std::string const& arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:33211
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_resource_file_dir::update(t_resource_dir_entry const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33212
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_resource_file_dir::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_resource_dir_entry& arg_1,
    std::string const& arg_2
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63460; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007850f0, 0x20, STATIC_INIT_DISPATCH, resource_file_dir)

// name:A; map symbol; map:33213
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_resource_dir_entry::set_length(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33214
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_dir_entry::t_resource_dir_entry(t_resource_dir_entry const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33215
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_dir_entry::t_resource_dir_entry()
{
    // Body unavailable.
}

// name:A; map symbol; map:33216
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_resource_dir_entry::set_uncompressed_size(unsigned long arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33217
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int tell(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; assigns two ints, three strings and three ints without building the strings first, returns this: assignment, not copy construction; map:33218
VA_CHS_1_1(0x00784330, 0x11f)
t_resource_dir_entry& t_resource_dir_entry::operator=(t_resource_dir_entry const& arg_0)
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// name:A; map symbol; map:45203
DATA_CHS_1_1(UNACCOUNTED)
int const t_resource_file_dir::k_version; // Initial value unavailable.
