// adv_temple.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_temple.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 54/83 (A:40 B:14 C:0); unaccounted 29; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (40 symbols) ===

// confidence:B; dyninit-init; owner-conf-B; map:70740; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046c210, 0x1c, STATIC_INIT_DISPATCH, k_registration)

// name:B; dyninit; see ledger; map:70741
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_registration)

// confidence:B; dyninit-init; owner-conf-B; map:70742; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046c230, 0x1c, STATIC_INIT_DISPATCH, k_random_registration)

// name:B; dyninit; see ledger; map:70743
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_random_registration)

// confidence:A; read; passes the string argument to the base and stores the t_adv_temple vftables; called by the factory's create; map:6091
VA_CHS_1_1(0x0046c250, 0x111)
t_adv_temple::t_adv_temple(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes the model name "moral_luck_boosters.Temple_of_..." from a table indexed by its int argument, stores the t_adv_temple vftables; called by t_random_temple::place; map:6092
VA_CHS_1_1(0x0046c400, 0x19f)
t_adv_temple::t_adv_temple(t_town_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_temple: get_alignment_relationship per creature, show_bonus with +2 or +1, else the "pray_negative" text; map:6093
VA_CHS_1_1(0x0046c5a0, 0x593)
void t_adv_temple::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; adds the bonus to the stack, builds a window with t_morale_icon_display, the formatted number and the creature icon, and hands it to the dialog; map:70744
VA_CHS_1_1(0x0046cb40, 0x3ed)
static void show_bonus(
    t_creature_stack& arg_0,
    int arg_1,
    t_qualified_adv_object_type const& arg_2,
    t_basic_dialog* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6094
VA_CHS_1_1(0x0046cf30, 0x41f)
void t_adv_temple::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; walks the seven stacks of the army with get_alignment_relationship and has_temporary_bonus, returns 0..3; map:70745
VA_CHS_1_1(0x0046d350, 0xd5)
static t_temple_result get_result(
    t_army const* arg_0,
    t_town_type arg_1,
    t_qualified_adv_object_type const& arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6095
VA_CHS_1_1(0x0046d430, 0x23c)
std::string t_adv_temple::get_balloon_help() const
{
    // Body unavailable.
}

// confidence:A; read; stores the t_random_temple vftables after initializing the alignment set at +0x48; ret 8 = string and base flag; map:6096
VA_CHS_1_1(0x0046d670, 0x12a)
t_random_temple::t_random_temple(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6097
VA_CHS_1_1(0x0046d860, 0x73)
bool t_random_temple::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6098
VA_CHS_1_1(0x0046d8e0, 0xe0)
bool t_random_temple::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:6099
VA_CHS_1_1(0x0046d9c0, 0x6f)
void t_random_temple::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70746; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0046db90, 0x20, STATIC_INIT_DISPATCH, adv_temple)

// name:A; map symbol; map:6100
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_temple)

// confidence:A; read; slot 0 of the three t_adv_temple vftables: calls 6c3a0, the virtual bases, and frees on bit 0; shares its body with map 6100; map:6101
VA_CHS_1_1_COMPGEN(0x0046c370, 0x2d, VECTOR_DELETING_DTOR, t_adv_temple)

// name:A; map symbol; map:6102
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_temple::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_adv_temple deleting dtor: ~t_adventure_object, then ~t_abstract_stationary_adv_object at +0x4c; map:6103
VA_CHS_1_1(0x0046c3a0, 0x57)
t_adv_temple::~t_adv_temple()
{
    // Body unavailable.
}

// name:A; map symbol; map:6104
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_town_type t_adv_temple::get_alignment() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6105
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_window::get_height() const
{
    // Body unavailable.
}

// name:A; map symbol; map:6106
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_window::get_width() const
{
    // Body unavailable.
}

// confidence:A; read; constructor of a 3-byte pixel from three byte arguments: third goes to byte 0, second to 1, first to 2 (red, green, blue stored as BGR), returns this; map:6107
VA_CHS_1_1(0x005a7550, 0x19)
t_pixel_24::t_pixel_24(unsigned char arg_0, unsigned char arg_1, unsigned char arg_2)
{
    // Body unavailable.
}

// confidence:A; read; sets the text window's justification +0xc4 to 1 (centre) or 0; create_text of the creature detail display, the user of set_right_justified, writes 2 there; map:6108
VA_CHS_1_1(0x005a67a0, 0x22)
void t_text_window::set_center_horizontal(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6109
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_temple)

// confidence:A; read; slot 0 of the three t_random_temple vftables: calls 6d7d0, the virtual bases, and frees on bit 0; shares its body with map 6109; map:6110
VA_CHS_1_1_COMPGEN(0x0046d7a0, 0x2d, SCALAR_DELETING_DTOR, t_random_temple)

// name:A; map symbol; map:6111
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_random_temple::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by the t_random_temple deleting dtor: releases the string at +0x58, then the t_adventure_object bases; no cached pointer; map:6112
VA_CHS_1_1(0x0046d7d0, 0x86)
t_random_temple::~t_random_temple()
{
    // Body unavailable.
}

// confidence:A; read; locks the data lock, calls slot +0xc of the pointee, unlocks and drops the reference; unwinds the get_font() result in show_bonus, so t_cached_ptr<t_font>; map:6113
VA_CHS_1_1(0x0046da30, 0x74)
t_cached_ptr<t_font>::~t_cached_ptr<t_font>()
{
    // Body unavailable.
}

// name:A; map symbol; map:6114
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_temple>::t_object_registration<t_adv_temple>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6115
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_random_temple>::t_object_registration<t_random_temple>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:6116
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_temple>::t_object_factory<t_adv_temple>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_temple>: news 0x58 bytes and calls the t_adv_temple ctor; map:6117
VA_CHS_1_1(0x0046dab0, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_temple>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:6118
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_random_temple>::t_object_factory<t_random_temple>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_random_temple>: news 0x78 bytes and calls the t_random_temple ctor; map:6119
VA_CHS_1_1(0x0046db20, 0x62)
t_stationary_adventure_object* t_object_factory<t_random_temple>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 6c370; map:6120
VA_CHS_1_1_COMPGEN(0x0046dbd0, 0x8, VECTOR_DELETING_DTOR, t_adv_temple)

// name:A; map symbol; map:6121
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_temple)

// name:A; map symbol; map:6122
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_temple)

// name:A; map symbol; map:6123
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_temple)

// === .rdata (14 symbols) ===

// name:A; map symbol; map:43055
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_temple::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43056
DATA_CHS_1_1_COMPGEN(0x008df6bc, "const t_adv_temple::`vftable'")

// confidence:B; rtti-order; map:43057
DATA_CHS_1_1_COMPGEN(0x008df77c, "const t_adv_temple::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43058
DATA_CHS_1_1_COMPGEN(0x008df784, "const t_adv_temple::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43059
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_temple::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43060
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_temple::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:43061
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_temple::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:43062
DATA_CHS_1_1_COMPGEN(0x008df850, "const t_random_temple::`vftable'")

// confidence:B; rtti-order; map:43063
DATA_CHS_1_1_COMPGEN(0x008df910, "const t_random_temple::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43064
DATA_CHS_1_1_COMPGEN(0x008df918, "const t_random_temple::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:43065
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_temple::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:43066
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_temple::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:43067
DATA_CHS_1_1_COMPGEN(0x008df6ac, "const t_object_factory<t_adv_temple>::`vftable'")

// confidence:A; rtti-name; map:43068
DATA_CHS_1_1_COMPGEN(0x008df6b4, "const t_object_factory<t_random_temple>::`vftable'")

// === .rdata$r (22 symbols) ===

// name:A; map symbol; map:48403
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_temple::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_temple@@;vft=4df6bc;col=506760;td=5a40b0;chd=5067e8;offset=84;cdOffset=0;validated-hierarchy; map:48404
DATA_CHS_1_1_COMPGEN(0x00906760, "const t_adv_temple::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48405
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_temple::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_temple@@;bcd=5067a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48406
DATA_CHS_1_1_COMPGEN(0x009067a8, "t_adv_temple::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_temple@@;vft=4df6bc;col=506760;td=5a40b0;chd=5067e8;offset=84;cdOffset=0;validated-hierarchy; map:48407
DATA_CHS_1_1_COMPGEN(0x009067c0, "t_adv_temple::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_temple@@;vft=4df6bc;col=506760;td=5a40b0;chd=5067e8;offset=84;cdOffset=0;validated-hierarchy; map:48408
DATA_CHS_1_1_COMPGEN(0x009067e8, "t_adv_temple::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48409
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_temple::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:48410
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_temple::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_random_temple@@;vft=4df850;col=506810;td=5a4148;chd=506898;offset=116;cdOffset=0;validated-hierarchy; map:48411
DATA_CHS_1_1_COMPGEN(0x00906810, "const t_random_temple::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48412
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_temple::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_random_temple@@;bcd=506858;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48413
DATA_CHS_1_1_COMPGEN(0x00906858, "t_random_temple::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_random_temple@@;vft=4df850;col=506810;td=5a4148;chd=506898;offset=116;cdOffset=0;validated-hierarchy; map:48414
DATA_CHS_1_1_COMPGEN(0x00906870, "t_random_temple::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_random_temple@@;vft=4df850;col=506810;td=5a4148;chd=506898;offset=116;cdOffset=0;validated-hierarchy; map:48415
DATA_CHS_1_1_COMPGEN(0x00906898, "t_random_temple::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48416
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_temple::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_temple@@@@;bcd=5066c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48417
DATA_CHS_1_1_COMPGEN(0x009066c0, "t_object_factory<t_adv_temple>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_temple@@@@;vft=4df6ac;col=5066f8;td=5a4040;chd=5066e8;offset=0;cdOffset=0;validated-hierarchy; map:48418
DATA_CHS_1_1_COMPGEN(0x009066d8, "t_object_factory<t_adv_temple>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_temple@@@@;vft=4df6ac;col=5066f8;td=5a4040;chd=5066e8;offset=0;cdOffset=0;validated-hierarchy; map:48419
DATA_CHS_1_1_COMPGEN(0x009066e8, "t_object_factory<t_adv_temple>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_temple@@@@;vft=4df6ac;col=5066f8;td=5a4040;chd=5066e8;offset=0;cdOffset=0;validated-hierarchy; map:48420
DATA_CHS_1_1_COMPGEN(0x009066f8, "const t_object_factory<t_adv_temple>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_random_temple@@@@;bcd=506710;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48421
DATA_CHS_1_1_COMPGEN(0x00906710, "t_object_factory<t_random_temple>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_random_temple@@@@;vft=4df6b4;col=506748;td=5a4078;chd=506738;offset=0;cdOffset=0;validated-hierarchy; map:48422
DATA_CHS_1_1_COMPGEN(0x00906728, "t_object_factory<t_random_temple>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_random_temple@@@@;vft=4df6b4;col=506748;td=5a4078;chd=506738;offset=0;cdOffset=0;validated-hierarchy; map:48423
DATA_CHS_1_1_COMPGEN(0x00906738, "t_object_factory<t_random_temple>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_random_temple@@@@;vft=4df6b4;col=506748;td=5a4078;chd=506738;offset=0;cdOffset=0;validated-hierarchy; map:48424
DATA_CHS_1_1_COMPGEN(0x00906748, "const t_object_factory<t_random_temple>::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// name:A; map symbol; map:57569
DATA_CHS_1_1(UNACCOUNTED)
char const**k_model_name; // Initial value unavailable.

// confidence:A; rtti-type-name; type-name=.?AVt_adv_temple@@;td=5a40b0;validated-header; map:57570
DATA_CHS_1_1_COMPGEN(0x009a40b0, "t_adv_temple `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_random_temple@@;td=5a4148;validated-header; map:57571
DATA_CHS_1_1_COMPGEN(0x009a4148, "t_random_temple `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_temple@@@@;td=5a4040;validated-header; map:57572
DATA_CHS_1_1_COMPGEN(0x009a4040, "t_object_factory<t_adv_temple> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_random_temple@@@@;td=5a4078;validated-header; map:57573
DATA_CHS_1_1_COMPGEN(0x009a4078, "t_object_factory<t_random_temple> `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59968
DATA_CHS_1_1(0x009e5224)
t_object_registration<t_adv_temple> k_registration; // Initial value unavailable.

// confidence:B; dyninit-global; owner-conf-B; map:59969
DATA_CHS_1_1(0x009e5228)
t_object_registration<t_random_temple> k_random_registration; // Initial value unavailable.

} // anonymous namespace
