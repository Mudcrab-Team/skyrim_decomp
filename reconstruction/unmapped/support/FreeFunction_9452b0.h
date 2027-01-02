// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the sources the included headers name; the pinned image listing).
// Code origin: written from the pinned image listing; the item list and its helpers follow the merged skyrim/interface/GiftMenu_930390.h, the menu follows skyrim/interface/InventoryMenu_9457b0.h and InventoryMenu_9458f0.h
// InventoryMenu, FxResponseArgsBase, FxResponseArgs: EXE_RTTI STANDIN
// InventoryMenu::root, InventoryMenu::itemList, InventoryMenu::itemCard, InventoryMenu::bottomBar, ItemCard, BottomBar, ItemList, ItemList::Item, ItemList::Item::data, ItemList::Item::obj, view, entryList, items, unk50, StandardItemData, objDesc, StandardItemData::owner, GetValues, FxDelegate, FxDelegate::Invoke2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Function9452b0, InventoryMenu::Function9458f0, InventoryMenu::RebuildItemList, ItemList::Function904f70, ItemList::Function904df0, SortArray, SortItems, ForEachItem, InvalidateListData, ItemSorter903340, ItemSorter903200, ItemSorter9030c0, QuickSortItems, Prepare, PrepareAll, ascending, kListMethodName196f638, changedObjects, sortOrder, values, numValues, BestItemFinder9452b0, Function941da0, Function941f20, unk00, unk18, unk30, bestB0, bestB8, bestC0, bestC8, best1C8, unk1D0, unk14, unk78, a_*, changes, list, ownerHandle, actor, index, entry, item, finder, args, it: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0980.h"
#include "skyrim/interface/GFxValue_9a8880.h"
#include "skyrim/interface/IMenu_929240.h"
#include "skyrim_shared/inventory/InventoryEntryData_9457b0.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"

struct BottomBar;
struct ItemCard;

extern const char kListMethodName196f638[];  // data at 0x196f638

class FxResponseArgsBase
{
public:
    virtual ~FxResponseArgsBase() {}                           // 00
    virtual std::uint32_t GetValues(GFxValue** a_params) = 0;  // 01
};

template <std::uint32_t N>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    // Starts with only the reserved value.
    FxResponseArgs() : numValues(1) {}
    virtual std::uint32_t GetValues(GFxValue** a_params);

    GFxValue      values[N + 1];  // 08
    std::uint32_t numValues;
};

class FxDelegate
{
public:
    static void Invoke2(GFxMovieView* a_movie, const char* a_methodName, FxResponseArgsBase& a_args);  // callee at 0x117a9d0
};

// What the list shows of one entry of an inventory.
class StandardItemData
{
public:
    virtual ~StandardItemData();  // 00

    InventoryEntryData* objDesc;  // 08
    std::uint32_t       owner;    // 10
    std::uint32_t       unk14;    // 14
};
static_assert(sizeof(StandardItemData) == 0x18, "StandardItemData size");

class BestItemFinder9452b0;

class ItemList
{
public:
    struct Item
    {
        StandardItemData data;  // 00
        GFxValue         obj;   // 18
    };
    static_assert(offsetof(Item, obj) == 0x18, "ItemList::Item::obj offset");

    void  Function904f70();                                                                   // callee at 0x904f70; guess: empties the list
    Item* Function904df0(InventoryEntryData* a_entry, const ObjectRefHandle& a_ownerHandle);  // callee at 0x904df0; guess: adds an item

    // Sorts a whole array of items in place; one item or none is already in order.
    template <class Sorter>
    static void SortArray(BSTArray<Item*>& a_items, Sorter& a_sorter)
    {
        if (a_items.size() > 1) {
            QuickSortItems(a_items, a_sorter, 0, a_items.size() - 1);
        }
    }

    // Sorts the items and fills the script's array again in the new order.
    template <class Sorter>
    void SortItems(Sorter a_sorter)
    {
        entryList.ClearElements();
        a_sorter.PrepareAll(items);
        SortArray(items, a_sorter);
        for (BSTArrayConstIterator<Item*> it = items.begin(); it != items.end(); ++it) {
            entryList.PushBack((*it)->obj);
        }
        unk50 = false;
    }

    // Shows each item to the finder until it asks to stop.
    void ForEachItem(BestItemFinder9452b0& a_finder);

    // Tells the movie that the list's data has changed.
    void InvalidateListData()
    {
        FxResponseArgs<0> args;
        FxDelegate::Invoke2(view, kListMethodName196f638, args);
    }

