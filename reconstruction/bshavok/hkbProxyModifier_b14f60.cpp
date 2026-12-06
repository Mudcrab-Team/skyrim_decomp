// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb14f60 hkbProxyModifier::Clone
// CI hash: 0xb14f60 ?Clone@hkbProxyModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbProxyModifier_b14f60.h"

// A copy of this object, made by the class allocator.
hkbProxyModifier* hkbProxyModifier::Clone() const
{
    return new hkbProxyModifier(*this);
}
