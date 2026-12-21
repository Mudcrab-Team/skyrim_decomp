// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xd990a0 (thirdparty/scaleform/GFxEditTextCharacter_d990a0): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the capacity member and accessors
// a_heapAddr, a_newCapacity: GUESS(low)
// Elementddb0f0: STANDIN GUESS(low); placeholder layouts holding only what Reserve touches
// Functionddb0f0, Ownerddb0f0: GUESS(low) STANDIN
// data, size, policy, kStatIdddb0f0: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58: GUESS(low) STANDIN
// GAllocatorBaseGH::Free, GAllocatorBaseGH::Realloc, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::SetCapacity, GMemory::AllocAutoHeap, gran: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// GAllocatorBaseGH, GMemory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// AllocInfo: STANDIN GUESS(low); declared in the included header
#pragma once
#include <cstdint>
#include "GFxEditTextCharacter_d990a0.h"

// The element of this array: a 96-byte record.
struct Elementddb0f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
};
static_assert(sizeof(Elementddb0f0) == 96, "element size");

// A growable Scaleform array storage; only its reserve is compared.
class Ownerddb0f0
{
public:
    void Functionddb0f0(const void* a_heapAddr, UPInt a_newCapacity);

    Elementddb0f0* data;         // 00
    UPInt size;                 // 08
    GArrayDefaultPolicy policy;  // 10
};

