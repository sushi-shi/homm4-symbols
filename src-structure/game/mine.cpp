// mine.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\mine.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 66/146 (A:43 B:22 C:1); unaccounted 80; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (101 symbols) ===

// name:C; dyninit; see ledger; map:64280
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "mine#1")

// name:C; dyninit; see ledger; map:64281
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mine#1")

// name:C; dyninit; see ledger; map:64282
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "mine#1")

// name:C; dyninit; see ledger; map:64283
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "mine#1")

// name:C; dyninit; see ledger; map:64284
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "mine#2")

// name:C; dyninit; see ledger; map:64285
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mine#2")

// name:C; dyninit; see ledger; map:64286
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "mine#2")

// name:C; dyninit; see ledger; map:64287
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "mine#2")

// confidence:C; dyninit-init; owner-conf-C; map:64288; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0072e290, 0x15, STATIC_INIT_DISPATCH, "mine#3")

// name:C; dyninit; see ledger; map:64289
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "mine#3")

// confidence:B; dyninit-init; owner-conf-B; map:64290; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0072e2b0, 0x1c, STATIC_INIT_DISPATCH, k_mine_registration)

// name:B; dyninit; see ledger; map:64291
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_mine_registration)

// confidence:B; dyninit-init; owner-conf-B; map:64292; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0072e2d0, 0x1c, STATIC_INIT_DISPATCH, k_vein_registration)

// name:B; dyninit; see ledger; map:64293
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_vein_registration)

