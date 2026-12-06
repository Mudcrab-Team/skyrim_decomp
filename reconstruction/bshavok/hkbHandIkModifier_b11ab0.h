// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbHandIkModifier: EXE_RTTI
// hkbHandIkModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbHandIkModifier::hkbHandIkModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbHandIkModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbHandIkModifier(const hkbHandIkModifier& a_rhs) noexcept;

    hkbHandIkModifier* Clone() const;

    std::uint8_t unk10[0x68];  // 10
};
static_assert(sizeof(hkbHandIkModifier) == 0x78, "hkbHandIkModifier size");
