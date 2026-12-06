// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb09640 hkbEvaluateHandleModifier::Clone
// CI hash: 0xb09640 ?Clone@hkbEvaluateHandleModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbEvaluateHandleModifier_b09640.h"

// A copy of this object, made by the class allocator.
hkbEvaluateHandleModifier* hkbEvaluateHandleModifier::Clone() const
{
    return new hkbEvaluateHandleModifier(*this);
}
