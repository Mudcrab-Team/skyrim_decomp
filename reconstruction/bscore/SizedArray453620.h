// Source exposure: mixed (community declarations and sibling names through the included headers; the executable's run-time type information; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction written from the pinned image listing.
// SizedArray453620, SetSize, ConstructItems, DestructItems, a_size, a_first, a_count, item, count, succeeded: GUESS(low)
// BSTArray, BSTArrayHeapAllocator: from BSTArray_3aa130.h, labelled there; ObjectListItem: from ObjectListItem_451420.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTArray_3aa130.h"
#include "../skyrim/ai/ObjectListItem_451420.h"

// The engine array with the function that sets its size, which the included BSTArray leaves out. The game has it in BSTArray itself.
template <class T>
class SizedArray453620 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    // Makes the array hold a_size elements. Returns false when there is no memory; the array is unchanged then.
    bool SetSize(std::uint32_t a_size)
    {
        bool succeeded = true;
        if (a_size == 0) {
            T* item = static_cast<T*>(this->QBuffer());
            if (item) {
                const std::uint32_t count = this->iSize;
                for (std::uint32_t i = 0; i < count; ++i) {
                    item->~T();
                    ++item;
                }
            }
        } else if (a_size == this->iSize) {
            succeeded = true;
        } else if (a_size > this->QAllocSize()) {
            if (this->QAllocSize() == 0) {
                succeeded = this->Allocate(a_size, sizeof(T));
            } else {
                succeeded = this->Reallocate(a_size, this->iSize, 0, 0, sizeof(T));
            }
            if (succeeded) {
                ConstructItems(this->iSize, a_size - this->iSize);
            }
        } else if (a_size < this->iSize) {
            DestructItems(a_size, this->iSize - a_size);
        } else {
            ConstructItems(this->iSize, a_size - this->iSize);
        }
        if (succeeded) {
            this->iSize = a_size;
        }
        return succeeded;
    }

    // Makes a_count elements from a_first on. For ObjectListItem: callee at 0x453370, declared only.
    void ConstructItems(std::uint32_t a_first, std::uint32_t a_count);

    // Destroys a_count elements from a_first on. For ObjectListItem: callee at 0x4533f0, declared only.
    void DestructItems(std::uint32_t a_first, std::uint32_t a_count);
};
static_assert(sizeof(ObjectListItem) == 0x30, "ObjectListItem size");
