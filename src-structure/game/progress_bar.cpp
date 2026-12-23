// progress_bar.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 23/29 (A:18 B:2 C:3); unaccounted 6; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (14 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63689; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076cc90, 0x11, STATIC_INIT_DISPATCH, "progress_bar#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:63690; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076ccb0, 0xd8, STATIC_CTOR, "progress_bar#1")

// name:C; dyninit; see ledger; map:63691
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "progress_bar#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:63692; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076cd90, 0xa, STATIC_DTOR, "progress_bar#1")

// confidence:A; read; stores vftables t_progress_bar and t_progress_handler at +0xc4, finds the named bitmap of the progress bar bitmap group and creates t_bitmap_layer_window parts; map:32228
VA_CHS_1_1(0x0076cda0, 0x4d7)
t_progress_bar::t_progress_bar(t_screen_point arg_0, t_window* arg_1, char const* arg_2)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_progress_handler part of t_progress_bar: scales the bar width by +4 / +8, moves the bar window and repaints at most every 100 ms; map:32229
VA_CHS_1_1(0x0076d370, 0x99)
void t_progress_bar::update_progress()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63693; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0076d410, 0x20, STATIC_INIT_DISPATCH, progress_bar)

// name:A; map symbol; map:32230
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_progress_handler::t_progress_handler()
{
    // Body unavailable.
}

// name:A; map symbol; map:32231
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_progress_handler)

// confidence:A; read; slot 0 of the t_progress_handler vftable: calls ~t_progress_handler 36d740, frees on bit 0; shares its body with map 32231; map:32232
VA_CHS_1_1_COMPGEN(0x0076d280, 0x1e, SCALAR_DELETING_DTOR, t_progress_handler)

// name:A; map symbol; map:32233
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_progress_bar)

// confidence:A; read; slot 0 of the t_progress_bar vftables: calls ~t_progress_bar 36d2c0, frees on bit 0; shares its body with map 32233; map:32234
VA_CHS_1_1_COMPGEN(0x0076d2a0, 0x1e, SCALAR_DELETING_DTOR, t_progress_bar)

// confidence:A; read; releases the cached bitmap group +0xd4, destroys the t_progress_handler part at +0xc4 and then t_window; map:32235
VA_CHS_1_1(0x0076d2c0, 0xab)
t_progress_bar::~t_progress_bar()
{
    // Body unavailable.
}

// name:A; map symbol; map:32236
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_progress_bar)

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:45059
DATA_CHS_1_1_COMPGEN(0x008f4a0c, "const t_progress_bar::`vftable'{for `t_progress_handler'}")

// confidence:B; rtti-order; map:45060
DATA_CHS_1_1_COMPGEN(0x008f4a18, "const t_progress_bar::`vftable'{for `t_window'}")

// confidence:A; rtti-name; map:45061
DATA_CHS_1_1_COMPGEN(0x008f4a84, "const t_progress_handler::`vftable'")

// === .rdata$r (10 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_progress_bar@@;vft=4f4a0c;col=5221e8;td=5c7ac0;chd=522248;offset=196;cdOffset=0;validated-hierarchy; map:53957
DATA_CHS_1_1_COMPGEN(0x009221e8, "const t_progress_bar::`RTTI Complete Object Locator'{for `t_progress_handler'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_progress_handler@@;bcd=522200;pmd=196,-1,0;attributes=0;validated-hierarchy-link; map:53958
DATA_CHS_1_1_COMPGEN(0x00922200, "t_progress_handler::`RTTI Base Class Descriptor at (196, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_progress_bar@@;bcd=522218;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53959
DATA_CHS_1_1_COMPGEN(0x00922218, "t_progress_bar::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_progress_bar@@;vft=4f4a0c;col=5221e8;td=5c7ac0;chd=522248;offset=196;cdOffset=0;validated-hierarchy; map:53960
DATA_CHS_1_1_COMPGEN(0x00922230, "t_progress_bar::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_progress_bar@@;vft=4f4a0c;col=5221e8;td=5c7ac0;chd=522248;offset=196;cdOffset=0;validated-hierarchy; map:53961
DATA_CHS_1_1_COMPGEN(0x00922248, "t_progress_bar::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:53962
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_progress_bar::`RTTI Complete Object Locator'{for `t_window'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_progress_handler@@;bcd=522270;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53963
DATA_CHS_1_1_COMPGEN(0x00922270, "t_progress_handler::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_progress_handler@@;vft=4f4a84;col=5222a0;td=5c7ae0;chd=522290;offset=0;cdOffset=0;validated-hierarchy; map:53964
DATA_CHS_1_1_COMPGEN(0x00922288, "t_progress_handler::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_progress_handler@@;vft=4f4a84;col=5222a0;td=5c7ae0;chd=522290;offset=0;cdOffset=0;validated-hierarchy; map:53965
DATA_CHS_1_1_COMPGEN(0x00922290, "t_progress_handler::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_progress_handler@@;vft=4f4a84;col=5222a0;td=5c7ae0;chd=522290;offset=0;cdOffset=0;validated-hierarchy; map:53966
DATA_CHS_1_1_COMPGEN(0x009222a0, "const t_progress_handler::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_progress_handler@@;td=5c7ae0;validated-header; map:58965
DATA_CHS_1_1_COMPGEN(0x009c7ae0, "t_progress_handler `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_progress_bar@@;td=5c7ac0;validated-header; map:58966
DATA_CHS_1_1_COMPGEN(0x009c7ac0, "t_progress_bar `RTTI Type Descriptor'")
