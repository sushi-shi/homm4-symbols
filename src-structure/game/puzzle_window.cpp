// puzzle_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\puzzle_window.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 79/135 (A:54 B:6 C:19); unaccounted 56; skipped std 26.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (83 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63655; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076d750, 0x15, STATIC_INIT_DISPATCH, "puzzle_window#1")

// name:C; dyninit; see ledger; map:63656
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "puzzle_window#1")

// confidence:C; dyninit-init; owner-conf-C; map:63657; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076d770, 0x11, STATIC_INIT_DISPATCH, k_puzzle_background_bitmaps)

// confidence:C; dyninit-ctor; owner-conf-C; map:63658; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076d790, 0xd8, STATIC_CTOR, k_puzzle_background_bitmaps)

// name:C; dyninit; see ledger; map:63659
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_puzzle_background_bitmaps)

// confidence:C; dyninit-dtor; owner-conf-C; map:63660; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076d870, 0xa, STATIC_DTOR, k_puzzle_background_bitmaps)

// confidence:C; dyninit-init; owner-conf-C; map:63661; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076d880, 0x11, STATIC_INIT_DISPATCH, "puzzle_window#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:63662; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076d8a0, 0xd2, STATIC_CTOR, "puzzle_window#3")

// name:C; dyninit; see ledger; map:63663
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "puzzle_window#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:63664; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076d980, 0xa, STATIC_DTOR, "puzzle_window#3")

// confidence:C; dyninit-init; owner-conf-C; map:63665; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076d990, 0x11, STATIC_INIT_DISPATCH, "puzzle_window#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:63666; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076d9b0, 0xd2, STATIC_CTOR, "puzzle_window#4")

// name:C; dyninit; see ledger; map:63667
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "puzzle_window#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:63668; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076da90, 0xa, STATIC_DTOR, "puzzle_window#4")

// confidence:C; dyninit-init; owner-conf-C; map:63669; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076daa0, 0x11, STATIC_INIT_DISPATCH, "puzzle_window#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:63670; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076dac0, 0xd2, STATIC_CTOR, "puzzle_window#5")

// name:C; dyninit; see ledger; map:63671
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "puzzle_window#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:63672; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076dba0, 0xa, STATIC_DTOR, "puzzle_window#5")

// confidence:C; dyninit-init; owner-conf-C; map:63673; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076dbb0, 0x11, STATIC_INIT_DISPATCH, "puzzle_window#6")

// confidence:C; dyninit-ctor; owner-conf-C; map:63674; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076dbd0, 0xd2, STATIC_CTOR, "puzzle_window#6")

// name:C; dyninit; see ledger; map:63675
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "puzzle_window#6")

// confidence:C; dyninit-dtor; owner-conf-C; map:63676; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076dcb0, 0xa, STATIC_DTOR, "puzzle_window#6")

namespace {

// name:A; map symbol; map:32244
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_fader::t_fader(t_puzzle_window* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_fader vftable: decreases the puzzle window's fade counter +0xd0, sets the alpha of every piece and draws the map in gray at 15; map:32245
VA_CHS_1_1(0x0076dcc0, 0x5c)
void t_fader::on_idle()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:63677; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076dd20, 0x1c6, STATIC_INIT_DISPATCH, "puzzle_window#7")

// name:C; dyninit; see ledger; map:63678
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "puzzle_window#7")

// name:C; dyninit; see ledger; map:63679
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "puzzle_window#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:63680; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076def0, 0x14, STATIC_DTOR, "puzzle_window#7")