// confidence:A; read; returns the table entry 8f2a80[ECX], the daily mine production per material; free function used by t_adv_abandoned_mine::ai_value; map:29993
VA_CHS_1_1(0x0072e2f0, 0x8)
int get_mine_production(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; passes the string to t_ownable_garrisonable_adv_object, empties the string at +0xe0 and stores the t_mine vftables; map:29994
VA_CHS_1_1(0x0072e300, 0xf5)
t_mine::t_mine(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; ret 12: picks the model name mine_<material> or mine_<material>_R by material and facing, then constructs like the string constructor; map:29995
VA_CHS_1_1(0x0072e5e0, 0x197)
t_mine::t_mine(t_material arg_0, t_two_way_facing arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:64294
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static char const* get_model_name(t_material arg_0, t_two_way_facing arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:29996
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_mine::get_production(t_material arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; gets its material from the object properties (3ed710) and returns the production table entry 8f2a80[material]; map:29997
VA_CHS_1_1(0x0072e780, 0xd)
int t_mine::get_production() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29998
VA_CHS_1_1(0x0072e790, 0xa8)
void t_mine::set_owner(int arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29999
VA_CHS_1_1(0x0072e840, 0x66)
void t_mine::process_new_day()
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_mine: fills %object_name and %the_creatures keywords, plays the sound, asks to fight the garrison, then calls visit; map:30000
VA_CHS_1_1(0x0072e8b0, 0x623)
void t_mine::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; slot 23 of t_mine: runs script 2 or 1 by combat result and living heroes, then visit(army, frame, true); map:30001
VA_CHS_1_1(0x0072eee0, 0x5e)
void t_mine::on_combat_end(
    t_army* arg_0,
    t_combat_result arg_1,
    t_creature_array* arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; ret 12: runs the visit script, opens the garrison dialog for allies, otherwise set_owner and a message with the daily amount of its material; map:30002
VA_CHS_1_1(0x0072ef40, 0x771)
void t_mine::visit(t_army* arg_0, t_adventure_frame* arg_1, bool arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:30003
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mine::left_double_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:30004
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_cursor const& t_mine::get_cursor(t_adventure_map_window const& arg_0, t_army const* arg_1) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:30005
VA_CHS_1_1(0x0072f6c0, 0x3e)
void t_mine::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:30006
VA_CHS_1_1(0x0072f700, 0x38)
void t_mine::destroy()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:30007
VA_CHS_1_1(0x0072f740, 0x61)
void t_mine::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:30008
VA_CHS_1_1(0x0072f7b0, 0x3d)
void t_mine::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30009
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_mine::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:30010
VA_CHS_1_1(0x0072f7f0, 0x2e)
bool t_mine::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:30011
VA_CHS_1_1(0x0072f820, 0xd)
void t_mine::read_postplacement(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:30012
VA_CHS_1_1(0x0072f830, 0xce)
float t_mine::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_mine: 0 when the creature array has the same owner, otherwise value_lost_in_combat against the garrison at +0x54; map:30013
VA_CHS_1_1(0x0072f900, 0x60)
float t_mine::ai_activation_value_drop(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; passes the string to the stationary base, stores the t_adv_vein vftables and sets the cost array at +0x4c by material (15000 gold and 20/20 for gold mines); map:30014
VA_CHS_1_1(0x0072f960, 0x194)
t_adv_vein::t_adv_vein(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_vein, ret 16: compares the cost at +0x4c with the army owner's materials, "insufficient.materials" or "Initial" dialog, then builds a 0x100-byte t_mine in its place; map:30015
VA_CHS_1_1(0x0072fb90, 0x90b)
void t_adv_vein::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:30016
VA_CHS_1_1(0x007304a0, 0xc7)
float t_adv_vein::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:30017
VA_CHS_1_1(0x00730570, 0x31)
void t_adv_vein::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64295; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00730690, 0x20)
// mine$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:64297; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007306b0, 0x5c)
// mine$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64298
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// mine$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64299
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// mine$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64300
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// mine$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30018
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_mine)

// confidence:A; read; slot 0 of t_mine: calls ~t_mine, restores the map info base at +0xfc, tests bit 0 and frees; shares its body with map 30018; map:30019
VA_CHS_1_1_COMPGEN(0x0072e400, 0x33, VECTOR_DELETING_DTOR, t_mine)

// name:A; map symbol; map:30020
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_mine::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the deleting destructor 32e400; frees the string at +0xe4, the garrison members and the creature array at +0x54; map:30021
VA_CHS_1_1(0x0072e440, 0x194)
t_mine::~t_mine()
{
    // Body unavailable.
}

// name:A; map symbol; map:30022
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material t_mine::get_material() const
{
    // Body unavailable.
}

// name:A; map symbol; map:30023
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_vein)

// confidence:A; read; slot 0 of t_adv_vein: calls its destructor 32fb30, restores the map info base at +0x74, tests bit 0 and frees; shares its body with map 30023; map:30024
VA_CHS_1_1_COMPGEN(0x0072fb00, 0x2d, SCALAR_DELETING_DTOR, t_adv_vein)

// name:A; map symbol; map:30025
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_vein::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the deleting destructor 32fb00 of t_adv_vein with the object at its start: only the adventure object and stationary base destructors, no members to free; map:30026
VA_CHS_1_1(0x0072fb30, 0x57)
t_adv_vein::~t_adv_vein()
{
    // Body unavailable.
}

// name:A; map symbol; map:30027
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_mine>::t_object_registration<t_mine>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30028
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_vein>::t_object_registration<t_adv_vein>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30029
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_mine>::t_object_factory<t_mine>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_mine>: allocates 0x100 bytes and calls the t_mine string constructor; map:30030
VA_CHS_1_1(0x007305b0, 0x65)
t_stationary_adventure_object* t_object_factory<t_mine>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:30031
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_vein>::t_object_factory<t_adv_vein>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_vein>: allocates 0x78 bytes and calls the t_adv_vein constructor; map:30032
VA_CHS_1_1(0x00730620, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_vein>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 32e400; map:30033
VA_CHS_1_1_COMPGEN(0x00730710, 0x8, VECTOR_DELETING_DTOR, t_mine)

// confidence:A; thunk; adjusts this by 0x54 and jumps to 32e400; map:30034
VA_CHS_1_1_COMPGEN(0x00730720, 0x8, VECTOR_DELETING_DTOR, t_mine)

// name:A; map symbol; map:30035
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_mine)

// name:A; map symbol; map:30036
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 168}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30037
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 168}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30038
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 168}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30039
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{176}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30040
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 168}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30041
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 168}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30042
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 168}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30043
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 168}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30044
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 168}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30045
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 168}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30046
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 168}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30047
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_player_color t_owned_adv_object::get_player_color`vtordisp{-4, 156}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30048
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 168}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30049
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 168}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30050
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 168}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30051
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 168}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30052
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 168}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30053
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 168}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30054
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 168}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30055
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 168}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30056
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 168}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30057
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 168}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30058
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 168}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30059
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 168}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30060
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 168}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30061
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 168}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0xb0 and jumps to e9020; map:30062
VA_CHS_1_1(0x007308e0, 0xb)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{176}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30063
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 176}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30064
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 176}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30065
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 176}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30066
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_creature_array* t_creature_array::get_creature_array`adjustor{92}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30067
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 176}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30068
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_ownable_garrisonable_adv_object* t_ownable_garrisonable_adv_object::get_ownable_garrison`vtordisp{-4, 16}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30069
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_owned_adv_object::get_owner_number`vtordisp{-4, 156}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30070
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 176}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30071
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_ownable_garrisonable_adv_object::get_virtual_position`vtordisp{-4, 16}'(t_adv_map_point&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:30072
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_vein)

// name:A; map symbol; map:30073
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_vein)

// === .rdata (16 symbols) ===

// name:A; map symbol; map:44855
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mine::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44856
DATA_CHS_1_1_COMPGEN(0x008f2ab0, "const t_mine::`vftable'")

