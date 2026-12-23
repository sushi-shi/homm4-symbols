// configuration.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\configuration.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 6/23 (A:3 B:1 C:2); unaccounted 17; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (23 symbols) ===

namespace {

// name:A; map symbol; map:22730
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_registry_key::t_registry_key(bool arg_0, char const* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22731
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_registry_key::t_registry_key(HKEY__* arg_0, char const* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22732
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_registry_key::t_registry_key(t_registry_key const& arg_0, char const* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22733
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_registry_key::~t_registry_key()
{
    // Body unavailable.
}

// name:A; map symbol; map:22734
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_registry_key::get_int(char const* arg_0, int& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22735
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_registry_key::get_string(char const* arg_0, std::string& arg_1) const
{
    // Body unavailable.
}

// name:A; map symbol; map:22736
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_registry_key::set_value(char const* arg_0, int arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22737
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_registry_key::set_value(char const* arg_0, char const* arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:22738
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_registry_key::open(HKEY__* arg_0, char const* arg_1)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:C; dyninit-init; owner-conf-C; map:67070; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060bbe0, 0x29, STATIC_INIT_DISPATCH, "configuration#1")

// name:C; dyninit; see ledger; map:67071
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "configuration#1")

// name:C; dyninit; see ledger; map:67072
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "configuration#1")

// confidence:C; dyninit-dtor; owner-conf-C; map:67073; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060bc10, 0x45, STATIC_DTOR, "configuration#1")

// confidence:A; read; assigns the string in ECX to the global key name 5fad00 that the registry helpers use as subkey; map:22739
VA_CHS_1_1(0x0060bc60, 0x172)
void set_default_configuration_key_name(std::string const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:22740
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool get_config_value(char const* arg_0, char const* arg_1, int& arg_2, bool arg_3)
{
    // Body unavailable.
}

// confidence:A; read; opens the key named by global 5fad04, RegQueryValueExA into the EDX int and returns true only for type 4 (REG_DWORD); map:22741
VA_CHS_1_1(0x0060bde0, 0xaf)
bool get_config_value(char const* arg_0, int& arg_1, bool arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:22742
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool get_config_value(char const* arg_0, char const* arg_1, std::string& arg_2, bool arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:22743
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool get_config_value(char const* arg_0, std::string& arg_1, bool arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:22744
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void set_config_value(char const* arg_0, char const* arg_1, int arg_2, bool arg_3)
{
    // Body unavailable.
}

// confidence:A; read; RegSetValueExA with type 4 and 4 bytes under the default key: writes an int, does not read a string; map:22745
VA_CHS_1_1(0x0060be90, 0x95)
void set_config_value(char const* arg_0, int arg_1, bool arg_2)
{
    // Body unavailable.
}

// name:A; map symbol; map:22746
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void set_config_value(char const* arg_0, char const* arg_1, std::string const& arg_2, bool arg_3)
{
    // Body unavailable.
}

// name:A; map symbol; map:22747
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void set_config_value(char const* arg_0, std::string const& arg_1, bool arg_2)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:67074; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0060bf30, 0x20, STATIC_INIT_DISPATCH, configuration)
