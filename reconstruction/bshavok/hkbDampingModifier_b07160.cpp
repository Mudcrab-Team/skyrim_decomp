// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb07160 hkbDampingModifier::Clone
// CI hash: 0xb07160 ?Clone@hkbDampingModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbDampingModifier_b07160.h"

// A copy of this object, made by the class allocator.
hkbDampingModifier* hkbDampingModifier::Clone() const
{
    return new hkbDampingModifier(*this);
}