// confidence:B; rtti-order; map:44857
DATA_CHS_1_1_COMPGEN(0x008f2b70, "const t_mine::`vftable'{for `t_creature_array'}")

// confidence:B; rtti-order; map:44858
DATA_CHS_1_1_COMPGEN(0x008f2ba4, "const t_mine::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44859
DATA_CHS_1_1_COMPGEN(0x008f2bac, "const t_mine::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44860
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mine::`vbtable'")

// name:A; map symbol; map:44861
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mine::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44862
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mine::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:44863
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_vein::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44864
DATA_CHS_1_1_COMPGEN(0x008f2c88, "const t_adv_vein::`vftable'")

// confidence:B; rtti-order; map:44865
DATA_CHS_1_1_COMPGEN(0x008f2d48, "const t_adv_vein::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44866
DATA_CHS_1_1_COMPGEN(0x008f2d50, "const t_adv_vein::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44867
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_vein::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44868
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_vein::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:44869
DATA_CHS_1_1_COMPGEN(0x008f2aa0, "const t_object_factory<t_mine>::`vftable'")

// confidence:A; rtti-name; map:44870
DATA_CHS_1_1_COMPGEN(0x008f2aa8, "const t_object_factory<t_adv_vein>::`vftable'")

// === .rdata$r (23 symbols) ===

// name:A; map symbol; map:53439
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mine::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_mine@@;vft=4f2ab0;col=51f8c0;td=5c4138;chd=51f978;offset=252;cdOffset=0;validated-hierarchy; map:53440
DATA_CHS_1_1_COMPGEN(0x0091f8c0, "const t_mine::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53441
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mine::`RTTI Complete Object Locator'{for `t_creature_array'}")

// name:A; map symbol; map:53442
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mine::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mine@@;bcd=51f920;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53443
DATA_CHS_1_1_COMPGEN(0x0091f920, "t_mine::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mine@@;vft=4f2ab0;col=51f8c0;td=5c4138;chd=51f978;offset=252;cdOffset=0;validated-hierarchy; map:53444
DATA_CHS_1_1_COMPGEN(0x0091f938, "t_mine::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mine@@;vft=4f2ab0;col=51f8c0;td=5c4138;chd=51f978;offset=252;cdOffset=0;validated-hierarchy; map:53445
DATA_CHS_1_1_COMPGEN(0x0091f978, "t_mine::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53446
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mine::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:53447
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_vein::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_vein@@;vft=4f2c88;col=51f9a0;td=5c4160;chd=51fa28;offset=116;cdOffset=0;validated-hierarchy; map:53448
DATA_CHS_1_1_COMPGEN(0x0091f9a0, "const t_adv_vein::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53449
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_vein::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_vein@@;bcd=51f9e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53450
DATA_CHS_1_1_COMPGEN(0x0091f9e8, "t_adv_vein::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_vein@@;vft=4f2c88;col=51f9a0;td=5c4160;chd=51fa28;offset=116;cdOffset=0;validated-hierarchy; map:53451
DATA_CHS_1_1_COMPGEN(0x0091fa00, "t_adv_vein::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_vein@@;vft=4f2c88;col=51f9a0;td=5c4160;chd=51fa28;offset=116;cdOffset=0;validated-hierarchy; map:53452
DATA_CHS_1_1_COMPGEN(0x0091fa28, "t_adv_vein::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53453
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_vein::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_mine@@@@;bcd=51f820;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53454
DATA_CHS_1_1_COMPGEN(0x0091f820, "t_object_factory<t_mine>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_mine@@@@;vft=4f2aa0;col=51f858;td=5c40d8;chd=51f848;offset=0;cdOffset=0;validated-hierarchy; map:53455
DATA_CHS_1_1_COMPGEN(0x0091f838, "t_object_factory<t_mine>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_mine@@@@;vft=4f2aa0;col=51f858;td=5c40d8;chd=51f848;offset=0;cdOffset=0;validated-hierarchy; map:53456
DATA_CHS_1_1_COMPGEN(0x0091f848, "t_object_factory<t_mine>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_mine@@@@;vft=4f2aa0;col=51f858;td=5c40d8;chd=51f848;offset=0;cdOffset=0;validated-hierarchy; map:53457
DATA_CHS_1_1_COMPGEN(0x0091f858, "const t_object_factory<t_mine>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_vein@@@@;bcd=51f870;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53458
DATA_CHS_1_1_COMPGEN(0x0091f870, "t_object_factory<t_adv_vein>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_vein@@@@;vft=4f2aa8;col=51f8a8;td=5c4108;chd=51f898;offset=0;cdOffset=0;validated-hierarchy; map:53459
DATA_CHS_1_1_COMPGEN(0x0091f888, "t_object_factory<t_adv_vein>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_vein@@@@;vft=4f2aa8;col=51f8a8;td=5c4108;chd=51f898;offset=0;cdOffset=0;validated-hierarchy; map:53460
DATA_CHS_1_1_COMPGEN(0x0091f898, "t_object_factory<t_adv_vein>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_vein@@@@;vft=4f2aa8;col=51f8a8;td=5c4108;chd=51f898;offset=0;cdOffset=0;validated-hierarchy; map:53461
DATA_CHS_1_1_COMPGEN(0x0091f8a8, "const t_object_factory<t_adv_vein>::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_mine@@;td=5c4138;validated-header; map:58847
DATA_CHS_1_1_COMPGEN(0x009c4138, "t_mine `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_vein@@;td=5c4160;validated-header; map:58848
DATA_CHS_1_1_COMPGEN(0x009c4160, "t_adv_vein `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_mine@@@@;td=5c40d8;validated-header; map:58849
DATA_CHS_1_1_COMPGEN(0x009c40d8, "t_object_factory<t_mine> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_vein@@@@;td=5c4108;validated-header; map:58850
DATA_CHS_1_1_COMPGEN(0x009c4108, "t_object_factory<t_adv_vein> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60286
DATA_CHS_1_1(0x00a08f50)
t_object_registration<t_adv_vein> k_vein_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60287
DATA_CHS_1_1(0x00a08f54)
t_object_registration<t_mine> k_mine_registration; // Initial value unavailable.

} // anonymous namespace
