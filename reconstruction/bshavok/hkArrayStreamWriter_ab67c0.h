// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkArrayStreamWriter: EXE_RTTI STANDIN; only what these functions need is declared
// ReserveArray, SetArraySize, ReserveExactly, MemCpy, GrowArray, Write, array, offset: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkArrayStreamWriter (hkStreamWriter)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

void ReserveArray(hkMemoryAllocator& a_allocator, void* a_array, std::int32_t a_capacity, std::int32_t a_elementSize);  // callee at 0xaa36f0

// Sets the count, after making room when needed.
template <class T>
inline void SetArraySize(hkArray<T>& a_array, std::int32_t a_size)
{
    const std::int32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < a_size) {
        const std::int32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_array, a_size < doubled ? doubled : a_size, sizeof(T));
    }
    a_array._size = a_size;
}

// Makes room for exactly this many.
template <class T>
inline void ReserveExactly(hkArray<T>& a_array, std::int32_t a_capacity)
{
    if ((a_array._capacityAndFlags & 0x3FFFFFFF) < a_capacity) {
        ReserveArray(g_containerHeapAllocator, &a_array, a_capacity, sizeof(T));
    }
}

void MemCpy(void* a_to, const void* a_from, std::int32_t a_numBytes);  // callee at 0xaa5f70

// Makes room for this many, at least doubling.
inline void GrowArray(hkArray<char>& a_array, std::int32_t a_size)
{
    const std::int32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < a_size) {
        const std::int32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_array, a_size < doubled ? doubled : a_size, 1);
    }
}

class hkArrayStreamWriter : public hkReferencedObject
{
public:
    virtual std::int32_t Write(const void* a_data, std::int32_t a_numBytes);

    hkArray<char>* array;   // 10
    std::int32_t   offset;  // 18
};
