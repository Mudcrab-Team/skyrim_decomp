// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbCharacterControllerModifier: EXE_RTTI
// hkbCharacterControllerModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbCharacterControllerModifier::hkbCharacterControllerModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbCharacterControllerModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbCharacterControllerModifier(const hkbCharacterControllerModifier& a_rhs) noexcept;

    hkbCharacterControllerModifier* Clone() const;

    std::uint8_t unk10[0xa0];  // 10
};
static_assert(sizeof(hkbCharacterControllerModifier) == 0xb0, "hkbCharacterControllerModifier size");
