// Near miss: 62.0% | register-schedule
// Source exposure: mixed (the pinned image listing and its run-time type information; through MirroredPose_bfcac0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbfccc0 MirrorWorldPose
// CI hash: 0xbfccc0 ?MirrorWorldPose@@YAXPEAUhkQsTransform@@PEBFPEBUhkVector4@@1H@Z
// Adapted bodies: none
#include "include/bfccc0/MirroredPose_bfcac0.h"

// Mirrors a pose in which every bone is measured against its own invariant, then swaps the paired bones.
void MirrorWorldPose(hkQsTransform* a_pose, const std::int16_t* a_sources, const hkVector4* a_invariants, const std::int16_t* a_pairs, std::int32_t a_numBones)
{
    for (std::int32_t i = 0; i < a_numBones; i++) {
        const std::int16_t source = *a_sources;
        hkVector4          change;
        SetProductWithInverse(change, a_pose[i].rotation.quad, a_invariants[source + 1].quad);
        SetProduct(a_pose[i].rotation, change, a_invariants[source + 1]);
        a_pose[i].translation.quad = Rotate(a_invariants[source + 1].quad, a_pose[i].translation.quad);
        Negate(a_pose[i].translation);
        a_sources++;
    }

    hkaMirroredSkeleton::SwapPairs(a_pose, a_pairs, a_numBones);
}
