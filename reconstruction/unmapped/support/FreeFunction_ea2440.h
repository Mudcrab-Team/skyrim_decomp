// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionea2440, Node_ea2440, Data_ea2440, Extent_ea2440, Owner_ea2440, Map_ea2440, Erase_ea2440, Pool_ea2440, ReleaseChild_ea2440: GUESS(low)
#pragma once

#include <cstdint>

struct Node_ea2440;

struct Extent_ea2440 {
    std::uint16_t first;
    std::uint16_t second;
    std::uint16_t third;
    std::uint16_t fourth;
};

struct Data_ea2440 {
    void* key;
    std::uint8_t unk08[0x10];
    Node_ea2440* left;
    Node_ea2440* right;
    Extent_ea2440 extent;
};

struct Owner_ea2440 {
    std::uint16_t unk00;
    std::uint16_t unk02;
    std::uint16_t unk04;
    std::uint16_t pending;
    std::uint8_t unk08[0x18];
    Node_ea2440* last;
};

struct Node_ea2440 {
    std::uint8_t unk00[0x10];
    Data_ea2440* data;
    std::uint8_t unk18[0x10];
    Node_ea2440* next;
    Node_ea2440* prev;
    Owner_ea2440* owner;
    std::uint16_t flags;
    std::uint16_t unk42;
    std::uint16_t unk44;
    std::uint16_t unk46;
};

struct Map_ea2440 {
    std::uint8_t unk00[8];
};

struct Pool_ea2440 {
    std::uint8_t unk00[0x60];
    Node_ea2440 freeList;
    std::uint8_t unkA8[0x40];
    Map_ea2440 map;
};

void Erase_ea2440(Map_ea2440* a_map, Data_ea2440* a_data);
void ReleaseChild_ea2440(Pool_ea2440* a_pool, Node_ea2440* a_node);

void Functionea2440(Pool_ea2440* a_pool, Node_ea2440* a_node);
