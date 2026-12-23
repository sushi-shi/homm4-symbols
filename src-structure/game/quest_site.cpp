// quest_site.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\quest_site.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 336/800 (A:298 B:37 C:1); unaccounted 464; skipped std 7.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (460 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63617; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00771ba0, 0x15, STATIC_INIT_DISPATCH, "quest_site#1")

// name:C; dyninit; see ledger; map:63618
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "quest_site#1")

// confidence:B; dyninit-init; owner-conf-B; map:63619; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00771bc0, 0x1c, STATIC_INIT_DISPATCH, g_quest_gate_registration)

// name:B; dyninit; see ledger; map:63620
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_quest_gate_registration)

// confidence:B; dyninit-init; owner-conf-B; map:63621; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00771be0, 0x1c, STATIC_INIT_DISPATCH, g_quest_guard_registration)

// name:B; dyninit; see ledger; map:63622
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_quest_guard_registration)

// confidence:B; dyninit-init; owner-conf-B; map:63623; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00771c00, 0x1c, STATIC_INIT_DISPATCH, g_seers_hut_registration)

// name:B; dyninit; see ledger; map:63624
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_seers_hut_registration)

// confidence:A; read; stores vftable t_quest_origin_site, creates the empty t_script_action<42> at +0x48 and t_script_boolean_expression<5> at +0x4c and the four strings +0x50, +0x60, +0x70, +0x84; ret 8 with the virtual base flag; map:32400
VA_CHS_1_1(0x00771c20, 0x1ff)
t_quest_origin_site::t_quest_origin_site(t_stationary_adventure_object const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32401
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_boolean_expression const& t_quest_origin_site::get_completion_condition() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32402
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_action const& t_quest_origin_site::get_triggered_script() const
{
    // Body unavailable.
}

// confidence:A; read; version 0-2: reads four strings, the visited bits +0x94, a ushort script version returned through the int pointer, then reconstructs action +0x48 and condition +0x4c; ret 0xc; map:32403
VA_CHS_1_1(0x007720f0, 0x27c)
bool t_quest_origin_site::read_version(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    int* arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32404
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_quest_origin_site::read_data(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads the four strings, then reconstruct_from_map for the action +0x48 and the condition +0x4c; called by the read_from_map of gate, guard and hut; map:32405
VA_CHS_1_1(0x00772370, 0x199)
bool t_quest_origin_site::read_from_map_impl(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; writes a version, the four strings with ushort lengths, the visited bits and the script version, then calls write of +0x48 and +0x4c; called by the three write methods; map:32406
VA_CHS_1_1(0x00772510, 0x26d)
bool t_quest_origin_site::write_impl(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32407
VA_CHS_1_1(0x00772780, 0x70)
void t_quest_origin_site::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:32408
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_quest_origin_site::set_visited(t_player_color arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:32409
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_quest_origin_site::get_visited(t_player_color arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32410
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_quest_origin_site::set_completed(t_player_color arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:32411
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_quest_origin_site::get_completed(t_player_color arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32412
VA_CHS_1_1(0x007727f0, 0x12e)
std::string t_quest_origin_site::get_name() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32413
VA_CHS_1_1(0x00772920, 0x25f)
void t_quest_origin_site::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 3: runs the script +0x48 with an army context, then calls on_initial_visit, on_complete, on_revisited or on_completed (slots 46, 44, 47, 45) by the visited and completed bits; map:32414
VA_CHS_1_1(0x00772b90, 0x3c5)
void t_quest_origin_site::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 46: shows the proposal text +0x60 with the dialog sound, sets the owner's visited bit +0x94 and adds the site to the player; map:32415
VA_CHS_1_1(0x00772f60, 0x2a0)
void t_quest_origin_site::on_initial_visit(
    t_army* arg_0,
    t_level_map_point_2d arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32416
VA_CHS_1_1(0x00773200, 0x85)
void t_quest_origin_site::on_complete(
    t_army* arg_0,
    t_level_map_point_2d arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32417
VA_CHS_1_1(0x00773290, 0x3)
void t_quest_origin_site::on_completed(
    t_army* arg_0,
    t_level_map_point_2d arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 47, called for a visited quest whose condition is false: shows the progress text +0x50 with the dialog sound; map:32418
VA_CHS_1_1(0x007732a0, 0x1db)
void t_quest_origin_site::on_revisited(
    t_army* arg_0,
    t_level_map_point_2d arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32419
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_quest_origin_site::is_completed(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32420
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_quest_gate::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32421
VA_CHS_1_1(0x00773480, 0x8a)
bool t_quest_gate::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32422
VA_CHS_1_1(0x00773510, 0x70)
bool t_quest_gate::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32423
VA_CHS_1_1(0x00773580, 0xd)
bool t_quest_gate::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32424
VA_CHS_1_1(0x00773590, 0x103)
bool t_quest_gate::blocks_army(t_creature_array const& arg_0, t_path_search_type arg_1) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32425
VA_CHS_1_1(0x007736a0, 0xd1)
bool t_quest_gate::is_triggered_by(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 38 of t_quest_gate: runs the script +0x48 with an army context, replaces it by an empty t_script_action<42> if removal is pending, returns true; map:32426
VA_CHS_1_1(0x00773780, 0x1af)
bool t_quest_gate::trigger_event(t_army& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls the t_quest_origin_site constructor, adds the string +0x98 and an empty t_script_action<42> at +0xa8, stores vftable t_quest_site; ret 8 with the virtual base flag; map:32427
VA_CHS_1_1(0x00773930, 0x126)
t_quest_site::t_quest_site(t_stationary_adventure_object const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32428
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_action const& t_quest_site::get_completion_script() const
{
    // Body unavailable.
}

// confidence:A; read; t_abstract_script_action::reconstruct(stream, version) stored as the completion script +0xa8, false if null; ret 8; map:32429
VA_CHS_1_1(0x00773bf0, 0xb4)
bool t_quest_site::read_completion_script(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; t_abstract_script_action::reconstruct_from_map(stream) stored as the completion script +0xa8, false if null; ret 4; map:32430
VA_CHS_1_1(0x00773cb0, 0xaf)
bool t_quest_site::read_completion_script_from_map(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; version 0-3: calls t_quest_origin_site::read_version, returns the script version through the int pointer, reads the string +0x98 and read_completion_script; called by the read methods of guard and hut; map:32431
VA_CHS_1_1(0x00773d60, 0xee)
bool t_quest_site::read_version(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1,
    int* arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32432
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_quest_site::read_data(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:32433
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_quest_site::read_from_map_impl(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32434
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_quest_site::write_impl(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32435
VA_CHS_1_1(0x00773e50, 0x192)
void t_quest_site::on_complete(
    t_army* arg_0,
    t_level_map_point_2d arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32436
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_quest_guard::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32437
VA_CHS_1_1(0x00773ff0, 0x6c)
bool t_quest_guard::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32438
VA_CHS_1_1(0x00774060, 0xc6)
bool t_quest_guard::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32439
VA_CHS_1_1(0x00774130, 0xbd)
bool t_quest_guard::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 44 of t_quest_guard: t_quest_site::on_complete, then removes chains and the object from the map if the owner's completed bit +0x80 is set; map:32440
VA_CHS_1_1(0x007741f0, 0x8a)
void t_quest_guard::on_complete(
    t_army* arg_0,
    t_level_map_point_2d arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32441
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_seers_hut::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32442
VA_CHS_1_1(0x00774280, 0xbc)
bool t_seers_hut::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32443
VA_CHS_1_1(0x00774340, 0xfd)
bool t_seers_hut::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32444
VA_CHS_1_1(0x00774440, 0x113)
bool t_seers_hut::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 45 of t_seers_hut: shows its own text +0xac in an ok dialog if it is not empty; ret 0x18; map:32445
VA_CHS_1_1(0x00774560, 0x10a)
void t_seers_hut::on_completed(
    t_army* arg_0,
    t_level_map_point_2d arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63625; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007751d0, 0x15a)
// quest_site$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:63627
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<42,t_script_sequence>::k_factory")

// name:C; dyninit; see ledger; map:63628
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<1,t_script_expression_day>::k_factory")

// name:C; dyninit; see ledger; map:63629
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<2,t_script_expression_day_of_week>::k_factory")

// name:C; dyninit; see ledger; map:63630
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<19,t_script_expression_week>::k_factory")

// name:C; dyninit; see ledger; map:63631
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<20,t_script_expression_week_of_month>::k_factory")

// name:C; dyninit; see ledger; map:63632
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_numeric_expression_base<9,t_script_expression_month>::k_factory")

// name:C; dyninit; see ledger; map:63633
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<22,t_script_expression_true>::k_factory")

// name:C; dyninit; see ledger; map:63634
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_boolean_expression_base<5,t_script_expression_false>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:63635; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007758d0, 0x5c)
// quest_site$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63636
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// quest_site$tatexit10
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63637
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// quest_site$tatexit11
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63638
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// quest_site$tatexit12
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32446
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<5>::t_script_boolean_expression<5>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32447
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<42>::t_script_action<42>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32448
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_script_action::add_icons(t_basic_dialog* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32449
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_sequence::executed_subaction(t_abstract_script_action const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32450
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_quest_origin_site)

// confidence:A; read; slot 0 of the t_quest_origin_site vftables: calls ~t_quest_origin_site 371f20 and the virtual base destructor at +0x9c, frees on bit 0; shares its body with map 32450; map:32451
VA_CHS_1_1_COMPGEN(0x00771ee0, 0x33, VECTOR_DELETING_DTOR, t_quest_origin_site)

// name:A; map symbol; map:32452
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression<5>")

// name:A; map symbol; map:32453
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<5>")

// name:A; map symbol; map:32454
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<5, t_script_expression_false>::t_script_boolean_expression_base<5, t_script_expression_false>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32455
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<42>")

// confidence:A; read; slot 0 of the t_script_action<42> vftable: calls its destructor 372080, frees on bit 0; shares its body with map 32455; map:32456
VA_CHS_1_1_COMPGEN(0x00772050, 0x1e, SCALAR_DELETING_DTOR, "t_script_action<42>")

// name:A; map symbol; map:32457
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<42, t_script_sequence>::t_script_action_base<42, t_script_sequence>()
{
    // Body unavailable.
}

// confidence:A; read; zeroes the reference count and the vector at +8, stores vftable t_script_sequence; the caller then stores t_script_action<42>; map:32458
VA_CHS_1_1(0x00771e20, 0x20)
t_script_sequence::t_script_sequence()
{
    // Body unavailable.
}

// name:A; map symbol; map:32459
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_action::~t_abstract_script_action()
{
    // Body unavailable.
}

// name:A; map symbol; map:32460
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_script_action::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32461
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_script_action::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32462
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_script_action::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32463
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_script_action::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32464
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_script_action::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32465
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_abstract_script_action)

// name:A; map symbol; map:32466
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_abstract_script_action)

// name:A; map symbol; map:32467
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_sequence)

// confidence:B; anchor; virtual; map:32468
VA_CHS_1_1_COMPGEN(0x00771e40, 0x1e, SCALAR_DELETING_DTOR, t_script_sequence)

// confidence:A; read; zeroes the count at +4 and leaves vftable t_abstract_script_action: its default constructor, called by create of actions 9, 27, 31, 20; map:32469
VA_CHS_1_1(0x0079c0f0, 0x10)
t_abstract_script_action::t_abstract_script_action()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_script_sequence deleting destructor: releases every counted action of the vector +8, frees it, resets to t_counted_object; map:32470
VA_CHS_1_1(0x00771e60, 0x7a)
t_script_sequence::~t_script_sequence()
{
    // Body unavailable.
}

// name:A; map symbol; map:32471
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_quest_origin_site::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the deleting destructor of t_quest_origin_site: destroys the strings +0x84, +0x70, +0x60, +0x50, releases +0x4c and +0x48, then ~t_adventure_object; map:32472
VA_CHS_1_1(0x00771f20, 0x12a)
t_quest_origin_site::~t_quest_origin_site()
{
    // Body unavailable.
}

// name:A; map symbol; map:32473
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<5>::~t_script_boolean_expression<5>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32474
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<5, t_script_expression_false>::~t_script_boolean_expression_base<5, t_script_expression_false>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32475
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<5, t_script_expression_false>")

// name:A; map symbol; map:32476
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<5, t_script_expression_false>")

// confidence:A; read; zeroes the reference count and stores vftable t_script_expression_false; the caller then stores t_script_boolean_expression<5>; map:32477
VA_CHS_1_1(0x00772070, 0x10)
t_script_expression_false::t_script_expression_false()
{
    // Body unavailable.
}

// name:A; map symbol; map:32478
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_false::~t_script_expression_false()
{
    // Body unavailable.
}

// confidence:A; read; called by slot 0 of the t_script_action<42> vftable: releases the counted actions of the vector +8 and frees it; map:32479
VA_CHS_1_1(0x00772080, 0x6c)
t_script_action<42>::~t_script_action<42>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32480
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<42, t_script_sequence>::~t_script_action_base<42, t_script_sequence>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32481
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<42, t_script_sequence>")

// name:A; map symbol; map:32482
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<42, t_script_sequence>")

// name:A; map symbol; map:32483
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_expression_false)

// name:A; map symbol; map:32484
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_expression_false)

// name:A; map symbol; map:32485
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_expression<t_abstract_script_boolean_expression>::t_script_simple_expression<t_abstract_script_boolean_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32486
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_expression<t_abstract_script_boolean_expression>::~t_script_simple_expression<t_abstract_script_boolean_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32487
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_simple_expression<t_abstract_script_boolean_expression>")

// name:A; map symbol; map:32488
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_simple_expression<t_abstract_script_boolean_expression>")

// confidence:A; read; zeroes the count and leaves vftable t_abstract_script_boolean_expression: its default constructor, called by create of 2, 20 and 21; map:32489
VA_CHS_1_1(0x0079f1d0, 0x10)
t_abstract_script_boolean_expression::t_abstract_script_boolean_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:32490
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_boolean_expression::~t_abstract_script_boolean_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:32491
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_abstract_script_boolean_expression)

// name:A; map symbol; map:32492
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_abstract_script_boolean_expression)

// confidence:A; read; no argument, zeroes the count, leaves vftable t_abstract_script_expression_base<boolean>: its default constructor, called by create of 3, 0, 14, 4, 11, 6, 12, 7; map:32493
VA_CHS_1_1(0x007a7890, 0x10)
t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>::t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32494
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>")

// name:A; map symbol; map:32495
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>")

// name:A; map symbol; map:32496
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_quest_origin_site::get_site_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32497
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_expression_context_army::t_expression_context_army(t_script_context_army const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32498
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_quest_origin_site::get_proposal_message() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32499
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_player::inc_quests_completed()
{
    // Body unavailable.
}

// name:A; map symbol; map:32500
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_quest_origin_site::get_progress_message() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32501
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_expression_context_army::t_expression_context_army(
    t_adventure_map const* arg_0,
    t_creature_array const* arg_1,
    t_player const* arg_2,
    t_creature_array const* arg_3,
    t_player const* arg_4,
    t_adv_map_point const* arg_5
)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:32502
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int quest_gate_details::to_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:32503
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_quest_gate>::~t_counted_ptr<t_quest_gate>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32504
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_quest_site)

// confidence:A; read; slot 0 of the t_quest_site vftables: calls ~t_quest_site 373aa0 and the virtual base destructor at +0xb0, frees on bit 0; shares its body with map 32504; map:32505
VA_CHS_1_1_COMPGEN(0x00773a60, 0x33, VECTOR_DELETING_DTOR, t_quest_site)

// name:A; map symbol; map:32506
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_quest_site::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_quest_site deleting destructor: releases the completion script +0xa8 and the string +0x98, then the inlined ~t_quest_origin_site; map:32507
VA_CHS_1_1(0x00773aa0, 0x14d)
t_quest_site::~t_quest_site()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:32508
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int quest_site_details::to_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:32509
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_quest_site::get_completion_question() const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:32510
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int quest_guard_details::to_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32511
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int seers_hut_details::to_base_map_format_version(int arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:32512
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>::~t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32518
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_action>& t_counted_ptr<t_abstract_script_action>::operator=(
    t_counted_ptr<t_abstract_script_action> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32519
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_action>& t_counted_ptr<t_abstract_script_action>::operator=(
    t_abstract_script_action* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32520
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_action& t_counted_ptr<t_abstract_script_action>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32521
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_boolean_expression* t_counted_ptr<t_abstract_script_boolean_expression>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32522
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_boolean_expression>& t_counted_ptr<t_abstract_script_boolean_expression>::operator=(
    t_counted_ptr<t_abstract_script_boolean_expression> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32523
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_boolean_expression& t_counted_ptr<t_abstract_script_boolean_expression>::operator*() const
{
    // Body unavailable.
}

// confidence:A; read; slots 3 and 5 of the expression vftables: calls evaluate(global) in slot 2 with the map at context +0x18; quest sites call slot 3 with their army context, town is the other context with that layout; shares its body with map 32527,32604,32606; map:32524
VA_CHS_1_1(0x00774670, 0x18)
bool t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>::evaluate(
    t_expression_context_army const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32525
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_expression_context_global::t_expression_context_global(t_adventure_map const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of the expression vftables: calls evaluate(global) in slot 2 with the map at context +0, and only the object context (map, object) starts with the map; shares its body with map 32605; map:32526
VA_CHS_1_1(0x00774690, 0x17)
bool t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>::evaluate(
    t_expression_context_object const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32527
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>::evaluate(
    t_expression_context_town const& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6 of the expression vftables: calls evaluate(global) in slot 2 with the map at context +0x1c, the army layout moved by the leading hero pointer; shares its body with map 32607; map:32528
VA_CHS_1_1(0x007746b0, 0x18)
bool t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>::evaluate(
    t_expression_context_hero const& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<42>: new 0x18 bytes, t_script_sequence copy constructor, stores vftable t_script_action<42>, returns a counted pointer; map:32529
VA_CHS_1_1(0x007746d0, 0x72)
t_counted_ptr<t_abstract_script_action> t_script_action_base<42, t_script_sequence>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32530
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<42, t_script_sequence>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32531
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_simple_expression<t_abstract_script_boolean_expression>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32532
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_simple_expression<t_abstract_script_boolean_expression>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of the constant boolean expressions 5 and 22, pure in the base: writes the type's name from the boolean keyword map as a ushort length and characters; map:32533
VA_CHS_1_1(0x00774750, 0x6e)
bool t_script_simple_expression<t_abstract_script_boolean_expression>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32534
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<5> and slot 0 of its factory: new 8 bytes with vftable t_script_boolean_expression<5>, returns a counted pointer; shares its body with map 32739; map:32535
VA_CHS_1_1(0x007747c0, 0x3b)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<5, t_script_expression_false>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32536
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<5, t_script_expression_false>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32537
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_quest_gate>::t_object_registration<t_quest_gate>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32538
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_quest_guard>::t_object_registration<t_quest_guard>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32539
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_seers_hut>::t_object_registration<t_seers_hut>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32540
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_quest_gate>::t_counted_ptr<t_quest_gate>(t_quest_gate* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32542
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<42>::t_script_action<42>(t_script_action<42> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32543
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<5>::t_script_boolean_expression<5>(t_script_boolean_expression<5> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32544
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_quest_gate>::t_object_factory<t_quest_gate>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_quest_gate>: new 0xa8 bytes, builds a t_quest_origin_site from a temporary object and stores vftable t_quest_gate; map:32545
VA_CHS_1_1(0x00774800, 0x1bf)
t_stationary_adventure_object* t_object_factory<t_quest_gate>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32546
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quest_gate::t_quest_gate(t_stationary_adventure_object const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32547
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_quest_gate)

// confidence:A; read; slot 0 of the t_quest_gate vftables: calls ~t_quest_gate 374a00 and the virtual base destructor at +0x9c, frees on bit 0; shares its body with map 32547; map:32548
VA_CHS_1_1_COMPGEN(0x007749c0, 0x33, SCALAR_DELETING_DTOR, t_quest_gate)

// name:A; map symbol; map:32549
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_quest_gate::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_quest_gate deleting destructor: the inlined ~t_quest_origin_site with its strings and the counted pointers +0x4c and +0x48; map:32550
VA_CHS_1_1(0x00774a00, 0x106)
t_quest_gate::~t_quest_gate()
{
    // Body unavailable.
}

// name:A; map symbol; map:32551
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_quest_guard>::t_object_factory<t_quest_guard>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_quest_guard>: new 0xbc bytes, t_quest_site constructor, stores vftable t_quest_guard; map:32552
VA_CHS_1_1(0x00774b10, 0x1bf)
t_stationary_adventure_object* t_object_factory<t_quest_guard>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32553
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_quest_guard::t_quest_guard(t_stationary_adventure_object const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32554
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_quest_guard)

// confidence:A; read; slot 0 of the t_quest_guard vftables: calls ~t_quest_guard 374d10 and the virtual base destructor at +0xb0, frees on bit 0; shares its body with map 32554; map:32555
VA_CHS_1_1_COMPGEN(0x00774cd0, 0x33, SCALAR_DELETING_DTOR, t_quest_guard)

// name:A; map symbol; map:32556
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_quest_guard::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_quest_guard deleting destructor: the inlined ~t_quest_site with completion script +0xa8 and string +0x98; map:32557
VA_CHS_1_1(0x00774d10, 0x123)
t_quest_guard::~t_quest_guard()
{
    // Body unavailable.
}

// name:A; map symbol; map:32558
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_seers_hut>::t_object_factory<t_seers_hut>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_seers_hut>: new 0xcc bytes, t_quest_site constructor, empty string +0xac, stores vftable t_seers_hut; map:32559
VA_CHS_1_1(0x00774e40, 0x1e6)
t_stationary_adventure_object* t_object_factory<t_seers_hut>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32560
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_seers_hut::t_seers_hut(t_stationary_adventure_object const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32561
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_seers_hut)

// confidence:A; read; slot 0 of the t_seers_hut vftables: calls ~t_seers_hut 375070 and the virtual base destructor at +0xc0, frees on bit 0; shares its body with map 32561; map:32562
VA_CHS_1_1_COMPGEN(0x00775030, 0x33, VECTOR_DELETING_DTOR, t_seers_hut)

// name:A; map symbol; map:32563
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_seers_hut::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_seers_hut deleting destructor: frees its string +0xac, then the inlined ~t_quest_site; map:32564
VA_CHS_1_1(0x00775070, 0x154)
t_seers_hut::~t_seers_hut()
{
    // Body unavailable.
}

// name:A; map symbol; map:32565
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_abstract_script_action>")

// name:A; map symbol; map:32566
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<42, t_script_sequence>::t_script_action_base<42, t_script_sequence>(
    t_script_action_base<42, t_script_sequence> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32567
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<5, t_script_expression_false>::t_script_boolean_expression_base<5, t_script_expression_false>(
    t_script_boolean_expression_base<5, t_script_expression_false> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32568
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_false::t_script_expression_false(t_script_expression_false const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32569
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_expression<t_abstract_script_boolean_expression>::t_script_simple_expression<t_abstract_script_boolean_expression>(
    t_script_simple_expression<t_abstract_script_boolean_expression> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; ret 4, zeroes the count, leaves vftable t_abstract_script_boolean_expression: its copy constructor, called by seven binary clones; map:32570
VA_CHS_1_1(0x007aa210, 0x12)
t_abstract_script_boolean_expression::t_abstract_script_boolean_expression(
    t_abstract_script_boolean_expression const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; ret 4, ignores the source, zeroes the count, leaves vftable t_abstract_script_expression_base<boolean>: its copy constructor, called by clone of <13>; map:32571
VA_CHS_1_1(0x007a9cf0, 0x12)
t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>::t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>(
    t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool> const& arg_0
)
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:32572
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<42,t_script_sequence>::k_factory")

// name:A; dyninit; see ledger; map:32573
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<1,t_script_expression_day>::k_factory")

// name:A; dyninit; see ledger; map:32574
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<2,t_script_expression_day_of_week>::k_factory")

// name:A; dyninit; see ledger; map:32575
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<19,t_script_expression_week>::k_factory")

// name:A; dyninit; see ledger; map:32576
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<20,t_script_expression_week_of_month>::k_factory")

// name:A; dyninit; see ledger; map:32577
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_numeric_expression_base<9,t_script_expression_month>::k_factory")

// name:A; dyninit; see ledger; map:32578
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<22,t_script_expression_true>::k_factory")

// name:A; dyninit; see ledger; map:32579
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_boolean_expression_base<5,t_script_expression_false>::k_factory")

// name:A; dyninit; see ledger; map:32580
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<5,t_script_expression_false>::k_factory")

// name:A; dyninit; see ledger; map:32581
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_boolean_expression_base<22,t_script_expression_true>::k_factory")

// name:A; dyninit; see ledger; map:32582
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<9,t_script_expression_month>::k_factory")

// name:A; dyninit; see ledger; map:32583
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<20,t_script_expression_week_of_month>::k_factory")

// name:A; dyninit; see ledger; map:32584
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<19,t_script_expression_week>::k_factory")

// name:A; dyninit; see ledger; map:32585
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<2,t_script_expression_day_of_week>::k_factory")

// name:A; dyninit; see ledger; map:32586
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_numeric_expression_base<1,t_script_expression_day>::k_factory")

// name:A; dyninit; see ledger; map:32587
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<42,t_script_sequence>::k_factory")

// name:A; map symbol; map:32588
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<42>::~t_script_action_factory<42>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32589
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_action::t_factory::~t_factory()
{
    // Body unavailable.
}

// name:A; map symbol; map:32590
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<1>::~t_script_numeric_expression_factory<1>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32591
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<2>::~t_script_numeric_expression_factory<2>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32592
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<19>::~t_script_numeric_expression_factory<19>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32593
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<20>::~t_script_numeric_expression_factory<20>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32594
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_factory<9>::~t_script_numeric_expression_factory<9>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32595
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<22>::~t_script_boolean_expression_factory<22>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32596
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_factory<5>::~t_script_boolean_expression_factory<5>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32597
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_expression_factory<t_abstract_script_numeric_expression>::~t_abstract_script_expression_factory<t_abstract_script_numeric_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32598
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_expression_factory<t_abstract_script_boolean_expression>::~t_abstract_script_expression_factory<t_abstract_script_boolean_expression>(

)
{
    // Body unavailable.
}

// confidence:A; read; passes type 42 (0x2a) to the t_factory constructor and stores vftable t_script_action_factory<42>; map:32599
VA_CHS_1_1(0x00775430, 0x14)
t_script_action_factory<42>::t_script_action_factory<42>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:32600
VA_CHS_1_1(0x00775450, 0x47)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<42>::create() const
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_numeric_expression_factory<1> and registers itself for type 1; map:32601
VA_CHS_1_1(0x007754a0, 0x49)
t_script_numeric_expression_factory<1>::t_script_numeric_expression_factory<1>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32602
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<1>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32603
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<1>::t_script_numeric_expression<1>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32604
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>::evaluate(
    t_expression_context_army const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32605
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>::evaluate(
    t_expression_context_object const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32606
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>::evaluate(
    t_expression_context_town const& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32607
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>::evaluate(
    t_expression_context_hero const& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; returns true with two arguments in slots 8 and 9 (read, read_from_map) of all constant numeric and boolean expressions; emitted between the numeric factory<1> and numeric write; shares its body with map 32609,32531,32532; map:32608
VA_CHS_1_1(0x007754f0, 0x5)
bool t_script_simple_expression<t_abstract_script_numeric_expression>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32609
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_simple_expression<t_abstract_script_numeric_expression>::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 10 of the five constant numeric expressions, pure in the base: writes the type's name from the numeric keyword map 3a4d30 as a ushort length and characters; map:32610
VA_CHS_1_1(0x00775500, 0x6e)
bool t_script_simple_expression<t_abstract_script_numeric_expression>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32611
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
) const
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<1> and slot 0 of its factory: new 8 bytes with that vftable, returns a counted pointer; stands behind the numeric write; shares its body with map 32602; map:32612
VA_CHS_1_1(0x00775570, 0x3b)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<1, t_script_expression_day>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32613
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<1, t_script_expression_day>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32614
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<1>::t_script_numeric_expression<1>(t_script_numeric_expression<1> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32615
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression<1>")

// name:A; map symbol; map:32616
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<1>")

// name:A; map symbol; map:32617
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<1, t_script_expression_day>::t_script_numeric_expression_base<1, t_script_expression_day>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32618
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<1, t_script_expression_day>::t_script_numeric_expression_base<1, t_script_expression_day>(
    t_script_numeric_expression_base<1, t_script_expression_day> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32619
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<1>::~t_script_numeric_expression<1>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32620
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<1, t_script_expression_day>::~t_script_numeric_expression_base<1, t_script_expression_day>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32621
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<1, t_script_expression_day>")

// name:A; map symbol; map:32622
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<1, t_script_expression_day>")

// name:A; map symbol; map:32623
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_day::t_script_expression_day()
{
    // Body unavailable.
}

// name:A; map symbol; map:32624
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_day::~t_script_expression_day()
{
    // Body unavailable.
}

// name:A; map symbol; map:32625
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_day::t_script_expression_day(t_script_expression_day const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32626
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_expression_day)

// name:A; map symbol; map:32627
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_expression_day)

// name:A; map symbol; map:32628
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_expression<t_abstract_script_numeric_expression>::t_script_simple_expression<t_abstract_script_numeric_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32629
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_expression<t_abstract_script_numeric_expression>::~t_script_simple_expression<t_abstract_script_numeric_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32630
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_simple_expression<t_abstract_script_numeric_expression>::t_script_simple_expression<t_abstract_script_numeric_expression>(
    t_script_simple_expression<t_abstract_script_numeric_expression> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32631
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_simple_expression<t_abstract_script_numeric_expression>")

// name:A; map symbol; map:32632
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_simple_expression<t_abstract_script_numeric_expression>")

// name:A; map symbol; map:32633
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_numeric_expression::t_abstract_script_numeric_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:32634
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_numeric_expression::~t_abstract_script_numeric_expression()
{
    // Body unavailable.
}

// name:A; map symbol; map:32635
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>::~t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32636
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>")

// name:A; map symbol; map:32637
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>")

// confidence:A; read; ret 4, zeroes the count, leaves vftable t_abstract_script_numeric_expression: its copy constructor, called by the five binary clones; map:32638
VA_CHS_1_1(0x0079e150, 0x12)
t_abstract_script_numeric_expression::t_abstract_script_numeric_expression(
    t_abstract_script_numeric_expression const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32639
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_abstract_script_numeric_expression)

// name:A; map symbol; map:32640
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_abstract_script_numeric_expression)

// confidence:A; read; no argument, zeroes the count, leaves vftable t_abstract_script_expression_base<numeric>: its default constructor, called by create of 12, 8, 15, 3, 14; map:32641
VA_CHS_1_1(0x0079e140, 0x10)
t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>::t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>(

)
{
    // Body unavailable.
}

// confidence:A; read; ret 4, ignores the source, zeroes the count, leaves vftable t_abstract_script_expression_base<numeric>: its copy constructor, called by clone of <10>; map:32642
VA_CHS_1_1(0x0079db90, 0x12)
t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>::t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>(
    t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_script_numeric_expression_factory<2> and registers itself for type 2; map:32643
VA_CHS_1_1(0x007755b0, 0x49)
t_script_numeric_expression_factory<2>::t_script_numeric_expression_factory<2>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32644
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<2>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32645
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<2>::t_script_numeric_expression<2>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<2> and slot 0 of its factory: new 8 bytes with that vftable, returns a counted pointer; shares its body with map 32644; map:32646
VA_CHS_1_1(0x00775600, 0x3b)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<2, t_script_expression_day_of_week>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32647
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<2, t_script_expression_day_of_week>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32648
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<2>::t_script_numeric_expression<2>(t_script_numeric_expression<2> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32649
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<2>")

// name:A; map symbol; map:32650
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression<2>")

// name:A; map symbol; map:32651
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<2, t_script_expression_day_of_week>::t_script_numeric_expression_base<2, t_script_expression_day_of_week>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32652
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<2, t_script_expression_day_of_week>::t_script_numeric_expression_base<2, t_script_expression_day_of_week>(
    t_script_numeric_expression_base<2, t_script_expression_day_of_week> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32653
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<2>::~t_script_numeric_expression<2>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32654
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<2, t_script_expression_day_of_week>::~t_script_numeric_expression_base<2, t_script_expression_day_of_week>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32655
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<2, t_script_expression_day_of_week>")

// name:A; map symbol; map:32656
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<2, t_script_expression_day_of_week>")

// name:A; map symbol; map:32657
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_day_of_week::t_script_expression_day_of_week()
{
    // Body unavailable.
}

// name:A; map symbol; map:32658
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_day_of_week::~t_script_expression_day_of_week()
{
    // Body unavailable.
}

// name:A; map symbol; map:32659
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_day_of_week::t_script_expression_day_of_week(t_script_expression_day_of_week const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32660
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_expression_day_of_week)

// name:A; map symbol; map:32661
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_expression_day_of_week)

// confidence:A; read; stores vftable t_script_numeric_expression_factory<19> and registers itself for type 0x13; map:32662
VA_CHS_1_1(0x00775640, 0x49)
t_script_numeric_expression_factory<19>::t_script_numeric_expression_factory<19>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32663
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<19>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32664
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<19>::t_script_numeric_expression<19>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<19> and slot 0 of its factory: new 8 bytes with that vftable, returns a counted pointer; shares its body with map 32663; map:32665
VA_CHS_1_1(0x00775690, 0x3b)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<19, t_script_expression_week>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32666
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<19, t_script_expression_week>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32667
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<19>::t_script_numeric_expression<19>(t_script_numeric_expression<19> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32668
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<19>")

// name:A; map symbol; map:32669
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression<19>")

// name:A; map symbol; map:32670
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<19, t_script_expression_week>::t_script_numeric_expression_base<19, t_script_expression_week>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32671
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<19, t_script_expression_week>::t_script_numeric_expression_base<19, t_script_expression_week>(
    t_script_numeric_expression_base<19, t_script_expression_week> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32672
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<19>::~t_script_numeric_expression<19>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32673
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<19, t_script_expression_week>::~t_script_numeric_expression_base<19, t_script_expression_week>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32674
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<19, t_script_expression_week>")

// name:A; map symbol; map:32675
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<19, t_script_expression_week>")

// name:A; map symbol; map:32676
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_week::t_script_expression_week()
{
    // Body unavailable.
}

// name:A; map symbol; map:32677
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_week::~t_script_expression_week()
{
    // Body unavailable.
}

// name:A; map symbol; map:32678
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_week::t_script_expression_week(t_script_expression_week const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32679
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_expression_week)

// name:A; map symbol; map:32680
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_expression_week)

// confidence:A; read; stores vftable t_script_numeric_expression_factory<20> and registers itself for type 0x14; map:32681
VA_CHS_1_1(0x007756d0, 0x49)
t_script_numeric_expression_factory<20>::t_script_numeric_expression_factory<20>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<20>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32683
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<20>::t_script_numeric_expression<20>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<20> and slot 0 of its factory: new 8 bytes with that vftable, returns a counted pointer; shares its body with map 32682; map:32684
VA_CHS_1_1(0x00775720, 0x3b)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<20, t_script_expression_week_of_month>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32685
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<20, t_script_expression_week_of_month>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32686
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<20>::t_script_numeric_expression<20>(t_script_numeric_expression<20> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32687
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<20>")

// name:A; map symbol; map:32688
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression<20>")

// name:A; map symbol; map:32689
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<20, t_script_expression_week_of_month>::t_script_numeric_expression_base<20, t_script_expression_week_of_month>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32690
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<20, t_script_expression_week_of_month>::t_script_numeric_expression_base<20, t_script_expression_week_of_month>(
    t_script_numeric_expression_base<20, t_script_expression_week_of_month> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32691
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<20>::~t_script_numeric_expression<20>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32692
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<20, t_script_expression_week_of_month>::~t_script_numeric_expression_base<20, t_script_expression_week_of_month>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32693
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<20, t_script_expression_week_of_month>")

// name:A; map symbol; map:32694
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<20, t_script_expression_week_of_month>")

// name:A; map symbol; map:32695
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_week_of_month::t_script_expression_week_of_month()
{
    // Body unavailable.
}

// name:A; map symbol; map:32696
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_week_of_month::~t_script_expression_week_of_month()
{
    // Body unavailable.
}

// name:A; map symbol; map:32697
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_week_of_month::t_script_expression_week_of_month(
    t_script_expression_week_of_month const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32698
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_expression_week_of_month)

// name:A; map symbol; map:32699
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_expression_week_of_month)

// confidence:A; read; stores vftable t_script_numeric_expression_factory<9> and registers itself for type 9; map:32700
VA_CHS_1_1(0x00775760, 0x49)
t_script_numeric_expression_factory<9>::t_script_numeric_expression_factory<9>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32701
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_factory<9>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32702
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<9>::t_script_numeric_expression<9>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_numeric_expression<9> and slot 0 of its factory: new 8 bytes with that vftable, returns a counted pointer; shares its body with map 32701; map:32703
VA_CHS_1_1(0x007757b0, 0x3b)
t_counted_ptr<t_abstract_script_numeric_expression> t_script_numeric_expression_base<9, t_script_expression_month>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32704
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_type t_script_numeric_expression_base<9, t_script_expression_month>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32705
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<9>::t_script_numeric_expression<9>(t_script_numeric_expression<9> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32706
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression<9>")

// name:A; map symbol; map:32707
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression<9>")

// name:A; map symbol; map:32708
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<9, t_script_expression_month>::t_script_numeric_expression_base<9, t_script_expression_month>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32709
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<9, t_script_expression_month>::t_script_numeric_expression_base<9, t_script_expression_month>(
    t_script_numeric_expression_base<9, t_script_expression_month> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32710
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression<9>::~t_script_numeric_expression<9>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32711
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_numeric_expression_base<9, t_script_expression_month>::~t_script_numeric_expression_base<9, t_script_expression_month>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32712
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_numeric_expression_base<9, t_script_expression_month>")

// name:A; map symbol; map:32713
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_numeric_expression_base<9, t_script_expression_month>")

// name:A; map symbol; map:32714
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_month::t_script_expression_month()
{
    // Body unavailable.
}

// name:A; map symbol; map:32715
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_month::~t_script_expression_month()
{
    // Body unavailable.
}

// name:A; map symbol; map:32716
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_month::t_script_expression_month(t_script_expression_month const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32717
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_expression_month)

// name:A; map symbol; map:32718
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_expression_month)

// confidence:A; read; stores vftable t_script_boolean_expression_factory<22> and registers itself with the boolean map for type 0x16; map:32719
VA_CHS_1_1(0x007757f0, 0x49)
t_script_boolean_expression_factory<22>::t_script_boolean_expression_factory<22>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32720
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<22>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32721
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<22>::t_script_boolean_expression<22>()
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_script_boolean_expression<22> and slot 0 of its factory: new 8 bytes with that vftable, returns a counted pointer; shares its body with map 32720; map:32722
VA_CHS_1_1(0x00775840, 0x3b)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_base<22, t_script_expression_true>::clone(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32723
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_type t_script_boolean_expression_base<22, t_script_expression_true>::get_type(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:32724
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<22>::t_script_boolean_expression<22>(t_script_boolean_expression<22> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32725
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression<22>")

// name:A; map symbol; map:32726
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression<22>")

// name:A; map symbol; map:32727
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<22, t_script_expression_true>::t_script_boolean_expression_base<22, t_script_expression_true>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32728
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<22, t_script_expression_true>::t_script_boolean_expression_base<22, t_script_expression_true>(
    t_script_boolean_expression_base<22, t_script_expression_true> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:32729
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression<22>::~t_script_boolean_expression<22>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_boolean_expression_base<22, t_script_expression_true>::~t_script_boolean_expression_base<22, t_script_expression_true>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32731
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_boolean_expression_base<22, t_script_expression_true>")

// name:A; map symbol; map:32732
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_boolean_expression_base<22, t_script_expression_true>")

// name:A; map symbol; map:32733
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_true::t_script_expression_true()
{
    // Body unavailable.
}

// name:A; map symbol; map:32734
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_true::~t_script_expression_true()
{
    // Body unavailable.
}

// name:A; map symbol; map:32735
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_expression_true::t_script_expression_true(t_script_expression_true const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:32736
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_expression_true)

// name:A; map symbol; map:32737
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_expression_true)

// confidence:A; read; stores vftable t_script_boolean_expression_factory<5> and registers itself with the boolean map for type 5; map:32738
VA_CHS_1_1(0x00775880, 0x49)
t_script_boolean_expression_factory<5>::t_script_boolean_expression_factory<5>()
{
    // Body unavailable.
}

// name:A; map symbol; map:32739
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_script_boolean_expression> t_script_boolean_expression_factory<5>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:32740
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_expression_factory<t_abstract_script_numeric_expression>::t_abstract_script_expression_factory<t_abstract_script_numeric_expression>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:32741
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_script_expression_factory<t_abstract_script_boolean_expression>::t_abstract_script_expression_factory<t_abstract_script_boolean_expression>(

)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 375030; map:32742
VA_CHS_1_1_COMPGEN(0x00775d90, 0x8, VECTOR_DELETING_DTOR, t_seers_hut)

// name:A; map symbol; map:32743
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_seers_hut)

// name:A; map symbol; map:32744
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 116}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32745
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 116}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32746
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 116}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32747
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{124}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32748
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 116}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32749
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 116}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32750
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 116}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32751
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 116}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32752
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 116}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32753
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 116}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32754
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 116}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32755
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 116}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32756
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 116}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32757
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 116}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32758
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 116}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32759
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 116}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32760
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 116}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32761
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 116}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32762
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 116}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32763
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 116}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32764
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 116}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 116}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32766
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 116}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32767
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 116}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32768
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 116}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x7c and jumps to e9020; map:32769
VA_CHS_1_1(0x00775f40, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{124}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32770
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 124}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32771
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 124}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32772
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 124}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 124}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32774
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 124}'(void) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x8 and jumps to 373a60; map:32775
VA_CHS_1_1_COMPGEN(0x00775d70, 0x8, VECTOR_DELETING_DTOR, t_quest_site)

// name:A; map symbol; map:32776
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_quest_site)

// name:A; map symbol; map:32777
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 100}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32778
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 100}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32779
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 100}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32780
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{108}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32781
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 100}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32782
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 100}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32783
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 100}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32784
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 100}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32785
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 100}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32786
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 100}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32787
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 100}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32788
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 100}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32789
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 100}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32790
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 100}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32791
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 100}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32792
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 100}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32793
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 100}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32794
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 100}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32795
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 100}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32796
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 100}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 100}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32798
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 100}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32799
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 100}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32800
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 100}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32801
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 100}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x6c and jumps to e9020; map:32802
VA_CHS_1_1(0x00775d10, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{108}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 108}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32804
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 108}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32805
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 108}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32806
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 108}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32807
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 108}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32808
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_quest_gate)

