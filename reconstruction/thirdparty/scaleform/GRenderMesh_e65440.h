// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// GRenderMesh, DestructArray, indices, cache: GUESS(low)
#pragma once

#include "GRenderer.h"

// Triangles together with what the renderer keeps for them.
class GRenderMesh
{
public:
    ~GRenderMesh()
    {
        cache.ReleaseData(GRenderer::CachedDataType::kIndex);
        g_globalHeap->Free(indices);
    }

    static void DestructArray(GRenderMesh* a_meshes, std::uint64_t a_count);  // compared: 0xe65440

    void*                 unk00[3];  // 00
    void*                 indices;   // 18
    void*                 unk20[2];  // 20
    GRenderer::CachedData cache;     // 30
};
static_assert(sizeof(GRenderMesh) == 0x40, "GRenderMesh size");
