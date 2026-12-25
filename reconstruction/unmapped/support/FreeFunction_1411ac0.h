// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_1411ac0, bytes, ItemVector_1411ac0, ItemBuffer_1411ac0, first, last, limit, count, items, inline_data, kMaxSize, Reallocate, EmplaceReallocate, capacity, reserve, emplace_back, Construct_1411ac0, XLength_1411ac0, Function1411ac0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_1411ac0
{
    ~Item_1411ac0();  // callee: 0x137d220
    std::uint8_t bytes[0x18c0];
};

void Construct_1411ac0(Item_1411ac0* a_where, Item_1411ac0& a_source);  // callee: 0x137c780
[[noreturn]] void XLength_1411ac0();  // callee: 0x137e9a0

struct ItemVector_1411ac0
{
    static constexpr std::size_t kMaxSize = SIZE_MAX / sizeof(Item_1411ac0);

    void Reallocate(std::size_t a_count);  // callee: 0x137e790
    void EmplaceReallocate(Item_1411ac0* a_where, Item_1411ac0& a_source);  // callee: 0x137be50

    std::size_t capacity() const { return static_cast<std::size_t>(limit - first); }

    void reserve(std::size_t a_count)
    {
        if (a_count > capacity()) {
            if (a_count > kMaxSize) {
                XLength_1411ac0();
            }
            Reallocate(a_count);
        }
    }

    void emplace_back(Item_1411ac0& a_source)
    {
        if (limit != last) {
            Construct_1411ac0(last, a_source);
            ++last;
        } else {
            EmplaceReallocate(last, a_source);
        }
    }

    Item_1411ac0* first;
    Item_1411ac0* last;
    Item_1411ac0* limit;
};

// A vector followed by the inline items waiting to be moved into it.
struct ItemBuffer_1411ac0
{
    ItemVector_1411ac0 items;
    std::size_t        count;

    Item_1411ac0* inline_data() { return reinterpret_cast<Item_1411ac0*>(this + 1); }
};

void Function1411ac0(ItemBuffer_1411ac0* a_buffer, std::size_t a_count);  // compared: 0x1411ac0
