// foreign_creature_array_window_controls.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\foreign_creature_array_window_controls.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 52/135 (A:47 B:4 C:1); unaccounted 83; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (73 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:65413; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b9a40, 0x15, STATIC_INIT_DISPATCH, "foreign_creature_array_window_controls#1")

// name:C; dyninit; see ledger; map:65414
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "foreign_creature_array_window_controls#1")

namespace {

// confidence:A; read; casts the drag object to t_drag_creature and clears the bool when the owner differs from the int or the creature types do not match, otherwise sets it; ret 4; map:26362
VA_CHS_1_1(0x006b9a60, 0xc8)
void validate_allied_drag_drop(
    t_creature_array_window::t_drag_drop_validate_data const& arg_0,
    bool& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; for each of the two arrays not owned by the player it writes max(1, count) through the minimum pointers +0x14 and +0x18 of the split data; ret 0; map:26363
VA_CHS_1_1(0x006b9b30, 0xa5)
void allied_split_handler(t_creature_array_window::t_split_min_max_data& arg_0, int arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; binds the two static functions with the player number and passes them to set_drag_validate_handler and set_split_min_max_handler; sets +0xc5 when the owner is the player; map:26364
VA_CHS_1_1(0x006b9be0, 0x8f)
void setup_foreign_creature_array_window_controls(t_adventure_map& arg_0, t_creature_array_window* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; sets +0xc5 to 1 and passes null handlers to set_drag_validate_handler and set_split_min_max_handler; map:26365
VA_CHS_1_1(0x006b9c70, 0x34)
void clear_foreign_creature_array_window_controls(t_creature_array_window* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:65415; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006ba0f0, 0x20)
// foreign_creature_array_window_controls$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:65417; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006ba110, 0x5c)
// foreign_creature_array_window_controls$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65418
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// foreign_creature_array_window_controls$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65419
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// foreign_creature_array_window_controls$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65420
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// foreign_creature_array_window_controls$tatexit4
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; factory: operator new(0x10), stores the t_function_handler_3 vftables for drag_drop_validate_data, bool &, int and the function pointer; map:26366
VA_CHS_1_1(0x006b9cb0, 0x4e)
t_handler_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int> function_3_handler(
    void (* arg_0)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int)
)
{
    // Body unavailable.
}

// confidence:A; read; factory: operator new(0x14), stores the t_add_3rd_handler_2 vftables for drag_drop_validate_data, bool & and the int; releases the by-value handler, ret 4; map:26367
VA_CHS_1_1(0x006b9d00, 0xbb)
t_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&> add_3rd_argument(
    t_handler_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int> arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26368
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::~t_handler_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26369
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>>::~t_counted_ptr<t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>>(

)
{
    // Body unavailable.
}

// confidence:A; read; factory: operator new(0x10), stores the t_function_handler_2 vftables for t_split_min_max_data &, int and the function pointer; map:26370
VA_CHS_1_1(0x006b9dc0, 0x4e)
t_handler_2<t_creature_array_window::t_split_min_max_data&, int> function_2_handler(
    void (* arg_0)(t_creature_array_window::t_split_min_max_data&, int)
)
{
    // Body unavailable.
}

// confidence:A; read; factory: operator new(0x14), stores the t_add_2nd_handler_1 vftables for t_split_min_max_data & and the int; releases the by-value handler, ret 4; map:26371
VA_CHS_1_1(0x006b9e10, 0xbb)
t_handler_1<t_creature_array_window::t_split_min_max_data&> add_2nd_argument(
    t_handler_2<t_creature_array_window::t_split_min_max_data&, int> arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26372
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_creature_array_window::t_split_min_max_data&, int>::~t_handler_2<t_creature_array_window::t_split_min_max_data&, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26373
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>>::~t_counted_ptr<t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26374
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::t_handler_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>(
    t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26375
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>* t_handler_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::operator t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26376
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_creature_array_window::t_split_min_max_data&, int>::t_handler_2<t_creature_array_window::t_split_min_max_data&, int>(
    t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26377
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>* t_handler_2<t_creature_array_window::t_split_min_max_data&, int>::operator t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26378
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_function_handler_3<void (*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int), t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::t_function_handler_3<void (*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int), t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>(
    void (* arg_0)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26379
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_function_handler_3<void (*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int), t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::operator()(
    t_creature_array_window::t_drag_drop_validate_data const& arg_0,
    bool& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26380
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>(
    t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>* arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26381
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::operator()(
    t_creature_array_window::t_drag_drop_validate_data const& arg_0,
    bool& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_function_handler_2<void (*)(t_creature_array_window::t_split_min_max_data&, int), t_creature_array_window::t_split_min_max_data&, int>::t_function_handler_2<void (*)(t_creature_array_window::t_split_min_max_data&, int), t_creature_array_window::t_split_min_max_data&, int>(
    void (* arg_0)(t_creature_array_window::t_split_min_max_data&, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26383
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_function_handler_2<void (*)(t_creature_array_window::t_split_min_max_data&, int), t_creature_array_window::t_split_min_max_data&, int>::operator()(
    t_creature_array_window::t_split_min_max_data& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26384
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_2nd_handler_1<t_creature_array_window::t_split_min_max_data&, int>::t_add_2nd_handler_1<t_creature_array_window::t_split_min_max_data&, int>(
    t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>* arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26385
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_2nd_handler_1<t_creature_array_window::t_split_min_max_data&, int>::operator()(
    t_creature_array_window::t_split_min_max_data& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26386
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int), t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>")

// confidence:A; read; slot 0 of the t_function_handler_3 for drag_drop_validate_data, bool &, int: calls 2b9f90, tests bit 0 and frees; shares its body with map 26386; map:26387
VA_CHS_1_1_COMPGEN(0x006b9ed0, 0x1e, SCALAR_DELETING_DTOR, "t_function_handler_3<void (*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int), t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>")

// name:A; map symbol; map:26388
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26389
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>")

// confidence:A; read; slot 0 of t_add_3rd_handler_2 for drag_drop_validate_data: calls 2b9fc0, tests bit 0 and frees; shares its body with map 26389; map:26390
VA_CHS_1_1_COMPGEN(0x006b9f10, 0x1e, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>")

// name:A; map symbol; map:26391
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_function_handler_2<void (*)(t_creature_array_window::t_split_min_max_data&, int), t_creature_array_window::t_split_min_max_data&, int>")

// confidence:A; read; slot 0 of the t_function_handler_2 for t_split_min_max_data &, int: calls 2ba030, tests bit 0 and frees; shares its body with map 26391; map:26392
VA_CHS_1_1_COMPGEN(0x006b9f30, 0x1e, VECTOR_DELETING_DTOR, "t_function_handler_2<void (*)(t_creature_array_window::t_split_min_max_data&, int), t_creature_array_window::t_split_min_max_data&, int>")

// name:A; map symbol; map:26393
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>::t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26394
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_creature_array_window::t_split_min_max_data&, int>")

// confidence:A; read; slot 0 of t_add_2nd_handler_1 for t_split_min_max_data &: calls 2ba060, tests bit 0 and frees; shares its body with map 26394; map:26395
VA_CHS_1_1_COMPGEN(0x006b9f70, 0x1e, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_creature_array_window::t_split_min_max_data&, int>")

// confidence:A; read; called by slot 0 of the t_function_handler_3 (2b9ed0): stores the t_abstract_function_3 vftable at +8 and t_counted_object at 0, so it destroys the whole handler and not the abstract function alone; map:26396
VA_CHS_1_1(0x006b9f90, 0x21)
t_function_handler_3<void (*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int), t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::~t_function_handler_3<void (*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int), t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26397
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::~t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26398
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::~t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26399
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>")

// confidence:A; read; slot 0 of t_abstract_function_3<void, drag_drop_validate_data const &, bool &, int>: stores that vftable, tests bit 0 and frees; shares its body with map 26399; map:26400
VA_CHS_1_1_COMPGEN(0x006b9ef0, 0x20, VECTOR_DELETING_DTOR, "t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>")

// name:A; map symbol; map:26401
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>")

// name:A; map symbol; map:26402
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>")

// name:A; map symbol; map:26403
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by slot 0 of t_add_3rd_handler_2: releases the handler at +0x10, then the t_abstract_function_2 for drag_drop_validate_data, bool &; map:26404
VA_CHS_1_1(0x006b9fc0, 0x66)
t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::~t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by slot 0 of the t_function_handler_2 (2b9f30): stores the t_abstract_function_2 vftable at +8 and t_counted_object at 0, so it destroys the whole handler and not the abstract function alone; map:26405
VA_CHS_1_1(0x006ba030, 0x21)
t_function_handler_2<void (*)(t_creature_array_window::t_split_min_max_data&, int), t_creature_array_window::t_split_min_max_data&, int>::~t_function_handler_2<void (*)(t_creature_array_window::t_split_min_max_data&, int), t_creature_array_window::t_split_min_max_data&, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26406
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>::~t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26407
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int>::~t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26408
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int>")

// confidence:A; read; slot 0 of t_abstract_function_2<void, t_split_min_max_data &, int>: stores that vftable, tests bit 0 and frees; shares its body with map 26408; map:26409
VA_CHS_1_1_COMPGEN(0x006b9f50, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int>")

// name:A; map symbol; map:26410
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>")

// name:A; map symbol; map:26411
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>")

// name:A; map symbol; map:26412
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int>::t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int>(

)
{
    // Body unavailable.
}

// confidence:A; read; called by slot 0 of t_add_2nd_handler_1: releases the handler at +0x10, then the t_abstract_function_1 for t_split_min_max_data &; map:26413
VA_CHS_1_1(0x006ba060, 0x66)
t_add_2nd_handler_1<t_creature_array_window::t_split_min_max_data&, int>::~t_add_2nd_handler_1<t_creature_array_window::t_split_min_max_data&, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26414
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::operator()(
    t_creature_array_window::t_drag_drop_validate_data const& arg_0,
    bool& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26415
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_creature_array_window::t_split_min_max_data&, int>::operator()(
    t_creature_array_window::t_split_min_max_data& arg_0,
    int arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26416
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>>::t_counted_ptr<t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>>(
    t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26417
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>* t_counted_ptr<t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>>::operator t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26418
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>& t_counted_ptr<t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26419
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>>::t_counted_ptr<t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>>(
    t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26420
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>* t_counted_ptr<t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>>::operator t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:26421
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>& t_counted_ptr<t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>>::operator*(

) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 2b9f10; map:26422
VA_CHS_1_1_COMPGEN(0x006ba1b0, 0x8, VECTOR_DELETING_DTOR, "t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 2b9f30; map:26423
VA_CHS_1_1_COMPGEN(0x006ba170, 0x8, VECTOR_DELETING_DTOR, "t_function_handler_2<void (*)(t_creature_array_window::t_split_min_max_data&, int), t_creature_array_window::t_split_min_max_data&, int>")

// name:A; map symbol; map:26424
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_function_handler_3<void (*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int), t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>")

// name:A; map symbol; map:26425
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 2b9f70; map:26426
VA_CHS_1_1_COMPGEN(0x006ba190, 0x8, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_creature_array_window::t_split_min_max_data&, int>")

// name:A; map symbol; map:26427
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>")

// === .rdata (14 symbols) ===

// name:A; map symbol; map:44533
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int), t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`vftable'{for `t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>'}")

// name:A; map symbol; map:44534
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int), t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44535
DATA_CHS_1_1_COMPGEN(0x008ee844, "const t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`vftable'{for `t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>'}")

// confidence:B; rtti-order; map:44536
DATA_CHS_1_1_COMPGEN(0x008ee850, "const t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44537
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_2<void (*)(t_creature_array_window::t_split_min_max_data&, int), t_creature_array_window::t_split_min_max_data&, int>::`vftable'{for `t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int>'}")

// name:A; map symbol; map:44538
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_2<void (*)(t_creature_array_window::t_split_min_max_data&, int), t_creature_array_window::t_split_min_max_data&, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44539
DATA_CHS_1_1_COMPGEN(0x008ee878, "const t_add_2nd_handler_1<t_creature_array_window::t_split_min_max_data&, int>::`vftable'{for `t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>'}")

// confidence:B; rtti-order; map:44540
DATA_CHS_1_1_COMPGEN(0x008ee884, "const t_add_2nd_handler_1<t_creature_array_window::t_split_min_max_data&, int>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44541
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`vftable'{for `t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>'}")

// name:A; map symbol; map:44542
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44543
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>::`vftable'{for `t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int>'}")

// name:A; map symbol; map:44544
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:44545
DATA_CHS_1_1_COMPGEN(0x008ee838, "const t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`vftable'")

// confidence:A; rtti-name; map:44546
DATA_CHS_1_1_COMPGEN(0x008ee86c, "const t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int>::`vftable'")

// === .rdata$r (40 symbols) ===

// name:A; map symbol; map:52589
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int), t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>'}")

// name:A; map symbol; map:52590
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// name:A; map symbol; map:52591
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:52592
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int), t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:52593
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int), t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Base Class Array'")

// name:A; map symbol; map:52594
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int), t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52595
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_3<void (*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int), t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_3rd_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NH@@;vft=4ee844;col=51b540;td=5be558;chd=51b588;offset=8;cdOffset=0;validated-hierarchy; map:52596
DATA_CHS_1_1_COMPGEN(0x0091b540, "const t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_3rd_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NH@@;bcd=51b558;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52597
DATA_CHS_1_1_COMPGEN(0x0091b558, "t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_3rd_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NH@@;vft=4ee844;col=51b540;td=5be558;chd=51b588;offset=8;cdOffset=0;validated-hierarchy; map:52598
DATA_CHS_1_1_COMPGEN(0x0091b570, "t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_3rd_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NH@@;vft=4ee844;col=51b540;td=5be558;chd=51b588;offset=8;cdOffset=0;validated-hierarchy; map:52599
DATA_CHS_1_1_COMPGEN(0x0091b588, "t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52600
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:52601
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_2<void (*)(t_creature_array_window::t_split_min_max_data&, int), t_creature_array_window::t_split_min_max_data&, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int>'}")

// name:A; map symbol; map:52602
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// name:A; map symbol; map:52603
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:52604
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_2<void (*)(t_creature_array_window::t_split_min_max_data&, int), t_creature_array_window::t_split_min_max_data&, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:52605
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_2<void (*)(t_creature_array_window::t_split_min_max_data&, int), t_creature_array_window::t_split_min_max_data&, int>::`RTTI Base Class Array'")

// name:A; map symbol; map:52606
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_2<void (*)(t_creature_array_window::t_split_min_max_data&, int), t_creature_array_window::t_split_min_max_data&, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52607
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_function_handler_2<void (*)(t_creature_array_window::t_split_min_max_data&, int), t_creature_array_window::t_split_min_max_data&, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@AAUt_split_min_max_data@t_creature_array_window@@H@@;vft=4ee878;col=51b6e8;td=5be6d8;chd=51b730;offset=8;cdOffset=0;validated-hierarchy; map:52608
DATA_CHS_1_1_COMPGEN(0x0091b6e8, "const t_add_2nd_handler_1<t_creature_array_window::t_split_min_max_data&, int>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_creature_array_window::t_split_min_max_data&>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@AAUt_split_min_max_data@t_creature_array_window@@H@@;bcd=51b700;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52609
DATA_CHS_1_1_COMPGEN(0x0091b700, "t_add_2nd_handler_1<t_creature_array_window::t_split_min_max_data&, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@AAUt_split_min_max_data@t_creature_array_window@@H@@;vft=4ee878;col=51b6e8;td=5be6d8;chd=51b730;offset=8;cdOffset=0;validated-hierarchy; map:52610
DATA_CHS_1_1_COMPGEN(0x0091b718, "t_add_2nd_handler_1<t_creature_array_window::t_split_min_max_data&, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@AAUt_split_min_max_data@t_creature_array_window@@H@@;vft=4ee878;col=51b6e8;td=5be6d8;chd=51b730;offset=8;cdOffset=0;validated-hierarchy; map:52611
DATA_CHS_1_1_COMPGEN(0x0091b730, "t_add_2nd_handler_1<t_creature_array_window::t_split_min_max_data&, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52612
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_creature_array_window::t_split_min_max_data&, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:52613
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Complete Object Locator'{for `t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>'}")

// name:A; map symbol; map:52614
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Base Class Array'")

// name:A; map symbol; map:52615
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52616
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:52617
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int>'}")

// name:A; map symbol; map:52618
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>::`RTTI Base Class Array'")

// name:A; map symbol; map:52619
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52620
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_3@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_NH@@;bcd=51b458;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52621
DATA_CHS_1_1_COMPGEN(0x0091b458, "t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_NH@@;vft=4ee838;col=51b488;td=5be418;chd=51b478;offset=0;cdOffset=0;validated-hierarchy; map:52622
DATA_CHS_1_1_COMPGEN(0x0091b470, "t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_NH@@;vft=4ee838;col=51b488;td=5be418;chd=51b478;offset=0;cdOffset=0;validated-hierarchy; map:52623
DATA_CHS_1_1_COMPGEN(0x0091b478, "t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_3@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_NH@@;vft=4ee838;col=51b488;td=5be418;chd=51b478;offset=0;cdOffset=0;validated-hierarchy; map:52624
DATA_CHS_1_1_COMPGEN(0x0091b488, "const t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XAAUt_split_min_max_data@t_creature_array_window@@H@@;bcd=51b5b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52625
DATA_CHS_1_1_COMPGEN(0x0091b5b0, "t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XAAUt_split_min_max_data@t_creature_array_window@@H@@;vft=4ee86c;col=51b5e0;td=5be5b8;chd=51b5d0;offset=0;cdOffset=0;validated-hierarchy; map:52626
DATA_CHS_1_1_COMPGEN(0x0091b5c8, "t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XAAUt_split_min_max_data@t_creature_array_window@@H@@;vft=4ee86c;col=51b5e0;td=5be5b8;chd=51b5d0;offset=0;cdOffset=0;validated-hierarchy; map:52627
DATA_CHS_1_1_COMPGEN(0x0091b5d0, "t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XAAUt_split_min_max_data@t_creature_array_window@@H@@;vft=4ee86c;col=51b5e0;td=5be5b8;chd=51b5d0;offset=0;cdOffset=0;validated-hierarchy; map:52628
DATA_CHS_1_1_COMPGEN(0x0091b5e0, "const t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int>::`RTTI Complete Object Locator'")

// === .data (8 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_3@XABUt_drag_drop_validate_data@t_creature_array_window@@AA_NH@@;td=5be418;validated-header; map:58636
DATA_CHS_1_1_COMPGEN(0x009be418, "t_abstract_function_3<void, t_creature_array_window::t_drag_drop_validate_data const&, bool&, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_3@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NH@@;td=5be480;validated-header; map:58637
DATA_CHS_1_1_COMPGEN(0x009be480, "t_handler_base_3<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int> `RTTI Type Descriptor'")

// name:A; map symbol; map:58638
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_3<void (*)(t_creature_array_window::t_drag_drop_validate_data const&, bool&, int), t_creature_array_window::t_drag_drop_validate_data const&, bool&, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_3rd_handler_2@ABUt_drag_drop_validate_data@t_creature_array_window@@AA_NH@@;td=5be558;validated-header; map:58639
DATA_CHS_1_1_COMPGEN(0x009be558, "t_add_3rd_handler_2<t_creature_array_window::t_drag_drop_validate_data const&, bool&, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XAAUt_split_min_max_data@t_creature_array_window@@H@@;td=5be5b8;validated-header; map:58640
DATA_CHS_1_1_COMPGEN(0x009be5b8, "t_abstract_function_2<void, t_creature_array_window::t_split_min_max_data&, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@AAUt_split_min_max_data@t_creature_array_window@@H@@;td=5be618;validated-header; map:58641
DATA_CHS_1_1_COMPGEN(0x009be618, "t_handler_base_2<t_creature_array_window::t_split_min_max_data&, int> `RTTI Type Descriptor'")

// name:A; map symbol; map:58642
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_function_handler_2<void (*)(t_creature_array_window::t_split_min_max_data&, int), t_creature_array_window::t_split_min_max_data&, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@AAUt_split_min_max_data@t_creature_array_window@@H@@;td=5be6d8;validated-header; map:58643
DATA_CHS_1_1_COMPGEN(0x009be6d8, "t_add_2nd_handler_1<t_creature_array_window::t_split_min_max_data&, int> `RTTI Type Descriptor'")
