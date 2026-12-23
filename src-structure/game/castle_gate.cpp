// castle_gate.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\castle_gate.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 44/73 (A:25 B:10 C:9); unaccounted 29; skipped std 8.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (58 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68454; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0059f9e0, 0x15, STATIC_INIT_DISPATCH, "castle_gate#1")

// name:C; dyninit; see ledger; map:68455
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "castle_gate#1")

// confidence:C; dyninit-init; owner-conf-C; map:68456; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0059fa00, 0x15, STATIC_INIT_DISPATCH, "castle_gate#2")

// name:C; dyninit; see ledger; map:68457
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "castle_gate#2")

// confidence:C; dyninit-init; owner-conf-C; map:68458; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0059fa20, 0x15, STATIC_INIT_DISPATCH, "castle_gate#3")

// name:C; dyninit; see ledger; map:68459
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "castle_gate#3")

// confidence:C; dyninit-init; owner-conf-C; map:68460; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0059fa40, 0x15, STATIC_INIT_DISPATCH, "castle_gate#4")

// name:C; dyninit; see ledger; map:68461
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "castle_gate#4")

// confidence:C; dyninit-init; owner-conf-C; map:68462; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0059fa60, 0x10, STATIC_INIT_DISPATCH, "castle_gate#5")

// name:C; dyninit; see ledger; map:68463
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "castle_gate#5")

// confidence:C; dyninit-init; owner-conf-C; map:68464; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0059fa70, 0x15, STATIC_INIT_DISPATCH, "castle_gate#6")

// name:C; dyninit; see ledger; map:68465
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "castle_gate#6")

