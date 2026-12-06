// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbafa10 BGSGamebryoSequenceGenerator::Clone
// CI hash: 0xbafa10 ?Clone@BGSGamebryoSequenceGenerator@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "BGSGamebryoSequenceGenerator_bafa10.h"

// A copy of this object, made by the class allocator.
BGSGamebryoSequenceGenerator* BGSGamebryoSequenceGenerator::Clone() const
{
    return new BGSGamebryoSequenceGenerator(*this);
}
