// buffer_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 18/26 (A:15 B:3 C:0); unaccounted 8; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (20 symbols) ===

// confidence:A; read; only clears the pointer at +8 of the shared pointer; t_adv_object_list_image constructs its image buffer member at +0x20 with it; map:18452
VA_CHS_1_1(0x00586700, 0xa)
t_image_buffer::t_image_buffer()
{
    // Body unavailable.
}

// confidence:A; read; copies the pointer at +8 and links itself into the ring of the source, this not initialised before; used when a t_adv_object_list_image is copied by _Construct; map:18453
VA_CHS_1_1(0x00586710, 0x21)
t_image_buffer::t_image_buffer(t_image_buffer const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; unlinks from the ring or, when alone, deletes the bitmap through its vtable; destroys the image buffer at t_adv_object_list_image+0x20; map:18454
VA_CHS_1_1(0x00586740, 0x36)
t_image_buffer::~t_image_buffer()
{
    // Body unavailable.
}

// confidence:A; read; assigns one ring-linked shared pointer to another: self test, unlinks and deletes the old bitmap when alone, links to the source; called on image buffers by t_adv_object_list_image; map:18455
VA_CHS_1_1(0x00586780, 0x79)
t_image_buffer& t_image_buffer::operator=(t_image_buffer const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x18 bytes for a t_dib_section<unsigned short> of the two sizes (construct_dib_section16, throws on failure) and stores it at +8; ret 8; map:18456
VA_CHS_1_1(0x00586800, 0x172)
t_image_buffer::t_image_buffer(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:18457
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dib_section<unsigned short> const* t_image_buffer::get_dib_section() const
{
    // Body unavailable.
}

// confidence:A; read; returns the pointer at +8: the bitmap t_adv_object_list_image::draw_bar draws on; also slot 7 (after get_map_header) of the single scenario header and slot 1 of t_direct_sound_object, whose DirectSoundCreate result is at +8; shares its body with map 18457,18717,37628; map:18458
VA_CHS_1_1(0x00586980, 0x4)
t_abstract_bitmap<unsigned short>* t_image_buffer::get_bitmap() const
{
    // Body unavailable.
}

// confidence:A; read; calls t_window::t_window with a rect of the point twice, clears the image pointer +0xcc, stores vftable t_buffer_window; ret 12; map:18459
VA_CHS_1_1(0x00586990, 0x4a)
t_buffer_window::t_buffer_window(t_screen_point arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; when the image differs from +0xcc assigns the shared pointer at +0xc4, moves the window rect to the bitmap width and height and invalidates; map:18460
VA_CHS_1_1(0x00586a90, 0x79)
void t_buffer_window::set_bitmap(t_image_buffer const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:18461
VA_CHS_1_1(0x00586b10, 0x45)
void t_buffer_window::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68897; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00586b60, 0x20, STATIC_INIT_DISPATCH, buffer_window)

// name:A; map symbol; map:18462
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_buffer_window)

// confidence:B; anchor; virtual; map:18463
VA_CHS_1_1_COMPGEN(0x005869e0, 0x1e, SCALAR_DELETING_DTOR, t_buffer_window)

// confidence:A; read; called by the deleting dtor of t_buffer_window; releases the image buffer ring pointer at +0xc4, then t_window; map:18464
VA_CHS_1_1(0x00586a00, 0x81)
t_buffer_window::~t_buffer_window()
{
    // Body unavailable.
}

// name:A; map symbol; map:18465
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect operator+(t_screen_point const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:18466
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_dib_section<unsigned short>>::t_shared_ptr<t_dib_section<unsigned short>>(
    t_shared_ptr<t_dib_section<unsigned short>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18467
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_dib_section<unsigned short>>::t_shared_ptr<t_dib_section<unsigned short>>(
    t_dib_section<unsigned short>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18468
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_dib_section<unsigned short>>& t_shared_ptr<t_dib_section<unsigned short>>::operator=(
    t_shared_ptr<t_dib_section<unsigned short>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18469
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_dib_section<unsigned short>>::assign(
    t_dib_section<unsigned short>* arg_0,
    t_shared_ptr_base const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18470
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_dib_section<unsigned short>>::add_link(t_shared_ptr_base const& arg_0) const
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43782
DATA_CHS_1_1_COMPGEN(0x008e4f24, "const t_buffer_window::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_buffer_window@@;bcd=510228;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50358
DATA_CHS_1_1_COMPGEN(0x00910228, "t_buffer_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_buffer_window@@;vft=4e4f24;col=510268;td=5af2b0;chd=510258;offset=0;cdOffset=0;validated-hierarchy; map:50359
DATA_CHS_1_1_COMPGEN(0x00910240, "t_buffer_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_buffer_window@@;vft=4e4f24;col=510268;td=5af2b0;chd=510258;offset=0;cdOffset=0;validated-hierarchy; map:50360
DATA_CHS_1_1_COMPGEN(0x00910258, "t_buffer_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_buffer_window@@;vft=4e4f24;col=510268;td=5af2b0;chd=510258;offset=0;cdOffset=0;validated-hierarchy; map:50361
DATA_CHS_1_1_COMPGEN(0x00910268, "const t_buffer_window::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_buffer_window@@;td=5af2b0;validated-header; map:58105
DATA_CHS_1_1_COMPGEN(0x009af2b0, "t_buffer_window `RTTI Type Descriptor'")
