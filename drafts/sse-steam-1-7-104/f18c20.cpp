// Near miss: 58.82% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf18c20 NiTriStripsData::NiTriStripsData
// Adapted bodies: none
#include "include/f18c20/NiTriStripsData_f18c20.h"

NiTriStripsData::NiTriStripsData(std::uint16_t vertexCount, NiPoint3* vertices, NiPoint3* normals, NiColorA* colors, DataFlags flags, std::uint16_t triangleCount, std::uint16_t strips, std::uint16_t* lengths, std::uint16_t* lists) :
    NiTriBasedGeomData(vertexCount, vertices, normals, colors, nullptr, 0, flags, triangleCount),
    stripCount(strips),
    stripLengths(lengths),
    stripLists(lists)
{
}
