// school_of_magic.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\school_of_magic.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 53/91 (A:35 B:17 C:1); unaccounted 38; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (49 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63228; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00797020, 0x15, STATIC_INIT_DISPATCH, "school_of_magic#1")

// name:C; dyninit; see ledger; map:63229
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "school_of_magic#1")

// confidence:B; dyninit-init; owner-conf-B; map:63230; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00797040, 0x1e, STATIC_INIT_DISPATCH, k_registration)

// name:B; dyninit; see ledger; map:63231
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_registration)

// confidence:B; dyninit-init; owner-conf-B; map:63232; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00797060, 0x1e, STATIC_INIT_DISPATCH, k_school_of_war_registration)

// name:B; dyninit; see ledger; map:63233
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_school_of_war_registration)

// confidence:A; read; t_stationary_adventure_object and t_single_use_object construction with virtual base flag, skills -1 at +0x5c/+0x60, empty vector at +0x64, t_school_of_magic vftables; map:33603
VA_CHS_1_1(0x00797080, 0x17b)
t_school_of_magic::t_school_of_magic(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of both school vftables: marks the player as visitor in the vector at +0x64, collects heroes that lack the two skills at +0x5c/+0x60 and opens t_dialog_school_of_magic; map:33604
VA_CHS_1_1(0x007972a0, 0xadb)
void t_school_of_magic::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33605
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_set const& t_school_of_magic::get_default_available_skill_set()
{
    // Body unavailable.
}

// confidence:A; read; slot 13 (get_version) of t_school_of_magic, t_owned_scriptable_adv_object, t_adv_sign and t_adv_subterranean_gate, returns the constant 2; shares its body with map 31624,5864,5902; map:33606
VA_CHS_1_1(0x00797d80, 0x6)
int t_school_of_magic::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33607
VA_CHS_1_1(0x00797d90, 0x123)
bool t_school_of_magic::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33608
VA_CHS_1_1(0x00797ec0, 0xab)
bool t_school_of_magic::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33609
VA_CHS_1_1(0x00797f70, 0x1cc)
void t_school_of_magic::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33610
VA_CHS_1_1(0x00798140, 0xc8)
bool t_school_of_magic::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33611
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_school_of_magic::select_heroes_dialog(
    std::vector<t_hero*, std::allocator<t_hero*>> const& arg_0,
    t_window* arg_1,
    t_army* arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33612
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_school_of_magic::visit(t_hero* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33613
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float t_school_of_magic::sum_available_skill_values(t_creature_array const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33614
VA_CHS_1_1(0x00798210, 0x107)
float t_school_of_magic::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33615
VA_CHS_1_1(0x00798320, 0x23d)
void t_school_of_magic::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls the t_school_of_magic constructor and then stores the t_school_of_war vftables; map:33616
VA_CHS_1_1(0x00798560, 0xc3)
t_school_of_war::t_school_of_war(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33617
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_skill_set const& t_school_of_war::get_default_available_skill_set()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:33618
VA_CHS_1_1(0x007986d0, 0x107)
float t_school_of_war::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63234; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007988c0, 0x20)
// school_of_magic$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:63236; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007988e0, 0x5c)
// school_of_magic$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63237
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// school_of_magic$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63238
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// school_of_magic$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63239
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// school_of_magic$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:33619
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_school_of_magic)

// confidence:A; read; slot 0 of the t_school_of_magic vftables: calls 397230, destroys the virtual bases at +0x78 and frees on bit 0; shares its body with map 33619; map:33620
VA_CHS_1_1_COMPGEN(0x00797200, 0x30, SCALAR_DELETING_DTOR, t_school_of_magic)

// name:A; map symbol; map:33621
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_school_of_magic::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; frees the byte vector at +0x64 and destroys t_adventure_object and t_abstract_stationary_adv_object; called by t_school_of_magic's deleting destructor 397200; map:33622
VA_CHS_1_1(0x00797230, 0x6e)
t_school_of_magic::~t_school_of_magic()
{
    // Body unavailable.
}

// name:A; map symbol; map:33623
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_school_of_magic>::~t_counted_ptr<t_dialog_school_of_magic>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33624
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_school_of_war)

// confidence:A; read; slot 0 of the t_school_of_war vftables: calls 398660, destroys the virtual bases at +0x78 and frees on bit 0; shares its body with map 33624; map:33625
VA_CHS_1_1_COMPGEN(0x00798630, 0x30, VECTOR_DELETING_DTOR, t_school_of_war)

// name:A; map symbol; map:33626
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_school_of_war::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; frees the byte vector at +0x64 and destroys the bases; called by t_school_of_war's deleting destructor 398630; map:33627
VA_CHS_1_1(0x00798660, 0x6e)
t_school_of_war::~t_school_of_war()
{
    // Body unavailable.
}

// name:A; map symbol; map:33628
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_school_of_magic>::t_object_registration<t_school_of_magic>(
    t_adv_object_type arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33629
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_school_of_war>::t_object_registration<t_school_of_war>(
    t_adv_object_type arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33630
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_school_of_magic>::t_counted_ptr<t_dialog_school_of_magic>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33631
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_school_of_magic>& t_counted_ptr<t_dialog_school_of_magic>::operator=(
    t_dialog_school_of_magic* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33632
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_school_of_magic* t_counted_ptr<t_dialog_school_of_magic>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33633
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_school_of_magic>::t_object_factory<t_school_of_magic>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of the t_object_factory<t_school_of_magic> vftable: news 0x84 bytes and calls the t_school_of_magic constructor 397080; map:33634
VA_CHS_1_1(0x007987e0, 0x65)
t_stationary_adventure_object* t_object_factory<t_school_of_magic>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33635
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_school_of_war>::t_object_factory<t_school_of_war>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of the t_object_factory<t_school_of_war> vftable: news 0x84 bytes and calls the t_school_of_war constructor 398560; map:33636
VA_CHS_1_1(0x00798850, 0x65)
t_stationary_adventure_object* t_object_factory<t_school_of_war>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33637
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_school_of_magic)

// name:A; map symbol; map:33638
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_school_of_magic)

// confidence:A; thunk; adjusts this by 0x8 and jumps to 398630; map:33639
VA_CHS_1_1_COMPGEN(0x00798940, 0x8, VECTOR_DELETING_DTOR, t_school_of_war)

// name:A; map symbol; map:33640
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_school_of_war)

// === .rdata (14 symbols) ===

// name:A; map symbol; map:45260
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_school_of_magic::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:45261
DATA_CHS_1_1_COMPGEN(0x008f69bc, "const t_school_of_magic::`vftable'")

// confidence:B; rtti-order; map:45262
DATA_CHS_1_1_COMPGEN(0x008f6a7c, "const t_school_of_magic::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45263
DATA_CHS_1_1_COMPGEN(0x008f6a84, "const t_school_of_magic::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45264
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_school_of_magic::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45265
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_school_of_magic::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:45266
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_school_of_war::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:45267
DATA_CHS_1_1_COMPGEN(0x008f6b60, "const t_school_of_war::`vftable'")

// confidence:B; rtti-order; map:45268
DATA_CHS_1_1_COMPGEN(0x008f6c20, "const t_school_of_war::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:45269
DATA_CHS_1_1_COMPGEN(0x008f6c28, "const t_school_of_war::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:45270
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_school_of_war::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:45271
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_school_of_war::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:45272
DATA_CHS_1_1_COMPGEN(0x008f69ac, "const t_object_factory<t_school_of_magic>::`vftable'")

// confidence:A; rtti-name; map:45273
DATA_CHS_1_1_COMPGEN(0x008f69b4, "const t_object_factory<t_school_of_war>::`vftable'")

// === .rdata$r (22 symbols) ===

// name:A; map symbol; map:54456
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_school_of_magic::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_school_of_magic@@;vft=4f69bc;col=5248c8;td=5ca250;chd=524958;offset=128;cdOffset=0;validated-hierarchy; map:54457
DATA_CHS_1_1_COMPGEN(0x009248c8, "const t_school_of_magic::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54458
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_school_of_magic::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_school_of_magic@@;bcd=524910;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54459
DATA_CHS_1_1_COMPGEN(0x00924910, "t_school_of_magic::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_school_of_magic@@;vft=4f69bc;col=5248c8;td=5ca250;chd=524958;offset=128;cdOffset=0;validated-hierarchy; map:54460
DATA_CHS_1_1_COMPGEN(0x00924928, "t_school_of_magic::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_school_of_magic@@;vft=4f69bc;col=5248c8;td=5ca250;chd=524958;offset=128;cdOffset=0;validated-hierarchy; map:54461
DATA_CHS_1_1_COMPGEN(0x00924958, "t_school_of_magic::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54462
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_school_of_magic::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:54463
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_school_of_war::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_school_of_war@@;vft=4f6b60;col=524980;td=5ca270;chd=524a10;offset=128;cdOffset=0;validated-hierarchy; map:54464
DATA_CHS_1_1_COMPGEN(0x00924980, "const t_school_of_war::`RTTI Complete Object Locator'")

// name:A; map symbol; map:54465
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_school_of_war::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_school_of_war@@;bcd=5249c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54466
DATA_CHS_1_1_COMPGEN(0x009249c8, "t_school_of_war::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_school_of_war@@;vft=4f6b60;col=524980;td=5ca270;chd=524a10;offset=128;cdOffset=0;validated-hierarchy; map:54467
DATA_CHS_1_1_COMPGEN(0x009249e0, "t_school_of_war::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_school_of_war@@;vft=4f6b60;col=524980;td=5ca270;chd=524a10;offset=128;cdOffset=0;validated-hierarchy; map:54468
DATA_CHS_1_1_COMPGEN(0x00924a10, "t_school_of_war::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:54469
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_school_of_war::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_school_of_magic@@@@;bcd=524828;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54470
DATA_CHS_1_1_COMPGEN(0x00924828, "t_object_factory<t_school_of_magic>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_school_of_magic@@@@;vft=4f69ac;col=524860;td=5ca1e0;chd=524850;offset=0;cdOffset=0;validated-hierarchy; map:54471
DATA_CHS_1_1_COMPGEN(0x00924840, "t_object_factory<t_school_of_magic>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_school_of_magic@@@@;vft=4f69ac;col=524860;td=5ca1e0;chd=524850;offset=0;cdOffset=0;validated-hierarchy; map:54472
DATA_CHS_1_1_COMPGEN(0x00924850, "t_object_factory<t_school_of_magic>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_school_of_magic@@@@;vft=4f69ac;col=524860;td=5ca1e0;chd=524850;offset=0;cdOffset=0;validated-hierarchy; map:54473
DATA_CHS_1_1_COMPGEN(0x00924860, "const t_object_factory<t_school_of_magic>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_school_of_war@@@@;bcd=524878;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:54474
DATA_CHS_1_1_COMPGEN(0x00924878, "t_object_factory<t_school_of_war>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_school_of_war@@@@;vft=4f69b4;col=5248b0;td=5ca218;chd=5248a0;offset=0;cdOffset=0;validated-hierarchy; map:54475
DATA_CHS_1_1_COMPGEN(0x00924890, "t_object_factory<t_school_of_war>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_school_of_war@@@@;vft=4f69b4;col=5248b0;td=5ca218;chd=5248a0;offset=0;cdOffset=0;validated-hierarchy; map:54476
DATA_CHS_1_1_COMPGEN(0x009248a0, "t_object_factory<t_school_of_war>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_school_of_war@@@@;vft=4f69b4;col=5248b0;td=5ca218;chd=5248a0;offset=0;cdOffset=0;validated-hierarchy; map:54477
DATA_CHS_1_1_COMPGEN(0x009248b0, "const t_object_factory<t_school_of_war>::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_school_of_magic@@;td=5ca250;validated-header; map:59077
DATA_CHS_1_1_COMPGEN(0x009ca250, "t_school_of_magic `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_school_of_war@@;td=5ca270;validated-header; map:59078
DATA_CHS_1_1_COMPGEN(0x009ca270, "t_school_of_war `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_school_of_magic@@@@;td=5ca1e0;validated-header; map:59079
DATA_CHS_1_1_COMPGEN(0x009ca1e0, "t_object_factory<t_school_of_magic> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_school_of_war@@@@;td=5ca218;validated-header; map:59080
DATA_CHS_1_1_COMPGEN(0x009ca218, "t_object_factory<t_school_of_war> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:60347
DATA_CHS_1_1(0x00a0b3e8)
t_object_registration<t_school_of_war> k_school_of_war_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:60348
DATA_CHS_1_1(0x00a0b3ec)
t_object_registration<t_school_of_magic> k_registration; // Initial value unavailable.

} // anonymous namespace
