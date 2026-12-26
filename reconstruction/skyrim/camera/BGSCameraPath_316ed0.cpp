// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling source through the merged NiFormArray_317e20.h; sibling decompilation code and sibling symbol names through AutoMemContext.h and MemoryManager.h).
// Code origin: written from the pinned image listing, after the merged twin 0x431b20 (reconstruction/skyrim_shared/facegen/BSFaceGenKeyframeMultiple_431b20.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x316ed0 BGSCameraPath_316ed0::sub_1402BC2C0
// CI hash: 0x316ed0 ?sub_1402BC2C0@BGSCameraPath_316ed0@@QEAAPEAVNiFormArray@@XZ
// Adapted bodies: the compared body, from its twin 0x431b20 (reconstruction/skyrim_shared/facegen/BSFaceGenKeyframeMultiple_431b20.cpp)
#include "BGSCameraPath_316ed0.h"

#include "bscore/AutoMemContext.h"

// Returns the list of child paths, which is created empty when the path has none yet.
NiFormArray* BGSCameraPath_316ed0::sub_1402BC2C0()
{
    constexpr std::uint32_t kCameraContext = 6;

    AutoMemContext context(kCameraContext);
    if (!childPaths) {
        childPaths = new NiFormArray();
    }
    return childPaths;
}
