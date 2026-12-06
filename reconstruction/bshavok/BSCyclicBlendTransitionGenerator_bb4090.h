// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSCyclicBlendTransitionGenerator: EXE_RTTI
// BSCyclicBlendTransitionGenerator::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BSCyclicBlendTransitionGenerator::BSCyclicBlendTransitionGenerator (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BSCyclicBlendTransitionGenerator : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSCyclicBlendTransitionGenerator(const BSCyclicBlendTransitionGenerator& a_rhs) noexcept;

    BSCyclicBlendTransitionGenerator* Clone() const;

    std::uint8_t unk10[0xa0];  // 10
};
static_assert(sizeof(BSCyclicBlendTransitionGenerator) == 0xb0, "BSCyclicBlendTransitionGenerator size");
