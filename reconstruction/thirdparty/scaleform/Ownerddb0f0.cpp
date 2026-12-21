// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xd990a0 (thirdparty/scaleform/GFxEditTextCharacter_d990a0): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Adapted bodies: GFxEditTextCharacter::Functiond990a0 is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); GAllocatorBaseGH follows include/RE/G/GAllocatorBaseGH.h there, GMemory::AllocAutoHeap, GMemory::Realloc and GMemory::Free follow src/RE/G/GMemory.cpp:32 to 74, and the GArrayDefaultPolicy accessors include/RE/G/GArrayDefaultPolicy.h:16 to 21 (MIT).
// 0xddb0f0 Ownerddb0f0::Functionddb0f0
// CI hash: 0xddb0f0 ?Functionddb0f0@Ownerddb0f0@@QEAAXPEBX_K@Z
#include "Ownerddb0f0.h"

// The statistics id of this array's allocations.
const std::uint32_t kStatIdddb0f0 = 0x102;

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
void Ownerddb0f0::Functionddb0f0(const void* a_heapAddr, UPInt a_newCapacity)
{
    if (policy.NeverShrinking() && a_newCapacity < policy.GetCapacity()) {
        return;
    }

    if (a_newCapacity < policy.GetMinCapacity()) {
        a_newCapacity = policy.GetMinCapacity();
    }

    if (a_newCapacity == 0) {
        if (data) {
            GAllocatorBaseGH::Free(data);
            data = nullptr;
        }
        policy.SetCapacity(0);
    } else {
        const UPInt gran = policy.GetGranularity();
        const UPInt newCapacity = (a_newCapacity + gran - 1) / gran * gran;
        if (data) {
            data = static_cast<Elementddb0f0*>(GAllocatorBaseGH::Realloc(data, sizeof(Elementddb0f0) * newCapacity));
        } else {
            data = static_cast<Elementddb0f0*>(GMemory::AllocAutoHeap(a_heapAddr, sizeof(Elementddb0f0) * newCapacity, AllocInfo(kStatIdddb0f0)));
        }
        policy.SetCapacity(newCapacity);
    }
}
