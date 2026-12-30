// Source exposure: mixed (the pinned image listing and its run-time type information; the 2013 linker map; community declarations through bshavok/hkVector4.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb370a0 hkpBoxShape::convertVertexIdsToVertices
// CI hash: 0xb370a0 ?convertVertexIdsToVertices@hkpBoxShape@@UEBAXPEBGHPEAUhkVector4@@@Z
#include "hkpBoxShape_b370a0.h"

// Gives each numbered vertex as the corner signs scaled by the half extents, with its number in the fourth lane.
void hkpBoxShape::convertVertexIdsToVertices(const std::uint16_t* a_ids, std::int32_t a_numIds, hkVector4* a_verticesOut) const
{
    for (std::int32_t i = a_numIds - 1; i >= 0; --i) {
        const std::int32_t id = *a_ids++;
        const hkVector4* signs = static_cast<const hkVector4*>(
            AddByteOffset(g_boxVertexSigns19e6c70, id * static_cast<std::int32_t>(sizeof(hkVector4))));
        // All four lanes are multiplied at once.
        _mm_store_ps(a_verticesOut->quad, _mm_mul_ps(_mm_load_ps(signs->quad), _mm_load_ps(halfExtents.quad)));
        SetIntW(*a_verticesOut, id);
        ++a_verticesOut;
    }
}
