// adventure_events_base.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 28/60 (A:23 B:4 C:1); unaccounted 32; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (51 symbols) ===

// confidence:C; dyninit-init; owner-conf-C; map:70633; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00492ea0, 0x15, STATIC_INIT_DISPATCH, "adventure_events_base#1")

// name:C; dyninit; see ledger; map:70634
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adventure_events_base#1")

// confidence:A; read; news a t_memory_buffer_counted, wraps a deflate filter, writes the header and calls t_adventure_map::write_adventure_object on the object; map:8239
VA_CHS_1_1(0x00492ec0, 0x1ba)
t_counted_ptr<t_memory_buffer_counted> t_adventure_event_functions::create_event_buffer(
    t_adventure_object* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; same buffer and deflate set-up as create_event_buffer but calls the object's virtual +0xa0 (write state); map:8240
VA_CHS_1_1(0x00493130, 0x1a6)
t_counted_ptr<t_memory_buffer_counted> t_adventure_event_functions::create_state_cahce_buffer(
    t_adventure_object* arg_0
)
{
    // Body unavailable.
}

// confidence:A; read; inflate filter on the buffer, casts to t_army and t_stationary_adventure_object, on_move_begin, virtual +0xa4 (read state), on_move_end; map:8241
VA_CHS_1_1(0x004932e0, 0x29e)
void t_adventure_event_functions::read_object_from_state_cache(
    t_adventure_object* arg_0,
    t_counted_ptr<t_memory_buffer_counted> arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; resets the buffer, inflate filter, calls t_adventure_map::read_and_place_adventure_object; map:8242
VA_CHS_1_1(0x00493590, 0xfd)
t_adventure_object* t_adventure_event_functions::create_and_place_adv_object(
    t_adventure_map* arg_0,
    t_counted_ptr<t_memory_buffer_counted> arg_1,
    t_saved_game_header const& arg_2
)
{
    // Body unavailable.
}

// confidence:A; read; builds t_counted_object and the cache refrence at +8, stores the base vftables and the event type argument at +0x20; map:8243
VA_CHS_1_1(0x00493690, 0x77)
t_adventure_event_base::t_adventure_event_base(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; get_adventure_object_with_gid(+0x24) then t_adventure_object::attach_event_to_state_cache, returns bool; map:8244
VA_CHS_1_1(0x004937a0, 0x2e)
bool t_adventure_event_base::attach_event_to_cache(t_adventure_map* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:8245
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_event_base::cancel_event()
{
    // Body unavailable.
}

// name:A; map symbol; map:8246
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_event_base::execute_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:8247
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_event_base::undo_event(t_adventure_map* arg_0, t_saved_game_header const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of all event vftables: sets the finished byte +0x28, calls the handler at +0x18, returns true; map:8248
VA_CHS_1_1(0x004937d0, 0x1a)
bool t_adventure_event_base::finished()
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of all event vftables: returns the valid byte at +0x29; map:8249
VA_CHS_1_1(0x004937f0, 0x4)
bool t_adventure_event_base::is_valid()
{
    // Body unavailable.
}

// name:A; map symbol; map:8250
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adventure_event_base::get_team_turn_on()
{
    // Body unavailable.
}

// confidence:A; read; slot 5: reads the global id to +0x24, an int to +0x2c and, for version above 0x1a, +0x1c; map:8251
VA_CHS_1_1(0x00493800, 0x8c)
bool t_adventure_event_base::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:8252
VA_CHS_1_1(0x00493890, 0x73)
bool t_adventure_event_base::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 8: if not finished and the end time +0x30 has passed, calls virtual slot 3 (finished); map:8253
VA_CHS_1_1(0x00493910, 0x1d)
void t_adventure_event_base::update()
{
    // Body unavailable.
}

// name:A; map symbol; map:8254
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_adventure_event_base::get_event_type()
{
    // Body unavailable.
}

// confidence:A; read; copies the counted handler of the argument into +0x18 with add reference and release; map:8255
VA_CHS_1_1(0x00493930, 0x2f)
void t_adventure_event_base::set_handler(t_handler_1<t_adventure_event_base*> const& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:70635; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00493960, 0x20)
// adventure_events_base$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:70637; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00493980, 0x5c)
// adventure_events_base$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70638
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_base$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70639
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_base$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:70640
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adventure_events_base$tatexit4
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:8256
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_memory_buffer_counted>::~t_counted_ptr<t_memory_buffer_counted>()
{
    // Body unavailable.
}

// confidence:A; read; zeroes the string +8, the campaign reference +0x1c and the string +0x20, the t_saved_game_header layout; read_directory calls it on +0x18 of its local t_file_dialog_data; map:8257
VA_CHS_1_1(0x00676290, 0x2a)
t_saved_game_header::t_saved_game_header()
{
    // Body unavailable.
}

// name:A; map symbol; map:8258
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_ref::t_campaign_file_ref()
{
    // Body unavailable.
}

// confidence:A; read; releases strings at +8 and +0x20 and the counted pointer at +0x1c of a stack t_saved_game_header; map:8259
VA_CHS_1_1(0x00493080, 0xa5)
t_saved_game_header::~t_saved_game_header()
{
    // Body unavailable.
}

// name:A; map symbol; map:8260
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_campaign_file_ref::~t_campaign_file_ref()
{
    // Body unavailable.
}

// name:A; map symbol; map:8261
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_campaign_file_ref_body>::~t_counted_ptr<t_campaign_file_ref_body>()
{
    // Body unavailable.
}

// name:A; map symbol; map:8262
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_float_object::t_float_object(t_adventure_object* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; loads the object pointer held in the local and jumps to t_adventure_object::on_move_end; unwound as a local by read_object_from_state_cache; map:8263
VA_CHS_1_1(0x00493580, 0x7)
t_float_object::~t_float_object()
{
    // Body unavailable.
}

// name:A; map symbol; map:8264
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adventure_event_base)

// confidence:A; read; calls ~t_adventure_event_base then operator delete if bit 0; slot 0 of the base vftable; shares its body with map 8264; map:8265
VA_CHS_1_1_COMPGEN(0x00493710, 0x1e, VECTOR_DELETING_DTOR, t_adventure_event_base)

// confidence:A; read; releases the counted handler at +0x18, destroys the cache refrence at +8, resets to the t_counted_object vftable; called by the base deleting dtor; map:8266
VA_CHS_1_1(0x00493730, 0x68)
t_adventure_event_base::~t_adventure_event_base()
{
    // Body unavailable.
}

// name:A; map symbol; map:8267
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_adventure_event_base*>::~t_handler_1<t_adventure_event_base*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:8268
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_adventure_event_base*>>::~t_counted_ptr<t_handler_base_1<t_adventure_event_base*>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:8269
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_adventure_event_base*>& t_handler_1<t_adventure_event_base*>::operator=(
    t_handler_1<t_adventure_event_base*> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:8270
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_1<t_adventure_event_base*>::t_handler_1<t_adventure_event_base*>()
{
    // Body unavailable.
}

// name:A; map symbol; map:8271
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_handler_1<t_adventure_event_base*>::operator()(t_adventure_event_base* arg_0) const
{
    // Body unavailable.
}

// name:A; map symbol; map:8272
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_memory_buffer_counted>::t_counted_ptr<t_memory_buffer_counted>(
    t_counted_ptr<t_memory_buffer_counted> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:8273
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_memory_buffer_counted>::t_counted_ptr<t_memory_buffer_counted>(t_memory_buffer_counted* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:8274
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_memory_buffer_counted* t_counted_ptr<t_memory_buffer_counted>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:8275
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_memory_buffer_counted& t_counted_ptr<t_memory_buffer_counted>::operator*() const
{
    // Body unavailable.
}

// name:A; map symbol; map:8276
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_adventure_event_base*>>::t_counted_ptr<t_handler_base_1<t_adventure_event_base*>>(

)
{
    // Body unavailable.
}

// name:A; map symbol; map:8277
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_handler_base_1<t_adventure_event_base*>>& t_counted_ptr<t_handler_base_1<t_adventure_event_base*>>::operator=(
    t_counted_ptr<t_handler_base_1<t_adventure_event_base*>> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:8278
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_handler_base_1<t_adventure_event_base*>& t_counted_ptr<t_handler_base_1<t_adventure_event_base*>>::operator*(

) const
{
    // Body unavailable.
}

// name:A; map symbol; map:8279
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_campaign_file_ref_body>::t_counted_ptr<t_campaign_file_ref_body>()
{
    // Body unavailable.
}

// name:A; map symbol; map:8280
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int get(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:8281
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void put(std::basic_streambuf<char, std::char_traits<char>>& arg_0, unsigned int const& arg_1)
{
    // Body unavailable.
}

// confidence:A; thunk; adjusts this by 0x8 and jumps to 93710; map:8282
VA_CHS_1_1_COMPGEN(0x004939e0, 0x8, VECTOR_DELETING_DTOR, t_adventure_event_base)

// === .rdata (2 symbols) ===

// confidence:A; rtti-name; map:43168
DATA_CHS_1_1_COMPGEN(0x008e0814, "const t_adventure_event_base::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:43169
DATA_CHS_1_1_COMPGEN(0x008e07ec, "const t_adventure_event_base::`vftable'{for `t_counted_object'}")

// === .rdata$r (5 symbols) ===

// confidence:A; rtti-col-pointer; type-name=.?AVt_adventure_event_base@@;vft=4e0814;col=507b58;td=5a5168;chd=507b98;offset=8;cdOffset=0;validated-hierarchy; map:48654
DATA_CHS_1_1_COMPGEN(0x00907b58, "const t_adventure_event_base::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adventure_event_base@@;bcd=507b70;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:48655
DATA_CHS_1_1_COMPGEN(0x00907b70, "t_adventure_event_base::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adventure_event_base@@;vft=4e0814;col=507b58;td=5a5168;chd=507b98;offset=8;cdOffset=0;validated-hierarchy; map:48656
DATA_CHS_1_1_COMPGEN(0x00907b88, "t_adventure_event_base::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adventure_event_base@@;vft=4e0814;col=507b58;td=5a5168;chd=507b98;offset=8;cdOffset=0;validated-hierarchy; map:48657
DATA_CHS_1_1_COMPGEN(0x00907b98, "t_adventure_event_base::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:48658
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adventure_event_base::`RTTI Complete Object Locator'{for `t_counted_object'}")

// === .data (2 symbols) ===

// name:A; map symbol; map:57645
DATA_CHS_1_1(UNACCOUNTED)
int t_adventure_event_functions::k_memory_event_buffer_size; // Initial value unavailable.

// confidence:A; rtti-type-name; type-name=.?AVt_adventure_event_base@@;td=5a5168;validated-header; map:57646
DATA_CHS_1_1_COMPGEN(0x009a5168, "t_adventure_event_base `RTTI Type Descriptor'")
