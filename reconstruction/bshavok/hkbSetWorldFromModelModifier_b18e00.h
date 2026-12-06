// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbSetWorldFromModelModifier: EXE_RTTI
// hkbSetWorldFromModelModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbSetWorldFromModelModifier::hkbSetWorldFromModelModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbSetWorldFromModelModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbSetWorldFromModelModifier(const hkbSetWorldFromModelModifier& a_rhs) noexcept;

    hkbSetWorldFromModelModifier* Clone() const;

    std::uint8_t unk10[0x70];  // 10
};
static_assert(sizeof(hkbSetWorldFromModelModifier) == 0x80, "hkbSetWorldFromModelModifier size");
