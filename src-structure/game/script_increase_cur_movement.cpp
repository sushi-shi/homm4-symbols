// script_increase_cur_movement.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 30/82 (A:28 B:2 C:0); unaccounted 52; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (45 symbols) ===

// confidence:A; read; slot 1 of t_script_action<25>: t_basic_dialog::add_movement(+0xc) if the applied flag a0bbc8 is set; map:35414
VA_CHS_1_1(0x007a8e40, 0x19)
void t_script_increase_cur_movement::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<25>: sets a0bbc8 if there is an army and calls the army's virtual at +4 with the amount +0xc; map:35415
VA_CHS_1_1(0x007a8e60, 0x21)
void t_script_increase_cur_movement::do_action(t_creature_array* arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63064; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a8e90, 0x49, STATIC_INIT_DISPATCH, script_increase_cur_movement)

// name:C; dyninit; see ledger; map:63066
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<25,t_script_increase_cur_movement>::k_factory")

// name:A; map symbol; map:35416
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_script_simple_adjustment_action<t_script_army_target, unsigned char>::get_adjustment() const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:35417
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<25,t_script_increase_cur_movement>::k_factory")

// name:A; dyninit; see ledger; map:35418
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<25,t_script_increase_cur_movement>::k_factory")

// name:A; map symbol; map:35419
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<25>::~t_script_action_factory<25>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0x19), then stores vftable t_script_action_factory<25>; map:35420
VA_CHS_1_1(0x007a8f00, 0x14)
t_script_action_factory<25>::t_script_action_factory<25>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:35421
VA_CHS_1_1(0x007a8f20, 0x3d)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<25>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35422
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<25>::t_script_action<25>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35423
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_simple_adjustment_action<t_script_army_target, unsigned char>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of t_script_action<25>: 1 byte army target up to 2, 1 byte amount: read_from_map; map:35424
VA_CHS_1_1(0x007a8f60, 0x94)
bool t_script_simple_adjustment_action<t_script_army_target, unsigned char>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of the uchar adjustment actions of army, stack and hero: base write, 4 byte target, then the amount +0xc as 1 byte; shares its body with map 34043,35163; map:35425
VA_CHS_1_1(0x007a9000, 0x85)
bool t_script_simple_adjustment_action<t_script_army_target, unsigned char>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35426
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_army_adjustment_action<unsigned char>::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_action<25> and t_script_army_action: select_army_by_target with context +0 and +0x1c (army context), then slot 12; shares its body with map 34761; map:35427
VA_CHS_1_1(0x007a9090, 0x24)
void t_script_army_adjustment_action<unsigned char>::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35428
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_army_adjustment_action<unsigned char>::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_action<25> and t_script_army_action: select_army_by_target with context +0x18, 0 and +0x1c (town context), then slot 12; shares its body with map 34759; map:35429
VA_CHS_1_1(0x007a90c0, 0x24)
void t_script_army_adjustment_action<unsigned char>::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35430
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_army_adjustment_action<unsigned char>::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<25>: news 0x10, copies army target and amount, stores vftable t_script_action<25>: clone; map:35431
VA_CHS_1_1(0x007a90f0, 0x57)
t_counted_ptr<t_abstract_script_action> t_script_action_base<25, t_script_increase_cur_movement>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:35432
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<25, t_script_increase_cur_movement>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:35433
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<25>::t_script_action<25>(t_script_action<25> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35434
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<25>")

// name:A; map symbol; map:35435
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<25>")

// name:A; map symbol; map:35436
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<25, t_script_increase_cur_movement>::t_script_action_base<25, t_script_increase_cur_movement>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35437
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<25, t_script_increase_cur_movement>::t_script_action_base<25, t_script_increase_cur_movement>(
    t_script_action_base<25, t_script_increase_cur_movement> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35438
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<25>::~t_script_action<25>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35439
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<25, t_script_increase_cur_movement>::~t_script_action_base<25, t_script_increase_cur_movement>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35440
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<25, t_script_increase_cur_movement>")

// name:A; map symbol; map:35441
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<25, t_script_increase_cur_movement>")

// name:A; map symbol; map:35442
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_cur_movement::t_script_increase_cur_movement()
{
    // Body unavailable.
}

// name:A; map symbol; map:35443
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_cur_movement::~t_script_increase_cur_movement()
{
    // Body unavailable.
}

// name:A; map symbol; map:35444
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_increase_cur_movement::t_script_increase_cur_movement(t_script_increase_cur_movement const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:35445
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_increase_cur_movement)

// name:A; map symbol; map:35446
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_increase_cur_movement)

// name:A; map symbol; map:35447
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_adjustment_action<unsigned char>::t_script_army_adjustment_action<unsigned char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35448
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_adjustment_action<unsigned char>::~t_script_army_adjustment_action<unsigned char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:35449
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_army_adjustment_action<unsigned char>::t_script_army_adjustment_action<unsigned char>(
    t_script_army_adjustment_action<unsigned char> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35450
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_army_adjustment_action<unsigned char>")

// name:A; map symbol; map:35451
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_army_adjustment_action<unsigned char>")

// name:A; map symbol; map:35452
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_adjustment_action<t_script_army_target, unsigned char>::~t_script_simple_adjustment_action<t_script_army_target, unsigned char>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:35453
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_adjustment_action<t_script_army_target, unsigned char>::t_script_simple_adjustment_action<t_script_army_target, unsigned char>(
    t_script_simple_adjustment_action<t_script_army_target, unsigned char> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:35454
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_simple_adjustment_action<t_script_army_target, unsigned char>")

// name:A; map symbol; map:35455
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_simple_adjustment_action<t_script_army_target, unsigned char>")

// name:A; map symbol; map:35456
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_adjustment_action<t_script_army_target, unsigned char>::t_script_simple_adjustment_action<t_script_army_target, unsigned char>(

)
{
    // Body unavailable.
}

// === .rdata (6 symbols) ===

// confidence:A; rtti-name; map:45485
DATA_CHS_1_1_COMPGEN(0x008f7fcc, "const t_script_action_factory<25>::`vftable'")

// confidence:A; rtti-name; map:45486
DATA_CHS_1_1_COMPGEN(0x008f7fd4, "const t_script_action<25>::`vftable'")

// name:A; map symbol; map:45487
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<25, t_script_increase_cur_movement>::`vftable'")

// name:A; map symbol; map:45488
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_increase_cur_movement::`vftable'")

// name:A; map symbol; map:45489
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_army_adjustment_action<unsigned char>::`vftable'")

// name:A; map symbol; map:45490
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_simple_adjustment_action<t_script_army_target, unsigned char>::`vftable'")

// === .rdata$r (24 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0BJ@@@;bcd=527a98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55317
DATA_CHS_1_1_COMPGEN(0x00927a98, "t_script_action_factory<25>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0BJ@@@;vft=4f7fcc;col=527ad0;td=5cd4a8;chd=527ac0;offset=0;cdOffset=0;validated-hierarchy; map:55318
DATA_CHS_1_1_COMPGEN(0x00927ab0, "t_script_action_factory<25>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0BJ@@@;vft=4f7fcc;col=527ad0;td=5cd4a8;chd=527ac0;offset=0;cdOffset=0;validated-hierarchy; map:55319
DATA_CHS_1_1_COMPGEN(0x00927ac0, "t_script_action_factory<25>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0BJ@@@;vft=4f7fcc;col=527ad0;td=5cd4a8;chd=527ac0;offset=0;cdOffset=0;validated-hierarchy; map:55320
DATA_CHS_1_1_COMPGEN(0x00927ad0, "const t_script_action_factory<25>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_simple_adjustment_action@W4t_script_army_target@@E@@;bcd=527ae8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55321
DATA_CHS_1_1_COMPGEN(0x00927ae8, "t_script_simple_adjustment_action<t_script_army_target, unsigned char>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_army_adjustment_action@E@@;bcd=527b00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55322
DATA_CHS_1_1_COMPGEN(0x00927b00, "t_script_army_adjustment_action<unsigned char>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_increase_cur_movement@@;bcd=527b18;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55323
DATA_CHS_1_1_COMPGEN(0x00927b18, "t_script_increase_cur_movement::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0BJ@Vt_script_increase_cur_movement@@@@;bcd=527b30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55324
DATA_CHS_1_1_COMPGEN(0x00927b30, "t_script_action_base<25, t_script_increase_cur_movement>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0BJ@@@;bcd=527b48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55325
DATA_CHS_1_1_COMPGEN(0x00927b48, "t_script_action<25>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0BJ@@@;vft=4f7fd4;col=527b98;td=5cd5e0;chd=527b88;offset=0;cdOffset=0;validated-hierarchy; map:55326
DATA_CHS_1_1_COMPGEN(0x00927b60, "t_script_action<25>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0BJ@@@;vft=4f7fd4;col=527b98;td=5cd5e0;chd=527b88;offset=0;cdOffset=0;validated-hierarchy; map:55327
DATA_CHS_1_1_COMPGEN(0x00927b88, "t_script_action<25>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0BJ@@@;vft=4f7fd4;col=527b98;td=5cd5e0;chd=527b88;offset=0;cdOffset=0;validated-hierarchy; map:55328
DATA_CHS_1_1_COMPGEN(0x00927b98, "const t_script_action<25>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55329
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<25, t_script_increase_cur_movement>::`RTTI Base Class Array'")

// name:A; map symbol; map:55330
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<25, t_script_increase_cur_movement>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55331
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<25, t_script_increase_cur_movement>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55332
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_increase_cur_movement::`RTTI Base Class Array'")

// name:A; map symbol; map:55333
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_increase_cur_movement::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55334
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_increase_cur_movement::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55335
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_army_adjustment_action<unsigned char>::`RTTI Base Class Array'")

// name:A; map symbol; map:55336
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_army_adjustment_action<unsigned char>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55337
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_army_adjustment_action<unsigned char>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55338
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_simple_adjustment_action<t_script_army_target, unsigned char>::`RTTI Base Class Array'")

// name:A; map symbol; map:55339
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_simple_adjustment_action<t_script_army_target, unsigned char>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55340
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_simple_adjustment_action<t_script_army_target, unsigned char>::`RTTI Complete Object Locator'")

// === .data (7 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0BJ@@@;td=5cd4a8;validated-header; map:59305
DATA_CHS_1_1_COMPGEN(0x009cd4a8, "t_script_action_factory<25> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_simple_adjustment_action@W4t_script_army_target@@E@@;td=5cd4d8;validated-header; map:59306
DATA_CHS_1_1_COMPGEN(0x009cd4d8, "t_script_simple_adjustment_action<t_script_army_target, unsigned char> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_army_adjustment_action@E@@;td=5cd528;validated-header; map:59307
DATA_CHS_1_1_COMPGEN(0x009cd528, "t_script_army_adjustment_action<unsigned char> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_increase_cur_movement@@;td=5cd560;validated-header; map:59308
DATA_CHS_1_1_COMPGEN(0x009cd560, "t_script_increase_cur_movement `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0BJ@Vt_script_increase_cur_movement@@@@;td=5cd590;validated-header; map:59309
DATA_CHS_1_1_COMPGEN(0x009cd590, "t_script_action_base<25, t_script_increase_cur_movement> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0BJ@@@;td=5cd5e0;validated-header; map:59310
DATA_CHS_1_1_COMPGEN(0x009cd5e0, "t_script_action<25> `RTTI Type Descriptor'")

// name:A; map symbol; map:59311
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\script_army_adjustm...")
