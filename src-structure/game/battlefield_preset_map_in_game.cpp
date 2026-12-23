// battlefield_preset_map_in_game.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 12/15 (A:10 B:2 C:0); unaccounted 3; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (9 symbols) ===

// name:A; map symbol; map:17593
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_preset_map_in_game::t_battlefield_preset_map_in_game()
{
    // Body unavailable.
}

// confidence:A; read; copies the counted passability map at +4 of the t_battlefield_preset_map argument, builds the t_bitmap_group at +0xc from its +8 and stores vftable t_battlefield_preset_map_in_game; map:17594
VA_CHS_1_1(0x0056d250, 0x68)
t_battlefield_preset_map_in_game::t_battlefield_preset_map_in_game(t_battlefield_preset_map& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_battlefield_preset_map_in_game, destroys the bitmap group at +0xc, releases the counted pointer at +8; map:17595
VA_CHS_1_1(0x0056d2c0, 0x64)
t_battlefield_preset_map_in_game::~t_battlefield_preset_map_in_game()
{
    // Body unavailable.
}

// confidence:A; read; returns a t_counted_ptr copy (refcount +1) of the member +8, the passability map, through the hidden pointer; t_battlefield::set_preset_passability_maps calls it; map:17596
VA_CHS_1_1(0x0056d330, 0x1d)
t_counted_ptr<t_battlefield_passablity_map> t_battlefield_preset_map_in_game::get_passability_map()
{
    // Body unavailable.
}

// confidence:A; read; returns the first layer of the bitmap group at +0xc; the t_battlefield_window constructor draws it onto the background bitmap; map:17597
VA_CHS_1_1(0x0056d350, 0x7)
t_bitmap_layer& t_battlefield_preset_map_in_game::get_backdrop()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69031; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056d360, 0x20, STATIC_INIT_DISPATCH, battlefield_preset_map_in_game)

// name:A; map symbol; map:17598
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_battlefield_preset_map_in_game)

// confidence:B; anchor; virtual; map:17599
VA_CHS_1_1_COMPGEN(0x0056d230, 0x1e, SCALAR_DELETING_DTOR, t_battlefield_preset_map_in_game)

// name:A; map symbol; map:17600
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_battlefield_passablity_map>::t_counted_ptr<t_battlefield_passablity_map>(
    t_counted_ptr<t_battlefield_passablity_map> const& arg_0
)
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43710
DATA_CHS_1_1_COMPGEN(0x008e43ec, "const t_battlefield_preset_map_in_game::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_battlefield_preset_map_in_game@@;bcd=50f1c8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50163
DATA_CHS_1_1_COMPGEN(0x0090f1c8, "t_battlefield_preset_map_in_game::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_battlefield_preset_map_in_game@@;vft=4e43ec;col=50f200;td=5ae610;chd=50f1f0;offset=0;cdOffset=0;validated-hierarchy; map:50164
DATA_CHS_1_1_COMPGEN(0x0090f1e0, "t_battlefield_preset_map_in_game::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_battlefield_preset_map_in_game@@;vft=4e43ec;col=50f200;td=5ae610;chd=50f1f0;offset=0;cdOffset=0;validated-hierarchy; map:50165
DATA_CHS_1_1_COMPGEN(0x0090f1f0, "t_battlefield_preset_map_in_game::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_battlefield_preset_map_in_game@@;vft=4e43ec;col=50f200;td=5ae610;chd=50f1f0;offset=0;cdOffset=0;validated-hierarchy; map:50166
DATA_CHS_1_1_COMPGEN(0x0090f200, "const t_battlefield_preset_map_in_game::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_battlefield_preset_map_in_game@@;td=5ae610;validated-header; map:58043
DATA_CHS_1_1_COMPGEN(0x009ae610, "t_battlefield_preset_map_in_game `RTTI Type Descriptor'")
