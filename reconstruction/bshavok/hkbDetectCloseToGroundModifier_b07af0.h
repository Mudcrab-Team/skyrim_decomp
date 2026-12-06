// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbDetectCloseToGroundModifier: EXE_RTTI
// hkbDetectCloseToGroundModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbDetectCloseToGroundModifier::hkbDetectCloseToGroundModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbDetectCloseToGroundModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbDetectCloseToGroundModifier(const hkbDetectCloseToGroundModifier& a_rhs) noexcept;

    hkbDetectCloseToGroundModifier* Clone() const;

    std::uint8_t unk10[0x68];  // 10
};
static_assert(sizeof(hkbDetectCloseToGroundModifier) == 0x78, "hkbDetectCloseToGroundModifier size");
