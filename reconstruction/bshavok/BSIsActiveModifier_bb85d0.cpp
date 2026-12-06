// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb85d0 BSIsActiveModifier::Clone
// CI hash: 0xbb85d0 ?Clone@BSIsActiveModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "BSIsActiveModifier_bb85d0.h"

// A copy of this object, made by the class allocator.
BSIsActiveModifier* BSIsActiveModifier::Clone() const
{
    return new BSIsActiveModifier(*this);
}
