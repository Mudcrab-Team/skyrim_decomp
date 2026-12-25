// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11e3bc0 BSNavmesh_11e3bc0::Function11e3bc0
// Adapted bodies: none.
#include "BSNavmesh_11e3bc0.h"

// Tries the triangles near the point in order until one gives a height; writes it, raised by the point's z, and reports success.
bool BSNavmesh_11e3bc0::Function11e3bc0(const Point_11e3bc0& a_point, float a_min, float a_max, float* a_out)
{
    HeightFilter_11e3bc0 filter(a_min, a_max);
    bool found = false;
    TriangleList_11e3bc0* list = nullptr;
    grid.Find(a_point, list);
    if (list) {
        float height = 0.0f;
        const std::uint32_t count = list->size;
        for (std::uint32_t i = 0; i < count && !found; ++i) {
            found = Function11e38d0(list->data[i], a_point, &filter, &height);
            if (found) {
                *a_out = height + a_point.z;
            }
        }
    }
    return found;
}
