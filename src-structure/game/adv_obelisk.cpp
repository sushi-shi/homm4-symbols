// adv_obelisk.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\adv_obelisk.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 30/58 (A:23 B:6 C:1); unaccounted 28; skipped std 75.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (36 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:71018; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00443ae0, 0x15, STATIC_INIT_DISPATCH, "adv_obelisk#1")

// name:C; dyninit; see ledger; map:71019
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_obelisk#1")

// confidence:B; dyninit-init; owner-conf-B; map:71020; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00443b00, 0x1c, STATIC_INIT_DISPATCH, k_registration)

// name:B; dyninit; see ledger; map:71021
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_registration)

// confidence:A; read; constructor: stores t_adv_obelisk vftables and zeroes the visited vector at +0x4c..0x54; map:4874
VA_CHS_1_1(0x00443b20, 0x11f)
t_adv_obelisk::t_adv_obelisk(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4875
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adv_obelisk::get_version() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4876
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adv_obelisk::initialize(t_adventure_map& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 41 of t_adv_obelisk; returns true below version 1, else reads a 4-byte count, resizes the +0x4c vector and reads its bytes; map:4877
VA_CHS_1_1(0x00443ce0, 0xe3)
bool t_adv_obelisk::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; slot 43 of t_adv_obelisk; calls base write, then writes count and bytes of the +0x4c vector through sputn; map:4878
VA_CHS_1_1(0x00443dd0, 0x78)
bool t_adv_obelisk::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_adv_obelisk; real start of activate_trigger: EH prologue and pushes that run into 43e70 (get_map, get_obelisk_completed, "completed" text); map:4879
VA_CHS_1_1(0x00443e50, 0x69e)
void t_adv_obelisk::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; called by obelisk activate_trigger with (map, army); collects marker list for the obelisk color and random map cells, places an artifact; map:4880
VA_CHS_1_1(0x004444f0, 0x763)
void t_adv_obelisk::place_artifact(t_adventure_map* arg_0, t_army* arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 27 of t_adv_obelisk; calls t_adventure_object::place then hands itself to an adventure map method; map:4881
VA_CHS_1_1(0x00444c60, 0x20)
void t_adv_obelisk::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_adv_obelisk; 0 when visited[player number] is set, else ai_get_artifact_value / (get_obelisk_count + 1) as float; map:4882
VA_CHS_1_1(0x00444c80, 0x91)
float t_adv_obelisk::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71022; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00444ed0, 0x20)
// adv_obelisk$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71024; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00444ef0, 0x5c)
// adv_obelisk$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71025
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_obelisk$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71026
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_obelisk$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71027
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_obelisk$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:4883
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_obelisk)

// confidence:A; read; slot 0 of t_adv_obelisk; calls 43c70 and virtual base dtor at +0x5c, frees on bit 0; shares its body with map 4883; map:4884
VA_CHS_1_1_COMPGEN(0x00443c40, 0x2d, SCALAR_DELETING_DTOR, t_adv_obelisk)

// name:A; map symbol; map:4885
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_obelisk::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called only by t_adv_obelisk deleting dtor; frees the +0x4c vector set up by the ctor, then ~t_adventure_object and stationary base dtors; map:4886
VA_CHS_1_1(0x00443c70, 0x6e)
t_adv_obelisk::~t_adv_obelisk()
{
    // Body unavailable.
}

// name:A; map symbol; map:4887
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adventure_map::get_required_obelisks(t_obelisk_color arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4888
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short t_obelisk_data::get_needed_count() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4889
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
double distance(t_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4890
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_level_map_point_2d operator-(t_level_map_point_2d const& arg_0, t_level_map_point_2d const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; subtracts the three ints of the argument (x, y, level) from *this and returns it; check_for_prisoners uses it on a copied t_adv_map_point for the distance to a town; shares its body with map 5916; map:4891
VA_CHS_1_1(0x007815e0, 0x29)
t_level_map_point_2d& t_level_map_point_2d::operator-=(t_level_map_point_2d const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4892
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_level_map_point_2d t_obelisk_marker::get_location() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4893
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned short t_obelisk_marker::get_radius() const
{
    // Body unavailable.
}

// name:A; map symbol; map:4894
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_obelisk_marker, std::allocator<t_obelisk_marker>> const& t_adventure_map::get_obelisk_marker_list(
    t_obelisk_color arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4959
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int const& minimum(int const& arg_0, int const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:4960
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_adv_obelisk>::t_object_registration<t_adv_obelisk>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:4971
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_adv_obelisk>::t_object_factory<t_adv_obelisk>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_adv_obelisk>; new(0x68) and calls t_adv_obelisk ctor; map:4972
VA_CHS_1_1(0x00444e60, 0x62)
t_stationary_adventure_object* t_object_factory<t_adv_obelisk>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:4973
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_obelisk)

// name:A; map symbol; map:4974
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_obelisk)

// === .rdata (8 symbols) ===

// name:A; map symbol; map:42922
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_obelisk::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42923
DATA_CHS_1_1_COMPGEN(0x008dda90, "const t_adv_obelisk::`vftable'")

// confidence:B; rtti-order; map:42924
DATA_CHS_1_1_COMPGEN(0x008ddb50, "const t_adv_obelisk::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42925
DATA_CHS_1_1_COMPGEN(0x008ddb58, "const t_adv_obelisk::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42926
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_obelisk::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42927
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_obelisk::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42928
DATA_CHS_1_1(UNACCOUNTED)
// __real@8@3ffe8000000000000000

// confidence:A; rtti-name; map:42929
DATA_CHS_1_1_COMPGEN(0x008dda88, "const t_object_factory<t_adv_obelisk>::`vftable'")

// === .rdata$r (11 symbols) ===

// name:A; map symbol; map:48160
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_obelisk::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_obelisk@@;vft=4dda90;col=505288;td=5a1f10;chd=505310;offset=100;cdOffset=0;validated-hierarchy; map:48161
DATA_CHS_1_1_COMPGEN(0x00905288, "const t_adv_obelisk::`RTTI Complete Object Locator'")

// name:A; map symbol; map:48162
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_obelisk::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_obelisk@@;bcd=5052d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48163
DATA_CHS_1_1_COMPGEN(0x009052d0, "t_adv_obelisk::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_obelisk@@;vft=4dda90;col=505288;td=5a1f10;chd=505310;offset=100;cdOffset=0;validated-hierarchy; map:48164
DATA_CHS_1_1_COMPGEN(0x009052e8, "t_adv_obelisk::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_obelisk@@;vft=4dda90;col=505288;td=5a1f10;chd=505310;offset=100;cdOffset=0;validated-hierarchy; map:48165
DATA_CHS_1_1_COMPGEN(0x00905310, "t_adv_obelisk::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48166
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_obelisk::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_adv_obelisk@@@@;bcd=505238;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48167
DATA_CHS_1_1_COMPGEN(0x00905238, "t_object_factory<t_adv_obelisk>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_adv_obelisk@@@@;vft=4dda88;col=505270;td=5a1ed8;chd=505260;offset=0;cdOffset=0;validated-hierarchy; map:48168
DATA_CHS_1_1_COMPGEN(0x00905250, "t_object_factory<t_adv_obelisk>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_adv_obelisk@@@@;vft=4dda88;col=505270;td=5a1ed8;chd=505260;offset=0;cdOffset=0;validated-hierarchy; map:48169
DATA_CHS_1_1_COMPGEN(0x00905260, "t_object_factory<t_adv_obelisk>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_adv_obelisk@@@@;vft=4dda88;col=505270;td=5a1ed8;chd=505260;offset=0;cdOffset=0;validated-hierarchy; map:48170
DATA_CHS_1_1_COMPGEN(0x00905270, "const t_object_factory<t_adv_obelisk>::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_obelisk@@;td=5a1f10;validated-header; map:57509
DATA_CHS_1_1_COMPGEN(0x009a1f10, "t_adv_obelisk `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_adv_obelisk@@@@;td=5a1ed8;validated-header; map:57510
DATA_CHS_1_1_COMPGEN(0x009a1ed8, "t_object_factory<t_adv_obelisk> `RTTI Type Descriptor'")

// === .bss (1 symbols) ===

namespace {

// confidence:B; dyninit-global; owner-conf-B; map:59955
DATA_CHS_1_1(0x009dc9e8)
t_object_registration<t_adv_obelisk> k_registration; // Initial value unavailable.

} // anonymous namespace
