// combat_header_table.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 32/54 (A:25 B:2 C:5); unaccounted 22; skipped std 29.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (38 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:67797; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d4900, 0x89, STATIC_INIT_DISPATCH, k_combat_header_table_resource_name)

// name:C; dyninit; see ledger; map:67798
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_combat_header_table_resource_name)

// name:C; dyninit; see ledger; map:67799
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_combat_header_table_resource_name)

// confidence:C; dyninit-dtor; owner-conf-C; map:67800; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d4990, 0x45, STATIC_DTOR, k_combat_header_table_resource_name)

// confidence:C; dyninit-init; owner-conf-C; map:67801; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d49e0, 0x31, STATIC_INIT_DISPATCH, k_combat_header_table_name)

// name:C; dyninit; see ledger; map:67802
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, k_combat_header_table_name)

// name:C; dyninit; see ledger; map:67803
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, k_combat_header_table_name)

// confidence:C; dyninit-dtor; owner-conf-C; map:67804; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d4a20, 0x45, STATIC_DTOR, k_combat_header_table_name)

// confidence:A; read; zeroes the vector at +0 and leaves the date fields unset; do_read of the t_combat_header_table cache constructs the table with it; map:20820
VA_CHS_1_1(0x005d4a70, 0x16)
t_combat_header_table::t_combat_header_table()
{
    // Body unavailable.
}

// confidence:A; read; destroys the 0x38-byte obstacle entries (model at +0x10, string at +0) and frees the array; 1e0270 of the t_combat_header_table cache runs it and then deletes the table; map:20821
VA_CHS_1_1(0x005d4a90, 0xc1)
t_combat_header_table::~t_combat_header_table()
{
    // Body unavailable.
}

