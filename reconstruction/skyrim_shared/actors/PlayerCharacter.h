// Source exposure: mixed (local binary analysis and public names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written for this reconstruction from the listing; names are placeholders except where a label line names the source.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"PlayerCharacter","rationale":"vtable owner and slot; method spelling invented","slot":8},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// PlayerCharacter: EXE_RTTI
// Slot8: GUESS(low)
// Function75d390, Function5d2080, unknown98, Function6972a0: GUESS(low)
// Function75d390, Function5d2080, unknown98, Function697450, Node697450, g_collectedNodes, g_collectedNodeCount: GUESS(low)
// member, padding, Function1e6030, flags10: GUESS(low); storage names invented for the measured member offset
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG names the member in Actor, the offset 0xf8 is measured here and the process type is a stand-in
// Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG's virtual TESObjectREFR::Get3D2 at vtable slot 0x70
// ActorProcess, NiAVObject, NiNode, Function727420: STANDIN GUESS(low)
// parent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG's NiAVObject::parent at 0x30
// Function758680, Function69dcd0, Function3a4e00, g_unk209f3f8, g_unk209f410, g_unk209a548, TESNPC: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

// MagicTargetPrefix: STANDIN GUESS(low); invented prefix name for the MagicTarget-shaped receiver subobject at 0xa0, sized only.
// flags, postUpdateDispelList: GUESS(low); spellings follow NG's MagicTarget fields, the prefix above is invented.
struct MagicTargetPrefix
{
    const void*    vtable;               // 00
    void*          postUpdateDispelList;  // 08
    std::uint32_t  flags;                // 10
    std::uint32_t  unknown14;            // 14
};
static_assert(sizeof(MagicTargetPrefix) == 0x18, "MagicTargetPrefix size");

// PlayerCharacterManager, unknown160: GUESS(low); pointer global whose word at 0x160 is compared with zero.
struct PlayerCharacterManager
{
    std::uint8_t  pad00[0x160];  // 00
    std::uint32_t unknown160;    // 160
};
static_assert(offsetof(PlayerCharacterManager, unknown160) == 0x160, "manager word offset");

// g_playerCharacterManager: GUESS(low); the global at RVA 0x219e5c0.
extern PlayerCharacterManager* g_playerCharacterManager;
// g_scaleA, g_scaleB, g_offsetA, g_offsetB, g_defaultWord: GUESS(low); invented names for data words.
extern const float g_scaleA;
extern const float g_scaleB;
extern const float g_offsetA;
extern const float g_offsetB;
extern const std::uint32_t g_defaultWord;
// SelectionEntry, unknown0, value, unknown8: GUESS(low); invented names for a 12-byte record measured from the stride.
struct SelectionEntry
{
    std::uint32_t unknown0;  // 00
    std::uint32_t value;     // 04
    std::uint32_t unknown8;  // 08
};
static_assert(sizeof(SelectionEntry) == 12, "SelectionEntry size");

class NiNode;

class NiAVObject
{
public:
    std::uint8_t unk00[0x30];  // 00
    NiNode* parent;            // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

class NiNode : public NiAVObject
{
};

class Actor;
class TESObjectREFR;

class ActorProcess
{
public:
    NiNode* Function727420(std::int32_t a_index) const;
    // FadeOut: GUESS(low); forwards the actor, fade trigger and teleport flag to the active process.
    void FadeOut(Actor* a_actor, TESObjectREFR* a_trigger, bool a_teleport);
};

// PlayerCharacter::vslot00 to vslot07, Slot8, vslot09 to vslot6F: GUESS(low); placeholder virtual slots so that Get3D2 sits at vtable offset 0x380
// Node697450: GUESS(low) STANDIN; NiNode-like scene graph node with children array at 0x118 and count at 0x122
struct Node697450
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void* Slot3();

    std::uint8_t pad08[0x110];     // 08
    Node697450** children;         // 118
    std::uint16_t unknown120;      // 120
    std::uint16_t childCount;      // 122
};
static_assert(offsetof(Node697450, children) == 0x118, "Node697450 children offset");
static_assert(offsetof(Node697450, childCount) == 0x122, "Node697450 childCount offset");

