// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbCombineTransformsModifier: EXE_RTTI
// hkbCombineTransformsModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbCombineTransformsModifier::hkbCombineTransformsModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbCombineTransformsModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbCombineTransformsModifier(const hkbCombineTransformsModifier& a_rhs) noexcept;

    hkbCombineTransformsModifier* Clone() const;

    std::uint8_t unk10[0xb0];  // 10
};
static_assert(sizeof(hkbCombineTransformsModifier) == 0xc0, "hkbCombineTransformsModifier size");
