// combat_label.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\combat_label.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 39/65 (A:28 B:5 C:6); unaccounted 26; skipped std 128.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (52 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67781; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d57b0, 0x15, STATIC_INIT_DISPATCH, "combat_label#1")

// name:C; dyninit; see ledger; map:67782
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_label#1")

// confidence:C; dyninit-init; owner-conf-C; map:67783; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d57d0, 0x15, STATIC_INIT_DISPATCH, "combat_label#2")

// name:C; dyninit; see ledger; map:67784
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_label#2")

// confidence:C; dyninit-init; owner-conf-C; map:67785; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d57f0, 0x15, STATIC_INIT_DISPATCH, "combat_label#3")

// name:C; dyninit; see ledger; map:67786
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_label#3")

// confidence:C; dyninit-init; owner-conf-C; map:67787; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d5810, 0x15, STATIC_INIT_DISPATCH, "combat_label#4")

// name:C; dyninit; see ledger; map:67788
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_label#4")

// confidence:C; dyninit-init; owner-conf-C; map:67789; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d5830, 0x10, STATIC_INIT_DISPATCH, "combat_label#5")

// name:C; dyninit; see ledger; map:67790
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_label#5")

// confidence:C; dyninit-init; owner-conf-C; map:67791; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d5840, 0x15, STATIC_INIT_DISPATCH, "combat_label#6")

// name:C; dyninit; see ledger; map:67792
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_label#6")

