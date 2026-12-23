// sound_cache.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\sound_cache.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 86/131 (A:73 B:13 C:0); unaccounted 45; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (72 symbols) ===

namespace {

// confidence:A; read; moves the by-value shared streambuf to +8, stores vftable t_wave_disk_stream, ret 12; map:37808
VA_CHS_1_1(0x007d6190, 0x79)
t_wave_disk_stream::t_wave_disk_stream(t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>> arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:37809
VA_CHS_1_1(0x007d62b0, 0x15)
int t_wave_disk_stream::read(void* arg_0, unsigned long arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores vftables t_wave, the resource file at +0x20, an empty shared array at +0x24 and the size at +0x30; map:37810
VA_CHS_1_1(0x007d62d0, 0xa6)
t_wave::t_wave(t_counted_ptr<t_abstract_resource_file> arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_wave: returns "wav"; map:37811
VA_CHS_1_1(0x007d6430, 0x6)
char const* t_wave::get_extension() const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_wave: news a t_wave_stream if the data at +0x24 is loaded, else opens the file and news a t_wave_disk_stream; map:37812
VA_CHS_1_1(0x007d6440, 0x1a8)
t_counted_ptr<t_sound_stream> t_wave::get_stream() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37813
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_wave::is_mp3() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:37814
VA_CHS_1_1(0x007d65f0, 0x7a)
bool t_wave::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftables t_mp3, the resource file at +0x20 and the size at +0x28, ret 8; map:37815
VA_CHS_1_1(0x007d6670, 0x9f)
t_mp3::t_mp3(t_counted_ptr<t_abstract_resource_file> arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_mp3: returns "mp3"; map:37816
VA_CHS_1_1(0x007d6790, 0x6)
char const* t_mp3::get_extension() const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_mp3: opens the file, reads header and a dword, news t_mp3_stream over a t_mp3_data_stream; map:37817
VA_CHS_1_1(0x007d67a0, 0x1a3)
t_counted_ptr<t_sound_stream> t_mp3::get_stream() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37818
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_mp3::is_mp3() const
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of the t_sound_header part of t_mp3: header read, then a 4-byte read into the size field; map:37819
VA_CHS_1_1(0x007d6950, 0x59)
bool t_mp3::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of the resource cache part of t_sound_cache_data: returns "sound"; map:37820
VA_CHS_1_1(0x007d69b0, 0x6)
char const* t_sound_cache_data::get_prefix() const
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_sound_cache_data: reads a type byte, news t_wave or t_mp3, reads it and returns a new t_sound; map:37821
VA_CHS_1_1(0x007d69c0, 0x21c)
t_sound* t_sound_cache_data::do_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; news a 0x48-byte t_sound_cache_data from the string and stores vftable t_sound_cache; map:37822
VA_CHS_1_1(0x007d6be0, 0xa8)
t_sound_cache::t_sound_cache(std::string const& arg_0)
{
    // Body unavailable.
}

namespace {

// confidence:A; read; moves the by-value shared streambuf to +8, stores vftable t_mp3_data_stream and the int at +4, ret 16; map:37823
VA_CHS_1_1(0x007d6da0, 0x7d)
t_mp3_data_stream::t_mp3_data_stream(
    t_shared_ptr<std::basic_streambuf<char, std::char_traits<char>>> arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_mp3_data_stream: clamps the count to the bytes left at +4, reads through streambuf slot +0x18 and subtracts the result; map:37824
VA_CHS_1_1(0x007d6ec0, 0x34)
long t_mp3_data_stream::read(void* arg_0, long arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:B; dyninit-tinit; owner-conf-B; map:62646; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x007d70e0, 0x20, STATIC_INIT_DISPATCH, sound_cache)

// name:A; map symbol; map:37825
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_wave_disk_stream)

// confidence:B; anchor; virtual; map:37826
VA_CHS_1_1_COMPGEN(0x007d6210, 0x1e, SCALAR_DELETING_DTOR, t_wave_disk_stream)

namespace {

// confidence:A; read; called by the t_wave_disk_stream deleting destructor 3d6210; frees the shared streambuf at +8 that its constructor stores (t_mp3 has a counted file at +0x20); map:37827
VA_CHS_1_1(0x007d6230, 0x72)
t_wave_disk_stream::~t_wave_disk_stream()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:37828
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_wave)

// confidence:B; anchor; virtual; map:37829
VA_CHS_1_1_COMPGEN(0x007d6380, 0x1e, VECTOR_DELETING_DTOR, t_wave)

// name:A; map symbol; map:37830
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_sound::t_abstract_sound()
{
    // Body unavailable.
}

// name:A; map symbol; map:37831
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_sound::~t_abstract_sound()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; destroys the shared array at +0x24 and the resource file at +0x20; called by the t_wave deleting destructor; map:37832
VA_CHS_1_1(0x007d63a0, 0x87)
t_wave::~t_wave()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:37833
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_abstract_sound)

// name:A; map symbol; map:37834
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_abstract_sound)

// name:A; map symbol; map:37835
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_mp3)

// confidence:B; anchor; virtual; map:37836
VA_CHS_1_1_COMPGEN(0x007d6710, 0x1e, SCALAR_DELETING_DTOR, t_mp3)

namespace {

// confidence:A; read; called by the t_mp3 deleting destructor 3d6710; releases the counted resource file at +0x20 that the t_mp3 constructor stores; map:37837
VA_CHS_1_1(0x007d6730, 0x51)
t_mp3::~t_mp3()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:37838
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_mp3>::~t_counted_ptr<t_mp3>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37839
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_wave>::~t_counted_ptr<t_wave>()
{
    // Body unavailable.
}

namespace {

// name:A; map symbol; map:37840
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound_cache_data::t_sound_cache_data(std::string const& arg_0)
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:37841
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_sound_cache_data)

// confidence:A; read; slot 0 of t_sound_cache_data: calls 3d6cb0, tests bit 0, frees; shares its body with map 37841; map:37842
VA_CHS_1_1_COMPGEN(0x007d6c90, 0x1e, VECTOR_DELETING_DTOR, t_sound_cache_data)

namespace {

// confidence:A; read; called by the t_sound_cache_data deleting destructor; the base destructor is inlined: deletes the t_sound at +0x44, then the resource cache base and the lock; map:37843
VA_CHS_1_1(0x007d6cb0, 0xef)
t_sound_cache_data::~t_sound_cache_data()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:37844
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_mp3_data_stream)

// confidence:B; anchor; virtual; map:37845
VA_CHS_1_1_COMPGEN(0x007d6e20, 0x1e, VECTOR_DELETING_DTOR, t_mp3_data_stream)

// name:A; map symbol; map:37846
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mp3_data::t_mp3_data()
{
    // Body unavailable.
}

namespace {

// confidence:A; read; frees the shared streambuf ring member at +8 and then calls ~t_mp3_data; called by the t_mp3_data_stream deleting dtor 3d6e20; map:37847
VA_CHS_1_1(0x007d6e40, 0x7b)
t_mp3_data_stream::~t_mp3_data_stream()
{
    // Body unavailable.
}

} // anonymous namespace

// name:A; map symbol; map:37848
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_shared_array<char>::operator!=(char const* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:37849
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_array<char>::t_shared_array<char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37850
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_array<char>::~t_shared_array<char>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37851
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
char* t_shared_array<char>::get() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37852
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_shared_array<char>& t_shared_array<char>::operator=(char* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37853
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_resource_cache_data<t_sound>::t_abstract_resource_cache_data<t_sound>(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_abstract_cache_data<t_sound> and destroys the t_data_lock at +8; called by the DONE deleting dtor 3d6fb0; map:37854
VA_CHS_1_1(0x007d6f30, 0x49)
t_abstract_cache_data<t_sound>::~t_abstract_cache_data<t_sound>()
{
    // Body unavailable.
}

// confidence:A; read; stores the t_abstract_resource_cache_data<t_sound> vftables, deletes the t_sound at +0x44; called by the deleting dtor 3d6fd0; map:37855
VA_CHS_1_1(0x007d6ff0, 0xef)
t_abstract_resource_cache_data<t_sound>::~t_abstract_resource_cache_data<t_sound>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37856
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_resource_cache_data<t_sound>::get_load_cost()
{
    // Body unavailable.
}

// name:A; map symbol; map:37857
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_sound>::add_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:37858
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound* t_abstract_resource_cache_data<t_sound>::do_get(t_progress_handler* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of the resource-cache part (+0x10) of t_sound_cache_data: deletes the t_sound at +0x34 of that part and zeroes the pointer; map:37859
VA_CHS_1_1(0x007d6f80, 0x25)
void t_abstract_resource_cache_data<t_sound>::release_memory()
{
    // Body unavailable.
}

// name:A; map symbol; map:37860
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_resource_cache_data<t_sound>::remove_reference()
{
    // Body unavailable.
}

// name:A; map symbol; map:37861
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_abstract_resource_cache_data<t_sound>::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:37862
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_sound_stream>::t_counted_ptr<t_sound_stream>(t_sound_stream* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37863
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_mp3>::t_counted_ptr<t_mp3>(t_mp3* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37864
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mp3* t_counted_ptr<t_mp3>::operator t_mp3*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37865
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mp3* t_counted_ptr<t_mp3>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37866
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_wave>::t_counted_ptr<t_wave>(t_wave* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37867
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_wave* t_counted_ptr<t_wave>::operator t_wave*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37868
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_wave* t_counted_ptr<t_wave>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:37869
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, "t_abstract_cache_data<t_sound>")

// confidence:B; anchor; virtual; map:37870
VA_CHS_1_1_COMPGEN(0x007d6fb0, 0x1e, VECTOR_DELETING_DTOR, "t_abstract_cache_data<t_sound>")

// name:A; map symbol; map:37871
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_sound>")

// confidence:A; read; slot 0 of t_abstract_resource_cache_data<t_sound>, tests bit 0 and calls 3d6ff0; shares its body with map 37871; map:37872
VA_CHS_1_1_COMPGEN(0x007d6fd0, 0x1e, SCALAR_DELETING_DTOR, "t_abstract_resource_cache_data<t_sound>")

// name:A; map symbol; map:37873
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_cache_data<t_sound>::t_abstract_cache_data<t_sound>()
{
    // Body unavailable.
}

// name:A; map symbol; map:37874
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_sound)

// name:A; map symbol; map:37875
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_array<char>::set(char* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:37876
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_shared_array<char>::construct(char* arg_0)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x10 and jumps to 3d6c90; map:37877
VA_CHS_1_1_COMPGEN(0x007d7100, 0x8, VECTOR_DELETING_DTOR, t_sound_cache_data)

// name:A; map symbol; map:37878
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_abstract_resource_cache_data<t_sound>")

// === .rdata (13 symbols) ===

// confidence:A; rtti-name; map:45788
DATA_CHS_1_1_COMPGEN(0x008fa0fc, "const t_wave_disk_stream::`vftable'")

// confidence:A; rtti-name; map:45789
DATA_CHS_1_1_COMPGEN(0x008fa114, "const t_wave::`vftable'{for `t_sound_header'}")

// confidence:B; rtti-order; map:45790
DATA_CHS_1_1_COMPGEN(0x008fa11c, "const t_wave::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45791
DATA_CHS_1_1_COMPGEN(0x008fa130, "const t_abstract_sound::`vftable'{for `t_sound_header'}")

// confidence:B; rtti-order; map:45792
DATA_CHS_1_1_COMPGEN(0x008fa138, "const t_abstract_sound::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45793
DATA_CHS_1_1_COMPGEN(0x008fa14c, "const t_mp3::`vftable'{for `t_sound_header'}")

// confidence:B; rtti-order; map:45794
DATA_CHS_1_1_COMPGEN(0x008fa154, "const t_mp3::`vftable'{for `t_counted_object'}")

// confidence:A; rtti-name; map:45795
DATA_CHS_1_1_COMPGEN(0x008fa184, "const t_sound_cache_data::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:45796
DATA_CHS_1_1_COMPGEN(0x008fa168, "const t_sound_cache_data::`vftable'{for `t_abstract_cache_data<t_sound>'}")

// confidence:A; rtti-name; map:45797
DATA_CHS_1_1_COMPGEN(0x008fa1e8, "const t_mp3_data_stream::`vftable'")

// confidence:A; rtti-name; map:45798
DATA_CHS_1_1_COMPGEN(0x008fa1b4, "const t_abstract_resource_cache_data<t_sound>::`vftable'{for `t_abstract_resource_cache_base'}")

// confidence:B; rtti-order; map:45799
DATA_CHS_1_1_COMPGEN(0x008fa1cc, "const t_abstract_resource_cache_data<t_sound>::`vftable'{for `t_abstract_cache_data<t_sound>'}")

// confidence:A; rtti-name; map:45800
DATA_CHS_1_1_COMPGEN(0x008fa19c, "const t_abstract_cache_data<t_sound>::`vftable'")

// === .rdata$r (38 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_wave_disk_stream@?%C:\work\game\sound_cache.cpp2900830364@@;bcd=52bb60;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56371
DATA_CHS_1_1_COMPGEN(0x0092bb60, "t_wave_disk_stream::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_wave_disk_stream@?%C:\work\game\sound_cache.cpp2900830364@@;vft=4fa0fc;col=52bb98;td=5d1998;chd=52bb88;offset=0;cdOffset=0;validated-hierarchy; map:56372
DATA_CHS_1_1_COMPGEN(0x0092bb78, "t_wave_disk_stream::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_wave_disk_stream@?%C:\work\game\sound_cache.cpp2900830364@@;vft=4fa0fc;col=52bb98;td=5d1998;chd=52bb88;offset=0;cdOffset=0;validated-hierarchy; map:56373
DATA_CHS_1_1_COMPGEN(0x0092bb88, "t_wave_disk_stream::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_wave_disk_stream@?%C:\work\game\sound_cache.cpp2900830364@@;vft=4fa0fc;col=52bb98;td=5d1998;chd=52bb88;offset=0;cdOffset=0;validated-hierarchy; map:56374
DATA_CHS_1_1_COMPGEN(0x0092bb98, "const t_wave_disk_stream::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_wave@?%C:\work\game\sound_cache.cpp2900830364@@;vft=4fa114;col=52bc00;td=5d1a08;chd=52bc78;offset=8;cdOffset=0;validated-hierarchy; map:56375
DATA_CHS_1_1_COMPGEN(0x0092bc00, "const t_wave::`RTTI Complete Object Locator'{for `t_sound_header'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_sound_header@@;bcd=52bc18;pmd=8,-1,0;attributes=0;validated-hierarchy-link; map:56376
DATA_CHS_1_1_COMPGEN(0x0092bc18, "t_sound_header::`RTTI Base Class Descriptor at (8, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_abstract_sound@@;bcd=52bc30;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56377
DATA_CHS_1_1_COMPGEN(0x0092bc30, "t_abstract_sound::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_wave@?%C:\work\game\sound_cache.cpp2900830364@@;bcd=52bc48;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56378
DATA_CHS_1_1_COMPGEN(0x0092bc48, "t_wave::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_wave@?%C:\work\game\sound_cache.cpp2900830364@@;vft=4fa114;col=52bc00;td=5d1a08;chd=52bc78;offset=8;cdOffset=0;validated-hierarchy; map:56379
DATA_CHS_1_1_COMPGEN(0x0092bc60, "t_wave::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_wave@?%C:\work\game\sound_cache.cpp2900830364@@;vft=4fa114;col=52bc00;td=5d1a08;chd=52bc78;offset=8;cdOffset=0;validated-hierarchy; map:56380
DATA_CHS_1_1_COMPGEN(0x0092bc78, "t_wave::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56381
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_wave::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_abstract_sound@@;vft=4fa130;col=52bbb0;td=5d19e8;chd=52bbd8;offset=8;cdOffset=0;validated-hierarchy; map:56382
DATA_CHS_1_1_COMPGEN(0x0092bbb0, "const t_abstract_sound::`RTTI Complete Object Locator'{for `t_sound_header'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_abstract_sound@@;vft=4fa130;col=52bbb0;td=5d19e8;chd=52bbd8;offset=8;cdOffset=0;validated-hierarchy; map:56383
DATA_CHS_1_1_COMPGEN(0x0092bbc8, "t_abstract_sound::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_abstract_sound@@;vft=4fa130;col=52bbb0;td=5d19e8;chd=52bbd8;offset=8;cdOffset=0;validated-hierarchy; map:56384
DATA_CHS_1_1_COMPGEN(0x0092bbd8, "t_abstract_sound::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56385
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_sound::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_mp3@?%C:\work\game\sound_cache.cpp2900830364@@;vft=4fa14c;col=52bca0;td=5d1a50;chd=52bce8;offset=8;cdOffset=0;validated-hierarchy; map:56386
DATA_CHS_1_1_COMPGEN(0x0092bca0, "const t_mp3::`RTTI Complete Object Locator'{for `t_sound_header'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mp3@?%C:\work\game\sound_cache.cpp2900830364@@;bcd=52bcb8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56387
DATA_CHS_1_1_COMPGEN(0x0092bcb8, "t_mp3::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mp3@?%C:\work\game\sound_cache.cpp2900830364@@;vft=4fa14c;col=52bca0;td=5d1a50;chd=52bce8;offset=8;cdOffset=0;validated-hierarchy; map:56388
DATA_CHS_1_1_COMPGEN(0x0092bcd0, "t_mp3::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mp3@?%C:\work\game\sound_cache.cpp2900830364@@;vft=4fa14c;col=52bca0;td=5d1a50;chd=52bce8;offset=8;cdOffset=0;validated-hierarchy; map:56389
DATA_CHS_1_1_COMPGEN(0x0092bce8, "t_mp3::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56390
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_mp3::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_sound_cache_data@?%C:\work\game\sound_cache.cpp2900830364@@;vft=4fa184;col=52bd50;td=5d1b08;chd=52bdd8;offset=16;cdOffset=0;validated-hierarchy; map:56391
DATA_CHS_1_1_COMPGEN(0x0092bd50, "const t_sound_cache_data::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_cache_data@Vt_sound@@@@;bcd=52bd68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56392
DATA_CHS_1_1_COMPGEN(0x0092bd68, "t_abstract_cache_data<t_sound>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_resource_cache_data@Vt_sound@@@@;bcd=52bd80;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56393
DATA_CHS_1_1_COMPGEN(0x0092bd80, "t_abstract_resource_cache_data<t_sound>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_sound_cache_data@?%C:\work\game\sound_cache.cpp2900830364@@;bcd=52bd98;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56394
DATA_CHS_1_1_COMPGEN(0x0092bd98, "t_sound_cache_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_sound_cache_data@?%C:\work\game\sound_cache.cpp2900830364@@;vft=4fa184;col=52bd50;td=5d1b08;chd=52bdd8;offset=16;cdOffset=0;validated-hierarchy; map:56395
DATA_CHS_1_1_COMPGEN(0x0092bdb0, "t_sound_cache_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_sound_cache_data@?%C:\work\game\sound_cache.cpp2900830364@@;vft=4fa184;col=52bd50;td=5d1b08;chd=52bdd8;offset=16;cdOffset=0;validated-hierarchy; map:56396
DATA_CHS_1_1_COMPGEN(0x0092bdd8, "t_sound_cache_data::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56397
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_sound_cache_data::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_sound>'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mp3_data_stream@?%C:\work\game\sound_cache.cpp2900830364@@;bcd=52be68;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:56398
DATA_CHS_1_1_COMPGEN(0x0092be68, "t_mp3_data_stream::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mp3_data_stream@?%C:\work\game\sound_cache.cpp2900830364@@;vft=4fa1e8;col=52bea0;td=5d1b58;chd=52be90;offset=0;cdOffset=0;validated-hierarchy; map:56399
DATA_CHS_1_1_COMPGEN(0x0092be80, "t_mp3_data_stream::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mp3_data_stream@?%C:\work\game\sound_cache.cpp2900830364@@;vft=4fa1e8;col=52bea0;td=5d1b58;chd=52be90;offset=0;cdOffset=0;validated-hierarchy; map:56400
DATA_CHS_1_1_COMPGEN(0x0092be90, "t_mp3_data_stream::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_mp3_data_stream@?%C:\work\game\sound_cache.cpp2900830364@@;vft=4fa1e8;col=52bea0;td=5d1b58;chd=52be90;offset=0;cdOffset=0;validated-hierarchy; map:56401
DATA_CHS_1_1_COMPGEN(0x0092bea0, "const t_mp3_data_stream::`RTTI Complete Object Locator'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_sound@@@@;vft=4fa1b4;col=52be00;td=5d1ac8;chd=52be40;offset=16;cdOffset=0;validated-hierarchy; map:56402
DATA_CHS_1_1_COMPGEN(0x0092be00, "const t_abstract_resource_cache_data<t_sound>::`RTTI Complete Object Locator'{for `t_abstract_resource_cache_base'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_sound@@@@;vft=4fa1b4;col=52be00;td=5d1ac8;chd=52be40;offset=16;cdOffset=0;validated-hierarchy; map:56403
DATA_CHS_1_1_COMPGEN(0x0092be18, "t_abstract_resource_cache_data<t_sound>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_resource_cache_data@Vt_sound@@@@;vft=4fa1b4;col=52be00;td=5d1ac8;chd=52be40;offset=16;cdOffset=0;validated-hierarchy; map:56404
DATA_CHS_1_1_COMPGEN(0x0092be40, "t_abstract_resource_cache_data<t_sound>::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:56405
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_abstract_resource_cache_data<t_sound>::`RTTI Complete Object Locator'{for `t_abstract_cache_data<t_sound>'}")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_sound@@@@;vft=4fa19c;col=52bd38;td=5d1a90;chd=52bd28;offset=0;cdOffset=0;validated-hierarchy; map:56406
DATA_CHS_1_1_COMPGEN(0x0092bd10, "t_abstract_cache_data<t_sound>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_sound@@@@;vft=4fa19c;col=52bd38;td=5d1a90;chd=52bd28;offset=0;cdOffset=0;validated-hierarchy; map:56407
DATA_CHS_1_1_COMPGEN(0x0092bd28, "t_abstract_cache_data<t_sound>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_cache_data@Vt_sound@@@@;vft=4fa19c;col=52bd38;td=5d1a90;chd=52bd28;offset=0;cdOffset=0;validated-hierarchy; map:56408
DATA_CHS_1_1_COMPGEN(0x0092bd38, "const t_abstract_cache_data<t_sound>::`RTTI Complete Object Locator'")

// === .data (8 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_wave_disk_stream@?%C:\work\game\sound_cache.cpp2900830364@@;td=5d1998;validated-header; map:59570
DATA_CHS_1_1_COMPGEN(0x009d1998, "t_wave_disk_stream `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_abstract_sound@@;td=5d19e8;validated-header; map:59571
DATA_CHS_1_1_COMPGEN(0x009d19e8, "t_abstract_sound `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_wave@?%C:\work\game\sound_cache.cpp2900830364@@;td=5d1a08;validated-header; map:59572
DATA_CHS_1_1_COMPGEN(0x009d1a08, "t_wave `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_mp3@?%C:\work\game\sound_cache.cpp2900830364@@;td=5d1a50;validated-header; map:59573
DATA_CHS_1_1_COMPGEN(0x009d1a50, "t_mp3 `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_cache_data@Vt_sound@@@@;td=5d1a90;validated-header; map:59574
DATA_CHS_1_1_COMPGEN(0x009d1a90, "t_abstract_cache_data<t_sound> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_resource_cache_data@Vt_sound@@@@;td=5d1ac8;validated-header; map:59575
DATA_CHS_1_1_COMPGEN(0x009d1ac8, "t_abstract_resource_cache_data<t_sound> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_sound_cache_data@?%C:\work\game\sound_cache.cpp2900830364@@;td=5d1b08;validated-header; map:59576
DATA_CHS_1_1_COMPGEN(0x009d1b08, "t_sound_cache_data `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_mp3_data_stream@?%C:\work\game\sound_cache.cpp2900830364@@;td=5d1b58;validated-header; map:59577
DATA_CHS_1_1_COMPGEN(0x009d1b58, "t_mp3_data_stream `RTTI Type Descriptor'")
