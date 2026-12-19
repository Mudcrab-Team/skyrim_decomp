// Source exposure: mixed (local binary analysis and public names).
// Code origin: Written for this reconstruction from the listing; names invented.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"PlayerCharacter","rationale":"vtable owner and slot; method spelling invented","slot":8},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// PlayerCharacter: EXE_RTTI
// Slot8: GUESS(low)
// Function75d390, Function5d2080, unknown98, Function697450, Node697450, g_collectedNodes, g_collectedNodeCount: GUESS(low)
// member, padding, Function1e6030, flags10: GUESS(low); storage names invented for the measured member offset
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
    virtual std::uint8_t Slot8() const;
    void Function1e6030(bool a_set);
    float GetDamage(InventoryEntryData* a_entry);  // compared: 0x739980
    bool sub_1406BBA50(PlayerCharacter** a_slot);  // compared: 0x764340

    std::uint32_t pad08;    // 08
    std::uint32_t pad0C;    // 0C
    std::uint32_t flags10;  // 10
    void Function75d390();
    static float Function41f410(float a_value, bool a_flag);
    std::uint32_t* Function756cb0(std::uint32_t* a_out) const;
    void Function697450(Node697450* a_node, bool a_flag);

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
    std::uint8_t pad8A4[0x8f4 - 0x8a4];  // 8a4
    // sleepSeconds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG names the runtime word, the offset here is measured.
    std::uint32_t sleepSeconds;  // 8f4
};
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


// Function5d2080: GUESS(low); declared only, the target tail-jumps to RVA 0x5d2080.
void Function5d2080(MagicTargetPrefix* a_target, float a_value);

// GetTemper: CRASHLOGGER_PDB(59818@2026.10.24); callee at RVA 0x2287c0, takes the entry and returns a float.
float GetTemper(InventoryEntryData* a_entry);

// GetWeaponDamage: CRASHLOGGER_PDB(59818@2026.10.24); callee at RVA 0x73ac40 (Actor::GetWeaponDamage), tail-called.
float GetWeaponDamage(PlayerCharacter* a_actor, TESBoundObjectPrefix* a_object, TESBoundObjectPrefix* a_second, float a_value);
