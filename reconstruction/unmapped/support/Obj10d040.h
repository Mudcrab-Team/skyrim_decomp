// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10d040, Function10d040, a_index, a_size, a_offset, a_count, capacity, pointer, buffer, size, Function10d150, Function113f30, Function114370, Function114cd0, Data: GUESS(low) STANDIN; original owner is unknown; the five functions share this layout, and that they are one class is part of the guess
#pragma once
#include <cstdint>

class Obj10d040
{
public:
    bool Function10d040() const;
    void Function10d150();
    char* Function113f30(std::uint64_t a_index);
    void Function114370(std::uint64_t a_size);
    std::uint64_t Function114cd0(std::uint64_t a_offset, std::uint64_t a_count) const;

    // The first character, wherever the text is.
    char* Data() { return capacity >= 0x10 ? pointer : buffer; }

    union
    {
        char buffer[0x10];
        char* pointer;
    };                       // 00
    std::uint64_t size;      // 10
    std::uint64_t capacity;  // 18
};
