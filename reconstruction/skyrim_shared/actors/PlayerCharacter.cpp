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
