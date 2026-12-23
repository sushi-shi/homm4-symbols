// combat_actor.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 50/87 (A:40 B:4 C:6); unaccounted 37; skipped std 2.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (81 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68166; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0eb0, 0x15, STATIC_INIT_DISPATCH, "combat_actor#1")

// name:C; dyninit; see ledger; map:68167
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor#1")

// confidence:C; dyninit-init; owner-conf-C; map:68168; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0ed0, 0x15, STATIC_INIT_DISPATCH, "combat_actor#2")

// name:C; dyninit; see ledger; map:68169
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor#2")

// confidence:C; dyninit-init; owner-conf-C; map:68170; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0ef0, 0x15, STATIC_INIT_DISPATCH, "combat_actor#3")

// name:C; dyninit; see ledger; map:68171
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor#3")

// confidence:C; dyninit-init; owner-conf-C; map:68172; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0f10, 0x15, STATIC_INIT_DISPATCH, "combat_actor#4")

// name:C; dyninit; see ledger; map:68173
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor#4")

// confidence:C; dyninit-init; owner-conf-C; map:68174; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0f30, 0x10, STATIC_INIT_DISPATCH, "combat_actor#5")

// name:C; dyninit; see ledger; map:68175
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor#5")

// confidence:C; dyninit-init; owner-conf-C; map:68176; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b0f40, 0x15, STATIC_INIT_DISPATCH, "combat_actor#6")

// name:C; dyninit; see ledger; map:68177
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor#6")

