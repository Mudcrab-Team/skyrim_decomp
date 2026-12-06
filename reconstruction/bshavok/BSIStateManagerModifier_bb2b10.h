// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSIStateManagerModifier: EXE_RTTI
// BSIStateManagerModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BSIStateManagerModifier::BSIStateManagerModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BSIStateManagerModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSIStateManagerModifier(const BSIStateManagerModifier& a_rhs) noexcept;

    BSIStateManagerModifier* Clone() const;

    std::uint8_t unk10[0x70];  // 10
};
static_assert(sizeof(BSIStateManagerModifier) == 0x80, "BSIStateManagerModifier size");
