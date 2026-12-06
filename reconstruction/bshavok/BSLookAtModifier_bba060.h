// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSLookAtModifier: EXE_RTTI
// BSLookAtModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BSLookAtModifier::BSLookAtModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BSLookAtModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSLookAtModifier(const BSLookAtModifier& a_rhs) noexcept;

    BSLookAtModifier* Clone() const;

    std::uint8_t unk10[0xd0];  // 10
};
static_assert(sizeof(BSLookAtModifier) == 0xe0, "BSLookAtModifier size");
