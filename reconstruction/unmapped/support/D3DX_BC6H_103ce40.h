// Source exposure: mixed (community library source: DirectXTex, MIT, through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.h and BC6HBC7.cpp; debug checks are left out.
// Labels: v2
// D3DX_BC6H, INTColor, INTEndPntPair, A, B, ModeInfo, EncodeParams: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); cut to what the unit uses
// uMode, uPartitions, bTransformed, uIndexPrec, RGBAPrec, fBestErr, bSigned, uShape, aHDRPixels, aUnqEndPts, aIPixels: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// Unquantize, FinishUnquantize, GeneratePaletteQuantized, AssignIndices, Norm, ms_aInfo: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// BC6H_MAX_REGIONS, BC6H_MAX_INDICES, BC6H_MAX_SHAPES: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DirectX, HDRColorA, LDRColorA, NUM_PIXELS_PER_BLOCK, g_aPartitionTable, g_aWeights3, g_aWeights4, BC67_WEIGHT_MAX, BC67_WEIGHT_SHIFT, BC67_WEIGHT_ROUND: from unmapped/support/HDRColorA.h, labelled there
// r, g, b: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// pEP, endPts, aEndPts, aPalette, aIndices, aTotErr, comp, uBitsPerComp: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// Prec, a, aWeights, db, dg, dr, fErr, i, j, nb, ng, nr, p, uNumIndices, uRegion, unq, unqEndPts: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals as upstream names them
#pragma once

#include <cstdint>

#include "HDRColorA.h"

namespace DirectX
{
constexpr std::size_t BC6H_MAX_REGIONS = 2;
constexpr std::size_t BC6H_MAX_INDICES = 16;
constexpr std::size_t BC6H_MAX_SHAPES = 32;


// A colour as three integers.
class INTColor
{
public:
    int r;    // 00
    int g;    // 04
    int b;    // 08

    // Leaves the channels unset.
    INTColor() {}
    // Takes the three channels.
    INTColor(int nr, int ng, int nb) { r = nr; g = ng; b = nb; }
};

// The two end colours of one region.
struct INTEndPntPair
{
    INTColor A;  // 00
    INTColor B;  // 0C
};

// The BC6H block encoder; only what AssignIndices uses is declared, and the block's bits are left out.
class D3DX_BC6H
{
private:
    struct ModeInfo
    {
        std::uint8_t uMode;                               // 00
        std::uint8_t uPartitions;                         // 01
        bool         bTransformed;                        // 02
        std::uint8_t uIndexPrec;                          // 03
        LDRColorA    RGBAPrec[BC6H_MAX_REGIONS][2];       // 04
    };

    struct EncodeParams
    {
        float                  fBestErr;                                       // 000
        const bool             bSigned;                                        // 004
        std::uint8_t           uMode;                                          // 005
        std::uint8_t           uShape;                                         // 006
        const HDRColorA* const aHDRPixels;                                     // 008
        INTEndPntPair          aUnqEndPts[BC6H_MAX_SHAPES][BC6H_MAX_REGIONS];  // 010
        INTColor               aIPixels[NUM_PIXELS_PER_BLOCK];                 // 610
    };

    static int Unquantize(int comp, std::uint8_t uBitsPerComp, bool bSigned);
    static int FinishUnquantize(int comp, bool bSigned);
    void GeneratePaletteQuantized(const EncodeParams* pEP, const INTEndPntPair& endPts, INTColor aPalette[]) const;
    void AssignIndices(const EncodeParams* pEP, const INTEndPntPair aEndPts[], std::size_t aIndices[],
                       float aTotErr[]) const;  // compared: 0x103ce40

    const static ModeInfo ms_aInfo[];
};
}  // namespace DirectX
