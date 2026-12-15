// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; factory form follows the matched NiSkinInstance_f09a10 factory
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// NiRefObject, NiObject, NiExtraData, NiBooleanExtraData, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBooleanExtraData::Functionf10040: GUESS(low); static factory read from the listing argument state
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf10040 NiBooleanExtraData::Functionf10040
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();

    std::uint32_t _refCount;  // 08
    std::uint32_t pad0C;      // 0C
};

class NiObject : public NiRefObject
{
};

class NiExtraData : public NiObject
{
public:
    NiExtraData();

    const char* name;  // 10
};

class NiBooleanExtraData : public NiExtraData
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    // throw(): the compared factory has one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static NiBooleanExtraData* Functionf10040();

    bool data = false;  // 18
};
static_assert(sizeof(NiBooleanExtraData) == 0x20, "NiBooleanExtraData size");
static_assert(offsetof(NiBooleanExtraData, data) == 0x18, "data offset");
