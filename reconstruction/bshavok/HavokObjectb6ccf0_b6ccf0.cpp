// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb6ccf0 HavokObjectb6ccf0::Clone
// CI hash: 0xb6ccf0 ?Clone@HavokObjectb6ccf0@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "HavokObjectb6ccf0_b6ccf0.h"

// A copy of this object, made by the class allocator.
HavokObjectb6ccf0* HavokObjectb6ccf0::Clone() const
{
    return new HavokObjectb6ccf0(*this);
}
