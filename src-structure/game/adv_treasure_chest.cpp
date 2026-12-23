// adv_treasure_chest.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 29/57 (A:22 B:5 C:2); unaccounted 28; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (37 symbols) ===

// name:C; dyninit; see ledger; map:70710
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_treasure_chest#1")

// name:C; dyninit; see ledger; map:70711
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_treasure_chest#1")

// name:C; dyninit; see ledger; map:70712
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_treasure_chest#1")

// name:C; dyninit; see ledger; map:70713
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_treasure_chest#1")

// name:C; dyninit; see ledger; map:70714
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_treasure_chest#2")

// name:C; dyninit; see ledger; map:70715
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_treasure_chest#2")

// name:C; dyninit; see ledger; map:70716
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_treasure_chest#2")

// name:C; dyninit; see ledger; map:70717
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_treasure_chest#2")

// confidence:C; dyninit-init; owner-conf-C; map:70718; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046e630, 0x15, STATIC_INIT_DISPATCH, "adv_treasure_chest#3")

// name:C; dyninit; see ledger; map:70719
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_treasure_chest#3")

// confidence:C; dyninit-init; owner-conf-C; map:70720; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046e650, 0x1e, STATIC_INIT_DISPATCH, "adv_treasure_chest#4")

// name:C; dyninit; see ledger; map:70721
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_treasure_chest#4")

