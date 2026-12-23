// mana_leech.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 135/274 (A:119 B:7 C:9); unaccounted 139; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (150 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:64560; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070a330, 0x15, STATIC_INIT_DISPATCH, "mana_leech#1")

// name:C; dyninit; see ledger; map:64561
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mana_leech#1")

// confidence:C; dyninit-init; owner-conf-C; map:64562; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070a350, 0x15, STATIC_INIT_DISPATCH, "mana_leech#2")

// name:C; dyninit; see ledger; map:64563
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mana_leech#2")

// confidence:C; dyninit-init; owner-conf-C; map:64564; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070a370, 0x15, STATIC_INIT_DISPATCH, "mana_leech#3")

// name:C; dyninit; see ledger; map:64565
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mana_leech#3")

// confidence:C; dyninit-init; owner-conf-C; map:64566; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070a390, 0x15, STATIC_INIT_DISPATCH, "mana_leech#4")

// name:C; dyninit; see ledger; map:64567
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mana_leech#4")

// confidence:C; dyninit-init; owner-conf-C; map:64568; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070a3b0, 0x10, STATIC_INIT_DISPATCH, "mana_leech#5")

// name:C; dyninit; see ledger; map:64569
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mana_leech#5")

// confidence:C; dyninit-init; owner-conf-C; map:64570; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070a3c0, 0x15, STATIC_INIT_DISPATCH, "mana_leech#6")

// name:C; dyninit; see ledger; map:64571
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mana_leech#6")

// confidence:C; dyninit-init; owner-conf-C; map:64572; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070a3e0, 0x11, STATIC_INIT_DISPATCH, "mana_leech#7")

// confidence:C; dyninit-ctor; owner-conf-C; map:64573; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070a400, 0xd2, STATIC_CTOR, "mana_leech#7")

// name:C; dyninit; see ledger; map:64574
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "mana_leech#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:64575; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070a4e0, 0xa, STATIC_DTOR, "mana_leech#7")

