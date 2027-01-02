// Source exposure: mixed (Fallout 4 sibling; community declarations; merged project headers; the pinned image listing).
// Code origin: original code over the included headers, except AddTail_22cd20, adapted from fo4-private@1b765c70 src/BSCore/BSSimpleList.h:210 as in bscore/BSSimpleList_14d290.h: SIBLING(fo4-private@1b765c70, author-permission)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// object, extraLists, countDelta, entryList, owner, totalWeight, armorWeight, equippedWeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function22cd20, RefHandle_22cd20, ExtraDataList_22cd20, InventoryEntryData_22cd20, InventoryChanges_22cd20, Reference_22cd20, Actor_22cd20, AddTail_22cd20, their other members, all parameters and constants: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "leaves/SimpleListDeletingDtor.h"
#include "skyrim_shared/forms/TESForm_6b3a20.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Reference_22cd20;
using RefHandle_22cd20 = BSPointerHandle<Reference_22cd20>;

// What one stack of an item has beyond its base object.
class ExtraDataList_22cd20
{
public:
    ~ExtraDataList_22cd20();  // callee at 0x157470

    bool             DiffersFrom(ExtraDataList_22cd20* a_other, bool a_flag);  // callee at 0x15ad80
    void             SetCount(std::uint16_t a_count);                          // callee at 0x160760
    std::int16_t     GetCount() const;                                         // callee at 0x1648f0
    RefHandle_22cd20 GetReferenceHandle() const;                               // callee at 0x164c80
    void             SetReferenceHandle(const RefHandle_22cd20& a_handle);     // callee at 0x161750

    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(ExtraDataList_22cd20) == 0x20, "ExtraDataList_22cd20 size");

// The reference that owns an inventory.
class Reference_22cd20 :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    RefHandle_22cd20 CreateRefHandle();  // callee at 0x2f60c0
};

class Actor_22cd20 : public Reference_22cd20
{
public:
    std::uint64_t unk030[0x3A];    // 030
    float         equippedWeight;  // 200
};
static_assert(offsetof(Actor_22cd20, equippedWeight) == 0x200, "Actor_22cd20::equippedWeight offset");

// One object of an inventory and what changed about it.
class InventoryEntryData_22cd20
{
public:
    ~InventoryEntryData_22cd20();  // callee at 0x228110

    TESBoundObject*                      object;      // 00
    BSSimpleList<ExtraDataList_22cd20*>* extraLists;  // 08
    std::int32_t                         countDelta;  // 10
};
static_assert(sizeof(InventoryEntryData_22cd20) == 0x18, "InventoryEntryData_22cd20 size");

// What an inventory has more or less than the container it started from.
class InventoryChanges_22cd20
{
public:
    BSSimpleList<InventoryEntryData_22cd20*>* entryList;    // 00
    Reference_22cd20*                         owner;        // 08
    float                                     totalWeight;  // 10
    float                                     armorWeight;  // 14
};

// Puts an entry at the end of the list.
// noinline: target calls this out of line at 0x240b70 (bound by compare)
__declspec(noinline) inline void AddTail_22cd20(BSSimpleList<InventoryEntryData_22cd20*>* a_list, InventoryEntryData_22cd20* const& a_entry,
                                                BSSimpleList<InventoryEntryData_22cd20*>* (*a_create)(InventoryEntryData_22cd20*, void*), void* a_data)
{
    if (a_entry) {
        BSSimpleList<InventoryEntryData_22cd20*>* tail = a_list;
        while (tail->m_pkNext) {
            tail = tail->m_pkNext;
        }
        if (tail->m_item) {
            tail->m_pkNext = a_create ? a_create(a_entry, a_data) : new BSSimpleList<InventoryEntryData_22cd20*>(a_entry);
        } else {
            tail->m_item = a_entry;
        }
    }
}

// Adds an entry to an inventory, or merges it into the entry of the same object.
void Function22cd20(InventoryChanges_22cd20* a_changes, InventoryEntryData_22cd20* a_entry, bool a_deleteMerged);  // compared: 0x22cd20
