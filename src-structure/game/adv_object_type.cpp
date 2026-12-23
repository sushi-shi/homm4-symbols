// adv_object_type.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_object_type.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 132/149 (A:103 B:29 C:0); unaccounted 17; skipped std 73.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (148 symbols) ===

namespace {

// confidence:A; read; static minor array "life","order","death","chaos","nature"; copies the string argument and returns a subtype with count 5 in the hidden result; map:5499
VA_CHS_1_1(0x0044f070, 0x308)
t_adv_object_major_subtype_properties get_shrine_subtype_properties(std::string const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:70882; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0044f380, 0x14)
// get_shrine_subtype_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static array of "level_1".. built with get_shrine_subtype_properties, returned as type 0x4f "shrine"; map:5500
VA_CHS_1_1(0x0044f3a0, 0x3a4)
t_adv_object_type_properties get_shrine_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub: destroys 5 elements of 0x28 bytes at 9e5050, the static array of get_shrine_properties; map:70883; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0044f750, 0x14)
// get_shrine_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "level_1".."level_5" with no children, returns type 0x40 "random_shrine"; map:5501
VA_CHS_1_1(0x0044fa10, 0x330)
t_adv_object_type_properties get_random_shrine_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub: destroys 5 elements of 0x28 bytes at 9e1750, the static array of get_random_shrine_properties; map:70884; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0044fd40, 0x14)
// get_random_shrine_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "span","ramp", returns type 10 "bridge" with 2 subtypes; map:5502
VA_CHS_1_1(0x0044fd60, 0x2b9)
t_adv_object_type_properties get_bridge_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_bridge_properties: destroys 2 elements of 0x28 bytes at 9e2200; map:70885; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00450020, 0x14)
// get_bridge_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "life","order","death","chaos","nature", returns type 0x59 "temple" with 5 subtypes; map:5503
VA_CHS_1_1(0x00450040, 0x333)
t_adv_object_type_properties get_temple_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_temple_properties: destroys 5 elements of 0x28 bytes at 9e1e58; map:70886; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00450380, 0x14)
// get_temple_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; statics "left"/"right" and "gold_mine","sawmill".., returns type 0x2a "mine" with 7 subtypes; map:5504
VA_CHS_1_1(0x004503a0, 0x4de)
t_adv_object_type_properties get_mine_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub of get_mine_properties' second static: 7 elements of 0x28 bytes at 9e1240 (second static's stub comes first, as with _$E80/_$E79 of get_town_properties); map:70887; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00450880, 0x14)
// get_mine_properties$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit stub of get_mine_properties' first static: 2 minor entries of 0x10 bytes at 9e1f78; map:70888; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004508a0, 0x14)
// get_mine_properties$sdtor1
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; statics "left"/"right" and "abandoned_gold_mine","abandoned_sawmill".., returns type 0 "abandoned_mine"; map:5505
VA_CHS_1_1(0x004508c0, 0x4dd)
t_adv_object_type_properties get_abandoned_mine_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub of get_abandoned_mine_properties' second static: 7 elements of 0x28 bytes at 9e2bd0; map:70889; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00450da0, 0x14)
// get_abandoned_mine_properties$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit stub of get_abandoned_mine_properties' first static: 2 minor entries of 0x10 bytes at 9e1840; map:70890; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00450dc0, 0x14)
// get_abandoned_mine_properties$sdtor1
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; statics "left"/"right" and "gold_vein","logging_camp".., returns type 0x61 "vein"; map:5506
VA_CHS_1_1(0x00450de0, 0x4de)
t_adv_object_type_properties get_vein_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub of get_vein_properties' second static: 7 elements of 0x28 bytes at 9e41c8; map:70891; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004512c0, 0x14)
// get_vein_properties$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit stub of get_vein_properties' first static: 2 minor entries of 0x10 bytes at 9e4500; map:70892; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004512e0, 0x14)
// get_vein_properties$sdtor1
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; statics "left"/"right" and "exhausted_gold_mine","exhausted_sawmill".., returns type 0x18 "exhausted_mine"; map:5507
VA_CHS_1_1(0x00451300, 0x4de)
t_adv_object_type_properties get_exhausted_mine_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub of get_exhausted_mine_properties' second static: 7 elements of 0x28 bytes at 9e43a8; map:70893; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004517e0, 0x14)
// get_exhausted_mine_properties$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit stub of get_exhausted_mine_properties' first static: 2 minor entries of 0x10 bytes at 9decd8; map:70894; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00451800, 0x14)
// get_exhausted_mine_properties$sdtor1
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "gold_pile","wood_pile","ore_pile".., returns type 0x27 "material_pile" with 7 subtypes; map:5508
VA_CHS_1_1(0x00451820, 0x3c2)
t_adv_object_type_properties get_material_pile_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_material_pile_properties: 7 elements of 0x28 bytes at 9e2510; map:70895; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00451d90, 0x14)
// get_material_pile_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "water_wheel","woodcutters_cottage","miners_guild".., returns type 99 "weekly_material_generator"; map:5509
VA_CHS_1_1(0x00451db0, 0x3c2)
t_adv_object_type_properties get_weekly_material_generator_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_weekly_material_generator_properties: 7 elements of 0x28 bytes at 9e20a0; map:70896; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00452180, 0x14)
// get_weekly_material_generator_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; many static terrain arrays ("grass","snow","dirt","lava","rough"..), returns type 0x14 "decorative" with 0x2d subtypes; map:5510
VA_CHS_1_1(0x004521a0, 0x2cfe)
t_adv_object_type_properties get_decorative_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:70897; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00454ea0, 0x14)
// get_decorative_properties$sdtor16
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:70898; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00454ec0, 0x14)
// get_decorative_properties$sdtor15
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:70899; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00454ee0, 0x14)
// get_decorative_properties$sdtor14
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:70900; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00454f00, 0x14)
// get_decorative_properties$sdtor13
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:70901; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00454f20, 0x14)
// get_decorative_properties$sdtor12
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:70902; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00454f40, 0x14)
// get_decorative_properties$sdtor11
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:70903; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00454f60, 0x14)
// get_decorative_properties$sdtor10
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:70904; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00454f80, 0x14)
// get_decorative_properties$sdtor9
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:70905; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00454fa0, 0x14)
// get_decorative_properties$sdtor8
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:70906; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00454fc0, 0x14)
// get_decorative_properties$sdtor7
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:70907; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00454fe0, 0x14)
// get_decorative_properties$sdtor6
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:70908; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00455000, 0x14)
// get_decorative_properties$sdtor5
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:70909; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00455020, 0x14)
// get_decorative_properties$sdtor4
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:70910; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00455040, 0x14)
// get_decorative_properties$sdtor3
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:70911; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00455060, 0x14)
// get_decorative_properties$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:70912; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00455080, 0x14)
// get_decorative_properties$sdtor1
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "tactician","trainer","scout","noble","priest".., returns type 0x56 "teacher" with 9 subtypes; map:5511
VA_CHS_1_1(0x004550a0, 0x434)
t_adv_object_type_properties get_teacher_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:70913; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004554e0, 0x14)
// get_teacher_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "opal_of_magic","sapphire_of_health","ruby_of_offense","emerald_of_speed", returns type 0x25 "magic_gem"; map:5512
VA_CHS_1_1(0x00455500, 0x2f6)
t_adv_object_type_properties get_magic_gem_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_magic_gem_properties: 4 elements of 0x28 bytes at 9e1db0; map:70914; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00455800, 0x14)
// get_magic_gem_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "fountain_of_strength","spring_of_speed","fountain_of_vigor".., returns type 0x1d "fountain"; map:5513
VA_CHS_1_1(0x00455820, 0x389)
t_adv_object_type_properties get_fountain_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_fountain_properties: 6 elements of 0x28 bytes at 9e1510; map:70915; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00455bb0, 0x14)
// get_fountain_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "magic_university","war_college","school_of_magic","school_of_war","library".., returns type 0x49 "school"; map:5514
VA_CHS_1_1(0x00455bd0, 0x3fb)
t_adv_object_type_properties get_school_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_school_properties: 8 elements of 0x28 bytes at 9e1bb0; map:70916; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00455fd0, 0x14)
// get_school_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "stables","oasis","watering_hole","rally_flag", returns type 0x2b "movement_booster"; map:5515
VA_CHS_1_1(0x00455ff0, 0x2f6)
t_adv_object_type_properties get_movement_booster_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_movement_booster_properties: 4 elements of 0x28 bytes at 9e2278; map:70917; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004562f0, 0x14)
// get_movement_booster_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "brimstone_lodge","winter_lodge","desert_hut".., returns type 0x34 "pathfinder"; map:5516
VA_CHS_1_1(0x00456310, 0x330)
t_adv_object_type_properties get_pathfinder_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_pathfinder_properties: 5 elements of 0x28 bytes at 9e42e0; map:70918; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00456640, 0x14)
// get_pathfinder_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "magic_well","fountain_of_magic","magicians_pool".., returns type 0x26 "mana_recharger"; map:5517
VA_CHS_1_1(0x00456660, 0x389)
t_adv_object_type_properties get_mana_recharger_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_mana_recharger_properties: 6 elements of 0x28 bytes at 9e2ae0; map:70919; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004569f0, 0x14)
// get_mana_recharger_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "pirate_islands","dragon_city","keep","griffin_nest","graveyard".., returns type 0x12 "creature_bank" with 0x15 subtypes; map:5518
VA_CHS_1_1(0x00456a10, 0x889)
t_adv_object_type_properties get_creature_bank_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:70920; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004572a0, 0x14)
// get_creature_bank_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "redwood_tree","tower","ice_spire", returns type 0x5b "tower"; map:5519
VA_CHS_1_1(0x004572c0, 0x2ef)
t_adv_object_type_properties get_tower_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_tower_properties: 3 elements of 0x28 bytes at 9dce50; map:70921; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004575b0, 0x14)
// get_tower_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; statics "left"/"right" and "life","order".., returns type 0x5c "town" with 6 subtypes; map:5520
VA_CHS_1_1(0x004575d0, 0x49a)
t_adv_object_type_properties get_town_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:70922; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00457a70, 0x14)
// get_town_properties$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:B; anchor; exit routine; map:70923; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00457a90, 0x14)
// get_town_properties$sdtor1
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; takes type in EDX and name on the stack, static "left"/"right"; t_properties_array calls it with 0x45 "random_town" and 0x30 "outpost"; map:5521
VA_CHS_1_1(0x00457ab0, 0x265)
t_adv_object_type_properties get_random_town_properties(t_adv_object_type arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_random_town_properties (57ab0): destroys 2 elements of 0x28 bytes at 9e14c0; map:70924; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00457d20, 0x14)
// get_random_town_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; takes type and name, statics "left"/"right" and six colours "teal","red".."purple"; t_properties_array calls it with 8 "border_gate" and 9 "border_guard"; map:5522
VA_CHS_1_1(0x00457d40, 0x465)
t_adv_object_type_properties get_border_guard_properties(t_adv_object_type arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub of get_border_guard_properties' second static: 6 colour elements of 0x28 bytes at 9e2ce8; map:70925; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004581b0, 0x14)
// get_border_guard_properties$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit stub of get_border_guard_properties' first static: 2 minor entries of 0x10 bytes at 9e1818; map:70926; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004581d0, 0x14)
// get_border_guard_properties$sdtor1
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static six colours, returns type 0x23 "keymaster_tent"; map:5523
VA_CHS_1_1(0x004581f0, 0x389)
t_adv_object_type_properties get_keymaster_tent_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:70927; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00458580, 0x14)
// get_keymaster_tent_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; takes type and name, static twelve colours "gold","red","blue","white","black".."bronze"; called for "obelisk" and "obelisk_marker"; map:5524
VA_CHS_1_1(0x004585a0, 0x4ea)
t_adv_object_type_properties get_obelisk_properties(t_adv_object_type arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:70928; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00458a90, 0x14)
// get_obelisk_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; builds the string "obelisk" and forwards type 0x2d to get_obelisk_properties(type, name); no constructor; map:5525
VA_CHS_1_1(0x00458ab0, 0xd2)
t_adv_object_type_properties get_obelisk_properties()
{
    // Body unavailable.
}

