// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb82c0 BSInterpValueModifier::Clone
// CI hash: 0xbb82c0 ?Clone@BSInterpValueModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "BSInterpValueModifier_bb82c0.h"

// A copy of this object, made by the class allocator.
BSInterpValueModifier* BSInterpValueModifier::Clone() const
{
    return new BSInterpValueModifier(*this);
}
