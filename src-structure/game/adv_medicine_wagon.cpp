// adv_medicine_wagon.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 30/61 (A:20 B:8 C:2); unaccounted 31; skipped std 3.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (41 symbols) ===

// name:C; dyninit; see ledger; map:71044
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_medicine_wagon#1")

// name:C; dyninit; see ledger; map:71045
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_medicine_wagon#1")

// name:C; dyninit; see ledger; map:71046
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_medicine_wagon#1")

// name:C; dyninit; see ledger; map:71047
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_medicine_wagon#1")

// name:C; dyninit; see ledger; map:71048
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_medicine_wagon#2")

// name:C; dyninit; see ledger; map:71049
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_medicine_wagon#2")

// name:C; dyninit; see ledger; map:71050
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_medicine_wagon#2")

// name:C; dyninit; see ledger; map:71051
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_medicine_wagon#2")

// confidence:C; dyninit-init; owner-conf-C; map:71052; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004411f0, 0x15, STATIC_INIT_DISPATCH, "adv_medicine_wagon#3")

// name:C; dyninit; see ledger; map:71053
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_medicine_wagon#3")

// confidence:C; dyninit-init; owner-conf-C; map:71054; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00441210, 0x1c, STATIC_INIT_DISPATCH, "adv_medicine_wagon#4")

// name:C; dyninit; see ledger; map:71055
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_medicine_wagon#4")

// confidence:A; read; stores the t_adv_medicine_wagon vftables, zeroes the vector at +0x48..+0x54; called by the t_adv_medicine_wagon factory; map:4806
VA_CHS_1_1(0x00441230, 0x11f)
t_adv_medicine_wagon::t_adv_medicine_wagon(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_medicine_wagon: turns each type of the vector at +0x4c into get_default_artifact, collects them for a human or gives them by ai_give_artifact_to_army, shows the "Initial" text; map:4807
VA_CHS_1_1(0x004413f0, 0x972)
void t_adv_medicine_wagon::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4808
VA_CHS_1_1(0x00441d70, 0x1d9)
void t_adv_medicine_wagon::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4809
VA_CHS_1_1(0x00441f50, 0x9d)
bool t_adv_medicine_wagon::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4810
VA_CHS_1_1(0x00441ff0, 0x1ff)
bool t_adv_medicine_wagon::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4811
VA_CHS_1_1(0x004421f0, 0x3d)
float t_adv_medicine_wagon::ai_value(
    t_adventure_ai const& arg_0,
    t_creature_array const& arg_1,
    int arg_2
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71056; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00442750, 0x20)
// adv_medicine_wagon$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71058; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00442770, 0x5c)
// adv_medicine_wagon$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71059
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_medicine_wagon$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71060
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_medicine_wagon$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71061
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_medicine_wagon$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4812
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_medicine_wagon)

// confidence:A; read; slot 0 of t_adv_medicine_wagon at all three vftables: calls 41380, destroys the virtual base at +0x5c, tests bit 0, frees; shares its body with map 4812; map:4813
VA_CHS_1_1_COMPGEN(0x00441350, 0x2d, SCALAR_DELETING_DTOR, t_adv_medicine_wagon)

// name:A; map symbol; map:4814
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_medicine_wagon::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_medicine_wagon deleting dtor: frees the artifact type vector at +0x4c, then ~t_adventure_object and ~t_abstract_stationary_adv_object; map:4815
VA_CHS_1_1(0x00441380, 0x6e)
t_adv_medicine_wagon::~t_adv_medicine_wagon()
{
    // Body unavailable.
}