// confidence:A; read; stores vftable t_puzzle_window, loads the puzzle background bitmaps, creates t_fader and the obelisk buttons; ret 0x10; map:32246
VA_CHS_1_1(0x0076df10, 0xddf)
t_puzzle_window::t_puzzle_window(t_window* arg_0, t_adventure_frame* arg_1, t_player* arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; called by the t_puzzle_window deleting destructor: stores vftable t_puzzle_window, deletes the fader +0xd4, frees the vectors +0xf4 and +0xe4 and the cached bitmaps, then ~t_window; map:32247
VA_CHS_1_1(0x0076ed10, 0x166)
t_puzzle_window::~t_puzzle_window()
{
    // Body unavailable.
}

// name:A; map symbol; map:32248
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_puzzle_window::reveal_picture(int arg_0, int* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; called by obelisk_clicked: get_obelisk_artifact_position, creates a t_adventure_treasure_map at "puzzle_area" and 30 blended "piece_%d" windows; map:32249
VA_CHS_1_1(0x0076ee80, 0x2fb)
void t_puzzle_window::display_artifact_location()
{
    // Body unavailable.
}

// name:A; map symbol; map:32250
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_puzzle_window::on_idle()
{
    // Body unavailable.
}

// confidence:A; read; for a new color closes the old map, sets +0x108, shows "%required" and "%visited" obelisk counts and displays the artifact location if enough were visited; ret 8; map:32251
VA_CHS_1_1(0x0076f180, 0x382)
void t_puzzle_window::obelisk_clicked(t_button* arg_0, t_obelisk_color arg_1)
{
    // Body unavailable.
}

// confidence:A; read; closes the treasure map window +0x110, stops the fade +0xd0 and closes itself; ret 4 (button); map:32252
VA_CHS_1_1(0x0076f510, 0x2b)
void t_puzzle_window::close_click(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63681; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0076f7c0, 0x20)
// puzzle_window$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63683; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0076f7e0, 0x5c)
// puzzle_window$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63684
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// puzzle_window$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63685
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// puzzle_window$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63686
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// puzzle_window$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32253
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_fader)

// name:A; map symbol; map:32254
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_fader)

namespace {

// name:A; map symbol; map:32255
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_fader::~t_fader()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:32256
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_puzzle_window)

// confidence:B; anchor; virtual; map:32257
VA_CHS_1_1_COMPGEN(0x0076ecf0, 0x1e, SCALAR_DELETING_DTOR, t_puzzle_window)

// confidence:A; read; factory: operator new(0x18), stores the t_bound_handler_1<t_puzzle_window, t_button *> vftables, object and member pointer; map:32277
VA_CHS_1_1(0x0076f540, 0x5e)
t_handler_1<t_button*> bound_handler(t_puzzle_window& arg_0, void (t_puzzle_window::*)(t_button*))
{
    // Body unavailable.
}

// confidence:A; read; factory: operator new(0x18), stores the t_bound_handler_2<t_puzzle_window, t_button *, t_obelisk_color> vftables, object and member pointer; map:32278
VA_CHS_1_1(0x0076f5a0, 0x5e)
t_handler_2<t_button*, t_obelisk_color> bound_handler(
    t_puzzle_window& arg_0,
    void (t_puzzle_window::*)(t_button*, t_obelisk_color)
)
{
    // Body unavailable.
}

