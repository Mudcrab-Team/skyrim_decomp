// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb49d0 BSOffsetAnimationGenerator::Clone
// CI hash: 0xbb49d0 ?Clone@BSOffsetAnimationGenerator@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "BSOffsetAnimationGenerator_bb49d0.h"

// A copy of this object, made by the class allocator.
BSOffsetAnimationGenerator* BSOffsetAnimationGenerator::Clone() const
{
    return new BSOffsetAnimationGenerator(*this);
}
