// Source exposure: mixed (the pinned image listing).
// Code origin: twin of the matched 0x4c0860 (reconstruction/skyrim_shared/pathfinding/NavMesh_4c0860.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// NavMesh: EXE_RTTI
// NavMesh::Function82bbe0, NavMeshRefObject82bbe0, NavMeshRefObject82bbe0::refCount, NavMeshRefObject82bbe0::DeleteThis: GUESS(low)
// NavMeshRefPointer82bbe0, NavMeshRefPointer82bbe0::object, NavMeshRefPointerArray82bbe0, NavMeshRefPointerArray82bbe0::data: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NavMeshRefObject82bbe0
{
public:
    virtual ~NavMeshRefObject82bbe0();  // 00
    virtual void DeleteThis();          // 01

    volatile long refCount;  // 08
};

// Owning pointer: dropping the last reference asks the object to delete itself.
struct NavMeshRefPointer82bbe0
{
    ~NavMeshRefPointer82bbe0()
    {
        NavMeshRefObject82bbe0* const obj = object;
        if (obj) {
            // The count is shared between threads, so it drops atomically.
            const long count = _InterlockedDecrement(&obj->refCount);
            if (count == 0) {
                obj->DeleteThis();
            }
        }
    }

    NavMeshRefObject82bbe0* object;  // 00
};

struct NavMeshRefPointerArray82bbe0
{
    NavMeshRefPointer82bbe0* data;  // 00
};

class NavMesh
{
public:
    // Destroys a_count pointers starting at a_start, releasing the object each one holds.
    static void Function82bbe0(NavMeshRefPointerArray82bbe0* a_array, std::uint32_t a_start, std::uint32_t a_count);
};
