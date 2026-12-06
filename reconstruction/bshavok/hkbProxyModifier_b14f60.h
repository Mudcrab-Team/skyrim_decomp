// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbProxyModifier: EXE_RTTI
// hkbProxyModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbProxyModifier::hkbProxyModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbProxyModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbProxyModifier(const hkbProxyModifier& a_rhs) noexcept;

    hkbProxyModifier* Clone() const;

    std::uint8_t unk10[0x110];  // 10
};
static_assert(sizeof(hkbProxyModifier) == 0x120, "hkbProxyModifier size");
