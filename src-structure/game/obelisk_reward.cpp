// obelisk_reward.cpp — generated source carcass, not a buildable reconstruction.
// Source [A]: anonymous-namespace source tag: C:\work\game\obelisk_reward.cpp
// Target: chs-1.1; sha256=749411d9854988cbdf6e4a6d3d9b67fe9bb517cf95c32840e6eb6957bb7f3c18
// Accounted 35/50 (A:33 B:2 C:0); unaccounted 15; skipped std 1.
// Debug signatures; arg_N names are synthetic. Bodies and initial values are unavailable.
// map:N identifies ../symbols.tsv map_id (full signatures, evidence, and address provenance).
// VA_CHS_1_1/DATA_CHS_1_1: absolute VAs; confidence: A/B/C. Pointer-chain evidence uses RVAs.

#include "../va.h"

// === .text (32 symbols) ===

namespace {

// confidence:A; read; reads a 2-byte version into the int reference and a keyword string, then news a t_obelisk_reward_artifact or t_obelisk_reward_material by get_reward_type_from_keyword; map:30941
VA_CHS_1_1(0x00751830, 0x1d3)
t_counted_ptr<t_obelisk_reward> common_read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int& arg_1
)
{
    // Body unavailable.
}

} // anonymous namespace

// confidence:A; read; calls common_read then slot 4 (read_data) of the reward and returns null when that fails; called by t_obelisk_data::read; map:30942
VA_CHS_1_1(0x00751a10, 0xe9)
t_counted_ptr<t_obelisk_reward> t_obelisk_reward::read(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30943
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_obelisk_reward::give_reward(t_army* arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30944
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
void t_obelisk_reward::add_to_basic_dialog(t_basic_dialog& arg_0)
{
    // Body unavailable.
}

// confidence:A; read; calls common_read then slot 5 (read_data_from_map) of the reward and returns null when that fails; called by t_obelisk_data::read_from_map; map:30945
VA_CHS_1_1(0x00751b00, 0xe9)
t_counted_ptr<t_obelisk_reward> t_obelisk_reward::read_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0
)
{
    // Body unavailable.
}

// name:A; map symbol; map:30946
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_obelisk_reward_artifact::t_obelisk_reward_artifact()
{
    // Body unavailable.
}

// confidence:A; read; takes artifact type and amount: builds the t_artifact at +8, stores the amount at +0x60 and vftable t_obelisk_reward_artifact; map:30947
VA_CHS_1_1(0x00751d00, 0x59)
t_obelisk_reward_artifact::t_obelisk_reward_artifact(t_artifact_type arg_0, unsigned long arg_1)
{
    // Body unavailable.
}

// confidence:A; read; slot 4 of t_obelisk_reward_artifact: t_artifact::read on +8, then the 4-byte amount at +0x60; map:30948
VA_CHS_1_1(0x00751d60, 0x5c)
bool t_obelisk_reward_artifact::read_data(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 5 of t_obelisk_reward_artifact: the free read_from_map(streambuf, t_artifact) on +8, then the 4-byte amount at +0x60; map:30949
VA_CHS_1_1(0x00751dc0, 0x5d)
bool t_obelisk_reward_artifact::read_data_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_obelisk_reward_artifact: writes version, keyword string a097b0, t_artifact::write and the amount +0x60; map:30950
VA_CHS_1_1(0x00751e20, 0xd5)
bool t_obelisk_reward_artifact::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_obelisk_reward_artifact: adds the artifact +8 to the army's creature array (+0x74) amount +0x60 times; map:30951
VA_CHS_1_1(0x00751f00, 0x30)
void t_obelisk_reward_artifact::give_reward(t_army* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_obelisk_reward_artifact: t_basic_dialog::add_artifact(artifact +8, amount +0x60, 0); map:30952
VA_CHS_1_1(0x00751f30, 0x16)
void t_obelisk_reward_artifact::add_to_basic_dialog(t_basic_dialog& arg_0)
{
    // Body unavailable.
}

// name:A; map symbol; map:30953
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_obelisk_reward_material::t_obelisk_reward_material()
{
    // Body unavailable.
}

// name:A; map symbol; map:30954
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_obelisk_reward_material::t_obelisk_reward_material(t_material arg_0, unsigned long arg_1)
{
    // Body unavailable.
}

// name:A; map symbol; map:30955
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
bool t_obelisk_reward_material::read_data(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slots 4 and 5 of t_obelisk_reward_material: reads the material byte to +0xc and the 4-byte amount to +8; read_data and read_data_from_map are identical and merged; shares its body with map 30955; map:30956
VA_CHS_1_1(0x00751f50, 0x7e)
bool t_obelisk_reward_material::read_data_from_map(
    std::basic_streambuf<char, std::char_traits<char>>& arg_0,
    int arg_1
)
{
    // Body unavailable.
}

// confidence:A; read; slot 3 of t_obelisk_reward_material: writes version, keyword string a097c0, material byte and the 4-byte amount +8; map:30957
VA_CHS_1_1(0x00751fd0, 0xf2)
bool t_obelisk_reward_material::write(std::basic_streambuf<char, std::char_traits<char>>& arg_0) const
{
    // Body unavailable.
}

// confidence:A; read; slot 2 of t_obelisk_reward_material: gets the army's owner and adds the amount +8 to its material +0xac[+0xc], clamped at 0; map:30958
VA_CHS_1_1(0x007520d0, 0x3d)
void t_obelisk_reward_material::give_reward(t_army* arg_0)
{
    // Body unavailable.
}

// confidence:A; read; slot 1 of t_obelisk_reward_material: t_basic_dialog::add_material(material +0xc, amount +8, 1, 0); map:30959
VA_CHS_1_1(0x00752110, 0x18)
void t_obelisk_reward_material::add_to_basic_dialog(t_basic_dialog& arg_0)
{
    // Body unavailable.
}

// confidence:B; dyninit-tinit; owner-conf-B; map:63941; name:B (dyninit; see ledger)
VA_CHS_1_1_COMPGEN(0x00752130, 0x20, STATIC_INIT_DISPATCH, obelisk_reward)

// name:A; map symbol; map:30960
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_obelisk_reward_artifact)

// confidence:B; anchor; virtual; map:30961
VA_CHS_1_1_COMPGEN(0x00751bf0, 0x1e, SCALAR_DELETING_DTOR, t_obelisk_reward_artifact)

// confidence:A; read; zeroes the reference count at +4 and stores vftable t_obelisk_reward; map:30962
VA_CHS_1_1(0x00751c10, 0x10)
t_obelisk_reward::t_obelisk_reward()
{
    // Body unavailable.
}

// name:A; map symbol; map:30963
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_obelisk_reward::~t_obelisk_reward()
{
    // Body unavailable.
}

// confidence:A; read; called by the t_obelisk_reward_artifact deleting dtor: destroys the t_artifact at +8 (three strings, keyword string, effect vector), resets t_counted_object; map:30964
VA_CHS_1_1(0x00751c20, 0xd5)
t_obelisk_reward_artifact::~t_obelisk_reward_artifact()
{
    // Body unavailable.
}

// name:A; map symbol; map:30965
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_obelisk_reward)

// name:A; map symbol; map:30966
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_obelisk_reward)

// name:A; map symbol; map:30967
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, VECTOR_DELETING_DTOR, t_obelisk_reward_material)

