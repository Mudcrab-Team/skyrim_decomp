// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbbb390 BSPassByTargetTriggerModifier::Clone
// CI hash: 0xbbb390 ?Clone@BSPassByTargetTriggerModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "BSPassByTargetTriggerModifier_bbb390.h"

// A copy of this object, made by the class allocator.
BSPassByTargetTriggerModifier* BSPassByTargetTriggerModifier::Clone() const
{
    return new BSPassByTargetTriggerModifier(*this);
}
