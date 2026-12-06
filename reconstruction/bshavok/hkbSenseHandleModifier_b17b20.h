// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbSenseHandleModifier: EXE_RTTI
// hkbSenseHandleModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbSenseHandleModifier::hkbSenseHandleModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbSenseHandleModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbSenseHandleModifier(const hkbSenseHandleModifier& a_rhs) noexcept;

    hkbSenseHandleModifier* Clone() const;

    std::uint8_t unk10[0xd0];  // 10
};
static_assert(sizeof(hkbSenseHandleModifier) == 0xe0, "hkbSenseHandleModifier size");
