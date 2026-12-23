// adv_sea_chest.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 27/58 (A:19 B:6 C:2); unaccounted 31; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (36 symbols) ===

// name:C; dyninit; see ledger; map:70846
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_sea_chest#1")

// name:C; dyninit; see ledger; map:70847
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_sea_chest#1")

// name:C; dyninit; see ledger; map:70848
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_sea_chest#1")

// name:C; dyninit; see ledger; map:70849
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_sea_chest#1")

// name:C; dyninit; see ledger; map:70850
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_sea_chest#2")

// name:C; dyninit; see ledger; map:70851
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_sea_chest#2")

// name:C; dyninit; see ledger; map:70852
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_sea_chest#2")

// name:C; dyninit; see ledger; map:70853
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_sea_chest#2")

// confidence:C; dyninit-init; owner-conf-C; map:70854; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00462cf0, 0x15, STATIC_INIT_DISPATCH, "adv_sea_chest#3")

// name:C; dyninit; see ledger; map:70855
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_sea_chest#3")

// confidence:C; dyninit-init; owner-conf-C; map:70856; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00462d10, 0x1e, STATIC_INIT_DISPATCH, "adv_sea_chest#4")

// name:C; dyninit; see ledger; map:70857
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_sea_chest#4")

// confidence:A; read; stores the t_adv_sea_chest vftables and sets the artifact type at +0x4c to -1; map:5710
VA_CHS_1_1(0x00462d30, 0x118)
t_adv_sea_chest::t_adv_sea_chest(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_sea_chest: gives the artifact when +0x48 is 0 ("Artifact", "%an_artifact"), else gold, then destroys the object; map:5711
VA_CHS_1_1(0x00462ee0, 0x9fc)
void t_adv_sea_chest::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5712
VA_CHS_1_1(0x004638e0, 0x9e)
void t_adv_sea_chest::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 43 of t_adv_sea_chest and t_adv_treasure_chest: writes the 4-byte fields +0x4c and +0x48 through streambuf slot 0x1c; the two write bodies are merged; shares its body with map 6153; map:5713
VA_CHS_1_1(0x00463980, 0x69)
bool t_adv_sea_chest::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5714
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_sea_chest::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5715
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float t_adv_sea_chest::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5716
VA_CHS_1_1(0x004639f0, 0x237)
void t_adv_sea_chest::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70858; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00463cd0, 0x20)
// adv_sea_chest$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70860; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00463cf0, 0x5c)
// adv_sea_chest$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70861
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_sea_chest$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70862
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_sea_chest$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70863
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_sea_chest$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5717
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_sea_chest)

// confidence:A; read; slot 0 of the three t_adv_sea_chest vftables: calls 62e80, the virtual bases, and frees on bit 0; shares its body with map 5717; map:5718
VA_CHS_1_1_COMPGEN(0x00462e50, 0x2d, SCALAR_DELETING_DTOR, t_adv_sea_chest)

// name:A; map symbol; map:5719
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_sea_chest::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_sea_chest deleting dtor: ~t_adventure_object, then ~t_abstract_stationary_adv_object at +0x4c; map:5720
VA_CHS_1_1(0x00462e80, 0x57)
t_adv_sea_chest::~t_adv_sea_chest()
{
    // Body unavailable.
}

// confidence:A; read; adds the second argument to the material at +0xac[first argument] of the owning player and clamps it at 0; process_new_day passes gold and the town's gold production; map:5721
VA_CHS_1_1(0x008106d0, 0x2a)
void t_player::gain(t_material arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:5722
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int& t_int_array<7>::operator[](int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5723
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_sea_chest>::t_object_registration<t_adv_sea_chest>(
    t_adv_object_type arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5724
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_random_number_generator::operator()(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5725
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_sea_chest>::t_object_factory<t_adv_sea_chest>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_sea_chest>: news 0x60 bytes and calls the t_adv_sea_chest ctor; map:5726
VA_CHS_1_1(0x00463c60, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_sea_chest>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5727
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_sea_chest)

// name:A; map symbol; map:5728
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_sea_chest)

// === .rdata (9 symbols) ===

// name:A; map symbol; map:42983
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sea_chest::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42984
DATA_CHS_1_1_COMPGEN(0x008de61c, "const t_adv_sea_chest::`vftable'")

// confidence:B; rtti-order; map:42985
DATA_CHS_1_1_COMPGEN(0x008de6dc, "const t_adv_sea_chest::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42986
DATA_CHS_1_1_COMPGEN(0x008de6e4, "const t_adv_sea_chest::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42987
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sea_chest::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42988
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sea_chest::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42989
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffbcccccd0000000000

// name:A; map symbol; map:42990
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@3ffee666660000000000

// confidence:A; rtti-name; map:42991
DATA_CHS_1_1_COMPGEN(0x008de614, "const t_object_factory<t_adv_sea_chest>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48294
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sea_chest::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_sea_chest@@;vft=4de61c;col=505d00;td=5a3ba0;chd=505d88;offset=92;cdOffset=0;validated-hierarchy; map:48295
DATA_CHS_1_1_COMPGEN(0x00905d00, "const t_adv_sea_chest::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48296
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sea_chest::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_sea_chest@@;bcd=505d48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48297
DATA_CHS_1_1_COMPGEN(0x00905d48, "t_adv_sea_chest::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_sea_chest@@;vft=4de61c;col=505d00;td=5a3ba0;chd=505d88;offset=92;cdOffset=0;validated-hierarchy; map:48298
DATA_CHS_1_1_COMPGEN(0x00905d60, "t_adv_sea_chest::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_sea_chest@@;vft=4de61c;col=505d00;td=5a3ba0;chd=505d88;offset=92;cdOffset=0;validated-hierarchy; map:48299
DATA_CHS_1_1_COMPGEN(0x00905d88, "t_adv_sea_chest::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48300
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sea_chest::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_sea_chest@@@@;bcd=505cb0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48301
DATA_CHS_1_1_COMPGEN(0x00905cb0, "t_object_factory<t_adv_sea_chest>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_sea_chest@@@@;vft=4de614;col=505ce8;td=5a3b68;chd=505cd8;offset=0;cdOffset=0;validated-hierarchy; map:48302
DATA_CHS_1_1_COMPGEN(0x00905cc8, "t_object_factory<t_adv_sea_chest>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_sea_chest@@@@;vft=4de614;col=505ce8;td=5a3b68;chd=505cd8;offset=0;cdOffset=0;validated-hierarchy; map:48303
DATA_CHS_1_1_COMPGEN(0x00905cd8, "t_object_factory<t_adv_sea_chest>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_sea_chest@@@@;vft=4de614;col=505ce8;td=5a3b68;chd=505cd8;offset=0;cdOffset=0;validated-hierarchy; map:48304
DATA_CHS_1_1_COMPGEN(0x00905ce8, "const t_object_factory<t_adv_sea_chest>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_sea_chest@@;td=5a3ba0;validated-header; map:57550
DATA_CHS_1_1_COMPGEN(0x009a3ba0, "t_adv_sea_chest `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_sea_chest@@@@;td=5a3b68;validated-header; map:57551
DATA_CHS_1_1_COMPGEN(0x009a3b68, "t_object_factory<t_adv_sea_chest> `RTTI Type Descriptor'")
