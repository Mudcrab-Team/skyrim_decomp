// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers through ShadowSceneNode_R5D.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x155c6a0 ShadowmapDescriptor_155c6a0::ShadowmapDescriptor_155c6a0
// CI hash: 0x155c6a0 ??0ShadowmapDescriptor_155c6a0@@QEAA@XZ
// Adapted bodies: none.
#include "ShadowmapDescriptor_155c6a0.h"

// A new descriptor has no camera, no accumulator, no render target and no culling process.
ShadowmapDescriptor_155c6a0::ShadowmapDescriptor_155c6a0() :
    cullingMode(-1),
    renderTarget(-1),
    shadowmapIndex(0),
    unkCC(0.0f),
    unkD0(0),
    unkD4(0),
    unkD8(0),
    unkDC(0),
    cullingProcess(nullptr),
    unkE8(false),
    unkE9(true)
{
}