// name:A; map symbol; map:30968
VA_CHS_1_1_COMPGEN(UNACCOUNTED, UNKNOWN_SIZE, SCALAR_DELETING_DTOR, t_obelisk_reward_material)

// name:A; map symbol; map:30969
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_obelisk_reward_material::~t_obelisk_reward_material()
{
    // Body unavailable.
}

// name:A; map symbol; map:30970
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_obelisk_reward>::t_counted_ptr<t_obelisk_reward>()
{
    // Body unavailable.
}

// name:A; map symbol; map:30971
VA_CHS_1_1(UNACCOUNTED, UNKNOWN_SIZE)
t_counted_ptr<t_obelisk_reward>& t_counted_ptr<t_obelisk_reward>::operator=(t_obelisk_reward* arg_0)
{
    // Body unavailable.
}

// === .rdata (3 symbols) ===

// confidence:A; rtti-name; map:44937
DATA_CHS_1_1_COMPGEN(0x008f35f0, "const t_obelisk_reward_artifact::`vftable'")

// confidence:A; rtti-name; map:44938
DATA_CHS_1_1_COMPGEN(0x008f3628, "const t_obelisk_reward::`vftable'")

// confidence:A; rtti-name; map:44939
DATA_CHS_1_1_COMPGEN(0x008f360c, "const t_obelisk_reward_material::`vftable'")

// === .rdata$r (12 symbols) ===