// confidence:A; read; builds the string "obelisk_marker" and forwards type 0x2e to get_obelisk_properties(type, name); map:5526
VA_CHS_1_1(0x00458b90, 0xd2)
t_adv_object_type_properties get_obelisk_marker_properties()
{
    // Body unavailable.
}

// confidence:A; read; takes type and name, static "1".."6"; t_properties_array calls it for "ferry","gateway","stagecoach","teleporter_entrance","teleporter_exit"; map:5527
VA_CHS_1_1(0x00458c70, 0x353)
t_adv_object_type_properties get_gateway_properties(t_adv_object_type arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:70929; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00458fd0, 0x14)
// get_gateway_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; fills a static array of 0xe8 subtypes from the artifact get_keyword table, returns type 4 "artifact"; map:5528
VA_CHS_1_1(0x00458ff0, 0x2c9)
t_adv_object_type_properties get_artifact_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_artifact_properties: 0xe8 elements of 0x28 bytes at 9ded00; map:70930; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004593a0, 0x17)
// get_artifact_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "land","ocean", returns type 5 "artifact_pile" with 2 subtypes; map:5529
VA_CHS_1_1(0x004593c0, 0x2b4)
t_adv_object_type_properties get_artifact_pile_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_artifact_pile_properties: 2 elements of 0x28 bytes at 9e24c0; map:70931; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00459680, 0x14)
// get_artifact_pile_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; fills a static array of 4 from the artifact level get_keyword table, returns type 0x3a "random_artifact"; map:5530
VA_CHS_1_1(0x004596a0, 0x2c6)
t_adv_object_type_properties get_random_artifact_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_random_artifact_properties: 4 elements of 0x28 bytes at 9e4fb0; map:70932; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00459970, 0x14)
// get_random_artifact_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "air_elemental_dwelling","angel_dwelling","ballista_dwelling".., returns type 0x13 "creature_dwelling" with 0x43 subtypes; map:5531
VA_CHS_1_1(0x00459990, 0x191c)
t_adv_object_type_properties get_creature_dwelling_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:70933; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0045b2b0, 0x14)
// get_creature_dwelling_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "level_1_dwelling".."level_4_dwelling", returns type 0x3b "random_creature_dwelling"; map:5532
VA_CHS_1_1(0x0045b2d0, 0x2f6)
t_adv_object_type_properties get_random_creature_dwelling_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_random_creature_dwelling_properties: 4 elements of 0x28 bytes at 9e1198; map:70934; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0045b5d0, 0x14)
// get_random_creature_dwelling_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; takes type and name, static six colours; t_properties_array calls it for "eye_of_the_magi" and "hut_of_the_magi"; map:5533
VA_CHS_1_1(0x0045b5f0, 0x353)
t_adv_object_type_properties get_hut_of_the_magi_properties(t_adv_object_type arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:70935; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0045b950, 0x14)
// get_hut_of_the_magi_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "travelers_backpack","mages_chest","treasure_chest","sea_chest", returns type 0x5f "treasure"; map:5534
VA_CHS_1_1(0x0045b970, 0x2f6)
t_adv_object_type_properties get_treasure_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_treasure_properties: 4 elements of 0x28 bytes at 9e1fe0; map:70936; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0045bc70, 0x14)
// get_treasure_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "boat","desolation","earthly","farmhouse","house_boat".., returns type 0x4a "seers_hut" with 0x14 subtypes; map:5535
VA_CHS_1_1(0x0045bc90, 0x82b)
t_adv_object_type_properties get_seers_hut_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:70937; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0045c4c0, 0x14)
// get_seers_hut_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static six colours plus a default element, returns type 0x62 "victory_flag" with 7 subtypes; map:5536
VA_CHS_1_1(0x0045c4e0, 0x3af)
t_adv_object_type_properties get_victory_flag_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_victory_flag_properties: 7 elements of 0x28 bytes at 9e40b0; map:70938; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0045c890, 0x14)
// get_victory_flag_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; statics "left"/"right", "up_left","up_right","down_left","down_right", returns type 0xf "chain" with 2 subtypes; map:5537
VA_CHS_1_1(0x0045c8b0, 0x408)
t_adv_object_type_properties get_chain_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub of get_chain_properties' third static: 2 elements of 0x28 bytes at 9e2468; map:70939; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0045ccc0, 0x14)
// get_chain_properties$sdtor3
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit stub of get_chain_properties' second static: 4 minor entries of 0x10 bytes at 9e1fa0; map:70940; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0045cce0, 0x14)
// get_chain_properties$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit stub of get_chain_properties' first static: 2 minor entries of 0x10 bytes at 9e1140; map:70941; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0045cd00, 0x14)
// get_chain_properties$sdtor1
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "left","right", returns type 0x1e "garrison" with 2 subtypes; map:5538
VA_CHS_1_1(0x0045cd20, 0x2b9)
t_adv_object_type_properties get_garrison_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_garrison_properties: 2 elements of 0x28 bytes at 9e1410; map:70942; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0045cfe0, 0x14)
// get_garrison_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "level_1".."level_4", returns type 0x3d "random_monster"; map:5539
VA_CHS_1_1(0x0045d000, 0x2f6)
t_adv_object_type_properties get_random_monster_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_random_monster_properties: 4 elements of 0x28 bytes at 9e1ad8; map:70943; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0045d300, 0x14)
// get_random_monster_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "down","up", returns type 0x53 "subterranean_gate", not random_monster; map:5540
VA_CHS_1_1(0x0045d320, 0x2b9)
t_adv_object_type_properties get_subterranean_gate_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_subterranean_gate_properties: 2 elements of 0x28 bytes at 9e2ec8; map:70944; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0045d5e0, 0x14)
// get_subterranean_gate_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; static "wall", returns type 0x54 "system_object", not subterranean_gate; map:5541
VA_CHS_1_1(0x0045d600, 0x1ab)
t_adv_object_type_properties get_system_adv_object_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit stub registered by get_system_adv_object_properties: 1 element of 0x28 bytes at 9e1168; map:70945; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0045d7b0, 0x14)
// get_system_adv_object_properties$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; guards and constructs the static t_properties_array at 9e2f20, registers its exit stub and returns its address; map:5542
VA_CHS_1_1(0x0045d7d0, 0x33)
t_properties_array const& get_properties_array()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; exit stub registered by get_properties_array: loads 9e2f20 and jumps to ~t_properties_array 5d820; map:70946; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0045d810, 0xa)
// get_properties_array$sdtor
// Function body not reconstructed; signature retained as a comment.

