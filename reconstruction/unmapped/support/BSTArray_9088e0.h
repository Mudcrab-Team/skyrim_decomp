// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0x49fd40 (reconstruction/unmapped/support/BSTArray_49fd40.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ArrayElement_9088e0, ArrayAllocator_9088e0, ArrayBase_9088e0, BSTArray_9088e0, key, value, entries, capacity, size, Deallocate: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    ~BSFixedString();
    const char* data;
};

struct ArrayElement_9088e0
{
    BSFixedString key;
    std::uint64_t value;
    std::uint8_t unk10[0x8];
};

struct ArrayAllocator_9088e0
{
    void Deallocate();
    ~ArrayAllocator_9088e0();

    ArrayElement_9088e0* entries;
    std::uint64_t capacity;
};

struct ArrayBase_9088e0
{
    ~ArrayBase_9088e0();

    std::uint32_t size;
};

struct BSTArray_9088e0 :
    ArrayAllocator_9088e0,
    ArrayBase_9088e0
{
    ~BSTArray_9088e0();
};
