// adv_sign.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_sign.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 28/47 (A:14 B:10 C:4); unaccounted 19; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (28 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70800; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00467760, 0x15, STATIC_INIT_DISPATCH, "adv_sign#1")

// name:C; dyninit; see ledger; map:70801
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_sign#1")

// confidence:B; dyninit-init; owner-conf-B; map:70802; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00467780, 0x1c, STATIC_INIT_DISPATCH, k_registration)

// name:B; dyninit; see ledger; map:70803
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_registration)

// confidence:C; dyninit-init; owner-conf-C; map:70804; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004677a0, 0x11, STATIC_INIT_DISPATCH, "adv_sign#3")

// confidence:C; dyninit-ctor; owner-conf-C; map:70805; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004677c0, 0xd2, STATIC_CTOR, "adv_sign#3")

// name:C; dyninit; see ledger; map:70806
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_sign#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:70807; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004678a0, 0xa, STATIC_DTOR, "adv_sign#3")

// confidence:A; read; copies an external string to the member at +0x48, zeroes the byte vector at +0x58 and stores the t_adv_sign vftables; ret 8 = string and base flag; map:5862
VA_CHS_1_1(0x004678b0, 0x15f)
t_adv_sign::t_adv_sign(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_sign: marks the player in the byte vector at +0x58 and shows a dialog with the text at +0x48; also called by t_adv_ocean_bottle::activate_trigger; map:5863
VA_CHS_1_1(0x00467ae0, 0x21e)
void t_adv_sign::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:5864
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_sign::get_version() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5865
VA_CHS_1_1(0x00467d00, 0x66)
bool t_adv_sign::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5866
VA_CHS_1_1(0x00467d70, 0x32)
bool t_adv_sign::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5867
VA_CHS_1_1(0x00467db0, 0x52)
bool t_adv_sign::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:5868
VA_CHS_1_1(0x00467e10, 0xf0)
void t_adv_sign::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70808; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00467f70, 0x20)
// adv_sign$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70810; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00467f90, 0x5c)
// adv_sign$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70811
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_sign$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70812
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_sign$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70813
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_sign$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5869
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_sign)

// confidence:A; read; slot 0 of the three t_adv_sign vftables: calls 67a40, the virtual bases, and frees on bit 0; shares its body with map 5869; map:5870
VA_CHS_1_1_COMPGEN(0x00467a10, 0x2d, SCALAR_DELETING_DTOR, t_adv_sign)

// name:A; map symbol; map:5871
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_sign::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:5872
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_sign>::t_object_registration<t_adv_sign>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:5873
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_sign>::t_object_factory<t_adv_sign>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_sign>: news 0x78 bytes and calls the t_adv_sign ctor; map:5874
VA_CHS_1_1(0x00467f00, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_sign>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:5875
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_sign)

// name:A; map symbol; map:5876
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_sign)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:43013
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sign::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43014
DATA_CHS_1_1_COMPGEN(0x008decbc, "const t_adv_sign::`vftable'")

// confidence:B; rtti-order; map:43015
DATA_CHS_1_1_COMPGEN(0x008ded7c, "const t_adv_sign::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43016
DATA_CHS_1_1_COMPGEN(0x008ded84, "const t_adv_sign::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43017
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sign::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43018
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sign::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:43019
DATA_CHS_1_1_COMPGEN(0x008decb4, "const t_object_factory<t_adv_sign>::`vftable'")

// === .rdata$r (10 symbols) ===

// name:A; map symbol; map:48338
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sign::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_sign@@;vft=4decbc;col=506108;td=5a3a30;chd=506178;offset=116;cdOffset=0;validated-hierarchy; map:48339
DATA_CHS_1_1_COMPGEN(0x00906108, "const t_adv_sign::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48340
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sign::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_sign@@;vft=4decbc;col=506108;td=5a3a30;chd=506178;offset=116;cdOffset=0;validated-hierarchy; map:48341
DATA_CHS_1_1_COMPGEN(0x00906150, "t_adv_sign::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_sign@@;vft=4decbc;col=506108;td=5a3a30;chd=506178;offset=116;cdOffset=0;validated-hierarchy; map:48342
DATA_CHS_1_1_COMPGEN(0x00906178, "t_adv_sign::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48343
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_sign::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_sign@@@@;bcd=5060b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48344
DATA_CHS_1_1_COMPGEN(0x009060b8, "t_object_factory<t_adv_sign>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_sign@@@@;vft=4decb4;col=5060f0;td=5a3d40;chd=5060e0;offset=0;cdOffset=0;validated-hierarchy; map:48345
DATA_CHS_1_1_COMPGEN(0x009060d0, "t_object_factory<t_adv_sign>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_sign@@@@;vft=4decb4;col=5060f0;td=5a3d40;chd=5060e0;offset=0;cdOffset=0;validated-hierarchy; map:48346
DATA_CHS_1_1_COMPGEN(0x009060e0, "t_object_factory<t_adv_sign>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_sign@@@@;vft=4decb4;col=5060f0;td=5a3d40;chd=5060e0;offset=0;cdOffset=0;validated-hierarchy; map:48347
DATA_CHS_1_1_COMPGEN(0x009060f0, "const t_object_factory<t_adv_sign>::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_sign@@@@;td=5a3d40;validated-header; map:57558
DATA_CHS_1_1_COMPGEN(0x009a3d40, "t_object_factory<t_adv_sign> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59965
DATA_CHS_1_1(0x009e51ac)
t_object_registration<t_adv_sign> k_registration; // Initial value unavailable.

} // anonymous namespace
