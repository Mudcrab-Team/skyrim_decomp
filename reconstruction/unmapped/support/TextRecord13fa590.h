// Source exposure: mixed (type names in the pinned image; the pinned image listing; declarations from FixedText1259dd0.h, InlineText130c6e0.h, FixedVector13fa000.h, MovableOptional13fb6b0.h and TextRecord134b7b0.h).
// Code origin: written from the pinned image listing; the row class follows FixedVector13fa000.h, the bounded text BoundedText13fb1e0 of TextRecord13fb1e0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the move of the row class, from FixedVector13fa000 of FixedVector13fa000.h; the move of the bounded text, from BoundedText13fb1e0 of TextRecord13fb1e0.h.
// TextRecord13fa590: GUESS(low) STANDIN; the merged Element13f6210.h, FreeFunction_13f25a0.h and std/StdVector1403a80.h declare this move under names of their own, without the members
// Rows13f9c80, Rows13f9ed0, Rows13f9db0: GUESS(low) STANDIN; the merged InlineArray13f9c80.h, InlineArray13f9c80_13f9ed0.h and InlineArray13f9db0.h are views of these lists that declare one item only
// BoundedText13fa590, TextRow13fa590, Block13fa590: GUESS(low); BoundedText13fb1e0 of TextRecord13fb1e0.h is a view of the text, which cannot be included beside TextRecord134b7b0.h
// clear, DestroyItems, emplace, local, heap, count, storage, a_other, a_index, a_value, Room, T, i: GUESS(low)
// text0000, unk0048, unk0050, unk0058, values0060, text00C8, text01D8, text0238, text0358, text0478, text04D8, text05F8, unk0658, text0660, text06A8, text06F0, text0740, unk0790, unk0798, unk07A0, unk07B0: GUESS(low)
// unk07C0, unk07C1, unk07C2, unk07C3, unk07C4, unk07C5, unk07C6, unk07C7, unk07C8, unk07C9, unk07CA, unk07CB, list07D0, list0910, list0BB0, values0D50, record0DB8, unk1360, unk1368, text1370, list1410, block5430, row5740, unk59A0, unk000, unk00: GUESS(low)
// Text1270740, Text1271510, Text1270cc0, Text1270500, Text1270a00: GUESS(low); tags as in InlineText130c6e0.cpp
// InlineText130c6e0, TextRecord134b7b0, MovableOptional13fb6b0, FixedText1259dd0, Append, length, text: from the included headers of those names, labelled there
// FixedVector13fa000, List13fa000, Element13f2d00, HookAllocator1281c90: from FixedVector13fa000.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

#include "../buffers/FixedText1259dd0.h"
#include "../buffers/InlineText130c6e0.h"
#include "FixedVector13fa000.h"
#include "MovableOptional13fb6b0.h"
#include "TextRecord134b7b0.h"

struct Text1270740;
struct Text1271510;
struct Text1270cc0;
struct Text1270500;
struct Text1270a00;

// A text of bounded length that hands its characters over.
class BoundedText13fa590 : public FixedText1259dd0
{
public:
    // Copies the characters of a_other and leaves it empty; its first member is not moved.
    // noexcept: a move of a text must not throw; the exception data of 0x13fa590 has a terminate state over the call made here.
    BoundedText13fa590(BoundedText13fa590&& a_other) noexcept
    {
        length = 0;
        text[0] = 0;
        Append(a_other.text, a_other.length);
        a_other.length = 0;
        a_other.text[0] = 0;
    }
};

// Keeps up to Room elements in place; more elements than that live in the heap part.
template <class T, std::size_t Room>
class TextRow13fa590
{
public:
    // noexcept: a move of the row must not throw; the exception data of 0x13fa590 has only terminate states.
    TextRow13fa590(TextRow13fa590&& a_other) noexcept :
        heap(),
        count(0)
    {
        *this = std::move(a_other);
    }

    // Drops the items held so far, then moves the ones a_other keeps in place or takes over its heap block.
    // noexcept: a move of the row must not throw; the exception data of 0x13fa590 has a terminate state of its own over the calls made here.
    TextRow13fa590& operator=(TextRow13fa590&& a_other) noexcept
    {
        clear();
        if (a_other.heap.empty()) {
            for (std::size_t i = 0; i < a_other.count; ++i) {
                emplace(i, std::move(a_other.local()[i]));
            }
            count = a_other.count;
            a_other.clear();
        } else {
            heap = std::move(a_other.heap);
            count = a_other.count;
            a_other.count = 0;
        }
        return *this;
    }

    // Destroys all items, wherever they are.
    void clear()
    {
        if (heap.empty()) {
            DestroyItems();
        } else {
            heap.clear();
        }
        count = 0;
    }

    // Destroys the items held in place.
    void DestroyItems();  // callee at 0x13fc6a0; a merged unit in unmapped/support names it for a view of the row

    // Builds the item at a_index in place from a_value.
    void emplace(std::size_t a_index, T&& a_value)
    {
        ::new (static_cast<void*>(&local()[a_index])) T(std::move(a_value));
    }

    // Returns the items held in place.
    T* local()
    {
        return reinterpret_cast<T*>(storage);
    }

    std::vector<T, HookAllocator1281c90<T>> heap;                 // 00
    std::size_t count;                                            // 18
    std::aligned_storage_t<sizeof(T), alignof(T)> storage[Room];  // 20
};

