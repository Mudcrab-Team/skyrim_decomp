// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function_14957e0, Node_14957e0, Entry_14957e0, Map_14957e0, Table_14957e0, Numbering_14957e0, Slot_14957e0, Insert_1496030, Insert_14957e0, NumberEntry_14957e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_14957e0
{
    std::uint8_t unk00[0x10];
};

struct Node_14957e0
{
    std::uint8_t   unk00[0x10];
    Node_14957e0*  child;    // 10
    std::uint8_t   unk18[8];
    std::uint32_t  flags;    // 20
    std::uint8_t   unk24[0xC];
    std::uint64_t* storage;  // 30
};
static_assert(offsetof(Node_14957e0, storage) == 0x30, "storage offset");

struct Map_14957e0
{
    std::uint8_t unk00;
};

struct Slot_14957e0
{
    bool inserted;
};

struct Table_14957e0
{
    std::uint8_t unk00[8];
    Map_14957e0  map;  // 08
};

struct Numbering_14957e0
{
    Table_14957e0* table;  // 00
    std::uint32_t  next;   // 08
};

void Insert_1496030(Map_14957e0* a_map, const Entry_14957e0& a_key, const std::uint32_t& a_value, Slot_14957e0& a_slot);

std::int32_t Function_14957e0(Node_14957e0* a_node, Numbering_14957e0* a_numbering, std::int32_t a_order);
