// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj114cd0, Function114cd0, a_offset, a_count, buffer, pointer, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj114cd0
{
public:
    std::uint64_t Function114cd0(std::uint64_t a_offset, std::uint64_t a_count) const;

    union
    {
        char buffer[0x10];
        char* pointer;
    };                       // 00
    std::uint64_t size;      // 10
    std::uint64_t capacity;  // 18
};
