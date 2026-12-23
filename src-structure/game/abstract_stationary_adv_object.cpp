// abstract_stationary_adv_object.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\abstract_stationary_adv_object.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 62/161 (A:55 B:2 C:5); unaccounted 99; skipped std 6.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (143 symbols) ===

// name:C; dyninit; see ledger; map:71357
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "abstract_stationary_adv_object#1")

// name:C; dyninit; see ledger; map:71358
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_stationary_adv_object#1")

// name:C; dyninit; see ledger; map:71359
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "abstract_stationary_adv_object#1")

// name:C; dyninit; see ledger; map:71360
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "abstract_stationary_adv_object#1")

// name:C; dyninit; see ledger; map:71361
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "abstract_stationary_adv_object#2")

// name:C; dyninit; see ledger; map:71362
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_stationary_adv_object#2")

// name:C; dyninit; see ledger; map:71363
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "abstract_stationary_adv_object#2")

// name:C; dyninit; see ledger; map:71364
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "abstract_stationary_adv_object#2")

// confidence:C; dyninit-init; owner-conf-C; map:71365; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00410980, 0x15, STATIC_INIT_DISPATCH, "abstract_stationary_adv_object#3")

// name:C; dyninit; see ledger; map:71366
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_stationary_adv_object#3")

namespace {

// name:A; map symbol; map:1600
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long pick_time_offset(int arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; hidden auto_ptr result, returns null when the model has no flag or colour is 6, else picks the depth and allocates a t_adv_object_flag; map:1601
VA_CHS_1_1(0x004109a0, 0x1b6)
std::auto_ptr<t_adv_object_flag> create_flag_subimage(t_adv_object_model const& arg_0, t_player_color arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:1602
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_stationary_adv_object_details::t_impl::t_impl()
{
    // Body unavailable.
}

// confidence:A; read; copies the cached model pointer, subimage count, name string, time offset and colour and clones the t_adv_object_flag at +0x24; map:1603
VA_CHS_1_1(0x00410b60, 0x184)
abstract_stationary_adv_object_details::t_impl::t_impl(
    abstract_stationary_adv_object_details::t_impl const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1604
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int abstract_stationary_adv_object_details::t_impl::compute_frame(unsigned long arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1605
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_subimage const& abstract_stationary_adv_object_details::t_impl::get_subimage(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1606
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_subimage const& abstract_stationary_adv_object_details::t_impl::get_subimage(
    int arg_0,
    unsigned long arg_1,
    int& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; gets the model from the cache argument, creates the flag subimage, stores name, subimage count and a rand() time offset; map:1607
VA_CHS_1_1(0x00410cf0, 0x16b)
void abstract_stationary_adv_object_details::t_impl::set_model(
    t_resource_cache<t_adv_object_model> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1608
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_stationary_adv_object_details::t_impl& abstract_stationary_adv_object_details::t_impl::operator=(
    abstract_stationary_adv_object_details::t_impl const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; shares the copy-on-write impl of the argument with a count increment and stores the class vftables; map:1609
VA_CHS_1_1(0x00410e90, 0x4b)
t_abstract_stationary_adv_object::t_abstract_stationary_adv_object(
    t_abstract_stationary_adv_object const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; passes its argument to get_adv_object_model_cache as the string, then t_impl::set_model with the resulting cache, as in 11c60; map:1610
VA_CHS_1_1(0x00410ee0, 0x18f)
t_abstract_stationary_adv_object::t_abstract_stationary_adv_object(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1611
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_stationary_adv_object::t_abstract_stationary_adv_object(
    t_resource_cache<t_adv_object_model> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the class vftables and releases the impl at +4: flag, name string and cached model; map:1612
VA_CHS_1_1(0x00411070, 0xed)
t_abstract_stationary_adv_object::~t_abstract_stationary_adv_object()
{
    // Body unavailable.
}

// confidence:A; read; calls visitor slot 2; vtable slot 2, reached by the second accept thunk 12440, which the map lists as the non-const one; map:1613
VA_CHS_1_1(0x00411160, 0x12)
void t_abstract_stationary_adv_object::accept(t_abstract_adv_object_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls visitor slot 1; vtable slot 1, reached by the first accept thunk 12430, which the map lists as the const one; map:1614
VA_CHS_1_1(0x00411180, 0x12)
void t_abstract_stationary_adv_object::accept(t_abstract_adv_object_visitor& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns whether the model image or the flag has more than one frame; map:1615
VA_CHS_1_1(0x004111a0, 0x36)
bool t_abstract_stationary_adv_object::animates() const
{
    // Body unavailable.
}

// confidence:A; read; four arguments: computes the frame from the time and calls image slot 18 with clip rect, bitmap and point; map:1616
VA_CHS_1_1(0x004111e0, 0x5c)
void t_abstract_stationary_adv_object::draw_shadow_to(
    unsigned long arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; three arguments: computes the frame and calls image slot 17 with bitmap and point, no clip rect; map:1617
VA_CHS_1_1(0x00411240, 0x57)
void t_abstract_stationary_adv_object::draw_shadow_to(
    unsigned long arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; six arguments: picks flag or model subimage by index, computes its frame and calls subimage slot 6 with clip rect and 0xf; map:1618
VA_CHS_1_1(0x004112a0, 0x87)
void t_abstract_stationary_adv_object::draw_subimage_to(
    int arg_0,
    unsigned long arg_1,
    t_screen_rect const& arg_2,
    t_abstract_bitmap<unsigned short>& arg_3,
    t_screen_point const& arg_4,
    int arg_5
) const
{
    // Body unavailable.
}

// confidence:A; read; four arguments: as 112a0 without clip rect, calls subimage slot 5; map:1619
VA_CHS_1_1(0x00411330, 0x80)
void t_abstract_stationary_adv_object::draw_subimage_to(
    int arg_0,
    unsigned long arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; four arguments: draws the image frame through slot 16 with clip rect, then the flag through its slot 6; map:1620
VA_CHS_1_1(0x004113b0, 0x81)
void t_abstract_stationary_adv_object::draw_to(
    unsigned long arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; three arguments: draws the image frame through slot 15 without clip rect, then the flag through its slot 5; map:1621
VA_CHS_1_1(0x00411440, 0x73)
void t_abstract_stationary_adv_object::draw_to(
    unsigned long arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; virtual slot 12 returning the model pointer, whose first base is the footprint; map:1622
VA_CHS_1_1(0x004114c0, 0x7)
t_footprint const& t_abstract_stationary_adv_object::get_footprint() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1623
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_model const& t_abstract_stationary_adv_object::get_model() const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:71367; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004114d0, 0x89, STATIC_INIT_DISPATCH, "abstract_stationary_adv_object#4")

// name:C; dyninit; see ledger; map:71368
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_stationary_adv_object#4")

// name:C; dyninit; see ledger; map:71369
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "abstract_stationary_adv_object#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:71370; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00411560, 0x45, STATIC_DTOR, "abstract_stationary_adv_object#4")

// confidence:C; dyninit-init; owner-conf-C; map:71371; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004115b0, 0x89, STATIC_INIT_DISPATCH, "abstract_stationary_adv_object#5")

// name:C; dyninit; see ledger; map:71372
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_stationary_adv_object#5")

// name:C; dyninit; see ledger; map:71373
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "abstract_stationary_adv_object#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:71374; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00411640, 0x45, STATIC_DTOR, "abstract_stationary_adv_object#5")

// confidence:A; read; hidden string result: copies the name at impl +0xc and passes it through two string stripping helpers; used by write_object; map:1624
VA_CHS_1_1(0x00411690, 0x177)
std::string t_abstract_stationary_adv_object::get_model_name() const
{
    // Body unavailable.
}

// confidence:A; read; hidden rect only: image rect without a frame, united with the flag's rect; map:1625
VA_CHS_1_1(0x00411810, 0x91)
t_screen_rect t_abstract_stationary_adv_object::get_rect() const
{
    // Body unavailable.
}

// confidence:A; read; hidden rect plus time (ret 8): computes the frame, gets the image rect of the frame and unites it with the flag's rect for its frame; returns a rect, no bool; map:1626
VA_CHS_1_1(0x004118b0, 0xd4)
t_screen_rect t_abstract_stationary_adv_object::get_rect(unsigned long arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; hidden rect only: forwards to image slot 10; map:1627
VA_CHS_1_1(0x00411990, 0x1d)
t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect() const
{
    // Body unavailable.
}

// confidence:A; read; hidden rect plus time: computes the frame and forwards to image slot 9; map:1628
VA_CHS_1_1(0x004119b0, 0x54)
t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect(unsigned long arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; subimage count at impl +8 plus one when a flag exists; map:1629
VA_CHS_1_1(0x00411a10, 0x18)
int t_abstract_stationary_adv_object::get_subimage_count() const
{
    // Body unavailable.
}

// confidence:A; read; picks flag or model subimage by index and returns its slot 1, the int create_flag_subimage takes the minimum of as depth; map:1630
VA_CHS_1_1(0x00411a30, 0x33)
int t_abstract_stationary_adv_object::get_subimage_depth_offset(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; hidden rect plus index (ret 8): subimage or flag rect without a frame; map:1631
VA_CHS_1_1(0x00411a70, 0x4a)
t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; hidden rect, index and time (ret 12): computes the frame of subimage or flag and returns its rect for that frame; map:1632
VA_CHS_1_1(0x00411ac0, 0x7d)
t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect(int arg_0, unsigned long arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; time and point: image hit test (slot 13) for the frame, then t_adv_object_flag::hit_test, returns bool; map:1633
VA_CHS_1_1(0x00411b40, 0x8e)
bool t_abstract_stationary_adv_object::hit_test(unsigned long arg_0, t_screen_point const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; compares the object type in the model with 0x14; map:1634
VA_CHS_1_1(0x00411bd0, 0x10)
bool t_abstract_stationary_adv_object::is_decorative() const
{
    // Body unavailable.
}

// confidence:A; read; two times: computes the model frame for both and returns whether they differ; map:1635
VA_CHS_1_1(0x00411be0, 0x74)
bool t_abstract_stationary_adv_object::needs_redrawing(unsigned long arg_0, unsigned long arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; gets the model cache for the string argument, splits the shared impl and calls t_impl::set_model; map:1636
VA_CHS_1_1(0x00411c60, 0xc5)
void t_abstract_stationary_adv_object::set_model(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1637
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_stationary_adv_object::set_model(t_resource_cache<t_adv_object_model> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; one index: more than one frame in the flag or in the model image; map:1638
VA_CHS_1_1(0x00411d30, 0x3f)
bool t_abstract_stationary_adv_object::subimage_animates(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; picks flag or model subimage by index and returns its slot 4, the bool create_flag_subimage uses to skip underlays; map:1639
VA_CHS_1_1(0x00411d70, 0x33)
bool t_abstract_stationary_adv_object::subimage_is_underlay(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; index and two times: compares the flag's or the model's frame at both times; map:1640
VA_CHS_1_1(0x00411db0, 0xa9)
bool t_abstract_stationary_adv_object::subimage_needs_redrawing(
    int arg_0,
    unsigned long arg_1,
    unsigned long arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; copies the copy-on-write pointer at offset 4 of both objects and returns this; the pointer's own operator= would use offset 0; map:1641
VA_CHS_1_1(0x00411e60, 0x43)
t_abstract_stationary_adv_object& t_abstract_stationary_adv_object::operator=(
    t_abstract_stationary_adv_object const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; splits the copy-on-write body, returns early if body+0x24 already holds the colour, creates a flag subimage, deletes it for colour 6 or calls t_adv_object_flag::set_color; map:1642
VA_CHS_1_1(0x00411eb0, 0xe4)
void t_abstract_stationary_adv_object::set_flag_color(t_player_color arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71375; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00412360, 0x20)
// abstract_stationary_adv_object$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71377; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00412380, 0x20)
// abstract_stationary_adv_object$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:71378
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>::g_default_body_ref")

// name:A; map symbol; map:1644
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point const& t_adv_object_model_base_base::get_flag_offset() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_object_model_base_base::has_flag() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1646
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_object_model_base_base::get_frames_per_second() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1647
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_type t_qualified_adv_object_type::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1648
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_qualified_adv_object_type const& t_adv_object_model_base_base::get_qualified_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1649
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_cache<t_adv_object_model>::~t_resource_cache<t_adv_object_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1650
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int abstract_stationary_adv_object_details::t_impl::get_subimage_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1651
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_stationary_adv_object_details::t_impl const* t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>::get_const(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1652
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_stationary_adv_object_details::t_impl& t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>::operator*(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1653
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_stationary_adv_object_details::t_impl const& t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1654
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_stationary_adv_object_details::t_impl* t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>::operator->(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1655
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_stationary_adv_object_details::t_impl const* t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1657
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_adv_object_model>::t_cached_ptr<t_adv_object_model>(
    t_cached_ptr<t_adv_object_model> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1658
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_stationary_adv_object_details::t_impl const* t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>::get(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1659
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>::t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>(
    t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1660
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>::t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>(

)
{
    // Body unavailable.
}

// confidence:A; read; decrements the refcount at *this, at zero runs the t_impl body destructor 12290 and deletes the body; unwound for member +4 of the t_abstract_stationary_adv_object constructor; map:1661
VA_CHS_1_1(0x00411fa0, 0x25)
t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>::~t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1662
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_stationary_adv_object_details::t_impl* t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>::get(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1663
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>& t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>::operator=(
    t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1664
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_image const& t_adv_object_model_base<t_adv_object_image>::get_image() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1665
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_adv_object_model>::t_cached_ptr<t_adv_object_model>()
{
    // Body unavailable.
}

// confidence:A; read; under the cache data's lock calls its slot 3 (drop a cache reference), then releases the counted pointer; unwound for t_impl's first member, the cached model, and in t_abstract_cache::get; map:1666
VA_CHS_1_1(0x00411fd0, 0x74)
t_cached_ptr<t_adv_object_model>::~t_cached_ptr<t_adv_object_model>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1667
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_model* t_cached_ptr<t_adv_object_model>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1668
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_model* t_cached_ptr<t_adv_object_model>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1669
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_model& t_cached_ptr<t_adv_object_model>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1670
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_adv_object_model>& t_cached_ptr<t_adv_object_model>::operator=(
    t_cached_ptr<t_adv_object_model> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the pointer half of a by-value auto_ptr (second dword) and returns this, ret 8; t_impl::set_model passes it the auto_ptr made by create_flag_subimage; map:1671
VA_CHS_1_1(0x00412050, 0xb)
t_owned_ptr<t_adv_object_flag>::t_owned_ptr<t_adv_object_flag>(std::auto_ptr<t_adv_object_flag> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; ret 8 by-value auto_ptr: deletes the old pointer through vtable slot 0, stores the new pointer and returns this; called by set_flag_color on the flag member; map:1673
VA_CHS_1_1(0x00412060, 0x60)
t_owned_ptr<t_adv_object_flag>& t_owned_ptr<t_adv_object_flag>::operator=(
    std::auto_ptr<t_adv_object_flag> arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1674
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_adv_object_model>::~t_abstract_cache<t_adv_object_model>()
{
    // Body unavailable.
}

// confidence:A; read; locks the cache data at this+4, calls its slots 2, 4 (load, with the progress handler) and 3, fills the hidden t_cached_ptr result with cache data and pointer; called by t_impl::set_model on its t_resource_cache<t_adv_object_model> argument; map:1675
VA_CHS_1_1(0x004120c0, 0x196)
t_cached_ptr<t_adv_object_model> t_abstract_cache<t_adv_object_model>::get(t_progress_handler* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; fills the hidden string result with t_abstract_resource_cache_base::get_name of the cache data at this+8; t_impl::set_model calls it on its model cache argument; map:1676
VA_CHS_1_1(0x00412260, 0x21)
std::string t_resource_cache<t_adv_object_model>::get_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1677
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "copy_on_write_ptr_details::t_body<abstract_stationary_adv_object_details::t_impl>")

// name:A; map symbol; map:1678
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache<t_adv_object_model>")

// name:A; map symbol; map:1679
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache<t_adv_object_model>")

// name:A; map symbol; map:1680
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_adv_object_model>>::~t_counted_ptr<t_abstract_cache_data<t_adv_object_model>>(

)
{
    // Body unavailable.
}

// confidence:A; read; destroys a t_impl at this+4 (flag through slot 0, string at +0xc, cached model pointer) without any allocation; called right before operator delete of the body; map:1681
VA_CHS_1_1(0x00412290, 0xc3)
copy_on_write_ptr_details::t_body<abstract_stationary_adv_object_details::t_impl>::~t_body<abstract_stationary_adv_object_details::t_impl>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_stationary_adv_object_details::t_impl::~t_impl()
{
    // Body unavailable.
}

// name:A; map symbol; map:1685
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<abstract_stationary_adv_object_details::t_impl>* t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>::get_default_body(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1686
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>::split()
{
    // Body unavailable.
}

// name:A; map symbol; map:1687
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_image* t_shared_ptr<t_adv_object_image>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1688
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_image& t_shared_ptr<t_adv_object_image>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1689
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_adv_object_model>::t_cached_ptr<t_adv_object_model>(
    t_adv_object_model* arg_0,
    t_abstract_cache_base* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1690
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cached_ptr<t_adv_object_model>::assign(t_adv_object_model* arg_0, t_cached_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:1691
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_adv_object_model>>::t_counted_ptr<t_abstract_cache_data<t_adv_object_model>>(
    t_abstract_cache_data<t_adv_object_model>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1692
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_adv_object_model>* t_counted_ptr<t_abstract_cache_data<t_adv_object_model>>::operator t_abstract_cache_data<t_adv_object_model>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1693
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_adv_object_model>* t_counted_ptr<t_abstract_cache_data<t_adv_object_model>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1694
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<abstract_stationary_adv_object_details::t_impl>::t_body<abstract_stationary_adv_object_details::t_impl>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1695
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<abstract_stationary_adv_object_details::t_impl>::t_body<abstract_stationary_adv_object_details::t_impl>(
    abstract_stationary_adv_object_details::t_impl const& arg_0
)
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:1696
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>::g_default_body_ref")

// name:A; dyninit; see ledger; map:1697
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_copy_on_write_ptr<abstract_stationary_adv_object_details::t_impl>::g_default_body_ref")

// name:A; map symbol; map:1698
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_default_body_ref<abstract_stationary_adv_object_details::t_impl>::~t_default_body_ref<abstract_stationary_adv_object_details::t_impl>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1699
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_abstract_stationary_adv_object)

// name:A; map symbol; map:1700
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_abstract_stationary_adv_object)

// confidence:A; read; slot 0 of t_abstract_stationary_adv_object (this adjusted by 0xc): calls the class destructor, then the virtual base destructor, deletes on bit 0; shares its body with map 1700; map:1701
VA_CHS_1_1_COMPGEN(0x00412400, 0x2d, VECTOR_DELETING_DTOR, t_abstract_stationary_adv_object)

// name:A; map symbol; map:1702
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_abstract_stationary_adv_object::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1703
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 0}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1704
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 0}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1705
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1706
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 0}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1707
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 0}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1708
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 0}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1709
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 0}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1710
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 0}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1711
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 0}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1712
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1713
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 0}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1714
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1715
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 0}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1716
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1717
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1718
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_depth_offset`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1719
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 0}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1720
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1721
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 0}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1722
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1723
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 0}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1724
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1725
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:1726
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 0}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:42529
DATA_CHS_1_1_COMPGEN(0x008d892c, "const t_abstract_stationary_adv_object::`vftable'")

// name:A; map symbol; map:42530
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_stationary_adv_object::`vbtable'")

// confidence:A; rtti-name; map:42531
DATA_CHS_1_1_COMPGEN(0x008d89b4, "const t_abstract_cache<t_adv_object_model>::`vftable'")

// === .rdata$r (9 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_adv_object@@;bcd=5010b8;pmd=0,0,4;attributes=16;validated-hierarchy-link; map:47416
DATA_CHS_1_1_COMPGEN(0x009010b8, "t_abstract_adv_object::`RTTI Base Class Descriptor at (0, 0, 4, 16)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_stationary_adv_object@@;bcd=5010d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47417
DATA_CHS_1_1_COMPGEN(0x009010d0, "t_abstract_stationary_adv_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_stationary_adv_object@@;vft=4d892c;col=501108;td=59e770;chd=5010f8;offset=12;cdOffset=0;validated-hierarchy; map:47418
DATA_CHS_1_1_COMPGEN(0x009010e8, "t_abstract_stationary_adv_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_stationary_adv_object@@;vft=4d892c;col=501108;td=59e770;chd=5010f8;offset=12;cdOffset=0;validated-hierarchy; map:47419
DATA_CHS_1_1_COMPGEN(0x009010f8, "t_abstract_stationary_adv_object::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_stationary_adv_object@@;vft=4d892c;col=501108;td=59e770;chd=5010f8;offset=12;cdOffset=0;validated-hierarchy; map:47420
DATA_CHS_1_1_COMPGEN(0x00901108, "const t_abstract_stationary_adv_object::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_adv_object_model@@@@;bcd=501120;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47421
DATA_CHS_1_1_COMPGEN(0x00901120, "t_abstract_cache<t_adv_object_model>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_adv_object_model@@@@;vft=4d89b4;col=501150;td=59e7a0;chd=501140;offset=0;cdOffset=0;validated-hierarchy; map:47422
DATA_CHS_1_1_COMPGEN(0x00901138, "t_abstract_cache<t_adv_object_model>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_adv_object_model@@@@;vft=4d89b4;col=501150;td=59e7a0;chd=501140;offset=0;cdOffset=0;validated-hierarchy; map:47423
DATA_CHS_1_1_COMPGEN(0x00901140, "t_abstract_cache<t_adv_object_model>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_adv_object_model@@@@;vft=4d89b4;col=501150;td=59e7a0;chd=501140;offset=0;cdOffset=0;validated-hierarchy; map:47424
DATA_CHS_1_1_COMPGEN(0x00901150, "const t_abstract_cache<t_adv_object_model>::`RTTI Complete Object Locator'")

// === .data (6 symbols) ===

// name:A; map symbol; map:57315
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_has_flag")

// name:A; map symbol; map:57316
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\adv_object_model.h")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_stationary_adv_object@@;td=59e770;validated-header; map:57317
DATA_CHS_1_1_COMPGEN(0x0099e770, "t_abstract_stationary_adv_object `RTTI Type Descriptor'")

// name:A; map symbol; map:57318
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_image_ptr.get() != 0")

// name:A; map symbol; map:57319
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "new_ptr.get() == 0 || new_ptr.ge...")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_adv_object_model@@@@;td=59e7a0;validated-header; map:57320
DATA_CHS_1_1_COMPGEN(0x0099e7a0, "t_abstract_cache<t_adv_object_model> `RTTI Type Descriptor'")
