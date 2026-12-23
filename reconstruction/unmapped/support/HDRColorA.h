// Source exposure: mixed (community library source: DirectXTex, MIT; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/BC.h; HDRColorALerp is its body.
// Labels: v2
// DirectX, HDRColorA, LDRColorA, r, g, b, a, HDRColorALerp, pOut, pC1, pC2, s: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); cut to what the units use
// BC67_WEIGHT_MAX, BC67_WEIGHT_SHIFT, BC67_WEIGHT_ROUND, g_aPartitionTable, g_aWeights3, g_aWeights4, NUM_PIXELS_PER_BLOCK, BC_FLAGS, BC_FLAGS_NONE, BC_FLAGS_DITHER_RGB, BC_FLAGS_DITHER_A, BC_FLAGS_UNIFORM: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// D3DX_BC1, rgb, bitmap, D3DX_BC3, alpha, bc1, EncodeBC1, pBC, pColor, bColorKey, alphaRef, flags: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

namespace DirectX
{
constexpr std::size_t NUM_PIXELS_PER_BLOCK = 16;
constexpr std::int32_t BC67_WEIGHT_MAX = 64;
constexpr std::uint32_t BC67_WEIGHT_SHIFT = 6;
constexpr std::int32_t BC67_WEIGHT_ROUND = 32;

// Tables of the BC6H and BC7 coders, declared only.
extern const std::uint8_t g_aPartitionTable[3][64][16];
extern const int g_aWeights3[8];
extern const int g_aWeights4[16];

enum BC_FLAGS
{
    BC_FLAGS_NONE       = 0x0,
    BC_FLAGS_DITHER_RGB = 0x10000,
    BC_FLAGS_DITHER_A   = 0x20000,
    BC_FLAGS_UNIFORM    = 0x40000,
};

// An 8-bit colour.
class LDRColorA
{
public:
    std::uint8_t r;  // 00
    std::uint8_t g;  // 01
    std::uint8_t b;  // 02
    std::uint8_t a;  // 03

    // Leaves the channels unset.
    LDRColorA() {}
};
static_assert(sizeof(LDRColorA) == 4, "LDRColorA size");

// Four float channels of one colour.
class HDRColorA
{
public:
    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C

    // Leaves the channels unset.
    HDRColorA() {}
    // Takes the four channels.
    HDRColorA(float _r, float _g, float _b, float _a) : r(_r), g(_g), b(_b), a(_a) {}
    // Copies the four channels.
    HDRColorA(const HDRColorA& c) : r(c.r), g(c.g), b(c.b), a(c.a) {}
};
static_assert(sizeof(HDRColorA) == 16, "HDRColorA size");

// Writes the colour at fraction s of the way from pC1 to pC2 into pOut and returns pOut.
inline HDRColorA* HDRColorALerp(HDRColorA* pOut, const HDRColorA* pC1, const HDRColorA* pC2, float s)
{
    pOut->r = pC1->r + s * (pC2->r - pC1->r);
    pOut->g = pC1->g + s * (pC2->g - pC1->g);
    pOut->b = pC1->b + s * (pC2->b - pC1->b);
    pOut->a = pC1->a + s * (pC2->a - pC1->a);
    return pOut;
}

#pragma pack(push, 1)
// 8-byte block: two 565 colours and two index bits for each pixel.
struct D3DX_BC1
{
    std::uint16_t rgb[2];  // 00
    std::uint32_t bitmap;  // 04
};

// 16-byte block: two alpha values, three index bits for each pixel, then the colour block.
struct D3DX_BC3
{
    std::uint8_t alpha[2];   // 00
    std::uint8_t bitmap[6];  // 02
    D3DX_BC1     bc1;        // 08
};
#pragma pack(pop)

static_assert(sizeof(D3DX_BC1) == 8, "D3DX_BC1 size");
static_assert(sizeof(D3DX_BC3) == 16, "D3DX_BC3 size");

// Encodes 16 colours as one colour block; with bColorKey, pixels whose alpha is below alphaRef get the fourth index.
void EncodeBC1(D3DX_BC1* pBC, const HDRColorA* pColor, bool bColorKey, float alphaRef, std::uint32_t flags);  // compared: 0x1036520
}  // namespace DirectX
