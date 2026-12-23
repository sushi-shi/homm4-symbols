// adv_blacksmith.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 37/94 (A:26 B:8 C:3); unaccounted 57; skipped std 71.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (73 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71207; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00433a00, 0x15, STATIC_INIT_DISPATCH, "adv_blacksmith#1")

// name:C; dyninit; see ledger; map:71208
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_blacksmith#1")

// confidence:C; dyninit-init; owner-conf-C; map:71209; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00433a20, 0x1c, STATIC_INIT_DISPATCH, "adv_blacksmith#2")

// name:C; dyninit; see ledger; map:71210
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_blacksmith#2")

// confidence:A; read; stores the t_adv_blacksmith vftables after the t_single_use_object base, fills 5 + 3 + 1 artifact types at +0x4c, +0x60, +0x6c with -1; map:4035
VA_CHS_1_1(0x00433a40, 0x15d)
t_adv_blacksmith::t_adv_blacksmith(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_blacksmith: marks the player in the visited vector, opens t_dialog_blacksmith with the three item arrays +0x4c, +0x60, +0x6c; map:4036
VA_CHS_1_1(0x00433c50, 0x208)
void t_adv_blacksmith::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; called by place: returns if +0x4c is filled, else draws 5 potions from get_potion_vector, then from two static type lists fills +0x60 and +0x6c, skipping artifacts not allowed; map:4037
VA_CHS_1_1(0x00433e60, 0x49e)
void t_adv_blacksmith::create_items_list()
{
    // Body unavailable.
}

// confidence:A; read; returns a vector through ECX with every artifact type below 0xe8 that is not cut and whose slot is 0x11 (potion), reserving 22; map:71211
VA_CHS_1_1(0x00434470, 0x156)
static std::vector<t_artifact_type, std::allocator<t_artifact_type>> get_potion_vector()
{
    // Body unavailable.
}

// confidence:A; read; atexit routine registered by create_items_list for its third static vector (9dc838, guard bit 4); the three routines come out in reverse order as _$E74, _$E73, _$E72 do in the map; map:71212; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004345d0, 0x20)
// get_potion_vector$sdtor3
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit routine registered by create_items_list for its second static vector (9dc820, guard bit 2), the middle one of the three; map:71213; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004345f0, 0x20)
// get_potion_vector$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit routine registered by create_items_list for its first static vector (9dc808, get_potion_vector result, guard bit 1), _$E72 being the lowest number of the three; map:71214; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00434610, 0x20)
// get_potion_vector$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; returns 1 in slot 13 (get_version) of t_adv_blacksmith and of the other listed classes; stands just before t_adv_blacksmith::read; shares its body with map 4700,4781,4875,5664,5768,6173,6283,17914,26687,28239,31762,39045,40518,40556; map:4038
VA_CHS_1_1(0x00434630, 0x6)
int t_adv_blacksmith::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4039
VA_CHS_1_1(0x00434640, 0xf3)
bool t_adv_blacksmith::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4040
VA_CHS_1_1(0x00434740, 0x25)
void t_adv_blacksmith::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4041
VA_CHS_1_1(0x00434770, 0xd6)
bool t_adv_blacksmith::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4042
VA_CHS_1_1(0x00434850, 0x604)
void t_adv_blacksmith::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:4043
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_blacksmith::visit(t_hero* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4044
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_blacksmith::calculate_purchase_options(
    std::map<float, int, std::less<float>, std::allocator<int>>& arg_0,
    t_creature_array const& arg_1
) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4045
VA_CHS_1_1(0x00434f80, 0x9)
float t_adv_blacksmith::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71215; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00435330, 0x20)
// adv_blacksmith$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:C; dyninit-tinit; owner-conf-C; map:71217; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00435350, 0x5c)
// adv_blacksmith$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71218
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_blacksmith$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71219
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_blacksmith$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71220
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_blacksmith$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4046
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_blacksmith)

// confidence:A; read; slot 0 of t_adv_blacksmith at all three vftables: calls 33be0, destroys the virtual base at +0x84, tests bit 0, frees; shares its body with map 4046; map:4047
VA_CHS_1_1_COMPGEN(0x00433ba0, 0x33, VECTOR_DELETING_DTOR, t_adv_blacksmith)

// name:A; map symbol; map:4048
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_blacksmith::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_blacksmith deleting dtor before the virtual base: frees the visited vector at +0x74, then ~t_adventure_object and ~t_abstract_stationary_adv_object; map:4049
VA_CHS_1_1(0x00433be0, 0x6e)
t_adv_blacksmith::~t_adv_blacksmith()
{
    // Body unavailable.
}

// name:A; map symbol; map:4050
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_frame::update_funds()
{
    // Body unavailable.
}

// name:A; map symbol; map:4051
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_blacksmith>::~t_counted_ptr<t_dialog_blacksmith>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4052
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_set const& t_adventure_map::get_allowed_artifacts() const
{
    // Body unavailable.
}

// confidence:A; read; frees the slot vector at +0x68, then destroys a t_artifact at +4 (four strings, effect vector at +0xc); unwound as a local by ai_value_of_artifact_simple and other artifact value code; map:4053
VA_CHS_1_1(0x00434e60, 0x11f)
t_artifact_value_query::~t_artifact_value_query()
{
    // Body unavailable.
}

