// adv_mages_chest.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 85/158 (A:65 B:15 C:5); unaccounted 73; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (78 symbols) ===

// name:C; dyninit; see ledger; map:71096
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_mages_chest#1")

// name:C; dyninit; see ledger; map:71097
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_mages_chest#1")

// name:C; dyninit; see ledger; map:71098
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_mages_chest#1")

// name:C; dyninit; see ledger; map:71099
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_mages_chest#1")

// name:C; dyninit; see ledger; map:71100
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_mages_chest#2")

// name:C; dyninit; see ledger; map:71101
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_mages_chest#2")

// name:C; dyninit; see ledger; map:71102
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_mages_chest#2")

// name:C; dyninit; see ledger; map:71103
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_mages_chest#2")

// confidence:C; dyninit-init; owner-conf-C; map:71104; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043e5c0, 0x15, STATIC_INIT_DISPATCH, "adv_mages_chest#3")

// name:C; dyninit; see ledger; map:71105
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_mages_chest#3")

// confidence:C; dyninit-init; owner-conf-C; map:71106; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043e5e0, 0x1e, STATIC_INIT_DISPATCH, "adv_mages_chest#4")

// name:C; dyninit; see ledger; map:71107
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_mages_chest#4")

// confidence:A; read; stores the t_adv_mages_chest vftables over t_stationary_adventure_object; the factories of its derived classes (survivor, backpack, skeleton) call it as base constructor too; map:4692
VA_CHS_1_1(0x0043e600, 0x111)
t_adv_mages_chest::t_adv_mages_chest(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_mages_chest and its three derived classes: get_default_artifact of +0x48, gives it to the army and shows the "Initial" text with %artifact_name and %an_artifact replaced; map:4693
VA_CHS_1_1(0x0043e7b0, 0x677)
void t_adv_mages_chest::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4694
VA_CHS_1_1(0x0043ee30, 0x15)
void t_adv_mages_chest::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4695
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_mages_chest::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4696
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_mages_chest::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4697
VA_CHS_1_1(0x0043ee50, 0x223)
void t_adv_mages_chest::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4698
VA_CHS_1_1(0x0043f080, 0x1f)
float t_adv_mages_chest::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:71108; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043f0a0, 0x1c, STATIC_INIT_DISPATCH, "adv_mages_chest#5")

// name:C; dyninit; see ledger; map:71109
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_mages_chest#5")

// confidence:A; read; slot 14 of t_adv_shipwreck_survivor and t_adv_skeleton: stores get_random_artifact(1) of the map at +0x48; stands right before t_adv_shipwreck_survivor::read; shares its body with map 4703; map:4699
VA_CHS_1_1(0x0043f0c0, 0x15)
void t_adv_shipwreck_survivor::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4700
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_shipwreck_survivor::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4701
VA_CHS_1_1(0x0043f0e0, 0x4b)
bool t_adv_shipwreck_survivor::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:71110; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043f130, 0x1e, STATIC_INIT_DISPATCH, "adv_mages_chest#6")

// name:C; dyninit; see ledger; map:71111
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_mages_chest#6")

// confidence:B; anchor; virtual; map:4702
VA_CHS_1_1(0x0043f150, 0x15)
void t_adv_travelers_backpack::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:71112; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043f170, 0x1c, STATIC_INIT_DISPATCH, "adv_mages_chest#7")

// name:C; dyninit; see ledger; map:71113
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_mages_chest#7")

// name:A; map symbol; map:4703
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_skeleton::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71114; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0043f680, 0x20)
// adv_mages_chest$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71116; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0043f6a0, 0x5c)
// adv_mages_chest$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71117
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_mages_chest$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71118
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_mages_chest$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71119
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_mages_chest$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4704
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_mages_chest)

// confidence:A; read; slot 0 of t_adv_mages_chest at all three vftables: calls 3e750, destroys the virtual base at +0x50, tests bit 0, frees; shares its body with map 4704; map:4705
VA_CHS_1_1_COMPGEN(0x0043e720, 0x2d, VECTOR_DELETING_DTOR, t_adv_mages_chest)

// name:A; map symbol; map:4706
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_mages_chest::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_mages_chest deleting dtor before the virtual base: ~t_adventure_object, then ~t_abstract_stationary_adv_object; no counted pointer is released; map:4707
VA_CHS_1_1(0x0043e750, 0x57)
t_adv_mages_chest::~t_adv_mages_chest()
{
    // Body unavailable.
}