// confidence:A; read; builds the base with the battlefield argument, the idle processor at +0x64 and the cached members, stores the t_combat_label vftables, sets no creature; ret 4; map:20877
VA_CHS_1_1(0x005d5860, 0x11e)
t_combat_label::t_combat_label(t_battlefield& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; same members as 1d5860 with the battlefield taken from the creature, then calls set_creature 1d5c80 with creature, colour and scale and t_combat_creature::set_label; ret 16; map:20878
VA_CHS_1_1(0x005d5b30, 0x14c)
t_combat_label::t_combat_label(t_combat_creature& arg_0, t_player_color arg_1, double arg_2)
{
    // Body unavailable.
}

// confidence:A; read; stores the creature at +0x80, loads "icons.combat_labels." for the colour and "icons.combat_labels.health" by scale from two static maps and sets the frames and bars; called by the constructor and read; map:20879
VA_CHS_1_1(0x005d5c80, 0x8db)
void t_combat_label::set_creature(t_combat_creature const* arg_0, t_player_color arg_1, double arg_2)
{
    // Body unavailable.
}

// confidence:A; read; exit routine of the second static of set_creature (guard bit 2): loads 9f36b0, the t_bitmap_group_cache map, and jumps to 1d6620; map:67793; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005d6560, 0xa)
// t_combat_label::set_creature$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; exit routine of the first static of set_creature (guard bit 1): loads 9f36c8, the t_bitmap_array map, and jumps to 1d6580; map:67794; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005d6570, 0xa)
// t_combat_label::set_creature$sdtor1
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:20880
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_label::blocks_movement() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20881
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_label::is_animated() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20882
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_label::draw_shadow_to(
    unsigned long arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20883
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_label::draw_shadow_to(
    unsigned long arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20884
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_label::set_frame(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the idle processor vftable: advances the frame index +0x98 with wrap round, sets the frame +0x90 and invalidates the label before and after; map:20885
VA_CHS_1_1(0x005d66b0, 0x70)
void t_combat_label::on_idle()
{
    // Body unavailable.
}

// confidence:A; read; scales the width of the layer's rect by value over maximum, clips it to the rect argument and draws the layer with the alpha +0x18; ret 24; map:20886
VA_CHS_1_1(0x005d6720, 0x169)
void t_combat_label::draw_status_bar(
    int arg_0,
    int arg_1,
    t_bitmap_layer const* arg_2,
    t_screen_rect const& arg_3,
    t_abstract_bitmap<unsigned short>& arg_4,
    t_screen_point const& arg_5
) const
{
    // Body unavailable.
}

// confidence:A; read; draws the frame bitmap, then the abbreviated creature count with the font for stacks or the health and mana bars for heroes; ret 16, slot 8; map:20887
VA_CHS_1_1(0x005d6890, 0x43e)
void t_combat_label::draw_to(
    unsigned long arg_0,
    t_screen_rect const& arg_1,
    t_abstract_bitmap<unsigned short>& arg_2,
    t_screen_point const& arg_3
) const
{
    // Body unavailable.
}

// confidence:A; read; gets the rect for the time from slot 0x38 and calls the four-argument draw_to in slot 0x20 with it; ret 12; map:20888
VA_CHS_1_1(0x005d6cd0, 0x52)
void t_combat_label::draw_to(
    unsigned long arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point const& arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20889
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_label::get_footprint_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20890
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_label::get_height() const
{
    // Body unavailable.
}

// confidence:A; read; unites the rects of all frames of the current animation and offsets them by +0xe0; hidden result only, ret 4, slot 15; map:20891
VA_CHS_1_1(0x005d6d30, 0x112)
t_screen_rect t_combat_label::get_rect() const
{
    // Body unavailable.
}

// confidence:A; read; returns the rect of the current frame +0x90 offset by +0xe0; hidden result plus one ignored dword, ret 8, slot 14; map:20892
VA_CHS_1_1(0x005d6e50, 0x52)
t_screen_rect t_combat_label::get_rect(unsigned long arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; writes an empty rect to the hidden result and takes nothing else, ret 4, slot 17; map:20893
VA_CHS_1_1(0x005d6eb0, 0x22)
t_screen_rect t_combat_label::get_shadow_rect() const
{
    // Body unavailable.
}

// confidence:A; read; writes an empty rect to the hidden result and ignores one dword, ret 8, slot 16; needs_redrawing would return a bool; map:20894
VA_CHS_1_1(0x005d6ee0, 0x22)
t_screen_rect t_combat_label::get_shadow_rect(unsigned long arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20895
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_label::hit_test(unsigned long arg_0, t_screen_point const& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20896
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_label::is_underlay() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20897
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_label::needs_redrawing(unsigned long arg_0, unsigned long arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; centre of the creature plus 0x34 and its height; with the bool set asks t_battlefield::compute_label_position; hidden point result, ret 8; map:20898
VA_CHS_1_1(0x005d6f10, 0x9a)
t_map_point_3d t_combat_label::compute_position(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; t_abstract_combat_object::get_depth eb00 minus 10000; slot 11 of t_combat_label, where the base class has get_depth; map:20899
VA_CHS_1_1(0x005d6fb0, 0xb)
int t_combat_label::get_depth() const
{
    // Body unavailable.
}

// confidence:A; read; calls t_battlefield::add_creature_label with itself when it has a creature, slot 28; map:20900
VA_CHS_1_1(0x005d6fc0, 0x17)
void t_combat_label::on_placed()
{
    // Body unavailable.
}

// confidence:A; read; calls t_battlefield::remove_creature_label with itself when it has a creature, slot 29; map:20901
VA_CHS_1_1(0x005d6fe0, 0x17)
void t_combat_label::on_removed()
{
    // Body unavailable.
}

// name:A; map symbol; map:20902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_type t_combat_label::get_object_type() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:20903
VA_CHS_1_1(0x005d7000, 0xf8)
bool t_combat_label::read(t_combat_reader& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:20904
VA_CHS_1_1(0x005d7100, 0xa5)
bool t_combat_label::write(t_combat_writer& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20905
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_label::place_during_read(t_battlefield& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67795; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d8f90, 0x20, STATIC_INIT_DISPATCH, combat_label)

// name:A; map symbol; map:20906
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_label)

// confidence:A; read; deleting destructor in slot 0 of the three t_combat_label vftables, calls 1d59a0; shares its body with map 20906; map:20907
VA_CHS_1_1_COMPGEN(0x005d5980, 0x1e, SCALAR_DELETING_DTOR, t_combat_label)

// confidence:A; read; releases the cached pointers +0xc4, +0x9c and +0x88, the two frame vectors at +0xa4 and the bases; called by the t_combat_label deleting destructor; map:20908
VA_CHS_1_1(0x005d59a0, 0x189)
t_combat_label::~t_combat_label()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:20910
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_array::t_bitmap_array()
{
    // Body unavailable.
}

// confidence:A; read; eh vector destructor iterator over 7 t_bitmap_group_cache at +0; unwinds the local array of set_creature; map:20911
VA_CHS_1_1(0x005d65f0, 0x10)
t_bitmap_array::~t_bitmap_array()
{
    // Body unavailable.
}

// confidence:A; read; copies 7 elements of 8 bytes, each a counted pointer with the t_bitmap_group_cache vftable, no double in front; ret 4; map:21030
VA_CHS_1_1(0x005d8f30, 0x33)
t_bitmap_array::t_bitmap_array(t_bitmap_array const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21037
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_label)

// name:A; map symbol; map:21038
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_label)

// === .rdata (3 symbols) ===

// confidence:B; rtti-order; map:43944
DATA_CHS_1_1_COMPGEN(0x008e943c, "const t_combat_label::`vftable'")

// confidence:A; rtti-name; map:43945
DATA_CHS_1_1_COMPGEN(0x008e9448, "const t_combat_label::`vftable'{for `t_combat_object_base'}")

// confidence:B; rtti-order; map:43946
DATA_CHS_1_1_COMPGEN(0x008e9460, "const t_combat_label::`vftable'{for `t_combat_saveable_object'}")

// === .rdata$r (7 symbols) ===

// name:A; map symbol; map:50779
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_label::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_label@@;vft=4e9448;col=5123a8;td=5b2548;chd=512410;offset=8;cdOffset=0;validated-hierarchy; map:50780
DATA_CHS_1_1_COMPGEN(0x009123a8, "const t_combat_label::`RTTI Complete Object Locator'{for `t_combat_object_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_idle_processor@@;bcd=5123c0;pmd=100,-1,0;attributes=0;validated-hierarchy-link; map:50781
DATA_CHS_1_1_COMPGEN(0x009123c0, "t_idle_processor::`RTTI Base Class Descriptor at (100, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_label@@;bcd=5123d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50782
DATA_CHS_1_1_COMPGEN(0x009123d8, "t_combat_label::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_label@@;vft=4e9448;col=5123a8;td=5b2548;chd=512410;offset=8;cdOffset=0;validated-hierarchy; map:50783
DATA_CHS_1_1_COMPGEN(0x009123f0, "t_combat_label::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_label@@;vft=4e9448;col=5123a8;td=5b2548;chd=512410;offset=8;cdOffset=0;validated-hierarchy; map:50784
DATA_CHS_1_1_COMPGEN(0x00912410, "t_combat_label::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50785
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_label::`RTTI Complete Object Locator'{for `t_combat_saveable_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_combat_label@@;td=5b2548;validated-header; map:58217
DATA_CHS_1_1_COMPGEN(0x009b2548, "t_combat_label `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

// name:A; map symbol; map:60113
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<double, std::pair<double const, t_bitmap_array>, std::map<double, t_bitmap_array, std::less<double>, std::allocator<t_bitmap_array>>::_Kfn, std::less<double>, std::allocator<t_bitmap_array>>::_Node*std::_Tree<double, std::pair<double const, t_bitmap_array>, std::map<double, t_bitmap_array, std::less<double>, std::allocator<t_bitmap_array>>::_Kfn, std::less<double>, std::allocator<t_bitmap_array>>::_Nil; // Initial value unavailable.

// name:A; map symbol; map:60115
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<double, std::pair<double const, t_bitmap_group_cache>, std::map<double, t_bitmap_group_cache, std::less<double>, std::allocator<t_bitmap_group_cache>>::_Kfn, std::less<double>, std::allocator<t_bitmap_group_cache>>::_Node*std::_Tree<double, std::pair<double const, t_bitmap_group_cache>, std::map<double, t_bitmap_group_cache, std::less<double>, std::allocator<t_bitmap_group_cache>>::_Kfn, std::less<double>, std::allocator<t_bitmap_group_cache>>::_Nil; // Initial value unavailable.
