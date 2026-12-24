// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; leaves/StaticSingleton.h, skyrim_shared/actors/Actor_6cc990.h and skyrim_shared/pathfinding/BSNavmesh_11e78b0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function11e5b60.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11e5b60 Function11e5b60
// CI hash: 0x11e5b60 ?Function11e5b60@@YAXAEBUNavMeshGeometry_11e5b60@@AEAUNavCrossing_11e5b60@@GAEBUNavXY_11e5b60@@HAEAUFlatCircle_11e5b60@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_5_o2.cpp:9
// Adapted bodies: Function11e5b60, from src/f4staging/f4blk_1424b0000_5_o2.cpp (0x1424b5180) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_11e5b60.h"

// Cuts the edges of one triangle with the circle, sorts the cuts and writes the first one (the last one when direction is not 0) to out; a tangent result adds a small random amount to the radius and repeats the edge.
void Function11e5b60(const NavMeshGeometry_11e5b60& mesh, NavCrossing_11e5b60& out, std::uint16_t face, const NavXY_11e5b60& start, int direction,
                     FlatCircle_11e5b60& circle)
{
    out.found = 0;
    CirclePoint_11e5b60 corners[3];
    for (std::uint32_t i = 0; i < 3; ++i) {
        corners[i] = mesh.vertices[mesh.triangles[face].vertices[i]];
    }
    EdgeContact_11e5b60 contacts[6];
    std::uint32_t count = 0;
    for (int edge = 0; edge < 3; ++edge) {
        CircleSegment_11e5b60 segment(corners[edge], corners[(edge + 1) % 3]);
        CircleIntersections_11e5b60 hits;
        Function11fc6c0(circle, segment, hits);
        switch (hits.kind) {
        case TwoCrossings_11e5b60:
            contacts[count++].assign(edge, hits.contacts[1].point, start, direction);
        case SecondOnly_11e5b60:
        case FirstOnly_11e5b60:
            contacts[count++].assign(edge, hits.contacts[0].point, start, direction);
            break;
        case Tangent_11e5b60:
            circle.radius = RandomUpTo_11e5b60(0.2f) + circle.radius - 0.1f;
            --edge;
            break;
        }
    }
    if (count) {
        // RULE-EXCEPTION: R19, qsort takes a comparator over void pointers; the merged comparator is declared over the
        // record types of its own header
        qsort(contacts, count, sizeof(EdgeContact_11e5b60), reinterpret_cast<int (*)(const void*, const void*)>(&BSNavmesh::Function11e78b0));
        const EdgeContact_11e5b60& hit = direction ? contacts[count - 1] : contacts[0];
        out.found = 1;
        out.point = hit.point;
        out.edge = hit.edge;
    }
}