// name:A; map symbol; map:4708
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_bitmap_layer_cache_window>::~t_counted_ptr<t_bitmap_layer_cache_window>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4709
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_mages_chest>::t_object_registration<t_adv_mages_chest>(
    t_adv_object_type arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4710
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_bitmap_layer_cache_window>::t_counted_ptr<t_bitmap_layer_cache_window>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4711
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_artifact_type const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:4712
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_type get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4713
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_shipwreck_survivor>::t_object_registration<t_adv_shipwreck_survivor>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4714
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_travelers_backpack>::t_object_registration<t_adv_travelers_backpack>(
    t_adv_object_type arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4715
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_skeleton>::t_object_registration<t_adv_skeleton>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4716
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_mages_chest>::t_object_factory<t_adv_mages_chest>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_mages_chest>: news 0x5c bytes and runs its constructor; map:4717
VA_CHS_1_1(0x0043f190, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_mages_chest>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4718
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_shipwreck_survivor>::t_object_factory<t_adv_shipwreck_survivor>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_shipwreck_survivor>: chest base constructor, then the t_adv_shipwreck_survivor vftables; map:4719
VA_CHS_1_1(0x0043f200, 0xe6)
t_stationary_adventure_object* t_object_factory<t_adv_shipwreck_survivor>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4720
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_shipwreck_survivor::t_adv_shipwreck_survivor(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4721
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_shipwreck_survivor)

// confidence:A; read; slot 0 of t_adv_shipwreck_survivor at all three vftables: calls 3f320, destroys the virtual base at +0x50, tests bit 0, frees; shares its body with map 4721; map:4722
VA_CHS_1_1_COMPGEN(0x0043f2f0, 0x2d, VECTOR_DELETING_DTOR, t_adv_shipwreck_survivor)

// name:A; map symbol; map:4723
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_shipwreck_survivor::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_shipwreck_survivor deleting dtor before the virtual base: ~t_adventure_object, then ~t_abstract_stationary_adv_object; map:4724
VA_CHS_1_1(0x0043f320, 0x57)
t_adv_shipwreck_survivor::~t_adv_shipwreck_survivor()
{
    // Body unavailable.
}

// name:A; map symbol; map:4725
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_travelers_backpack>::t_object_factory<t_adv_travelers_backpack>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_travelers_backpack>: chest base constructor, then the t_adv_travelers_backpack vftables; map:4726
VA_CHS_1_1(0x0043f380, 0xe6)
t_stationary_adventure_object* t_object_factory<t_adv_travelers_backpack>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4727
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_travelers_backpack::t_adv_travelers_backpack(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4728
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_travelers_backpack)

// confidence:A; read; slot 0 of t_adv_travelers_backpack at all three vftables: calls 3f4a0, destroys the virtual base at +0x50, tests bit 0, frees; shares its body with map 4728; map:4729
VA_CHS_1_1_COMPGEN(0x0043f470, 0x2d, SCALAR_DELETING_DTOR, t_adv_travelers_backpack)

// name:A; map symbol; map:4730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_travelers_backpack::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_travelers_backpack deleting dtor before the virtual base: ~t_adventure_object, then ~t_abstract_stationary_adv_object; map:4731
VA_CHS_1_1(0x0043f4a0, 0x57)
t_adv_travelers_backpack::~t_adv_travelers_backpack()
{
    // Body unavailable.
}

// name:A; map symbol; map:4732
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_skeleton>::t_object_factory<t_adv_skeleton>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_skeleton>: chest base constructor, then the t_adv_skeleton vftables; map:4733
VA_CHS_1_1(0x0043f500, 0xe6)
t_stationary_adventure_object* t_object_factory<t_adv_skeleton>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4734
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_skeleton::t_adv_skeleton(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4735
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_skeleton)

// confidence:A; read; slot 0 of t_adv_skeleton at all three vftables: calls 3f620, destroys the virtual base at +0x50, tests bit 0 and frees, so no initialize; shares its body with map 4735; map:4736
VA_CHS_1_1_COMPGEN(0x0043f5f0, 0x2d, SCALAR_DELETING_DTOR, t_adv_skeleton)

// name:A; map symbol; map:4737
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_skeleton::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_skeleton deleting dtor 3f5f0 before the virtual base: ~t_adventure_object, then ~t_abstract_stationary_adv_object; map:4738
VA_CHS_1_1(0x0043f620, 0x57)
t_adv_skeleton::~t_adv_skeleton()
{
    // Body unavailable.
}

// name:A; map symbol; map:4739
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_travelers_backpack)

// name:A; map symbol; map:4740
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_travelers_backpack)

// name:A; map symbol; map:4741
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_skeleton)

