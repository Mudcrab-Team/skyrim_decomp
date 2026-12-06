// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbPoseMatchingGenerator: EXE_RTTI
// hkbPoseMatchingGenerator::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbPoseMatchingGenerator::hkbPoseMatchingGenerator (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbPoseMatchingGenerator : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbPoseMatchingGenerator(const hkbPoseMatchingGenerator& a_rhs) noexcept;

    hkbPoseMatchingGenerator* Clone() const;

    std::uint8_t unk10[0xe0];  // 10
};
static_assert(sizeof(hkbPoseMatchingGenerator) == 0xf0, "hkbPoseMatchingGenerator size");
