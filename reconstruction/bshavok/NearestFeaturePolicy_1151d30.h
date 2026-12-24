// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MeshPoint, unk00, position, MeshFace, vertices, MeshLeaf, face, GetDistance, NearestFeaturePolicy, ProcessLeaf, point, distance, closest, normal: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct MeshPoint
{
    std::uint8_t unk00[0x20];  // 00
    hkVector4    position;     // 20
};
struct MeshFace
{
    std::uint8_t     unk00[0x10];  // 00
    const MeshPoint* vertices[3];  // 10
};
struct MeshLeaf
{
    std::uint8_t    unk00[0x20];  // 00
    const MeshFace* face;         // 20
};
float GetDistance(const hkVector4& a_point, const hkVector4& a_first, const hkVector4& a_second, const hkVector4& a_third, hkVector4* a_closest, hkVector4* a_normal);  // callee at 0x1121ec0
class NearestFeaturePolicy
{
public:
    virtual ~NearestFeaturePolicy();
    virtual float ProcessLeaf(const MeshLeaf* a_leaf);
    hkVector4       point;     // 10
    float           distance;  // 20
    hkVector4       closest;   // 30
    hkVector4       normal;    // 40
    const MeshFace* face;      // 50
};
