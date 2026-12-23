// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f65b0 TESObjectREFR::Function2f65b0
// Adapted bodies: none
// Cookbook: 0x2f65b0 29
#include "TESObjectREFR_2f65b0.h"

void TESObjectREFR::Function2f65b0()
{
    // the pointer is read after a full fence
    _mm_mfence();
    LoadedData2f65b0* data = loadedData;
    // volatile: the pointer is exchanged through an interlocked operation
    LoadedData2f65b0* old = static_cast<LoadedData2f65b0*>(_InterlockedCompareExchangePointer(reinterpret_cast<void* volatile*>(&loadedData), nullptr, data));
    if (old && old == data) {
        data->ptr68.reset();
        {
            AutoMemContext context(kContext2f65b0);
            data->ptr70.reset();
        }
        delete data;
    }
}
