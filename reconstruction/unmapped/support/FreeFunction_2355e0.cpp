// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// Adapted bodies: InventoryChanges::FindEntry (src/fallout_shared/inventorychanges.cpp:18499) and BSSimpleList::AddHead in the header, both from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0) through merged units of this project
// 0x2355e0 Function2355e0
#include "FreeFunction_2355e0.h"

// Picks the best ammunition for the weapon from the owner's base items and the added ones, and returns a new entry for it.
InventoryEntryData* Function2355e0(const InventoryChanges* a_changes, TESNPC* a_npc, const TESObjectWEAP* a_weapon)
{
    AutoMemContext context(kInventoryContext);
    InventoryEntryData* result = nullptr;
    if (a_weapon) {
        float bestRating = std::numeric_limits<float>::lowest();
        TESAmmo* best = nullptr;
        TESAmmo* bestAdded = nullptr;
        const TESContainer* const container = a_changes->GetContainer();
        const std::uint32_t count = container->numContainerObjects;
        ContainerObject* const* const objects = container->containerObjects;
        for (std::uint32_t i = 0; i < count; ++i) {
            const ContainerObject* const object = objects[i];
            if (object) {
                TESAmmo* const ammo = dynamic_cast<TESAmmo*>(object->obj);
                if (ammo && a_weapon->CanShoot(ammo)) {
                    const InventoryEntryData* const entry = a_changes->FindEntry(ammo, 0);
                    if (entry && entry->countDelta + object->count <= 0 && object->count >= 0) {
                        continue;
                    }
                    const float rating = GetRating_3aff20(a_npc, ammo);
                    if (rating > bestRating) {
                        bestRating = rating;
                        best = ammo;
                    }
                }
            }
        }

        for (const BSSimpleList<InventoryEntryData*>* node = a_changes->entryList; node; node = node->next) {
            const InventoryEntryData* const entry = node->item;
            if (entry) {
                TESAmmo* const ammo = dynamic_cast<TESAmmo*>(entry->object);
                if (ammo && !(entry->HasLeveledItem() && entry->countDelta < 0) && entry->countDelta != 0 &&
                    !a_changes->GetContainer()->HasItem(ammo) && a_weapon->CanShoot(ammo)) {
                    const float rating = GetRating_3aff20(a_npc, ammo);
                    if (rating > bestRating) {
                        bestRating = rating;
                        bestAdded = ammo;
                    }
                }
            }
        }

        if (bestAdded && bestAdded != best) {
            if (GetRating_3aff20(a_npc, bestAdded) > GetRating_3aff20(a_npc, best)) {
                best = bestAdded;
            }
        }

        const InventoryEntryData* const entry = a_changes->FindEntry(best, 0);
        if (best) {
            result = new InventoryEntryData();
        }
        if (entry) {
            // NOTE: original copies the count only together with the extra data.
            result->object = entry->object;
            if (entry->extraLists && entry->extraLists->item) {
                result->extraLists = new BSSimpleList<ExtraDataList*>();
                result->extraLists->AddHead(entry->extraLists->item);
                result->countDelta = entry->countDelta;
            }
        } else if (best) {
            result->object = best;
            std::int32_t total = a_changes->GetContainer()->GetItemCount(best);
            if (total < 0) {
                total = -total;
            }
            result->countDelta = total;
        }
    }
    return result;
}
