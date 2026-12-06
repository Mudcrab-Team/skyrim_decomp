// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbGetHandleOnBoneModifier: EXE_RTTI
// hkbGetHandleOnBoneModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// hkbGetHandleOnBoneModifier::hkbGetHandleOnBoneModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class hkbGetHandleOnBoneModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbGetHandleOnBoneModifier(const hkbGetHandleOnBoneModifier& a_rhs) noexcept;

    hkbGetHandleOnBoneModifier* Clone() const;

    std::uint8_t unk10[0x58];  // 10
};
static_assert(sizeof(hkbGetHandleOnBoneModifier) == 0x68, "hkbGetHandleOnBoneModifier size");
