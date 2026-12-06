// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb037a0 hkbManualSelectorGenerator::Clone
// CI hash: 0xb037a0 ?Clone@hkbManualSelectorGenerator@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbManualSelectorGenerator_b037a0.h"

// A copy of this object, made by the class allocator.
hkbManualSelectorGenerator* hkbManualSelectorGenerator::Clone() const
{
    return new hkbManualSelectorGenerator(*this);
}
