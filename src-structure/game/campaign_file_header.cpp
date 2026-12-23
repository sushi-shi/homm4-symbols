// campaign_file_header.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\campaign_file_header.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 117/237 (A:110 B:3 C:4); unaccounted 120; skipped std 51.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (169 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:68773; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0058f940, 0x16, STATIC_INIT_DISPATCH, "campaign_file_header#1")

// name:C; dyninit; see ledger; map:68774
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "campaign_file_header#1")

// name:C; dyninit; see ledger; map:68775
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "campaign_file_header#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:68776; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0058f960, 0xa, STATIC_DTOR, "campaign_file_header#1")

// confidence:C; dyninit-init; owner-conf-C; map:68777; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0058f970, 0x16, STATIC_INIT_DISPATCH, "campaign_file_header#2")

// name:C; dyninit; see ledger; map:68778
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "campaign_file_header#2")

// name:C; dyninit; see ledger; map:68779
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "campaign_file_header#2")

// confidence:C; dyninit-dtor; owner-conf-C; map:68780; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0058f990, 0xa, STATIC_DTOR, "campaign_file_header#2")

namespace {

// confidence:A; read; switch over the 7 standard campaign ids giving 'campaign.life_campaign' etc. as string by value; map:18698
VA_CHS_1_1(0x0058f9a0, 0x168)
std::string t_campaign_file_opener::get_resource_name(t_standard_campaign_id arg_0)
{
    // Body unavailable.
}

// confidence:A; read; lets the campaign file reference accept this as accessor, then moves the stream at +4 out as auto_ptr through the hidden result; map:18699
VA_CHS_1_1(0x0058fb10, 0x57)
std::auto_ptr<std::basic_streambuf<char, std::char_traits<char>>> t_campaign_file_opener::operator()(
    t_campaign_file_ref const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the t_campaign_file_opener vftable: passes its string argument to the routine that opens a file on disk; map:18700
VA_CHS_1_1(0x0058fb70, 0xd)
void t_campaign_file_opener::access(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of the t_campaign_file_opener vftable: turns the id into a name with get_resource_name and passes it to the resource opener; map:18701
VA_CHS_1_1(0x0058fb80, 0x7e)
void t_campaign_file_opener::access(t_standard_campaign_id arg_0)
{
    // Body unavailable.
}

// confidence:A; read; news a basic_filebuf, opens the path with fopen-style mode 0x21 and stores it in +4: opens a file, no resource cache involved; map:18702
VA_CHS_1_1(0x0058fc00, 0x10b)
void t_campaign_file_opener::open_file(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds a t_pointer_cache<t_campaign_file> from the name, gets the cached campaign file and wraps its data buffer in a stream: opens a resource; map:18703
VA_CHS_1_1(0x0058fd10, 0x22d)
void t_campaign_file_opener::open_resource(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18704
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read_signature_and_version(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int& arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:18705
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_campaign_file_header_visitor::visit(t_multi_scenario_campaign_file_header& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18706
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_campaign_file_header_visitor::visit(t_multi_scenario_campaign_file_header const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18707
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_campaign_file_header_visitor::visit(t_single_scenario_campaign_file_header& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18708
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_campaign_file_header_visitor::visit(t_single_scenario_campaign_file_header const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18709
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_single_scenario_campaign_file_header::t_single_scenario_campaign_file_header()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_single_scenario vftable, destroys the strings of the owned map header at +8 and frees it, then t_counted_object; map:18710
VA_CHS_1_1(0x0058ff60, 0xed)
t_single_scenario_campaign_file_header::~t_single_scenario_campaign_file_header()
{
    // Body unavailable.
}

// name:A; map symbol; map:18711
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_single_scenario_campaign_file_header::accept(t_campaign_file_header_visitor& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of the single header, calls visitor slot 0; the map's const overload is one byte shorter (37) than the non-const (38), which fits call [edx] here against call [edx+4] in slot 2 (43d910); map:18712
VA_CHS_1_1(0x00590050, 0xe)
void t_single_scenario_campaign_file_header::accept(t_campaign_file_header_visitor& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18713
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_single_scenario_campaign_file_header::get_map_count() const
{
    // Body unavailable.
}

// confidence:A; read; slot 4: copies the fpos at +0x28, which read() fills from a seek relative to the end; map:18714
VA_CHS_1_1(0x00590060, 0x17)
std::fpos<int> t_single_scenario_campaign_file_header::get_map_data_end(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5: copies the fpos at +0x10, which read() fills with the current position; map:18715
VA_CHS_1_1(0x00590080, 0x17)
std::fpos<int> t_single_scenario_campaign_file_header::get_map_data_start(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6: returns the map header pointer at +8 and ignores its int argument; map:18716
VA_CHS_1_1(0x005900a0, 0x6)
t_map_header const& t_single_scenario_campaign_file_header::get_map_header(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18717
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_single_scenario_campaign_file_header::get_name() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18718
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_single_scenario_campaign_file_header::is_multi_scenario() const
{
    // Body unavailable.
}

// confidence:A; read; records current and end position in +0x10 and +0x28, seeks back and reads the t_map_header at +8 through an inflate filter; map:18719
VA_CHS_1_1(0x005900b0, 0xfd)
bool t_single_scenario_campaign_file_header::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18720
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_single_scenario_campaign_file_header::set_map_header(t_map_header const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_multi_scenario vftable, destroys the 0x40-byte map infos at +0x2c and the strings at +0x18 and +8; map:18721
VA_CHS_1_1(0x005901b0, 0xd6)
t_multi_scenario_campaign_file_header::~t_multi_scenario_campaign_file_header()
{
    // Body unavailable.
}

// name:A; map symbol; map:18722
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_multi_scenario_campaign_file_header::accept(t_campaign_file_header_visitor& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18723
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_multi_scenario_campaign_file_header::accept(t_campaign_file_header_visitor& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 3: number of 0x40-byte elements of the vector at +0x2c; map:18724
VA_CHS_1_1(0x005902b0, 0x13)
int t_multi_scenario_campaign_file_header::get_map_count() const
{
    // Body unavailable.
}

// confidence:A; read; slot 4: copies the fpos at +0x18 of map info [index]; map:18725
VA_CHS_1_1(0x005902d0, 0x22)
std::fpos<int> t_multi_scenario_campaign_file_header::get_map_data_end(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 5: copies the fpos at +0 of map info [index]; map:18726
VA_CHS_1_1(0x00590300, 0x20)
std::fpos<int> t_multi_scenario_campaign_file_header::get_map_data_start(int arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 6: returns the map header pointer at +0x38 of map info [index]; map:18727
VA_CHS_1_1(0x00590320, 0x11)
t_map_header const& t_multi_scenario_campaign_file_header::get_map_header(int arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18728
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::string const& t_multi_scenario_campaign_file_header::get_name() const
{
    // Body unavailable.
}

// confidence:A; read; returns the address of the string at +0x18, the second string of the multi header (name is at +8 in slot 7); map:18729
VA_CHS_1_1(0x00590340, 0x4)
std::string const& t_multi_scenario_campaign_file_header::get_description() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_multi_scenario_campaign_file_header::is_multi_scenario() const
{
    // Body unavailable.
}

// confidence:A; read; reads version, name, description, map count and offsets and then every map header into 0x40-byte map infos; map:18731
VA_CHS_1_1(0x00590350, 0x4c0)
bool t_multi_scenario_campaign_file_header::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; checks 'H4CAMPAIGN' and version 0x15..0x16, reads the single-scenario byte and creates either a multi or a single header; used by read_restarted_game; map:18732
VA_CHS_1_1(0x00590920, 0x18e)
t_counted_ptr<t_campaign_file_header> create_campaign_file_header(
    t_campaign_file_ref const& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; same signature check but returns null when the flag says multi, otherwise creates only the single-scenario header (1912f0); map:18733
VA_CHS_1_1(0x00590ab0, 0x17f)
t_counted_ptr<t_single_scenario_campaign_file_header> create_single_scenario_campaign_file_header(
    t_campaign_file_ref const& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; same signature check but returns null when the flag says single and creates only the multi-scenario header (1911d0); used by the campaign dialogs; map:18734
VA_CHS_1_1(0x00590c30, 0x17e)
t_counted_ptr<t_multi_scenario_campaign_file_header> create_multi_scenario_campaign_file_header(
    t_campaign_file_ref const& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; hidden auto_ptr result in ecx and file reference in edx: makes a local t_campaign_file_opener, calls its operator() and destroys it; called by all create_* functions; map:18735
VA_CHS_1_1(0x00590db0, 0x7a)
std::auto_ptr<std::basic_streambuf<char, std::char_traits<char>>> open_campaign_file(
    t_campaign_file_ref const& arg_0
)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68781; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00591710, 0x3f, STATIC_INIT_DISPATCH, campaign_file_header)

// name:A; map symbol; map:18736
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_campaign_file_ref::accept(t_campaign_file_ref_accessor& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18737
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pointer_cache<t_campaign_file>::~t_pointer_cache<t_campaign_file>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18738
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pointer_cache<t_campaign_file>& t_pointer_cache<t_campaign_file>::operator=(
    t_pointer_cache<t_campaign_file> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18739
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache<t_campaign_file>& t_abstract_cache<t_campaign_file>::operator=(
    t_abstract_cache<t_campaign_file> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18740
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_single_scenario_campaign_file_header)

// confidence:A; read; slot 0 of the t_single_scenario_campaign_file_header vftable: calls 18ff60 and frees on bit 0; shares its body with map 18740; map:18741
VA_CHS_1_1_COMPGEN(0x0058ff40, 0x1e, VECTOR_DELETING_DTOR, t_single_scenario_campaign_file_header)

// name:A; map symbol; map:18742
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_header::t_campaign_file_header()
{
    // Body unavailable.
}

// name:A; map symbol; map:18743
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_header::~t_campaign_file_header()
{
    // Body unavailable.
}

// name:A; map symbol; map:18744
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_campaign_file_header)

// name:A; map symbol; map:18745
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_campaign_file_header)

// name:A; map symbol; map:18746
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_header& t_map_header::operator=(t_map_header const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18747
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_multi_scenario_campaign_file_header)

// confidence:A; read; slot 0 of the t_multi_scenario_campaign_file_header vftable: calls 1901b0 and frees on bit 0; shares its body with map 18747; map:18748
VA_CHS_1_1_COMPGEN(0x00590290, 0x1e, SCALAR_DELETING_DTOR, t_multi_scenario_campaign_file_header)

// name:A; map symbol; map:18749
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_multi_scenario_campaign_file_header::t_map_info::t_map_info()
{
    // Body unavailable.
}

// confidence:A; read; destroys the shared pointer to t_map_header at +0x30 of a 0x40-byte map info: last link deletes the header, else unlinks; map:18750
VA_CHS_1_1(0x00590810, 0x10e)
t_multi_scenario_campaign_file_header::t_map_info::~t_map_info()
{
    // Body unavailable.
}

// name:A; map symbol; map:18751
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_campaign_file_header>::~t_counted_ptr<t_campaign_file_header>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18752
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_multi_scenario_campaign_file_header>::~t_counted_ptr<t_multi_scenario_campaign_file_header>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18753
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_single_scenario_campaign_file_header>::~t_counted_ptr<t_single_scenario_campaign_file_header>(

)
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:18754
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_opener::t_campaign_file_opener()
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; stores the t_campaign_file_ref_accessor vftable and returns nothing; used by the EH code of the opener and other accessors; map:18755
VA_CHS_1_1(0x00590e30, 0x7)
t_campaign_file_ref_accessor::~t_campaign_file_ref_accessor()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; deletes the owned stream at +4 before resetting to the accessor vftable: dtor of t_campaign_file_opener, called by the EH code of open_campaign_file; map:18756
VA_CHS_1_1(0x00590e40, 0x48)
t_campaign_file_opener::~t_campaign_file_opener()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:18757
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_ref_accessor::t_campaign_file_ref_accessor()
{
    // Body unavailable.
}

// name:A; map symbol; map:18795
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_ref_body* t_counted_ptr<t_campaign_file_ref_body>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18796
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_ref_body* t_counted_ptr<t_campaign_file_ref_body>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_map_header>::t_owned_ptr<t_map_header>(t_map_header* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; deletes the t_map_header held at +0 without link or count; used by the EH code where the single-scenario header with its owned map header is constructed; map:18798
VA_CHS_1_1(0x00590f30, 0x19)
t_owned_ptr<t_map_header>::~t_owned_ptr<t_map_header>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18799
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_header& t_owned_ptr<t_map_header>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18800
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_header* t_owned_ptr<t_map_header>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18801
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_map_header>::t_shared_ptr<t_map_header>()
{
    // Body unavailable.
}

// confidence:A; read; linked shared pointer: if it is the only link deletes the t_map_header at +8, else unlinks itself; map:18802
VA_CHS_1_1(0x00590f50, 0x3b)
t_shared_ptr<t_map_header>::~t_shared_ptr<t_map_header>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_map_header>& t_shared_ptr<t_map_header>::operator=(t_map_header* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18804
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_header& t_shared_ptr<t_map_header>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18805
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_memory_buffer_counted* t_counted_ptr<t_memory_buffer_counted>::operator t_memory_buffer_counted*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18806
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<std::basic_streambuf<char, std::char_traits<char>>>::t_owned_ptr<std::basic_streambuf<char, std::char_traits<char>>>(
    std::auto_ptr<std::basic_streambuf<char, std::char_traits<char>>> arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18807
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<std::basic_streambuf<char, std::char_traits<char>>>::t_owned_ptr<std::basic_streambuf<char, std::char_traits<char>>>(
    std::basic_streambuf<char, std::char_traits<char>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18808
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<std::basic_streambuf<char, std::char_traits<char>>>::~t_owned_ptr<std::basic_streambuf<char, std::char_traits<char>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:18809
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>* t_owned_ptr<std::basic_streambuf<char, std::char_traits<char>>>::get(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18810
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>* t_owned_ptr<std::basic_streambuf<char, std::char_traits<char>>>::release(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:18811
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<std::basic_streambuf<char, std::char_traits<char>>>::reset(
    std::basic_streambuf<char, std::char_traits<char>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18812
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_streambuf<char, std::char_traits<char>>& t_owned_ptr<std::basic_streambuf<char, std::char_traits<char>>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18813
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<std::basic_filebuf<char, std::char_traits<char>>>::t_owned_ptr<std::basic_filebuf<char, std::char_traits<char>>>(
    std::basic_filebuf<char, std::char_traits<char>>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18814
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<std::basic_filebuf<char, std::char_traits<char>>>::~t_owned_ptr<std::basic_filebuf<char, std::char_traits<char>>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:18815
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_filebuf<char, std::char_traits<char>>* t_owned_ptr<std::basic_filebuf<char, std::char_traits<char>>>::release(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:18816
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
std::basic_filebuf<char, std::char_traits<char>>* t_owned_ptr<std::basic_filebuf<char, std::char_traits<char>>>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18817
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_campaign_file>>& t_counted_ptr<t_abstract_cache_data<t_campaign_file>>::operator=(
    t_counted_ptr<t_abstract_cache_data<t_campaign_file>> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_cache<t_campaign_file> vftable and releases the counted data at +4; also used as dtor of t_pointer_cache<t_campaign_file> through the shared vftable slot 191550; shares its body with map 18737; map:18818
VA_CHS_1_1(0x00590f90, 0x1d)
t_abstract_cache<t_campaign_file>::~t_abstract_cache<t_campaign_file>()
{
    // Body unavailable.
}

// confidence:A; read; locks the cache data, loads it and returns the pointer with the counted data as t_cached_ptr; called by open_resource on a t_campaign_file cache; map:18819
VA_CHS_1_1(0x00590fb0, 0x196)
t_cached_ptr<t_campaign_file> t_abstract_cache<t_campaign_file>::get(t_progress_handler* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18820
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pointer_cache<t_campaign_file>::t_pointer_cache<t_campaign_file>(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18821
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pointer_cache<t_campaign_file>::t_pointer_cache<t_campaign_file>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18822
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_campaign_file>::t_cached_ptr<t_campaign_file>()
{
    // Body unavailable.
}

// confidence:A; read; under the data lock calls remove_reference (slot 3) of the cache data and releases it; used by the EH code of open_resource and t_abstract_cache<t_campaign_file>::get; map:18823
VA_CHS_1_1(0x00591150, 0x74)
t_cached_ptr<t_campaign_file>::~t_cached_ptr<t_campaign_file>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18824
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file* t_cached_ptr<t_campaign_file>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18825
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_campaign_file>& t_cached_ptr<t_campaign_file>::operator=(
    t_cached_ptr<t_campaign_file> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18826
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_campaign_file_header>::t_counted_ptr<t_campaign_file_header>()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; news 0x38 bytes with the t_multi_scenario vftable and calls its read(stream, progress): takes a stream, so it is create_and_read<multi>; map:18827
VA_CHS_1_1(0x005911d0, 0x111)
t_counted_ptr<t_multi_scenario_campaign_file_header> create_and_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:18828
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_multi_scenario_campaign_file_header>::t_counted_ptr<t_multi_scenario_campaign_file_header>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18829
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_campaign_file_header>::t_counted_ptr<t_campaign_file_header>(
    t_counted_ptr<t_multi_scenario_campaign_file_header> const& arg_0
)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; news 0x40 bytes with the t_single_scenario vftable and calls its read(stream, progress): create_and_read<single>; map:18830
VA_CHS_1_1(0x005912f0, 0x127)
t_counted_ptr<t_single_scenario_campaign_file_header> create_and_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:18831
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_single_scenario_campaign_file_header>::t_counted_ptr<t_single_scenario_campaign_file_header>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18832
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_campaign_file_header>::t_counted_ptr<t_campaign_file_header>(
    t_counted_ptr<t_single_scenario_campaign_file_header> const& arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; calls ~t_map_header (c2610) and frees on bit 0; called directly from the multi header read, no vftable; map:18842
VA_CHS_1_1_COMPGEN(0x00591530, 0x1e, SCALAR_DELETING_DTOR, t_map_header)

// name:A; map symbol; map:18843
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache<t_campaign_file>")

// confidence:A; read; slot 0 of both the t_abstract_cache<t_campaign_file> and t_pointer_cache<t_campaign_file> vftables: calls 190f90 and frees on bit 0; shares its body with map 18843,18847,18846; map:18844
VA_CHS_1_1_COMPGEN(0x00591550, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_cache<t_campaign_file>")

// name:A; map symbol; map:18845
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_campaign_file>>::~t_counted_ptr<t_abstract_cache_data<t_campaign_file>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:18846
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_pointer_cache<t_campaign_file>")

// name:A; map symbol; map:18847
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_pointer_cache<t_campaign_file>")

// name:A; map symbol; map:18848
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_multi_scenario_campaign_file_header::t_multi_scenario_campaign_file_header()
{
    // Body unavailable.
}

// name:A; map symbol; map:18849
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_multi_scenario_campaign_file_header::t_map_info& t_multi_scenario_campaign_file_header::t_map_info::operator=(
    t_multi_scenario_campaign_file_header::t_map_info const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18850
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_multi_scenario_campaign_file_header::t_map_info::t_map_info(
    t_multi_scenario_campaign_file_header::t_map_info const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18851
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_multi_scenario_campaign_file_header::t_map_info)

// name:A; map symbol; map:18853
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_campaign_file>::t_cached_ptr<t_campaign_file>(t_cached_ptr<t_campaign_file> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18854
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_map_header>::t_shared_ptr<t_map_header>(t_shared_ptr<t_map_header> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18855
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_map_header* t_shared_ptr<t_map_header>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18856
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_ptr<t_map_header>& t_shared_ptr<t_map_header>::operator=(t_shared_ptr<t_map_header> const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18857
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_map_header>::set(t_map_header* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18858
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_map_header>::construct(t_map_header* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18860
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_abstract_cache_data<t_campaign_file>>::t_counted_ptr<t_abstract_cache_data<t_campaign_file>>(
    t_abstract_cache_data<t_campaign_file>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18861
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_campaign_file>* t_counted_ptr<t_abstract_cache_data<t_campaign_file>>::operator t_abstract_cache_data<t_campaign_file>*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18862
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_campaign_file>* t_counted_ptr<t_abstract_cache_data<t_campaign_file>>::operator->(

) const
{
    // Body unavailable.
}

// confidence:A; read; stores the counted data argument at +4 with a reference and the t_abstract_cache<t_campaign_file> vftable; map:18863
VA_CHS_1_1(0x00591570, 0x19)
t_abstract_cache<t_campaign_file>::t_abstract_cache<t_campaign_file>(
    t_abstract_cache_data<t_campaign_file>* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18864
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_cached_ptr<t_campaign_file>::t_cached_ptr<t_campaign_file>(
    t_campaign_file* arg_0,
    t_abstract_cache_base* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18865
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_cached_ptr<t_campaign_file>::assign(t_campaign_file* arg_0, t_cached_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:18866
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file* t_cached_ptr<t_campaign_file>::get() const
{
    // Body unavailable.
}

// confidence:A; read; builds t_abstract_cache_data and t_abstract_resource_cache_base(name) at +0x10, zeroes the pointer at +0x44 and stores the t_ptr_cache_data<t_campaign_file> vftables; map:18867
VA_CHS_1_1(0x00591590, 0x80)
t_ptr_cache_data<t_campaign_file>::t_ptr_cache_data<t_campaign_file>(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18868
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_resource_cache_data<t_campaign_file>::get_load_cost()
{
    // Body unavailable.
}

// name:A; map symbol; map:18869
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_campaign_file>::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:18870
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file* t_abstract_resource_cache_data<t_campaign_file>::do_get(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18871
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_campaign_file>::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:18872
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_campaign_file>::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:18873
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_resource_cache_data<t_campaign_file>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; returns the constant prefix string from the t_abstract_resource_cache_base vftable of t_ptr_cache_data<t_campaign_file>; map:18874
VA_CHS_1_1(0x00591660, 0x6)
char const* t_ptr_cache_data<t_campaign_file>::get_prefix() const
{
    // Body unavailable.
}

// confidence:A; read; slot 5: news a t_campaign_file, calls t_campaign_file::read on the stream and returns it, or deletes it and returns null; map:18875
VA_CHS_1_1(0x00591670, 0x93)
t_campaign_file* t_ptr_cache_data<t_campaign_file>::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18876
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, t_campaign_file& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:18877
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_multi_scenario_campaign_file_header>::t_counted_ptr<t_multi_scenario_campaign_file_header>(
    t_counted_ptr<t_multi_scenario_campaign_file_header> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18878
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_multi_scenario_campaign_file_header>::t_counted_ptr<t_multi_scenario_campaign_file_header>(
    t_multi_scenario_campaign_file_header* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18879
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_multi_scenario_campaign_file_header* t_counted_ptr<t_multi_scenario_campaign_file_header>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18880
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_multi_scenario_campaign_file_header* t_counted_ptr<t_multi_scenario_campaign_file_header>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18881
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_header* implicit_cast(t_campaign_file_header* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18882
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_single_scenario_campaign_file_header>::t_counted_ptr<t_single_scenario_campaign_file_header>(
    t_counted_ptr<t_single_scenario_campaign_file_header> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18883
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_single_scenario_campaign_file_header>::t_counted_ptr<t_single_scenario_campaign_file_header>(
    t_single_scenario_campaign_file_header* arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18884
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_single_scenario_campaign_file_header* t_counted_ptr<t_single_scenario_campaign_file_header>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18885
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_single_scenario_campaign_file_header* t_counted_ptr<t_single_scenario_campaign_file_header>::operator->(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18886
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_ptr_cache_data<t_campaign_file>")

// confidence:A; read; slot 0 of both vftables of t_ptr_cache_data<t_campaign_file>, not of t_abstract_resource_cache_data; calls the dtor 191790 and frees on bit 0; shares its body with map 18886; map:18887
VA_CHS_1_1_COMPGEN(0x00591770, 0x1e, SCALAR_DELETING_DTOR, "t_ptr_cache_data<t_campaign_file>")

// confidence:A; read; called by the deleting dtor of t_ptr_cache_data<t_campaign_file>; inlines the resource cache data base: deletes the file at +0x44, destroys the base at +0x10; map:18888
VA_CHS_1_1(0x00591790, 0xd7)
t_ptr_cache_data<t_campaign_file>::~t_ptr_cache_data<t_campaign_file>()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor of t_abstract_resource_cache_data<t_campaign_file>; stores its two vftables, deletes the file at +0x44, destroys the resource cache base at +0x10; map:18889
VA_CHS_1_1(0x00591890, 0xd7)
t_abstract_resource_cache_data<t_campaign_file>::~t_abstract_resource_cache_data<t_campaign_file>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_cache_data<t_campaign_file> vftable, destroys the lock at +8 and resets to t_counted_object; called by its deleting dtor; map:18890
VA_CHS_1_1(0x00591610, 0x49)
t_abstract_cache_data<t_campaign_file>::~t_abstract_cache_data<t_campaign_file>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18891
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_campaign_file>")

// confidence:A; read; slot 0 of the t_abstract_cache_data<t_campaign_file> vftable: calls 191610 and frees on bit 0; shares its body with map 18891; map:18892
VA_CHS_1_1_COMPGEN(0x00591750, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_campaign_file>")

// name:A; map symbol; map:18893
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_campaign_file>")

// confidence:A; read; slot 0 of t_abstract_resource_cache_data<t_campaign_file>: calls its destructor 191890, deletes on bit 0; shares its body with map 18893; map:18894
VA_CHS_1_1_COMPGEN(0x00591870, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_campaign_file>")

// name:A; map symbol; map:18895
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_map_header>::assign(t_map_header* arg_0, t_shared_ptr_base const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:18896
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_ptr<t_map_header>::add_link(t_shared_ptr_base const& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18897
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_resource_cache_data<t_campaign_file>::t_abstract_resource_cache_data<t_campaign_file>(
    std::string const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18898
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_campaign_file>::t_owned_ptr<t_campaign_file>(t_campaign_file* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18899
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_campaign_file>::~t_owned_ptr<t_campaign_file>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18900
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file* t_owned_ptr<t_campaign_file>::release()
{
    // Body unavailable.
}

// name:A; map symbol; map:18901
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_owned_ptr<t_campaign_file>::reset(t_campaign_file* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:18902
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file& t_owned_ptr<t_campaign_file>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18903
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_campaign_file>::t_abstract_cache_data<t_campaign_file>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18905
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_ptr_cache_data<t_campaign_file>")

// confidence:A; thunk; adjusts this by 0x10 and jumps to 191870; map:18906
VA_CHS_1_1_COMPGEN(0x00591980, 0x8, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_campaign_file>")

// === .rdata (12 symbols) ===

// confidence:A; rtti-name; map:43804
DATA_CHS_1_1_COMPGEN(0x008e57c4, "const t_single_scenario_campaign_file_header::`vftable'")

// confidence:A; rtti-name; map:43805
DATA_CHS_1_1_COMPGEN(0x008e57ec, "const t_campaign_file_header::`vftable'")

// confidence:A; rtti-name; map:43806
DATA_CHS_1_1_COMPGEN(0x008e5814, "const t_multi_scenario_campaign_file_header::`vftable'")

// confidence:A; rtti-name; map:43807
DATA_CHS_1_1_COMPGEN(0x008e583c, "const t_campaign_file_opener::`vftable'")

// confidence:A; rtti-name; map:43808
DATA_CHS_1_1_COMPGEN(0x008e5848, "const t_campaign_file_ref_accessor::`vftable'")

// confidence:A; rtti-name; map:43809
DATA_CHS_1_1_COMPGEN(0x008e57b4, "const t_abstract_cache<t_campaign_file>::`vftable'")

// confidence:A; rtti-name; map:43810
DATA_CHS_1_1_COMPGEN(0x008e57bc, "const t_pointer_cache<t_campaign_file>::`vftable'")

// confidence:A; rtti-name; map:43811
DATA_CHS_1_1_COMPGEN(0x008e5870, "const t_ptr_cache_data<t_campaign_file>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43812
DATA_CHS_1_1_COMPGEN(0x008e5854, "const t_ptr_cache_data<t_campaign_file>::`vftable'{for `t_abstract_cache_data<t_campaign_file>'}")

// confidence:A; rtti-name; map:43813
DATA_CHS_1_1_COMPGEN(0x008e58a0, "const t_abstract_resource_cache_data<t_campaign_file>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:43814
DATA_CHS_1_1_COMPGEN(0x008e58b8, "const t_abstract_resource_cache_data<t_campaign_file>::`vftable'{for `t_abstract_cache_data<t_campaign_file>'}")

// confidence:A; rtti-name; map:43815
DATA_CHS_1_1_COMPGEN(0x008e5888, "const t_abstract_cache_data<t_campaign_file>::`vftable'")

// === .rdata$r (43 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_campaign_file_header@@;bcd=5107e0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50419
DATA_CHS_1_1_COMPGEN(0x009107e0, "t_campaign_file_header::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_single_scenario_campaign_file_header@@;bcd=510788;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50420
DATA_CHS_1_1_COMPGEN(0x00910788, "t_single_scenario_campaign_file_header::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_single_scenario_campaign_file_header@@;vft=4e57c4;col=5107c8;td=5b03d0;chd=5107b8;offset=0;cdOffset=0;validated-hierarchy; map:50421
DATA_CHS_1_1_COMPGEN(0x009107a0, "t_single_scenario_campaign_file_header::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_single_scenario_campaign_file_header@@;vft=4e57c4;col=5107c8;td=5b03d0;chd=5107b8;offset=0;cdOffset=0;validated-hierarchy; map:50422
DATA_CHS_1_1_COMPGEN(0x009107b8, "t_single_scenario_campaign_file_header::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_single_scenario_campaign_file_header@@;vft=4e57c4;col=5107c8;td=5b03d0;chd=5107b8;offset=0;cdOffset=0;validated-hierarchy; map:50423
DATA_CHS_1_1_COMPGEN(0x009107c8, "const t_single_scenario_campaign_file_header::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_campaign_file_header@@;vft=4e57ec;col=510818;td=5b0408;chd=510808;offset=0;cdOffset=0;validated-hierarchy; map:50424
DATA_CHS_1_1_COMPGEN(0x009107f8, "t_campaign_file_header::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_campaign_file_header@@;vft=4e57ec;col=510818;td=5b0408;chd=510808;offset=0;cdOffset=0;validated-hierarchy; map:50425
DATA_CHS_1_1_COMPGEN(0x00910808, "t_campaign_file_header::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_campaign_file_header@@;vft=4e57ec;col=510818;td=5b0408;chd=510808;offset=0;cdOffset=0;validated-hierarchy; map:50426
DATA_CHS_1_1_COMPGEN(0x00910818, "const t_campaign_file_header::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_multi_scenario_campaign_file_header@@;bcd=510830;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50427
DATA_CHS_1_1_COMPGEN(0x00910830, "t_multi_scenario_campaign_file_header::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_multi_scenario_campaign_file_header@@;vft=4e5814;col=510870;td=5b0460;chd=510860;offset=0;cdOffset=0;validated-hierarchy; map:50428
DATA_CHS_1_1_COMPGEN(0x00910848, "t_multi_scenario_campaign_file_header::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_multi_scenario_campaign_file_header@@;vft=4e5814;col=510870;td=5b0460;chd=510860;offset=0;cdOffset=0;validated-hierarchy; map:50429
DATA_CHS_1_1_COMPGEN(0x00910860, "t_multi_scenario_campaign_file_header::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_multi_scenario_campaign_file_header@@;vft=4e5814;col=510870;td=5b0460;chd=510860;offset=0;cdOffset=0;validated-hierarchy; map:50430
DATA_CHS_1_1_COMPGEN(0x00910870, "const t_multi_scenario_campaign_file_header::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_campaign_file_ref_accessor@@;bcd=510888;pmd=0,-1,0;attributes=9;validated-hierarchy-link; map:50431
DATA_CHS_1_1_COMPGEN(0x00910888, "t_campaign_file_ref_accessor::`RTTI Base Class Descriptor at (0, -1, 0, 9)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_campaign_file_opener@?%C:\work\game\campaign_file_header.cpp66518201@@;bcd=5108a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50432
DATA_CHS_1_1_COMPGEN(0x009108a0, "t_campaign_file_opener::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_campaign_file_opener@?%C:\work\game\campaign_file_header.cpp66518201@@;vft=4e583c;col=5108d8;td=5b04c8;chd=5108c8;offset=0;cdOffset=0;validated-hierarchy; map:50433
DATA_CHS_1_1_COMPGEN(0x009108b8, "t_campaign_file_opener::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_campaign_file_opener@?%C:\work\game\campaign_file_header.cpp66518201@@;vft=4e583c;col=5108d8;td=5b04c8;chd=5108c8;offset=0;cdOffset=0;validated-hierarchy; map:50434
DATA_CHS_1_1_COMPGEN(0x009108c8, "t_campaign_file_opener::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_campaign_file_opener@?%C:\work\game\campaign_file_header.cpp66518201@@;vft=4e583c;col=5108d8;td=5b04c8;chd=5108c8;offset=0;cdOffset=0;validated-hierarchy; map:50435
DATA_CHS_1_1_COMPGEN(0x009108d8, "const t_campaign_file_opener::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_campaign_file_ref_accessor@@;bcd=5108f0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50436
DATA_CHS_1_1_COMPGEN(0x009108f0, "t_campaign_file_ref_accessor::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_campaign_file_ref_accessor@@;vft=4e5848;col=510920;td=5b0498;chd=510910;offset=0;cdOffset=0;validated-hierarchy; map:50437
DATA_CHS_1_1_COMPGEN(0x00910908, "t_campaign_file_ref_accessor::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_campaign_file_ref_accessor@@;vft=4e5848;col=510920;td=5b0498;chd=510910;offset=0;cdOffset=0;validated-hierarchy; map:50438
DATA_CHS_1_1_COMPGEN(0x00910910, "t_campaign_file_ref_accessor::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_campaign_file_ref_accessor@@;vft=4e5848;col=510920;td=5b0498;chd=510910;offset=0;cdOffset=0;validated-hierarchy; map:50439
DATA_CHS_1_1_COMPGEN(0x00910920, "const t_campaign_file_ref_accessor::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache@Vt_campaign_file@@@@;bcd=510720;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50440
DATA_CHS_1_1_COMPGEN(0x00910720, "t_abstract_cache<t_campaign_file>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache@Vt_campaign_file@@@@;vft=4e57b4;col=510708;td=5b0360;chd=5106f8;offset=0;cdOffset=0;validated-hierarchy; map:50441
DATA_CHS_1_1_COMPGEN(0x009106ec, "t_abstract_cache<t_campaign_file>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache@Vt_campaign_file@@@@;vft=4e57b4;col=510708;td=5b0360;chd=5106f8;offset=0;cdOffset=0;validated-hierarchy; map:50442
DATA_CHS_1_1_COMPGEN(0x009106f8, "t_abstract_cache<t_campaign_file>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache@Vt_campaign_file@@@@;vft=4e57b4;col=510708;td=5b0360;chd=5106f8;offset=0;cdOffset=0;validated-hierarchy; map:50443
DATA_CHS_1_1_COMPGEN(0x00910708, "const t_abstract_cache<t_campaign_file>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_pointer_cache@Vt_campaign_file@@@@;bcd=510738;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50444
DATA_CHS_1_1_COMPGEN(0x00910738, "t_pointer_cache<t_campaign_file>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_pointer_cache@Vt_campaign_file@@@@;vft=4e57bc;col=510770;td=5b0398;chd=510760;offset=0;cdOffset=0;validated-hierarchy; map:50445
DATA_CHS_1_1_COMPGEN(0x00910750, "t_pointer_cache<t_campaign_file>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_pointer_cache@Vt_campaign_file@@@@;vft=4e57bc;col=510770;td=5b0398;chd=510760;offset=0;cdOffset=0;validated-hierarchy; map:50446
DATA_CHS_1_1_COMPGEN(0x00910760, "t_pointer_cache<t_campaign_file>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_pointer_cache@Vt_campaign_file@@@@;vft=4e57bc;col=510770;td=5b0398;chd=510760;offset=0;cdOffset=0;validated-hierarchy; map:50447
DATA_CHS_1_1_COMPGEN(0x00910770, "const t_pointer_cache<t_campaign_file>::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_campaign_file@@@@;vft=4e5870;col=510978;td=5b05a8;chd=510a00;offset=16;cdOffset=0;validated-hierarchy; map:50448
DATA_CHS_1_1_COMPGEN(0x00910978, "const t_ptr_cache_data<t_campaign_file>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_campaign_file@@@@;bcd=510990;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50449
DATA_CHS_1_1_COMPGEN(0x00910990, "t_abstract_cache_data<t_campaign_file>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_campaign_file@@@@;bcd=5109a8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50450
DATA_CHS_1_1_COMPGEN(0x009109a8, "t_abstract_resource_cache_data<t_campaign_file>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_ptr_cache_data@Vt_campaign_file@@@@;bcd=5109c0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50451
DATA_CHS_1_1_COMPGEN(0x009109c0, "t_ptr_cache_data<t_campaign_file>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_campaign_file@@@@;vft=4e5870;col=510978;td=5b05a8;chd=510a00;offset=16;cdOffset=0;validated-hierarchy; map:50452
DATA_CHS_1_1_COMPGEN(0x009109d8, "t_ptr_cache_data<t_campaign_file>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_ptr_cache_data@Vt_campaign_file@@@@;vft=4e5870;col=510978;td=5b05a8;chd=510a00;offset=16;cdOffset=0;validated-hierarchy; map:50453
DATA_CHS_1_1_COMPGEN(0x00910a00, "t_ptr_cache_data<t_campaign_file>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50454
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_ptr_cache_data<t_campaign_file>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_campaign_file>'}")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_campaign_file@@@@;vft=4e58a0;col=510a28;td=5b0560;chd=510a68;offset=16;cdOffset=0;validated-hierarchy; map:50455
DATA_CHS_1_1_COMPGEN(0x00910a28, "const t_abstract_resource_cache_data<t_campaign_file>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_campaign_file@@@@;vft=4e58a0;col=510a28;td=5b0560;chd=510a68;offset=16;cdOffset=0;validated-hierarchy; map:50456
DATA_CHS_1_1_COMPGEN(0x00910a40, "t_abstract_resource_cache_data<t_campaign_file>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_campaign_file@@@@;vft=4e58a0;col=510a28;td=5b0560;chd=510a68;offset=16;cdOffset=0;validated-hierarchy; map:50457
DATA_CHS_1_1_COMPGEN(0x00910a68, "t_abstract_resource_cache_data<t_campaign_file>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:50458
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_campaign_file>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_campaign_file>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_campaign_file@@@@;vft=4e5888;col=510960;td=5b0520;chd=510950;offset=0;cdOffset=0;validated-hierarchy; map:50459
DATA_CHS_1_1_COMPGEN(0x00910938, "t_abstract_cache_data<t_campaign_file>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_campaign_file@@@@;vft=4e5888;col=510960;td=5b0520;chd=510950;offset=0;cdOffset=0;validated-hierarchy; map:50460
DATA_CHS_1_1_COMPGEN(0x00910950, "t_abstract_cache_data<t_campaign_file>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_campaign_file@@@@;vft=4e5888;col=510960;td=5b0520;chd=510950;offset=0;cdOffset=0;validated-hierarchy; map:50461
DATA_CHS_1_1_COMPGEN(0x00910960, "const t_abstract_cache_data<t_campaign_file>::`RTTI Complete Object Locator'")

// === .data (13 symbols) ===

// name:A; map symbol; map:58119
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "m_body_ptr.get() != 0")

// name:A; map symbol; map:58120
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\campaign_file_ref.h...")

// confidence:A; rtti-type-name; type-name=.?AVt_campaign_file_header@@;td=5b0408;validated-header; map:58121
DATA_CHS_1_1_COMPGEN(0x009b0408, "t_campaign_file_header `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_single_scenario_campaign_file_header@@;td=5b03d0;validated-header; map:58122
DATA_CHS_1_1_COMPGEN(0x009b03d0, "t_single_scenario_campaign_file_header `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_data_error@t_inflate_filter@@;td=5b0430;validated-header; map:58123
DATA_CHS_1_1_COMPGEN(0x009b0430, "t_inflate_filter::t_data_error `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_multi_scenario_campaign_file_header@@;td=5b0460;validated-header; map:58124
DATA_CHS_1_1_COMPGEN(0x009b0460, "t_multi_scenario_campaign_file_header `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_campaign_file_ref_accessor@@;td=5b0498;validated-header; map:58125
DATA_CHS_1_1_COMPGEN(0x009b0498, "t_campaign_file_ref_accessor `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_campaign_file_opener@?%C:\work\game\campaign_file_header.cpp66518201@@;td=5b04c8;validated-header; map:58126
DATA_CHS_1_1_COMPGEN(0x009b04c8, "t_campaign_file_opener `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache@Vt_campaign_file@@@@;td=5b0360;validated-header; map:58127
DATA_CHS_1_1_COMPGEN(0x009b0360, "t_abstract_cache<t_campaign_file> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_pointer_cache@Vt_campaign_file@@@@;td=5b0398;validated-header; map:58128
DATA_CHS_1_1_COMPGEN(0x009b0398, "t_pointer_cache<t_campaign_file> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_campaign_file@@@@;td=5b0520;validated-header; map:58129
DATA_CHS_1_1_COMPGEN(0x009b0520, "t_abstract_cache_data<t_campaign_file> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_campaign_file@@@@;td=5b0560;validated-header; map:58130
DATA_CHS_1_1_COMPGEN(0x009b0560, "t_abstract_resource_cache_data<t_campaign_file> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_ptr_cache_data@Vt_campaign_file@@@@;td=5b05a8;validated-header; map:58131
DATA_CHS_1_1_COMPGEN(0x009b05a8, "t_ptr_cache_data<t_campaign_file> `RTTI Type Descriptor'")
