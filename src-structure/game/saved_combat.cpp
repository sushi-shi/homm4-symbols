// saved_combat.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 37/56 (A:26 B:5 C:6); unaccounted 19; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (48 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63314; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078edf0, 0x15, STATIC_INIT_DISPATCH, "saved_combat#1")

// name:C; dyninit; see ledger; map:63315
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "saved_combat#1")

// confidence:C; dyninit-init; owner-conf-C; map:63316; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078ee10, 0x15, STATIC_INIT_DISPATCH, "saved_combat#2")

// name:C; dyninit; see ledger; map:63317
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "saved_combat#2")

// confidence:C; dyninit-init; owner-conf-C; map:63318; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078ee30, 0x15, STATIC_INIT_DISPATCH, "saved_combat#3")

// name:C; dyninit; see ledger; map:63319
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "saved_combat#3")

// confidence:C; dyninit-init; owner-conf-C; map:63320; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078ee50, 0x15, STATIC_INIT_DISPATCH, "saved_combat#4")

// name:C; dyninit; see ledger; map:63321
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "saved_combat#4")

// confidence:C; dyninit-init; owner-conf-C; map:63322; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078ee70, 0x10, STATIC_INIT_DISPATCH, "saved_combat#5")

// name:C; dyninit; see ledger; map:63323
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "saved_combat#5")

// confidence:C; dyninit-init; owner-conf-C; map:63324; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0078ee80, 0x15, STATIC_INIT_DISPATCH, "saved_combat#6")

// name:C; dyninit; see ledger; map:63325
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "saved_combat#6")

// confidence:A; read; zeroes the three pointers of the object t_adventure_map::read then fills with t_saved_combat::read, returns this; map:33468
VA_CHS_1_1(0x0078eea0, 0xd)
t_saved_combat::t_saved_combat()
{
    // Body unavailable.
}

