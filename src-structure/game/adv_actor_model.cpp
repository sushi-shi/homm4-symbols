// adv_actor_model.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 66/139 (A:58 B:6 C:2); unaccounted 73; skipped std 3.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (105 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71295; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00427380, 0x15, STATIC_INIT_DISPATCH, "adv_actor_model#1")

// name:C; dyninit; see ledger; map:71296
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_actor_model#1")

// confidence:C; dyninit-init; owner-conf-C; map:71297; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004273a0, 0xa, STATIC_INIT_DISPATCH, "adv_actor_model#2")

// name:C; dyninit; see ledger; map:71298
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_actor_model#2")

// confidence:A; read; stores the t_actor_model_base vftable and returns; both t_actor_model<> dtors unwind through it; map:3280
VA_CHS_1_1(0x004273b0, 0x7)
t_actor_model_base::~t_actor_model_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:3281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_model::t_adv_actor_model(t_adv_actor_model const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes the t_cached_ptr by value (two stack dwords, ret 8) and releases it at the end; stores the t_adv_actor_model vftables, so not the copy ctor; map:3282
VA_CHS_1_1(0x004275a0, 0x116)
t_adv_actor_model::t_adv_actor_model(t_cached_ptr<t_adv_actor_model_definition> arg_0)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_adv_actor_model deleting dtor; stores both vftables, destroys the sequence info array at +0x190, ~t_footprint, then the inlined base dtor; map:3283
VA_CHS_1_1(0x004276c0, 0xe4)
t_adv_actor_model::~t_adv_actor_model()
{
    // Body unavailable.
}

// name:A; map symbol; map:3284
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_model& t_adv_actor_model::operator=(t_adv_actor_model const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_footprint slot 4; returns by hidden pointer a point whose two fields are the definition's footprint size +0x18: get_size; map:3285
VA_CHS_1_1(0x004277b0, 0x12)
t_map_point_2d t_adv_actor_model::get_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_actor_model::are_any_cells_flat() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_actor_model::are_any_cells_impassable() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_actor_model::is_cell_flat(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3289
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_actor_model::is_cell_impassable(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; footprint slot 8; true when the point's second field (+4) is 0 or equals the size; the +4 access explains the longer debug body of the left test, and it comes first; map:3290
VA_CHS_1_1(0x004277d0, 0x20)
bool t_adv_actor_model::is_left_edge_trigger(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; footprint slot 10; true when the point's first field (+0) is 0 or equals the size; second of the two edge tests in source order; map:3291
VA_CHS_1_1(0x004277f0, 0x1f)
bool t_adv_actor_model::is_right_edge_trigger(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; last footprint slot (11) of t_adv_actor_model and is_trigger_cell slot of the adventure objects; returns true, ret 4; map:3292
VA_CHS_1_1(0x00427810, 0x5)
bool t_adv_actor_model::is_trigger_cell(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3293
VA_CHS_1_1(0x00427820, 0x33)
t_abstract_cache<t_actor_sequence> t_adv_actor_model::get_cache(
    std::string const& arg_0,
    t_screen_point const& arg_1
) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3294
VA_CHS_1_1(0x00427860, 0x146)
t_cached_ptr<t_actor_sequence> t_adv_actor_model::get_sequence_ptr(
    t_adv_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71299; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00429210, 0x20, STATIC_INIT_DISPATCH, adv_actor_model)

// name:A; map symbol; map:3295
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_actor_model_base)

// confidence:A; read; stores vftable t_actor_model_base, tests bit 0, frees; slot 0 of that class; shares its body with map 3295; map:3296
VA_CHS_1_1_COMPGEN(0x004273c0, 0x20, VECTOR_DELETING_DTOR, t_actor_model_base)

// confidence:A; read; zeroes a flag byte and the cached pointer pair at +4/+8; element ctor of the 0x30-element, 0xc-byte array in the t_adv_actor_model ctor; map:3297
VA_CHS_1_1(0x004273e0, 0x30)
t_adv_actor_model::t_sequence_info::t_sequence_info()
{
    // Body unavailable.
}

// name:A; map symbol; map:3298
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_actor_model)

// confidence:A; read; slot 0 of both t_adv_actor_model vftables; calls 276c0 and frees on bit 0; shares its body with map 3298; map:3299
VA_CHS_1_1_COMPGEN(0x00427410, 0x1e, SCALAR_DELETING_DTOR, t_adv_actor_model)

// name:A; map symbol; map:3300
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_model<t_adv_actor_model_definition>::t_actor_model<t_adv_actor_model_definition>(
    t_actor_model<t_adv_actor_model_definition> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_actor_model<t_adv_actor_model_definition> deleting dtor; releases the definition at +0x184 and the 0x30 sequence caches at +4, stores the t_actor_model_base vftable; map:3301
VA_CHS_1_1(0x00427430, 0xa2)
t_actor_model<t_adv_actor_model_definition>::~t_actor_model<t_adv_actor_model_definition>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3302
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_footprint::t_footprint()
{
    // Body unavailable.
}

// confidence:A; read; drops the cached pointer at +4; element dtor of the 0x30-element, 0xc-byte array at +0x190 of t_adv_actor_model; map:3303
VA_CHS_1_1(0x004274e0, 0x75)
t_adv_actor_model::t_sequence_info::~t_sequence_info()
{
    // Body unavailable.
}

// name:A; map symbol; map:3304
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_actor_model<t_adv_actor_model_definition>")

// confidence:B; anchor; virtual; map:3305
VA_CHS_1_1_COMPGEN(0x00427560, 0x1e, SCALAR_DELETING_DTOR, "t_actor_model<t_adv_actor_model_definition>")

// name:A; map symbol; map:3306
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_model_base::t_actor_model_base(t_actor_model_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3307
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_actor_sequence>::t_abstract_cache<t_actor_sequence>(
    t_abstract_cache<t_actor_sequence> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3308
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_footprint)

// confidence:B; anchor; virtual; map:3309
VA_CHS_1_1_COMPGEN(0x00427580, 0x1e, SCALAR_DELETING_DTOR, t_footprint)

// name:A; map symbol; map:3310
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_model<t_adv_actor_model_definition>& t_actor_model<t_adv_actor_model_definition>::operator=(
    t_actor_model<t_adv_actor_model_definition> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3311
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_model_base& t_actor_model_base::operator=(t_actor_model_base const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3312
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_actor_sequence>& t_abstract_cache<t_actor_sequence>::operator=(
    t_abstract_cache<t_actor_sequence> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3313
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_adv_actor_model_definition>::t_cached_ptr<t_adv_actor_model_definition>(
    t_cached_ptr<t_adv_actor_model_definition> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; remove_reference under lock, then releases the counted pointer; EH code of the t_adv_actor_model ctor and of t_abstract_cache<t_adv_actor_model_definition>::get destroys the definition pointer with it; map:3314
VA_CHS_1_1(0x004279e0, 0x74)
t_cached_ptr<t_adv_actor_model_definition>::~t_cached_ptr<t_adv_actor_model_definition>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3315
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_model_definition* t_cached_ptr<t_adv_actor_model_definition>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3316
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_adv_actor_model_definition>& t_cached_ptr<t_adv_actor_model_definition>::operator=(
    t_cached_ptr<t_adv_actor_model_definition> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3317
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_actor_sequence>>::t_counted_ptr<t_abstract_cache_data<t_actor_sequence>>(
    t_counted_ptr<t_abstract_cache_data<t_actor_sequence>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3318
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_actor_sequence>>& t_counted_ptr<t_abstract_cache_data<t_actor_sequence>>::operator=(
    t_counted_ptr<t_abstract_cache_data<t_actor_sequence>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; takes the t_cached_ptr by value, builds the 0x30 sequence caches at +4, stores the pointer at +0x184 and the t_actor_model<t_adv_actor_model_definition> vftable; map:3319
VA_CHS_1_1(0x00427a60, 0x102)
t_actor_model<t_adv_actor_model_definition>::t_actor_model<t_adv_actor_model_definition>(
    t_cached_ptr<t_adv_actor_model_definition> arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3320
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_actor_model<t_adv_actor_model_definition>::draw_to(
    t_bitmap_layer const* arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2,
    int arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; this is a t_bitmap_layer from the image vector: passes its own rect +0x18..+0x24, bitmap and point (by value) to draw slots 0x20 (alpha 15) or 0x1c; map:3321
VA_CHS_1_1(0x00427d20, 0x89)
void t_bitmap_layer::draw_to(t_abstract_bitmap<unsigned short>& arg_0, t_screen_point arg_1, int arg_2) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3322
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_actor_model<t_adv_actor_model_definition>::draw_to(
    t_bitmap_layer const* arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    int arg_4
) const
{
    // Body unavailable.
}

// confidence:A; read; six arguments, no source rect; draws the base frame (+0x4e) and the frame index (first dword of the 8-byte frame info), the shadow twin 281a0 uses +0x50 and the second dword; map:3323
VA_CHS_1_1(0x00427b70, 0x185)
void t_actor_model<t_adv_actor_model_definition>::draw_to(
    t_adv_actor_action_id arg_0,
    t_direction arg_1,
    int arg_2,
    t_abstract_bitmap<unsigned short>& arg_3,
    t_screen_point const& arg_4,
    int arg_5
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3324
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_image_sequence::draw_to(
    int arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2,
    int arg_3
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3325
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_image_sequence::draw_base_frame_to(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_point const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3326
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_image_sequence_base<t_bitmap_group>::get_frame_ptr(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long t_image_sequence_base_base::empty_frame_index()
{
    // Body unavailable.
}

// name:A; map symbol; map:3329
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long t_image_sequence_base_base::get_frame_index(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; seven arguments with a source rect; shifts rect and point by the model offset, draw_base_frame_to, then the layer of the frame index (first dword) clipped; map:3331
VA_CHS_1_1(0x00427db0, 0x250)
void t_actor_model<t_adv_actor_model_definition>::draw_to(
    t_adv_actor_action_id arg_0,
    t_direction arg_1,
    int arg_2,
    t_screen_rect const& arg_3,
    t_abstract_bitmap<unsigned short>& arg_4,
    t_screen_point const& arg_5,
    int arg_6
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3332
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_image_sequence::draw_to(
    int arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    int arg_4
) const
{
    // Body unavailable.
}

// confidence:A; read; ret 0x10 with a source rect; takes the base frame index at +0x4e of the sequence and draws that layer; called by draw_to 27db0; map:3333
VA_CHS_1_1(0x004280e0, 0xba)
void t_image_sequence::draw_base_frame_to(
    t_screen_rect const& arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2,
    int arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; six arguments, no source rect; draws the base shadow (+0x50) and the shadow index (second dword of the 8-byte frame info); map:3334
VA_CHS_1_1(0x004281a0, 0x186)
void t_actor_model<t_adv_actor_model_definition>::draw_shadow_to(
    t_adv_actor_action_id arg_0,
    t_direction arg_1,
    int arg_2,
    t_abstract_bitmap<unsigned short>& arg_3,
    t_screen_point const& arg_4,
    int arg_5
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3335
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_image_sequence::draw_shadow_to(
    int arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2,
    int arg_3
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3336
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_image_sequence::draw_base_shadow_to(
    t_abstract_bitmap<unsigned short>& arg_0,
    t_screen_point const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3337
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer const* t_image_sequence_base<t_bitmap_group>::get_frame_shadow_ptr(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3338
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long t_image_sequence_base_base::get_shadow_index(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; seven arguments with a source rect; calls draw_base_shadow_to 28590, then draws the layer of the shadow index (second dword) clipped; map:3339
VA_CHS_1_1(0x00428330, 0x251)
void t_actor_model<t_adv_actor_model_definition>::draw_shadow_to(
    t_adv_actor_action_id arg_0,
    t_direction arg_1,
    int arg_2,
    t_screen_rect const& arg_3,
    t_abstract_bitmap<unsigned short>& arg_4,
    t_screen_point const& arg_5,
    int arg_6
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3340
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_image_sequence::draw_shadow_to(
    int arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    int arg_4
) const
{
    // Body unavailable.
}

// confidence:A; read; ret 0x10 with a source rect; as 280e0 but takes the base shadow index at +0x50; called by draw_shadow_to 28330; map:3341
VA_CHS_1_1(0x00428590, 0xba)
void t_image_sequence::draw_base_shadow_to(
    t_screen_rect const& arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2,
    int arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; returns the pointer at +0x188 (the cached pointer's object of the definition stored at +0x184): get_definition; map:3342
VA_CHS_1_1(0x00428650, 0x7)
t_adv_actor_model_definition const& t_actor_model<t_adv_actor_model_definition>::get_definition() const
{
    // Body unavailable.
}

// confidence:A; read; returns the definition's footprint size at +0x18 through the pointer at +0x188; map:3343
VA_CHS_1_1(0x00428660, 0xa)
int t_actor_model<t_adv_actor_model_definition>::get_footprint_size() const
{
    // Body unavailable.
}

// confidence:A; read; returns definition +0x1c + action*0x84, the first int of the 0x84-byte action definition, which its ctor 2b590 sets to 10: get_frames_per_second; map:3344
VA_CHS_1_1(0x00428670, 0x18)
int t_actor_model<t_adv_actor_model_definition>::get_frames_per_second(t_adv_actor_action_id arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; gets the sequence for (action, direction) and returns (end - begin) >> 3 of its 8-byte frame info vector: the frame count; map:3345
VA_CHS_1_1(0x00428690, 0xb1)
int t_actor_model<t_adv_actor_model_definition>::get_frame_count(
    t_adv_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3346
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_image_sequence_base_base::get_frame_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3347
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_actor_model<t_adv_actor_model_definition>::get_offset(
    t_adv_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; ret 0x10; rect of the frame index (first dword of the frame info) united with the base frame rect, plus the definition offset; map:3348
VA_CHS_1_1(0x00428750, 0x26c)
t_screen_rect t_actor_model<t_adv_actor_model_definition>::get_rect(
    t_adv_actor_action_id arg_0,
    t_direction arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3349
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_image_sequence_base_base::get_rect(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; ret 0xc, no frame number; returns the sequence's whole rect at +0x2c shifted by the definition offset; map:3350
VA_CHS_1_1(0x00428a10, 0x10c)
t_screen_rect t_actor_model<t_adv_actor_model_definition>::get_rect(
    t_adv_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3351
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_image_sequence_base_base::get_rect() const
{
    // Body unavailable.
}

// confidence:A; read; fills the cache at index action*8+direction through virtual get_cache when it is empty and returns a copy of the t_abstract_cache<t_actor_sequence>; map:3352
VA_CHS_1_1(0x00428b20, 0xfc)
t_abstract_cache<t_actor_sequence> t_actor_model<t_adv_actor_model_definition>::get_sequence_cache(
    t_adv_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; as get_rect 28750 but with the second dword of the frame info and the base shadow +0x50; map:3353
VA_CHS_1_1(0x00428c20, 0x26d)
t_screen_rect t_actor_model<t_adv_actor_model_definition>::get_shadow_rect(
    t_adv_actor_action_id arg_0,
    t_direction arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3354
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_image_sequence_base_base::get_shadow_rect(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; ret 0xc, no frame number; returns the sequence's shadow rect at +0x3c shifted by the definition offset; map:3355
VA_CHS_1_1(0x00428e90, 0x10c)
t_screen_rect t_actor_model<t_adv_actor_model_definition>::get_shadow_rect(
    t_adv_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_image_sequence_base_base::get_shadow_rect() const
{
    // Body unavailable.
}

// confidence:A; read; returns whether the sequence name of (action, direction) in the definition (+0x1c + action*0x84 + direction*0x10) is not empty: has_action; map:3357
VA_CHS_1_1(0x00428fa0, 0x2b)
bool t_actor_model<t_adv_actor_model_definition>::has_action(
    t_adv_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; subtracts the definition offset from the point and calls t_bitmap_layer::contains on the frame and then the base frame; map:3358
VA_CHS_1_1(0x00428fd0, 0x193)
bool t_actor_model<t_adv_actor_model_definition>::hit_test(
    t_adv_actor_action_id arg_0,
    t_direction arg_1,
    int arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_image_sequence_base_base::hit_test(int arg_0, t_screen_point const& arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; calls get_sequence_cache(action, direction), then t_abstract_cache<t_actor_sequence>::get into the hidden result (ret 12), releases the local cache; slot 2 of t_actor_model<t_adv_actor_model_definition>; map:3360
VA_CHS_1_1(0x00429170, 0x8b)
t_cached_ptr<t_actor_sequence> t_actor_model<t_adv_actor_model_definition>::get_sequence_ptr(
    t_adv_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3361
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_actor_model<t_adv_actor_model_definition>::adjust_incoming(t_screen_rect const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3362
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point const& t_actor_model_definition_base::get_offset() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3363
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_actor_model<t_adv_actor_model_definition>::adjust_incoming(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3364
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_actor_model<t_adv_actor_model_definition>::adjust_outgoing(t_screen_rect const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3365
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_actor_model<t_adv_actor_model_definition>::adjust_outgoing(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3366
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_model_base::t_actor_model_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:3367
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_actor_model_definition<t_adv_actor_model_definition_traits>::get_footprint_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3368
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_actor_model_definition<t_adv_actor_model_definition_traits>::get_frames_per_second(
    t_adv_actor_action_id arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3369
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_actor_action_definition::get_frames_per_second() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3370
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_actor_model_definition<t_adv_actor_model_definition_traits>::get_sequence_name(
    t_adv_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3371
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_actor_action_definition::get_sequence_name(t_direction arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3372
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_static_vector<std::string, 8>::operator[](unsigned int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3373
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const* t_static_vector<std::string, 8>::begin() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3374
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cached_ptr<t_adv_actor_model_definition>::assign(
    t_adv_actor_model_definition* arg_0,
    t_cached_ptr_base const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3375
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_model_definition* t_cached_ptr<t_adv_actor_model_definition>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3376
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_actor_model_definition& t_cached_ptr<t_adv_actor_model_definition>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3377
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_cache<t_actor_sequence>::is_valid() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3378
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_sequence* t_cached_ptr<t_actor_sequence>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3379
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_action_definition const& t_static_vector<t_actor_action_definition, 6>::operator[](
    unsigned int arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3380
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_action_definition const* t_static_vector<t_actor_action_definition, 6>::begin() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3381
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_actor_model)

// === .rdata (5 symbols) ===

// confidence:A; rtti-name; map:42642
DATA_CHS_1_1_COMPGEN(0x008d9b44, "const t_actor_model_base::`vftable'")

// confidence:A; rtti-name; map:42643
DATA_CHS_1_1_COMPGEN(0x008d9b50, "const t_adv_actor_model::`vftable'{for `t_footprint'}")

// confidence:B; rtti-order; map:42644
DATA_CHS_1_1_COMPGEN(0x008d9b84, "const t_adv_actor_model::`vftable'{for `t_actor_model<t_adv_actor_model_definition>'}")

// confidence:A; rtti-name; map:42645
DATA_CHS_1_1_COMPGEN(0x008d9bc8, "const t_actor_model<t_adv_actor_model_definition>::`vftable'")

// confidence:A; rtti-name; map:42646
DATA_CHS_1_1_COMPGEN(0x008d9b94, "const t_footprint::`vftable'")

// === .rdata$r (18 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_actor_model_base@@;bcd=502798;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47686
DATA_CHS_1_1_COMPGEN(0x00902798, "t_actor_model_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_actor_model_base@@;vft=4d9b44;col=5027c8;td=59f4e8;chd=5027b8;offset=0;cdOffset=0;validated-hierarchy; map:47687
DATA_CHS_1_1_COMPGEN(0x009027b0, "t_actor_model_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_actor_model_base@@;vft=4d9b44;col=5027c8;td=59f4e8;chd=5027b8;offset=0;cdOffset=0;validated-hierarchy; map:47688
DATA_CHS_1_1_COMPGEN(0x009027b8, "t_actor_model_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_actor_model_base@@;vft=4d9b44;col=5027c8;td=59f4e8;chd=5027b8;offset=0;cdOffset=0;validated-hierarchy; map:47689
DATA_CHS_1_1_COMPGEN(0x009027c8, "const t_actor_model_base::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_actor_model@@;vft=4d9b50;col=502818;td=59f550;chd=502890;offset=396;cdOffset=0;validated-hierarchy; map:47690
DATA_CHS_1_1_COMPGEN(0x00902818, "const t_adv_actor_model::`RTTI Complete Object Locator'{for `t_footprint'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_footprint@@;bcd=502830;pmd=396,-1,0;attributes=0;validated-hierarchy-link; map:47691
DATA_CHS_1_1_COMPGEN(0x00902830, "t_footprint::`RTTI Base Class Descriptor at (396, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_actor_model@Vt_adv_actor_model_definition@@@@;bcd=502848;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47692
DATA_CHS_1_1_COMPGEN(0x00902848, "t_actor_model<t_adv_actor_model_definition>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_actor_model@@;bcd=502860;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47693
DATA_CHS_1_1_COMPGEN(0x00902860, "t_adv_actor_model::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_actor_model@@;vft=4d9b50;col=502818;td=59f550;chd=502890;offset=396;cdOffset=0;validated-hierarchy; map:47694
DATA_CHS_1_1_COMPGEN(0x00902878, "t_adv_actor_model::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_actor_model@@;vft=4d9b50;col=502818;td=59f550;chd=502890;offset=396;cdOffset=0;validated-hierarchy; map:47695
DATA_CHS_1_1_COMPGEN(0x00902890, "t_adv_actor_model::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47696
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_actor_model::`RTTI Complete Object Locator'{for `t_actor_model<t_adv_actor_model_definition>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_actor_model@Vt_adv_actor_model_definition@@@@;vft=4d9bc8;col=502800;td=59f510;chd=5027f0;offset=0;cdOffset=0;validated-hierarchy; map:47697
DATA_CHS_1_1_COMPGEN(0x009027e0, "t_actor_model<t_adv_actor_model_definition>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_actor_model@Vt_adv_actor_model_definition@@@@;vft=4d9bc8;col=502800;td=59f510;chd=5027f0;offset=0;cdOffset=0;validated-hierarchy; map:47698
DATA_CHS_1_1_COMPGEN(0x009027f0, "t_actor_model<t_adv_actor_model_definition>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_actor_model@Vt_adv_actor_model_definition@@@@;vft=4d9bc8;col=502800;td=59f510;chd=5027f0;offset=0;cdOffset=0;validated-hierarchy; map:47699
DATA_CHS_1_1_COMPGEN(0x00902800, "const t_actor_model<t_adv_actor_model_definition>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_footprint@@;bcd=5028b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47700
DATA_CHS_1_1_COMPGEN(0x009028b8, "t_footprint::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_footprint@@;vft=4d9b94;col=5028e8;td=59f570;chd=5028d8;offset=0;cdOffset=0;validated-hierarchy; map:47701
DATA_CHS_1_1_COMPGEN(0x009028d0, "t_footprint::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_footprint@@;vft=4d9b94;col=5028e8;td=59f570;chd=5028d8;offset=0;cdOffset=0;validated-hierarchy; map:47702
DATA_CHS_1_1_COMPGEN(0x009028d8, "t_footprint::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_footprint@@;vft=4d9b94;col=5028e8;td=59f570;chd=5028d8;offset=0;cdOffset=0;validated-hierarchy; map:47703
DATA_CHS_1_1_COMPGEN(0x009028e8, "const t_footprint::`RTTI Complete Object Locator'")

// === .data (11 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_actor_model_base@@;td=59f4e8;validated-header; map:57409
DATA_CHS_1_1_COMPGEN(0x0099f4e8, "t_actor_model_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_footprint@@;td=59f570;validated-header; map:57410
DATA_CHS_1_1_COMPGEN(0x0099f570, "t_footprint `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_actor_model@Vt_adv_actor_model_definition@@@@;td=59f510;validated-header; map:57411
DATA_CHS_1_1_COMPGEN(0x0099f510, "t_actor_model<t_adv_actor_model_definition> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_actor_model@@;td=59f550;validated-header; map:57412
DATA_CHS_1_1_COMPGEN(0x0099f550, "t_adv_actor_model `RTTI Type Descriptor'")

// name:A; map symbol; map:57413
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_base_frame < m_frames.size()")

// name:A; map symbol; map:57414
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "frame_num >= 0&& frame_num < m_...")

// name:A; map symbol; map:57415
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_base_shadow < m_frames.size()")

// name:A; map symbol; map:57416
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "direction >= 0&& direction < k_...")

// name:A; map symbol; map:57417
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "action_id >= 0&& action_id < k_...")

// name:A; map symbol; map:57418
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\actor_model_impl.h")

// name:A; map symbol; map:57419
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\actor_model_definit...")
