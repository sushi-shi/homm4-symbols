// owned_adv_object.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 14/18 (A:6 B:7 C:1); unaccounted 4; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (18 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63815; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00760f50, 0x15, STATIC_INIT_DISPATCH, "owned_adv_object#1")

// name:C; dyninit; see ledger; map:63816
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "owned_adv_object#1")

// confidence:B; anchor; virtual; map:31603
VA_CHS_1_1(0x00760f70, 0x31)
void t_owned_adv_object::destroy()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31604
VA_CHS_1_1(0x00760fb0, 0x7f)
void t_owned_adv_object::set_owner(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes one byte, the owner number at +0x48, to the stream; slot 43; map:31605
VA_CHS_1_1(0x00761030, 0x3f)
bool t_owned_adv_object::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31606
VA_CHS_1_1(0x00761070, 0x4c)
bool t_owned_adv_object::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31607
VA_CHS_1_1(0x007610c0, 0x63)
void t_owned_adv_object::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31608
VA_CHS_1_1(0x00761130, 0x3d)
void t_owned_adv_object::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; looks up the owner's colour (6 without owner) and calls set_flag_color between on_move_begin and on_move_end; map:31609
VA_CHS_1_1(0x00761170, 0x77)
void t_owned_adv_object::setup_flag_color()
{
    // Body unavailable.
}

// confidence:A; read; returns +0x50, the value update_state compares with compute_scouting_range; map:31610
VA_CHS_1_1(0x007611f0, 0x4)
int t_owned_adv_object::get_scouting_range() const
{
    // Body unavailable.
}

// confidence:A; read; takes the larger of the two footprint dimensions, halves it and adds 3; slot 45, which update_state calls; map:31611
VA_CHS_1_1(0x00761200, 0x3a)
int t_owned_adv_object::compute_scouting_range() const
{
    // Body unavailable.
}

// confidence:A; read; calls slot 45 (compute_scouting_range), stores a changed value at +0x50 and calls on_scouting_range_changed; map:31612
VA_CHS_1_1(0x00761240, 0x27)
void t_owned_adv_object::update_state()
{
    // Body unavailable.
}

// confidence:A; read; returns the colour at +0x78 of get_owner, or the field at -0xc of the map info base without an owner; map:31613
VA_CHS_1_1(0x00761270, 0x20)
t_player_color t_owned_adv_object::get_player_color() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63817; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00761290, 0x20)
// owned_adv_object$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63819; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007612b0, 0x5c)
// owned_adv_object$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63820
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// owned_adv_object$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63821
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// owned_adv_object$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63822
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// owned_adv_object$tatexit4
// Function body not reconstructed; signature retained as a comment.
