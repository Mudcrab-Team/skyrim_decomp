// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj114370, Function114370, a_size, capacity, pointer, buffer, size: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj114370
{
public:
    void Function114370(std::uint64_t a_size);

    char* Data() { return capacity >= 0x10 ? pointer : buffer; }

    union
    {
        char buffer[0x10];
        char* pointer;
    };                       // 00
    std::uint64_t size;      // 10
    std::uint64_t capacity;  // 18
};
