// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb13bd0 hkbLookAtModifier::Clone
// CI hash: 0xb13bd0 ?Clone@hkbLookAtModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbLookAtModifier_b13bd0.h"

// A copy of this object, made by the class allocator.
hkbLookAtModifier* hkbLookAtModifier::Clone() const
{
    return new hkbLookAtModifier(*this);
}
