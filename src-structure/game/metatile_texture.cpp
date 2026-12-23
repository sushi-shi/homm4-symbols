// metatile_texture.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/21 (A:6 B:0 C:2); unaccounted 13; skipped std 5.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (19 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64392; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00729160, 0x15, STATIC_INIT_DISPATCH, "metatile_texture#1")

// name:C; dyninit; see ledger; map:64393
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "metatile_texture#1")

// confidence:C; dyninit-init; owner-conf-C; map:64394; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00729180, 0x15, STATIC_INIT_DISPATCH, "metatile_texture#2")

// name:C; dyninit; see ledger; map:64395
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "metatile_texture#2")

// name:A; map symbol; map:29863
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_tile_texture::t_adventure_tile_texture(
    std::vector<unsigned char, std::allocator<unsigned char>>& arg_0,
    int const (& arg_1)[64]
)
{
    // Body unavailable.
}

// confidence:A; read; reads a size, that many bytes and 64 ints through streambuf slot +0x18, then swaps the bytes and copies the row offsets into this; map:29864
VA_CHS_1_1(0x007291a0, 0x20d)
bool t_adventure_tile_texture::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29865
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adventure_tile_texture::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29866
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_tile_texture::set_data(
    std::vector<unsigned char, std::allocator<unsigned char>>& arg_0,
    int const (& arg_1)[64]
)
{
    // Body unavailable.
}

// confidence:A; read; reads 100 tile textures of 0x110 bytes with t_adventure_tile_texture::read, then a palette of 3-byte pixels at +0x6a40: t_metatile_texture_24::read; map:29867
VA_CHS_1_1(0x007293b0, 0x150)
bool t_metatile_texture_24::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29868
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_metatile_texture_24::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; constructs 100 tile textures and a 16-bit palette, copies the tiles of the argument and converts its 24-bit palette with the pixel masks; map:29869
VA_CHS_1_1(0x00729500, 0x1bb)
t_metatile_texture::t_metatile_texture(t_metatile_texture_24 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29870
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& operator<<(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    unsigned int const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29871
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_metatile_texture_base::t_metatile_texture_base()
{
    // Body unavailable.
}

// confidence:A; read; element constructor of the 100-tile array of 329500: only empties the byte vector at +0x100; map:29872
VA_CHS_1_1(0x007296c0, 0x23)
t_adventure_tile_texture::t_adventure_tile_texture()
{
    // Body unavailable.
}

// confidence:A; read; element destructor of the 100-tile array of 329500: frees the byte vector at +0x100; map:29873
VA_CHS_1_1(0x007296f0, 0x2e)
t_adventure_tile_texture::~t_adventure_tile_texture()
{
    // Body unavailable.
}

// name:A; map symbol; map:29874
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_metatile_texture_base::copy_data(t_metatile_texture_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29875
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_tile_texture& t_adventure_tile_texture::operator=(t_adventure_tile_texture const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29876
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_pixel_24, std::allocator<t_pixel_24>> const& t_metatile_texture_24::get_palette() const
{
    // Body unavailable.
}

// confidence:A; read; eh vector destructor iterator over 100 tile textures of 0x110 bytes; unwound on this by the t_metatile_texture constructor 329500; map:29877
VA_CHS_1_1(0x00729720, 0x13)
t_metatile_texture_base::~t_metatile_texture_base()
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// name:A; map symbol; map:44842
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_metatile_texture_24>::prefix; // Initial value unavailable.

// name:A; map symbol; map:44843
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_metatile_texture_24>::extension; // Initial value unavailable.
