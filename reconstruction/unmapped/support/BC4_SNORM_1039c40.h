// Source exposure: mixed (community library source: DirectXTex, MIT; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC4BC5.cpp; the in-class body is defined out of the class.
// Labels: v2
// DirectX, BC4_SNORM, DecodeFromIndex, uIndex, red_0, red_1, indices: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// fred_0, fred_1, sred_0, sred_1: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals as upstream names them
#pragma once

#include <cstddef>
#include <cstdint>

namespace DirectX
{
// One 8-byte block of a signed single-channel compressed texture.
struct BC4_SNORM
{
    float DecodeFromIndex(std::size_t uIndex) const;  // compared: 0x1039c40

    std::int8_t  red_0;       // 00
    std::int8_t  red_1;       // 01
    std::uint8_t indices[6];  // 02
};
static_assert(sizeof(BC4_SNORM) == 8, "BC4_SNORM size");
}  // namespace DirectX
