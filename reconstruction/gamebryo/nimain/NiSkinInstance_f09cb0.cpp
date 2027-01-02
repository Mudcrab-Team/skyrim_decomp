// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations and sources; a merged unit).
// Code origin: the order of the steps follows the cited sibling body; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf09cb0 NiSkinInstance::UpdateModelBound
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_e_o2_mnipoint3a-nipoint3copy-nipoint3ops.cpp:138
// Adapted bodies: NiSkinInstance::UpdateModelBound from momusdigital/f4_decomp@ac7151ed, CC0-1.0, with the plain product of the transforms in place of its vector code.
// firstWorld, boneCount, boneBound, boneWorld, worldToRootParent, worldToSkin: GUESS(low)
#include "NiSkinInstance_f09cb0.h"

// Computes a sphere around the skinned mesh, in the space of the skin, from the spheres of its bones.
// NOTE: a_bound keeps its old contents when the first bone has no transform.
void NiSkinInstance::UpdateModelBound(NiBound& a_bound) const
{
    const NiTransform* const          firstWorld = boneWorldTransforms[0];
    const NiSkinData::BoneData* const boneData = skinData->boneData;
    if (firstWorld) {
        a_bound.Update(boneData[0].bound, *firstWorld);
    }

    const std::uint32_t boneCount = skinData->bones;
    for (std::uint32_t i = 1; i < boneCount; ++i) {
        NiBound                  boneBound;
        const NiTransform* const boneWorld = boneWorldTransforms[i];
        if (boneWorld) {
            boneBound.Update(boneData[i].bound, *boneWorld);
            a_bound.Merge(&boneBound);
        }
    }

    NiTransform worldToRootParent;
    rootParent->world.Invert(worldToRootParent);

    // Made first and filled afterwards, as in the cited sibling body.
    NiTransform worldToSkin;
    worldToSkin = skinData->rootParentToSkin * worldToRootParent;
    a_bound.Update(a_bound, worldToSkin);
}
