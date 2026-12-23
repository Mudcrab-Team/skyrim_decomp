// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: MeshSaver_11ec0b0::Save.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11ec0b0 MeshSaver_11ec0b0::Save
// CI hash: 0x11ec0b0 ?Save@MeshSaver_11ec0b0@@SAXPEBUMesh_11ec0b0@@PEAUValueSink_11ec0b0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_0_o2.cpp:300
// Adapted bodies: MeshSaver_11ec0b0::Save.
#include "MeshSaver_11ec0b0.h"

// Each list is preceded by its count.
void MeshSaver_11ec0b0::Save(const Mesh_11ec0b0* a_mesh, ValueSink_11ec0b0* a_sink)
{
    a_sink->WriteFloat(a_mesh->lowX);
    a_sink->WriteFloat(a_mesh->lowY);
    a_sink->WriteFloat(a_mesh->lowZ);
    a_sink->WriteFloat(a_mesh->highX);
    a_sink->WriteFloat(a_mesh->highY);
    a_sink->WriteFloat(a_mesh->highZ);
    a_sink->WriteCount(a_mesh->indexCount);
    for (std::uint16_t i = 0; i < a_mesh->indexCount; ++i) {
        const Borrowed_11ec0b0<const ByteTriple_11ec0b0> indices = { a_mesh->indices };
        a_sink->WriteWord(indices.data[i].first);
        a_sink->WriteWord(indices.data[i].second);
        a_sink->WriteWord(indices.data[i].third);
    }
    a_sink->WriteCount(a_mesh->pointCount);
    for (std::uint16_t i = 0; i < a_mesh->pointCount; ++i) {
        const Borrowed_11ec0b0<const FloatTriple_11ec0b0> points = { a_mesh->points };
        a_sink->WriteFloat(points.data[i].first);
        a_sink->WriteFloat(points.data[i].second);
        a_sink->WriteFloat(points.data[i].third);
    }
}
