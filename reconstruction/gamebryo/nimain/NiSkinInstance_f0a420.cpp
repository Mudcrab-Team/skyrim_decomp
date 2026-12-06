// Source exposure: mixed (community headers, symbol facts, pinned-image analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image analysis
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf0a420 NiSkinInstance::BuildBoneWorldTranformArray
// Adapted bodies: none

#include "NiSkinInstance_f0a420.h"

// RULE-EXCEPTION: R1, the image keeps BuildBoneWorldTranformArray as its own function and also inlines it into LinkObject and PostCopy (NiSkinInstance_f09600.cpp).
// Allocates the bone world-transform pointer table and populates it from each bone's world transform.
void NiSkinInstance::BuildBoneWorldTranformArray()
{
	const std::uint32_t count = skinData->bones;
	boneWorldTransforms = static_cast<const NiTransform**>(NiMalloc(static_cast<std::size_t>(count) * sizeof(const NiTransform*)));
	for (std::uint32_t i = 0; i < count; ++i) {
		NiAVObject* bone = bones[i];
		boneWorldTransforms[i] = bone ? &bone->world : nullptr;
	}
}
