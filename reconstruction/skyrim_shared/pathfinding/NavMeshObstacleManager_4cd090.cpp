// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x4cd090 NavMeshObstacleManager::Function4cd090
// Adapted bodies: none
#include "NavMeshObstacleManager_4cd090.h"

void NavMeshObstacleManager::Function4cd090()
{
    const std::uint32_t count = static_cast<std::uint32_t>(entryCount);
    for (std::uint32_t index = 0; index < count; ++index) {
        ObstacleTask_4cd090* task = entries[index];
        MeshRef_4cd090 meshRef;
        if (task && Function4d6320(task, &meshRef.mesh)) {
            meshRef.mesh->CompactExtraEdgeInfo();
        }
    }
}
