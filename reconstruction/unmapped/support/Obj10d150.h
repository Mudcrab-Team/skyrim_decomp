// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10d150, Function10d150, buffer, pointer, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj10d150
{
public:
    void Function10d150();

    union
    {
        char buffer[0x10];
        char* pointer;
    };                       // 00
    std::uint64_t size;      // 10
    std::uint64_t capacity;  // 18
};
