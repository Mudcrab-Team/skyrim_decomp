// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of 0xd6d620 (same compiled shape).
// SPDX-License-Identifier: CC0-1.0
// Vece5f840, Allocatore5f840, SetSize, Reallocate, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>

class Vece5f840;

// The storage policy, an empty base class: it reallocates the block of the array that it is part of.
// The array passes itself because the policy holds no state of its own (guess, from the call
// receiving the array's address both as the object and as the first argument).
class Allocatore5f840
{
public:
    void Reallocate(Vece5f840* a_array, std::size_t a_capacity);
};

// A growable array of pointers.
class Vece5f840 : public Allocatore5f840
{
public:
    void SetSize(std::size_t a_size);

    void**      data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};
static_assert(sizeof(Vece5f840) == 0x18, "Vece5f840 size");
