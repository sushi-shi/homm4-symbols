// script_set_player_message.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 82/196 (A:75 B:6 C:1); unaccounted 114; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (106 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62965; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007aee70, 0x15, STATIC_INIT_DISPATCH, "script_set_player_message#1")

// name:C; dyninit; see ledger; map:62966
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_set_player_message#1")

// name:A; map symbol; map:36308
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_set_player_message::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 9 of actions 44, 45, 47, 48: 4 byte player target below 6, then read_string16 to +0xc: read; map:36309
VA_CHS_1_1(0x007aee90, 0x66)
bool t_script_set_player_message::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of actions 44, 45, 47, 48: t_abstract_script_action::write, 4 byte target +8, then length and text of the string +0xc; map:36310
VA_CHS_1_1(0x007aef00, 0x8b)
bool t_script_set_player_message::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<44>: assigns the text +0xc to the string of the player's color at map +0x244: loss condition text do_action; map:36311
VA_CHS_1_1(0x007aef90, 0x14b)
void t_script_set_loss_condition_text::do_action(t_adventure_map* arg_0, t_player* arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; slot 12 of t_script_action<47>: assigns the text +0xc to the string of the player's color at map +0xb08: win condition text do_action; map:36312
VA_CHS_1_1(0x007af0e0, 0x14b)
void t_script_set_win_condition_text::do_action(t_adventure_map* arg_0, t_player* arg_1) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62967; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007af230, 0x15a)
// script_set_player_message$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:62969
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<2,t_script_player_action>::k_factory")

// name:C; dyninit; see ledger; map:62970
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<3,t_script_player_action>::k_factory")

// name:C; dyninit; see ledger; map:62971
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<4,t_script_player_action>::k_factory")

// name:C; dyninit; see ledger; map:62972
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<5,t_script_player_action>::k_factory")

// name:C; dyninit; see ledger; map:62973
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<44,t_script_set_loss_condition_text>::k_factory")

// name:C; dyninit; see ledger; map:62974
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<45,t_script_set_player_message>::k_factory")

// name:C; dyninit; see ledger; map:62975
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<47,t_script_set_win_condition_text>::k_factory")

// name:C; dyninit; see ledger; map:62976
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<48,t_script_set_player_message>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:62977; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007af950, 0x5c)
// script_set_player_message$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62978
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_set_player_message$tatexit10
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62979
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_set_player_message$tatexit11
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62980
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_set_player_message$tatexit12
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:36313
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_script_set_player_message::get_text() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36314
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::set_loss_condition_string(t_player_color arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:36315
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::set_victory_condition_string(t_player_color arg_0, std::string const& arg_1)
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:36316
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<44,t_script_set_loss_condition_text>::k_factory")

// name:A; dyninit; see ledger; map:36317
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<45,t_script_set_player_message>::k_factory")

// name:A; dyninit; see ledger; map:36318
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<47,t_script_set_win_condition_text>::k_factory")

// name:A; dyninit; see ledger; map:36319
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<48,t_script_set_player_message>::k_factory")

// name:A; dyninit; see ledger; map:36320
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<48,t_script_set_player_message>::k_factory")

// name:A; dyninit; see ledger; map:36321
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<47,t_script_set_win_condition_text>::k_factory")

// name:A; dyninit; see ledger; map:36322
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<45,t_script_set_player_message>::k_factory")

// name:A; dyninit; see ledger; map:36323
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<44,t_script_set_loss_condition_text>::k_factory")

// name:A; map symbol; map:36324
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<44>::~t_script_action_factory<44>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36325
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<45>::~t_script_action_factory<45>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36326
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<47>::~t_script_action_factory<47>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36327
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<48>::~t_script_action_factory<48>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0x2c), then stores vftable t_script_action_factory<44>; map:36328
VA_CHS_1_1(0x007af410, 0x14)
t_script_action_factory<44>::t_script_action_factory<44>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36329
VA_CHS_1_1(0x007af430, 0x88)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<44>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36330
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<44>::t_script_action<44>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<44>: news 0x1c, copies target and text, stores vftable t_script_action<44>: clone; map:36331
VA_CHS_1_1(0x007af4c0, 0xa8)
t_counted_ptr<t_abstract_script_action> t_script_action_base<44, t_script_set_loss_condition_text>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36332
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<44, t_script_set_loss_condition_text>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36333
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<44>::t_script_action<44>(t_script_action<44> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36334
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<44>")

// name:A; map symbol; map:36335
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<44>")

// name:A; map symbol; map:36336
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<44, t_script_set_loss_condition_text>::t_script_action_base<44, t_script_set_loss_condition_text>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36337
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<44, t_script_set_loss_condition_text>::t_script_action_base<44, t_script_set_loss_condition_text>(
    t_script_action_base<44, t_script_set_loss_condition_text> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36338
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<44>::~t_script_action<44>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36339
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<44, t_script_set_loss_condition_text>::~t_script_action_base<44, t_script_set_loss_condition_text>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36340
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<44, t_script_set_loss_condition_text>")

// name:A; map symbol; map:36341
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<44, t_script_set_loss_condition_text>")

// name:A; map symbol; map:36342
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_loss_condition_text::t_script_set_loss_condition_text()
{
    // Body unavailable.
}

// name:A; map symbol; map:36343
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_loss_condition_text::~t_script_set_loss_condition_text()
{
    // Body unavailable.
}

// name:A; map symbol; map:36344
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_loss_condition_text::t_script_set_loss_condition_text(
    t_script_set_loss_condition_text const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36345
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_player_message::t_script_set_player_message()
{
    // Body unavailable.
}

// name:A; map symbol; map:36346
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_player_message::~t_script_set_player_message()
{
    // Body unavailable.
}

// name:A; map symbol; map:36347
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_player_message::t_script_set_player_message(t_script_set_player_message const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36348
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_set_loss_condition_text)

// name:A; map symbol; map:36349
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_set_loss_condition_text)

// name:A; map symbol; map:36350
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_set_player_message)

// name:A; map symbol; map:36351
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_set_player_message)

