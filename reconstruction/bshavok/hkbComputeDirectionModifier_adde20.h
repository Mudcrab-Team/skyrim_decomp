// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbComputeDirectionModifier: EXE_RTTI
// hkbComputeDirectionModifier::Clone: GUESS(low); named for what the body does
// hkbComputeDirectionModifier::GetVtable: GUESS(low); named for what the body does
// hkbComputeDirectionModifier::FinishLoadedObject: GUESS(low); named for what the body does
// unk48: GUESS(low) STANDIN; the members are not known yet
#pragma once

#include "hkbNode.h"

class hkbComputeDirectionModifier : public hkbNode
{
public:
    hkbComputeDirectionModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbComputeDirectionModifier(const hkbComputeDirectionModifier& a_rhs) noexcept;

    hkbComputeDirectionModifier* Clone() const;
    static const void* GetVtable();
    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    std::uint8_t unk48[0x48];  // 48
};
static_assert(sizeof(hkbComputeDirectionModifier) == 0x90, "hkbComputeDirectionModifier size");