// confidence:A; read; assigns the string to +0x44, which t_window::get_help_text returns as the balloon text; init_dialog passes the first text of the help item; map:4816
VA_CHS_1_1(0x00656630, 0x131)
void t_window::set_help_balloon_text(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; assigns the string to +0x80, the text set_help fills beside the balloon text at +0x44; init_dialog passes the second text of the help item; map:4817
VA_CHS_1_1(0x00656770, 0x134)
void t_window::set_right_click_text(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; zeroes +0 and +4 and unwinds the counted pointer base; create_icons builds with it the portrait local that is given to t_bitmap_layer_cache_window::set_bitmap and destroyed by ~t_cached_ptr<t_bitmap_layer>; map:4820
VA_CHS_1_1(0x00671c40, 0x33)
t_cached_ptr<t_bitmap_layer>::t_cached_ptr<t_bitmap_layer>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4821
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_bitmap_layer>& t_cached_ptr<t_bitmap_layer>::operator=(
    t_cached_ptr<t_bitmap_layer> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4822
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_medicine_wagon>::t_object_registration<t_adv_medicine_wagon>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4823
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_bitmap_layer_cache_window>& t_counted_ptr<t_bitmap_layer_cache_window>::operator=(
    t_bitmap_layer_cache_window* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4824
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer_cache_window* t_counted_ptr<t_bitmap_layer_cache_window>::operator t_bitmap_layer_cache_window*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4825
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer_cache_window* t_counted_ptr<t_bitmap_layer_cache_window>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4826
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_medicine_wagon>::t_object_factory<t_adv_medicine_wagon>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_medicine_wagon>: news 0x68 bytes and runs its constructor; map:4827
VA_CHS_1_1(0x004424c0, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_medicine_wagon>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4828
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cached_ptr<t_bitmap_layer>::assign(t_bitmap_layer* arg_0, t_cached_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:4829
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer* t_cached_ptr<t_bitmap_layer>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4830
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_medicine_wagon)

// name:A; map symbol; map:4831
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_medicine_wagon)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:42890
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_medicine_wagon::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42891
DATA_CHS_1_1_COMPGEN(0x008dd3d8, "const t_adv_medicine_wagon::`vftable'")

// confidence:B; rtti-order; map:42892
DATA_CHS_1_1_COMPGEN(0x008dd498, "const t_adv_medicine_wagon::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42893
DATA_CHS_1_1_COMPGEN(0x008dd4a0, "const t_adv_medicine_wagon::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42894
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_medicine_wagon::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42895
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_medicine_wagon::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42896
DATA_CHS_1_1_COMPGEN(0x008dd3d0, "const t_object_factory<t_adv_medicine_wagon>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48116
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_medicine_wagon::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_medicine_wagon@@;vft=4dd3d8;col=504e78;td=5a1d78;chd=504f00;offset=100;cdOffset=0;validated-hierarchy; map:48117
DATA_CHS_1_1_COMPGEN(0x00904e78, "const t_adv_medicine_wagon::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48118
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_medicine_wagon::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_medicine_wagon@@;bcd=504ec0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48119
DATA_CHS_1_1_COMPGEN(0x00904ec0, "t_adv_medicine_wagon::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_medicine_wagon@@;vft=4dd3d8;col=504e78;td=5a1d78;chd=504f00;offset=100;cdOffset=0;validated-hierarchy; map:48120
DATA_CHS_1_1_COMPGEN(0x00904ed8, "t_adv_medicine_wagon::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_medicine_wagon@@;vft=4dd3d8;col=504e78;td=5a1d78;chd=504f00;offset=100;cdOffset=0;validated-hierarchy; map:48121
DATA_CHS_1_1_COMPGEN(0x00904f00, "t_adv_medicine_wagon::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48122
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_medicine_wagon::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_medicine_wagon@@@@;bcd=504e28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48123
DATA_CHS_1_1_COMPGEN(0x00904e28, "t_object_factory<t_adv_medicine_wagon>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_medicine_wagon@@@@;vft=4dd3d0;col=504e60;td=5a1d38;chd=504e50;offset=0;cdOffset=0;validated-hierarchy; map:48124
DATA_CHS_1_1_COMPGEN(0x00904e40, "t_object_factory<t_adv_medicine_wagon>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_medicine_wagon@@@@;vft=4dd3d0;col=504e60;td=5a1d38;chd=504e50;offset=0;cdOffset=0;validated-hierarchy; map:48125
DATA_CHS_1_1_COMPGEN(0x00904e50, "t_object_factory<t_adv_medicine_wagon>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_medicine_wagon@@@@;vft=4dd3d0;col=504e60;td=5a1d38;chd=504e50;offset=0;cdOffset=0;validated-hierarchy; map:48126
DATA_CHS_1_1_COMPGEN(0x00904e60, "const t_object_factory<t_adv_medicine_wagon>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_medicine_wagon@@;td=5a1d78;validated-header; map:57501
DATA_CHS_1_1_COMPGEN(0x009a1d78, "t_adv_medicine_wagon `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_medicine_wagon@@@@;td=5a1d38;validated-header; map:57502
DATA_CHS_1_1_COMPGEN(0x009a1d38, "t_object_factory<t_adv_medicine_wagon> `RTTI Type Descriptor'")
