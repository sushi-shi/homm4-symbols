// adv_mana_vortex.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_mana_vortex.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 27/52 (A:18 B:7 C:2); unaccounted 25; skipped std 7.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (31 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71062; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00440320, 0x15, STATIC_INIT_DISPATCH, "adv_mana_vortex#1")

// name:C; dyninit; see ledger; map:71063
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_mana_vortex#1")

// confidence:B; dyninit-init; owner-conf-B; map:71064; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00440340, 0x1e, STATIC_INIT_DISPATCH, k_registration)

// name:B; dyninit; see ledger; map:71065
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_registration)

// confidence:A; read; stores the t_adv_mana_vortex vftables over t_stationary_adventure_object and zeroes +0x48, which activate_trigger tests; called by the t_adv_mana_vortex factory; map:4778
VA_CHS_1_1(0x00440360, 0x118)
t_adv_mana_vortex::t_adv_mana_vortex(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_mana_vortex: when the counter +0x48 is below 1 it opens t_dialog_mana_vortex, then sets the counter to 7 (process_new_day counts it down); texts "no_heroes", "heroes_dead" and "empty"; map:4779
VA_CHS_1_1(0x00440510, 0xa1b)
void t_adv_mana_vortex::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4780
VA_CHS_1_1(0x00440f50, 0xc)
void t_adv_mana_vortex::process_new_day()
{
    // Body unavailable.
}

// name:A; map symbol; map:4781
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_mana_vortex::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4782
VA_CHS_1_1(0x00440f60, 0x52)
bool t_adv_mana_vortex::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4783
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_mana_vortex::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71066; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00441150, 0x20)
// adv_mana_vortex$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:C; dyninit-tinit; owner-conf-C; map:71068; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00441170, 0x5c)
// adv_mana_vortex$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71069
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_mana_vortex$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71070
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_mana_vortex$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71071
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_mana_vortex$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4784
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_mana_vortex)

// confidence:A; read; slot 0 of t_adv_mana_vortex at all three vftables: calls 404b0, destroys the virtual base at +0x50, tests bit 0, frees; shares its body with map 4784; map:4785
VA_CHS_1_1_COMPGEN(0x00440480, 0x2d, SCALAR_DELETING_DTOR, t_adv_mana_vortex)

// name:A; map symbol; map:4786
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_mana_vortex::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_mana_vortex deleting dtor before the virtual base: ~t_adventure_object, then ~t_abstract_stationary_adv_object; no counted pointer is released; map:4787
VA_CHS_1_1(0x004404b0, 0x57)
t_adv_mana_vortex::~t_adv_mana_vortex()
{
    // Body unavailable.
}

// name:A; map symbol; map:4788
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_array::swap(t_counted_ptr<t_creature_stack>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; calls ~t_creature_array and stores the t_adv_object_map_info vftable into the virtual base at +0x4c; exception cleanup of local creature arrays in activate_trigger and do_charm; map:4789
VA_CHS_1_1(0x00440f30, 0x11)
// public: void t_creature_array::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4790
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_mana_vortex>::~t_counted_ptr<t_dialog_mana_vortex>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4792
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_mana_vortex>::t_object_registration<t_adv_mana_vortex>(
    t_adv_object_type arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4794
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_mana_vortex>::t_counted_ptr<t_dialog_mana_vortex>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4795
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_mana_vortex>& t_counted_ptr<t_dialog_mana_vortex>::operator=(
    t_dialog_mana_vortex* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4796
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_mana_vortex* t_counted_ptr<t_dialog_mana_vortex>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_mana_vortex>::t_object_factory<t_adv_mana_vortex>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_mana_vortex>: news 0x5c bytes and runs its constructor; map:4798
VA_CHS_1_1(0x00441070, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_mana_vortex>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_creature_stack>& t_counted_ptr<t_creature_stack>::operator=(
    t_counted_ptr<t_creature_stack> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4804
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_mana_vortex)

// name:A; map symbol; map:4805
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_mana_vortex)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:42883
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mana_vortex::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42884
DATA_CHS_1_1_COMPGEN(0x008dd22c, "const t_adv_mana_vortex::`vftable'")

// confidence:B; rtti-order; map:42885
DATA_CHS_1_1_COMPGEN(0x008dd2ec, "const t_adv_mana_vortex::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42886
DATA_CHS_1_1_COMPGEN(0x008dd2f4, "const t_adv_mana_vortex::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42887
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mana_vortex::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42888
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mana_vortex::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42889
DATA_CHS_1_1_COMPGEN(0x008dd224, "const t_object_factory<t_adv_mana_vortex>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48105
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mana_vortex::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_mana_vortex@@;vft=4dd22c;col=504d78;td=5a1d08;chd=504e00;offset=88;cdOffset=0;validated-hierarchy; map:48106
DATA_CHS_1_1_COMPGEN(0x00904d78, "const t_adv_mana_vortex::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48107
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mana_vortex::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_mana_vortex@@;bcd=504dc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48108
DATA_CHS_1_1_COMPGEN(0x00904dc0, "t_adv_mana_vortex::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_mana_vortex@@;vft=4dd22c;col=504d78;td=5a1d08;chd=504e00;offset=88;cdOffset=0;validated-hierarchy; map:48109
DATA_CHS_1_1_COMPGEN(0x00904dd8, "t_adv_mana_vortex::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_mana_vortex@@;vft=4dd22c;col=504d78;td=5a1d08;chd=504e00;offset=88;cdOffset=0;validated-hierarchy; map:48110
DATA_CHS_1_1_COMPGEN(0x00904e00, "t_adv_mana_vortex::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48111
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_mana_vortex::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_mana_vortex@@@@;bcd=504d28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48112
DATA_CHS_1_1_COMPGEN(0x00904d28, "t_object_factory<t_adv_mana_vortex>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_mana_vortex@@@@;vft=4dd224;col=504d60;td=5a1cd0;chd=504d50;offset=0;cdOffset=0;validated-hierarchy; map:48113
DATA_CHS_1_1_COMPGEN(0x00904d40, "t_object_factory<t_adv_mana_vortex>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_mana_vortex@@@@;vft=4dd224;col=504d60;td=5a1cd0;chd=504d50;offset=0;cdOffset=0;validated-hierarchy; map:48114
DATA_CHS_1_1_COMPGEN(0x00904d50, "t_object_factory<t_adv_mana_vortex>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_mana_vortex@@@@;vft=4dd224;col=504d60;td=5a1cd0;chd=504d50;offset=0;cdOffset=0;validated-hierarchy; map:48115
DATA_CHS_1_1_COMPGEN(0x00904d60, "const t_object_factory<t_adv_mana_vortex>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_mana_vortex@@;td=5a1d08;validated-header; map:57499
DATA_CHS_1_1_COMPGEN(0x009a1d08, "t_adv_mana_vortex `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_mana_vortex@@@@;td=5a1cd0;validated-header; map:57500
DATA_CHS_1_1_COMPGEN(0x009a1cd0, "t_object_factory<t_adv_mana_vortex> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59954
DATA_CHS_1_1(0x009dc998)
t_object_registration<t_adv_mana_vortex> k_registration; // Initial value unavailable.

} // anonymous namespace
