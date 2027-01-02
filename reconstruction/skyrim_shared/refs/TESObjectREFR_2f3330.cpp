// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; names in merged units of this repository).
// Code origin: adapted from the cited sibling body; the use of the inventory changes is drafted from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::ResetInventory from the cited sibling file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14040e690.cpp:218
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f3330 TESObjectREFR::ResetInventory
#include "TESObjectREFR_2f3330.h"

// Gives the object back what its base object holds, or only the leveled part of it. Quest items stay, so a holder of
// them gets only the leveled part. What the holder dropped is deleted, apart from quest items.
void TESObjectREFR::ResetInventory(bool a_leveledOnly)
{
    if (!g_saveLoadGame3223e18->IsLoading() && GetContainer()) {
        InventoryChanges* const changes = GetInventoryChanges();
        if (changes && changes->HasQuestItem()) {
            a_leveledOnly = true;
        }
    }
    if (!GetContainer()) {
        return;
    }

    if (a_leveledOnly) {
        InventoryChanges* const changes = GetInventoryChanges();
        if (changes) {
            changes->Function23c830();
        }
    } else if (g_saveLoadGame3223e18->IsLoading()) {
        extraList.Function16e940();
    } else {
        InventoryChanges* const changes = GetInventoryChanges();
        if (changes) {
            changes->Function22d840();
        }
    }

    Actor* const actor = formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
    if (actor) {
        actor->ClearProcessItems();
    }
    InitInventoryIfRequired(!a_leveledOnly);

    BSSimpleList<ObjectRefHandle>* const droppedItems = extraList.Function166270();
    while (droppedItems && !droppedItems->IsEmpty()) {
        const ObjectRefPtr dropped(droppedItems->item);
        if (dropped) {
            dropped->extraList.Function166140(nullptr);
            if (!dropped->extraList.IsQuestItem()) {
                dropped->MarkDroppedForDeletion();
            }
        }
        droppedItems->RemoveFront();
    }
}
