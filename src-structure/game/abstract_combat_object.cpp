// abstract_combat_object.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 107/199 (A:96 B:5 C:6); unaccounted 92; skipped std 8.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (132 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71389; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040e7d0, 0x15, STATIC_INIT_DISPATCH, "abstract_combat_object#1")

// name:C; dyninit; see ledger; map:71390
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_object#1")

// confidence:C; dyninit-init; owner-conf-C; map:71391; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040e7f0, 0x15, STATIC_INIT_DISPATCH, "abstract_combat_object#2")

// name:C; dyninit; see ledger; map:71392
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_object#2")

// confidence:C; dyninit-init; owner-conf-C; map:71393; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040e810, 0x15, STATIC_INIT_DISPATCH, "abstract_combat_object#3")

// name:C; dyninit; see ledger; map:71394
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_object#3")

// confidence:C; dyninit-init; owner-conf-C; map:71395; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040e830, 0x15, STATIC_INIT_DISPATCH, "abstract_combat_object#4")

// name:C; dyninit; see ledger; map:71396
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_object#4")

// confidence:C; dyninit-init; owner-conf-C; map:71397; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040e850, 0x10, STATIC_INIT_DISPATCH, "abstract_combat_object#5")

// name:C; dyninit; see ledger; map:71398
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_object#5")

// confidence:C; dyninit-init; owner-conf-C; map:71399; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040e860, 0x15, STATIC_INIT_DISPATCH, "abstract_combat_object#6")

// name:C; dyninit; see ledger; map:71400
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "abstract_combat_object#6")