// confidence:A; read; factory: operator new(0x14), stores the t_add_2nd_handler_1<t_button *, t_obelisk_color> vftables, the color from EDX and the by-value handler; map:32279
VA_CHS_1_1(0x0076f600, 0xbb)
t_handler_1<t_button*> add_2nd_argument(t_handler_2<t_button*, t_obelisk_color> arg_0, t_obelisk_color arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:32280
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_obelisk_color>::~t_handler_2<t_button*, t_obelisk_color>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_obelisk_color>>::~t_counted_ptr<t_handler_base_2<t_button*, t_obelisk_color>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32288
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_2<t_button*, t_obelisk_color>::t_handler_2<t_button*, t_obelisk_color>(
    t_handler_base_2<t_button*, t_obelisk_color>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32289
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_obelisk_color>* t_handler_2<t_button*, t_obelisk_color>::operator t_handler_base_2<t_button*, t_obelisk_color>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32290
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_puzzle_window, t_button*>::t_bound_handler_1<t_puzzle_window, t_button*>(
    t_puzzle_window& arg_0,
    void (t_puzzle_window::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32291
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_puzzle_window, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32292
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_puzzle_window, t_button*, t_obelisk_color>::t_bound_handler_2<t_puzzle_window, t_button*, t_obelisk_color>(
    t_puzzle_window& arg_0,
    void (t_puzzle_window::*)(t_button*, t_obelisk_color)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32293
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_puzzle_window, t_button*, t_obelisk_color>::operator()(
    t_button* arg_0,
    t_obelisk_color arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32294
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_add_2nd_handler_1<t_button*, t_obelisk_color>::t_add_2nd_handler_1<t_button*, t_obelisk_color>(
    t_handler_base_2<t_button*, t_obelisk_color>* arg_0,
    t_obelisk_color arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32295
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_add_2nd_handler_1<t_button*, t_obelisk_color>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32296
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_puzzle_window, t_button*>")

// name:A; map symbol; map:32297
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_puzzle_window, t_button*>")

// name:A; map symbol; map:32298
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_puzzle_window, t_button*, t_obelisk_color>")

// confidence:A; read; slot 0 of both t_bound_handler_2<t_puzzle_window, t_button *, t_obelisk_color> vftables: calls its destructor 36f720, frees on bit 0; shares its body with map 32298; map:32299
VA_CHS_1_1_COMPGEN(0x0076f6c0, 0x1e, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_puzzle_window, t_button*, t_obelisk_color>")

// name:A; map symbol; map:32300
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_obelisk_color>::t_handler_base_2<t_button*, t_obelisk_color>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32301
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_obelisk_color>")

// confidence:A; read; slot 0 of both t_add_2nd_handler_1<t_button *, t_obelisk_color> vftables: calls its destructor 36f750, frees on bit 0; shares its body with map 32301; map:32302
VA_CHS_1_1_COMPGEN(0x0076f700, 0x1e, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_obelisk_color>")

// name:A; map symbol; map:32303
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_puzzle_window, t_button*>::~t_bound_handler_1<t_puzzle_window, t_button*>()
{
    // Body unavailable.
}

// confidence:A; read; resets the vftables at +8 to t_abstract_function_2<void, t_button *, t_obelisk_color> and at 0 to t_counted_object; called by the bound handler's deleting destructor; shares its body with map 32305; map:32304
VA_CHS_1_1(0x0076f720, 0x21)
t_bound_handler_2<t_puzzle_window, t_button*, t_obelisk_color>::~t_bound_handler_2<t_puzzle_window, t_button*, t_obelisk_color>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32305
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_obelisk_color>::~t_handler_base_2<t_button*, t_obelisk_color>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32306
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_obelisk_color>::~t_abstract_function_2<void, t_button*, t_obelisk_color>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32307
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_obelisk_color>")

// confidence:A; read; slot 0 of the t_abstract_function_2<void, t_button *, t_obelisk_color> vftable: stores that vftable itself, frees on bit 0; shares its body with map 32307; map:32308
VA_CHS_1_1_COMPGEN(0x0076f6e0, 0x20, SCALAR_DELETING_DTOR, "t_abstract_function_2<void, t_button*, t_obelisk_color>")

// name:A; map symbol; map:32309
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_handler_base_2<t_button*, t_obelisk_color>")

// name:A; map symbol; map:32310
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_obelisk_color>")

// name:A; map symbol; map:32311
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_function_2<void, t_button*, t_obelisk_color>::t_abstract_function_2<void, t_button*, t_obelisk_color>(

)
{
    // Body unavailable.
}

// confidence:A; read; releases the kept handler at +0x10 and resets the vftables to t_abstract_function_1<void, t_button *> and t_counted_object; called by the t_add_2nd_handler_1 deleting destructor; map:32312
VA_CHS_1_1(0x0076f750, 0x66)
t_add_2nd_handler_1<t_button*, t_obelisk_color>::~t_add_2nd_handler_1<t_button*, t_obelisk_color>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32313
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_2<t_button*, t_obelisk_color>::operator()(t_button* arg_0, t_obelisk_color arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32314
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_2<t_button*, t_obelisk_color>>::t_counted_ptr<t_handler_base_2<t_button*, t_obelisk_color>>(
    t_handler_base_2<t_button*, t_obelisk_color>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32315
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_obelisk_color>* t_counted_ptr<t_handler_base_2<t_button*, t_obelisk_color>>::operator t_handler_base_2<t_button*, t_obelisk_color>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32316
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_2<t_button*, t_obelisk_color>& t_counted_ptr<t_handler_base_2<t_button*, t_obelisk_color>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32317
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_puzzle_window, t_button*>")

// name:A; map symbol; map:32318
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_handler_base_2<t_button*, t_obelisk_color>")

// confidence:A; thunk; adjusts this by 0x8 and jumps to 36f700; map:32319
VA_CHS_1_1_COMPGEN(0x0076f860, 0x8, VECTOR_DELETING_DTOR, "t_add_2nd_handler_1<t_button*, t_obelisk_color>")

// name:A; map symbol; map:32320
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_puzzle_window, t_button*, t_obelisk_color>")

// === .rdata (11 symbols) ===

// confidence:A; rtti-name; map:45063
DATA_CHS_1_1_COMPGEN(0x008f4b14, "const t_fader::`vftable'")

// confidence:A; rtti-name; map:45064
DATA_CHS_1_1_COMPGEN(0x008f4b20, "const t_puzzle_window::`vftable'")

// confidence:A; rtti-name; map:45065
DATA_CHS_1_1_COMPGEN(0x008f4b8c, "const t_bound_handler_1<t_puzzle_window, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:45066
DATA_CHS_1_1_COMPGEN(0x008f4b98, "const t_bound_handler_1<t_puzzle_window, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45067
DATA_CHS_1_1_COMPGEN(0x008f4ba0, "const t_bound_handler_2<t_puzzle_window, t_button*, t_obelisk_color>::`vftable'{for `t_abstract_function_2<void, t_button*, t_obelisk_color>'}")

// confidence:B; rtti-order; map:45068
DATA_CHS_1_1_COMPGEN(0x008f4bac, "const t_bound_handler_2<t_puzzle_window, t_button*, t_obelisk_color>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45069
DATA_CHS_1_1_COMPGEN(0x008f4bc0, "const t_add_2nd_handler_1<t_button*, t_obelisk_color>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:45070
DATA_CHS_1_1_COMPGEN(0x008f4bcc, "const t_add_2nd_handler_1<t_button*, t_obelisk_color>::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45071
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_obelisk_color>::`vftable'{for `t_abstract_function_2<void, t_button*, t_obelisk_color>'}")

// name:A; map symbol; map:45072
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_obelisk_color>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45073
DATA_CHS_1_1_COMPGEN(0x008f4bb4, "const t_abstract_function_2<void, t_button*, t_obelisk_color>::`vftable'")

// === .rdata$r (33 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_fader@?%C:\work\game\puzzle_window.cpp1926219302@@;bcd=522318;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53971
DATA_CHS_1_1_COMPGEN(0x00922318, "t_fader::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_fader@?%C:\work\game\puzzle_window.cpp1926219302@@;vft=4f4b14;col=522350;td=5c7b90;chd=522340;offset=0;cdOffset=0;validated-hierarchy; map:53972
DATA_CHS_1_1_COMPGEN(0x00922330, "t_fader::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_fader@?%C:\work\game\puzzle_window.cpp1926219302@@;vft=4f4b14;col=522350;td=5c7b90;chd=522340;offset=0;cdOffset=0;validated-hierarchy; map:53973
DATA_CHS_1_1_COMPGEN(0x00922340, "t_fader::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_fader@?%C:\work\game\puzzle_window.cpp1926219302@@;vft=4f4b14;col=522350;td=5c7b90;chd=522340;offset=0;cdOffset=0;validated-hierarchy; map:53974
DATA_CHS_1_1_COMPGEN(0x00922350, "const t_fader::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_puzzle_window@@;bcd=522368;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53975
DATA_CHS_1_1_COMPGEN(0x00922368, "t_puzzle_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_puzzle_window@@;vft=4f4b20;col=5223a8;td=5c7bd8;chd=522398;offset=0;cdOffset=0;validated-hierarchy; map:53976
DATA_CHS_1_1_COMPGEN(0x00922380, "t_puzzle_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_puzzle_window@@;vft=4f4b20;col=5223a8;td=5c7bd8;chd=522398;offset=0;cdOffset=0;validated-hierarchy; map:53977
DATA_CHS_1_1_COMPGEN(0x00922398, "t_puzzle_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_puzzle_window@@;vft=4f4b20;col=5223a8;td=5c7bd8;chd=522398;offset=0;cdOffset=0;validated-hierarchy; map:53978
DATA_CHS_1_1_COMPGEN(0x009223a8, "const t_puzzle_window::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_puzzle_window@@PAVt_button@@@@;vft=4f4b8c;col=5223c0;td=5c7c38;chd=522408;offset=8;cdOffset=0;validated-hierarchy; map:53979
DATA_CHS_1_1_COMPGEN(0x009223c0, "const t_bound_handler_1<t_puzzle_window, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_puzzle_window@@PAVt_button@@@@;bcd=5223d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53980
DATA_CHS_1_1_COMPGEN(0x009223d8, "t_bound_handler_1<t_puzzle_window, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_puzzle_window@@PAVt_button@@@@;vft=4f4b8c;col=5223c0;td=5c7c38;chd=522408;offset=8;cdOffset=0;validated-hierarchy; map:53981
DATA_CHS_1_1_COMPGEN(0x009223f0, "t_bound_handler_1<t_puzzle_window, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_puzzle_window@@PAVt_button@@@@;vft=4f4b8c;col=5223c0;td=5c7c38;chd=522408;offset=8;cdOffset=0;validated-hierarchy; map:53982
DATA_CHS_1_1_COMPGEN(0x00922408, "t_bound_handler_1<t_puzzle_window, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53983
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_puzzle_window, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_puzzle_window@@PAVt_button@@W4t_obelisk_color@@@@;vft=4f4ba0;col=522478;td=5c7d10;chd=5224f0;offset=8;cdOffset=0;validated-hierarchy; map:53984
DATA_CHS_1_1_COMPGEN(0x00922478, "const t_bound_handler_2<t_puzzle_window, t_button*, t_obelisk_color>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_obelisk_color>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_obelisk_color@@@@;bcd=522490;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:53985
DATA_CHS_1_1_COMPGEN(0x00922490, "t_abstract_function_2<void, t_button*, t_obelisk_color>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_handler_base_2@PAVt_button@@W4t_obelisk_color@@@@;bcd=5224a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53986
DATA_CHS_1_1_COMPGEN(0x009224a8, "t_handler_base_2<t_button*, t_obelisk_color>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_puzzle_window@@PAVt_button@@W4t_obelisk_color@@@@;bcd=5224c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53987
DATA_CHS_1_1_COMPGEN(0x009224c0, "t_bound_handler_2<t_puzzle_window, t_button*, t_obelisk_color>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_puzzle_window@@PAVt_button@@W4t_obelisk_color@@@@;vft=4f4ba0;col=522478;td=5c7d10;chd=5224f0;offset=8;cdOffset=0;validated-hierarchy; map:53988
DATA_CHS_1_1_COMPGEN(0x009224d8, "t_bound_handler_2<t_puzzle_window, t_button*, t_obelisk_color>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_puzzle_window@@PAVt_button@@W4t_obelisk_color@@@@;vft=4f4ba0;col=522478;td=5c7d10;chd=5224f0;offset=8;cdOffset=0;validated-hierarchy; map:53989
DATA_CHS_1_1_COMPGEN(0x009224f0, "t_bound_handler_2<t_puzzle_window, t_button*, t_obelisk_color>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53990
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_puzzle_window, t_button*, t_obelisk_color>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_obelisk_color@@@@;vft=4f4bc0;col=522518;td=5c7d68;chd=522560;offset=8;cdOffset=0;validated-hierarchy; map:53991
DATA_CHS_1_1_COMPGEN(0x00922518, "const t_add_2nd_handler_1<t_button*, t_obelisk_color>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_obelisk_color@@@@;bcd=522530;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53992
DATA_CHS_1_1_COMPGEN(0x00922530, "t_add_2nd_handler_1<t_button*, t_obelisk_color>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_obelisk_color@@@@;vft=4f4bc0;col=522518;td=5c7d68;chd=522560;offset=8;cdOffset=0;validated-hierarchy; map:53993
DATA_CHS_1_1_COMPGEN(0x00922548, "t_add_2nd_handler_1<t_button*, t_obelisk_color>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_obelisk_color@@@@;vft=4f4bc0;col=522518;td=5c7d68;chd=522560;offset=8;cdOffset=0;validated-hierarchy; map:53994
DATA_CHS_1_1_COMPGEN(0x00922560, "t_add_2nd_handler_1<t_button*, t_obelisk_color>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53995
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_add_2nd_handler_1<t_button*, t_obelisk_color>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:53996
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_obelisk_color>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, t_obelisk_color>'}")

// name:A; map symbol; map:53997
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_obelisk_color>::`RTTI Base Class Array'")

// name:A; map symbol; map:53998
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_handler_base_2<t_button*, t_obelisk_color>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53999
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_handler_base_2<t_button*, t_obelisk_color>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_obelisk_color@@@@;bcd=522430;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54000
DATA_CHS_1_1_COMPGEN(0x00922430, "t_abstract_function_2<void, t_button*, t_obelisk_color>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_obelisk_color@@@@;vft=4f4bb4;col=522460;td=5c7c80;chd=522450;offset=0;cdOffset=0;validated-hierarchy; map:54001
DATA_CHS_1_1_COMPGEN(0x00922448, "t_abstract_function_2<void, t_button*, t_obelisk_color>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_obelisk_color@@@@;vft=4f4bb4;col=522460;td=5c7c80;chd=522450;offset=0;cdOffset=0;validated-hierarchy; map:54002
DATA_CHS_1_1_COMPGEN(0x00922450, "t_abstract_function_2<void, t_button*, t_obelisk_color>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_obelisk_color@@@@;vft=4f4bb4;col=522460;td=5c7c80;chd=522450;offset=0;cdOffset=0;validated-hierarchy; map:54003
DATA_CHS_1_1_COMPGEN(0x00922460, "const t_abstract_function_2<void, t_button*, t_obelisk_color>::`RTTI Complete Object Locator'")

// === .data (7 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_fader@?%C:\work\game\puzzle_window.cpp1926219302@@;td=5c7b90;validated-header; map:58968
DATA_CHS_1_1_COMPGEN(0x009c7b90, "t_fader `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_puzzle_window@@;td=5c7bd8;validated-header; map:58969
DATA_CHS_1_1_COMPGEN(0x009c7bd8, "t_puzzle_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_puzzle_window@@PAVt_button@@@@;td=5c7c38;validated-header; map:58970
DATA_CHS_1_1_COMPGEN(0x009c7c38, "t_bound_handler_1<t_puzzle_window, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_function_2@XPAVt_button@@W4t_obelisk_color@@@@;td=5c7c80;validated-header; map:58971
DATA_CHS_1_1_COMPGEN(0x009c7c80, "t_abstract_function_2<void, t_button*, t_obelisk_color> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_handler_base_2@PAVt_button@@W4t_obelisk_color@@@@;td=5c7cc8;validated-header; map:58972
DATA_CHS_1_1_COMPGEN(0x009c7cc8, "t_handler_base_2<t_button*, t_obelisk_color> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_puzzle_window@@PAVt_button@@W4t_obelisk_color@@@@;td=5c7d10;validated-header; map:58973
DATA_CHS_1_1_COMPGEN(0x009c7d10, "t_bound_handler_2<t_puzzle_window, t_button*, t_obelisk_color> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_add_2nd_handler_1@PAVt_button@@W4t_obelisk_color@@@@;td=5c7d68;validated-header; map:58974
DATA_CHS_1_1_COMPGEN(0x009c7d68, "t_add_2nd_handler_1<t_button*, t_obelisk_color> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:C; dyninit-global; owner-conf-C; map:60327
DATA_CHS_1_1(0x00a0a3c8)
t_bitmap_group_cache k_puzzle_background_bitmaps; // Initial value unavailable.

} // anonymous namespace