// name:A; map symbol; map:32809
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_quest_gate)

// name:A; map symbol; map:32810
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 80}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32811
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 80}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32812
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 80}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32813
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{88}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32814
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 80}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32815
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 80}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32816
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 80}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32817
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 80}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32818
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 80}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32819
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 80}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32820
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 80}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32821
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 80}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32822
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 80}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32823
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 80}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32824
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 80}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32825
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 80}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32826
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 80}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32827
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 80}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32828
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 80}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32829
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 80}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32830
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 80}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32831
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 80}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32832
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 80}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32833
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 80}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32834
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 80}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x58 and jumps to e9020; map:32835
VA_CHS_1_1(0x00775ae0, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{88}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32836
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 88}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32837
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 88}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32838
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 88}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32839
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 88}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:32840
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 88}'(void) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x8 and jumps to 371ee0; map:32841
VA_CHS_1_1_COMPGEN(0x00775930, 0x8, VECTOR_DELETING_DTOR, t_quest_origin_site)

// name:A; map symbol; map:32842
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_quest_origin_site)

// name:A; map symbol; map:32843
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_quest_guard)

// name:A; map symbol; map:32844
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_quest_guard)

// === .rdata (74 symbols) ===

// name:A; map symbol; map:45081
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_origin_site::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:45082
DATA_CHS_1_1_COMPGEN(0x008f4ca4, "const t_quest_origin_site::`vftable'")

