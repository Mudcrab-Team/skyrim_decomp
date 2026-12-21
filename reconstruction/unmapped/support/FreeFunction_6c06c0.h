// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6c06c0, Sub6c06c0, Obj6c06c0, Query6c06c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub6c06c0
{
    void* ptr00;  // +0x00
};

struct Obj6c06c0
{
    std::uint8_t unk00[0x10];  // +0x00
    std::uint8_t field10[8];   // +0x10
    std::uint32_t value18;     // +0x18
    std::uint8_t unk1C[0x04];  // +0x1C
    Sub6c06c0 sub20;           // +0x20
};
static_assert(offsetof(Obj6c06c0, field10) == 0x10, "Obj6c06c0::field10 offset mismatch");
static_assert(offsetof(Obj6c06c0, value18) == 0x18, "Obj6c06c0::value18 offset mismatch");
static_assert(offsetof(Obj6c06c0, sub20) == 0x20, "Obj6c06c0::sub20 offset mismatch");

void Query6c06c0(Sub6c06c0* a_sub, void* a_field10, bool a_flag, void* a_ptr, std::uint32_t* a_out);
void Function6c06c0(Obj6c06c0* a_obj, bool a_flag);  // compared: 0x6c06c0
