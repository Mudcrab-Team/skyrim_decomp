// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb09bd0 hkbEventDrivenModifier::Clone
// CI hash: 0xb09bd0 ?Clone@hkbEventDrivenModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbEventDrivenModifier_b09bd0.h"

// A copy of this object, made by the class allocator.
hkbEventDrivenModifier* hkbEventDrivenModifier::Clone() const
{
    return new hkbEventDrivenModifier(*this);
}
