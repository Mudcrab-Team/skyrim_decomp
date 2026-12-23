// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included header).
// Code origin: written on top of this author's own BSTArray_ce0cb0 (bscore/BSTArray_ce0cb0.h), same change; the element loop follows the merged bscore/BSTSmallArray_19aa30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray_173bde0, item, count, i: GUESS(low)
// Adapted bodies: BSTArray_173bde0::~BSTArray_173bde0, from the merged BSTSmallArray::~BSTSmallArray in bscore/BSTSmallArray_19aa30.h.
#pragma once

#include "BSTArray_ce0cb0.h"

// An engine array that destroys its elements. BSTArray_ce0cb0 reads the count again for every element; here it is read once.
template <class T>
class BSTArray_173bde0 : public BSTArrayHeapAllocator_ce0cb0, public BSTArrayBase_ce0970
{
public:
    ~BSTArray_173bde0()
    {
        if (data) {
            const std::uint32_t count = size;
            T* item = static_cast<T*>(data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray_173bde0<void*>) == 0x18, "BSTArray_173bde0 size");
