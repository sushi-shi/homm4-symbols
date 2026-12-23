// combat_object_model.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 4/22 (A:3 B:1 C:0); unaccounted 18; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (15 symbols) ===

// confidence:A; read; only stores the t_combat_object_model_root vftable; the deleting destructor 1d4d00 of that class calls it; map:21143
VA_CHS_1_1(0x005dbb70, 0x7)
t_combat_object_model_root::~t_combat_object_model_root()
{
    // Body unavailable.
}

// confidence:A; read; reads a 2-byte version (at most 2), footprint rows and columns, height, frame rate and the obstacle type name and throws t_streambuf_read_failure on short reads; map:21144
VA_CHS_1_1(0x005dbb80, 0x3fe)
bool t_combat_object_model_base::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21145
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_object_model_base::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; calls t_combat_object_model_base::read 1dbb80 and then t_image_sequence_24::read on +0x28, false when either fails; do_read of the model cache calls it, so read and not write; map:21146
VA_CHS_1_1(0x005dbf80, 0x2a)
bool t_combat_object_model_24::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21147
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_object_model_24::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67743; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x005dbfb0, 0x20, STATIC_INIT_DISPATCH, combat_object_model)

// name:A; map symbol; map:21148
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_object_model_root::set_frames_per_second(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21149
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_object_model_root::set_combat_has_changed(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21150
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_object_model_root::set_height(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21151
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_object_model_root::set_is_underlay(bool arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21152
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_object_model_base::set_footprint_rows(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21153
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_combat_object_model_base::set_footprint_columns(int arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:21154
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_object_model_root::get_frames_per_second() const
{
    // Body unavailable.
}

// name:A; map symbol; map:21155
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
int t_combat_object_model_root::get_height() const
{
    // Body unavailable.
}

// name:A; map symbol; map:21156
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_combat_object_model_root::is_underlay() const
{
    // Body unavailable.
}

// === .rdata (3 symbols) ===

// name:A; map symbol; map:43958
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_combat_object_model_base>::prefix; // Initial value unavailable.

// name:A; map symbol; map:43959
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_combat_object_model_24>::prefix; // Initial value unavailable.

// name:A; map symbol; map:43960
DATA_CHS_1_1(UNACCOUNTED)
char const* const t_resource_traits<t_combat_object_model_24>::extension; // Initial value unavailable.

// === .data (3 symbols) ===

// name:A; map symbol; map:58222
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "new_frames_per_second >= k_min_f...")

// name:A; map symbol; map:58223
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "C:\\\\work\\\\game\\\\combat_object_model...")

// name:A; map symbol; map:58224
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "size >= k_min_footprint_size&& ...")

// === .bss (1 symbols) ===

// name:A; map symbol; map:60117
DATA_CHS_1_1(UNACCOUNTED)
bool t_combat_object_model_root::m_combat_has_changed; // Initial value unavailable.
