// adv_artifact.cpp — generated source carcass, not a buildable reconstruction.
// Source [B]: inferred .cpp basename from map object; extension not recorded
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 143/272 (A:110 B:25 C:8); unaccounted 129; skipped std 15.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (152 symbols) ===

// name:C; dyninit; see ledger; map:71232
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_artifact#1")

// name:C; dyninit; see ledger; map:71233
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_artifact#1")

// name:C; dyninit; see ledger; map:71234
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_artifact#1")

// name:C; dyninit; see ledger; map:71235
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_artifact#1")

// name:C; dyninit; see ledger; map:71236
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_INIT_DISPATCH, "adv_artifact#2")

// name:C; dyninit; see ledger; map:71237
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_artifact#2")

// name:C; dyninit; see ledger; map:71238
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_ATEXIT, "adv_artifact#2")

// name:C; dyninit; see ledger; map:71239
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_DTOR, "adv_artifact#2")

// confidence:C; dyninit-init; owner-conf-C; map:71240; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0042dd10, 0x15, STATIC_INIT_DISPATCH, "adv_artifact#3")

// name:C; dyninit; see ledger; map:71241
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_artifact#3")

// confidence:C; dyninit-init; owner-conf-C; map:71242; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0042dd30, 0x1c, STATIC_INIT_DISPATCH, "adv_artifact#4")

// name:C; dyninit; see ledger; map:71243
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_artifact#4")

// confidence:C; dyninit-init; owner-conf-C; map:71244; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0042dd50, 0x21, STATIC_INIT_DISPATCH, "adv_artifact#5")

// name:C; dyninit; see ledger; map:71245
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_artifact#5")

// confidence:C; dyninit-init; owner-conf-C; map:71246; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0042dd80, 0x1e, STATIC_INIT_DISPATCH, "adv_artifact#6")

// name:C; dyninit; see ledger; map:71247
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_artifact#6")

// confidence:A; read; ret 0xc (string, type, vbase flag); stores the t_adv_artifact vftables and assigns get_default_artifact to the t_artifact at +0x48; map:3714
VA_CHS_1_1(0x0042dda0, 0x25f)
t_adv_artifact::t_adv_artifact(std::string const& arg_0, t_qualified_adv_object_type const& arg_1)
{
    // Body unavailable.
}