    GFxMovieView*   view;       // 00
    GFxValue        root;       // 08
    GFxValue        entryList;  // 20
    BSTArray<Item*> items;      // 38
    bool            unk50;      // 50
};
static_assert(offsetof(ItemList, entryList) == 0x20, "ItemList::entryList offset");
static_assert(offsetof(ItemList, items) == 0x38, "ItemList::items offset");
static_assert(offsetof(ItemList, unk50) == 0x50, "ItemList::unk50 offset");

// The orders the list can be put in; the flag turns the order around.
struct ItemSorter903340
{
    // This order needs nothing from an item beforehand.
    void PrepareAll(const BSTArray<ItemList::Item*>&) {}

    bool ascending;  // 00
};

struct ItemSorter903200
{
    void Prepare(ItemList::Item* a_item);  // callee at 0x9401d0

    // Readies every item for this order.
    void PrepareAll(const BSTArray<ItemList::Item*>& a_items)
    {
        for (ItemList::Item* item : a_items) {
            Prepare(item);
        }
    }

    bool ascending;  // 00
};

struct ItemSorter9030c0
{
    void Prepare(ItemList::Item* a_item);  // callee at 0x940240

    // Readies every item for this order.
    void PrepareAll(const BSTArray<ItemList::Item*>& a_items)
    {
        for (ItemList::Item* item : a_items) {
            Prepare(item);
        }
    }

    bool ascending;  // 00
};

void QuickSortItems(BSTArray<ItemList::Item*>& a_items, ItemSorter903340& a_sorter, std::uint32_t a_first, std::uint32_t a_last);  // callee at 0x903340
void QuickSortItems(BSTArray<ItemList::Item*>& a_items, ItemSorter903200& a_sorter, std::uint32_t a_first, std::uint32_t a_last);  // callee at 0x903200
void QuickSortItems(BSTArray<ItemList::Item*>& a_items, ItemSorter9030c0& a_sorter, std::uint32_t a_first, std::uint32_t a_last);  // callee at 0x9030c0

// Remembers the best items among those it is shown, then marks them for the movie.
class BestItemFinder9452b0
{
public:
    BestItemFinder9452b0();                                            // callee at 0x941ce0
    BSContainer::ForEachResult Function941da0(ItemList::Item* a_item);  // callee at 0x941da0
    void                       Function941f20();                        // callee at 0x941f20; guess: marks the items it remembers

    BSTArray<TESForm*> unk00;       // 000; the element types of both arrays are guesses
    BSTArray<TESForm*> unk18;       // 018
    std::uint64_t      unk30[16];   // 030
    ItemList::Item*    bestB0;      // 0B0
    ItemList::Item*    bestB8;      // 0B8
    ItemList::Item*    bestC0;      // 0C0
    ItemList::Item*    bestC8[32];  // 0C8
    ItemList::Item*    best1C8;     // 1C8
    std::uint32_t      unk1D0[4];   // 1D0
};
static_assert(offsetof(BestItemFinder9452b0, bestB0) == 0xB0, "BestItemFinder9452b0::bestB0 offset");
static_assert(sizeof(BestItemFinder9452b0) == 0x1E0, "BestItemFinder9452b0 size");

// Shows each item to the finder until it asks to stop.
inline void ItemList::ForEachItem(BestItemFinder9452b0& a_finder)
{
    if (!unk50) {
        for (Item* item : items) {
            if (a_finder.Function941da0(item) != BSContainer::ForEachResult::kContinue) {
                break;
            }
        }
    }
}

// Partial view: the members after the sort order are left out.
class InventoryMenu : public IMenu
{
public:
    void Function9458f0();  // callee at 0x9458f0; guess: lists the changed objects again

    // Rebuilds the item list from what the player carries.
    inline void RebuildItemList();

    GFxValue                  root;            // 30
    ItemList*                 itemList;        // 48
    ItemCard*                 itemCard;        // 50
    BottomBar*                bottomBar;       // 58
    BSTArray<TESBoundObject*> changedObjects;  // 60
    std::uint32_t             unk78;           // 78
    std::int32_t              sortOrder;       // 7C
};
static_assert(offsetof(InventoryMenu, itemList) == 0x48, "InventoryMenu::itemList offset");
static_assert(offsetof(InventoryMenu, changedObjects) == 0x60, "InventoryMenu::changedObjects offset");
static_assert(offsetof(InventoryMenu, sortOrder) == 0x7C, "InventoryMenu::sortOrder offset");

void Function9452b0(InventoryMenu* a_menu);  // compared: 0x9452b0
