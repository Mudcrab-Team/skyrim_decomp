// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEventOnDeactivateModifier: EXE_RTTI
// BSEventOnDeactivateModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BSEventOnDeactivateModifier::BSEventOnDeactivateModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BSEventOnDeactivateModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSEventOnDeactivateModifier(const BSEventOnDeactivateModifier& a_rhs) noexcept;

    BSEventOnDeactivateModifier* Clone() const;

    std::uint8_t unk10[0x50];  // 10
};
static_assert(sizeof(BSEventOnDeactivateModifier) == 0x60, "BSEventOnDeactivateModifier size");
