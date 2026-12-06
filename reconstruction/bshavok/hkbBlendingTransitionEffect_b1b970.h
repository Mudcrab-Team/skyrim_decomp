// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBlendingTransitionEffect: EXE_RTTI
// hkbBlendingTransitionEffect::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbBlendingTransitionEffect::hkbBlendingTransitionEffect (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbBlendingTransitionEffect : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbBlendingTransitionEffect(const hkbBlendingTransitionEffect& a_rhs) noexcept;

    hkbBlendingTransitionEffect* Clone() const;

    std::uint8_t unk10[0x80];  // 10
};
static_assert(sizeof(hkbBlendingTransitionEffect) == 0x90, "hkbBlendingTransitionEffect size");
