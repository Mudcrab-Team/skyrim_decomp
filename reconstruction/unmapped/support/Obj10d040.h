// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10d040, Function10d040, buffer, pointer, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj10d040
{
public:
    bool Function10d040() const;

    union
    {
        char buffer[0x10];
        char* pointer;
    };                       // 00
    std::uint64_t size;      // 10
    std::uint64_t capacity;  // 18
};
