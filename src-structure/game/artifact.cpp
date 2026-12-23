// artifact.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 8/8 (A:7 B:1 C:0); unaccounted 0; skipped std 14.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (8 symbols) ===

// confidence:A; read; sets the type +4 to -1 and empties the effect vector +8 and the strings at +0x18, +0x28, +0x38, +0x48; no arguments; map:14695
VA_CHS_1_1(0x005348d0, 0x5e)
t_artifact::t_artifact()
{
    // Body unavailable.
}

// confidence:A; read; only calls streambuf slot +0x18 and throws t_streambuf_read_failure: reads version and type, bounds it by 0xe7, news effects with create_effect, read_string16 four times; called by t_adv_artifact::read; map:14696
VA_CHS_1_1(0x00534930, 0x311)
bool t_artifact::read(std::basic_streambuf<char, std::char_traits<char>>& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; only calls streambuf slot +0x1c and throws t_streambuf_write_failure: writes version 10000, type, material, effects through get_effect and write, four strings; called by t_adv_artifact::write; map:14697
VA_CHS_1_1(0x00534c50, 0x246)
bool t_artifact::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; loops over the effect vector +0xc and compares each virtual get_effect with the argument, returns bool; map:14698
VA_CHS_1_1(0x00534ea0, 0x3f)
bool t_artifact::has_effect(t_artifact_effect_type arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns -1 for type -1, else tail-jumps to the free get_slot(type); map:14699
VA_CHS_1_1(0x00534ee0, 0x10)
t_artifact_slot t_artifact::get_slot() const
{
    // Body unavailable.
}

// confidence:A; read; compares the slot of the type +4 with 0x11 and returns the bool; set_artifact_icons asks it to separate potions from other artifacts; map:14700
VA_CHS_1_1(0x00534ef0, 0x25)
bool t_artifact::is_potion() const
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:69479; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00534f20, 0x20, STATIC_INIT_DISPATCH, artifact)

// confidence:A; read; constructs an empty vector; `eh vector ctor` argument for the 0xe8 t_artifact_effect_list array 0xa020f0 of the inlined get_effects; map:14701
VA_CHS_1_1(0x00627ef0, 0x16)
t_artifact_effect_list::t_artifact_effect_list()
{
    // Body unavailable.
}
