// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMesh: EXE_RTTI
// NavMesh::Function4c07c0, NavMeshEntry4c07c0, NavMeshEntry4c07c0::lo, NavMeshEntry4c07c0::hi, NavMeshEntryArray4c07c0, NavMeshEntryArray4c07c0::data, EntryCountdown, EntryCountdown::remaining: GUESS(low)
#pragma once

#include <cstdint>

#pragma pack(push, 1)
struct NavMeshEntry4c07c0
{
    std::uint64_t lo;   // 00
    std::uint32_t hi;   // 08
};
static_assert(sizeof(NavMeshEntry4c07c0) == 0xc, "NavMeshEntry4c07c0 size");
#pragma pack(pop)

struct NavMeshEntryArray4c07c0
{
    NavMeshEntry4c07c0* data;  // 00
};

struct EntryCountdown
{
    std::uint64_t remaining;  // 0
};

class NavMesh
{
public:
    // Zeroes a_count entries starting at a_start.
    static void Function4c07c0(NavMeshEntryArray4c07c0* a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x4c07c0
};