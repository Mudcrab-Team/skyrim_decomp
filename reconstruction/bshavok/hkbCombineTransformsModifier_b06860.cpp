// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb06860 hkbCombineTransformsModifier::Clone
// CI hash: 0xb06860 ?Clone@hkbCombineTransformsModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbCombineTransformsModifier_b06860.h"

// A copy of this object, made by the class allocator.
hkbCombineTransformsModifier* hkbCombineTransformsModifier::Clone() const
{
    return new hkbCombineTransformsModifier(*this);
}