// confidence:A; read; stores the t_adv_treasure_chest vftables and sets the artifact type at +0x4c to -1; map:6148
VA_CHS_1_1(0x0046e670, 0x118)
t_adv_treasure_chest::t_adv_treasure_chest(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds get_default_artifact, shows "Artifact"/"%an_artifact" or ai_give_artifact_to_army; ret 24 = army, 12-byte point, direction, frame; map:6149
VA_CHS_1_1(0x0046e820, 0x5f6)
void t_adv_treasure_chest::give_artifact(
    t_army* arg_0,
    t_level_map_point_2d arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; adds +0x48 to the player's gold at +0xac, clamps at 0, shows the "creature_gold" text with add_material; ret 16 = player and 12-byte point; map:6150
VA_CHS_1_1(0x0046ee20, 0x357)
void t_adv_treasure_chest::give_gold(t_player* arg_0, t_level_map_point_2d arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_treasure_chest: give_artifact when the gold at +0x48 is 0, else t_treasure_chest_window offers gold or gold-500 experience; map:6151
VA_CHS_1_1(0x0046f180, 0x365)
void t_adv_treasure_chest::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6152
VA_CHS_1_1(0x0046f4f0, 0x9e)
void t_adv_treasure_chest::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6153
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_treasure_chest::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 41 of the treasure and sea chest vftables: reads 4 bytes into the artifact at +0x4c, then 4 bytes into the gold at +0x48; ret 12 = streambuf, type, version; shares its body with map 5714; map:6154
VA_CHS_1_1(0x0046f590, 0x79)
bool t_adv_treasure_chest::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of the treasure and sea chest vftables: owner of the creature array, get_material_value(gold)*1350 + ai_get_artifact_value(1)*0.1; a float with ret 12; shares its body with map 5715; map:6155
VA_CHS_1_1(0x0046f610, 0x40)
float t_adv_treasure_chest::ai_value(
    t_adventure_ai const& arg_0,
    t_creature_array const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70722; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0046f6c0, 0x20)
// adv_treasure_chest$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70724; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0046f6e0, 0x5c)
// adv_treasure_chest$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70725
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_treasure_chest$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70726
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_treasure_chest$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70727
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_treasure_chest$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:6156
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_treasure_chest)

// confidence:A; read; slot 0 of the three t_adv_treasure_chest vftables: calls 6e7c0, the virtual bases, and frees on bit 0; shares its body with map 6156; map:6157
VA_CHS_1_1_COMPGEN(0x0046e790, 0x2d, VECTOR_DELETING_DTOR, t_adv_treasure_chest)

// name:A; map symbol; map:6158
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_treasure_chest::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_treasure_chest deleting dtor: ~t_adventure_object, then ~t_abstract_stationary_adv_object; no counted pointer; map:6159
VA_CHS_1_1(0x0046e7c0, 0x57)
t_adv_treasure_chest::~t_adv_treasure_chest()
{
    // Body unavailable.
}

// name:A; map symbol; map:6160
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_treasure_chest_window>::~t_counted_ptr<t_treasure_chest_window>()
{
    // Body unavailable.
}

// name:A; map symbol; map:6161
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_treasure_chest>::t_object_registration<t_adv_treasure_chest>(
    t_adv_object_type arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:6162
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_treasure_chest_window>::t_counted_ptr<t_treasure_chest_window>(t_treasure_chest_window* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6163
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_treasure_chest_window* t_counted_ptr<t_treasure_chest_window>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6164
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_treasure_chest>::t_object_factory<t_adv_treasure_chest>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_treasure_chest>: news 0x60 bytes and calls the t_adv_treasure_chest ctor; map:6165
VA_CHS_1_1(0x0046f650, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_treasure_chest>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 6e790; map:6166
VA_CHS_1_1_COMPGEN(0x0046f740, 0x8, VECTOR_DELETING_DTOR, t_adv_treasure_chest)

// name:A; map symbol; map:6167
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_treasure_chest)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:43083
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_treasure_chest::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43084
DATA_CHS_1_1_COMPGEN(0x008dfd4c, "const t_adv_treasure_chest::`vftable'")

// confidence:B; rtti-order; map:43085
DATA_CHS_1_1_COMPGEN(0x008dfe0c, "const t_adv_treasure_chest::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43086
DATA_CHS_1_1_COMPGEN(0x008dfe14, "const t_adv_treasure_chest::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43087
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_treasure_chest::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43088
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_treasure_chest::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:43089
DATA_CHS_1_1_COMPGEN(0x008dfd44, "const t_object_factory<t_adv_treasure_chest>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48447
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_treasure_chest::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_treasure_chest@@;vft=4dfd4c;col=506b18;td=5a4288;chd=506ba0;offset=92;cdOffset=0;validated-hierarchy; map:48448
DATA_CHS_1_1_COMPGEN(0x00906b18, "const t_adv_treasure_chest::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48449
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_treasure_chest::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_treasure_chest@@;bcd=506b60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48450
DATA_CHS_1_1_COMPGEN(0x00906b60, "t_adv_treasure_chest::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_treasure_chest@@;vft=4dfd4c;col=506b18;td=5a4288;chd=506ba0;offset=92;cdOffset=0;validated-hierarchy; map:48451
DATA_CHS_1_1_COMPGEN(0x00906b78, "t_adv_treasure_chest::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_treasure_chest@@;vft=4dfd4c;col=506b18;td=5a4288;chd=506ba0;offset=92;cdOffset=0;validated-hierarchy; map:48452
DATA_CHS_1_1_COMPGEN(0x00906ba0, "t_adv_treasure_chest::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48453
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_treasure_chest::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_treasure_chest@@@@;bcd=506ac8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48454
DATA_CHS_1_1_COMPGEN(0x00906ac8, "t_object_factory<t_adv_treasure_chest>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_treasure_chest@@@@;vft=4dfd44;col=506b00;td=5a4248;chd=506af0;offset=0;cdOffset=0;validated-hierarchy; map:48455
DATA_CHS_1_1_COMPGEN(0x00906ae0, "t_object_factory<t_adv_treasure_chest>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_treasure_chest@@@@;vft=4dfd44;col=506b00;td=5a4248;chd=506af0;offset=0;cdOffset=0;validated-hierarchy; map:48456
DATA_CHS_1_1_COMPGEN(0x00906af0, "t_object_factory<t_adv_treasure_chest>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_treasure_chest@@@@;vft=4dfd44;col=506b00;td=5a4248;chd=506af0;offset=0;cdOffset=0;validated-hierarchy; map:48457
DATA_CHS_1_1_COMPGEN(0x00906b00, "const t_object_factory<t_adv_treasure_chest>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_treasure_chest@@;td=5a4288;validated-header; map:57578
DATA_CHS_1_1_COMPGEN(0x009a4288, "t_adv_treasure_chest `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_treasure_chest@@@@;td=5a4248;validated-header; map:57579
DATA_CHS_1_1_COMPGEN(0x009a4248, "t_object_factory<t_adv_treasure_chest> `RTTI Type Descriptor'")
