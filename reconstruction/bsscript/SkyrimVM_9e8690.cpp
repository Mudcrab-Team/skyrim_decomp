// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9e8690 SkyrimVM::InventoryEventFilter::matchesFilter
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined
#include "SkyrimVM_9e8690.h"

// Accepts an event for a handle unless the handle has an inventory filter that rejects the
// filter's base form and reference.
bool SkyrimVM::InventoryEventFilter::matchesFilter(VMHandle handle)
{
    bool passes = true;
    BSAutoLock<BSSpinLock> guard(vm->InventoryEventFilterMapLock);
    BSTSmartPointer<InventoryFilter> filter;
    if (vm->inventoryEventFilters.GetAt(handle, filter) && filter) {
        passes = filter->PassesFilter(base, reference);
    }
    return passes;
}
