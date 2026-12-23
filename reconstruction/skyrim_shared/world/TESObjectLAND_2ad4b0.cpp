// Source exposure: mixed (CrashLogger PDB names; the merged AutoMemContext.h with its own sources; community headers through the merged TESObjectLAND.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// kLandMemoryContext: GUESS(low)
// 0x2ad4b0 TESObjectLAND_2ad4b0::LoadLand
// CI hash: 0x2ad4b0 ?LoadLand@TESObjectLAND_2ad4b0@@QEAA_N_N0@Z
// Adapted bodies: none
#include "TESObjectLAND_2ad4b0.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
    constexpr std::uint32_t kLandMemoryContext = 0x6C;
}

// Loads the land data once, or allocates empty data for a land without a file, and builds the geometry on request.
bool TESObjectLAND_2ad4b0::LoadLand(bool a_build3D, bool a_arg2)
{
    AutoMemContext context(kLandMemoryContext);
    if (g_byte219e5f6) {
        a_build3D = false;
    }

    if (data & kLoaded) {
        if (!HasMesh() && a_build3D) {
            BuildLand3D(a_arg2);
        }
        return true;
    }

    if (!IsUnk400() && (!(data & kHasFileData) || !GetFile())) {
        AllocateLoadedData();
        if (a_build3D) {
            BuildLand3D(a_arg2);
        }
        return true;
    }

    AllocateLoadedData();
    const bool result = ReadLandDataFromFile();
    data |= kLoaded;
    if (a_build3D) {
        BuildLand3D(a_arg2);
    }
    return result;
}
