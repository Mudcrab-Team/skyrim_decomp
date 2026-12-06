// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbComputeRotationToTargetModifier: EXE_RTTI
// hkbComputeRotationToTargetModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbComputeRotationToTargetModifier::hkbComputeRotationToTargetModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbComputeRotationToTargetModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbComputeRotationToTargetModifier(const hkbComputeRotationToTargetModifier& a_rhs) noexcept;

    hkbComputeRotationToTargetModifier* Clone() const;

    std::uint8_t unk10[0xb0];  // 10
};
static_assert(sizeof(hkbComputeRotationToTargetModifier) == 0xc0, "hkbComputeRotationToTargetModifier size");
