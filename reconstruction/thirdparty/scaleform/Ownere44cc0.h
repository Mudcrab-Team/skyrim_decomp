// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp, also in the included GFxEditTextCharacter_d990a0.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xd990a0 (thirdparty/scaleform/GFxEditTextCharacter_d990a0): source copied, names replaced by placeholders; the declarations that the included header of that unit provides are left out.
// UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the capacity member and accessors
// a_heapAddr, a_newCapacity: GUESS(low)
// Elementd990a0: STANDIN GUESS(low); placeholder layouts holding only what Reserve touches
// Functione44cc0, Ownere44cc0: GUESS(low) STANDIN
// data, size, policy: GUESS(low) STANDIN
// GAllocatorBaseGH::Alloc, GAllocatorBaseGH::Free, GAllocatorBaseGH::Realloc, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::SetCapacity, gran: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// GAllocatorBaseGH: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once
#include "GFxEditTextCharacter_d990a0.h"

// A growable Scaleform array storage; only its reserve is compared.
class Ownere44cc0
{
public:
    void Functione44cc0(const void* a_heapAddr, UPInt a_newCapacity);

    Elementd990a0* data;         // 00
    UPInt size;                 // 08
    GArrayDefaultPolicy policy;  // 10
};

