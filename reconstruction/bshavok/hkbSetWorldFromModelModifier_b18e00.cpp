// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb18e00 hkbSetWorldFromModelModifier::Clone
// CI hash: 0xb18e00 ?Clone@hkbSetWorldFromModelModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbSetWorldFromModelModifier_b18e00.h"

// A copy of this object, made by the class allocator.
hkbSetWorldFromModelModifier* hkbSetWorldFromModelModifier::Clone() const
{
    return new hkbSetWorldFromModelModifier(*this);
}
