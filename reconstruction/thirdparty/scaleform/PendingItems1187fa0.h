// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PointerArray1187fa0::Reserve: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named after GArrayDataBase::Reserve, as in the accepted thirdparty/scaleform/Arrayd50560.h
// PendingItems1187fa0, PointerArray1187fa0, data, size, capacity, Resize, PushBack, Add, items, lock, unk000, a_heapAddress, a_newCapacity, a_newSize, a_item, holder: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "LockedValued80600.h"

// A growable array of pointers.
struct PointerArray1187fa0
{
    void Reserve(const void* a_heapAddress, std::uint64_t a_newCapacity);  // callee at 0x118f4b0

    // Changes the size. The room grows by a quarter more than asked for, and shrinks when less than half is used.
    void Resize(std::uint64_t a_newSize)
    {
        if (a_newSize < size) {
            if (a_newSize < capacity / 2) {
                Reserve(this, a_newSize);
            }
        } else if (a_newSize >= capacity) {
            Reserve(this, a_newSize + a_newSize / 4);
        }
        size = a_newSize;
    }

    // Adds one pointer at the end.
    void PushBack(void* a_item)
    {
        Resize(size + 1);
        data[size - 1] = a_item;
    }

    void** data;             // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

class PendingItems1187fa0
{
public:
    void Add(void* a_item);  // compared: 0x1187fa0

    std::uint8_t unk000[0x798];  // 000
    PointerArray1187fa0 items;   // 798
    CriticalSection lock;        // 7B0
};
static_assert(offsetof(PendingItems1187fa0, items) == 0x798, "items offset");
static_assert(offsetof(PendingItems1187fa0, lock) == 0x7B0, "lock offset");
