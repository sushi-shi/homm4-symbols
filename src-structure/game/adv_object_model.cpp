// adv_object_model.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_object_model.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 46/134 (A:44 B:0 C:2); unaccounted 88; skipped std 36.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (89 symbols) ===

// name:C; dyninit; see ledger; map:70967
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_object_model#1")

// name:C; dyninit; see ledger; map:70968
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_object_model#1")

// name:C; dyninit; see ledger; map:70969
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_object_model#1")

// name:C; dyninit; see ledger; map:70970
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_object_model#1")

// name:C; dyninit; see ledger; map:70971
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_object_model#2")

// name:C; dyninit; see ledger; map:70972
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_object_model#2")

// name:C; dyninit; see ledger; map:70973
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_object_model#2")

// name:C; dyninit; see ledger; map:70974
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_object_model#2")

// confidence:C; dyninit-init; owner-conf-C; map:70975; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004471c0, 0x15, STATIC_INIT_DISPATCH, "adv_object_model#3")

// name:C; dyninit; see ledger; map:70976
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_object_model#3")

namespace {

// name:A; map symbol; map:5060
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_object_image_writer::operator()(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_adv_object_image_24 const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5061
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_object_image_writer::visit(t_underlay_adv_object_image_24 const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5062
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_object_image_writer::visit(t_overlay_adv_object_image_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads a type byte, news t_overlay_ or t_underlay_adv_object_image_24, reads it with the version and returns an auto_ptr; map:5063
VA_CHS_1_1(0x004471e0, 0x205)
std::auto_ptr<t_adv_object_image_24> reconstruct_adv_object_image(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; slot 1; flatness +0x1c: 0 false, 2 true, 1 searches the footprint bytes for true; map:5064
VA_CHS_1_1(0x004473f0, 0x32)
bool t_adv_object_model_base_base::are_any_cells_flat() const
{
    // Body unavailable.
}

// confidence:A; read; slot 2; true if any footprint byte (+8 vector) is set; map:5065
VA_CHS_1_1(0x00447430, 0x1e)
bool t_adv_object_model_base_base::are_any_cells_impassable() const
{
    // Body unavailable.
}

// confidence:A; read; slot 4; returns the two ints at +0x74/+0x78 (width and height used by all index code); map:5066
VA_CHS_1_1(0x00447450, 0x12)
t_map_point_2d t_adv_object_model_base_base::get_size() const
{
    // Body unavailable.
}

// confidence:A; read; slot 5; flatness +0x1c: 0 false, 2 true, 1 returns footprint[y*width+x]; map:5067
VA_CHS_1_1(0x00447470, 0x32)
bool t_adv_object_model_base_base::is_cell_flat(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6; returns footprint[y*width+x] from the +8 vector; map:5068
VA_CHS_1_1(0x004474b0, 0x1a)
bool t_adv_object_model_base_base::is_cell_impassable(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8; returns +0x3c vector [y*width+x], the left-edge trigger bytes is_trigger_cell tests at y and y+1; map:5069
VA_CHS_1_1(0x004474d0, 0x1a)
bool t_adv_object_model_base_base::is_left_edge_trigger(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 10; returns +0x68 vector [x*height+y], the right-edge trigger bytes is_trigger_cell tests at x and x+1; map:5070
VA_CHS_1_1(0x004474f0, 0x1a)
bool t_adv_object_model_base_base::is_right_edge_trigger(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 11; tests the four trigger edges around a cell (+0x3c at y,y+1 and +0x68 at x,x+1) against the footprint; map:5071
VA_CHS_1_1(0x00447510, 0xc4)
bool t_adv_object_model_base_base::is_trigger_cell(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; reads versions up to 6: size, footprint, edges, vertex heights, type, flag offset into this; map:5072
VA_CHS_1_1(0x004475e0, 0x75c)
bool t_adv_object_model_base_base::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads (sgetn, slot 0x18) (n+7)/8 bytes into a temporary and unpacks bits into the vector<bool>; false on short read: read_bool_array, not write; map:70977
VA_CHS_1_1(0x00447dc0, 0x10a)
static bool read_bool_array(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::vector<bool, std::allocator<bool>>& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5073
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_object_model_base_base::resize(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5074
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_object_model_base_base::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5075
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_object_model_base_base::write_footprint(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:70978
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static bool write_bool_array(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::vector<bool, std::allocator<bool>> const& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 7; returns +0x2c vector [(y*width+x)*2 + bool]; map:5076
VA_CHS_1_1(0x00447ed0, 0x27)
bool t_adv_object_model_base_base::is_left_edge_blocked(t_map_point_2d const& arg_0, bool arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 9; returns +0x58 vector [(x*height+y)*2 + bool]; map:5077
VA_CHS_1_1(0x00447f00, 0x27)
bool t_adv_object_model_base_base::is_right_edge_blocked(t_map_point_2d const& arg_0, bool arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5078
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_object_model_base_base::set_left_edge_blocked(t_map_point_2d const& arg_0, bool arg_1, bool arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:5079
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_object_model_base_base::set_right_edge_blocked(t_map_point_2d const& arg_0, bool arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 3; returns +0x80 byte vector [x*(height+1)+y] as int; map:5080
VA_CHS_1_1(0x00447f30, 0x22)
int t_adv_object_model_base_base::get_vertex_height(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5081
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_object_model_base_base::set_vertex_height(t_map_point_2d const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads a 2-byte version, calls base read and reconstruct_adv_object_image, set_image; true on success; map:5082
VA_CHS_1_1(0x00447f60, 0x104)
bool t_adv_object_model_24::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5083
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_object_model_24::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; converts the _24 model's image through its virtual convert, passes it as shared pointer to t_adv_object_model_base ctor and stores t_adv_object_model vftable; map:5084
VA_CHS_1_1(0x00448070, 0xb9)
t_adv_object_model::t_adv_object_model(t_adv_object_model_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-tinit; owner-conf-C; map:70979; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00448a70, 0x20, STATIC_INIT_DISPATCH, adv_object_model)

// name:A; map symbol; map:5085
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_object_model_base_base::are_any_cells_impassable_impl() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5086
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_object_model_base_base::is_cell_impassable_impl(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5087
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_object_model_base_base::is_left_edge_trigger_impl(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5088
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_object_model_base_base::is_right_edge_trigger_impl(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5089
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_object_model_base_base::get_blocked_left_edge_index(t_map_point_2d const& arg_0, bool arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5090
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_object_model_base_base::get_blocked_right_edge_index(t_map_point_2d const& arg_0, bool arg_1) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:5091
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_image_writer::t_adv_object_image_writer()
{
    // Body unavailable.
}

// name:A; map symbol; map:5092
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_image_writer::~t_adv_object_image_writer()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:5093
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_object_image_writer)

// name:A; map symbol; map:5094
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_object_image_writer)

// name:A; map symbol; map:5095
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_image_visitor_24::t_adv_object_image_visitor_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:5096
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_image_visitor_24::~t_adv_object_image_visitor_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:5097
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_object_image_visitor_24)

// name:A; map symbol; map:5098
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_object_image_visitor_24)

// name:A; map symbol; map:5099
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24>::t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:5100
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24>")

// name:A; map symbol; map:5101
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24>")

// name:A; map symbol; map:5102
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_object_model)

// confidence:A; read; slot 0 of t_adv_object_model; calls 48350, frees on bit 0; shares its body with map 5102; map:5103
VA_CHS_1_1_COMPGEN(0x00448130, 0x1e, VECTOR_DELETING_DTOR, t_adv_object_model)

// confidence:A; read; called by t_adv_object_model_base<t_adv_object_image> deleting dtor; unlinks the shared image pointer at +0x8c, then the inlined base_base dtor; map:5104
VA_CHS_1_1(0x00448150, 0x126)
t_adv_object_model_base<t_adv_object_image>::~t_adv_object_model_base<t_adv_object_image>()
{
    // Body unavailable.
}

// confidence:A; read; called by t_adv_object_model_base_base deleting dtor; stores its vftable, frees the six vectors and calls ~t_footprint, no image pointer; map:5105
VA_CHS_1_1(0x004482a0, 0xab)
t_adv_object_model_base_base::~t_adv_object_model_base_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:5106
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_object_model_base_base)

// confidence:A; read; slot 0 of t_adv_object_model_base_base; calls 482a0, frees on bit 0; shares its body with map 5106; map:5107
VA_CHS_1_1_COMPGEN(0x00448280, 0x1e, VECTOR_DELETING_DTOR, t_adv_object_model_base_base)

// confidence:A; read; called by t_adv_object_model deleting dtor; image pointer at +0x8c and base_base destruction inlined; map:5108
VA_CHS_1_1(0x00448350, 0x13c)
t_adv_object_model::~t_adv_object_model()
{
    // Body unavailable.
}

// name:A; map symbol; map:5136
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_adv_object_image_24>::t_shared_ptr<t_adv_object_image_24>(
    std::auto_ptr<t_adv_object_image_24> arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; returns +0x94, the raw pointer of the shared image at +0x8c; called by t_adv_object_model ctor to convert the _24 image; map:5137
VA_CHS_1_1(0x004486f0, 0x7)
t_adv_object_image_24 const& t_adv_object_model_base<t_adv_object_image_24>::get_image() const
{
    // Body unavailable.
}

// confidence:A; read; assigns a by-value 12-byte linked shared pointer to the image at +0x8c and destroys the argument; ret 12; map:5138
VA_CHS_1_1(0x00448700, 0xff)
void t_adv_object_model_base<t_adv_object_image_24>::set_image(t_shared_ptr<t_adv_object_image_24> arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5139
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_adv_object_image_24>::~t_shared_ptr<t_adv_object_image_24>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_adv_object_image>::t_shared_ptr<t_adv_object_image>(
    t_shared_ptr<t_adv_object_image> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; self-links a t_shared_ptr and takes the pointer of a by-value auto_ptr (ret 8); used for the _24 image in read and the converted image in the ctor; shares its body with map 5136; map:5141
VA_CHS_1_1(0x00448800, 0x11)
t_shared_ptr<t_adv_object_image>::t_shared_ptr<t_adv_object_image>(std::auto_ptr<t_adv_object_image> arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5143
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_adv_object_image>::~t_shared_ptr<t_adv_object_image>()
{
    // Body unavailable.
}

// confidence:A; read; takes a by-value t_shared_ptr and a base_base reference (ret 16), copies footprint and vectors, adopts the image at +0x8c; map:5144
VA_CHS_1_1(0x00448820, 0x1cb)
t_adv_object_model_base<t_adv_object_image>::t_adv_object_model_base<t_adv_object_image>(
    t_shared_ptr<t_adv_object_image> arg_0,
    t_adv_object_model_base_base const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5145
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24>::~t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:5146
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24>::visit(
    t_underlay_adv_object_image_24 const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5147
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24>::visit(
    t_underlay_adv_object_image_24& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5148
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24>::visit(
    t_overlay_adv_object_image_24 const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5149
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24>::visit(
    t_overlay_adv_object_image_24& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5154
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_adv_object_model_base<t_adv_object_image>")

// confidence:A; read; slot 0 of t_adv_object_model_base<t_adv_object_image>; calls 48150, frees on bit 0; shares its body with map 5154; map:5155
VA_CHS_1_1_COMPGEN(0x004489f0, 0x1e, VECTOR_DELETING_DTOR, "t_adv_object_model_base<t_adv_object_image>")

// name:A; map symbol; map:5156
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_model_base_base::t_adv_object_model_base_base(t_adv_object_model_base_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5157
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_footprint::t_footprint(t_footprint const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5161
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_image_24* t_shared_ptr<t_adv_object_image_24>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5162
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_adv_object_image_24>& t_shared_ptr<t_adv_object_image_24>::operator=(
    t_shared_ptr<t_adv_object_image_24> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5163
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_image_24& t_shared_ptr<t_adv_object_image_24>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5164
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_adv_object_image_24>::set(t_adv_object_image_24* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5165
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_adv_object_image_24>::construct(t_adv_object_image_24* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5166
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_adv_object_image>::set(t_adv_object_image* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5167
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_adv_object_image>::add_link(t_shared_ptr_base const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5168
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_adv_object_image>::construct(t_adv_object_image* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5169
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_adv_object_image_24>::assign(t_adv_object_image_24* arg_0, t_shared_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:5170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_adv_object_image_24>::add_link(t_shared_ptr_base const& arg_0) const
{
    // Body unavailable.
}

// === .rdata (8 symbols) ===

// name:A; map symbol; map:42937
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_adv_object_model_24>::prefix; // Initial value unavailable.

// name:A; map symbol; map:42938
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_adv_object_model_24>::extension; // Initial value unavailable.

// name:A; map symbol; map:42939
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_image_writer::`vftable'")

// name:A; map symbol; map:42940
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_image_visitor_24::`vftable'")

// name:A; map symbol; map:42941
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24>::`vftable'")

// confidence:A; rtti-name; map:42942
DATA_CHS_1_1_COMPGEN(0x008ddf0c, "const t_adv_object_model::`vftable'")

// confidence:A; rtti-name; map:42943
DATA_CHS_1_1_COMPGEN(0x008ddf40, "const t_adv_object_model_base_base::`vftable'")

// confidence:A; rtti-name; map:42944
DATA_CHS_1_1_COMPGEN(0x008ddf74, "const t_adv_object_model_base<t_adv_object_image>::`vftable'")

// === .rdata$r (26 symbols) ===

// name:A; map symbol; map:48182
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24>::`RTTI Base Class Descriptor at (0, -1, 0, 9)'")

// name:A; map symbol; map:48183
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_adv_object_image_visitor_24::`RTTI Base Class Descriptor at (0, -1, 0, 9)'")

// name:A; map symbol; map:48184
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_adv_object_image_writer::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:48185
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_adv_object_image_writer::`RTTI Base Class Array'")

// name:A; map symbol; map:48186
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_adv_object_image_writer::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48187
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_image_writer::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48188
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:48189
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_adv_object_image_visitor_24::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:48190
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_adv_object_image_visitor_24::`RTTI Base Class Array'")

// name:A; map symbol; map:48191
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_adv_object_image_visitor_24::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48192
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_image_visitor_24::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48193
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24>::`RTTI Base Class Array'")

// name:A; map symbol; map:48194
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48195
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_object_model_base_base@@;bcd=505438;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48196
DATA_CHS_1_1_COMPGEN(0x00905438, "t_adv_object_model_base_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_adv_object_model_base@Vt_adv_object_image@@@@;bcd=505450;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48197
DATA_CHS_1_1_COMPGEN(0x00905450, "t_adv_object_model_base<t_adv_object_image>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_object_model@@;bcd=505468;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48198
DATA_CHS_1_1_COMPGEN(0x00905468, "t_adv_object_model::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_object_model@@;vft=4ddf0c;col=5054a8;td=5a20e0;chd=505498;offset=0;cdOffset=0;validated-hierarchy; map:48199
DATA_CHS_1_1_COMPGEN(0x00905480, "t_adv_object_model::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_object_model@@;vft=4ddf0c;col=5054a8;td=5a20e0;chd=505498;offset=0;cdOffset=0;validated-hierarchy; map:48200
DATA_CHS_1_1_COMPGEN(0x00905498, "t_adv_object_model::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_object_model@@;vft=4ddf0c;col=5054a8;td=5a20e0;chd=505498;offset=0;cdOffset=0;validated-hierarchy; map:48201
DATA_CHS_1_1_COMPGEN(0x009054a8, "const t_adv_object_model::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_object_model_base_base@@;vft=4ddf40;col=5054e0;td=5a2070;chd=5054d0;offset=0;cdOffset=0;validated-hierarchy; map:48202
DATA_CHS_1_1_COMPGEN(0x009054c0, "t_adv_object_model_base_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_object_model_base_base@@;vft=4ddf40;col=5054e0;td=5a2070;chd=5054d0;offset=0;cdOffset=0;validated-hierarchy; map:48203
DATA_CHS_1_1_COMPGEN(0x009054d0, "t_adv_object_model_base_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_object_model_base_base@@;vft=4ddf40;col=5054e0;td=5a2070;chd=5054d0;offset=0;cdOffset=0;validated-hierarchy; map:48204
DATA_CHS_1_1_COMPGEN(0x009054e0, "const t_adv_object_model_base_base::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_adv_object_model_base@Vt_adv_object_image@@@@;vft=4ddf74;col=505518;td=5a20a0;chd=505508;offset=0;cdOffset=0;validated-hierarchy; map:48205
DATA_CHS_1_1_COMPGEN(0x009054f8, "t_adv_object_model_base<t_adv_object_image>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_adv_object_model_base@Vt_adv_object_image@@@@;vft=4ddf74;col=505518;td=5a20a0;chd=505508;offset=0;cdOffset=0;validated-hierarchy; map:48206
DATA_CHS_1_1_COMPGEN(0x00905508, "t_adv_object_model_base<t_adv_object_image>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_adv_object_model_base@Vt_adv_object_image@@@@;vft=4ddf74;col=505518;td=5a20a0;chd=505508;offset=0;cdOffset=0;validated-hierarchy; map:48207
DATA_CHS_1_1_COMPGEN(0x00905518, "const t_adv_object_model_base<t_adv_object_image>::`RTTI Complete Object Locator'")

// === .data (11 symbols) ===

// name:A; map symbol; map:57516
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "point.column >= 0&& point.colum...")

// name:A; map symbol; map:57517
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "point.row >= 0&& point.row < m_...")

// name:A; map symbol; map:57518
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "point.column >= 0&& point.colum...")

// name:A; map symbol; map:57519
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "point.row >= 0&& point.row <= m...")

// name:A; map symbol; map:57520
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\adv_object_model.cp...")

// name:A; map symbol; map:57521
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_adv_object_image_visitor_base<t_overlay_adv_object_image_24, t_underlay_adv_object_image_24> `RTTI Type Descriptor'")

// name:A; map symbol; map:57522
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_adv_object_image_visitor_24 `RTTI Type Descriptor'")

// name:A; map symbol; map:57523
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_adv_object_image_writer `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_object_model_base_base@@;td=5a2070;validated-header; map:57524
DATA_CHS_1_1_COMPGEN(0x009a2070, "t_adv_object_model_base_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_adv_object_model_base@Vt_adv_object_image@@@@;td=5a20a0;validated-header; map:57525
DATA_CHS_1_1_COMPGEN(0x009a20a0, "t_adv_object_model_base<t_adv_object_image> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_object_model@@;td=5a20e0;validated-header; map:57526
DATA_CHS_1_1_COMPGEN(0x009a20e0, "t_adv_object_model `RTTI Type Descriptor'")
