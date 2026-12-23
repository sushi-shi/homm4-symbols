// army_dialog_garrison.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 13/18 (A:11 B:2 C:0); unaccounted 5; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (10 symbols) ===

// confidence:A; read; base constructor with garrison object +0x54 as first army, stores t_army_dialog_garrison vftables, object at +0x304, disables drags if +0xdc is false; map:14404
VA_CHS_1_1(0x00526e40, 0xf9)
t_army_dialog_garrison::t_army_dialog_garrison(
    t_ownable_garrisonable_adv_object* arg_0,
    t_army* arg_1,
    t_adventure_frame* arg_2,
    t_creature_array* arg_3,
    int arg_4
)
{
    // Body unavailable.
}

// confidence:A; read; slot 29 of t_army_dialog_garrison: tries the garrison object's trigger cell first, then the visiting army's position, then scan_for_good_creation_point; map:14405
VA_CHS_1_1(0x005272f0, 0x1a1)
void t_army_dialog_garrison::get_artifact_pile_position(
    t_adv_map_point& arg_0,
    t_counted_ptr<t_adv_artifact_pile>& arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 31 of t_army_dialog_garrison: returns true for the garrison side when object byte +0xdc (can remove garrison) is false, else calls the base is_restricted; map:14406
VA_CHS_1_1(0x005274a0, 0x28)
bool t_army_dialog_garrison::is_restricted(bool arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69550; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005274d0, 0x20, STATIC_INIT_DISPATCH, army_dialog_garrison)

// name:A; map symbol; map:14407
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_creature_array_window::set_allow_drags(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:14408
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_ownable_garrisonable_adv_object::can_remove_garrison() const
{
    // Body unavailable.
}

// name:A; map symbol; map:14409
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_army_dialog_garrison)

// confidence:A; read; deleting destructor in slot 0 of both t_army_dialog_garrison vftables: calls 126f60, tests bit 0, frees; shares its body with map 14409; map:14410
VA_CHS_1_1_COMPGEN(0x00526f40, 0x1e, SCALAR_DELETING_DTOR, t_army_dialog_garrison)

// confidence:A; read; whole window destructor called only by t_army_dialog_garrison's deleting dtor; same member releases as 126280, ends in ~t_window; map:14411
VA_CHS_1_1(0x00526f60, 0x385)
t_army_dialog_garrison::~t_army_dialog_garrison()
{
    // Body unavailable.
}

// name:A; map symbol; map:14412
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_army_dialog_garrison)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43443
DATA_CHS_1_1_COMPGEN(0x008e260c, "const t_army_dialog_garrison::`vftable'{for `t_drag_artifact_source_holder'}")

// confidence:B; rtti-order; map:43444
DATA_CHS_1_1_COMPGEN(0x008e2628, "const t_army_dialog_garrison::`vftable'{for `t_bitmap_layer_window'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_army_dialog_garrison@@;vft=4e260c;col=50b070;td=5a95e0;chd=50b0c0;offset=200;cdOffset=0;validated-hierarchy; map:49328
DATA_CHS_1_1_COMPGEN(0x0090b070, "const t_army_dialog_garrison::`RTTI Complete Object Locator'{for `t_drag_artifact_source_holder'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_army_dialog_garrison@@;bcd=50b088;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49329
DATA_CHS_1_1_COMPGEN(0x0090b088, "t_army_dialog_garrison::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_army_dialog_garrison@@;vft=4e260c;col=50b070;td=5a95e0;chd=50b0c0;offset=200;cdOffset=0;validated-hierarchy; map:49330
DATA_CHS_1_1_COMPGEN(0x0090b0a0, "t_army_dialog_garrison::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_army_dialog_garrison@@;vft=4e260c;col=50b070;td=5a95e0;chd=50b0c0;offset=200;cdOffset=0;validated-hierarchy; map:49331
DATA_CHS_1_1_COMPGEN(0x0090b0c0, "t_army_dialog_garrison::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:49332
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_army_dialog_garrison::`RTTI Complete Object Locator'{for `t_bitmap_layer_window'}")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_army_dialog_garrison@@;td=5a95e0;validated-header; map:57844
DATA_CHS_1_1_COMPGEN(0x009a95e0, "t_army_dialog_garrison `RTTI Type Descriptor'")
