// spell_displacement.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 104/166 (A:84 B:7 C:13); unaccounted 62; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (100 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62606; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d7ba0, 0x15, STATIC_INIT_DISPATCH, "spell_displacement#1")

// name:C; dyninit; see ledger; map:62607
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_displacement#1")

// confidence:C; dyninit-init; owner-conf-C; map:62608; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d7bc0, 0x15, STATIC_INIT_DISPATCH, "spell_displacement#2")

// name:C; dyninit; see ledger; map:62609
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_displacement#2")

// confidence:C; dyninit-init; owner-conf-C; map:62610; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d7be0, 0x15, STATIC_INIT_DISPATCH, "spell_displacement#3")

// name:C; dyninit; see ledger; map:62611
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_displacement#3")

// confidence:C; dyninit-init; owner-conf-C; map:62612; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d7c00, 0x15, STATIC_INIT_DISPATCH, "spell_displacement#4")

// name:C; dyninit; see ledger; map:62613
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_displacement#4")

// confidence:C; dyninit-init; owner-conf-C; map:62614; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d7c20, 0x10, STATIC_INIT_DISPATCH, "spell_displacement#5")

// name:C; dyninit; see ledger; map:62615
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_displacement#5")

// confidence:C; dyninit-init; owner-conf-C; map:62616; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d7c30, 0x15, STATIC_INIT_DISPATCH, "spell_displacement#6")

// name:C; dyninit; see ledger; map:62617
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_displacement#6")

// confidence:C; dyninit-init; owner-conf-C; map:62618; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d7c50, 0x1c, STATIC_INIT_DISPATCH, "spell_displacement#7")

// name:C; dyninit; see ledger; map:62619
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "spell_displacement#7")

// confidence:C; dyninit-init; owner-conf-C; map:62620; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d7c70, 0x11, STATIC_INIT_DISPATCH, "spell_displacement#8")

// confidence:C; dyninit-ctor; owner-conf-C; map:62621; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d7c90, 0x6c6, STATIC_CTOR, "spell_displacement#8")

// name:C; dyninit; see ledger; map:62622
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "spell_displacement#8")

// confidence:C; dyninit-dtor; owner-conf-C; map:62623; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d8360, 0x14, STATIC_DTOR, "spell_displacement#8")