// confidence:A; read; stores vftable t_castle_gate after inlined t_attackable_obstacle(), keeps the battlefield at +0x94, town type +0xa8 = -1; one argument plus virtual-base flag; map:19172
VA_CHS_1_1(0x0059fa90, 0x17d)
t_castle_gate::t_castle_gate(t_battlefield& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_castle_gate vftables, releases the handler at +0x9c, then destroys the inlined t_compound_object and base members; map:19173
VA_CHS_1_1(0x0059fc40, 0x19c)
t_castle_gate::~t_castle_gate()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; constructs 7 t_sound_cache of 8 bytes, assigns "castle_garrison_" + name to the first and "castle_" + town name + name to the others; map:19174
VA_CHS_1_1(0x0059fde0, 0x2e2)
t_gate_sound_set::t_gate_sound_set(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:19175
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_gate_sound_set::play(t_town_type arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores vftable t_castle_gate after t_attackable_obstacle(cache, 100); town type +0xa8 from the t_town argument or -1; three arguments plus virtual-base flag; map:19176
VA_CHS_1_1(0x005a00d0, 0x125)
t_castle_gate::t_castle_gate(
    t_battlefield& arg_0,
    t_combat_object_model_cache const& arg_1,
    t_town const* arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19177
VA_CHS_1_1(0x005a0200, 0x1c0)
void t_castle_gate::apply_damage(t_battlefield& arg_0, bool arg_1)
{
    // Body unavailable.
}

// confidence:A; read; builds "garrison_gate" for town type -1, else "castle_" + town name + level and damage suffix, and returns get_combat_object_model_cache(name, scale); map:68466
VA_CHS_1_1(0x005a03c0, 0x343)
static t_combat_object_model_cache get_gate_cache(
    t_town_type arg_0,
    t_town_image_level arg_1,
    int arg_2,
    double arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; creates the static "open" sound set, stores the animation at +0x90 and the handler at +0x9c, enables the animation and plays the town's sound; map:19178
VA_CHS_1_1(0x005a0710, 0x1e9)
void t_castle_gate::start_animation(t_battlefield& arg_0, t_gate_animation arg_1, t_handler arg_2)
{
    // Body unavailable.
}

// confidence:B; anchor; exit routine; map:68467; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005a0900, 0xa)
// t_castle_gate::start_animation$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; returns its bool argument unchanged; slots #0+b0 and #1+b0 of the t_castle_gate vtable, the two bool(bool) overrides merged into one body; shares its body with map 19180; map:19179
VA_CHS_1_1(0x005a0920, 0x7)
bool t_castle_gate::belongs_to(bool arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19180
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_castle_gate::controlled_by(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; t_idle_processor slot of t_castle_gate: advances or reverses the frame by the animation at +0x90, stops at the end and calls the handler at +0x9c, then set_frame on every segment; map:19181
VA_CHS_1_1(0x005a0930, 0xd0)
void t_castle_gate::on_idle()
{
    // Body unavailable.
}

// confidence:A; read; removes the object from the battlefield, clears the segment vector, assigns the model from the cache argument and its name, places it again and add_gate for every segment; map:19182
VA_CHS_1_1(0x005a0a00, 0x18a)
void t_castle_gate::change_model(t_combat_object_model_cache const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19183
VA_CHS_1_1(0x005a0b90, 0x1d)
void t_castle_gate::place(t_battlefield& arg_0, t_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns by hidden pointer a rectangle from position +0xa0/+0xa4 divided by 16: 7 cells wide and the model's height (+4) deep; map:19184
VA_CHS_1_1(0x005a0bb0, 0x39)
t_map_rect_2d t_castle_gate::get_open_rect() const
{
    // Body unavailable.
}

// confidence:A; read; true when damage reaches the limit at +0x8c, else tests whether the current frame of the first segment is the last frame of the model; map:19185
VA_CHS_1_1(0x005a0bf0, 0x52)
bool t_castle_gate::is_open() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19186
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_castle_gate::is_gate() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19187
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_type t_castle_gate::get_object_type() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19188
VA_CHS_1_1(0x005a0c50, 0xfa)
bool t_castle_gate::read(t_combat_reader& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:19189
VA_CHS_1_1(0x005a0d50, 0xd6)
bool t_castle_gate::write(t_combat_writer& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; t_castle_gate vtable slot #5+28: copies the segment vector into a list, t_attackable_obstacle::remove, then t_battlefield::remove_gate for each; map:19190
VA_CHS_1_1(0x005a0e30, 0x15c)
void t_castle_gate::remove(t_battlefield& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_castle_gate slot 7: creates the static "flinch" sound set and a second set, picks one by hit points against the maximum and plays the town's sound; map:19191
VA_CHS_1_1(0x005a0f90, 0x2ad)
void t_castle_gate::flinch(t_combat_creature const& arg_0, t_combat_action_message const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; atexit stub flinch registers for its second static sound set 9f2aa0 (guard bit 2); later statics come first and carry the higher number; map:68468; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005a1240, 0xa)
// t_castle_gate::flinch$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit stub flinch registers for its first static sound set 9f2af8, "flinch" (guard bit 1); map:68469; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005a1250, 0xa)
// t_castle_gate::flinch$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:C; dyninit-init; owner-conf-C; map:68470; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005a1260, 0x11, STATIC_INIT_DISPATCH, "castle_gate#7")

// confidence:C; dyninit-ctor; owner-conf-C; map:68471; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005a1280, 0xd2, STATIC_CTOR, "castle_gate#7")

// name:C; dyninit; see ledger; map:68472
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "castle_gate#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:68473; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005a1360, 0xa, STATIC_DTOR, "castle_gate#7")

// confidence:A; read; t_castle_gate slot 9: loads the external string 9f2ae0 ("gate.misc") once and returns a copy through the hidden pointer; map:19192
VA_CHS_1_1(0x005a1370, 0x14b)
std::string t_castle_gate::get_object_name() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68474; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005a14c0, 0x20, STATIC_INIT_DISPATCH, castle_gate)

// name:A; map symbol; map:19193
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_attackable_obstacle::t_attackable_obstacle()
{
    // Body unavailable.
}

// name:A; map symbol; map:19194
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_castle_gate)

// confidence:A; read; in the t_castle_gate vtables: adjusts by 0x28, calls ~t_castle_gate, destroys the t_has_defense virtual base, frees on bit 0; shares its body with map 19194; map:19195
VA_CHS_1_1_COMPGEN(0x0059fc10, 0x2d, VECTOR_DELETING_DTOR, t_castle_gate)

// name:A; map symbol; map:19196
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_castle_gate::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; eh vector destructor iterator over 7 t_sound_cache of 8 bytes at ECX; the atexit stubs of the three static gate sound sets jump here; map:19197
VA_CHS_1_1(0x005a0910, 0x10)
t_gate_sound_set::~t_gate_sound_set()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:19198
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_compound_object_model::get_frame_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19199
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_stationary_combat_object::get_frame() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19206
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_cached_ptr<t_sound>::operator!=(t_sound const* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:19207
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string t_resource_cache<t_compound_object_model>::get_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:19208
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_segment* t_counted_ptr<t_object_segment>::operator->() const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 19fc10; map:19210
VA_CHS_1_1_COMPGEN(0x005a14e0, 0x8, VECTOR_DELETING_DTOR, t_castle_gate)

// name:A; map symbol; map:19211
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_castle_gate::belongs_to`vtordisp{-4, 0}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19212
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_castle_gate::controlled_by`vtordisp{-4, 0}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19213
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_castle_gate)

// name:A; map symbol; map:19214
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_attackable_obstacle::get_defense_basic`vtordisp{-4, 32}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:19215
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual float t_attackable_obstacle::get_defense_bonus`vtordisp{-4, 32}'(bool) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (6 symbols) ===

// confidence:B; rtti-order; map:43839
DATA_CHS_1_1_COMPGEN(0x008e5d24, "const t_castle_gate::`vftable'{for `t_has_defense'}")

// confidence:B; rtti-order; map:43840
DATA_CHS_1_1_COMPGEN(0x008e5d34, "const t_castle_gate::`vftable'{for `t_abstract_target'}")

// confidence:A; rtti-name; map:43841
DATA_CHS_1_1_COMPGEN(0x008e5d44, "const t_castle_gate::`vftable'{for `t_idle_processor'}")

// confidence:B; rtti-order; map:43842
DATA_CHS_1_1_COMPGEN(0x008e5d50, "const t_castle_gate::`vftable'{for `t_combat_saveable_object'}")

// confidence:B; rtti-order; map:43843
DATA_CHS_1_1_COMPGEN(0x008e5d6c, "const t_castle_gate::`vftable'{for `t_attackable_object'}")

// name:A; map symbol; map:43844
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_castle_gate::`vbtable'")

// === .rdata$r (8 symbols) ===

// name:A; map symbol; map:50512
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_castle_gate::`RTTI Complete Object Locator'{for `t_has_defense'}")

// name:A; map symbol; map:50513
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_castle_gate::`RTTI Complete Object Locator'{for `t_abstract_target'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_castle_gate@@;vft=4e5d44;col=510f08;td=5b0e08;chd=510f78;offset=48;cdOffset=0;validated-hierarchy; map:50514
DATA_CHS_1_1_COMPGEN(0x00910f08, "const t_castle_gate::`RTTI Complete Object Locator'{for `t_idle_processor'}")

// name:A; map symbol; map:50515
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_castle_gate::`RTTI Complete Object Locator'{for `t_combat_saveable_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_castle_gate@@;bcd=510f38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50516
DATA_CHS_1_1_COMPGEN(0x00910f38, "t_castle_gate::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_castle_gate@@;vft=4e5d44;col=510f08;td=5b0e08;chd=510f78;offset=48;cdOffset=0;validated-hierarchy; map:50517
DATA_CHS_1_1_COMPGEN(0x00910f50, "t_castle_gate::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_castle_gate@@;vft=4e5d44;col=510f08;td=5b0e08;chd=510f78;offset=48;cdOffset=0;validated-hierarchy; map:50518
DATA_CHS_1_1_COMPGEN(0x00910f78, "t_castle_gate::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50519
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_castle_gate::`RTTI Complete Object Locator'{for `t_attackable_object'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_castle_gate@@;td=5b0e08;validated-header; map:58147
DATA_CHS_1_1_COMPGEN(0x009b0e08, "t_castle_gate `RTTI Type Descriptor'")