// confidence:A; read; ret 8 (artifact type, vbase flag); takes the name from get_artifact_model_name(type), then get_default_artifact; called by the t_random_*::place functions; map:3715
VA_CHS_1_1(0x0042e140, 0x25e)
t_adv_artifact::t_adv_artifact(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; builds once a static table of 0xe8 model names ("artifacts.amulets." and so on) and returns the string at the artifact type; map:71248
VA_CHS_1_1(0x0042e3a0, 0x59f)
static std::string get_artifact_model_name(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; ECX string table, EDX prefix, stack {index, name} pairs and count; assigns prefix + name to table[index]; called by get_artifact_model_name; map:71249
VA_CHS_1_1(0x0042e940, 0x182)
static void set_model_names(std::string* arg_0, char const* arg_1, t_char_ptr_pair const* arg_2, int arg_3)
{
    // Body unavailable.
}

// confidence:A; read; exit routine registered by get_artifact_model_name: eh vector destructor iterator over its static 0xe8-element, 0x10-byte string table at 9db940; map:71250; name:B (dyninit; see ledger)
VA_CHS_1_1(0x0042ead0, 0x17)
// set_model_names$sdtor
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; slot 3 of t_adv_artifact and t_adv_spell_artifact; computer: ai_give_artifact_to_army, else adds the artifact and opens a t_basic_dialog with it; map:3716
VA_CHS_1_1(0x0042eaf0, 0x409)
void t_adv_artifact::activate_trigger(
    t_army* arg_0,
    t_adv_map_point const& arg_1,
    t_direction arg_2,
    t_adventure_frame* arg_3
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3717
VA_CHS_1_1(0x0042f150, 0x3f)
bool t_adv_artifact::preplacement(t_adventure_map& arg_0, int arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3718
VA_CHS_1_1(0x0042f190, 0x20)
std::string t_adv_artifact::get_name() const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3719
VA_CHS_1_1(0x0042f1b0, 0x18d)
void t_adv_artifact::right_click(t_mouse_event const& arg_0, t_adventure_frame* arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3720
VA_CHS_1_1(0x0042f470, 0x10)
bool t_adv_artifact::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3721
VA_CHS_1_1(0x0042f480, 0x10)
bool t_adv_artifact::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_qualified_adv_object_type const& arg_1,
    int arg_2
)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3722
VA_CHS_1_1(0x0042f490, 0x2b)
float t_adv_artifact::ai_value(t_adventure_ai const& arg_0, t_creature_array const& arg_1, int arg_2) const
{
    // Body unavailable.
}

// confidence:A; read; ret 0xc (string, type, vbase flag); calls the t_adv_artifact ctor and picks get_scroll_artifact or get_parchment by the qualified type at +4; map:3723
VA_CHS_1_1(0x0042f4c0, 0x2c7)
t_adv_spell_artifact::t_adv_spell_artifact(std::string const& arg_0, t_qualified_adv_object_type const& arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:3724
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_spell_artifact::t_adv_spell_artifact(t_artifact_type arg_0, t_spell arg_1)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3725
VA_CHS_1_1(0x0042f8d0, 0x2f2)
bool t_adv_spell_artifact::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    t_progress_handler* arg_1
)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:71251; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0042fbd0, 0x1c, STATIC_INIT_DISPATCH, "adv_artifact#7")

// name:C; dyninit; see ledger; map:71252
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_artifact#7")

// confidence:A; read; ret 8 (string, vbase flag); stores the t_random_artifact vftables; called by its factory 30900; map:3726
VA_CHS_1_1(0x0042fbf0, 0x111)
t_random_artifact::t_random_artifact(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3727
VA_CHS_1_1(0x0042fda0, 0xb2)
void t_random_artifact::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:71253; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x0042fe60, 0x1c, STATIC_INIT_DISPATCH, "adv_artifact#8")

// name:C; dyninit; see ledger; map:71254
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_artifact#8")

// confidence:A; read; ret 8 (string, vbase flag); stores the t_random_tome vftables; called by its factory 30970; map:3728
VA_CHS_1_1(0x0042fe80, 0x111)
t_random_tome::t_random_tome(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3729
VA_CHS_1_1(0x00430030, 0xb3)
void t_random_tome::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:71255; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x004300f0, 0x1c, STATIC_INIT_DISPATCH, "adv_artifact#9")

// name:C; dyninit; see ledger; map:71256
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_artifact#9")

// confidence:A; read; ret 8 (string, vbase flag); stores the t_random_staff vftables; called by its factory 309e0; map:3730
VA_CHS_1_1(0x00430110, 0x111)
t_random_staff::t_random_staff(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3731
VA_CHS_1_1(0x004302c0, 0xb3)
void t_random_staff::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:C; dyninit-init; owner-conf-C; map:71257; name:C (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00430380, 0x1c, STATIC_INIT_DISPATCH, "adv_artifact#10")

// name:C; dyninit; see ledger; map:71258
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, STATIC_CTOR, "adv_artifact#10")

// confidence:A; read; ret 8 (string, vbase flag); stores the t_random_potion vftables; called by its factory 30a50; map:3732
VA_CHS_1_1(0x004303a0, 0x111)
t_random_potion::t_random_potion(std::string const& arg_0)
{
    // Body unavailable.
}

// confidence:B; anchor; virtual; map:3733
VA_CHS_1_1(0x00430550, 0xac)
void t_random_potion::place(t_adventure_map& arg_0, t_adv_map_point const& arg_1)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:71259; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00430ac0, 0x20)
// adv_artifact$tinit1
// Function body not reconstructed; signature retained as a comment.

// confidence:B; dyninit-tinit; owner-conf-B; map:71261; name:B (dyninit; see ledger)
VA_CHS_1_1(0x00430ae0, 0x5c)
// adv_artifact$tinit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71262
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_artifact$tatexit2
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71263
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_artifact$tatexit3
// Function body not reconstructed; signature retained as a comment.

// name:B; dyninit; see ledger; map:71264
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// adv_artifact$tatexit4
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; copies two dwords, assigns the effect vector at +8 and the four strings at +0x18, +0x28, +0x38, +0x48 and returns this: t_artifact::operator=; map:3734
VA_CHS_1_1(0x00431c50, 0x274)
t_artifact& t_artifact::operator=(t_artifact const& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; operator= over a vector of counted pointers at t_artifact +8, called only from artifact code, while the folded vector operator= of all counted-pointer vectors is 17690: the t_artifact_effect_list wrapper with the vector code inlined; map:3735
VA_CHS_1_1(0x00432c60, 0x1de)
t_artifact_effect_list& t_artifact_effect_list::operator=(t_artifact_effect_list const& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3736
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_artifact)

// confidence:A; read; slot 0 of all three t_adv_artifact vftables; calls 2e040, then the virtual base dtor at +0xa4, frees on bit 0; shares its body with map 3736; map:3737
VA_CHS_1_1_COMPGEN(0x0042e000, 0x33, VECTOR_DELETING_DTOR, t_adv_artifact)

// name:A; map symbol; map:3738
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_artifact::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_artifact deleting dtor and by the t_adv_spell_artifact ctor's unwind code; destroys the four strings and the effect vector of the t_artifact at +0x48, then the bases; map:3739
VA_CHS_1_1(0x0042e040, 0xf6)
t_adv_artifact::~t_adv_artifact()
{
    // Body unavailable.
}

// name:A; map symbol; map:3740
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_artifact_type t_artifact::get_icon() const
{
    // Body unavailable.
}

// confidence:A; read; ret 8 (hidden string, bool); returns the string at +0x28 or, if the bool is set, the one at +0x38 of the t_artifact; map:3741
VA_CHS_1_1(0x0042ef00, 0x11a)
std::string t_artifact::get_name(bool arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; returns by value the t_artifact's string at +0x48; its only caller activate_trigger uses it as the text of the pickup dialog: get_pickup_text; map:3742
VA_CHS_1_1(0x0042f020, 0x128)
std::string t_artifact::get_pickup_text() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3743
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_screen_point get_screen_point(
    t_abstract_adventure_map const& arg_0,
    t_abstract_adv_object const& arg_1,
    t_level_map_point_2d const& arg_2
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3744
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_adventure_map::use_artifact(t_artifact_type arg_0)
{
    // Body unavailable.
}

// confidence:A; read; returns by value the t_artifact's string at +0x18; used by right_click and t_artifact_icon::set_artifact for the description: get_help_text; map:3745
VA_CHS_1_1(0x0042f340, 0x128)
std::string t_artifact::get_help_text() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3746
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_adv_spell_artifact)

// confidence:A; read; slot 0 of all three t_adv_spell_artifact vftables; calls 2f7d0, then the virtual base dtor at +0xa4, frees on bit 0; shares its body with map 3746; map:3747
VA_CHS_1_1_COMPGEN(0x0042f790, 0x33, VECTOR_DELETING_DTOR, t_adv_spell_artifact)

// name:A; map symbol; map:3748
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_adv_spell_artifact::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_adv_spell_artifact deleting dtor; the inlined ~t_adv_artifact body (four strings, effect vector, bases); map:3749
VA_CHS_1_1(0x0042f7d0, 0xf6)
t_adv_spell_artifact::~t_adv_spell_artifact()
{
    // Body unavailable.
}

// name:A; map symbol; map:3750
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_artifact)

// confidence:A; read; slot 0 of all three t_random_artifact vftables; calls 2fd40, then the virtual base dtor at +0x4c, frees on bit 0; shares its body with map 3750; map:3751
VA_CHS_1_1_COMPGEN(0x0042fd10, 0x2d, SCALAR_DELETING_DTOR, t_random_artifact)

// name:A; map symbol; map:3752
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_random_artifact::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_random_artifact deleting dtor; runs ~t_adventure_object and ~t_abstract_stationary_adv_object on this and releases no pointer: ~t_random_artifact; map:3753
VA_CHS_1_1(0x0042fd40, 0x57)
t_random_artifact::~t_random_artifact()
{
    // Body unavailable.
}

// name:A; map symbol; map:3754
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_artifact>::~t_counted_ptr<t_adv_artifact>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3755
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_tome)

// confidence:A; read; slot 0 of all three t_random_tome vftables; calls 2ffd0, then the virtual base dtor at +0x4c, frees on bit 0; shares its body with map 3755; map:3756
VA_CHS_1_1_COMPGEN(0x0042ffa0, 0x2d, SCALAR_DELETING_DTOR, t_random_tome)

// name:A; map symbol; map:3757
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_random_tome::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_random_tome deleting dtor; runs ~t_adventure_object and ~t_abstract_stationary_adv_object on this; map:3758
VA_CHS_1_1(0x0042ffd0, 0x57)
t_random_tome::~t_random_tome()
{
    // Body unavailable.
}

// name:A; map symbol; map:3759
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_staff)

// confidence:A; read; slot 0 of all three t_random_staff vftables; calls 30260, then the virtual base dtor at +0x4c, frees on bit 0; shares its body with map 3759; map:3760
VA_CHS_1_1_COMPGEN(0x00430230, 0x2d, SCALAR_DELETING_DTOR, t_random_staff)

// name:A; map symbol; map:3761
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_random_staff::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_random_staff deleting dtor; runs ~t_adventure_object and ~t_abstract_stationary_adv_object on this; map:3762
VA_CHS_1_1(0x00430260, 0x57)
t_random_staff::~t_random_staff()
{
    // Body unavailable.
}

// name:A; map symbol; map:3763
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_potion)

