// Source exposure: mixed (community library source: DirectXTex, MIT, through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.h and BC6HBC7.cpp; debug checks are left out.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::D3DX_BC6H::AssignIndices, Norm, Unquantize, FinishUnquantize, GeneratePaletteQuantized, DirectXTex/BC6HBC7.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d5cf90.cpp:19 holds the same library text as INTColor::INTColor; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d5de10.cpp:41 holds the same library text as Norm; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_c_o2.cpp:15 holds the same library text as D3DX_BC6H::Unquantize; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_b_o2.cpp:288 holds the same library text as D3DX_BC6H::FinishUnquantize; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_d_f2.cpp:414 holds the same library text as D3DX_BC6H::GeneratePaletteQuantized, D3DX_BC6H::AssignIndices; the text here is from DirectXTex
// 0x103ce40 DirectX::D3DX_BC6H::AssignIndices
// CI hash: 0x103ce40 ?AssignIndices@D3DX_BC6H@DirectX@@AEBAXPEBUEncodeParams@12@QEBUINTEndPntPair@2@QEA_KQEAM@Z
#include "D3DX_BC6H_103ce40.h"

namespace DirectX
{
// The sum of the squared differences of the three channels.
inline float Norm(const INTColor& a, const INTColor& b)
{
    float dr = float(a.r) - float(b.r);
    float dg = float(a.g) - float(b.g);
    float db = float(a.b) - float(b.b);
    return dr * dr + dg * dg + db * db;
}

// Widens a value of uBitsPerComp bits to the 16-bit scale.
inline int D3DX_BC6H::Unquantize(int comp, std::uint8_t uBitsPerComp, bool bSigned)
{
    int unq = 0, s = 0;
    if(bSigned)
    {
        if(uBitsPerComp >= 16)
        {
            unq = comp;
        }
        else
        {
            if(comp < 0)
            {
                s = 1;
                comp = -comp;
            }

            if(comp == 0) unq = 0;
            else if(comp >= ((1 << (uBitsPerComp - 1)) - 1)) unq = 0x7FFF;
            else unq = ((comp << 15) + 0x4000) >> (uBitsPerComp-1);

            if(s) unq = -unq;
        }
    }
    else
    {
        if(uBitsPerComp >= 15) unq = comp;
        else if(comp == 0) unq = 0;
        else if(comp == ((1 << uBitsPerComp) - 1)) unq = 0xFFFF;
        else unq = ((comp << 16) + 0x8000) >> uBitsPerComp;
    }

    return unq;
}

// Scales an interpolated value by 31/32 when signed and 31/64 when not.
inline int D3DX_BC6H::FinishUnquantize(int comp, bool bSigned)
{
    if(bSigned)
    {
        return (comp < 0) ? -(((-comp) * 31) >> 5) : (comp * 31) >> 5;
    }
    else
    {
        return (comp * 31) >> 6;
    }
}

// Fills the palette between two quantized end points; for an index precision other than 3 or 4 bits it fills zeros.
inline void D3DX_BC6H::GeneratePaletteQuantized(const EncodeParams* pEP, const INTEndPntPair& endPts, INTColor aPalette[]) const
{
    const std::size_t uIndexPrec = ms_aInfo[pEP->uMode].uIndexPrec;
    const std::size_t uNumIndices = 1 << uIndexPrec;
    const LDRColorA& Prec = ms_aInfo[pEP->uMode].RGBAPrec[0][0];

    INTEndPntPair unqEndPts;
    unqEndPts.A.r = Unquantize(endPts.A.r, Prec.r, pEP->bSigned);
    unqEndPts.A.g = Unquantize(endPts.A.g, Prec.g, pEP->bSigned);
    unqEndPts.A.b = Unquantize(endPts.A.b, Prec.b, pEP->bSigned);
    unqEndPts.B.r = Unquantize(endPts.B.r, Prec.r, pEP->bSigned);
    unqEndPts.B.g = Unquantize(endPts.B.g, Prec.g, pEP->bSigned);
    unqEndPts.B.b = Unquantize(endPts.B.b, Prec.b, pEP->bSigned);

    const int* aWeights = nullptr;
    switch(uIndexPrec)
    {
    case 3: aWeights = g_aWeights3; break;
    case 4: aWeights = g_aWeights4; break;
    default: for(std::size_t i=0; i < uNumIndices; ++i) aPalette[i] = INTColor(0,0,0); return;
    }

    for (std::size_t i = 0; i < uNumIndices; ++i)
    {
        aPalette[i].r = FinishUnquantize(
            (unqEndPts.A.r * (BC67_WEIGHT_MAX - aWeights[i]) + unqEndPts.B.r * aWeights[i] + BC67_WEIGHT_ROUND) >> BC67_WEIGHT_SHIFT,
            pEP->bSigned);
        aPalette[i].g = FinishUnquantize(
            (unqEndPts.A.g * (BC67_WEIGHT_MAX - aWeights[i]) + unqEndPts.B.g * aWeights[i] + BC67_WEIGHT_ROUND) >> BC67_WEIGHT_SHIFT,
            pEP->bSigned);
        aPalette[i].b = FinishUnquantize(
            (unqEndPts.A.b * (BC67_WEIGHT_MAX - aWeights[i]) + unqEndPts.B.b * aWeights[i] + BC67_WEIGHT_ROUND) >> BC67_WEIGHT_SHIFT,
            pEP->bSigned);
    }
}

// Gives each pixel a palette entry of its region, stopping the search when the error rises, and sums the error of each region.
void D3DX_BC6H::AssignIndices(const EncodeParams* pEP, const INTEndPntPair aEndPts[], std::size_t aIndices[], float aTotErr[]) const
{
    const std::uint8_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;
    const std::uint8_t uNumIndices = 1 << ms_aInfo[pEP->uMode].uIndexPrec;

    INTColor aPalette[BC6H_MAX_REGIONS][BC6H_MAX_INDICES];

    for(std::size_t p = 0; p <= uPartitions; ++p)
    {
        GeneratePaletteQuantized(pEP, aEndPts[p], aPalette[p]);
        aTotErr[p] = 0;
    }

    for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
    {
        const std::uint8_t uRegion = g_aPartitionTable[uPartitions][pEP->uShape][i];
        float fBestErr = Norm(pEP->aIPixels[i], aPalette[uRegion][0]);
        aIndices[i] = 0;

        for(std::uint8_t j = 1; j < uNumIndices && fBestErr > 0; ++j)
        {
            float fErr = Norm(pEP->aIPixels[i], aPalette[uRegion][j]);
            if(fErr > fBestErr) break;
            if(fErr < fBestErr)
            {
                fBestErr = fErr;
                aIndices[i] = j;
            }
        }
        aTotErr[uRegion] += fBestErr;
    }
}
}  // namespace DirectX
