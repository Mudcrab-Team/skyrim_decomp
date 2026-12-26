// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x4f7be0 PathingRequestHide::PathingRequestHide
// CI hash: 0x4f7be0 ??0PathingRequestHide@@QEAA@AEBV0@@Z
#include "PathingRequestHide_4f7be0.h"

// Copies the request; the target data starts empty and is then assigned.
PathingRequestHide::PathingRequestHide(const PathingRequestHide& a_rhs) :
    BSPathingRequest(a_rhs)
{
    targetData = a_rhs.targetData;
    const float distance = a_rhs.hideDistance;
    hideDistance = distance;
    flags82 |= kHideRequest;
}
