// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the bytes are now one array and the comments give the right byte order.
// SPDX-License-Identifier: CC0-1.0
// Functiond48340, Objd48340, bytes, kSecondPart, unk00, a_obj, ReadNumber, a_bytes, offset, high, low: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Two parts of eight packed bytes each; the sign of the first byte tells which part holds the number.
struct Objd48340
{
    static constexpr std::size_t kSecondPart = 8;

    std::uint64_t unk00;                   // 00
    std::uint8_t  bytes[2 * kSecondPart];  // 08
};
static_assert(offsetof(Objd48340, bytes) == 0x8, "Objd48340::bytes offset");
static_assert(sizeof(Objd48340) == 0x18, "Objd48340 size");

std::uint16_t Functiond48340(const Objd48340* a_obj);  // compared: 0xd48340
