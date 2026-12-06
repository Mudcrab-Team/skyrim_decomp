// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTimerModifier: EXE_RTTI
// BSTimerModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BSTimerModifier::BSTimerModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BSTimerModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSTimerModifier(const BSTimerModifier& a_rhs) noexcept;

    BSTimerModifier* Clone() const;

    std::uint8_t unk10[0x60];  // 10
};
static_assert(sizeof(BSTimerModifier) == 0x70, "BSTimerModifier size");
