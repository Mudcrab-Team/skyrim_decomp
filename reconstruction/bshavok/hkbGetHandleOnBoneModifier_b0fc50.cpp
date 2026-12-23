// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkbVariableBindingSet_b07a30.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb0fc50 hkbGetHandleOnBoneModifier::IsValid
// CI hash: 0xb0fc50 ?IsValid@hkbGetHandleOnBoneModifier@@UEBA_NAEAVhkStringPtr@@@Z
// Adapted bodies: none.
#include "hkbGetHandleOnBoneModifier_b0fc50.h"

// The handle sits on one bone only.
bool hkbGetHandleOnBoneModifier::IsValid(hkStringPtr& a_error) const
{
    const hkbVariableBindingSet* bindings = variableBindingSet;
    const bool                   hasRagdollBone = IsBoneSet(ragdollBoneIndex, bindings, "ragdollBoneIndex");
    const bool                   hasAnimationBone = IsBoneSet(animationBoneIndex, bindings, "animationBoneIndex");
    if (hasRagdollBone && hasAnimationBone) {
        a_error = "The animation and the ragdoll bone cannot both be set.";
        return false;
    }
    return true;
}
