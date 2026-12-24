// Source exposure: mixed (community declarations; Address Library names; the pinned image listing; through BSTArray.h, BaseFormComponent.h and TESForm.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEquipSlot, BGSEquipSlot::parentSlots, BGSEquipSlot::flags, BGSDefaultObjectManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetDefaultObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BGSDefaultObjectManager::kLeftHandEquip, ::kRightHandEquip: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::kEquipSlot22, a_index: GUESS(low); which default object the third index names is not checked
// BGSEquipSlot::Function1536e0, BGSEquipSlot::GetParent, EquipSource, ::kLeft, ::kRight, ::kThird, ::kOther, BGSEquipSlot::pad3C: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "declarations/TESForm.h"

// The forms the game looks up by a fixed index.
class BGSDefaultObjectManager
{
public:
    enum : std::uint32_t
    {
        kLeftHandEquip = 19,
        kRightHandEquip = 20,
        kEquipSlot22 = 22
    };

    static TESForm* GetDefaultObject(std::uint32_t a_index);
};

class BGSEquipSlot : public TESForm
{
public:
    // The answers of the function below.
    enum EquipSource : std::uint32_t
    {
        kLeft = 0,
        kRight = 1,
        kThird = 2,
        kOther = 3
    };

    // Tells which of three default slots this one is or comes from by way of its first parent.
    std::uint32_t Function1536e0() const;

    BGSEquipSlot* GetParent(std::uint32_t a_index) const { return static_cast<BGSEquipSlot* const*>(parentSlots.data)[a_index]; }

    BSTArray<BGSEquipSlot*> parentSlots;  // 20
    std::uint32_t flags;                  // 38
    std::uint32_t pad3C;                  // 3C
};
static_assert(offsetof(BGSEquipSlot, parentSlots) == 0x20, "BGSEquipSlot::parentSlots offset");