// confidence:A; read; copies every 0x38-byte entry of the table into a local t_combat_header_obstacle_data and appends it to the vector argument; it formats no date; map:20822
VA_CHS_1_1(0x005d4b60, 0x159)
void t_combat_header_table::fill_obstacle_array(
    std::vector<t_combat_header_obstacle_data, std::allocator<t_combat_header_obstacle_data>>& arg_0
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20823
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_header_table::get_date_string(std::string& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20824
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_header_table::insert(std::string const& arg_0, t_combat_object_model_base const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; reads five dates at +0x10 to +0x20 and a count, resizes the obstacle vector, then reads a string and a t_combat_object_model_base per entry; returns true; map:20825
VA_CHS_1_1(0x005d4dc0, 0x252)
bool t_combat_header_table::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads a 4-byte length from the stream, resizes the string argument and reads it byte by byte; ignores this, ret 8; map:20826
VA_CHS_1_1(0x005d5060, 0x157)
void t_combat_header_table::read_string(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::string& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:20827
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_header_table::set_date(long arg_0, long arg_1, long arg_2, long arg_3, long arg_4)
{
    // Body unavailable.
}

// name:A; map symbol; map:20828
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
long t_combat_header_table::size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:20829
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_header_table::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:20830
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_header_table::write_string(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    std::string const& arg_1
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67805; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005d5790, 0x20, STATIC_INIT_DISPATCH, combat_header_table)

// name:A; map symbol; map:20831
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_header_obstacle_data::t_combat_header_obstacle_data()
{
    // Body unavailable.
}

// confidence:A; read; sets the same defaults as the root constructor plus +0x20 and +0x24 and stores the t_combat_object_model_base vftable; map:20832
VA_CHS_1_1(0x005d5020, 0x3b)
t_combat_object_model_base::t_combat_object_model_base()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_combat_object_model_root vftable and the defaults 0xa, 0x64 and 0x25; map:20833
VA_CHS_1_1(0x005d4cc0, 0x35)
t_combat_object_model_root::t_combat_object_model_root()
{
    // Body unavailable.
}

// name:A; map symbol; map:20834
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_object_model_root)

// confidence:B; anchor; virtual; map:20835
VA_CHS_1_1_COMPGEN(0x005d4d00, 0x1e, VECTOR_DELETING_DTOR, t_combat_object_model_root)

// name:A; map symbol; map:20836
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_combat_object_model_base)

// confidence:A; read; calls ~t_combat_object_model_base 1d4d40, tests bit 0, frees; slot 0 of that class; shares its body with map 20836; map:20837
VA_CHS_1_1_COMPGEN(0x005d4d20, 0x1e, SCALAR_DELETING_DTOR, t_combat_object_model_base)

// confidence:A; read; tail jump to ~t_combat_object_model_root; called by the deleting destructor of t_combat_object_model_base; map:20838
VA_CHS_1_1(0x005d4d40, 0x5)
t_combat_object_model_base::~t_combat_object_model_base()
{
    // Body unavailable.
}

// confidence:A; read; destroys one entry, the model at +0x10 and the string at +0, without a loop or a free; vector insert and erase run it per 0x38-byte element; map:20839
VA_CHS_1_1(0x005d4d50, 0x6a)
t_combat_header_obstacle_data::~t_combat_header_obstacle_data()
{
    // Body unavailable.
}

// confidence:A; read; copies the fields +4 to +0x1c and also +0x20 and +0x24 without touching the vftable: assignment of t_combat_object_model_base, called on entry +0x10; map:20840
VA_CHS_1_1(0x005d5540, 0x51)
t_combat_object_model_base& t_combat_object_model_base::operator=(t_combat_object_model_base const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies only the fields +4 to +0x1c without the vftable: assignment of t_combat_object_model_root, the caller copies the two derived fields itself; map:20841
VA_CHS_1_1(0x005d55a0, 0x45)
t_combat_object_model_root& t_combat_object_model_root::operator=(t_combat_object_model_root const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20864
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
char get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20865
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, char const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:20872
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_header_obstacle_data& t_combat_header_obstacle_data::operator=(
    t_combat_header_obstacle_data const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:20873
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_combat_header_obstacle_data)

// name:A; map symbol; map:20874
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_header_obstacle_data::t_combat_header_obstacle_data(t_combat_header_obstacle_data const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:20875
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_combat_object_model_base::t_combat_object_model_base(t_combat_object_model_base const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the fields +4..+0x1c from one argument and stores vftable t_combat_object_model_root; map:20876
VA_CHS_1_1(0x00609c20, 0x4b)
t_combat_object_model_root::t_combat_object_model_root(t_combat_object_model_root const& arg_0)
{
    // Body unavailable.
}

// === .rdata (4 symbols) ===

// name:A; map symbol; map:43940
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_combat_header_table>::prefix; // Initial value unavailable.

// name:A; map symbol; map:43941
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_combat_header_table>::extension; // Initial value unavailable.

// confidence:A; rtti-name; map:43942
DATA_CHS_1_1_COMPGEN(0x008e9424, "const t_combat_object_model_base::`vftable'")

// confidence:A; rtti-name; map:43943
DATA_CHS_1_1_COMPGEN(0x008e942c, "const t_combat_object_model_root::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_object_model_root@@;bcd=5122f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50771
DATA_CHS_1_1_COMPGEN(0x009122f8, "t_combat_object_model_root::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_combat_object_model_base@@;bcd=512310;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50772
DATA_CHS_1_1_COMPGEN(0x00912310, "t_combat_object_model_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_object_model_base@@;vft=4e9424;col=512348;td=5b2518;chd=512338;offset=0;cdOffset=0;validated-hierarchy; map:50773
DATA_CHS_1_1_COMPGEN(0x00912328, "t_combat_object_model_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_object_model_base@@;vft=4e9424;col=512348;td=5b2518;chd=512338;offset=0;cdOffset=0;validated-hierarchy; map:50774
DATA_CHS_1_1_COMPGEN(0x00912338, "t_combat_object_model_base::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_object_model_base@@;vft=4e9424;col=512348;td=5b2518;chd=512338;offset=0;cdOffset=0;validated-hierarchy; map:50775
DATA_CHS_1_1_COMPGEN(0x00912348, "const t_combat_object_model_base::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_combat_object_model_root@@;vft=4e942c;col=512378;td=5b24e8;chd=512368;offset=0;cdOffset=0;validated-hierarchy; map:50776
DATA_CHS_1_1_COMPGEN(0x0091235c, "t_combat_object_model_root::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_combat_object_model_root@@;vft=4e942c;col=512378;td=5b24e8;chd=512368;offset=0;cdOffset=0;validated-hierarchy; map:50777
DATA_CHS_1_1_COMPGEN(0x00912368, "t_combat_object_model_root::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_combat_object_model_root@@;vft=4e942c;col=512378;td=5b24e8;chd=512368;offset=0;cdOffset=0;validated-hierarchy; map:50778
DATA_CHS_1_1_COMPGEN(0x00912378, "const t_combat_object_model_root::`RTTI Complete Object Locator'")

// === .data (2 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_combat_object_model_root@@;td=5b24e8;validated-header; map:58215
DATA_CHS_1_1_COMPGEN(0x009b24e8, "t_combat_object_model_root `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_combat_object_model_base@@;td=5b2518;validated-header; map:58216
DATA_CHS_1_1_COMPGEN(0x009b2518, "t_combat_object_model_base `RTTI Type Descriptor'")

// === .bss (2 symbols) ===

// name:A; map symbol; map:60111
DATA_CHS_1_1(UNACCOUNTED)
std::string const k_combat_header_table_name; // Initial value unavailable.

// confidence:C; dyninit-global; owner-conf-C; map:60112
DATA_CHS_1_1(0x009f3690)
std::string const k_combat_header_table_resource_name; // Initial value unavailable.