namespace {

// confidence:A; read; constructs 0x66 elements of 0x2c bytes, builds one static entry per adventure object type ("abbey","academy","arena"..) and copies each into this; map:5543
VA_CHS_1_1(0x0045d830, 0x1b99)
t_properties_array::t_properties_array()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; anchor; exit routine; map:70947; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0045f570, 0x14)
// t_properties_array::t_properties_array$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; ret 12: copies name, count, 0x10-stride minor array pointer and maps every minor keyword to its index; map:5544
VA_CHS_1_1(0x0045f750, 0x177)
t_adv_object_major_subtype_properties::t_adv_object_major_subtype_properties(
    std::string const& arg_0,
    int arg_1,
    t_adv_object_minor_subtype_properties const* arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; finds the keyword in the map at +0x14 and returns the index or -1; t_major_type_strings::add calls it on get_adv_object_type_properties' result and again on a subtype's properties; shares its body with map 5548; map:5545
VA_CHS_1_1(0x0045f8d0, 0x59)
int t_adv_object_major_subtype_properties::get_subtype_value(std::string const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; no arguments: empty string and map, type +0x28 = 0x2c, then assigns the name "nothing"; map:5546
VA_CHS_1_1(0x0045f930, 0x17f)
t_adv_object_type_properties::t_adv_object_type_properties()
{
    // Body unavailable.
}

// confidence:A; read; ret 16: copies name, count, 0x28-stride subtype array pointer, type at +0x28 and maps every subtype keyword to its index; map:5547
VA_CHS_1_1(0x0045fab0, 0x176)
t_adv_object_type_properties::t_adv_object_type_properties(
    t_adv_object_type arg_0,
    std::string const& arg_1,
    int arg_2,
    t_adv_object_major_subtype_properties const* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5548
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_object_type_properties::get_subtype_value(std::string const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; caches the t_properties_array address in a static and returns array + type*0x2c; map:5549
VA_CHS_1_1(0x0045fc30, 0x5f)
t_adv_object_type_properties const& get_adv_object_type_properties(t_adv_object_type arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; builds the string-to-type tree and inserts the keyword of each of the 0x66 type properties with its index; map:5550
VA_CHS_1_1(0x0045fc90, 0x104)
t_properties_map::t_properties_map()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; builds the static t_properties_map on first use, looks the string up case-insensitively and returns node+0x1c, or 0x2c when it is not found; map:5551
VA_CHS_1_1(0x0045fea0, 0x8a)
t_adv_object_type get_adv_object_type(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; atexit stub `mov ecx, 9e4f98; jmp 5fda0`, handed to atexit by the static t_properties_map of get_adv_object_type just before it; map:70948; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0045ff30, 0xa)
// get_adv_object_type$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; default ctor: type = 0x2c (the "none" value get_adv_object_type returns), both subtypes = 0, returns this; map:5552
VA_CHS_1_1(0x0045ff40, 0x11)
t_qualified_adv_object_type::t_qualified_adv_object_type()
{
    // Body unavailable.
}

// confidence:A; read; stores three stack dwords at +0, +4, +8 and returns this (ret 12), the (type, major, minor) ctor right behind the default one; map:5553
VA_CHS_1_1(0x0045ff60, 0x19)
t_qualified_adv_object_type::t_qualified_adv_object_type(t_adv_object_type arg_0, int arg_1, int arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:5554
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator>(t_qualified_adv_object_type const& arg_0, t_qualified_adv_object_type const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:5555
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator<(t_qualified_adv_object_type const& arg_0, t_qualified_adv_object_type const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:5556
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator>=(t_qualified_adv_object_type const& arg_0, t_qualified_adv_object_type const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:5557
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator<=(t_qualified_adv_object_type const& arg_0, t_qualified_adv_object_type const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads version, then three 2-byte ids and three string16 keywords through streambuf slot 0x18, falls back to a lookup by keyword, stores type and subtypes at +0/+4/+8; map:5558
VA_CHS_1_1(0x0045ff80, 0x401)
bool read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_qualified_adv_object_type& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; mirror of read: writes version 0, then type, major and minor id each followed by its keyword string16 through streambuf slot 0x1c; map:5559
VA_CHS_1_1(0x00460390, 0x2c2)
bool write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70949; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00461790, 0x20, STATIC_INIT_DISPATCH, adv_object_type)

// name:A; map symbol; map:5560
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_minor_subtype_properties::t_adv_object_minor_subtype_properties(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5561
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_minor_subtype_properties::~t_adv_object_minor_subtype_properties()
{
    // Body unavailable.
}

// confidence:A; read; vector-dtor callback for the static 0x28-byte arrays: destroys the string-int map at +0x14 and the string at +0; map:5562
VA_CHS_1_1(0x0044f770, 0x141)
t_adv_object_major_subtype_properties::~t_adv_object_major_subtype_properties()
{
    // Body unavailable.
}

// confidence:A; read; same map and string destruction, but unwinds the hidden 0x2c-byte t_adv_object_type_properties result in every get_x_properties; map:5563
VA_CHS_1_1(0x0044f8c0, 0x141)
t_adv_object_type_properties::~t_adv_object_type_properties()
{
    // Body unavailable.
}

// confidence:A; read; copies the keyword string, sets count +0x10 = 0, builds an empty string-int map at +0x14 and nulls the child pointer at +0x24; map:5564
VA_CHS_1_1(0x00451bf0, 0x191)
t_adv_object_major_subtype_properties::t_adv_object_major_subtype_properties(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; element constructor passed with stride 0x28 to the vector constructor iterator: empty string, empty string-int map at +0x14, no arguments; map:5565
VA_CHS_1_1(0x004592c0, 0xdf)
t_adv_object_major_subtype_properties::t_adv_object_major_subtype_properties()
{
    // Body unavailable.
}

// name:A; map symbol; map:5566
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_major_subtype_properties& t_adv_object_major_subtype_properties::operator=(
    t_adv_object_major_subtype_properties const& arg_0
)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; destroys 0x66 elements of 0x2c bytes at this with ~t_adv_object_type_properties 4f8c0; reached from the static array's exit stub; map:5567
VA_CHS_1_1(0x0045d820, 0x10)
t_properties_array::~t_properties_array()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; ret 8: copies the name, empty subtype map, null child pointer at +0x24 and stores the type argument at +0x28; map:5568
VA_CHS_1_1(0x0045f3d0, 0x198)
t_adv_object_type_properties::t_adv_object_type_properties(t_adv_object_type arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:5569
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_type t_adv_object_type_properties::get_type() const
{
    // Body unavailable.
}

// confidence:A; read; assigns string, count +0x10, map +0x14, pointer +0x24 and type +0x28 from another 0x2c-byte object; no map lookup, used by t_properties_array ctor; map:5570
VA_CHS_1_1(0x0045f590, 0x1bc)
t_adv_object_type_properties& t_adv_object_type_properties::operator=(
    t_adv_object_type_properties const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5571
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_adv_object_minor_subtype_properties::get_keyword() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5572
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_adv_object_major_subtype_properties::get_keyword() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:5573
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_type_properties const& t_properties_array::operator[](int arg_0) const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:5574
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_adv_object_type_properties::get_keyword() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:5577
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_properties_map::~t_properties_map()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; compares three dwords and returns 1 when all are equal: operator== of the qualified type, not operator!=; map:5578
VA_CHS_1_1(0x004bf980, 0x26)
bool operator==(t_qualified_adv_object_type const& arg_0, t_qualified_adv_object_type const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:5579
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_minor_subtype_properties const& t_adv_object_major_subtype_properties::get_subtype_properties(
    int arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5641
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_level enum_incr(t_artifact_level& arg_0)
{
    // Body unavailable.
}

// === .bss (1 symbols) ===

// name:A; map symbol; map:59959
DATA_CHS_1_1(UNACCOUNTED)
std::_Tree<std::string, std::pair<std::string const, t_adv_object_type>, std::map<std::string, t_adv_object_type, t_string_insensitive_less, std::allocator<t_adv_object_type>>::_Kfn, t_string_insensitive_less, std::allocator<t_adv_object_type>>::_Node*std::_Tree<std::string, std::pair<std::string const, t_adv_object_type>, std::map<std::string, t_adv_object_type, t_string_insensitive_less, std::allocator<t_adv_object_type>>::_Kfn, t_string_insensitive_less, std::allocator<t_adv_object_type>>::_Nil; // Initial value unavailable.
