// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTweenerModifier: EXE_RTTI
// BSTweenerModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BSTweenerModifier::BSTweenerModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BSTweenerModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSTweenerModifier(const BSTweenerModifier& a_rhs) noexcept;

    BSTweenerModifier* Clone() const;

    std::uint8_t unk10[0xc0];  // 10
};
static_assert(sizeof(BSTweenerModifier) == 0xd0, "BSTweenerModifier size");
