// battlefield_preset_map_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 46/69 (A:42 B:4 C:0); unaccounted 23; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (35 symbols) ===

// confidence:A; read; returns "battlefield_preset_map"; slot 3 of the resource cache subobject of t_battlefield_preset_map_cache_data; map:17559
VA_CHS_1_1(0x0056cdd0, 0x6)
char const* t_battlefield_preset_map_cache_data::get_prefix() const
{
    // Body unavailable.
}

// confidence:A; read; reads a local t_battlefield_preset_map from the streambuf, then news a 0x20-byte t_battlefield_preset_map_in_game from it; slot 5 of the cache data; map:17560
VA_CHS_1_1(0x0056cde0, 0x88)
t_battlefield_preset_map_in_game* t_battlefield_preset_map_cache_data::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_battlefield_preset_map_cache, news 0x48-byte t_battlefield_preset_map_cache_data with the string argument and counts it into +4; map:17561
VA_CHS_1_1(0x0056ce70, 0xc4)
t_battlefield_preset_map_cache::t_battlefield_preset_map_cache(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69033; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0056d1f0, 0x20, STATIC_INIT_DISPATCH, battlefield_preset_map_cache)

// name:A; map symbol; map:17562
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_battlefield_preset_map_cache)

// confidence:A; read; slot 0 of t_battlefield_preset_map_cache and of its abstract cache: calls the destructor 16cf60, deletes on bit 0; shares its body with map 17562,17581,17582; map:17563
VA_CHS_1_1_COMPGEN(0x0056cf40, 0x1e, SCALAR_DELETING_DTOR, t_battlefield_preset_map_cache)

// confidence:A; read; destructor called by the cache's deleting dtor and by the atexit stubs of the static caches: stores the abstract cache vftable and releases the counted data at +4; shares its body with map 17570; map:17564
VA_CHS_1_1(0x0056cf60, 0x1d)
t_battlefield_preset_map_cache::~t_battlefield_preset_map_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:17565
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_preset_map_cache_data::t_battlefield_preset_map_cache_data(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:17566
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_battlefield_preset_map_cache_data)

// confidence:A; read; slot 0 of t_battlefield_preset_map_cache_data: calls its destructor 16cfa0, deletes on bit 0; shares its body with map 17566; map:17567
VA_CHS_1_1_COMPGEN(0x0056cf80, 0x1e, VECTOR_DELETING_DTOR, t_battlefield_preset_map_cache_data)

