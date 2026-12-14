// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf0f2b0 NiAlphaAccumulator::Functionf0f2b0
// Adapted bodies: none
// NiBackToFrontAccumulator: GUESS(low) STANDIN; base view holding only the out-of-line constructor and the size the derived members follow
// observeNoSortHint, sortByClosestPoint, interfaceSort: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Functionf0f2b0: GUESS(low); static factory shape read from the listing, which ignores any instance pointer
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class NiBackToFrontAccumulator
{
public:
    NiBackToFrontAccumulator();
    virtual ~NiBackToFrontAccumulator();

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(NiBackToFrontAccumulator) == 0x50, "NiBackToFrontAccumulator stand-in size");

class NiAlphaAccumulator : public NiBackToFrontAccumulator
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiAlphaAccumulator()
        : NiBackToFrontAccumulator(), observeNoSortHint(true), sortByClosestPoint(false), interfaceSort(false)
    {
    }

    virtual ~NiAlphaAccumulator();

    static NiAlphaAccumulator* Functionf0f2b0();

    bool observeNoSortHint = true;   // 50
    bool sortByClosestPoint = false; // 51
    bool interfaceSort = false;      // 52
    std::uint8_t unk53[0x5];         // 53
};
static_assert(sizeof(NiAlphaAccumulator) == 0x58, "NiAlphaAccumulator size");