// confidence:A; read; fills battlefield, context and terrain map from the t_combat_window argument through get_context and get_terrain_map; map:33469
VA_CHS_1_1(0x0078eeb0, 0x131)
t_saved_combat::t_saved_combat(t_combat_window& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns this+4, where read stores the new t_combat_context; map:33470
VA_CHS_1_1(0x0078f010, 0x4)
t_combat_context* t_saved_combat::get_context() const
{
    // Body unavailable.
}

// confidence:A; read; version must be 0, type byte picks t_combat_context_adv_object or t_combat_context_army, then reads context, terrain map and battlefield; map:33471
VA_CHS_1_1(0x0078f020, 0x207)
bool t_saved_combat::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_adventure_map* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; writes a two byte version, the context's type (+8), then context (+0x18), terrain map and battlefield; map:33472
VA_CHS_1_1(0x0078f2d0, 0xaf)
bool t_saved_combat::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; centres the map, constructs a t_combat_window from this, clear_saved_combat, runs it, on_combat_end and resume_turn; map:33473
VA_CHS_1_1(0x0078f380, 0x1b9)
void t_saved_combat::launch(t_adventure_map* arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:33474
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_map* t_saved_combat::get_terrain_map()
{
    // Body unavailable.
}

// confidence:A; read; stores the five arguments (two arrays, point, town at +0xc4, garrison at +0x10) and the t_combat_context vftable; map:33475
VA_CHS_1_1(0x0078f540, 0xa0)
t_combat_context::t_combat_context(
    t_creature_array* arg_0,
    t_creature_array* arg_1,
    t_adv_map_point const& arg_2,
    t_town* arg_3,
    t_ownable_garrisonable_adv_object const* arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_combat_context vftable and destroys the two 0x50-byte creature arrays at +0x24; map:33476
VA_CHS_1_1(0x0078f5e0, 0x53)
t_combat_context::~t_combat_context()
{
    // Body unavailable.
}

// confidence:A; read; map object virtual +0x1c of the attacker, or of the defender when null, the call the combat code stores as t_adventure_map; map:33477
VA_CHS_1_1(0x0078f640, 0x31)
t_adventure_map* t_combat_context::get_adventure_map() const
{
    // Body unavailable.
}

// confidence:A; read; map object virtual +0xc of the attacker, or of the defender when null, the call dump_visitors passes to t_adventure_frame::update; map:33478
VA_CHS_1_1(0x0078f680, 0x31)
t_adventure_frame* t_combat_context::get_adventure_frame() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33479
VA_CHS_1_1(0x0078f6c0, 0x6)
bool const* t_combat_context::get_are_real_armies() const
{
    // Body unavailable.
}

// confidence:A; read; reads two object ids and casts them to t_ownable_garrisonable_adv_object and t_town, the cursor flag from version 1, then the 16-byte point; map:33480
VA_CHS_1_1(0x0078f6d0, 0x11e)
bool t_combat_context::base_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_adventure_map& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33481
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_context::base_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_adventure_map& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33482
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_context::save_allowed() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33483
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_context::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; inlined default t_combat_context constructor, null army at +0xcc and the t_combat_context_adv_object vftable; map:33484
VA_CHS_1_1(0x0078f7f0, 0x79)
t_combat_context_adv_object::t_combat_context_adv_object()
{
    // Body unavailable.
}

// confidence:A; read; passes army+0x74 and four arguments to the inlined t_combat_context constructor, keeps the counted army at +0xcc; map:33485
VA_CHS_1_1(0x0078f890, 0xfb)
t_combat_context_adv_object::t_combat_context_adv_object(
    t_army* arg_0,
    t_creature_array* arg_1,
    t_adv_map_point const& arg_2,
    t_town* arg_3,
    t_ownable_garrisonable_adv_object const* arg_4
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33486
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_context_type t_combat_context_adv_object::get_type() const
{
    // Body unavailable.
}

// confidence:A; read; calls virtual +0x5c of the defending object with army, result and losses, then post_trigger; slot 3 of t_combat_context_adv_object; map:33487
VA_CHS_1_1(0x0078f990, 0xa3)
void t_combat_context_adv_object::on_combat_end(t_combat_result arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33488
VA_CHS_1_1(0x0078fa40, 0x248)
bool t_combat_context_adv_object::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_adventure_map& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of t_combat_context_adv_object: writes versions through streambuf slot +0x1c, object ids with write_adventure_global_id, the cursor flag at +0xc8 and a 16-byte map point; map:33489
VA_CHS_1_1(0x0078fd00, 0x132)
bool t_combat_context_adv_object::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33490
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_context_adv_object::save_allowed() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63326; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0078fe90, 0x20)
// saved_combat$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63328; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0078feb0, 0x5c)
// saved_combat$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63329
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// saved_combat$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63330
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// saved_combat$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63331
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// saved_combat$tatexit4
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; returns a counted copy of the window's +0x100, which the t_saved_combat constructor stores as its battlefield; map:33491
VA_CHS_1_1(0x0078eff0, 0x20)
t_counted_ptr<t_battlefield> t_combat_window::get_battlefield()
{
    // Body unavailable.
}

// name:A; map symbol; map:33492
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_context)

// confidence:A; read; calls ~t_combat_context 38f5e0, tests bit 0, frees; slot 0 of t_combat_context; shares its body with map 33492; map:33493
VA_CHS_1_1_COMPGEN(0x0078f2b0, 0x1e, SCALAR_DELETING_DTOR, t_combat_context)

// confidence:A; read; stores the t_combat_context vftable, constructs its two creature arrays at +0x24, no arguments; read inlines the derived constructor around it; map:33494
VA_CHS_1_1(0x0078f230, 0x73)
t_combat_context::t_combat_context()
{
    // Body unavailable.
}

// name:A; map symbol; map:33495
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_context_adv_object)

// confidence:B; anchor; virtual; map:33496
VA_CHS_1_1_COMPGEN(0x0078f870, 0x1e, VECTOR_DELETING_DTOR, t_combat_context_adv_object)

// name:A; map symbol; map:33497
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_context>& t_counted_ptr<t_combat_context>::operator=(
    t_counted_ptr<t_combat_context> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33498
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_terrain_map* t_counted_ptr<t_battlefield_terrain_map>::operator->() const
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:45248
DATA_CHS_1_1_COMPGEN(0x008f6858, "const t_combat_context::`vftable'")

// confidence:A; rtti-name; map:45249
DATA_CHS_1_1_COMPGEN(0x008f6838, "const t_combat_context_adv_object::`vftable'")

// === .rdata$r (6 symbols) ===

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_context@@;vft=4f6858;col=524618;td=5a67e8;chd=524608;offset=0;cdOffset=0;validated-hierarchy; map:54428
DATA_CHS_1_1_COMPGEN(0x009245f8, "t_combat_context::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_context@@;vft=4f6858;col=524618;td=5a67e8;chd=524608;offset=0;cdOffset=0;validated-hierarchy; map:54429
DATA_CHS_1_1_COMPGEN(0x00924608, "t_combat_context::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_context@@;vft=4f6858;col=524618;td=5a67e8;chd=524608;offset=0;cdOffset=0;validated-hierarchy; map:54430
DATA_CHS_1_1_COMPGEN(0x00924618, "const t_combat_context::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_context_adv_object@@;vft=4f6838;col=5245e0;td=5b20b8;chd=5245d0;offset=0;cdOffset=0;validated-hierarchy; map:54431
DATA_CHS_1_1_COMPGEN(0x009245c0, "t_combat_context_adv_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_context_adv_object@@;vft=4f6838;col=5245e0;td=5b20b8;chd=5245d0;offset=0;cdOffset=0;validated-hierarchy; map:54432
DATA_CHS_1_1_COMPGEN(0x009245d0, "t_combat_context_adv_object::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_context_adv_object@@;vft=4f6838;col=5245e0;td=5b20b8;chd=5245d0;offset=0;cdOffset=0;validated-hierarchy; map:54433
DATA_CHS_1_1_COMPGEN(0x009245e0, "const t_combat_context_adv_object::`RTTI Complete Object Locator'")
