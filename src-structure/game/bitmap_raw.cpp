// bitmap_raw.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\bitmap_raw.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 35/59 (A:32 B:3 C:0); unaccounted 24; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (32 symbols) ===

// confidence:A; read; zeroes +4..+0x10 and stores vftable t_bitmap_raw_24; map:18282
VA_CHS_1_1(0x00580de0, 0x17)
t_bitmap_raw_24::t_bitmap_raw_24()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor of t_bitmap_raw_24 and for the local raw bitmap in the cache data do_read; frees +0x10, steps down to the t_pixel_24 bitmap vftables; map:18283
VA_CHS_1_1(0x00580e20, 0x1d)
t_bitmap_raw_24::~t_bitmap_raw_24()
{
    // Body unavailable.
}

// confidence:A; read; reads four 4-byte values through streambuf slot +0x18, allocates width*height*3 bytes, reads them, sets size and a pitch of width*3; map:18284
VA_CHS_1_1(0x00580e40, 0x135)
bool t_bitmap_raw_24::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:18285
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_bitmap_raw_24::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18286
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_bitmap_raw_24::init(int arg_0, int arg_1, t_memory_bitmap<t_pixel_32>& arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:18287
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_bitmap_raw_16::t_bitmap_raw_16()
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_bitmap_raw_16, allocates width*height*2 and packs each 3-byte pixel of the raw_24 argument into 16 bits; map:18288
VA_CHS_1_1(0x00580fa0, 0x12d)
t_bitmap_raw_16::t_bitmap_raw_16(t_bitmap_raw_24 const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor of t_bitmap_raw_16; frees +0x10, steps down to the ushort bitmap vftables; map:18289
VA_CHS_1_1(0x005810d0, 0x1d)
t_bitmap_raw_16::~t_bitmap_raw_16()
{
    // Body unavailable.
}

// confidence:A; read; ret 28 = rect, surface and point; forwards this, the rect and the point to the surface draw at afb0; called from t_bitmap_raw_window::paint; map:18290
VA_CHS_1_1(0x005810f0, 0x16)
void t_bitmap_raw_16::draw_to(
    t_screen_rect arg_0,
    t_abstract_bitmap<unsigned short>& arg_1,
    t_screen_point arg_2
) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:68947; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00581150, 0x20, STATIC_INIT_DISPATCH, bitmap_raw)

// name:A; map symbol; map:18291
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_bitmap_raw_24)

// confidence:B; anchor; virtual; map:18292
VA_CHS_1_1_COMPGEN(0x00580e00, 0x1e, SCALAR_DELETING_DTOR, t_bitmap_raw_24)

// name:A; map symbol; map:18293
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_bitmap_raw_16)

// confidence:B; anchor; virtual; map:18294
VA_CHS_1_1_COMPGEN(0x00580f80, 0x1e, SCALAR_DELETING_DTOR, t_bitmap_raw_16)

// name:A; map symbol; map:18295
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_24 const* t_abstract_bitmap<t_pixel_24>::get_data_ptr() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18296
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_bitmap<t_pixel_24>::get_height() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18297
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_abstract_bitmap<t_pixel_24>::get_width() const
{
    // Body unavailable.
}