// confidence:A; read; sets the has-leeched flag at +0xa50 of the acting creature, picks an enemy with spell points that spell 0x4e can affect and starts it with handlers built from execute_leech; map:28705
VA_CHS_1_1(0x0070a4f0, 0x33c)
bool begin_mana_leech(t_battlefield& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:64576
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_combat_creature* find_leech_target(t_battlefield& arg_0, t_combat_creature& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; takes two creatures and the message by value: check_resistance for spell 0x4e, launches missile 0xf with a leech_impact handler, or update_state when it fails; map:64577
VA_CHS_1_1(0x0070a870, 0x293)
static void execute_leech(t_combat_creature& arg_0, t_combat_creature* arg_1, t_combat_action_message arg_2)
{
    // Body unavailable.
}

// confidence:A; read; takes creature pointer, point and message by value: removes spell points (spell 0x4e power) from the target, finds the friend with the lowest spell point ratio and sends a missile with a receive_mana handler; map:64578
VA_CHS_1_1(0x0070ab10, 0x371)
static void leech_impact(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    t_combat_action_message arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:64579
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_combat_creature* find_leech_recipient(t_battlefield& arg_0, t_combat_creature& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns true if virtual +0x6c of the combat creature part says yes for any of the 0xbc spells; map:64580
VA_CHS_1_1(0x0070ae90, 0x27)
static bool knows_any_spells(t_combat_creature const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; change_spell_points with the int from ECX on the creature found at the point, formats the gain as text, update_state; map:64581
VA_CHS_1_1(0x0070aec0, 0xfe)
static void receive_mana(t_counted_ptr<t_combat_creature> arg_0, t_map_point_2d arg_1, int arg_2)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64582; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0070c560, 0x20, STATIC_INIT_DISPATCH, mana_leech)

// name:A; map symbol; map:28706
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_creature::has_leeched() const
{
    // Body unavailable.
}

// name:A; map symbol; map:28707
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_creature::set_leeched(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; news 0x10 bytes, stores the t_function_handler_3<..., t_map_point_2d, int> vftables and the function from EDX, returns through ECX; map:28708
VA_CHS_1_1(0x0070afc0, 0x4e)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int> function_3_handler(
    void (* arg_0)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int)
)
{
    // Body unavailable.
}

// confidence:A; read; wraps a t_handler_3<..., int> into a new 0x14-byte t_add_3rd_handler_2<creature pointer, point, int> with the int from EDX at +0xc; map:28709
VA_CHS_1_1(0x0070b010, 0xbb)
t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d> add_3rd_argument(
    t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int> arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28710
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::~t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28711
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>>::~t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>>(

)
{
    // Body unavailable.
}

// confidence:A; read; news 0x10 bytes, stores the t_function_handler_3<creature pointer, point, t_combat_action_message> vftables and the function from EDX; map:28712
VA_CHS_1_1(0x0070b0d0, 0x4e)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message> function_3_handler(
    void (* arg_0)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message)
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x28 bytes, copies the message by value and calls the t_add_3rd_handler_2<creature pointer, point, message> constructor 30b790; ret 28 = handler + message; map:28713
VA_CHS_1_1(0x0070b120, 0x151)
t_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d> add_3rd_argument(
    t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message> arg_0,
    t_combat_action_message arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28714
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::~t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28715
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>>::~t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>>(

)
{
    // Body unavailable.
}

// confidence:A; read; news 0x10 bytes, stores the t_function_handler_3<creature &, creature *, message> vftables and the function from EDX; map:28716
VA_CHS_1_1(0x0070b280, 0x4e)
t_handler_3<t_combat_creature&, t_combat_creature*, t_combat_action_message> function_3_handler(
    void (* arg_0)(t_combat_creature&, t_combat_creature*, t_combat_action_message)
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x28 bytes, copies the message and calls the t_add_3rd_handler_2<creature &, creature *, message> constructor 30ba70; ret 28; map:28717
VA_CHS_1_1(0x0070b2d0, 0x151)
t_handler_2<t_combat_creature&, t_combat_creature*> add_3rd_argument(
    t_handler_3<t_combat_creature&, t_combat_creature*, t_combat_action_message> arg_0,
    t_combat_action_message arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28718
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>::~t_handler_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28719
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_combat_creature&, t_combat_creature*>::~t_handler_2<t_combat_creature&, t_combat_creature*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:28720
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>>::~t_counted_ptr<t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28721
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_combat_creature&, t_combat_creature*>>::~t_counted_ptr<t_handler_base_2<t_combat_creature&, t_combat_creature*>>(

)
{
    // Body unavailable.
}

// confidence:A; read; news 0x14 bytes with the t_add_2nd_handler_1<creature &, creature *> vftables, keeps the creature from EDX at +0xc and the counted handler at +0x10; map:28722
VA_CHS_1_1(0x0070b430, 0xbb)
t_handler_1<t_combat_creature&> add_2nd_argument(
    t_handler_2<t_combat_creature&, t_combat_creature*> arg_0,
    t_combat_creature* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x10 bytes with the t_discard_handler_1<creature &> vftables and keeps the counted t_handler_base from EDX at +0xc; map:28723
VA_CHS_1_1(0x0070b4f0, 0x62)
t_handler_1<t_combat_creature&> discard_argument(t_handler_base* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28724
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28725
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>* t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::operator t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28726
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28727
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>* t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::operator t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28728
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>::t_handler_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>(
    t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28729
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>* t_handler_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>::operator t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_combat_creature&, t_combat_creature*>::t_handler_2<t_combat_creature&, t_combat_creature*>(
    t_handler_base_2<t_combat_creature&, t_combat_creature*>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28731
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_combat_creature&, t_combat_creature*>* t_handler_2<t_combat_creature&, t_combat_creature*>::operator t_handler_base_2<t_combat_creature&, t_combat_creature*>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28732
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int), t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int), t_counted_ptr<t_combat_creature>, t_map_point_2d, int>(
    void (* arg_0)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_function_handler_3<creature pointer, point, int> function vftable: calls the function at +4 with copies of the arguments, ret 16; map:28733
VA_CHS_1_1(0x0070b560, 0x7b)
void t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int), t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28734
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>* arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_add_3rd_handler_2<creature pointer, point, int> vftable: appends the int at +4 and calls t_handler_3::operator() on +8, ret 12; map:28735
VA_CHS_1_1(0x0070b5e0, 0x80)
void t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28736
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>(
    void (* arg_0)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_function_handler_3<creature pointer, point, message> vftable: copies the message and calls the function at +4, ret 36; map:28737
VA_CHS_1_1(0x0070b660, 0x122)
void t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    t_combat_action_message arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_3rd_handler_2<creature pointer, point, message> vftables, copies the message to +0xc and the counted handler to +0x24; map:28738
VA_CHS_1_1(0x0070b790, 0x10f)
t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>* arg_0,
    t_combat_action_message arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_add_3rd_handler_2<creature pointer, point, message> vftable: copies the stored message and calls t_handler_3::operator() on +0x1c, ret 12; map:28739
VA_CHS_1_1(0x0070b8a0, 0xd1)
void t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28740
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_function_handler_3<void (*)(t_combat_creature&, t_combat_creature*, t_combat_action_message), t_combat_creature&, t_combat_creature*, t_combat_action_message>::t_function_handler_3<void (*)(t_combat_creature&, t_combat_creature*, t_combat_action_message), t_combat_creature&, t_combat_creature*, t_combat_action_message>(
    void (* arg_0)(t_combat_creature&, t_combat_creature*, t_combat_action_message)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_function_handler_3<creature &, creature *, message> vftable: copies the message and calls the function at +4, ret 32; map:28741
VA_CHS_1_1(0x0070b980, 0xe9)
void t_function_handler_3<void (*)(t_combat_creature&, t_combat_creature*, t_combat_action_message), t_combat_creature&, t_combat_creature*, t_combat_action_message>::operator()(
    t_combat_creature& arg_0,
    t_combat_creature* arg_1,
    t_combat_action_message arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_3rd_handler_2<creature &, creature *, message> vftables, copies the message to +0xc and the counted handler to +0x24; map:28742
VA_CHS_1_1(0x0070ba70, 0x10f)
t_add_3rd_handler_2<t_combat_creature&, t_combat_creature*, t_combat_action_message>::t_add_3rd_handler_2<t_combat_creature&, t_combat_creature*, t_combat_action_message>(
    t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>* arg_0,
    t_combat_action_message arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_add_3rd_handler_2<creature &, creature *, message> vftable: copies the stored message and calls t_handler_3::operator() on +0x1c with both arguments, ret 8; map:28743
VA_CHS_1_1(0x0070bb80, 0x186)
void t_add_3rd_handler_2<t_combat_creature&, t_combat_creature*, t_combat_action_message>::operator()(
    t_combat_creature& arg_0,
    t_combat_creature* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28744
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_2nd_handler_1<t_combat_creature&, t_combat_creature*>::t_add_2nd_handler_1<t_combat_creature&, t_combat_creature*>(
    t_handler_base_2<t_combat_creature&, t_combat_creature*>* arg_0,
    t_combat_creature* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28745
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_2nd_handler_1<t_combat_creature&, t_combat_creature*>::operator()(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28746
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_discard_handler_1<t_combat_creature&>::t_discard_handler_1<t_combat_creature&>(t_handler_base* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_discard_handler_1 vftables for creature &, button * and window *: ignores the argument and calls slot 1 of the handler at +4 without arguments; shares its body with map 9136,17169; map:28747
VA_CHS_1_1(0x0070bd10, 0x13)
void t_discard_handler_1<t_combat_creature&>::operator()(t_combat_creature& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:28748
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int), t_counted_ptr<t_combat_creature>, t_map_point_2d, int>")

// confidence:A; read; slot 0 of both t_function_handler_3<creature pointer, point, int> vftables: calls 30bee0, tests bit 0, frees; shares its body with map 28748; map:28749
VA_CHS_1_1_COMPGEN(0x0070bd30, 0x1e, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int), t_counted_ptr<t_combat_creature>, t_map_point_2d, int>")

// name:A; map symbol; map:28750
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28751
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>")

// confidence:A; read; slot 0 of both t_add_3rd_handler_2<creature pointer, point, int> vftables: calls 30bf10, tests bit 0, frees; shares its body with map 28751; map:28752
VA_CHS_1_1_COMPGEN(0x0070bd70, 0x1e, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>")

// name:A; map symbol; map:28753
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>")

// confidence:A; read; slot 0 of the t_function_handler_3<creature pointer, point, message> vftables and of t_bound_handler_3<t_life_drain, ...>: calls 30bf80, tests bit 0, frees; shares its body with map 28753,29575,29576; map:28754
VA_CHS_1_1_COMPGEN(0x0070bd90, 0x1e, SCALAR_DELETING_DTOR, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>")

// name:A; map symbol; map:28755
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28756
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>")

// confidence:A; read; slot 0 of both t_add_3rd_handler_2<creature pointer, point, message> vftables: calls 30bfb0, tests bit 0, frees; shares its body with map 28756; map:28757
VA_CHS_1_1_COMPGEN(0x0070bdd0, 0x1e, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>")

// name:A; map symbol; map:28758
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_function_handler_3<void (*)(t_combat_creature&, t_combat_creature*, t_combat_action_message), t_combat_creature&, t_combat_creature*, t_combat_action_message>")

// confidence:A; read; slot 0 of both t_function_handler_3<creature &, creature *, message> vftables: calls 30c070, tests bit 0, frees; shares its body with map 28758; map:28759
VA_CHS_1_1_COMPGEN(0x0070bdf0, 0x1e, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_combat_creature&, t_combat_creature*, t_combat_action_message), t_combat_creature&, t_combat_creature*, t_combat_action_message>")

// name:A; map symbol; map:28760
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>::t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28761
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_3rd_handler_2<t_combat_creature&, t_combat_creature*, t_combat_action_message>")

// confidence:A; read; slot 0 of both t_add_3rd_handler_2<creature &, creature *, message> vftables: calls 30c0a0, tests bit 0, frees; shares its body with map 28761; map:28762
VA_CHS_1_1_COMPGEN(0x0070be30, 0x1e, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_combat_creature&, t_combat_creature*, t_combat_action_message>")

// name:A; map symbol; map:28763
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_combat_creature&, t_combat_creature*>::t_handler_base_2<t_combat_creature&, t_combat_creature*>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by 30c160, the deleting dtor of t_handler_base_2<creature &, creature *>, and as base cleanup by the t_add_3rd_handler_2 constructor: resets t_abstract_function_2 at +8 and t_counted_object at 0; map:28764
VA_CHS_1_1(0x0070be50, 0x21)
t_handler_base_2<t_combat_creature&, t_combat_creature*>::~t_handler_base_2<t_combat_creature&, t_combat_creature*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_combat_creature&, t_combat_creature*>::~t_abstract_function_2<void, t_combat_creature&, t_combat_creature*>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28766
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_combat_creature&, t_combat_creature*>")

// confidence:A; read; slot 0 of the t_abstract_function_2<void, creature &, creature *> vftable: stores that vftable itself, tests bit 0, frees; shares its body with map 28766; map:28767
VA_CHS_1_1_COMPGEN(0x0070be80, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_combat_creature&, t_combat_creature*>")

// name:A; map symbol; map:28768
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_combat_creature&, t_combat_creature*>")

// confidence:A; read; slot 0 of both t_add_2nd_handler_1<creature &, creature *> vftables: calls 30c180, tests bit 0, frees; shares its body with map 28768; map:28769
VA_CHS_1_1_COMPGEN(0x0070bea0, 0x1e, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_combat_creature&, t_combat_creature*>")

// name:A; map symbol; map:28770
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_discard_handler_1<t_combat_creature&>")

// confidence:A; read; slot 0 of both t_discard_handler_1<creature &> vftables: calls 30c1f0, tests bit 0, frees; shares its body with map 28770; map:28771
VA_CHS_1_1_COMPGEN(0x0070bec0, 0x1e, SCALAR_DELETING_DTOR, "t_discard_handler_1<t_combat_creature&>")

// confidence:A; read; called by 30bd30, the deleting dtor of t_function_handler_3<creature pointer, point, int>: resets t_abstract_function_3 at +8 and t_counted_object at 0, so it is not the destructor of the abstract function alone; map:28772
VA_CHS_1_1(0x0070bee0, 0x21)
t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int), t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::~t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int), t_counted_ptr<t_combat_creature>, t_map_point_2d, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::~t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28774
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::~t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28775
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int>")

// confidence:A; read; slot 0 of the t_abstract_function_3<void, creature pointer, point, int> vftable: stores that vftable itself, tests bit 0, frees; shares its body with map 28775; map:28776
VA_CHS_1_1_COMPGEN(0x0070bd50, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int>")

// name:A; map symbol; map:28777
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>")

// name:A; map symbol; map:28778
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>")

// name:A; map symbol; map:28779
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_add_3rd_handler_2<creature pointer, point, int> deleting dtor: releases the handler at +0x10, resets the vftables of the base; map:28780
VA_CHS_1_1(0x0070bf10, 0x66)
t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::~t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by 30bd90, the deleting dtor of t_function_handler_3<creature pointer, point, message>: resets t_abstract_function_3 at +8 and t_counted_object at 0; shares its body with map 29577; map:28781
VA_CHS_1_1(0x0070bf80, 0x21)
t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::~t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28782
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::~t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28783
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::~t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28784
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>")

// confidence:A; read; slot 0 of the t_abstract_function_3<void, creature pointer, point, message> vftable: stores that vftable itself, tests bit 0, frees; shares its body with map 28784; map:28785
VA_CHS_1_1_COMPGEN(0x0070bdb0, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>")

// name:A; map symbol; map:28786
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>")

// name:A; map symbol; map:28787
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>")

// name:A; map symbol; map:28788
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_add_3rd_handler_2<creature pointer, point, message> deleting dtor: releases the handler at +0x24, frees the message at +0xc, resets the base vftables; map:28789
VA_CHS_1_1(0x0070bfb0, 0xb1)
t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::~t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by 30bdf0, the deleting dtor of t_function_handler_3<creature &, creature *, message>: resets t_abstract_function_3 at +8 and t_counted_object at 0; map:28790
VA_CHS_1_1(0x0070c070, 0x21)
t_function_handler_3<void (*)(t_combat_creature&, t_combat_creature*, t_combat_action_message), t_combat_creature&, t_combat_creature*, t_combat_action_message>::~t_function_handler_3<void (*)(t_combat_creature&, t_combat_creature*, t_combat_action_message), t_combat_creature&, t_combat_creature*, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28791
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>::~t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28792
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message>::~t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28793
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message>")

// confidence:A; read; slot 0 of the t_abstract_function_3<void, creature &, creature *, message> vftable: stores that vftable itself, tests bit 0, frees; shares its body with map 28793; map:28794
VA_CHS_1_1_COMPGEN(0x0070be10, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message>")

// name:A; map symbol; map:28795
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>")

// name:A; map symbol; map:28796
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>")

// name:A; map symbol; map:28797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message>::t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_add_3rd_handler_2<creature &, creature *, message> deleting dtor: releases +0x24, frees the message at +0xc, resets the base vftables; map:28798
VA_CHS_1_1(0x0070c0a0, 0xb1)
t_add_3rd_handler_2<t_combat_creature&, t_combat_creature*, t_combat_action_message>::~t_add_3rd_handler_2<t_combat_creature&, t_combat_creature*, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:28799
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_combat_creature&, t_combat_creature*>")

// confidence:A; read; slot 0 of both t_handler_base_2<creature &, creature *> vftables: calls 30be50, tests bit 0, frees; shares its body with map 28799; map:28800
VA_CHS_1_1_COMPGEN(0x0070c160, 0x1e, SCALAR_DELETING_DTOR, "t_handler_base_2<t_combat_creature&, t_combat_creature*>")

// name:A; map symbol; map:28801
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_combat_creature&, t_combat_creature*>::t_abstract_function_2<void, t_combat_creature&, t_combat_creature*>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_add_2nd_handler_1<creature &, creature *> deleting dtor: releases the handler at +0x10, resets t_abstract_function_1<void, creature &> at +8; map:28802
VA_CHS_1_1(0x0070c180, 0x66)
t_add_2nd_handler_1<t_combat_creature&, t_combat_creature*>::~t_add_2nd_handler_1<t_combat_creature&, t_combat_creature*>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_discard_handler_1<creature &> deleting dtor: releases the handler at +0xc, resets t_abstract_function_1<void, creature &> at +8; map:28803
VA_CHS_1_1(0x0070c1f0, 0x66)
t_discard_handler_1<t_combat_creature&>::~t_discard_handler_1<t_combat_creature&>()
{
    // Body unavailable.
}

// confidence:A; read; if the handler pointer is set calls its function slot 1 with creature pointer, point and int, then releases the creature argument; ret 16; called by t_add_3rd_handler_2<..., int>; map:28804
VA_CHS_1_1(0x0070c260, 0x99)
void t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; if the handler pointer is set copies the message and calls its function slot 1, then destroys creature and message arguments; ret 36; map:28805
VA_CHS_1_1(0x0070c300, 0x140)
void t_handler_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_map_point_2d arg_1,
    t_combat_action_message arg_2
) const
{
    // Body unavailable.
}

// confidence:A; read; if the handler pointer is set copies the message and calls its function slot 1 with the two creature arguments, then destroys the message; ret 32; map:28806
VA_CHS_1_1(0x0070c440, 0x10a)
void t_handler_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>::operator()(
    t_combat_creature& arg_0,
    t_combat_creature* arg_1,
    t_combat_action_message arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28807
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_combat_creature&, t_combat_creature*>::operator()(
    t_combat_creature& arg_0,
    t_combat_creature* arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28808
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>>::t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; returns the dword at +0: counted-pointer operator T * and operator *, merged for all types; position in mana_leech.obj; shares its body with map 28810,28812,28813,28815,28816,28818,28819; map:28809
VA_CHS_1_1(0x0070c550, 0x3)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>* t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>>::operator t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28810
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>& t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28811
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>>::t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>>(
    t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28812
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>* t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>>::operator t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28813
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>& t_counted_ptr<t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28814
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>>::t_counted_ptr<t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>>(
    t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28815
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>* t_counted_ptr<t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>>::operator t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28816
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>& t_counted_ptr<t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28817
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_combat_creature&, t_combat_creature*>>::t_counted_ptr<t_handler_base_2<t_combat_creature&, t_combat_creature*>>(
    t_handler_base_2<t_combat_creature&, t_combat_creature*>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:28818
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_combat_creature&, t_combat_creature*>* t_counted_ptr<t_handler_base_2<t_combat_creature&, t_combat_creature*>>::operator t_handler_base_2<t_combat_creature&, t_combat_creature*>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:28819
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_combat_creature&, t_combat_creature*>& t_counted_ptr<t_handler_base_2<t_combat_creature&, t_combat_creature*>>::operator*(

) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 30bd70; map:28820
VA_CHS_1_1_COMPGEN(0x0070c600, 0x8, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>")

// name:A; map symbol; map:28821
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_discard_handler_1<t_combat_creature&>")

// name:A; map symbol; map:28822
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_combat_creature&, t_combat_creature*>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 30bd30; map:28823
VA_CHS_1_1_COMPGEN(0x0070c5b0, 0x8, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int), t_counted_ptr<t_combat_creature>, t_map_point_2d, int>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 30bdd0; map:28824
VA_CHS_1_1_COMPGEN(0x0070c5d0, 0x8, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>")

// name:A; map symbol; map:28825
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>")

// name:A; map symbol; map:28826
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 30bdf0; map:28827
VA_CHS_1_1_COMPGEN(0x0070c590, 0x8, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_combat_creature&, t_combat_creature*, t_combat_action_message), t_combat_creature&, t_combat_creature*, t_combat_action_message>")

// name:A; map symbol; map:28828
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>")

// name:A; map symbol; map:28829
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>")

// name:A; map symbol; map:28830
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_combat_creature&, t_combat_creature*>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 30be30; map:28831
VA_CHS_1_1_COMPGEN(0x0070c5c0, 0x8, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_combat_creature&, t_combat_creature*, t_combat_action_message>")

// === .rdata (28 symbols) ===

// name:A; map symbol; map:44745
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int), t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int>'}")

// name:A; map symbol; map:44746
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int), t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44747
DATA_CHS_1_1_COMPGEN(0x008f1ac4, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`vftable'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:B; rtti-order; map:44748
DATA_CHS_1_1_COMPGEN(0x008f1ad0, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44749
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>'}")

// name:A; map symbol; map:44750
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44751
DATA_CHS_1_1_COMPGEN(0x008f1b40, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`vftable'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:B; rtti-order; map:44752
DATA_CHS_1_1_COMPGEN(0x008f1b4c, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44753
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_combat_creature&, t_combat_creature*, t_combat_action_message), t_combat_creature&, t_combat_creature*, t_combat_action_message>::`vftable'{for `t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message>'}")

// name:A; map symbol; map:44754
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_combat_creature&, t_combat_creature*, t_combat_action_message), t_combat_creature&, t_combat_creature*, t_combat_action_message>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44755
DATA_CHS_1_1_COMPGEN(0x008f1b54, "const t_add_3rd_handler_2<t_combat_creature&, t_combat_creature*, t_combat_action_message>::`vftable'{for `t_abstract_function_2<void, t_combat_creature&, t_combat_creature*>'}")

// confidence:B; rtti-order; map:44756
DATA_CHS_1_1_COMPGEN(0x008f1b60, "const t_add_3rd_handler_2<t_combat_creature&, t_combat_creature*, t_combat_action_message>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44757
DATA_CHS_1_1_COMPGEN(0x008f1b18, "const t_add_2nd_handler_1<t_combat_creature&, t_combat_creature*>::`vftable'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:B; rtti-order; map:44758
DATA_CHS_1_1_COMPGEN(0x008f1b24, "const t_add_2nd_handler_1<t_combat_creature&, t_combat_creature*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44759
DATA_CHS_1_1_COMPGEN(0x008f1b2c, "const t_discard_handler_1<t_combat_creature&>::`vftable'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:B; rtti-order; map:44760
DATA_CHS_1_1_COMPGEN(0x008f1b38, "const t_discard_handler_1<t_combat_creature&>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44761
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int>'}")

// name:A; map symbol; map:44762
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44763
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`vftable'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>'}")

// name:A; map symbol; map:44764
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44765
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>::`vftable'{for `t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message>'}")

// name:A; map symbol; map:44766
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44767
DATA_CHS_1_1_COMPGEN(0x008f1b68, "const t_handler_base_2<t_combat_creature&, t_combat_creature*>::`vftable'{for `t_abstract_function_2<void, t_combat_creature&, t_combat_creature*>'}")

// confidence:B; rtti-order; map:44768
DATA_CHS_1_1_COMPGEN(0x008f1b74, "const t_handler_base_2<t_combat_creature&, t_combat_creature*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44769
DATA_CHS_1_1_COMPGEN(0x008f1b7c, "const t_abstract_function_2<void, t_combat_creature&, t_combat_creature*>::`vftable'")

// confidence:A; rtti-name; map:44770
DATA_CHS_1_1_COMPGEN(0x008f1ab8, "const t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`vftable'")

// confidence:A; rtti-name; map:44771
DATA_CHS_1_1_COMPGEN(0x008f1aec, "const t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`vftable'")

// confidence:A; rtti-name; map:44772
DATA_CHS_1_1_COMPGEN(0x008f1b0c, "const t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message>::`vftable'")

// === .rdata$r (80 symbols) ===

// name:A; map symbol; map:53115
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int), t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int>'}")

// name:A; map symbol; map:53116
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// name:A; map symbol; map:53117
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:53118
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int), t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:53119
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int), t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Base Class Array'")

// name:A; map symbol; map:53120
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int), t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53121
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int), t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@H@@;vft=4f1ac4;col=51df10;td=5c2588;chd=51df58;offset=8;cdOffset=0;validated-hierarchy; map:53122
DATA_CHS_1_1_COMPGEN(0x0091df10, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@H@@;bcd=51df28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53123
DATA_CHS_1_1_COMPGEN(0x0091df28, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@H@@;vft=4f1ac4;col=51df10;td=5c2588;chd=51df58;offset=8;cdOffset=0;validated-hierarchy; map:53124
DATA_CHS_1_1_COMPGEN(0x0091df40, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@H@@;vft=4f1ac4;col=51df10;td=5c2588;chd=51df58;offset=8;cdOffset=0;validated-hierarchy; map:53125
DATA_CHS_1_1_COMPGEN(0x0091df58, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53126
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:53127
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;bcd=51dfe0;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:53128
DATA_CHS_1_1_COMPGEN(0x0091dfe0, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_3@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;bcd=51dff8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53129
DATA_CHS_1_1_COMPGEN(0x0091dff8, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:53130
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:53131
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Base Class Array'")

// name:A; map symbol; map:53132
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53133
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;vft=4f1b40;col=51e230;td=5c2910;chd=51e278;offset=8;cdOffset=0;validated-hierarchy; map:53134
DATA_CHS_1_1_COMPGEN(0x0091e230, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_map_point_2d>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;bcd=51e248;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53135
DATA_CHS_1_1_COMPGEN(0x0091e248, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;vft=4f1b40;col=51e230;td=5c2910;chd=51e278;offset=8;cdOffset=0;validated-hierarchy; map:53136
DATA_CHS_1_1_COMPGEN(0x0091e260, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;vft=4f1b40;col=51e230;td=5c2910;chd=51e278;offset=8;cdOffset=0;validated-hierarchy; map:53137
DATA_CHS_1_1_COMPGEN(0x0091e278, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53138
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:53139
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_combat_creature&, t_combat_creature*, t_combat_action_message), t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message>'}")

// name:A; map symbol; map:53140
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// name:A; map symbol; map:53141
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:53142
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_combat_creature&, t_combat_creature*, t_combat_action_message), t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:53143
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_combat_creature&, t_combat_creature*, t_combat_action_message), t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Base Class Array'")

// name:A; map symbol; map:53144
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_combat_creature&, t_combat_creature*, t_combat_action_message), t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53145
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_combat_creature&, t_combat_creature*, t_combat_action_message), t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_3rd_handler_2@AAVt_combat_creature@@PAV1@Vt_combat_action_message@@@@;vft=4f1b54;col=51e2e8;td=5c2988;chd=51e330;offset=8;cdOffset=0;validated-hierarchy; map:53146
DATA_CHS_1_1_COMPGEN(0x0091e2e8, "const t_add_3rd_handler_2<t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_combat_creature&, t_combat_creature*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@PAV1@@@;bcd=51e370;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:53147
DATA_CHS_1_1_COMPGEN(0x0091e370, "t_abstract_function_2<void, t_combat_creature&, t_combat_creature*>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@AAVt_combat_creature@@PAV1@@@;bcd=51e388;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53148
DATA_CHS_1_1_COMPGEN(0x0091e388, "t_handler_base_2<t_combat_creature&, t_combat_creature*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_3rd_handler_2@AAVt_combat_creature@@PAV1@Vt_combat_action_message@@@@;bcd=51e300;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53149
DATA_CHS_1_1_COMPGEN(0x0091e300, "t_add_3rd_handler_2<t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_3rd_handler_2@AAVt_combat_creature@@PAV1@Vt_combat_action_message@@@@;vft=4f1b54;col=51e2e8;td=5c2988;chd=51e330;offset=8;cdOffset=0;validated-hierarchy; map:53150
DATA_CHS_1_1_COMPGEN(0x0091e318, "t_add_3rd_handler_2<t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_3rd_handler_2@AAVt_combat_creature@@PAV1@Vt_combat_action_message@@@@;vft=4f1b54;col=51e2e8;td=5c2988;chd=51e330;offset=8;cdOffset=0;validated-hierarchy; map:53151
DATA_CHS_1_1_COMPGEN(0x0091e330, "t_add_3rd_handler_2<t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53152
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_3rd_handler_2<t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@AAVt_combat_creature@@PAV1@@@;vft=4f1b18;col=51e150;td=5c2890;chd=51e198;offset=8;cdOffset=0;validated-hierarchy; map:53153
DATA_CHS_1_1_COMPGEN(0x0091e150, "const t_add_2nd_handler_1<t_combat_creature&, t_combat_creature*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@AAVt_combat_creature@@PAV1@@@;bcd=51e168;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53154
DATA_CHS_1_1_COMPGEN(0x0091e168, "t_add_2nd_handler_1<t_combat_creature&, t_combat_creature*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@AAVt_combat_creature@@PAV1@@@;vft=4f1b18;col=51e150;td=5c2890;chd=51e198;offset=8;cdOffset=0;validated-hierarchy; map:53155
DATA_CHS_1_1_COMPGEN(0x0091e180, "t_add_2nd_handler_1<t_combat_creature&, t_combat_creature*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@AAVt_combat_creature@@PAV1@@@;vft=4f1b18;col=51e150;td=5c2890;chd=51e198;offset=8;cdOffset=0;validated-hierarchy; map:53156
DATA_CHS_1_1_COMPGEN(0x0091e198, "t_add_2nd_handler_1<t_combat_creature&, t_combat_creature*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53157
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_combat_creature&, t_combat_creature*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_discard_handler_1@AAVt_combat_creature@@@@;vft=4f1b2c;col=51e1c0;td=5c28d0;chd=51e208;offset=8;cdOffset=0;validated-hierarchy; map:53158
DATA_CHS_1_1_COMPGEN(0x0091e1c0, "const t_discard_handler_1<t_combat_creature&>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_combat_creature&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_discard_handler_1@AAVt_combat_creature@@@@;bcd=51e1d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53159
DATA_CHS_1_1_COMPGEN(0x0091e1d8, "t_discard_handler_1<t_combat_creature&>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_discard_handler_1@AAVt_combat_creature@@@@;vft=4f1b2c;col=51e1c0;td=5c28d0;chd=51e208;offset=8;cdOffset=0;validated-hierarchy; map:53160
DATA_CHS_1_1_COMPGEN(0x0091e1f0, "t_discard_handler_1<t_combat_creature&>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_discard_handler_1@AAVt_combat_creature@@@@;vft=4f1b2c;col=51e1c0;td=5c28d0;chd=51e208;offset=8;cdOffset=0;validated-hierarchy; map:53161
DATA_CHS_1_1_COMPGEN(0x0091e208, "t_discard_handler_1<t_combat_creature&>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53162
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_discard_handler_1<t_combat_creature&>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:53163
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int>'}")

// name:A; map symbol; map:53164
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Base Class Array'")

// name:A; map symbol; map:53165
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53166
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:53167
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>'}")

// name:A; map symbol; map:53168
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Base Class Array'")

// name:A; map symbol; map:53169
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53170
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:53171
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message>'}")

// name:A; map symbol; map:53172
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Base Class Array'")

// name:A; map symbol; map:53173
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53174
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_handler_base_2@AAVt_combat_creature@@PAV1@@@;vft=4f1b68;col=51e358;td=5c2a30;chd=51e3b0;offset=8;cdOffset=0;validated-hierarchy; map:53175
DATA_CHS_1_1_COMPGEN(0x0091e358, "const t_handler_base_2<t_combat_creature&, t_combat_creature*>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_combat_creature&, t_combat_creature*>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_handler_base_2@AAVt_combat_creature@@PAV1@@@;vft=4f1b68;col=51e358;td=5c2a30;chd=51e3b0;offset=8;cdOffset=0;validated-hierarchy; map:53176
DATA_CHS_1_1_COMPGEN(0x0091e3a0, "t_handler_base_2<t_combat_creature&, t_combat_creature*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_handler_base_2@AAVt_combat_creature@@PAV1@@@;vft=4f1b68;col=51e358;td=5c2a30;chd=51e3b0;offset=8;cdOffset=0;validated-hierarchy; map:53177
DATA_CHS_1_1_COMPGEN(0x0091e3b0, "t_handler_base_2<t_combat_creature&, t_combat_creature*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53178
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_combat_creature&, t_combat_creature*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@PAV1@@@;bcd=51e2a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53179
DATA_CHS_1_1_COMPGEN(0x0091e2a0, "t_abstract_function_2<void, t_combat_creature&, t_combat_creature*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@PAV1@@@;vft=4f1b7c;col=51e2d0;td=5c29e8;chd=51e2c0;offset=0;cdOffset=0;validated-hierarchy; map:53180
DATA_CHS_1_1_COMPGEN(0x0091e2b8, "t_abstract_function_2<void, t_combat_creature&, t_combat_creature*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@PAV1@@@;vft=4f1b7c;col=51e2d0;td=5c29e8;chd=51e2c0;offset=0;cdOffset=0;validated-hierarchy; map:53181
DATA_CHS_1_1_COMPGEN(0x0091e2c0, "t_abstract_function_2<void, t_combat_creature&, t_combat_creature*>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@PAV1@@@;vft=4f1b7c;col=51e2d0;td=5c29e8;chd=51e2c0;offset=0;cdOffset=0;validated-hierarchy; map:53182
DATA_CHS_1_1_COMPGEN(0x0091e2d0, "const t_abstract_function_2<void, t_combat_creature&, t_combat_creature*>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@H@@;bcd=51de28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53183
DATA_CHS_1_1_COMPGEN(0x0091de28, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@H@@;vft=4f1ab8;col=51de58;td=5c2450;chd=51de48;offset=0;cdOffset=0;validated-hierarchy; map:53184
DATA_CHS_1_1_COMPGEN(0x0091de40, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@H@@;vft=4f1ab8;col=51de58;td=5c2450;chd=51de48;offset=0;cdOffset=0;validated-hierarchy; map:53185
DATA_CHS_1_1_COMPGEN(0x0091de48, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@H@@;vft=4f1ab8;col=51de58;td=5c2450;chd=51de48;offset=0;cdOffset=0;validated-hierarchy; map:53186
DATA_CHS_1_1_COMPGEN(0x0091de58, "const t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;bcd=51df80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53187
DATA_CHS_1_1_COMPGEN(0x0091df80, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;vft=4f1aec;col=51dfb0;td=5c25e8;chd=51dfa0;offset=0;cdOffset=0;validated-hierarchy; map:53188
DATA_CHS_1_1_COMPGEN(0x0091df98, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;vft=4f1aec;col=51dfb0;td=5c25e8;chd=51dfa0;offset=0;cdOffset=0;validated-hierarchy; map:53189
DATA_CHS_1_1_COMPGEN(0x0091dfa0, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;vft=4f1aec;col=51dfb0;td=5c25e8;chd=51dfa0;offset=0;cdOffset=0;validated-hierarchy; map:53190
DATA_CHS_1_1_COMPGEN(0x0091dfb0, "const t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XAAVt_combat_creature@@PAV1@Vt_combat_action_message@@@@;bcd=51e068;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53191
DATA_CHS_1_1_COMPGEN(0x0091e068, "t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_3@XAAVt_combat_creature@@PAV1@Vt_combat_action_message@@@@;vft=4f1b0c;col=51e098;td=5c2768;chd=51e088;offset=0;cdOffset=0;validated-hierarchy; map:53192
DATA_CHS_1_1_COMPGEN(0x0091e080, "t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_3@XAAVt_combat_creature@@PAV1@Vt_combat_action_message@@@@;vft=4f1b0c;col=51e098;td=5c2768;chd=51e088;offset=0;cdOffset=0;validated-hierarchy; map:53193
DATA_CHS_1_1_COMPGEN(0x0091e088, "t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_3@XAAVt_combat_creature@@PAV1@Vt_combat_action_message@@@@;vft=4f1b0c;col=51e098;td=5c2768;chd=51e088;offset=0;cdOffset=0;validated-hierarchy; map:53194
DATA_CHS_1_1_COMPGEN(0x0091e098, "const t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message>::`RTTI Complete Object Locator'")

// === .data (16 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@H@@;td=5c2450;validated-header; map:58759
DATA_CHS_1_1_COMPGEN(0x009c2450, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_3@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@H@@;td=5c24b8;validated-header; map:58760
DATA_CHS_1_1_COMPGEN(0x009c24b8, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, int> `RTTI Type Descriptor'")

// name:A; map symbol; map:58761
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, int), t_counted_ptr<t_combat_creature>, t_map_point_2d, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@H@@;td=5c2588;validated-header; map:58762
DATA_CHS_1_1_COMPGEN(0x009c2588, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_3@XV?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;td=5c25e8;validated-header; map:58763
DATA_CHS_1_1_COMPGEN(0x009c25e8, "t_abstract_function_3<void, t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_3@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;td=5c2668;validated-header; map:58764
DATA_CHS_1_1_COMPGEN(0x009c2668, "t_handler_base_3<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message> `RTTI Type Descriptor'")

// name:A; map symbol; map:58765
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message), t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_3rd_handler_2@V?$t_counted_ptr@Vt_combat_creature@@@@Ut_map_point_2d@@Vt_combat_action_message@@@@;td=5c2910;validated-header; map:58766
DATA_CHS_1_1_COMPGEN(0x009c2910, "t_add_3rd_handler_2<t_counted_ptr<t_combat_creature>, t_map_point_2d, t_combat_action_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_3@XAAVt_combat_creature@@PAV1@Vt_combat_action_message@@@@;td=5c2768;validated-header; map:58767
DATA_CHS_1_1_COMPGEN(0x009c2768, "t_abstract_function_3<void, t_combat_creature&, t_combat_creature*, t_combat_action_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_3@AAVt_combat_creature@@PAV1@Vt_combat_action_message@@@@;td=5c27c8;validated-header; map:58768
DATA_CHS_1_1_COMPGEN(0x009c27c8, "t_handler_base_3<t_combat_creature&, t_combat_creature*, t_combat_action_message> `RTTI Type Descriptor'")

// name:A; map symbol; map:58769
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_combat_creature&, t_combat_creature*, t_combat_action_message), t_combat_creature&, t_combat_creature*, t_combat_action_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XAAVt_combat_creature@@PAV1@@@;td=5c29e8;validated-header; map:58770
DATA_CHS_1_1_COMPGEN(0x009c29e8, "t_abstract_function_2<void, t_combat_creature&, t_combat_creature*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@AAVt_combat_creature@@PAV1@@@;td=5c2a30;validated-header; map:58771
DATA_CHS_1_1_COMPGEN(0x009c2a30, "t_handler_base_2<t_combat_creature&, t_combat_creature*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_3rd_handler_2@AAVt_combat_creature@@PAV1@Vt_combat_action_message@@@@;td=5c2988;validated-header; map:58772
DATA_CHS_1_1_COMPGEN(0x009c2988, "t_add_3rd_handler_2<t_combat_creature&, t_combat_creature*, t_combat_action_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@AAVt_combat_creature@@PAV1@@@;td=5c2890;validated-header; map:58773
DATA_CHS_1_1_COMPGEN(0x009c2890, "t_add_2nd_handler_1<t_combat_creature&, t_combat_creature*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_discard_handler_1@AAVt_combat_creature@@@@;td=5c28d0;validated-header; map:58774
DATA_CHS_1_1_COMPGEN(0x009c28d0, "t_discard_handler_1<t_combat_creature&> `RTTI Type Descriptor'")
