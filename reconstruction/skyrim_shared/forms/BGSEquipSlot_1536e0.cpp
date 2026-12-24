// Source exposure: mixed (community declarations; Address Library names; the pinned image listing; through BSTArray.h, BaseFormComponent.h and TESForm.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1536e0 BGSEquipSlot::Function1536e0
// CI hash: 0x1536e0 ?Function1536e0@BGSEquipSlot@@QEBA?AW4EquipSource@1@XZ
// Adapted bodies: none
#include "BGSEquipSlot_1536e0.h"

BGSEquipSlot::EquipSource BGSEquipSlot::Function1536e0() const
{
    if (this == BGSDefaultObjectManager::GetDefaultObject(BGSDefaultObjectManager::kLeftHandEquip)) {
        return kLeft;
    }
    if (this == BGSDefaultObjectManager::GetDefaultObject(BGSDefaultObjectManager::kRightHandEquip)) {
        return kRight;
    }
    if (this == BGSDefaultObjectManager::GetDefaultObject(BGSDefaultObjectManager::kEquipSlot22)) {
        return kThird;
    }
    return parentSlots.size != 0 ? GetParent(0)->Function1536e0() : kOther;
}