// confidence:A; read; stores the t_abstract_combat_object vftables, alpha 0xf, and takes get_new_battlefield_id from the battlefield argument; map:1405
VA_CHS_1_1(0x0040e880, 0xa7)
t_abstract_combat_object::t_abstract_combat_object(t_battlefield* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; only stores vftable t_combat_object_base and returns; called from derived destructors; map:1406
VA_CHS_1_1(0x0040e9e0, 0x7)
t_combat_object_base::~t_combat_object_base()
{
    // Body unavailable.
}

// confidence:A; read; get_combat_footprint(virtual get_footprint_size()); map:1407
VA_CHS_1_1(0x0040e9f0, 0xc)
t_combat_footprint const& t_combat_object_base::get_footprint() const
{
    // Body unavailable.
}

// confidence:A; read; cell point << 4 plus footprint size * 8 written to the hidden t_map_point_2d; map:1408
VA_CHS_1_1(0x0040ea00, 0x38)
t_map_point_2d t_combat_object_base::get_footprint_center(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1409
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_object_base::can_be_attacked() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1410
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_object_base::is_creature() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1411
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_object_base::is_permanent() const
{
    // Body unavailable.
}

// confidence:A; read; subtracts own cell position from the point, bounds-checks with footprint size and returns the footprint bool: in_footprint; map:1412
VA_CHS_1_1(0x0040ea40, 0x70)
bool t_combat_object_base::in_footprint(t_map_point_2d const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; writes {x>>4, y>>4, x>>4+size, y>>4+size} to the hidden pointer: get_cell_rect; map:1413
VA_CHS_1_1(0x0040eab0, 0x42)
t_map_rect_2d t_combat_object_base::get_cell_rect() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1414
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_compound_object* t_abstract_combat_object::get_compound_object() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1415
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_attackable_object* t_abstract_combat_object::get_attackable_object()
{
    // Body unavailable.
}

// confidence:A; read; slot 11; -(x + y + size*16), plus 10000 when the bool of virtual 0x5c is set; map:1416
VA_CHS_1_1(0x0040eb00, 0x33)
int t_abstract_combat_object::get_depth() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1417
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_combat_object::blocks_movement() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1418
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_combat_object::is_quicksand() const
{
    // Body unavailable.
}

// confidence:A; read; slot 25; gets virtual 0x24 (attackable object) and if not null jumps to a method of it; map:1419
VA_CHS_1_1(0x0040eb40, 0x11)
void t_abstract_combat_object::on_battlefield_destruction()
{
    // Body unavailable.
}

// confidence:A; read; stores displacement at +0x38 and recomputes the shadow point +0x3c with subcell_to_screen_point(position - displacement); map:1420
VA_CHS_1_1(0x0040eb60, 0x4c)
void t_abstract_combat_object::set_shadow_displacement(int arg_0, t_battlefield const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; copies the 3D point to +0xc and recomputes screen point +0x30 and shadow point +0x3c; map:1421
VA_CHS_1_1(0x0040ebb0, 0x83)
void t_abstract_combat_object::move(t_battlefield& arg_0, t_map_point_3d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; sets the screen point +0x30 and shifts the shadow point +0x3c by the same delta; map:1422
VA_CHS_1_1(0x0040ec40, 0x3f)
void t_abstract_combat_object::set_screen_position(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1423
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_combat_object::obscures_vision() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1424
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_combat_object::on_moving()
{
    // Body unavailable.
}

// name:A; map symbol; map:1425
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_combat_object::on_moved(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1426
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_combat_object::on_turned()
{
    // Body unavailable.
}

// name:A; map symbol; map:1427
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_combat_object::on_turning()
{
    // Body unavailable.
}

// name:A; map symbol; map:1428
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_combat_object::on_placed()
{
    // Body unavailable.
}

// name:A; map symbol; map:1429
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_combat_object::on_removed()
{
    // Body unavailable.
}

// name:A; map symbol; map:1430
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_combat_object::hinders_movement() const
{
    // Body unavailable.
}

// confidence:A; read; alpha +0x18 = 0, target +0x28 = argument, new t_combat_object_fader(..., true) started with the message; map:1431
VA_CHS_1_1(0x0040ec80, 0xa1)
void t_abstract_combat_object::fade_in(t_battlefield& arg_0, int arg_1, t_combat_action_message const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; fader(..., false) whose end handler is bound to t_battlefield::remove_object with this object; two arguments; map:1432
VA_CHS_1_1(0x0040ed30, 0x170)
void t_abstract_combat_object::fade_out(t_battlefield& arg_0, t_combat_action_message const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; fader(..., false) with the caller's t_handler as end handler, three arguments; map:1433
VA_CHS_1_1(0x0040ef20, 0xdb)
void t_abstract_combat_object::fade_out(
    t_battlefield& arg_0,
    t_handler arg_1,
    t_combat_action_message const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1434
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_combat_object::clear_fader()
{
    // Body unavailable.
}

// confidence:A; read; slot 34; stores alpha +0x18 if changed and calls t_battlefield::invalidate(this) when placed (+0x24); map:1435
VA_CHS_1_1(0x0040f000, 0x22)
void t_abstract_combat_object::set_alpha(t_battlefield& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 13 returns the int 0xf, the full alpha the constructor stores in +0x18; not a bool; map:1436
VA_CHS_1_1(0x0040f030, 0x6)
int t_abstract_combat_object::get_normal_alpha() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1437
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_combat_object::is_elevated() const
{
    // Body unavailable.
}

// confidence:A; read; reads alpha byte, 4-byte id +0x1c, byte +0x28 and 12 bytes of position at +0xc; map:1438
VA_CHS_1_1(0x0040f040, 0xc2)
bool t_abstract_combat_object::read_data(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes alpha byte, 4-byte id +0x1c, byte +0x28 and 12 bytes of position at +0xc; map:1439
VA_CHS_1_1(0x0040f110, 0xb0)
bool t_abstract_combat_object::write_data(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 32; t_battlefield::place_object(counted pointer to this, position +0xc); map:1440
VA_CHS_1_1(0x0040f1c0, 0x21)
void t_abstract_combat_object::place_during_read(t_battlefield& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71401; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0040f5e0, 0x20, STATIC_INIT_DISPATCH, abstract_combat_object)

// name:A; map symbol; map:1441
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_rect::t_screen_rect()
{
    // Body unavailable.
}

// name:A; map symbol; map:1442
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_abstract_combat_object)

// confidence:A; read; slot 0 of both t_abstract_combat_object vtables; calls destructor e950, deletes on bit 0; shares its body with map 1442; map:1443
VA_CHS_1_1_COMPGEN(0x0040e930, 0x1e, VECTOR_DELETING_DTOR, t_abstract_combat_object)

// name:A; map symbol; map:1444
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_saveable_object::t_combat_saveable_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:1445
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_base::t_combat_object_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:1446
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d::t_map_point_3d()
{
    // Body unavailable.
}

// name:A; map symbol; map:1447
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_object_fader>::~t_counted_ptr<t_combat_object_fader>()
{
    // Body unavailable.
}

// confidence:A; read; releases the fader pointer at +0x20, stores vftable t_combat_object_base at +8 and destroys the first base: destructor, called by the deleting one; map:1448
VA_CHS_1_1(0x0040e950, 0x6b)
t_abstract_combat_object::~t_abstract_combat_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:1449
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_saveable_object)

// name:A; map symbol; map:1450
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_saveable_object)

// name:A; map symbol; map:1451
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_object_base)

// confidence:A; read; slot 0 of t_combat_object_base; stores that vftable and deletes on bit 0; shares its body with map 1451; map:1452
VA_CHS_1_1_COMPGEN(0x0040e9c0, 0x20, VECTOR_DELETING_DTOR, t_combat_object_base)

// confidence:A; read; shifts both ints of a 2-int point left by the stack argument into a hidden result; fb2d0 shifts a map cell by 4, the map_renderer helper 30fcd0 shares the body; shares its body with map 29031; map:1453
VA_CHS_1_1(0x004fbd70, 0x19)
t_map_point_2d operator<<(t_map_point_2d const& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:1454
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_2d& t_map_point_2d::operator<<=(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1455
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_object_base::get_half_footprint_size() const
{
    // Body unavailable.
}

// confidence:A; read; hidden 2d result: position +4 and +8 shifted right by 4, z only copied to a dead temporary; this is the t_combat_object_base, no other argument; map:1456
VA_CHS_1_1(0x004fce70, 0x29)
t_map_point_2d t_combat_object_base::get_cell_position() const
{
    // Body unavailable.
}

// confidence:A; read; shifts three ints right (sar) by the stack argument into a hidden result; fb2d0 passes the creature position +0xc and 4 to get its cell; map:1457
VA_CHS_1_1(0x004fbdc0, 0x25)
t_map_point_3d operator>>(t_map_point_3d const& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; arithmetic shift of x, y and z by the argument in place, returns this: t_map_point_3d::operator>>=(int), called with 4 on object positions; map:1458
VA_CHS_1_1(0x004fae40, 0x1f)
t_map_point_3d& t_map_point_3d::operator>>=(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1459
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool const* t_combat_footprint::operator[](int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1460
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_rect_2d::t_map_rect_2d()
{
    // Body unavailable.
}

// name:A; map symbol; map:1461
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_point_3d const& t_combat_object_base::get_position() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1462
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler::t_handler()
{
    // Body unavailable.
}

// name:A; map symbol; map:1463
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_combat_object>::~t_counted_ptr<t_abstract_combat_object>()
{
    // Body unavailable.
}

// confidence:A; read; stores the by-value handler into +0x58 of the fader with reference counting; called right after both faders are made; map:1464
VA_CHS_1_1(0x0040eea0, 0x75)
void t_combat_object_fader::set_end_handler(t_handler arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1465
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler::~t_handler()
{
    // Body unavailable.
}

// name:A; map symbol; map:1466
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base>::~t_counted_ptr<t_handler_base>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1467
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler& t_handler::operator=(t_handler const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1468
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler::t_handler(t_handler const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1469
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_combat_object::get_alpha() const
{
    // Body unavailable.
}

// name:A; map symbol; map:1470
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_abstract_combat_object>, std::allocator<t_counted_ptr<t_abstract_combat_object>>>::iterator t_abstract_combat_object::get_list_position(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1478
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, long const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:1479
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
long get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1480
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_combat_object>::t_counted_ptr<t_abstract_combat_object>(
    t_counted_ptr<t_abstract_combat_object> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1481
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_combat_object>::t_counted_ptr<t_abstract_combat_object>(
    t_abstract_combat_object* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1482
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base>::t_counted_ptr<t_handler_base>(t_counted_ptr<t_handler_base> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1483
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base>::t_counted_ptr<t_handler_base>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1484
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base>& t_counted_ptr<t_handler_base>::operator=(
    t_counted_ptr<t_handler_base> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1485
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_object_fader>::t_counted_ptr<t_combat_object_fader>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1486
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_object_fader>& t_counted_ptr<t_combat_object_fader>::operator=(
    t_combat_object_fader* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1487
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_fader* t_counted_ptr<t_combat_object_fader>::operator->() const
{
    // Body unavailable.
}

// confidence:A; read; free function: ECX hidden result, EDX battlefield, member pointer on the stack; allocates a t_bound_handler_1 and returns it in a counted handle; map:1488
VA_CHS_1_1(0x0040f1f0, 0x5e)
t_handler_1<t_counted_ptr<t_abstract_combat_object>> bound_handler(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_counted_ptr<t_abstract_combat_object>)
)
{
    // Body unavailable.
}

// confidence:A; read; takes a handler and an object pointer by value, allocates t_add_handler and returns a t_handler through ECX; map:1489
VA_CHS_1_1(0x0040f250, 0xd9)
t_handler add_argument(
    t_handler_1<t_counted_ptr<t_abstract_combat_object>> arg_0,
    t_counted_ptr<t_abstract_combat_object> arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1490
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler::t_handler(t_handler_base* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1491
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_counted_ptr<t_abstract_combat_object>>::~t_handler_1<t_counted_ptr<t_abstract_combat_object>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1492
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>>::~t_counted_ptr<t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1493
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base>::t_counted_ptr<t_handler_base>(t_handler_base* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:1494
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_counted_ptr<t_abstract_combat_object>>::t_handler_1<t_counted_ptr<t_abstract_combat_object>>(
    t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1495
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>* t_handler_1<t_counted_ptr<t_abstract_combat_object>>::operator t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1496
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_battlefield, t_counted_ptr<t_abstract_combat_object>>::t_bound_handler_1<t_battlefield, t_counted_ptr<t_abstract_combat_object>>(
    t_battlefield& arg_0,
    void (t_battlefield::*)(t_counted_ptr<t_abstract_combat_object>)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_bound_handler_1; copies the counted pointer and calls the stored member pointer; map:1497
VA_CHS_1_1(0x0040f330, 0x6f)
void t_bound_handler_1<t_battlefield, t_counted_ptr<t_abstract_combat_object>>::operator()(
    t_counted_ptr<t_abstract_combat_object> arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_handler vftables, handler argument at +0x10 and bound object at +0xc; map:1498
VA_CHS_1_1(0x0040f3a0, 0x60)
t_add_handler<t_counted_ptr<t_abstract_combat_object>>::t_add_handler<t_counted_ptr<t_abstract_combat_object>>(
    t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>* arg_0,
    t_counted_ptr<t_abstract_combat_object> arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_add_handler; copies the stored pointer and calls the inner handler's operator(); map:1499
VA_CHS_1_1(0x0040f420, 0x1e)
void t_add_handler<t_counted_ptr<t_abstract_combat_object>>::operator()()
{
    // Body unavailable.
}

// name:A; map symbol; map:1500
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, t_counted_ptr<t_abstract_combat_object>>")

// confidence:A; read; slot 0 of both t_bound_handler_1 vtables; calls destructor f4a0, deletes on bit 0; shares its body with map 1500; map:1501
VA_CHS_1_1_COMPGEN(0x0040f440, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, t_counted_ptr<t_abstract_combat_object>>")

// name:A; map symbol; map:1502
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>::t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1503
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_handler<t_counted_ptr<t_abstract_combat_object>>")

// confidence:A; read; slot 0 of both t_add_handler vtables; calls destructor f4d0, deletes on bit 0; shares its body with map 1503; map:1504
VA_CHS_1_1_COMPGEN(0x0040f480, 0x1e, VECTOR_DELETING_DTOR, "t_add_handler<t_counted_ptr<t_abstract_combat_object>>")

// confidence:A; read; constructor of the handler base: refcount 0, vftable t_abstract_function_0<void> at +8, then both t_handler_base vftables; map:1505
VA_CHS_1_1(0x005401d0, 0x1e)
t_handler_base::t_handler_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:1506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base::~t_handler_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:1507
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_0<void>::~t_abstract_function_0<void>()
{
    // Body unavailable.
}

// name:A; map symbol; map:1508
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_0<void>")

// confidence:A; read; slot 0 of t_abstract_function_0<void>; stores that vftable and deletes on bit 0; shares its body with map 1508; map:1509
VA_CHS_1_1_COMPGEN(0x0040f400, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_0<void>")

// confidence:A; read; destructor called by t_bound_handler_1's deleting destructor; resets the t_abstract_function_1 and t_counted_object vftables; map:1510
VA_CHS_1_1(0x0040f4a0, 0x21)
t_bound_handler_1<t_battlefield, t_counted_ptr<t_abstract_combat_object>>::~t_bound_handler_1<t_battlefield, t_counted_ptr<t_abstract_combat_object>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1511
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>::~t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1512
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>::~t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1513
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>")

// confidence:A; read; slot 0 of t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>; stores that vftable, deletes on bit 0; shares its body with map 1513; map:1514
VA_CHS_1_1_COMPGEN(0x0040f460, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>")

// name:A; map symbol; map:1515
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>")

// name:A; map symbol; map:1516
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>")

// name:A; map symbol; map:1517
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>::t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>(

)
{
    // Body unavailable.
}

// confidence:A; read; destructor called by t_add_handler's deleting destructor; releases the pointers at +0x10 and +0xc, resets base vftables; map:1518
VA_CHS_1_1(0x0040f4d0, 0x81)
t_add_handler<t_counted_ptr<t_abstract_combat_object>>::~t_add_handler<t_counted_ptr<t_abstract_combat_object>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:1519
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_handler_base)

// name:A; map symbol; map:1520
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_handler_base)

// name:A; map symbol; map:1521
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_0<void>::t_abstract_function_0<void>()
{
    // Body unavailable.
}

// confidence:A; read; if the handler is set, copies the counted pointer and calls its virtual operator(), then releases the argument; map:1522
VA_CHS_1_1(0x0040f560, 0x7f)
void t_handler_1<t_counted_ptr<t_abstract_combat_object>>::operator()(
    t_counted_ptr<t_abstract_combat_object> arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1523
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>>::t_counted_ptr<t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>>(
    t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:1524
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>* t_counted_ptr<t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>>::operator t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1525
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>& t_counted_ptr<t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:1526
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to f440; map:1527
VA_CHS_1_1_COMPGEN(0x0040f610, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_battlefield, t_counted_ptr<t_abstract_combat_object>>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to f480; map:1528
VA_CHS_1_1_COMPGEN(0x0040f630, 0x8, VECTOR_DELETING_DTOR, "t_add_handler<t_counted_ptr<t_abstract_combat_object>>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to e930; map:1529
VA_CHS_1_1_COMPGEN(0x0040f600, 0x8, VECTOR_DELETING_DTOR, t_abstract_combat_object)

// name:A; map symbol; map:1530
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_handler_base)

// === .rdata (14 symbols) ===

// confidence:A; rtti-name; map:42513
DATA_CHS_1_1_COMPGEN(0x008d87cc, "const t_abstract_combat_object::`vftable'{for `t_combat_object_base'}")

// confidence:B; rtti-order; map:42514
DATA_CHS_1_1_COMPGEN(0x008d87e4, "const t_abstract_combat_object::`vftable'{for `t_combat_saveable_object'}")

// confidence:A; rtti-name; map:42515
DATA_CHS_1_1_COMPGEN(0x008eaf14, "const t_combat_saveable_object::`vftable'")

// confidence:A; rtti-name; map:42516
DATA_CHS_1_1_COMPGEN(0x008d8874, "const t_combat_object_base::`vftable'")

// confidence:A; rtti-name; map:42517
DATA_CHS_1_1_COMPGEN(0x008d888c, "const t_bound_handler_1<t_battlefield, t_counted_ptr<t_abstract_combat_object>>::`vftable'{for `t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>'}")

// confidence:B; rtti-order; map:42518
DATA_CHS_1_1_COMPGEN(0x008d8898, "const t_bound_handler_1<t_battlefield, t_counted_ptr<t_abstract_combat_object>>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:42519
DATA_CHS_1_1_COMPGEN(0x008d88ac, "const t_add_handler<t_counted_ptr<t_abstract_combat_object>>::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:42520
DATA_CHS_1_1_COMPGEN(0x008d88b8, "const t_add_handler<t_counted_ptr<t_abstract_combat_object>>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42521
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>::`vftable'{for `t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>'}")

// name:A; map symbol; map:42522
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:42523
DATA_CHS_1_1_COMPGEN(0x008d88c0, "const t_handler_base::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:42524
DATA_CHS_1_1_COMPGEN(0x008d88cc, "const t_handler_base::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:42525
DATA_CHS_1_1_COMPGEN(0x008d88d4, "const t_abstract_function_0<void>::`vftable'")

// confidence:A; rtti-name; map:42526
DATA_CHS_1_1_COMPGEN(0x008d88a0, "const t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>::`vftable'")

// === .rdata$r (44 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_combat_object@@;vft=4d87cc;col=500d10;td=59e560;chd=500d88;offset=8;cdOffset=0;validated-hierarchy; map:47361
DATA_CHS_1_1_COMPGEN(0x00900d10, "const t_abstract_combat_object::`RTTI Complete Object Locator'{for `t_combat_object_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_object_base@@;bcd=500d28;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:47362
DATA_CHS_1_1_COMPGEN(0x00900d28, "t_combat_object_base::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_saveable_object@@;bcd=500d40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47363
DATA_CHS_1_1_COMPGEN(0x00900d40, "t_combat_saveable_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_combat_object@@;bcd=500d58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47364
DATA_CHS_1_1_COMPGEN(0x00900d58, "t_abstract_combat_object::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_combat_object@@;vft=4d87cc;col=500d10;td=59e560;chd=500d88;offset=8;cdOffset=0;validated-hierarchy; map:47365
DATA_CHS_1_1_COMPGEN(0x00900d70, "t_abstract_combat_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_combat_object@@;vft=4d87cc;col=500d10;td=59e560;chd=500d88;offset=8;cdOffset=0;validated-hierarchy; map:47366
DATA_CHS_1_1_COMPGEN(0x00900d88, "t_abstract_combat_object::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47367
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_combat_object::`RTTI Complete Object Locator'{for `t_combat_saveable_object'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_saveable_object@@;vft=4eaf14;col=515c88;td=59e538;chd=515c78;offset=0;cdOffset=0;validated-hierarchy; map:47368
DATA_CHS_1_1_COMPGEN(0x00915c68, "t_combat_saveable_object::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_saveable_object@@;vft=4eaf14;col=515c88;td=59e538;chd=515c78;offset=0;cdOffset=0;validated-hierarchy; map:47369
DATA_CHS_1_1_COMPGEN(0x00915c78, "t_combat_saveable_object::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_saveable_object@@;vft=4eaf14;col=515c88;td=59e538;chd=515c78;offset=0;cdOffset=0;validated-hierarchy; map:47370
DATA_CHS_1_1_COMPGEN(0x00915c88, "const t_combat_saveable_object::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_object_base@@;bcd=500cc8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47371
DATA_CHS_1_1_COMPGEN(0x00900cc8, "t_combat_object_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_object_base@@;vft=4d8874;col=500cf8;td=59e510;chd=500ce8;offset=0;cdOffset=0;validated-hierarchy; map:47372
DATA_CHS_1_1_COMPGEN(0x00900ce0, "t_combat_object_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_object_base@@;vft=4d8874;col=500cf8;td=59e510;chd=500ce8;offset=0;cdOffset=0;validated-hierarchy; map:47373
DATA_CHS_1_1_COMPGEN(0x00900ce8, "t_combat_object_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_object_base@@;vft=4d8874;col=500cf8;td=59e510;chd=500ce8;offset=0;cdOffset=0;validated-hierarchy; map:47374
DATA_CHS_1_1_COMPGEN(0x00900cf8, "const t_combat_object_base::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@V?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;vft=4d888c;col=500df8;td=59e630;chd=500e70;offset=8;cdOffset=0;validated-hierarchy; map:47375
DATA_CHS_1_1_COMPGEN(0x00900df8, "const t_bound_handler_1<t_battlefield, t_counted_ptr<t_abstract_combat_object>>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XV?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;bcd=500e10;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:47376
DATA_CHS_1_1_COMPGEN(0x00900e10, "t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_1@V?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;bcd=500e28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47377
DATA_CHS_1_1_COMPGEN(0x00900e28, "t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@V?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;bcd=500e40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47378
DATA_CHS_1_1_COMPGEN(0x00900e40, "t_bound_handler_1<t_battlefield, t_counted_ptr<t_abstract_combat_object>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@V?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;vft=4d888c;col=500df8;td=59e630;chd=500e70;offset=8;cdOffset=0;validated-hierarchy; map:47379
DATA_CHS_1_1_COMPGEN(0x00900e58, "t_bound_handler_1<t_battlefield, t_counted_ptr<t_abstract_combat_object>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@V?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;vft=4d888c;col=500df8;td=59e630;chd=500e70;offset=8;cdOffset=0;validated-hierarchy; map:47380
DATA_CHS_1_1_COMPGEN(0x00900e70, "t_bound_handler_1<t_battlefield, t_counted_ptr<t_abstract_combat_object>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47381
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_battlefield, t_counted_ptr<t_abstract_combat_object>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_handler@V?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;vft=4d88ac;col=500e98;td=59e698;chd=500ee0;offset=8;cdOffset=0;validated-hierarchy; map:47382
DATA_CHS_1_1_COMPGEN(0x00900e98, "const t_add_handler<t_counted_ptr<t_abstract_combat_object>>::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_0@X@@;bcd=500f68;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:47383
DATA_CHS_1_1_COMPGEN(0x00900f68, "t_abstract_function_0<void>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_handler_base@@;bcd=500f80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47384
DATA_CHS_1_1_COMPGEN(0x00900f80, "t_handler_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_handler@V?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;bcd=500eb0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47385
DATA_CHS_1_1_COMPGEN(0x00900eb0, "t_add_handler<t_counted_ptr<t_abstract_combat_object>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_handler@V?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;vft=4d88ac;col=500e98;td=59e698;chd=500ee0;offset=8;cdOffset=0;validated-hierarchy; map:47386
DATA_CHS_1_1_COMPGEN(0x00900ec8, "t_add_handler<t_counted_ptr<t_abstract_combat_object>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_handler@V?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;vft=4d88ac;col=500e98;td=59e698;chd=500ee0;offset=8;cdOffset=0;validated-hierarchy; map:47387
DATA_CHS_1_1_COMPGEN(0x00900ee0, "t_add_handler<t_counted_ptr<t_abstract_combat_object>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47388
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_handler<t_counted_ptr<t_abstract_combat_object>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:47389
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>'}")

// name:A; map symbol; map:47390
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>::`RTTI Base Class Array'")

// name:A; map symbol; map:47391
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47392
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_counted_ptr<t_abstract_combat_object>>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_handler_base@@;vft=4d88c0;col=500f50;td=59e710;chd=500fa8;offset=8;cdOffset=0;validated-hierarchy; map:47393
DATA_CHS_1_1_COMPGEN(0x00900f50, "const t_handler_base::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_handler_base@@;vft=4d88c0;col=500f50;td=59e710;chd=500fa8;offset=8;cdOffset=0;validated-hierarchy; map:47394
DATA_CHS_1_1_COMPGEN(0x00900f98, "t_handler_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_handler_base@@;vft=4d88c0;col=500f50;td=59e710;chd=500fa8;offset=8;cdOffset=0;validated-hierarchy; map:47395
DATA_CHS_1_1_COMPGEN(0x00900fa8, "t_handler_base::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47396
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_0@X@@;bcd=500f08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47397
DATA_CHS_1_1_COMPGEN(0x00900f08, "t_abstract_function_0<void>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_0@X@@;vft=4d88d4;col=500f38;td=59e6e8;chd=500f28;offset=0;cdOffset=0;validated-hierarchy; map:47398
DATA_CHS_1_1_COMPGEN(0x00900f20, "t_abstract_function_0<void>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_0@X@@;vft=4d88d4;col=500f38;td=59e6e8;chd=500f28;offset=0;cdOffset=0;validated-hierarchy; map:47399
DATA_CHS_1_1_COMPGEN(0x00900f28, "t_abstract_function_0<void>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_0@X@@;vft=4d88d4;col=500f38;td=59e6e8;chd=500f28;offset=0;cdOffset=0;validated-hierarchy; map:47400
DATA_CHS_1_1_COMPGEN(0x00900f38, "const t_abstract_function_0<void>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XV?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;bcd=500db0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47401
DATA_CHS_1_1_COMPGEN(0x00900db0, "t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_1@XV?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;vft=4d88a0;col=500de0;td=59e588;chd=500dd0;offset=0;cdOffset=0;validated-hierarchy; map:47402
DATA_CHS_1_1_COMPGEN(0x00900dc8, "t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_1@XV?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;vft=4d88a0;col=500de0;td=59e588;chd=500dd0;offset=0;cdOffset=0;validated-hierarchy; map:47403
DATA_CHS_1_1_COMPGEN(0x00900dd0, "t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_1@XV?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;vft=4d88a0;col=500de0;td=59e588;chd=500dd0;offset=0;cdOffset=0;validated-hierarchy; map:47404
DATA_CHS_1_1_COMPGEN(0x00900de0, "const t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>>::`RTTI Complete Object Locator'")

// === .data (9 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_combat_object_base@@;td=59e510;validated-header; map:57300
DATA_CHS_1_1_COMPGEN(0x0099e510, "t_combat_object_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_saveable_object@@;td=59e538;validated-header; map:57301
DATA_CHS_1_1_COMPGEN(0x0099e538, "t_combat_saveable_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_combat_object@@;td=59e560;validated-header; map:57302
DATA_CHS_1_1_COMPGEN(0x0099e560, "t_abstract_combat_object `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_1@XV?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;td=59e588;validated-header; map:57303
DATA_CHS_1_1_COMPGEN(0x0099e588, "t_abstract_function_1<void, t_counted_ptr<t_abstract_combat_object>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_1@V?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;td=59e5e0;validated-header; map:57304
DATA_CHS_1_1_COMPGEN(0x0099e5e0, "t_handler_base_1<t_counted_ptr<t_abstract_combat_object>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_battlefield@@V?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;td=59e630;validated-header; map:57305
DATA_CHS_1_1_COMPGEN(0x0099e630, "t_bound_handler_1<t_battlefield, t_counted_ptr<t_abstract_combat_object>> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_0@X@@;td=59e6e8;validated-header; map:57306
DATA_CHS_1_1_COMPGEN(0x0099e6e8, "t_abstract_function_0<void> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_handler_base@@;td=59e710;validated-header; map:57307
DATA_CHS_1_1_COMPGEN(0x0099e710, "t_handler_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_handler@V?$t_counted_ptr@Vt_abstract_combat_object@@@@@@;td=59e698;validated-header; map:57308
DATA_CHS_1_1_COMPGEN(0x0099e698, "t_add_handler<t_counted_ptr<t_abstract_combat_object>> `RTTI Type Descriptor'")
