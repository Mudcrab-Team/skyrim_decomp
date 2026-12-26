// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers through ShadowSceneNode_R5D.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShadowmapDescriptor_155c6a0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the merged ShadowmapDescriptor with its planes as one NiFrustumPlanes
// camera, shaderAccumulator, cullingMode, renderTarget, shadowmapIndex, clipPlanes: CRASHLOGGER_PDB(59818@2026.10.24)
// lightTransform, unkCC, unkD0, unkD4, unkD8, unkDC, cullingProcess, unkE8, unkE9: GUESS(low); as in the merged ShadowmapDescriptor
#pragma once

#include <cstddef>
#include <cstdint>

#include "ShadowSceneNode_R5D.h"

// One shadow map of a light: what it is drawn with and where it goes.
struct ShadowmapDescriptor_155c6a0
{
    ShadowmapDescriptor_155c6a0();  // compared: 0x155c6a0

    float                          lightTransform[16];  // 00
    NiPointer<NiCamera>            camera;              // 40
    NiPointer<BSShaderAccumulator> shaderAccumulator;   // 48
    std::int32_t                   cullingMode;         // 50
    std::int32_t                   renderTarget;        // 54
    std::uint32_t                  shadowmapIndex;      // 58
    NiFrustumPlanes                clipPlanes;          // 5C
    float                          unkCC;               // CC
    std::uint32_t                  unkD0;               // D0
    std::uint32_t                  unkD4;               // D4
    std::uint32_t                  unkD8;               // D8
    std::uint32_t                  unkDC;               // DC
    BSCullingProcess*              cullingProcess;      // E0
    bool                           unkE8;               // E8
    bool                           unkE9;               // E9
};
static_assert(offsetof(ShadowmapDescriptor_155c6a0, clipPlanes) == 0x5C, "ShadowmapDescriptor_155c6a0::clipPlanes offset");
static_assert(offsetof(ShadowmapDescriptor_155c6a0, unkCC) == 0xCC, "ShadowmapDescriptor_155c6a0::unkCC offset");
static_assert(sizeof(ShadowmapDescriptor_155c6a0) == sizeof(ShadowmapDescriptor), "ShadowmapDescriptor_155c6a0 size");
