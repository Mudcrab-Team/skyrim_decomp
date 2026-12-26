// Source exposure: mixed (the pinned image listing; public symbol names from the tesv-2013-map linker map).
// Code origin: adapted from 0xc6c060 (reconstruction/unmapped/support/PairKeyMap_c6c060.cpp) and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMemoryAllocator: SYMBOLS(tesv-2013-map)
// PairKeyMap_c67410, Key, Value, words, Element, Insert, Hash, IsValid, Equal, ResizeTable_c67ee0, elements, numElements, hashMod, first, second, value: GUESS(low); a Havok hash map keyed by a pair, the numeric suffix is the address
// key, a_key, a_mod, a_lhs, a_rhs, a_allocator, a_value, a_capacity, count, isNew, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkMemoryAllocator;

class PairKeyMap_c67410
{
public:
    struct Key
    {
        std::uint64_t first;   // 00
        std::uint64_t second;  // 08
    };

    // Twenty-four bytes, copied as they are.
    struct Value
    {
        std::uint64_t words[3];  // 00
    };

    // The slot a key starts its probe at.
    static std::uint32_t Hash(const Key& a_key, int a_mod) { return (static_cast<std::uint32_t>(a_key.first >> 4) * 0x9E3779B1u) & a_mod; }
    // Whether the slot with this key is taken.
    static bool IsValid(const Key& a_key) { return a_key.first != ~std::uint64_t(0); }
    // Whether two keys are the same pair.
    static bool Equal(const Key& a_lhs, const Key& a_rhs) { return a_lhs.first == a_rhs.first && a_lhs.second == a_rhs.second; }

    struct Element
    {
        Key   key;    // 00
        Value value;  // 10
    };
    static_assert(sizeof(Element) == 0x28, "element size");

    int Insert(hkMemoryAllocator& a_allocator, Key a_key, const Value& a_value);  // compared: 0xc67410
    void ResizeTable_c67ee0(hkMemoryAllocator& a_allocator, int a_capacity);  // callee at 0xc67ee0, declared only

    Element* elements;  // 00
    int numElements;    // 08; the top bit is a flag, not part of the count
    int hashMod;        // 0C
};
static_assert(offsetof(PairKeyMap_c67410, numElements) == 0x8, "numElements offset");
static_assert(offsetof(PairKeyMap_c67410, hashMod) == 0xC, "hashMod offset");
