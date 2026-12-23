// adv_border_gate.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 24/46 (A:18 B:4 C:2); unaccounted 22; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (26 symbols) ===

// name:C; dyninit; see ledger; map:71195
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_border_gate#1")

// name:C; dyninit; see ledger; map:71196
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_border_gate#1")

// name:C; dyninit; see ledger; map:71197
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_border_gate#1")

// name:C; dyninit; see ledger; map:71198
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_border_gate#1")

// name:C; dyninit; see ledger; map:71199
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_border_gate#2")

// name:C; dyninit; see ledger; map:71200
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_border_gate#2")

// name:C; dyninit; see ledger; map:71201
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_border_gate#2")

// name:C; dyninit; see ledger; map:71202
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_border_gate#2")

// confidence:C; dyninit-init; owner-conf-C; map:71203; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004355c0, 0x1c, STATIC_INIT_DISPATCH, "adv_border_gate#3")

// name:C; dyninit; see ledger; map:71204
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_border_gate#3")

// confidence:A; read; stores the t_adv_border_gate vftables over t_stationary_adventure_object, no own fields; called by its object factory; map:4165
VA_CHS_1_1(0x004355e0, 0x111)
t_adv_border_gate::t_adv_border_gate(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_border_gate: if the army's owner lacks the key, shows the "Denied" text with %keymaster_tent_name replaced; map:4166
VA_CHS_1_1(0x00435790, 0x431)
void t_adv_border_gate::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4167
VA_CHS_1_1(0x00435bd0, 0x3d)
bool t_adv_border_gate::blocks_army(t_creature_array const& arg_0, t_path_search_type arg_1) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4168
VA_CHS_1_1(0x00435c10, 0x3d)
bool t_adv_border_gate::is_triggered_by(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4169
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_border_gate::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_border_gate::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:C; dyninit-tinit; owner-conf-C; map:71205; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00435cc0, 0x20, STATIC_INIT_DISPATCH, adv_border_gate)

// name:A; map symbol; map:4171
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_border_gate)

// confidence:A; read; slot 0 of t_adv_border_gate at all three vftables: calls 35730, destroys the virtual base at +0x4c, tests bit 0, frees; shares its body with map 4171; map:4172
VA_CHS_1_1_COMPGEN(0x00435700, 0x2d, VECTOR_DELETING_DTOR, t_adv_border_gate)

// name:A; map symbol; map:4173
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_border_gate::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_border_gate deleting dtor before the virtual base: ~t_adventure_object, then ~t_abstract_stationary_adv_object at +0x4c; map:4174
VA_CHS_1_1(0x00435730, 0x57)
t_adv_border_gate::~t_adv_border_gate()
{
    // Body unavailable.
}

// name:A; map symbol; map:4175
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_border_gate>::t_object_registration<t_adv_border_gate>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4176
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_border_gate>::t_object_factory<t_adv_border_gate>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_border_gate>: news 0x58 bytes and runs its constructor; map:4177
VA_CHS_1_1(0x00435c50, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_border_gate>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 35700; map:4178
VA_CHS_1_1_COMPGEN(0x00435ce0, 0x8, VECTOR_DELETING_DTOR, t_adv_border_gate)

// name:A; map symbol; map:4179
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_border_gate)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:42756
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_border_gate::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42757
DATA_CHS_1_1_COMPGEN(0x008db4ac, "const t_adv_border_gate::`vftable'")

// confidence:B; rtti-order; map:42758
DATA_CHS_1_1_COMPGEN(0x008db56c, "const t_adv_border_gate::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42759
DATA_CHS_1_1_COMPGEN(0x008db574, "const t_adv_border_gate::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42760
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_border_gate::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42761
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_border_gate::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42762
DATA_CHS_1_1_COMPGEN(0x008db4a4, "const t_object_factory<t_adv_border_gate>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:47921
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_border_gate::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_border_gate@@;vft=4db4ac;col=503c38;td=5a1228;chd=503cc0;offset=84;cdOffset=0;validated-hierarchy; map:47922
DATA_CHS_1_1_COMPGEN(0x00903c38, "const t_adv_border_gate::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47923
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_border_gate::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_border_gate@@;bcd=503c80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47924
DATA_CHS_1_1_COMPGEN(0x00903c80, "t_adv_border_gate::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_border_gate@@;vft=4db4ac;col=503c38;td=5a1228;chd=503cc0;offset=84;cdOffset=0;validated-hierarchy; map:47925
DATA_CHS_1_1_COMPGEN(0x00903c98, "t_adv_border_gate::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_border_gate@@;vft=4db4ac;col=503c38;td=5a1228;chd=503cc0;offset=84;cdOffset=0;validated-hierarchy; map:47926
DATA_CHS_1_1_COMPGEN(0x00903cc0, "t_adv_border_gate::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47927
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_border_gate::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_border_gate@@@@;bcd=503be8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47928
DATA_CHS_1_1_COMPGEN(0x00903be8, "t_object_factory<t_adv_border_gate>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_border_gate@@@@;vft=4db4a4;col=503c20;td=5a11f0;chd=503c10;offset=0;cdOffset=0;validated-hierarchy; map:47929
DATA_CHS_1_1_COMPGEN(0x00903c00, "t_object_factory<t_adv_border_gate>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_border_gate@@@@;vft=4db4a4;col=503c20;td=5a11f0;chd=503c10;offset=0;cdOffset=0;validated-hierarchy; map:47930
DATA_CHS_1_1_COMPGEN(0x00903c10, "t_object_factory<t_adv_border_gate>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_border_gate@@@@;vft=4db4a4;col=503c20;td=5a11f0;chd=503c10;offset=0;cdOffset=0;validated-hierarchy; map:47931
DATA_CHS_1_1_COMPGEN(0x00903c20, "const t_object_factory<t_adv_border_gate>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_border_gate@@;td=5a1228;validated-header; map:57466
DATA_CHS_1_1_COMPGEN(0x009a1228, "t_adv_border_gate `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_border_gate@@@@;td=5a11f0;validated-header; map:57467
DATA_CHS_1_1_COMPGEN(0x009a11f0, "t_object_factory<t_adv_border_gate> `RTTI Type Descriptor'")
