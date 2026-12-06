// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xaa6440 (reconstruction/unmapped/support/Objaa6440.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Objc6a910, Heapc6a910, g_heapaa6440, Growc6a910, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Heapc6a910;
extern Heapc6a910 g_heapaa6440;

class Objc6a910;
void Growc6a910(Objc6a910* a_array, Heapc6a910* a_heap, std::int32_t a_count);

// An array whose capacity reads -1 until it first grows.
class Objc6a910
{
public:
    explicit Objc6a910(std::int32_t a_count);

    void*         data;      // 00
    std::uint32_t size;      // 08
    std::uint32_t capacity;  // 0C
};
