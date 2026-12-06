// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbLookAtModifier: EXE_RTTI
// hkbLookAtModifier::Clone: GUESS(low); named for what the body does
// hkbLookAtModifier::GetVtable: GUESS(low); named for what the body does
// hkbLookAtModifier::FinishLoadedObject: GUESS(low); named for what the body does
// unk48: GUESS(low) STANDIN; the members are not known yet
#pragma once

#include "hkbNode.h"

class hkbLookAtModifier : public hkbNode
{
public:
    hkbLookAtModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbLookAtModifier(const hkbLookAtModifier& a_rhs) noexcept;

    hkbLookAtModifier* Clone() const;
    static const void* GetVtable();
    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    std::uint8_t unk48[0xa8];  // 48
};
static_assert(sizeof(hkbLookAtModifier) == 0xf0, "hkbLookAtModifier size");
