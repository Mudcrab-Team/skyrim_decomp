// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1001070 BSDecalPlacementVectorExtraData::BSDecalPlacementVectorExtraData
// Adapted bodies: none
#include "BSDecalPlacementVectorExtraData_1001070.h"

// Initializes the decal placement extra data with zeroed placement arrays and counters.
BSDecalPlacementVectorExtraData::BSDecalPlacementVectorExtraData(std::uint32_t a_version) :
    DecalExtraDataBase(a_version),
    blockCount(0)
{
    unknown78 = 0;
    unknown68 = 0;
    unknown70 = 0;
    unknown28[0] = 0;
    unknown28[1] = 0;
    unknown28[2] = 0;
    unknown28[3] = 0;
    unknown28[4] = 0;
    unknown28[5] = 0;
    unknown28[6] = 0;
    unknown28[7] = 0;
}
