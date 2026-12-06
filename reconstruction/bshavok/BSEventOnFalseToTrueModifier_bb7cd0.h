// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEventOnFalseToTrueModifier: EXE_RTTI
// BSEventOnFalseToTrueModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BSEventOnFalseToTrueModifier::BSEventOnFalseToTrueModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BSEventOnFalseToTrueModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSEventOnFalseToTrueModifier(const BSEventOnFalseToTrueModifier& a_rhs) noexcept;

    BSEventOnFalseToTrueModifier* Clone() const;

    std::uint8_t unk10[0x90];  // 10
};
static_assert(sizeof(BSEventOnFalseToTrueModifier) == 0xa0, "BSEventOnFalseToTrueModifier size");
