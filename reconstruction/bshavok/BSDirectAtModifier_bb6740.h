// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSDirectAtModifier: EXE_RTTI
// BSDirectAtModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BSDirectAtModifier::BSDirectAtModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BSDirectAtModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSDirectAtModifier(const BSDirectAtModifier& a_rhs) noexcept;

    BSDirectAtModifier* Clone() const;

    std::uint8_t unk10[0xd0];  // 10
};
static_assert(sizeof(BSDirectAtModifier) == 0xe0, "BSDirectAtModifier size");
