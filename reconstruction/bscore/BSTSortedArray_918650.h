// Source exposure: mixed (the pinned image listing; bscore/BSTArray_ce0a20.h, labelled there; through it: sibling game-code names and bodies, 2013 map names, run-time type information, CrashLogger PDB names, community headers).
// Code origin: original; the element and the sorted array are written from the pinned image listing, the array below them comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// BSTArray, BSScrapArrayAllocator, BSTArrayBase, kNoIndex, InsertCopy: from bscore/BSTArray_ce0a20.h, labelled there
// BSTSortedArray_918650, EffectKey918650, EffectOrder918650, entry, effect, FindIndex, Insert, T, Allocator, Order, a_key, a_order, a_found, a_other, found, index: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "BSTArray_ce0a20.h"

// Names one effect by the position of its owner in a list and by its position in that owner.
struct EffectKey918650
{
    EffectKey918650(const EffectKey918650& a_other) :
        entry(a_other.entry),
        effect(a_other.effect)
    {
    }

    std::uint32_t entry;   // 00
    std::uint32_t effect;  // 04
};
static_assert(sizeof(EffectKey918650) == 0x8, "the step between two elements");

// Knows the list that the keys point into; the search at 0x9177f0 orders two keys by the cost of their effects.
class EffectOrder918650;

// An array that is kept in order.
template <class T, class Allocator, class Order>
class BSTSortedArray_918650 : public BSTArray<T, Allocator>
{
public:
    // Returns the index of an equal element, or the place where a_key would go, and reports which through a_found.
    std::uint32_t FindIndex(const T& a_key, const Order& a_order, bool& a_found) const;  // callee at 0x9177f0, declared only

    // Puts a copy of a_key at its place. An equal element does not keep it out.
    void Insert(const T& a_key, const Order& a_order)
    {
        bool found;
        const std::uint32_t index = FindIndex(a_key, a_order, found);
        if (index != BSTArrayBase::kNoIndex) {
            this->InsertCopy(index, a_key);
        }
    }
};
