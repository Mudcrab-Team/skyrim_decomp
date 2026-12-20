// Source exposure: mixed (local binary analysis and public names; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"PlayerCharacter","rationale":"vtable owner and slot; method spelling invented","slot":8},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Slot8 is synthesized from the bounded leaf template; Function1e6030 is original from the listing.
// PlayerCharacter: EXE_RTTI
// Slot8, Function1e6030: GUESS(low)
// member, padding, flags10: GUESS(low); storage names invented for the measured member offset
// 0x75c2b0 PlayerCharacter::Slot8
// SPDX-License-Identifier: CC0-1.0
// 0x1e6030 PlayerCharacter::Function1e6030
// 0x75d390 PlayerCharacter::Function75d390
// Code origin: every body here is an original reconstruction from the pinned listing and community declarations (names only); no adapted body. Slot8 comes from the bounded leaf template; Function1e6030, Function75d390, Function756cb0, Function6972a0, Function758680 and FadeOut_1405ECB10 from the listing
// 0x756cb0 PlayerCharacter::Function756cb0
// 0x697450 PlayerCharacter::Function697450
// 0x7490c0 PlayerCharacter::Func180_1406A1BF0
// Function697450, Node697450, g_collectedNodes, g_collectedNodeCount: GUESS(low)

// 0x6cba30 PlayerCharacter::Function6cba30
// 0x7568c0 PlayerCharacter::Function7568c0
// 0x7583e0 PlayerCharacter::AddShout_1406B0D80
// 0x778bb0 PlayerCharacter::AttachArrow_1406D1A90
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

// kRootEntryCount: GUESS(low); the number of process-root entries Function6972a0 scans.
constexpr std::int32_t kRootEntryCount = 6;

// Walks up from a_node to the actor's 3D root and returns the index of the matching entry, or -1.

// Forwards the actor, a null fade trigger and the no-teleport flag to the process fade-out.

// Checks whether the scaled value exceeds the relationship rank threshold against a_actor.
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

// Code origin: original reconstruction from the pinned image listing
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

// Code origin: original reconstruction from the pinned image listing

// Code origin: original reconstruction from the pinned image listing
// sub_1406226C0: GUESS(low); the name map's only entry at RVA 0x6c67c0 is itself a decompiler placeholder, so the identifier stays unnamed.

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

// IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// g_taskQueue3242650, TaskQueueInterface7490c0, Function668a00, Function6b2330: GUESS(low)
void PlayerCharacter::Func180_1406A1BF0(void* a_object, std::uint8_t a_argument, std::uint8_t a_extra)
{
    if (IsTaskPoolRequired(this)) {
        g_taskQueue3242650->Function668a00(reinterpret_cast<TaskReference*>(this), a_object, a_argument, a_extra);
        return;
    }

    void* result = (*reinterpret_cast<void* (**)(PlayerCharacter*, std::uint8_t)>(*reinterpret_cast<void***>(this) + (0x378 / 8)))(this, 0);
    Function6b2330(this, a_object, a_argument, result, a_extra);
    result = (*reinterpret_cast<void* (**)(PlayerCharacter*, std::uint8_t)>(*reinterpret_cast<void***>(this) + (0x378 / 8)))(this, 1);
    Function6b2330(this, a_object, a_argument, result, a_extra);
}

// 0x739980 PlayerCharacter::GetDamage
// Code origin: original reconstruction from the pinned image listing
// Returns zero for a null entry or object; a weapon path folds the entry's temper value in,
// the ammo path passes a fixed scale, and both tail-jump to the shared damage routine.
float PlayerCharacter::GetDamage(InventoryEntryData* a_entry)
{
    float damage = 0.0f;
    if (a_entry) {
        TESBoundObjectPrefix* object = a_entry->object;
        if (object) {
            if (object->formType == FormType::Weapon) {
                damage = GetWeaponDamage(this, object, nullptr, GetTemper(a_entry));
            } else if (object->formType == FormType::Ammo) {
                damage = GetWeaponDamage(this, nullptr, object, g_float_141B5BE28);
            }
        }
    }
    return damage;
}

// 0x764340 PlayerCharacter::sub_1406BBA50
// Code origin: original reconstruction from the pinned image listing
// A chain of guarded rejections: the receiver is compared against the caller's slot and a global,
// then two vtable predicates, a free predicate and two flagged subobjects must all clear.
// The vtable indices are addressed directly because the class declares only the measured slots.
bool PlayerCharacter::sub_1406BBA50(PlayerCharacter** a_slot)
{
    if (!this) {
        return false;
    }
    if (this == *a_slot) {
        return false;
    }
    if (this == g_unk143230778) {
        return false;
    }
    // Slot 153: GUESS(low); vtable byte offset 0x4c8, called with a zero argument.
    if (reinterpret_cast<bool (*)(PlayerCharacter*, int)>(reinterpret_cast<void**>(*reinterpret_cast<void***>(this))[0x4c8 / 8])(this, 0)) {
        return false;
    }
    // Slot 94: GUESS(low); vtable byte offset 0x2f0, called with the receiver only.
    if (reinterpret_cast<bool (*)(PlayerCharacter*)>(reinterpret_cast<void**>(*reinterpret_cast<void***>(this))[0x2f0 / 8])(this)) {
        return false;
    }
    if (Function679460(this, 0)) {
        return false;
    }
    SubObject60* a = unk60;
    if (!a) {
        return false;
    }
    if (a->flag46 != 0) {
        return false;
    }
    SubObjectF8* b = unkF8;
    if (!b) {
        return false;
    }
    if (b->flag137 != 0) {
        return false;
    }
    return true;
}
