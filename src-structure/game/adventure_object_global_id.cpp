// adventure_object_global_id.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 7/8 (A:7 B:0 C:0); unaccounted 1; skipped std 0.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (8 symbols) ===

// confidence:A; read; free function: reads 4 bytes with streambuf slot +0x18, throws the read failure, returns the dword; map:12028
VA_CHS_1_1(0x004e9df0, 0x34)
unsigned int read_adventure_global_id(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; free function: writes the EDX dword with streambuf slot +0x1c, throws the write failure; map:12029
VA_CHS_1_1(0x004e9e30, 0x34)
void write_adventure_global_id(std::basic_streambuf<char, std::char_traits<char>>& arg_0, unsigned int arg_1)
{
    // Body unavailable.
}

// confidence:A; read; sets the counter to 1 and returns this; called by both t_adventure_map ctors; map:12030
VA_CHS_1_1(0x004e9e70, 0x9)
t_adventure_global_id_factory::t_adventure_global_id_factory()
{
    // Body unavailable.
}

// confidence:A; read; returns the counter and stores it incremented; place takes the object's new id from it; map:12031
VA_CHS_1_1(0x004e9e80, 0x8)
unsigned int t_adventure_global_id_factory::get_new_id()
{
    // Body unavailable.
}

// name:A; map symbol; map:12032
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
unsigned int t_adventure_global_id_factory::get_id_counter()
{
    // Body unavailable.
}

// confidence:A; read; stores the dword its reference argument points to in the counter; called when a map is read; map:12033
VA_CHS_1_1(0x004e9e90, 0xb)
void t_adventure_global_id_factory::set_id_counter(unsigned int const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; reads 4 bytes with streambuf slot +0x18 and stores them in *this; called by t_adventure_map::read; map:12034
VA_CHS_1_1(0x004e9ea0, 0x40)
void t_adventure_global_id_factory::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; writes the counter *this with streambuf slot +0x1c; called by t_adventure_map::write; map:12035
VA_CHS_1_1(0x004e9ee0, 0x3c)
void t_adventure_global_id_factory::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}
