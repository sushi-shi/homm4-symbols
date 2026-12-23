// script_delete_adv_objects.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 27/63 (A:23 B:3 C:1); unaccounted 36; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (39 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63111; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007a2ff0, 0x15, STATIC_INIT_DISPATCH, "script_delete_adv_objects#1")

// name:C; dyninit; see ledger; map:63112
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "script_delete_adv_objects#1")

// name:A; map symbol; map:34916
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_delete_adv_objects::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34917
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_script_delete_adv_objects::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 11 of t_script_action<16>: base write, then length and text of the marker name at +8; map:34918
VA_CHS_1_1(0x007a3010, 0x56)
bool t_script_delete_adv_objects::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 8 of t_script_action<16>: remove_by_deletion_marker(+8) on the map of the hero context, +0x1c; map:34919
VA_CHS_1_1(0x007a3070, 0x13)
void t_script_delete_adv_objects::execute(t_script_context_hero const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 7 of t_script_action<16>: remove_by_deletion_marker(+8) on the map of the town context, +0x10; map:34920
VA_CHS_1_1(0x007a3090, 0x13)
void t_script_delete_adv_objects::execute(t_script_context_town const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slots 6 and 4 of t_script_action<16>: remove_by_deletion_marker(+8) on the map at +0 of the object and the global context; shares its body with map 34923; map:34921
VA_CHS_1_1(0x007a30b0, 0x12)
void t_script_delete_adv_objects::execute(t_script_context_object const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_script_action<16>: remove_by_deletion_marker(+8) on the map of the army context, +0x18; map:34922
VA_CHS_1_1(0x007a30d0, 0x13)
void t_script_delete_adv_objects::execute(t_script_context_army const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:34923
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_script_delete_adv_objects::execute(t_script_context_global const& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63113; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007a30f0, 0x49)
// script_delete_adv_objects$tinit1
// Function body not reconstructed; signature retained as a comment.

// name:C; dyninit; see ledger; map:63115
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "t_script_action_base<16,t_script_delete_adv_objects>::k_factory")

// confidence:B; dyninit-tinit; owner-conf-B; map:63116; name:B (dyninit; see ledger)
VA_CHS_1_1(0x007a3270, 0x5c)
// script_delete_adv_objects$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63117
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_delete_adv_objects$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63118
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_delete_adv_objects$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:63119
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// script_delete_adv_objects$tatexit5
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:34924
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_script_delete_adv_objects::get_marker_name() const
{
    // Body unavailable.
}

// name:A; dyninit; see ledger; map:34925
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "t_script_action_base<16,t_script_delete_adv_objects>::k_factory")

// name:A; dyninit; see ledger; map:34926
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "t_script_action_base<16,t_script_delete_adv_objects>::k_factory")

// name:A; map symbol; map:34927
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_factory<16>::~t_script_action_factory<16>()
{
    // Body unavailable.
}

// confidence:A; read; t_factory(0x10), then stores vftable t_script_action_factory<16>; map:34928
VA_CHS_1_1(0x007a3160, 0x14)
t_script_action_factory<16>::t_script_action_factory<16>()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:34929
VA_CHS_1_1(0x007a3180, 0x47)
t_counted_ptr<t_abstract_script_action> t_script_action_factory<16>::create() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34930
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<16>::t_script_action<16>()
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_script_action<16>: news 0x18, copies the marker name string, stores vftable t_script_action<16>: clone; map:34931
VA_CHS_1_1(0x007a31d0, 0x94)
t_counted_ptr<t_abstract_script_action> t_script_action_base<16, t_script_delete_adv_objects>::clone() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34932
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_type t_script_action_base<16, t_script_delete_adv_objects>::get_type() const
{
    // Body unavailable.
}

// name:A; map symbol; map:34933
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<16>::t_script_action<16>(t_script_action<16> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34934
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action<16>")

// name:A; map symbol; map:34935
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action<16>")

// name:A; map symbol; map:34936
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<16, t_script_delete_adv_objects>::t_script_action_base<16, t_script_delete_adv_objects>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34937
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<16, t_script_delete_adv_objects>::t_script_action_base<16, t_script_delete_adv_objects>(
    t_script_action_base<16, t_script_delete_adv_objects> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:34938
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action<16>::~t_script_action<16>()
{
    // Body unavailable.
}

// name:A; map symbol; map:34939
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_action_base<16, t_script_delete_adv_objects>::~t_script_action_base<16, t_script_delete_adv_objects>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:34940
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_script_action_base<16, t_script_delete_adv_objects>")

// name:A; map symbol; map:34941
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_script_action_base<16, t_script_delete_adv_objects>")

// name:A; map symbol; map:34942
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_delete_adv_objects::t_script_delete_adv_objects()
{
    // Body unavailable.
}

// name:A; map symbol; map:34943
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_delete_adv_objects::~t_script_delete_adv_objects()
{
    // Body unavailable.
}

// name:A; map symbol; map:34944
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_script_delete_adv_objects::t_script_delete_adv_objects(t_script_delete_adv_objects const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:34945
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_script_delete_adv_objects)

// name:A; map symbol; map:34946
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_script_delete_adv_objects)

// === .rdata (4 symbols) ===

// confidence:A; rtti-name; map:45440
DATA_CHS_1_1_COMPGEN(0x008f7bec, "const t_script_action_factory<16>::`vftable'")

// confidence:A; rtti-name; map:45441
DATA_CHS_1_1_COMPGEN(0x008f7bf4, "const t_script_action<16>::`vftable'")

// name:A; map symbol; map:45442
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<16, t_script_delete_adv_objects>::`vftable'")

// name:A; map symbol; map:45443
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_delete_adv_objects::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_factory@$0BA@@@;bcd=527068;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55138
DATA_CHS_1_1_COMPGEN(0x00927068, "t_script_action_factory<16>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action_factory@$0BA@@@;vft=4f7bec;col=5270a0;td=5cc970;chd=527090;offset=0;cdOffset=0;validated-hierarchy; map:55139
DATA_CHS_1_1_COMPGEN(0x00927080, "t_script_action_factory<16>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action_factory@$0BA@@@;vft=4f7bec;col=5270a0;td=5cc970;chd=527090;offset=0;cdOffset=0;validated-hierarchy; map:55140
DATA_CHS_1_1_COMPGEN(0x00927090, "t_script_action_factory<16>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action_factory@$0BA@@@;vft=4f7bec;col=5270a0;td=5cc970;chd=527090;offset=0;cdOffset=0;validated-hierarchy; map:55141
DATA_CHS_1_1_COMPGEN(0x009270a0, "const t_script_action_factory<16>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_script_delete_adv_objects@@;bcd=5270b8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55142
DATA_CHS_1_1_COMPGEN(0x009270b8, "t_script_delete_adv_objects::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action_base@$0BA@Vt_script_delete_adv_objects@@@@;bcd=5270d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55143
DATA_CHS_1_1_COMPGEN(0x009270d0, "t_script_action_base<16, t_script_delete_adv_objects>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_script_action@$0BA@@@;bcd=5270e8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:55144
DATA_CHS_1_1_COMPGEN(0x009270e8, "t_script_action<16>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_script_action@$0BA@@@;vft=4f7bf4;col=527128;td=5cca20;chd=527118;offset=0;cdOffset=0;validated-hierarchy; map:55145
DATA_CHS_1_1_COMPGEN(0x00927100, "t_script_action<16>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_script_action@$0BA@@@;vft=4f7bf4;col=527128;td=5cca20;chd=527118;offset=0;cdOffset=0;validated-hierarchy; map:55146
DATA_CHS_1_1_COMPGEN(0x00927118, "t_script_action<16>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_script_action@$0BA@@@;vft=4f7bf4;col=527128;td=5cca20;chd=527118;offset=0;cdOffset=0;validated-hierarchy; map:55147
DATA_CHS_1_1_COMPGEN(0x00927128, "const t_script_action<16>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55148
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<16, t_script_delete_adv_objects>::`RTTI Base Class Array'")

// name:A; map symbol; map:55149
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_action_base<16, t_script_delete_adv_objects>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55150
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_action_base<16, t_script_delete_adv_objects>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:55151
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_delete_adv_objects::`RTTI Base Class Array'")

// name:A; map symbol; map:55152
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "t_script_delete_adv_objects::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:55153
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_script_delete_adv_objects::`RTTI Complete Object Locator'")

// === .data (4 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_factory@$0BA@@@;td=5cc970;validated-header; map:59260
DATA_CHS_1_1_COMPGEN(0x009cc970, "t_script_action_factory<16> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_script_delete_adv_objects@@;td=5cc9a0;validated-header; map:59261
DATA_CHS_1_1_COMPGEN(0x009cc9a0, "t_script_delete_adv_objects `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action_base@$0BA@Vt_script_delete_adv_objects@@@@;td=5cc9d0;validated-header; map:59262
DATA_CHS_1_1_COMPGEN(0x009cc9d0, "t_script_action_base<16, t_script_delete_adv_objects> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_script_action@$0BA@@@;td=5cca20;validated-header; map:59263
DATA_CHS_1_1_COMPGEN(0x009cca20, "t_script_action<16> `RTTI Type Descriptor'")
