// combat_model_window.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\combat_model_window.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 48/72 (A:34 B:5 C:9); unaccounted 24; skipped std 46.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (55 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67761; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d8fd0, 0x15, STATIC_INIT_DISPATCH, "combat_model_window#1")

// name:C; dyninit; see ledger; map:67762
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_model_window#1")

// confidence:C; dyninit-init; owner-conf-C; map:67763; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d8ff0, 0x15, STATIC_INIT_DISPATCH, "combat_model_window#2")

// name:C; dyninit; see ledger; map:67764
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_model_window#2")

// confidence:C; dyninit-init; owner-conf-C; map:67765; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d9010, 0x15, STATIC_INIT_DISPATCH, "combat_model_window#3")

// name:C; dyninit; see ledger; map:67766
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_model_window#3")

// confidence:C; dyninit-init; owner-conf-C; map:67767; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d9030, 0x15, STATIC_INIT_DISPATCH, "combat_model_window#4")

// name:C; dyninit; see ledger; map:67768
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_model_window#4")

// confidence:C; dyninit-init; owner-conf-C; map:67769; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d9050, 0x10, STATIC_INIT_DISPATCH, "combat_model_window#5")

// name:C; dyninit; see ledger; map:67770
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_model_window#5")

// confidence:C; dyninit-init; owner-conf-C; map:67771; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d9060, 0x15, STATIC_INIT_DISPATCH, "combat_model_window#6")

// name:C; dyninit; see ledger; map:67772
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "combat_model_window#6")