// A list of the merged class with room for four items in place; that class declares one of them.
// The lists of texts that 0x13f9c80, 0x13f9ed0 and 0x13f9db0 move.
struct Rows13f9c80
{
    Rows13f9c80(Rows13f9c80&& a_other) noexcept;  // callee at 0x13f9c80
    ~Rows13f9c80();                               // declared only

    std::uint64_t unk000[0x28];  // 000
};

struct Rows13f9ed0
{
    Rows13f9ed0(Rows13f9ed0&& a_other) noexcept;  // callee at 0x13f9ed0
    ~Rows13f9ed0();                               // declared only

    std::uint64_t unk000[0x54];  // 000
};

struct Rows13f9db0
{
    Rows13f9db0(Rows13f9db0&& a_other) noexcept;  // callee at 0x13f9db0
    ~Rows13f9db0();                               // declared only

    std::uint64_t unk000[0x34];  // 000
};

// Plain data that is copied as it stands.
struct Block13fa590
{
    std::uint8_t unk00[0x310];  // 000
};

// Texts, lists of texts and numbers.
class TextRecord13fa590
{
public:
    // noexcept: a move of the record must not throw; the exception data of 0x13fa590 has only terminate states.
    TextRecord13fa590(TextRecord13fa590&& a_other) noexcept;  // compared: 0x13fa590

    InlineText130c6e0<0x27, Text1270740>                       text0000;   // 0000
    std::uint64_t                                              unk0048;    // 0048
    std::uint64_t                                              unk0050;    // 0050
    std::uint32_t                                              unk0058;    // 0058
    FixedVector13fa000<std::uint32_t, 18>                      values0060; // 0060
    BoundedText13fa590                                         text00C8;   // 00C8
    InlineText130c6e0<0x3F, Text1270cc0>                       text01D8;   // 01D8
    InlineText130c6e0<0xFF, Text1270500>                       text0238;   // 0238
    InlineText130c6e0<0xFF, Text1270500>                       text0358;   // 0358
    InlineText130c6e0<0x3F, Text1270cc0>                       text0478;   // 0478
    InlineText130c6e0<0xFF, Text1270500>                       text04D8;   // 04D8
    InlineText130c6e0<0x3F, Text1270a00>                       text05F8;   // 05F8
    std::uint64_t                                              unk0658;    // 0658
    InlineText130c6e0<0x27, Text1270740>                       text0660;   // 0660
    InlineText130c6e0<0x27, Text1270740>                       text06A8;   // 06A8
    MovableOptional13fb6b0<InlineText130c6e0<0x27, Text1270740>> text06F0; // 06F0
    MovableOptional13fb6b0<InlineText130c6e0<0x27, Text1270740>> text0740; // 0740
    std::uint64_t                                              unk0790;    // 0790
    std::uint64_t                                              unk0798;    // 0798
    MovableOptional13fb6b0<std::uint64_t>                      unk07A0;    // 07A0
    MovableOptional13fb6b0<std::uint64_t>                      unk07B0;    // 07B0
    bool                                                       unk07C0;    // 07C0
    bool                                                       unk07C1;    // 07C1
    bool                                                       unk07C2;    // 07C2
    bool                                                       unk07C3;    // 07C3
    bool                                                       unk07C4;    // 07C4
    bool                                                       unk07C5;    // 07C5
    bool                                                       unk07C6;    // 07C6
    bool                                                       unk07C7;    // 07C7
    bool                                                       unk07C8;    // 07C8
    bool                                                       unk07C9;    // 07C9
    bool                                                       unk07CA;    // 07CA
    bool                                                       unk07CB;    // 07CB
    Rows13f9c80 list07D0;   // 07D0
    Rows13f9ed0 list0910;   // 0910
    Rows13f9db0 list0BB0;   // 0BB0
    FixedVector13fa000<std::uint64_t, 9>                       values0D50; // 0D50
    TextRecord134b7b0                                          record0DB8; // 0DB8
    std::uint64_t                                              unk1360;    // 1360
    std::uint64_t                                              unk1368;    // 1368
    InlineText130c6e0<0x7F, Text1271510>                       text1370;   // 1370
    List13fa000                                                list1410;   // 1410
    Block13fa590                                               block5430;  // 5430
    TextRow13fa590<InlineText130c6e0<0x3F, Text1270cc0>, 6>    row5740;    // 5740
    std::uint64_t                                              unk59A0;    // 59A0
};
static_assert(offsetof(TextRecord13fa590, text00C8) == 0xC8, "text00C8");
static_assert(offsetof(TextRecord13fa590, text06F0) == 0x6F0, "text06F0");
static_assert(offsetof(TextRecord13fa590, list07D0) == 0x7D0, "list07D0");
static_assert(offsetof(TextRecord13fa590, list0BB0) == 0xBB0, "list0BB0");
static_assert(offsetof(TextRecord13fa590, record0DB8) == 0xDB8, "record0DB8");
static_assert(offsetof(TextRecord13fa590, list1410) == 0x1410, "list1410");
static_assert(offsetof(TextRecord13fa590, row5740) == 0x5740, "row5740");
static_assert(sizeof(TextRecord13fa590) == 0x59A8, "size");
