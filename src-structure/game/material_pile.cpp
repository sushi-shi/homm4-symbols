// material_pile.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\material_pile.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 48/88 (A:34 B:11 C:3); unaccounted 40; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (48 symbols) ===

// name:C; dyninit; see ledger; map:64410
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "material_pile#1")

// name:C; dyninit; see ledger; map:64411
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "material_pile#1")

// name:C; dyninit; see ledger; map:64412
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "material_pile#1")

// name:C; dyninit; see ledger; map:64413
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "material_pile#1")

// name:C; dyninit; see ledger; map:64414
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "material_pile#2")

// name:C; dyninit; see ledger; map:64415
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "material_pile#2")

// name:C; dyninit; see ledger; map:64416
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "material_pile#2")

// name:C; dyninit; see ledger; map:64417
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "material_pile#2")

// confidence:C; dyninit-init; owner-conf-C; map:64418; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00723580, 0x15, STATIC_INIT_DISPATCH, "material_pile#3")

// name:C; dyninit; see ledger; map:64419
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "material_pile#3")

namespace {

// name:A; map symbol; map:29588
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int pick_material_amount(t_material arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:64420; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007235a0, 0x1c, STATIC_INIT_DISPATCH, "material_pile#4")

// name:C; dyninit; see ledger; map:64421
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "material_pile#4")

// confidence:C; dyninit-init; owner-conf-C; map:64422; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007235c0, 0x1c, STATIC_INIT_DISPATCH, "material_pile#5")

// name:C; dyninit; see ledger; map:64423
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "material_pile#5")

// confidence:A; read; stores the t_material_pile vftables and the material argument at +0x48, picks a random amount by material (gold 400-800, others 2-8) into +0x4c; map:29589
VA_CHS_1_1(0x007235e0, 0x23f)
t_material_pile::t_material_pile(t_material arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the t_stationary_adventure_object argument into its bases, stores the t_material_pile vftables, takes the material from the object properties and picks a random amount; map:29590
VA_CHS_1_1(0x007238d0, 0x214)
t_material_pile::t_material_pile(t_stationary_adventure_object const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_material_pile: adds the amount at +0x4c to the owner's material +0x48, shows "+%i " with get_material_name in a timed window and updates both material displays; map:29591
VA_CHS_1_1(0x00723af0, 0x3c8)
void t_material_pile::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29592
VA_CHS_1_1(0x00723ec0, 0x225)
void t_material_pile::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29593
VA_CHS_1_1(0x007240f0, 0x28)
float t_material_pile::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29594
VA_CHS_1_1(0x00724120, 0x16)
bool t_material_pile::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29595
VA_CHS_1_1(0x00724140, 0x16)
bool t_material_pile::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; passes a string to the stationary base constructor and stores the t_random_material_pile vftables, no other member; map:29596
VA_CHS_1_1(0x00724160, 0x111)
t_random_material_pile::t_random_material_pile(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:29597
VA_CHS_1_1(0x00724310, 0x9d)
void t_random_material_pile::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:64424; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00724580, 0x20)
// material_pile$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:64426; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007245a0, 0x5c)
// material_pile$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64427
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// material_pile$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64428
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// material_pile$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:64429
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// material_pile$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:29598
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_material_pile)

// confidence:A; read; slot 0 of t_material_pile: calls ~t_material_pile, restores the map info base at +0x5c, tests bit 0 and frees; shares its body with map 29598; map:29599
VA_CHS_1_1_COMPGEN(0x00723840, 0x2d, SCALAR_DELETING_DTOR, t_material_pile)

// name:A; map symbol; map:29600
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_material_pile::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the deleting destructor 323840; destroys the adventure object and the stationary base at +0x4c, the virtual bases being left to the caller; map:29601
VA_CHS_1_1(0x00723870, 0x57)
t_material_pile::~t_material_pile()
{
    // Body unavailable.
}

// name:A; map symbol; map:29602
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_material_pile)