// confidence:B; rtti-order; map:45083
DATA_CHS_1_1_COMPGEN(0x008f4d64, "const t_quest_origin_site::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45084
DATA_CHS_1_1_COMPGEN(0x008f4d6c, "const t_quest_origin_site::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45085
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_origin_site::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45086
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_origin_site::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:45087
DATA_CHS_1_1_COMPGEN(0x008f4e30, "const t_script_boolean_expression<5>::`vftable'")

// confidence:A; rtti-name; map:45088
DATA_CHS_1_1_COMPGEN(0x008f4e60, "const t_script_action<42>::`vftable'")

// name:A; map symbol; map:45089
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<5, t_script_expression_false>::`vftable'")

// name:A; map symbol; map:45090
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<42, t_script_sequence>::`vftable'")

// confidence:A; rtti-name; map:45091
DATA_CHS_1_1_COMPGEN(0x008f4eb0, "const t_script_sequence::`vftable'")

// confidence:A; rtti-name; map:45092
DATA_CHS_1_1_COMPGEN(0x008f6fc8, "const t_abstract_script_action::`vftable'")

// confidence:A; rtti-name; map:45093
DATA_CHS_1_1_COMPGEN(0x008f4ee8, "const t_script_expression_false::`vftable'")

// name:A; map symbol; map:45094
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_simple_expression<t_abstract_script_boolean_expression>::`vftable'")

// confidence:A; rtti-name; map:45095
DATA_CHS_1_1_COMPGEN(0x008f7728, "const t_abstract_script_boolean_expression::`vftable'")

// confidence:A; rtti-name; map:45096
DATA_CHS_1_1_COMPGEN(0x008f7ddc, "const t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>::`vftable'")

// name:A; map symbol; map:45097
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_site::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:45098
DATA_CHS_1_1_COMPGEN(0x008f4f18, "const t_quest_site::`vftable'")

// confidence:B; rtti-order; map:45099
DATA_CHS_1_1_COMPGEN(0x008f4fd8, "const t_quest_site::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45100
DATA_CHS_1_1_COMPGEN(0x008f4fe0, "const t_quest_site::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45101
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_site::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45102
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_site::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:45103
DATA_CHS_1_1_COMPGEN(0x008f4c8c, "const t_object_factory<t_quest_gate>::`vftable'")

// name:A; map symbol; map:45104
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_gate::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:45105
DATA_CHS_1_1_COMPGEN(0x008f50bc, "const t_quest_gate::`vftable'")

// confidence:B; rtti-order; map:45106
DATA_CHS_1_1_COMPGEN(0x008f517c, "const t_quest_gate::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45107
DATA_CHS_1_1_COMPGEN(0x008f5184, "const t_quest_gate::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45108
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_gate::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45109
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_gate::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:45110
DATA_CHS_1_1_COMPGEN(0x008f4c94, "const t_object_factory<t_quest_guard>::`vftable'")

// name:A; map symbol; map:45111
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_guard::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:45112
DATA_CHS_1_1_COMPGEN(0x008f5260, "const t_quest_guard::`vftable'")

// confidence:B; rtti-order; map:45113
DATA_CHS_1_1_COMPGEN(0x008f5320, "const t_quest_guard::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45114
DATA_CHS_1_1_COMPGEN(0x008f5328, "const t_quest_guard::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45115
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_guard::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45116
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_guard::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:45117
DATA_CHS_1_1_COMPGEN(0x008f4c9c, "const t_object_factory<t_seers_hut>::`vftable'")

// name:A; map symbol; map:45118
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_seers_hut::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:45119
DATA_CHS_1_1_COMPGEN(0x008f5404, "const t_seers_hut::`vftable'")

// confidence:B; rtti-order; map:45120
DATA_CHS_1_1_COMPGEN(0x008f54c4, "const t_seers_hut::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45121
DATA_CHS_1_1_COMPGEN(0x008f54cc, "const t_seers_hut::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45122
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_seers_hut::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45123
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_seers_hut::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:45124
DATA_CHS_1_1_COMPGEN(0x008f55a8, "const t_abstract_script_expression_factory<t_abstract_script_numeric_expression>::`vftable'")

// confidence:A; rtti-name; map:45125
DATA_CHS_1_1_COMPGEN(0x008f55b0, "const t_abstract_script_expression_factory<t_abstract_script_boolean_expression>::`vftable'")

// confidence:A; rtti-name; map:45126
DATA_CHS_1_1_COMPGEN(0x008f55b8, "const t_script_action_factory<42>::`vftable'")

// confidence:A; rtti-name; map:45127
DATA_CHS_1_1_COMPGEN(0x008f55c0, "const t_script_numeric_expression_factory<1>::`vftable'")

// confidence:A; rtti-name; map:45128
DATA_CHS_1_1_COMPGEN(0x008f55c8, "const t_script_numeric_expression<1>::`vftable'")

// name:A; map symbol; map:45129
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<1, t_script_expression_day>::`vftable'")

// name:A; map symbol; map:45130
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_day::`vftable'")

// name:A; map symbol; map:45131
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_simple_expression<t_abstract_script_numeric_expression>::`vftable'")

// confidence:A; rtti-name; map:45132
DATA_CHS_1_1_COMPGEN(0x008f7594, "const t_abstract_script_numeric_expression::`vftable'")

// confidence:A; rtti-name; map:45133
DATA_CHS_1_1_COMPGEN(0x008f74f8, "const t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>::`vftable'")

// confidence:A; rtti-name; map:45134
DATA_CHS_1_1_COMPGEN(0x008f55f8, "const t_script_numeric_expression_factory<2>::`vftable'")

// confidence:A; rtti-name; map:45135
DATA_CHS_1_1_COMPGEN(0x008f5600, "const t_script_numeric_expression<2>::`vftable'")

// name:A; map symbol; map:45136
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<2, t_script_expression_day_of_week>::`vftable'")

// name:A; map symbol; map:45137
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_day_of_week::`vftable'")

// confidence:A; rtti-name; map:45138
DATA_CHS_1_1_COMPGEN(0x008f5630, "const t_script_numeric_expression_factory<19>::`vftable'")

// confidence:A; rtti-name; map:45139
DATA_CHS_1_1_COMPGEN(0x008f5638, "const t_script_numeric_expression<19>::`vftable'")

// name:A; map symbol; map:45140
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<19, t_script_expression_week>::`vftable'")

// name:A; map symbol; map:45141
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_week::`vftable'")

// confidence:A; rtti-name; map:45142
DATA_CHS_1_1_COMPGEN(0x008f5668, "const t_script_numeric_expression_factory<20>::`vftable'")

// confidence:A; rtti-name; map:45143
DATA_CHS_1_1_COMPGEN(0x008f5670, "const t_script_numeric_expression<20>::`vftable'")

// name:A; map symbol; map:45144
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<20, t_script_expression_week_of_month>::`vftable'")

// name:A; map symbol; map:45145
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_week_of_month::`vftable'")

// confidence:A; rtti-name; map:45146
DATA_CHS_1_1_COMPGEN(0x008f56a0, "const t_script_numeric_expression_factory<9>::`vftable'")

// confidence:A; rtti-name; map:45147
DATA_CHS_1_1_COMPGEN(0x008f56a8, "const t_script_numeric_expression<9>::`vftable'")

// name:A; map symbol; map:45148
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<9, t_script_expression_month>::`vftable'")

// name:A; map symbol; map:45149
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_month::`vftable'")

// confidence:A; rtti-name; map:45150
DATA_CHS_1_1_COMPGEN(0x008f56d8, "const t_script_boolean_expression_factory<22>::`vftable'")

// confidence:A; rtti-name; map:45151
DATA_CHS_1_1_COMPGEN(0x008f56e0, "const t_script_boolean_expression<22>::`vftable'")

// name:A; map symbol; map:45152
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<22, t_script_expression_true>::`vftable'")

// name:A; map symbol; map:45153
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_true::`vftable'")

// confidence:A; rtti-name; map:45154
DATA_CHS_1_1_COMPGEN(0x008f5710, "const t_script_boolean_expression_factory<5>::`vftable'")

// === .rdata$r (211 symbols) ===

// name:A; map symbol; map:54023
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_origin_site::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_quest_origin_site@@;vft=4f4ca4;col=522998;td=5c8218;chd=522a20;offset=164;cdOffset=0;validated-hierarchy; map:54024
DATA_CHS_1_1_COMPGEN(0x00922998, "const t_quest_origin_site::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54025
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_origin_site::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_quest_origin_site@@;bcd=5229e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54026
DATA_CHS_1_1_COMPGEN(0x009229e0, "t_quest_origin_site::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_quest_origin_site@@;vft=4f4ca4;col=522998;td=5c8218;chd=522a20;offset=164;cdOffset=0;validated-hierarchy; map:54027
DATA_CHS_1_1_COMPGEN(0x009229f8, "t_quest_origin_site::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_quest_origin_site@@;vft=4f4ca4;col=522998;td=5c8218;chd=522a20;offset=164;cdOffset=0;validated-hierarchy; map:54028
DATA_CHS_1_1_COMPGEN(0x00922a20, "t_quest_origin_site::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54029
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_origin_site::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_script_expression_base@Vt_abstract_script_boolean_expression@@W4t_script_boolean_expression_type@@_N@@;bcd=522820;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54030
DATA_CHS_1_1_COMPGEN(0x00922820, "t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_script_boolean_expression@@;bcd=522838;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54031
DATA_CHS_1_1_COMPGEN(0x00922838, "t_abstract_script_boolean_expression::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_simple_expression@Vt_abstract_script_boolean_expression@@@@;bcd=522850;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54032
DATA_CHS_1_1_COMPGEN(0x00922850, "t_script_simple_expression<t_abstract_script_boolean_expression>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_expression_false@@;bcd=522868;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54033
DATA_CHS_1_1_COMPGEN(0x00922868, "t_script_expression_false::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$04Vt_script_expression_false@@@@;bcd=522880;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54034
DATA_CHS_1_1_COMPGEN(0x00922880, "t_script_boolean_expression_base<5, t_script_expression_false>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$04@@;bcd=522898;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54035
DATA_CHS_1_1_COMPGEN(0x00922898, "t_script_boolean_expression<5>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$04@@;vft=4f4e30;col=5228e0;td=5c8138;chd=5228d0;offset=0;cdOffset=0;validated-hierarchy; map:54036
DATA_CHS_1_1_COMPGEN(0x009228b0, "t_script_boolean_expression<5>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$04@@;vft=4f4e30;col=5228e0;td=5c8138;chd=5228d0;offset=0;cdOffset=0;validated-hierarchy; map:54037
DATA_CHS_1_1_COMPGEN(0x009228d0, "t_script_boolean_expression<5>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$04@@;vft=4f4e30;col=5228e0;td=5c8138;chd=5228d0;offset=0;cdOffset=0;validated-hierarchy; map:54038
DATA_CHS_1_1_COMPGEN(0x009228e0, "const t_script_boolean_expression<5>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_script_action@@;bcd=5228f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54039
DATA_CHS_1_1_COMPGEN(0x009228f8, "t_abstract_script_action::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_sequence@@;bcd=522910;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54040
DATA_CHS_1_1_COMPGEN(0x00922910, "t_script_sequence::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0CK@Vt_script_sequence@@@@;bcd=522928;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54041
DATA_CHS_1_1_COMPGEN(0x00922928, "t_script_action_base<42, t_script_sequence>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0CK@@@;bcd=522940;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54042
DATA_CHS_1_1_COMPGEN(0x00922940, "t_script_action<42>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0CK@@@;vft=4f4e60;col=522980;td=5c81f0;chd=522970;offset=0;cdOffset=0;validated-hierarchy; map:54043
DATA_CHS_1_1_COMPGEN(0x00922958, "t_script_action<42>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0CK@@@;vft=4f4e60;col=522980;td=5c81f0;chd=522970;offset=0;cdOffset=0;validated-hierarchy; map:54044
DATA_CHS_1_1_COMPGEN(0x00922970, "t_script_action<42>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0CK@@@;vft=4f4e60;col=522980;td=5c81f0;chd=522970;offset=0;cdOffset=0;validated-hierarchy; map:54045
DATA_CHS_1_1_COMPGEN(0x00922980, "const t_script_action<42>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54046
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<5, t_script_expression_false>::`RTTI Base Class Array'")

// name:A; map symbol; map:54047
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<5, t_script_expression_false>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54048
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<5, t_script_expression_false>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54049
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<42, t_script_sequence>::`RTTI Base Class Array'")

// name:A; map symbol; map:54050
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<42, t_script_sequence>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54051
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<42, t_script_sequence>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_script_sequence@@;vft=4f4eb0;col=522a68;td=5c8190;chd=522a58;offset=0;cdOffset=0;validated-hierarchy; map:54052
DATA_CHS_1_1_COMPGEN(0x00922a48, "t_script_sequence::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_script_sequence@@;vft=4f4eb0;col=522a68;td=5c8190;chd=522a58;offset=0;cdOffset=0;validated-hierarchy; map:54053
DATA_CHS_1_1_COMPGEN(0x00922a58, "t_script_sequence::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_script_sequence@@;vft=4f4eb0;col=522a68;td=5c8190;chd=522a58;offset=0;cdOffset=0;validated-hierarchy; map:54054
DATA_CHS_1_1_COMPGEN(0x00922a68, "const t_script_sequence::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_script_action@@;vft=4f6fc8;col=524b88;td=5c8168;chd=524b78;offset=0;cdOffset=0;validated-hierarchy; map:54055
DATA_CHS_1_1_COMPGEN(0x00924b68, "t_abstract_script_action::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_script_action@@;vft=4f6fc8;col=524b88;td=5c8168;chd=524b78;offset=0;cdOffset=0;validated-hierarchy; map:54056
DATA_CHS_1_1_COMPGEN(0x00924b78, "t_abstract_script_action::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_script_action@@;vft=4f6fc8;col=524b88;td=5c8168;chd=524b78;offset=0;cdOffset=0;validated-hierarchy; map:54057
DATA_CHS_1_1_COMPGEN(0x00924b88, "const t_abstract_script_action::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_script_expression_false@@;vft=4f4ee8;col=522aa8;td=5c80b8;chd=522a98;offset=0;cdOffset=0;validated-hierarchy; map:54058
DATA_CHS_1_1_COMPGEN(0x00922a80, "t_script_expression_false::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_script_expression_false@@;vft=4f4ee8;col=522aa8;td=5c80b8;chd=522a98;offset=0;cdOffset=0;validated-hierarchy; map:54059
DATA_CHS_1_1_COMPGEN(0x00922a98, "t_script_expression_false::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_script_expression_false@@;vft=4f4ee8;col=522aa8;td=5c80b8;chd=522a98;offset=0;cdOffset=0;validated-hierarchy; map:54060
DATA_CHS_1_1_COMPGEN(0x00922aa8, "const t_script_expression_false::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54061
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_simple_expression<t_abstract_script_boolean_expression>::`RTTI Base Class Array'")

// name:A; map symbol; map:54062
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_simple_expression<t_abstract_script_boolean_expression>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54063
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_simple_expression<t_abstract_script_boolean_expression>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_script_boolean_expression@@;vft=4f7728;col=526318;td=5c8028;chd=526308;offset=0;cdOffset=0;validated-hierarchy; map:54064
DATA_CHS_1_1_COMPGEN(0x009262f8, "t_abstract_script_boolean_expression::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_script_boolean_expression@@;vft=4f7728;col=526318;td=5c8028;chd=526308;offset=0;cdOffset=0;validated-hierarchy; map:54065
DATA_CHS_1_1_COMPGEN(0x00926308, "t_abstract_script_boolean_expression::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_script_boolean_expression@@;vft=4f7728;col=526318;td=5c8028;chd=526308;offset=0;cdOffset=0;validated-hierarchy; map:54066
DATA_CHS_1_1_COMPGEN(0x00926318, "const t_abstract_script_boolean_expression::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_script_expression_base@Vt_abstract_script_boolean_expression@@W4t_script_boolean_expression_type@@_N@@;vft=4f7ddc;col=527508;td=5c7fa8;chd=5274f8;offset=0;cdOffset=0;validated-hierarchy; map:54067
DATA_CHS_1_1_COMPGEN(0x009274e8, "t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_script_expression_base@Vt_abstract_script_boolean_expression@@W4t_script_boolean_expression_type@@_N@@;vft=4f7ddc;col=527508;td=5c7fa8;chd=5274f8;offset=0;cdOffset=0;validated-hierarchy; map:54068
DATA_CHS_1_1_COMPGEN(0x009274f8, "t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_script_expression_base@Vt_abstract_script_boolean_expression@@W4t_script_boolean_expression_type@@_N@@;vft=4f7ddc;col=527508;td=5c7fa8;chd=5274f8;offset=0;cdOffset=0;validated-hierarchy; map:54069
DATA_CHS_1_1_COMPGEN(0x00927508, "const t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54070
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_site::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_quest_site@@;vft=4f4f18;col=522ac0;td=5c8240;chd=522b50;offset=184;cdOffset=0;validated-hierarchy; map:54071
DATA_CHS_1_1_COMPGEN(0x00922ac0, "const t_quest_site::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54072
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_site::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_quest_site@@;bcd=522b08;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54073
DATA_CHS_1_1_COMPGEN(0x00922b08, "t_quest_site::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_quest_site@@;vft=4f4f18;col=522ac0;td=5c8240;chd=522b50;offset=184;cdOffset=0;validated-hierarchy; map:54074
DATA_CHS_1_1_COMPGEN(0x00922b20, "t_quest_site::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_quest_site@@;vft=4f4f18;col=522ac0;td=5c8240;chd=522b50;offset=184;cdOffset=0;validated-hierarchy; map:54075
DATA_CHS_1_1_COMPGEN(0x00922b50, "t_quest_site::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54076
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_site::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_quest_gate@@@@;bcd=522730;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54077
DATA_CHS_1_1_COMPGEN(0x00922730, "t_object_factory<t_quest_gate>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_quest_gate@@@@;vft=4f4c8c;col=522768;td=5c7f08;chd=522758;offset=0;cdOffset=0;validated-hierarchy; map:54078
DATA_CHS_1_1_COMPGEN(0x00922748, "t_object_factory<t_quest_gate>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_quest_gate@@@@;vft=4f4c8c;col=522768;td=5c7f08;chd=522758;offset=0;cdOffset=0;validated-hierarchy; map:54079
DATA_CHS_1_1_COMPGEN(0x00922758, "t_object_factory<t_quest_gate>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_quest_gate@@@@;vft=4f4c8c;col=522768;td=5c7f08;chd=522758;offset=0;cdOffset=0;validated-hierarchy; map:54080
DATA_CHS_1_1_COMPGEN(0x00922768, "const t_object_factory<t_quest_gate>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54081
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_gate::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_quest_gate@@;vft=4f50bc;col=522b78;td=5c8260;chd=522c08;offset=164;cdOffset=0;validated-hierarchy; map:54082
DATA_CHS_1_1_COMPGEN(0x00922b78, "const t_quest_gate::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54083
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_gate::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_quest_gate@@;bcd=522bc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54084
DATA_CHS_1_1_COMPGEN(0x00922bc0, "t_quest_gate::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_quest_gate@@;vft=4f50bc;col=522b78;td=5c8260;chd=522c08;offset=164;cdOffset=0;validated-hierarchy; map:54085
DATA_CHS_1_1_COMPGEN(0x00922bd8, "t_quest_gate::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_quest_gate@@;vft=4f50bc;col=522b78;td=5c8260;chd=522c08;offset=164;cdOffset=0;validated-hierarchy; map:54086
DATA_CHS_1_1_COMPGEN(0x00922c08, "t_quest_gate::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54087
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_gate::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_quest_guard@@@@;bcd=522780;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54088
DATA_CHS_1_1_COMPGEN(0x00922780, "t_object_factory<t_quest_guard>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_quest_guard@@@@;vft=4f4c94;col=5227b8;td=5c7f40;chd=5227a8;offset=0;cdOffset=0;validated-hierarchy; map:54089
DATA_CHS_1_1_COMPGEN(0x00922798, "t_object_factory<t_quest_guard>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_quest_guard@@@@;vft=4f4c94;col=5227b8;td=5c7f40;chd=5227a8;offset=0;cdOffset=0;validated-hierarchy; map:54090
DATA_CHS_1_1_COMPGEN(0x009227a8, "t_object_factory<t_quest_guard>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_quest_guard@@@@;vft=4f4c94;col=5227b8;td=5c7f40;chd=5227a8;offset=0;cdOffset=0;validated-hierarchy; map:54091
DATA_CHS_1_1_COMPGEN(0x009227b8, "const t_object_factory<t_quest_guard>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54092
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_guard::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_quest_guard@@;vft=4f5260;col=522c30;td=5c8280;chd=522cc0;offset=184;cdOffset=0;validated-hierarchy; map:54093
DATA_CHS_1_1_COMPGEN(0x00922c30, "const t_quest_guard::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54094
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_guard::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_quest_guard@@;bcd=522c78;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54095
DATA_CHS_1_1_COMPGEN(0x00922c78, "t_quest_guard::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_quest_guard@@;vft=4f5260;col=522c30;td=5c8280;chd=522cc0;offset=184;cdOffset=0;validated-hierarchy; map:54096
DATA_CHS_1_1_COMPGEN(0x00922c90, "t_quest_guard::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_quest_guard@@;vft=4f5260;col=522c30;td=5c8280;chd=522cc0;offset=184;cdOffset=0;validated-hierarchy; map:54097
DATA_CHS_1_1_COMPGEN(0x00922cc0, "t_quest_guard::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54098
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_quest_guard::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_seers_hut@@@@;bcd=5227d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54099
DATA_CHS_1_1_COMPGEN(0x009227d0, "t_object_factory<t_seers_hut>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_seers_hut@@@@;vft=4f4c9c;col=522808;td=5c7f78;chd=5227f8;offset=0;cdOffset=0;validated-hierarchy; map:54100
DATA_CHS_1_1_COMPGEN(0x009227e8, "t_object_factory<t_seers_hut>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_seers_hut@@@@;vft=4f4c9c;col=522808;td=5c7f78;chd=5227f8;offset=0;cdOffset=0;validated-hierarchy; map:54101
DATA_CHS_1_1_COMPGEN(0x009227f8, "t_object_factory<t_seers_hut>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_seers_hut@@@@;vft=4f4c9c;col=522808;td=5c7f78;chd=5227f8;offset=0;cdOffset=0;validated-hierarchy; map:54102
DATA_CHS_1_1_COMPGEN(0x00922808, "const t_object_factory<t_seers_hut>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54103
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_seers_hut::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_seers_hut@@;vft=4f5404;col=522ce8;td=5c82a0;chd=522d78;offset=200;cdOffset=0;validated-hierarchy; map:54104
DATA_CHS_1_1_COMPGEN(0x00922ce8, "const t_seers_hut::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54105
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_seers_hut::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_seers_hut@@;bcd=522d30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54106
DATA_CHS_1_1_COMPGEN(0x00922d30, "t_seers_hut::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_seers_hut@@;vft=4f5404;col=522ce8;td=5c82a0;chd=522d78;offset=200;cdOffset=0;validated-hierarchy; map:54107
DATA_CHS_1_1_COMPGEN(0x00922d48, "t_seers_hut::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_seers_hut@@;vft=4f5404;col=522ce8;td=5c82a0;chd=522d78;offset=200;cdOffset=0;validated-hierarchy; map:54108
DATA_CHS_1_1_COMPGEN(0x00922d78, "t_seers_hut::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54109
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_seers_hut::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_script_expression_factory@Vt_abstract_script_numeric_expression@@@@;bcd=522da0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54110
DATA_CHS_1_1_COMPGEN(0x00922da0, "t_abstract_script_expression_factory<t_abstract_script_numeric_expression>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_script_expression_factory@Vt_abstract_script_numeric_expression@@@@;vft=4f55a8;col=522dd8;td=5c82c0;chd=522dc8;offset=0;cdOffset=0;validated-hierarchy; map:54111
DATA_CHS_1_1_COMPGEN(0x00922db8, "t_abstract_script_expression_factory<t_abstract_script_numeric_expression>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_script_expression_factory@Vt_abstract_script_numeric_expression@@@@;vft=4f55a8;col=522dd8;td=5c82c0;chd=522dc8;offset=0;cdOffset=0;validated-hierarchy; map:54112
DATA_CHS_1_1_COMPGEN(0x00922dc8, "t_abstract_script_expression_factory<t_abstract_script_numeric_expression>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_script_expression_factory@Vt_abstract_script_numeric_expression@@@@;vft=4f55a8;col=522dd8;td=5c82c0;chd=522dc8;offset=0;cdOffset=0;validated-hierarchy; map:54113
DATA_CHS_1_1_COMPGEN(0x00922dd8, "const t_abstract_script_expression_factory<t_abstract_script_numeric_expression>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_script_expression_factory@Vt_abstract_script_boolean_expression@@@@;bcd=522df0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54114
DATA_CHS_1_1_COMPGEN(0x00922df0, "t_abstract_script_expression_factory<t_abstract_script_boolean_expression>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_script_expression_factory@Vt_abstract_script_boolean_expression@@@@;vft=4f55b0;col=522e28;td=5c8320;chd=522e18;offset=0;cdOffset=0;validated-hierarchy; map:54115
DATA_CHS_1_1_COMPGEN(0x00922e08, "t_abstract_script_expression_factory<t_abstract_script_boolean_expression>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_script_expression_factory@Vt_abstract_script_boolean_expression@@@@;vft=4f55b0;col=522e28;td=5c8320;chd=522e18;offset=0;cdOffset=0;validated-hierarchy; map:54116
DATA_CHS_1_1_COMPGEN(0x00922e18, "t_abstract_script_expression_factory<t_abstract_script_boolean_expression>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_script_expression_factory@Vt_abstract_script_boolean_expression@@@@;vft=4f55b0;col=522e28;td=5c8320;chd=522e18;offset=0;cdOffset=0;validated-hierarchy; map:54117
DATA_CHS_1_1_COMPGEN(0x00922e28, "const t_abstract_script_expression_factory<t_abstract_script_boolean_expression>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0CK@@@;bcd=522e40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54118
DATA_CHS_1_1_COMPGEN(0x00922e40, "t_script_action_factory<42>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0CK@@@;vft=4f55b8;col=522e78;td=5c8380;chd=522e68;offset=0;cdOffset=0;validated-hierarchy; map:54119
DATA_CHS_1_1_COMPGEN(0x00922e58, "t_script_action_factory<42>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0CK@@@;vft=4f55b8;col=522e78;td=5c8380;chd=522e68;offset=0;cdOffset=0;validated-hierarchy; map:54120
DATA_CHS_1_1_COMPGEN(0x00922e68, "t_script_action_factory<42>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0CK@@@;vft=4f55b8;col=522e78;td=5c8380;chd=522e68;offset=0;cdOffset=0;validated-hierarchy; map:54121
DATA_CHS_1_1_COMPGEN(0x00922e78, "const t_script_action_factory<42>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$00@@;bcd=522e90;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54122
DATA_CHS_1_1_COMPGEN(0x00922e90, "t_script_numeric_expression_factory<1>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$00@@;vft=4f55c0;col=522ec8;td=5c83b0;chd=522eb8;offset=0;cdOffset=0;validated-hierarchy; map:54123
DATA_CHS_1_1_COMPGEN(0x00922ea8, "t_script_numeric_expression_factory<1>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$00@@;vft=4f55c0;col=522ec8;td=5c83b0;chd=522eb8;offset=0;cdOffset=0;validated-hierarchy; map:54124
DATA_CHS_1_1_COMPGEN(0x00922eb8, "t_script_numeric_expression_factory<1>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$00@@;vft=4f55c0;col=522ec8;td=5c83b0;chd=522eb8;offset=0;cdOffset=0;validated-hierarchy; map:54125
DATA_CHS_1_1_COMPGEN(0x00922ec8, "const t_script_numeric_expression_factory<1>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_script_expression_base@Vt_abstract_script_numeric_expression@@W4t_script_numeric_expression_type@@H@@;bcd=522ee0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54126
DATA_CHS_1_1_COMPGEN(0x00922ee0, "t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_script_numeric_expression@@;bcd=522ef8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54127
DATA_CHS_1_1_COMPGEN(0x00922ef8, "t_abstract_script_numeric_expression::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_simple_expression@Vt_abstract_script_numeric_expression@@@@;bcd=522f10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54128
DATA_CHS_1_1_COMPGEN(0x00922f10, "t_script_simple_expression<t_abstract_script_numeric_expression>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_expression_day@@;bcd=522f28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54129
DATA_CHS_1_1_COMPGEN(0x00922f28, "t_script_expression_day::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$00Vt_script_expression_day@@@@;bcd=522f40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54130
DATA_CHS_1_1_COMPGEN(0x00922f40, "t_script_numeric_expression_base<1, t_script_expression_day>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$00@@;bcd=522f58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54131
DATA_CHS_1_1_COMPGEN(0x00922f58, "t_script_numeric_expression<1>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$00@@;vft=4f55c8;col=522fa0;td=5c8570;chd=522f90;offset=0;cdOffset=0;validated-hierarchy; map:54132
DATA_CHS_1_1_COMPGEN(0x00922f70, "t_script_numeric_expression<1>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$00@@;vft=4f55c8;col=522fa0;td=5c8570;chd=522f90;offset=0;cdOffset=0;validated-hierarchy; map:54133
DATA_CHS_1_1_COMPGEN(0x00922f90, "t_script_numeric_expression<1>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$00@@;vft=4f55c8;col=522fa0;td=5c8570;chd=522f90;offset=0;cdOffset=0;validated-hierarchy; map:54134
DATA_CHS_1_1_COMPGEN(0x00922fa0, "const t_script_numeric_expression<1>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54135
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<1, t_script_expression_day>::`RTTI Base Class Array'")

// name:A; map symbol; map:54136
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<1, t_script_expression_day>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54137
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<1, t_script_expression_day>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54138
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_day::`RTTI Base Class Array'")

// name:A; map symbol; map:54139
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_day::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54140
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_day::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54141
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_simple_expression<t_abstract_script_numeric_expression>::`RTTI Base Class Array'")

// name:A; map symbol; map:54142
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_simple_expression<t_abstract_script_numeric_expression>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54143
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_simple_expression<t_abstract_script_numeric_expression>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_script_numeric_expression@@;vft=4f7594;col=525dc8;td=5c8468;chd=525db8;offset=0;cdOffset=0;validated-hierarchy; map:54144
DATA_CHS_1_1_COMPGEN(0x00925da8, "t_abstract_script_numeric_expression::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_script_numeric_expression@@;vft=4f7594;col=525dc8;td=5c8468;chd=525db8;offset=0;cdOffset=0;validated-hierarchy; map:54145
DATA_CHS_1_1_COMPGEN(0x00925db8, "t_abstract_script_numeric_expression::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_script_numeric_expression@@;vft=4f7594;col=525dc8;td=5c8468;chd=525db8;offset=0;cdOffset=0;validated-hierarchy; map:54146
DATA_CHS_1_1_COMPGEN(0x00925dc8, "const t_abstract_script_numeric_expression::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_script_expression_base@Vt_abstract_script_numeric_expression@@W4t_script_numeric_expression_type@@H@@;vft=4f74f8;col=525c38;td=5c83e8;chd=525c28;offset=0;cdOffset=0;validated-hierarchy; map:54147
DATA_CHS_1_1_COMPGEN(0x00925c18, "t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_script_expression_base@Vt_abstract_script_numeric_expression@@W4t_script_numeric_expression_type@@H@@;vft=4f74f8;col=525c38;td=5c83e8;chd=525c28;offset=0;cdOffset=0;validated-hierarchy; map:54148
DATA_CHS_1_1_COMPGEN(0x00925c28, "t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_script_expression_base@Vt_abstract_script_numeric_expression@@W4t_script_numeric_expression_type@@H@@;vft=4f74f8;col=525c38;td=5c83e8;chd=525c28;offset=0;cdOffset=0;validated-hierarchy; map:54149
DATA_CHS_1_1_COMPGEN(0x00925c38, "const t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$01@@;bcd=522fb8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54150
DATA_CHS_1_1_COMPGEN(0x00922fb8, "t_script_numeric_expression_factory<2>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$01@@;vft=4f55f8;col=522ff0;td=5c85a0;chd=522fe0;offset=0;cdOffset=0;validated-hierarchy; map:54151
DATA_CHS_1_1_COMPGEN(0x00922fd0, "t_script_numeric_expression_factory<2>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$01@@;vft=4f55f8;col=522ff0;td=5c85a0;chd=522fe0;offset=0;cdOffset=0;validated-hierarchy; map:54152
DATA_CHS_1_1_COMPGEN(0x00922fe0, "t_script_numeric_expression_factory<2>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$01@@;vft=4f55f8;col=522ff0;td=5c85a0;chd=522fe0;offset=0;cdOffset=0;validated-hierarchy; map:54153
DATA_CHS_1_1_COMPGEN(0x00922ff0, "const t_script_numeric_expression_factory<2>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_expression_day_of_week@@;bcd=523008;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54154
DATA_CHS_1_1_COMPGEN(0x00923008, "t_script_expression_day_of_week::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$01Vt_script_expression_day_of_week@@@@;bcd=523020;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54155
DATA_CHS_1_1_COMPGEN(0x00923020, "t_script_numeric_expression_base<2, t_script_expression_day_of_week>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$01@@;bcd=523038;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54156
DATA_CHS_1_1_COMPGEN(0x00923038, "t_script_numeric_expression<2>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$01@@;vft=4f5600;col=523080;td=5c8660;chd=523070;offset=0;cdOffset=0;validated-hierarchy; map:54157
DATA_CHS_1_1_COMPGEN(0x00923050, "t_script_numeric_expression<2>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$01@@;vft=4f5600;col=523080;td=5c8660;chd=523070;offset=0;cdOffset=0;validated-hierarchy; map:54158
DATA_CHS_1_1_COMPGEN(0x00923070, "t_script_numeric_expression<2>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$01@@;vft=4f5600;col=523080;td=5c8660;chd=523070;offset=0;cdOffset=0;validated-hierarchy; map:54159
DATA_CHS_1_1_COMPGEN(0x00923080, "const t_script_numeric_expression<2>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54160
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<2, t_script_expression_day_of_week>::`RTTI Base Class Array'")

// name:A; map symbol; map:54161
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<2, t_script_expression_day_of_week>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54162
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<2, t_script_expression_day_of_week>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54163
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_day_of_week::`RTTI Base Class Array'")

// name:A; map symbol; map:54164
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_day_of_week::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54165
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_day_of_week::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$0BD@@@;bcd=523098;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54166
DATA_CHS_1_1_COMPGEN(0x00923098, "t_script_numeric_expression_factory<19>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0BD@@@;vft=4f5630;col=5230d0;td=5c8690;chd=5230c0;offset=0;cdOffset=0;validated-hierarchy; map:54167
DATA_CHS_1_1_COMPGEN(0x009230b0, "t_script_numeric_expression_factory<19>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0BD@@@;vft=4f5630;col=5230d0;td=5c8690;chd=5230c0;offset=0;cdOffset=0;validated-hierarchy; map:54168
DATA_CHS_1_1_COMPGEN(0x009230c0, "t_script_numeric_expression_factory<19>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0BD@@@;vft=4f5630;col=5230d0;td=5c8690;chd=5230c0;offset=0;cdOffset=0;validated-hierarchy; map:54169
DATA_CHS_1_1_COMPGEN(0x009230d0, "const t_script_numeric_expression_factory<19>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_expression_week@@;bcd=5230e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54170
DATA_CHS_1_1_COMPGEN(0x009230e8, "t_script_expression_week::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$0BD@Vt_script_expression_week@@@@;bcd=523100;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54171
DATA_CHS_1_1_COMPGEN(0x00923100, "t_script_numeric_expression_base<19, t_script_expression_week>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$0BD@@@;bcd=523118;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54172
DATA_CHS_1_1_COMPGEN(0x00923118, "t_script_numeric_expression<19>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$0BD@@@;vft=4f5638;col=523160;td=5c8750;chd=523150;offset=0;cdOffset=0;validated-hierarchy; map:54173
DATA_CHS_1_1_COMPGEN(0x00923130, "t_script_numeric_expression<19>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$0BD@@@;vft=4f5638;col=523160;td=5c8750;chd=523150;offset=0;cdOffset=0;validated-hierarchy; map:54174
DATA_CHS_1_1_COMPGEN(0x00923150, "t_script_numeric_expression<19>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$0BD@@@;vft=4f5638;col=523160;td=5c8750;chd=523150;offset=0;cdOffset=0;validated-hierarchy; map:54175
DATA_CHS_1_1_COMPGEN(0x00923160, "const t_script_numeric_expression<19>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54176
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<19, t_script_expression_week>::`RTTI Base Class Array'")

// name:A; map symbol; map:54177
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<19, t_script_expression_week>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54178
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<19, t_script_expression_week>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54179
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_week::`RTTI Base Class Array'")

// name:A; map symbol; map:54180
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_week::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54181
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_week::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$0BE@@@;bcd=523178;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54182
DATA_CHS_1_1_COMPGEN(0x00923178, "t_script_numeric_expression_factory<20>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0BE@@@;vft=4f5668;col=5231b0;td=5c8788;chd=5231a0;offset=0;cdOffset=0;validated-hierarchy; map:54183
DATA_CHS_1_1_COMPGEN(0x00923190, "t_script_numeric_expression_factory<20>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0BE@@@;vft=4f5668;col=5231b0;td=5c8788;chd=5231a0;offset=0;cdOffset=0;validated-hierarchy; map:54184
DATA_CHS_1_1_COMPGEN(0x009231a0, "t_script_numeric_expression_factory<20>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$0BE@@@;vft=4f5668;col=5231b0;td=5c8788;chd=5231a0;offset=0;cdOffset=0;validated-hierarchy; map:54185
DATA_CHS_1_1_COMPGEN(0x009231b0, "const t_script_numeric_expression_factory<20>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_expression_week_of_month@@;bcd=5231c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54186
DATA_CHS_1_1_COMPGEN(0x009231c8, "t_script_expression_week_of_month::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$0BE@Vt_script_expression_week_of_month@@@@;bcd=5231e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54187
DATA_CHS_1_1_COMPGEN(0x009231e0, "t_script_numeric_expression_base<20, t_script_expression_week_of_month>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$0BE@@@;bcd=5231f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54188
DATA_CHS_1_1_COMPGEN(0x009231f8, "t_script_numeric_expression<20>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$0BE@@@;vft=4f5670;col=523240;td=5c8858;chd=523230;offset=0;cdOffset=0;validated-hierarchy; map:54189
DATA_CHS_1_1_COMPGEN(0x00923210, "t_script_numeric_expression<20>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$0BE@@@;vft=4f5670;col=523240;td=5c8858;chd=523230;offset=0;cdOffset=0;validated-hierarchy; map:54190
DATA_CHS_1_1_COMPGEN(0x00923230, "t_script_numeric_expression<20>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$0BE@@@;vft=4f5670;col=523240;td=5c8858;chd=523230;offset=0;cdOffset=0;validated-hierarchy; map:54191
DATA_CHS_1_1_COMPGEN(0x00923240, "const t_script_numeric_expression<20>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54192
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<20, t_script_expression_week_of_month>::`RTTI Base Class Array'")

// name:A; map symbol; map:54193
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<20, t_script_expression_week_of_month>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54194
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<20, t_script_expression_week_of_month>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54195
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_week_of_month::`RTTI Base Class Array'")

// name:A; map symbol; map:54196
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_week_of_month::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54197
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_week_of_month::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_factory@$08@@;bcd=523258;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54198
DATA_CHS_1_1_COMPGEN(0x00923258, "t_script_numeric_expression_factory<9>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$08@@;vft=4f56a0;col=523290;td=5c8890;chd=523280;offset=0;cdOffset=0;validated-hierarchy; map:54199
DATA_CHS_1_1_COMPGEN(0x00923270, "t_script_numeric_expression_factory<9>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$08@@;vft=4f56a0;col=523290;td=5c8890;chd=523280;offset=0;cdOffset=0;validated-hierarchy; map:54200
DATA_CHS_1_1_COMPGEN(0x00923280, "t_script_numeric_expression_factory<9>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression_factory@$08@@;vft=4f56a0;col=523290;td=5c8890;chd=523280;offset=0;cdOffset=0;validated-hierarchy; map:54201
DATA_CHS_1_1_COMPGEN(0x00923290, "const t_script_numeric_expression_factory<9>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_expression_month@@;bcd=5232a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54202
DATA_CHS_1_1_COMPGEN(0x009232a8, "t_script_expression_month::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression_base@$08Vt_script_expression_month@@@@;bcd=5232c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54203
DATA_CHS_1_1_COMPGEN(0x009232c0, "t_script_numeric_expression_base<9, t_script_expression_month>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_numeric_expression@$08@@;bcd=5232d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54204
DATA_CHS_1_1_COMPGEN(0x009232d8, "t_script_numeric_expression<9>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_numeric_expression@$08@@;vft=4f56a8;col=523320;td=5c8948;chd=523310;offset=0;cdOffset=0;validated-hierarchy; map:54205
DATA_CHS_1_1_COMPGEN(0x009232f0, "t_script_numeric_expression<9>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_numeric_expression@$08@@;vft=4f56a8;col=523320;td=5c8948;chd=523310;offset=0;cdOffset=0;validated-hierarchy; map:54206
DATA_CHS_1_1_COMPGEN(0x00923310, "t_script_numeric_expression<9>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_numeric_expression@$08@@;vft=4f56a8;col=523320;td=5c8948;chd=523310;offset=0;cdOffset=0;validated-hierarchy; map:54207
DATA_CHS_1_1_COMPGEN(0x00923320, "const t_script_numeric_expression<9>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54208
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<9, t_script_expression_month>::`RTTI Base Class Array'")

// name:A; map symbol; map:54209
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_numeric_expression_base<9, t_script_expression_month>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54210
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_numeric_expression_base<9, t_script_expression_month>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54211
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_month::`RTTI Base Class Array'")

// name:A; map symbol; map:54212
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_month::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54213
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_month::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$0BG@@@;bcd=523338;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54214
DATA_CHS_1_1_COMPGEN(0x00923338, "t_script_boolean_expression_factory<22>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BG@@@;vft=4f56d8;col=523370;td=5c8978;chd=523360;offset=0;cdOffset=0;validated-hierarchy; map:54215
DATA_CHS_1_1_COMPGEN(0x00923350, "t_script_boolean_expression_factory<22>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BG@@@;vft=4f56d8;col=523370;td=5c8978;chd=523360;offset=0;cdOffset=0;validated-hierarchy; map:54216
DATA_CHS_1_1_COMPGEN(0x00923360, "t_script_boolean_expression_factory<22>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$0BG@@@;vft=4f56d8;col=523370;td=5c8978;chd=523360;offset=0;cdOffset=0;validated-hierarchy; map:54217
DATA_CHS_1_1_COMPGEN(0x00923370, "const t_script_boolean_expression_factory<22>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_expression_true@@;bcd=523388;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54218
DATA_CHS_1_1_COMPGEN(0x00923388, "t_script_expression_true::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_base@$0BG@Vt_script_expression_true@@@@;bcd=5233a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54219
DATA_CHS_1_1_COMPGEN(0x009233a0, "t_script_boolean_expression_base<22, t_script_expression_true>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression@$0BG@@@;bcd=5233b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54220
DATA_CHS_1_1_COMPGEN(0x009233b8, "t_script_boolean_expression<22>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression@$0BG@@@;vft=4f56e0;col=523400;td=5c8a38;chd=5233f0;offset=0;cdOffset=0;validated-hierarchy; map:54221
DATA_CHS_1_1_COMPGEN(0x009233d0, "t_script_boolean_expression<22>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression@$0BG@@@;vft=4f56e0;col=523400;td=5c8a38;chd=5233f0;offset=0;cdOffset=0;validated-hierarchy; map:54222
DATA_CHS_1_1_COMPGEN(0x009233f0, "t_script_boolean_expression<22>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression@$0BG@@@;vft=4f56e0;col=523400;td=5c8a38;chd=5233f0;offset=0;cdOffset=0;validated-hierarchy; map:54223
DATA_CHS_1_1_COMPGEN(0x00923400, "const t_script_boolean_expression<22>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54224
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<22, t_script_expression_true>::`RTTI Base Class Array'")

// name:A; map symbol; map:54225
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_boolean_expression_base<22, t_script_expression_true>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54226
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_boolean_expression_base<22, t_script_expression_true>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54227
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_true::`RTTI Base Class Array'")

// name:A; map symbol; map:54228
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_expression_true::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54229
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_expression_true::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_boolean_expression_factory@$04@@;bcd=523418;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54230
DATA_CHS_1_1_COMPGEN(0x00923418, "t_script_boolean_expression_factory<5>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$04@@;vft=4f5710;col=523450;td=5c8a70;chd=523440;offset=0;cdOffset=0;validated-hierarchy; map:54231
DATA_CHS_1_1_COMPGEN(0x00923430, "t_script_boolean_expression_factory<5>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$04@@;vft=4f5710;col=523450;td=5c8a70;chd=523440;offset=0;cdOffset=0;validated-hierarchy; map:54232
DATA_CHS_1_1_COMPGEN(0x00923440, "t_script_boolean_expression_factory<5>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_boolean_expression_factory@$04@@;vft=4f5710;col=523450;td=5c8a70;chd=523440;offset=0;cdOffset=0;validated-hierarchy; map:54233
DATA_CHS_1_1_COMPGEN(0x00923450, "const t_script_boolean_expression_factory<5>::`RTTI Complete Object Locator'")

// === .data (52 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_quest_origin_site@@;td=5c8218;validated-header; map:58979
DATA_CHS_1_1_COMPGEN(0x009c8218, "t_quest_origin_site `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_script_expression_base@Vt_abstract_script_boolean_expression@@W4t_script_boolean_expression_type@@_N@@;td=5c7fa8;validated-header; map:58980
DATA_CHS_1_1_COMPGEN(0x009c7fa8, "t_abstract_script_expression_base<t_abstract_script_boolean_expression, t_script_boolean_expression_type, bool> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_script_boolean_expression@@;td=5c8028;validated-header; map:58981
DATA_CHS_1_1_COMPGEN(0x009c8028, "t_abstract_script_boolean_expression `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_simple_expression@Vt_abstract_script_boolean_expression@@@@;td=5c8060;validated-header; map:58982
DATA_CHS_1_1_COMPGEN(0x009c8060, "t_script_simple_expression<t_abstract_script_boolean_expression> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_expression_false@@;td=5c80b8;validated-header; map:58983
DATA_CHS_1_1_COMPGEN(0x009c80b8, "t_script_expression_false `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$04Vt_script_expression_false@@@@;td=5c80e0;validated-header; map:58984
DATA_CHS_1_1_COMPGEN(0x009c80e0, "t_script_boolean_expression_base<5, t_script_expression_false> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$04@@;td=5c8138;validated-header; map:58985
DATA_CHS_1_1_COMPGEN(0x009c8138, "t_script_boolean_expression<5> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_script_action@@;td=5c8168;validated-header; map:58986
DATA_CHS_1_1_COMPGEN(0x009c8168, "t_abstract_script_action `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_sequence@@;td=5c8190;validated-header; map:58987
DATA_CHS_1_1_COMPGEN(0x009c8190, "t_script_sequence `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0CK@Vt_script_sequence@@@@;td=5c81b0;validated-header; map:58988
DATA_CHS_1_1_COMPGEN(0x009c81b0, "t_script_action_base<42, t_script_sequence> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0CK@@@;td=5c81f0;validated-header; map:58989
DATA_CHS_1_1_COMPGEN(0x009c81f0, "t_script_action<42> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_quest_site@@;td=5c8240;validated-header; map:58990
DATA_CHS_1_1_COMPGEN(0x009c8240, "t_quest_site `RTTI Type Descriptor'")

// name:A; map symbol; map:58991
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "dynamic_cast< t_actual const* >...")

// name:A; map symbol; map:58992
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\abstract_script_act...")

// name:A; map symbol; map:58993
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\abstract_script_exp...")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_quest_gate@@@@;td=5c7f08;validated-header; map:58994
DATA_CHS_1_1_COMPGEN(0x009c7f08, "t_object_factory<t_quest_gate> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_quest_gate@@;td=5c8260;validated-header; map:58995
DATA_CHS_1_1_COMPGEN(0x009c8260, "t_quest_gate `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_quest_guard@@@@;td=5c7f40;validated-header; map:58996
DATA_CHS_1_1_COMPGEN(0x009c7f40, "t_object_factory<t_quest_guard> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_quest_guard@@;td=5c8280;validated-header; map:58997
DATA_CHS_1_1_COMPGEN(0x009c8280, "t_quest_guard `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_seers_hut@@@@;td=5c7f78;validated-header; map:58998
DATA_CHS_1_1_COMPGEN(0x009c7f78, "t_object_factory<t_seers_hut> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_seers_hut@@;td=5c82a0;validated-header; map:58999
DATA_CHS_1_1_COMPGEN(0x009c82a0, "t_seers_hut `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_script_expression_factory@Vt_abstract_script_numeric_expression@@@@;td=5c82c0;validated-header; map:59000
DATA_CHS_1_1_COMPGEN(0x009c82c0, "t_abstract_script_expression_factory<t_abstract_script_numeric_expression> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_script_expression_factory@Vt_abstract_script_boolean_expression@@@@;td=5c8320;validated-header; map:59001
DATA_CHS_1_1_COMPGEN(0x009c8320, "t_abstract_script_expression_factory<t_abstract_script_boolean_expression> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0CK@@@;td=5c8380;validated-header; map:59002
DATA_CHS_1_1_COMPGEN(0x009c8380, "t_script_action_factory<42> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$00@@;td=5c83b0;validated-header; map:59003
DATA_CHS_1_1_COMPGEN(0x009c83b0, "t_script_numeric_expression_factory<1> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_script_expression_base@Vt_abstract_script_numeric_expression@@W4t_script_numeric_expression_type@@H@@;td=5c83e8;validated-header; map:59004
DATA_CHS_1_1_COMPGEN(0x009c83e8, "t_abstract_script_expression_base<t_abstract_script_numeric_expression, t_script_numeric_expression_type, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_script_numeric_expression@@;td=5c8468;validated-header; map:59005
DATA_CHS_1_1_COMPGEN(0x009c8468, "t_abstract_script_numeric_expression `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_simple_expression@Vt_abstract_script_numeric_expression@@@@;td=5c84a0;validated-header; map:59006
DATA_CHS_1_1_COMPGEN(0x009c84a0, "t_script_simple_expression<t_abstract_script_numeric_expression> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_expression_day@@;td=5c84f8;validated-header; map:59007
DATA_CHS_1_1_COMPGEN(0x009c84f8, "t_script_expression_day `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$00Vt_script_expression_day@@@@;td=5c8520;validated-header; map:59008
DATA_CHS_1_1_COMPGEN(0x009c8520, "t_script_numeric_expression_base<1, t_script_expression_day> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$00@@;td=5c8570;validated-header; map:59009
DATA_CHS_1_1_COMPGEN(0x009c8570, "t_script_numeric_expression<1> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$01@@;td=5c85a0;validated-header; map:59010
DATA_CHS_1_1_COMPGEN(0x009c85a0, "t_script_numeric_expression_factory<2> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_expression_day_of_week@@;td=5c85d8;validated-header; map:59011
DATA_CHS_1_1_COMPGEN(0x009c85d8, "t_script_expression_day_of_week `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$01Vt_script_expression_day_of_week@@@@;td=5c8608;validated-header; map:59012
DATA_CHS_1_1_COMPGEN(0x009c8608, "t_script_numeric_expression_base<2, t_script_expression_day_of_week> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$01@@;td=5c8660;validated-header; map:59013
DATA_CHS_1_1_COMPGEN(0x009c8660, "t_script_numeric_expression<2> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$0BD@@@;td=5c8690;validated-header; map:59014
DATA_CHS_1_1_COMPGEN(0x009c8690, "t_script_numeric_expression_factory<19> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_expression_week@@;td=5c86d0;validated-header; map:59015
DATA_CHS_1_1_COMPGEN(0x009c86d0, "t_script_expression_week `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$0BD@Vt_script_expression_week@@@@;td=5c86f8;validated-header; map:59016
DATA_CHS_1_1_COMPGEN(0x009c86f8, "t_script_numeric_expression_base<19, t_script_expression_week> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$0BD@@@;td=5c8750;validated-header; map:59017
DATA_CHS_1_1_COMPGEN(0x009c8750, "t_script_numeric_expression<19> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$0BE@@@;td=5c8788;validated-header; map:59018
DATA_CHS_1_1_COMPGEN(0x009c8788, "t_script_numeric_expression_factory<20> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_expression_week_of_month@@;td=5c87c8;validated-header; map:59019
DATA_CHS_1_1_COMPGEN(0x009c87c8, "t_script_expression_week_of_month `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$0BE@Vt_script_expression_week_of_month@@@@;td=5c87f8;validated-header; map:59020
DATA_CHS_1_1_COMPGEN(0x009c87f8, "t_script_numeric_expression_base<20, t_script_expression_week_of_month> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$0BE@@@;td=5c8858;validated-header; map:59021
DATA_CHS_1_1_COMPGEN(0x009c8858, "t_script_numeric_expression<20> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_factory@$08@@;td=5c8890;validated-header; map:59022
DATA_CHS_1_1_COMPGEN(0x009c8890, "t_script_numeric_expression_factory<9> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_expression_month@@;td=5c88c8;validated-header; map:59023
DATA_CHS_1_1_COMPGEN(0x009c88c8, "t_script_expression_month `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression_base@$08Vt_script_expression_month@@@@;td=5c88f0;validated-header; map:59024
DATA_CHS_1_1_COMPGEN(0x009c88f0, "t_script_numeric_expression_base<9, t_script_expression_month> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_numeric_expression@$08@@;td=5c8948;validated-header; map:59025
DATA_CHS_1_1_COMPGEN(0x009c8948, "t_script_numeric_expression<9> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$0BG@@@;td=5c8978;validated-header; map:59026
DATA_CHS_1_1_COMPGEN(0x009c8978, "t_script_boolean_expression_factory<22> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_expression_true@@;td=5c89b8;validated-header; map:59027
DATA_CHS_1_1_COMPGEN(0x009c89b8, "t_script_expression_true `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_base@$0BG@Vt_script_expression_true@@@@;td=5c89e0;validated-header; map:59028
DATA_CHS_1_1_COMPGEN(0x009c89e0, "t_script_boolean_expression_base<22, t_script_expression_true> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression@$0BG@@@;td=5c8a38;validated-header; map:59029
DATA_CHS_1_1_COMPGEN(0x009c8a38, "t_script_boolean_expression<22> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_boolean_expression_factory@$04@@;td=5c8a70;validated-header; map:59030
DATA_CHS_1_1_COMPGEN(0x009c8a70, "t_script_boolean_expression_factory<5> `RTTI Type Descriptor'")

// === .bss (3 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60329
DATA_CHS_1_1(0x00a0a4f4)
t_object_registration<t_seers_hut> g_seers_hut_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60330
DATA_CHS_1_1(0x00a0a4f8)
t_object_registration<t_quest_gate> g_quest_gate_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60331
DATA_CHS_1_1(0x00a0a4fc)
t_object_registration<t_quest_guard> g_quest_guard_registration; // Initial value unavailable.

} // anonymous namespace