// confidence:A; read; calls the t_combat_spell ctor, builds 16 cached bitmap groups at +0x44, stores vftable t_spell_displacement, sets +0xc8 to -1 and loads the 16 cursors from caches at a0f2c0; map:37909
VA_CHS_1_1(0x007d8380, 0x175)
t_spell_displacement::t_spell_displacement(t_battlefield& arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:A; read; returns the window at +0xc4 when the angle index equals +0xc8, else creates a t_bitmap_cursor from group +0x44+8*i, finds "end_point" and adds a t_animated_window; called by mouse_move; map:37910
VA_CHS_1_1(0x007d8600, 0x2be)
t_mouse_window* t_spell_displacement::get_cursor(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; ECX result, EDX creature, point on the stack: steps up to 8 cells along the direction while t_battlefield::can_place holds, then adds the terrain height; map:37911
VA_CHS_1_1(0x007d8950, 0x186)
t_map_point_3d find_displacement_destination(t_combat_creature const& arg_0, t_map_point_2d arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls find_displacement_destination with +0x3c/+0x40, creates a t_translation_animation, adds the handler to it and sets it on the creature; ret 28 (pointer and message); map:37912
VA_CHS_1_1(0x007d8ae0, 0x12e)
void t_spell_displacement::displace(t_counted_ptr<t_combat_creature> arg_0, t_combat_action_message arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:62624; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d8c10, 0x11, STATIC_INIT_DISPATCH, "spell_displacement#9")

// confidence:C; dyninit-ctor; owner-conf-C; map:62625; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d8c30, 0xd2, STATIC_CTOR, "spell_displacement#9")

// name:C; dyninit; see ledger; map:62626
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "spell_displacement#9")

// confidence:C; dyninit-dtor; owner-conf-C; map:62627; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d8d10, 0xa, STATIC_DTOR, "spell_displacement#9")

// confidence:B; anchor; virtual; map:37913
VA_CHS_1_1(0x007d8d20, 0x409)
void t_spell_displacement::cast_and_mirror(t_counted_ptr<t_combat_creature> arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:37914
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_spell_displacement::ai_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37915
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_spell_displacement::get_cancel_weight(t_combat_creature const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37916
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_counted_ptr<t_abstract_combat_ai_action>, std::allocator<t_counted_ptr<t_abstract_combat_ai_action>>> t_spell_displacement::generate_combat_ai_action_list(
    t_combat_ai& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; vtable slot 12: hit test, select_target, blocked and cannot-cast cursors, get_map_angle to a sixteenth, get_cursor; map:37917
VA_CHS_1_1(0x007d9130, 0xd7)
t_mouse_window* t_spell_displacement::mouse_move(t_screen_point const& arg_0, std::string& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; vtable slot 14: hit test and can_cast, stores cos and sin of the map angle at +0x3c/+0x40, target at +0x38, calls begin_spell, returns bool; map:37918
VA_CHS_1_1(0x007d9210, 0x146)
bool t_spell_displacement::left_click(t_screen_point const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62628; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007da030, 0x20, STATIC_INIT_DISPATCH, spell_displacement)

// name:A; map symbol; map:37919
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_spell_displacement)

// confidence:B; anchor; virtual; map:37920
VA_CHS_1_1_COMPGEN(0x007d8500, 0x1e, SCALAR_DELETING_DTOR, t_spell_displacement)

// confidence:A; read; called by the DONE deleting dtor 3d8500: releases the cursor at +0xc4, destroys the 16 bitmap groups at +0x44, then the single-target base; map:37921
VA_CHS_1_1(0x007d8520, 0xd7)
t_spell_displacement::~t_spell_displacement()
{
    // Body unavailable.
}

// confidence:A; read; copies the cached pointer at +0x3fc/+0x400 of the t_battlefield (+0x24 of the spell) to a hidden result and locks it; get_cursor plays it as the cursor animation; map:37922
VA_CHS_1_1(0x007d88c0, 0x88)
t_cached_ptr<t_animation> t_battlefield::get_spell_cursor_animation() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37923
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_translation_animation>::~t_counted_ptr<t_translation_animation>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37924
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_spell_registration<t_spell_displacement>::t_combat_spell_registration<t_spell_displacement>(
    t_spell arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37925
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_translation_animation>::t_counted_ptr<t_translation_animation>(t_translation_animation* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37926
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_translation_animation* t_counted_ptr<t_translation_animation>::operator t_translation_animation*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37927
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_translation_animation* t_counted_ptr<t_translation_animation>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37928
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_actor_animation* t_counted_ptr<t_spell_actor_animation>::get() const
{
    // Body unavailable.
}

// confidence:A; read; ECX result, EDX spell, method pointer on the stack: allocates 0x14 bytes, stores the t_bound_handler_2<t_spell_displacement> vftables and returns the counted handler; map:37929
VA_CHS_1_1(0x007d93d0, 0x57)
t_handler_2<t_counted_ptr<t_combat_creature>, t_combat_action_message> bound_handler(
    t_spell_displacement& arg_0,
    void (t_spell_displacement::*)(t_counted_ptr<t_combat_creature>, t_combat_action_message)
)
{
    // Body unavailable.
}

// confidence:A; read; free function with result in ECX and ret 8: allocates 0x14 bytes, constructs t_add_1st_handler_1 (3d9790) from the handler and the creature pointer, releases both arguments; map:37930
VA_CHS_1_1(0x007d9430, 0xd9)
t_handler_1<t_combat_action_message> add_1st_argument(
    t_handler_2<t_counted_ptr<t_combat_creature>, t_combat_action_message> arg_0,
    t_counted_ptr<t_combat_creature> arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37931
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>::~t_handler_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:37932
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_combat_action_message>::~t_handler_1<t_combat_action_message>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37933
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>>::~t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:37934
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_combat_action_message>>::~t_counted_ptr<t_handler_base_1<t_combat_action_message>>(

)
{
    // Body unavailable.
}

// confidence:A; read; free function with result in ECX and ret 28 (handler and message): allocates 0x28 bytes and constructs t_add_handler<t_combat_action_message> (3d98f0); map:37935
VA_CHS_1_1(0x007d9510, 0x151)
t_handler add_argument(t_handler_1<t_combat_action_message> arg_0, t_combat_action_message arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:37936
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_spell_factory<t_spell_displacement>::t_spell_factory<t_spell_displacement>()
{
    // Body unavailable.
}

// confidence:A; read; allocates 0xcc bytes and returns t_spell_displacement(battlefield, spell); slot 0 of t_spell_factory<t_spell_displacement>; map:37937
VA_CHS_1_1(0x007d9360, 0x68)
t_combat_spell* t_spell_factory<t_spell_displacement>::create(t_battlefield& arg_0, t_spell arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37938
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>::t_handler_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>(
    t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37939
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>* t_handler_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>::operator t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37940
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_combat_action_message>::t_handler_1<t_combat_action_message>(
    t_handler_base_1<t_combat_action_message>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37941
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_combat_action_message>* t_handler_1<t_combat_action_message>::operator t_handler_base_1<t_combat_action_message>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37942
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_spell_displacement, t_counted_ptr<t_combat_creature>, t_combat_action_message>::t_bound_handler_2<t_spell_displacement, t_counted_ptr<t_combat_creature>, t_combat_action_message>(
    t_spell_displacement& arg_0,
    void (t_spell_displacement::*)(t_counted_ptr<t_combat_creature>, t_combat_action_message)
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_bound_handler_2<t_spell_displacement> (+8 part): copies the creature pointer and message and calls the method pointer at +8 of that part; map:37943
VA_CHS_1_1(0x007d9670, 0x11b)
void t_bound_handler_2<t_spell_displacement, t_counted_ptr<t_combat_creature>, t_combat_action_message>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_combat_action_message arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_1st_handler_1 vftables, handler at +0xc and creature pointer at +0x10, both counted; map:37944
VA_CHS_1_1(0x007d9790, 0x60)
t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_combat_action_message>::t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_combat_action_message>(
    t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>* arg_0,
    t_counted_ptr<t_combat_creature> arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_add_1st_handler_1 (+8 part): calls t_handler_2::operator() 3d9df0 with the stored creature and a copy of the message; ret 24; map:37945
VA_CHS_1_1(0x007d97f0, 0xfa)
void t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_combat_action_message>::operator()(
    t_combat_action_message arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_add_handler<t_combat_action_message> vftables, message at +0xc..+0x20, handler at +0x24; ret 28; map:37946
VA_CHS_1_1(0x007d98f0, 0x10f)
t_add_handler<t_combat_action_message>::t_add_handler<t_combat_action_message>(
    t_handler_base_1<t_combat_action_message>* arg_0,
    t_combat_action_message arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_add_handler<t_combat_action_message> (+8 part): copies the stored message and calls t_handler_1::operator() 3d9f30 on the handler; map:37947
VA_CHS_1_1(0x007d9a00, 0x17a)
void t_add_handler<t_combat_action_message>::operator()()
{
    // Body unavailable.
}

// name:A; map symbol; map:37948
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_spell_displacement, t_counted_ptr<t_combat_creature>, t_combat_action_message>")

// confidence:A; read; slot 0 of the t_bound_handler_2<t_spell_displacement> vftables, calls 3d9c20 and tests bit 0; shares its body with map 37948; map:37949
VA_CHS_1_1_COMPGEN(0x007d9b80, 0x1e, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_spell_displacement, t_counted_ptr<t_combat_creature>, t_combat_action_message>")

// name:A; map symbol; map:37950
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>::t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:37951
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_combat_action_message>")

// confidence:A; read; slot 0 of the t_add_1st_handler_1 vftables, calls 3d9c50 and tests bit 0; shares its body with map 37951; map:37952
VA_CHS_1_1_COMPGEN(0x007d9bc0, 0x1e, VECTOR_DELETING_DTOR, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_combat_action_message>")

// name:A; map symbol; map:37953
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_combat_action_message>::t_handler_base_1<t_combat_action_message>()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_handler_base_1<t_combat_action_message> deleting dtor 3d9d10: puts back the t_abstract_function_1 and t_counted_object vftables; map:37954
VA_CHS_1_1(0x007d9ce0, 0x21)
t_handler_base_1<t_combat_action_message>::~t_handler_base_1<t_combat_action_message>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_combat_action_message>::~t_abstract_function_1<void, t_combat_action_message>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37956
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_1<void, t_combat_action_message>")

// confidence:A; read; slot 0 of t_abstract_function_1<void, t_combat_action_message>: stores that vftable and deletes on bit 0; shares its body with map 37956; map:37957
VA_CHS_1_1_COMPGEN(0x007d9be0, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_1<void, t_combat_action_message>")

// name:A; map symbol; map:37958
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_handler<t_combat_action_message>")

// confidence:A; read; slot 0 of the t_add_handler<t_combat_action_message> vftables, calls 3d9d30 and tests bit 0; shares its body with map 37958; map:37959
VA_CHS_1_1_COMPGEN(0x007d9c00, 0x1e, SCALAR_DELETING_DTOR, "t_add_handler<t_combat_action_message>")

// confidence:A; read; called by the t_bound_handler_2<t_spell_displacement> deleting dtor 3d9b80: puts back the t_abstract_function_2 and t_counted_object vftables; map:37960
VA_CHS_1_1(0x007d9c20, 0x21)
t_bound_handler_2<t_spell_displacement, t_counted_ptr<t_combat_creature>, t_combat_action_message>::~t_bound_handler_2<t_spell_displacement, t_counted_ptr<t_combat_creature>, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:37961
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>::~t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:37962
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message>::~t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:37963
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message>")

// confidence:A; read; slot 0 of t_abstract_function_2<void, creature pointer, message>: stores that vftable and deletes on bit 0; shares its body with map 37963; map:37964
VA_CHS_1_1_COMPGEN(0x007d9ba0, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message>")

// name:A; map symbol; map:37965
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>")

// name:A; map symbol; map:37966
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>")

// name:A; map symbol; map:37967
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message>::t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_add_1st_handler_1 deleting dtor: releases +0x10 and +0xc, puts back the t_abstract_function_1 vftable at +8; map:37968
VA_CHS_1_1(0x007d9c50, 0x81)
t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_combat_action_message>::~t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_combat_action_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:37969
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_1<t_combat_action_message>")

// confidence:A; read; slot 0 of the t_handler_base_1<t_combat_action_message> vftables, calls 3d9ce0 and tests bit 0; shares its body with map 37969; map:37970
VA_CHS_1_1_COMPGEN(0x007d9d10, 0x1e, VECTOR_DELETING_DTOR, "t_handler_base_1<t_combat_action_message>")

// name:A; map symbol; map:37971
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_1<void, t_combat_action_message>::t_abstract_function_1<void, t_combat_action_message>()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_add_handler deleting dtor: releases the handler at +0x24, the message string at +0x14 and pointer at +0xc, puts back t_abstract_function_0; map:37972
VA_CHS_1_1(0x007d9d30, 0xb1)
t_add_handler<t_combat_action_message>::~t_add_handler<t_combat_action_message>()
{
    // Body unavailable.
}

// confidence:A; read; called by 3d97f0: if the handler is set, copies pointer and message and calls slot +4 of its function part; ret 28; map:37973
VA_CHS_1_1(0x007d9df0, 0x132)
void t_handler_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>::operator()(
    t_counted_ptr<t_combat_creature> arg_0,
    t_combat_action_message arg_1
) const
{
    // Body unavailable.
}

// confidence:A; read; called by t_add_handler::operator() 3d9a00: if the handler is set, copies the message and calls slot +4 of its function part; ret 24; map:37974
VA_CHS_1_1(0x007d9f30, 0x100)
void t_handler_1<t_combat_action_message>::operator()(t_combat_action_message arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37975
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>>::t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>>(
    t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37976
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>* t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>>::operator t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37977
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>& t_counted_ptr<t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37978
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_combat_action_message>>::t_counted_ptr<t_handler_base_1<t_combat_action_message>>(
    t_handler_base_1<t_combat_action_message>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37979
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_combat_action_message>* t_counted_ptr<t_handler_base_1<t_combat_action_message>>::operator t_handler_base_1<t_combat_action_message>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37980
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_combat_action_message>& t_counted_ptr<t_handler_base_1<t_combat_action_message>>::operator*(

) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3d9d10; map:37981
VA_CHS_1_1_COMPGEN(0x007da070, 0x8, VECTOR_DELETING_DTOR, "t_handler_base_1<t_combat_action_message>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3d9bc0; map:37982
VA_CHS_1_1_COMPGEN(0x007da080, 0x8, VECTOR_DELETING_DTOR, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_combat_action_message>")

// name:A; map symbol; map:37983
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>")

// name:A; map symbol; map:37984
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_add_handler<t_combat_action_message>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3d9b80; map:37985
VA_CHS_1_1_COMPGEN(0x007da060, 0x8, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_spell_displacement, t_counted_ptr<t_combat_creature>, t_combat_action_message>")

// === .rdata (14 symbols) ===

// confidence:A; rtti-name; map:45804
DATA_CHS_1_1_COMPGEN(0x008fa234, "const t_spell_displacement::`vftable'")

// confidence:A; rtti-name; map:45805
DATA_CHS_1_1_COMPGEN(0x008fa22c, "const t_spell_factory<t_spell_displacement>::`vftable'")

// confidence:A; rtti-name; map:45806
DATA_CHS_1_1_COMPGEN(0x008fa28c, "const t_bound_handler_2<t_spell_displacement, t_counted_ptr<t_combat_creature>, t_combat_action_message>::`vftable'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message>'}")

// confidence:B; rtti-order; map:45807
DATA_CHS_1_1_COMPGEN(0x008fa298, "const t_bound_handler_2<t_spell_displacement, t_counted_ptr<t_combat_creature>, t_combat_action_message>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45808
DATA_CHS_1_1_COMPGEN(0x008fa2ac, "const t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_combat_action_message>::`vftable'{for `t_abstract_function_1<void, t_combat_action_message>'}")

// confidence:B; rtti-order; map:45809
DATA_CHS_1_1_COMPGEN(0x008fa2b8, "const t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_combat_action_message>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45810
DATA_CHS_1_1_COMPGEN(0x008fa2e0, "const t_add_handler<t_combat_action_message>::`vftable'{for `t_abstract_function_0<void>'}")

// confidence:B; rtti-order; map:45811
DATA_CHS_1_1_COMPGEN(0x008fa2ec, "const t_add_handler<t_combat_action_message>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45812
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>::`vftable'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message>'}")

// name:A; map symbol; map:45813
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45814
DATA_CHS_1_1_COMPGEN(0x008fa2c0, "const t_handler_base_1<t_combat_action_message>::`vftable'{for `t_abstract_function_1<void, t_combat_action_message>'}")

// confidence:B; rtti-order; map:45815
DATA_CHS_1_1_COMPGEN(0x008fa2cc, "const t_handler_base_1<t_combat_action_message>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45816
DATA_CHS_1_1_COMPGEN(0x008fa2d4, "const t_abstract_function_1<void, t_combat_action_message>::`vftable'")

// confidence:A; rtti-name; map:45817
DATA_CHS_1_1_COMPGEN(0x008fa2a0, "const t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message>::`vftable'")

// === .rdata$r (43 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_spell_displacement@@;bcd=52bf98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56415
DATA_CHS_1_1_COMPGEN(0x0092bf98, "t_spell_displacement::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_spell_displacement@@;vft=4fa234;col=52bfd8;td=5d1e18;chd=52bfc8;offset=0;cdOffset=0;validated-hierarchy; map:56416
DATA_CHS_1_1_COMPGEN(0x0092bfb0, "t_spell_displacement::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_spell_displacement@@;vft=4fa234;col=52bfd8;td=5d1e18;chd=52bfc8;offset=0;cdOffset=0;validated-hierarchy; map:56417
DATA_CHS_1_1_COMPGEN(0x0092bfc8, "t_spell_displacement::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_spell_displacement@@;vft=4fa234;col=52bfd8;td=5d1e18;chd=52bfc8;offset=0;cdOffset=0;validated-hierarchy; map:56418
DATA_CHS_1_1_COMPGEN(0x0092bfd8, "const t_spell_displacement::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_spell_factory@Vt_spell_displacement@@@@;bcd=52bf48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56419
DATA_CHS_1_1_COMPGEN(0x0092bf48, "t_spell_factory<t_spell_displacement>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_displacement@@@@;vft=4fa22c;col=52bf80;td=5d1bd0;chd=52bf70;offset=0;cdOffset=0;validated-hierarchy; map:56420
DATA_CHS_1_1_COMPGEN(0x0092bf60, "t_spell_factory<t_spell_displacement>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_displacement@@@@;vft=4fa22c;col=52bf80;td=5d1bd0;chd=52bf70;offset=0;cdOffset=0;validated-hierarchy; map:56421
DATA_CHS_1_1_COMPGEN(0x0092bf70, "t_spell_factory<t_spell_displacement>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_spell_factory@Vt_spell_displacement@@@@;vft=4fa22c;col=52bf80;td=5d1bd0;chd=52bf70;offset=0;cdOffset=0;validated-hierarchy; map:56422
DATA_CHS_1_1_COMPGEN(0x0092bf80, "const t_spell_factory<t_spell_displacement>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_spell_displacement@@V?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;vft=4fa28c;col=52c038;td=5d1f38;chd=52c0b0;offset=8;cdOffset=0;validated-hierarchy; map:56423
DATA_CHS_1_1_COMPGEN(0x0092c038, "const t_bound_handler_2<t_spell_displacement, t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;bcd=52c050;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:56424
DATA_CHS_1_1_COMPGEN(0x0092c050, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@V?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;bcd=52c068;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56425
DATA_CHS_1_1_COMPGEN(0x0092c068, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_spell_displacement@@V?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;bcd=52c080;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56426
DATA_CHS_1_1_COMPGEN(0x0092c080, "t_bound_handler_2<t_spell_displacement, t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_spell_displacement@@V?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;vft=4fa28c;col=52c038;td=5d1f38;chd=52c0b0;offset=8;cdOffset=0;validated-hierarchy; map:56427
DATA_CHS_1_1_COMPGEN(0x0092c098, "t_bound_handler_2<t_spell_displacement, t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_spell_displacement@@V?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;vft=4fa28c;col=52c038;td=5d1f38;chd=52c0b0;offset=8;cdOffset=0;validated-hierarchy; map:56428
DATA_CHS_1_1_COMPGEN(0x0092c0b0, "t_bound_handler_2<t_spell_displacement, t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56429
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_spell_displacement, t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_1st_handler_1@V?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;vft=4fa2ac;col=52c120;td=5d1fb8;chd=52c168;offset=8;cdOffset=0;validated-hierarchy; map:56430
DATA_CHS_1_1_COMPGEN(0x0092c120, "const t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_combat_action_message>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XVt_combat_action_message@@@@;bcd=52c1a8;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:56431
DATA_CHS_1_1_COMPGEN(0x0092c1a8, "t_abstract_function_1<void, t_combat_action_message>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_1@Vt_combat_action_message@@@@;bcd=52c1c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56432
DATA_CHS_1_1_COMPGEN(0x0092c1c0, "t_handler_base_1<t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_1st_handler_1@V?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;bcd=52c138;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56433
DATA_CHS_1_1_COMPGEN(0x0092c138, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_1st_handler_1@V?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;vft=4fa2ac;col=52c120;td=5d1fb8;chd=52c168;offset=8;cdOffset=0;validated-hierarchy; map:56434
DATA_CHS_1_1_COMPGEN(0x0092c150, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_1st_handler_1@V?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;vft=4fa2ac;col=52c120;td=5d1fb8;chd=52c168;offset=8;cdOffset=0;validated-hierarchy; map:56435
DATA_CHS_1_1_COMPGEN(0x0092c168, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56436
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_handler@Vt_combat_action_message@@@@;vft=4fa2e0;col=52c210;td=5d20a8;chd=52c258;offset=8;cdOffset=0;validated-hierarchy; map:56437
DATA_CHS_1_1_COMPGEN(0x0092c210, "const t_add_handler<t_combat_action_message>::`RTTI Complete Object Locator'{for `t_abstract_function_0<void>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_handler@Vt_combat_action_message@@@@;bcd=52c228;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56438
DATA_CHS_1_1_COMPGEN(0x0092c228, "t_add_handler<t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_handler@Vt_combat_action_message@@@@;vft=4fa2e0;col=52c210;td=5d20a8;chd=52c258;offset=8;cdOffset=0;validated-hierarchy; map:56439
DATA_CHS_1_1_COMPGEN(0x0092c240, "t_add_handler<t_combat_action_message>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_handler@Vt_combat_action_message@@@@;vft=4fa2e0;col=52c210;td=5d20a8;chd=52c258;offset=8;cdOffset=0;validated-hierarchy; map:56440
DATA_CHS_1_1_COMPGEN(0x0092c258, "t_add_handler<t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56441
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_handler<t_combat_action_message>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:56442
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message>'}")

// name:A; map symbol; map:56443
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Base Class Array'")

// name:A; map symbol; map:56444
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56445
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_handler_base_1@Vt_combat_action_message@@@@;vft=4fa2c0;col=52c190;td=5d2068;chd=52c1e8;offset=8;cdOffset=0;validated-hierarchy; map:56446
DATA_CHS_1_1_COMPGEN(0x0092c190, "const t_handler_base_1<t_combat_action_message>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_combat_action_message>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_handler_base_1@Vt_combat_action_message@@@@;vft=4fa2c0;col=52c190;td=5d2068;chd=52c1e8;offset=8;cdOffset=0;validated-hierarchy; map:56447
DATA_CHS_1_1_COMPGEN(0x0092c1d8, "t_handler_base_1<t_combat_action_message>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_handler_base_1@Vt_combat_action_message@@@@;vft=4fa2c0;col=52c190;td=5d2068;chd=52c1e8;offset=8;cdOffset=0;validated-hierarchy; map:56448
DATA_CHS_1_1_COMPGEN(0x0092c1e8, "t_handler_base_1<t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56449
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_1<t_combat_action_message>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_1@XVt_combat_action_message@@@@;bcd=52c0d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56450
DATA_CHS_1_1_COMPGEN(0x0092c0d8, "t_abstract_function_1<void, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_1@XVt_combat_action_message@@@@;vft=4fa2d4;col=52c108;td=5d2020;chd=52c0f8;offset=0;cdOffset=0;validated-hierarchy; map:56451
DATA_CHS_1_1_COMPGEN(0x0092c0f0, "t_abstract_function_1<void, t_combat_action_message>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_1@XVt_combat_action_message@@@@;vft=4fa2d4;col=52c108;td=5d2020;chd=52c0f8;offset=0;cdOffset=0;validated-hierarchy; map:56452
DATA_CHS_1_1_COMPGEN(0x0092c0f8, "t_abstract_function_1<void, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_1@XVt_combat_action_message@@@@;vft=4fa2d4;col=52c108;td=5d2020;chd=52c0f8;offset=0;cdOffset=0;validated-hierarchy; map:56453
DATA_CHS_1_1_COMPGEN(0x0092c108, "const t_abstract_function_1<void, t_combat_action_message>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;bcd=52bff0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56454
DATA_CHS_1_1_COMPGEN(0x0092bff0, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;vft=4fa2a0;col=52c020;td=5d1e60;chd=52c010;offset=0;cdOffset=0;validated-hierarchy; map:56455
DATA_CHS_1_1_COMPGEN(0x0092c008, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;vft=4fa2a0;col=52c020;td=5d1e60;chd=52c010;offset=0;cdOffset=0;validated-hierarchy; map:56456
DATA_CHS_1_1_COMPGEN(0x0092c010, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;vft=4fa2a0;col=52c020;td=5d1e60;chd=52c010;offset=0;cdOffset=0;validated-hierarchy; map:56457
DATA_CHS_1_1_COMPGEN(0x0092c020, "const t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message>::`RTTI Complete Object Locator'")

// === .data (9 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_spell_displacement@@;td=5d1e18;validated-header; map:59579
DATA_CHS_1_1_COMPGEN(0x009d1e18, "t_spell_displacement `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_spell_factory@Vt_spell_displacement@@@@;td=5d1bd0;validated-header; map:59580
DATA_CHS_1_1_COMPGEN(0x009d1bd0, "t_spell_factory<t_spell_displacement> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XV?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;td=5d1e60;validated-header; map:59581
DATA_CHS_1_1_COMPGEN(0x009d1e60, "t_abstract_function_2<void, t_counted_ptr<t_combat_creature>, t_combat_action_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@V?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;td=5d1ed0;validated-header; map:59582
DATA_CHS_1_1_COMPGEN(0x009d1ed0, "t_handler_base_2<t_counted_ptr<t_combat_creature>, t_combat_action_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_spell_displacement@@V?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;td=5d1f38;validated-header; map:59583
DATA_CHS_1_1_COMPGEN(0x009d1f38, "t_bound_handler_2<t_spell_displacement, t_counted_ptr<t_combat_creature>, t_combat_action_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_1@XVt_combat_action_message@@@@;td=5d2020;validated-header; map:59584
DATA_CHS_1_1_COMPGEN(0x009d2020, "t_abstract_function_1<void, t_combat_action_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_1@Vt_combat_action_message@@@@;td=5d2068;validated-header; map:59585
DATA_CHS_1_1_COMPGEN(0x009d2068, "t_handler_base_1<t_combat_action_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_1st_handler_1@V?$t_counted_ptr@Vt_combat_creature@@@@Vt_combat_action_message@@@@;td=5d1fb8;validated-header; map:59586
DATA_CHS_1_1_COMPGEN(0x009d1fb8, "t_add_1st_handler_1<t_counted_ptr<t_combat_creature>, t_combat_action_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_handler@Vt_combat_action_message@@@@;td=5d20a8;validated-header; map:59587
DATA_CHS_1_1_COMPGEN(0x009d20a8, "t_add_handler<t_combat_action_message> `RTTI Type Descriptor'")
