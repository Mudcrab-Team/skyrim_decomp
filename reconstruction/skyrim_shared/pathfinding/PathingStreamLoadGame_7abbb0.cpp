// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7abbb0 PathingStreamLoadGame::GetDynamicDataVersionNumber
// CI hash: 0x7abbb0 ?GetDynamicDataVersionNumber@PathingStreamLoadGame@@QEAAIXZ
// Adapted bodies: none
#include "PathingStreamLoadGame_7abbb0.h"

std::uint32_t PathingStreamLoadGame::GetDynamicDataVersionNumber()
{
    return apLoadGameBuffer->GetVersion();
}