// confidence:A; read; slot 0 of t_random_material_pile: calls its destructor 3242b0, restores the map info base at +0x54, tests bit 0 and frees; shares its body with map 29602; map:29603
VA_CHS_1_1_COMPGEN(0x00724280, 0x2d, SCALAR_DELETING_DTOR, t_random_material_pile)

// name:A; map symbol; map:29604
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_random_material_pile::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the deleting destructor 324280 of t_random_material_pile; destroys the adventure object and the stationary base at +0x4c; map:29605
VA_CHS_1_1(0x007242b0, 0x57)
t_random_material_pile::~t_random_material_pile()
{
    // Body unavailable.
}

// name:A; map symbol; map:29606
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_material_pile>::t_object_registration<t_material_pile>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29607
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_random_material_pile>::t_object_registration<t_random_material_pile>(
    t_adv_object_type arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:29608
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_material t_random_number_generator::operator()(t_material arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:29609
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_material_pile>::t_object_factory<t_material_pile>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_material_pile>: allocates 0x60, builds a temporary stationary object from the string and calls the t_material_pile copy-from-object constructor; map:29610
VA_CHS_1_1(0x007243b0, 0x157)
t_stationary_adventure_object* t_object_factory<t_material_pile>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29611
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_random_material_pile>::t_object_factory<t_random_material_pile>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_random_material_pile>: allocates 0x58 and calls the t_random_material_pile string constructor; map:29612
VA_CHS_1_1(0x00724510, 0x62)
t_stationary_adventure_object* t_object_factory<t_random_material_pile>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:29613
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_material_pile)

// name:A; map symbol; map:29614
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_material_pile)

// name:A; map symbol; map:29615
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_material_pile)

// name:A; map symbol; map:29616
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_material_pile)

// === .rdata (14 symbols) ===

// name:A; map symbol; map:44822
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_material_pile::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44823
DATA_CHS_1_1_COMPGEN(0x008f22ac, "const t_material_pile::`vftable'")

