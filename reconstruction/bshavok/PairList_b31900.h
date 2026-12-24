// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PushBackCopy, IntPair, first, second, PairList, Add, pairs: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Adds a copy of an element at the end.
template <class T>
inline void PushBackCopy(hkArray<T>& a_array, const T& a_element)
{
    if (a_array._size == (a_array._capacityAndFlags & 0x3FFFFFFF)) {
        ReserveOneMore(g_containerHeapAllocator, &a_array, sizeof(T));
    }
    // The place is known to be valid, so no null check is made.
    T* place = a_array._data + a_array._size;
    __assume(place != nullptr);  // known to be valid here
    *place = a_element;
    a_array._size++;
}
struct IntPair
{
    std::int32_t first;   // 0
    std::int32_t second;  // 4
};
class PairList
{
public:
    void Add(std::int32_t a_first, std::int32_t a_second);
    hkArray<IntPair> pairs;  // 00
};
