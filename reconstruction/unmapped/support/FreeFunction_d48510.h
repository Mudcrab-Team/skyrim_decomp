// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functiond48510, Packed_d48510, Source_d48510: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Packed_d48510
{
    std::uint8_t value;  // 00
};
static_assert(sizeof(Packed_d48510) == 0x01, "Packed_d48510 size");

struct Source_d48510
{
    std::uint8_t unk00[0x08];  // 00
    std::int8_t byte08;        // 08
    std::uint8_t bytes09[0x10]; // 09
};
static_assert(offsetof(Source_d48510, byte08) == 0x08, "Source_d48510::byte08 offset");
static_assert(offsetof(Source_d48510, bytes09) == 0x09, "Source_d48510::bytes09 offset");

Packed_d48510* Functiond48510(const Source_d48510* a_src, Packed_d48510* a_out);  // compared: 0xd48510
