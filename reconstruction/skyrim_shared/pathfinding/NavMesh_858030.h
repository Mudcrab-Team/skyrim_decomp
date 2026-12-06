// Source exposure: mixed (the pinned image listing).
// Code origin: twin of the matched 0x4c0860 (reconstruction/skyrim_shared/pathfinding/NavMesh_4c0860.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// NavMesh: EXE_RTTI
// NavMesh::Function858030, NavMeshRefObject858030, NavMeshRefObject858030::refCount, NavMeshRefObject858030::DeleteThis: GUESS(low)
// NavMeshRefPointer858030, NavMeshRefPointer858030::object, NavMeshRefPointerArray858030, NavMeshRefPointerArray858030::data: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NavMeshRefObject858030
{
public:
    virtual ~NavMeshRefObject858030();  // 00
    virtual void DeleteThis();          // 01

    volatile long refCount;  // 08
};

// Owning pointer: dropping the last reference asks the object to delete itself.
struct NavMeshRefPointer858030
{
    ~NavMeshRefPointer858030()
    {
        NavMeshRefObject858030* const obj = object;
        if (obj) {
            // The count is shared between threads, so it drops atomically.
            const long count = _InterlockedDecrement(&obj->refCount);
            if (count == 0) {
                obj->DeleteThis();
            }
        }
    }

    NavMeshRefObject858030* object;  // 00
};

struct NavMeshRefPointerArray858030
{
    NavMeshRefPointer858030* data;  // 00
};

class NavMesh
{
public:
    // Destroys a_count pointers starting at a_start, releasing the object each one holds.
    static void Function858030(NavMeshRefPointerArray858030* a_array, std::uint32_t a_start, std::uint32_t a_count);
};
