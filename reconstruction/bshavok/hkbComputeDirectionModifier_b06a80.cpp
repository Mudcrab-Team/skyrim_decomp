// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb06a80 hkbComputeDirectionModifier::Clone
// CI hash: 0xb06a80 ?Clone@hkbComputeDirectionModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbComputeDirectionModifier_b06a80.h"

// A copy of this object, made by the class allocator.
hkbComputeDirectionModifier* hkbComputeDirectionModifier::Clone() const
{
    return new hkbComputeDirectionModifier(*this);
}
