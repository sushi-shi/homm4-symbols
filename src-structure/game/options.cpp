// options.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 34/34 (A:33 B:1 C:0); unaccounted 0; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (34 symbols) ===

// confidence:A; read; returns 9c5ad8, which load_options fills from "army_speed"; map:31065
VA_CHS_1_1(0x00753580, 0x6)
int get_army_animation_speed()
{
    // Body unavailable.
}

// confidence:A; read; returns 9c5adc, which load_options fills from "combat_speed"; map:31066
VA_CHS_1_1(0x00753590, 0x6)
int get_combat_animation_speed()
{
    // Body unavailable.
}

// confidence:A; read; returns a0a028, the byte load_options zeroes without a config key and the AI turn code tests; set by 353650; map:31067
VA_CHS_1_1(0x007535a0, 0x6)
bool get_enable_auto_play()
{
    // Body unavailable.
}

// confidence:A; read; returns 9c5ae0, which load_options fills from "enable_shroud"; map:31068
VA_CHS_1_1(0x007535b0, 0x6)
bool get_enable_shroud()
{
    // Body unavailable.
}

// confidence:A; read; returns 9c5ae4, which load_options fills from "enemy_speed"; map:31069
VA_CHS_1_1(0x007535c0, 0x6)
int get_enemy_animation_speed()
{
    // Body unavailable.
}

// confidence:A; read; returns 9c5ae8, which load_options fills from "guards_move"; map:31070
VA_CHS_1_1(0x007535d0, 0x6)
bool get_guard_move_preference()
{
    // Body unavailable.
}

// confidence:A; read; returns 9c5aeb, which load_options fills from "show_combat_damage"; map:31071
VA_CHS_1_1(0x007535e0, 0x6)
bool get_show_combat_damage()
{
    // Body unavailable.
}

// confidence:A; read; returns 9c5aec, which load_options fills from "show_combat_deaths"; map:31072
VA_CHS_1_1(0x007535f0, 0x6)
bool get_show_combat_deaths()
{
    // Body unavailable.
}

// confidence:A; read; returns 9c5aee, which load_options fills from "show_other_combat_text"; map:31073
VA_CHS_1_1(0x00753600, 0x6)
bool get_show_other_combat_text()
{
    // Body unavailable.
}

// confidence:A; read; stores 9c5ad8 and writes config value "army_speed"; map:31074
VA_CHS_1_1(0x00753610, 0x15)
void set_army_animation_speed(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores 9c5adc and writes config value "combat_speed"; map:31075
VA_CHS_1_1(0x00753630, 0x15)
void set_combat_animation_speed(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores a0a028, the auto-play byte that get_enable_auto_play returns, with no config write; called by menu_click; map:31076
VA_CHS_1_1(0x00753650, 0x7)
void set_enable_auto_play(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores 9c5ae0 and writes config value "enable_shroud"; map:31077
VA_CHS_1_1(0x00753660, 0x1b)
void set_enable_shroud(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores 9c5ae4 and writes config value "enemy_speed"; map:31078
VA_CHS_1_1(0x00753680, 0x15)
void set_enemy_animation_speed(int arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores 9c5ae8 and writes config value "guards_move"; map:31079
VA_CHS_1_1(0x007536a0, 0x1b)
void set_guard_move_preference(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores a0a02a and writes config value "quick_combat"; map:31080
VA_CHS_1_1(0x007536c0, 0x1b)
void set_quick_combat(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores 9c5ae9 and writes config value "adventure_animations"; map:31081
VA_CHS_1_1(0x007536e0, 0x1b)
void set_show_adventure_animations(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores a0a029, the byte 353810 returns to the system/game/town menus, with no config write; called by t_game::initialize; map:31082
VA_CHS_1_1(0x00753700, 0x7)
void set_show_cheat_menus(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores 9c5aeb and writes config value "show_combat_damage"; map:31083
VA_CHS_1_1(0x00753710, 0x1b)
void set_show_combat_damage(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores 9c5aec and writes config value "show_combat_deaths"; map:31084
VA_CHS_1_1(0x00753730, 0x1b)
void set_show_combat_deaths(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores 9c5aed and writes config value "show_enemy_moves"; map:31085
VA_CHS_1_1(0x00753750, 0x1b)
void set_show_enemy_moves(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; stores 9c5aee and writes config value "show_other_combat_text"; map:31086
VA_CHS_1_1(0x00753770, 0x1b)
void set_show_other_combat_text(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns a0a02a, the "quick_combat" option; tested by run_combat; map:31087
VA_CHS_1_1(0x00753790, 0x6)
bool use_quick_combat()
{
    // Body unavailable.
}

// confidence:A; read; stores 9c5aea and writes config value "show_coordinates"; map:31088
VA_CHS_1_1(0x007537a0, 0x1b)
void set_show_adventure_coordinates(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns 9c5aea, the "show_coordinates" option; map:31089
VA_CHS_1_1(0x007537c0, 0x6)
bool show_adventure_coordinates()
{
    // Body unavailable.
}

// confidence:A; read; stores 9c5ad4 and writes config value "army_movement_reminder"; map:31090
VA_CHS_1_1(0x007537d0, 0x1b)
void set_army_movement_reminder(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns 9c5ad4, the "army_movement_reminder" option; tested by end_turn_click; map:31091
VA_CHS_1_1(0x007537f0, 0x6)
bool army_movement_reminder()
{
    // Body unavailable.
}

// confidence:A; read; returns 9c5ae9, the "adventure_animations" option; map:31092
VA_CHS_1_1(0x00753800, 0x6)
bool show_adventure_animations()
{
    // Body unavailable.
}

// confidence:A; read; returns a0a029, the cheat-menu byte set by 353700; read by the system, game and town menus; map:31093
VA_CHS_1_1(0x00753810, 0x6)
bool show_cheat_menus()
{
    // Body unavailable.
}

// confidence:A; read; stores 9c5aef and writes config value "show_move_path"; map:31094
VA_CHS_1_1(0x00753820, 0x1b)
void set_show_move_path(bool arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns 9c5aed, the "show_enemy_moves" option; read by t_army_mover; map:31095
VA_CHS_1_1(0x00753840, 0x6)
bool show_enemy_moves()
{
    // Body unavailable.
}

// confidence:A; read; returns 9c5aef, the "show_move_path" option; read by refresh_path; map:31096
VA_CHS_1_1(0x00753850, 0x6)
bool show_move_path()
{
    // Body unavailable.
}

// confidence:A; read; reads army_speed, combat_speed, quick_combat and the other option keys with defaults into the option globals, then sound and music volume; map:31097
VA_CHS_1_1(0x00753860, 0x27f)
void load_options()
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63899; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00753ae0, 0x20, STATIC_INIT_DISPATCH, options)
