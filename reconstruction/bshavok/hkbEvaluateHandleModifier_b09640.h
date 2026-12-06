// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEvaluateHandleModifier: EXE_RTTI
// hkbEvaluateHandleModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbEvaluateHandleModifier::hkbEvaluateHandleModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbEvaluateHandleModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbEvaluateHandleModifier(const hkbEvaluateHandleModifier& a_rhs) noexcept;

    hkbEvaluateHandleModifier* Clone() const;

    std::uint8_t unk10[0xe0];  // 10
};
static_assert(sizeof(hkbEvaluateHandleModifier) == 0xf0, "hkbEvaluateHandleModifier size");
