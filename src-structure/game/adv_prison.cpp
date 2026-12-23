// adv_prison.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_prison.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 32/65 (A:17 B:14 C:1); unaccounted 33; skipped std 3.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (43 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70868; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00461a40, 0x15, STATIC_INIT_DISPATCH, "adv_prison#1")

// name:C; dyninit; see ledger; map:70869
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_prison#1")

// confidence:B; dyninit-init; owner-conf-B; map:70870; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00461a60, 0x1c, STATIC_INIT_DISPATCH, k_registration)

// name:B; dyninit; see ledger; map:70871
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_registration)

// confidence:A; read; stores the t_adv_prison vftables, news a 0x79c t_hero and keeps it counted at +0x48; map:5662
VA_CHS_1_1(0x00461a80, 0x14e)
t_adv_prison::t_adv_prison(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_prison: shows the "Initial" text with the hero at +0x48, adds him to the army or creates a new one, then destroys the object; map:5663
VA_CHS_1_1(0x00461c80, 0x3b2)
void t_adv_prison::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5664
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_prison::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5665
VA_CHS_1_1(0x00462050, 0x36)
bool t_adv_prison::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5666
VA_CHS_1_1(0x00462090, 0x72)
bool t_adv_prison::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5667
VA_CHS_1_1(0x00462110, 0x13)
bool t_adv_prison::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5668
VA_CHS_1_1(0x00462130, 0x3f)
bool t_adv_prison::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5669
VA_CHS_1_1(0x00462170, 0x1d)
void t_adv_prison::process_new_day()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5670
VA_CHS_1_1(0x00462190, 0x2b)
void t_adv_prison::read_postplacement(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5671
VA_CHS_1_1(0x004621c0, 0xea)
float t_adv_prison::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5672
VA_CHS_1_1(0x004622b0, 0x4f7)
void t_adv_prison::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70872; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00462820, 0x20)
// adv_prison$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70874; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00462840, 0x5c)
// adv_prison$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70875
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_prison$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70876
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_prison$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70877
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_prison$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5673
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_prison)

// confidence:A; read; slot 0 of the three t_adv_prison vftables: calls 61c00, the virtual bases, and frees on bit 0; shares its body with map 5673; map:5674
VA_CHS_1_1_COMPGEN(0x00461bd0, 0x2d, SCALAR_DELETING_DTOR, t_adv_prison)

// name:A; map symbol; map:5675
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_prison::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_prison deleting dtor: releases the t_hero reference at +0x48, then ~t_adventure_object and ~t_abstract_stationary_adv_object; map:5676
VA_CHS_1_1(0x00461c00, 0x77)
t_adv_prison::~t_adv_prison()
{
    // Body unavailable.
}

// name:A; map symbol; map:5677
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_hero>::~t_counted_ptr<t_hero>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5678
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_map>::~t_counted_ptr<t_adventure_map>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5679
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_hero::get_level() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5680
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_hero>::t_counted_ptr<t_hero>(t_hero* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5681
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero* t_counted_ptr<t_hero>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5682
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero* t_counted_ptr<t_hero>::operator t_hero*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5683
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero* t_counted_ptr<t_hero>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5684
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_hero& t_counted_ptr<t_hero>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5685
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_creature_array>::t_owned_ptr<t_creature_array>(std::auto_ptr<t_creature_array> arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5687
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_creature_array>::~t_owned_ptr<t_creature_array>()
{
    // Body unavailable.
}

// name:A; map symbol; map:5688
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_array* t_owned_ptr<t_creature_array>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:5689
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adventure_map>::t_counted_ptr<t_adventure_map>(t_adventure_map* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5690
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_prison>::t_object_registration<t_adv_prison>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5691
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature_stack>::t_counted_ptr<t_creature_stack>(t_counted_ptr<t_hero> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5692
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_prison>::t_object_factory<t_adv_prison>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_prison>: news 0x60 bytes and calls the t_adv_prison ctor; map:5693
VA_CHS_1_1(0x004627b0, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_prison>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5695
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_creature_stack* implicit_cast(t_creature_stack* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5696
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_prison)

// name:A; map symbol; map:5697
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_prison)

// === .rdata (8 symbols) ===

// name:A; map symbol; map:42968
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_prison::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42969
DATA_CHS_1_1_COMPGEN(0x008de2c4, "const t_adv_prison::`vftable'")

// confidence:B; rtti-order; map:42970
DATA_CHS_1_1_COMPGEN(0x008de384, "const t_adv_prison::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42971
DATA_CHS_1_1_COMPGEN(0x008de38c, "const t_adv_prison::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42972
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_prison::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42973
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_prison::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42974
DATA_CHS_1_1(UNACCOUNTED)
// __real@4@4009bb80000000000000

// confidence:A; rtti-name; map:42975
DATA_CHS_1_1_COMPGEN(0x008de2bc, "const t_object_factory<t_adv_prison>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48272
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_prison::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_prison@@;vft=4de2c4;col=505af8;td=5a3ab0;chd=505b80;offset=92;cdOffset=0;validated-hierarchy; map:48273
DATA_CHS_1_1_COMPGEN(0x00905af8, "const t_adv_prison::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48274
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_prison::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_prison@@;bcd=505b40;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48275
DATA_CHS_1_1_COMPGEN(0x00905b40, "t_adv_prison::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_prison@@;vft=4de2c4;col=505af8;td=5a3ab0;chd=505b80;offset=92;cdOffset=0;validated-hierarchy; map:48276
DATA_CHS_1_1_COMPGEN(0x00905b58, "t_adv_prison::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_prison@@;vft=4de2c4;col=505af8;td=5a3ab0;chd=505b80;offset=92;cdOffset=0;validated-hierarchy; map:48277
DATA_CHS_1_1_COMPGEN(0x00905b80, "t_adv_prison::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48278
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_prison::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_prison@@@@;bcd=505aa8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48279
DATA_CHS_1_1_COMPGEN(0x00905aa8, "t_object_factory<t_adv_prison>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_prison@@@@;vft=4de2bc;col=505ae0;td=5a3a78;chd=505ad0;offset=0;cdOffset=0;validated-hierarchy; map:48280
DATA_CHS_1_1_COMPGEN(0x00905ac0, "t_object_factory<t_adv_prison>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_prison@@@@;vft=4de2bc;col=505ae0;td=5a3a78;chd=505ad0;offset=0;cdOffset=0;validated-hierarchy; map:48281
DATA_CHS_1_1_COMPGEN(0x00905ad0, "t_object_factory<t_adv_prison>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_prison@@@@;vft=4de2bc;col=505ae0;td=5a3a78;chd=505ad0;offset=0;cdOffset=0;validated-hierarchy; map:48282
DATA_CHS_1_1_COMPGEN(0x00905ae0, "const t_object_factory<t_adv_prison>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_prison@@;td=5a3ab0;validated-header; map:57546
DATA_CHS_1_1_COMPGEN(0x009a3ab0, "t_adv_prison `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_prison@@@@;td=5a3a78;validated-header; map:57547
DATA_CHS_1_1_COMPGEN(0x009a3a78, "t_object_factory<t_adv_prison> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59961
DATA_CHS_1_1(0x009e5138)
t_object_registration<t_adv_prison> k_registration; // Initial value unavailable.

} // anonymous namespace
