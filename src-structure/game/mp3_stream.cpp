// mp3_stream.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\mp3_stream.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 26/57 (A:24 B:2 C:0); unaccounted 31; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (23 symbols) ===

// confidence:A; read; stores vftable t_mp3_data and returns; ~t_mp3_data_stream calls it on its base; map:30355
VA_CHS_1_1(0x00735bd0, 0x7)
t_mp3_data::~t_mp3_data()
{
    // Body unavailable.
}

// name:A; map symbol; map:30356
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mp3_stream::initialize_miles()
{
    // Body unavailable.
}

// name:A; map symbol; map:30357
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_mp3_stream::is_asi_active()
{
    // Body unavailable.
}

// confidence:A; read; clears a09119, the flag set after RIB_request_interface that ~t_mp3_stream tests, and jumps to AIL_shutdown; the miles flag a0911a stays set, so not shutdown_miles; map:30358
VA_CHS_1_1(0x00735c00, 0xd)
void t_mp3_stream::shutdown_asi_interface()
{
    // Body unavailable.
}

// name:A; map symbol; map:30359
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_mp3_stream::is_miles_active()
{
    // Body unavailable.
}

// name:A; map symbol; map:30360
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_mp3_stream::shutdown_miles()
{
    // Body unavailable.
}

// confidence:A; read; stdcall with four arguments: returns 0 when the offset is not 0 or -1, else calls slot 1 (read) of the data at stream +8 with buffer and size; map:30361
VA_CHS_1_1(0x00735c10, 0x2b)
long __stdcall t_mp3_stream::stream_callback(unsigned long arg_0, void* arg_1, long arg_2, long arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:30362
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_mp3_stream::intitialize_asi_interface()
{
    // Body unavailable.
}

// name:A; map symbol; map:30363
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_mp3_stream::get_mp3_stream(t_mp3_stream* arg_0, t_sound_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_mp3_stream and the data at +8, starts Miles and the ASI codec once, opens the stream with stream_callback and sets its header properties; map:30364
VA_CHS_1_1(0x00735c40, 0x16a)
t_mp3_stream::t_mp3_stream(t_mp3_data* arg_0, t_sound_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; stores vftable t_mp3_stream, closes the ASI stream at +0xc when the interface is active and deletes the data at +8; map:30365
VA_CHS_1_1(0x00735dd0, 0x6b)
t_mp3_stream::~t_mp3_stream()
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:30366
VA_CHS_1_1(0x00735e40, 0x2a)
int t_mp3_stream::read(void* arg_0, unsigned long arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:30367
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_mp3_data)

// confidence:A; read; slot 0 of t_mp3_data: stores vftable t_mp3_data, tests bit 0 and frees; shares its body with map 30367; map:30368
VA_CHS_1_1_COMPGEN(0x00735be0, 0x20, VECTOR_DELETING_DTOR, t_mp3_data)

// name:A; map symbol; map:30369
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_mp3_stream)

// confidence:B; anchor; virtual; map:30370
VA_CHS_1_1_COMPGEN(0x00735db0, 0x1e, VECTOR_DELETING_DTOR, t_mp3_stream)

// name:A; map symbol; map:30371
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound_stream::t_sound_stream()
{
    // Body unavailable.
}

// name:A; map symbol; map:30372
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_sound_stream::~t_sound_stream()
{
    // Body unavailable.
}

// name:A; map symbol; map:30373
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_sound_stream)

// name:A; map symbol; map:30374
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_sound_stream)

