// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbLookAtModifier: EXE_RTTI
// hkbLookAtModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbLookAtModifier::hkbLookAtModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbLookAtModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbLookAtModifier(const hkbLookAtModifier& a_rhs) noexcept;

    hkbLookAtModifier* Clone() const;

    std::uint8_t unk10[0xe0];  // 10
};
static_assert(sizeof(hkbLookAtModifier) == 0xf0, "hkbLookAtModifier size");
