// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xaa6440 (reconstruction/unmapped/support/Objaa6440.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Objb70f20, Heapb70f20, g_heapaa6440, Growb70f20, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Heapb70f20;
extern Heapb70f20 g_heapaa6440;

class Objb70f20;
void Growb70f20(Objb70f20* a_array, Heapb70f20* a_heap, std::int32_t a_count);

// An array whose capacity reads -1 until it first grows.
class Objb70f20
{
public:
    explicit Objb70f20(std::int32_t a_count);

    void*         data;      // 00
    std::uint32_t size;      // 08
    std::uint32_t capacity;  // 0C
};