// confidence:A; read; t_factory(0x2d), then stores vftable t_script_action_factory<45>; map:36352
VA_CHS_1_1(0x007af570, 0x14)
t_script_action_factory<45>::t_script_action_factory<45>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36353
VA_CHS_1_1(0x007af590, 0x5a)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<45>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36354
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<45>::t_script_action<45>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<45>: news 0x1c, copies target and text, stores vftable t_script_action<45>: clone; map:36355
VA_CHS_1_1(0x007af5f0, 0xa8)
t_counted_ptr<t_abstract_script_action> t_script_action_base<45, t_script_set_player_message>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<45, t_script_set_player_message>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36357
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<45>::t_script_action<45>(t_script_action<45> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36358
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<45>")

// name:A; map symbol; map:36359
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<45>")

// name:A; map symbol; map:36360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<45, t_script_set_player_message>::t_script_action_base<45, t_script_set_player_message>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36361
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<45, t_script_set_player_message>::t_script_action_base<45, t_script_set_player_message>(
    t_script_action_base<45, t_script_set_player_message> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; frees the string text at +0x10, leaves vftable t_counted_object; called by the deleting dtor 3ac8a0 in slot 0 of actions 44, 45, 47, 48 and boolean expressions 2, 20, 21; shares its body with map 36338,36376,36395,34465,36025,36044; map:36362
VA_CHS_1_1(0x007af6a0, 0x44)
t_script_action<45>::~t_script_action<45>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36363
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<45, t_script_set_player_message>::~t_script_action_base<45, t_script_set_player_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36364
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<45, t_script_set_player_message>")

// name:A; map symbol; map:36365
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<45, t_script_set_player_message>")

// confidence:A; read; t_factory(0x2f), then stores vftable t_script_action_factory<47>; map:36366
VA_CHS_1_1(0x007af6f0, 0x14)
t_script_action_factory<47>::t_script_action_factory<47>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36367
VA_CHS_1_1(0x007af710, 0x5a)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<47>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36368
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<47>::t_script_action<47>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<47>: news 0x1c, copies target and text, stores vftable t_script_action<47>: clone; map:36369
VA_CHS_1_1(0x007af770, 0xa8)
t_counted_ptr<t_abstract_script_action> t_script_action_base<47, t_script_set_win_condition_text>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:36370
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<47, t_script_set_win_condition_text>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36371
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<47>::t_script_action<47>(t_script_action<47> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36372
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<47>")

// name:A; map symbol; map:36373
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<47>")

// name:A; map symbol; map:36374
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<47, t_script_set_win_condition_text>::t_script_action_base<47, t_script_set_win_condition_text>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36375
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<47, t_script_set_win_condition_text>::t_script_action_base<47, t_script_set_win_condition_text>(
    t_script_action_base<47, t_script_set_win_condition_text> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36376
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<47>::~t_script_action<47>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36377
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<47, t_script_set_win_condition_text>::~t_script_action_base<47, t_script_set_win_condition_text>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36378
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<47, t_script_set_win_condition_text>")

// name:A; map symbol; map:36379
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<47, t_script_set_win_condition_text>")

// name:A; map symbol; map:36380
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_win_condition_text::t_script_set_win_condition_text()
{
    // Body unavailable.
}

// name:A; map symbol; map:36381
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_win_condition_text::~t_script_set_win_condition_text()
{
    // Body unavailable.
}

// name:A; map symbol; map:36382
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_set_win_condition_text::t_script_set_win_condition_text(t_script_set_win_condition_text const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36383
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_set_win_condition_text)

// name:A; map symbol; map:36384
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_set_win_condition_text)

// confidence:A; read; t_factory(0x30), then stores vftable t_script_action_factory<48>; map:36385
VA_CHS_1_1(0x007af820, 0x14)
t_script_action_factory<48>::t_script_action_factory<48>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:36386
VA_CHS_1_1(0x007af840, 0x5a)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<48>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36387
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<48>::t_script_action<48>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<48>: news 0x1c, copies target and text, stores vftable t_script_action<48>: clone; map:36388
VA_CHS_1_1(0x007af8a0, 0xa8)
t_counted_ptr<t_abstract_script_action> t_script_action_base<48, t_script_set_player_message>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36389
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<48, t_script_set_player_message>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:36390
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<48>::t_script_action<48>(t_script_action<48> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:36391
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<48>")

// name:A; map symbol; map:36392
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<48>")

// name:A; map symbol; map:36393
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<48, t_script_set_player_message>::t_script_action_base<48, t_script_set_player_message>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36394
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<48, t_script_set_player_message>::t_script_action_base<48, t_script_set_player_message>(
    t_script_action_base<48, t_script_set_player_message> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:36395
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<48>::~t_script_action<48>()
{
    // Body unavailable.
}

// name:A; map symbol; map:36396
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<48, t_script_set_player_message>::~t_script_action_base<48, t_script_set_player_message>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:36397
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<48, t_script_set_player_message>")

// name:A; map symbol; map:36398
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<48, t_script_set_player_message>")

// === .rdata (15 symbols) ===

// confidence:A; rtti-name; map:45615
DATA_CHS_1_1_COMPGEN(0x008f88ac, "const t_script_action_factory<44>::`vftable'")

// confidence:A; rtti-name; map:45616
DATA_CHS_1_1_COMPGEN(0x008f88b4, "const t_script_action<44>::`vftable'")

// name:A; map symbol; map:45617
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<44, t_script_set_loss_condition_text>::`vftable'")

// name:A; map symbol; map:45618
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_set_loss_condition_text::`vftable'")

// name:A; map symbol; map:45619
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_set_player_message::`vftable'")

// confidence:A; rtti-name; map:45620
DATA_CHS_1_1_COMPGEN(0x008f8924, "const t_script_action_factory<45>::`vftable'")

// confidence:A; rtti-name; map:45621
DATA_CHS_1_1_COMPGEN(0x008f892c, "const t_script_action<45>::`vftable'")

// name:A; map symbol; map:45622
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<45, t_script_set_player_message>::`vftable'")

// confidence:A; rtti-name; map:45623
DATA_CHS_1_1_COMPGEN(0x008f8964, "const t_script_action_factory<47>::`vftable'")

// confidence:A; rtti-name; map:45624
DATA_CHS_1_1_COMPGEN(0x008f896c, "const t_script_action<47>::`vftable'")

// name:A; map symbol; map:45625
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<47, t_script_set_win_condition_text>::`vftable'")

// name:A; map symbol; map:45626
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_set_win_condition_text::`vftable'")

// confidence:A; rtti-name; map:45627
DATA_CHS_1_1_COMPGEN(0x008f89a4, "const t_script_action_factory<48>::`vftable'")

// confidence:A; rtti-name; map:45628
DATA_CHS_1_1_COMPGEN(0x008f89ac, "const t_script_action<48>::`vftable'")

// name:A; map symbol; map:45629
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<48, t_script_set_player_message>::`vftable'")

// === .rdata$r (60 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0CM@@@;bcd=5297e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55837
DATA_CHS_1_1_COMPGEN(0x009297e0, "t_script_action_factory<44>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0CM@@@;vft=4f88ac;col=529818;td=5cf388;chd=529808;offset=0;cdOffset=0;validated-hierarchy; map:55838
DATA_CHS_1_1_COMPGEN(0x009297f8, "t_script_action_factory<44>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0CM@@@;vft=4f88ac;col=529818;td=5cf388;chd=529808;offset=0;cdOffset=0;validated-hierarchy; map:55839
DATA_CHS_1_1_COMPGEN(0x00929808, "t_script_action_factory<44>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0CM@@@;vft=4f88ac;col=529818;td=5cf388;chd=529808;offset=0;cdOffset=0;validated-hierarchy; map:55840
DATA_CHS_1_1_COMPGEN(0x00929818, "const t_script_action_factory<44>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_set_player_message@@;bcd=529830;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55841
DATA_CHS_1_1_COMPGEN(0x00929830, "t_script_set_player_message::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_set_loss_condition_text@@;bcd=529848;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55842
DATA_CHS_1_1_COMPGEN(0x00929848, "t_script_set_loss_condition_text::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0CM@Vt_script_set_loss_condition_text@@@@;bcd=529860;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55843
DATA_CHS_1_1_COMPGEN(0x00929860, "t_script_action_base<44, t_script_set_loss_condition_text>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0CM@@@;bcd=529878;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55844
DATA_CHS_1_1_COMPGEN(0x00929878, "t_script_action<44>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0CM@@@;vft=4f88b4;col=5298c8;td=5cf468;chd=5298b8;offset=0;cdOffset=0;validated-hierarchy; map:55845
DATA_CHS_1_1_COMPGEN(0x00929890, "t_script_action<44>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0CM@@@;vft=4f88b4;col=5298c8;td=5cf468;chd=5298b8;offset=0;cdOffset=0;validated-hierarchy; map:55846
DATA_CHS_1_1_COMPGEN(0x009298b8, "t_script_action<44>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0CM@@@;vft=4f88b4;col=5298c8;td=5cf468;chd=5298b8;offset=0;cdOffset=0;validated-hierarchy; map:55847
DATA_CHS_1_1_COMPGEN(0x009298c8, "const t_script_action<44>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55848
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<44, t_script_set_loss_condition_text>::`RTTI Base Class Array'")

// name:A; map symbol; map:55849
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<44, t_script_set_loss_condition_text>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55850
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<44, t_script_set_loss_condition_text>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55851
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_set_loss_condition_text::`RTTI Base Class Array'")

// name:A; map symbol; map:55852
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_set_loss_condition_text::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55853
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_set_loss_condition_text::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55854
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_set_player_message::`RTTI Base Class Array'")

// name:A; map symbol; map:55855
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_set_player_message::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55856
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_set_player_message::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0CN@@@;bcd=529920;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55857
DATA_CHS_1_1_COMPGEN(0x00929920, "t_script_action_factory<45>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0CN@@@;vft=4f8924;col=529958;td=5cf490;chd=529948;offset=0;cdOffset=0;validated-hierarchy; map:55858
DATA_CHS_1_1_COMPGEN(0x00929938, "t_script_action_factory<45>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0CN@@@;vft=4f8924;col=529958;td=5cf490;chd=529948;offset=0;cdOffset=0;validated-hierarchy; map:55859
DATA_CHS_1_1_COMPGEN(0x00929948, "t_script_action_factory<45>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0CN@@@;vft=4f8924;col=529958;td=5cf490;chd=529948;offset=0;cdOffset=0;validated-hierarchy; map:55860
DATA_CHS_1_1_COMPGEN(0x00929958, "const t_script_action_factory<45>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0CN@Vt_script_set_player_message@@@@;bcd=529970;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55861
DATA_CHS_1_1_COMPGEN(0x00929970, "t_script_action_base<45, t_script_set_player_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0CN@@@;bcd=529988;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55862
DATA_CHS_1_1_COMPGEN(0x00929988, "t_script_action<45>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0CN@@@;vft=4f892c;col=5299d0;td=5cf510;chd=5299c0;offset=0;cdOffset=0;validated-hierarchy; map:55863
DATA_CHS_1_1_COMPGEN(0x009299a0, "t_script_action<45>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0CN@@@;vft=4f892c;col=5299d0;td=5cf510;chd=5299c0;offset=0;cdOffset=0;validated-hierarchy; map:55864
DATA_CHS_1_1_COMPGEN(0x009299c0, "t_script_action<45>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0CN@@@;vft=4f892c;col=5299d0;td=5cf510;chd=5299c0;offset=0;cdOffset=0;validated-hierarchy; map:55865
DATA_CHS_1_1_COMPGEN(0x009299d0, "const t_script_action<45>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55866
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<45, t_script_set_player_message>::`RTTI Base Class Array'")

// name:A; map symbol; map:55867
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<45, t_script_set_player_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55868
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<45, t_script_set_player_message>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0CP@@@;bcd=5299e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55869
DATA_CHS_1_1_COMPGEN(0x009299e8, "t_script_action_factory<47>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0CP@@@;vft=4f8964;col=529a20;td=5cf538;chd=529a10;offset=0;cdOffset=0;validated-hierarchy; map:55870
DATA_CHS_1_1_COMPGEN(0x00929a00, "t_script_action_factory<47>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0CP@@@;vft=4f8964;col=529a20;td=5cf538;chd=529a10;offset=0;cdOffset=0;validated-hierarchy; map:55871
DATA_CHS_1_1_COMPGEN(0x00929a10, "t_script_action_factory<47>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0CP@@@;vft=4f8964;col=529a20;td=5cf538;chd=529a10;offset=0;cdOffset=0;validated-hierarchy; map:55872
DATA_CHS_1_1_COMPGEN(0x00929a20, "const t_script_action_factory<47>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_set_win_condition_text@@;bcd=529a38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55873
DATA_CHS_1_1_COMPGEN(0x00929a38, "t_script_set_win_condition_text::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0CP@Vt_script_set_win_condition_text@@@@;bcd=529a50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55874
DATA_CHS_1_1_COMPGEN(0x00929a50, "t_script_action_base<47, t_script_set_win_condition_text>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0CP@@@;bcd=529a68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55875
DATA_CHS_1_1_COMPGEN(0x00929a68, "t_script_action<47>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0CP@@@;vft=4f896c;col=529ab8;td=5cf5e8;chd=529aa8;offset=0;cdOffset=0;validated-hierarchy; map:55876
DATA_CHS_1_1_COMPGEN(0x00929a80, "t_script_action<47>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0CP@@@;vft=4f896c;col=529ab8;td=5cf5e8;chd=529aa8;offset=0;cdOffset=0;validated-hierarchy; map:55877
DATA_CHS_1_1_COMPGEN(0x00929aa8, "t_script_action<47>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0CP@@@;vft=4f896c;col=529ab8;td=5cf5e8;chd=529aa8;offset=0;cdOffset=0;validated-hierarchy; map:55878
DATA_CHS_1_1_COMPGEN(0x00929ab8, "const t_script_action<47>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55879
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<47, t_script_set_win_condition_text>::`RTTI Base Class Array'")

// name:A; map symbol; map:55880
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<47, t_script_set_win_condition_text>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55881
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<47, t_script_set_win_condition_text>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55882
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_set_win_condition_text::`RTTI Base Class Array'")

// name:A; map symbol; map:55883
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_set_win_condition_text::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55884
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_set_win_condition_text::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0DA@@@;bcd=529ad0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55885
DATA_CHS_1_1_COMPGEN(0x00929ad0, "t_script_action_factory<48>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0DA@@@;vft=4f89a4;col=529b08;td=5cf610;chd=529af8;offset=0;cdOffset=0;validated-hierarchy; map:55886
DATA_CHS_1_1_COMPGEN(0x00929ae8, "t_script_action_factory<48>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0DA@@@;vft=4f89a4;col=529b08;td=5cf610;chd=529af8;offset=0;cdOffset=0;validated-hierarchy; map:55887
DATA_CHS_1_1_COMPGEN(0x00929af8, "t_script_action_factory<48>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0DA@@@;vft=4f89a4;col=529b08;td=5cf610;chd=529af8;offset=0;cdOffset=0;validated-hierarchy; map:55888
DATA_CHS_1_1_COMPGEN(0x00929b08, "const t_script_action_factory<48>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0DA@Vt_script_set_player_message@@@@;bcd=529b20;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55889
DATA_CHS_1_1_COMPGEN(0x00929b20, "t_script_action_base<48, t_script_set_player_message>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0DA@@@;bcd=529b38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55890
DATA_CHS_1_1_COMPGEN(0x00929b38, "t_script_action<48>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0DA@@@;vft=4f89ac;col=529b80;td=5cf690;chd=529b70;offset=0;cdOffset=0;validated-hierarchy; map:55891
DATA_CHS_1_1_COMPGEN(0x00929b50, "t_script_action<48>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0DA@@@;vft=4f89ac;col=529b80;td=5cf690;chd=529b70;offset=0;cdOffset=0;validated-hierarchy; map:55892
DATA_CHS_1_1_COMPGEN(0x00929b70, "t_script_action<48>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0DA@@@;vft=4f89ac;col=529b80;td=5cf690;chd=529b70;offset=0;cdOffset=0;validated-hierarchy; map:55893
DATA_CHS_1_1_COMPGEN(0x00929b80, "const t_script_action<48>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55894
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<48, t_script_set_player_message>::`RTTI Base Class Array'")

// name:A; map symbol; map:55895
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<48, t_script_set_player_message>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55896
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<48, t_script_set_player_message>::`RTTI Complete Object Locator'")

// === .data (15 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0CM@@@;td=5cf388;validated-header; map:59438
DATA_CHS_1_1_COMPGEN(0x009cf388, "t_script_action_factory<44> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_set_player_message@@;td=5cf3b8;validated-header; map:59439
DATA_CHS_1_1_COMPGEN(0x009cf3b8, "t_script_set_player_message `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_set_loss_condition_text@@;td=5cf3e8;validated-header; map:59440
DATA_CHS_1_1_COMPGEN(0x009cf3e8, "t_script_set_loss_condition_text `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0CM@Vt_script_set_loss_condition_text@@@@;td=5cf418;validated-header; map:59441
DATA_CHS_1_1_COMPGEN(0x009cf418, "t_script_action_base<44, t_script_set_loss_condition_text> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0CM@@@;td=5cf468;validated-header; map:59442
DATA_CHS_1_1_COMPGEN(0x009cf468, "t_script_action<44> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0CN@@@;td=5cf490;validated-header; map:59443
DATA_CHS_1_1_COMPGEN(0x009cf490, "t_script_action_factory<45> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0CN@Vt_script_set_player_message@@@@;td=5cf4c0;validated-header; map:59444
DATA_CHS_1_1_COMPGEN(0x009cf4c0, "t_script_action_base<45, t_script_set_player_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0CN@@@;td=5cf510;validated-header; map:59445
DATA_CHS_1_1_COMPGEN(0x009cf510, "t_script_action<45> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0CP@@@;td=5cf538;validated-header; map:59446
DATA_CHS_1_1_COMPGEN(0x009cf538, "t_script_action_factory<47> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_set_win_condition_text@@;td=5cf568;validated-header; map:59447
DATA_CHS_1_1_COMPGEN(0x009cf568, "t_script_set_win_condition_text `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0CP@Vt_script_set_win_condition_text@@@@;td=5cf598;validated-header; map:59448
DATA_CHS_1_1_COMPGEN(0x009cf598, "t_script_action_base<47, t_script_set_win_condition_text> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0CP@@@;td=5cf5e8;validated-header; map:59449
DATA_CHS_1_1_COMPGEN(0x009cf5e8, "t_script_action<47> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0DA@@@;td=5cf610;validated-header; map:59450
DATA_CHS_1_1_COMPGEN(0x009cf610, "t_script_action_factory<48> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0DA@Vt_script_set_player_message@@@@;td=5cf640;validated-header; map:59451
DATA_CHS_1_1_COMPGEN(0x009cf640, "t_script_action_base<48, t_script_set_player_message> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0DA@@@;td=5cf690;validated-header; map:59452
DATA_CHS_1_1_COMPGEN(0x009cf690, "t_script_action<48> `RTTI Type Descriptor'")
