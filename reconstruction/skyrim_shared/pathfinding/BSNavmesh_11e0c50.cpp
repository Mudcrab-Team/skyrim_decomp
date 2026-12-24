// Source exposure: mixed (the pinned image listing; community headers; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11e0c50 BSNavmesh_11e0c50::CollectFlaggedEdges
// CI hash: 0x11e0c50 ?CollectFlaggedEdges@BSNavmesh_11e0c50@@QEBAXAEAVTriangleList_11e0c50@@0@Z
// Adapted bodies: none.
// i, index, triangle, edge: GUESS(low)
#include "BSNavmesh_11e0c50.h"

// Appends, for every listed triangle, what it stores for each edge whose flag is set.
void BSNavmesh_11e0c50::CollectFlaggedEdges(TriangleList_11e0c50& a_triangles, TriangleList_11e0c50& a_edges) const
{
    for (std::uint32_t i = 0; i < a_triangles.iSize; ++i) {
        const std::uint16_t index = static_cast<std::uint16_t*>(a_triangles.QBuffer())[i];
        const BSNavmeshTriangle& triangle = triangles[index];
        for (std::uint32_t edge = 0; edge < 3; ++edge) {
            if (triangle.triangleFlags & (1 << edge)) {
                a_edges.Append(triangle.triangles[edge]);
            }
        }
    }
}
