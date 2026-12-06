// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbTransformVectorModifier: EXE_RTTI
// hkbTransformVectorModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbTransformVectorModifier::hkbTransformVectorModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbTransformVectorModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbTransformVectorModifier(const hkbTransformVectorModifier& a_rhs) noexcept;

    hkbTransformVectorModifier* Clone() const;

    std::uint8_t unk10[0x90];  // 10
};
static_assert(sizeof(hkbTransformVectorModifier) == 0xa0, "hkbTransformVectorModifier size");
