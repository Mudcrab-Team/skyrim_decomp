// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function12890a0, Elem_12890a0, Range_12890a0, Function10d6a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void Function10d6a0(void* a_field);

struct Elem_12890a0
{
    std::uint8_t unk00[0x08];  // 00
    std::uint8_t field08[0x28];  // 08
};
static_assert(offsetof(Elem_12890a0, field08) == 0x08, "Elem_12890a0::field08 offset");
static_assert(sizeof(Elem_12890a0) == 0x30, "Elem_12890a0 size");

struct Range_12890a0
{
    Elem_12890a0* begin;  // 00
    Elem_12890a0* end;    // 08
};
static_assert(offsetof(Range_12890a0, end) == 0x08, "Range_12890a0::end offset");

void Function12890a0(Range_12890a0* a_range);  // compared: 0x12890a0
