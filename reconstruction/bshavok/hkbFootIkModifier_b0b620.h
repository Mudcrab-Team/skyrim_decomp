// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbFootIkModifier: EXE_RTTI
// hkbFootIkModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbFootIkModifier::hkbFootIkModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbFootIkModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbFootIkModifier(const hkbFootIkModifier& a_rhs) noexcept;

    hkbFootIkModifier* Clone() const;

    std::uint8_t unk10[0xf0];  // 10
};
static_assert(sizeof(hkbFootIkModifier) == 0x100, "hkbFootIkModifier size");
