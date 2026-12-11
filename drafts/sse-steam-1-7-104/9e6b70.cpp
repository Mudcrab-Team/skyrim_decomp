// Near miss: 61.71% | inline-set
// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e6b70 SkyrimVM::LoadInventoryFilters
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "include/9e6b70/SkyrimVM_9e6b70.h"

// Restores the inventory event filters of each handle; filters without forms are dropped.
bool SkyrimVM::LoadInventoryFilters(const HandleReader& a_handles, const LoadStorage& a_storage)
{
    BSAutoLock<BSSpinLock> guard(InventoryEventFilterMapLock);
    std::uint32_t count = 0;
    bool ok = a_storage.ReadWord(count) == 0;
    inventoryEventFilters.Reserve(count);

    VMHandle handle = impl->GetHandlePolicy().EmptyHandle();
    for (std::uint32_t i = 0; ok && i < count; ++i) {
        ok = a_handles.ReadHandle(a_storage, handle);
        if (ok) {
            BSTSmartPointer<InventoryFilter> filter(new InventoryFilter);
            ok = filter->Load(a_storage);
            if (ok && filter->QHasFilters()) {
                inventoryEventFilters.SetAt(handle, filter);
            }
        }
    }
    return ok;
}
