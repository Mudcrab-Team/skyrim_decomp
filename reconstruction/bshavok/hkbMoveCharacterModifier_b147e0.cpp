// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb147e0 hkbMoveCharacterModifier::Clone
// CI hash: 0xb147e0 ?Clone@hkbMoveCharacterModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbMoveCharacterModifier_b147e0.h"

// A copy of this object, made by the class allocator.
hkbMoveCharacterModifier* hkbMoveCharacterModifier::Clone() const
{
    return new hkbMoveCharacterModifier(*this);
}
