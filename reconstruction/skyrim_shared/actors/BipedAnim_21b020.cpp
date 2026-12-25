// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21b020 BipedAnim_21b020::EquipLight
// Adapted bodies: none.
#include "BipedAnim_21b020.h"

// Puts an item of one form type (guess: a light) into its slot (the owner's chosen one when asked,
// else the default one), first
// releasing the slot's old part unless parts are locked.
void BipedAnim_21b020::EquipLight(BipedItem_21b020* a_item, bool a_useOwnerSlot)
{
    constexpr std::uint8_t kLightType = 0x1F;
    constexpr std::int32_t kDefaultSlot = 0x20;

    if (!a_item || a_item->formType != kLightType) {
        return;
    }
    const BipedOwnerPtr_21b020 owner(ownerHandle);
    if (!owner) {
        return;
    }
    const std::int32_t slot = a_useOwnerSlot ? owner->GetLightSlot_2e5ba0() : kDefaultSlot;
    if (slot == -1) {
        return;
    }
    if (!g_partsLocked_31df320) {
        ReleasePart_218000(&objects[slot], true, 0);
    }
    objects[slot].item = a_item;
    objects[slot].model = a_item->model;
}
