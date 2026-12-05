// Near miss: 60.53% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf18ca0 NiTriStripsData::NiTriStripsData
// Adapted bodies: none
#include "include/f18ca0/NiTriStripsData_f18ca0.h"

NiTriStripsData::NiTriStripsData(std::uint16_t vertexCount, NiPoint3* vertices, NiColorA* colors, std::uint16_t triangleCount, std::uint16_t strips, std::uint16_t* lengths, std::uint16_t* lists) :
    NiTriBasedGeomData(vertexCount, vertices, nullptr, colors, nullptr, 0, DataFlags(), triangleCount),
    stripCount(strips),
    stripLengths(lengths),
    stripLists(lists)
{
}
