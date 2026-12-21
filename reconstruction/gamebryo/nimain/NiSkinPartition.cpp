// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf08d00 NiSkinPartition::Functionf08d00
// Adapted bodies: none
#include "NiSkinPartition.h"

// Compares two bone influences by weight, heavier first.
int __cdecl NiSkinPartition::Functionf08d00(const void* a_lhs, const void* a_rhs)
{
    const BoneInfluence* const left = static_cast<const BoneInfluence*>(a_lhs);
    const BoneInfluence* const right = static_cast<const BoneInfluence*>(a_rhs);
    if (left->weight > right->weight) {
        return -1;
    }
    return right->weight > left->weight;
}
