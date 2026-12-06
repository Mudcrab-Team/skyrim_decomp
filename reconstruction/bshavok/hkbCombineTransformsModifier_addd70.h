// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbCombineTransformsModifier: EXE_RTTI
// hkbCombineTransformsModifier::Clone: GUESS(low); named for what the body does
// hkbCombineTransformsModifier::GetVtable: GUESS(low); named for what the body does
// hkbCombineTransformsModifier::FinishLoadedObject: GUESS(low); named for what the body does
// unk48: GUESS(low) STANDIN; the members are not known yet
#pragma once

#include "hkbNode.h"

class hkbCombineTransformsModifier : public hkbNode
{
public:
    hkbCombineTransformsModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbCombineTransformsModifier(const hkbCombineTransformsModifier& a_rhs) noexcept;

    hkbCombineTransformsModifier* Clone() const;
    static const void* GetVtable();
    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    std::uint8_t unk48[0x78];  // 48
};
static_assert(sizeof(hkbCombineTransformsModifier) == 0xc0, "hkbCombineTransformsModifier size");
