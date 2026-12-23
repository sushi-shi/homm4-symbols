// skill_icon.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 14/16 (A:11 B:3 C:0); unaccounted 2; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (10 symbols) ===

// confidence:A; read; stores the t_skill_icon vftable, sets skill and ability +0xd4..+0xdc to -1 and creates the inner bitmap window +0xe0 without a set_skill call; rect and window arguments, ret 8; map:37438
VA_CHS_1_1(0x007ca370, 0x103)
t_skill_icon::t_skill_icon(t_screen_rect const& arg_0, t_window* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; same body as 3ca370 with one more argument, which it passes to set_skill at the end; ret 12; map:37439
VA_CHS_1_1(0x007ca570, 0x110)
t_skill_icon::t_skill_icon(t_skill const& arg_0, t_screen_rect const& arg_1, t_window* arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:37440
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_skill_icon::initialize()
{
    // Body unavailable.
}

// confidence:A; read; stores its argument in +0xdc and -1 in the skill +0xd4/+0xd8, then uses get_ability_icons, get_ability_keyword and get_ability_name for bitmap and text; ret 4; map:37441
VA_CHS_1_1(0x007ca680, 0x27a)
void t_skill_icon::set_ability(t_creature_ability arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores type and mastery in +0xd4/+0xd8 and -1 in the ability +0xdc, then uses get_skill_icons for the bitmaps and sets the help text +0x44; ret 4; map:37442
VA_CHS_1_1(0x007ca900, 0x31c)
void t_skill_icon::set_skill(t_skill const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:37443
VA_CHS_1_1(0x007cac20, 0x7f)
void t_skill_icon::right_button_up(t_mouse_event const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:62702; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007caca0, 0x20, STATIC_INIT_DISPATCH, skill_icon)

// name:A; map symbol; map:37444
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_skill_icon)

// confidence:B; anchor; virtual; map:37445
VA_CHS_1_1_COMPGEN(0x007ca480, 0x1e, VECTOR_DELETING_DTOR, t_skill_icon)

// confidence:A; read; called by the deleting dtor 3ca480 of t_skill_icon; frees the string +0xe4 and the cached bitmap pointer +0xc8, then the base window destructor; map:37446
VA_CHS_1_1(0x007ca4a0, 0xcf)
t_skill_icon::~t_skill_icon()
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:45776
DATA_CHS_1_1_COMPGEN(0x008f9dc4, "const t_skill_icon::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_skill_icon@@;bcd=52b888;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56338
DATA_CHS_1_1_COMPGEN(0x0092b888, "t_skill_icon::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_skill_icon@@;vft=4f9dc4;col=52b8c8;td=5d11a8;chd=52b8b8;offset=0;cdOffset=0;validated-hierarchy; map:56339
DATA_CHS_1_1_COMPGEN(0x0092b8a0, "t_skill_icon::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_skill_icon@@;vft=4f9dc4;col=52b8c8;td=5d11a8;chd=52b8b8;offset=0;cdOffset=0;validated-hierarchy; map:56340
DATA_CHS_1_1_COMPGEN(0x0092b8b8, "t_skill_icon::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_skill_icon@@;vft=4f9dc4;col=52b8c8;td=5d11a8;chd=52b8b8;offset=0;cdOffset=0;validated-hierarchy; map:56341
DATA_CHS_1_1_COMPGEN(0x0092b8c8, "const t_skill_icon::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_skill_icon@@;td=5d11a8;validated-header; map:59557
DATA_CHS_1_1_COMPGEN(0x009d11a8, "t_skill_icon `RTTI Type Descriptor'")
