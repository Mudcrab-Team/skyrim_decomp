// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"PlayerCharacter","rationale":"vtable owner and slot; method spelling invented","slot":8},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Slot8 is synthesized from the bounded leaf template; Function1e6030 is original from the listing.
// PlayerCharacter: EXE_RTTI
// Slot8, Function1e6030: GUESS(low)
// member, padding, flags10: GUESS(low); storage names invented for the measured member offset
// 0x75c2b0 PlayerCharacter::Slot8
// SPDX-License-Identifier: CC0-1.0
// 0x1e6030 PlayerCharacter::Function1e6030
// 0x75d390 PlayerCharacter::Function75d390
// Code origin: Function75d390 original reconstruction from the pinned listing and community declarations (names only); no adapted body; original; Slot8 from template and Function1e6030 from the listing
// 0x756cb0 PlayerCharacter::Function756cb0
// 0x697450 PlayerCharacter::Function697450
// Function697450, Node697450, g_collectedNodes, g_collectedNodeCount: GUESS(low)
// Drafted by v-macrev, assisted by claude-sonnet-5-5.
#include "PlayerCharacter.h"
// Slot8: GUESS(low); method name inferred from vtable owner and slot
std::uint8_t PlayerCharacter::Slot8() const
{
    return 0x1;
}

void PlayerCharacter::Function1e6030(bool a_set)
{
    if (a_set) {
        flags10 |= 0x10;
    } else {
        flags10 &= ~0x10u;
    }
}

void PlayerCharacter::Function75d390()
{
    if (g_playerCharacterManager->unknown160 <= 0)
        return;
    if (sleepSeconds != 0)
        return;
    Function5d2080(&magicTarget, 0.0f);
}


std::uint32_t* PlayerCharacter::Function756cb0(std::uint32_t* a_out) const
{
    const std::uint32_t* src;
    if (selectedIndex < 15) {
        src = &selectionEntries[selectedIndex].value;
    } else {
        src = &g_defaultWord;
    }
    *a_out = *src;
    return a_out;
}

void PlayerCharacter::Function697450(Node697450* a_node, bool a_flag)
{
    if (!a_flag) {
        std::memset(g_collectedNodes, 0, sizeof(g_collectedNodes));
        g_collectedNodeCount = 0;
    }
    if (!a_node || !a_node->Slot3()) {
        return;
    }
    if (g_collectedNodeCount < 0x100) {
        g_collectedNodes[g_collectedNodeCount++] = a_node;
    }
    for (std::uint32_t i = 0; i < a_node->childCount; ++i) {
        Function697450(a_node->children[i], true);
    }
}

extern void* Function1544f0();
extern void* Function2ebce0(PlayerCharacter* a_self);
extern void Function21a960(void* a_obj, std::int32_t a_arg);
extern void Function6771e0(PlayerCharacter* a_self, std::int32_t a_arg);
extern void* g_unk1431A5720;
extern void Function806b40(void* a_self, std::uint32_t a_arg0, std::uint8_t a_arg1, std::uint32_t a_arg2);
extern void Function755cb0(PlayerCharacter* a_self, std::uint32_t a_arg);
extern void Function3b5520(void* a_ptr);

// Code origin: original reconstruction from the pinned image listing
// 0x6cba30 PlayerCharacter::Function6cba30
bool PlayerCharacter::Function6cba30()
{
    bool out = false;
    if (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0xC8) >= 0x10000000u) {
        return true;
    }

    if (Function6d6780(0)) {
        return true;
    }

    std::uint32_t flags = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0xCC);
    std::uint8_t shifted = static_cast<std::uint8_t>(flags >> 13);
    if ((shifted & 1u) != 0) {
        return true;
    }

    if (Function6d9250() != 0) {
        return true;
    }

    void* unk = Function1544f0();
    auto* sub = reinterpret_cast<std::uint8_t*>(this) + 0x38;
    auto** vtbl = *reinterpret_cast<void***>(sub);
    using Fn = void (*)(void*, void*, bool*);
    reinterpret_cast<Fn>(vtbl[0x12])(sub, reinterpret_cast<std::uint8_t*>(unk) + 0x4B8, &out);
    return out;
}

// 0x748fe0 PlayerCharacter::Function748fe0
// Code origin: original reconstruction from the pinned image listing
void PlayerCharacter::Function748fe0(std::int32_t a_arg)
{
    if (Function2ebce0(this) == 0) {
        return;
    }
    if (a_arg == -1) {
        return;
    }

    auto** vtbl = *reinterpret_cast<void***>(this);
    using Fn3F0 = void* (*)(PlayerCharacter*, bool);
    void* result = reinterpret_cast<Fn3F0>(vtbl[0x7e])(this, true);

    auto* g = g_unk1431A5720;
    if (g != 0) {
        if (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(g) + 0x20) == 4) {
            Function806b40(g, 0, 1, 0);
        }
    }

    void* obj = *reinterpret_cast<void**>(result);
    if (obj != 0) {
        Function21a960(obj, a_arg);
    }
    Function6771e0(this, a_arg);
}

// 0x7568c0 PlayerCharacter::Function7568c0
// Code origin: original reconstruction from the pinned image listing
void PlayerCharacter::Function7568c0(bool a_flag)
{
    auto** vtbl = *reinterpret_cast<void***>(this);
    using Fn718 = bool (*)(PlayerCharacter*);
    if (!reinterpret_cast<Fn718>(vtbl[0xE3])(this)) {
        return;
    }
    if (a_flag) {
        Function755cb0(this, 0);
        return;
    }
    if ((*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(this) + 0xBEB) & 0x40) == 0) {
        return;
    }
    auto* a = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(this) + 0xB18);
    if (a == 0) {
        return;
    }
    void* c = *reinterpret_cast<void**>(a + 0x60);
    if (c == 0) {
        return;
    }
    Function3b5520(c);
}


