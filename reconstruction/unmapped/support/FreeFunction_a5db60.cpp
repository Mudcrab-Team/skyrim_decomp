// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling sources and run-time type information through bscore/BSTArray_301750.h and skyrim_shared/forms/TESForm.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa5db60 Functiona5db60
// Adapted bodies: none
#include "FreeFunction_a5db60.h"

namespace
{
    constexpr std::uint8_t  kFormTypeLeveledItem_a5db60 = 0x35;
    constexpr std::uint32_t kErrorSeverity_a5db60 = 2;
}

// Removes one or more items (or a form list / leveled item) from a reference or actor inventory.
void Functiona5db60(TESObjectREFR* a_owner, TESForm* a_item, std::uint32_t a_count, bool a_silent,
    TESObjectREFR* a_destination, std::uint32_t a_stackID, IVirtualMachine_a5db60* a_vm)
{
    BSScrapArray<TESBoundObject*> items;

    TESBoundObject* boundObj = nullptr;
    if (a_item->IsBoundObject()) {
        boundObj = static_cast<TESBoundObject*>(a_item);
    } else if (static_cast<std::uint8_t>(a_item->formType) == kFormTypeLeveledItem_a5db60) {
        InventoryChanges* const changes = a_owner->extraList.GetInventoryChanges();
        if (changes) {
            boundObj = changes->FindItem_a5db60(a_item);
        }
    }

    if (boundObj) {
        items.Add(boundObj);
    } else if (a_item->formType == FormType::FormList) {
        BGSListForm* const list = static_cast<BGSListForm*>(a_item);
        for (BSTArray<TESForm*>::iterator it = list->forms.begin(); it != list->forms.end(); ++it) {
            TESForm* const form = *it;
            if (form->IsBoundObject()) {
                items.Add(static_cast<TESBoundObject*>(form));
            }
        }
    }

    if (items.size() == 0) {
        WritePapyrusLog_a5db60(a_item, g_cannotRemoveText_a5db60, a_vm, a_stackID, kErrorSeverity_a5db60);
    }

    BSScrapArray<TESBoundObject*>::iterator it = items.begin();
    Actor* const actor = (a_owner->formType == FormType::ActorCharacter) ? static_cast<Actor*>(a_owner) : nullptr;
    while (it != items.end()) {
        TESBoundObject* const item = *it;
        it = items.Erase(it);

        if (actor) {
            const std::uint32_t available = GetItemCount_a5db60(a_owner, a_item, a_vm, a_stackID);
            if (available < a_count) {
                a_count = available;
            }

            ExtraDataList* extraList = nullptr;
            const bool     isEquipped = actor->IsObjectEquipped_a5db60(item);
            if (isEquipped) {
                InventoryChanges* const changes = a_owner->GetInventoryChanges();
                if (changes) {
                    extraList = changes->FindEntry_a5db60(item, nullptr, false);
                    if (extraList) {
                        extraList->SetWorn(false);
                    }
                }
                actor->magicTarget.DispelWornEffects_a5db60(item, true);
            }

            if (a_count != 0) {
                actor->RemoveItem(item, static_cast<std::int32_t>(a_count),
                    a_destination ? ItemRemoveReason_a5db60::kStoreInContainer : ItemRemoveReason_a5db60::kRemove,
                    extraList, a_destination, nullptr, nullptr);
                if (actor == g_player_a5db60) {
                    if (!a_silent) {
                        ShowItemChange_a5db60(item, static_cast<std::int32_t>(a_count), false, true, nullptr);
                    }
                } else if (isEquipped && actor->Get3D() && actor->Is3DLoaded_a5db60() && actor->currentProcess) {
                    actor->Update3DModel_a5db60();
                }
            }
        } else {
            a_owner->RemoveItem(item, static_cast<std::int32_t>(a_count),
                a_destination ? ItemRemoveReason_a5db60::kStoreInContainer : ItemRemoveReason_a5db60::kRemove,
                nullptr, a_destination, nullptr, nullptr);
        }
    }
}
