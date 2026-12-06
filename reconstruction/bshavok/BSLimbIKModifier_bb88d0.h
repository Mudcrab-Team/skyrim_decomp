// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSLimbIKModifier: EXE_RTTI
// BSLimbIKModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BSLimbIKModifier::BSLimbIKModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BSLimbIKModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSLimbIKModifier(const BSLimbIKModifier& a_rhs) noexcept;

    BSLimbIKModifier* Clone() const;

    std::uint8_t unk10[0x68];  // 10
};
static_assert(sizeof(BSLimbIKModifier) == 0x78, "BSLimbIKModifier size");
