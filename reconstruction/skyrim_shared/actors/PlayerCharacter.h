// Source exposure: mixed (local binary analysis and public names; CommonLibSSE-NG declarations; CrashLogger PDB names).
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

    std::uint8_t unk08[0x110];     // 08
    Node697450** children;         // 118
    std::uint16_t unknown120;      // 120
    std::uint16_t childCount;      // 122
};
static_assert(offsetof(Node697450, children) == 0x118, "Node697450 children offset");
static_assert(offsetof(Node697450, childCount) == 0x122, "Node697450 childCount offset");

extern Node697450* g_collectedNodes[0x100];
extern std::uint32_t g_collectedNodeCount;

// TaskQueueInterface, TaskReference: STANDIN GUESS(low); minimal task queue used by Func180_1406A1BF0.
struct TaskReference;
class TaskQueueInterface7490c0
{
public:
    void Function668a00(TaskReference* a_target, void* a_object, std::uint8_t a_argument, std::uint8_t a_extra);
};

// g_taskQueue3242650: GUESS(low); global task queue pointer at RVA 0x3242650.
extern TaskQueueInterface7490c0* g_taskQueue3242650;

// FormType, Weapon, Ammo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the kind byte the target compares.
enum FormType : std::uint8_t
{
    Weapon = 0x29,
    Ammo = 0x2a
};

// TESBoundObjectPrefix: STANDIN GUESS(low); only the kind byte at 0x1a is measured, the rest is unknown storage.
struct TESBoundObjectPrefix
{
    std::uint8_t unk00[0x1a];  // 00
    FormType     formType;    // 1a
};

// InventoryEntryData: STANDIN GUESS(low); the first pointer of the entry is the bound object.
struct InventoryEntryData
{
    TESBoundObjectPrefix* object;  // 00
};

// g_float_141B5BE28: GUESS(low); float global at RVA 0x1b5be28 read by the ammo path.
extern float g_float_141B5BE28;

// SubObject60, flag46: STANDIN GUESS(low); pointer field at 0x60, only the byte at 0x46 is measured.
struct SubObject60
{
    std::uint8_t pad00[0x46];  // 00
    std::uint8_t flag46;      // 46
};

// SubObjectF8, flag137: STANDIN GUESS(low); pointer field at 0xf8, only the byte at 0x137 is measured.
struct SubObjectF8
{
    std::uint8_t pad00[0x137];  // 00
    std::uint8_t flag137;      // 137
};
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
    float GetDamage(InventoryEntryData* a_entry);  // compared: 0x739980
    bool sub_1406BBA50(PlayerCharacter** a_slot);  // compared: 0x764340

    std::uint32_t unk08;    // 08
    std::uint32_t unk0C;    // 0C
    std::uint32_t flags10;  // 10
    void Function75d390();
    static float Function41f410(float a_value, bool a_flag);
    std::uint32_t* Function756cb0(std::uint32_t* a_out) const;
    std::int32_t Function6972a0(NiAVObject* a_node);
    bool Function758680(void* a_actor, std::uint32_t a_value);
    // FadeOut_1405ECB10: CRASHLOGGER_PDB(59818@2026.10.24); the PDB spelling for 0x691a40, its trailing address suffix included
    void FadeOut_1405ECB10();
    void Function697450(Node697450* a_node, bool a_flag);
    // Function6d6780: GUESS(low)
    bool Function6d6780(std::uint32_t a_arg);
    // Function6d9250: GUESS(low)
    std::uint32_t Function6d9250();
    // Function6cba30: GUESS(low)
    bool Function6cba30();
    // Function748fe0: GUESS(low)
    void Function748fe0(std::int32_t a_arg);
    // Function7568c0: GUESS(low)
    void Function7568c0(bool a_flag);
    // AddShout_1406B0D80: CRASHLOGGER_PDB(59818@2026.10.24)
    bool AddShout_1406B0D80(void* a_arg);
    // Function6d4200: GUESS(low)
    bool Function6d4200(void* a_arg);
    // Function75e030: GUESS(low)
    void Function75e030();
    // sub_1406226C0: GUESS(low); the name map's only entry at RVA 0x6c67c0 is itself a decompiler placeholder, so the identifier stays unnamed.
    void sub_1406226C0(void* a_arg, float a_valueA, float a_valueB);
    // AttachArrow_1406D1A90: CRASHLOGGER_PDB(59818@2026.10.24)
    void AttachArrow_1406D1A90();

    // Func180_1406A1BF0: CRASHLOGGER_PDB(59818@2026.10.24); shape from pinned listing
    void Func180_1406A1BF0(void* a_object, std::uint8_t a_argument, std::uint8_t a_extra);

    std::uint8_t pad14[0x4c];  // 14
    SubObject60* unk60;       // 60
    std::uint8_t pad68[0x30];  // 68
    std::uint64_t unknown98;   // 98
    // magicTarget: GUESS(low); the target adds 0xa0 to the receiver and passes that address to the callee.
    MagicTargetPrefix magicTarget;  // a0
    std::uint8_t padB8[0x40];  // b8
    SubObjectF8* unkF8;       // f8
    std::uint8_t pad100[0x7ec - 0x100];  // 100
    // selectionEntries: GUESS(low); 15 records of 12 bytes ending at selectedIndex, base inferred from stride and bound.
    SelectionEntry selectionEntries[15];  // 7ec
    // selectedIndex: GUESS(low); measured offset, invented name.
    int selectedIndex;  // 8a0
    std::uint8_t unk8A4[0x8f4 - 0x8a4];  // 8a4
    // sleepSeconds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG names the runtime word, the offset here is measured.
    std::uint32_t sleepSeconds;  // 8f4
};

// IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
bool IsTaskPoolRequired(PlayerCharacter* a_self);
// Function6b2330: GUESS(low); helper called by Func180_1406A1BF0.
void Function6b2330(PlayerCharacter* a_self, void* a_object, std::uint8_t a_argument, void* a_result, std::uint8_t a_extra);
static_assert(offsetof(PlayerCharacter, flags10) == 0x10, "flags offset");
static_assert(offsetof(PlayerCharacter, magicTarget) == 0xa0, "receiver subobject offset");
static_assert(offsetof(PlayerCharacter, sleepSeconds) == 0x8f4, "runtime word offset");
static_assert(offsetof(PlayerCharacter, selectedIndex) == 0x8a0, "selected index offset");
static_assert(sizeof(PlayerCharacter) == 0x8f8, "PlayerCharacter size");
static_assert(offsetof(PlayerCharacter, unk60) == 0x60, "unk60 offset");
static_assert(offsetof(PlayerCharacter, unkF8) == 0xf8, "unkF8 offset");

// g_unk143230778: GUESS(low); global pointer at RVA 0x2320778 compared against the receiver.
extern PlayerCharacter* g_unk143230778;

// Function679460: GUESS(low); free callee at RVA 0x679460, takes the receiver and a zero word, returns a flag.
bool Function679460(PlayerCharacter* a_self, int a_value);


// Function5d2080: GUESS(low); declared only, called by Function75d390.
void Function5d2080(MagicTargetPrefix* a_target, float a_value);

class TESNPC;
TESNPC* Function69dcd0(const void* a_actor);  // bound: 0x69dcd0
std::int32_t Function3a4e00(TESNPC* a_npc1, TESNPC* a_npc2);  // bound: 0x3a4e00
extern std::int32_t g_unk209f3f8;   // bound: 0x209f3f8
extern float g_unk209f410;          // bound: 0x209f410
extern std::int32_t g_unk209a548[]; // bound: 0x209a548

// Function1544f0, Function2ebce0, Function21a960, Function6771e0, Function806b40, Function755cb0,
// Function3b5520, Function530880, Function36dc90, Function5339b0, FunctionA66fc0, Function8f9bb0,
// FunctionCefb50, Function9350a0, Function763f20, Function931430, Function692580, Function6ae230,
// Function74ce20, Function7206a0, Function68ab20, Function22a560, Function229670, Function228e80,
// Function935800, Function6c82d0: GUESS(low); the callees of the added bodies, known only by position.
void* Function1544f0();
void* Function2ebce0(PlayerCharacter* a_self);
void  Function21a960(void* a_obj, std::int32_t a_arg);
void  Function6771e0(PlayerCharacter* a_self, std::int32_t a_arg);
void  Function806b40(void* a_self, std::uint32_t a_arg0, std::uint8_t a_arg1, std::uint32_t a_arg2);
void  Function755cb0(PlayerCharacter* a_self, std::uint32_t a_arg);
void  Function3b5520(void* a_ptr);
void  Function530880(void* a_out, PlayerCharacter* a_self, void* a_arg);
void* Function36dc90();
void  Function5339b0(void* a_rcx, std::uint32_t a_edx, void* a_r8);
void  FunctionA66fc0(void* a_rcx);
void  Function8f9bb0(void* a_arg);
void  FunctionCefb50(void* a_arg);
void  Function9350a0(const void* a_arg);
void  Function763f20(std::uint32_t a_arg);
void  Function931430(void* a_rcx, void* a_rdx);
void  Function692580(PlayerCharacter* a_self, void* a_arg);
void  Function6ae230(PlayerCharacter* a_self);
void  Function74ce20(void* a_rcx, std::uint8_t a_flag);
void* Function7206a0(void* a_arg);
std::uint32_t Function68ab20(PlayerCharacter* a_self, void* a_arg);
void  Function22a560(void* a_rcx, std::uint32_t a_edx);
void* Function229670(void* a_rcx);
void  Function228e80(void* a_rcx);
void  Function935800(void* a_rcx, std::uint32_t a_edx, std::uint32_t a_r8);
void  Function6c82d0(PlayerCharacter* a_self, void* a_arg);

// Process globals the added bodies read; declared once here, defined by the image.
// g_unk1431A5720, g_unk1420B3A94, g_unk1432113E8, g_unk1431A5478, g_unk1431A5690,
// g_unk143245338, g_unk1432048D0, g_unk14191C180, g_unk143223E18, g_unk1431DF300, g_unk143230778: GUESS(low)
extern void*                g_unk1431A5720;
extern std::uint32_t        g_unk1420B3A94;
extern void*                g_unk1432113E8;
extern void*                g_unk1431A5478;
extern void*                g_unk1431A5690;
extern void*                g_unk143245338;
extern std::uint8_t*        g_unk1432048D0;
extern const char           g_unk14191C180[];
extern std::uint8_t*        g_unk143223E18;
extern PlayerCharacter*     g_unk1431DF300;

// GetTemper: CRASHLOGGER_PDB(59818@2026.10.24); callee at RVA 0x2287c0, takes the entry and returns a float.
float GetTemper(InventoryEntryData* a_entry);

// GetWeaponDamage: CRASHLOGGER_PDB(59818@2026.10.24); callee at RVA 0x73ac40 (Actor::GetWeaponDamage), tail-called.
float GetWeaponDamage(PlayerCharacter* a_actor, TESBoundObjectPrefix* a_object, TESBoundObjectPrefix* a_second, float a_value);
