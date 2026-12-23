// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// MeshSaver_11ec0b0::Save, MeshSaver_11ec0b0, Borrowed_11ec0b0, ByteTriple_11ec0b0, FloatTriple_11ec0b0, ValueSink_11ec0b0, Mesh_11ec0b0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// first, second, third, lowX, lowY, lowZ, highX, highY, highZ, indices, points, indexCount, pointCount, WriteFloat, WriteCount, WriteWord, a_mesh, a_sink, i: GUESS(low); writes the bounds, triangles and points of a small mesh
#pragma once

#include <cstdint>

// Three vertex numbers.
struct ByteTriple_11ec0b0
{
    std::uint16_t first;   // 00
    std::uint16_t second;  // 02
    std::uint16_t third;   // 04
};

// One point.
struct FloatTriple_11ec0b0
{
    float first;   // 00
    float second;  // 04
    float third;   // 08
};

// A borrowed list of elements.
template <class T>
struct Borrowed_11ec0b0
{
    T* data;  // 00
};

// The destination; only the slots used here are named.
struct ValueSink_11ec0b0
{
    virtual void Unk00();                            // 00
    virtual void WriteFloat(float a_value);          // 01
    virtual void Unk10();                            // 02
    virtual void Unk18();                            // 03
    virtual void WriteCount(std::uint16_t a_value);  // 04
    virtual void Unk28();                            // 05
    virtual void WriteWord(std::uint16_t a_value);   // 06
};

// Bounds, triangles and points.
struct Mesh_11ec0b0
{
    float                lowX;        // 00
    float                lowY;        // 04
    float                lowZ;        // 08
    float                highX;       // 0C
    float                highY;       // 10
    float                highZ;       // 14
    ByteTriple_11ec0b0*  indices;     // 18
    FloatTriple_11ec0b0* points;      // 20
    std::uint16_t        indexCount;  // 28
    std::uint16_t        pointCount;  // 2A
};

// No data members: partial view of MeshSaver_11ec0b0.
struct MeshSaver_11ec0b0
{
    static void Save(const Mesh_11ec0b0* a_mesh, ValueSink_11ec0b0* a_sink);
};