extern Node697450* g_collectedNodes[0x100];
extern std::uint32_t g_collectedNodeCount;
// Slot8: GUESS(low); method name inferred from vtable owner and slot
class PlayerCharacter
{
public:
    virtual void vslot00(); virtual void vslot01(); virtual void vslot02(); virtual void vslot03();
    virtual void vslot04(); virtual void vslot05(); virtual void vslot06(); virtual void vslot07();
    virtual std::uint8_t Slot8() const;
    virtual void vslot09(); virtual void vslot0A(); virtual void vslot0B(); virtual void vslot0C(); virtual void vslot0D(); virtual void vslot0E(); virtual void vslot0F();
    virtual void vslot10(); virtual void vslot11(); virtual void vslot12(); virtual void vslot13(); virtual void vslot14(); virtual void vslot15(); virtual void vslot16(); virtual void vslot17();
    virtual void vslot18(); virtual void vslot19(); virtual void vslot1A(); virtual void vslot1B(); virtual void vslot1C(); virtual void vslot1D(); virtual void vslot1E(); virtual void vslot1F();
    virtual void vslot20(); virtual void vslot21(); virtual void vslot22(); virtual void vslot23(); virtual void vslot24(); virtual void vslot25(); virtual void vslot26(); virtual void vslot27();
    virtual void vslot28(); virtual void vslot29(); virtual void vslot2A(); virtual void vslot2B(); virtual void vslot2C(); virtual void vslot2D(); virtual void vslot2E(); virtual void vslot2F();
    virtual void vslot30(); virtual void vslot31(); virtual void vslot32(); virtual void vslot33(); virtual void vslot34(); virtual void vslot35(); virtual void vslot36(); virtual void vslot37();
    virtual void vslot38(); virtual void vslot39(); virtual void vslot3A(); virtual void vslot3B(); virtual void vslot3C(); virtual void vslot3D(); virtual void vslot3E(); virtual void vslot3F();
    virtual void vslot40(); virtual void vslot41(); virtual void vslot42(); virtual void vslot43(); virtual void vslot44(); virtual void vslot45(); virtual void vslot46(); virtual void vslot47();
    virtual void vslot48(); virtual void vslot49(); virtual void vslot4A(); virtual void vslot4B(); virtual void vslot4C(); virtual void vslot4D(); virtual void vslot4E(); virtual void vslot4F();
    virtual void vslot50(); virtual void vslot51(); virtual void vslot52(); virtual void vslot53(); virtual void vslot54(); virtual void vslot55(); virtual void vslot56(); virtual void vslot57();
    virtual void vslot58(); virtual void vslot59(); virtual void vslot5A(); virtual void vslot5B(); virtual void vslot5C(); virtual void vslot5D(); virtual void vslot5E(); virtual void vslot5F();
    virtual void vslot60(); virtual void vslot61(); virtual void vslot62(); virtual void vslot63(); virtual void vslot64(); virtual void vslot65(); virtual void vslot66(); virtual void vslot67();
    virtual void vslot68(); virtual void vslot69(); virtual void vslot6A(); virtual void vslot6B(); virtual void vslot6C(); virtual void vslot6D(); virtual void vslot6E(); virtual void vslot6F();
    virtual NiAVObject* Get3D2();  // slot 0x70

    void Function1e6030(bool a_set);

    std::uint32_t pad08;    // 08
    std::uint32_t pad0C;    // 0C
    std::uint32_t flags10;  // 10
    void Function75d390();
    static float Function41f410(float a_value, bool a_flag);
    std::uint32_t* Function756cb0(std::uint32_t* a_out) const;
    std::int32_t Function6972a0(NiAVObject* a_node);
    bool Function758680(void* a_actor, std::uint32_t a_value);
    // FadeOut_1405ECB10: CRASHLOGGER_PDB(59818@2026.10.24); the PDB spelling for 0x691a40, its trailing address suffix included
    void FadeOut_1405ECB10();
    void Function697450(Node697450* a_node, bool a_flag);

    std::uint8_t pad14[0x84];  // 14
    std::uint64_t unknown98;   // 98
    // magicTarget: GUESS(low); the target adds 0xa0 to the receiver and passes that address to the callee.
    MagicTargetPrefix magicTarget;  // a0
    std::uint8_t unkB8[0xf8 - 0xb8];  // b8
    ActorProcess* currentProcess;     // f8
    std::uint8_t unk100[0x7ec - 0x100];  // 100
    // selectionEntries: GUESS(low); 15 records of 12 bytes ending at selectedIndex, base inferred from stride and bound.
    SelectionEntry selectionEntries[15];  // 7ec
    // selectedIndex: GUESS(low); measured offset, invented name.
    int selectedIndex;  // 8a0
    std::uint8_t pad8A4[0x8f4 - 0x8a4];  // 8a4
    // sleepSeconds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG names the runtime word, the offset here is measured.
    std::uint32_t sleepSeconds;  // 8f4
};
static_assert(offsetof(PlayerCharacter, flags10) == 0x10, "flags offset");
static_assert(offsetof(PlayerCharacter, magicTarget) == 0xa0, "receiver subobject offset");
static_assert(offsetof(PlayerCharacter, sleepSeconds) == 0x8f4, "runtime word offset");
static_assert(offsetof(PlayerCharacter, selectedIndex) == 0x8a0, "selected index offset");
static_assert(sizeof(PlayerCharacter) == 0x8f8, "PlayerCharacter size");

// Function5d2080: GUESS(low); declared only, called by Function75d390.
void Function5d2080(MagicTargetPrefix* a_target, float a_value);

class TESNPC;
TESNPC* Function69dcd0(const void* a_actor);  // bound: 0x69dcd0
std::int32_t Function3a4e00(TESNPC* a_npc1, TESNPC* a_npc2);  // bound: 0x3a4e00
extern std::int32_t g_unk209f3f8;   // bound: 0x209f3f8
extern float g_unk209f410;          // bound: 0x209f410
extern std::int32_t g_unk209a548[]; // bound: 0x209a548
