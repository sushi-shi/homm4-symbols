// dump_entire_map_image.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\dump_entire_map_image.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 24/38 (A:19 B:4 C:1); unaccounted 14; skipped std 8.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (25 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65509; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006ae210, 0x15, STATIC_INIT_DISPATCH, "dump_entire_map_image#1")

// name:C; dyninit; see ledger; map:65510
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "dump_entire_map_image#1")

namespace {

// confidence:A; read; makes a t_map_renderer with this as client, set_view_level, two move_view calls over the full view size, releases the bitmap into the hidden auto_ptr; ret 12; map:25869
VA_CHS_1_1(0x006ae230, 0x11f)
std::auto_ptr<t_abstract_bitmap<unsigned short>> t_entire_map_bitmap_creater::operator()(
    t_abstract_adventure_map const& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25870
VA_CHS_1_1(0x006ae350, 0xfa)
t_shared_ptr<t_abstract_bitmap<unsigned short>> t_entire_map_bitmap_creater::create_back_buffer(
    t_screen_point const& arg_0
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:25871
VA_CHS_1_1(0x006ae450, 0x29)
void t_entire_map_bitmap_creater::on_rects_dirtied(
    std::vector<t_screen_rect, std::allocator<t_screen_rect>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; writes a 0xe byte BMP file header, a 0x28 byte info header with 24 bits and then 3 bytes per pixel through streambuf slot +0x1c; map:25872
VA_CHS_1_1(0x006ae480, 0x148)
void write_bitmap(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_abstract_bitmap<unsigned short> const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25873
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void write_bitmap(t_abstract_bitmap<unsigned short> const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; runs the local t_entire_map_bitmap_creater, opens "entire_map.bmp" with a filebuf and calls write_bitmap; map:25874
VA_CHS_1_1(0x006ae5d0, 0x189)
void dump_entire_map_image(t_abstract_adventure_map const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65511; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006ae840, 0x3f)
// dump_entire_map_image$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:65514; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006ae880, 0x20)
// dump_entire_map_image$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65515
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// dump_entire_map_image$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:25875
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_24 convert_to_24_bit(unsigned short arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:25876
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_entire_map_bitmap_creater::t_entire_map_bitmap_creater()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores the t_map_renderer_client vftable and returns without setting EAX; unwinds the creater and t_scaled_adventure_map_drawer; map:25877
VA_CHS_1_1(0x006ae760, 0x7)
t_map_renderer_client::~t_map_renderer_client()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; destroys the shared bitmap at +4..+0xc and then stores the t_map_renderer_client vftable at +0: destructor of the local t_entire_map_bitmap_creater, not of the shared_ptr; map:25878
VA_CHS_1_1(0x006ae770, 0x72)
t_entire_map_bitmap_creater::~t_entire_map_bitmap_creater()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:25879
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_renderer_client::t_map_renderer_client()
{
    // Body unavailable.
}

// name:A; map symbol; map:25884
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_memory_bitmap<unsigned short>>::t_shared_ptr<t_memory_bitmap<unsigned short>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25885
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_memory_bitmap<unsigned short>>::~t_shared_ptr<t_memory_bitmap<unsigned short>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:25886
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_memory_bitmap<unsigned short>* t_shared_ptr<t_memory_bitmap<unsigned short>>::get() const
{
    // Body unavailable.
}

// confidence:A; read; if the ring at this has one owner moves the pointer into the hidden auto_ptr, else unlinks and returns an empty one: t_shared_ptr::release(); ret 4 is only the hidden pointer; map:25887
VA_CHS_1_1(0x006ae7f0, 0x4c)
std::auto_ptr<t_memory_bitmap<unsigned short>> t_shared_ptr<t_memory_bitmap<unsigned short>>::release()
{
    // Body unavailable.
}

// name:A; map symbol; map:25888
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_shared_ptr<t_memory_bitmap<unsigned short>>::unique() const
{
    // Body unavailable.
}

// name:A; map symbol; map:25889
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_memory_bitmap<unsigned short>>& t_shared_ptr<t_memory_bitmap<unsigned short>>::operator=(
    t_memory_bitmap<unsigned short>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25890
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_abstract_bitmap<unsigned short>>::t_shared_ptr<t_abstract_bitmap<unsigned short>>(
    t_shared_ptr<t_memory_bitmap<unsigned short>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:25893
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_memory_bitmap<unsigned short>>::set(t_memory_bitmap<unsigned short>* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25894
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_memory_bitmap<unsigned short>>::construct(t_memory_bitmap<unsigned short>* arg_0)
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:44473
DATA_CHS_1_1_COMPGEN(0x008ee2ac, "const t_entire_map_bitmap_creater::`vftable'")

// confidence:A; rtti-name; map:44474
DATA_CHS_1_1_COMPGEN(0x008ee2bc, "const t_map_renderer_client::`vftable'")

// === .rdata$r (9 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_map_renderer_client@@;bcd=51a800;pmd=0,-1,0;attributes=9;validated-hierarchy-link; map:52414
DATA_CHS_1_1_COMPGEN(0x0091a800, "t_map_renderer_client::`RTTI Base Class Descriptor at (0, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_entire_map_bitmap_creater@?%C:\work\game\dump_entire_map_image.cpp1496621576@@;bcd=51a818;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52415
DATA_CHS_1_1_COMPGEN(0x0091a818, "t_entire_map_bitmap_creater::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_entire_map_bitmap_creater@?%C:\work\game\dump_entire_map_image.cpp1496621576@@;vft=4ee2ac;col=51a850;td=5bd948;chd=51a840;offset=0;cdOffset=0;validated-hierarchy; map:52416
DATA_CHS_1_1_COMPGEN(0x0091a830, "t_entire_map_bitmap_creater::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_entire_map_bitmap_creater@?%C:\work\game\dump_entire_map_image.cpp1496621576@@;vft=4ee2ac;col=51a850;td=5bd948;chd=51a840;offset=0;cdOffset=0;validated-hierarchy; map:52417
DATA_CHS_1_1_COMPGEN(0x0091a840, "t_entire_map_bitmap_creater::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_entire_map_bitmap_creater@?%C:\work\game\dump_entire_map_image.cpp1496621576@@;vft=4ee2ac;col=51a850;td=5bd948;chd=51a840;offset=0;cdOffset=0;validated-hierarchy; map:52418
DATA_CHS_1_1_COMPGEN(0x0091a850, "const t_entire_map_bitmap_creater::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_map_renderer_client@@;bcd=51a868;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52419
DATA_CHS_1_1_COMPGEN(0x0091a868, "t_map_renderer_client::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_map_renderer_client@@;vft=4ee2bc;col=51a898;td=5bd920;chd=51a888;offset=0;cdOffset=0;validated-hierarchy; map:52420
DATA_CHS_1_1_COMPGEN(0x0091a880, "t_map_renderer_client::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_map_renderer_client@@;vft=4ee2bc;col=51a898;td=5bd920;chd=51a888;offset=0;cdOffset=0;validated-hierarchy; map:52421
DATA_CHS_1_1_COMPGEN(0x0091a888, "t_map_renderer_client::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_map_renderer_client@@;vft=4ee2bc;col=51a898;td=5bd920;chd=51a888;offset=0;cdOffset=0;validated-hierarchy; map:52422
DATA_CHS_1_1_COMPGEN(0x0091a898, "const t_map_renderer_client::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_map_renderer_client@@;td=5bd920;validated-header; map:58594
DATA_CHS_1_1_COMPGEN(0x009bd920, "t_map_renderer_client `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_entire_map_bitmap_creater@?%C:\work\game\dump_entire_map_image.cpp1496621576@@;td=5bd948;validated-header; map:58595
DATA_CHS_1_1_COMPGEN(0x009bd948, "t_entire_map_bitmap_creater `RTTI Type Descriptor'")
