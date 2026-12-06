// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb06cb0 hkbComputeRotationFromAxisAngleModifier::Clone
// CI hash: 0xb06cb0 ?Clone@hkbComputeRotationFromAxisAngleModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbComputeRotationFromAxisAngleModifier_b06cb0.h"

// A copy of this object, made by the class allocator.
hkbComputeRotationFromAxisAngleModifier* hkbComputeRotationFromAxisAngleModifier::Clone() const
{
    return new hkbComputeRotationFromAxisAngleModifier(*this);
}
