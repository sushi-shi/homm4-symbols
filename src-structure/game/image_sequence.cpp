// image_sequence.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\image_sequence.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 10/37 (A:9 B:1 C:0); unaccounted 27; skipped std 41.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (33 symbols) ===

namespace {

// confidence:A; read; compares the prefix "frame " or "shadow", parses the following numbers minus 1 into a vector<int> and swaps it with the type into the t_layer_info; map:27643
VA_CHS_1_1(0x006e2cf0, 0x1e9)
bool parse_layer_name(char const* arg_0, t_layer_info& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:27644
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string build_layer_name(t_layer_info const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void copy_frame_info_vector(
    std::vector<t_image_sequence_frame_info, std::allocator<t_image_sequence_frame_info>> const& arg_0,
    std::vector<t_image_sequence_frame_info, std::allocator<t_image_sequence_frame_info>>& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:27646
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group_offsetter::t_bitmap_group_offsetter(t_bitmap_group_24& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls t_bitmap_group_24::offset on the held group with the negated held point; unwinds the local in the scaling t_image_sequence ctor; map:27647
VA_CHS_1_1(0x006e2ee0, 0x14)
t_bitmap_group_offsetter::~t_bitmap_group_offsetter()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores vftable t_image_sequence_base_base, destroys the 0xc-byte list vector at +0x14 and frees the frame info vector at +4; map:27648
VA_CHS_1_1(0x006e2f00, 0xc1)
t_image_sequence_base_base::~t_image_sequence_base_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:27649
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_image_sequence_base_base::delete_frame(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27650
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_image_sequence_base_base::delete_shadow(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27651
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_image_sequence_base_base::duplicate_frame(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27652
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_image_sequence_base_base::duplicate_shadow(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27653
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_image_sequence_base_base::move_frame(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:27654
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_image_sequence_base_base::move_shadow(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:27655
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_image_sequence_base_base::resync_frames()
{
    // Body unavailable.
}

// name:A; map symbol; map:27656
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_image_sequence_base_base::caluate_frame_rect_lists()
{
    // Body unavailable.
}

// confidence:A; read; parses every layer name of the t_bitmap_group_24 for frame, shadow, "base shadow" and "base frame", fills the frame info vector and base frame numbers +0x4c..+0x50; map:27657
VA_CHS_1_1(0x006e2fd0, 0x85b)
bool t_image_sequence_24::set_frames(t_bitmap_group_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads a 2-byte version, for versions above 2 also three shorts into +0x4c, +0x4e, +0x50, then calls read_version(stream, version, 0); map:27658
VA_CHS_1_1(0x006e3830, 0x153)
bool t_image_sequence_24::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads a t_bitmap_group_24, a point and for version 1 a string16, calls set_frames and moves the extents to the point; swaps the name out through arg 3; map:27659
VA_CHS_1_1(0x006e3990, 0x234)
bool t_image_sequence_24::read_version(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    std::string* arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:27660
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_image_sequence_24::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; constructs the base and t_bitmap_group, stores vftable t_image_sequence, converts the 24-bit group and copies offset and rects moved by the point; ret 8; map:27661
VA_CHS_1_1(0x006e3bd0, 0x24c)
t_image_sequence::t_image_sequence(t_image_sequence_24 const& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; as the other ctor but offsets the source group through a t_bitmap_group_offsetter, calls scale_group with the double and recomputes the extents; ret 16; map:27662
VA_CHS_1_1(0x006e3e20, 0x237)
t_image_sequence::t_image_sequence(
    t_image_sequence_24 const& arg_0,
    double arg_1,
    t_screen_point const& arg_2
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64942; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006e4af0, 0x20, STATIC_INIT_DISPATCH, image_sequence)

// name:A; map symbol; map:27663
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_image_sequence_frame_info::t_image_sequence_frame_info()
{
    // Body unavailable.
}

// name:A; map symbol; map:27664
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bitmap_layer::set_name(std::string const& arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:27665
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_layer_info::t_layer_info()
{
    // Body unavailable.
}

// name:A; map symbol; map:27666
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_layer_info::~t_layer_info()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:27667
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<t_image_sequence_frame_info, std::allocator<t_image_sequence_frame_info>> const& t_image_sequence_base_base::get_frame_info_vector(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:27668
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group_24& t_image_sequence_24::get_frames()
{
    // Body unavailable.
}

// name:A; map symbol; map:27696
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_image_sequence_base<t_bitmap_group>::t_image_sequence_base<t_bitmap_group>()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:27697
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void compute_extents(
    t_bitmap_group_24 const& arg_0,
    std::vector<t_image_sequence_frame_info, std::allocator<t_image_sequence_frame_info>> const& arg_1,
    t_screen_rect& arg_2,
    t_screen_rect& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; unions the rects of the group's 0xc-byte cached layers for the frame numbers and then for the shadow numbers of the info vector into two t_screen_rect; map:27698
VA_CHS_1_1(0x006e42e0, 0x34b)
void compute_extents(
    t_bitmap_group const& arg_0,
    std::vector<t_image_sequence_frame_info, std::allocator<t_image_sequence_frame_info>> const& arg_1,
    t_screen_rect& arg_2,
    t_screen_rect& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:27712
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_layer_info& t_layer_info::operator=(t_layer_info const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:27713
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_layer_info::t_layer_info(t_layer_info const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:27714
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_layer_info)

// === .bss (4 symbols) ===

// name:A; map symbol; map:60251
DATA_CHS_1_1(UNACCOUNTED)
bool g_disable_base_frames_drawing; // Initial value unavailable.

// name:A; map symbol; map:60252
DATA_CHS_1_1(UNACCOUNTED)
bool g_disable_base_shadow_drawing; // Initial value unavailable.

// name:A; map symbol; map:60253
DATA_CHS_1_1(UNACCOUNTED)
bool g_disable_shadow_drawing; // Initial value unavailable.

// name:A; map symbol; map:60254
DATA_CHS_1_1(UNACCOUNTED)
bool g_disable_frames_drwaing; // Initial value unavailable.
