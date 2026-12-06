// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb1cd60 hkbGeneratorTransitionEffect::Clone
// CI hash: 0xb1cd60 ?Clone@hkbGeneratorTransitionEffect@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbGeneratorTransitionEffect_b1cd60.h"

// A copy of this object, made by the class allocator.
hkbGeneratorTransitionEffect* hkbGeneratorTransitionEffect::Clone() const
{
    return new hkbGeneratorTransitionEffect(*this);
}
