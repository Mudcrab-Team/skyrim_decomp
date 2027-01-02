// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling names and bodies through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BarterMenu/ItemOwner structure follows skyrim/interface/BarterMenu_9026a0.h and .cpp; ItemOwner_902810::FilterEntry follows skyrim/interface/Filter904840_904840.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ItemOwner_902810::FilterEntry follows Filter904840::Function904840 in skyrim/interface/Filter904840_904840.cpp; ItemOwner_902810 constructor follows ItemOwner9026a0 in skyrim/interface/BarterMenu_9026a0.h; InventoryChanges::GetOwnerHandle follows skyrim_shared/inventory/InventoryEntryData_2284d0.h.
// BarterMenu, IMenu: EXE_RTTI STANDIN
// GFxValue: from bsscaleform/GFxValue_922000.h, labelled there
// ItemList, ItemList::Item, ItemList::Item::data, ItemList::Item::obj, StandardItemData, StandardItemData::objDesc, StandardItemData::owner, InventoryChanges, InventoryEntryData, TESDataHandler, object, extraLists, countDelta, IsQuestObject, entryList, owner, itemList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// HandleManager18ff80, MerchantPointer_902810, ItemOwner_902810, FilterEntry, isMerchant, acceptsStolen, ignoreKeywords, kValue5D, kValue5E, EntryHeapAllocator_902810, EntryArray_902810, DirtyItemArray_902810, PtrIter_902810, ptr, BeginPtr, EndPtr, EmptyFilter_902810, BarterMenu_902810, UpdateInventory, dirtyItems, merchantItems, g_dataHandler219ded8, g_handle3255bc4, CreateRefHandle2f60c0, Function903920, Function903a60, Function904df0, Function940e50, Function902cf0, Function940d00, Function229900, Function2394c0, Function1c22f0, GetCountDelta, SetCountDelta, GetOwnerHandle, GetMerchantItems, HasValue, begin, end, a_*, unk*: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_3f31b0.h"
#include "bsscaleform/GFxValue_922000.h"
#include "skyrim_shared/actors/Actor_67eba0.h"

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: target calls this instantiation out of line at 0x18ff80 (bound by compare)
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using MerchantPointer_902810 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

// Fills a_out with a handle for a_ref and returns a_out.
ObjectRefHandle* CreateRefHandle2f60c0(TESObjectREFR* a_ref, ObjectRefHandle* a_out);  // callee at 0x2f60c0

class EntryHeapAllocator_902810
{
public:
    EntryHeapAllocator_902810();   // callee at 0xce0cb0
    ~EntryHeapAllocator_902810();  // callee at 0xce0f30

    void Deallocate();  // callee at 0xce0ed0

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(EntryHeapAllocator_902810) == 0x10, "EntryHeapAllocator_902810 size");

class InventoryEntryData
{
public:
    ~InventoryEntryData();  // callee at 0x228110

    bool         IsQuestObject() const;                                                            // callee at 0x228e90
    bool         Function940d00();                                                                 // callee at 0x940d00
    bool         Function229900(PlayerCharacter* a_player, TESForm* a_owner, bool a_default) const;  // callee at 0x229900
    std::int32_t GetCountDelta() const;                                                            // callee at 0x228e80
    void         SetCountDelta(std::int32_t a_count);                                              // callee at 0x22a560

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

template <class T>
struct PtrIter_902810
{
    explicit PtrIter_902810(T* a_ptr) : ptr(a_ptr) {}

    T&              operator*() const { return *ptr; }
    PtrIter_902810& operator++()
    {
        ++ptr;
        return *this;
    }
    bool operator!=(PtrIter_902810 a_other) const { return ptr != a_other.ptr; }

    T* ptr;  // 00
};

class EntryArray_902810 : public EntryHeapAllocator_902810, public BSTArrayBase
{
public:
    using iterator = PtrIter_902810<InventoryEntryData*>;

    EntryArray_902810() {}
    ~EntryArray_902810()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }

    InventoryEntryData** data() const { return static_cast<InventoryEntryData**>(_data); }
    iterator             begin() { return iterator(_size == 0 ? nullptr : data()); }
    iterator             end() { return iterator(_size == 0 ? nullptr : data() + _size); }
};
static_assert(sizeof(EntryArray_902810) == 0x18, "EntryArray_902810 size");

class InventoryChanges
{
public:
    void Function2394c0(TESBoundObject* a_changed, EntryArray_902810& a_entries);  // callee at 0x2394c0

    std::uint32_t GetOwnerHandle() const
    {
        if (owner) {
            ObjectRefHandle temp;
            return CreateRefHandle2f60c0(owner, &temp)->handle;
        }
        return g_invalidHandle219e55c;
    }

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                     owner;      // 08
};

