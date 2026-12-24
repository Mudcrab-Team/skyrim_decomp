// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; leaves/StaticSingleton.h, skyrim_shared/actors/Actor_6cc990.h and skyrim_shared/pathfinding/BSNavmesh_11e78b0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function11e5b60.
// Function11e5b60: GUESS(low); the name is our own, the body is adapted from the code the .cpp names
// mesh, out, face, circle, corners, i, count, segment, hits, high: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NavMeshGeometry_11e5b60, NavCrossing_11e5b60, NavXY_11e5b60, FlatCircle_11e5b60, CirclePoint_11e5b60, NavArray_11e5b60, NavTriangle_11e5b60, EdgeContact_11e5b60, CircleSegment_11e5b60, CircleIntersections_11e5b60, CircleContact_11e5b60, IntersectionKind_11e5b60, SecondOnly_11e5b60, FirstOnly_11e5b60, TwoCrossings_11e5b60, Tangent_11e5b60: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// NavArraySecond_11e5b60: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// assign, vertices, triangles, found, edge, point, x, y, radius, z, data, start, direction, end, kind, contacts, hit, rhs, p, index, origin, ordering, a, b: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// BSTArrayHeapAllocator_11e5b60: STANDIN GUESS(low); partial view of BSTArrayHeapAllocator (bscore/BSTArray.h): what the code uses
// BSTArrayBase_11e5b60: STANDIN GUESS(low); partial view of BSTArrayBase (bscore/BSTArray.h): what the code uses
// Read from the pinned image, not taken from the file named in the .cpp: the range of the random nudge (-0.1 to 0.1) and the size of a triangle.
// Function11fc6c0, RandomUpTo_11e5b60, pRandom, unk08, unk00, unk0C, unk06: GUESS(low)
// StaticSingleton, Op1ea850: from leaves/StaticSingleton.h, labelled there
// GetRandomNumber: from skyrim_shared/actors/Actor_6cc990.h, labelled there
// BSNavmesh, NavmeshIntersection, Function11e78b0: from skyrim_shared/pathfinding/BSNavmesh_11e78b0.h, labelled there
#pragma once

#include <cstdint>
#include <cmath>

#include "leaves/StaticSingleton.h"
#include "skyrim_shared/actors/Actor_6cc990.h"
#include "skyrim_shared/pathfinding/BSNavmesh_11e78b0.h"

// Partial view of BSTArrayHeapAllocator: data; the unknown members only keep the places.
struct BSTArrayHeapAllocator_11e5b60
{
    void*         data;   // 00
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator_11e5b60) == 0x10, "BSTArrayHeapAllocator_11e5b60 size");

// Partial view of BSTArrayBase: the unknown members only keep the places.
struct BSTArrayBase_11e5b60
{
    std::uint32_t unk00;  // 00
};
static_assert(sizeof(BSTArrayBase_11e5b60) == 0x4, "BSTArrayBase_11e5b60 size");

// What the code uses of CirclePoint: x, y and z.
struct CirclePoint_11e5b60
{
    // Leaves the point unset.
    CirclePoint_11e5b60()
    {}
    // Copies the three coordinates.
    CirclePoint_11e5b60& operator=(const CirclePoint_11e5b60& p)
    {
        x = p.x;
        y = p.y;
        z = p.z;
        return *this;
    }
    // Copies the three coordinates.
    CirclePoint_11e5b60(const CirclePoint_11e5b60& p) : x(p.x), y(p.y), z(p.z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(CirclePoint_11e5b60) == 0xC, "CirclePoint_11e5b60 size");

// What the code uses of FlatCircle: radius; the unknown members only keep the places.
struct FlatCircle_11e5b60
{
    std::uint64_t unk00;   // 00
    std::uint32_t unk08;   // 08
    float         radius;  // 0C
};

// What the code uses of CircleSegment: start and end.
struct CircleSegment_11e5b60
{
    // Holds the two end points.
    CircleSegment_11e5b60(const CirclePoint_11e5b60& a, const CirclePoint_11e5b60& b) : start(a), end(b)
    {}

