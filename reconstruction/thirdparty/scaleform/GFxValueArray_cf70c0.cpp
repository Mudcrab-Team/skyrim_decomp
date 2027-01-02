// Source exposure: mixed (community headers; the pinned image listing; the merged headers named in the included header).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcf70c0 GFxValueArray::Reserve
// Adapted bodies: GFxValueArray::Reserve follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT), through the merged GArrayDataBase_e5f480.h
#include "GFxValueArray_cf70c0.h"

#include <new>

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and moves the values into new
// storage.
void GFxValueArray::Reserve(const void* a_heapAddr, UPInt a_newCapacity)
{
    if (policy.NeverShrinking() && a_newCapacity < policy.GetCapacity()) {
        return;
    }

    if (a_newCapacity < policy.GetMinCapacity()) {
        a_newCapacity = policy.GetMinCapacity();
    }

    if (a_newCapacity == 0) {
        if (data) {
            GMemory::pGlobalHeap->Free(data);
            data = nullptr;
        }
        policy.SetCapacity(0);
    } else {
        const UPInt granularity = policy.GetGranularity();
        const UPInt newCapacity = (a_newCapacity + granularity - 1) / granularity * granularity;
        if (data) {
            GFxValue* const newData = static_cast<GFxValue*>(GlobalHeapAllocator<kStatId>::Alloc(a_heapAddr, sizeof(GFxValue) * newCapacity));
            for (UPInt i = 0; i < size; ++i) {
                new (&newData[i]) GFxValue(data[i]);
                data[i].~GFxValue();
            }
            GMemory::pGlobalHeap->Free(data);
            data = newData;
        } else {
            data = static_cast<GFxValue*>(GlobalHeapAllocator<kStatId>::Alloc(a_heapAddr, sizeof(GFxValue) * newCapacity));
        }
        policy.SetCapacity(newCapacity);
    }
}