// confidence:B; rtti-order; map:44824
DATA_CHS_1_1_COMPGEN(0x008f236c, "const t_material_pile::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44825
DATA_CHS_1_1_COMPGEN(0x008f2374, "const t_material_pile::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44826
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_material_pile::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44827
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_material_pile::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:44828
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_material_pile::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:44829
DATA_CHS_1_1_COMPGEN(0x008f2440, "const t_random_material_pile::`vftable'")

// confidence:B; rtti-order; map:44830
DATA_CHS_1_1_COMPGEN(0x008f2500, "const t_random_material_pile::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:44831
DATA_CHS_1_1_COMPGEN(0x008f2508, "const t_random_material_pile::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:44832
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_material_pile::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:44833
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_material_pile::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:44834
DATA_CHS_1_1_COMPGEN(0x008f229c, "const t_object_factory<t_material_pile>::`vftable'")

// confidence:A; rtti-name; map:44835
DATA_CHS_1_1_COMPGEN(0x008f22a4, "const t_object_factory<t_random_material_pile>::`vftable'")

// === .rdata$r (22 symbols) ===

// name:A; map symbol; map:53361
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_material_pile::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_material_pile@@;vft=4f22ac;col=51f1f0;td=5c3950;chd=51f278;offset=92;cdOffset=0;validated-hierarchy; map:53362
DATA_CHS_1_1_COMPGEN(0x0091f1f0, "const t_material_pile::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53363
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_material_pile::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_material_pile@@;bcd=51f238;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53364
DATA_CHS_1_1_COMPGEN(0x0091f238, "t_material_pile::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_material_pile@@;vft=4f22ac;col=51f1f0;td=5c3950;chd=51f278;offset=92;cdOffset=0;validated-hierarchy; map:53365
DATA_CHS_1_1_COMPGEN(0x0091f250, "t_material_pile::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_material_pile@@;vft=4f22ac;col=51f1f0;td=5c3950;chd=51f278;offset=92;cdOffset=0;validated-hierarchy; map:53366
DATA_CHS_1_1_COMPGEN(0x0091f278, "t_material_pile::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53367
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_material_pile::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:53368
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_material_pile::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_random_material_pile@@;vft=4f2440;col=51f2a0;td=5c3978;chd=51f328;offset=84;cdOffset=0;validated-hierarchy; map:53369
DATA_CHS_1_1_COMPGEN(0x0091f2a0, "const t_random_material_pile::`RTTI Complete Object Locator'")

// name:A; map symbol; map:53370
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_material_pile::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_random_material_pile@@;bcd=51f2e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53371
DATA_CHS_1_1_COMPGEN(0x0091f2e8, "t_random_material_pile::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_random_material_pile@@;vft=4f2440;col=51f2a0;td=5c3978;chd=51f328;offset=84;cdOffset=0;validated-hierarchy; map:53372
DATA_CHS_1_1_COMPGEN(0x0091f300, "t_random_material_pile::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_random_material_pile@@;vft=4f2440;col=51f2a0;td=5c3978;chd=51f328;offset=84;cdOffset=0;validated-hierarchy; map:53373
DATA_CHS_1_1_COMPGEN(0x0091f328, "t_random_material_pile::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53374
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_material_pile::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_material_pile@@@@;bcd=51f150;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53375
DATA_CHS_1_1_COMPGEN(0x0091f150, "t_object_factory<t_material_pile>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_material_pile@@@@;vft=4f229c;col=51f188;td=5c38d8;chd=51f178;offset=0;cdOffset=0;validated-hierarchy; map:53376
DATA_CHS_1_1_COMPGEN(0x0091f168, "t_object_factory<t_material_pile>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_material_pile@@@@;vft=4f229c;col=51f188;td=5c38d8;chd=51f178;offset=0;cdOffset=0;validated-hierarchy; map:53377
DATA_CHS_1_1_COMPGEN(0x0091f178, "t_object_factory<t_material_pile>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_material_pile@@@@;vft=4f229c;col=51f188;td=5c38d8;chd=51f178;offset=0;cdOffset=0;validated-hierarchy; map:53378
DATA_CHS_1_1_COMPGEN(0x0091f188, "const t_object_factory<t_material_pile>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_random_material_pile@@@@;bcd=51f1a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53379
DATA_CHS_1_1_COMPGEN(0x0091f1a0, "t_object_factory<t_random_material_pile>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_random_material_pile@@@@;vft=4f22a4;col=51f1d8;td=5c3910;chd=51f1c8;offset=0;cdOffset=0;validated-hierarchy; map:53380
DATA_CHS_1_1_COMPGEN(0x0091f1b8, "t_object_factory<t_random_material_pile>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_random_material_pile@@@@;vft=4f22a4;col=51f1d8;td=5c3910;chd=51f1c8;offset=0;cdOffset=0;validated-hierarchy; map:53381
DATA_CHS_1_1_COMPGEN(0x0091f1c8, "t_object_factory<t_random_material_pile>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_random_material_pile@@@@;vft=4f22a4;col=51f1d8;td=5c3910;chd=51f1c8;offset=0;cdOffset=0;validated-hierarchy; map:53382
DATA_CHS_1_1_COMPGEN(0x0091f1d8, "const t_object_factory<t_random_material_pile>::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_material_pile@@;td=5c3950;validated-header; map:58828
DATA_CHS_1_1_COMPGEN(0x009c3950, "t_material_pile `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_random_material_pile@@;td=5c3978;validated-header; map:58829
DATA_CHS_1_1_COMPGEN(0x009c3978, "t_random_material_pile `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_material_pile@@@@;td=5c38d8;validated-header; map:58830
DATA_CHS_1_1_COMPGEN(0x009c38d8, "t_object_factory<t_material_pile> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_random_material_pile@@@@;td=5c3910;validated-header; map:58831
DATA_CHS_1_1_COMPGEN(0x009c3910, "t_object_factory<t_random_material_pile> `RTTI Type Descriptor'")
