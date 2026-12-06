// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb03cf0 hkbModifierGenerator::Clone
// CI hash: 0xb03cf0 ?Clone@hkbModifierGenerator@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbModifierGenerator_b03cf0.h"

// A copy of this object, made by the class allocator.
hkbModifierGenerator* hkbModifierGenerator::Clone() const
{
    return new hkbModifierGenerator(*this);
}
