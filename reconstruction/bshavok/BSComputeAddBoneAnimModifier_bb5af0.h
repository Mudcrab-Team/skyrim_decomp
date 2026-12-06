// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSComputeAddBoneAnimModifier: EXE_RTTI
// BSComputeAddBoneAnimModifier::Clone: GUESS(low); the body copies the object
// unk10: GUESS(low) STANDIN; the members are not known yet
// BSComputeAddBoneAnimModifier::BSComputeAddBoneAnimModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkMemoryRouter.h"

class BSComputeAddBoneAnimModifier : public hkReferencedObject
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSComputeAddBoneAnimModifier(const BSComputeAddBoneAnimModifier& a_rhs) noexcept;

    BSComputeAddBoneAnimModifier* Clone() const;

    std::uint8_t unk10[0x90];  // 10
};
static_assert(sizeof(BSComputeAddBoneAnimModifier) == 0xa0, "BSComputeAddBoneAnimModifier size");
