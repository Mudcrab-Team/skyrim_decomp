// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp, also in the included GFxSprite_d65440.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xd65440 (thirdparty/scaleform/GFxSprite_d65440): source copied, names replaced by placeholders; the declarations that the included header of that unit provides are left out.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Ownerd501a0::Functiond501a0 is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); GMemory::AllocAutoHeap, GMemory::Realloc and GMemory::Free follow src/RE/G/GMemory.cpp:47 to 74 there, and the GArrayDefaultPolicy accessors include/RE/G/GArrayDefaultPolicy.h:16 to 21 (MIT).
// 0xd501a0 Ownerd501a0::Functiond501a0
// CI hash: 0xd501a0 ?Functiond501a0@Ownerd501a0@@QEAAXPEBX_K@Z
#include "Ownerd501a0.h"

namespace
{
constexpr std::uint32_t kStatId = 2;
}

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
void Ownerd501a0::Functiond501a0(const void* a_heapAddr, UPInt a_newCapacity)
{
    if (policy.NeverShrinking() && a_newCapacity < policy.GetCapacity()) {
        return;
    }

    if (a_newCapacity < policy.GetMinCapacity()) {
        a_newCapacity = policy.GetMinCapacity();
    }

    if (a_newCapacity == 0) {
        if (data) {
            GMemory::Free(data);
            data = nullptr;
        }
        policy.SetCapacity(0);
    } else {
        const UPInt gran = policy.GetGranularity();
        const UPInt newCapacity = (a_newCapacity + gran - 1) / gran * gran;
        if (data) {
            data = static_cast<Elementd65440*>(GMemory::Realloc(data, sizeof(Elementd65440) * newCapacity));
        } else {
            data = static_cast<Elementd65440*>(GMemory::AllocAutoHeap(a_heapAddr, sizeof(Elementd65440) * newCapacity, AllocInfo(kStatId)));
        }
        policy.SetCapacity(newCapacity);
    }
}
