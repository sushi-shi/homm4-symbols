// battlefield_passablity_map.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\battlefield_passablity_map.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/30 (A:17 B:2 C:0); unaccounted 11; skipped std 21.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (15 symbols) ===

// confidence:A; read; constructs an empty map at +8, clears the count and stores the t_battlefield_passablity_map vftable; map:17484
VA_CHS_1_1(0x0056c320, 0x33)
t_battlefield_passablity_map::t_battlefield_passablity_map()
{
    // Body unavailable.
}

// name:A; map symbol; map:17485
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_passablity_map::t_battlefield_passablity_map(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    signed char const& arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_counted_object vftable, frees the byte vector of the map at +8 and releases its row table; called by the deleting destructor 16c360; map:17486
VA_CHS_1_1(0x0056c380, 0x8f)
t_battlefield_passablity_map::~t_battlefield_passablity_map()
{
    // Body unavailable.
}

// confidence:A; read; reads sizes and origin through streambuf slot +0x18, initializes the map at +8 and reads its rows, throws t_streambuf_read_failure; ret 8; map:17487
VA_CHS_1_1(0x0056c410, 0x16e)
void t_battlefield_passablity_map::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:17488
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_battlefield_passablity_map::write(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69037; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056c580, 0x20, STATIC_INIT_DISPATCH, battlefield_passablity_map)

// name:A; map symbol; map:17489
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_battlefield_passablity_map)

// confidence:B; anchor; virtual; map:17490
VA_CHS_1_1_COMPGEN(0x0056c360, 0x1e, SCALAR_DELETING_DTOR, t_battlefield_passablity_map)

// name:A; map symbol; map:17491
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<signed char>::~t_isometric_map<signed char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17492
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<signed char>::t_isometric_map<signed char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17493
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, signed char>::~t_basic_isometric_map<t_isometric_tile_map_base, signed char>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17498
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_basic_isometric_map<t_isometric_tile_map_base, signed char>::initialize(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    signed char const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17499
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, signed char>::t_basic_isometric_map<t_isometric_tile_map_base, signed char>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17500
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_isometric_map<signed char>::t_isometric_map<signed char>(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    signed char const& arg_3
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17512
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_basic_isometric_map<t_isometric_tile_map_base, signed char>::t_basic_isometric_map<t_isometric_tile_map_base, signed char>(
    int arg_0,
    int arg_1,
    t_screen_point const& arg_2,
    signed char const& arg_3
)
{
    // Body unavailable.
}

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:43699
DATA_CHS_1_1_COMPGEN(0x008e4314, "const t_battlefield_passablity_map::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AUt_isometric_map_base_base@@;bcd=50eed0;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:50129
DATA_CHS_1_1_COMPGEN(0x0090eed0, "t_isometric_map_base_base::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_isometric_tile_map_base@@;bcd=50eee8;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:50130
DATA_CHS_1_1_COMPGEN(0x0090eee8, "t_isometric_tile_map_base::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_basic_isometric_map@Vt_isometric_tile_map_base@@C@@;bcd=50ef00;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:50131
DATA_CHS_1_1_COMPGEN(0x0090ef00, "t_basic_isometric_map<t_isometric_tile_map_base, signed char>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_isometric_map@C@@;bcd=50ef18;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:50132
DATA_CHS_1_1_COMPGEN(0x0090ef18, "t_isometric_map<signed char>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_battlefield_passablity_map@@;bcd=50ef30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50133
DATA_CHS_1_1_COMPGEN(0x0090ef30, "t_battlefield_passablity_map::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_battlefield_passablity_map@@;vft=4e4314;col=50ef78;td=5ae460;chd=50ef68;offset=0;cdOffset=0;validated-hierarchy; map:50134
DATA_CHS_1_1_COMPGEN(0x0090ef48, "t_battlefield_passablity_map::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_battlefield_passablity_map@@;vft=4e4314;col=50ef78;td=5ae460;chd=50ef68;offset=0;cdOffset=0;validated-hierarchy; map:50135
DATA_CHS_1_1_COMPGEN(0x0090ef68, "t_battlefield_passablity_map::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_battlefield_passablity_map@@;vft=4e4314;col=50ef78;td=5ae460;chd=50ef68;offset=0;cdOffset=0;validated-hierarchy; map:50136
DATA_CHS_1_1_COMPGEN(0x0090ef78, "const t_battlefield_passablity_map::`RTTI Complete Object Locator'")

// === .data (6 symbols) ===

namespace {

// name:A; map symbol; map:58029
DATA_CHS_1_1(UNACCOUNTED)
int k_version; // Initial value unavailable.

} // anonymous namespace

// confidence:A; rtti-type-name; type-name=.?AUt_isometric_map_base_base@@;td=5ae3a0;validated-header; map:58030
DATA_CHS_1_1_COMPGEN(0x009ae3a0, "t_isometric_map_base_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_isometric_tile_map_base@@;td=5ae3c8;validated-header; map:58031
DATA_CHS_1_1_COMPGEN(0x009ae3c8, "t_isometric_tile_map_base `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_basic_isometric_map@Vt_isometric_tile_map_base@@C@@;td=5ae3f0;validated-header; map:58032
DATA_CHS_1_1_COMPGEN(0x009ae3f0, "t_basic_isometric_map<t_isometric_tile_map_base, signed char> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_isometric_map@C@@;td=5ae438;validated-header; map:58033
DATA_CHS_1_1_COMPGEN(0x009ae438, "t_isometric_map<signed char> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_battlefield_passablity_map@@;td=5ae460;validated-header; map:58034
DATA_CHS_1_1_COMPGEN(0x009ae460, "t_battlefield_passablity_map `RTTI Type Descriptor'")