// name:A; map symbol; map:30375
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_mp3_data>::t_owned_ptr<t_mp3_data>(t_mp3_data* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30376
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_owned_ptr<t_mp3_data>::~t_owned_ptr<t_mp3_data>()
{
    // Body unavailable.
}

// name:A; map symbol; map:30377
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_mp3_data* t_owned_ptr<t_mp3_data>::operator->() const
{
    // Body unavailable.
}

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:44884
DATA_CHS_1_1_COMPGEN(0x008f30c8, "const t_mp3_data::`vftable'")

// confidence:A; rtti-name; map:44885
DATA_CHS_1_1_COMPGEN(0x008f30d4, "const t_mp3_stream::`vftable'")

// confidence:A; rtti-name; map:44886
DATA_CHS_1_1_COMPGEN(0x008fa108, "const t_sound_stream::`vftable'")

// === .rdata$r (12 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mp3_data@@;bcd=51fe10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53506
DATA_CHS_1_1_COMPGEN(0x0091fe10, "t_mp3_data::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mp3_data@@;vft=4f30c8;col=51fe40;td=5c4800;chd=51fe30;offset=0;cdOffset=0;validated-hierarchy; map:53507
DATA_CHS_1_1_COMPGEN(0x0091fe28, "t_mp3_data::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mp3_data@@;vft=4f30c8;col=51fe40;td=5c4800;chd=51fe30;offset=0;cdOffset=0;validated-hierarchy; map:53508
DATA_CHS_1_1_COMPGEN(0x0091fe30, "t_mp3_data::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_mp3_data@@;vft=4f30c8;col=51fe40;td=5c4800;chd=51fe30;offset=0;cdOffset=0;validated-hierarchy; map:53509
DATA_CHS_1_1_COMPGEN(0x0091fe40, "const t_mp3_data::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_sound_stream@@;bcd=51fe58;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53510
DATA_CHS_1_1_COMPGEN(0x0091fe58, "t_sound_stream::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_mp3_stream@@;bcd=51fe70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53511
DATA_CHS_1_1_COMPGEN(0x0091fe70, "t_mp3_stream::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_mp3_stream@@;vft=4f30d4;col=51fea8;td=5c4890;chd=51fe98;offset=0;cdOffset=0;validated-hierarchy; map:53512
DATA_CHS_1_1_COMPGEN(0x0091fe88, "t_mp3_stream::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_mp3_stream@@;vft=4f30d4;col=51fea8;td=5c4890;chd=51fe98;offset=0;cdOffset=0;validated-hierarchy; map:53513
DATA_CHS_1_1_COMPGEN(0x0091fe98, "t_mp3_stream::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_mp3_stream@@;vft=4f30d4;col=51fea8;td=5c4890;chd=51fe98;offset=0;cdOffset=0;validated-hierarchy; map:53514
DATA_CHS_1_1_COMPGEN(0x0091fea8, "const t_mp3_stream::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_sound_stream@@;vft=4fa108;col=52bb48;td=5c4870;chd=52bb38;offset=0;cdOffset=0;validated-hierarchy; map:53515
DATA_CHS_1_1_COMPGEN(0x0092bb28, "t_sound_stream::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_sound_stream@@;vft=4fa108;col=52bb48;td=5c4870;chd=52bb38;offset=0;cdOffset=0;validated-hierarchy; map:53516
DATA_CHS_1_1_COMPGEN(0x0092bb38, "t_sound_stream::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_sound_stream@@;vft=4fa108;col=52bb48;td=5c4870;chd=52bb38;offset=0;cdOffset=0;validated-hierarchy; map:53517
DATA_CHS_1_1_COMPGEN(0x0092bb48, "const t_sound_stream::`RTTI Complete Object Locator'")

// === .data (5 symbols) ===

// name:A; map symbol; map:58864
DATA_CHS_1_1(UNACCOUNTED)
// RIB_INTERFACE_ENTRY*ASICODEC

// name:A; map symbol; map:58865
DATA_CHS_1_1(UNACCOUNTED)
// RIB_INTERFACE_ENTRY*miles_function_table

// confidence:A; rtti-type-name; type-name=.?AVt_mp3_data@@;td=5c4800;validated-header; map:58866
DATA_CHS_1_1_COMPGEN(0x009c4800, "t_mp3_data `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_sound_stream@@;td=5c4870;validated-header; map:58867
DATA_CHS_1_1_COMPGEN(0x009c4870, "t_sound_stream `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_mp3_stream@@;td=5c4890;validated-header; map:58868
DATA_CHS_1_1_COMPGEN(0x009c4890, "t_mp3_stream `RTTI Type Descriptor'")

// === .bss (14 symbols) ===

// name:A; map symbol; map:60292
DATA_CHS_1_1(UNACCOUNTED)
// long (__stdcall*ASI_stream_open)(unsigned long, long (__stdcall*)(unsigned long, void*, long, long), unsigned long)

namespace {

// name:A; map symbol; map:60293
DATA_CHS_1_1(UNACCOUNTED)
unsigned long mp3_decoder; // Initial value unavailable.

// name:A; map symbol; map:60294
DATA_CHS_1_1(UNACCOUNTED)
unsigned long request_layer_function; // Initial value unavailable.

} // anonymous namespace

// name:A; map symbol; map:60295
DATA_CHS_1_1(UNACCOUNTED)
// long (__stdcall*ASI_stream_seek)(long, long)

// name:A; map symbol; map:60296
DATA_CHS_1_1(UNACCOUNTED)
// char* (__stdcall*ASI_error)(void)

namespace {

// name:A; map symbol; map:60297
DATA_CHS_1_1(UNACCOUNTED)
unsigned long request_sample_bits_function; // Initial value unavailable.

// name:A; map symbol; map:60298
DATA_CHS_1_1(UNACCOUNTED)
unsigned long request_rate_function; // Initial value unavailable.

} // anonymous namespace

// name:A; map symbol; map:60299
DATA_CHS_1_1(UNACCOUNTED)
// long (__stdcall*ASI_stream_set_preference)(long, unsigned long, void const*)

// name:A; map symbol; map:60300
DATA_CHS_1_1(UNACCOUNTED)
// long (__stdcall*ASI_stream_process)(long, void*, long)

// name:A; map symbol; map:60301
DATA_CHS_1_1(UNACCOUNTED)
// long (__stdcall*ASI_stream_close)(long)

// name:A; map symbol; map:60302
DATA_CHS_1_1(UNACCOUNTED)
// long (__stdcall*ASI_stream_attribute)(long, unsigned long)

namespace {

// name:A; map symbol; map:60303
DATA_CHS_1_1(UNACCOUNTED)
unsigned long request_channels_function; // Initial value unavailable.

} // anonymous namespace

// name:A; map symbol; map:60304
DATA_CHS_1_1(UNACCOUNTED)
bool t_mp3_stream::g_Miles_is_initialized; // Initial value unavailable.

// name:A; map symbol; map:60305
DATA_CHS_1_1(UNACCOUNTED)
bool t_mp3_stream::g_ASI_is_intitalized; // Initial value unavailable.
