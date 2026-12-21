// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp, also in the included GFxEditTextCharacter_d990a0.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xd990a0 (thirdparty/scaleform/GFxEditTextCharacter_d990a0): source copied, names replaced by placeholders; the declarations that the included header of that unit provides are left out.
// Adapted bodies: Ownere67e10::Functione67e10 is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); GAllocatorBaseGH follows include/RE/G/GAllocatorBaseGH.h there, GMemory::AllocAutoHeap, GMemory::Realloc and GMemory::Free follow src/RE/G/GMemory.cpp:32 to 74, and the GArrayDefaultPolicy accessors include/RE/G/GArrayDefaultPolicy.h:16 to 21 (MIT).
// 0xe67e10 Ownere67e10::Functione67e10
// CI hash: 0xe67e10 ?Functione67e10@Ownere67e10@@QEAAXPEBX_K@Z
#include "Ownere67e10.h"

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
void Ownere67e10::Functione67e10(const void* a_heapAddr, UPInt a_newCapacity)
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
            data = static_cast<Elementd990a0*>(GAllocatorBaseGH::Realloc(data, sizeof(Elementd990a0) * newCapacity));
        } else {
            data = static_cast<Elementd990a0*>(GAllocatorBaseGH::Alloc(a_heapAddr, sizeof(Elementd990a0) * newCapacity));
        }
        policy.SetCapacity(newCapacity);
    }
}