class TESDataHandler
{
public:
    void Function1c22f0(Actor* a_merchant);  // callee at 0x1c22f0

    InventoryChanges* GetMerchantItems() const { return merchantItems; }

    std::uint64_t     unk000[439];    // 000
    InventoryChanges* merchantItems;  // DB8
};
static_assert(offsetof(TESDataHandler, merchantItems) == 0xDB8, "TESDataHandler::merchantItems offset");

extern TESDataHandler* g_dataHandler219ded8;  // rva: 0x219ded8
extern ActorHandle     g_handle3255bc4;       // rva: 0x3255bc4

struct ItemOwner_902810
{
    static constexpr std::uint32_t kValue5D = 0x5D;
    static constexpr std::uint32_t kValue5E = 0x5E;

    static bool HasValue(std::uint32_t a_value)
    {
        return g_player3230778->GetActorValue(static_cast<ActorValue>(a_value)) != 0.0f;
    }

    explicit ItemOwner_902810(ActorHandle a_merchant) :
        vendor(a_merchant),
        isMerchant(false),
        acceptsStolen(HasValue(kValue5D)),
        ignoreKeywords(HasValue(kValue5E))
    {
    }

    bool FilterEntry(InventoryEntryData* a_entry)
    {
        const bool            shown = a_entry->Function940d00();
        TESBoundObject* const object = a_entry->object;
        bool                  result = false;
        if (shown && !a_entry->IsQuestObject() && vendor->CalculateSellsBuysObject(object, !isMerchant, false, true, ignoreKeywords)) {
            const TESFaction* const faction = vendor->vendorFaction;
            result = true;
            if (faction && !faction->vendorData.vendorValues.buysStolen && !acceptsStolen) {
                std::int32_t                  removed = 0;
                BSSimpleList<ExtraDataList*>* node = a_entry->extraLists;
                while (node && node->item) {
                    PlayerCharacter* const player = g_player3230778;
                    if (!a_entry->Function229900(player, node->item->GetOwner(), true)) {
                        ExtraDataList* const extra = node->item;
                        removed += extra->GetCount();
                        a_entry->extraLists->Remove(extra);
                        node = a_entry->extraLists;
                    } else {
                        node = node->next;
                    }
                }
                result = false;
                if (a_entry->GetCountDelta() > removed) {
                    a_entry->SetCountDelta(a_entry->GetCountDelta() - removed);
                    result = true;
                }
            }
        }
        return result;
    }

    MerchantPointer_902810 vendor;          // 00
    bool                   isMerchant;      // 08
    bool                   acceptsStolen;   // 09
    bool                   ignoreKeywords;  // 0A
};
static_assert(sizeof(ItemOwner_902810) == 0x10, "ItemOwner_902810 size");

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

struct EmptyFilter_902810
{
};

void Function940e50(InventoryEntryData* a_entry, GFxValue* a_obj);  // callee at 0x940e50

class ItemList
{
public:
    struct Item
    {
        StandardItemData data;  // 00
        GFxValue         obj;   // 18
    };
    static_assert(offsetof(Item, obj) == 0x18, "ItemList::Item::obj offset");

    void  Function903920(TESBoundObject* const* a_object);                             // callee at 0x903920
    void  Function903a60(const EmptyFilter_902810& a_filter);                          // callee at 0x903a60
    Item* Function904df0(InventoryEntryData* a_entry, const std::uint32_t& a_id);      // callee at 0x904df0
    void  Function902cf0(InventoryChanges* a_items, const ItemOwner_902810& a_owner);  // callee at 0x902cf0
};

class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint64_t unk08[5];  // 08
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class DirtyItemArray_902810 : public BSTArray<TESBoundObject*>
{
public:
    using iterator = PtrIter_902810<TESBoundObject*>;

    iterator BeginPtr() { return iterator(this->_size == 0 ? nullptr : static_cast<TESBoundObject**>(this->data())); }
    iterator EndPtr() { return iterator(this->_size == 0 ? nullptr : static_cast<TESBoundObject**>(this->data()) + this->_size); }
};
static_assert(sizeof(DirtyItemArray_902810) == 0x18, "DirtyItemArray_902810 size");

class BarterMenu_902810 : public IMenu
{
public:
    void UpdateInventory();  // compared: 0x902810

    ItemList*             itemList;    // 30
    std::uint64_t         unk38[9];    // 38
    DirtyItemArray_902810 dirtyItems;  // 80
};
static_assert(offsetof(BarterMenu_902810, itemList) == 0x30, "BarterMenu_902810::itemList offset");
static_assert(offsetof(BarterMenu_902810, dirtyItems) == 0x80, "BarterMenu_902810::dirtyItems offset");
