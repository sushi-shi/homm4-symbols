// object_registration.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\object_registration.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/46 (A:17 B:1 C:1); unaccounted 27; skipped std 48.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (40 symbols) ===

// name:C; dyninit; see ledger; map:63921
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "object_registration#1")

// name:C; dyninit; see ledger; map:63922
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "object_registration#1")

// name:C; dyninit; see ledger; map:63923
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "object_registration#1")

// name:C; dyninit; see ledger; map:63924
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "object_registration#1")

// name:C; dyninit; see ledger; map:63925
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "object_registration#2")

// name:C; dyninit; see ledger; map:63926
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "object_registration#2")

// name:C; dyninit; see ledger; map:63927
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "object_registration#2")

// name:C; dyninit; see ledger; map:63928
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "object_registration#2")

// confidence:C; dyninit-init; owner-conf-C; map:63929; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00752260, 0xb, STATIC_INIT_DISPATCH, "object_registration#3")

// name:C; dyninit; see ledger; map:63930
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "object_registration#3")

namespace {

// name:A; map symbol; map:30974
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_subtype_table::add(int arg_0, t_object_factory_base const* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:30975
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory_base const* t_subtype_table::get(t_qualified_adv_object_type const& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; element constructor of the 0x66-entry creator table: first member points to the static default factory a097d0, empty vector at +4; map:30976
VA_CHS_1_1(0x00752270, 0x1d)
t_function_entry::t_function_entry()
{
    // Body unavailable.
}

// name:A; map symbol; map:30977
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_function_entry::add(t_object_factory_base const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; grows the vector of 0x14-byte subtype tables at +4 to subtype + 1 entries and stores the factory in that entry's first member; called with &table[type] by the three-argument registration; map:30978
VA_CHS_1_1(0x00752290, 0x259)
void t_function_entry::add(int arg_0, t_object_factory_base const* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:30979
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_function_entry::add(int arg_0, int arg_1, t_object_factory_base const* arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:30980
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory_base const* t_function_entry::get(t_qualified_adv_object_type const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:30981
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_stationary_adventure_object* t_object_creator::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:30982
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_object_creator::add(t_adv_object_type arg_0, t_object_factory_base const* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:30983
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_object_creator::add(t_adv_object_type arg_0, int arg_1, t_object_factory_base const* arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:30984
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_object_creator::add(t_adv_object_type arg_0, int arg_1, int arg_2, t_object_factory_base const* arg_3)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; inlines get_object_creator (guard a097d4) and stores the factory in table[type].default; ret 8, returns this; map:30985
VA_CHS_1_1(0x007524f0, 0x48)
t_object_registration_base::t_object_registration_base(
    t_adv_object_type arg_0,
    t_object_factory_base const* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:63931
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
static t_object_creator& get_object_creator()
{
    // Body unavailable.
}

// confidence:A; read; exit routine of the static t_object_creator a097d8 inside get_object_creator: loads it and jumps to its destructor 352570; map:63932; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00752540, 0xa)
// get_object_creator$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; inlines get_object_creator and calls t_function_entry::add(int, factory) 352290 on table[type]; ret 12, returns this; map:30986
VA_CHS_1_1(0x00752610, 0x53)
t_object_registration_base::t_object_registration_base(
    t_adv_object_type arg_0,
    int arg_1,
    t_object_factory_base const* arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30987
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration_base::t_object_registration_base(
    t_adv_object_type arg_0,
    int arg_1,
    int arg_2,
    t_object_factory_base const* arg_3
)
{
    // Body unavailable.
}

// confidence:A; read; takes only the name: builds a temporary t_stationary_adventure_object to get its type, subtype and sub-subtype from the model, looks up the factory and calls create; map:30988
VA_CHS_1_1(0x00752670, 0x1db)
t_stationary_adventure_object* create_adv_object(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; takes name and t_qualified_adv_object_type in EDX, looks up table[type], subtype and sub-subtype with fallback to the defaults and calls the factory's create; map:30989
VA_CHS_1_1(0x00752850, 0xc5)
t_stationary_adventure_object* create_adv_object(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63933; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00752ee0, 0x20, STATIC_INIT_DISPATCH, object_registration)

// name:A; map symbol; map:30990
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_stationary_adventure_object>::t_object_factory<t_stationary_adventure_object>()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:30991
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_subtype_table::t_subtype_table()
{
    // Body unavailable.
}

// name:A; map symbol; map:30992
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_subtype_table::add(t_object_factory_base const* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30993
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_subtype_table::~t_subtype_table()
{
    // Body unavailable.
}

// confidence:A; read; eh vector constructor iterator over 0x66 entries of 0x14 bytes with t_function_entry constructor and destructor: the whole creator table, called on the static a097d8; map:30994
VA_CHS_1_1(0x00752550, 0x1b)
t_object_creator::t_object_creator()
{
    // Body unavailable.
}

// confidence:A; read; eh vector destructor iterator over the 0x66 t_function_entry elements of the creator table; reached from the exit stub 352540; map:30995
VA_CHS_1_1(0x00752570, 0x10)
t_object_creator::~t_object_creator()
{
    // Body unavailable.
}

// confidence:A; read; element destructor passed to the iterators of the 0x66-entry table: destroys the vector of 0x14-byte subtype tables at +4 of the entry; map:30996
VA_CHS_1_1(0x00752580, 0x8e)
t_function_entry::~t_function_entry()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; slot 0 of t_object_factory<t_stationary_adventure_object>: news 0x58 bytes and stores the t_stationary_adventure_object vftables; map:31029
VA_CHS_1_1(0x007529c0, 0xf7)
t_stationary_adventure_object* t_object_factory<t_stationary_adventure_object>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:31040
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_subtype_table& t_subtype_table::operator=(t_subtype_table const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:31041
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_subtype_table::t_subtype_table(t_subtype_table const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:31042
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_subtype_table)

// === .rdata (1 symbols) ===

// confidence:A; rtti-name; map:44940
DATA_CHS_1_1_COMPGEN(0x008f364c, "const t_object_factory<t_stationary_adventure_object>::`vftable'")

// === .rdata$r (4 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_stationary_adventure_object@@@@;bcd=520aa0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53671
DATA_CHS_1_1_COMPGEN(0x00920aa0, "t_object_factory<t_stationary_adventure_object>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_stationary_adventure_object@@@@;vft=4f364c;col=520ad8;td=5c5918;chd=520ac8;offset=0;cdOffset=0;validated-hierarchy; map:53672
DATA_CHS_1_1_COMPGEN(0x00920ab8, "t_object_factory<t_stationary_adventure_object>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_stationary_adventure_object@@@@;vft=4f364c;col=520ad8;td=5c5918;chd=520ac8;offset=0;cdOffset=0;validated-hierarchy; map:53673
DATA_CHS_1_1_COMPGEN(0x00920ac8, "t_object_factory<t_stationary_adventure_object>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_stationary_adventure_object@@@@;vft=4f364c;col=520ad8;td=5c5918;chd=520ac8;offset=0;cdOffset=0;validated-hierarchy; map:53674
DATA_CHS_1_1_COMPGEN(0x00920ad8, "const t_object_factory<t_stationary_adventure_object>::`RTTI Complete Object Locator'")

// === .data (1 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_stationary_adventure_object@@@@;td=5c5918;validated-header; map:58907
DATA_CHS_1_1_COMPGEN(0x009c5918, "t_object_factory<t_stationary_adventure_object> `RTTI Type Descriptor'")
