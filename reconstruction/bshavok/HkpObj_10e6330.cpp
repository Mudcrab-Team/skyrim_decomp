// Source exposure: mixed (the pinned image listing; through HkpObj_10e6330.h, the sources named there; also bshavok/HkpObj_10e6440.cpp, unmapped/support/FreeFunction_10c7640.h).
// Code origin: body adapted from bshavok/HkpObj_10e6440.cpp, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10e6330 HkpObj_10e6330::ComputeSectionAabb
// CI hash: 0x10e6330 ?ComputeSectionAabb@HkpObj_10e6330@@QEAAXPEBUSection10e6330@@AEAUhkAabb@@@Z
// Labels: HkpObj_10e6330.h.
// Adapted bodies: HkpObj_10e6330::ComputeSectionAabb, from HkpObj_10e6440::ComputeSectionAabb in bshavok/HkpObj_10e6440.cpp.
// hkQsTransform: from bshavok/hkQsTransform.h, labelled there
// quad, hkVector4: from bshavok/hkVector4.h, labelled there
// hkArray: from bshavok/hkArray.h, labelled there
// _data, _size, _capacityAndFlags, kCapacityMask, hkArrayUtil: from bshavok/hkArrayUtil.h, labelled there
// hkContainerHeapAllocator, getAllocator: from bshavok/hkContainerHeapAllocator.h, labelled there
// BufFree: from bshavok/hkMemoryAllocator_aaa830.h, labelled there
// _mm_load_ps, _mm_store_ps, _mm_setzero_ps: LIBRARY(SSE intrinsics)
#include "HkpObj_10e6330.h"

// Unpacks the vertices of a piece, placed by its transform if it has one, and finds the box around them.
void HkpObj_10e6330::ComputeSectionAabb(const Section10e6330* a_section, hkAabb& a_aabb)
{
    hkQsTransform transform;
    // Havok positions are SIMD values, so a vector is moved whole, as in PackedVertices10e6910.h.
    _mm_store_ps(transform.translation.quad, _mm_setzero_ps());  // no movement of its own
    _mm_store_ps(transform.rotation.quad, _mm_load_ps(g_vector19ba510.quad));  // the identity rotation as a vector
    _mm_store_ps(transform.scale.quad, g_identityScale_1829440);  // the scale that changes nothing
    const std::uint16_t transformIndex = a_section->transformIndex;
    if (transformIndex != 0xFFFF) {
        const hkQsTransform& domain = domainTransforms[transformIndex];
        _mm_store_ps(transform.translation.quad, _mm_load_ps(domain.translation.quad));  // movement of the piece
        _mm_store_ps(transform.rotation.quad, _mm_load_ps(domain.rotation.quad));  // rotation of the piece
        _mm_store_ps(transform.scale.quad, _mm_load_ps(scale.quad));  // scale of the whole object
    }
    hkArray<hkVector4>  vertices(nullptr);
    const std::uint16_t shared = a_section->sharedVerticesIndex;
    if (shared == 0xFFFF) {
        a_section->vertices.Unpack(radius, transform, vertices);
    } else {
        sharedSections[shared].vertices.Unpack(radius, transform, vertices);
    }
    ComputeAabbaa7bb0(vertices._data, vertices._size, a_aabb);
    vertices._size = 0;
    if (vertices._capacityAndFlags >= 0) {
        hkContainerHeapAllocator::getAllocator().BufFree(vertices._data, (vertices._capacityAndFlags & hkArrayUtil::kCapacityMask) * static_cast<std::int32_t>(sizeof(hkVector4)));
    }
}
