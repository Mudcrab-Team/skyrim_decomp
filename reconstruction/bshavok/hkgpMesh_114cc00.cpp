// Source exposure: mixed (the pinned image listing; through the included headers, the public Fallout 4, Fallout 3 and New Vegas sibling decompilations, CommonLibSSE-NG declarations, CrashLogger PDB names, Fallout 4 PDB names, names in the 2013 symbol map and project naming hints).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-noeh-reconstruction.json
// Update 1: Havok code, it walks the triangle list of hkgpMesh, the mesh of Havok's geometry processing; 19.00.23918 tried, the set-up of the guarded local static is laid out behind the function instead of in place
// 0x114cc00 hkgpMesh_114cc00::removePartTriangles
// Adapted bodies: none
// Position, a_corner, triangle, following, centre, result: GUESS(low)
#include "hkgpMesh_114cc00.h"

// The place of one corner of a triangle, as the packed vector type that the sums are made in. The mesh header keeps it as four floats.
inline const hkVector4f& Position(const hkgpMeshBase::Triangle* a_triangle, std::int32_t a_corner)
{
    return reinterpret_cast<const hkVector4f&>(a_triangle->m_vertices[a_corner]->m_position);
}

// Keeps or removes each triangle of the part by where its middle lies.
void hkgpMesh_114cc00::removePartTriangles(std::int32_t a_partId, const TransformData::Frame& a_toView, const MeshView_114cc00& a_view, bool a_inside)
{
    hkgpMeshBase::Triangle* following;
    for (hkgpMeshBase::Triangle* triangle = m_triangles.m_used; triangle; triangle = following) {
        following = triangle->m_next;  // the triangle may be gone below
        if (triangle->m_partId == a_partId) {
            hkVector4f centre;
            centre.m_quad = _mm_add_ps(Position(triangle, 1).m_quad, Position(triangle, 0).m_quad);  // all four numbers at once
            centre.m_quad = _mm_add_ps(Position(triangle, 2).m_quad, centre.m_quad);                   // all four numbers at once
            centre.m_quad = _mm_mul_ps(centre.m_quad, _mm_set1_ps(1.0f / 3.0f));                         // the mean of the three corners
            VectorTransforms::TransformPoint_aa71c0(&centre.m_quad, &a_toView, &centre.m_quad);

            ClosestFeature_114cc00 result;
            a_view.Query(centre, result, true);
            if ((result.isInside.value != 0) == a_inside) {
                removeTriangle(triangle);
            }
        }
    }
    m_hasPerVertexNormals = false;
}
