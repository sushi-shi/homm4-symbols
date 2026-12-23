// overlay_adv_object_image.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 184/300 (A:171 B:12 C:1); unaccounted 116; skipped std 139.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (178 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63835; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00756920, 0x15, STATIC_INIT_DISPATCH, "overlay_adv_object_image#1")

// name:C; dyninit; see ledger; map:63836
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "overlay_adv_object_image#1")

// confidence:B; anchor; virtual; map:31151
VA_CHS_1_1(0x00756940, 0xa9)
void t_overlay_adv_object_subimage::draw_to(
    int arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    int arg_4
) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31152
VA_CHS_1_1(0x007569f0, 0x4a)
void t_overlay_adv_object_subimage::draw_to(
    int arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31153
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image_base_base::t_overlay_adv_object_image_base_base(t_screen_rect const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31154
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_overlay_adv_object_image_base_base::get_column_depth_offset(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31155
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_overlay_adv_object_image_base_base::set_column_depth_offset(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:31156
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_overlay_adv_object_image_base_base::get_column_rect(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads an int count, fills a deque with shorts from the stream and for version below 2 trims it to the columns of the image rect; swaps it into the member at +4; map:31157
VA_CHS_1_1(0x00756b10, 0x617)
bool t_overlay_adv_object_image_base_base::read_version(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    t_screen_rect const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31158
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_overlay_adv_object_image_base_base::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; compares the 32-pixel columns of two rects and inserts or erases entries of the column offset deque at +4; called by both image_base on_rect_changed overrides; map:31159
VA_CHS_1_1(0x00757130, 0x8a9)
void t_overlay_adv_object_image_base_base::on_rect_changed(
    t_screen_rect const& arg_0,
    t_screen_rect const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; no arguments: builds an empty t_image_sequence_24 at +4, an empty deque at +0x6c and stores the t_overlay_adv_object_image_24 vftables; map:31160
VA_CHS_1_1(0x007579e0, 0xc4)
t_overlay_adv_object_image_24::t_overlay_adv_object_image_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:31161
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image_24::t_overlay_adv_object_image_24(t_overlay_adv_object_image_24 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31162
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image_24::t_overlay_adv_object_image_24(t_simple_adv_object_image_24 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31163
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_overlay_adv_object_image_24::accept(t_adv_object_image_visitor_24& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31164
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_overlay_adv_object_image_24::accept(t_adv_object_image_visitor_24& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3: news 0xb4 bytes, copies itself and ends with the t_overlay_adv_object_image_24 vftables, so it returns the same 24-bit class; map:31165
VA_CHS_1_1(0x00757d20, 0x139)
std::auto_ptr<t_adv_object_image_24> t_overlay_adv_object_image_24::clone() const
{
    // Body unavailable.
}

// confidence:A; read; slot 16: news 0xb8 bytes and builds a t_overlay_adv_object_image (16-bit) from the 24-bit object through 35a550; map:31166
VA_CHS_1_1(0x00757e80, 0x124)
std::auto_ptr<t_adv_object_image> t_overlay_adv_object_image_24::clone_as_16() const
{
    // Body unavailable.
}

// confidence:A; read; one streambuf argument: reads a 2-byte version below 3, then does what read_version does on the 24-bit image with its base_base at +0x68; map:31167
VA_CHS_1_1(0x00758040, 0x141)
bool t_overlay_adv_object_image_24::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; streambuf and version 0..2: reads the simple 24-bit image, then t_overlay_adv_object_image_base_base::read_version with the united image and shadow rects; map:31168
VA_CHS_1_1(0x00758190, 0xdd)
bool t_overlay_adv_object_image_24::read_version(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31169
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_overlay_adv_object_image_24::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image::t_overlay_adv_object_image()
{
    // Body unavailable.
}

// name:A; map symbol; map:31171
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image::t_overlay_adv_object_image(t_overlay_adv_object_image const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31172
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image::t_overlay_adv_object_image(t_overlay_adv_object_image_24 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31173
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image::t_overlay_adv_object_image(t_simple_adv_object_image const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31174
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_overlay_adv_object_image::accept(t_adv_object_image_visitor& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31175
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_overlay_adv_object_image::accept(t_adv_object_image_visitor& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_overlay_adv_object_image: news 0xb8 bytes and copies itself with its subimages into the same class; map:31176
VA_CHS_1_1(0x00758400, 0x139)
std::auto_ptr<t_adv_object_image> t_overlay_adv_object_image::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:31177
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_overlay_adv_object_image::draw_column_to(
    int arg_0,
    int arg_1,
    t_screen_rect const& arg_2,
    t_abstract_bitmap<unsigned short>& arg_3,
    t_screen_point const& arg_4,
    int arg_5
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31178
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_overlay_adv_object_image::draw_column_to(
    int arg_0,
    int arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63837; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0075c410, 0x20, STATIC_INIT_DISPATCH, overlay_adv_object_image)

// name:A; map symbol; map:31179
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_overlay_adv_object_image_base_base)

// confidence:A; read; slot 0 of t_overlay_adv_object_image_base_base: calls its destructor 356a60, frees on bit 0; shares its body with map 31179; map:31180
VA_CHS_1_1_COMPGEN(0x00756a40, 0x1e, VECTOR_DELETING_DTOR, t_overlay_adv_object_image_base_base)

// confidence:A; read; stores vftable t_overlay_adv_object_image_base_base and empties the int deque of column offsets at +4; map:31181
VA_CHS_1_1(0x00756a60, 0xa8)
t_overlay_adv_object_image_base_base::~t_overlay_adv_object_image_base_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:31182
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_overlay_adv_object_image_base_base::get_left_col(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31183
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_overlay_adv_object_image_base_base::get_right_col(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31184
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_overlay_adv_object_image_base_base::get_left_column() const
{
    // Body unavailable.
}

// name:A; map symbol; map:31185
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_overlay_adv_object_image_base_base::get_right_column() const
{
    // Body unavailable.
}

// name:A; map symbol; map:31186
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_overlay_adv_object_image_24)

// confidence:A; read; slot 0 of both t_overlay_adv_object_image_24 vftables: calls its destructor 357ad0, frees on bit 0; shares its body with map 31186; map:31187
VA_CHS_1_1_COMPGEN(0x00757ab0, 0x1e, VECTOR_DELETING_DTOR, t_overlay_adv_object_image_24)

// confidence:A; read; called by the t_overlay_adv_object_image_24 deleting dtor: destroys the subimage vector +0xa8, the offset deque +0x6c and the 24-bit layer vector +0x5c; map:31188
VA_CHS_1_1(0x00757ad0, 0x1a8)
t_overlay_adv_object_image_24::~t_overlay_adv_object_image_24()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor of the 24-bit t_overlay_adv_object_image_base: destroys subimages +0xa8, offset deque +0x6c and the 24-bit layers +0x5c; map:31189
VA_CHS_1_1(0x0075ac60, 0x18e)
t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>::~t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_simple_adv_object_image_24 deleting dtor 35afa0: destroys the 24-bit layer vector +0x5c and the image sequence base at +4; map:31190
VA_CHS_1_1(0x00757c80, 0x87)
t_simple_adv_object_image_24::~t_simple_adv_object_image_24()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor 35c430; destroys the 0x68-byte layer vector at +0x5c, the image sequence at +4 and leaves the _24 t_adv_object_image_base vftable; map:31191
VA_CHS_1_1(0x0075c450, 0x87)
t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::~t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_adv_object_image_24 deleting dtor; only stores the vftable of t_adv_object_image_base<24>, so the base destructor is the same body; shares its body with map 31261; map:31192
VA_CHS_1_1(0x00757d10, 0x7)
t_adv_object_image_24::~t_adv_object_image_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:31193
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_overlay_adv_object_image)

// confidence:A; read; slot 0 of both t_overlay_adv_object_image vftables: calls its destructor 358290, frees on bit 0; shares its body with map 31193; map:31194
VA_CHS_1_1_COMPGEN(0x00758270, 0x1e, VECTOR_DELETING_DTOR, t_overlay_adv_object_image)

// confidence:A; read; called by the t_overlay_adv_object_image deleting dtor: destroys the subimage vector +0xac, the offset deque +0x70 and the t_bitmap_group +0x58; map:31195
VA_CHS_1_1(0x00758290, 0x16e)
t_overlay_adv_object_image::~t_overlay_adv_object_image()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor 35ae00; frees the subimage vector at +0xa8, the deque of t_overlay_adv_object_image_base_base at +0x6c, the bitmap group at +0x58 and ends with the 16-bit t_adv_object_image_base vftable; map:31196
VA_CHS_1_1(0x0075ae20, 0x155)
t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::~t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_simple_adv_object_image deleting dtor 357fb0: destroys the t_bitmap_group at +0x58 and the image sequence base at +4; map:31197
VA_CHS_1_1(0x00757fd0, 0x5f)
t_simple_adv_object_image::~t_simple_adv_object_image()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor 35ab90 of t_simple_adv_object_image_base<16>: destroys the t_bitmap_group +0x58 and the image sequence base; map:31198
VA_CHS_1_1(0x0075abb0, 0x5f)
t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::~t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_adv_object_image deleting dtor 35af80; only stores the vftable of t_adv_object_image_base<16>, so the base destructor is the same body; shares its body with map 31262; map:31199
VA_CHS_1_1(0x00758030, 0x7)
t_adv_object_image::~t_adv_object_image()
{
    // Body unavailable.
}

// name:A; map symbol; map:31261
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_image_base<t_adv_object_image_24, t_adv_object_subimage_24, t_adv_object_image_visitor_24>::~t_adv_object_image_base<t_adv_object_image_24, t_adv_object_subimage_24, t_adv_object_image_visitor_24>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:31262
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_image_base<t_adv_object_image, t_adv_object_subimage, t_adv_object_image_visitor>::~t_adv_object_image_base<t_adv_object_image, t_adv_object_subimage, t_adv_object_image_visitor>(

)
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of the 24-bit and 16-bit simple images: returns the number of 8-byte frame infos in the vector at +0xc; shares its body with map 31273; map:31263
VA_CHS_1_1(0x0075a1b0, 0x13)
int t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::get_frame_count(

) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of the 24-bit and 16-bit simple images: returns the point at +0x28, the offset added to every layer rect; shares its body with map 31274; map:31264
VA_CHS_1_1(0x0075a1d0, 0x12)
t_screen_point t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::get_offset(

) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of the simple images: rect of the image layer of frame n (first int of the frame info) united with the base layer +0x52, plus the offset +0x28; shares its body with map 31275; map:31265
VA_CHS_1_1(0x0075a1f0, 0x101)
t_screen_rect t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::get_rect(
    int arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of the simple images: returns the stored rect at +0x30 without an argument; shares its body with map 31276; map:31266
VA_CHS_1_1(0x0075a300, 0x24)
t_screen_rect t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::get_rect(

) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of the 24-bit and 16-bit simple images, get_sequence_type: returns the short at +0x50 that hit_test compares with 1 and 2; shares its body with map 31277; map:31267
VA_CHS_1_1(0x0075a1a0, 0x5)
unsigned short t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::get_sequence_type(

) const
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of the simple images: rect of the shadow layer of frame n (second int of the frame info) united with the base shadow +0x54; shares its body with map 31278; map:31268
VA_CHS_1_1(0x0075a330, 0x102)
t_screen_rect t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::get_shadow_rect(
    int arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of the simple images: returns the stored rect at +0x40, the shadow rect next to the image rect +0x30; shares its body with map 31279; map:31269
VA_CHS_1_1(0x0075a440, 0x24)
t_screen_rect t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::get_shadow_rect(

) const
{
    // Body unavailable.
}

// confidence:A; read; slot 13 of the simple images: subtracts the offset from the point and asks t_bitmap_layer::contains for the frame layer and the base layer; shares its body with map 31280; map:31270
VA_CHS_1_1(0x0075a470, 0xcb)
bool t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::hit_test(
    int arg_0,
    t_screen_point const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 14 of the simple images: stores the bool argument in the sequence's byte at +0x56; shares its body with map 31281; map:31271
VA_CHS_1_1(0x0075a540, 0xa)
void t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::toggle_base_frame_draw(
    bool arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31272
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_image_sequence_base_base::toggle_base_frame_draw(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31273
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::get_frame_count(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31274
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::get_offset(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31275
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::get_rect(
    int arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31276
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::get_rect(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31277
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::get_sequence_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31278
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::get_shadow_rect(
    int arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31279
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::get_shadow_rect(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31280
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::hit_test(
    int arg_0,
    t_screen_point const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::toggle_base_frame_draw(
    bool arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31282
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>::get_column() const
{
    // Body unavailable.
}

// name:A; map symbol; map:31283
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image const& t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>::get_image(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31284
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>::t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>(
    t_simple_adv_object_image_24 const& arg_0,
    t_overlay_adv_object_image_24 const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31285
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>::t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>(
    t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24> const& arg_0,
    t_overlay_adv_object_image_24 const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores the image reference +4, the column +8 and vftable t_overlay_adv_object_subimage_24; ret 8; map:31286
VA_CHS_1_1(0x00757e60, 0x19)
t_overlay_adv_object_subimage_24::t_overlay_adv_object_subimage_24(
    t_overlay_adv_object_image_24 const& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31287
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_overlay_adv_object_subimage_24)

// name:A; map symbol; map:31288
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_overlay_adv_object_subimage_24)

// name:A; map symbol; map:31289
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_subimage_24::~t_overlay_adv_object_subimage_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:31290
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>::~t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:31291
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_subimage_24::~t_adv_object_subimage_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:31292
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>::t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>(
    t_overlay_adv_object_image_24 const& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_overlay_adv_object_subimage_24: turns its column into an index from the image rect's left column, clamps it and reads the offset deque; map:31293
VA_CHS_1_1(0x0075a5c0, 0x86)
int t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>::get_depth_offset(

) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_overlay_adv_object_subimage_24, ret 8 with an unused int: the image rect cut to its own 32-pixel column; map:31294
VA_CHS_1_1(0x0075a650, 0x4f)
t_screen_rect t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>::get_rect(
    int arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_overlay_adv_object_subimage_24, no int argument: the image rect cut to its own 32-pixel column; map:31295
VA_CHS_1_1(0x0075a6a0, 0x4f)
t_screen_rect t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>::get_rect(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31296
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>::is_underlay(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31297
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>::t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>(
    t_overlay_adv_object_image_24 const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31298
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image_base_base::t_overlay_adv_object_image_base_base()
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of the 24-bit overlay image: address of the 0x0c-byte subimage n in the vector at +0xa8; map:31299
VA_CHS_1_1(0x0075a830, 0x13)
t_adv_object_subimage_24 const& t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>::get_subimage(
    int arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of the 24-bit overlay image: number of 0x0c-byte subimages in the vector at +0xa8; map:31300
VA_CHS_1_1(0x0075a850, 0x26)
int t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>::get_subimage_count(

) const
{
    // Body unavailable.
}

// confidence:A; read; slot 17 of the 24-bit overlay image: calls base_base::on_rect_changed at +0x68 and rebuilds the subimages with the 24-bit build_subimage_vector; map:31301
VA_CHS_1_1(0x0075a880, 0x7e)
void t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>::on_rect_changed(
    t_screen_rect const& arg_0,
    t_screen_rect const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the base_base part at +0x68 of the 24-bit overlay image: calls get_rect() (slot 7) of the whole object; map:31302
VA_CHS_1_1(0x0075a900, 0x15)
t_screen_rect t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>::get_image_rect(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31303
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>(
    t_simple_adv_object_image const& arg_0,
    t_overlay_adv_object_image const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31304
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>(
    t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage> const& arg_0,
    t_overlay_adv_object_image const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores the image reference +4, the column +8 and vftable t_overlay_adv_object_subimage; ret 8; map:31305
VA_CHS_1_1(0x00758540, 0x19)
t_overlay_adv_object_subimage::t_overlay_adv_object_subimage(
    t_overlay_adv_object_image const& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31306
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_overlay_adv_object_subimage)

// name:A; map symbol; map:31307
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_overlay_adv_object_subimage)

// name:A; map symbol; map:31308
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_subimage::~t_overlay_adv_object_subimage()
{
    // Body unavailable.
}

// name:A; map symbol; map:31309
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>::~t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:31310
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>::t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>(
    t_overlay_adv_object_image const& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_overlay_adv_object_subimage: turns its column into an index from the image rect's left column, clamps it and reads the offset deque (+0x74); map:31311
VA_CHS_1_1(0x0075a6f0, 0x86)
int t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>::get_depth_offset(

) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_overlay_adv_object_subimage, ret 8 with an unused int: the image rect (base_base at +0x6c) cut to its own 32-pixel column; map:31312
VA_CHS_1_1(0x0075a780, 0x4f)
t_screen_rect t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>::get_rect(
    int arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_overlay_adv_object_subimage, no int argument: the image rect (base_base at +0x6c) cut to its own 32-pixel column; map:31313
VA_CHS_1_1(0x0075a7d0, 0x4f)
t_screen_rect t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>::get_rect(

) const
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of both overlay subimage vftables, is_underlay: returns false; shares its body with map 31296; map:31314
VA_CHS_1_1(0x0075a820, 0x3)
bool t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>::is_underlay(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31315
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>(
    t_overlay_adv_object_image const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31316
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simple_adv_object_image::t_simple_adv_object_image()
{
    // Body unavailable.
}

// name:A; map symbol; map:31317
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_simple_adv_object_image)

// confidence:A; read; calls ~t_simple_adv_object_image 357fd0, tests bit 0, frees; slot 0 of that class; shares its body with map 31317; map:31318
VA_CHS_1_1_COMPGEN(0x00757fb0, 0x1e, VECTOR_DELETING_DTOR, t_simple_adv_object_image)

// name:A; map symbol; map:31319
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:31320
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_image_sequence::t_image_sequence()
{
    // Body unavailable.
}

// name:A; map symbol; map:31321
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::on_rect_changed(
    t_screen_rect const& arg_0,
    t_screen_rect const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of the 16-bit overlay image: address of the 0x0c-byte subimage n in the vector at +0xac; map:31322
VA_CHS_1_1(0x0075a920, 0x13)
t_adv_object_subimage const& t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::get_subimage(
    int arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of the 16-bit overlay image: number of 0x0c-byte subimages in the vector at +0xac; map:31323
VA_CHS_1_1(0x0075a940, 0x26)
int t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::get_subimage_count(

) const
{
    // Body unavailable.
}

// confidence:A; read; slot 19 of the 16-bit overlay image: calls base_base::on_rect_changed at +0x6c and rebuilds the subimages when the columns differ; map:31324
VA_CHS_1_1(0x0075a970, 0x7e)
void t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::on_rect_changed(
    t_screen_rect const& arg_0,
    t_screen_rect const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the base_base part at +0x6c of the 16-bit overlay image: calls get_rect() (slot 7) of the whole object; map:31325
VA_CHS_1_1(0x0075a9f0, 0x15)
t_screen_rect t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::get_image_rect(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>(
    t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24> const& arg_0,
    t_overlay_adv_object_image const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31328
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simple_adv_object_image::t_simple_adv_object_image(t_simple_adv_object_image_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds the 16-bit simple image base from a 24-bit one: t_image_sequence from the t_image_sequence_24 at +4 and a zero point; map:31329
VA_CHS_1_1(0x0075a550, 0x62)
t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>(
    t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31342
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_adv_object_image_base<t_adv_object_image_24, t_adv_object_subimage_24, t_adv_object_image_visitor_24>")

// confidence:A; read; slot 0 of the vftable of t_adv_object_image_base<24>: stores that vftable and frees on bit 0; shares its body with map 31342; map:31343
VA_CHS_1_1_COMPGEN(0x0075ab50, 0x20, VECTOR_DELETING_DTOR, "t_adv_object_image_base<t_adv_object_image_24, t_adv_object_subimage_24, t_adv_object_image_visitor_24>")

// name:A; map symbol; map:31344
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_adv_object_image_base<t_adv_object_image, t_adv_object_subimage, t_adv_object_image_visitor>")

// confidence:A; read; slot 0 of the vftable of t_adv_object_image_base<16>: stores that vftable and frees on bit 0; shares its body with map 31344; map:31345
VA_CHS_1_1_COMPGEN(0x0075ab70, 0x20, SCALAR_DELETING_DTOR, "t_adv_object_image_base<t_adv_object_image, t_adv_object_subimage, t_adv_object_image_visitor>")

// name:A; map symbol; map:31346
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>")

// confidence:B; anchor; virtual; map:31347
VA_CHS_1_1_COMPGEN(0x0075ab90, 0x1e, SCALAR_DELETING_DTOR, "t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>")

// confidence:A; read; only stores vftable t_adv_object_image; called by the clones that build a 16-bit image; map:31348
VA_CHS_1_1(0x0075ac10, 0x9)
t_adv_object_image::t_adv_object_image()
{
    // Body unavailable.
}

// name:A; map symbol; map:31349
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>")

// name:A; map symbol; map:31350
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>")

// confidence:A; read; only stores vftable t_adv_object_subimage_24; map:31351
VA_CHS_1_1(0x0075ac20, 0x9)
t_adv_object_subimage_24::t_adv_object_subimage_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:31352
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>")

// name:A; map symbol; map:31353
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>")

// name:A; map symbol; map:31354
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>")

// confidence:A; read; slot 0 of both vftables of the 24-bit t_overlay_adv_object_image_base: calls its destructor 35ac60, frees on bit 0; shares its body with map 31354; map:31355
VA_CHS_1_1_COMPGEN(0x0075ac40, 0x1e, SCALAR_DELETING_DTOR, "t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>")

// name:A; map symbol; map:31356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simple_adv_object_image_24::t_simple_adv_object_image_24(t_simple_adv_object_image_24 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31357
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::on_rect_changed(
    t_screen_rect const& arg_0,
    t_screen_rect const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31358
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_image_base_base::t_overlay_adv_object_image_base_base(
    t_overlay_adv_object_image_base_base const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simple_adv_object_image_24::t_simple_adv_object_image_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:31360
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>")

// confidence:A; read; slot 0 of both vftables of the 16-bit t_overlay_adv_object_image_base: calls its destructor 35ae20, frees on bit 0; shares its body with map 31360; map:31361
VA_CHS_1_1_COMPGEN(0x0075ae00, 0x1e, VECTOR_DELETING_DTOR, "t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>")

// name:A; map symbol; map:31362
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simple_adv_object_image::t_simple_adv_object_image(t_simple_adv_object_image const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31363
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_object_image)

// confidence:B; anchor; virtual; map:31364
VA_CHS_1_1_COMPGEN(0x0075af80, 0x1e, VECTOR_DELETING_DTOR, t_adv_object_image)

// name:A; map symbol; map:31365
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_image_base<t_adv_object_image, t_adv_object_subimage, t_adv_object_image_visitor>::t_adv_object_image_base<t_adv_object_image, t_adv_object_subimage, t_adv_object_image_visitor>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:31366
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_object_subimage_24)

// name:A; map symbol; map:31367
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_object_subimage_24)

// name:A; map symbol; map:31368
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_simple_adv_object_image_24)

// confidence:B; anchor; virtual; map:31369
VA_CHS_1_1_COMPGEN(0x0075afa0, 0x1e, VECTOR_DELETING_DTOR, t_simple_adv_object_image_24)

// confidence:A; read; copies t_image_sequence_24 at +4 including its 0x68-byte layer vector and stores the t_simple_adv_object_image_base<..._24> vftable; map:31414
VA_CHS_1_1(0x0075bc20, 0x1d3)
t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>(
    t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31415
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>(

)
{
    // Body unavailable.
}

// confidence:A; read; copies t_image_sequence at +4 with t_bitmap_group at +0x58 and stores the 16-bit t_simple_adv_object_image_base vftable; map:31416
VA_CHS_1_1(0x0075be40, 0x1d8)
t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>(
    t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31417
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>::get_column(

) const
{
    // Body unavailable.
}

// confidence:A; read; fills a local vector of t_overlay_adv_object_subimage_24(this, column) for the column range and swaps it into +0xa4; map:31418
VA_CHS_1_1(0x0075c020, 0x1a6)
void t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>::build_subimage_vector(
    int arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; fills a local vector of t_overlay_adv_object_subimage(this, column) for the column range and swaps it into +0xa8; map:31419
VA_CHS_1_1(0x0075c1d0, 0x1a6)
void t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::build_subimage_vector(
    int arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31428
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>")

// confidence:B; anchor; virtual; map:31429
VA_CHS_1_1_COMPGEN(0x0075c430, 0x1e, SCALAR_DELETING_DTOR, "t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>")

// confidence:A; read; returns this after storing vftable t_adv_object_image_24; map:31430
VA_CHS_1_1(0x0075c4e0, 0x9)
t_adv_object_image_24::t_adv_object_image_24()
{
    // Body unavailable.
}

// confidence:A; read; copies t_image_sequence_base_base fields and the layer pointer vector of t_bitmap_group at +0x54, stores vftable t_image_sequence; map:31431
VA_CHS_1_1(0x0075c6f0, 0x1eb)
t_image_sequence::t_image_sequence(t_image_sequence const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31432
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_subimage_24& t_overlay_adv_object_subimage_24::operator=(
    t_overlay_adv_object_subimage_24 const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31433
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_subimage_24::t_overlay_adv_object_subimage_24(
    t_overlay_adv_object_subimage_24 const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31434
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_subimage& t_overlay_adv_object_subimage::operator=(
    t_overlay_adv_object_subimage const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31435
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_subimage::t_overlay_adv_object_subimage(t_overlay_adv_object_subimage const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31436
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_object_image_24)

// confidence:B; anchor; virtual; map:31437
VA_CHS_1_1_COMPGEN(0x0075c8e0, 0x1e, SCALAR_DELETING_DTOR, t_adv_object_image_24)

// name:A; map symbol; map:31438
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_image_base<t_adv_object_image_24, t_adv_object_subimage_24, t_adv_object_image_visitor_24>::t_adv_object_image_base<t_adv_object_image_24, t_adv_object_subimage_24, t_adv_object_image_visitor_24>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:31439
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_image_sequence_base<t_bitmap_group>::t_image_sequence_base<t_bitmap_group>(
    t_image_sequence_base<t_bitmap_group> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31440
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>& t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>::operator=(
    t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31441
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>::t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>(
    t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; assigns image pointer +4 and column +8 but not the vftable and returns this; called per element from fill in both subimage inserts; shares its body with map 31440; map:31442
VA_CHS_1_1(0x0075c900, 0x15)
t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>& t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>::operator=(
    t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31443
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>::t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>(
    t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31444
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_subimage_24& t_adv_object_subimage_24::operator=(t_adv_object_subimage_24 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31445
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_subimage_24::t_adv_object_subimage_24(t_adv_object_subimage_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; empty assignment that returns this; both subimage inserts call it for the base part before they copy +4 and +8; shares its body with map 31444; map:31446
VA_CHS_1_1(0x0075c920, 0x5)
t_adv_object_subimage& t_adv_object_subimage::operator=(t_adv_object_subimage const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31447
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_subimage_base& t_adv_object_subimage_base::operator=(t_adv_object_subimage_base const& arg_0)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x68 and jumps to 357ab0; map:31460
VA_CHS_1_1_COMPGEN(0x0075c950, 0x8, VECTOR_DELETING_DTOR, t_overlay_adv_object_image_24)

// confidence:A; thunk; adjusts this by 0x6c and jumps to 358270; map:31461
VA_CHS_1_1_COMPGEN(0x0075c960, 0x8, VECTOR_DELETING_DTOR, t_overlay_adv_object_image)

// name:A; map symbol; map:31462
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>")

// confidence:A; thunk; adjusts this by 0x6c and jumps to 35ae00; map:31463
VA_CHS_1_1_COMPGEN(0x0075c930, 0x8, VECTOR_DELETING_DTOR, "t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>")

// === .rdata (22 symbols) ===

// confidence:A; rtti-name; map:44953
DATA_CHS_1_1_COMPGEN(0x008f38bc, "const t_overlay_adv_object_image_base_base::`vftable'")

// confidence:A; rtti-name; map:44954
DATA_CHS_1_1_COMPGEN(0x008f38c8, "const t_overlay_adv_object_image_24::`vftable'{for `t_overlay_adv_object_image_base_base'}")

// confidence:B; rtti-order; map:44955
DATA_CHS_1_1_COMPGEN(0x008f38d4, "const t_overlay_adv_object_image_24::`vftable'{for `t_simple_adv_object_image_24'}")

// confidence:A; rtti-name; map:44956
DATA_CHS_1_1_COMPGEN(0x008f3a64, "const t_overlay_adv_object_image::`vftable'{for `t_overlay_adv_object_image_base_base'}")

// confidence:B; rtti-order; map:44957
DATA_CHS_1_1_COMPGEN(0x008f3a70, "const t_overlay_adv_object_image::`vftable'{for `t_simple_adv_object_image'}")

// confidence:A; rtti-name; map:44958
DATA_CHS_1_1_COMPGEN(0x008f3968, "const t_adv_object_image_base<t_adv_object_image_24, t_adv_object_subimage_24, t_adv_object_image_visitor_24>::`vftable'")

// confidence:A; rtti-name; map:44959
DATA_CHS_1_1_COMPGEN(0x008f3b78, "const t_adv_object_image_base<t_adv_object_image, t_adv_object_subimage, t_adv_object_image_visitor>::`vftable'")

// confidence:A; rtti-name; map:44960
DATA_CHS_1_1_COMPGEN(0x008f39c0, "const t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>::`vftable'{for `t_overlay_adv_object_image_base_base'}")

// confidence:B; rtti-order; map:44961
DATA_CHS_1_1_COMPGEN(0x008f39cc, "const t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>::`vftable'{for `t_simple_adv_object_image_24'}")

// confidence:A; rtti-name; map:44962
DATA_CHS_1_1_COMPGEN(0x008f39a8, "const t_overlay_adv_object_subimage_24::`vftable'")

// name:A; map symbol; map:44963
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>::`vftable'")

// confidence:A; rtti-name; map:44964
DATA_CHS_1_1_COMPGEN(0x008f3ac4, "const t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::`vftable'{for `t_overlay_adv_object_image_base_base'}")

// confidence:B; rtti-order; map:44965
DATA_CHS_1_1_COMPGEN(0x008f3ad0, "const t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::`vftable'{for `t_simple_adv_object_image'}")

// confidence:A; rtti-name; map:44966
DATA_CHS_1_1_COMPGEN(0x008f3c08, "const t_overlay_adv_object_subimage::`vftable'")

// name:A; map symbol; map:44967
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>::`vftable'")

// confidence:A; rtti-name; map:44968
DATA_CHS_1_1_COMPGEN(0x008f3b24, "const t_simple_adv_object_image::`vftable'")

// confidence:A; rtti-name; map:44969
DATA_CHS_1_1_COMPGEN(0x008f3c28, "const t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::`vftable'")

// confidence:A; rtti-name; map:44970
DATA_CHS_1_1_COMPGEN(0x008f3bb8, "const t_adv_object_image::`vftable'")

// confidence:A; rtti-name; map:44971
DATA_CHS_1_1_COMPGEN(0x008f3c7c, "const t_adv_object_subimage_24::`vftable'")

// confidence:A; rtti-name; map:44972
DATA_CHS_1_1_COMPGEN(0x008f3a18, "const t_simple_adv_object_image_24::`vftable'")

// confidence:A; rtti-name; map:44973
DATA_CHS_1_1_COMPGEN(0x008f3c94, "const t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::`vftable'")

// confidence:A; rtti-name; map:44974
DATA_CHS_1_1_COMPGEN(0x008f3920, "const t_adv_object_image_24::`vftable'")

// === .rdata$r (80 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_overlay_adv_object_image_base_base@@;bcd=520dc8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53708
DATA_CHS_1_1_COMPGEN(0x00920dc8, "t_overlay_adv_object_image_base_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_overlay_adv_object_image_base_base@@;vft=4f38bc;col=520df8;td=5c5f58;chd=520de8;offset=0;cdOffset=0;validated-hierarchy; map:53709
DATA_CHS_1_1_COMPGEN(0x00920de0, "t_overlay_adv_object_image_base_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_overlay_adv_object_image_base_base@@;vft=4f38bc;col=520df8;td=5c5f58;chd=520de8;offset=0;cdOffset=0;validated-hierarchy; map:53710
DATA_CHS_1_1_COMPGEN(0x00920de8, "t_overlay_adv_object_image_base_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_overlay_adv_object_image_base_base@@;vft=4f38bc;col=520df8;td=5c5f58;chd=520de8;offset=0;cdOffset=0;validated-hierarchy; map:53711
DATA_CHS_1_1_COMPGEN(0x00920df8, "const t_overlay_adv_object_image_base_base::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_overlay_adv_object_image_24@@;vft=4f38c8;col=520e10;td=5c60d8;chd=520ee0;offset=104;cdOffset=0;validated-hierarchy; map:53712
DATA_CHS_1_1_COMPGEN(0x00920e10, "const t_overlay_adv_object_image_24::`RTTI Complete Object Locator'{for `t_overlay_adv_object_image_base_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=520e28;pmd=157,-1,0;attributes=9;validated-hierarchy-link; map:53713
DATA_CHS_1_1_COMPGEN(0x00920e28, "t_uncopyable::`RTTI Base Class Descriptor at (157, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_overlay_adv_object_image_base_base@@;bcd=520e40;pmd=104,-1,0;attributes=0;validated-hierarchy-link; map:53714
DATA_CHS_1_1_COMPGEN(0x00920e40, "t_overlay_adv_object_image_base_base::`RTTI Base Class Descriptor at (104, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_adv_object_image_base@Vt_adv_object_image_24@@Vt_adv_object_subimage_24@@Vt_adv_object_image_visitor_24@@@@;bcd=520f08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53715
DATA_CHS_1_1_COMPGEN(0x00920f08, "t_adv_object_image_base<t_adv_object_image_24, t_adv_object_subimage_24, t_adv_object_image_visitor_24>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_object_image_24@@;bcd=520f20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53716
DATA_CHS_1_1_COMPGEN(0x00920f20, "t_adv_object_image_24::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_simple_adv_object_image_base@Vt_adv_object_image_24@@Vt_simple_adv_object_image_24@@Vt_image_sequence_24@@@@;bcd=520e58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53717
DATA_CHS_1_1_COMPGEN(0x00920e58, "t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_simple_adv_object_image_24@@;bcd=520e70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53718
DATA_CHS_1_1_COMPGEN(0x00920e70, "t_simple_adv_object_image_24::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_overlay_adv_object_image_base@Vt_simple_adv_object_image_24@@Vt_overlay_adv_object_image_24@@Vt_overlay_adv_object_subimage_24@@@@;bcd=520e88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53719
DATA_CHS_1_1_COMPGEN(0x00920e88, "t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_overlay_adv_object_image_24@@;bcd=520ea0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53720
DATA_CHS_1_1_COMPGEN(0x00920ea0, "t_overlay_adv_object_image_24::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_overlay_adv_object_image_24@@;vft=4f38c8;col=520e10;td=5c60d8;chd=520ee0;offset=104;cdOffset=0;validated-hierarchy; map:53721
DATA_CHS_1_1_COMPGEN(0x00920eb8, "t_overlay_adv_object_image_24::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_overlay_adv_object_image_24@@;vft=4f38c8;col=520e10;td=5c60d8;chd=520ee0;offset=104;cdOffset=0;validated-hierarchy; map:53722
DATA_CHS_1_1_COMPGEN(0x00920ee0, "t_overlay_adv_object_image_24::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53723
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_overlay_adv_object_image_24::`RTTI Complete Object Locator'{for `t_simple_adv_object_image_24'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_overlay_adv_object_image@@;vft=4f3a64;col=5210c8;td=5c6278;chd=521120;offset=108;cdOffset=0;validated-hierarchy; map:53724
DATA_CHS_1_1_COMPGEN(0x009210c8, "const t_overlay_adv_object_image::`RTTI Complete Object Locator'{for `t_overlay_adv_object_image_base_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=5211a0;pmd=161,-1,0;attributes=9;validated-hierarchy-link; map:53725
DATA_CHS_1_1_COMPGEN(0x009211a0, "t_uncopyable::`RTTI Base Class Descriptor at (161, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_overlay_adv_object_image_base_base@@;bcd=5211b8;pmd=108,-1,0;attributes=0;validated-hierarchy-link; map:53726
DATA_CHS_1_1_COMPGEN(0x009211b8, "t_overlay_adv_object_image_base_base::`RTTI Base Class Descriptor at (108, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_adv_object_image_base@Vt_adv_object_image@@Vt_adv_object_subimage@@Vt_adv_object_image_visitor@@@@;bcd=5211d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53727
DATA_CHS_1_1_COMPGEN(0x009211d0, "t_adv_object_image_base<t_adv_object_image, t_adv_object_subimage, t_adv_object_image_visitor>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_object_image@@;bcd=5211e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53728
DATA_CHS_1_1_COMPGEN(0x009211e8, "t_adv_object_image::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_simple_adv_object_image_base@Vt_adv_object_image@@Vt_simple_adv_object_image@@Vt_image_sequence@@@@;bcd=521200;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53729
DATA_CHS_1_1_COMPGEN(0x00921200, "t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_simple_adv_object_image@@;bcd=521218;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53730
DATA_CHS_1_1_COMPGEN(0x00921218, "t_simple_adv_object_image::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_overlay_adv_object_image_base@Vt_simple_adv_object_image@@Vt_overlay_adv_object_image@@Vt_overlay_adv_object_subimage@@@@;bcd=521230;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53731
DATA_CHS_1_1_COMPGEN(0x00921230, "t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_overlay_adv_object_image@@;bcd=5210e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53732
DATA_CHS_1_1_COMPGEN(0x009210e0, "t_overlay_adv_object_image::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_overlay_adv_object_image@@;vft=4f3a64;col=5210c8;td=5c6278;chd=521120;offset=108;cdOffset=0;validated-hierarchy; map:53733
DATA_CHS_1_1_COMPGEN(0x009210f8, "t_overlay_adv_object_image::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_overlay_adv_object_image@@;vft=4f3a64;col=5210c8;td=5c6278;chd=521120;offset=108;cdOffset=0;validated-hierarchy; map:53734
DATA_CHS_1_1_COMPGEN(0x00921120, "t_overlay_adv_object_image::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53735
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_overlay_adv_object_image::`RTTI Complete Object Locator'{for `t_simple_adv_object_image'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_adv_object_image_base@Vt_adv_object_image_24@@Vt_adv_object_subimage_24@@Vt_adv_object_image_visitor_24@@@@;vft=4f3968;col=520f88;td=5c6108;chd=520f78;offset=0;cdOffset=0;validated-hierarchy; map:53736
DATA_CHS_1_1_COMPGEN(0x00920f6c, "t_adv_object_image_base<t_adv_object_image_24, t_adv_object_subimage_24, t_adv_object_image_visitor_24>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_adv_object_image_base@Vt_adv_object_image_24@@Vt_adv_object_subimage_24@@Vt_adv_object_image_visitor_24@@@@;vft=4f3968;col=520f88;td=5c6108;chd=520f78;offset=0;cdOffset=0;validated-hierarchy; map:53737
DATA_CHS_1_1_COMPGEN(0x00920f78, "t_adv_object_image_base<t_adv_object_image_24, t_adv_object_subimage_24, t_adv_object_image_visitor_24>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_adv_object_image_base@Vt_adv_object_image_24@@Vt_adv_object_subimage_24@@Vt_adv_object_image_visitor_24@@@@;vft=4f3968;col=520f88;td=5c6108;chd=520f78;offset=0;cdOffset=0;validated-hierarchy; map:53738
DATA_CHS_1_1_COMPGEN(0x00920f88, "const t_adv_object_image_base<t_adv_object_image_24, t_adv_object_subimage_24, t_adv_object_image_visitor_24>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_adv_object_image_base@Vt_adv_object_image@@Vt_adv_object_subimage@@Vt_adv_object_image_visitor@@@@;vft=4f3b78;col=5212a8;td=5c62a8;chd=521298;offset=0;cdOffset=0;validated-hierarchy; map:53739
DATA_CHS_1_1_COMPGEN(0x0092128c, "t_adv_object_image_base<t_adv_object_image, t_adv_object_subimage, t_adv_object_image_visitor>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_adv_object_image_base@Vt_adv_object_image@@Vt_adv_object_subimage@@Vt_adv_object_image_visitor@@@@;vft=4f3b78;col=5212a8;td=5c62a8;chd=521298;offset=0;cdOffset=0;validated-hierarchy; map:53740
DATA_CHS_1_1_COMPGEN(0x00921298, "t_adv_object_image_base<t_adv_object_image, t_adv_object_subimage, t_adv_object_image_visitor>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_adv_object_image_base@Vt_adv_object_image@@Vt_adv_object_subimage@@Vt_adv_object_image_visitor@@@@;vft=4f3b78;col=5212a8;td=5c62a8;chd=521298;offset=0;cdOffset=0;validated-hierarchy; map:53741
DATA_CHS_1_1_COMPGEN(0x009212a8, "const t_adv_object_image_base<t_adv_object_image, t_adv_object_subimage, t_adv_object_image_visitor>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_overlay_adv_object_image_base@Vt_simple_adv_object_image_24@@Vt_overlay_adv_object_image_24@@Vt_overlay_adv_object_subimage_24@@@@;vft=4f39c0;col=521028;td=5c6040;chd=521060;offset=104;cdOffset=0;validated-hierarchy; map:53742
DATA_CHS_1_1_COMPGEN(0x00921028, "const t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>::`RTTI Complete Object Locator'{for `t_overlay_adv_object_image_base_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_overlay_adv_object_image_base@Vt_simple_adv_object_image_24@@Vt_overlay_adv_object_image_24@@Vt_overlay_adv_object_subimage_24@@@@;vft=4f39c0;col=521028;td=5c6040;chd=521060;offset=104;cdOffset=0;validated-hierarchy; map:53743
DATA_CHS_1_1_COMPGEN(0x00921040, "t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_overlay_adv_object_image_base@Vt_simple_adv_object_image_24@@Vt_overlay_adv_object_image_24@@Vt_overlay_adv_object_subimage_24@@@@;vft=4f39c0;col=521028;td=5c6040;chd=521060;offset=104;cdOffset=0;validated-hierarchy; map:53744
DATA_CHS_1_1_COMPGEN(0x00921060, "t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53745
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24>::`RTTI Complete Object Locator'{for `t_simple_adv_object_image_24'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_object_subimage_24@@;bcd=520fa0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53746
DATA_CHS_1_1_COMPGEN(0x00920fa0, "t_adv_object_subimage_24::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_overlay_adv_object_subimage_base@Vt_adv_object_subimage_24@@Vt_overlay_adv_object_image_24@@@@;bcd=520fb8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53747
DATA_CHS_1_1_COMPGEN(0x00920fb8, "t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_overlay_adv_object_subimage_24@@;bcd=520fd0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53748
DATA_CHS_1_1_COMPGEN(0x00920fd0, "t_overlay_adv_object_subimage_24::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_overlay_adv_object_subimage_24@@;vft=4f39a8;col=521010;td=5c6248;chd=521000;offset=0;cdOffset=0;validated-hierarchy; map:53749
DATA_CHS_1_1_COMPGEN(0x00920fe8, "t_overlay_adv_object_subimage_24::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_overlay_adv_object_subimage_24@@;vft=4f39a8;col=521010;td=5c6248;chd=521000;offset=0;cdOffset=0;validated-hierarchy; map:53750
DATA_CHS_1_1_COMPGEN(0x00921000, "t_overlay_adv_object_subimage_24::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_overlay_adv_object_subimage_24@@;vft=4f39a8;col=521010;td=5c6248;chd=521000;offset=0;cdOffset=0;validated-hierarchy; map:53751
DATA_CHS_1_1_COMPGEN(0x00921010, "const t_overlay_adv_object_subimage_24::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53752
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>::`RTTI Base Class Array'")

// name:A; map symbol; map:53753
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53754
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_overlay_adv_object_image_base@Vt_simple_adv_object_image@@Vt_overlay_adv_object_image@@Vt_overlay_adv_object_subimage@@@@;vft=4f3ac4;col=521188;td=5c63e8;chd=521268;offset=108;cdOffset=0;validated-hierarchy; map:53755
DATA_CHS_1_1_COMPGEN(0x00921188, "const t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::`RTTI Complete Object Locator'{for `t_overlay_adv_object_image_base_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_overlay_adv_object_image_base@Vt_simple_adv_object_image@@Vt_overlay_adv_object_image@@Vt_overlay_adv_object_subimage@@@@;vft=4f3ac4;col=521188;td=5c63e8;chd=521268;offset=108;cdOffset=0;validated-hierarchy; map:53756
DATA_CHS_1_1_COMPGEN(0x00921248, "t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_overlay_adv_object_image_base@Vt_simple_adv_object_image@@Vt_overlay_adv_object_image@@Vt_overlay_adv_object_subimage@@@@;vft=4f3ac4;col=521188;td=5c63e8;chd=521268;offset=108;cdOffset=0;validated-hierarchy; map:53757
DATA_CHS_1_1_COMPGEN(0x00921268, "t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53758
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage>::`RTTI Complete Object Locator'{for `t_simple_adv_object_image'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_overlay_adv_object_subimage_base@Vt_adv_object_subimage@@Vt_overlay_adv_object_image@@@@;bcd=5212f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53759
DATA_CHS_1_1_COMPGEN(0x009212f8, "t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_overlay_adv_object_subimage@@;bcd=521310;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53760
DATA_CHS_1_1_COMPGEN(0x00921310, "t_overlay_adv_object_subimage::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_overlay_adv_object_subimage@@;vft=4f3c08;col=521350;td=5c64e8;chd=521340;offset=0;cdOffset=0;validated-hierarchy; map:53761
DATA_CHS_1_1_COMPGEN(0x00921328, "t_overlay_adv_object_subimage::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_overlay_adv_object_subimage@@;vft=4f3c08;col=521350;td=5c64e8;chd=521340;offset=0;cdOffset=0;validated-hierarchy; map:53762
DATA_CHS_1_1_COMPGEN(0x00921340, "t_overlay_adv_object_subimage::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_overlay_adv_object_subimage@@;vft=4f3c08;col=521350;td=5c64e8;chd=521340;offset=0;cdOffset=0;validated-hierarchy; map:53763
DATA_CHS_1_1_COMPGEN(0x00921350, "const t_overlay_adv_object_subimage::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53764
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>::`RTTI Base Class Array'")

// name:A; map symbol; map:53765
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53766
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_simple_adv_object_image@@;vft=4f3b24;col=521170;td=5c63c0;chd=521160;offset=0;cdOffset=0;validated-hierarchy; map:53767
DATA_CHS_1_1_COMPGEN(0x00921148, "t_simple_adv_object_image::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_simple_adv_object_image@@;vft=4f3b24;col=521170;td=5c63c0;chd=521160;offset=0;cdOffset=0;validated-hierarchy; map:53768
DATA_CHS_1_1_COMPGEN(0x00921160, "t_simple_adv_object_image::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_simple_adv_object_image@@;vft=4f3b24;col=521170;td=5c63c0;chd=521160;offset=0;cdOffset=0;validated-hierarchy; map:53769
DATA_CHS_1_1_COMPGEN(0x00921170, "const t_simple_adv_object_image::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_simple_adv_object_image_base@Vt_adv_object_image@@Vt_simple_adv_object_image@@Vt_image_sequence@@@@;vft=4f3c28;col=521388;td=5c6348;chd=521378;offset=0;cdOffset=0;validated-hierarchy; map:53770
DATA_CHS_1_1_COMPGEN(0x00921368, "t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_simple_adv_object_image_base@Vt_adv_object_image@@Vt_simple_adv_object_image@@Vt_image_sequence@@@@;vft=4f3c28;col=521388;td=5c6348;chd=521378;offset=0;cdOffset=0;validated-hierarchy; map:53771
DATA_CHS_1_1_COMPGEN(0x00921378, "t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_simple_adv_object_image_base@Vt_adv_object_image@@Vt_simple_adv_object_image@@Vt_image_sequence@@@@;vft=4f3c28;col=521388;td=5c6348;chd=521378;offset=0;cdOffset=0;validated-hierarchy; map:53772
DATA_CHS_1_1_COMPGEN(0x00921388, "const t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_object_image@@;vft=4f3bb8;col=5212e0;td=5c6320;chd=5212d0;offset=0;cdOffset=0;validated-hierarchy; map:53773
DATA_CHS_1_1_COMPGEN(0x009212c0, "t_adv_object_image::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_object_image@@;vft=4f3bb8;col=5212e0;td=5c6320;chd=5212d0;offset=0;cdOffset=0;validated-hierarchy; map:53774
DATA_CHS_1_1_COMPGEN(0x009212d0, "t_adv_object_image::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_object_image@@;vft=4f3bb8;col=5212e0;td=5c6320;chd=5212d0;offset=0;cdOffset=0;validated-hierarchy; map:53775
DATA_CHS_1_1_COMPGEN(0x009212e0, "const t_adv_object_image::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_object_subimage_24@@;vft=4f3c7c;col=5213c0;td=5c61b0;chd=5213b0;offset=0;cdOffset=0;validated-hierarchy; map:53776
DATA_CHS_1_1_COMPGEN(0x009213a0, "t_adv_object_subimage_24::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_object_subimage_24@@;vft=4f3c7c;col=5213c0;td=5c61b0;chd=5213b0;offset=0;cdOffset=0;validated-hierarchy; map:53777
DATA_CHS_1_1_COMPGEN(0x009213b0, "t_adv_object_subimage_24::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_object_subimage_24@@;vft=4f3c7c;col=5213c0;td=5c61b0;chd=5213b0;offset=0;cdOffset=0;validated-hierarchy; map:53778
DATA_CHS_1_1_COMPGEN(0x009213c0, "const t_adv_object_subimage_24::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_simple_adv_object_image_24@@;vft=4f3a18;col=5210b0;td=5c6010;chd=5210a0;offset=0;cdOffset=0;validated-hierarchy; map:53779
DATA_CHS_1_1_COMPGEN(0x00921088, "t_simple_adv_object_image_24::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_simple_adv_object_image_24@@;vft=4f3a18;col=5210b0;td=5c6010;chd=5210a0;offset=0;cdOffset=0;validated-hierarchy; map:53780
DATA_CHS_1_1_COMPGEN(0x009210a0, "t_simple_adv_object_image_24::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_simple_adv_object_image_24@@;vft=4f3a18;col=5210b0;td=5c6010;chd=5210a0;offset=0;cdOffset=0;validated-hierarchy; map:53781
DATA_CHS_1_1_COMPGEN(0x009210b0, "const t_simple_adv_object_image_24::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_simple_adv_object_image_base@Vt_adv_object_image_24@@Vt_simple_adv_object_image_24@@Vt_image_sequence_24@@@@;vft=4f3c94;col=5213f8;td=5c5f90;chd=5213e8;offset=0;cdOffset=0;validated-hierarchy; map:53782
DATA_CHS_1_1_COMPGEN(0x009213d8, "t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_simple_adv_object_image_base@Vt_adv_object_image_24@@Vt_simple_adv_object_image_24@@Vt_image_sequence_24@@@@;vft=4f3c94;col=5213f8;td=5c5f90;chd=5213e8;offset=0;cdOffset=0;validated-hierarchy; map:53783
DATA_CHS_1_1_COMPGEN(0x009213e8, "t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_simple_adv_object_image_base@Vt_adv_object_image_24@@Vt_simple_adv_object_image_24@@Vt_image_sequence_24@@@@;vft=4f3c94;col=5213f8;td=5c5f90;chd=5213e8;offset=0;cdOffset=0;validated-hierarchy; map:53784
DATA_CHS_1_1_COMPGEN(0x009213f8, "const t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_object_image_24@@;vft=4f3920;col=520f58;td=5c6188;chd=520f48;offset=0;cdOffset=0;validated-hierarchy; map:53785
DATA_CHS_1_1_COMPGEN(0x00920f38, "t_adv_object_image_24::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_object_image_24@@;vft=4f3920;col=520f58;td=5c6188;chd=520f48;offset=0;cdOffset=0;validated-hierarchy; map:53786
DATA_CHS_1_1_COMPGEN(0x00920f48, "t_adv_object_image_24::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_object_image_24@@;vft=4f3920;col=520f58;td=5c6188;chd=520f48;offset=0;cdOffset=0;validated-hierarchy; map:53787
DATA_CHS_1_1_COMPGEN(0x00920f58, "const t_adv_object_image_24::`RTTI Complete Object Locator'")

// === .data (20 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_overlay_adv_object_image_base_base@@;td=5c5f58;validated-header; map:58915
DATA_CHS_1_1_COMPGEN(0x009c5f58, "t_overlay_adv_object_image_base_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_adv_object_image_base@Vt_adv_object_image_24@@Vt_adv_object_subimage_24@@Vt_adv_object_image_visitor_24@@@@;td=5c6108;validated-header; map:58916
DATA_CHS_1_1_COMPGEN(0x009c6108, "t_adv_object_image_base<t_adv_object_image_24, t_adv_object_subimage_24, t_adv_object_image_visitor_24> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_object_image_24@@;td=5c6188;validated-header; map:58917
DATA_CHS_1_1_COMPGEN(0x009c6188, "t_adv_object_image_24 `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_simple_adv_object_image_base@Vt_adv_object_image_24@@Vt_simple_adv_object_image_24@@Vt_image_sequence_24@@@@;td=5c5f90;validated-header; map:58918
DATA_CHS_1_1_COMPGEN(0x009c5f90, "t_simple_adv_object_image_base<t_adv_object_image_24, t_simple_adv_object_image_24, t_image_sequence_24> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_simple_adv_object_image_24@@;td=5c6010;validated-header; map:58919
DATA_CHS_1_1_COMPGEN(0x009c6010, "t_simple_adv_object_image_24 `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_overlay_adv_object_image_base@Vt_simple_adv_object_image_24@@Vt_overlay_adv_object_image_24@@Vt_overlay_adv_object_subimage_24@@@@;td=5c6040;validated-header; map:58920
DATA_CHS_1_1_COMPGEN(0x009c6040, "t_overlay_adv_object_image_base<t_simple_adv_object_image_24, t_overlay_adv_object_image_24, t_overlay_adv_object_subimage_24> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_overlay_adv_object_image_24@@;td=5c60d8;validated-header; map:58921
DATA_CHS_1_1_COMPGEN(0x009c60d8, "t_overlay_adv_object_image_24 `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_adv_object_image_base@Vt_adv_object_image@@Vt_adv_object_subimage@@Vt_adv_object_image_visitor@@@@;td=5c62a8;validated-header; map:58922
DATA_CHS_1_1_COMPGEN(0x009c62a8, "t_adv_object_image_base<t_adv_object_image, t_adv_object_subimage, t_adv_object_image_visitor> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_object_image@@;td=5c6320;validated-header; map:58923
DATA_CHS_1_1_COMPGEN(0x009c6320, "t_adv_object_image `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_simple_adv_object_image_base@Vt_adv_object_image@@Vt_simple_adv_object_image@@Vt_image_sequence@@@@;td=5c6348;validated-header; map:58924
DATA_CHS_1_1_COMPGEN(0x009c6348, "t_simple_adv_object_image_base<t_adv_object_image, t_simple_adv_object_image, t_image_sequence> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_simple_adv_object_image@@;td=5c63c0;validated-header; map:58925
DATA_CHS_1_1_COMPGEN(0x009c63c0, "t_simple_adv_object_image `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_overlay_adv_object_image_base@Vt_simple_adv_object_image@@Vt_overlay_adv_object_image@@Vt_overlay_adv_object_subimage@@@@;td=5c63e8;validated-header; map:58926
DATA_CHS_1_1_COMPGEN(0x009c63e8, "t_overlay_adv_object_image_base<t_simple_adv_object_image, t_overlay_adv_object_image, t_overlay_adv_object_subimage> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_overlay_adv_object_image@@;td=5c6278;validated-header; map:58927
DATA_CHS_1_1_COMPGEN(0x009c6278, "t_overlay_adv_object_image `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_object_subimage_24@@;td=5c61b0;validated-header; map:58928
DATA_CHS_1_1_COMPGEN(0x009c61b0, "t_adv_object_subimage_24 `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_overlay_adv_object_subimage_base@Vt_adv_object_subimage_24@@Vt_overlay_adv_object_image_24@@@@;td=5c61d8;validated-header; map:58929
DATA_CHS_1_1_COMPGEN(0x009c61d8, "t_overlay_adv_object_subimage_base<t_adv_object_subimage_24, t_overlay_adv_object_image_24> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_overlay_adv_object_subimage_24@@;td=5c6248;validated-header; map:58930
DATA_CHS_1_1_COMPGEN(0x009c6248, "t_overlay_adv_object_subimage_24 `RTTI Type Descriptor'")

// name:A; map symbol; map:58931
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "subimage_num >= 0&& subimage_nu...")

// name:A; map symbol; map:58932
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\overlay_adv_object_...")

// confidence:A; rtti-type-name; type-name=.?AV?$t_overlay_adv_object_subimage_base@Vt_adv_object_subimage@@Vt_overlay_adv_object_image@@@@;td=5c6478;validated-header; map:58933
DATA_CHS_1_1_COMPGEN(0x009c6478, "t_overlay_adv_object_subimage_base<t_adv_object_subimage, t_overlay_adv_object_image> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_overlay_adv_object_subimage@@;td=5c64e8;validated-header; map:58934
DATA_CHS_1_1_COMPGEN(0x009c64e8, "t_overlay_adv_object_subimage `RTTI Type Descriptor'")
