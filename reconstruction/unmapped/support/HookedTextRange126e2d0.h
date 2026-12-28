// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the texts are included.
// SPDX-License-Identifier: CC0-1.0
// HookedTextRange126e2d0, first, last, HookedTexts126e3c0, HookedTexts126e2d0, shortText, longText, unk000, second, third, DestroyAndFree126ff30, DestroyAndFree126fe60, a_flags: GUESS(low)
// HookAllocator1268750, HookAllocator1268750::destroy, HookedText: from unmapped/buffers/HookedText_1268750.h, labelled there; each heap block is one that the two destructors give back
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/buffers/HookedText_1268750.h"

// Two texts.
struct HookedTexts126e3c0
{
    // Destroys the object and frees its memory only when bit 0 of a_flags is set.
    void DestroyAndFree126ff30(std::uint32_t a_flags);  // callee at 0x126ff30

    HookedText<0x30> shortText;  // 00
    HookedText<0x50> longText;   // 50
};
static_assert(offsetof(HookedTexts126e3c0, longText) == 0x50, "HookedTexts126e3c0::longText offset");
static_assert(sizeof(HookedTexts126e3c0) == 0xC0, "HookedTexts126e3c0 size");

// Like the general form, this accepts null.
template <>
template <>
inline void HookAllocator1268750<HookedTexts126e3c0>::destroy<HookedTexts126e3c0>(HookedTexts126e3c0* a_object)
{
    if (a_object) {
        a_object->DestroyAndFree126ff30(0);
    }
}

// A record that ends in two texts; its larger part has members of its own.
struct HookedTexts126e2d0
{
    // Destroys the object and frees its memory only when bit 0 of a_flags is set.
    void DestroyAndFree126fe60(std::uint32_t a_flags);  // callee at 0x126fe60

    std::uint64_t    unk000[0xE7];  // 000
    HookedText<0x48> second;        // 738
    HookedText<0x40> third;         // 7A0
};
static_assert(offsetof(HookedTexts126e2d0, second) == 0x738, "HookedTexts126e2d0::second offset");
static_assert(offsetof(HookedTexts126e2d0, third) == 0x7A0, "HookedTexts126e2d0::third offset");
static_assert(sizeof(HookedTexts126e2d0) == 0x800, "HookedTexts126e2d0 size");

// Like the general form, this accepts null.
template <>
template <>
inline void HookAllocator1268750<HookedTexts126e2d0>::destroy<HookedTexts126e2d0>(HookedTexts126e2d0* a_object)
{
    if (a_object) {
        a_object->DestroyAndFree126fe60(0);
    }
}

// The elements that were constructed before a copy stopped half way.
template <class T>
struct HookedTextRange126e2d0
{
    T* first;  // 00
    T* last;   // 08
};
static_assert(sizeof(HookedTextRange126e2d0<HookedTexts126e2d0>) == 0x10, "HookedTextRange126e2d0 size");
