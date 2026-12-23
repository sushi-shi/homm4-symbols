// seminary_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 60/98 (A:40 B:10 C:10); unaccounted 38; skipped std 16.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (67 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:62831; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b68f0, 0x15, STATIC_INIT_DISPATCH, "seminary_window#1")

// name:C; dyninit; see ledger; map:62832
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "seminary_window#1")

// confidence:B; dyninit-init; owner-conf-B; map:62833; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b6910, 0x11, STATIC_INIT_DISPATCH, k_magic_university_bitmaps)

// confidence:B; dyninit-ctor; owner-conf-B; map:62834; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b6930, 0xd8, STATIC_CTOR, k_magic_university_bitmaps)

// name:B; dyninit; see ledger; map:62835
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_magic_university_bitmaps)

// confidence:B; dyninit-dtor; owner-conf-B; map:62836; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b6a10, 0xa, STATIC_DTOR, k_magic_university_bitmaps)

// confidence:C; dyninit-init; owner-conf-C; map:62837; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b6a20, 0x11, STATIC_INIT_DISPATCH, "seminary_window#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:62838; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b6a40, 0xd2, STATIC_CTOR, "seminary_window#3")

// name:C; dyninit; see ledger; map:62839
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "seminary_window#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:62840; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b6b20, 0xa, STATIC_DTOR, "seminary_window#3")

// confidence:C; dyninit-init; owner-conf-C; map:62841; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b6b30, 0x11, STATIC_INIT_DISPATCH, "seminary_window#4")

// confidence:C; dyninit-ctor; owner-conf-C; map:62842; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b6b50, 0xd2, STATIC_CTOR, "seminary_window#4")

// name:C; dyninit; see ledger; map:62843
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "seminary_window#4")

// confidence:C; dyninit-dtor; owner-conf-C; map:62844; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b6c30, 0xa, STATIC_DTOR, "seminary_window#4")

// confidence:C; dyninit-init; owner-conf-C; map:62845; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b6c40, 0x11, STATIC_INIT_DISPATCH, "seminary_window#5")

// confidence:C; dyninit-ctor; owner-conf-C; map:62846; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b6c60, 0xd2, STATIC_CTOR, "seminary_window#5")

// name:C; dyninit; see ledger; map:62847
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "seminary_window#5")

// confidence:C; dyninit-dtor; owner-conf-C; map:62848; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007b6d40, 0xa, STATIC_DTOR, "seminary_window#5")

// confidence:A; read; stores vftable t_seminary_window, builds two t_creature_arrays, copies the skill type vector to +0x1ec, selects the first hero and calls set_text; ret 24 = six arguments; map:37004
VA_CHS_1_1(0x007b6d50, 0x703)
t_seminary_window::t_seminary_window(
    t_creature_array* arg_0,
    t_creature_array* arg_1,
    t_stationary_adventure_object const& arg_2,
    std::string const& arg_3,
    std::vector<t_skill_type, std::allocator<t_skill_type>> const& arg_4,
    t_window* arg_5
)
{
    // Body unavailable.
}

