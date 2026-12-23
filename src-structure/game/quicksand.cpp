// quicksand.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\quicksand.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 64/107 (A:44 B:7 C:13); unaccounted 43; skipped std 4.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (76 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63591; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00775fa0, 0x15, STATIC_INIT_DISPATCH, "quicksand#1")

// name:C; dyninit; see ledger; map:63592
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "quicksand#1")

// confidence:C; dyninit-init; owner-conf-C; map:63593; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00775fc0, 0x15, STATIC_INIT_DISPATCH, "quicksand#2")

// name:C; dyninit; see ledger; map:63594
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "quicksand#2")

// confidence:C; dyninit-init; owner-conf-C; map:63595; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00775fe0, 0x15, STATIC_INIT_DISPATCH, "quicksand#3")

// name:C; dyninit; see ledger; map:63596
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "quicksand#3")

// confidence:C; dyninit-init; owner-conf-C; map:63597; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00776000, 0x15, STATIC_INIT_DISPATCH, "quicksand#4")

// name:C; dyninit; see ledger; map:63598
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "quicksand#4")

// confidence:C; dyninit-init; owner-conf-C; map:63599; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00776020, 0x10, STATIC_INIT_DISPATCH, "quicksand#5")

// name:C; dyninit; see ledger; map:63600
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "quicksand#5")

// confidence:C; dyninit-init; owner-conf-C; map:63601; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00776030, 0x15, STATIC_INIT_DISPATCH, "quicksand#6")

// name:C; dyninit; see ledger; map:63602
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "quicksand#6")

