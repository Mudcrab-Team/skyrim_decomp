// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb190d0 hkbTimerModifier::Clone
// CI hash: 0xb190d0 ?Clone@hkbTimerModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbTimerModifier_b190d0.h"

// A copy of this object, made by the class allocator.
hkbTimerModifier* hkbTimerModifier::Clone() const
{
    return new hkbTimerModifier(*this);
}
