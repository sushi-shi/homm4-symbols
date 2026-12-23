// resource_dir.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 19/51 (A:12 B:1 C:6); unaccounted 32; skipped std 68.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (51 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:63464; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00781cb0, 0x23, STATIC_INIT_DISPATCH, "resource_dir#1")

// name:C; dyninit; see ledger; map:63465
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resource_dir#1")

// name:C; dyninit; see ledger; map:63466
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "resource_dir#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:63467; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00781ce0, 0xa, STATIC_DTOR, "resource_dir#1")

// confidence:C; dyninit-init; owner-conf-C; map:63468; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00781cf0, 0x23, STATIC_INIT_DISPATCH, "resource_dir#2")

// name:C; dyninit; see ledger; map:63469
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resource_dir#2")

// name:C; dyninit; see ledger; map:63470
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "resource_dir#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:63471; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00781d20, 0xa, STATIC_DTOR, "resource_dir#2")

// confidence:C; dyninit-init; owner-conf-C; map:63472; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00781d30, 0x29, STATIC_INIT_DISPATCH, "resource_dir#3")

// name:C; dyninit; see ledger; map:63473
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "resource_dir#3")

// name:C; dyninit; see ledger; map:63474
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "resource_dir#3")

// confidence:C; dyninit-dtor; owner-conf-C; map:63475; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00781d60, 0x43, STATIC_DTOR, "resource_dir#3")

// confidence:A; read; find_resource, asks the entry's file for its name (vslot +8), opens a new t_os_file on it and returns the counted pointer through ECX; map:33090
VA_CHS_1_1(0x00781db0, 0x1c7)
t_counted_ptr<t_abstract_file> find_resource_file_handle(std::string arg_0)
{
    // Body unavailable.
}

// confidence:A; read; find_resource on the string argument, returns entry+0x10 or -1; map:33091
VA_CHS_1_1(0x00781f80, 0xdb)
int find_resource_offset(std::string arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33092
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void close_resource_directory()
{
    // Body unavailable.
}

// confidence:A; read; t_directory_changer/_chdir, _findfirst/_findnext loop, t_resource_file_dir::read on a filebuf, add_alias, vector insert of entries; map:33093
VA_CHS_1_1(0x00782060, 0x4c1)
void add_resource_folder(char const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; follows the alias map 60a8b8 for the first string, returns if it equals the second, inserts pair(second, first); map:63476
VA_CHS_1_1(0x00782700, 0x1f5)
static void add_alias(std::string arg_0, std::string arg_1)
{
    // Body unavailable.
}

// confidence:A; read; new t_shared_file on the path, compression check == 2, reads the directory and pushes t_resource_file entries; returns bool; map:33094
VA_CHS_1_1(0x00782ab0, 0x647)
bool add_resource_file(char const* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; resolves aliases in map 60a8b8, looks the name up in the string to int map 60a8c8, returns entries + index * 0x1c or 0; map:33095
VA_CHS_1_1(0x00783100, 0x1a4)
t_resource_entry const* find_resource(std::string arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33096
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_entry const* get_resource(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33097
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int get_resource_count()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63477; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00783dc0, 0x3f, STATIC_INIT_DISPATCH, resource_dir)

// name:A; map symbol; map:33098
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_os_file>::~t_counted_ptr<t_os_file>()
{
    // Body unavailable.
}

// confidence:A; read; returns entry+0x3c; add_resource_folder and read seek to offset + this - 4 and read the 4 byte size trailer, so it is the stored length, not the uncompressed one; map:33099
VA_CHS_1_1(0x007826d0, 0x4)
int t_resource_dir_entry::get_length() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33100
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_resource_file_dir::get_size() const
{
    // Body unavailable.
}

// confidence:A; read; index * 0x44 added to [this+0x10], the _First of the vector that t_resource_file_dir holds at +0xc (constructor 3841f0); map:33101
VA_CHS_1_1(0x007826e0, 0x14)
t_resource_dir_entry& t_resource_file_dir::operator[](int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33102
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_entry::t_resource_entry()
{
    // Body unavailable.
}

// confidence:A; read; releases the counted pointer at +0x18 and the string at +0 of the 0x1c-byte element that vector<t_resource_entry>::insert constructs; map:33103
VA_CHS_1_1(0x00782900, 0x78)
t_resource_entry::~t_resource_entry()
{
    // Body unavailable.
}

// confidence:A; read; destroys the t_empty_block list at +0x1c, then the 0x44-stride entry vector at +0xc: exactly the members the constructor 3841f0 builds; map:33104
VA_CHS_1_1(0x00782980, 0x12d)
t_resource_file_dir::~t_resource_file_dir()
{
    // Body unavailable.
}

// name:A; map symbol; map:33105
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_file::is_open()
{
    // Body unavailable.
}

// name:A; map symbol; map:33106
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned long t_resource_dir_entry::get_uncompressed_size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33107
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_file* t_shared_file::get_abstract_file() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33108
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_shared_file>::~t_counted_ptr<t_shared_file>()
{
    // Body unavailable.
}

// name:A; map symbol; map:33163
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_resource_file>& t_counted_ptr<t_abstract_resource_file>::operator=(
    t_abstract_resource_file* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33164
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_shared_file>::t_counted_ptr<t_shared_file>(t_counted_ptr<t_shared_file> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33165
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_shared_file>::t_counted_ptr<t_shared_file>(t_shared_file* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33166
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_file* t_counted_ptr<t_shared_file>::operator t_shared_file*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33167
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_file* t_counted_ptr<t_shared_file>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33168
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_file* t_owned_ptr<t_abstract_file>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33169
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_os_file>::t_counted_ptr<t_os_file>(t_os_file* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33170
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_os_file* t_counted_ptr<t_os_file>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33171
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_file>::t_counted_ptr<t_abstract_file>(t_counted_ptr<t_os_file> const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns [this+8], the pointer of a linked t_shared_ptr; t_resource_file::get_stream calls it on its local t_shared_ptr<streambuf> just before pubseekpos; no index or global as get_resource needs; map:33172
VA_CHS_1_1(0x00783a00, 0x4)
std::basic_streambuf<char, std::char_traits<char>>* t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:33182
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_entry& t_resource_entry::operator=(t_resource_entry const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33183
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_resource_dir_entry)

// name:A; map symbol; map:33184
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_resource_entry::t_resource_entry(t_resource_entry const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:33185
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_resource_entry)

// confidence:A; read; destroys the three strings at +0x28, +0x18 and +8 of the 0x44-byte directory entry; map:33186
VA_CHS_1_1(0x00783d20, 0x9a)
t_resource_dir_entry::~t_resource_dir_entry()
{
    // Body unavailable.
}

// name:A; map symbol; map:33187
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_resource_file>::t_counted_ptr<t_abstract_resource_file>(
    t_counted_ptr<t_abstract_resource_file> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:33188
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_os_file* t_counted_ptr<t_os_file>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:33189
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_file* implicit_cast(t_abstract_file* arg_0)
{
    // Body unavailable.
}
