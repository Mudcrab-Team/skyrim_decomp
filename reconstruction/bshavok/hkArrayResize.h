// Source exposure: mixed (the pinned image listing; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkArrayResize, Reserve, Fill, Resize, CopyElements, ConstructElements, Assign: GUESS(low)
// T, a_array, a_size, a_value, a_to, a_from, a_count, a_target, a_source, capacity, size, copied, i: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// What the functions that grow or copy a Havok array expand in place. Growth goes through hkArrayUtil.
struct hkArrayResize
{
    // Gives the array room for a_size elements; it at least doubles when it has to grow.
    template <class T>
    static void Reserve(hkArray<T>& a_array, std::int32_t a_size)
    {
        const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_size) {
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, a_size < capacity * 2 ? capacity * 2 : a_size, sizeof(T));
        }
    }

    // Sets a_count elements to a_value.
    template <class T>
    static void Fill(T* a_to, std::int32_t a_count, T a_value)
    {
        for (std::int32_t i = 0; i < a_count; ++i) {
            a_to[i] = a_value;
        }
    }

    // Copies a_count elements over existing ones.
    template <class T>
    static void CopyElements(T* a_to, const T* a_from, std::int32_t a_count)
    {
        for (std::int32_t i = 0; i < a_count; ++i) {
            a_to[i] = a_from[i];
        }
    }

    // Copies a_count elements into memory that holds none yet.
    template <class T>
    static void ConstructElements(T* a_to, std::int32_t a_count, const T* a_from)
    {
        for (std::int32_t i = 0; i < a_count; ++i) {
            ::new (&a_to[i]) T(a_from[i]);
        }
    }
};
