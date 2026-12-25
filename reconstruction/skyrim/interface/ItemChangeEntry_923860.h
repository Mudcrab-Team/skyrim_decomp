// Source exposure: mixed (community headers; sibling decompilation code through GFxValue_923860.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus, EnchantConstructMenu, CategoryListEntry, ShowInItemCard, GetName, SetData, filterFlag, selected, enabled, ItemChangeEntry, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_02, a_value, refCount: GUESS(low)
// EnchantConstructMenu: a class in the community header, a namespace here because nothing of the menu itself is needed
#pragma once

#include "../../skyrim_shared/inventory/IItemChangeVisitor_974850.h"
#include "GFxValue_923860.h"

namespace CraftingSubMenus
{
    namespace EnchantConstructMenu
    {
        // A row of the enchanting menu's lists.
        class CategoryListEntry
        {
        public:
            virtual ~CategoryListEntry();                    // 00
            virtual void        ShowInItemCard();            // 01
            virtual void        Unk_02();                    // 02
            virtual const char* GetName() const;             // 03
            virtual void        SetData(GFxValue* a_value);  // 04

            std::uint32_t refCount;    // 08
            std::uint32_t filterFlag;  // 0C
            bool          selected;    // 10
            bool          enabled;     // 11
        };
        static_assert(sizeof(CategoryListEntry) == 0x18, "CategoryListEntry size");

        // The row of an item that is about to change.
        class ItemChangeEntry : public CategoryListEntry
        {
        public:
            void SetData(GFxValue* a_value) override;  // 04, compared: 0x923860

            InventoryEntryData* data;  // 18
        };
        static_assert(sizeof(ItemChangeEntry) == 0x20, "ItemChangeEntry size");
    }
}
