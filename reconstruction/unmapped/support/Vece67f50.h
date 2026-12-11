// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of 0xd6d620 (same compiled shape).
// SPDX-License-Identifier: CC0-1.0
// Vece67f50, Allocatore67f50, SetSize, Reallocate, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>

class Vece67f50;

// The storage policy, an empty base class: it reallocates the block of the array that it is part of.
// The array passes itself because the policy holds no state of its own (guess, from the call
// receiving the array's address both as the object and as the first argument).
class Allocatore67f50
{
public:
    void Reallocate(Vece67f50* a_array, std::size_t a_capacity);
};

// A growable array of pointers.
class Vece67f50 : public Allocatore67f50
{
public:
    void SetSize(std::size_t a_size);

    void**      data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};
static_assert(sizeof(Vece67f50) == 0x18, "Vece67f50 size");
