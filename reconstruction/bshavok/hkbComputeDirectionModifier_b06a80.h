// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbComputeDirectionModifier: EXE_RTTI
// hkbComputeDirectionModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbComputeDirectionModifier::hkbComputeDirectionModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbComputeDirectionModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbComputeDirectionModifier(const hkbComputeDirectionModifier& a_rhs) noexcept;

    hkbComputeDirectionModifier* Clone() const;

    std::uint8_t unk10[0x80];  // 10
};
static_assert(sizeof(hkbComputeDirectionModifier) == 0x90, "hkbComputeDirectionModifier size");
