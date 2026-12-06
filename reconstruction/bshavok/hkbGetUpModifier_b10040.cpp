// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb10040 hkbGetUpModifier::Clone
// CI hash: 0xb10040 ?Clone@hkbGetUpModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbGetUpModifier_b10040.h"

// A copy of this object, made by the class allocator.
hkbGetUpModifier* hkbGetUpModifier::Clone() const
{
    return new hkbGetUpModifier(*this);
}
