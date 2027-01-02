// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling names and bodies through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; structure follows skyrim/interface/BarterMenu_9026a0.cpp and skyrim/interface/Filter904840_904840.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x902810 BarterMenu_902810::UpdateInventory
// Adapted bodies: none in this file; header helper bodies are listed in FreeFunction_902810.h.
#include "FreeFunction_902810.h"

// Refreshes modified player items in the barter item list and reloads the merchant's entries.
void BarterMenu_902810::UpdateInventory()
{
    for (DirtyItemArray_902810::iterator it = dirtyItems.BeginPtr(); it != dirtyItems.EndPtr(); ++it) {
        TESBoundObject* const object = *it;
        itemList->Function903920(&object);
    }

    ItemOwner_902810 owner(g_handle3255bc4);
    owner.isMerchant = false;

    for (DirtyItemArray_902810::iterator it = dirtyItems.BeginPtr(); it != dirtyItems.EndPtr(); ++it) {
        TESBoundObject* const   object = *it;
        InventoryChanges* const changes = g_player3230778->GetInventoryChanges();
        ItemList* const         list = itemList;
        if (changes) {
            EntryArray_902810   entries;
            const std::uint32_t ownerHandle = changes->GetOwnerHandle();
            changes->Function2394c0(object, entries);
            for (EntryArray_902810::iterator entryIt = entries.begin(); entryIt != entries.end(); ++entryIt) {
                if (owner.FilterEntry(*entryIt)) {
                    ItemData_902810* const item = list->Function904df0(*entryIt, ownerHandle);
                    Function940e50(*entryIt, item->obj18);
                } else {
                    delete *entryIt;
                    *entryIt = nullptr;
                }
            }
        }
    }

    dirtyItems.Clear(true);
    itemList->Function903a60(EmptyFilter_902810());

    MerchantPointer_902810 merchant(g_handle3255bc4);
    g_dataHandler219ded8->Function1c22f0(merchant.get());
    owner.isMerchant = true;
    itemList->Function902cf0(g_dataHandler219ded8->GetMerchantItems(), owner);
}
