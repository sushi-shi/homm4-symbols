// adv_object_list_image.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 16/40 (A:10 B:2 C:4); unaccounted 24; skipped std 4.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (39 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70989; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00446070, 0x15, STATIC_INIT_DISPATCH, "adv_object_list_image#1")

// name:C; dyninit; see ledger; map:70990
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_object_list_image#1")

// confidence:C; dyninit-init; owner-conf-C; map:70991; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00446090, 0x11, STATIC_INIT_DISPATCH, "adv_object_list_image#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:70992; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004460b0, 0xd8, STATIC_CTOR, "adv_object_list_image#2")

// name:C; dyninit; see ledger; map:70993
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_object_list_image#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:70994; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00446190, 0xa, STATIC_DTOR, "adv_object_list_image#2")

// confidence:A; read; constructor: zeroes two cached pointers, string, two int slots, image buffer, map renderer; loads the static "town.graph" group and stores mode at +0x30; map:5009
VA_CHS_1_1(0x004461a0, 0x125)
t_adv_object_list_image::t_adv_object_list_image(t_adv_object_list_image::t_mode arg_0)
{
    // Body unavailable.
}

// confidence:A; read; unconditionally news a t_micro_map_renderer from map, position, point and bitmap layer and stores it at +0x2c; returns nothing: create_renderer, not get_map_renderer; map:5010
VA_CHS_1_1(0x004462d0, 0x176)
void t_adv_object_list_image::create_renderer(
    t_adventure_map const& arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    t_cached_ptr<t_bitmap_layer> arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; if +0x2c is null calls 462d0 with the same arguments, then returns the renderer at +0x2c: get_map_renderer; map:5011
VA_CHS_1_1(0x00446450, 0xef)
t_micro_map_renderer& t_adv_object_list_image::get_map_renderer(
    t_adventure_map const& arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    t_cached_ptr<t_bitmap_layer> arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; finds bar and "shadow" layers by name, counts legal and built t_town_building entries of a town, draws a bar of built/legal width; ret 48 = two strings by value + 4 args; map:5012
VA_CHS_1_1(0x00446540, 0x29f)
void t_adv_object_list_image::draw_bar(
    std::string arg_0,
    std::string arg_1,
    t_town* arg_2,
    t_town_building const* arg_3,
    int arg_4,
    int arg_5
)
{
    // Body unavailable.
}

// confidence:A; read; returns the image buffer at +0x20; if empty draws terrain and object layers and calls draw_bar with "creatures"; map:5013
VA_CHS_1_1(0x004467e0, 0x265)
t_image_buffer const& t_adv_object_list_image::get_bitmap()
{
    // Body unavailable.
}

// confidence:A; read; stores the dwelling at +0x34, sets keyword name, get_town_thumbnail of its alignment, terrain of its trigger cell; map:5014
VA_CHS_1_1(0x00446a50, 0x206)
void t_adv_object_list_image::set_dwelling(t_adv_dwelling* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; compares town buildings bitset, picks "village"/"fort"/... from building bits 3..5, thumbnail and terrain of the town; map:5015
VA_CHS_1_1(0x00446c60, 0x28b)
void t_adv_object_list_image::set_town(t_town* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70995; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00446fc0, 0x20)
// adv_object_list_image$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70997; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00446fe0, 0x5c)
// adv_object_list_image$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70998
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_object_list_image$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70999
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_object_list_image$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71000
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_object_list_image$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5016
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_micro_map_renderer>::~t_counted_ptr<t_micro_map_renderer>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5017
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_rect_2d::t_map_rect_2d(t_map_point_2d const& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:5018
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_town::is_legal(t_town_building arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5019
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bitmap_layer::draw_to(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5020
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::bitset<43> const& t_abstract_town::get_buildings() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5021
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_bitmap_layer::get_height() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5022
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_bitmap_layer::get_width() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5023
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bitmap_layer::draw_to(t_abstract_bitmap<unsigned short>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5024
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_type t_abstract_town::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5025
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_terrain_type t_town::get_terrain() const
{
    // Body unavailable.
}

// confidence:A; read; t_cached_ptr copy ctor: copies pointer pair, adds a reference and locks the resource; create_renderer passes its t_cached_ptr<t_bitmap_layer> argument by value with it; map:5027
VA_CHS_1_1(0x00446ef0, 0x9e)
t_cached_ptr<t_bitmap_layer>::t_cached_ptr<t_bitmap_layer>(t_cached_ptr<t_bitmap_layer> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5030
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object>::t_counted_ptr<t_adventure_object>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5031
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_object* t_counted_ptr<t_adventure_object>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5032
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object>& t_counted_ptr<t_adventure_object>::operator=(t_adventure_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; zeroes the counted cache pointer and the object pointer, unwinding the first; the map renderer's shroud member it builds is then assigned from t_abstract_cache<t_bitmap_group>::get; map:5033
VA_CHS_1_1(0x004ba2a0, 0x33)
t_cached_ptr<t_bitmap_group>::t_cached_ptr<t_bitmap_group>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5034
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_bitmap_group>& t_cached_ptr<t_bitmap_group>::operator=(
    t_cached_ptr<t_bitmap_group> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5035
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_micro_map_renderer>::t_counted_ptr<t_micro_map_renderer>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5036
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_micro_map_renderer* t_counted_ptr<t_micro_map_renderer>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5037
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_micro_map_renderer>& t_counted_ptr<t_micro_map_renderer>::operator=(
    t_micro_map_renderer* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5038
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_micro_map_renderer& t_counted_ptr<t_micro_map_renderer>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5039
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cached_ptr<t_bitmap_group>::assign(t_bitmap_group* arg_0, t_cached_ptr_base const& arg_1)
{
    // Body unavailable.
}

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_town@@;td=5a2038;validated-header; map:57513
DATA_CHS_1_1_COMPGEN(0x009a2038, "t_town `RTTI Type Descriptor'")