namespace {

// confidence:A; read; stores the double at +0 and fills six bitmap group caches at +8 from "control.creature_model." plus a table of names with that scale; get_backdrop builds a new set with it; map:21039
VA_CHS_1_1(0x005d9080, 0x1e8)
t_backdrop_cache_set::t_backdrop_cache_set(double arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; copies the model pointer into t_unsaved_combat_actor, stores point and window at +0xc0 to +0xc8 and the t_combat_actor_display vftables, makes 14 sequence pointers at +0xcc; ret 20; map:21040
VA_CHS_1_1(0x005d9270, 0x220)
t_combat_actor_display::t_combat_actor_display(
    t_cached_ptr<t_combat_actor_model> arg_0,
    t_screen_point arg_1,
    t_window* arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the idle processor vftable of t_combat_actor_display: steps the frame with invalidation or picks the next, partly random, action and calls set_action; map:21041
VA_CHS_1_1(0x005d9520, 0x560)
void t_combat_actor_display::on_idle()
{
    // Body unavailable.
}

// name:A; map symbol; map:21042
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_actor_display::invalidate()
{
    // Body unavailable.
}

// confidence:A; read; stores the action at +0xb8, sets it with set_current_action between two invalidations, caches its sequence at +0xcc + 8*action and sets the repeat count +0xbc; ret 4; map:21043
VA_CHS_1_1(0x005d9a80, 0x2dd)
void t_combat_actor_display::set_action(t_combat_actor_action_id arg_0)
{
    // Body unavailable.
}

// confidence:A; read; t_window constructor with rect and window, stores the t_combat_model_window vftable and calls only initialize; ret 8, no creature or town; map:21044
VA_CHS_1_1(0x005d9d60, 0x9d)
t_combat_model_window::t_combat_model_window(t_screen_rect const& arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; as 1d9d60, then get_traits of the creature argument, get_backdrop and set with get_combat_actor_model(t_creature_type, scale +0xf0); ret 12; map:21045
VA_CHS_1_1(0x005d9f60, 0x152)
t_combat_model_window::t_combat_model_window(
    t_screen_rect const& arg_0,
    t_window* arg_1,
    t_creature_type arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; as 1d9d60, then get_backdrop of the town and get_combat_actor_model(town, bool, bool, bool, scale); ret 24; map:21046
VA_CHS_1_1(0x005da2b0, 0x159)
t_combat_model_window::t_combat_model_window(
    t_screen_rect const& arg_0,
    t_window* arg_1,
    t_town_type arg_2,
    bool arg_3,
    bool arg_4,
    bool arg_5
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:67773; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005da410, 0x11, STATIC_INIT_DISPATCH, "combat_model_window#7")

// confidence:C; dyninit-ctor; owner-conf-C; map:67774; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005da430, 0xd8, STATIC_CTOR, "combat_model_window#7")

// name:C; dyninit; see ledger; map:67775
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "combat_model_window#7")

// confidence:C; dyninit-dtor; owner-conf-C; map:67776; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005da510, 0xa, STATIC_DTOR, "combat_model_window#7")

// confidence:A; read; called by all three constructors: gets the frame bitmap group into +0xe4 and computes the scale +0xf0 from the window size and the "1_of_1" rect, capped at 1.0; map:21047
VA_CHS_1_1(0x005da520, 0x18f)
void t_combat_model_window::initialize()
{
    // Body unavailable.
}

// confidence:A; read; get_traits of the argument for the backdrop at +0xd4, then get_combat_actor_model(t_creature_type, scale) and the model set 1da920; ret 4; map:21048
VA_CHS_1_1(0x005da6b0, 0x14f)
void t_combat_model_window::set(t_creature_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; looks the scale up in a function-static vector of 0x38-byte t_backdrop_cache_set, appends a new set when missing and returns its get for the town in EDX; hidden result in ECX, double on the stack; map:67777
VA_CHS_1_1(0x005da0c0, 0x14d)
static t_cached_ptr<t_bitmap_group> get_backdrop(t_town_type arg_0, double arg_1)
{
    // Body unavailable.
}

// confidence:A; read; exit routine that get_backdrop 1da0c0 hands to atexit: destroys its static vector 9f3724 of 0x38-byte sets and frees it; map:67778; name:B (dyninit; see ledger)
VA_CHS_1_1(0x005da240, 0x43)
// get_backdrop$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; passes the argument straight to get_backdrop with the scale +0xf0 and assigns the result to +0xd4; sets no model, ret 4; map:21049
VA_CHS_1_1(0x005da800, 0x11e)
void t_combat_model_window::set(t_town_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21050
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_model_window::set(t_town_type arg_0, bool arg_1, bool arg_2, bool arg_3)
{
    // Body unavailable.
}

// confidence:A; read; takes a cached actor model by value and a count, ret 12: clears the displays, formats the "n_of_m" layer names and creates a t_combat_actor_display for each; map:21051
VA_CHS_1_1(0x005da920, 0x577)
void t_combat_model_window::set(t_cached_ptr<t_combat_actor_model> arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:21052
VA_CHS_1_1(0x005daea0, 0x1ca)
void t_combat_model_window::paint(t_paint_surface& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67779; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005db4f0, 0x20, STATIC_INIT_DISPATCH, combat_model_window)

// name:A; map symbol; map:21053
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_actor_display)

// confidence:A; read; deleting destructor in slot 0 of the three t_combat_actor_display vftables, calls 1d94b0; shares its body with map 21053; map:21054
VA_CHS_1_1_COMPGEN(0x005d9490, 0x1e, VECTOR_DELETING_DTOR, t_combat_actor_display)

// confidence:A; read; destroys the 14 sequence pointers at +0xcc, the idle processor at +0x9c and ~t_combat_actor; called by the t_combat_actor_display deleting destructor; map:21055
VA_CHS_1_1(0x005d94b0, 0x70)
t_combat_actor_display::~t_combat_actor_display()
{
    // Body unavailable.
}

// name:A; map symbol; map:21056
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_model_window)

// confidence:B; anchor; virtual; map:21057
VA_CHS_1_1_COMPGEN(0x005d9e00, 0x1e, VECTOR_DELETING_DTOR, t_combat_model_window)

// confidence:A; read; releases the cached pointers +0xe4 and +0xd4 and the display vector at +0xc4, then ~t_window; called by the t_combat_model_window deleting destructor; map:21058
VA_CHS_1_1(0x005d9e20, 0x132)
t_combat_model_window::~t_combat_model_window()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:21059
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double t_backdrop_cache_set::get_scale() const
{
    // Body unavailable.
}

// confidence:A; read; returns t_abstract_cache<t_bitmap_group>::get of the cache at +8 + 8*town through the hidden pointer; ret 8, called by get_backdrop on the matching set; map:21060
VA_CHS_1_1(0x005da210, 0x25)
t_cached_ptr<t_bitmap_group> t_backdrop_cache_set::get(t_town_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; eh vector destructor iterator over six 8-byte caches at +8, behind the double; run per 0x38-byte t_backdrop_cache_set by the static vector and its insert; map:21061
VA_CHS_1_1(0x005da290, 0x13)
t_backdrop_cache_set::~t_backdrop_cache_set()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21062
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_actor_display>::~t_counted_ptr<t_combat_actor_display>()
{
    // Body unavailable.
}

// name:A; map symbol; map:21063
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_bitmap_layer::draw_to(t_screen_rect arg_0, t_abstract_bitmap<unsigned short>& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:21064
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point t_combat_actor_display::get_screen_point() const
{
    // Body unavailable.
}

// name:A; map symbol; map:21099
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_actor_display>::t_counted_ptr<t_combat_actor_display>(t_combat_actor_display* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21100
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_actor_display* t_counted_ptr<t_combat_actor_display>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:21112
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_counted_ptr<t_combat_actor_display>")

namespace {

// confidence:A; read; copies the double and assigns six caches, releasing the old pointers and storing no vftable: assignment, used by vector insert to fill live elements; map:21113
VA_CHS_1_1(0x005db490, 0x5b)
t_backdrop_cache_set& t_backdrop_cache_set::operator=(t_backdrop_cache_set const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21114
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_backdrop_cache_set)

namespace {

// name:A; map symbol; map:21115
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_backdrop_cache_set::t_backdrop_cache_set(t_backdrop_cache_set const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:21116
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_actor_display>::t_counted_ptr<t_combat_actor_display>(
    t_counted_ptr<t_combat_actor_display> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:21117
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_combat_actor_display>& t_counted_ptr<t_combat_actor_display>::operator=(
    t_counted_ptr<t_combat_actor_display> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 1d9490; map:21118
VA_CHS_1_1_COMPGEN(0x005db510, 0x8, VECTOR_DELETING_DTOR, t_combat_actor_display)

// confidence:A; thunk; adjusts this by 0x9c and jumps to 1d9490; map:21119
VA_CHS_1_1_COMPGEN(0x005db520, 0xb, VECTOR_DELETING_DTOR, t_combat_actor_display)

// === .rdata (4 symbols) ===

// confidence:B; rtti-order; map:43947
DATA_CHS_1_1_COMPGEN(0x008e94fc, "const t_combat_actor_display::`vftable'")

// confidence:A; rtti-name; map:43948
DATA_CHS_1_1_COMPGEN(0x008e9508, "const t_combat_actor_display::`vftable'{for `t_combat_object_base'}")

// confidence:B; rtti-order; map:43949
DATA_CHS_1_1_COMPGEN(0x008e9520, "const t_combat_actor_display::`vftable'{for `t_combat_saveable_object'}")

// confidence:A; rtti-name; map:43950
DATA_CHS_1_1_COMPGEN(0x008e95b0, "const t_combat_model_window::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:50786
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_actor_display::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_actor_display@@;vft=4e9508;col=512450;td=5b25d0;chd=5124c0;offset=8;cdOffset=0;validated-hierarchy; map:50787
DATA_CHS_1_1_COMPGEN(0x00912450, "const t_combat_actor_display::`RTTI Complete Object Locator'{for `t_combat_object_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_idle_processor@@;bcd=512468;pmd=156,-1,0;attributes=0;validated-hierarchy-link; map:50788
DATA_CHS_1_1_COMPGEN(0x00912468, "t_idle_processor::`RTTI Base Class Descriptor at (156, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_actor_display@@;bcd=512480;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50789
DATA_CHS_1_1_COMPGEN(0x00912480, "t_combat_actor_display::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_actor_display@@;vft=4e9508;col=512450;td=5b25d0;chd=5124c0;offset=8;cdOffset=0;validated-hierarchy; map:50790
DATA_CHS_1_1_COMPGEN(0x00912498, "t_combat_actor_display::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_actor_display@@;vft=4e9508;col=512450;td=5b25d0;chd=5124c0;offset=8;cdOffset=0;validated-hierarchy; map:50791
DATA_CHS_1_1_COMPGEN(0x009124c0, "t_combat_actor_display::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50792
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_combat_actor_display::`RTTI Complete Object Locator'{for `t_combat_saveable_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_model_window@@;bcd=5124e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50793
DATA_CHS_1_1_COMPGEN(0x009124e8, "t_combat_model_window::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_model_window@@;vft=4e95b0;col=512528;td=5b25f8;chd=512518;offset=0;cdOffset=0;validated-hierarchy; map:50794
DATA_CHS_1_1_COMPGEN(0x00912500, "t_combat_model_window::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_model_window@@;vft=4e95b0;col=512528;td=5b25f8;chd=512518;offset=0;cdOffset=0;validated-hierarchy; map:50795
DATA_CHS_1_1_COMPGEN(0x00912518, "t_combat_model_window::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_model_window@@;vft=4e95b0;col=512528;td=5b25f8;chd=512518;offset=0;cdOffset=0;validated-hierarchy; map:50796
DATA_CHS_1_1_COMPGEN(0x00912528, "const t_combat_model_window::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_combat_actor_display@@;td=5b25d0;validated-header; map:58218
DATA_CHS_1_1_COMPGEN(0x009b25d0, "t_combat_actor_display `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_model_window@@;td=5b25f8;validated-header; map:58219
DATA_CHS_1_1_COMPGEN(0x009b25f8, "t_combat_model_window `RTTI Type Descriptor'")
