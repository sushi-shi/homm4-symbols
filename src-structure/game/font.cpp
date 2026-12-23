// font.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 36/62 (A:35 B:1 C:0); unaccounted 26; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (39 symbols) ===

// name:A; map symbol; map:26317
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_font_bitmap::create(int arg_0, int arg_1, int arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; clips the glyph rectangle, then blends the low nibble with the shadow colour (if the flag is set) and the high nibble with the text colour into 16-bit pixels; ret 0x18; map:26318
VA_CHS_1_1(0x006b7dc0, 0x288)
void t_font_bitmap::draw_to(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_point arg_1,
    unsigned short arg_2,
    bool arg_3,
    unsigned short arg_4
) const
{
    // Body unavailable.
}

// confidence:A; read; reads two sizes and the ints at +0x14 and +0x18, sizes and reads the pixel vector, for version 0 maps 1 to 0x0f and 2 to 0xf0; map:26319
VA_CHS_1_1(0x006b8050, 0x18e)
bool t_font_bitmap::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:26320
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_font_bitmap::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_font, clears +0x10, +0x14 and +0x18 and the GDI handles at +0xec; called by t_ptr_cache_data<t_font>::do_read; map:26321
VA_CHS_1_1(0x006b81e0, 0x26)
t_font::t_font()
{
    // Body unavailable.
}

// name:A; map symbol; map:26322
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_font::t_font(int arg_0, int arg_1, int arg_2, int arg_3, int arg_4)
{
    // Body unavailable.
}

// name:A; map symbol; map:26323
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_font::~t_font()
{
    // Body unavailable.
}

// name:A; map symbol; map:26324
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_font::draw_to(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_point arg_1,
    char const* arg_2,
    unsigned short arg_3,
    bool arg_4,
    unsigned short arg_5
) const
{
    // Body unavailable.
}

// confidence:A; read; adds leading space +0x14, width +4 and, except for the last character, trailing space +0x18 of every character of its only argument; map:26325
VA_CHS_1_1(0x006b89a0, 0xcf)
int t_font::get_width(char const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; walks the string adding glyph widths until the pixel position (second argument) is reached and returns the column, rounded at half a glyph; called by t_text_edit_window::left_button_up; map:26326
VA_CHS_1_1(0x006b8a70, 0x15b)
int t_font::get_column(char const* arg_0, int arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; reads the version word, first character, line height, character count, allocates 0x2c-byte t_font_bitmap elements and calls t_font_bitmap::read for each; map:26327
VA_CHS_1_1(0x006b8bd0, 0x27b)
bool t_font::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:26328
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_font::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; splits text at spaces and newlines into the string vector for a pixel width and returns the widest line; three arguments, ret 0xc; map:26329
VA_CHS_1_1(0x006b8e50, 0x65e)
int t_font::wrap_text(t_string_vector& arg_0, char const* arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; skips spaces and newlines, sums glyph widths up to the next one and keeps the maximum; wrap_text uses it as the minimum width; map:26330
VA_CHS_1_1(0x006b94b0, 0xb0)
int t_font::longest_word_length(char const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; starts at max(minimum, longest word), calls the three-argument wrap_text and widens by 3/2 up to the maximum until width >= 4 * line height * lines; ret 0x10; map:26331
VA_CHS_1_1(0x006b9560, 0x8d)
int t_font::wrap_text(t_string_vector& arg_0, char const* arg_1, int arg_2, int arg_3) const
{
    // Body unavailable.
}

// confidence:A; read; loops over the 0x10-byte strings of a string vector, draws each line glyph by glyph inside the rectangle and steps down by the line height +0xe4; ret 0x18; map:26332
VA_CHS_1_1(0x006b95f0, 0x10f)
void t_font::draw_to(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_rect const& arg_1,
    t_string_vector const& arg_2,
    unsigned short arg_3,
    bool arg_4,
    unsigned short arg_5
) const
{
    // Body unavailable.
}

// confidence:A; read; wraps a char string into a local t_string_vector for the rectangle width and calls the string vector draw_to 2b95f0; ret 0x18; map:26333
VA_CHS_1_1(0x006b9700, 0x107)
void t_font::draw_to(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_rect const& arg_1,
    char const* arg_2,
    unsigned short arg_3,
    bool arg_4,
    unsigned short arg_5
) const
{
    // Body unavailable.
}

// confidence:A; read; wraps the text into a local t_string_vector and multiplies the number of lines by the line height at +0xe4; ret 8; map:26334
VA_CHS_1_1(0x006b9810, 0xff)
int t_font::get_wrapped_height(char const* arg_0, int arg_1) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65421; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b9910, 0x20, STATIC_INIT_DISPATCH, font)

// name:A; map symbol; map:26335
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& operator>>(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26336
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& operator<<(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26337
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_font)

// confidence:A; read; slot 0 of t_font: stores its vftable, deletes the character array at +0x14, the Chinese glyph at +0x18 and the GDI font, tests bit 0 and frees; shares its body with map 26337; map:26338
VA_CHS_1_1_COMPGEN(0x006b8210, 0x54, SCALAR_DELETING_DTOR, t_font)

// confidence:A; read; slot 0 of t_font_bitmap: with bit 1 runs eh_vector_destructor over 0x2c-byte elements, otherwise destroys one; frees on bit 0; map:26339
VA_CHS_1_1_COMPGEN(0x006b8270, 0x54, VECTOR_DELETING_DTOR, t_font_bitmap)

// confidence:A; read; stores vftable t_font_bitmap after clearing the t_abstract_bitmap fields +4..+0x10 and the vector at +0x20; map:26340
VA_CHS_1_1(0x006b82d0, 0x29)
t_font_bitmap::t_font_bitmap()
{
    // Body unavailable.
}

// confidence:A; read; element destructor of the t_font_bitmap vector deleting destructor: frees the pixel vector at +0x20 and ends as t_abstract_bitmap<unsigned char>; map:26341
VA_CHS_1_1(0x006b8300, 0x28)
t_font_bitmap::~t_font_bitmap()
{
    // Body unavailable.
}

// name:A; map symbol; map:26342
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_font_bitmap::get_leading_space() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26343
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_font_bitmap::get_trailing_space() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26344
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_font_bitmap* t_font::get_character(unsigned char arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26345
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char const* t_abstract_bitmap<unsigned char>::get_data_ptr() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26346
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_bitmap<unsigned char>::get_height() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26347
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_bitmap<unsigned char>::get_pitch() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26348
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_bitmap<unsigned char>::get_width() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26349
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char const* t_abstract_bitmap<unsigned char>::advance_line(
    unsigned char const* arg_0,
    int arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26350
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char const* t_abstract_bitmap<unsigned char>::byte_increment(unsigned char const* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:26352
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_bitmap<unsigned char>::~t_abstract_bitmap<unsigned char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:26353
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_abstract_bitmap<unsigned char>::get_rect() const
{
    // Body unavailable.
}

// confidence:A; read; zeroes the four fields at +4..+0x10 and stores the t_abstract_bitmap<unsigned char> vftable, no arguments; move_view calls it on a new bitmap; map:26354
VA_CHS_1_1(0x0071bcd0, 0x17)
t_abstract_bitmap<unsigned char>::t_abstract_bitmap<unsigned char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:26355
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_bitmap<unsigned char>::init(int arg_0, int arg_1, int arg_2, unsigned char* arg_3)
{
    // Body unavailable.
}

// === .rdata (5 symbols) ===

// name:A; map symbol; map:44528
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_font>::prefix; // Initial value unavailable.

// name:A; map symbol; map:44529
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_font>::extension; // Initial value unavailable.

// confidence:A; rtti-name; map:44530
DATA_CHS_1_1_COMPGEN(0x008ee7f8, "const t_font::`vftable'")

// confidence:A; rtti-name; map:44531
DATA_CHS_1_1_COMPGEN(0x008ee800, "const t_font_bitmap::`vftable'")

// confidence:A; rtti-name; map:44532
DATA_CHS_1_1_COMPGEN(0x008ee808, "const t_abstract_bitmap<unsigned char>::`vftable'")

// === .rdata$r (12 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_font@@;bcd=51b370;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52577
DATA_CHS_1_1_COMPGEN(0x0091b370, "t_font::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_font@@;vft=4ee7f8;col=51b3a0;td=5be388;chd=51b390;offset=0;cdOffset=0;validated-hierarchy; map:52578
DATA_CHS_1_1_COMPGEN(0x0091b388, "t_font::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_font@@;vft=4ee7f8;col=51b3a0;td=5be388;chd=51b390;offset=0;cdOffset=0;validated-hierarchy; map:52579
DATA_CHS_1_1_COMPGEN(0x0091b390, "t_font::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_font@@;vft=4ee7f8;col=51b3a0;td=5be388;chd=51b390;offset=0;cdOffset=0;validated-hierarchy; map:52580
DATA_CHS_1_1_COMPGEN(0x0091b3a0, "const t_font::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_bitmap@E@@;bcd=51b3b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52581
DATA_CHS_1_1_COMPGEN(0x0091b3b8, "t_abstract_bitmap<unsigned char>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_font_bitmap@@;bcd=51b3d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52582
DATA_CHS_1_1_COMPGEN(0x0091b3d0, "t_font_bitmap::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_font_bitmap@@;vft=4ee800;col=51b408;td=5be3c8;chd=51b3f8;offset=0;cdOffset=0;validated-hierarchy; map:52583
DATA_CHS_1_1_COMPGEN(0x0091b3e8, "t_font_bitmap::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_font_bitmap@@;vft=4ee800;col=51b408;td=5be3c8;chd=51b3f8;offset=0;cdOffset=0;validated-hierarchy; map:52584
DATA_CHS_1_1_COMPGEN(0x0091b3f8, "t_font_bitmap::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_font_bitmap@@;vft=4ee800;col=51b408;td=5be3c8;chd=51b3f8;offset=0;cdOffset=0;validated-hierarchy; map:52585
DATA_CHS_1_1_COMPGEN(0x0091b408, "const t_font_bitmap::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_bitmap@E@@;vft=4ee808;col=51b440;td=5be3a0;chd=51b430;offset=0;cdOffset=0;validated-hierarchy; map:52586
DATA_CHS_1_1_COMPGEN(0x0091b420, "t_abstract_bitmap<unsigned char>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_bitmap@E@@;vft=4ee808;col=51b440;td=5be3a0;chd=51b430;offset=0;cdOffset=0;validated-hierarchy; map:52587
DATA_CHS_1_1_COMPGEN(0x0091b430, "t_abstract_bitmap<unsigned char>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_bitmap@E@@;vft=4ee808;col=51b440;td=5be3a0;chd=51b430;offset=0;cdOffset=0;validated-hierarchy; map:52588
DATA_CHS_1_1_COMPGEN(0x0091b440, "const t_abstract_bitmap<unsigned char>::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_font@@;td=5be388;validated-header; map:58631
DATA_CHS_1_1_COMPGEN(0x009be388, "t_font `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_bitmap@E@@;td=5be3a0;validated-header; map:58632
DATA_CHS_1_1_COMPGEN(0x009be3a0, "t_abstract_bitmap<unsigned char> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_font_bitmap@@;td=5be3c8;validated-header; map:58633
DATA_CHS_1_1_COMPGEN(0x009be3c8, "t_font_bitmap `RTTI Type Descriptor'")

// name:A; map symbol; map:58634
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_characters")

// name:A; map symbol; map:58635
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\font.h")

// === .bss (1 symbols) ===

// name:A; map symbol; map:60229
DATA_CHS_1_1(UNACCOUNTED)
// bool `public: t_font_bitmap* t_font::get_character(unsigned char) const'::`5'::have_fired
