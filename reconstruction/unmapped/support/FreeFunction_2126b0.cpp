// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through gamebryo/nimain/NiQuatTransform.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2126b0 ClonePrimitive_2126b0
// CI hash: 0x2126b0 ?ClonePrimitive_2126b0@@YAPEAVBGSPrimitive@@PEBV1@@Z
// Adapted bodies: none.
#include "FreeFunction_2126b0.h"

// Makes a black primitive with the type and bounds of the source.
BGSPrimitive* ClonePrimitive_2126b0(const BGSPrimitive* a_source)
{
    // NOTE: the bounds are read before the test for null, so a null source must not reach this function.
    const NiPoint3 bounds(a_source->bounds);
    const NiColorA color(g_opaqueBlack20ceee0);
    if (a_source) {
        return CreatePrimitive_212710(a_source->type, bounds, color);
    }
    return nullptr;
}
