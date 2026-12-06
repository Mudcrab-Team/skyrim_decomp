// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSInterpValueModifier: EXE_RTTI
// BSInterpValueModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BSInterpValueModifier::BSInterpValueModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BSInterpValueModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSInterpValueModifier(const BSInterpValueModifier& a_rhs) noexcept;

    BSInterpValueModifier* Clone() const;

    std::uint8_t unk10[0x58];  // 10
};
static_assert(sizeof(BSInterpValueModifier) == 0x68, "BSInterpValueModifier size");
