// underlay_adv_object_image.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 56/120 (A:51 B:5 C:0); unaccounted 64; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (68 symbols) ===

// confidence:B; anchor; virtual; map:40443
VA_CHS_1_1(0x0083d790, 0x21)
void t_underlay_adv_object_subimage::draw_to(
    int arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    int arg_4
) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:40444
VA_CHS_1_1(0x0083d7c0, 0x1a)
void t_underlay_adv_object_subimage::draw_to(
    int arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; default constructs the t_image_sequence_24 at +4 and stores the t_underlay_adv_object_image_24 and subimage_24 vftables; takes no source object; map:40445
VA_CHS_1_1(0x0083d7e0, 0x5f)
t_underlay_adv_object_image_24::t_underlay_adv_object_image_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:40446
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_image_24::t_underlay_adv_object_image_24(t_underlay_adv_object_image_24 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40447
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_image_24::t_underlay_adv_object_image_24(t_simple_adv_object_image_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of both underlay image vftables: calls visitor slot 2 with this; the visitor lists the const overload first, so this is the non-const accept, also slot 1 accept of t_give_ability; shares its body with map 40459,15374; map:40448
VA_CHS_1_1(0x0083d900, 0xf)
void t_underlay_adv_object_image_24::accept(t_adv_object_image_visitor_24& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of both underlay image vftables: calls visitor slot 1 with this, the const overload; also slot 1 accept of t_artifact_effect; shares its body with map 40460,14737; map:40449
VA_CHS_1_1(0x0083d910, 0xf)
void t_underlay_adv_object_image_24::accept(t_adv_object_image_visitor_24& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_underlay_adv_object_image_24: news 0x74 bytes, copies the 24-bit image sequence and returns an owning auto_ptr; map:40450
VA_CHS_1_1(0x0083d920, 0x8b)
std::auto_ptr<t_adv_object_image_24> t_underlay_adv_object_image_24::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 16 of t_underlay_adv_object_image_24: news a 0x78-byte t_underlay_adv_object_image from the 24-bit sequence and returns an auto_ptr; map:40451
VA_CHS_1_1(0x0083d9b0, 0x96)
std::auto_ptr<t_adv_object_image> t_underlay_adv_object_image_24::clone_as_16() const
{
    // Body unavailable.
}

// confidence:A; read; reads a 2-byte version through streambuf slot +0x18, then calls the base image's read_version for 0 and its read for newer files; map:40452
VA_CHS_1_1(0x0083da60, 0xc3)
bool t_underlay_adv_object_image_24::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; compares the version argument with 1 and tail-forwards to t_simple_adv_object_image_24::read_version(buf, 0) or read(buf); map:40453
VA_CHS_1_1(0x0083db30, 0x23)
bool t_underlay_adv_object_image_24::read_version(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40454
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_underlay_adv_object_image_24::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40455
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_image::t_underlay_adv_object_image()
{
    // Body unavailable.
}

// name:A; map symbol; map:40456
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_image::t_underlay_adv_object_image(t_underlay_adv_object_image const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40457
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_image::t_underlay_adv_object_image(t_underlay_adv_object_image_24 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40458
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_image::t_underlay_adv_object_image(t_simple_adv_object_image const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40459
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_underlay_adv_object_image::accept(t_adv_object_image_visitor& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40460
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_underlay_adv_object_image::accept(t_adv_object_image_visitor& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_underlay_adv_object_image: news 0x78 bytes, copies the image sequence and returns an owning auto_ptr; map:40461
VA_CHS_1_1(0x0083dbf0, 0x8b)
std::auto_ptr<t_adv_object_image> t_underlay_adv_object_image::clone() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:61291; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0083dd00, 0x20, STATIC_INIT_DISPATCH, underlay_adv_object_image)

// name:A; map symbol; map:40462
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_underlay_adv_object_image_24)

// confidence:B; anchor; virtual; map:40463
VA_CHS_1_1_COMPGEN(0x0083d840, 0x1e, SCALAR_DELETING_DTOR, t_underlay_adv_object_image_24)

// confidence:A; read; called by the t_underlay_adv_object_image_24 deleting destructor: resets the subimage at +0x6c, destroys the bitmap layers and the image sequence at +4; map:40464
VA_CHS_1_1(0x0083d860, 0x96)
t_underlay_adv_object_image_24::~t_underlay_adv_object_image_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:40465
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>::~t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>(

)
{
    // Body unavailable.
}

// confidence:A; read; only stores the t_adv_object_subimage_base vftable; called by 2720, slot 0 of the six subimage vftables, these two underlay classes among them; shares its body with map 142,31289,31291,31308,40472; map:40466
VA_CHS_1_1(0x0083da50, 0x7)
t_underlay_adv_object_subimage_24::~t_underlay_adv_object_subimage_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:40467
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_subimage_base<t_adv_object_subimage_24, t_underlay_adv_object_image_24>::~t_underlay_adv_object_subimage_base<t_adv_object_subimage_24, t_underlay_adv_object_image_24>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:40468
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_underlay_adv_object_image)

// confidence:B; anchor; virtual; map:40469
VA_CHS_1_1_COMPGEN(0x0083db60, 0x1e, SCALAR_DELETING_DTOR, t_underlay_adv_object_image)

// confidence:A; read; called by the t_underlay_adv_object_image deleting destructor: resets the subimage at +0x70, destroys the bitmap group +0x58 and the image sequence; map:40470
VA_CHS_1_1(0x0083db80, 0x66)
t_underlay_adv_object_image::~t_underlay_adv_object_image()
{
    // Body unavailable.
}

// name:A; map symbol; map:40471
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>::~t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:40472
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_subimage::~t_underlay_adv_object_subimage()
{
    // Body unavailable.
}

// name:A; map symbol; map:40473
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image>::~t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:40474
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_image const& t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image>::get_image(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40475
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>::t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>(
    t_simple_adv_object_image_24 const& arg_0,
    t_underlay_adv_object_image_24 const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40476
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_subimage_24::t_underlay_adv_object_subimage_24(
    t_underlay_adv_object_image_24 const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40477
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_underlay_adv_object_subimage_24)

// name:A; map symbol; map:40478
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_underlay_adv_object_subimage_24)

// name:A; map symbol; map:40479
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_subimage_base<t_adv_object_subimage_24, t_underlay_adv_object_image_24>::t_underlay_adv_object_subimage_base<t_adv_object_subimage_24, t_underlay_adv_object_image_24>(
    t_underlay_adv_object_image_24 const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; returns 0 in slot 1 of both underlay subimage vftables, the first virtual after the destructor; merged with streambuf::showmanyc and sync (slots 3 and 11); shares its body with map 40493,6805,6816; map:40480
VA_CHS_1_1(0x0083dc80, 0x3)
int t_underlay_adv_object_subimage_base<t_adv_object_subimage_24, t_underlay_adv_object_image_24>::get_depth_offset(

) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of both underlay subimage vftables: passes the hidden result and the frame number to slot +0x18 of the image at +4, ret 8; shares its body with map 40494; map:40481
VA_CHS_1_1(0x0083dc90, 0x19)
t_screen_rect t_underlay_adv_object_subimage_base<t_adv_object_subimage_24, t_underlay_adv_object_image_24>::get_rect(
    int arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of both underlay subimage vftables: passes only the hidden result to slot +0x1c of the image at +4, ret 4; shares its body with map 40495; map:40482
VA_CHS_1_1(0x0083dcc0, 0x14)
t_screen_rect t_underlay_adv_object_subimage_base<t_adv_object_subimage_24, t_underlay_adv_object_image_24>::get_rect(

) const
{
    // Body unavailable.
}

// confidence:A; read; returns true in slot 4 of both underlay subimage vftables, the last virtual; also slot 1 of codecvt; shares its body with map 40496,8028; map:40483
VA_CHS_1_1(0x0083dcb0, 0x3)
bool t_underlay_adv_object_subimage_base<t_adv_object_subimage_24, t_underlay_adv_object_image_24>::is_underlay(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40484
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>::t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>(
    t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24> const& arg_0,
    t_underlay_adv_object_image_24 const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40485
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>::t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>(
    t_underlay_adv_object_image_24 const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_underlay_adv_object_image_24: ignores the index and returns the subimage member at +0x6c; map:40486
VA_CHS_1_1(0x0083dce0, 0x6)
t_adv_object_subimage_24 const& t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>::get_subimage(
    int arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40487
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>::get_subimage_count(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40488
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>::t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>(
    t_simple_adv_object_image const& arg_0,
    t_underlay_adv_object_image const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40489
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_subimage::t_underlay_adv_object_subimage(t_underlay_adv_object_image const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:40490
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_underlay_adv_object_subimage)

// name:A; map symbol; map:40491
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_underlay_adv_object_subimage)

// name:A; map symbol; map:40492
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image>::t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image>(
    t_underlay_adv_object_image const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40493
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image>::get_depth_offset(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40494
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image>::get_rect(
    int arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40495
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image>::get_rect(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40496
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image>::is_underlay(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40497
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>::t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>(
    t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage> const& arg_0,
    t_underlay_adv_object_image const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40498
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>::t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>(
    t_underlay_adv_object_image const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_underlay_adv_object_image: ignores the index and returns the subimage member at +0x70; map:40499
VA_CHS_1_1(0x0083dcf0, 0x6)
t_adv_object_subimage const& t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>::get_subimage(
    int arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40500
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>::get_subimage_count(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:40501
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>::t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>(
    t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24> const& arg_0,
    t_underlay_adv_object_image const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:40502
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_underlay_adv_object_subimage_base<t_adv_object_subimage_24, t_underlay_adv_object_image_24>")

// name:A; map symbol; map:40503
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_underlay_adv_object_subimage_base<t_adv_object_subimage_24, t_underlay_adv_object_image_24>")

// name:A; map symbol; map:40504
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image>")

// name:A; map symbol; map:40505
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image>")

// name:A; map symbol; map:40506
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>")

// name:A; map symbol; map:40507
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>")

// name:A; map symbol; map:40508
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>")

// name:A; map symbol; map:40509
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>")

// === .rdata (8 symbols) ===

// confidence:A; rtti-name; map:46008
DATA_CHS_1_1_COMPGEN(0x008fd56c, "const t_underlay_adv_object_image_24::`vftable'")

// confidence:A; rtti-name; map:46009
DATA_CHS_1_1_COMPGEN(0x008fd5d0, "const t_underlay_adv_object_image::`vftable'")

// name:A; map symbol; map:46010
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>::`vftable'")

// confidence:A; rtti-name; map:46011
DATA_CHS_1_1_COMPGEN(0x008fd5b8, "const t_underlay_adv_object_subimage_24::`vftable'")

// name:A; map symbol; map:46012
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_underlay_adv_object_subimage_base<t_adv_object_subimage_24, t_underlay_adv_object_image_24>::`vftable'")

// name:A; map symbol; map:46013
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>::`vftable'")

// confidence:A; rtti-name; map:46014
DATA_CHS_1_1_COMPGEN(0x008fd624, "const t_underlay_adv_object_subimage::`vftable'")

// name:A; map symbol; map:46015
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image>::`vftable'")

// === .rdata$r (34 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=52e918;pmd=105,-1,0;attributes=9;validated-hierarchy-link; map:56923
DATA_CHS_1_1_COMPGEN(0x0092e918, "t_uncopyable::`RTTI Base Class Descriptor at (105, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_underlay_adv_object_image_base@Vt_simple_adv_object_image_24@@Vt_underlay_adv_object_image_24@@Vt_underlay_adv_object_subimage_24@@@@;bcd=52e930;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56924
DATA_CHS_1_1_COMPGEN(0x0092e930, "t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_underlay_adv_object_image_24@@;bcd=52e948;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56925
DATA_CHS_1_1_COMPGEN(0x0092e948, "t_underlay_adv_object_image_24::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_underlay_adv_object_image_24@@;vft=4fd56c;col=52e990;td=5d6bf8;chd=52e980;offset=0;cdOffset=0;validated-hierarchy; map:56926
DATA_CHS_1_1_COMPGEN(0x0092e960, "t_underlay_adv_object_image_24::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_underlay_adv_object_image_24@@;vft=4fd56c;col=52e990;td=5d6bf8;chd=52e980;offset=0;cdOffset=0;validated-hierarchy; map:56927
DATA_CHS_1_1_COMPGEN(0x0092e980, "t_underlay_adv_object_image_24::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_underlay_adv_object_image_24@@;vft=4fd56c;col=52e990;td=5d6bf8;chd=52e980;offset=0;cdOffset=0;validated-hierarchy; map:56928
DATA_CHS_1_1_COMPGEN(0x0092e990, "const t_underlay_adv_object_image_24::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=52ea18;pmd=109,-1,0;attributes=9;validated-hierarchy-link; map:56929
DATA_CHS_1_1_COMPGEN(0x0092ea18, "t_uncopyable::`RTTI Base Class Descriptor at (109, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_underlay_adv_object_image_base@Vt_simple_adv_object_image@@Vt_underlay_adv_object_image@@Vt_underlay_adv_object_subimage@@@@;bcd=52ea30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56930
DATA_CHS_1_1_COMPGEN(0x0092ea30, "t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_underlay_adv_object_image@@;bcd=52ea48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56931
DATA_CHS_1_1_COMPGEN(0x0092ea48, "t_underlay_adv_object_image::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_underlay_adv_object_image@@;vft=4fd5d0;col=52ea90;td=5d6d60;chd=52ea80;offset=0;cdOffset=0;validated-hierarchy; map:56932
DATA_CHS_1_1_COMPGEN(0x0092ea60, "t_underlay_adv_object_image::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_underlay_adv_object_image@@;vft=4fd5d0;col=52ea90;td=5d6d60;chd=52ea80;offset=0;cdOffset=0;validated-hierarchy; map:56933
DATA_CHS_1_1_COMPGEN(0x0092ea80, "t_underlay_adv_object_image::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_underlay_adv_object_image@@;vft=4fd5d0;col=52ea90;td=5d6d60;chd=52ea80;offset=0;cdOffset=0;validated-hierarchy; map:56934
DATA_CHS_1_1_COMPGEN(0x0092ea90, "const t_underlay_adv_object_image::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56935
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>::`RTTI Base Class Array'")

// name:A; map symbol; map:56936
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56937
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_underlay_adv_object_subimage_base@Vt_adv_object_subimage_24@@Vt_underlay_adv_object_image_24@@@@;bcd=52e9a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56938
DATA_CHS_1_1_COMPGEN(0x0092e9a8, "t_underlay_adv_object_subimage_base<t_adv_object_subimage_24, t_underlay_adv_object_image_24>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_underlay_adv_object_subimage_24@@;bcd=52e9c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56939
DATA_CHS_1_1_COMPGEN(0x0092e9c0, "t_underlay_adv_object_subimage_24::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_underlay_adv_object_subimage_24@@;vft=4fd5b8;col=52ea00;td=5d6ca0;chd=52e9f0;offset=0;cdOffset=0;validated-hierarchy; map:56940
DATA_CHS_1_1_COMPGEN(0x0092e9d8, "t_underlay_adv_object_subimage_24::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_underlay_adv_object_subimage_24@@;vft=4fd5b8;col=52ea00;td=5d6ca0;chd=52e9f0;offset=0;cdOffset=0;validated-hierarchy; map:56941
DATA_CHS_1_1_COMPGEN(0x0092e9f0, "t_underlay_adv_object_subimage_24::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_underlay_adv_object_subimage_24@@;vft=4fd5b8;col=52ea00;td=5d6ca0;chd=52e9f0;offset=0;cdOffset=0;validated-hierarchy; map:56942
DATA_CHS_1_1_COMPGEN(0x0092ea00, "const t_underlay_adv_object_subimage_24::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56943
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_underlay_adv_object_subimage_base<t_adv_object_subimage_24, t_underlay_adv_object_image_24>::`RTTI Base Class Array'")

// name:A; map symbol; map:56944
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_underlay_adv_object_subimage_base<t_adv_object_subimage_24, t_underlay_adv_object_image_24>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56945
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_underlay_adv_object_subimage_base<t_adv_object_subimage_24, t_underlay_adv_object_image_24>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56946
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>::`RTTI Base Class Array'")

// name:A; map symbol; map:56947
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56948
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_underlay_adv_object_subimage_base@Vt_adv_object_subimage@@Vt_underlay_adv_object_image@@@@;bcd=52eaa8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56949
DATA_CHS_1_1_COMPGEN(0x0092eaa8, "t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_underlay_adv_object_subimage@@;bcd=52eac0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56950
DATA_CHS_1_1_COMPGEN(0x0092eac0, "t_underlay_adv_object_subimage::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_underlay_adv_object_subimage@@;vft=4fd624;col=52eb00;td=5d6e00;chd=52eaf0;offset=0;cdOffset=0;validated-hierarchy; map:56951
DATA_CHS_1_1_COMPGEN(0x0092ead8, "t_underlay_adv_object_subimage::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_underlay_adv_object_subimage@@;vft=4fd624;col=52eb00;td=5d6e00;chd=52eaf0;offset=0;cdOffset=0;validated-hierarchy; map:56952
DATA_CHS_1_1_COMPGEN(0x0092eaf0, "t_underlay_adv_object_subimage::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_underlay_adv_object_subimage@@;vft=4fd624;col=52eb00;td=5d6e00;chd=52eaf0;offset=0;cdOffset=0;validated-hierarchy; map:56953
DATA_CHS_1_1_COMPGEN(0x0092eb00, "const t_underlay_adv_object_subimage::`RTTI Complete Object Locator'")

// name:A; map symbol; map:56954
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image>::`RTTI Base Class Array'")

// name:A; map symbol; map:56955
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56956
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image>::`RTTI Complete Object Locator'")

// === .data (10 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_underlay_adv_object_image_base@Vt_simple_adv_object_image_24@@Vt_underlay_adv_object_image_24@@Vt_underlay_adv_object_subimage_24@@@@;td=5d6b60;validated-header; map:59700
DATA_CHS_1_1_COMPGEN(0x009d6b60, "t_underlay_adv_object_image_base<t_simple_adv_object_image_24, t_underlay_adv_object_image_24, t_underlay_adv_object_subimage_24> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_underlay_adv_object_image_24@@;td=5d6bf8;validated-header; map:59701
DATA_CHS_1_1_COMPGEN(0x009d6bf8, "t_underlay_adv_object_image_24 `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_underlay_adv_object_image_base@Vt_simple_adv_object_image@@Vt_underlay_adv_object_image@@Vt_underlay_adv_object_subimage@@@@;td=5d6cd0;validated-header; map:59702
DATA_CHS_1_1_COMPGEN(0x009d6cd0, "t_underlay_adv_object_image_base<t_simple_adv_object_image, t_underlay_adv_object_image, t_underlay_adv_object_subimage> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_underlay_adv_object_image@@;td=5d6d60;validated-header; map:59703
DATA_CHS_1_1_COMPGEN(0x009d6d60, "t_underlay_adv_object_image `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_underlay_adv_object_subimage_base@Vt_adv_object_subimage_24@@Vt_underlay_adv_object_image_24@@@@;td=5d6c28;validated-header; map:59704
DATA_CHS_1_1_COMPGEN(0x009d6c28, "t_underlay_adv_object_subimage_base<t_adv_object_subimage_24, t_underlay_adv_object_image_24> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_underlay_adv_object_subimage_24@@;td=5d6ca0;validated-header; map:59705
DATA_CHS_1_1_COMPGEN(0x009d6ca0, "t_underlay_adv_object_subimage_24 `RTTI Type Descriptor'")

// name:A; map symbol; map:59706
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "subimage_num == 0")

// name:A; map symbol; map:59707
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\underlay_adv_object...")

// confidence:A; rtti-type-name; type-name=.?AV?$t_underlay_adv_object_subimage_base@Vt_adv_object_subimage@@Vt_underlay_adv_object_image@@@@;td=5d6d90;validated-header; map:59708
DATA_CHS_1_1_COMPGEN(0x009d6d90, "t_underlay_adv_object_subimage_base<t_adv_object_subimage, t_underlay_adv_object_image> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_underlay_adv_object_subimage@@;td=5d6e00;validated-header; map:59709
DATA_CHS_1_1_COMPGEN(0x009d6e00, "t_underlay_adv_object_subimage `RTTI Type Descriptor'")
