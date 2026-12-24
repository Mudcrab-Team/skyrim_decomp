// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SaveBuffer8c9a50, Point8c9a50, PointArray8c9a50, PathRecord8c9a50: STANDIN GUESS(low); views of the save buffer, of a point, of an array of points, and of a record with a handle, points and one more point
// SaveBuffer8c9a50::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveBuffer8c9a50::SaveHandle, SaveBuffer8c9a50::SaveVariable: GUESS(low); named as in CombatPathingGoalPolicy.h and BGSSaveGameBuffer.h
// SaveBuffer8c9a50::SavePoint, Point8c9a50::x, Point8c9a50::y, Point8c9a50::z, PointArray8c9a50::data, PointArray8c9a50::capacity, PointArray8c9a50::size, PathRecord8c9a50::handle, PathRecord8c9a50::unk08, PathRecord8c9a50::points, PathRecord8c9a50::tail: GUESS(low)
// SavePathRecord, a_record, a_buffer, a_handle, a_point, a_value, a_data, a_size, a_swapSize, a_flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point8c9a50
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct PointArray8c9a50
{
    Point8c9a50*  data;      // 00
    std::uint64_t capacity;  // 08
    std::uint32_t size;      // 10
};

class SaveBuffer8c9a50
{
public:
    void SaveHandle(const std::uint32_t& a_handle, std::uint32_t a_flags);  // callee at 0x442be0
    void SaveVariable(std::uint32_t a_value);                               // callee at 0x639cd0
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // callee at 0x639f00

    // Writes the three numbers of a point in the save's byte order.
    void SavePoint(const Point8c9a50& a_point) { SaveDataEndian(&a_point, sizeof(Point8c9a50), sizeof(float), 0); }
};

struct PathRecord8c9a50
{
    std::uint32_t    handle;  // 00
    std::uint64_t    unk08;   // 08
    PointArray8c9a50 points;  // 10
    Point8c9a50      tail;    // 28
};
static_assert(offsetof(PathRecord8c9a50, points) == 0x10, "points offset");
static_assert(offsetof(PathRecord8c9a50, tail) == 0x28, "tail offset");

void SavePathRecord(const PathRecord8c9a50* a_record, SaveBuffer8c9a50* a_buffer);
