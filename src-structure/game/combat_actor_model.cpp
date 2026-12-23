// combat_actor_model.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 46/72 (A:35 B:4 C:7); unaccounted 26; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (60 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68144; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b2410, 0x15, STATIC_INIT_DISPATCH, "combat_actor_model#1")

// name:C; dyninit; see ledger; map:68145
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model#1")

// confidence:C; dyninit-init; owner-conf-C; map:68146; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b2430, 0x15, STATIC_INIT_DISPATCH, "combat_actor_model#2")

// name:C; dyninit; see ledger; map:68147
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model#2")

// confidence:C; dyninit-init; owner-conf-C; map:68148; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b2450, 0x15, STATIC_INIT_DISPATCH, "combat_actor_model#3")

// name:C; dyninit; see ledger; map:68149
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model#3")

// confidence:C; dyninit-init; owner-conf-C; map:68150; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b2470, 0x15, STATIC_INIT_DISPATCH, "combat_actor_model#4")

// name:C; dyninit; see ledger; map:68151
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model#4")

// confidence:C; dyninit-init; owner-conf-C; map:68152; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b2490, 0x10, STATIC_INIT_DISPATCH, "combat_actor_model#5")

// name:C; dyninit; see ledger; map:68153
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model#5")

// confidence:C; dyninit-init; owner-conf-C; map:68154; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b24a0, 0x15, STATIC_INIT_DISPATCH, "combat_actor_model#6")

// name:C; dyninit; see ledger; map:68155
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model#6")

// confidence:C; dyninit-init; owner-conf-C; map:68156; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b24c0, 0xa, STATIC_INIT_DISPATCH, "combat_actor_model#7")

// name:C; dyninit; see ledger; map:68157
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_actor_model#7")

