// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: StripData_f1f4d0::Functionf1f4d0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf1f4d0 StripData_f1f4d0::Functionf1f4d0
// CI hash: 0xf1f4d0 ?Functionf1f4d0@StripData_f1f4d0@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_b_o2.cpp:220
// Adapted bodies: StripData_f1f4d0::Functionf1f4d0, from src/f4staging/f4blk_141bd0000_b_o2.cpp (0x141bdb4c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "StripData_f1f4d0.h"

// Add each strip triangle's unit face normal to its three vertices, then renormalise the vertex normals.
void StripData_f1f4d0::Functionf1f4d0()
{
    reinterpret_cast<NiGeometryData*>(this)->CreateNormals(true);
    std::uint16_t* pusStripList = m_pusStripLists;
    NiPoint3_S_f1f4d0* vertices = m_pkVertex;
    NiPoint3_S_f1f4d0* normals = m_pkNormal;
    for (std::uint16_t usStrip = 0; usStrip < m_usStrips; usStrip++) {
        for (std::uint16_t usIndex = 2; usIndex < m_pusStripLengths[usStrip]; usIndex++) {
            std::uint16_t usIndex0, usIndex1, usIndex2;
            if (usIndex % 2 == 0) {
                usIndex0 = pusStripList[usIndex - 2];
                usIndex1 = pusStripList[usIndex - 1];
                usIndex2 = pusStripList[usIndex];
            } else {
                usIndex0 = pusStripList[usIndex - 2];
                usIndex1 = pusStripList[usIndex];
                usIndex2 = pusStripList[usIndex - 1];
            }
            if (usIndex0 == usIndex1 || usIndex1 == usIndex2 || usIndex2 == usIndex0) {
                continue;
            }
            const NiPoint3_S_f1f4d0& kVertex0 = vertices[usIndex0];
            const NiPoint3_S_f1f4d0& kVertex1 = vertices[usIndex1];
            const NiPoint3_S_f1f4d0& kVertex2 = vertices[usIndex2];
            NiPoint3_S_f1f4d0 kEdge1 = kVertex1 - kVertex0;
            NiPoint3_S_f1f4d0 kEdge2 = kVertex2 - kVertex1;
            NiPoint3_S_f1f4d0 kNormal = kEdge1.Cross(kEdge2);
            kNormal.Normalize();
            normals[usIndex0] += kNormal;
            normals[usIndex1] += kNormal;
            normals[usIndex2] += kNormal;
        }
        pusStripList += m_pusStripLengths[usStrip];
    }
    Functionf059e0(normals, m_usVertices, sizeof(NiPoint3_S_f1f4d0));
    reinterpret_cast<NiGeometryData*>(this)->MarkAsChanged(2);
}