// confidence:A; read; slot 0 of all three t_random_potion vftables; calls 304f0, then the virtual base dtor at +0x4c, frees on bit 0; shares its body with map 3763; map:3764
VA_CHS_1_1_COMPGEN(0x004304c0, 0x2d, SCALAR_DELETING_DTOR, t_random_potion)

// name:A; map symbol; map:3765
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// public: void t_random_potion::`vbase dtor'(void)
// Function body not reconstructed; signature retained as a comment.

// confidence:A; read; called by the t_random_potion deleting dtor; runs ~t_adventure_object and ~t_abstract_stationary_adv_object, no cached pointer release: ~t_random_potion; map:3766
VA_CHS_1_1(0x004304f0, 0x57)
t_random_potion::~t_random_potion()
{
    // Body unavailable.
}

// confidence:A; read; remove_reference (slot 3) under lock, then releases the counted pointer; activate_trigger destroys the t_cached_ptr<t_bitmap_layer> from get_icon with it; map:3777
VA_CHS_1_1(0x004307a0, 0x74)
t_cached_ptr<t_bitmap_layer>::~t_cached_ptr<t_bitmap_layer>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3778
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_register_with_type<t_adv_artifact>::t_register_with_type<t_adv_artifact>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3779
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_register_with_type<t_adv_spell_artifact>::t_register_with_type<t_adv_spell_artifact>(
    t_adv_object_type arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3781
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_random_artifact>::t_object_registration<t_random_artifact>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3782
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_artifact>::t_counted_ptr<t_adv_artifact>()
{
    // Body unavailable.
}

// name:A; map symbol; map:3783
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_adv_artifact>& t_counted_ptr<t_adv_artifact>::operator=(t_adv_artifact* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3784
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_adv_artifact* t_counted_ptr<t_adv_artifact>::operator->() const
{
    // Body unavailable.
}

// name:A; map symbol; map:3785
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_random_tome>::t_object_registration<t_random_tome>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3786
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_random_staff>::t_object_registration<t_random_staff>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3787
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_registration<t_random_potion>::t_object_registration<t_random_potion>(t_adv_object_type arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:3791
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory_with_type<t_adv_artifact>::t_object_factory_with_type<t_adv_artifact>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory_with_type<t_adv_artifact>; news 0xb0 bytes and calls the t_adv_artifact ctor with name and type; map:3792
VA_CHS_1_1(0x00430820, 0x6a)
t_stationary_adventure_object* t_object_factory_with_type<t_adv_artifact>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3793
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory_with_type<t_adv_spell_artifact>::t_object_factory_with_type<t_adv_spell_artifact>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory_with_type<t_adv_spell_artifact>; news 0xb0 bytes and calls the t_adv_spell_artifact ctor 2f4c0; map:3794
VA_CHS_1_1(0x00430890, 0x6a)
t_stationary_adventure_object* t_object_factory_with_type<t_adv_spell_artifact>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3795
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_random_artifact>::t_object_factory<t_random_artifact>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_random_artifact>; news 0x58 bytes and calls the t_random_artifact ctor; map:3796
VA_CHS_1_1(0x00430900, 0x62)
t_stationary_adventure_object* t_object_factory<t_random_artifact>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3797
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_random_tome>::t_object_factory<t_random_tome>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_random_tome>; news 0x58 bytes and calls the t_random_tome ctor; map:3798
VA_CHS_1_1(0x00430970, 0x62)
t_stationary_adventure_object* t_object_factory<t_random_tome>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3799
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_random_staff>::t_object_factory<t_random_staff>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_random_staff>; news 0x58 bytes and calls the t_random_staff ctor; map:3800
VA_CHS_1_1(0x004309e0, 0x62)
t_stationary_adventure_object* t_object_factory<t_random_staff>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3801
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_object_factory<t_random_potion>::t_object_factory<t_random_potion>()
{
    // Body unavailable.
}

// confidence:A; read; slot 0 of t_object_factory<t_random_potion>; news 0x58 bytes and calls the t_random_potion ctor; map:3802
VA_CHS_1_1(0x00430a50, 0x62)
t_stationary_adventure_object* t_object_factory<t_random_potion>::create(
    std::string const& arg_0,
    t_qualified_adv_object_type const& arg_1
) const
{
    // Body unavailable.
}

// name:A; map symbol; map:3803
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_artifact_effect>::t_counted_ptr<t_artifact_effect>(
    t_counted_ptr<t_artifact_effect> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3804
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_artifact_effect>& t_counted_ptr<t_artifact_effect>::operator=(
    t_counted_ptr<t_artifact_effect> const& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:3805
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_potion)

// name:A; map symbol; map:3806
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_potion)

// name:A; map symbol; map:3807
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_tome)

// name:A; map symbol; map:3808
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_tome)

// confidence:A; thunk; adjusts this by 0x8 and jumps to 2e000; map:3809
VA_CHS_1_1_COMPGEN(0x00430b80, 0x8, VECTOR_DELETING_DTOR, t_adv_artifact)

// name:A; map symbol; map:3810
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_artifact)

