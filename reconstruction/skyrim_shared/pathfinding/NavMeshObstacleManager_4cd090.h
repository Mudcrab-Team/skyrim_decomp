// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSNavmesh_4cd090, ObstacleTask_4cd090, MeshRef_4cd090, Function4d6320, CompactExtraEdgeInfo, refCount, mesh, entries, entryCount, unk00, unk1f8: GUESS(low); reduced local views read from the pinned image listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSNavmesh_4cd090
{
public:
    virtual ~BSNavmesh_4cd090();

    void CompactExtraEdgeInfo();  // callee at 0x11e75a0

    long refCount;  // 08
};
static_assert(offsetof(BSNavmesh_4cd090, refCount) == 0x08, "BSNavmesh_4cd090 refCount offset");

struct ObstacleTask_4cd090
{
    std::uint8_t unk00[0x38];
    BSNavmesh_4cd090* mesh;  // 38
};
static_assert(offsetof(ObstacleTask_4cd090, mesh) == 0x38, "ObstacleTask_4cd090 mesh offset");

class MeshRef_4cd090
{
public:
    BSNavmesh_4cd090* mesh = nullptr;  // 00

    ~MeshRef_4cd090()
    {
        BSNavmesh_4cd090* const object = mesh;
        if (object) {
            // Atomically release the held navmesh reference
            if (_InterlockedExchangeAdd(&object->refCount, -1) == 1) {
                delete object;
            }
        }
    }
};

bool Function4d6320(const ObstacleTask_4cd090* task, BSNavmesh_4cd090** outMesh);  // callee at 0x4d6320

class NavMeshObstacleManager
{
public:
    void Function4cd090();  // compared: 0x4cd090

    std::uint8_t unk00[0x1F0];
    ObstacleTask_4cd090** entries;  // 1F0
    std::uint8_t unk1f8[8];
    std::int32_t entryCount;  // 200
};
static_assert(offsetof(NavMeshObstacleManager, entries) == 0x1F0, "NavMeshObstacleManager entries offset");
static_assert(offsetof(NavMeshObstacleManager, entryCount) == 0x200, "NavMeshObstacleManager entryCount offset");
