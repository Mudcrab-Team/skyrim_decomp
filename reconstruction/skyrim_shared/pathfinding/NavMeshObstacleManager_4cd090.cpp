// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x4cd090 NavMeshObstacleManager::Function4cd090
// CI hash: 0x4cd090 ?Function4cd090@NavMeshObstacleManager@@QEAAXXZ
// Adapted bodies: none
#include "NavMeshObstacleManager_4cd090.h"

// Passes the target of every holder that has one to the engine routine.
void NavMeshObstacleManager::Function4cd090()
{
    const std::uint32_t count = holderCount;
    for (std::uint32_t i = 0; i < count; ++i) {
        const Holder4cd090* const holder = holders[i];
        TargetPtr4cd090           pointer;
        if (holder != nullptr && Function4d6320(holder, &pointer.target)) {
            Function11e75a0(pointer.target);
        }
    }
}