// name:A; map symbol; map:3811
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 88}'(t_abstract_adv_object_visitor&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3812
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::accept`vtordisp{-4, 88}'(t_abstract_adv_object_visitor&)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3813
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::animates`vtordisp{-4, 88}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3814
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual std::auto_ptr<t_abstract_adv_object> t_adventure_object::clone`adjustor{96}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3815
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 88}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3816
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_shadow_to`vtordisp{-4, 88}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3817
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 88}'(int, unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3818
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_subimage_to`vtordisp{-4, 88}'(int, unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&, int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3819
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 88}'(unsigned long, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3820
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual void t_abstract_stationary_adv_object::draw_to`vtordisp{-4, 88}'(unsigned long, t_screen_rect const&, t_abstract_bitmap<unsigned short>&, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3821
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_footprint const& t_abstract_stationary_adv_object::get_footprint`vtordisp{-4, 88}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3822
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 88}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3823
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_rect`vtordisp{-4, 88}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3824
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 88}'(unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3825
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_shadow_rect`vtordisp{-4, 88}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3826
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_abstract_stationary_adv_object::get_subimage_count`vtordisp{-4, 88}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3827
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual int t_stationary_adventure_object::get_subimage_depth_offset`vtordisp{-4, 88}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3828
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 88}'(int, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3829
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_screen_rect t_abstract_stationary_adv_object::get_subimage_rect`vtordisp{-4, 88}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3830
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::hit_test`vtordisp{-4, 88}'(unsigned long, t_screen_point const&) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3831
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::is_decorative`vtordisp{-4, 88}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3832
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::needs_redrawing`vtordisp{-4, 88}'(unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3833
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_animates`vtordisp{-4, 88}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3834
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_is_underlay`vtordisp{-4, 88}'(int) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3835
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual bool t_abstract_stationary_adv_object::subimage_needs_redrawing`vtordisp{-4, 88}'(int, unsigned long, unsigned long) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x60 and jumps to e9020; map:3836
VA_CHS_1_1(0x00430d30, 0x8)
// [thunk]: public: virtual bool t_adventure_object::uses_bridge_heights`adjustor{96}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3837
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_ai const* t_adventure_object::get_ai`vtordisp{-4, 96}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3838
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_frame* t_adventure_object::get_adventure_frame`vtordisp{-4, 96}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3839
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_object* t_adventure_object::get_adventure_object`vtordisp{-4, 96}'(void)
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3840
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adventure_map* t_adventure_object::get_map`vtordisp{-4, 96}'(void) const
// Function body not reconstructed; signature retained as a comment.

