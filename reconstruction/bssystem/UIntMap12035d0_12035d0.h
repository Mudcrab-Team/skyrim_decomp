// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x3df830 (reconstruction/bssystem/UIntMap3df830_3df830.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// UIntMap12035d0, UIntMap12035d0::Find, HashKeyce2570, capacity, freeCount, unk14, sentinel, unk20, entries, UIntMapEntry12035d0, key, value, next: GUESS(low)
// unk00, unk08: GUESS(low)
// Class names and folder are inherited from the matched twin at 0x3df830 only; they are not established for this address.
#pragma once

#include <cstdint>

struct UIntMapEntry12035d0
{
    std::uint32_t key;
    std::uint32_t value;
    UIntMapEntry12035d0* next;
};
static_assert(0x10 == sizeof(UIntMapEntry12035d0), "entry stride");

// Hashes a 32 bit key into the out word.
void HashKeyce2570(std::uint32_t* hashOut, std::uint32_t key);

// A chained hash table from one 32 bit word to another.
class UIntMap12035d0
{
public:
    // Looks the key up and copies its value out; returns whether it was present.
    bool Find(const std::uint32_t& key, std::uint32_t* valueOut) const;

    // 00
    std::uint64_t unk00;
    // 08
    std::uint32_t unk08;
    // 0C
    std::uint32_t capacity;
    // 10
    std::uint32_t freeCount;
    std::uint32_t unk14;
    // 18
    UIntMapEntry12035d0* sentinel;
    // 20
    std::uint64_t unk20;
    // 28
    UIntMapEntry12035d0* entries;
};
static_assert(0x30 == sizeof(UIntMap12035d0), "table header size");
