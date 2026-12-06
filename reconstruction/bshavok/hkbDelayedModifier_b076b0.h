// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbDelayedModifier: EXE_RTTI
// hkbDelayedModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbDelayedModifier::hkbDelayedModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbDelayedModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbDelayedModifier(const hkbDelayedModifier& a_rhs) noexcept;

    hkbDelayedModifier* Clone() const;

    std::uint8_t unk10[0x58];  // 10
};
static_assert(sizeof(hkbDelayedModifier) == 0x68, "hkbDelayedModifier size");
