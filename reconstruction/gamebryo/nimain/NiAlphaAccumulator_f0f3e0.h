// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; factory form follows the matched NiBooleanExtraData_f10040 factory
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// NiRefObject, NiObject, NiAccumulator, NiBackToFrontAccumulator, NiAlphaAccumulator, observeNoSortHint, sortByClosestPoint, interfaceSort, camera, itemsList, numItems, maxItems, items, depths, currItem: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBooleanExtraData-style factory names: GUESS(low)
// NiAlphaAccumulator::Functionf0f3e0: GUESS(low); static factory read from the listing argument state
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf0f3e0 NiAlphaAccumulator::Functionf0f3e0
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

class NiCamera;
class BSGeometry;

class NiRefObject
{
public:
    virtual ~NiRefObject();

    std::uint32_t _refCount;  // 08
    std::uint32_t _pad0C;     // 0C
};

class NiObject : public NiRefObject
{
};

class NiAccumulator : public NiObject
{
public:
    const NiCamera* camera;  // 10
};

struct AccumulatorList
{
    void* head;              // 00
    void* tail;              // 08
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};

class NiBackToFrontAccumulator : public NiAccumulator
{
public:
    NiBackToFrontAccumulator();

    AccumulatorList itemsList;   // 18
    std::int32_t numItems;       // 30
    std::int32_t maxItems;       // 34
    BSGeometry** items;          // 38
    float* depths;               // 40
    std::int32_t currItem;       // 48
    std::uint32_t pad4C;         // 4C
};

class NiAlphaAccumulator : public NiBackToFrontAccumulator
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    // throw(): the compared factory has one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static NiAlphaAccumulator* Functionf0f3e0();

    bool observeNoSortHint = true;       // 50
    bool sortByClosestPoint = false;     // 51
    bool interfaceSort = false;          // 52
};
static_assert(sizeof(NiAlphaAccumulator) == 0x58, "NiAlphaAccumulator size");
static_assert(offsetof(NiAlphaAccumulator, observeNoSortHint) == 0x50, "observeNoSortHint offset");