// confidence:A; read; calls t_abstract_combat_object(battlefield), zeroes the model at +0x8c, sets colour defaults 0x100 at +0x68 and +0x94, stores vftable t_combat_actor; ret 4; map:19583
VA_CHS_1_1(0x005b0f60, 0x84)
t_combat_actor::t_combat_actor(t_battlefield* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; base constructor with the battlefield, copies the cached_ptr model to +0x8c/+0x90 under lock, stores action at +0x6c and direction at +0x70, vftable t_combat_actor; ret 0x14; map:19584
VA_CHS_1_1(0x005b1010, 0x128)
t_combat_actor::t_combat_actor(
    t_battlefield* arg_0,
    t_cached_ptr<t_combat_actor_model> arg_1,
    t_combat_actor_action_id arg_2,
    t_direction arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19585
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_actor::initialize()
{
    // Body unavailable.
}

// confidence:A; read; assigns a cached_ptr passed by value (8 bytes, ret 8) to the model at +0x8c/+0x90 with lock and release of the old one; map:19586
VA_CHS_1_1(0x005b1140, 0xeb)
void t_combat_actor::set_model(t_cached_ptr<t_combat_actor_model> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_combat_actor, releases the model at +0x8c, deletes the layer at +0x78, releases the animation at +0x64, runs the t_abstract_combat_object part; map:19587
VA_CHS_1_1(0x005b1230, 0x102)
t_combat_actor::~t_combat_actor()
{
    // Body unavailable.
}

// confidence:A; read; passes rect, bitmap and point to the clipped t_actor_model::draw_to, or the coloured layer at +0x78 with its offset at +0x7c; ret 0x10, vtable slot 8; map:19588
VA_CHS_1_1(0x005b1340, 0x82)
void t_combat_actor::draw_to(
    unsigned long arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; same as the clipped draw_to without the rect: action, direction and frame at +0x74 to t_actor_model::draw_to, ret 0xc, vtable slot 7; map:19589
VA_CHS_1_1(0x005b13d0, 0x78)
void t_combat_actor::draw_to(
    unsigned long arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; if the shadow flag at +0x98 is set calls the clipped t_actor_model::draw_shadow_to with rect, bitmap, point; ret 0x10; map:19590
VA_CHS_1_1(0x005b1450, 0x37)
void t_combat_actor::draw_shadow_to(
    unsigned long arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; if the shadow flag at +0x98 is set calls t_actor_model::draw_shadow_to without a rect; ret 0xc; map:19591
VA_CHS_1_1(0x005b1490, 0x32)
void t_combat_actor::draw_shadow_to(
    unsigned long arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; jumps to the model's accessor of the definition's +0x18 (footprint size) with the model from the +8 base's view; in the t_combat_object_base vtable; map:19592
VA_CHS_1_1(0x005b14d0, 0xb)
int t_combat_actor::get_footprint_size() const
{
    // Body unavailable.
}

// confidence:A; read; returns definition +0xc; t_play_combat_walk::calculate_threshold uses it for action 9 (prewalk); map:19593
VA_CHS_1_1(0x005b14e0, 0xf)
int t_combat_actor::get_prewalk_distance() const
{
    // Body unavailable.
}

// confidence:A; read; returns definition +0x14; t_play_combat_walk::calculate_threshold uses it for action 8 (postwalk); map:19594
VA_CHS_1_1(0x005b14f0, 0xf)
int t_combat_actor::get_postwalk_distance() const
{
    // Body unavailable.
}

// confidence:A; read; returns definition +0x10; t_play_combat_walk::calculate_threshold uses it for action 0xd (walk), t_move_missile as step length; map:19595
VA_CHS_1_1(0x005b1500, 0xf)
int t_combat_actor::get_walk_distance() const
{
    // Body unavailable.
}

// confidence:A; read; t_actor_model::get_frame_count with the actor's own action at +0x6c and direction at +0x70, no arguments; map:19596
VA_CHS_1_1(0x005b1510, 0x16)
int t_combat_actor::get_frame_count() const
{
    // Body unavailable.
}

// confidence:A; read; indexes the definition's int array at +0x758 with the action argument; map:19597
VA_CHS_1_1(0x005b1530, 0x19)
int t_combat_actor::get_key_frame(t_combat_actor_action_id arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; t_actor_model::get_frame_count with the action argument and the actor's direction at +0x70, ret 4; map:19598
VA_CHS_1_1(0x005b1550, 0x19)
int t_combat_actor::get_frame_count(t_combat_actor_action_id arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; model's get_frames_per_second with the actor's own action at +0x6c, no arguments; map:19599
VA_CHS_1_1(0x005b1570, 0x12)
int t_combat_actor::get_frames_per_second() const
{
    // Body unavailable.
}

// confidence:A; read; model's get_frames_per_second with the action argument, ret 4; map:19600
VA_CHS_1_1(0x005b1590, 0x13)
int t_combat_actor::get_frames_per_second(t_combat_actor_action_id arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the definition's int at +0x754; virtual slot 12, used as the height that is halved for the body centre; map:19601
VA_CHS_1_1(0x005b15b0, 0x12)
int t_combat_actor::get_height() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19602
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_model const& t_combat_actor::get_model() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19603
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_combat_actor::get_rect() const
{
    // Body unavailable.
}

// confidence:A; read; t_actor_model::get_rect with action, direction and frame, hidden result plus one unused dword (ret 8), vtable slot 14; map:19604
VA_CHS_1_1(0x005b15d0, 0x47)
t_screen_rect t_combat_actor::get_rect(unsigned long arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls t_actor_model::get_rect with action, direction and frame, ret 4; one body in vtable slots 15 (get_rect) and 17 (get_shadow_rect), between get_rect(ulong) and get_shadow_rect(ulong); shares its body with map 19603; map:19605
VA_CHS_1_1(0x005b1620, 0x47)
t_screen_rect t_combat_actor::get_shadow_rect() const
{
    // Body unavailable.
}

// confidence:A; read; t_actor_model::get_shadow_rect with action, direction and frame, one unused dword (ret 8), vtable slot 16; map:19606
VA_CHS_1_1(0x005b1670, 0x47)
t_screen_rect t_combat_actor::get_shadow_rect(unsigned long arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; forwards action and direction to the model function that tests the sequence name for being non-empty, bool, ret 8; map:19607
VA_CHS_1_1(0x005b16c0, 0x18)
bool t_combat_actor::has_action(t_combat_actor_action_id arg_0, t_direction arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; t_actor_model::hit_test with action, direction, frame and the point (second argument), ret 8; map:19608
VA_CHS_1_1(0x005b16e0, 0x21)
bool t_combat_actor::hit_test(unsigned long arg_0, t_screen_point const& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19609
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_actor::is_animated() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19610
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_actor::is_underlay() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19611
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_actor::needs_redrawing(unsigned long arg_0, unsigned long arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; stores the action at +0x6c and the frame at +0x74, ret 8; map:19612
VA_CHS_1_1(0x005b1710, 0x11)
void t_combat_actor::set_current_action(t_combat_actor_action_id arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores the direction at +0x70, asks get_frame_count and clamps the frame at +0x74 to count - 1; map:19613
VA_CHS_1_1(0x005b1730, 0x27)
void t_combat_actor::set_current_direction(t_direction arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores its argument as the frame index at +0x74, the value draw_to and hit_test pass as frame; no reference counting; map:19614
VA_CHS_1_1(0x005b1760, 0xa)
void t_combat_actor::set_current_frame_num(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; add-references the argument, releases the old counted pointer at +0x64 and stores the new one; ret 4, called by animation starters like start_stone_gaze; map:19615
VA_CHS_1_1(0x005b1770, 0x2d)
void t_combat_actor::set_animation(t_counted_idle_processor* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19616
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_actor::blocks_movement() const
{
    // Body unavailable.
}

// confidence:A; read; calls t_actor_model::get_sequence_cache with action and direction, returns the cache through a hidden pointer, ret 0xc; map:19617
VA_CHS_1_1(0x005b17a0, 0x2b)
t_abstract_cache<t_actor_sequence> t_combat_actor::get_cache(
    t_combat_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; compares and stores four ints at +0x88, +0x84, +0x94, +0x68, falls back to set_saturation, else builds a recoloured layer for +0x78 from the current frame; ret 0x10; map:19618
VA_CHS_1_1(0x005b17d0, 0x176)
void t_combat_actor::set_color(int arg_0, int arg_1, int arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; compares the argument with +0x94, calls set_color if a colour is active, else builds a desaturated layer for +0x78; 0x100 drops the layer; map:19619
VA_CHS_1_1(0x005b1950, 0x170)
void t_combat_actor::set_saturation(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; adds the definition's 12-byte point at +0x790 indexed by the direction to the actor's position at +0xc; called by t_battlefield::create_missile; map:19620
VA_CHS_1_1(0x005b1ac0, 0x4c)
t_map_point_3d t_combat_actor::get_missile_offset() const
{
    // Body unavailable.
}

// confidence:A; read; position plus footprint size * 8 in x and y and get_height() / 2 in z, returned as a point; map:19621
VA_CHS_1_1(0x005b1b10, 0x56)
t_map_point_3d t_combat_actor::get_body_center() const
{
    // Body unavailable.
}

// confidence:A; read; body centre plus get_direction_offset(direction) times footprint size * 8, z plus height / 2; map:19622
VA_CHS_1_1(0x005b1b70, 0x8b)
t_map_point_3d t_combat_actor::get_spell_origin() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19623
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_actor::is_permanent() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19624
VA_CHS_1_1(0x005b1c00, 0x235)
bool t_combat_actor::read(t_combat_reader& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19625
VA_CHS_1_1(0x005b1e40, 0x1ff)
bool t_combat_actor::write(t_combat_writer& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns the constant 7; slot 1 of vtable t_unsaved_combat_actor; map:19626
VA_CHS_1_1(0x005b2040, 0x6)
t_combat_object_type t_unsaved_combat_actor::get_object_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19627
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_unsaved_combat_actor::read(t_combat_reader& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19628
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_unsaved_combat_actor::write(t_combat_writer& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68178; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b2050, 0x20, STATIC_INIT_DISPATCH, combat_actor)

// name:A; map symbol; map:19629
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_counted_idle_processor>::~t_counted_ptr<t_counted_idle_processor>()
{
    // Body unavailable.
}

// name:A; map symbol; map:19630
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_actor)

// confidence:A; read; calls t_combat_actor::~t_combat_actor, frees when bit 0 of the flag is set; in vtable t_combat_actor; shares its body with map 19630; map:19631
VA_CHS_1_1_COMPGEN(0x005b0ff0, 0x1e, VECTOR_DELETING_DTOR, t_combat_actor)

// name:A; map symbol; map:19632
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_actor_model::get_prewalk_distance() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19633
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_actor_model::get_postwalk_distance() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19634
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_actor_model::get_walk_distance() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19635
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_actor_model::get_key_frame(t_combat_actor_action_id arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19636
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_actor_model_definition::get_key_frame(t_combat_actor_action_id arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19637
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_actor_model::get_height() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19638
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_actor_model_definition::get_height() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19639
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d operator+(t_map_point_3d const& arg_0, t_map_point_3d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:19640
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d& t_map_point_3d::operator+=(t_map_point_3d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19641
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d const& t_combat_actor_model::get_missile_offset(t_direction arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19642
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d const& t_combat_actor_model_definition::get_missile_origin(t_direction arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19643
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_model& t_cached_ptr<t_combat_actor_model>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19644
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_counted_idle_processor>::t_counted_ptr<t_counted_idle_processor>()
{
    // Body unavailable.
}

// name:A; map symbol; map:19645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_counted_idle_processor>& t_counted_ptr<t_counted_idle_processor>::operator=(
    t_counted_idle_processor* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:19646
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_bitmap_layer>::t_owned_ptr<t_bitmap_layer>(t_bitmap_layer* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19647
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_bitmap_layer>::~t_owned_ptr<t_bitmap_layer>()
{
    // Body unavailable.
}

// name:A; map symbol; map:19648
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer* t_owned_ptr<t_bitmap_layer>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19649
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_bitmap_layer>::reset(t_bitmap_layer* arg_0)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 1b0ff0; map:19651
VA_CHS_1_1_COMPGEN(0x005b2070, 0x8, VECTOR_DELETING_DTOR, t_combat_actor)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43878
DATA_CHS_1_1_COMPGEN(0x008e8db4, "const t_combat_actor::`vftable'{for `t_combat_object_base'}")

// confidence:B; rtti-order; map:43879
DATA_CHS_1_1_COMPGEN(0x008e8dcc, "const t_combat_actor::`vftable'{for `t_combat_saveable_object'}")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_actor@@;vft=4e8db4;col=511660;td=5ad2e0;chd=511690;offset=8;cdOffset=0;validated-hierarchy; map:50619
DATA_CHS_1_1_COMPGEN(0x00911660, "const t_combat_actor::`RTTI Complete Object Locator'{for `t_combat_object_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_actor@@;vft=4e8db4;col=511660;td=5ad2e0;chd=511690;offset=8;cdOffset=0;validated-hierarchy; map:50620
DATA_CHS_1_1_COMPGEN(0x00911678, "t_combat_actor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_actor@@;vft=4e8db4;col=511660;td=5ad2e0;chd=511690;offset=8;cdOffset=0;validated-hierarchy; map:50621
DATA_CHS_1_1_COMPGEN(0x00911690, "t_combat_actor::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50622
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_actor::`RTTI Complete Object Locator'{for `t_combat_saveable_object'}")
