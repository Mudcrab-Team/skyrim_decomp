// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included header).
// Code origin: original; the allocation path follows reconstruction/skyrim/ai/IProcedure.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAIWorldLocation: EXE_RTTI STANDIN; a partial view, only the destructor slot is declared
// a_size: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"

#include <cstddef>

// The interface of package world locations, which the creators build by name.
class IAIWorldLocation
{
public:
    // World locations come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    virtual ~IAIWorldLocation();  // 00
};
static_assert(sizeof(IAIWorldLocation) == 0x8, "IAIWorldLocation size");