// name:A; map symbol; map:4113
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_blacksmith>::t_object_registration<t_adv_blacksmith>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4114
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_type enum_incr(t_artifact_type& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4116
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_blacksmith>::t_counted_ptr<t_dialog_blacksmith>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4117
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_blacksmith>& t_counted_ptr<t_dialog_blacksmith>::operator=(t_dialog_blacksmith* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4118
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_blacksmith* t_counted_ptr<t_dialog_blacksmith>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4119
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_random_number_generator::operator()(int arg_0, unsigned int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:4128
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_blacksmith>::t_object_factory<t_adv_blacksmith>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_blacksmith>: news 0x90 bytes and runs the t_adv_blacksmith constructor; map:4129
VA_CHS_1_1(0x004352c0, 0x65)
t_stationary_adventure_object* t_object_factory<t_adv_blacksmith>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 33ba0; map:4132
VA_CHS_1_1_COMPGEN(0x004353b0, 0x8, VECTOR_DELETING_DTOR, t_adv_blacksmith)

// name:A; map symbol; map:4133
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_blacksmith)

// name:A; map symbol; map:4134
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 56}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4135
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 56}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4136
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 56}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4137
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{64}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4138
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 56}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4139
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 56}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4140
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 56}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4141
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 56}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4142
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 56}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4143
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 56}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4144
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 56}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4145
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 56}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4146
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 56}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4147
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 56}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4148
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 56}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4149
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 56}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 56}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4151
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 56}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4152
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 56}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4153
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 56}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4154
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 56}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4155
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 56}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4156
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 56}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4157
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 56}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4158
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 56}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x40 and jumps to e9020; map:4159
VA_CHS_1_1(0x00435560, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{64}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4160
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 64}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4161
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 64}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4162
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 64}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4163
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 64}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4164
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 64}'(void) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (7 symbols) ===

// name:A; map symbol; map:42749
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_blacksmith::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42750
DATA_CHS_1_1_COMPGEN(0x008db2fc, "const t_adv_blacksmith::`vftable'")

// confidence:B; rtti-order; map:42751
DATA_CHS_1_1_COMPGEN(0x008db3bc, "const t_adv_blacksmith::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42752
DATA_CHS_1_1_COMPGEN(0x008db3c4, "const t_adv_blacksmith::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42753
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_blacksmith::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42754
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_blacksmith::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42755
DATA_CHS_1_1_COMPGEN(0x008db2f4, "const t_object_factory<t_adv_blacksmith>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:47910
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_blacksmith::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_blacksmith@@;vft=4db2fc;col=503b30;td=5a11c8;chd=503bc0;offset=140;cdOffset=0;validated-hierarchy; map:47911
DATA_CHS_1_1_COMPGEN(0x00903b30, "const t_adv_blacksmith::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47912
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_blacksmith::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_blacksmith@@;bcd=503b78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47913
DATA_CHS_1_1_COMPGEN(0x00903b78, "t_adv_blacksmith::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_blacksmith@@;vft=4db2fc;col=503b30;td=5a11c8;chd=503bc0;offset=140;cdOffset=0;validated-hierarchy; map:47914
DATA_CHS_1_1_COMPGEN(0x00903b90, "t_adv_blacksmith::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_blacksmith@@;vft=4db2fc;col=503b30;td=5a11c8;chd=503bc0;offset=140;cdOffset=0;validated-hierarchy; map:47915
DATA_CHS_1_1_COMPGEN(0x00903bc0, "t_adv_blacksmith::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47916
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_blacksmith::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_blacksmith@@@@;bcd=503ae0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47917
DATA_CHS_1_1_COMPGEN(0x00903ae0, "t_object_factory<t_adv_blacksmith>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_blacksmith@@@@;vft=4db2f4;col=503b18;td=5a1190;chd=503b08;offset=0;cdOffset=0;validated-hierarchy; map:47918
DATA_CHS_1_1_COMPGEN(0x00903af8, "t_object_factory<t_adv_blacksmith>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_blacksmith@@@@;vft=4db2f4;col=503b18;td=5a1190;chd=503b08;offset=0;cdOffset=0;validated-hierarchy; map:47919
DATA_CHS_1_1_COMPGEN(0x00903b08, "t_object_factory<t_adv_blacksmith>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_blacksmith@@@@;vft=4db2f4;col=503b18;td=5a1190;chd=503b08;offset=0;cdOffset=0;validated-hierarchy; map:47920
DATA_CHS_1_1_COMPGEN(0x00903b18, "const t_object_factory<t_adv_blacksmith>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_blacksmith@@;td=5a11c8;validated-header; map:57464
DATA_CHS_1_1_COMPGEN(0x009a11c8, "t_adv_blacksmith `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_blacksmith@@@@;td=5a1190;validated-header; map:57465
DATA_CHS_1_1_COMPGEN(0x009a1190, "t_object_factory<t_adv_blacksmith> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// name:A; map symbol; map:59947
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<float, std::pair<float const, int>, std::map<float, int, std::less<float>, std::allocator<int>>::_Kfn, std::less<float>, std::allocator<int>>::_Node*std::_Tree<float, std::pair<float const, int>, std::map<float, int, std::less<float>, std::allocator<int>>::_Kfn, std::less<float>, std::allocator<int>>::_Nil; // Initial value unavailable.
