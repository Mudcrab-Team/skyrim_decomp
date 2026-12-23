// Source exposure: mixed (community library source: DirectXTex, MIT; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC4BC5.cpp; the in-class body is defined out of the class.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::BC4_SNORM::DecodeFromIndex, DirectXTex/BC4BC5.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_b_f2.cpp:28 holds the same library text as BC4_SNORM::DecodeFromIndex; the text here is from DirectXTex
// 0x1039c40 DirectX::BC4_SNORM::DecodeFromIndex
// CI hash: 0x1039c40 ?DecodeFromIndex@BC4_SNORM@DirectX@@QEBAM_K@Z
#include "BC4_SNORM_1039c40.h"

namespace DirectX
{
// Returns the value of entry uIndex, 0 to 7, of the palette the two end values give.
float BC4_SNORM::DecodeFromIndex(std::size_t uIndex) const
{
    std::int8_t sred_0 = (red_0 == -128)? -127 : red_0;
    std::int8_t sred_1 = (red_1 == -128)? -127 : red_1;

    if (uIndex == 0)
        return sred_0 / 127.0f;
    if (uIndex == 1)
        return sred_1 / 127.0f;
    float fred_0 = sred_0 / 127.0f;
    float fred_1 = sred_1 / 127.0f;
    if (red_0 > red_1)
    {
        uIndex -= 1;
        return (fred_0 * (7-uIndex) + fred_1 * uIndex) / 7.0f;
    }
    else
    {
        if (uIndex == 6)
            return -1.0f;
        if (uIndex == 7)
            return 1.0f;
        uIndex -= 1;
        return (fred_0 * (5-uIndex) + fred_1 * uIndex) / 5.0f;
    }
}
}  // namespace DirectX
