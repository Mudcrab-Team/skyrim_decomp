// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSGamebryoSequenceGenerator: EXE_RTTI
// BGSGamebryoSequenceGenerator::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BGSGamebryoSequenceGenerator::BGSGamebryoSequenceGenerator (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BGSGamebryoSequenceGenerator : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BGSGamebryoSequenceGenerator(const BGSGamebryoSequenceGenerator& a_rhs) noexcept;

    BGSGamebryoSequenceGenerator* Clone() const;

    std::uint8_t unk10[0x60];  // 10
};
static_assert(sizeof(BGSGamebryoSequenceGenerator) == 0x70, "BGSGamebryoSequenceGenerator size");
