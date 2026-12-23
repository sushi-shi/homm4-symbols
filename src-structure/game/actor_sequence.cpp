// actor_sequence.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 74/143 (A:65 B:9 C:0); unaccounted 69; skipped std 229.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (96 symbols) ===

// confidence:A; read; builds an empty t_image_sequence_24 with default frame range, attaches the shared default body 0xa1de24 at +0x64 and stores vftable t_actor_sequence_24; map:2457
VA_CHS_1_1(0x0041ae20, 0x187)
t_actor_sequence_24::t_actor_sequence_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:2458
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_sequence_24::t_actor_sequence_24(t_actor_sequence_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_actor_sequence_24, drops the refcount of the body at +0x64 and frees its owner name map at zero, then destroys the image sequence base; map:2459
VA_CHS_1_1(0x0041b090, 0x12f)
t_actor_sequence_24::~t_actor_sequence_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:2460
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_actor_sequence_24::add_owner_name(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2461
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_actor_sequence_24::clear_owner_names()
{
    // Body unavailable.
}

// name:A; map symbol; map:2462
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_actor_sequence_24::get_owner_name_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2463
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_actor_sequence_24::get_owner_names(std::vector<std::string, std::allocator<std::string>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads a version, then t_image_sequence_24::read and a counted list of string16 names with 16-bit counts into a map; takes a streambuf and returns bool; map:2464
VA_CHS_1_1(0x0041b1c0, 0x3ad)
bool t_actor_sequence_24::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2465
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_actor_sequence_24::remove_owner_name(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2466
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_actor_sequence_24::set_frames(t_bitmap_group_24 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2467
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_actor_sequence_24::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:2468
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_sequence_24& t_actor_sequence_24::operator=(t_actor_sequence_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71323; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0041dbb0, 0x20)
// actor_sequence$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71325; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0041dc50, 0x20)
// actor_sequence$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:71326
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_copy_on_write_ptr<t_actor_sequence_24::t_impl>::g_default_body_ref")

// name:A; map symbol; map:2469
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_actor_sequence_24)

// confidence:B; anchor; virtual; map:2470
VA_CHS_1_1_COMPGEN(0x0041afb0, 0x1e, VECTOR_DELETING_DTOR, t_actor_sequence_24)

// name:A; map symbol; map:2471
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_image_sequence_24::t_image_sequence_24()
{
    // Body unavailable.
}

// confidence:A; read; destroys the 0x68-byte layers of the vector at +0x54 and calls ~t_image_sequence_base_base; called by t_image_sequence_24's deleting destructor; map:2472
VA_CHS_1_1(0x0041afd0, 0x75)
t_image_sequence_24::~t_image_sequence_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:2473
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_image_sequence_24)

// confidence:B; anchor; virtual; map:2474
VA_CHS_1_1_COMPGEN(0x0041b050, 0x1e, SCALAR_DELETING_DTOR, t_image_sequence_24)

// confidence:A; read; destroys the vector of 0x68-byte layers at +0x54, then ~t_image_sequence_base_base; called by the t_image_sequence_base<t_bitmap_group_24> deleting destructor; map:2475
VA_CHS_1_1(0x005dd700, 0x75)
t_image_sequence_base<t_bitmap_group_24>::~t_image_sequence_base<t_bitmap_group_24>()
{
    // Body unavailable.
}

// confidence:A; read; copies t_image_sequence_base_base fields and the vector of 0x68-byte t_bitmap_layer_24 at +0x58, stores vftable t_image_sequence_24; map:2476
VA_CHS_1_1(0x0075c4f0, 0x1f6)
t_image_sequence_24::t_image_sequence_24(t_image_sequence_24 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2477
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_image_sequence_base<t_bitmap_group_24>::t_image_sequence_base<t_bitmap_group_24>(
    t_image_sequence_base<t_bitmap_group_24> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2478
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_image_sequence_base<t_bitmap_group_24>")

// confidence:A; read; deleting destructor in slot 0 of the t_image_sequence_base<t_bitmap_group_24> vftable, calls 1dd700; shares its body with map 2478; map:2479
VA_CHS_1_1_COMPGEN(0x005dd6e0, 0x1e, SCALAR_DELETING_DTOR, "t_image_sequence_base<t_bitmap_group_24>")

// name:A; map symbol; map:2480
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_image_sequence_base_base::t_image_sequence_base_base(t_image_sequence_base_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2481
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group_24::t_bitmap_group_24(t_bitmap_group_24 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2482
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_image_sequence_base_base)

// confidence:B; anchor; virtual; map:2483
VA_CHS_1_1_COMPGEN(0x0041b070, 0x1e, SCALAR_DELETING_DTOR, t_image_sequence_base_base)

// name:A; map symbol; map:2486
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& operator>>(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::string& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2488
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_image_sequence_base_base::set_offset(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2489
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_image_sequence_base_base::get_offset() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2490
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& operator<<(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::string const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2491
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_image_sequence_24& t_image_sequence_24::operator=(t_image_sequence_24 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2492
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_image_sequence_base<t_bitmap_group_24>& t_image_sequence_base<t_bitmap_group_24>::operator=(
    t_image_sequence_base<t_bitmap_group_24> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2493
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_image_sequence_base_base& t_image_sequence_base_base::operator=(t_image_sequence_base_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2494
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group_24& t_bitmap_group_24::operator=(t_bitmap_group_24 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2503
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_sequence_24::t_impl const* t_copy_on_write_ptr<t_actor_sequence_24::t_impl>::get_const() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2504
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_sequence_24::t_impl* t_copy_on_write_ptr<t_actor_sequence_24::t_impl>::operator->()
{
    // Body unavailable.
}

// name:A; map symbol; map:2505
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_sequence_24::t_impl const* t_copy_on_write_ptr<t_actor_sequence_24::t_impl>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2549
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_sequence_24::t_impl const* t_copy_on_write_ptr<t_actor_sequence_24::t_impl>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2558
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_string_insensitive_less::operator()(std::string const& arg_0, std::string const& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:2563
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void swap(
    std::_Tree<std::string, std::pair<std::string const, int>, std::map<std::string, int, t_string_insensitive_less, std::allocator<int>>::_Kfn, t_string_insensitive_less, std::allocator<int>>& arg_0,
    std::_Tree<std::string, std::pair<std::string const, int>, std::map<std::string, int, t_string_insensitive_less, std::allocator<int>>::_Kfn, t_string_insensitive_less, std::allocator<int>>& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; zeroes the fields and stores the t_image_sequence_base<t_bitmap_group_24> vftable; builds the part at +0x28 of the t_combat_object_model_24 local in do_read; map:2630
VA_CHS_1_1(0x005dd550, 0x72)
t_image_sequence_base<t_bitmap_group_24>::t_image_sequence_base<t_bitmap_group_24>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_image_sequence_base<t_bitmap_group_24>: moves the 0x68-byte layers after the index down by one, destroys the last and shrinks the vector; map:2631
VA_CHS_1_1(0x0041c900, 0xe3)
void t_image_sequence_base<t_bitmap_group_24>::delete_layer(unsigned long arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2632
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const& t_image_sequence_base<t_bitmap_group_24>::get_layer_base(unsigned long arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slots 2 and 3 of t_image_sequence_base<t_bitmap_group_24>, the const and non-const overloads: returns layer vector base + index*0x68; shares its body with map 2632; map:2633
VA_CHS_1_1(0x0041c9f0, 0x13)
t_bitmap_layer& t_image_sequence_base<t_bitmap_group_24>::get_layer_base(unsigned long arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:2634
VA_CHS_1_1(0x0041ca10, 0x21)
unsigned long t_image_sequence_base<t_bitmap_group_24>::get_layer_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2635
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<t_actor_sequence_24::t_impl>::t_copy_on_write_ptr<t_actor_sequence_24::t_impl>(
    t_copy_on_write_ptr<t_actor_sequence_24::t_impl> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2636
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<t_actor_sequence_24::t_impl>::t_copy_on_write_ptr<t_actor_sequence_24::t_impl>()
{
    // Body unavailable.
}

// name:A; map symbol; map:2637
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<t_actor_sequence_24::t_impl>::~t_copy_on_write_ptr<t_actor_sequence_24::t_impl>()
{
    // Body unavailable.
}

// name:A; map symbol; map:2638
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_sequence_24::t_impl* t_copy_on_write_ptr<t_actor_sequence_24::t_impl>::get()
{
    // Body unavailable.
}

// name:A; map symbol; map:2639
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<t_actor_sequence_24::t_impl>& t_copy_on_write_ptr<t_actor_sequence_24::t_impl>::operator=(
    t_copy_on_write_ptr<t_actor_sequence_24::t_impl> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; default constructor: zeroes two vectors, offset and two rects and stores vftable t_image_sequence_base_base; both t_image_sequence ctors call it first; not a _Construct of layer info; map:2668
VA_CHS_1_1(0x006e4aa0, 0x4b)
t_image_sequence_base_base::t_image_sequence_base_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:2670
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group_24::t_bitmap_group_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:2671
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "copy_on_write_ptr_details::t_body<t_actor_sequence_24::t_impl>")

// confidence:A; read; assigns string, five dwords, four shared arrays through 1dbd0 and then the 3-byte pixel vector at +0x58, returns this; it assigns to live members and stores no vftable, so not a constructor; map:2672
VA_CHS_1_1(0x0041d090, 0x222)
t_bitmap_layer_24& t_bitmap_layer_24::operator=(t_bitmap_layer_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copy constructor that ends on vftable t_bitmap_layer_24: copies the layer base, the shared array at +0x4c and the vector of 3-byte pixels at +0x58; map:2673
VA_CHS_1_1(0x005764f0, 0x15f)
t_bitmap_layer_24::t_bitmap_layer_24(t_bitmap_layer_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; destroys the string to int map (nil 0x9db4e0) at this+4 behind a refcount at +0; the g_default_body_ref destructor 1dc70 calls it when that refcount is 0 and frees the block; map:2678
VA_CHS_1_1(0x0041d2c0, 0xf4)
copy_on_write_ptr_details::t_body<t_actor_sequence_24::t_impl>::~t_body<t_actor_sequence_24::t_impl>()
{
    // Body unavailable.
}

// confidence:A; read; assigns what 16cc20 does and also the shared array at +0x4c, but not the pixel vector at +0x58 that t_bitmap_layer_24 adds: t_paletted_layer::operator=; map:2679
VA_CHS_1_1(0x0056cad0, 0x146)
t_paletted_layer& t_paletted_layer::operator=(t_paletted_layer const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2680
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_bitmap_layer_24)

// confidence:B; anchor; virtual; map:2681
VA_CHS_1_1_COMPGEN(0x0041d3c0, 0x1e, SCALAR_DELETING_DTOR, t_bitmap_layer_24)

// confidence:A; read; copy constructor that ends on vftable t_paletted_layer: copies the t_bitmap_layer base and the shared array at +0x4c; map:2682
VA_CHS_1_1(0x00576ed0, 0xd2)
t_paletted_layer::t_paletted_layer(t_paletted_layer const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; releases the shared array at +0x4c and calls ~t_bitmap_layer; called by t_paletted_layer's deleting destructor, no pixel vector involved; map:2683
VA_CHS_1_1(0x0041d3e0, 0x49)
t_paletted_layer::~t_paletted_layer()
{
    // Body unavailable.
}

// name:A; map symbol; map:2684
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_sequence_24::t_impl::~t_impl()
{
    // Body unavailable.
}

// confidence:A; read; assigns the string at +4, the dwords +0x14 to +0x24 and the shared arrays at +0x28, +0x34 and +0x40, the members the constructor 16c700 clears: t_bitmap_layer::operator=; map:2685
VA_CHS_1_1(0x0056cc20, 0x186)
t_bitmap_layer& t_bitmap_layer::operator=(t_bitmap_layer const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; frees the pixel vector at +0x5c, releases the shared array at +0x4c and calls ~t_bitmap_layer; called by t_bitmap_layer_24's deleting destructor; map:2686
VA_CHS_1_1(0x0041d430, 0x62)
t_bitmap_layer_24::~t_bitmap_layer_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:2687
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_paletted_layer)

// confidence:B; anchor; virtual; map:2688
VA_CHS_1_1_COMPGEN(0x0041d4a0, 0x1e, SCALAR_DELETING_DTOR, t_paletted_layer)

// confidence:A; read; copy constructor that ends on vftable t_bitmap_layer: string +4, alpha depth, rect and three shared arrays at +0x28, +0x34 and +0x40; map:2689
VA_CHS_1_1(0x00576b50, 0xc0)
t_bitmap_layer::t_bitmap_layer(t_bitmap_layer const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2690
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_bitmap_layer)

// confidence:B; anchor; virtual; map:2691
VA_CHS_1_1_COMPGEN(0x0041d4c0, 0x1e, VECTOR_DELETING_DTOR, t_bitmap_layer)

// name:A; map symbol; map:2746
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_array<t_bitmap_row>::t_shared_array<t_bitmap_row>(t_shared_array<t_bitmap_row> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2747
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_row* t_shared_array<t_bitmap_row>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2748
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_array<t_bitmap_row>::~t_shared_array<t_bitmap_row>()
{
    // Body unavailable.
}

// confidence:A; read; ret 4, takes pointer +8 from its argument, leaves the old ring, joins the argument's ring, frees the old array when last and returns this; used for the arrays at +0x28..+0x40 of a layer; shares its body with map 2753; map:2749
VA_CHS_1_1(0x0041d880, 0x78)
t_shared_array<t_bitmap_row>& t_shared_array<t_bitmap_row>::operator=(
    t_shared_array<t_bitmap_row> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2750
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_array<unsigned char>::t_shared_array<unsigned char>(t_shared_array<unsigned char> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2751
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned char* t_shared_array<unsigned char>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:2752
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_array<unsigned char>::~t_shared_array<unsigned char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:2753
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_array<unsigned char>& t_shared_array<unsigned char>::operator=(
    t_shared_array<unsigned char> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2754
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<t_actor_sequence_24::t_impl>* t_copy_on_write_ptr<t_actor_sequence_24::t_impl>::get_default_body(

)
{
    // Body unavailable.
}

// confidence:A; read; allocates a 0x14-byte body with refcount 1, copies the string to int map into it, decrements the old body's refcount and stores the new body in *this; map:2755
VA_CHS_1_1(0x0041d900, 0x1d1)
void t_copy_on_write_ptr<t_actor_sequence_24::t_impl>::split()
{
    // Body unavailable.
}

// name:A; map symbol; map:2763
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<t_actor_sequence_24::t_impl>::t_body<t_actor_sequence_24::t_impl>()
{
    // Body unavailable.
}

// name:A; map symbol; map:2764
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<t_actor_sequence_24::t_impl>::t_body<t_actor_sequence_24::t_impl>(
    t_actor_sequence_24::t_impl const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:2765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_sequence_24::t_impl::t_impl()
{
    // Body unavailable.
}

// name:A; map symbol; map:2766
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_sequence_24::t_impl::t_impl(t_actor_sequence_24::t_impl const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2768
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_array<t_bitmap_row>::set(t_bitmap_row* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2769
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_array<t_bitmap_row>::add_link(t_shared_ptr_base const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:2770
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_array<t_bitmap_row>::assign(t_bitmap_row* arg_0, t_shared_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:2771
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_array<unsigned char>::set(unsigned char* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:2772
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_array<unsigned char>::add_link(t_shared_ptr_base const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; ret 8 (pointer, ring link): leaves the old ring, sets the pointer, joins the given ring and frees the old array when last; delete_layer calls it for the byte data at +0x4c of a paletted layer; shares its body with map 2770; map:2773
VA_CHS_1_1(0x0041dbd0, 0x75)
void t_shared_array<unsigned char>::assign(unsigned char* arg_0, t_shared_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:2774
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_copy_on_write_ptr<t_actor_sequence_24::t_impl>::g_default_body_ref")

// name:A; dyninit; see ledger; map:2775
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_copy_on_write_ptr<t_actor_sequence_24::t_impl>::g_default_body_ref")

// name:A; map symbol; map:2776
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_default_body_ref<t_actor_sequence_24::t_impl>::~t_default_body_ref<t_actor_sequence_24::t_impl>(

)
{
    // Body unavailable.
}

// === .rdata (9 symbols) ===

// name:A; map symbol; map:42601
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_actor_sequence_24>::prefix; // Initial value unavailable.

// name:A; map symbol; map:42602
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_actor_sequence_24>::extension; // Initial value unavailable.

// confidence:A; rtti-name; map:42603
DATA_CHS_1_1_COMPGEN(0x008d96e0, "const t_actor_sequence_24::`vftable'")

// confidence:A; rtti-name; map:42604
DATA_CHS_1_1_COMPGEN(0x008d96f8, "const t_image_sequence_24::`vftable'")

// confidence:A; rtti-name; map:42605
DATA_CHS_1_1_COMPGEN(0x008e9754, "const t_image_sequence_base<t_bitmap_group_24>::`vftable'")

// confidence:A; rtti-name; map:42606
DATA_CHS_1_1_COMPGEN(0x008d9710, "const t_image_sequence_base_base::`vftable'")

// confidence:A; rtti-name; map:42607
DATA_CHS_1_1_COMPGEN(0x008d9728, "const t_bitmap_layer_24::`vftable'")

// confidence:A; rtti-name; map:42608
DATA_CHS_1_1_COMPGEN(0x008d9750, "const t_paletted_layer::`vftable'")

// confidence:A; rtti-name; map:42609
DATA_CHS_1_1_COMPGEN(0x008d9778, "const t_bitmap_layer::`vftable'")

// === .rdata$r (28 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_image_sequence_base_base@@;bcd=501d60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47559
DATA_CHS_1_1_COMPGEN(0x00901d60, "t_image_sequence_base_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_image_sequence_base@Vt_bitmap_group_24@@@@;bcd=501d78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47560
DATA_CHS_1_1_COMPGEN(0x00901d78, "t_image_sequence_base<t_bitmap_group_24>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_image_sequence_24@@;bcd=501d90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47561
DATA_CHS_1_1_COMPGEN(0x00901d90, "t_image_sequence_24::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_actor_sequence_24@@;bcd=501da8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47562
DATA_CHS_1_1_COMPGEN(0x00901da8, "t_actor_sequence_24::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_actor_sequence_24@@;vft=4d96e0;col=501de8;td=59ed20;chd=501dd8;offset=0;cdOffset=0;validated-hierarchy; map:47563
DATA_CHS_1_1_COMPGEN(0x00901dc0, "t_actor_sequence_24::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_actor_sequence_24@@;vft=4d96e0;col=501de8;td=59ed20;chd=501dd8;offset=0;cdOffset=0;validated-hierarchy; map:47564
DATA_CHS_1_1_COMPGEN(0x00901dd8, "t_actor_sequence_24::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_actor_sequence_24@@;vft=4d96e0;col=501de8;td=59ed20;chd=501dd8;offset=0;cdOffset=0;validated-hierarchy; map:47565
DATA_CHS_1_1_COMPGEN(0x00901de8, "const t_actor_sequence_24::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_image_sequence_24@@;vft=4d96f8;col=501d48;td=59ecf8;chd=501d38;offset=0;cdOffset=0;validated-hierarchy; map:47566
DATA_CHS_1_1_COMPGEN(0x00901d28, "t_image_sequence_24::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_image_sequence_24@@;vft=4d96f8;col=501d48;td=59ecf8;chd=501d38;offset=0;cdOffset=0;validated-hierarchy; map:47567
DATA_CHS_1_1_COMPGEN(0x00901d38, "t_image_sequence_24::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_image_sequence_24@@;vft=4d96f8;col=501d48;td=59ecf8;chd=501d38;offset=0;cdOffset=0;validated-hierarchy; map:47568
DATA_CHS_1_1_COMPGEN(0x00901d48, "const t_image_sequence_24::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_image_sequence_base@Vt_bitmap_group_24@@@@;vft=4e9754;col=512958;td=59ecb8;chd=512948;offset=0;cdOffset=0;validated-hierarchy; map:47569
DATA_CHS_1_1_COMPGEN(0x00912938, "t_image_sequence_base<t_bitmap_group_24>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_image_sequence_base@Vt_bitmap_group_24@@@@;vft=4e9754;col=512958;td=59ecb8;chd=512948;offset=0;cdOffset=0;validated-hierarchy; map:47570
DATA_CHS_1_1_COMPGEN(0x00912948, "t_image_sequence_base<t_bitmap_group_24>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_image_sequence_base@Vt_bitmap_group_24@@@@;vft=4e9754;col=512958;td=59ecb8;chd=512948;offset=0;cdOffset=0;validated-hierarchy; map:47571
DATA_CHS_1_1_COMPGEN(0x00912958, "const t_image_sequence_base<t_bitmap_group_24>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_image_sequence_base_base@@;vft=4d9710;col=501e18;td=59ec88;chd=501e08;offset=0;cdOffset=0;validated-hierarchy; map:47572
DATA_CHS_1_1_COMPGEN(0x00901dfc, "t_image_sequence_base_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_image_sequence_base_base@@;vft=4d9710;col=501e18;td=59ec88;chd=501e08;offset=0;cdOffset=0;validated-hierarchy; map:47573
DATA_CHS_1_1_COMPGEN(0x00901e08, "t_image_sequence_base_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_image_sequence_base_base@@;vft=4d9710;col=501e18;td=59ec88;chd=501e08;offset=0;cdOffset=0;validated-hierarchy; map:47574
DATA_CHS_1_1_COMPGEN(0x00901e18, "const t_image_sequence_base_base::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bitmap_layer@@;bcd=501eb0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47575
DATA_CHS_1_1_COMPGEN(0x00901eb0, "t_bitmap_layer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_paletted_layer@@;bcd=501ec8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47576
DATA_CHS_1_1_COMPGEN(0x00901ec8, "t_paletted_layer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bitmap_layer_24@@;bcd=501e60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47577
DATA_CHS_1_1_COMPGEN(0x00901e60, "t_bitmap_layer_24::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bitmap_layer_24@@;vft=4d9728;col=501e98;td=59ed48;chd=501e88;offset=0;cdOffset=0;validated-hierarchy; map:47578
DATA_CHS_1_1_COMPGEN(0x00901e78, "t_bitmap_layer_24::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bitmap_layer_24@@;vft=4d9728;col=501e98;td=59ed48;chd=501e88;offset=0;cdOffset=0;validated-hierarchy; map:47579
DATA_CHS_1_1_COMPGEN(0x00901e88, "t_bitmap_layer_24::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_bitmap_layer_24@@;vft=4d9728;col=501e98;td=59ed48;chd=501e88;offset=0;cdOffset=0;validated-hierarchy; map:47580
DATA_CHS_1_1_COMPGEN(0x00901e98, "const t_bitmap_layer_24::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_paletted_layer@@;vft=4d9750;col=501f00;td=59ed88;chd=501ef0;offset=0;cdOffset=0;validated-hierarchy; map:47581
DATA_CHS_1_1_COMPGEN(0x00901ee0, "t_paletted_layer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_paletted_layer@@;vft=4d9750;col=501f00;td=59ed88;chd=501ef0;offset=0;cdOffset=0;validated-hierarchy; map:47582
DATA_CHS_1_1_COMPGEN(0x00901ef0, "t_paletted_layer::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_paletted_layer@@;vft=4d9750;col=501f00;td=59ed88;chd=501ef0;offset=0;cdOffset=0;validated-hierarchy; map:47583
DATA_CHS_1_1_COMPGEN(0x00901f00, "const t_paletted_layer::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bitmap_layer@@;vft=4d9778;col=501e48;td=59ed68;chd=501e38;offset=0;cdOffset=0;validated-hierarchy; map:47584
DATA_CHS_1_1_COMPGEN(0x00901e2c, "t_bitmap_layer::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bitmap_layer@@;vft=4d9778;col=501e48;td=59ed68;chd=501e38;offset=0;cdOffset=0;validated-hierarchy; map:47585
DATA_CHS_1_1_COMPGEN(0x00901e38, "t_bitmap_layer::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_bitmap_layer@@;vft=4d9778;col=501e48;td=59ed68;chd=501e38;offset=0;cdOffset=0;validated-hierarchy; map:47586
DATA_CHS_1_1_COMPGEN(0x00901e48, "const t_bitmap_layer::`RTTI Complete Object Locator'")

// === .data (9 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_image_sequence_base_base@@;td=59ec88;validated-header; map:57366
DATA_CHS_1_1_COMPGEN(0x0099ec88, "t_image_sequence_base_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_image_sequence_base@Vt_bitmap_group_24@@@@;td=59ecb8;validated-header; map:57367
DATA_CHS_1_1_COMPGEN(0x0099ecb8, "t_image_sequence_base<t_bitmap_group_24> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_image_sequence_24@@;td=59ecf8;validated-header; map:57368
DATA_CHS_1_1_COMPGEN(0x0099ecf8, "t_image_sequence_24 `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_actor_sequence_24@@;td=59ed20;validated-header; map:57369
DATA_CHS_1_1_COMPGEN(0x0099ed20, "t_actor_sequence_24 `RTTI Type Descriptor'")

// name:A; map symbol; map:57370
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "layer_index >= 0&& layer_index ...")

// name:A; map symbol; map:57371
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\image_sequence.h")

// confidence:A; rtti-type-name; type-name=.?AVt_bitmap_layer@@;td=59ed68;validated-header; map:57372
DATA_CHS_1_1_COMPGEN(0x0099ed68, "t_bitmap_layer `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_paletted_layer@@;td=59ed88;validated-header; map:57373
DATA_CHS_1_1_COMPGEN(0x0099ed88, "t_paletted_layer `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_bitmap_layer_24@@;td=59ed48;validated-header; map:57374
DATA_CHS_1_1_COMPGEN(0x0099ed48, "t_bitmap_layer_24 `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// name:A; map symbol; map:59932
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<std::string, std::pair<std::string const, int>, std::map<std::string, int, t_string_insensitive_less, std::allocator<int>>::_Kfn, t_string_insensitive_less, std::allocator<int>>::_Node*std::_Tree<std::string, std::pair<std::string const, int>, std::map<std::string, int, t_string_insensitive_less, std::allocator<int>>::_Kfn, t_string_insensitive_less, std::allocator<int>>::_Nil; // Initial value unavailable.
