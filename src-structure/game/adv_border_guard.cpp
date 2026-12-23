// adv_border_guard.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 28/57 (A:21 B:5 C:2); unaccounted 29; skipped std 33.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (37 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71177; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00435d00, 0x15, STATIC_INIT_DISPATCH, "adv_border_guard#1")

// name:C; dyninit; see ledger; map:71178
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_border_guard#1")

// name:C; dyninit; see ledger; map:71179
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_border_guard#2")

// name:C; dyninit; see ledger; map:71180
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_border_guard#2")

// name:C; dyninit; see ledger; map:71181
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_border_guard#2")

// name:C; dyninit; see ledger; map:71182
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_border_guard#2")

// name:C; dyninit; see ledger; map:71183
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_border_guard#3")

// name:C; dyninit; see ledger; map:71184
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_border_guard#3")

// name:C; dyninit; see ledger; map:71185
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_border_guard#3")

// name:C; dyninit; see ledger; map:71186
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_border_guard#3")

// confidence:C; dyninit-init; owner-conf-C; map:71187; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00435d20, 0x1c, STATIC_INIT_DISPATCH, "adv_border_guard#4")

// name:C; dyninit; see ledger; map:71188
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_border_guard#4")

// confidence:A; read; stores the t_adv_border_guard vftables and keeps the subtype of the qualified type (param_2 +4) at +0x48; map:4180
VA_CHS_1_1(0x00435d40, 0x11b)
t_adv_border_guard::t_adv_border_guard(std::string const& arg_0, t_qualified_adv_object_type const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_border_guard: has_key(+0x48), "Accepted" dialog with ok and cancel, then remove_chains(*this) and removal of the guard; map:4181
VA_CHS_1_1(0x00435ef0, 0x6a9)
void t_adv_border_guard::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; flood fill with a list of counted adventure objects around the footprint, dynamic_cast to t_stationary_adventure_object, collecting the linked chain objects; called by border guard and quest guard; map:4182
VA_CHS_1_1(0x004365a0, 0x340)
void remove_chains(t_adventure_object& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 43 (write) of t_adv_border_guard and t_adv_border_gate: writes one zero dword through sputn, throws on a short write, returns true; shares its body with map 4169; map:4183
VA_CHS_1_1(0x00436900, 0x40)
bool t_adv_border_guard::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 41 (read) of t_adv_border_guard and t_adv_border_gate: reads one dword through sgetn, throws on a short read, returns true; shares its body with map 4170; map:4184
VA_CHS_1_1(0x00436940, 0x38)
bool t_adv_border_guard::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4185
VA_CHS_1_1(0x00436980, 0x34)
float t_adv_border_guard::ai_value(
    t_adventure_ai const& arg_0,
    t_creature_array const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71189; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00436a30, 0x20)
// adv_border_guard$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71191; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00436a50, 0x5c)
// adv_border_guard$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71192
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_border_guard$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71193
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_border_guard$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71194
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_border_guard$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4186
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_border_guard)

// confidence:A; read; slot 0 of t_adv_border_guard at all three vftables: calls 35e90, destroys the virtual base at +0x50, tests bit 0, frees; shares its body with map 4186; map:4187
VA_CHS_1_1_COMPGEN(0x00435e60, 0x2d, VECTOR_DELETING_DTOR, t_adv_border_guard)

// name:A; map symbol; map:4188
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_border_guard::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_border_guard deleting dtor before the virtual base: ~t_adventure_object, then ~t_abstract_stationary_adv_object; no list is touched; map:4189
VA_CHS_1_1(0x00435e90, 0x57)
t_adv_border_guard::~t_adv_border_guard()
{
    // Body unavailable.
}

// name:A; map symbol; map:4190
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object>::~t_counted_ptr<t_adventure_object>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4221
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object>::t_counted_ptr<t_adventure_object>(t_adventure_object* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4222
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adventure_object* t_counted_ptr<t_adventure_object>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4223
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_register_with_type<t_adv_border_guard>::t_register_with_type<t_adv_border_guard>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4226
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory_with_type<t_adv_border_guard>::t_object_factory_with_type<t_adv_border_guard>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory_with_type<t_adv_border_guard>: news 0x5c bytes and passes both the name and the qualified type to the constructor; map:4227
VA_CHS_1_1(0x004369c0, 0x67)
t_stationary_adventure_object* t_object_factory_with_type<t_adv_border_guard>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4228
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_adventure_object>")

// name:A; map symbol; map:4229
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_object>::t_counted_ptr<t_adventure_object>(
    t_counted_ptr<t_adventure_object> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 35e60; map:4230
VA_CHS_1_1_COMPGEN(0x00436ab0, 0x8, VECTOR_DELETING_DTOR, t_adv_border_guard)

// name:A; map symbol; map:4231
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_border_guard)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:42763
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_border_guard::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42764
DATA_CHS_1_1_COMPGEN(0x008db658, "const t_adv_border_guard::`vftable'")

// confidence:B; rtti-order; map:42765
DATA_CHS_1_1_COMPGEN(0x008db718, "const t_adv_border_guard::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42766
DATA_CHS_1_1_COMPGEN(0x008db720, "const t_adv_border_guard::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42767
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_border_guard::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42768
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_border_guard::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42769
DATA_CHS_1_1_COMPGEN(0x008db650, "const t_object_factory_with_type<t_adv_border_guard>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:47932
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_border_guard::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_border_guard@@;vft=4db658;col=503d38;td=5a12b0;chd=503dc0;offset=88;cdOffset=0;validated-hierarchy; map:47933
DATA_CHS_1_1_COMPGEN(0x00903d38, "const t_adv_border_guard::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47934
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_border_guard::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_border_guard@@;bcd=503d80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47935
DATA_CHS_1_1_COMPGEN(0x00903d80, "t_adv_border_guard::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_border_guard@@;vft=4db658;col=503d38;td=5a12b0;chd=503dc0;offset=88;cdOffset=0;validated-hierarchy; map:47936
DATA_CHS_1_1_COMPGEN(0x00903d98, "t_adv_border_guard::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_border_guard@@;vft=4db658;col=503d38;td=5a12b0;chd=503dc0;offset=88;cdOffset=0;validated-hierarchy; map:47937
DATA_CHS_1_1_COMPGEN(0x00903dc0, "t_adv_border_guard::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47938
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_border_guard::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory_with_type@Vt_adv_border_guard@@@@;bcd=503ce8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47939
DATA_CHS_1_1_COMPGEN(0x00903ce8, "t_object_factory_with_type<t_adv_border_guard>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_border_guard@@@@;vft=4db650;col=503d20;td=5a1268;chd=503d10;offset=0;cdOffset=0;validated-hierarchy; map:47940
DATA_CHS_1_1_COMPGEN(0x00903d00, "t_object_factory_with_type<t_adv_border_guard>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_border_guard@@@@;vft=4db650;col=503d20;td=5a1268;chd=503d10;offset=0;cdOffset=0;validated-hierarchy; map:47941
DATA_CHS_1_1_COMPGEN(0x00903d10, "t_object_factory_with_type<t_adv_border_guard>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_border_guard@@@@;vft=4db650;col=503d20;td=5a1268;chd=503d10;offset=0;cdOffset=0;validated-hierarchy; map:47942
DATA_CHS_1_1_COMPGEN(0x00903d20, "const t_object_factory_with_type<t_adv_border_guard>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_border_guard@@;td=5a12b0;validated-header; map:57468
DATA_CHS_1_1_COMPGEN(0x009a12b0, "t_adv_border_guard `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory_with_type@Vt_adv_border_guard@@@@;td=5a1268;validated-header; map:57469
DATA_CHS_1_1_COMPGEN(0x009a1268, "t_object_factory_with_type<t_adv_border_guard> `RTTI Type Descriptor'")
