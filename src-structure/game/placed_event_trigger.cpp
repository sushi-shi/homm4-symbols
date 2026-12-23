// placed_event_trigger.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\placed_event_trigger.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 59/115 (A:45 B:13 C:1); unaccounted 56; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (59 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63759; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00763670, 0x15, STATIC_INIT_DISPATCH, "placed_event_trigger#1")

// name:C; dyninit; see ledger; map:63760
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "placed_event_trigger#1")

// confidence:B; dyninit-init; owner-conf-B; map:63761; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00763690, 0x1c, STATIC_INIT_DISPATCH, g_placed_event_trigger_registration)

// name:B; dyninit; see ledger; map:63762
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_placed_event_trigger_registration)

// confidence:B; dyninit-init; owner-conf-B; map:63763; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007636b0, 0x1c, STATIC_INIT_DISPATCH, g_pandoras_box_registration)

// name:B; dyninit; see ledger; map:63764
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, g_pandoras_box_registration)

// name:A; map symbol; map:31762
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_placed_event_base::get_version() const
{
    // Body unavailable.
}

// name:A; map symbol; map:31763
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_placed_event_base::is_visible_to(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31764
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_placed_event_base::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_placed_event_base::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31766
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_placed_event_base::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns false without a player owner, else calls process_placed_events with the event name and army; slot 38; map:31767
VA_CHS_1_1(0x007636d0, 0x96)
bool t_placed_event_base::trigger_event(t_army& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31768
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_placed_event_trigger::is_triggered_by(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31769
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_placed_event_trigger::blocks_army(t_creature_array const& arg_0, t_path_search_type arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; returns an empty rect with only the hidden result argument; slot 17 of t_placed_event_trigger and t_adventure_spell_effect, the form without frame argument; shares its body with map 12505; map:31770
VA_CHS_1_1(0x00763780, 0x14)
t_screen_rect t_placed_event_trigger::get_shadow_rect() const
{
    // Body unavailable.
}

// confidence:A; read; returns an all-zero rect and pops one more argument than 363780; slot 16 of t_placed_event_trigger, the overload with an argument; map:31771
VA_CHS_1_1(0x007637a0, 0x14)
t_screen_rect t_placed_event_trigger::get_shadow_rect(unsigned long arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31772
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_placed_event_trigger::get_subimage_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:31773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_object_pandoras_box::is_triggered_by(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:31774
VA_CHS_1_1(0x007637c0, 0x12)
bool t_adv_object_pandoras_box::blocks_army(t_creature_array const& arg_0, t_path_search_type arg_1) const
{
    // Body unavailable.
}

// confidence:A; read; holds a reference to this and calls slot 38 (trigger_event) with the army; slot 3 of t_adv_object_pandoras_box; map:31775
VA_CHS_1_1(0x007637e0, 0x6a)
void t_adv_object_pandoras_box::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; forwards its int to the base is_visible_to of the virtual base; slot 24 of t_adv_object_pandoras_box; map:31776
VA_CHS_1_1(0x00763850, 0x17)
bool t_adv_object_pandoras_box::is_visible_to(int arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63765; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00763db0, 0x20)
// placed_event_trigger$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63767; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00763dd0, 0x5c)
// placed_event_trigger$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63768
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// placed_event_trigger$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63769
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// placed_event_trigger$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63770
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// placed_event_trigger$tatexit4
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; returns the address of the string at +0x48, which trigger_event passes as event name; map:31777
VA_CHS_1_1(0x00763770, 0x4)
std::string const& t_placed_event_base::get_event_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:31778
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_placed_event_trigger>::t_object_registration<t_placed_event_trigger>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31779
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_object_pandoras_box>::t_object_registration<t_adv_object_pandoras_box>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:31780
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_placed_event_trigger>::t_object_factory<t_placed_event_trigger>()
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x68 bytes and stores the t_placed_event_base then t_placed_event_trigger vftables; slot 0 of that factory; map:31781
VA_CHS_1_1(0x00763870, 0x180)
t_stationary_adventure_object* t_object_factory<t_placed_event_trigger>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31782
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_placed_event_trigger::t_placed_event_trigger(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31783
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_placed_event_base::t_placed_event_base(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31784
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_placed_event_base)

// confidence:A; read; slot 0 of t_placed_event_base; calls 363a20 and destroys the virtual bases; shares its body with map 31784; map:31785
VA_CHS_1_1_COMPGEN(0x007639f0, 0x2d, VECTOR_DELETING_DTOR, t_placed_event_base)

// name:A; map symbol; map:31786
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_placed_event_base::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the deleting dtor of t_placed_event_base; frees the string at +0x48 and destroys the object bases; map:31787
VA_CHS_1_1(0x00763a20, 0x86)
t_placed_event_base::~t_placed_event_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:31788
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_placed_event_trigger)

// confidence:A; read; slot 0 of t_placed_event_trigger, not of the pandora's box; calls 363ae0 and destroys the virtual bases; shares its body with map 31788; map:31789
VA_CHS_1_1_COMPGEN(0x00763ab0, 0x2d, SCALAR_DELETING_DTOR, t_placed_event_trigger)

// name:A; map symbol; map:31790
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_placed_event_trigger::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the deleting dtor in slot 0 of t_placed_event_trigger; frees the string at +0x48 and destroys the object bases; map:31791
VA_CHS_1_1(0x00763ae0, 0x86)
t_placed_event_trigger::~t_placed_event_trigger()
{
    // Body unavailable.
}

// name:A; map symbol; map:31792
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_object_pandoras_box>::t_object_factory<t_adv_object_pandoras_box>()
{
    // Body unavailable.
}

// confidence:A; read; allocates 0x68 bytes and stores the t_placed_event_base then t_adv_object_pandoras_box vftables; slot 0 of that factory; map:31793
VA_CHS_1_1(0x00763b70, 0x180)
t_stationary_adventure_object* t_object_factory<t_adv_object_pandoras_box>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:31794
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_object_pandoras_box::t_adv_object_pandoras_box(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31795
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_object_pandoras_box)

// confidence:A; read; slot 0 of t_adv_object_pandoras_box, not of the event trigger; calls 363d20 and destroys the virtual bases; shares its body with map 31795; map:31796
VA_CHS_1_1_COMPGEN(0x00763cf0, 0x2d, SCALAR_DELETING_DTOR, t_adv_object_pandoras_box)

// name:A; map symbol; map:31797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_object_pandoras_box::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the deleting dtor in slot 0 of t_adv_object_pandoras_box; frees the string at +0x48 and destroys the object bases; map:31798
VA_CHS_1_1(0x00763d20, 0x86)
t_adv_object_pandoras_box::~t_adv_object_pandoras_box()
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3639f0; map:31799
VA_CHS_1_1_COMPGEN(0x00763e60, 0x8, VECTOR_DELETING_DTOR, t_placed_event_base)

// name:A; map symbol; map:31800
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_placed_event_base)

// name:A; map symbol; map:31801
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_placed_event_base::is_visible_to`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:31802
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_placed_event_trigger)

// name:A; map symbol; map:31803
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_placed_event_trigger)

// name:A; map symbol; map:31804
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_placed_event_trigger::get_shadow_rect`vtordisp{-4, 0}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:31805
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_placed_event_trigger::get_shadow_rect`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:31806
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_placed_event_trigger::get_subimage_count`vtordisp{-4, 0}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:31807
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_object_pandoras_box)

// name:A; map symbol; map:31808
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_object_pandoras_box)

// name:A; map symbol; map:31809
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_adv_object_pandoras_box::is_visible_to`vtordisp{-4, 0}'(int) const
// Function body not reconstructed; signature retained as a comment.

// === .rdata (20 symbols) ===

// confidence:A; rtti-name; map:45015
DATA_CHS_1_1_COMPGEN(0x008f4254, "const t_object_factory<t_placed_event_trigger>::`vftable'")

// name:A; map symbol; map:45016
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_placed_event_trigger::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:45017
DATA_CHS_1_1_COMPGEN(0x008f4264, "const t_placed_event_trigger::`vftable'")

// confidence:B; rtti-order; map:45018
DATA_CHS_1_1_COMPGEN(0x008f4324, "const t_placed_event_trigger::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45019
DATA_CHS_1_1_COMPGEN(0x008f432c, "const t_placed_event_trigger::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45020
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_placed_event_trigger::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45021
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_placed_event_trigger::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:45022
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_placed_event_base::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:45023
DATA_CHS_1_1_COMPGEN(0x008f43e0, "const t_placed_event_base::`vftable'")

// confidence:B; rtti-order; map:45024
DATA_CHS_1_1_COMPGEN(0x008f44a0, "const t_placed_event_base::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45025
DATA_CHS_1_1_COMPGEN(0x008f44a8, "const t_placed_event_base::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45026
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_placed_event_base::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45027
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_placed_event_base::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:45028
DATA_CHS_1_1_COMPGEN(0x008f425c, "const t_object_factory<t_adv_object_pandoras_box>::`vftable'")

// name:A; map symbol; map:45029
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_pandoras_box::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:45030
DATA_CHS_1_1_COMPGEN(0x008f4574, "const t_adv_object_pandoras_box::`vftable'")

// confidence:B; rtti-order; map:45031
DATA_CHS_1_1_COMPGEN(0x008f4634, "const t_adv_object_pandoras_box::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45032
DATA_CHS_1_1_COMPGEN(0x008f463c, "const t_adv_object_pandoras_box::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45033
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_pandoras_box::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45034
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_pandoras_box::`vbtable'{for `t_abstract_stationary_adv_object'}")

// === .rdata$r (29 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_placed_event_trigger@@@@;bcd=521a88;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53871
DATA_CHS_1_1_COMPGEN(0x00921a88, "t_object_factory<t_placed_event_trigger>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_placed_event_trigger@@@@;vft=4f4254;col=521ac0;td=5c7548;chd=521ab0;offset=0;cdOffset=0;validated-hierarchy; map:53872
DATA_CHS_1_1_COMPGEN(0x00921aa0, "t_object_factory<t_placed_event_trigger>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_placed_event_trigger@@@@;vft=4f4254;col=521ac0;td=5c7548;chd=521ab0;offset=0;cdOffset=0;validated-hierarchy; map:53873
DATA_CHS_1_1_COMPGEN(0x00921ab0, "t_object_factory<t_placed_event_trigger>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_placed_event_trigger@@@@;vft=4f4254;col=521ac0;td=5c7548;chd=521ab0;offset=0;cdOffset=0;validated-hierarchy; map:53874
DATA_CHS_1_1_COMPGEN(0x00921ac0, "const t_object_factory<t_placed_event_trigger>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53875
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_placed_event_trigger::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_placed_event_trigger@@;vft=4f4264;col=521b28;td=5c75c8;chd=521bb8;offset=100;cdOffset=0;validated-hierarchy; map:53876
DATA_CHS_1_1_COMPGEN(0x00921b28, "const t_placed_event_trigger::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53877
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_placed_event_trigger::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_placed_event_base@@;bcd=521c28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53878
DATA_CHS_1_1_COMPGEN(0x00921c28, "t_placed_event_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_placed_event_trigger@@;bcd=521b70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53879
DATA_CHS_1_1_COMPGEN(0x00921b70, "t_placed_event_trigger::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_placed_event_trigger@@;vft=4f4264;col=521b28;td=5c75c8;chd=521bb8;offset=100;cdOffset=0;validated-hierarchy; map:53880
DATA_CHS_1_1_COMPGEN(0x00921b88, "t_placed_event_trigger::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_placed_event_trigger@@;vft=4f4264;col=521b28;td=5c75c8;chd=521bb8;offset=100;cdOffset=0;validated-hierarchy; map:53881
DATA_CHS_1_1_COMPGEN(0x00921bb8, "t_placed_event_trigger::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53882
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_placed_event_trigger::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:53883
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_placed_event_base::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_placed_event_base@@;vft=4f43e0;col=521be0;td=5c75f0;chd=521c68;offset=100;cdOffset=0;validated-hierarchy; map:53884
DATA_CHS_1_1_COMPGEN(0x00921be0, "const t_placed_event_base::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53885
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_placed_event_base::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_placed_event_base@@;vft=4f43e0;col=521be0;td=5c75f0;chd=521c68;offset=100;cdOffset=0;validated-hierarchy; map:53886
DATA_CHS_1_1_COMPGEN(0x00921c40, "t_placed_event_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_placed_event_base@@;vft=4f43e0;col=521be0;td=5c75f0;chd=521c68;offset=100;cdOffset=0;validated-hierarchy; map:53887
DATA_CHS_1_1_COMPGEN(0x00921c68, "t_placed_event_base::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53888
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_placed_event_base::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_object_pandoras_box@@@@;bcd=521ad8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53889
DATA_CHS_1_1_COMPGEN(0x00921ad8, "t_object_factory<t_adv_object_pandoras_box>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_object_pandoras_box@@@@;vft=4f425c;col=521b10;td=5c7588;chd=521b00;offset=0;cdOffset=0;validated-hierarchy; map:53890
DATA_CHS_1_1_COMPGEN(0x00921af0, "t_object_factory<t_adv_object_pandoras_box>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_object_pandoras_box@@@@;vft=4f425c;col=521b10;td=5c7588;chd=521b00;offset=0;cdOffset=0;validated-hierarchy; map:53891
DATA_CHS_1_1_COMPGEN(0x00921b00, "t_object_factory<t_adv_object_pandoras_box>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_object_pandoras_box@@@@;vft=4f425c;col=521b10;td=5c7588;chd=521b00;offset=0;cdOffset=0;validated-hierarchy; map:53892
DATA_CHS_1_1_COMPGEN(0x00921b10, "const t_object_factory<t_adv_object_pandoras_box>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53893
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_pandoras_box::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_object_pandoras_box@@;vft=4f4574;col=521c90;td=5c7618;chd=521d20;offset=100;cdOffset=0;validated-hierarchy; map:53894
DATA_CHS_1_1_COMPGEN(0x00921c90, "const t_adv_object_pandoras_box::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53895
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_pandoras_box::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_object_pandoras_box@@;bcd=521cd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53896
DATA_CHS_1_1_COMPGEN(0x00921cd8, "t_adv_object_pandoras_box::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_object_pandoras_box@@;vft=4f4574;col=521c90;td=5c7618;chd=521d20;offset=100;cdOffset=0;validated-hierarchy; map:53897
DATA_CHS_1_1_COMPGEN(0x00921cf0, "t_adv_object_pandoras_box::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_object_pandoras_box@@;vft=4f4574;col=521c90;td=5c7618;chd=521d20;offset=100;cdOffset=0;validated-hierarchy; map:53898
DATA_CHS_1_1_COMPGEN(0x00921d20, "t_adv_object_pandoras_box::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53899
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_object_pandoras_box::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (5 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_placed_event_trigger@@@@;td=5c7548;validated-header; map:58949
DATA_CHS_1_1_COMPGEN(0x009c7548, "t_object_factory<t_placed_event_trigger> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_placed_event_base@@;td=5c75f0;validated-header; map:58950
DATA_CHS_1_1_COMPGEN(0x009c75f0, "t_placed_event_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_placed_event_trigger@@;td=5c75c8;validated-header; map:58951
DATA_CHS_1_1_COMPGEN(0x009c75c8, "t_placed_event_trigger `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_object_pandoras_box@@@@;td=5c7588;validated-header; map:58952
DATA_CHS_1_1_COMPGEN(0x009c7588, "t_object_factory<t_adv_object_pandoras_box> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_object_pandoras_box@@;td=5c7618;validated-header; map:58953
DATA_CHS_1_1_COMPGEN(0x009c7618, "t_adv_object_pandoras_box `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60324
DATA_CHS_1_1(0x00a0a208)
t_object_registration<t_placed_event_trigger> g_placed_event_trigger_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60325
DATA_CHS_1_1(0x00a0a20c)
t_object_registration<t_adv_object_pandoras_box> g_pandoras_box_registration; // Initial value unavailable.

} // anonymous namespace
