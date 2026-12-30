// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Records_121f040::Construct, Records_121f040, Record_121f040, Point_121f040, Key_121f040, Storage_121f040: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// position, avoidance, direction, obstacle, actor, parameter, elapsed, threshold, flags, x, y, z, index, detail, unk00, data, a_storage, a_data, a_first, a_count, a_value, next, i: GUESS(low); fills slots of an array with copies of one avoidance record
// Point_121f040::operator=, Key_121f040::operator=, Record_121f040::operator=, a_other: GUESS(low); member by member, used by the array copy in bscore/BSTArray_121f5c0.cpp
#pragma once

#include <cstdint>
#include <new>

// A point or direction, copied member by member.
struct Point_121f040
{
    Point_121f040(const Point_121f040& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    // Takes the three coordinates of another point.
    Point_121f040& operator=(const Point_121f040& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The obstacle a record is about.
struct Key_121f040
{
    Key_121f040(const Key_121f040& a_other) : index(a_other.index), detail(a_other.detail) {}

    // Takes the two parts of another key.
    Key_121f040& operator=(const Key_121f040& a_other)
    {
        index = a_other.index;
        detail = a_other.detail;
        return *this;
    }

    std::int32_t  index;   // 00
    std::uint32_t detail;  // 04
};

// One avoidance record.
struct Record_121f040
{
    Point_121f040  position;  // 00
    Point_121f040  avoidance;  // 0C
    Point_121f040  direction;  // 18
    Key_121f040    obstacle;  // 24
    std::uint32_t  actor;  // 2C
    float          parameter;  // 30
    float          elapsed;  // 34
    float          threshold;  // 38
    std::uint8_t   flags;  // 3C

    // Takes every member of another record.
    Record_121f040& operator=(const Record_121f040& a_other)
    {
        position = a_other.position;
        avoidance = a_other.avoidance;
        direction = a_other.direction;
        obstacle = a_other.obstacle;
        actor = a_other.actor;
        parameter = a_other.parameter;
        elapsed = a_other.elapsed;
        threshold = a_other.threshold;
        flags = a_other.flags;
        return *this;
    }
};

// The storage of the array the records go into.
struct Storage_121f040
{
    void* unk00;  // 00
    Record_121f040*   data;   // 08
};

// No data members: partial view of Records_121f040.
struct Records_121f040
{
    // By reference: the caller's slot is read, not a copy of it.
    static void Construct(Storage_121f040& a_storage, std::uint32_t a_first, std::uint32_t a_count, const Record_121f040& a_value);
};