// confidence:A; read; gets the quicksand model at the battlefield's scale for the t_combat_actor constructor, keeps the battlefield at +0x9c, stores vftable t_quicksand; map:32845
VA_CHS_1_1(0x00776050, 0x49)
t_quicksand::t_quicksand(t_battlefield& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; guarded static model cache set "spells.quicksand", returns the model for the scale given as a double; ret 8 with the hidden result in ECX; map:63603
VA_CHS_1_1(0x007760a0, 0x125)
static t_cached_ptr<t_combat_actor_model> get_quicksand_model(double arg_0)
{
    // Body unavailable.
}

// confidence:A; read; exit routine registered by get_quicksand_model: destroys its static t_combat_actor_model_cache_set a0a518; map:63604; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007761d0, 0xa)
// get_quicksand_model$sdtor
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32846
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_quicksand::is_quicksand() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32847
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_quicksand::is_underlay() const
{
    // Body unavailable.
}

// confidence:A; read; returns 5 in slot 1 of t_quicksand (object type, before read in slot 2) and in slot 13 of t_mine, the get_version slot; shares its body with map 30009; map:32848
VA_CHS_1_1(0x007761e0, 0x6)
t_combat_object_type t_quicksand::get_object_type() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32849
VA_CHS_1_1(0x007761f0, 0x13e)
bool t_quicksand::read(t_combat_reader& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 28 of t_quicksand: sets the quicksand bit 2 in every battlefield cell of its footprint; map:32850
VA_CHS_1_1(0x00776330, 0xab)
void t_quicksand::on_placed()
{
    // Body unavailable.
}

// confidence:A; read; empty body in slot 29 of t_quicksand, behind on_placed (28); also slots 27-31 of t_abstract_combat_object, slots 2, 5, 8 of t_replay_mover and the ~t_key_event calls of create_buttons; shares its body with map 1424,1426,1427,1428,1429,31474,33063,33065,33066; map:32851
VA_CHS_1_1(0x007763e0, 0x1)
void t_quicksand::on_removed()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:32852
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quicksand_creator::t_quicksand_creator(t_battlefield& arg_0, t_quicksand& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the idle processor part of t_quicksand_creator: steps the quicksand actor's frame, at the last one ends the animation and updates the battlefield; map:32853
VA_CHS_1_1(0x00776480, 0xa6)
void t_quicksand_creator::on_idle()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:63605; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00776530, 0x1c, STATIC_INIT_DISPATCH, "quicksand#7")

// name:C; dyninit; see ledger; map:63606
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "quicksand#7")

// confidence:C; dyninit-init; owner-conf-C; map:63607; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00776550, 0x11, STATIC_INIT_DISPATCH, "quicksand#8")

// confidence:C; dyninit-ctor; owner-conf-C; map:63608; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00776570, 0xd8, STATIC_CTOR, "quicksand#8")

// name:C; dyninit; see ledger; map:63609
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "quicksand#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:63610; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00776650, 0xa, STATIC_DTOR, "quicksand#8")

// confidence:A; read; t_combat_spell constructor, vftable t_quicksand_spell, creates a t_quicksand at +0x48 and the spell cursor at +0x58; map:32854
VA_CHS_1_1(0x00776660, 0x185)
t_quicksand_spell::t_quicksand_spell(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns true in slot 3 of t_quicksand_spell, just before can_cast in slot 4; also in the is_ slots 20, 22 and 23 of t_quicksand; shares its body with map 32846,32847,30431,31918; map:32855
VA_CHS_1_1(0x00776910, 0x3)
bool t_quicksand_spell::begin_casting()
{
    // Body unavailable.
}

// confidence:A; read; slot 4: get_map_point of the screen point, then can_cast of the map point; map:32856
VA_CHS_1_1(0x00776920, 0x3f)
bool t_quicksand_spell::can_cast(t_screen_point const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32857
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_quicksand_spell::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; battlefield can_place for the quicksand +0x48, false if the cell already has a quicksand at that point; takes the map point; map:32858
VA_CHS_1_1(0x00776960, 0xab)
bool t_quicksand_spell::can_cast(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8: shows the action text, pays the cost, plays the sound, places a t_quicksand with a t_quicksand_creator animation on each chosen point and clears the terrain maps; map:32859
VA_CHS_1_1(0x00776a10, 0x299)
void t_quicksand_spell::execute(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32860
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_abstract_combat_ai_action>, std::allocator<t_counted_ptr<t_abstract_combat_ai_action>>> t_quicksand_spell::generate_combat_ai_action_list(
    t_combat_ai& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; true if the cell has the quicksand bit or the point lies in the footprint of a point in the list +0x4c; map:32861
VA_CHS_1_1(0x00776d10, 0x7b)
bool t_quicksand_spell::is_covered(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; counts the squares of the footprint at a point for which is_covered is false; map:32862
VA_CHS_1_1(0x00776d90, 0x76)
int t_quicksand_spell::count_squares(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32863
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_quicksand_spell::eliminate_extra_points()
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:63611; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00776e10, 0x11, STATIC_INIT_DISPATCH, "quicksand#9")

// confidence:C; dyninit-ctor; owner-conf-C; map:63612; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00776e30, 0xd2, STATIC_CTOR, "quicksand#9")

// name:C; dyninit; see ledger; map:63613
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "quicksand#9")

// confidence:C; dyninit-dtor; owner-conf-C; map:63614; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00776f10, 0xa, STATIC_DTOR, "quicksand#9")

// confidence:A; read; slot 12: blocked, spell or normal cursor and message text, extends the chosen points along the line to the mouse while can_cast allows it; map:32864
VA_CHS_1_1(0x00776f20, 0x444)
t_mouse_window* t_quicksand_spell::mouse_move(t_screen_point const& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 14: on the first click with can_cast pushes the map point to the list +0x4c, keeps the uncovered square count +0x3c and the mouse point, sets the flag +0x38; map:32865
VA_CHS_1_1(0x00777370, 0x111)
bool t_quicksand_spell::left_click(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; cell_hit_test of the screen point, moved by half the footprint size, returns whether the result lies on the battlefield; map:32866
VA_CHS_1_1(0x00777490, 0x11c)
bool t_quicksand_spell::get_map_point(t_screen_point const& arg_0, t_map_point_2d& arg_1) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63615; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00777620, 0x20, STATIC_INIT_DISPATCH, quicksand)

// name:A; map symbol; map:32867
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_quicksand)

// name:A; map symbol; map:32868
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_quicksand)

// name:A; map symbol; map:32869
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quicksand::~t_quicksand()
{
    // Body unavailable.
}

// name:A; map symbol; map:32870
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_battlefield_cell::set_quicksand(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32871
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_quicksand_creator)

// confidence:A; read; slot 0 of the three t_quicksand_creator vftables: calls its destructor 376410, frees on bit 0; shares its body with map 32871; map:32872
VA_CHS_1_1_COMPGEN(0x007763f0, 0x1e, SCALAR_DELETING_DTOR, t_quicksand_creator)

namespace {

// confidence:A; read; called by the t_quicksand_creator deleting destructor: destroys the t_counted_animation part +0x28 and the t_idle_processor part +8; map:32873
VA_CHS_1_1(0x00776410, 0x63)
t_quicksand_creator::~t_quicksand_creator()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:32874
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_quicksand_spell)

// confidence:B; anchor; virtual; map:32875
VA_CHS_1_1_COMPGEN(0x007767f0, 0x1e, SCALAR_DELETING_DTOR, t_quicksand_spell)

// name:A; map symbol; map:32876
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_quicksand>::~t_counted_ptr<t_quicksand>()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_quicksand_spell deleting destructor: releases the cursor +0x58, the point list +0x4c and the quicksand +0x48, then the inlined ~t_combat_spell; map:32877
VA_CHS_1_1(0x00776810, 0xfa)
t_quicksand_spell::~t_quicksand_spell()
{
    // Body unavailable.
}

// name:A; map symbol; map:32878
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_ai_combat_data_cache::clear_terrain_maps()
{
    // Body unavailable.
}

// name:A; map symbol; map:32879
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_quicksand_creator>::~t_counted_ptr<t_quicksand_creator>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32882
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_quicksand>::t_counted_ptr<t_quicksand>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32883
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_quicksand>& t_counted_ptr<t_quicksand>::operator=(t_quicksand* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32884
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quicksand* t_counted_ptr<t_quicksand>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32885
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quicksand& t_counted_ptr<t_quicksand>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32886
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_quicksand_spell>::t_combat_spell_registration<t_quicksand_spell>(t_spell arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32887
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_quicksand_creator>::t_counted_ptr<t_quicksand_creator>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32888
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quicksand_creator* t_counted_ptr<t_quicksand_creator>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32889
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_quicksand_creator>& t_counted_ptr<t_quicksand_creator>::operator=(t_quicksand_creator* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32890
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quicksand_creator* t_counted_ptr<t_quicksand_creator>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32891
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_combat_object>::t_counted_ptr<t_abstract_combat_object>(
    t_counted_ptr<t_quicksand> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32893
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_quicksand_spell>::t_spell_factory<t_quicksand_spell>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32894
VA_CHS_1_1(0x007775b0, 0x65)
t_combat_spell* t_spell_factory<t_quicksand_spell>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32895
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quicksand* t_counted_ptr<t_quicksand>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32896
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_quicksand_creator)

// name:A; map symbol; map:32897
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_quicksand_creator)

// name:A; map symbol; map:32898
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_quicksand)

// === .rdata (8 symbols) ===

// confidence:A; rtti-name; map:45155
DATA_CHS_1_1_COMPGEN(0x008f5724, "const t_quicksand::`vftable'{for `t_combat_object_base'}")

// confidence:B; rtti-order; map:45156
DATA_CHS_1_1_COMPGEN(0x008f573c, "const t_quicksand::`vftable'{for `t_combat_saveable_object'}")

// confidence:A; rtti-name; map:45157
DATA_CHS_1_1_COMPGEN(0x008f57dc, "const t_quicksand_creator::`vftable'")

// confidence:B; rtti-order; map:45158
DATA_CHS_1_1_COMPGEN(0x008f57cc, "const t_quicksand_creator::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:45159
DATA_CHS_1_1_COMPGEN(0x008f57e4, "const t_quicksand_creator::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45160
DATA_CHS_1_1_COMPGEN(0x008f57f8, "const t_quicksand_spell::`vftable'")

// name:A; map symbol; map:45161
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@40048000000000000000

// confidence:A; rtti-name; map:45162
DATA_CHS_1_1_COMPGEN(0x008f57f0, "const t_spell_factory<t_quicksand_spell>::`vftable'")

// === .rdata$r (19 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_quicksand@@;vft=4f5724;col=523468;td=5c8aa8;chd=5234b8;offset=8;cdOffset=0;validated-hierarchy; map:54234
DATA_CHS_1_1_COMPGEN(0x00923468, "const t_quicksand::`RTTI Complete Object Locator'{for `t_combat_object_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_quicksand@@;bcd=523480;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54235
DATA_CHS_1_1_COMPGEN(0x00923480, "t_quicksand::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_quicksand@@;vft=4f5724;col=523468;td=5c8aa8;chd=5234b8;offset=8;cdOffset=0;validated-hierarchy; map:54236
DATA_CHS_1_1_COMPGEN(0x00923498, "t_quicksand::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_quicksand@@;vft=4f5724;col=523468;td=5c8aa8;chd=5234b8;offset=8;cdOffset=0;validated-hierarchy; map:54237
DATA_CHS_1_1_COMPGEN(0x009234b8, "t_quicksand::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54238
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quicksand::`RTTI Complete Object Locator'{for `t_combat_saveable_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_quicksand_creator@?%C:\work\game\quicksand.cpp2487731324@@;vft=4f57dc;col=523558;td=5c8ad8;chd=523548;offset=0;cdOffset=0;validated-hierarchy; map:54239
DATA_CHS_1_1_COMPGEN(0x00923558, "const t_quicksand_creator::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54240
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quicksand_creator::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_quicksand_creator@?%C:\work\game\quicksand.cpp2487731324@@;bcd=523510;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54241
DATA_CHS_1_1_COMPGEN(0x00923510, "t_quicksand_creator::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_quicksand_creator@?%C:\work\game\quicksand.cpp2487731324@@;vft=4f57dc;col=523558;td=5c8ad8;chd=523548;offset=0;cdOffset=0;validated-hierarchy; map:54242
DATA_CHS_1_1_COMPGEN(0x00923528, "t_quicksand_creator::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_quicksand_creator@?%C:\work\game\quicksand.cpp2487731324@@;vft=4f57dc;col=523558;td=5c8ad8;chd=523548;offset=0;cdOffset=0;validated-hierarchy; map:54243
DATA_CHS_1_1_COMPGEN(0x00923548, "t_quicksand_creator::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54244
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quicksand_creator::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_quicksand_spell@@;bcd=5235c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54245
DATA_CHS_1_1_COMPGEN(0x009235c0, "t_quicksand_spell::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_quicksand_spell@@;vft=4f57f8;col=5235f8;td=5c8b78;chd=5235e8;offset=0;cdOffset=0;validated-hierarchy; map:54246
DATA_CHS_1_1_COMPGEN(0x009235d8, "t_quicksand_spell::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_quicksand_spell@@;vft=4f57f8;col=5235f8;td=5c8b78;chd=5235e8;offset=0;cdOffset=0;validated-hierarchy; map:54247
DATA_CHS_1_1_COMPGEN(0x009235e8, "t_quicksand_spell::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_quicksand_spell@@;vft=4f57f8;col=5235f8;td=5c8b78;chd=5235e8;offset=0;cdOffset=0;validated-hierarchy; map:54248
DATA_CHS_1_1_COMPGEN(0x009235f8, "const t_quicksand_spell::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_quicksand_spell@@@@;bcd=523570;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54249
DATA_CHS_1_1_COMPGEN(0x00923570, "t_spell_factory<t_quicksand_spell>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_quicksand_spell@@@@;vft=4f57f0;col=5235a8;td=5c8b28;chd=523598;offset=0;cdOffset=0;validated-hierarchy; map:54250
DATA_CHS_1_1_COMPGEN(0x00923588, "t_spell_factory<t_quicksand_spell>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_quicksand_spell@@@@;vft=4f57f0;col=5235a8;td=5c8b28;chd=523598;offset=0;cdOffset=0;validated-hierarchy; map:54251
DATA_CHS_1_1_COMPGEN(0x00923598, "t_spell_factory<t_quicksand_spell>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_quicksand_spell@@@@;vft=4f57f0;col=5235a8;td=5c8b28;chd=523598;offset=0;cdOffset=0;validated-hierarchy; map:54252
DATA_CHS_1_1_COMPGEN(0x009235a8, "const t_spell_factory<t_quicksand_spell>::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_quicksand@@;td=5c8aa8;validated-header; map:59031
DATA_CHS_1_1_COMPGEN(0x009c8aa8, "t_quicksand `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_quicksand_creator@?%C:\work\game\quicksand.cpp2487731324@@;td=5c8ad8;validated-header; map:59032
DATA_CHS_1_1_COMPGEN(0x009c8ad8, "t_quicksand_creator `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_quicksand_spell@@;td=5c8b78;validated-header; map:59033
DATA_CHS_1_1_COMPGEN(0x009c8b78, "t_quicksand_spell `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_quicksand_spell@@@@;td=5c8b28;validated-header; map:59034
DATA_CHS_1_1_COMPGEN(0x009c8b28, "t_spell_factory<t_quicksand_spell> `RTTI Type Descriptor'")
