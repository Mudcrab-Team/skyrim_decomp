// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkbVariableBindingSet_b07a30.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb07a30 hkbDetectCloseToGroundModifier::IsValid
// CI hash: 0xb07a30 ?IsValid@hkbDetectCloseToGroundModifier@@UEBA_NAEAVhkStringPtr@@@Z
// Adapted bodies: none.
#include "hkbDetectCloseToGroundModifier_b07a30.h"

// Needs exactly one of the two bones.
bool hkbDetectCloseToGroundModifier::IsValid(hkStringPtr& a_error) const
{
    const hkbVariableBindingSet* bindings = variableBindingSet;
    const bool                   hasRagdollBone = IsBoneSet(boneIndex, bindings, "boneIndex");
    const bool                   hasAnimationBone = IsBoneSet(animBoneIndex, bindings, "animBoneIndex");
    if (!hasRagdollBone && !hasAnimationBone) {
        a_error = "You must specify a valid bone index for detecting the ground.";
        return false;
    }
    if (hasRagdollBone && hasAnimationBone) {
        a_error = "You cannot specify both a ragdoll bone and an animation bone for detecting the ground.";
        return false;
    }
    return true;
}
