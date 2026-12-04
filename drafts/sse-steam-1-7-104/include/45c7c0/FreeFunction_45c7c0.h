// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function45c7c0, Map45c7c0, Entry45c7c0, Value45c7c0, Owned45c7c0, GetMap45c7c0, Hash45c7c0, g_key45c7c0: GUESS(low) STANDIN; original owner is unknown
// Unk01, key, value, next, capacity, sentinel, entries, unk00, unk08, unk10, unk14, unk20: GUESS(low)
#pragma once
#include <cstdint>

// An object destroyed through its virtual destructor.
class Owned45c7c0
{
public:
    virtual ~Owned45c7c0();
};

class Value45c7c0
{
public:
    virtual void         Unk00();
    virtual Owned45c7c0* Unk01();
};

// One slot of the hash table; next is null for an empty slot and the chain ends at the sentinel.
struct Entry45c7c0
{
    const void*  key;    // 00
    Value45c7c0* value;  // 08
    Entry45c7c0* next;   // 10
};

// A hash table with its slots stored in place.
struct Map45c7c0
{
    std::uint64_t unk00;           // 00
    std::uint32_t unk08;           // 08
    std::uint32_t capacity;        // 0C
    std::uint32_t unk10;           // 10
    std::uint32_t unk14;           // 14
    Entry45c7c0*  sentinel;        // 18
    std::uint8_t  unk20[0x1800];   // 20
    Entry45c7c0*  entries;         // 1820
};

Map45c7c0* GetMap45c7c0();
void       Hash45c7c0(std::uint32_t& a_hash, std::uint64_t a_key);

// The key looked up (a global).
extern const void* g_key45c7c0;

void Function45c7c0();
