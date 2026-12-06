// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbTwistModifier: EXE_RTTI
// hkbTwistModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbTwistModifier::hkbTwistModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbTwistModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbTwistModifier(const hkbTwistModifier& a_rhs) noexcept;

    hkbTwistModifier* Clone() const;

    std::uint8_t unk10[0x80];  // 10
};
static_assert(sizeof(hkbTwistModifier) == 0x90, "hkbTwistModifier size");
