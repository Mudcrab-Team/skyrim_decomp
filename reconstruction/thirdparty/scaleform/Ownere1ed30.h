// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xd990a0 (thirdparty/scaleform/GFxEditTextCharacter_d990a0): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the capacity member and accessors
// a_heapAddr, a_newCapacity: GUESS(low)
// Elemente1ed30: STANDIN GUESS(low); placeholder layouts holding only what Reserve touches
// Functione1ed30, Ownere1ed30: GUESS(low) STANDIN
// data, size, policy: GUESS(low) STANDIN
// unk00, unk04, unk08: GUESS(low) STANDIN
// GAllocatorBaseGH::Alloc, GAllocatorBaseGH::Free, GAllocatorBaseGH::Realloc, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::SetCapacity, gran: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// GAllocatorBaseGH: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once
#include <cstdint>
#include "GFxEditTextCharacter_d990a0.h"

// The element of this array: a 12-byte record.
struct Elemente1ed30
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(Elemente1ed30) == 12, "element size");

// A growable Scaleform array storage; only its reserve is compared.
class Ownere1ed30
{
public:
    void Functione1ed30(const void* a_heapAddr, UPInt a_newCapacity);

    Elemente1ed30* data;         // 00
    UPInt size;                 // 08
    GArrayDefaultPolicy policy;  // 10
};

