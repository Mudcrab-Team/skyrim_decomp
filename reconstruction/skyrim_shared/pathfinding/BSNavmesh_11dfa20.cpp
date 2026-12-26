// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11dfa20 BSNavmesh_11dfa20::GetNeighbor
// CI hash: 0x11dfa20 ?GetNeighbor@BSNavmesh_11dfa20@@QEAA_NGHAEAPEAV1@AEAG@Z
// Adapted bodies: none.
// found, corners, info, infoMap, meshInfo, mesh: GUESS(low)
#include "BSNavmesh_11dfa20.h"

// Finds the triangle on the other side of an edge and the navmesh it belongs to, which is another one for an
// edge marked as leaving this navmesh. Answers false when there is none or when that navmesh is not loaded.
bool BSNavmesh_11dfa20::GetNeighbor(std::uint16_t a_triangle, std::int32_t a_edge, BSNavmesh_11dfa20*& a_mesh, std::uint16_t& a_neighbor)
{
    bool found = false;
    const BSNavmeshTriangle* corners = &triangles[a_triangle];
    if (corners->triangles[a_edge] != kNoTriangle) {
        if (corners->triangleFlags & (1 << a_edge)) {
            const BSNavmeshTriangleEdgeExtraInfo_11dfa20* info = GetEdgeExtraInfo(a_triangle, a_edge);
            if (info && info->otherMeshID) {
                auto* infoMap = static_cast<BSNavmeshInfoMap_11dfa20*>(bsNavmeshInfoMapInstance);
                Unk11eaaa0* meshInfo = infoMap->GetNavmeshInfo(info->otherMeshID);
                void* mesh;
                if (meshInfo && meshInfo->Function11eaaa0(&mesh)) {
                    a_mesh = static_cast<BSNavmesh_11dfa20*>(mesh);
                    if (info->triangle < a_mesh->triangleCount) {
                        a_neighbor = info->triangle;
                        found = true;
                    }
                }
            }
        } else {
            a_mesh = this;
            a_neighbor = GetInnerNeighbor(*corners, a_edge);
            found = true;
        }
    }
    return found;
}
