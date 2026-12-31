// Source exposure: mixed (pinned image listing plus community, RTTI and CrashLogger names through the shared inventory and form headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6dd100 Obj6dd100::Function6dd100
// CI hash: 0x6dd100 ?Function6dd100@Obj6dd100@@QEAAXPEAVActor@@PEAVInventoryEntryData@@PEAVBGSEquipSlot@@_N@Z
// Adapted bodies: none
#include "Obj6dd100.h"

// Choose which worn lists to remove and whether a second slot needs the same item.
void Obj6dd100::Function6dd100(Actor* owner, InventoryEntryData* entry, BGSEquipSlot* requested, bool remove)
{
    auto* item = static_cast<TESForm*>(entry->object);
    auto* left = entry->GetWornExtraDataList(true);
    auto* right = entry->GetWornExtraDataList(false);
    int count = item->formType == kAmmo ? Function228e80(entry) : 1;
    if (owner && owner == gOwner6dd100 && Function2286c0(entry, 61)) {
        if (!left && !right) {
            Function991a30(gUnworn6dd100, gText6dd100, true);
        } else {
            Function991a30(gWorn6dd100, gText6dd100, true);
        }
        return;
    }
    if (left && right) {
        if (remove) {
            if (!requested) {
                Function6dcb00(owner, item, left, count, Function38fa30(), false, false, true, false, nullptr);
                Function6dcb00(owner, item, right, count, Function38fa40(), false, false, true, false, nullptr);
            } else if (requested == Function38fa40()) {
                Function6dcb00(owner, item, right, count, requested, false, false, true, false, nullptr);
            } else {
                Function6dcb00(owner, item, left, count, requested, false, false, true, false, nullptr);
            }
        }
    } else if (left || right) {
        auto* current = left ? left : right;
        auto* slot = left ? Function38fa30() : Function38fa40();
        auto* equippable = FindEquipType1d7310(item);
        auto* preferred = equippable ? equippable->GetEquipSlot() : nullptr;
        bool transfer = requested && requested != slot &&
            (preferred == Function38fa50() || Function6de4c0(owner, item, preferred));
        if (Function228e80(entry) > 1 && transfer) {
            Function6dc310(owner, item, nullptr, count, requested, false, false, true, false);
        } else if (remove) {
            if (Function6dcb00(owner, item, current, count, slot, false, false, true, false, nullptr)) {
                current = nullptr;
            }
            if (transfer) {
                Function6dc310(owner, item, current, count, requested, false, false, true, false);
            }
        }
    } else {
        ExtraDataList* extra = nullptr;
        if (entry->extraLists && entry->extraLists->data) {
            extra = entry->extraLists->data;
        }
        Function6dc310(owner, item, extra, count, requested, false, false, true, false);
    }
}
