// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the table layout was seen in this project's reconstruction of 0xc67ce0.
// Allocator_c78f00, Allocate, Release, Value_c78f00, Pair_c78f00, PairMap_c78f00, Insert, Function_c78f00, unk00, unk08, key, value, pairs, count, mask, a_alloc, a_key, a_value, a_capacity: GUESS(low)
// a_block, a_bytes, i, keepOld, oldCapacity, oldPairs: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator_c78f00
{
    virtual ~Allocator_c78f00();                    // 00
    virtual void* Allocate(int a_bytes);            // 01
    virtual void  Release(void* a_block, int a_bytes);  // 02
};

struct Value_c78f00
{
    std::uint64_t unk00;
    std::uint64_t unk08;
};

struct Pair_c78f00
{
    std::uint64_t key;    // 00
    Value_c78f00  value;  // 08
};
static_assert(sizeof(Pair_c78f00) == 0x18, "Pair_c78f00 size");

// An open table of pairs; an empty place has all bits of its key set.
struct PairMap_c78f00
{
    int  Insert(Allocator_c78f00& a_alloc, std::uint64_t a_key, Value_c78f00 a_value);  // callee at 0xc786c0
    void Function_c78f00(Allocator_c78f00& a_alloc, int a_capacity);                    // compared: 0xc78f00

    Pair_c78f00*  pairs;  // 00
    std::uint32_t count;  // 08, the top bit marks a table the map does not own
    std::int32_t  mask;   // 0C, the number of places less one
};