// confidence:A; read; called by the t_battlefield_preset_map_cache_data deleting dtor 16cf80: deletes the data at +0x44, frees the name, releases the file, destroys t_cache_base and the lock; map:17568
VA_CHS_1_1(0x0056cfa0, 0xd7)
t_battlefield_preset_map_cache_data::~t_battlefield_preset_map_cache_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:17569
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_battlefield_preset_map_in_game>::t_abstract_cache<t_battlefield_preset_map_in_game>(
    t_abstract_cache_data<t_battlefield_preset_map_in_game>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17570
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_battlefield_preset_map_in_game>::~t_abstract_cache<t_battlefield_preset_map_in_game>()
{
    // Body unavailable.
}

// name:A; map symbol; map:17571
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_cache<t_battlefield_preset_map_in_game>::set(
    t_abstract_cache_data<t_battlefield_preset_map_in_game>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17572
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>::t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_cache_data<t_battlefield_preset_map_in_game>, destroys the lock at +8, ends on vftable t_counted_object; map:17573
VA_CHS_1_1(0x0056d080, 0x49)
t_abstract_cache_data<t_battlefield_preset_map_in_game>::~t_abstract_cache_data<t_battlefield_preset_map_in_game>(

)
{
    // Body unavailable.
}

// confidence:A; read; destructor called by the t_abstract_resource_cache_data deleting dtor 16d0f0: stores that class's vftables, deletes +0x44, destroys t_cache_base and the abstract data; map:17574
VA_CHS_1_1(0x0056d110, 0xd7)
t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>::~t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17575
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>::get_load_cost()
{
    // Body unavailable.
}

// name:A; map symbol; map:17576
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:17577
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_battlefield_preset_map_in_game* t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>::do_get(
    t_progress_handler* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17578
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:17579
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:17580
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17581
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache<t_battlefield_preset_map_in_game>")

// name:A; map symbol; map:17582
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache<t_battlefield_preset_map_in_game>")

// name:A; map symbol; map:17583
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_battlefield_preset_map_in_game>>::~t_counted_ptr<t_abstract_cache_data<t_battlefield_preset_map_in_game>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17584
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_battlefield_preset_map_in_game>")

// confidence:B; anchor; virtual; map:17585
VA_CHS_1_1_COMPGEN(0x0056d0d0, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_battlefield_preset_map_in_game>")

// name:A; map symbol; map:17586
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>")

// confidence:A; read; slot 0 of t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>: calls 16d110, deletes on bit 0; shares its body with map 17586; map:17587
VA_CHS_1_1_COMPGEN(0x0056d0f0, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>")

// name:A; map symbol; map:17588
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_battlefield_preset_map_in_game>::t_abstract_cache_data<t_battlefield_preset_map_in_game>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:17589
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_battlefield_preset_map_in_game>>::t_counted_ptr<t_abstract_cache_data<t_battlefield_preset_map_in_game>>(
    t_abstract_cache_data<t_battlefield_preset_map_in_game>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:17590
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_battlefield_preset_map_in_game>>& t_counted_ptr<t_abstract_cache_data<t_battlefield_preset_map_in_game>>::operator=(
    t_abstract_cache_data<t_battlefield_preset_map_in_game>* arg_0
)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x10 and jumps to 16cf80; map:17591
VA_CHS_1_1_COMPGEN(0x0056d210, 0x8, VECTOR_DELETING_DTOR, t_battlefield_preset_map_cache_data)

// confidence:A; thunk; adjusts this by 0x10 and jumps to 16d0f0; map:17592
VA_CHS_1_1_COMPGEN(0x0056d220, 0x8, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>")

// === .rdata (7 symbols) ===

// confidence:A; rtti-name; map:43703
DATA_CHS_1_1_COMPGEN(0x008e43a0, "const t_battlefield_preset_map_cache::`vftable'")

// confidence:A; rtti-name; map:43704
DATA_CHS_1_1_COMPGEN(0x008e4370, "const t_battlefield_preset_map_cache_data::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43705
DATA_CHS_1_1_COMPGEN(0x008e4354, "const t_battlefield_preset_map_cache_data::`vftable'{for `t_abstract_cache_data<t_battlefield_preset_map_in_game>'}")

// confidence:A; rtti-name; map:43706
DATA_CHS_1_1_COMPGEN(0x008e43a8, "const t_abstract_cache<t_battlefield_preset_map_in_game>::`vftable'")

// confidence:A; rtti-name; map:43707
DATA_CHS_1_1_COMPGEN(0x008e43b0, "const t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43708
DATA_CHS_1_1_COMPGEN(0x008e43c8, "const t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>::`vftable'{for `t_abstract_cache_data<t_battlefield_preset_map_in_game>'}")

// confidence:A; rtti-name; map:43709
DATA_CHS_1_1_COMPGEN(0x008e4388, "const t_abstract_cache_data<t_battlefield_preset_map_in_game>::`vftable'")

// === .rdata$r (22 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_battlefield_preset_map_in_game@@@@;bcd=50efd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50141
DATA_CHS_1_1_COMPGEN(0x0090efd8, "t_abstract_cache<t_battlefield_preset_map_in_game>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_battlefield_preset_map_cache@@;bcd=50eff0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50142
DATA_CHS_1_1_COMPGEN(0x0090eff0, "t_battlefield_preset_map_cache::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_battlefield_preset_map_cache@@;vft=4e43a0;col=50f028;td=5ae500;chd=50f018;offset=0;cdOffset=0;validated-hierarchy; map:50143
DATA_CHS_1_1_COMPGEN(0x0090f008, "t_battlefield_preset_map_cache::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_battlefield_preset_map_cache@@;vft=4e43a0;col=50f028;td=5ae500;chd=50f018;offset=0;cdOffset=0;validated-hierarchy; map:50144
DATA_CHS_1_1_COMPGEN(0x0090f018, "t_battlefield_preset_map_cache::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_battlefield_preset_map_cache@@;vft=4e43a0;col=50f028;td=5ae500;chd=50f018;offset=0;cdOffset=0;validated-hierarchy; map:50145
DATA_CHS_1_1_COMPGEN(0x0090f028, "const t_battlefield_preset_map_cache::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_battlefield_preset_map_cache_data@@;vft=4e4370;col=50f040;td=5ae588;chd=50f0b0;offset=16;cdOffset=0;validated-hierarchy; map:50146
DATA_CHS_1_1_COMPGEN(0x0090f040, "const t_battlefield_preset_map_cache_data::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_battlefield_preset_map_in_game@@@@;bcd=50f0d8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50147
DATA_CHS_1_1_COMPGEN(0x0090f0d8, "t_abstract_cache_data<t_battlefield_preset_map_in_game>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_battlefield_preset_map_in_game@@@@;bcd=50f058;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50148
DATA_CHS_1_1_COMPGEN(0x0090f058, "t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_battlefield_preset_map_cache_data@@;bcd=50f070;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50149
DATA_CHS_1_1_COMPGEN(0x0090f070, "t_battlefield_preset_map_cache_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_battlefield_preset_map_cache_data@@;vft=4e4370;col=50f040;td=5ae588;chd=50f0b0;offset=16;cdOffset=0;validated-hierarchy; map:50150
DATA_CHS_1_1_COMPGEN(0x0090f088, "t_battlefield_preset_map_cache_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_battlefield_preset_map_cache_data@@;vft=4e4370;col=50f040;td=5ae588;chd=50f0b0;offset=16;cdOffset=0;validated-hierarchy; map:50151
DATA_CHS_1_1_COMPGEN(0x0090f0b0, "t_battlefield_preset_map_cache_data::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50152
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_battlefield_preset_map_cache_data::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_battlefield_preset_map_in_game>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_battlefield_preset_map_in_game@@@@;vft=4e43a8;col=50f148;td=5ae4b8;chd=50f138;offset=0;cdOffset=0;validated-hierarchy; map:50153
DATA_CHS_1_1_COMPGEN(0x0090f12c, "t_abstract_cache<t_battlefield_preset_map_in_game>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_battlefield_preset_map_in_game@@@@;vft=4e43a8;col=50f148;td=5ae4b8;chd=50f138;offset=0;cdOffset=0;validated-hierarchy; map:50154
DATA_CHS_1_1_COMPGEN(0x0090f138, "t_abstract_cache<t_battlefield_preset_map_in_game>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_battlefield_preset_map_in_game@@@@;vft=4e43a8;col=50f148;td=5ae4b8;chd=50f138;offset=0;cdOffset=0;validated-hierarchy; map:50155
DATA_CHS_1_1_COMPGEN(0x0090f148, "const t_abstract_cache<t_battlefield_preset_map_in_game>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_battlefield_preset_map_in_game@@@@;vft=4e43b0;col=50f160;td=5ae530;chd=50f1a0;offset=16;cdOffset=0;validated-hierarchy; map:50156
DATA_CHS_1_1_COMPGEN(0x0090f160, "const t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_battlefield_preset_map_in_game@@@@;vft=4e43b0;col=50f160;td=5ae530;chd=50f1a0;offset=16;cdOffset=0;validated-hierarchy; map:50157
DATA_CHS_1_1_COMPGEN(0x0090f178, "t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_battlefield_preset_map_in_game@@@@;vft=4e43b0;col=50f160;td=5ae530;chd=50f1a0;offset=16;cdOffset=0;validated-hierarchy; map:50158
DATA_CHS_1_1_COMPGEN(0x0090f1a0, "t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50159
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_battlefield_preset_map_in_game>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_battlefield_preset_map_in_game>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_battlefield_preset_map_in_game@@@@;vft=4e4388;col=50f118;td=5ae5c0;chd=50f108;offset=0;cdOffset=0;validated-hierarchy; map:50160
DATA_CHS_1_1_COMPGEN(0x0090f0f0, "t_abstract_cache_data<t_battlefield_preset_map_in_game>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_battlefield_preset_map_in_game@@@@;vft=4e4388;col=50f118;td=5ae5c0;chd=50f108;offset=0;cdOffset=0;validated-hierarchy; map:50161
DATA_CHS_1_1_COMPGEN(0x0090f108, "t_abstract_cache_data<t_battlefield_preset_map_in_game>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_battlefield_preset_map_in_game@@@@;vft=4e4388;col=50f118;td=5ae5c0;chd=50f108;offset=0;cdOffset=0;validated-hierarchy; map:50162
DATA_CHS_1_1_COMPGEN(0x0090f118, "const t_abstract_cache_data<t_battlefield_preset_map_in_game>::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_battlefield_preset_map_in_game@@@@;td=5ae4b8;validated-header; map:58038
DATA_CHS_1_1_COMPGEN(0x009ae4b8, "t_abstract_cache<t_battlefield_preset_map_in_game> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_battlefield_preset_map_cache@@;td=5ae500;validated-header; map:58039
DATA_CHS_1_1_COMPGEN(0x009ae500, "t_battlefield_preset_map_cache `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_battlefield_preset_map_in_game@@@@;td=5ae5c0;validated-header; map:58040
DATA_CHS_1_1_COMPGEN(0x009ae5c0, "t_abstract_cache_data<t_battlefield_preset_map_in_game> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_battlefield_preset_map_in_game@@@@;td=5ae530;validated-header; map:58041
DATA_CHS_1_1_COMPGEN(0x009ae530, "t_abstract_resource_cache_data<t_battlefield_preset_map_in_game> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_battlefield_preset_map_cache_data@@;td=5ae588;validated-header; map:58042
DATA_CHS_1_1_COMPGEN(0x009ae588, "t_battlefield_preset_map_cache_data `RTTI Type Descriptor'")
