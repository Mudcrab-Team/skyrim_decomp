// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb076b0 hkbDelayedModifier::Clone
// CI hash: 0xb076b0 ?Clone@hkbDelayedModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbDelayedModifier_b076b0.h"

// A copy of this object, made by the class allocator.
hkbDelayedModifier* hkbDelayedModifier::Clone() const
{
    return new hkbDelayedModifier(*this);
}
