// Source exposure: mixed (community library source: DirectXTex, MIT, through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.h and BC6HBC7.cpp; debug checks are left out.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::D3DX_BC7::Refine, Quantize, OptimizeEndPoints, DirectXTex/BC.h and BC6HBC7.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_1_f2.cpp:69 holds the same library text as D3DX_BC7::Quantize, D3DX_BC7::Refine; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d608f0.cpp:55 holds the same library text as D3DX_BC7::OptimizeEndPoints; the text here is from DirectXTex
// 0x1042be0 DirectX::D3DX_BC7::Refine
// CI hash: 0x1042be0 ?Refine@D3DX_BC7@DirectX@@AEAAMPEBUEncodeParams@12@_K11@Z
#include "D3DX_BC7_1042be0.h"

namespace DirectX
{
// Rounds a channel to uPrec bits.
inline std::uint8_t D3DX_BC7::Quantize(std::uint8_t comp, std::uint8_t uPrec)
{
    std::uint8_t rnd = (std::uint8_t) std::min<std::uint16_t>(255, std::uint16_t(comp) + (1 << (7 - uPrec)));
    return rnd >> (8 - uPrec);
}

// Rounds each channel of a colour to its precision; alpha is 255 when the mode gives it no bits.
inline LDRColorA D3DX_BC7::Quantize(const LDRColorA& c, const LDRColorA& RGBAPrec)
{
    LDRColorA q;
    q.r = Quantize(c.r, RGBAPrec.r);
    q.g = Quantize(c.g, RGBAPrec.g);
    q.b = Quantize(c.b, RGBAPrec.b);
    if(RGBAPrec.a)
        q.a = Quantize(c.a, RGBAPrec.a);
    else
        q.a = 255;
    return q;
}

// Runs OptimizeOne for each region on the pixels of that region.
inline void D3DX_BC7::OptimizeEndPoints(const EncodeParams* pEP, std::size_t uShape, std::size_t uIndexMode, const float afOrgErr[],
                                 const LDREndPntPair aOrgEndPts[], LDREndPntPair aOptEndPts[]) const
{
    const std::uint8_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;

    LDRColorA aPixels[NUM_PIXELS_PER_BLOCK];

    for(std::size_t p = 0; p <= uPartitions; ++p)
    {
        std::size_t np = 0;
        for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
            if(g_aPartitionTable[uPartitions][uShape][i] == p)
                aPixels[np++] = pEP->aLDRPixels[i];

        OptimizeOne(pEP, aPixels, np, uIndexMode, afOrgErr[p], aOrgEndPts[p], aOptEndPts[p]);
    }
}

// Quantizes the end points of the shape, tries to improve them, writes the better set to the block and returns its error.
float D3DX_BC7::Refine(const EncodeParams* pEP, std::size_t uShape, std::size_t uRotation, std::size_t uIndexMode)
{
    const LDREndPntPair* aEndPts = pEP->aEndPts[uShape];

    const std::size_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;

    LDREndPntPair aOrgEndPts[BC7_MAX_REGIONS];
    LDREndPntPair aOptEndPts[BC7_MAX_REGIONS];
    std::size_t aOrgIdx[NUM_PIXELS_PER_BLOCK];
    std::size_t aOrgIdx2[NUM_PIXELS_PER_BLOCK];
    std::size_t aOptIdx[NUM_PIXELS_PER_BLOCK];
    std::size_t aOptIdx2[NUM_PIXELS_PER_BLOCK];
    float aOrgErr[BC7_MAX_REGIONS];
    float aOptErr[BC7_MAX_REGIONS];

    for(std::size_t p = 0; p <= uPartitions; p++)
    {
        aOrgEndPts[p].A = Quantize(aEndPts[p].A, ms_aInfo[pEP->uMode].RGBAPrecWithP);
        aOrgEndPts[p].B = Quantize(aEndPts[p].B, ms_aInfo[pEP->uMode].RGBAPrecWithP);
    }

    AssignIndices(pEP, uShape, uIndexMode, aOrgEndPts, aOrgIdx, aOrgIdx2, aOrgErr);
    OptimizeEndPoints(pEP, uShape, uIndexMode, aOrgErr, aOrgEndPts, aOptEndPts);
    AssignIndices(pEP, uShape, uIndexMode, aOptEndPts, aOptIdx, aOptIdx2, aOptErr);

    float fOrgTotErr = 0, fOptTotErr = 0;
    for(std::size_t p = 0; p <= uPartitions; p++)
    {
        fOrgTotErr += aOrgErr[p];
        fOptTotErr += aOptErr[p];
    }
    if(fOptTotErr < fOrgTotErr)
    {
        EmitBlock(pEP, uShape, uRotation, uIndexMode, aOptEndPts, aOptIdx, aOptIdx2);
        return fOptTotErr;
    }
    else
    {
        EmitBlock(pEP, uShape, uRotation, uIndexMode, aOrgEndPts, aOrgIdx, aOrgIdx2);
        return fOrgTotErr;
    }
}
}  // namespace DirectX
