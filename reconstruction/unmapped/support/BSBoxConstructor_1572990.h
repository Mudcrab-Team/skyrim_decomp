// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSBoxConstructor, BSShapeConstructor: EXE_RTTI
// BoxExtents1572990, x, y, z, extents, BuildShape1572990, CreateBox1572990: GUESS(low) STANDIN; the owner of the functions is unknown
#pragma once

// The size of a box along each axis.
struct BoxExtents1572990
{
    BoxExtents1572990(const BoxExtents1572990& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Builds the vertices of a simple shape.
class BSShapeConstructor
{
public:
    virtual ~BSShapeConstructor();  // callee at 0x158fb70
};

class BSBoxConstructor : public BSShapeConstructor
{
public:
    explicit BSBoxConstructor(const BoxExtents1572990& a_extents) : extents(a_extents) {}

    BoxExtents1572990 extents;  // 08
};

void BuildShape1572990(void* a_target, BSShapeConstructor* a_constructor, void* a_arg2, void* a_arg3, void* a_arg4);  // callee at 0x1572e80

void CreateBox1572990(void* a_target, const BoxExtents1572990& a_extents, void* a_arg2, void* a_arg3, void* a_arg4);