// confidence:A; rtti-base-descriptor; type-name=.?AVt_obelisk_reward@@;bcd=5209f8;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53659
DATA_CHS_1_1_COMPGEN(0x009209f8, "t_obelisk_reward::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_obelisk_reward_artifact@@;bcd=520a10;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53660
DATA_CHS_1_1_COMPGEN(0x00920a10, "t_obelisk_reward_artifact::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_obelisk_reward_artifact@@;vft=4f35f0;col=520a50;td=5c58e0;chd=520a40;offset=0;cdOffset=0;validated-hierarchy; map:53661
DATA_CHS_1_1_COMPGEN(0x00920a28, "t_obelisk_reward_artifact::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_obelisk_reward_artifact@@;vft=4f35f0;col=520a50;td=5c58e0;chd=520a40;offset=0;cdOffset=0;validated-hierarchy; map:53662
DATA_CHS_1_1_COMPGEN(0x00920a40, "t_obelisk_reward_artifact::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_obelisk_reward_artifact@@;vft=4f35f0;col=520a50;td=5c58e0;chd=520a40;offset=0;cdOffset=0;validated-hierarchy; map:53663
DATA_CHS_1_1_COMPGEN(0x00920a50, "const t_obelisk_reward_artifact::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_obelisk_reward@@;vft=4f3628;col=520a88;td=5c58c0;chd=520a78;offset=0;cdOffset=0;validated-hierarchy; map:53664
DATA_CHS_1_1_COMPGEN(0x00920a68, "t_obelisk_reward::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_obelisk_reward@@;vft=4f3628;col=520a88;td=5c58c0;chd=520a78;offset=0;cdOffset=0;validated-hierarchy; map:53665
DATA_CHS_1_1_COMPGEN(0x00920a78, "t_obelisk_reward::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_obelisk_reward@@;vft=4f3628;col=520a88;td=5c58c0;chd=520a78;offset=0;cdOffset=0;validated-hierarchy; map:53666
DATA_CHS_1_1_COMPGEN(0x00920a88, "const t_obelisk_reward::`RTTI Complete Object Locator'")

// confidence:A; rtti-base-descriptor; type-name=.?AVt_obelisk_reward_material@@;bcd=5209a0;pmd=0,-1,0;attributes=0;validated-hierarchy-link; map:53667
DATA_CHS_1_1_COMPGEN(0x009209a0, "t_obelisk_reward_material::`RTTI Base Class Descriptor at (0, -1, 0, 0)'")

// confidence:A; rtti-base-array-pointer; type-name=.?AVt_obelisk_reward_material@@;vft=4f360c;col=5209e0;td=5c5898;chd=5209d0;offset=0;cdOffset=0;validated-hierarchy; map:53668
DATA_CHS_1_1_COMPGEN(0x009209b8, "t_obelisk_reward_material::`RTTI Base Class Array'")

// confidence:A; rtti-hierarchy-pointer; type-name=.?AVt_obelisk_reward_material@@;vft=4f360c;col=5209e0;td=5c5898;chd=5209d0;offset=0;cdOffset=0;validated-hierarchy; map:53669
DATA_CHS_1_1_COMPGEN(0x009209d0, "t_obelisk_reward_material::`RTTI Class Hierarchy Descriptor'")

// confidence:A; rtti-col-pointer; type-name=.?AVt_obelisk_reward_material@@;vft=4f360c;col=5209e0;td=5c5898;chd=5209d0;offset=0;cdOffset=0;validated-hierarchy; map:53670
DATA_CHS_1_1_COMPGEN(0x009209e0, "const t_obelisk_reward_material::`RTTI Complete Object Locator'")

// === .data (3 symbols) ===

// confidence:A; rtti-type-name; type-name=.?AVt_obelisk_reward@@;td=5c58c0;validated-header; map:58904
DATA_CHS_1_1_COMPGEN(0x009c58c0, "t_obelisk_reward `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_obelisk_reward_artifact@@;td=5c58e0;validated-header; map:58905
DATA_CHS_1_1_COMPGEN(0x009c58e0, "t_obelisk_reward_artifact `RTTI Type Descriptor'")

// confidence:A; rtti-type-name; type-name=.?AVt_obelisk_reward_material@@;td=5c5898;validated-header; map:58906
DATA_CHS_1_1_COMPGEN(0x009c5898, "t_obelisk_reward_material `RTTI Type Descriptor'")
