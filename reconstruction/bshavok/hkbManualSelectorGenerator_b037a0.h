// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbManualSelectorGenerator: EXE_RTTI
// hkbManualSelectorGenerator::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbManualSelectorGenerator::hkbManualSelectorGenerator (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbManualSelectorGenerator : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbManualSelectorGenerator(const hkbManualSelectorGenerator& a_rhs) noexcept;

    hkbManualSelectorGenerator* Clone() const;

    std::uint8_t unk10[0x50];  // 10
};
static_assert(sizeof(hkbManualSelectorGenerator) == 0x60, "hkbManualSelectorGenerator size");
