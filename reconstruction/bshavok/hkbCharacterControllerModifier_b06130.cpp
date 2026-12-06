// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb06130 hkbCharacterControllerModifier::Clone
// CI hash: 0xb06130 ?Clone@hkbCharacterControllerModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbCharacterControllerModifier_b06130.h"

// A copy of this object, made by the class allocator.
hkbCharacterControllerModifier* hkbCharacterControllerModifier::Clone() const
{
    return new hkbCharacterControllerModifier(*this);
}
