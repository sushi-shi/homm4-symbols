// abstract_adv_actor.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\abstract_adv_actor.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 186/361 (A:171 B:11 C:4); unaccounted 175; skipped std 17.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (251 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71471; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004024c0, 0x15, STATIC_INIT_DISPATCH, "abstract_adv_actor#1")

// name:C; dyninit; see ledger; map:71472
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_adv_actor#1")

// confidence:C; dyninit-init; owner-conf-C; map:71473; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004024e0, 0x11, STATIC_INIT_DISPATCH, "abstract_adv_actor#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:71474; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00402500, 0x139, STATIC_CTOR, "abstract_adv_actor#2")

// name:C; dyninit; see ledger; map:71475
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "abstract_adv_actor#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:71476; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00402640, 0xa, STATIC_DTOR, "abstract_adv_actor#2")

namespace {

// name:A; map symbol; map:85
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point get_base_point(t_animation const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:86
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_highlight_subimage::t_highlight_subimage()
{
    // Body unavailable.
}

// name:A; map symbol; map:87
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_highlight_subimage::compute_frame(unsigned long arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:88
VA_CHS_1_1(0x00402740, 0x194)
void t_highlight_subimage::draw_to(
    int arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    int arg_4
) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:89
VA_CHS_1_1(0x004028e0, 0xbb)
void t_highlight_subimage::draw_to(
    int arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:90
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_highlight_subimage::get_depth_offset() const
{
    // Body unavailable.
}

// name:A; map symbol; map:91
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_highlight_subimage::get_frame_count() const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the t_highlight_subimage vtable, no argument beside the hidden rect: t_bitmap_group::get_rect() plus static offset (0,16) minus the base point at +0xc; map:92
VA_CHS_1_1(0x004029a0, 0x99)
t_screen_rect t_highlight_subimage::get_rect() const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the t_highlight_subimage vtable, takes a frame number: rect of layer frames[param] plus static offset (0,16) minus the base point; map:93
VA_CHS_1_1(0x00402a40, 0xa8)
t_screen_rect t_highlight_subimage::get_rect(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:94
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_highlight_subimage::hit_test(int arg_0, t_screen_point const& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:95
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_highlight_subimage::is_underlay() const
{
    // Body unavailable.
}

// confidence:A; read; returns rand() % (frame count * frame delay) of the animation at +8; enable_highlight stores it at +0x14; map:96
VA_CHS_1_1(0x00402af0, 0x3c)
unsigned long t_highlight_subimage::pick_time_offset() const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; copy constructor: copies the color, zeroes both owned pointers, clones the t_adv_object_flag (+4) and the t_highlight_subimage (+8) of the source; map:97
VA_CHS_1_1(0x00402b30, 0x175)
abstract_adv_actor_details::t_impl::t_impl(abstract_adv_actor_details::t_impl const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:98
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_adv_actor_details::t_impl& abstract_adv_actor_details::t_impl::operator=(
    abstract_adv_actor_details::t_impl const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; takes only the vbase flag (ret 4) and no source object; takes the static default body of the copy-on-write impl and stores the t_abstract_adv_actor vftables, so it is the default constructor; map:99
VA_CHS_1_1(0x00402cd0, 0xb8)
t_abstract_adv_actor::t_abstract_adv_actor()
{
    // Body unavailable.
}

// name:A; map symbol; map:100
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adv_actor::t_abstract_adv_actor(t_abstract_adv_actor const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores both t_abstract_adv_actor vftables, releases the copy-on-write impl and its flag and highlight; called by the deleting dtor 49b0; map:101
VA_CHS_1_1(0x00402db0, 0x99)
t_abstract_adv_actor::~t_abstract_adv_actor()
{
    // Body unavailable.
}

// confidence:A; read; accept in slot 2 (non-const overload, slots are in reverse order of declaration): passes this to the visitor's slot +0x10, first of the two accept bodies as in the source; map:102
VA_CHS_1_1(0x00402e50, 0x12)
void t_abstract_adv_actor::accept(t_abstract_adv_object_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; accept const in slot 1: passes this to the visitor's slot +0xc, the const visit next to the non-const +0x10 used by 2e50; map:103
VA_CHS_1_1(0x00402e70, 0x12)
void t_abstract_adv_actor::accept(t_abstract_adv_object_visitor& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; true when do_animates (+0xc) is true or the flag's or the highlight's frame count is above 1; map:104
VA_CHS_1_1(0x00402e90, 0x5a)
bool t_abstract_adv_actor::animates() const
{
    // Body unavailable.
}

// confidence:A; read; ret 24 = (subimage, time, rect, bitmap, point, flags): subimage 0 draws the highlight, next one do_draw_to, last one the flag, all with a clip rect; map:105
VA_CHS_1_1(0x00402ef0, 0x175)
void t_abstract_adv_actor::draw_subimage_to(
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

// confidence:A; read; ret 16 = (subimage, time, bitmap, point): same highlight / actor / flag choice as 2ef0 but without a clip rect; map:106
VA_CHS_1_1(0x00403070, 0x104)
void t_abstract_adv_actor::draw_subimage_to(
    int arg_0,
    unsigned long arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; ret 16 = (time, rect, bitmap, point): draws highlight, then the actor through +0x14, then the flag, with the rect shifted by the frame offset; map:107
VA_CHS_1_1(0x00403180, 0x178)
void t_abstract_adv_actor::draw_to(
    unsigned long arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; ret 12 = (time, bitmap, point): draws highlight, actor through +0x10, then the flag, without a clip rect; map:108
VA_CHS_1_1(0x00403340, 0xf7)
void t_abstract_adv_actor::draw_to(
    unsigned long arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; bool argument: true creates a t_highlight_subimage with a random time offset in impl+0xc, false deletes it; map:109
VA_CHS_1_1(0x00403440, 0x181)
void t_abstract_adv_actor::enable_highlight(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; gets the actor model through +4 and returns model + 0x18c, or null; map:110
VA_CHS_1_1(0x004035d0, 0x16)
t_footprint const& t_abstract_adv_actor::get_footprint() const
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of the primary t_abstract_adv_actor vftable; writes a (0,0) point through the hidden result pointer, between get_footprint 35d0 and get_rect 3610; map:111
VA_CHS_1_1(0x004035f0, 0x14)
t_screen_point t_abstract_adv_actor::get_frame_offset() const
{
    // Body unavailable.
}

// confidence:A; read; ret 4, only the hidden rect: unions do_get_rect (+0x1c) with the flag's and highlight's get_rect() shifted by the frame offset; map:112
VA_CHS_1_1(0x00403610, 0x12a)
t_screen_rect t_abstract_adv_actor::get_rect() const
{
    // Body unavailable.
}

// confidence:A; read; ret 8, takes a time: unions do_get_rect(time) (+0x18) with the flag's and highlight's rect of the frame computed from the time; map:113
VA_CHS_1_1(0x00403740, 0x16d)
t_screen_rect t_abstract_adv_actor::get_rect(unsigned long arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns 1 + (flag != 0) + (highlight != 0); map:114
VA_CHS_1_1(0x004038b0, 0x21)
int t_abstract_adv_actor::get_subimage_count() const
{
    // Body unavailable.
}

// confidence:A; read; one int argument ignored: returns the negated value read from the actor model (28660), slot 19; map:115
VA_CHS_1_1(0x004038e0, 0x15)
int t_abstract_adv_actor::get_subimage_depth_offset(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; ret 8 = hidden rect + subimage: subimage 0 is the highlight, then do_get_rect, then the flag, shifted by the frame offset; map:116
VA_CHS_1_1(0x00403900, 0xda)
t_screen_rect t_abstract_adv_actor::get_subimage_rect(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; ret 12 = hidden rect + subimage + time: like 3900 but uses the frame computed from the time; map:117
VA_CHS_1_1(0x004039e0, 0xe7)
t_screen_rect t_abstract_adv_actor::get_subimage_rect(int arg_0, unsigned long arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; ORs do_hit_test (+0x20) with t_adv_object_flag::hit_test and with t_bitmap_layer::contains on the highlight frame; map:118
VA_CHS_1_1(0x00403ad0, 0x161)
bool t_abstract_adv_actor::hit_test(unsigned long arg_0, t_screen_point const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; returns whether the highlight pointer at impl+0xc, which enable_highlight sets, is non-null; map:119
VA_CHS_1_1(0x00403c40, 0x10)
bool t_abstract_adv_actor::is_highlighted() const
{
    // Body unavailable.
}

// confidence:A; read; true when do_needs_redrawing (+0x24) is true or the flag's or highlight's frame differs between the two times; map:120
VA_CHS_1_1(0x00403c50, 0xc3)
bool t_abstract_adv_actor::needs_redrawing(unsigned long arg_0, unsigned long arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; per subimage: highlight frame count > 1, do_animates (+0xc), or flag frame count > 1; map:121
VA_CHS_1_1(0x00403d20, 0x6f)
bool t_abstract_adv_actor::subimage_animates(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:122
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_adv_actor::subimage_is_underlay(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; per subimage: compares the frame numbers computed from the two times, middle subimage uses do_needs_redrawing (+0x24); map:123
VA_CHS_1_1(0x00403d90, 0xc0)
bool t_abstract_adv_actor::subimage_needs_redrawing(int arg_0, unsigned long arg_1, unsigned long arg_2) const
{
    // Body unavailable.
}

// name:A; map symbol; map:124
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adv_actor& t_abstract_adv_actor::operator=(t_abstract_adv_actor const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the actor vtable, no arguments: when the color is not 6 rebuilds the t_adv_object_flag from the new model and stores it in the impl; map:125
VA_CHS_1_1(0x00403e50, 0xfd)
void t_abstract_adv_actor::on_model_changed()
{
    // Body unavailable.
}

// confidence:A; read; compares the t_player_color argument with impl+4, builds a t_adv_object_flag for it (none for 6) and stores both; map:126
VA_CHS_1_1(0x00403f50, 0x112)
void t_abstract_adv_actor::set_flag_color(t_player_color arg_0)
{
    // Body unavailable.
}

// confidence:A; read; for the subimage that is the actor itself returns do_visible_through_obstacles (+0x28), false for highlight and flag; map:127
VA_CHS_1_1(0x00404070, 0x28)
bool t_abstract_adv_actor::visible_through_obstacles(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:128
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_adv_actor::do_visible_through_obstacles() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71477; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004044d0, 0x20)
// abstract_adv_actor$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71479; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00404920, 0x20)
// abstract_adv_actor$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:71480
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>::g_default_body_ref")

// confidence:A; read; stores two dword arguments and returns this: the ctor makes a t_screen_point(0, 0) with it for t_material_display::init; choose_skill_level_cheat builds a t_skill(type, mastery) with the merged copy; shares its body with map 3605; map:129
VA_CHS_1_1(0x0058d980, 0x12)
t_screen_point::t_screen_point(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:130
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_animation_cache::t_animation_cache(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:131
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_animation_cache)

// name:A; map symbol; map:132
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_animation_cache)

// name:A; map symbol; map:133
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_animation_cache::~t_animation_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:134
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_conversion_cache<t_animation_24, t_animation>::~t_conversion_cache<t_animation_24, t_animation>()
{
    // Body unavailable.
}

// name:A; map symbol; map:135
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_cache<t_animation>::~t_resource_cache<t_animation>()
{
    // Body unavailable.
}

// name:A; map symbol; map:136
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point const& t_animation_base::get_base_point() const
{
    // Body unavailable.
}

// name:A; map symbol; map:137
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_animation_base::x_is_valid() const
{
    // Body unavailable.
}

// name:A; map symbol; map:138
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_animation_base::y_is_valid() const
{
    // Body unavailable.
}

// name:A; map symbol; map:139
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_highlight_subimage)

// confidence:B; anchor; virtual; map:140
VA_CHS_1_1_COMPGEN(0x00402650, 0x1e, SCALAR_DELETING_DTOR, t_highlight_subimage)

// confidence:A; read; only stores vftable t_adv_object_subimage; called by the 16-bit build_subimage_vector; map:141
VA_CHS_1_1(0x0075ac30, 0x9)
t_adv_object_subimage::t_adv_object_subimage()
{
    // Body unavailable.
}

// name:A; map symbol; map:142
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_subimage::~t_adv_object_subimage()
{
    // Body unavailable.
}

// name:A; map symbol; map:143
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_subimage_base::~t_adv_object_subimage_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:144
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_object_subimage_base)

// confidence:A; read; tests bit 0, stores vftable t_adv_object_subimage_base, frees; slot 0 of that class; shares its body with map 144; map:145
VA_CHS_1_1_COMPGEN(0x00402670, 0x20, VECTOR_DELETING_DTOR, t_adv_object_subimage_base)

namespace {

// confidence:A; read; called by the t_highlight_subimage deleting dtor 2650; releases the cached animation pointer at +4 and ends on vftable t_adv_object_subimage_base; map:146
VA_CHS_1_1(0x00402690, 0x89)
t_highlight_subimage::~t_highlight_subimage()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:147
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_object_subimage)

// confidence:A; read; deleting dtor in slot 0 of t_adv_object_subimage and of the overlay/underlay subimage vtables: calls the subimage dtor 43da50, frees on bit 0; shares its body with map 147,31287,31288,31306,31307,31366,31367,40477,40478,40490,40491; map:148
VA_CHS_1_1_COMPGEN(0x00402720, 0x1e, SCALAR_DELETING_DTOR, t_adv_object_subimage)

// name:A; map symbol; map:149
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_subimage_base::t_adv_object_subimage_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_animation_base::get_frame_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:151
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_animation_base::get_frame_delay() const
{
    // Body unavailable.
}

// name:A; map symbol; map:152
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point operator+(t_screen_point const& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; adds the argument's two dwords to this and returns this; used here on t_screen_point offsets (merged with the map point version); shares its body with map 442; map:153
VA_CHS_1_1(0x00427d00, 0x1e)
t_screen_point& t_screen_point::operator+=(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; free function with hidden result in ECX: stores *EDX - *stack for two ints; right_click code subtracts window and mouse positions with it (inlined to_client); map:154
VA_CHS_1_1(0x00439890, 0x20)
t_screen_point operator-(t_screen_point const& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; subtracts the argument's x and y from *this and returns it: t_screen_point -=; map:155
VA_CHS_1_1(0x004a02a0, 0x1e)
t_screen_point& t_screen_point::operator-=(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the first two dwords of this to the hidden return pointer; draw_to applies it to a t_screen_rect to get the point it adds: top_left; map:156
VA_CHS_1_1(0x00428000, 0x11)
t_screen_point t_screen_rect::top_left() const
{
    // Body unavailable.
}

// confidence:A; read; ECX = hidden rect, EDX = rect, stack = point, ret 4; subtracts the point's x from left/right and y from top/bottom: operator-(t_screen_rect, t_screen_point); map:157
VA_CHS_1_1(0x00428020, 0x37)
t_screen_rect operator-(t_screen_rect const& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; subtracts point x from fields 0 and 8 and point y from fields 4 and 0xc of the rect in ECX and returns it: t_screen_rect::operator-=; map:158
VA_CHS_1_1(0x00403300, 0x33)
t_screen_rect& t_screen_rect::operator-=(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; compares left<right, right>left, top<bottom, bottom>top of the two rects in ecx and edx and returns 1 or 0; also called by t_sorted_clip_list::intersect; map:159
VA_CHS_1_1(0x00710e60, 0x30)
bool intersect(t_screen_rect const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; writes max of left/top and min of right/bottom of two rects into the hidden result: intersection; map:160
VA_CHS_1_1(0x00407160, 0x4c)
t_screen_rect intersection(t_screen_rect const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:161
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect::t_screen_rect(int arg_0, int arg_1, int arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; copies the 16-byte rect at +0x18 to a hidden result; +0x18 is the rect of the layers t_bitmap_group::find returns; map:162
VA_CHS_1_1(0x004a4f40, 0x24)
t_screen_rect t_bitmap_layer::get_rect() const
{
    // Body unavailable.
}

// confidence:A; read; ret 0x20: rect by value (16), bitmap, point by value (8), int alpha; this is a t_bitmap_layer from the image vector, uses draw slot 0x20 at alpha 15, else 0x1c, nothing at 0; map:163
VA_CHS_1_1(0x00428060, 0x7f)
void t_bitmap_layer::draw_to(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2,
    int arg_3
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:164
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_animation::get_frame(int arg_0) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:165
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point const& t_highlight_subimage::get_offset()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; dyninit; see ledger; map:166
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, t_highlight_subimage::get_offset::k_offset)

// confidence:A; read; calls the layer's virtual rect draw with its own rect +0x18, the bitmap argument and the by-value point plus the rect's origin; the window constructor draws the preset backdrop with it; map:167
VA_CHS_1_1(0x0056f8c0, 0x4b)
void t_bitmap_layer::draw_to(t_abstract_bitmap<unsigned short>& arg_0, t_screen_point arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; writes rect (EDX) + point (stack) into the hidden result in ECX: operator+(t_screen_rect, t_screen_point); map:168
VA_CHS_1_1(0x00407120, 0x37)
t_screen_rect operator+(t_screen_rect const& arg_0, t_screen_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; adds point x to fields 0 and 8 and point y to fields 4 and 0xc of the rect in ECX and returns it: t_screen_rect::operator+=; map:169
VA_CHS_1_1(0x004070e0, 0x33)
t_screen_rect& t_screen_rect::operator+=(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_flag::t_adv_object_flag(t_adv_object_flag const& arg_0)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:171
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_highlight_subimage::t_highlight_subimage(t_highlight_subimage const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:172
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_object_flag)

// confidence:B; anchor; virtual; map:173
VA_CHS_1_1_COMPGEN(0x00402cb0, 0x1e, VECTOR_DELETING_DTOR, t_adv_object_flag)

// name:A; map symbol; map:174
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_subimage::t_adv_object_subimage(t_adv_object_subimage const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:175
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_subimage_base::t_adv_object_subimage_base(t_adv_object_subimage_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:176
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_adv_object::t_abstract_adv_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:177
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_abstract_adv_object)

// confidence:A; read; deleting dtor in slot 0 of t_abstract_adv_object, calls ~t_abstract_adv_object 4b30; shares its body with map 177; map:178
VA_CHS_1_1_COMPGEN(0x00402d90, 0x1e, VECTOR_DELETING_DTOR, t_abstract_adv_object)

// confidence:A; read; minimum of the left/top and maximum of the right/bottom of two rects into the hidden pointer: get_extent; map:179
VA_CHS_1_1(0x004289c0, 0x4c)
t_screen_rect get_extent(t_screen_rect const& arg_0, t_screen_rect const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:180
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point const& t_adv_actor_model::get_flag_offset() const
{
    // Body unavailable.
}

// name:A; map symbol; map:181
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point const& t_adv_actor_model_definition::get_flag_offset() const
{
    // Body unavailable.
}

// name:A; map symbol; map:182
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_adv_actor_details::t_impl const* t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>::get_const(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:183
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_adv_actor_details::t_impl& t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>::operator*()
{
    // Body unavailable.
}

// name:A; map symbol; map:184
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_adv_actor_details::t_impl const& t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:185
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_adv_actor_details::t_impl* t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>::operator->()
{
    // Body unavailable.
}

// name:A; map symbol; map:186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_adv_actor_details::t_impl const* t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>::operator->(

) const
{
    // Body unavailable.
}

// confidence:A; read; copy constructor of the cached pointer: null cache, copies the object pointer, add_references the new cache and calls its slot +8; 2b30 calls it for the flag's animation at +4; map:188
VA_CHS_1_1(0x004040a0, 0x9e)
t_cached_ptr<t_animation>::t_cached_ptr<t_animation>(t_cached_ptr<t_animation> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:189
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_base* t_cached_ptr_base::get_cache() const
{
    // Body unavailable.
}

// confidence:A; read; null check on the t_abstract_cache_base argument, then its slot 2 add_reference under the lock at +8; this unused, ret 4: t_cached_ptr_base::add_reference; map:190
VA_CHS_1_1(0x004279b0, 0x27)
void t_cached_ptr_base::add_reference(t_abstract_cache_base* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:193
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr_base::t_cached_ptr_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:194
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr_base::~t_cached_ptr_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:195
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_base>::~t_counted_ptr<t_abstract_cache_base>()
{
    // Body unavailable.
}

// name:A; map symbol; map:196
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr_base::~t_counted_ptr_base()
{
    // Body unavailable.
}

// confidence:A; read; this is the counted object itself: decrements its count at +4 and calls the deleting dtor when it reaches 0, null-safe; map:197
VA_CHS_1_1(0x00404360, 0x14)
void t_counted_object::remove_reference() const
{
    // Body unavailable.
}

// name:A; map symbol; map:198
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_adv_actor_details::t_impl const* t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:200
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>::t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>(
    t_copy_on_write_ptr<abstract_adv_actor_details::t_impl> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:201
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>::t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:202
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>::~t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:203
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_adv_actor_details::t_impl* t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>::get()
{
    // Body unavailable.
}

// name:A; map symbol; map:204
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>& t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>::operator=(
    t_copy_on_write_ptr<abstract_adv_actor_details::t_impl> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:205
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_base>::t_counted_ptr<t_abstract_cache_base>()
{
    // Body unavailable.
}

// name:A; map symbol; map:206
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr_base::t_counted_ptr_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:207
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_base>& t_counted_ptr<t_abstract_cache_base>::operator=(
    t_abstract_cache_base* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:208
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr_base& t_counted_ptr_base::operator=(t_counted_object const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; increments the refcount at +4 of this unless this is null; the list copy calls it on each copied object pointer; map:209
VA_CHS_1_1(0x00571000, 0x8)
void t_counted_object::add_reference() const
{
    // Body unavailable.
}

// name:A; map symbol; map:210
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_base* t_counted_ptr<t_abstract_cache_base>::operator t_abstract_cache_base*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:211
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer* t_shared_ptr<t_bitmap_layer>::get() const
{
    // Body unavailable.
}

// confidence:A; read; destructor of the cached animation pointer: under t_data_lock calls the cache's slot +0xc, then drops the counted reference; map:212
VA_CHS_1_1(0x00404140, 0x74)
t_cached_ptr<t_animation>::~t_cached_ptr<t_animation>()
{
    // Body unavailable.
}

// confidence:A; read; null test, then lock, virtual slot 3 of the cache and unlock; the counterpart add_reference calls slot 2. this is not used; map:213
VA_CHS_1_1(0x00410e60, 0x27)
void t_cached_ptr_base::remove_reference(t_abstract_cache_base* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:214
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_animation* t_cached_ptr<t_animation>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:215
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_animation* t_cached_ptr<t_animation>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:216
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_animation& t_cached_ptr<t_animation>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:217
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_animation>::~t_abstract_cache<t_animation>()
{
    // Body unavailable.
}

// confidence:A; read; locks the cache data at +4, add_reference, do_get(progress handler) through +0x10, wraps the result in a t_cached_ptr returned through the hidden pointer; map:218
VA_CHS_1_1(0x004041c0, 0x196)
t_cached_ptr<t_animation> t_abstract_cache<t_animation>::get(t_progress_handler* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:219
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_counted_ptr_base::operator!=(t_counted_object const* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; stores t_conversion_cache<t_animation_24,t_animation> vftable, allocates its cache data (0x48) from the string argument, ref-counted at +4, raw pointer at +8; string const & ctor; map:220
VA_CHS_1_1(0x00445e80, 0xca)
t_conversion_cache<t_animation_24, t_animation>::t_conversion_cache<t_animation_24, t_animation>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:221
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_adv_object_flag>::t_owned_ptr<t_adv_object_flag>(t_adv_object_flag* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:222
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_uncopyable::t_uncopyable()
{
    // Body unavailable.
}

// name:A; map symbol; map:223
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_adv_object_flag>::~t_owned_ptr<t_adv_object_flag>()
{
    // Body unavailable.
}

// name:A; map symbol; map:224
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_flag* t_owned_ptr<t_adv_object_flag>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:225
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_adv_object_flag>::reset(t_adv_object_flag* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:226
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_adv_object_flag>::swap(t_owned_ptr<t_adv_object_flag>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:227
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_flag& t_owned_ptr<t_adv_object_flag>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:228
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_flag* t_owned_ptr<t_adv_object_flag>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:229
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_highlight_subimage>::t_owned_ptr<t_highlight_subimage>(t_highlight_subimage* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:230
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_highlight_subimage>::~t_owned_ptr<t_highlight_subimage>()
{
    // Body unavailable.
}

// name:A; map symbol; map:231
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_highlight_subimage* t_owned_ptr<t_highlight_subimage>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:232
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_highlight_subimage>::reset(t_highlight_subimage* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:233
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_highlight_subimage>::swap(t_owned_ptr<t_highlight_subimage>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:234
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_highlight_subimage& t_owned_ptr<t_highlight_subimage>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:235
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_highlight_subimage* t_owned_ptr<t_highlight_subimage>::operator->() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:236
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_subimage_helper(
    t_abstract_adv_actor const& arg_0,
    t_highlight_subimage const& arg_1,
    unsigned long arg_2,
    t_screen_rect const& arg_3,
    t_abstract_bitmap<unsigned short>& arg_4,
    t_screen_point const& arg_5,
    int arg_6
)
{
    // Body unavailable.
}

// name:A; map symbol; map:237
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_subimage_helper(
    t_abstract_adv_actor const& arg_0,
    t_adv_object_flag const& arg_1,
    unsigned long arg_2,
    t_screen_rect const& arg_3,
    t_abstract_bitmap<unsigned short>& arg_4,
    t_screen_point const& arg_5,
    int arg_6
)
{
    // Body unavailable.
}

// name:A; map symbol; map:238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_subimage_helper(
    t_abstract_adv_actor const& arg_0,
    t_highlight_subimage const& arg_1,
    unsigned long arg_2,
    t_abstract_bitmap<unsigned short>& arg_3,
    t_screen_point const& arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:239
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void draw_subimage_helper(
    t_abstract_adv_actor const& arg_0,
    t_adv_object_flag const& arg_1,
    unsigned long arg_2,
    t_abstract_bitmap<unsigned short>& arg_3,
    t_screen_point const& arg_4
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:240
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "copy_on_write_ptr_details::t_body<abstract_adv_actor_details::t_impl>")

// name:A; map symbol; map:241
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache<t_animation>")

// name:A; map symbol; map:242
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache<t_animation>")

// name:A; map symbol; map:243
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_animation>>::~t_counted_ptr<t_abstract_cache_data<t_animation>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:244
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_conversion_cache<t_animation_24, t_animation>")

// name:A; map symbol; map:245
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_conversion_cache<t_animation_24, t_animation>")

// confidence:A; read; called before operator delete on a copy-on-write body: skips the count at +0 and runs the inlined ~t_impl on +4 (deletes highlight, then flag); map:246
VA_CHS_1_1(0x00404380, 0x58)
copy_on_write_ptr_details::t_body<abstract_adv_actor_details::t_impl>::~t_body<abstract_adv_actor_details::t_impl>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:247
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_adv_actor_details::t_impl::~t_impl()
{
    // Body unavailable.
}

// name:A; map symbol; map:248
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<abstract_adv_actor_details::t_impl>* t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>::get_default_body(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:249
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>::split()
{
    // Body unavailable.
}

// name:A; map symbol; map:250
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_animation>::t_cached_ptr<t_animation>(t_animation* arg_0, t_abstract_cache_base* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:251
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_animation>>::t_counted_ptr<t_abstract_cache_data<t_animation>>(
    t_abstract_cache_data<t_animation>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:252
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr_base::t_counted_ptr_base(t_counted_object const* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:253
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_animation>* t_counted_ptr<t_abstract_cache_data<t_animation>>::operator t_abstract_cache_data<t_animation>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:254
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_animation>* t_counted_ptr<t_abstract_cache_data<t_animation>>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:255
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_cache<t_animation>::t_resource_cache<t_animation>()
{
    // Body unavailable.
}

// name:A; map symbol; map:256
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_resource_cache<t_animation>::set(t_abstract_resource_cache_data<t_animation>* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls the t_abstract_resource_cache_base constructor with the string argument on +0x10 and stores both t_conversion_cache_data<t_animation_24, t_animation> vftables; map:257
VA_CHS_1_1(0x004f85a0, 0x80)
t_conversion_cache_data<t_animation_24, t_animation>::t_conversion_cache_data<t_animation_24, t_animation>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:258
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_resource_cache_data<t_animation>::get_load_cost()
{
    // Body unavailable.
}

// name:A; map symbol; map:259
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_animation>::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:260
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cache_base::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:261
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_animation* t_abstract_resource_cache_data<t_animation>::do_get(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:262
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_animation>::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:263
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_animation>::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:264
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cache_base::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:265
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_resource_cache_data<t_animation>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; returns the literal "animation", slot 3 of t_conversion_cache_data<t_animation_24, t_animation>; map:266
VA_CHS_1_1(0x004043e0, 0x6)
char const* t_conversion_cache_data<t_animation_24, t_animation>::get_prefix() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:267
VA_CHS_1_1(0x004043f0, 0xd6)
t_animation* t_conversion_cache_data<t_animation_24, t_animation>::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:268
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_animation_24& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:271
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_resource_cache<t_animation>")

// name:A; map symbol; map:272
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_resource_cache<t_animation>")

// name:A; map symbol; map:273
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_conversion_cache_data<t_animation_24, t_animation>")

// confidence:A; read; deleting dtor in slot 0 of t_conversion_cache_data<t_animation_24, t_animation>, calls 4570; shares its body with map 273; map:274
VA_CHS_1_1_COMPGEN(0x004044f0, 0x1e, SCALAR_DELETING_DTOR, "t_conversion_cache_data<t_animation_24, t_animation>")

// confidence:A; read; destroys the vector<int> of the base at +0x10, then the vector of 0x68-byte t_bitmap_layer_24 at +4 through their virtual dtors; the local of do_read 43f0; map:275
VA_CHS_1_1(0x00404510, 0x60)
t_animation_24::~t_animation_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:276
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_animation_base::~t_animation_base()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_conversion_cache_data deleting dtor 44f0; the resource-cache-data dtor is inlined into it while that class's own copy is 4700; map:282
VA_CHS_1_1(0x00404570, 0xd7)
t_conversion_cache_data<t_animation_24, t_animation>::~t_conversion_cache_data<t_animation_24, t_animation>()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_abstract_resource_cache_data<t_animation> deleting dtor 46e0; stores that vftable, deletes the data at +0x44, destroys both bases; map:283
VA_CHS_1_1(0x00404700, 0xd7)
t_abstract_resource_cache_data<t_animation>::~t_abstract_resource_cache_data<t_animation>()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_cache_data<t_animation>, destroys the lock at +8, ends on vftable t_counted_object; map:284
VA_CHS_1_1(0x00404670, 0x49)
t_abstract_cache_data<t_animation>::~t_abstract_cache_data<t_animation>()
{
    // Body unavailable.
}

// name:A; map symbol; map:285
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_animation>")

// confidence:A; read; deleting dtor in slot 0 of t_abstract_cache_data<t_animation>, calls 4670; shares its body with map 285; map:286
VA_CHS_1_1_COMPGEN(0x004046c0, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_animation>")

// confidence:A; read; called by the t_abstract_cache_base deleting dtor 294d0; stores that vftable, destroys the lock at +8, falls back to t_counted_object; map:287
VA_CHS_1_1(0x004294f0, 0x43)
t_abstract_cache_base::~t_abstract_cache_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_object::~t_counted_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:289
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_counted_object)

// confidence:A; read; stores vftable t_counted_object, tests bit 0, frees; slot 0 of t_counted_object; shares its body with map 289; map:290
VA_CHS_1_1_COMPGEN(0x00404650, 0x20, VECTOR_DELETING_DTOR, t_counted_object)

// name:A; map symbol; map:291
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_animation>")

// confidence:A; read; deleting dtor in slot 0 of t_abstract_resource_cache_data<t_animation>, calls 4700; shares its body with map 291; map:292
VA_CHS_1_1_COMPGEN(0x004046e0, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_animation>")

// confidence:A; read; called by the t_abstract_resource_cache_base deleting dtor f810: frees the string at +0x1c, drops the counted file at +0x14, then ~t_cache_base; map:293
VA_CHS_1_1(0x004047e0, 0x87)
t_abstract_resource_cache_base::~t_abstract_resource_cache_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:294
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_resource_file>::~t_counted_ptr<t_abstract_resource_file>()
{
    // Body unavailable.
}

// name:A; map symbol; map:295
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group_24::~t_bitmap_group_24()
{
    // Body unavailable.
}

// name:A; map symbol; map:300
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_body<abstract_adv_actor_details::t_impl>::t_body<abstract_adv_actor_details::t_impl>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:301
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
abstract_adv_actor_details::t_impl::t_impl()
{
    // Body unavailable.
}

// confidence:A; read; sets the count to 1 and copy-constructs the t_impl argument at +4; map:302
VA_CHS_1_1(0x00404870, 0x1c)
copy_on_write_ptr_details::t_body<abstract_adv_actor_details::t_impl>::t_body<abstract_adv_actor_details::t_impl>(
    abstract_adv_actor_details::t_impl const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; zeroes the data pointer at +4 and stores vftable t_abstract_cache<t_animation>; map:304
VA_CHS_1_1(0x00404890, 0x10)
t_abstract_cache<t_animation>::t_abstract_cache<t_animation>()
{
    // Body unavailable.
}

// name:A; map symbol; map:305
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_cache<t_animation>::set(t_abstract_cache_data<t_animation>* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftables of t_abstract_resource_cache_data<t_animation>, passes the string argument to t_abstract_resource_cache_base at +0x10; map:306
VA_CHS_1_1(0x004048a0, 0x80)
t_abstract_resource_cache_data<t_animation>::t_abstract_resource_cache_data<t_animation>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:307
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>::g_default_body_ref")

// name:A; dyninit; see ledger; map:308
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_copy_on_write_ptr<abstract_adv_actor_details::t_impl>::g_default_body_ref")

// confidence:A; read; constructor: t_counted_object vftable, count 0, t_data_lock at +8, then the t_abstract_cache_data<t_animation> vftable; not a vector front(); map:309
VA_CHS_1_1(0x00791da0, 0x4c)
t_abstract_cache_data<t_animation>::t_abstract_cache_data<t_animation>()
{
    // Body unavailable.
}

// confidence:A; read; builds t_counted_object and the t_data_lock at +8, then stores the t_abstract_cache_base vftable; map:310
VA_CHS_1_1(0x00429480, 0x4c)
t_abstract_cache_base::t_abstract_cache_base()
{
    // Body unavailable.
}

// confidence:A; read; leaves vftable t_counted_object and zeroes the count at +4: t_counted_object::t_counted_object, called by 17 factories; map:311
VA_CHS_1_1(0x0079c1a0, 0x10)
t_counted_object::t_counted_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:312
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_abstract_cache_base)

// confidence:A; read; slot 0 of the t_abstract_cache_base vftable; calls 294f0 and frees on bit 0; shares its body with map 312; map:313
VA_CHS_1_1_COMPGEN(0x004294d0, 0x1e, SCALAR_DELETING_DTOR, t_abstract_cache_base)

// name:A; map symbol; map:314
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_animation>>::t_counted_ptr<t_abstract_cache_data<t_animation>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:315
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_animation>>& t_counted_ptr<t_abstract_cache_data<t_animation>>::operator=(
    t_abstract_cache_data<t_animation>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:316
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
copy_on_write_ptr_details::t_default_body_ref<abstract_adv_actor_details::t_impl>::~t_default_body_ref<abstract_adv_actor_details::t_impl>(

)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x10 and jumps to 46e0; map:317
VA_CHS_1_1_COMPGEN(0x00404b20, 0x8, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_animation>")

// name:A; map symbol; map:318
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_conversion_cache_data<t_animation_24, t_animation>")

// name:A; map symbol; map:319
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_abstract_adv_actor)

// name:A; map symbol; map:320
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_abstract_adv_actor)

// confidence:A; read; deleting dtor in slot 0 of t_abstract_adv_actor: ~t_abstract_adv_actor 2db0, virtual base dtor 4b30, frees on bit 0; shares its body with map 320; map:321
VA_CHS_1_1_COMPGEN(0x004049b0, 0x2d, VECTOR_DELETING_DTOR, t_abstract_adv_actor)

// name:A; map symbol; map:322
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_abstract_adv_actor::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:323
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::accept`vtordisp{-4, 0}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:324
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::accept`vtordisp{-4, 0}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:325
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::animates`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:326
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::draw_subimage_to`vtordisp{-4, 0}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::draw_subimage_to`vtordisp{-4, 0}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:328
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::draw_to`vtordisp{-4, 0}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:329
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_adv_actor::draw_to`vtordisp{-4, 0}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:330
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_adv_actor::get_footprint`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:331
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_adv_actor::get_rect`vtordisp{-4, 0}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:332
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_adv_actor::get_rect`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:333
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_adv_actor::get_subimage_count`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:334
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_adv_actor::get_subimage_depth_offset`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:335
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_adv_actor::get_subimage_rect`vtordisp{-4, 0}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:336
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_adv_actor::get_subimage_rect`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:337
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::hit_test`vtordisp{-4, 0}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:338
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::needs_redrawing`vtordisp{-4, 0}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:339
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::subimage_animates`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:340
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::subimage_is_underlay`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:341
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::subimage_needs_redrawing`vtordisp{-4, 0}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:342
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_adv_actor::visible_through_obstacles`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (19 symbols) ===

// confidence:A; rtti-name; map:42480
DATA_CHS_1_1_COMPGEN(0x008d836c, "const t_animation_cache::`vftable'")

// confidence:A; rtti-name; map:42481
DATA_CHS_1_1_COMPGEN(0x008d83b8, "const t_highlight_subimage::`vftable'")

// confidence:A; rtti-name; map:42482
DATA_CHS_1_1_COMPGEN(0x008d83d8, "const t_adv_object_subimage::`vftable'")

// confidence:A; rtti-name; map:42483
DATA_CHS_1_1_COMPGEN(0x008d83f8, "const t_adv_object_subimage_base::`vftable'")

// confidence:A; rtti-name; map:42484
DATA_CHS_1_1_COMPGEN(0x008d8410, "const t_adv_object_flag::`vftable'")

// confidence:B; rtti-order; map:42485
DATA_CHS_1_1_COMPGEN(0x008d8430, "const t_abstract_adv_actor::`vftable'{for `t_abstract_adv_object'}")

// confidence:B; rtti-order; map:42486
DATA_CHS_1_1_COMPGEN(0x008d84b0, "const t_abstract_adv_actor::`vftable'{for `t_abstract_adv_actor'}")

// name:A; map symbol; map:42487
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_adv_actor::`vbtable'")

// confidence:A; rtti-name; map:42488
DATA_CHS_1_1_COMPGEN(0x008d84e0, "const t_abstract_adv_object::`vftable'")

// confidence:A; rtti-name; map:42489
DATA_CHS_1_1_COMPGEN(0x008d83b0, "const t_abstract_cache<t_animation>::`vftable'")

// confidence:A; rtti-name; map:42490
DATA_CHS_1_1_COMPGEN(0x008d83a8, "const t_conversion_cache<t_animation_24, t_animation>::`vftable'")

// name:A; map symbol; map:42491
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_resource_cache<t_animation>::`vftable'")

// confidence:A; rtti-name; map:42492
DATA_CHS_1_1_COMPGEN(0x008d8374, "const t_conversion_cache_data<t_animation_24, t_animation>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:42493
DATA_CHS_1_1_COMPGEN(0x008d838c, "const t_conversion_cache_data<t_animation_24, t_animation>::`vftable'{for `t_abstract_cache_data<t_animation>'}")

// confidence:A; rtti-name; map:42494
DATA_CHS_1_1_COMPGEN(0x008d8588, "const t_abstract_resource_cache_data<t_animation>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:42495
DATA_CHS_1_1_COMPGEN(0x008d85a0, "const t_abstract_resource_cache_data<t_animation>::`vftable'{for `t_abstract_cache_data<t_animation>'}")

// confidence:A; rtti-name; map:42496
DATA_CHS_1_1_COMPGEN(0x008d8570, "const t_abstract_cache_data<t_animation>::`vftable'")

// confidence:A; rtti-name; map:42497
DATA_CHS_1_1_COMPGEN(0x008d8568, "const t_counted_object::`vftable'")

// confidence:A; rtti-name; map:42498
DATA_CHS_1_1_COMPGEN(0x008d9c80, "const t_abstract_cache_base::`vftable'")

// === .rdata$r (69 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_animation@@@@;bcd=500610;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47254
DATA_CHS_1_1_COMPGEN(0x00900610, "t_abstract_cache<t_animation>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_resource_cache@Vt_animation@@@@;bcd=500628;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47255
DATA_CHS_1_1_COMPGEN(0x00900628, "t_resource_cache<t_animation>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_conversion_cache@Vt_animation_24@@Vt_animation@@@@;bcd=500640;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47256
DATA_CHS_1_1_COMPGEN(0x00900640, "t_conversion_cache<t_animation_24, t_animation>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_animation_cache@@;bcd=500658;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47257
DATA_CHS_1_1_COMPGEN(0x00900658, "t_animation_cache::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_animation_cache@@;vft=4d836c;col=500698;td=59e258;chd=500688;offset=0;cdOffset=0;validated-hierarchy; map:47258
DATA_CHS_1_1_COMPGEN(0x00900670, "t_animation_cache::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_animation_cache@@;vft=4d836c;col=500698;td=59e258;chd=500688;offset=0;cdOffset=0;validated-hierarchy; map:47259
DATA_CHS_1_1_COMPGEN(0x00900688, "t_animation_cache::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_animation_cache@@;vft=4d836c;col=500698;td=59e258;chd=500688;offset=0;cdOffset=0;validated-hierarchy; map:47260
DATA_CHS_1_1_COMPGEN(0x00900698, "const t_animation_cache::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_object_subimage_base@@;bcd=500718;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47261
DATA_CHS_1_1_COMPGEN(0x00900718, "t_adv_object_subimage_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_object_subimage@@;bcd=500730;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47262
DATA_CHS_1_1_COMPGEN(0x00900730, "t_adv_object_subimage::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_highlight_subimage@?%C:\work\game\abstract_adv_actor.cpp482821057@@;bcd=500748;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47263
DATA_CHS_1_1_COMPGEN(0x00900748, "t_highlight_subimage::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_highlight_subimage@?%C:\work\game\abstract_adv_actor.cpp482821057@@;vft=4d83b8;col=500780;td=59e2e0;chd=500770;offset=0;cdOffset=0;validated-hierarchy; map:47264
DATA_CHS_1_1_COMPGEN(0x00900760, "t_highlight_subimage::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_highlight_subimage@?%C:\work\game\abstract_adv_actor.cpp482821057@@;vft=4d83b8;col=500780;td=59e2e0;chd=500770;offset=0;cdOffset=0;validated-hierarchy; map:47265
DATA_CHS_1_1_COMPGEN(0x00900770, "t_highlight_subimage::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_highlight_subimage@?%C:\work\game\abstract_adv_actor.cpp482821057@@;vft=4d83b8;col=500780;td=59e2e0;chd=500770;offset=0;cdOffset=0;validated-hierarchy; map:47266
DATA_CHS_1_1_COMPGEN(0x00900780, "const t_highlight_subimage::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_object_subimage@@;vft=4d83d8;col=500700;td=59e2b8;chd=5006f0;offset=0;cdOffset=0;validated-hierarchy; map:47267
DATA_CHS_1_1_COMPGEN(0x009006e0, "t_adv_object_subimage::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_object_subimage@@;vft=4d83d8;col=500700;td=59e2b8;chd=5006f0;offset=0;cdOffset=0;validated-hierarchy; map:47268
DATA_CHS_1_1_COMPGEN(0x009006f0, "t_adv_object_subimage::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_object_subimage@@;vft=4d83d8;col=500700;td=59e2b8;chd=5006f0;offset=0;cdOffset=0;validated-hierarchy; map:47269
DATA_CHS_1_1_COMPGEN(0x00900700, "const t_adv_object_subimage::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_object_subimage_base@@;vft=4d83f8;col=5007b0;td=59e288;chd=5007a0;offset=0;cdOffset=0;validated-hierarchy; map:47270
DATA_CHS_1_1_COMPGEN(0x00900794, "t_adv_object_subimage_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_object_subimage_base@@;vft=4d83f8;col=5007b0;td=59e288;chd=5007a0;offset=0;cdOffset=0;validated-hierarchy; map:47271
DATA_CHS_1_1_COMPGEN(0x009007a0, "t_adv_object_subimage_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_object_subimage_base@@;vft=4d83f8;col=5007b0;td=59e288;chd=5007a0;offset=0;cdOffset=0;validated-hierarchy; map:47272
DATA_CHS_1_1_COMPGEN(0x009007b0, "const t_adv_object_subimage_base::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_object_flag@@;bcd=5007c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47273
DATA_CHS_1_1_COMPGEN(0x009007c8, "t_adv_object_flag::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_object_flag@@;vft=4d8410;col=500800;td=59e338;chd=5007f0;offset=0;cdOffset=0;validated-hierarchy; map:47274
DATA_CHS_1_1_COMPGEN(0x009007e0, "t_adv_object_flag::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_object_flag@@;vft=4d8410;col=500800;td=59e338;chd=5007f0;offset=0;cdOffset=0;validated-hierarchy; map:47275
DATA_CHS_1_1_COMPGEN(0x009007f0, "t_adv_object_flag::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_object_flag@@;vft=4d8410;col=500800;td=59e338;chd=5007f0;offset=0;cdOffset=0;validated-hierarchy; map:47276
DATA_CHS_1_1_COMPGEN(0x00900800, "const t_adv_object_flag::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47277
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_adv_actor::`RTTI Complete Object Locator'{for `t_abstract_adv_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_adv_object@@;bcd=500878;pmd=0,4,4;attributes=16;validated-hierarchy-link; map:47278
DATA_CHS_1_1_COMPGEN(0x00900878, "t_abstract_adv_object::`RTTI Base Class Descriptor at (0, 4, 4, 16)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_adv_actor@@;bcd=500890;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47279
DATA_CHS_1_1_COMPGEN(0x00900890, "t_abstract_adv_actor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:47280
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_abstract_adv_actor::`RTTI Base Class Array'")

// name:A; map symbol; map:47281
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_abstract_adv_actor::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47282
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_adv_actor::`RTTI Complete Object Locator'{for `t_abstract_adv_actor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_adv_object@@;bcd=500818;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47283
DATA_CHS_1_1_COMPGEN(0x00900818, "t_abstract_adv_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_adv_object@@;vft=4d84e0;col=500848;td=59e358;chd=500838;offset=0;cdOffset=0;validated-hierarchy; map:47284
DATA_CHS_1_1_COMPGEN(0x00900830, "t_abstract_adv_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_adv_object@@;vft=4d84e0;col=500848;td=59e358;chd=500838;offset=0;cdOffset=0;validated-hierarchy; map:47285
DATA_CHS_1_1_COMPGEN(0x00900838, "t_abstract_adv_object::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_adv_object@@;vft=4d84e0;col=500848;td=59e358;chd=500838;offset=0;cdOffset=0;validated-hierarchy; map:47286
DATA_CHS_1_1_COMPGEN(0x00900848, "const t_abstract_adv_object::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_animation@@@@;vft=4d83b0;col=5006c8;td=59e1b0;chd=5006b8;offset=0;cdOffset=0;validated-hierarchy; map:47287
DATA_CHS_1_1_COMPGEN(0x009006ac, "t_abstract_cache<t_animation>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_animation@@@@;vft=4d83b0;col=5006c8;td=59e1b0;chd=5006b8;offset=0;cdOffset=0;validated-hierarchy; map:47288
DATA_CHS_1_1_COMPGEN(0x009006b8, "t_abstract_cache<t_animation>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_animation@@@@;vft=4d83b0;col=5006c8;td=59e1b0;chd=5006b8;offset=0;cdOffset=0;validated-hierarchy; map:47289
DATA_CHS_1_1_COMPGEN(0x009006c8, "const t_abstract_cache<t_animation>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_conversion_cache@Vt_animation_24@@Vt_animation@@@@;vft=4d83a8;col=5005f8;td=59e210;chd=5005e8;offset=0;cdOffset=0;validated-hierarchy; map:47290
DATA_CHS_1_1_COMPGEN(0x009005d8, "t_conversion_cache<t_animation_24, t_animation>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_conversion_cache@Vt_animation_24@@Vt_animation@@@@;vft=4d83a8;col=5005f8;td=59e210;chd=5005e8;offset=0;cdOffset=0;validated-hierarchy; map:47291
DATA_CHS_1_1_COMPGEN(0x009005e8, "t_conversion_cache<t_animation_24, t_animation>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_conversion_cache@Vt_animation_24@@Vt_animation@@@@;vft=4d83a8;col=5005f8;td=59e210;chd=5005e8;offset=0;cdOffset=0;validated-hierarchy; map:47292
DATA_CHS_1_1_COMPGEN(0x009005f8, "const t_conversion_cache<t_animation_24, t_animation>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47293
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_resource_cache<t_animation>::`RTTI Base Class Array'")

// name:A; map symbol; map:47294
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_resource_cache<t_animation>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47295
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_resource_cache<t_animation>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_conversion_cache_data@Vt_animation_24@@Vt_animation@@@@;vft=4d8374;col=500498;td=59e168;chd=5005b0;offset=16;cdOffset=0;validated-hierarchy; map:47296
DATA_CHS_1_1_COMPGEN(0x00900498, "const t_conversion_cache_data<t_animation_24, t_animation>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=5004b0;pmd=20,-1,0;attributes=2;validated-hierarchy-link; map:47297
DATA_CHS_1_1_COMPGEN(0x009004b0, "t_uncopyable::`RTTI Base Class Descriptor at (20, -1, 0, 2)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_cache_base@@;bcd=5004c8;pmd=16,-1,0;attributes=0;validated-hierarchy-link; map:47298
DATA_CHS_1_1_COMPGEN(0x009004c8, "t_cache_base::`RTTI Base Class Descriptor at (16, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_resource_cache_base@@;bcd=5004e0;pmd=16,-1,0;attributes=0;validated-hierarchy-link; map:47299
DATA_CHS_1_1_COMPGEN(0x009004e0, "t_abstract_resource_cache_base::`RTTI Base Class Descriptor at (16, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=5004f8;pmd=8,-1,0;attributes=11;validated-hierarchy-link; map:47300
DATA_CHS_1_1_COMPGEN(0x009004f8, "t_uncopyable::`RTTI Base Class Descriptor at (8, -1, 0, 11)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_counted_object@@;bcd=500510;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47301
DATA_CHS_1_1_COMPGEN(0x00900510, "t_counted_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_cache_base@@;bcd=500528;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47302
DATA_CHS_1_1_COMPGEN(0x00900528, "t_abstract_cache_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_animation@@@@;bcd=500540;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47303
DATA_CHS_1_1_COMPGEN(0x00900540, "t_abstract_cache_data<t_animation>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_animation@@@@;bcd=500558;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47304
DATA_CHS_1_1_COMPGEN(0x00900558, "t_abstract_resource_cache_data<t_animation>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_conversion_cache_data@Vt_animation_24@@Vt_animation@@@@;bcd=500570;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47305
DATA_CHS_1_1_COMPGEN(0x00900570, "t_conversion_cache_data<t_animation_24, t_animation>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_conversion_cache_data@Vt_animation_24@@Vt_animation@@@@;vft=4d8374;col=500498;td=59e168;chd=5005b0;offset=16;cdOffset=0;validated-hierarchy; map:47306
DATA_CHS_1_1_COMPGEN(0x00900588, "t_conversion_cache_data<t_animation_24, t_animation>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_conversion_cache_data@Vt_animation_24@@Vt_animation@@@@;vft=4d8374;col=500498;td=59e168;chd=5005b0;offset=16;cdOffset=0;validated-hierarchy; map:47307
DATA_CHS_1_1_COMPGEN(0x009005b0, "t_conversion_cache_data<t_animation_24, t_animation>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47308
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_conversion_cache_data<t_animation_24, t_animation>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_animation>'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_animation@@@@;vft=4d8588;col=5008e0;td=59e128;chd=500920;offset=16;cdOffset=0;validated-hierarchy; map:47309
DATA_CHS_1_1_COMPGEN(0x009008e0, "const t_abstract_resource_cache_data<t_animation>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_animation@@@@;vft=4d8588;col=5008e0;td=59e128;chd=500920;offset=16;cdOffset=0;validated-hierarchy; map:47310
DATA_CHS_1_1_COMPGEN(0x009008f8, "t_abstract_resource_cache_data<t_animation>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_animation@@@@;vft=4d8588;col=5008e0;td=59e128;chd=500920;offset=16;cdOffset=0;validated-hierarchy; map:47311
DATA_CHS_1_1_COMPGEN(0x00900920, "t_abstract_resource_cache_data<t_animation>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47312
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_animation>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_animation>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_uncopyable@@;bcd=500978;pmd=8,-1,0;attributes=9;validated-hierarchy-link; map:47313
DATA_CHS_1_1_COMPGEN(0x00900978, "t_uncopyable::`RTTI Base Class Descriptor at (8, -1, 0, 9)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_animation@@@@;vft=4d8570;col=5009b8;td=59e0f0;chd=5009a8;offset=0;cdOffset=0;validated-hierarchy; map:47314
DATA_CHS_1_1_COMPGEN(0x00900990, "t_abstract_cache_data<t_animation>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_animation@@@@;vft=4d8570;col=5009b8;td=59e0f0;chd=5009a8;offset=0;cdOffset=0;validated-hierarchy; map:47315
DATA_CHS_1_1_COMPGEN(0x009009a8, "t_abstract_cache_data<t_animation>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_animation@@@@;vft=4d8570;col=5009b8;td=59e0f0;chd=5009a8;offset=0;cdOffset=0;validated-hierarchy; map:47316
DATA_CHS_1_1_COMPGEN(0x009009b8, "const t_abstract_cache_data<t_animation>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_counted_object@@;vft=4d8568;col=500960;td=59e0a8;chd=500950;offset=0;cdOffset=0;validated-hierarchy; map:47317
DATA_CHS_1_1_COMPGEN(0x00900944, "t_counted_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_counted_object@@;vft=4d8568;col=500960;td=59e0a8;chd=500950;offset=0;cdOffset=0;validated-hierarchy; map:47318
DATA_CHS_1_1_COMPGEN(0x00900950, "t_counted_object::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_counted_object@@;vft=4d8568;col=500960;td=59e0a8;chd=500950;offset=0;cdOffset=0;validated-hierarchy; map:47319
DATA_CHS_1_1_COMPGEN(0x00900960, "const t_counted_object::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_cache_base@@;vft=4d9c80;col=502b78;td=59e0c8;chd=502b68;offset=0;cdOffset=0;validated-hierarchy; map:47320
DATA_CHS_1_1_COMPGEN(0x00902b58, "t_abstract_cache_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_cache_base@@;vft=4d9c80;col=502b78;td=59e0c8;chd=502b68;offset=0;cdOffset=0;validated-hierarchy; map:47321
DATA_CHS_1_1_COMPGEN(0x00902b68, "t_abstract_cache_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_cache_base@@;vft=4d9c80;col=502b78;td=59e0c8;chd=502b68;offset=0;cdOffset=0;validated-hierarchy; map:47322
DATA_CHS_1_1_COMPGEN(0x00902b78, "const t_abstract_cache_base::`RTTI Complete Object Locator'")

// === .data (22 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_animation@@@@;td=59e1b0;validated-header; map:57259
DATA_CHS_1_1_COMPGEN(0x0099e1b0, "t_abstract_cache<t_animation> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_resource_cache@Vt_animation@@@@;td=59e1e0;validated-header; map:57260
DATA_CHS_1_1_COMPGEN(0x0099e1e0, "t_resource_cache<t_animation> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_conversion_cache@Vt_animation_24@@Vt_animation@@@@;td=59e210;validated-header; map:57261
DATA_CHS_1_1_COMPGEN(0x0099e210, "t_conversion_cache<t_animation_24, t_animation> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_animation_cache@@;td=59e258;validated-header; map:57262
DATA_CHS_1_1_COMPGEN(0x0099e258, "t_animation_cache `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_object_subimage_base@@;td=59e288;validated-header; map:57263
DATA_CHS_1_1_COMPGEN(0x0099e288, "t_adv_object_subimage_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_object_subimage@@;td=59e2b8;validated-header; map:57264
DATA_CHS_1_1_COMPGEN(0x0099e2b8, "t_adv_object_subimage `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_highlight_subimage@?%C:\work\game\abstract_adv_actor.cpp482821057@@;td=59e2e0;validated-header; map:57265
DATA_CHS_1_1_COMPGEN(0x0099e2e0, "t_highlight_subimage `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_object_flag@@;td=59e338;validated-header; map:57266
DATA_CHS_1_1_COMPGEN(0x0099e338, "t_adv_object_flag `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_adv_object@@;td=59e358;validated-header; map:57267
DATA_CHS_1_1_COMPGEN(0x0099e358, "t_abstract_adv_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_adv_actor@@;td=59e380;validated-header; map:57268
DATA_CHS_1_1_COMPGEN(0x0099e380, "t_abstract_adv_actor `RTTI Type Descriptor'")

// name:A; map symbol; map:57269
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_cache != 0")

// name:A; map symbol; map:57270
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\cached_ptr.h")

// name:A; map symbol; map:57271
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "new_ptr == 0 || new_ptr != m_ptr...")

// name:A; map symbol; map:57272
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\owned_ptr.h")

// confidence:A; rtti-type-name; type-name=.?AVt_cache_base@@;td=59e038;validated-header; map:57273
DATA_CHS_1_1_COMPGEN(0x0099e038, "t_cache_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_resource_cache_base@@;td=59e058;validated-header; map:57274
DATA_CHS_1_1_COMPGEN(0x0099e058, "t_abstract_resource_cache_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_uncopyable@@;td=59e088;validated-header; map:57275
DATA_CHS_1_1_COMPGEN(0x0099e088, "t_uncopyable `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_counted_object@@;td=59e0a8;validated-header; map:57276
DATA_CHS_1_1_COMPGEN(0x0099e0a8, "t_counted_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_cache_base@@;td=59e0c8;validated-header; map:57277
DATA_CHS_1_1_COMPGEN(0x0099e0c8, "t_abstract_cache_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_animation@@@@;td=59e0f0;validated-header; map:57278
DATA_CHS_1_1_COMPGEN(0x0099e0f0, "t_abstract_cache_data<t_animation> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_animation@@@@;td=59e128;validated-header; map:57279
DATA_CHS_1_1_COMPGEN(0x0099e128, "t_abstract_resource_cache_data<t_animation> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_conversion_cache_data@Vt_animation_24@@Vt_animation@@@@;td=59e168;validated-header; map:57280
DATA_CHS_1_1_COMPGEN(0x0099e168, "t_conversion_cache_data<t_animation_24, t_animation> `RTTI Type Descriptor'")
