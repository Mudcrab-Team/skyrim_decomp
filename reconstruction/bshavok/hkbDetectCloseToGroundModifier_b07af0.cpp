// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb07af0 hkbDetectCloseToGroundModifier::Clone
// CI hash: 0xb07af0 ?Clone@hkbDetectCloseToGroundModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbDetectCloseToGroundModifier_b07af0.h"

// A copy of this object, made by the class allocator.
hkbDetectCloseToGroundModifier* hkbDetectCloseToGroundModifier::Clone() const
{
    return new hkbDetectCloseToGroundModifier(*this);
}
