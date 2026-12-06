// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2291f0 InventoryEntryData::Function2291f0
// CI hash: 0x2291f0 ?Function2291f0@InventoryEntryData@@QEBA_NXZ
// Adapted bodies: none
#include "InventoryEntryData_2291f0.h"

// Returns true if any extra data list in extraLists has an owner and is worn.
bool InventoryEntryData::Function2291f0() const
{
    for (const BSSimpleList<ExtraDataList*>* node = extraLists; node != nullptr; node = node->next) {
        ExtraDataList* extraList = node->item;
        if (extraList == nullptr) {
            break;
        }
        if (extraList->GetOwner() != nullptr && extraList->IsWorn(true, false)) {
            return true;
        }
    }
    return false;
}
