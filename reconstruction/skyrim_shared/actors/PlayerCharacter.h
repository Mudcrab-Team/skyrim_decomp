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

// Slot8: GUESS(low); method name inferred from vtable owner and slot
class PlayerCharacter
{
public:
    virtual std::uint8_t Slot8() const;
    void Function1e6030(bool a_set);

    std::uint32_t pad08;    // 08
    std::uint32_t pad0C;    // 0C
    std::uint32_t flags10;  // 10
    void Function75d390();
    static float Function41f410(float a_value, bool a_flag);
    std::uint32_t* Function756cb0(std::uint32_t* a_out) const;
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

    std::uint8_t pad14[0x84];  // 14
    std::uint64_t unknown98;   // 98
    // magicTarget: GUESS(low); the target adds 0xa0 to the receiver and passes that address to the callee.
    MagicTargetPrefix magicTarget;  // a0
    std::uint8_t padB8[0x7ec - 0xb8];  // b8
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

// Function5d2080: GUESS(low); declared only, the target tail-jumps to RVA 0x5d2080.
void Function5d2080(MagicTargetPrefix* a_target, float a_value);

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
extern std::uint8_t*        g_unk143230778;
