// adv_magic_gem.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_magic_gem.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 29/54 (A:18 B:9 C:2); unaccounted 25; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (33 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71072; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043fa50, 0x15, STATIC_INIT_DISPATCH, "adv_magic_gem#1")

// name:C; dyninit; see ledger; map:71073
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_magic_gem#1")

// confidence:C; dyninit-init; owner-conf-C; map:71074; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043fa70, 0x1c, STATIC_INIT_DISPATCH, "adv_magic_gem#2")

// name:C; dyninit; see ledger; map:71075
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_magic_gem#2")

// confidence:B; dyninit-init; owner-conf-B; map:71076; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043fa90, 0x11, STATIC_INIT_DISPATCH, k_pick_hero_bitmaps)

// confidence:B; dyninit-ctor; owner-conf-B; map:71077; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043fab0, 0xd8, STATIC_CTOR, k_pick_hero_bitmaps)

// name:B; dyninit; see ledger; map:71078
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_pick_hero_bitmaps)

// confidence:B; dyninit-dtor; owner-conf-B; map:71079; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0043fb90, 0xa, STATIC_DTOR, k_pick_hero_bitmaps)

namespace {

// name:A; map symbol; map:4758
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
float value_of_gem(t_creature_stack const& arg_0, t_magic_gem_type arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores the t_adv_magic_gem vftables and keeps the gem type of the qualified type (+4) at +0x48; map:4759
VA_CHS_1_1(0x0043fba0, 0x11b)
t_adv_magic_gem::t_adv_magic_gem(std::string const& arg_0, t_qualified_adv_object_type const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_magic_gem: values the gem per hero by the type at +0x48, opens t_dialog_magic_gem for a human or calls give_hero_gem_bonus for the best hero; map:4760
VA_CHS_1_1(0x0043fd50, 0x3fc)
void t_adv_magic_gem::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4761
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_magic_gem::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:4762
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_adv_magic_gem::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:4763
VA_CHS_1_1(0x00440150, 0xb8)
float t_adv_magic_gem::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71080; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00440280, 0x20)
// adv_magic_gem$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71082; name:B (dyninit; see ledger)
VA_CHS_1_1(0x004402a0, 0x5c)
// adv_magic_gem$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71083
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_magic_gem$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71084
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_magic_gem$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71085
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_magic_gem$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4764
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_group_cache::~t_bitmap_group_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:4765
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_magic_gem)

// confidence:A; read; slot 0 of t_adv_magic_gem at all three vftables: calls 3fcf0, destroys the virtual base at +0x54, tests bit 0, frees; shares its body with map 4765; map:4766
VA_CHS_1_1_COMPGEN(0x0043fcc0, 0x2d, VECTOR_DELETING_DTOR, t_adv_magic_gem)

// name:A; map symbol; map:4767
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_magic_gem::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_magic_gem deleting dtor before the virtual base: ~t_adventure_object, then ~t_abstract_stationary_adv_object; no counted pointer is released; map:4768
VA_CHS_1_1(0x0043fcf0, 0x57)
t_adv_magic_gem::~t_adv_magic_gem()
{
    // Body unavailable.
}

// name:A; map symbol; map:4769
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_magic_gem>::~t_counted_ptr<t_dialog_magic_gem>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4770
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_register_with_type<t_adv_magic_gem>::t_register_with_type<t_adv_magic_gem>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4771
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_magic_gem>::t_counted_ptr<t_dialog_magic_gem>()
{
    // Body unavailable.
}

// name:A; map symbol; map:4772
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_dialog_magic_gem>& t_counted_ptr<t_dialog_magic_gem>::operator=(t_dialog_magic_gem* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4773
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_dialog_magic_gem* t_counted_ptr<t_dialog_magic_gem>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4774
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory_with_type<t_adv_magic_gem>::t_object_factory_with_type<t_adv_magic_gem>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory_with_type<t_adv_magic_gem>: news 0x60 bytes and passes name and qualified type to the constructor; map:4775
VA_CHS_1_1(0x00440210, 0x67)
t_stationary_adventure_object* t_object_factory_with_type<t_adv_magic_gem>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 3fcc0; map:4776
VA_CHS_1_1_COMPGEN(0x00440300, 0x8, VECTOR_DELETING_DTOR, t_adv_magic_gem)

// name:A; map symbol; map:4777
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_magic_gem)

// === .rdata (7 symbols) ===

// name:A; map symbol; map:42876
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magic_gem::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42877
DATA_CHS_1_1_COMPGEN(0x008dd084, "const t_adv_magic_gem::`vftable'")

// confidence:B; rtti-order; map:42878
DATA_CHS_1_1_COMPGEN(0x008dd144, "const t_adv_magic_gem::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42879
DATA_CHS_1_1_COMPGEN(0x008dd14c, "const t_adv_magic_gem::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42880
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magic_gem::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42881
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magic_gem::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42882
DATA_CHS_1_1_COMPGEN(0x008dd07c, "const t_object_factory_with_type<t_adv_magic_gem>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48094
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magic_gem::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_magic_gem@@;vft=4dd084;col=504c78;td=5a1ca0;chd=504d00;offset=92;cdOffset=0;validated-hierarchy; map:48095
DATA_CHS_1_1_COMPGEN(0x00904c78, "const t_adv_magic_gem::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48096
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magic_gem::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_magic_gem@@;bcd=504cc0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48097
DATA_CHS_1_1_COMPGEN(0x00904cc0, "t_adv_magic_gem::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_magic_gem@@;vft=4dd084;col=504c78;td=5a1ca0;chd=504d00;offset=92;cdOffset=0;validated-hierarchy; map:48098
DATA_CHS_1_1_COMPGEN(0x00904cd8, "t_adv_magic_gem::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_magic_gem@@;vft=4dd084;col=504c78;td=5a1ca0;chd=504d00;offset=92;cdOffset=0;validated-hierarchy; map:48099
DATA_CHS_1_1_COMPGEN(0x00904d00, "t_adv_magic_gem::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48100
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_magic_gem::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory_with_type@Vt_adv_magic_gem@@@@;bcd=504c28;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48101
DATA_CHS_1_1_COMPGEN(0x00904c28, "t_object_factory_with_type<t_adv_magic_gem>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_magic_gem@@@@;vft=4dd07c;col=504c60;td=5a1c48;chd=504c50;offset=0;cdOffset=0;validated-hierarchy; map:48102
DATA_CHS_1_1_COMPGEN(0x00904c40, "t_object_factory_with_type<t_adv_magic_gem>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_magic_gem@@@@;vft=4dd07c;col=504c60;td=5a1c48;chd=504c50;offset=0;cdOffset=0;validated-hierarchy; map:48103
DATA_CHS_1_1_COMPGEN(0x00904c50, "t_object_factory_with_type<t_adv_magic_gem>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_magic_gem@@@@;vft=4dd07c;col=504c60;td=5a1c48;chd=504c50;offset=0;cdOffset=0;validated-hierarchy; map:48104
DATA_CHS_1_1_COMPGEN(0x00904c60, "const t_object_factory_with_type<t_adv_magic_gem>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_magic_gem@@;td=5a1ca0;validated-header; map:57497
DATA_CHS_1_1_COMPGEN(0x009a1ca0, "t_adv_magic_gem `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory_with_type@Vt_adv_magic_gem@@@@;td=5a1c48;validated-header; map:57498
DATA_CHS_1_1_COMPGEN(0x009a1c48, "t_object_factory_with_type<t_adv_magic_gem> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

// confidence:B; dyninit-global; owner-conf-B; map:59953
DATA_CHS_1_1(0x009dc978)
t_bitmap_group_cache k_pick_hero_bitmaps; // Initial value unavailable.
