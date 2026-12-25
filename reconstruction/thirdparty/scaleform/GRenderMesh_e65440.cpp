// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xe65440 GRenderMesh::DestructArray
// CI hash: 0xe65440 ?DestructArray@GRenderMesh@@SAXPEAV1@_K@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GRenderMesh_e65440.h"

// Destroys meshes, the last one first.
void GRenderMesh::DestructArray(GRenderMesh* a_meshes, std::uint64_t a_count)
{
    GRenderMesh* last = a_meshes + a_count - 1;
    for (std::uint64_t i = 0; i < a_count; ++i) {
        last->~GRenderMesh();
        --last;
    }
}
