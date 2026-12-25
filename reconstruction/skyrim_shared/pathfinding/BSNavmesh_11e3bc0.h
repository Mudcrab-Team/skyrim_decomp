// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// BSNavmesh_11e3bc0, Function11e3bc0, Function11e38d0, unk00, grid, a_point, a_min, a_max, a_out, a_triangle, a_filter, a_height: STANDIN GUESS(low)
// Point_11e3bc0, x, y, z: STANDIN GUESS(low)
// TriangleList_11e3bc0, data, unk08, size: STANDIN GUESS(low); guess: indices of triangles near a point
// TriangleGrid_11dd270, Find, a_list: STANDIN GUESS(low)
// HeightFilter_11e3bc0, Accept, minimum, maximum: STANDIN GUESS(low); guess: limits which triangles count
#pragma once

#include <cstddef>
#include <cstdint>

struct Point_11e3bc0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct TriangleList_11e3bc0
{
    std::uint16_t* data;   // 00
    std::uint64_t  unk08;  // 08
    std::uint32_t  size;   // 10
};

class TriangleGrid_11dd270
{
public:
    void Find(const Point_11e3bc0& a_point, TriangleList_11e3bc0*& a_list);
};

class HeightFilter_11e3bc0
{
public:
    HeightFilter_11e3bc0(float a_min, float a_max) : minimum(a_min), maximum(a_max) {}

    virtual ~HeightFilter_11e3bc0() {}  // 00
    virtual bool Accept();             // 01

    float minimum;  // 08
    float maximum;  // 0C
};
static_assert(sizeof(HeightFilter_11e3bc0) == 0x10, "HeightFilter_11e3bc0 size");

class BSNavmesh_11e3bc0
{
public:
    bool Function11e3bc0(const Point_11e3bc0& a_point, float a_min, float a_max, float* a_out);
    bool Function11e38d0(std::uint16_t a_triangle, const Point_11e3bc0& a_point, HeightFilter_11e3bc0* a_filter, float* a_height);

    std::uint8_t         unk00[0xA0];  // 00
    TriangleGrid_11dd270 grid;         // A0
};
static_assert(offsetof(BSNavmesh_11e3bc0, grid) == 0xA0, "BSNavmesh_11e3bc0 grid offset");
