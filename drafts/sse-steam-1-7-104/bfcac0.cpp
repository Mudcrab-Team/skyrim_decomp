// Near miss: 58.0% | register-schedule
// Source exposure: mixed (the pinned image listing and its run-time type information; through MirroredPose_bfcac0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbfcac0 MirrorLocalPose
// CI hash: 0xbfcac0 ?MirrorLocalPose@@YAXPEAUhkQsTransform@@PEBFPEBUhkVector4@@1H@Z
// Adapted bodies: none
#include "include/bfcac0/MirroredPose_bfcac0.h"

// Mirrors a pose, going from the invariant of each bone to that of its source bone, then swaps the paired bones.
void MirrorLocalPose(hkQsTransform* a_pose, const std::int16_t* a_sources, const hkVector4* a_invariants, const std::int16_t* a_pairs, std::int32_t a_numBones)
{
    for (std::int32_t i = 0; i < a_numBones; i++) {
        const std::int16_t source = a_sources[i];
        hkVector4          change;
        SetProductWithInverse(change, a_pose[i].rotation.quad, a_invariants[i + 1].quad);
        SetProduct(a_pose[i].rotation, change, a_invariants[source + 1]);
        a_pose[i].translation.quad = Rotate(a_invariants[source + 1].quad, a_pose[i].translation.quad);
        Negate(a_pose[i].translation);
    }

    hkaMirroredSkeleton::SwapPairs(a_pose, a_pairs, a_numBones);
}
