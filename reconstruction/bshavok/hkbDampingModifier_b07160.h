// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbDampingModifier: EXE_RTTI
// hkbDampingModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbDampingModifier::hkbDampingModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbDampingModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbDampingModifier(const hkbDampingModifier& a_rhs) noexcept;

    hkbDampingModifier* Clone() const;

    std::uint8_t unk10[0xb0];  // 10
};
static_assert(sizeof(hkbDampingModifier) == 0xc0, "hkbDampingModifier size");
