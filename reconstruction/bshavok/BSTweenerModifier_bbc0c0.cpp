// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbbc0c0 BSTweenerModifier::Clone
// CI hash: 0xbbc0c0 ?Clone@BSTweenerModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "BSTweenerModifier_bbc0c0.h"

// A copy of this object, made by the class allocator.
BSTweenerModifier* BSTweenerModifier::Clone() const
{
    return new BSTweenerModifier(*this);
}