    CirclePoint_11e5b60 start;  // 00
    CirclePoint_11e5b60 end;    // 0C
};
static_assert(sizeof(CircleSegment_11e5b60) == 0x18, "CircleSegment_11e5b60 size");

enum IntersectionKind_11e5b60
{
    NoContact,
    SecondOnly_11e5b60,
    FirstOnly_11e5b60,
    Tangent_11e5b60,
    TwoCrossings_11e5b60,
    Enclosed
};

// What the code uses of NavXY: x and y.
struct NavXY_11e5b60
{
    // Copies both coordinates.
    NavXY_11e5b60& operator=(const NavXY_11e5b60& rhs)
    {
        x = rhs.x;
        y = rhs.y;
        return *this;
    }

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NavXY_11e5b60) == 0x8, "NavXY_11e5b60 size");

// What the code uses of CircleContact: point; the unknown members only keep the places.
struct CircleContact_11e5b60
{
    std::uint32_t unk00;  // 00
    NavXY_11e5b60 point;  // 04
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(CircleContact_11e5b60) == 0x10, "CircleContact_11e5b60 size");

// What the code uses of CircleIntersections: kind and contacts.
struct CircleIntersections_11e5b60
{
    IntersectionKind_11e5b60 kind;         // 00
    CircleContact_11e5b60    contacts[2];  // 04
};
static_assert(sizeof(CircleIntersections_11e5b60) == 0x24, "CircleIntersections_11e5b60 size");

// What the code uses of NavTriangle: vertices; the unknown members only keep the places.
struct NavTriangle_11e5b60
{
    std::uint16_t vertices[3];  // 00
    std::uint16_t unk06[5];     // 06
};
static_assert(sizeof(NavTriangle_11e5b60) == 0x10, "NavTriangle_11e5b60 size");

// What the code uses of NavArray.
struct NavArray_11e5b60 : public BSTArrayHeapAllocator_11e5b60, public BSTArrayBase_11e5b60
{
    // Returns the vertex at the index.
    const CirclePoint_11e5b60& operator[](std::uint32_t index) const
    {
        return static_cast<const CirclePoint_11e5b60*>(data)[index];
    }
};
static_assert(sizeof(NavArray_11e5b60) == 0x18, "NavArray_11e5b60 size");

// What the code uses of NavArraySecond.
struct NavArraySecond_11e5b60 : public BSTArrayHeapAllocator_11e5b60, public BSTArrayBase_11e5b60
{
    // Returns the triangle at the index.
    const NavTriangle_11e5b60& operator[](std::uint32_t index) const
    {
        return static_cast<const NavTriangle_11e5b60*>(data)[index];
    }
};
static_assert(sizeof(NavArraySecond_11e5b60) == 0x18, "NavArraySecond_11e5b60 size");

// What the code uses of NavMeshGeometry: vertices and triangles; the unknown members only keep the places.
struct NavMeshGeometry_11e5b60
{
    std::uint64_t          unk00[2];   // 00
    NavArray_11e5b60       vertices;   // 10
    NavArraySecond_11e5b60 triangles;  // 28
};

// What the code uses of NavCrossing: found, edge and point.
struct NavCrossing_11e5b60
{
    int           found;  // 00
    int           edge;   // 04
    NavXY_11e5b60 point;  // 08
};

// What the code uses of EdgeContact: edge, point, start and direction.
struct EdgeContact_11e5b60
{
    // Records one cut: its edge, point, origin and direction.
    void assign(int index, const NavXY_11e5b60& hit, const NavXY_11e5b60& origin, int ordering)
    {
        edge = index;
        point = hit;
        start = origin;
        direction = ordering;
    }

    int           edge;       // 00
    NavXY_11e5b60 point;      // 04
    NavXY_11e5b60 start;      // 0C
    int           direction;  // 14
};
static_assert(sizeof(EdgeContact_11e5b60) == 0x18, "EdgeContact_11e5b60 size");

bool Function11fc6c0(const FlatCircle_11e5b60&, const CircleSegment_11e5b60&, CircleIntersections_11e5b60&);  // callee at 0x11fc6c0
// Returns a random number from 0 up to high, made from a full-range random integer.
inline float RandomUpTo_11e5b60(float high)
{
    void* pRandom = StaticSingleton::Op1ea850();
    return static_cast<float>(GetRandomNumber(pRandom, 0xffffffff)) * (high / 4294967296.0f);
}

// Cuts the edges of one triangle with the circle, sorts the cuts and writes the first one (the last one when direction is not 0) to out.
void Function11e5b60(const NavMeshGeometry_11e5b60& mesh, NavCrossing_11e5b60& out, std::uint16_t face, const NavXY_11e5b60& start, int direction,
                     FlatCircle_11e5b60& circle);
