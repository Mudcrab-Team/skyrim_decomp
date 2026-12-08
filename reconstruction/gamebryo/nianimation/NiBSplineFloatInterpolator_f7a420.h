// Source exposure: mixed (pinned image, cited public declarations and sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: partial spline prefixes and handle fields follow pinned accesses and the cited base declarations; names from CommonLibSSE-NG, AddressLibraryDatabase and the 2013 linker map as labelled, the rest guessed.
// NiBSplineFloatInterpolator: EXE_RTTI
// NiBSplineInterpolator: STANDIN EXE_RTTI; this unit's own copy of the spline base
// NiInterpolator, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsEqual: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiBSplineData, NiBSplineBasisData, CopyMembers, GetControlPointCount, channelHandle, value, unk18: STANDIN GUESS(low)
// GetChannelPosed, SetChannelHandle: GUESS(low); the float channel reads whether it has control points and stores a handle.
// CreateClone, CreateObject, CreateNS_NiBSplineFloatInterpolator, Create: SYMBOLS(tesv-2013-map)
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiInterpolator.h"
#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

class NiBSplineData;
class NiBSplineBasisData;

class NiBSplineInterpolator : public NiInterpolator
{
public:
    NiBSplineInterpolator(NiBSplineData* data, NiBSplineBasisData* basis);
    bool IsEqual(NiObject* other) override;
    void CopyMembers(NiBSplineInterpolator* dest, NiCloningProcess& cloning);
    virtual void FunctionSlot39();
    virtual std::uint32_t GetControlPointCount(std::uint16_t channel) const;

private:
    std::uint8_t unk18[0x18];  // 18
};
static_assert(sizeof(NiBSplineInterpolator) == 0x30, "spline base size");

class NiBSplineFloatInterpolator : public NiBSplineInterpolator
{
public:
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    NiBSplineFloatInterpolator() :
        NiBSplineInterpolator(nullptr, nullptr), value(0.0f), channelHandle(0xFFFFu)
    {
    }

    void CopyMembers(NiBSplineFloatInterpolator* dest, NiCloningProcess& cloning);
    NiBSplineFloatInterpolator(NiBSplineData* data, std::uint32_t handle, NiBSplineBasisData* basis);
    NiBSplineFloatInterpolator(float value);
    NiObject* CreateClone(NiCloningProcess& cloning) override;
    static NiObject* CreateObject();
    bool GetChannelPosed(std::uint16_t channel) const;
    void SetChannelHandle(std::uint32_t handle, std::uint16_t channel);

private:
    float value;
    std::uint32_t channelHandle;
};
static_assert(sizeof(NiBSplineFloatInterpolator) == 0x38, "float spline size");

namespace CreateNS_NiBSplineFloatInterpolator
{
    NiObject* Create();
}