// name:A; map symbol; map:62849
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static void copy_heroes(t_creature_array& arg_0, t_creature_array& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; clears the button group +0x1bc and for icons "icon_%i" 1..4 calls create_skill_toggle_button with the skill at +0x130; map:37005
VA_CHS_1_1(0x007b7640, 0x1a8)
void t_seminary_window::create_skill_buttons()
{
    // Body unavailable.
}

// confidence:A; read; returns a skill the hero can_learn: walks the prerequisite list and calls itself for skills already offered; ret 16 = hidden result, hero, 8-byte skill; map:37006
VA_CHS_1_1(0x007b77f0, 0x16f)
t_skill t_seminary_window::get_learnable_skill(t_hero& arg_0, t_skill arg_1)
{
    // Body unavailable.
}

// confidence:A; read; fills the four skills +0x130 from the type list, overwrites them with the hero's diploma of this site if found in map +0x768, then runs get_learnable_skill on each; map:37007
VA_CHS_1_1(0x007b7960, 0x151)
void t_seminary_window::select_skills(t_hero& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; loads k_magic_university_bitmaps and k_skill_frames, makes layer windows for "left", "bottom", "right" and keeps the last one as +0x118; map:37008
VA_CHS_1_1(0x007b7ac0, 0x413)
void t_seminary_window::create_background()
{
    // Body unavailable.
}

// confidence:A; read; finds "hero_ring_portraits" or "single_ring_background" and builds the t_creature_array_windows +0x1f8 and +0x200 with hero_selection_change as select handler; map:37009
VA_CHS_1_1(0x007b7ee0, 0x496)
void t_seminary_window::create_rings()
{
    // Body unavailable.
}

// confidence:A; read; makes the "text_gold" text window +0x128, the "purchase_button" and other buttons with help from block "shared", then calls create_skill_buttons; map:37010
VA_CHS_1_1(0x007b8380, 0xb6c)
void t_seminary_window::create_buttons()
{
    // Body unavailable.
}

// name:A; map symbol; map:37011
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_seminary_window::enable_learn(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; picks "university_no_heroes", "university_no_money", "university_brain_full" and similar texts for the chosen skill, sets the cost and enables the buy button; map:37012
VA_CHS_1_1(0x007b8ef0, 0xafc)
void t_seminary_window::set_text()
{
    // Body unavailable.
}

// confidence:A; read; news a t_toggle_button, create_skill_button on it, binds choose_skill with the index as second argument and adds it to the button group; ret 32 = rect, skill, window, int; map:37013
VA_CHS_1_1(0x007b99f0, 0x16b)
void t_seminary_window::create_skill_toggle_button(
    t_screen_rect arg_0,
    t_skill arg_1,
    t_window* arg_2,
    int arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; select handler bound in create_rings: takes the hero at the int index of the array window, then select_skills, create_skill_buttons, group select and set_text; map:37014
VA_CHS_1_1(0x007b9b60, 0x5c)
void t_seminary_window::hero_selection_change(t_creature_array_window* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; bound with the skill index in create_skill_toggle_button: for a pressed button stores the index in +0x1d4 and calls set_text; map:37015
VA_CHS_1_1(0x007b9bc0, 0x4a)
void t_seminary_window::choose_skill(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; takes the cost +0x12c from the player's gold, shows a basic dialog with the skill, calls learn_skill and records the diploma in the hero's map +0x768; map:37016
VA_CHS_1_1(0x007b9c10, 0x2e9)
void t_seminary_window::buy_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37017
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_seminary_window::close_clicked(t_button* arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62850; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007ba170, 0x20)
// seminary_window$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:62852; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007ba190, 0x5c)
// seminary_window$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62853
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// seminary_window$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62854
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// seminary_window$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:62855
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// seminary_window$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:37018
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_seminary_window)

// confidence:B; anchor; virtual; map:37019
VA_CHS_1_1_COMPGEN(0x007b7460, 0x1e, SCALAR_DELETING_DTOR, t_seminary_window)

// confidence:A; read; called by the t_seminary_window deleting dtor; frees the skill vector +0x1ec, the counted arrays +0x1d8 and +0x1ac, the button group +0x1bc and both creature arrays; map:37020
VA_CHS_1_1(0x007b7480, 0x1b2)
t_seminary_window::~t_seminary_window()
{
    // Body unavailable.
}

// name:A; map symbol; map:37021
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_button_group::clear()
{
    // Body unavailable.
}

// name:A; map symbol; map:37022
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_skill::operator==(t_skill const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37023
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_university_diploma const* t_hero::get_diploma(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37024
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_skill::operator!=(t_skill const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37025
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_hero::add_diploma(int arg_0, int arg_1, t_skill const& arg_2)
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes and stores vftable t_bound_handler_2<t_seminary_window, t_creature_array_window *, int>; map:37039
VA_CHS_1_1(0x007ba000, 0x5e)
t_handler_2<t_creature_array_window*, int> bound_handler(
    t_seminary_window& arg_0,
    void (t_seminary_window::*)(t_creature_array_window*, int)
)
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes and stores vftable t_bound_handler_1<t_seminary_window, t_button *>; map:37040
VA_CHS_1_1(0x007ba060, 0x5e)
t_handler_1<t_button*> bound_handler(t_seminary_window& arg_0, void (t_seminary_window::*)(t_button*))
{
    // Body unavailable.
}

// confidence:A; read; news 0x18 bytes and stores vftable t_bound_handler_2<t_seminary_window, t_button *, int>; map:37041
VA_CHS_1_1(0x007ba0c0, 0x5e)
t_handler_2<t_button*, int> bound_handler(
    t_seminary_window& arg_0,
    void (t_seminary_window::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37044
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_seminary_window, t_creature_array_window*, int>::t_bound_handler_2<t_seminary_window, t_creature_array_window*, int>(
    t_seminary_window& arg_0,
    void (t_seminary_window::*)(t_creature_array_window*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37045
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_seminary_window, t_creature_array_window*, int>::operator()(
    t_creature_array_window* arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37046
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_seminary_window, t_button*>::t_bound_handler_1<t_seminary_window, t_button*>(
    t_seminary_window& arg_0,
    void (t_seminary_window::*)(t_button*)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37047
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_1<t_seminary_window, t_button*>::operator()(t_button* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37048
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_seminary_window, t_button*, int>::t_bound_handler_2<t_seminary_window, t_button*, int>(
    t_seminary_window& arg_0,
    void (t_seminary_window::*)(t_button*, int)
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37049
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bound_handler_2<t_seminary_window, t_button*, int>::operator()(t_button* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:37050
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_seminary_window, t_creature_array_window*, int>")

// name:A; map symbol; map:37051
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_seminary_window, t_creature_array_window*, int>")

// name:A; map symbol; map:37052
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_seminary_window, t_button*>")

// name:A; map symbol; map:37053
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_1<t_seminary_window, t_button*>")

// name:A; map symbol; map:37054
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_bound_handler_2<t_seminary_window, t_button*, int>")

// name:A; map symbol; map:37055
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_seminary_window, t_button*, int>")

// name:A; map symbol; map:37056
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_seminary_window, t_creature_array_window*, int>::~t_bound_handler_2<t_seminary_window, t_creature_array_window*, int>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:37057
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_1<t_seminary_window, t_button*>::~t_bound_handler_1<t_seminary_window, t_button*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37058
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bound_handler_2<t_seminary_window, t_button*, int>::~t_bound_handler_2<t_seminary_window, t_button*, int>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37059
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_seminary_window, t_creature_array_window*, int>")

// name:A; map symbol; map:37060
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_1<t_seminary_window, t_button*>")

// name:A; map symbol; map:37061
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_bound_handler_2<t_seminary_window, t_button*, int>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:45721
DATA_CHS_1_1_COMPGEN(0x008f926c, "const t_seminary_window::`vftable'")

// confidence:A; rtti-name; map:45722
DATA_CHS_1_1_COMPGEN(0x008f92d8, "const t_bound_handler_2<t_seminary_window, t_creature_array_window*, int>::`vftable'{for `t_abstract_function_2<void, t_creature_array_window*, int>'}")

// confidence:B; rtti-order; map:45723
DATA_CHS_1_1_COMPGEN(0x008f92e4, "const t_bound_handler_2<t_seminary_window, t_creature_array_window*, int>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45724
DATA_CHS_1_1_COMPGEN(0x008f92ec, "const t_bound_handler_1<t_seminary_window, t_button*>::`vftable'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:B; rtti-order; map:45725
DATA_CHS_1_1_COMPGEN(0x008f92f8, "const t_bound_handler_1<t_seminary_window, t_button*>::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45726
DATA_CHS_1_1_COMPGEN(0x008f9300, "const t_bound_handler_2<t_seminary_window, t_button*, int>::`vftable'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:B; rtti-order; map:45727
DATA_CHS_1_1_COMPGEN(0x008f930c, "const t_bound_handler_2<t_seminary_window, t_button*, int>::`vftable'{for `t_counted_object'}")

// === .rdata$r (19 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_seminary_window@@;bcd=52aea8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56224
DATA_CHS_1_1_COMPGEN(0x0092aea8, "t_seminary_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_seminary_window@@;vft=4f926c;col=52aee8;td=5d0950;chd=52aed8;offset=0;cdOffset=0;validated-hierarchy; map:56225
DATA_CHS_1_1_COMPGEN(0x0092aec0, "t_seminary_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_seminary_window@@;vft=4f926c;col=52aee8;td=5d0950;chd=52aed8;offset=0;cdOffset=0;validated-hierarchy; map:56226
DATA_CHS_1_1_COMPGEN(0x0092aed8, "t_seminary_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_seminary_window@@;vft=4f926c;col=52aee8;td=5d0950;chd=52aed8;offset=0;cdOffset=0;validated-hierarchy; map:56227
DATA_CHS_1_1_COMPGEN(0x0092aee8, "const t_seminary_window::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_seminary_window@@PAVt_creature_array_window@@H@@;vft=4f92d8;col=52af00;td=5d0a98;chd=52af48;offset=8;cdOffset=0;validated-hierarchy; map:56228
DATA_CHS_1_1_COMPGEN(0x0092af00, "const t_bound_handler_2<t_seminary_window, t_creature_array_window*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_creature_array_window*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_seminary_window@@PAVt_creature_array_window@@H@@;bcd=52af18;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56229
DATA_CHS_1_1_COMPGEN(0x0092af18, "t_bound_handler_2<t_seminary_window, t_creature_array_window*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_seminary_window@@PAVt_creature_array_window@@H@@;vft=4f92d8;col=52af00;td=5d0a98;chd=52af48;offset=8;cdOffset=0;validated-hierarchy; map:56230
DATA_CHS_1_1_COMPGEN(0x0092af30, "t_bound_handler_2<t_seminary_window, t_creature_array_window*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_seminary_window@@PAVt_creature_array_window@@H@@;vft=4f92d8;col=52af00;td=5d0a98;chd=52af48;offset=8;cdOffset=0;validated-hierarchy; map:56231
DATA_CHS_1_1_COMPGEN(0x0092af48, "t_bound_handler_2<t_seminary_window, t_creature_array_window*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56232
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_seminary_window, t_creature_array_window*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_1@Vt_seminary_window@@PAVt_button@@@@;vft=4f92ec;col=52af70;td=5d0af0;chd=52afb8;offset=8;cdOffset=0;validated-hierarchy; map:56233
DATA_CHS_1_1_COMPGEN(0x0092af70, "const t_bound_handler_1<t_seminary_window, t_button*>::`RTTI Complete Object Locator'{for `t_abstract_function_1<void, t_button*>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_1@Vt_seminary_window@@PAVt_button@@@@;bcd=52af88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56234
DATA_CHS_1_1_COMPGEN(0x0092af88, "t_bound_handler_1<t_seminary_window, t_button*>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_1@Vt_seminary_window@@PAVt_button@@@@;vft=4f92ec;col=52af70;td=5d0af0;chd=52afb8;offset=8;cdOffset=0;validated-hierarchy; map:56235
DATA_CHS_1_1_COMPGEN(0x0092afa0, "t_bound_handler_1<t_seminary_window, t_button*>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_1@Vt_seminary_window@@PAVt_button@@@@;vft=4f92ec;col=52af70;td=5d0af0;chd=52afb8;offset=8;cdOffset=0;validated-hierarchy; map:56236
DATA_CHS_1_1_COMPGEN(0x0092afb8, "t_bound_handler_1<t_seminary_window, t_button*>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56237
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_1<t_seminary_window, t_button*>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_bound_handler_2@Vt_seminary_window@@PAVt_button@@H@@;vft=4f9300;col=52afe0;td=5d0b38;chd=52b028;offset=8;cdOffset=0;validated-hierarchy; map:56238
DATA_CHS_1_1_COMPGEN(0x0092afe0, "const t_bound_handler_2<t_seminary_window, t_button*, int>::`RTTI Complete Object Locator'{for `t_abstract_function_2<void, t_button*, int>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_bound_handler_2@Vt_seminary_window@@PAVt_button@@H@@;bcd=52aff8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56239
DATA_CHS_1_1_COMPGEN(0x0092aff8, "t_bound_handler_2<t_seminary_window, t_button*, int>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_bound_handler_2@Vt_seminary_window@@PAVt_button@@H@@;vft=4f9300;col=52afe0;td=5d0b38;chd=52b028;offset=8;cdOffset=0;validated-hierarchy; map:56240
DATA_CHS_1_1_COMPGEN(0x0092b010, "t_bound_handler_2<t_seminary_window, t_button*, int>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_bound_handler_2@Vt_seminary_window@@PAVt_button@@H@@;vft=4f9300;col=52afe0;td=5d0b38;chd=52b028;offset=8;cdOffset=0;validated-hierarchy; map:56241
DATA_CHS_1_1_COMPGEN(0x0092b028, "t_bound_handler_2<t_seminary_window, t_button*, int>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56242
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_bound_handler_2<t_seminary_window, t_button*, int>::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_seminary_window@@;td=5d0950;validated-header; map:59536
DATA_CHS_1_1_COMPGEN(0x009d0950, "t_seminary_window `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_seminary_window@@PAVt_creature_array_window@@H@@;td=5d0a98;validated-header; map:59537
DATA_CHS_1_1_COMPGEN(0x009d0a98, "t_bound_handler_2<t_seminary_window, t_creature_array_window*, int> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_1@Vt_seminary_window@@PAVt_button@@@@;td=5d0af0;validated-header; map:59538
DATA_CHS_1_1_COMPGEN(0x009d0af0, "t_bound_handler_1<t_seminary_window, t_button*> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_bound_handler_2@Vt_seminary_window@@PAVt_button@@H@@;td=5d0b38;validated-header; map:59539
DATA_CHS_1_1_COMPGEN(0x009d0b38, "t_bound_handler_2<t_seminary_window, t_button*, int> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:60357
DATA_CHS_1_1(0x00a0bd38)
t_bitmap_group_cache const k_magic_university_bitmaps; // Initial value unavailable.
