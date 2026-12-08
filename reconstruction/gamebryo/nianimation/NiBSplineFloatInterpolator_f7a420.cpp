// Source exposure: mixed (pinned image, cited public declarations and sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original implementations based on the pinned game build; names from CommonLibSSE-NG, AddressLibraryDatabase and the 2013 linker map as labelled in the header, the rest guessed.
// 0xf7a330 NiBSplineFloatInterpolator::CreateClone
// 0xf7a420 NiBSplineFloatInterpolator::CopyMembers
// 0xf7a6c0 NiBSplineFloatInterpolator::ctor
// 0xf7a700 NiBSplineFloatInterpolator::ctor
// 0xf7a890 NiBSplineFloatInterpolator::GetChannelPosed
// 0xf7a8e0 NiBSplineFloatInterpolator::SetChannelHandle
// 0xf7a600 NiBSplineFloatInterpolator::CreateObject
// 0xf7a8f0 CreateNS_NiBSplineFloatInterpolator::Create
// kAnimationMemoryContext: GUESS(low)
#include "NiBSplineFloatInterpolator_f7a420.h"

namespace
{
    // The allocation context spline interpolators are created under.
    constexpr std::uint32_t kAnimationMemoryContext = 0x3F;
}

// Allocates an empty interpolator under the animation allocation context and copies this one into it.
NiObject* NiBSplineFloatInterpolator::CreateClone(NiCloningProcess& cloning)
{
    AutoMemContext context(kAnimationMemoryContext);
    NiBSplineFloatInterpolator* clone = new NiBSplineFloatInterpolator;
    CopyMembers(clone, cloning);
    return clone;
}

void NiBSplineFloatInterpolator::CopyMembers(NiBSplineFloatInterpolator* dest, NiCloningProcess& cloning)
{
    NiBSplineInterpolator::CopyMembers(dest, cloning);
    dest->value = value;
    dest->channelHandle = channelHandle;
}

NiBSplineFloatInterpolator::NiBSplineFloatInterpolator(NiBSplineData* data, std::uint32_t handle, NiBSplineBasisData* basis) :
    NiBSplineInterpolator(data, basis), value(0.0f), channelHandle(handle)
{
}

NiBSplineFloatInterpolator::NiBSplineFloatInterpolator(float value) :
    NiBSplineInterpolator(nullptr, nullptr), value(value), channelHandle(0xFFFFu)
{
}

bool NiBSplineFloatInterpolator::GetChannelPosed(std::uint16_t channel) const
{
    constexpr std::uint16_t floatChannel = 0;
    bool posed = false;
    if (floatChannel == channel) {
        posed = GetControlPointCount(floatChannel) == 0;
    }
    return posed;
}

void NiBSplineFloatInterpolator::SetChannelHandle(std::uint32_t handle, std::uint16_t channel)
{
    if (channel == 0) {
        channelHandle = handle;
    }
}

// Stream factory: an empty interpolator for the loader to fill.
NiObject* NiBSplineFloatInterpolator::CreateObject()
{
    AutoMemContext context(kAnimationMemoryContext);
    return new NiBSplineFloatInterpolator;
}

// guess: the factory the stream registration uses; its pairing with CreateObject follows the 2013 map's order.
NiObject* CreateNS_NiBSplineFloatInterpolator::Create()
{
    AutoMemContext context(kAnimationMemoryContext);
    return new NiBSplineFloatInterpolator;
}
