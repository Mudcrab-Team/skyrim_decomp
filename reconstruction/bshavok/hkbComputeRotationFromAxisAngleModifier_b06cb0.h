// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbComputeRotationFromAxisAngleModifier: EXE_RTTI
// hkbComputeRotationFromAxisAngleModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbComputeRotationFromAxisAngleModifier::hkbComputeRotationFromAxisAngleModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbComputeRotationFromAxisAngleModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbComputeRotationFromAxisAngleModifier(const hkbComputeRotationFromAxisAngleModifier& a_rhs) noexcept;

    hkbComputeRotationFromAxisAngleModifier* Clone() const;

    std::uint8_t unk10[0x70];  // 10
};
static_assert(sizeof(hkbComputeRotationFromAxisAngleModifier) == 0x80, "hkbComputeRotationFromAxisAngleModifier size");
