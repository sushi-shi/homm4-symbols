// external_string.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\external_string.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 12/50 (A:11 B:0 C:1); unaccounted 38; skipped std 101.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (30 symbols) ===

namespace {

// name:A; map symbol; map:25928
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::vector<std::pair<std::string, std::string>, std::allocator<std::pair<std::string, std::string>>>& get_string_vector(

)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; atexit routine registered by the guarded static string vector of get_string_vector (inlined in add_table and load_string): destroys its 0x20-byte pairs and frees the array at a04ba4; map:65485; name:B (dyninit; see ledger)
VA_CHS_1_1(0x006afca0, 0x43)
// get_string_vector$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; merges the rows of the t_string_table with the static pair vector into a new vector by string_insensitive_compare and swaps it in; map:25929
VA_CHS_1_1(0x006afd60, 0x2b5)
void t_external_string::add_table(t_string_table const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:25930
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<std::list<t_external_string*, std::allocator<t_external_string*>>> t_external_string::get_list()
{
    // Body unavailable.
}

// name:B; dyninit; see ledger; map:65486
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// t_external_string::get_list$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; copies the string argument, then clears the two flags at +0x10 and +0x11 and returns this; 965 static initialisers call it with a string key; map:25931
VA_CHS_1_1(0x006b01d0, 0x135)
t_external_string::t_external_string(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; binary-searches the 0x20-byte key/text vector with string_insensitive_compare on this string, assigns the text found and sets the loaded flag +0x10; map:25932
VA_CHS_1_1(0x006b0310, 0x1cc)
void t_external_string::load_string()
{
    // Body unavailable.
}

// name:A; map symbol; map:25933
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_external_string::~t_external_string()
{
    // Body unavailable.
}

// name:A; map symbol; map:25934
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_external_string::load_all()
{
    // Body unavailable.
}

// confidence:C; dyninit-tinit; owner-conf-C; map:65487; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x006b0c60, 0x20, STATIC_INIT_DISPATCH, external_string)

// name:B; dyninit; see ledger; map:65488
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// external_string$tatexit1
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:65489
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// external_string$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:25935
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_string_table::size() const
{
    // Body unavailable.
}

// name:A; map symbol; map:25937
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_string_table_const_iterator t_string_table::begin() const
{
    // Body unavailable.
}

// name:A; map symbol; map:25938
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_string_table_const_iterator::t_string_table_const_iterator(t_string_table const& arg_0, unsigned int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:25939
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_string_table_const_iterator t_string_table::end() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26006
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<std::list<t_external_string*, std::allocator<t_external_string*>>>::t_shared_ptr<std::list<t_external_string*, std::allocator<t_external_string*>>>(
    std::list<t_external_string*, std::allocator<t_external_string*>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26007
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<std::list<t_external_string*, std::allocator<t_external_string*>>>::t_shared_ptr<std::list<t_external_string*, std::allocator<t_external_string*>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26008
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<std::list<t_external_string*, std::allocator<t_external_string*>>>::~t_shared_ptr<std::list<t_external_string*, std::allocator<t_external_string*>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:26009
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<std::list<t_external_string*, std::allocator<t_external_string*>>>& t_shared_ptr<std::list<t_external_string*, std::allocator<t_external_string*>>>::operator=(
    t_shared_ptr<std::list<t_external_string*, std::allocator<t_external_string*>>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26010
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::list<t_external_string*, std::allocator<t_external_string*>>* t_shared_ptr<std::list<t_external_string*, std::allocator<t_external_string*>>>::operator->(

) const
{
    // Body unavailable.
}

// confidence:A; read; returns the old {table, row} through the hidden pointer and increments the row at +4: postfix operator++; ret 8; map:26012
VA_CHS_1_1(0x006b0020, 0x19)
t_string_table_const_iterator t_string_table_const_iterator::operator++(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads the pair of strings at rows[index[row]] of the table and returns a copy by value: t_string_table_const_iterator::operator*; ret 4; map:26013
VA_CHS_1_1(0x006b0040, 0x185)
std::pair<std::string, std::string> const t_string_table_const_iterator::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:26014
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator!=(t_string_table_const_iterator const& arg_0, t_string_table_const_iterator const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:26015
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool operator==(t_string_table_const_iterator const& arg_0, t_string_table_const_iterator const& arg_1)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:26016
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_compare_keys::operator()(
    std::pair<std::string, std::string> const& arg_0,
    std::pair<std::string, std::string> const& arg_1
) const
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:26037
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<std::list<t_external_string*, std::allocator<t_external_string*>>>::assign(
    std::list<t_external_string*, std::allocator<t_external_string*>>* arg_0,
    t_shared_ptr_base const& arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26038
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<std::list<t_external_string*, std::allocator<t_external_string*>>>::construct(
    std::list<t_external_string*, std::allocator<t_external_string*>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:26041
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_string_table_const_iterator& t_string_table_const_iterator::operator++()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:26044
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_compare_keys::operator()(
    std::pair<std::string, std::string> const& arg_0,
    std::string const& arg_1
) const
{
    // Body unavailable.
}

} // anonymous namespace

// === .rdata (4 symbols) ===

// name:A; map symbol; map:44479
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const std::basic_fstream<char, std::char_traits<char>>::`vbtable'{for `std::basic_ostream<char, std::char_traits<char>>'}")

// name:A; map symbol; map:44480
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const std::basic_fstream<char, std::char_traits<char>>::`vbtable'{for `std::basic_istream<char, std::char_traits<char>>'}")

// name:A; map symbol; map:44483
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const std::basic_iostream<char, std::char_traits<char>>::`vbtable'{for `std::basic_ostream<char, std::char_traits<char>>'}")

// name:A; map symbol; map:44484
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const std::basic_iostream<char, std::char_traits<char>>::`vbtable'{for `std::basic_istream<char, std::char_traits<char>>'}")

// === .rdata$r (13 symbols) ===

// name:A; map symbol; map:52436
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "std::basic_ostream<char, std::char_traits<char>>::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$basic_istream@DU?$char_traits@D@std@@@std@@;bcd=52f300;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:52437
DATA_CHS_1_1_COMPGEN(0x0092f300, "std::basic_istream<char, std::char_traits<char>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:52438
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "std::basic_iostream<char, std::char_traits<char>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:52439
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "std::basic_fstream<char, std::char_traits<char>>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// name:A; map symbol; map:52440
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "std::basic_fstream<char, std::char_traits<char>>::`RTTI Base Class Array'")

// name:A; map symbol; map:52441
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "std::basic_fstream<char, std::char_traits<char>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52442
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const std::basic_fstream<char, std::char_traits<char>>::`RTTI Complete Object Locator'")

// name:A; map symbol; map:52443
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "std::basic_iostream<char, std::char_traits<char>>::`RTTI Base Class Array'")

// name:A; map symbol; map:52444
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "std::basic_iostream<char, std::char_traits<char>>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:52445
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const std::basic_iostream<char, std::char_traits<char>>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$basic_istream@DU?$char_traits@D@std@@@std@@;vft=4fff38;col=52f338;td=5daaa8;chd=52f328;offset=8;cdOffset=0;validated-hierarchy; map:52446
DATA_CHS_1_1_COMPGEN(0x0092f318, "std::basic_istream<char, std::char_traits<char>>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$basic_istream@DU?$char_traits@D@std@@@std@@;vft=4fff38;col=52f338;td=5daaa8;chd=52f328;offset=8;cdOffset=0;validated-hierarchy; map:52447
DATA_CHS_1_1_COMPGEN(0x0092f328, "std::basic_istream<char, std::char_traits<char>>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$basic_istream@DU?$char_traits@D@std@@@std@@;vft=4fff38;col=52f338;td=5daaa8;chd=52f328;offset=8;cdOffset=0;validated-hierarchy; map:52448
DATA_CHS_1_1_COMPGEN(0x0092f338, "const std::basic_istream<char, std::char_traits<char>>::`RTTI Complete Object Locator'")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AV?$basic_istream@DU?$char_traits@D@std@@@std@@;td=5daaa8;validated-header; map:58600
DATA_CHS_1_1_COMPGEN(0x009daaa8, "std::basic_istream<char, std::char_traits<char>> `RTTI Type Descriptor'")

// name:A; map symbol; map:58601
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "std::basic_iostream<char, std::char_traits<char>> `RTTI Type Descriptor'")

// name:A; map symbol; map:58602
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "std::basic_fstream<char, std::char_traits<char>> `RTTI Type Descriptor'")
