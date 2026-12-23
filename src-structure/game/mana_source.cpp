// mana_source.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 30/47 (A:20 B:9 C:1); unaccounted 17; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (26 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64551; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070c610, 0x1c, STATIC_INIT_DISPATCH, "mana_source#1")

// name:C; dyninit; see ledger; map:64552
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mana_source#1")

// confidence:A; read; stores the t_mana_source vftables over t_stationary_adventure_object, passes the string to t_abstract_stationary_adv_object; called by its object factory; map:28832
VA_CHS_1_1(0x0070c630, 0x111)
t_mana_source::t_mana_source(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_mana_source: raises spell points and the recharge level at +0x78c of each hero in the army up to the day's percentage, shows a dialog with "spell_points" icons, else the "no_heroes" or "full" text; map:28833
VA_CHS_1_1(0x0070c7e0, 0xc23)
void t_mana_source::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:64553
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void show_bonus(t_hero* arg_0, int arg_1, t_basic_dialog* arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:28834
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_mana_source::get_charge_rate() const
{
    // Body unavailable.
}

// confidence:A; read; returns true if one of the seven army slots holds a hero with spell points below the maximum and a recharge level (+0x78c) below the day's percentage; map:28835
VA_CHS_1_1(0x0070d410, 0x8a)
bool t_mana_source::benefits(t_army* arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-init; owner-conf-B; map:64554; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070d4a0, 0x11, STATIC_INIT_DISPATCH, k_text_no_benefit)

// confidence:B; dyninit-ctor; owner-conf-B; map:64555; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070d4c0, 0xd2, STATIC_CTOR, k_text_no_benefit)

// name:A; dyninit; see ledger; map:64556
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_text_no_benefit)

// confidence:B; dyninit-dtor; owner-conf-B; map:64557; name:A (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070d5a0, 0xa, STATIC_DTOR, k_text_no_benefit)

// confidence:B; anchor; virtual; map:28836
VA_CHS_1_1(0x0070d5b0, 0x187)
std::string t_mana_source::get_balloon_help() const
{
    // Body unavailable.
}

// confidence:A; read; replaces "%percentage" with the day's "%i%%" value and "%object_name" with get_name in the given text, returned through the hidden pointer; map:28837
VA_CHS_1_1(0x0070d740, 0x1e0)
std::string t_mana_source::replace_text(std::string const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:28838
VA_CHS_1_1(0x0070d920, 0x222)
void t_mana_source::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64558; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070dbc0, 0x20, STATIC_INIT_DISPATCH, mana_source)

// name:A; map symbol; map:28839
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_mana_source)

// confidence:A; read; slot 0 of t_mana_source at all three vftables: calls 30c780, destroys the virtual base at +0x4c, tests bit 0, frees; shares its body with map 28839; map:28840
VA_CHS_1_1_COMPGEN(0x0070c750, 0x2d, VECTOR_DELETING_DTOR, t_mana_source)

// name:A; map symbol; map:28841
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_mana_source::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_mana_source deleting dtor before the virtual base: ~t_adventure_object, then ~t_abstract_stationary_adv_object at +0x40; map:28842
VA_CHS_1_1(0x0070c780, 0x57)
t_mana_source::~t_mana_source()
{
    // Body unavailable.
}

// name:A; map symbol; map:28843
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_hero::get_well_recharge_level() const
{
    // Body unavailable.
}

// name:A; map symbol; map:28844
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero::set_well_recharge_level(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28845
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_mana_source>::t_object_registration<t_mana_source>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28846
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_mana_source>::t_object_factory<t_mana_source>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of the t_object_factory<t_mana_source> vftable: news 0x58 bytes and calls the t_mana_source constructor; map:28847
VA_CHS_1_1(0x0070db50, 0x62)
t_stationary_adventure_object* t_object_factory<t_mana_source>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 30c750; map:28848
VA_CHS_1_1_COMPGEN(0x0070dbe0, 0x8, VECTOR_DELETING_DTOR, t_mana_source)

// name:A; map symbol; map:28849
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_mana_source)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:44773
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mana_source::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44774
DATA_CHS_1_1_COMPGEN(0x008f1bb0, "const t_mana_source::`vftable'")

// confidence:B; rtti-order; map:44775
DATA_CHS_1_1_COMPGEN(0x008f1c70, "const t_mana_source::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44776
DATA_CHS_1_1_COMPGEN(0x008f1c78, "const t_mana_source::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44777
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mana_source::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44778
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mana_source::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:44779
DATA_CHS_1_1_COMPGEN(0x008f1ba8, "const t_object_factory<t_mana_source>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:53195
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mana_source::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_mana_source@@;vft=4f1bb0;col=51e428;td=5c2aa8;chd=51e4b0;offset=84;cdOffset=0;validated-hierarchy; map:53196
DATA_CHS_1_1_COMPGEN(0x0091e428, "const t_mana_source::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53197
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mana_source::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mana_source@@;bcd=51e470;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53198
DATA_CHS_1_1_COMPGEN(0x0091e470, "t_mana_source::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mana_source@@;vft=4f1bb0;col=51e428;td=5c2aa8;chd=51e4b0;offset=84;cdOffset=0;validated-hierarchy; map:53199
DATA_CHS_1_1_COMPGEN(0x0091e488, "t_mana_source::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mana_source@@;vft=4f1bb0;col=51e428;td=5c2aa8;chd=51e4b0;offset=84;cdOffset=0;validated-hierarchy; map:53200
DATA_CHS_1_1_COMPGEN(0x0091e4b0, "t_mana_source::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53201
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mana_source::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_mana_source@@@@;bcd=51e3d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53202
DATA_CHS_1_1_COMPGEN(0x0091e3d8, "t_object_factory<t_mana_source>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_mana_source@@@@;vft=4f1ba8;col=51e410;td=5c2a70;chd=51e400;offset=0;cdOffset=0;validated-hierarchy; map:53203
DATA_CHS_1_1_COMPGEN(0x0091e3f0, "t_object_factory<t_mana_source>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_mana_source@@@@;vft=4f1ba8;col=51e410;td=5c2a70;chd=51e400;offset=0;cdOffset=0;validated-hierarchy; map:53204
DATA_CHS_1_1_COMPGEN(0x0091e400, "t_object_factory<t_mana_source>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_mana_source@@@@;vft=4f1ba8;col=51e410;td=5c2a70;chd=51e400;offset=0;cdOffset=0;validated-hierarchy; map:53205
DATA_CHS_1_1_COMPGEN(0x0091e410, "const t_object_factory<t_mana_source>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_mana_source@@;td=5c2aa8;validated-header; map:58775
DATA_CHS_1_1_COMPGEN(0x009c2aa8, "t_mana_source `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_mana_source@@@@;td=5c2a70;validated-header; map:58776
DATA_CHS_1_1_COMPGEN(0x009c2a70, "t_object_factory<t_mana_source> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60274
DATA_CHS_1_1(0x00a08688)
t_external_string const k_text_no_benefit; // Initial value unavailable.
