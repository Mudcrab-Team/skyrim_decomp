// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond6e040, Node_d6e040, List_d6e040: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct List_d6e040;

struct Node_d6e040
{
    std::uint8_t unk00[0x08];  // 00
    Node_d6e040* prev08;       // 08
    Node_d6e040* next10;       // 10
    List_d6e040* owner18;      // 18
};
static_assert(offsetof(Node_d6e040, prev08) == 0x08, "prev08 offset");
static_assert(offsetof(Node_d6e040, next10) == 0x10, "next10 offset");
static_assert(offsetof(Node_d6e040, owner18) == 0x18, "owner18 offset");

struct List_d6e040
{
    Node_d6e040* Sentinel()
    {
        return static_cast<Node_d6e040*>(static_cast<void*>(&sentinel08));
    }

    std::uint8_t unk00[0x08];  // 00
    Node_d6e040* sentinel08;   // 08
    Node_d6e040* tail10;       // 10
};
static_assert(offsetof(List_d6e040, sentinel08) == 0x08, "sentinel08 offset");
static_assert(offsetof(List_d6e040, tail10) == 0x10, "tail10 offset");

bool Functiond6e040(List_d6e040* a_list, Node_d6e040* a_node);  // compared: 0xd6e040