extern void Function530880(void* a_out, PlayerCharacter* a_self, void* a_arg);
extern void* Function36dc90();
extern void Function5339b0(void* a_rcx, std::uint32_t a_edx, void* a_r8);
extern void FunctionA66fc0(void* a_rcx);
extern std::uint32_t g_unk1420B3A94;
extern void* g_unk1432113E8;

// 0x7583e0 PlayerCharacter::AddShout_1406B0D80
// Code origin: original reconstruction from the pinned image listing
bool PlayerCharacter::AddShout_1406B0D80(void* a_arg)
{
    bool ok = Function6d4200(a_arg);
    if (ok) {
        std::uint8_t local[0x10];
        Function530880(local, this, a_arg);
        void* r = Function36dc90();
        Function5339b0(r, g_unk1420B3A94, local);
        FunctionA66fc0(g_unk1432113E8);
    }
    return ok;
}


extern void Function8f9bb0(void* a_arg);
extern void FunctionCefb50(void* a_arg);
extern void Function9350a0(const void* a_arg);
extern void Function763f20(std::uint32_t a_arg);
extern void Function931430(void* a_rcx, void* a_rdx);
extern void* g_unk1431A5478;
extern void* g_unk1431A5690;
extern void* g_unk143245338;
extern std::uint8_t* g_unk1432048D0;
extern const char g_unk14191C180[];

// 0x75e030 PlayerCharacter::Function75e030
// Code origin: original reconstruction from the pinned image listing
void PlayerCharacter::Function75e030()
{
    Function8f9bb0(g_unk1431A5478);
    FunctionCefb50(g_unk1431A5690);
    Function9350a0(g_unk14191C180);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x9D4) = 0xFFFFFFFFu;
    Function763f20(0);
    Function931430(g_unk143245338, g_unk1432048D0 + 0x78);
    Function931430(g_unk143245338, g_unk1432048D0 + 0x90);
    Function931430(g_unk143245338, g_unk1432048D0 + 0x250);
}


extern void Function692580(PlayerCharacter* a_self, void* a_arg);
extern void Function6ae230(PlayerCharacter* a_self);
extern void Function74ce20(void* a_rcx, std::uint8_t a_flag);
extern std::uint8_t* g_unk143223E18;
extern PlayerCharacter* g_unk1431DF300;
extern std::uint8_t* g_unk143230778;

// 0x6c67c0 PlayerCharacter::sub_1406226C0
// Code origin: original reconstruction from the pinned image listing
// sub_1406226C0: CRASHLOGGER_PDB(59818@2026.10.24)
void PlayerCharacter::sub_1406226C0(void* a_arg, float a_valueA, float a_valueB)
{
    Function692580(this, a_arg);
    std::uint32_t flags = *reinterpret_cast<std::uint32_t*>(g_unk143223E18 + 0x340);
    std::uint8_t shifted = static_cast<std::uint8_t>(flags >> 1);
    if ((shifted & 1) == 0) {
        Function6ae230(this);
    }
    if (this != g_unk1431DF300) {
        return;
    }
    if (a_valueB >= 0.0f) {
        return;
    }
    std::uint8_t* obj = g_unk143230778;
    auto** vtbl = *reinterpret_cast<void***>(obj + 0xB8);
    float v = reinterpret_cast<float (*)(void*, std::uint32_t)>(vtbl[1])(obj + 0xB8, 0x1F);
    if (v > a_valueA) {
        return;
    }
    float sum = a_valueA + a_valueB;
    if (v > sum) {
        Function74ce20(g_unk143230778, 1);
    }
}



extern void* Function7206a0(void* a_arg);
extern std::uint32_t Function68ab20(PlayerCharacter* a_self, void* a_arg);
extern void Function22a560(void* a_rcx, std::uint32_t a_edx);
extern void* Function229670(void* a_rcx);
extern void Function228e80(void* a_rcx);
extern void Function935800(void* a_rcx, std::uint32_t a_edx, std::uint32_t a_r8);
extern void Function6c82d0(PlayerCharacter* a_self, void* a_arg);

// 0x778bb0 PlayerCharacter::AttachArrow_1406D1A90
// Code origin: original reconstruction from the pinned image listing
// AttachArrow_1406D1A90: CRASHLOGGER_PDB(59818@2026.10.24)
void PlayerCharacter::AttachArrow_1406D1A90()
{
    void* obj = Function7206a0(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(this) + 0xF8));
    void* val;
    if (obj) {
        std::uint32_t n = Function68ab20(this, *reinterpret_cast<void**>(obj));
        Function22a560(obj, n);
        val = Function229670(obj);
        Function228e80(obj);
    } else {
        val = 0;
    }
    Function935800(val, static_cast<std::uint32_t>(reinterpret_cast<std::uint64_t>(val)), 0);
    auto** vtbl = *reinterpret_cast<void***>(this);
    void* a = reinterpret_cast<void* (*)(PlayerCharacter*, std::uint8_t)>(vtbl[0x7E])(this, 0);
    Function6c82d0(this, a);
    a = reinterpret_cast<void* (*)(PlayerCharacter*, std::uint8_t)>(vtbl[0x7E])(this, 1);
    Function6c82d0(this, a);
}
