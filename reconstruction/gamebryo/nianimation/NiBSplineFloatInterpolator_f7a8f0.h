// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched BSFrustumFOVController_f8d610, with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineFloatInterpolator, NiBSplineInterpolator: EXE_RTTI
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Instance: SYMBOLS(fo4-pdb)
// Functionf7a8f0, NiBSplineData, NiBSplineBasisData, value, channelHandle, unk08: GUESS(low); the factory allocates the object and the inline value constructor sets the two trailing fields
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class NiBSplineData;
class NiBSplineBasisData;

class NiBSplineInterpolator
{
public:
    NiBSplineInterpolator(NiBSplineData* data, NiBSplineBasisData* basis);
    virtual ~NiBSplineInterpolator();

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(NiBSplineInterpolator) == 0x30, "spline base size");

class NiBSplineFloatInterpolator : public NiBSplineInterpolator
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    // throw(): the compared factory has one EH state per scope and none for the inlined allocator, which a noexcept one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBSplineFloatInterpolator(float a_value) : NiBSplineInterpolator(nullptr, nullptr), value(a_value), channelHandle(0xFFFFu) {}

    // Builds an empty float spline interpolator.
    static NiBSplineFloatInterpolator* Functionf7a8f0();

    float value;                            // 30
    std::uint32_t channelHandle;            // 34
};
static_assert(sizeof(NiBSplineFloatInterpolator) == 0x38, "float spline size");
