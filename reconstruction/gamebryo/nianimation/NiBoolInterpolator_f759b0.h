// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched BSFrustumFOVController_f8d610, with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBoolInterpolator, NiKeyBasedInterpolator: EXE_RTTI
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Instance: SYMBOLS(fo4-pdb)
// Functionf759b0, NiBoolData, pose, data, cachedKeyIndex, invalidPose, unk08, unk19, count: GUESS(low); the inline constructor loads the invalid pose byte and clears the trailing fields
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"

extern const std::uint8_t invalidPose;

class NiBoolData
{
public:
    void* vtable;
    // volatile: the target updates the reference count atomically.
    volatile long count;
};

class NiKeyBasedInterpolator
{
public:
    NiKeyBasedInterpolator();
    virtual ~NiKeyBasedInterpolator();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(NiKeyBasedInterpolator) == 0x18, "key-based base size");

class NiBoolInterpolator : public NiKeyBasedInterpolator
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    // throw(): the compared factory has one EH state per scope and none for the inlined allocator, which a noexcept one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBoolInterpolator(NiBoolData* keys) : NiKeyBasedInterpolator(), pose(invalidPose), data(keys)
    {
        if (data) {
            // Increment the new reference count atomically.
            _InterlockedIncrement(&data->count);
        }
        cachedKeyIndex = 0;
    }

    // Builds an empty bool interpolator.
    static NiBoolInterpolator* Functionf759b0();

    std::uint8_t pose;              // 18
    std::uint8_t unk19[7];          // 19
    NiBoolData* data;               // 20
    std::uint32_t cachedKeyIndex;   // 28
};
static_assert(sizeof(NiBoolInterpolator) == 0x30, "bool interpolator size");
