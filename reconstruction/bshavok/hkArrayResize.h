// Source exposure: mixed (the pinned image listing; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkArrayResize, Reserve, Fill, Resize, CopyElements, ConstructElements, Assign, Replace: GUESS(low)
// T, a_array, a_size, a_value, a_to, a_from, a_count, a_target, a_source, capacity, size, copied, allocator, numBytes, to, from, i: GUESS(low)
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
    // __forceinline: every user holds this body, which the compiler would otherwise call
    static __forceinline void Reserve(hkArray<T>& a_array, std::int32_t a_size)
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

    // Sets the size of the array; new elements get a_value.
    template <class T>
    // __forceinline: every user holds this body, which the compiler would otherwise call
    static __forceinline void Resize(hkArray<T>& a_array, std::int32_t a_size, T a_value)
    {
        Reserve(a_array, a_size);
        Fill(a_array._data + a_array._size, a_size - a_array._size, a_value);
        a_array._size = a_size;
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

    // Makes a_target a copy of a_source: overwrites the elements it has and adds the rest.
    template <class T>
    // __forceinline: three copy constructors hold this body, which the compiler would otherwise call
    static __forceinline void Assign(hkArray<T>& a_target, const hkArray<T>& a_source)
    {
        const std::int32_t size = a_source._size;
        const std::int32_t copied = size > a_target._size ? a_target._size : size;
        Reserve(a_target, size);
        CopyElements(a_target._data, a_source._data, copied);
        ConstructElements(a_target._data + copied, size - copied, a_source._data + copied);
        a_target._size = size;
    }

    // Makes a_target a copy of a_source. When it has too little room it takes a new buffer, without keeping the old elements.
    template <class T>
    // __forceinline: two copy constructors hold this body, which the compiler would otherwise call
    static __forceinline void Replace(hkArray<T>& a_target, const hkArray<T>& a_source)
    {
        hkMemoryAllocator& allocator = hkContainerHeapAllocator::getAllocator();
        if ((a_target._capacityAndFlags & hkArrayUtil::kCapacityMask) < a_source._size) {
            if (a_target._capacityAndFlags >= 0) {
                allocator.BufFree(a_target._data, (a_target._capacityAndFlags & hkArrayUtil::kCapacityMask) * static_cast<int>(sizeof(T)));
            }
            int numBytes = a_source._size * static_cast<int>(sizeof(T));
            a_target._data = static_cast<T*>(allocator.BufAlloc(numBytes));
            a_target._capacityAndFlags = numBytes / static_cast<int>(sizeof(T));
        }
        const std::int32_t size = a_source._size;
        a_target._size = size;
        T*       to = a_target._data;
        const T* from = a_source._data;
        for (std::int32_t i = 0; i < size; ++i) {
            to[i] = from[i];
        }
    }
};
