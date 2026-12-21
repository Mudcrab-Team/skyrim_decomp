// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1470d30, Context_1470d30, Node_1470d30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Context_1470d30
{
    std::uint8_t unk00[0x88];  // 0x00
    std::int64_t value88;      // 0x88
};
static_assert(offsetof(Context_1470d30, value88) == 0x88, "value88 offset");

struct Node_1470d30
{
    virtual void Slot00() = 0;  // 0x00
    virtual void Slot01() = 0;  // 0x08
    virtual void Slot02() = 0;  // 0x10
    virtual void Slot03() = 0;  // 0x18
    virtual void Slot04() = 0;  // 0x20

    long long slot08;           // 0x08
    std::uint8_t unk10;         // 0x10
    char flag11;                // 0x11
    std::uint8_t unk12[0x15E];  // 0x12
    Context_1470d30* ctx170;    // 0x170
};
static_assert(offsetof(Node_1470d30, slot08) == 0x08, "slot08 offset");
static_assert(offsetof(Node_1470d30, flag11) == 0x11, "flag11 offset");
static_assert(offsetof(Node_1470d30, ctx170) == 0x170, "ctx170 offset");

void Function1470d30(Node_1470d30* a_self, long long a_value);  // compared: 0x1470d30
