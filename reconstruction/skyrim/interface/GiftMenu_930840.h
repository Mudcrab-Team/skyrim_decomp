// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GiftMenu, IMenu: EXE_RTTI
// GiftMenu::itemList, ItemList, InventoryChanges, TESForm, TESObjectREFR, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// TESObjectREFR::MakeInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80: STANDIN GUESS(low); the image looks the actor up through 0x18ff80, a third copy of the lookup; the names of the merged unit skyrim_shared/saveload/HandleManager18ff80_442be0.h
// BSPointerHandleLookup, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// GiftMenu::RefillItemList, ItemList::ClearItems, FillItemList930a00, ItemFilter930a00, g_giftTarget3256688, IMenu::unk08, GiftMenu::unk50, TESForm::unk08, a_itemList, a_changes, a_filter: GUESS(low)
// GiftMenu::unk30: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class InventoryChanges;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    InventoryChanges* MakeInventoryChanges();  // callee at 0x22b2e0
};

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the merged unit skyrim_shared/saveload/HandleManager18ff80_442be0.h declares it the same way
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

// The actor whose inventory the menu lists.
extern ActorHandle g_giftTarget3256688;

class ItemList
{
public:
    void ClearItems();  // callee at 0x904f70
};

// The rule for the items that are listed. It has no state; the callee does not read the object.
struct ItemFilter930a00
{
};

// Adds the entries of an inventory to an item list.
void FillItemList930a00(ItemList* a_itemList, InventoryChanges* a_changes, const ItemFilter930a00& a_filter);  // callee at 0x930a00

class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class GiftMenu : public IMenu
{
public:
    ~GiftMenu() override;  // 00

    void RefillItemList();  // compared: 0x930840

    std::uint8_t unk30[0x18];  // 30
    ItemList*    itemList;     // 48
    std::uint8_t unk50[0x30];  // 50
};
static_assert(offsetof(GiftMenu, itemList) == 0x48, "itemList offset");
static_assert(sizeof(GiftMenu) == 0x80, "GiftMenu size");
