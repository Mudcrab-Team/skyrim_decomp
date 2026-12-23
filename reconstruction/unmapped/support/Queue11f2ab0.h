// Source exposure: mixed (through AnimationFileManagerSingleton_be7920.h, community headers and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock and its guard come from the header of the merged twin at 0xbe7920
// SPDX-License-Identifier: CC0-1.0
// Queue11f2ab0, Queue11f2ab0::Add, Queue11f2ab0::unk00, Queue11f2ab0::items, Queue11f2ab0::lock, Items11f7990, Items11f7990::Append, Items11f7990::unk00, Item11f7990, a_item: GUESS(low); the class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h"

struct Item11f7990;

class Items11f7990
{
public:
    std::uint32_t Append(const Item11f7990& a_item);  // callee at 0x11f7990

    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(Items11f7990) == 0x20, "Items11f7990 size");

class Queue11f2ab0
{
public:
    // Adds the item while holding the lock.
    bool Add(const Item11f7990& a_item);  // compared: 0x11f2ab0

    std::uint64_t unk00;  // 00
    Items11f7990  items;  // 08
    BSSpinLock    lock;   // 28
};
static_assert(offsetof(Queue11f2ab0, lock) == 0x28, "Queue11f2ab0::lock offset");