// name:A; map symbol; map:4742
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_skeleton)

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3e720; map:4743
VA_CHS_1_1_COMPGEN(0x0043f720, 0x8, VECTOR_DELETING_DTOR, t_adv_mages_chest)

// name:A; map symbol; map:4744
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_mages_chest)

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3f2f0; map:4745
VA_CHS_1_1_COMPGEN(0x0043f740, 0x8, VECTOR_DELETING_DTOR, t_adv_shipwreck_survivor)

// name:A; map symbol; map:4746
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_shipwreck_survivor)

// === .rdata (28 symbols) ===

// name:A; map symbol; map:42841
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mages_chest::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42842
DATA_CHS_1_1_COMPGEN(0x008dc864, "const t_adv_mages_chest::`vftable'")

// confidence:B; rtti-order; map:42843
DATA_CHS_1_1_COMPGEN(0x008dc924, "const t_adv_mages_chest::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42844
DATA_CHS_1_1_COMPGEN(0x008dc92c, "const t_adv_mages_chest::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42845
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mages_chest::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42846
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mages_chest::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42847
DATA_CHS_1_1_COMPGEN(0x008dc85c, "const t_object_factory<t_adv_mages_chest>::`vftable'")

// confidence:A; rtti-name; map:42848
DATA_CHS_1_1_COMPGEN(0x008dc9f8, "const t_object_factory<t_adv_shipwreck_survivor>::`vftable'")

// name:A; map symbol; map:42849
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shipwreck_survivor::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42850
DATA_CHS_1_1_COMPGEN(0x008dca10, "const t_adv_shipwreck_survivor::`vftable'")

// confidence:B; rtti-order; map:42851
DATA_CHS_1_1_COMPGEN(0x008dcad0, "const t_adv_shipwreck_survivor::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42852
DATA_CHS_1_1_COMPGEN(0x008dcad8, "const t_adv_shipwreck_survivor::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42853
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shipwreck_survivor::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42854
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shipwreck_survivor::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42855
DATA_CHS_1_1_COMPGEN(0x008dca00, "const t_object_factory<t_adv_travelers_backpack>::`vftable'")

// name:A; map symbol; map:42856
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_travelers_backpack::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42857
DATA_CHS_1_1_COMPGEN(0x008dcba4, "const t_adv_travelers_backpack::`vftable'")

// confidence:B; rtti-order; map:42858
DATA_CHS_1_1_COMPGEN(0x008dcc64, "const t_adv_travelers_backpack::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42859
DATA_CHS_1_1_COMPGEN(0x008dcc6c, "const t_adv_travelers_backpack::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42860
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_travelers_backpack::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42861
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_travelers_backpack::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42862
DATA_CHS_1_1_COMPGEN(0x008dca08, "const t_object_factory<t_adv_skeleton>::`vftable'")

// name:A; map symbol; map:42863
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_skeleton::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42864
DATA_CHS_1_1_COMPGEN(0x008dcd38, "const t_adv_skeleton::`vftable'")

// confidence:B; rtti-order; map:42865
DATA_CHS_1_1_COMPGEN(0x008dcdf8, "const t_adv_skeleton::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42866
DATA_CHS_1_1_COMPGEN(0x008dce00, "const t_adv_skeleton::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42867
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_skeleton::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42868
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_skeleton::`vbtable'{for `t_abstract_stationary_adv_object'}")

// === .rdata$r (44 symbols) ===

// name:A; map symbol; map:48039
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mages_chest::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_mages_chest@@;vft=4dc864;col=504760;td=5a1a78;chd=5047e8;offset=88;cdOffset=0;validated-hierarchy; map:48040
DATA_CHS_1_1_COMPGEN(0x00904760, "const t_adv_mages_chest::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48041
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mages_chest::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_mages_chest@@;bcd=5047a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48042
DATA_CHS_1_1_COMPGEN(0x009047a8, "t_adv_mages_chest::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_mages_chest@@;vft=4dc864;col=504760;td=5a1a78;chd=5047e8;offset=88;cdOffset=0;validated-hierarchy; map:48043
DATA_CHS_1_1_COMPGEN(0x009047c0, "t_adv_mages_chest::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_mages_chest@@;vft=4dc864;col=504760;td=5a1a78;chd=5047e8;offset=88;cdOffset=0;validated-hierarchy; map:48044
DATA_CHS_1_1_COMPGEN(0x009047e8, "t_adv_mages_chest::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48045
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mages_chest::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_mages_chest@@@@;bcd=504710;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48046
DATA_CHS_1_1_COMPGEN(0x00904710, "t_object_factory<t_adv_mages_chest>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_mages_chest@@@@;vft=4dc85c;col=504748;td=5a1a40;chd=504738;offset=0;cdOffset=0;validated-hierarchy; map:48047
DATA_CHS_1_1_COMPGEN(0x00904728, "t_object_factory<t_adv_mages_chest>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_mages_chest@@@@;vft=4dc85c;col=504748;td=5a1a40;chd=504738;offset=0;cdOffset=0;validated-hierarchy; map:48048
DATA_CHS_1_1_COMPGEN(0x00904738, "t_object_factory<t_adv_mages_chest>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_mages_chest@@@@;vft=4dc85c;col=504748;td=5a1a40;chd=504738;offset=0;cdOffset=0;validated-hierarchy; map:48049
DATA_CHS_1_1_COMPGEN(0x00904748, "const t_object_factory<t_adv_mages_chest>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_shipwreck_survivor@@@@;bcd=504810;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48050
DATA_CHS_1_1_COMPGEN(0x00904810, "t_object_factory<t_adv_shipwreck_survivor>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_shipwreck_survivor@@@@;vft=4dc9f8;col=504848;td=5a1ac8;chd=504838;offset=0;cdOffset=0;validated-hierarchy; map:48051
DATA_CHS_1_1_COMPGEN(0x00904828, "t_object_factory<t_adv_shipwreck_survivor>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_shipwreck_survivor@@@@;vft=4dc9f8;col=504848;td=5a1ac8;chd=504838;offset=0;cdOffset=0;validated-hierarchy; map:48052
DATA_CHS_1_1_COMPGEN(0x00904838, "t_object_factory<t_adv_shipwreck_survivor>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_shipwreck_survivor@@@@;vft=4dc9f8;col=504848;td=5a1ac8;chd=504838;offset=0;cdOffset=0;validated-hierarchy; map:48053
DATA_CHS_1_1_COMPGEN(0x00904848, "const t_object_factory<t_adv_shipwreck_survivor>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48054
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shipwreck_survivor::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_shipwreck_survivor@@;vft=4dca10;col=504900;td=5a1b80;chd=504990;offset=88;cdOffset=0;validated-hierarchy; map:48055
DATA_CHS_1_1_COMPGEN(0x00904900, "const t_adv_shipwreck_survivor::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48056
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shipwreck_survivor::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_shipwreck_survivor@@;bcd=504948;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48057
DATA_CHS_1_1_COMPGEN(0x00904948, "t_adv_shipwreck_survivor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_shipwreck_survivor@@;vft=4dca10;col=504900;td=5a1b80;chd=504990;offset=88;cdOffset=0;validated-hierarchy; map:48058
DATA_CHS_1_1_COMPGEN(0x00904960, "t_adv_shipwreck_survivor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_shipwreck_survivor@@;vft=4dca10;col=504900;td=5a1b80;chd=504990;offset=88;cdOffset=0;validated-hierarchy; map:48059
DATA_CHS_1_1_COMPGEN(0x00904990, "t_adv_shipwreck_survivor::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48060
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_shipwreck_survivor::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_travelers_backpack@@@@;bcd=504860;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48061
DATA_CHS_1_1_COMPGEN(0x00904860, "t_object_factory<t_adv_travelers_backpack>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_travelers_backpack@@@@;vft=4dca00;col=504898;td=5a1b08;chd=504888;offset=0;cdOffset=0;validated-hierarchy; map:48062
DATA_CHS_1_1_COMPGEN(0x00904878, "t_object_factory<t_adv_travelers_backpack>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_travelers_backpack@@@@;vft=4dca00;col=504898;td=5a1b08;chd=504888;offset=0;cdOffset=0;validated-hierarchy; map:48063
DATA_CHS_1_1_COMPGEN(0x00904888, "t_object_factory<t_adv_travelers_backpack>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_travelers_backpack@@@@;vft=4dca00;col=504898;td=5a1b08;chd=504888;offset=0;cdOffset=0;validated-hierarchy; map:48064
DATA_CHS_1_1_COMPGEN(0x00904898, "const t_object_factory<t_adv_travelers_backpack>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48065
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_travelers_backpack::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_travelers_backpack@@;vft=4dcba4;col=5049b8;td=5a1ba8;chd=504a48;offset=88;cdOffset=0;validated-hierarchy; map:48066
DATA_CHS_1_1_COMPGEN(0x009049b8, "const t_adv_travelers_backpack::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48067
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_travelers_backpack::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_travelers_backpack@@;bcd=504a00;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48068
DATA_CHS_1_1_COMPGEN(0x00904a00, "t_adv_travelers_backpack::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_travelers_backpack@@;vft=4dcba4;col=5049b8;td=5a1ba8;chd=504a48;offset=88;cdOffset=0;validated-hierarchy; map:48069
DATA_CHS_1_1_COMPGEN(0x00904a18, "t_adv_travelers_backpack::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_travelers_backpack@@;vft=4dcba4;col=5049b8;td=5a1ba8;chd=504a48;offset=88;cdOffset=0;validated-hierarchy; map:48070
DATA_CHS_1_1_COMPGEN(0x00904a48, "t_adv_travelers_backpack::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48071
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_travelers_backpack::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_skeleton@@@@;bcd=5048b0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48072
DATA_CHS_1_1_COMPGEN(0x009048b0, "t_object_factory<t_adv_skeleton>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_skeleton@@@@;vft=4dca08;col=5048e8;td=5a1b48;chd=5048d8;offset=0;cdOffset=0;validated-hierarchy; map:48073
DATA_CHS_1_1_COMPGEN(0x009048c8, "t_object_factory<t_adv_skeleton>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_skeleton@@@@;vft=4dca08;col=5048e8;td=5a1b48;chd=5048d8;offset=0;cdOffset=0;validated-hierarchy; map:48074
DATA_CHS_1_1_COMPGEN(0x009048d8, "t_object_factory<t_adv_skeleton>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_skeleton@@@@;vft=4dca08;col=5048e8;td=5a1b48;chd=5048d8;offset=0;cdOffset=0;validated-hierarchy; map:48075
DATA_CHS_1_1_COMPGEN(0x009048e8, "const t_object_factory<t_adv_skeleton>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48076
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_skeleton::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_skeleton@@;vft=4dcd38;col=504a70;td=5a1bd0;chd=504b00;offset=88;cdOffset=0;validated-hierarchy; map:48077
DATA_CHS_1_1_COMPGEN(0x00904a70, "const t_adv_skeleton::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48078
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_skeleton::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_skeleton@@;bcd=504ab8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48079
DATA_CHS_1_1_COMPGEN(0x00904ab8, "t_adv_skeleton::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_skeleton@@;vft=4dcd38;col=504a70;td=5a1bd0;chd=504b00;offset=88;cdOffset=0;validated-hierarchy; map:48080
DATA_CHS_1_1_COMPGEN(0x00904ad0, "t_adv_skeleton::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_skeleton@@;vft=4dcd38;col=504a70;td=5a1bd0;chd=504b00;offset=88;cdOffset=0;validated-hierarchy; map:48081
DATA_CHS_1_1_COMPGEN(0x00904b00, "t_adv_skeleton::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48082
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_skeleton::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (8 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_mages_chest@@;td=5a1a78;validated-header; map:57487
DATA_CHS_1_1_COMPGEN(0x009a1a78, "t_adv_mages_chest `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_mages_chest@@@@;td=5a1a40;validated-header; map:57488
DATA_CHS_1_1_COMPGEN(0x009a1a40, "t_object_factory<t_adv_mages_chest> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_shipwreck_survivor@@@@;td=5a1ac8;validated-header; map:57489
DATA_CHS_1_1_COMPGEN(0x009a1ac8, "t_object_factory<t_adv_shipwreck_survivor> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_shipwreck_survivor@@;td=5a1b80;validated-header; map:57490
DATA_CHS_1_1_COMPGEN(0x009a1b80, "t_adv_shipwreck_survivor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_travelers_backpack@@@@;td=5a1b08;validated-header; map:57491
DATA_CHS_1_1_COMPGEN(0x009a1b08, "t_object_factory<t_adv_travelers_backpack> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_travelers_backpack@@;td=5a1ba8;validated-header; map:57492
DATA_CHS_1_1_COMPGEN(0x009a1ba8, "t_adv_travelers_backpack `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_skeleton@@@@;td=5a1b48;validated-header; map:57493
DATA_CHS_1_1_COMPGEN(0x009a1b48, "t_object_factory<t_adv_skeleton> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_skeleton@@;td=5a1bd0;validated-header; map:57494
DATA_CHS_1_1_COMPGEN(0x009a1bd0, "t_adv_skeleton `RTTI Type Descriptor'")