// name:A; map symbol; map:18298
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_24* t_abstract_bitmap<t_pixel_24>::advance_line(t_pixel_24* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18299
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_24 const* t_abstract_bitmap<t_pixel_24>::advance_line(t_pixel_24 const* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18300
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_24 const* t_abstract_bitmap<t_pixel_24>::advance_line(t_pixel_24 const* arg_0, int arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18301
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_32 const* t_abstract_bitmap<t_pixel_32>::advance_line(t_pixel_32 const* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:18302
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_24 const* t_abstract_bitmap<t_pixel_24>::byte_increment(t_pixel_24 const* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:18303
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_pixel_32 const* t_abstract_bitmap<t_pixel_32>::byte_increment(t_pixel_32 const* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:18304
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_abstract_bitmap<t_pixel_24>::init(int arg_0, int arg_1, int arg_2, t_pixel_24* arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:18305
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_memory_bitmap<t_pixel_24>::t_memory_bitmap<t_pixel_24>()
{
    // Body unavailable.
}

// confidence:A; read; called by the deleting dtor of t_memory_bitmap<t_pixel_24>; stores that vftable, frees +0x10, then the abstract bitmap vftable; map:18306
VA_CHS_1_1(0x00581130, 0x1d)
t_memory_bitmap<t_pixel_24>::~t_memory_bitmap<t_pixel_24>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18307
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_bitmap<t_pixel_24>::~t_abstract_bitmap<t_pixel_24>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18308
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_memory_bitmap<t_pixel_24>::init(int arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:18309
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_memory_bitmap<unsigned short>::t_memory_bitmap<unsigned short>()
{
    // Body unavailable.
}

// name:A; map symbol; map:18310
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, "t_memory_bitmap<t_pixel_24>")

// confidence:A; read; calls ~t_memory_bitmap<t_pixel_24> 181130, tests bit 0, frees; slot 0 of that class; shares its body with map 18310; map:18311
VA_CHS_1_1_COMPGEN(0x00581110, 0x1e, SCALAR_DELETING_DTOR, "t_memory_bitmap<t_pixel_24>")

// name:A; map symbol; map:18312
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_abstract_bitmap<t_pixel_24>::t_abstract_bitmap<t_pixel_24>()
{
    // Body unavailable.
}

// === .rdata (6 symbols) ===

// name:A; map symbol; map:43753
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_bitmap_raw_24>::prefix; // Initial value unavailable.

// name:A; map symbol; map:43754
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_bitmap_raw_24>::extension; // Initial value unavailable.

// confidence:A; rtti-name; map:43755
DATA_CHS_1_1_COMPGEN(0x008e4bbc, "const t_bitmap_raw_24::`vftable'")

// confidence:A; rtti-name; map:43756
DATA_CHS_1_1_COMPGEN(0x008e4bd4, "const t_bitmap_raw_16::`vftable'")

// confidence:A; rtti-name; map:43757
DATA_CHS_1_1_COMPGEN(0x008e4bcc, "const t_memory_bitmap<t_pixel_24>::`vftable'")

// confidence:A; rtti-name; map:43758
DATA_CHS_1_1_COMPGEN(0x008e4bc4, "const t_abstract_bitmap<t_pixel_24>::`vftable'")

// === .rdata$r (16 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_abstract_bitmap@Ut_pixel_24@@@@;bcd=50fae0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50269
DATA_CHS_1_1_COMPGEN(0x0090fae0, "t_abstract_bitmap<t_pixel_24>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_memory_bitmap@Ut_pixel_24@@@@;bcd=50faf8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50270
DATA_CHS_1_1_COMPGEN(0x0090faf8, "t_memory_bitmap<t_pixel_24>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bitmap_raw_24@@;bcd=50fb10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50271
DATA_CHS_1_1_COMPGEN(0x0090fb10, "t_bitmap_raw_24::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bitmap_raw_24@@;vft=4e4bbc;col=50fb50;td=5aeb18;chd=50fb40;offset=0;cdOffset=0;validated-hierarchy; map:50272
DATA_CHS_1_1_COMPGEN(0x0090fb28, "t_bitmap_raw_24::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bitmap_raw_24@@;vft=4e4bbc;col=50fb50;td=5aeb18;chd=50fb40;offset=0;cdOffset=0;validated-hierarchy; map:50273
DATA_CHS_1_1_COMPGEN(0x0090fb40, "t_bitmap_raw_24::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_bitmap_raw_24@@;vft=4e4bbc;col=50fb50;td=5aeb18;chd=50fb40;offset=0;cdOffset=0;validated-hierarchy; map:50274
DATA_CHS_1_1_COMPGEN(0x0090fb50, "const t_bitmap_raw_24::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_bitmap_raw_16@@;bcd=50fbd8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:50275
DATA_CHS_1_1_COMPGEN(0x0090fbd8, "t_bitmap_raw_16::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_bitmap_raw_16@@;vft=4e4bd4;col=50fc18;td=5aeb38;chd=50fc08;offset=0;cdOffset=0;validated-hierarchy; map:50276
DATA_CHS_1_1_COMPGEN(0x0090fbf0, "t_bitmap_raw_16::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_bitmap_raw_16@@;vft=4e4bd4;col=50fc18;td=5aeb38;chd=50fc08;offset=0;cdOffset=0;validated-hierarchy; map:50277
DATA_CHS_1_1_COMPGEN(0x0090fc08, "t_bitmap_raw_16::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_bitmap_raw_16@@;vft=4e4bd4;col=50fc18;td=5aeb38;chd=50fc08;offset=0;cdOffset=0;validated-hierarchy; map:50278
DATA_CHS_1_1_COMPGEN(0x0090fc18, "const t_bitmap_raw_16::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_memory_bitmap@Ut_pixel_24@@@@;vft=4e4bcc;col=50fbc0;td=5aeae8;chd=50fbb0;offset=0;cdOffset=0;validated-hierarchy; map:50279
DATA_CHS_1_1_COMPGEN(0x0090fba0, "t_memory_bitmap<t_pixel_24>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_memory_bitmap@Ut_pixel_24@@@@;vft=4e4bcc;col=50fbc0;td=5aeae8;chd=50fbb0;offset=0;cdOffset=0;validated-hierarchy; map:50280
DATA_CHS_1_1_COMPGEN(0x0090fbb0, "t_memory_bitmap<t_pixel_24>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_memory_bitmap@Ut_pixel_24@@@@;vft=4e4bcc;col=50fbc0;td=5aeae8;chd=50fbb0;offset=0;cdOffset=0;validated-hierarchy; map:50281
DATA_CHS_1_1_COMPGEN(0x0090fbc0, "const t_memory_bitmap<t_pixel_24>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_abstract_bitmap@Ut_pixel_24@@@@;vft=4e4bc4;col=50fb88;td=5aeab8;chd=50fb78;offset=0;cdOffset=0;validated-hierarchy; map:50282
DATA_CHS_1_1_COMPGEN(0x0090fb68, "t_abstract_bitmap<t_pixel_24>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_abstract_bitmap@Ut_pixel_24@@@@;vft=4e4bc4;col=50fb88;td=5aeab8;chd=50fb78;offset=0;cdOffset=0;validated-hierarchy; map:50283
DATA_CHS_1_1_COMPGEN(0x0090fb78, "t_abstract_bitmap<t_pixel_24>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_abstract_bitmap@Ut_pixel_24@@@@;vft=4e4bc4;col=50fb88;td=5aeab8;chd=50fb78;offset=0;cdOffset=0;validated-hierarchy; map:50284
DATA_CHS_1_1_COMPGEN(0x0090fb88, "const t_abstract_bitmap<t_pixel_24>::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

namespace {

// name:A; map symbol; map:58082
DATA_CHS_1_1(UNACCOUNTED)
unsigned short k_bitmap_24_version; // Initial value unavailable.

} // anonymous namespace

// confidence:A; rtti-type-name; type-name=.?AV?$t_abstract_bitmap@Ut_pixel_24@@@@;td=5aeab8;validated-header; map:58083
DATA_CHS_1_1_COMPGEN(0x009aeab8, "t_abstract_bitmap<t_pixel_24> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_memory_bitmap@Ut_pixel_24@@@@;td=5aeae8;validated-header; map:58084
DATA_CHS_1_1_COMPGEN(0x009aeae8, "t_memory_bitmap<t_pixel_24> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_bitmap_raw_24@@;td=5aeb18;validated-header; map:58085
DATA_CHS_1_1_COMPGEN(0x009aeb18, "t_bitmap_raw_24 `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_bitmap_raw_16@@;td=5aeb38;validated-header; map:58086
DATA_CHS_1_1_COMPGEN(0x009aeb38, "t_bitmap_raw_16 `RTTI Type Descriptor'")
