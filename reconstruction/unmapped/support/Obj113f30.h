// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj113f30, Function113f30, a_index, capacity, pointer, buffer, size: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj113f30
{
public:
    char* Function113f30(std::uint64_t a_index);

    char* Data() { return capacity >= 0x10 ? pointer : buffer; }

    union
    {
        char buffer[0x10];
        char* pointer;
    };                       // 00
    std::uint64_t size;      // 10
    std::uint64_t capacity;  // 18
};
