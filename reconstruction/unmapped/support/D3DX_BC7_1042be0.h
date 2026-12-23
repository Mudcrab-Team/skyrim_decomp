// Source exposure: mixed (community library source: DirectXTex, MIT, through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.h and BC6HBC7.cpp; debug checks are left out.
// Labels: v2
// D3DX_BC7, LDREndPntPair, A, B, ModeInfo, EncodeParams: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); cut to what the unit uses
// uPartitions, uPartitionBits, uPBits, uRotationBits, uIndexModeBits, uIndexPrec, uIndexPrec2, RGBAPrec, RGBAPrecWithP, uMode, aEndPts, aLDRPixels, aHDRPixels: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// Quantize, OptimizeOne, OptimizeEndPoints, AssignIndices, EmitBlock, Refine, ms_aInfo: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DirectX, HDRColorA, LDRColorA, r, g, b, a, NUM_PIXELS_PER_BLOCK, g_aPartitionTable: from unmapped/support/HDRColorA.h, labelled there
// pEP, uShape, uRotation, uIndexMode, c, comp, uPrec, np, aColors, orig_err, orig_endpts, opt_endpts, endPts, aIndices, aIndices2, afTotErr, aIndex, aIndex2: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// aOptEndPts, aOptErr, aOptIdx, aOptIdx2, aOrgEndPts, aOrgErr, aOrgIdx, aOrgIdx2, aPixels, afOrgErr, fOrgTotErr, i, p, q, rnd: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals as upstream names them
#pragma once

#include <cstdint>

#include "HDRColorA.h"

#include <algorithm>

namespace DirectX
{
constexpr std::size_t BC7_MAX_REGIONS = 3;
constexpr std::size_t BC7_MAX_SHAPES = 64;

// The two end colours of one region.
struct LDREndPntPair
{
    LDRColorA A;  // 00
    LDRColorA B;  // 04
};


// The BC7 block encoder; only what Refine uses is declared, and the block's bits are left out.
class D3DX_BC7
{
private:
    struct ModeInfo
    {
        std::uint8_t uPartitions;     // 00
        std::uint8_t uPartitionBits;  // 01
        std::uint8_t uPBits;          // 02
        std::uint8_t uRotationBits;   // 03
        std::uint8_t uIndexModeBits;  // 04
        std::uint8_t uIndexPrec;      // 05
        std::uint8_t uIndexPrec2;     // 06
        LDRColorA    RGBAPrec;        // 07
        LDRColorA    RGBAPrecWithP;   // 0B
    };

    struct EncodeParams
    {
        std::uint8_t           uMode;                                     // 000
        LDREndPntPair          aEndPts[BC7_MAX_SHAPES][BC7_MAX_REGIONS];  // 001
        LDRColorA              aLDRPixels[NUM_PIXELS_PER_BLOCK];          // 601
        const HDRColorA* const aHDRPixels;                                // 648
    };

    static std::uint8_t Quantize(std::uint8_t comp, std::uint8_t uPrec);
    static LDRColorA    Quantize(const LDRColorA& c, const LDRColorA& RGBAPrec);
    void OptimizeOne(const EncodeParams* pEP, const LDRColorA aColors[], std::size_t np, std::size_t uIndexMode,
                     float orig_err, const LDREndPntPair& orig_endpts, LDREndPntPair& opt_endpts) const;  // external
    void OptimizeEndPoints(const EncodeParams* pEP, std::size_t uShape, std::size_t uIndexMode, const float afOrgErr[],
                           const LDREndPntPair aOrgEndPts[], LDREndPntPair aOptEndPts[]) const;
    void AssignIndices(const EncodeParams* pEP, std::size_t uShape, std::size_t uIndexMode, LDREndPntPair endPts[],
                       std::size_t aIndices[], std::size_t aIndices2[], float afTotErr[]) const;  // external
    void EmitBlock(const EncodeParams* pEP, std::size_t uShape, std::size_t uRotation, std::size_t uIndexMode,
                   const LDREndPntPair aEndPts[], const std::size_t aIndex[], const std::size_t aIndex2[]);  // external
    float Refine(const EncodeParams* pEP, std::size_t uShape, std::size_t uRotation, std::size_t uIndexMode);  // compared: 0x1042be0

    const static ModeInfo ms_aInfo[];
};
}  // namespace DirectX
