// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe1f850 OutlineIteratore1f850::ReadPathHeader
// CI hash: 0xe1f850 ?ReadPathHeader@OutlineIteratore1f850@@QEAAXXZ
// Adapted bodies: none.
#include "OutlineIteratore1f850.h"

// Reads the start point and the edge count. An odd count word is the place of edges stored elsewhere, which begin with
// their own count word; otherwise the edges follow at once. The low bit of either count word is dropped.
void OutlineIteratore1f850::ReadPathHeader()
{
    if (pathsLeft == 0) {
        return;
    }
    position += reader.ReadPacked15(position, &startX);
    position += reader.ReadPacked15(position, &startY);
    position += reader.ReadPacked30(position, &edgeCount);

    edgePosition = position;
    edgesInline = true;
    if (edgeCount & 1) {
        edgePosition = edgeCount >> 1;
        edgePosition += reader.ReadPacked30(edgePosition, &edgeCount);
        edgesInline = false;
    }
    edgeCount >>= 1;
}
