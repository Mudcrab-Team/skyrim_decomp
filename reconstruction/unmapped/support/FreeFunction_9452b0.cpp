// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the sources the included headers name; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged skyrim/interface/GiftMenu_930390.cpp, whose menu sorts and shows its list the same way
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9452b0 Function9452b0
// Adapted bodies: InventoryMenu::RebuildItemList, from this project's skyrim/interface/InventoryMenu_9457b0.cpp; the sort switch, from skyrim/interface/GiftMenu_930390.cpp; the inline bodies of ItemList, FxResponseArgs and the ItemSorter types, from skyrim/interface/GiftMenu_930390.h
#include "FreeFunction_9452b0.h"

// The body of the merged 0x9457b0, which stands inlined here: entries the menu does not show are thrown away.
inline void InventoryMenu::RebuildItemList()
{
    itemList->Function904f70();

    InventoryChanges* const changes = g_player3230778->GetInventoryChanges();
    ItemList* const         list = itemList;
    if (changes) {
        const ObjectRefHandle ownerHandle(changes->owner ? changes->owner->CreateRefHandle() : ObjectRefHandle::hNull);
        const ReferencePtr    owner(ownerHandle);
        Actor* const          actor = owner ? owner->AsActor() : nullptr;
        if (actor) {
            actor->Function941130(changes);
        }

        std::int32_t index = 0;
        while (InventoryEntryData* entry = changes->GetInventoryItemAt(index++)) {
            if (entry->Function940d00()) {
                ItemList::Item* const item = list->Function904df0(entry, ownerHandle);
                entry->Function940e50(&item->obj);
            } else {
                delete entry;
            }
        }
    }
}

// Brings the menu's item list up to date, sorts it by the chosen order, marks the best items and shows the list to the movie.
void Function9452b0(InventoryMenu* a_menu)
{
    if (!a_menu->changedObjects.empty()) {
        a_menu->Function9458f0();
    } else {
        a_menu->RebuildItemList();
    }

    switch (a_menu->sortOrder) {
    case 0:
    case 1:
    case 2:
        a_menu->itemList->SortItems(ItemSorter903340{ a_menu->sortOrder != 2 });
        break;
    case 5:
    case 6:
        a_menu->itemList->SortItems(ItemSorter9030c0{ a_menu->sortOrder != 6 });
        break;
    case 3:
    case 4:
        a_menu->itemList->SortItems(ItemSorter903200{ a_menu->sortOrder != 4 });
        break;
    }

    BestItemFinder9452b0 finder;
    a_menu->itemList->ForEachItem(finder);
    finder.Function941f20();
    a_menu->itemList->InvalidateListData();
}