// name:A; map symbol; map:3841
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
// [thunk]: public: virtual t_adv_map_point t_adventure_object::get_position`vtordisp{-4, 96}'(void) const
// Function body not reconstructed; signature retained as a comment.

// confidence:A; thunk; adjusts this by 0x8 and jumps to 2f790; map:3842
VA_CHS_1_1_COMPGEN(0x00430db0, 0x8, VECTOR_DELETING_DTOR, t_adv_spell_artifact)

// name:A; map symbol; map:3843
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_adv_spell_artifact)

// name:A; map symbol; map:3844
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_staff)

// name:A; map symbol; map:3845
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_staff)

// name:A; map symbol; map:3846
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_artifact)

// name:A; map symbol; map:3847
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_random_artifact)

// === .rdata (42 symbols) ===

// name:A; map symbol; map:42685
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_artifact::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42686
DATA_CHS_1_1_COMPGEN(0x008da724, "const t_adv_artifact::`vftable'")

// confidence:B; rtti-order; map:42687
DATA_CHS_1_1_COMPGEN(0x008da7e4, "const t_adv_artifact::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42688
DATA_CHS_1_1_COMPGEN(0x008da7ec, "const t_adv_artifact::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42689
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_artifact::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42690
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_artifact::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42691
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_spell_artifact::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42692
DATA_CHS_1_1_COMPGEN(0x008da8b8, "const t_adv_spell_artifact::`vftable'")

// confidence:B; rtti-order; map:42693
DATA_CHS_1_1_COMPGEN(0x008da978, "const t_adv_spell_artifact::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42694
DATA_CHS_1_1_COMPGEN(0x008da980, "const t_adv_spell_artifact::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42695
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_spell_artifact::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42696
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_spell_artifact::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42697
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_artifact::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42698
DATA_CHS_1_1_COMPGEN(0x008daa54, "const t_random_artifact::`vftable'")

// confidence:B; rtti-order; map:42699
DATA_CHS_1_1_COMPGEN(0x008dab14, "const t_random_artifact::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42700
DATA_CHS_1_1_COMPGEN(0x008dab1c, "const t_random_artifact::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42701
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_artifact::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42702
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_artifact::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42703
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_tome::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42704
DATA_CHS_1_1_COMPGEN(0x008dabf0, "const t_random_tome::`vftable'")

// confidence:B; rtti-order; map:42705
DATA_CHS_1_1_COMPGEN(0x008dacb0, "const t_random_tome::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42706
DATA_CHS_1_1_COMPGEN(0x008dacb8, "const t_random_tome::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42707
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_tome::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42708
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_tome::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42709
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_staff::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42710
DATA_CHS_1_1_COMPGEN(0x008dad8c, "const t_random_staff::`vftable'")

// confidence:B; rtti-order; map:42711
DATA_CHS_1_1_COMPGEN(0x008dae4c, "const t_random_staff::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42712
DATA_CHS_1_1_COMPGEN(0x008dae54, "const t_random_staff::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42713
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_staff::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42714
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_staff::`vbtable'{for `t_abstract_stationary_adv_object'}")

// name:A; map symbol; map:42715
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_potion::`vftable'{for `t_adv_object_map_info'}")

// confidence:A; rtti-name; map:42716
DATA_CHS_1_1_COMPGEN(0x008daf28, "const t_random_potion::`vftable'")

// confidence:B; rtti-order; map:42717
DATA_CHS_1_1_COMPGEN(0x008dafe8, "const t_random_potion::`vftable'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:B; rtti-order; map:42718
DATA_CHS_1_1_COMPGEN(0x008daff0, "const t_random_potion::`vftable'{for `t_counted_object'}")

// name:A; map symbol; map:42719
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_potion::`vbtable'{for `t_adventure_object'}")

// name:A; map symbol; map:42720
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_potion::`vbtable'{for `t_abstract_stationary_adv_object'}")

// confidence:A; rtti-name; map:42721
DATA_CHS_1_1_COMPGEN(0x008da714, "const t_object_factory_with_type<t_adv_artifact>::`vftable'")

// confidence:A; rtti-name; map:42722
DATA_CHS_1_1_COMPGEN(0x008da71c, "const t_object_factory_with_type<t_adv_spell_artifact>::`vftable'")

// confidence:A; rtti-name; map:42723
DATA_CHS_1_1_COMPGEN(0x008daa4c, "const t_object_factory<t_random_artifact>::`vftable'")

// confidence:A; rtti-name; map:42724
DATA_CHS_1_1_COMPGEN(0x008dabe8, "const t_object_factory<t_random_tome>::`vftable'")

// confidence:A; rtti-name; map:42725
DATA_CHS_1_1_COMPGEN(0x008dad84, "const t_object_factory<t_random_staff>::`vftable'")

// confidence:A; rtti-name; map:42726
DATA_CHS_1_1_COMPGEN(0x008daf20, "const t_object_factory<t_random_potion>::`vftable'")

// === .rdata$r (66 symbols) ===

// name:A; map symbol; map:47788
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_artifact::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_artifact@@;vft=4da724;col=503120;td=5a0a40;chd=5031a8;offset=172;cdOffset=0;validated-hierarchy; map:47789
DATA_CHS_1_1_COMPGEN(0x00903120, "const t_adv_artifact::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47790
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_artifact::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_artifact@@;bcd=503168;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47791
DATA_CHS_1_1_COMPGEN(0x00903168, "t_adv_artifact::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_artifact@@;vft=4da724;col=503120;td=5a0a40;chd=5031a8;offset=172;cdOffset=0;validated-hierarchy; map:47792
DATA_CHS_1_1_COMPGEN(0x00903180, "t_adv_artifact::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_artifact@@;vft=4da724;col=503120;td=5a0a40;chd=5031a8;offset=172;cdOffset=0;validated-hierarchy; map:47793
DATA_CHS_1_1_COMPGEN(0x009031a8, "t_adv_artifact::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47794
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_artifact::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:47795
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_spell_artifact::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_adv_spell_artifact@@;vft=4da8b8;col=5031d0;td=5a0ba0;chd=503260;offset=172;cdOffset=0;validated-hierarchy; map:47796
DATA_CHS_1_1_COMPGEN(0x009031d0, "const t_adv_spell_artifact::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47797
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_spell_artifact::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_adv_spell_artifact@@;bcd=503218;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47798
DATA_CHS_1_1_COMPGEN(0x00903218, "t_adv_spell_artifact::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_adv_spell_artifact@@;vft=4da8b8;col=5031d0;td=5a0ba0;chd=503260;offset=172;cdOffset=0;validated-hierarchy; map:47799
DATA_CHS_1_1_COMPGEN(0x00903230, "t_adv_spell_artifact::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_adv_spell_artifact@@;vft=4da8b8;col=5031d0;td=5a0ba0;chd=503260;offset=172;cdOffset=0;validated-hierarchy; map:47800
DATA_CHS_1_1_COMPGEN(0x00903260, "t_adv_spell_artifact::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47801
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_adv_spell_artifact::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:47802
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_artifact::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_random_artifact@@;vft=4daa54;col=5032d8;td=5a0c00;chd=503360;offset=84;cdOffset=0;validated-hierarchy; map:47803
DATA_CHS_1_1_COMPGEN(0x009032d8, "const t_random_artifact::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47804
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_artifact::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_random_artifact@@;bcd=503320;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47805
DATA_CHS_1_1_COMPGEN(0x00903320, "t_random_artifact::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_random_artifact@@;vft=4daa54;col=5032d8;td=5a0c00;chd=503360;offset=84;cdOffset=0;validated-hierarchy; map:47806
DATA_CHS_1_1_COMPGEN(0x00903338, "t_random_artifact::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_random_artifact@@;vft=4daa54;col=5032d8;td=5a0c00;chd=503360;offset=84;cdOffset=0;validated-hierarchy; map:47807
DATA_CHS_1_1_COMPGEN(0x00903360, "t_random_artifact::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47808
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_artifact::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:47809
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_tome::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_random_tome@@;vft=4dabf0;col=5033d8;td=5a0c58;chd=503460;offset=84;cdOffset=0;validated-hierarchy; map:47810
DATA_CHS_1_1_COMPGEN(0x009033d8, "const t_random_tome::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47811
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_tome::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_random_tome@@;bcd=503420;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47812
DATA_CHS_1_1_COMPGEN(0x00903420, "t_random_tome::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_random_tome@@;vft=4dabf0;col=5033d8;td=5a0c58;chd=503460;offset=84;cdOffset=0;validated-hierarchy; map:47813
DATA_CHS_1_1_COMPGEN(0x00903438, "t_random_tome::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_random_tome@@;vft=4dabf0;col=5033d8;td=5a0c58;chd=503460;offset=84;cdOffset=0;validated-hierarchy; map:47814
DATA_CHS_1_1_COMPGEN(0x00903460, "t_random_tome::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47815
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_tome::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:47816
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_staff::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_random_staff@@;vft=4dad8c;col=5034d8;td=5a0cb0;chd=503560;offset=84;cdOffset=0;validated-hierarchy; map:47817
DATA_CHS_1_1_COMPGEN(0x009034d8, "const t_random_staff::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47818
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_staff::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_random_staff@@;bcd=503520;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47819
DATA_CHS_1_1_COMPGEN(0x00903520, "t_random_staff::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_random_staff@@;vft=4dad8c;col=5034d8;td=5a0cb0;chd=503560;offset=84;cdOffset=0;validated-hierarchy; map:47820
DATA_CHS_1_1_COMPGEN(0x00903538, "t_random_staff::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_random_staff@@;vft=4dad8c;col=5034d8;td=5a0cb0;chd=503560;offset=84;cdOffset=0;validated-hierarchy; map:47821
DATA_CHS_1_1_COMPGEN(0x00903560, "t_random_staff::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47822
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_staff::`RTTI Complete Object Locator'{for `t_counted_object'}")

// name:A; map symbol; map:47823
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_potion::`RTTI Complete Object Locator'{for `t_adv_object_map_info'}")

// confidence:A; rtti-col-pointer; type-name=.?AVt_random_potion@@;vft=4daf28;col=5035d8;td=5a0d08;chd=503660;offset=84;cdOffset=0;validated-hierarchy; map:47824
DATA_CHS_1_1_COMPGEN(0x009035d8, "const t_random_potion::`RTTI Complete Object Locator'")

// name:A; map symbol; map:47825
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_potion::`RTTI Complete Object Locator'{for `t_adventure_object_memory_cache_refrence'}")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_random_potion@@;bcd=503620;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47826
DATA_CHS_1_1_COMPGEN(0x00903620, "t_random_potion::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_random_potion@@;vft=4daf28;col=5035d8;td=5a0d08;chd=503660;offset=84;cdOffset=0;validated-hierarchy; map:47827
DATA_CHS_1_1_COMPGEN(0x00903638, "t_random_potion::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_random_potion@@;vft=4daf28;col=5035d8;td=5a0d08;chd=503660;offset=84;cdOffset=0;validated-hierarchy; map:47828
DATA_CHS_1_1_COMPGEN(0x00903660, "t_random_potion::`RTTI Class Hierarchy Descriptor'")

// name:A; map symbol; map:47829
DATA_CHS_1_1_COMPGEN(UNACCOUNTED, "const t_random_potion::`RTTI Complete Object Locator'{for `t_counted_object'}")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory_with_type@Vt_adv_artifact@@@@;bcd=503080;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47830
DATA_CHS_1_1_COMPGEN(0x00903080, "t_object_factory_with_type<t_adv_artifact>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_artifact@@@@;vft=4da714;col=5030b8;td=5a09b8;chd=5030a8;offset=0;cdOffset=0;validated-hierarchy; map:47831
DATA_CHS_1_1_COMPGEN(0x00903098, "t_object_factory_with_type<t_adv_artifact>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_artifact@@@@;vft=4da714;col=5030b8;td=5a09b8;chd=5030a8;offset=0;cdOffset=0;validated-hierarchy; map:47832
DATA_CHS_1_1_COMPGEN(0x009030a8, "t_object_factory_with_type<t_adv_artifact>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_artifact@@@@;vft=4da714;col=5030b8;td=5a09b8;chd=5030a8;offset=0;cdOffset=0;validated-hierarchy; map:47833
DATA_CHS_1_1_COMPGEN(0x009030b8, "const t_object_factory_with_type<t_adv_artifact>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory_with_type@Vt_adv_spell_artifact@@@@;bcd=5030d0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47834
DATA_CHS_1_1_COMPGEN(0x009030d0, "t_object_factory_with_type<t_adv_spell_artifact>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_spell_artifact@@@@;vft=4da71c;col=503108;td=5a09f8;chd=5030f8;offset=0;cdOffset=0;validated-hierarchy; map:47835
DATA_CHS_1_1_COMPGEN(0x009030e8, "t_object_factory_with_type<t_adv_spell_artifact>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_spell_artifact@@@@;vft=4da71c;col=503108;td=5a09f8;chd=5030f8;offset=0;cdOffset=0;validated-hierarchy; map:47836
DATA_CHS_1_1_COMPGEN(0x009030f8, "t_object_factory_with_type<t_adv_spell_artifact>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory_with_type@Vt_adv_spell_artifact@@@@;vft=4da71c;col=503108;td=5a09f8;chd=5030f8;offset=0;cdOffset=0;validated-hierarchy; map:47837
DATA_CHS_1_1_COMPGEN(0x00903108, "const t_object_factory_with_type<t_adv_spell_artifact>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_random_artifact@@@@;bcd=503288;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47838
DATA_CHS_1_1_COMPGEN(0x00903288, "t_object_factory<t_random_artifact>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_random_artifact@@@@;vft=4daa4c;col=5032c0;td=5a0bc8;chd=5032b0;offset=0;cdOffset=0;validated-hierarchy; map:47839
DATA_CHS_1_1_COMPGEN(0x009032a0, "t_object_factory<t_random_artifact>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_random_artifact@@@@;vft=4daa4c;col=5032c0;td=5a0bc8;chd=5032b0;offset=0;cdOffset=0;validated-hierarchy; map:47840
DATA_CHS_1_1_COMPGEN(0x009032b0, "t_object_factory<t_random_artifact>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_random_artifact@@@@;vft=4daa4c;col=5032c0;td=5a0bc8;chd=5032b0;offset=0;cdOffset=0;validated-hierarchy; map:47841
DATA_CHS_1_1_COMPGEN(0x009032c0, "const t_object_factory<t_random_artifact>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_random_tome@@@@;bcd=503388;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47842
DATA_CHS_1_1_COMPGEN(0x00903388, "t_object_factory<t_random_tome>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_random_tome@@@@;vft=4dabe8;col=5033c0;td=5a0c20;chd=5033b0;offset=0;cdOffset=0;validated-hierarchy; map:47843
DATA_CHS_1_1_COMPGEN(0x009033a0, "t_object_factory<t_random_tome>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_random_tome@@@@;vft=4dabe8;col=5033c0;td=5a0c20;chd=5033b0;offset=0;cdOffset=0;validated-hierarchy; map:47844
DATA_CHS_1_1_COMPGEN(0x009033b0, "t_object_factory<t_random_tome>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_random_tome@@@@;vft=4dabe8;col=5033c0;td=5a0c20;chd=5033b0;offset=0;cdOffset=0;validated-hierarchy; map:47845
DATA_CHS_1_1_COMPGEN(0x009033c0, "const t_object_factory<t_random_tome>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_random_staff@@@@;bcd=503488;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47846
DATA_CHS_1_1_COMPGEN(0x00903488, "t_object_factory<t_random_staff>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_random_staff@@@@;vft=4dad84;col=5034c0;td=5a0c78;chd=5034b0;offset=0;cdOffset=0;validated-hierarchy; map:47847
DATA_CHS_1_1_COMPGEN(0x009034a0, "t_object_factory<t_random_staff>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_random_staff@@@@;vft=4dad84;col=5034c0;td=5a0c78;chd=5034b0;offset=0;cdOffset=0;validated-hierarchy; map:47848
DATA_CHS_1_1_COMPGEN(0x009034b0, "t_object_factory<t_random_staff>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_random_staff@@@@;vft=4dad84;col=5034c0;td=5a0c78;chd=5034b0;offset=0;cdOffset=0;validated-hierarchy; map:47849
DATA_CHS_1_1_COMPGEN(0x009034c0, "const t_object_factory<t_random_staff>::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AV?$t_object_factory@Vt_random_potion@@@@;bcd=503588;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:47850
DATA_CHS_1_1_COMPGEN(0x00903588, "t_object_factory<t_random_potion>::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AV?$t_object_factory@Vt_random_potion@@@@;vft=4daf20;col=5035c0;td=5a0cd0;chd=5035b0;offset=0;cdOffset=0;validated-hierarchy; map:47851
DATA_CHS_1_1_COMPGEN(0x009035a0, "t_object_factory<t_random_potion>::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AV?$t_object_factory@Vt_random_potion@@@@;vft=4daf20;col=5035c0;td=5a0cd0;chd=5035b0;offset=0;cdOffset=0;validated-hierarchy; map:47852
DATA_CHS_1_1_COMPGEN(0x009035b0, "t_object_factory<t_random_potion>::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AV?$t_object_factory@Vt_random_potion@@@@;vft=4daf20;col=5035c0;td=5a0cd0;chd=5035b0;offset=0;cdOffset=0;validated-hierarchy; map:47853
DATA_CHS_1_1_COMPGEN(0x009035c0, "const t_object_factory<t_random_potion>::`RTTI Complete Object Locator'")

// === .data (12 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_adv_artifact@@;td=5a0a40;validated-header; map:57441
DATA_CHS_1_1_COMPGEN(0x009a0a40, "t_adv_artifact `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_adv_spell_artifact@@;td=5a0ba0;validated-header; map:57442
DATA_CHS_1_1_COMPGEN(0x009a0ba0, "t_adv_spell_artifact `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_random_artifact@@;td=5a0c00;validated-header; map:57443
DATA_CHS_1_1_COMPGEN(0x009a0c00, "t_random_artifact `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_random_tome@@;td=5a0c58;validated-header; map:57444
DATA_CHS_1_1_COMPGEN(0x009a0c58, "t_random_tome `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_random_staff@@;td=5a0cb0;validated-header; map:57445
DATA_CHS_1_1_COMPGEN(0x009a0cb0, "t_random_staff `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_random_potion@@;td=5a0d08;validated-header; map:57446
DATA_CHS_1_1_COMPGEN(0x009a0d08, "t_random_potion `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory_with_type@Vt_adv_artifact@@@@;td=5a09b8;validated-header; map:57447
DATA_CHS_1_1_COMPGEN(0x009a09b8, "t_object_factory_with_type<t_adv_artifact> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory_with_type@Vt_adv_spell_artifact@@@@;td=5a09f8;validated-header; map:57448
DATA_CHS_1_1_COMPGEN(0x009a09f8, "t_object_factory_with_type<t_adv_spell_artifact> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_random_artifact@@@@;td=5a0bc8;validated-header; map:57449
DATA_CHS_1_1_COMPGEN(0x009a0bc8, "t_object_factory<t_random_artifact> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_random_tome@@@@;td=5a0c20;validated-header; map:57450
DATA_CHS_1_1_COMPGEN(0x009a0c20, "t_object_factory<t_random_tome> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_random_staff@@@@;td=5a0c78;validated-header; map:57451
DATA_CHS_1_1_COMPGEN(0x009a0c78, "t_object_factory<t_random_staff> `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AV?$t_object_factory@Vt_random_potion@@@@;td=5a0cd0;validated-header; map:57452
DATA_CHS_1_1_COMPGEN(0x009a0cd0, "t_object_factory<t_random_potion> `RTTI Type Descriptor'")
