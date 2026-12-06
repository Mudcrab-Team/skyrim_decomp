// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSiStateTaggingGenerator: EXE_RTTI
// BSiStateTaggingGenerator::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BSiStateTaggingGenerator::BSiStateTaggingGenerator (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BSiStateTaggingGenerator : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSiStateTaggingGenerator(const BSiStateTaggingGenerator& a_rhs) noexcept;

    BSiStateTaggingGenerator* Clone() const;

    std::uint8_t unk10[0x50];  // 10
};
static_assert(sizeof(BSiStateTaggingGenerator) == 0x60, "BSiStateTaggingGenerator size");
