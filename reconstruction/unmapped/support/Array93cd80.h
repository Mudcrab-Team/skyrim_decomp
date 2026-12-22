// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RemoveElements_ce0980: CRASHLOGGER_PDB(59818@2026.10.24); the name there is BSTArray::RemoveElements; declared in the included merged Function_12728d0.h
// Array93cd80, Iterator93cd80, Erase_93cd80, IndexOf, RemoveRange, data, capacity, unk0C, size, item: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "Function_12728d0.h"

struct Iterator93cd80
{
    Iterator93cd80() : item(nullptr) {}
    explicit Iterator93cd80(std::uint32_t* a_item) : item(a_item) {}
    Iterator93cd80(const Iterator93cd80& a_rhs) : item(a_rhs.item) {}
    // Inferred from the compiled frame, which keeps room for a by-value copy; no work of its own is visible.
    ~Iterator93cd80() {}

    std::uint32_t* item;  // 00
};
static_assert(sizeof(Iterator93cd80) == 0x8, "iterator size");

// An unordered array of four-byte items: a removed item is replaced from the end.
struct Array93cd80
{
    // Removes the item at a_where. Returns the same position, or a null iterator once the array is empty.
    Iterator93cd80 Erase_93cd80(const Iterator93cd80& a_where);  // compared: 0x93cd80

    std::uint32_t IndexOf(Iterator93cd80 a_where) const { return static_cast<std::uint32_t>(a_where.item - data); }

    void RemoveRange(std::uint32_t a_first, std::uint32_t a_number)
    {
        const std::uint32_t after = size - a_first - a_number;
        const std::uint32_t moved = after < a_number ? after : a_number;
        RemoveElements_ce0980(&size, data, a_first, size - moved, moved, sizeof(std::uint32_t));
        size -= a_number;
    }

    std::uint32_t* data;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(offsetof(Array93cd80, capacity) == 0x8, "capacity offset");
static_assert(offsetof(Array93cd80, size) == 0x10, "size offset");
