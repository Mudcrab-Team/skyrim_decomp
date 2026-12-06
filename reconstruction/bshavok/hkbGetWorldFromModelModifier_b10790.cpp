// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb10790 hkbGetWorldFromModelModifier::Clone
// CI hash: 0xb10790 ?Clone@hkbGetWorldFromModelModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbGetWorldFromModelModifier_b10790.h"

// A copy of this object, made by the class allocator.
hkbGetWorldFromModelModifier* hkbGetWorldFromModelModifier::Clone() const
{
    return new hkbGetWorldFromModelModifier(*this);
}
