// artifact_properties.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\artifact_properties.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 42/61 (A:35 B:1 C:6); unaccounted 19; skipped std 32.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (48 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:69452; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053bdc0, 0x11, STATIC_INIT_DISPATCH, "artifact_properties#1")

// confidence:C; dyninit-ctor; owner-conf-C; map:69453; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053bde0, 0xd2, STATIC_CTOR, "artifact_properties#1")

// name:C; dyninit; see ledger; map:69454
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "artifact_properties#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:69455; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053bec0, 0xa, STATIC_DTOR, "artifact_properties#1")

// confidence:C; dyninit-init; owner-conf-C; map:69456; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053bed0, 0x11, STATIC_INIT_DISPATCH, "artifact_properties#2")

// confidence:C; dyninit-ctor; owner-conf-C; map:69457; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053bef0, 0xd2, STATIC_CTOR, "artifact_properties#2")

// name:C; dyninit; see ledger; map:69458
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "artifact_properties#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:69459; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053bfd0, 0xa, STATIC_DTOR, "artifact_properties#2")

// confidence:A; read; builds the static bitmap group caches "icons.artifacts.armor/item/special/weapon" and a t_bitmap_pool of 0xe8 string pairs (properties.file id, keyword), then returns the pool's bitmap for the type; map:15390
VA_CHS_1_1(0x0053bfe0, 0x3c1)
t_cached_ptr<t_bitmap_layer> get_icon(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; static array of 0xe8 records of 100 bytes filled from table "artifacts" (keyword, file id, names, slot, cost, level, texts), returns &array[type]; map:69460
VA_CHS_1_1(0x0053c3b0, 0x517)
static t_artifact_properties const& get_properties(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; strcmpi of the by-value string against the 4 file names "armor", "item", "special", "weapon", returns the index or -1; ret 16; map:69461
VA_CHS_1_1(0x0053c8d0, 0x93)
static t_artifact_file read_file_id(std::string arg_0)
{
    // Body unavailable.
}

// confidence:A; read; atexit routine registered by get_properties: eh vector dtor iterator over its static array 9e76a8 (0xe8 elements of 100 bytes, ~t_artifact_properties); map:69462; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0053c970, 0x17)
// read_file_id$sdtor1
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit routine registered by get_icon: eh vector dtor iterator over its static array of 4 8-byte t_bitmap_group_cache at 9ed508; map:69463; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0053caf0, 0x14)
// read_file_id$sdtor3
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; atexit routine registered by get_icon first: loads ECX with the static bitmap pool 9ed4e8 and jumps to ~t_bitmap_pool; map:69464; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0053cb10, 0xa)
// read_file_id$sdtor2
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; get_properties(type)+0x24, the field get_properties fills through get_artifact_slot; map:15391
VA_CHS_1_1(0x0053cbc0, 0x9)
t_artifact_slot get_slot(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; get_properties(type)+0x28, the field get_properties fills with atoi of the cost column; used by the blacksmith windows; map:15392
VA_CHS_1_1(0x0053cbd0, 0x9)
int get_cost(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; get_properties(type)+0x2c, the field get_properties fills through get_artifact_level; map:15393
VA_CHS_1_1(0x0053cbe0, 0x9)
t_artifact_level get_level(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the string at +4 or, when the bool argument is set, at +0x14 (name with article); get_default_artifact passes both results to set_name and set_name_with_article; map:15394
VA_CHS_1_1(0x0053cbf0, 0x125)
std::string get_name(t_artifact_type arg_0, bool arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:15395
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string get_artifact_type_name(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the properties string at +0x30; get_default_artifact hands the result to the by-value t_artifact::set_help_text (230340), no second lookup as get_artifact_type_name would need; map:15396
VA_CHS_1_1(0x0053cd20, 0x129)
std::string get_help_text(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; copies the properties string at +0x40; get_default_artifact assigns the result by reference to the pickup text (set_pickup_text), the string after the help text; map:15397
VA_CHS_1_1(0x0053ce50, 0x129)
std::string get_pickup_text(t_artifact_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15398
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string get_history_text(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the byte at +0x60 of get_properties, set when the "allowed" table column is not blank; map:15399
VA_CHS_1_1(0x0053cf80, 0x9)
bool allowed_by_default(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; fills a 0xe8-entry table with no_spell (0xc4), then 21 artifact/spell pairs for the potions, returns table[type]; map:15400
VA_CHS_1_1(0x0053cf90, 0x1d3)
t_spell get_potion_effect(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns the byte at +0x61 of get_properties, set for the 40 hard-coded artifacts of table 8e39e0 that get_icon and the table reader skip; map:15401
VA_CHS_1_1(0x0053d170, 0x9)
bool is_cut(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69465; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0053d640, 0x20, STATIC_INIT_DISPATCH, artifact_properties)

namespace {

// confidence:A; read; element constructor the eh vector ctor iterator in get_properties applies to the 100-byte records: empties the strings at +4, +0x14, +0x30, +0x40, +0x50; map:15402
VA_CHS_1_1(0x0053c990, 0x57)
t_artifact_properties::t_artifact_properties()
{
    // Body unavailable.
}

// confidence:A; read; element destructor for the 100-byte records of get_properties: releases the strings at +0x50, +0x40, +0x30, +0x14, +4; map:15403
VA_CHS_1_1(0x0053c9f0, 0xf4)
t_artifact_properties::~t_artifact_properties()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; frees the int vector at +0x10, then runs the virtual dtors of the 12-byte t_bitmap_layer_cache elements of the vector at 0 and frees it; unwound for get_icon's local t_bitmap_pool; map:15404
VA_CHS_1_1(0x0053cb20, 0x55)
t_bitmap_pool::~t_bitmap_pool()
{
    // Body unavailable.
}

// confidence:A; read; leaves the dword at +0 alone and makes an empty string at +4; constructs the local pair that 3db630 fills and inserts; map:15405
VA_CHS_1_1(0x007db920, 0x17)
t_string_pair::t_string_pair()
{
    // Body unavailable.
}

// confidence:A; read; releases only the string at +4 of a 0x14-byte object; called by the t_string_pair deleting dtor 13d620; shares its body with map 1271; map:15406
VA_CHS_1_1(0x0053cb80, 0x3e)
t_string_pair::~t_string_pair()
{
    // Body unavailable.
}

// name:A; map symbol; map:15407
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_pool& t_bitmap_pool::operator=(t_bitmap_pool const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15432
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_file enum_incr(t_artifact_file& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15437
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer_cache::t_bitmap_layer_cache(t_bitmap_layer_cache const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15438
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_bitmap_layer_cache)

// name:A; map symbol; map:15439
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_bitmap_layer_cache)

// name:A; map symbol; map:15440
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer_cache::~t_bitmap_layer_cache()
{
    // Body unavailable.
}

// name:A; map symbol; map:15441
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_bitmap_layer>::t_abstract_cache<t_bitmap_layer>(
    t_abstract_cache<t_bitmap_layer> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15442
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache<t_bitmap_layer>")

// confidence:A; read; deleting dtor in slot 0 of the t_abstract_cache<t_bitmap_layer> and t_bitmap_layer_cache vftables: calls 13d470, frees on bit 0; shares its body with map 15442,15438,15439; map:15443
VA_CHS_1_1_COMPGEN(0x0053d490, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_cache<t_bitmap_layer>")

// name:A; map symbol; map:15444
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_bitmap_layer>>::t_counted_ptr<t_abstract_cache_data<t_bitmap_layer>>(
    t_counted_ptr<t_abstract_cache_data<t_bitmap_layer>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_cache<t_bitmap_layer> and releases the counted cache data at +4; shares its body with map 15440; map:15445
VA_CHS_1_1(0x0053d470, 0x1d)
t_abstract_cache<t_bitmap_layer>::~t_abstract_cache<t_bitmap_layer>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15446
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_bitmap_layer>>::~t_counted_ptr<t_abstract_cache_data<t_bitmap_layer>>()
{
    // Body unavailable.
}

// name:A; map symbol; map:15450
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_layer_cache& t_bitmap_layer_cache::operator=(t_bitmap_layer_cache const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:15451
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_string_pair::t_string_pair(t_string_pair const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls ~t_string_pair 13cb80, frees on bit 0; get_icon runs it with 0 over its 0x14-byte pairs; map:15452
VA_CHS_1_1_COMPGEN(0x0053d620, 0x1e, SCALAR_DELETING_DTOR, t_string_pair)

// name:A; map symbol; map:15453
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_bitmap_layer>& t_abstract_cache<t_bitmap_layer>::operator=(
    t_abstract_cache<t_bitmap_layer> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:15454
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_bitmap_layer>>& t_counted_ptr<t_abstract_cache_data<t_bitmap_layer>>::operator=(
    t_counted_ptr<t_abstract_cache_data<t_bitmap_layer>> const& arg_0
)
{
    // Body unavailable.
}

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43546
DATA_CHS_1_1_COMPGEN(0x008e3a84, "const t_bitmap_layer_cache::`vftable'")

// confidence:A; rtti-name; map:43547
DATA_CHS_1_1_COMPGEN(0x008e3a8c, "const t_abstract_cache<t_bitmap_layer>::`vftable'")

// === .rdata$r (8 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_bitmap_layer@@@@;bcd=50cd38;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49704
DATA_CHS_1_1_COMPGEN(0x0090cd38, "t_abstract_cache<t_bitmap_layer>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bitmap_layer_cache@@;bcd=50cd50;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:49705
DATA_CHS_1_1_COMPGEN(0x0090cd50, "t_bitmap_layer_cache::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bitmap_layer_cache@@;vft=4e3a84;col=50cd88;td=5ac160;chd=50cd78;offset=0;cdOffset=0;validated-hierarchy; map:49706
DATA_CHS_1_1_COMPGEN(0x0090cd68, "t_bitmap_layer_cache::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bitmap_layer_cache@@;vft=4e3a84;col=50cd88;td=5ac160;chd=50cd78;offset=0;cdOffset=0;validated-hierarchy; map:49707
DATA_CHS_1_1_COMPGEN(0x0090cd78, "t_bitmap_layer_cache::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_bitmap_layer_cache@@;vft=4e3a84;col=50cd88;td=5ac160;chd=50cd78;offset=0;cdOffset=0;validated-hierarchy; map:49708
DATA_CHS_1_1_COMPGEN(0x0090cd88, "const t_bitmap_layer_cache::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_bitmap_layer@@@@;vft=4e3a8c;col=50cd20;td=5ac128;chd=50cd10;offset=0;cdOffset=0;validated-hierarchy; map:49709
DATA_CHS_1_1_COMPGEN(0x0090cd04, "t_abstract_cache<t_bitmap_layer>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_bitmap_layer@@@@;vft=4e3a8c;col=50cd20;td=5ac128;chd=50cd10;offset=0;cdOffset=0;validated-hierarchy; map:49710
DATA_CHS_1_1_COMPGEN(0x0090cd10, "t_abstract_cache<t_bitmap_layer>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_bitmap_layer@@@@;vft=4e3a8c;col=50cd20;td=5ac128;chd=50cd10;offset=0;cdOffset=0;validated-hierarchy; map:49711
DATA_CHS_1_1_COMPGEN(0x0090cd20, "const t_abstract_cache<t_bitmap_layer>::`RTTI Complete Object Locator'")

// === .data (3 symbols) ===

// name:A; map symbol; map:57932
DATA_CHS_1_1(UNACCOUNTED)
char const**k_file_keywords; // Initial value unavailable.

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_bitmap_layer@@@@;td=5ac128;validated-header; map:57933
DATA_CHS_1_1_COMPGEN(0x009ac128, "t_abstract_cache<t_bitmap_layer> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_bitmap_layer_cache@@;td=5ac160;validated-header; map:57934
DATA_CHS_1_1_COMPGEN(0x009ac160, "t_bitmap_layer_cache `RTTI Type Descriptor'")
