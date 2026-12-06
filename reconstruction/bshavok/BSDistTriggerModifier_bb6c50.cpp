// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb6c50 BSDistTriggerModifier::Clone
// CI hash: 0xbb6c50 ?Clone@BSDistTriggerModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "BSDistTriggerModifier_bb6c50.h"

// A copy of this object, made by the class allocator.
BSDistTriggerModifier* BSDistTriggerModifier::Clone() const
{
    return new BSDistTriggerModifier(*this);
}