// name:A; map symbol; map:19659
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_model::t_combat_actor_model(t_combat_actor_model const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes a cached_ptr and a double (ret 0x10), calls the t_actor_model constructor, stores the double at +0x398 and vftable t_combat_actor_model; map:19660
VA_CHS_1_1(0x005b25c0, 0xfd)
t_combat_actor_model::t_combat_actor_model(t_cached_ptr<t_combat_actor_model_definition> arg_0, double arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_combat_actor_model, releases the cached pointer at +0x38c, then the inlined t_actor_model destructor with the 0x70-element cache array; map:19661
VA_CHS_1_1(0x005b26c0, 0x103)
t_combat_actor_model::~t_combat_actor_model()
{
    // Body unavailable.
}

// confidence:A; read; returns get_actor_sequence_cache when the scale +0x398 is 1.0, else get_scaled_actor_sequence_cache; slot 1 of t_combat_actor_model; map:19662
VA_CHS_1_1(0x005b27d0, 0x75)
t_abstract_cache<t_actor_sequence> t_combat_actor_model::get_cache(
    std::string const& arg_0,
    t_screen_point const& arg_1
) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19663
VA_CHS_1_1(0x005b2850, 0x133)
t_cached_ptr<t_actor_sequence> t_combat_actor_model::get_sequence_ptr(
    t_combat_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68158; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005b3d80, 0x20, STATIC_INIT_DISPATCH, combat_actor_model)

// name:A; map symbol; map:19664
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_actor_model)

// confidence:B; anchor; virtual; map:19665
VA_CHS_1_1_COMPGEN(0x005b24d0, 0x1e, SCALAR_DELETING_DTOR, t_combat_actor_model)

// name:A; map symbol; map:19666
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_model<t_combat_actor_model_definition>::t_actor_model<t_combat_actor_model_definition>(
    t_actor_model<t_combat_actor_model_definition> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; releases the definition at +0x384, eh vector destructor over 0x70 8-byte caches at +4, then ~t_actor_model_base; map:19667
VA_CHS_1_1(0x005b24f0, 0xaa)
t_actor_model<t_combat_actor_model_definition>::~t_actor_model<t_combat_actor_model_definition>()
{
    // Body unavailable.
}

// name:A; map symbol; map:19668
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_actor_model<t_combat_actor_model_definition>")

// confidence:B; anchor; virtual; map:19669
VA_CHS_1_1_COMPGEN(0x005b25a0, 0x1e, VECTOR_DELETING_DTOR, "t_actor_model<t_combat_actor_model_definition>")

// confidence:A; read; copies pointer +4 and the counted cache pointer, then locks and calls add_reference slot; do_get copies its t_cached_ptr<t_combat_actor_model_definition> with it; map:19670
VA_CHS_1_1(0x005b5960, 0x9e)
t_cached_ptr<t_combat_actor_model_definition>::t_cached_ptr<t_combat_actor_model_definition>(
    t_cached_ptr<t_combat_actor_model_definition> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; unlocks the cached data through vtable slot 3 under its lock and drops the reference; unwind destructor of the definition argument in t_combat_actor_model's constructor; map:19671
VA_CHS_1_1(0x005b2990, 0x74)
t_cached_ptr<t_combat_actor_model_definition>::~t_cached_ptr<t_combat_actor_model_definition>()
{
    // Body unavailable.
}

// name:A; map symbol; map:19672
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_model_definition* t_cached_ptr<t_combat_actor_model_definition>::get() const
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_actor_model_base, constructs 0x70 caches at +4, copies the cached_ptr argument to +0x384, stores vftable t_actor_model<t_combat_actor_model_definition>; ret 8; map:19673
VA_CHS_1_1(0x005b2a10, 0x102)
t_actor_model<t_combat_actor_model_definition>::t_actor_model<t_combat_actor_model_definition>(
    t_cached_ptr<t_combat_actor_model_definition> arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; layer, bitmap, point, alpha (ret 0x10): adds the definition's offset at +4 and the layer's own rect origin, draws opaque when alpha is 0xf; map:19674
VA_CHS_1_1(0x005b2b20, 0x9f)
void t_actor_model<t_combat_actor_model_definition>::draw_to(
    t_bitmap_layer const* arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2,
    int arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; layer, rect, bitmap, point, alpha (ret 0x14): shifts point and rect by the definition's offset and draws through the layer's virtuals; map:19675
VA_CHS_1_1(0x005b2bc0, 0xac)
void t_actor_model<t_combat_actor_model_definition>::draw_to(
    t_bitmap_layer const* arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3,
    int arg_4
) const
{
    // Body unavailable.
}

// confidence:A; read; gets the sequence for action and direction, draws base frame layer (index at +0x4e) and frame layer (first index of the pair) at point plus offset; no rect, ret 0x18; map:19676
VA_CHS_1_1(0x005b2c70, 0x185)
void t_actor_model<t_combat_actor_model_definition>::draw_to(
    t_combat_actor_action_id arg_0,
    t_direction arg_1,
    int arg_2,
    t_abstract_bitmap<unsigned short>& arg_3,
    t_screen_point const& arg_4,
    int arg_5
) const
{
    // Body unavailable.
}

// confidence:A; read; gets the sequence, shifts rect and point, draw_base_frame_to and the frame layer (first index of the pair) clipped; ret 0x1c; map:19677
VA_CHS_1_1(0x005b2e00, 0x250)
void t_actor_model<t_combat_actor_model_definition>::draw_to(
    t_combat_actor_action_id arg_0,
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

// confidence:A; read; as draw_to without a rect but with the base shadow index at +0x50 and the second index of the frame pair; ret 0x18; map:19678
VA_CHS_1_1(0x005b3050, 0x186)
void t_actor_model<t_combat_actor_model_definition>::draw_shadow_to(
    t_combat_actor_action_id arg_0,
    t_direction arg_1,
    int arg_2,
    t_abstract_bitmap<unsigned short>& arg_3,
    t_screen_point const& arg_4,
    int arg_5
) const
{
    // Body unavailable.
}

// confidence:A; read; gets the sequence, shifts rect and point, draw_base_shadow_to and the second (shadow) index of the frame pair clipped; ret 0x1c; map:19679
VA_CHS_1_1(0x005b31e0, 0x251)
void t_actor_model<t_combat_actor_model_definition>::draw_shadow_to(
    t_combat_actor_action_id arg_0,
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

// confidence:A; read; returns the definition pointer at +0x388; the actor's distance, key frame and height getters read their fields from it; map:19680
VA_CHS_1_1(0x005b3440, 0x7)
t_combat_actor_model_definition const& t_actor_model<t_combat_actor_model_definition>::get_definition() const
{
    // Body unavailable.
}

// confidence:A; read; returns the int at +0x18 of the definition at +0x388; t_combat_actor::get_footprint_size jumps here; map:19681
VA_CHS_1_1(0x005b3450, 0xa)
int t_actor_model<t_combat_actor_model_definition>::get_footprint_size() const
{
    // Body unavailable.
}

// confidence:A; read; reads the first int of the definition's 0x84-byte action record at +0x1c indexed by the action; both t_combat_actor::get_frames_per_second call it; map:19682
VA_CHS_1_1(0x005b3460, 0x18)
int t_actor_model<t_combat_actor_model_definition>::get_frames_per_second(
    t_combat_actor_action_id arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; gets the sequence for action and direction and returns its vector's element count (end - begin >> 3), 0 when empty; ret 8; map:19683
VA_CHS_1_1(0x005b3480, 0xb1)
int t_actor_model<t_combat_actor_model_definition>::get_frame_count(
    t_combat_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19684
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_actor_model<t_combat_actor_model_definition>::get_offset(
    t_combat_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; gets the sequence, takes the first index of the frame's pair, joins its layer rect with the base frame rect (+0x4e), adds the definition's offset; ret 0x10; map:19685
VA_CHS_1_1(0x005b3540, 0x26c)
t_screen_rect t_actor_model<t_combat_actor_model_definition>::get_rect(
    t_combat_actor_action_id arg_0,
    t_direction arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19686
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_actor_model<t_combat_actor_model_definition>::get_rect(
    t_combat_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; fills the cache slot at this + 4 + (direction + action * 8) * 8 on first use through virtual get_cache with the sequence name, returns a copy of the t_abstract_cache; ret 0xc; map:19687
VA_CHS_1_1(0x005b37b0, 0xfc)
t_abstract_cache<t_actor_sequence> t_actor_model<t_combat_actor_model_definition>::get_sequence_cache(
    t_combat_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; as get_rect but with the second (shadow) index of the frame's pair and the base shadow index at +0x50; ret 0x10; map:19688
VA_CHS_1_1(0x005b38b0, 0x26d)
t_screen_rect t_actor_model<t_combat_actor_model_definition>::get_shadow_rect(
    t_combat_actor_action_id arg_0,
    t_direction arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19689
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_actor_model<t_combat_actor_model_definition>::get_shadow_rect(
    t_combat_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; bool: length of the sequence name string in the definition's action record for that direction is not zero, ret 8; map:19690
VA_CHS_1_1(0x005b3b20, 0x2b)
bool t_actor_model<t_combat_actor_model_definition>::has_action(
    t_combat_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; shifts the point by the definition's offset and asks t_bitmap_layer::contains for the frame layer and the base frame layer, bool, ret 0x10; map:19691
VA_CHS_1_1(0x005b3b50, 0x193)
bool t_actor_model<t_combat_actor_model_definition>::hit_test(
    t_combat_actor_action_id arg_0,
    t_direction arg_1,
    int arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; calls get_sequence_cache(action, direction), then t_abstract_cache<t_actor_sequence>::get into the hidden result (ret 12); slot 2 of t_actor_model<t_combat_actor_model_definition>; map:19692
VA_CHS_1_1(0x005b3cf0, 0x8b)
t_cached_ptr<t_actor_sequence> t_actor_model<t_combat_actor_model_definition>::get_sequence_ptr(
    t_combat_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19693
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_actor_model<t_combat_actor_model_definition>::adjust_incoming(
    t_screen_rect const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19694
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_actor_model<t_combat_actor_model_definition>::adjust_incoming(
    t_screen_point const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19695
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect t_actor_model<t_combat_actor_model_definition>::adjust_outgoing(
    t_screen_rect const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19696
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_actor_model<t_combat_actor_model_definition>::adjust_outgoing(
    t_screen_point const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19697
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_actor_model_definition<t_combat_actor_model_definition_traits>::get_footprint_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19698
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_actor_model_definition<t_combat_actor_model_definition_traits>::get_frames_per_second(
    t_combat_actor_action_id arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19699
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_actor_model_definition<t_combat_actor_model_definition_traits>::get_sequence_name(
    t_combat_actor_action_id arg_0,
    t_direction arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19700
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_model_definition* t_cached_ptr<t_combat_actor_model_definition>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19701
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_model_definition& t_cached_ptr<t_combat_actor_model_definition>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19702
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_action_definition const& t_static_vector<t_actor_action_definition, 14>::operator[](
    unsigned int arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19703
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_actor_action_definition const* t_static_vector<t_actor_action_definition, 14>::begin() const
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43880
DATA_CHS_1_1_COMPGEN(0x008e8e64, "const t_combat_actor_model::`vftable'")

// confidence:A; rtti-name; map:43881
DATA_CHS_1_1_COMPGEN(0x008e8e74, "const t_actor_model<t_combat_actor_model_definition>::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_actor_model@Vt_combat_actor_model_definition@@@@;bcd=5116f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50623
DATA_CHS_1_1_COMPGEN(0x009116f0, "t_actor_model<t_combat_actor_model_definition>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_actor_model@@;bcd=511708;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50624
DATA_CHS_1_1_COMPGEN(0x00911708, "t_combat_actor_model::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_actor_model@@;vft=4e8e64;col=511740;td=5b1b58;chd=511730;offset=0;cdOffset=0;validated-hierarchy; map:50625
DATA_CHS_1_1_COMPGEN(0x00911720, "t_combat_actor_model::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_actor_model@@;vft=4e8e64;col=511740;td=5b1b58;chd=511730;offset=0;cdOffset=0;validated-hierarchy; map:50626
DATA_CHS_1_1_COMPGEN(0x00911730, "t_combat_actor_model::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_actor_model@@;vft=4e8e64;col=511740;td=5b1b58;chd=511730;offset=0;cdOffset=0;validated-hierarchy; map:50627
DATA_CHS_1_1_COMPGEN(0x00911740, "const t_combat_actor_model::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_actor_model@Vt_combat_actor_model_definition@@@@;vft=4e8e74;col=5116d8;td=5b1b10;chd=5116c8;offset=0;cdOffset=0;validated-hierarchy; map:50628
DATA_CHS_1_1_COMPGEN(0x009116b8, "t_actor_model<t_combat_actor_model_definition>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_actor_model@Vt_combat_actor_model_definition@@@@;vft=4e8e74;col=5116d8;td=5b1b10;chd=5116c8;offset=0;cdOffset=0;validated-hierarchy; map:50629
DATA_CHS_1_1_COMPGEN(0x009116c8, "t_actor_model<t_combat_actor_model_definition>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_actor_model@Vt_combat_actor_model_definition@@@@;vft=4e8e74;col=5116d8;td=5b1b10;chd=5116c8;offset=0;cdOffset=0;validated-hierarchy; map:50630
DATA_CHS_1_1_COMPGEN(0x009116d8, "const t_actor_model<t_combat_actor_model_definition>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_actor_model@Vt_combat_actor_model_definition@@@@;td=5b1b10;validated-header; map:58171
DATA_CHS_1_1_COMPGEN(0x009b1b10, "t_actor_model<t_combat_actor_model_definition> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_actor_model@@;td=5b1b58;validated-header; map:58172
DATA_CHS_1_1_COMPGEN(0x009b1b58, "t_combat_actor_model `RTTI Type Descriptor'")
